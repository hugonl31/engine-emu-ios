#include "game.hpp"
// function 8101
Value w87(const Call& c) { (void)c;   const Value o_6838 = c.fn->held_()[0]; const double w_6836 = num(c.fn->held_()[1]);  Value p_6839 = c[0]; 
return listed({({ Value t866 = element(p_6839, 0.0); add(t866, Value((((truthy(o_6838) ? 1.0 : (-1.0)) * w_6836) * 2.2))); }), element(p_6839, 1.0)});
}
// function 9294
Value w152(const Call& c) { (void)c;   const Value c2_7350 = c.fn->held_()[0];  Value p_7435 = c[0]; Value i_7436 = c[1]; 
return ({ const Value t1964 = c2_7350; const Value t1965 = element(t1964, (truthy(i_7436) ? TX(87) : TX(88))); ({ const Value t1966[] = {element(p_7435, 2.0), element(p_7435, 3.0)}; call(t1965, t1964, t1966, uint32_t(2)); }); });
}
// function 10232
Value w180(const Call& c) { (void)c;   const Value z_7644 = c.fn->held_()[0]; const Value G14_7646 = c.fn->held_()[1]; const Value g_7645 = c.fn->held_()[2];  Value q2_7668 = c[0]; 
return Value((equal(get(q2_7668, NM(74), SITE(1545)), z_7644) && equal(Value(std::floor((num(get(q2_7668, NM(81), SITE(1546))) / num(G14_7646)))), g_7645)));
}
// flag 10971
Value f193(Value K_7766, Value x_7767, Value y_7768, Value m3_7769, double h4_7770, Value seed2_7771) { Globals& G = *now_; 
const Value t2575 = K_7766; needObject(t2575); Value c2_7772 = get(t2575, NM(99), SITE(1660)); Value css11_7773 = get(t2575, NM(188), SITE(1661)); Value L2_7774 = get(t2575, NM(190), SITE(1662)); Value mixc12_7775 = get(t2575, NM(189), SITE(1663)); Value red_7776 = ({ const Value t2577 = ({ const Value t2576[] = {K_7766}; call(G.near2_414, undefined, t2576, uint32_t(1)); }); ({ const Value t2578[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2577, undefined, t2578, uint32_t(1)); }); }); Value wh_7777 = ({ const Value t2580 = ({ const Value t2579[] = {K_7766}; call(G.near2_414, undefined, t2579, uint32_t(1)); }); ({ const Value t2581[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2580, undefined, t2581, uint32_t(1)); }); }); double w_7778 = (1.5 * num(m3_7769)); Value t_7779 = add(Value((num(get(K_7766, NM(94), SITE(1664))) * 3.0)), seed2_7771);
(void)({ const Value t2582 = get(K_7766, NM(196), SITE(1665)); set(c2_7772, NM(131), t2582, SITE(1666)); t2582; });
(void)({ const double t2583 = Jmax(0.8, (0.07 * num(m3_7769))); set(c2_7772, NM(135), Value(t2583), SITE(1667)); t2583; });
(void)({ const Value t2584 = c2_7772; invoke(t2584, NM(132), SITE(1668), nullptr, uint32_t(0)); });
(void)({ const Value t2585 = c2_7772; ({ const Value t2586[] = {x_7767, y_7768}; invoke(t2585, NM(139), SITE(1669), t2586, uint32_t(2)); }); });
(void)({ const Value t2587 = c2_7772; ({ const Value t2588[] = {x_7767, Value((num(y_7768) - (h4_7770 * num(m3_7769))))}; invoke(t2587, NM(138), SITE(1670), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = c2_7772; invoke(t2589, NM(136), SITE(1671), nullptr, uint32_t(0)); });
double d_7780 = (-Jsign(num(({ const Value t2590 = get(get(K_7766, NM(91), SITE(1672)), NM(237), SITE(1673)); truthy(t2590) ? t2590 : Value(1.0); }))));
for (Walk t2591((equal(get(get(get(K_7766, NM(90), SITE(1674)), NM(62), SITE(1675)), NM(1), SITE(1676)), TX(12)) ? (truthy(Jmod(num(seed2_7771), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_7777}), listed({Value(0.5), Value(1.0), ({ const Value t2594 = ({ const Value t2593[] = {K_7766}; call(G.near2_414, undefined, t2593, uint32_t(1)); }); ({ const Value t2595[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2594, undefined, t2595, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2597 = ({ const Value t2596[] = {K_7766}; call(G.near2_414, undefined, t2596, uint32_t(1)); }); ({ const Value t2598[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2597, undefined, t2598, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_7776}), listed({Value(0.67), Value(1.0), ({ const Value t2600 = ({ const Value t2599[] = {K_7766}; call(G.near2_414, undefined, t2599, uint32_t(1)); }); ({ const Value t2601[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2600, undefined, t2601, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_7771), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_7776}), listed({Value(0.5), Value(1.0), wh_7777})}) : listed({listed({Value(0.0), Value(0.33), red_7776}), listed({Value(0.33), Value(0.67), wh_7777}), listed({Value(0.67), Value(1.0), red_7776})})))); t2591.next();) { const Value t2592 = listOf(t2591.now()); Value a2_7781 = element(t2592, 0.0); Value b_7782 = element(t2592, 1.0); Value col_7783 = element(t2592, 2.0);
{
(void)({ const Value t2602 = col_7783; set(c2_7772, NM(49), t2602, SITE(1677)); t2602; });
(void)({ const Value t2603 = c2_7772; invoke(t2603, NM(132), SITE(1678), nullptr, uint32_t(0)); });
double H5_7784 = (1.1 * num(m3_7769));
{ double e_7785 = 0.0;
for (; (e_7785 <= 6.0); (e_7785 = (e_7785 + 1.0))) {
(void)({ const Value t2605 = c2_7772; ({ const Value t2606[] = {add(x_7767, Value((((d_7780 * e_7785) / 6.0) * w_7778))), Value(({ double t2610 = ({ double t2609 = ({ double t2607 = (num(y_7768) - (h4_7770 * num(m3_7769))); (t2607 + (num(a2_7781) * H5_7784)); }); (t2609 + (({ double t2608 = ((std::sin((num(t_7779) - e_7785)) * 0.07) * num(m3_7769)); (t2608 * e_7785); }) / 3.0)); }); (t2610 + ((e_7785 * 0.04) * num(m3_7769))); }))}; invoke(t2605, NM(138), SITE(1679), t2606, uint32_t(2)); }); });
} }
{ double e_7786 = 6.0;
for (; (e_7786 >= 0.0); (e_7786 = (e_7786 - 1.0))) {
(void)({ const Value t2612 = c2_7772; ({ const Value t2613[] = {add(x_7767, Value((((d_7780 * e_7786) / 6.0) * w_7778))), Value(({ double t2617 = ({ double t2616 = ({ double t2614 = (num(y_7768) - (h4_7770 * num(m3_7769))); (t2614 + (num(b_7782) * H5_7784)); }); (t2616 + (({ double t2615 = ((std::sin((num(t_7779) - e_7786)) * 0.07) * num(m3_7769)); (t2615 * e_7786); }) / 3.0)); }); (t2617 + ((e_7786 * 0.04) * num(m3_7769))); }))}; invoke(t2612, NM(138), SITE(1680), t2613, uint32_t(2)); }); });
} }
(void)({ const Value t2618 = c2_7772; invoke(t2618, NM(134), SITE(1681), nullptr, uint32_t(0)); });
}
}
(void)({ mixc12_7775; undefined; });
(void)({ css11_7773; undefined; });
(void)({ L2_7774; undefined; });
return undefined;
}
// chapter2 16988
Value f352(double id_8725, Box* chapters_8262, Box* build7_8286) { 
return f311(chapters_8262->v, Value(id_8725), build7_8286->v, 40.0);
}
// driver 18722
Value f448(Value o_9350, Value k_9351, Value T4_9352, Value rnd5_9353) { Globals& G = *now_; 
Value c2_9354 = ({ const Value t5902 = ({ const Value t5901 = element(G.CAN_606, k_9351); truthy(t5901) ? t5901 : ({ Value t5900 = G.CAN_606; element(t5900, get(o_9350, NM(107), SITE(4025))); }); }); truthy(t5902) ? t5902 : get(G.CAN_606, NM(561), SITE(4026)); }); Value heavy_9355 = ({ const Value t5903 = G.HEAVY_607; ({ const Value t5904[] = {k_9351}; invoke(t5903, NM(10), SITE(4027), t5904, uint32_t(1)); }); }); Value O2_9356 = (truthy(heavy_9355) ? get(T4_9352, NM(562), SITE(4028)) : get(T4_9352, NM(454), SITE(4029))); double q2_9357 = Jmax((-2.2), num(({ const Value t5905[] = {rnd5_9353}; call(G.bell_615, undefined, t5905, uint32_t(1)); })));
(void)({ const Value t5906 = element(c2_9354, 0.0); set(o_9350, NM(563), t5906, SITE(4030)); t5906; });
(void)({ const double t5907 = (num(element(c2_9354, 1.0)) / 3.6); set(o_9350, NM(38), Value(t5907), SITE(4031)); t5907; });
(void)({ const double t5913 = (num(({ const Value t5912 = ({ const Value t5911 = ({ Value t5909; t5909 = ({ const Value t5910 = get(T4_9352, NM(564), SITE(4032)); if (t5910.none()) goto L5908; element(t5910, k_9351); }); L5908: t5909; }); truthy(t5911) ? t5911 : element(G.CAP_608, k_9351); }); truthy(t5912) ? t5912 : Value((num(element(c2_9354, 1.0)) * 0.97)); })) / 3.6); set(o_9350, NM(565), Value(t5913), SITE(4033)); t5913; });
(void)({ const Value t5914 = heavy_9355; set(o_9350, NM(562), t5914, SITE(4034)); t5914; });
(void)({ const double t5917 = ({ Value t5916 = get(o_9350, NM(565), SITE(4035)); Jmin(num(t5916), (num(({ Value t5915 = element(c2_9354, 2.0); add(t5915, Value(((num(element(c2_9354, 3.0)) * ((q2_9357 > 0.0) ? 1.12 : 0.9)) * q2_9357))); })) / 3.6)); }); set(o_9350, NM(445), Value(t5917), SITE(4036)); t5917; });
if (truthy(({ const Value t5918 = get(T4_9352, NM(566), SITE(4037)); !truthy(t5918) ? t5918 : Value(!truthy(heavy_9355)); }))) {
(void)({ const double t5921 = ({ Value t5920 = get(o_9350, NM(445), SITE(4038)); Jmax(num(t5920), ({ Value t5919 = get(o_9350, NM(565), SITE(4039)); Jmin(num(t5919), (num(get(T4_9352, NM(566), SITE(4040))) / 3.6)); })); }); set(o_9350, NM(445), Value(t5921), SITE(4041)); t5921; });
}
(void)({ const Value t5926 = ({ const Value t5922[] = {({ Value t5925 = element(O2_9356, 0.0); add(t5925, Value(({ Value t5924 = element(O2_9356, 1.0); (num(t5924) * num(({ const Value t5923[] = {rnd5_9353}; call(G.bell_615, undefined, t5923, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_9356, 2.0)}; call(G.clamp_25, undefined, t5922, uint32_t(3)); }); set(o_9350, NM(454), t5926, SITE(4042)); t5926; });
(void)({ const double t5928 = (truthy(heavy_9355) ? 1.0 : ({ double t5927 = (1.1 + Jmin(1.2, (num(get(o_9350, NM(563), SITE(4043))) / 220.0))); (t5927 + (0.3 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0))))); })); set(o_9350, NM(567), Value(t5928), SITE(4044)); t5928; });
(void)({ const double t5929 = (truthy(heavy_9355) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0)))))); set(o_9350, NM(568), Value(t5929), SITE(4045)); t5929; });
(void)({ const double t5930 = (truthy(heavy_9355) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0)))))); set(o_9350, NM(569), Value(t5930), SITE(4046)); t5930; });
(void)({ const double t5931 = (truthy(heavy_9355) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0)))))); set(o_9350, NM(267), Value(t5931), SITE(4047)); t5931; });
(void)({ const double t5932 = 4.6; set(o_9350, NM(77), Value(t5932), SITE(4048)); t5932; });
return o_9350;
}
// pouch 22286
Value w499(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3]; const Value S37_9747 = c.fn->held_()[4]; const Value tint4_9742 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7]; const Value line8_9743 = c.fn->held_()[8];   
(void)({ const Value t6967[] = {listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.07))}), listed({add(x_9750, Value(0.07)), Value((num(y_9751) - 0.07))}), listed({add(x_9750, Value(0.055)), add(y_9751, Value(0.07))}), listed({add(x_9750, Value(0.025)), add(y_9751, Value(0.1))}), listed({Value((num(x_9750) - 0.005)), add(y_9751, Value(0.1))}), listed({Value((num(x_9750) - 0.035)), add(y_9751, Value(0.07))})}), it_9752}; call(area5_9745, undefined, t6967, uint32_t(2)); });
(void)({ Value t6968 = add(x_9750, Value(0.01)); f497(t6968, add(y_9751, Value(0.1)), S37_9747, tint4_9742, c2_9739, w_9740, line8_9743); });
return undefined;
}
// edge5 24093
Value f634(double k_10279, bool fine_10197, Value al_10240, Value c2_10184, Value line8_10201, double lw_10200) { 
if (!fine_10197) {
return undefined;
}
(void)({ const double t9380 = (num(al_10240) * 0.7); set(c2_10184, NM(151), Value(t9380), SITE(6144)); t9380; });
(void)({ const Value t9381 = line8_10201; set(c2_10184, NM(131), t9381, SITE(6145)); t9381; });
(void)({ const double t9382 = (lw_10200 * k_10279); set(c2_10184, NM(135), Value(t9382), SITE(6146)); t9382; });
(void)({ const Value t9383 = c2_10184; invoke(t9383, NM(136), SITE(6147), nullptr, uint32_t(0)); });
(void)({ const Value t9384 = al_10240; set(c2_10184, NM(151), t9384, SITE(6148)); t9384; });
return undefined;
}
// function 26193
Value w694(const Call& c) { (void)c;   const Value k_10865 = c.fn->held_()[0];  Value u_10866 = c[0]; 
return Value(equal(get(u_10866, NM(107), SITE(7239)), k_10865));
}
// function 26774
Value w734(const Call& c) { (void)c;   const Value c2_11105 = c.fn->held_()[0]; const Value PX_11108 = c.fn->held_()[1]; const Value X_11117 = c.fn->held_()[2]; const Value z_11115 = c.fn->held_()[3]; const Value PY_11109 = c.fn->held_()[4]; const Value world_11106 = c.fn->held_()[5];  const Value t11913 = listOf(c[0]); Value a2_11121 = element(t11913, 0.0); Value b_11122 = element(t11913, 1.0); Value q2_11123 = c[1]; 
return ({ const Value t11914 = c2_11105; const Value t11915 = element(t11914, (truthy(q2_11123) ? TX(87) : TX(88))); ({ Arr* t11916 = array(1); spread(t11916, f733(a2_11121, b_11122, PX_11108, X_11117, z_11115, PY_11109, world_11106)); const Value t11916r = call(t11915, t11914, t11916->a, uint32_t(t11916->n)); keep(t11916); t11916r; }); });
}
// at11 27464
Value f769(Value X_11306, Value z_11307, Value PX_11283, Value PY_11284, Value world_11279) { 
return listed({({ const Value t12341[] = {X_11306, z_11307}; call(PX_11283, undefined, t12341, uint32_t(2)); }), ({ const Value t12342[] = {({ const Value t12343 = world_11279; ({ const Value t12344[] = {X_11306}; invoke(t12343, NM(338), SITE(7961), t12344, uint32_t(1)); }); }), z_11307}; call(PY_11284, undefined, t12342, uint32_t(2)); })});
}
// function 27547
Value w786(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value r_11346 = c.fn->held_()[2]; const Value box10_11342 = c.fn->held_()[3]; const Value out7_11343 = c.fn->held_()[4]; const Value c2_11334 = c.fn->held_()[5]; const Value K_11332 = c.fn->held_()[6]; const Value i_11333 = c.fn->held_()[7]; const Value ink_11341 = c.fn->held_()[8];  Value x_11374 = c[0]; Value q2_11375 = c[1]; 
if (truthy(get(look7_11344, NM(281), SITE(8021)))) {
(void)({ Value t12437 = add(TX(643), q2_11375); double t12438 = (G.TZ_897 + 0.9); double t12439 = (num(x_11374) - 2.4); Value t12440 = add(x_11374, Value(2.4)); f780(t12437, Value(t12438), t12439, t12440, 6.0, Value(function(w787, "", 2, {look7_11344, P14_11345, x_11374}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
}
(void)({ Value t12441 = add(TX(644), q2_11375); double t12442 = (G.TZ_897 - 0.02); double t12443 = (num(x_11374) - 1.6); Value t12444 = add(x_11374, Value(1.6)); f780(t12441, Value(t12442), t12443, t12444, 2.0, Value(function(w788, "", 2, {look7_11344, P14_11345, x_11374, r_11346, q2_11375, i_11333}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
if (truthy(get(look7_11344, NM(281), SITE(8022)))) {
(void)({ Value t12445 = add(TX(645), q2_11375); double t12446 = (G.TZ_897 - 0.8); double t12447 = (num(x_11374) - 2.4); Value t12448 = add(x_11374, Value(2.4)); f780(t12445, Value(t12446), t12447, t12448, 6.0, Value(function(w789, "", 2, {look7_11344, P14_11345, x_11374}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
}
return undefined;
}
// function 28156
Value w842(const Call& c) { (void)c;   const Value l_11598 = c.fn->held_()[0];  Value a2_11601 = c[0]; Value i_11602 = c[1]; 
return Value(({ const double t13397 = (less(i_11602, Value((num(lengthOf(l_11598, SITE(8513))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_11601, NM(85), Value(t13397), SITE(8514)); t13397; }));
}
// function 28171
Value w846(const Call& c) { (void)c;   const Value S37_11607 = c.fn->held_()[0];  Value a2_11611 = c[0]; Value i_11612 = c[1]; 
return ({ const Value t13448 = a2_11611; ({ const Value t13449[] = {Value(({ double t13450 = (num(get(S37_11607, NM(0), SITE(8548))) - 3.0); (t13450 + (num(i_11612) * 3.0)); })), get(S37_11607, NM(74), SITE(8549))}; invoke(t13448, NM(886), SITE(8550), t13449, uint32_t(2)); }); });
}
// function 28403
Value w894(const Call& c) { (void)c;     Value b_11703 = c[0]; 
return ({ const Value t13917 = b_11703; ({ const Value t13918[] = {Value(1.0)}; invoke(t13917, NM(892), SITE(8858), t13918, uint32_t(1)); }); });
}
// function 29668
static Sleeper g1090(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12101 = c.fn->held_()[0]; const Value i_12126 = c.fn->held_()[1]; const Value a2_12125 = c.fn->held_()[2]; const Value D9_12103 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16837 = S37_12101; ({ const Value t16838[] = {Value((num(i_12126) * 0.5))}; invoke(t16837, NM(822), SITE(10836), t16838, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16839 = a2_12125; ({ const Value t16840[] = {Value((num(D9_12103) - (num(i_12126) * 0.6))), get(G.Z_938, NM(79), SITE(10837)), made(SHAPE(179), {Value(true)})}; invoke(t16839, NM(886), SITE(10838), t16840, uint32_t(3)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30687
Value w1192(const Call& c) { (void)c;   const Value S37_12364 = c.fn->held_()[0];  Value __12366 = c[0]; Value i_12367 = c[1]; 
return ({ const Value t18717 = S37_12364; ({ const Value t18718[] = {({ const Value t18719 = S37_12364; ({ const Value t18720[] = {TX(653), TX(867), TX(16), TX(699)}; invoke(t18719, NM(887), SITE(12108), t18720, uint32_t(4)); }); }), TX(35)}; invoke(t18717, NM(888), SITE(12109), t18718, uint32_t(2)); }); });
}
// function 31057
Value w1237(const Call& c) { (void)c;     Value a2_12494 = c[0]; 
return ({ const Value t19548 = a2_12494; ({ const Value t19549[] = {TX(889), Value(3.0)}; invoke(t19548, NM(890), SITE(12662), t19549, uint32_t(2)); }); });
}
// function 31203
static Sleeper g1256(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12561 = c[0]; 
Value o_12562 = ({ const Value t19849 = S37_12561; ({ const Value t19850[] = {({ const Value t19851 = S37_12561; ({ const Value t19852[] = {TX(699), TX(653), TX(702)}; invoke(t19851, NM(887), SITE(12847), t19852, uint32_t(3)); }); }), TX(35)}; invoke(t19849, NM(888), SITE(12848), t19850, uint32_t(2)); }); }); Value d_12563 = ({ const Value t19853 = S37_12561; ({ const Value t19854[] = {({ const Value t19855 = S37_12561; ({ const Value t19856[] = {TX(937), TX(1115), TX(1252)}; invoke(t19855, NM(887), SITE(12849), t19856, uint32_t(3)); }); }), o_12562, made(SHAPE(172), {Value(false)})}; invoke(t19853, NM(889), SITE(12850), t19854, uint32_t(3)); }); }); Value b_12564 = ({ const Value t19857 = S37_12561; ({ const Value t19858[] = {TX(926), Value(0.0), Value((num(get(S37_12561, NM(74), SITE(12851))) - 0.04)), made(SHAPE(177), {TX(943)})}; invoke(t19857, NM(895), SITE(12852), t19858, uint32_t(4)); }); });
(void)({ const bool t19859 = true; set(b_12564, NM(919), Value(t19859), SITE(12853)); t19859; });
(void)(co_await Each{({ const Value t19860 = o_12562; ({ const Value t19861[] = {Value((num(get(S37_12561, NM(0), SITE(12854))) - 3.0)), get(S37_12561, NM(74), SITE(12855)), G.slow_932}; invoke(t19860, NM(886), SITE(12856), t19861, uint32_t(3)); }); })});
(void)({ const double t19862 = 1.0; set(o_12562, NM(85), Value(t19862), SITE(12857)); t19862; });
{ double i_12565 = 0.0;
for (; ({ double t19866 = i_12565; less(Value(t19866), ({ const Value t19864 = S37_12561; ({ const Value t19865[] = {Value(2.0), Value(3.0)}; invoke(t19864, NM(887), SITE(12858), t19865, uint32_t(2)); }); }), 0); }); (i_12565 = (i_12565 + 1.0))) {
{
(void)({ const Value t19867 = add(get(o_12562, NM(0), SITE(12859)), Value(0.3)); set(b_12564, NM(0), t19867, SITE(12860)); t19867; });
(void)({ const double t19868 = 1.1; set(b_12564, NM(603), Value(t19868), SITE(12861)); t19868; });
(void)({ const bool t19869 = false; set(b_12564, NM(919), Value(t19869), SITE(12862)); t19869; });
Value to_12566 = ({ Value t19872 = get(S37_12561, NM(0), SITE(12863)); add(t19872, ({ const Value t19870 = S37_12561; ({ const Value t19871[] = {Value(1.6), Value(3.2)}; invoke(t19870, NM(86), SITE(12864), t19871, uint32_t(2)); }); })); }); Value high4_12567 = ({ const Value t19873 = S37_12561; ({ const Value t19874[] = {Value(1.6), Value(2.6)}; invoke(t19873, NM(86), SITE(12865), t19874, uint32_t(2)); }); });
(void)({ const bool t19875 = true; set(d_12563, NM(891), Value(t19875), SITE(12866)); t19875; });
(void)(co_await Each{({ const Value t19876 = o_12562; ({ const Value t19877[] = {TX(916), Value(0.5)}; invoke(t19876, NM(890), SITE(12867), t19877, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19878 = S37_12561; ({ const Value t19879[] = {({ const Value t19880[] = {S37_12561, b_12564, to_12566, Value(0.0), high4_12567}; call(G.lob_5339, undefined, t19880, uint32_t(5)); }), ({ const Value t19881 = d_12563; ({ const Value t19882[] = {Value((num(to_12566) - 1.0)), Value((num(get(S37_12561, NM(74), SITE(12868))) - 0.1)), made(SHAPE(169), {Value(Jmax(1.2, ({ double t19884 = (num(to_12566) - num(get(d_12563, NM(0), SITE(12869)))); (t19884 / num(({ const Value t19883[] = {Value(1.1), Value(0.0), high4_12567}; call(G.flight_935, undefined, t19883, uint32_t(3)); }))); })))})}; invoke(t19881, NM(886), SITE(12870), t19882, uint32_t(3)); }); })}; invoke(t19878, NM(232), SITE(12871), t19879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19885 = d_12563; ({ const Value t19886[] = {Value((num(to_12566) - 0.3)), Value((num(get(S37_12561, NM(74), SITE(12872))) - 0.1))}; invoke(t19885, NM(886), SITE(12873), t19886, uint32_t(2)); }); })});
(void)({ const double t19887 = 0.9; set(d_12563, NM(727), Value(t19887), SITE(12874)); t19887; });
(void)(co_await Each{({ const Value t19888 = S37_12561; ({ const Value t19889[] = {Value(0.6)}; invoke(t19888, NM(822), SITE(12875), t19889, uint32_t(1)); }); })});
(void)({ const double t19890 = 0.0; set(d_12563, NM(727), Value(t19890), SITE(12876)); t19890; });
(void)({ const bool t19891 = true; set(b_12564, NM(919), Value(t19891), SITE(12877)); t19891; });
(void)(co_await Each{({ const Value t19892 = d_12563; ({ const Value t19893[] = {add(get(o_12562, NM(0), SITE(12878)), Value(0.7)), Value((num(get(S37_12561, NM(74), SITE(12879))) - 0.1)), made(SHAPE(169), {Value(2.4)})}; invoke(t19892, NM(886), SITE(12880), t19893, uint32_t(3)); }); })});
(void)({ const double t19894 = (-1.0); set(d_12563, NM(85), Value(t19894), SITE(12881)); t19894; });
(void)(co_await Each{({ const Value t19895 = o_12562; ({ const Value t19896[] = {TX(770), Value(1.6)}; invoke(t19895, NM(890), SITE(12882), t19896, uint32_t(2)); }); })});
}
} }
(void)({ const bool t19897 = true; set(b_12564, NM(896), Value(t19897), SITE(12883)); t19897; });
(void)({ const bool t19898 = false; set(d_12563, NM(891), Value(t19898), SITE(12884)); t19898; });
(void)(co_await Each{({ const Value t19899 = o_12562; ({ const Value t19900[] = {Value((-1.0)), G.slow_932}; invoke(t19899, NM(892), SITE(12885), t19900, uint32_t(2)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33238
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12911 = c[0]; 
const Value t22090 = listOf(({ const Value t22089[] = {S37_12911, TX(699), Value(2.0)}; call(G.group4_949, undefined, t22089, uint32_t(3)); })); Value a2_12912 = element(t22090, 0.0); Value b_12913 = element(t22090, 1.0);
(void)(co_await Each{({ const Value t22091 = S37_12911; ({ const Value t22092[] = {({ const Value t22093 = a2_12912; ({ const Value t22094[] = {Value((num(get(S37_12911, NM(0), SITE(14289))) - 1.2)), get(S37_12911, NM(74), SITE(14290))}; invoke(t22093, NM(886), SITE(14291), t22094, uint32_t(2)); }); }), ({ const Value t22095 = b_12913; ({ const Value t22096[] = {add(get(S37_12911, NM(0), SITE(14292)), Value(1.2)), get(S37_12911, NM(74), SITE(14293))}; invoke(t22095, NM(886), SITE(14294), t22096, uint32_t(2)); }); })}; invoke(t22091, NM(232), SITE(14295), t22092, uint32_t(2)); }); })});
(void)({ const double t22097 = 1.0; set(a2_12912, NM(85), Value(t22097), SITE(14296)); t22097; });
(void)({ const double t22098 = (-1.0); set(b_12913, NM(85), Value(t22098), SITE(14297)); t22098; });
Value q2_12914 = ({ const Value t22099 = S37_12911; ({ const Value t22100[] = {TX(926), add(get(a2_12912, NM(0), SITE(14298)), Value(0.3)), get(S37_12911, NM(74), SITE(14299)), made(SHAPE(235), {Value(1.0)})}; invoke(t22099, NM(895), SITE(14300), t22100, uint32_t(4)); }); });
Value from3_12915 = a2_12912; Value to_12916 = b_12913;
{ double i_12917 = 0.0;
for (; ({ double t22104 = i_12917; less(Value(t22104), ({ const Value t22102 = S37_12911; ({ const Value t22103[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22102, NM(887), SITE(14301), t22103, uint32_t(3)); }); }), 0); }); (i_12917 = (i_12917 + 1.0))) {
{
(void)(co_await Each{({ const Value t22105 = from3_12915; ({ const Value t22106[] = {TX(916), Value(0.5)}; invoke(t22105, NM(890), SITE(14302), t22106, uint32_t(2)); }); })});
Value x02_12918 = get(q2_12914, NM(0), SITE(14303)); double x12_12919 = ({ Value t22107 = get(to_12916, NM(0), SITE(14304)); (num(t22107) - (0.3 * num(get(from3_12915, NM(85), SITE(14305))))); }); double T4_12920 = 5.4;
double t_12921 = 0.0;
(void)({ const Value t22108 = S37_12911; ({ const Value t22109[] = {({ const Value t22110 = to_12916; ({ const Value t22111[] = {TX(663), Value((T4_12920 - 0.5))}; invoke(t22110, NM(890), SITE(14306), t22111, uint32_t(2)); }); })}; invoke(t22108, NM(283), SITE(14307), t22109, uint32_t(1)); }); });
while ((t_12921 < 1.0)) {
{
(void)(t_12921 = Jmin(1.0, ({ double t22112 = t_12921; (t22112 + (num((co_await Rest{undefined})) / T4_12920)); })));
(void)({ const Value t22114 = add(x02_12918, Value(({ double t22113 = (x12_12919 - num(x02_12918)); (t22113 * t_12921); }))); set(q2_12914, NM(0), t22114, SITE(14308)); t22114; });
(void)({ const double t22116 = (1.0 + ({ double t22115 = ((((1.62 / 2.0) * T4_12920) * T4_12920) * t_12921); (t22115 * (1.0 - t_12921)); })); set(q2_12914, NM(603), Value(t22116), SITE(14309)); t22116; });
}
}
(void)(co_await Each{({ const Value t22117 = to_12916; ({ const Value t22118[] = {TX(1013), Value(0.6)}; invoke(t22117, NM(890), SITE(14310), t22118, uint32_t(2)); }); })});
(void)({ const Value t22119 = listed({to_12916, from3_12915}); const Value t22120 = listOf(t22119); from3_12915 = element(t22120, 0.0); to_12916 = element(t22120, 1.0); t22119; });
}
} }
(void)({ const bool t22121 = true; set(q2_12914, NM(896), Value(t22121), SITE(14311)); t22121; });
(void)(co_await Each{({ const Value t22122 = S37_12911; ({ const Value t22123[] = {({ const Value t22124 = a2_12912; ({ const Value t22125[] = {Value(1.0)}; invoke(t22124, NM(892), SITE(14312), t22125, uint32_t(1)); }); }), ({ const Value t22126 = b_12913; ({ const Value t22127[] = {Value(1.0)}; invoke(t22126, NM(892), SITE(14313), t22127, uint32_t(1)); }); })}; invoke(t22122, NM(232), SITE(14314), t22123, uint32_t(2)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37561
Value w1468(const Call& c) { (void)c;     Value a2_13587 = c[0]; Value b_13588 = c[1]; 
return (({ double t23807 = ({ Value t23805 = element(b_13588, 1.0); (num(t23805) - num(element(b_13588, 0.0))); }); (t23807 > ({ Value t23806 = element(a2_13587, 1.0); (num(t23806) - num(element(a2_13587, 0.0))); })); }) ? b_13588 : a2_13587);
}
// function 41188
Value w1549(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_14202 = c.fn->held_()[0]; const Value k_14225 = c.fn->held_()[1]; const Value K_14204 = c.fn->held_()[2]; const Value z_14226 = c.fn->held_()[3]; const Value d_14196 = c.fn->held_()[4]; const Value real3_14227 = c.fn->held_()[5]; const Value ax2_14198 = c.fn->held_()[6]; const Value S37_14205 = c.fn->held_()[7];  Value t_14230 = c[0]; Value n3_14231 = c[1]; 
if (truthy(({ Value t24966; t24966 = ({ const Value t24967 = element(get(V3_14202, NM(892), SITE(16364)), k_14225); if (t24967.none()) goto L24965; ({ const Value t24968[] = {n3_14231}; invoke(t24967, NM(10), SITE(16365), t24968, uint32_t(1)); }); }); L24965: t24966; }))) {
return undefined;
}
Value q2_14232 = element(K_14204, add(z_14226, n3_14231));
if (truthy(({ const bool t24970 = !truthy(q2_14232); t24970 ? Value(t24970) : ({ const Value t24969 = get(d_14196, NM(233), SITE(16366)); !truthy(t24969) ? t24969 : Value(!equal(get(q2_14232, NM(9), SITE(16367)), TX(189))); }); }))) {
return ({ const Value t24971 = real3_14227; ({ const Value t24972[] = {t_14230}; invoke(t24971, NM(5), SITE(16368), t24972, uint32_t(1)); }); });
}
if (equal(get(q2_14232, NM(9), SITE(16369)), TX(1425))) {
{
Value P14_14233 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14233, t_14230, ax2_14198, undefined);
(void)({ const Value t24973 = get(S37_14205, NM(1005), SITE(16370)); ({ const Value t24974[] = {made(SHAPE(297), {get(P14_14233, NM(232), SITE(16371)), get(q2_14232, NM(107), SITE(16372)), get(q2_14232, NM(994), SITE(16373))})}; invoke(t24973, NM(5), SITE(16374), t24974, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_14232, NM(9), SITE(16375)), TX(189))) {
{
Value P14_14234 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14234, t_14230, ax2_14198, undefined);
Value y_14235 = ({ const Value t24976 = ({ const Value t24975 = get(P14_14234, NM(232), SITE(16376)); invoke(t24975, NM(605), SITE(16377), nullptr, uint32_t(0)); }); ({ const Value t24977[] = {Value(function(w1550, "", 1, {}, 2))}; invoke(t24976, NM(41), SITE(16378), t24977, uint32_t(1)); }); });
(void)({ const Value t24978 = element(S37_14205, get(q2_14232, NM(9), SITE(16379))); ({ const Value t24979[] = {made(SHAPE(298), {f1539(t_14230, ax2_14198), ({ const Value t24980 = global(NM(39), SITE(16380)); ({ Arr* t24981 = array(1); spread(t24981, y_14235); const Value t24981r = invoke(t24980, NM(251), SITE(16381), t24981->a, uint32_t(t24981->n)); keep(t24981); t24981r; }); }), ({ const Value t24982 = global(NM(39), SITE(16382)); ({ Arr* t24983 = array(1); spread(t24983, y_14235); const Value t24983r = invoke(t24982, NM(252), SITE(16383), t24983->a, uint32_t(t24983->n)); keep(t24983); t24983r; }); })})}; invoke(t24978, NM(5), SITE(16384), t24979, uint32_t(1)); }); });
}
}
}
return undefined;
}
// rimOf 41727
Value f1590(Value sp_14465, Value m3_14466, Value roll4_14282, Value dir_14264, Value base9_14283, Value ctx_14255, Value o_14260, Value tone3_14273, Value lv_14268, double fin2_14270, Value P14_14272) { Globals& G = *now_; 
double back4_14467 = (num(roll4_14282) * num(dir_14264));
(void)({ const Value t25782 = base9_14283; set(ctx_14255, NM(151), t25782, SITE(17089)); t25782; });
(void)({ const Value t25783 = ctx_14255; invoke(t25783, NM(132), SITE(17090), nullptr, uint32_t(0)); });
(void)({ const Value t25784 = ctx_14255; ({ const Value t25785[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25784, NM(146), SITE(17091), t25785, uint32_t(5)); }); });
(void)({ const Value t25786 = G.VOID_1096; set(ctx_14255, NM(49), t25786, SITE(17092)); t25786; });
(void)({ const Value t25787 = ctx_14255; invoke(t25787, NM(134), SITE(17093), nullptr, uint32_t(0)); });
if (({ Value t25788 = get(o_14260, NM(259), SITE(17094)); !equal(t25788, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25790 = ({ const Value t25789[] = {TX(1512)}; call(tone3_14273, undefined, t25789, uint32_t(1)); }); set(ctx_14255, NM(131), t25790, SITE(17095)); t25790; });
(void)({ const double t25791 = 0.12; set(ctx_14255, NM(135), Value(t25791), SITE(17096)); t25791; });
(void)({ const Value t25792 = ctx_14255; invoke(t25792, NM(132), SITE(17097), nullptr, uint32_t(0)); });
(void)({ const Value t25793 = ctx_14255; ({ const Value t25794[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU21_1091)}; invoke(t25793, NM(146), SITE(17098), t25794, uint32_t(5)); }); });
(void)({ const Value t25795 = ctx_14255; invoke(t25795, NM(136), SITE(17099), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_14465, NM(1038), SITE(17100)))) {
{
double C3_14469 = (({ Value t25796 = element(get(get(sp_14465, NM(1038), SITE(17101)), NM(1089), SITE(17102)), 0.0); (num(t25796) * G.TAU21_1091); }) / 360.0);
(void)({ const Value t25798 = ({ const Value t25797[] = {TX(1513)}; call(tone3_14273, undefined, t25797, uint32_t(1)); }); set(ctx_14255, NM(49), t25798, SITE(17103)); t25798; });
(void)({ const Value t25799 = ctx_14255; invoke(t25799, NM(132), SITE(17104), nullptr, uint32_t(0)); });
(void)({ const Value t25800 = ctx_14255; ({ const Value t25801[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1091)}; invoke(t25800, NM(146), SITE(17105), t25801, uint32_t(5)); }); });
(void)({ const Value t25802 = ctx_14255; invoke(t25802, NM(134), SITE(17106), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25803 = get(o_14260, NM(1003), SITE(17107)); !truthy(t25803) ? t25803 : get(ctx_14255, NM(1088), SITE(17108)); }))) {
{
(void)({ const Value t25804 = f1586((back4_14467 + 0.7), 0.12, ctx_14255); set(ctx_14255, NM(49), t25804, SITE(17109)); t25804; });
(void)({ const Value t25805 = ctx_14255; invoke(t25805, NM(134), SITE(17110), nullptr, uint32_t(0)); });
}
}
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t25807 = ({ const Value t25806[] = {TX(1514)}; call(tone3_14273, undefined, t25806, uint32_t(1)); }); set(ctx_14255, NM(49), t25807, SITE(17111)); t25807; });
(void)({ const Value t25808 = ctx_14255; invoke(t25808, NM(132), SITE(17112), nullptr, uint32_t(0)); });
{ double k2_14471 = 0.0;
for (; (k2_14471 < 72.0); (k2_14471 = (k2_14471 + 1.0))) {
{
Value R3_14472 = ({ Value t25810 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t25810, Jmod(k2_14471, 4.0)); }); double t_14473 = (({ double t25811 = k2_14471; (t25811 * G.TAU21_1091); }) / 72.0);
(void)({ const Value t25812 = ctx_14255; ({ const Value t25813[] = {Value(((num(R3_14472) * std::cos(t_14473)) + 0.009)), Value((num(R3_14472) * std::sin(t_14473)))}; invoke(t25812, NM(139), SITE(17113), t25813, uint32_t(2)); }); });
(void)({ const Value t25814 = ctx_14255; ({ const Value t25815[] = {Value((num(R3_14472) * std::cos(t_14473))), Value((num(R3_14472) * std::sin(t_14473))), Value(0.009), Value(0.0), Value(G.TAU21_1091)}; invoke(t25814, NM(146), SITE(17114), t25815, uint32_t(5)); }); });
}
} }
(void)({ const double t25816 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25816), SITE(17115)); t25816; });
(void)({ const Value t25817 = ctx_14255; invoke(t25817, NM(134), SITE(17116), nullptr, uint32_t(0)); });
(void)({ const Value t25818 = base9_14283; set(ctx_14255, NM(151), t25818, SITE(17117)); t25818; });
}
}
(void)({ const Value t25820 = ({ const Value t25819[] = {TX(1515)}; call(tone3_14273, undefined, t25819, uint32_t(1)); }); set(ctx_14255, NM(49), t25820, SITE(17118)); t25820; });
(void)({ const Value t25821 = ctx_14255; invoke(t25821, NM(132), SITE(17119), nullptr, uint32_t(0)); });
(void)({ const Value t25822 = ctx_14255; ({ const Value t25823[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1091)}; invoke(t25822, NM(146), SITE(17120), t25823, uint32_t(5)); }); });
(void)({ const Value t25824 = ctx_14255; invoke(t25824, NM(134), SITE(17121), nullptr, uint32_t(0)); });
(void)({ const Value t25825 = ctx_14255; invoke(t25825, NM(54), SITE(17122), nullptr, uint32_t(0)); });
(void)({ const Value t25826 = ctx_14255; ({ const Value t25827[] = {Value(((back4_14467 + (less(dir_14264, Value(0.0), 0) ? 0.0 : 0.0)) + C3_14469))}; invoke(t25826, NM(526), SITE(17123), t25827, uint32_t(1)); }); });
(void)({ const Value t25828 = TX(647); set(ctx_14255, NM(130), t25828, SITE(17124)); t25828; });

(void)({ const Value t25829 = TX(70); set(ctx_14255, NM(129), t25829, SITE(17125)); t25829; });
(void)f1591(0.5, 0.775, 0.74, TX(1432), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.6, 0.755, 0.71, ({ const Value t25830[] = {get(P14_14272, NM(510), SITE(17126)), TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25830, uint32_t(3)); }), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.515, 0.755, 0.56, get(P14_14272, NM(510), SITE(17127)), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.7, 0.755, 0.53, ({ const Value t25831[] = {get(P14_14272, NM(510), SITE(17128)), TX(252), Value(0.45)}; call(G.mix4_1122, undefined, t25831, uint32_t(3)); }), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.515, 0.56, 0.53, ({ const Value t25832[] = {get(P14_14272, NM(510), SITE(17129)), TX(1476), Value(0.42)}; call(G.mix4_1122, undefined, t25832, uint32_t(3)); }), MISSING, ctx_14255, tone3_14273, base9_14283);
if (equal(lv_14268, Value(2.0))) {
{
for (Walk t25833(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t25833.next();) { Value e_14479 = t25833.now();
{
(void)({ const Value t25834 = ctx_14255; invoke(t25834, NM(132), SITE(17130), nullptr, uint32_t(0)); });
(void)({ const Value t25835 = ctx_14255; ({ const Value t25836[] = {Value((0.6 * std::cos(num(e_14479)))), Value((0.6 * std::sin(num(e_14479)))), Value(0.062), Value(0.0), Value(G.TAU21_1091)}; invoke(t25835, NM(146), SITE(17131), t25836, uint32_t(5)); }); });
(void)({ const Value t25839 = ({ const Value t25837[] = {({ const Value t25838[] = {get(P14_14272, NM(510), SITE(17132)), TX(1476), Value(0.2)}; call(G.mix4_1122, undefined, t25838, uint32_t(3)); })}; call(tone3_14273, undefined, t25837, uint32_t(1)); }); set(ctx_14255, NM(49), t25839, SITE(17133)); t25839; });
(void)({ const double t25840 = ((num(base9_14283) * fin2_14270) * 0.8); set(ctx_14255, NM(151), Value(t25840), SITE(17134)); t25840; });
(void)({ const Value t25841 = ctx_14255; invoke(t25841, NM(134), SITE(17135), nullptr, uint32_t(0)); });
(void)({ const Value t25842 = ctx_14255; invoke(t25842, NM(132), SITE(17136), nullptr, uint32_t(0)); });
(void)({ const Value t25843 = ctx_14255; ({ const Value t25844[] = {Value((0.608 * std::cos(num(e_14479)))), Value((0.608 * std::sin(num(e_14479)))), Value(0.046), Value(0.0), Value(G.TAU21_1091)}; invoke(t25843, NM(146), SITE(17137), t25844, uint32_t(5)); }); });
(void)({ const Value t25847 = ({ const Value t25845[] = {({ const Value t25846[] = {get(P14_14272, NM(510), SITE(17138)), TX(252), Value(0.18)}; call(G.mix4_1122, undefined, t25846, uint32_t(3)); })}; call(tone3_14273, undefined, t25845, uint32_t(1)); }); set(ctx_14255, NM(49), t25847, SITE(17139)); t25847; });
(void)({ const Value t25848 = ctx_14255; invoke(t25848, NM(134), SITE(17140), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25850 = ({ const Value t25849[] = {TX(1432)}; call(tone3_14273, undefined, t25849, uint32_t(1)); }); set(ctx_14255, NM(49), t25850, SITE(17141)); t25850; });
for (Walk t25851(listed({Value((-0.63)), Value(0.63)})); t25851.next();) { Value e_14480 = t25851.now();
{
(void)({ const Value t25852 = ctx_14255; invoke(t25852, NM(132), SITE(17142), nullptr, uint32_t(0)); });
(void)({ const Value t25853 = ctx_14255; ({ const Value t25854[] = {Value((0.68 * std::cos(num(e_14480)))), Value((0.68 * std::sin(num(e_14480)))), Value(0.024), Value(0.0), Value(G.TAU21_1091)}; invoke(t25853, NM(146), SITE(17143), t25854, uint32_t(5)); }); });
(void)({ const Value t25855 = ctx_14255; invoke(t25855, NM(134), SITE(17144), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25856 = base9_14283; set(ctx_14255, NM(151), t25856, SITE(17145)); t25856; });
(void)({ const Value t25857 = ctx_14255; invoke(t25857, NM(61), SITE(17146), nullptr, uint32_t(0)); });
(void)({ const Value t25858 = TX(70); set(ctx_14255, NM(130), t25858, SITE(17147)); t25858; });
}
} else {
if (truthy(({ const Value t25859 = element(sp_14465, 3.0); truthy(t25859) ? t25859 : element(sp_14465, 4.0); }))) {
{
(void)({ const Value t25861 = ({ const Value t25860[] = {TX(1516)}; call(tone3_14273, undefined, t25860, uint32_t(1)); }); set(ctx_14255, NM(49), t25861, SITE(17148)); t25861; });
(void)({ const Value t25862 = ctx_14255; invoke(t25862, NM(132), SITE(17149), nullptr, uint32_t(0)); });
(void)({ const Value t25863 = ctx_14255; ({ const Value t25864[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1091)}; invoke(t25863, NM(146), SITE(17150), t25864, uint32_t(5)); }); });
(void)({ const Value t25865 = ctx_14255; invoke(t25865, NM(134), SITE(17151), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25866 = get(o_14260, NM(1003), SITE(17152)); !truthy(t25866) ? t25866 : get(ctx_14255, NM(1088), SITE(17153)); }))) {
{
(void)({ const Value t25867 = f1586((back4_14467 + 0.7), 0.8, ctx_14255); set(ctx_14255, NM(49), t25867, SITE(17154)); t25867; });
(void)({ const Value t25868 = ctx_14255; invoke(t25868, NM(134), SITE(17155), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25870 = ({ const Value t25869[] = {TX(1517)}; call(tone3_14273, undefined, t25869, uint32_t(1)); }); set(ctx_14255, NM(49), t25870, SITE(17156)); t25870; });
(void)({ const Value t25871 = ctx_14255; invoke(t25871, NM(132), SITE(17157), nullptr, uint32_t(0)); });
(void)({ const Value t25872 = ctx_14255; ({ const Value t25873[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1091)}; invoke(t25872, NM(146), SITE(17158), t25873, uint32_t(5)); }); });
(void)({ const Value t25874 = ctx_14255; invoke(t25874, NM(134), SITE(17159), nullptr, uint32_t(0)); });
(void)({ const Value t25875 = ctx_14255; invoke(t25875, NM(54), SITE(17160), nullptr, uint32_t(0)); });
(void)({ const Value t25876 = ctx_14255; ({ const Value t25877[] = {Value(back4_14467)}; invoke(t25876, NM(526), SITE(17161), t25877, uint32_t(1)); }); });
(void)({ const Value t25879 = ({ const Value t25878[] = {get(P14_14272, NM(510), SITE(17162))}; call(tone3_14273, undefined, t25878, uint32_t(1)); }); set(ctx_14255, NM(131), t25879, SITE(17163)); t25879; });
(void)({ const Value t25880 = TX(647); set(ctx_14255, NM(130), t25880, SITE(17164)); t25880; });
(void)({ const double t25881 = 0.24; set(ctx_14255, NM(135), Value(t25881), SITE(17165)); t25881; });
(void)({ const Value t25882 = ctx_14255; invoke(t25882, NM(132), SITE(17166), nullptr, uint32_t(0)); });
(void)({ const Value t25883 = ctx_14255; ({ const Value t25884[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t25883, NM(146), SITE(17167), t25884, uint32_t(5)); }); });
(void)({ const Value t25885 = ctx_14255; invoke(t25885, NM(136), SITE(17168), nullptr, uint32_t(0)); });
(void)({ const Value t25886 = ctx_14255; invoke(t25886, NM(61), SITE(17169), nullptr, uint32_t(0)); });
(void)({ const Value t25887 = TX(70); set(ctx_14255, NM(130), t25887, SITE(17170)); t25887; });
}
}
}
}
Value g_14468 = ({ const Value t25888 = ctx_14255; ({ const Value t25889[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t25888, NM(236), SITE(17171), t25889, uint32_t(6)); }); });
(void)({ const Value t25890 = g_14468; ({ const Value t25891[] = {Value(0.0), ({ const Value t25892[] = {({ const Value t25893[] = {m3_14466, TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25893, uint32_t(3)); })}; call(tone3_14273, undefined, t25892, uint32_t(1)); })}; invoke(t25890, NM(226), SITE(17172), t25891, uint32_t(2)); }); });
(void)({ const Value t25894 = g_14468; ({ const Value t25895[] = {Value(0.35), ({ const Value t25896[] = {m3_14466}; call(tone3_14273, undefined, t25896, uint32_t(1)); })}; invoke(t25894, NM(226), SITE(17173), t25895, uint32_t(2)); }); });
(void)({ const Value t25897 = g_14468; ({ const Value t25898[] = {Value(0.82), ({ const Value t25899[] = {({ const Value t25900[] = {m3_14466, TX(1476), Value(0.18)}; call(G.mix4_1122, undefined, t25900, uint32_t(3)); })}; call(tone3_14273, undefined, t25899, uint32_t(1)); })}; invoke(t25897, NM(226), SITE(17174), t25898, uint32_t(2)); }); });
(void)({ const Value t25901 = g_14468; ({ const Value t25902[] = {Value(0.93), ({ const Value t25903[] = {({ const Value t25904[] = {m3_14466, TX(252), Value(0.28)}; call(G.mix4_1122, undefined, t25904, uint32_t(3)); })}; call(tone3_14273, undefined, t25903, uint32_t(1)); })}; invoke(t25901, NM(226), SITE(17175), t25902, uint32_t(2)); }); });
(void)({ const Value t25905 = g_14468; ({ const Value t25906[] = {Value(1.0), ({ const Value t25907[] = {({ const Value t25908[] = {m3_14466, TX(1476), Value(0.4)}; call(G.mix4_1122, undefined, t25908, uint32_t(3)); })}; call(tone3_14273, undefined, t25907, uint32_t(1)); })}; invoke(t25905, NM(226), SITE(17176), t25906, uint32_t(2)); }); });
if (truthy(element(sp_14465, 4.0))) {
{
(void)({ const Value t25909 = g_14468; set(ctx_14255, NM(131), t25909, SITE(17177)); t25909; });
(void)({ const Value t25910 = TX(647); set(ctx_14255, NM(130), t25910, SITE(17178)); t25910; });
(void)({ const Value t25911 = element(sp_14465, 4.0); set(ctx_14255, NM(135), t25911, SITE(17179)); t25911; });
(void)({ const Value t25912 = ctx_14255; ({ const Value t25913[] = {element(sp_14465, 0.0)}; invoke(t25912, NM(136), SITE(17180), t25913, uint32_t(1)); }); });
(void)({ const double t25914 = 0.11; set(ctx_14255, NM(135), Value(t25914), SITE(17181)); t25914; });
(void)({ const Value t25915 = ctx_14255; invoke(t25915, NM(132), SITE(17182), nullptr, uint32_t(0)); });
(void)({ const Value t25916 = ctx_14255; ({ const Value t25917[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU21_1091)}; invoke(t25916, NM(146), SITE(17183), t25917, uint32_t(5)); }); });
(void)({ const Value t25918 = ctx_14255; invoke(t25918, NM(136), SITE(17184), nullptr, uint32_t(0)); });
(void)({ const Value t25919 = TX(70); set(ctx_14255, NM(130), t25919, SITE(17185)); t25919; });
(void)({ const Value t25922 = ({ const Value t25920[] = {({ const Value t25921[] = {m3_14466, TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t25921, uint32_t(3)); })}; call(tone3_14273, undefined, t25920, uint32_t(1)); }); set(ctx_14255, NM(49), t25922, SITE(17186)); t25922; });
(void)({ const Value t25923 = ctx_14255; invoke(t25923, NM(132), SITE(17187), nullptr, uint32_t(0)); });
(void)({ const Value t25924 = ctx_14255; ({ const Value t25925[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU21_1091)}; invoke(t25924, NM(146), SITE(17188), t25925, uint32_t(5)); }); });
(void)({ const Value t25926 = ctx_14255; invoke(t25926, NM(134), SITE(17189), nullptr, uint32_t(0)); });
(void)({ const Value t25929 = ({ const Value t25927[] = {({ const Value t25928[] = {m3_14466, TX(1476), Value(0.7)}; call(G.mix4_1122, undefined, t25928, uint32_t(3)); })}; call(tone3_14273, undefined, t25927, uint32_t(1)); }); set(ctx_14255, NM(49), t25929, SITE(17190)); t25929; });
(void)({ const Value t25930 = ctx_14255; invoke(t25930, NM(132), SITE(17191), nullptr, uint32_t(0)); });
(void)({ const Value t25931 = ctx_14255; ({ const Value t25932[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU21_1091)}; invoke(t25931, NM(146), SITE(17192), t25932, uint32_t(5)); }); });
(void)({ const Value t25933 = ctx_14255; invoke(t25933, NM(134), SITE(17193), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25934 = g_14468; set(ctx_14255, NM(49), t25934, SITE(17194)); t25934; });
if (truthy(element(sp_14465, 3.0))) {
{
(void)({ const Value t25935 = ctx_14255; ({ const Value t25936[] = {element(sp_14465, 3.0), TX(194)}; invoke(t25935, NM(134), SITE(17195), t25936, uint32_t(2)); }); });
if (truthy(({ const Value t25937 = get(o_14260, NM(1003), SITE(17196)); !truthy(t25937) ? t25937 : get(ctx_14255, NM(1088), SITE(17197)); }))) {
{
(void)({ const Value t25938 = ctx_14255; invoke(t25938, NM(54), SITE(17198), nullptr, uint32_t(0)); });
(void)({ const Value t25939 = ctx_14255; invoke(t25939, NM(132), SITE(17199), nullptr, uint32_t(0)); });
(void)({ const Value t25940 = ctx_14255; ({ const Value t25941[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25940, NM(146), SITE(17200), t25941, uint32_t(5)); }); });
double hub2_14481 = (truthy(get(sp_14465, NM(1038), SITE(17201))) ? 0.1 : 0.3);
(void)({ const Value t25942 = ctx_14255; ({ const Value t25943[] = {Value(hub2_14481), Value(0.0)}; invoke(t25942, NM(139), SITE(17202), t25943, uint32_t(2)); }); });
(void)({ const Value t25944 = ctx_14255; ({ const Value t25945[] = {Value(0.0), Value(0.0), Value(hub2_14481), Value(0.0), Value(G.TAU21_1091)}; invoke(t25944, NM(146), SITE(17203), t25945, uint32_t(5)); }); });
(void)({ const Value t25946 = ctx_14255; ({ const Value t25947[] = {TX(194)}; invoke(t25946, NM(254), SITE(17204), t25947, uint32_t(1)); }); });
(void)({ const Value t25950 = f1586(back4_14467, ({ Value t25949 = ({ const Value t25948[] = {m3_14466}; call(G.lumOf_1130, undefined, t25948, uint32_t(1)); }); (num(t25949) * (truthy(get(sp_14465, NM(1038), SITE(17205))) ? 0.6 : 1.0)); }), ctx_14255); set(ctx_14255, NM(49), t25950, SITE(17206)); t25950; });
(void)({ const Value t25951 = ctx_14255; ({ const Value t25952[] = {element(sp_14465, 3.0), TX(194)}; invoke(t25951, NM(134), SITE(17207), t25952, uint32_t(2)); }); });
(void)({ const Value t25953 = ctx_14255; invoke(t25953, NM(61), SITE(17208), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_14465, NM(1038), SITE(17209)))) {
{
Value S37_14482 = get(sp_14465, NM(1038), SITE(17210)); Value up6_14484 = listed({Value(std::sin(back4_14467)), Value(std::cos(back4_14467))});
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t25954 = ctx_14255; invoke(t25954, NM(54), SITE(17211), nullptr, uint32_t(0)); });
(void)({ const Value t25955 = ctx_14255; ({ const Value t25956[] = {element(sp_14465, 3.0), TX(194)}; invoke(t25955, NM(254), SITE(17212), t25956, uint32_t(2)); }); });
(void)({ const Value t25959 = ({ const Value t25957[] = {({ const Value t25958[] = {m3_14466, TX(1476), Value(0.62)}; call(G.mix4_1122, undefined, t25958, uint32_t(3)); })}; call(tone3_14273, undefined, t25957, uint32_t(1)); }); set(ctx_14255, NM(131), t25959, SITE(17213)); t25959; });
for (Walk t25960(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t25960.next();) { const Value t25961 = listOf(t25960.now()); Value w_14497 = element(t25961, 0.0); Value v_14498 = element(t25961, 1.0);
{
(void)({ const Value t25962 = w_14497; set(ctx_14255, NM(135), t25962, SITE(17214)); t25962; });
(void)({ const double t25963 = ((num(base9_14283) * fin2_14270) * num(v_14498)); set(ctx_14255, NM(151), Value(t25963), SITE(17215)); t25963; });
(void)({ const Value t25964 = ctx_14255; ({ const Value t25965[] = {element(sp_14465, 0.0)}; invoke(t25964, NM(136), SITE(17216), t25965, uint32_t(1)); }); });
}
}
(void)({ const double t25966 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25966), SITE(17217)); t25966; });
for (Walk t25967(listed({listed({Value(0.91), Value(0.04), TX(1518), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(198), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(252), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(198), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(252), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1518), Value(0.6)})})); t25967.next();) { const Value t25968 = listOf(t25967.now()); Value R4_14499 = element(t25968, 0.0); Value w_14500 = element(t25968, 1.0); Value h4_14501 = element(t25968, 2.0); Value v_14502 = element(t25968, 3.0);
{
(void)({ const Value t25969 = ctx_14255; invoke(t25969, NM(132), SITE(17218), nullptr, uint32_t(0)); });
{ double k2_14503 = 0.0;
for (; (k2_14503 < 5.0); (k2_14503 = (k2_14503 + 1.0))) {
{
double t_14504 = ({ double t25972 = ((G.TAU21_1091 / 4.0) - (back4_14467 * 0.0)); (t25972 + (({ double t25971 = k2_14503; (t25971 * G.TAU21_1091); }) / 5.0)); }); double e_14505 = 0.0;
(void)({ const Value t25973 = ctx_14255; ({ const Value t25974[] = {Value((num(R4_14499) * std::cos((t_14504 + e_14505)))), Value((num(R4_14499) * std::sin((t_14504 + e_14505))))}; invoke(t25973, NM(139), SITE(17219), t25974, uint32_t(2)); }); });
(void)({ const Value t25975 = ctx_14255; ({ const Value t25976[] = {Value(0.0), Value(0.0), R4_14499, Value((t_14504 + e_14505)), Value(((t_14504 + (G.TAU21_1091 / 5.0)) - e_14505))}; invoke(t25975, NM(146), SITE(17220), t25976, uint32_t(5)); }); });
}
} }
(void)({ const Value t25978 = ({ const Value t25977[] = {h4_14501}; call(tone3_14273, undefined, t25977, uint32_t(1)); }); set(ctx_14255, NM(131), t25978, SITE(17221)); t25978; });
(void)({ const Value t25979 = w_14500; set(ctx_14255, NM(135), t25979, SITE(17222)); t25979; });
(void)({ const Value t25980 = TX(647); set(ctx_14255, NM(130), t25980, SITE(17223)); t25980; });
(void)({ const double t25981 = ((num(base9_14283) * fin2_14270) * num(v_14502)); set(ctx_14255, NM(151), Value(t25981), SITE(17224)); t25981; });
(void)({ const Value t25982 = ctx_14255; invoke(t25982, NM(136), SITE(17225), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25983 = TX(70); set(ctx_14255, NM(130), t25983, SITE(17226)); t25983; });
(void)({ const Value t25984 = ctx_14255; invoke(t25984, NM(61), SITE(17227), nullptr, uint32_t(0)); });
(void)({ const double t25985 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25985), SITE(17228)); t25985; });
(void)({ const Value t25986 = g_14468; set(ctx_14255, NM(49), t25986, SITE(17229)); t25986; });
(void)({ const Value t25987 = ctx_14255; ({ const Value t25988[] = {get(S37_14482, NM(1035), SITE(17230))}; invoke(t25987, NM(134), SITE(17231), t25988, uint32_t(1)); }); });
if (truthy(get(ctx_14255, NM(1088), SITE(17232)))) {
{
(void)({ const Value t25990 = f1586(back4_14467, (num(({ const Value t25989[] = {m3_14466}; call(G.lumOf_1130, undefined, t25989, uint32_t(1)); })) * 0.6), ctx_14255); set(ctx_14255, NM(49), t25990, SITE(17233)); t25990; });
(void)({ const Value t25991 = ctx_14255; ({ const Value t25992[] = {get(S37_14482, NM(1035), SITE(17234))}; invoke(t25991, NM(134), SITE(17235), t25992, uint32_t(1)); }); });
}
}
(void)({ const double t25993 = 0.012; set(ctx_14255, NM(135), Value(t25993), SITE(17236)); t25993; });
(void)({ const Value t25996 = ({ const Value t25994[] = {({ const Value t25995[] = {m3_14466, TX(1476), Value(0.6)}; call(G.mix4_1122, undefined, t25995, uint32_t(3)); })}; call(tone3_14273, undefined, t25994, uint32_t(1)); }); set(ctx_14255, NM(131), t25996, SITE(17237)); t25996; });
(void)({ const double t25997 = ((num(base9_14283) * fin2_14270) * 0.6); set(ctx_14255, NM(151), Value(t25997), SITE(17238)); t25997; });
(void)({ const Value t25998 = ctx_14255; ({ const Value t25999[] = {get(S37_14482, NM(1037), SITE(17239))}; invoke(t25998, NM(136), SITE(17240), t25999, uint32_t(1)); }); });
for (Walk t26000(listed({listed({Value(0.042), TX(252), Value(0.2)}), listed({Value(0.013), TX(252), Value(0.55)})})); t26000.next();) { const Value t26001 = listOf(t26000.now()); Value w_14506 = element(t26001, 0.0); Value h4_14507 = element(t26001, 1.0); Value v_14508 = element(t26001, 2.0);
{
(void)({ const Value t26002 = w_14506; set(ctx_14255, NM(135), t26002, SITE(17241)); t26002; });
(void)({ const Value t26004 = ({ const Value t26003[] = {h4_14507}; call(tone3_14273, undefined, t26003, uint32_t(1)); }); set(ctx_14255, NM(131), t26004, SITE(17242)); t26004; });
(void)({ const double t26005 = ((num(base9_14283) * fin2_14270) * num(v_14508)); set(ctx_14255, NM(151), Value(t26005), SITE(17243)); t26005; });
(void)({ const Value t26006 = ctx_14255; ({ const Value t26007[] = {get(S37_14482, NM(1036), SITE(17244))}; invoke(t26006, NM(136), SITE(17245), t26007, uint32_t(1)); }); });
}
}
(void)({ const Value t26009 = ({ const Value t26008[] = {TX(198)}; call(tone3_14273, undefined, t26008, uint32_t(1)); }); set(ctx_14255, NM(131), t26009, SITE(17246)); t26009; });
(void)({ const double t26010 = 0.036; set(ctx_14255, NM(135), Value(t26010), SITE(17247)); t26010; });
(void)({ const double t26011 = ((num(base9_14283) * fin2_14270) * 0.3); set(ctx_14255, NM(151), Value(t26011), SITE(17248)); t26011; });
(void)({ const Value t26012 = ctx_14255; invoke(t26012, NM(132), SITE(17249), nullptr, uint32_t(0)); });
{ double k2_14509 = 0.0;
for (; (k2_14509 < 5.0); (k2_14509 = (k2_14509 + 1.0))) {
{
double t_14510 = ({ double t26015 = (G.TAU21_1091 / 4.0); (t26015 + (({ double t26014 = k2_14509; (t26014 * G.TAU21_1091); }) / 5.0)); });
(void)({ const Value t26016 = ctx_14255; ({ const Value t26017[] = {Value((0.36 * std::cos(t_14510))), Value((0.36 * std::sin(t_14510)))}; invoke(t26016, NM(139), SITE(17250), t26017, uint32_t(2)); }); });
(void)({ const Value t26018 = ctx_14255; ({ const Value t26019[] = {Value((0.21 * std::cos(t_14510))), Value((0.21 * std::sin(t_14510)))}; invoke(t26018, NM(138), SITE(17251), t26019, uint32_t(2)); }); });
}
} }
(void)({ const Value t26020 = ctx_14255; invoke(t26020, NM(136), SITE(17252), nullptr, uint32_t(0)); });
}
}
const Value t26021 = listOf(get(S37_14482, NM(1090), SITE(17253))); Value N8_14485 = element(t26021, 0.0); Value R3_14486 = element(t26021, 1.0); Value size3_14487 = element(t26021, 2.0); Value from3_14488 = element(t26021, 3.0);
(void)({ const double t26022 = (num(base9_14283) * (equal(lv_14268, Value(2.0)) ? fin2_14270 : 0.6)); set(ctx_14255, NM(151), Value(t26022), SITE(17254)); t26022; });
{ double k2_14511 = 0.0;
for (; less(Value(k2_14511), N8_14485, 0); (k2_14511 = (k2_14511 + 1.0))) {
{
double t_14512 = (({ Value t26024 = add(from3_14488, Value(((k2_14511 * 360.0) / num(N8_14485)))); (num(t26024) * G.TAU21_1091); }) / 360.0); double x2_14513 = ((num(R3_14486) / 100.0) * std::cos(t_14512)); double y2_14514 = ((num(R3_14486) / 100.0) * std::sin(t_14512)); double z_14515 = (num(size3_14487) / 100.0);
(void)({ const Value t26025 = ctx_14255; invoke(t26025, NM(132), SITE(17255), nullptr, uint32_t(0)); });
(void)({ const Value t26026 = ctx_14255; ({ const Value t26027[] = {Value(x2_14513), Value(y2_14514), Value((z_14515 * 1.25)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26026, NM(146), SITE(17256), t26027, uint32_t(5)); }); });
(void)({ const Value t26029 = ({ const Value t26028[] = {TX(1519)}; call(tone3_14273, undefined, t26028, uint32_t(1)); }); set(ctx_14255, NM(49), t26029, SITE(17257)); t26029; });
(void)({ const Value t26030 = ctx_14255; invoke(t26030, NM(134), SITE(17258), nullptr, uint32_t(0)); });
(void)({ const Value t26031 = ctx_14255; invoke(t26031, NM(132), SITE(17259), nullptr, uint32_t(0)); });
(void)({ const Value t26032 = ctx_14255; ({ const Value t26033[] = {Value(x2_14513), Value(y2_14514), Value((z_14515 * 0.86)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26032, NM(146), SITE(17260), t26033, uint32_t(5)); }); });
(void)({ const Value t26036 = ({ double t26034 = (x2_14513 + ((num(element(up6_14484, 0.0)) * z_14515) * 0.3)); double t26035 = (y2_14514 + ((num(element(up6_14484, 1.0)) * z_14515) * 0.3)); f1592(t26034, t26035, z_14515, listed({listed({Value(0.0), TX(1520)}), listed({Value(0.55), TX(1521)}), listed({Value(1.0), TX(1522)})}), ctx_14255, tone3_14273); }); set(ctx_14255, NM(49), t26036, SITE(17261)); t26036; });
(void)({ const Value t26037 = ctx_14255; invoke(t26037, NM(134), SITE(17262), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26038 = base9_14283; set(ctx_14255, NM(151), t26038, SITE(17263)); t26038; });
double c2_14489 = (num(element(get(S37_14482, NM(565), SITE(17264)), 0.0)) / 100.0);
(void)({ const Value t26039 = ctx_14255; invoke(t26039, NM(132), SITE(17265), nullptr, uint32_t(0)); });
(void)({ const Value t26040 = ctx_14255; ({ const Value t26041[] = {Value(0.0), Value(0.0), Value((c2_14489 * 1.12)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26040, NM(146), SITE(17266), t26041, uint32_t(5)); }); });
(void)({ const Value t26044 = ({ const Value t26042[] = {({ const Value t26043[] = {m3_14466, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t26043, uint32_t(3)); })}; call(tone3_14273, undefined, t26042, uint32_t(1)); }); set(ctx_14255, NM(49), t26044, SITE(17267)); t26044; });
(void)({ const Value t26045 = ctx_14255; invoke(t26045, NM(134), SITE(17268), nullptr, uint32_t(0)); });
(void)({ const Value t26046 = ctx_14255; invoke(t26046, NM(132), SITE(17269), nullptr, uint32_t(0)); });
(void)({ const Value t26047 = ctx_14255; ({ const Value t26048[] = {Value(0.0), Value(0.0), Value(c2_14489), Value(0.0), Value(G.TAU21_1091)}; invoke(t26047, NM(146), SITE(17270), t26048, uint32_t(5)); }); });
(void)({ const Value t26053 = ({ double t26051 = ((num(element(up6_14484, 0.0)) * c2_14489) * 0.4); double t26052 = ((num(element(up6_14484, 1.0)) * c2_14489) * 0.4); f1592(t26051, t26052, (c2_14489 * 1.5), listed({listed({Value(0.0), ({ const Value t26049[] = {element(get(S37_14482, NM(565), SITE(17271)), 1.0), TX(252), Value(0.25)}; call(G.mix4_1122, undefined, t26049, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_14482, NM(565), SITE(17272)), 1.0)}), listed({Value(1.0), ({ const Value t26050[] = {element(get(S37_14482, NM(565), SITE(17273)), 1.0), TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t26050, uint32_t(3)); })})}), ctx_14255, tone3_14273); }); set(ctx_14255, NM(49), t26053, SITE(17274)); t26053; });
(void)({ const Value t26054 = ctx_14255; invoke(t26054, NM(134), SITE(17275), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t26055 = ctx_14255; invoke(t26055, NM(132), SITE(17276), nullptr, uint32_t(0)); });
(void)({ const Value t26056 = ctx_14255; ({ const Value t26057[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26056, NM(146), SITE(17277), t26057, uint32_t(5)); }); });
(void)({ const Value t26058 = ctx_14255; invoke(t26058, NM(134), SITE(17278), nullptr, uint32_t(0)); });
if (less(element(sp_14465, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t26059 = G.VOID_1096; set(ctx_14255, NM(49), t26059, SITE(17279)); t26059; });
(void)({ const Value t26060 = ctx_14255; ({ const Value t26061[] = {element(sp_14465, 0.0)}; invoke(t26060, NM(134), SITE(17280), t26061, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 41977
Value w1598(const Call& c) { (void)c;   const Value g_14532 = c.fn->held_()[0]; const Value S37_14530 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value h4_14533 = c[0]; Value n3_14534 = c[1]; 
return ({ const Value t26140 = g_14532; ({ const Value t26141[] = {Value((num(n3_14534) / (num(lengthOf(S37_14530, SITE(17337))) - 1.0))), ({ const Value t26142[] = {h4_14533}; call(tone3_14273, undefined, t26142, uint32_t(1)); })}; invoke(t26140, NM(226), SITE(17338), t26141, uint32_t(2)); }); });
}
// midOf 43875
Value f1709(Value q2_15324, Value S37_15269) { Globals& G = *now_; 
return (truthy(({ const Value t27695 = get(S37_15269, NM(1124), SITE(18330)); !truthy(t27695) ? t27695 : ({ const Value t27693 = G.TOWN2_1182; ({ const Value t27694[] = {get(q2_15324, NM(1), SITE(18331))}; invoke(t27693, NM(10), SITE(18332), t27694, uint32_t(1)); }); }); })) ? get(S37_15269, NM(1124), SITE(18328)) : get(S37_15269, NM(523), SITE(18329)));
}
// function 44032
Value w1754(const Call& c) { (void)c;   const Value c2_15446 = c.fn->held_()[0]; const Value PX_15447 = c.fn->held_()[1]; const double X_15455 = num(c.fn->held_()[2]); const double z_15456 = num(c.fn->held_()[3]); const Value PY_15448 = c.fn->held_()[4]; const Value H5_15452 = c.fn->held_()[5];  const Value t27809 = listOf(c[0]); Value a2_15458 = element(t27809, 0.0); Value b_15459 = element(t27809, 1.0); Value k_15460 = c[1]; 
return ({ const Value t27810 = c2_15446; const Value t27811 = element(t27810, (truthy(k_15460) ? TX(87) : TX(88))); ({ const Value t27812[] = {({ const Value t27813[] = {add(Value(X_15455), a2_15458), add(Value(z_15456), b_15459)}; call(PX_15447, undefined, t27813, uint32_t(2)); }), ({ const Value t27814[] = {({ const Value t27815[] = {add(Value(X_15455), a2_15458)}; call(H5_15452, undefined, t27815, uint32_t(1)); }), add(Value(z_15456), b_15459)}; call(PY_15448, undefined, t27814, uint32_t(2)); })}; call(t27811, t27810, t27812, uint32_t(2)); }); });
}
// paintSky 48887
Value f1857(Value c2_16898, Value L2_16899, Value x_16900, Value y_16901, Value w_16902, double h4_16903, Value fine_16904) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value k_16905 = ({ const Value t30330 = G.cans_1357; ({ const Value t30331[] = {get(L2_16899, NM(1283), SITE(19542))}; invoke(t30330, NM(147), SITE(19543), t30331, uint32_t(1)); }); });
if (!truthy(k_16905)) {
(void)({ const Value t30332 = G.cans_1357; ({ const Value t30333[] = {get(L2_16899, NM(1283), SITE(19544)), (k_16905 = Value(object()))}; invoke(t30332, NM(150), SITE(19545), t30333, uint32_t(2)); }); });
}
double W6_16906 = (truthy(fine_16904) ? Jmax(1.0, Jround(num(w_16902))) : (G.TX_1343 * 6.0)); double H5_16907 = (truthy(fine_16904) ? Jmax(1.0, Jround(h4_16903)) : (G.TY_1344 * 6.0));
Value q2_16908 = (truthy(fine_16904) ? get(k_16905, NM(801), SITE(19546)) : get(k_16905, NM(1140), SITE(19547)));
if (((!truthy(q2_16908) || !equal(get(q2_16908, NM(736), SITE(19548)), Value(W6_16906))) || !equal(get(q2_16908, NM(176), SITE(19549)), Value(H5_16907)))) {
{
const Value t30334 = f1780(Value(W6_16906), Value(H5_16907), undefined, undefined); needObject(t30334); Value el2_16910 = get(t30334, NM(642), SITE(19550)); Value g_16911 = get(t30334, NM(192), SITE(19551));
(void)(q2_16908 = made(SHAPE(327), {el2_16910, g_16911, Value(W6_16906), Value(H5_16907), ({ const Value t30335 = g_16911; ({ const Value t30336[] = {Value(W6_16906), Value(H5_16907)}; invoke(t30335, NM(593), SITE(19552), t30336, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_16904)) {
(void)({ Value t30338 = k_16905; ({ const Value t30337 = q2_16908; set(t30338, NM(801), t30337, SITE(19553)); t30337; }); });
} else {
(void)({ Value t30340 = k_16905; ({ const Value t30339 = q2_16908; set(t30340, NM(1140), t30339, SITE(19554)); t30339; }); });
}
}
}
if (!truthy(get(q2_16908, NM(1156), SITE(19555)))) {
return undefined;
}
if ((({ Value t30341 = get(q2_16908, NM(86), SITE(19556)); !equal(t30341, get(L2_16899, NM(86), SITE(19557))); }) || ({ Value t30342 = get(L2_16899, NM(86), SITE(19558)); equal(t30342, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t30344 = q2_16908; ({ const Value t30343 = get(L2_16899, NM(86), SITE(19559)); set(t30344, NM(86), t30343, SITE(19560)); t30343; }); });
(void)({ Value t30345 = get(L2_16899, NM(1283), SITE(19561)); f1855(t30345, get(get(q2_16908, NM(1156), SITE(19562)), NM(594), SITE(19563)), W6_16906, H5_16907); });
if (truthy(get(q2_16908, NM(295), SITE(19564)))) {
(void)({ const Value t30346 = ({ Value t30350 = get(q2_16908, NM(290), SITE(19569)); f1780(Value(W6_16906), Value(H5_16907), t30350, get(q2_16908, NM(192), SITE(19570))); }); const Value t30347 = t30346; needObject(t30347); ({ const Value t30348 = get(t30347, NM(642), SITE(19565)); set(q2_16908, NM(290), t30348, SITE(19566)); t30348; }); ({ const Value t30349 = get(t30347, NM(192), SITE(19567)); set(q2_16908, NM(192), t30349, SITE(19568)); t30349; }); t30346; });
}
(void)({ const bool t30351 = true; set(q2_16908, NM(295), Value(t30351), SITE(19571)); t30351; });
(void)({ const Value t30352 = get(q2_16908, NM(192), SITE(19572)); ({ const Value t30353[] = {get(q2_16908, NM(1156), SITE(19573)), Value(0.0), Value(0.0)}; invoke(t30352, NM(595), SITE(19574), t30353, uint32_t(3)); }); });
}
}
(void)({ const bool t30354 = true; set(c2_16898, NM(1161), Value(t30354), SITE(19575)); t30354; });
if (truthy(fine_16904)) {
{
(void)({ const Value t30355 = c2_16898; ({ const Value t30356[] = {get(q2_16908, NM(290), SITE(19576)), x_16900, y_16901, w_16902, Value(h4_16903)}; invoke(t30355, NM(152), SITE(19577), t30356, uint32_t(5)); }); });
return undefined;
}
}
Value n3_16909 = ({ const bool t30358 = equal(get(c2_16898, NM(151), SITE(19578)), Value(1.0)); !t30358 ? Value(t30358) : ({ const Value t30357[] = {c2_16898}; call(G.speck_1359, undefined, t30357, uint32_t(1)); }); });
if (truthy(n3_16909)) {
{
Value m3_16912 = ({ Value t30360; t30360 = ({ const Value t30361 = c2_16898; const Value t30362 = get(t30361, NM(1291), SITE(19579)); if (t30362.none()) goto L30359; call(t30362, t30361, nullptr, uint32_t(0)); }); L30359: t30360; });
if (truthy(({ const Value t30366 = ({ Value t30364; t30364 = ({ const Value t30365 = m3_16912; if (t30365.none()) goto L30363; get(t30365, NM(100), SITE(19580)); }); L30363: t30364; }); !truthy(t30366) ? t30366 : get(n3_16909, NM(1008), SITE(19581)); }))) {
(void)({ const Value t30367 = n3_16909; ({ const Value t30368[] = {made(SHAPE(328), {Value((1.0 / num(get(m3_16912, NM(100), SITE(19582))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_16912, NM(755), SITE(19583))))), Value(0.0), Value(0.0)})}; invoke(t30367, NM(1008), SITE(19584), t30368, uint32_t(1)); }); });
}
(void)({ const Value t30369 = n3_16909; set(c2_16898, NM(49), t30369, SITE(19585)); t30369; });
(void)({ const Value t30370 = c2_16898; ({ const Value t30371[] = {x_16900, y_16901, w_16902, Value(h4_16903)}; invoke(t30370, NM(235), SITE(19586), t30371, uint32_t(4)); }); });
(void)({ const double t30372 = (254.0 / 255.0); set(c2_16898, NM(151), Value(t30372), SITE(19587)); t30372; });
}
}
(void)({ const Value t30373 = c2_16898; ({ const Value t30374[] = {get(q2_16908, NM(290), SITE(19588)), Value(0.5), Value(0.5), Value((W6_16906 - 1.0)), Value((H5_16907 - 1.0)), x_16900, y_16901, w_16902, Value(h4_16903)}; invoke(t30373, NM(152), SITE(19589), t30374, uint32_t(9)); }); });
if (truthy(n3_16909)) {
(void)({ const double t30375 = 1.0; set(c2_16898, NM(151), Value(t30375), SITE(19590)); t30375; });
}
return undefined;
}
// H5 50721
Value f1895(double q2_17562, Box* PY_17126, Box* land_17111, Value z_17547, Value z2_17549, double u_17555, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106) { Globals& G = *now_; 
return ({ const Value t32476[] = {Value(f2095(({ const Value t32477 = land_17111->v; ({ const Value t32478[] = {Value(q2_17562), z_17547}; invoke(t32477, NM(6), SITE(21110), t32478, uint32_t(2)); }); }), z_17547, yh_17122, H0_17119, f3_17114, dz_17106)), Value(f2095(({ const Value t32479 = land_17111->v; ({ const Value t32480[] = {Value(q2_17562), z2_17549}; invoke(t32479, NM(6), SITE(21111), t32480, uint32_t(2)); }); }), z2_17549, yh_17122, H0_17119, f3_17114, dz_17106)), Value(u_17555)}; call(G.mix_26, undefined, t32476, uint32_t(3)); });
}
// parcels 50775
Value f1901(double n3_17588, Value z_17589, double i0_17590, double N8_17591, Value x02_17592, double dx_17593, Box* FARS2_17216, Value world_17095, Box* f3_17114, Box* Y_17245, Box* land_17111, Box* RG_17107, Box* PX_17125, Value box10_17094, Box* right_17124, Box* seaNow_17211, Value rill_17167, Box* PY_17126, Box* frost_17176, Box* L2_17146, Box* dry6_17177, Box* now3_17168, Box* across2_17255, Box* c2_17093, Box* tone3_17186, Box* carX_17120, Box* s2_17116, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* doy_17135, Box* bare6_17137, Box* snowy7_17175, Box* white2_17140, Box* ground4_17179, Box* w_17098, Box* sunX_17131, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
Value z2_17594 = element(G.Z3_1380, (n3_17588 + 1.0));
if ((!truthy(z2_17594) || less(z2_17594, FARS2_17216->v, 0))) {
return undefined;
}
double W6_17595 = ((num(z_17589) * 0.42) + 26.0); double off4_17596 = (W6_17595 * num(({ const Value t32531[] = {get(world_17095, NM(72), SITE(21137)), Value(949.0), Value(n3_17588)}; call(G.hash_29, undefined, t32531, uint32_t(3)); }))); double a2_17597 = (std::floor((((i0_17590 * dx_17593) - off4_17596) / W6_17595)) - 1.0); double b_17598 = (std::ceil(((((i0_17590 + N8_17591) * dx_17593) - off4_17596) / W6_17595)) + 1.0); double dx2_17599 = ((G.STEP7_1381 * num(z2_17594)) / num(f3_17114->v));
{ double i_17605 = a2_17597;
for (; (i_17605 <= b_17598); (i_17605 = (i_17605 + 1.0))) {
{
double X_17606 = ((i_17605 * W6_17595) + off4_17596); const Value t32535 = listOf(({ const Value t32533 = world_17095; ({ const Value t32534[] = {Value(X_17606)}; invoke(t32533, NM(373), SITE(21138), t32534, uint32_t(1)); }); })); Value ka_17607 = element(t32535, 0.0); Value kb_17608 = element(t32535, 1.0); Value t_17609 = element(t32535, 2.0); Value R3_17610 = (less(({ const Value t32536[] = {get(world_17095, NM(72), SITE(21139)), Value(951.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32536, uint32_t(4)); }), t_17609, 0) ? kb_17608 : ka_17607); Value l_17611 = get(element(RG_17107->v, R3_17610), NM(1347), SITE(21140));
if ((!truthy(lengthOf(l_17611, SITE(21141))) || ({ Value t32538 = ({ const Value t32537[] = {get(world_17095, NM(72), SITE(21142)), Value((950.0 + n3_17588)), Value(i_17605)}; call(G.hash_29, undefined, t32537, uint32_t(3)); }); less(t32538, get(element(RG_17107->v, R3_17610), NM(1381), SITE(21143)), 1); }))) {
continue;
}
double xb_17612 = (X_17606 + (W6_17595 * (less(({ const Value t32539[] = {get(world_17095, NM(72), SITE(21144)), Value(955.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32539, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_17613 = listed({f2094(Value(X_17606), z_17589, carX_17120, s2_17116, f3_17114, dz_17106), f2094(Value(xb_17612), z_17589, carX_17120, s2_17116, f3_17114, dz_17106), f2094(Value(xb_17612), z2_17594, carX_17120, s2_17116, f3_17114, dz_17106), f2094(Value(X_17606), z2_17594, carX_17120, s2_17116, f3_17114, dz_17106)});
if ((({ double t32541 = ({ Value t32540 = element(p_17613, 1.0); Jmax(num(t32540), num(element(p_17613, 2.0))); }); less(Value(t32541), get(box10_17094, NM(0), SITE(21145)), 0); }) || less(Value(({ Value t32542 = element(p_17613, 0.0); Jmin(num(t32542), num(element(p_17613, 3.0))); })), right_17124->v, 1))) {
continue;
}
if (truthy(({ const Value t32547 = ({ const Value t32543 = seaNow_17211->v; !truthy(t32543) ? t32543 : Value((less(f1903(X_17606, land_17111, n3_17588, f3_17114, dx2_17599), Value(2.0), 0) || less(f1903(xb_17612, land_17111, n3_17588, f3_17114, dx2_17599), Value(2.0), 0))); }); truthy(t32547) ? t32547 : ({ const Value t32546 = rill_17167; !truthy(t32546) ? t32546 : Value(((less(f1903(X_17606, land_17111, n3_17588, f3_17114, dx2_17599), rill_17167, 0) || less(f1903(xb_17612, land_17111, n3_17588, f3_17114, dx2_17599), rill_17167, 0)) || less(({ const Value t32544 = land_17111->v; ({ const Value t32545[] = {Value(X_17606), z_17589}; invoke(t32544, NM(6), SITE(21146), t32545, uint32_t(2)); }); }), rill_17167, 0))); }); }))) {
continue;
}
Value y_17614 = listed({f1902(Value(X_17606), dx_17593, i0_17590, N8_17591, Y_17245), f1902(Value(xb_17612), dx_17593, i0_17590, N8_17591, Y_17245), Value(f2095(f1903(xb_17612, land_17111, n3_17588, f3_17114, dx2_17599), z2_17594, yh_17122, H0_17119, f3_17114, dz_17106)), Value(f2095(f1903(X_17606, land_17111, n3_17588, f3_17114, dx2_17599), z2_17594, yh_17122, H0_17119, f3_17114, dz_17106))});
if ((({ Value t32548 = element(y_17614, 2.0); less(t32548, add(element(y_17614, 1.0), Value(1.5)), 0); }) && ({ Value t32549 = element(y_17614, 3.0); less(t32549, add(element(y_17614, 0.0), Value(1.5)), 0); }))) {
continue;
}
Value q2_17615 = f2110(({ const Value t32550 = L2_17146->v; ({ const Value t32551[] = {f2111(f2106(element(l_17611, double(i32(({ Value t32553 = ({ const Value t32552[] = {get(world_17095, NM(72), SITE(21147)), Value(952.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32552, uint32_t(4)); }); (num(t32553) * num(lengthOf(l_17611, SITE(21148)))); })) | i32(0.0))), doy_17135), world_17095, bare6_17137)}; invoke(t32550, NM(229), SITE(21149), t32551, uint32_t(1)); }); }), undefined, snowy7_17175, white2_17140);
if (less(get(L2_17146->v, NM(581), SITE(21150)), Value(0.002), 1)) {
(void)({ Value t32555 = c2_17093->v; ({ const Value t32554 = f1892(z_17589, q2_17615, Value(less(z_17589, Value(400.0), 2)), Value(0.85), ground4_17179, c2_17093, box10_17094, right_17124, L2_17146, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117); set(t32555, NM(49), t32554, SITE(21151)); t32554; }); });
} else {
(void)({ Value t32558 = c2_17093->v; ({ const Value t32557 = ({ const Value t32556[] = {f2114(z_17589, q2_17615, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), Value(0.85)}; call(G.css_1312, undefined, t32556, uint32_t(2)); }); set(t32558, NM(49), t32557, SITE(21152)); t32557; }); });
}
(void)({ const Value t32559 = c2_17093->v; invoke(t32559, NM(132), SITE(21153), nullptr, uint32_t(0)); });
(void)({ const Value t32560 = c2_17093->v; ({ const Value t32561[] = {element(p_17613, 0.0), add(element(y_17614, 0.0), Value(0.5))}; invoke(t32560, NM(139), SITE(21154), t32561, uint32_t(2)); }); });
(void)({ const Value t32562 = c2_17093->v; ({ const Value t32563[] = {Value((num(({ Value t32564 = element(p_17613, 0.0); add(t32564, element(p_17613, 1.0)); })) / 2.0)), add(f1902(Value(((X_17606 + xb_17612) / 2.0)), dx_17593, i0_17590, N8_17591, Y_17245), Value(0.5))}; invoke(t32562, NM(138), SITE(21155), t32563, uint32_t(2)); }); });
(void)({ const Value t32565 = c2_17093->v; ({ const Value t32566[] = {element(p_17613, 1.0), add(element(y_17614, 1.0), Value(0.5))}; invoke(t32565, NM(138), SITE(21156), t32566, uint32_t(2)); }); });
(void)({ const Value t32567 = c2_17093->v; ({ const Value t32568[] = {element(p_17613, 2.0), Value(({ Value t32569 = element(y_17614, 1.0); Jmax(num(t32569), num(element(y_17614, 2.0))); }))}; invoke(t32567, NM(138), SITE(21157), t32568, uint32_t(2)); }); });
(void)({ const Value t32570 = c2_17093->v; ({ const Value t32571[] = {element(p_17613, 3.0), Value(({ Value t32572 = element(y_17614, 0.0); Jmax(num(t32572), num(element(y_17614, 3.0))); }))}; invoke(t32570, NM(138), SITE(21158), t32571, uint32_t(2)); }); });
(void)({ const Value t32573[] = {Value(function(w1904, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t32573, uint32_t(1)); });
if (((less(z_17589, Value(500.0), 0) && !truthy(get(element(RG_17107->v, R3_17610), NM(1379), SITE(21159)))) && less(({ const Value t32574[] = {get(world_17095, NM(72), SITE(21160)), Value(953.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32574, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t32575 = c2_17093->v; invoke(t32575, NM(132), SITE(21161), nullptr, uint32_t(0)); });
{ double e_17616 = 1.0;
for (; (e_17616 < 7.0); (e_17616 = (e_17616 + 1.0))) {
{
double u_17617 = (e_17616 / 7.0);
(void)({ const Value t32577 = c2_17093->v; ({ const Value t32578[] = {({ const Value t32579[] = {element(p_17613, 0.0), element(p_17613, 1.0), Value(u_17617)}; call(G.mix_26, undefined, t32579, uint32_t(3)); }), add(f1902(({ const Value t32580[] = {Value(X_17606), Value(xb_17612), Value(u_17617)}; call(G.mix_26, undefined, t32580, uint32_t(3)); }), dx_17593, i0_17590, N8_17591, Y_17245), Value(1.0))}; invoke(t32577, NM(139), SITE(21162), t32578, uint32_t(2)); }); });
(void)({ const Value t32581 = c2_17093->v; ({ const Value t32582[] = {({ const Value t32583[] = {element(p_17613, 3.0), element(p_17613, 2.0), Value(u_17617)}; call(G.mix_26, undefined, t32583, uint32_t(3)); }), Value(({ Value t32585 = element(y_17614, 0.0); Jmax(num(t32585), num(({ const Value t32584[] = {element(y_17614, 3.0), element(y_17614, 2.0), Value(u_17617)}; call(G.mix_26, undefined, t32584, uint32_t(3)); }))); }))}; invoke(t32581, NM(138), SITE(21163), t32582, uint32_t(2)); }); });
}
} }
(void)({ Value t32589 = c2_17093->v; ({ const Value t32588 = ({ const Value t32586[] = {({ const Value t32587[] = {q2_17615, get(L2_17146->v, NM(62), SITE(21164)), Value(0.6)}; call(G.mixc_1313, undefined, t32587, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t32586, uint32_t(2)); }); set(t32589, NM(131), t32588, SITE(21165)); t32588; }); });
(void)({ const double t32590 = 0.7; set(c2_17093->v, NM(135), Value(t32590), SITE(21166)); t32590; });
(void)({ const Value t32591 = c2_17093->v; invoke(t32591, NM(136), SITE(21167), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 51411
Value w1958(const Call& c) { (void)c;   const bool pole2_18010 = truthy(c.fn->held_()[0]);  Value q2_18022 = c[0]; 
return ({ const Value t33655 = q2_18022; !truthy(t33655) ? t33655 : Value(equal(get(q2_18022, NM(435), SITE(21760)), Value(pole2_18010))); });
}
// stroll2 52196
Value f1995(Value q2_18346, Value reach5_18347, Value speed_18348, Value look7_18349, Value pet2_18350, Value friend_18351, Box* time_17108, Box* folk3_17287, Box* animal_17289, Box* note2_17191, Box* c2_17093, Box* PX_17125, Value box10_17094, Box* right_17124, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* PY_17126, Value world_17095, Box* land_17111, Box* tone3_17186, Box* L2_17146, Box* line8_17182, Box* airy2_17184, Box* carX_17120, Box* s2_17116, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* lives_17283, Box* herd_17291, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { 
double T5_18352 = ((num(reach5_18347) * 2.0) / num(speed_18348)); double u_18353 = Jmod(num(({ double t34789 = (num(time_17108->v) / T5_18352); add(Value(t34789), ({ const Value t34787 = q2_18346; ({ const Value t34788[] = {Value(1.0)}; invoke(t34787, NM(97), SITE(22419), t34788, uint32_t(1)); }); })); })), 2.0); double go4_18354 = ((u_18353 < 1.0) ? u_18353 : (2.0 - u_18353)); double dir_18355 = ((u_18353 < 1.0) ? 1.0 : (-1.0)); Value X13_18356 = ({ Value t34790 = get(q2_18346, NM(81), SITE(22420)); add(t34790, Value((((go4_18354 - 0.5) * 2.0) * num(reach5_18347)))); }); double walk4_18357 = ({ double t34791 = ((((go4_18354 * num(reach5_18347)) * 2.0) / 0.72) * M_PI); (t34791 * (truthy(get(look7_18349, NM(107), SITE(22422))) ? (1.0 / num(get(look7_18349, NM(107), SITE(22421)))) : 1.0)); });
(void)({ Value t34793 = get(q2_18346, NM(74), SITE(22423)); f1993(X13_18356, t34793, ({ Obj* t34792 = object(5); copyInto(t34792, look7_18349); t34792->put(NM(79), Value(walk4_18357)); t34792->put(NM(85), Value(dir_18355)); t34792->put(NM(889), pet2_18350); t34792->put(NM(1), add(Value(700000.0), get(q2_18346, NM(78), SITE(22424)))); Value{t34792}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
if (truthy(friend_18351)) {
(void)({ double t34795 = (num(X13_18356) - (dir_18355 * 1.1)); Value t34796 = get(q2_18346, NM(74), SITE(22425)); f1993(Value(t34795), t34796, ({ Obj* t34794 = object(5); copyInto(t34794, friend_18351); t34794->put(NM(79), Value((walk4_18357 + 1.0))); t34794->put(NM(85), Value(dir_18355)); t34794->put(NM(107), Value(0.97)); t34794->put(NM(1), add(Value(800000.0), get(q2_18346, NM(78), SITE(22426)))); Value{t34794}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
if (truthy(pet2_18350)) {
(void)({ Value t34800 = add(X13_18356, Value((dir_18355 * 1.5))); Value t34801 = get(q2_18346, NM(74), SITE(22427)); f1996(pet2_18350, t34800, t34801, made(SHAPE(383), {Value(dir_18355), Value((walk4_18357 * 1.8)), ({ Value t34799 = listed({TX(1672), TX(1673), TX(1674)}); element(t34799, double(i32((num(({ const Value t34797 = q2_18346; ({ const Value t34798[] = {Value(6.0)}; invoke(t34797, NM(97), SITE(22428), t34798, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_17108->v) * 5.0))}), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, airy2_17184, time_17108, line8_17182, WX_17147, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
return undefined;
}
Value w1995(const Call& c) { (void)c; Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17094 = c.fn->held_()[6]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17096 = c.fn->held_()[27]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1995(c[0], c[1], c[2], c[3], c[4], c[5], time_17108, folk3_17287, animal_17289, note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, lives_17283, herd_17291, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// zf 52601
Value f2021(Value X_18513, Value world_17095) { Globals& G = *now_; 
Value q2_18514 = ({ const Value t35215 = world_17095; ({ const Value t35216[] = {X_18513}; invoke(t35215, NM(87), SITE(22672), t35216, uint32_t(1)); }); });
return ({ Value t35219 = ({ const Value t35217[] = {q2_18514}; call(G.farOf_43, undefined, t35217, uint32_t(1)); }); add(t35219, ({ const Value t35218[] = {q2_18514, Value((-1.0))}; call(G.railOff_797, undefined, t35218, uint32_t(2)); })); });
}
Value w2021(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; return Value(f2021(c[0], world_17095)); }
// tone3 49886
Value f2114(Value z_19100, Value q2_19101, Box* ground4_17179, Box* L2_17146, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(q2_19101)) q2_19101 = ground4_17179->v; 
return ({ const Value t36718[] = {q2_19101, get(L2_17146->v, NM(305), SITE(23530)), Value(f2113(z_19100, airy2_17184, L2_17146, st4_17096, here3_17117))}; call(G.mixc_1313, undefined, t36718, uint32_t(3)); });
}
Value w2114(const Call& c) { (void)c; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_17096 = c.fn->held_()[3]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2114(c[0], c[1], ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117)); }
// function 53207
Value w2189(const Call& c) { (void)c;   const Value laneZ3_17326 = c.fn->held_()[0]; Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_17095 = c.fn->held_()[2]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17094 = c.fn->held_()[6]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value st4_17096 = c.fn->held_()[35]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value o_19446 = c[0]; 
return listed({f2188(o_19446, world_17095), Value(function(w2190, "", 0, {Value(reinterpret_cast<uint64_t>(ride4_17329), 0), o_19446, laneZ3_17326, world_17095, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(bore_17153), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(onGround_17152), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), Value(reinterpret_cast<uint64_t>(eye3_17118), 0), Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(rests_17097), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0)}, 2))});
}
// function 56820
Value w2261(const Call& c) { (void)c;   const Value c2_19827 = c.fn->held_()[0];  Value p_19859 = c[0]; Value i_19860 = c[1]; 
return ({ const Value t38059 = c2_19827; const Value t38060 = element(t38059, (truthy(i_19860) ? TX(87) : TX(88))); ({ const Value t38061[] = {element(p_19859, 0.0), element(p_19859, 1.0)}; call(t38060, t38059, t38061, uint32_t(2)); }); });
}
// at11 57074
Value f2279(double e_20036, Value Y_20024, Value K_20016, Value i0_20019, Value dx_20022, Value z_20018, Value n3_20017) { 
return ({ const Value t38324 = element(Y_20024, e_20036); !t38324.none() ? t38324 : ({ const Value t38320 = K_20016; ({ const Value t38321[] = {element(({ const Value t38322 = get(K_20016, NM(62), SITE(24654)); ({ const Value t38323[] = {Value((num(add(i0_20019, Value(e_20036))) * num(dx_20022))), z_20018, add(Value(700.0), n3_20017)}; invoke(t38322, NM(338), SITE(24655), t38323, uint32_t(3)); }); }), 0.0), z_20018}; invoke(t38320, NM(261), SITE(24656), t38321, uint32_t(2)); }); }); });
}
// r 58562
Value f2323(double q3_20361, Value sd_20344, Box* j_20351, Value n3_20333) { Globals& G = *now_; 
return ({ const Value t38992[] = {sd_20344, Value((1795.0 + q3_20361)), j_20351->v, n3_20333}; call(G.hash_29, undefined, t38992, uint32_t(4)); });
}
// r 58654
Value f2334(double q3_20476, Value sd_20463, Box* g_20467, Value n3_20453) { Globals& G = *now_; 
return ({ const Value t39184[] = {sd_20463, Value((1830.0 + q3_20476)), g_20467->v, n3_20453}; call(G.hash_29, undefined, t39184, uint32_t(4)); });
}
// function 63734
Value w2430(const Call& c) { Globals& G = *now_; (void)c;   Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H5_21066 = num(c.fn->held_()[1]); const double W6_21064 = num(c.fn->held_()[2]);  Value K3_21083 = c[0]; Value P15_21084 = c[1]; 
return f2429(K3_21083, P15_21084, ({ const Value t40577[] = {K3_21083, Value(double(i32(num(g_21061->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1652, undefined, t40577, uint32_t(3)); }), H5_21066, W6_21064);
}
// G14 66296
double f2504(double n3_21575, double a2_21576, Value world_21551) { Globals& G = *now_; 
return (60.0 * num(({ const Value t41701[] = {get(world_21551, NM(72), SITE(26696)), Value((1821.0 + n3_21575)), Value((a2_21576 * 1.7))}; call(G.noise_30, undefined, t41701, uint32_t(3)); })));
}
// y 66342
Value f2507(Value X_21612, Value z_21613, Value PY_21599, Value world_21600) { 
return ({ const Value t41759[] = {({ const Value t41760 = world_21600; ({ const Value t41761[] = {X_21612}; invoke(t41760, NM(338), SITE(26757), t41761, uint32_t(1)); }); }), z_21613}; call(PY_21599, undefined, t41759, uint32_t(2)); });
}
// function 71961
Value w2714(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23385 = c.fn->held_()[0];  Value j_23401 = c[0]; 
return ({ const Value t45514[] = {get(get(K_23385, NM(90), SITE(28896)), NM(72), SITE(28897)), Value(2551.0), j_23401}; call(G.hash_29, undefined, t45514, uint32_t(3)); });
}
// function 72043
Value w2724(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23469 = c.fn->held_()[0]; const Value y_23470 = c.fn->held_()[1]; const double m3_23460 = num(c.fn->held_()[2]); const Value ink_23464 = c.fn->held_()[3];  Value K2_23476 = c[0]; 
return ({ const Value t45599[] = {K2_23476, x_23469, y_23470, Value(m3_23460), ink_23464}; call(G.pen4_1916, undefined, t45599, uint32_t(5)); });
}
// dress2 77757
Value f2766(Value K_23931, Value o_23932, Value z_23933, Value H5_23934) { Globals& G = *now_; 
if ((f2252(K_23931, o_23932, z_23933, H5_23934) || !truthy(({ const Value t46515 = G.DRESSED2_2201; ({ const Value t46516[] = {get(o_23932, NM(107), SITE(29534))}; invoke(t46515, NM(10), SITE(29535), t46516, uint32_t(1)); }); })))) {
return undefined;
}
const Value t46517 = K_23931; needObject(t46517); Value L2_23935 = get(t46517, NM(190), SITE(29536)); double id_23936 = std::fabs(num(({ const Value t46518 = get(o_23932, NM(1), SITE(29537)); truthy(t46518) ? t46518 : Value(0.0); })));
if (equal(get(o_23932, NM(107), SITE(29538)), TX(1908))) {
(void)f2767(1.0, Value(function(w2770, "", 3, {Value(id_23936)}, 2)), K_23931, o_23932, z_23933, H5_23934);
} else {
if (equal(get(o_23932, NM(107), SITE(29539)), TX(1909))) {
(void)f2767(1.0, Value(function(w2771, "", 3, {}, 2)), K_23931, o_23932, z_23933, H5_23934);
} else {
(void)f2767(0.0, Value(function(w2772, "", 3, {o_23932, Value(id_23936), L2_23935, z_23933, K_23931}, 2)), K_23931, o_23932, z_23933, H5_23934);
}
}
return undefined;
}
Value w2766(const Call& c) { (void)c;  return Value(f2766(c[0], c[1], c[2], c[3])); }
// ground4 78428
Value f2813(double X_24306, Value PY_24298, Value K_24280, Value z_24282) { 
return add(({ const Value t47242[] = {({ const Value t47243 = get(K_24280, NM(62), SITE(29951)); ({ const Value t47244[] = {Value(X_24306), z_24282}; invoke(t47243, NM(6), SITE(29952), t47244, uint32_t(2)); }); }), z_24282}; call(PY_24298, undefined, t47242, uint32_t(2)); }), Value(1.0));
}
// spanishhouse 78552
Value f2821(Value K_24400, Value P14_24401, Value r_24402, Value mat5_24403, Value i_24404, Value W6_24405, Value X_24406) { Globals& G = *now_; 
const Value t47469 = K_24400; needObject(t47469); Value L2_24407 = get(t47469, NM(190), SITE(30025)); Value w_24408 = add(W6_24405, Value(0.03)); double kind3_24409 = double(i32((num(({ const Value t47470[] = {Value(1.0)}; call(r_24402, undefined, t47470, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two6_24410 = (!(kind3_24409 == 3.0) && less(({ const Value t47471[] = {Value(2.0)}; call(r_24402, undefined, t47471, uint32_t(1)); }), Value(0.72), 0)); double h4_24411 = (two6_24410 ? 6.6 : 3.8); Value wall4_24412 = ({ const Value t47472[] = {({ Value t47474 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t47474, double(i32((num(({ const Value t47473[] = {Value(3.0)}; call(r_24402, undefined, t47473, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47472, uint32_t(1)); }); Value wood4_24413 = ({ const Value t47475[] = {({ Value t47477 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t47477, double(i32((num(({ const Value t47476[] = {Value(4.0)}; call(r_24402, undefined, t47476, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47475, uint32_t(1)); }); Value tile_24414 = ({ const Value t47478[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_24403, undefined, t47478, uint32_t(1)); }); bool big3_24415 = less(get(P14_24401, NM(191), SITE(30026)), Value(4.0), 1); Value sh2_24416 = ({ const Value t47479[] = {({ Value t47481 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t47481, double(i32((num(({ const Value t47480[] = {Value(5.0)}; call(r_24402, undefined, t47480, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47479, uint32_t(1)); });
if ((kind3_24409 == 4.0)) {
{
(void)({ const Value t47482 = P14_24401; ({ const Value t47483[] = {Value(0.0), Value(0.0), w_24408, Value(3.0), wall4_24412}; invoke(t47482, NM(204), SITE(30027), t47483, uint32_t(5)); }); });
(void)({ const Value t47484 = P14_24401; ({ const Value t47485[] = {Value((-0.05)), Value(2.9), add(w_24408, Value(0.1)), Value(0.35), tile_24414}; invoke(t47484, NM(204), SITE(30028), t47485, uint32_t(5)); }); });
double x_24417 = (num(w_24408) * 0.5);
(void)({ const Value t47486 = P14_24401; ({ const Value t47487[] = {listed({listed({Value((x_24417 - 1.3)), Value(0.0)}), listed({Value((x_24417 - 1.3)), Value(2.3)}), listed({Value((x_24417 - 1.2)), Value(3.6), Value(x_24417), Value(3.7)}), listed({Value((x_24417 + 1.2)), Value(3.6), Value((x_24417 + 1.3)), Value(2.3)}), listed({Value((x_24417 + 1.3)), Value(0.0)})}), wall4_24412}; invoke(t47486, NM(456), SITE(30029), t47487, uint32_t(2)); }); });
(void)({ const Value t47488 = P14_24401; ({ const Value t47489[] = {listed({listed({Value((x_24417 - 0.95)), Value(0.0)}), listed({Value((x_24417 - 0.95)), Value(2.2)}), listed({Value((x_24417 - 0.9)), Value(3.1), Value(x_24417), Value(3.15)}), listed({Value((x_24417 + 0.9)), Value(3.1), Value((x_24417 + 0.95)), Value(2.2)}), listed({Value((x_24417 + 0.95)), Value(0.0)})}), ({ const Value t47490[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_24403, undefined, t47490, uint32_t(1)); })}; invoke(t47488, NM(456), SITE(30030), t47489, uint32_t(2)); }); });
(void)({ const Value t47491 = P14_24401; ({ const Value t47492[] = {({ const Value t47493 = global(NM(126), SITE(30031)); ({ const Value t47494[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2822, "", 2, {Value(x_24417)}, 2))}; invoke(t47493, NM(127), SITE(30032), t47494, uint32_t(2)); }); }), ({ const Value t47495[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_24403, undefined, t47495, uint32_t(1)); }), Value(1.0)}; invoke(t47491, NM(205), SITE(30033), t47492, uint32_t(3)); }); });
{ double e_24420 = 0.0;
for (; (e_24420 < 7.0); (e_24420 = (e_24420 + 1.0))) {
(void)({ const Value t47497 = P14_24401; ({ const Value t47498[] = {({ const Value t47499[] = {Value(({ double t47500 = (num(i_24404) * 7.0); (t47500 + e_24420); })), Value((0.7 + ((e_24420 * num(w_24408)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t47501[] = {Value((30.0 + e_24420))}; call(r_24402, undefined, t47501, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t47499, uint32_t(7)); }), ({ const Value t47502[] = {(truthy(Jmod(e_24420, 3.0)) ? listed({Value(98.0), Value(124.0), Value(72.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_24403, undefined, t47502, uint32_t(1)); }), Value(false)}; invoke(t47497, NM(203), SITE(30034), t47498, uint32_t(3)); }); });
} }
(void)({ double t47504 = (num(w_24408) * 0.16); f2761(K_24400, P14_24401, Value(t47504), Value(8.0), i_24404, ({ const Value t47503[] = {G.LEAF2_2213}; call(mat5_24403, undefined, t47503, uint32_t(1)); }), TX(1916)); });
}
} else {
{
(void)({ const Value t47505 = P14_24401; ({ const Value t47506[] = {Value(0.0), Value(0.0), w_24408, Value(h4_24411), wall4_24412}; invoke(t47505, NM(204), SITE(30035), t47506, uint32_t(5)); }); });
if (less(({ const Value t47507[] = {Value(6.0)}; call(r_24402, undefined, t47507, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_24421 = 0.0;
for (; ({ double t47509 = e_24421; (t47509 < ((num(w_24408) / 1.6) - 1.0)); }); (e_24421 = (e_24421 + 1.0))) {
(void)({ const Value t47510 = P14_24401; ({ const Value t47511[] = {Value((0.2 + (e_24421 * 1.6))), Value(h4_24411), Value(0.8), Value(0.6), wall4_24412}; invoke(t47510, NM(204), SITE(30036), t47511, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t47512 = P14_24401; ({ const Value t47513[] = {listed({listed({Value((-0.4)), Value((h4_24411 - 0.1))}), listed({Value(0.8), Value((h4_24411 + 1.9))}), listed({Value((num(w_24408) - 0.8)), Value((h4_24411 + 1.9))}), listed({add(w_24408, Value(0.4)), Value((h4_24411 - 0.1))})}), (less(({ const Value t47515[] = {Value(7.0)}; call(r_24402, undefined, t47515, uint32_t(1)); }), Value(0.6), 0) ? tile_24414 : ({ const Value t47514[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_24403, undefined, t47514, uint32_t(1)); }))}; invoke(t47512, NM(203), SITE(30037), t47513, uint32_t(2)); }); });
}
if (big3_24415) {
{ double e_24422 = 0.0;
for (; (e_24422 < 5.0); (e_24422 = (e_24422 + 1.0))) {
(void)({ const Value t47517 = P14_24401; ({ const Value t47518[] = {({ const Value t47519[] = {Value(({ double t47520 = (num(i_24404) * 9.0); (t47520 + e_24422); })), Value((num(w_24408) * num(({ const Value t47521[] = {Value((40.0 + e_24422))}; call(r_24402, undefined, t47521, uint32_t(1)); })))), Value((h4_24411 * num(({ const Value t47522[] = {Value((45.0 + e_24422))}; call(r_24402, undefined, t47522, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t47519, uint32_t(7)); }), ({ const Value t47523[] = {K_24400, Value(0.06)}; call(G.dark2_2219, undefined, t47523, uint32_t(2)); }), Value(false)}; invoke(t47517, NM(203), SITE(30038), t47518, uint32_t(3)); }); });
} }
}
if ((kind3_24409 == 1.0)) {
{ double e_24423 = 0.0;
for (; (e_24423 < 3.0); (e_24423 = (e_24423 + 1.0))) {
{
double x_24424 = ((num(w_24408) * (e_24423 + 0.5)) / 3.0);
(void)({ const Value t47525 = P14_24401; ({ const Value t47526[] = {listed({listed({Value((x_24424 - 1.0)), Value(0.0)}), listed({Value((x_24424 - 1.0)), Value(1.9)}), listed({Value((x_24424 - 1.0)), Value(2.8), Value(x_24424), Value(2.85)}), listed({Value((x_24424 + 1.0)), Value(2.8), Value((x_24424 + 1.0)), Value(1.9)}), listed({Value((x_24424 + 1.0)), Value(0.0)})}), ({ const Value t47527 = K_24400; ({ const Value t47528[] = {({ const Value t47529 = K_24400; ({ const Value t47530[] = {({ const Value t47531 = L2_24407; ({ const Value t47532[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t47531, NM(229), SITE(30039), t47532, uint32_t(1)); }); }), G.WARM15_2210, Value((0.6 * num(get(L2_24407, NM(179), SITE(30040)))))}; invoke(t47529, NM(189), SITE(30041), t47530, uint32_t(3)); }); })}; invoke(t47527, NM(188), SITE(30042), t47528, uint32_t(1)); }); })}; invoke(t47525, NM(456), SITE(30043), t47526, uint32_t(2)); }); });
}
} }
} else {
{
double x_24425 = (num(w_24408) * (0.2 + (0.1 * num(({ const Value t47533[] = {Value(8.0)}; call(r_24402, undefined, t47533, uint32_t(1)); })))));
(void)({ const Value t47534 = P14_24401; ({ const Value t47535[] = {Value((x_24425 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_24413}; invoke(t47534, NM(204), SITE(30044), t47535, uint32_t(5)); }); });
if (less(({ const Value t47536[] = {Value(9.0)}; call(r_24402, undefined, t47536, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_24426 = (num(w_24408) * 0.5); double b_24427 = (num(w_24408) * 0.4);
(void)({ const Value t47537 = P14_24401; ({ const Value t47538[] = {Value(a2_24426), Value(0.5), Value(b_24427), Value(1.8), ({ const Value t47539[] = {K_24400, ({ const Value t47540[] = {Value(10.0)}; call(r_24402, undefined, t47540, uint32_t(1)); })}; call(G.glass_2225, undefined, t47539, uint32_t(2)); })}; invoke(t47537, NM(204), SITE(30045), t47538, uint32_t(5)); }); });
(void)({ const Value t47541 = P14_24401; ({ const Value t47542[] = {listed({listed({Value((a2_24426 - 0.2)), Value(2.5)}), listed({Value((a2_24426 - 0.5)), Value(2.0)}), listed({Value(((a2_24426 + b_24427) + 0.5)), Value(2.0)}), listed({Value(((a2_24426 + b_24427) + 0.2)), Value(2.5)})}), ({ const Value t47543[] = {({ Value t47545 = G.SHADE_2149; element(t47545, double(i32((num(({ const Value t47544[] = {Value(11.0)}; call(r_24402, undefined, t47544, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47543, uint32_t(1)); })}; invoke(t47541, NM(203), SITE(30046), t47542, uint32_t(2)); }); });
(void)({ const Value t47546 = P14_24401; ({ const Value t47547[] = {({ Value t47549 = listed({TX(1934), TX(1935), TX(1936), TX(1937), TX(1938), TX(1939), TX(1940)}); element(t47549, double(i32((num(({ const Value t47548[] = {Value(12.0)}; call(r_24402, undefined, t47548, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_24426 + (b_24427 / 2.0))), Value(2.66), Value(0.5), ({ const Value t47550[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_24403, undefined, t47550, uint32_t(1)); })}; invoke(t47546, NM(60), SITE(30047), t47547, uint32_t(5)); }); });
}
} else {
for (Walk t47551(listed({Value(0.52), Value(0.78)})); t47551.next();) { Value q2_24428 = t47551.now();
{
(void)({ const Value t47552 = P14_24401; ({ const Value t47553[] = {Value((num(w_24408) * num(q2_24428))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t47554[] = {K_24400, ({ const Value t47555[] = {i_24404, Value(double(i32((num(q2_24428) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47555, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47554, uint32_t(2)); })}; invoke(t47552, NM(204), SITE(30048), t47553, uint32_t(5)); }); });
(void)({ const Value t47556 = P14_24401; ({ const Value t47557[] = {Value(((num(w_24408) * num(q2_24428)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh2_24416}; invoke(t47556, NM(204), SITE(30049), t47557, uint32_t(5)); }); });
(void)({ const Value t47558 = P14_24401; ({ const Value t47559[] = {Value(((num(w_24408) * num(q2_24428)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh2_24416}; invoke(t47558, NM(204), SITE(30050), t47559, uint32_t(5)); }); });
}
}
}
}
}
if (two6_24410) {
{
for (Walk t47560(listed({Value(0.18), Value(0.46), Value(0.74)})); t47560.next();) { Value q2_24429 = t47560.now();
{
(void)({ const Value t47561 = P14_24401; ({ const Value t47562[] = {Value((num(w_24408) * num(q2_24429))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t47563[] = {K_24400, ({ const Value t47564[] = {i_24404, Value(double(i32((num(q2_24429) * 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47564, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47563, uint32_t(2)); })}; invoke(t47561, NM(204), SITE(30051), t47562, uint32_t(5)); }); });
if (big3_24415) {
{
(void)({ const Value t47565 = P14_24401; ({ const Value t47566[] = {Value(((num(w_24408) * num(q2_24429)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh2_24416}; invoke(t47565, NM(204), SITE(30052), t47566, uint32_t(5)); }); });
(void)({ const Value t47567 = P14_24401; ({ const Value t47568[] = {Value(((num(w_24408) * num(q2_24429)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh2_24416}; invoke(t47567, NM(204), SITE(30053), t47568, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t47569[] = {Value(13.0)}; call(r_24402, undefined, t47569, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_24430 = 0.3; double b_24431 = (num(w_24408) - 0.3);
(void)({ const Value t47570 = P14_24401; ({ const Value t47571[] = {listed({listed({listed({Value(a2_24430), Value(3.3)}), listed({Value(a2_24430), Value(3.0)})}), listed({listed({Value(b_24431), Value(3.3)}), listed({Value(b_24431), Value(3.0)})})}), wood4_24413, Value(2.0)}; invoke(t47570, NM(205), SITE(30054), t47571, uint32_t(3)); }); });
(void)({ const Value t47572 = P14_24401; ({ const Value t47573[] = {Value(a2_24430), Value(3.1), Value((b_24431 - a2_24430)), Value(0.24), wood4_24413}; invoke(t47572, NM(204), SITE(30055), t47573, uint32_t(5)); }); });
(void)({ const Value t47574 = P14_24401; ({ const Value t47575[] = {({ Arr* t47576 = array(2); t47576->push(listed({listed({Value(a2_24430), Value(4.2)}), listed({Value(b_24431), Value(4.2)})})); spread(t47576, ({ const Value t47577 = global(NM(126), SITE(30056)); ({ const Value t47578[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w2823, "", 2, {Value(a2_24430), Value(b_24431)}, 2))}; invoke(t47577, NM(127), SITE(30057), t47578, uint32_t(2)); }); })); Value{t47576}; }), wood4_24413, Value(1.0)}; invoke(t47574, NM(205), SITE(30058), t47575, uint32_t(3)); }); });
(void)({ const Value t47579 = P14_24401; ({ const Value t47580[] = {({ const Value t47581 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t47582[] = {Value(function(w2824, "", 1, {Value(a2_24430), Value(b_24431)}, 2))}; invoke(t47581, NM(41), SITE(30059), t47582, uint32_t(1)); }); }), wood4_24413, Value(Jmax(1.2, (0.13 * num(get(P14_24401, NM(191), SITE(30060))))))}; invoke(t47579, NM(205), SITE(30061), t47580, uint32_t(3)); }); });
(void)({ const Value t47583 = P14_24401; ({ const Value t47584[] = {listed({listed({Value((a2_24430 - 0.3)), Value(5.9)}), listed({Value(a2_24430), Value(6.5)}), listed({Value(b_24431), Value(6.5)}), listed({Value((b_24431 + 0.3)), Value(5.9)})}), wood4_24413}; invoke(t47583, NM(203), SITE(30062), t47584, uint32_t(2)); }); });
if (less(({ const Value t47585[] = {Value(14.0)}; call(r_24402, undefined, t47585, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_24435 = 0.0;
for (; (e_24435 < 4.0); (e_24435 = (e_24435 + 1.0))) {
(void)({ const Value t47587 = P14_24401; ({ const Value t47588[] = {({ const Value t47589[] = {add(i_24404, Value(e_24435)), Value(((a2_24430 + 1.0) + ((e_24435 * ((b_24431 - a2_24430) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t47589, uint32_t(7)); }), ({ const Value t47590[] = {(truthy(double(i32(e_24435) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(104.0), Value(132.0), Value(78.0)}))}; call(mat5_24403, undefined, t47590, uint32_t(1)); }), Value(false)}; invoke(t47587, NM(203), SITE(30063), t47588, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t47591[] = {Value(15.0)}; call(r_24402, undefined, t47591, uint32_t(1)); }), Value(0.4), 0) && less(get(L2_24407, NM(179), SITE(30064)), Value(0.8), 0))) {
(void)({ const Value t47592[] = {K_24400, add(X_24406, Value((num(w_24408) * 0.4))), i_24404, made(SHAPE(2), {(less(({ const Value t47593[] = {Value(16.0)}; call(r_24402, undefined, t47593, uint32_t(1)); }), Value(0.4), 0) ? TX(847) : TX(48)), Value((less(({ const Value t47594[] = {Value(17.0)}; call(r_24402, undefined, t47594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2250, undefined, t47592, uint32_t(4)); });
}
(void)({ const Value t47595[] = {K_24400, P14_24401, listed({listed({Value((num(w_24408) * 0.34)), Value(2.7)})}), G.WARM15_2210, Value(1.0), Value(2.2)}; call(G.lampRow_1966, undefined, t47595, uint32_t(6)); });
return undefined;
}
Value w2821(const Call& c) { (void)c;  return Value(f2821(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// has 81625
Value w2856(const Call& c) { (void)c;   const Value free4_24726 = c.fn->held_()[0]; Box* S37_24693 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_24724 = c.fn->held_()[2]; const Value under9_24700 = c.fn->held_()[3];  Value o_24727 = c[0]; 
return ({ const bool t48589 = !!truthy(({ Value t48583; t48583 = ({ const Value t48584 = free4_24726; if (t48584.none()) goto L48582; ({ const Value t48585[] = {o_24727}; invoke(t48584, NM(10), SITE(30674), t48585, uint32_t(1)); }); }); L48582: t48583; })); t48589 ? Value(t48589) : ({ const bool t48588 = less(element(get(S37_24693->v, NM(80), SITE(30675)), k_24724), Value(0.97), 3); !t48588 ? Value(t48588) : ({ const Value t48586 = element(under9_24700, k_24724); ({ const Value t48587[] = {o_24727}; invoke(t48586, NM(10), SITE(30676), t48587, uint32_t(1)); }); }); }); });
}
// scene 83154
Value f2876(Value K_24872, Value Q_24873, Value U2_24874, Value what_24875, double X_24876, double z_24877, Value r_24878, Value i_24879, Value kiosk_24880) { Globals& G = *now_; 
double m3_24881 = ({ Value t48738 = get(K_24872, NM(154), SITE(30784)); (num(t48738) / num(add(Value(z_24877), get(K_24872, NM(249), SITE(30785))))); }); Value P14_24882 = ({ const Value t48739[] = {K_24872, ({ const Value t48740 = K_24872; ({ const Value t48741[] = {Value(X_24876), Value(z_24877)}; invoke(t48740, NM(260), SITE(30786), t48741, uint32_t(2)); }); }), ({ const Value t48742 = K_24872; ({ const Value t48743[] = {add(({ const Value t48744 = Q_24873; ({ const Value t48745[] = {Value(X_24876)}; invoke(t48744, NM(336), SITE(30787), t48745, uint32_t(1)); }); }), Value(0.3)), Value(z_24877)}; invoke(t48742, NM(261), SITE(30788), t48743, uint32_t(2)); }); }), Value(m3_24881), ({ const Value t48746 = K_24872; ({ const Value t48747[] = {({ const Value t48748 = K_24872; ({ const Value t48749[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_24872, NM(190), SITE(30789)), NM(179), SITE(30790))}; invoke(t48748, NM(189), SITE(30791), t48749, uint32_t(3)); }); }), Value(0.6)}; invoke(t48746, NM(188), SITE(30792), t48747, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48739, uint32_t(5)); });
(void)({ const double t48750 = 0.8; set(get(K_24872, NM(99), SITE(30793)), NM(135), Value(t48750), SITE(30794)); t48750; });
Value col_24884 = Value(function(w2878, "col", 1, {K_24872}, 2));
Value E2_24885 = made(SHAPE(443), {K_24872, Q_24873, U2_24874, Value(X_24876), Value(z_24877), r_24878, i_24879, get(K_24872, NM(94), SITE(30795)), get(U2_24874, NM(891), SITE(30796)), Value((less(get(K_24872, NM(68), SITE(30797)), Value(6.8), 1) && less(get(K_24872, NM(68), SITE(30798)), Value(21.2), 0))), Value(m3_24881), P14_24882, col_24884, Value(function(w2880, "who", 2, {K_24872, Value(X_24876), Value(z_24877), Q_24873, i_24879}, 2)), Value(function(w2881, "fig", 3, {K_24872, Value(z_24877), Q_24873, i_24879}, 2)), Value(function(w2882, "put", 5, {U2_24874, Value(X_24876), Value(z_24877)}, 2)), Value(function(w2884, "tree", 5, {U2_24874, Value(X_24876), Value(z_24877)}, 2)), Value(function(w2885, "kiosk", 1, {U2_24874, Value(X_24876), Value(z_24877), kiosk_24880}, 2))});
(void)({ const Value t48751 = G.ITEMS_2404; const Value t48752 = element(t48751, what_24875); ({ const Value t48753[] = {E2_24885}; call(t48752, t48751, t48753, uint32_t(1)); }); });
return undefined;
}
// function 84021
Value w2986(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1];   
return f2997(K_25474, Q_25475, 48.0, 1.0, 4.2, 74.0);
}
// garden 84325
Value f3009(Value K_25665, Value Q_25666, double z_25667, double share6_25668) { Globals& G = *now_; 
double G14_25669 = (9.0 + (z_25667 * 0.02)); const Value t50621 = listOf(({ const Value t50620[] = {K_25665, Value(z_25667), Value(10.0)}; call(G.span3_2414, undefined, t50620, uint32_t(3)); })); Value x02_25670 = element(t50621, 0.0); Value x12_25671 = element(t50621, 1.0);
{ Box* i_25672 = box(Value(std::floor((num(x02_25670) / G14_25669))));
for (bool t50622 = false;; t50622 = true) { if (t50622) { i_25672 = box(i_25672->v); (i_25672->v = Value((num(i_25672->v) + 1.0)));
 } if (!({ Value t50623 = i_25672->v; less(t50623, Value(std::ceil((num(x12_25671) / G14_25669))), 2); })) break;
{

if (less(f3010(0.0, Q_25666, z_25667, i_25672), Value(share6_25668), 1)) {
continue;
}
double X_25674 = (num(({ Value t50624 = i_25672->v; add(t50624, f3010(1.0, Q_25666, z_25667, i_25672)); })) * G14_25669); double sd_25675 = double(i32((num(f3010(2.0, Q_25666, z_25667, i_25672)) * 9.0)) | i32(0.0)); double w_25676 = (6.0 + Jmod(sd_25675, 4.0)); double h4_25677 = (8.0 + Jmod(sd_25675, 5.0));
if ((less(Value(X_25674), add(({ const Value t50625 = Q_25666; ({ const Value t50626[] = {Value(z_25667)}; invoke(t50625, NM(100), SITE(31930), t50626, uint32_t(1)); }); }), Value(8.0)), 0) || (X_25674 > (num(({ const Value t50627 = Q_25666; ({ const Value t50628[] = {Value(z_25667)}; invoke(t50627, NM(169), SITE(31931), t50628, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t50629[] = {K_25665, glue({TX(2005), Value(w_25676), TX(470), Value(h4_25677), TX(470), Value(sd_25675)}), Value((w_25676 * 1.5)), Value((-0.3)), Value(((h4_25677 * 1.25) + 1.0)), ({ const Value t50630 = K_25665; ({ const Value t50631[] = {Value(X_25674), Value(z_25667)}; invoke(t50630, NM(260), SITE(31932), t50631, uint32_t(2)); }); }), ({ const Value t50632 = K_25665; ({ const Value t50633[] = {({ const Value t50634 = Q_25666; ({ const Value t50635[] = {Value(X_25674)}; invoke(t50634, NM(336), SITE(31933), t50635, uint32_t(1)); }); }), Value(z_25667)}; invoke(t50632, NM(261), SITE(31934), t50633, uint32_t(2)); }); }), Value(({ Value t50636 = get(K_25665, NM(154), SITE(31935)); (num(t50636) / num(add(Value(z_25667), get(K_25665, NM(249), SITE(31936))))); })), Value(function(w3011, "", 1, {Value(w_25676), Value(h4_25677), Value(sd_25675)}, 2))}; call(G.lay_5622, undefined, t50629, uint32_t(9)); });
}
} }
return undefined;
}
// molten 84549
Value f3029(Value K_25843, Value Q_25844, double z_25845) { Globals& G = *now_; 
if (truthy(get(K_25843, NM(1557), SITE(32220)))) {
{
(void)({ const Value t51112 = K_25843; ({ const Value t51113[] = {TX(2013), made(SHAPE(455), {Value(z_25845)})}; invoke(t51112, NM(1557), SITE(32221), t51113, uint32_t(2)); }); });
return undefined;
}
}
const Value t51114 = K_25843; needObject(t51114); Value c2_25846 = get(t51114, NM(99), SITE(32222)); Value time_25847 = get(t51114, NM(94), SITE(32223)); const Value t51116 = listOf(({ const Value t51115[] = {K_25843, Value(z_25845), Value(9.0)}; call(G.span3_2414, undefined, t51115, uint32_t(3)); })); Value x02_25848 = element(t51116, 0.0); Value x12_25849 = element(t51116, 1.0); double a2_25850 = Jmax(num(x02_25848), num(add(({ const Value t51117 = Q_25844; ({ const Value t51118[] = {Value(z_25845)}; invoke(t51117, NM(100), SITE(32224), t51118, uint32_t(1)); }); }), Value(6.0)))); double b_25851 = Jmin(num(x12_25849), (num(({ const Value t51119 = Q_25844; ({ const Value t51120[] = {Value(z_25845)}; invoke(t51119, NM(169), SITE(32225), t51120, uint32_t(1)); }); })) - 6.0));
if ((b_25851 <= a2_25850)) {
return undefined;
}
double m3_25853 = ({ Value t51121 = get(K_25843, NM(154), SITE(32226)); (num(t51121) / num(add(Value(z_25845), get(K_25843, NM(249), SITE(32227))))); }); double h4_25854 = Jmax(2.4, (2.2 * m3_25853)); Value g_25855 = ({ const Value t51122 = c2_25846; ({ const Value t51123[] = {Value(0.0), Value((num(f3030(get(K_25843, NM(81), SITE(32228)), K_25843, Q_25844, z_25845)) - (26.0 * m3_25853))), Value(0.0), add(f3030(get(K_25843, NM(81), SITE(32229)), K_25843, Q_25844, z_25845), Value(h4_25854))}; invoke(t51122, NM(225), SITE(32230), t51123, uint32_t(4)); }); });
(void)({ const Value t51124 = g_25855; ({ const Value t51125[] = {Value(0.0), ({ const Value t51126 = K_25843; ({ const Value t51127[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t51126, NM(188), SITE(32231), t51127, uint32_t(2)); }); })}; invoke(t51124, NM(226), SITE(32232), t51125, uint32_t(2)); }); });
(void)({ const Value t51128 = g_25855; ({ const Value t51129[] = {Value(1.0), ({ const Value t51130 = K_25843; ({ const Value t51131[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t51130, NM(188), SITE(32233), t51131, uint32_t(2)); }); })}; invoke(t51128, NM(226), SITE(32234), t51129, uint32_t(2)); }); });
(void)({ const Value t51132 = g_25855; set(c2_25846, NM(49), t51132, SITE(32235)); t51132; });
(void)({ const Value t51133 = c2_25846; ({ const Value t51134[] = {({ const Value t51135 = K_25843; ({ const Value t51136[] = {Value(a2_25850), Value(z_25845)}; invoke(t51135, NM(260), SITE(32236), t51136, uint32_t(2)); }); }), Value((num(f3030(get(K_25843, NM(81), SITE(32237)), K_25843, Q_25844, z_25845)) - (26.0 * m3_25853))), Value(({ Value t51141 = ({ const Value t51137 = K_25843; ({ const Value t51138[] = {Value(b_25851), Value(z_25845)}; invoke(t51137, NM(260), SITE(32238), t51138, uint32_t(2)); }); }); (num(t51141) - num(({ const Value t51139 = K_25843; ({ const Value t51140[] = {Value(a2_25850), Value(z_25845)}; invoke(t51139, NM(260), SITE(32239), t51140, uint32_t(2)); }); }))); })), Value(((26.0 * m3_25853) + h4_25854))}; invoke(t51133, NM(235), SITE(32240), t51134, uint32_t(4)); }); });
(void)({ const Value t51142 = c2_25846; invoke(t51142, NM(132), SITE(32241), nullptr, uint32_t(0)); });
(void)({ const Value t51143 = c2_25846; ({ const Value t51144[] = {({ const Value t51145 = K_25843; ({ const Value t51146[] = {Value(a2_25850), Value(z_25845)}; invoke(t51145, NM(260), SITE(32242), t51146, uint32_t(2)); }); }), f3030(Value(a2_25850), K_25843, Q_25844, z_25845)}; invoke(t51143, NM(139), SITE(32243), t51144, uint32_t(2)); }); });
(void)({ const Value t51147 = c2_25846; ({ const Value t51148[] = {({ const Value t51149 = K_25843; ({ const Value t51150[] = {Value(b_25851), Value(z_25845)}; invoke(t51149, NM(260), SITE(32244), t51150, uint32_t(2)); }); }), f3030(Value(b_25851), K_25843, Q_25844, z_25845)}; invoke(t51147, NM(138), SITE(32245), t51148, uint32_t(2)); }); });
(void)({ const Value t51151 = c2_25846; ({ const Value t51152[] = {({ const Value t51153 = K_25843; ({ const Value t51154[] = {Value(b_25851), Value(z_25845)}; invoke(t51153, NM(260), SITE(32246), t51154, uint32_t(2)); }); }), add(f3030(Value(b_25851), K_25843, Q_25844, z_25845), Value(h4_25854))}; invoke(t51151, NM(138), SITE(32247), t51152, uint32_t(2)); }); });
(void)({ const Value t51155 = c2_25846; ({ const Value t51156[] = {({ const Value t51157 = K_25843; ({ const Value t51158[] = {Value(a2_25850), Value(z_25845)}; invoke(t51157, NM(260), SITE(32248), t51158, uint32_t(2)); }); }), add(f3030(Value(a2_25850), K_25843, Q_25844, z_25845), Value(h4_25854))}; invoke(t51155, NM(138), SITE(32249), t51156, uint32_t(2)); }); });
(void)({ const Value t51161 = ({ const Value t51159 = K_25843; ({ const Value t51160[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t51159, NM(188), SITE(32250), t51160, uint32_t(1)); }); }); set(c2_25846, NM(49), t51161, SITE(32251)); t51161; });
(void)({ const Value t51162 = c2_25846; invoke(t51162, NM(134), SITE(32252), nullptr, uint32_t(0)); });
(void)({ const Value t51165 = ({ const Value t51163 = K_25843; ({ const Value t51164[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t51163, NM(188), SITE(32253), t51164, uint32_t(2)); }); }); set(c2_25846, NM(49), t51165, SITE(32254)); t51165; });
double off3_25856 = (num(time_25847) * 1.6);
{ double i_25858 = std::floor(((a2_25850 - off3_25856) / 7.0));
for (; (i_25858 < ((b_25851 - off3_25856) / 7.0)); (i_25858 = (i_25858 + 1.0))) {
{
Value r_25859 = ({ const Value t51167[] = {Value(3.0), Value(i_25858)}; call(G.hash_29, undefined, t51167, uint32_t(2)); });
if (less(r_25859, Value(0.6), 1)) {
continue;
}
double X_25860 = ((i_25858 * 7.0) + off3_25856);
if (((X_25860 < a2_25850) || ((X_25860 + 4.0) > b_25851))) {
continue;
}
(void)({ const Value t51168 = c2_25846; ({ const Value t51169[] = {({ const Value t51170 = K_25843; ({ const Value t51171[] = {Value(X_25860), Value(z_25845)}; invoke(t51170, NM(260), SITE(32255), t51171, uint32_t(2)); }); }), ({ Value t51173 = f3030(Value(X_25860), K_25843, Q_25844, z_25845); add(t51173, Value((h4_25854 * (0.2 + (0.5 * num(({ const Value t51172[] = {Value(4.0), Value(i_25858)}; call(G.hash_29, undefined, t51172, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_25859))) * m3_25853)), Value(Jmax(1.0, (0.4 * m3_25853)))}; invoke(t51168, NM(235), SITE(32256), t51169, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 84980
Value w3088(const Call& c) { Globals& G = *now_; (void)c;     Value x_26173 = c[0]; Value e_26174 = c[1]; 
return ({ const Value t51816[] = {Value(std::tan(({ Value t51818 = ({ const Value t51817[] = {e_26174, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t51817, uint32_t(3)); }); (num(t51818) * G.RAD8_2460); })))}; call(G.space_2464, undefined, t51816, uint32_t(1)); });
}
// earth 85061
Value f3099(Value c2_26231, double r_26232, Value li_26233) { Globals& G = *now_; 
(void)({ const Value t51894 = c2_26231; invoke(t51894, NM(54), SITE(32788), nullptr, uint32_t(0)); });
Value h4_26234 = ({ const Value t51895 = c2_26231; ({ const Value t51896[] = {Value(0.0), Value(0.0), Value((r_26232 * 0.9)), Value(0.0), Value(0.0), Value((r_26232 * 1.35))}; invoke(t51895, NM(236), SITE(32789), t51896, uint32_t(6)); }); });
(void)({ const Value t51897 = h4_26234; ({ const Value t51898[] = {Value(0.0), ({ const Value t51899[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css_1312, undefined, t51899, uint32_t(2)); })}; invoke(t51897, NM(226), SITE(32790), t51898, uint32_t(2)); }); });
(void)({ const Value t51900 = h4_26234; ({ const Value t51901[] = {Value(1.0), ({ const Value t51902[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css_1312, undefined, t51902, uint32_t(2)); })}; invoke(t51900, NM(226), SITE(32791), t51901, uint32_t(2)); }); });
(void)({ const Value t51903 = h4_26234; set(c2_26231, NM(49), t51903, SITE(32792)); t51903; });
(void)({ const Value t51904 = c2_26231; ({ const Value t51905[] = {Value(((-r_26232) * 1.4)), Value(((-r_26232) * 1.4)), Value((r_26232 * 2.8)), Value((r_26232 * 2.8))}; invoke(t51904, NM(235), SITE(32793), t51905, uint32_t(4)); }); });
(void)({ const Value t51906[] = {c2_26231, Value(r_26232)}; call(G.round7_2470, undefined, t51906, uint32_t(2)); });
(void)({ const Value t51907 = c2_26231; invoke(t51907, NM(54), SITE(32794), nullptr, uint32_t(0)); });
(void)({ const Value t51908 = c2_26231; invoke(t51908, NM(254), SITE(32795), nullptr, uint32_t(0)); });
(void)({ const Value t51910 = ({ const Value t51909[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css_1312, undefined, t51909, uint32_t(1)); }); set(c2_26231, NM(49), t51910, SITE(32796)); t51910; });
(void)({ const Value t51911 = c2_26231; ({ const Value t51912[] = {Value((-r_26232)), Value((-r_26232)), Value((2.0 * r_26232)), Value((2.0 * r_26232))}; invoke(t51911, NM(235), SITE(32797), t51912, uint32_t(4)); }); });
for (Walk t51913(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t51913.next();) { const Value t51914 = listOf(t51913.now()); Value x_26235 = element(t51914, 0.0); Value y_26236 = element(t51914, 1.0); Value w_26237 = element(t51914, 2.0); Value hh_26238 = element(t51914, 3.0); Value a2_26239 = element(t51914, 4.0); Value col_26240 = element(t51914, 5.0);
{
(void)({ const Value t51915 = c2_26231; invoke(t51915, NM(132), SITE(32798), nullptr, uint32_t(0)); });
{ double i_26241 = 0.0;
for (; (i_26241 <= 18.0); (i_26241 = (i_26241 + 1.0))) {
{
double t_26242 = ({ double t51917 = (i_26241 / 18.0); (t51917 * G.TAU45_2459); }); double k_26243 = (1.0 + (0.28 * num(({ const Value t51918[] = {Value(77.0), Value(double(i32((num(x_26235) * 90.0)) | i32(0.0))), Value((Jmod(i_26241, 18.0) * 0.8))}; call(G.noise_30, undefined, t51918, uint32_t(3)); }))));
double px3_26244 = (({ Value t51919 = add(x_26235, Value((((std::cos(t_26242) * num(w_26237)) * k_26243) * std::cos(num(a2_26239))))); (num(t51919) - (((std::sin(t_26242) * num(hh_26238)) * k_26243) * std::sin(num(a2_26239)))); }) * r_26232); double py2_26245 = (num(({ Value t51920 = add(y_26236, Value((((std::cos(t_26242) * num(w_26237)) * k_26243) * std::sin(num(a2_26239))))); add(t51920, Value((((std::sin(t_26242) * num(hh_26238)) * k_26243) * std::cos(num(a2_26239))))); })) * r_26232);
if (truthy(i_26241)) { (void)({ const Value t51921 = c2_26231; ({ const Value t51922[] = {Value(px3_26244), Value(py2_26245)}; invoke(t51921, NM(138), SITE(32799), t51922, uint32_t(2)); }); });
 } else { (void)({ const Value t51923 = c2_26231; ({ const Value t51924[] = {Value(px3_26244), Value(py2_26245)}; invoke(t51923, NM(139), SITE(32800), t51924, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t51926 = ({ const Value t51925[] = {col_26240, Value(0.9)}; call(G.css_1312, undefined, t51925, uint32_t(2)); }); set(c2_26231, NM(49), t51926, SITE(32801)); t51926; });
(void)({ const Value t51927 = c2_26231; invoke(t51927, NM(134), SITE(32802), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51928 = TX(70); set(c2_26231, NM(130), t51928, SITE(32803)); t51928; });
{ double i_26246 = 0.0;
for (; (i_26246 < 15.0); (i_26246 = (i_26246 + 1.0))) {
{
double y_26247 = (((num(({ const Value t51930[] = {Value(5.0), Value(i_26246)}; call(G.hash_29, undefined, t51930, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_26248 = (((num(({ const Value t51931[] = {Value(6.0), Value(i_26246)}; call(G.hash_29, undefined, t51931, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_26249 = (0.16 + (0.34 * num(({ const Value t51932[] = {Value(7.0), Value(i_26246)}; call(G.hash_29, undefined, t51932, uint32_t(2)); }))));
(void)({ const Value t51933 = c2_26231; invoke(t51933, NM(132), SITE(32804), nullptr, uint32_t(0)); });
(void)({ const Value t51934 = c2_26231; ({ const Value t51935[] = {Value(((x_26248 - w_26249) * r_26232)), Value(((y_26247 + 0.04) * r_26232))}; invoke(t51934, NM(139), SITE(32805), t51935, uint32_t(2)); }); });
(void)({ const Value t51936 = c2_26231; ({ const Value t51937[] = {Value((x_26248 * r_26232)), Value(((y_26247 - 0.12) * r_26232)), Value(((x_26248 + w_26249) * r_26232)), Value(((y_26247 + (0.1 * (num(({ const Value t51938[] = {Value(8.0), Value(i_26246)}; call(G.hash_29, undefined, t51938, uint32_t(2)); })) - 0.4))) * r_26232))}; invoke(t51936, NM(322), SITE(32806), t51937, uint32_t(4)); }); });
(void)({ const Value t51941 = ({ const Value t51939[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t51940[] = {Value(9.0), Value(i_26246)}; call(G.hash_29, undefined, t51940, uint32_t(2)); })))))}; call(G.css_1312, undefined, t51939, uint32_t(2)); }); set(c2_26231, NM(131), t51941, SITE(32807)); t51941; });
(void)({ const double t51943 = ((0.05 + (0.09 * num(({ const Value t51942[] = {Value(10.0), Value(i_26246)}; call(G.hash_29, undefined, t51942, uint32_t(2)); })))) * r_26232); set(c2_26231, NM(135), Value(t51943), SITE(32808)); t51943; });
(void)({ const Value t51944 = c2_26231; invoke(t51944, NM(136), SITE(32809), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51945 = c2_26231; invoke(t51945, NM(61), SITE(32810), nullptr, uint32_t(0)); });
(void)({ const Value t51946[] = {c2_26231, Value(r_26232), li_26233, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_5693, undefined, t51946, uint32_t(5)); });
(void)({ const Value t51947 = c2_26231; invoke(t51947, NM(61), SITE(32811), nullptr, uint32_t(0)); });
(void)({ const Value t51948 = c2_26231; invoke(t51948, NM(54), SITE(32812), nullptr, uint32_t(0)); });
(void)({ const Value t51949 = c2_26231; ({ const Value t51950[] = {element(li_26233, 0.0)}; invoke(t51949, NM(526), SITE(32813), t51950, uint32_t(1)); }); });
(void)({ const Value t51951 = c2_26231; invoke(t51951, NM(132), SITE(32814), nullptr, uint32_t(0)); });
(void)({ const Value t51952 = c2_26231; ({ const Value t51953[] = {Value(0.0), Value(0.0), Value(r_26232), Value((-1.2)), Value(1.2)}; invoke(t51952, NM(146), SITE(32815), t51953, uint32_t(5)); }); });
(void)({ const Value t51955 = ({ const Value t51954[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css_1312, undefined, t51954, uint32_t(2)); }); set(c2_26231, NM(131), t51955, SITE(32816)); t51955; });
(void)({ const double t51956 = 0.9; set(c2_26231, NM(135), Value(t51956), SITE(32817)); t51956; });
(void)({ const Value t51957 = c2_26231; invoke(t51957, NM(136), SITE(32818), nullptr, uint32_t(0)); });
(void)({ const Value t51958 = c2_26231; invoke(t51958, NM(61), SITE(32819), nullptr, uint32_t(0)); });
return undefined;
}
// flash2 85373
Value f3112(Value K_26419) { Globals& G = *now_; 
const Value t52235 = K_26419; needObject(t52235); Value w_26420 = get(t52235, NM(90), SITE(32998)); Value time_26421 = get(t52235, NM(94), SITE(32999)); Value s2_26422 = get(t52235, NM(81), SITE(33000)); Value c2_26423 = get(t52235, NM(99), SITE(33001)); Value L2_26424 = get(t52235, NM(190), SITE(33002)); Value f3_26425 = get(t52235, NM(154), SITE(33003)); Value dz_26426 = get(t52235, NM(249), SITE(33004)); Value e_26427 = f3092(get(w_26420, NM(72), SITE(33005)), TX(2023), time_26421);
if (!truthy(e_26427)) {
return undefined;
}
Value m3_26428 = ({ const Value t52236 = G.kept6_2476; ({ const Value t52237[] = {w_26420}; invoke(t52236, NM(147), SITE(33006), t52237, uint32_t(1)); }); });
if (!truthy(m3_26428)) {
(void)({ const Value t52238 = G.kept6_2476; ({ const Value t52239[] = {w_26420, (m3_26428 = Value(object()))}; invoke(t52238, NM(150), SITE(33007), t52239, uint32_t(2)); }); });
}
if (({ Value t52243 = ({ Value t52241; t52241 = ({ const Value t52242 = get(m3_26428, NM(543), SITE(33008)); if (t52242.none()) goto L52240; get(t52242, NM(86), SITE(33009)); }); L52240: t52241; }); !equal(t52243, get(e_26427, NM(86), SITE(33010))); })) {
(void)({ Value t52247 = m3_26428; ({ const Value t52246 = made(SHAPE(483), {get(e_26427, NM(86), SITE(33011)), add(s2_26422, Value(((num(({ const Value t52244 = e_26427; ({ const Value t52245[] = {Value(4.0)}; invoke(t52244, NM(97), SITE(33012), t52245, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t52247, NM(543), t52246, SITE(33013)); t52246; }); });
}
Value X_26429 = get(get(m3_26428, NM(543), SITE(33014)), NM(76), SITE(33015)); double z_26430 = 3300.0; Value x_26431 = ({ const Value t52248 = K_26419; ({ const Value t52249[] = {X_26429, Value(z_26430)}; invoke(t52248, NM(260), SITE(33016), t52249, uint32_t(2)); }); }); Value y_26432 = ({ const Value t52250 = K_26419; ({ const Value t52251[] = {({ const Value t52252 = get(K_26419, NM(62), SITE(33017)); ({ const Value t52253[] = {X_26429, Value(z_26430)}; invoke(t52252, NM(6), SITE(33018), t52253, uint32_t(2)); }); }), Value(z_26430)}; invoke(t52250, NM(261), SITE(33019), t52251, uint32_t(2)); }); }); double k_26433 = (num(f3_26425) / num(add(Value(z_26430), dz_26426))); Value t_26434 = get(e_26427, NM(93), SITE(33020));
if ((std::fabs((num(X_26429) - num(s2_26422))) > 5000.0)) {
return undefined;
}
if (less(t_26434, Value(0.5), 0)) {
{
double a2_26438 = (less(t_26434, Value(0.06), 0) ? (num(t_26434) / 0.06) : std::exp(((-(num(t_26434) - 0.06)) * 8.0)));
(void)({ const Value t52254[] = {c2_26423, x_26431, Value((num(y_26432) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_26438)}; call(G.lamp5_2478, undefined, t52254, uint32_t(6)); });
(void)({ const Value t52255[] = {c2_26423, x_26431, Value((num(y_26432) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_26438)}; call(G.dot_2479, undefined, t52255, uint32_t(6)); });
}
}
Value col_26435 = ({ const Value t52256[] = {({ const Value t52257 = L2_26424; ({ const Value t52258[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t52257, NM(229), SITE(33021), t52258, uint32_t(1)); }); }), get(L2_26424, NM(62), SITE(33022)), Value(0.1)}; call(G.mixc_1313, undefined, t52256, uint32_t(3)); }); double V3_26436 = (34.0 + (16.0 * num(({ const Value t52259 = e_26427; ({ const Value t52260[] = {Value(5.0)}; invoke(t52259, NM(97), SITE(33023), t52260, uint32_t(1)); }); })))); double g_26437 = 1.62;
{ Box* i_26439 = box(Value(0.0));
for (bool t52261 = false;; t52261 = true) { if (t52261) { i_26439 = box(i_26439->v); (i_26439->v = Value((num(i_26439->v) + 1.0)));
 } if (!less(i_26439->v, Value(60.0), 0)) break;
{
double v_26441 = (V3_26436 * (0.35 + (0.65 * num(f3113(1.0, w_26420, e_26427, i_26439))))); double a2_26442 = (0.72 + (0.24 * (num(f3113(2.0, w_26420, e_26427, i_26439)) - 0.5))); double d_26443 = (truthy(double(i32(num(i_26439->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_26444 = ({ double t52262 = ((v_26441 * std::sin(a2_26442)) * num(t_26434)); (t52262 - (((g_26437 / 2.0) * num(t_26434)) * num(t_26434))); });
if ((h4_26444 < 0.0)) {
continue;
}
double o_26445 = ({ double t52263 = (((v_26441 * std::cos(a2_26442)) * num(t_26434)) * d_26443); (t52263 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3113(3.0, w_26420, e_26427, i_26439)), 2.0)))))); });
(void)({ const Value t52265 = ({ const Value t52264[] = {col_26435, Value((0.5 * (1.0 - ((0.5 * num(t_26434)) / 60.0))))}; call(G.css_1312, undefined, t52264, uint32_t(2)); }); set(c2_26423, NM(49), t52265, SITE(33024)); t52265; });
double q2_26446 = (1.1 + (num(t_26434) * 0.03));
(void)({ const Value t52266 = c2_26423; ({ const Value t52267[] = {Value((num(add(x_26431, Value((o_26445 * k_26433)))) - (q2_26446 / 2.0))), Value(((num(y_26432) - (h4_26444 * k_26433)) - (q2_26446 / 2.0))), Value(q2_26446), Value(q2_26446)}; invoke(t52266, NM(235), SITE(33025), t52267, uint32_t(4)); }); });
}
} }
return undefined;
}
// suit 87080
Value f3172(Value K_26892, Value x_26893, Value y_26894, double m3_26895, Value o_26896) { Globals& G = *now_; if (missing(o_26896)) o_26896 = Value(object()); 
double id_26897 = std::fabs(std::floor(num(({ const Value t53412 = get(o_26896, NM(1), SITE(33650)); truthy(t53412) ? t53412 : Value(0.0); })))); bool she_26898 = less(({ const Value t53413[] = {Value(id_26897), Value(8131.0)}; call(G.hash_29, undefined, t53413, uint32_t(2)); }), Value(0.5), 0); const Value t53416 = listOf(({ Value t53415 = G.PERSON_2578; element(t53415, std::floor((6.0 * num(({ const Value t53414[] = {Value(id_26897), Value(8132.0)}; call(G.hash_29, undefined, t53414, uint32_t(2)); }))))); })); Value hair_26899 = element(t53416, 0.0); Value skin2_26900 = element(t53416, 1.0); Value base9_26901 = made(SHAPE(495), {hair_26899, skin2_26900, Value(she_26898), ({ const Value t53417 = get(o_26896, NM(107), SITE(33651)); truthy(t53417) ? t53417 : Value((she_26898 ? 0.95 : 1.02)); }), Value(((she_26898 && less(({ const Value t53418[] = {Value(id_26897), Value(8133.0)}; call(G.hash_29, undefined, t53418, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_26898 && less(({ const Value t53419[] = {Value(id_26897), Value(8133.0)}; call(G.hash_29, undefined, t53419, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_26898 && less(({ const Value t53420[] = {Value(id_26897), Value(8134.0)}; call(G.hash_29, undefined, t53420, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t53421 = K_26892; needObject(t53421); Value c2_26902 = get(t53421, NM(99), SITE(33652)); Value t_26903 = add(get(K_26892, NM(94), SITE(33653)), Value(Jmod(id_26897, 50.0)));
(void)({ const Value t53422 = c2_26902; invoke(t53422, NM(54), SITE(33654), nullptr, uint32_t(0)); });
if (truthy(get(o_26896, NM(607), SITE(33655)))) {
{
(void)({ const Value t53423 = c2_26902; ({ const Value t53424[] = {x_26893, y_26894}; invoke(t53423, NM(153), SITE(33656), t53424, uint32_t(2)); }); });
(void)({ const Value t53425 = c2_26902; ({ const Value t53426[] = {Value(({ double t53428 = (-num(get(o_26896, NM(607), SITE(33657)))); (t53428 * num(({ const Value t53427 = get(o_26896, NM(85), SITE(33658)); truthy(t53427) ? t53427 : Value(1.0); }))); }))}; invoke(t53425, NM(526), SITE(33659), t53426, uint32_t(1)); }); });
(void)(x_26893 = (y_26894 = Value(0.0)));
}
}
(void)({ Value t53441 = x_26893; double t53442 = ({ Value t53430 = y_26894; (num(t53430) - (num(({ const Value t53429 = get(o_26896, NM(603), SITE(33660)); truthy(t53429) ? t53429 : Value(0.0); })) * m3_26895)); }); f465(c2_26902, t53441, Value(t53442), Value(m3_26895), ({ Obj* t53431 = object(13); copyInto(t53431, base9_26901); copyInto(t53431, f688(Value(id_26897), base9_26901)); t53431->put(NM(85), ({ const Value t53432 = get(o_26896, NM(85), SITE(33661)); truthy(t53432) ? t53432 : Value(1.0); })); t53431->put(NM(84), ({ const Value t53435 = ({ const Value t53434 = ({ Value t53433 = G.POSE_2579; element(t53433, get(o_26896, NM(84), SITE(33662))); }); truthy(t53434) ? t53434 : get(o_26896, NM(84), SITE(33663)); }); truthy(t53435) ? t53435 : (truthy(Jmod(id_26897, 3.0)) ? TX(47) : TX(743)); })); t53431->put(NM(79), get(o_26896, NM(370), SITE(33664))); t53431->put(NM(514), get(o_26896, NM(514), SITE(33665))); t53431->put(NM(474), get(o_26896, NM(474), SITE(33666))); t53431->put(NM(280), (truthy(get(o_26896, NM(514), SITE(33669))) ? Value(0.0) : get(get(K_26892, NM(190), SITE(33667)), NM(179), SITE(33668)))); t53431->put(NM(613), (less(get(get(K_26892, NM(190), SITE(33670)), NM(179), SITE(33671)), Value(0.02), 1) ? Value(function(w3173, "", 1, {K_26892}, 2)) : null)); t53431->put(NM(255), ({ const Value t53437 = get(o_26896, NM(248), SITE(33672)); truthy(t53437) ? t53437 : ({ const Value t53436[] = {K_26892}; call(G.tone__2580, undefined, t53436, uint32_t(1)); }); })); t53431->put(NM(195), ({ const Value t53440 = get(o_26896, NM(195), SITE(33673)); truthy(t53440) ? t53440 : ({ const Value t53438 = K_26892; ({ const Value t53439[] = {get(K_26892, NM(195), SITE(33674)), Value(0.8)}; invoke(t53438, NM(188), SITE(33675), t53439, uint32_t(2)); }); }); })); t53431->put(NM(94), t_26903); t53431->put(NM(93), t_26903); Value{t53431}; })); });
(void)({ const Value t53443 = c2_26902; invoke(t53443, NM(61), SITE(33676), nullptr, uint32_t(0)); });
return undefined;
}
// h4 89027
Value f3260(double e_27555, Value sd_27485, Value n3_27467, Box* i_27544, Box* q2_27542, Value H_2_27546) { Globals& G = *now_; 
return ({ const Value t54778 = H_2_27546; const Value t54779 = Value(((num(q2_27542->v) * 8.0) + e_27555)); Value t54777 = element(t54778, t54779); if (t54777.none()) { t54777 = ({ const Value t54780[] = {sd_27485, Value(((3590.0 + e_27555) + (num(n3_27467) * 7.0))), ({ double t54781 = (num(i_27544->v) * 5.0); add(Value(t54781), q2_27542->v); })}; call(G.hash_29, undefined, t54780, uint32_t(3)); }); put(t54778, t54779, t54777); } t54777; });
}
// function 89872
Value w3328(const Call& c) { (void)c;     Value v_28100 = c[0]; 
return Value((num(v_28100) * 0.82));
}
// deck 89924
Value f3338(Value K_28135, Value on13_28136, double Zn_28137, double Zf_28138, double H5_28139) { Globals& G = *now_; if (missing(Zn_28137)) Zn_28137 = 37.5; if (missing(Zf_28138)) Zf_28138 = 46.5; if (missing(H5_28139)) H5_28139 = 13.0; 
const Value t56166 = K_28135; needObject(t56166); Value c2_28140 = get(t56166, NM(99), SITE(35218)); Value L2_28141 = get(t56166, NM(190), SITE(35219)); Value css11_28142 = get(t56166, NM(188), SITE(35220)); Value mixc12_28143 = get(t56166, NM(189), SITE(35221)); Value world_28144 = get(t56166, NM(90), SITE(35222)); Value PX_28145 = get(t56166, NM(260), SITE(35223)); Value PY_28146 = get(t56166, NM(261), SITE(35224)); Value f3_28147 = get(t56166, NM(154), SITE(35225)); Value dz_28148 = get(t56166, NM(249), SITE(35226)); double S37_28149 = 34.0; double x02_28150 = (num(get(K_28135, NM(88), SITE(35227))) - 40.0); Value x12_28151 = add(get(K_28135, NM(89), SITE(35228)), Value(60.0)); double m3_28152 = (num(f3_28147) / num(add(Value(Zn_28137), dz_28148))); Value con_28153 = ({ const Value t56168 = ({ const Value t56167[] = {K_28135}; call(G.near6_1913, undefined, t56167, uint32_t(1)); }); ({ const Value t56169[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t56168, undefined, t56169, uint32_t(1)); }); }); Value dk_28154 = ({ const Value t56171 = ({ const Value t56170[] = {K_28135}; call(G.near6_1913, undefined, t56170, uint32_t(1)); }); ({ const Value t56172[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t56171, undefined, t56172, uint32_t(1)); }); }); Value under9_28155 = ({ const Value t56173[] = {({ const Value t56174[] = {({ const Value t56175 = L2_28141; ({ const Value t56176[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t56175, NM(229), SITE(35229), t56176, uint32_t(1)); }); }), get(L2_28141, NM(62), SITE(35230)), Value(0.3)}; call(mixc12_28143, undefined, t56174, uint32_t(3)); })}; call(css11_28142, undefined, t56173, uint32_t(1)); }); Value runs4_28156 = Value(array()); double far6_28157 = 476.0; double end_28158 = (std::ceil((num(add(x12_28151, Value(far6_28157))) / S37_28149)) * S37_28149);
Value a2_28159 = null;
{ double X_28160 = (std::floor(((x02_28150 - far6_28157) / S37_28149)) * S37_28149);
for (; (X_28160 <= end_28158); (void)(X_28160 = (X_28160 + S37_28149))) {
{
Value q2_28161 = ({ const bool t56179 = (X_28160 < end_28158); !t56179 ? Value(t56179) : ({ const Value t56178[] = {Value((X_28160 + (S37_28149 / 2.0)))}; call(on13_28136, undefined, t56178, uint32_t(1)); }); });
if (truthy(({ const Value t56180 = q2_28161; !truthy(t56180) ? t56180 : Value(equal(a2_28159, null)); }))) {
(void)(a2_28159 = Value(X_28160));
}
if ((!truthy(q2_28161) && !equal(a2_28159, null))) {
{
if ((((({ double t56181 = X_28160; (t56181 - num(a2_28159)); }) > 400.0) && (X_28160 > x02_28150)) && less(a2_28159, x12_28151, 0))) {
(void)({ const Value t56182 = runs4_28156; ({ const Value t56183[] = {listed({a2_28159, Value(X_28160)})}; invoke(t56182, NM(5), SITE(35231), t56183, uint32_t(1)); }); });
}
(void)(a2_28159 = null);
}
}
}
} }
for (Walk t56184(runs4_28156); t56184.next();) { const Value t56185 = listOf(t56184.now()); Value a0_28162 = element(t56185, 0.0); Value b0_28163 = element(t56185, 1.0);
{
Value zn_28165 = Value(function(w3340, "zn", 1, {Value(Zn_28137), Value(H5_28139), a0_28162, b0_28163}, 2)); Value wall4_28167 = Value(function(w3342, "wall4", 1, {Value(H5_28139), a0_28162, b0_28163}, 2)); Value l_28168 = Value(array()); double v0_28169 = Jmax(num(a0_28162), (std::floor((x02_28150 / S37_28149)) * S37_28149)); double v1_28170 = Jmin(num(b0_28163), num(x12_28151));
{ double X_28180 = v0_28169;
for (; (X_28180 < v1_28170); (void)(X_28180 = (X_28180 + 8.5))) {
(void)({ const Value t56187 = l_28168; ({ const Value t56188[] = {Value(X_28180)}; invoke(t56187, NM(5), SITE(35232), t56188, uint32_t(1)); }); });
} }
(void)({ const Value t56189 = l_28168; ({ const Value t56190[] = {Value(v1_28170)}; invoke(t56189, NM(5), SITE(35233), t56190, uint32_t(1)); }); });
if (less(lengthOf(l_28168, SITE(35234)), Value(2.0), 0)) {
continue;
}
{ double X_28181 = (v0_28169 + (S37_28149 / 2.0));
for (; (X_28181 < v1_28170); (void)(X_28181 = (X_28181 + S37_28149))) {
{
double h4_28182 = f3339(Value(X_28181), H5_28139, a0_28162, b0_28163);
if ((h4_28182 < 5.4)) {
continue;
}
Value P14_28183 = ({ const Value t56192[] = {K_28135, ({ const Value t56193[] = {Value(X_28181), Value((Zf_28138 - 1.0))}; call(PX_28145, undefined, t56193, uint32_t(2)); }), ({ const Value t56194[] = {({ const Value t56195 = world_28144; ({ const Value t56196[] = {Value(X_28181)}; invoke(t56195, NM(338), SITE(35235), t56196, uint32_t(1)); }); }), Value((Zf_28138 - 1.0))}; call(PY_28146, undefined, t56194, uint32_t(2)); }), Value((num(f3_28147) / num(add(Value((Zf_28138 - 1.0)), dz_28148))))}; call(G.pen5_2630, undefined, t56192, uint32_t(4)); }); double w_28184 = ((h4_28182 < (H5_28139 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t56197 = P14_28183; ({ const Value t56198[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_28182 - 3.0))}), listed({Value((-w_28184)), Value((h4_28182 - 0.8))}), listed({Value(w_28184), Value((h4_28182 - 0.8))}), listed({Value(1.0), Value((h4_28182 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_28153}; invoke(t56197, NM(203), SITE(35236), t56198, uint32_t(2)); }); });
(void)({ const Value t56199 = P14_28183; ({ const Value t56200[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t56202 = ({ const Value t56201[] = {K_28135}; call(G.near6_1913, undefined, t56201, uint32_t(1)); }); ({ const Value t56203[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t56202, undefined, t56203, uint32_t(1)); }); })}; invoke(t56199, NM(204), SITE(35237), t56200, uint32_t(5)); }); });
(void)({ const Value t56204 = P14_28183; ({ const Value t56205[] = {({ const Value t56206 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56207[] = {Value(function(w3343, "", 1, {}, 2))}; invoke(t56206, NM(41), SITE(35238), t56207, uint32_t(1)); }); }), ({ const Value t56209 = ({ const Value t56208[] = {K_28135}; call(G.near6_1913, undefined, t56208, uint32_t(1)); }); ({ const Value t56210[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t56209, undefined, t56210, uint32_t(1)); }); }), Value(2.0)}; invoke(t56204, NM(205), SITE(35239), t56205, uint32_t(3)); }); });
}
} }
Value back4_28172 = Value(function(w3346, "back4", 0, {Value(Zf_28138)}, 2));
(void)f3344(zn_28165, wall4_28167, back4_28172, wall4_28167, under9_28155, c2_28140, l_28168, PX_28145, PY_28146, world_28144);
(void)({ const Value t56211 = c2_28140; invoke(t56211, NM(132), SITE(35240), nullptr, uint32_t(0)); });
{ double X_28196 = v0_28169;
for (; (X_28196 < v1_28170); (void)(X_28196 = (X_28196 + (S37_28149 / 4.0)))) {
if (truthy(f3342(Value(X_28196), H5_28139, a0_28162, b0_28163))) {
{
(void)({ const Value t56213 = c2_28140; ({ const Value t56214[] = {({ const Value t56215[] = {Value(X_28196), Value(f3340(Value(X_28196), Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56215, uint32_t(2)); }), ({ double t56216 = X_28196; double t56217 = f3340(Value(X_28196), Zn_28137, H5_28139, a0_28162, b0_28163); f3341(Value(t56216), Value(t56217), Value(f3342(Value(X_28196), H5_28139, a0_28162, b0_28163)), PY_28146, world_28144); })}; invoke(t56213, NM(139), SITE(35241), t56214, uint32_t(2)); }); });
(void)({ const Value t56218 = c2_28140; ({ const Value t56219[] = {({ const Value t56220[] = {Value(X_28196), Value(Zf_28138)}; call(PX_28145, undefined, t56220, uint32_t(2)); }), ({ double t56221 = X_28196; f3341(Value(t56221), Value(Zf_28138), Value(f3342(Value(X_28196), H5_28139, a0_28162, b0_28163)), PY_28146, world_28144); })}; invoke(t56218, NM(138), SITE(35242), t56219, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t56223 = ({ const Value t56222[] = {G.BLACK19_2622, Value(0.22)}; call(css11_28142, undefined, t56222, uint32_t(2)); }); set(c2_28140, NM(131), t56223, SITE(35243)); t56223; });
(void)({ const double t56224 = 1.0; set(c2_28140, NM(135), Value(t56224), SITE(35244)); t56224; });
(void)({ const Value t56225 = c2_28140; invoke(t56225, NM(136), SITE(35245), nullptr, uint32_t(0)); });
if (truthy(({ const Value t56226 = l_28168; ({ const Value t56227[] = {Value(function(w3349, "", 1, {Value(H5_28139), a0_28162, b0_28163}, 2))}; invoke(t56226, NM(8), SITE(35246), t56227, uint32_t(1)); }); }))) {
{
(void)({ Value t56228 = f3347(1.0, H5_28139, a0_28162, b0_28163); f3344(back4_28172, t56228, back4_28172, f3347((-0.2), H5_28139, a0_28162, b0_28163), dk_28154, c2_28140, l_28168, PX_28145, PY_28146, world_28144); });
(void)({ Value t56232 = f3347(0.0, H5_28139, a0_28162, b0_28163); Value t56233 = f3347(0.0, H5_28139, a0_28162, b0_28163); f3344(zn_28165, t56232, back4_28172, t56233, ({ const Value t56230 = ({ const Value t56229[] = {K_28135}; call(G.near6_1913, undefined, t56229, uint32_t(1)); }); ({ const Value t56231[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t56230, undefined, t56231, uint32_t(1)); }); }), c2_28140, l_28168, PX_28145, PY_28146, world_28144); });
}
}
{ double e_28198 = 0.0;
for (; (e_28198 < 12.0); (e_28198 = (e_28198 + 1.0))) {
{
double way2_28199 = 520.0; double v_28200 = (truthy(double(i32(e_28198) & i32(1.0))) ? 15.5 : (-14.5)); Value X_28201 = ({ double t56239 = (std::floor((num(get(K_28135, NM(81), SITE(35247))) / way2_28199)) * way2_28199); add(Value(t56239), ({ const Value t56235[] = {Value(({ double t56238 = ({ double t56236 = (num(get(K_28135, NM(94), SITE(35248))) * v_28200); (t56236 + ((e_28198 * way2_28199) / 12.0)); }); (t56238 + (23.0 * num(({ const Value t56237[] = {Value(5.0), Value(e_28198)}; call(G.hash_29, undefined, t56237, uint32_t(2)); })))); })), Value(way2_28199)}; call(G.mod2_2693, undefined, t56235, uint32_t(2)); })); }); Value q2_28202 = (less(X_28201, Value((num(get(K_28135, NM(81), SITE(35250))) - (way2_28199 / 2.0))), 0) ? add(X_28201, Value(way2_28199)) : (less(X_28201, add(get(K_28135, NM(81), SITE(35249)), Value((way2_28199 / 2.0))), 1) ? Value((num(X_28201) - way2_28199)) : X_28201)); Value seen2_28203 = ({ const Value t56240[] = {Value(({ double t56241 = (num(q2_28202) - num(a0_28162)); Jmin(t56241, (num(b0_28163) - num(q2_28202))); })), Value(8.0), Value(34.0)}; call(G.ease_28, undefined, t56240, uint32_t(3)); });
if (((less(q2_28202, Value(v0_28169), 0) || less(q2_28202, Value(v1_28170), 1)) || less(seen2_28203, Value(0.02), 0))) {
continue;
}
double z_28204 = ({ double t56242 = (truthy(double(i32(e_28198) & i32(1.0))) ? 40.0 : 44.0); Jmax(t56242, (f3340(q2_28202, Zn_28137, H5_28139, a0_28162, b0_28163) + 1.4)); }); bool big3_28205 = less(({ const Value t56243[] = {Value(6.0), Value(e_28198)}; call(G.hash_29, undefined, t56243, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t56244 = c2_28140; invoke(t56244, NM(54), SITE(35251), nullptr, uint32_t(0)); });
(void)({ const Value t56245 = c2_28140; const Value t56247 = get(t56245, NM(151), SITE(35252)); const double t56248 = (num(t56247) * num(seen2_28203)); set(t56245, NM(151), Value(t56248), SITE(35253)); t56248; });
(void)({ const Value t56249 = c2_28140; ({ const Value t56250[] = {({ const Value t56251[] = {q2_28202, Value(z_28204)}; call(PX_28145, undefined, t56251, uint32_t(2)); }), f3341(q2_28202, Value(z_28204), Value(f3339(q2_28202, H5_28139, a0_28162, b0_28163)), PY_28146, world_28144)}; invoke(t56249, NM(153), SITE(35254), t56250, uint32_t(2)); }); });
(void)({ const Value t56252 = c2_28140; ({ const Value t56253[] = {Value((-std::atan((({ double t56254 = f3339(add(q2_28202, Value(2.0)), H5_28139, a0_28162, b0_28163); (t56254 - f3339(Value((num(q2_28202) - 2.0)), H5_28139, a0_28162, b0_28163)); }) / 4.0))))}; invoke(t56252, NM(526), SITE(35255), t56253, uint32_t(1)); }); });
Value P14_28206 = ({ const Value t56255[] = {K_28135, Value(0.0), Value(0.0), Value((num(f3_28147) / num(add(Value(z_28204), dz_28148))))}; call(G.pen5_2630, undefined, t56255, uint32_t(4)); });
(void)({ const Value t56256 = P14_28206; ({ const Value t56257[] = {Value((-3.0)), Value(0.0), Value((big3_28205 ? 7.0 : 4.2)), Value((big3_28205 ? 3.2 : 1.7)), ({ const Value t56259 = ({ const Value t56258[] = {K_28135}; call(G.near6_1913, undefined, t56258, uint32_t(1)); }); ({ const Value t56260[] = {(big3_28205 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t56262 = G.BAND_2626; element(t56262, double(i32((num(({ const Value t56261[] = {Value(7.0), Value(e_28198)}; call(G.hash_29, undefined, t56261, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t56259, undefined, t56260, uint32_t(1)); }); })}; invoke(t56256, NM(204), SITE(35256), t56257, uint32_t(5)); }); });
if (less(({ const Value t56263[] = {K_28135}; call(G.eve3_2639, undefined, t56263, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t56264[] = {K_28135, ({ const Value t56265 = P14_28206; ({ const Value t56266[] = {Value(((v_28200 > 0.0) ? (big3_28205 ? 4.0 : 1.2) : (-3.0)))}; invoke(t56265, NM(76), SITE(35257), t56266, uint32_t(1)); }); }), ({ const Value t56267 = P14_28206; ({ const Value t56268[] = {Value(1.0)}; invoke(t56267, NM(198), SITE(35258), t56268, uint32_t(1)); }); }), Value((2.6 * num(get(P14_28206, NM(191), SITE(35259))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t56269[] = {K_28135}; call(G.eve3_2639, undefined, t56269, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56264, uint32_t(6)); });
}
(void)({ const Value t56270 = c2_28140; invoke(t56270, NM(61), SITE(35260), nullptr, uint32_t(0)); });
}
} }
(void)f3344(zn_28165, f3347(1.0, H5_28139, a0_28162, b0_28163), zn_28165, wall4_28167, con_28153, c2_28140, l_28168, PX_28145, PY_28146, world_28144);
(void)({ const Value t56271 = c2_28140; invoke(t56271, NM(132), SITE(35261), nullptr, uint32_t(0)); });
(void)({ const Value t56272 = l_28168; ({ const Value t56273[] = {Value(function(w3350, "", 2, {c2_28140, PX_28145, zn_28165, Value(Zn_28137), Value(H5_28139), a0_28162, b0_28163, PY_28146, world_28144}, 2))}; invoke(t56272, NM(12), SITE(35262), t56273, uint32_t(1)); }); });
(void)({ const Value t56275 = ({ const Value t56274[] = {G.BLACK19_2622, Value(0.28)}; call(css11_28142, undefined, t56274, uint32_t(2)); }); set(c2_28140, NM(131), t56275, SITE(35263)); t56275; });
(void)({ const double t56276 = 1.0; set(c2_28140, NM(135), Value(t56276), SITE(35264)); t56276; });
(void)({ const Value t56277 = c2_28140; invoke(t56277, NM(136), SITE(35265), nullptr, uint32_t(0)); });
(void)({ Value t56278 = f3347(1.1, H5_28139, a0_28162, b0_28163); f3344(zn_28165, t56278, zn_28165, f3347(1.0, H5_28139, a0_28162, b0_28163), dk_28154, c2_28140, l_28168, PX_28145, PY_28146, world_28144); });
(void)({ const Value t56279 = c2_28140; invoke(t56279, NM(132), SITE(35266), nullptr, uint32_t(0)); });
{ double X_28209 = v0_28169;
for (; (X_28209 < v1_28170); (void)(X_28209 = (X_28209 + 8.5))) {
{
(void)({ const Value t56281 = c2_28140; ({ const Value t56282[] = {({ const Value t56283[] = {Value(X_28209), Value(f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56283, uint32_t(2)); }), ({ double t56284 = X_28209; double t56285 = f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163); f3341(Value(t56284), Value(t56285), Value((f3339(Value(X_28209), H5_28139, a0_28162, b0_28163) + 1.0)), PY_28146, world_28144); })}; invoke(t56281, NM(139), SITE(35267), t56282, uint32_t(2)); }); });
(void)({ const Value t56286 = c2_28140; ({ const Value t56287[] = {({ const Value t56288[] = {Value(X_28209), Value(f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56288, uint32_t(2)); }), ({ double t56289 = X_28209; double t56290 = f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163); f3341(Value(t56289), Value(t56290), Value(f3342(Value(X_28209), H5_28139, a0_28162, b0_28163)), PY_28146, world_28144); })}; invoke(t56286, NM(138), SITE(35268), t56287, uint32_t(2)); }); });
}
} }
(void)({ const Value t56292 = ({ const Value t56291[] = {G.BLACK19_2622, Value(0.12)}; call(css11_28142, undefined, t56291, uint32_t(2)); }); set(c2_28140, NM(131), t56292, SITE(35269)); t56292; });
(void)({ const Value t56293 = c2_28140; invoke(t56293, NM(136), SITE(35270), nullptr, uint32_t(0)); });
if (less(({ const Value t56294[] = {K_28135}; call(G.eve3_2639, undefined, t56294, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_28210 = (std::ceil((v0_28169 / 34.0)) * 34.0);
for (; (X_28210 < v1_28170); (void)(X_28210 = (X_28210 + 34.0))) {
{
double z_28211 = f3340(Value(X_28210), Zn_28137, H5_28139, a0_28162, b0_28163); Value x_28212 = ({ const Value t56296[] = {Value(X_28210), Value(z_28211)}; call(PX_28145, undefined, t56296, uint32_t(2)); }); Value y_28213 = ({ double t56297 = X_28210; f3341(Value(t56297), Value(z_28211), Value((f3339(Value(X_28210), H5_28139, a0_28162, b0_28163) + 8.0)), PY_28146, world_28144); });
(void)({ const Value t56298 = c2_28140; invoke(t56298, NM(132), SITE(35271), nullptr, uint32_t(0)); });
(void)({ const Value t56299 = c2_28140; ({ const Value t56300[] = {x_28212, ({ double t56301 = X_28210; f3341(Value(t56301), Value(z_28211), Value((f3339(Value(X_28210), H5_28139, a0_28162, b0_28163) + 1.0)), PY_28146, world_28144); })}; invoke(t56299, NM(139), SITE(35272), t56300, uint32_t(2)); }); });
(void)({ const Value t56302 = c2_28140; ({ const Value t56303[] = {x_28212, y_28213}; invoke(t56302, NM(138), SITE(35273), t56303, uint32_t(2)); }); });
(void)({ const Value t56304 = c2_28140; ({ const Value t56305[] = {add(x_28212, Value((1.6 * m3_28152))), Value((num(y_28213) - (0.3 * m3_28152)))}; invoke(t56304, NM(138), SITE(35274), t56305, uint32_t(2)); }); });
(void)({ const Value t56306 = dk_28154; set(c2_28140, NM(131), t56306, SITE(35275)); t56306; });
(void)({ const double t56307 = 1.4; set(c2_28140, NM(135), Value(t56307), SITE(35276)); t56307; });
(void)({ const Value t56308 = c2_28140; invoke(t56308, NM(136), SITE(35277), nullptr, uint32_t(0)); });
(void)({ const Value t56309[] = {K_28135, add(x_28212, Value((1.6 * m3_28152))), y_28213, Value((3.4 * m3_28152)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t56310[] = {K_28135}; call(G.eve3_2639, undefined, t56310, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56309, uint32_t(6)); });
}
} }
}
{ double X_28214 = ((std::ceil((v0_28169 / 238.0)) * 238.0) - 178.0);
for (; (X_28214 < v1_28170); (void)(X_28214 = (X_28214 + 238.0))) {
{
if ((((X_28214 < v0_28169) || (f3339(Value((X_28214 - 4.0)), H5_28139, a0_28162, b0_28163) < (H5_28139 - 0.1))) || (f3339(Value((X_28214 + 8.0)), H5_28139, a0_28162, b0_28163) < (H5_28139 - 0.1)))) {
continue;
}
Value P14_28215 = ({ const Value t56312[] = {K_28135, ({ const Value t56313[] = {Value(X_28214), Value(Zn_28137)}; call(PX_28145, undefined, t56313, uint32_t(2)); }), f3341(Value(X_28214), Value(Zn_28137), Value(H5_28139), PY_28146, world_28144), Value(m3_28152)}; call(G.pen5_2630, undefined, t56312, uint32_t(4)); });
(void)({ const Value t56314 = P14_28215; ({ const Value t56315[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_28154, Value(1.8)}; invoke(t56314, NM(205), SITE(35278), t56315, uint32_t(3)); }); });
(void)f3351(K_28135, P14_28215, (-1.6), 3.4, 6.8, 3.0, X_28214, undefined);
}
} }
}
}
return undefined;
}
// strollers 92567
Value f3478(Value K_29250) { Globals& G = *now_; 
Value t_29251 = ({ const Value t59313[] = {K_29250}; call(G.hourOf_2628, undefined, t59313, uint32_t(1)); }); double G14_29252 = 3.6; const Value t59314 = K_29250; needObject(t59314); Value c2_29253 = get(t59314, NM(99), SITE(36765)); Value world_29254 = get(t59314, NM(90), SITE(36766)); Value d_29255 = ({ const Value t59315[] = {K_29250}; call(G.dayOf2_2627, undefined, t59315, uint32_t(1)); }); bool dress7_29256 = less(get(get(K_29250, NM(91), SITE(36767)), NM(69), SITE(36768)), Value(0.1), 0);
double any2_29257 = 0.0;
for (Walk t59316(listed({get(K_29250, NM(88), SITE(36769)), get(K_29250, NM(81), SITE(36770)), get(K_29250, NM(89), SITE(36771))})); t59316.next();) { Value X_29258 = t59316.now();
if (truthy(({ Value t59321 = G.CROWD_2798; element(t59321, ({ Value t59318; t59318 = ({ const Value t59320 = ({ const Value t59319[] = {K_29250, X_29258}; call(G.lookAt2_2696, undefined, t59319, uint32_t(2)); }); if (t59320.none()) goto L59317; get(t59320, NM(351), SITE(36772)); }); L59317: t59318; })); }))) {
(void)(any2_29257 = 1.0);
}
}
if (!truthy(any2_29257)) {
return undefined;
}
{ double row7_29259 = 0.0;
for (; (row7_29259 < 3.0); (row7_29259 = (row7_29259 + 1.0))) {
{ double i_29260 = std::floor(((num(get(K_29250, NM(88), SITE(36773))) - 26.0) / G14_29252)); double e_29261 = std::ceil((num(add(get(K_29250, NM(89), SITE(36774)), Value(26.0))) / G14_29252));
for (; (i_29260 <= e_29261); (i_29260 = (i_29260 + 1.0))) {
{
double s2_29262 = ({ double t59324 = (i_29260 * 3.0); (t59324 + row7_29259); }); Value h4_29263 = ({ const Value t59325[] = {Value(s2_29262), Value(71.0)}; call(G.hash_29, undefined, t59325, uint32_t(2)); }); double X02_29264 = (num(({ double t59327 = i_29260; add(Value(t59327), ({ const Value t59326[] = {Value(s2_29262), Value(72.0)}; call(G.hash_29, undefined, t59326, uint32_t(2)); })); })) * G14_29252); Value look7_29265 = ({ Value t59329; t59329 = ({ const Value t59331 = ({ const Value t59330[] = {K_29250, Value(X02_29264)}; call(G.lookAt2_2696, undefined, t59330, uint32_t(2)); }); if (t59331.none()) goto L59328; get(t59331, NM(351), SITE(36775)); }); L59328: t59329; }); Value n3_29266 = element(G.CROWD_2798, look7_29265);
if (!truthy(n3_29266)) {
continue;
}
Value on13_29267 = ({ const Value t59332[] = {Value((((({ double t59337 = (num(n3_29266) * num(({ const Value t59334 = ({ const Value t59333 = element(G.BUSY_2800, look7_29265); truthy(t59333) ? t59333 : G.DAYTIME_2801; }); ({ const Value t59335[] = {t_29251}; call(t59334, undefined, t59335, uint32_t(1)); }); }))); (t59337 * (1.0 - (0.45 * num(({ const Value t59336[] = {Value((num(get(get(K_29250, NM(91), SITE(36776)), NM(69), SITE(36777))) * 2.0))}; call(G.clamp_25, undefined, t59336, uint32_t(1)); }))))); }) * 0.62) - num(h4_29263)) * 45.0))}; call(G.clamp_25, undefined, t59332, uint32_t(1)); });
if ((((((less(on13_29267, Value(0.02), 0) || less(({ const Value t59338 = world_29254; ({ const Value t59339[] = {Value((X02_29264 - 24.0))}; invoke(t59338, NM(374), SITE(36778), t59339, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t59340 = world_29254; ({ const Value t59341[] = {Value(X02_29264)}; invoke(t59340, NM(374), SITE(36779), t59341, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t59342 = world_29254; ({ const Value t59343[] = {Value((X02_29264 + 24.0))}; invoke(t59342, NM(374), SITE(36780), t59343, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t59345; t59345 = ({ const Value t59347 = ({ const Value t59346[] = {K_29250, Value((X02_29264 - 25.0))}; call(G.lookAt2_2696, undefined, t59346, uint32_t(2)); }); if (t59347.none()) goto L59344; get(t59347, NM(351), SITE(36781)); }); L59344: t59345; }))) || !truthy(({ Value t59349; t59349 = ({ const Value t59351 = ({ const Value t59350[] = {K_29250, Value((X02_29264 + 25.0))}; call(G.lookAt2_2696, undefined, t59350, uint32_t(2)); }); if (t59351.none()) goto L59348; get(t59351, NM(351), SITE(36782)); }); L59348: t59349; })))) {
continue;
}
double dir_29268 = (less(({ const Value t59352[] = {Value(s2_29262), Value(73.0)}; call(G.hash_29, undefined, t59352, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still11_29269 = less(({ const Value t59353[] = {Value(s2_29262), Value(74.0)}; call(G.hash_29, undefined, t59353, uint32_t(2)); }), Value(0.14), 0); const Value t59357 = listOf((still11_29269 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t59354[] = {get(K_29250, NM(94), SITE(36783)), Value((0.8 + (0.75 * num(({ const Value t59355[] = {Value(s2_29262), Value(75.0)}; call(G.hash_29, undefined, t59355, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t59356[] = {Value(s2_29262), Value(76.0)}; call(G.hash_29, undefined, t59356, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_2690, undefined, t59354, uint32_t(5)); }))); Value u_29270 = element(t59357, 0.0); Value a2_29271 = element(t59357, 1.0);
if (((num(a2_29271) * num(on13_29267)) < 0.03)) {
continue;
}
Value g_29272 = get(c2_29253, NM(151), SITE(36784)); double z_29273 = ({ double t59359 = (46.2 - (row7_29259 * 1.35)); (t59359 + (0.5 * num(({ const Value t59358[] = {Value(s2_29262), Value(77.0)}; call(G.hash_29, undefined, t59358, uint32_t(2)); })))); }); double X_29274 = (X02_29264 + (dir_29268 * num(u_29270))); bool pair3_29275 = (!still11_29269 && less(({ const Value t59360[] = {Value(s2_29262), Value(78.0)}; call(G.hash_29, undefined, t59360, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t59361 = ((num(g_29272) * num(a2_29271)) * num(on13_29267)); set(c2_29253, NM(151), Value(t59361), SITE(36785)); t59361; });

if (pair3_29275) {
(void)f3479((X_29274 - (dir_29268 * 0.75)), (s2_29262 + 50021.0), still11_29269, u_29270, look7_29265, dress7_29256, t_29251, K_29250, z_29273, d_29255, dir_29268);
}
(void)f3479(X_29274, s2_29262, still11_29269, u_29270, look7_29265, dress7_29256, t_29251, K_29250, z_29273, d_29255, dir_29268);
(void)({ const Value t59362 = g_29272; set(c2_29253, NM(151), t59362, SITE(36786)); t59362; });
}
} }
} }
return undefined;
}
// fill 94920
Value w3502(const Call& c) { (void)c; Value self = c.self;  const Value own8_29342 = c.fn->held_()[0]; Box* told4_29346 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_29338 = c.fn->held_()[3]; const Value Y_29339 = c.fn->held_()[4]; const Value out7_29341 = c.fn->held_()[5]; Box* n3_29347 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_29423 = c[0]; Value r_29424 = c[1]; 
(void)({ const Value t59645 = get(own8_29342, NM(134), SITE(36949)); ({ const Value t59646[] = {self, argumentsOf(c)}; invoke(t59645, NM(1624), SITE(36950), t59646, uint32_t(2)); }); });
if (truthy(({ const Value t59647 = q2_29423; !truthy(t59647) ? t59647 : Value(equal(Value(kindOf(q2_29423)), TX(193))); }))) {
return undefined;
}
if (truthy(told4_29346->v)) {
return undefined;
}
(void)(told4_29346->v = Value(true));
for (Walk t59648(subs_29344->v); t59648.next();) { Value l_29425 = t59648.now();
(void)f3490(l_29425, self, X_29338, Y_29339, out7_29341, n3_29347);
}
return undefined;
}
// function 95508
Value w3525(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29579 = c[0]; 
return add(f3520(p2_29579), Value(0.4));
}
// function 98209
Value w3609(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_30133 = c.fn->held_()[0]; const Value ys_30150 = c.fn->held_()[1];  Value y_30164 = c[0]; Value i_30165 = c[1]; 
return listed({y_30164, ({ const Value t61291 = ({ const Value t61290[] = {get(r4_30133, NM(571), SITE(38233)), (equal(i_30165, Value(0.0)) ? add(get(r4_30133, NM(598), SITE(38234)), Value(0.02)) : (equal(i_30165, Value((num(lengthOf(ys_30150, SITE(38236))) - 1.0))) ? Value((num(get(r4_30133, NM(599), SITE(38235))) - 0.02)) : y_30164))}; call(G.span5_2980, undefined, t61290, uint32_t(2)); }); truthy(t61291) ? t61291 : listed({get(r4_30133, NM(297), SITE(38237)), get(r4_30133, NM(597), SITE(38238))}); })});
}
// function 98671
Value w3696(const Call& c) { (void)c;     Value s2_30609 = c[0]; Value i_30610 = c[1]; 
(void)({ const Value t61822 = i_30610; set(s2_30609, NM(1654), t61822, SITE(38660)); t61822; });
return undefined;
}
// afar 98754
Value f3709(Value i_30706, Value a2_30707, Value what_30708) { Globals& G = *now_; 
Value f3_30709 = get(i_30706, NM(355), SITE(38772)); Value H5_30710 = ({ const Value t61953[] = {what_30708}; call(G.hintOf_3015, undefined, t61953, uint32_t(1)); });
(void)f3694(f3_30709);
Value phi_30711 = ({ const Value t61954 = get(H5_30710, NM(335), SITE(38773)); !t61954.none() ? t61954 : Value(0.62); }); double cs2_30712 = std::cos(num(phi_30711)); double sn_30713 = std::sin(num(phi_30711)); double fx2_30714 = std::sin(num(a2_30707)); double fz_30715 = (-std::cos(num(a2_30707))); double rx_30716 = std::cos(num(a2_30707)); double rz_30717 = std::sin(num(a2_30707)); Value ex_30718 = listed({Value(((cs2_30712 * fx2_30714) + (sn_30713 * rx_30716))), Value(((cs2_30712 * fz_30715) + (sn_30713 * rz_30717)))}); Value eb_30719 = listed({Value((((-cs2_30712) * rx_30716) + (sn_30713 * fx2_30714))), Value((((-cs2_30712) * rz_30717) + (sn_30713 * fz_30715)))}); Value at11_30720 = Value(function(w3710, "at11", 3, {ex_30718, eb_30719}, 2));
return made(SHAPE(562), {ex_30718, eb_30719, listed({Value(rx_30716), Value(rz_30717)}), Value(function(w3711, "body", 1, {at11_30720, ex_30718, eb_30719, H5_30710}, 2)), Value(function(w3712, "sheet", 2, {at11_30720, ex_30718, eb_30719}, 2))});
}
// slab2 99645
Value f3786(double X02_31145, Value X12_31146, double o0_31147, Value o1_31148, double y_31149, Value c2_31150, double k_31151, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { if (missing(k_31151)) k_31151 = 3.0; 
return ({ const Value t62718 = L2_31085; ({ const Value t62719[] = {f3781(Value(X02_31145), Value(o0_31147), Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(Value(X02_31145), o1_31148, Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31146, o1_31148, Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31146, Value(o0_31147), Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), c2_31150, Value(k_31151)}; invoke(t62718, NM(1588), SITE(39185), t62719, uint32_t(6)); }); });
}
// feet 99826
Value f3796(Value A3_31274, Value st4_31275) { Globals& G = *now_; 
Value m3_31276 = get(get(A3_31274, NM(32), SITE(39234)), NM(63), SITE(39235)); double d_31277 = ({ Value t62797 = get(m3_31276, NM(81), SITE(39236)); (num(t62797) - num(get(st4_31275, NM(81), SITE(39237)))); });
if (((d_31277 < (-8.0)) || (d_31277 > 60.0))) {
return undefined;
}
Value g_31278 = get(get(A3_31274, NM(278), SITE(39238)), NM(192), SITE(39239)); Value l_31279 = ({ const Value t62799 = A3_31274; Value t62798 = get(t62799, NM(1674), SITE(39240)); if (!truthy(t62798)) { t62798 = ({ const Value t62800[] = {Value((num(lengthOf(G.BOXES2_3072, SITE(39242))) * 54.0))}; construct(global(NM(485), SITE(39243)), t62800, uint32_t(1)); }); set(t62799, NM(1674), t62798, SITE(39241)); } t62798; }); Value e_31280 = get(A3_31274, NM(772), SITE(39244));
double j_31281 = 0.0;
for (Walk t62801(G.BOXES2_3072); t62801.next();) { Value o_31282 = t62801.now();
for (Walk t62802(G.CORNER_3071); t62802.next();) { const Value t62803 = listOf(t62802.now()); Value u_31283 = element(t62803, 0.0); Value v_31284 = element(t62803, 1.0);
{
Value p_31285 = ({ const Value t62804 = get(A3_31274, NM(1405), SITE(39245)); ({ const Value t62805[] = {({ Value t62807 = ({ Value t62806 = get(m3_31276, NM(81), SITE(39246)); add(t62806, Value((G.FIRST3_3033 / 2.0))); }); add(t62807, Value((num(v_31284) * 0.36))); }), add(o_31282, Value((num(u_31283) * 0.27))), Value(0.012)}; invoke(t62804, NM(794), SITE(39247), t62805, uint32_t(3)); }); });
(void)({ double t62811 = ({ const double t62809 = j_31281; j_31281 = (t62809 + 1.0); t62809; }); ({ const double t62810 = ({ Value t62808 = element(p_31285, 0.0); (num(t62808) - num(element(e_31280, 0.0))); }); put(l_31279, Value(t62811), Value(t62810)); t62810; }); });
(void)({ double t62815 = ({ const double t62813 = j_31281; j_31281 = (t62813 + 1.0); t62813; }); ({ const double t62814 = ({ Value t62812 = element(p_31285, 1.0); (num(t62812) - num(element(e_31280, 1.0))); }); put(l_31279, Value(t62815), Value(t62814)); t62814; }); });
(void)({ double t62819 = ({ const double t62817 = j_31281; j_31281 = (t62817 + 1.0); t62817; }); ({ const double t62818 = ({ Value t62816 = element(p_31285, 2.0); (num(t62816) - num(element(e_31280, 2.0))); }); put(l_31279, Value(t62819), Value(t62818)); t62818; }); });
(void)({ const Value t62821 = u_31283; put(l_31279, Value(({ const double t62820 = j_31281; j_31281 = (t62820 + 1.0); t62820; })), t62821); t62821; });
(void)({ const Value t62823 = v_31284; put(l_31279, Value(({ const double t62822 = j_31281; j_31281 = (t62822 + 1.0); t62822; })), t62823); t62823; });
(void)({ const double t62825 = 0.02; put(l_31279, Value(({ const double t62824 = j_31281; j_31281 = (t62824 + 1.0); t62824; })), Value(t62825)); t62825; });
(void)({ const double t62827 = 0.022; put(l_31279, Value(({ const double t62826 = j_31281; j_31281 = (t62826 + 1.0); t62826; })), Value(t62827)); t62827; });
(void)({ const double t62829 = 0.025; put(l_31279, Value(({ const double t62828 = j_31281; j_31281 = (t62828 + 1.0); t62828; })), Value(t62829)); t62829; });
(void)({ const double t62831 = 0.62; put(l_31279, Value(({ const double t62830 = j_31281; j_31281 = (t62830 + 1.0); t62830; })), Value(t62831)); t62831; });
}
}
}
(void)({ const Value t62832 = g_31278; ({ const Value t62833[] = {get(g_31278, NM(1675), SITE(39248))}; invoke(t62832, NM(1676), SITE(39249), t62833, uint32_t(1)); }); });
(void)({ const Value t62834 = g_31278; ({ const Value t62835[] = {Value(false)}; invoke(t62834, NM(1677), SITE(39250), t62835, uint32_t(1)); }); });
(void)({ const Value t62836 = get(A3_31274, NM(278), SITE(39251)); ({ const Value t62837[] = {TX(2291)}; invoke(t62836, NM(568), SITE(39252), t62837, uint32_t(1)); }); });
(void)({ const Value t62838 = g_31278; ({ const Value t62839[] = {element(get(get(get(get(get(A3_31274, NM(278), SITE(39253)), NM(571), SITE(39254)), NM(59), SITE(39255)), NM(818), SITE(39256)), NM(6), SITE(39257)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62838, NM(1678), SITE(39258), t62839, uint32_t(4)); }); });
(void)({ const Value t62840 = get(A3_31274, NM(278), SITE(39259)); ({ const Value t62841[] = {TX(2291), l_31279, Value(j_31281)}; invoke(t62840, NM(757), SITE(39260), t62841, uint32_t(3)); }); });
(void)({ const Value t62842 = g_31278; ({ const Value t62843[] = {Value(true)}; invoke(t62842, NM(1677), SITE(39261), t62843, uint32_t(1)); }); });
return undefined;
}
Value w3796(const Call& c) { (void)c;  return Value(f3796(c[0], c[1])); }
// px3 101787
double f3828(Value x_31469, double y_31470, Value high4_31439, Value S37_31438) { Globals& G = *now_; 
return (num(({ double t63279 = (num(({ const Value t63277[] = {Value(Jround(y_31470)), Value(0.0), Value((num(high4_31439) - 1.0))}; call(G.clamp_25, undefined, t63277, uint32_t(3)); })) * num(S37_31438)); add(Value(t63279), ({ const Value t63278[] = {Value(Jround(num(x_31469))), Value(0.0), Value((num(S37_31438) - 1.0))}; call(G.clamp_25, undefined, t63278, uint32_t(3)); })); })) * 4.0);
}
// sideOf 101973
Value f3858(Value o_31659) { Globals& G = *now_; 
if (({ Value t63348 = get(o_31659, NM(1365), SITE(39568)); !equal(t63348, ({ 0.0; undefined; })); })) {
{
Value A3_31666 = ({ Value t63349 = G.ART_1119; element(t63349, get(o_31659, NM(1365), SITE(39569))); });
return made(SHAPE(573), {Value(true), Value((({ Value t63350 = get(A3_31666, NM(507), SITE(39570)); (num(t63350) - num(get(A3_31666, NM(509), SITE(39571)))); }) * 100.0)), ({ const Value t63351 = get(A3_31666, NM(552), SITE(39572)); ({ const Value t63352[] = {Value(function(w3859, "", 1, {A3_31666}, 2))}; invoke(t63351, NM(41), SITE(39573), t63352, uint32_t(1)); }); }), get(A3_31666, NM(425), SITE(39574)), Value(function(w3860, "wing", 1, {A3_31666}, 2)), Value(function(w3861, "draw", 2, {o_31659, A3_31666}, 2))});
}
}
if (({ Value t63353 = get(o_31659, NM(1693), SITE(39575)); !equal(t63353, ({ 0.0; undefined; })); })) {
{
Value K2_31672 = ({ Value t63354 = get(o_31659, NM(9), SITE(39576)); f418(t63354, get(o_31659, NM(525), SITE(39577))); }); Value p2_31673 = ({ Value t63355 = get(K2_31672, NM(506), SITE(39578)); element(t63355, get(o_31659, NM(1693), SITE(39579))); }); double tail3_31674 = (truthy(get(o_31659, NM(1693), SITE(39583))) ? 0.0 : ({ Value t63357 = get(p2_31673, NM(508), SITE(39580)); (num(t63357) - ({ Value t63356 = get(K2_31672, NM(523), SITE(39581)); (num(t63356) - (num(get(K2_31672, NM(11), SITE(39582))) / 2.0)); })); })); Value all6_31675 = f3858(({ Obj* t63358 = object(3); copyInto(t63358, o_31659); t63358->put(NM(1693), ({ 0.0; undefined; })); t63358->put(NM(80), ({ Obj* t63359 = object(2); copyInto(t63359, get(o_31659, NM(80), SITE(39584))); t63359->put(NM(259), get(o_31659, NM(1693), SITE(39585))); Value{t63359}; })); Value{t63358}; }));
return made(SHAPE(574), {Value((({ Value t63360 = get(p2_31673, NM(507), SITE(39586)); (num(t63360) - num(get(p2_31673, NM(508), SITE(39587)))); }) * 100.0)), Value((num(get(p2_31673, NM(401), SITE(39588))) * 100.0)), Value(true), ({ const Value t63361 = get(p2_31673, NM(32), SITE(39589)); ({ const Value t63362[] = {Value(function(w3863, "", 1, {p2_31673}, 2))}; invoke(t63361, NM(41), SITE(39590), t63362, uint32_t(1)); }); }), Value(function(w3864, "draw", 2, {Value(tail3_31674), all6_31675}, 2))});
}
}
Value K_31660 = ({ Value t63363 = get(o_31659, NM(9), SITE(39591)); f418(t63363, get(o_31659, NM(525), SITE(39592))); }); double len_31661 = (num(get(K_31660, NM(11), SITE(39593))) * 100.0); double back4_31662 = ((num(get(K_31660, NM(523), SITE(39594))) * 100.0) - (len_31661 / 2.0)); Value axles_31663 = ({ const Value t63364 = get(K_31660, NM(506), SITE(39595)); ({ const Value t63365[] = {Value(function(w3865, "", 2, {K_31660, Value(back4_31662)}, 2))}; invoke(t63364, NM(447), SITE(39596), t63365, uint32_t(1)); }); });
Value p_31665 = ({ const Value t63366 = get(o_31659, NM(1057), SITE(39597)); truthy(t63366) ? t63366 : TX(1702); });
return made(SHAPE(575), {Value(len_31661), axles_31663, Value((num(get(K_31660, NM(401), SITE(39598))) * 100.0)), get(element(get(K_31660, NM(506), SITE(39599)), 0.0), NM(313), SITE(39600)), Value(function(w3869, "draw", 2, {o_31659, p_31665, K_31660}, 2))});
}
// f3 102041
Value f3879(double i2_31727, double H5_31699, Value top2_31702, double k_31697, Value d_31700, double W6_31698) { 
double y_31728 = Jround(((H5_31699 - 2.0) - (num(element(top2_31702, i2_31727)) * k_31697)));
return ({ Value t63455 = element(top2_31702, i2_31727); add(t63455, Value((({ double t63454 = (f3880(y_31728, H5_31699, d_31700, W6_31698, i2_31727) - 1.0); (t63454 + f3880((y_31728 - 1.0), H5_31699, d_31700, W6_31698, i2_31727)); }) / k_31697))); });
}
// sheetOf2 102422
Value f3954(Value q2_32134, Value sx_32135, double i_32136, double j_32137, double M6_31977, Value kind3_31994, Value skin2_31993, Value E2_31755, Box* trim_31757, Value bay4_31974, Value Hd_31783, double zH_31785, Value uH_31790, Value V3_31802, Value len_31766, double kS_31768, double S37_31760, double sideY_31769, double TT_31762, double tw_31770, double kE_31772, double th_31771) { 
if ((j_32137 >= M6_31977)) {
return f3947(q2_32134, element(kind3_31994, i_32136), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771);
}
const Value t64427 = listOf(f3820(q2_32134, Value(function(w3955, "", 1, {skin2_31993}, 2)))); Value a2_32138 = element(t64427, 0.0); Value r_32139 = element(t64427, 1.0);
(void)f3947(a2_32138, Value(1.0), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771);
if (!truthy(r_32139)) {
return undefined;
}
(void)({ const Value t64428 = ({ Value t64430 = r_32139; f3820(t64430, Value(function(w3956, "", 1, {skin2_31993}, 2))); }); const Value t64429 = listOf(t64428); a2_32138 = element(t64429, 0.0); r_32139 = element(t64429, 1.0); t64428; });
(void)f3947(a2_32138, Value(2.0), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771);
if (!truthy(r_32139)) {
return undefined;
}
(void)({ const Value t64431 = ({ Value t64433 = r_32139; f3820(t64433, Value(function(w3957, "", 1, {skin2_31993}, 2))); }); const Value t64432 = listOf(t64431); a2_32138 = element(t64432, 0.0); r_32139 = element(t64432, 1.0); t64431; });
(void)({ Value t64434 = a2_32138; f3947(t64434, element(kind3_31994, i_32136), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771); });
(void)f3947(r_32139, Value(3.0), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771);
return undefined;
}
// function 102511
Value w3982(const Call& c) { (void)c;   const Value p_32243 = c.fn->held_()[0]; const double X_32245 = num(c.fn->held_()[1]); const Value w1_32247 = c.fn->held_()[2]; const double kS_31768 = num(c.fn->held_()[3]); const double S37_31760 = num(c.fn->held_()[4]); const double sideY_31769 = num(c.fn->held_()[5]); const double TT_31762 = num(c.fn->held_()[6]);  Value v_32269 = c[0]; 
return (truthy(get(p_32243, NM(603), SITE(40193))) ? ({ Value t64515 = element(v_32269, 2.0); f3915(t64515, ({ Value t64514 = get(p_32243, NM(603), SITE(40191)); add(t64514, Value(({ double t64513 = ((num(element(v_32269, 0.0)) - X_32245) / num(w1_32247)); (t64513 * num(({ const Value t64512 = get(p_32243, NM(755), SITE(40192)); truthy(t64512) ? t64512 : Value(0.0); }))); }))); }), kS_31768, S37_31760, sideY_31769, TT_31762); }) : listed({Value(0.0), Value(0.0)}));
}
// see3 102662
double f4015(double a3_32495, double m3_32490, double y02_32491, Box* hood_31782, Value len_31766, Value Ol_31774) { 
double q2_32496 = 9.0;
{ double d_32497 = 0.15;
for (; (d_32497 < (m3_32490 - 0.02)); (void)(d_32497 = (d_32497 + 0.05))) {
(void)(q2_32496 = ({ double t64585 = q2_32496; Jmin(t64585, ({ double t64584 = ((y02_32491 + a3_32495) - f4014(Value(({ Value t64583 = get(hood_31782->v, NM(191), SITE(40218)); (num(t64583) - (d_32497 * 100.0)); })), len_31766, Ol_31774)); (t64584 / d_32497); })); }));
} }
return q2_32496;
}
// function 102780
Value w4027(const Call& c) { (void)c;   const Value r_32530 = c.fn->held_()[0];  Value q2_32536 = c[0]; 
return ({ Arr* t64669 = array(2); spread(t64669, q2_32536); t64669->push(add(r_32530, Value(1.5))); Value{t64669}; });
}
// function 127013
Value w4145(const Call& c) { (void)c;     Value p2_33215 = c[0]; 
(void)({ const Value t66473 = p2_33215; ({ const Value t66474[] = {Value(0.0), Value(0.0), Value(0.06), TX(2424)}; invoke(t66473, NM(80), SITE(41162), t66474, uint32_t(4)); }); });
(void)({ const Value t66475 = p2_33215; ({ const Value t66476[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(2428)}; invoke(t66475, NM(571), SITE(41163), t66476, uint32_t(2)); }); });
{ double e_33216 = 0.0;
for (; (e_33216 < 4.0); (e_33216 = (e_33216 + 1.0))) {
(void)({ const Value t66478 = p2_33215; ({ const Value t66479[] = {listed({listed({Value(((-0.01) + (e_33216 * 0.014))), Value(0.02)}), listed({Value((e_33216 * 0.014)), Value(0.1)})}), TX(2445), Value(0.004)}; invoke(t66478, NM(156), SITE(41164), t66479, uint32_t(3)); }); });
} }
return undefined;
}
// target 139073
Value f4301(Value k_34082, Value keep4_34083) { Globals& G = *now_; 
return (truthy(keep4_34083) ? get(element(G.KITS_161, k_34082), NM(1344), SITE(42549)) : get(element(G.KITS_161, k_34082), NM(897), SITE(42550)));
}
// function 139208
Value w4328(const Call& c) { (void)c;   const Value e_34146 = c.fn->held_()[0];  Value x_34149 = c[0]; 
return Value(!equal(x_34149, e_34146));
}
// function 139933
Value w4394(const Call& c) { (void)c;     Value l_34355 = c[0]; 
return get(l_34355, NM(86), SITE(43230));
}
// roadJob 140042
Value f4402(Value s2_34379, Value kind3_34380) { Globals& G = *now_; 
Value wheels2_34381 = ({ const Value t69149 = get(s2_34379, NM(1363), SITE(43259)); ({ const Value t69150[] = {Value(function(w4403, "", 1, {s2_34379}, 2))}; invoke(t69149, NM(4), SITE(43260), t69150, uint32_t(1)); }); });
(void)({ Value t69151 = kind3_34380; if (!truthy(t69151)) { t69151 = (truthy(({ const bool t69153 = less(get(s2_34379, NM(18), SITE(43261)), Value(12.0), 3); !t69153 ? Value(t69153) : ({ const Value t69152[] = {s2_34379, Value(0.4)}; call(G.hit_4139, undefined, t69152, uint32_t(2)); }); })) ? TX(2311) : TX(2290)); kind3_34380 = t69151; } t69151; });
double total2_34382 = (Jround((num(({ const Value t69154[] = {s2_34379, Value(180.0), Value(380.0)}; call(G.between5_4138, undefined, t69154, uint32_t(3)); })) / 10.0)) * 10.0); double km_34383 = Jround((total2_34382 / 32.0)); double k_34384 = ({ double t69156 = (1.0 + (num(get(s2_34379, NM(18), SITE(43262))) / 250.0)); (t69156 * num(({ const Value t69155[] = {s2_34379}; call(G.asked3_4268, undefined, t69155, uint32_t(1)); }))); });
if (equal(kind3_34380, TX(2311))) {
{
Value i_34387 = ({ const Value t69157[] = {s2_34379, ({ const Value t69162 = ({ const Value t69160 = ({ const Value t69158 = global(NM(2), SITE(43263)); ({ const Value t69159[] = {G.CARS3_4143}; invoke(t69158, NM(415), SITE(43264), t69159, uint32_t(1)); }); }); ({ const Value t69161[] = {global(NM(1012), SITE(43265))}; invoke(t69160, NM(41), SITE(43266), t69161, uint32_t(1)); }); }); ({ const Value t69163[] = {Value(function(w4404, "", 1, {s2_34379}, 2))}; invoke(t69162, NM(4), SITE(43267), t69163, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69157, uint32_t(2)); });
return made(SHAPE(678), {Value(({ const Value t69164 = s2_34379; const double t69166 = num(get(t69164, NM(1), SITE(43268))); const double t69167 = (t69166 + 1.0); set(t69164, NM(1), Value(t69167), SITE(43269)); t69166; })), TX(2311), i_34387, ({ const Value t69168[] = {s2_34379, made(SHAPE(679), {i_34387, ({ const Value t69169[] = {Value(Jmin(2500.0, (num(get(element(G.CARS3_4143, i_34387), NM(1878), SITE(43270))) * 0.02)))}; call(G.round52_4133, undefined, t69169, uint32_t(1)); })})}; call(G.lent_4313, undefined, t69168, uint32_t(2)); }), Value(km_34383), Value(total2_34382), ({ const Value t69170[] = {Value(((55.0 + (0.25 * total2_34382)) * k_34384))}; call(G.round52_4133, undefined, t69170, uint32_t(1)); }), ({ const Value t69171[] = {s2_34379, G.OWNERS_4267}; call(G.pick4_4137, undefined, t69171, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_34381, SITE(43271)))) {
return null;
}
Value id_34385 = ({ const Value t69172[] = {s2_34379, ({ const Value t69175 = ({ const Value t69173 = global(NM(2), SITE(43272)); ({ const Value t69174[] = {G.RIVALS_4186}; invoke(t69173, NM(415), SITE(43273), t69174, uint32_t(1)); }); }); ({ const Value t69176[] = {Value(function(w4406, "", 1, {s2_34379}, 2))}; invoke(t69175, NM(4), SITE(43274), t69176, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69172, uint32_t(2)); });
return made(SHAPE(680), {Value(({ const Value t69177 = s2_34379; const double t69179 = num(get(t69177, NM(1), SITE(43275))); const double t69180 = (t69179 + 1.0); set(t69177, NM(1), Value(t69180), SITE(43276)); t69179; })), TX(2290), id_34385, ({ const Value t69181[] = {s2_34379, (truthy(({ const Value t69182 = wheels2_34381; ({ const Value t69183[] = {Value(function(w4407, "", 1, {}, 2))}; invoke(t69182, NM(268), SITE(43277), t69183, uint32_t(1)); }); })) ? G.SMALL6_4266 : G.LOADS2_4265)}; call(G.pick4_4137, undefined, t69181, uint32_t(2)); }), Value(km_34383), Value(total2_34382), ({ const Value t69184[] = {Value(((105.0 + (0.24 * total2_34382)) * k_34384))}; call(G.round52_4133, undefined, t69184, uint32_t(1)); })});
}
// function 140094
Value w4422(const Call& c) { (void)c;     Value x_34443 = c[0]; 
return element(x_34443, 0.0);
}
// pairOff 141554
Value f4497(Value s2_34693, Value e_34694, Value x_34695, Value y_34696) { Globals& G = *now_; 

return (truthy(get(({ const Value t70332[] = {f4498(x_34695, e_34694, s2_34693), f4498(y_34696, e_34694, s2_34693), made(SHAPE(708), {get(e_34694, NM(1920), SITE(44355)), get(e_34694, NM(59), SITE(44356))})}; call(G.decide_5968, undefined, t70332, uint32_t(3)); }), NM(231), SITE(44357))) ? x_34695 : y_34696);
}
// function 142103
Value w4540(const Call& c) { Globals& G = *now_; (void)c;     Value p_34889 = c[0]; 
return (equal(get(p_34889, NM(897), SITE(45403)), Value(1.0)) ? glue({get(({ Value t71258 = G.CLASSES_4169; element(t71258, get(p_34889, NM(1925), SITE(45395))); }), NM(18), SITE(45396)), TX(3305), get(p_34889, NM(1895), SITE(45397)), TX(3306)}) : glue({({ const Value t71259[] = {({ const Value t71260[] = {get(p_34889, NM(897), SITE(45398))}; call(G.nth_4322, undefined, t71260, uint32_t(1)); })}; call(G.cap2_4196, undefined, t71259, uint32_t(1)); }), TX(3203), get(({ Value t71261 = G.CLASSES_4169; element(t71261, get(p_34889, NM(1925), SITE(45399))); }), NM(18), SITE(45400)), TX(3307), get(p_34889, NM(1895), SITE(45401)), TX(3308), get(p_34889, NM(431), SITE(45402)), TX(3309)}));
}
// function 143225
Value w4642(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35221 = c[0]; 
(void)({ const Value t72165 = p3_35221; ({ const Value t72166[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3551)}; invoke(t72165, NM(97), SITE(46064), t72166, uint32_t(5)); }); });
(void)({ const Value t72167 = p3_35221; ({ const Value t72168[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3552), Value(0.0)}; invoke(t72167, NM(97), SITE(46065), t72168, uint32_t(6)); }); });
(void)({ const Value t72169 = p3_35221; ({ const Value t72170[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(751), {G.INK9_4368, TX(3553)})}; invoke(t72169, NM(898), SITE(46066), t72170, uint32_t(5)); }); });
(void)({ const Value t72171 = p3_35221; ({ const Value t72172[] = {TX(3554), Value(0.0), Value((-0.54)), Value(0.1), TX(3534)}; invoke(t72171, NM(93), SITE(46067), t72172, uint32_t(5)); }); });
(void)({ const Value t72173 = p3_35221; ({ const Value t72174[] = {TX(3555), Value(0.0), Value((-0.62)), Value(0.055), TX(3534), TX(34), Value(500.0)}; invoke(t72173, NM(93), SITE(46068), t72174, uint32_t(7)); }); });
(void)({ const Value t72175 = p3_35221; ({ const Value t72176[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3513), Value(0.0)}; invoke(t72175, NM(571), SITE(46069), t72176, uint32_t(3)); }); });
return undefined;
}
// function 143257
Value w4653(const Call& c) { (void)c;     Value p2_35232 = c[0]; 
return ({ const Value t72205 = p2_35232; ({ const Value t72206[] = {Value(0.033), Value(0.0), Value(function(w4654, "", 1, {}, 2))}; invoke(t72205, NM(404), SITE(46084), t72206, uint32_t(3)); }); });
}
// frame3 143264
Value f4660(Value p_35239) { 
(void)({ const Value t72218 = p_35239; ({ const Value t72219[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3566)}; invoke(t72218, NM(97), SITE(46090), t72219, uint32_t(5)); }); });
(void)({ const Value t72220 = p_35239; ({ const Value t72221[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3477)}; invoke(t72220, NM(97), SITE(46091), t72221, uint32_t(5)); }); });
return undefined;
}
// function 145562
Value w4844(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35945 = c[0]; 
(void)({ const Value t73957 = p2_35945; ({ const Value t73958[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t73959[] = {TX(3544)}; call(dim6_35845, undefined, t73959, uint32_t(1)); }), Value(0.04)}; invoke(t73957, NM(156), SITE(47065), t73958, uint32_t(3)); }); });
(void)({ const Value t73960 = p2_35945; ({ const Value t73961[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t73962[] = {TX(3544)}; call(dim6_35845, undefined, t73962, uint32_t(1)); }), Value(0.04)}; invoke(t73960, NM(156), SITE(47066), t73961, uint32_t(3)); }); });
(void)({ const Value t73963 = p2_35945; ({ const Value t73964[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t73965[] = {TX(3867)}; call(dim6_35845, undefined, t73965, uint32_t(1)); }), G.INK12_4493, Value(0.02)}; invoke(t73963, NM(97), SITE(47067), t73964, uint32_t(7)); }); });
(void)({ const Value t73966 = p2_35945; ({ const Value t73967[] = {TX(3868), Value(0.4), Value(1.06), Value(0.1), TX(3869)}; invoke(t73966, NM(93), SITE(47068), t73967, uint32_t(5)); }); });
(void)({ const Value t73968 = p2_35945; ({ const Value t73969[] = {TX(3870), Value(0.4), Value(0.9), Value(0.07), TX(3869)}; invoke(t73968, NM(93), SITE(47069), t73969, uint32_t(5)); }); });
(void)({ const Value t73970 = p2_35945; ({ const Value t73971[] = {TX(3871), Value(0.4), Value(0.77), Value(0.07), TX(3869)}; invoke(t73970, NM(93), SITE(47070), t73971, uint32_t(5)); }); });
(void)({ const Value t73972 = p2_35945; ({ const Value t73973[] = {TX(3872), Value(0.4), Value(0.64), Value(0.07), TX(3820)}; invoke(t73972, NM(93), SITE(47071), t73973, uint32_t(5)); }); });
return undefined;
}
// view 147482
Value w4983(const Call& c) { (void)c;   const Value c1_36315 = c.fn->held_()[0]; const Value c3_36317 = c.fn->held_()[1]; const Value P14_36308 = c.fn->held_()[2]; const Value c22_36316 = c.fn->held_()[3]; const double hx7_36320 = num(c.fn->held_()[4]); const double hy2_36321 = num(c.fn->held_()[5]); const Value d_36307 = c.fn->held_()[6]; const Value G14_36309 = c.fn->held_()[7];  Value t_36322 = c[0]; 
return ((less(t_36322, c1_36315, 0) || less(t_36322, c3_36317, 1)) ? listed({add(get(P14_36308, NM(99), SITE(47724)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_36322, c22_36316, 0) ? listed({Value(hx7_36320), Value((hy2_36321 + 0.12)), Value(9.0)}) : (equal(get(d_36307, NM(107), SITE(47727)), TX(4092)) ? listed({add(get(G14_36309, NM(99), SITE(47725)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G14_36309, NM(99), SITE(47726)), Value(1.3), Value(5.0)}))));
}
// caught 147773
Value f5069(Value c2_36584) { Globals& G = *now_; 
const Value t75592 = c2_36584; needObject(t75592); Value P14_36585 = get(t75592, NM(601), SITE(48023)); Value G14_36586 = get(t75592, NM(398), SITE(48024)); double hit2_36587 = 1.3; double len_36590 = 13.6; Value d_36591 = ({ const Value t75593[] = {TX(4126), Value((num(get(G14_36586, NM(99), SITE(48025))) - 0.25)), made(SHAPE(832), {Value(4.0), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t75593, uint32_t(3)); });
(void)({ const Value t75602 = ({ const Value t75600 = ({ const Value t75598 = ({ const Value t75596 = ({ const Value t75594 = d_36591; ({ const Value t75595[] = {Value((num(get(G14_36586, NM(509), SITE(48026))) - 0.45)), Value(0.9)}; invoke(t75594, NM(886), SITE(48027), t75595, uint32_t(2)); }); }); ({ const Value t75597[] = {Value(1.0)}; invoke(t75596, NM(613), SITE(48028), t75597, uint32_t(1)); }); }); ({ const Value t75599[] = {TX(48), Value(0.8)}; invoke(t75598, NM(890), SITE(48029), t75599, uint32_t(2)); }); }); ({ const Value t75601[] = {TX(655), Value(40.0), made(SHAPE(92), {TX(606)})}; invoke(t75600, NM(890), SITE(48030), t75601, uint32_t(3)); }); }); invoke(t75602, NM(82), SITE(48031), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(len_36590), listed({Value(9.6)}), Value(function(w5072, "view", 1, {P14_36585, G14_36586}, 2)), Value(array()), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value((hit2_36587 + 1.26))}), listed({Value((hit2_36587 + 0.02)), TX(4116), Value(5.0), Value(0.1), Value((hit2_36587 + 0.88))}), listed({Value((hit2_36587 + 0.02)), TX(4129), Value(4.0), Value(0.15)}), listed({Value((hit2_36587 + 0.9)), TX(3647), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(946), Value(3.0)})}), Value(function(w5073, "at", 1, {P14_36585, G14_36586, Value(hit2_36587), d_36591}, 0))});
}
Value w5069(const Call& c) { (void)c;  return Value(f5069(c[0])); }
// at 148201
Value w5158(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_36944 = num(c.fn->held_()[0]); const Value c2_36936 = c.fn->held_()[1]; const Value wx_36945 = c.fn->held_()[2]; const double dir_36946 = num(c.fn->held_()[3]); const double F6_36943 = num(c.fn->held_()[4]); const Value ex_36940 = c.fn->held_()[5]; const double y02_36947 = num(c.fn->held_()[6]); const double up6_36942 = num(c.fn->held_()[7]); const bool lift6_36941 = truthy(c.fn->held_()[8]); const double mouth_36948 = num(c.fn->held_()[9]); const Value mx_36939 = c.fn->held_()[10]; const Value d_36938 = c.fn->held_()[11]; const Value G14_36937 = c.fn->held_()[12];  Value t_36950 = c[0]; 
if (less(t_36950, Value(cut3_36944), 0)) {
{
double run9_36956 = ({ Value t76278 = ({ const Value t76276[] = {t_36950, Value(0.6), Value(0.75)}; call(G.S21_4622, undefined, t76276, uint32_t(3)); }); (num(t76278) * (1.0 - (0.55 * num(({ const Value t76277[] = {t_36950, Value(1.5), Value(cut3_36944)}; call(G.S21_4622, undefined, t76277, uint32_t(3)); }))))); }); Value m4_36957 = ({ Value t76279 = get(c2_36936, NM(877), SITE(48463)); Value t76280 = listed({listed({Value(0.0), wx_36945, TX(1402), made(SHAPE(92), {TX(3642)})}), listed({Value(0.9), wx_36945, TX(48), made(SHAPE(92), {TX(762)})})}); f4697(t_36950, t76279, t76280, made(SHAPE(877), {Value(dir_36946), Value(F6_36943)})); });
if (less(t_36950, Value(0.9), 0)) {
(void)({ double t76282 = (num(ex_36940) - (dir_36946 * 0.12)); f4698(m4_36957, Value(t76282), Value((Jmin(y02_36947, (F6_36943 + 1.92)) + (0.03 * num(({ const Value t76281[] = {Value(Jmin(num(t_36950), 0.6)), Value(0.02)}; call(G.swing2_4399, undefined, t76281, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(878), {made(SHAPE(235), {Value(up6_36942)}), Value(up6_36942), Value(!lift6_36941), listed({m4_36957}), listed({Value(function(w5159, "", 1, {ex_36940, Value(F6_36943), Value(lift6_36941), t_36950, Value(run9_36956), Value(y02_36947), Value(mouth_36948)}, 2))})});
}
}
double u_36951 = (num(t_36950) - cut3_36944); Value m3_36952 = ({ Value t76283 = get(c2_36936, NM(877), SITE(48464)); Value t76284 = listed({listed({Value(0.0), mx_36939, TX(3792)})}); f4697(Value(u_36951), t76283, t76284, made(SHAPE(171), {Value((-num(d_36938)))})); }); double tilt2_36953 = ({ Value t76287 = ({ const Value t76285[] = {Value(u_36951), Value(0.25), Value(0.6)}; call(G.S21_4622, undefined, t76285, uint32_t(3)); }); (num(t76287) * (1.0 - num(({ const Value t76286[] = {Value(u_36951), Value(1.7), Value(2.0)}; call(G.S21_4622, undefined, t76286, uint32_t(3)); })))); }); double hx7_36954 = (num(mx_36939) - (num(d_36938) * 0.42)); Value hy2_36955 = ({ const Value t76288[] = {Value(1.18), add(get(G14_36937, NM(2040), SITE(48465)), Value(0.34)), ({ const Value t76289[] = {Value(u_36951), Value(0.1), Value(0.4)}; call(G.S21_4622, undefined, t76289, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76288, uint32_t(3)); });
(void)f4698(m3_36952, Value(hx7_36954), hy2_36955, made(SHAPE(853), {Value(1.0), Value((-0.12))}));
return made(SHAPE(879), {made(SHAPE(880), {Value((1.0 - num(({ const Value t76290[] = {Value(u_36951), Value(1.9), Value(2.2)}; call(G.S21_4622, undefined, t76290, uint32_t(3)); }))))}), listed({m3_36952}), listed({Value(function(w5162, "", 1, {Value(hx7_36954), hy2_36955, c2_36936, Value(tilt2_36953), d_36938, G14_36937}, 2))})});
}
// function 148330
Value w5193(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37072 = c[0]; 
return ({ const Value t76490[] = {p2_37072}; call(G.silencer_3732, undefined, t76490, uint32_t(1)); });
}
// view 151092
Value w5306(const Call& c) { (void)c;   const double cut3_37550 = num(c.fn->held_()[0]); const Value e_37547 = c.fn->held_()[1]; const Value G14_37546 = c.fn->held_()[2]; const Value a2_37548 = c.fn->held_()[3];  Value t_37552 = c[0]; 
return (less(t_37552, Value(cut3_37550), 0) ? listed({add(get(e_37547, NM(0), SITE(49203)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G14_37546, NM(509), SITE(49204)), a2_37548), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// placeOn 157732
Value f5417() { Globals& G = *now_; 
if (truthy(({ const bool t78522 = equal(get(G.S36_4966, NM(288), SITE(50370)), TX(2607)); !t78522 ? Value(t78522) : get(G.tour_5129, NM(892), SITE(50371)); }))) {
{
(void)({ const Value t78523 = get(G.tour_5129, NM(839), SITE(50372)); invoke(t78523, NM(420), SITE(50373), nullptr, uint32_t(0)); });
return ({ const Value t78524[] = {Value(10.0)}; call(G.buzz_4994, undefined, t78524, uint32_t(1)); });
}
}
if (truthy(({ const bool t78525 = equal(get(G.S36_4966, NM(288), SITE(50374)), TX(2607)); !t78525 ? Value(t78525) : get(G.tour_5129, NM(2245), SITE(50375)); }))) {
{
(void)({ const Value t78526[] = {G.holdOut_5131}; call(global(NM(1219), SITE(50376)), undefined, t78526, uint32_t(1)); });
(void)(G.holdOut_5131 = ({ const Value t78527[] = {Value(function(w5418, "", 0, {}, 2)), Value(450.0)}; call(global(NM(999), SITE(50377)), undefined, t78527, uint32_t(2)); }));
return undefined;
}
}
(void)f5415();
return undefined;
}
// bare5 158028
Value f5422() { Globals& G = *now_; 
bool h4_37937 = ((!!truthy(get(G.pad_5152, NM(171), SITE(50386))) && !!truthy(get(get(G.S36_4966, NM(2222), SITE(50387)), NM(1417), SITE(50388)))) && !truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t78542 = get(G.body2_4940, NM(43), SITE(50389)); ({ const Value t78543[] = {TX(4360)}; invoke(t78542, NM(2207), SITE(50390), t78543, uint32_t(1)); }); }), Value(h4_37937))) {
{
(void)({ const Value t78544 = get(G.body2_4940, NM(43), SITE(50391)); ({ const Value t78545[] = {TX(4360), Value(h4_37937)}; invoke(t78544, NM(44), SITE(50392), t78545, uint32_t(2)); }); });
if (truthy(get(G.S36_4966, NM(898), SITE(50393)))) {
{
(void)({ Value t78547 = G.mini_4954; ({ const Value t78546 = call(G.sideWant_5082, undefined, nullptr, uint32_t(0)); set(t78547, NM(2169), t78546, SITE(50394)); t78546; }); });
(void)({ const Value t78548 = G.mini_4954; ({ const Value t78549[] = {get(G.S36_4966, NM(898), SITE(50395)), get(get(get(G.S36_4966, NM(898), SITE(50396)), NM(1983), SITE(50397)), NM(2160), SITE(50398))}; invoke(t78548, NM(2170), SITE(50399), t78549, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t78552 = G.tour_5129; ({ const double t78551 = ({ const double t78550 = 0.0; set(G.strip3_4958, NM(2227), Value(t78550), SITE(50400)); t78550; }); set(t78552, NM(2227), Value(t78551), SITE(50401)); t78551; }); });
return undefined;
}
// contains 10
Value w5441(const Call& c) { (void)c;      
return Value(false);
}
// function 1741
Value w5648(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_38863 = num(c.fn->held_()[0]); const Value t_38856 = c.fn->held_()[1]; const Value cw_38862 = c.fn->held_()[2]; const Value x_38857 = c.fn->held_()[3]; const Value row7_38861 = c.fn->held_()[4]; const Value h4_38859 = c.fn->held_()[5]; const double L2_38860 = num(c.fn->held_()[6]); const Value w_38858 = c.fn->held_()[7]; const double y02_38864 = num(c.fn->held_()[8]);  const Value t81338 = listOf(c[0]); Value k_38887 = element(t81338, 0.0); Value unit2_38888 = element(t81338, 2.0); Value dec_38889 = element(t81338, 3.0); Value top2_38890 = element(t81338, 4.0); Value warn_38891 = element(t81338, 5.0); Value alarm_38892 = element(t81338, 6.0); Value t81339 = element(t81338, 7.0); if (t81339.undef()) t81339 = Value(0.0); Value low9_38893 = t81339; Value t81340 = element(t81338, 8.0); if (t81340.undef()) t81340 = Value(1.0); Value mul_38894 = t81340; Value t81341 = element(t81338, 9.0); if (t81341.undef()) t81341 = Value(0.0); Value plus2_38895 = t81341; Value i_38896 = c[1]; 
const Value t81342 = listOf(f5642(i_38896, row7_38861, cw_38862, h4_38859, ch2_38863, L2_38860, w_38858, y02_38864)); Value px3_38897 = element(t81342, 0.0); Value py2_38898 = element(t81342, 1.0); double y_38899 = (num(add(py2_38898, Value(ch2_38863))) - 9.0); Value v_38900 = add(Value((num(({ const Value t81343 = element(t_38856, k_38887); !t81343.none() ? t81343 : Value(0.0); })) * num(mul_38894))), plus2_38895); double p_38902 = f5649(v_38900, low9_38893, top2_38890, cw_38862); double z_38903 = f5649((less(low9_38893, Value(0.0), 0) ? Value(0.0) : low9_38893), low9_38893, top2_38890, cw_38862); Value c2_38904 = ({ const Value t81344[] = {k_38887, v_38900, warn_38891, alarm_38892}; call(G.worry_150, undefined, t81344, uint32_t(4)); });
(void)({ const Value t81346 = ({ const Value t81345[] = {c2_38904}; call(G.still_146, undefined, t81345, uint32_t(1)); }); set(x_38857, NM(151), t81346, SITE(53114)); t81346; });
(void)({ const Value t81347 = c2_38904; set(x_38857, NM(49), t81347, SITE(53115)); t81347; });
(void)({ const Value t81348 = x_38857; ({ const Value t81349[] = {add(px3_38897, Value(Jmin(p_38902, z_38903))), Value(y_38899), Value(std::fabs((p_38902 - z_38903))), Value(2.0)}; invoke(t81348, NM(235), SITE(53116), t81349, uint32_t(4)); }); });
(void)({ const Value t81350 = get(G.C_113, NM(60), SITE(53117)); set(x_38857, NM(49), t81350, SITE(53118)); t81350; });
(void)({ const Value t81351 = x_38857; ({ const Value t81352[] = {Value((num(add(px3_38897, Value(p_38902))) - 1.0)), Value((y_38899 - 2.0)), Value(2.0), Value(6.0)}; invoke(t81351, NM(235), SITE(53119), t81352, uint32_t(4)); }); });
(void)({ Value t81357 = ({ const Value t81353[] = {({ const Value t81354 = get(self, NM(726), SITE(53120)); ({ const Value t81355[] = {k_38887, v_38900, Value((num(top2_38890) - num(low9_38893))), dec_38889}; invoke(t81354, NM(6), SITE(53121), t81355, uint32_t(4)); }); }), dec_38889}; call(G.fix_115, undefined, t81353, uint32_t(2)); }); Value t81358 = add(px3_38897, Value(1.2)); Value t81359 = ({ const Value t81356[] = {element(get(self, NM(2409), SITE(53122)), i_38896), Value(600.0)}; call(G.F_114, undefined, t81356, uint32_t(2)); }); f19(x_38857, t81357, t81358, Value((y_38899 - 5.0)), t81359, (equal(c2_38904, get(G.C_113, NM(59), SITE(53124))) ? get(G.C_113, NM(60), SITE(53123)) : c2_38904), TX(35)); });
return undefined;
}
// speedo 2075
Value f5700(Value p_39181, double x_39182, double y_39183, double r_39184, double max13_39185, Value o_39186, Value figured_39138, Value LEAN0_39129, Value U2_39121) { if (missing(o_39186)) o_39186 = Value(object()); 
Value top2_39187 = f5697(Value(max13_39185), U2_39121); Value a0_39188 = ({ const Value t81832 = get(o_39186, NM(2426), SITE(53522)); !t81832.none() ? t81832 : Value((-130.0)); }); Value a1_39189 = ({ const Value t81833 = get(o_39186, NM(2427), SITE(53523)); !t81833.none() ? t81833 : Value(130.0); }); double q2_39190 = 0.6; double h4_39191 = Jmax((r_39184 * 0.15), (7.0 / num(get(p_39181, NM(107), SITE(53524))))); double room7_39192 = (((((num(a1_39189) - num(a0_39188)) / 180.0) * M_PI) * r_39184) * q2_39190); Value every_39193 = ({ const Value t81836 = ({ const Value t81834 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t81835[] = {Value(function(w5701, "", 1, {Value(room7_39192), top2_39187, Value(h4_39191)}, 2))}; invoke(t81834, NM(326), SITE(53525), t81835, uint32_t(1)); }); }); truthy(t81836) ? t81836 : Value(100.0); });
(void)({ const Value t81837[] = {p_39181, Value(x_39182), Value(y_39183), Value((r_39184 * 0.92)), Value(max13_39185), made(SHAPE(1019), {a0_39188, a1_39189, every_39193, Value(h4_39191), ({ const Value t81838 = get(o_39186, NM(196), SITE(53526)); truthy(t81838) ? t81838 : TX(4781); }), LEAN0_39129, Value((q2_39190 / 0.92)), get(o_39186, NM(1600), SITE(53527)), listed({Value(0.14), Value(0.08)}), listed({Value((r_39184 * 0.042)), Value((r_39184 * 0.024))}), Value(0.38)})}; call(figured_39138, undefined, t81837, uint32_t(6)); });
return undefined;
}
// function 2885
Value w5760(const Call& c) { (void)c;   const Value p_39564 = c.fn->held_()[0];  const Value t83026 = listOf(c[0]); Value c2_39575 = element(t83026, 0.0); Value on13_39576 = element(t83026, 1.0); Value i_39577 = c[1]; 
return ({ const Value t83027 = p_39564; ({ const Value t83028[] = {Value(((-64.0) + (num(i_39577) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_39576) ? c2_39575 : TX(5094))}; invoke(t83027, NM(204), SITE(54217), t83028, uint32_t(6)); }); });
}
// back 3012
Value w5771(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39645 = c[0]; Value S37_39646 = c[1]; Value D9_39647 = c[2]; 
Value W6_39648 = TX(5122); Value G14_39649 = TX(5123); Value st4_39650 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t83193 = p_39645; ({ const Value t83194[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t83195 = p_39645; ({ const Value t83196[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5124), TX(5125), TX(2477)}; invoke(t83195, NM(1031), SITE(54319), t83196, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83193, NM(242), SITE(54320), t83194, uint32_t(5)); }); });
(void)({ const Value t83197 = p_39645; ({ const Value t83198[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(4782), TX(4778), Value(1.2)}; invoke(t83197, NM(242), SITE(54321), t83198, uint32_t(5)); }); });
for (Walk t83199(listed({get(self, NM(190), SITE(54322)), get(self, NM(65), SITE(54323)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t83199.next();) { const Value t83200 = listOf(t83199.now()); Value x_39657 = element(t83200, 0.0); Value y_39658 = element(t83200, 1.0); Value r4_39659 = element(t83200, 2.0);
{
(void)({ const Value t83201 = p_39645; ({ const Value t83202[] = {x_39657, y_39658, add(r4_39659, Value(4.0)), TX(4778)}; invoke(t83201, NM(207), SITE(54324), t83202, uint32_t(4)); }); });
(void)({ const Value t83203 = p_39645; ({ const Value t83204[] = {x_39657, y_39658, add(r4_39659, Value(3.0)), Value(1.6), TX(5126)}; invoke(t83203, NM(306), SITE(54325), t83204, uint32_t(5)); }); });
(void)({ const Value t83205 = p_39645; ({ const Value t83206[] = {x_39657, y_39658, add(r4_39659, Value(1.0)), TX(231), TX(4883)}; invoke(t83205, NM(650), SITE(54326), t83206, uint32_t(5)); }); });
}
}
(void)({ const Value t83207 = p_39645; ({ const Value t83208[] = {S37_39646, Value(65.0), made(SHAPE(1020), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W6_39648, G14_39649, W6_39648}), TX(5127)})}; invoke(t83207, NM(2431), SITE(54327), t83208, uint32_t(3)); }); });
(void)({ const Value t83209 = p_39645; ({ const Value t83210[] = {S37_39646, get(S37_39646, NM(1067), SITE(54328)), get(S37_39646, NM(252), SITE(54329)), Value(65.5), Value(4.0), TX(5128)}; invoke(t83209, NM(869), SITE(54330), t83210, uint32_t(6)); }); });
(void)({ const Value t83211 = p_39645; ({ const Value t83212[] = {S37_39646, Value(47.0), Value(13.0), W6_39648, made(SHAPE(1021), {st4_39650, TX(5129)})}; invoke(t83211, NM(2432), SITE(54331), t83212, uint32_t(5)); }); });
(void)({ const Value t83213 = p_39645; ({ const Value t83214[] = {add(TX(5041), get(S37_39646, NM(2433), SITE(54332))), Value(0.0), Value(14.0), Value(7.0), G14_39649, made(SHAPE(1024), {Value(46.0)})}; invoke(t83213, NM(565), SITE(54333), t83214, uint32_t(6)); }); });
const Value t83215 = listOf(get(self, NM(65), SITE(54334))); Value a2_39651 = element(t83215, 0.0); Value b_39652 = element(t83215, 1.0); Value r_39653 = element(t83215, 2.0);
(void)({ const Value t83216[] = {p_39645, a2_39651, b_39652, r_39653, Value(400.0), made(SHAPE(1046), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_39650, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_39138, undefined, t83216, uint32_t(6)); });
(void)({ const Value t83217 = p_39645; ({ const Value t83218[] = {get(U2_39121, NM(86), SITE(54335)), a2_39651, Value((num(b_39652) - 13.0)), Value(6.6), G14_39649}; invoke(t83217, NM(565), SITE(54336), t83218, uint32_t(5)); }); });
const Value t83219 = listOf(get(self, NM(190), SITE(54337))); Value l_39654 = element(t83219, 0.0); Value m3_39655 = element(t83219, 1.0); Value q2_39656 = element(t83219, 2.0);
(void)({ const Value t83220 = listed({listed({TX(4755), TX(913), TX(1748), Value((-148.0)), Value(76.0)}), listed({TX(4751), TX(1750), TX(2391), Value((-38.0)), Value(76.0)}), listed({TX(3546), TX(33), TX(4764), Value(72.0), Value(76.0)})}); ({ const Value t83221[] = {Value(function(w5772, "", 2, {clk2_39110, p_39645, W6_39648, l_39654, q2_39656, m3_39655, G14_39649}, 2))}; invoke(t83220, NM(12), SITE(54338), t83221, uint32_t(1)); }); });
for (Walk t83222(listed({Value((-1.0)), Value(1.0)})); t83222.next();) { Value s2_39672 = t83222.now();
{ double i_39673 = 0.0;
for (; (i_39673 < 3.0); (i_39673 = (i_39673 + 1.0))) {
{
double x_39674 = (num(s2_39672) * 178.0); double y_39675 = (14.0 + (i_39673 * 19.0));
(void)({ const Value t83224 = p_39645; ({ const Value t83225[] = {Value(x_39674), Value(y_39675), Value(4.6), TX(5130)}; invoke(t83224, NM(207), SITE(54339), t83225, uint32_t(4)); }); });
(void)({ const Value t83226 = p_39645; ({ const Value t83227[] = {Value(x_39674), Value(y_39675), Value(3.0), TX(5126)}; invoke(t83226, NM(207), SITE(54340), t83227, uint32_t(4)); }); });
(void)({ const Value t83228 = p_39645; ({ const Value t83229[] = {TX(5131), Value(2.6), Value(x_39674), Value(y_39675), Value((x_39674 + (num(s2_39672) * 3.0))), Value((y_39675 - 7.0))}; invoke(t83228, NM(195), SITE(54341), t83229, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// back 5146
Value w5931(const Call& c) { Globals& G = *now_; (void)c;     Value p_40768 = c[0]; Value S37_40769 = c[1]; 
(void)({ const Value t85546 = p_40768; ({ const Value t85547[] = {Value(0.0), Value(0.0), Value(100.0), TX(5398)}; invoke(t85546, NM(207), SITE(55737), t85547, uint32_t(4)); }); });
(void)({ const Value t85548 = p_40768; ({ const Value t85549[] = {Value(0.0), Value(0.0), Value(98.0), TX(3487), TX(5399)}; invoke(t85548, NM(650), SITE(55738), t85549, uint32_t(5)); }); });
(void)({ const Value t85550 = p_40768; ({ const Value t85551[] = {S37_40769, get(S37_40769, NM(1067), SITE(55739)), get(S37_40769, NM(252), SITE(55740)), Value(93.0), Value(5.0), TX(1434)}; invoke(t85550, NM(869), SITE(55741), t85551, uint32_t(6)); }); });
(void)({ const Value t85552 = p_40768; ({ const Value t85553[] = {S37_40769, Value(95.0), made(SHAPE(787), {listed({TX(1544), TX(5400), TX(5401)})})}; invoke(t85552, NM(2431), SITE(55742), t85553, uint32_t(3)); }); });
(void)({ const Value t85554 = p_40768; ({ const Value t85555[] = {S37_40769, Value(71.0), Value(13.0), TX(1544), made(SHAPE(1021), {G.DIN_190, TX(1434)})}; invoke(t85554, NM(2432), SITE(55743), t85555, uint32_t(5)); }); });
(void)({ const Value t85556 = p_40768; ({ const Value t85557[] = {add(TX(5054), get(S37_40769, NM(2433), SITE(55744))), Value(0.0), Value((-36.0)), Value(8.0), TX(5402)}; invoke(t85556, NM(565), SITE(55745), t85557, uint32_t(5)); }); });
return undefined;
}
// max 5361
Value w5950(const Call& c) { (void)c;     Value r_40852 = c[0]; Value lim9_40853 = c[1]; 
return Value((std::ceil(((num(r_40852) * Jmax(1.05, (num(lim9_40853) * 1.04))) / 2000.0)) * 2000.0));
}
// max 5912
Value w5986(const Call& c) { (void)c;     Value r_41074 = c[0]; 
return Value((less(r_41074, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// gateAt 7572
Value w6135(const Call& c) { Globals& G = *now_; (void)c;     Value i_41758 = c[0]; Value time_41759 = c[1]; 
double t_41760 = Jmod(num(add(time_41759, Value((74.0 * num(({ const Value t88742[] = {get(i_41758, NM(72), SITE(57923)), Value(4.0)}; call(G.hash_29, undefined, t88742, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1100), {Value(t_41760), Value(((t_41760 > 4.0) && (t_41760 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// roundRect 8759
Value w6182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41947 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88981 = get(G.P_274, NM(1468), SITE(58059)); ({ const Value t88982[] = {self, l_41947}; invoke(t88981, NM(1624), SITE(58060), t88982, uint32_t(2)); }); });
return undefined;
}
// arches 10282
Value w6311(const Call& c) { (void)c;     Value P14_42665 = c[0]; Value l_42666 = c[1]; Value q2_42667 = c[2]; 
const Value t90688 = P14_42665; needObject(t90688); Value c2_42668 = get(t90688, NM(99), SITE(59202));
(void)({ const Value t90689 = c2_42668; invoke(t90689, NM(132), SITE(59203), nullptr, uint32_t(0)); });
for (Walk t90690(l_42666); t90690.next();) { const Value t90691 = listOf(t90690.now()); Value a2_42669 = element(t90691, 0.0); Value b_42670 = element(t90691, 1.0); Value w_42671 = element(t90691, 2.0); Value h4_42672 = element(t90691, 3.0);
{
(void)({ const Value t90692 = c2_42668; ({ const Value t90693[] = {({ const Value t90694 = P14_42665; ({ const Value t90695[] = {a2_42669}; invoke(t90694, NM(76), SITE(59204), t90695, uint32_t(1)); }); }), ({ const Value t90696 = P14_42665; ({ const Value t90697[] = {b_42670}; invoke(t90696, NM(198), SITE(59205), t90697, uint32_t(1)); }); })}; invoke(t90692, NM(139), SITE(59206), t90693, uint32_t(2)); }); });
(void)({ const Value t90698 = c2_42668; ({ const Value t90699[] = {({ const Value t90700 = P14_42665; ({ const Value t90701[] = {a2_42669}; invoke(t90700, NM(76), SITE(59207), t90701, uint32_t(1)); }); }), ({ const Value t90702 = P14_42665; ({ const Value t90703[] = {add(b_42670, Value((num(h4_42672) * 0.72)))}; invoke(t90702, NM(198), SITE(59208), t90703, uint32_t(1)); }); })}; invoke(t90698, NM(138), SITE(59209), t90699, uint32_t(2)); }); });
(void)({ const Value t90704 = c2_42668; ({ const Value t90705[] = {({ const Value t90706 = P14_42665; ({ const Value t90707[] = {add(a2_42669, Value((num(w_42671) * 0.06)))}; invoke(t90706, NM(76), SITE(59210), t90707, uint32_t(1)); }); }), ({ const Value t90708 = P14_42665; ({ const Value t90709[] = {add(b_42670, Value((num(h4_42672) * 0.92)))}; invoke(t90708, NM(198), SITE(59211), t90709, uint32_t(1)); }); }), ({ const Value t90710 = P14_42665; ({ const Value t90711[] = {add(a2_42669, Value((num(w_42671) / 2.0)))}; invoke(t90710, NM(76), SITE(59212), t90711, uint32_t(1)); }); }), ({ const Value t90712 = P14_42665; ({ const Value t90713[] = {add(b_42670, h4_42672)}; invoke(t90712, NM(198), SITE(59213), t90713, uint32_t(1)); }); })}; invoke(t90704, NM(322), SITE(59214), t90705, uint32_t(4)); }); });
(void)({ const Value t90714 = c2_42668; ({ const Value t90715[] = {({ const Value t90716 = P14_42665; ({ const Value t90717[] = {add(a2_42669, Value((num(w_42671) * 0.94)))}; invoke(t90716, NM(76), SITE(59215), t90717, uint32_t(1)); }); }), ({ const Value t90718 = P14_42665; ({ const Value t90719[] = {add(b_42670, Value((num(h4_42672) * 0.92)))}; invoke(t90718, NM(198), SITE(59216), t90719, uint32_t(1)); }); }), ({ const Value t90720 = P14_42665; ({ const Value t90721[] = {add(a2_42669, w_42671)}; invoke(t90720, NM(76), SITE(59217), t90721, uint32_t(1)); }); }), ({ const Value t90722 = P14_42665; ({ const Value t90723[] = {add(b_42670, Value((num(h4_42672) * 0.72)))}; invoke(t90722, NM(198), SITE(59218), t90723, uint32_t(1)); }); })}; invoke(t90714, NM(322), SITE(59219), t90715, uint32_t(4)); }); });
(void)({ const Value t90724 = c2_42668; ({ const Value t90725[] = {({ const Value t90726 = P14_42665; ({ const Value t90727[] = {add(a2_42669, w_42671)}; invoke(t90726, NM(76), SITE(59220), t90727, uint32_t(1)); }); }), ({ const Value t90728 = P14_42665; ({ const Value t90729[] = {b_42670}; invoke(t90728, NM(198), SITE(59221), t90729, uint32_t(1)); }); })}; invoke(t90724, NM(138), SITE(59222), t90725, uint32_t(2)); }); });
(void)({ const Value t90730 = c2_42668; invoke(t90730, NM(137), SITE(59223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t90733 = ({ const Value t90731 = P14_42665; ({ const Value t90732[] = {q2_42667}; invoke(t90731, NM(199), SITE(59224), t90732, uint32_t(1)); }); }); set(c2_42668, NM(49), t90733, SITE(59225)); t90733; });
(void)({ const Value t90734 = c2_42668; invoke(t90734, NM(134), SITE(59226), nullptr, uint32_t(0)); });
return undefined;
}
// at11 10725
Value f6354(Value x_42917, double y_42918, Value u_42919) { 
return listed({Value((num(x_42917) * (1.0 - num(u_42919)))), Value((3.1 + ((y_42918 - 3.1) * (1.0 - num(u_42919)))))});
}
// p 11339
Value f6389(Value X_43148, Value h4_43149, Value K_43129, Value z_43137) { 
return listed({({ const Value t91989 = K_43129; ({ const Value t91990[] = {X_43148, z_43137}; invoke(t91989, NM(260), SITE(60100), t91990, uint32_t(2)); }); }), ({ const Value t91991 = K_43129; ({ const Value t91992[] = {h4_43149, z_43137}; invoke(t91991, NM(261), SITE(60101), t91992, uint32_t(2)); }); })});
}
// stags 11864
Value w6431(const Call& c) { (void)c;     Value K_43404 = c[0]; Value q2_43405 = c[1]; 
(void)({ const Value t92574 = K_43404; ({ const Value t92575[] = {q2_43405, TX(1676), made(SHAPE(1126), {Value(5.0), Value(13.0)})}; invoke(t92574, NM(1419), SITE(60497), t92575, uint32_t(3)); }); });
return undefined;
}
// snowman 12146
Value w6444(const Call& c) { Globals& G = *now_; (void)c;     Value K_43528 = c[0]; Value q2_43529 = c[1]; Value T4_43530 = c[2]; 
const Value t93043 = K_43528; needObject(t93043); Value c2_43531 = get(t93043, NM(99), SITE(60865)); Value css11_43532 = get(t93043, NM(188), SITE(60866)); Value L2_43533 = get(t93043, NM(190), SITE(60867)); const Value t93044 = T4_43530; needObject(t93044); Value x_43534 = get(t93044, NM(0), SITE(60868)); Value y_43535 = get(t93044, NM(33), SITE(60869)); Value m3_43536 = get(t93044, NM(191), SITE(60870));
(void)({ const Value t93045 = T4_43530; ({ const Value t93046[] = {x_43534, y_43535, Value(0.7)}; invoke(t93045, NM(281), SITE(60871), t93046, uint32_t(3)); }); });
(void)({ const Value t93050 = ({ const Value t93047[] = {({ const Value t93048 = K_43528; ({ const Value t93049[] = {get(L2_43533, NM(62), SITE(60872)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L2_43533, NM(223), SITE(60873))))))}; invoke(t93048, NM(189), SITE(60874), t93049, uint32_t(3)); }); })}; call(css11_43532, undefined, t93047, uint32_t(1)); }); set(c2_43531, NM(49), t93050, SITE(60875)); t93050; });
(void)({ const Value t93051 = get(T4_43530, NM(196), SITE(60876)); set(c2_43531, NM(131), t93051, SITE(60877)); t93051; });
(void)({ const double t93052 = 0.9; set(c2_43531, NM(135), Value(t93052), SITE(60878)); t93052; });
for (Walk t93053(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t93053.next();) { const Value t93054 = listOf(t93053.now()); Value b_43537 = element(t93054, 0.0); Value r_43538 = element(t93054, 1.0);
{
(void)({ const Value t93055 = c2_43531; invoke(t93055, NM(132), SITE(60879), nullptr, uint32_t(0)); });
(void)({ const Value t93056 = c2_43531; ({ const Value t93057[] = {x_43534, Value((num(y_43535) - (num(b_43537) * num(m3_43536)))), Value((num(r_43538) * num(m3_43536))), Value(0.0), Value(G.TAU10_407)}; invoke(t93056, NM(146), SITE(60880), t93057, uint32_t(5)); }); });
(void)({ const Value t93058 = c2_43531; invoke(t93058, NM(134), SITE(60881), nullptr, uint32_t(0)); });
(void)({ const Value t93059 = c2_43531; invoke(t93059, NM(136), SITE(60882), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93062 = ({ const Value t93060 = T4_43530; ({ const Value t93061[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t93060, NM(134), SITE(60883), t93061, uint32_t(1)); }); }); set(c2_43531, NM(49), t93062, SITE(60884)); t93062; });
(void)({ const Value t93063 = c2_43531; invoke(t93063, NM(132), SITE(60885), nullptr, uint32_t(0)); });
(void)({ const Value t93064 = c2_43531; ({ const Value t93065[] = {x_43534, Value((num(y_43535) - (1.86 * num(m3_43536))))}; invoke(t93064, NM(139), SITE(60886), t93065, uint32_t(2)); }); });
(void)({ const Value t93066 = c2_43531; ({ const Value t93067[] = {add(x_43534, Value((0.38 * num(m3_43536)))), Value((num(y_43535) - (1.8 * num(m3_43536))))}; invoke(t93066, NM(138), SITE(60887), t93067, uint32_t(2)); }); });
(void)({ const Value t93068 = c2_43531; ({ const Value t93069[] = {x_43534, Value((num(y_43535) - (1.77 * num(m3_43536))))}; invoke(t93068, NM(138), SITE(60888), t93069, uint32_t(2)); }); });
(void)({ const Value t93070 = c2_43531; invoke(t93070, NM(134), SITE(60889), nullptr, uint32_t(0)); });
(void)({ const Value t93071 = TX(273); set(c2_43531, NM(49), t93071, SITE(60890)); t93071; });
(void)({ const Value t93072 = c2_43531; ({ const Value t93073[] = {Value((num(x_43534) - (0.28 * num(m3_43536)))), Value((num(y_43535) - (2.14 * num(m3_43536)))), Value((0.56 * num(m3_43536))), Value((0.08 * num(m3_43536)))}; invoke(t93072, NM(235), SITE(60891), t93073, uint32_t(4)); }); });
(void)({ const Value t93074 = c2_43531; ({ const Value t93075[] = {Value((num(x_43534) - (0.2 * num(m3_43536)))), Value((num(y_43535) - (2.5 * num(m3_43536)))), Value((0.4 * num(m3_43536))), Value((0.38 * num(m3_43536)))}; invoke(t93074, NM(235), SITE(60892), t93075, uint32_t(4)); }); });
for (Walk t93076(listed({Value(1.15), Value(1.38)})); t93076.next();) { Value b_43539 = t93076.now();
(void)({ const Value t93077 = c2_43531; ({ const Value t93078[] = {add(x_43534, Value((0.02 * num(m3_43536)))), Value((num(y_43535) - (num(b_43539) * num(m3_43536)))), Value(1.5), Value(1.5)}; invoke(t93077, NM(235), SITE(60893), t93078, uint32_t(4)); }); });
}
if (less(get(get(K_43528, NM(190), SITE(60894)), NM(321), SITE(60895)), Value((-2.0)), 1)) {
{
(void)({ const Value t93079 = K_43528; ({ const Value t93080[] = {add(get(q2_43529, NM(81), SITE(60896)), Value(1.6)), get(q2_43529, NM(74), SITE(60897)), ({ const Value t93081[] = {K_43528, get(q2_43529, NM(78), SITE(60898)), made(SHAPE(2), {TX(608), Value((-1.0))})}; call(G.kid_425, undefined, t93081, uint32_t(3)); })}; invoke(t93079, NM(96), SITE(60899), t93080, uint32_t(3)); }); });
(void)({ const Value t93082 = K_43528; ({ const Value t93083[] = {Value((num(get(q2_43529, NM(81), SITE(60900))) - 1.5)), get(q2_43529, NM(74), SITE(60901)), ({ const Value t93084[] = {K_43528, add(get(q2_43529, NM(78), SITE(60902)), Value(1.0)), made(SHAPE(2), {TX(940), Value(1.0)})}; call(G.kid_425, undefined, t93084, uint32_t(3)); })}; invoke(t93082, NM(96), SITE(60903), t93083, uint32_t(3)); }); });
}
}
return undefined;
}
// containers 12956
Value w6490(const Call& c) { Globals& G = *now_; (void)c;     Value K_43912 = c[0]; Value i_43913 = c[1]; Value T4_43914 = c[2]; 
Value R3_43915 = ({ const Value t94306[] = {K_43912}; call(G.river2_428, undefined, t94306, uint32_t(1)); }); Value y_43916 = ({ const Value t94307 = K_43912; ({ const Value t94308[] = {add((truthy(R3_43915) ? get(R3_43915, NM(395), SITE(61801)) : Value(0.0)), Value(5.5)), get(i_43913, NM(74), SITE(61802))}; invoke(t94307, NM(261), SITE(61803), t94308, uint32_t(2)); }); }); Value P14_43917 = f89(K_43912, ({ Obj* t94309 = object(2); copyInto(t94309, T4_43914); t94309->put(NM(33), y_43916); Value{t94309}; }), undefined); Value BOX6_43918 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94310 = P14_43917; ({ const Value t94311[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t94310, NM(204), SITE(61804), t94311, uint32_t(5)); }); });
{ double e_43920 = 0.0;
for (; (e_43920 < 26.0); (e_43920 = (e_43920 + 1.0))) {
{
double a2_43921 = ((-240.0) + (e_43920 * 18.5)); double hh_43922 = (1.0 + double(i32((num(({ const Value t94313 = T4_43914; ({ const Value t94314[] = {Value(5.0), Value(e_43920)}; invoke(t94313, NM(97), SITE(61805), t94314, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t94315 = T4_43914; ({ const Value t94316[] = {Value(6.0), Value(e_43920)}; invoke(t94315, NM(97), SITE(61806), t94316, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_43923 = 0.0;
for (; (q2_43923 < hh_43922); (q2_43923 = (q2_43923 + 1.0))) {
(void)({ const Value t94318 = P14_43917; ({ const Value t94319[] = {Value(a2_43921), Value((q2_43923 * 2.7)), Value(12.6), Value(2.7), element(BOX6_43918, double(i32((num(({ const Value t94320 = T4_43914; ({ const Value t94321[] = {Value(7.0), Value(({ double t94322 = (e_43920 * 7.0); (t94322 + q2_43923); }))}; invoke(t94320, NM(97), SITE(61807), t94321, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_43914, NM(191), SITE(61808)), Value(1.0), 1))}; invoke(t94318, NM(204), SITE(61809), t94319, uint32_t(6)); }); });
} }
}
} }
double n3_43919 = 4.0;
{ double e_43924 = 0.0;
for (; (e_43924 < n3_43919); (e_43924 = (e_43924 + 1.0))) {
{
double a2_43925 = ({ double t94326 = ((-170.0) + (e_43924 * 104.0)); (t94326 + (26.0 * num(({ const Value t94324 = T4_43914; ({ const Value t94325[] = {Value(8.0), Value(e_43924)}; invoke(t94324, NM(97), SITE(61810), t94325, uint32_t(2)); }); })))); }); bool up6_43926 = less(({ const Value t94327 = T4_43914; ({ const Value t94328[] = {Value(9.0), Value(e_43924)}; invoke(t94327, NM(97), SITE(61811), t94328, uint32_t(2)); }); }), Value(0.4), 0); Value q2_43927 = ({ Value t94331 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t94331, double(i32((num(({ const Value t94329 = T4_43914; ({ const Value t94330[] = {Value(10.0)}; invoke(t94329, NM(97), SITE(61812), t94330, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_43928 = Jmax(1.2, (1.7 * num(get(T4_43914, NM(191), SITE(61813)))));
(void)({ const Value t94332 = P14_43917; ({ const Value t94333[] = {listed({listed({listed({Value((a2_43925 - 10.0)), Value(0.0)}), listed({Value((a2_43925 - 8.0)), Value(48.0)}), listed({Value((a2_43925 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_43925 + 14.0)), Value(0.0)}), listed({Value((a2_43925 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_43925 - 11.0)), Value(18.0)}), listed({Value((a2_43925 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_43925 - 8.0)), Value(74.0)}), listed({Value((a2_43925 + 12.0)), Value(48.0)})})}), q2_43927, Value(w_43928)}; invoke(t94332, NM(205), SITE(61814), t94333, uint32_t(3)); }); });
(void)({ const Value t94334 = P14_43917; ({ const Value t94335[] = {Value((a2_43925 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_43927}; invoke(t94334, NM(204), SITE(61815), t94335, uint32_t(5)); }); });
if (up6_43926) {
(void)({ const Value t94336 = P14_43917; ({ const Value t94337[] = {Value((a2_43925 - 30.0)), Value(48.0), Value((a2_43925 - 52.0)), Value(108.0), Value(3.0), q2_43927}; invoke(t94336, NM(206), SITE(61816), t94337, uint32_t(6)); }); });
} else {
(void)({ const Value t94338 = P14_43917; ({ const Value t94339[] = {Value((a2_43925 - 32.0)), Value(47.6), Value((a2_43925 - 92.0)), Value(47.6), Value(3.0), q2_43927}; invoke(t94338, NM(206), SITE(61817), t94339, uint32_t(6)); }); });
}
(void)({ const Value t94340 = P14_43917; ({ const Value t94341[] = {listed({listed({listed({Value((a2_43925 - 8.0)), Value(74.0)}), (up6_43926 ? listed({Value((a2_43925 - 50.0)), Value(102.0)}) : listed({Value((a2_43925 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_43925 - 8.0)), Value(74.0)}), listed({Value((a2_43925 + 30.0)), Value(49.0)})})}), get(P14_43917, NM(196), SITE(61818)), Value(0.7)}; invoke(t94340, NM(205), SITE(61819), t94341, uint32_t(3)); }); });
Value g_43929 = ({ const Value t94342[] = {K_43912, Value(26.0), Value(1.7), Value((num(({ const Value t94343 = T4_43914; ({ const Value t94344[] = {Value(11.0), Value(e_43924)}; invoke(t94343, NM(97), SITE(61820), t94344, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_269, undefined, t94342, uint32_t(4)); });
if (!up6_43926) {
{
(void)({ const Value t94345 = P14_43917; ({ const Value t94346[] = {Value((num(add(Value((a2_43925 - 46.0)), get(g_43929, NM(0), SITE(61821)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t94345, NM(204), SITE(61822), t94346, uint32_t(5)); }); });
double d_43930 = (14.0 + (12.0 * std::sin(({ double t94347 = (num(get(K_43912, NM(94), SITE(61823))) * 0.1); (t94347 + (e_43924 * 2.0)); }))));
(void)({ const Value t94348 = P14_43917; ({ const Value t94349[] = {listed({listed({listed({add(Value((a2_43925 - 46.0)), get(g_43929, NM(0), SITE(61824))), Value(44.0)}), listed({add(Value((a2_43925 - 46.0)), get(g_43929, NM(0), SITE(61825))), Value((44.0 - d_43930))})})}), get(P14_43917, NM(196), SITE(61826)), Value(0.7)}; invoke(t94348, NM(205), SITE(61827), t94349, uint32_t(3)); }); });
(void)({ const Value t94350 = P14_43917; ({ const Value t94351[] = {add(Value((a2_43925 - 52.0)), get(g_43929, NM(0), SITE(61828))), Value((41.3 - d_43930)), Value(12.4), Value(2.7), element(BOX6_43918, Jmod(num(({ double t94352 = (e_43924 * 3.0); add(Value(t94352), get(i_43913, NM(72), SITE(61829))); })), 7.0))}; invoke(t94350, NM(204), SITE(61830), t94351, uint32_t(5)); }); });
}
}
(void)({ const Value t94353 = P14_43917; ({ const Value t94354[] = {Value(a2_43925), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94353, NM(217), SITE(61831), t94354, uint32_t(4)); }); });
{ double l_43931 = 0.0;
for (; (l_43931 < 4.0); (l_43931 = (l_43931 + 1.0))) {
(void)({ const Value t94356 = P14_43917; ({ const Value t94357[] = {Value(((a2_43925 - 24.0) + (l_43931 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t94356, NM(217), SITE(61832), t94357, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t94358 = P14_43917; ({ const Value t94359[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94358, NM(219), SITE(61833), t94359, uint32_t(5)); }); });
(void)({ const Value t94360 = P14_43917; ({ const Value t94361[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94360, NM(219), SITE(61834), t94361, uint32_t(5)); }); });
(void)({ const Value t94362[] = {K_43912, P14_43917, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_273, undefined, t94362, uint32_t(6)); });
return undefined;
}
// slab 14292
Value w6584(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44726 = c[0]; Value r_44727 = c[1]; Value s2_44728 = c[2]; 
{ double e_44729 = 0.0;
for (; ({ double t96744 = e_44729; (t96744 < (1.0 + double(i32((num(({ const Value t96743[] = {Value(2.0)}; call(r_44727, undefined, t96743, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_44729 = (e_44729 + 1.0))) {
{
double a2_44730 = ((-22.0) + (e_44729 * 24.0)); double f3_44731 = (6.0 + double(i32((num(({ const Value t96745[] = {s2_44728, Value(e_44729)}; call(G.hash_29, undefined, t96745, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_44732 = (16.0 + (5.0 * num(({ const Value t96746[] = {s2_44728, Value(e_44729), Value(1.0)}; call(G.hash_29, undefined, t96746, uint32_t(3)); }))));
(void)({ const Value t96747 = P14_44726; ({ const Value t96748[] = {Value(a2_44730), Value((-1.0)), Value(w_44732), Value(((f3_44731 * 2.9) + 2.0)), ({ Value t96750 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t96750, double(i32((num(({ const Value t96749[] = {s2_44728, Value(e_44729), Value(2.0)}; call(G.hash_29, undefined, t96749, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t96747, NM(204), SITE(63243), t96748, uint32_t(5)); }); });
(void)({ const Value t96751 = P14_44726; ({ const Value t96752[] = {Value((a2_44730 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_44732 / 3.4)) | i32(0.0)))), Value(f3_44731), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_44728, Value((e_44729 * 3.0)))}; invoke(t96751, NM(214), SITE(63244), t96752, uint32_t(9)); }); });
(void)({ const Value t96753 = P14_44726; ({ const Value t96754[] = {Value((a2_44730 + (w_44732 * 0.4))), Value(((f3_44731 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t96753, NM(204), SITE(63245), t96754, uint32_t(5)); }); });
}
} }
return undefined;
}
// snowless 14886
Value w6641(const Call& c) { (void)c;     Value e_44980 = c[0]; 
return Value(less(get(e_44980, NM(300), SITE(63562)), Value(0.3), 0));
}
// species 15127
Value w6656(const Call& c) { (void)c;     Value r_44995 = c[0]; 
return (less(r_44995, Value(0.62), 0) ? listed({TX(90), Value(11.0), Value(21.0)}) : (less(r_44995, Value(0.82), 0) ? listed({TX(92), Value(10.0), Value(17.0)}) : (less(r_44995, Value(0.94), 0) ? listed({TX(70), Value(8.0), Value(14.0)}) : listed({TX(77), Value(1.5), Value(3.0)}))));
}
// roadworks 16047
Value w6727(const Call& c) { (void)c;     Value K_45439 = c[0]; Value q2_45440 = c[1]; Value T4_45441 = c[2]; 
Value P14_45442 = f89(K_45439, T4_45441, undefined);
{ double e_45443 = 0.0;
for (; (e_45443 < 7.0); (e_45443 = (e_45443 + 1.0))) {
{
double a2_45444 = ((-8.0) + (e_45443 * 2.6));
(void)({ const Value t98455 = P14_45442; ({ const Value t98456[] = {listed({listed({Value((a2_45444 - 0.24)), Value(0.0)}), listed({Value((a2_45444 - 0.06)), Value(0.7)}), listed({Value((a2_45444 + 0.06)), Value(0.7)}), listed({Value((a2_45444 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t98455, NM(203), SITE(64341), t98456, uint32_t(2)); }); });
(void)({ const Value t98457 = P14_45442; ({ const Value t98458[] = {Value((a2_45444 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t98457, NM(204), SITE(64342), t98458, uint32_t(6)); }); });
}
} }
(void)({ const Value t98459 = P14_45442; ({ const Value t98460[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t98459, NM(203), SITE(64343), t98460, uint32_t(2)); }); });
(void)({ const Value t98461 = P14_45442; ({ const Value t98462[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t98461, NM(204), SITE(64344), t98462, uint32_t(5)); }); });
(void)({ const Value t98463 = P14_45442; ({ const Value t98464[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98463, NM(207), SITE(64345), t98464, uint32_t(4)); }); });
(void)({ const Value t98465 = P14_45442; ({ const Value t98466[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98465, NM(207), SITE(64346), t98466, uint32_t(4)); }); });
(void)({ const Value t98467 = P14_45442; ({ const Value t98468[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_45442, NM(196), SITE(64347)), Value(1.4)}; invoke(t98467, NM(205), SITE(64348), t98468, uint32_t(3)); }); });
if (less(get(get(K_45439, NM(190), SITE(64349)), NM(321), SITE(64350)), Value((-3.0)), 1)) {
{ double e_45445 = 0.0;
for (; (e_45445 < 3.0); (e_45445 = (e_45445 + 1.0))) {
(void)({ const Value t98470 = K_45439; ({ const Value t98471[] = {Value(({ double t98472 = (num(get(q2_45440, NM(81), SITE(64351))) - 6.0); (t98472 + (e_45445 * 3.1)); })), get(q2_45440, NM(74), SITE(64352)), ({ Obj* t98473 = object(8); copyInto(t98473, ({ const Value t98474 = K_45439; ({ const Value t98475[] = {({ Value t98476 = get(q2_45440, NM(78), SITE(64353)); add(t98476, Value(e_45445)); })}; invoke(t98474, NM(323), SITE(64354), t98475, uint32_t(1)); }); })); t98473->put(NM(102), TX(6119)); t98473->put(NM(103), TX(6119)); t98473->put(NM(115), Value(4.0)); t98473->put(NM(116), TX(6120)); t98473->put(NM(84), ({ Value t98477 = listed({TX(608), TX(48), TX(608)}); element(t98477, e_45445); })); t98473->put(NM(10), ({ Value t98478 = listed({TX(609), TX(606), TX(915)}); element(t98478, e_45445); })); t98473->put(NM(85), Value((truthy(double(i32(e_45445) & i32(1.0))) ? (-1.0) : 1.0))); Value{t98473}; })}; invoke(t98470, NM(96), SITE(64355), t98471, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_45439, NM(94), SITE(64356))) * 6.0)) > 0.0)) {
(void)({ const Value t98479 = P14_45442; ({ const Value t98480[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t98479, NM(217), SITE(64357), t98480, uint32_t(6)); }); });
}
return undefined;
}
// function 18827
Value w6848(const Call& c) { (void)c;   const Value s2_45800 = c.fn->held_()[0];  Value o_45813 = c[0]; 
return ({ const Value t99330 = ({ const Value t99328 = ({ const Value t99327 = ({ const Value t99326 = ({ const Value t99325 = get(o_45813, NM(2534), SITE(65028)); !truthy(t99325) ? t99325 : Value(less(get(o_45813, NM(85), SITE(65029)), Value(0.0), 1)); }); !truthy(t99326) ? t99326 : Value(!truthy(get(o_45813, NM(497), SITE(65030)))); }); !truthy(t99327) ? t99327 : Value(((num(get(o_45813, NM(81), SITE(65031))) - num(s2_45800)) < 260.0)); }); !truthy(t99328) ? t99328 : Value(((num(get(o_45813, NM(81), SITE(65032))) - num(s2_45800)) > (-650.0))); }); !truthy(t99330) ? t99330 : Value((({ Value t99329 = get(o_45813, NM(81), SITE(65033)); less(t99329, add(s2_45800, Value(30.0)), 0); }) || less(get(o_45813, NM(6), SITE(65034)), Value(0.1), 1))); });
}
// when 19991
Value w6971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46445 = c[0]; 
Value T4_46446 = get(self, NM(798), SITE(66670)); double d_46447 = ({ Value t100915 = get(o_46445, NM(81), SITE(66671)); (num(t100915) - num(get(T4_46446, NM(81), SITE(66672)))); }); double u_46448 = ({ Value t100917 = get(T4_46446, NM(141), SITE(66673)); (num(t100917) - ({ Value t100916 = get(o_46445, NM(141), SITE(66674)); (num(t100916) * num(get(o_46445, NM(85), SITE(66675)))); })); }); double L2_46449 = (num(({ Value t100918 = get(o_46445, NM(11), SITE(66676)); add(t100918, get(T4_46446, NM(11), SITE(66677))); })) / 2.0);
if ((std::fabs(d_46447) < L2_46449)) {
return listed({Value(0.0), Value(((u_46448 > 0.1) ? ((d_46447 + L2_46449) / u_46448) : 9.0))});
}
if (((d_46447 < 0.0) || (u_46448 < 0.1))) {
return null;
}
return listed({Value(((d_46447 - L2_46449) / u_46448)), Value(((d_46447 + L2_46449) / u_46448))});
}
// do 20113
Value w6980(const Call& c) { (void)c;   const Value H5_46527 = c.fn->held_()[0]; const Value how_46524 = c.fn->held_()[1]; const Value why_46525 = c.fn->held_()[2];  Value q2_46528 = c[0]; 
(void)({ const Value t101106 = H5_46527; ({ const Value t101107[] = {q2_46528, ({ const Value t101108 = H5_46527; ({ const Value t101109[] = {how_46524}; invoke(t101108, NM(1286), SITE(66858), t101109, uint32_t(1)); }); }), why_46525}; invoke(t101106, NM(2495), SITE(66859), t101107, uint32_t(3)); }); });
(void)({ const double t101110 = Jmax(num(get(q2_46528, NM(180), SITE(66860))), 0.7); set(q2_46528, NM(180), Value(t101110), SITE(66861)); t101110; });
return undefined;
}
// function 20495
Value w7010(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46690 = c[0]; 
return ({ const bool t101736 = !truthy(element(e_46690, 4.0)); t101736 ? Value(t101736) : ({ const Value t101733 = e_46690; const Value t101734 = element(t101733, Value(4.0)); ({ const Value t101735[] = {get(self, NM(907), SITE(67536))}; call(t101734, t101733, t101735, uint32_t(1)); }); }); });
}
// dance 21723
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value t_47123 = c[0]; 
double b_47124 = (num(t_47123) * 5.2);
return made(SHAPE(1246), {Value((0.87 + (0.03 * num(({ const Value t103031[] = {Value((b_47124 * 2.0))}; call(G.cos2_669, undefined, t103031, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t103032[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103032, uint32_t(1)); })))), Value((0.08 * num(({ const Value t103033[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103033, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t103034[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103034, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t103035[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103035, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t103036[] = {Value(0.0), ({ const Value t103037[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103037, uint32_t(1)); })}; call(G.max2_671, undefined, t103036, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t103038[] = {Value(0.0), Value((-num(({ const Value t103039[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103039, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103038, uint32_t(2)); }))))})})});
}
// function 24979
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value X_47419 = c[0]; 
return ({ const Value t103562[] = {G.TOP2_760, X_47419}; call(G.at2_762, undefined, t103562, uint32_t(2)); });
}
// hare 25316
Value w7219(const Call& c) { (void)c;     Value run9_47444 = c[0]; 
return Value((truthy(run9_47444) ? 1.5 : 0.93));
}
// function 25772
Value w7248(const Call& c) { (void)c;   const double r_47563 = num(c.fn->held_()[0]); const Value v2_47562 = c.fn->held_()[1]; const bool on13_47564 = truthy(c.fn->held_()[2]);  Value __47565 = c[0]; Value i_47566 = c[1]; 
{ double e_47567 = (-r_47563);
for (; (e_47567 <= r_47563); (e_47567 = (e_47567 + 1.0))) {
if (equal(({ const Value t103785 = element(v2_47562, add(i_47566, Value(e_47567))); !t103785.none() ? t103785 : element(v2_47562, i_47566); }), Value(on13_47564))) {
return Value(on13_47564);
}
} }
return Value(!on13_47564);
}
// flat 26930
Value w7349(const Call& c) { (void)c;     Value h4_47895 = c[0]; Value th_47896 = c[1]; Value t104712 = c[2]; if (t104712.undef()) t104712 = Value(17.0); Value w_47897 = t104712; 
return Value(function(w7350, "", 5, {w_47897, th_47896}, 2));
}
// function 30500
Value w7465(const Call& c) { (void)c;     Value q2_48322 = c[0]; 
return Value(({ const bool t106449 = true; set(q2_48322, NM(896), Value(t106449), SITE(71655)); t106449; }));
}
// function 32132
static Sleeper g7497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48414 = c[0]; 
Value o_48415 = ({ const Value t106956 = S37_48414; ({ const Value t106957[] = {TX(665)}; invoke(t106956, NM(888), SITE(72037), t106957, uint32_t(1)); }); }); Value d_48416 = ({ const Value t106958 = S37_48414; ({ const Value t106959[] = {({ const Value t106960[] = {S37_48414}; call(G.breed_941, undefined, t106960, uint32_t(1)); }), o_48415}; invoke(t106958, NM(889), SITE(72038), t106959, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106961 = o_48415; ({ const Value t106962[] = {get(S37_48414, NM(0), SITE(72039)), get(S37_48414, NM(74), SITE(72040))}; invoke(t106961, NM(886), SITE(72041), t106962, uint32_t(2)); }); })});
Value b_48417 = ({ const Value t106963 = S37_48414; ({ const Value t106964[] = {TX(813), add(get(S37_48414, NM(0), SITE(72042)), Value(0.8)), Value((num(get(S37_48414, NM(74), SITE(72043))) - 0.05))}; invoke(t106963, NM(895), SITE(72044), t106964, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106965 = o_48415; ({ const Value t106966[] = {TX(770), Value(1.6), made(SHAPE(198), {TX(795), Value(1.0)})}; invoke(t106965, NM(890), SITE(72045), t106966, uint32_t(3)); }); })});
(void)({ const bool t106967 = true; set(d_48416, NM(891), Value(t106967), SITE(72046)); t106967; });
(void)(co_await Each{({ const Value t106968 = d_48416; ({ const Value t106969[] = {add(get(S37_48414, NM(0), SITE(72047)), Value(0.35)), Value((num(get(S37_48414, NM(74), SITE(72048))) - 0.06))}; invoke(t106968, NM(886), SITE(72049), t106969, uint32_t(2)); }); })});
(void)({ const double t106970 = 1.0; set(d_48416, NM(85), Value(t106970), SITE(72050)); t106970; });
(void)({ const double t106971 = 0.9; set(d_48416, NM(727), Value(t106971), SITE(72051)); t106971; });
(void)({ const Value t106972 = S37_48414; ({ const Value t106973[] = {TX(894), Value((-24.0)), d_48416}; invoke(t106972, NM(870), SITE(72052), t106973, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106974 = o_48415; ({ const Value t106975[] = {TX(743), ({ const Value t106976 = S37_48414; ({ const Value t106977[] = {Value(5.0), Value(9.0)}; invoke(t106976, NM(86), SITE(72053), t106977, uint32_t(2)); }); })}; invoke(t106974, NM(890), SITE(72054), t106975, uint32_t(2)); }); })});
(void)({ const double t106978 = 0.0; set(d_48416, NM(727), Value(t106978), SITE(72055)); t106978; });
(void)(co_await Each{({ const Value t106979 = o_48415; ({ const Value t106980[] = {TX(769), Value(1.4)}; invoke(t106979, NM(890), SITE(72056), t106980, uint32_t(2)); }); })});
(void)({ const bool t106981 = true; set(b_48417, NM(896), Value(t106981), SITE(72057)); t106981; });
(void)({ const bool t106982 = false; set(d_48416, NM(891), Value(t106982), SITE(72058)); t106982; });
(void)(co_await Each{({ const Value t106983 = o_48415; invoke(t106983, NM(892), SITE(72059), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// until 34003
static Sleeper g7622(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_48825 = c[0]; Value t109153 = c[1]; if (t109153.undef()) t109153 = Value(60.0); Value most_48826 = t109153; 
Value t_48827 = Value(0.0);
while ((!truthy(call(f3_48825, undefined, nullptr, uint32_t(0))) && less(t_48827, most_48826, 0))) {
(void)(t_48827 = ({ Value t109154 = t_48827; add(t109154, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 34057
Value w7638(const Call& c) { (void)c; Value self = c.self;  const Value L2_48837 = c.fn->held_()[0];   
(void)({ const Value t109217 = L2_48837; ({ const Value t109218[] = {TX(1125), Value((-16.0)), self}; invoke(t109217, NM(870), SITE(73720), t109218, uint32_t(3)); }); });
return undefined;
}
// clothes 34601
Value w7741(const Call& c) { Globals& G = *now_; (void)c;     Value K_49180 = c[0]; Value a2_49181 = c[1]; 
return (!truthy(({ const Value t110189[] = {K_49180, a2_49181}; call(G.outside_994, undefined, t110189, uint32_t(2)); })) ? null : (truthy(get(a2_49181, NM(914), SITE(74650))) ? ({ const Value t110187 = ({ const Value t110184[] = {({ Value t110185 = G.BEASTS_772; element(t110185, get(a2_49181, NM(914), SITE(74648))); })}; call(G.DRESS_851, undefined, t110184, uint32_t(1)); }); !truthy(t110187) ? t110187 : ({ const Value t110186[] = {get(a2_49181, NM(1), SITE(74649))}; call(G.coat_852, undefined, t110186, uint32_t(1)); }); }) : ({ const Value t110188[] = {K_49180, a2_49181}; call(G.outfit_854, undefined, t110188, uint32_t(2)); })));
}
// Y 34651
double f7746(Value v_49195, Value y_49187, Value m3_49188) { 
return (num(y_49187) - (num(v_49195) * num(m3_49188)));
}
Value w7746(const Call& c) { (void)c; const Value y_49187 = c.fn->held_()[0]; const Value m3_49188 = c.fn->held_()[1]; return Value(f7746(c[0], y_49187, m3_49188)); }
// trolley 34953
Value w7798(const Call& c) { Globals& G = *now_; (void)c;     Value K_49585 = c[0]; Value a2_49586 = c[1]; Value x_49587 = c[2]; Value y_49588 = c[3]; Value m3_49589 = c[4]; Value t_49590 = c[5]; Value line8_49591 = c[6]; 
Value P14_49592 = ({ const Value t110703[] = {K_49585, a2_49586, x_49587, y_49588, m3_49589, line8_49591}; call(G.pen2_997, undefined, t110703, uint32_t(6)); });
(void)({ const Value t110704 = P14_49592; ({ const Value t110705[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t110706[] = {TX(376)}; call(t_49590, undefined, t110706, uint32_t(1)); }), Value(0.035)}; invoke(t110704, NM(195), SITE(74885), t110705, uint32_t(3)); }); });
(void)({ const Value t110707 = P14_49592; ({ const Value t110708[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_49586, NM(1690), SITE(74886))) ? ({ const Value t110709[] = {TX(411)}; call(t_49590, undefined, t110709, uint32_t(1)); }) : null)}; invoke(t110707, NM(242), SITE(74887), t110708, uint32_t(2)); }); });
(void)({ const Value t110710[] = {P14_49592, t_49590, Value((-0.32)), Value(0.08)}; call(G.wheel2_998, undefined, t110710, uint32_t(4)); });
(void)({ const Value t110711[] = {P14_49592, t_49590, Value(0.32), Value(0.08)}; call(G.wheel2_998, undefined, t110711, uint32_t(4)); });
return undefined;
}
// draw 35202
Value w7827(const Call& c) { (void)c;   const Value K_49782 = c.fn->held_()[0]; const Value g_49783 = c.fn->held_()[1];   
return f1418(K_49782, g_49783);
}
// draw 37903
Value w7902(const Call& c) { (void)c;     Value x_50182 = c[0]; Value w_50183 = c[1]; Value h4_50184 = c[2]; 
Value g_50185 = ({ const Value t112157 = x_50182; ({ const Value t112158[] = {Value(0.0), Value(0.0), w_50183, Value((num(h4_50184) * 0.8))}; invoke(t112157, NM(225), SITE(76001), t112158, uint32_t(4)); }); });
(void)({ const Value t112159 = listed({listed({TX(6352), Value(0.0)}), listed({TX(6353), Value(0.28)}), listed({TX(6354), Value(0.5)}), listed({TX(6355), Value(0.68)}), listed({TX(6356), Value(0.86)}), listed({TX(6357), Value(1.0)})}); ({ const Value t112160[] = {Value(function(w7903, "", 1, {g_50185}, 2))}; invoke(t112159, NM(12), SITE(76002), t112160, uint32_t(1)); }); });
(void)({ const Value t112161 = g_50185; set(x_50182, NM(49), t112161, SITE(76003)); t112161; });
(void)({ const Value t112162 = x_50182; ({ const Value t112163[] = {Value(0.0), Value(0.0), w_50183, h4_50184}; invoke(t112162, NM(235), SITE(76004), t112163, uint32_t(4)); }); });
return undefined;
}
// draw 37964
Value w7912(const Call& c) { Globals& G = *now_; (void)c;     Value x_50233 = c[0]; Value w_50234 = c[1]; Value h4_50235 = c[2]; Value r_50236 = c[3]; 
(void)({ const Value t112239 = TX(6387); set(x_50233, NM(49), t112239, SITE(76041)); t112239; });
(void)({ const Value t112240 = x_50233; ({ const Value t112241[] = {Value(0.0), Value(0.0), w_50234, h4_50235}; invoke(t112240, NM(235), SITE(76042), t112241, uint32_t(4)); }); });
(void)({ const Value t112242[] = {x_50233, w_50234, h4_50235, r_50236, listed({TX(6388), TX(6389), TX(6390)}), Value(46.0), Value(0.14)}; call(G.cloudy_1070, undefined, t112242, uint32_t(7)); });
{ double i_50237 = 0.0;
for (; (i_50237 < 300.0); (i_50237 = (i_50237 + 1.0))) {
{
(void)({ const Value t112245 = ({ Value t112244 = listed({TX(6391), TX(6392), TX(6393)}); element(t112244, Jmod(i_50237, 3.0)); }); set(x_50233, NM(49), t112245, SITE(76043)); t112245; });
(void)({ const double t112246 = 0.55; set(x_50233, NM(151), Value(t112246), SITE(76044)); t112246; });
(void)({ const Value t112247 = x_50233; invoke(t112247, NM(132), SITE(76045), nullptr, uint32_t(0)); });
(void)({ const Value t112248 = x_50233; ({ const Value t112249[] = {Value((num(call(r_50236, undefined, nullptr, uint32_t(0))) * num(w_50234))), Value((num(h4_50235) * (1.0 - Jpow(num(call(r_50236, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_50236, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t112248, NM(146), SITE(76046), t112249, uint32_t(5)); }); });
(void)({ const Value t112250 = x_50233; invoke(t112250, NM(134), SITE(76047), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t112251 = 1.0; set(x_50233, NM(151), Value(t112251), SITE(76048)); t112251; });
return undefined;
}
// function 38030
Value w7916(const Call& c) { Globals& G = *now_; (void)c;     const Value t112313 = listOf(c[0]); Value n3_50262 = element(t112313, 0.0); Value c2_50263 = element(t112313, 1.0); 
return made(SHAPE(1357), {n3_50262, c2_50263, G.SILVER_1059, TX(6341)});
}
// function 43220
Value w8024(const Call& c) { (void)c;   const double x_50639 = num(c.fn->held_()[0]);  Value t_50657 = c[0]; 
return Value((less(Value(x_50639), get(t_50657, NM(81), SITE(76651)), 1) && less(Value(x_50639), get(t_50657, NM(82), SITE(76652)), 0)));
}
// free4 43317
Value w8047(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50766 = c[0]; Value b_50767 = c[1]; 
Value p_50768 = ({ const Value t113387 = self; ({ const Value t113388[] = {a2_50766}; invoke(t113387, NM(351), SITE(76795), t113388, uint32_t(1)); }); }); Value q2_50769 = ({ const Value t113389 = self; ({ const Value t113390[] = {b_50767}; invoke(t113389, NM(351), SITE(76796), t113390, uint32_t(1)); }); });
return (({ Value t113391 = get(p_50768, NM(167), SITE(76797)); equal(t113391, get(q2_50769, NM(167), SITE(76798))); }) ? p_50768 : null);
}
// floods 46376
Value w8230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52026 = c[0]; Value b_52027 = c[1]; 
Value out7_52028 = Value(array()); double G14_52029 = 900.0; Value w_52030 = get(self, NM(90), SITE(78192));
if (less(get(get(self, NM(336), SITE(78193)), NM(212), SITE(78194)), Value(2.0), 0)) {
return out7_52028;
}
{ double i_52031 = (std::floor((num(a2_52026) / G14_52029)) - 1.0);
for (; ({ double t115892 = i_52031; (t115892 <= (std::floor((num(b_52027) / G14_52029)) + 1.0)); }); (i_52031 = (i_52031 + 1.0))) {
{
Box* d_52032 = box(({ const Value t115893 = get(self, NM(2694), SITE(78195)); ({ const Value t115894[] = {Value(i_52031)}; invoke(t115893, NM(147), SITE(78196), t115894, uint32_t(1)); }); }));
if (({ Value t115895 = d_52032->v; equal(t115895, ({ 0.0; undefined; })); })) {
{
(void)(d_52032->v = null);
Value lo_52037 = Value(1000000000.0); Value at11_52038 = Value(0.0);
{ double q2_52041 = 0.0;
for (; (q2_52041 <= G14_52029); (void)(q2_52041 = (q2_52041 + 30.0))) {
{
Value h4_52042 = ({ const Value t115897 = w_52030; ({ const Value t115898[] = {Value(({ double t115899 = (i_52031 * G14_52029); (t115899 + q2_52041); }))}; invoke(t115897, NM(338), SITE(78197), t115898, uint32_t(1)); }); });
if (less(h4_52042, lo_52037, 0)) {
{
(void)(lo_52037 = h4_52042);
(void)(at11_52038 = Value(({ double t115900 = (i_52031 * G14_52029); (t115900 + q2_52041); })));
}
}
}
} }
{ double e_52043 = 15.0;
for (; (e_52043 > 0.4); (void)(e_52043 = (e_52043 / 2.0))) {
for (Walk t115902(listed({Value(({ Value t115903 = at11_52038; (num(t115903) - e_52043); })), ({ Value t115904 = at11_52038; add(t115904, Value(e_52043)); })})); t115902.next();) { Value q2_52044 = t115902.now();
if (({ Value t115907 = ({ const Value t115905 = w_52030; ({ const Value t115906[] = {q2_52044}; invoke(t115905, NM(338), SITE(78198), t115906, uint32_t(1)); }); }); less(t115907, lo_52037, 0); })) {
{
(void)(lo_52037 = ({ const Value t115908 = w_52030; ({ const Value t115909[] = {q2_52044}; invoke(t115908, NM(338), SITE(78199), t115909, uint32_t(1)); }); }));
(void)(at11_52038 = q2_52044);
}
}
}
} }
Value p_52039 = ({ const Value t115910 = w_52030; ({ const Value t115911[] = {at11_52038, Value(12.0)}; invoke(t115910, NM(6), SITE(78200), t115911, uint32_t(2)); }); }); double slope2_52040 = ({ double t115917 = ({ Value t115916 = ({ const Value t115912 = w_52030; ({ const Value t115913[] = {Value((num(at11_52038) - 120.0))}; invoke(t115912, NM(338), SITE(78201), t115913, uint32_t(1)); }); }); Jmin(num(t115916), num(({ const Value t115914 = w_52030; ({ const Value t115915[] = {add(at11_52038, Value(120.0))}; invoke(t115914, NM(338), SITE(78202), t115915, uint32_t(1)); }); }))); }); (t115917 - num(lo_52037)); });
if ((((((((({ Value t115918 = at11_52038; less(t115918, Value(((i_52031 * G14_52029) + 30.0)), 1); }) && ({ Value t115919 = at11_52038; less(t115919, Value((((i_52031 * G14_52029) + G14_52029) - 30.0)), 0); })) && (slope2_52040 > 0.5)) && !truthy(get(p_52039, NM(427), SITE(78203)))) && !truthy(get(p_52039, NM(460), SITE(78204)))) && !truthy(get(p_52039, NM(66), SITE(78205)))) && !truthy(lengthOf(({ const Value t115920 = w_52030; ({ const Value t115921[] = {Value((num(at11_52038) - 160.0)), add(at11_52038, Value(160.0)), TX(17)}; invoke(t115920, NM(83), SITE(78206), t115921, uint32_t(3)); }); }), SITE(78207)))) && less(get(p_52039, NM(338), SITE(78208)), Value(1500.0), 0))) {
(void)(d_52032->v = made(SHAPE(1414), {at11_52038, lo_52037}));
}
if (less(get(get(self, NM(2694), SITE(78209)), NM(148), SITE(78210)), Value(60.0), 1)) {
(void)({ const Value t115922 = get(self, NM(2694), SITE(78211)); invoke(t115922, NM(149), SITE(78212), nullptr, uint32_t(0)); });
}
(void)({ const Value t115923 = get(self, NM(2694), SITE(78213)); ({ const Value t115924[] = {Value(i_52031), d_52032->v}; invoke(t115923, NM(150), SITE(78214), t115924, uint32_t(2)); }); });
}
}
if (!truthy(d_52032->v)) {
continue;
}
Value top2_52033 = ({ Value t115925 = get(d_52032->v, NM(1023), SITE(78215)); add(t115925, Value((num(get(get(self, NM(336), SITE(78216)), NM(212), SITE(78217))) / 100.0))); }); double l_52035 = f8231((-1.0), w_52030, d_52032, top2_52033); double r_52036 = f8231(1.0, w_52030, d_52032, top2_52033);
if (((less(add(get(d_52032->v, NM(81), SITE(78218)), Value(r_52036)), a2_52026, 1) && less(Value((num(get(d_52032->v, NM(81), SITE(78219))) - l_52035)), b_52027, 0)) && ((l_52035 + r_52036) > 6.0))) {
(void)({ const Value t115926 = out7_52028; ({ const Value t115927[] = {made(SHAPE(1415), {get(d_52032->v, NM(81), SITE(78220)), Value((num(get(d_52032->v, NM(81), SITE(78221))) - l_52035)), add(get(d_52032->v, NM(81), SITE(78222)), Value(r_52036)), top2_52033})}; invoke(t115926, NM(5), SITE(78223), t115927, uint32_t(1)); }); });
}
}
} }
return out7_52028;
}
// put5 46933
Value f8283(Value X_52278, Value f3_52279, Value a2_52280, Value c2_52256, Value x_52254, Value m3_52255, Value at11_52262) { if (missing(a2_52280)) a2_52280 = Value(1.0); 
if (less(a2_52280, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t116643 = c2_52256; invoke(t116643, NM(54), SITE(78806), nullptr, uint32_t(0)); });
(void)({ const Value t116644 = a2_52280; set(c2_52256, NM(151), t116644, SITE(78807)); t116644; });
(void)({ const Value t116645 = c2_52256; ({ const Value t116646[] = {add(x_52254, Value((num(X_52278) * num(m3_52255)))), ({ const Value t116647[] = {X_52278}; call(at11_52262, undefined, t116647, uint32_t(1)); })}; invoke(t116645, NM(153), SITE(78808), t116646, uint32_t(2)); }); });
(void)({ const Value t116648 = c2_52256; ({ const Value t116649[] = {m3_52255, Value((-num(m3_52255)))}; invoke(t116648, NM(128), SITE(78809), t116649, uint32_t(2)); }); });
(void)({ const double t116650 = (0.9 / num(m3_52255)); set(c2_52256, NM(135), Value(t116650), SITE(78810)); t116650; });
(void)call(f3_52279, undefined, nullptr, uint32_t(0));
(void)({ const Value t116651 = c2_52256; invoke(t116651, NM(61), SITE(78811), nullptr, uint32_t(0)); });
return undefined;
}
// function 47354
Value w8312(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_52410 = c.fn->held_()[0]; const Value z_52417 = c.fn->held_()[1]; const Value here3_52412 = c.fn->held_()[2]; const double X_52416 = num(c.fn->held_()[3]); const Value S37_52414 = c.fn->held_()[4]; Box* i_52415 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_52418 = ({ Value t117245 = get(K_52410, NM(154), SITE(79281)); (num(t117245) / num(add(z_52417, get(K_52410, NM(249), SITE(79282))))); }); const Value t117246 = K_52410; needObject(t117246); Value c2_52419 = get(t117246, NM(99), SITE(79283));
(void)({ const Value t117247 = c2_52419; invoke(t117247, NM(54), SITE(79284), nullptr, uint32_t(0)); });
(void)({ const Value t117249 = ({ const Value t117248[] = {get(here3_52412, NM(2693), SITE(79285)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t117248, uint32_t(3)); }); set(c2_52419, NM(151), t117249, SITE(79286)); t117249; });
(void)({ const Value t117250 = c2_52419; ({ const Value t117251[] = {({ const Value t117252 = K_52410; ({ const Value t117253[] = {Value(X_52416), z_52417}; invoke(t117252, NM(260), SITE(79287), t117253, uint32_t(2)); }); }), ({ const Value t117254 = K_52410; ({ const Value t117255[] = {({ const Value t117256 = get(self, NM(32), SITE(79288)); ({ const Value t117257[] = {Value(X_52416)}; invoke(t117256, NM(338), SITE(79289), t117257, uint32_t(1)); }); }), z_52417}; invoke(t117254, NM(261), SITE(79290), t117255, uint32_t(2)); }); })}; invoke(t117250, NM(153), SITE(79291), t117251, uint32_t(2)); }); });
(void)({ const Value t117258 = c2_52419; ({ const Value t117259[] = {Value(m3_52418), Value((-m3_52418))}; invoke(t117258, NM(128), SITE(79292), t117259, uint32_t(2)); }); });
(void)({ const double t117260 = (0.9 / m3_52418); set(c2_52419, NM(135), Value(t117260), SITE(79293)); t117260; });
(void)({ const Value t117262 = ({ const Value t117261 = TX(70); set(c2_52419, NM(130), t117261, SITE(79294)); t117261; }); set(c2_52419, NM(129), t117262, SITE(79295)); t117262; });
(void)({ const Value t117263 = get(K_52410, NM(196), SITE(79296)); set(c2_52419, NM(131), t117263, SITE(79297)); t117263; });
(void)({ const Value t117264 = self; ({ const Value t117265[] = {c2_52419, Value(function(w8313, "", 2, {K_52410, z_52417, self}, 2)), ({ const Value t117266[] = {S37_52414, Value(1342.0), i_52415->v}; call(G.hash_29, undefined, t117266, uint32_t(3)); }), Value(1.0)}; invoke(t117264, NM(2066), SITE(79298), t117265, uint32_t(4)); }); });
(void)({ const Value t117267 = c2_52419; invoke(t117267, NM(61), SITE(79299), nullptr, uint32_t(0)); });
return undefined;
}
// bend 47604
Value w8333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52551 = c[0]; Value i_52552 = c[1]; Value name_52553 = c[2]; 
Value b_52554 = get(self, NM(2137), SITE(79528));
if ((less(b_52554, Value(0.035), 0) && less(b_52554, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_52555 = get(self, NM(94), SITE(79529)); double wave_52556 = ({ double t117573 = (0.72 + (0.38 * std::sin(num(({ double t117571 = ({ double t117570 = (num(x_52551) * 0.013); (t117570 + (num(t_52555) * (less(b_52554, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t117571), get(get(self, NM(736), SITE(79530)), NM(192), SITE(79531))); }))))); (t117573 + (0.14 * std::sin(({ double t117572 = (num(t_52555) * 5.1); (t117572 + (num(i_52552) * 2.3)); })))); });
return Value(({ double t117575 = ((num(b_52554) * 0.62) * wave_52556); (t117575 * num(({ const Value t117574 = element(G.STIFF_1299, name_52553); !t117574.none() ? t117574 : Value(0.8); }))); }));
}
// fill 49083
Value w8440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53575 = c[0]; Value x_53576 = c[1]; Value y_53577 = c[2]; Value turn4_53578 = c[3]; Value paint4_53579 = c[4]; 
const Value t119369 = e_53575; needObject(t119369); Value X_53580 = get(t119369, NM(76), SITE(80940)); Value d_53581 = get(self, NM(755), SITE(80941));
(void)({ const Value t119370 = self; const Value t119372 = get(t119370, NM(37), SITE(80942)); const double t119373 = (num(t119372) - (({ Value t119374 = get(e_53575, NM(736), SITE(80943)); (num(t119374) * num(get(e_53575, NM(176), SITE(80944)))); }) + 40000.0)); set(t119370, NM(37), Value(t119373), SITE(80945)); t119373; });
({ const Value t119375 = self; const Value t119377 = get(t119375, NM(20), SITE(80946)); const double t119378 = (num(t119377) + 1.0); set(t119375, NM(20), Value(t119378), SITE(80947)); t119378; });
(void)({ const Value t119379 = get(self, NM(2743), SITE(80948)); set(e_53575, NM(2743), t119379, SITE(80949)); t119379; });
(void)({ const Value t119380 = get(self, NM(86), SITE(80950)); set(e_53575, NM(6), t119380, SITE(80951)); t119380; });
(void)({ const Value t119381 = X_53580; invoke(t119381, NM(54), SITE(80952), nullptr, uint32_t(0)); });
(void)({ const Value t119382 = X_53580; ({ const Value t119383[] = {d_53581, Value(0.0), Value(0.0), d_53581, Value(({ Value t119384 = get(e_53575, NM(2745), SITE(80953)); (num(t119384) - (num(x_53576) * num(d_53581))); })), Value(({ Value t119385 = get(e_53575, NM(2746), SITE(80954)); (num(t119385) - (num(y_53577) * num(d_53581))); }))}; invoke(t119382, NM(1008), SITE(80955), t119383, uint32_t(6)); }); });
(void)({ const Value t119386 = TX(70); set(X_53580, NM(129), t119386, SITE(80956)); t119386; });
(void)({ const Value t119387 = TX(647); set(X_53580, NM(130), t119387, SITE(80957)); t119387; });
{ Finally fin_119388([&] {
(void)({ const Value t119389 = X_53580; invoke(t119389, NM(61), SITE(80958), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t119390 = f133(X_53580, Value(function(w8441, "", 0, {turn4_53578, X_53580, paint4_53579}, 2))); set(e_53575, NM(474), t119390, SITE(80959)); t119390; });
return Value(!truthy(get(e_53575, NM(474), SITE(80960))));
}
}
}
// seen2 49490
bool f8459(Value q2_53699, Value tall2_53700, Value tan_53695) { 
double top2_53701 = (-9.0);
{ double p_53702 = 50.0;
for (; ({ double t119668 = p_53702; (t119668 < (num(q2_53699) - 1.0)); }); (void)(p_53702 = (p_53702 * 1.05))) {
(void)(top2_53701 = ({ double t119670 = top2_53701; Jmax(t119670, num(({ const Value t119669[] = {Value(p_53702)}; call(tan_53695, undefined, t119669, uint32_t(1)); }))); }));
} }
return ({ Value t119673 = ({ const Value t119671[] = {q2_53699}; call(tan_53695, undefined, t119671, uint32_t(1)); }); less(t119673, Value(({ double t119672 = top2_53701; (t119672 - ((0.06 * num(tall2_53700)) / num(q2_53699))); })), 3); });
}
// at 49511
Value w8460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53705 = c[0]; Value z_53706 = c[1]; 
double n3_53707 = 0.0;
while ((({ double t119674 = n3_53707; (t119674 < (num(lengthOf(G.Z3_1380, SITE(81181))) - 1.0)); }) && less(({ Value t119675 = G.Z3_1380; element(t119675, (n3_53707 + 1.0)); }), z_53706, 3))) {
(n3_53707 = (n3_53707 + 1.0));
}
double u_53708 = (({ double t119681 = (n3_53707 + 1.0); less(Value(t119681), lengthOf(G.Z3_1380, SITE(81182)), 0); }) ? ({ double t119680 = (num(z_53706) - num(({ Value t119676 = G.Z3_1380; element(t119676, n3_53707); }))); (t119680 / ({ Value t119679 = ({ Value t119677 = G.Z3_1380; element(t119677, (n3_53707 + 1.0)); }); (num(t119679) - num(({ Value t119678 = G.Z3_1380; element(t119678, n3_53707); }))); })); }) : 0.0); Value a2_53709 = element(({ const Value t119682 = self; ({ const Value t119683[] = {X_53705, ({ Value t119684 = G.Z3_1380; element(t119684, n3_53707); }), Value((700.0 + n3_53707))}; invoke(t119682, NM(338), SITE(81183), t119683, uint32_t(3)); }); }), 0.0);
return ((u_53708 > 0.01) ? ({ const Value t119685[] = {a2_53709, element(({ const Value t119686 = self; ({ const Value t119687[] = {X_53705, ({ Value t119688 = G.Z3_1380; element(t119688, (n3_53707 + 1.0)); }), Value((701.0 + n3_53707))}; invoke(t119686, NM(338), SITE(81184), t119687, uint32_t(3)); }); }), 0.0), Value(u_53708)}; call(G.mix_26, undefined, t119685, uint32_t(3)); }) : a2_53709);
}
// crown 49545
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53727 = c[0]; Value w_53728 = c[1]; Value lo_53729 = c[2]; 
Value l_53730 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53729, Value(0.08))})}); Value cy_53731 = add(lo_53729, Value(((1.0 - num(lo_53729)) * 0.46))); double ry_53732 = ((1.0 - num(lo_53729)) * 0.54); double nb_53733 = (6.0 + Jmod(num(s2_53727), 3.0)); Value B8_53734 = Value(array());
{ double i_53735 = 0.0;
for (; (i_53735 < nb_53733); (i_53735 = (i_53735 + 1.0))) {
{
double a2_53736 = (({ double t119734 = G.TAU30_1375; (t119734 * ({ double t119733 = i_53735; (t119733 + (0.6 * num(({ const Value t119732[] = {s2_53727, Value(i_53735)}; call(G.hash_29, undefined, t119732, uint32_t(2)); })))); })); }) / nb_53733); double d_53737 = (0.42 + (0.16 * num(({ const Value t119735[] = {s2_53727, Value(i_53735), Value(2.0)}; call(G.hash_29, undefined, t119735, uint32_t(3)); }))));
(void)({ const Value t119736 = B8_53734; ({ const Value t119737[] = {listed({Value((std::cos(a2_53736) * d_53737)), Value(((std::sin(a2_53736) * d_53737) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t119738[] = {s2_53727, Value(i_53735), Value(3.0)}; call(G.hash_29, undefined, t119738, uint32_t(3)); })))))})}; invoke(t119736, NM(5), SITE(81233), t119737, uint32_t(1)); }); });
}
} }
{ double i_53738 = 0.0;
for (; (i_53738 <= 30.0); (i_53738 = (i_53738 + 1.0))) {
{
double a2_53739 = ((((-M_PI) / 2.0) - 0.16) - (({ double t119740 = (G.TAU30_1375 - 0.32); (t119740 * i_53738); }) / 30.0)); double u_53740 = std::cos(a2_53739); double v_53741 = std::sin(a2_53739);
double r_53742 = 0.5;
for (Walk t119741(B8_53734); t119741.next();) { const Value t119742 = listOf(t119741.now()); Value x_53743 = element(t119742, 0.0); Value y_53744 = element(t119742, 1.0); Value q2_53745 = element(t119742, 2.0);
{
double p_53746 = ({ double t119743 = (num(x_53743) * u_53740); (t119743 + (num(y_53744) * v_53741)); }); double e_53747 = ({ double t119745 = (num(q2_53745) * num(q2_53745)); (t119745 - (({ double t119744 = (num(x_53743) * num(x_53743)); (t119744 + (num(y_53744) * num(y_53744))); }) - (p_53746 * p_53746))); });
if ((e_53747 > 0.0)) {
(void)(r_53742 = Jmax(r_53742, (p_53746 + std::sqrt(e_53747))));
}
}
}
(void)({ const Value t119746 = l_53730; ({ const Value t119747[] = {listed({Value((({ double t119748 = (u_53740 * num(w_53728)); (t119748 * r_53742); }) * 1.05)), add(cy_53731, Value((((v_53741 * ry_53732) * r_53742) * ((v_53741 < 0.0) ? 0.86 : 1.0))))})}; invoke(t119746, NM(5), SITE(81234), t119747, uint32_t(1)); }); });
}
} }
(void)({ const Value t119749 = l_53730; ({ const Value t119750[] = {listed({Value(0.02), add(lo_53729, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t119749, NM(5), SITE(81235), t119750, uint32_t(3)); }); });
(void)({ const Value t119751 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53729, Value(0.05))}), listed({Value(0.02), add(lo_53729, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_53730, NM(185), t119751, SITE(81236)); t119751; });
return l_53730;
}
// poplar 49620
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53792 = c[0]; 
Value l_53793 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_53794 = 0.0;
for (; (i_53794 <= 6.0); (i_53794 = (i_53794 + 1.0))) {
(void)({ const Value t119814 = l_53793; ({ const Value t119815[] = {listed({Value(({ double t119817 = (-(0.085 + (0.03 * num(({ const Value t119816[] = {s2_53792, Value(i_53794)}; call(G.hash_29, undefined, t119816, uint32_t(2)); }))))); (t119817 * std::sin((M_PI * (0.12 + ((0.88 * i_53794) / 6.0))))); })), Value((0.1 + ((0.9 * i_53794) / 6.0)))})}; invoke(t119814, NM(5), SITE(81260), t119815, uint32_t(1)); }); });
} }
{ double i_53795 = 5.0;
for (; (i_53795 >= 0.0); (i_53795 = (i_53795 - 1.0))) {
(void)({ const Value t119819 = l_53793; ({ const Value t119820[] = {listed({Value(({ double t119822 = (0.085 + (0.03 * num(({ const Value t119821[] = {s2_53792, Value(i_53795), Value(1.0)}; call(G.hash_29, undefined, t119821, uint32_t(3)); })))); (t119822 * std::sin((M_PI * (0.12 + ((0.88 * i_53795) / 6.0))))); })), Value((0.1 + ((0.9 * i_53795) / 6.0)))})}; invoke(t119819, NM(5), SITE(81261), t119820, uint32_t(1)); }); });
} }
(void)({ const Value t119823 = l_53793; ({ const Value t119824[] = {listed({Value(0.015), Value(0.0)})}; invoke(t119823, NM(5), SITE(81262), t119824, uint32_t(1)); }); });
(void)({ const Value t119825 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_53793, NM(185), t119825, SITE(81263)); t119825; });
return l_53793;
}
// function 49758
Value w8496(const Call& c) { (void)c;   Box* l_53903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_53907 = c[0]; Value b_53908 = c[1]; 
return Value(less(lengthOf(({ const Value t120030 = l_53903->v; ({ const Value t120031[] = {a3_53907, b_53908}; invoke(t120030, NM(1321), SITE(81360), t120031, uint32_t(2)); }); }), SITE(81361)), Value(0.0), 1));
}
// penstock 54321
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value K_54311 = c[0]; Value i_54312 = c[1]; Value T4_54313 = c[2]; 
Value g_54314 = ({ const Value t121090 = K_54311; ({ const Value t121091[] = {Value(0.45), get(T4_54313, NM(191), SITE(81962))}; invoke(t121090, NM(349), SITE(81963), t121091, uint32_t(2)); }); }); Value P14_54315 = f89(K_54311, T4_54313, made(SHAPE(1148), {g_54314, Value((less(({ const Value t121092 = T4_54313; ({ const Value t121093[] = {Value(1.0)}; invoke(t121092, NM(97), SITE(81964), t121093, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_54316 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill_54317 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_54318 = ({ const Value t121096 = get(({ Value t121094 = get(K_54311, NM(344), SITE(81965)); element(t121094, get(K_54311, NM(345), SITE(81966))); }), NM(2679), SITE(81967)); truthy(t121096) ? t121096 : get(({ Value t121095 = get(K_54311, NM(344), SITE(81968)); element(t121095, get(K_54311, NM(347), SITE(81969))); }), NM(2679), SITE(81970)); });
(void)({ const Value t121097 = ups_54316; ({ const Value t121098[] = {Value(function(w8549, "", 2, {hill_54317, i_54312, ups_54316}, 2))}; invoke(t121097, NM(12), SITE(81971), t121098, uint32_t(1)); }); });
(void)({ const Value t121099 = P14_54315; ({ const Value t121100[] = {hill_54317, ({ const Value t121101[] = {K_54311, get(i_54312, NM(74), SITE(81972)), (truthy(R3_54318) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__421, undefined, t121101, uint32_t(4)); })}; invoke(t121099, NM(203), SITE(81973), t121100, uint32_t(2)); }); });
(void)({ const Value t121102 = P14_54315; ({ const Value t121103[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t121102, NM(210), SITE(81974), t121103, uint32_t(2)); }); });
(void)({ const Value t121104 = P14_54315; ({ const Value t121105[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t121104, NM(210), SITE(81975), t121105, uint32_t(2)); }); });
if (!truthy(R3_54318)) {
{ double e_54324 = 0.0;
for (; (e_54324 < 26.0); (e_54324 = (e_54324 + 1.0))) {
{
Value u_54325 = ({ const Value t121107[] = {get(i_54312, NM(72), SITE(81976)), Value((80.0 + e_54324))}; call(G.hash_29, undefined, t121107, uint32_t(2)); }); double a2_54326 = (40.0 + (620.0 * num(u_54325))); double b_54327 = (((((a2_54326 < 236.0) ? ((a2_54326 - 10.0) * 0.6) : ((a2_54326 > 450.0) ? (150.0 - ((a2_54326 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t121108[] = {get(i_54312, NM(72), SITE(81977)), Value((110.0 + e_54324))}; call(G.hash_29, undefined, t121108, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_54326 > (130.0 - (b_54327 * 0.2))) || (b_54327 < ((a2_54326 * 0.55) - 14.0)))) {
(void)({ const Value t121109 = P14_54315; ({ const Value t121110[] = {Value(a2_54326), Value(b_54327), Value((15.0 + (7.0 * num(({ const Value t121111[] = {get(i_54312, NM(72), SITE(81978)), Value((140.0 + e_54324))}; call(G.hash_29, undefined, t121111, uint32_t(2)); }))))), TX(90), Value(e_54324)}; invoke(t121109, NM(221), SITE(81979), t121110, uint32_t(5)); }); });
}
}
} }
}
for (Walk t121112(listed({Value(0.0), Value(7.0)})); t121112.next();) { Value d_54328 = t121112.now();
{
(void)({ const Value t121113 = P14_54315; ({ const Value t121114[] = {listed({listed({listed({d_54328, Value(8.0)}), listed({add(Value(34.0), d_54328), Value(44.0)}), listed({add(Value(60.0), d_54328), Value(92.0)}), listed({add(Value(106.0), d_54328), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_54315, NM(191), SITE(81980))))))}; invoke(t121113, NM(205), SITE(81981), t121114, uint32_t(3)); }); });
(void)({ const Value t121115 = P14_54315; ({ const Value t121116[] = {listed({listed({listed({Value((num(d_54328) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_54328), Value(44.0)}), listed({add(Value(59.0), d_54328), Value(92.0)}), listed({add(Value(105.0), d_54328), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t121115, NM(205), SITE(81982), t121116, uint32_t(3)); }); });
}
}
for (Walk t121117(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t121117.next();) { const Value t121118 = listOf(t121117.now()); Value a2_54329 = element(t121118, 0.0); Value b_54330 = element(t121118, 1.0);
(void)({ const Value t121119 = P14_54315; ({ const Value t121120[] = {Value((num(a2_54329) - 3.0)), Value((num(b_54330) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t121119, NM(204), SITE(81983), t121120, uint32_t(5)); }); });
}
(void)({ const Value t121121 = P14_54315; ({ const Value t121122[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t121121, NM(204), SITE(81984), t121122, uint32_t(5)); }); });
(void)({ const Value t121123 = P14_54315; ({ const Value t121124[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t121123, NM(123), SITE(81985), t121124, uint32_t(8)); }); });
(void)({ const Value t121125 = P14_54315; ({ const Value t121126[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_54312, NM(72), SITE(81986)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t121125, NM(214), SITE(81987), t121126, uint32_t(10)); }); });
(void)({ const Value t121127 = P14_54315; ({ const Value t121128[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t121127, NM(204), SITE(81988), t121128, uint32_t(5)); }); });
(void)({ const Value t121129 = P14_54315; ({ const Value t121130[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_54315, NM(196), SITE(81989)), Value(1.0)}; invoke(t121129, NM(205), SITE(81990), t121130, uint32_t(3)); }); });
return undefined;
}
// cliffabbey 54567
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value K_54463 = c[0]; Value i_54464 = c[1]; Value T4_54465 = c[2]; 
Value g_54466 = ({ const Value t121546 = K_54463; ({ const Value t121547[] = {Value(0.55), get(T4_54465, NM(191), SITE(82268))}; invoke(t121546, NM(349), SITE(82269), t121547, uint32_t(2)); }); }); Value P14_54467 = f89(K_54463, T4_54465, made(SHAPE(1148), {g_54466, Value((less(({ const Value t121548 = T4_54465; ({ const Value t121549[] = {Value(1.0)}; invoke(t121548, NM(97), SITE(82270), t121549, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_54468 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_54471 = 0.0;
for (; (e_54471 <= 30.0); (e_54471 = (e_54471 + 1.0))) {
{
double u_54472 = (e_54471 / 30.0);
(void)({ const Value t121551 = l_54468; ({ const Value t121552[] = {listed({Value((((-140.0) + (280.0 * u_54472)) + (5.0 * (num(({ const Value t121553[] = {get(i_54464, NM(72), SITE(82271)), Value(e_54471), Value(5.0)}; call(G.hash_29, undefined, t121553, uint32_t(3)); })) - 0.5)))), Value(({ double t121556 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_54472))))) + (30.0 * num(({ const Value t121554[] = {get(i_54464, NM(72), SITE(82272)), Value(4.0), Value((u_54472 * 6.0))}; call(G.noise_30, undefined, t121554, uint32_t(3)); })))); (t121556 + (13.0 * (num(({ const Value t121555[] = {get(i_54464, NM(72), SITE(82273)), Value(e_54471)}; call(G.hash_29, undefined, t121555, uint32_t(2)); })) - 0.5))); }))})}; invoke(t121551, NM(5), SITE(82274), t121552, uint32_t(1)); }); });
}
} }
(void)({ const Value t121557 = l_54468; ({ const Value t121558[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t121557, NM(5), SITE(82275), t121558, uint32_t(1)); }); });
(void)({ const Value t121559 = P14_54467; ({ const Value t121560[] = {l_54468, ({ const Value t121561 = K_54463; ({ const Value t121562[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t121561, NM(245), SITE(82276), t121562, uint32_t(2)); }); })}; invoke(t121559, NM(203), SITE(82277), t121560, uint32_t(2)); }); });
if (less(get(K_54463, NM(300), SITE(82278)), Value(0.3), 1)) {
(void)({ const Value t121563[] = {K_54463, P14_54467, ({ const Value t121564 = l_54468; ({ const Value t121565[] = {Value(2.0), Value((-2.0))}; invoke(t121564, NM(187), SITE(82279), t121565, uint32_t(2)); }); }), Value(function(w8565, "", 1, {i_54464, K_54463}, 2))}; call(G.cap_422, undefined, t121563, uint32_t(4)); });
}
Value v_54469 = Value(array());
{ double e_54474 = 0.0;
for (; (e_54474 < 16.0); (e_54474 = (e_54474 + 1.0))) {
{
double a2_54475 = ({ double t121568 = ((-110.0) + (e_54474 * 15.0)); (t121568 + (8.0 * num(({ const Value t121567[] = {get(i_54464, NM(72), SITE(82280)), Value(e_54474), Value(6.0)}; call(G.hash_29, undefined, t121567, uint32_t(3)); })))); }); double j_54476 = (Jround((((a2_54475 + 140.0) / 280.0) * 30.0)) + 1.0); double b_54477 = ({ double t121570 = (num(element(element(l_54468, j_54476), 1.0)) - 8.0); Jmin(t121570, (66.0 + (80.0 * num(({ const Value t121569[] = {get(i_54464, NM(72), SITE(82281)), Value(e_54474), Value(2.0)}; call(G.hash_29, undefined, t121569, uint32_t(3)); }))))); }); double d_54478 = (14.0 + (18.0 * num(({ const Value t121571[] = {get(i_54464, NM(72), SITE(82282)), Value(e_54474), Value(7.0)}; call(G.hash_29, undefined, t121571, uint32_t(3)); }))));
if ((((a2_54475 < (-58.0)) || (a2_54475 > 60.0)) || ((b_54477 - d_54478) > 78.0))) {
(void)({ const Value t121572 = v_54469; ({ const Value t121573[] = {listed({listed({Value(a2_54475), Value(b_54477)}), listed({Value((a2_54475 + 1.5)), Value((b_54477 - (d_54478 * 0.5)))}), listed({Value(((a2_54475 + (6.0 * num(({ const Value t121574[] = {get(i_54464, NM(72), SITE(82283)), Value(e_54474), Value(8.0)}; call(G.hash_29, undefined, t121574, uint32_t(3)); })))) - 1.0)), Value((b_54477 - d_54478))})})}; invoke(t121572, NM(5), SITE(82284), t121573, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t121575 = P14_54467; ({ const Value t121576[] = {v_54469, ({ const Value t121577 = K_54463; ({ const Value t121578[] = {G.BLACK2_263, Value(0.28)}; invoke(t121577, NM(188), SITE(82285), t121578, uint32_t(2)); }); }), Value(0.8)}; invoke(t121575, NM(205), SITE(82286), t121576, uint32_t(3)); }); });
Value w_54470 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t121579 = P14_54467; ({ const Value t121580[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_54470}; invoke(t121579, NM(204), SITE(82287), t121580, uint32_t(5)); }); });
(void)({ const Value t121581 = P14_54467; ({ const Value t121582[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_54464, NM(72), SITE(82288))}; invoke(t121581, NM(214), SITE(82289), t121582, uint32_t(9)); }); });
(void)({ const Value t121583 = P14_54467; ({ const Value t121584[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t121585 = P14_54467; ({ const Value t121586[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t121585, NM(209), SITE(82290), t121586, uint32_t(1)); }); })}; invoke(t121583, NM(203), SITE(82291), t121584, uint32_t(2)); }); });
(void)({ const Value t121587[] = {P14_54467, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_54464, NM(72), SITE(82292)), Value(1.0), w_54470}; call(G.bell3_1455, undefined, t121587, uint32_t(8)); });
(void)({ const Value t121588 = P14_54467; ({ const Value t121589[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t121588, NM(203), SITE(82293), t121589, uint32_t(2)); }); });
(void)({ const Value t121590 = P14_54467; ({ const Value t121591[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t121590, NM(205), SITE(82294), t121591, uint32_t(3)); }); });
(void)({ const Value t121592 = P14_54467; ({ const Value t121593[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t121592, NM(212), SITE(82295), t121593, uint32_t(3)); }); });
{ double e_54479 = 0.0;
for (; (e_54479 < 14.0); (e_54479 = (e_54479 + 1.0))) {
(void)({ const Value t121595 = P14_54467; ({ const Value t121596[] = {Value(((-136.0) + (e_54479 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t121597 = T4_54465; ({ const Value t121598[] = {Value(8.0), Value(e_54479)}; invoke(t121597, NM(97), SITE(82296), t121598, uint32_t(2)); }); }))))), TX(90), Value(e_54479)}; invoke(t121595, NM(221), SITE(82297), t121596, uint32_t(5)); }); });
} }
return undefined;
}
// warm5 55656
Value w8700(const Call& c) { (void)c;     Value K_55004 = c[0]; 
return Value(less(get(get(K_55004, NM(91), SITE(83040)), NM(70), SITE(83041)), Value(11.0), 1));
}
// washing 55756
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value K_55078 = c[0]; Value q2_55079 = c[1]; Value T4_55080 = c[2]; 
Value P14_55081 = f89(K_55078, T4_55080, undefined); Value w_55082 = ({ const Value t122857[] = {Value((num(({ const Value t122858 = get(get(K_55078, NM(91), SITE(83105)), NM(285), SITE(83106)); truthy(t122858) ? t122858 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t122857, uint32_t(3)); });
(void)({ const Value t122859 = P14_55081; ({ const Value t122860[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t122859, NM(205), SITE(83107), t122860, uint32_t(3)); }); });
(void)({ const Value t122861 = P14_55081; ({ const Value t122862[] = {listed({({ const Value t122863 = global(NM(126), SITE(83108)); ({ const Value t122864[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w8715, "", 2, {}, 2))}; invoke(t122863, NM(127), SITE(83109), t122864, uint32_t(2)); }); })}), get(P14_55081, NM(196), SITE(83110)), Value(0.8)}; invoke(t122861, NM(205), SITE(83111), t122862, uint32_t(3)); }); });
if (truthy(({ const bool t122866 = (less(get(get(K_55078, NM(91), SITE(83112)), NM(69), SITE(83113)), Value(0.1), 1) || less(get(get(K_55078, NM(190), SITE(83114)), NM(321), SITE(83115)), Value(0.0), 0)); t122866 ? Value(t122866) : ({ const Value t122865[] = {K_55078}; call(G.snowy3_1535, undefined, t122865, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_55085 = 0.0;
for (; (e_55085 < 7.0); (e_55085 = (e_55085 + 1.0))) {
{
double a2_55086 = ((-3.5) + (e_55085 * 1.02)); double b_55087 = (2.06 - (0.3 * std::sin((((e_55085 + 0.6) / 8.0) * M_PI)))); double s2_55088 = ({ double t122869 = ((0.12 * std::sin(({ double t122868 = (num(get(K_55078, NM(94), SITE(83116))) * 2.0); (t122868 + e_55085); }))) * num(w_55082)); (t122869 + (0.3 * num(w_55082))); });
(void)({ const Value t122870 = P14_55081; ({ const Value t122871[] = {listed({listed({Value(a2_55086), Value(b_55087)}), listed({Value((a2_55086 + 0.75)), Value(b_55087)}), listed({Value(((a2_55086 + 0.75) + s2_55088)), Value((b_55087 - 0.85))}), listed({Value((a2_55086 + s2_55088)), Value((b_55087 - 0.85))})}), ({ Value t122872 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t122872, double(i32((e_55085 * 3.0)) & i32(3.0))); })}; invoke(t122870, NM(203), SITE(83117), t122871, uint32_t(2)); }); });
}
} }
return undefined;
}
// flock 56049
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value K_55248 = c[0]; Value q2_55249 = c[1]; Value T4_55250 = c[2]; 
if (!truthy(({ const Value t123235[] = {K_55248}; call(G.out3_1533, undefined, t123235, uint32_t(1)); }))) {
return undefined;
}
Value g_55251 = ({ const Value t123236[] = {K_55248, Value(40.0), Value(0.35), Value((num(({ const Value t123237 = T4_55250; ({ const Value t123238[] = {Value(1.0)}; invoke(t123237, NM(97), SITE(83325), t123238, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123236, uint32_t(4)); });
{ double e_55252 = 0.0;
for (; (e_55252 < 16.0); (e_55252 = (e_55252 + 1.0))) {
(void)({ const Value t123240 = K_55248; ({ const Value t123241[] = {TX(1218), Value(({ Value t123246 = ({ Value t123242 = get(q2_55249, NM(81), SITE(83326)); add(t123242, get(g_55251, NM(0), SITE(83327))); }); (num(t123246) - ({ Value t123245 = get(g_55251, NM(85), SITE(83328)); (num(t123245) * ({ double t123244 = (2.0 + (e_55252 * 0.95)); (t123244 + (0.5 * num(({ const Value t123243[] = {get(q2_55249, NM(78), SITE(83329)), Value(e_55252)}; call(G.hash_29, undefined, t123243, uint32_t(2)); })))); })); })); })), get(q2_55249, NM(74), SITE(83330)), made(SHAPE(1457), {get(g_55251, NM(85), SITE(83331)), Value(({ double t123247 = (num(get(g_55251, NM(1204), SITE(83332))) * 3.0); (t123247 + (e_55252 * 1.7)); })), ((Jmod(e_55252, 5.0) == 0.0) ? TX(1899) : TX(1014))})}; invoke(t123240, NM(914), SITE(83333), t123241, uint32_t(4)); }); });
} }
(void)({ const Value t123248[] = {K_55248, q2_55249, ({ Value t123249 = get(g_55251, NM(0), SITE(83334)); add(t123249, Value((num(get(g_55251, NM(85), SITE(83335))) * 1.6))); }), made(SHAPE(1458), {Value((num(get(g_55251, NM(1204), SITE(83336))) * 4.4)), get(g_55251, NM(85), SITE(83337)), TX(915), Value(2.0), TX(1122)})}; call(G.one3_1536, undefined, t123248, uint32_t(4)); });
(void)({ const Value t123250 = K_55248; ({ const Value t123251[] = {TX(495), Value(({ Value t123253 = ({ Value t123252 = get(q2_55249, NM(81), SITE(83338)); add(t123252, get(g_55251, NM(0), SITE(83339))); }); (num(t123253) - (num(get(g_55251, NM(85), SITE(83340))) * 19.5)); })), get(q2_55249, NM(74), SITE(83341)), made(SHAPE(383), {get(g_55251, NM(85), SITE(83342)), Value((num(get(g_55251, NM(1204), SITE(83343))) * 5.0)), TX(1673), Value((num(get(K_55248, NM(94), SITE(83344))) * 5.0))})}; invoke(t123250, NM(914), SITE(83345), t123251, uint32_t(4)); }); });
return undefined;
}
// function 58972
Value w9003(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56539 = c.fn->held_()[0]; const Value T4_56538 = c.fn->held_()[1]; const Value town2_56535 = c.fn->held_()[2];  Value K2_56540 = c[0]; Value P14_56541 = c[1]; 
if (truthy(({ const bool t126537 = (Jmod(num(({ Value t126534 = get(p_56539, NM(78), SITE(85345)); add(t126534, get(T4_56538, NM(192), SITE(85346))); })), 3.0) == 2.0); t126537 ? Value(t126537) : ({ const Value t126536 = town2_56535; !truthy(t126536) ? t126536 : ({ const Value t126535[] = {K2_56540, get(p_56539, NM(76), SITE(85347))}; call(G.atSign_1671, undefined, t126535, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t126538 = P14_56541; ({ const Value t126539[] = {Value(0.0), Value(0.0), Value(1.6), TX(77), get(p_56539, NM(78), SITE(85348))}; invoke(t126538, NM(221), SITE(85349), t126539, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t126540[] = {P14_56541, Value(0.0), Value((-0.1)), Value(({ double t126541 = (truthy(town2_56535) ? 10.0 : 8.0); (t126541 + (3.0 * num(get(p_56539, NM(155), SITE(85350))))); })), Value(double(i32(num(({ Value t126542 = get(p_56539, NM(78), SITE(85351)); add(t126542, get(T4_56538, NM(192), SITE(85352))); }))) & i32(15.0)))}; call(G.palm_1452, undefined, t126540, uint32_t(5)); });
if (truthy(({ const Value t126544 = ({ const Value t126543 = town2_56535; !truthy(t126543) ? t126543 : Value(less(get(get(K2_56540, NM(190), SITE(85353)), NM(179), SITE(85354)), Value(0.02), 1)); }); !truthy(t126544) ? t126544 : Value(!truthy(get(get(K2_56540, NM(92), SITE(85355)), NM(1311), SITE(85356)))); }))) {
(void)({ const Value t126545[] = {K2_56540, P14_56541, Value(function(w9004, "", 2, {p_56539, T4_56538}, 2))}; call(G.alive_1366, undefined, t126545, uint32_t(3)); });
}
return undefined;
}
// L2 61635
Value f9217(Value l_57652, double w_57653, Value k_57654, Value c2_57646, Value x_57648, Value d_57644, double m3_57647, Value y_57649, Value K_57641) { 
(void)({ const Value t129417 = c2_57646; invoke(t129417, NM(132), SITE(87080), nullptr, uint32_t(0)); });
(void)({ const Value t129418 = l_57652; ({ const Value t129419[] = {Value(function(w9218, "", 2, {c2_57646, x_57648, d_57644, Value(m3_57647), y_57649}, 2))}; invoke(t129418, NM(12), SITE(87081), t129419, uint32_t(1)); }); });
(void)({ const double t129420 = w_57653; set(c2_57646, NM(135), Value(t129420), SITE(87082)); t129420; });
(void)({ const Value t129425 = ({ const Value t129421 = K_57641; ({ const Value t129422[] = {({ const Value t129423 = get(K_57641, NM(190), SITE(87083)); ({ const Value t129424[] = {k_57654}; invoke(t129423, NM(229), SITE(87084), t129424, uint32_t(1)); }); })}; invoke(t129421, NM(188), SITE(87085), t129422, uint32_t(1)); }); }); set(c2_57646, NM(131), t129425, SITE(87086)); t129425; });
(void)({ const Value t129426 = c2_57646; invoke(t129426, NM(136), SITE(87087), nullptr, uint32_t(0)); });
return undefined;
}
// snowy6 61661
Value w9222(const Call& c) { (void)c;     Value K_57669 = c[0]; 
return Value(less(get(K_57669, NM(300), SITE(87112)), Value(0.4), 1));
}
// guardpost 62490
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value K_58212 = c[0]; Value q2_58213 = c[1]; Value T4_58214 = c[2]; 
Value P14_58215 = f89(K_58212, T4_58214, undefined);
(void)({ const Value t130712 = P14_58215; ({ const Value t130713[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t130712, NM(204), SITE(87919), t130713, uint32_t(5)); }); });
(void)({ const Value t130714 = P14_58215; ({ const Value t130715[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t130714, NM(204), SITE(87920), t130715, uint32_t(5)); }); });
(void)({ const Value t130716 = P14_58215; ({ const Value t130717[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_58213, NM(78), SITE(87921)), made(SHAPE(408), {Value(1.0)})}; invoke(t130716, NM(214), SITE(87922), t130717, uint32_t(10)); }); });
(void)({ const Value t130718 = P14_58215; ({ const Value t130719[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_58215, NM(196), SITE(87923)), Value(2.0)}; invoke(t130718, NM(205), SITE(87924), t130719, uint32_t(3)); }); });
{ double e_58217 = 0.0;
for (; (e_58217 < 7.0); (e_58217 = (e_58217 + 1.0))) {
(void)({ const Value t130721 = P14_58215; ({ const Value t130722[] = {Value((2.0 + (e_58217 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_58217) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t130721, NM(204), SITE(87925), t130722, uint32_t(6)); }); });
} }
Value l_58216 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_58218 = (-9.0);
for (; (a2_58218 <= (-2.0)); (void)(a2_58218 = (a2_58218 + 1.75))) {
(void)({ const Value t130724 = l_58216; ({ const Value t130725[] = {listed({listed({Value(a2_58218), Value(0.0)}), listed({Value(a2_58218), Value(2.2)}), listed({Value((a2_58218 - 0.3)), Value(2.5)})})}; invoke(t130724, NM(5), SITE(87926), t130725, uint32_t(1)); }); });
} }
(void)({ const Value t130726 = P14_58215; ({ const Value t130727[] = {l_58216, get(P14_58215, NM(196), SITE(87927)), Value(0.9)}; invoke(t130726, NM(205), SITE(87928), t130727, uint32_t(3)); }); });
(void)({ const Value t130728 = P14_58215; ({ const Value t130729[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t130728, NM(217), SITE(87929), t130729, uint32_t(4)); }); });
(void)({ const Value t130730[] = {K_58212, q2_58213, Value(1.7), made(SHAPE(1517), {Value(1.0), TX(7080), TX(7080), Value(1.0), TX(7081)})}; call(G.one4_1743, undefined, t130730, uint32_t(4)); });
return undefined;
}
// function 62517
Value w9327(const Call& c) { (void)c;   const Value K_58227 = c.fn->held_()[0]; const Value q2_58228 = c.fn->held_()[1];  Value X_58233 = c[0]; 
return ({ const Value t130755 = get(K_58227, NM(62), SITE(87946)); ({ const Value t130756[] = {X_58233, get(q2_58228, NM(74), SITE(87947))}; invoke(t130755, NM(6), SITE(87948), t130756, uint32_t(2)); }); });
}
// beehives 62774
Value w9358(const Call& c) { Globals& G = *now_; (void)c;     Value K_58409 = c[0]; Value q2_58410 = c[1]; Value T4_58411 = c[2]; 
Value P14_58412 = f89(K_58409, T4_58411, undefined);
{ double e_58413 = 0.0;
for (; (e_58413 < 6.0); (e_58413 = (e_58413 + 1.0))) {
{
double a2_58414 = ((-3.4) + (e_58413 * 1.15)); double h4_58415 = (2.0 + double(i32(num(({ double t131180 = (e_58413 * 7.0); add(Value(t131180), get(q2_58410, NM(78), SITE(88209))); }))) & i32(1.0)));
{ double r_58416 = 0.0;
for (; (r_58416 < h4_58415); (r_58416 = (r_58416 + 1.0))) {
(void)({ const Value t131182 = P14_58412; ({ const Value t131183[] = {Value(a2_58414), Value((0.15 + (r_58416 * 0.42))), Value(0.8), Value(0.42), ({ Value t131185 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t131185, Jmod(({ double t131184 = e_58413; (t131184 + r_58416); }), 3.0)); })}; invoke(t131182, NM(204), SITE(88210), t131183, uint32_t(5)); }); });
} }
(void)({ const Value t131186 = P14_58412; ({ const Value t131187[] = {Value((a2_58414 - 0.05)), Value((0.15 + (h4_58415 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t131186, NM(204), SITE(88211), t131187, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t131188[] = {K_58409}; call(G.out4_1740, undefined, t131188, uint32_t(1)); }))) {
{
(void)({ const Value t131189[] = {K_58409, q2_58410, Value(4.6), made(SHAPE(1521), {Value((-1.0)), TX(7104), TX(7104), Value(2.0), TX(7104), TX(608)})}; call(G.one4_1743, undefined, t131189, uint32_t(4)); });
{ double e_58417 = 0.0;
for (; (e_58417 < 8.0); (e_58417 = (e_58417 + 1.0))) {
(void)({ const Value t131191 = P14_58412; ({ const Value t131192[] = {Value(({ double t131195 = ((-2.6) + (5.0 * num(({ const Value t131193[] = {Value(e_58417), Value(2.0)}; call(G.hash_29, undefined, t131193, uint32_t(2)); })))); (t131195 + (0.4 * std::sin(({ double t131194 = (num(get(K_58409, NM(94), SITE(88212))) * 3.0); (t131194 + (e_58417 * 2.0)); })))); })), Value(({ double t131198 = (1.5 + (0.7 * num(({ const Value t131196[] = {Value(e_58417), Value(3.0)}; call(G.hash_29, undefined, t131196, uint32_t(2)); })))); (t131198 + (0.3 * std::sin(({ double t131197 = (num(get(K_58409, NM(94), SITE(88213))) * 4.0); (t131197 + e_58417); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t131191, NM(207), SITE(88214), t131192, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// rimpoint 63363
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value K_58785 = c[0]; Value i_58786 = c[1]; Value T4_58787 = c[2]; 
Value P14_58788 = ({ const Value t132248[] = {K_58785, ({ const Value t132249[] = {K_58785, i_58786, T4_58787}; call(G.atRoad_1761, undefined, t132249, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132248, uint32_t(2)); });
for (Walk t132250(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t132250.next();) { const Value t132251 = listOf(t132250.now()); Value a2_58789 = element(t132251, 0.0); Value h4_58790 = element(t132251, 1.0); Value n3_58791 = element(t132251, 2.0);
(void)({ const Value t132252 = P14_58788; ({ const Value t132253[] = {a2_58789, Value((-0.2)), h4_58790, TX(94), n3_58791}; invoke(t132252, NM(221), SITE(88861), t132253, uint32_t(5)); }); });
}
(void)({ const Value t132254 = P14_58788; ({ const Value t132255[] = {({ Arr* t132256 = array(5); t132256->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t132256->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t132256->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t132256->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t132256, ({ const Value t132257 = global(NM(126), SITE(88862)); ({ const Value t132258[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9413, "", 2, {}, 2))}; invoke(t132257, NM(127), SITE(88863), t132258, uint32_t(2)); }); })); Value{t132256}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_58788, NM(191), SITE(88864))))))}; invoke(t132254, NM(205), SITE(88865), t132255, uint32_t(3)); }); });
(void)({ const Value t132259 = P14_58788; ({ const Value t132260[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t132259, NM(205), SITE(88866), t132260, uint32_t(3)); }); });
(void)({ const Value t132261 = P14_58788; ({ const Value t132262[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t132261, NM(203), SITE(88867), t132262, uint32_t(2)); }); });
(void)({ const Value t132263 = P14_58788; ({ const Value t132264[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t132263, NM(203), SITE(88868), t132264, uint32_t(2)); }); });
(void)({ const Value t132265 = P14_58788; ({ const Value t132266[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_58788, NM(196), SITE(88869)), Value(1.2)}; invoke(t132265, NM(205), SITE(88870), t132266, uint32_t(3)); }); });
(void)({ const Value t132267[] = {K_58785, i_58786, Value((num(get(i_58786, NM(74), SITE(88871))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-2.4)), made(SHAPE(1161), {Value(1.0), TX(48)})}), listed({Value(0.6), made(SHAPE(1161), {Value((-1.0)), TX(940)})}), listed({Value(4.6), made(SHAPE(1161), {Value(1.0), TX(608)})}), listed({Value(7.4), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(7092)})}), listed({Value(8.3), made(SHAPE(1492), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_1762, undefined, t132267, uint32_t(4)); });
return undefined;
}
// round6 64231
Value w9461(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59008 = c[0]; Value t132678 = c[1]; if (t132678.undef()) t132678 = Value(object()); const Value t132679 = t132678; needObject(t132679); Value t132680 = get(t132679, NM(185), SITE(89124)); if (t132680.undef()) t132680 = Value(0.28); Value trunk3_59009 = t132680; Value t132681 = get(t132679, NM(2802), SITE(89125)); if (t132681.undef()) t132681 = Value(0.42); Value rx_59010 = t132681; Value t132682 = get(t132679, NM(968), SITE(89126)); if (t132682.undef()) t132682 = Value(0.035); Value thick_59011 = t132682; Value t132683 = get(t132679, NM(2803), SITE(89127)); if (t132683.undef()) t132683 = Value(6.0); Value lobes_59012 = t132683; Value t132684 = get(t132679, NM(313), SITE(89128)); if (t132684.undef()) t132684 = Value(0.0); Value thin2_59013 = t132684; Value t132685 = get(t132679, NM(2804), SITE(89129)); if (t132685.undef()) t132685 = Value(1.0); Value flat__59014 = t132685; 
Value B8_59016 = Value(array()); Value cy_59017 = add(trunk3_59009, Value(((1.0 - num(trunk3_59009)) * 0.5))); double ry_59018 = ((1.0 - num(trunk3_59009)) * 0.5); Value L2_59019 = Value(array()); Value W6_59020 = listed({({ const Value t132686[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_59009, Value(0.1)), thick_59011, Value((num(thick_59011) * 0.72))}; call(G.stick2_1794, undefined, t132686, uint32_t(6)); })});
{ double i_59024 = 0.0;
for (; less(Value(i_59024), lobes_59012, 0); (i_59024 = (i_59024 + 1.0))) {
{
double a2_59025 = (({ double t132689 = G.TAU33_1791; (t132689 * ({ double t132688 = i_59024; (t132688 + (0.5 * num(f9462((3.0 + i_59024), s2_59008)))); })); }) / num(lobes_59012)); double d_59026 = (0.5 + (0.12 * num(f9462((20.0 + i_59024), s2_59008))));
(void)({ const Value t132690 = B8_59016; ({ const Value t132691[] = {listed({Value((((std::cos(a2_59025) * d_59026) * num(rx_59010)) * 1.05)), add(cy_59017, Value(((((std::sin(a2_59025) * d_59026) * ry_59018) * 0.95) * num(flat__59014)))), Value((num(rx_59010) * (0.44 + (0.13 * num(f9462((40.0 + i_59024), s2_59008)))))), Value((ry_59018 * (0.42 + (0.12 * num(f9462((60.0 + i_59024), s2_59008))))))})}; invoke(t132690, NM(5), SITE(89130), t132691, uint32_t(1)); }); });
}
} }
if (truthy(thin2_59013)) {
{
for (Walk t132692(B8_59016); t132692.next();) { const Value t132693 = listOf(t132692.now()); Value x_59027 = element(t132693, 0.0); Value y_59028 = element(t132693, 1.0); Value a2_59029 = element(t132693, 2.0); Value b_59030 = element(t132693, 3.0);
{
(void)({ const Value t132694 = L2_59019; ({ const Value t132695[] = {({ const Value t132696[] = {Value(({ double t132697 = (num(s2_59008) * 7.0); (t132697 + double(i32((num(x_59027) * 50.0)) | i32(0.0))); })), x_59027, y_59028, Value((num(a2_59029) * 0.84)), Value((num(b_59030) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_1795, undefined, t132696, uint32_t(7)); })}; invoke(t132694, NM(5), SITE(89131), t132695, uint32_t(1)); }); });
(void)({ const Value t132698 = W6_59020; ({ const Value t132699[] = {({ const Value t132700[] = {Value(0.0), Value((num(trunk3_59009) * 0.8)), Value((num(x_59027) * 0.8)), y_59028, Value((num(thick_59011) * 0.55)), Value((num(thick_59011) * 0.2))}; call(G.stick2_1794, undefined, t132700, uint32_t(6)); })}; invoke(t132698, NM(5), SITE(89132), t132699, uint32_t(1)); }); });
}
}
return ({ const Value t132701[] = {({ const Value t132702[] = {L2_59019, W6_59020}; call(G.many2_1793, undefined, t132702, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132701, uint32_t(2)); });
}
}
Value l_59021 = Value(array()); double n3_59022 = 44.0;
{ double e_59031 = 0.0;
for (; (e_59031 < n3_59022); (e_59031 = (e_59031 + 1.0))) {
{
double a2_59032 = ({ double t132704 = (e_59031 / n3_59022); (t132704 * G.TAU33_1791); }); double ux_59033 = std::cos(a2_59032); double uy_59034 = std::sin(a2_59032);
double r_59035 = 0.0;
for (Walk t132705(B8_59016); t132705.next();) { const Value t132706 = listOf(t132705.now()); Value x_59036 = element(t132706, 0.0); Value y_59037 = element(t132706, 1.0); Value p_59038 = element(t132706, 2.0); Value q2_59039 = element(t132706, 3.0);
{
double X_59040 = (num(x_59036) / num(rx_59010)); double Y_59041 = ((num(y_59037) - num(cy_59017)) / ry_59018); double b_59042 = ((X_59040 * ux_59033) + (Y_59041 * uy_59034)); double k_59043 = ({ double t132707 = (num(p_59038) / num(rx_59010)); Jmin(t132707, (num(q2_59039) / ry_59018)); }); double D9_59044 = ((b_59042 * b_59042) - (((X_59040 * X_59040) + (Y_59041 * Y_59041)) - (k_59043 * k_59043)));
if ((D9_59044 > 0.0)) {
(void)(r_59035 = Jmax(r_59035, (b_59042 + std::sqrt(D9_59044))));
}
}
}
(void)(r_59035 = ({ double t132708 = Jmax(r_59035, 0.5); (t132708 * (0.965 + (0.07 * num(f9462((100.0 + e_59031), s2_59008))))); }));
(void)({ const Value t132709 = l_59021; ({ const Value t132710[] = {listed({Value(((ux_59033 * r_59035) * num(rx_59010))), Value(({ double t132711 = (num(trunk3_59009) * 0.6); Jmax(t132711, num(add(cy_59017, Value(((uy_59034 * r_59035) * ry_59018))))); }))})}; invoke(t132709, NM(5), SITE(89133), t132710, uint32_t(1)); }); });
}
} }
(void)({ const Value t132712 = l_59021; ({ const Value t132713[] = {element(l_59021, 0.0)}; invoke(t132712, NM(5), SITE(89134), t132713, uint32_t(1)); }); });
(void)({ const Value t132714 = L2_59019; ({ const Value t132715[] = {l_59021}; invoke(t132714, NM(5), SITE(89135), t132715, uint32_t(1)); }); });
for (Walk t132716(B8_59016); t132716.next();) { const Value t132717 = listOf(t132716.now()); Value x_59045 = element(t132717, 0.0); Value y_59046 = element(t132717, 1.0); Value p_59047 = element(t132717, 2.0); Value q2_59048 = element(t132717, 3.0);
{
Value g_59049 = Value(array());
{ double e_59050 = 0.0;
for (; (e_59050 <= 6.0); (e_59050 = (e_59050 + 1.0))) {
(void)({ const Value t132719 = g_59049; ({ const Value t132720[] = {listed({add(x_59045, Value(((std::cos((0.5 + (e_59050 * 0.38))) * num(p_59047)) * 0.74))), add(y_59046, Value(((std::sin((0.5 + (e_59050 * 0.38))) * num(q2_59048)) * 0.74)))})}; invoke(t132719, NM(5), SITE(89136), t132720, uint32_t(1)); }); });
} }
(void)({ const Value t132721 = L2_59019; ({ const Value t132722[] = {({ Arr* t132723 = array(2); spread(t132723, g_59049); spread(t132723, ({ const Value t132727 = ({ const Value t132726 = ({ const Value t132724 = g_59049; ({ const Value t132725[] = {Value(1.0), Value((-1.0))}; invoke(t132724, NM(187), SITE(89137), t132725, uint32_t(2)); }); }); invoke(t132726, NM(177), SITE(89138), nullptr, uint32_t(0)); }); ({ const Value t132728[] = {Value(function(w9463, "", 1, {}, 2))}; invoke(t132727, NM(41), SITE(89139), t132728, uint32_t(1)); }); })); Value{t132723}; })}; invoke(t132721, NM(5), SITE(89140), t132722, uint32_t(1)); }); });
}
}
return ({ const Value t132729[] = {({ const Value t132730[] = {L2_59019, W6_59020}; call(G.many2_1793, undefined, t132730, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132729, uint32_t(2)); });
}
// function 64260
Value w9463(const Call& c) { (void)c;     const Value t132732 = listOf(c[0]); Value a2_59051 = element(t132732, 0.0); Value b_59052 = element(t132732, 1.0); 
return listed({a2_59051, Value((num(b_59052) - 0.008))});
}
// parasol 64731
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value K_59329 = c[0]; Value P14_59330 = c[1]; Value x_59331 = c[2]; Value col_59332 = c[3]; 
(void)({ const Value t133108 = P14_59330; ({ const Value t133109[] = {listed({listed({listed({x_59331, Value(0.0)}), listed({x_59331, Value(2.2)})})}), get(K_59329, NM(196), SITE(89264)), Value(1.2)}; invoke(t133108, NM(205), SITE(89265), t133109, uint32_t(3)); }); });
(void)({ const Value t133110 = P14_59330; ({ const Value t133111[] = {listed({listed({Value((num(x_59331) - 1.2)), Value(1.9)}), listed({Value((num(x_59331) - 0.7)), Value(2.3)}), listed({x_59331, Value(2.45)}), listed({add(x_59331, Value(0.7)), Value(2.3)}), listed({add(x_59331, Value(1.2)), Value(1.9)})}), col_59332}; invoke(t133110, NM(203), SITE(89266), t133111, uint32_t(2)); }); });
(void)({ const Value t133112 = P14_59330; ({ const Value t133113[] = {listed({listed({Value((num(x_59331) - 0.4)), Value(1.92)}), listed({Value((num(x_59331) - 0.25)), Value(2.38)}), listed({x_59331, Value(2.45)}), listed({add(x_59331, Value(0.25)), Value(2.38)}), listed({add(x_59331, Value(0.4)), Value(1.92)})}), ({ const Value t133114 = K_59329; ({ const Value t133115[] = {G.WHITE10_1824, Value(0.55)}; invoke(t133114, NM(188), SITE(89267), t133115, uint32_t(2)); }); }), Value(false)}; invoke(t133112, NM(203), SITE(89268), t133113, uint32_t(3)); }); });
return undefined;
}
// function 65497
Value w9661(const Call& c) { (void)c;   const Value K_59918 = c.fn->held_()[0]; const Value i_59919 = c.fn->held_()[1];   
{ double j_59929 = 0.0;
for (; (j_59929 < 7.0); (j_59929 = (j_59929 + 1.0))) {
{
double u_59930 = ({ double t134687 = (num(get(K_59918, NM(94), SITE(90268))) * 0.22); (t134687 + (j_59929 * 1.9)); });
(void)({ const Value t134688 = K_59918; ({ const Value t134689[] = {add(add(get(i_59919, NM(81), SITE(90269)), Value(6.0)), Value((13.0 * std::sin(u_59930)))), Value(({ double t134690 = (num(get(i_59919, NM(74), SITE(90270))) - 6.0); (t134690 + (j_59929 * 0.4)); })), ({ Obj* t134691 = object(6); copyInto(t134691, ({ const Value t134692 = K_59918; ({ const Value t134693[] = {Value(Jmod(num(({ Value t134694 = get(i_59919, NM(72), SITE(90271)); add(t134694, Value(j_59929)); })), 89.0))}; invoke(t134692, NM(323), SITE(90272), t134693, uint32_t(1)); }); })); t134691->put(NM(107), Value(0.7)); t134691->put(NM(102), TX(7185)); t134691->put(NM(103), TX(7186)); t134691->put(NM(85), Value(((std::cos(u_59930) > 0.0) ? 1.0 : (-1.0)))); t134691->put(NM(79), Value(({ double t134695 = (num(get(K_59918, NM(94), SITE(90273))) * 7.0); (t134695 + j_59929); }))); Value{t134691}; })}; invoke(t134688, NM(96), SITE(90274), t134689, uint32_t(3)); }); });
}
} }
return undefined;
}
// oranges 67015
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60598 = c[0]; 
const Value t136830 = S37_60598; needObject(t136830); Value P14_60599 = get(t136830, NM(601), SITE(91682)); Value mat5_60600 = get(t136830, NM(197), SITE(91683));
(void)({ const Value t136831 = P14_60599; ({ const Value t136832[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t136833[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_60600, undefined, t136833, uint32_t(1)); })}; invoke(t136831, NM(204), SITE(91684), t136832, uint32_t(5)); }); });
for (Walk t136834(listed({Value((-1.1)), Value(0.9)})); t136834.next();) { Value a2_60601 = t136834.now();
{
(void)({ const Value t136835 = P14_60599; ({ const Value t136836[] = {a2_60601, Value(0.36), Value(0.36), get(S37_60598, NM(196), SITE(91685)), Value(false)}; invoke(t136835, NM(207), SITE(91686), t136836, uint32_t(5)); }); });
(void)({ const Value t136837 = P14_60599; ({ const Value t136838[] = {a2_60601, Value(0.36), Value(0.28), ({ const Value t136839[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_60600, undefined, t136839, uint32_t(1)); }), Value(false)}; invoke(t136837, NM(207), SITE(91687), t136838, uint32_t(5)); }); });
}
}
(void)({ const Value t136840 = P14_60599; ({ const Value t136841[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_60598, NM(583), SITE(91688)), get(S37_60598, NM(781), SITE(91689))}; invoke(t136840, NM(205), SITE(91690), t136841, uint32_t(3)); }); });
(void)({ const Value t136842 = S37_60598; ({ const Value t136843[] = {Value(function(w9810, "", 0, {S37_60598}, 2))}; invoke(t136842, NM(1003), SITE(91691), t136843, uint32_t(1)); }); });
(void)({ const Value t136844[] = {S37_60598, listed({Value((-0.6))})}; call(G.buyers_1894, undefined, t136844, uint32_t(2)); });
(void)({ const Value t136845[] = {S37_60598, Value(0.0), ({ const Value t136846 = S37_60598; ({ const Value t136847[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136846, NM(887), SITE(91692), t136847, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5525, undefined, t136845, uint32_t(4)); });
(void)({ const Value t136848 = S37_60598; ({ const Value t136849[] = {Value(0.0), Value(2.0)}; invoke(t136848, NM(1509), SITE(91693), t136849, uint32_t(2)); }); });
return undefined;
}
// dogs 69069
Value w9953(const Call& c) { Globals& G = *now_; (void)c;     Value K_61584 = c[0]; Value q2_61585 = c[1]; Value T4_61586 = c[2]; 
const Value t139587 = T4_61586; needObject(t139587); Value r_61587 = get(t139587, NM(97), SITE(93392)); Value m3_61588 = get(t139587, NM(191), SITE(93393)); double n3_61589 = (1.0 + double(i32((num(({ const Value t139588[] = {Value(1.0)}; call(r_61587, undefined, t139588, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_61590 = ({ const Value t139589[] = {K_61584, get(T4_61586, NM(0), SITE(93394)), get(T4_61586, NM(33), SITE(93395)), m3_61588, get(T4_61586, NM(196), SITE(93396))}; call(G.pen4_1916, undefined, t139589, uint32_t(5)); }); Value f3_61591 = get(T4_61586, NM(134), SITE(93397));
{ double j_61592 = 0.0;
for (; (j_61592 < n3_61589); (j_61592 = (j_61592 + 1.0))) {
{
double u_61593 = Jmod(double(i32(({ double t139592 = (num(({ const Value t139591[] = {Value(8.0)}; call(r_61587, undefined, t139591, uint32_t(1)); })) * 3.0); (t139592 + j_61592); })) | i32(0.0)), 3.0); Value c0_61594 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_61593);
if (less(({ const Value t139593[] = {Value((3.0 + j_61592))}; call(r_61587, undefined, t139593, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_61595 = (j_61592 * 1.6);
(void)({ const Value t139594 = P14_61590; ({ const Value t139595[] = {listed({listed({Value((a2_61595 - 0.5)), Value(0.02)}), listed({Value((a2_61595 - 0.5)), Value(0.34), Value((a2_61595 - 0.1)), Value(0.34)}), listed({Value((a2_61595 + 0.3)), Value(0.32), Value((a2_61595 + 0.38)), Value(0.02)})}), ({ const Value t139596[] = {c0_61594}; call(f3_61591, undefined, t139596, uint32_t(1)); })}; invoke(t139594, NM(456), SITE(93398), t139595, uint32_t(2)); }); });
(void)({ const Value t139597 = P14_61590; ({ const Value t139598[] = {listed({listed({Value((a2_61595 + 0.3)), Value(0.04)}), listed({Value((a2_61595 + 0.4)), Value(0.26), Value((a2_61595 + 0.6)), Value(0.16)}), listed({Value((a2_61595 + 0.74)), Value(0.06)}), listed({Value((a2_61595 + 0.6)), Value(0.0)})}), ({ const Value t139599[] = {c0_61594}; call(f3_61591, undefined, t139599, uint32_t(1)); })}; invoke(t139597, NM(456), SITE(93399), t139598, uint32_t(2)); }); });
(void)({ const Value t139600 = P14_61590; ({ const Value t139601[] = {listed({listed({listed({Value((a2_61595 - 0.48)), Value(0.06)}), listed({Value((a2_61595 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t139602 = (num(get(K_61584, NM(94), SITE(93400))) * 2.0); (t139602 + j_61592); })))))})})}), ({ const Value t139603[] = {c0_61594}; call(f3_61591, undefined, t139603, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_61588))))}; invoke(t139600, NM(205), SITE(93401), t139601, uint32_t(3)); }); });
}
} else {
{
double w_61596 = ({ double t139605 = (num(get(K_61584, NM(94), SITE(93402))) * 0.2); (t139605 + (num(({ const Value t139604[] = {Value(5.0)}; call(r_61587, undefined, t139604, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t139606 = K_61584; ({ const Value t139607[] = {TX(495), ({ Value t139608 = add(get(q2_61585, NM(81), SITE(93403)), Value((std::sin(w_61596) * 3.0))); add(t139608, Value((j_61592 * 1.4))); }), get(q2_61585, NM(74), SITE(93404)), made(SHAPE(383), {Value(((std::cos(w_61596) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_61584, NM(94), SITE(93405))) * 5.0)), element(listed({TX(7274), TX(7275), TX(7276)}), u_61593), Value((num(get(K_61584, NM(94), SITE(93406))) * 5.0))})}; invoke(t139606, NM(914), SITE(93407), t139607, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// oxcart 71380
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K_62718 = c[0]; Value q2_62719 = c[1]; Value T4_62720 = c[2]; 
double dir_62721 = (less(({ const Value t142819 = T4_62720; ({ const Value t142820[] = {Value(1.0)}; invoke(t142819, NM(97), SITE(95441), t142820, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62722 = (Jmod((Jmod(({ double t142823 = (num(get(K_62718, NM(94), SITE(95442))) * 1.0); (t142823 + (num(({ const Value t142821 = T4_62720; ({ const Value t142822[] = {Value(2.0)}; invoke(t142821, NM(97), SITE(95443), t142822, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_62723 = add(get(q2_62719, NM(81), SITE(95444)), Value((dir_62721 * u_62722))); const Value t142825 = listOf(({ const Value t142824[] = {K_62718, X_62723, get(q2_62719, NM(74), SITE(95445))}; call(G.foot4_1958, undefined, t142824, uint32_t(3)); })); Value x_62724 = element(t142825, 0.0); Value y_62725 = element(t142825, 1.0); Value m3_62726 = element(t142825, 2.0); Value P14_62727 = ({ const Value t142826[] = {K_62718, x_62724, y_62725, m3_62726, get(T4_62720, NM(196), SITE(95446)), Value(dir_62721)}; call(G.pen4_1916, undefined, t142826, uint32_t(6)); }); Value f3_62728 = get(T4_62720, NM(134), SITE(95447)); Value a2_62729 = get(get(K_62718, NM(99), SITE(95448)), NM(151), SITE(95449)); bool hay_62730 = less(({ const Value t142827 = T4_62720; ({ const Value t142828[] = {Value(3.0)}; invoke(t142827, NM(97), SITE(95450), t142828, uint32_t(1)); }); }), Value(0.55), 0); const Value t142829 = K_62718; needObject(t142829); Value c2_62731 = get(t142829, NM(99), SITE(95451));
(void)({ const double t142831 = (num(a2_62729) * num(({ const Value t142830[] = {Value(std::fabs(u_62722)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t142830, uint32_t(3)); }))); set(c2_62731, NM(151), Value(t142831), SITE(95452)); t142831; });
for (Walk t142832(listed({Value(1.0), Value(0.0)})); t142832.next();) { Value e_62733 = t142832.now();
(void)({ const Value t142833 = K_62718; ({ const Value t142834[] = {TX(7322), add(X_62723, Value((dir_62721 * (2.7 + (num(e_62733) * 0.25))))), ({ Value t142835 = get(q2_62719, NM(74), SITE(95453)); add(t142835, Value((num(e_62733) * 0.9))); }), made(SHAPE(1630), {Value(dir_62721), add(Value((u_62722 * 1.5)), e_62733), (truthy(e_62733) ? TX(6669) : TX(7323)), add(Value((num(get(K_62718, NM(94), SITE(95454))) * 1.2)), e_62733), TX(7324)})}; invoke(t142833, NM(914), SITE(95455), t142834, uint32_t(4)); }); });
}
(void)({ const Value t142836 = P14_62727; ({ const Value t142837[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t142838[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_62728, undefined, t142838, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_62726))))}; invoke(t142836, NM(205), SITE(95456), t142837, uint32_t(3)); }); });
(void)({ const Value t142839 = P14_62727; ({ const Value t142840[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t142841[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_62728, undefined, t142841, uint32_t(1)); })}; invoke(t142839, NM(204), SITE(95457), t142840, uint32_t(5)); }); });
if (hay_62730) {
(void)({ const Value t142842 = P14_62727; ({ const Value t142843[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t142844[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_62728, undefined, t142844, uint32_t(1)); })}; invoke(t142842, NM(456), SITE(95458), t142843, uint32_t(2)); }); });
} else {
{
(void)({ const Value t142845 = P14_62727; ({ const Value t142846[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t142847[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_62728, undefined, t142847, uint32_t(1)); }), Value(1.2)}; invoke(t142845, NM(205), SITE(95459), t142846, uint32_t(3)); }); });
{ double e_62734 = 0.0;
for (; (e_62734 < 2.0); (e_62734 = (e_62734 + 1.0))) {
{
(void)({ const Value t142849 = P14_62727; ({ const Value t142850[] = {listed({listed({Value(((-1.6) + (e_62734 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_62734 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_62734 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_62734 * 0.8))), Value(1.0)})}), ({ const Value t142851[] = {({ Value t142852 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t142852, e_62734); })}; call(f3_62728, undefined, t142851, uint32_t(1)); })}; invoke(t142849, NM(203), SITE(95460), t142850, uint32_t(2)); }); });
(void)({ const Value t142853 = P14_62727; ({ const Value t142854[] = {Value(((-1.37) + (e_62734 * 0.8))), Value(1.9), Value(0.13), ({ const Value t142855[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62728, undefined, t142855, uint32_t(1)); })}; invoke(t142853, NM(207), SITE(95461), t142854, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t142856 = P14_62727; ({ const Value t142857[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t142858[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_62728, undefined, t142858, uint32_t(1)); })}; invoke(t142856, NM(203), SITE(95462), t142857, uint32_t(2)); }); });
(void)({ const Value t142859 = P14_62727; ({ const Value t142860[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t142861[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_62728, undefined, t142861, uint32_t(1)); })}; invoke(t142859, NM(207), SITE(95463), t142860, uint32_t(4)); }); });
(void)({ const Value t142862[] = {K_62718, ({ const Value t142863 = P14_62727; ({ const Value t142864[] = {Value(1.1)}; invoke(t142863, NM(76), SITE(95464), t142864, uint32_t(1)); }); }), y_62725, m3_62726, Value(1.94), Value(0.25)}; call(G.cone4_1957, undefined, t142862, uint32_t(6)); });
double R3_62732 = 0.74;
(void)({ const Value t142865 = P14_62727; ({ const Value t142866[] = {Value((-0.5)), Value(R3_62732), Value(R3_62732), null, Value(true)}; invoke(t142865, NM(207), SITE(95465), t142866, uint32_t(5)); }); });
(void)({ const Value t142867 = P14_62727; ({ const Value t142868[] = {Value((-0.5)), Value(R3_62732), Value((R3_62732 - 0.1)), null, Value(true)}; invoke(t142867, NM(207), SITE(95466), t142868, uint32_t(5)); }); });
(void)({ const Value t142869 = P14_62727; ({ const Value t142870[] = {Value((-0.5)), Value(R3_62732), Value(0.13), ({ const Value t142871[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_62728, undefined, t142871, uint32_t(1)); })}; invoke(t142869, NM(207), SITE(95467), t142870, uint32_t(4)); }); });
(void)({ const Value t142872 = P14_62727; ({ const Value t142873[] = {({ const Value t142874 = global(NM(126), SITE(95468)); ({ const Value t142875[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10097, "", 2, {Value(u_62722), Value(R3_62732)}, 2))}; invoke(t142874, NM(127), SITE(95469), t142875, uint32_t(2)); }); }), ({ const Value t142876[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_62728, undefined, t142876, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_62726))))}; invoke(t142872, NM(205), SITE(95470), t142873, uint32_t(3)); }); });
(void)({ const Value t142877 = a2_62729; set(c2_62731, NM(151), t142877, SITE(95471)); t142877; });
return undefined;
}
// function 72258
Value w10156(const Call& c) { (void)c;     Value __63120 = c[0]; Value e_63121 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_63121) * 2.0)))}), listed({Value((134.0 - (num(e_63121) * 13.0))), Value(15.0)})});
}
// woolstore 72732
Value w10203(const Call& c) { Globals& G = *now_; (void)c;     Value K_63471 = c[0]; Value i_63472 = c[1]; Value T4_63473 = c[2]; 
Value P14_63474 = ({ const Value t145014[] = {K_63471, T4_63473, ({ const Value t145015[] = {T4_63473}; call(G.flip_2027, undefined, t145015, uint32_t(1)); })}; call(G.P02_2024, undefined, t145014, uint32_t(3)); }); const Value t145016 = T4_63473; needObject(t145016); Value r_63475 = get(t145016, NM(97), SITE(96714));
(void)({ const Value t145017 = P14_63474; ({ const Value t145018[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t145019 = T4_63473; ({ const Value t145020[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t145019, NM(197), SITE(96715), t145020, uint32_t(1)); }); })}; invoke(t145017, NM(204), SITE(96716), t145018, uint32_t(5)); }); });
(void)({ const Value t145021 = P14_63474; ({ const Value t145022[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t145023 = T4_63473; ({ const Value t145024[] = {({ Value t145026 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t145026, double(i32((num(({ const Value t145025[] = {Value(1.0)}; call(r_63475, undefined, t145025, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t145023, NM(197), SITE(96717), t145024, uint32_t(1)); }); })}; invoke(t145021, NM(203), SITE(96718), t145022, uint32_t(2)); }); });
(void)({ const Value t145027 = P14_63474; ({ const Value t145028[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t145029[] = {K_63471, Value(0.5)}; call(G.shade6_2026, undefined, t145029, uint32_t(2)); })}; invoke(t145027, NM(204), SITE(96719), t145028, uint32_t(5)); }); });
(void)({ const Value t145030 = P14_63474; ({ const Value t145031[] = {TX(7337), Value(0.0), Value(4.4), Value(1.1), ({ const Value t145032 = K_63471; ({ const Value t145033[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t145032, NM(188), SITE(96720), t145033, uint32_t(2)); }); })}; invoke(t145030, NM(60), SITE(96721), t145031, uint32_t(5)); }); });
(void)({ const Value t145034 = P14_63474; ({ const Value t145035[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t145036[] = {K_63471, Value(0.3)}; call(G.pane3_1915, undefined, t145036, uint32_t(2)); })}; invoke(t145034, NM(204), SITE(96722), t145035, uint32_t(5)); }); });
(void)({ const Value t145037 = P14_63474; ({ const Value t145038[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t145039[] = {K_63471, Value(0.6)}; call(G.pane3_1915, undefined, t145039, uint32_t(2)); })}; invoke(t145037, NM(204), SITE(96723), t145038, uint32_t(5)); }); });
{ double e_63476 = 0.0;
for (; (e_63476 < 7.0); (e_63476 = (e_63476 + 1.0))) {
(void)({ const Value t145041 = P14_63474; ({ const Value t145042[] = {listed({listed({Value(((-15.0) + (Jmod(e_63476, 4.0) * 1.4))), Value((double(i32(e_63476) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_63476, 4.0) * 1.4))), Value((1.0 + double(i32(e_63476) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_63476, 4.0) * 1.4))), Value((1.0 + double(i32(e_63476) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_63476, 4.0) * 1.4))), Value((1.0 + double(i32(e_63476) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_63476, 4.0) * 1.4))), Value((double(i32(e_63476) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t145043 = T4_63473; ({ const Value t145044[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t145043, NM(197), SITE(96724), t145044, uint32_t(1)); }); })}; invoke(t145041, NM(456), SITE(96725), t145042, uint32_t(2)); }); });
} }
(void)({ const Value t145045 = P14_63474; ({ const Value t145046[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t145047 = T4_63473; ({ const Value t145048[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t145047, NM(197), SITE(96726), t145048, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_63473, NM(191), SITE(96727))))))}; invoke(t145045, NM(205), SITE(96728), t145046, uint32_t(3)); }); });
(void)({ const Value t145049[] = {K_63471, ({ const Value t145050[] = {K_63471, get(i_63472, NM(72), SITE(96729))}; call(G.day10_1819, undefined, t145050, uint32_t(2)); }), Value(function(w10204, "", 0, {K_63471, i_63472, P14_63474}, 2))}; call(G.show_1821, undefined, t145049, uint32_t(3)); });
return undefined;
}
// caravan 72849
Value w10218(const Call& c) { Globals& G = *now_; (void)c;     Value K_63554 = c[0]; Value q2_63555 = c[1]; Value T4_63556 = c[2]; 
double dir_63557 = (less(({ const Value t145228 = T4_63556; ({ const Value t145229[] = {Value(1.0)}; invoke(t145228, NM(97), SITE(96862), t145229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145231 = listOf(({ const Value t145230[] = {K_63554, T4_63556, Value(0.9), Value(36.0)}; call(G.pace2_2052, undefined, t145230, uint32_t(4)); })); Value u_63558 = element(t145231, 0.0); Value a2_63559 = element(t145231, 1.0); double n3_63560 = (3.0 + double(i32((num(({ const Value t145232 = T4_63556; ({ const Value t145233[] = {Value(2.0)}; invoke(t145232, NM(97), SITE(96863), t145233, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_63561 = get(T4_63556, NM(134), SITE(96864));
(void)({ const Value t145234[] = {K_63554, a2_63559, Value(function(w10219, "", 0, {K_63554, q2_63555, Value(dir_63557), u_63558, Value(n3_63560), T4_63556, f3_63561}, 2))}; call(G.faded_2053, undefined, t145234, uint32_t(3)); });
return undefined;
}
// species 74088
Value w10297(const Call& c) { (void)c;     Value r_63854 = c[0]; 
return (less(r_63854, Value(0.34), 0) ? listed({TX(1894), Value(3.0), Value(6.0)}) : (less(r_63854, Value(0.48), 0) ? listed({TX(61), Value(5.0), Value(9.0)}) : (less(r_63854, Value(0.62), 0) ? listed({TX(7217), Value(5.0), Value(9.0)}) : (less(r_63854, Value(0.7), 0) ? listed({TX(7329), Value(7.0), Value(12.0)}) : (less(r_63854, Value(0.92), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(1665), Value(0.8), Value(1.8)}))))));
}
// fair 74837
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value e_64131 = c[0]; 
return ({ const Value t146553 = ({ const Value t146552[] = {e_64131}; call(G.day12_2117, undefined, t146552, uint32_t(1)); }); !truthy(t146553) ? t146553 : Value(less(get(get(e_64131, NM(91), SITE(97622)), NM(69), SITE(97623)), Value(0.15), 0)); });
}
// at11 79328
Value w10702(const Call& c) { (void)c;   const Value K_66104 = c.fn->held_()[0]; const Value X_66112 = c.fn->held_()[1]; const Value H5_66116 = c.fn->held_()[2];  Value a2_66128 = c[0]; Value z_66129 = c[1]; 
return listed({({ const Value t152248 = K_66104; ({ const Value t152249[] = {add(X_66112, a2_66128), z_66129}; invoke(t152248, NM(260), SITE(100990), t152249, uint32_t(2)); }); }), add(({ const Value t152250 = K_66104; ({ const Value t152251[] = {H5_66116, z_66129}; invoke(t152250, NM(261), SITE(100991), t152251, uint32_t(2)); }); }), Value(1.0))});
}
// function 79451
Value w10721(const Call& c) { (void)c;     const Value t152508 = listOf(c[0]); Value x_66228 = element(t152508, 0.0); Value y_66229 = element(t152508, 1.0); 
return listed({x_66228, Value((num(y_66229) - 3.0))});
}
// function 79463
Value w10723(const Call& c) { (void)c;     Value x_66237 = c[0]; 
return listed({x_66237, Value((f10715(x_66237) + 6.0))});
}
// birdwatchers 79989
Value w10774(const Call& c) { Globals& G = *now_; (void)c;     Value K_66603 = c[0]; Value q2_66604 = c[1]; Value T4_66605 = c[2]; 
{ double e_66608 = 0.0;
for (; (e_66608 < 4.0); (e_66608 = (e_66608 + 1.0))) {
(void)({ const Value t153725 = K_66603; ({ const Value t153726[] = {({ Value t153727 = get(q2_66604, NM(81), SITE(101766)); add(t153727, Value((e_66608 * 1.3))); }), ({ Value t153728 = get(q2_66604, NM(74), SITE(101767)); add(t153728, Value((double(i32(e_66608) & i32(1.0)) * 0.5))); }), ({ Obj* t153729 = object(6); copyInto(t153729, ({ const Value t153730 = K_66603; ({ const Value t153731[] = {({ Value t153732 = get(q2_66604, NM(78), SITE(101768)); add(t153732, Value(e_66608)); })}; invoke(t153730, NM(323), SITE(101769), t153731, uint32_t(1)); }); })); t153729->put(NM(85), Value(1.0)); t153729->put(NM(115), Value(1.0)); t153729->put(NM(116), ({ Value t153733 = listed({TX(6728), TX(6059), TX(6730)}); element(t153733, Jmod(e_66608, 3.0)); })); t153729->put(NM(10), ((e_66608 < 3.0) ? TX(607) : ({ 0.0; undefined; }))); t153729->put(NM(103), TX(582)); Value{t153729}; })}; invoke(t153725, NM(96), SITE(101770), t153726, uint32_t(3)); }); });
} }
Value P14_66606 = ({ const Value t153734[] = {K_66603, T4_66605}; call(G.S0_2259, undefined, t153734, uint32_t(2)); }); Value f3_66607 = get(T4_66605, NM(134), SITE(101771));
(void)({ const Value t153735 = P14_66606; ({ const Value t153736[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t153737[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_66607, undefined, t153737, uint32_t(1)); }), Value(1.3)}; invoke(t153735, NM(205), SITE(101772), t153736, uint32_t(3)); }); });
(void)({ const Value t153738 = P14_66606; ({ const Value t153739[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t153740[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_66607, undefined, t153740, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_66606, NM(191), SITE(101773))))))}; invoke(t153738, NM(205), SITE(101774), t153739, uint32_t(3)); }); });
return undefined;
}
// function 80595
Value w10835(const Call& c) { (void)c;     Value e_66917 = c[0]; 
return Value(less(get(get(e_66917, NM(91), SITE(102277)), NM(69), SITE(102278)), Value(0.3), 0));
}
// market 82658
Value w11023(const Call& c) { (void)c;     Value r_67674 = c[0]; 
return Value((8.6 + (5.0 * num(r_67674))));
}
// hoop 82736
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67713 = c[0]; 
(void)({ const Value t156003 = B8_67713; ({ const Value t156004[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t156003, NM(195), SITE(103020), t156004, uint32_t(3)); }); });
(void)({ const Value t156005 = B8_67713; ({ const Value t156006[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2377, Value(0.6)}; invoke(t156005, NM(204), SITE(103021), t156006, uint32_t(6)); }); });
(void)({ const Value t156007 = B8_67713; ({ const Value t156008[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t156007, NM(195), SITE(103022), t156008, uint32_t(3)); }); });
for (Walk t156009(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t156009.next();) { Value x_67714 = t156009.now();
(void)({ const Value t156010 = B8_67713; ({ const Value t156011[] = {listed({listed({x_67714, Value(6.2)}), listed({Value((1.32 + ((num(x_67714) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2377, Value(0.03), Value(0.8)}; invoke(t156010, NM(195), SITE(103023), t156011, uint32_t(4)); }); });
}
(void)({ const Value t156012 = B8_67713; ({ const Value t156013[] = {TX(7705), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t156012, NM(60), SITE(103024), t156013, uint32_t(5)); }); });
return undefined;
}
// function 82802
Value w11044(const Call& c) { (void)c;     Value v_67747 = c[0]; 
return Value((num(v_67747) * 0.7));
}
// p 85803
Value f11205(Value z_68291, Value h4_68292, Value d_68293, Value K_68287, Value X_68288, Value G14_68289) { if (missing(d_68293)) d_68293 = Value(0.0); 
return listed({({ const Value t157293 = K_68287; ({ const Value t157294[] = {add(X_68288, d_68293), z_68291}; invoke(t157293, NM(260), SITE(103834), t157294, uint32_t(2)); }); }), ({ const Value t157295 = K_68287; ({ const Value t157296[] = {add(G14_68289, h4_68292), z_68291}; invoke(t157295, NM(261), SITE(103835), t157296, uint32_t(2)); }); })});
}
Value w11205(const Call& c) { (void)c; const Value K_68287 = c.fn->held_()[0]; const Value X_68288 = c.fn->held_()[1]; const Value G14_68289 = c.fn->held_()[2]; return Value(f11205(c[0], c[1], c[2], K_68287, X_68288, G14_68289)); }
// paint 86048
Value w11214(const Call& c) { (void)c;     Value q2_68318 = c[0]; 
return q2_68318;
}
// paint 86076
Value w11219(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68327 = c.fn->held_()[0];  Value B8_68329 = c[0]; 
return ({ const Value t157343[] = {B8_68329, Value(function(w11220, "", 1, {w_68327}, 2))}; call(G.onto3_2511, undefined, t157343, uint32_t(2)); });
}
// lampsUnder 86849
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_68718 = c[0]; Value B8_68719 = c[1]; Value H5_68720 = c[2]; Value w_68721 = c[3]; Value t158636 = c[4]; if (t158636.undef()) t158636 = G.COOL2_2531; Value q2_68722 = t158636; 
if (less(get(get(K_68718, NM(190), SITE(104607)), NM(179), SITE(104608)), Value(0.01), 0)) {
return undefined;
}
const Value t158637 = K_68718; needObject(t158637); Value c2_68723 = get(t158637, NM(99), SITE(104609));
(void)({ const Value t158643 = ({ const Value t158638 = K_68718; ({ const Value t158639[] = {({ const Value t158640 = K_68718; ({ const Value t158641[] = {q2_68722, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t158640, NM(189), SITE(104610), t158641, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t158642[] = {get(get(K_68718, NM(190), SITE(104611)), NM(179), SITE(104612)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t158642, uint32_t(3)); }))))}; invoke(t158638, NM(188), SITE(104613), t158639, uint32_t(2)); }); }); set(c2_68723, NM(49), t158643, SITE(104614)); t158643; });
{ double e_68724 = (-10.0);
for (; (e_68724 <= 10.0); (void)(e_68724 = (e_68724 + 4.0))) {
(void)({ const Value t158645 = c2_68723; ({ const Value t158646[] = {({ const Value t158647 = B8_68719; ({ const Value t158648[] = {Value(e_68724)}; invoke(t158647, NM(76), SITE(104615), t158648, uint32_t(1)); }); }), ({ const Value t158649 = B8_68719; ({ const Value t158650[] = {Value((num(({ const Value t158651[] = {Value((e_68724 / num(w_68721)))}; call(H5_68720, undefined, t158651, uint32_t(1)); })) - 0.12))}; invoke(t158649, NM(198), SITE(104616), t158650, uint32_t(1)); }); }), Value((1.7 * num(get(B8_68719, NM(191), SITE(104617))))), Value(1.7)}; invoke(t158645, NM(235), SITE(104618), t158646, uint32_t(4)); }); });
} }
return undefined;
}
// ropeway 87625
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_68991 = c[0]; Value i_68992 = c[1]; Value T4_68993 = c[2]; 
Value P14_68994 = ({ const Value t159293[] = {K_68991, i_68992, T4_68993}; call(G.begin2_2574, undefined, t159293, uint32_t(3)); }); Value mat5_68995 = ({ const Value t159294[] = {K_68991, T4_68993}; call(G.matOf_2591, undefined, t159294, uint32_t(2)); }); bool red_68996 = false; Value A3_68997 = listed({Value((-88.0)), Value(22.0)}); Value B8_68998 = listed({Value(92.0), Value(50.0)});
for (Walk t159295(listed({A3_68997, B8_68998})); t159295.next();) { const Value t159296 = listOf(t159295.now()); Value x_69000 = element(t159296, 0.0); Value h4_69001 = element(t159296, 1.0);
{
(void)({ const Value t159297 = P14_68994; ({ const Value t159298[] = {f3202(P14_68994, x_69000, 4.0, 2.0, h4_69001, 6.0), null, Value(1.0)}; invoke(t159297, NM(205), SITE(105008), t159298, uint32_t(3)); }); });
(void)({ const Value t159299 = P14_68994; ({ const Value t159300[] = {Value((num(x_69000) - 5.0)), h4_69001, Value(10.0), Value(2.4), ({ const Value t159301[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_68995, undefined, t159301, uint32_t(1)); })}; invoke(t159299, NM(204), SITE(105009), t159300, uint32_t(5)); }); });
(void)({ const Value t159302[] = {K_68991, P14_68994, x_69000, add(h4_69001, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_69000}; call(G.blinker_2592, undefined, t159302, uint32_t(7)); });
}
}

(void)({ const Value t159303 = P14_68994; ({ const Value t159304[] = {listed({({ const Value t159305 = global(NM(126), SITE(105010)); ({ const Value t159306[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w11328, "", 2, {A3_68997, B8_68998}, 2))}; invoke(t159305, NM(127), SITE(105011), t159306, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_68997, 0.0), add(element(A3_68997, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B8_68998, 0.0), add(element(B8_68998, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t159303, NM(205), SITE(105012), t159304, uint32_t(3)); }); });
for (Walk t159307(listed({Value(0.0), Value(1.0)})); t159307.next();) { Value o_69005 = t159307.now();
{
const Value t159310 = listOf(({ const Value t159308[] = {({ Value t159309 = get(K_68991, NM(94), SITE(105013)); add(t159309, Value((num(o_69005) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2577, undefined, t159308, uint32_t(3)); })); Value d_69006 = element(t159310, 0.0); const Value t159311 = listOf(f11327(add(Value(0.5), (truthy(o_69005) ? Value((-num(d_69006))) : d_69006)), A3_68997, B8_68998)); Value x_69007 = element(t159311, 0.0); Value y_69008 = element(t159311, 1.0); Value c2_69009 = get(K_68991, NM(99), SITE(105014));
(void)({ const Value t159312 = P14_68994; ({ const Value t159313[] = {listed({listed({listed({x_69007, y_69008}), listed({x_69007, Value((num(y_69008) - 3.4))})})}), null, Value(1.0)}; invoke(t159312, NM(205), SITE(105015), t159313, uint32_t(3)); }); });
(void)({ const Value t159314 = P14_68994; ({ const Value t159315[] = {listed({listed({Value((num(x_69007) - 4.0)), Value((num(y_69008) - 8.0))}), listed({Value((num(x_69007) - 4.4)), Value((num(y_69008) - 4.6))}), listed({Value((num(x_69007) - 3.6)), Value((num(y_69008) - 3.4)), x_69007, Value((num(y_69008) - 3.4))}), listed({add(x_69007, Value(3.6)), Value((num(y_69008) - 3.4)), add(x_69007, Value(4.4)), Value((num(y_69008) - 4.6))}), listed({add(x_69007, Value(4.0)), Value((num(y_69008) - 8.0))})}), ({ const Value t159316[] = {(red_68996 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_68995, undefined, t159316, uint32_t(1)); })}; invoke(t159314, NM(456), SITE(105016), t159315, uint32_t(2)); }); });
(void)({ const Value t159318 = ({ const Value t159317[] = {K_68991, Value((0.3 + (0.2 * num(o_69005))))}; call(G.pane3_1915, undefined, t159317, uint32_t(2)); }); set(c2_69009, NM(49), t159318, SITE(105017)); t159318; });
(void)({ const Value t159319 = c2_69009; ({ const Value t159320[] = {({ const Value t159321 = P14_68994; ({ const Value t159322[] = {Value((num(x_69007) - 3.4))}; invoke(t159321, NM(76), SITE(105018), t159322, uint32_t(1)); }); }), ({ const Value t159323 = P14_68994; ({ const Value t159324[] = {Value((num(y_69008) - 4.4))}; invoke(t159323, NM(198), SITE(105019), t159324, uint32_t(1)); }); }), Value((6.8 * num(get(P14_68994, NM(191), SITE(105020))))), Value((1.9 * num(get(P14_68994, NM(191), SITE(105021)))))}; invoke(t159319, NM(235), SITE(105022), t159320, uint32_t(4)); }); });
}
}
return undefined;
}
// suitrack 87882
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value K_69182 = c[0]; Value q2_69183 = c[1]; Value T4_69184 = c[2]; 
Value P14_69185 = ({ const Value t159778[] = {K_69182, T4_69184}; call(G.small7_2575, undefined, t159778, uint32_t(2)); }); Value f3_69186 = get(T4_69184, NM(134), SITE(105338));
(void)({ const Value t159779 = P14_69185; ({ const Value t159780[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t159781[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_69186, undefined, t159781, uint32_t(1)); })}; invoke(t159779, NM(204), SITE(105339), t159780, uint32_t(5)); }); });
(void)({ const Value t159782 = P14_69185; ({ const Value t159783[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t159784[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_69186, undefined, t159784, uint32_t(1)); })}; invoke(t159782, NM(204), SITE(105340), t159783, uint32_t(5)); }); });
(void)({ const Value t159785 = P14_69185; ({ const Value t159786[] = {TX(7770), Value(0.0), Value(2.58), Value(0.3), ({ const Value t159787 = K_69182; ({ const Value t159788[] = {G.WHITE22_2564, Value(0.9)}; invoke(t159787, NM(188), SITE(105341), t159788, uint32_t(2)); }); })}; invoke(t159785, NM(60), SITE(105342), t159786, uint32_t(5)); }); });
for (Walk t159789(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t159789.next();) { Value x_69187 = t159789.now();
(void)({ Value t159795 = ({ const Value t159790 = P14_69185; ({ const Value t159791[] = {x_69187}; invoke(t159790, NM(76), SITE(105343), t159791, uint32_t(1)); }); }); Value t159796 = ({ const Value t159792 = P14_69185; ({ const Value t159793[] = {Value(0.25)}; invoke(t159792, NM(198), SITE(105344), t159793, uint32_t(1)); }); }); double t159797 = (num(get(T4_69184, NM(191), SITE(105345))) * 0.95); f3172(K_69182, t159795, t159796, t159797, made(SHAPE(1748), {Value(1.0), Value(({ double t159794 = (num(get(q2_69183, NM(78), SITE(105346))) * 5.0); (t159794 + (num(x_69187) * 10.0)); })), TX(47), Value(true)})); });
}
return undefined;
}
// face2 90758
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K_70112 = c[0]; Value P14_70113 = c[1]; Value a2_70114 = c[2]; Value b_70115 = c[3]; Value w_70116 = c[4]; Value h4_70117 = c[5]; Value k_70118 = c[6]; Value seed2_70119 = c[7]; 
const Value t161285 = K_70112; needObject(t161285); Value c2_70120 = get(t161285, NM(99), SITE(106029)); Value L2_70121 = get(t161285, NM(190), SITE(106030)); Value t_70122 = add(Value((num(get(K_70112, NM(94), SITE(106031))) * 0.35)), seed2_70119); double n3_70123 = std::floor(num(t_70122)); double u_70124 = (num(t_70122) - n3_70123); double on13_70125 = (0.4 + (0.6 * num(({ const Value t161286[] = {K_70112}; call(G.eve3_2639, undefined, t161286, uint32_t(1)); }))));
(void)({ const Value t161287 = P14_70113; ({ const Value t161288[] = {a2_70114, b_70115, w_70116, h4_70117, ({ const Value t161289 = K_70112; ({ const Value t161290[] = {({ const Value t161291 = K_70112; ({ const Value t161292[] = {({ const Value t161293 = L2_70121; ({ const Value t161294[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t161293, NM(229), SITE(106032), t161294, uint32_t(1)); }); }), f11537(n3_70123, seed2_70119), Value(((0.55 * on13_70125) + 0.1))}; invoke(t161291, NM(189), SITE(106033), t161292, uint32_t(3)); }); })}; invoke(t161289, NM(188), SITE(106034), t161290, uint32_t(1)); }); })}; invoke(t161287, NM(204), SITE(106035), t161288, uint32_t(5)); }); });
(void)({ const Value t161295 = c2_70120; invoke(t161295, NM(54), SITE(106036), nullptr, uint32_t(0)); });
(void)({ const Value t161296 = c2_70120; invoke(t161296, NM(132), SITE(106037), nullptr, uint32_t(0)); });
(void)({ const Value t161297 = c2_70120; ({ const Value t161298[] = {({ const Value t161299 = P14_70113; ({ const Value t161300[] = {a2_70114}; invoke(t161299, NM(76), SITE(106038), t161300, uint32_t(1)); }); }), ({ const Value t161301 = P14_70113; ({ const Value t161302[] = {add(b_70115, h4_70117)}; invoke(t161301, NM(198), SITE(106039), t161302, uint32_t(1)); }); }), Value((num(w_70116) * num(get(P14_70113, NM(191), SITE(106040))))), Value((num(h4_70117) * num(get(P14_70113, NM(191), SITE(106041)))))}; invoke(t161297, NM(227), SITE(106042), t161298, uint32_t(4)); }); });
(void)({ const Value t161303 = c2_70120; invoke(t161303, NM(254), SITE(106043), nullptr, uint32_t(0)); });
Value A3_70127 = ({ const Value t161304[] = {add(add(Value(n3_70123), seed2_70119), k_70118), Value(4.0)}; call(G.mod2_2693, undefined, t161304, uint32_t(2)); }); Value B8_70128 = f11537((n3_70123 + 3.0), seed2_70119); Value col_70129 = ({ const Value t161305 = K_70112; ({ const Value t161306[] = {B8_70128, Value(0.9)}; invoke(t161305, NM(188), SITE(106044), t161306, uint32_t(2)); }); }); double up6_70130 = ({ Value t161309 = ({ const Value t161307[] = {Value(u_70124), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t161307, uint32_t(3)); }); (num(t161309) * (1.0 - num(({ const Value t161308[] = {Value(u_70124), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t161308, uint32_t(3)); })))); });
if (equal(A3_70127, Value(0.0))) {
{
(void)({ const Value t161310 = P14_70113; ({ const Value t161311[] = {add(a2_70114, Value((num(w_70116) * (0.3 + (0.4 * u_70124))))), add(b_70115, Value((num(h4_70117) * 0.5))), Value((num(h4_70117) * 0.34)), col_70129, Value(false)}; invoke(t161310, NM(207), SITE(106045), t161311, uint32_t(5)); }); });
(void)({ const Value t161312 = P14_70113; ({ const Value t161313[] = {({ Value t161315 = listed({TX(2106), TX(7796), TX(7797), TX(7798)}); element(t161315, ({ const Value t161314[] = {Value(n3_70123), Value(4.0)}; call(G.mod2_2693, undefined, t161314, uint32_t(2)); })); }), add(a2_70114, Value((num(w_70116) / 2.0))), add(b_70115, Value((num(h4_70117) * 0.38))), Value((num(h4_70117) * 0.26)), ({ const Value t161316 = K_70112; ({ const Value t161317[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161316, NM(188), SITE(106046), t161317, uint32_t(2)); }); })}; invoke(t161312, NM(60), SITE(106047), t161313, uint32_t(5)); }); });
}
} else {
if (equal(A3_70127, Value(1.0))) {
{
{ double e_70132 = 0.0;
for (; (e_70132 < 5.0); (e_70132 = (e_70132 + 1.0))) {
{
double x_70133 = ({ Value t161319 = add(a2_70114, Value(((Jmod(((e_70132 / 5.0) + (u_70124 * 0.3)), 1.0) * num(w_70116)) * 1.3))); (num(t161319) - (num(w_70116) * 0.15)); });
(void)({ const Value t161320 = P14_70113; ({ const Value t161321[] = {listed({listed({Value(x_70133), b_70115}), listed({Value((x_70133 + (num(w_70116) * 0.12))), b_70115}), listed({Value((x_70133 + (num(w_70116) * 0.26))), add(b_70115, h4_70117)}), listed({Value((x_70133 + (num(w_70116) * 0.14))), add(b_70115, h4_70117)})}), ({ const Value t161322 = K_70112; ({ const Value t161323[] = {f11537((n3_70123 + e_70132), seed2_70119), Value(0.6)}; invoke(t161322, NM(188), SITE(106048), t161323, uint32_t(2)); }); }), Value(false)}; invoke(t161320, NM(203), SITE(106049), t161321, uint32_t(3)); }); });
}
} }
(void)({ const Value t161324 = P14_70113; ({ const Value t161325[] = {({ Value t161327 = listed({TX(7799), TX(7800), TX(7801), TX(2090)}); element(t161327, ({ const Value t161326[] = {Value(n3_70123), Value(4.0)}; call(G.mod2_2693, undefined, t161326, uint32_t(2)); })); }), add(a2_70114, Value((num(w_70116) / 2.0))), add(b_70115, Value((num(h4_70117) * 0.34))), Value((num(h4_70117) * 0.36)), ({ const Value t161328 = K_70112; ({ const Value t161329[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161328, NM(188), SITE(106050), t161329, uint32_t(2)); }); })}; invoke(t161324, NM(60), SITE(106051), t161325, uint32_t(5)); }); });
}
} else {
if (equal(A3_70127, Value(2.0))) {
{
(void)({ const Value t161330 = P14_70113; ({ const Value t161331[] = {listed({listed({a2_70114, b_70115}), listed({add(a2_70114, Value((num(w_70116) * 0.3))), add(b_70115, Value((num(h4_70117) * 0.62)))}), listed({add(a2_70114, Value((num(w_70116) * 0.46))), add(b_70115, Value((num(h4_70117) * 0.4)))}), listed({add(a2_70114, Value((num(w_70116) * 0.7))), add(b_70115, Value((num(h4_70117) * 0.8)))}), listed({add(a2_70114, w_70116), add(b_70115, Value((num(h4_70117) * 0.3)))}), listed({add(a2_70114, w_70116), b_70115})}), col_70129, Value(false)}; invoke(t161330, NM(203), SITE(106052), t161331, uint32_t(3)); }); });
(void)({ const Value t161332 = P14_70113; ({ const Value t161333[] = {add(a2_70114, Value((num(w_70116) * 0.8))), add(b_70115, Value((num(h4_70117) * 0.74))), Value((num(h4_70117) * 0.1)), ({ const Value t161334 = K_70112; ({ const Value t161335[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t161334, NM(188), SITE(106053), t161335, uint32_t(2)); }); }), Value(false)}; invoke(t161332, NM(207), SITE(106054), t161333, uint32_t(5)); }); });
(void)({ const Value t161336 = P14_70113; ({ const Value t161337[] = {TX(7802), add(a2_70114, Value((num(w_70116) * 0.4))), add(b_70115, Value((num(h4_70117) * 0.12))), Value((num(h4_70117) * 0.2)), ({ const Value t161338 = K_70112; ({ const Value t161339[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161338, NM(188), SITE(106055), t161339, uint32_t(2)); }); })}; invoke(t161336, NM(60), SITE(106056), t161337, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t161340 = P14_70113; ({ const Value t161341[] = {add(a2_70114, Value((num(w_70116) * 0.3))), add(b_70115, Value((num(h4_70117) * 0.46))), Value((num(h4_70117) * 0.22)), ({ const Value t161342 = K_70112; ({ const Value t161343[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t161342, NM(188), SITE(106057), t161343, uint32_t(2)); }); }), Value(false)}; invoke(t161340, NM(207), SITE(106058), t161341, uint32_t(5)); }); });
(void)({ const Value t161344 = P14_70113; ({ const Value t161345[] = {listed({listed({add(a2_70114, Value((num(w_70116) * 0.16))), b_70115}), listed({add(a2_70114, Value((num(w_70116) * 0.18))), add(b_70115, Value((num(h4_70117) * 0.3))), add(a2_70114, Value((num(w_70116) * 0.3))), add(b_70115, Value((num(h4_70117) * 0.3)))}), listed({add(a2_70114, Value((num(w_70116) * 0.44))), add(b_70115, Value((num(h4_70117) * 0.3))), add(a2_70114, Value((num(w_70116) * 0.46))), b_70115})}), col_70129, Value(false)}; invoke(t161344, NM(456), SITE(106059), t161345, uint32_t(3)); }); });
{
Value x_70134 = add(a2_70114, Value((num(w_70116) * 0.3))); Value y_70135 = add(b_70115, Value((num(h4_70117) * 0.46))); double R3_70136 = (num(h4_70117) * 0.22); Value hair_70137 = ({ const Value t161346 = K_70112; ({ const Value t161347[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t161346, NM(188), SITE(106060), t161347, uint32_t(2)); }); });
(void)({ const Value t161348 = P14_70113; ({ const Value t161349[] = {listed({listed({Value((num(x_70134) - (R3_70136 * 1.08))), Value((num(y_70135) - (R3_70136 * 0.5)))}), listed({Value((num(x_70134) - (R3_70136 * 1.3))), add(y_70135, Value((R3_70136 * 1.2))), x_70134, add(y_70135, Value((R3_70136 * 1.2)))}), listed({add(x_70134, Value((R3_70136 * 1.3))), add(y_70135, Value((R3_70136 * 1.2))), add(x_70134, Value((R3_70136 * 1.08))), Value((num(y_70135) - (R3_70136 * 0.5)))}), listed({add(x_70134, Value((R3_70136 * 0.9))), add(y_70135, Value((R3_70136 * 0.5))), Value((num(x_70134) - (R3_70136 * 0.1))), add(y_70135, Value((R3_70136 * 0.42)))}), listed({Value((num(x_70134) - (R3_70136 * 0.8))), add(y_70135, Value((R3_70136 * 0.46))), Value((num(x_70134) - (R3_70136 * 1.08))), Value((num(y_70135) - (R3_70136 * 0.5)))})}), hair_70137, Value(false)}; invoke(t161348, NM(456), SITE(106061), t161349, uint32_t(3)); }); });
for (Walk t161350(listed({Value((-1.0)), Value(1.0)})); t161350.next();) { Value d_70138 = t161350.now();
(void)({ const Value t161351 = P14_70113; ({ const Value t161352[] = {add(x_70134, Value(((num(d_70138) * R3_70136) * 0.42))), Value((num(y_70135) - (R3_70136 * 0.02))), Value((R3_70136 * 0.09)), hair_70137, Value(false)}; invoke(t161351, NM(207), SITE(106062), t161352, uint32_t(5)); }); });
}
(void)({ const Value t161353 = P14_70113; ({ const Value t161354[] = {listed({listed({listed({Value((num(x_70134) - (R3_70136 * 0.2))), Value((num(y_70135) - (R3_70136 * 0.5)))}), listed({x_70134, Value((num(y_70135) - (R3_70136 * 0.56)))}), listed({add(x_70134, Value((R3_70136 * 0.2))), Value((num(y_70135) - (R3_70136 * 0.5)))})})}), ({ const Value t161355 = K_70112; ({ const Value t161356[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t161355, NM(188), SITE(106063), t161356, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_70136) * num(get(P14_70113, NM(191), SITE(106064))))))}; invoke(t161353, NM(205), SITE(106065), t161354, uint32_t(3)); }); });
}
(void)({ const Value t161357[] = {K_70112, P14_70113, ({ Value t161359 = listed({TX(7803), TX(7804), TX(7805)}); element(t161359, ({ const Value t161358[] = {Value(n3_70123), Value(3.0)}; call(G.mod2_2693, undefined, t161358, uint32_t(2)); })); }), add(a2_70114, Value((num(w_70116) * 0.74))), add(b_70115, Value((num(h4_70117) * 0.94))), Value((num(h4_70117) * 0.26)), ({ const Value t161360 = K_70112; ({ const Value t161361[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161360, NM(188), SITE(106066), t161361, uint32_t(2)); }); })}; call(G.down2_2638, undefined, t161357, uint32_t(7)); });
}
}
}
}
(void)({ const Value t161362 = c2_70120; invoke(t161362, NM(61), SITE(106067), nullptr, uint32_t(0)); });
(void)({ const Value t161363[] = {K_70112, P14_70113, a2_70114, b_70115, w_70116, h4_70117, f11537(n3_70123, seed2_70119), Value(0.7)}; call(G.halo4_2644, undefined, t161363, uint32_t(8)); });
(void)({ const Value t161364 = P14_70113; ({ const Value t161365[] = {a2_70114, b_70115, w_70116, h4_70117, null}; invoke(t161364, NM(204), SITE(106068), t161365, uint32_t(5)); }); });
return undefined;
}
// constructor 94987
Value w11849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_71984 = c[0]; Value world_71985 = c[1]; Value seed2_71986 = c[2]; Value opt_71987 = c[3]; 
(void)({ const Value t166395 = gl_71984; set(self, NM(278), t166395, SITE(108817)); t166395; });
(void)({ const Value t166396 = world_71985; set(self, NM(757), t166396, SITE(108818)); t166396; });
(void)({ const Value t166400 = ({ Value t166399 = ({ const Value t166397 = seed2_71986; !t166397.none() ? t166397 : get(world_71985, NM(72), SITE(108819)); }); f251(t166399, ({ Obj* t166398 = object(4); t166398->put(NM(62), get(world_71985, NM(62), SITE(108820))); t166398->put(NM(223), get(world_71985, NM(320), SITE(108821))); t166398->put(NM(368), get(world_71985, NM(368), SITE(108822))); copyInto(t166398, opt_71987); Value{t166398}; })); }); set(self, NM(32), t166400, SITE(108823)); t166400; });
(void)({ Value t166402 = get(self, NM(32), SITE(108825)); ({ const Value t166401 = get(world_71985, NM(383), SITE(108824)); set(t166402, NM(383), t166401, SITE(108826)); t166401; }); });
(void)({ const Value t166404 = ({ const Value t166403[] = {Value(512.0), Value(384.0)}; call(G.sheet_2875, undefined, t166403, uint32_t(2)); }); set(self, NM(351), t166404, SITE(108827)); t166404; });
(void)({ const Value t166405 = construct(global(NM(369), SITE(108828)), nullptr, uint32_t(0)); set(self, NM(349), t166405, SITE(108829)); t166405; });
(void)({ const Value t166406 = Value(array()); set(self, NM(2872), t166406, SITE(108830)); t166406; });
(void)({ const double t166407 = 20.0; set(self, NM(94), Value(t166407), SITE(108831)); t166407; });
(void)({ const Value t166409 = made(SHAPE(1778), {construct(global(NM(369), SITE(108832)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t166408[] = {Value(G.TREE_2873), Value(G.TREE_2873)}; call(G.sheet_2875, undefined, t166408, uint32_t(2)); })}); set(self, NM(859), t166409, SITE(108833)); t166409; });
(void)({ const double t166410 = 0.0; set(self, NM(816), Value(t166410), SITE(108834)); t166410; });
(void)({ Value t166412 = get(self, NM(32), SITE(108835)); ({ const Value t166411 = Value(function(w11850, "", 1, {self}, 2)); set(t166412, NM(465), t166411, SITE(108836)); t166411; }); });
(void)({ const Value t166415 = ({ const Value t166413 = gl_71984; ({ const Value t166414[] = {Value(2048.0), Value(2048.0)}; invoke(t166413, NM(1283), SITE(108837), t166414, uint32_t(2)); }); }); set(self, NM(2352), t166415, SITE(108838)); t166415; });
(void)({ const bool t166416 = false; set(self, NM(1010), Value(t166416), SITE(108839)); t166416; });
(void)({ const bool t166417 = false; set(self, NM(891), Value(t166417), SITE(108840)); t166417; });
return self;
}
// lamp8 95760
Value w11936(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim6_72386 = c.fn->held_()[0]; const Value m3_72380 = c.fn->held_()[1]; const Value U2_72378 = c.fn->held_()[2]; const Value V3_72379 = c.fn->held_()[3];  Value u_72433 = c[0]; Value y_72434 = c[1]; 
if (less(dim6_72386, Value(0.05), 1)) {
(void)({ const Value t167113 = get(self, NM(218), SITE(109374)); ({ const Value t167114[] = {listed({f11929(u_72433, y_72434, 0.0, m3_72380, U2_72378, V3_72379), (less(u_72433, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_72433, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t167113, NM(5), SITE(109375), t167114, uint32_t(1)); }); });
}
return undefined;
}
// function 96357
Value w11977(const Call& c) { (void)c;   const Value c2_72613 = c.fn->held_()[0];  Value q2_72619 = c[0]; Value i_72620 = c[1]; 
return (truthy(i_72620) ? ({ const Value t167390 = c2_72613; ({ Arr* t167391 = array(1); spread(t167391, q2_72619); const Value t167391r = invoke(t167390, NM(138), SITE(109573), t167391->a, uint32_t(t167391->n)); keep(t167391); t167391r; }); }) : ({ const Value t167392 = c2_72613; ({ Arr* t167393 = array(1); spread(t167393, q2_72619); const Value t167393r = invoke(t167392, NM(139), SITE(109574), t167393->a, uint32_t(t167393->n)); keep(t167393); t167393r; }); }));
}
// function 96451
Value w11990(const Call& c) { (void)c;   const Value s2_72692 = c.fn->held_()[0];  Value q2_72707 = c[0]; 
return Value((less(s2_72692, add(get(q2_72707, NM(81), SITE(109719)), Value(40.0)), 1) && less(s2_72692, Value((num(get(q2_72707, NM(82), SITE(109720))) - 40.0)), 0)));
}
// MOUTH 96735
Value w12040(const Call& c) { (void)c;     Value f3_72954 = c[0]; 
return listed({listed({Value((-8.3)), Value((-0.02))}), listed({Value((-8.3)), Value(4.7)}), listed({Value((-7.1)), Value(6.1)}), listed({add(get(f3_72954, NM(1630), SITE(110009)), Value(0.2)), Value(6.1)}), listed({add(get(f3_72954, NM(1630), SITE(110010)), Value(1.4)), Value(4.7)}), listed({add(get(f3_72954, NM(1630), SITE(110011)), Value(1.4)), Value((-0.02))})});
}
// o 97199
Value w12198(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73666 = c.fn->held_()[0]; const Value z_73668 = c.fn->held_()[1];  Value f3_73674 = c[0]; 
return ({ const Value t168913 = self; ({ const Value t168914[] = {get(Q_73666, NM(77), SITE(110526)), f3_73674, z_73668}; invoke(t168913, NM(367), SITE(110527), t168914, uint32_t(3)); }); });
}
// inside6 97699
Value w12276(const Call& c) { (void)c;     Value p_74123 = c[0]; Value x_74124 = c[1]; Value y_74125 = c[2]; 
bool q2_74126 = false;
{ double i_74127 = 0.0; double j_74128 = (num(lengthOf(p_74123, SITE(111146))) - 1.0);
for (; ({ double t169552 = i_74127; less(Value(t169552), lengthOf(p_74123, SITE(111147)), 0); }); (void)(j_74128 = ({ const double t169550 = i_74127; i_74127 = (t169550 + 1.0); t169550; }))) {
if ((({ bool t169553 = less(element(element(p_74123, i_74127), 1.0), y_74125, 1); !(t169553 == less(element(element(p_74123, j_74128), 1.0), y_74125, 1)); }) && less(x_74124, ({ double t169558 = ({ double t169557 = ({ double t169555 = ({ Value t169554 = element(element(p_74123, j_74128), 0.0); (num(t169554) - num(element(element(p_74123, i_74127), 0.0))); }); (t169555 * (num(y_74125) - num(element(element(p_74123, i_74127), 1.0)))); }); (t169557 / ({ Value t169556 = element(element(p_74123, j_74128), 1.0); (num(t169556) - num(element(element(p_74123, i_74127), 1.0))); })); }); add(Value(t169558), element(element(p_74123, i_74127), 0.0)); }), 0))) {
(void)(q2_74126 = !q2_74126);
}
} }
return Value(q2_74126);
}
// clear 99401
Value w12354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169918 = get(self, NM(616), SITE(111420)); ({ const Value t169919[] = {Value(0.0)}; invoke(t169918, NM(134), SITE(111421), t169919, uint32_t(1)); }); });
(void)({ const Value t169920 = get(self, NM(956), SITE(111422)); ({ const Value t169921[] = {Value(0.0)}; invoke(t169920, NM(134), SITE(111423), t169921, uint32_t(1)); }); });
(void)({ const Value t169922 = get(self, NM(766), SITE(111424)); ({ const Value t169923[] = {Value(0.0)}; invoke(t169922, NM(134), SITE(111425), t169923, uint32_t(1)); }); });
(void)({ const double t169926 = ({ const double t169925 = ({ const double t169924 = 0.0; set(self, NM(2922), Value(t169924), SITE(111426)); t169924; }); set(self, NM(2923), Value(t169925), SITE(111427)); t169925; }); set(self, NM(2924), Value(t169926), SITE(111428)); t169926; });
(void)({ const Value t169927 = get(self, NM(2532), SITE(111429)); ({ const Value t169928[] = {Value(0.0)}; invoke(t169927, NM(134), SITE(111430), t169928, uint32_t(1)); }); });
return undefined;
}
// at11 101123
Value f12564(Value o3_75567, Value y_75568, Value p_75560, Value out7_75522) { Globals& G = *now_; 
return listed({({ Value t172506 = get(p_75560, NM(0), SITE(113799)); add(t172506, Value(({ Value t172505 = get(p_75560, NM(99), SITE(113800)); (num(t172505) * num((o3_75567 = ({ const Value t172504[] = {p_75560, o3_75567}; call(G.bow2_2864, undefined, t172504, uint32_t(2)); })))); }))); }), add(Value(({ Value t172507 = get(p_75560, NM(176), SITE(113801)); (num(t172507) - num(get(out7_75522, NM(33), SITE(113802)))); })), y_75568), ({ Value t172509 = get(p_75560, NM(74), SITE(113803)); add(t172509, Value(({ Value t172508 = get(p_75560, NM(86), SITE(113804)); (num(t172508) * num(o3_75567)); }))); })});
}
// greats 101178
Value w12576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75612 = c[0]; 
Value w2_75613 = get(get(self, NM(92), SITE(113838)), NM(32), SITE(113839)); Value out7_75614 = Value(array());
for (Walk t172571(({ const Value t172572 = w2_75613; ({ const Value t172573[] = {Value((num(s2_75612) - 2600.0)), add(s2_75612, Value(26000.0)), TX(159)}; invoke(t172572, NM(83), SITE(113840), t172573, uint32_t(3)); }); })); t172571.next();) { Value i_75615 = t172571.now();
{
if ((({ Value t172574 = get(i_75615, NM(81), SITE(113841)); less(t172574, Value((num(s2_75612) - 100.0)), 0); }) && !truthy(({ const Value t172575 = G.BROAD_3120; ({ const Value t172576[] = {get(i_75615, NM(140), SITE(113842))}; invoke(t172575, NM(10), SITE(113843), t172576, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_75615, NM(140), SITE(113844)), TX(167)) || equal(get(i_75615, NM(140), SITE(113845)), TX(1630)))) {
continue;
}
Value g_75616 = ({ const Value t172577 = get(self, NM(2882), SITE(113846)); ({ const Value t172578[] = {i_75615, Value(4.6)}; invoke(t172577, NM(1459), SITE(113847), t172578, uint32_t(2)); }); });
if (truthy(({ const Value t172586 = ({ const bool t172584 = ({ Value t172581 = get(g_75616, NM(74), SITE(113848)); less(t172581, Value((truthy(({ const Value t172579 = G.ALONG_3121; ({ const Value t172580[] = {get(g_75616, NM(140), SITE(113849))}; invoke(t172579, NM(10), SITE(113850), t172580, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t172584 ? Value(t172584) : ({ const Value t172583 = get(self, NM(1037), SITE(113851)); !truthy(t172583) ? t172583 : ({ const Value t172582[] = {g_75616}; call(G.isTrain_224, undefined, t172582, uint32_t(1)); }); }); }); truthy(t172586) ? t172586 : Value(({ double t172585 = (num(get(g_75616, NM(81), SITE(113852))) - num(s2_75612)); (t172585 > ((num(get(g_75616, NM(74), SITE(113853))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_75617 = ({ const Value t172587 = get(self, NM(429), SITE(113854)); ({ const Value t172588[] = {get(g_75616, NM(81), SITE(113855))}; invoke(t172587, NM(147), SITE(113856), t172588, uint32_t(1)); }); });
if ((less(get(g_75616, NM(81), SITE(113857)), s2_75612, 0) && !truthy((truthy(({ Value t172600; t172600 = ({ const Value t172601 = q2_75617; if (t172601.none()) goto L172599; get(t172601, NM(605), SITE(113866)); }); L172599: t172600; })) ? Value(({ Value t172590 = ({ Value t172589 = get(g_75616, NM(81), SITE(113858)); add(t172589, get(get(q2_75617, NM(1653), SITE(113859)), NM(597), SITE(113860))); }); less(t172590, Value((num(s2_75612) - 50.0)), 1); })) : ({ const Value t172598 = ({ const bool t172593 = !truthy(q2_75617); !t172593 ? Value(t172593) : ({ const Value t172591 = G.BROAD_3120; ({ const Value t172592[] = {get(g_75616, NM(140), SITE(113861))}; invoke(t172591, NM(10), SITE(113862), t172592, uint32_t(1)); }); }); }); !truthy(t172598) ? t172598 : Value(!truthy(({ Value t172595; t172595 = ({ const Value t172596 = get(self, NM(2961), SITE(113863)); if (t172596.none()) goto L172594; ({ const Value t172597[] = {get(g_75616, NM(81), SITE(113864))}; invoke(t172596, NM(10), SITE(113865), t172597, uint32_t(1)); }); }); L172594: t172595; }))); }))))) {
continue;
}
if (!truthy(q2_75617)) {
(void)({ const Value t172602 = get(self, NM(429), SITE(113867)); ({ const Value t172603[] = {get(g_75616, NM(81), SITE(113868)), (q2_75617 = made(SHAPE(1848), {g_75616, get(g_75616, NM(81), SITE(113869)), get(g_75616, NM(74), SITE(113870))}))}; invoke(t172602, NM(150), SITE(113871), t172603, uint32_t(2)); }); });
}
(void)({ const Value t172604 = out7_75614; ({ const Value t172605[] = {q2_75617}; invoke(t172604, NM(5), SITE(113872), t172605, uint32_t(1)); }); });
}
}
for (Walk t172606(get(self, NM(429), SITE(113873))); t172606.next();) { const Value t172607 = listOf(t172606.now()); Value k_75618 = element(t172607, 0.0); Value q2_75619 = element(t172607, 1.0);
if (({ Value t172608 = add(k_75618, (truthy(get(q2_75619, NM(605), SITE(113876))) ? get(get(q2_75619, NM(1653), SITE(113874)), NM(597), SITE(113875)) : Value(0.0))); less(t172608, Value((num(s2_75612) - 50.0)), 0); })) {
{
(void)({ Value t172610; t172610 = ({ const Value t172611 = get(q2_75619, NM(1653), SITE(113877)); if (t172611.none()) goto L172609; invoke(t172611, NM(445), SITE(113878), nullptr, uint32_t(0)); }); L172609: t172610; });
(void)({ const Value t172612 = get(self, NM(278), SITE(113879)); ({ const Value t172613[] = {get(q2_75619, NM(417), SITE(113880))}; invoke(t172612, NM(445), SITE(113881), t172613, uint32_t(1)); }); });
(void)({ const Value t172614 = get(self, NM(278), SITE(113882)); ({ const Value t172615[] = {get(q2_75619, NM(191), SITE(113883))}; invoke(t172614, NM(445), SITE(113884), t172615, uint32_t(1)); }); });
(void)({ const bool t172616 = true; set(q2_75619, NM(896), Value(t172616), SITE(113885)); t172616; });
(void)({ const Value t172617 = get(self, NM(429), SITE(113886)); ({ const Value t172618[] = {k_75618}; invoke(t172617, NM(471), SITE(113887), t172618, uint32_t(1)); }); });
(void)({ const Value t172621 = ({ const Value t172620 = self; Value t172619 = get(t172620, NM(2961), SITE(113888)); if (!truthy(t172619)) { t172619 = construct(global(NM(428), SITE(113890)), nullptr, uint32_t(0)); set(t172620, NM(2961), t172619, SITE(113889)); } t172619; }); ({ const Value t172622[] = {k_75618}; invoke(t172621, NM(432), SITE(113891), t172622, uint32_t(1)); }); });
}
}
}
for (Walk t172623(out7_75614); t172623.next();) { Value q2_75620 = t172623.now();
if (truthy(({ const bool t172624 = !truthy(get(q2_75620, NM(825), SITE(113892))); t172624 ? Value(t172624) : get(q2_75620, NM(359), SITE(113893)); }))) {
{
(void)({ const bool t172625 = true; set(q2_75620, NM(825), Value(t172625), SITE(113894)); t172625; });
(void)({ const bool t172626 = false; set(q2_75620, NM(359), Value(t172626), SITE(113895)); t172626; });
{ try {
Value g_75621 = get(q2_75620, NM(524), SITE(113896)); Value H5_75622 = ({ const Value t172628 = get(self, NM(2882), SITE(113897)); ({ const Value t172629[] = {get(g_75621, NM(81), SITE(113898)), get(g_75621, NM(74), SITE(113899))}; invoke(t172628, NM(6), SITE(113900), t172629, uint32_t(2)); }); }); Value was_75623 = get(q2_75620, NM(1653), SITE(113901));
(void)({ const Value t172634 = (!equal(({ const Value t172632 = self; ({ const Value t172633[] = {get(g_75621, NM(81), SITE(113905)), get(g_75621, NM(74), SITE(113906)), H5_75622}; invoke(t172632, NM(1439), SITE(113907), t172633, uint32_t(3)); }); }), null) ? H5_75622 : ({ const Value t172630 = self; ({ const Value t172631[] = {get(g_75621, NM(81), SITE(113902)), Value((30.0 - num(get(g_75621, NM(74), SITE(113903)))))}; invoke(t172630, NM(2962), SITE(113904), t172631, uint32_t(2)); }); })); set(q2_75620, NM(176), t172634, SITE(113908)); t172634; });
(void)({ const Value t172646 = ({ const Value t172635 = get(self, NM(92), SITE(113909)); ({ const Value t172636[] = {made(SHAPE(1849), {get(g_75621, NM(81), SITE(113910)), get(g_75621, NM(74), SITE(113911)), H5_75622, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_75621, NM(74), SITE(113912)))) * 1.5))), Value(3.0), Value((truthy(({ const Value t172637 = G.BROAD_3120; ({ const Value t172638[] = {get(g_75621, NM(140), SITE(113913))}; invoke(t172637, NM(10), SITE(113914), t172638, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(300), SITE(113915)), Value((((less(get(g_75621, NM(74), SITE(113916)), Value(1800.0), 0) && !truthy(({ const Value t172639 = G.BROAD_3120; ({ const Value t172640[] = {get(g_75621, NM(140), SITE(113917))}; invoke(t172639, NM(10), SITE(113918), t172640, uint32_t(1)); }); }))) && !truthy(({ const Value t172641 = G.ALONG_3121; ({ const Value t172642[] = {get(g_75621, NM(140), SITE(113919))}; invoke(t172641, NM(10), SITE(113920), t172642, uint32_t(1)); }); }))) && !truthy(get(({ const Value t172643[] = {get(g_75621, NM(140), SITE(113921))}; call(G.hintOf_3015, undefined, t172643, uint32_t(1)); }), NM(605), SITE(113922))))), ({ const bool t172645 = !truthy(get(q2_75620, NM(355), SITE(113923))); !t172645 ? Value(t172645) : ({ const Value t172644[] = {get(g_75621, NM(140), SITE(113924))}; call(G.read3_3014, undefined, t172644, uint32_t(1)); }); })}), Value(function(w12577, "", 1, {g_75621}, 2))}; invoke(t172635, NM(229), SITE(113925), t172636, uint32_t(2)); }); }); set(q2_75620, NM(1653), t172646, SITE(113926)); t172646; });
(void)({ const Value t172647 = get(self, NM(278), SITE(113927)); ({ const Value t172648[] = {get(q2_75620, NM(417), SITE(113928))}; invoke(t172647, NM(445), SITE(113929), t172648, uint32_t(1)); }); });
(void)({ const Value t172649 = get(self, NM(278), SITE(113930)); ({ const Value t172650[] = {get(q2_75620, NM(191), SITE(113931))}; invoke(t172649, NM(445), SITE(113932), t172650, uint32_t(1)); }); });
(void)({ const Value t172652 = ({ const Value t172651 = null; set(q2_75620, NM(191), t172651, SITE(113933)); t172651; }); set(q2_75620, NM(417), t172652, SITE(113934)); t172652; });
if (truthy(({ const Value t172656 = ({ Value t172654; t172654 = ({ const Value t172655 = get(q2_75620, NM(1653), SITE(113935)); if (t172655.none()) goto L172653; get(t172655, NM(1948), SITE(113936)); }); L172653: t172654; }); !truthy(t172656) ? t172656 : f3693(q2_75620, get(g_75621, NM(140), SITE(113937))); }))) {
{
(void)f3726(self, q2_75620, null, ({ Value t172659 = get(({ const Value t172657 = get(self, NM(93), SITE(113938)); ({ const Value t172658[] = {get(g_75621, NM(81), SITE(113939)), Value(object())}; invoke(t172657, NM(6), SITE(113940), t172658, uint32_t(2)); }); }), NM(100), SITE(113941)); f3709(q2_75620, t172659, get(g_75621, NM(140), SITE(113942))); }));
(void)({ const bool t172660 = true; set(q2_75620, NM(946), Value(t172660), SITE(113943)); t172660; });
}
}
if (truthy(get(q2_75620, NM(1653), SITE(113944)))) {
{
(void)({ Value t172662 = get(q2_75620, NM(1653), SITE(113947)); ({ const Value t172661 = get(get(self, NM(92), SITE(113945)), NM(180), SITE(113946)); set(t172662, NM(180), t172661, SITE(113948)); t172661; }); });
(void)({ const bool t172665 = ({ double t172664 = ({ double t172663 = (-num(get(get(q2_75620, NM(1653), SITE(113949)), NM(297), SITE(113950)))); Jmax(t172663, num(get(get(q2_75620, NM(1653), SITE(113951)), NM(597), SITE(113952)))); }); (t172664 > (num(get(g_75621, NM(74), SITE(113953))) * 0.45)); }); set(q2_75620, NM(605), Value(t172665), SITE(113954)); t172665; });
}
}
(void)({ Value t172667; t172667 = ({ const Value t172668 = was_75623; if (t172668.none()) goto L172666; invoke(t172668, NM(445), SITE(113955), nullptr, uint32_t(0)); }); L172666: t172667; });
}
 catch (Thrown& t172627) { (void)t172627; Value e_75625 = t172627.v;
(void)({ const Value t172669 = global(NM(2151), SITE(113956)); ({ const Value t172670[] = {TX(7996), get(get(q2_75620, NM(524), SITE(113957)), NM(140), SITE(113958)), get(e_75625, NM(2312), SITE(113959))}; invoke(t172669, NM(58), SITE(113960), t172670, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// function 101396
Value w12592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_75695 = c[0]; 
return Value((!equal(t2_75695, ({ Value t172885; t172885 = ({ const Value t172886 = element(get(self, NM(107), SITE(114230)), 0.0); if (t172886.none()) goto L172884; get(t172886, NM(93), SITE(114231)); }); L172884: t172885; })) && !equal(t2_75695, ({ Value t172888; t172888 = ({ const Value t172889 = element(get(self, NM(107), SITE(114232)), 1.0); if (t172889.none()) goto L172887; get(t172889, NM(93), SITE(114233)); }); L172887: t172888; }))));
}
// g 101659
Value w12623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75831 = c[0]; Value y02_75832 = c[1]; Value y12_75833 = c[2]; Value stops2_75834 = c[3]; 
(void)({ const Value t173260 = self; ({ const Value t173261[] = {element(({ const Value t173262[] = {d_75831}; call(G.path3_3142, undefined, t173262, uint32_t(1)); }), 0.0), ({ const Value t173263 = get(self, NM(99), SITE(114573)); ({ const Value t173264[] = {Value(0.0), y02_75832, Value(0.0), y12_75833}; invoke(t173263, NM(225), SITE(114574), t173264, uint32_t(4)); }); }), stops2_75834}; invoke(t173260, NM(2995), SITE(114575), t173261, uint32_t(3)); }); });
return undefined;
}
// ears2 102828
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76030 = c[0]; Value x_76031 = c[1]; Value y_76032 = c[2]; Value t173581 = c[3]; if (t173581.undef()) t173581 = Value(17.0); Value w_76033 = t173581; Value t173582 = c[4]; if (t173582.undef()) t173582 = Value(12.0); Value h4_76034 = t173582; Value t173583 = c[5]; if (t173583.undef()) t173583 = TX(2304); Value col_76035 = t173583; Value t173584 = c[6]; if (t173584.undef()) t173584 = Value(false); Value back4_76036 = t173584; 
(void)({ const Value t173585 = P14_76030; ({ const Value t173586[] = {glue({TX(2295), Value((num(x_76031) - 5.0)), TX(25), Value((num(y_76032) - (num(h4_76034) * 0.4))), TX(2296), add(x_76031, Value(5.0)), TX(25), Value((num(y_76032) - (num(h4_76034) * 0.1)))}), Value(3.4), TX(2304), Value(1.0)}; invoke(t173585, NM(1709), SITE(114705), t173586, uint32_t(4)); }); });
Value d_76037 = ({ const Value t173587[] = {listed({add(x_76031, Value(2.0)), Value((num(y_76032) - (num(h4_76034) / 2.0))), Value(4.0)}), listed({add(x_76031, w_76033), Value(((num(y_76032) - (num(h4_76034) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_76031, w_76033)) - 1.0)), add(y_76032, Value((num(h4_76034) / 2.0))), Value(4.0)}), listed({add(x_76031, Value(2.0)), Value((num(add(y_76032, Value((num(h4_76034) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3161, undefined, t173587, uint32_t(4)); });
(void)({ const Value t173588 = P14_76030; ({ const Value t173589[] = {d_76037, col_76035}; invoke(t173588, NM(169), SITE(114706), t173589, uint32_t(2)); }); });
(void)({ const Value t173590 = P14_76030; ({ const Value t173591[] = {d_76037, Value((num(y_76032) - (num(h4_76034) / 2.0))), add(y_76032, Value((num(h4_76034) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t173590, NM(1710), SITE(114707), t173591, uint32_t(4)); }); });
if (truthy(back4_76036)) {
(void)({ const Value t173592 = P14_76030; ({ const Value t173593[] = {({ const Value t173594[] = {listed({add(x_76031, Value(4.0)), Value(((num(y_76032) - (num(h4_76034) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_76031, w_76033)) - 2.0)), Value(((num(y_76032) - (num(h4_76034) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_76031, w_76033)) - 3.0)), Value((num(add(y_76032, Value((num(h4_76034) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_76031, Value(4.0)), Value((num(add(y_76032, Value((num(h4_76034) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3161, undefined, t173594, uint32_t(4)); }), Value((num(y_76032) - (num(h4_76034) / 2.0))), add(y_76032, Value((num(h4_76034) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t173592, NM(1710), SITE(114708), t173593, uint32_t(4)); }); });
}
return undefined;
}
// back 103181
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76085 = c[0]; 
(void)({ const Value t173803 = P14_76085; ({ const Value t173804[] = {TX(8032), Value(0.5), TX(2299), Value(0.7)}; invoke(t173803, NM(156), SITE(114768), t173804, uint32_t(4)); }); });
(void)({ const Value t173805[] = {P14_76085, TX(8033)}; call(G.line5_3185, undefined, t173805, uint32_t(2)); });
(void)({ const Value t173806 = P14_76085; ({ const Value t173807[] = {({ const Value t173808[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_3164, undefined, t173808, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173806, NM(154), SITE(114769), t173807, uint32_t(3)); }); });
(void)({ const Value t173809 = P14_76085; ({ const Value t173810[] = {({ const Value t173811[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3162, undefined, t173811, uint32_t(4)); }), TX(2304), Value(0.6)}; invoke(t173809, NM(154), SITE(114770), t173810, uint32_t(3)); }); });
(void)({ const Value t173812[] = {P14_76085, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8034), Value(false), Value(2.4)}; call(G.lam_5878, undefined, t173812, uint32_t(5)); });
(void)({ const Value t173813 = P14_76085; ({ const Value t173814[] = {TX(1405), ({ const Value t173815[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3162, undefined, t173815, uint32_t(5)); })}; invoke(t173813, NM(217), SITE(114771), t173814, uint32_t(2)); }); });
(void)({ const Value t173816 = P14_76085; ({ const Value t173817[] = {({ const Value t173818[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3162, undefined, t173818, uint32_t(5)); }), TX(8024)}; invoke(t173816, NM(169), SITE(114772), t173817, uint32_t(2)); }); });
return undefined;
}
// discs 103830
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76209 = c[0]; Value x_76210 = c[1]; Value r_76211 = c[2]; Value l_76212 = c[3]; Value t174459 = c[4]; if (t174459.undef()) t174459 = TX(2304); Value rim4_76213 = t174459; 
for (Walk t174460(l_76212); t174460.next();) { const Value t174461 = listOf(t174460.now()); Value k_76214 = element(t174461, 0.0); Value y_76215 = element(t174461, 1.0);
{
(void)({ const Value t174462 = P14_76209; ({ const Value t174463[] = {({ const Value t174464[] = {x_76210, y_76215, add(r_76211, Value(1.3))}; call(G.ov_3163, undefined, t174464, uint32_t(3)); }), rim4_76213}; invoke(t174462, NM(169), SITE(114953), t174463, uint32_t(2)); }); });
(void)({ const Value t174465 = P14_76209; ({ const Value t174466[] = {k_76214, ({ const Value t174467[] = {x_76210, y_76215, r_76211}; call(G.ov_3163, undefined, t174467, uint32_t(3)); })}; invoke(t174465, NM(217), SITE(114954), t174466, uint32_t(2)); }); });
if (truthy(({ const Value t174468[] = {P14_76209}; call(G.dim4_3171, undefined, t174468, uint32_t(1)); }))) {
(void)({ const Value t174469 = P14_76209; ({ const Value t174470[] = {({ const Value t174471[] = {x_76210, y_76215, r_76211}; call(G.ov_3163, undefined, t174471, uint32_t(3)); }), Value((num(y_76215) - num(r_76211))), add(y_76215, r_76211), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t174469, NM(1710), SITE(114955), t174470, uint32_t(4)); }); });
}
}
}
return undefined;
}
// face 105876
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76567 = c[0]; 
(void)({ const Value t176597 = P14_76567; ({ const Value t176598[] = {({ const Value t176599[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3162, undefined, t176599, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t176597, NM(154), SITE(115572), t176598, uint32_t(3)); }); });
return undefined;
}
// function 106005
Value w12914(const Call& c) { (void)c;   const Value dx_76600 = c.fn->held_()[0]; const Value y_76601 = c.fn->held_()[1];  Value p_76607 = c[0]; 
return glue({add(element(p_76607, 0.0), dx_76600), TX(25), add(element(p_76607, 1.0), y_76601)});
}
// first 107624
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76908 = c[0]; 
for (Walk t178718(listed({Value((-60.0)), Value(60.0)})); t178718.next();) { Value x_76909 = t178718.now();
(void)({ const Value t178719[] = {P14_76908, x_76909, Value(327.0)}; call(G.beacon2_3283, undefined, t178719, uint32_t(3)); });
}
return undefined;
}
// function 110017
Value w13150(const Call& c) { (void)c;   const Value s2_77613 = c.fn->held_()[0];  const Value t183515 = listOf(c[0]); Value x_77621 = element(t183515, 0.0); Value y_77622 = element(t183515, 1.0); 
return glue({Value((num(x_77621) * num(s2_77613))), TX(25), y_77622, TX(1380)});
}
// arc 114010
Value w13327(const Call& c) { (void)c;     Value x_78576 = c[0]; Value y_78577 = c[1]; Value r_78578 = c[2]; Value R3_78579 = c[3]; Value a2_78580 = c[4]; Value b_78581 = c[5]; 
double n3_78583 = Jmax(2.0, std::ceil((std::fabs((num(b_78581) - num(a2_78580))) / 8.0))); Value o_78584 = Value(array());
{ double i_78587 = 0.0;
for (; (i_78587 <= n3_78583); (i_78587 = (i_78587 + 1.0))) {
(void)({ const Value t191002 = o_78584; ({ const Value t191003[] = {f13328(R3_78579, add(a2_78580, Value((({ double t191004 = (num(b_78581) - num(a2_78580)); (t191004 * i_78587); }) / n3_78583))), x_78576, y_78577)}; invoke(t191002, NM(5), SITE(120585), t191003, uint32_t(1)); }); });
} }
{ double i_78588 = n3_78583;
for (; (i_78588 >= 0.0); (i_78588 = (i_78588 - 1.0))) {
(void)({ const Value t191006 = o_78584; ({ const Value t191007[] = {f13328(r_78578, add(a2_78580, Value((({ double t191008 = (num(b_78581) - num(a2_78580)); (t191008 * i_78588); }) / n3_78583))), x_78576, y_78577)}; invoke(t191006, NM(5), SITE(120586), t191007, uint32_t(1)); }); });
} }
return add(add(TX(2295), ({ const Value t191009 = o_78584; ({ const Value t191010[] = {TX(2296)}; invoke(t191009, NM(42), SITE(120587), t191010, uint32_t(1)); }); })), TX(2297));
}
// front 114517
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78650 = c[0]; 
(void)({ const Value t191916 = P14_78650; ({ const Value t191917[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t191916, NM(513), SITE(120931), t191917, uint32_t(3)); }); });
(void)({ const Value t191918 = P14_78650; ({ const Value t191919[] = {TX(10918), TX(1408)}; invoke(t191918, NM(154), SITE(120932), t191919, uint32_t(2)); }); });
Value O2_78651 = ({ const Value t191920[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3400, undefined, t191920, uint32_t(1)); });
(void)({ const Value t191921[] = {P14_78650, O2_78651, Value(80.0), Value(121.0), made(SHAPE(594), {Value(0.4)})}; call(G.shell3_3404, undefined, t191921, uint32_t(5)); });
(void)({ const Value t191922[] = {P14_78650, ({ const Value t191923[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3400, undefined, t191923, uint32_t(1)); }), ({ const Value t191924[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3400, undefined, t191924, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191922, uint32_t(6)); });
(void)({ const Value t191925 = P14_78650; ({ const Value t191926[] = {TX(10919), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t191925, NM(169), SITE(120933), t191926, uint32_t(2)); }); });
(void)({ const Value t191927 = P14_78650; ({ const Value t191928[] = {TX(10920), Value(0.8), TX(1407), Value(0.85)}; invoke(t191927, NM(1709), SITE(120934), t191928, uint32_t(4)); }); });
(void)({ const Value t191929 = P14_78650; ({ const Value t191930[] = {TX(10921), Value(0.8), TX(1407), Value(0.7)}; invoke(t191929, NM(156), SITE(120935), t191930, uint32_t(4)); }); });
(void)({ const Value t191931 = P14_78650; ({ const Value t191932[] = {TX(10922), TX(1408)}; invoke(t191931, NM(169), SITE(120936), t191932, uint32_t(2)); }); });
(void)({ const Value t191933 = P14_78650; ({ const Value t191934[] = {TX(10923), Value(0.7), TX(2317)}; invoke(t191933, NM(156), SITE(120937), t191934, uint32_t(3)); }); });
(void)({ const Value t191935 = P14_78650; ({ const Value t191936[] = {TX(10924), Value(0.7), TX(2317)}; invoke(t191935, NM(156), SITE(120938), t191936, uint32_t(3)); }); });
(void)({ const Value t191937 = P14_78650; ({ const Value t191938[] = {({ const Value t191939[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3400, undefined, t191939, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191937, NM(192), SITE(120939), t191938, uint32_t(4)); }); });
(void)({ const Value t191940[] = {P14_78650, TX(10925), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.2)})})}; call(G.side4_3408, undefined, t191940, uint32_t(5)); });
(void)({ const Value t191941 = P14_78650; ({ const Value t191942[] = {TX(10926), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191941, NM(1710), SITE(120940), t191942, uint32_t(4)); }); });
(void)({ const Value t191943 = P14_78650; ({ const Value t191944[] = {TX(10927), Value(0.4), TX(2299), Value(0.7)}; invoke(t191943, NM(156), SITE(120941), t191944, uint32_t(4)); }); });
(void)({ const Value t191945 = P14_78650; ({ const Value t191946[] = {TX(10928), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t191945, NM(192), SITE(120942), t191946, uint32_t(4)); }); });
(void)({ const Value t191947 = P14_78650; ({ const Value t191948[] = {TX(10928), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(0.14), TX(1621), Value(0.4)}), listed({Value(0.4), TX(1621), Value(0.0)}), listed({Value(0.6), TX(1621), Value(0.0)}), listed({Value(0.86), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t191947, NM(1708), SITE(120943), t191948, uint32_t(4)); }); });
(void)({ const Value t191949 = P14_78650; ({ const Value t191950[] = {({ const Value t191951[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3403, undefined, t191951, uint32_t(4)); }), TX(1407)}; invoke(t191949, NM(169), SITE(120944), t191950, uint32_t(2)); }); });
(void)({ const Value t191952 = P14_78650; ({ const Value t191953[] = {TX(10929), Value(0.5), TX(1407), Value(0.9)}; invoke(t191952, NM(1709), SITE(120945), t191953, uint32_t(4)); }); });
for (Walk t191954(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t191954.next();) { const Value t191955 = listOf(t191954.now()); Value x_78652 = element(t191955, 0.0); Value y_78653 = element(t191955, 1.0);
{
(void)({ const Value t191956 = P14_78650; ({ const Value t191957[] = {glue({TX(2295), Value((num(x_78652) - 9.0)), TX(25), add(y_78653, Value(2.6)), TX(2296), add(x_78652, Value(9.0)), TX(25), add(y_78653, Value(2.6)), TX(2312), add(x_78652, Value(9.0)), TX(25), Value((num(y_78653) - 3.6)), TX(183), Value((num(x_78652) - 9.0)), TX(25), Value((num(y_78653) - 3.6)), TX(183), Value((num(x_78652) - 9.0)), TX(25), add(y_78653, Value(2.6))}), Value(0.35), TX(2299), Value(0.65)}; invoke(t191956, NM(156), SITE(120946), t191957, uint32_t(4)); }); });
(void)({ const Value t191958 = P14_78650; ({ const Value t191959[] = {({ const Value t191960[] = {x_78652, Value((num(y_78653) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3403, undefined, t191960, uint32_t(4)); }), TX(1407)}; invoke(t191958, NM(154), SITE(120947), t191959, uint32_t(2)); }); });
}
}
(void)({ const Value t191961 = P14_78650; ({ const Value t191962[] = {TX(10930), Value(0.35), TX(2299), Value(0.6)}; invoke(t191961, NM(156), SITE(120948), t191962, uint32_t(4)); }); });
(void)({ const Value t191963 = P14_78650; ({ const Value t191964[] = {({ const Value t191965[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3403, undefined, t191965, uint32_t(4)); }), TX(1407)}; invoke(t191963, NM(154), SITE(120949), t191964, uint32_t(2)); }); });
(void)({ const Value t191966 = P14_78650; ({ const Value t191967[] = {({ const Value t191968[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3403, undefined, t191968, uint32_t(4)); }), TX(1408), Value(0.9)}; invoke(t191966, NM(169), SITE(120950), t191967, uint32_t(3)); }); });
(void)({ const Value t191969 = P14_78650; ({ const Value t191970[] = {({ const Value t191971[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3403, undefined, t191971, uint32_t(4)); }), TX(1407)}; invoke(t191969, NM(169), SITE(120951), t191970, uint32_t(2)); }); });
(void)({ const Value t191972 = P14_78650; ({ const Value t191973[] = {({ const Value t191974[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3403, undefined, t191974, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2317), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191972, NM(1710), SITE(120952), t191973, uint32_t(4)); }); });
(void)({ const Value t191975 = P14_78650; ({ const Value t191976[] = {({ const Value t191977[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3403, undefined, t191977, uint32_t(4)); }), TX(1400)}; invoke(t191975, NM(169), SITE(120953), t191976, uint32_t(2)); }); });
(void)({ const Value t191978 = P14_78650; ({ const Value t191979[] = {({ const Value t191980[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3403, undefined, t191980, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1339), Value(0.25)}), listed({Value(0.35), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t191978, NM(1710), SITE(120954), t191979, uint32_t(4)); }); });
(void)({ const Value t191981[] = {P14_78650, Value(61.2), Value(58.8), Value(8.2), TX(166)}; call(G.glassRound_3410, undefined, t191981, uint32_t(5)); });
(void)({ const Value t191982 = P14_78650; ({ const Value t191983[] = {TX(10931), TX(1551), Value(0.4)}; invoke(t191982, NM(169), SITE(120955), t191983, uint32_t(3)); }); });
(void)({ const Value t191984 = P14_78650; ({ const Value t191985[] = {({ const Value t191986[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3403, undefined, t191986, uint32_t(4)); }), TX(1407)}; invoke(t191984, NM(154), SITE(120956), t191985, uint32_t(2)); }); });
(void)({ const Value t191987 = P14_78650; ({ const Value t191988[] = {({ const Value t191989[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3403, undefined, t191989, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191987, NM(192), SITE(120957), t191988, uint32_t(4)); }); });
(void)({ const Value t191990 = P14_78650; ({ const Value t191991[] = {({ const Value t191992[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3403, undefined, t191992, uint32_t(4)); }), TX(1408)}; invoke(t191990, NM(154), SITE(120958), t191991, uint32_t(2)); }); });
{ double x_78654 = (-23.6);
for (; (x_78654 < 25.0); (void)(x_78654 = (x_78654 + 1.9))) {
{
double h4_78655 = ((6.0 * std::sqrt((1.0 - Jpow((x_78654 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t191994 = P14_78650; ({ const Value t191995[] = {glue({TX(2295), Value(x_78654), TX(25), Value((39.8 - h4_78655)), TX(2296), Value(x_78654), TX(25), Value((39.8 + h4_78655))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t191994, NM(156), SITE(120959), t191995, uint32_t(4)); }); });
}
} }
for (Walk t191996(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t191996.next();) { Value y_78656 = t191996.now();
{
double h4_78657 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_78656) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t191997 = P14_78650; ({ const Value t191998[] = {glue({TX(2295), Value((-h4_78657)), TX(25), y_78656, TX(2296), Value(h4_78657), TX(25), y_78656}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t191997, NM(156), SITE(120960), t191998, uint32_t(4)); }); });
}
}
(void)({ const Value t191999 = P14_78650; ({ const Value t192000[] = {({ const Value t192001[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3402, undefined, t192001, uint32_t(5)); }), TX(1408)}; invoke(t191999, NM(169), SITE(120961), t192000, uint32_t(2)); }); });
(void)({ const Value t192002 = P14_78650; ({ const Value t192003[] = {({ const Value t192004[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3402, undefined, t192004, uint32_t(5)); }), TX(1407)}; invoke(t192002, NM(169), SITE(120962), t192003, uint32_t(2)); }); });
(void)({ const Value t192005 = P14_78650; ({ const Value t192006[] = {({ const Value t192007[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3402, undefined, t192007, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192005, NM(169), SITE(120963), t192006, uint32_t(2)); }); });
{ double x_78658 = 37.4;
for (; (x_78658 < 48.6); (void)(x_78658 = (x_78658 + 1.5))) {
(void)({ const Value t192009 = P14_78650; ({ const Value t192010[] = {glue({TX(2295), Value(x_78658), TX(10932), Value(x_78658), TX(10933)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t192009, NM(1709), SITE(120964), t192010, uint32_t(4)); }); });
} }
(void)({ const Value t192011 = P14_78650; ({ const Value t192012[] = {({ const Value t192013[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3403, undefined, t192013, uint32_t(3)); }), TX(1408)}; invoke(t192011, NM(169), SITE(120965), t192012, uint32_t(2)); }); });
(void)({ const Value t192014 = P14_78650; ({ const Value t192015[] = {TX(10934), Value(0.4), TX(1339), Value(0.5)}; invoke(t192014, NM(1709), SITE(120966), t192015, uint32_t(4)); }); });
(void)({ const Value t192016 = P14_78650; ({ const Value t192017[] = {({ const Value t192018[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3403, undefined, t192018, uint32_t(3)); }), TX(1408)}; invoke(t192016, NM(169), SITE(120967), t192017, uint32_t(2)); }); });
(void)({ const Value t192019 = P14_78650; ({ const Value t192020[] = {({ const Value t192021[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3403, undefined, t192021, uint32_t(3)); }), TX(1407)}; invoke(t192019, NM(169), SITE(120968), t192020, uint32_t(2)); }); });
(void)({ const Value t192022 = P14_78650; ({ const Value t192023[] = {TX(1711), ({ const Value t192024[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3403, undefined, t192024, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t192022, NM(217), SITE(120969), t192023, uint32_t(3)); }); });
(void)({ const Value t192025 = P14_78650; ({ const Value t192026[] = {TX(10935), TX(1408)}; invoke(t192025, NM(154), SITE(120970), t192026, uint32_t(2)); }); });
(void)({ const Value t192027 = P14_78650; ({ const Value t192028[] = {TX(10936), TX(1408), Value(0.85)}; invoke(t192027, NM(154), SITE(120971), t192028, uint32_t(3)); }); });
return undefined;
}
// dash 117827
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79489 = c[0]; 
(void)({ const Value t197757[] = {P14_79489, Value(1.0), Value((-50.0)), Value((-74.0)), Value(126.0), Value(138.0)}; call(G.pillars_3332, undefined, t197757, uint32_t(6)); });
(void)({ const Value t197758 = P14_79489; ({ const Value t197759[] = {({ const Value t197760[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box5_3321, undefined, t197760, uint32_t(5)); }), TX(1408)}; invoke(t197758, NM(154), SITE(123165), t197759, uint32_t(2)); }); });
(void)({ const Value t197761 = P14_79489; ({ const Value t197762[] = {({ const Value t197763[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box5_3321, undefined, t197763, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197761, NM(192), SITE(123166), t197762, uint32_t(4)); }); });
(void)({ const Value t197764 = P14_79489; ({ const Value t197765[] = {({ const Value t197766[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box5_3321, undefined, t197766, uint32_t(4)); }), TX(1408)}; invoke(t197764, NM(154), SITE(123167), t197765, uint32_t(2)); }); });
Value d_79490 = ({ const Value t197767[] = {TX(12078)}; call(G.shut_3318, undefined, t197767, uint32_t(1)); });
(void)({ const Value t197768 = P14_79489; ({ const Value t197769[] = {d_79490, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t197768, NM(154), SITE(123168), t197769, uint32_t(2)); }); });
(void)({ const Value t197770 = P14_79489; ({ const Value t197771[] = {d_79490, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t197770, NM(192), SITE(123169), t197771, uint32_t(4)); }); });
(void)({ const Value t197772 = P14_79489; ({ const Value t197773[] = {({ const Value t197774[] = {TX(12079)}; call(G.shut_3318, undefined, t197774, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t197772, NM(192), SITE(123170), t197773, uint32_t(4)); }); });
(void)({ const Value t197775 = P14_79489; ({ const Value t197776[] = {({ const Value t197777[] = {TX(12080)}; call(G.run4_3319, undefined, t197777, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t197775, NM(156), SITE(123171), t197776, uint32_t(4)); }); });
(void)({ const Value t197778 = P14_79489; ({ const Value t197779[] = {({ const Value t197780[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box5_3321, undefined, t197780, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t197778, NM(154), SITE(123172), t197779, uint32_t(3)); }); });
(void)({ const Value t197781[] = {P14_79489, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197781, uint32_t(7)); });
(void)({ const Value t197782[] = {P14_79489, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197782, uint32_t(7)); });
(void)({ const Value t197783 = P14_79489; ({ const Value t197784[] = {({ const Value t197785[] = {TX(12081)}; call(G.shut_3318, undefined, t197785, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t197783, NM(154), SITE(123173), t197784, uint32_t(2)); }); });
(void)({ const Value t197786 = P14_79489; ({ const Value t197787[] = {({ const Value t197788[] = {TX(12082)}; call(G.shut_3318, undefined, t197788, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t197786, NM(154), SITE(123174), t197787, uint32_t(2)); }); });
(void)({ const Value t197789 = P14_79489; ({ const Value t197790[] = {({ const Value t197791[] = {TX(12083)}; call(G.run4_3319, undefined, t197791, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t197789, NM(156), SITE(123175), t197790, uint32_t(4)); }); });
for (Walk t197792(listed({Value((-33.4)), Value(33.4)})); t197792.next();) { Value x_79491 = t197792.now();
{
Value q2_79492 = ({ const Value t197793[] = {Value((num(x_79491) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box5_3321, undefined, t197793, uint32_t(5)); });
(void)({ const Value t197794 = P14_79489; ({ const Value t197795[] = {q2_79492, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t197794, NM(154), SITE(123176), t197795, uint32_t(2)); }); });
(void)({ const Value t197796 = P14_79489; ({ const Value t197797[] = {q2_79492, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t197796, NM(192), SITE(123177), t197797, uint32_t(4)); }); });
(void)({ const Value t197798 = P14_79489; ({ const Value t197799[] = {q2_79492, Value(0.5), TX(1408), Value(0.8)}; invoke(t197798, NM(156), SITE(123178), t197799, uint32_t(4)); }); });
(void)({ const Value t197800 = P14_79489; ({ const Value t197801[] = {({ const Value t197802[] = {x_79491, Value((-24.8)), Value(4.7)}; call(G.ov2_3320, undefined, t197802, uint32_t(3)); }), TX(1408)}; invoke(t197800, NM(154), SITE(123179), t197801, uint32_t(2)); }); });
(void)({ const Value t197803 = P14_79489; ({ const Value t197804[] = {({ const Value t197805[] = {x_79491, Value((-24.8)), Value(4.5)}; call(G.ov2_3320, undefined, t197805, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t197803, NM(156), SITE(123180), t197804, uint32_t(4)); }); });
for (Walk t197806(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t197806.next();) { Value k_79493 = t197806.now();
(void)({ const Value t197807 = P14_79489; ({ const Value t197808[] = {glue({TX(2295), Value((num(x_79491) - 3.4)), TX(25), Value(((-24.8) + (num(k_79493) * 0.9))), TX(2296), add(x_79491, Value(3.4)), TX(25), Value((((-24.8) + (num(k_79493) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t197807, NM(156), SITE(123181), t197808, uint32_t(4)); }); });
}
(void)({ const Value t197809 = P14_79489; ({ const Value t197810[] = {({ const Value t197811[] = {x_79491, Value((-36.2)), Value(5.0)}; call(G.ov2_3320, undefined, t197811, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t197809, NM(154), SITE(123182), t197810, uint32_t(2)); }); });
(void)({ const Value t197812 = P14_79489; ({ const Value t197813[] = {({ const Value t197814[] = {x_79491, Value((-36.2)), Value(4.9)}; call(G.ov2_3320, undefined, t197814, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t197812, NM(156), SITE(123183), t197813, uint32_t(4)); }); });
(void)({ const Value t197815 = P14_79489; ({ const Value t197816[] = {({ const Value t197817[] = {glue({Value((num(x_79491) - 1.3)), TX(12084), add(x_79491, Value(1.3)), TX(12084), add(x_79491, Value(1.3)), TX(12085), Value((num(x_79491) - 1.3)), TX(12086)})}; call(G.shut_3318, undefined, t197817, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t197815, NM(154), SITE(123184), t197816, uint32_t(2)); }); });
(void)({ const Value t197818 = P14_79489; ({ const Value t197819[] = {glue({TX(2295), x_79491, TX(12087)}), Value(0.6), TX(1551), Value(0.8)}; invoke(t197818, NM(156), SITE(123185), t197819, uint32_t(4)); }); });
}
}
(void)({ const Value t197820 = P14_79489; ({ const Value t197821[] = {({ const Value t197822[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box5_3321, undefined, t197822, uint32_t(5)); }), TX(1408)}; invoke(t197820, NM(154), SITE(123186), t197821, uint32_t(2)); }); });
(void)({ const Value t197823 = P14_79489; ({ const Value t197824[] = {({ const Value t197825[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t197825, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t197823, NM(154), SITE(123187), t197824, uint32_t(3)); }); });
(void)({ const Value t197826 = P14_79489; ({ const Value t197827[] = {({ const Value t197828[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box5_3321, undefined, t197828, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t197826, NM(192), SITE(123188), t197827, uint32_t(4)); }); });
(void)({ const Value t197829[] = {P14_79489, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197829, uint32_t(7)); });
(void)({ const Value t197830 = P14_79489; ({ const Value t197831[] = {({ const Value t197832[] = {TX(12088)}; call(G.shut_3318, undefined, t197832, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197830, NM(154), SITE(123189), t197831, uint32_t(2)); }); });
(void)({ const Value t197833 = P14_79489; ({ const Value t197834[] = {({ const Value t197835[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t197835, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t197833, NM(154), SITE(123190), t197834, uint32_t(2)); }); });
for (Walk t197836(listed({listed({Value((-38.6)), Value(49.0), TX(2336)}), listed({Value((-41.4)), Value(55.0), TX(2336)})})); t197836.next();) { const Value t197837 = listOf(t197836.now()); Value y_79494 = element(t197837, 0.0); Value x_79495 = element(t197837, 1.0); Value c2_79496 = element(t197837, 2.0);
{
(void)({ const Value t197838 = P14_79489; ({ const Value t197839[] = {glue({TX(12089), y_79494, TX(12090)}), Value(0.5), (less(y_79494, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t197838, NM(156), SITE(123191), t197839, uint32_t(4)); }); });
(void)({ const Value t197840 = P14_79489; ({ const Value t197841[] = {({ const Value t197842[] = {x_79495, Value((num(y_79494) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box5_3321, undefined, t197842, uint32_t(5)); }), c2_79496, Value(0.9)}; invoke(t197840, NM(154), SITE(123192), t197841, uint32_t(3)); }); });
}
}
(void)({ const Value t197843 = P14_79489; ({ const Value t197844[] = {({ const Value t197845[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3320, undefined, t197845, uint32_t(3)); }), TX(1408)}; invoke(t197843, NM(154), SITE(123193), t197844, uint32_t(2)); }); });
(void)({ const Value t197846 = P14_79489; ({ const Value t197847[] = {({ const Value t197848[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3320, undefined, t197848, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t197846, NM(156), SITE(123194), t197847, uint32_t(4)); }); });
(void)({ const Value t197849 = P14_79489; ({ const Value t197850[] = {({ const Value t197851[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box5_3321, undefined, t197851, uint32_t(5)); }), TX(1408)}; invoke(t197849, NM(154), SITE(123195), t197850, uint32_t(2)); }); });
(void)({ const Value t197852 = P14_79489; ({ const Value t197853[] = {({ const Value t197854[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box5_3321, undefined, t197854, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197852, NM(154), SITE(123196), t197853, uint32_t(2)); }); });
(void)({ const Value t197855 = P14_79489; ({ const Value t197856[] = {({ const Value t197857[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t197857, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t197855, NM(154), SITE(123197), t197856, uint32_t(3)); }); });
for (Walk t197858(listed({Value(46.4), Value(60.4)})); t197858.next();) { Value x_79497 = t197858.now();
(void)({ const Value t197859 = P14_79489; ({ const Value t197860[] = {({ const Value t197861[] = {x_79497, Value((-56.0)), Value(1.2)}; call(G.ov2_3320, undefined, t197861, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t197859, NM(154), SITE(123198), t197860, uint32_t(2)); }); });
}
(void)({ const Value t197862 = P14_79489; ({ const Value t197863[] = {({ const Value t197864[] = {TX(12091)}; call(G.shut_3318, undefined, t197864, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t197862, NM(192), SITE(123199), t197863, uint32_t(4)); }); });
(void)({ const Value t197865 = P14_79489; ({ const Value t197866[] = {TX(12092), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t197865, NM(156), SITE(123200), t197866, uint32_t(4)); }); });
(void)({ const Value t197867 = P14_79489; ({ const Value t197868[] = {({ const Value t197869[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3320, undefined, t197869, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t197867, NM(192), SITE(123201), t197868, uint32_t(4)); }); });
return undefined;
}
// draw 119321
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79935 = c[0]; Value L2_79936 = c[1]; Value X_79937 = c[2]; 
const Value t200663 = listOf(({ const Value t200662[] = {P14_79935, L2_79936, X_79937, made(SHAPE(1895), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3483, undefined, t200662, uint32_t(4)); })); Value x_79938 = element(t200663, 0.0); Value y_79939 = element(t200663, 1.0);
(void)({ const Value t200664[] = {P14_79935, ({ const Value t200665[] = {Value((num(x_79938) * 0.8)), Value(0.0), Value((num(x_79938) * 0.62)), y_79939}; call(G.between4_3493, undefined, t200665, uint32_t(4)); }), Value(0.0), y_79939, Value(0.1)}; call(G.raise_3486, undefined, t200664, uint32_t(5)); });
(void)({ const Value t200666[] = {P14_79935, ({ const Value t200667[] = {Value((num(x_79938) * 0.8)), Value(0.0), Value((num(x_79938) * 0.62)), y_79939, Value((-2.0))}; call(G.two5_3491, undefined, t200667, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3485, undefined, t200666, uint32_t(4)); });
(void)({ const Value t200668[] = {P14_79935, ({ const Value t200669[] = {Value((num(x_79938) * 0.86)), Value(0.0), Value((num(x_79938) * 0.68)), y_79939, Value((-2.0))}; call(G.two5_3491, undefined, t200669, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim5_3482, undefined, t200668, uint32_t(4)); });
(void)({ const Value t200670[] = {P14_79935, ({ const Value t200671[] = {Value((num(x_79938) * 1.32)), Value(0.0), Value((num(x_79938) * 1.24)), Value((num(y_79939) - 6.0)), Value(3.0)}; call(G.two5_3491, undefined, t200671, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t200670, uint32_t(4)); });
(void)({ const Value t200672[] = {P14_79935, Value((num(x_79938) * 1.36)), Value((num(x_79938) * 1.3)), Value(0.0), add(L2_79936, Value(20.0)), Value(3.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200672, uint32_t(8)); });
(void)({ const Value t200673[] = {P14_79935, Value((num(x_79938) * 0.34)), Value(3.0)}; call(G.jets_3490, undefined, t200673, uint32_t(3)); });
return undefined;
}
// hex6 119831
Value w13580(const Call& c) { (void)c;     Value s2_80247 = c[0]; 
return ({ const Value t201461 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201462[] = {Value(function(w13581, "", 1, {s2_80247}, 2))}; invoke(t201461, NM(41), SITE(124259), t201462, uint32_t(1)); }); });
}
// constructor 119877
Value w13587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_80258 = c[0]; 
(void)({ const Value t201490 = say5_80258; set(self, NM(935), t201490, SITE(124291)); t201490; });
(void)({ const Value t201491 = null; set(self, NM(192), t201491, SITE(124292)); t201491; });
(void)({ const Value t201492 = Value(array()); set(self, NM(3002), t201492, SITE(124293)); t201492; });
return self;
}
// Ride 120407
Value w13645(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_3908;
}
// beat 120415
Value w13648(const Call& c) { (void)c;     Value q2_80427 = c[0]; 
return Value(({ double t202095 = (less(get(q2_80427, NM(1723), SITE(124954)), Value(260.0), 1) ? 1.0 : (less(get(q2_80427, NM(1723), SITE(124953)), Value(110.0), 1) ? 2.0 : (less(get(q2_80427, NM(1723), SITE(124952)), Value(45.0), 1) ? 3.0 : 6.0))); (t202095 * (truthy(get(q2_80427, NM(498), SITE(124955))) ? 2.0 : 1.0)); }));
}
// wagon 120618
Value w13673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_80584 = c[0]; Value f3_80585 = c[1]; Value r_80586 = c[2]; Value e_80587 = c[3]; Value j_80588 = c[4]; Value m3_80589 = c[5]; 
Value L2_80590 = get(self, NM(190), SITE(125254)); Value d_80591 = listed({Value(({ Value t202428 = element(f3_80585, 0.0); (num(t202428) - num(element(r_80586, 0.0))); })), Value(({ Value t202429 = element(f3_80585, 1.0); (num(t202429) - num(element(r_80586, 1.0))); })), Value(({ Value t202430 = element(f3_80585, 2.0); (num(t202430) - num(element(r_80586, 2.0))); }))}); double len_80592 = ({ const double t202432 = ({ Value t202431 = element(d_80591, 0.0); Jhypot(num(t202431), num(element(d_80591, 2.0))); }); truthy(t202432) ? t202432 : 1.0; }); Value U2_80593 = ({ const Value t202433 = d_80591; ({ const Value t202434[] = {Value(function(w13674, "", 1, {Value(len_80592)}, 2))}; invoke(t202433, NM(41), SITE(125255), t202434, uint32_t(1)); }); }); Value V3_80594 = listed({Value((-num(element(U2_80593, 2.0)))), Value(0.0), element(U2_80593, 0.0)}); Value C3_80595 = ({ const Value t202435 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t202436[] = {Value(function(w13675, "", 1, {f3_80585, r_80586}, 2))}; invoke(t202435, NM(41), SITE(125256), t202436, uint32_t(1)); }); }); double h4_80596 = (len_80592 / 2.0); double near11_80598 = ((({ double t202439 = ({ Value t202437 = element(C3_80595, 0.0); (num(t202437) * num(element(V3_80594, 0.0))); }); (t202439 + ({ Value t202438 = element(C3_80595, 2.0); (num(t202438) * num(element(V3_80594, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE3_80599 = get(self, NM(2491), SITE(125257)); double back4_80600 = ((({ double t202442 = ({ Value t202440 = element(C3_80595, 0.0); (num(t202440) * num(element(U2_80593, 0.0))); }); (t202442 + ({ Value t202441 = element(C3_80595, 2.0); (num(t202441) * num(element(U2_80593, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W6_80601 = get(S37_80584, NM(32), SITE(125258)); bool tram2_80602 = equal(S37_80584, G.TRAM_3532); Value body3_80603 = (tram2_80602 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_80604 = (tram2_80602 ? (truthy(j_80588) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_80605 = add(Value(3.0), m3_80589); bool far6_80606 = (({ Value t202443 = element(C3_80595, 0.0); Jhypot(num(t202443), num(element(C3_80595, 2.0))); }) > 420.0);
double end_80608 = (equal(e_80587, Value(0.0)) ? 1.0 : (equal(e_80587, Value((num(get(S37_80584, NM(86), SITE(125259))) - 1.0))) ? (-1.0) : 0.0)); double y2_80609 = (num(get(S37_80584, NM(599), SITE(125260))) - 0.55);
(void)f13677((-h4_80596), h4_80596, get(S37_80584, NM(598), SITE(125261)), Value(y2_80609), body3_80603, undefined, MISSING, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594);
(void)({ const Value t202444 = L2_80590; ({ const Value t202445[] = {f13676((-h4_80596), Value(y2_80609), Value((near11_80598 * num(W6_80601))), C3_80595, U2_80593, V3_80594), f13676(h4_80596, Value(y2_80609), Value((near11_80598 * num(W6_80601))), C3_80595, U2_80593, V3_80594), ({ Value t202446 = get(S37_80584, NM(599), SITE(125262)); f13676(h4_80596, t202446, Value(((near11_80598 * num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202447 = get(S37_80584, NM(599), SITE(125263)); f13676((-h4_80596), t202447, Value(((near11_80598 * num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ const Value t202448[] = {body3_80603, Value(1.05)}; call(G.sh_3530, undefined, t202448, uint32_t(2)); }), k_80605}; invoke(t202444, NM(1588), SITE(125264), t202445, uint32_t(6)); }); });
(void)({ const Value t202449 = L2_80590; ({ const Value t202450[] = {({ Value t202451 = get(S37_80584, NM(599), SITE(125265)); f13676((-h4_80596), t202451, Value(((-num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202452 = get(S37_80584, NM(599), SITE(125266)); f13676(h4_80596, t202452, Value(((-num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202453 = get(S37_80584, NM(599), SITE(125267)); f13676(h4_80596, t202453, Value((num(W6_80601) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202454 = get(S37_80584, NM(599), SITE(125268)); f13676((-h4_80596), t202454, Value((num(W6_80601) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ const Value t202455[] = {body3_80603, Value(0.92)}; call(G.sh_3530, undefined, t202455, uint32_t(2)); }), k_80605}; invoke(t202449, NM(1588), SITE(125269), t202450, uint32_t(6)); }); });
(void)({ Value t202456 = add(get(S37_80584, NM(598), SITE(125270)), Value(0.1)); f13677((-h4_80596), h4_80596, t202456, add(get(S37_80584, NM(598), SITE(125271)), Value(0.62)), band5_80604, k_80605, 0.015, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594); });
Value y02_80610 = add(get(S37_80584, NM(598), SITE(125272)), Value(1.0)); double y12_80611 = (y2_80609 - 0.08);
if (far6_80606) {
(void)f13677(((-h4_80596) + 0.5), (h4_80596 - 0.5), y02_80610, Value(y12_80611), PANE3_80599, Value(2.0), 0.015, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594);
} else {
{ double u_80626 = ((-h4_80596) + 0.5);
for (; ((u_80626 + 1.5) < h4_80596); (void)(u_80626 = (u_80626 + 1.75))) {
(void)({ double t202458 = u_80626; f13677(t202458, Jmin((h4_80596 - 0.4), (u_80626 + 1.55)), y02_80610, Value(y12_80611), PANE3_80599, Value(2.0), 0.015, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594); });
} }
}
double g_80612 = (back4_80600 * h4_80596);
(void)({ Value t202460 = get(S37_80584, NM(598), SITE(125273)); f13678(t202460, Value(y2_80609), W6_80601, W6_80601, ({ const Value t202459[] = {body3_80603, Value(0.86)}; call(G.sh_3530, undefined, t202459, uint32_t(2)); }), k_80605, MISSING, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
(void)({ Value t202462 = get(S37_80584, NM(599), SITE(125274)); double t202463 = (num(W6_80601) * 0.72); f13678(Value(y2_80609), t202462, W6_80601, Value(t202463), ({ const Value t202461[] = {body3_80603, Value(0.86)}; call(G.sh_3530, undefined, t202461, uint32_t(2)); }), k_80605, MISSING, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
if ((end_80608 == back4_80600)) {
{
(void)({ Value t202465 = add(get(S37_80584, NM(598), SITE(125275)), Value(0.1)); Value t202466 = add(get(S37_80584, NM(598), SITE(125276)), Value(0.62)); f13678(t202465, t202466, W6_80601, W6_80601, ({ const Value t202464[] = {band5_80604, Value(0.86)}; call(G.sh_3530, undefined, t202464, uint32_t(2)); }), k_80605, 0.015, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
(void)({ Value t202467 = add(y02_80610, Value(0.1)); double t202468 = (num(W6_80601) * 0.82); double t202469 = (num(W6_80601) * 0.82); f13678(t202467, Value(y12_80611), Value(t202468), Value(t202469), listed({Value(70.0), Value(82.0), Value(92.0)}), k_80605, 0.015, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
Value lit6_80634 = ((back4_80600 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t202470(listed({Value((-1.0)), Value(1.0)})); t202470.next();) { Value v_80635 = t202470.now();
{
(void)({ const Value t202471 = L2_80590; ({ const Value t202472[] = {({ Value t202473 = add(get(S37_80584, NM(598), SITE(125277)), Value(0.68)); f13676((g_80612 + (back4_80600 * 0.03)), t202473, Value(((num(v_80635) * num(W6_80601)) * 0.5)), C3_80595, U2_80593, V3_80594); }), ({ Value t202474 = add(get(S37_80584, NM(598), SITE(125278)), Value(0.68)); f13676((g_80612 + (back4_80600 * 0.03)), t202474, Value(((num(v_80635) * num(W6_80601)) * 0.82)), C3_80595, U2_80593, V3_80594); }), ({ Value t202475 = add(get(S37_80584, NM(598), SITE(125279)), Value(0.9)); f13676((g_80612 + (back4_80600 * 0.03)), t202475, Value(((num(v_80635) * num(W6_80601)) * 0.82)), C3_80595, U2_80593, V3_80594); }), ({ Value t202476 = add(get(S37_80584, NM(598), SITE(125280)), Value(0.9)); f13676((g_80612 + (back4_80600 * 0.03)), t202476, Value(((num(v_80635) * num(W6_80601)) * 0.5)), C3_80595, U2_80593, V3_80594); }), lit6_80634, Value(2.0)}; invoke(t202471, NM(1588), SITE(125281), t202472, uint32_t(6)); }); });
(void)({ const Value t202477 = get(self, NM(218), SITE(125282)); ({ const Value t202478[] = {listed({({ Value t202479 = add(get(S37_80584, NM(598), SITE(125283)), Value(0.79)); f13676((g_80612 + (back4_80600 * 0.06)), t202479, Value(((num(v_80635) * num(W6_80601)) * 0.66)), C3_80595, U2_80593, V3_80594); }), ({ const Value t202480 = lit6_80634; ({ const Value t202481[] = {Value(function(w13679, "", 1, {}, 2))}; invoke(t202480, NM(41), SITE(125284), t202481, uint32_t(1)); }); }), Value(((back4_80600 > 0.0) ? 0.8 : 0.45))})}; invoke(t202477, NM(5), SITE(125285), t202478, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// P14 121777
Value f13765(Value x_81256, Value y_81257, Value z_81258, Value q2_81242, Value M6_81245) { 
return listed({({ Value t204208 = ({ Value t204207 = ({ Value t204206 = get(q2_81242, NM(0), SITE(126803)); add(t204206, Value((num(element(M6_81245, 0.0)) * num(x_81256)))); }); add(t204207, Value((num(element(M6_81245, 4.0)) * num(y_81257)))); }); add(t204208, Value((num(element(M6_81245, 8.0)) * num(z_81258)))); }), ({ Value t204211 = ({ Value t204210 = ({ Value t204209 = get(q2_81242, NM(33), SITE(126804)); add(t204209, Value((num(element(M6_81245, 1.0)) * num(x_81256)))); }); add(t204210, Value((num(element(M6_81245, 5.0)) * num(y_81257)))); }); add(t204211, Value((num(element(M6_81245, 9.0)) * num(z_81258)))); }), ({ Value t204214 = ({ Value t204213 = ({ Value t204212 = get(q2_81242, NM(74), SITE(126805)); add(t204212, Value((num(element(M6_81245, 2.0)) * num(x_81256)))); }); add(t204213, Value((num(element(M6_81245, 6.0)) * num(y_81257)))); }); add(t204214, Value((num(element(M6_81245, 10.0)) * num(z_81258)))); })});
}
Value w13765(const Call& c) { (void)c; const Value q2_81242 = c.fn->held_()[0]; const Value M6_81245 = c.fn->held_()[1]; return Value(f13765(c[0], c[1], c[2], q2_81242, M6_81245)); }
// peek 122014
Value w13788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81405 = c[0]; Value a2_81406 = c[1]; 
(void)({ const Value t204495 = ({ Value t204492 = get(self, NM(3020), SITE(127015)); Value t204493 = made(SHAPE(1779), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t204494 = get(self, NM(32), SITE(127016)); f1872(t204492, t204493, t204494, ({ Obj* t204491 = object(9); copyInto(t204491, st4_81405); t204491->put(NM(1302), null); t204491->put(NM(6), Value(0.5)); t204491->put(NM(288), a2_81406); t204491->put(NM(128), Value(14.0)); t204491->put(NM(1303), Value(1.0)); t204491->put(NM(173), Value(0.0)); t204491->put(NM(351), Value(0.0)); t204491->put(NM(1311), Value(function(w13789, "stamp", 1, {self}, 2))); Value{t204491}; })); }); set(self, NM(956), t204495, SITE(127017)); t204495; });
return get(self, NM(956), SITE(127018));
}
// num 122838
Value w13882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81926 = c[0]; Value x_81927 = c[1]; Value y_81928 = c[2]; Value h4_81929 = c[3]; Value c2_81930 = c[4]; Value t205992 = c[5]; if (t205992.undef()) t205992 = G.DIN2_3605; Value st4_81931 = t205992; 
return Value((({ double t205995 = (num(h4_81929) * num(get(self, NM(3120), SITE(128374)))); (t205995 < (G.LEAST_3603 * 0.98)); }) ? 0.0 : ({ ({ const Value t205993 = self; ({ const Value t205994[] = {s2_81926, x_81927, y_81928, h4_81929, c2_81930, st4_81931}; invoke(t205993, NM(2430), SITE(128373), t205994, uint32_t(6)); }); }); (1.0); })));
}
// function 123862
Value w13994(const Call& c) { (void)c;   const Value uf_82539 = c.fn->held_()[0];  const Value t207243 = listOf(c[0]); Value u_82547 = element(t207243, 0.0); 
return Value(less(u_82547, uf_82539, 1));
}
// function 123886
Value w14000(const Call& c) { (void)c;     const Value t207309 = listOf(c[0]); Value u_82569 = element(t207309, 0.0); Value v_82570 = element(t207309, 1.0); Value c2_82571 = element(t207309, 2.0); 
return listed({Value((num(u_82569) - 4.6)), v_82570, c2_82571});
}
// after 124650
Value w14060(const Call& c) { (void)c;     Value D9_82784 = c[0]; Value P14_82785 = c[1]; Value far6_82786 = c[2]; 
if (truthy(get(D9_82784, NM(240), SITE(130014)))) {
return undefined;
}
double m3_82787 = (truthy(far6_82786) ? 28.0 : 0.0); Value F6_82788 = ({ const Value t208313 = D9_82784; ({ const Value t208314[] = {({ const Value t208315 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t208316[] = {Value(function(w14061, "", 1, {Value(m3_82787)}, 2))}; invoke(t208315, NM(41), SITE(130015), t208316, uint32_t(1)); }); })}; invoke(t208313, NM(571), SITE(130016), t208314, uint32_t(1)); }); });
(void)({ const Value t208317 = P14_82785; ({ const Value t208318[] = {F6_82788, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208317, NM(154), SITE(130017), t208318, uint32_t(2)); }); });
(void)({ const Value t208319 = P14_82785; ({ const Value t208320[] = {F6_82788, Value((num(get(D9_82784, NM(81), SITE(130018))) * (42.0 + m3_82787))), Value((num(get(D9_82784, NM(81), SITE(130019))) * (62.0 + m3_82787))), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t208319, NM(1708), SITE(130020), t208320, uint32_t(4)); }); });
(void)({ const Value t208321 = P14_82785; ({ const Value t208322[] = {({ const Value t208323 = D9_82784; ({ const Value t208324[] = {listed({listed({Value((50.0 + m3_82787)), Value(46.0)}), listed({Value((45.0 + m3_82787)), Value(24.0)}), listed({Value((42.0 + m3_82787)), Value(6.0)}), listed({Value((42.0 + m3_82787)), Value((-8.0))}), listed({Value((46.0 + m3_82787)), Value((-16.0))})}), Value(false)}; invoke(t208323, NM(571), SITE(130021), t208324, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t208321, NM(156), SITE(130022), t208322, uint32_t(4)); }); });
for (Walk t208325(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t208325.next();) { const Value t208326 = listOf(t208325.now()); Value x_82793 = element(t208326, 0.0); Value y_82794 = element(t208326, 1.0);
(void)({ const Value t208327 = P14_82785; ({ const Value t208328[] = {({ const Value t208329 = D9_82784; ({ const Value t208330[] = {({ const Value t208333 = ({ const Value t208331 = D9_82784; ({ const Value t208332[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t208331, NM(40), SITE(130023), t208332, uint32_t(3)); }); }); ({ const Value t208334[] = {Value(function(w14062, "", 1, {x_82793, Value(m3_82787), y_82794}, 2))}; invoke(t208333, NM(41), SITE(130024), t208334, uint32_t(1)); }); })}; invoke(t208329, NM(571), SITE(130025), t208330, uint32_t(1)); }); }), TX(2336)}; invoke(t208327, NM(154), SITE(130026), t208328, uint32_t(2)); }); });
}
if (truthy(far6_82786)) {
return undefined;
}

(void)f14063(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_82785, D9_82784);
(void)f14063(listed({({ const Value t208335 = D9_82784; ({ const Value t208336[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t208335, NM(6), SITE(130027), t208336, uint32_t(3)); }); }), ({ const Value t208337 = D9_82784; ({ const Value t208338[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t208337, NM(6), SITE(130028), t208338, uint32_t(3)); }); })}), 3.4, P14_82785, D9_82784);
(void)f14063(listed({({ const Value t208339 = D9_82784; ({ const Value t208340[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t208339, NM(6), SITE(130029), t208340, uint32_t(3)); }); }), ({ const Value t208341 = D9_82784; ({ const Value t208342[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t208341, NM(6), SITE(130030), t208342, uint32_t(3)); }); })}), 3.2, P14_82785, D9_82784);
return undefined;
}
// door 125023
Value w14088(const Call& c) { (void)c;     Value D9_82877 = c[0]; 
(void)({ const Value t208794 = D9_82877; ({ const Value t208795[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t208794, NM(156), SITE(130242), t208795, uint32_t(4)); }); });
Value I2_82878 = TX(12926);
(void)({ const Value t208796 = D9_82877; ({ const Value t208797[] = {I2_82878, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t208796, NM(154), SITE(130243), t208797, uint32_t(2)); }); });
(void)({ const Value t208798 = D9_82877; ({ const Value t208799[] = {I2_82878, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t208798, NM(192), SITE(130244), t208799, uint32_t(2)); }); });
(void)({ const Value t208800 = D9_82877; ({ const Value t208801[] = {I2_82878, Value(0.35), TX(1408), Value(0.6)}; invoke(t208800, NM(306), SITE(130245), t208801, uint32_t(4)); }); });
(void)({ const Value t208802 = D9_82877; ({ const Value t208803[] = {({ const Value t208804 = D9_82877; ({ const Value t208805[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t208804, NM(204), SITE(130246), t208805, uint32_t(5)); }); }), TX(1408)}; invoke(t208802, NM(154), SITE(130247), t208803, uint32_t(2)); }); });
(void)({ const Value t208806 = D9_82877; ({ const Value t208807[] = {({ const Value t208808 = D9_82877; ({ const Value t208809[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t208808, NM(204), SITE(130248), t208809, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t208806, NM(154), SITE(130249), t208807, uint32_t(4)); }); });
(void)({ const Value t208810 = D9_82877; ({ const Value t208811[] = {TX(12927), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t208810, NM(154), SITE(130250), t208811, uint32_t(4)); }); });
(void)({ const Value t208812 = D9_82877; ({ const Value t208813[] = {TX(12928), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t208812, NM(156), SITE(130251), t208813, uint32_t(5)); }); });
(void)({ const Value t208814 = D9_82877; ({ const Value t208815[] = {TX(12929), TX(1408), Value(0.9), Value(5.6)}; invoke(t208814, NM(154), SITE(130252), t208815, uint32_t(4)); }); });
(void)({ const Value t208816 = D9_82877; ({ const Value t208817[] = {({ const Value t208818 = D9_82877; ({ const Value t208819[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208818, NM(40), SITE(130253), t208819, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208816, NM(154), SITE(130254), t208817, uint32_t(2)); }); });
(void)({ const Value t208820 = D9_82877; ({ const Value t208821[] = {({ const Value t208822 = D9_82877; ({ const Value t208823[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208822, NM(40), SITE(130255), t208823, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208820, NM(306), SITE(130256), t208821, uint32_t(4)); }); });
{ double k_82879 = (-3.0);
for (; (k_82879 < 4.0); (k_82879 = (k_82879 + 1.0))) {
(void)({ const Value t208825 = D9_82877; ({ const Value t208826[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_82879 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_82879 * 1.3)))})}), Value(0.3), TX(2318), Value(0.35)}; invoke(t208825, NM(156), SITE(130257), t208826, uint32_t(4)); }); });
} }
return undefined;
}
// tone 125548
Value w14129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_82994 = c[0]; 
return Value(function(w14130, "", 1, {L2_82994}, 2));
}
// jacket 126055
Value w14215(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_3752;
}
// in 126154
Value w14246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83196 = c[0]; Value b_83197 = c[1]; Value f3_83198 = c[2]; Value t209864 = c[3]; if (t209864.undef()) t209864 = Value(0.0); Value rot_83199 = t209864; Value t209865 = c[4]; if (t209865.undef()) t209865 = Value(1.0); Value sx_83200 = t209865; Value t209866 = c[5]; if (t209866.undef()) t209866 = sx_83200; Value sy_83201 = t209866; 
Value x_83202 = get(self, NM(0), SITE(131006));
(void)({ const Value t209867 = x_83202; invoke(t209867, NM(54), SITE(131007), nullptr, uint32_t(0)); });
(void)({ const Value t209868 = x_83202; ({ const Value t209869[] = {a2_83196, b_83197}; invoke(t209868, NM(153), SITE(131008), t209869, uint32_t(2)); }); });
if (truthy(rot_83199)) {
(void)({ const Value t209870 = x_83202; ({ const Value t209871[] = {rot_83199}; invoke(t209870, NM(526), SITE(131009), t209871, uint32_t(1)); }); });
}
if ((!equal(sx_83200, Value(1.0)) || !equal(sy_83201, Value(1.0)))) {
(void)({ const Value t209872 = x_83202; ({ const Value t209873[] = {sx_83200, sy_83201}; invoke(t209872, NM(128), SITE(131010), t209873, uint32_t(2)); }); });
}
Value was_83203 = get(self, NM(107), SITE(131011));
(void)({ const Value t209874 = self; const Value t209876 = get(t209874, NM(107), SITE(131012)); const double t209877 = (num(t209876) * std::fabs(num(sx_83200))); set(t209874, NM(107), Value(t209877), SITE(131013)); t209877; });
(void)({ const Value t209878[] = {self}; call(f3_83198, undefined, t209878, uint32_t(1)); });
(void)({ const Value t209879 = was_83203; set(self, NM(107), t209879, SITE(131014)); t209879; });
(void)({ const Value t209880 = x_83202; invoke(t209880, NM(61), SITE(131015), nullptr, uint32_t(0)); });
return undefined;
}
// function 127116
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83595 = c[0]; 
(void)({ const Value t210944 = p3_83595; ({ const Value t210945[] = {TX(13169), TX(13170), G.INK6_3773, Value(0.012)}; invoke(t210944, NM(755), SITE(131615), t210945, uint32_t(4)); }); });
for (Walk t210946(listed({Value((-0.3)), Value(0.3)})); t210946.next();) { Value a2_83596 = t210946.now();
(void)({ const Value t210947 = p3_83595; ({ const Value t210948[] = {listed({listed({a2_83596, Value((-0.02))}), listed({a2_83596, Value(0.085)})}), TX(2441), Value(0.012)}; invoke(t210947, NM(156), SITE(131616), t210948, uint32_t(3)); }); });
}
return undefined;
}
// packed 127300
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value p_83694 = c[0]; Value t211160 = c[1]; if (t211160.undef()) t211160 = Value(0.34); Value w_83695 = t211160; 
(void)({ const Value t211161 = p_83694; ({ const Value t211162[] = {Value(((-num(w_83695)) / 2.0)), Value(0.0), w_83695, Value((num(w_83695) * 0.72)), TX(13197), G.INK6_3773, Value(0.05)}; invoke(t211161, NM(97), SITE(131741), t211162, uint32_t(7)); }); });
(void)({ const Value t211163 = p_83694; ({ const Value t211164[] = {listed({listed({Value(((-num(w_83695)) / 2.0)), Value((num(w_83695) * 0.5))}), listed({Value((num(w_83695) / 2.0)), Value((num(w_83695) * 0.5))})}), TX(13221), Value(0.012)}; invoke(t211163, NM(156), SITE(131742), t211164, uint32_t(3)); }); });
for (Walk t211165(listed({Value((-0.28)), Value(0.28)})); t211165.next();) { Value a2_83696 = t211165.now();
(void)({ const Value t211166 = p_83694; ({ const Value t211167[] = {Value(((num(a2_83696) * num(w_83695)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_83695) * 0.72)), TX(13221), Value(0.0)}; invoke(t211166, NM(97), SITE(131743), t211167, uint32_t(6)); }); });
}
(void)({ const Value t211168 = p_83694; ({ const Value t211169[] = {Value(((-num(w_83695)) * 0.2)), Value((num(w_83695) * 0.16)), Value((num(w_83695) * 0.4)), Value((num(w_83695) * 0.2)), TX(4107), G.INK6_3773, Value(0.004)}; invoke(t211168, NM(97), SITE(131744), t211169, uint32_t(7)); }); });
(void)({ const Value t211170 = p_83694; ({ const Value t211171[] = {TX(13222), Value(0.0), Value((num(w_83695) * 0.2)), Value((num(w_83695) * 0.13)), TX(2396)}; invoke(t211170, NM(93), SITE(131745), t211171, uint32_t(5)); }); });
(void)({ const Value t211172 = p_83694; ({ const Value t211173[] = {glue({TX(2295), Value((num(w_83695) * 0.5)), TX(183), Value((num(w_83695) * 0.3)), TX(13223)}), Value(0.0), TX(2486), Value(0.012)}; invoke(t211172, NM(755), SITE(131746), t211173, uint32_t(4)); }); });
return undefined;
}
// script 127881
Value w14452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83943 = c[0]; 
(void)({ const Value t211655 = q2_83943; set(self, NM(524), t211655, SITE(131952)); t211655; });
(void)({ const double t211656 = (-1.0); set(self, NM(107), Value(t211656), SITE(131953)); t211656; });
(void)({ const Value t211657 = self; invoke(t211657, NM(469), SITE(131954), nullptr, uint32_t(0)); });
return undefined;
}
// camera 129139
Value w14530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84398 = c[0]; Value dt_84399 = c[1]; 
Value c2_84400 = get(self, NM(1305), SITE(133428)); Value g_84401 = get(self, NM(2927), SITE(133429)); Value k_84402 = get(self, NM(9), SITE(133430)); bool big3_84403 = (equal(k_84402, TX(1268)) || equal(k_84402, TX(7982))); bool small9_84404 = (equal(k_84402, TX(1209)) || equal(k_84402, TX(3597))); Value d_84405 = get(self, NM(193), SITE(133431)); Value v_84406 = get(self, NM(141), SITE(133432)); Value ph_84407 = ({ const Value t213445 = get(t_84398, NM(1681), SITE(133433)); truthy(t213445) ? t213445 : Value(0.0); }); double m3_84408 = (truthy(({ const Value t213447 = get(self, NM(1621), SITE(133437)); !truthy(t213447) ? t213447 : Value(!truthy(get(get(self, NM(1621), SITE(133438)), NM(825), SITE(133439)))); })) ? ({ Value t213446 = get(get(self, NM(1621), SITE(133434)), NM(0), SITE(133435)); (num(t213446) - num(get(self, NM(507), SITE(133436)))); }) : 0.0);
Value zoom_84409 = Value(1.0); Value off3_84410 = Value(0.0); Value at11_84411 = Value(0.36); double fast_84412 = 2.6;
if (less(get(self, NM(395), SITE(133440)), Value(1.0), 1)) {
{
if (truthy(({ const Value t213449 = ({ const Value t213448 = get(self, NM(82), SITE(133441)); !truthy(t213448) ? t213448 : Value(less(ph_84407, Value(2.0), 0)); }); !truthy(t213449) ? t213449 : Value(less(get(self, NM(507), SITE(133442)), Value(3.0), 0)); }))) {
{
(void)(zoom_84409 = Value((big3_84403 ? 1.0 : (small9_84404 ? 1.8 : 1.35))));
(void)(at11_84411 = Value(0.6));
}
} else {
if ((equal(ph_84407, Value(2.0)) && less(get(self, NM(507), SITE(133443)), Value(14.0), 0))) {
{
Value f4_84414 = ({ const Value t213450[] = {Value((num(get(self, NM(507), SITE(133444))) / 14.0))}; call(G.clamp18_3810, undefined, t213450, uint32_t(1)); });
(void)(zoom_84409 = ({ const Value t213451[] = {Value((small9_84404 ? 1.8 : 1.35)), Value(1.0), f4_84414}; call(G.mix13_3811, undefined, t213451, uint32_t(3)); }));
(void)(at11_84411 = ({ const Value t213452[] = {Value(0.5), Value(0.36), f4_84414}; call(G.mix13_3811, undefined, t213452, uint32_t(3)); }));
(void)(fast_84412 = 4.0);
}
} else {
if (truthy(({ const Value t213454 = ({ const Value t213453 = get(self, NM(1689), SITE(133445)); !truthy(t213453) ? t213453 : Value(!truthy(get(get(self, NM(1689), SITE(133446)), NM(2664), SITE(133447)))); }); !truthy(t213454) ? t213454 : Value(less(v_84406, Value(3.0), 1)); }))) {
(void)(at11_84411 = Value(0.52));
} else {
if (truthy(({ const Value t213456 = get(self, NM(2003), SITE(133448)); !truthy(t213456) ? t213456 : ({ const double t213455 = m3_84408; truthy(t213455) ? Value(t213455) : Value(less(get(get(self, NM(2003), SITE(133449)), NM(93), SITE(133450)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_84409 = Value((big3_84403 ? 1.4 : 1.75)));
(void)(at11_84411 = Value(0.56));
(void)(off3_84410 = (truthy(m3_84408) ? ({ const Value t213457[] = {({ const Value t213458[] = {Value((num(d_84405) - 1.2)), Value(m3_84408), Value(0.55)}; call(G.mix13_3811, undefined, t213458, uint32_t(3)); }), Value((num(d_84405) - 14.0)), d_84405}; call(G.clamp18_3810, undefined, t213457, uint32_t(3)); }) : Value((num(d_84405) - 0.6))));
(void)(fast_84412 = (less(get(get(self, NM(2003), SITE(133451)), NM(93), SITE(133452)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_84408 < (num(d_84405) - 14.0))) {
(void)(zoom_84409 = Value(1.0));
}
if ((equal(k_84402, TX(1209)) && less(get(get(self, NM(2003), SITE(133453)), NM(93), SITE(133454)), Value(4.0), 0))) {
(void)(off3_84410 = Value((num(d_84405) - 0.3)));
}
}
} else {
if (truthy(m3_84408)) {
{
(void)(zoom_84409 = Value(((m3_84408 < (-14.0)) ? 1.0 : (big3_84403 ? 1.4 : 1.75))));
(void)(off3_84410 = ({ const Value t213459[] = {({ const Value t213460[] = {Value((({ Value t213461 = get(g_84401, NM(509), SITE(133455)); (num(t213461) - num(get(g_84401, NM(507), SITE(133456)))); }) / 2.0)), Value(m3_84408), Value(0.55)}; call(G.mix13_3811, undefined, t213460, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_3810, undefined, t213459, uint32_t(3)); }));
(void)(at11_84411 = Value(0.5));
}
} else {
if (truthy(get(self, NM(3180), SITE(133457)))) {
{
(void)(zoom_84409 = Value((big3_84403 ? 1.4 : 1.7)));
(void)(off3_84410 = Value((({ Value t213462 = get(g_84401, NM(509), SITE(133458)); (num(t213462) - num(get(g_84401, NM(507), SITE(133459)))); }) / 2.0)));
(void)(at11_84411 = Value(0.5));
}
} else {
if (truthy(({ const Value t213463 = get(self, NM(1961), SITE(133460)); !truthy(t213463) ? t213463 : Value(less(get(get(self, NM(1961), SITE(133461)), NM(93), SITE(133462)), Value(40.0), 0)); }))) {
{
(void)(zoom_84409 = Value(1.0));
(void)(off3_84410 = ({ double t213465 = ({ Value t213464 = get(g_84401, NM(509), SITE(133463)); (num(t213464) - num(get(g_84401, NM(507), SITE(133464)))); }); add(Value(t213465), get(get(self, NM(1961), SITE(133465)), NM(1420), SITE(133466))); }));
(void)(at11_84411 = Value(0.5));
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
double f3_84413 = (1.0 - std::exp(({ double t213466 = (-num(dt_84399)); (t213466 * fast_84412); })));
(void)({ const Value t213468 = ({ const Value t213467[] = {get(c2_84400, NM(1303), SITE(133467)), zoom_84409, Value(f3_84413)}; call(G.mix13_3811, undefined, t213467, uint32_t(3)); }); set(c2_84400, NM(1303), t213468, SITE(133468)); t213468; });
(void)({ const Value t213470 = ({ const Value t213469[] = {get(c2_84400, NM(6), SITE(133469)), at11_84411, Value(f3_84413)}; call(G.mix13_3811, undefined, t213469, uint32_t(3)); }); set(c2_84400, NM(6), t213470, SITE(133470)); t213470; });
(void)({ const Value t213472 = ({ const Value t213471[] = {get(c2_84400, NM(820), SITE(133471)), off3_84410, Value(f3_84413)}; call(G.mix13_3811, undefined, t213471, uint32_t(3)); }); set(c2_84400, NM(820), t213472, SITE(133472)); t213472; });
(void)({ const Value t213474 = ({ Value t213473 = get(self, NM(507), SITE(133473)); add(t213473, get(c2_84400, NM(820), SITE(133474))); }); set(c2_84400, NM(3173), t213474, SITE(133475)); t213474; });
(void)({ const double t213475 = Jmax(num(add(get(g_84401, NM(401), SITE(133476)), Value(0.5))), 2.2); set(c2_84400, NM(969), Value(t213475), SITE(133477)); t213475; });
return undefined;
}
// piece 129494
Value w14545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84553 = c[0]; Value ox_84554 = c[1]; Value y_84555 = c[2]; Value k_84556 = c[3]; Value o_84557 = c[4]; Value a2_84558 = c[5]; Value b_84559 = c[6]; Value a22_84560 = c[7]; Value b2_84561 = c[8]; Value y02_84562 = c[9]; Value y12_84563 = c[10]; Value h0_84564 = c[11]; Value h1_84565 = c[12]; 
if (((num(b_84559) - num(a2_84558)) < 0.01)) {
return undefined;
}
double sx_84566 = ({ double t213867 = (num(b2_84561) - num(a22_84560)); (t213867 / (num(b_84559) - num(a2_84558))); }); double sh2_84567 = ({ double t213868 = (-(num(h1_84565) - num(h0_84564))); (t213868 / (num(b_84559) - num(a2_84558))); }); Value A3_84568 = add(ox_84554, Value((num(a2_84558) * num(k_84556))));
(void)({ const Value t213869 = x_84553; invoke(t213869, NM(54), SITE(133862), nullptr, uint32_t(0)); });
(void)({ const Value t213870 = x_84553; ({ const Value t213871[] = {Value(sx_84566), Value(sh2_84567), Value(0.0), Value(1.0), Value(({ Value t213872 = add(ox_84554, Value((num(a22_84560) * num(k_84556)))); (num(t213872) - (num(A3_84568) * sx_84566)); })), Value(({ double t213873 = ((-num(h0_84564)) * num(k_84556)); (t213873 - (num(A3_84568) * sh2_84567)); }))}; invoke(t213870, NM(1462), SITE(133863), t213871, uint32_t(6)); }); });
(void)({ const Value t213874 = x_84553; invoke(t213874, NM(132), SITE(133864), nullptr, uint32_t(0)); });
(void)({ const Value t213875 = x_84553; ({ const Value t213876[] = {Value((num(A3_84568) - 0.6)), Value((num(y_84555) - (num(y12_84563) * num(k_84556)))), Value((((num(b_84559) - num(a2_84558)) * num(k_84556)) + 1.2)), Value(({ double t213877 = ((num(y12_84563) - num(y02_84562)) * num(k_84556)); (t213877 + (truthy(y02_84562) ? 0.6 : 6.0)); }))}; invoke(t213875, NM(227), SITE(133865), t213876, uint32_t(4)); }); });
(void)({ const Value t213878 = x_84553; invoke(t213878, NM(254), SITE(133866), nullptr, uint32_t(0)); });
(void)f1558(x_84553, get(self, NM(78), SITE(133867)), ox_84554, y_84555, k_84556, o_84557);
(void)({ const Value t213879 = x_84553; invoke(t213879, NM(61), SITE(133868), nullptr, uint32_t(0)); });
return undefined;
}
// function 129700
Value w14556(const Call& c) { (void)c;   const Value q2_84668 = c.fn->held_()[0];  Value p_84698 = c[0]; 
return Value(({ Value t214206 = element(p_84698, 1.0); less(t214206, add(get(q2_84668, NM(625), SITE(134177)), Value(0.01)), 1); }));
}
// function 131872
Value w14761(const Call& c) { (void)c;   const Value t_85758 = c.fn->held_()[0]; const Value open10_85761 = c.fn->held_()[1];  const Value t217280 = listOf(c[0]); Value n3_85778 = element(t217280, 0.0); Value k_85779 = c[1]; 
return glue({TX(13419), k_85779, TX(4448), (equal(k_85779, ({ const Value t217281 = get(t_85758, NM(716), SITE(137152)); truthy(t217281) ? t217281 : Value(0.0); })) ? TX(2241) : TX(26)), TX(13413), (truthy(open10_85761) ? TX(26) : TX(13414)), TX(13420), n3_85778, TX(4396)});
}
// function 132460
Value w14810(const Call& c) { (void)c;     Value q2_85903 = c[0]; 
return Value(equal(get(q2_85903, NM(3359), SITE(137679)), Value(0.0)));
}
// function 133067
Value w14882(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86137 = c[0]; 
return ({ const Value t218794 = b_86137; !truthy(t218794) ? t218794 : ({ const Value t218793[] = {Value(function(w14883, "", 2, {b_86137, self}, 2))}; construct(global(NM(1742), SITE(138649)), t218793, uint32_t(1)); }); });
}
// up3 133232
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value x_86196 = c[0]; Value a2_86197 = c[1]; Value b_86198 = c[2]; 
Value t_86199 = ({ const Value t219036[] = {Value(({ double t219037 = (num(x_86196) - num(a2_86197)); (t219037 / (num(b_86198) - num(a2_86197))); }))}; call(G.lim3_3972, undefined, t219036, uint32_t(1)); });
return Value(({ double t219038 = (num(t_86199) * num(t_86199)); (t219038 * (3.0 - (2.0 * num(t_86199)))); }));
}
// airy 133242
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value e_86209 = c[0]; Value a2_86210 = c[1]; Value b_86211 = c[2]; 
return Value(({ Value t219056 = ({ const Value t219054[] = {get(e_86209, NM(237), SITE(138908)), a2_86210, b_86211}; call(G.up3_3973, undefined, t219054, uint32_t(3)); }); (num(t219056) * (1.0 - num(({ const Value t219055[] = {get(e_86209, NM(237), SITE(138909)), Value(9.0), Value(12.0)}; call(G.up3_3973, undefined, t219055, uint32_t(3)); })))); }));
}
// function 133302
Value w14958(const Call& c) { Globals& G = *now_; (void)c;     Value e_86265 = c[0]; 
return Value((({ Value t219506 = ({ const Value t219503[] = {e_86265, TX(6936), TX(13501), TX(6206), TX(13504), TX(7657)}; call(G.at9_3975, undefined, t219503, uint32_t(6)); }); (num(t219506) * num(({ Value t219505 = ({ Value t219504 = get(e_86265, NM(3414), SITE(139136)); add(t219504, Value((0.6 * num(get(e_86265, NM(223), SITE(139137)))))); }); add(t219505, Value((0.7 * num(get(e_86265, NM(3415), SITE(139138)))))); }))); }) * 0.8));
}
// function 133483
Value w15120(const Call& c) { (void)c;     Value e_86430 = c[0]; 
return Value(1.0);
}
// function 133547
Value w15136(const Call& c) { (void)c;     Value e_86451 = c[0]; 
return Value(({ double t220599 = ({ Value t220596 = ({ const Value t220593 = e_86451; ({ const Value t220594[] = {TX(13486), TX(13490)}; invoke(t220593, NM(6), SITE(139634), t220594, uint32_t(2)); }); }); (num(t220596) * num(({ double t220595 = (num(get(e_86451, NM(292), SITE(139635))) * 1.6); add(Value(t220595), get(e_86451, NM(3415), SITE(139636))); }))); }); (t220599 * num(({ const Value t220597 = e_86451; ({ const Value t220598[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t220597, NM(368), SITE(139637), t220598, uint32_t(3)); }); }))); }));
}
// murmur 134003
Value w15314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86730 = c[0]; 
Value t_86731 = get(self, NM(93), SITE(140756)); Value e_86732 = get(self, NM(586), SITE(140757));
if (truthy(({ const Value t222176 = ({ const Value t222175 = ({ const bool t222174 = (less(t_86731, get(self, NM(59), SITE(140758)), 0) || less(kmh_86730, Value(40.0), 1)); t222174 ? Value(t222174) : get(e_86732, NM(427), SITE(140759)); }); truthy(t222175) ? t222175 : Value(less(get(self, NM(2615), SITE(140760)), t_86731, 1)); }); truthy(t222176) ? t222176 : Value(less(get(e_86732, NM(69), SITE(140761)), Value(0.35), 1)); }))) {
return undefined;
}
Value W6_86733 = Value(array());
double sum5_86734 = 0.0;
for (Keys t222177(G.VOX_4001); t222177.next();) { Value v2_86746 = t222177.now();
{
Value m4_86747 = element(element(G.VOX_4001, v2_86746), 7.0);
if (truthy(({ const Value t222181 = ({ const Value t222179 = ({ const Value t222178 = get(m4_86747, NM(1403), SITE(140762)); truthy(t222178) ? t222178 : get(m4_86747, NM(3436), SITE(140763)); }); truthy(t222179) ? t222179 : get(m4_86747, NM(3208), SITE(140764)); }); truthy(t222181) ? t222181 : Value(!truthy(({ const Value t222180 = get(m4_86747, NM(3439), SITE(140765)); truthy(t222180) ? t222180 : get(m4_86747, NM(877), SITE(140766)); }))); }))) {
continue;
}
double w_86748 = ({ double t222184 = std::sqrt(num(({ const Value t222182 = self; ({ const Value t222183[] = {v2_86746}; invoke(t222182, NM(1776), SITE(140767), t222183, uint32_t(1)); }); }))); (t222184 * (truthy(get(m4_86747, NM(877), SITE(140768))) ? 0.5 : 1.0)); });
if ((w_86748 > 0.1)) {
{
(void)({ const Value t222185 = W6_86733; ({ const Value t222186[] = {listed({v2_86746, Value(w_86748)})}; invoke(t222185, NM(5), SITE(140769), t222186, uint32_t(1)); }); });
(void)(sum5_86734 = (sum5_86734 + w_86748));
}
}
}
}
(void)({ const Value t222192 = add(t_86731, Value(({ double t222191 = ({ double t222189 = (({ double t222188 = (1.2 + (6.5 * Jpow(num(({ const Value t222187 = self; invoke(t222187, NM(1274), SITE(140770), nullptr, uint32_t(0)); })), 1.5))); (t222188 * (less(get(e_86732, NM(292), SITE(140771)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t222189 * (1.0 + (2.5 * num(get(e_86732, NM(514), SITE(140772)))))); }); (t222191 / num(({ const Value t222190[] = {Value((sum5_86734 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_3994, undefined, t222190, uint32_t(3)); }))); }))); set(self, NM(59), t222192, SITE(140773)); t222192; });
if (!truthy(lengthOf(W6_86733, SITE(140774)))) {
return undefined;
}
double q2_86735 = ({ Value t222194 = ({ const Value t222193 = self; invoke(t222193, NM(1274), SITE(140775), nullptr, uint32_t(0)); }); (num(t222194) * sum5_86734); }); Value v_86736 = element(element(W6_86733, 0.0), 0.0);
for (Walk t222195(W6_86733); t222195.next();) { const Value t222196 = listOf(t222195.now()); Value n3_86749 = element(t222196, 0.0); Value w_86750 = element(t222196, 1.0);
if (((q2_86735 = (q2_86735 - num(w_86750))) <= 0.0)) {
{
(void)(v_86736 = n3_86749);
break;
}
}
}
Value V3_86737 = ({ Value t222197 = G.VOX_4001; element(t222197, v_86736); }); Value m3_86738 = element(V3_86737, 7.0); Value old2_86739 = Value(function(w15315, "old2", 1, {t_86731, self}, 2)); Value L2_86740 = ({ const Value t222200 = ({ const Value t222198 = self; ({ const Value t222199[] = {v_86736}; invoke(t222198, NM(3438), SITE(140776), t222199, uint32_t(1)); }); }); ({ const Value t222201[] = {Value(function(w15316, "", 1, {old2_86739}, 2))}; invoke(t222200, NM(4), SITE(140777), t222201, uint32_t(1)); }); });
if (({ Value t222202 = lengthOf(L2_86740, SITE(140778)); less(t222202, Value((truthy(get(m3_86738, NM(1506), SITE(140779))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_86741 = element(L2_86740, double(i32(({ Value t222204 = ({ const Value t222203 = self; invoke(t222203, NM(1274), SITE(140780), nullptr, uint32_t(0)); }); (num(t222204) * num(lengthOf(L2_86740, SITE(140781)))); })) | i32(0.0))); double want_86742 = (13.0 + (13.0 * Jpow(num(({ const Value t222205 = self; invoke(t222205, NM(1274), SITE(140782), nullptr, uint32_t(0)); })), 1.4))); double z_86743 = ({ double t222208 = (truthy(get(m3_86738, NM(877), SITE(140783))) ? 3000.0 : 1300.0); Jmin(t222208, ({ Value t222207 = element(element(V3_86737, 2.0), 1.0); (num(t222207) * (1.1 + (1.6 * num(({ const Value t222206 = self; invoke(t222206, NM(1274), SITE(140784), nullptr, uint32_t(0)); }))))); })); }); Value x_86744 = ({ Value t222210 = get(self, NM(1680), SITE(140785)); add(t222210, Value((z_86743 * ((2.4 * num(({ const Value t222209 = self; invoke(t222209, NM(1274), SITE(140786), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_86745 = Jmin(want_86742, num(({ const Value t222211 = self; ({ const Value t222212[] = {element(V3_86737, 1.0), x_86744, Value(z_86743), ({ const Value t222213 = get(m3_86738, NM(155), SITE(140787)); truthy(t222213) ? t222213 : Value(0.0); })}; invoke(t222211, NM(3443), SITE(140788), t222212, uint32_t(4)); }); })));
if ((spl_86745 < 11.0)) {
return undefined;
}
(void)({ const Value t222214 = get(self, NM(2676), SITE(140789)); ({ const Value t222215[] = {k_86741, t_86731}; invoke(t222214, NM(150), SITE(140790), t222215, uint32_t(2)); }); });
(void)({ const Value t222216 = get(self, NM(80), SITE(140791)); ({ const Value t222217[] = {made(SHAPE(2090), {k_86741, add(v_86736, TX(1379)), x_86744, Value(z_86743), ({ const Value t222218 = get(m3_86738, NM(155), SITE(140792)); truthy(t222218) ? t222218 : Value(0.0); }), Value(0.0), Value(spl_86745), Value((0.95 + (0.1 * num(({ const Value t222219 = self; invoke(t222219, NM(1274), SITE(140793), nullptr, uint32_t(0)); }))))), null})}; invoke(t222216, NM(857), SITE(140794), t222217, uint32_t(1)); }); });
(void)({ Value t222221; t222221 = ({ const Value t222222 = self; const Value t222223 = get(t222222, NM(1802), SITE(140795)); if (t222223.none()) goto L222220; ({ const Value t222224[] = {made(SHAPE(2091), {t_86731, k_86741, v_86736, Value(spl_86745), Value((num(x_86744) - num(get(self, NM(1680), SITE(140796))))), Value(z_86743), ({ const Value t222225 = get(self, NM(80), SITE(140797)); ({ const Value t222226[] = {k_86741}; invoke(t222225, NM(123), SITE(140798), t222226, uint32_t(1)); }); }), kmh_86730, Value(1.0)})}; call(t222223, t222222, t222224, uint32_t(1)); }); }); L222220: t222221; });
return undefined;
}
// gain 135522
Value w15471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(171), SITE(143008))) ? ({ double t224530 = ({ double t224528 = Jpow(num(get(self, NM(395), SITE(143005))), 1.5); (t224528 * num(get(self, NM(2188), SITE(143006)))); }); (t224530 * num(element(({ Value t224529 = G.PLACE2_4026; element(t224529, get(self, NM(692), SITE(143007))); }), 0.0))); }) : 0.0));
}
// best 136214
Value w15573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_87741 = ({ const Value t225457 = ({ const Value t225455 = listed({get(self, NM(2054), SITE(143945)), get(self, NM(1276), SITE(143946))}); ({ const Value t225456[] = {Value(function(w15574, "", 1, {}, 2))}; invoke(t225455, NM(41), SITE(143947), t225456, uint32_t(1)); }); }); ({ const Value t225458[] = {Value(function(w15575, "", 1, {}, 2))}; invoke(t225457, NM(326), SITE(143948), t225458, uint32_t(1)); }); });
if (!truthy(l_87741)) {
return null;
}
return ({ const Value t225459 = listed({Value(0.0), Value(1.0)}); ({ const Value t225460[] = {Value(function(w15577, "", 1, {l_87741}, 2))}; invoke(t225459, NM(41), SITE(143949), t225460, uint32_t(1)); }); });
}
// nm 136533
double f15590(Value kw_87892, Value r_87893) { 
return (((num(kw_87892) * 30000.0) / M_PI) / num(r_87893));
}
// function 137411
Value w15662(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88358 = c.fn->held_()[0];  Value q2_88387 = c[0]; 
return Value(({ double t227270 = std::fabs((num(s2_88358) - num(get(q2_88387, NM(81), SITE(145450))))); less(Value(t227270), add(get(G.STOP_527, NM(127), SITE(145451)), Value(5.0)), 2); }));
}
// odoCurve 139811
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value i_89028 = c[0]; Value km_89029 = c[1]; 
Value c2_89030 = element(G.CARS3_4143, i_89028); double f3_89031 = (less(get(c2_89030, NM(368), SITE(147666)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_89031 + ((1.0 - f3_89031) * std::exp(({ double t229284 = (-num(km_89029)); (t229284 / num(({ const Value t229283 = ({ Value t229282 = made(SHAPE(2225), {Value(900000.0), Value(40000.0)}); element(t229282, get(c2_89030, NM(9), SITE(147667))); }); truthy(t229283) ? t229283 : Value(100000.0); }))); })))));
}
// shownPace 140279
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89163 = c[0]; Value i_89164 = c[1]; Value dist_89165 = c[2]; 
Value t_89166 = element(get(s2_89163, NM(295), SITE(147874)), i_89164);
return (truthy(t_89166) ? Value(({ double t229565 = (num(t_89166) * num(element(get(element(G.T3_4148, i_89164), NM(1774), SITE(147875)), dist_89165))); (t229565 / num(element(get(element(G.T3_4148, i_89164), NM(1774), SITE(147876)), 2.0))); })) : null);
}
// ok 140388
Value w15995(const Call& c) { (void)c;     Value s2_89212 = c[0]; 
return Value(less(get(s2_89212, NM(1789), SITE(147931)), Value(2.0), 1));
}
// text 140392
Value w16011(const Call& c) { (void)c;      
return TX(13859);
}
// function 140551
Value w16054(const Call& c) { (void)c;   const Value id_89267 = c.fn->held_()[0];  Value x_89273 = c[0]; 
return Value(({ Value t229765 = get(x_89273, NM(1), SITE(148039)); equal(t229765, Value(num(id_89267))); }));
}
// gapText 141880
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value m3_89574 = c[0]; Value t_89575 = c[1]; Value e_89576 = c[2]; 
double v_89577 = (truthy(get(t_89575, NM(1871), SITE(148930))) ? (num(get(t_89575, NM(1871), SITE(148926))) / 3.6) : (truthy(get(t_89575, NM(1919), SITE(148929))) ? ({ double t230914 = (1.45 * num(({ Value t230913 = G.DISTM_4321; element(t230913, get(e_89576, NM(1300), SITE(148927))); }))); (t230914 / num(get(t_89575, NM(1919), SITE(148928)))); }) : 40.0)); double cm_89578 = Jround(((num(m3_89574) * v_89577) * 100.0));
return ((cm_89578 < 6.0) ? TX(14073) : ((cm_89578 < 100.0) ? glue({Value(cm_89578), TX(14074)}) : TX(14075)));
}
// function 142243
Value w16173(const Call& c) { (void)c;     Value x_89602 = c[0]; 
return get(x_89602, NM(1926), SITE(148969));
}
// function 142551
Value w16335(const Call& c) { (void)c;   const Value v_89906 = c.fn->held_()[0];  Value l2_89908 = c[0]; 
return Value(equal(get(l2_89908, NM(1), SITE(150386)), v_89906));
}
// function 143404
Value w16417(const Call& c) { (void)c;     Value c2_90095 = c[0]; 
return ({ const Value t232786 = c2_90095; ({ const Value t232787[] = {TX(3491), Value(function(w16418, "", 1, {c2_90095}, 2))}; invoke(t232786, NM(2073), SITE(151071), t232787, uint32_t(2)); }); });
}
// function 143414
Value w16422(const Call& c) { (void)c;     Value c2_90102 = c[0]; 
(void)({ const Value t232801 = c2_90102; ({ const Value t232802[] = {TX(3506), Value(function(w16423, "", 1, {c2_90102}, 2))}; invoke(t232801, NM(2073), SITE(151089), t232802, uint32_t(2)); }); });
return undefined;
}
// function 145176
Value w16682(const Call& c) { (void)c;   const double x_90753 = num(c.fn->held_()[0]);  Value p_90757 = c[0]; 
return ({ const Value t234422 = p_90757; ({ const Value t234423[] = {listed({listed({Value((x_90753 + 0.18)), Value(1.86)}), listed({Value((x_90753 + 0.34)), Value(3.35)})}), TX(3755), Value(0.026)}; invoke(t234422, NM(215), SITE(152405), t234423, uint32_t(3)); }); });
}
// function 145249
Value w16708(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145667
Value w16764(const Call& c) { (void)c;     Value c2_90831 = c[0]; 
double u_90832 = (Jmod(num(get(c2_90831, NM(93), SITE(152547))), 27.0) / 5.0); const Value t234632 = c2_90831; needObject(t234632); Value P14_90833 = get(t234632, NM(601), SITE(152548)); Value V3_90834 = get(t234632, NM(2067), SITE(152549)); Value X_90835 = get(t234632, NM(76), SITE(152550));
if (((u_90832 < 1.0) && !truthy(({ const Value t234633 = listed({TX(1823), TX(3061)}); ({ const Value t234634[] = {get(P14_90833, NM(897), SITE(152551))}; invoke(t234633, NM(241), SITE(152552), t234634, uint32_t(1)); }); })))) {
{
double L2_90836 = ({ Value t234635 = get(P14_90833, NM(264), SITE(152553)); (num(t234635) - num(get(P14_90833, NM(37), SITE(152554)))); });
(void)({ const Value t234636 = get(c2_90831, NM(0), SITE(152555)); invoke(t234636, NM(54), SITE(152556), nullptr, uint32_t(0)); });
(void)({ const Value t234637 = get(c2_90831, NM(0), SITE(152557)); invoke(t234637, NM(132), SITE(152558), nullptr, uint32_t(0)); });
Value z0_90837 = ({ const Value t234638[] = {Value(({ Value t234639 = element(get(P14_90833, NM(417), SITE(152559)), 0.0); (num(t234639) - (equal(get(P14_90833, NM(897), SITE(152560)), TX(1654)) ? 0.6 : 0.4)); }))}; call(X_90835, undefined, t234638, uint32_t(1)); }); Value bin_90838 = ({ const Value t234641 = get(get(P14_90833, NM(6), SITE(152561)), NM(3002), SITE(152562)); !truthy(t234641) ? t234641 : Value(Jmin(num(z0_90837), num(({ const Value t234640[] = {Value((num(get(get(get(P14_90833, NM(6), SITE(152563)), NM(3002), SITE(152564)), NM(0), SITE(152565))) - 0.04))}; call(X_90835, undefined, t234640, uint32_t(1)); })))); });
(void)({ const Value t234642 = get(c2_90831, NM(0), SITE(152566)); ({ const Value t234643[] = {Value(0.0), Value(0.0), ({ const Value t234644 = bin_90838; !t234644.none() ? t234644 : z0_90837; }), get(V3_90834, NM(799), SITE(152567))}; invoke(t234642, NM(227), SITE(152568), t234643, uint32_t(4)); }); });
if (truthy(({ const Value t234645 = bin_90838; !truthy(t234645) ? t234645 : Value(less(z0_90837, bin_90838, 1)); }))) {
(void)({ const Value t234646 = get(c2_90831, NM(0), SITE(152569)); ({ const Value t234647[] = {bin_90838, Value(0.0), Value((num(z0_90837) - num(bin_90838))), Value(({ Value t234648 = get(V3_90834, NM(799), SITE(152570)); (num(t234648) - (1.1 * num(get(V3_90834, NM(107), SITE(152571))))); }))}; invoke(t234646, NM(227), SITE(152572), t234647, uint32_t(4)); }); });
}
if (truthy(({ const Value t234649 = get(P14_90833, NM(2079), SITE(152573)); !truthy(t234649) ? t234649 : Value(!equal(get(P14_90833, NM(897), SITE(152574)), TX(1654))); }))) {
(void)({ const Value t234650 = get(c2_90831, NM(0), SITE(152575)); ({ const Value t234651[] = {({ const Value t234652[] = {add(element(get(P14_90833, NM(417), SITE(152576)), 1.0), Value(0.4))}; call(X_90835, undefined, t234652, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t234655 = ({ const Value t234653[] = {Value((num(get(P14_90833, NM(2079), SITE(152577))) - 0.12))}; call(X_90835, undefined, t234653, uint32_t(1)); }); (num(t234655) - num(({ const Value t234654[] = {add(element(get(P14_90833, NM(417), SITE(152578)), 1.0), Value(0.4))}; call(X_90835, undefined, t234654, uint32_t(1)); }))); }))), get(V3_90834, NM(799), SITE(152579))}; invoke(t234650, NM(227), SITE(152580), t234651, uint32_t(4)); }); });
}
(void)({ const Value t234656 = get(c2_90831, NM(0), SITE(152581)); invoke(t234656, NM(254), SITE(152582), nullptr, uint32_t(0)); });
(void)({ const Value t234657 = get(c2_90831, NM(571), SITE(152583)); ({ const Value t234658[] = {({ const Value t234659[] = {Value(0.0)}; call(X_90835, undefined, t234659, uint32_t(1)); }), Value(({ Value t234660 = get(V3_90834, NM(799), SITE(152584)); (num(t234660) - (0.55 * num(get(V3_90834, NM(107), SITE(152585))))); })), Value(function(w16765, "", 1, {c2_90831, P14_90833, Value(L2_90836), Value(u_90832)}, 2))}; invoke(t234657, NM(6), SITE(152586), t234658, uint32_t(3)); }); });
(void)({ const Value t234661 = TX(1427); set(get(c2_90831, NM(0), SITE(152587)), NM(49), t234661, SITE(152588)); t234661; });
(void)({ const Value t234662 = get(c2_90831, NM(0), SITE(152589)); invoke(t234662, NM(61), SITE(152590), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 145955
Value w16812(const Call& c) { (void)c;   const Value p_90968 = c.fn->held_()[0];  const Value t235046 = listOf(c[0]); Value a2_90970 = element(t235046, 0.0); Value c2_90971 = element(t235046, 1.0); Value q2_90972 = element(t235046, 2.0); Value n3_90973 = c[1]; 
(void)({ const Value t235047 = p_90968; ({ const Value t235048[] = {a2_90970, Value(0.0), Value(0.18), Value(0.19), TX(5150), Value(1.0), Value(0.01)}; invoke(t235047, NM(97), SITE(152898), t235048, uint32_t(7)); }); });
(void)({ const Value t235049 = p_90968; ({ const Value t235050[] = {a2_90970, Value(0.05), Value(0.18), Value(0.09), c2_90971, Value(0.0)}; invoke(t235049, NM(97), SITE(152899), t235050, uint32_t(6)); }); });
(void)({ const Value t235051 = p_90968; ({ const Value t235052[] = {q2_90972, add(a2_90970, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_90973, Value(1.0)) ? TX(3843) : TX(3888))}; invoke(t235051, NM(93), SITE(152900), t235052, uint32_t(5)); }); });
(void)({ const Value t235053 = p_90968; ({ const Value t235054[] = {listed({listed({add(a2_90970, Value(0.02)), Value(0.19)}), listed({add(a2_90970, Value(0.03)), Value(0.15)})}), c2_90971, Value(0.012)}; invoke(t235053, NM(156), SITE(152901), t235054, uint32_t(3)); }); });
return undefined;
}
// function 146399
Value w16835(const Call& c) { (void)c;   const Value d_91019 = c.fn->held_()[0];  Value p3_91038 = c[0]; 
(void)({ const Value t235300 = p3_91038; ({ const Value t235301[] = {TX(14853), f16830(listed({Value(110.0), Value(100.0), Value(54.0)}), d_91019)}; invoke(t235300, NM(755), SITE(153026), t235301, uint32_t(2)); }); });
(void)({ const Value t235302 = p3_91038; ({ const Value t235303[] = {Value(0.064), Value(0.015), Value(0.014), f16830(listed({Value(140.0), Value(140.0), Value(90.0)}), d_91019), Value(0.0)}; invoke(t235302, NM(80), SITE(153027), t235303, uint32_t(5)); }); });
(void)({ const Value t235304 = p3_91038; ({ const Value t235305[] = {TX(2506), Value(0.0), Value(0.008), Value(0.035), TX(3888)}; invoke(t235304, NM(93), SITE(153028), t235305, uint32_t(5)); }); });
return undefined;
}
// at 146704
Value w16895(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91184 = c.fn->held_()[0]; const Value P14_91183 = c.fn->held_()[1];  Value t_91185 = c[0]; 
return made(SHAPE(2350), {({ const Value t235687 = w_91184; ({ const Value t235688[] = {t_91185}; invoke(t235687, NM(6), SITE(153356), t235688, uint32_t(1)); }); }), (truthy(({ const Value t235689[] = {t_91185, Value(5.0), Value(7.6)}; call(G.on5_4517, undefined, t235689, uint32_t(3)); })) ? listed({Value(function(w16896, "", 1, {P14_91183}, 2))}) : Value(array()))});
}
// function 147315
Value w17009(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91496 = c[0]; 
(void)({ const Value t236592 = p2_91496; ({ const Value t236593[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4107), G.INK14_4563, Value(0.004)}; invoke(t236592, NM(97), SITE(153890), t236593, uint32_t(7)); }); });
return undefined;
}
// half4 148491
Value w17079(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91694 = c[0]; 
return ((!equal(get(a2_91694, NM(1), SITE(154105)), TX(2562)) || less(get(a2_91694, NM(11), SITE(154106)), Value(12.0), 0)) ? a2_91694 : ({ Obj* t236911 = object(9); copyInto(t236911, a2_91694); t236911->put(NM(11), Value(({ Value t236912 = get(a2_91694, NM(11), SITE(154092)); (num(t236912) - G.HALF7_4637); }))); t236911->put(NM(1657), ({ const Value t236913 = get(a2_91694, NM(1657), SITE(154093)); ({ const Value t236914[] = {Value(function(w17080, "", 1, {}, 2))}; invoke(t236913, NM(41), SITE(154094), t236914, uint32_t(1)); }); })); t236911->put(NM(900), ({ const Value t236915 = get(a2_91694, NM(900), SITE(154095)); ({ const Value t236916[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t236915, NM(41), SITE(154096), t236916, uint32_t(1)); }); })); t236911->put(NM(2051), ({ const Value t236919 = ({ const Value t236917 = get(a2_91694, NM(2051), SITE(154097)); ({ const Value t236918[] = {Value(function(w17082, "", 1, {}, 2))}; invoke(t236917, NM(4), SITE(154098), t236918, uint32_t(1)); }); }); ({ const Value t236920[] = {Value(function(w17083, "", 1, {}, 2))}; invoke(t236919, NM(41), SITE(154099), t236920, uint32_t(1)); }); })); t236911->put(NM(288), Value(function(w17084, "view", 1, {a2_91694}, 2))); t236911->put(NM(205), ({ const Value t236921 = get(a2_91694, NM(205), SITE(154100)); ({ const Value t236922[] = {Value(function(w17085, "", 1, {}, 2))}; invoke(t236921, NM(41), SITE(154101), t236922, uint32_t(1)); }); })); t236911->put(NM(2049), ({ const Value t236925 = ({ const Value t236923 = get(a2_91694, NM(2049), SITE(154102)); ({ const Value t236924[] = {Value(function(w17086, "", 1, {}, 2))}; invoke(t236923, NM(4), SITE(154103), t236924, uint32_t(1)); }); }); ({ const Value t236926[] = {Value(function(w17087, "", 1, {}, 2))}; invoke(t236925, NM(41), SITE(154104), t236926, uint32_t(1)); }); })); t236911->put(NM(6), Value(function(w17088, "at", 1, {a2_91694}, 2))); Value{t236911}; }));
}
// function 149069
Value w17178(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91939 = c[0]; 
const Value t237475 = c2_91939; needObject(t237475); Value P14_91940 = get(t237475, NM(601), SITE(154536)); Value k_91941 = ({ const Value t237476[] = {TX(925), Value((num(get(P14_91940, NM(37), SITE(154537))) - 0.5))}; construct(G.Way2_4405, t237476, uint32_t(2)); }); Value h4_91942 = ({ const Value t237477[] = {TX(2707), get(P14_91940, NM(420), SITE(154538))}; construct(G.Way2_4405, t237477, uint32_t(2)); }); Value x_91943 = add(get(P14_91940, NM(2041), SITE(154539)), Value(0.45));
(void)({ const Value t237486 = ({ const Value t237484 = ({ const Value t237482 = ({ const Value t237480 = ({ const Value t237478 = k_91941; ({ const Value t237479[] = {add(x_91943, Value(0.25)), Value(1.1)}; invoke(t237478, NM(886), SITE(154540), t237479, uint32_t(2)); }); }); ({ const Value t237481[] = {Value((-1.0))}; invoke(t237480, NM(613), SITE(154541), t237481, uint32_t(1)); }); }); ({ const Value t237483[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.34), Value(0.18)})})})}; invoke(t237482, NM(890), SITE(154542), t237483, uint32_t(3)); }); }); ({ const Value t237485[] = {get(P14_91940, NM(3691), SITE(154543)), Value(1.1), made(SHAPE(95), {TX(606), TX(3619)})}; invoke(t237484, NM(886), SITE(154544), t237485, uint32_t(3)); }); }); ({ const Value t237487[] = {Value(1.0)}; invoke(t237486, NM(613), SITE(154545), t237487, uint32_t(1)); }); });
Value t0_91944 = get(k_91941, NM(93), SITE(154546));
(void)({ const Value t237494 = ({ const Value t237492 = ({ const Value t237490 = ({ const Value t237488 = k_91941; ({ const Value t237489[] = {TX(3644), Value(3.2), made(SHAPE(2365), {TX(606), TX(3619), made(SHAPE(2403), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t237488, NM(890), SITE(154547), t237489, uint32_t(3)); }); }); ({ const Value t237491[] = {add(x_91943, Value(0.25)), Value(1.2), made(SHAPE(95), {TX(606), TX(3619)})}; invoke(t237490, NM(886), SITE(154548), t237491, uint32_t(3)); }); }); ({ const Value t237493[] = {Value((num(get(P14_91940, NM(37), SITE(154549))) - 0.5)), Value(1.2)}; invoke(t237492, NM(886), SITE(154550), t237493, uint32_t(2)); }); }); ({ const Value t237495[] = {Value(1.0)}; invoke(t237494, NM(82), SITE(154551), t237495, uint32_t(1)); }); });
(void)({ const Value t237502 = ({ const Value t237500 = ({ const Value t237498 = ({ const Value t237496 = h4_91942; ({ const Value t237497[] = {Value((num(t0_91944) - 0.4))}; invoke(t237496, NM(903), SITE(154552), t237497, uint32_t(1)); }); }); ({ const Value t237499[] = {Value((-1.0))}; invoke(t237498, NM(613), SITE(154553), t237499, uint32_t(1)); }); }); ({ const Value t237501[] = {TX(743), Value(3.8)}; invoke(t237500, NM(890), SITE(154554), t237501, uint32_t(2)); }); }); invoke(t237502, NM(82), SITE(154555), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(k_91941, NM(93), SITE(154556)), listed({listed({Value((num(t0_91944) - 0.2)), TX(925), TX(15053)}), listed({add(t0_91944, Value(2.0)), TX(2707), TX(15054)})}), Value(array()), Value(function(w17179, "at", 1, {h4_91942, k_91941}, 2))});
}
// at 149161
Value w17202(const Call& c) { (void)c;   const Value w_92015 = c.fn->held_()[0]; const double b_92012 = num(c.fn->held_()[1]); const double UP3_92013 = num(c.fn->held_()[2]); const Value t3_92016 = c.fn->held_()[3]; const double DOWN4_92017 = num(c.fn->held_()[4]);  Value t_92020 = c[0]; 
return made(SHAPE(2408), {({ const Value t237687 = w_92015; ({ const Value t237688[] = {t_92020}; invoke(t237687, NM(6), SITE(154706), t237688, uint32_t(1)); }); }), made(SHAPE(235), {Value(f17201(t_92020, b_92012, UP3_92013, t3_92016, DOWN4_92017))}), Value(f17201(t_92020, b_92012, UP3_92013, t3_92016, DOWN4_92017))});
}
// gain 149316
Value w17239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t237759 = ({ double t237758 = Jpow(num(get(self, NM(395), SITE(154772))), 1.5); (t237758 * num(get(self, NM(2188), SITE(154773)))); }); (t237759 * G.LEVEL7_4661); }));
}
// take 149353
static Sleeper g17244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_92076 = c[0]; Value file2_92077 = c[1]; Value k_92078 = c[2]; 
Value raw_92079 = (co_await Wait{({ const Value t237821 = ({ const Value t237819[] = {({ const Value t237820[] = {file2_92077, get(self, NM(799), SITE(154836))}; construct(global(NM(3009), SITE(154837)), t237820, uint32_t(2)); })}; call(global(NM(1213), SITE(154835)), undefined, t237819, uint32_t(1)); }); ({ const Value t237822[] = {Value(function(w17245, "", 1, {file2_92077}, 2))}; invoke(t237821, NM(1224), SITE(154838), t237822, uint32_t(1)); }); })}); Value rate_92080 = ({ const Value t237823 = get(d_92076, NM(1552), SITE(154839)); truthy(t237823) ? t237823 : Value(24000.0); });
(void)({ Value t237825 = get(self, NM(3696), SITE(154840)); ({ const Value t237824 = made(SHAPE(2409), {raw_92079, rate_92080, Value(0.0)}); put(t237825, k_92078, t237824); t237824; }); });
co_return undefined;
}
Value w17244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 149842
Value w17299(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1323), SITE(155402)), NM(148), SITE(155403)))) {
{
(void)({ const Value t238440[] = {get(self, NM(1945), SITE(155405))}; call(global(NM(2196), SITE(155404)), undefined, t238440, uint32_t(1)); });
(void)({ const Value t238441 = null; set(self, NM(1945), t238441, SITE(155406)); t238441; });
}
} else {
if ((!truthy(get(self, NM(3375), SITE(155407))) || (({ Value t238442 = get(get(self, NM(3375), SITE(155408)), NM(3376), SITE(155409)); (num(t238442) - num(get(self, NM(788), SITE(155410)))); }) > 0.4))) {
(void)({ const Value t238443 = self; invoke(t238443, NM(3701), SITE(155411), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 150334
Value w17372(const Call& c) { (void)c;   const Value P14_92428 = c.fn->held_()[0];  Value p2_92469 = c[0]; 
return f4672(p2_92469, P14_92428, undefined);
}
// function 150437
Value w17389(const Call& c) { (void)c;   const Value S37_92458 = c.fn->held_()[0];  Value m4_92520 = c[0]; 
return ({ const bool t239526 = ({ Value t239522 = get(m4_92520, NM(877), SITE(156478)); equal(t239522, get(S37_92458, NM(877), SITE(156479))); }); t239526 ? Value(t239526) : ({ const bool t239525 = equal(get(S37_92458, NM(877), SITE(156480)), TX(3060)); !t239525 ? Value(t239525) : ({ const Value t239523 = regex(TX(15101), ""); ({ const Value t239524[] = {get(m4_92520, NM(877), SITE(156481))}; invoke(t239523, NM(186), SITE(156482), t239524, uint32_t(1)); }); }); }); });
}
// function 150905
Value w17488(const Call& c) { (void)c;   const Value t_92766 = c.fn->held_()[0]; const Value kick_92767 = c.fn->held_()[1];  Value p2_92786 = c[0]; 
double s2_92787 = (0.03 * std::sin((num(t_92766) * 2.4)));
(void)({ const Value t240222 = p2_92786; ({ const Value t240223[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(197), Value(0.022)}; invoke(t240222, NM(80), SITE(157164), t240223, uint32_t(6)); }); });
(void)({ const Value t240224 = p2_92786; ({ const Value t240225[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(197), Value(0.022)}; invoke(t240224, NM(80), SITE(157165), t240225, uint32_t(6)); }); });
(void)({ const Value t240226 = p2_92786; ({ const Value t240227[] = {Value(s2_92787), Value(0.3), Value(function(w17489, "", 1, {t_92766, kick_92767}, 2))}; invoke(t240226, NM(404), SITE(157166), t240227, uint32_t(3)); }); });
return undefined;
}
// function 151171
Value w17523(const Call& c) { (void)c;     Value p3_92869 = c[0]; 
(void)({ const Value t240359 = p3_92869; ({ const Value t240360[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(197), Value(0.022)}; invoke(t240359, NM(215), SITE(157260), t240360, uint32_t(3)); }); });
(void)({ const Value t240361 = p3_92869; ({ const Value t240362[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3561), Value(0.0)}; invoke(t240361, NM(571), SITE(157261), t240362, uint32_t(3)); }); });
return undefined;
}
// function 151786
Value w17612(const Call& c) { Globals& G = *now_; (void)c;   const Value t_93174 = c.fn->held_()[0]; const double jolt_93181 = num(c.fn->held_()[1]); const Value car3_93177 = c.fn->held_()[2]; const Value c2_93173 = c.fn->held_()[3]; const double u_93178 = num(c.fn->held_()[4]); const Value T4_93175 = c.fn->held_()[5]; const Value L2_93176 = c.fn->held_()[6];  Value p2_93182 = c[0]; 
(void)({ const Value t241139 = p2_93182; ({ const Value t241140[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t241139, NM(281), SITE(157737), t241140, uint32_t(4)); }); });
double door4_93183 = ({ Value t241143 = ({ const Value t241141[] = {t_93174, Value(3.35), Value(3.75)}; call(G.st_4762, undefined, t241141, uint32_t(3)); }); (num(t241143) - num(({ const Value t241142[] = {t_93174, Value((G.SIT2_4784 + 0.1)), Value((G.SIT2_4784 + 0.35))}; call(G.st_4762, undefined, t241142, uint32_t(3)); }))); }); bool sat_93184 = less(t_93174, Value(G.SIT2_4784), 1);
(void)({ const Value t241144[] = {p2_93182, Value(0.0), Value(0.0), Value(function(w17613, "", 2, {Value(jolt_93181), car3_93177, Value(door4_93183), Value(sat_93184), c2_93173}, 2))}; call(G.px2_4769, undefined, t241144, uint32_t(4)); });
if (((u_93178 < 1.0) || less(t_93174, Value(G.PULL_4783), 1))) {
(void)({ const Value t241145[] = {p2_93182, Value((less(t_93174, Value(0.0), 2) ? 0.0 : u_93178)), T4_93175}; call(G.cloth3_4791, undefined, t241145, uint32_t(3)); });
}
(void)({ const Value t241146[] = {p2_93182, c2_93173, Value(false)}; call(G.hens_4794, undefined, t241146, uint32_t(3)); });
if ((less(t_93174, Value(G.SIT2_4784), 0) && less(L2_93176, Value(0.01), 1))) {
{
Value m3_93190 = undefined;
if (less(t_93174, Value(2.75), 0)) {
{
double x_93191 = ((-1.36) - (0.28 * u_93178));
(void)(m3_93190 = made(SHAPE(2461), {Value(x_93191), Value(1.0), (less(t_93174, Value(G.PULL_4783), 0) ? TX(48) : TX(908)), t_93174, Value((-0.04))}));
if ((u_93178 < 0.97)) {
(void)({ Value t241147 = m3_93190; f4698(t241147, Value(((-1.1) - (0.3 * u_93178))), Value(1.04), made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ const Value t241148 = TX(743); set(m3_93190, NM(84), t241148, SITE(157738)); t241148; });
}
}
} else {
(void)(m3_93190 = ({ Value t241149 = listed({listed({Value(2.75), Value((-1.64)), TX(48)}), listed({Value(3.95), Value(1.05), TX(48), made(SHAPE(171), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(48), made(SHAPE(171), {Value(1.0)})})}); f4697(t_93174, TX(2783), t241149, made(SHAPE(2462), {Value((-0.06))})); }));
}
if (less(t_93174, Value(3.95), 1)) {
{
Value q2_93192 = ({ const Value t241150[] = {t_93174, Value(3.95), Value(G.SIT2_4784)}; call(G.st_4762, undefined, t241150, uint32_t(3)); });
(void)(m3_93190 = made(SHAPE(2463), {Value((1.05 + (0.2 * num(q2_93192)))), Value(((-0.06) + (0.1 * num(q2_93192)))), Value(1.0), TX(48), made(SHAPE(2464), {({ const Value t241151[] = {Value(0.9), Value(0.62), q2_93192}; call(G.mix31_4760, undefined, t241151, uint32_t(3)); }), Value((0.45 * num(q2_93192))), listed({listed({Value((0.1 + (0.2 * num(q2_93192)))), Value((0.12 * num(q2_93192)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t241152[] = {p2_93182, m3_93190, G.UNCLE_4782, T4_93175}; call(G.who3_4771, undefined, t241152, uint32_t(4)); });
}
}
if (less(L2_93176, Value(1.0), 0)) {
{
(void)({ Value t241154 = get(p2_93182, NM(0), SITE(157739)); ({ const Value t241153 = glue({TX(15284), Value((0.93 * (1.0 - num(L2_93176)))), TX(74)}); set(t241154, NM(49), t241153, SITE(157740)); t241153; }); });
(void)({ const Value t241155 = get(p2_93182, NM(0), SITE(157741)); ({ const Value t241156[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241157 = G.D1_4788; (t241157 - G.D0_4787); })), Value(({ double t241158 = G.DH_4789; (t241158 - G.FLOOR2_4790); }))}; invoke(t241155, NM(235), SITE(157742), t241156, uint32_t(4)); }); });
}
}
return undefined;
}
// wheel5 152006
Value f17651(Value a2_93344, Value two6_93345, Value p_93338, Value roll4_93341) { Globals& G = *now_; 
(void)({ const Value t241557 = p_93338; ({ const Value t241558[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157985)), get(G.TRUCK2_4806, NM(97), SITE(157986)), TX(15346)}; invoke(t241557, NM(80), SITE(157987), t241558, uint32_t(4)); }); });
(void)({ const Value t241559 = p_93338; ({ const Value t241560[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157988)), Value(0.26), TX(15347)}; invoke(t241559, NM(80), SITE(157989), t241560, uint32_t(4)); }); });
(void)({ const Value t241561 = p_93338; ({ const Value t241562[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157990)), Value((truthy(two6_93345) ? 0.17 : 0.21)), (truthy(two6_93345) ? TX(5142) : TX(4190))}; invoke(t241561, NM(80), SITE(157991), t241562, uint32_t(4)); }); });
(void)({ const Value t241563 = p_93338; ({ const Value t241564[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157992)), Value(0.06), TX(2404)}; invoke(t241563, NM(80), SITE(157993), t241564, uint32_t(4)); }); });
{ double i_93346 = 0.0;
for (; (i_93346 < 6.0); (i_93346 = (i_93346 + 1.0))) {
{
double e_93347 = (({ double t241566 = (i_93346 / 6.0); (t241566 * num(G.TAU78_4757)); }) - num(roll4_93341));
(void)({ const Value t241567 = p_93338; ({ const Value t241568[] = {add(a2_93344, Value((std::cos(e_93347) * 0.215))), add(get(G.TRUCK2_4806, NM(97), SITE(157994)), Value((std::sin(e_93347) * 0.215))), Value(0.018), TX(15232), Value(0.0)}; invoke(t241567, NM(80), SITE(157995), t241568, uint32_t(5)); }); });
}
} }
return undefined;
}
// shop2 152063
Value f17655(double a2_93356, double w_93357, double h4_93358, Value c2_93359, Value name_93360, Value d_93361, Value p_93352) { 
(void)({ const Value t241662 = p_93352; ({ const Value t241663[] = {Value(a2_93356), Value(0.12), Value(w_93357), Value(h4_93358), c2_93359}; invoke(t241662, NM(97), SITE(158035), t241663, uint32_t(5)); }); });
{ double y_93362 = 3.2;
for (; (y_93362 < (h4_93358 - 0.6)); (void)(y_93362 = (y_93362 + 1.5))) {
{ double q2_93363 = 0.5;
for (; (q2_93363 < (w_93357 - 0.8)); (void)(q2_93363 = (q2_93363 + 1.3))) {
{
(void)({ const Value t241666 = p_93352; ({ const Value t241667[] = {Value(((a2_93356 + q2_93363) - 0.06)), Value((y_93362 - 0.1)), Value(0.92), Value(0.08), TX(15369), Value(0.0)}; invoke(t241666, NM(97), SITE(158036), t241667, uint32_t(6)); }); });
(void)({ const Value t241668 = p_93352; ({ const Value t241669[] = {Value((a2_93356 + q2_93363)), Value(y_93362), Value(0.8), Value(1.05), TX(15223), TX(15378), Value(0.0), Value(0.03)}; invoke(t241668, NM(97), SITE(158037), t241669, uint32_t(8)); }); });
(void)({ const Value t241670 = p_93352; ({ const Value t241671[] = {listed({listed({Value(((a2_93356 + q2_93363) + 0.4)), Value(y_93362)}), listed({Value(((a2_93356 + q2_93363) + 0.4)), Value((y_93362 + 1.05))})}), TX(15361), Value(0.035)}; invoke(t241670, NM(156), SITE(158038), t241671, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t241672 = p_93352; ({ const Value t241673[] = {Value((a2_93356 + 0.25)), Value(2.35), Value((w_93357 - 0.5)), Value(0.42), d_93361}; invoke(t241672, NM(97), SITE(158039), t241673, uint32_t(5)); }); });
(void)({ const Value t241674 = p_93352; ({ const Value t241675[] = {name_93360, Value((a2_93356 + (w_93357 / 2.0))), Value(2.45), Value(0.27), TX(3708)}; invoke(t241674, NM(93), SITE(158040), t241675, uint32_t(5)); }); });
(void)({ const Value t241676 = p_93352; ({ const Value t241677[] = {Value((a2_93356 + 0.35)), Value(0.5), Value((w_93357 - 1.6)), Value(1.75), TX(15379)}; invoke(t241676, NM(97), SITE(158041), t241677, uint32_t(5)); }); });
{ double y_93364 = 0.62;
for (; (y_93364 < 2.2); (void)(y_93364 = (y_93364 + 0.13))) {
(void)({ const Value t241679 = p_93352; ({ const Value t241680[] = {listed({listed({Value((a2_93356 + 0.35)), Value(y_93364)}), listed({Value(((a2_93356 + w_93357) - 1.25)), Value(y_93364)})}), TX(15380), Value(0.016)}; invoke(t241679, NM(156), SITE(158042), t241680, uint32_t(3)); }); });
} }
(void)({ const Value t241681 = p_93352; ({ const Value t241682[] = {Value(((a2_93356 + w_93357) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(15381)}; invoke(t241681, NM(97), SITE(158043), t241682, uint32_t(5)); }); });
return undefined;
}
// function 152171
Value w17668(const Call& c) { (void)c;     Value p2_93419 = c[0]; 
(void)({ const Value t241778 = p2_93419; ({ const Value t241779[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t241778, NM(280), SITE(158123), t241779, uint32_t(5)); }); });
(void)({ const Value t241780 = p2_93419; ({ const Value t241781[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t241780, NM(280), SITE(158124), t241781, uint32_t(6)); }); });
(void)({ const Value t241782 = p2_93419; ({ const Value t241783[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t241782, NM(280), SITE(158125), t241783, uint32_t(5)); }); });
return undefined;
}
// shadow 152961
Value w17745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93818 = c[0]; Value a2_93819 = c[1]; Value b_93820 = c[2]; Value w_93821 = c[3]; Value d_93822 = c[4]; Value t242936 = c[5]; if (t242936.undef()) t242936 = Value(0.5); Value al_93823 = t242936; 
const Value t242939 = listOf(({ const Value t242937 = self; ({ const Value t242938[] = {n3_93818, a2_93819, b_93820, Value(0.0)}; invoke(t242937, NM(794), SITE(159217), t242938, uint32_t(4)); }); })); Value X_93824 = element(t242939, 0.0); Value Y_93825 = element(t242939, 1.0); Value k_93826 = get(get(self, NM(190), SITE(159218)), NM(107), SITE(159219));
(void)({ Value t242942 = get(self, NM(0), SITE(159220)); Value t242943 = add(X_93824, Value((({ Value t242940 = element(get(get(self, NM(190), SITE(159221)), NM(1027), SITE(159222)), n3_93818); (num(t242940) - (num(get(self, NM(32), SITE(159223))) / 2.0)); }) * 0.012))); Value t242944 = add(Y_93825, Value(3.0)); double t242945 = (num(w_93821) * num(k_93826)); double t242946 = ({ double t242941 = (num(d_93822) * num(k_93826)); (t242941 * G.F5_4819); }); f1825(t242942, t242943, t242944, Value(t242945), Value(t242946), listed({Value(18.0), Value(9.0), Value(4.0)}), al_93823); });
return undefined;
}
// notes 153009
Value w17755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_93846 = equal(get(self, NM(171), SITE(159269)), TX(2782)); Value t_93847 = (on13_93846 ? get(self, NM(93), SITE(159270)) : Value(0.0)); double FLY_93850 = 0.36; Value L2_93851 = get(self, NM(190), SITE(159271));
double out7_93852 = 0.0; double down5_93853 = 0.0;
if (on13_93846) {
{ double i_93868 = 0.0;
for (; (i_93868 < 50.0); (i_93868 = (i_93868 + 1.0))) {
{
if (less(t_93847, Value((num(f17757(i_93868)) - FLY_93850)), 1)) {
(out7_93852 = (out7_93852 + 1.0));
}
if (less(t_93847, f17757(i_93868), 1)) {
(down5_93853 = (down5_93853 + 1.0));
}
}
} }
}
double full_93854 = (1.0 - ((out7_93852 / 50.0) * 0.86));
Value heap5_93856 = Value(function(w17759, "heap5", 2, {L2_93851, self}, 2));
{ double s2_93880 = 0.0;
for (; (s2_93880 < 5.0); (s2_93880 = (s2_93880 + 1.0))) {
{
Value m3_93881 = ({ const Value t243026[] = {Value(({ double t243027 = down5_93853; (t243027 - (s2_93880 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp46_4815, undefined, t243026, uint32_t(3)); });
if (truthy(m3_93881)) {
(void)({ const Value t243028[] = {Value(s2_93880), m3_93881}; call(heap5_93856, undefined, t243028, uint32_t(2)); });
}
}
} }
double th_93857 = (0.003 + (0.021 * full_93854)); double w_93858 = 0.162; double h4_93859 = 0.108; double rot_93860 = 0.05;
(void)({ const Value t243029 = self; ({ const Value t243030[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t243029, NM(3752), SITE(159272), t243030, uint32_t(6)); }); });
Value face4_93861 = Value(function(w17762, "face4", 2, {Value(w_93858), Value(h4_93859), Value(rot_93860), self}, 2));
{ double z_93887 = 0.0;
for (; (z_93887 < th_93857); (void)(z_93887 = (z_93887 + 0.0022))) {
(void)({ const Value t243032[] = {Value(z_93887), ((z_93887 < 0.001) ? TX(15485) : TX(15486)), ((z_93887 < 0.001) ? Value(1.0) : TX(15487))}; call(face4_93861, undefined, t243032, uint32_t(3)); });
} }
double mouth_93862 = (num(({ const Value t243033[] = {t_93847, Value(0.25), Value(0.5)}; call(G.st2_4818, undefined, t243033, uint32_t(3)); })) * (on13_93846 ? 1.0 : 0.0));
if (((mouth_93862 > 0.01) && (out7_93852 < 50.0))) {
(void)({ const Value t243034 = self; ({ const Value t243035[] = {Value(1.0), Value((th_93857 * 0.6)), Value(function(w17765, "", 1, {Value(h4_93859), Value(mouth_93862), Value(rot_93860), self}, 2))}; invoke(t243034, NM(1198), SITE(159273), t243035, uint32_t(3)); }); });
}
(void)({ const Value t243036[] = {Value(th_93857), TX(15488)}; call(face4_93861, undefined, t243036, uint32_t(2)); });
(void)({ const Value t243037 = self; ({ const Value t243038[] = {Value(1.0), Value(th_93857), Value(function(w17768, "", 1, {Value(w_93858), Value(h4_93859), Value(mouth_93862), Value(rot_93860)}, 2))}; invoke(t243037, NM(1198), SITE(159274), t243038, uint32_t(3)); }); });
Value b_93863 = (on13_93846 ? ({ const Value t243039[] = {t_93847, Value(0.06), Value(0.3)}; call(G.st2_4818, undefined, t243039, uint32_t(3)); }) : Value(0.0));
if (less(b_93863, Value(1.0), 0)) {
{ Box* z_93893 = box(Value(0.0));
for (bool t243040 = false;; t243040 = true) { if (t243040) { z_93893 = box(z_93893->v); (void)(z_93893->v = add(z_93893->v, Value(0.004)));
 } if (!less(z_93893->v, Value((th_93857 + 0.001)), 2)) break;
(void)({ const Value t243041 = self; ({ const Value t243042[] = {Value(1.0), z_93893->v, Value(function(w17770, "", 1, {b_93863, Value(h4_93859), Value(reinterpret_cast<uint64_t>(z_93893), 0), Value(th_93857), Value(rot_93860)}, 2))}; invoke(t243041, NM(1198), SITE(159275), t243042, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t243043 = self; ({ const Value t243044[] = {Value(1.0), Value(0.001), Value(function(w17772, "", 1, {Value(w_93858)}, 2))}; invoke(t243043, NM(1198), SITE(159276), t243044, uint32_t(3)); }); });
}
if (on13_93846) {
{ Box* i_93898 = box(Value(0.0));
for (bool t243045 = false;; t243045 = true) { if (t243045) { i_93898 = box(i_93898->v); (i_93898->v = Value((num(i_93898->v) + 1.0)));
 } if (!less(i_93898->v, Value(50.0), 0)) break;
{
double u_93899 = (((num(t_93847) - num(f17757(num(i_93898->v)))) + FLY_93850) / FLY_93850);
if (((u_93899 <= 0.0) || (u_93899 >= 1.0))) {
continue;
}
double s2_93900 = double(i32((num(i_93898->v) / 10.0)) | i32(0.0)); const Value t243048 = listOf(({ const Value t243046 = self; ({ const Value t243047[] = {Value(s2_93900)}; invoke(t243046, NM(2680), SITE(159277), t243047, uint32_t(1)); }); })); Value X_93901 = element(t243048, 0.0); Value Y_93902 = element(t243048, 1.0); const Value t243049 = listOf(f17758(num(i_93898->v))); Value r_93903 = element(t243049, 0.0); Value uu_93904 = element(t243049, 1.0); Value vv_93905 = element(t243049, 2.0); const Value t243052 = listOf(({ const Value t243050 = self; ({ const Value t243051[] = {Value(1.0), Value(0.0), Value(((h4_93859 / 2.0) + 0.02)), Value(0.0)}; invoke(t243050, NM(794), SITE(159278), t243051, uint32_t(4)); }); })); Value X02_93906 = element(t243052, 0.0); Value Y02_93907 = element(t243052, 1.0); Value e_93908 = ({ const Value t243053[] = {Value(u_93899)}; call(G.ease23_4817, undefined, t243053, uint32_t(1)); }); double z_93909 = (((0.02 * (1.0 - u_93899)) + ((0.3 * u_93899) * (1.0 - u_93899))) + (Jmod(num(i_93898->v), 10.0) * 0.0011));
(void)({ const Value t243054 = self; ({ const Value t243055[] = {listed({({ const Value t243056[] = {X02_93906, X_93901, e_93908}; call(G.mix34_4816, undefined, t243056, uint32_t(3)); }), ({ const Value t243057[] = {Y02_93907, Y_93902, e_93908}; call(G.mix34_4816, undefined, t243057, uint32_t(3)); })}), Value(z_93909), Value(function(w17773, "", 1, {uu_93904, Value(u_93899), vv_93905, r_93903, Value(reinterpret_cast<uint64_t>(i_93898), 0), self}, 2))}; invoke(t243054, NM(1198), SITE(159279), t243055, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 153243
Value w17803(const Call& c) { (void)c;     Value a2_93995 = c[0]; Value b_93996 = c[1]; 
return Value(({ Value t243269 = element(a2_93995, 0.0); (num(t243269) - num(element(b_93996, 0.0))); }));
}
// grip 153585
Value w17852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94164 = c[0]; Value a2_94165 = c[1]; 
if (((({ double t243805 = (num(get(a2_94165, NM(33), SITE(159816))) - 0.156); (t243805 > G.TOP10_4849); }) || ({ Value t243806 = get(a2_94165, NM(0), SITE(159817)); less(t243806, Value((G.TIN5_4848 - 0.1)), 0); })) || ({ Value t243807 = get(a2_94165, NM(0), SITE(159818)); less(t243807, Value((G.TIN5_4848 + 0.1)), 1); }))) {
(void)({ const Value t243808 = self; ({ const Value t243809[] = {p_94164, a2_94165}; invoke(t243808, NM(1416), SITE(159819), t243809, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_94165, NM(474), SITE(159820)))), TX(1581))) {
{
(void)({ const Value t243810 = get(p_94164, NM(0), SITE(159821)); invoke(t243810, NM(54), SITE(159822), nullptr, uint32_t(0)); });
(void)({ const Value t243811 = get(p_94164, NM(0), SITE(159823)); invoke(t243811, NM(132), SITE(159824), nullptr, uint32_t(0)); });
(void)({ const Value t243812 = get(p_94164, NM(0), SITE(159825)); ({ const Value t243813[] = {Value((-1.0)), Value((G.TOP10_4849 + 0.004)), Value(4.0), Value(1.0)}; invoke(t243812, NM(227), SITE(159826), t243813, uint32_t(4)); }); });
(void)({ const Value t243814 = get(p_94164, NM(0), SITE(159827)); invoke(t243814, NM(254), SITE(159828), nullptr, uint32_t(0)); });
(void)({ const Value t243815 = self; ({ const Value t243816[] = {p_94164, a2_94165}; invoke(t243815, NM(1416), SITE(159829), t243816, uint32_t(2)); }); });
(void)({ const Value t243817 = get(p_94164, NM(0), SITE(159830)); invoke(t243817, NM(61), SITE(159831), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// back 154258
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value p_94591 = c[0]; 
(void)({ const Value t244771 = p_94591; ({ const Value t244772[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(3849), Value(0.0)}; invoke(t244771, NM(97), SITE(160323), t244772, uint32_t(6)); }); });
{ double i_94592 = 0.0;
for (; (i_94592 < 40.0); (i_94592 = (i_94592 + 1.0))) {
(void)({ const Value t244774 = p_94591; ({ const Value t244775[] = {Value((num(({ const Value t244776[] = {Value(1.0), Value(i_94592)}; call(G.hash_29, undefined, t244776, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t244777[] = {Value(2.0), Value(i_94592)}; call(G.hash_29, undefined, t244777, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t244778[] = {Value(3.0), Value(i_94592)}; call(G.hash_29, undefined, t244778, uint32_t(2)); })), Value(0.012), TX(15693), Value(0.0)}; invoke(t244774, NM(97), SITE(160324), t244775, uint32_t(6)); }); });
} }
(void)({ const Value t244779 = p_94591; ({ const Value t244780[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(3874)}; invoke(t244779, NM(97), SITE(160325), t244780, uint32_t(5)); }); });
for (Walk t244781(listed({listed({Value(0.9), TX(15694)}), listed({Value(0.76), TX(15694)}), listed({Value(0.62), TX(15694)}), listed({Value(0.48), TX(15695)}), listed({Value(0.34), TX(15696)})})); t244781.next();) { const Value t244782 = listOf(t244781.now()); Value y_94593 = element(t244782, 0.0); Value c2_94594 = element(t244782, 1.0);
{
(void)({ const Value t244783 = p_94591; ({ const Value t244784[] = {Value(9.6), Value((num(y_94593) - 0.06)), Value(0.27), Value(0.12), TX(15697), G.INK21_4886, Value(0.02)}; invoke(t244783, NM(97), SITE(160326), t244784, uint32_t(7)); }); });
(void)({ const Value t244785 = p_94591; ({ const Value t244786[] = {Value(9.67), y_94593, Value(0.04), c2_94594, Value(0.0)}; invoke(t244785, NM(80), SITE(160327), t244786, uint32_t(5)); }); });
(void)({ const Value t244787 = p_94591; ({ const Value t244788[] = {Value(9.8), y_94593, Value(0.04), c2_94594, Value(0.0)}; invoke(t244787, NM(80), SITE(160328), t244788, uint32_t(5)); }); });
}
}
return undefined;
}
// back 154619
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value p_94737 = c[0]; Value w_94738 = c[1]; Value h4_94739 = c[2]; 
return ({ const Value t245153[] = {p_94737, w_94738, h4_94739, made(SHAPE(2504), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_4910, undefined, t245153, uint32_t(4)); });
}
// function 154707
Value w18012(const Call& c) { (void)c;     Value p2_94779 = c[0]; 
(void)({ const Value t245249 = p2_94779; ({ const Value t245250[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(4844)}; invoke(t245249, NM(80), SITE(160523), t245250, uint32_t(4)); }); });
(void)({ const Value t245251 = p2_94779; ({ const Value t245252[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(13004), Value(0.035)}; invoke(t245251, NM(215), SITE(160524), t245252, uint32_t(3)); }); });
(void)({ const Value t245253 = p2_94779; ({ const Value t245254[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(13004)}; invoke(t245253, NM(97), SITE(160525), t245254, uint32_t(5)); }); });
(void)({ const Value t245255 = p2_94779; ({ const Value t245256[] = {Value((-0.3)), Value(0.03), Value(function(w18013, "", 1, {}, 2))}; invoke(t245255, NM(404), SITE(160526), t245256, uint32_t(3)); }); });
return undefined;
}
// function 155020
Value w18065(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94914 = c.fn->held_()[0];  Value p2_94915 = c[0]; 
return ({ const Value t245691[] = {p2_94915, made(SHAPE(787), {c2_94914})}; call(G.mug_3744, undefined, t245691, uint32_t(2)); });
}
// X 155300
Value w18115(const Call& c) { (void)c;   const Value P14_95040 = c.fn->held_()[0]; const double M6_95029 = num(c.fn->held_()[1]);  Value a2_95041 = c[0]; 
return Value(((num(a2_95041) - num(get(P14_95040, NM(37), SITE(160884)))) * M6_95029));
}
// function 155525
Value w18158(const Call& c) { (void)c;   const double id_95108 = num(c.fn->held_()[0]);  Value l_95112 = c[0]; 
return Value(equal(get(l_95112, NM(1), SITE(161181)), Value(id_95108)));
}
// play 155553
Value w18162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_95121 = ({ Value t246384; t246384 = ({ const Value t246385 = get(self, NM(469), SITE(161188)); if (t246385.none()) goto L246383; invoke(t246385, NM(200), SITE(161189), nullptr, uint32_t(0)); }); L246383: t246384; });
if (!truthy(({ Value t246387; t246387 = ({ const Value t246388 = get(self, NM(469), SITE(161190)); if (t246388.none()) goto L246386; lengthOf(t246388, SITE(161191)); }); L246386: t246387; }))) {
(void)({ const Value t246389 = null; set(self, NM(469), t246389, SITE(161192)); t246389; });
}
if (truthy(({ const Value t246390 = f3_95121; !truthy(t246390) ? t246390 : Value(!truthy(get(get(self, NM(290), SITE(161193)), NM(919), SITE(161194)))); }))) {
(void)({ const Value t246391 = get(self, NM(484), SITE(161195)); ({ const Value t246392[] = {f3_95121, Value(function(w18163, "", 0, {self}, 2))}; invoke(t246391, NM(425), SITE(161196), t246392, uint32_t(2)); }); });
}
return undefined;
}
// function 155772
Value w18196(const Call& c) { (void)c;     Value c2_95191 = c[0]; 
return Value(!truthy(get(c2_95191, NM(1818), SITE(161651))));
}
// main 155802
Value w18208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95216 = c[0]; Value t246808 = c[1]; if (t246808.undef()) t246808 = TX(26); Value small9_95217 = t246808; 
if (!truthy(c2_95216)) {
return TX(26);
}
double n3_95218 = (num(({ const Value t246809 = get(self, NM(83), SITE(161703)); ({ const Value t246810[] = {c2_95216}; invoke(t246809, NM(5), SITE(161704), t246810, uint32_t(1)); }); })) - 1.0);
return glue({TX(15965), Value(n3_95218), TX(13413), (truthy(get(c2_95216, NM(820), SITE(161705))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t246811[] = {get(c2_95216, NM(1844), SITE(161706))}; call(G.h3_4931, undefined, t246811, uint32_t(1)); }), (truthy(({ const Value t246813[] = {c2_95216}; call(G.sum4_4934, undefined, t246813, uint32_t(1)); })) ? glue({TX(15966), ({ const Value t246812[] = {c2_95216}; call(G.sum4_4934, undefined, t246812, uint32_t(1)); }), TX(4413)}) : TX(26)), (truthy(({ const Value t246816 = get(c2_95216, NM(820), SITE(161708)); truthy(t246816) ? t246816 : small9_95217; })) ? glue({TX(15913), ({ const Value t246814[] = {({ const Value t246815 = get(c2_95216, NM(820), SITE(161707)); truthy(t246815) ? t246815 : small9_95217; })}; call(G.h3_4931, undefined, t246814, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)});
}
// function 155825
Value w18223(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95245 = c[0]; 
return ({ const Value t246959 = self; ({ const Value t246960[] = {c2_95245}; invoke(t246959, NM(1345), SITE(161857), t246960, uint32_t(1)); }); });
}
// function 155926
Value w18270(const Call& c) { Globals& G = *now_; (void)c;     Value x_95361 = c[0]; 
return glue({TX(16078), (truthy(get(x_95361, NM(1940), SITE(162133))) ? TX(16079) : TX(26)), TX(4409), ({ const Value t247251[] = {get(x_95361, NM(93), SITE(162134))}; call(G.h3_4931, undefined, t247251, uint32_t(1)); }), TX(4446)});
}
// function 156204
Value w18324(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247584 = G.fresh3_4980; invoke(t247584, NM(2270), SITE(162495), nullptr, uint32_t(0)); });
}
// oldBest 156293
Value w18333(const Call& c) { Globals& G = *now_; (void)c;     Value i_95451 = c[0]; 
return ({ const Value t247600 = G.store4_3934; ({ const Value t247601[] = {({ const Value t247602[] = {i_95451, TX(16144)}; call(G.bestKey_4968, undefined, t247602, uint32_t(2)); }), null}; invoke(t247600, NM(147), SITE(162522), t247601, uint32_t(2)); }); });
}
// boxNow 156721
Value w18356(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(988), SITE(162762)), TX(15)) ? ({ const Value t247908 = get(G.S36_4966, NM(2229), SITE(162757)); truthy(t247908) ? t247908 : Value(Jmax(1.0, num(get(get(G.S36_4966, NM(2184), SITE(162758)), NM(204), SITE(162759))))); }) : get(get(G.S36_4966, NM(2184), SITE(162760)), NM(204), SITE(162761)));
}
// rules 157346
Value w18519(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95656 = get(({ Value t248635 = G.LEVELS3_3519; element(t248635, get(G.S36_4966, NM(395), SITE(163470))); }), NM(150), SITE(163471));
return ({ const Value t248638 = ({ const Value t248636 = global(NM(2), SITE(163472)); ({ const Value t248637[] = {l_95656}; invoke(t248636, NM(415), SITE(163473), t248637, uint32_t(1)); }); }); ({ const Value t248639[] = {Value(function(w18520, "", 1, {l_95656}, 2))}; invoke(t248638, NM(268), SITE(163474), t248639, uint32_t(1)); }); });
}
// function 157371
Value w18537(const Call& c) { Globals& G = *now_; (void)c;     Value e_95667 = c[0]; 
Value k_95668 = get(get(get(e_95667, NM(3299), SITE(163558)), NM(2224), SITE(163559)), NM(81), SITE(163560));
if (!truthy(k_95668)) {
return undefined;
}
Value v_95669 = ({ const Value t248707[] = {get(e_95667, NM(3299), SITE(163561))}; call(G.worth2_5126, undefined, t248707, uint32_t(1)); });
if (truthy(({ const Value t248708 = k_95668; ({ const Value t248709[] = {TX(16571)}; invoke(t248708, NM(325), SITE(163562), t248709, uint32_t(1)); }); }))) {
{
if (equal(k_95668, TX(16350))) {
(void)({ Value t248712 = G.tour_5129; ({ const Value t248711 = add(Value((std::floor((num(({ const Value t248710 = get(G.tour_5129, NM(68), SITE(163563)); truthy(t248710) ? t248710 : Value(0.0); })) / 24.0)) * 24.0)), v_95669); set(t248712, NM(68), t248711, SITE(163564)); t248711; }); });
} else {
(void)({ const Value t248713 = G.tour_5129; ({ const Value t248714[] = {({ const Value t248715 = k_95668; ({ const Value t248716[] = {Value(4.0)}; invoke(t248715, NM(187), SITE(163565), t248716, uint32_t(1)); }); }), v_95669}; invoke(t248713, NM(421), SITE(163566), t248714, uint32_t(2)); }); });
}
return call(G.labels_5127, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_95668, TX(4683))) {
{
(void)({ const Value t248717 = v_95669; set(G.S36_4966, NM(2189), t248717, SITE(163567)); t248717; });
(void)({ const Value t248718 = G.store4_3934; ({ const Value t248719[] = {TX(4683), v_95669}; invoke(t248718, NM(150), SITE(163568), t248719, uint32_t(2)); }); });
}
} else {
if (equal(k_95668, TX(17))) {
{
(void)({ const Value t248720 = G.store4_3934; ({ const Value t248721[] = {add(TX(13431), get(G.S36_4966, NM(78), SITE(163569))), ({ Obj* t248722 = object(2); copyInto(t248722, ({ const Value t248723 = G.store4_3934; ({ const Value t248724[] = {add(TX(13431), get(G.S36_4966, NM(78), SITE(163570))), Value(object())}; invoke(t248723, NM(147), SITE(163571), t248724, uint32_t(2)); }); })); t248722->put(NM(414), Value(Jmax(0.1, num(v_95669)))); Value{t248722}; })}; invoke(t248720, NM(150), SITE(163572), t248721, uint32_t(2)); }); });
(void)({ const double t248725 = Jmax(0.1, num(v_95669)); set(get(get(G.S36_4966, NM(898), SITE(163573)), NM(1983), SITE(163574)), NM(414), Value(t248725), SITE(163575)); t248725; });
(void)({ const Value t248726 = G.host3_4947; ({ const Value t248727[] = {TX(2552), made(SHAPE(946), {Value(13.0), Value(Jmax(0.1, num(v_95669)))})}; invoke(t248726, NM(2174), SITE(163576), t248727, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t248728 = v_95669; put(get(G.S36_4966, NM(557), SITE(163577)), k_95668, t248728); t248728; });
(void)({ const Value t248729 = G.store4_3934; ({ const Value t248730[] = {TX(2232), get(G.S36_4966, NM(557), SITE(163578))}; invoke(t248729, NM(150), SITE(163579), t248730, uint32_t(2)); }); });
}
}
}
if (!equal(k_95668, TX(17))) {
(void)f5373();
}
(void)call(G.labels_5127, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157957
Value w18645(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249165 = G.host3_4947; ({ const Value t249166[] = {TX(2806)}; invoke(t249165, NM(2174), SITE(163924), t249166, uint32_t(1)); }); });
}
// higher 158151
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value t_95776 = c[0]; Value am_95777 = c[1]; 
return (less(get(t_95776, NM(57), SITE(164019)), Value(0.0), 0) ? TX(16638) : (truthy(am_95777) ? TX(14278) : (equal(get(t_95776, NM(57), SITE(164018)), Value(0.0)) ? TX(16640) : (truthy(call(G.pro_5011, undefined, nullptr, uint32_t(0))) ? TX(16641) : TX(16532)))));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w87, "leafwork.js:41 function"},
{(const void*)w152, "waterface.js:47 function"},
{(const void*)w180, "germanchurches.js:51 function"},
{(const void*)f193, "alpsview.js:10 flag"},
{(const void*)f352, "road.js:162 chapter2"},
{(const void*)f448, "roaddrivers.js:72 driver"},
{(const void*)w499, "figure.js:190 pouch"},
{(const void*)f634, "fauna.js:280 edge5"},
{(const void*)w694, "stationroom.js:15 function"},
{(const void*)w734, "roadstop.js:29 function"},
{(const void*)f769, "restplace.js:20 at11"},
{(const void*)w786, "restplace.js:40 function"},
{(const void*)w842, "stationlocal.js:60 function"},
{(const void*)w846, "stationlocal.js:61 function"},
{(const void*)w894, "stationlocal.js:92 function"},
{(const void*)g1090, "stationwild.js:39 function"}, {(const void*)w1090, "stationwild.js:39 function"},
{(const void*)w1192, "stationrest.js:54 function"},
{(const void*)w1237, "stationrest.js:71 function"},
{(const void*)g1256, "stationmoonrest.js:17 function"}, {(const void*)w1256, "stationmoonrest.js:17 function"},
{(const void*)g1370, "stationmoon.js:32 function"}, {(const void*)w1370, "stationmoon.js:32 function"},
{(const void*)w1468, "bodylight.js:30 function"},
{(const void*)w1549, "carart.js:1299 function"},
{(const void*)f1590, "carart.js:1395 rimOf"},
{(const void*)w1598, "carart.js:1411 function"},
{(const void*)f1709, "roadpaint.js:62 midOf"},
{(const void*)w1754, "roadpaint.js:93 function"},
{(const void*)f1857, "light.js:170 paintSky"},
{(const void*)f1895, "roadview.js:311 H5"},
{(const void*)f1901, "roadview.js:318 parcels"},
{(const void*)w1958, "roadview.js:411 function"},
{(const void*)f1995, "roadview.js:487 stroll2"}, {(const void*)w1995, "roadview.js:487 stroll2"},
{(const void*)f2021, "roadview.js:560 zf"}, {(const void*)w2021, "roadview.js:560 zf"},
{(const void*)f2114, "roadview.js:162 tone3"}, {(const void*)w2114, "roadview.js:162 tone3"},
{(const void*)w2189, "roadview.js:650 function"},
{(const void*)w2261, "nevadaview.js:75 function"},
{(const void*)f2279, "nevadaview.js:122 at11"},
{(const void*)f2323, "nevadaland.js:54 r"},
{(const void*)f2334, "nevadaland.js:66 r"},
{(const void*)w2430, "nevadacity.js:155 function"},
{(const void*)f2504, "africaview.js:130 G14"},
{(const void*)f2507, "africaview.js:139 y"},
{(const void*)w2714, "africaplaces.js:93 function"},
{(const void*)w2724, "africaplaces.js:104 function"},
{(const void*)f2766, "floridaview.js:301 dress2"}, {(const void*)w2766, "floridaview.js:301 dress2"},
{(const void*)f2813, "floridaplaces.js:79 ground4"},
{(const void*)f2821, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2821, "floridaplaces.js:102 spanishhouse"},
{(const void*)w2856, "moonlock.js:42 has"},
{(const void*)f2876, "moontown.js:136 scene"},
{(const void*)w2986, "mooncity.js:129 function"},
{(const void*)f3009, "mooncity.js:172 garden"},
{(const void*)f3029, "mooncity.js:186 molten"},
{(const void*)w3088, "moonsky.js:16 function"},
{(const void*)f3099, "moonsky.js:39 earth"},
{(const void*)f3112, "moonsky.js:85 flash2"},
{(const void*)f3172, "dreamview.js:16 suit"},
{(const void*)f3260, "japankit.js:175 h4"},
{(const void*)w3328, "japantokyo.js:160 function"},
{(const void*)f3338, "japantokyo.js:169 deck"},
{(const void*)f3478, "japanlittles.js:41 strollers"},
{(const void*)w3502, "mould.js:19 fill"},
{(const void*)w3525, "gallery.js:17 function"},
{(const void*)w3609, "form3.js:125 function"},
{(const void*)w3696, "houses.js:13 function"},
{(const void*)f3709, "houses.js:26 afar"},
{(const void*)f3786, "meet.js:17 slab2"},
{(const void*)f3796, "meet.js:60 feet"}, {(const void*)w3796, "meet.js:60 feet"},
{(const void*)f3828, "skin.js:18 px3"},
{(const void*)f3858, "solid.js:7 sideOf"},
{(const void*)f3879, "solid.js:19 f3"},
{(const void*)f3954, "solid.js:71 sheetOf2"},
{(const void*)w3982, "solid.js:85 function"},
{(const void*)f4015, "solid.js:121 see3"},
{(const void*)w4027, "traffic.js:27 function"},
{(const void*)w4145, "shopwrecks.js:30 function"},
{(const void*)f4301, "builder.js:15 target"},
{(const void*)w4328, "builder.js:46 function"},
{(const void*)w4394, "career.js:263 function"},
{(const void*)f4402, "career.js:326 roadJob"},
{(const void*)w4422, "career.js:345 function"},
{(const void*)f4497, "career.js:675 pairOff"},
{(const void*)w4540, "career.js:805 function"},
{(const void*)w4642, "shoprudy.js:36 function"},
{(const void*)w4653, "shoprudy.js:39 function"},
{(const void*)f4660, "shoprudy.js:43 frame3"},
{(const void*)w4844, "shopdrive.js:47 function"},
{(const void*)w4983, "shopshed.js:171 view"},
{(const void*)f5069, "shopshed.js:267 caught"}, {(const void*)w5069, "shopshed.js:267 caught"},
{(const void*)w5158, "shopacts.js:46 at"},
{(const void*)w5193, "shopacts.js:91 function"},
{(const void*)w5306, "shopbig.js:15 view"},
{(const void*)f5417, "main.js:397 placeOn"},
{(const void*)f5422, "main.js:439 bare5"},
{(const void*)w5441, "shim.js:2 contains"},
{(const void*)w5648, "draw.js:166 function"},
{(const void*)f5700, "dials2.js:13 speedo"},
{(const void*)w5760, "dials2.js:176 function"},
{(const void*)w5771, "dials2.js:203 back"},
{(const void*)w5931, "dials.js:121 back"},
{(const void*)w5950, "dials.js:164 max"},
{(const void*)w5986, "dials.js:266 max"},
{(const void*)w6135, "trains.js:15 gateAt"},
{(const void*)w6182, "form.js:43 roundRect"},
{(const void*)w6311, "germanydom.js:10 arches"},
{(const void*)f6354, "germanydom.js:81 at11"},
{(const void*)f6389, "alpsview.js:51 p"},
{(const void*)w6431, "alpsview.js:124 stags"},
{(const void*)w6444, "alpsview.js:138 snowman"},
{(const void*)w6490, "germanysights.js:42 containers"},
{(const void*)w6584, "germanyland.js:38 slab"},
{(const void*)w6641, "germanyregions.js:7 snowless"},
{(const void*)w6656, "germanyregions.js:38 species"},
{(const void*)w6727, "germanylittles.js:109 roadworks"},
{(const void*)w6848, "roadfast.js:20 function"},
{(const void*)w6971, "roadhand.js:38 when"},
{(const void*)w6980, "roadhand.js:59 do"},
{(const void*)w7010, "traffic.js:24 function"},
{(const void*)w7090, "figure.js:54 dance"},
{(const void*)w7211, "wildkin.js:92 function"},
{(const void*)w7219, "wildkin.js:139 hare"},
{(const void*)w7248, "roadside.js:48 function"},
{(const void*)w7349, "roadstop.js:73 flat"},
{(const void*)w7465, "stationrest.js:32 function"},
{(const void*)g7497, "stationplays.js:82 function"}, {(const void*)w7497, "stationplays.js:82 function"},
{(const void*)g7622, "stationlife.js:99 until"}, {(const void*)w7622, "stationlife.js:99 until"},
{(const void*)w7638, "stationlife.js:105 start"},
{(const void*)w7741, "stationlife.js:226 clothes"},
{(const void*)f7746, "stationlife.js:239 Y"}, {(const void*)w7746, "stationlife.js:239 Y"},
{(const void*)w7798, "stationlife.js:257 trolley"},
{(const void*)w7827, "roadsky.js:51 draw"},
{(const void*)w7902, "paint.js:77 draw"},
{(const void*)w7912, "paint.js:83 draw"},
{(const void*)w7916, "paint.js:89 function"},
{(const void*)w8024, "roadage.js:59 function"},
{(const void*)w8047, "roadage.js:90 free4"},
{(const void*)w8230, "weather.js:134 floods"},
{(const void*)f8283, "wild.js:83 put5"},
{(const void*)w8312, "wild.js:139 function"},
{(const void*)w8333, "weatherview.js:39 bend"},
{(const void*)w8440, "stills.js:32 fill"},
{(const void*)f8459, "roadview.js:80 seen2"},
{(const void*)w8460, "roadview.js:84 at"},
{(const void*)w8464, "roadview.js:92 crown"},
{(const void*)w8471, "roadview.js:99 poplar"},
{(const void*)w8496, "roadview.js:124 function"},
{(const void*)w8548, "alpssights.js:71 penstock"},
{(const void*)w8564, "alpssights.js:100 cliffabbey"},
{(const void*)w8700, "alpslittles.js:4 warm5"},
{(const void*)w8714, "alpslittles.js:25 washing"},
{(const void*)w8744, "alpslittles.js:72 flock"},
{(const void*)w9003, "nevadaland.js:139 function"},
{(const void*)f9217, "nevadalittles.js:9 L2"},
{(const void*)w9222, "nevadalittles.js:12 snowy6"},
{(const void*)w9324, "nevadalittles.js:135 guardpost"},
{(const void*)w9327, "nevadalittles.js:138 function"},
{(const void*)w9358, "nevadalittles.js:176 beehives"},
{(const void*)w9412, "nevadacity.js:88 rimpoint"},
{(const void*)w9461, "africaplants.js:11 round6"},
{(const void*)w9463, "africaplants.js:14 function"},
{(const void*)w9538, "africalittles.js:24 parasol"},
{(const void*)w9661, "africaview.js:30 function"},
{(const void*)w9809, "africamarket.js:41 oranges"},
{(const void*)w9953, "asiaview.js:316 dogs"},
{(const void*)w10096, "asiaplaces.js:235 oxcart"},
{(const void*)w10156, "africaplaces.js:134 function"},
{(const void*)w10203, "africaplaces.js:186 woolstore"},
{(const void*)w10218, "africaplaces.js:209 caravan"},
{(const void*)w10297, "africa.js:155 species"},
{(const void*)w10381, "asia.js:5 fair"},
{(const void*)w10702, "floridaplaces.js:197 at11"},
{(const void*)w10721, "floridaplaces.js:209 function"},
{(const void*)w10723, "floridaplaces.js:209 function"},
{(const void*)w10774, "floridaplaces.js:264 birdwatchers"},
{(const void*)w10835, "floridacity.js:60 function"},
{(const void*)w11023, "moontown.js:45 market"},
{(const void*)w11034, "moontown.js:58 hoop"},
{(const void*)w11044, "moontown.js:66 function"},
{(const void*)f11205, "moonlockview.js:73 p"}, {(const void*)w11205, "moonlockview.js:73 p"},
{(const void*)w11214, "moonlockview.js:118 paint"},
{(const void*)w11219, "moonlockview.js:123 paint"},
{(const void*)w11270, "moonstation.js:68 lampsUnder"},
{(const void*)w11326, "dreamview.js:120 ropeway"},
{(const void*)w11350, "dreamview.js:159 suitrack"},
{(const void*)w11536, "japansights.js:26 face2"},
{(const void*)w11849, "stamps.js:11 constructor"},
{(const void*)w11936, "rails.js:72 lamp8"},
{(const void*)w11977, "close.js:17 function"},
{(const void*)w11990, "close.js:26 function"},
{(const void*)w12040, "moon.js:62 MOUTH"},
{(const void*)w12198, "moon.js:150 o"},
{(const void*)w12276, "form3.js:10 inside6"},
{(const void*)w12354, "loose.js:41 clear"},
{(const void*)f12564, "scene.js:236 at11"},
{(const void*)w12576, "scene.js:247 greats"},
{(const void*)w12592, "sky.js:38 function"},
{(const void*)w12623, "pen.js:25 g"},
{(const void*)w12673, "traffic.js:40 ears2"},
{(const void*)w12694, "traffic.js:101 back"},
{(const void*)w12742, "traffic.js:208 discs"},
{(const void*)w12898, "traffic.js:469 face"},
{(const void*)w12914, "traffic.js:493 function"},
{(const void*)w13032, "traffic.js:673 first"},
{(const void*)w13150, "young.js:31 function"},
{(const void*)w13327, "icons.js:42 arc"},
{(const void*)w13343, "icons.js:273 front"},
{(const void*)w13462, "cars2.js:191 dash"},
{(const void*)w13523, "hoods.js:29 draw"},
{(const void*)w13580, "ends.js:4 hex6"},
{(const void*)w13587, "maker.js:5 constructor"},
{(const void*)w13645, "ride.js:1 Ride"},
{(const void*)w13648, "herd.js:6 beat"},
{(const void*)w13673, "moonview.js:17 wagon"},
{(const void*)f13765, "others.js:61 P14"}, {(const void*)w13765, "others.js:61 P14"},
{(const void*)w13788, "view.js:8 peek"},
{(const void*)w13882, "clocks.js:42 num"},
{(const void*)w13994, "room.js:36 function"},
{(const void*)w14000, "room.js:45 function"},
{(const void*)w14060, "eight.js:74 after"},
{(const void*)w14088, "cars3.js:14 door"},
{(const void*)w14129, "cab.js:31 tone"},
{(const void*)w14215, "shopthings.js:1 jacket"},
{(const void*)w14246, "shopthings.js:22 in"},
{(const void*)w14363, "shopwrecks.js:66 function"},
{(const void*)w14391, "shopwrecks.js:107 packed"},
{(const void*)w14452, "scene.js:159 script"},
{(const void*)w14530, "scene.js:494 camera"},
{(const void*)w14545, "scene.js:557 piece"},
{(const void*)w14556, "scene.js:591 function"},
{(const void*)w14761, "garage.js:59 function"},
{(const void*)w14810, "crowd.js:99 function"},
{(const void*)w14882, "crowd.js:278 function"},
{(const void*)w14898, "surroundlife.js:6 up3"},
{(const void*)w14904, "surroundlife.js:9 airy"},
{(const void*)w14958, "surroundlife.js:67 function"},
{(const void*)w15120, "surroundlife.js:211 function"},
{(const void*)w15136, "surround.js:44 function"},
{(const void*)w15314, "surround.js:238 murmur"},
{(const void*)w15471, "radio.js:30 gain"},
{(const void*)w15573, "stage.js:74 best"},
{(const void*)f15590, "stage.js:115 nm"},
{(const void*)w15662, "roaddock.js:21 function"},
{(const void*)w15875, "career.js:196 odoCurve"},
{(const void*)w15947, "career.js:394 shownPace"},
{(const void*)w15995, "career.js:455 ok"},
{(const void*)w16011, "career.js:459 text"},
{(const void*)w16054, "career.js:515 function"},
{(const void*)w16163, "career.js:749 gapText"},
{(const void*)w16173, "career.js:833 function"},
{(const void*)w16335, "careerrun.js:30 function"},
{(const void*)w16417, "shoprudy.js:69 function"},
{(const void*)w16422, "shoprudy.js:71 function"},
{(const void*)w16682, "shopollie.js:182 function"},
{(const void*)w16708, "shopollie.js:192 function"},
{(const void*)w16764, "shopdrive.js:58 function"},
{(const void*)w16812, "shophome.js:29 function"},
{(const void*)w16835, "shophome.js:81 function"},
{(const void*)w16895, "shophome.js:134 at"},
{(const void*)w17009, "shopshed.js:102 function"},
{(const void*)w17079, "shopacts.js:169 half4"},
{(const void*)w17178, "shoplife.js:40 function"},
{(const void*)w17202, "shoplife.js:48 at"},
{(const void*)w17239, "shopvoice.js:34 gain"},
{(const void*)g17244, "shopvoice.js:45 take"}, {(const void*)w17244, "shopvoice.js:45 take"},
{(const void*)w17299, "shopsound.js:58 function"},
{(const void*)w17372, "shop.js:86 function"},
{(const void*)w17389, "shop.js:98 function"},
{(const void*)w17488, "shopdeal.js:55 function"},
{(const void*)w17523, "shopbig.js:48 function"},
{(const void*)w17612, "firstplaces.js:79 function"},
{(const void*)f17651, "firstplaces.js:135 wheel5"},
{(const void*)f17655, "firstplaces.js:144 shop2"},
{(const void*)w17668, "firstplaces.js:163 function"},
{(const void*)w17745, "firstevening.js:162 shadow"},
{(const void*)w17755, "firstevening.js:172 notes"},
{(const void*)w17803, "tin.js:43 function"},
{(const void*)w17852, "tin.js:115 grip"},
{(const void*)w17934, "weekcard.js:74 back"},
{(const void*)w17995, "weekcard.js:117 back"},
{(const void*)w18012, "weekcard.js:128 function"},
{(const void*)w18065, "weekcard.js:166 function"},
{(const void*)w18115, "weekcard.js:202 X"},
{(const void*)w18158, "careerview.js:91 function"},
{(const void*)w18162, "careerview.js:100 play"},
{(const void*)w18196, "careerview.js:144 function"},
{(const void*)w18208, "careerview.js:159 main"},
{(const void*)w18223, "careerview.js:173 function"},
{(const void*)w18270, "careerview.js:227 function"},
{(const void*)w18324, "main.js:79 function"},
{(const void*)w18333, "main.js:103 oldBest"},
{(const void*)w18356, "main.js:204 boxNow"},
{(const void*)w18519, "main.js:337 rules"},
{(const void*)w18537, "main.js:350 function"},
{(const void*)w18645, "main.js:429 function"},
{(const void*)w18669, "main.js:467 higher"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
