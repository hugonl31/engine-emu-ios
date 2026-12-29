#include "game.hpp"
// function 8105
Value w87(const Call& c) { (void)c;   const Value o_6863 = c.fn->held_()[0]; const double w_6861 = num(c.fn->held_()[1]);  Value p_6864 = c[0]; 
return listed({({ Value t866 = element(p_6864, 0.0); add(t866, Value((((truthy(o_6863) ? 1.0 : (-1.0)) * w_6861) * 2.2))); }), element(p_6864, 1.0)});
}
// function 9801
Value w158(const Call& c) { (void)c;     Value R3_7555 = c[0]; 
return Value((truthy(get(R3_7555, NM(17), SITE(1426))) ? 1.0 : 0.0));
}
// level_ 16670
double f260(Value a2_8426, Value b_8427, Box* REG_8278) { 
return (truthy(({ const Value t4239 = f310(a2_8426, TX(174), REG_8278); truthy(t4239) ? t4239 : f310(b_8427, TX(174), REG_8278); })) ? 0.0 : 0.012);
}
// at11 17122
Value f309(Value s2_8635, Value t_8636, Box* find_8315, Box* sky2_8330, Box* windAt_8333, Box* land_8277, Box* self2_8341, Box* here3_8314, Box* seed2_8275, Box* of2_8329, Box* day0_8283, Box* journeys9_8285, Box* JOURNEYS_8279, Box* N8_8293, Box* chapters_8287, Box* build7_8311, Box* blend3_8319, Box* REG_8278, Box* EDGE4_8318) { Globals& G = *now_; if (missing(t_8636)) t_8636 = Value(12.0); 
Value c2_8637 = f353(s2_8635, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); double x_8638 = (num(s2_8635) - num(get(c2_8637, NM(324), SITE(2844)))); const Value t4440 = listOf(({ const Value t4438 = c2_8637; ({ const Value t4439[] = {Value(x_8638)}; invoke(t4438, NM(401), SITE(2845), t4439, uint32_t(1)); }); })); Value h4_8639 = element(t4440, 0.0); Value g_8640 = element(t4440, 1.0); Value bend22_8641 = element(t4440, 2.0); const Value t4443 = listOf(({ const Value t4441 = c2_8637; ({ const Value t4442[] = {Value(x_8638)}; invoke(t4441, NM(411), SITE(2846), t4442, uint32_t(1)); }); })); Value k_8642 = element(t4443, 0.0); Value psi_8643 = element(t4443, 1.0); Value w_8644 = f369(s2_8635, t_8636, seed2_8275, of2_8329, day0_8283, blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, N8_8293, chapters_8287, build7_8311); double T4_8645 = f373(s2_8635, h4_8639, t_8636, w_8644, day0_8283, of2_8329, land_8277, blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); double p_8646 = f377(h4_8639); const Value t4444 = listOf(f378(s2_8635, t_8636, of2_8329, seed2_8275, blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, N8_8293, chapters_8287, build7_8311)); Value w10_8647 = element(t4444, 0.0); Value dir_8648 = element(t4444, 1.0); Value tun_8649 = f380(c2_8637, TX(42), s2_8635); Value top2_8650 = f354(get(c2_8637, NM(438), SITE(2847)), x_8638); bool snow2_8651 = (less(get(w_8644, NM(69), SITE(2848)), Value(0.0), 1) && (T4_8645 < 1.2));
Value o_8652 = made(SHAPE(57), {s2_8635, h4_8639, g_8640, bend22_8641, k_8642, psi_8643, get(c2_8637, NM(67), SITE(2849)), get(get(c2_8637, NM(65), SITE(2850)), NM(18), SITE(2851)), get(c2_8637, NM(386), SITE(2852)), get(f354(get(c2_8637, NM(448), SITE(2853)), x_8638), NM(141), SITE(2854)), (truthy(tun_8649) ? TX(6) : get(top2_8650, NM(18), SITE(2855))), ((!truthy(tun_8649) && equal(get(top2_8650, NM(20), SITE(2858)), TX(9))) ? Value((Jround((num(({ Value t4445 = get(c2_8637, NM(324), SITE(2856)); add(t4445, get(top2_8650, NM(0), SITE(2857))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_8649) ? TX(6) : ({ const Value t4446 = get(top2_8650, NM(20), SITE(2859)); truthy(t4446) ? t4446 : (equal(get(top2_8650, NM(18), SITE(2860)), TX(180)) ? TX(5) : TX(6)); })), get(top2_8650, NM(19), SITE(2861)), tun_8649, f380(c2_8637, TX(43), s2_8635), f380(c2_8637, TX(41), s2_8635), f380(c2_8637, TX(97), s2_8635), Value(T4_8645), Value(p_8646), Value((p_8646 / (287.05 * (T4_8645 + 273.15)))), (truthy(tun_8649) ? Value(0.0) : get(w_8644, NM(463), SITE(2862))), (truthy(tun_8649) ? Value(0.0) : get(w_8644, NM(69), SITE(2863))), Value(snow2_8651), get(w_8644, NM(159), SITE(2864)), get(w_8644, NM(337), SITE(2865)), Value((truthy(tun_8649) ? 0.0 : ({ double t4448 = ((-num(w10_8647)) * 0.72); (t4448 * std::cos(({ double t4447 = (num(dir_8648) - num(psi_8643)); (t4447 + G.PI2_513); }))); }))), w10_8647, (snow2_8651 ? ({ const Value t4449[] = {Value(9000.0), Value(2600.0), get(w_8644, NM(69), SITE(2866))}; call(G.mix_26, undefined, t4449, uint32_t(3)); }) : ({ const Value t4450[] = {Value((42000.0 * std::exp(({ double t4452 = ((-2.6) * num(get(w_8644, NM(337), SITE(2867)))); (t4452 * num(({ const Value t4451 = get(land_8277->v, NM(464), SITE(2868)); !t4451.none() ? t4451 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_8644, NM(337), SITE(2869)))))), get(w_8644, NM(69), SITE(2870))}; call(G.mix_26, undefined, t4450, uint32_t(3)); }))});
if (truthy(get(self2_8341->v, NM(465), SITE(2871)))) {
{
(void)({ const Value t4453 = get(w_8644, NM(69), SITE(2872)); set(o_8652, NM(466), t4453, SITE(2873)); t4453; });
(void)({ const Value t4454 = get(w_8644, NM(463), SITE(2874)); set(o_8652, NM(467), t4454, SITE(2875)); t4454; });
(void)({ const Value t4455 = self2_8341->v; ({ const Value t4456[] = {o_8652, s2_8635, t_8636}; invoke(t4455, NM(465), SITE(2876), t4456, uint32_t(3)); }); });
}
}
(void)({ Value t4458; t4458 = ({ const Value t4459 = land_8277->v; const Value t4460 = get(t4459, NM(468), SITE(2877)); if (t4460.none()) goto L4457; ({ const Value t4461[] = {o_8652, self2_8341->v, s2_8635, t_8636}; call(t4460, t4459, t4461, uint32_t(4)); }); }); L4457: t4458; });
return o_8652;
}
Value w309(const Call& c) { (void)c; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_8330 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_8333 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8277 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_8341 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of2_8329 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_8283 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend3_8319 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE4_8318 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f309(c[0], c[1], find_8315, sky2_8330, windAt_8333, land_8277, self2_8341, here3_8314, seed2_8275, of2_8329, day0_8283, journeys9_8285, JOURNEYS_8279, N8_8293, chapters_8287, build7_8311, blend3_8319, REG_8278, EDGE4_8318)); }
// nameOf2 16624
Value f340(Value t_8729) { Globals& G = *now_; 
return ({ const Value t4578 = element(G.SAME_248, t_8729); truthy(t4578) ? t4578 : t_8729; });
}
// function 17224
Value w399(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_8929 = c.fn->held_()[0]; const Value E2_8930 = c.fn->held_()[1]; const double e_8921 = num(c.fn->held_()[2]); const double lst_8924 = num(c.fn->held_()[3]); const double lat2_8904 = num(c.fn->held_()[4]);  const Value t4808 = listOf(c[0]); Value name_8943 = element(t4808, 0.0); Value col_8944 = element(t4808, 1.0); Value mag_8945 = element(t4808, 2.0); Value o_8946 = tail(t4808, 3); 
Value p_8947 = ({ const Value t4809[] = {o_8946}; call(orbit_8929, undefined, t4809, uint32_t(1)); }); double x_8948 = ({ Value t4810 = element(p_8947, 0.0); (num(t4810) - num(element(E2_8930, 0.0))); }); double y__8949 = ({ Value t4811 = element(p_8947, 1.0); (num(t4811) - num(element(E2_8930, 1.0))); }); Value z_8950 = element(p_8947, 2.0); double far6_8951 = Jhypot({x_8948, y__8949, num(z_8950)}); double l_8952 = std::atan2(y__8949, x_8948); double b_8953 = std::asin((num(z_8950) / far6_8951)); double pr_8954 = std::atan2(((std::sin(l_8952) * std::cos(e_8921)) - (std::tan(b_8953) * std::sin(e_8921))), std::cos(l_8952)); double pd_8955 = std::asin(((std::sin(b_8953) * std::cos(e_8921)) + ((std::cos(b_8953) * std::sin(e_8921)) * std::sin(l_8952))));
return ({ Obj* t4812 = object(4); t4812->put(NM(18), name_8943); t4812->put(NM(199), col_8944); t4812->put(NM(491), (equal(name_8943, TX(188)) ? mag_8945 : add(mag_8945, Value((5.0 * std::log10((num(element(p_8947, 3.0)) * far6_8951))))))); copyInto(t4812, ({ const Value t4813[] = {Value((lst_8924 - pr_8954)), Value(pd_8955), Value(lat2_8904)}; call(G.altaz_525, undefined, t4813, uint32_t(3)); })); Value{t4812}; });
}
// arm3 22002
Value f484(Value q2_9722, Value far6_9723, Value S37_9635, Value P14_9627, Value bone2_9645, Value o_9619, Value skin2_9639, Value sleeve_9656, Value tp_9638, bool big3_9628, Value tint4_9624, Value disc_9648, Box* few_9641, Value got_9642, Value c2_9615, Value line8_9625, double w_9622) { Globals& G = *now_; 
Value a2_9724 = listed({Value(({ Value t6714 = element(S37_9635, 0.0); (num(t6714) - (truthy(far6_9723) ? 0.03 : 0.0)); })), element(S37_9635, 1.0)}); const Value t6718 = listOf(({ const Value t6715[] = {a2_9724, q2_9722, Value(0.28), Value(0.27), Value((truthy(get(P14_9627, NM(508), SITE(4601))) ? 1.0 : ((2.0 * num(({ const Value t6716[] = {Value(({ Value t6717 = element(q2_9722, 1.0); (num(t6717) - num(element(S37_9635, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_678, undefined, t6716, uint32_t(3)); }))) - 1.0)))}; call(G.joint_684, undefined, t6715, uint32_t(5)); })); Value e_9725 = element(t6718, 0.0); Value b_9726 = element(t6718, 1.0);
(void)({ Value t6719 = listed({a2_9724, e_9725, b_9726}); f476(t6719, Value(0.075), (truthy(get(o_9619, NM(112), SITE(4602))) ? skin2_9639 : sleeve_9656), few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622); });
if (truthy(get(o_9619, NM(112), SITE(4603)))) {
(void)f476(listed({a2_9724, ({ const Value t6720[] = {a2_9724, e_9725, Value(0.55)}; call(G.mid2_680, undefined, t6720, uint32_t(3)); })}), Value(0.095), tp_9638, few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622);
}
if (truthy(({ const Value t6725 = ({ const Value t6724 = ({ Value t6722; t6722 = ({ const Value t6723 = get(o_9619, NM(610), SITE(4604)); if (t6723.none()) goto L6721; get(t6723, NM(549), SITE(4605)); }); L6721: t6722; }); !truthy(t6724) ? t6724 : Value(!truthy(far6_9723)); }); !truthy(t6725) ? t6725 : Value(big3_9628); }))) {
(void)({ Value t6727 = listed({a2_9724, e_9725, b_9726}); f478(t6727, 0.026, ({ const Value t6726[] = {get(get(o_9619, NM(610), SITE(4606)), NM(549), SITE(4607))}; call(tint4_9624, undefined, t6726, uint32_t(1)); }), c2_9615, w_9622); });
}
(void)({ Value t6730 = element(b_9726, 0.0); Value t6731 = element(b_9726, 1.0); double t6732 = (truthy(get(o_9619, NM(610), SITE(4608))) ? 0.042 : 0.036); f482(t6730, t6731, Value(t6732), (truthy(get(o_9619, NM(610), SITE(4613))) ? ({ const Value t6728[] = {get(get(o_9619, NM(610), SITE(4609)), NM(629), SITE(4610))}; call(tint4_9624, undefined, t6728, uint32_t(1)); }) : (truthy(get(o_9619, NM(629), SITE(4612))) ? ({ const Value t6729[] = {get(o_9619, NM(629), SITE(4611))}; call(tint4_9624, undefined, t6729, uint32_t(1)); }) : skin2_9639)), Value(false), few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622); });
return b_9726;
}
// carton 22285
Value w498(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value it_9777 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value area5_9770 = c.fn->held_()[4]; const Value S37_9772 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7]; const Value line8_9768 = c.fn->held_()[8];   
(void)({ double t6962 = (num(x_9775) - 0.035); f494(Value(t6962), Value((num(y_9776) - 0.05)), 0.085, 0.13, it_9777, undefined, area5_9770); });
(void)({ double t6964 = (num(x_9775) - 0.035); double t6965 = (num(y_9776) - 0.01); f494(Value(t6964), Value(t6965), 0.085, 0.04, ({ const Value t6963[] = {TX(323)}; call(tint4_9767, undefined, t6963, uint32_t(1)); }), Value(false), area5_9770); });
(void)({ Value t6966 = add(x_9775, Value(0.02)); f497(t6966, add(y_9776, Value(0.08)), S37_9772, tint4_9767, c2_9764, w_9765, line8_9768); });
return undefined;
}
// corn 22343
Value w511(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ double t7035 = (num(x_9775) - 0.02); double t7036 = (num(y_9776) - 0.02); f494(Value(t7035), Value(t7036), 0.05, 0.2, ({ const Value t7034[] = {TX(339)}; call(tint4_9767, undefined, t7034, uint32_t(1)); }), undefined, area5_9770); });
}
// box 22585
Value w577(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value o_9773 = c.fn->held_()[3]; const Value area5_9770 = c.fn->held_()[4];   
return ({ Value t7326 = add(element(S37_9772, 0.0), Value(0.12)); double t7327 = (num(y_9776) - 0.06); f494(t7326, Value(t7327), 0.42, 0.34, ({ const Value t7324[] = {({ const Value t7325 = get(o_9773, NM(121), SITE(4842)); truthy(t7325) ? t7325 : TX(410); })}; call(tint4_9767, undefined, t7324, uint32_t(1)); }), undefined, area5_9770); });
}
// function 23340
Value w611(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10113 = c.fn->held_()[1]; const Value Y_10114 = c.fn->held_()[2]; const Value a2_10115 = c.fn->held_()[3]; const Value b_10116 = c.fn->held_()[4]; const Value pale2_9877 = c.fn->held_()[5]; const bool near11_9865 = truthy(c.fn->held_()[6]);   
(void)({ const Value t8287 = c2_9849->v; invoke(t8287, NM(132), SITE(5373), nullptr, uint32_t(0)); });
(void)({ const Value t8288 = c2_9849->v; ({ const Value t8289[] = {X_10113, Y_10114, a2_10115, b_10116, Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8288, NM(133), SITE(5374), t8289, uint32_t(7)); }); });
(void)({ Value t8292 = c2_9849->v; ({ const Value t8291 = ({ const Value t8290[] = {pale2_9877, TX(475), Value(0.6)}; call(G.blend2_702, undefined, t8290, uint32_t(3)); }); set(t8292, NM(49), t8291, SITE(5375)); t8291; }); });
(void)({ const Value t8293 = c2_9849->v; invoke(t8293, NM(134), SITE(5376), nullptr, uint32_t(0)); });
if (near11_9865) {
{
(void)({ const Value t8294 = c2_9849->v; invoke(t8294, NM(132), SITE(5377), nullptr, uint32_t(0)); });
(void)({ const Value t8295 = c2_9849->v; ({ const Value t8296[] = {Value((num(X_10113) - 0.03)), Value((num(Y_10114) - (num(b_10116) * 0.8)))}; invoke(t8295, NM(139), SITE(5378), t8296, uint32_t(2)); }); });
(void)({ const Value t8297 = c2_9849->v; ({ const Value t8298[] = {Value((num(X_10113) - 0.03)), Value((num(Y_10114) - (num(b_10116) * 1.35)))}; invoke(t8297, NM(138), SITE(5379), t8298, uint32_t(2)); }); });
(void)({ const Value t8299 = c2_9849->v; ({ const Value t8300[] = {add(X_10113, Value(0.05)), Value((num(Y_10114) - (num(b_10116) * 0.8)))}; invoke(t8299, NM(139), SITE(5380), t8300, uint32_t(2)); }); });
(void)({ const Value t8301 = c2_9849->v; ({ const Value t8302[] = {add(X_10113, Value(0.055)), Value((num(Y_10114) - (num(b_10116) * 1.3)))}; invoke(t8301, NM(138), SITE(5381), t8302, uint32_t(2)); }); });
(void)({ Value t8304 = c2_9849->v; ({ const Value t8303 = get(c2_9849->v, NM(49), SITE(5382)); set(t8304, NM(131), t8303, SITE(5383)); t8303; }); });
(void)({ const double t8305 = 0.028; set(c2_9849->v, NM(135), Value(t8305), SITE(5384)); t8305; });
(void)({ const Value t8306 = c2_9849->v; invoke(t8306, NM(136), SITE(5385), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27589
Value w797(const Call& c) { (void)c;   const Value P14_11370 = c.fn->held_()[0];  Value B8_11423 = c[0]; 
{ double q2_11424 = 0.0;
for (; (q2_11424 < 14.0); (q2_11424 = (q2_11424 + 1.0))) {
(void)({ const Value t12507 = B8_11423; ({ const Value t12508[] = {Value(((-16.0) + (q2_11424 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t12509[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_11370, undefined, t12509, uint32_t(1)); })}; invoke(t12507, NM(227), SITE(8048), t12508, uint32_t(5)); }); });
} }
(void)({ const Value t12510 = B8_11423; ({ const Value t12511[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t12512[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11370, undefined, t12512, uint32_t(1)); })}; invoke(t12510, NM(227), SITE(8049), t12511, uint32_t(5)); }); });
(void)({ const Value t12513 = B8_11423; ({ const Value t12514[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t12515[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11370, undefined, t12515, uint32_t(1)); })}; invoke(t12513, NM(227), SITE(8050), t12514, uint32_t(5)); }); });
return undefined;
}
// function 28062
static Sleeper g828(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11583 = c.fn->held_()[0]; const Value g_11585 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13168 = S37_11583; ({ const Value t13169[] = {({ const Value t13170 = S37_11583; ({ const Value t13171[] = {Value(4.0), Value(8.0)}; invoke(t13170, NM(86), SITE(8360), t13171, uint32_t(2)); }); })}; invoke(t13168, NM(822), SITE(8361), t13169, uint32_t(1)); }); })});
(void)({ const double t13172 = 0.0; set(g_11585, NM(727), Value(t13172), SITE(8362)); t13172; });
(void)({ const double t13173 = 1.0; set(g_11585, NM(351), Value(t13173), SITE(8363)); t13173; });
(void)(co_await Each{({ const Value t13174 = S37_11583; ({ const Value t13175[] = {Value(3.0)}; invoke(t13174, NM(822), SITE(8364), t13175, uint32_t(1)); }); })});
(void)({ const Value t13176 = ({ 0.0; undefined; }); set(g_11585, NM(351), t13176, SITE(8365)); t13176; });
(void)({ const double t13177 = 1.0; set(g_11585, NM(727), Value(t13177), SITE(8366)); t13177; });
co_return undefined;
}
Value w828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28237
Value w859(const Call& c) { (void)c;   const Value S37_11655 = c.fn->held_()[0];  Value a2_11662 = c[0]; 
return ({ const Value t13549 = a2_11662; ({ const Value t13550[] = {TX(770), ({ const Value t13551 = S37_11655; ({ const Value t13552[] = {Value(6.0), Value(11.0)}; invoke(t13551, NM(86), SITE(8616), t13552, uint32_t(2)); }); })}; invoke(t13549, NM(890), SITE(8617), t13550, uint32_t(2)); }); });
}
// function 28299
static Sleeper g876(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11682 = c.fn->held_()[0]; Box* i_11694 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t13699 = S37_11682; ({ const Value t13700[] = {Value((num(i_11694->v) * 4.0))}; invoke(t13699, NM(822), SITE(8712), t13700, uint32_t(1)); }); })});
Value b_11695 = ({ const Value t13701 = S37_11682; ({ const Value t13702[] = {TX(665), TX(32)}; invoke(t13701, NM(888), SITE(8713), t13702, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13703 = b_11695; ({ const Value t13704[] = {({ Value t13705 = add(get(S37_11682, NM(0), SITE(8714)), Value(2.2)); add(t13705, Value((num(i_11694->v) * 0.7))); }), get(S37_11682, NM(74), SITE(8715))}; invoke(t13703, NM(886), SITE(8716), t13704, uint32_t(2)); }); })});
(void)({ const double t13706 = (-1.0); set(b_11695, NM(85), Value(t13706), SITE(8717)); t13706; });
(void)(co_await Each{({ const Value t13707 = b_11695; ({ const Value t13708[] = {({ const Value t13709 = S37_11682; ({ const Value t13710[] = {TX(954), TX(955), TX(956), TX(957)}; invoke(t13709, NM(887), SITE(8718), t13710, uint32_t(4)); }); }), ({ const Value t13711 = S37_11682; ({ const Value t13712[] = {Value(22.0), Value(34.0)}; invoke(t13711, NM(86), SITE(8719), t13712, uint32_t(2)); }); })}; invoke(t13707, NM(890), SITE(8720), t13708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13713 = b_11695; ({ const Value t13714[] = {TX(955), Value(3.0)}; invoke(t13713, NM(890), SITE(8721), t13714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13715 = b_11695; ({ const Value t13716[] = {Value(1.0)}; invoke(t13715, NM(892), SITE(8722), t13716, uint32_t(1)); }); })});
co_return undefined;
}
Value w876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 28358
Value w884(const Call& c) { (void)c;     Value S37_11709 = c[0]; 
return ({ const Value t13785 = S37_11709; ({ const Value t13786[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13785, NM(887), SITE(8775), t13786, uint32_t(3)); }); });
}
// function 29182
static Sleeper g1020(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_11989 = c.fn->held_()[0]; Box* i_11991 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15573 = S37_11989; ({ const Value t15574[] = {Value((num(i_11991->v) * 0.5))}; invoke(t15573, NM(822), SITE(9990), t15574, uint32_t(1)); }); })});
Value a2_11992 = ({ const Value t15575 = S37_11989; ({ const Value t15576[] = {TX(665), TX(668), get(G.Z_938, NM(79), SITE(9991))}; invoke(t15575, NM(888), SITE(9992), t15576, uint32_t(3)); }); });
(void)({ const Value t15578 = ({ const Value t15577 = TX(771); set(a2_11992, NM(84), t15577, SITE(9993)); t15577; }); set(a2_11992, NM(433), t15578, SITE(9994)); t15578; });
if (equal(i_11991->v, Value(0.0))) {
(void)({ const Value t15579 = S37_11989; ({ const Value t15580[] = {TX(967), Value((-14.0)), a2_11992}; invoke(t15579, NM(870), SITE(9995), t15580, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15581 = a2_11992; ({ const Value t15582[] = {({ Value t15588 = get(a2_11992, NM(0), SITE(9996)); add(t15588, Value(({ Value t15587 = ({ const Value t15583 = S37_11989; ({ const Value t15584[] = {Value((-1.0)), Value(1.0)}; invoke(t15583, NM(887), SITE(9997), t15584, uint32_t(2)); }); }); (num(t15587) * num(({ const Value t15585 = S37_11989; ({ const Value t15586[] = {Value(3.0), Value(5.0)}; invoke(t15585, NM(86), SITE(9998), t15586, uint32_t(2)); }); }))); }))); }), get(G.Z_938, NM(79), SITE(9999)), made(SHAPE(204), {Value(true), Value(true)})}; invoke(t15581, NM(886), SITE(10000), t15582, uint32_t(3)); }); })});
(void)({ const double t15589 = 0.0; set(a2_11992, NM(433), Value(t15589), SITE(10001)); t15589; });
(void)(co_await Each{({ const Value t15590 = a2_11992; ({ const Value t15591[] = {TX(166), ({ const Value t15592 = S37_11989; ({ const Value t15593[] = {Value(5.0), Value(9.0)}; invoke(t15592, NM(86), SITE(10002), t15593, uint32_t(2)); }); })}; invoke(t15590, NM(890), SITE(10003), t15591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15594 = a2_11992; ({ const Value t15595[] = {TX(716), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t15594, NM(890), SITE(10004), t15595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15596 = a2_11992; invoke(t15596, NM(892), SITE(10005), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1020(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1020(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30144
Value w1131(const Call& c) { (void)c;   const Value g_12240 = c.fn->held_()[0];   
return Value(({ Value t17752 = get(g_12240, NM(79), SITE(11486)); equal(t17752, ({ 0.0; undefined; })); }));
}
// function 30327
Value w1151(const Call& c) { (void)c;   const Value l_12279 = c.fn->held_()[0];   
return ({ const Value t18055 = l_12279; ({ const Value t18056[] = {Value(function(w1152, "", 1, {}, 2))}; invoke(t18055, NM(268), SITE(11711), t18056, uint32_t(1)); }); });
}
// function 30714
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12404 = c[0]; 
Value l_12405 = listed({({ const Value t18774 = S37_12404; ({ const Value t18775[] = {({ const Value t18776 = S37_12404; ({ const Value t18777[] = {TX(653), TX(16), TX(867)}; invoke(t18776, NM(887), SITE(12139), t18777, uint32_t(3)); }); }), ({ const Value t18778 = S37_12404; ({ const Value t18779[] = {TX(35), TX(32)}; invoke(t18778, NM(887), SITE(12140), t18779, uint32_t(2)); }); })}; invoke(t18774, NM(888), SITE(12141), t18775, uint32_t(2)); }); }), ({ const Value t18780 = S37_12404; ({ const Value t18781[] = {({ const Value t18782 = S37_12404; ({ const Value t18783[] = {TX(867), TX(652), TX(699)}; invoke(t18782, NM(887), SITE(12142), t18783, uint32_t(3)); }); }), TX(35)}; invoke(t18780, NM(888), SITE(12143), t18781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18784 = S37_12404; ({ const Value t18785[] = {({ const Value t18786 = element(l_12405, 0.0); ({ const Value t18787[] = {Value((num(get(S37_12404, NM(0), SITE(12144))) - 0.4)), get(S37_12404, NM(74), SITE(12145))}; invoke(t18786, NM(886), SITE(12146), t18787, uint32_t(2)); }); }), ({ const Value t18788 = element(l_12405, 1.0); ({ const Value t18789[] = {add(get(S37_12404, NM(0), SITE(12147)), Value(0.5)), get(S37_12404, NM(74), SITE(12148))}; invoke(t18788, NM(886), SITE(12149), t18789, uint32_t(2)); }); })}; invoke(t18784, NM(232), SITE(12150), t18785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18790 = S37_12404; ({ const Value t18791[] = {({ const Value t18792 = element(l_12405, 0.0); ({ const Value t18793[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18792, NM(890), SITE(12151), t18793, uint32_t(3)); }); }), ({ const Value t18794 = element(l_12405, 1.0); ({ const Value t18795[] = {TX(743), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18794, NM(890), SITE(12152), t18795, uint32_t(3)); }); })}; invoke(t18790, NM(232), SITE(12153), t18791, uint32_t(2)); }); })});
(void)({ const Value t18796 = S37_12404; ({ const Value t18797[] = {TX(1195), Value((-26.0)), element(l_12405, 1.0), Value(1.0)}; invoke(t18796, NM(870), SITE(12154), t18797, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18798 = S37_12404; ({ const Value t18799[] = {({ const Value t18800 = element(l_12405, 0.0); ({ const Value t18801[] = {TX(711), Value(3.4)}; invoke(t18800, NM(890), SITE(12155), t18801, uint32_t(2)); }); }), ({ const Value t18802 = element(l_12405, 1.0); ({ const Value t18803[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(607)})}; invoke(t18802, NM(890), SITE(12156), t18803, uint32_t(3)); }); })}; invoke(t18798, NM(232), SITE(12157), t18799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18804[] = {S37_12404, element(l_12405, 0.0), element(l_12405, 1.0), ({ const Value t18805 = S37_12404; ({ const Value t18806[] = {Value(8.0), Value(20.0)}; invoke(t18805, NM(86), SITE(12158), t18806, uint32_t(2)); }); })}; call(G.chat_5370, undefined, t18804, uint32_t(4)); })});
(void)(co_await Each{({ const Value t18807 = S37_12404; ({ Arr* t18808 = array(1); spread(t18808, ({ const Value t18809 = l_12405; ({ const Value t18810[] = {Value(function(w1199, "", 1, {}, 2))}; invoke(t18809, NM(41), SITE(12159), t18810, uint32_t(1)); }); })); const Value t18808r = invoke(t18807, NM(232), SITE(12160), t18808->a, uint32_t(t18808->n)); keep(t18808); t18808r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30847
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12453 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12451 = c.fn->held_()[1]; const Value b_12452 = c.fn->held_()[2];  
while (truthy(on13_12453->v)) {
{
(void)({ const Value t19120 = l_12451; ({ const Value t19121[] = {Value(function(w1218, "", 2, {b_12452}, 2))}; invoke(t19120, NM(12), SITE(12359), t19121, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31037
static Sleeper g1232(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12508 = c[0]; 
Value l_12509 = ({ const Value t19496 = global(NM(126), SITE(12626)); ({ const Value t19497[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w1233, "", 2, {S37_12508}, 2))}; invoke(t19496, NM(127), SITE(12627), t19497, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19498 = S37_12508; ({ Arr* t19499 = array(1); spread(t19499, ({ const Value t19500 = l_12509; ({ const Value t19501[] = {Value(function(w1234, "", 1, {S37_12508}, 2))}; invoke(t19500, NM(41), SITE(12628), t19501, uint32_t(1)); }); })); const Value t19499r = invoke(t19498, NM(232), SITE(12629), t19499->a, uint32_t(t19499->n)); keep(t19499); t19499r; }); })});
Value c2_12510 = ({ const Value t19502 = S37_12508; ({ const Value t19503[] = {TX(893), TX(32)}; invoke(t19502, NM(888), SITE(12630), t19503, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19504 = c2_12510; ({ const Value t19505[] = {add(get(S37_12508, NM(0), SITE(12631)), Value(3.2)), get(S37_12508, NM(74), SITE(12632))}; invoke(t19504, NM(886), SITE(12633), t19505, uint32_t(2)); }); })});
(void)({ const double t19506 = (-1.0); set(c2_12510, NM(85), Value(t19506), SITE(12634)); t19506; });
(void)({ const Value t19507 = TX(724); set(element(l_12509, 2.0), NM(10), t19507, SITE(12635)); t19507; });
Value off3_12511 = ({ const Value t19508 = S37_12508; ({ const Value t19509[] = {TX(724), element(l_12509, 2.0), Value((-16.0))}; invoke(t19508, NM(905), SITE(12636), t19509, uint32_t(3)); }); });
(void)({ const Value t19510 = l_12509; ({ const Value t19511[] = {Value(function(w1235, "", 2, {}, 2))}; invoke(t19510, NM(12), SITE(12637), t19511, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19512 = c2_12510; ({ const Value t19513[] = {TX(45), ({ const Value t19514 = S37_12508; ({ const Value t19515[] = {Value(18.0), Value(30.0)}; invoke(t19514, NM(86), SITE(12638), t19515, uint32_t(2)); }); })}; invoke(t19512, NM(890), SITE(12639), t19513, uint32_t(2)); }); })});
(void)call(off3_12511, undefined, nullptr, uint32_t(0));
(void)({ const Value t19516 = l_12509; ({ const Value t19517[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19516, NM(12), SITE(12640), t19517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19518 = S37_12508; ({ Arr* t19519 = array(2); t19519->push(({ const Value t19520 = c2_12510; ({ const Value t19521[] = {TX(955), Value(3.0)}; invoke(t19520, NM(890), SITE(12641), t19521, uint32_t(2)); }); })); spread(t19519, ({ const Value t19522 = l_12509; ({ const Value t19523[] = {Value(function(w1237, "", 1, {}, 2))}; invoke(t19522, NM(41), SITE(12642), t19523, uint32_t(1)); }); })); const Value t19519r = invoke(t19518, NM(232), SITE(12643), t19519->a, uint32_t(t19519->n)); keep(t19519); t19519r; }); })});
(void)(co_await Each{({ const Value t19524 = S37_12508; ({ Arr* t19525 = array(2); t19525->push(({ const Value t19526 = c2_12510; ({ const Value t19527[] = {Value(1.0)}; invoke(t19526, NM(892), SITE(12644), t19527, uint32_t(1)); }); })); spread(t19525, ({ const Value t19528 = l_12509; ({ const Value t19529[] = {Value(function(w1238, "", 1, {}, 2))}; invoke(t19528, NM(41), SITE(12645), t19529, uint32_t(1)); }); })); const Value t19525r = invoke(t19524, NM(232), SITE(12646), t19525->a, uint32_t(t19525->n)); keep(t19525); t19525r; }); })});
co_return undefined;
}
Value w1232(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1232(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31478
static Sleeper g1288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12675 = c[0]; 
Value l_12676 = ({ const Value t20508[] = {S37_12675, listed({TX(16), TX(652), TX(867), TX(653)}), Value(3.0)}; call(G.group3_934, undefined, t20508, uint32_t(3)); });
(void)(co_await Each{({ const Value t20509 = S37_12675; ({ Arr* t20510 = array(1); spread(t20510, ({ const Value t20511 = l_12676; ({ const Value t20512[] = {Value(function(w1289, "", 2, {S37_12675}, 2))}; invoke(t20511, NM(41), SITE(13254), t20512, uint32_t(1)); }); })); const Value t20510r = invoke(t20509, NM(232), SITE(13255), t20510->a, uint32_t(t20510->n)); keep(t20510); t20510r; }); })});
for (Walk t20513(listed({TX(711), TX(1021), TX(243), TX(1016)})); t20513.next();) { Value p_12679 = t20513.now();
(void)(co_await Each{({ const Value t20514 = S37_12675; ({ Arr* t20515 = array(1); spread(t20515, ({ const Value t20516 = l_12676; ({ const Value t20517[] = {Value(function(w1290, "", 2, {p_12679}, 2))}; invoke(t20516, NM(41), SITE(13256), t20517, uint32_t(1)); }); })); const Value t20515r = invoke(t20514, NM(232), SITE(13257), t20515->a, uint32_t(t20515->n)); keep(t20515); t20515r; }); })});
}
(void)(co_await Each{({ const Value t20518 = S37_12675; ({ Arr* t20519 = array(1); spread(t20519, ({ const Value t20520 = l_12676; ({ const Value t20521[] = {Value(function(w1291, "", 1, {S37_12675}, 2))}; invoke(t20520, NM(41), SITE(13258), t20521, uint32_t(1)); }); })); const Value t20519r = invoke(t20518, NM(232), SITE(13259), t20519->a, uint32_t(t20519->n)); keep(t20519); t20519r; }); })});
(void)({ const Value t20522 = S37_12675; ({ const Value t20523[] = {TX(1015), Value((-23.0)), element(l_12676, 1.0)}; invoke(t20522, NM(870), SITE(13260), t20523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20524 = S37_12675; ({ Arr* t20525 = array(1); spread(t20525, ({ const Value t20526 = l_12676; ({ const Value t20527[] = {Value(function(w1292, "", 1, {}, 2))}; invoke(t20526, NM(41), SITE(13261), t20527, uint32_t(1)); }); })); const Value t20525r = invoke(t20524, NM(232), SITE(13262), t20525->a, uint32_t(t20525->n)); keep(t20525); t20525r; }); })});
(void)(co_await Each{({ const Value t20528 = S37_12675; ({ Arr* t20529 = array(1); spread(t20529, ({ const Value t20530 = l_12676; ({ const Value t20531[] = {Value(function(w1293, "", 1, {}, 2))}; invoke(t20530, NM(41), SITE(13263), t20531, uint32_t(1)); }); })); const Value t20529r = invoke(t20528, NM(232), SITE(13264), t20529->a, uint32_t(t20529->n)); keep(t20529); t20529r; }); })});
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32996
Value w1323(const Call& c) { (void)c;     Value a2_12836 = c[0]; 
return Value(({ const double t21491 = (-1.0); set(a2_12836, NM(85), Value(t21491), SITE(13887)); t21491; }));
}
// clear 33527
bool f1404(Value px3_13109, Value pz_13110, double t_13111, Value near11_13086, Value a2_13072) { Globals& G = *now_; 
for (Walk t22522(near11_13086); t22522.next();) { Value n3_13112 = t22522.now();
{
if (truthy(element(n3_13112, 6.0))) {
{
double ex_13116 = ({ Value t22524 = ({ const Value t22523[] = {Value((num(px3_13109) - num(element(n3_13112, 0.0))))}; call(G.abs6_955, undefined, t22523, uint32_t(1)); }); (num(t22524) - num(element(n3_13112, 2.0))); }); double ez_13117 = ({ Value t22526 = ({ const Value t22525[] = {Value((num(pz_13110) - num(element(n3_13112, 1.0))))}; call(G.abs6_955, undefined, t22525, uint32_t(1)); }); (num(t22526) - num(element(n3_13112, 3.0))); });
if (((ex_13116 < 0.0) && (ez_13117 < 0.0))) {
{
if ((equal(element(n3_13112, 6.0), Value(2.0)) && ({ Value t22535 = ({ const Value t22527[] = {Value(ex_13116), Value(ez_13117)}; call(G.max7_957, undefined, t22527, uint32_t(2)); }); less(t22535, Value((num(({ const Value t22528[] = {Value(({ Value t22531 = ({ const Value t22529[] = {Value(({ Value t22530 = get(a2_13072, NM(0), SITE(14604)); (num(t22530) - num(element(n3_13112, 0.0))); }))}; call(G.abs6_955, undefined, t22529, uint32_t(1)); }); (num(t22531) - num(element(n3_13112, 2.0))); })), Value(({ Value t22534 = ({ const Value t22532[] = {Value(({ Value t22533 = get(a2_13072, NM(74), SITE(14605)); (num(t22533) - num(element(n3_13112, 1.0))); }))}; call(G.abs6_955, undefined, t22532, uint32_t(1)); }); (num(t22534) - num(element(n3_13112, 3.0))); }))}; call(G.max7_957, undefined, t22528, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_13113 = ({ Value t22538 = element(n3_13112, 0.0); add(t22538, Value((truthy(element(n3_13112, 5.0)) ? ({ Value t22537 = element(element(n3_13112, 5.0), 0.0); (num(t22537) * num(({ const Value t22536[] = {Value(t_13111), Value(0.8)}; call(G.min7_956, undefined, t22536, uint32_t(2)); }))); }) : 0.0))); }); Value oz_13114 = ({ Value t22541 = element(n3_13112, 1.0); add(t22541, Value((truthy(element(n3_13112, 5.0)) ? ({ Value t22540 = element(element(n3_13112, 5.0), 1.0); (num(t22540) * num(({ const Value t22539[] = {Value(t_13111), Value(0.8)}; call(G.min7_956, undefined, t22539, uint32_t(2)); }))); }) : 0.0))); }); Value q2_13115 = ({ const Value t22542[] = {px3_13109, pz_13110, null, ox_13113, oz_13114, element(n3_13112, 2.0), element(n3_13112, 3.0)}; call(G.deep_968, undefined, t22542, uint32_t(7)); });
if ((less(q2_13115, Value(1.0), 0) && !(less(element(n3_13112, 4.0), Value(1.0), 0) && less(q2_13115, Value((num(element(n3_13112, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// wall4 33543
Value f1408(Value x_13122, Value z_13123, Value R3_13095, Value L2_13071) { Globals& G = *now_; 
return ({ const Value t22548 = ({ const Value t22546 = ({ const Value t22545 = ({ const Value t22544 = R3_13095; !truthy(t22544) ? t22544 : Value(less(z_13123, Value(24.42), 1)); }); !truthy(t22545) ? t22545 : Value(less(x_13122, add(get(R3_13095, NM(100), SITE(14606)), Value(0.05)), 1)); }); !truthy(t22546) ? t22546 : Value(less(x_13122, Value((num(get(R3_13095, NM(169), SITE(14607))) - 0.05)), 0)); }); !truthy(t22548) ? t22548 : Value(less(({ const Value t22547[] = {Value((num(x_13122) - num(get(get(L2_13071, NM(897), SITE(14608)), NM(826), SITE(14609)))))}; call(G.abs6_955, undefined, t22547, uint32_t(1)); }), Value(0.9), 1)); });
}
// vent 38130
Value f1477(Value c2_13734, Value q2_13735, Value A3_13736, Value sun_13737, bool fine_13738) { 
const Value t23937 = listOf(get(q2_13735, NM(169), SITE(15692))); Value x02_13739 = element(t23937, 0.0); Value y02_13740 = element(t23937, 1.0); Value x12_13741 = element(t23937, 2.0); Value y12_13742 = element(t23937, 3.0); double w_13743 = (num(x12_13741) - num(x02_13739)); double h4_13744 = (num(y12_13742) - num(y02_13740)); double a2_13745 = ((num(({ const Value t23938 = get(q2_13735, NM(100), SITE(15693)); truthy(t23938) ? t23938 : Value(0.0); })) * M_PI) / 180.0); double ux_13746 = std::cos(a2_13745); double uy_13747 = std::sin(a2_13745); double r_13748 = (((std::fabs(ux_13746) * w_13743) + (std::fabs(uy_13747) * h4_13744)) / 2.0); double X_13749 = (num(add(x02_13739, x12_13741)) / 2.0); double Y_13750 = (num(add(y02_13740, y12_13742)) / 2.0);
(void)({ const Value t23939 = c2_13734; invoke(t23939, NM(54), SITE(15694), nullptr, uint32_t(0)); });
(void)({ const Value t23940 = A3_13736; set(c2_13734, NM(151), t23940, SITE(15695)); t23940; });
if (equal(get(q2_13735, NM(9), SITE(15696)), TX(1342))) {
{
Value g2_13757 = ({ const Value t23941 = c2_13734; ({ const Value t23942[] = {Value((X_13749 - (ux_13746 * r_13748))), Value((Y_13750 - (uy_13747 * r_13748))), Value((X_13749 + (ux_13746 * r_13748))), Value((Y_13750 + (uy_13747 * r_13748)))}; invoke(t23941, NM(225), SITE(15697), t23942, uint32_t(4)); }); });
(void)({ const Value t23943 = g2_13757; ({ const Value t23944[] = {Value(0.0), f1478(Value(0.0))}; invoke(t23943, NM(226), SITE(15698), t23944, uint32_t(2)); }); });
(void)({ const Value t23945 = g2_13757; ({ const Value t23946[] = {Value(0.5), f1478(Value(0.22))}; invoke(t23945, NM(226), SITE(15699), t23946, uint32_t(2)); }); });
(void)({ const Value t23947 = g2_13757; ({ const Value t23948[] = {Value(1.0), f1478(get(q2_13735, NM(107), SITE(15700)))}; invoke(t23947, NM(226), SITE(15701), t23948, uint32_t(2)); }); });
(void)({ const Value t23949 = g2_13757; set(c2_13734, NM(49), t23949, SITE(15702)); t23949; });
(void)({ const Value t23950 = c2_13734; ({ const Value t23951[] = {get(q2_13735, NM(571), SITE(15703))}; invoke(t23950, NM(134), SITE(15704), t23951, uint32_t(1)); }); });
(void)({ const Value t23952 = c2_13734; invoke(t23952, NM(61), SITE(15705), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_13752 = (equal(get(q2_13735, NM(9), SITE(15708)), TX(1343)) ? ({ const Value t23953 = c2_13734; ({ const Value t23954[] = {Value((X_13749 - (ux_13746 * r_13748))), Value((Y_13750 - (uy_13747 * r_13748))), Value((X_13749 + (ux_13746 * r_13748))), Value((Y_13750 + (uy_13747 * r_13748)))}; invoke(t23953, NM(225), SITE(15706), t23954, uint32_t(4)); }); }) : ({ const Value t23955 = c2_13734; ({ const Value t23956[] = {Value(0.0), y12_13742, Value(0.0), y02_13740}; invoke(t23955, NM(225), SITE(15707), t23956, uint32_t(4)); }); }));
if (equal(get(q2_13735, NM(9), SITE(15709)), TX(1343))) {
{
Value m3_13758 = get(q2_13735, NM(191), SITE(15710));
(void)({ const Value t23957 = g_13752; ({ const Value t23958[] = {Value(0.0), f1478(Value(((fine_13738 ? 0.1 : 0.3) * num(m3_13758))))}; invoke(t23957, NM(226), SITE(15711), t23958, uint32_t(2)); }); });
(void)({ const Value t23959 = g_13752; ({ const Value t23960[] = {Value((num(get(q2_13735, NM(107), SITE(15712))) * 0.55)), f1478(Value(((fine_13738 ? 0.34 : 0.5) * num(m3_13758))))}; invoke(t23959, NM(226), SITE(15713), t23960, uint32_t(2)); }); });
(void)({ const Value t23961 = g_13752; ({ const Value t23962[] = {Value((num(get(q2_13735, NM(107), SITE(15714))) * 0.9)), f1478(Value((0.72 * num(m3_13758))))}; invoke(t23961, NM(226), SITE(15715), t23962, uint32_t(2)); }); });
(void)({ const Value t23963 = g_13752; ({ const Value t23964[] = {({ Value t23965 = get(q2_13735, NM(107), SITE(15716)); add(t23965, Value(((1.0 - num(get(q2_13735, NM(107), SITE(15717)))) * 0.25))); }), f1478(Value((0.96 * num(m3_13758))))}; invoke(t23963, NM(226), SITE(15718), t23964, uint32_t(2)); }); });
(void)({ const Value t23966 = g_13752; ({ const Value t23967[] = {Value(1.0), f1478(m3_13758)}; invoke(t23966, NM(226), SITE(15719), t23967, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23968 = g_13752; ({ const Value t23969[] = {Value(0.0), f1478(Value(1.0))}; invoke(t23968, NM(226), SITE(15720), t23969, uint32_t(2)); }); });
(void)({ const Value t23970 = g_13752; ({ const Value t23971[] = {Value(0.6), f1478(Value(0.97))}; invoke(t23970, NM(226), SITE(15721), t23971, uint32_t(2)); }); });
(void)({ const Value t23972 = g_13752; ({ const Value t23973[] = {Value(1.0), f1478(Value((fine_13738 ? 0.9 : 0.97)))}; invoke(t23972, NM(226), SITE(15722), t23973, uint32_t(2)); }); });
}
}
(void)({ const Value t23974 = g_13752; set(c2_13734, NM(49), t23974, SITE(15723)); t23974; });
(void)({ const Value t23975 = c2_13734; ({ const Value t23976[] = {get(q2_13735, NM(571), SITE(15724))}; invoke(t23975, NM(134), SITE(15725), t23976, uint32_t(1)); }); });
if (!fine_13738) {
{
(void)({ const Value t23977 = c2_13734; invoke(t23977, NM(61), SITE(15726), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t23978 = c2_13734; invoke(t23978, NM(54), SITE(15727), nullptr, uint32_t(0)); });
(void)({ const Value t23979 = c2_13734; ({ const Value t23980[] = {get(q2_13735, NM(571), SITE(15728))}; invoke(t23979, NM(254), SITE(15729), t23980, uint32_t(1)); }); });
Value t_13754 = get(q2_13735, NM(93), SITE(15730));
if (equal(get(q2_13735, NM(9), SITE(15731)), TX(1344))) {
{
{ double n3_13763 = 0.0;
for (; ({ double t23982 = n3_13763; less(Value(t23982), get(q2_13735, NM(86), SITE(15732)), 0); }); (n3_13763 = (n3_13763 + 1.0))) {
{
Value y_13764 = add(y02_13740, Value(({ double t23983 = (h4_13744 * (n3_13763 + 0.5)); (t23983 / num(get(q2_13735, NM(86), SITE(15733)))); }))); double z_13765 = Jmin(num(t_13754), ((h4_13744 / num(get(q2_13735, NM(86), SITE(15734)))) * 0.5)); Value b_13766 = ({ const Value t23984 = c2_13734; ({ const Value t23985[] = {Value(0.0), add(y_13764, Value((z_13765 / 2.0))), Value(0.0), Value((num(y_13764) - (z_13765 / 2.0)))}; invoke(t23984, NM(225), SITE(15735), t23985, uint32_t(4)); }); });
(void)({ const Value t23986 = b_13766; ({ const Value t23987[] = {Value(0.0), TX(1345)}; invoke(t23986, NM(226), SITE(15736), t23987, uint32_t(2)); }); });
(void)({ const Value t23988 = b_13766; ({ const Value t23989[] = {Value(0.3), TX(1346)}; invoke(t23988, NM(226), SITE(15737), t23989, uint32_t(2)); }); });
(void)({ const Value t23990 = b_13766; ({ const Value t23991[] = {Value(1.0), TX(1347)}; invoke(t23990, NM(226), SITE(15738), t23991, uint32_t(2)); }); });
(void)({ const Value t23992 = b_13766; set(c2_13734, NM(49), t23992, SITE(15739)); t23992; });
(void)({ const Value t23993 = c2_13734; ({ const Value t23994[] = {Value((num(x02_13739) - 1.0)), Value((num(y_13764) - (z_13765 / 2.0))), Value((w_13743 + 2.0)), Value(z_13765)}; invoke(t23993, NM(235), SITE(15740), t23994, uint32_t(4)); }); });
}
} }
(void)({ double t23995 = ((-num(t_13754)) * 0.8); f1479(0.0, t23995, f1478(Value(0.6)), MISSING, c2_13734, A3_13736, q2_13735); });
}
} else {
if (equal(get(q2_13735, NM(9), SITE(15741)), TX(1343))) {
{
(void)({ double t23996 = ((-num(t_13754)) * 1.5); f1479(0.0, t23996, f1478(Value(0.2)), MISSING, c2_13734, A3_13736, q2_13735); });
(void)({ double t23997 = ((-num(t_13754)) * 0.8); f1479(0.0, t23997, f1478(Value(0.42)), MISSING, c2_13734, A3_13736, q2_13735); });
Value s2_13767 = ({ const Value t23998 = c2_13734; ({ const Value t23999[] = {Value((X_13749 - (ux_13746 * r_13748))), Value((Y_13750 - (uy_13747 * r_13748))), Value((X_13749 + (ux_13746 * r_13748))), Value((Y_13750 + (uy_13747 * r_13748)))}; invoke(t23998, NM(225), SITE(15742), t23999, uint32_t(4)); }); });
(void)({ const Value t24000 = s2_13767; ({ const Value t24001[] = {Value(0.0), glue({TX(73), sun_13737, TX(1348)})}; invoke(t24000, NM(226), SITE(15743), t24001, uint32_t(2)); }); });
(void)({ const Value t24002 = s2_13767; ({ const Value t24003[] = {Value((num(get(q2_13735, NM(107), SITE(15744))) * 0.7)), glue({TX(73), sun_13737, TX(1349)})}; invoke(t24002, NM(226), SITE(15745), t24003, uint32_t(2)); }); });
(void)({ const Value t24004 = s2_13767; ({ const Value t24005[] = {Value(Jmin(1.0, num(add(get(q2_13735, NM(107), SITE(15746)), Value(0.12))))), glue({TX(73), sun_13737, TX(1350)})}; invoke(t24004, NM(226), SITE(15747), t24005, uint32_t(2)); }); });
(void)({ const Value t24006 = s2_13767; ({ const Value t24007[] = {Value(1.0), glue({TX(73), sun_13737, TX(1351)})}; invoke(t24006, NM(226), SITE(15748), t24007, uint32_t(2)); }); });
(void)f1479(0.0, (num(t_13754) * 0.75), s2_13767, MISSING, c2_13734, A3_13736, q2_13735);
}
} else {
{
Value s2_13768 = ({ const Value t24008 = c2_13734; ({ const Value t24009[] = {Value(0.0), y12_13742, Value(0.0), y02_13740}; invoke(t24008, NM(225), SITE(15749), t24009, uint32_t(4)); }); });
(void)({ const Value t24010 = s2_13768; ({ const Value t24011[] = {Value(0.0), TX(1352)}; invoke(t24010, NM(226), SITE(15750), t24011, uint32_t(2)); }); });
(void)({ const Value t24012 = s2_13768; ({ const Value t24013[] = {Value(1.0), TX(1353)}; invoke(t24012, NM(226), SITE(15751), t24013, uint32_t(2)); }); });
(void)({ double t24014 = (num(t_13754) * 0.8); f1479(t24014, (num(t_13754) * 0.55), s2_13768, MISSING, c2_13734, A3_13736, q2_13735); });
(void)({ double t24015 = (num(t_13754) * 0.28); double t24016 = (num(t_13754) * 0.2); f1479(t24015, t24016, f1478(Value(0.35)), MISSING, c2_13734, A3_13736, q2_13735); });
}
}
}
(void)({ const Value t24017 = c2_13734; invoke(t24017, NM(61), SITE(15752), nullptr, uint32_t(0)); });
(void)({ const Value t24018 = c2_13734; invoke(t24018, NM(54), SITE(15753), nullptr, uint32_t(0)); });
(void)({ const Value t24019 = c2_13734; ({ const Value t24020[] = {get(q2_13735, NM(80), SITE(15754)), TX(194)}; invoke(t24019, NM(254), SITE(15755), t24020, uint32_t(2)); }); });
(void)({ const Value t24021 = TX(70); set(c2_13734, NM(129), t24021, SITE(15756)); t24021; });
Value e_13755 = ({ const Value t24022 = c2_13734; ({ const Value t24023[] = {Value(0.0), y12_13742, Value(0.0), y02_13740}; invoke(t24022, NM(225), SITE(15757), t24023, uint32_t(4)); }); });
(void)({ const Value t24024 = e_13755; ({ const Value t24025[] = {Value(0.0), f1478(Value(0.55))}; invoke(t24024, NM(226), SITE(15758), t24025, uint32_t(2)); }); });
(void)({ const Value t24026 = e_13755; ({ const Value t24027[] = {Value(0.35), f1478(Value(0.22))}; invoke(t24026, NM(226), SITE(15759), t24027, uint32_t(2)); }); });
(void)({ const Value t24028 = e_13755; ({ const Value t24029[] = {Value(0.6), glue({TX(73), sun_13737, TX(1350)})}; invoke(t24028, NM(226), SITE(15760), t24029, uint32_t(2)); }); });
(void)({ const Value t24030 = e_13755; ({ const Value t24031[] = {Value(1.0), glue({TX(73), sun_13737, TX(1354)})}; invoke(t24030, NM(226), SITE(15761), t24031, uint32_t(2)); }); });
(void)({ const Value t24032 = e_13755; set(c2_13734, NM(131), t24032, SITE(15762)); t24032; });
(void)({ const double t24033 = Jmin(1.1, (0.4 + (num(t_13754) * 0.5))); set(c2_13734, NM(135), Value(t24033), SITE(15763)); t24033; });
(void)({ const Value t24034 = c2_13734; ({ const Value t24035[] = {get(q2_13735, NM(571), SITE(15764))}; invoke(t24034, NM(136), SITE(15765), t24035, uint32_t(1)); }); });
(void)({ const Value t24036 = c2_13734; invoke(t24036, NM(61), SITE(15766), nullptr, uint32_t(0)); });
(void)({ const Value t24037 = c2_13734; invoke(t24037, NM(61), SITE(15767), nullptr, uint32_t(0)); });
return undefined;
}
// function 40916
Value w1525(const Call& c) { (void)c;     Value v_14111 = c[0]; 
return ({ const Value t24683 = ({ const Value t24681 = v_14111; ({ const Value t24682[] = {TX(25)}; invoke(t24681, NM(45), SITE(16199), t24682, uint32_t(1)); }); }); ({ const Value t24684[] = {global(NM(1012), SITE(16200))}; invoke(t24683, NM(41), SITE(16201), t24684, uint32_t(1)); }); });
}
// wheels2 42313
Value f1609(Value a2_14286, Value wheel5_14344, Value P14_14297, Value lv_14293, Value d_14287, Value o_14285, Value ctx_14280, Value base9_14308, double fin_14294) { 
(void)({ const Value t26498 = get(a2_14286, NM(552), SITE(17591)); ({ const Value t26499[] = {wheel5_14344}; invoke(t26498, NM(12), SITE(17592), t26499, uint32_t(1)); }); });
if (truthy(({ const Value t26501 = ({ const bool t26500 = (!truthy(P14_14297) || !truthy(lv_14293)); t26500 ? Value(t26500) : get(a2_14286, NM(425), SITE(17593)); }); truthy(t26501) ? t26501 : get(d_14287, NM(233), SITE(17594)); }))) {
return undefined;
}
(void)({ const Value t26502 = get(a2_14286, NM(552), SITE(17595)); ({ const Value t26503[] = {Value(function(w1610, "", 2, {o_14285, ctx_14280, base9_14308, Value(fin_14294)}, 2))}; invoke(t26502, NM(12), SITE(17596), t26503, uint32_t(1)); }); });
return undefined;
}
// fromReport 46486
Value f1814(Value d_16523) { Globals& G = *now_; 
Value c2_16524 = ({ Value t29553; t29553 = ({ const Value t29554 = d_16523; if (t29554.none()) goto L29552; get(t29554, NM(1225), SITE(19328)); }); L29552: t29553; });
if (((!truthy(c2_16524) || !truthy(({ const Value t29555 = global(NM(1012), SITE(19329)); ({ const Value t29556[] = {get(c2_16524, NM(1226), SITE(19330))}; invoke(t29555, NM(1227), SITE(19331), t29556, uint32_t(1)); }); }))) || !truthy(({ const Value t29557 = global(NM(1012), SITE(19332)); ({ const Value t29558[] = {get(c2_16524, NM(1228), SITE(19333))}; invoke(t29557, NM(1227), SITE(19334), t29558, uint32_t(1)); }); })))) {
return null;
}
Value k_16525 = get(c2_16524, NM(1228), SITE(19335)); double i_16527 = (num(f1815(get(c2_16524, NM(1229), SITE(19336)))) * 4.0);
Value least_16528 = ({ const Value t29559 = element(made(SHAPE(321), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16525); truthy(t29559) ? t29559 : Value(0.0); }); Value rain2_16529 = ({ const Value t29560[] = {Value(Jmax(num(least_16528), ((i_16527 > 0.1) ? Jpow((i_16527 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp_25, undefined, t29560, uint32_t(1)); }); Value w_16530 = f1815(get(c2_16524, NM(1252), SITE(19337))); Value see3_16531 = (truthy(({ const Value t29561 = global(NM(1012), SITE(19339)); ({ const Value t29562[] = {get(c2_16524, NM(1253), SITE(19340))}; invoke(t29561, NM(1227), SITE(19341), t29562, uint32_t(1)); }); })) ? get(c2_16524, NM(1253), SITE(19338)) : Value(20000.0));
Value fog_16532 = (((equal(k_16525, Value(45.0)) || equal(k_16525, Value(48.0))) || less(see3_16531, Value(1000.0), 0)) ? ({ const Value t29563[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16531)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp_25, undefined, t29563, uint32_t(1)); }) : Value(((less(see3_16531, Value(5000.0), 0) && less(rain2_16529, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16533 = (num(f1815(get(c2_16524, NM(1254), SITE(19342)))) / 100.0); double lo_16534 = (truthy(({ const Value t29564 = global(NM(1012), SITE(19344)); ({ const Value t29565[] = {get(c2_16524, NM(1255), SITE(19345))}; invoke(t29564, NM(1227), SITE(19346), t29565, uint32_t(1)); }); })) ? (num(get(c2_16524, NM(1255), SITE(19343))) / 100.0) : cc_16533); double mi_16535 = (num(f1815(get(c2_16524, NM(1256), SITE(19347)))) / 100.0); double hi_16536 = (num(f1815(get(c2_16524, NM(1257), SITE(19348)))) / 100.0); double open10_16537 = (1.0 - Jmax(lo_16534, (0.8 * mi_16535)));
return made(SHAPE(322), {Value(lo_16534), Value(mi_16535), Value(hi_16536), ({ const Value t29566[] = {Value(((1.1 * open10_16537) + 0.1))}; call(G.clamp_25, undefined, t29566, uint32_t(1)); }), ({ const Value t29567[] = {Value(((1.15 * open10_16537) + 0.08))}; call(G.clamp_25, undefined, t29567, uint32_t(1)); }), Value(cc_16533), rain2_16529, Value(((equal(k_16525, Value(96.0)) || equal(k_16525, Value(99.0))) ? 0.6 : 0.0)), fog_16532, w_16530, ({ const Value t29568[] = {Value(((num(f1815(get(c2_16524, NM(1264), SITE(19349)))) - num(w_16530)) / 10.0))}; call(G.clamp_25, undefined, t29568, uint32_t(1)); }), Value(({ Value t29569 = f1815(get(c2_16524, NM(1265), SITE(19350))); (num(t29569) * G.RAD5_1259); })), Value((less(k_16525, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16524, NM(1226), SITE(19351)), f1815(get(d_16523, NM(1262), SITE(19352))), (less(see3_16531, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29570[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16531)))) / 2.6))}; call(G.clamp_25, undefined, t29570, uint32_t(1)); })), k_16525});
}
// at11 50276
Value f1884(double i_17475, double N8_17473, Value band5_17472) { Globals& G = *now_; 
double u_17476 = ((i_17475 / N8_17473) * 5.0); double k2_17477 = Jmin(4.0, double(i32(u_17476) | i32(0.0))); Value p_17478 = element(band5_17472, k2_17477); Value n3_17479 = element(band5_17472, (k2_17477 + 1.0));
return listed({({ Value t32223 = element(p_17478, 0.0); add(t32223, Value((({ Value t32222 = element(n3_17479, 0.0); (num(t32222) - num(element(p_17478, 0.0))); }) * (u_17476 - k2_17477)))); }), ({ const Value t32224[] = {({ const Value t32225[] = {element(p_17478, 1.0)}; call(G.hex2_1311, undefined, t32225, uint32_t(1)); }), ({ const Value t32226[] = {element(n3_17479, 1.0)}; call(G.hex2_1311, undefined, t32226, uint32_t(1)); }), Value((u_17476 - k2_17477))}; call(G.mixc_1313, undefined, t32224, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_17475 + 0.5)) / (N8_17473 + 1.0))), 0.6))});
}
// lo 50796
Value f1903(double X_17629, Box* land_17136, double n3_17613, Box* f3_17139, double dx2_17624) { 
return ({ Value t32595 = get(element(get(land_17136->v, NM(573), SITE(21168)), (n3_17613 + 1.0)), NM(155), SITE(21169)); element(t32595, ({ const Value t32593 = land_17136->v; ({ const Value t32594[] = {Value((n3_17613 + 1.0)), f3_17139->v, Value(Jround((X_17629 / dx2_17624)))}; invoke(t32593, NM(1345), SITE(21170), t32594, uint32_t(3)); }); })); });
}
// foam 50921
double f1913(double i_17710, Value world_17120, double n3_17685, double i0_17688, Box* time_17133, Value z_17686) { Globals& G = *now_; 
return ({ Value t32756 = ({ const Value t32752[] = {Value(({ double t32754 = (0.35 + (0.9 * num(({ const Value t32753[] = {get(world_17120, NM(72), SITE(21226)), Value((759.0 + n3_17685)), Value(((i0_17688 + i_17710) * 0.83))}; call(G.noise_30, undefined, t32753, uint32_t(3)); })))); (t32754 + (0.35 * std::sin(((num(time_17133->v) * 0.8) + ((i0_17688 + i_17710) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp_25, undefined, t32752, uint32_t(3)); }); (num(t32756) * num(({ const Value t32755[] = {Value((1500.0 / num(z_17686))), Value(0.5), Value(1.5)}; call(G.clamp_25, undefined, t32755, uint32_t(3)); }))); });
}
// top2 52569
double f2013(double X_18517, Value world_17120, Box* white2_17165) { Globals& G = *now_; 
Value h5_18518 = ({ const Value t35131 = world_17120; ({ const Value t35132[] = {Value(X_18517)}; invoke(t35131, NM(338), SITE(22622), t35132, uint32_t(1)); }); }); double high4_18519 = ({ double t35137 = ({ Value t35136 = ({ const Value t35133[] = {h5_18518, Value(1500.0), Value(2150.0)}; call(G.ease_28, undefined, t35133, uint32_t(3)); }); (num(t35136) * num(({ const Value t35134[] = {({ const Value t35135[] = {get(world_17120, NM(72), SITE(22623)), Value(830.0), Value((X_18517 / 700.0))}; call(G.noise_30, undefined, t35135, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t35134, uint32_t(3)); }))); }); (t35137 * (less(white2_17165->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t35142 = (({ double t35140 = (0.32 + (0.22 * num(({ const Value t35138[] = {get(world_17120, NM(72), SITE(22624)), Value(831.0), Value((X_18517 / 7.0))}; call(G.noise_30, undefined, t35138, uint32_t(3)); })))); (t35140 + (0.1 * num(({ const Value t35139[] = {get(world_17120, NM(72), SITE(22625)), Value(832.0), Value((X_18517 / 1.7))}; call(G.noise_30, undefined, t35139, uint32_t(3)); })))); }) * num(white2_17165->v)); (t35142 + (high4_18519 * (1.7 + (0.25 * num(({ const Value t35141[] = {get(world_17120, NM(72), SITE(22626)), Value(833.0), Value((X_18517 / 60.0))}; call(G.noise_30, undefined, t35141, uint32_t(3)); })))))); });
}
// climb 53252
double f2083(double z_18926, Box* PY_17151, Value world_17120, Value X3_18920, Value H02_18921, Box* PX_17150, Value X_18918, Box* yh_17147, Box* H0_17144, Box* f3_17139, Box* dz_17131, Box* carX_17145, Box* s2_17141) { 
return ({ double t36319 = ({ double t36317 = f2095(({ const Value t36315 = world_17120; ({ const Value t36316[] = {X3_18920}; invoke(t36315, NM(338), SITE(23323), t36316, uint32_t(1)); }); }), Value(z_18926), yh_17147, H0_17144, f3_17139, dz_17131); (t36317 - f2095(H02_18921, Value(z_18926), yh_17147, H0_17144, f3_17139, dz_17131)); }); std::atan2(t36319, ({ Value t36318 = f2094(X3_18920, Value(z_18926), carX_17145, s2_17141, f3_17139, dz_17131); (num(t36318) - num(f2094(X_18918, Value(z_18926), carX_17145, s2_17141, f3_17139, dz_17131))); })); });
}
// now3 49899
Value f2106(Value q2_19115, Box* doy_17160) { 
return (equal(Value(kindOf(q2_19115)), TX(96)) ? ({ const Value t36706[] = {doy_17160->v}; call(q2_19115, undefined, t36706, uint32_t(1)); }) : q2_19115);
}
Value w2106(const Call& c) { (void)c; Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2106(c[0], doy_17160)); }
// function 50008
Value w2135(const Call& c) { (void)c;   const Value q2_19203 = c.fn->held_()[0];  Value a2_19205 = c[0]; Value i_19206 = c[1]; 
return Value(({ double t36802 = std::fabs((num(a2_19205) - num(element(get(q2_19203, NM(6), SITE(23567)), i_19206)))); (t36802 > (less(i_19206, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// faint 57014
Value f2270(Value f3_20014, Value steep2_20011, Value c2_20007) { 
if (less(steep2_20011, Value(0.02), 0)) {
return undefined;
}
Value was_20015 = get(c2_20007, NM(151), SITE(24632));
(void)({ const double t38280 = (num(was_20015) * num(steep2_20011)); set(c2_20007, NM(151), Value(t38280), SITE(24633)); t38280; });
(void)call(f3_20014, undefined, nullptr, uint32_t(0));
(void)({ const Value t38281 = was_20015; set(c2_20007, NM(151), t38281, SITE(24634)); t38281; });
return undefined;
}
// function 57085
Value w2277(const Call& c) { (void)c;   const Value K_19996 = c.fn->held_()[0]; const Value n3_19997 = c.fn->held_()[1]; const Value z_19998 = c.fn->held_()[2]; const Value i0_19999 = c.fn->held_()[3]; const Value N8_20000 = c.fn->held_()[4]; const Value x02_20001 = c.fn->held_()[5]; const Value dx_20002 = c.fn->held_()[6]; const Value SP_20003 = c.fn->held_()[7]; const Value Y_20004 = c.fn->held_()[8];   
return f2278(K_19996, n3_19997, z_19998, i0_19999, N8_20000, x02_20001, dx_20002, SP_20003, Y_20004);
}
// function 58643
Value w2329(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20438 = c.fn->held_()[0]; const Value x02_20434 = c.fn->held_()[1]; const Value SP_20436 = c.fn->held_()[2]; const Value Y_20437 = c.fn->held_()[3]; const Value d_20445 = c.fn->held_()[4]; const Value sd_20441 = c.fn->held_()[5]; const Value i0_20432 = c.fn->held_()[6]; const double m3_20442 = num(c.fn->held_()[7]); const Value z_20431 = c.fn->held_()[8];  Value a2_20450 = c[0]; Value b_20451 = c[1]; 
{ Value e_20452 = a2_20450;
for (; less(e_20452, b_20451, 2); (e_20452 = Value((num(e_20452) + 1.0)))) {
(void)({ const Value t39076 = c2_20438; const Value t39077 = element(t39076, (equal(e_20452, a2_20450) ? TX(88) : TX(87))); ({ const Value t39078[] = {add(x02_20434, Value((num(e_20452) * num(SP_20436)))), Value(({ double t39082 = ({ Value t39081 = element(Y_20437, e_20452); (num(t39081) - (({ double t39080 = Jmin(1.0, (num(element(d_20445, e_20452)) * 5.0)); (t39080 * (3.0 + (7.0 * num(({ const Value t39079[] = {sd_20441, Value(1816.0), add(i0_20432, e_20452)}; call(G.hash_29, undefined, t39079, uint32_t(3)); }))))); }) * m3_20442)); }); (t39082 + (((Jmin(1.0, num(element(d_20445, e_20452))) * num(z_20431)) * 0.02) * m3_20442)); }))}; call(t39077, t39076, t39078, uint32_t(2)); }); });
} }
{ Value e_20453 = b_20451;
for (; less(e_20453, a2_20450, 3); (e_20453 = Value((num(e_20453) - 1.0)))) {
(void)({ const Value t39084 = c2_20438; ({ const Value t39085[] = {add(x02_20434, Value((num(e_20453) * num(SP_20436)))), ({ Value t39086 = element(Y_20437, e_20453); add(t39086, Value((((Jmin(1.0, (num(element(d_20445, e_20453)) * 2.2)) * num(z_20431)) * 0.085) * m3_20442))); })}; invoke(t39084, NM(138), SITE(25102), t39085, uint32_t(2)); }); });
} }
(void)({ const Value t39087 = c2_20438; invoke(t39087, NM(137), SITE(25103), nullptr, uint32_t(0)); });
return undefined;
}
// free4 58925
bool f2355(double X_20616, Value w_20617, Value z_20618, Value great__20611, Value K_20605) { 
return (!truthy(({ const Value t39400 = great__20611; ({ const Value t39401[] = {Value(function(w2356, "", 1, {z_20618, Value(X_20616), w_20617}, 2))}; invoke(t39400, NM(8), SITE(25293), t39401, uint32_t(1)); }); })) && !truthy(({ const Value t39402 = get(K_20605, NM(173), SITE(25294)); ({ const Value t39403[] = {Value(function(w2357, "", 1, {z_20618, Value(X_20616), w_20617}, 2))}; invoke(t39402, NM(8), SITE(25295), t39403, uint32_t(1)); }); })));
}
// function 58999
Value w2367(const Call& c) { (void)c;     Value q2_20679 = c[0]; 
return Value(equal(get(q2_20679, NM(9), SITE(25375)), TX(97)));
}
// leg3 64424
Value f2444(double e_21163, Value q2_21164, double roll4_21158, Value P14_21157, Value tint4_21160) { 
double a2_21165 = (((-roll4_21158) / 0.9) + e_21163); Value f3_21166 = listed({Value((0.05 + (0.17 * std::cos(a2_21165)))), Value((0.36 + (0.17 * std::sin(a2_21165))))}); Value h4_21167 = listed({Value((-0.2)), Value(0.98)}); double d_21168 = ({ double t40688 = ({ Value t40686 = element(f3_21166, 0.0); (num(t40686) - num(element(h4_21167, 0.0))); }); Jhypot(t40688, ({ Value t40687 = element(f3_21166, 1.0); (num(t40687) - num(element(h4_21167, 1.0))); })); }); double u_21169 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_21168 * d_21168) / 4.0)))) / d_21168); Value k_21170 = listed({Value(({ double t40691 = (num(({ Value t40689 = element(h4_21167, 0.0); add(t40689, element(f3_21166, 0.0)); })) / 2.0); (t40691 - (({ Value t40690 = element(f3_21166, 1.0); (num(t40690) - num(element(h4_21167, 1.0))); }) * u_21169)); })), Value(({ double t40694 = (num(({ Value t40692 = element(h4_21167, 1.0); add(t40692, element(f3_21166, 1.0)); })) / 2.0); (t40694 + (({ Value t40693 = element(f3_21166, 0.0); (num(t40693) - num(element(h4_21167, 0.0))); }) * u_21169)); }))});
(void)({ const Value t40695 = P14_21157; ({ const Value t40696[] = {listed({listed({h4_21167, k_21170, f3_21166})}), q2_21164, Value((0.13 * num(get(P14_21157, NM(191), SITE(26091)))))}; invoke(t40695, NM(205), SITE(26092), t40696, uint32_t(3)); }); });
(void)({ const Value t40697 = P14_21157; ({ const Value t40698[] = {listed({listed({listed({Value((num(element(f3_21166, 0.0)) - 0.06)), element(f3_21166, 1.0)}), listed({add(element(f3_21166, 0.0), Value(0.14)), element(f3_21166, 1.0)})})}), ({ const Value t40699[] = {TX(1825)}; call(tint4_21160, undefined, t40699, uint32_t(1)); }), Value((0.08 * num(get(P14_21157, NM(191), SITE(26093)))))}; invoke(t40697, NM(205), SITE(26094), t40698, uint32_t(3)); }); });
return undefined;
}
// bicycle 64730
Value f2464(Value K_21337, double X_21338, Value z_21339, double dir_21340, double roll4_21341, Value load_21342, Value i_21343) { Globals& G = *now_; 
(void)({ const Value t41056 = K_21337; ({ const Value t41057[] = {made(SHAPE(415), {TX(1826), Value(X_21338), Value(dir_21340), Value(4.0), Value(1.8), ({ Value t41058 = listed({TX(1656), TX(1827), TX(1828)}); element(t41058, Jmod(num(i_21343), 3.0)); }), Value(roll4_21341), Value(1.0), Value(true)}), z_21339, get(get(K_21337, NM(90), SITE(26290)), NM(338), SITE(26291))}; invoke(t41056, NM(1442), SITE(26292), t41057, uint32_t(3)); }); });
Value P14_21344 = ({ const Value t41059[] = {K_21337, Value(X_21338), z_21339, get(K_21337, NM(196), SITE(26293)), Value(dir_21340)}; call(G.spot_1830, undefined, t41059, uint32_t(5)); }); Value o_21345 = ({ const Value t41060 = K_21337; ({ const Value t41061[] = {Value(((num(i_21343) * 7.0) + 3.0))}; invoke(t41060, NM(323), SITE(26294), t41061, uint32_t(1)); }); }); Value tint4_21346 = Value(function(w2465, "tint4", 1, {K_21337}, 2));
(void)({ Value t41064 = ({ Obj* t41062 = object(2); copyInto(t41062, o_21345); t41062->put(NM(104), TX(1824)); Value{t41062}; }); f2443(P14_21344, roll4_21341, t41064, tint4_21346, ({ const Value t41063 = load_21342; !truthy(t41063) ? t41063 : Value(function(w2466, "", 1, {K_21337, load_21342}, 2)); })); });
return undefined;
}
// dark4 67125
bool f2532(Value c2_21885) { 
return less(({ Value t42198 = ({ Value t42197 = element(c2_21885, 0.0); add(t42197, element(c2_21885, 1.0)); }); add(t42198, element(c2_21885, 2.0)); }), Value(470.0), 0);
}
// function 67893
Value w2585(const Call& c) { (void)c;     Value q2_22246 = c[0]; 
return (({ Value t42970 = get(q2_22246, NM(82), SITE(27505)); !equal(t42970, ({ 0.0; undefined; })); }) ? listed({get(q2_22246, NM(81), SITE(27499)), get(q2_22246, NM(82), SITE(27500))}) : listed({Value(({ Value t42968 = get(q2_22246, NM(81), SITE(27501)); (num(t42968) - (equal(get(q2_22246, NM(9), SITE(27502)), TX(17)) ? 70.0 : 16.0)); })), ({ Value t42969 = get(q2_22246, NM(81), SITE(27503)); add(t42969, Value((equal(get(q2_22246, NM(9), SITE(27504)), TX(17)) ? 70.0 : 16.0))); })}));
}
// windows3 70332
Value f2668(double a2_22988, double b_22989, double w_22990, double h4_22991, double cols_22992, double rows2_22993, Value dark4_22994, double k0_22995, double i_22979, Value c2_22983, Value P14_22976, Value K_22975, Value L2_22982) { Globals& G = *now_; 
Value q2_22996 = Value(object());
{ double e_22999 = 0.0;
for (; (e_22999 < rows2_22993); (e_22999 = (e_22999 + 1.0))) {
{ double k_23000 = 0.0;
for (; (k_23000 < cols_22992); (k_23000 = (k_23000 + 1.0))) {
{
Value v_23001 = ({ const Value t44632[] = {Value(i_22979), Value(((e_22999 * 17.0) + k0_22995)), Value(k_23000)}; call(G.hash_29, undefined, t44632, uint32_t(3)); }); double key7_23002 = std::floor((num(v_23001) * 6.0));
(void)({ const Value t44636 = ({ const Value t44634 = q2_22996; const Value t44635 = Value(key7_23002); Value t44633 = element(t44634, t44635); if (!truthy(t44633)) { t44633 = Value(array()); put(t44634, t44635, t44633); } t44633; }); ({ const Value t44637[] = {listed({Value((a2_22988 + (((k_23000 + 0.16) * w_22990) / cols_22992))), Value((b_22989 + (((e_22999 + 0.24) * h4_22991) / rows2_22993)))})}; invoke(t44636, NM(5), SITE(28412), t44637, uint32_t(1)); }); });
}
} }
} }
double ww_22997 = ((w_22990 / cols_22992) * 0.68); double hh_22998 = ((h4_22991 / rows2_22993) * 0.56);
for (Keys t44638(q2_22996); t44638.next();) { Value key7_23003 = t44638.now();
{
(void)({ const Value t44639 = c2_22983; invoke(t44639, NM(132), SITE(28413), nullptr, uint32_t(0)); });
for (Walk t44640(element(q2_22996, key7_23003)); t44640.next();) { const Value t44641 = listOf(t44640.now()); Value x_23004 = element(t44641, 0.0); Value y_23005 = element(t44641, 1.0);
(void)({ const Value t44642 = c2_22983; ({ const Value t44643[] = {({ const Value t44644 = P14_22976; ({ const Value t44645[] = {x_23004}; invoke(t44644, NM(76), SITE(28414), t44645, uint32_t(1)); }); }), ({ const Value t44646 = P14_22976; ({ const Value t44647[] = {add(y_23005, Value(hh_22998))}; invoke(t44646, NM(198), SITE(28415), t44647, uint32_t(1)); }); }), Value((ww_22997 * num(get(P14_22976, NM(191), SITE(28416))))), Value((hh_22998 * num(get(P14_22976, NM(191), SITE(28417)))))}; invoke(t44642, NM(227), SITE(28418), t44643, uint32_t(4)); }); });
}
(void)({ const Value t44658 = ({ const Value t44648 = K_22975; ({ const Value t44649[] = {({ const Value t44650 = K_22975; ({ const Value t44651[] = {({ const Value t44652 = K_22975; ({ const Value t44653[] = {({ const Value t44654 = L2_22982; ({ const Value t44655[] = {dark4_22994}; invoke(t44654, NM(229), SITE(28419), t44655, uint32_t(1)); }); }), get(L2_22982, NM(238), SITE(28420)), Value((0.18 + (0.05 * num(key7_23003))))}; invoke(t44652, NM(189), SITE(28421), t44653, uint32_t(3)); }); }), ((Jmod(num(key7_23003), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM12_1983), Value((0.9 * num(({ const Value t44656 = L2_22982; ({ const Value t44657[] = {Value(((num(key7_23003) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_23003))))}; invoke(t44656, NM(231), SITE(28422), t44657, uint32_t(2)); }); }))))}; invoke(t44650, NM(189), SITE(28423), t44651, uint32_t(3)); }); })}; invoke(t44648, NM(188), SITE(28424), t44649, uint32_t(1)); }); }); set(c2_22983, NM(49), t44658, SITE(28425)); t44658; });
(void)({ const Value t44659 = c2_22983; invoke(t44659, NM(134), SITE(28426), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grid2 71977
Value f2715(double a2_23427, double y_23428, double ww_23429, double h4_23430, double n3_23431, double fl_23432, Value dark4_23433, double k0_23434, Value i_23414, Value c2_23418, Value P14_23411, Value K_23410, Value L2_23417) { Globals& G = *now_; 
Value g_23435 = Value(object());
{ double e_23436 = 0.0;
for (; (e_23436 < fl_23432); (e_23436 = (e_23436 + 1.0))) {
{ double k_23437 = 0.0;
for (; (k_23437 < n3_23431); (k_23437 = (k_23437 + 1.0))) {
(void)({ const Value t45521 = ({ const Value t45518 = g_23435; const Value t45519 = Value(std::floor((num(({ const Value t45520[] = {i_23414, Value(((e_23436 * 19.0) + k0_23434)), Value(k_23437)}; call(G.hash_29, undefined, t45520, uint32_t(3)); })) * 6.0))); Value t45517 = element(t45518, t45519); if (!truthy(t45517)) { t45517 = Value(array()); put(t45518, t45519, t45517); } t45517; }); ({ const Value t45522[] = {listed({Value((a2_23427 + (((k_23437 + 0.16) * ww_23429) / n3_23431))), Value((y_23428 + (((e_23436 + 0.22) * h4_23430) / fl_23432)))})}; invoke(t45521, NM(5), SITE(28898), t45522, uint32_t(1)); }); });
} }
} }
for (Keys t45523(g_23435); t45523.next();) { Value key7_23438 = t45523.now();
{
(void)({ const Value t45524 = c2_23418; invoke(t45524, NM(132), SITE(28899), nullptr, uint32_t(0)); });
for (Walk t45525(element(g_23435, key7_23438)); t45525.next();) { const Value t45526 = listOf(t45525.now()); Value x_23439 = element(t45526, 0.0); Value b_23440 = element(t45526, 1.0);
(void)({ const Value t45527 = c2_23418; ({ const Value t45528[] = {({ const Value t45529 = P14_23411; ({ const Value t45530[] = {x_23439}; invoke(t45529, NM(76), SITE(28900), t45530, uint32_t(1)); }); }), ({ const Value t45531 = P14_23411; ({ const Value t45532[] = {add(b_23440, Value(((h4_23430 / fl_23432) * 0.58)))}; invoke(t45531, NM(198), SITE(28901), t45532, uint32_t(1)); }); }), Value((((ww_23429 / n3_23431) * 0.68) * num(get(P14_23411, NM(191), SITE(28902))))), Value((((h4_23430 / fl_23432) * 0.58) * num(get(P14_23411, NM(191), SITE(28903)))))}; invoke(t45527, NM(227), SITE(28904), t45528, uint32_t(4)); }); });
}
(void)({ const Value t45543 = ({ const Value t45533 = K_23410; ({ const Value t45534[] = {({ const Value t45535 = K_23410; ({ const Value t45536[] = {({ const Value t45537 = K_23410; ({ const Value t45538[] = {({ const Value t45539 = L2_23417; ({ const Value t45540[] = {dark4_23433}; invoke(t45539, NM(229), SITE(28905), t45540, uint32_t(1)); }); }), get(L2_23417, NM(238), SITE(28906)), Value((0.16 + (0.05 * num(key7_23438))))}; invoke(t45537, NM(189), SITE(28907), t45538, uint32_t(3)); }); }), ((Jmod(num(key7_23438), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2020), Value((0.9 * num(({ const Value t45541 = L2_23417; ({ const Value t45542[] = {Value(((num(key7_23438) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_23438))))}; invoke(t45541, NM(231), SITE(28908), t45542, uint32_t(2)); }); }))))}; invoke(t45535, NM(189), SITE(28909), t45536, uint32_t(3)); }); })}; invoke(t45533, NM(188), SITE(28910), t45534, uint32_t(1)); }); }); set(c2_23418, NM(49), t45543, SITE(28911)); t45543; });
(void)({ const Value t45544 = c2_23418; invoke(t45544, NM(134), SITE(28912), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// done2 76085
Value f2751(Box* l_23751, Value c2_23732, Value PX_23736, double z1_23744, Value PY_23737, double z0_23745, Value css11_23733, Value mixc12_23734, Value water5_23752, Value L2_23735, Value K_23731, Value world_23738) { 
if (less(lengthOf(l_23751->v, SITE(29279)), Value(2.0), 0)) {
{
(void)(l_23751->v = Value(array()));
return undefined;
}
}
(void)({ const Value t46127 = c2_23732; invoke(t46127, NM(132), SITE(29280), nullptr, uint32_t(0)); });
(void)({ const Value t46128 = l_23751->v; ({ const Value t46129[] = {Value(function(w2752, "", 2, {c2_23732, PX_23736, Value(z1_23744), PY_23737, K_23731, world_23738}, 2))}; invoke(t46128, NM(12), SITE(29281), t46129, uint32_t(1)); }); });
for (Walk t46130(({ const Value t46132 = ({ const Value t46131 = l_23751->v; invoke(t46131, NM(187), SITE(29282), nullptr, uint32_t(0)); }); invoke(t46132, NM(177), SITE(29283), nullptr, uint32_t(0)); })); t46130.next();) { Value X_23760 = t46130.now();
(void)({ const Value t46133 = c2_23732; ({ const Value t46134[] = {({ const Value t46135[] = {X_23760, Value(z0_23745)}; call(PX_23736, undefined, t46135, uint32_t(2)); }), add(({ const Value t46136[] = {f2749(X_23760, K_23731, world_23738), Value(z0_23745)}; call(PY_23737, undefined, t46136, uint32_t(2)); }), Value(1.0))}; invoke(t46133, NM(138), SITE(29284), t46134, uint32_t(2)); }); });
}
(void)({ const Value t46137 = c2_23732; invoke(t46137, NM(137), SITE(29285), nullptr, uint32_t(0)); });
Value y02_23756 = ({ const Value t46138[] = {f2749(element(l_23751->v, 0.0), K_23731, world_23738), Value(z1_23744)}; call(PY_23737, undefined, t46138, uint32_t(2)); }); Value g_23757 = ({ const Value t46139 = c2_23732; ({ const Value t46140[] = {Value(0.0), y02_23756, Value(0.0), ({ const Value t46141[] = {f2749(element(l_23751->v, 0.0), K_23731, world_23738), Value(z0_23745)}; call(PY_23737, undefined, t46141, uint32_t(2)); })}; invoke(t46139, NM(225), SITE(29286), t46140, uint32_t(4)); }); });
(void)({ const Value t46142 = g_23757; ({ const Value t46143[] = {Value(0.0), ({ const Value t46144[] = {({ const Value t46145[] = {water5_23752, get(L2_23735, NM(62), SITE(29287)), Value(0.62)}; call(mixc12_23734, undefined, t46145, uint32_t(3)); })}; call(css11_23733, undefined, t46144, uint32_t(1)); })}; invoke(t46142, NM(226), SITE(29288), t46143, uint32_t(2)); }); });
(void)({ const Value t46146 = g_23757; ({ const Value t46147[] = {Value(0.35), ({ const Value t46148[] = {({ const Value t46149[] = {water5_23752, get(L2_23735, NM(62), SITE(29289)), Value(0.3)}; call(mixc12_23734, undefined, t46149, uint32_t(3)); })}; call(css11_23733, undefined, t46148, uint32_t(1)); })}; invoke(t46146, NM(226), SITE(29290), t46147, uint32_t(2)); }); });
(void)({ const Value t46150 = g_23757; ({ const Value t46151[] = {Value(1.0), ({ const Value t46152[] = {({ const Value t46153[] = {water5_23752, get(L2_23735, NM(62), SITE(29291)), Value(0.42)}; call(mixc12_23734, undefined, t46153, uint32_t(3)); })}; call(css11_23733, undefined, t46152, uint32_t(1)); })}; invoke(t46150, NM(226), SITE(29292), t46151, uint32_t(2)); }); });
(void)({ const Value t46154 = g_23757; set(c2_23732, NM(49), t46154, SITE(29293)); t46154; });
(void)({ const Value t46155 = c2_23732; invoke(t46155, NM(134), SITE(29294), nullptr, uint32_t(0)); });
(void)({ const Value t46157 = ({ const Value t46156[] = {get(K_23731, NM(195), SITE(29295)), Value(0.45)}; call(css11_23733, undefined, t46156, uint32_t(2)); }); set(c2_23732, NM(131), t46157, SITE(29296)); t46157; });
(void)({ const double t46158 = 0.8; set(c2_23732, NM(135), Value(t46158), SITE(29297)); t46158; });
(void)({ const Value t46159 = c2_23732; invoke(t46159, NM(136), SITE(29298), nullptr, uint32_t(0)); });
(void)(l_23751->v = Value(array()));
return undefined;
}
// domes 76126
Value f2753(Value K_23772, Value n3_23773, Value z_23774, Value i0_23775, Value N8_23776, Value x02_23777, Value dx_23778, Value SP_23779, Value Y_23780) { Globals& G = *now_; 
const Value t46165 = K_23772; needObject(t46165); Value c2_23781 = get(t46165, NM(99), SITE(29299)); Value css11_23782 = get(t46165, NM(188), SITE(29300)); Value L2_23783 = get(t46165, NM(190), SITE(29301)); Value f3_23784 = get(t46165, NM(154), SITE(29302)); Value dz_23785 = get(t46165, NM(249), SITE(29303)); Value world_23786 = get(t46165, NM(90), SITE(29304)); Value land_23787 = get(t46165, NM(62), SITE(29305)); double m3_23788 = (num(f3_23784) / num(add(z_23774, dz_23785))); Value G14_23789 = element(G.DOME_2180, z_23774); Value col_23790 = ({ const Value t46166 = K_23772; ({ const Value t46167[] = {z_23774, ({ const Value t46168 = L2_23783; ({ const Value t46169[] = {listed({Value(96.0), Value(112.0), Value(74.0)})}; invoke(t46168, NM(229), SITE(29306), t46169, uint32_t(1)); }); })}; invoke(t46166, NM(248), SITE(29307), t46167, uint32_t(2)); }); }); double a2_23791 = (std::floor(((num(i0_23775) * num(dx_23778)) / num(G14_23789))) - 1.0); double b_23792 = (std::ceil(((num(add(i0_23775, N8_23776)) * num(dx_23778)) / num(G14_23789))) + 1.0);
(void)({ const double t46170 = 0.8; set(c2_23781, NM(135), Value(t46170), SITE(29308)); t46170; });
{ Box* i_23793 = box(Value(a2_23791));
for (bool t46171 = false;; t46171 = true) { if (t46171) { i_23793 = box(i_23793->v); (i_23793->v = Value((num(i_23793->v) + 1.0)));
 } if (!less(i_23793->v, Value(b_23792), 2)) break;
{

if (less(f2754(0.0, world_23786, n3_23773, i_23793), Value(0.52), 1)) {
continue;
}
double X_23795 = (num(({ Value t46172 = i_23793->v; add(t46172, f2754(1.0, world_23786, n3_23773, i_23793)); })) * num(G14_23789));
if (less(({ const Value t46173[] = {K_23772, Value(X_23795), TX(1903)}; call(G.share3_2178, undefined, t46173, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W6_23796 = (num(G14_23789) * (0.16 + (0.26 * num(f2754(2.0, world_23786, n3_23773, i_23793))))); double H5_23797 = (less(z_23774, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2754(3.0, world_23786, n3_23773, i_23793))))); double k_23798 = Jmax(10.0, Jround(((W6_23796 * 2.0) / 5.0))); Value y_23799 = add(({ const Value t46174 = K_23772; ({ const Value t46175[] = {({ Value t46178 = get(element(get(land_23787, NM(573), SITE(29309)), n3_23773), NM(155), SITE(29310)); element(t46178, ({ const Value t46176 = land_23787; ({ const Value t46177[] = {n3_23773, f3_23784, Value(Jround((X_23795 / num(dx_23778))))}; invoke(t46176, NM(1345), SITE(29311), t46177, uint32_t(3)); }); })); }), z_23774}; invoke(t46174, NM(261), SITE(29312), t46175, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t46181 = ({ const Value t46179 = K_23772; ({ const Value t46180[] = {Value((X_23795 + W6_23796)), z_23774}; invoke(t46179, NM(260), SITE(29313), t46180, uint32_t(2)); }); }); less(t46181, get(get(K_23772, NM(204), SITE(29314)), NM(0), SITE(29315)), 0); }) || ({ Value t46184 = ({ const Value t46182 = K_23772; ({ const Value t46183[] = {Value((X_23795 - W6_23796)), z_23774}; invoke(t46182, NM(260), SITE(29316), t46183, uint32_t(2)); }); }); less(t46184, get(K_23772, NM(264), SITE(29317)), 1); }))) {
continue;
}
(void)({ const Value t46185 = c2_23781; invoke(t46185, NM(132), SITE(29318), nullptr, uint32_t(0)); });
(void)({ const Value t46186 = c2_23781; ({ const Value t46187[] = {({ const Value t46188 = K_23772; ({ const Value t46189[] = {Value((X_23795 - W6_23796)), z_23774}; invoke(t46188, NM(260), SITE(29319), t46189, uint32_t(2)); }); }), y_23799}; invoke(t46186, NM(139), SITE(29320), t46187, uint32_t(2)); }); });
{ double e_23801 = 0.0;
for (; (e_23801 <= k_23798); (e_23801 = (e_23801 + 1.0))) {
{
double u_23802 = (((e_23801 / k_23798) * 2.0) - 1.0); double h4_23803 = ({ double t46192 = ((H5_23797 * (1.0 - ((u_23802 * u_23802) * 0.82))) * (0.72 + (0.28 * num(({ const Value t46191[] = {i_23793->v, Value(e_23801), n3_23773}; call(G.hash_29, undefined, t46191, uint32_t(3)); }))))); (t46192 * (truthy(double(i32(e_23801) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t46193 = c2_23781; ({ const Value t46194[] = {({ const Value t46195 = K_23772; ({ const Value t46196[] = {Value((X_23795 + (u_23802 * W6_23796))), z_23774}; invoke(t46195, NM(260), SITE(29321), t46196, uint32_t(2)); }); }), Value((num(y_23799) - (h4_23803 * m3_23788)))}; invoke(t46193, NM(138), SITE(29322), t46194, uint32_t(2)); }); });
}
} }
(void)({ const Value t46197 = c2_23781; ({ const Value t46198[] = {({ const Value t46199 = K_23772; ({ const Value t46200[] = {Value((X_23795 + W6_23796)), z_23774}; invoke(t46199, NM(260), SITE(29323), t46200, uint32_t(2)); }); }), y_23799}; invoke(t46197, NM(138), SITE(29324), t46198, uint32_t(2)); }); });
(void)({ const Value t46201 = c2_23781; invoke(t46201, NM(137), SITE(29325), nullptr, uint32_t(0)); });
(void)({ const Value t46205 = ({ const Value t46202[] = {(less(f2754(4.0, world_23786, n3_23773, i_23793), Value(0.4), 0) ? ({ const Value t46203 = K_23772; ({ const Value t46204[] = {col_23790, get(L2_23783, NM(62), SITE(29326)), Value(0.2)}; invoke(t46203, NM(189), SITE(29327), t46204, uint32_t(3)); }); }) : col_23790)}; call(css11_23782, undefined, t46202, uint32_t(1)); }); set(c2_23781, NM(49), t46205, SITE(29328)); t46205; });
(void)({ const Value t46206 = c2_23781; invoke(t46206, NM(134), SITE(29329), nullptr, uint32_t(0)); });
(void)({ const Value t46212 = ({ const Value t46207[] = {({ const Value t46208 = K_23772; ({ const Value t46209[] = {get(K_23772, NM(195), SITE(29330)), get(L2_23783, NM(238), SITE(29331)), Value((num(({ const Value t46210 = K_23772; ({ const Value t46211[] = {z_23774}; invoke(t46210, NM(256), SITE(29332), t46211, uint32_t(1)); }); })) * 0.8))}; invoke(t46208, NM(189), SITE(29333), t46209, uint32_t(3)); }); }), Value(0.5)}; call(css11_23782, undefined, t46207, uint32_t(2)); }); set(c2_23781, NM(131), t46212, SITE(29334)); t46212; });
(void)({ const Value t46213 = c2_23781; invoke(t46213, NM(136), SITE(29335), nullptr, uint32_t(0)); });
if ((less(z_23774, Value(1000.0), 0) && less(get(L2_23783, NM(223), SITE(29336)), Value(0.05), 1))) {
{
(void)({ const Value t46214 = c2_23781; invoke(t46214, NM(132), SITE(29337), nullptr, uint32_t(0)); });
{ double e_23804 = 1.0;
for (; (e_23804 < k_23798); (void)(e_23804 = (e_23804 + 2.0))) {
{
double u_23805 = (((e_23804 / k_23798) * 2.0) - 1.0); Value x_23806 = ({ const Value t46216 = K_23772; ({ const Value t46217[] = {Value((X_23795 + (u_23805 * W6_23796))), z_23774}; invoke(t46216, NM(260), SITE(29338), t46217, uint32_t(2)); }); }); double h4_23807 = ((H5_23797 * (1.0 - ((u_23805 * u_23805) * 0.82))) * m3_23788);
(void)({ const Value t46218 = c2_23781; ({ const Value t46219[] = {x_23806, y_23799}; invoke(t46218, NM(139), SITE(29339), t46219, uint32_t(2)); }); });
(void)({ const Value t46220 = c2_23781; ({ const Value t46221[] = {x_23806, Value((num(y_23799) - (h4_23807 * 0.55)))}; invoke(t46220, NM(138), SITE(29340), t46221, uint32_t(2)); }); });
}
} }
(void)({ const Value t46227 = ({ const Value t46222[] = {({ const Value t46223 = K_23772; ({ const Value t46224[] = {({ const Value t46225 = L2_23783; ({ const Value t46226[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t46225, NM(229), SITE(29341), t46226, uint32_t(1)); }); }), get(L2_23783, NM(62), SITE(29342)), Value(0.3)}; invoke(t46223, NM(189), SITE(29343), t46224, uint32_t(3)); }); }), Value(0.55)}; call(css11_23782, undefined, t46222, uint32_t(2)); }); set(c2_23781, NM(131), t46227, SITE(29344)); t46227; });
(void)({ const Value t46228 = c2_23781; invoke(t46228, NM(136), SITE(29345), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 77782
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const double id_23961 = num(c.fn->held_()[0]);  Value c2_23972 = c[0]; Value dim6_23973 = c[1]; Value put5_23974 = c[2]; 
(void)({ const Value t46529[] = {G.HULL_2194, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put5_23974, undefined, t46529, uint32_t(2)); });
(void)({ const Value t46530[] = {G.STRIPE_2195, element(G.SHADE_2149, Jmod(id_23961, 6.0)), Value(false)}; call(put5_23974, undefined, t46530, uint32_t(3)); });
return undefined;
}
// function 81815
Value w2870(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_24840 = c.fn->held_()[0];  Value e_24843 = c[0]; 
return ({ Obj* t48644 = object(3); copyInto(t48644, e_24843); t48644->put(NM(707), ({ const Value t48645[] = {Value(((num(get(e_24843, NM(6), SITE(30720))) - num(s2_24840)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp_25, undefined, t48645, uint32_t(3)); })); t48644->put(NM(871), Value(({ Value t48646 = get(e_24843, NM(871), SITE(30721)); (num(t48646) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_24843, NM(6), SITE(30722))) - num(s2_24840)))) / 8.0)))); }))); Value{t48644}; });
}
// person3 83594
Value f2919(Value K_25229, Value X_25230, Value z_25231, Value o_25232, double up__25233) { Globals& G = *now_; if (missing(up__25233)) up__25233 = 0.0; 
if (truthy(get(K_25229, NM(1557), SITE(31256)))) {
return undefined;
}
Value x_25234 = ({ const Value t49434 = K_25229; ({ const Value t49435[] = {X_25230, z_25231}; invoke(t49434, NM(260), SITE(31257), t49435, uint32_t(2)); }); });
if ((less(x_25234, Value((num(get(get(K_25229, NM(204), SITE(31258)), NM(0), SITE(31259))) - 20.0)), 0) || less(x_25234, add(get(K_25229, NM(264), SITE(31260)), Value(20.0)), 1))) {
return undefined;
}
double m3_25235 = ({ Value t49436 = get(K_25229, NM(154), SITE(31261)); (num(t49436) / num(add(z_25231, get(K_25229, NM(249), SITE(31262))))); }); Value y_25236 = ({ const Value t49437 = K_25229; ({ const Value t49438[] = {add(({ const Value t49439 = get(K_25229, NM(90), SITE(31263)); ({ const Value t49440[] = {X_25230}; invoke(t49439, NM(338), SITE(31264), t49440, uint32_t(1)); }); }), Value(up__25233)), z_25231}; invoke(t49437, NM(261), SITE(31265), t49438, uint32_t(2)); }); }); Value n3_25237 = ({ const Value t49441 = get(o_25232, NM(1024), SITE(31266)); !t49441.none() ? t49441 : Value((0.74 * num(get(get(K_25229, NM(190), SITE(31267)), NM(179), SITE(31268))))); }); Value t_25238 = Value(function(w2920, "t", 1, {K_25229, n3_25237}, 2));
if ((less(get(get(K_25229, NM(190), SITE(31269)), NM(222), SITE(31270)), Value(0.05), 1) && !truthy(up__25233))) {
{
(void)({ Value t49445 = get(K_25229, NM(99), SITE(31274)); ({ const Value t49444 = ({ const Value t49442 = K_25229; ({ const Value t49443[] = {G.BLACK15_2412, Value((0.34 * num(get(get(K_25229, NM(190), SITE(31271)), NM(222), SITE(31272)))))}; invoke(t49442, NM(188), SITE(31273), t49443, uint32_t(2)); }); }); set(t49445, NM(49), t49444, SITE(31275)); t49444; }); });
(void)({ const Value t49446 = get(K_25229, NM(99), SITE(31276)); invoke(t49446, NM(132), SITE(31277), nullptr, uint32_t(0)); });
(void)({ const Value t49447 = get(K_25229, NM(99), SITE(31278)); ({ const Value t49448[] = {x_25234, y_25236, Value((0.4 * m3_25235)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t49447, NM(133), SITE(31279), t49448, uint32_t(7)); }); });
(void)({ const Value t49449 = get(K_25229, NM(99), SITE(31280)); invoke(t49449, NM(134), SITE(31281), nullptr, uint32_t(0)); });
}
}
(void)({ Value t49459 = get(K_25229, NM(99), SITE(31282)); f465(t49459, x_25234, y_25236, Value(m3_25235), ({ Obj* t49450 = object(5); copyInto(t49450, o_25232); t49450->put(NM(255), t_25238); t49450->put(NM(195), ({ const Value t49451 = K_25229; ({ const Value t49452[] = {({ const Value t49453 = K_25229; ({ const Value t49454[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_25229, NM(190), SITE(31283)), NM(179), SITE(31284))}; invoke(t49453, NM(189), SITE(31285), t49454, uint32_t(3)); }); }), Value(0.62)}; invoke(t49451, NM(188), SITE(31286), t49452, uint32_t(2)); }); })); t49450->put(NM(94), ({ Value t49456 = get(K_25229, NM(94), SITE(31287)); add(t49456, ({ const Value t49455 = get(o_25232, NM(1), SITE(31288)); truthy(t49455) ? t49455 : Value(0.0); })); })); t49450->put(NM(93), ({ Value t49458 = get(K_25229, NM(94), SITE(31289)); add(t49458, ({ const Value t49457 = get(o_25232, NM(1), SITE(31290)); truthy(t49457) ? t49457 : Value(0.0); })); })); Value{t49450}; })); });
return undefined;
}
// function 83854
Value w2945(const Call& c) { (void)c;   Box* e_25403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_25401 = c.fn->held_()[1];  Value B8_25405 = c[0]; 
return f2972(B8_25405, (equal(e_25403->v, Value(0.0)) ? 1.0 : (equal(e_25403->v, Value(2.0)) ? (-1.0) : 0.0)), j_25401);
}
// function 83979
Value w2975(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0];  Value q2_25486 = c[0]; 
return ({ const Value t50039 = get(K_25474, NM(90), SITE(31631)); ({ const Value t50040[] = {q2_25486}; invoke(t50039, NM(338), SITE(31632), t50040, uint32_t(1)); }); });
}
// pools2 84510
Value f3025(Value K_25827, Value Q_25828, double z_25829) { Globals& G = *now_; 
if (truthy(get(K_25827, NM(1557), SITE(32145)))) {
{
(void)({ const Value t50995 = K_25827; ({ const Value t50996[] = {TX(2011), made(SHAPE(455), {Value(z_25829)})}; invoke(t50995, NM(1557), SITE(32146), t50996, uint32_t(2)); }); });
return undefined;
}
}
double G14_25830 = 90.0; const Value t50998 = listOf(({ const Value t50997[] = {K_25827, Value(z_25829), Value(30.0)}; call(G.span3_2414, undefined, t50997, uint32_t(3)); })); Value x02_25831 = element(t50998, 0.0); Value x12_25832 = element(t50998, 1.0);
{ double i_25833 = std::floor((num(x02_25831) / G14_25830));
for (; ({ double t51000 = i_25833; (t51000 <= std::ceil((num(x12_25832) / G14_25830))); }); (i_25833 = (i_25833 + 1.0))) {
{
if (less(({ const Value t51001[] = {get(Q_25828, NM(72), SITE(32147)), Value(7660.0), Value(i_25833)}; call(G.hash_29, undefined, t51001, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_25834 = ((i_25833 + 0.5) * G14_25830); double m3_25835 = ({ Value t51002 = get(K_25827, NM(154), SITE(32148)); (num(t51002) / num(add(Value(z_25829), get(K_25827, NM(249), SITE(32149))))); }); Value x_25836 = ({ const Value t51003 = K_25827; ({ const Value t51004[] = {Value(X_25834), Value(z_25829)}; invoke(t51003, NM(260), SITE(32150), t51004, uint32_t(2)); }); }); Value y_25837 = ({ const Value t51005 = K_25827; ({ const Value t51006[] = {({ const Value t51007 = Q_25828; ({ const Value t51008[] = {Value(X_25834)}; invoke(t51007, NM(336), SITE(32151), t51008, uint32_t(1)); }); }), Value(z_25829)}; invoke(t51005, NM(261), SITE(32152), t51006, uint32_t(2)); }); }); double w_25838 = (16.0 + (12.0 * num(({ const Value t51009[] = {get(Q_25828, NM(72), SITE(32153)), Value(7661.0), Value(i_25833)}; call(G.hash_29, undefined, t51009, uint32_t(3)); }))));
if ((less(Value((X_25834 - w_25838)), ({ const Value t51010 = Q_25828; ({ const Value t51011[] = {Value(z_25829)}; invoke(t51010, NM(100), SITE(32154), t51011, uint32_t(1)); }); }), 0) || less(Value((X_25834 + w_25838)), ({ const Value t51012 = Q_25828; ({ const Value t51013[] = {Value(z_25829)}; invoke(t51012, NM(169), SITE(32155), t51013, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_25839 = ({ const Value t51015 = ({ Value t51014 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t51014, double(i32(Jmod(i_25833, 3.0)) & i32(3.0))); }); truthy(t51015) ? t51015 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_25840 = (0.5 + (0.12 * std::sin(({ double t51016 = (num(get(K_25827, NM(94), SITE(32156))) * 0.4); (t51016 + i_25833); }))));
(void)({ Value t51022 = get(K_25827, NM(99), SITE(32159)); ({ const Value t51021 = ({ const Value t51017 = K_25827; ({ const Value t51018[] = {({ const Value t51019 = K_25827; ({ const Value t51020[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_25839, Value((a2_25840 * 0.6))}; invoke(t51019, NM(189), SITE(32157), t51020, uint32_t(3)); }); })}; invoke(t51017, NM(188), SITE(32158), t51018, uint32_t(1)); }); }); set(t51022, NM(49), t51021, SITE(32160)); t51021; }); });
(void)({ const Value t51023 = get(K_25827, NM(99), SITE(32161)); invoke(t51023, NM(132), SITE(32162), nullptr, uint32_t(0)); });
(void)({ const Value t51024 = get(K_25827, NM(99), SITE(32163)); ({ const Value t51025[] = {x_25836, y_25837, Value((w_25838 * m3_25835)), Value(Jmax(1.5, (2.2 * m3_25835))), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t51024, NM(133), SITE(32164), t51025, uint32_t(7)); }); });
(void)({ const Value t51026 = get(K_25827, NM(99), SITE(32165)); invoke(t51026, NM(134), SITE(32166), nullptr, uint32_t(0)); });
(void)({ Value t51032 = get(K_25827, NM(99), SITE(32169)); ({ const Value t51031 = ({ const Value t51027 = K_25827; ({ const Value t51028[] = {({ const Value t51029 = K_25827; ({ const Value t51030[] = {col_25839, G.WHITE18_2411, Value(0.4)}; invoke(t51029, NM(189), SITE(32167), t51030, uint32_t(3)); }); }), Value(0.7)}; invoke(t51027, NM(188), SITE(32168), t51028, uint32_t(2)); }); }); set(t51032, NM(131), t51031, SITE(32170)); t51031; }); });
(void)({ const double t51033 = 0.8; set(get(K_25827, NM(99), SITE(32171)), NM(135), Value(t51033), SITE(32172)); t51033; });
(void)({ const Value t51034 = get(K_25827, NM(99), SITE(32173)); invoke(t51034, NM(136), SITE(32174), nullptr, uint32_t(0)); });
(void)({ const Value t51035[] = {K_25827, x_25836, y_25837, Value(((w_25838 * m3_25835) * 1.6)), col_25839, Value((0.3 * a2_25840))}; call(G.glow2_1917, undefined, t51035, uint32_t(6)); });
}
} }
return undefined;
}
// at11 84710
Value f3047(Value X_25981, double z_25982, Value c2_25971, Value PX_25972, Value PY_25973, Value world_25974) { 
return ({ const Value t51457 = c2_25971; ({ const Value t51458[] = {({ const Value t51459[] = {X_25981, Value(z_25982)}; call(PX_25972, undefined, t51459, uint32_t(2)); }), ({ const Value t51460[] = {add(({ const Value t51461 = world_25974; ({ const Value t51462[] = {X_25981}; invoke(t51461, NM(338), SITE(32460), t51462, uint32_t(1)); }); }), Value(((z_25982 > 28.0) ? 0.06 : 0.0))), Value(z_25982)}; call(PY_25973, undefined, t51460, uint32_t(2)); })}; invoke(t51457, NM(138), SITE(32461), t51458, uint32_t(2)); }); });
}
// picture2 85028
Value f3095(Value E2_26217, Value key7_26218, double w_26219, double h4_26220, Value draw4_26221) { Globals& G = *now_; 
Value q2_26222 = ({ const Value t51842 = G.pics2_2469; ({ const Value t51843[] = {key7_26218}; invoke(t51842, NM(147), SITE(32743), t51843, uint32_t(1)); }); });
if (!truthy(q2_26222)) {
{
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
if (less(get(G.pics2_2469, NM(148), SITE(32744)), Value(14.0), 1)) {
(void)({ const Value t51844 = G.pics2_2469; ({ const Value t51845[] = {get(({ const Value t51847 = ({ const Value t51846 = G.pics2_2469; invoke(t51846, NM(415), SITE(32745), nullptr, uint32_t(0)); }); invoke(t51847, NM(469), SITE(32746), nullptr, uint32_t(0)); }), NM(470), SITE(32747))}; invoke(t51844, NM(471), SITE(32748), t51845, uint32_t(1)); }); });
}
double D9_26223 = Jmin(3.0, Jmax(1.0, num(({ const Value t51848 = get(global(NM(1080), SITE(32749)), NM(1081), SITE(32750)); truthy(t51848) ? t51848 : Value(1.0); })))); Value el2_26224 = ({ const Value t51849 = global(NM(30), SITE(32751)); ({ const Value t51850[] = {TX(303)}; invoke(t51849, NM(591), SITE(32752), t51850, uint32_t(1)); }); });
(void)({ const double t51851 = std::ceil((w_26219 * D9_26223)); set(el2_26224, NM(51), Value(t51851), SITE(32753)); t51851; });
(void)({ const double t51852 = std::ceil((h4_26220 * D9_26223)); set(el2_26224, NM(338), Value(t51852), SITE(32754)); t51852; });
Value g_26225 = ({ const Value t51853 = el2_26224; ({ const Value t51854[] = {TX(304)}; invoke(t51853, NM(592), SITE(32755), t51854, uint32_t(1)); }); });
if (!truthy(g_26225)) {
return null;
}
(void)({ const Value t51855 = g_26225; ({ const Value t51856[] = {Value(D9_26223), Value(D9_26223)}; invoke(t51855, NM(128), SITE(32756), t51856, uint32_t(2)); }); });
(void)({ const Value t51857 = g_26225; ({ const Value t51858[] = {Value((w_26219 / 2.0)), Value((h4_26220 / 2.0))}; invoke(t51857, NM(153), SITE(32757), t51858, uint32_t(2)); }); });
(void)({ const Value t51859 = TX(70); set(g_26225, NM(129), t51859, SITE(32758)); t51859; });
(void)({ const Value t51860[] = {g_26225}; call(draw4_26221, undefined, t51860, uint32_t(1)); });
(void)({ const Value t51861 = G.pics2_2469; ({ const Value t51862[] = {key7_26218, (q2_26222 = el2_26224)}; invoke(t51861, NM(150), SITE(32759), t51862, uint32_t(2)); }); });
}
}
return q2_26222;
}
// nakamise 90998
Value f3427(Value K_28833, Value i_28834, Value T4_28835) { Globals& G = *now_; 
Value P14_28836 = ({ const Value t58010[] = {K_28833, T4_28835}; call(G.at6_2743, undefined, t58010, uint32_t(2)); }); Value f3_28837 = ({ const Value t58011[] = {K_28833}; call(G.near6_1913, undefined, t58011, uint32_t(1)); }); const Value t58012 = K_28833; needObject(t58012); Value L2_28838 = get(t58012, NM(190), SITE(36104)); Value s2_28839 = get(i_28834, NM(72), SITE(36105)); double n3_28840 = 6.0; double w_28841 = 3.6; Value GOODS4_28842 = listed({listed({TX(2175), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2176), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2177), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2178), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2179), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2180), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2181), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2182), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_28843 = ({ const Value t58013[] = {K_28833}; call(G.hourOf_2628, undefined, t58013, uint32_t(1)); }); bool open10_28844 = (less(t_28843, Value(9.0), 1) && less(t_28843, Value(19.5), 0));
{ double e_28845 = 0.0;
for (; (e_28845 < n3_28840); (e_28845 = (e_28845 + 1.0))) {
{
double a2_28846 = ((e_28845 - (n3_28840 / 2.0)) * w_28841); const Value t58016 = listOf(element(GOODS4_28842, ({ const Value t58015[] = {add(s2_28839, Value(e_28845)), Value(8.0)}; call(G.mod2_2693, undefined, t58015, uint32_t(2)); }))); Value name_28847 = element(t58016, 0.0); Value q2_28848 = element(t58016, 1.0);
(void)({ const Value t58017 = P14_28836; ({ const Value t58018[] = {Value(a2_28846), Value(0.0), Value(w_28841), Value(4.4), ({ const Value t58019[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_28837, undefined, t58019, uint32_t(1)); })}; invoke(t58017, NM(204), SITE(36106), t58018, uint32_t(5)); }); });
if (open10_28844) {
{
(void)({ const Value t58020 = P14_28836; ({ const Value t58021[] = {Value((a2_28846 + 0.25)), Value(0.0), Value((w_28841 - 0.5)), Value(2.6), ({ const Value t58022 = K_28833; ({ const Value t58023[] = {({ const Value t58024 = K_28833; ({ const Value t58025[] = {({ const Value t58026 = L2_28838; ({ const Value t58027[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t58026, NM(229), SITE(36107), t58027, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t58028[] = {K_28833}; call(G.eve3_2639, undefined, t58028, uint32_t(1)); })))))}; invoke(t58024, NM(189), SITE(36108), t58025, uint32_t(3)); }); })}; invoke(t58022, NM(188), SITE(36109), t58023, uint32_t(1)); }); })}; invoke(t58020, NM(204), SITE(36110), t58021, uint32_t(5)); }); });
{ double k_28849 = 0.0;
for (; (k_28849 < 10.0); (k_28849 = (k_28849 + 1.0))) {
(void)({ const Value t58030 = P14_28836; ({ const Value t58031[] = {Value(((a2_28846 + 0.35) + (Jmod(k_28849, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_28849 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t58032[] = {({ const Value t58033 = K_28833; ({ const Value t58034[] = {q2_28848, ({ Value t58037 = G.BAND_2626; element(t58037, ({ const Value t58035[] = {Value(({ double t58036 = k_28849; (t58036 + e_28845); })), Value(8.0)}; call(G.mod2_2693, undefined, t58035, uint32_t(2)); })); }), Value(0.35)}; invoke(t58033, NM(189), SITE(36111), t58034, uint32_t(3)); }); })}; call(f3_28837, undefined, t58032, uint32_t(1)); }), Value(false)}; invoke(t58030, NM(204), SITE(36112), t58031, uint32_t(6)); }); });
} }
(void)({ const Value t58038 = P14_28836; ({ const Value t58039[] = {Value((a2_28846 + 0.2)), Value(0.1), Value((w_28841 - 0.4)), Value(0.5), ({ const Value t58040[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_28837, undefined, t58040, uint32_t(1)); })}; invoke(t58038, NM(204), SITE(36113), t58039, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t58041 = P14_28836; ({ const Value t58042[] = {Value((a2_28846 + 0.2)), Value(0.0), Value((w_28841 - 0.4)), Value(2.7), ({ const Value t58043[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_28837, undefined, t58043, uint32_t(1)); })}; invoke(t58041, NM(204), SITE(36114), t58042, uint32_t(5)); }); });
(void)({ const Value t58044 = P14_28836; ({ const Value t58045[] = {({ const Value t58046 = global(NM(126), SITE(36115)); ({ const Value t58047[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3428, "", 2, {Value(a2_28846), Value(w_28841)}, 2))}; invoke(t58046, NM(127), SITE(36116), t58047, uint32_t(2)); }); }), ({ const Value t58048[] = {K_28833, Value(0.2)}; call(G.shade7_2647, undefined, t58048, uint32_t(2)); }), Value(0.8)}; invoke(t58044, NM(205), SITE(36117), t58045, uint32_t(3)); }); });
}
}
(void)({ const Value t58049[] = {K_28833, P14_28836, Value((a2_28846 + 0.2)), Value(2.8), Value((w_28841 - 0.4)), Value(0.8), name_28847, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(510), {Value((open10_28844 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate2_2645, undefined, t58049, uint32_t(9)); });
(void)({ const Value t58050 = P14_28836; ({ const Value t58051[] = {listed({listed({Value((a2_28846 - 0.1)), Value(4.3)}), listed({Value((a2_28846 + 0.2)), Value(5.1)}), listed({Value(((a2_28846 + w_28841) - 0.2)), Value(5.1)}), listed({Value(((a2_28846 + w_28841) + 0.1)), Value(4.3)})}), ({ const Value t58052[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_28837, undefined, t58052, uint32_t(1)); })}; invoke(t58050, NM(203), SITE(36118), t58051, uint32_t(2)); }); });
(void)({ const Value t58053[] = {K_28833, P14_28836, Value((a2_28846 + (w_28841 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(26)}; call(G.chochin_2652, undefined, t58053, uint32_t(7)); });
}
} }
if (open10_28844) {
{ double e_28852 = 0.0;
for (; (e_28852 < 5.0); (e_28852 = (e_28852 + 1.0))) {
(void)({ const Value t58055[] = {K_28833, get(i_28834, NM(81), SITE(36119)), Value((num(get(i_28834, NM(74), SITE(36120))) - 0.7)), Value(({ double t58056 = (num(s2_28839) * 11.0); (t58056 + e_28852); })), Value(26.0), Value((0.6 + (0.1 * e_28852))), (truthy(Jmod(e_28852, 2.0)) ? Value(object()) : made(SHAPE(153), {({ Value t58057 = listed({TX(2183), TX(2184), TX(2185)}); element(t58057, Jmod(e_28852, 3.0)); }), ({ Value t58058 = listed({TX(2183), TX(2184), TX(2185)}); element(t58058, Jmod(e_28852, 3.0)); })}))}; call(G.goes_2747, undefined, t58055, uint32_t(7)); });
} }
}
return undefined;
}
Value w3427(const Call& c) { (void)c;  return Value(f3427(c[0], c[1], c[2])); }
// function 91009
Value w3428(const Call& c) { (void)c;   const double a2_28846 = num(c.fn->held_()[0]); const double w_28841 = num(c.fn->held_()[1]);  Value __28850 = c[0]; Value k_28851 = c[1]; 
return listed({listed({Value((a2_28846 + 0.2)), Value((0.4 + (num(k_28851) * 0.4)))}), listed({Value(((a2_28846 + w_28841) - 0.2)), Value((0.4 + (num(k_28851) * 0.4)))})});
}
// one7 92596
Value f3479(double X2_29302, double s3_29303, bool still11_29294, Value u_29295, Value look7_29290, bool dress7_29281, Value t_29276, Value K_29275, double z_29298, Value d_29280, double dir_29293) { Globals& G = *now_; 
Value w_29304 = (still11_29294 ? ({ 0.0; undefined; }) : ({ Value t59365 = ({ const Value t59363[] = {u_29295}; call(G.step2_2787, undefined, t59363, uint32_t(1)); }); add(t59365, Value((num(({ const Value t59364[] = {Value(s3_29303), Value(79.0)}; call(G.hash_29, undefined, t59364, uint32_t(2)); })) * 3.0))); })); bool town2_29305 = ((equal(look7_29290, TX(2125)) || equal(look7_29290, TX(139))) || equal(look7_29290, TX(2065)));
if (((town2_29305 && dress7_29281) && ({ Value t59367 = ({ const Value t59366[] = {Value(s3_29303), Value(80.0)}; call(G.hash_29, undefined, t59366, uint32_t(2)); }); less(t59367, Value(((equal(look7_29290, TX(139)) && less(t_29276, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t59372 = ({ const Value t59368[] = {Value(s3_29303), Value(997.0)}; call(G.mod2_2693, undefined, t59368, uint32_t(2)); }); f3476(K_29275, Value(X2_29302), Value(z_29298), t59372, made(SHAPE(545), {Value((equal(look7_29290, TX(139)) || less(({ const Value t59369 = G.WHEN_2632; ({ const Value t59370[] = {d_29280}; invoke(t59369, NM(1623), SITE(36787), t59370, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_29293), w_29304, Value(0.94), Value((less(({ const Value t59371[] = {Value(s3_29303), Value(81.0)}; call(G.hash_29, undefined, t59371, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_29306 = (((equal(look7_29290, TX(301)) || equal(look7_29290, TX(2064))) || equal(look7_29290, TX(1768))) && less(({ const Value t59373[] = {Value(s3_29303), Value(82.0)}; call(G.hash_29, undefined, t59373, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t59374 = K_29275; ({ const Value t59375[] = {Value(X2_29302), Value(z_29298), ({ Obj* t59376 = object(7); copyInto(t59376, ({ const Value t59377 = K_29275; ({ const Value t59378[] = {({ const Value t59379[] = {Value(s3_29303), Value(9973.0)}; call(G.mod2_2693, undefined, t59379, uint32_t(2)); })}; invoke(t59377, NM(323), SITE(36788), t59378, uint32_t(1)); }); })); t59376->put(NM(85), Value(dir_29293)); t59376->put(NM(79), w_29304); t59376->put(NM(84), (still11_29294 ? (less(({ const Value t59380[] = {Value(s3_29303), Value(83.0)}; call(G.hash_29, undefined, t59380, uint32_t(2)); }), Value(0.6), 0) ? TX(46) : TX(48)) : ({ 0.0; undefined; }))); t59376->put(NM(107), Value((0.95 + (0.08 * num(({ const Value t59381[] = {Value(s3_29303), Value(84.0)}; call(G.hash_29, undefined, t59381, uint32_t(2)); })))))); t59376->put(NM(10), (less(({ const Value t59382[] = {Value(s3_29303), Value(85.0)}; call(G.hash_29, undefined, t59382, uint32_t(2)); }), Value(0.3), 0) ? TX(60) : ({ 0.0; undefined; }))); copyInto(t59376, (suit2_29306 ? made(SHAPE(152), {((less(d_29280, Value(150.0), 1) && less(d_29280, Value(272.0), 0)) ? TX(2215) : TX(2216)), TX(2217), ({ 0.0; undefined; })}) : Value(object()))); Value{t59376}; })}; invoke(t59374, NM(96), SITE(36789), t59375, uint32_t(3)); }); });
return undefined;
}
// function 94972
Value w3507(const Call& c) { (void)c; Value self = c.self;  const Value only2_29365 = c.fn->held_()[0]; const Value was_29477 = c.fn->held_()[1]; const Value own__29478 = c.fn->held_()[2];   
return ({ const Value t59670 = (truthy(({ const Value t59669 = only2_29365; !truthy(t59669) ? t59669 : Value(!equal(self, only2_29365)); })) ? was_29477 : own__29478); ({ const Value t59671[] = {self, argumentsOf(c)}; invoke(t59670, NM(1624), SITE(36961), t59671, uint32_t(2)); }); });
}
// steps2 97926
Value f3576(Value s2_30029) { Globals& G = *now_; 
if (truthy(({ const Value t60816 = ({ const Value t60815 = get(s2_30029, NM(1643), SITE(37771)); !truthy(t60815) ? t60815 : Value(equal(get(s2_30029, NM(9), SITE(37772)), TX(2242))); }); !truthy(t60816) ? t60816 : Value(less(get(s2_30029, NM(827), SITE(37773)), Value(3.0), 1)); }))) {
{
double m4_30040 = (num(({ Value t60817 = get(s2_30029, NM(297), SITE(37774)); add(t60817, get(s2_30029, NM(597), SITE(37775))); })) / 2.0); Value a3_30041 = add(get(s2_30029, NM(297), SITE(37776)), Value(0.06)); double b2_30042 = (num(get(s2_30029, NM(597), SITE(37777))) - 0.06);
double y2_30043 = (num(get(s2_30029, NM(599), SITE(37778))) - 0.5);
for (Walk t60818(get(s2_30029, NM(571), SITE(37779))); t60818.next();) { const Value t60819 = listOf(t60818.now()); Value x_30045 = element(t60819, 0.0); Value v_30046 = element(t60819, 1.0);
{
double e_30047 = ({ double t60820 = (num(x_30045) - num(a3_30041)); Jmin(t60820, (b2_30042 - num(x_30045))); });
if (((e_30047 > 0.3) && (e_30047 < ((m4_30040 - num(a3_30041)) - 0.2)))) {
(void)(y2_30043 = ({ double t60824 = y2_30043; Jmin(t60824, num(({ Value t60823 = get(s2_30029, NM(598), SITE(37780)); add(t60823, Value((({ double t60822 = Jmax(0.1, ({ double t60821 = (num(v_30046) - 0.12); (t60821 - num(get(s2_30029, NM(598), SITE(37781)))); })); (t60822 * (m4_30040 - num(a3_30041))); }) / e_30047))); }))); }));
}
}
}
if (({ double t60825 = y2_30043; less(Value(t60825), add(get(s2_30029, NM(598), SITE(37782)), Value(0.5)), 0); })) {
return null;
}
Value D10_30044 = get(s2_30029, NM(827), SITE(37783));
(void)({ const double t60826 = 0.45; set(s2_30029, NM(827), Value(t60826), SITE(37784)); t60826; });
(void)({ const double t60827 = 1.0; set(s2_30029, NM(313), Value(t60827), SITE(37785)); t60827; });
return ({ Obj* t60828 = object(15); copyInto(t60828, s2_30029); t60828->put(NM(571), listed({listed({a3_30041, get(s2_30029, NM(598), SITE(37786))}), listed({Value(b2_30042), get(s2_30029, NM(598), SITE(37787))}), listed({Value(m4_30040), Value(y2_30043)})})); t60828->put(NM(297), a3_30041); t60828->put(NM(597), Value(b2_30042)); t60828->put(NM(599), Value(y2_30043)); t60828->put(NM(155), Value(({ double t60829 = y2_30043; (t60829 - num(get(s2_30029, NM(598), SITE(37788)))); }))); t60828->put(NM(38), Value(0.0)); t60828->put(NM(423), Value((b2_30042 - num(a3_30041)))); t60828->put(NM(169), add(get(s2_30029, NM(169), SITE(37789)), Value(0.3))); t60828->put(NM(827), Value((num(D10_30044) - 0.3))); t60828->put(NM(86), Value((num(get(s2_30029, NM(86), SITE(37790))) - 0.5))); t60828->put(NM(1645), Value(1.0)); t60828->put(NM(313), Value(0.0)); t60828->put(NM(1643), Value(0.0)); t60828->put(NM(214), Value(array())); Value{t60828}; });
}
}
if (truthy(({ const Value t60838 = ({ const Value t60837 = ({ const Value t60836 = ({ const Value t60835 = ({ const Value t60834 = ({ const Value t60832 = ({ const Value t60831 = ({ const bool t60830 = !equal(get(s2_30029, NM(9), SITE(37791)), TX(2242)); t60830 ? Value(t60830) : get(s2_30029, NM(209), SITE(37792)); }); truthy(t60831) ? t60831 : get(s2_30029, NM(1175), SITE(37793)); }); truthy(t60832) ? t60832 : Value(equal(get(s2_30029, NM(1640), SITE(37794)), TX(2240))); }); truthy(t60834) ? t60834 : Value(({ Value t60833 = get(s2_30029, NM(38), SITE(37795)); less(t60833, Value((0.5 * num(get(s2_30029, NM(423), SITE(37796))))), 1); })); }); truthy(t60835) ? t60835 : Value(less(lengthOf(get(s2_30029, NM(571), SITE(37797)), SITE(37798)), Value(8.0), 0)); }); truthy(t60836) ? t60836 : Value(less(get(s2_30029, NM(32), SITE(37799)), Value(3.0), 0)); }); truthy(t60837) ? t60837 : Value(less(get(s2_30029, NM(32), SITE(37800)), Value(30.0), 1)); }); truthy(t60838) ? t60838 : Value(less(get(s2_30029, NM(827), SITE(37801)), Value(3.0), 0)); }))) {
return null;
}
Value p_30030 = ({ const Value t60839[] = {get(s2_30029, NM(571), SITE(37802))}; call(G.ccw_2993, undefined, t60839, uint32_t(1)); });
double n3_30031 = 0.0;
{ double i_30048 = 0.0;
for (; ({ double t60841 = i_30048; less(Value(t60841), lengthOf(p_30030, SITE(37803)), 0); }); (i_30048 = (i_30048 + 1.0))) {
{
Value a3_30049 = element(p_30030, i_30048); Value b2_30050 = element(p_30030, ({ double t60842 = (i_30048 + 1.0); Jmod(t60842, num(lengthOf(p_30030, SITE(37804)))); }));
if (((less(({ const Value t60843[] = {Value(({ Value t60844 = element(a3_30049, 1.0); (num(t60844) - num(element(b2_30050, 1.0))); }))}; call(G.abs10_2978, undefined, t60843, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t60845[] = {Value(({ Value t60846 = element(a3_30049, 0.0); (num(t60846) - num(element(b2_30050, 0.0))); }))}; call(G.abs10_2978, undefined, t60845, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t60847 = element(a3_30049, 1.0); less(t60847, add(get(s2_30029, NM(598), SITE(37805)), Value(0.1)), 1); }))) {
(n3_30031 = (n3_30031 + 1.0));
}
}
} }
if ((n3_30031 < 4.0)) {
return null;
}
double ya_30032 = (-1000000000.0); double yb_30033 = (-1000000000.0);
for (Walk t60848(p_30030); t60848.next();) { Value q2_30051 = t60848.now();
{
if (less(({ const Value t60849[] = {Value(({ Value t60850 = element(q2_30051, 0.0); (num(t60850) - num(get(s2_30029, NM(297), SITE(37806)))); }))}; call(G.abs10_2978, undefined, t60849, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_30032 = ({ double t60851 = ya_30032; Jmax(t60851, num(element(q2_30051, 1.0))); }));
}
if (less(({ const Value t60852[] = {Value(({ Value t60853 = element(q2_30051, 0.0); (num(t60853) - num(get(s2_30029, NM(597), SITE(37807)))); }))}; call(G.abs10_2978, undefined, t60852, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_30033 = ({ double t60854 = yb_30033; Jmax(t60854, num(element(q2_30051, 1.0))); }));
}
}
}
double y_30034 = (({ double t60855 = ya_30032; Jmin(t60855, yb_30033); }) - 0.25); double m3_30035 = (num(({ Value t60856 = get(s2_30029, NM(297), SITE(37808)); add(t60856, get(s2_30029, NM(597), SITE(37809))); })) / 2.0); Value a2_30036 = add(get(s2_30029, NM(297), SITE(37810)), Value(0.06)); double b_30037 = (num(get(s2_30029, NM(597), SITE(37811))) - 0.06);
if ((less(Value(y_30034), add(get(s2_30029, NM(598), SITE(37812)), Value(0.05)), 0) || (y_30034 > (num(get(s2_30029, NM(599), SITE(37813))) - 1.0)))) {
return null;
}
Value D9_30038 = get(s2_30029, NM(827), SITE(37814));
(void)({ const double t60857 = 0.5; set(s2_30029, NM(827), Value(t60857), SITE(37815)); t60857; });
(void)({ const double t60858 = 1.0; set(s2_30029, NM(313), Value(t60858), SITE(37816)); t60858; });
Value h4_30039 = ({ Obj* t60859 = object(10); copyInto(t60859, s2_30029); t60859->put(NM(571), listed({listed({a2_30036, get(s2_30029, NM(598), SITE(37817))}), listed({Value(b_30037), get(s2_30029, NM(598), SITE(37818))}), listed({Value(b_30037), Value(y_30034)}), listed({Value(m3_30035), Value((num(get(s2_30029, NM(599), SITE(37819))) - 0.55))}), listed({a2_30036, Value(y_30034)})})); t60859->put(NM(297), a2_30036); t60859->put(NM(597), Value(b_30037)); t60859->put(NM(599), Value((num(get(s2_30029, NM(599), SITE(37820))) - 0.55))); t60859->put(NM(169), add(get(s2_30029, NM(169), SITE(37821)), Value(0.3))); t60859->put(NM(827), Value((num(D9_30038) - 0.3))); t60859->put(NM(86), Value((num(get(s2_30029, NM(86), SITE(37822))) - 0.5))); t60859->put(NM(1645), Value(1.0)); t60859->put(NM(313), Value(0.0)); Value{t60859}; });
return h4_30039;
}
// bf 98214
double f3602(Value y_30177, Box* B8_30149, Value o_30164, Value r4_30158, Value rise_30165, Value back4_30166) { Globals& G = *now_; 
return ({ double t61287 = (num(B8_30149->v) - num(o_30164)); (t61287 + (num(({ const Value t61286[] = {Value(((num(y_30177) - num(get(r4_30158, NM(598), SITE(38230)))) / num(rise_30165)))}; call(G.clamp_25, undefined, t61286, uint32_t(1)); })) * num(back4_30166))); });
}
Value w3602(const Call& c) { (void)c; Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_30164 = c.fn->held_()[1]; const Value r4_30158 = c.fn->held_()[2]; const Value rise_30165 = c.fn->held_()[3]; const Value back4_30166 = c.fn->held_()[4]; return Value(f3602(c[0], B8_30149, o_30164, r4_30158, rise_30165, back4_30166)); }
// rise 98789
Value f3717(Value x_30782, Value lots_30766, Value drawn_30758, Value ground4_30757, Value off3_30756, Value sg_30760, Value M6_30761, Value cols_30762, Value sc_30752, Value out7_30754) { 
(void)(x_30782 = Value((Jround((num(x_30782) * 2.0)) / 2.0)));
Value v_30783 = ({ const Value t61985 = lots_30766; ({ const Value t61986[] = {x_30782}; invoke(t61985, NM(147), SITE(38807), t61986, uint32_t(1)); }); });
if (({ Value t61987 = v_30783; equal(t61987, ({ 0.0; undefined; })); })) {
{
Value a2_30784 = f3716(x_30782, 0.0, ground4_30757, off3_30756, sg_30760, M6_30761, cols_30762, sc_30752, out7_30754);
(void)({ const Value t61988 = lots_30766; ({ const Value t61989[] = {x_30782, (v_30783 = listed({Value((num(a2_30784) - num(({ const Value t61990[] = {x_30782}; call(drawn_30758, undefined, t61990, uint32_t(1)); })))), Value(std::fabs(({ Value t61991 = f3716(add(x_30782, Value(5.0)), 0.0, ground4_30757, off3_30756, sg_30760, M6_30761, cols_30762, sc_30752, out7_30754); (num(t61991) - num(f3716(Value((num(x_30782) - 5.0)), 0.0, ground4_30757, off3_30756, sg_30760, M6_30761, cols_30762, sc_30752, out7_30754))); })))}))}; invoke(t61988, NM(150), SITE(38808), t61989, uint32_t(2)); }); });
}
}
return v_30783;
}
// wall2 99865
Value f3797(Value A3_31311) { 
Value H5_31312 = get(A3_31311, NM(1671), SITE(39262)); Value p_31313 = get(A3_31311, NM(1673), SITE(39263)); Value e_31314 = get(A3_31311, NM(772), SITE(39264));
if ((!truthy(({ Value t62845; t62845 = ({ const Value t62846 = H5_31312; if (t62846.none()) goto L62844; get(t62846, NM(86), SITE(39265)); }); L62844: t62845; })) || !truthy(p_31313))) {
return undefined;
}
(void)({ const Value t62847 = get(A3_31311, NM(278), SITE(39266)); ({ const Value t62848[] = {TX(2292), listed({Value(({ Value t62849 = get(p_31313, NM(0), SITE(39267)); (num(t62849) - num(element(e_31314, 0.0))); })), Value(({ Value t62850 = get(p_31313, NM(33), SITE(39268)); (num(t62850) - num(element(e_31314, 1.0))); })), Value(({ Value t62851 = get(p_31313, NM(74), SITE(39269)); (num(t62851) - num(element(e_31314, 2.0))); }))})}; invoke(t62847, NM(150), SITE(39270), t62848, uint32_t(2)); }); });
(void)({ const Value t62852 = get(A3_31311, NM(278), SITE(39271)); ({ const Value t62853[] = {TX(2289), get(H5_31312, NM(154), SITE(39272)), Value((num(get(H5_31312, NM(86), SITE(39273))) * 6.0))}; invoke(t62852, NM(757), SITE(39274), t62853, uint32_t(3)); }); });
return undefined;
}
Value w3797(const Call& c) { (void)c;  return Value(f3797(c[0])); }
// function 101794
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31452 = c.fn->held_()[0]; const double k_31455 = num(c.fn->held_()[1]);  Value e_31459 = c[0]; Value j_31460 = c[1]; 
return ({ const Value t63079[] = {e_31459, element(get(r_31452, NM(86), SITE(39440)), j_31460), Value(k_31455)}; call(G.mix_26, undefined, t63079, uint32_t(3)); });
}
// draw 101991
Value w3861(const Call& c) { (void)c;   const Value o_31684 = c.fn->held_()[0]; const Value A3_31691 = c.fn->held_()[1];  Value c2_31694 = c[0]; Value k_31695 = c[1]; 
(void)({ const Value t63368 = c2_31694; invoke(t63368, NM(54), SITE(39605), nullptr, uint32_t(0)); });
(void)({ Value t63369 = get(o_31684, NM(1365), SITE(39606)); double t63370 = (((-num(get(A3_31691, NM(509), SITE(39607)))) * 100.0) * num(k_31695)); double t63371 = (100.0 * num(k_31695)); f1558(c2_31694, t63369, Value(t63370), Value(0.0), Value(t63371), made(SHAPE(577), {Value(1.0), get(o_31684, NM(229), SITE(39608)), Value(function(w3862, "tone", 1, {}, 2)), TX(281), Value(!truthy(get(o_31684, NM(514), SITE(39609)))), Value(2.0)})); });
(void)({ const Value t63372 = c2_31694; invoke(t63372, NM(61), SITE(39610), nullptr, uint32_t(0)); });
return undefined;
}
// function 102006
Value w3866(const Call& c) { (void)c;   const Value n3_31705 = c.fn->held_()[0]; const Value K_31685 = c.fn->held_()[1]; const double back4_31687 = num(c.fn->held_()[2]);  Value w_31706 = c[0]; 
return made(SHAPE(576), {Value(((num(({ Value t63382 = (truthy(n3_31705) ? element(get(element(get(K_31685, NM(506), SITE(39618)), 0.0), NM(409), SITE(39619)), 0.0) : Value(0.0)); add(t63382, element(w_31706, 0.0)); })) * 100.0) - back4_31687)), Value((num(element(w_31706, 1.0)) * 100.0))});
}
// shape9 102091
Value w3890(const Call& c) { Globals& G = *now_; (void)c;     Value gl_31778 = c[0]; const Value t63499 = c[1]; needObject(t63499); Value side7_31779 = get(t63499, NM(77), SITE(39676)); Value E2_31780 = get(t63499, NM(478), SITE(39677)); Value body3_31781 = get(t63499, NM(31), SITE(39678)); Box* trim_31782 = box(get(t63499, NM(1025), SITE(39679))); Value big3_31783 = get(t63499, NM(349), SITE(39680)); Box* more7_31784 = box(get(t63499, NM(80), SITE(39681))); 
if (truthy(({ const Value t63500 = get(E2_31780, NM(537), SITE(39682)); !truthy(t63500) ? t63500 : trim_31782->v; }))) {
{
(void)(more7_31784->v = ({ Obj* t63501 = object(2); copyInto(t63501, more7_31784->v); t63501->put(NM(537), trim_31782->v); Value{t63501}; }));
(void)(trim_31782->v = null);
}
}
(void)({ Value t63502 = trim_31782->v; if (!truthy(t63502)) { t63502 = get(E2_31780, NM(1025), SITE(39683)); trim_31782->v = t63502; } t63502; });
double S37_31785 = (truthy(big3_31783) ? 2048.0 : 1024.0); Value own8_31786 = ({ const Value t63504 = ({ const Value t63503 = big3_31783; !truthy(t63503) ? t63503 : get(E2_31780, NM(1696), SITE(39684)); }); !truthy(t63504) ? t63504 : Value(!truthy(get(E2_31780, NM(605), SITE(39685)))); }); double TT_31787 = (truthy(own8_31786) ? (S37_31785 * 1.5) : S37_31785); Value atlas2_31788 = ({ const Value t63505[] = {Value(S37_31785), Value(TT_31787)}; call(G.sheet5_3152, undefined, t63505, uint32_t(2)); }); Value w_31789 = get(E2_31780, NM(32), SITE(39686)); double h4_31790 = ({ Value t63507 = get(E2_31780, NM(155), SITE(39687)); Jmax(num(t63507), num(({ const Value t63506 = get(side7_31779, NM(401), SITE(39688)); truthy(t63506) ? t63506 : Value(0.0); }))); }); Value len_31791 = get(side7_31779, NM(11), SITE(39689)); double half5_31792 = (S37_31785 / 2.0); double kS_31793 = Jmin((S37_31785 / num(add(len_31791, Value(6.0)))), ((S37_31785 * 0.3) / ((h4_31790 * 1.06) + 4.0))); double sideY_31794 = (S37_31785 * 0.32); double tw_31795 = (S37_31785 / 3.0); double th_31796 = (S37_31785 * 0.33); double kE_31797 = Jmin((tw_31795 / ((num(w_31789) * 1.08) + 4.0)), (th_31796 / ((h4_31790 * 1.05) + 3.0))); Value c2_31798 = atlas2_31788;
(void)({ half5_31792; undefined; });
(void)({ const Value t63508 = c2_31798; invoke(t63508, NM(54), SITE(39690), nullptr, uint32_t(0)); });
(void)({ const Value t63509 = c2_31798; invoke(t63509, NM(132), SITE(39691), nullptr, uint32_t(0)); });
(void)({ const Value t63510 = c2_31798; ({ const Value t63511[] = {Value(0.0), Value(0.0), Value(S37_31785), Value(sideY_31794)}; invoke(t63510, NM(227), SITE(39692), t63511, uint32_t(4)); }); });
(void)({ const Value t63512 = c2_31798; invoke(t63512, NM(254), SITE(39693), nullptr, uint32_t(0)); });
(void)({ const Value t63513 = c2_31798; ({ const Value t63514[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_31793)), Value((sideY_31794 - 3.0))}; invoke(t63513, NM(1008), SITE(39694), t63514, uint32_t(6)); }); });
(void)({ const Value t63515 = side7_31779; ({ const Value t63516[] = {c2_31798, Value(kS_31793)}; invoke(t63515, NM(271), SITE(39695), t63516, uint32_t(2)); }); });
(void)({ const Value t63517 = c2_31798; invoke(t63517, NM(61), SITE(39696), nullptr, uint32_t(0)); });
Value Ol_31799 = (truthy(get(E2_31780, NM(605), SITE(39698))) ? null : f3874(side7_31779, h4_31790, c2_31798, S37_31785, kS_31793, (sideY_31794 - 3.0), element(({ const Value t63518 = get(E2_31780, NM(709), SITE(39697)); truthy(t63518) ? t63518 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (!truthy(get(E2_31780, NM(605), SITE(39699)))) {
{
(void)({ const Value t63519 = c2_31798; invoke(t63519, NM(54), SITE(39700), nullptr, uint32_t(0)); });
(void)({ const Value t63520 = TX(2306); set(c2_31798, NM(273), t63520, SITE(39701)); t63520; });
(void)({ const Value t63521 = c2_31798; ({ const Value t63522[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63521, NM(1008), SITE(39702), t63522, uint32_t(6)); }); });
Value g_31831 = ({ const Value t63523 = c2_31798; ({ const Value t63524[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_31794)}; invoke(t63523, NM(225), SITE(39703), t63524, uint32_t(4)); }); });
(void)({ const Value t63525 = g_31831; ({ const Value t63526[] = {Value(0.0), ({ const Value t63527[] = {body3_31781}; call(G.css4_3153, undefined, t63527, uint32_t(1)); })}; invoke(t63525, NM(226), SITE(39704), t63526, uint32_t(2)); }); });
(void)({ const Value t63528 = g_31831; ({ const Value t63529[] = {Value(0.6), ({ const Value t63530[] = {body3_31781}; call(G.css4_3153, undefined, t63530, uint32_t(1)); })}; invoke(t63528, NM(226), SITE(39705), t63529, uint32_t(2)); }); });
(void)({ const Value t63531 = g_31831; ({ const Value t63532[] = {Value(1.0), ({ const Value t63533[] = {({ const Value t63534 = body3_31781; ({ const Value t63535[] = {Value(function(w3891, "", 1, {}, 2))}; invoke(t63534, NM(41), SITE(39706), t63535, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t63533, uint32_t(1)); })}; invoke(t63531, NM(226), SITE(39707), t63532, uint32_t(2)); }); });
(void)({ const Value t63536 = g_31831; set(c2_31798, NM(49), t63536, SITE(39708)); t63536; });
double y02_31832 = (truthy(get(E2_31780, NM(603), SITE(39711))) ? ((sideY_31794 - 3.0) - (num(element(({ const Value t63537 = get(E2_31780, NM(1695), SITE(39709)); ({ const Value t63538[] = {Value((-1.0))}; invoke(t63537, NM(6), SITE(39710), t63538, uint32_t(1)); }); }), 1.0)) * kS_31793)) : 0.0);
(void)({ const Value t63539 = c2_31798; ({ const Value t63540[] = {Value(0.0), Value(y02_31832), Value(S37_31785), Value((sideY_31794 - y02_31832))}; invoke(t63539, NM(235), SITE(39712), t63540, uint32_t(4)); }); });
(void)({ const Value t63541 = c2_31798; invoke(t63541, NM(61), SITE(39713), nullptr, uint32_t(0)); });
}
}
bool hang_31800 = ((!truthy(get(E2_31780, NM(605), SITE(39714))) && !truthy(get(E2_31780, NM(1697), SITE(39715)))) && less(element(element(get(E2_31780, NM(1695), SITE(39716)), 0.0), 1.0), Value(45.0), 1)); Value cut3_31801 = ({ const Value t63545 = ({ const bool t63544 = !truthy(get(E2_31780, NM(605), SITE(39717))); !t63544 ? Value(t63544) : ({ const Value t63543 = ({ const Value t63542 = get(E2_31780, NM(603), SITE(39718)); truthy(t63542) ? t63542 : Value(hang_31800); }); truthy(t63543) ? t63543 : get(E2_31780, NM(1697), SITE(39719)); }); }); !truthy(t63545) ? t63545 : Value(!truthy(get(E2_31780, NM(550), SITE(39720)))); });
Value note2_31802 = Value(array()); Value notef_31803 = Value(array()); Value wheels2_31804 = Value(array()); Value wheelsF_31805 = Value(array());
(void)f3892(0.0, 0.0, get(E2_31780, NM(525), SITE(39721)), null, note2_31802, tw_31795, sideY_31794, th_31796, c2_31798, E2_31780, body3_31781, cut3_31801, kE_31797, more7_31784, trim_31782, note2_31802, wheels2_31804, wheelsF_31805);
(void)({ Value t63546 = get(E2_31780, NM(525), SITE(39722)); f3892(1.0, 0.0, t63546, made(SHAPE(580), {Value(1.0)}), undefined, tw_31795, sideY_31794, th_31796, c2_31798, E2_31780, body3_31781, cut3_31801, kE_31797, more7_31784, trim_31782, note2_31802, wheels2_31804, wheelsF_31805); });
(void)({ Value t63547 = get(E2_31780, NM(525), SITE(39723)); f3892(2.0, 0.0, t63547, made(SHAPE(581), {Value(1.0), Value(1.0)}), undefined, tw_31795, sideY_31794, th_31796, c2_31798, E2_31780, body3_31781, cut3_31801, kE_31797, more7_31784, trim_31782, note2_31802, wheels2_31804, wheelsF_31805); });
(void)f3892(0.0, 1.0, get(E2_31780, NM(330), SITE(39724)), null, notef_31803, tw_31795, sideY_31794, th_31796, c2_31798, E2_31780, body3_31781, cut3_31801, kE_31797, more7_31784, trim_31782, note2_31802, wheels2_31804, wheelsF_31805);
(void)({ Value t63548 = get(E2_31780, NM(330), SITE(39725)); f3892(1.0, 1.0, t63548, made(SHAPE(582), {Value(1.0)}), undefined, tw_31795, sideY_31794, th_31796, c2_31798, E2_31780, body3_31781, cut3_31801, kE_31797, more7_31784, trim_31782, note2_31802, wheels2_31804, wheelsF_31805); });
if (truthy(({ const Value t63549 = get(E2_31780, NM(1698), SITE(39726)); truthy(t63549) ? t63549 : get(E2_31780, NM(848), SITE(39727)); }))) {
{
(void)({ const Value t63550 = c2_31798; ({ const Value t63551[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63550, NM(1008), SITE(39728), t63551, uint32_t(6)); }); });
(void)({ const Value t63552 = TX(2307); set(c2_31798, NM(49), t63552, SITE(39729)); t63552; });
(void)({ const Value t63553 = c2_31798; ({ const Value t63554[] = {Value(13.0), Value((S37_31785 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63553, NM(235), SITE(39730), t63554, uint32_t(4)); }); });
(void)({ const Value t63555 = TX(2308); set(c2_31798, NM(49), t63555, SITE(39731)); t63555; });
(void)({ const Value t63556 = c2_31798; ({ const Value t63557[] = {Value(26.0), Value((S37_31785 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63556, NM(235), SITE(39732), t63557, uint32_t(4)); }); });
if (truthy(({ Value t63559; t63559 = ({ const Value t63560 = get(E2_31780, NM(1698), SITE(39733)); if (t63560.none()) goto L63558; get(t63560, NM(99), SITE(39734)); }); L63558: t63559; }))) {
{
(void)({ const Value t63561 = get(get(E2_31780, NM(1698), SITE(39735)), NM(99), SITE(39736)); set(c2_31798, NM(49), t63561, SITE(39737)); t63561; });
(void)({ const Value t63562 = c2_31798; ({ const Value t63563[] = {Value(39.0), Value((S37_31785 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63562, NM(235), SITE(39738), t63563, uint32_t(4)); }); });
}
}
Value g_31860 = ({ const Value t63564 = c2_31798; ({ const Value t63565[] = {Value(0.0), Value((S37_31785 - 12.0)), Value(0.0), Value(S37_31785)}; invoke(t63564, NM(225), SITE(39739), t63565, uint32_t(4)); }); });
(void)({ const Value t63566 = g_31860; ({ const Value t63567[] = {Value(0.0), TX(2309)}; invoke(t63566, NM(226), SITE(39740), t63567, uint32_t(2)); }); });
(void)({ const Value t63568 = g_31860; ({ const Value t63569[] = {Value(1.0), TX(2310)}; invoke(t63568, NM(226), SITE(39741), t63569, uint32_t(2)); }); });
(void)({ const Value t63570 = g_31860; set(c2_31798, NM(49), t63570, SITE(39742)); t63570; });
(void)({ const Value t63571 = c2_31798; ({ const Value t63572[] = {Value(0.0), Value((S37_31785 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63571, NM(235), SITE(39743), t63572, uint32_t(4)); }); });
}
}
Box* hood_31807 = box(null);
if (truthy(Ol_31799)) {
{

double m3_31862 = (num(len_31791) * 0.3);
{ double q2_31865 = m3_31862;
for (; ({ double t63574 = q2_31865; (t63574 < (num(len_31791) * 0.7)); }); (void)(q2_31865 = (q2_31865 + 2.0))) {
if (({ Value t63575 = f3899(q2_31865, Ol_31799, len_31791); less(t63575, add(f3899(m3_31862, Ol_31799, len_31791), Value(0.5)), 1); })) {
(void)(m3_31862 = q2_31865);
}
} }

while ((({ double t63576 = m3_31862; (t63576 > (num(len_31791) * 0.12)); }) && (f3900(m3_31862, Ol_31799, len_31791) < 0.32))) {
(void)(m3_31862 = (m3_31862 - 2.0));
}
while ((({ double t63577 = m3_31862; (t63577 > (num(len_31791) * 0.1)); }) && (f3900(m3_31862, Ol_31799, len_31791) > 0.26))) {
(void)(m3_31862 = (m3_31862 - 2.0));
}
(void)(hood_31807->v = made(SHAPE(583), {({ const Value t63581 = ({ Value t63579; t63579 = ({ const Value t63580 = get(E2_31780, NM(1696), SITE(39744)); if (t63580.none()) goto L63578; get(t63580, NM(191), SITE(39745)); }); L63578: t63579; }); truthy(t63581) ? t63581 : Value(m3_31862); })}));
}
}
Value Hd_31808 = ({ const Value t63582 = hood_31807->v; !truthy(t63582) ? t63582 : get(E2_31780, NM(1696), SITE(39746)); }); Value Lh_31809 = (truthy(hood_31807->v) ? add(get(hood_31807->v, NM(191), SITE(39747)), Value(14.0)) : Value(0.0)); double zH_31810 = (num(len_31791) - num(Lh_31809)); Value HB_31811 = (truthy(own8_31786) ? listed({Value(0.0), Value(S37_31785), Value(1400.0), Value((S37_31785 / 2.0))}) : listed({Value((tw_31795 * 2.0)), Value((sideY_31794 + th_31796)), Value(tw_31795), Value(th_31796)})); double kH_31812 = ({ double t63585 = ({ Value t63583 = element(HB_31811, 2.0); (num(t63583) / ((num(w_31789) * 1.04) + 4.0)); }); Jmin(t63585, ({ Value t63584 = element(HB_31811, 3.0); (num(t63584) / num(add(Lh_31809, Value(8.0)))); })); }); Value xH_31813 = ({ Value t63586 = element(HB_31811, 0.0); add(t63586, Value((num(element(HB_31811, 2.0)) / 2.0))); }); double yH_31814 = (num(({ Value t63587 = element(HB_31811, 1.0); add(t63587, element(HB_31811, 3.0)); })) - 3.0); Value uH_31815 = Value(function(w3901, "uH", 1, {xH_31813, Value(kH_31812), Value(S37_31785), Value(yH_31814), Value(zH_31810), Value(TT_31787)}, 2)); Value wideH_31817 = Value(function(w3903, "wideH", 1, {Value(zH_31810), E2_31780, w_31789, len_31791, Ol_31799}, 2)); Value form_31818 = Value(array());
if (truthy(Hd_31808)) {
{
(void)({ const Value t63588 = c2_31798; invoke(t63588, NM(54), SITE(39748), nullptr, uint32_t(0)); });
(void)({ const Value t63589 = c2_31798; ({ const Value t63590[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63589, NM(1008), SITE(39749), t63590, uint32_t(6)); }); });
(void)({ const Value t63591 = c2_31798; invoke(t63591, NM(132), SITE(39750), nullptr, uint32_t(0)); });
(void)({ const Value t63592 = c2_31798; ({ Arr* t63593 = array(1); spread(t63593, HB_31811); const Value t63593r = invoke(t63592, NM(227), SITE(39751), t63593->a, uint32_t(t63593->n)); keep(t63593); t63593r; }); });
(void)({ const Value t63594 = c2_31798; invoke(t63594, NM(254), SITE(39752), nullptr, uint32_t(0)); });
(void)({ const Value t63595 = c2_31798; ({ const Value t63596[] = {Value(kH_31812), Value(0.0), Value(0.0), Value((-kH_31812)), xH_31813, Value(yH_31814)}; invoke(t63595, NM(1008), SITE(39753), t63596, uint32_t(6)); }); });
Value P14_31875 = ({ const Value t63597[] = {c2_31798, ({ Obj* t63598 = object(3); copyInto(t63598, more7_31784->v); t63598->put(NM(31), body3_31781); t63598->put(NM(1025), trim_31782->v); Value{t63598}; })}; construct(G.Pen2_3148, t63597, uint32_t(2)); });
(void)({ const Value t63599 = null; set(get(P14_31875, NM(80), SITE(39754)), NM(180), t63599, SITE(39755)); t63599; });
if (truthy(own8_31786)) {
(void)({ const Value t63600 = form_31818; set(get(P14_31875, NM(80), SITE(39756)), NM(355), t63600, SITE(39757)); t63600; });
}
if (truthy(({ const Value t63601 = trim_31782->v; !truthy(t63601) ? t63601 : get(E2_31780, NM(472), SITE(39758)); }))) {
(void)({ Value t63603 = get(P14_31875, NM(107), SITE(39759)); ({ const Value t63602 = trim_31782->v; set(t63603, NM(31), t63602, SITE(39760)); t63602; }); });
}
(void)({ Value t63605; t63605 = ({ const Value t63606 = get(E2_31780, NM(1696), SITE(39761)); const Value t63607 = get(t63606, NM(271), SITE(39762)); if (t63607.none()) goto L63604; ({ const Value t63608[] = {P14_31875, Lh_31809, wideH_31817}; call(t63607, t63606, t63608, uint32_t(3)); }); }); L63604: t63605; });
(void)({ const Value t63609 = c2_31798; invoke(t63609, NM(61), SITE(39763), nullptr, uint32_t(0)); });
}
}
Value wideOf2_31820 = (truthy(({ const Value t63612 = own8_31786; !truthy(t63612) ? t63612 : Hd_31808; })) ? ({ const Value t63610 = global(NM(126), SITE(39764)); ({ const Value t63611[] = {made(SHAPE(9), {Value((std::ceil(num(Lh_31809)) + 2.0))}), Value(function(w3905, "", 2, {wideH_31817, Lh_31809, Value(zH_31810), E2_31780, w_31789, len_31791, Ol_31799}, 2))}; invoke(t63610, NM(127), SITE(39765), t63611, uint32_t(2)); }); }) : null); Value liftH_31821 = (!truthy(wideOf2_31820) ? null : Value(function(w3906, "", 2, {Lh_31809, wideOf2_31820, form_31818, E2_31780}, 2)));
Value lid6_31822 = null; Box* topH_31823 = box(null); double lineAt_31824 = 0.0;
if (truthy(liftH_31821)) {
{
double xN_31890 = 1424.0; double wN_31891 = (S37_31785 - xN_31890); double kN_31892 = ({ double t63613 = (wN_31891 / ((num(w_31789) * 1.04) + 4.0)); Jmin(t63613, (((S37_31785 / 2.0) - 6.0) / num(add(Lh_31809, Value(8.0))))); }); double cN_31893 = (xN_31890 + (wN_31891 / 2.0)); double yN_31894 = (TT_31787 - 3.0); double hN_31895 = std::ceil((num(add(Lh_31809, Value(8.0))) * kN_31892)); Value im_31896 = ({ const Value t63614 = c2_31798; ({ const Value t63615[] = {Value(wN_31891), Value((S37_31785 / 2.0))}; invoke(t63614, NM(593), SITE(39766), t63615, uint32_t(2)); }); }); Value D9_31897 = get(im_31896, NM(594), SITE(39767));
(void)({ const Value t63616 = D9_31897; ({ const Value t63617[] = {Value(255.0)}; invoke(t63616, NM(134), SITE(39768), t63617, uint32_t(1)); }); });
{ double i_31905 = 0.0;
for (; ({ double t63619 = i_31905; less(Value(t63619), lengthOf(D9_31897, SITE(39769)), 0); }); (void)(i_31905 = (i_31905 + 4.0))) {
(void)({ double t63622 = i_31905; ({ const double t63621 = ({ const double t63620 = 128.0; put(D9_31897, Value((i_31905 + 1.0)), Value(t63620)); t63620; }); put(D9_31897, Value(t63622), Value(t63621)); t63621; }); });
} }
double nx_31898 = std::ceil((wN_31891 / 2.0)); Value l_31899 = ({ const Value t63623[] = {Value(((nx_31898 + 2.0) * (hN_31895 + 2.0)))}; construct(global(NM(485), SITE(39770)), t63623, uint32_t(1)); });
{ double j_31906 = 0.0;
for (; (j_31906 < (hN_31895 + 2.0)); (j_31906 = (j_31906 + 1.0))) {
{ double i_31907 = 0.0;
for (; (i_31907 < (nx_31898 + 2.0)); (i_31907 = (i_31907 + 1.0))) {
(void)({ double t63629 = ({ double t63627 = (j_31906 * (nx_31898 + 2.0)); (t63627 + i_31907); }); ({ const Value t63628 = ({ const Value t63626[] = {Value(((i_31907 - 1.0) / kN_31892)), Value(((j_31906 - 1.0) / kN_31892))}; call(liftH_31821, undefined, t63626, uint32_t(2)); }); put(l_31899, Value(t63629), t63628); t63628; }); });
} }
} }

{ double j_31913 = 1.0;
for (; (j_31913 <= hN_31895); (j_31913 = (j_31913 + 1.0))) {
{ double i_31914 = 1.0;
for (; (i_31914 <= nx_31898); (i_31914 = (i_31914 + 1.0))) {
{
double q2_31915 = ({ double t63632 = (j_31913 * (nx_31898 + 2.0)); (t63632 + i_31914); }); double a3_31916 = ((({ Value t63633 = element(l_31899, (q2_31915 + 1.0)); (num(t63633) - num(element(l_31899, (q2_31915 - 1.0)))); }) * kN_31892) / 2.0); double b_31917 = ((({ Value t63634 = element(l_31899, ((q2_31915 + nx_31898) + 2.0)); (num(t63634) - num(element(l_31899, ((q2_31915 - nx_31898) - 2.0)))); }) * kN_31892) / 2.0); double Y_31918 = Jround((((S37_31785 / 2.0) - 3.0) - (j_31913 - 1.0))); double X_31919 = (i_31914 - 1.0);
if (((Y_31918 < 0.0) || (Y_31918 >= (S37_31785 / 2.0)))) {
continue;
}
if ((((cN_31893 - xN_31890) + X_31919) < wN_31891)) {
(void)f3907((std::floor((wN_31891 / 2.0)) + X_31919), Y_31918, a3_31916, b_31917, wN_31891, D9_31897);
}
if (truthy(({ const double t63635 = X_31919; !truthy(t63635) ? Value(t63635) : Value((((wN_31891 / 2.0) - X_31919) >= 0.0)); }))) {
(void)f3907((std::floor((wN_31891 / 2.0)) - X_31919), Y_31918, (-a3_31916), b_31917, wN_31891, D9_31897);
}
}
} }
} }
(void)({ const Value t63636 = c2_31798; ({ const Value t63637[] = {im_31896, Value(xN_31890), Value(S37_31785)}; invoke(t63636, NM(595), SITE(39771), t63637, uint32_t(3)); }); });
double k_31901 = (kN_31892 / kH_31812);
(void)(lid6_31822 = listed({Value(((cN_31893 - (num(xH_31813) * k_31901)) / S37_31785)), Value(((yN_31894 - (yH_31814 * k_31901)) / TT_31787)), Value(k_31901), Value(k_31901)}));
Box* z0_31902 = box(Value((num(len_31791) - num(get(hood_31807->v, NM(191), SITE(39772))))));
while ((less(z0_31902->v, Value((zH_31810 + 1.0)), 1) && (({ Value t63638 = f3902(Value((num(z0_31902->v) - 3.0)), Ol_31799, len_31791); (num(t63638) - num(f3902(z0_31902->v, Ol_31799, len_31791))); }) < 0.9))) {
(z0_31902->v = Value((num(z0_31902->v) - 1.0)));
}
(void)(lineAt_31824 = num(z0_31902->v));
double n3_31903 = (std::floor((num(len_31791) - num(z0_31902->v))) - 1.0);
Box* a2_31904 = box(({ const Value t63639 = global(NM(126), SITE(39773)); ({ const Value t63640[] = {made(SHAPE(9), {Value((n3_31903 + 1.0))}), Value(function(w3908, "", 2, {Ol_31799, Value(reinterpret_cast<uint64_t>(z0_31902), 0)}, 2))}; invoke(t63639, NM(127), SITE(39774), t63640, uint32_t(2)); }); }));
{ double p_31922 = 0.0;
for (; (p_31922 < 2.0); (p_31922 = (p_31922 + 1.0))) {
(void)(a2_31904->v = ({ const Value t63642 = a2_31904->v; ({ const Value t63643[] = {Value(function(w3909, "", 2, {Value(n3_31903), Value(reinterpret_cast<uint64_t>(a2_31904), 0)}, 2))}; invoke(t63642, NM(41), SITE(39775), t63643, uint32_t(1)); }); }));
} }
(void)(topH_31823->v = Value(function(w3910, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_31902), 0), Value(n3_31903), Value(zH_31810), Ol_31799, Value(reinterpret_cast<uint64_t>(a2_31904), 0)}, 2)));
}
}
if (truthy(({ const Value t63647 = ({ const Value t63646 = ({ const Value t63645 = ({ const Value t63644 = Ol_31799; !truthy(t63644) ? t63644 : Value(!equal(get(E2_31780, NM(1699), SITE(39776)), Value(0.0))); }); !truthy(t63645) ? t63645 : Value(!truthy(get(E2_31780, NM(603), SITE(39777)))); }); !truthy(t63646) ? t63646 : Value(!truthy(get(E2_31780, NM(1700), SITE(39778)))); }); !truthy(t63647) ? t63647 : Value(less(element(element(get(E2_31780, NM(1695), SITE(39779)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_31933 = ({ const Value t63648 = get(E2_31780, NM(1699), SITE(39780)); truthy(t63648) ? t63648 : Value(11.0); }); Value over18_31936 = ({ const Value t63649 = get(E2_31780, NM(625), SITE(39781)); truthy(t63649) ? t63649 : Value(90.0); }); Value runs4_31937 = listed({Value(array())}); Value P05_31938 = ({ const Value t63650 = trim_31782->v; truthy(t63650) ? t63650 : body3_31781; }); double wide4_31939 = std::ceil(((num(len_31791) * 0.5) * kS_31793)); double y02_31940 = Jmax(0.0, std::floor(((sideY_31794 - 3.0) - ((h4_31790 * 1.06) * kS_31793)))); Value seen2_31941 = get(({ const Value t63651 = c2_31798; ({ const Value t63652[] = {Value(0.0), Value(y02_31940), Value(wide4_31939), Value((std::ceil(((sideY_31794 - 3.0) - ((num(over18_31936) - 4.0) * kS_31793))) - y02_31940))}; invoke(t63651, NM(1009), SITE(39782), t63652, uint32_t(4)); }); }), NM(594), SITE(39783));
{ double z_31951 = (num(len_31791) * 0.02);
for (; ({ double t63654 = z_31951; (t63654 < (num(len_31791) * 0.48)); }); (void)(z_31951 = (z_31951 + 2.0))) {
{
Value y_31952 = f3912(z_31951, E2_31780, Ol_31799, len_31791); double k_31953 = (({ Value t63655 = f3912((z_31951 + 5.0), E2_31780, Ol_31799, len_31791); (num(t63655) - num(f3912((z_31951 - 5.0), E2_31780, Ol_31799, len_31791))); }) / 10.0);
if ((less(y_31952, add(over18_31936, Value(1.0)), 1) && (k_31953 > 0.13))) {
(void)({ const Value t63658 = ({ const Value t63656 = runs4_31937; ({ const Value t63657[] = {Value((-1.0))}; invoke(t63656, NM(6), SITE(39784), t63657, uint32_t(1)); }); }); ({ const Value t63659[] = {listed({Value(z_31951), y_31952, Value(((num(d_31933) * f3911(z_31951, E2_31780)) * Jhypot(1.0, k_31953)))})}; invoke(t63658, NM(5), SITE(39785), t63659, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t63660 = runs4_31937; ({ const Value t63661[] = {Value((-1.0))}; invoke(t63660, NM(6), SITE(39786), t63661, uint32_t(1)); }); }), SITE(39787)))) {
(void)({ const Value t63662 = runs4_31937; ({ const Value t63663[] = {Value(array())}; invoke(t63662, NM(5), SITE(39788), t63663, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t63664 = c2_31798; invoke(t63664, NM(54), SITE(39789), nullptr, uint32_t(0)); });
(void)({ const Value t63665 = c2_31798; ({ const Value t63666[] = {Value(kS_31793), Value(0.0), Value(0.0), Value((-kS_31793)), Value((3.0 * kS_31793)), Value((sideY_31794 - 3.0))}; invoke(t63665, NM(1008), SITE(39790), t63666, uint32_t(6)); }); });
for (Walk t63667(runs4_31937); t63667.next();) { Value l_31954 = t63667.now();
if (less(lengthOf(l_31954, SITE(39791)), Value(6.0), 1)) {
{
const Value t63670 = listOf(({ const Value t63668 = l_31954; ({ const Value t63669[] = {Value((-1.0))}; invoke(t63668, NM(6), SITE(39792), t63669, uint32_t(1)); }); })); Value z_31955 = element(t63670, 0.0); Value y_31956 = element(t63670, 1.0); Value v_31957 = element(t63670, 2.0);
(void)({ const Value t63671 = l_31954; ({ const Value t63672[] = {listed({add(z_31955, Value(7.0)), f3902(add(z_31955, Value(7.0)), Ol_31799, len_31791), Value((num(v_31957) * 0.8))})}; invoke(t63671, NM(5), SITE(39793), t63672, uint32_t(1)); }); });
Value col_31958 = P05_31938;
{ double i_31959 = 0.0;
for (; ({ double t63674 = i_31959; (t63674 < (num(lengthOf(l_31954, SITE(39794))) - 1.0)); }); (i_31959 = (i_31959 + 1.0))) {
{
const Value t63675 = listOf(element(l_31954, i_31959)); Value a2_31960 = element(t63675, 0.0); Value b_31961 = element(t63675, 1.0); Value e_31962 = element(t63675, 2.0); const Value t63676 = listOf(element(l_31954, (i_31959 + 1.0))); Value a1_31963 = element(t63676, 0.0); Value b1_31964 = element(t63676, 1.0); Value e1_31965 = element(t63676, 2.0); double lo_31966 = ({ double t63677 = (num(b_31961) - num(e_31962)); Jmax(t63677, num(add(over18_31936, Value(0.5)))); }); double lo1_31967 = ({ double t63678 = (num(b1_31964) - num(e1_31965)); Jmax(t63678, num(add(over18_31936, Value(0.5)))); });
(void)(col_31958 = ({ const Value t63679 = f3913(a2_31960, (lo_31966 - 2.0), sideY_31794, kS_31793, y02_31940, wide4_31939, seen2_31941, P05_31938); truthy(t63679) ? t63679 : col_31958; }));
(void)({ const Value t63681 = ({ const Value t63680[] = {col_31958}; call(G.css4_3153, undefined, t63680, uint32_t(1)); }); set(c2_31798, NM(49), t63681, SITE(39795)); t63681; });
(void)({ const Value t63682 = c2_31798; invoke(t63682, NM(132), SITE(39796), nullptr, uint32_t(0)); });
(void)({ const Value t63683 = c2_31798; ({ const Value t63684[] = {a2_31960, add(b_31961, Value(3.0))}; invoke(t63683, NM(139), SITE(39797), t63684, uint32_t(2)); }); });
(void)({ const Value t63685 = c2_31798; ({ const Value t63686[] = {add(a1_31963, Value(0.4)), add(b1_31964, Value(3.0))}; invoke(t63685, NM(138), SITE(39798), t63686, uint32_t(2)); }); });
(void)({ const Value t63687 = c2_31798; ({ const Value t63688[] = {add(a1_31963, Value(0.4)), Value(lo1_31967)}; invoke(t63687, NM(138), SITE(39799), t63688, uint32_t(2)); }); });
(void)({ const Value t63689 = c2_31798; ({ const Value t63690[] = {a2_31960, Value(lo_31966)}; invoke(t63689, NM(138), SITE(39800), t63690, uint32_t(2)); }); });
(void)({ const Value t63691 = c2_31798; invoke(t63691, NM(137), SITE(39801), nullptr, uint32_t(0)); });
(void)({ const Value t63692 = c2_31798; invoke(t63692, NM(134), SITE(39802), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t63693 = c2_31798; invoke(t63693, NM(61), SITE(39803), nullptr, uint32_t(0)); });
}
}
Value V3_31827 = Value(array());
if (truthy(get(E2_31780, NM(605), SITE(39804)))) {
{
double X_31978 = ((num(w_31789) * 0.54) + 1.0); double Y_31979 = (h4_31790 * 1.04);

(void)f3918((num(len_31791) * 0.42), 0.0, 1.0, X_31978, Y_31979, V3_31827, len_31791, tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787);
(void)f3918((num(len_31791) * 0.58), 1.0, (-1.0), X_31978, Y_31979, V3_31827, len_31791, tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787);
Value l_31981 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len_31791}), listed({Value(0.0), Value(Y_31979), len_31791}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_31979), len_31791}), listed({Value(0.0), Value(Y_31979), Value(0.0)})});
for (Walk t63694(l_31981); t63694.next();) { Value p_31994 = t63694.now();
(void)({ Value t63696 = ({ Value t63695 = element(p_31994, 2.0); f3915(t63695, element(p_31994, 1.0), kS_31793, S37_31785, sideY_31794, TT_31787); }); f3917(p_31994, t63696, Value(7.0), 0.0, listed({Value(1.0), Value(0.0), Value(0.0)}), V3_31827, len_31791); });
}
}
} else {
{
Value O2_31995 = Ol_31799; Value W6_31996 = Value(function(w3920, "W6", 1, {E2_31780}, 2)); Value base9_31997 = element(element(get(E2_31780, NM(1695), SITE(39805)), 0.0), 1.0); Value roof4_31998 = element(({ const Value t63697 = get(E2_31780, NM(1695), SITE(39806)); ({ const Value t63698[] = {Value((-1.0))}; invoke(t63697, NM(6), SITE(39807), t63698, uint32_t(1)); }); }), 1.0); Value bay4_31999 = ({ Value t63700; t63700 = ({ const Value t63701 = get(E2_31780, NM(1700), SITE(39808)); if (t63701.none()) goto L63699; get(t63701, NM(0), SITE(39809)); }); L63699: t63700; }); Value xs_32000 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_32032 = 1.0;
for (; (i_32032 < 36.0); (i_32032 = (i_32032 + 1.0))) {
(void)({ const Value t63703 = xs_32000; ({ const Value t63704[] = {Value((0.06 + ((0.88 * i_32032) / 36.0)))}; invoke(t63703, NM(5), SITE(39810), t63704, uint32_t(1)); }); });
} }
(void)({ const Value t63705 = xs_32000; ({ const Value t63706[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t63705, NM(5), SITE(39811), t63706, uint32_t(6)); }); });
if (truthy(liftH_31821)) {
{
Value b_32033 = ({ const Value t63707 = get(E2_31780, NM(127), SITE(39812)); truthy(t63707) ? t63707 : Value(0.0); }); Value l_32034 = Value(array());
{ double z_32035 = (zH_31810 + 2.0);
for (; ({ double t63710 = z_32035; (t63710 < (num(len_31791) - 6.0)); }); (void)(z_32035 = ({ double t63708 = z_32035; (t63708 + ((z_32035 < (zH_31810 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t63711 = l_32034; ({ const Value t63712[] = {Value(({ double t63713 = (z_32035 - num(b_32033)); (t63713 / (num(len_31791) - num(b_32033))); }))}; invoke(t63711, NM(5), SITE(39813), t63712, uint32_t(1)); }); });
} }
for (Walk t63714(l_32034); t63714.next();) { Value u_32036 = t63714.now();
if (truthy(({ const Value t63715 = xs_32000; ({ const Value t63716[] = {Value(function(w3921, "", 1, {u_32036}, 2))}; invoke(t63715, NM(268), SITE(39814), t63716, uint32_t(1)); }); }))) {
(void)({ const Value t63717 = xs_32000; ({ const Value t63718[] = {u_32036}; invoke(t63717, NM(5), SITE(39815), t63718, uint32_t(1)); }); });
}
}
(void)({ const Value t63719 = xs_32000; ({ const Value t63720[] = {Value(function(w3922, "", 2, {}, 2))}; invoke(t63719, NM(21), SITE(39816), t63720, uint32_t(1)); }); });
}
}

double M6_32002 = 12.0; Value TOP12_32003 = (truthy(liftH_31821) ? row({0.95, 0.9, 0.84, 0.78, 0.72, 0.66, 0.6, 0.53, 0.46, 0.38, 0.3, 0.2, 0.1, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_32004 = ({ const Value t63721 = get(E2_31780, NM(127), SITE(39817)); truthy(t63721) ? t63721 : Value(0.0); }); Value ring5_32006 = ({ const Value t63722 = xs_32000; ({ const Value t63723[] = {Value(function(w3925, "", 1, {back0_32004, len_31791, E2_31780, Value(M6_32002), W6_31996, TOP12_32003, O2_31995, Value(reinterpret_cast<uint64_t>(topH_31823), 0), base9_31997, roof4_31998, bay4_31999}, 2))}; invoke(t63722, NM(41), SITE(39818), t63723, uint32_t(1)); }); });
Value n3_32007 = lengthOf(ring5_32006, SITE(39819)); Value m3_32008 = lengthOf(element(ring5_32006, 0.0), SITE(39820)); Value nor_32009 = ({ const Value t63724 = ring5_32006; ({ const Value t63725[] = {Value(function(w3926, "", 2, {ring5_32006, n3_32007, m3_32008, Value(M6_32002)}, 2))}; invoke(t63724, NM(41), SITE(39821), t63725, uint32_t(1)); }); });
const Value t63727 = listOf(({ const Value t63726 = get(E2_31780, NM(709), SITE(39822)); truthy(t63726) ? t63726 : listed({Value(17.0), Value(33.0)}); })); Value pz_32010 = element(t63727, 0.0); Value py2_32011 = element(t63727, 1.0);
Value open10_32013 = ({ const Value t63728 = get(side7_31779, NM(552), SITE(39823)); ({ const Value t63729[] = {Value(function(w3931, "", 1, {E2_31780, len_31791}, 2))}; invoke(t63728, NM(4), SITE(39824), t63729, uint32_t(1)); }); });
Value face4_32015 = Value(function(w3934, "face4", 9, {open10_32013, E2_31780, len_31791, side7_31779, Value(reinterpret_cast<uint64_t>(trim_31782), 0), bay4_31999, Hd_31808, Value(zH_31810), uH_31815, pz_32010, py2_32011, V3_31827, Value(tw_31795), Value(kE_31797), Value(S37_31785), Value(sideY_31794), Value(th_31796), Value(TT_31787), Value(kS_31793)}, 2));
if ((!truthy(lengthOf(open10_32013, SITE(39825))) && !truthy(get(side7_31779, NM(240), SITE(39826))))) {
{ double i_32108 = 0.0;
for (; less(Value(i_32108), n3_32007, 0); (i_32108 = (i_32108 + 1.0))) {
{ double j_32109 = 1.0;
for (; (j_32109 < M6_32002); (j_32109 = (j_32109 + 1.0))) {
{
const Value t63733 = listOf(({ Value t63732 = element(ring5_32006, i_32108); element(t63732, j_32109); })); Value x_32110 = element(t63733, 0.0); Value y_32111 = element(t63733, 1.0); Value z_32112 = element(t63733, 2.0);
if (less(x_32110, Value(1.0), 1)) {
(void)({ Value t63742 = element(nor_32009, i_32108); double t63743 = j_32109; ({ const Value t63741 = ({ const Value t63734[] = {listed({Value(1.0), ({ const Value t63735[] = {Value((({ Value t63736 = f3942(Value((num(y_32111) - 2.0)), z_32112, W6_31996, E2_31780, len_31791); (num(t63736) - num(f3942(add(y_32111, Value(2.0)), z_32112, W6_31996, E2_31780, len_31791))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t63735, uint32_t(3)); }), Value(({ Value t63740 = ({ const Value t63737[] = {Value((({ Value t63738 = f3942(y_32111, Value((num(z_32112) - 2.0)), W6_31996, E2_31780, len_31791); (num(t63738) - num(f3942(y_32111, add(z_32112, Value(2.0)), W6_31996, E2_31780, len_31791))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t63737, uint32_t(3)); }); (num(t63740) - (truthy(i_32108) ? (({ double t63739 = i_32108; (t63739 == (num(n3_32007) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm_3156, undefined, t63734, uint32_t(1)); }); put(t63742, Value(t63743), t63741); t63741; }); });
}
}
} }
} }
}
Value X__32017 = Value(function(w3944, "X_", 2, {W6_31996, E2_31780, len_31791}, 2)); Value skin2_32018 = (truthy(({ const Value t63746 = lengthOf(open10_32013, SITE(39829)); truthy(t63746) ? t63746 : get(side7_31779, NM(240), SITE(39830)); })) ? null : ({ const Value t63744[] = {made(SHAPE(584), {W6_31996, X__32017, Value(function(w3945, "plan", 1, {E2_31780, len_31791}, 2)), len_31791, back0_32004, base9_31997, roof4_31998, ({ const Value t63745 = get(E2_31780, NM(625), SITE(39827)); truthy(t63745) ? t63745 : Value(90.0); }), get(E2_31780, NM(1691), SITE(39828))})}; call(G.seams_5890, undefined, t63744, uint32_t(1)); })); Value kind3_32019 = Value(array());
if (truthy(skin2_32018)) {
{ double i_32120 = 0.0;
for (; ({ double t63748 = i_32120; (t63748 < (num(n3_32007) - 1.0)); }); (i_32120 = (i_32120 + 1.0))) {
{
Value a2_32121 = ({ Value t63749 = element(nor_32009, i_32120); element(t63749, (num(m3_32008) - 1.0)); }); Value b_32122 = ({ Value t63750 = element(nor_32009, (i_32120 + 1.0)); element(t63750, (num(m3_32008) - 1.0)); }); Value N8_32123 = ({ const Value t63751[] = {listed({Value(0.0), ({ Value t63752 = element(a2_32121, 1.0); add(t63752, element(b_32122, 1.0)); }), ({ Value t63753 = element(a2_32121, 2.0); add(t63753, element(b_32122, 2.0)); })})}; call(G.norm_3156, undefined, t63751, uint32_t(1)); }); double y_32124 = (num(({ Value t63756 = element(({ Value t63754 = element(ring5_32006, i_32120); element(t63754, (num(m3_32008) - 1.0)); }), 1.0); add(t63756, element(({ Value t63755 = element(ring5_32006, (i_32120 + 1.0)); element(t63755, (num(m3_32008) - 1.0)); }), 1.0)); })) / 2.0); bool over18_32125 = less(Value(y_32124), add(({ const Value t63757 = get(E2_31780, NM(625), SITE(39831)); truthy(t63757) ? t63757 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t63758 = kind3_32019; ({ const Value t63759[] = {Value((({ double t63762 = (-num(element(N8_32123, 2.0))); less(Value(t63762), (over18_32125 ? ({ const Value t63761 = get(E2_31780, NM(607), SITE(39832)); truthy(t63761) ? t63761 : Value(0.2); }) : Value(0.5)), 1); }) ? 1.0 : ((less(element(N8_32123, 2.0), Value((over18_32125 ? 0.16 : 0.5)), 1) && (({ Value t63760 = element(N8_32123, 2.0); less(t63760, Value((num(element(N8_32123, 1.0)) * 0.9)), 1); }) || over18_32125)) ? 2.0 : 0.0)))}; invoke(t63758, NM(5), SITE(39833), t63759, uint32_t(1)); }); });
}
} }
}
if (truthy(skin2_32018)) {
{
Value e_32126 = ({ const Value t63763 = kind3_32019; ({ const Value t63764[] = {Value(0.0)}; invoke(t63763, NM(328), SITE(39834), t63764, uint32_t(1)); }); }); Value g_32127 = ({ const Value t63765 = kind3_32019; ({ const Value t63766[] = {Value(1.0), e_32126}; invoke(t63765, NM(328), SITE(39835), t63766, uint32_t(2)); }); });
if (((less(e_32126, Value(0.0), 1) && less(g_32127, Value(0.0), 1)) && ({ Value t63767 = f3943(g_32127, ring5_32006); less(t63767, Value((num(len_31791) / 2.0)), 0); }))) {
{ double i_32128 = 0.0;
for (; less(Value(i_32128), e_32126, 0); (i_32128 = (i_32128 + 1.0))) {
{
Value a2_32129 = ({ Value t63769 = element(nor_32009, i_32128); element(t63769, (num(m3_32008) - 1.0)); }); Value b_32130 = ({ Value t63770 = element(nor_32009, (i_32128 + 1.0)); element(t63770, (num(m3_32008) - 1.0)); }); Value N8_32131 = ({ const Value t63771[] = {listed({Value(0.0), ({ Value t63772 = element(a2_32129, 1.0); add(t63772, element(b_32130, 1.0)); }), ({ Value t63773 = element(a2_32129, 2.0); add(t63773, element(b_32130, 2.0)); })})}; call(G.norm_3156, undefined, t63771, uint32_t(1)); });
if (((-num(element(N8_32131, 2.0))) < 0.6)) {
(void)({ const double t63774 = 0.0; put(kind3_32019, Value(i_32128), Value(t63774)); t63774; });
}
}
} }
}
}
}
if (truthy(liftH_31821)) {
{

double i_32133 = (num(n3_32007) - 1.0);
while (((i_32133 > 0.0) && ({ Value t63775 = f3943(Value(i_32133), ring5_32006); less(t63775, Value((num(len_31791) - (num(get(hood_31807->v, NM(191), SITE(39836))) * 0.55))), 1); }))) {
(i_32133 = (i_32133 - 1.0));
}
while ((((i_32133 > 0.0) && !f3946(i_32133, skin2_32018, kind3_32019, nor_32009, m3_32008, ring5_32006, E2_31780)) && less(f3943(Value(i_32133), ring5_32006), Value((zH_31810 - 6.0)), 1))) {
(i_32133 = (i_32133 - 1.0));
}
(void)({ Value t63779 = hood_31807->v; ({ const double t63778 = ({ double t63777 = ({ Value t63776 = f3943(Value((i_32133 + 1.0)), ring5_32006); Jmax(num(t63776), (lineAt_31824 + 4.0)); }); (t63777 - (num(len_31791) - num(get(hood_31807->v, NM(191), SITE(39837))))); }); set(t63779, NM(161), Value(t63778), SITE(39838)); t63778; }); });
for (Walk t63780(ring5_32006); t63780.next();) { Value l_32139 = t63780.now();
{ double j_32140 = (M6_32002 + 1.0);
for (; less(Value(j_32140), m3_32008, 0); (j_32140 = (j_32140 + 1.0))) {
if (({ Value t63782 = element(element(l_32139, j_32140), 2.0); less(t63782, Value((num(f3943(Value((i_32133 + 1.0)), ring5_32006)) - 0.1)), 1); })) {
(void)({ const Value t63783 = element(l_32139, j_32140); const Value t63784 = Value(1.0); const Value t63785 = element(t63783, t63784); const Value t63786 = add(t63785, ({ const Value t63787[] = {element(element(l_32139, j_32140), 0.0), Value((num(element(element(l_32139, j_32140), 2.0)) - zH_31810))}; call(liftH_31821, undefined, t63787, uint32_t(2)); })); put(t63783, t63784, t63786); t63786; });
}
} }
}
}
}


if (truthy(skin2_32018)) {
{
Value us_32169 = ({ const Value t63788 = xs_32000; ({ const Value t63789[] = {Value(function(w3959, "", 1, {back0_32004, len_31791}, 2))}; invoke(t63788, NM(41), SITE(39839), t63789, uint32_t(1)); }); }); Value edge5_32170 = Value(function(w3960, "edge5", 1, {n3_32007, us_32169, kind3_32019, Hd_31808, Value(zH_31810), bay4_31999, skin2_32018, O2_31995, len_31791, Value(reinterpret_cast<uint64_t>(topH_31823), 0), base9_31997, roof4_31998, E2_31780}, 2));
(void)({ const Value t63790 = get(skin2_32018, NM(38), SITE(39840)); set(edge5_32170, NM(401), t63790, SITE(39841)); t63790; });
Value Y_32171 = ({ const Value t63791 = global(NM(126), SITE(39842)); ({ const Value t63792[] = {made(SHAPE(9), {Value((std::ceil((num(roof4_31998) - num(base9_31997))) + 1.0))}), Value(function(w3961, "", 2, {base9_31997}, 2))}; invoke(t63791, NM(127), SITE(39843), t63792, uint32_t(2)); }); }); Value fst_32173 = f3962(1.0, Y_32171, len_31791, back0_32004, base9_31997, O2_31995, topH_31823, roof4_31998, E2_31780, bay4_31999); Value lst_32174 = f3962((-1.0), Y_32171, len_31791, back0_32004, base9_31997, O2_31995, topH_31823, roof4_31998, E2_31780, bay4_31999);
Value joints_32176 = Value(array());
{ double i_32199 = 1.0;
for (; ({ double t63794 = i_32199; (t63794 < (num(n3_32007) - 1.0)); }); (i_32199 = (i_32199 + 1.0))) {
if (((({ Value t63795 = element(us_32169, i_32199); less(t63795, Value((num(len_31791) / 2.0)), 0); }) && ({ Value t63796 = element(kind3_32019, i_32199); !equal(t63796, element(kind3_32019, (i_32199 - 1.0))); })) && equal(({ Value t63797 = element(kind3_32019, i_32199); add(t63797, element(kind3_32019, (i_32199 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t63798 = joints_32176; ({ const Value t63799[] = {listed({element(({ Value t63800 = element(ring5_32006, i_32199); element(t63800, (num(m3_32008) - 1.0)); }), 1.0), Value((truthy(element(kind3_32019, i_32199)) ? (-1.0) : 1.0))})}; invoke(t63798, NM(5), SITE(39844), t63799, uint32_t(1)); }); });
}
} }
(void)({ const Value t63801[] = {c2_31798, made(SHAPE(585), {get(side7_31779, NM(1115), SITE(39845)), Value(S37_31785), Value(std::floor((sideY_31794 + (2.0 * th_31796)))), made(SHAPE(586), {Value(kS_31793), Value((3.0 * kS_31793)), Value((sideY_31794 - 3.0))}), len_31791, base9_31997, ({ const Value t63802 = get(E2_31780, NM(625), SITE(39846)); truthy(t63802) ? t63802 : Value(90.0); }), body3_31781, trim_31782->v, ({ const Value t63804 = ({ const Value t63803 = get(E2_31780, NM(472), SITE(39847)); truthy(t63803) ? t63803 : get(E2_31780, NM(625), SITE(39848)); }); truthy(t63804) ? t63804 : Value(90.0); }), edge5_32170, f3964(fst_32173, base9_31997), f3964(lst_32174, base9_31997), ({ const Value t63805 = get(E2_31780, NM(709), SITE(39849)); truthy(t63805) ? t63805 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t63806 = get(E2_31780, NM(1657), SITE(39850)); truthy(t63806) ? t63806 : Value(array()); }), joints_32176, listed({made(SHAPE(587), {Value(kE_31797), Value(((sideY_31794 + th_31796) - 2.0)), Value((tw_31795 / 2.0)), Value(1.0), listed({Value((tw_31795 / 2.0)), Value((tw_31795 * 1.5)), Value((tw_31795 * 2.5))}), get(skin2_32018, NM(525), SITE(39851)), Value(function(w3966, "wide", 1, {X__32017, skin2_32018, W6_31996, E2_31780, len_31791}, 2))}), made(SHAPE(587), {Value(kE_31797), Value(((sideY_31794 + (2.0 * th_31796)) - 2.0)), Value((tw_31795 / 2.0)), Value((-1.0)), listed({Value((tw_31795 / 2.0)), Value((tw_31795 * 1.5))}), get(skin2_32018, NM(330), SITE(39852)), Value(function(w3967, "wide", 1, {X__32017, skin2_32018, W6_31996, E2_31780, len_31791}, 2))})})})}; call(G.weld_5892, undefined, t63801, uint32_t(2)); });
for (Walk t63807(({ const Value t63808 = get(E2_31780, NM(1701), SITE(39853)); truthy(t63808) ? t63808 : Value(array()); })); t63807.next();) { Value g_32202 = t63807.now();
{
(void)({ const Value t63809 = c2_31798; ({ const Value t63810[] = {Value(kS_31793), Value(0.0), Value(0.0), Value((-kS_31793)), Value((3.0 * kS_31793)), Value((sideY_31794 - 3.0))}; invoke(t63809, NM(1008), SITE(39854), t63810, uint32_t(6)); }); });
(void)({ const Value t63812 = ({ const Value t63811[] = {get(g_32202, NM(99), SITE(39855))}; call(G.css4_3153, undefined, t63811, uint32_t(1)); }); set(c2_31798, NM(49), t63812, SITE(39856)); t63812; });
(void)({ const Value t63813 = c2_31798; invoke(t63813, NM(132), SITE(39857), nullptr, uint32_t(0)); });
for (Walk t63814(get(g_32202, NM(6), SITE(39858))); t63814.next();) { const Value t63815 = listOf(t63814.now()); Value z_32203 = element(t63815, 0.0); Value y_32204 = element(t63815, 1.0);
(void)({ const Value t63816 = c2_31798; ({ const Value t63817[] = {z_32203, y_32204}; invoke(t63816, NM(138), SITE(39859), t63817, uint32_t(2)); }); });
}
(void)({ const Value t63818 = c2_31798; invoke(t63818, NM(137), SITE(39860), nullptr, uint32_t(0)); });
(void)({ const Value t63819 = c2_31798; invoke(t63819, NM(134), SITE(39861), nullptr, uint32_t(0)); });
}
}
}
}
Value flip4_32022 = Value(function(w3968, "flip4", 1, {}, 2));
for (Walk t63820(listed({Value(1.0), Value((-1.0))})); t63820.next();) { Value sx_32206 = t63820.now();
{
Value q2_32207 = (less(sx_32206, Value(0.0), 1) ? Value(function(w3969, "", 1, {}, 2)) : flip4_32022);
{ double i_32209 = 0.0;
for (; ({ double t63822 = i_32209; (t63822 < (num(n3_32007) - 1.0)); }); (i_32209 = (i_32209 + 1.0))) {
{ double j_32210 = 0.0;
for (; ({ double t63824 = j_32210; (t63824 < (num(m3_32008) - 1.0)); }); (j_32210 = (j_32210 + 1.0))) {
{
Value l_32211 = listed({listed({Value(i_32209), Value(j_32210)}), listed({Value(i_32209), Value((j_32210 + 1.0))}), listed({Value((i_32209 + 1.0)), Value((j_32210 + 1.0))}), listed({Value((i_32209 + 1.0)), Value(j_32210)})});
if (truthy(skin2_32018)) {
(void)({ Value t63827 = ({ const Value t63825 = l_32211; ({ const Value t63826[] = {Value(function(w3970, "", 1, {q2_32207, ring5_32006, nor_32009}, 2))}; invoke(t63825, NM(41), SITE(39862), t63826, uint32_t(1)); }); }); double t63828 = i_32209; f3954(t63827, sx_32206, t63828, j_32210, M6_32002, kind3_32019, skin2_32018, E2_31780, trim_31782, bay4_31999, Hd_31808, zH_31810, uH_31815, V3_31827, len_31791, kS_31793, S37_31785, sideY_31794, TT_31787, tw_31795, kE_31797, th_31796); });
} else {
(void)({ Arr* t63829 = array(3); spread(t63829, ({ const Value t63830 = l_32211; ({ const Value t63831[] = {Value(function(w3971, "", 1, {q2_32207, ring5_32006}, 2))}; invoke(t63830, NM(41), SITE(39863), t63831, uint32_t(1)); }); })); spread(t63829, ({ const Value t63832 = l_32211; ({ const Value t63833[] = {Value(function(w3972, "", 1, {q2_32207, nor_32009}, 2))}; invoke(t63832, NM(41), SITE(39864), t63833, uint32_t(1)); }); })); t63829->push(sx_32206); const Value t63829r = call(face4_32015, undefined, t63829->a, uint32_t(t63829->n)); keep(t63829); t63829r; });
}
}
} }
} }
for (Walk t63834(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_32007) - 1.0)), Value(1.0), Value(1.0)})})); t63834.next();) { const Value t63835 = listOf(t63834.now()); Value i_32218 = element(t63835, 0.0); Value r_32219 = element(t63835, 1.0); Value dir_32220 = element(t63835, 2.0);
{ double j_32221 = 0.0;
for (; ({ double t63837 = j_32221; (t63837 < (num(m3_32008) - 1.0)); }); (j_32221 = (j_32221 + 1.0))) {
{
Value a2_32222 = ({ const Value t63838[] = {({ Value t63839 = element(ring5_32006, i_32218); element(t63839, j_32221); })}; call(q2_32207, undefined, t63838, uint32_t(1)); }); Value b_32223 = ({ const Value t63840[] = {({ Value t63841 = element(ring5_32006, i_32218); element(t63841, (j_32221 + 1.0)); })}; call(q2_32207, undefined, t63840, uint32_t(1)); }); Value e_32224 = listed({Value(0.0), element(b_32223, 1.0), element(a2_32222, 2.0)}); Value g_32225 = listed({Value(0.0), element(a2_32222, 1.0), element(a2_32222, 2.0)}); Value l_32227 = listed({a2_32222, b_32223, e_32224, a2_32222, e_32224, g_32225});
if (((num(sx_32206) * num(dir_32220)) > 0.0)) {
(void)({ const Value t63842 = l_32227; invoke(t63842, NM(177), SITE(39865), nullptr, uint32_t(0)); });
}
for (Walk t63843(l_32227); t63843.next();) { Value p_32229 = t63843.now();
(void)({ Value t63845 = f3973(p_32229, r_32219, tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); double t63846 = (truthy(r_32219) ? 2.0 : 1.0); f3917(p_32229, t63845, Value(0.0), t63846, ({ const Value t63844[] = {listed({Value((num(element(p_32229, 0.0)) * 0.004)), Value(0.0), dir_32220})}; call(G.norm_3156, undefined, t63844, uint32_t(1)); }), V3_31827, len_31791); });
}
}
} }
}
{ double i_32230 = 0.0;
for (; ({ double t63848 = i_32230; (t63848 < (num(n3_32007) - 1.0)); }); (i_32230 = (i_32230 + 1.0))) {
{
Value a2_32231 = ({ const Value t63849[] = {element(element(ring5_32006, i_32230), 0.0)}; call(q2_32207, undefined, t63849, uint32_t(1)); }); Value b_32232 = ({ const Value t63850[] = {element(element(ring5_32006, (i_32230 + 1.0)), 0.0)}; call(q2_32207, undefined, t63850, uint32_t(1)); }); Value l_32233 = listed({a2_32231, b_32232, listed({Value(0.0), element(b_32232, 1.0), element(b_32232, 2.0)}), a2_32231, listed({Value(0.0), element(b_32232, 1.0), element(b_32232, 2.0)}), listed({Value(0.0), element(a2_32231, 1.0), element(a2_32231, 2.0)})});
if (less(sx_32206, Value(0.0), 0)) {
(void)({ const Value t63851 = l_32233; invoke(t63851, NM(177), SITE(39866), nullptr, uint32_t(0)); });
}
double wall4_32234 = (({ double t63855 = std::fabs(({ Value t63853 = element(b_32232, 1.0); (num(t63853) - num(element(a2_32231, 1.0))); })); (t63855 > (std::fabs(({ Value t63854 = element(b_32232, 2.0); (num(t63854) - num(element(a2_32231, 2.0))); })) * 0.8)); }) ? (({ double t63852 = i_32230; (t63852 < (num(n3_32007) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t63856(l_32233); t63856.next();) { Value p_32235 = t63856.now();
if (truthy(wall4_32234)) {
(void)({ Value t63858 = ({ Value t63857 = ((wall4_32234 == 2.0) ? Value((-num(element(p_32235, 0.0)))) : element(p_32235, 0.0)); f3916(t63857, element(p_32235, 1.0), Value((wall4_32234 - 1.0)), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); }); f3917(p_32235, t63858, Value(0.0), wall4_32234, listed({Value(0.0), Value(0.0), Value(((wall4_32234 == 2.0) ? 1.0 : (-1.0)))}), V3_31827, len_31791); });
} else {
(void)({ Value t63859 = listed({Value(0.0), Value(0.0)}); f3917(p_32235, t63859, Value(4.0), 0.0, listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_31827, len_31791); });
}
}
}
} }
}
}
(void)({ const Value t63860 = get(side7_31779, NM(552), SITE(39867)); ({ const Value t63861[] = {Value(function(w3974, "", 1, {len_31791, E2_31780, wheelsF_31805, wheels2_31804, w_31789, skin2_32018, X__32017, W6_31996, V3_31827, Value(kS_31793), Value(S37_31785), Value(sideY_31794), Value(TT_31787)}, 2))}; invoke(t63860, NM(12), SITE(39868), t63861, uint32_t(1)); }); });
if (truthy(get(E2_31780, NM(1700), SITE(39869)))) {
for (Walk t63862(get(get(E2_31780, NM(1700), SITE(39870)), NM(506), SITE(39871))); t63862.next();) { Value p_32268 = t63862.now();
for (Walk t63863((truthy(get(p_32268, NM(6), SITE(39872))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t63863.next();) { Value m4_32269 = t63863.now();
{
double X_32270 = (num(({ const Value t63864 = get(p_32268, NM(6), SITE(39873)); truthy(t63864) ? t63864 : Value(0.0); })) * num(m4_32269)); const Value t63865 = listOf(get(p_32268, NM(32), SITE(39874))); Value w0_32271 = element(t63865, 0.0); Value w1_32272 = element(t63865, 1.0); Value l_32273 = get(p_32268, NM(195), SITE(39875)); Value tex3_32275 = Value(function(w3981, "tex3", 1, {Value(kS_31793), Value(S37_31785), Value(sideY_31794), Value(TT_31787)}, 2));
{ double i_32287 = 0.0;
for (; ({ double t63867 = i_32287; (t63867 < (num(lengthOf(l_32273, SITE(39876))) - 1.0)); }); (i_32287 = (i_32287 + 1.0))) {
{
const Value t63868 = listOf(element(l_32273, i_32287)); Value a3_32288 = element(t63868, 0.0); Value ta2_32289 = element(t63868, 1.0); const Value t63869 = listOf(element(l_32273, (i_32287 + 1.0))); Value b2_32290 = element(t63869, 0.0); Value tb2_32291 = element(t63869, 1.0); Value slope2_32292 = ({ const Value t63870[] = {listed({Value(0.0), Value((num(b2_32290) - num(a3_32288))), Value((equal(a3_32288, b2_32290) ? 0.0 : (num(ta2_32289) - num(tb2_32291))))})}; call(G.norm_3156, undefined, t63870, uint32_t(1)); });
for (Walk t63871(listed({Value(1.0), Value((-1.0))})); t63871.next();) { Value s2_32293 = t63871.now();
(void)({ Value t63873 = listed({listed({Value((X_32270 + (num(s2_32293) * num(w0_32271)))), get(p_32268, NM(33), SITE(39877)), a3_32288}), listed({Value((X_32270 + (num(s2_32293) * num(w0_32271)))), get(p_32268, NM(33), SITE(39878)), b2_32290}), listed({Value((X_32270 + (num(s2_32293) * num(w1_32272)))), tb2_32291, b2_32290}), listed({Value((X_32270 + (num(s2_32293) * num(w1_32272)))), ta2_32289, a3_32288})}); f3980(t63873, tex3_32275, 0.0, 0.0, ({ const Value t63872[] = {listed({s2_32293, Value(0.25), Value(0.0)})}; call(G.norm_3156, undefined, t63872, uint32_t(1)); }), V3_31827, len_31791); });
}
(void)({ Value t63874 = listed({listed({Value((X_32270 - num(w1_32272))), ta2_32289, a3_32288}), listed({add(Value(X_32270), w1_32272), ta2_32289, a3_32288}), listed({add(Value(X_32270), w1_32272), tb2_32291, b2_32290}), listed({Value((X_32270 - num(w1_32272))), tb2_32291, b2_32290})}); Value t63875 = Value(function(w3982, "", 1, {p_32268, Value(X_32270), w1_32272, Value(kS_31793), Value(S37_31785), Value(sideY_31794), Value(TT_31787)}, 2)); f3980(t63874, t63875, (truthy(get(p_32268, NM(603), SITE(39879))) ? 0.0 : 1.0), 0.0, slope2_32292, V3_31827, len_31791); });
}
} }
const Value t63876 = listOf(element(l_32273, 0.0)); Value a2_32276 = element(t63876, 0.0); Value ta_32277 = element(t63876, 1.0); const Value t63879 = listOf(({ const Value t63877 = l_32273; ({ const Value t63878[] = {Value((-1.0))}; invoke(t63877, NM(6), SITE(39880), t63878, uint32_t(1)); }); })); Value b_32278 = element(t63879, 0.0); Value tb_32279 = element(t63879, 1.0);
(void)({ Value t63880 = listed({listed({Value((X_32270 - num(w0_32271))), get(p_32268, NM(33), SITE(39881)), a2_32276}), listed({add(Value(X_32270), w0_32271), get(p_32268, NM(33), SITE(39882)), a2_32276}), listed({add(Value(X_32270), w1_32272), ta_32277, a2_32276}), listed({Value((X_32270 - num(w1_32272))), ta_32277, a2_32276})}); Value t63881 = Value(function(w3983, "", 1, {p_32268, a2_32276, Value(kS_31793), Value(S37_31785), Value(sideY_31794), Value(TT_31787)}, 2)); double t63882 = (truthy(get(p_32268, NM(603), SITE(39883))) ? 0.0 : 1.0); f3980(t63880, t63881, t63882, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_31827, len_31791); });
(void)({ Value t63883 = listed({listed({Value((X_32270 - num(w0_32271))), get(p_32268, NM(33), SITE(39884)), b_32278}), listed({add(Value(X_32270), w0_32271), get(p_32268, NM(33), SITE(39885)), b_32278}), listed({add(Value(X_32270), w1_32272), tb_32279, b_32278}), listed({Value((X_32270 - num(w1_32272))), tb_32279, b_32278})}); Value t63884 = Value(function(w3984, "", 1, {Value(tw_31795), Value(kE_31797), Value(S37_31785), Value(sideY_31794), Value(th_31796), Value(TT_31787)}, 2)); f3980(t63883, t63884, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), V3_31827, len_31791); });
}
}
}
}
if (truthy(({ const Value t63885 = Hd_31808; !truthy(t63885) ? t63885 : Value(!truthy(own8_31786)); }))) {
for (Walk t63886(({ const Value t63887 = get(get(E2_31780, NM(1696), SITE(39886)), NM(1702), SITE(39887)); truthy(t63887) ? t63887 : Value(array()); })); t63886.next();) { Value g_32297 = t63886.now();
for (Walk t63888((truthy(get(g_32297, NM(6), SITE(39888))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t63888.next();) { Value m4_32298 = t63888.now();
{
double X_32299 = (num(({ const Value t63889 = get(g_32297, NM(6), SITE(39889)); truthy(t63889) ? t63889 : Value(0.0); })) * num(m4_32298)); Value l_32300 = ({ const Value t63890 = get(g_32297, NM(195), SITE(39890)); ({ const Value t63891[] = {Value(function(w3985, "", 1, {Value(zH_31810), Ol_31799, len_31791}, 2))}; invoke(t63890, NM(41), SITE(39891), t63891, uint32_t(1)); }); }); const Value t63892 = listOf(get(g_32297, NM(32), SITE(39892))); Value w0_32302 = element(t63892, 0.0); Value w1_32303 = element(t63892, 1.0);
{ double i_32310 = 0.0;
for (; ({ double t63894 = i_32310; (t63894 < (num(lengthOf(l_32300, SITE(39893))) - 1.0)); }); (i_32310 = (i_32310 + 1.0))) {
{
const Value t63895 = listOf(element(l_32300, i_32310)); Value a2_32311 = element(t63895, 0.0); Value ta_32312 = element(t63895, 1.0); Value fa_32313 = element(t63895, 2.0); const Value t63896 = listOf(element(l_32300, (i_32310 + 1.0))); Value b_32314 = element(t63896, 0.0); Value tb_32315 = element(t63896, 1.0); Value fb2_32316 = element(t63896, 2.0);
for (Walk t63897(listed({Value(1.0), Value((-1.0))})); t63897.next();) { Value s2_32317 = t63897.now();
(void)({ Value t63899 = listed({listed({Value((X_32299 + (num(s2_32317) * num(w0_32302)))), fa_32313, a2_32311}), listed({Value((X_32299 + (num(s2_32317) * num(w0_32302)))), fb2_32316, b_32314}), listed({Value((X_32299 + (num(s2_32317) * num(w1_32303)))), tb_32315, b_32314}), listed({Value((X_32299 + (num(s2_32317) * num(w1_32303)))), ta_32312, a2_32311})}); f3986(t63899, 1.0, ({ const Value t63898[] = {listed({s2_32317, Value(0.7), Value(0.0)})}; call(G.norm_3156, undefined, t63898, uint32_t(1)); }), V3_31827, len_31791); });
}
(void)({ Value t63901 = listed({listed({Value((X_32299 - num(w1_32303))), ta_32312, a2_32311}), listed({add(Value(X_32299), w1_32303), ta_32312, a2_32311}), listed({add(Value(X_32299), w1_32303), tb_32315, b_32314}), listed({Value((X_32299 - num(w1_32303))), tb_32315, b_32314})}); f3986(t63901, 1.0, ({ const Value t63900[] = {listed({Value(0.0), Value((num(b_32314) - num(a2_32311))), Value((num(ta_32312) - num(tb_32315)))})}; call(G.norm_3156, undefined, t63900, uint32_t(1)); }), V3_31827, len_31791); });
}
} }
for (Walk t63902(listed({listed({element(l_32300, 0.0), Value((-1.0))}), listed({({ const Value t63904 = l_32300; ({ const Value t63905[] = {Value((-1.0))}; invoke(t63904, NM(6), SITE(39894), t63905, uint32_t(1)); }); }), Value(1.0)})})); t63902.next();) { const Value t63903 = listOf(t63902.now()); Value e_32318 = element(t63903, 0.0); Value n4_32319 = element(t63903, 1.0);
{
const Value t63906 = listOf(e_32318); Value z_32320 = element(t63906, 0.0); Value t_32321 = element(t63906, 1.0); Value f3_32322 = element(t63906, 2.0);
(void)({ Value t63907 = listed({listed({Value((X_32299 - num(w0_32302))), f3_32322, z_32320}), listed({add(Value(X_32299), w0_32302), f3_32322, z_32320}), listed({add(Value(X_32299), w1_32303), t_32321, z_32320}), listed({Value((X_32299 - num(w1_32303))), t_32321, z_32320})}); f3986(t63907, 1.0, listed({Value(0.0), Value(0.2), n4_32319}), V3_31827, len_31791); });
if (truthy(({ const bool t63908 = less(n4_32319, Value(0.0), 1); !t63908 ? Value(t63908) : get(g_32297, NM(776), SITE(39895)); }))) {
(void)({ Value t63909 = listed({listed({Value((X_32299 - (num(w0_32302) * 0.9))), add(f3_32322, Value(2.5)), add(z_32320, Value(0.4))}), listed({Value((X_32299 + (num(w0_32302) * 0.9))), add(f3_32322, Value(2.5)), add(z_32320, Value(0.4))}), listed({Value((X_32299 + (num(w1_32303) * 0.9))), Value((num(t_32321) - 1.4)), add(z_32320, Value(0.4))}), listed({Value((X_32299 - (num(w1_32303) * 0.9))), Value((num(t_32321) - 1.4)), add(z_32320, Value(0.4))})}); f3986(t63909, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), V3_31827, len_31791); });
}
}
}
}
}
}
}
for (Walk t63910(({ const Value t63912 = get(E2_31780, NM(1697), SITE(39896)); truthy(t63912) ? t63912 : Value(array()); })); t63910.next();) { const Value t63911 = listOf(t63910.now()); Value z_32323 = element(t63911, 0.0); Value x02_32324 = element(t63911, 1.0); Value x12_32325 = element(t63911, 2.0); Value y02_32326 = element(t63911, 3.0); Value y12_32327 = element(t63911, 4.0);
for (Walk t63913(listed({Value(1.0), Value((-1.0))})); t63913.next();) { Value s2_32328 = t63913.now();
{
Value q2_32329 = listed({listed({Value((num(s2_32328) * num(x02_32324))), y02_32326, z_32323}), listed({Value((num(s2_32328) * num(x12_32325))), y02_32326, z_32323}), listed({Value((num(s2_32328) * num(x12_32325))), y12_32327, z_32323}), listed({Value((num(s2_32328) * num(x02_32324))), y12_32327, z_32323})});
for (Walk t63914(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t63914.next();) { Value i_32330 = t63914.now();
(void)({ Value t63916 = element(q2_32329, i_32330); Value t63917 = ({ Value t63915 = element(element(q2_32329, i_32330), 0.0); f3916(t63915, element(element(q2_32329, i_32330), 1.0), Value(0.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); }); f3917(t63916, t63917, Value(0.25), 1.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_31827, len_31791); });
}
}
}
}
if (truthy(get(E2_31780, NM(405), SITE(39897)))) {
{
Value G14_32331 = get(E2_31780, NM(405), SITE(39898)); Value a2_32332 = ({ const Value t63918 = get(side7_31779, NM(552), SITE(39899)); ({ const Value t63919[] = {Value(function(w3987, "", 2, {}, 2))}; invoke(t63918, NM(473), SITE(39900), t63919, uint32_t(1)); }); }); double N8_32333 = 12.0;
for (Walk t63920(listed({Value(1.0), Value((-1.0))})); t63920.next();) { Value s2_32341 = t63920.now();
{ double e_32342 = 0.0;
for (; (e_32342 < N8_32333); (e_32342 = (e_32342 + 1.0))) {
for (Walk t63922(listed({listed({get(G14_32331, NM(97), SITE(39901)), get(G14_32331, NM(97), SITE(39902)), element(get(G14_32331, NM(0), SITE(39903)), 0.0), element(get(G14_32331, NM(0), SITE(39904)), 1.0), Value(1.0), null}), listed({Value((num(get(G14_32331, NM(97), SITE(39905))) - 7.0)), Value((num(get(G14_32331, NM(97), SITE(39906))) - 7.0)), element(get(G14_32331, NM(0), SITE(39907)), 0.0), element(get(G14_32331, NM(0), SITE(39908)), 1.0), Value(4.0), null}), listed({get(G14_32331, NM(97), SITE(39909)), Value((num(get(G14_32331, NM(97), SITE(39910))) - 7.0)), element(get(G14_32331, NM(0), SITE(39911)), 1.0), element(get(G14_32331, NM(0), SITE(39912)), 1.0), Value(1.0), listed({s2_32341, Value(0.25), Value(0.0)})})})); t63922.next();) { const Value t63923 = listOf(t63922.now()); Value r0_32343 = element(t63923, 0.0); Value r12_32344 = element(t63923, 1.0); Value x02_32345 = element(t63923, 2.0); Value x12_32346 = element(t63923, 3.0); Value k_32347 = element(t63923, 4.0); Value n4_32348 = element(t63923, 5.0);
{
Value q2_32349 = listed({({ double t63924 = e_32342; f3988(t63924, r0_32343, (num(s2_32341) * num(x02_32345)), G14_32331, N8_32333, a2_32332); }), ({ double t63925 = (e_32342 + 1.0); f3988(t63925, r0_32343, (num(s2_32341) * num(x02_32345)), G14_32331, N8_32333, a2_32332); }), ({ double t63926 = (e_32342 + 1.0); f3988(t63926, r12_32344, (num(s2_32341) * num(x12_32346)), G14_32331, N8_32333, a2_32332); }), ({ double t63927 = e_32342; f3988(t63927, r12_32344, (num(s2_32341) * num(x12_32346)), G14_32331, N8_32333, a2_32332); })});
for (Walk t63928(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t63928.next();) { Value i_32350 = t63928.now();
(void)({ Value t63930 = element(element(q2_32349, i_32350), 0.0); Value t63931 = listed({Value(0.0), Value(0.0)}); f3917(t63930, t63931, k_32347, 0.0, ({ const Value t63929 = n4_32348; truthy(t63929) ? t63929 : element(element(q2_32349, i_32350), 1.0); }), V3_31827, len_31791); });
}
}
}
} }
}
}
}

if (hang_31800) {
for (Walk t63932(listed({listed({Value(0.0), note2_31802, wheels2_31804, Value(2.0)}), listed({Value(1.0), notef_31803, wheelsF_31805, Value((num(len_31791) - 2.0))})})); t63932.next();) { const Value t63933 = listOf(t63932.now()); Value r_32359 = element(t63933, 0.0); Value l_32360 = element(t63933, 1.0); Value ws_32361 = element(t63933, 2.0); Value z_32362 = element(t63933, 3.0);
{
Value y12_32363 = add(element(element(get(E2_31780, NM(1695), SITE(39913)), 0.0), 1.0), Value(1.0)); double in__32364 = num(({ const Value t63934 = global(NM(39), SITE(39914)); ({ Arr* t63935 = array(2); t63935->push(Value((num(w_31789) / 2.0))); spread(t63935, ({ const Value t63936 = ws_32361; ({ const Value t63937[] = {Value(function(w3990, "", 1, {}, 2))}; invoke(t63936, NM(41), SITE(39915), t63937, uint32_t(1)); }); })); const Value t63935r = invoke(t63934, NM(251), SITE(39916), t63935->a, uint32_t(t63935->n)); keep(t63935); t63935r; }); })); double top2_32365 = num(({ const Value t63938 = global(NM(39), SITE(39917)); ({ Arr* t63939 = array(2); t63939->push(Value(0.0)); spread(t63939, ({ const Value t63940 = ws_32361; ({ const Value t63941[] = {Value(function(w3991, "", 1, {}, 2))}; invoke(t63940, NM(41), SITE(39918), t63941, uint32_t(1)); }); })); const Value t63939r = invoke(t63938, NM(252), SITE(39919), t63939->a, uint32_t(t63939->n)); keep(t63939); t63939r; }); }));
(void)f3989(z_32362, (-in__32364), in__32364, Jmax(24.0, (num(y12_32363) * (truthy(r_32359) ? 0.62 : 0.45))), y12_32363, r_32359, tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787, V3_31827, len_31791);
if ((top2_32365 < (num(y12_32363) - 8.0))) {
for (Walk t63942(listed({Value(1.0), Value((-1.0))})); t63942.next();) { Value s2_32368 = t63942.now();
(void)({ double t63943 = (num(s2_32368) * in__32364); f3989(z_32362, t63943, ((num(s2_32368) * num(w_31789)) / 2.0), top2_32365, y12_32363, r_32359, tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787, V3_31827, len_31791); });
}
} else {
for (Walk t63944(l_32360); t63944.next();) { Value q2_32369 = t63944.now();
{
const Value t63945 = listOf(get(q2_32369, NM(204), SITE(39920))); Value a2_32370 = element(t63945, 0.0); Value b_32371 = element(t63945, 1.0); Value d_32372 = element(t63945, 2.0); Value e_32373 = element(t63945, 3.0);
if ((less(b_32371, y12_32363, 0) && less(d_32372, Value(in__32364), 1))) {
for (Walk t63946(listed({Value(1.0), Value((-1.0))})); t63946.next();) { Value s2_32374 = t63946.now();
(void)({ double t63947 = (num(s2_32374) * Jmax(in__32364, (num(a2_32370) - 3.0))); double t63948 = (num(s2_32374) * num(add(d_32372, Value(3.0)))); double t63949 = (num(b_32371) - 3.0); f3989(z_32362, t63947, t63948, t63949, Value(Jmin(num(y12_32363), num(add(e_32373, Value(3.0))))), r_32359, tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787, V3_31827, len_31791); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_31780, NM(603), SITE(39921)))) {
{
double y02_32375 = (num(roof4_31998) - 1.5); double Y12_32376 = (h4_31790 * 1.02); double N8_32377 = std::ceil(((Y12_32376 - y02_32375) * kS_31793)); Value d_32378 = get(({ const Value t63950 = c2_31798; ({ const Value t63951[] = {Value(0.0), Value(0.0), Value(S37_31785), Value(std::ceil(sideY_31794))}; invoke(t63950, NM(1009), SITE(39922), t63951, uint32_t(4)); }); }), NM(594), SITE(39923)); Value top2_32379 = Value(array());
double z0_32381 = 1000000000.0; double z1_32382 = (-1.0);
double dz_32383 = 4.0;
(void)({ N8_32377; undefined; });
{ double z_32386 = 0.0;
for (; less(Value(z_32386), len_31791, 2); (void)(z_32386 = (z_32386 + dz_32383))) {
{
double t_32387 = 0.0;
{ double y_32388 = Jmin(Y12_32376, ((sideY_31794 - 6.0) / kS_31793));
for (; ({ double t63954 = y_32388; less(Value(t63954), add(roof4_31998, Value(5.0)), 1); }); (void)(y_32388 = (y_32388 - 1.5))) {
if (({ double t63955 = z_32386; f3992(t63955, y_32388, d_32378, sideY_31794, kS_31793, S37_31785); })) {
{
(void)(t_32387 = y_32388);
break;
}
}
} }
(void)({ const Value t63956 = top2_32379; ({ const Value t63957[] = {Value(t_32387)}; invoke(t63956, NM(5), SITE(39924), t63957, uint32_t(1)); }); });
if (truthy(t_32387)) {
{
(void)(z0_32381 = ({ double t63958 = z0_32381; Jmin(t63958, z_32386); }));
(void)(z1_32382 = ({ double t63959 = z1_32382; Jmax(t63959, z_32386); }));
}
}
}
} }
if ((z1_32382 >= 0.0)) {
{
Value e_32389 = get(({ const Value t63960 = c2_31798; ({ const Value t63961[] = {Value(0.0), Value(std::floor(sideY_31794)), Value(std::floor(tw_31795)), Value(std::floor(th_31796))}; invoke(t63960, NM(1009), SITE(39925), t63961, uint32_t(4)); }); }), NM(594), SITE(39926)); double W__32390 = std::floor(tw_31795);
double X_32391 = 0.0;
{ Value y_32398 = add(roof4_31998, Value(8.0));
for (; less(y_32398, Value(Y12_32376), 0); (void)(y_32398 = add(y_32398, Value(3.0)))) {
{
double py3_32399 = Jround(((th_31796 - 2.0) - (num(y_32398) * kE_31797)));
if ((py3_32399 < 0.0)) {
break;
}
{ double x_32400 = std::floor((num(w_31789) * 0.54));
for (; ({ double t63964 = x_32400; (t63964 > X_32391); }); (x_32400 = (x_32400 - 1.0))) {
{
double px3_32401 = Jround(((tw_31795 / 2.0) + (x_32400 * kE_31797)));
if (((px3_32401 < W__32390) && less(element(e_32389, ((((py3_32399 * W__32390) + px3_32401) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_32391 = x_32400);
break;
}
}
}
} }
}
} }
(void)(X_32391 = ({ double t63966 = ({ const double t63965 = X_32391; truthy(t63965) ? t63965 : (num(w_31789) * 0.3); }); Jmin(t63966, (num(w_31789) * 0.5)); }));
double H5_32392 = num(({ const Value t63967 = global(NM(39), SITE(39927)); ({ Arr* t63968 = array(1); spread(t63968, top2_32379); const Value t63968r = invoke(t63967, NM(252), SITE(39928), t63968->a, uint32_t(t63968->n)); keep(t63968); t63968r; }); }));
Box* run9_32393 = box(Value(0.0)); Box* best2_32394 = box(Value(0.0)); Box* end_32395 = box(Value(0.0));
(void)({ const Value t63969 = top2_32379; ({ const Value t63970[] = {Value(function(w3993, "", 2, {roof4_31998, Value(H5_32392), Value(reinterpret_cast<uint64_t>(run9_32393), 0), top2_32379, Value(dz_32383), Value(reinterpret_cast<uint64_t>(best2_32394), 0), Value(reinterpret_cast<uint64_t>(end_32395), 0)}, 2))}; invoke(t63969, NM(12), SITE(39929), t63970, uint32_t(1)); }); });
bool covered2_32396 = less(best2_32394->v, Value(70.0), 1); double wide4_32397 = (num(w_31789) * 0.54);
(void)f3989(Value((z0_32381 + 1.0)), (-wide4_32397), wide4_32397, y02_32375, Value(Y12_32376), Value(0.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787, V3_31827, len_31791);
(void)f3989(Value((z1_32382 - 1.0)), (-wide4_32397), wide4_32397, y02_32375, Value(Y12_32376), Value(1.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787, V3_31827, len_31791);
for (Walk t63971((covered2_32396 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t63971.next();) { Value s2_32404 = t63971.now();
{
double x_32405 = (num(s2_32404) * (X_32391 - 2.0)); Value q2_32406 = listed({listed({Value(x_32405), Value(y02_32375), Value(0.0)}), listed({Value(x_32405), Value(y02_32375), len_31791}), listed({Value(x_32405), Value(Y12_32376), len_31791}), listed({Value(x_32405), Value(Y12_32376), Value(0.0)})});
for (Walk t63972(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t63972.next();) { Value i_32407 = t63972.now();
(void)({ Value t63975 = element(q2_32406, i_32407); Value t63976 = ({ Value t63973 = element(element(q2_32406, i_32407), 2.0); f3915(t63973, element(element(q2_32406, i_32407), 1.0), kS_31793, S37_31785, sideY_31794, TT_31787); }); f3917(t63975, t63976, Value(0.25), 0.0, listed({({ const Value t63974 = s2_32404; truthy(t63974) ? t63974 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_31827, len_31791); });
}
}
}
if (covered2_32396) {
{ double i_32408 = (({ Value t63978 = end_32395->v; (num(t63978) - (num(best2_32394->v) / dz_32383)); }) + 1.0);
for (; ({ double t63979 = i_32408; less(Value(t63979), end_32395->v, 0); }); (i_32408 = (i_32408 + 1.0))) {
{
Value a2_32409 = element(top2_32379, i_32408); Value b_32410 = element(top2_32379, (i_32408 + 1.0)); Value l_32411 = listed({listed({Value((-X_32391)), a2_32409, Value((i_32408 * dz_32383))}), listed({Value(X_32391), a2_32409, Value((i_32408 * dz_32383))}), listed({Value(X_32391), b_32410, Value(((i_32408 * dz_32383) + dz_32383))}), listed({Value((-X_32391)), a2_32409, Value((i_32408 * dz_32383))}), listed({Value(X_32391), b_32410, Value(((i_32408 * dz_32383) + dz_32383))}), listed({Value((-X_32391)), b_32410, Value(((i_32408 * dz_32383) + dz_32383))})});
for (Walk t63980(l_32411); t63980.next();) { Value p_32412 = t63980.now();
(void)({ Value t63982 = ({ Value t63981 = element(p_32412, 2.0); f3915(t63981, Value((num(element(p_32412, 1.0)) - 2.5)), kS_31793, S37_31785, sideY_31794, TT_31787); }); f3917(p_32412, t63982, Value(0.25), 0.0, listed({Value(0.0), Value(1.0), Value(0.0)}), V3_31827, len_31791); });
}
}
} }
}
}
}
}
}
Value shine3_32024 = listed({Value((18.0 / S37_31785)), Value(((S37_31785 - 6.0) / TT_31787))}); Value rod2_32025 = listed({Value((32.0 / S37_31785)), Value(((S37_31785 - 6.0) / TT_31787))}); Value out__32026 = Value(function(w3994, "out_", 4, {}, 2)); Value back4_32028 = Value(function(w3998, "back4", 1, {Value(tw_31795), Value(kE_31797), Value(S37_31785), Value(sideY_31794), Value(th_31796), Value(TT_31787)}, 2));
for (Walk t63983(({ const Value t63984 = get(E2_31780, NM(848), SITE(39930)); truthy(t63984) ? t63984 : Value(array()); })); t63983.next();) { Value g_32430 = t63983.now();
for (Walk t63985((truthy(get(g_32430, NM(817), SITE(39931))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t63985.next();) { Value s2_32431 = t63985.now();
{
Value k_32432 = ({ const Value t63986 = get(g_32430, NM(107), SITE(39932)); !t63986.none() ? t63986 : Value(1.0); }); Value R3_32433 = ({ const Value t63987 = get(g_32430, NM(6), SITE(39933)); ({ const Value t63988[] = {Value(function(w3999, "", 1, {s2_32431}, 2))}; invoke(t63987, NM(41), SITE(39934), t63988, uint32_t(1)); }); });
{ double i_32439 = 0.0;
for (; ({ double t63990 = i_32439; (t63990 < (num(lengthOf(R3_32433, SITE(39935))) - 1.0)); }); (i_32439 = (i_32439 + 1.0))) {
for (Walk t63991(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_32431, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_32431))), Value(0.0), Value(0.0)})})})); t63991.next();) { const Value t63992 = listOf(t63991.now()); Value a2_32440 = element(t63992, 0.0); Value b_32441 = element(t63992, 1.0); Value n4_32442 = element(t63992, 2.0);
{
Value q2_32443 = listed({element(element(R3_32433, i_32439), a2_32440), element(element(R3_32433, i_32439), b_32441), element(element(R3_32433, (i_32439 + 1.0)), b_32441), element(element(R3_32433, (i_32439 + 1.0)), a2_32440)}); double u_32444 = ({ Value t63993 = element(element(q2_32443, 3.0), 2.0); (num(t63993) - num(element(element(q2_32443, 0.0), 2.0))); }); double y_32445 = ({ Value t63994 = element(element(q2_32443, 3.0), 1.0); (num(t63994) - num(element(element(q2_32443, 0.0), 1.0))); });
if (truthy(({ const Value t63995 = get(g_32430, NM(525), SITE(39936)); !truthy(t63995) ? t63995 : Value(!truthy(a2_32440)); }))) {
(void)f3997(q2_32443, Value(0.0), n4_32442, back4_32028, 1.0, out__32026, shine3_32024, V3_31827, len_31791);
} else {
(void)({ Value t64000 = (truthy(get(g_32430, NM(681), SITE(39937))) ? Value(0.25) : k_32432); Value t64001 = (truthy(get(g_32430, NM(681), SITE(39939))) ? ({ const Value t63996 = n4_32442; ({ const Value t63997[] = {Value(function(w4000, "", 1, {}, 2))}; invoke(t63996, NM(41), SITE(39938), t63997, uint32_t(1)); }); }) : (truthy(element(n4_32442, 2.0)) ? ({ const Value t63998[] = {listed({Value(0.0), Value(((-u_32444) * num(element(n4_32442, 2.0)))), Value((y_32445 * num(element(n4_32442, 2.0))))})}; call(G.norm_3156, undefined, t63998, uint32_t(1)); }) : n4_32442)); f3997(q2_32443, t64000, t64001, ({ const Value t63999 = get(g_32430, NM(681), SITE(39940)); !truthy(t63999) ? t63999 : Value(function(w4001, "", 0, {rod2_32025}, 2)); }), MISSING, out__32026, shine3_32024, V3_31827, len_31791); });
}
}
}
} }
(void)({ Value t64005 = ({ const Value t64002 = R3_32433; ({ const Value t64003[] = {Value((-1.0))}; invoke(t64002, NM(6), SITE(39941), t64003, uint32_t(1)); }); }); Value t64006 = (truthy(get(g_32430, NM(681), SITE(39942))) ? Value(0.25) : k_32432); Value t64007 = listed({Value(0.0), Value((truthy(get(g_32430, NM(681), SITE(39943))) ? 0.001 : 1.0)), Value(0.0)}); f3997(t64005, t64006, t64007, ({ const Value t64004 = get(g_32430, NM(681), SITE(39944)); !truthy(t64004) ? t64004 : Value(function(w4002, "", 0, {rod2_32025}, 2)); }), MISSING, out__32026, shine3_32024, V3_31827, len_31791); });
}
}
}
if (truthy(get(E2_31780, NM(1698), SITE(39945)))) {
{
Value M__32447 = ({ Obj* t64008 = object(3); t64008->put(NM(32), Value(20.0)); t64008->put(NM(155), Value(13.0)); copyInto(t64008, get(E2_31780, NM(1698), SITE(39946))); Value{t64008}; });
(void)({ const Value t64010 = M__32447; Value t64009 = get(t64010, NM(0), SITE(39947)); if (t64009.none()) { t64009 = Value((({ double t64014 = ({ Value t64013 = f3920(Value(({ Value t64011 = get(M__32447, NM(33), SITE(39949)); (num(t64011) - (num(get(M__32447, NM(155), SITE(39950))) * 0.3)); })), E2_31780); (num(t64013) * num(({ const Value t64012[] = {get(E2_31780, NM(418), SITE(39951)), Value((num(get(M__32447, NM(74), SITE(39952))) / num(len_31791)))}; call(G.line4_3155, undefined, t64012, uint32_t(2)); }))); }); (t64014 + (num(get(M__32447, NM(32), SITE(39953))) / 2.0)); }) + 2.0)); set(t64010, NM(0), t64009, SITE(39948)); } t64009; });
double N8_32448 = 14.0; Value own9_32449 = ({ const Value t64015 = get(M__32447, NM(99), SITE(39954)); !truthy(t64015) ? t64015 : listed({Value((45.0 / S37_31785)), Value(((S37_31785 - 6.0) / TT_31787))}); }); Value k_32450 = (truthy(own9_32449) ? Value(5.0) : ({ const Value t64016 = get(M__32447, NM(107), SITE(39955)); !t64016.none() ? t64016 : Value(1.0); })); Value d_32451 = ({ const Value t64017 = get(M__32447, NM(755), SITE(39956)); truthy(t64017) ? t64017 : Value(9.0); }); Value foot7_32452 = ({ const Value t64019 = get(M__32447, NM(161), SITE(39957)); !t64019.none() ? t64019 : Value(({ Value t64018 = get(M__32447, NM(33), SITE(39958)); (num(t64018) - (num(get(M__32447, NM(155), SITE(39959))) * 0.3)); })); }); Value rim4_32453 = Value(function(w4003, "rim4", 3, {Value(N8_32448), M__32447}, 2)); double in__32454 = (({ Value t64021 = f3920(foot7_32452, E2_31780); (num(t64021) * num(({ const Value t64020[] = {get(E2_31780, NM(418), SITE(39960)), Value((num(get(M__32447, NM(74), SITE(39961))) / num(len_31791)))}; call(G.line4_3155, undefined, t64020, uint32_t(2)); }))); }) - 3.0);
for (Walk t64022(listed({Value(1.0), Value((-1.0))})); t64022.next();) { Value s2_32463 = t64022.now();
{
Value m4_32464 = Value(function(w4005, "m4", 1, {s2_32463}, 2)); Value L2_32465 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_32451) * 0.35))}), listed({Value(0.86), Value((num(d_32451) * 0.75))}), listed({Value(0.55), d_32451})});
{ double t_32469 = 0.0;
for (; (t_32469 < N8_32448); (t_32469 = (t_32469 + 1.0))) {
{

{ double i_32473 = 0.0;
for (; (i_32473 < 3.0); (i_32473 = (i_32473 + 1.0))) {
{
Value l_32474 = listed({listed({Value(t_32469), Value(i_32473)}), listed({Value((t_32469 + 1.0)), Value(i_32473)}), listed({Value((t_32469 + 1.0)), Value((i_32473 + 1.0))}), listed({Value(t_32469), Value((i_32473 + 1.0))})}); Value q2_32475 = ({ const Value t64025 = l_32474; ({ const Value t64026[] = {Value(function(w4007, "", 1, {m4_32464, rim4_32453, L2_32465, s2_32463}, 2))}; invoke(t64025, NM(41), SITE(39962), t64026, uint32_t(1)); }); }); Value ns_32476 = ({ const Value t64027 = l_32474; ({ const Value t64028[] = {Value(function(w4008, "", 1, {s2_32463, Value(N8_32448)}, 2))}; invoke(t64027, NM(41), SITE(39963), t64028, uint32_t(1)); }); });
for (Walk t64029((truthy(({ const Value t64030[] = {element(q2_32475, 0.0), element(q2_32475, 1.0), element(q2_32475, 2.0), ({ double t64031 = (t_32469 + 0.5); f4006(Value(t64031), Value(i_32473), s2_32463, N8_32448); })}; call(out__32026, undefined, t64030, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t64029.next();) { Value e_32481 = t64029.now();
(void)({ Value t64033 = element(q2_32475, e_32481); Value t64034 = (equal(k_32450, Value(5.0)) ? ({ const Value t64032 = own9_32449; truthy(t64032) ? t64032 : shine3_32024; }) : listed({Value(0.0), Value(0.0)})); Value t64035 = (equal(k_32450, Value(5.0)) ? Value(0.0) : k_32450); f3917(t64033, t64034, t64035, 0.0, element(ns_32476, e_32481), V3_31827, len_31791); });
}
}
} }
for (Walk t64036(listed({listed({Value(1.0), Value(0.0), k_32450, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4009, "", 1, {s2_32463, M__32447, Value(S37_31785), Value(TT_31787)}, 2))}), listed({Value(0.55), d_32451, k_32450, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t64036.next();) { const Value t64037 = listOf(t64036.now()); Value f3_32483 = element(t64037, 0.0); Value dz_32484 = element(t64037, 1.0); Value kk_32485 = element(t64037, 2.0); Value n4_32486 = element(t64037, 3.0); Value uv_32487 = element(t64037, 4.0);
{
Value q2_32488 = ({ const Value t64040 = listed({listed({get(M__32447, NM(0), SITE(39964)), get(M__32447, NM(33), SITE(39965)), add(get(M__32447, NM(74), SITE(39966)), dz_32484)}), ({ const Value t64038[] = {f3_32483, dz_32484, Value(t_32469)}; call(rim4_32453, undefined, t64038, uint32_t(3)); }), ({ const Value t64039[] = {f3_32483, dz_32484, Value((t_32469 + 1.0))}; call(rim4_32453, undefined, t64039, uint32_t(3)); })}); ({ const Value t64041[] = {m4_32464}; invoke(t64040, NM(41), SITE(39967), t64041, uint32_t(1)); }); }); Value e_32489 = (equal(f3_32483, Value(0.84)) ? null : Value((equal(f3_32483, Value(1.0)) ? 0.0 : 3.0))); Value ns_32490 = listed({n4_32486, (equal(e_32489, null) ? n4_32486 : f4006(Value(t_32469), e_32489, s2_32463, N8_32448)), (equal(e_32489, null) ? n4_32486 : f4006(Value((t_32469 + 1.0)), e_32489, s2_32463, N8_32448))}); Value w3_32491 = (truthy(({ Arr* t64042 = array(2); spread(t64042, q2_32488); t64042->push(n4_32486); const Value t64042r = call(out__32026, undefined, t64042->a, uint32_t(t64042->n)); keep(t64042); t64042r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t64043(w3_32491); t64043.next();) { Value i_32492 = t64043.now();
(void)({ Value t64046 = element(q2_32488, i_32492); Value t64047 = (truthy(uv_32487) ? ({ const Value t64044[] = {element(q2_32488, i_32492)}; call(uv_32487, undefined, t64044, uint32_t(1)); }) : (equal(kk_32485, Value(5.0)) ? ({ const Value t64045 = own9_32449; truthy(t64045) ? t64045 : shine3_32024; }) : listed({Value(0.0), Value(0.0)}))); Value t64048 = (equal(kk_32485, Value(5.0)) ? Value(0.0) : kk_32485); f3917(t64046, t64047, t64048, 0.0, element(ns_32490, i_32492), V3_31827, len_31791); });
}
}
}
}
} }
double x12_32466 = ({ Value t64049 = get(M__32447, NM(0), SITE(39968)); (num(t64049) - (num(get(M__32447, NM(32), SITE(39969))) * 0.3)); }); Value th__32467 = ({ const Value t64050 = get(M__32447, NM(967), SITE(39970)); truthy(t64050) ? t64050 : Value(3.0); });
if ((x12_32466 > in__32454)) {
(void)({ Value t64051 = listed({f4005(listed({Value(in__32454), foot7_32452, add(get(M__32447, NM(74), SITE(39971)), Value(1.0))}), s2_32463), f4005(listed({Value(x12_32466), foot7_32452, add(get(M__32447, NM(74), SITE(39972)), Value(1.0))}), s2_32463), f4005(listed({Value(x12_32466), add(foot7_32452, th__32467), add(get(M__32447, NM(74), SITE(39973)), Value(1.0))}), s2_32463), f4005(listed({Value(in__32454), add(foot7_32452, th__32467), add(get(M__32447, NM(74), SITE(39974)), Value(1.0))}), s2_32463)}); Value t64052 = (truthy(own9_32449) ? Value(3.0) : k_32450); f3997(t64051, t64052, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__32026, shine3_32024, V3_31827, len_31791); });
(void)({ Value t64055 = listed({f4005(listed({Value(in__32454), add(foot7_32452, th__32467), add(get(M__32447, NM(74), SITE(39975)), Value(1.0))}), s2_32463), f4005(listed({Value(x12_32466), add(foot7_32452, th__32467), add(get(M__32447, NM(74), SITE(39976)), Value(1.0))}), s2_32463), f4005(listed({Value(x12_32466), add(foot7_32452, th__32467), ({ Value t64053 = get(M__32447, NM(74), SITE(39977)); add(t64053, Value((num(d_32451) * 0.7))); })}), s2_32463), f4005(listed({Value(in__32454), add(foot7_32452, th__32467), ({ Value t64054 = get(M__32447, NM(74), SITE(39978)); add(t64054, Value((num(d_32451) * 0.7))); })}), s2_32463)}); Value t64056 = (truthy(own9_32449) ? Value(3.0) : k_32450); f3997(t64055, t64056, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__32026, shine3_32024, V3_31827, len_31791); });
(void)({ Value t64061 = listed({f4005(listed({Value(in__32454), foot7_32452, ({ Value t64057 = get(M__32447, NM(74), SITE(39979)); add(t64057, Value((num(d_32451) * 0.7))); })}), s2_32463), f4005(listed({Value(x12_32466), foot7_32452, ({ Value t64058 = get(M__32447, NM(74), SITE(39980)); add(t64058, Value((num(d_32451) * 0.7))); })}), s2_32463), f4005(listed({Value(x12_32466), add(foot7_32452, th__32467), ({ Value t64059 = get(M__32447, NM(74), SITE(39981)); add(t64059, Value((num(d_32451) * 0.7))); })}), s2_32463), f4005(listed({Value(in__32454), add(foot7_32452, th__32467), ({ Value t64060 = get(M__32447, NM(74), SITE(39982)); add(t64060, Value((num(d_32451) * 0.7))); })}), s2_32463)}); Value t64062 = (truthy(own9_32449) ? Value(3.0) : k_32450); f3997(t64061, t64062, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__32026, shine3_32024, V3_31827, len_31791); });
}
}
}
}
}
for (Walk t64063(({ Arr* t64064 = array(2); t64064->push(get(E2_31780, NM(550), SITE(39983))); spread(t64064, ({ const Value t64065 = get(E2_31780, NM(22), SITE(39984)); truthy(t64065) ? t64065 : Value(array()); })); Value{t64064}; })); t64063.next();) { Value g_32493 = t64063.now();
if (truthy(g_32493)) {
{
const Value t64068 = listOf(({ const Value t64066 = get(g_32493, NM(0), SITE(39985)); ({ const Value t64067[] = {Value(function(w4010, "", 1, {side7_31779}, 2))}; invoke(t64066, NM(41), SITE(39986), t64067, uint32_t(1)); }); })); Value z0_32494 = element(t64068, 0.0); Value z1_32495 = element(t64068, 1.0); double X_32496 = (num(get(g_32493, NM(32), SITE(39987))) / 2.0); Value y02_32497 = get(g_32493, NM(33), SITE(39988)); Value y12_32498 = ({ Value t64069 = get(g_32493, NM(33), SITE(39989)); add(t64069, get(g_32493, NM(93), SITE(39990))); }); Value box10_32499 = listed({listed({listed({Value((-X_32496)), y02_32497, z0_32494}), listed({Value(X_32496), y02_32497, z0_32494}), listed({Value(X_32496), y12_32498, z0_32494}), listed({Value((-X_32496)), y12_32498, z0_32494}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_32496)), y12_32498, z0_32494}), listed({Value(X_32496), y12_32498, z0_32494}), listed({Value(X_32496), y12_32498, z1_32495}), listed({Value((-X_32496)), y12_32498, z1_32495}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_32496), y02_32497, z1_32495}), listed({Value((-X_32496)), y02_32497, z1_32495}), listed({Value((-X_32496)), y12_32498, z1_32495}), listed({Value(X_32496), y12_32498, z1_32495}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_32496), y02_32497, z0_32494}), listed({Value(X_32496), y02_32497, z1_32495}), listed({Value(X_32496), y12_32498, z1_32495}), listed({Value(X_32496), y12_32498, z0_32494}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_32496)), y02_32497, z1_32495}), listed({Value((-X_32496)), y02_32497, z0_32494}), listed({Value((-X_32496)), y12_32498, z0_32494}), listed({Value((-X_32496)), y12_32498, z1_32495}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t64070(box10_32499); t64070.next();) { const Value t64071 = listOf(t64070.now()); Value a2_32501 = element(t64071, 0.0); Value b_32502 = element(t64071, 1.0); Value e_32503 = element(t64071, 2.0); Value d_32504 = element(t64071, 3.0); Value nn_32505 = element(t64071, 4.0); Value how_32506 = element(t64071, 5.0);
for (Walk t64072(listed({a2_32501, b_32502, e_32503, a2_32501, e_32503, d_32504})); t64072.next();) { Value p_32507 = t64072.now();
if (({ Value t64073 = get(g_32493, NM(107), SITE(39991)); !equal(t64073, ({ 0.0; undefined; })); })) {
(void)({ Value t64074 = listed({Value(0.0), Value(0.0)}); f3917(p_32507, t64074, get(g_32493, NM(107), SITE(39992)), 0.0, nn_32505, V3_31827, len_31791); });
} else {
(void)({ Value t64077 = (equal(how_32506, Value(1.0)) ? ({ Value t64075 = element(p_32507, 0.0); f3916(t64075, element(p_32507, 1.0), Value(0.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); }) : (equal(how_32506, Value(2.0)) ? ({ double t64076 = (-num(element(p_32507, 0.0))); f3916(Value(t64076), element(p_32507, 1.0), Value(1.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); }) : listed({Value(0.0), Value(0.0)}))); double t64078 = ((equal(how_32506, Value(1.0)) || equal(how_32506, Value(2.0))) ? 0.0 : 1.0); f3917(p_32507, t64077, Value(t64078), (equal(how_32506, Value(1.0)) ? 1.0 : (equal(how_32506, Value(2.0)) ? 2.0 : 0.0)), nn_32505, V3_31827, len_31791); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t64080 = ({ const Value t64079 = hood_31807->v; !truthy(t64079) ? t64079 : Hd_31808; }); !truthy(t64080) ? t64080 : liftH_31821; }))) {
{
Value m3_32508 = get(hood_31807->v, NM(191), SITE(39993));
(void)(hood_31807->v = made(SHAPE(588), {Value(((-((num(len_31791) / 2.0) - num(m3_32508))) / 100.0)), Value((num(get(hood_31807->v, NM(161), SITE(39994))) / 100.0)), ({ const Value t64081 = get(get(E2_31780, NM(1696), SITE(39995)), NM(508), SITE(39996)); !t64081.none() ? t64081 : Value(0.24); }), ({ const Value t64082 = get(get(E2_31780, NM(1696), SITE(39997)), NM(603), SITE(39998)); truthy(t64082) ? t64082 : Value(0.0); }), ({ const Value t64083 = global(NM(126), SITE(39999)); ({ const Value t64084[] = {made(SHAPE(9), {Value(std::floor(((num(m3_32508) - 2.0) / 5.0)))}), Value(function(w4013, "", 2, {Value(reinterpret_cast<uint64_t>(topH_31823), 0), len_31791, m3_32508, liftH_31821, Ol_31799}, 2))}; invoke(t64083, NM(127), SITE(40000), t64084, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_31807->v)) {
{
double m3_32515 = (num(get(hood_31807->v, NM(191), SITE(40001))) / 100.0); double y02_32516 = f4014(get(hood_31807->v, NM(191), SITE(40002)), len_31791, Ol_31799);
double a2_32518 = 0.34;
while (((a2_32518 > 0.15) && (f4015(a2_32518, m3_32515, y02_32516, hood_31807, len_31791, Ol_31799) > 0.37))) {
(void)(a2_32518 = (a2_32518 - 0.02));
}
while (((a2_32518 < 1.3) && (f4015(a2_32518, m3_32515, y02_32516, hood_31807, len_31791, Ol_31799) < 0.13))) {
(void)(a2_32518 = (a2_32518 + 0.03));
}
(void)(hood_31807->v = made(SHAPE(589), {Value((-((num(len_31791) / 200.0) - m3_32515))), Value(((y02_32516 + a2_32518) - 0.34))}));
}
}
}
if (truthy(({ Value t64086; t64086 = ({ const Value t64087 = get(E2_31780, NM(1700), SITE(40003)); if (t64087.none()) goto L64085; get(t64087, NM(772), SITE(40004)); }); L64085: t64086; }))) {
(void)(hood_31807->v = made(SHAPE(590), {Value((({ Value t64088 = element(get(get(E2_31780, NM(1700), SITE(40005)), NM(772), SITE(40006)), 0.0); (num(t64088) - (num(len_31791) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_31780, NM(1700), SITE(40007)), NM(772), SITE(40008)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t64089 = element(get(get(E2_31780, NM(1700), SITE(40009)), NM(772), SITE(40010)), 2.0); truthy(t64089) ? t64089 : Value(0.0); })) / 100.0))}));
}
Value tex2_31829 = ({ const Value t64090 = gl_31778; ({ const Value t64091[] = {Value(S37_31785), Value(TT_31787)}; invoke(t64090, NM(1283), SITE(40011), t64091, uint32_t(2)); }); });
(void)({ const Value t64092 = gl_31778; ({ const Value t64093[] = {tex2_31829, get(c2_31798, NM(1461), SITE(40012))}; invoke(t64092, NM(134), SITE(40013), t64093, uint32_t(2)); }); });

return made(SHAPE(591), {({ const Value t64094 = gl_31778; ({ const Value t64095[] = {TX(2311), ({ const Value t64096[] = {V3_31827}; construct(global(NM(485), SITE(40014)), t64096, uint32_t(1)); })}; invoke(t64094, NM(1659), SITE(40015), t64095, uint32_t(2)); }); }), tex2_31829, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len_31791) / 100.0)), Value((num(w_31789) / 100.0)), Value((h4_31790 / 100.0)), Value(!!truthy(get(E2_31780, NM(605), SITE(40016)))), hood_31807->v, lid6_31822, ({ const Value t64097 = body3_31781; ({ const Value t64098[] = {Value(function(w4018, "", 1, {}, 2))}; invoke(t64097, NM(41), SITE(40017), t64098, uint32_t(1)); }); }), ({ const Value t64100 = ({ const Value t64099 = trim_31782->v; truthy(t64099) ? t64099 : body3_31781; }); ({ const Value t64101[] = {Value(function(w4019, "", 1, {}, 2))}; invoke(t64100, NM(41), SITE(40018), t64101, uint32_t(1)); }); }), f4016(note2_31802, (num(len_31791) / 200.0)), f4016(notef_31803, ((-num(len_31791)) / 200.0)), ({ const Value t64102 = get(side7_31779, NM(552), SITE(40019)); ({ const Value t64103[] = {Value(function(w4020, "", 1, {len_31791}, 2))}; invoke(t64102, NM(41), SITE(40020), t64103, uint32_t(1)); }); }), Value(function(w4021, "free", 0, {gl_31778, tex2_31829}, 2))});
}
// put_ 102224
Value f3907(double X_31908, double Y_31909, double a3_31910, double b_31911, double wN_31891, Value D9_31897) { Globals& G = *now_; 
double q2_31912 = (((Y_31909 * wN_31891) + X_31908) * 4.0);
(void)({ const Value t64199 = ({ const Value t64198[] = {Value((128.0 + (a3_31910 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t64198, uint32_t(3)); }); put(D9_31897, Value(q2_31912), t64199); t64199; });
(void)({ const Value t64201 = ({ const Value t64200[] = {Value((128.0 + (b_31911 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t64200, uint32_t(3)); }); put(D9_31897, Value((q2_31912 + 1.0)), t64201); t64201; });
return undefined;
}
// function 102242
Value w3908(const Call& c) { (void)c;   const Value Ol_31799 = c.fn->held_()[0]; Box* z0_31902 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __31920 = c[0]; Value i_31921 = c[1]; 
return ({ const Value t64202 = Ol_31799; ({ const Value t64203[] = {add(z0_31902->v, i_31921)}; invoke(t64202, NM(801), SITE(40072), t64203, uint32_t(1)); }); });
}
// function 102921
Value w4046(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32628 = c.fn->held_()[0]; const Value v_32629 = c.fn->held_()[1]; const Value q2_32612 = c.fn->held_()[2]; const double at11_32633 = num(c.fn->held_()[3]);   
(void)({ const Value t64898[] = {P14_32628, Value((num(element(v_32629, 1.0)) * 0.5)), add(element(v_32629, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3173, undefined, t64898, uint32_t(5)); });
if (truthy(get(q2_32612, NM(1718), SITE(40369)))) { (void)({ const Value t64899 = q2_32612; ({ const Value t64900[] = {P14_32628}; invoke(t64899, NM(1718), SITE(40370), t64900, uint32_t(1)); }); });
 } else { (void)({ Value t64902 = ({ const Value t64901[] = {element(v_32629, 0.0), element(v_32629, 2.0), Value(0.62)}; call(G.I_3160, undefined, t64901, uint32_t(3)); }); Value t64903 = ({ 0.0; undefined; }); f4049(P14_32628, Value((at11_32633 * 1.06)), t64902, 1.0, TX(2304), t64903, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// steer 121648
Value f4127(Value g_33029, Value S37_33030, Value Y_33031, Value dir_33032, double b_33033, Value dt_33034, double pull2_33035, Value a2_33036, Value two6_33037, Value trailer2_33038) { Globals& G = *now_; if (missing(pull2_33035)) pull2_33035 = 0.0; if (missing(a2_33036)) a2_33036 = Value(0.0); if (missing(two6_33037)) two6_33037 = Value(false); if (missing(trailer2_33038)) trailer2_33038 = null; 
double ds_33039 = ((num(S37_33030) - num(get(g_33029, NM(616), SITE(40874)))) * num(dir_33032)); double dy_33040 = ((num(Y_33031) - num(get(g_33029, NM(198), SITE(40875)))) * num(dir_33032));
if (!((std::fabs(ds_33039) < 8.0) && (std::fabs(dy_33040) < 1.6))) {
(void)({ const Value t65955 = global(NM(2), SITE(40876)); ({ const Value t65956[] = {g_33029, made(SHAPE(604), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t65955, NM(400), SITE(40877), t65956, uint32_t(2)); }); });
} else {
if (less(dt_33034, Value(0.0), 1)) {
{
if ((ds_33039 >= 0.0)) {
(void)({ const Value t65959 = ({ const Value t65957[] = {Value(({ double t65958 = ((b_33033 * std::sin(num(get(g_33029, NM(819), SITE(40878))))) + dy_33040); std::atan2(t65958, ((b_33033 * std::cos(num(get(g_33029, NM(819), SITE(40879))))) + ds_33039)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t65957, uint32_t(3)); }); set(g_33029, NM(819), t65959, SITE(40880)); t65959; });
} else {
(void)({ const Value t65960 = g_33029; const Value t65962 = get(t65960, NM(819), SITE(40881)); const double t65963 = (num(t65962) * std::exp((ds_33039 / 2.0))); set(t65960, NM(819), Value(t65963), SITE(40882)); t65963; });
}
Value vy_33041 = ({ const Value t65964[] = {Value((dy_33040 / num(dt_33034))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t65964, uint32_t(3)); }); Value v2_33042 = ({ Value t65966 = get(g_33029, NM(1730), SITE(40883)); add(t65966, Value(({ double t65965 = (num(vy_33041) - num(get(g_33029, NM(1730), SITE(40884)))); (t65965 * Jmin(1.0, (num(dt_33034) * 12.0))); }))); });
(void)({ const Value t65967 = g_33029; const Value t65969 = get(t65967, NM(1731), SITE(40885)); const Value t65970 = add(t65969, Value(({ double t65973 = ({ Value t65972 = ({ const Value t65971[] = {Value(((num(v2_33042) - num(get(g_33029, NM(1730), SITE(40886)))) / num(dt_33034))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t65971, uint32_t(3)); }); (num(t65972) - num(get(g_33029, NM(1731), SITE(40887)))); }); (t65973 * Jmin(1.0, (num(dt_33034) * 10.0))); }))); set(t65967, NM(1731), t65970, SITE(40888)); t65970; });
(void)({ const Value t65974 = v2_33042; set(g_33029, NM(1730), t65974, SITE(40889)); t65974; });
Value side7_33043 = ({ Value t65976 = get(g_33029, NM(1731), SITE(40890)); add(t65976, ({ const Value t65975[] = {Value(pull2_33035), Value((-8.0)), Value(8.0)}; call(G.clamp_25, undefined, t65975, uint32_t(3)); })); });
(void)({ const Value t65977 = g_33029; const Value t65979 = get(t65977, NM(516), SITE(40891)); const Value t65980 = add(t65979, Value(({ double t65984 = ({ Value t65983 = (truthy(two6_33037) ? Value((-num(({ const Value t65981[] = {Value(std::atan((num(side7_33043) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t65981, uint32_t(3)); })))) : ({ const Value t65982[] = {Value((num(side7_33043) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t65982, uint32_t(3)); })); (num(t65983) - num(get(g_33029, NM(516), SITE(40892)))); }); (t65984 * Jmin(1.0, (num(dt_33034) * (truthy(two6_33037) ? 9.0 : 7.0)))); }))); set(t65977, NM(516), t65980, SITE(40893)); t65980; });
(void)({ const Value t65985 = g_33029; const Value t65987 = get(t65985, NM(608), SITE(40894)); const Value t65988 = add(t65987, Value(({ double t65992 = ({ double t65991 = ({ Value t65990 = ({ const Value t65989[] = {Value((num(a2_33036) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp_25, undefined, t65989, uint32_t(3)); }); (num(t65990) * (truthy(two6_33037) ? 0.6 : 1.0)); }); (t65991 - num(get(g_33029, NM(608), SITE(40895)))); }); (t65992 * Jmin(1.0, (num(dt_33034) * 6.0))); }))); set(t65985, NM(608), t65988, SITE(40896)); t65988; });
if (truthy(trailer2_33038)) {
{
double h4_33044 = Jmax(1.0, (b_33033 * 1.8)); double L2_33045 = (num(get(trailer2_33038, NM(11), SITE(40897))) * 0.75); double y12_33046 = ((-std::sin(num(get(g_33029, NM(819), SITE(40898))))) * h4_33044); Value y02_33047 = ({ const Value t65993 = get(g_33029, NM(1732), SITE(40899)); !t65993.none() ? t65993 : Value(y12_33046); }); double dh_33048 = ((dy_33040 + y12_33046) - num(y02_33047));
(void)({ const double t65994 = y12_33046; set(g_33029, NM(1732), Value(t65994), SITE(40900)); t65994; });
if ((ds_33039 >= 0.0)) {
(void)({ const Value t65997 = ({ const Value t65995[] = {Value(({ double t65996 = ((L2_33045 * std::sin(num(get(g_33029, NM(1729), SITE(40901))))) + dh_33048); std::atan2(t65996, ((L2_33045 * std::cos(num(get(g_33029, NM(1729), SITE(40902))))) + ds_33039)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t65995, uint32_t(3)); }); set(g_33029, NM(1729), t65997, SITE(40903)); t65997; });
} else {
(void)({ const Value t65998 = g_33029; const Value t66000 = get(t65998, NM(1729), SITE(40904)); const double t66001 = (num(t66000) * std::exp((ds_33039 / 4.0))); set(t65998, NM(1729), Value(t66001), SITE(40905)); t66001; });
}
(void)({ const double t66003 = (y12_33046 - (({ double t66002 = std::sin(num(get(g_33029, NM(1729), SITE(40906)))); (t66002 * num(get(trailer2_33038, NM(11), SITE(40907)))); }) / 2.0)); set(g_33029, NM(509), Value(t66003), SITE(40908)); t66003; });
}
}
}
}
}
(void)({ const Value t66004 = S37_33030; set(g_33029, NM(616), t66004, SITE(40909)); t66004; });
(void)({ const Value t66005 = Y_33031; set(g_33029, NM(198), t66005, SITE(40910)); t66005; });
return g_33029;
}
// function 139642
Value w4356(const Call& c) { (void)c;   const Value c2_34248 = c.fn->held_()[0];  Value x_34250 = c[0]; 
return Value(!truthy(({ const Value t68683 = get(get(c2_34248, NM(422), SITE(42859)), NM(825), SITE(42860)); ({ const Value t68684[] = {get(x_34250, NM(1), SITE(42861))}; invoke(t68683, NM(241), SITE(42862), t68684, uint32_t(1)); }); })));
}
// rnd4 139850
double f4379(Value s2_34285) { 
(void)({ const double t68767 = double(i32(num(add(get(s2_34285, NM(97), SITE(42955)), Value(1831565813.0)))) | i32(0.0)); set(s2_34285, NM(97), Value(t68767), SITE(42956)); t68767; });
double t_34286 = ({ double t68769 = ({ Value t68768 = get(s2_34285, NM(97), SITE(42957)); double(i32(num(t68768)) ^ i32(double(u32(num(get(s2_34285, NM(97), SITE(42958)))) >> (u32(15.0) & 31)))); }); Jimul(t68769, double(i32(1.0) | i32(num(get(s2_34285, NM(97), SITE(42959)))))); });
(void)(t_34286 = ({ double t68773 = ({ double t68772 = t_34286; (t68772 + ({ double t68771 = ({ double t68770 = t_34286; double(i32(t68770) ^ i32(double(u32(t_34286) >> (u32(7.0) & 31)))); }); Jimul(t68771, double(i32(61.0) | i32(t_34286))); })); }); double(i32(t68773) ^ i32(t_34286)); }));
return (double(u32(({ double t68774 = t_34286; double(i32(t68774) ^ i32(double(u32(t_34286) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// q2 140107
Value f4394(Value wear3_34336, Value s2_34334) { Globals& G = *now_; 
return ({ const Value t68956[] = {Value(({ double t68958 = (100.0 - (num(wear3_34336) * num(({ const Value t68957[] = {s2_34334, Value(35.0), Value(85.0)}; call(G.between5_4156, undefined, t68957, uint32_t(3)); })))); (t68958 - (5.0 * f4379(s2_34334))); })), Value(12.0), Value(97.0)}; call(G.clamp28_4146, undefined, t68956, uint32_t(3)); });
}
// function 140608
Value w4457(const Call& c) { (void)c;     Value x_34564 = c[0]; Value y_34565 = c[1]; 
return Value(({ double t69707 = f4396(x_34564, undefined, undefined); (t69707 - f4396(y_34565, undefined, undefined)); }));
}
// function 142274
Value w4534(const Call& c) { (void)c;     Value x_34881 = c[0]; 
return Value(!looseEqual(get(x_34881, NM(1919), SITE(45185)), null));
}
// function 143222
Value w4615(const Call& c) { (void)c;   const Value i_35054 = c.fn->held_()[0]; const Value A3_35057 = c.fn->held_()[1]; const double S37_35058 = num(c.fn->held_()[2]); const Value coat3_35055 = c.fn->held_()[3];  Value p3_35101 = c[0]; 
return ({ const Value t71880 = p3_35101; ({ const Value t71881[] = {i_35054, Value(((-num(get(({ const Value t71882 = get(A3_35057, NM(552), SITE(45896)); ({ const Value t71883[] = {Value((-1.0))}; invoke(t71882, NM(6), SITE(45897), t71883, uint32_t(1)); }); }), NM(0), SITE(45898)))) * S37_35058)), Value(((-num(get(({ const Value t71884 = get(A3_35057, NM(552), SITE(45899)); ({ const Value t71885[] = {Value((-1.0))}; invoke(t71884, NM(6), SITE(45900), t71885, uint32_t(1)); }); }), NM(97), SITE(45901)))) * S37_35058)), Value(S37_35058), made(SHAPE(744), {coat3_35055, Value((num(lengthOf(get(A3_35057, NM(552), SITE(45902)), SITE(45903))) - 1.0))})}; invoke(t71880, NM(898), SITE(45904), t71881, uint32_t(5)); }); });
}
// function 143543
Value w4654(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35274 = c[0]; 
(void)({ const Value t72203 = p3_35274; ({ const Value t72204[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3554)}; invoke(t72203, NM(97), SITE(46081), t72204, uint32_t(5)); }); });
(void)({ const Value t72205 = p3_35274; ({ const Value t72206[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3555), Value(0.0)}; invoke(t72205, NM(97), SITE(46082), t72206, uint32_t(6)); }); });
(void)({ const Value t72207 = p3_35274; ({ const Value t72208[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(753), {G.INK9_4386, TX(3556)})}; invoke(t72207, NM(898), SITE(46083), t72208, uint32_t(5)); }); });
(void)({ const Value t72209 = p3_35274; ({ const Value t72210[] = {TX(3557), Value(0.0), Value((-0.54)), Value(0.1), TX(3537)}; invoke(t72209, NM(93), SITE(46084), t72210, uint32_t(5)); }); });
(void)({ const Value t72211 = p3_35274; ({ const Value t72212[] = {TX(3558), Value(0.0), Value((-0.62)), Value(0.055), TX(3537), TX(34), Value(500.0)}; invoke(t72211, NM(93), SITE(46085), t72212, uint32_t(7)); }); });
(void)({ const Value t72213 = p3_35274; ({ const Value t72214[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3516), Value(0.0)}; invoke(t72213, NM(571), SITE(46086), t72214, uint32_t(3)); }); });
return undefined;
}
// function 144851
Value w4764(const Call& c) { Globals& G = *now_; (void)c;     Value __35672 = c[0]; Value n3_35673 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t73038 = add(n3_35673, Value(0.5)); (num(t73038) * num(G.TAU69_4439)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t73039 = add(n3_35673, Value(0.5)); (num(t73039) * num(G.TAU69_4439)); }) / 8.0)) * 0.225)))});
}
// at11 145706
Value f4832(Value id_35928, Value P14_35886) { 
return element(get(P14_35886, NM(6), SITE(46942)), id_35928);
}
// function 145921
Value w4863(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_36008 = c[0]; 
(void)({ const Value t74075 = p2_36008; ({ const Value t74076[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t74075, NM(281), SITE(47114), t74076, uint32_t(3)); }); });
(void)({ const Value t74077 = p2_36008; ({ const Value t74078[] = {TX(3886), ({ const Value t74079[] = {TX(3887)}; call(dim6_35898, undefined, t74079, uint32_t(1)); })}; invoke(t74077, NM(755), SITE(47115), t74078, uint32_t(2)); }); });
(void)({ const Value t74080 = p2_36008; ({ const Value t74081[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t74082[] = {TX(3888)}; call(dim6_35898, undefined, t74082, uint32_t(1)); })}; invoke(t74080, NM(80), SITE(47116), t74081, uint32_t(4)); }); });
(void)({ const Value t74083 = p2_36008; ({ const Value t74084[] = {TX(3889), ({ const Value t74085[] = {TX(3397)}; call(dim6_35898, undefined, t74085, uint32_t(1)); })}; invoke(t74083, NM(755), SITE(47117), t74084, uint32_t(2)); }); });
(void)({ const Value t74086 = p2_36008; ({ const Value t74087[] = {TX(3890), ({ const Value t74088[] = {TX(3891)}; call(dim6_35898, undefined, t74088, uint32_t(1)); })}; invoke(t74086, NM(755), SITE(47118), t74087, uint32_t(2)); }); });
(void)({ const Value t74089 = p2_36008; ({ const Value t74090[] = {Value(0.22), Value(0.08), Value(function(w4864, "", 1, {dim6_35898}, 2)), Value(0.3)}; invoke(t74089, NM(404), SITE(47119), t74090, uint32_t(4)); }); });
return undefined;
}
// function 146607
Value w4908(const Call& c) { (void)c;     Value p3_36137 = c[0]; 
(void)({ const Value t74547 = p3_36137; ({ const Value t74548[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(3758), Value(1.0), Value(0.008)}; invoke(t74547, NM(97), SITE(47376), t74548, uint32_t(7)); }); });
(void)({ const Value t74549 = p3_36137; ({ const Value t74550[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(2396), Value(1.0), Value(0.008)}; invoke(t74549, NM(97), SITE(47377), t74550, uint32_t(7)); }); });
return undefined;
}
// function 146615
Value w4910(const Call& c) { (void)c;     Value p3_36139 = c[0]; 
(void)({ const Value t74555 = p3_36139; ({ const Value t74556[] = {TX(3994), TX(3757)}; invoke(t74555, NM(755), SITE(47380), t74556, uint32_t(2)); }); });
(void)({ const Value t74557 = p3_36139; ({ const Value t74558[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(3995), Value(1.0), Value(0.02)}; invoke(t74557, NM(97), SITE(47381), t74558, uint32_t(7)); }); });
return undefined;
}
// fx 147992
Value w5046(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36530 = truthy(c.fn->held_()[0]); const Value G14_36521 = c.fn->held_()[1]; const Value d_36519 = c.fn->held_()[2]; const Value t_36529 = c.fn->held_()[3]; const double t1_36524 = num(c.fn->held_()[4]); const double x02_36526 = num(c.fn->held_()[5]);  Value x_36540 = c[0]; Value V3_36541 = c[1]; 
if (run9_36530) {
(void)({ const Value t75444[] = {x_36540, V3_36541, G14_36521, get(d_36519, NM(78), SITE(47893)), t_36529, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_4598, undefined, t75444, uint32_t(8)); });
}
if (truthy(({ const Value t75445[] = {t_36529, Value(t1_36524), Value((t1_36524 + 0.4))}; call(G.on6_4583, undefined, t75445, uint32_t(3)); }))) {
(void)({ const Value t75446[] = {x_36540, ({ const Value t75447 = V3_36541; ({ const Value t75448[] = {Value(x02_36526)}; invoke(t75447, NM(76), SITE(47894), t75448, uint32_t(1)); }); }), Value(({ Value t75449 = get(V3_36541, NM(33), SITE(47895)); (num(t75449) - (0.05 * num(get(V3_36541, NM(107), SITE(47896))))); })), get(V3_36541, NM(107), SITE(47897)), t_36529, Value(12.0), Value(0.5)}; call(G.sparks2_4402, undefined, t75446, uint32_t(7)); });
}
if (truthy(({ const Value t75450[] = {t_36529, Value((t1_36524 - 0.05)), Value((t1_36524 + 1.1))}; call(G.on6_4583, undefined, t75450, uint32_t(3)); }))) {
{
double q2_36542 = (((num(t_36529) - t1_36524) + 0.05) / 1.15);
(void)({ Value t75454 = ({ const Value t75451 = V3_36541; ({ const Value t75452[] = {Value(x02_36526)}; invoke(t75451, NM(76), SITE(47898), t75452, uint32_t(1)); }); }); double t75455 = ({ Value t75453 = get(V3_36541, NM(33), SITE(47899)); (num(t75453) - (0.1 * num(get(V3_36541, NM(107), SITE(47900))))); }); double t75456 = ((0.5 + q2_36542) * num(get(V3_36541, NM(107), SITE(47901)))); double t75457 = ((0.12 + (0.2 * q2_36542)) * num(get(V3_36541, NM(107), SITE(47902)))); f1825(x_36540, t75454, Value(t75455), Value(t75456), Value(t75457), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_36542)))); });
}
}
return undefined;
}
// function 148501
Value w5162(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36976 = c.fn->held_()[0]; const Value old2_36978 = c.fn->held_()[1]; const double fl_36975 = num(c.fn->held_()[2]); const double R3_36972 = num(c.fn->held_()[3]); const Value ox_36980 = c.fn->held_()[4]; const Value oy_36981 = c.fn->held_()[5]; const Value mx_36973 = c.fn->held_()[6]; const Value hx7_36970 = c.fn->held_()[7]; const Value put5_36979 = c.fn->held_()[8]; const Value hy2_36971 = c.fn->held_()[9]; const Value w_36968 = c.fn->held_()[10]; const Value G14_36966 = c.fn->held_()[11]; const Value n3_36967 = c.fn->held_()[12]; const Value c2_36965 = c.fn->held_()[13];  Value p_36983 = c[0]; 
if (less(t_36976, Value(1.4), 3)) {
{
if (less(old2_36978, Value(0.9), 1)) {
(void)({ const Value t76288 = p_36983; ({ const Value t76289[] = {Value(fl_36975), Value(0.0), Value(function(w5163, "", 1, {Value(R3_36972)}, 2))}; invoke(t76288, NM(404), SITE(48460), t76289, uint32_t(3)); }); });
}
(void)({ const Value t76290 = p_36983; ({ const Value t76291[] = {ox_36980, (less(old2_36978, Value(0.97), 1) ? Value(0.02) : oy_36981), Value(function(w5164, "", 1, {Value(R3_36972)}, 2)), Value(0.0), Value(1.0), Value((less(old2_36978, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t76290, NM(404), SITE(48461), t76291, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76292[] = {t_36976, Value(2.05), Value(2.7)}; call(G.on8_4641, undefined, t76292, uint32_t(3)); }))) {
(void)({ const Value t76293 = p_36983; ({ const Value t76294[] = {({ const Value t76295[] = {Value((num(mx_36973) - 0.32)), hx7_36970, put5_36979}; call(G.mix27_4636, undefined, t76295, uint32_t(3)); }), ({ const Value t76296[] = {Value(0.5), hy2_36971, put5_36979}; call(G.mix27_4636, undefined, t76296, uint32_t(3)); }), Value(function(w5165, "", 1, {Value(R3_36972)}, 2))}; invoke(t76293, NM(404), SITE(48462), t76294, uint32_t(3)); }); });
}
(void)({ const Value t76297 = p_36983; ({ const Value t76298[] = {Value(((num(hx7_36970) - num(get(w_36968, NM(97), SITE(48463)))) - 1.02)), Value(0.0), Value(function(w5166, "", 1, {w_36968, G14_36966, n3_36967, c2_36965}, 2))}; invoke(t76297, NM(404), SITE(48464), t76298, uint32_t(3)); }); });
if (less(t_36976, Value(4.4), 1)) {
(void)({ const Value t76299 = p_36983; ({ const Value t76300[] = {hx7_36970, hy2_36971, Value((R3_36972 * 0.7)), Value(((-1.0) + (num(t_36976) * 9.0))), Value((1.0 + (num(t_36976) * 9.0))), TX(4220), Value(0.02)}; invoke(t76299, NM(146), SITE(48465), t76300, uint32_t(7)); }); });
}
return undefined;
}
// function 148620
Value w5195(const Call& c) { (void)c;   const bool engine3_37076 = truthy(c.fn->held_()[0]); const Value G14_37072 = c.fn->held_()[1]; const double down5_37084 = num(c.fn->held_()[2]);  Value p2_37092 = c[0]; 
return (engine3_37076 ? ({ Value t76465 = get(G14_37072, NM(78), SITE(48557)); f4150(p2_37092, t76465, made(SHAPE(747), {Value(0.0)})); }) : ({ const Value t76466 = p2_37092; ({ const Value t76467[] = {Value(0.0), Value(0.0), Value(function(w5196, "", 1, {G14_37072, Value(down5_37084)}, 2)), Value(0.0), get(G14_37072, NM(2038), SITE(48558)), Value(1.0)}; invoke(t76466, NM(404), SITE(48559), t76467, uint32_t(6)); }); }));
}
// at 148627
Value w5199(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37096 = c.fn->held_()[0]; const Value c2_37095 = c.fn->held_()[1]; const Value mx_37098 = c.fn->held_()[2]; const Value d_37097 = c.fn->held_()[3]; const double gx_37099 = num(c.fn->held_()[4]);  Value t_37100 = c[0]; 
Value out7_37101 = ({ const Value t76477[] = {t_37100, Value(0.75), Value(1.2)}; call(G.S21_4640, undefined, t76477, uint32_t(3)); }); Value away3_37102 = ({ const Value t76478[] = {t_37100, Value(2.0), Value(2.35)}; call(G.S21_4640, undefined, t76478, uint32_t(3)); }); Value put5_37103 = ({ const Value t76479[] = {t_37100, Value(2.75), Value(3.15)}; call(G.S21_4640, undefined, t76479, uint32_t(3)); }); Value y_37104 = get(G14_37096, NM(2040), SITE(48563)); Value m3_37105 = ({ Value t76480 = get(c2_37095, NM(877), SITE(48564)); Value t76481 = listed({listed({Value(0.0), mx_37098, TX(1091)}), listed({Value(0.7), mx_37098, TX(3795)}), listed({Value(2.35), mx_37098, TX(3795)}), listed({Value(3.15), mx_37098, TX(1091)}), listed({Value(4.0), mx_37098, TX(4078)})}); f4709(t_37100, t76480, t76481, made(SHAPE(171), {Value((-num(d_37097)))})); }); Value hy2_37106 = (less(t_37100, Value(2.35), 0) ? ({ const Value t76482[] = {Value((num(y_37104) - 0.1)), Value(1.36), out7_37101}; call(G.mix27_4636, undefined, t76482, uint32_t(3)); }) : ({ const Value t76483[] = {Value(1.36), Value((num(y_37104) - 0.1)), put5_37103}; call(G.mix27_4636, undefined, t76483, uint32_t(3)); })); Value hx7_37107 = ({ const Value t76484[] = {Value((gx_37099 - (num(d_37097) * 0.06))), Value((num(mx_37098) - (num(d_37097) * 0.44))), (less(t_37100, Value(2.35), 0) ? out7_37101 : Value((1.0 - num(put5_37103))))}; call(G.mix27_4636, undefined, t76484, uint32_t(3)); });
if ((less(t_37100, Value(0.7), 1) && less(t_37100, Value(3.15), 0))) {
(void)({ Value t76485 = add(hx7_37107, Value((num(d_37097) * 0.03))); Value t76486 = add(hy2_37106, Value(0.02)); f4710(m3_37105, t76485, t76486, made(SHAPE(768), {Value(1.0)})); });
} else {
{
(void)({ const Value t76487 = made(SHAPE(891), {Value(0.6)}); set(m3_37105, NM(601), t76487, SITE(48565)); t76487; });
(void)f4710(m3_37105, Value(gx_37099), add(y_37104, Value((less(t_37100, Value(4.0), 0) ? (0.035 * num(({ const Value t76488[] = {t_37100, Value((less(t_37100, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4417, undefined, t76488, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t76489 = TX(3645); set(m3_37105, NM(10), t76489, SITE(48566)); t76489; });
}
}
return made(SHAPE(881), {made(SHAPE(882), {Value(({ Value t76492 = ({ const Value t76490[] = {t_37100, Value(0.08), Value(0.38)}; call(G.S21_4640, undefined, t76490, uint32_t(3)); }); (num(t76492) * (less(t_37100, Value(4.1), 1) ? (1.0 - num(({ const Value t76491[] = {t_37100, Value(4.1), Value(4.45)}; call(G.S21_4640, undefined, t76491, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_37105}), listed({Value(function(w5200, "", 1, {t_37100, hx7_37107, hy2_37106}, 2))})});
}
// function 156470
Value w5380(const Call& c) { Globals& G = *now_; (void)c;     const Value t77886 = listOf(c[0]); Value k_37857 = element(t77886, 0.0); Value v_37858 = element(t77886, 1.0); 
return ({ const Value t77887 = G.host3_4965; ({ const Value t77888[] = {TX(2555), made(SHAPE(948), {k_37857, v_37858})}; invoke(t77887, NM(2174), SITE(49654), t77888, uint32_t(2)); }); });
}
// function 156554
Value w5386(const Call& c) { Globals& G = *now_; (void)c;     const Value t77948 = listOf(c[0]); Value k_37865 = element(t77948, 0.0); Value v_37866 = element(t77948, 1.0); 
return ({ const Value t77949 = G.host3_4965; ({ const Value t77950[] = {TX(2555), made(SHAPE(948), {k_37865, Value((truthy(({ const Value t77953 = ({ const Value t77951 = G.MUTE_5003; ({ const Value t77952[] = {k_37865}; invoke(t77951, NM(10), SITE(49762), t77952, uint32_t(1)); }); }); !truthy(t77953) ? t77953 : call(G.mutedHere_5004, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_37866)))})}; invoke(t77949, NM(2174), SITE(49763), t77950, uint32_t(2)); }); });
}
// tracksOf 603
Value w5547(const Call& c) { (void)c;     Value q2_38307 = c[0]; 
return Value((2.0 * ({ double t79953 = Jround(num(add(get(q2_38307, NM(86), SITE(51853)), Value(0.3)))); (t79953 + Jround(num(add(get(q2_38307, NM(191), SITE(51854)), Value(0.3))))); })));
}
// live 2206
Value w5725(const Call& c) { (void)c;   const Value fuel2_39180 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value DIN3_39186 = c.fn->held_()[2]; const Value num22_39183 = c.fn->held_()[3]; const Value U2_39185 = c.fn->held_()[4]; const Value clk2_39174 = c.fn->held_()[5]; const Value clamp50_39176 = c.fn->held_()[6];  Value p_39308 = c[0]; Value S37_39309 = c[1]; Value D9_39310 = c[2]; Value v_39311 = c[3]; 
Value t_39312 = get(v_39311, NM(93), SITE(53675)); Value R3_39313 = TX(4857);
(void)({ const Value t82082 = p_39308; ({ const Value t82083[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t82084[] = {t_39312, D9_39310}; call(fuel2_39180, undefined, t82084, uint32_t(2)); }), R3_39313}; invoke(t82082, NM(2438), SITE(53676), t82083, uint32_t(7)); }); });
(void)({ const Value t82085 = p_39308; ({ const Value t82086[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t82087[] = {t_39312}; call(water5_39179, undefined, t82087, uint32_t(1)); }), R3_39313}; invoke(t82085, NM(2438), SITE(53677), t82086, uint32_t(7)); }); });
(void)({ const Value t82088 = p_39308; ({ const Value t82089[] = {get(v_39311, NM(57), SITE(53678)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t82090 = v_39311; ({ const Value t82091[] = {TX(4858), TX(4859)}; invoke(t82090, NM(196), SITE(53679), t82091, uint32_t(2)); }); }), ({ Obj* t82092 = object(2); copyInto(t82092, DIN3_39186); t82092->put(NM(2402), Value(20.0)); Value{t82092}; })}; invoke(t82088, NM(2432), SITE(53680), t82089, uint32_t(6)); }); });
(void)({ const Value t82093[] = {p_39308, get(v_39311, NM(867), SITE(53681)), Value((-90.0)), Value(28.0), Value(19.0), TX(4858), Value(44.0)}; call(num22_39183, undefined, t82093, uint32_t(7)); });
(void)({ const Value t82094 = p_39308; ({ const Value t82095[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(4860), ({ const Value t82096 = get(v_39311, NM(171), SITE(53682)); !truthy(t82096) ? t82096 : Value(!truthy(get(t_39312, NM(2178), SITE(53683)))); }), TX(4861)}; invoke(t82094, NM(217), SITE(53684), t82095, uint32_t(6)); }); });
if (truthy(get(v_39311, NM(171), SITE(53685)))) {
(void)({ const Value t82097 = p_39308; ({ const Value t82098[] = {glue({Value(Jround(num(({ const Value t82099 = U2_39185; ({ const Value t82100[] = {TX(4573), ({ const Value t82101 = get(t_39312, NM(2179), SITE(53686)); !t82101.none() ? t82101 : Value(20.0); })}; invoke(t82099, NM(266), SITE(53687), t82100, uint32_t(2)); }); })))), TX(4862)}), Value(77.0), Value(79.0), Value(9.0), TX(4858), made(SHAPE(1028), {Value(1.0), Value(100.0)})}; invoke(t82097, NM(60), SITE(53688), t82098, uint32_t(6)); }); });
}
for (Walk t82102(listed({listed({Value((-90.0)), ({ const Value t82104[] = {Value(((-126.0) + (252.0 * num(f5712(v_39311, f5708(D9_39310), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t82104, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t82105 = p_39308; ({ const Value t82106[] = {S37_39309, get(v_39311, NM(28), SITE(53689))}; invoke(t82105, NM(1353), SITE(53690), t82106, uint32_t(2)); }); })})})); t82102.next();) { const Value t82103 = listOf(t82102.now()); Value x_39314 = element(t82103, 0.0); Value w_39315 = element(t82103, 1.0);
{
(void)({ const Value t82107 = p_39308; ({ const Value t82108[] = {x_39314, Value((-14.0)), w_39315, TX(915), Value(57.0), Value(3.0), R3_39313, Value(0.0)}; invoke(t82107, NM(522), SITE(53691), t82108, uint32_t(8)); }); });
(void)({ const Value t82109 = p_39308; ({ const Value t82110[] = {x_39314, Value((-14.0)), Value(10.5), TX(4863)}; invoke(t82109, NM(207), SITE(53692), t82110, uint32_t(4)); }); });
(void)({ const Value t82111 = p_39308; ({ const Value t82112[] = {x_39314, Value((-14.0)), Value(10.5), Value(1.0), TX(4864)}; invoke(t82111, NM(306), SITE(53693), t82112, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2506
Value w5747(const Call& c) { (void)c;      
return Value(14000.0);
}
// back 3746
Value w5849(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_40190 = c[0]; Value S37_40191 = c[1]; Value D9_40192 = c[2]; 
Value W6_40193 = TX(5314); Value st4_40194 = made(SHAPE(997), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t84388 = p_40190; ({ const Value t84389[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t84390 = p_40190; ({ const Value t84391[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5107), TX(5255), TX(5252)}; invoke(t84390, NM(1031), SITE(54996), t84391, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t84388, NM(242), SITE(54997), t84389, uint32_t(5)); }); });
(void)({ const Value t84392 = p_40190; ({ const Value t84393[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4970), TX(4789), Value(1.2)}; invoke(t84392, NM(242), SITE(54998), t84393, uint32_t(5)); }); });
for (Walk t84394(listed({Value((-1.0)), Value(1.0)})); t84394.next();) { Value s2_40195 = t84394.now();
{
double X_40196 = (num(s2_40195) * 147.0);
(void)({ const Value t84395 = p_40190; ({ const Value t84396[] = {Value((X_40196 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t84397 = p_40190; ({ const Value t84398[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5288), TX(5315), TX(5316)}; invoke(t84397, NM(1031), SITE(54999), t84398, uint32_t(7)); }); }), TX(2480), Value(1.0)}; invoke(t84395, NM(204), SITE(55000), t84396, uint32_t(8)); }); });
(void)({ const Value t84399 = p_40190; ({ const Value t84400[] = {Value(X_40196), Value((-32.0)), Value(18.6), TX(4798)}; invoke(t84399, NM(207), SITE(55001), t84400, uint32_t(4)); }); });
(void)({ const Value t84401 = p_40190; ({ const Value t84402[] = {Value(X_40196), Value((-32.0)), Value(17.6), Value(1.4), TX(5317)}; invoke(t84401, NM(306), SITE(55002), t84402, uint32_t(5)); }); });
{ double k_40197 = (-2.0);
for (; (k_40197 <= 2.0); (k_40197 = (k_40197 + 1.0))) {
{
double h4_40198 = std::sqrt((256.0 - (({ double t84404 = k_40197; (t84404 * k_40197); }) * 36.0)));
(void)({ const Value t84405 = p_40190; ({ const Value t84406[] = {TX(5291), Value(2.0), Value((X_40196 - (h4_40198 * 0.96))), Value((((-32.0) + (k_40197 * 6.0)) - 3.0)), Value((X_40196 + (h4_40198 * 0.96))), Value((((-32.0) + (k_40197 * 6.0)) + 3.0))}; invoke(t84405, NM(195), SITE(55003), t84406, uint32_t(6)); }); });
}
} }
(void)({ const Value t84407 = p_40190; ({ const Value t84408[] = {Value(X_40196), Value(36.0), Value(20.0), TX(4868)}; invoke(t84407, NM(207), SITE(55004), t84408, uint32_t(4)); }); });
(void)({ const Value t84409 = p_40190; ({ const Value t84410[] = {Value(X_40196), Value(36.0), Value(19.4), Value(1.0), TX(5318)}; invoke(t84409, NM(306), SITE(55005), t84410, uint32_t(5)); }); });
(void)({ const Value t84411 = p_40190; ({ const Value t84412[] = {Value((X_40196 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t84413 = p_40190; ({ const Value t84414[] = {Value((X_40196 - 5.0)), Value(0.0), Value((X_40196 + 5.0)), Value(0.0), TX(5319), TX(5320)}; invoke(t84413, NM(1031), SITE(55006), t84414, uint32_t(6)); }); })}; invoke(t84411, NM(204), SITE(55007), t84412, uint32_t(6)); }); });
(void)({ const Value t84415 = p_40190; ({ const Value t84416[] = {TX(5321), Value(1.8), Value(X_40196), Value(20.0), Value(X_40196), Value(28.0)}; invoke(t84415, NM(195), SITE(55008), t84416, uint32_t(6)); }); });
(void)({ const Value t84417 = p_40190; ({ const Value t84418[] = {(less(s2_40195, Value(0.0), 0) ? TX(5322) : TX(5323)), Value(X_40196), Value(66.0), Value(6.0), TX(5324), made(SHAPE(1026), {Value(34.0)})}; invoke(t84417, NM(565), SITE(55009), t84418, uint32_t(6)); }); });
}
}
(void)({ const Value t84419[] = {p_40190, Value((-54.0)), Value(12.0), Value(52.0), Value(f5708(D9_40192)), made(SHAPE(1048), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_40194, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_39202, undefined, t84419, uint32_t(6)); });
(void)({ const Value t84420 = p_40190; ({ const Value t84421[] = {get(U2_39185, NM(86), SITE(55010)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5325)}; invoke(t84420, NM(565), SITE(55011), t84421, uint32_t(5)); }); });
(void)({ const Value t84422 = p_40190; ({ const Value t84423[] = {S37_40191, get(S37_40191, NM(1067), SITE(55012)), get(S37_40191, NM(252), SITE(55013)), Value(47.6), Value(4.6), TX(5326)}; invoke(t84422, NM(869), SITE(55014), t84423, uint32_t(6)); }); });
(void)({ const Value t84424 = p_40190; ({ const Value t84425[] = {S37_40191, Value(52.0), made(SHAPE(1022), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W6_40193, W6_40193, W6_40193}), TX(5327)})}; invoke(t84424, NM(2433), SITE(55015), t84425, uint32_t(3)); }); });
(void)({ const Value t84426 = p_40190; ({ const Value t84427[] = {S37_40191, Value(34.6), Value(11.0), W6_40193, made(SHAPE(1023), {st4_40194, TX(5328)})}; invoke(t84426, NM(2434), SITE(55016), t84427, uint32_t(5)); }); });
(void)({ const Value t84428 = p_40190; ({ const Value t84429[] = {add(add(TX(4805), get(S37_40191, NM(2435), SITE(55017))), TX(4819)), Value(54.0), Value((-8.0)), Value(6.0), TX(5325), made(SHAPE(1026), {Value(44.0)})}; invoke(t84428, NM(565), SITE(55018), t84429, uint32_t(6)); }); });
(void)({ const Value t84430 = get(self, NM(1121), SITE(55019)); ({ const Value t84431[] = {Value(function(w5850, "", 2, {clk2_39174, p_40190, W6_40193}, 2))}; invoke(t84430, NM(12), SITE(55020), t84431, uint32_t(1)); }); });
(void)({ const Value t84432 = p_40190; ({ const Value t84433[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(4868), TX(4972), Value(0.8)}; invoke(t84432, NM(204), SITE(55021), t84433, uint32_t(8)); }); });
return undefined;
}
// live 3935
Value w5868(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39177 = c.fn->held_()[0]; const Value fuel2_39180 = c.fn->held_()[1]; const Value oilT2_39178 = c.fn->held_()[2]; const Value water5_39179 = c.fn->held_()[3]; const Value clk2_39174 = c.fn->held_()[4]; const Value clamp50_39176 = c.fn->held_()[5]; const Value SANS3_39187 = c.fn->held_()[6]; const Value SOFT7_39191 = c.fn->held_()[7]; const Value U2_39185 = c.fn->held_()[8];  Value p_40311 = c[0]; Value S37_40312 = c[1]; Value D9_40313 = c[2]; Value v_40314 = c[3]; 
Value t_40315 = get(v_40314, NM(93), SITE(55168)); Value O2_40316 = TX(4833); Value hub2_40317 = TX(4866);
(void)({ const Value t84687 = listed({({ const Value t84683[] = {t_40315}; call(oilP2_39177, undefined, t84683, uint32_t(1)); }), ({ const Value t84684[] = {t_40315, D9_40313}; call(fuel2_39180, undefined, t84684, uint32_t(2)); }), ({ const Value t84685[] = {t_40315}; call(oilT2_39178, undefined, t84685, uint32_t(1)); }), ({ const Value t84686[] = {t_40315}; call(water5_39179, undefined, t84686, uint32_t(1)); })}); ({ const Value t84688[] = {Value(function(w5869, "", 2, {p_40311, clk2_39174, clamp50_39176, O2_40316, hub2_40317, self}, 2))}; invoke(t84687, NM(12), SITE(55169), t84688, uint32_t(1)); }); });
(void)({ const Value t84694 = listed({listed({TX(5103), ({ const Value t84689 = get(v_40314, NM(171), SITE(55170)); !truthy(t84689) ? t84689 : Value(!truthy(get(t_40315, NM(2178), SITE(55171)))); })}), listed({TX(5103), ({ const Value t84692 = ({ const Value t84690 = get(v_40314, NM(171), SITE(55172)); !truthy(t84690) ? t84690 : get(t_40315, NM(2178), SITE(55173)); }); !truthy(t84692) ? t84692 : Value(less(({ const Value t84691 = get(t_40315, NM(2421), SITE(55174)); truthy(t84691) ? t84691 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t84693 = get(v_40314, NM(171), SITE(55175)); !truthy(t84693) ? t84693 : Value(!!truthy(get(t_40315, NM(2447), SITE(55176)))); })}), listed({TX(5103), Value(!!truthy(get(t_40315, NM(522), SITE(55177))))})}); ({ const Value t84695[] = {Value(function(w5870, "", 2, {p_40311}, 2))}; invoke(t84694, NM(12), SITE(55178), t84695, uint32_t(1)); }); });
(void)({ const Value t84696 = p_40311; ({ const Value t84697[] = {get(v_40314, NM(57), SITE(55179)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t84698 = v_40314; ({ const Value t84699[] = {TX(5352), TX(5358)}; invoke(t84698, NM(196), SITE(55180), t84699, uint32_t(2)); }); }), ({ Obj* t84700 = object(2); copyInto(t84700, SANS3_39187); t84700->put(NM(2402), Value(14.0)); Value{t84700}; })}; invoke(t84696, NM(2432), SITE(55181), t84697, uint32_t(6)); }); });
(void)f5707(p_40311, get(v_40314, NM(867), SITE(55182)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT7_39191);
for (Walk t84701(listed({listed({Value((-58.0)), ({ const Value t84703[] = {Value(((-128.0) + (256.0 * num(f5712(v_40314, (less(({ const Value t84704 = get(get(D9_40313, NM(898), SITE(55183)), NM(2165), SITE(55184)); truthy(t84704) ? t84704 : Value(0.0); }), Value(215.0), 1) ? f5708(D9_40313) : 220.0), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84703, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t84705 = p_40311; ({ const Value t84706[] = {S37_40312, get(v_40314, NM(28), SITE(55185))}; invoke(t84705, NM(1353), SITE(55186), t84706, uint32_t(2)); }); })})})); t84701.next();) { const Value t84702 = listOf(t84701.now()); Value x_40325 = element(t84702, 0.0); Value w_40326 = element(t84702, 1.0);
{
(void)({ const Value t84707 = p_40311; ({ const Value t84708[] = {x_40325, Value((-4.0)), w_40326, TX(4808), Value(46.0), Value(4.2), O2_40316, Value(0.0)}; invoke(t84707, NM(522), SITE(55187), t84708, uint32_t(8)); }); });
(void)({ const Value t84709 = p_40311; ({ const Value t84710[] = {x_40325, Value((-4.0)), Value(9.5), hub2_40317}; invoke(t84709, NM(207), SITE(55188), t84710, uint32_t(4)); }); });
(void)({ const Value t84711 = p_40311; ({ const Value t84712[] = {x_40325, Value((-4.0)), Value(9.5), Value(1.0), TX(5007)}; invoke(t84711, NM(306), SITE(55189), t84712, uint32_t(5)); }); });
}
}
return undefined;
}
// screw 4941
Value w5921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40679 = c[0]; Value py2_40680 = c[1]; Value r_40681 = c[2]; Value t85308 = c[3]; if (t85308.undef()) t85308 = Value(0.6); Value a2_40682 = t85308; 
(void)({ const Value t85309 = self; ({ const Value t85310[] = {px3_40679, py2_40680, r_40681, ({ const Value t85311 = self; ({ const Value t85312[] = {px3_40679, py2_40680, r_40681}; invoke(t85311, NM(2445), SITE(55565), t85312, uint32_t(3)); }); })}; invoke(t85309, NM(207), SITE(55566), t85310, uint32_t(4)); }); });
(void)({ const Value t85313 = self; ({ const Value t85314[] = {TX(5399), Value((num(r_40681) * 0.32)), Value((num(px3_40679) - ((std::cos(num(a2_40682)) * num(r_40681)) * 0.7))), Value((num(py2_40680) - ((std::sin(num(a2_40682)) * num(r_40681)) * 0.7))), add(px3_40679, Value(((std::cos(num(a2_40682)) * num(r_40681)) * 0.7))), add(py2_40680, Value(((std::sin(num(a2_40682)) * num(r_40681)) * 0.7)))}; invoke(t85313, NM(195), SITE(55567), t85314, uint32_t(6)); }); });
return undefined;
}
// rnd5 4951
double f5923(Box* s2_40692) { 
return (num((s2_40692->v = Value(Jmod((num(s2_40692->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 5223
Value w5952(const Call& c) { Globals& G = *now_; (void)c;     Value p_40868 = c[0]; Value S37_40869 = c[1]; 
Value x_40870 = get(p_40868, NM(0), SITE(55835));
(void)({ const Value t85710 = p_40868; ({ const Value t85711[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t85712 = p_40868; ({ const Value t85713[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(4798), TX(5435), TX(4855), TX(4875)}; invoke(t85712, NM(1031), SITE(55836), t85713, uint32_t(8)); }); })}; invoke(t85710, NM(204), SITE(55837), t85711, uint32_t(6)); }); });
(void)({ const Value t85714 = p_40868; ({ const Value t85715[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t85716 = p_40868; ({ const Value t85717[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1520), TX(5436), TX(4957)}; invoke(t85716, NM(1031), SITE(55838), t85717, uint32_t(7)); }); }), TX(4855)}; invoke(t85714, NM(204), SITE(55839), t85715, uint32_t(7)); }); });
(void)({ const Value t85718 = p_40868; ({ const Value t85719[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t85718, NM(2448), SITE(55840), t85719, uint32_t(4)); }); });
(void)({ const Value t85720 = p_40868; ({ const Value t85721[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t85720, NM(2448), SITE(55841), t85721, uint32_t(4)); }); });
(void)({ const Value t85722 = p_40868; ({ const Value t85723[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t85724 = p_40868; ({ const Value t85725[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t85724, NM(1016), SITE(55842), t85725, uint32_t(3)); }); })}; invoke(t85722, NM(207), SITE(55843), t85723, uint32_t(4)); }); });
(void)({ const Value t85726 = p_40868; ({ const Value t85727[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(2461)}; invoke(t85726, NM(306), SITE(55844), t85727, uint32_t(5)); }); });
(void)({ const Value t85728 = p_40868; ({ const Value t85729[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5060)}; invoke(t85728, NM(207), SITE(55845), t85729, uint32_t(4)); }); });
(void)({ const Value t85730 = p_40868; ({ const Value t85731[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5437)}; invoke(t85730, NM(207), SITE(55846), t85731, uint32_t(4)); }); });
(void)({ const Value t85732 = p_40868; ({ const Value t85733[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5438), ({ const Value t85734 = p_40868; ({ const Value t85735[] = {S37_40869, Value(0.0)}; invoke(t85734, NM(1353), SITE(55847), t85735, uint32_t(2)); }); }), ({ const Value t85736 = p_40868; ({ const Value t85737[] = {S37_40869, get(S37_40869, NM(252), SITE(55848))}; invoke(t85736, NM(1353), SITE(55849), t85737, uint32_t(2)); }); })}; invoke(t85732, NM(306), SITE(55850), t85733, uint32_t(7)); }); });
(void)({ const Value t85738 = p_40868; ({ const Value t85739[] = {S37_40869, Value(62.0), made(SHAPE(1062), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1341), TX(1341), TX(5439)}), TX(4962)})}; invoke(t85738, NM(2433), SITE(55851), t85739, uint32_t(3)); }); });
(void)({ const Value t85740 = p_40868; ({ const Value t85741[] = {S37_40869, get(S37_40869, NM(1067), SITE(55852)), get(S37_40869, NM(252), SITE(55853)), Value(65.0), Value(5.0), TX(4962)}; invoke(t85740, NM(869), SITE(55854), t85741, uint32_t(6)); }); });
(void)({ const Value t85742 = p_40868; ({ const Value t85743[] = {S37_40869, Value(41.0), Value(16.5), TX(252), made(SHAPE(1023), {({ Obj* t85744 = object(3); copyInto(t85744, G.BOLD_193); t85744->put(NM(32), Value(0.56)); t85744->put(NM(93), Value(0.19)); Value{t85744}; }), TX(5440)})}; invoke(t85742, NM(2434), SITE(55855), t85743, uint32_t(5)); }); });
(void)({ const Value t85745 = p_40868; ({ const Value t85746[] = {add(TX(5052), get(S37_40869, NM(2435), SITE(55856))), Value(0.0), Value(29.0), Value(8.0), TX(5407), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t85745, NM(565), SITE(55857), t85746, uint32_t(6)); }); });
(void)({ const Value t85747 = p_40868; ({ const Value t85748[] = {listed({Value(48.0), Value((-72.0)), Value(60.0), Value((-84.0)), Value(78.0), Value((-76.0)), Value(72.0), Value((-62.0))}), Value(3.0), ({ const Value t85749 = p_40868; ({ const Value t85750[] = {Value(64.0), Value((-72.0)), Value(12.0)}; invoke(t85749, NM(2445), SITE(55858), t85750, uint32_t(3)); }); }), TX(4855)}; invoke(t85747, NM(242), SITE(55859), t85748, uint32_t(4)); }); });
(void)({ const Value t85751 = p_40868; ({ const Value t85752[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(4798), TX(1515)}; invoke(t85751, NM(204), SITE(55860), t85752, uint32_t(7)); }); });
(void)({ const Value t85753 = p_40868; ({ const Value t85754[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(4798), TX(1515)}; invoke(t85753, NM(204), SITE(55861), t85754, uint32_t(7)); }); });
return undefined;
}
// function 5293
Value w5957(const Call& c) { (void)c;     Value q2_40885 = c[0]; Value i_40886 = c[1]; 
return Value((num(q2_40885) * (truthy(double(i32(num(i_40886)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 5415
Value w5969(const Call& c) { Globals& G = *now_; (void)c;     Value p_40942 = c[0]; Value S37_40943 = c[1]; 
(void)({ const Value t86020 = p_40942; ({ const Value t86021[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(231), TX(5508), Value(1.2)}; invoke(t86020, NM(242), SITE(56029), t86021, uint32_t(5)); }); });

(void)f5970((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_40942);
(void)f5970(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_40942);
(void)f5970((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_40942);
(void)f5970(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_40942);
(void)({ const Value t86022 = p_40942; ({ const Value t86023[] = {TX(4765), Value((-121.0)), Value(40.0), Value(7.4), TX(5509), made(SHAPE(96), {Value(5.6)})}; invoke(t86022, NM(565), SITE(56030), t86023, uint32_t(6)); }); });
(void)({ const Value t86024 = p_40942; ({ const Value t86025[] = {get(G.U_107, NM(86), SITE(56031)), Value(121.0), Value(40.0), Value(7.4), TX(5509), made(SHAPE(1028), {Value(1.0), Value(20.0)})}; invoke(t86024, NM(60), SITE(56032), t86025, uint32_t(6)); }); });
(void)({ const Value t86026 = p_40942; ({ const Value t86027[] = {Value(0.0), Value(0.0), Value(100.0), TX(4789)}; invoke(t86026, NM(207), SITE(56033), t86027, uint32_t(4)); }); });
(void)({ const Value t86028 = p_40942; ({ const Value t86029[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5510)}; invoke(t86028, NM(306), SITE(56034), t86029, uint32_t(5)); }); });
(void)({ const Value t86030 = p_40942; ({ const Value t86031[] = {Value(0.0), Value(0.0), Value(94.0), TX(4815)}; invoke(t86030, NM(207), SITE(56035), t86031, uint32_t(4)); }); });
(void)({ const Value t86032 = p_40942; ({ const Value t86033[] = {Value(0.0), Value(0.0), Value(92.0), TX(2480), TX(5044)}; invoke(t86032, NM(650), SITE(56036), t86033, uint32_t(5)); }); });
(void)({ const Value t86034 = p_40942; ({ const Value t86035[] = {S37_40943, Value(90.0), made(SHAPE(1022), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1341), TX(1341), TX(5511)}), TX(5512)})}; invoke(t86034, NM(2433), SITE(56037), t86035, uint32_t(3)); }); });
(void)({ const Value t86036 = p_40942; ({ const Value t86037[] = {S37_40943, get(S37_40943, NM(1067), SITE(56038)), get(S37_40943, NM(252), SITE(56039)), Value(91.0), Value(2.6), TX(5512)}; invoke(t86036, NM(869), SITE(56040), t86037, uint32_t(6)); }); });
(void)({ const Value t86038 = p_40942; ({ const Value t86039[] = {S37_40943, Value(65.0), Value(16.5), TX(252), made(SHAPE(1036), {G.DIN_190})}; invoke(t86038, NM(2434), SITE(56041), t86039, uint32_t(5)); }); });
(void)({ const Value t86040 = p_40942; ({ const Value t86041[] = {add(TX(4854), get(S37_40943, NM(2435), SITE(56042))), Value(0.0), Value(33.0), Value(8.0), TX(5509)}; invoke(t86040, NM(565), SITE(56043), t86041, uint32_t(5)); }); });
(void)({ const Value t86042 = p_40942; ({ const Value t86043[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4269), TX(5513)}; invoke(t86042, NM(204), SITE(56044), t86043, uint32_t(7)); }); });
return undefined;
}
// max 5916
Value w6000(const Call& c) { (void)c;     Value r_41138 = c[0]; 
return Value((less(r_41138, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// back 6411
Value w6045(const Call& c) { Globals& G = *now_; (void)c;     Value p_41363 = c[0]; Value S37_41364 = c[1]; Value D9_41365 = c[2]; 
(void)({ const Value t87478 = p_41363; ({ const Value t87479[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(5796)}; invoke(t87478, NM(306), SITE(56939), t87479, uint32_t(5)); }); });
(void)({ const Value t87480 = p_41363; ({ const Value t87481[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(5797)}; invoke(t87480, NM(306), SITE(56940), t87481, uint32_t(5)); }); });
(void)({ const Value t87482 = p_41363; ({ const Value t87483[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(5798)}; invoke(t87482, NM(306), SITE(56941), t87483, uint32_t(5)); }); });
{ double i_41366 = 0.0;
for (; (i_41366 < 40.0); (i_41366 = (i_41366 + 1.0))) {
{
double a2_41367 = (({ double t87485 = i_41366; (t87485 * G.TAU3_166); }) / 40.0);
(void)({ const Value t87486 = p_41363; ({ const Value t87487[] = {TX(5799), Value(1.0), Value((std::cos(a2_41367) * 89.0)), Value((std::sin(a2_41367) * 89.0)), Value((std::cos(a2_41367) * 99.0)), Value((std::sin(a2_41367) * 99.0))}; invoke(t87486, NM(195), SITE(56942), t87487, uint32_t(6)); }); });
}
} }
for (Walk t87488(listed({Value((-1.0)), Value(1.0)})); t87488.next();) { Value m3_41368 = t87488.now();
(void)({ const Value t87489 = p_41363; ({ const Value t87490[] = {listed({Value((num(m3_41368) * 70.0)), Value((-9.0)), Value((num(m3_41368) * 90.0)), Value((-7.0)), Value((num(m3_41368) * 90.0)), Value(7.0), Value((num(m3_41368) * 70.0)), Value(9.0)}), Value(0.0), TX(5800)}; invoke(t87489, NM(242), SITE(56943), t87490, uint32_t(3)); }); });
}
(void)({ const Value t87491 = p_41363; ({ const Value t87492[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t87493 = p_41363; ({ const Value t87494[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t87493, NM(2445), SITE(56944), t87494, uint32_t(3)); }); })}; invoke(t87491, NM(207), SITE(56945), t87492, uint32_t(4)); }); });
(void)({ const Value t87495 = p_41363; ({ const Value t87496[] = {Value(0.0), Value(0.0), Value(82.5), TX(2480)}; invoke(t87495, NM(207), SITE(56946), t87496, uint32_t(4)); }); });
(void)({ const Value t87497 = p_41363; ({ const Value t87498[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t87499 = p_41363; ({ const Value t87500[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t87499, NM(1016), SITE(56947), t87500, uint32_t(3)); }); })}; invoke(t87497, NM(207), SITE(56948), t87498, uint32_t(4)); }); });
(void)({ const Value t87501 = p_41363; ({ const Value t87502[] = {Value(0.0), Value(4.0), Value(52.0), TX(4815)}; invoke(t87501, NM(207), SITE(56949), t87502, uint32_t(4)); }); });
(void)({ const Value t87503 = p_41363; ({ const Value t87504[] = {S37_41364, Value(51.0), made(SHAPE(1062), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5284), TX(5284), Value(0.0)}), TX(5801)})}; invoke(t87503, NM(2433), SITE(56950), t87504, uint32_t(3)); }); });
(void)({ const Value t87505 = p_41363; ({ const Value t87506[] = {S37_41364, get(S37_41364, NM(1067), SITE(56951)), get(S37_41364, NM(252), SITE(56952)), Value(50.6), Value(2.0), TX(5801)}; invoke(t87505, NM(869), SITE(56953), t87506, uint32_t(6)); }); });
(void)({ const Value t87507 = p_41363; ({ const Value t87508[] = {S37_41364, Value(35.0), Value(11.5), TX(5284), made(SHAPE(1023), {G.SANS_189, TX(5802)})}; invoke(t87507, NM(2434), SITE(56954), t87508, uint32_t(5)); }); });
{ double i_41369 = 0.0;
for (; (i_41369 < 5.0); (i_41369 = (i_41369 + 1.0))) {
{
Value a2_41370 = ({ const Value t87510[] = {Value(((-76.0) + (i_41369 * 38.0)))}; call(G.clk_168, undefined, t87510, uint32_t(1)); });
(void)({ const Value t87511 = p_41363; ({ const Value t87512[] = {Value((std::cos(num(a2_41370)) * 68.0)), Value((4.0 + (std::sin(num(a2_41370)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1090), {Value(4.0), TX(5005), Value(1.0)})}; invoke(t87511, NM(1140), SITE(56955), t87512, uint32_t(6)); }); });
}
} }
(void)({ const Value t87513 = p_41363; ({ const Value t87514[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(4789), TX(5599)}; invoke(t87513, NM(204), SITE(56956), t87514, uint32_t(7)); }); });
(void)({ const Value t87515 = p_41363; ({ const Value t87516[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(4789), TX(5599)}; invoke(t87515, NM(204), SITE(56957), t87516, uint32_t(7)); }); });
return undefined;
}
// function 6622
Value w6070(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41461 = c.fn->held_()[0]; const Value S37_41462 = c.fn->held_()[1];  Value i_41466 = c[0]; Value f3_41467 = c[1]; 
return ({ const Value t87814 = self; ({ const Value t87815[] = {p_41461, f3_41467, (({ double t87816 = (num(f3_41467) * num(get(S37_41462, NM(252), SITE(57152)))); less(Value(t87816), get(S37_41462, NM(1067), SITE(57153)), 3); }) ? TX(5852) : TX(5853))}; invoke(t87814, NM(1564), SITE(57154), t87815, uint32_t(3)); }); });
}
// marks 7135
Value w6125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_41715 = c[0]; Value D9_41716 = c[1]; Value S37_41717 = c[2]; Value t_41718 = c[3]; Value o_41719 = c[4]; Value rpm_41720 = c[5]; Value on13_41721 = c[6]; 
Value x_41722 = get(p_41715, NM(0), SITE(57745)); double size2_41724 = Jmax(6.4, (5.4 / num(get(p_41715, NM(107), SITE(57746)))));
if (truthy(({ const Value t88585 = ({ const Value t88583 = on13_41721; !truthy(t88583) ? t88583 : Value(({ Value t88582 = get(self, NM(393), SITE(57747)); less(t88582, Value((num(get(S37_41717, NM(1067), SITE(57748))) * 0.08)), 1); })); }); !truthy(t88585) ? t88585 : Value(({ double t88584 = (num(get(self, NM(393), SITE(57749))) - num(rpm_41720)); (t88584 > (num(get(S37_41717, NM(252), SITE(57750))) * 0.004)); })); }))) {
{
Value q2_41730 = f6126(Value(({ Value t88586 = get(self, NM(393), SITE(57751)); Jmin(num(t88586), num(get(S37_41717, NM(252), SITE(57752)))); })), D9_41716, S37_41717, rpm_41720, p_41715);
if (truthy(q2_41730)) {
{
if (truthy(({ const Value t88587 = get(D9_41716, NM(2431), SITE(57753)); !truthy(t88587) ? t88587 : Value(!truthy(get(D9_41716, NM(1680), SITE(57754)))); }))) {
{
Value a2_41731 = ({ const Value t88588 = p_41715; ({ const Value t88589[] = {S37_41717, get(self, NM(393), SITE(57755))}; invoke(t88588, NM(1353), SITE(57756), t88589, uint32_t(2)); }); });
(void)({ const Value t88590 = p_41715; ({ const Value t88591[] = {get(S37_41717, NM(0), SITE(57757)), get(S37_41717, NM(33), SITE(57758)), a2_41731, TX(915), Value((num(get(S37_41717, NM(97), SITE(57759))) * 0.8)), Value(1.8), get(D9_41716, NM(2431), SITE(57760)), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t88590, NM(522), SITE(57761), t88591, uint32_t(9)); }); });
}
} else {
(void)({ const Value t88592 = p_41715; ({ const Value t88593[] = {({ const Value t88594 = get(D9_41716, NM(393), SITE(57762)); truthy(t88594) ? t88594 : TX(5940); }), Value(2.2), element(q2_41730, 0.0), element(q2_41730, 1.0), ({ Value t88595 = element(q2_41730, 0.0); add(t88595, Value((num(element(q2_41730, 2.0)) * size2_41724))); }), ({ Value t88596 = element(q2_41730, 1.0); add(t88596, Value((num(element(q2_41730, 3.0)) * size2_41724))); })}; invoke(t88592, NM(195), SITE(57763), t88593, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_41719, NM(233), SITE(57764)), Value(false)) && less(get(t_41718, NM(2256), SITE(57765)), Value(0.0), 1)) && ({ Value t88597 = get(t_41718, NM(2256), SITE(57766)); less(t88597, get(S37_41717, NM(252), SITE(57767)), 0); }))) {
{
Value q2_41732 = f6126(get(t_41718, NM(2256), SITE(57768)), D9_41716, S37_41717, rpm_41720, p_41715);
if (truthy(q2_41732)) {
{
const Value t88598 = listOf(q2_41732); Value a2_41733 = element(t88598, 0.0); Value b_41734 = element(t88598, 1.0); Value c2_41735 = element(t88598, 2.0); Value s2_41736 = element(t88598, 3.0);
(void)({ const Value t88599 = x_41722; invoke(t88599, NM(132), SITE(57769), nullptr, uint32_t(0)); });
(void)({ const Value t88600 = x_41722; ({ const Value t88601[] = {a2_41733, b_41734}; invoke(t88600, NM(139), SITE(57770), t88601, uint32_t(2)); }); });
(void)({ const Value t88602 = x_41722; ({ const Value t88603[] = {Value(({ Value t88604 = add(a2_41733, Value(((num(c2_41735) * size2_41724) * 1.5))); (num(t88604) - ((num(s2_41736) * size2_41724) * 0.85)); })), ({ Value t88605 = add(b_41734, Value(((num(s2_41736) * size2_41724) * 1.5))); add(t88605, Value(((num(c2_41735) * size2_41724) * 0.85))); })}; invoke(t88602, NM(138), SITE(57771), t88603, uint32_t(2)); }); });
(void)({ const Value t88606 = x_41722; ({ const Value t88607[] = {({ Value t88608 = add(a2_41733, Value(((num(c2_41735) * size2_41724) * 1.5))); add(t88608, Value(((num(s2_41736) * size2_41724) * 0.85))); }), Value(({ Value t88609 = add(b_41734, Value(((num(s2_41736) * size2_41724) * 1.5))); (num(t88609) - ((num(c2_41735) * size2_41724) * 0.85)); }))}; invoke(t88606, NM(138), SITE(57772), t88607, uint32_t(2)); }); });
(void)({ const Value t88610 = x_41722; invoke(t88610, NM(137), SITE(57773), nullptr, uint32_t(0)); });
(void)({ const Value t88611 = TX(70); set(x_41722, NM(129), t88611, SITE(57774)); t88611; });
(void)({ const Value t88613 = ({ const Value t88612 = get(D9_41716, NM(228), SITE(57775)); truthy(t88612) ? t88612 : TX(1510); }); set(x_41722, NM(131), t88613, SITE(57776)); t88613; });
(void)({ const double t88614 = 2.6; set(x_41722, NM(135), Value(t88614), SITE(57777)); t88614; });
(void)({ const Value t88615 = x_41722; invoke(t88615, NM(136), SITE(57778), nullptr, uint32_t(0)); });
(void)({ const Value t88617 = ({ const Value t88616 = get(D9_41716, NM(1908), SITE(57779)); truthy(t88616) ? t88616 : TX(5941); }); set(x_41722, NM(49), t88617, SITE(57780)); t88617; });
(void)({ const Value t88618 = x_41722; invoke(t88618, NM(134), SITE(57781), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// span2 7941
Value w6169(const Call& c) { (void)c;     Value L2_41906 = c[0]; Value v_41907 = c[1]; Value way2_41908 = c[2]; 
double a2_41909 = 9.0; double b_41910 = (-9.0);
for (Walk t88891(L2_41906); t88891.next();) { Value l_41911 = t88891.now();
{ double i_41912 = 0.0; double j_41913 = (num(lengthOf(l_41911, SITE(58001))) - 1.0);
for (; ({ double t88894 = i_41912; less(Value(t88894), lengthOf(l_41911, SITE(58002)), 0); }); (void)(j_41913 = ({ const double t88892 = i_41912; i_41912 = (t88892 + 1.0); t88892; }))) {
{
Value p_41914 = element(l_41911, j_41913); Value q2_41915 = element(l_41911, i_41912);
if (({ bool t88895 = less(element(p_41914, way2_41908), v_41907, 1); !(t88895 == less(element(q2_41915, way2_41908), v_41907, 1)); })) {
{
Value x_41916 = ({ Value t88900 = element(p_41914, (1.0 - num(way2_41908))); add(t88900, Value(({ double t88899 = ({ double t88897 = ({ Value t88896 = element(q2_41915, (1.0 - num(way2_41908))); (num(t88896) - num(element(p_41914, (1.0 - num(way2_41908))))); }); (t88897 * (num(v_41907) - num(element(p_41914, way2_41908)))); }); (t88899 / ({ Value t88898 = element(q2_41915, way2_41908); (num(t88898) - num(element(p_41914, way2_41908))); })); }))); });
(void)(a2_41909 = Jmin(a2_41909, num(x_41916)));
(void)(b_41910 = Jmax(b_41910, num(x_41916)));
}
}
}
} }
}
return (({ double t88901 = b_41910; (t88901 > a2_41909); }) ? listed({Value(a2_41909), Value(b_41910)}) : null);
}
// less 8648
Value w6181(const Call& c) { Globals& G = *now_; (void)c;     Value W6_41971 = c[0]; 
return Value((G.up_303 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t88987 = (2.0 * num(W6_41971)); (t88987 / num(get(G.S3_281, NM(263), SITE(58060)))); }))))));
}
// pen 9358
Value w6237(const Call& c) { (void)c;     Value K_42171 = c[0]; Value x_42172 = c[1]; Value y_42173 = c[2]; Value m3_42174 = c[3]; Value ink_42175 = c[4]; Value t89334 = c[5]; if (t89334.undef()) t89334 = Value(1.0); Value dir_42176 = t89334; 
const Value t89335 = K_42171; needObject(t89335); Value c2_42177 = get(t89335, NM(99), SITE(58384)); Value X_42178 = Value(function(w6238, "X", 1, {x_42172, m3_42174, dir_42176}, 2)); Value Y_42179 = Value(function(w6239, "Y", 1, {y_42173, m3_42174}, 2));
return made(SHAPE(1105), {X_42178, Y_42179, Value(function(w6240, "area", 2, {c2_42177, X_42178, Y_42179, ink_42175, x_42172, m3_42174, dir_42176, y_42173}, 0)), Value(function(w6242, "lines", 3, {c2_42177, X_42178, Y_42179, x_42172, m3_42174, dir_42176, y_42173}, 0)), Value(function(w6244, "box", 6, {}, 0))});
}
// r 10580
Value w6355(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42853 = c.fn->held_()[0]; const Value e_42855 = c.fn->held_()[1];  Value q2_42857 = c[0]; 
return ({ const Value t91080[] = {get(i_42853, NM(72), SITE(59478)), e_42855, q2_42857}; call(G.hash_29, undefined, t91080, uint32_t(3)); });
}
// sun 10958
Value w6377(const Call& c) { (void)c;   const Value K_43059 = c.fn->held_()[0];  Value q2_43061 = c[0]; 
return ({ const Value t91637 = K_43059; ({ const Value t91638[] = {({ const Value t91639 = K_43059; ({ const Value t91640[] = {({ const Value t91641 = get(K_43059, NM(190), SITE(59824)); ({ const Value t91642[] = {q2_43061}; invoke(t91641, NM(350), SITE(59825), t91642, uint32_t(1)); }); }), get(get(K_43059, NM(190), SITE(59826)), NM(62), SITE(59827)), Value(0.14)}; invoke(t91639, NM(189), SITE(59828), t91640, uint32_t(3)); }); })}; invoke(t91637, NM(188), SITE(59829), t91638, uint32_t(1)); }); });
}
// function 11475
Value w6420(const Call& c) { (void)c;   const Value c2_43293 = c.fn->held_()[0];  Value p_43309 = c[0]; Value e_43310 = c[1]; 
return ({ const Value t92245 = c2_43293; const Value t92246 = element(t92245, (truthy(e_43310) ? TX(87) : TX(88))); ({ const Value t92247[] = {Value(({ Value t92248 = element(p_43309, 0.0); (num(t92248) - (num(element(p_43309, 2.0)) / 2.0)); })), element(p_43309, 1.0)}; call(t92246, t92245, t92247, uint32_t(2)); }); });
}
// function 12275
Value w6464(const Call& c) { (void)c;   const Value K_43645 = c.fn->held_()[0]; const Value q2_43646 = c.fn->held_()[1]; const Value P14_43648 = c.fn->held_()[2]; const Value T4_43647 = c.fn->held_()[3];  Value k_43649 = c[0]; Value j_43650 = c[1]; 
return ({ const Value t93324 = K_43645; ({ const Value t93325[] = {made(SHAPE(415), {k_43649, Value((num(({ Value t93326 = get(q2_43646, NM(81), SITE(61071)); add(t93326, Value((num(j_43650) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_43648, Jmod(num(add(j_43650, Value(double(i32(num(get(q2_43646, NM(78), SITE(61072)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_43646, NM(74), SITE(61073)), get(T4_43647, NM(1407), SITE(61074))}; invoke(t93324, NM(1442), SITE(61075), t93325, uint32_t(3)); }); });
}
// krampus 12467
Value w6474(const Call& c) { Globals& G = *now_; (void)c;     Value K_43732 = c[0]; Value q2_43733 = c[1]; Value T4_43734 = c[2]; 
{ double j_43738 = 0.0;
for (; (j_43738 < 5.0); (j_43738 = (j_43738 + 1.0))) {
{
Value X_43739 = ({ Value t93682 = ({ Value t93680 = get(q2_43733, NM(81), SITE(61340)); add(t93680, Value(((j_43738 - 2.0) * 1.7))); }); add(t93682, Value((0.5 * std::sin(({ double t93681 = (num(get(K_43732, NM(94), SITE(61341))) * 1.4); (t93681 + (j_43738 * 2.0)); }))))); }); const Value t93685 = listOf(({ const Value t93683 = T4_43734; ({ const Value t93684[] = {X_43739}; invoke(t93683, NM(6), SITE(61342), t93684, uint32_t(1)); }); })); Value x2_43740 = element(t93685, 0.0); Value y2_43741 = element(t93685, 1.0); const Value t93686 = K_43732; needObject(t93686); Value c3_43742 = get(t93686, NM(99), SITE(61343)); const Value t93687 = T4_43734; needObject(t93687); Value m3_43743 = get(t93687, NM(191), SITE(61344));
(void)({ const Value t93688 = K_43732; ({ const Value t93689[] = {X_43739, get(q2_43733, NM(74), SITE(61345)), made(SHAPE(1139), {TX(6049), TX(6066), TX(1140), Value(({ double t93690 = (num(get(K_43732, NM(94), SITE(61346))) * 5.0); (t93690 + j_43738); })), Value(((std::sin(({ double t93691 = (num(get(K_43732, NM(94), SITE(61347))) * 0.7); (t93691 + j_43738); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t93688, NM(96), SITE(61348), t93689, uint32_t(3)); }); });
(void)({ const Value t93694 = ({ const Value t93692 = T4_43734; ({ const Value t93693[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t93692, NM(134), SITE(61349), t93693, uint32_t(1)); }); }); set(c3_43742, NM(131), t93694, SITE(61350)); t93694; });
(void)({ const double t93695 = Jmax(1.0, (0.07 * num(m3_43743))); set(c3_43742, NM(135), Value(t93695), SITE(61351)); t93695; });
(void)({ const Value t93696 = c3_43742; invoke(t93696, NM(132), SITE(61352), nullptr, uint32_t(0)); });
(void)({ const Value t93697 = c3_43742; ({ const Value t93698[] = {Value((num(x2_43740) - (0.07 * num(m3_43743)))), Value((num(y2_43741) - (1.64 * num(m3_43743))))}; invoke(t93697, NM(139), SITE(61353), t93698, uint32_t(2)); }); });
(void)({ const Value t93699 = c3_43742; ({ const Value t93700[] = {Value((num(x2_43740) - (0.26 * num(m3_43743)))), Value((num(y2_43741) - (1.86 * num(m3_43743)))), Value((num(x2_43740) - (0.14 * num(m3_43743)))), Value((num(y2_43741) - (2.14 * num(m3_43743))))}; invoke(t93699, NM(322), SITE(61354), t93700, uint32_t(4)); }); });
(void)({ const Value t93701 = c3_43742; ({ const Value t93702[] = {add(x2_43740, Value((0.09 * num(m3_43743)))), Value((num(y2_43741) - (1.64 * num(m3_43743))))}; invoke(t93701, NM(139), SITE(61355), t93702, uint32_t(2)); }); });
(void)({ const Value t93703 = c3_43742; ({ const Value t93704[] = {add(x2_43740, Value((0.28 * num(m3_43743)))), Value((num(y2_43741) - (1.86 * num(m3_43743)))), add(x2_43740, Value((0.16 * num(m3_43743)))), Value((num(y2_43741) - (2.14 * num(m3_43743))))}; invoke(t93703, NM(322), SITE(61356), t93704, uint32_t(4)); }); });
(void)({ const Value t93705 = c3_43742; invoke(t93705, NM(136), SITE(61357), nullptr, uint32_t(0)); });
}
} }
const Value t93708 = listOf(({ const Value t93706 = T4_43734; ({ const Value t93707[] = {add(get(q2_43733, NM(81), SITE(61358)), Value(5.0))}; invoke(t93706, NM(6), SITE(61359), t93707, uint32_t(1)); }); })); Value x_43735 = element(t93708, 0.0); Value y_43736 = element(t93708, 1.0); const Value t93709 = K_43732; needObject(t93709); Value c2_43737 = get(t93709, NM(99), SITE(61360));
if (less(get(get(K_43732, NM(190), SITE(61361)), NM(179), SITE(61362)), Value(0.01), 1)) {
{
(void)({ const Value t93714 = ({ const Value t93710 = K_43732; ({ const Value t93711[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t93712 = get(K_43732, NM(190), SITE(61363)); ({ const Value t93713[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t93712, NM(171), SITE(61364), t93713, uint32_t(4)); }); }))))}; invoke(t93710, NM(188), SITE(61365), t93711, uint32_t(2)); }); }); set(c2_43737, NM(49), t93714, SITE(61366)); t93714; });
(void)({ const Value t93715 = c2_43737; invoke(t93715, NM(132), SITE(61367), nullptr, uint32_t(0)); });
(void)({ const Value t93716 = c2_43737; ({ const Value t93717[] = {x_43735, Value((num(y_43736) - (0.5 * num(get(T4_43734, NM(191), SITE(61368)))))), Value(({ double t93718 = (0.4 + (0.1 * std::sin((num(get(K_43732, NM(94), SITE(61369))) * 12.0)))); (t93718 * num(get(T4_43734, NM(191), SITE(61370)))); })), Value(0.0), Value(G.TAU10_407)}; invoke(t93716, NM(146), SITE(61371), t93717, uint32_t(5)); }); });
(void)({ const Value t93719 = c2_43737; invoke(t93719, NM(134), SITE(61372), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slew 14332
Value w6602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44819 = c[0]; Value r_44820 = c[1]; Value s2_44821 = c[2]; 
for (Walk t96853(listed({Value((-30.0)), Value(6.0)})); t96853.next();) { Value a2_44822 = t96853.now();
{
double d_44823 = (less(({ const Value t96854[] = {s2_44821, a2_44822}; call(G.hash_29, undefined, t96854, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_44824 = ({ Value t96856 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t96856, double(i32((num(({ const Value t96855[] = {Value(2.0)}; call(r_44820, undefined, t96855, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_44825 = (0.9 + (0.25 * num(({ const Value t96857[] = {s2_44821, a2_44822, Value(1.0)}; call(G.hash_29, undefined, t96857, uint32_t(3)); }))));
(void)({ const Value t96858 = P14_44819; ({ const Value t96859[] = {listed({listed({listed({Value((num(a2_44822) - 4.0)), Value(0.0)}), listed({Value((num(a2_44822) - 2.0)), Value(14.0)})}), listed({listed({add(a2_44822, Value(4.0)), Value(0.0)}), listed({add(a2_44822, Value(2.0)), Value(14.0)})})}), q2_44824, Value(Jmax(1.2, (1.2 * num(get(P14_44819, NM(191), SITE(63297))))))}; invoke(t96858, NM(205), SITE(63298), t96859, uint32_t(3)); }); });
(void)({ const Value t96860 = P14_44819; ({ const Value t96861[] = {Value((num(a2_44822) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_44824}; invoke(t96860, NM(204), SITE(63299), t96861, uint32_t(5)); }); });
(void)({ const Value t96862 = P14_44819; ({ const Value t96863[] = {listed({listed({add(a2_44822, Value((d_44823 * 3.0))), Value(19.0)}), listed({add(a2_44822, Value((d_44823 * (3.0 + (30.0 * std::cos(u_44825)))))), Value((19.0 + (34.0 * std::sin(u_44825))))})}), listed({listed({add(a2_44822, Value((d_44823 * 5.0))), Value(17.0)}), listed({add(a2_44822, Value((d_44823 * (3.6 + (30.0 * std::cos(u_44825)))))), Value((18.0 + (34.0 * std::sin(u_44825))))})}), Value(7.0), q2_44824, Value(0.8)}; invoke(t96862, NM(216), SITE(63300), t96863, uint32_t(5)); }); });
(void)({ const Value t96864 = P14_44819; ({ const Value t96865[] = {listed({listed({listed({add(a2_44822, Value((d_44823 * (3.0 + (30.0 * std::cos(u_44825)))))), Value((19.0 + (34.0 * std::sin(u_44825))))}), listed({add(a2_44822, Value((d_44823 * (3.0 + (30.0 * std::cos(u_44825)))))), Value(11.0)})})}), get(P14_44819, NM(196), SITE(63301)), Value(0.8)}; invoke(t96864, NM(205), SITE(63302), t96865, uint32_t(3)); }); });
}
}
(void)({ const Value t96866 = P14_44819; ({ const Value t96867[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t96866, NM(123), SITE(63303), t96867, uint32_t(8)); }); });
(void)({ const Value t96868 = P14_44819; ({ const Value t96869[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_44821, made(SHAPE(413), {Value(0.5)})}; invoke(t96868, NM(214), SITE(63304), t96869, uint32_t(10)); }); });
return undefined;
}
// dome 25363
Value w7236(const Call& c) { (void)c;     Value s2_47512 = c[0]; 
Value n3_47513 = ({ const Value t103634 = ({ const Value t103633 = ({ const Value t103631 = s2_47512; ({ const Value t103632[] = {regex(TX(6204), "g")}; invoke(t103631, NM(1014), SITE(69309), t103632, uint32_t(1)); }); }); truthy(t103633) ? t103633 : Value(array()); }); ({ const Value t103635[] = {global(NM(1012), SITE(69310))}; invoke(t103634, NM(41), SITE(69311), t103635, uint32_t(1)); }); }); Value l_47514 = Value(array());
{ double i_47519 = 0.0;
for (; ({ double t103637 = (i_47519 + 1.0); less(Value(t103637), lengthOf(n3_47513, SITE(69312)), 0); }); (void)(i_47519 = (i_47519 + 2.0))) {
if (less(element(n3_47513, (i_47519 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t103638 = l_47514; ({ const Value t103639[] = {listed({element(n3_47513, i_47519), element(n3_47513, (i_47519 + 1.0))})}; invoke(t103638, NM(5), SITE(69313), t103639, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_47514, SITE(69314)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_47515 = ({ const Value t103640 = l_47514; ({ const Value t103641[] = {Value(function(w7237, "", 1, {}, 2))}; invoke(t103640, NM(41), SITE(69315), t103641, uint32_t(1)); }); }); Value b_47516 = ({ const Value t103642 = l_47514; ({ const Value t103643[] = {Value(function(w7238, "", 1, {}, 2))}; invoke(t103642, NM(41), SITE(69316), t103643, uint32_t(1)); }); }); double X_47517 = (num(({ Value t103648 = ({ const Value t103644 = global(NM(39), SITE(69317)); ({ Arr* t103645 = array(1); spread(t103645, a2_47515); const Value t103645r = invoke(t103644, NM(251), SITE(69318), t103645->a, uint32_t(t103645->n)); keep(t103645); t103645r; }); }); add(t103648, ({ const Value t103646 = global(NM(39), SITE(69319)); ({ Arr* t103647 = array(1); spread(t103647, a2_47515); const Value t103647r = invoke(t103646, NM(252), SITE(69320), t103647->a, uint32_t(t103647->n)); keep(t103647); t103647r; }); })); })) / 2.0); double Y_47518 = (num(({ Value t103653 = ({ const Value t103649 = global(NM(39), SITE(69321)); ({ Arr* t103650 = array(1); spread(t103650, b_47516); const Value t103650r = invoke(t103649, NM(251), SITE(69322), t103650->a, uint32_t(t103650->n)); keep(t103650); t103650r; }); }); add(t103653, ({ const Value t103651 = global(NM(39), SITE(69323)); ({ Arr* t103652 = array(1); spread(t103652, b_47516); const Value t103652r = invoke(t103651, NM(252), SITE(69324), t103652->a, uint32_t(t103652->n)); keep(t103652); t103652r; }); })); })) / 2.0);
return listed({Value(X_47517), Value(Y_47518), Value(((num(({ const Value t103654 = global(NM(39), SITE(69325)); ({ Arr* t103655 = array(1); spread(t103655, ({ const Value t103656 = l_47514; ({ const Value t103657[] = {Value(function(w7239, "", 1, {Value(X_47517), Value(Y_47518)}, 2))}; invoke(t103656, NM(41), SITE(69326), t103657, uint32_t(1)); }); })); const Value t103655r = invoke(t103654, NM(252), SITE(69327), t103655->a, uint32_t(t103655->n)); keep(t103655); t103655r; }); })) * 0.9) + 0.012))});
}
// railOff 25679
Value w7246(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47558 = c[0]; Value side7_47559 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t103720[] = {q2_47558, side7_47559}; call(G.paved_796, undefined, t103720, uint32_t(2)); })))));
}
// track 25860
Value w7277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47706 = c[0]; Value z_47707 = c[1]; Value side7_47708 = c[2]; 
Value w_47709 = get(self, NM(32), SITE(69598)); Value q2_47710 = ({ const Value t104008 = w_47709; ({ const Value t104009[] = {X_47706}; invoke(t104008, NM(87), SITE(69599), t104009, uint32_t(1)); }); });
if (truthy(({ const Value t104015 = ({ const Value t104012 = ({ const Value t104010 = self; ({ const Value t104011[] = {X_47706, side7_47708, Value(16.0)}; invoke(t104010, NM(356), SITE(69600), t104011, uint32_t(3)); }); }); truthy(t104012) ? t104012 : Value(less(get(q2_47710, NM(480), SITE(69601)), Value(0.02), 1)); }); truthy(t104015) ? t104015 : ({ const Value t104013 = self; ({ const Value t104014[] = {X_47706, side7_47708}; invoke(t104013, NM(463), SITE(69602), t104014, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t104016(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t104016.next();) { Value d_47713 = t104016.now();
if (truthy(({ const Value t104017 = self; ({ const Value t104018[] = {Value(std::floor(({ Value t104019 = add(X_47706, d_47713); (num(t104019) / G.STEP3_789); }))), side7_47708}; invoke(t104017, NM(171), SITE(69603), t104018, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t104025 = less(side7_47708, Value(0.0), 0); !t104025 ? Value(t104025) : ({ Value t104021; t104021 = lengthOf(({ const Value t104022 = get(self, NM(62), SITE(69604)); const Value t104023 = get(t104022, NM(1321), SITE(69605)); if (t104023.none()) goto L104020; ({ const Value t104024[] = {Value((num(X_47706) - 20.0)), add(X_47706, Value(20.0))}; call(t104023, t104022, t104024, uint32_t(2)); }); }), SITE(69606)); L104020: t104021; }); }))) {
return Value(false);
}
Value was_47711 = ({ const Value t104026 = w_47709; ({ const Value t104027[] = {X_47706}; invoke(t104026, NM(338), SITE(69607), t104027, uint32_t(1)); }); }); double at11_47712 = 45.0;
if ((std::fabs(({ Value t104030 = ({ const Value t104028 = self; ({ const Value t104029[] = {X_47706, Value(53.0), side7_47708}; invoke(t104028, NM(336), SITE(69608), t104029, uint32_t(3)); }); }); (num(t104030) - num(was_47711)); })) > 1.6)) {
return Value(false);
}
{ double e_47714 = 53.0;
for (; less(Value(e_47714), z_47707, 2); (void)(e_47714 = (e_47714 + 5.0))) {
{
Value h4_47715 = ({ const Value t104032 = self; ({ const Value t104033[] = {X_47706, Value(e_47714), side7_47708}; invoke(t104032, NM(336), SITE(69609), t104033, uint32_t(3)); }); });
if (({ double t104035 = std::fabs((num(h4_47715) - num(was_47711))); (t104035 > ((0.24 * ({ double t104034 = e_47714; (t104034 - at11_47712); })) + 0.3)); })) {
return Value(false);
}
(void)(was_47711 = h4_47715);
(void)(at11_47712 = e_47714);
}
} }
return Value(true);
}
// say 33793
Value w7612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48798 = c[0]; Value t108883 = c[1]; if (t108883.undef()) t108883 = Value((-14.0)); Value dB_48799 = t108883; 
(void)({ const Value t108884 = get(self, NM(616), SITE(73455)); ({ const Value t108885[] = {k_48798, dB_48799, self}; invoke(t108884, NM(870), SITE(73456), t108885, uint32_t(3)); }); });
return self;
}
// kindsOf 36592
Value w7888(const Call& c) { Globals& G = *now_; (void)c;     Value i_50106 = c[0]; 
return ({ const Value t111991 = G.kinds2_1034; const Value t111992 = i_50106; Value t111990 = element(t111991, t111992); if (t111990.none()) { t111990 = ({ const Value t111993 = global(NM(2), SITE(75931)); ({ const Value t111994[] = {({ const Value t112000 = ({ const Value t111998 = ({ const Value t111996 = ({ const Value t111995 = element(G.KIND7_1033, i_50106); truthy(t111995) ? t111995 : TX(26); }); ({ const Value t111997[] = {regex(TX(1372), "")}; invoke(t111996, NM(45), SITE(75932), t111997, uint32_t(1)); }); }); ({ const Value t111999[] = {global(NM(476), SITE(75933))}; invoke(t111998, NM(4), SITE(75934), t111999, uint32_t(1)); }); }); ({ const Value t112001[] = {Value(function(w7889, "", 1, {i_50106}, 2))}; invoke(t112000, NM(41), SITE(75935), t112001, uint32_t(1)); }); })}; invoke(t111993, NM(1053), SITE(75936), t111994, uint32_t(1)); }); }); put(t111991, t111992, t111990); } t111990; });
}
// h 43201
Value w8024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_50683 = c[0]; Value i_50684 = c[1]; Value t113129 = c[2]; if (t113129.undef()) t113129 = Value(0.0); Value j_50685 = t113129; 
return ({ const Value t113130[] = {get(self, NM(72), SITE(76637)), add(Value(G.SALT_1147), e_50683), i_50684, j_50685}; call(G.hash_29, undefined, t113130, uint32_t(4)); });
}
// function 43414
Value w8079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_50793 = num(c.fn->held_()[0]); const Value on13_50816 = c.fn->held_()[1]; const Value w_50791 = c.fn->held_()[2]; const Value far6_50803 = c.fn->held_()[3]; const Value near11_50802 = c.fn->held_()[4]; const Value j_50789 = c.fn->held_()[5]; const Value line8_50800 = c.fn->held_()[6]; const double wide4_50883 = num(c.fn->held_()[7]); const Value free4_50801 = c.fn->held_()[8]; const Value N8_50794 = c.fn->held_()[9]; const Value out7_50790 = c.fn->held_()[10];  Value h4_50926 = c[0]; 
double X_50927 = (S03_50793 + ({ Value t113597 = ({ const Value t113596[] = {Value(0.0)}; call(h4_50926, undefined, t113596, uint32_t(1)); }); (num(t113597) * G.CELL7_1145); }));
if (!truthy(({ double t113598 = (X_50927 - 3.0); f8071(Value(t113598), Value((X_50927 + 3.0)), free4_50801, N8_50794); }))) {
return undefined;
}
Value Q_50928 = ({ const Value t113599 = w_50791; ({ const Value t113600[] = {Value(X_50927)}; invoke(t113599, NM(87), SITE(76862), t113600, uint32_t(1)); }); }); double e_50929 = (less(get(Q_50928, NM(480), SITE(76864)), Value(0.5), 1) ? ({ double t113601 = G.LANE_32; (t113601 * (num(get(Q_50928, NM(86), SITE(76863))) - 0.5)); }) : f8063(Value(X_50927), w_50791)); Value p_50930 = Value(array());
double o_50931 = (less(({ const Value t113602[] = {Value(1.0)}; call(h4_50926, undefined, t113602, uint32_t(1)); }), Value(0.7), 0) ? (f8062(Value(X_50927), w_50791) + 0.05) : (G.LANE_32 * 0.5));
double end_50932 = (less(({ const Value t113606[] = {Value(2.0)}; call(h4_50926, undefined, t113606, uint32_t(1)); }), Value(0.5), 0) ? (e_50929 - 0.05) : ({ double t113605 = o_50931; (t113605 + ({ double t113604 = (e_50929 - o_50931); (t113604 * (0.35 + (0.5 * num(({ const Value t113603[] = {Value(3.0)}; call(h4_50926, undefined, t113603, uint32_t(1)); }))))); })); }));
{ double k_50933 = 0.0;
for (; ((k_50933 < 14.0) && (o_50931 < end_50932)); (k_50933 = (k_50933 + 1.0))) {
{
(void)({ const Value t113608 = p_50930; ({ const Value t113609[] = {listed({Value(X_50927), ({ const Value t113610[] = {Value(o_50931), Value((f8063(Value(X_50927), w_50791) - 0.05))}; call(G.min9_1151, undefined, t113610, uint32_t(2)); })})}; invoke(t113608, NM(5), SITE(76865), t113609, uint32_t(1)); }); });
(void)(X_50927 = ({ double t113616 = X_50927; (t113616 + ((num(({ const Value t113611 = self; ({ const Value t113612[] = {Value(200.0), Value(({ double t113613 = (num(j_50789) * 16.0); (t113613 + k_50933); })), ({ const Value t113614[] = {Value((num(({ const Value t113615[] = {Value(4.0)}; call(h4_50926, undefined, t113615, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113614, uint32_t(1)); })}; invoke(t113611, NM(155), SITE(76866), t113612, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_50931 = ({ double t113622 = o_50931; (t113622 + (0.45 + (0.6 * num(({ const Value t113617 = self; ({ const Value t113618[] = {Value(201.0), Value(({ double t113619 = (num(j_50789) * 16.0); (t113619 + k_50933); })), ({ const Value t113620[] = {Value((num(({ const Value t113621[] = {Value(4.0)}; call(h4_50926, undefined, t113621, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113620, uint32_t(1)); })}; invoke(t113617, NM(155), SITE(76867), t113618, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t113623 = p_50930; ({ const Value t113624[] = {listed({Value(X_50927), ({ const Value t113625[] = {Value(o_50931), Value(end_50932), Value((f8063(Value(X_50927), w_50791) - 0.05))}; call(G.min9_1151, undefined, t113625, uint32_t(3)); })})}; invoke(t113623, NM(5), SITE(76868), t113624, uint32_t(1)); }); });
(void)({ double t113627 = (wide4_50883 * (0.8 + (0.5 * num(({ const Value t113626[] = {Value(5.0)}; call(h4_50926, undefined, t113626, uint32_t(1)); }))))); f8060(p_50930, Value(t113627), Value(0.46), made(SHAPE(1379), {Value(1.0)}), out7_50790); });
return undefined;
}
// function 44584
Value w8152(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51414 = c.fn->held_()[0]; const Value ph_51412 = c.fn->held_()[1]; const double cx_51418 = num(c.fn->held_()[2]); const double rx_51419 = num(c.fn->held_()[3]); const Value tilt2_51415 = c.fn->held_()[4]; const Value hi_51420 = c.fn->held_()[5]; const Value lo_51421 = c.fn->held_()[6]; const Value lay2_51416 = c.fn->held_()[7]; const bool cap3_51417 = truthy(c.fn->held_()[8]); const double off3_51422 = num(c.fn->held_()[9]);  Value x_51423 = c[0]; Value y_51424 = c[1]; 
Value m3_51425 = ({ const Value t114362[] = {add(Value((num(x_51423) * 0.13)), s2_51414), Value(({ double t114363 = (num(y_51424) * 0.22); (t114363 + (num(ph_51412) * 0.008)); }))}; call(G.fb_1196, undefined, t114362, uint32_t(2)); }); Value f3_51426 = ({ const Value t114364[] = {add(Value((num(x_51423) * 0.3)), s2_51414), Value(({ double t114365 = (num(y_51424) * 1.5); (t114365 + (num(ph_51412) * 0.01)); }))}; call(G.fb_1196, undefined, t114364, uint32_t(2)); }); Value fine_51427 = ({ const Value t114366[] = {add(Value((num(x_51423) * 0.8)), s2_51414), Value((num(y_51424) * 3.2))}; call(G.fb_1196, undefined, t114366, uint32_t(2)); });
double X_51428 = ((num(x_51423) - cx_51418) / rx_51419); double Y_51429 = ({ double t114368 = ({ double t114367 = (num(y_51424) - 0.42); (t114367 - (num(tilt2_51415) * (num(x_51423) - cx_51418))); }); (t114368 - (0.07 * num(m3_51425))); });
double w1_51430 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_51428), 1.9))), 0.75); double top2_51431 = ({ double t114369 = (num(hi_51420) * w1_51430); (t114369 + (0.012 * num(f3_51426))); }); double low9_51432 = ({ double t114370 = ((-num(lo_51421)) * w1_51430); (t114370 * (0.8 + (0.5 * num(m3_51425)))); }); double step3_51433 = (0.5 + (0.5 * std::sin((({ double t114371 = ((Y_51429 * num(lay2_51416)) * 6.28); (t114371 + (3.0 * num(m3_51425))); }) + ((1.2 * X_51428) * X_51428)))));
double a2_51434 = ({ double t114376 = ({ Value t114374 = ({ const Value t114372[] = {Value(Y_51429), Value(((low9_51432 - 0.075) - (0.05 * num(f3_51426)))), Value(((low9_51432 + 0.11) + (0.06 * step3_51433)))}; call(G.ease_28, undefined, t114372, uint32_t(3)); }); (num(t114374) * (1.0 - num(({ const Value t114373[] = {Value(Y_51429), Value((top2_51431 - 0.035)), Value((top2_51431 + 0.012))}; call(G.ease_28, undefined, t114373, uint32_t(3)); })))); }); (t114376 * num(({ const Value t114375[] = {Value(w1_51430), Value(0.02), Value(0.32)}; call(G.ease_28, undefined, t114375, uint32_t(3)); }))); }); Value t_51435 = ({ const Value t114377[] = {Value(((Y_51429 - low9_51432) / Jmax(0.02, (top2_51431 - low9_51432))))}; call(G.clamp_25, undefined, t114377, uint32_t(1)); }); Value h4_51436 = Value(({ double t114379 = ((0.22 * std::sqrt(num(({ const Value t114378[] = {Value((num(t_51435) * (1.6 - num(t_51435))))}; call(G.clamp_25, undefined, t114378, uint32_t(1)); })))) * w1_51430); (t114379 + ((0.012 * step3_51433) * (1.0 - num(t_51435)))); })); Value o_51437 = Value(({ double t114383 = ({ double t114382 = (0.62 * (1.0 - num(({ const Value t114380[] = {t_51435, Value(0.08), Value(0.72)}; call(G.ease_28, undefined, t114380, uint32_t(3)); })))); (t114382 + ((0.16 * (step3_51433 - 0.5)) * (1.0 - num(({ const Value t114381[] = {t_51435, Value(0.35), Value(0.85)}; call(G.ease_28, undefined, t114381, uint32_t(3)); }))))); }); (t114383 + (0.1 * num(fine_51427))); }));
if (cap3_51417) {
{
double X2_51438 = (((num(x_51423) - cx_51418) - off3_51422) / (rx_51419 * 0.62)); double w2_51439 = Jpow(Jmax(0.0, (1.0 - (X2_51438 * X2_51438))), 0.8); Value t2_51440 = ({ Value t114384 = add(hi_51420, Value((0.11 * w2_51439))); add(t114384, Value((0.01 * num(f3_51426)))); }); double l2_51441 = (num(add(hi_51420, Value(0.012))) - (0.05 * w2_51439)); double e_51442 = (({ double t114389 = ({ Value t114387 = ({ const Value t114385[] = {Value(Y_51429), Value((l2_51441 - 0.03)), Value((l2_51441 + 0.05))}; call(G.ease_28, undefined, t114385, uint32_t(3)); }); (num(t114387) * (1.0 - num(({ const Value t114386[] = {Value(Y_51429), Value((num(t2_51440) - 0.03)), add(t2_51440, Value(0.012))}; call(G.ease_28, undefined, t114386, uint32_t(3)); })))); }); (t114389 * num(({ const Value t114388[] = {Value(w2_51439), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t114388, uint32_t(3)); }))); }) * 0.9);
if ((e_51442 > 0.004)) {
{
(void)(a2_51434 = (1.0 - ((1.0 - a2_51434) * (1.0 - e_51442))));
(void)(h4_51436 = ({ const Value t114390[] = {h4_51436, Value((0.2 + (0.3 * (Y_51429 - l2_51441)))), Value(e_51442)}; call(G.mix_26, undefined, t114390, uint32_t(3)); }));
(void)(o_51437 = ({ const Value t114391[] = {o_51437, Value((0.32 * (1.0 - num(({ const Value t114392[] = {Value(Y_51429), Value(l2_51441), t2_51440}; call(G.ease_28, undefined, t114392, uint32_t(3)); }))))), Value(e_51442)}; call(G.mix_26, undefined, t114391, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1198 = Value(({ double t114393 = a2_51434; (t114393 * (0.96 + (0.1 * num(fine_51427)))); })));
(void)(G.H2_1199 = h4_51436);
(void)(G.O_1200 = ({ const Value t114394[] = {o_51437}; call(G.clamp_25, undefined, t114394, uint32_t(1)); }));
return undefined;
}
// side2 45353
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value v_51817 = c[0]; Value most_51818 = c[1]; 
(void)(v_51817 = Value(Jmin(num(v_51817), num(most_51818))));
for (Walk t114814(G.SIDES_1249); t114814.next();) { Value q2_51819 = t114814.now();
if (less(q2_51819, v_51817, 3)) {
return q2_51819;
}
}
return Value(640.0);
}
// breath 47244
Value w8312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52395 = c[0]; Value x_52396 = c[1]; Value y_52397 = c[2]; Value m3_52398 = c[3]; Value d_52399 = c[4]; Value seed2_52400 = c[5]; Value t117109 = c[6]; if (t117109.undef()) t117109 = Value(1.0); Value big3_52401 = t117109; 
if (less(m3_52398, Value(6.0), 0)) {
return undefined;
}
double T4_52402 = 3.4; double u_52403 = Jmod(num(({ double t117111 = (num(get(K_52395, NM(94), SITE(79117))) / T4_52402); add(Value(t117111), ({ const Value t117110[] = {Value(double(i32(num(seed2_52400)) | i32(0.0))), Value(7.0)}; call(G.hash_29, undefined, t117110, uint32_t(2)); })); })), 1.0); double a2_52404 = ({ double t117116 = ({ double t117114 = ((1.0 - num(({ const Value t117112[] = {get(get(K_52395, NM(91), SITE(79118)), NM(70), SITE(79119)), Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t117112, uint32_t(3)); }))) * 0.95); (t117114 * num(({ const Value t117113[] = {Value(u_52403), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t117113, uint32_t(3)); }))); }); (t117116 * (1.0 - num(({ const Value t117115[] = {Value(u_52403), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t117115, uint32_t(3)); })))); });
if ((a2_52404 < 0.02)) {
return undefined;
}
(void)({ const Value t117117 = get(self, NM(141), SITE(79120)); ({ const Value t117118[] = {get(K_52395, NM(99), SITE(79121)), Value(({ Value t117119 = add(x_52396, Value((((num(d_52399) * (0.12 + (0.9 * u_52403))) * num(m3_52398)) * num(big3_52401)))); (num(t117119) - (((num(get(get(K_52395, NM(91), SITE(79122)), NM(237), SITE(79123))) * 0.05) * u_52403) * num(m3_52398))); })), Value((num(y_52397) - ((0.35 * u_52403) * num(m3_52398)))), Value((((0.12 + (0.55 * u_52403)) * num(m3_52398)) * num(big3_52401))), Value((((0.09 + (0.34 * u_52403)) * num(m3_52398)) * num(big3_52401))), ({ const Value t117120 = K_52395; ({ const Value t117121[] = {get(get(K_52395, NM(190), SITE(79124)), NM(238), SITE(79125)), get(K_52395, NM(992), SITE(79126)), Value(0.85)}; invoke(t117120, NM(189), SITE(79127), t117121, uint32_t(3)); }); }), Value(a2_52404)}; invoke(t117117, NM(59), SITE(79128), t117118, uint32_t(7)); }); });
return undefined;
}
// litter 48379
Value w8403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53410 = c[0]; Value A3_53411 = c[1]; 
const Value t118979 = K_53410; needObject(t118979); Value c2_53412 = get(t118979, NM(99), SITE(80730)); Value css11_53413 = get(t118979, NM(188), SITE(80731)); Value L2_53414 = get(t118979, NM(190), SITE(80732)); Value here3_53415 = get(t118979, NM(91), SITE(80733)); Value f3_53416 = get(t118979, NM(154), SITE(80734)); Value dz_53417 = get(t118979, NM(249), SITE(80735)); Value PX_53418 = get(t118979, NM(260), SITE(80736)); Value PY_53419 = get(t118979, NM(261), SITE(80737)); Value world_53420 = get(t118979, NM(90), SITE(80738)); Value box10_53421 = get(t118979, NM(204), SITE(80739)); Value time_53422 = get(t118979, NM(94), SITE(80740)); Value st4_53423 = ({ const Value t118980[] = {Value(std::fabs(num(get(here3_53415, NM(237), SITE(80741))))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t118980, uint32_t(3)); });
if ((less(st4_53423, Value(0.03), 0) || (less(get(here3_53415, NM(2700), SITE(80742)), Value(0.4), 1) && less(get(here3_53415, NM(856), SITE(80743)), Value(0.5), 1)))) {
return undefined;
}
Value R3_53424 = ({ Value t118981 = get(K_53410, NM(344), SITE(80744)); element(t118981, get(here3_53415, NM(348), SITE(80745))); }); double green4_53425 = (truthy(get(R3_53424, NM(453), SITE(80747))) ? 0.0 : (1.0 - num(get(K_53410, NM(240), SITE(80746))))); double n3_53426 = Jround(({ double t118982 = ((5.0 + (34.0 * num(st4_53423))) * (0.25 + (0.75 * green4_53425))); (t118982 * num(get(self, NM(863), SITE(80748)))); })); Value cols_53427 = (less(get(K_53410, NM(244), SITE(80749)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_53426 < 1.0)) {
return undefined;
}
{ double k_53428 = 0.0;
for (; (k_53428 < 3.0); (k_53428 = (k_53428 + 1.0))) {
{
(void)({ const Value t118984 = c2_53412; invoke(t118984, NM(132), SITE(80750), nullptr, uint32_t(0)); });
{ double i_53429 = k_53428;
for (; (i_53429 < n3_53426); (void)(i_53429 = (i_53429 + 3.0))) {
{
double z_53430 = (18.0 + (60.0 * num(({ const Value t118986[] = {Value(51.0), Value(i_53429)}; call(G.hash_29, undefined, t118986, uint32_t(2)); })))); double m3_53431 = (num(f3_53416) / num(add(Value(z_53430), dz_53417))); double W6_53432 = (((num(get(box10_53421, NM(32), SITE(80751))) * (z_53430 + 26.0)) / num(f3_53416)) + 8.0); double X02_53433 = (num(({ Value t118989 = get(K_53410, NM(81), SITE(80752)); add(t118989, Value((({ Value t118988 = get(box10_53421, NM(0), SITE(80753)); (num(t118988) - num(({ const Value t118987[] = {get(K_53410, NM(81), SITE(80754)), Value(1.0)}; call(PX_53418, undefined, t118987, uint32_t(2)); }))); }) / m3_53431))); })) - 4.0); const Value t118994 = listOf(({ const Value t118990[] = {({ const Value t118991[] = {Value(52.0), Value(i_53429)}; call(G.hash_29, undefined, t118991, uint32_t(2)); }), Value(W6_53432), Value((({ Value t118993 = get(self, NM(1197), SITE(80755)); (num(t118993) * (0.75 + (0.3 * num(({ const Value t118992[] = {Value(53.0), Value(i_53429)}; call(G.hash_29, undefined, t118992, uint32_t(2)); }))))); }) + X02_53433))}; call(G.pass_1293, undefined, t118990, uint32_t(3)); })); Value d_53434 = element(t118994, 0.0); Value j_53435 = element(t118994, 1.0); Value x_53436 = ({ const Value t118995[] = {add(Value(X02_53433), d_53434), Value(z_53430)}; call(PX_53418, undefined, t118995, uint32_t(2)); }); double hop2_53437 = std::fabs(std::sin(({ double t118997 = (num(time_53422) * num(add(Value(1.1), ({ const Value t118996[] = {Value(54.0), Value(i_53429)}; call(G.hash_29, undefined, t118996, uint32_t(2)); })))); (t118997 + i_53429); }))); Value y_53438 = ({ const Value t118998[] = {({ Value t119004 = ({ const Value t118999 = world_53420; ({ const Value t119000[] = {({ Value t119001 = get(K_53410, NM(81), SITE(80756)); add(t119001, Value(((num(x_53436) - num(get(A3_53411, NM(1102), SITE(80757)))) / m3_53431))); })}; invoke(t118999, NM(338), SITE(80758), t119000, uint32_t(1)); }); }); add(t119004, Value((hop2_53437 * (0.4 + ({ double t119003 = (5.5 * num(st4_53423)); (t119003 * num(({ const Value t119002[] = {Value(55.0), Value(i_53429), j_53435}; call(G.hash_29, undefined, t119002, uint32_t(3)); }))); }))))); }), Value(z_53430)}; call(PY_53419, undefined, t118998, uint32_t(2)); }); double q2_53439 = ({ double t119006 = (num(time_53422) * (4.0 + (6.0 * num(({ const Value t119005[] = {Value(56.0), Value(i_53429)}; call(G.hash_29, undefined, t119005, uint32_t(2)); }))))); (t119006 + (i_53429 * 1.7)); }); double r_53440 = Jmax(1.0, (0.13 * m3_53431)); double a2_53441 = (std::cos(q2_53439) * r_53440); double b_53442 = (std::sin((q2_53439 * 1.3)) * r_53440);
if (((z_53430 > 27.4) && (z_53430 < 36.6))) {
continue;
}
(void)({ const Value t119007 = c2_53412; ({ const Value t119008[] = {Value((num(x_53436) - a2_53441)), Value((num(y_53438) - b_53442))}; invoke(t119007, NM(139), SITE(80759), t119008, uint32_t(2)); }); });
(void)({ const Value t119009 = c2_53412; ({ const Value t119010[] = {add(x_53436, Value((b_53442 * 0.4))), Value((num(y_53438) - (a2_53441 * 0.4)))}; invoke(t119009, NM(138), SITE(80760), t119010, uint32_t(2)); }); });
(void)({ const Value t119011 = c2_53412; ({ const Value t119012[] = {add(x_53436, Value(a2_53441)), add(y_53438, Value(b_53442))}; invoke(t119011, NM(138), SITE(80761), t119012, uint32_t(2)); }); });
(void)({ const Value t119013 = c2_53412; ({ const Value t119014[] = {Value((num(x_53436) - (b_53442 * 0.4))), add(y_53438, Value((a2_53441 * 0.4)))}; invoke(t119013, NM(138), SITE(80762), t119014, uint32_t(2)); }); });
(void)({ const Value t119015 = c2_53412; invoke(t119015, NM(137), SITE(80763), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t119019 = ({ const Value t119016[] = {({ const Value t119017 = L2_53414; ({ const Value t119018[] = {element(cols_53427, k_53428)}; invoke(t119017, NM(229), SITE(80764), t119018, uint32_t(1)); }); }), Value(0.9)}; call(css11_53413, undefined, t119016, uint32_t(2)); }); set(c2_53412, NM(49), t119019, SITE(80765)); t119019; });
(void)({ const Value t119020 = c2_53412; invoke(t119020, NM(134), SITE(80766), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fir 49579
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53813 = c[0]; 
Value l_53814 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_53815 = (4.0 + double(i32((num(({ const Value t119812[] = {s2_53813, Value(1.0)}; call(G.hash_29, undefined, t119812, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_53816 = (0.15 + (0.07 * num(({ const Value t119813[] = {s2_53813, Value(2.0)}; call(G.hash_29, undefined, t119813, uint32_t(2)); }))));
{ double i_53817 = 0.0;
for (; (i_53817 < n3_53815); (i_53817 = (i_53817 + 1.0))) {
{
double y_53818 = (0.08 + ((0.92 * i_53817) / n3_53815)); double q2_53819 = ({ double t119816 = (w_53816 * (1.0 - (i_53817 / n3_53815))); (t119816 * (0.9 + (0.25 * num(({ const Value t119815[] = {s2_53813, Value(i_53817), Value(3.0)}; call(G.hash_29, undefined, t119815, uint32_t(3)); }))))); });
(void)({ const Value t119817 = l_53814; ({ const Value t119818[] = {listed({Value((-q2_53819)), Value(y_53818)}), listed({Value(((-q2_53819) * 0.52)), Value((y_53818 + (0.55 / n3_53815)))})}; invoke(t119817, NM(5), SITE(81280), t119818, uint32_t(2)); }); });
}
} }
(void)({ const Value t119819 = l_53814; ({ const Value t119820[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119819, NM(5), SITE(81281), t119820, uint32_t(1)); }); });
{ double i_53820 = (n3_53815 - 1.0);
for (; (i_53820 >= 0.0); (i_53820 = (i_53820 - 1.0))) {
{
double y_53821 = (0.08 + ((0.92 * i_53820) / n3_53815)); double q2_53822 = ({ double t119823 = (w_53816 * (1.0 - (i_53820 / n3_53815))); (t119823 * (0.9 + (0.25 * num(({ const Value t119822[] = {s2_53813, Value(i_53820), Value(4.0)}; call(G.hash_29, undefined, t119822, uint32_t(3)); }))))); });
(void)({ const Value t119824 = l_53814; ({ const Value t119825[] = {listed({Value((q2_53822 * 0.52)), Value((y_53821 + (0.55 / n3_53815)))}), listed({Value(q2_53822), Value(y_53821)})}; invoke(t119824, NM(5), SITE(81282), t119825, uint32_t(2)); }); });
}
} }
(void)({ const Value t119826 = l_53814; ({ const Value t119827[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t119826, NM(5), SITE(81283), t119827, uint32_t(2)); }); });
(void)({ const Value t119828 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_53814, NM(185), t119828, SITE(81284)); t119828; });
return l_53814;
}
// species 55589
Value w8702(const Call& c) { (void)c;     Value r_55055 = c[0]; 
return (less(r_55055, Value(0.16), 0) ? listed({TX(1629), Value(4.0), Value(9.0)}) : (less(r_55055, Value(0.4), 0) ? listed({TX(6587), Value(0.8), Value(1.8)}) : listed({TX(95), Value(0.7), Value(3.4)})));
}
// species 55633
Value w8705(const Call& c) { (void)c;     Value r_55058 = c[0]; Value d_55059 = c[1]; Value H5_55060 = c[2]; 
return (less(H5_55060, Value(1650.0), 1) ? (less(r_55058, Value(0.2), 0) ? listed({TX(1629), Value(6.0), Value(13.0)}) : (less(r_55058, Value(0.4), 0) ? listed({TX(6587), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(3.2)}))) : (less(r_55058, Value(0.5), 0) ? listed({TX(90), Value(10.0), Value(22.0)}) : (less(r_55058, Value(0.7), 0) ? listed({TX(1629), Value(10.0), Value(20.0)}) : listed({TX(95), Value(0.8), Value(3.0)}))));
}
// X 56585
Value f8805(Value a2_55473, Value x_55465, Value m3_55467, Value dir_55469) { 
return add(x_55465, Value(((num(a2_55473) * num(m3_55467)) * num(dir_55469))));
}
Value w8805(const Call& c) { (void)c; const Value x_55465 = c.fn->held_()[0]; const Value m3_55467 = c.fn->held_()[1]; const Value dir_55469 = c.fn->held_()[2]; return Value(f8805(c[0], x_55465, m3_55467, dir_55469)); }
// creosote 56772
Value w8832(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123923[] = {Value(6.0), G.creosote_1586}; call(G.set3_1574, undefined, t123923, uint32_t(2)); });
}
// arch 57644
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value K_55919 = c[0]; Value i_55920 = c[1]; Value T4_55921 = c[2]; 
const Value t124990 = T4_55921; needObject(t124990); Value r_55922 = get(t124990, NM(97), SITE(84347)); const Value t124991 = K_55919; needObject(t124991); Value c2_55923 = get(t124991, NM(99), SITE(84348)); Value L2_55924 = get(t124991, NM(190), SITE(84349)); double m3_55925 = (num(get(T4_55921, NM(191), SITE(84350))) * 1.5); Value P14_55926 = ({ const Value t124992[] = {K_55919, get(T4_55921, NM(76), SITE(84351)), add(get(T4_55921, NM(33), SITE(84352)), Value(2.0)), Value(m3_55925), get(T4_55921, NM(195), SITE(84353)), ({ const Value t124993[] = {K_55919}; call(G.sunSide_1594, undefined, t124993, uint32_t(1)); })}; call(G.pen3_1569, undefined, t124992, uint32_t(6)); }); Value g_55927 = ({ const Value t124994[] = {K_55919}; call(G.dusk_1595, undefined, t124994, uint32_t(1)); });
(void)({ const double t124995 = 0.9; set(c2_55923, NM(135), Value(t124995), SITE(84354)); t124995; });
(void)({ const Value t124996 = c2_55923; invoke(t124996, NM(132), SITE(84355), nullptr, uint32_t(0)); });
Value l_55929 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_55930 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t124997 = l_55929; ({ const Value t124998[] = {Value(function(w8880, "", 2, {c2_55923, P14_55926}, 2))}; invoke(t124997, NM(12), SITE(84356), t124998, uint32_t(1)); }); });
(void)({ const Value t124999 = c2_55923; invoke(t124999, NM(137), SITE(84357), nullptr, uint32_t(0)); });
(void)({ const Value t125000 = q2_55930; ({ const Value t125001[] = {Value(function(w8881, "", 2, {c2_55923, P14_55926}, 2))}; invoke(t125000, NM(12), SITE(84358), t125001, uint32_t(1)); }); });
(void)({ const Value t125002 = c2_55923; invoke(t125002, NM(137), SITE(84359), nullptr, uint32_t(0)); });
(void)({ const Value t125003 = f8879(listed({Value(188.0), Value(104.0), Value(70.0)}), K_55919, i_55920, L2_55924, g_55927); set(c2_55923, NM(49), t125003, SITE(84360)); t125003; });
(void)({ const Value t125004 = c2_55923; ({ const Value t125005[] = {TX(194)}; invoke(t125004, NM(134), SITE(84361), t125005, uint32_t(1)); }); });
(void)({ const Value t125006 = get(T4_55921, NM(195), SITE(84362)); set(c2_55923, NM(131), t125006, SITE(84363)); t125006; });
(void)({ const Value t125007 = c2_55923; invoke(t125007, NM(136), SITE(84364), nullptr, uint32_t(0)); });
(void)({ const Value t125008 = P14_55926; ({ const Value t125009[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t125010 = K_55919; ({ const Value t125011[] = {({ const Value t125012 = get(K_55919, NM(190), SITE(84365)); ({ const Value t125013[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t125012, NM(229), SITE(84366), t125013, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L2_55924, NM(222), SITE(84367)))))))}; invoke(t125010, NM(188), SITE(84368), t125011, uint32_t(2)); }); }), Value(false)}; invoke(t125008, NM(203), SITE(84369), t125009, uint32_t(3)); }); });
(void)({ const Value t125014 = P14_55926; ({ const Value t125015[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t125016 = K_55919; ({ const Value t125017[] = {({ const Value t125018 = get(K_55919, NM(190), SITE(84370)); ({ const Value t125019[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t125018, NM(229), SITE(84371), t125019, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L2_55924, NM(222), SITE(84372)))))))}; invoke(t125016, NM(188), SITE(84373), t125017, uint32_t(2)); }); }), Value(false)}; invoke(t125014, NM(203), SITE(84374), t125015, uint32_t(3)); }); });
(void)({ const Value t125020 = P14_55926; ({ const Value t125021[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t125022 = K_55919; ({ const Value t125023[] = {({ const Value t125024 = get(K_55919, NM(190), SITE(84375)); ({ const Value t125025[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t125024, NM(229), SITE(84376), t125025, uint32_t(1)); }); }), Value(0.6)}; invoke(t125022, NM(188), SITE(84377), t125023, uint32_t(2)); }); }), Value(0.8)}; invoke(t125020, NM(205), SITE(84378), t125021, uint32_t(3)); }); });
(void)({ r_55922; undefined; });
return undefined;
}
// X 57793
Value f8899(double b_56046, Value a2_56034) { 
return add(a2_56034, Value(b_56046));
}
// nosedown 58059
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value K_56257 = c[0]; Value q2_56258 = c[1]; Value T4_56259 = c[2]; 
Value cols_56260 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_56261 = 0.0;
for (; (j_56261 < 7.0); (j_56261 = (j_56261 + 1.0))) {
{
const Value t126013 = listOf(({ const Value t126010 = T4_56259; ({ const Value t126011[] = {({ Value t126012 = get(q2_56258, NM(81), SITE(85087)); add(t126012, Value(((j_56261 - 3.0) * 3.1))); })}; invoke(t126010, NM(6), SITE(85088), t126011, uint32_t(1)); }); })); Value x_56262 = element(t126013, 0.0); Value y_56263 = element(t126013, 1.0); Value P14_56264 = ({ const Value t126014[] = {K_56257, x_56262, y_56263, get(T4_56259, NM(191), SITE(85089)), get(T4_56259, NM(196), SITE(85090))}; call(G.pen3_1569, undefined, t126014, uint32_t(5)); });
(void)({ const Value t126015 = T4_56259; ({ const Value t126016[] = {x_56262, y_56263, Value(0.9)}; invoke(t126015, NM(281), SITE(85091), t126016, uint32_t(3)); }); });
Value l_56265 = ({ const Value t126017 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t126018[] = {Value(function(w8939, "", 1, {}, 2))}; invoke(t126017, NM(41), SITE(85092), t126018, uint32_t(1)); }); });
(void)({ const Value t126019 = P14_56264; ({ const Value t126020[] = {l_56265, ({ const Value t126021 = T4_56259; ({ const Value t126022[] = {element(cols_56260, Jmod(num(({ double t126023 = j_56261; add(Value(t126023), get(q2_56258, NM(78), SITE(85093))); })), 7.0))}; invoke(t126021, NM(134), SITE(85094), t126022, uint32_t(1)); }); })}; invoke(t126019, NM(203), SITE(85095), t126020, uint32_t(2)); }); });
(void)({ const Value t126024 = P14_56264; ({ const Value t126025[] = {({ const Value t126026 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t126027[] = {Value(function(w8940, "", 1, {}, 2))}; invoke(t126026, NM(41), SITE(85096), t126027, uint32_t(1)); }); }), ({ const Value t126028 = T4_56259; ({ const Value t126029[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t126028, NM(134), SITE(85097), t126029, uint32_t(1)); }); })}; invoke(t126024, NM(203), SITE(85098), t126025, uint32_t(2)); }); });
for (Walk t126030(listed({Value(1.0), Value(3.7)})); t126030.next();) { Value b_56270 = t126030.now();
{
(void)({ const Value t126031 = P14_56264; ({ const Value t126032[] = {Value((0.55 + (num(b_56270) * 0.2))), b_56270, Value(0.36), ({ const Value t126033 = T4_56259; ({ const Value t126034[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t126033, NM(134), SITE(85099), t126034, uint32_t(1)); }); }), Value(true)}; invoke(t126031, NM(207), SITE(85100), t126032, uint32_t(5)); }); });
(void)({ const Value t126035 = P14_56264; ({ const Value t126036[] = {Value((0.55 + (num(b_56270) * 0.2))), b_56270, Value(0.17), ({ const Value t126037 = T4_56259; ({ const Value t126038[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t126037, NM(134), SITE(85101), t126038, uint32_t(1)); }); })}; invoke(t126035, NM(207), SITE(85102), t126036, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_56261) & i32(1.0)))) {
(void)({ const Value t126039 = P14_56264; ({ const Value t126040[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t126041 = T4_56259; ({ const Value t126042[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t126041, NM(134), SITE(85103), t126042, uint32_t(1)); }); }), Value(1.5)}; invoke(t126039, NM(205), SITE(85104), t126040, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 58357
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56365 = c[0]; Value i_56366 = c[1]; 
return ({ const Value t126305[] = {q2_56365, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_56366), Value(0.6)}; call(G.mix_26, undefined, t126305, uint32_t(3)); });
}
// has4 58413
Value w8975(const Call& c) { (void)c;     Value K_56446 = c[0]; Value k_56447 = c[1]; 
return ({ const Value t126367 = element(({ Value t126365 = get(K_56446, NM(344), SITE(85276)); element(t126365, get(K_56446, NM(345), SITE(85277))); }), k_56447); truthy(t126367) ? t126367 : element(({ Value t126366 = get(K_56446, NM(344), SITE(85278)); element(t126366, get(K_56446, NM(347), SITE(85279))); }), k_56447); });
}
// set4 58415
Value w8979(const Call& c) { (void)c;     Value n3_56452 = c[0]; Value f3_56453 = c[1]; 
return ({ const Value t126370 = global(NM(126), SITE(85282)); ({ const Value t126371[] = {made(SHAPE(9), {n3_56452}), Value(function(w8980, "", 2, {f3_56453}, 2))}; invoke(t126370, NM(127), SITE(85283), t126371, uint32_t(2)); }); });
}
// BANK4 59774
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56731 = c[0]; Value X_56732 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t126793[] = {sd_56731, Value(1988.0), Value((num(X_56732) / 700.0))}; call(G.noise_30, undefined, t126793, uint32_t(3)); })))));
}
// function 61944
Value w9275(const Call& c) { (void)c;     Value a2_57949 = c[0]; 
return listed({listed({a2_57949, Value(0.3)}), listed({a2_57949, Value(2.2)})});
}
// h4 62024
Value f9285(double j_58008, Value q2_57993, Box* e_57999) { Globals& G = *now_; 
return ({ const Value t130086[] = {get(q2_57993, NM(78), SITE(87550)), e_57999->v, Value((j_58008 + 80.0))}; call(G.hash_29, undefined, t130086, uint32_t(3)); });
}
// function 63162
Value w9410(const Call& c) { (void)c;     const Value t131927 = listOf(c[0]); Value a2_58719 = element(t131927, 0.0); Value b_58720 = element(t131927, 1.0); 
return listed({Value((-num(a2_58719))), b_58720});
}
// warm9 63799
Value w9451(const Call& c) { Globals& G = *now_; (void)c;     Value e_58981 = c[0]; 
return ({ const Value t132649 = ({ const Value t132648[] = {e_58981}; call(G.day9_1779, undefined, t132648, uint32_t(1)); }); !truthy(t132649) ? t132649 : Value(less(get(get(e_58981, NM(91), SITE(89144)), NM(70), SITE(89145)), Value(9.0), 1)); });
}
// species 63962
Value w9457(const Call& c) { (void)c;     Value r_59011 = c[0]; 
return (less(r_59011, Value(0.66), 0) ? listed({TX(1684), Value(0.4), Value(1.1)}) : (less(r_59011, Value(0.84), 0) ? listed({TX(6952), Value(2.0), Value(4.4)}) : listed({TX(95), Value(0.6), Value(2.2)})));
}
// SHORE 67358
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60816 = c[0]; Value X_60817 = c[1]; 
return Value(({ double t137304 = (104.0 + (7.0 * num(({ const Value t137302[] = {sd_60816, Value(620.0), Value((num(X_60817) / 900.0))}; call(G.noise_30, undefined, t137302, uint32_t(3)); })))); (t137304 + (2.5 * num(({ const Value t137303[] = {sd_60816, Value(621.0), Value((num(X_60817) / 170.0))}; call(G.noise_30, undefined, t137303, uint32_t(3)); })))); }));
}
// sheen 67561
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value K_60974 = c[0]; 
const Value t137547 = K_60974; needObject(t137547); Value c2_60975 = get(t137547, NM(99), SITE(92051)); Value L2_60976 = get(t137547, NM(190), SITE(92052)); Value css11_60977 = get(t137547, NM(188), SITE(92053)); Value mixc12_60978 = get(t137547, NM(189), SITE(92054));
if (truthy(get(K_60974, NM(2811), SITE(92055)))) {
return get(K_60974, NM(2811), SITE(92056));
}
double w_60979 = ({ Value t137548 = get(K_60974, NM(264), SITE(92057)); (num(t137548) - num(get(get(K_60974, NM(204), SITE(92058)), NM(0), SITE(92059)))); }); Value o_60980 = (less(get(get(get(K_60974, NM(287), SITE(92068)), NM(222), SITE(92069)), NM(290), SITE(92070)), Value((-0.03)), 1) ? get(get(K_60974, NM(287), SITE(92060)), NM(222), SITE(92061)) : ((less(get(get(get(K_60974, NM(287), SITE(92064)), NM(291), SITE(92065)), NM(290), SITE(92066)), Value(0.0), 1) && less(get(L2_60976, NM(292), SITE(92067)), Value(0.4), 1)) ? get(get(K_60974, NM(287), SITE(92062)), NM(291), SITE(92063)) : null)); Value base9_60981 = ({ const Value t137549[] = {({ const Value t137550[] = {get(L2_60976, NM(238), SITE(92071)), get(L2_60976, NM(38), SITE(92072)), Value(0.3)}; call(mixc12_60978, undefined, t137550, uint32_t(3)); }), ({ const Value t137551 = L2_60976; ({ const Value t137552[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t137551, NM(229), SITE(92073), t137552, uint32_t(1)); }); }), Value(0.16)}; call(mixc12_60978, undefined, t137549, uint32_t(3)); });
double d_60982 = (truthy(o_60980) ? ({ Value t137555 = get(o_60980, NM(293), SITE(92074)); (num(t137555) - (num(({ const Value t137553 = get(K_60974, NM(90), SITE(92075)); ({ const Value t137554[] = {get(K_60974, NM(81), SITE(92076))}; invoke(t137553, NM(384), SITE(92077), t137554, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_60982 = ({ double t137558 = d_60982; (t137558 - ({ double t137557 = G.TAU36_1905; (t137557 * Jround(({ double t137556 = d_60982; (t137556 / G.TAU36_1905); }))); })); }));
if ((std::fabs(d_60982) > 1.2)) {
return ({ const Value t137560 = ({ const Value t137559[] = {base9_60981}; call(css11_60977, undefined, t137559, uint32_t(1)); }); set(K_60974, NM(2811), t137560, SITE(92078)); t137560; });
}
Value x_60983 = ({ Value t137563 = add(get(get(K_60974, NM(204), SITE(92079)), NM(0), SITE(92080)), Value((w_60979 / 2.0))); add(t137563, Value(({ Value t137562 = get(K_60974, NM(154), SITE(92081)); (num(t137562) * std::tan(num(({ const Value t137561[] = {Value(d_60982), Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t137561, uint32_t(3)); })))); }))); }); Value g_60984 = ({ const Value t137564 = c2_60975; ({ const Value t137565[] = {Value((num(x_60983) - 170.0)), Value(0.0), add(x_60983, Value(170.0)), Value(0.0)}; invoke(t137564, NM(225), SITE(92082), t137565, uint32_t(4)); }); }); double a2_60985 = ({ double t137566 = (1.0 - (0.9 * num(get(get(K_60974, NM(91), SITE(92083)), NM(159), SITE(92084))))); (t137566 * (equal(o_60980, get(get(K_60974, NM(287), SITE(92087)), NM(222), SITE(92088))) ? (0.3 + (0.6 * num(get(L2_60976, NM(1280), SITE(92085))))) : (0.4 * num(get(o_60980, NM(180), SITE(92086)))))); }); Value hot3_60986 = (equal(o_60980, get(get(K_60974, NM(287), SITE(92091)), NM(222), SITE(92092))) ? ({ const Value t137567[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L2_60976, NM(280), SITE(92089)), get(L2_60976, NM(1280), SITE(92090))}; call(mixc12_60978, undefined, t137567, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t137568 = g_60984; ({ const Value t137569[] = {Value(0.0), ({ const Value t137570[] = {base9_60981}; call(css11_60977, undefined, t137570, uint32_t(1)); })}; invoke(t137568, NM(226), SITE(92093), t137569, uint32_t(2)); }); });
(void)({ const Value t137571 = g_60984; ({ const Value t137572[] = {Value(0.36), ({ const Value t137573[] = {({ const Value t137574[] = {base9_60981, hot3_60986, Value((a2_60985 * 0.3))}; call(mixc12_60978, undefined, t137574, uint32_t(3)); })}; call(css11_60977, undefined, t137573, uint32_t(1)); })}; invoke(t137571, NM(226), SITE(92094), t137572, uint32_t(2)); }); });
(void)({ const Value t137575 = g_60984; ({ const Value t137576[] = {Value(0.5), ({ const Value t137577[] = {({ const Value t137578[] = {base9_60981, hot3_60986, Value(a2_60985)}; call(mixc12_60978, undefined, t137578, uint32_t(3)); })}; call(css11_60977, undefined, t137577, uint32_t(1)); })}; invoke(t137575, NM(226), SITE(92095), t137576, uint32_t(2)); }); });
(void)({ const Value t137579 = g_60984; ({ const Value t137580[] = {Value(0.64), ({ const Value t137581[] = {({ const Value t137582[] = {base9_60981, hot3_60986, Value((a2_60985 * 0.3))}; call(mixc12_60978, undefined, t137582, uint32_t(3)); })}; call(css11_60977, undefined, t137581, uint32_t(1)); })}; invoke(t137579, NM(226), SITE(92096), t137580, uint32_t(2)); }); });
(void)({ const Value t137583 = g_60984; ({ const Value t137584[] = {Value(1.0), ({ const Value t137585[] = {base9_60981}; call(css11_60977, undefined, t137585, uint32_t(1)); })}; invoke(t137583, NM(226), SITE(92097), t137584, uint32_t(2)); }); });
return ({ const Value t137586 = g_60984; set(K_60974, NM(2811), t137586, SITE(92098)); t137586; });
}
// street2 68259
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_61051 = c[0]; Value i_61052 = c[1]; Value T4_61053 = c[2]; Value w_61054 = c[3]; Value t137699 = c[4]; if (t137699.undef()) t137699 = Value(1.0); Value dir_61055 = t137699; 
Value y_61056 = (truthy(({ const Value t137707 = get(({ const Value t137705 = get(K_61051, NM(90), SITE(92182)); ({ const Value t137706[] = {get(i_61052, NM(81), SITE(92183)), Value(12.0)}; invoke(t137705, NM(6), SITE(92184), t137706, uint32_t(2)); }); }), NM(66), SITE(92185)); !truthy(t137707) ? t137707 : Value(less(get(i_61052, NM(74), SITE(92186)), Value(90.0), 0)); })) ? Value(({ Value t137704 = get(T4_61053, NM(33), SITE(92175)); Jmin(num(t137704), num(({ const Value t137700 = K_61051; ({ const Value t137701[] = {({ const Value t137702 = get(K_61051, NM(90), SITE(92176)); ({ const Value t137703[] = {get(i_61052, NM(81), SITE(92177))}; invoke(t137702, NM(338), SITE(92178), t137703, uint32_t(1)); }); }), get(i_61052, NM(74), SITE(92179))}; invoke(t137700, NM(261), SITE(92180), t137701, uint32_t(2)); }); }))); })) : get(T4_61053, NM(33), SITE(92181))); Value P14_61057 = ({ const Value t137708[] = {K_61051, get(T4_61053, NM(76), SITE(92187)), add(y_61056, Value(1.0)), get(T4_61053, NM(191), SITE(92188)), get(T4_61053, NM(195), SITE(92189)), dir_61055}; call(G.pen4_1916, undefined, t137708, uint32_t(6)); });
if (less(y_61056, Value((num(get(T4_61053, NM(33), SITE(92190))) - 1.0)), 0)) {
(void)({ const Value t137709 = P14_61057; ({ const Value t137710[] = {Value((-num(w_61054))), Value((-7.0)), Value((num(w_61054) * 2.0)), Value(7.05), ({ const Value t137712 = ({ const Value t137711[] = {K_61051}; call(G.near6_1913, undefined, t137711, uint32_t(1)); }); ({ const Value t137713[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t137712, undefined, t137713, uint32_t(1)); }); }), Value(false)}; invoke(t137709, NM(204), SITE(92191), t137710, uint32_t(6)); }); });
}
return P14_61057;
}
// ruins 68470
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value K_61208 = c[0]; Value i_61209 = c[1]; Value T4_61210 = c[2]; 
const Value t138174 = T4_61210; needObject(t138174); Value r_61211 = get(t138174, NM(97), SITE(92494)); double dir_61212 = (less(({ const Value t138175[] = {Value(1.0)}; call(r_61211, undefined, t138175, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61213 = ({ const Value t138176[] = {K_61208, get(T4_61210, NM(76), SITE(92495)), add(get(T4_61210, NM(33), SITE(92496)), Value(1.0)), get(T4_61210, NM(191), SITE(92497)), get(T4_61210, NM(195), SITE(92498)), Value(dir_61212)}; call(G.pen4_1916, undefined, t138176, uint32_t(6)); }); Value st4_61214 = ({ const Value t138177 = T4_61210; ({ const Value t138178[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t138177, NM(197), SITE(92499), t138178, uint32_t(1)); }); }); Value dk_61215 = ({ const Value t138179 = T4_61210; ({ const Value t138180[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t138179, NM(197), SITE(92500), t138180, uint32_t(1)); }); }); Value moss_61216 = ({ const Value t138181 = T4_61210; ({ const Value t138182[] = {listed({Value(92.0), Value(110.0), Value(66.0)})}; invoke(t138181, NM(197), SITE(92501), t138182, uint32_t(1)); }); }); const Value t138183 = K_61208; needObject(t138183); Value c2_61217 = get(t138183, NM(99), SITE(92502));
(void)({ const double t138184 = 0.9; set(c2_61217, NM(135), Value(t138184), SITE(92503)); t138184; });
(void)({ const Value t138185 = P14_61213; ({ const Value t138186[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_61214}; invoke(t138185, NM(203), SITE(92504), t138186, uint32_t(2)); }); });
(void)({ const Value t138187 = P14_61213; ({ const Value t138188[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_61214}; invoke(t138187, NM(203), SITE(92505), t138188, uint32_t(2)); }); });

(void)f9925((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t138189[] = {Value(5.0)}; call(r_61211, undefined, t138189, uint32_t(1)); })))), 40.0, r_61211, P14_61213, st4_61214, K_61208, T4_61210);
(void)f9925(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t138190[] = {Value(6.0)}; call(r_61211, undefined, t138190, uint32_t(1)); })))), 60.0, r_61211, P14_61213, st4_61214, K_61208, T4_61210);
(void)f9925(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t138191[] = {Value(7.0)}; call(r_61211, undefined, t138191, uint32_t(1)); })))), 80.0, r_61211, P14_61213, st4_61214, K_61208, T4_61210);
(void)({ const Value t138192 = P14_61213; ({ const Value t138193[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_61215}; invoke(t138192, NM(204), SITE(92506), t138193, uint32_t(5)); }); });
(void)({ const Value t138194 = P14_61213; ({ const Value t138195[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_61214}; invoke(t138194, NM(203), SITE(92507), t138195, uint32_t(2)); }); });
(void)({ const Value t138196 = c2_61217; invoke(t138196, NM(132), SITE(92508), nullptr, uint32_t(0)); });
for (Walk t138197(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t138197.next();) { const Value t138198 = listOf(t138197.now()); Value a2_61233 = element(t138198, 0.0); Value h4_61234 = element(t138198, 1.0);
{ double e_61235 = 0.0;
for (; (e_61235 < 6.0); (e_61235 = (e_61235 + 1.0))) {
{
Value x_61236 = add(a2_61233, Value(((e_61235 - 2.5) * 0.55)));
(void)({ const Value t138200 = c2_61217; ({ const Value t138201[] = {({ const Value t138202 = P14_61213; ({ const Value t138203[] = {a2_61233}; invoke(t138202, NM(76), SITE(92509), t138203, uint32_t(1)); }); }), ({ const Value t138204 = P14_61213; ({ const Value t138205[] = {add(h4_61234, Value(1.0))}; invoke(t138204, NM(198), SITE(92510), t138205, uint32_t(1)); }); })}; invoke(t138200, NM(139), SITE(92511), t138201, uint32_t(2)); }); });
(void)({ const Value t138206 = c2_61217; ({ const Value t138207[] = {({ const Value t138208 = P14_61213; ({ const Value t138209[] = {add(x_61236, Value(0.3))}; invoke(t138208, NM(76), SITE(92512), t138209, uint32_t(1)); }); }), ({ const Value t138210 = P14_61213; ({ const Value t138211[] = {h4_61234}; invoke(t138210, NM(198), SITE(92513), t138211, uint32_t(1)); }); }), ({ const Value t138212 = P14_61213; ({ const Value t138213[] = {Value((num(x_61236) - 0.4))}; invoke(t138212, NM(76), SITE(92514), t138213, uint32_t(1)); }); }), ({ const Value t138214 = P14_61213; ({ const Value t138215[] = {Value((num(h4_61234) * 0.5))}; invoke(t138214, NM(198), SITE(92515), t138215, uint32_t(1)); }); }), ({ const Value t138216 = P14_61213; ({ const Value t138217[] = {Value(({ double t138218 = (num(x_61236) * 1.0); (t138218 + ((e_61235 - 2.5) * 0.5)); }))}; invoke(t138216, NM(76), SITE(92516), t138217, uint32_t(1)); }); }), ({ const Value t138219 = P14_61213; ({ const Value t138220[] = {Value(0.0)}; invoke(t138219, NM(198), SITE(92517), t138220, uint32_t(1)); }); })}; invoke(t138206, NM(334), SITE(92518), t138207, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t138223 = ({ const Value t138221 = T4_61210; ({ const Value t138222[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t138221, NM(197), SITE(92519), t138222, uint32_t(1)); }); }); set(c2_61217, NM(131), t138223, SITE(92520)); t138223; });
(void)({ const double t138224 = Jmax(1.2, (0.34 * num(get(T4_61210, NM(191), SITE(92521))))); set(c2_61217, NM(135), Value(t138224), SITE(92522)); t138224; });
(void)({ const Value t138225 = c2_61217; invoke(t138225, NM(136), SITE(92523), nullptr, uint32_t(0)); });
(void)({ const double t138226 = 0.9; set(c2_61217, NM(135), Value(t138226), SITE(92524)); t138226; });
for (Walk t138227(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t138227.next();) { const Value t138228 = listOf(t138227.now()); Value a2_61237 = element(t138228, 0.0); Value h4_61238 = element(t138228, 1.0); Value w_61239 = element(t138228, 2.0);
{
(void)({ const Value t138229 = P14_61213; ({ const Value t138230[] = {listed({listed({Value((num(a2_61237) - 1.0)), Value(4.4)}), listed({Value((num(a2_61237) - 0.5)), Value(6.0)}), listed({Value((num(a2_61237) - 2.8)), h4_61238}), listed({Value((num(a2_61237) - 2.0)), h4_61238}), listed({a2_61237, Value(6.8)}), listed({add(a2_61237, Value(1.6)), add(h4_61238, Value(1.4))}), listed({add(a2_61237, Value(2.4)), add(h4_61238, Value(1.2))}), listed({add(a2_61237, Value(0.6)), Value(6.0)}), listed({add(a2_61237, Value(1.0)), Value(4.4)})}), ({ const Value t138231 = T4_61210; ({ const Value t138232[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t138231, NM(197), SITE(92525), t138232, uint32_t(1)); }); }), Value(false)}; invoke(t138229, NM(203), SITE(92526), t138230, uint32_t(3)); }); });
(void)({ const Value t138233 = P14_61213; ({ const Value t138234[] = {({ const Value t138235[] = {({ Value t138236 = get(i_61209, NM(72), SITE(92527)); add(t138236, Value(double(i32(num(a2_61237)) | i32(0.0)))); }), a2_61237, h4_61238, w_61239, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_1930, undefined, t138235, uint32_t(7)); }), ({ const Value t138237 = T4_61210; ({ const Value t138238[] = {listed({Value(70.0), Value(100.0), Value(54.0)})}; invoke(t138237, NM(197), SITE(92528), t138238, uint32_t(1)); }); })}; invoke(t138233, NM(203), SITE(92529), t138234, uint32_t(2)); }); });
(void)({ const Value t138239 = P14_61213; ({ const Value t138240[] = {({ const Value t138241[] = {add(get(i_61209, NM(72), SITE(92530)), Value(9.0)), add(a2_61237, Value(1.4)), add(h4_61238, Value(2.2)), Value((num(w_61239) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_1930, undefined, t138241, uint32_t(7)); }), ({ const Value t138242 = T4_61210; ({ const Value t138243[] = {listed({Value(80.0), Value(112.0), Value(58.0)})}; invoke(t138242, NM(197), SITE(92531), t138243, uint32_t(1)); }); })}; invoke(t138239, NM(203), SITE(92532), t138240, uint32_t(2)); }); });
}
}
(void)({ const Value t138244 = P14_61213; ({ const Value t138245[] = {({ const Value t138246[] = {get(i_61209, NM(72), SITE(92533)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t138246, uint32_t(7)); }), moss_61216, Value(false)}; invoke(t138244, NM(203), SITE(92534), t138245, uint32_t(3)); }); });
(void)({ const Value t138247 = P14_61213; ({ const Value t138248[] = {({ const Value t138249[] = {add(get(i_61209, NM(72), SITE(92535)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t138249, uint32_t(7)); }), moss_61216, Value(false)}; invoke(t138247, NM(203), SITE(92536), t138248, uint32_t(3)); }); });
if (less(({ const Value t138250[] = {Value(8.0)}; call(r_61211, undefined, t138250, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_61240 = 0.0;
for (; (e_61240 < 3.0); (e_61240 = (e_61240 + 1.0))) {
(void)({ const Value t138252 = K_61208; ({ const Value t138253[] = {TX(564), ({ Value t138254 = get(i_61209, NM(81), SITE(92537)); add(t138254, Value((dir_61212 * ((-24.0) + (e_61240 * 1.3))))); }), Value((num(get(i_61209, NM(74), SITE(92538))) - 1.0)), made(SHAPE(1500), {Value((truthy(double(i32(e_61240) & i32(1.0))) ? (-1.0) : 1.0)), TX(7275), ({ Value t138255 = get(K_61208, NM(94), SITE(92539)); add(t138255, Value(e_61240)); })})}; invoke(t138252, NM(914), SITE(92540), t138253, uint32_t(4)); }); });
} }
}
return undefined;
}
// karaoke 68798
Value w9943(const Call& c) { Globals& G = *now_; (void)c;     Value K_61443 = c[0]; Value i_61444 = c[1]; Value T4_61445 = c[2]; 
const Value t138983 = T4_61445; needObject(t138983); Value r_61446 = get(t138983, NM(97), SITE(93011)); Value P14_61447 = ({ const Value t138984[] = {K_61443, i_61444, T4_61445, Value(12.0)}; call(G.street2_1964, undefined, t138984, uint32_t(4)); }); Value mat5_61448 = ({ const Value t138985[] = {K_61443}; call(G.near6_1913, undefined, t138985, uint32_t(1)); }); const Value t138986 = K_61443; needObject(t138986); Value c2_61449 = get(t138986, NM(99), SITE(93012)); Value L2_61450 = get(t138986, NM(190), SITE(93013)); double a0_61451 = (num(get(K_61443, NM(94), SITE(93014))) * 1.4);
(void)({ const double t138987 = 0.9; set(c2_61449, NM(135), Value(t138987), SITE(93015)); t138987; });
(void)({ const Value t138988 = P14_61447; ({ const Value t138989[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t138990[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_61448, undefined, t138990, uint32_t(1)); })}; invoke(t138988, NM(204), SITE(93016), t138989, uint32_t(5)); }); });
{ double y_61452 = 0.0;
for (; (y_61452 < 4.0); (y_61452 = (y_61452 + 1.0))) {
{ double e_61453 = 0.0;
for (; (e_61453 < 5.0); (e_61453 = (e_61453 + 1.0))) {
{
Value q2_61454 = ({ Value t138995 = G.NEON3_1911; element(t138995, ({ Value t138994 = G.COLS3_1912; element(t138994, Jmod((({ double t138993 = e_61453; (t138993 + y_61452); }) + std::floor(a0_61451)), 7.0)); })); });
(void)({ const Value t138996 = P14_61447; ({ const Value t138997[] = {Value(((-6.2) + (e_61453 * 2.6))), Value((3.8 + (y_61452 * 2.7))), Value(2.0), Value(1.8), ({ const Value t138998 = K_61443; ({ const Value t138999[] = {({ const Value t139000 = K_61443; ({ const Value t139001[] = {({ const Value t139002 = L2_61450; ({ const Value t139003[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t139002, NM(229), SITE(93017), t139003, uint32_t(1)); }); }), q2_61454, Value(({ double t139006 = (0.35 + (0.5 * num(({ const Value t139004[] = {Value(e_61453), Value(y_61452), Value(std::floor(a0_61451))}; call(G.hash_29, undefined, t139004, uint32_t(3)); })))); (t139006 * num(({ const Value t139005[] = {get(L2_61450, NM(179), SITE(93018)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t139005, uint32_t(3)); }))); }))}; invoke(t139000, NM(189), SITE(93019), t139001, uint32_t(3)); }); })}; invoke(t138998, NM(188), SITE(93020), t138999, uint32_t(1)); }); }), Value(false)}; invoke(t138996, NM(204), SITE(93021), t138997, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t139007 = P14_61447; ({ const Value t139008[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t139009 = K_61443; ({ const Value t139010[] = {({ const Value t139011 = K_61443; ({ const Value t139012[] = {({ const Value t139013 = L2_61450; ({ const Value t139014[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t139013, NM(229), SITE(93022), t139014, uint32_t(1)); }); }), get(G.NEON3_1911, NM(775), SITE(93023)), Value((0.5 * num(get(L2_61450, NM(179), SITE(93024)))))}; invoke(t139011, NM(189), SITE(93025), t139012, uint32_t(3)); }); })}; invoke(t139009, NM(188), SITE(93026), t139010, uint32_t(1)); }); })}; invoke(t139007, NM(204), SITE(93027), t139008, uint32_t(5)); }); });
(void)({ const Value t139015 = P14_61447; ({ const Value t139016[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t139017[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_61448, undefined, t139017, uint32_t(1)); }), Value(0.9)}; invoke(t139015, NM(205), SITE(93028), t139016, uint32_t(3)); }); });
for (Walk t139018(listed({Value((-1.0)), Value(1.0)})); t139018.next();) { Value d_61455 = t139018.now();
(void)({ const Value t139019 = P14_61447; ({ const Value t139020[] = {Value(((num(d_61455) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t139021 = K_61443; ({ const Value t139022[] = {({ const Value t139023 = K_61443; ({ const Value t139024[] = {({ const Value t139025 = L2_61450; ({ const Value t139026[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t139025, NM(229), SITE(93029), t139026, uint32_t(1)); }); }), G.WARM11_1907, Value((0.6 * num(get(L2_61450, NM(179), SITE(93030)))))}; invoke(t139023, NM(189), SITE(93031), t139024, uint32_t(3)); }); })}; invoke(t139021, NM(188), SITE(93032), t139022, uint32_t(1)); }); })}; invoke(t139019, NM(204), SITE(93033), t139020, uint32_t(5)); }); });
}
(void)({ const Value t139027 = P14_61447; ({ const Value t139028[] = {({ const Value t139029 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t139030[] = {Value(function(w9944, "", 1, {}, 2))}; invoke(t139029, NM(41), SITE(93034), t139030, uint32_t(1)); }); }), ({ const Value t139031[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_61448, undefined, t139031, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_61445, NM(191), SITE(93035))))))}; invoke(t139027, NM(205), SITE(93036), t139028, uint32_t(3)); }); });
(void)({ const Value t139032[] = {K_61443, P14_61447, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_1911, NM(2812), SITE(93037)), Value(1.6)}; call(G.tube4_1918, undefined, t139032, uint32_t(5)); });
(void)({ const Value t139033[] = {K_61443, P14_61447, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_1911, NM(1498), SITE(93038)), Value(1.4)}; call(G.tube4_1918, undefined, t139033, uint32_t(5)); });
(void)({ const Value t139034 = P14_61447; ({ const Value t139035[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t139036[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_61448, undefined, t139036, uint32_t(1)); })}; invoke(t139034, NM(204), SITE(93039), t139035, uint32_t(5)); }); });
(void)({ const Value t139037[] = {K_61443, P14_61447, TX(7276), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_1911, NM(775), SITE(93040)), Value(1.0)}; call(G.neonText2_1919, undefined, t139037, uint32_t(8)); });
(void)({ const Value t139038[] = {K_61443, ({ const Value t139039 = P14_61447; ({ const Value t139040[] = {Value(0.0)}; invoke(t139039, NM(76), SITE(93041), t139040, uint32_t(1)); }); }), ({ const Value t139041 = P14_61447; ({ const Value t139042[] = {Value(9.0)}; invoke(t139041, NM(198), SITE(93042), t139042, uint32_t(1)); }); }), Value((16.0 * num(get(T4_61445, NM(191), SITE(93043))))), get(G.NEON3_1911, NM(2812), SITE(93044)), Value((0.3 * num(get(L2_61450, NM(179), SITE(93045)))))}; call(G.glow2_1917, undefined, t139038, uint32_t(6)); });
{ double e_61457 = 0.0;
for (; (e_61457 < 6.0); (e_61457 = (e_61457 + 1.0))) {
(void)({ const Value t139044 = K_61443; ({ const Value t139045[] = {made(SHAPE(1624), {TX(1143), Value(({ double t139047 = ({ double t139046 = (num(get(i_61444, NM(81), SITE(93046))) - 9.0); (t139046 + (e_61457 * 1.1)); }); (t139047 - ((e_61457 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t139048 = listed({TX(7217), TX(7221), TX(7277), TX(7278), TX(7279), TX(7280)}); element(t139048, e_61457); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_61444, NM(74), SITE(93047))) - 2.0)), (truthy(get(({ const Value t139049 = get(K_61443, NM(90), SITE(93050)); ({ const Value t139050[] = {get(i_61444, NM(81), SITE(93051)), Value(12.0)}; invoke(t139049, NM(6), SITE(93052), t139050, uint32_t(2)); }); }), NM(66), SITE(93053))) ? get(get(K_61443, NM(90), SITE(93048)), NM(338), SITE(93049)) : Value(function(w9945, "", 1, {K_61443, i_61444}, 2)))}; invoke(t139044, NM(1442), SITE(93054), t139045, uint32_t(3)); }); });
} }
(void)({ r_61446; undefined; });
return undefined;
}
// function 68815
Value w9945(const Call& c) { (void)c;   const Value K_61443 = c.fn->held_()[0]; const Value i_61444 = c.fn->held_()[1];  Value X_61458 = c[0]; 
return ({ const Value t139051 = get(K_61443, NM(62), SITE(93055)); ({ const Value t139052[] = {X_61458, Value((num(get(i_61444, NM(74), SITE(93056))) - 2.0))}; invoke(t139051, NM(6), SITE(93057), t139052, uint32_t(2)); }); });
}
// function 69918
Value w10028(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62073 = c.fn->held_()[0];  Value j_62076 = c[0]; 
return listed({Value((num(({ Value t140783 = add(j_62076, Value(0.5)); add(t140783, Value((0.3 * (num(({ const Value t140782[] = {sd_62073, Value(2300.0), j_62076}; call(G.hash_29, undefined, t140782, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t140784[] = {sd_62073, Value(2301.0), j_62076}; call(G.hash_29, undefined, t140784, uint32_t(3)); })))))});
}
// function 70804
Value w10061(const Call& c) { (void)c;   const Value d_62345 = c.fn->held_()[0];  const Value t141605 = listOf(c[0]); Value a2_62347 = element(t141605, 0.0); Value b_62348 = element(t141605, 1.0); 
return listed({Value((num(a2_62347) * num(d_62345))), b_62348});
}
// shadow2 71650
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value K_62949 = c[0]; Value P14_62950 = c[1]; Value l_62951 = c[2]; Value t143340 = c[3]; if (t143340.undef()) t143340 = Value(0.13); Value a2_62952 = t143340; 
if (less(get(get(K_62949, NM(190), SITE(95808)), NM(222), SITE(95809)), Value(0.05), 1)) {
(void)({ const Value t143341 = P14_62950; ({ const Value t143342[] = {({ const Value t143343 = l_62951; ({ const Value t143344[] = {Value(function(w10133, "", 1, {K_62949, P14_62950}, 2))}; invoke(t143343, NM(41), SITE(95810), t143344, uint32_t(1)); }); }), ({ const Value t143345[] = {K_62949, Value((num(a2_62952) * num(get(get(K_62949, NM(190), SITE(95811)), NM(222), SITE(95812)))))}; call(G.shade6_2026, undefined, t143345, uint32_t(2)); }), Value(false)}; invoke(t143341, NM(203), SITE(95813), t143342, uint32_t(3)); }); });
}
return undefined;
}
// side7 72230
Value f10165(double d_63159, Value a2_63153) { 
return ({ const Value t143826 = global(NM(126), SITE(96044)); ({ const Value t143827[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10166, "", 2, {a2_63153, Value(d_63159)}, 2))}; invoke(t143826, NM(127), SITE(96045), t143827, uint32_t(2)); }); });
}
// q2 72374
Value f10183(double k_63279, Value i_63261, Box* y_63268, Box* e_63269) { Globals& G = *now_; 
return ({ const Value t144178[] = {get(i_63261, NM(72), SITE(96242)), Value(((num(y_63268->v) * 20.0) + k_63279)), e_63269->v}; call(G.hash_29, undefined, t144178, uint32_t(3)); });
}
// function 73051
Value w10255(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_63770 = c.fn->held_()[0]; const Value wet6_63771 = c.fn->held_()[1]; const Value most_63772 = c.fn->held_()[2];  Value d_63773 = c[0]; 
return ({ const Value t145670[] = {dry6_63770, wet6_63771, Value((num(({ const Value t145671[] = {d_63773}; call(G.green2_2058, undefined, t145671, uint32_t(1)); })) * num(most_63772)))}; call(G.rgb3_2059, undefined, t145670, uint32_t(3)); });
}
// function 74690
Value w10373(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64086 = c.fn->held_()[0]; const Value sd_64088 = c.fn->held_()[1];  Value i_64089 = c[0]; Value X_64090 = c[1]; Value m3_64091 = c[2]; 
double b_64092 = std::floor((num(i_64089) / 5.0)); double j_64093 = Jmod((Jmod(num(i_64089), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t146296[] = {K_64086, X_64090}; call(G.isTown_2099, undefined, t146296, uint32_t(2)); })) || !truthy(({ const Value t146297[] = {K_64086, add(X_64090, Value(2.2)), Value(2.4)}; call(G.room3_2102, undefined, t146297, uint32_t(3)); }))) || ((j_64093 == 4.0) && less(({ const Value t146298[] = {sd_64088, Value(3341.0), Value(b_64092)}; call(G.hash_29, undefined, t146298, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t146301 = ({ const Value t146299[] = {K_64086, X_64090}; call(G.isTown_2099, undefined, t146299, uint32_t(2)); }); !truthy(t146301) ? t146301 : ({ const Value t146300[] = {K_64086, add(X_64090, Value(2.2)), Value(3.0)}; call(G.room3_2102, undefined, t146300, uint32_t(3)); }); }))) {
(void)({ const Value t146302[] = {K_64086, add(X_64090, Value(2.0)), m3_64091, i_64089}; call(G.tree2_2109, undefined, t146302, uint32_t(4)); });
}
return undefined;
}
}
(void)f2734(K_64086, i_64089, X_64090, m3_64091);
return undefined;
}
// regions7 74837
Value w10389(const Call& c) { (void)c;     Value town2_64188 = c[0]; 
Value people8_64189 = listed({listed({TX(7376), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7377), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7378), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7379), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1072), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7380), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10390, "", 1, {}, 2))})});
Value own8_64190 = ({ Obj* t146607 = object(7); copyInto(t146607, town2_64188); t146607->put(NM(14), Value(2.4)); t146607->put(NM(455), Value(8.5)); t146607->put(NM(437), Value(true)); t146607->put(NM(1520), Value(0.3)); t146607->put(NM(431), listed({Value(900.0), Value(1400.0)})); t146607->put(NM(859), Value(0.1)); Value{t146607}; });
return made(SHAPE(1660), {({ Obj* t146608 = object(5); copyInto(t146608, own8_64190); t146608->put(NM(18), TX(7381)); t146608->put(NM(351), TX(1838)); t146608->put(NM(429), listed({listed({TX(7382), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(7383), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(7384), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(7385), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(829), Value(76.0), Value(80.0), Value(1.0)})})); t146608->put(NM(1140), ({ Arr* t146609 = array(2); spread(t146609, people8_64189); t146609->push(listed({TX(7386), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w10391, "", 1, {}, 2))})); Value{t146609}; })); Value{t146608}; }), ({ Obj* t146610 = object(6); copyInto(t146610, own8_64190); t146610->put(NM(18), TX(7387)); t146610->put(NM(351), TX(7372)); t146610->put(NM(14), Value(1.8)); t146610->put(NM(429), listed({listed({TX(7372), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(7388), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(7385), Value(64.0), Value(68.0), Value(1.0)})})); t146610->put(NM(1140), ({ Arr* t146611 = array(2); spread(t146611, people8_64189); t146611->push(listed({TX(827), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10392, "", 1, {}, 2))})); Value{t146611}; })); Value{t146610}; })});
}
// early 74853
Value w10396(const Call& c) { (void)c;     Value e_64197 = c[0]; 
return Value((less(get(e_64197, NM(179), SITE(97667)), Value(0.75), 0) && less(get(e_64197, NM(289), SITE(97668)), Value(24.0), 0)));
}
// col 76296
Value f10486(Value d_64523, Value css11_64510, Value K_64506, Value L2_64511) { 
return ({ const Value t147169[] = {({ const Value t147170 = K_64506; ({ const Value t147171[] = {({ const Value t147172 = K_64506; ({ const Value t147173[] = {d_64523, ({ const Value t147174 = L2_64511; ({ const Value t147175[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t147174, NM(229), SITE(97951), t147175, uint32_t(1)); }); })}; invoke(t147172, NM(248), SITE(97952), t147173, uint32_t(2)); }); }), get(L2_64511, NM(62), SITE(97953)), Value(0.1)}; invoke(t147170, NM(189), SITE(97954), t147171, uint32_t(3)); }); })}; call(css11_64510, undefined, t147169, uint32_t(1)); });
}
// biglobster 76660
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value K_64789 = c[0]; Value i_64790 = c[1]; Value T4_64791 = c[2]; 
Value P14_64792 = ({ const Value t147903[] = {K_64789, i_64790, T4_64791}; call(G.begin_2153, undefined, t147903, uint32_t(3)); }); Value mat5_64793 = ({ const Value t147904[] = {K_64789}; call(G.near6_1913, undefined, t147904, uint32_t(1)); }); Value red_64794 = ({ const Value t147905[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_64793, undefined, t147905, uint32_t(1)); }); Value dk_64795 = ({ const Value t147906[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_64793, undefined, t147906, uint32_t(1)); }); const Value t147907 = K_64789; needObject(t147907); Value L2_64796 = get(t147907, NM(190), SITE(98393));
(void)({ const Value t147908 = P14_64792; ({ const Value t147909[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t147910[] = {element(G.PASTEL_2146, 2.0)}; call(mat5_64793, undefined, t147910, uint32_t(1)); })}; invoke(t147908, NM(204), SITE(98394), t147909, uint32_t(5)); }); });
(void)({ const Value t147911 = P14_64792; ({ const Value t147912[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t147913[] = {element(G.TIN3_2151, 0.0)}; call(mat5_64793, undefined, t147913, uint32_t(1)); })}; invoke(t147911, NM(203), SITE(98395), t147912, uint32_t(2)); }); });
(void)({ const Value t147914 = P14_64792; ({ const Value t147915[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t147916[] = {K_64789, Value(0.2)}; call(G.pane3_1915, undefined, t147916, uint32_t(2)); })}; invoke(t147914, NM(204), SITE(98396), t147915, uint32_t(5)); }); });
(void)({ const Value t147917 = P14_64792; ({ const Value t147918[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t147919[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_64793, undefined, t147919, uint32_t(1)); })}; invoke(t147917, NM(204), SITE(98397), t147918, uint32_t(5)); }); });
(void)({ const Value t147920 = P14_64792; ({ const Value t147921[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t147922[] = {K_64789, Value(0.6)}; call(G.pane3_1915, undefined, t147922, uint32_t(2)); })}; invoke(t147920, NM(204), SITE(98398), t147921, uint32_t(5)); }); });
(void)({ const Value t147923 = P14_64792; ({ const Value t147924[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t147925[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_64793, undefined, t147925, uint32_t(1)); })}; invoke(t147923, NM(204), SITE(98399), t147924, uint32_t(5)); }); });
(void)({ const Value t147926 = P14_64792; ({ const Value t147927[] = {TX(7477), Value(12.5), Value(3.08), Value(0.5), ({ const Value t147928 = K_64789; ({ const Value t147929[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t147928, NM(188), SITE(98400), t147929, uint32_t(1)); }); })}; invoke(t147926, NM(60), SITE(98401), t147927, uint32_t(5)); }); });
(void)({ const Value t147930 = P14_64792; ({ const Value t147931[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t147932[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_64793, undefined, t147932, uint32_t(1)); })}; invoke(t147930, NM(204), SITE(98402), t147931, uint32_t(5)); }); });
(void)({ const Value t147933 = P14_64792; ({ const Value t147934[] = {({ const Value t147935 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t147936[] = {Value(function(w10514, "", 1, {}, 2))}; invoke(t147935, NM(447), SITE(98403), t147936, uint32_t(1)); }); }), dk_64795, Value(Jmax(1.4, (0.2 * num(get(P14_64792, NM(191), SITE(98404))))))}; invoke(t147933, NM(205), SITE(98405), t147934, uint32_t(3)); }); });
(void)({ const Value t147937 = P14_64792; ({ const Value t147938[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_64794}; invoke(t147937, NM(456), SITE(98406), t147938, uint32_t(2)); }); });
(void)({ const Value t147939 = P14_64792; ({ const Value t147940[] = {({ const Value t147941 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t147942[] = {Value(function(w10515, "", 1, {}, 2))}; invoke(t147941, NM(41), SITE(98407), t147942, uint32_t(1)); }); }), ({ const Value t147943 = K_64789; ({ const Value t147944[] = {G.BLACK13_2144, Value(0.35)}; invoke(t147943, NM(188), SITE(98408), t147944, uint32_t(2)); }); }), Value(1.0)}; invoke(t147939, NM(205), SITE(98409), t147940, uint32_t(3)); }); });
(void)({ const Value t147945 = P14_64792; ({ const Value t147946[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_64794}; invoke(t147945, NM(203), SITE(98410), t147946, uint32_t(2)); }); });
(void)({ const Value t147947 = P14_64792; ({ const Value t147948[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_64794}; invoke(t147947, NM(203), SITE(98411), t147948, uint32_t(2)); }); });
(void)({ const Value t147949 = P14_64792; ({ const Value t147950[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_64795, Value(1.2)}; invoke(t147949, NM(205), SITE(98412), t147950, uint32_t(3)); }); });
(void)({ const Value t147951 = P14_64792; ({ const Value t147952[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_64794}; invoke(t147951, NM(203), SITE(98413), t147952, uint32_t(2)); }); });
(void)({ const Value t147953 = P14_64792; ({ const Value t147954[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t147955 = K_64789; ({ const Value t147956[] = {G.BLACK13_2144, Value(0.3)}; invoke(t147955, NM(188), SITE(98414), t147956, uint32_t(2)); }); }), Value(0.8)}; invoke(t147953, NM(205), SITE(98415), t147954, uint32_t(3)); }); });
(void)({ const Value t147957 = P14_64792; ({ const Value t147958[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t147959 = K_64789; ({ const Value t147960[] = {G.BLACK13_2144}; invoke(t147959, NM(188), SITE(98416), t147960, uint32_t(1)); }); }), Value(false)}; invoke(t147957, NM(207), SITE(98417), t147958, uint32_t(5)); }); });
for (Walk t147961(listed({Value((-13.0)), Value(22.0)})); t147961.next();) { Value x_64799 = t147961.now();
(void)({ double t147963 = double(i32(num(add(get(i_64790, NM(72), SITE(98418)), x_64799))) | i32(0.0)); f2761(K_64789, P14_64792, x_64799, Value(8.4), Value(t147963), ({ const Value t147962[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_64793, undefined, t147962, uint32_t(1)); }), undefined); });
}
(void)({ const Value t147964[] = {K_64789, P14_64792, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM14_2143, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t147964, uint32_t(6)); });
if (less(get(L2_64796, NM(179), SITE(98419)), Value(0.6), 0)) {
(void)({ const Value t147965 = K_64789; ({ const Value t147966[] = {Value((num(get(i_64790, NM(81), SITE(98420))) - 3.0)), Value((num(get(i_64790, NM(74), SITE(98421))) - 2.4)), ({ Obj* t147967 = object(3); copyInto(t147967, ({ const Value t147968 = K_64789; ({ const Value t147969[] = {get(i_64790, NM(72), SITE(98422))}; invoke(t147968, NM(323), SITE(98423), t147969, uint32_t(1)); }); })); t147967->put(NM(10), TX(607)); t147967->put(NM(85), Value(1.0)); Value{t147967}; })}; invoke(t147965, NM(96), SITE(98424), t147966, uint32_t(3)); }); });
}
return undefined;
}
// cabrio 77395
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_65297 = c[0]; Value q2_65298 = c[1]; Value T4_65299 = c[2]; 
Value old2_65300 = ({ const Value t149617 = T4_65299; ({ const Value t149618[] = {Value(1.0)}; invoke(t149617, NM(97), SITE(99436), t149618, uint32_t(1)); }); });
(void)({ const Value t149619[] = {K_65297, made(SHAPE(415), {(less(old2_65300, Value(0.4), 0) ? TX(191) : Value((less(old2_65300, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_65298, NM(81), SITE(99437)), Value(1.0), Value(0.0), Value(5.0), ({ Value t149620 = G.COATS4_2158; element(t149620, double(i32(num(get(q2_65298, NM(78), SITE(99438)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_65298, NM(74), SITE(99439))) - 0.6)), (less(get(q2_65298, NM(74), SITE(99442)), Value(52.0), 0) ? get(get(K_65297, NM(90), SITE(99440)), NM(338), SITE(99441)) : Value(function(w10577, "", 1, {K_65297, q2_65298}, 2)))}; call(G.park_2157, undefined, t149619, uint32_t(4)); });
if (less(({ const Value t149621 = T4_65299; ({ const Value t149622[] = {Value(2.0)}; invoke(t149621, NM(97), SITE(99443), t149622, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t149623 = K_65297; ({ const Value t149624[] = {Value((num(get(q2_65298, NM(81), SITE(99444))) - 3.0)), get(q2_65298, NM(74), SITE(99445)), ({ Obj* t149625 = object(3); copyInto(t149625, ({ const Value t149626 = K_65297; ({ const Value t149627[] = {get(q2_65298, NM(78), SITE(99446))}; invoke(t149626, NM(323), SITE(99447), t149627, uint32_t(1)); }); })); t149625->put(NM(10), TX(607)); t149625->put(NM(85), Value(1.0)); Value{t149625}; })}; invoke(t149623, NM(96), SITE(99448), t149624, uint32_t(3)); }); });
}
return undefined;
}
// tortoise 77630
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_65486 = c[0]; Value q2_65487 = c[1]; Value T4_65488 = c[2]; 
const Value t150190 = listOf(({ const Value t150189[] = {get(K_65486, NM(94), SITE(99835)), Value(0.06), Value(3.0)}; call(G.turn_2186, undefined, t150189, uint32_t(3)); })); Value at11_65489 = element(t150190, 0.0); Value dir_65490 = element(t150190, 1.0);
(void)({ const Value t150191 = K_65486; ({ const Value t150192[] = {TX(1001), add(get(q2_65487, NM(81), SITE(99836)), at11_65489), get(q2_65487, NM(74), SITE(99837)), made(SHAPE(1671), {dir_65490, TX(291), Value(1.7)})}; invoke(t150191, NM(914), SITE(99838), t150192, uint32_t(4)); }); });
return undefined;
}
// function 77712
Value w10617(const Call& c) { (void)c;   const double k_65560 = num(c.fn->held_()[0]);  Value p_65564 = c[0]; 
return ({ const Value t150420 = p_65564; ({ const Value t150421[] = {Value(function(w10618, "", 1, {Value(k_65560)}, 2))}; invoke(t150420, NM(41), SITE(99993), t150421, uint32_t(1)); }); });
}
// function 78138
Value w10642(const Call& c) { (void)c;   const Value K_65646 = c.fn->held_()[0]; const Value i_65648 = c.fn->held_()[1];  Value u_65653 = c[0]; 
return ({ const Value t150701 = get(K_65646, NM(62), SITE(100202)); ({ const Value t150702[] = {add(get(i_65648, NM(81), SITE(100203)), u_65653), get(i_65648, NM(74), SITE(100204))}; invoke(t150701, NM(6), SITE(100205), t150702, uint32_t(2)); }); });
}
// ends2 78168
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value land_65693 = c[0]; Value X_65694 = c[1]; Value end_65695 = c[2]; Value more7_65696 = c[3]; 
for (Walk t150767(get(land_65693, NM(149), SITE(100237))); t150767.next();) { Value i_65697 = t150767.now();
{
double d_65698 = std::fabs((num(X_65694) - num(get(i_65697, NM(81), SITE(100238)))));
if ((less(get(i_65697, NM(74), SITE(100239)), Value(95.0), 0) && (d_65698 < 110.0))) {
(void)(end_65695 = ({ const Value t150768[] = {end_65695, (truthy(({ Value t150772 = G.DOCKS_2229; element(t150772, get(i_65697, NM(140), SITE(100242))); })) ? Value(({ Value t150770 = end_65695; Jmin(num(t150770), num(({ Value t150769 = G.DOCKS_2229; element(t150769, get(i_65697, NM(140), SITE(100240))); }))); })) : (truthy(more7_65696) ? Value(({ Value t150771 = end_65695; Jmax(num(t150771), num(add(get(i_65697, NM(74), SITE(100241)), more7_65696))); })) : end_65695)), Value((1.0 - num(({ const Value t150773[] = {Value(d_65698), Value(46.0), Value(110.0)}; call(G.ease_28, undefined, t150773, uint32_t(3)); }))))}; call(G.mix_26, undefined, t150768, uint32_t(3)); }));
}
}
}
return end_65695;
}
// function 78934
Value w10680(const Call& c) { (void)c;   const double y_65919 = num(c.fn->held_()[0]);  Value x_65920 = c[0]; 
return listed({listed({x_65920, Value(y_65919)}), listed({x_65920, Value((y_65919 + 3.0))})});
}
// function 79131
Value w10697(const Call& c) { (void)c;     Value __66032 = c[0]; Value e_66033 = c[1]; 
return listed({Value(((-36.0) + (num(e_66033) * 9.0))), Value(3.6)});
}
// lockState 81606
Value w10931(const Call& c) { Globals& G = *now_; (void)c;     Value w_67141 = c[0]; Value q2_67142 = c[1]; 
return ({ const Value t154836 = ({ const Value t154834[] = {w_67141, q2_67142}; call(G.stateOf_2329, undefined, t154834, uint32_t(2)); }); truthy(t154836) ? t154836 : ({ const Value t154835[] = {q2_67142}; call(G.fresh2_2328, undefined, t154835, uint32_t(1)); }); });
}
// function 82817
Value w11058(const Call& c) { (void)c;     Value v_67812 = c[0]; 
return Value((num(v_67812) * 0.7));
}
// orchard 82875
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67856 = c[0]; 
for (Walk t156254(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t156254.next();) { Value x_67857 = t156254.now();
(void)({ const Value t156255 = E2_67856; ({ const Value t156256[] = {x_67857, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_67856, NM(78), SITE(103163)))) & i32(1.0)) * 3.0)))}; invoke(t156255, NM(221), SITE(103164), t156256, uint32_t(5)); }); });
}
(void)({ const Value t156257 = get(E2_67856, NM(601), SITE(103165)); ({ const Value t156258[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t156259 = E2_67856; ({ const Value t156260[] = {G.POST_2397}; invoke(t156259, NM(199), SITE(103166), t156260, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_67856, NM(191), SITE(103167))))))}; invoke(t156257, NM(205), SITE(103168), t156258, uint32_t(3)); }); });
if (less(get(E2_67856, NM(891), SITE(103169)), Value(0.3), 1)) {
{
(void)({ const Value t156261 = E2_67856; ({ const Value t156262[] = {Value(1.0), Value(0.95), made(SHAPE(1693), {TX(771), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t156261, NM(877), SITE(103170), t156262, uint32_t(4)); }); });
(void)({ const Value t156263 = E2_67856; ({ const Value t156264[] = {Value(2.0), Value(2.2), made(SHAPE(1695), {TX(900), TX(235), Value((-1.0)), Value(0.0)})}; invoke(t156263, NM(877), SITE(103171), t156264, uint32_t(3)); }); });
}
}
return undefined;
}
// function 83305
Value w11115(const Call& c) { (void)c;   const Value h4_68038 = c.fn->held_()[0]; const Value w_68037 = c.fn->held_()[1];   

return made(SHAPE(1719), {h4_68038, add(TX(504), get(h4_68038, NM(72), SITE(103482))), get(h4_68038, NM(72), SITE(103483)), get(h4_68038, NM(9), SITE(103484)), Value(true), f11116(0.0, h4_68038), f11116(1.0, h4_68038), Value(function(w11118, "ground", 1, {w_68037, h4_68038}, 2)), Value(function(w11119, "roof", 2, {h4_68038, w_68037}, 2)), Value(function(w11120, "top", 1, {h4_68038}, 2)), Value(function(w11121, "may", 2, {h4_68038, w_68037}, 2))});
}
// room 86871
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value i_68790 = c[0]; 
return ({ Obj* t158712 = object(1); copyInto(t158712, ({ Value t158714 = G.ROOM10_2543; element(t158714, ({ const Value t158713[] = {i_68790}; call(G.kindOf4_2539, undefined, t158713, uint32_t(1)); })); })); Value{t158712}; });
}
// function 88674
Value w11459(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69692 = c.fn->held_()[0]; const Value f3_69691 = c.fn->held_()[1];  Value set__69693 = c[0]; Value h4_69694 = c[1]; Value all6_69695 = c[2]; 
(void)(G.POOL3_2673 = all6_69695);
return ({ const Value t160575[] = {n3_69692, f3_69691}; call(set__69693, undefined, t160575, uint32_t(2)); });
}
// whole 89184
Value w11483(const Call& c) { Globals& G = *now_; (void)c;     Value n3_69817 = c[0]; Value f3_69818 = c[1]; Value K_69819 = c[2]; Value P14_69820 = c[3]; Value a2_69821 = c[4]; Value w_69822 = c[5]; Value s2_69823 = c[6]; Value X_69824 = c[7]; Value o_69825 = restArgs(c, 8); 
return ({ const Value t160833[] = {K_69819, glue({n3_69817, s2_69823, TX(102), Value(Jround(num(add(X_69824, a2_69821))))}), ({ const Value t160834 = P14_69820; ({ const Value t160835[] = {Value(0.0)}; invoke(t160834, NM(76), SITE(105839), t160835, uint32_t(1)); }); }), ({ const Value t160836 = P14_69820; ({ const Value t160837[] = {Value(0.0)}; invoke(t160836, NM(198), SITE(105840), t160837, uint32_t(1)); }); }), get(P14_69820, NM(191), SITE(105841)), listed({Value((num(a2_69821) - 5.0)), Value(90.0), add(add(a2_69821, w_69822), Value(5.0)), Value(2.0)}), Value(function(w11484, "", 2, {f3_69818, a2_69821, w_69822, s2_69823, X_69824, o_69825}, 2)), Value(function(w11485, "", 1, {P14_69820}, 2))}; call(G.kept4_1368, undefined, t160833, uint32_t(8)); });
}
// pole 90721
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value K_70154 = c[0]; Value P14_70155 = c[1]; Value a2_70156 = c[2]; Value h4_70157 = c[3]; Value w_70158 = c[4]; Value hh_70159 = c[5]; Value t_70160 = c[6]; Value q2_70161 = c[7]; Value t161302 = c[8]; if (t161302.undef()) t161302 = Value(object()); Value o_70162 = t161302; 
Value f3_70163 = ({ const Value t161303[] = {K_70154}; call(G.near6_1913, undefined, t161303, uint32_t(1)); });
(void)({ const Value t161304 = P14_70155; ({ const Value t161305[] = {listed({listed({listed({a2_70156, Value(0.0)}), listed({a2_70156, h4_70157})})}), ({ const Value t161306[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_70163, undefined, t161306, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_70155, NM(191), SITE(106056))))))}; invoke(t161304, NM(205), SITE(106057), t161305, uint32_t(3)); }); });
(void)({ const Value t161307[] = {K_70154, P14_70155, Value((num(a2_70156) - (num(w_70158) / 2.0))), h4_70157, w_70158, hh_70159, t_70160, q2_70161, o_70162}; call(G.plate2_2645, undefined, t161307, uint32_t(9)); });
return undefined;
}
// quay3 91173
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value K_70207 = c[0]; Value P14_70208 = c[1]; Value w_70209 = c[2]; Value T4_70210 = c[3]; Value s2_70211 = c[4]; 
(void)({ const Value t161430 = P14_70208; ({ const Value t161431[] = {Value((-num(w_70209))), Value((-9.0)), Value((2.0 * num(w_70209))), Value(11.0), ({ const Value t161432 = T4_70210; ({ const Value t161433[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t161432, NM(197), SITE(106113), t161433, uint32_t(1)); }); })}; invoke(t161430, NM(204), SITE(106114), t161431, uint32_t(5)); }); });
(void)({ const Value t161434 = P14_70208; ({ const Value t161435[] = {Value((-num(w_70209))), Value(0.6), Value((2.0 * num(w_70209))), Value(1.6), ({ const Value t161436 = T4_70210; ({ const Value t161437[] = {(equal(s2_70211, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(104.0), Value(130.0), Value(76.0)}))}; invoke(t161436, NM(197), SITE(106115), t161437, uint32_t(1)); }); }), Value(false)}; invoke(t161434, NM(204), SITE(106116), t161435, uint32_t(6)); }); });
if (!equal(s2_70211, ({ 0.0; undefined; }))) {
{
{ double e_70212 = 0.0;
for (; (e_70212 < 14.0); (e_70212 = (e_70212 + 1.0))) {
if ((std::fabs((e_70212 - 6.5)) > 2.4)) {
(void)({ const Value t161439[] = {K_70207, P14_70208, Value(({ double t161441 = ((-num(w_70209)) + 8.0); (t161441 + (({ double t161440 = e_70212; (t161440 * ((2.0 * num(w_70209)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t161442[] = {s2_70211, Value(e_70212)}; call(G.hash_29, undefined, t161442, uint32_t(2)); }))))), TX(2118), Value(Jmod(e_70212, 6.0)), null, Value(1.6)}; call(G.grow2_2680, undefined, t161439, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// function 91576
Value w11568(const Call& c) { (void)c;     Value a2_70344 = c[0]; 
return listed({listed({a2_70344, Value(2.0)}), listed({a2_70344, Value(17.0)})});
}
// squidboats 91937
Value w11603(const Call& c) { Globals& G = *now_; (void)c;     Value K_70618 = c[0]; Value i_70619 = c[1]; Value T4_70620 = c[2]; 
const Value t162660 = K_70618; needObject(t162660); Value L2_70621 = get(t162660, NM(190), SITE(106771)); Value y_70622 = ({ const Value t162661 = K_70618; ({ const Value t162662[] = {Value(0.0), get(i_70619, NM(74), SITE(106772))}; invoke(t162661, NM(261), SITE(106773), t162662, uint32_t(2)); }); }); double n3_70623 = 7.0;
{ double e_70624 = 0.0;
for (; (e_70624 < n3_70623); (e_70624 = (e_70624 + 1.0))) {
{
Value x_70625 = ({ Value t162668 = get(T4_70620, NM(76), SITE(106774)); add(t162668, Value(({ double t162667 = ({ double t162666 = ((e_70624 - (n3_70623 / 2.0)) * 230.0); (t162666 + (170.0 * num(({ const Value t162664 = T4_70620; ({ const Value t162665[] = {Value(e_70624)}; invoke(t162664, NM(97), SITE(106775), t162665, uint32_t(1)); }); })))); }); (t162667 * num(get(T4_70620, NM(191), SITE(106776)))); }))); });
if (less(({ const Value t162669[] = {K_70618}; call(G.eve3_2639, undefined, t162669, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t162673 = get(K_70618, NM(99), SITE(106778)); ({ const Value t162672 = ({ const Value t162670 = T4_70620; ({ const Value t162671[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t162670, NM(197), SITE(106777), t162671, uint32_t(1)); }); }); set(t162673, NM(49), t162672, SITE(106779)); t162672; }); });
(void)({ const Value t162674 = get(K_70618, NM(99), SITE(106780)); ({ const Value t162675[] = {Value((num(x_70625) - 2.6)), Value((num(y_70622) - 1.8)), Value(5.2), Value(1.8)}; invoke(t162674, NM(235), SITE(106781), t162675, uint32_t(4)); }); });
}
}
if (less(({ const Value t162676[] = {K_70618}; call(G.eve3_2639, undefined, t162676, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t162677[] = {K_70618, x_70625, Value((num(y_70622) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t162678[] = {K_70618}; call(G.eve3_2639, undefined, t162678, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t162677, uint32_t(6)); });
(void)({ Value t162683 = get(K_70618, NM(99), SITE(106783)); ({ const Value t162682 = ({ const Value t162679 = K_70618; ({ const Value t162680[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t162681[] = {K_70618}; call(G.eve3_2639, undefined, t162681, uint32_t(1)); })}; invoke(t162679, NM(188), SITE(106782), t162680, uint32_t(2)); }); }); set(t162683, NM(49), t162682, SITE(106784)); t162682; }); });
(void)({ const Value t162684 = get(K_70618, NM(99), SITE(106785)); ({ const Value t162685[] = {Value((num(x_70625) - 2.4)), Value((num(y_70622) - 2.8)), Value(4.8), Value(1.4)}; invoke(t162684, NM(235), SITE(106786), t162685, uint32_t(4)); }); });
(void)({ Value t162690 = get(K_70618, NM(99), SITE(106788)); ({ const Value t162689 = ({ const Value t162686 = K_70618; ({ const Value t162687[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t162688[] = {K_70618}; call(G.eve3_2639, undefined, t162688, uint32_t(1)); }))))}; invoke(t162686, NM(188), SITE(106787), t162687, uint32_t(2)); }); }); set(t162690, NM(49), t162689, SITE(106789)); t162689; }); });
(void)({ const Value t162691 = get(K_70618, NM(99), SITE(106790)); ({ const Value t162692[] = {Value((num(x_70625) - 1.2)), y_70622, Value(2.4), Value(5.0)}; invoke(t162691, NM(235), SITE(106791), t162692, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// footbath 92124
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value K_70743 = c[0]; Value i_70744 = c[1]; Value T4_70745 = c[2]; 
Value P14_70746 = ({ const Value t163106[] = {K_70743, T4_70745}; call(G.at6_2743, undefined, t163106, uint32_t(2)); }); Value f3_70747 = ({ const Value t163107[] = {K_70743}; call(G.near6_1913, undefined, t163107, uint32_t(1)); }); Value s2_70748 = get(i_70744, NM(72), SITE(106993));
(void)({ const Value t163108 = P14_70746; ({ const Value t163109[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t163110[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70747, undefined, t163110, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_70746, NM(191), SITE(106994))))))}; invoke(t163108, NM(205), SITE(106995), t163109, uint32_t(3)); }); });
(void)({ const Value t163111 = P14_70746; ({ const Value t163112[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t163113[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_70747, undefined, t163113, uint32_t(1)); })}; invoke(t163111, NM(204), SITE(106996), t163112, uint32_t(5)); }); });
(void)({ const Value t163114 = P14_70746; ({ const Value t163115[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t163116 = K_70743; ({ const Value t163117[] = {({ const Value t163118 = K_70743; ({ const Value t163119[] = {get(get(K_70743, NM(190), SITE(106997)), NM(238), SITE(106998)), ({ const Value t163120 = get(K_70743, NM(190), SITE(106999)); ({ const Value t163121[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t163120, NM(229), SITE(107000), t163121, uint32_t(1)); }); }), Value(0.5)}; invoke(t163118, NM(189), SITE(107001), t163119, uint32_t(3)); }); })}; invoke(t163116, NM(188), SITE(107002), t163117, uint32_t(1)); }); }), Value(false)}; invoke(t163114, NM(204), SITE(107003), t163115, uint32_t(6)); }); });
(void)({ const Value t163122[] = {K_70743, P14_70746, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t163123[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_70747, undefined, t163123, uint32_t(1)); }), made(SHAPE(519), {Value(0.8)})}; call(G.roof2_2648, undefined, t163122, uint32_t(8)); });
(void)({ const Value t163124[] = {K_70743, P14_70746, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(7851), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(511), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate2_2645, undefined, t163124, uint32_t(9)); });
Value t_70749 = ({ const Value t163125[] = {K_70743}; call(G.hourOf_2628, undefined, t163125, uint32_t(1)); });
if ((less(t_70749, Value(7.0), 1) && less(t_70749, Value(22.0), 0))) {
{
{ double e_70750 = 0.0;
for (; (e_70750 < 4.0); (e_70750 = (e_70750 + 1.0))) {
if (less(({ const Value t163127 = T4_70745; ({ const Value t163128[] = {Value(e_70750)}; invoke(t163127, NM(97), SITE(107004), t163128, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t163129 = K_70743; ({ const Value t163130[] = {Value(({ double t163131 = (num(get(i_70744, NM(81), SITE(107005))) - 2.8); (t163131 + (e_70750 * 1.8)); })), Value((num(get(i_70744, NM(74), SITE(107006))) - 0.2)), ({ Obj* t163132 = object(4); copyInto(t163132, ({ const Value t163133 = K_70743; ({ const Value t163134[] = {add(s2_70748, Value(e_70750))}; invoke(t163133, NM(323), SITE(107007), t163134, uint32_t(1)); }); })); t163132->put(NM(84), TX(847)); t163132->put(NM(85), Value((truthy(double(i32(e_70750) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t163132, (truthy(double(i32(e_70750) & i32(1.0))) ? made(SHAPE(153), {TX(7852), TX(7852)}) : Value(object()))); Value{t163132}; })}; invoke(t163129, NM(96), SITE(107008), t163130, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t163135[] = {K_70743, P14_70746, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_70748}; call(G.steam_2688, undefined, t163135, uint32_t(8)); });
(void)({ const Value t163136[] = {K_70743, P14_70746, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2141), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2652, undefined, t163136, uint32_t(9)); });
return undefined;
}
// deckAt 92346
Value w11640(const Call& c) { (void)c;     Value K_70897 = c[0]; Value X_70898 = c[1]; 
return ({ const Value t163505 = ({ const Value t163502 = ({ Value t163495; t163495 = ({ const Value t163499 = ({ Value t163498 = get(get(get(K_70897, NM(90), SITE(107186)), NM(62), SITE(107187)), NM(365), SITE(107188)); element(t163498, get(({ const Value t163496 = get(K_70897, NM(90), SITE(107189)); ({ const Value t163497[] = {X_70898}; invoke(t163496, NM(6), SITE(107190), t163497, uint32_t(1)); }); }), NM(348), SITE(107191))); }); if (t163499.none()) goto L163494; get(t163499, NM(1152), SITE(107192)); }); L163494: t163495; }); !truthy(t163502) ? t163502 : ({ const Value t163500 = K_70897; ({ const Value t163501[] = {X_70898, Value(30.0)}; invoke(t163500, NM(269), SITE(107193), t163501, uint32_t(2)); }); }); }); !truthy(t163505) ? t163505 : Value(!less(({ const Value t163503 = get(K_70897, NM(90), SITE(107194)); ({ const Value t163504[] = {X_70898}; invoke(t163503, NM(374), SITE(107195), t163504, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// monkwalk 92930
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K_71253 = c[0]; Value q2_71254 = c[1]; Value T4_71255 = c[2]; 
bool still11_71256 = less(({ const Value t164477 = T4_71255; ({ const Value t164478[] = {Value(4.0)}; invoke(t164477, NM(97), SITE(107745), t164478, uint32_t(1)); }); }), Value(0.4), 0); Value one7_71257 = Value(function(w11699, "one7", 3, {K_71253, q2_71254, Value(still11_71256), T4_71255}, 2));
if (still11_71256) { (void)({ Value t164481 = get(q2_71254, NM(81), SITE(107746)); f11699(t164481, Value((less(({ const Value t164479 = T4_71255; ({ const Value t164480[] = {Value(1.0)}; invoke(t164479, NM(97), SITE(107747), t164480, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_71253, q2_71254, still11_71256, T4_71255); });
 } else { (void)({ const Value t164482[] = {K_71253, get(q2_71254, NM(81), SITE(107748)), get(q2_71254, NM(74), SITE(107749)), get(q2_71254, NM(78), SITE(107750)), Value(44.0), Value(0.9), Value(object()), one7_71257}; call(G.goes_2747, undefined, t164482, uint32_t(8)); });
 }
return undefined;
}
// r 93709
Value f11783(Value n3_71789, Value i_71780) { Globals& G = *now_; 
return ({ const Value t166041[] = {get(i_71780, NM(72), SITE(108633)), n3_71789}; call(G.hash_29, undefined, t166041, uint32_t(2)); });
}
// N34 93985
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71860 = c[0]; Value k_71861 = c[1]; Value X_71862 = c[2]; Value a2_71863 = c[3]; Value b_71864 = c[4]; Value c2_71865 = c[5]; 
return Value(({ double t166167 = ({ double t166165 = (num(({ const Value t166163[] = {sd_71860, k_71861, Value((num(X_71862) / num(a2_71863)))}; call(G.noise_30, undefined, t166163, uint32_t(3)); })) * 0.6); (t166165 + (num(({ const Value t166164[] = {sd_71860, add(k_71861, Value(40.0)), Value((num(X_71862) / num(b_71864)))}; call(G.noise_30, undefined, t166164, uint32_t(3)); })) * 0.27)); }); (t166167 + (num(({ const Value t166166[] = {sd_71860, add(k_71861, Value(80.0)), Value((num(X_71862) / num(c2_71865)))}; call(G.noise_30, undefined, t166166, uint32_t(3)); })) * 0.13)); }));
}
// species 94540
Value w11840(const Call& c) { (void)c;     Value r_71982 = c[0]; 
return (less(r_71982, Value(0.4), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : (less(r_71982, Value(0.7), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : listed({TX(7786), Value(7.0), Value(12.0)})));
}
// alps 96275
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72636 = c[0]; 
return (truthy(get(R3_72636, NM(1470), SITE(109524))) ? ({ const Value t167308[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_2942, undefined, t167308, uint32_t(3)); }) : null);
}
// top2 96833
Value f12095(Value o_73166, Value P14_73157) { Globals& G = *now_; 
{ double i_73167 = 0.0;
for (; (i_73167 < 5.0); (i_73167 = (i_73167 + 1.0))) {
if (((less(o_73166, Value((num(element(element(P14_73157, i_73167), 0.0)) - 0.01)), 3) && less(o_73166, add(element(element(P14_73157, (i_73167 + 1.0)), 0.0), Value(0.01)), 2)) && ({ Value t168325 = element(element(P14_73157, (i_73167 + 1.0)), 0.0); less(t168325, element(element(P14_73157, i_73167), 0.0), 1); }))) {
return ({ const Value t168326[] = {element(element(P14_73157, i_73167), 1.0), element(element(P14_73157, (i_73167 + 1.0)), 1.0), Value(({ double t168328 = (num(o_73166) - num(element(element(P14_73157, i_73167), 0.0))); (t168328 / ({ Value t168327 = element(element(P14_73157, (i_73167 + 1.0)), 0.0); (num(t168327) - num(element(element(P14_73157, i_73167), 0.0))); })); }))}; call(G.mix_26, undefined, t168326, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 97035
Value w12142(const Call& c) { (void)c;     Value e_73456 = c[0]; 
return Value(({ Value t168645 = element(e_73456, 1.0); less(t168645, element(e_73456, 0.0), 1); }));
}
// beside3 98429
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value p_74285 = c[0]; Value l_74286 = c[1]; 
double g_74287 = 1000000000.0; double y02_74288 = 1000000000.0; double y12_74289 = (-1000000000.0);
for (Walk t169810(p_74285); t169810.next();) { Value q2_74290 = t169810.now();
{
(void)(y02_74288 = ({ double t169811 = y02_74288; Jmin(t169811, num(element(q2_74290, 1.0))); }));
(void)(y12_74289 = ({ double t169812 = y12_74289; Jmax(t169812, num(element(q2_74290, 1.0))); }));
}
}
{ double e_74291 = 0.0;
for (; (e_74291 < 4.0); (e_74291 = (e_74291 + 1.0))) {
{
Value s2_74292 = ({ const Value t169814[] = {p_74285, ({ const Value t169815[] = {({ const Value t169816[] = {element(l_74286, 1.0), element(l_74286, 3.0), Value((e_74291 / 3.0))}; call(G.mix_26, undefined, t169816, uint32_t(3)); }), Value((y02_74288 + 0.01)), Value((y12_74289 - 0.01))}; call(G.clamp_25, undefined, t169815, uint32_t(3)); })}; call(G.span5_2980, undefined, t169814, uint32_t(2)); });
if (truthy(s2_74292)) {
(void)(g_74287 = ({ double t169824 = g_74287; Jmin(t169824, ({ double t169823 = ({ double t169819 = ({ Value t169817 = element(s2_74292, 0.0); (num(t169817) - num(element(l_74286, 2.0))); }); Jmax(Jmax(0.0, t169819), ({ Value t169818 = element(l_74286, 0.0); (num(t169818) - num(element(s2_74292, 1.0))); })); }); Jhypot(t169823, ({ double t169822 = ({ double t169820 = y02_74288; (t169820 - num(element(l_74286, 3.0))); }); Jmax(Jmax(0.0, t169822), ({ Value t169821 = element(l_74286, 1.0); (num(t169821) - y12_74289); })); })); })); }));
}
}
} }
return Value(g_74287);
}
// function 99175
Value w12354(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_74345 = c.fn->held_()[0]; const Value Q_74344 = c.fn->held_()[1]; const Value dt_74339 = c.fn->held_()[2];  Value i_74352 = c[0]; 
return ({ const Value t169930[] = {element(get(P14_74345, NM(586), SITE(111416)), i_74352), element(get(Q_74344, NM(586), SITE(111417)), i_74352), Value(f12353(11.0, dt_74339))}; call(G.mix5_3030, undefined, t169930, uint32_t(3)); });
}
// row 101118
Value w12573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75586 = c[0]; Value out7_75587 = c[1]; Value solid3_75588 = c[2]; 
Value c2_75589 = get(i_75586, NM(1653), SITE(113772)); Value V3_75590 = Value(array()); double n3_75591 = 5.0; double W6_75592 = 50.0; Value off3_75593 = ({ const Value t172499 = get(i_75586, NM(820), SITE(113773)); truthy(t172499) ? t172499 : Value(11.0); }); Value kw_75594 = ({ const Value t172500 = get(i_75586, NM(1108), SITE(113774)); truthy(t172500) ? t172500 : Value(3.0); }); Value bodies7_75595 = solid3_75588;
Value u_75597 = Value(function(w12575, "u", 1, {c2_75589}, 2)); Value L2_75598 = ({ const Value t172501[] = {Value(120.0)}; construct(G.Heap_3123, t172501, uint32_t(1)); });
if (!truthy(bodies7_75595)) {
{ double j_75601 = 0.0;
for (; (j_75601 < n3_75591); (j_75601 = (j_75601 + 1.0))) {
{
Value a2_75602 = ({ const Value t172503 = self; ({ const Value t172504[] = {({ Value t172505 = get(i_75586, NM(76), SITE(113775)); add(t172505, Value(((W6_75592 * j_75601) / n3_75591))); }), out7_75587}; invoke(t172503, NM(199), SITE(113776), t172504, uint32_t(2)); }); }); Value b_75603 = ({ const Value t172506 = self; ({ const Value t172507[] = {({ Value t172508 = get(i_75586, NM(76), SITE(113777)); add(t172508, Value(((W6_75592 * (j_75601 + 1.0)) / n3_75591))); }), out7_75587}; invoke(t172506, NM(199), SITE(113778), t172507, uint32_t(2)); }); }); double ma_75604 = ((-25.0) + ((W6_75592 * j_75601) / n3_75591)); double mb_75605 = ((-25.0) + ((W6_75592 * (j_75601 + 1.0)) / n3_75591)); double ua_75606 = (less(get(i_75586, NM(77), SITE(113779)), Value(0.0), 0) ? f12575(Value(ma_75604), c2_75589) : f12575(Value((-ma_75604)), c2_75589)); double ub_75607 = (less(get(i_75586, NM(77), SITE(113780)), Value(0.0), 0) ? f12575(Value(mb_75605), c2_75589) : f12575(Value((-mb_75605)), c2_75589));
if (((Jmax(ua_75606, ub_75607) < 0.0) || (Jmin(ua_75606, ub_75607) > 1.0))) {
continue;
}
(void)({ const Value t172509 = V3_75590; ({ Arr* t172510 = array(18); spread(t172510, f12576(a2_75602, get(c2_75589, NM(598), SITE(113781)), out7_75587, i_75586, off3_75593)); t172510->push(Value(ua_75606)); t172510->push(Value(1.0)); spread(t172510, f12576(b_75603, get(c2_75589, NM(598), SITE(113782)), out7_75587, i_75586, off3_75593)); t172510->push(Value(ub_75607)); t172510->push(Value(1.0)); spread(t172510, f12576(b_75603, get(c2_75589, NM(599), SITE(113783)), out7_75587, i_75586, off3_75593)); t172510->push(Value(ub_75607)); t172510->push(Value(0.0)); spread(t172510, f12576(a2_75602, get(c2_75589, NM(598), SITE(113784)), out7_75587, i_75586, off3_75593)); t172510->push(Value(ua_75606)); t172510->push(Value(1.0)); spread(t172510, f12576(b_75603, get(c2_75589, NM(599), SITE(113785)), out7_75587, i_75586, off3_75593)); t172510->push(Value(ub_75607)); t172510->push(Value(0.0)); spread(t172510, f12576(a2_75602, get(c2_75589, NM(599), SITE(113786)), out7_75587, i_75586, off3_75593)); t172510->push(Value(ua_75606)); t172510->push(Value(0.0)); const Value t172510r = invoke(t172509, NM(5), SITE(113787), t172510->a, uint32_t(t172510->n)); keep(t172510); t172510r; }); });
}
} }
}
if (!truthy(bodies7_75595)) {
{
Value sg_75611 = get(i_75586, NM(77), SITE(113788)); Value q2_75612 = ({ const Value t172511 = self; ({ const Value t172512[] = {add(get(i_75586, NM(76), SITE(113789)), Value(25.0)), out7_75587}; invoke(t172511, NM(199), SITE(113790), t172512, uint32_t(2)); }); }); Value g_75613 = ({ const Value t172513[] = {Value((({ Value t172518 = ({ const Value t172514 = get(self, NM(32), SITE(113791)); ({ const Value t172515[] = {add(get(i_75586, NM(76), SITE(113792)), Value(31.0))}; invoke(t172514, NM(338), SITE(113793), t172515, uint32_t(1)); }); }); (num(t172518) - num(({ const Value t172516 = get(self, NM(32), SITE(113794)); ({ const Value t172517[] = {add(get(i_75586, NM(76), SITE(113795)), Value(19.0))}; invoke(t172516, NM(338), SITE(113796), t172517, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t172513, uint32_t(3)); });
(void)({ const Value t172519 = self; ({ const Value t172520[] = {i_75586, Value(function(w12577, "", 2, {i_75586, sg_75611, out7_75587, off3_75593, self}, 2)), Value(25.0), listed({Value((num(get(q2_75612, NM(86), SITE(113797))) * num(g_75613))), Value(((-num(get(q2_75612, NM(99), SITE(113798)))) * num(g_75613)))}), Value(10.0), u_75597}; invoke(t172519, NM(2960), SITE(113799), t172520, uint32_t(6)); }); });
}
}
if (truthy(bodies7_75595)) {
return undefined;
}
if (truthy(lengthOf(V3_75590, SITE(113800)))) {
(void)({ const Value t172524 = ({ const Value t172521 = get(self, NM(278), SITE(113801)); ({ const Value t172522[] = {TX(2248), ({ const Value t172523[] = {V3_75590}; construct(global(NM(485), SITE(113802)), t172523, uint32_t(1)); })}; invoke(t172521, NM(1659), SITE(113803), t172522, uint32_t(2)); }); }); set(i_75586, NM(191), t172524, SITE(113804)); t172524; });
}
for (Walk t172525(({ const Value t172527 = get(c2_75589, NM(310), SITE(113805)); truthy(t172527) ? t172527 : Value(array()); })); t172525.next();) { const Value t172526 = listOf(t172525.now()); Value m3_75618 = element(t172526, 0.0); Value h4_75619 = element(t172526, 1.0); Value q2_75620 = element(t172526, 2.0); Value s2_75621 = element(t172526, 3.0); Value q0_75622 = element(t172526, 4.0);
{
bool face4_75623 = (less(get(i_75586, NM(77), SITE(113806)), Value(0.0), 0) ? less(s2_75621, Value(0.0), 1) : less(s2_75621, Value(0.0), 0)); Value X_75624 = ({ Value t172528 = add(get(i_75586, NM(76), SITE(113807)), Value(25.0)); add(t172528, (less(get(i_75586, NM(77), SITE(113808)), Value(0.0), 0) ? m3_75618 : Value((-num(m3_75618))))); });
if (((!face4_75623 || less(X_75624, get(i_75586, NM(76), SITE(113809)), 0)) || less(X_75624, add(get(i_75586, NM(76), SITE(113810)), Value(50.0)), 1))) {
continue;
}
Value p_75625 = ({ const Value t172529 = self; ({ const Value t172530[] = {X_75624, out7_75587}; invoke(t172529, NM(199), SITE(113811), t172530, uint32_t(2)); }); }); Value o_75626 = f12574(p_75625, i_75586, off3_75593); Value o2_75627 = add(o_75626, Value((num(get(i_75586, NM(77), SITE(113812))) * 10.0))); Value eave_75631 = (less(h4_75619, Value(4.0), 1) ? Value((num(h4_75619) - 0.35)) : h4_75619);
if (less(h4_75619, Value(4.0), 1)) {
{
(void)f12580(Value((-0.5)), Value(2.9), f12579(({ const Value t172531 = q0_75622; truthy(t172531) ? t172531 : q2_75620; }), 0.82), i_75586, L2_75598, o2_75627, o_75626, kw_75594, p_75625, out7_75587);
(void)f12580(Value(2.9), eave_75631, f12579(q2_75620, 0.82), i_75586, L2_75598, o2_75627, o_75626, kw_75594, p_75625, out7_75587);
(void)f12580(eave_75631, h4_75619, f12579(q2_75620, 0.5), i_75586, L2_75598, o2_75627, o_75626, kw_75594, p_75625, out7_75587);
}
} else {
(void)f12580(Value((-0.5)), h4_75619, f12579(q2_75620, 0.82), i_75586, L2_75598, o2_75627, o_75626, kw_75594, p_75625, out7_75587);
}
if (less(h4_75619, Value(5.0), 1)) {
{
Value P14_75639 = ({ const Value t172532 = self; ({ const Value t172533[] = {Value((num(X_75624) - 0.05)), out7_75587}; invoke(t172532, NM(199), SITE(113813), t172533, uint32_t(2)); }); }); Value O2_75640 = f12574(P14_75639, i_75586, off3_75593); Value W22_75641 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_75646 = 1.0;
for (; less(Value(((f3_75646 * 3.0) + 2.4)), h4_75619, 0); (f3_75646 = (f3_75646 + 1.0))) {
for (Walk t172535(listed({Value(2.2), Value(6.2)})); t172535.next();) { Value v_75647 = t172535.now();
if (less(({ const Value t172536[] = {Value(double(i32(num(X_75624)) | i32(0.0))), Value(f3_75646), v_75647}; call(G.hash_29, undefined, t172536, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_75586, NM(77), SITE(113814)), Value(0.0), 0)) { (void)({ const Value t172537 = L2_75598; ({ const Value t172538[] = {({ Value t172539 = add(v_75647, Value(1.3)); f12581(t172539, ((f3_75646 * 3.0) + 0.6), P14_75639, O2_75640, i_75586, out7_75587); }), f12581(v_75647, ((f3_75646 * 3.0) + 0.6), P14_75639, O2_75640, i_75586, out7_75587), f12581(v_75647, ((f3_75646 * 3.0) + 2.0), P14_75639, O2_75640, i_75586, out7_75587), ({ Value t172540 = add(v_75647, Value(1.3)); f12581(t172540, ((f3_75646 * 3.0) + 2.0), P14_75639, O2_75640, i_75586, out7_75587); }), W22_75641, kw_75594}; invoke(t172537, NM(1588), SITE(113815), t172538, uint32_t(6)); }); });
 } else { (void)({ const Value t172541 = L2_75598; ({ const Value t172542[] = {f12581(v_75647, ((f3_75646 * 3.0) + 0.6), P14_75639, O2_75640, i_75586, out7_75587), ({ Value t172543 = add(v_75647, Value(1.3)); f12581(t172543, ((f3_75646 * 3.0) + 0.6), P14_75639, O2_75640, i_75586, out7_75587); }), ({ Value t172544 = add(v_75647, Value(1.3)); f12581(t172544, ((f3_75646 * 3.0) + 2.0), P14_75639, O2_75640, i_75586, out7_75587); }), f12581(v_75647, ((f3_75646 * 3.0) + 2.0), P14_75639, O2_75640, i_75586, out7_75587), W22_75641, kw_75594}; invoke(t172541, NM(1588), SITE(113816), t172542, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L2_75598, NM(86), SITE(113817)))) {
(void)({ const Value t172548 = ({ const Value t172545 = get(self, NM(278), SITE(113818)); ({ const Value t172546[] = {TX(2289), ({ const Value t172547 = L2_75598; invoke(t172547, NM(594), SITE(113819), nullptr, uint32_t(0)); })}; invoke(t172545, NM(1659), SITE(113820), t172546, uint32_t(2)); }); }); set(i_75586, NM(213), t172548, SITE(113821)); t172548; });
}
return undefined;
}
// pt 101145
Value f12581(Value v_75643, double y_75644, Value P14_75639, Value O2_75640, Value i_75586, Value out7_75587) { Globals& G = *now_; 
Value o3_75645 = ({ const Value t172574[] = {P14_75639, add(O2_75640, Value((num(get(i_75586, NM(77), SITE(113851))) * num(v_75643))))}; call(G.bow2_2864, undefined, t172574, uint32_t(2)); });
return listed({({ Value t172575 = get(P14_75639, NM(0), SITE(113852)); add(t172575, Value((num(get(P14_75639, NM(99), SITE(113853))) * num(o3_75645)))); }), Value((({ Value t172576 = get(P14_75639, NM(176), SITE(113854)); (num(t172576) - num(get(out7_75587, NM(33), SITE(113855)))); }) + y_75644)), ({ Value t172577 = get(P14_75639, NM(74), SITE(113856)); add(t172577, Value((num(get(P14_75639, NM(86), SITE(113857))) * num(o3_75645)))); })});
}
// e 102743
Value f12677(Value s2_76061, Value q2_76056) { 
double l_76062 = ({ const double t173589 = ({ double t173588 = ({ Value t173586 = element(s2_76061, 0.0); (num(t173586) - num(element(q2_76056, 0.0))); }); Jhypot(t173588, ({ Value t173587 = element(s2_76061, 1.0); (num(t173587) - num(element(q2_76056, 1.0))); })); }); truthy(t173589) ? t173589 : 1.0; }); double k_76063 = (Jmin(num(element(q2_76056, 2.0)), (l_76062 / 2.0)) / l_76062);
return listed({({ Value t173591 = element(q2_76056, 0.0); add(t173591, Value((({ Value t173590 = element(s2_76061, 0.0); (num(t173590) - num(element(q2_76056, 0.0))); }) * k_76063))); }), ({ Value t173593 = element(q2_76056, 1.0); add(t173593, Value((({ Value t173592 = element(s2_76061, 1.0); (num(t173592) - num(element(q2_76056, 1.0))); }) * k_76063))); })});
}
// function 104648
Value w12822(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76412 = c.fn->held_()[0];   
(void)({ const Value t175560 = P14_76412; ({ const Value t175561[] = {({ const Value t175562[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175562, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175560, NM(154), SITE(115286), t175561, uint32_t(2)); }); });
(void)({ const Value t175563 = P14_76412; ({ const Value t175564[] = {({ const Value t175565[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175565, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175563, NM(192), SITE(115287), t175564, uint32_t(4)); }); });
return undefined;
}
// back 105170
Value w12863(const Call& c) { (void)c;     Value P14_76501 = c[0]; 
(void)f4070(P14_76501, 1.0);
(void)f4060(P14_76501, 104.0, undefined);
return undefined;
}
// vanback 105967
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76653 = c[0]; 
(void)({ const Value t176737 = P14_76653; ({ const Value t176738[] = {({ const Value t176739[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3162, undefined, t176739, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176737, NM(154), SITE(115638), t176738, uint32_t(3)); }); });
(void)({ const Value t176740 = P14_76653; ({ const Value t176741[] = {({ const Value t176742[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3162, undefined, t176742, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t176740, NM(154), SITE(115639), t176741, uint32_t(3)); }); });
(void)({ const Value t176743[] = {P14_76653, ({ const Value t176744[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t176744, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one5_3205, undefined, t176743, uint32_t(5)); });
(void)({ const Value t176745[] = {P14_76653, ({ const Value t176746[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_3164, undefined, t176746, uint32_t(5)); }), Value(function(w12923, "", 0, {P14_76653}, 2))}; call(G.inside7_3169, undefined, t176745, uint32_t(3)); });
(void)({ const Value t176747 = P14_76653; ({ const Value t176748[] = {({ const Value t176749[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3162, undefined, t176749, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176747, NM(156), SITE(115640), t176748, uint32_t(4)); }); });
Value d_76654 = ({ const Value t176750[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_3164, undefined, t176750, uint32_t(5)); });
(void)({ const Value t176751 = P14_76653; ({ const Value t176752[] = {d_76654, TX(1400), Value(0.5)}; invoke(t176751, NM(154), SITE(115641), t176752, uint32_t(3)); }); });
(void)({ const Value t176753 = P14_76653; ({ const Value t176754[] = {d_76654, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176753, NM(192), SITE(115642), t176754, uint32_t(4)); }); });
(void)({ const Value t176755 = P14_76653; ({ const Value t176756[] = {d_76654, Value(0.5), TX(2299), Value(0.6)}; invoke(t176755, NM(156), SITE(115643), t176756, uint32_t(4)); }); });
(void)({ const Value t176757[] = {P14_76653, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8157), Value(false), Value(2.4)}; call(G.lam_5900, undefined, t176757, uint32_t(5)); });
(void)({ const Value t176758 = P14_76653; ({ const Value t176759[] = {({ const Value t176760[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3161, undefined, t176760, uint32_t(3)); }), TX(22)}; invoke(t176758, NM(169), SITE(115644), t176759, uint32_t(2)); }); });
(void)({ const Value t176761[] = {P14_76653, Value(67.0)}; call(G.plate3_5904, undefined, t176761, uint32_t(2)); });
(void)({ const Value t176762 = P14_76653; ({ const Value t176763[] = {TX(1405), ({ const Value t176764[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3162, undefined, t176764, uint32_t(5)); })}; invoke(t176762, NM(217), SITE(115645), t176763, uint32_t(2)); }); });
(void)({ const Value t176765[] = {P14_76653, Value(98.0), Value(238.0)}; call(G.tops_3241, undefined, t176765, uint32_t(3)); });
(void)({ const Value t176766 = P14_76653; ({ const Value t176767[] = {TX(8218), Value(3.0), TX(1551), Value(1.0)}; invoke(t176766, NM(1709), SITE(115646), t176767, uint32_t(4)); }); });
(void)({ const Value t176768 = P14_76653; ({ const Value t176769[] = {TX(8219), Value(0.7), TX(1408), Value(0.5)}; invoke(t176768, NM(1709), SITE(115647), t176769, uint32_t(4)); }); });
return undefined;
}
// rear 107102
Value w12995(const Call& c) { (void)c;     Value P14_76869 = c[0]; 
(void)f4088(P14_76869, 0.0);
return undefined;
}
// function 107757
Value w13063(const Call& c) { (void)c;     Value v_77002 = c[0]; 
return ({ Obj* t178882 = object(2); copyInto(t178882, v_77002); t178882->put(NM(0), Value((-num(get(v_77002, NM(0), SITE(116332)))))); Value{t178882}; });
}
// dash 108071
Value w13078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77085 = c[0]; 
(void)({ const Value t179518 = P14_77085; ({ const Value t179519[] = {({ const Value t179520[] = {TX(8509)}; call(G.s_3291, undefined, t179520, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t179518, NM(154), SITE(116548), t179519, uint32_t(2)); }); });
(void)({ const Value t179521 = P14_77085; ({ const Value t179522[] = {({ const Value t179523[] = {TX(8510)}; call(G.s_3291, undefined, t179523, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t179521, NM(192), SITE(116549), t179522, uint32_t(4)); }); });
(void)({ const Value t179524 = P14_77085; ({ const Value t179525[] = {({ const Value t179526[] = {TX(8511)}; call(G.s_3291, undefined, t179526, uint32_t(1)); }), TX(2336)}; invoke(t179524, NM(154), SITE(116550), t179525, uint32_t(2)); }); });
(void)({ const Value t179527 = P14_77085; ({ const Value t179528[] = {({ const Value t179529[] = {TX(8511)}; call(G.s_3291, undefined, t179529, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t179527, NM(192), SITE(116551), t179528, uint32_t(4)); }); });
(void)({ const Value t179530 = P14_77085; ({ const Value t179531[] = {({ const Value t179532[] = {TX(8512)}; call(G.s_3291, undefined, t179532, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t179530, NM(156), SITE(116552), t179531, uint32_t(4)); }); });
(void)({ const Value t179533 = P14_77085; ({ const Value t179534[] = {({ const Value t179535[] = {TX(8513)}; call(G.s_3291, undefined, t179535, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t179533, NM(156), SITE(116553), t179534, uint32_t(4)); }); });
(void)({ const Value t179536 = P14_77085; ({ const Value t179537[] = {({ const Value t179538[] = {TX(8514)}; call(G.s_3291, undefined, t179538, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t179536, NM(154), SITE(116554), t179537, uint32_t(2)); }); });
(void)({ const Value t179539 = P14_77085; ({ const Value t179540[] = {({ const Value t179541[] = {TX(8515)}; call(G.s_3291, undefined, t179541, uint32_t(1)); }), TX(1408)}; invoke(t179539, NM(154), SITE(116555), t179540, uint32_t(2)); }); });
{ double y_77087 = (-23.4);
for (; (y_77087 > (-36.0)); (void)(y_77087 = (y_77087 - 2.1))) {
(void)({ const Value t179543 = P14_77085; ({ const Value t179544[] = {glue({TX(8516), Value(y_77087), TX(2296), Value((45.0 + (((-23.0) - y_77087) * 0.24))), TX(25), Value((y_77087 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t179543, NM(156), SITE(116556), t179544, uint32_t(4)); }); });
} }
(void)({ const Value t179545 = P14_77085; ({ const Value t179546[] = {({ const Value t179547[] = {TX(8517)}; call(G.s_3291, undefined, t179547, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t179545, NM(154), SITE(116557), t179546, uint32_t(2)); }); });
(void)({ const Value t179548 = P14_77085; ({ const Value t179549[] = {({ const Value t179550[] = {TX(8518)}; call(G.s_3291, undefined, t179550, uint32_t(1)); }), TX(1408)}; invoke(t179548, NM(154), SITE(116558), t179549, uint32_t(2)); }); });
{ double q2_77088 = 0.0;
for (; (q2_77088 < 4.0); (q2_77088 = (q2_77088 + 1.0))) {
(void)({ const Value t179552 = P14_77085; ({ const Value t179553[] = {glue({TX(2295), Value((69.8 - (q2_77088 * 0.7))), TX(25), Value(((-40.0) - (q2_77088 * 1.9))), TX(2296), Value((76.0 - (q2_77088 * 1.5))), TX(25), Value(((-40.4) - (q2_77088 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t179552, NM(156), SITE(116559), t179553, uint32_t(4)); }); });
} }
(void)({ const Value t179554 = P14_77085; ({ const Value t179555[] = {({ const Value t179556[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3294, undefined, t179556, uint32_t(3)); }), TX(1408)}; invoke(t179554, NM(154), SITE(116560), t179555, uint32_t(2)); }); });
(void)({ const Value t179557 = P14_77085; ({ const Value t179558[] = {({ const Value t179559[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3294, undefined, t179559, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t179557, NM(156), SITE(116561), t179558, uint32_t(4)); }); });
(void)({ const Value t179560 = P14_77085; ({ const Value t179561[] = {({ const Value t179562[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3294, undefined, t179562, uint32_t(3)); }), TX(1408)}; invoke(t179560, NM(154), SITE(116562), t179561, uint32_t(2)); }); });
Value H5_77086 = ({ const Value t179563[] = {TX(8519)}; call(G.m_3292, undefined, t179563, uint32_t(1)); });
(void)({ const Value t179564 = P14_77085; ({ const Value t179565[] = {H5_77086, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t179564, NM(154), SITE(116563), t179565, uint32_t(2)); }); });
(void)({ const Value t179566 = P14_77085; ({ const Value t179567[] = {({ const Value t179568[] = {TX(8520)}; call(G.s_3291, undefined, t179568, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t179566, NM(156), SITE(116564), t179567, uint32_t(4)); }); });
(void)({ const Value t179569 = P14_77085; ({ const Value t179570[] = {({ const Value t179571[] = {TX(8521)}; call(G.s_3291, undefined, t179571, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t179569, NM(1709), SITE(116565), t179570, uint32_t(4)); }); });
(void)({ const Value t179572 = P14_77085; ({ const Value t179573[] = {({ const Value t179574[] = {TX(8522)}; call(G.s_3291, undefined, t179574, uint32_t(1)); }), TX(1408)}; invoke(t179572, NM(169), SITE(116566), t179573, uint32_t(2)); }); });
(void)({ const Value t179575 = P14_77085; ({ const Value t179576[] = {({ const Value t179577[] = {TX(8523)}; call(G.s_3291, undefined, t179577, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t179575, NM(169), SITE(116567), t179576, uint32_t(2)); }); });
(void)({ const Value t179578 = P14_77085; ({ const Value t179579[] = {({ const Value t179580[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3294, undefined, t179580, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t179578, NM(154), SITE(116568), t179579, uint32_t(2)); }); });
(void)({ const Value t179581 = P14_77085; ({ const Value t179582[] = {({ const Value t179583[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3294, undefined, t179583, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t179581, NM(156), SITE(116569), t179582, uint32_t(4)); }); });
(void)({ const Value t179584 = P14_77085; ({ const Value t179585[] = {({ const Value t179586[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3294, undefined, t179586, uint32_t(3)); }), TX(1408)}; invoke(t179584, NM(154), SITE(116570), t179585, uint32_t(2)); }); });
(void)({ const Value t179587 = P14_77085; ({ const Value t179588[] = {({ const Value t179589[] = {TX(8524)}; call(G.s_3291, undefined, t179589, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t179587, NM(154), SITE(116571), t179588, uint32_t(2)); }); });
(void)({ const Value t179590 = P14_77085; ({ const Value t179591[] = {({ const Value t179592[] = {TX(8525)}; call(G.s_3291, undefined, t179592, uint32_t(1)); }), TX(1408)}; invoke(t179590, NM(154), SITE(116572), t179591, uint32_t(2)); }); });
{ double y_77089 = (-27.0);
for (; (y_77089 > (-36.6)); (void)(y_77089 = (y_77089 - 2.1))) {
(void)({ const Value t179594 = P14_77085; ({ const Value t179595[] = {glue({TX(8526), Value(y_77089), TX(8527), Value((y_77089 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t179594, NM(156), SITE(116573), t179595, uint32_t(4)); }); });
} }
(void)({ const Value t179596 = P14_77085; ({ const Value t179597[] = {({ const Value t179598[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box4_3295, undefined, t179598, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t179596, NM(154), SITE(116574), t179597, uint32_t(2)); }); });
(void)({ const Value t179599 = P14_77085; ({ const Value t179600[] = {({ const Value t179601[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box4_3295, undefined, t179601, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t179599, NM(156), SITE(116575), t179600, uint32_t(4)); }); });
for (Walk t179602(listed({Value((-42.6)), Value((-33.6))})); t179602.next();) { Value x_77090 = t179602.now();
{
(void)({ const Value t179603 = P14_77085; ({ const Value t179604[] = {({ const Value t179605[] = {x_77090, Value((-47.0)), Value(3.0)}; call(G.ring3_3294, undefined, t179605, uint32_t(3)); }), TX(1408)}; invoke(t179603, NM(154), SITE(116576), t179604, uint32_t(2)); }); });
(void)({ const Value t179606 = P14_77085; ({ const Value t179607[] = {({ const Value t179608[] = {x_77090, Value((-47.0)), Value(3.0)}; call(G.ring3_3294, undefined, t179608, uint32_t(3)); }), Value(0.45), TX(2336), Value(0.7)}; invoke(t179606, NM(156), SITE(116577), t179607, uint32_t(4)); }); });
}
}
(void)({ const Value t179609 = P14_77085; ({ const Value t179610[] = {({ const Value t179611[] = {TX(8528)}; call(G.s_3291, undefined, t179611, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t179609, NM(154), SITE(116578), t179610, uint32_t(2)); }); });
(void)({ const Value t179612 = P14_77085; ({ const Value t179613[] = {({ const Value t179614[] = {TX(8529)}; call(G.s_3291, undefined, t179614, uint32_t(1)); }), TX(1408)}; invoke(t179612, NM(154), SITE(116579), t179613, uint32_t(2)); }); });
(void)({ const Value t179615 = P14_77085; ({ const Value t179616[] = {({ const Value t179617[] = {TX(8530)}; call(G.s_3291, undefined, t179617, uint32_t(1)); }), TX(1408)}; invoke(t179615, NM(154), SITE(116580), t179616, uint32_t(2)); }); });
(void)({ const Value t179618 = P14_77085; ({ const Value t179619[] = {({ const Value t179620[] = {TX(8531)}; call(G.s_3291, undefined, t179620, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t179618, NM(154), SITE(116581), t179619, uint32_t(2)); }); });
return undefined;
}
// front 108183
Value w13081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77101 = c[0]; 
Value B8_77102 = ({ const Value t179774[] = {G.S62_3300, TX(8568)}; call(G.hull4_3293, undefined, t179774, uint32_t(2)); });
(void)({ const Value t179775 = P14_77101; ({ const Value t179776[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t179775, NM(513), SITE(116636), t179776, uint32_t(3)); }); });
(void)({ const Value t179777 = P14_77101; ({ const Value t179778[] = {({ const Value t179779[] = {TX(8569)}; call(G.m_3292, undefined, t179779, uint32_t(1)); }), TX(1408)}; invoke(t179777, NM(154), SITE(116637), t179778, uint32_t(2)); }); });
(void)({ const Value t179780 = P14_77101; ({ const Value t179781[] = {B8_77102}; invoke(t179780, NM(154), SITE(116638), t179781, uint32_t(1)); }); });
(void)({ const Value t179782[] = {P14_77101, B8_77102, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3296, undefined, t179782, uint32_t(6)); });
(void)({ const Value t179783 = P14_77101; ({ const Value t179784[] = {({ const Value t179785[] = {TX(8570)}; call(G.m_3292, undefined, t179785, uint32_t(1)); }), TX(1408)}; invoke(t179783, NM(154), SITE(116639), t179784, uint32_t(2)); }); });
(void)({ const Value t179786 = P14_77101; ({ const Value t179787[] = {({ const Value t179788[] = {TX(8571)}; call(G.m_3292, undefined, t179788, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t179786, NM(192), SITE(116640), t179787, uint32_t(4)); }); });
(void)({ const Value t179789 = P14_77101; ({ const Value t179790[] = {({ const Value t179791[] = {TX(8572)}; call(G.s_3291, undefined, t179791, uint32_t(1)); }), Value(0.8), TX(1339), Value(0.55)}; invoke(t179789, NM(1709), SITE(116641), t179790, uint32_t(4)); }); });
(void)({ const Value t179792 = P14_77101; ({ const Value t179793[] = {({ const Value t179794[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box4_3295, undefined, t179794, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t179792, NM(154), SITE(116642), t179793, uint32_t(3)); }); });
(void)({ const Value t179795 = P14_77101; ({ const Value t179796[] = {({ const Value t179797[] = {TX(8573)}; call(G.s_3291, undefined, t179797, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.9)}; invoke(t179795, NM(156), SITE(116643), t179796, uint32_t(4)); }); });
Value K_77103 = ({ const Value t179798[] = {TX(8574)}; call(G.m_3292, undefined, t179798, uint32_t(1)); });
(void)({ const Value t179799 = P14_77101; ({ const Value t179800[] = {K_77103, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.5), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t179799, NM(192), SITE(116644), t179800, uint32_t(4)); }); });
(void)({ const Value t179801 = P14_77101; ({ const Value t179802[] = {({ const Value t179803[] = {TX(8575)}; call(G.s_3291, undefined, t179803, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t179801, NM(1709), SITE(116645), t179802, uint32_t(4)); }); });
(void)({ const Value t179804 = P14_77101; ({ const Value t179805[] = {TX(8576), Value(0.5), TX(2299), Value(0.85)}; invoke(t179804, NM(156), SITE(116646), t179805, uint32_t(4)); }); });
(void)({ const Value t179806 = P14_77101; ({ const Value t179807[] = {({ const Value t179808[] = {TX(8577)}; call(G.m_3292, undefined, t179808, uint32_t(1)); }), TX(1408)}; invoke(t179806, NM(154), SITE(116647), t179807, uint32_t(2)); }); });
(void)({ const Value t179809 = P14_77101; ({ const Value t179810[] = {({ const Value t179811[] = {TX(8578)}; call(G.s_3291, undefined, t179811, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t179809, NM(1709), SITE(116648), t179810, uint32_t(4)); }); });
(void)({ const Value t179812 = P14_77101; ({ const Value t179813[] = {({ const Value t179814[] = {TX(8579)}; call(G.m_3292, undefined, t179814, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1400), Value(0.28)})})}; invoke(t179812, NM(192), SITE(116649), t179813, uint32_t(4)); }); });
(void)({ const Value t179815 = P14_77101; ({ const Value t179816[] = {({ const Value t179817[] = {TX(8580)}; call(G.s_3291, undefined, t179817, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t179815, NM(1710), SITE(116650), t179816, uint32_t(4)); }); });
(void)({ const Value t179818 = P14_77101; ({ const Value t179819[] = {({ const Value t179820[] = {TX(8581)}; call(G.s_3291, undefined, t179820, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.38)})})}; invoke(t179818, NM(1710), SITE(116651), t179819, uint32_t(4)); }); });
(void)({ const Value t179821 = P14_77101; ({ const Value t179822[] = {({ const Value t179823[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3294, undefined, t179823, uint32_t(4)); }), TX(1408)}; invoke(t179821, NM(169), SITE(116652), t179822, uint32_t(2)); }); });
(void)({ const Value t179824 = P14_77101; ({ const Value t179825[] = {({ const Value t179826[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3294, undefined, t179826, uint32_t(4)); }), Value(0.6), TX(2336), Value(0.5)}; invoke(t179824, NM(1709), SITE(116653), t179825, uint32_t(4)); }); });
Value R3_77104 = ({ const Value t179827[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3294, undefined, t179827, uint32_t(4)); });
(void)({ const Value t179828 = P14_77101; ({ const Value t179829[] = {TX(166), R3_77104, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t179828, NM(217), SITE(116654), t179829, uint32_t(3)); }); });
(void)({ const Value t179830 = P14_77101; ({ const Value t179831[] = {R3_77104, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t179830, NM(1710), SITE(116655), t179831, uint32_t(4)); }); });
(void)({ const Value t179832 = P14_77101; ({ const Value t179833[] = {({ const Value t179834[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3294, undefined, t179834, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t179832, NM(169), SITE(116656), t179833, uint32_t(2)); }); });
(void)({ const Value t179835 = P14_77101; ({ const Value t179836[] = {({ const Value t179837[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3294, undefined, t179837, uint32_t(4)); }), Value(0.45), TX(2336), Value(0.8)}; invoke(t179835, NM(1709), SITE(116657), t179836, uint32_t(4)); }); });
(void)({ const Value t179838 = P14_77101; ({ const Value t179839[] = {({ const Value t179840[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3294, undefined, t179840, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t179838, NM(169), SITE(116658), t179839, uint32_t(3)); }); });
(void)({ const Value t179841 = P14_77101; ({ const Value t179842[] = {({ const Value t179843[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3294, undefined, t179843, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t179841, NM(1709), SITE(116659), t179842, uint32_t(4)); }); });
(void)({ const Value t179844 = P14_77101; ({ const Value t179845[] = {({ const Value t179846[] = {TX(8582)}; call(G.s_3291, undefined, t179846, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t179844, NM(1709), SITE(116660), t179845, uint32_t(4)); }); });
(void)({ const Value t179847[] = {P14_77101, B8_77102, Value(41.0), Value(56.0), TX(1339), Value(0.34)}; call(G.band3_3297, undefined, t179847, uint32_t(6)); });
(void)({ const Value t179848 = P14_77101; ({ const Value t179849[] = {({ const Value t179850[] = {TX(8583)}; call(G.s_3291, undefined, t179850, uint32_t(1)); }), TX(1408)}; invoke(t179848, NM(169), SITE(116661), t179849, uint32_t(2)); }); });
(void)({ const Value t179851 = P14_77101; ({ const Value t179852[] = {TX(1711), ({ const Value t179853[] = {TX(8584)}; call(G.s_3291, undefined, t179853, uint32_t(1)); })}; invoke(t179851, NM(217), SITE(116662), t179852, uint32_t(2)); }); });
(void)({ const Value t179854 = P14_77101; ({ const Value t179855[] = {TX(166), ({ const Value t179856[] = {TX(8585)}; call(G.s_3291, undefined, t179856, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t179854, NM(217), SITE(116663), t179855, uint32_t(3)); }); });
(void)({ const Value t179857 = P14_77101; ({ const Value t179858[] = {TX(8586), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t179857, NM(1709), SITE(116664), t179858, uint32_t(4)); }); });
(void)({ const Value t179859 = P14_77101; ({ const Value t179860[] = {({ const Value t179861[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3294, undefined, t179861, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t179859, NM(1709), SITE(116665), t179860, uint32_t(4)); }); });
{ double x_77107 = 67.4;
for (; (x_77107 < 78.0); (void)(x_77107 = (x_77107 + 1.5))) {
(void)({ const Value t179863 = P14_77101; ({ const Value t179864[] = {glue({TX(2295), Value(x_77107), TX(8587)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t179863, NM(1709), SITE(116666), t179864, uint32_t(4)); }); });
} }
(void)({ const Value t179865 = P14_77101; ({ const Value t179866[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t179865, NM(542), SITE(116667), t179866, uint32_t(4)); }); });
Value O2_77105 = ({ const Value t179867[] = {TX(8588)}; call(G.m_3292, undefined, t179867, uint32_t(1)); });
(void)({ const Value t179868 = P14_77101; ({ const Value t179869[] = {O2_77105, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.3)})})}; invoke(t179868, NM(192), SITE(116668), t179869, uint32_t(4)); }); });
(void)({ const Value t179870 = P14_77101; ({ const Value t179871[] = {O2_77105, Value(0.35), TX(2299), Value(0.4)}; invoke(t179870, NM(156), SITE(116669), t179871, uint32_t(4)); }); });
Value I2_77106 = ({ const Value t179872[] = {TX(8589)}; call(G.m_3292, undefined, t179872, uint32_t(1)); });
(void)({ const Value t179873 = P14_77101; ({ const Value t179874[] = {I2_77106, TX(1408)}; invoke(t179873, NM(154), SITE(116670), t179874, uint32_t(2)); }); });
(void)({ const Value t179875 = P14_77101; ({ const Value t179876[] = {({ const Value t179877[] = {TX(8590)}; call(G.m_3292, undefined, t179877, uint32_t(1)); }), TX(1430)}; invoke(t179875, NM(154), SITE(116671), t179876, uint32_t(2)); }); });
(void)({ const Value t179878 = P14_77101; ({ const Value t179879[] = {({ const Value t179880[] = {TX(8591)}; call(G.m_3292, undefined, t179880, uint32_t(1)); }), TX(1339), Value(0.6)}; invoke(t179878, NM(154), SITE(116672), t179879, uint32_t(3)); }); });
(void)({ const Value t179881 = P14_77101; ({ const Value t179882[] = {I2_77106, Value(0.4), TX(2299), Value(0.6)}; invoke(t179881, NM(156), SITE(116673), t179882, uint32_t(4)); }); });
(void)({ const Value t179883 = P14_77101; ({ const Value t179884[] = {({ const Value t179885[] = {TX(8592)}; call(G.s_3291, undefined, t179885, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t179883, NM(1709), SITE(116674), t179884, uint32_t(4)); }); });
(void)({ const Value t179886 = P14_77101; ({ const Value t179887[] = {TX(8593), Value(0.4), TX(2299), Value(0.6)}; invoke(t179886, NM(1709), SITE(116675), t179887, uint32_t(4)); }); });
(void)({ const Value t179888 = P14_77101; ({ const Value t179889[] = {({ const Value t179890[] = {TX(8594)}; call(G.s_3291, undefined, t179890, uint32_t(1)); }), TX(1408)}; invoke(t179888, NM(169), SITE(116676), t179889, uint32_t(2)); }); });
for (Walk t179891(listed({Value(66.4), Value(69.6), Value(72.8)})); t179891.next();) { Value x_77108 = t179891.now();
(void)({ const Value t179892 = P14_77101; ({ const Value t179893[] = {glue({TX(2295), x_77108, TX(8595), add(x_77108, Value(1.6)), TX(8596)}), Value(0.4), TX(2304), Value(1.0)}; invoke(t179892, NM(1709), SITE(116677), t179893, uint32_t(4)); }); });
}
return undefined;
}
// v 108438
Value f13089(Value q2_77159, Value x_77153, Value z_77155, Value y_77154) { Globals& G = *now_; 
return ({ const Value t180374[] = {add(({ const Value t180379 = ({ const Value t180377 = ({ const Value t180375 = q2_77159; ({ const Value t180376[] = {TX(183)}; invoke(t180375, NM(45), SITE(116840), t180376, uint32_t(1)); }); }); ({ const Value t180378[] = {Value(function(w13090, "", 1, {x_77153, z_77155, y_77154}, 2))}; invoke(t180377, NM(41), SITE(116841), t180378, uint32_t(1)); }); }); ({ const Value t180380[] = {TX(183)}; invoke(t180379, NM(42), SITE(116842), t180380, uint32_t(1)); }); }), TX(8707))}; call(G.s_3291, undefined, t180374, uint32_t(1)); });
}
// at11 109947
Value f13137(Value i_77563, Value shut3_77557, Value a2_77556, Value n3_77558) { 
return (truthy(shut3_77557) ? element(a2_77556, Jmod(num(add(i_77563, n3_77558)), num(n3_77558))) : element(a2_77556, Jmax(0.0, Jmin((num(n3_77558) - 1.0), num(i_77563)))));
}
// paint2 109990
Value w13152(const Call& c) { (void)c;     Value P14_77625 = c[0]; Value d_77626 = c[1]; Value w_77627 = c[2]; Value y02_77628 = c[3]; Value y12_77629 = c[4]; Value belt2_77630 = c[5]; 
(void)({ const Value t183480 = P14_77625; ({ const Value t183481[] = {d_77626}; invoke(t183480, NM(154), SITE(117908), t183481, uint32_t(1)); }); });
(void)({ const Value t183482 = P14_77625; ({ const Value t183483[] = {d_77626, y02_77628, y12_77629, listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.22), TX(1621), Value(0.25)}), listed({Value((({ double t183484 = (num(belt2_77630) - num(y02_77628)); (t183484 / (num(y12_77629) - num(y02_77628))); }) * 0.8)), TX(1430), Value(0.0)}), listed({Value(({ double t183485 = (num(belt2_77630) - num(y02_77628)); (t183485 / (num(y12_77629) - num(y02_77628))); })), TX(1339), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t183486 = (num(belt2_77630) - num(y02_77628)); (t183486 / (num(y12_77629) - num(y02_77628))); }) + 0.12))), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183482, NM(192), SITE(117909), t183483, uint32_t(4)); }); });
(void)({ const Value t183487 = P14_77625; ({ const Value t183488[] = {d_77626, Value(((-num(w_77627)) / 2.0)), Value((num(w_77627) / 2.0)), listed({listed({Value(0.0), TX(1621), Value(0.62)}), listed({Value(0.1), TX(1621), Value(0.16)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.9), TX(1621), Value(0.16)}), listed({Value(1.0), TX(1621), Value(0.62)})})}; invoke(t183487, NM(1708), SITE(117910), t183488, uint32_t(4)); }); });
return undefined;
}
// v 112550
Value f13267(double x_78229, double y_78230, double w_78231, double h4_78232, Value P14_78227) { Globals& G = *now_; 
(void)({ const Value t188591 = P14_78227; ({ const Value t188592[] = {({ const Value t188593[] = {Value(x_78229), Value(y_78230), Value(w_78231), Value(h4_78232), Value(1.0)}; call(G.box6_3371, undefined, t188593, uint32_t(5)); }), TX(1408)}; invoke(t188591, NM(154), SITE(119628), t188592, uint32_t(2)); }); });
{ double i_78233 = 1.0;
for (; (i_78233 < 5.0); (i_78233 = (i_78233 + 1.0))) {
(void)({ const Value t188595 = P14_78227; ({ const Value t188596[] = {glue({TX(2295), Value(((x_78229 - (w_78231 / 2.0)) + 1.0)), TX(25), Value(((y_78230 - (h4_78232 / 2.0)) + ((i_78233 * h4_78232) / 5.0))), TX(2296), Value(((x_78229 + (w_78231 / 2.0)) - 1.0)), TX(25), Value(((y_78230 - (h4_78232 / 2.0)) + ((i_78233 * h4_78232) / 5.0)))}), Value(0.5), TX(2318), Value(0.55)}; invoke(t188595, NM(156), SITE(119629), t188596, uint32_t(4)); }); });
} }
(void)({ const Value t188597 = P14_78227; ({ const Value t188598[] = {glue({TX(2295), Value(x_78229), TX(25), Value(((y_78230 - (h4_78232 / 2.0)) + 1.0)), TX(2301), Value((h4_78232 - 2.0))}), Value(0.5), TX(2318), Value(0.6)}; invoke(t188597, NM(156), SITE(119630), t188598, uint32_t(4)); }); });
return undefined;
}
// dash 114433
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78703 = c[0]; 
(void)({ const Value t191791[] = {P14_78703, TX(10910), Value((-28.0)), Value((-15.8))}; call(G.lid3_3414, undefined, t191791, uint32_t(4)); });
(void)({ const Value t191792 = P14_78703; ({ const Value t191793[] = {TX(10911), Value(0.5), TX(1408), Value(0.8)}; invoke(t191792, NM(156), SITE(120911), t191793, uint32_t(4)); }); });
(void)({ const Value t191794 = P14_78703; ({ const Value t191795[] = {TX(10912), Value(0.5), TX(1408), Value(0.7)}; invoke(t191794, NM(156), SITE(120912), t191795, uint32_t(4)); }); });
Value c2_78704 = TX(10913);
(void)({ const Value t191796 = P14_78703; ({ const Value t191797[] = {c2_78704, TX(1408)}; invoke(t191796, NM(154), SITE(120913), t191797, uint32_t(2)); }); });
(void)({ const Value t191798 = P14_78703; ({ const Value t191799[] = {c2_78704, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t191798, NM(192), SITE(120914), t191799, uint32_t(4)); }); });
(void)({ const Value t191800 = P14_78703; ({ const Value t191801[] = {c2_78704, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t191800, NM(156), SITE(120915), t191801, uint32_t(4)); }); });
(void)({ const Value t191802 = P14_78703; ({ const Value t191803[] = {TX(10914), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t191802, NM(154), SITE(120916), t191803, uint32_t(2)); }); });
(void)({ const Value t191804 = P14_78703; ({ const Value t191805[] = {TX(10915), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t191804, NM(154), SITE(120917), t191805, uint32_t(2)); }); });
(void)({ const Value t191806 = P14_78703; ({ const Value t191807[] = {TX(10916), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t191806, NM(156), SITE(120918), t191807, uint32_t(4)); }); });
(void)({ const Value t191808 = P14_78703; ({ const Value t191809[] = {({ const Value t191810[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3402, undefined, t191810, uint32_t(5)); }), TX(1408)}; invoke(t191808, NM(154), SITE(120919), t191809, uint32_t(2)); }); });
(void)({ const Value t191811 = P14_78703; ({ const Value t191812[] = {({ const Value t191813[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3402, undefined, t191813, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t191811, NM(192), SITE(120920), t191812, uint32_t(4)); }); });
(void)({ const Value t191814 = P14_78703; ({ const Value t191815[] = {({ const Value t191816[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3403, undefined, t191816, uint32_t(3)); }), TX(2336)}; invoke(t191814, NM(154), SITE(120921), t191815, uint32_t(2)); }); });
(void)({ const Value t191817 = P14_78703; ({ const Value t191818[] = {({ const Value t191819[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3403, undefined, t191819, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191817, NM(154), SITE(120922), t191818, uint32_t(2)); }); });
for (Walk t191820(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t191820.next();) { Value x_78705 = t191820.now();
(void)({ const Value t191821 = P14_78703; ({ const Value t191822[] = {({ const Value t191823[] = {Value((num(x_78705) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3402, undefined, t191823, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t191821, NM(154), SITE(120923), t191822, uint32_t(2)); }); });
}
(void)({ const Value t191824[] = {P14_78703, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3411, undefined, t191824, uint32_t(6)); });
(void)({ const Value t191825[] = {P14_78703, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_3411, undefined, t191825, uint32_t(6)); });
(void)({ const Value t191826[] = {P14_78703, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3411, undefined, t191826, uint32_t(6)); });
(void)({ const Value t191827 = P14_78703; ({ const Value t191828[] = {({ const Value t191829[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3402, undefined, t191829, uint32_t(5)); }), TX(1408)}; invoke(t191827, NM(154), SITE(120924), t191828, uint32_t(2)); }); });
{ double i_78706 = 0.0;
for (; (i_78706 < 6.0); (i_78706 = (i_78706 + 1.0))) {
(void)({ const Value t191831 = P14_78703; ({ const Value t191832[] = {({ const Value t191833[] = {Value(((-56.0) + (i_78706 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3402, undefined, t191833, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t191831, NM(154), SITE(120925), t191832, uint32_t(2)); }); });
} }
(void)({ const Value t191834 = P14_78703; ({ const Value t191835[] = {({ const Value t191836[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3402, undefined, t191836, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t191834, NM(154), SITE(120926), t191835, uint32_t(2)); }); });
(void)({ const Value t191837 = P14_78703; ({ const Value t191838[] = {({ const Value t191839[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3403, undefined, t191839, uint32_t(3)); }), TX(2336)}; invoke(t191837, NM(154), SITE(120927), t191838, uint32_t(2)); }); });
(void)({ const Value t191840 = P14_78703; ({ const Value t191841[] = {({ const Value t191842[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3402, undefined, t191842, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t191840, NM(154), SITE(120928), t191841, uint32_t(2)); }); });
(void)({ const Value t191843[] = {P14_78703, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_3411, undefined, t191843, uint32_t(6)); });
(void)({ const Value t191844 = P14_78703; ({ const Value t191845[] = {TX(10917), Value(0.5), TX(1408), Value(0.7)}; invoke(t191844, NM(156), SITE(120929), t191845, uint32_t(4)); }); });
(void)({ const Value t191846[] = {P14_78703, Value(54.0), Value((-25.0)), Value(78.0), Value(60.0), Value(10.0), Value(12.0)}; call(G.pillar_3416, undefined, t191846, uint32_t(7)); });
(void)({ const Value t191847[] = {P14_78703, Value((-110.0)), Value((-24.0)), Value((-134.0)), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t191847, uint32_t(7)); });
(void)({ const Value t191848[] = {P14_78703, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3415, undefined, t191848, uint32_t(5)); });
return undefined;
}
// rear 114971
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78816 = c[0]; 
Value roof4_78817 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t192715 = P14_78816; ({ const Value t192716[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t192715, NM(513), SITE(121253), t192716, uint32_t(3)); }); });
(void)({ const Value t192717 = P14_78816; ({ const Value t192718[] = {TX(11074), TX(1408)}; invoke(t192717, NM(154), SITE(121254), t192718, uint32_t(2)); }); });
(void)({ const Value t192719[] = {P14_78816, ({ const Value t192720[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3400, undefined, t192720, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1891), {Value(0.5), Value(0.3)})}; call(G.shell3_3404, undefined, t192719, uint32_t(5)); });
Value w_78818 = TX(11075);
(void)({ const Value t192721 = P14_78816; ({ const Value t192722[] = {w_78818, TX(1430)}; invoke(t192721, NM(169), SITE(121255), t192722, uint32_t(2)); }); });
(void)({ const Value t192723[] = {P14_78816, w_78818, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.2)}), listed({Value(0.45), TX(1339), Value(0.4)}), listed({Value(0.7), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; call(G.side4_3408, undefined, t192723, uint32_t(5)); });
(void)({ const Value t192724 = P14_78816; ({ const Value t192725[] = {w_78818, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.4), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t192724, NM(1710), SITE(121256), t192725, uint32_t(4)); }); });
(void)({ const Value t192726 = P14_78816; ({ const Value t192727[] = {w_78818, Value(0.5), TX(2299), Value(0.7)}; invoke(t192726, NM(1709), SITE(121257), t192727, uint32_t(4)); }); });
(void)({ const Value t192728 = P14_78816; ({ const Value t192729[] = {TX(11076), Value(0.4), TX(1339), Value(0.5)}; invoke(t192728, NM(1709), SITE(121258), t192729, uint32_t(4)); }); });
(void)({ const Value t192730 = P14_78816; ({ const Value t192731[] = {({ const Value t192732[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3403, undefined, t192732, uint32_t(4)); }), TX(1408), Value(0.6)}; invoke(t192730, NM(154), SITE(121259), t192731, uint32_t(3)); }); });
(void)({ const Value t192733 = P14_78816; ({ const Value t192734[] = {({ const Value t192735[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3403, undefined, t192735, uint32_t(4)); }), TX(1407)}; invoke(t192733, NM(154), SITE(121260), t192734, uint32_t(2)); }); });
(void)({ const Value t192736 = P14_78816; ({ const Value t192737[] = {({ const Value t192738[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3403, undefined, t192738, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192736, NM(192), SITE(121261), t192737, uint32_t(4)); }); });
Value c2_78819 = ({ const Value t192739[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3400, undefined, t192739, uint32_t(1)); });
(void)({ const Value t192740 = P14_78816; ({ const Value t192741[] = {c2_78819, roof4_78817}; invoke(t192740, NM(154), SITE(121262), t192741, uint32_t(2)); }); });
(void)({ const Value t192742 = P14_78816; ({ const Value t192743[] = {c2_78819, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.14), TX(1408), Value(0.0)}), listed({Value(0.86), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t192742, NM(1708), SITE(121263), t192743, uint32_t(4)); }); });
(void)({ const Value t192744 = P14_78816; ({ const Value t192745[] = {c2_78819, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t192744, NM(192), SITE(121264), t192745, uint32_t(4)); }); });
(void)({ const Value t192746 = P14_78816; ({ const Value t192747[] = {c2_78819, Value(0.5), TX(1408), Value(0.8)}; invoke(t192746, NM(156), SITE(121265), t192747, uint32_t(4)); }); });
(void)({ const Value t192748 = P14_78816; ({ const Value t192749[] = {TX(11077), Value(0.4), TX(1408), Value(0.5)}; invoke(t192748, NM(156), SITE(121266), t192749, uint32_t(4)); }); });
(void)({ const Value t192750 = P14_78816; ({ const Value t192751[] = {({ const Value t192752[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3403, undefined, t192752, uint32_t(3)); }), TX(2336)}; invoke(t192750, NM(169), SITE(121267), t192751, uint32_t(2)); }); });
(void)({ const Value t192753 = P14_78816; ({ const Value t192754[] = {({ const Value t192755[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3403, undefined, t192755, uint32_t(3)); }), TX(2336)}; invoke(t192753, NM(169), SITE(121268), t192754, uint32_t(2)); }); });
Value g_78820 = ({ const Value t192756[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3400, undefined, t192756, uint32_t(1)); });
(void)({ const Value t192757 = P14_78816; ({ const Value t192758[] = {g_78820, TX(1408)}; invoke(t192757, NM(154), SITE(121269), t192758, uint32_t(2)); }); });
(void)({ const Value t192759 = P14_78816; ({ const Value t192760[] = {g_78820, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t192759, NM(192), SITE(121270), t192760, uint32_t(4)); }); });
(void)({ const Value t192761 = P14_78816; ({ const Value t192762[] = {({ const Value t192763[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192763, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t192761, NM(169), SITE(121271), t192762, uint32_t(3)); }); });
(void)({ const Value t192764 = P14_78816; ({ const Value t192765[] = {g_78820, Value(1.5), TX(1408), Value(1.0)}; invoke(t192764, NM(156), SITE(121272), t192765, uint32_t(4)); }); });
(void)({ const Value t192766 = P14_78816; ({ const Value t192767[] = {g_78820, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t192766, NM(156), SITE(121273), t192767, uint32_t(4)); }); });
Value l_78821 = TX(11078);
(void)({ const Value t192768 = P14_78816; ({ const Value t192769[] = {l_78821, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t192768, NM(192), SITE(121274), t192769, uint32_t(4)); }); });
(void)({ const Value t192770 = P14_78816; ({ const Value t192771[] = {l_78821, Value(0.55), TX(2299), Value(0.8)}; invoke(t192770, NM(156), SITE(121275), t192771, uint32_t(4)); }); });
(void)({ const Value t192772 = P14_78816; ({ const Value t192773[] = {TX(11079), TX(1407)}; invoke(t192772, NM(154), SITE(121276), t192773, uint32_t(2)); }); });
(void)({ const Value t192774 = P14_78816; ({ const Value t192775[] = {TX(11079), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t192774, NM(192), SITE(121277), t192775, uint32_t(4)); }); });
(void)({ const Value t192776 = P14_78816; ({ const Value t192777[] = {TX(11080), Value(0.4), TX(1408), Value(0.8)}; invoke(t192776, NM(156), SITE(121278), t192777, uint32_t(4)); }); });
for (Walk t192778(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t192778.next();) { Value x_78824 = t192778.now();
{
(void)({ const Value t192779 = P14_78816; ({ const Value t192780[] = {glue({TX(2295), Value((num(x_78824) - 0.8)), TX(11081), Value((num(x_78824) - 0.8)), TX(25), Value((truthy(x_78824) ? 65.0 : 74.0))}), Value(0.5), TX(1339), Value(0.6)}; invoke(t192779, NM(156), SITE(121279), t192780, uint32_t(4)); }); });
(void)({ const Value t192781 = P14_78816; ({ const Value t192782[] = {glue({TX(2295), add(x_78824, Value(0.8)), TX(11081), add(x_78824, Value(0.8)), TX(25), Value((truthy(x_78824) ? 65.0 : 74.0))}), Value(0.5), TX(1621), Value(0.6)}; invoke(t192781, NM(156), SITE(121280), t192782, uint32_t(4)); }); });
}
}
(void)({ const Value t192783 = P14_78816; ({ const Value t192784[] = {({ const Value t192785[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3403, undefined, t192785, uint32_t(3)); }), TX(2317)}; invoke(t192783, NM(154), SITE(121281), t192784, uint32_t(2)); }); });
(void)({ const Value t192786 = P14_78816; ({ const Value t192787[] = {TX(11082), TX(1407)}; invoke(t192786, NM(154), SITE(121282), t192787, uint32_t(2)); }); });
(void)({ const Value t192788 = P14_78816; ({ const Value t192789[] = {TX(11082), Value(0.3), TX(1408), Value(0.5)}; invoke(t192788, NM(156), SITE(121283), t192789, uint32_t(4)); }); });
(void)({ const Value t192790 = P14_78816; ({ const Value t192791[] = {TX(11083), Value(0.4), TX(2299), Value(0.4)}; invoke(t192790, NM(156), SITE(121284), t192791, uint32_t(4)); }); });
(void)({ const Value t192792 = P14_78816; ({ const Value t192793[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t192792, NM(542), SITE(121285), t192793, uint32_t(4)); }); });
Value t_78822 = TX(11084);
(void)({ const Value t192794 = P14_78816; ({ const Value t192795[] = {t_78822, TX(1408)}; invoke(t192794, NM(169), SITE(121286), t192795, uint32_t(2)); }); });
(void)({ const Value t192796 = P14_78816; ({ const Value t192797[] = {TX(142), TX(11085)}; invoke(t192796, NM(217), SITE(121287), t192797, uint32_t(2)); }); });
(void)({ const Value t192798 = P14_78816; ({ const Value t192799[] = {TX(4499), TX(11086)}; invoke(t192798, NM(217), SITE(121288), t192799, uint32_t(2)); }); });
(void)({ const Value t192800 = P14_78816; ({ const Value t192801[] = {TX(1711), TX(11087)}; invoke(t192800, NM(217), SITE(121289), t192801, uint32_t(2)); }); });
{ double x_78825 = 34.6;
for (; (x_78825 < 47.6); (void)(x_78825 = (x_78825 + 1.4))) {
(void)({ const Value t192803 = P14_78816; ({ const Value t192804[] = {glue({TX(2295), Value(x_78825), TX(11088), Value(x_78825), TX(11089)}), Value(0.22), TX(1408), Value(0.35)}; invoke(t192803, NM(1709), SITE(121290), t192804, uint32_t(4)); }); });
} }
for (Walk t192805(listed({Value(53.0), Value(54.8)})); t192805.next();) { Value y_78826 = t192805.now();
(void)({ const Value t192806 = P14_78816; ({ const Value t192807[] = {glue({TX(10606), y_78826, TX(11090), y_78826}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192806, NM(1709), SITE(121291), t192807, uint32_t(4)); }); });
}
(void)({ const Value t192808 = P14_78816; ({ const Value t192809[] = {t_78822, Value(0.4), TX(1408), Value(0.8)}; invoke(t192808, NM(1709), SITE(121292), t192809, uint32_t(4)); }); });
Value b_78823 = TX(11091);
(void)({ const Value t192810 = P14_78816; ({ const Value t192811[] = {b_78823, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t192810, NM(154), SITE(121293), t192811, uint32_t(2)); }); });
(void)({ const Value t192812 = P14_78816; ({ const Value t192813[] = {b_78823, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t192812, NM(192), SITE(121294), t192813, uint32_t(4)); }); });
(void)({ const Value t192814 = P14_78816; ({ const Value t192815[] = {b_78823, Value(0.45), TX(1408), Value(0.7)}; invoke(t192814, NM(156), SITE(121295), t192815, uint32_t(4)); }); });
for (Walk t192816(listed({Value(22.6), Value(29.6)})); t192816.next();) { Value x_78827 = t192816.now();
{
(void)({ const Value t192817 = P14_78816; ({ const Value t192818[] = {({ const Value t192819[] = {x_78827, Value(45.0), Value(0.9)}; call(G.el_3403, undefined, t192819, uint32_t(3)); }), TX(2317)}; invoke(t192817, NM(169), SITE(121296), t192818, uint32_t(2)); }); });
(void)({ const Value t192820 = P14_78816; ({ const Value t192821[] = {({ const Value t192822[] = {x_78827, Value(45.0), Value(0.9)}; call(G.el_3403, undefined, t192822, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.7)}; invoke(t192820, NM(1709), SITE(121297), t192821, uint32_t(4)); }); });
}
}
return undefined;
}
// wood2 115722
Value w13398(const Call& c) { (void)c;     Value P14_78986 = c[0]; Value d_78987 = c[1]; Value x02_78988 = c[2]; Value x12_78989 = c[3]; Value y02_78990 = c[4]; Value y12_78991 = c[5]; 
(void)({ const Value t193998 = P14_78986; ({ const Value t193999[] = {d_78987, y02_78990, y12_78991, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t193998, NM(192), SITE(121757), t193999, uint32_t(4)); }); });
Value c2_78992 = get(P14_78986, NM(99), SITE(121758));
(void)({ const Value t194000 = c2_78992; invoke(t194000, NM(54), SITE(121759), nullptr, uint32_t(0)); });
(void)({ const Value t194001 = c2_78992; ({ const Value t194002[] = {({ const Value t194003[] = {d_78987}; construct(global(NM(342), SITE(121760)), t194003, uint32_t(1)); })}; invoke(t194001, NM(254), SITE(121761), t194002, uint32_t(1)); }); });
{ Value y_78993 = add(y02_78990, Value(0.5)); double i_78994 = 0.0;
for (; less(y_78993, y12_78991, 0); (void)(y_78993 = add(y_78993, Value(0.72))), (i_78994 = (i_78994 + 1.0))) {
(void)({ const Value t194005 = P14_78986; ({ const Value t194006[] = {glue({TX(2295), x02_78988, TX(25), y_78993, TX(2312), add(x02_78988, Value(((num(x12_78989) - num(x02_78988)) * 0.3))), TX(25), ({ Value t194007 = y_78993; add(t194007, Value((std::sin((i_78994 * 1.7)) * 0.7))); }), TX(183), add(x02_78988, Value(((num(x12_78989) - num(x02_78988)) * 0.7))), TX(25), Value(({ Value t194008 = y_78993; (num(t194008) - (std::cos((i_78994 * 2.3)) * 0.7)); })), TX(183), x12_78989, TX(25), ({ Value t194009 = y_78993; add(t194009, Value((std::sin(i_78994) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_78994, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t194005, NM(156), SITE(121762), t194006, uint32_t(4)); }); });
} }
(void)({ const Value t194010 = c2_78992; invoke(t194010, NM(61), SITE(121763), nullptr, uint32_t(0)); });
return undefined;
}
// X 116694
Value f13434(double y_79283, double f3_79284) { 
Value o_79285 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_79286 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_79287 = (truthy(f3_79284) ? o_79285 : i_79286);
double k_79288 = 0.0;
while ((({ double t195753 = k_79288; (t195753 < (num(lengthOf(t_79287, SITE(122450))) - 2.0)); }) && less(Value(y_79283), element(element(t_79287, (k_79288 + 1.0)), 0.0), 1))) {
(k_79288 = (k_79288 + 1.0));
}
const Value t195754 = listOf(listed({element(t_79287, k_79288), element(t_79287, (k_79288 + 1.0))})); Value a2_79289 = element(t195754, 0.0); Value b_79290 = element(t195754, 1.0);
return ({ Value t195759 = element(a2_79289, 1.0); add(t195759, Value(({ double t195758 = ({ double t195756 = ({ Value t195755 = element(b_79290, 1.0); (num(t195755) - num(element(a2_79289, 1.0))); }); (t195756 * (y_79283 - num(element(a2_79289, 0.0)))); }); (t195758 / ({ Value t195757 = element(b_79290, 0.0); (num(t195757) - num(element(a2_79289, 0.0))); })); }))); });
}
// function 117725
Value w13467(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79540 = c.fn->held_()[0];   
(void)({ const Value t197628[] = {P14_79540, G.T55r_3458, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3323, undefined, t197628, uint32_t(6)); });
(void)({ const Value t197629[] = {P14_79540, ({ const Value t197630[] = {TX(12044)}; call(G.half2_3316, undefined, t197630, uint32_t(1)); }), ({ const Value t197631[] = {TX(12045)}; call(G.half2_3316, undefined, t197631, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3325, undefined, t197629, uint32_t(5)); });
(void)({ const Value t197632 = P14_79540; ({ const Value t197633[] = {({ const Value t197634[] = {TX(12046)}; call(G.half2_3316, undefined, t197634, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t197632, NM(154), SITE(123137), t197633, uint32_t(3)); }); });
for (Walk t197635(listed({Value((-30.0)), Value(30.0)})); t197635.next();) { Value x_79542 = t197635.now();
(void)({ const Value t197636 = P14_79540; ({ const Value t197637[] = {({ const Value t197638[] = {glue({Value((num(x_79542) - 10.0)), TX(12047), Value((num(x_79542) - 8.6)), TX(12048), Value((num(x_79542) - 5.0)), TX(12049), add(x_79542, Value(5.0)), TX(12049), add(x_79542, Value(8.6)), TX(12048), add(x_79542, Value(10.0)), TX(12050)})}; call(G.shut_3318, undefined, t197638, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t197636, NM(169), SITE(123138), t197637, uint32_t(3)); }); });
}
for (Walk t197639(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t197639.next();) { Value y_79543 = t197639.now();
(void)({ const Value t197640 = P14_79540; ({ const Value t197641[] = {({ const Value t197642[] = {glue({TX(8626), add(y_79543, Value(0.4)), TX(183), Value((56.0 - ((num(y_79543) - 95.0) * 0.44))), TX(25), y_79543})}; call(G.arch_3317, undefined, t197642, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t197640, NM(156), SITE(123139), t197641, uint32_t(4)); }); });
}
(void)({ const Value t197643 = P14_79540; ({ const Value t197644[] = {({ const Value t197645[] = {TX(12051)}; call(G.half2_3316, undefined, t197645, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197643, NM(156), SITE(123140), t197644, uint32_t(4)); }); });
(void)({ const Value t197646 = P14_79540; ({ const Value t197647[] = {({ const Value t197648[] = {TX(12052)}; call(G.run4_3319, undefined, t197648, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t197646, NM(156), SITE(123141), t197647, uint32_t(4)); }); });
(void)({ const Value t197649 = P14_79540; ({ const Value t197650[] = {({ const Value t197651[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3320, undefined, t197651, uint32_t(4)); }), TX(1408)}; invoke(t197649, NM(154), SITE(123142), t197650, uint32_t(2)); }); });
(void)({ const Value t197652 = P14_79540; ({ const Value t197653[] = {({ const Value t197654[] = {TX(12053)}; call(G.half2_3316, undefined, t197654, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.26)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t197652, NM(192), SITE(123143), t197653, uint32_t(4)); }); });
(void)({ const Value t197655 = P14_79540; ({ const Value t197656[] = {({ const Value t197657[] = {TX(12054)}; call(G.half2_3316, undefined, t197657, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.26)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t197655, NM(192), SITE(123144), t197656, uint32_t(4)); }); });
(void)({ const Value t197658 = P14_79540; ({ const Value t197659[] = {({ const Value t197660[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3320, undefined, t197660, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t197658, NM(154), SITE(123145), t197659, uint32_t(3)); }); });
(void)({ const Value t197661 = P14_79540; ({ const Value t197662[] = {({ const Value t197663[] = {TX(12055)}; call(G.run4_3319, undefined, t197663, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197661, NM(1709), SITE(123146), t197662, uint32_t(4)); }); });
return undefined;
}
// function 117834
Value w13475(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79552 = c.fn->held_()[0];   
Value b_79553 = ({ const Value t197805[] = {TX(12085)}; call(G.shut_3318, undefined, t197805, uint32_t(1)); });
(void)({ const Value t197806 = P14_79552; ({ const Value t197807[] = {b_79553, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t197806, NM(192), SITE(123204), t197807, uint32_t(4)); }); });
(void)({ const Value t197808 = P14_79552; ({ const Value t197809[] = {({ const Value t197810[] = {TX(12086)}; call(G.run4_3319, undefined, t197810, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t197808, NM(156), SITE(123205), t197809, uint32_t(4)); }); });
(void)({ const Value t197811 = P14_79552; ({ const Value t197812[] = {({ const Value t197813[] = {TX(12087)}; call(G.run4_3319, undefined, t197813, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t197811, NM(156), SITE(123206), t197812, uint32_t(4)); }); });
(void)({ const Value t197814 = P14_79552; ({ const Value t197815[] = {({ const Value t197816[] = {TX(12088)}; call(G.run4_3319, undefined, t197816, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t197814, NM(156), SITE(123207), t197815, uint32_t(4)); }); });
return undefined;
}
// function 122531
Value w13850(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81712 = c.fn->held_()[0]; const Value seen2_81716 = c.fn->held_()[1];  Value q2_81733 = c[0]; 
return ({ const bool t205516 = ({ double t205513 = ({ Value t205512 = ({ Value t205511 = get(q2_81733, NM(81), SITE(127906)); add(t205511, Value((G.PIECE_3101 * 1.5))); }); (num(t205512) - num(get(K_81712, NM(81), SITE(127907)))); }); (t205513 > (num(seen2_81716) * 0.82)); }); !t205516 ? Value(t205516) : ({ const Value t205514 = get(q2_81733, NM(413), SITE(127908)); ({ const Value t205515[] = {Value(function(w13851, "", 1, {}, 2))}; invoke(t205514, NM(8), SITE(127909), t205515, uint32_t(1)); }); }); });
}
// trip 123398
Value w13950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_82220 = ({ Value t206465 = get(self, NM(1204), SITE(128790)); (num(t206465) * num(get(G.U_107, NM(107), SITE(128791)))); });
return ((w_82220 < 1000.0) ? ({ const Value t206466 = Value(w_82220); ({ const Value t206467[] = {Value(1.0)}; invoke(t206466, NM(145), SITE(128792), t206467, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_82220)))));
}
// mixed 123419
Value f13953(Value day17_82236, Value night10_82237, Value tone3_82227, Value glow3_82228) { Globals& G = *now_; 
Value q2_82238 = ({ const Value t206598[] = {({ const Value t206599[] = {day17_82236}; call(G.rgb5_3605, undefined, t206599, uint32_t(1)); })}; call(tone3_82227, undefined, t206598, uint32_t(1)); });
if ((!truthy(night10_82237) || less(glow3_82228, Value(0.02), 0))) {
return q2_82238;
}
Value n3_82239 = ({ const Value t206600[] = {night10_82237}; call(G.rgb5_3605, undefined, t206600, uint32_t(1)); });
return ({ const Value t206601 = q2_82238; ({ const Value t206602[] = {Value(function(w13954, "", 2, {n3_82239, glow3_82228}, 2))}; invoke(t206601, NM(41), SITE(128931), t206602, uint32_t(1)); }); });
}
// digits 123775
Value w13978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82465 = c[0]; Value c2_82466 = c[1]; 
double h4_82467 = (truthy(get(c2_82466, NM(1108), SITE(129392))) ? 1.15 : (truthy(get(c2_82466, NM(92), SITE(129391))) ? (num(get(c2_82466, NM(155), SITE(129389))) * 0.66) : Jmin((num(get(c2_82466, NM(155), SITE(129390))) * 0.5), 1.25)));
(void)({ const Value t207082 = self; ({ const Value t207083[] = {p_82465, get(c2_82466, NM(140), SITE(129393)), get(c2_82466, NM(0), SITE(129394)), (truthy(get(c2_82466, NM(1108), SITE(129398))) ? Value(({ Value t207084 = get(c2_82466, NM(198), SITE(129395)); (num(t207084) - (num(get(c2_82466, NM(155), SITE(129396))) * 0.2)); })) : get(c2_82466, NM(198), SITE(129397))), Value(h4_82467), get(c2_82466, NM(199), SITE(129399))}; invoke(t207082, NM(1003), SITE(129400), t207083, uint32_t(6)); }); });
if (truthy(get(c2_82466, NM(1108), SITE(129401)))) {
(void)({ const Value t207085 = self; ({ const Value t207086[] = {p_82465, get(c2_82466, NM(1108), SITE(129402)), get(c2_82466, NM(0), SITE(129403)), ({ Value t207087 = get(c2_82466, NM(198), SITE(129404)); add(t207087, Value((num(get(c2_82466, NM(155), SITE(129405))) * 0.22))); }), Value(h4_82467), get(c2_82466, NM(199), SITE(129406))}; invoke(t207085, NM(1003), SITE(129407), t207086, uint32_t(6)); }); });
}
return undefined;
}
// function 125763
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value v_83167 = c[0]; 
return ({ const Value t209719[] = {Value(Jround(num(v_83167))), Value(0.0), Value(255.0)}; call(G.clamp13_3687, undefined, t209719, uint32_t(3)); });
}
// sheet 126056
Value w14181(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_5961;
}
// basket 126087
Value w14202(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket2_3763;
}
// function 126583
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83435 = c[0]; 
{ double n3_83436 = 0.0;
for (; (n3_83436 < 6.0); (n3_83436 = (n3_83436 + 1.0))) {
(void)({ const Value t210282 = p2_83435; ({ const Value t210283[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t210284 = n3_83436; (t210284 * G.TAU58_3706); }) / 6.0)) * 0.04)), Value((std::sin((({ double t210285 = n3_83436; (t210285 * G.TAU58_3706); }) / 6.0)) * 0.04))})}), TX(3469), Value(0.008)}; invoke(t210282, NM(156), SITE(131274), t210283, uint32_t(3)); }); });
} }
return undefined;
}
// pegboard 126693
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value p_83482 = c[0]; Value t210462 = c[1]; if (t210462.undef()) t210462 = Value(object()); Value s2_83483 = t210462; 
(void)({ const Value t210463 = p_83482; ({ const Value t210464[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(13061)}; invoke(t210463, NM(97), SITE(131361), t210464, uint32_t(5)); }); });
if (less(get(p_83482, NM(107), SITE(131362)), Value(40.0), 1)) {
{ double a2_83484 = 0.06;
for (; (a2_83484 < 1.24); (void)(a2_83484 = (a2_83484 + 0.08))) {
{ double b_83485 = 0.06;
for (; (b_83485 < 0.76); (void)(b_83485 = (b_83485 + 0.08))) {
(void)({ const Value t210467 = p_83482; ({ const Value t210468[] = {Value(a2_83484), Value(b_83485), Value(0.012), Value(0.012), TX(13062), Value(0.0)}; invoke(t210467, NM(97), SITE(131363), t210468, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t210469 = G.SPAN_3747; ({ const Value t210470[] = {Value(function(w14314, "", 2, {s2_83483, p_83482}, 2))}; invoke(t210469, NM(12), SITE(131364), t210470, uint32_t(1)); }); });
(void)({ const Value t210471 = p_83482; ({ const Value t210472[] = {TX(13063), TX(13064), TX(2407), Value(0.02)}; invoke(t210471, NM(755), SITE(131365), t210472, uint32_t(4)); }); });
(void)({ const Value t210473 = p_83482; ({ const Value t210474[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD4_3717, Value(0.03)}; invoke(t210473, NM(156), SITE(131366), t210474, uint32_t(3)); }); });
(void)({ const Value t210475 = p_83482; ({ const Value t210476[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(3785), Value(0.035)}; invoke(t210475, NM(156), SITE(131367), t210476, uint32_t(3)); }); });
(void)({ const Value t210477 = p_83482; ({ const Value t210478[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL6_3715, Value(0.014)}; invoke(t210477, NM(156), SITE(131368), t210478, uint32_t(3)); }); });
(void)({ const Value t210479 = p_83482; ({ const Value t210480[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3688), Value(0.035)}; invoke(t210479, NM(156), SITE(131369), t210480, uint32_t(3)); }); });
(void)({ const Value t210481 = p_83482; ({ const Value t210482[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL6_3715, Value(0.014)}; invoke(t210481, NM(156), SITE(131370), t210482, uint32_t(3)); }); });
(void)({ const Value t210483 = p_83482; ({ const Value t210484[] = {TX(13065), Value(0.0), G.BLACK21_3720, Value(0.02)}; invoke(t210483, NM(755), SITE(131371), t210484, uint32_t(4)); }); });
(void)({ const Value t210485 = p_83482; ({ const Value t210486[] = {TX(13066), Value(0.0), G.STEEL6_3715, Value(0.018)}; invoke(t210485, NM(755), SITE(131372), t210486, uint32_t(4)); }); });
return undefined;
}
// function 127004
Value w14361(const Call& c) { (void)c;   Box* s2_83631 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_83631->v = Value(Jmod((num(s2_83631->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// kick 127821
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value o_83966 = c[0]; Value u_83967 = c[1]; 
(void)({ const Value t211588[] = {o_83966, Value(G.STAND2_3835), Value(0.0), Value(14.0), TX(1968), TX(1968)}; call(G.pose2_3851, undefined, t211588, uint32_t(6)); });
double b_83968 = ({ Value t211591 = ({ const Value t211589[] = {Value((num(u_83967) * 3.4))}; call(G.ease9_3818, undefined, t211589, uint32_t(1)); }); (num(t211591) * (1.0 - num(({ const Value t211590[] = {Value(((num(u_83967) * 6.0) - 2.4))}; call(G.ease9_3818, undefined, t211590, uint32_t(1)); })))); }); double f3_83969 = ({ Value t211594 = ({ const Value t211592[] = {Value(((num(u_83967) * 6.0) - 2.4))}; call(G.ease9_3818, undefined, t211592, uint32_t(1)); }); (num(t211594) * (1.0 - num(({ const Value t211593[] = {Value(((num(u_83967) * 3.0) - 2.0))}; call(G.ease9_3818, undefined, t211593, uint32_t(1)); })))); });
(void)({ const double t211595 = (((6.0 * b_83968) - (9.0 * f3_83969)) * G.D5_3811); put(o_83966, Value(1.0), Value(t211595)); t211595; });
(void)({ const double t211596 = (((-0.34) * b_83968) + (0.5 * f3_83969)); put(o_83966, Value(6.0), Value(t211596)); t211596; });
(void)({ const double t211597 = ((G.AN_3831 + (0.2 * b_83968)) + (0.2 * f3_83969)); put(o_83966, Value(7.0), Value(t211597)); t211597; });
(void)({ const double t211598 = ((((-42.0) * b_83968) + (14.0 * f3_83969)) * G.D5_3811); put(o_83966, Value(8.0), Value(t211598)); t211598; });
(void)({ const double t211599 = (0.05 + (0.22 * f3_83969)); put(o_83966, Value(9.0), Value(t211599)); t211599; });
(void)({ const double t211600 = (0.03 - (0.2 * f3_83969)); put(o_83966, Value(11.0), Value(t211600)); t211600; });
return undefined;
}
// run5 128391
Value w14480(const Call& c) { (void)c;     Value x_84078 = c[0]; Value t211922 = c[1]; if (t211922.undef()) t211922 = Value(3.6); Value v_84079 = t211922; 
return made(SHAPE(1993), {TX(49), x_84078, Value(true), v_84079});
}
// function 128396
Value w14486(const Call& c) { (void)c;   const Value w_84088 = c.fn->held_()[0];  Value s2_84089 = c[0]; 
(void)({ const Value t211925 = w_84088; set(s2_84089, NM(10), t211925, SITE(132178)); t211925; });
return undefined;
}
// x0 128534
Value w14499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t212091 = ({ Value t212089 = ({ Value t212088 = get(self, NM(507), SITE(132374)); add(t212088, get(self, NM(193), SITE(132375))); }); add(t212089, (truthy(get(self, NM(1961), SITE(132378))) ? get(get(self, NM(1961), SITE(132376)), NM(1420), SITE(132377)) : Value(0.0))); }); (num(t212091) - num((truthy(get(get(self, NM(2929), SITE(132386)), NM(735), SITE(132387))) ? ({ const Value t212090[] = {get(get(self, NM(2929), SITE(132379)), NM(433), SITE(132380)), get(get(self, NM(2929), SITE(132381)), NM(507), SITE(132382)), get(self, NM(971), SITE(132383))}; call(G.mix13_3817, undefined, t212090, uint32_t(3)); }) : get(get(self, NM(2929), SITE(132384)), NM(507), SITE(132385))))); }));
}
// pick 128550
Value w14501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84134 = c[0]; Value list4_84135 = c[1]; 
Value old2_84136 = ({ const Value t212102 = element(get(self, NM(1276), SITE(132398)), name_84134); truthy(t212102) ? t212102 : ({ Value t212101 = get(self, NM(1276), SITE(132399)); ({ const Value t212100 = Value(array()); put(t212101, name_84134, t212100); t212100; }); }); });
Value w_84137 = Value(0.0);
for (Walk t212103(list4_84135); t212103.next();) { Value q2_84139 = t212103.now();
if (!truthy(({ const Value t212104 = old2_84136; ({ const Value t212105[] = {element(q2_84139, 1.0)}; invoke(t212104, NM(241), SITE(132400), t212105, uint32_t(1)); }); }))) {
(void)(w_84137 = ({ Value t212106 = w_84137; add(t212106, element(q2_84139, 0.0)); }));
}
}
if (!truthy(w_84137)) {
{
(void)({ const double t212107 = 0.0; set(old2_84136, NM(7), Value(t212107), SITE(132401)); t212107; });
return ({ const Value t212108 = self; ({ const Value t212109[] = {name_84134, list4_84135}; invoke(t212108, NM(887), SITE(132402), t212109, uint32_t(2)); }); });
}
}
double r_84138 = ({ Value t212110 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t212110) * num(w_84137)); });
for (Walk t212111(list4_84135); t212111.next();) { Value q2_84140 = t212111.now();
if (((less(element(q2_84140, 0.0), Value(0.0), 1) && !truthy(({ const Value t212112 = old2_84136; ({ const Value t212113[] = {element(q2_84140, 1.0)}; invoke(t212112, NM(241), SITE(132403), t212113, uint32_t(1)); }); }))) && ((r_84138 = ({ double t212114 = r_84138; (t212114 - num(element(q2_84140, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t212115 = old2_84136; ({ const Value t212116[] = {element(q2_84140, 1.0)}; invoke(t212115, NM(5), SITE(132404), t212116, uint32_t(1)); }); });
if (({ Value t212117 = lengthOf(old2_84136, SITE(132405)); less(t212117, Value(Jmin(2.0, (num(lengthOf(list4_84135, SITE(132406))) - 1.0))), 1); })) {
(void)({ const Value t212118 = old2_84136; invoke(t212118, NM(200), SITE(132407), nullptr, uint32_t(0)); });
}
return element(q2_84140, 1.0);
}
}
}
return element(element(list4_84135, 0.0), 1.0);
}
// riderFlies 128708
Value w14510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_84204 = get(self, NM(2003), SITE(132645)); Value X_84205 = ({ const Value t212368 = get(self, NM(82), SITE(132646)); truthy(t212368) ? t212368 : get(self, NM(507), SITE(132647)); }); Value S37_84206 = element(get(self, NM(512), SITE(132648)), 1.0); Value l_84207 = get(get(self, NM(99), SITE(132649)), NM(607), SITE(132650)); Value x_84208 = ({ double t212369 = (num(X_84205) - num(get(get(self, NM(2929), SITE(132651)), NM(507), SITE(132652)))); add(Value(t212369), element(get(self, NM(512), SITE(132653)), 0.0)); }); Value a2_84209 = ({ const Value t212370 = self; ({ const Value t212371[] = {x_84208, Value(1.0)}; invoke(t212370, NM(1072), SITE(132654), t212371, uint32_t(2)); }); }); Value deep4_84210 = ({ const Value t212372[] = {Value(({ double t212374 = ({ Value t212373 = get(c2_84204, NM(141), SITE(132655)); (num(t212373) * num(get(c2_84204, NM(141), SITE(132656)))); }); (t212374 / ((2.0 * 11.0) * G.G11_3812)); })), Value(0.25), Value(1.9)}; call(G.clamp18_3816, undefined, t212372, uint32_t(3)); }); double T4_84211 = Jmax(0.12, ({ double t212375 = (2.0 * num(add(Value(1.2), deep4_84210))); (t212375 / Jmax(3.0, num(get(c2_84204, NM(141), SITE(132657))))); })); double land_84212 = (num(add(X_84205, deep4_84210)) - 0.25); double sit2_84213 = (num(X_84205) - 0.35); Value W6_84214 = get(get(self, NM(99), SITE(132658)), NM(174), SITE(132659));
(void)({ const bool t212376 = false; set(get(self, NM(2271), SITE(132660)), NM(1072), Value(t212376), SITE(132661)); t212376; });
(void)({ const bool t212377 = true; set(self, NM(2201), Value(t212377), SITE(132662)); t212377; });
(void)({ const Value t212378 = a2_84209; ({ const Value t212379[] = {({ Arr* t212380 = array(2); t212380->push(({ const Value t212381[] = {Value(0.0), listed({({ const Value t212382[] = {Value(0.0), x_84208, S37_84206, l_84207, Value(0.0), listed({Value(0.2), Value((num(S37_84206) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_84206) - 0.53)), Value((-10.0))}), W6_84214, W6_84214, Value(0.0)}; call(G.key3_3860, undefined, t212382, uint32_t(10)); }), ({ const Value t212383[] = {Value((T4_84211 * 0.5)), ({ const Value t212384[] = {x_84208, Value(land_84212), Value(0.5)}; call(G.mix13_3817, undefined, t212384, uint32_t(3)); }), add(S37_84206, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_84206) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_84206) - 0.28)), Value((-60.0))}), TX(452), TX(2566), Value(0.0)}; call(G.key3_3860, undefined, t212383, uint32_t(10)); }), ({ const Value t212385[] = {Value(T4_84211), Value(land_84212), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13239), TX(922), Value(0.0)}; call(G.key3_3860, undefined, t212385, uint32_t(10)); }), ({ const Value t212386[] = {Value((T4_84211 + 0.4)), ({ const Value t212387[] = {Value(land_84212), Value(sit2_84213), Value(0.35)}; call(G.mix13_3817, undefined, t212387, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2566), TX(2566), Value(40.0)}; call(G.key3_3860, undefined, t212386, uint32_t(10)); }), ({ const Value t212388[] = {Value((T4_84211 + 1.0)), Value((sit2_84213 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_3831), Value(0.0)}), TX(13241), TX(13241), Value(150.0)}; call(G.key3_3860, undefined, t212388, uint32_t(10)); }), ({ const Value t212389[] = {Value((T4_84211 + 1.3)), Value(sit2_84213), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3831), Value(34.0)}), listed({Value(0.44), Value(G.AN_3831), Value(6.0)}), TX(13241), TX(13241), Value(180.0)}; call(G.key3_3860, undefined, t212389, uint32_t(10)); })}), Value(true)}; call(G.clip_3875, undefined, t212381, uint32_t(3)); })); spread(t212380, (truthy(({ const Value t212406 = self; ({ const Value t212407[] = {get(self, NM(907), SITE(132669))}; invoke(t212406, NM(3214), SITE(132670), t212407, uint32_t(1)); }); })) ? ({ Arr* t212390 = array(3); t212390->push(({ const Value t212391[] = {TX(847), Value(0.35)}; call(G.act_3873, undefined, t212391, uint32_t(2)); })); t212390->push(({ const Value t212392[] = {Value(sit2_84213), ({ const Value t212393 = self; ({ const Value t212394[] = {Value(1.55)}; invoke(t212393, NM(3215), SITE(132663), t212394, uint32_t(1)); }); }), Value(false)}; call(G.clip_3875, undefined, t212392, uint32_t(3)); })); spread(t212390, ({ const Value t212395 = self; ({ const Value t212396[] = {TX(7691), get(self, NM(907), SITE(132664)), Value(true)}; invoke(t212395, NM(1290), SITE(132665), t212396, uint32_t(3)); }); })); Value{t212390}; }) : ({ Arr* t212397 = array(4); t212397->push(({ const Value t212398[] = {TX(847), Value((less(get(c2_84204, NM(1838), SITE(132666)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_3873, undefined, t212398, uint32_t(2)); })); t212397->push(({ const Value t212399[] = {Value(sit2_84213), ({ const Value t212400 = self; ({ const Value t212401[] = {Value(1.0)}; invoke(t212400, NM(3215), SITE(132667), t212401, uint32_t(1)); }); }), Value(false)}; call(G.clip_3875, undefined, t212399, uint32_t(3)); })); t212397->push(({ const Value t212402[] = {TX(1649), ({ const Value t212403[] = {Value(1.6), Value(2.6)}; call(G.between3_3053, undefined, t212403, uint32_t(2)); })}; call(G.act_3873, undefined, t212402, uint32_t(2)); })); spread(t212397, ({ const Value t212404 = self; ({ const Value t212405[] = {TX(7691)}; invoke(t212404, NM(1290), SITE(132668), t212405, uint32_t(1)); }); })); Value{t212397}; }))); Value{t212380}; })}; invoke(t212378, NM(3216), SITE(132671), t212379, uint32_t(1)); }); });
return undefined;
}
// P14 130018
double f14591(Value q2_84874, Value X_84869, Value k_84867) { 
return (num(X_84869) - (num(q2_84874) * num(k_84867)));
}
// function 131581
Value w14710(const Call& c) { (void)c;     Value c2_85713 = c[0]; 
return Value(equal(get(get(c2_85713, NM(1175), SITE(136767)), NM(3290), SITE(136768)), Value(2.0)));
}
// own6 131700
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value i_85764 = c[0]; 
Value v_85765 = element(call(G.all5_3945, undefined, nullptr, uint32_t(0)), i_85764);
return (equal(Value(kindOf(v_85765)), TX(86)) ? ({ const Value t217076[] = {v_85765}; call(G.clean2_3946, undefined, t217076, uint32_t(1)); }) : TX(26));
}
// along2 132120
Value w14805(const Call& c) { (void)c;     Value a2_85920 = c[0]; Value k_85921 = c[1]; 
double n3_85922 = (num(lengthOf(a2_85920, SITE(137479))) - 1.0);
if (less(k_85921, Value(0.0), 2)) {
return element(a2_85920, 0.0);
}
if (less(k_85921, Value(n3_85922), 3)) {
return element(a2_85920, n3_85922);
}
double i_85923 = double(i32(num(k_85921)) | i32(0.0)); double f3_85924 = (num(k_85921) - i_85923); double d_85925 = ({ Value t217581 = element(a2_85920, (i_85923 + 1.0)); (num(t217581) - num(element(a2_85920, i_85923))); });
if ((d_85925 <= 0.0)) {
return add(element(a2_85920, i_85923), Value((d_85925 * f3_85924)));
}
double u_85927 = f14806(((i_85923 > 0.0) ? ({ Value t217582 = element(a2_85920, i_85923); (num(t217582) - num(element(a2_85920, (i_85923 - 1.0)))); }) : 0.0), d_85925); double v_85928 = f14806(d_85925, (((i_85923 + 2.0) <= n3_85922) ? ({ Value t217583 = element(a2_85920, (i_85923 + 2.0)); (num(t217583) - num(element(a2_85920, (i_85923 + 1.0)))); }) : d_85925));
return add(element(a2_85920, i_85923), Value((f3_85924 * (u_85927 + (f3_85924 * ((((3.0 * d_85925) - (2.0 * u_85927)) - v_85928) + (f3_85924 * ((u_85927 + v_85928) - (2.0 * d_85925)))))))));
}
// function 132662
Value w14838(const Call& c) { (void)c;     Value p_86003 = c[0]; 
return Value(less(get(p_86003, NM(3361), SITE(137911)), Value(1.0), 1));
}
// function 133146
Value w14905(const Call& c) { (void)c;     Value o_86228 = c[0]; 
return get(o_86228, NM(184), SITE(138788));
}
// beds 133228
Value w14912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_86243 = get(self, NM(3331), SITE(138851));
if (!truthy(({ const Value t219002 = self; invoke(t219002, NM(91), SITE(138852), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2084), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_86244 = ({ Value t219004 = ({ const Value t219003[] = {Value(((-21.0) + (2.5 * num(S37_86243))))}; call(G.db_3976, undefined, t219003, uint32_t(1)); }); (num(t219004) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3330), SITE(138853))) * 1.6))))); }); Value idle5_86245 = ({ const Value t219005[] = {Value((1.25 - (({ Value t219008 = get(self, NM(93), SITE(138854)); (num(t219008) - ({ Value t219007 = ({ const Value t219006 = get(self, NM(3347), SITE(138855)); truthy(t219006) ? t219006 : Value(0.0); }); Jmax(num(t219007), num(get(get(self, NM(907), SITE(138856)), NM(3343), SITE(138857)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_3975, undefined, t219005, uint32_t(2)); });
return made(SHAPE(2084), {Value((({ double t219010 = ({ double t219009 = (many4_86244 * (0.45 + (0.75 * num(get(self, NM(3334), SITE(138858)))))); (t219009 * (1.0 - (0.86 * num(get(self, NM(3335), SITE(138859)))))); }); (t219010 * (1.0 - (0.95 * num(get(self, NM(1999), SITE(138860)))))); }) * num(idle5_86245))), Value(({ double t219011 = ((many4_86244 * 0.5) * num(get(self, NM(3335), SITE(138861)))); (t219011 * (truthy(get(self, NM(1999), SITE(138862))) ? 0.0 : 1.0)); })), Value(({ double t219015 = ({ double t219014 = ((many4_86244 * 0.8) * num(({ const Value t219012[] = {Value(((num(get(self, NM(3336), SITE(138863))) - 2.0) / 3.0))}; call(G.lim2_3975, undefined, t219012, uint32_t(1)); }))); (t219014 * num(({ const Value t219013[] = {Value((num(get(self, NM(1999), SITE(138864))) * 1.5))}; call(G.lim2_3975, undefined, t219013, uint32_t(1)); }))); }); (t219015 * (truthy(get(self, NM(1999), SITE(138865))) ? 1.0 : 0.0)); })), Value(({ double t219022 = (less(S37_86243, Value(1.0), 1) ? ({ double t219020 = ({ double t219019 = ({ double t219018 = Jpow(num(({ const Value t219016[] = {Value(((num(get(self, NM(3334), SITE(138866))) - 0.32) * 1.6))}; call(G.lim2_3975, undefined, t219016, uint32_t(1)); })), 1.3); (t219018 * (truthy(({ const Value t219017 = get(self, NM(1999), SITE(138867)); truthy(t219017) ? t219017 : get(self, NM(3335), SITE(138868)); })) ? 0.0 : 1.0)); }); (t219019 * (0.4 + (0.6 * num(get(self, NM(1010), SITE(138869)))))); }); (t219020 * (less(S37_86243, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t219022 * num(({ const Value t219021[] = {Value((-3.0))}; call(G.db_3976, undefined, t219021, uint32_t(1)); }))); }))});
}
// open7 133515
Value w15113(const Call& c) { (void)c;     Value a2_86474 = c[0]; Value b_86475 = c[1]; Value t220547 = c[2]; if (t220547.undef()) t220547 = Value(8.0); Value t_86476 = t220547; 
return Value(function(w15114, "", 1, {a2_86474, b_86475, t_86476}, 2));
}
// stop 134471
Value w15378(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_86994 = c[0]; Value s2_86995 = c[1]; 
return ({ const Value t222886 = self; ({ const Value t222887[] = {v_86994, s2_86995}; invoke(t222886, NM(881), SITE(141429), t222887, uint32_t(2)); }); });
}
// F6 135021
Value f15447(Value type_87229, Value f3_87230, Value q2_87231, Value c2_87220) { 
Value b_87232 = ({ const Value t223859 = c2_87220; invoke(t223859, NM(3397), SITE(142372), nullptr, uint32_t(0)); });
(void)({ const Value t223860 = type_87229; set(b_87232, NM(67), t223860, SITE(142373)); t223860; });
(void)({ const Value t223861 = f3_87230; set(get(b_87232, NM(3398), SITE(142374)), NM(470), t223861, SITE(142375)); t223861; });
if (truthy(q2_87231)) {
(void)({ const Value t223862 = q2_87231; set(get(b_87232, NM(1121), SITE(142376)), NM(470), t223862, SITE(142377)); t223862; });
}
return b_87232;
}
// share 137212
Value w15649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88208 = c[0]; 
Value h4_88209 = get(self, NM(91), SITE(144978));
if (truthy(({ const bool t226801 = !truthy(h4_88209); t226801 ? Value(t226801) : get(self, NM(319), SITE(144979)); }))) {
return Value(1.0);
}
double mm_88210 = Jmin(60.0, num(({ const Value t226802 = get(h4_88209, NM(2517), SITE(144980)); truthy(t226802) ? t226802 : Value(0.0); }))); double vf_88211 = (22.2 * Jpow((Jmax(mm_88210, 0.3) / 7.0), (-0.259))); double swim2_88212 = ({ Value t226805 = ({ const Value t226803[] = {Value(mm_88210), Value(0.6), Value(1.8)}; call(G.ease_28, undefined, t226803, uint32_t(3)); }); (num(t226805) * num(({ const Value t226804[] = {v_88208, Value((0.66 * vf_88211)), Value((1.21 * vf_88211))}; call(G.ease_28, undefined, t226804, uint32_t(3)); }))); });
double g_88213 = (((1.0 - (((0.35 * Jmin(1.0, mm_88210)) * Jmin(num(v_88208), 36.0)) / 36.0)) * (1.0 - ({ double t226807 = (0.09 * num(({ const Value t226806[] = {Value(mm_88210), Value(1.0), Value(2.5)}; call(G.ease_28, undefined, t226806, uint32_t(3)); }))); (t226807 * Jmin(1.0, (num(v_88208) / 14.0))); }))) * (1.0 - (0.9 * swim2_88212)));
(void)(g_88213 = ({ double t226811 = g_88213; (t226811 + ({ double t226810 = ({ double t226808 = Jmin(g_88213, 0.1); (t226808 - g_88213); }); (t226810 * num(({ const Value t226809[] = {get(h4_88209, NM(2700), SITE(144981)), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t226809, uint32_t(3)); }))); })); }));
return Value(({ double t226814 = g_88213; (t226814 + ({ double t226813 = ({ double t226812 = Jmin(g_88213, 0.04); (t226812 - g_88213); }); (t226813 * num(get(h4_88209, NM(2680), SITE(144982)))); })); }));
}
// clamp23 137620
Value w15686(const Call& c) { (void)c;     Value x_88489 = c[0]; Value t227380 = c[1]; if (t227380.undef()) t227380 = Value(0.0); Value a2_88490 = t227380; Value t227381 = c[2]; if (t227381.undef()) t227381 = Value(1.0); Value b_88491 = t227381; 
return (less(x_88489, a2_88490, 0) ? a2_88490 : (less(x_88489, b_88491, 1) ? b_88491 : x_88489));
}
// function 137884
Value w15700(const Call& c) { (void)c;     Value n3_88575 = c[0]; 
return (equal(n3_88575, TX(13699)) ? TX(13698) : n3_88575);
}
// function 139020
Value w15833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_89009 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_89011 = c[0]; Value i_89012 = c[1]; 
if (truthy(({ const Value t229331 = get(b_89011, NM(3549), SITE(147706)); truthy(t229331) ? t229331 : Value(({ Value t229330 = get(b_89011, NM(470), SITE(147707)); less(t229330, Value(G.ON_4130), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(799), SITE(147708)), NM(169), SITE(147709)), i_89012))) {
(void)({ Value t229332 = hit2_89009->v; if (!truthy(t229332)) { t229332 = add(TX(555), i_89012); hit2_89009->v = t229332; } t229332; });
}
}
} else {
(void)({ const bool t229333 = false; put(get(get(self, NM(799), SITE(147710)), NM(169), SITE(147711)), i_89012, Value(t229333)); t229333; });
}
return undefined;
}
// function 140551
Value w15985(const Call& c) { (void)c;     Value x_89330 = c[0]; 
return Value(!equal(x_89330, TX(40)));
}
// function 140637
Value w15993(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_89344 = c.fn->held_()[0];  Value id2_89347 = c[0]; 
return ({ const Value t229988 = get(element(G.RIVALS_4204, id2_89347), NM(1925), SITE(148202)); ({ const Value t229989[] = {cls_89344}; invoke(t229988, NM(241), SITE(148203), t229989, uint32_t(1)); }); });
}
// text 140712
Value w16054(const Call& c) { (void)c;      
return TX(13905);
}
// sponsor 141260
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89595 = c[0]; Value k_89596 = c[1]; 
(void)({ const Value t230800[] = {s2_89595}; call(G.free2_4308, undefined, t230800, uint32_t(1)); });
Value o_89597 = ({ Value t230801 = get(s2_89595, NM(1816), SITE(148779)); element(t230801, num(k_89596)); });
(void)({ const Value t230802[] = {({ const Value t230803 = o_89597; !truthy(t230803) ? t230803 : Value(less(lengthOf(get(s2_89595, NM(1817), SITE(148780)), SITE(148781)), Value(2.0), 0)); }), TX(14017)}; call(G.need2_4307, undefined, t230802, uint32_t(2)); });
(void)({ const Value t230804 = get(s2_89595, NM(1817), SITE(148782)); ({ const Value t230805[] = {o_89597}; invoke(t230804, NM(5), SITE(148783), t230805, uint32_t(1)); }); });
(void)({ const Value t230806 = Value(array()); set(s2_89595, NM(1816), t230806, SITE(148784)); t230806; });
(void)f4391(s2_89595, get(o_89597, NM(603), SITE(148785)), TX(2944));
(void)({ const Value t230807[] = {s2_89595, glue({({ const Value t230808[] = {get(o_89597, NM(1752), SITE(148786))}; call(G.cap2_4214, undefined, t230808, uint32_t(1)); }), TX(14018), (truthy(({ const Value t230810 = regex(TX(14020), ""); ({ const Value t230811[] = {get(o_89597, NM(60), SITE(148789))}; invoke(t230810, NM(186), SITE(148790), t230811, uint32_t(1)); }); })) ? get(o_89597, NM(60), SITE(148787)) : add(TX(14019), ({ const Value t230809[] = {get(o_89597, NM(60), SITE(148788))}; call(G.low6_4215, undefined, t230809, uint32_t(1)); }))), TX(14021), get(o_89597, NM(837), SITE(148791)), TX(14022), ({ const Value t230812[] = {get(o_89597, NM(603), SITE(148792))}; call(G.money_4150, undefined, t230812, uint32_t(1)); }), TX(14023), ({ const Value t230813[] = {Value(({ Value t230814 = get(o_89597, NM(828), SITE(148793)); (num(t230814) - num(get(o_89597, NM(603), SITE(148794)))); }))}; call(G.money_4150, undefined, t230813, uint32_t(1)); }), TX(14024)})}; call(G.note_4217, undefined, t230807, uint32_t(2)); });
return undefined;
}
// nosponsor 141269
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89598 = c[0]; 
(void)({ const Value t230815[] = {s2_89598}; call(G.free2_4308, undefined, t230815, uint32_t(1)); });
(void)({ const Value t230816 = Value(array()); set(s2_89598, NM(1816), t230816, SITE(148795)); t230816; });
return undefined;
}
// hopeless 141607
Value w16177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89693 = c[0]; 
return Value((((!!truthy(get(s2_89693, NM(1851), SITE(149164))) && less(get(get(s2_89693, NM(1851), SITE(149165)), NM(37), SITE(149166)), Value(4000.0), 1)) && ({ Value t231252 = get(get(s2_89693, NM(1851), SITE(149167)), NM(37), SITE(149168)); less(t231252, Value((num(({ const Value t231249[] = {({ const Value t231250 = get(s2_89693, NM(1363), SITE(149169)); ({ const Value t231251[] = {G.worth_5989}; invoke(t231250, NM(41), SITE(149170), t231251, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t231249, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_89693, NM(852), SITE(149171)), Value(300.0), 0)));
}
// guestFor 141687
Value w16189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89711 = c[0]; 
Value l_89712 = ({ Arr* t231273 = array(4); t231273->push(Value(23.0)); t231273->push(Value(5.0)); t231273->push(Value(8.0)); spread(t231273, ({ const Value t231277 = ({ Arr* t231274 = array(2); spread(t231274, ({ const Value t231275 = G.GROUPC_4325; ({ const Value t231276[] = {Value(1.0)}; invoke(t231275, NM(187), SITE(149195), t231276, uint32_t(1)); }); })); t231274->push(Value(44.0)); Value{t231274}; }); ({ const Value t231278[] = {Value(function(w16190, "", 1, {}, 2))}; invoke(t231277, NM(4), SITE(149196), t231278, uint32_t(1)); }); })); Value{t231273}; });
return ({ const Value t231282 = element(l_89712, double(i32(({ Value t231281 = ({ Value t231280 = ({ Value t231279 = get(s2_89711, NM(72), SITE(149197)); add(t231279, Value((num(get(s2_89711, NM(368), SITE(149198))) * 2.0))); }); add(t231280, Value((less(get(s2_89711, NM(1789), SITE(149199)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t231281), num(lengthOf(l_89712, SITE(149200)))); })) | i32(0.0))); !t231282.none() ? t231282 : Value(23.0); });
}
// kms 142617
Value w16221(const Call& c) { (void)c;     Value v_89783 = c[0]; 
return glue({({ const Value t231411 = Value((less(v_89783, Value(20.0), 0) ? (Jround((num(v_89783) * 10.0)) / 10.0) : Jround(num(v_89783)))); ({ const Value t231412[] = {TX(1693)}; invoke(t231411, NM(1424), SITE(149357), t231412, uint32_t(1)); }); }), TX(1689)});
}
// function 142724
Value w16274(const Call& c) { (void)c;   const Value look7_89885 = c.fn->held_()[0];  const Value t231942 = listOf(c[0]); Value k_89903 = element(t231942, 0.0); Value n3_89904 = element(t231942, 1.0); 
return listed({n3_89904, ({ const Value t231943 = look7_89885; ({ const Value t231944[] = {Value(function(w16275, "", 1, {k_89903}, 2))}; invoke(t231943, NM(8), SITE(149942), t231944, uint32_t(1)); }); })});
}
// function 142733
Value w16286(const Call& c) { (void)c;     Value x_89925 = c[0]; 
return element(x_89925, 1.0);
}
// function 142733
Value w16289(const Call& c) { (void)c;     Value x_89928 = c[0]; Value y_89929 = c[1]; 
return Value(({ double t232043 = f4395(y_89929); (t232043 - f4395(x_89928)); }));
}
// function 143711
Value w16453(const Call& c) { (void)c;     Value c2_90258 = c[0]; 
if (equal(get(get(c2_90258, NM(81), SITE(151384)), NM(2028), SITE(151385)), TX(3529))) {
return undefined;
}
(void)({ const Value t233186 = c2_90258; ({ const Value t233187[] = {TX(3508), Value(function(w16454, "", 1, {c2_90258}, 2))}; invoke(t233186, NM(2073), SITE(151386), t233187, uint32_t(2)); }); });
return undefined;
}
// idle 144373
Value w16568(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6071;
}
// board7 144401
Value w16586(const Call& c) { (void)c;     Value x_90544 = c[0]; Value t233863 = c[1]; if (t233863.undef()) t233863 = Value(1.0); Value d_90545 = t233863; 
return Value(function(w16587, "", 1, {x_90544, d_90545}, 2));
}
// on4 144525
Value w16597(const Call& c) { (void)c;     Value t_90569 = c[0]; Value a2_90570 = c[1]; Value b_90571 = c[2]; 
return Value((less(t_90569, a2_90570, 3) && less(t_90569, b_90571, 0)));
}
// function 144703
Value w16614(const Call& c) { (void)c;   const Value s2_90619 = c.fn->held_()[0];  Value p2_90622 = c[0]; 
(void)({ const Value t234114 = p2_90622; ({ const Value t234115[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(14679)}; invoke(t234114, NM(97), SITE(152184), t234115, uint32_t(5)); }); });
(void)({ const Value t234116 = p2_90622; ({ const Value t234117[] = {get(s2_90619, NM(1717), SITE(152185)), Value(0.0), Value((-0.012)), Value(0.045), TX(4013)}; invoke(t234116, NM(93), SITE(152186), t234117, uint32_t(5)); }); });
return undefined;
}
// function 145439
Value w16701(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90884 = c.fn->held_()[0];  Value p2_90886 = c[0]; 
return ({ const Value t234700[] = {p2_90886, t_90884}; call(G.kettle_4466, undefined, t234700, uint32_t(2)); });
}
// function 145552
Value w16739(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90969 = c[0]; 
const Value t234992 = c2_90969; needObject(t234992); Value P14_90970 = get(t234992, NM(601), SITE(152828)); Value w_90971 = ({ const Value t234993[] = {TX(2709), get(P14_90970, NM(420), SITE(152829))}; construct(G.Way2_4423, t234993, uint32_t(2)); });
(void)({ const Value t234998 = ({ const Value t234996 = ({ const Value t234994 = w_90971; ({ const Value t234995[] = {TX(48), Value(0.6)}; invoke(t234994, NM(890), SITE(152830), t234995, uint32_t(2)); }); }); ({ const Value t234997[] = {Value((num(get(get(get(P14_90970, NM(6), SITE(152831)), NM(483), SITE(152832)), NM(0), SITE(152833))) - 0.3)), Value(1.05)}; invoke(t234996, NM(886), SITE(152834), t234997, uint32_t(2)); }); }); ({ const Value t234999[] = {Value(1.0)}; invoke(t234998, NM(613), SITE(152835), t234999, uint32_t(1)); }); });
Value t0_90972 = get(w_90971, NM(93), SITE(152836));
(void)({ const Value t235008 = ({ const Value t235006 = ({ const Value t235004 = ({ const Value t235002 = ({ const Value t235000 = w_90971; ({ const Value t235001[] = {TX(3795), Value(1.4), made(SHAPE(795), {made(SHAPE(2349), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t235000, NM(890), SITE(152837), t235001, uint32_t(3)); }); }); ({ const Value t235003[] = {TX(643), Value(1.2)}; invoke(t235002, NM(890), SITE(152838), t235003, uint32_t(2)); }); }); ({ const Value t235005[] = {TX(889), Value(2.4)}; invoke(t235004, NM(890), SITE(152839), t235005, uint32_t(2)); }); }); ({ const Value t235007[] = {get(P14_90970, NM(420), SITE(152840)), Value(1.05)}; invoke(t235006, NM(886), SITE(152841), t235007, uint32_t(2)); }); }); invoke(t235008, NM(82), SITE(152842), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90971, NM(93), SITE(152843)), listed({listed({add(t0_90972, Value(2.2)), TX(2709), TX(14760)})}), listed({listed({add(t0_90972, Value(1.2)), TX(6246), Value(0.0), Value(0.9)})}), Value(function(w16740, "at", 1, {w_90971, t0_90972}, 2))});
}
// HIGH 145608
Value w16777(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4513);
}
// function 146155
Value w16841(const Call& c) { (void)c;   const Value k_91106 = c.fn->held_()[0];  Value q2_91107 = c[0]; 
return Value(equal(element(q2_91107, 1.0), k_91106));
}
// function 146756
Value w16884(const Call& c) { (void)c;   const double o_91226 = num(c.fn->held_()[0]);  Value p2_91230 = c[0]; 
(void)({ const Value t235750 = p2_91230; ({ const Value t235751[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(14900), Value(0.012)}; invoke(t235750, NM(156), SITE(153381), t235751, uint32_t(3)); }); });
(void)({ const Value t235752 = p2_91230; ({ const Value t235753[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(3852)}; invoke(t235752, NM(97), SITE(153382), t235753, uint32_t(5)); }); });
(void)({ const Value t235754 = p2_91230; ({ const Value t235755[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_91226 > 0.3) ? TX(14740) : TX(14592))}; invoke(t235754, NM(80), SITE(153383), t235755, uint32_t(4)); }); });
(void)({ const Value t235756 = p2_91230; ({ const Value t235757[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(14901), Value(0.005)}; invoke(t235756, NM(156), SITE(153384), t235757, uint32_t(3)); }); });
(void)({ const Value t235758 = p2_91230; ({ const Value t235759[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3609)}; invoke(t235758, NM(80), SITE(153385), t235759, uint32_t(4)); }); });
if ((o_91226 > 0.3)) {
{
(void)({ const Value t235760 = p2_91230; ({ const Value t235761[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_91226))}; invoke(t235760, NM(280), SITE(153386), t235761, uint32_t(5)); }); });
(void)({ const Value t235762 = p2_91230; ({ const Value t235763[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_91226)), Value(1.6)}; invoke(t235762, NM(280), SITE(153387), t235763, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146808
Value w16901(const Call& c) { (void)c;     Value c2_91262 = c[0]; 
return ({ const Value t235834 = c2_91262; ({ const Value t235835[] = {TX(3902), Value(function(w16902, "", 1, {c2_91262}, 2))}; invoke(t235834, NM(2073), SITE(153461), t235835, uint32_t(2)); }); });
}
// function 147098
Value w16964(const Call& c) { (void)c;      
return Value(1.0);
}
// kin2 147119
Value w16979(const Call& c) { Globals& G = *now_; (void)c;     Value d_91429 = c[0]; 
return Value(equal(get(({ Value t236319 = G.DOOMED_162; element(t236319, get(d_91429, NM(107), SITE(153821))); }), NM(1752), SITE(153822)), TX(2618)));
}
// play 147656
Value w17063(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91691 = c.fn->held_()[0];  Value c2_91693 = c[0]; 
return ({ const Value t237072 = (equal(get(d_91691, NM(107), SITE(154252)), TX(4095)) ? G.smells_6099 : (equal(get(d_91691, NM(107), SITE(154251)), TX(4109)) ? G.loses_6101 : G.stops_6096)); ({ const Value t237073[] = {c2_91693, d_91691}; call(t237072, undefined, t237073, uint32_t(2)); }); });
}
// dropped 147753
Value w17078(const Call& c) { Globals& G = *now_; (void)c;     Value p_91719 = c[0]; Value x_91720 = c[1]; Value t237104 = c[2]; if (t237104.undef()) t237104 = Value(object()); Value o_91721 = t237104; Value t237105 = c[3]; if (t237105.undef()) t237105 = Value(0.0); Value y_91722 = t237105; 
(void)({ const Value t237106 = p_91719; ({ const Value t237107[] = {add(x_91720, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t237106, NM(281), SITE(154278), t237107, uint32_t(3)); }); });
(void)({ const Value t237108 = p_91719; ({ const Value t237109[] = {glue({TX(2295), add(x_91720, Value(0.3)), TX(15045), add(x_91720, Value(0.6)), TX(14888), add(x_91720, Value(0.95)), TX(15046), add(x_91720, Value(0.7)), TX(4150), add(x_91720, Value(0.3)), TX(15047)}), TX(4115), Value(0.0)}; invoke(t237108, NM(755), SITE(154279), t237109, uint32_t(3)); }); });
(void)({ const Value t237110 = p_91719; ({ const Value t237111[] = {x_91720, add(Value((-0.03)), y_91722), Value(function(w17079, "", 1, {o_91721}, 2)), Value(0.035)}; invoke(t237110, NM(404), SITE(154280), t237111, uint32_t(4)); }); });
(void)({ const Value t237112 = p_91719; ({ const Value t237113[] = {listed({listed({add(x_91720, Value(1.05)), Value(0.0)}), listed({add(x_91720, Value(1.2)), Value(0.01)}), listed({add(x_91720, Value(1.17)), Value(0.09)}), listed({add(x_91720, Value(1.08)), Value(0.06)})}), TX(2403), G.INK14_4581, Value(0.006)}; invoke(t237112, NM(571), SITE(154281), t237113, uint32_t(4)); }); });
(void)({ const Value t237114 = p_91719; ({ const Value t237115[] = {listed({listed({add(x_91720, Value(0.72)), Value(0.0)}), listed({add(x_91720, Value(0.8)), Value(0.0)}), listed({add(x_91720, Value(0.77)), Value(0.05)})}), TX(2403), G.INK14_4581, Value(0.005)}; invoke(t237114, NM(571), SITE(154282), t237115, uint32_t(4)); }); });
return undefined;
}
// function 147849
Value w17087(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91740 = c[0]; 
(void)({ const Value t237168 = p2_91740; ({ const Value t237169[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(15054), G.INK14_4581, Value(0.08)}; invoke(t237168, NM(97), SITE(154309), t237169, uint32_t(7)); }); });
{ double a2_91741 = (-0.76);
for (; (a2_91741 < 0.8); (void)(a2_91741 = (a2_91741 + 0.09))) {
(void)({ const Value t237171 = p2_91740; ({ const Value t237172[] = {listed({listed({Value(a2_91741), Value((-0.38))}), listed({Value(a2_91741), Value(0.32)})}), TX(15055), Value(0.02)}; invoke(t237171, NM(156), SITE(154310), t237172, uint32_t(3)); }); });
} }
(void)({ const Value t237173 = p2_91740; ({ const Value t237174[] = {Value((-0.02)), Value((-0.02)), Value(function(w17088, "", 1, {}, 2)), Value(0.06)}; invoke(t237173, NM(404), SITE(154311), t237174, uint32_t(4)); }); });
(void)({ const Value t237175 = p2_91740; ({ const Value t237176[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4158), G.INK14_4581, Value(0.02)}; invoke(t237175, NM(97), SITE(154312), t237176, uint32_t(7)); }); });
return undefined;
}
// function 149262
Value w17178(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91978 = c.fn->held_()[0]; const double x_91990 = num(c.fn->held_()[1]); const Value a2_91980 = c.fn->held_()[2]; const Value r_91979 = c.fn->held_()[3]; const Value c2_91976 = c.fn->held_()[4];  Value p2_91994 = c[0]; 
return ({ const Value t237586[] = {p2_91994, get(G14_91978, NM(78), SITE(154616)), get(G14_91978, NM(513), SITE(154617)), Value(((-(x_91990 - num(a2_91980))) / num(r_91979))), get(c2_91976, NM(990), SITE(154618))}; call(G.wheel4_3722, undefined, t237586, uint32_t(5)); });
}
// function 149277
Value w17184(const Call& c) { (void)c;     Value c2_92010 = c[0]; 
return get(get(c2_92010, NM(398), SITE(154662)), NM(898), SITE(154663));
}
// function 149508
Value w17261(const Call& c) { (void)c;     Value c2_92209 = c[0]; 
return Value((less(get(c2_92209, NM(68), SITE(155059)), Value(1.0), 3) && less(get(c2_92209, NM(68), SITE(155060)), Value(4.0), 0)));
}
// drop 150131
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92419 = c[0]; Value t238781 = c[1]; if (t238781.undef()) t238781 = Value(0.06); Value s2_92420 = t238781; 
(void)({ const Value t238782 = get(self, NM(1323), SITE(155629)); ({ const Value t238783[] = {v_92419}; invoke(t238782, NM(471), SITE(155630), t238783, uint32_t(1)); }); });
if (truthy(({ const bool t238784 = !truthy(get(v_92419, NM(814), SITE(155631))); t238784 ? Value(t238784) : get(v_92419, NM(896), SITE(155632)); }))) {
return undefined;
}
Value a2_92421 = get(get(v_92419, NM(3377), SITE(155633)), NM(3378), SITE(155634));
{ try {
if (({ Value t238786 = get(v_92419, NM(127), SITE(155635)); less(t238786, add(a2_92421, Value(0.005)), 1); })) {
{
(void)({ const Value t238787 = null; set(get(v_92419, NM(814), SITE(155636)), NM(3408), t238787, SITE(155637)); t238787; });
(void)({ const Value t238788 = get(v_92419, NM(814), SITE(155638)); invoke(t238788, NM(912), SITE(155639), nullptr, uint32_t(0)); });
(void)({ const Value t238789 = get(v_92419, NM(192), SITE(155640)); invoke(t238789, NM(3315), SITE(155641), nullptr, uint32_t(0)); });
(void)({ const bool t238790 = true; set(v_92419, NM(896), Value(t238790), SITE(155642)); t238790; });
return undefined;
}
}
(void)({ const Value t238791 = get(get(v_92419, NM(192), SITE(155643)), NM(590), SITE(155644)); ({ const Value t238792[] = {a2_92421}; invoke(t238791, NM(3379), SITE(155645), t238792, uint32_t(1)); }); });
(void)({ const Value t238793 = get(get(v_92419, NM(192), SITE(155646)), NM(590), SITE(155647)); ({ const Value t238794[] = {get(v_92419, NM(449), SITE(155648)), a2_92421}; invoke(t238793, NM(3403), SITE(155649), t238794, uint32_t(2)); }); });
(void)({ const Value t238795 = get(get(v_92419, NM(192), SITE(155650)), NM(590), SITE(155651)); ({ const Value t238796[] = {Value(0.0), add(a2_92421, s2_92420)}; invoke(t238795, NM(3404), SITE(155652), t238796, uint32_t(2)); }); });
(void)({ const Value t238797 = get(v_92419, NM(814), SITE(155653)); ({ const Value t238798[] = {add(add(a2_92421, s2_92420), Value(0.02))}; invoke(t238797, NM(912), SITE(155654), t238798, uint32_t(1)); }); });
}
 catch (Thrown& t238785) { (void)t238785; 
} }
return undefined;
}
// state 150585
Value w17400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_92576 = ({ const Value t239537 = ({ Value t239534; t239534 = ({ const Value t239535 = get(self, NM(2052), SITE(156433)); const Value t239536 = get(t239535, NM(907), SITE(156434)); if (t239536.none()) goto L239533; call(t239536, t239535, nullptr, uint32_t(0)); }); L239533: t239534; }); truthy(t239537) ? t239537 : construct(global(NM(486), SITE(156435)), nullptr, uint32_t(0)); }); Value q2_92577 = get(self, NM(524), SITE(156436)); Value v_92578 = get(self, NM(141), SITE(156437)); Value w_92579 = get(self, NM(1033), SITE(156438)); Value r_92580 = get(v_92578, NM(1403), SITE(156439)); Value t_92581 = get(self, NM(93), SITE(156440)); Value touch2_92582 = Value(function(w17401, "touch2", 1, {t_92581, self}, 2)); Value s2_92583 = ({ Obj* t239538 = object(8); t239538->put(NM(93), t_92581); t239538->put(NM(2087), d_92576); t239538->put(NM(68), ({ Value t239541 = ({ const Value t239539 = d_92576; invoke(t239539, NM(1272), SITE(156441), nullptr, uint32_t(0)); }); add(t239541, Value((num(({ const Value t239540 = d_92576; invoke(t239540, NM(1273), SITE(156442), nullptr, uint32_t(0)); })) / 60.0))); })); t239538->put(NM(463), ({ const Value t239542[] = {({ const Value t239543 = get(q2_92577, NM(1311), SITE(156443)); truthy(t239543) ? t239543 : Value(1.0); }), get(q2_92577, NM(1789), SITE(156444))}; call(G.wetOf_4676, undefined, t239542, uint32_t(2)); })); t239538->put(NM(1309), ({ const Value t239544[] = {get(q2_92577, NM(1789), SITE(156445))}; call(G.season4_4675, undefined, t239544, uint32_t(1)); })); t239538->put(NM(86), get(v_92578, NM(86), SITE(156446))); t239538->put(NM(2031), get(v_92578, NM(2031), SITE(156447))); copyInto(t239538, w_92579); Value{t239538}; });
if (truthy(({ Value t239545 = G.PLACE3_4623; element(t239545, get(self, NM(392), SITE(156448))); }))) {
(void)({ const Value t239546 = global(NM(2), SITE(156449)); ({ const Value t239547[] = {s2_92583, ({ Value t239549; t239549 = ({ const Value t239551 = ({ Value t239550 = G.PLACE3_4623; element(t239550, get(self, NM(392), SITE(156450))); }); const Value t239552 = get(t239551, NM(494), SITE(156451)); if (t239552.none()) goto L239548; ({ const Value t239553[] = {self, s2_92583, r_92580, touch2_92582, Value(function(w17402, "", 1, {self}, 2))}; call(t239552, t239551, t239553, uint32_t(5)); }); }); L239548: t239549; })}; invoke(t239546, NM(400), SITE(156452), t239547, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(392), SITE(156453)), TX(2708))) {
(void)({ const Value t239554 = global(NM(2), SITE(156454)); ({ const Value t239555[] = {s2_92583, made(SHAPE(2433), {({ const Value t239556[] = {get(q2_92577, NM(78), SITE(156455))}; call(G.fires_3733, undefined, t239556, uint32_t(1)); }), Value(equal(r_92580, TX(3502))), (equal(r_92580, TX(15125)) ? TX(642) : null), Value(equal(r_92580, TX(1840))), (equal(r_92580, TX(15126)) ? get(q2_92577, NM(2033), SITE(156456)) : null), (equal(r_92580, TX(15128)) ? TX(15127) : get(w_92579, NM(204), SITE(156457))), (equal(r_92580, TX(15129)) ? ({ Obj* t239557 = object(2); copyInto(t239557, get(q2_92577, NM(431), SITE(156458))); t239557->put(NM(93), Value(14.0)); Value{t239557}; }) : null), ({ Obj* t239558 = object(4); t239558->put(NM(100), get(q2_92577, NM(78), SITE(156459))); t239558->put(NM(2667), get(q2_92577, NM(990), SITE(156460))); t239558->put(NM(169), Value((equal(get(q2_92577, NM(78), SITE(156461)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t239558, (truthy(({ const bool t239559 = equal(r_92580, TX(15130)); !t239559 ? Value(t239559) : get(q2_92577, NM(1276), SITE(156463)); })) ? made(SHAPE(2434), {get(q2_92577, NM(1276), SITE(156462))}) : Value(0.0))); Value{t239558}; }), Value(equal(r_92580, TX(15131))), Value(equal(r_92580, TX(15131))), Value(equal(r_92580, TX(15132))), Value((less(({ const Value t239560[] = {TX(3509)}; call(touch2_92582, undefined, t239560, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t239561[] = {TX(3509)}; call(touch2_92582, undefined, t239561, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t239562[] = {TX(3509)}; call(touch2_92582, undefined, t239562, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t239563[] = {TX(3505)}; call(touch2_92582, undefined, t239563, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t239567 = ({ Value t239565; t239565 = ({ const Value t239566 = get(get(self, NM(1288), SITE(156464)), NM(2191), SITE(156465)); if (t239566.none()) goto L239564; get(t239566, NM(86), SITE(156466)); }); L239564: t239565; }); truthy(t239567) ? t239567 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t239572 = ({ Value t239570; t239570 = ({ const Value t239571 = get(get(self, NM(1288), SITE(156467)), NM(3724), SITE(156468)); if (t239571.none()) goto L239569; get(t239571, NM(86), SITE(156469)); }); L239569: t239570; }); truthy(t239572) ? t239572 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t239568[] = {TX(15133)}; call(touch2_92582, undefined, t239568, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_92581) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t239576 = ({ Value t239574; t239574 = ({ const Value t239575 = get(get(self, NM(1288), SITE(156470)), NM(3725), SITE(156471)); if (t239575.none()) goto L239573; get(t239575, NM(86), SITE(156472)); }); L239573: t239574; }); truthy(t239576) ? t239576 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t239577[] = {TX(15122)}; call(touch2_92582, undefined, t239577, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t239581 = ({ Value t239579; t239579 = ({ const Value t239580 = get(get(self, NM(1288), SITE(156473)), NM(1509), SITE(156474)); if (t239580.none()) goto L239578; get(t239580, NM(86), SITE(156475)); }); L239578: t239579; }); truthy(t239581) ? t239581 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t239582[] = {TX(3492)}; call(touch2_92582, undefined, t239582, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2573), SITE(156476)), (({ Value t239588 = ({ Value t239585; t239585 = ({ const Value t239586 = get(get(self, NM(2343), SITE(156484)), NM(454), SITE(156485)); if (t239586.none()) goto L239584; get(t239586, NM(1311), SITE(156486)); }); L239584: t239585; }); equal(t239588, ({ const Value t239587 = get(q2_92577, NM(1311), SITE(156487)); truthy(t239587) ? t239587 : Value(0.0); })); }) ? get(({ const Value t239583[] = {get(get(get(self, NM(2343), SITE(156477)), NM(454), SITE(156478)), NM(78), SITE(156479)), get(get(get(self, NM(2343), SITE(156480)), NM(454), SITE(156481)), NM(990), SITE(156482))}; call(G.paintOf2_1073, undefined, t239583, uint32_t(2)); }), NM(99), SITE(156483)) : null)})}; invoke(t239554, NM(400), SITE(156488), t239555, uint32_t(2)); }); });
} else {
(void)({ const Value t239589 = global(NM(2), SITE(156489)); ({ const Value t239590[] = {s2_92583, made(SHAPE(2435), {(equal(r_92580, TX(15134)) ? get(q2_92577, NM(1276), SITE(156490)) : null), Value((equal(r_92580, TX(15135)) ? 1.0 : 0.0)), (equal(r_92580, TX(15136)) ? Value(1.0) : get(w_92579, NM(2044), SITE(156491))), Value(equal(r_92580, TX(3495))), Value(equal(r_92580, TX(797))), Value(equal(r_92580, TX(15137))), Value(equal(r_92580, TX(15138))), Value(equal(r_92580, TX(15139))), Value(equal(r_92580, TX(15138))), Value(equal(r_92580, TX(15139))), Value(!truthy(double(i32(num(({ const Value t239594 = ({ Value t239592; t239592 = ({ const Value t239593 = get(get(self, NM(1288), SITE(156492)), NM(2191), SITE(156493)); if (t239593.none()) goto L239591; get(t239593, NM(86), SITE(156494)); }); L239591: t239592; }); truthy(t239594) ? t239594 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t239595[] = {TX(891)}; call(touch2_92582, undefined, t239595, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t239597; t239597 = ({ const Value t239598 = get(self, NM(2874), SITE(156495)); if (t239598.none()) goto L239596; ({ const Value t239599[] = {Value(function(w17403, "", 1, {}, 2))}; invoke(t239598, NM(8), SITE(156496), t239599, uint32_t(1)); }); }); L239596: t239597; })) ? 0.06 : 0.0))})}; invoke(t239589, NM(400), SITE(156497), t239590, uint32_t(2)); }); });
}
}
return s2_92583;
}
// function 150691
Value w17419(const Call& c) { (void)c;   const Value G14_92605 = c.fn->held_()[0]; const double up6_92613 = num(c.fn->held_()[1]);  Value p2_92660 = c[0]; 
return ({ const Value t239914 = p2_92660; ({ const Value t239915[] = {get(G14_92605, NM(1805), SITE(156771)), Value(0.0), Value(function(w17420, "", 1, {Value(up6_92613), G14_92605}, 2))}; invoke(t239914, NM(404), SITE(156772), t239915, uint32_t(3)); }); });
}
// tick 151679
Value w17592(const Call& c) { (void)c;   const Value snd_93099 = c.fn->held_()[0];  Value l_93103 = c[0]; 
return ({ Value t240939; t240939 = ({ const Value t240940 = snd_93099; if (t240940.none()) goto L240938; ({ const Value t240941[] = {l_93103}; invoke(t240940, NM(2273), SITE(157718), t240941, uint32_t(1)); }); }); L240938: t240939; });
}
// who3 151809
Value w17616(const Call& c) { Globals& G = *now_; (void)c;     Value p_93144 = c[0]; Value m3_93145 = c[1]; Value look7_93146 = c[2]; Value T4_93147 = c[3]; 
return ({ const Value t241127[] = {p_93144, get(m3_93145, NM(0), SITE(157875)), ({ const Value t241128 = get(m3_93145, NM(33), SITE(157876)); truthy(t241128) ? t241128 : Value(0.0); }), Value(function(w17617, "", 2, {look7_93146, m3_93145, T4_93147}, 2))}; call(G.px2_4787, undefined, t241127, uint32_t(4)); });
}
// function 152204
Value w17668(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93425 = c.fn->held_()[0]; const Value c2_93424 = c.fn->held_()[1];  Value a2_93431 = c[0]; Value n3_93432 = c[1]; 
return add(a2_93431, (truthy(n3_93432) ? Value(({ double t241687 = ({ Value t241685 = get(element(l_93425, n3_93432), NM(191), SITE(158125)); (num(t241685) - num(get(element(l_93425, (num(n3_93432) - 1.0)), NM(191), SITE(158126)))); }); (t241687 * num(({ const Value t241686[] = {get(c2_93424, NM(93), SITE(158127)), Value((num(element(G.LOTS3_4814, n3_93432)) - 0.75)), add(element(G.LOTS3_4814, n3_93432), Value(0.35))}; call(G.st_4780, undefined, t241686, uint32_t(3)); }))); })) : get(element(l_93425, 0.0), NM(191), SITE(158128))));
}
// function 152274
Value w17682(const Call& c) { (void)c;   const Value a2_93481 = c.fn->held_()[0];  Value p2_93485 = c[0]; 
for (Walk t241865(listed({Value((-0.6)), Value(0.6)})); t241865.next();) { Value s2_93486 = t241865.now();
(void)({ const Value t241866 = p2_93485; ({ const Value t241867[] = {add(a2_93481, s2_93486), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t241866, NM(280), SITE(158232), t241867, uint32_t(6)); }); });
}
return undefined;
}
// function 153372
Value w17810(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94031 = c.fn->held_()[0]; const double h4_94027 = num(c.fn->held_()[1]); Box* z_94061 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_94025 = num(c.fn->held_()[3]);  Value p2_94063 = c[0]; 
Value u_94064 = ({ const Value t243519[] = {Value(0.052), Value((-0.098)), b_94031}; call(G.mix35_4834, undefined, t243519, uint32_t(3)); });
(void)({ const Value t243520 = p2_94063; ({ const Value t243521[] = {listed({listed({u_94064, Value((((-h4_94027) / 2.0) - 0.0015))}), listed({add(u_94064, Value(0.002)), Value((less(z_94061->v, Value((th_94025 - 0.004)), 1) ? ((h4_94027 / 2.0) + 0.001) : ((-h4_94027) / 2.0)))})}), (less(z_94061->v, Value((th_94025 - 0.004)), 1) ? TX(15539) : TX(15540)), Value(0.0062)}; invoke(t243520, NM(156), SITE(159617), t243521, uint32_t(3)); }); });
return undefined;
}
// function 153678
Value w17855(const Call& c) { Globals& G = *now_; (void)c;   const Value skin2_94214 = c.fn->held_()[0]; const bool oil3_94215 = truthy(c.fn->held_()[1]); const Value cloth4_94212 = c.fn->held_()[2]; const Value cuff2_94213 = c.fn->held_()[3]; const Value a2_94211 = c.fn->held_()[4];  Value p2_94216 = c[0]; 
(void)({ const Value t243803 = p2_94216; ({ const Value t243804[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin2_94214, Value(0.017)}; invoke(t243803, NM(215), SITE(159843), t243804, uint32_t(3)); }); });
(void)({ const Value t243805 = p2_94216; ({ const Value t243806[] = {TX(15567), skin2_94214, G.INK19_4857, Value(0.0018)}; invoke(t243805, NM(755), SITE(159844), t243806, uint32_t(4)); }); });
(void)({ const Value t243807 = p2_94216; ({ const Value t243808[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin2_94214, Value(0.0185)}; invoke(t243807, NM(215), SITE(159845), t243808, uint32_t(3)); }); });
(void)({ const Value t243809 = p2_94216; ({ const Value t243810[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin2_94214, Value(0.017)}; invoke(t243809, NM(156), SITE(159846), t243810, uint32_t(3)); }); });
(void)({ const Value t243811 = p2_94216; ({ const Value t243812[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(15568), Value(0.0014)}; invoke(t243811, NM(156), SITE(159847), t243812, uint32_t(3)); }); });
(void)({ const Value t243813 = p2_94216; ({ const Value t243814[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin2_94214, Value(0.0185)}; invoke(t243813, NM(215), SITE(159848), t243814, uint32_t(3)); }); });
(void)({ const Value t243815 = p2_94216; ({ const Value t243816[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin2_94214, Value(0.017)}; invoke(t243815, NM(156), SITE(159849), t243816, uint32_t(3)); }); });
(void)({ const Value t243817 = p2_94216; ({ const Value t243818[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(15228), Value(0.0)}; invoke(t243817, NM(586), SITE(159850), t243818, uint32_t(6)); }); });
if (oil3_94215) {
{
(void)({ const Value t243819 = p2_94216; ({ const Value t243820[] = {Value(0.09), Value(0.006), Value(0.006), TX(15569), Value(0.0)}; invoke(t243819, NM(80), SITE(159851), t243820, uint32_t(5)); }); });
(void)({ const Value t243821 = p2_94216; ({ const Value t243822[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(15569), Value(0.0)}; invoke(t243821, NM(80), SITE(159852), t243822, uint32_t(5)); }); });
}
}
(void)({ const Value t243823 = p2_94216; ({ const Value t243824[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t243825 = p2_94216; ({ const Value t243826[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3479)}), listed({Value(1.0), TX(1427)})}; invoke(t243825, NM(192), SITE(159853), t243826, uint32_t(6)); }); }), Value(0.0)}; invoke(t243823, NM(571), SITE(159854), t243824, uint32_t(3)); }); });
(void)({ const Value t243827 = p2_94216; ({ const Value t243828[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_94212, G.INK19_4857, Value(0.002)}; invoke(t243827, NM(571), SITE(159855), t243828, uint32_t(4)); }); });
(void)({ const Value t243829 = p2_94216; ({ const Value t243830[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(15570), Value(0.0)}; invoke(t243829, NM(571), SITE(159856), t243830, uint32_t(3)); }); });
for (Walk t243831(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t243831.next();) { const Value t243832 = listOf(t243831.now()); Value u_94217 = element(t243832, 0.0); Value h4_94218 = element(t243832, 1.0);
(void)({ const Value t243833 = p2_94216; ({ const Value t243834[] = {listed({listed({u_94217, h4_94218}), listed({add(u_94217, Value(0.022)), Value((num(h4_94218) - 0.032))})}), TX(15571), Value(0.002)}; invoke(t243833, NM(156), SITE(159857), t243834, uint32_t(3)); }); });
}
(void)({ const Value t243835 = p2_94216; ({ const Value t243836[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_94213, G.INK19_4857, Value(0.005), Value(0.0018)}; invoke(t243835, NM(97), SITE(159858), t243836, uint32_t(8)); }); });
if (equal(get(a2_94211, NM(877), SITE(159859)), TX(2796))) {
(void)({ const Value t243837 = p2_94216; ({ const Value t243838[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(15572), G.INK19_4857, Value(0.001)}; invoke(t243837, NM(80), SITE(159860), t243838, uint32_t(6)); }); });
}
if ((equal(get(a2_94211, NM(877), SITE(159861)), TX(3286)) || equal(cuff2_94213, TX(3415)))) {
(void)({ const Value t243839 = p2_94216; ({ const Value t243840[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(15573), Value(0.0)}; invoke(t243839, NM(80), SITE(159862), t243840, uint32_t(5)); }); });
}
return undefined;
}
// mid5 154312
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94567 = c[0]; 
return Value((num(({ Value t244732 = get(({ Value t244730 = G.ART_1119; element(t244730, get(q2_94567, NM(78), SITE(160465))); }), NM(509), SITE(160466)); add(t244732, get(({ Value t244731 = G.ART_1119; element(t244731, get(q2_94567, NM(78), SITE(160467))); }), NM(507), SITE(160468))); })) / 2.0));
}
// oil 155017
Value w18049(const Call& c) { (void)c;     Value q2_94941 = c[0]; 
return made(SHAPE(2497), {Value(10.2), Value(8.6), listed({TX(3799), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4091), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(965), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4237), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4114), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w18050, "live", 2, {q2_94941}, 2))});
}
// function 155027
Value w18051(const Call& c) { (void)c;     Value p2_94947 = c[0]; 
(void)({ const Value t245650 = p2_94947; ({ const Value t245651[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(4855)}; invoke(t245650, NM(80), SITE(160837), t245651, uint32_t(4)); }); });
(void)({ const Value t245652 = p2_94947; ({ const Value t245653[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(13016), Value(0.035)}; invoke(t245652, NM(215), SITE(160838), t245653, uint32_t(3)); }); });
(void)({ const Value t245654 = p2_94947; ({ const Value t245655[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(13016)}; invoke(t245654, NM(97), SITE(160839), t245655, uint32_t(5)); }); });
(void)({ const Value t245656 = p2_94947; ({ const Value t245657[] = {Value((-0.3)), Value(0.03), Value(function(w18052, "", 1, {}, 2))}; invoke(t245656, NM(404), SITE(160840), t245657, uint32_t(3)); }); });
return undefined;
}
// front5 155540
Value f18139(Value p2_95168, double W6_95151, double H5_95152) { Globals& G = *now_; 
return ({ const Value t246366[] = {p2_95168, Value(W6_95151), Value(H5_95152), Value(1.0), Value(function(w18140, "", 1, {Value(W6_95151), Value(H5_95152)}, 2))}; call(G.page3_4935, undefined, t246366, uint32_t(5)); });
}
Value w18139(const Call& c) { (void)c; const double W6_95151 = num(c.fn->held_()[0]); const double H5_95152 = num(c.fn->held_()[1]); return Value(f18139(c[0], W6_95151, H5_95152)); }
// function 155949
Value w18210(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95300 = c[0]; 
return Value(({ Value t246921 = get(c2_95300, NM(1), SITE(161658)); equal(t246921, get(self, NM(171), SITE(161659))); }));
}
// function 156167
Value w18273(const Call& c) { (void)c;   Box* main_95429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_95438 = c[0]; 
return Value(!equal(c2_95438, main_95429->v));
}
// built2 156329
Value w18344(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247893 = ({ const Value t247892 = ({ Value t247888; t247888 = ({ const Value t247891 = ({ const Value t247889 = G.store4_3941; ({ const Value t247890[] = {TX(4415), null}; invoke(t247889, NM(147), SITE(162696), t247890, uint32_t(2)); }); }); if (t247891.none()) goto L247887; get(t247891, NM(1363), SITE(162697)); }); L247887: t247888; }); truthy(t247892) ? t247892 : Value(array()); }); ({ const Value t247894[] = {Value(function(w18345, "", 1, {}, 2))}; invoke(t247893, NM(4), SITE(162698), t247894, uint32_t(1)); }); });
}
// function 157058
Value w18397(const Call& c) { Globals& G = *now_; (void)c;     Value e_95665 = c[0]; 
if (truthy(({ const Value t248311 = ({ const Value t248307 = get(e_95665, NM(3301), SITE(163064)); ({ const Value t248308[] = {TX(16242)}; invoke(t248307, NM(3302), SITE(163065), t248308, uint32_t(1)); }); }); truthy(t248311) ? t248311 : Value((({ Value t248310 = ({ const Value t248309 = global(NM(997), SITE(163066)); invoke(t248309, NM(907), SITE(163067), nullptr, uint32_t(0)); }); (num(t248310) - num(G.tapped_5017)); }) < 50.0)); }))) {
return undefined;
}
Value to_95666 = null; double d_95667 = 26.0;
for (Walk t248312(({ const Value t248313 = global(NM(30), SITE(163068)); ({ const Value t248314[] = {TX(16243)}; invoke(t248313, NM(2234), SITE(163069), t248314, uint32_t(1)); }); })); t248312.next();) { Value c2_95668 = t248312.now();
{
if (truthy(({ const Value t248315 = get(c2_95668, NM(919), SITE(163070)); truthy(t248315) ? t248315 : get(c2_95668, NM(2252), SITE(163071)); }))) {
continue;
}
Value r_95669 = ({ const Value t248316 = c2_95668; invoke(t248316, NM(36), SITE(163072), nullptr, uint32_t(0)); }); double q2_95670 = ({ double t248323 = ({ double t248319 = ({ Value t248317 = get(r_95669, NM(37), SITE(163073)); (num(t248317) - num(get(e_95665, NM(2393), SITE(163074)))); }); Jmax(Jmax(t248319, 0.0), ({ Value t248318 = get(e_95665, NM(2393), SITE(163075)); (num(t248318) - num(get(r_95669, NM(264), SITE(163076)))); })); }); Jhypot(t248323, ({ double t248322 = ({ Value t248320 = get(r_95669, NM(38), SITE(163077)); (num(t248320) - num(get(e_95665, NM(2217), SITE(163078)))); }); Jmax(Jmax(t248322, 0.0), ({ Value t248321 = get(e_95665, NM(2217), SITE(163079)); (num(t248321) - num(get(r_95669, NM(1756), SITE(163080)))); })); })); });
if ((q2_95670 < d_95667)) {
{
(void)(d_95667 = q2_95670);
(void)(to_95666 = c2_95668);
}
}
}
}
if (truthy(to_95666)) {
{
(void)({ const Value t248324 = e_95665; invoke(t248324, NM(2218), SITE(163081), nullptr, uint32_t(0)); });
(void)({ const Value t248325 = to_95666; ({ const Value t248326[] = {({ const Value t248327[] = {TX(4419), made(SHAPE(2560), {get(e_95665, NM(2219), SITE(163082)), get(e_95665, NM(2393), SITE(163083)), get(e_95665, NM(2217), SITE(163084)), get(e_95665, NM(2391), SITE(163085)), Value(true)})}; construct(global(NM(2396), SITE(163086)), t248327, uint32_t(2)); })}; invoke(t248325, NM(2398), SITE(163087), t248326, uint32_t(1)); }); });
}
}
return undefined;
}
// keyUp 157211
Value w18425(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5059)) {
{
(void)({ const Value t248414[] = {G.keyT_5059}; call(global(NM(1219), SITE(163174)), undefined, t248414, uint32_t(1)); });
(void)(G.keyT_5059 = Value(0.0));
if (equal(G.keyIs_5060, TX(2573))) {
if (truthy(call(G.easy_5074, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t248415[] = {Value(true)}; call(G.crank6_5072, undefined, t248415, uint32_t(1)); });
 } else { (void)({ const Value t248416[] = {Value(false)}; call(G.power_5065, undefined, t248416, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5060, TX(2987))) {
(void)({ const Value t248417[] = {TX(16251), TX(26), Value(1500.0)}; call(G.say3_6180, undefined, t248417, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t248418 = G.cranking_5071; !truthy(t248418) ? t248418 : Value(!truthy(call(G.easy_5074, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t248419[] = {Value(false)}; call(G.crank6_5072, undefined, t248419, uint32_t(1)); });
if (((equal(G.keyIs_5060, TX(2573)) && ({ double t248422 = ({ Value t248421 = ({ const Value t248420 = global(NM(997), SITE(163175)); invoke(t248420, NM(907), SITE(163176), nullptr, uint32_t(0)); }); (num(t248421) - num(G.keyAt_5061)); }); (t248422 < G.TAP2_5058); })) && !less(get(get(G.host3_4965, NM(907), SITE(163177)), NM(2178), SITE(163178)), Value(0.0), 1))) {
(void)({ const Value t248423[] = {Value(false)}; call(G.power_5065, undefined, t248423, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5060 = TX(26));
return undefined;
}
// bDown 157274
Value w18441(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.auto2_5075, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5076, undefined, nullptr, uint32_t(0)) : call(G.down4_5073, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5064, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t248462 = less(get(get(G.host3_4965, NM(907), SITE(163220)), NM(1366), SITE(163221)), Value(0.0), 1); t248462 ? Value(t248462) : ({ const Value t248461[] = {Value(true)}; call(G.power_5065, undefined, t248461, uint32_t(1)); }); }); (({ const Value t248463[] = {Value(true)}; call(G.crank6_5072, undefined, t248463, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5025, undefined, nullptr, uint32_t(0))) ? f5411(Value(true)) : (truthy(({ const Value t248467 = ({ const bool t248466 = equal(get(G.S36_4984, NM(988), SITE(163223)), TX(15)); !t248466 ? Value(t248466) : get(get(get(G.S36_4984, NM(898), SITE(163224)), NM(1405), SITE(163225)), NM(2253), SITE(163226)); }); !truthy(t248467) ? t248467 : Value(less(call(G.phase_5079, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t248464 = G.host3_4965; ({ const Value t248465[] = {TX(2809)}; invoke(t248464, NM(2174), SITE(163222), t248465, uint32_t(1)); }); }) : (truthy(call(G.auto2_5075, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5076, undefined, nullptr, uint32_t(0)) : call(G.down4_5073, undefined, nullptr, uint32_t(0)))))));
}
// sound 157724
Value w18573(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249130 = ({ const bool t249125 = ((equal(get(G.S36_4984, NM(2189), SITE(163854)), Value(0.9)) && !truthy(get(G.S36_4984, NM(692), SITE(163855)))) && !truthy(get(G.S36_4984, NM(2197), SITE(163856)))); !t249125 ? Value(t249125) : ({ const Value t249123 = ({ const Value t249121 = global(NM(2), SITE(163857)); ({ const Value t249122[] = {G.TALKS_4983}; invoke(t249121, NM(415), SITE(163858), t249122, uint32_t(1)); }); }); ({ const Value t249124[] = {Value(function(w18574, "", 1, {}, 2))}; invoke(t249123, NM(268), SITE(163859), t249124, uint32_t(1)); }); }); }); !truthy(t249130) ? t249130 : ({ const Value t249128 = ({ const Value t249126 = global(NM(2), SITE(163860)); ({ const Value t249127[] = {G.MIX2_4980}; invoke(t249126, NM(415), SITE(163861), t249127, uint32_t(1)); }); }); ({ const Value t249129[] = {Value(function(w18575, "", 1, {}, 2))}; invoke(t249128, NM(268), SITE(163862), t249129, uint32_t(1)); }); }); });
}
// voices 158171
Value w18646(const Call& c) { Globals& G = *now_; (void)c;     Value room7_95915 = c[0]; 
return ({ const Value t249499 = get(G.S36_4984, NM(2198), SITE(164201)); !truthy(t249499) ? t249499 : ({ const Value t249497 = G.voice2_4688; ({ const Value t249498[] = {get(G.host3_4965, NM(3377), SITE(164202)), room7_95915}; invoke(t249497, NM(539), SITE(164203), t249498, uint32_t(2)); }); }); });
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w87, "leafwork.js:41 function"},
{(const void*)w158, "germanyview.js:106 function"},
{(const void*)f260, "road.js:71 level_"},
{(const void*)f309, "road.js:198 at11"}, {(const void*)w309, "road.js:198 at11"},
{(const void*)f340, "road.js:48 nameOf2"},
{(const void*)w399, "road.js:228 function"},
{(const void*)f484, "figure.js:157 arm3"},
{(const void*)w498, "figure.js:190 carton"},
{(const void*)w511, "figure.js:192 corn"},
{(const void*)w577, "figure.js:200 box"},
{(const void*)w611, "fauna.js:192 function"},
{(const void*)w797, "restplace.js:47 function"},
{(const void*)g828, "stationlocal.js:53 function"}, {(const void*)w828, "stationlocal.js:53 function"},
{(const void*)w859, "stationlocal.js:69 function"},
{(const void*)g876, "stationlocal.js:80 function"}, {(const void*)w876, "stationlocal.js:80 function"},
{(const void*)w884, "stationlocal.js:85 n"},
{(const void*)g1020, "stationwild.js:10 function"}, {(const void*)w1020, "stationwild.js:10 function"},
{(const void*)w1131, "stationwild.js:57 function"},
{(const void*)w1151, "stationwild.js:62 function"},
{(const void*)g1198, "stationrest.js:56 function"}, {(const void*)w1198, "stationrest.js:56 function"},
{(const void*)g1217, "stationrest.js:63 function"}, {(const void*)w1217, "stationrest.js:63 function"},
{(const void*)g1232, "stationrest.js:71 function"}, {(const void*)w1232, "stationrest.js:71 function"},
{(const void*)g1288, "stationmoonrest.js:41 function"}, {(const void*)w1288, "stationmoonrest.js:41 function"},
{(const void*)w1323, "stationmoon.js:16 function"},
{(const void*)f1404, "stationway.js:56 clear"},
{(const void*)f1408, "stationway.js:58 wall4"},
{(const void*)f1477, "carvents.js:44 vent"},
{(const void*)w1525, "carart.js:1236 function"},
{(const void*)f1609, "carart.js:1445 wheels2"},
{(const void*)f1814, "weather.js:168 fromReport"},
{(const void*)f1884, "roadview.js:227 at11"},
{(const void*)f1903, "roadview.js:319 lo"},
{(const void*)f1913, "roadview.js:337 foam"},
{(const void*)f2013, "roadview.js:554 top2"},
{(const void*)f2083, "roadview.js:659 climb"},
{(const void*)f2106, "roadview.js:160 now3"}, {(const void*)w2106, "roadview.js:160 now3"},
{(const void*)w2135, "roadview.js:186 function"},
{(const void*)f2270, "nevadaview.js:108 faint"},
{(const void*)w2277, "nevadaview.js:117 function"},
{(const void*)w2329, "nevadaland.js:62 function"},
{(const void*)f2355, "nevadaland.js:125 free4"},
{(const void*)w2367, "nevadaland.js:142 function"},
{(const void*)f2444, "rider.js:4 leg3"},
{(const void*)f2464, "africalittles.js:20 bicycle"},
{(const void*)f2532, "africamarket.js:64 dark4"},
{(const void*)w2585, "asiaview.js:134 function"},
{(const void*)f2668, "asiaplaces.js:111 windows3"},
{(const void*)f2715, "africaplaces.js:93 grid2"},
{(const void*)f2751, "floridaview.js:92 done2"},
{(const void*)f2753, "floridaview.js:98 domes"},
{(const void*)w2770, "floridaview.js:303 function"},
{(const void*)w2870, "moonlock.js:77 function"},
{(const void*)f2919, "mooncity.js:63 person3"},
{(const void*)w2945, "mooncity.js:106 function"},
{(const void*)w2975, "mooncity.js:118 function"},
{(const void*)f3025, "mooncity.js:184 pools2"},
{(const void*)f3047, "mooncity.js:205 at11"},
{(const void*)f3095, "moonsky.js:30 picture2"},
{(const void*)f3427, "japansights.js:55 nakamise"}, {(const void*)w3427, "japansights.js:55 nakamise"},
{(const void*)w3428, "japansights.js:56 function"},
{(const void*)f3479, "japanlittles.js:46 one7"},
{(const void*)w3507, "mould.js:24 function"},
{(const void*)f3576, "form3.js:54 steps2"},
{(const void*)f3602, "form3.js:123 bf"}, {(const void*)w3602, "form3.js:123 bf"},
{(const void*)f3717, "houses.js:32 rise"},
{(const void*)f3797, "meet.js:64 wall2"}, {(const void*)w3797, "meet.js:64 wall2"},
{(const void*)w3826, "skin.js:15 function"},
{(const void*)w3861, "solid.js:8 draw"},
{(const void*)w3866, "solid.js:10 function"},
{(const void*)w3890, "solid.js:25 shape9"},
{(const void*)f3907, "solid.js:44 put_"},
{(const void*)w3908, "solid.js:46 function"},
{(const void*)w4046, "traffic.js:57 function"},
{(const void*)f4127, "others.js:10 steer"},
{(const void*)w4356, "builder.js:59 function"},
{(const void*)f4379, "career.js:18 rnd4"},
{(const void*)f4394, "career.js:186 q2"},
{(const void*)w4457, "career.js:401 function"},
{(const void*)w4534, "career.js:768 function"},
{(const void*)w4615, "shopcal.js:15 function"},
{(const void*)w4654, "shoprudy.js:36 function"},
{(const void*)w4764, "shopollie.js:65 function"},
{(const void*)f4832, "shopdrive.js:33 at11"},
{(const void*)w4863, "shopdrive.js:48 function"},
{(const void*)w4908, "shophome.js:64 function"},
{(const void*)w4910, "shophome.js:64 function"},
{(const void*)w5046, "shopshed.js:233 fx"},
{(const void*)w5162, "shopacts.js:39 function"},
{(const void*)w5195, "shopacts.js:76 function"},
{(const void*)w5199, "shopacts.js:82 at"},
{(const void*)w5380, "main.js:64 function"},
{(const void*)w5386, "main.js:87 function"},
{(const void*)w5547, "roadshape.js:84 tracksOf"},
{(const void*)w5725, "dials2.js:41 live"},
{(const void*)w5747, "dials2.js:97 max"},
{(const void*)w5849, "dials2.js:360 back"},
{(const void*)w5868, "dials2.js:404 live"},
{(const void*)w5921, "dials.js:72 screw"},
{(const void*)f5923, "dials.js:74 rnd5"},
{(const void*)w5952, "dials.js:135 back"},
{(const void*)w5957, "dials.js:150 function"},
{(const void*)w5969, "dials.js:176 back"},
{(const void*)w6000, "dials.js:266 max"},
{(const void*)w6045, "dials.js:345 back"},
{(const void*)w6070, "dials.js:372 function"},
{(const void*)w6125, "dials.js:463 marks"},
{(const void*)w6169, "leafwork.js:14 span2"},
{(const void*)w6181, "form.js:21 less"},
{(const void*)w6237, "germanyview.js:6 pen"},
{(const void*)w6355, "germanydom.js:58 r"},
{(const void*)w6377, "alpsview.js:7 sun"},
{(const void*)w6420, "alpsview.js:73 function"},
{(const void*)w6464, "alpsview.js:143 function"},
{(const void*)w6474, "alpsview.js:153 krampus"},
{(const void*)w6602, "germanyland.js:42 slew"},
{(const void*)w7236, "roadbeasts.js:31 dome"},
{(const void*)w7246, "roadside.js:14 railOff"},
{(const void*)w7277, "roadside.js:79 track"},
{(const void*)w7612, "stationlife.js:56 say"},
{(const void*)w7888, "carlines.js:66 kindsOf"},
{(const void*)w8024, "roadage.js:51 h"},
{(const void*)w8079, "roadage.js:116 function"},
{(const void*)w8152, "cloudpaint.js:127 function"},
{(const void*)w8199, "clouds.js:109 side2"},
{(const void*)w8312, "wild.js:112 breath"},
{(const void*)w8403, "weatherview.js:186 litter"},
{(const void*)w8479, "roadview.js:94 fir"},
{(const void*)w8702, "alpsregions.js:32 species"},
{(const void*)w8705, "alpsregions.js:40 species"},
{(const void*)f8805, "nevadaview.js:11 X"}, {(const void*)w8805, "nevadaview.js:11 X"},
{(const void*)w8832, "nevadaview.js:39 creosote"},
{(const void*)w8878, "nevadaview.js:225 arch"},
{(const void*)f8899, "nevadaview.js:252 X"},
{(const void*)w8938, "nevadaview.js:293 nosedown"},
{(const void*)w8963, "nevadaland.js:6 function"},
{(const void*)w8975, "nevadaland.js:23 has4"},
{(const void*)w8979, "nevadaland.js:26 set4"},
{(const void*)w9067, "nevadacanyon.js:28 BANK4"},
{(const void*)w9275, "nevadalittles.js:62 function"},
{(const void*)f9285, "nevadalittles.js:75 h4"},
{(const void*)w9410, "nevadacity.js:51 function"},
{(const void*)w9451, "nevada.js:4 warm9"},
{(const void*)w9457, "nevada.js:37 species"},
{(const void*)w9863, "asiaview.js:23 SHORE"},
{(const void*)w9898, "asiaview.js:77 sheen"},
{(const void*)w9909, "asiaview.js:199 street2"},
{(const void*)w9924, "asiaview.js:235 ruins"},
{(const void*)w9943, "asiaview.js:285 karaoke"},
{(const void*)w9945, "asiaview.js:285 function"},
{(const void*)w10028, "asiaplaces.js:23 function"},
{(const void*)w10061, "asiaplaces.js:177 function"},
{(const void*)w10132, "africaplaces.js:8 shadow2"},
{(const void*)f10165, "africaplaces.js:130 side7"},
{(const void*)f10183, "africaplaces.js:146 q2"},
{(const void*)w10255, "africa.js:8 function"},
{(const void*)w10373, "asiabazaar.js:57 function"},
{(const void*)w10389, "asiabazaar.js:80 regions7"},
{(const void*)w10396, "asia.js:5 early"},
{(const void*)f10486, "floridaview.js:138 col"},
{(const void*)w10513, "floridaview.js:173 biglobster"},
{(const void*)w10576, "floridaview.js:245 cabrio"},
{(const void*)w10607, "floridaview.js:278 tortoise"},
{(const void*)w10617, "floridaview.js:290 function"},
{(const void*)w10642, "floridaplaces.js:11 function"},
{(const void*)w10648, "floridaplaces.js:23 ends2"},
{(const void*)w10680, "floridaplaces.js:158 function"},
{(const void*)w10697, "floridaplaces.js:174 function"},
{(const void*)w10931, "moonlock.js:30 lockState"},
{(const void*)w11058, "moontown.js:66 function"},
{(const void*)w11069, "moontown.js:81 orchard"},
{(const void*)w11115, "mooncity.js:15 function"},
{(const void*)w11285, "moonstation.js:70 room"},
{(const void*)w11459, "japankit.js:104 function"},
{(const void*)w11483, "japantokyo.js:18 whole"},
{(const void*)w11547, "japansights.js:14 pole"},
{(const void*)w11553, "japansights.js:78 quay3"},
{(const void*)w11568, "japanplaces.js:32 function"},
{(const void*)w11603, "japanplaces.js:63 squidboats"},
{(const void*)w11621, "japanplaces.js:79 footbath"},
{(const void*)w11640, "japanroad.js:10 deckAt"},
{(const void*)w11698, "japanlittles.js:79 monkwalk"},
{(const void*)f11783, "japancars.js:35 r"},
{(const void*)w11809, "japan.js:6 N34"},
{(const void*)w11840, "japan.js:86 species"},
{(const void*)w11976, "backs.js:11 alps"},
{(const void*)f12095, "moon.js:84 top2"},
{(const void*)w12142, "moon.js:121 function"},
{(const void*)w12317, "form3.js:148 beside3"},
{(const void*)w12354, "lineup.js:35 function"},
{(const void*)w12573, "scene.js:233 row"},
{(const void*)f12581, "scene.js:236 pt"},
{(const void*)f12677, "traffic.js:14 e"},
{(const void*)w12822, "traffic.js:294 function"},
{(const void*)w12863, "traffic.js:374 back"},
{(const void*)w12922, "traffic.js:483 vanback"},
{(const void*)w12995, "traffic.js:615 rear"},
{(const void*)w13063, "eight.js:13 function"},
{(const void*)w13078, "eight.js:143 dash"},
{(const void*)w13081, "eight.js:184 front"},
{(const void*)f13089, "eight.js:276 v"},
{(const void*)f13137, "young.js:7 at11"},
{(const void*)w13152, "young.js:19 paint2"},
{(const void*)f13267, "street.js:97 v"},
{(const void*)w13354, "icons.js:230 dash"},
{(const void*)w13375, "icons.js:454 rear"},
{(const void*)w13398, "cars3.js:7 wood2"},
{(const void*)f13434, "cars3.js:290 X"},
{(const void*)w13467, "cars2.js:150 function"},
{(const void*)w13475, "cars2.js:190 function"},
{(const void*)w13850, "view.js:83 function"},
{(const void*)w13950, "clocks.js:230 trip"},
{(const void*)f13953, "clocks.js:236 mixed"},
{(const void*)w13978, "clocks.js:315 digits"},
{(const void*)w14163, "glass.js:3 function"},
{(const void*)w14181, "crash.js:1 sheet"},
{(const void*)w14202, "shopthings.js:1 basket"},
{(const void*)w14300, "shopthings.js:86 function"},
{(const void*)w14313, "shopthings.js:103 pegboard"},
{(const void*)w14361, "shopwrecks.js:4 function"},
{(const void*)w14452, "scene.js:142 kick"},
{(const void*)w14480, "scene.js:250 run5"},
{(const void*)w14486, "scene.js:250 function"},
{(const void*)w14499, "scene.js:288 x0"},
{(const void*)w14501, "scene.js:291 pick"},
{(const void*)w14510, "scene.js:345 riderFlies"},
{(const void*)f14591, "scene.js:632 P14"},
{(const void*)w14710, "order.js:4 function"},
{(const void*)w14749, "names.js:5 own6"},
{(const void*)w14805, "rival.js:5 along2"},
{(const void*)w14838, "crowd.js:140 function"},
{(const void*)w14905, "crowd.js:282 function"},
{(const void*)w14912, "crowd.js:293 beds"},
{(const void*)w15113, "surroundlife.js:206 open7"},
{(const void*)w15378, "station.js:37 stop"},
{(const void*)f15447, "station.js:162 F6"},
{(const void*)w15649, "venue.js:28 share"},
{(const void*)w15686, "roadaid.js:8 clamp23"},
{(const void*)w15700, "tour.js:17 function"},
{(const void*)w15833, "pad.js:45 function"},
{(const void*)w15985, "career.js:379 function"},
{(const void*)w15993, "career.js:423 function"},
{(const void*)w16054, "career.js:460 text"},
{(const void*)w16137, "career.js:553 sponsor"},
{(const void*)w16138, "career.js:554 nosponsor"},
{(const void*)w16177, "career.js:598 hopeless"},
{(const void*)w16189, "career.js:629 guestFor"},
{(const void*)w16221, "career.js:863 kms"},
{(const void*)w16274, "career.js:913 function"},
{(const void*)w16286, "career.js:916 function"},
{(const void*)w16289, "career.js:916 function"},
{(const void*)w16453, "shoprudy.js:68 function"},
{(const void*)w16568, "shopollie.js:1 idle"},
{(const void*)w16586, "shopunder.js:8 board7"},
{(const void*)w16597, "shopollie.js:5 on4"},
{(const void*)w16614, "shopollie.js:39 function"},
{(const void*)w16701, "shopollie.js:177 function"},
{(const void*)w16739, "shopollie.js:188 function"},
{(const void*)w16777, "shopdrive.js:1 HIGH"},
{(const void*)w16841, "shophome.js:12 function"},
{(const void*)w16884, "shophome.js:89 function"},
{(const void*)w16901, "shophome.js:97 function"},
{(const void*)w16964, "shophome.js:146 function"},
{(const void*)w16979, "shopshed.js:6 kin2"},
{(const void*)w17063, "shopshed.js:114 play"},
{(const void*)w17078, "shopshed.js:160 dropped"},
{(const void*)w17087, "shopshed.js:178 function"},
{(const void*)w17178, "shoplife.js:28 function"},
{(const void*)w17184, "shoplife.js:30 function"},
{(const void*)w17261, "shoplife.js:57 function"},
{(const void*)w17336, "shopsound.js:55 drop"},
{(const void*)w17400, "shop.js:71 state"},
{(const void*)w17419, "shop.js:92 function"},
{(const void*)w17592, "shopfilm.js:37 tick"},
{(const void*)w17616, "firstplaces.js:12 who3"},
{(const void*)w17668, "firstplaces.js:106 function"},
{(const void*)w17682, "firstplaces.js:121 function"},
{(const void*)w17810, "firstevening.js:179 function"},
{(const void*)w17855, "tin.js:62 function"},
{(const void*)w17938, "weekcard.js:27 mid5"},
{(const void*)w18049, "weekcard.js:127 oil"},
{(const void*)w18051, "weekcard.js:128 function"},
{(const void*)f18139, "weekcard.js:185 front5"}, {(const void*)w18139, "weekcard.js:185 front5"},
{(const void*)w18210, "careerview.js:110 function"},
{(const void*)w18273, "careerview.js:183 function"},
{(const void*)w18344, "main.js:21 built2"},
{(const void*)w18397, "main.js:207 function"},
{(const void*)w18425, "main.js:234 keyUp"},
{(const void*)w18441, "main.js:242 bDown"},
{(const void*)w18573, "main.js:350 sound"},
{(const void*)w18646, "main.js:417 voices"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
