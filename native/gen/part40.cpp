#include "game.hpp"
// go4 10232
Value f105(Value c2_7803, Value x_7804, Value y_7805, Value r_7806, Box* cur_7791, Box* subs_7790, Box* M7_7789) { Globals& G = *now_; 
if (!truthy(cur_7791->v)) {
{
(void)({ const Value t1037 = subs_7790->v; ({ const Value t1038[] = {(cur_7791->v = Value(array()))}; invoke(t1037, NM(2), SITE(706), t1038, uint32_t(1)); }); });
}
}
if (truthy(r_7806)) {
(void)({ const double t1039 = 1.0; set(cur_7791->v, NM(15), Value(t1039), SITE(707)); t1039; });
}
if (({ Value t1040 = lengthOf(cur_7791->v, SITE(708)); less(t1040, Value(G.MOST3_379), 0); })) {
(void)({ const Value t1041 = cur_7791->v; ({ const Value t1042[] = {f104(c2_7803, x_7804, y_7805, M7_7789)}; invoke(t1041, NM(2), SITE(709), t1042, uint32_t(1)); }); });
} else {
(void)({ const double t1043 = 1.0; set(cur_7791->v, NM(218), Value(t1043), SITE(710)); t1043; });
}
return undefined;
}
// by3 12476
Value f214(Value q2_8717, Value world_8694, Value dom_8705, Value c2_8702) { 
return ({ const Value t2669 = q2_8717; ({ const Value t2670[] = {Value(function(w215, "", 2, {world_8694, dom_8705, c2_8702}, 2))}; invoke(t2669, NM(67), SITE(1733), t2670, uint32_t(1)); }); });
}
// modern 12743
Value f226(Value P14_8794, double a2_8795, double w_8796, double h4_8797, double i_8798, Value m3_8799, Value shops_8800) { 
Value q2_8802 = ({ Value t2835 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2835, double(i32((num(f227(1.0, i_8798)) * 5.0)) | i32(0.0))); }); double g_8803 = (truthy(shops_8800) ? 3.8 : 1.0); double fl_8804 = Jmax(1.0, std::floor(((h4_8797 - g_8803) / 2.72))); double up6_8805 = (((h4_8797 - g_8803) - 0.3) / fl_8804); double n3_8806 = Jmax(2.0, Jround((w_8796 / 2.6)));
(void)({ const Value t2836 = P14_8794; ({ const Value t2837[] = {Value(a2_8795), Value((-1.0)), Value(w_8796), Value((h4_8797 + 1.0)), q2_8802}; invoke(t2836, NM(82), SITE(1823), t2837, uint32_t(5)); }); });
(void)({ const Value t2838 = P14_8794; ({ const Value t2839[] = {Value((a2_8795 - 0.3)), Value(h4_8797), Value((w_8796 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2838, NM(82), SITE(1824), t2839, uint32_t(5)); }); });
if (less(f227(2.0, i_8798), Value(0.4), 0)) {
(void)({ const Value t2840 = P14_8794; ({ const Value t2841[] = {Value((a2_8795 + (w_8796 * 0.2))), Value((h4_8797 + 0.4)), Value((w_8796 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2840, NM(82), SITE(1825), t2841, uint32_t(5)); }); });
}
if ((less(m3_8799, Value(3.0), 1) && less(f227(3.0, i_8798), Value(0.5), 0))) {
(void)({ const Value t2842 = P14_8794; ({ const Value t2843[] = {Value((a2_8795 + (w_8796 * 0.42))), Value(g_8803), Value((w_8796 * 0.16)), Value((h4_8797 - g_8803)), ({ const Value t2844 = q2_8802; ({ const Value t2845[] = {Value(function(w228, "", 1, {}, 2))}; invoke(t2844, NM(16), SITE(1826), t2845, uint32_t(1)); }); }), Value(false)}; invoke(t2842, NM(82), SITE(1827), t2843, uint32_t(6)); }); });
}
(void)({ const Value t2846 = P14_8794; ({ const Value t2847[] = {Value((a2_8795 + 0.7)), Value((g_8803 + 0.7)), Value(n3_8806), Value(fl_8804), Value(((w_8796 - 1.0) / n3_8806)), Value(up6_8805), Value(1.5), Value(1.5), Value(((i_8798 * 3.0) + 5.0)), (less(m3_8799, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2846, NM(254), SITE(1828), t2847, uint32_t(10)); }); });
if ((less(m3_8799, Value(3.0), 1) && less(f227(4.0, i_8798), Value(0.45), 0))) {
{ double f3_8809 = 0.0;
for (; (f3_8809 < fl_8804); (f3_8809 = (f3_8809 + 1.0))) {
(void)({ const Value t2849 = P14_8794; ({ const Value t2850[] = {Value((a2_8795 + 0.4)), Value(((g_8803 + 0.35) + (f3_8809 * up6_8805))), Value((((w_8796 - 1.0) / n3_8806) + 2.1)), Value(0.95), ({ Value t2851 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2851, double(i32((num(f227(5.0, i_8798)) * 3.0)) | i32(0.0))); })}; invoke(t2849, NM(82), SITE(1829), t2850, uint32_t(5)); }); });
} }
}
return undefined;
}
// vary 19081
Value f311(Value x2_9569, Box* seed2_9420, Value id_9487) { Globals& G = *now_; 
return ({ const Value t4772[] = {Value(0.35), Value(1.55), ({ const Value t4773[] = {({ const Value t4774[] = {seed2_9420->v, add(Value(51.0), id_9487), Value((num(x2_9569) / 6500.0))}; call(G.noise_225, undefined, t4774, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_223, undefined, t4773, uint32_t(3)); })}; call(G.mix3_221, undefined, t4772, uint32_t(3)); });
}
// bend3 19206
Value f320(Value q2_9646, Value arcs_9520, Value want_9521) { Globals& G = *now_; 
double a2_9647 = (-1.0); Value b_9648 = lengthOf(arcs_9520, SITE(3003));
while ((({ Value t4839 = b_9648; (num(t4839) - a2_9647); }) > 1.0)) {
{
double h4_9655 = double(i32(num(({ double t4840 = a2_9647; add(Value(t4840), b_9648); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_9520, h4_9655), NM(7), SITE(3004)), q2_9646, 2)) {
(void)(a2_9647 = h4_9655);
} else {
(void)(b_9648 = Value(h4_9655));
}
}
}
if ((a2_9647 < 0.0)) {
return listed({Value(0.0), element(want_9521, 0.0)});
}
Value o_9649 = element(arcs_9520, a2_9647); double u_9650 = (num(q2_9646) - num(get(o_9649, NM(7), SITE(3005))));
if (less(Value(u_9650), get(o_9649, NM(58), SITE(3006)), 3)) {
return listed({Value(0.0), ({ Value t4844 = ({ Value t4841 = element(want_9521, 0.0); add(t4841, get(o_9649, NM(434), SITE(3007))); }); add(t4844, Value(({ Value t4843 = get(o_9649, NM(135), SITE(3008)); (num(t4843) * ({ Value t4842 = get(o_9649, NM(58), SITE(3009)); (num(t4842) - num(get(o_9649, NM(433), SITE(3010)))); })); }))); })});
}
double end_9651 = (u_9650 - ({ Value t4845 = get(o_9649, NM(58), SITE(3011)); (num(t4845) - num(get(o_9649, NM(433), SITE(3012)))); })); double v_9652 = Jmin(u_9650, ({ Value t4846 = get(o_9649, NM(58), SITE(3013)); (num(t4846) - num(get(o_9649, NM(433), SITE(3014)))); })); double into2_9653 = (less(Value(v_9652), get(o_9649, NM(433), SITE(3018)), 0) ? ({ Value t4848 = get(o_9649, NM(433), SITE(3015)); (num(t4848) * num(({ const Value t4847[] = {Value((v_9652 / num(get(o_9649, NM(433), SITE(3016)))))}; call(G.area2_656, undefined, t4847, uint32_t(1)); }))); }) : (v_9652 - (num(get(o_9649, NM(433), SITE(3017))) / 2.0))); double away3_9654 = ((end_9651 > 0.0) ? (end_9651 - ({ Value t4850 = get(o_9649, NM(433), SITE(3019)); (num(t4850) * num(({ const Value t4849[] = {Value((end_9651 / num(get(o_9649, NM(433), SITE(3020)))))}; call(G.area2_656, undefined, t4849, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4853 = get(o_9649, NM(135), SITE(3021)); (num(t4853) * num((less(Value(u_9650), get(o_9649, NM(433), SITE(3024)), 0) ? ({ const Value t4851[] = {Value((u_9650 / num(get(o_9649, NM(433), SITE(3022)))))}; call(G.S2_222, undefined, t4851, uint32_t(1)); }) : Value(((end_9651 > 0.0) ? (1.0 - num(({ const Value t4852[] = {Value((end_9651 / num(get(o_9649, NM(433), SITE(3023)))))}; call(G.S2_222, undefined, t4852, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4855 = ({ Value t4854 = element(want_9521, 0.0); add(t4854, get(o_9649, NM(434), SITE(3025))); }); add(t4855, Value((num(get(o_9649, NM(135), SITE(3026))) * (into2_9653 + away3_9654)))); })});
}
Value w320(const Call& c) { (void)c; const Value arcs_9520 = c.fn->held_()[0]; const Value want_9521 = c.fn->held_()[1]; return Value(f320(c[0], arcs_9520, want_9521)); }
// at14 19542
Value f361(Value s2_9782, Value t_9783, Box* find2_9460, Box* sky2_9475, Box* windAt_9478, Box* land_9422, Box* self2_9486, Box* here3_9459, Box* seed2_9420, Box* of3_9474, Box* day0_9428, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* blend4_9464, Box* REG_9423, Box* EDGE6_9463) { Globals& G = *now_; if (missing(t_9783)) t_9783 = Value(12.0); 
Value c2_9784 = f405(s2_9782, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double x_9785 = (num(s2_9782) - num(get(c2_9784, NM(98), SITE(3119)))); const Value t4976 = listOf(({ const Value t4974 = c2_9784; ({ const Value t4975[] = {Value(x_9785)}; invoke(t4974, NM(428), SITE(3120), t4975, uint32_t(1)); }); })); Value h4_9786 = element(t4976, 0.0); Value g_9787 = element(t4976, 1.0); Value bend22_9788 = element(t4976, 2.0); const Value t4979 = listOf(({ const Value t4977 = c2_9784; ({ const Value t4978[] = {Value(x_9785)}; invoke(t4977, NM(438), SITE(3121), t4978, uint32_t(1)); }); })); Value k_9789 = element(t4979, 0.0); Value psi_9790 = element(t4979, 1.0); Value w_9791 = f421(s2_9782, t_9783, seed2_9420, of3_9474, day0_9428, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456); double T4_9792 = f425(s2_9782, h4_9786, t_9783, w_9791, day0_9428, of3_9474, land_9422, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double p_9793 = f429(h4_9786); const Value t4980 = listOf(f430(s2_9782, t_9783, of3_9474, seed2_9420, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456)); Value w10_9794 = element(t4980, 0.0); Value dir_9795 = element(t4980, 1.0); Value tun_9796 = f432(c2_9784, TX(47), s2_9782); Value top2_9797 = f406(get(c2_9784, NM(463), SITE(3122)), x_9785); bool snow2_9798 = (less(get(w_9791, NM(103), SITE(3123)), Value(0.0), 1) && (T4_9792 < 1.2));
Value o_9799 = made(SHAPE(63), {s2_9782, h4_9786, g_9787, bend22_9788, k_9789, psi_9790, get(c2_9784, NM(89), SITE(3124)), get(get(c2_9784, NM(90), SITE(3125)), NM(64), SITE(3126)), get(c2_9784, NM(413), SITE(3127)), get(f406(get(c2_9784, NM(473), SITE(3128)), x_9785), NM(167), SITE(3129)), (truthy(tun_9796) ? TX(29) : get(top2_9797, NM(64), SITE(3130))), ((!truthy(tun_9796) && equal(get(top2_9797, NM(66), SITE(3133)), TX(32))) ? Value((Jround((num(({ Value t4981 = get(c2_9784, NM(98), SITE(3131)); add(t4981, get(top2_9797, NM(7), SITE(3132))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_9796) ? TX(29) : ({ const Value t4982 = get(top2_9797, NM(66), SITE(3134)); truthy(t4982) ? t4982 : (equal(get(top2_9797, NM(64), SITE(3135)), TX(194)) ? TX(28) : TX(29)); })), get(top2_9797, NM(65), SITE(3136)), tun_9796, f432(c2_9784, TX(48), s2_9782), f432(c2_9784, TX(56), s2_9782), f432(c2_9784, TX(52), s2_9782), Value(T4_9792), Value(p_9793), Value((p_9793 / (287.05 * (T4_9792 + 273.15)))), (truthy(tun_9796) ? Value(0.0) : get(w_9791, NM(488), SITE(3137))), (truthy(tun_9796) ? Value(0.0) : get(w_9791, NM(103), SITE(3138))), Value(snow2_9798), get(w_9791, NM(186), SITE(3139)), get(w_9791, NM(365), SITE(3140)), Value((truthy(tun_9796) ? 0.0 : ({ double t4984 = ((-num(w10_9794)) * 0.72); (t4984 * std::cos(({ double t4983 = (num(dir_9795) - num(psi_9790)); (t4983 + G.PI2_657); }))); }))), w10_9794, (snow2_9798 ? ({ const Value t4985[] = {Value(9000.0), Value(2600.0), get(w_9791, NM(103), SITE(3141))}; call(G.mix3_221, undefined, t4985, uint32_t(3)); }) : ({ const Value t4986[] = {Value((42000.0 * std::exp(({ double t4988 = ((-2.6) * num(get(w_9791, NM(365), SITE(3142)))); (t4988 * num(({ const Value t4987 = get(land_9422->v, NM(489), SITE(3143)); !t4987.none() ? t4987 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_9791, NM(365), SITE(3144)))))), get(w_9791, NM(103), SITE(3145))}; call(G.mix3_221, undefined, t4986, uint32_t(3)); }))});
if (truthy(get(self2_9486->v, NM(490), SITE(3146)))) {
{
(void)({ const Value t4989 = get(w_9791, NM(103), SITE(3147)); set(o_9799, NM(491), t4989, SITE(3148)); t4989; });
(void)({ const Value t4990 = get(w_9791, NM(488), SITE(3149)); set(o_9799, NM(492), t4990, SITE(3150)); t4990; });
(void)({ const Value t4991 = self2_9486->v; ({ const Value t4992[] = {o_9799, s2_9782, t_9783}; invoke(t4991, NM(490), SITE(3151), t4992, uint32_t(3)); }); });
}
}
(void)({ Value t4994; t4994 = ({ const Value t4995 = land_9422->v; const Value t4996 = get(t4995, NM(493), SITE(3152)); if (t4996.none()) goto L4993; ({ const Value t4997[] = {o_9799, self2_9486->v, s2_9782, t_9783}; call(t4996, t4995, t4997, uint32_t(4)); }); }); L4993: t4994; });
return o_9799;
}
Value w361(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_9475 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_9478 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_9486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f361(c[0], c[1], find2_9460, sky2_9475, windAt_9478, land_9422, self2_9486, here3_9459, seed2_9420, of3_9474, day0_9428, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456, blend4_9464, REG_9423, EDGE6_9463)); }
// rect 25558
Value f555(Value a2_10992, Value b_10993, double W8_10994, double H6_10995, Value col_10996, Value ink_10997, Value area5_10980) { if (missing(ink_10997)) ink_10997 = Value(true); 
return ({ const Value t7727[] = {listed({listed({a2_10992, b_10993}), listed({add(a2_10992, Value(W8_10994)), b_10993}), listed({add(a2_10992, Value(W8_10994)), add(b_10993, Value(H6_10995))}), listed({a2_10992, add(b_10993, Value(H6_10995))})}), col_10996, ink_10997}; call(area5_10980, undefined, t7727, uint32_t(3)); });
}
// banana 25648
Value w571(const Call& c) { (void)c;   const Value tint4_10977 = c.fn->held_()[0]; const Value c2_10974 = c.fn->held_()[1]; const Value x_10985 = c.fn->held_()[2]; const Value y_10986 = c.fn->held_()[3];   
(void)({ const Value t7835 = ({ const Value t7834[] = {TX(354)}; call(tint4_10977, undefined, t7834, uint32_t(1)); }); set(c2_10974, NM(158), t7835, SITE(5326)); t7835; });
(void)({ const double t7836 = 0.04; set(c2_10974, NM(162), Value(t7836), SITE(5327)); t7836; });
(void)({ const Value t7837 = c2_10974; invoke(t7837, NM(159), SITE(5328), nullptr, uint32_t(0)); });
(void)({ const Value t7838 = c2_10974; ({ const Value t7839[] = {add(x_10985, Value(0.02)), add(y_10986, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7838, NM(175), SITE(5329), t7839, uint32_t(5)); }); });
(void)({ const Value t7840 = c2_10974; invoke(t7840, NM(163), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// sticks 25741
Value w598(const Call& c) { (void)c;   const Value L3_10973 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
const Value t7939 = listOf(L3_10973); Value a2_11024 = element(t7939, 0.0); Value b_11025 = element(t7939, 1.0);
(void)({ Value t7941 = listed({listed({Value((num(x_10985) - 0.02)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.1)), Value(0.02)})}); f556(t7941, 0.024, ({ const Value t7940[] = {TX(379)}; call(tint4_10977, undefined, t7940, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7943 = listed({listed({Value((num(a2_11024) - 0.02)), add(b_11025, Value(0.06))}), listed({add(a2_11024, Value(0.08)), Value(0.02)})}); f556(t7943, 0.024, ({ const Value t7942[] = {TX(379)}; call(tint4_10977, undefined, t7942, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// function 26567
Value w667(const Call& c) { (void)c;     Value l_11284 = c[0]; 
return get(l_11284, NM(337), SITE(5838));
}
// function 29870
Value w775(const Call& c) { (void)c;     Value v_12219 = c[0]; 
return Value((num(v_12219) * 0.86));
}
// function 30272
Value w828(const Call& c) { (void)c;   const Value look7_12496 = c.fn->held_()[0]; const Value own8_12497 = c.fn->held_()[1]; const Value K_12481 = c.fn->held_()[2]; const Value i_12482 = c.fn->held_()[3]; const Value B12_12506 = c.fn->held_()[4]; const Value T4_12499 = c.fn->held_()[5];   
return ({ const Value t12952 = ({ const Value t12951 = get(look7_12496, NM(360), SITE(8303)); truthy(t12951) ? t12951 : get(own8_12497, NM(360), SITE(8304)); }); ({ const Value t12953[] = {K_12481, i_12482, B12_12506, T4_12499}; call(t12952, undefined, t12953, uint32_t(4)); }); });
}
// function 31154
Value w891(const Call& c) { (void)c;     Value v_12813 = c[0]; 
return Value((num(v_12813) * 0.75));
}
// function 31457
Value w900(const Call& c) { (void)c;   const Value S37_12860 = c.fn->held_()[0];  Value a2_12866 = c[0]; Value i_12867 = c[1]; 
return ({ const Value t14024 = a2_12866; ({ const Value t14025[] = {Value(({ Value t14026 = add(get(S37_12860, NM(7), SITE(8906)), Value(2.4)); (num(t14026) - (num(i_12867) * 1.5)); })), get(a2_12866, NM(108), SITE(8907)), made(SHAPE(181), {Value(0.95)})}; invoke(t14024, NM(918), SITE(8908), t14025, uint32_t(3)); }); });
}
// function 31865
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13019 = c[0]; 
Value s2_13020 = ({ const Value t14916 = S37_13019; ({ const Value t14917[] = {Value((-1.0)), Value(1.0)}; invoke(t14916, NM(919), SITE(9489), t14917, uint32_t(2)); }); }); Value g_13021 = ({ const Value t14918 = S37_13019; ({ const Value t14919[] = {TX(996), null, made(SHAPE(199), {(less(s2_13020, Value(0.0), 1) ? Value((num(element(get(S37_13019, NM(322), SITE(9490)), 0.0)) - 3.0)) : add(element(get(S37_13019, NM(322), SITE(9491)), 1.0), Value(3.0))), get(S37_13019, NM(108), SITE(9492)), ({ const Value t14920 = S37_13019; ({ const Value t14921[] = {Value(0.8), Value(1.1)}; invoke(t14920, NM(115), SITE(9493), t14921, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14918, NM(921), SITE(9494), t14919, uint32_t(3)); }); });
(void)({ const Value t14922 = s2_13020; set(g_13021, NM(114), t14922, SITE(9495)); t14922; });
(void)(co_await Each{({ const Value t14923 = g_13021; ({ const Value t14924[] = {Value(({ Value t14925 = get(S37_13019, NM(7), SITE(9496)); (num(t14925) - (num(s2_13020) * 0.8)); })), get(S37_13019, NM(108), SITE(9497)), made(SHAPE(181), {Value(0.45)})}; invoke(t14923, NM(918), SITE(9498), t14924, uint32_t(3)); }); })});
Value a2_13022 = ({ const Value t14926 = S37_13019; ({ const Value t14927[] = {TX(684), (less(s2_13020, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14926, NM(920), SITE(9499), t14927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14928 = a2_13022; ({ const Value t14929[] = {({ Value t14930 = get(S37_13019, NM(7), SITE(9500)); add(t14930, Value((num(s2_13020) * 3.4))); }), get(S37_13019, NM(108), SITE(9501))}; invoke(t14928, NM(918), SITE(9502), t14929, uint32_t(2)); }); })});
(void)({ const Value t14931 = S37_13019; ({ const Value t14932[] = {TX(986), Value((-12.0)), a2_13022}; invoke(t14931, NM(902), SITE(9503), t14932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14933 = a2_13022; ({ const Value t14934[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-num(s2_13020)))})}; invoke(t14933, NM(922), SITE(9504), t14934, uint32_t(3)); }); })});
(void)({ const double t14935 = (-num(s2_13020)); set(a2_13022, NM(114), Value(t14935), SITE(9505)); t14935; });
(void)(co_await Each{({ const Value t14936 = a2_13022; ({ const Value t14937[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t14936, NM(922), SITE(9506), t14937, uint32_t(3)); }); })});
if (truthy(({ const Value t14938 = S37_13019; ({ const Value t14939[] = {Value(0.5)}; invoke(t14938, NM(221), SITE(9507), t14939, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14940 = g_13021; ({ const Value t14941[] = {({ Value t14942 = get(g_13021, NM(7), SITE(9508)); add(t14942, Value((num(s2_13020) * 0.9))); }), get(S37_13019, NM(108), SITE(9509)), made(SHAPE(181), {Value(2.4)})}; invoke(t14940, NM(918), SITE(9510), t14941, uint32_t(3)); }); })});
(void)({ const Value t14943 = S37_13019; ({ const Value t14944[] = {TX(996), Value((-10.0)), g_13021}; invoke(t14943, NM(902), SITE(9511), t14944, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14945 = a2_13022; ({ const Value t14946[] = {s2_13020, made(SHAPE(191), {Value(true)})}; invoke(t14945, NM(924), SITE(9512), t14946, uint32_t(2)); }); })});
}
} else {
{
Value b_13023 = ({ const Value t14947 = S37_13019; ({ const Value t14948[] = {({ Obj* t14949 = object(3); copyInto(t14949, ({ const Value t14950 = S37_13019; ({ const Value t14951[] = {TX(907)}; invoke(t14950, NM(909), SITE(9513), t14951, uint32_t(1)); }); })); t14949->put(NM(143), Value(2.0)); t14949->put(NM(144), TX(924)); Value{t14949}; }), (less(s2_13020, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14947, NM(920), SITE(9514), t14948, uint32_t(2)); }); });
(void)({ const Value t14952 = TX(626); set(b_13023, NM(57), t14952, SITE(9515)); t14952; });
(void)(co_await Each{({ const Value t14953 = b_13023; ({ const Value t14954[] = {({ Value t14955 = get(g_13021, NM(7), SITE(9516)); add(t14955, Value((num(s2_13020) * 1.9))); }), get(S37_13019, NM(108), SITE(9517))}; invoke(t14953, NM(918), SITE(9518), t14954, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14956 = b_13023; ({ const Value t14957[] = {TX(627), Value(5.0), made(SHAPE(183), {Value((-num(s2_13020)))})}; invoke(t14956, NM(922), SITE(9519), t14957, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14958 = a2_13022; ({ const Value t14959[] = {TX(816), Value(1.5)}; invoke(t14958, NM(922), SITE(9520), t14959, uint32_t(2)); }); })});
(void)({ const Value t14960 = S37_13019; ({ const Value t14961[] = {({ const Value t14962 = a2_13022; ({ const Value t14963[] = {s2_13020}; invoke(t14962, NM(924), SITE(9521), t14963, uint32_t(1)); }); })}; invoke(t14960, NM(317), SITE(9522), t14961, uint32_t(1)); }); });
(void)({ const Value t14964 = S37_13019; ({ const Value t14965[] = {({ const Value t14966 = b_13023; ({ const Value t14967[] = {s2_13020}; invoke(t14966, NM(924), SITE(9523), t14967, uint32_t(1)); }); })}; invoke(t14964, NM(317), SITE(9524), t14965, uint32_t(1)); }); });
}
}
(void)({ const double t14968 = (-num(s2_13020)); set(g_13021, NM(114), Value(t14968), SITE(9525)); t14968; });
(void)(co_await Each{({ const Value t14969 = g_13021; ({ const Value t14970[] = {(less(s2_13020, Value(0.0), 1) ? Value((num(element(get(S37_13019, NM(322), SITE(9526)), 0.0)) - 3.0)) : add(element(get(S37_13019, NM(322), SITE(9527)), 1.0), Value(3.0))), get(S37_13019, NM(108), SITE(9528)), made(SHAPE(181), {Value(0.6)})}; invoke(t14969, NM(918), SITE(9529), t14970, uint32_t(3)); }); })});
(void)({ const bool t14971 = true; set(g_13021, NM(928), Value(t14971), SITE(9530)); t14971; });
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32139
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13115 = c[0]; 
Value a2_13116 = ({ const Value t15480 = S37_13115; ({ const Value t15481[] = {TX(684), TX(12)}; invoke(t15480, NM(920), SITE(9893), t15481, uint32_t(2)); }); });
(void)({ const Value t15482 = TX(1036); set(a2_13116, NM(57), t15482, SITE(9894)); t15482; });
(void)(co_await Each{({ const Value t15483 = a2_13116; ({ const Value t15484[] = {get(S37_13115, NM(7), SITE(9895)), get(S37_13115, NM(108), SITE(9896))}; invoke(t15483, NM(918), SITE(9897), t15484, uint32_t(2)); }); })});
(void)({ const double t15485 = 1.0; set(a2_13116, NM(114), Value(t15485), SITE(9898)); t15485; });
(void)({ const Value t15486 = S37_13115; ({ const Value t15487[] = {({ const Value t15488 = a2_13116; ({ const Value t15489[] = {TX(675), Value(6.0), made(SHAPE(104), {TX(1036)})}; invoke(t15488, NM(922), SITE(9899), t15489, uint32_t(3)); }); })}; invoke(t15486, NM(317), SITE(9900), t15487, uint32_t(1)); }); });
Value m3_13117 = ({ const Value t15490 = S37_13115; ({ const Value t15491[] = {TX(1037), null, made(SHAPE(206), {add(element(get(S37_13115, NM(322), SITE(9901)), 1.0), Value(1.0)), Value((num(get(S37_13115, NM(108), SITE(9902))) - 0.1)), Value((-1.0))})}; invoke(t15490, NM(921), SITE(9903), t15491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15492 = m3_13117; ({ const Value t15493[] = {add(get(S37_13115, NM(7), SITE(9904)), Value(1.0)), Value((num(get(S37_13115, NM(108), SITE(9905))) - 0.1)), made(SHAPE(181), {Value(2.6)})}; invoke(t15492, NM(918), SITE(9906), t15493, uint32_t(3)); }); })});
(void)({ const Value t15494 = TX(581); set(m3_13117, NM(946), t15494, SITE(9907)); t15494; });
(void)({ const Value t15495 = S37_13115; ({ const Value t15496[] = {TX(580), Value((-14.0)), m3_13117}; invoke(t15495, NM(902), SITE(9908), t15496, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15497 = S37_13115; ({ const Value t15498[] = {Value(2.0)}; invoke(t15497, NM(856), SITE(9909), t15498, uint32_t(1)); }); })});
(void)({ const Value t15499 = TX(1037); set(m3_13117, NM(946), t15499, SITE(9910)); t15499; });
(void)(co_await Each{({ const Value t15500 = m3_13117; ({ const Value t15501[] = {add(get(S37_13115, NM(7), SITE(9911)), Value(0.3)), Value((num(get(S37_13115, NM(108), SITE(9912))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t15500, NM(918), SITE(9913), t15501, uint32_t(3)); }); })});
(void)({ const Value t15502 = ({ 0.0; undefined; }); set(a2_13116, NM(57), t15502, SITE(9914)); t15502; });
(void)({ const Value t15503 = S37_13115; ({ const Value t15504[] = {TX(986), Value((-14.0)), a2_13116}; invoke(t15503, NM(902), SITE(9915), t15504, uint32_t(3)); }); });
(void)({ const Value t15505 = S37_13115; ({ const Value t15506[] = {({ const Value t15507 = a2_13116; ({ const Value t15508[] = {TX(926), Value(2.0)}; invoke(t15507, NM(922), SITE(9916), t15508, uint32_t(2)); }); })}; invoke(t15505, NM(317), SITE(9917), t15506, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15509 = m3_13117; ({ const Value t15510[] = {add(get(S37_13115, NM(7), SITE(9918)), Value(3.4)), Value((num(get(S37_13115, NM(108), SITE(9919))) - 0.1)), made(SHAPE(181), {Value(3.4)})}; invoke(t15509, NM(918), SITE(9920), t15510, uint32_t(3)); }); })});
(void)({ const Value t15511 = TX(581); set(m3_13117, NM(946), t15511, SITE(9921)); t15511; });
(void)({ const double t15512 = 1.0; set(m3_13117, NM(761), Value(t15512), SITE(9922)); t15512; });
(void)(co_await Each{({ const Value t15513 = S37_13115; ({ const Value t15514[] = {({ const Value t15515 = S37_13115; ({ const Value t15516[] = {Value(4.0), Value(8.0)}; invoke(t15515, NM(115), SITE(9923), t15516, uint32_t(2)); }); })}; invoke(t15513, NM(856), SITE(9924), t15514, uint32_t(1)); }); })});
(void)({ const double t15517 = 0.0; set(m3_13117, NM(761), Value(t15517), SITE(9925)); t15517; });
(void)(co_await Each{({ const Value t15518 = a2_13116; ({ const Value t15519[] = {TX(731), Value(2.4)}; invoke(t15518, NM(922), SITE(9926), t15519, uint32_t(2)); }); })});
(void)({ const Value t15520 = TX(1037); set(m3_13117, NM(946), t15520, SITE(9927)); t15520; });
(void)({ const Value t15521 = S37_13115; ({ const Value t15522[] = {({ const Value t15523 = Value(function(w1025, "", 0, {m3_13117, S37_13115}, 0)); call(t15523, undefined, nullptr, uint32_t(0)); })}; invoke(t15521, NM(317), SITE(9928), t15522, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15524 = a2_13116; ({ const Value t15525[] = {Value((-1.0))}; invoke(t15524, NM(924), SITE(9929), t15525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32766
static Sleeper g1124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13324 = c[0]; 
Value c2_13325 = TX(1123); Value a2_13326 = ({ const Value t16927 = S37_13324; ({ const Value t16928[] = {made(SHAPE(233), {c2_13325, c2_13325, c2_13325, c2_13325, Value(2.0), c2_13325, c2_13325, TX(672)}), TX(12)}; invoke(t16927, NM(920), SITE(10835), t16928, uint32_t(2)); }); }); Value h4_13327 = ({ const Value t16929 = S37_13324; ({ const Value t16930[] = {TX(748), add(get(S37_13324, NM(7), SITE(10836)), Value(0.8)), Value((num(get(S37_13324, NM(108), SITE(10837))) - 0.06))}; invoke(t16929, NM(927), SITE(10838), t16930, uint32_t(3)); }); }); Value b_13328 = ({ const Value t16931 = S37_13324; ({ const Value t16932[] = {TX(51), get(S37_13324, NM(7), SITE(10839)), add(get(S37_13324, NM(108), SITE(10840)), Value(0.02))}; invoke(t16931, NM(927), SITE(10841), t16932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16933 = a2_13326; ({ const Value t16934[] = {get(S37_13324, NM(7), SITE(10842)), get(S37_13324, NM(108), SITE(10843))}; invoke(t16933, NM(918), SITE(10844), t16934, uint32_t(2)); }); })});
(void)({ const double t16935 = 0.32; set(a2_13326, NM(635), Value(t16935), SITE(10845)); t16935; });
(void)({ const Value t16937 = ({ const Value t16936 = TX(919); set(a2_13326, NM(113), t16936, SITE(10846)); t16936; }); set(a2_13326, NM(458), t16937, SITE(10847)); t16937; });
{ double i_13329 = 0.0;
for (; (i_13329 < 3.0); (i_13329 = (i_13329 + 1.0))) {
{
Value q2_13330 = ({ const Value t16939 = S37_13324; ({ const Value t16940[] = {TX(684), ({ const Value t16941 = S37_13324; ({ const Value t16942[] = {TX(12), TX(9)}; invoke(t16941, NM(919), SITE(10848), t16942, uint32_t(2)); }); })}; invoke(t16939, NM(920), SITE(10849), t16940, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16943 = q2_13330; ({ const Value t16944[] = {add(get(S37_13324, NM(7), SITE(10850)), Value(1.3)), get(S37_13324, NM(108), SITE(10851))}; invoke(t16943, NM(918), SITE(10852), t16944, uint32_t(2)); }); })});
(void)({ const double t16945 = (-1.0); set(q2_13330, NM(114), Value(t16945), SITE(10853)); t16945; });
(void)(co_await Each{({ const Value t16946 = q2_13330; ({ const Value t16947[] = {TX(762), Value(3.0)}; invoke(t16946, NM(922), SITE(10854), t16947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16948 = q2_13330; ({ const Value t16949[] = {TX(180), Value(1.0)}; invoke(t16948, NM(922), SITE(10855), t16949, uint32_t(2)); }); })});
(void)({ const Value t16950 = S37_13324; ({ const Value t16951[] = {TX(951), Value((-22.0)), q2_13330}; invoke(t16950, NM(902), SITE(10856), t16951, uint32_t(3)); }); });
(void)({ const Value t16953 = ({ const Value t16952 = TX(908); set(a2_13326, NM(458), t16952, SITE(10857)); t16952; }); set(a2_13326, NM(113), t16953, SITE(10858)); t16953; });
if (truthy(({ const Value t16954 = S37_13324; ({ const Value t16955[] = {Value(0.5)}; invoke(t16954, NM(221), SITE(10859), t16955, uint32_t(1)); }); }))) {
{
(void)({ const Value t16956 = S37_13324; ({ const Value t16957[] = {TX(986), Value((-16.0)), q2_13330}; invoke(t16956, NM(902), SITE(10860), t16957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16958 = q2_13330; ({ const Value t16959[] = {TX(926), Value(1.6)}; invoke(t16958, NM(922), SITE(10861), t16959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16960 = q2_13330; ({ const Value t16961[] = {TX(731), Value(1.8)}; invoke(t16960, NM(922), SITE(10862), t16961, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16962 = S37_13324; ({ const Value t16963[] = {Value(2.4)}; invoke(t16962, NM(856), SITE(10863), t16963, uint32_t(1)); }); })});
}
(void)({ const Value t16967 = ({ const Value t16966 = ({ const Value t16964 = S37_13324; ({ const Value t16965[] = {TX(919), TX(470), TX(959)}; invoke(t16964, NM(919), SITE(10864), t16965, uint32_t(3)); }); }); set(a2_13326, NM(458), t16966, SITE(10865)); t16966; }); set(a2_13326, NM(113), t16967, SITE(10866)); t16967; });
(void)({ const Value t16968 = S37_13324; ({ const Value t16969[] = {({ const Value t16970 = q2_13330; invoke(t16970, NM(924), SITE(10867), nullptr, uint32_t(0)); })}; invoke(t16968, NM(317), SITE(10868), t16969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16971 = S37_13324; ({ const Value t16972[] = {({ const Value t16973 = S37_13324; ({ const Value t16974[] = {Value(2.0), Value(5.0)}; invoke(t16973, NM(115), SITE(10869), t16974, uint32_t(2)); }); })}; invoke(t16971, NM(856), SITE(10870), t16972, uint32_t(1)); }); })});
}
} }
(void)({ const double t16975 = 0.0; set(a2_13326, NM(458), Value(t16975), SITE(10871)); t16975; });
(void)({ const double t16976 = 0.0; set(a2_13326, NM(635), Value(t16976), SITE(10872)); t16976; });
(void)({ const bool t16978 = ({ const bool t16977 = true; set(h4_13327, NM(928), Value(t16977), SITE(10873)); t16977; }); set(b_13328, NM(928), Value(t16978), SITE(10874)); t16978; });
(void)(co_await Each{({ const Value t16979 = a2_13326; ({ const Value t16980[] = {TX(1054), Value(3.0)}; invoke(t16979, NM(922), SITE(10875), t16980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16981 = a2_13326; ({ const Value t16982[] = {Value((-1.0))}; invoke(t16981, NM(924), SITE(10876), t16982, uint32_t(1)); }); })});
co_return undefined;
}
Value w1124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33085
Value w1164(const Call& c) { (void)c;   const Value S37_13403 = c.fn->held_()[0]; const Value D9_13405 = c.fn->held_()[1];  Value a2_13427 = c[0]; Value i_13428 = c[1]; 
return ({ const Value t17727 = Value(function(w1165, "", 0, {S37_13403, i_13428, a2_13427, D9_13405}, 0)); call(t17727, undefined, nullptr, uint32_t(0)); });
}
// function 33133
Value w1171(const Call& c) { (void)c;     Value a2_13436 = c[0]; 
(void)({ const double t17752 = 1.0; set(a2_13436, NM(114), Value(t17752), SITE(11421)); t17752; });
(void)({ const Value t17754 = ({ const Value t17753 = TX(790); set(a2_13436, NM(458), t17753, SITE(11422)); t17753; }); set(a2_13436, NM(113), t17754, SITE(11423)); t17754; });
(void)({ const Value t17755 = ({ 0.0; undefined; }); set(a2_13436, NM(57), t17755, SITE(11424)); t17755; });
return undefined;
}
// function 34269
Value w1294(const Call& c) { (void)c;   const Value S37_13727 = c.fn->held_()[0];  Value a2_13737 = c[0]; Value i_13738 = c[1]; 
return ({ const Value t20018 = a2_13737; ({ const Value t20019[] = {Value(({ double t20020 = (num(get(S37_13727, NM(7), SITE(12928))) - 0.9); (t20020 + (num(i_13738) * 1.8)); })), get(S37_13727, NM(108), SITE(12929))}; invoke(t20018, NM(918), SITE(12930), t20019, uint32_t(2)); }); });
}
// function 34332
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13757 = c[0]; 
Value a2_13758 = ({ const Value t20138 = S37_13757; ({ const Value t20139[] = {({ const Value t20140 = S37_13757; ({ const Value t20141[] = {TX(39), TX(671), TX(886)}; invoke(t20140, NM(919), SITE(13011), t20141, uint32_t(3)); }); }), ({ const Value t20142 = S37_13757; ({ const Value t20143[] = {TX(12), TX(9)}; invoke(t20142, NM(919), SITE(13012), t20143, uint32_t(2)); }); })}; invoke(t20138, NM(920), SITE(13013), t20139, uint32_t(2)); }); });
(void)({ const Value t20144 = ({ 0.0; undefined; }); set(a2_13758, NM(57), t20144, SITE(13014)); t20144; });
(void)({ const Value t20145 = TX(1228); set(a2_13758, NM(654), t20145, SITE(13015)); t20145; });
(void)(co_await Each{({ const Value t20146 = a2_13758; ({ const Value t20147[] = {get(S37_13757, NM(7), SITE(13016)), get(S37_13757, NM(108), SITE(13017))}; invoke(t20146, NM(918), SITE(13018), t20147, uint32_t(2)); }); })});
Value e_13759 = ({ const Value t20148 = S37_13757; ({ const Value t20149[] = {TX(1229), add(get(S37_13757, NM(7), SITE(13019)), Value(0.75)), Value((num(get(S37_13757, NM(108), SITE(13020))) - 0.04)), made(SHAPE(258), {TX(2)})}; invoke(t20148, NM(927), SITE(13021), t20149, uint32_t(4)); }); }); Value s2_13760 = ({ const Value t20150 = S37_13757; ({ const Value t20151[] = {TX(1044), get(S37_13757, NM(7), SITE(13022)), add(get(S37_13757, NM(108), SITE(13023)), Value(0.03))}; invoke(t20150, NM(927), SITE(13024), t20151, uint32_t(3)); }); });
(void)({ const double t20152 = 1.0; set(a2_13758, NM(114), Value(t20152), SITE(13025)); t20152; });
(void)({ const Value t20153 = TX(866); set(a2_13758, NM(458), t20153, SITE(13026)); t20153; });
Value o_13761 = (truthy(({ const Value t20156 = S37_13757; ({ const Value t20157[] = {Value(0.6)}; invoke(t20156, NM(221), SITE(13028), t20157, uint32_t(1)); }); })) ? ({ const Value t20154 = S37_13757; ({ const Value t20155[] = {TX(684), TX(12)}; invoke(t20154, NM(920), SITE(13027), t20155, uint32_t(2)); }); }) : null);
if (truthy(o_13761)) {
(void)({ const Value t20158 = S37_13757; ({ const Value t20159[] = {({ const Value t20160 = Value(function(w1302, "", 0, {S37_13757, o_13761}, 0)); call(t20160, undefined, nullptr, uint32_t(0)); })}; invoke(t20158, NM(317), SITE(13029), t20159, uint32_t(1)); }); });
}
{ double i_13762 = 0.0;
for (; (i_13762 < 6.0); (i_13762 = (i_13762 + 1.0))) {
{
(void)(co_await Each{({ const Value t20162 = a2_13758; ({ const Value t20163[] = {TX(1010), ({ const Value t20164 = S37_13757; ({ const Value t20165[] = {Value(5.0), Value(8.0)}; invoke(t20164, NM(115), SITE(13030), t20165, uint32_t(2)); }); }), made(SHAPE(104), {TX(934)})}; invoke(t20162, NM(922), SITE(13031), t20163, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20166 = a2_13758; ({ const Value t20167[] = {TX(866), ({ const Value t20168 = S37_13757; ({ const Value t20169[] = {Value(2.0), Value(4.0)}; invoke(t20168, NM(115), SITE(13032), t20169, uint32_t(2)); }); })}; invoke(t20166, NM(922), SITE(13033), t20167, uint32_t(2)); }); })});
}
} }
(void)({ const double t20170 = 0.0; set(a2_13758, NM(458), Value(t20170), SITE(13034)); t20170; });
(void)(co_await Each{({ const Value t20171 = a2_13758; ({ const Value t20172[] = {TX(762), Value(3.0)}; invoke(t20171, NM(922), SITE(13035), t20172, uint32_t(2)); }); })});
(void)({ const bool t20174 = ({ const bool t20173 = true; set(s2_13760, NM(928), Value(t20173), SITE(13036)); t20173; }); set(e_13759, NM(928), Value(t20174), SITE(13037)); t20174; });
(void)(co_await Each{({ const Value t20175 = a2_13758; invoke(t20175, NM(924), SITE(13038), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 34558
static Sleeper g1323(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13818 = c[0]; Value p_13819 = c[1]; Value x12_13820 = c[2]; Value up1_13821 = c[3]; Value high4_13822 = c[4]; 
Value x02_13823 = get(p_13819, NM(7), SITE(13320)); Value u0_13824 = ({ const Value t20592 = get(p_13819, NM(635), SITE(13321)); truthy(t20592) ? t20592 : Value(0.0); }); double g_13825 = 1.62; double T1_13826 = std::sqrt(((2.0 * num(high4_13822)) / g_13825)); double T22_13827 = std::sqrt(((2.0 * (num(add(high4_13822, u0_13824)) - num(up1_13821))) / g_13825)); double T4_13828 = (T1_13826 + T22_13827); double v_13829 = (g_13825 * T1_13826);
double t_13830 = 0.0;
while ((t_13830 < T4_13828)) {
{
(void)(t_13830 = Jmin(T4_13828, num(({ double t20593 = t_13830; add(Value(t20593), (co_await Rest{undefined})); }))));
(void)({ const Value t20595 = add(x02_13823, Value((({ double t20594 = (num(x12_13820) - num(x02_13823)); (t20594 * t_13830); }) / T4_13828))); set(p_13819, NM(7), t20595, SITE(13322)); t20595; });
(void)({ const double t20599 = ({ Value t20598 = (less(up1_13821, u0_13824, 0) ? up1_13821 : Value(0.0)); Jmax(num(t20598), ({ Value t20597 = add(u0_13824, Value((v_13829 * t_13830))); (num(t20597) - ({ double t20596 = ((g_13825 / 2.0) * t_13830); (t20596 * t_13830); })); })); }); set(p_13819, NM(635), Value(t20599), SITE(13323)); t20599; });
}
}
(void)({ const Value t20600 = up1_13821; set(p_13819, NM(635), t20600, SITE(13324)); t20600; });
co_return Value(T4_13828);
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put6 36776
Value f1464(Value name_14258, Value x_14259, Value z_14260, double w_14261, double d_14262, Value o_14263, Value l_14256) { 
return ({ const Value t23193 = l_14256; ({ const Value t23194[] = {({ Obj* t23195 = object(6); t23195->put(NM(64), name_14258); t23195->put(NM(7), x_14259); t23195->put(NM(108), z_14260); t23195->put(NM(4), Value(w_14261)); t23195->put(NM(217), Value(d_14262)); copyInto(t23195, o_14263); Value{t23195}; })}; invoke(t23193, NM(2), SITE(15007), t23194, uint32_t(1)); }); });
}
// function 39534
Value w1513(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14495 = c.fn->held_()[0]; const Value C5_14498 = c.fn->held_()[1]; const Value c2_14489 = c.fn->held_()[2]; const Value o_14494 = c.fn->held_()[3]; const bool big3_14500 = truthy(c.fn->held_()[4]); const Value name_14490 = c.fn->held_()[5];   
if (truthy(get(q2_14495, NM(998), SITE(15700)))) {
{
(void)({ const Value t23964 = get(C5_14498, NM(181), SITE(15701)); set(c2_14489, NM(25), t23964, SITE(15702)); t23964; });
(void)({ const Value t23965 = c2_14489; ({ const Value t23966[] = {get(q2_14495, NM(96), SITE(15703))}; invoke(t23965, NM(161), SITE(15704), t23966, uint32_t(1)); }); });
}
}
(void)f1510(TX(572), q2_14495, big3_14500, name_14490, c2_14489, C5_14498);
if (truthy(get(o_14494, NM(661), SITE(15705)))) {
{
(void)({ const Value t23967 = c2_14489; invoke(t23967, NM(31), SITE(15706), nullptr, uint32_t(0)); });
(void)({ const Value t23968 = c2_14489; ({ const Value t23969[] = {get(q2_14495, NM(96), SITE(15707))}; invoke(t23968, NM(290), SITE(15708), t23969, uint32_t(1)); }); });
(void)({ const Value t23970 = get(C5_14498, NM(183), SITE(15709)); set(c2_14489, NM(25), t23970, SITE(15710)); t23970; });
(void)({ const Value t23971 = c2_14489; ({ const Value t23972[] = {({ Value t23974 = G.PATCH_1205; element(t23974, ({ Value t23973 = get(o_14494, NM(661), SITE(15711)); Jmod(num(t23973), num(lengthOf(G.PATCH_1205, SITE(15712)))); })); })}; invoke(t23971, NM(161), SITE(15713), t23972, uint32_t(1)); }); });
(void)({ const Value t23975 = c2_14489; invoke(t23975, NM(38), SITE(15714), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23976 = get(q2_14495, NM(1013), SITE(15715)); !truthy(t23976) ? t23976 : Value(big3_14500); }))) {
{
(void)({ const Value t23977 = get(C5_14498, NM(217), SITE(15716)); set(c2_14489, NM(158), t23977, SITE(15717)); t23977; });
(void)({ const double t23978 = 0.06; set(c2_14489, NM(162), Value(t23978), SITE(15718)); t23978; });
(void)({ const Value t23979 = c2_14489; ({ const Value t23980[] = {get(q2_14495, NM(1013), SITE(15719))}; invoke(t23979, NM(163), SITE(15720), t23980, uint32_t(1)); }); });
}
}
return undefined;
}
// pic2 41198
Value f1549(Value q3_15001, double w_14971, double h4_14972) { 
Value c3_15002 = ({ const Value t24804 = global(NM(5), SITE(16240)); ({ const Value t24805[] = {TX(18)}; invoke(t24804, NM(39), SITE(16241), t24805, uint32_t(1)); }); });
(void)({ const double t24806 = w_14971; set(c3_15002, NM(27), Value(t24806), SITE(16242)); t24806; });
(void)({ const double t24807 = h4_14972; set(c3_15002, NM(40), Value(t24807), SITE(16243)); t24807; });
(void)({ const Value t24810 = ({ const Value t24808 = c3_15002; ({ const Value t24809[] = {TX(19)}; invoke(t24808, NM(41), SITE(16244), t24809, uint32_t(1)); }); }); ({ const Value t24811[] = {q3_15001, Value(0.0), Value(0.0)}; invoke(t24810, NM(630), SITE(16245), t24811, uint32_t(3)); }); });
return c3_15002;
}
// function 45845
Value w1688(const Call& c) { Globals& G = *now_; (void)c;   const Value o_15562 = c.fn->held_()[0]; const Value ctx_15557 = c.fn->held_()[1]; const Value base10_15585 = c.fn->held_()[2]; const double fin_15571 = num(c.fn->held_()[3]);  Value w_15920 = c[0]; Value n3_15921 = c[1]; 
if (truthy(({ const bool t27464 = (less(n3_15921, Value(0.0), 1) && equal(n3_15921, get(o_15562, NM(1122), SITE(18219)))); t27464 ? Value(t27464) : ({ Value t27461; t27461 = ({ const Value t27462 = get(o_15562, NM(854), SITE(18220)); if (t27462.none()) goto L27460; ({ const Value t27463[] = {n3_15921}; invoke(t27462, NM(277), SITE(18221), t27463, uint32_t(1)); }); }); L27460: t27461; }); }))) {
return undefined;
}
double R3_15922 = (num(get(w_15920, NM(126), SITE(18222))) * 100.0); Value g_15923 = ({ const Value t27465 = ctx_15557; ({ const Value t27466[] = {Value(0.0), Value((2.0 * R3_15922)), Value(0.0), Value((R3_15922 * 0.55))}; invoke(t27465, NM(265), SITE(18223), t27466, uint32_t(4)); }); });
(void)({ const Value t27467 = g_15923; ({ const Value t27468[] = {Value(0.0), TX(1587)}; invoke(t27467, NM(43), SITE(18224), t27468, uint32_t(2)); }); });
(void)({ const Value t27469 = g_15923; ({ const Value t27470[] = {Value(0.3), TX(1588)}; invoke(t27469, NM(43), SITE(18225), t27470, uint32_t(2)); }); });
(void)({ const Value t27471 = g_15923; ({ const Value t27472[] = {Value(0.6), TX(1589)}; invoke(t27471, NM(43), SITE(18226), t27472, uint32_t(2)); }); });
(void)({ const Value t27473 = g_15923; ({ const Value t27474[] = {Value(1.0), TX(1590)}; invoke(t27473, NM(43), SITE(18227), t27474, uint32_t(2)); }); });
(void)({ const Value t27475 = ctx_15557; invoke(t27475, NM(159), SITE(18228), nullptr, uint32_t(0)); });
(void)({ const Value t27476 = ctx_15557; ({ const Value t27477[] = {Value((num(get(w_15920, NM(7), SITE(18229))) * 100.0)), Value(R3_15922), Value(R3_15922), Value(0.0), Value(G.TAU22_1284)}; invoke(t27476, NM(175), SITE(18230), t27477, uint32_t(5)); }); });
(void)({ const double t27478 = (num(base10_15585) * fin_15571); set(ctx_15557, NM(45), Value(t27478), SITE(18231)); t27478; });
(void)({ const Value t27479 = g_15923; set(ctx_15557, NM(25), t27479, SITE(18232)); t27479; });
(void)({ const double t27481 = ({ double t27480 = (num(base10_15585) * fin_15571); (t27480 * (truthy(get(o_15562, NM(1034), SITE(18233))) ? 0.5 : 1.0)); }); set(ctx_15557, NM(45), Value(t27481), SITE(18234)); t27481; });
(void)({ const Value t27482 = ctx_15557; invoke(t27482, NM(161), SITE(18235), nullptr, uint32_t(0)); });
return undefined;
}
// mean 47511
double f1718(double i_16432, double j_16433, double r__16385, Value Q2_16384) { Globals& G = *now_; 
double a3_16434 = Jmax(0.0, (i_16432 - r__16385)); double b_16435 = Jmin(G.GW_1402, ((i_16432 + r__16385) + 1.0)); double e_16436 = Jmax(0.0, (j_16433 - r__16385)); double g_16437 = Jmin(G.GH_1403, ((j_16433 + r__16385) + 1.0)); double W_2_16438 = (G.GW_1402 + 1.0);
return (num(({ double t28383 = ({ double t28382 = ({ Value t28381 = element(Q2_16384, ((g_16437 * W_2_16438) + b_16435)); (num(t28381) - num(element(Q2_16384, ((e_16436 * W_2_16438) + b_16435)))); }); (t28382 - num(element(Q2_16384, ((g_16437 * W_2_16438) + a3_16434)))); }); add(Value(t28383), element(Q2_16384, ((e_16436 * W_2_16438) + a3_16434))); })) / ((b_16435 - a3_16434) * (g_16437 - e_16436)));
}
// col 52944
Value f1840(Value q2_17542, Value K_17514) { Globals& G = *now_; 
return ({ const Value t30416[] = {K_17514, q2_17542}; call(G.tarCol_1609, undefined, t30416, uint32_t(2)); });
}
// function 53392
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const bool flat10_17986 = truthy(c.fn->held_()[0]); const double X02_17991 = num(c.fn->held_()[1]); const double soft9_17982 = num(c.fn->held_()[2]); const double W8_17989 = num(c.fn->held_()[3]); const Value hx7_17987 = c.fn->held_()[4]; const double Y02_17992 = num(c.fn->held_()[5]); const double Hh_17990 = num(c.fn->held_()[6]); const Value css12_17955 = c.fn->held_()[7]; const Value mixc16_17956 = c.fn->held_()[8]; const Value BLACK22_17961 = c.fn->held_()[9]; const Value c2_17951 = c.fn->held_()[10]; const double r_17993 = num(c.fn->held_()[11]); const Value L3_17957 = c.fn->held_()[12]; const Value now4_17970 = c.fn->held_()[13];  Value k_17994 = c[0]; Value n3_17995 = c[1]; 
Value cx_17996 = (flat10_17986 ? Value(((X02_17991 + (soft9_17982 / 2.0)) + ((W8_17989 * num(add(n3_17995, Value(0.5)))) / 3.0))) : hx7_17987); double cy_17997 = (flat10_17986 ? (Y02_17992 + (Hh_17990 / 2.0)) : (Y02_17992 + ((Hh_17990 * num(add(n3_17995, Value(0.5)))) / 3.0))); bool on13_17998 = f1928(k_17994, now4_17970);
(void)({ const Value t30992 = (on13_17998 ? ({ const Value t30989[] = {element(G.LAMP3_1616, k_17994)}; call(css12_17955, undefined, t30989, uint32_t(1)); }) : ({ const Value t30990[] = {({ const Value t30991[] = {element(G.LAMP3_1616, k_17994), BLACK22_17961, Value(0.82)}; call(mixc16_17956, undefined, t30991, uint32_t(3)); })}; call(css12_17955, undefined, t30990, uint32_t(1)); })); set(c2_17951, NM(25), t30992, SITE(20189)); t30992; });
(void)({ const Value t30993 = c2_17951; invoke(t30993, NM(159), SITE(20190), nullptr, uint32_t(0)); });
(void)({ const Value t30994 = c2_17951; ({ const Value t30995[] = {cx_17996, Value(cy_17997), Value(r_17993), Value(0.0), Value(7.0)}; invoke(t30994, NM(175), SITE(20191), t30995, uint32_t(5)); }); });
(void)({ const Value t30996 = c2_17951; invoke(t30996, NM(161), SITE(20192), nullptr, uint32_t(0)); });
if (on13_17998) {
{
double R3_17999 = (r_17993 * (3.0 + (4.5 * num(get(L3_17957, NM(203), SITE(20193)))))); Value g_18000 = ({ const Value t30997 = c2_17951; ({ const Value t30998[] = {cx_17996, Value(cy_17997), Value(0.0), cx_17996, Value(cy_17997), Value(R3_17999)}; invoke(t30997, NM(42), SITE(20194), t30998, uint32_t(6)); }); });
(void)({ const Value t30999 = g_18000; ({ const Value t31000[] = {Value(0.0), ({ const Value t31001[] = {element(G.LAMP3_1616, k_17994), Value(0.55)}; call(css12_17955, undefined, t31001, uint32_t(2)); })}; invoke(t30999, NM(43), SITE(20195), t31000, uint32_t(2)); }); });
(void)({ const Value t31002 = g_18000; ({ const Value t31003[] = {Value(0.4), ({ const Value t31004[] = {element(G.LAMP3_1616, k_17994), Value(0.2)}; call(css12_17955, undefined, t31004, uint32_t(2)); })}; invoke(t31002, NM(43), SITE(20196), t31003, uint32_t(2)); }); });
(void)({ const Value t31005 = g_18000; ({ const Value t31006[] = {Value(1.0), ({ const Value t31007[] = {element(G.LAMP3_1616, k_17994), Value(0.0)}; call(css12_17955, undefined, t31007, uint32_t(2)); })}; invoke(t31005, NM(43), SITE(20197), t31006, uint32_t(2)); }); });
(void)({ const Value t31008 = g_18000; set(c2_17951, NM(25), t31008, SITE(20198)); t31008; });
(void)({ const Value t31009 = c2_17951; ({ const Value t31010[] = {Value((num(cx_17996) - R3_17999)), Value((cy_17997 - R3_17999)), Value((2.0 * R3_17999)), Value((2.0 * R3_17999))}; invoke(t31009, NM(44), SITE(20199), t31010, uint32_t(4)); }); });
}
}
return undefined;
}
// at14 57826
Value f2127(Value X_20043, Box* PX_18603, Value zf_20035, Box* PY_18604, Value world_18569, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
return listed({f2216(X_20043, ({ const Value t36788[] = {X_20043}; call(zf_20035, undefined, t36788, uint32_t(1)); }), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ Value t36792 = ({ const Value t36789 = world_18569; ({ const Value t36790[] = {X_20043}; invoke(t36789, NM(40), SITE(23565), t36790, uint32_t(1)); }); }); f2217(t36792, ({ const Value t36791[] = {X_20043}; call(zf_20035, undefined, t36791, uint32_t(1)); }), yh_18600, H0_18597, f3_18588, dz_18580); }))});
}
// function 57983
Value w2151(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20159 = c[0]; Value i_20160 = c[1]; 
return ({ const Value t37160 = c2_18567->v; const Value t37161 = element(t37160, (truthy(i_20160) ? TX(102) : TX(103))); ({ Arr* t37162 = array(1); spread(t37162, p_20159); const Value t37162r = call(t37161, t37160, t37162->a, uint32_t(t37162->n)); keep(t37162); t37162r; }); });
}
// board9 58193
Value f2161(Value X_20263, Value z_20264, Value up6_20265, Value W8_20266, Value H6_20267, Value fill_20268, Value rim4_20269, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* smear_18667, Box* line8_18662, Box* c2_18567, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double m3_20270 = (num(f3_18588->v) / num(add(z_20264, dz_18580->v))); Value x_20271 = f2216(X_20263, z_20264, carX_18598, s2_18590, f3_18588, dz_18580); double y_20272 = f2217(({ const Value t37339 = world_18569; ({ const Value t37340[] = {X_20263}; invoke(t37339, NM(40), SITE(23855), t37340, uint32_t(1)); }); }), z_20264, yh_18600, H0_18597, f3_18588, dz_18580); double blur3_20273 = ((num(smear_18667->v) * m3_20270) * 0.4);
(void)({ Value t37343 = c2_18567->v; ({ const Value t37342 = ({ const Value t37341[] = {line8_18662->v, Value(0.9)}; call(G.css2_1625, undefined, t37341, uint32_t(2)); }); set(t37343, NM(158), t37342, SITE(23856)); t37342; }); });
(void)({ const double t37344 = Jmax(1.4, (0.07 * m3_20270)); set(c2_18567->v, NM(162), Value(t37344), SITE(23857)); t37344; });
(void)({ const Value t37345 = c2_18567->v; invoke(t37345, NM(159), SITE(23858), nullptr, uint32_t(0)); });
(void)({ const Value t37346 = c2_18567->v; ({ const Value t37347[] = {x_20271, Value(y_20272)}; invoke(t37346, NM(166), SITE(23859), t37347, uint32_t(2)); }); });
(void)({ const Value t37348 = c2_18567->v; ({ const Value t37349[] = {x_20271, Value((y_20272 - (num(up6_20265) * m3_20270)))}; invoke(t37348, NM(165), SITE(23860), t37349, uint32_t(2)); }); });
(void)({ const Value t37350 = c2_18567->v; invoke(t37350, NM(163), SITE(23861), nullptr, uint32_t(0)); });
(void)({ Value t37353 = c2_18567->v; ({ const double t37352 = (1.0 - (0.55 * num(({ const Value t37351[] = {Value((blur3_20273 / 22.0))}; call(G.clamp4_220, undefined, t37351, uint32_t(1)); })))); set(t37353, NM(45), Value(t37352), SITE(23862)); t37352; }); });
(void)({ const Value t37354 = c2_18567->v; invoke(t37354, NM(159), SITE(23863), nullptr, uint32_t(0)); });
(void)({ const Value t37355 = c2_18567->v; ({ const Value t37356[] = {Value(((num(x_20271) - (num(W8_20266) / 2.0)) - (blur3_20273 / 2.0))), Value(((y_20272 - (num(up6_20265) * m3_20270)) - num(H6_20267))), add(W8_20266, Value(blur3_20273)), H6_20267}; invoke(t37355, NM(214), SITE(23864), t37356, uint32_t(4)); }); });
(void)({ const Value t37357 = fill_20268; set(c2_18567->v, NM(25), t37357, SITE(23865)); t37357; });
(void)({ const Value t37358 = c2_18567->v; invoke(t37358, NM(161), SITE(23866), nullptr, uint32_t(0)); });
(void)({ const Value t37359 = rim4_20269; set(c2_18567->v, NM(158), t37359, SITE(23867)); t37359; });
(void)({ const double t37360 = 1.0; set(c2_18567->v, NM(162), Value(t37360), SITE(23868)); t37360; });
(void)({ const Value t37361 = c2_18567->v; invoke(t37361, NM(163), SITE(23869), nullptr, uint32_t(0)); });
return listed({x_20271, Value(({ double t37362 = (y_20272 - (num(up6_20265) * m3_20270)); (t37362 - (num(H6_20267) / 2.0)); }))});
}
Value w2161(const Call& c) { (void)c; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2161(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597)); }
// function 55006
Value w2224(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20723 = c[0]; Value i_20724 = c[1]; 
return Value(Jmax(num(q2_20723), ({ Value t38530 = ({ const Value t38528[] = {Value((num(own8_18575->v) - num(get(i_20724, NM(77), SITE(24575))))), Value((-3.0)), Value(12.0)}; call(G.ease_223, undefined, t38528, uint32_t(3)); }); (num(t38530) * (1.0 - num(({ const Value t38529[] = {Value((num(own8_18575->v) - num(get(i_20724, NM(75), SITE(24576))))), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t38529, uint32_t(3)); })))); })));
}
// function 57607
Value w2305(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18700 = num(c.fn->held_()[2]); const Value A3_18706 = c.fn->held_()[3]; Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18569 = c.fn->held_()[5]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18704 = c.fn->held_()[8]; const Value V3_18705 = c.fn->held_()[9]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21053 = c[0]; Value k2_21054 = c[1]; 
return ({ const Value t38904 = c2_18567->v; const Value t38905 = element(t38904, (truthy(k2_21054) ? TX(102) : TX(103))); ({ Arr* t38906 = array(1); spread(t38906, f2302(i_21053, X02_18701, dX_18700, A3_18706, seaNow_18691, world_18569, PX_18603, PY_18604, P14_18704, V3_18705, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t38906r = call(t38905, t38904, t38906->a, uint32_t(t38906->n)); keep(t38906); t38906r; }); });
}
// flood2 58964
Value f2325(Value X_21155, Value z_21156, Value dir_21157, double E2_21158, Value reach7_21159, Value hi_21160, double gap3_21161, Box* dz_18580, Box* f3_18588, Box* PX_18603, Box* PY_18604, Value world_18569, Box* right_18602, Value box10_18568, Value pools4_18831, Box* c2_18567, Box* yh_18600, Box* white2_18618, Box* L3_18624, Box* carX_18598, Box* RG_18581, Box* here3_18595, Value edge5_18782, Value A3_18706, Value back5_18783, Value N__18707, Box* bot_18601, Box* s2_18590, Box* H0_18597, Box* ra_18619, Box* rt_18621, Box* rb_18620, double M7_18703, Box* X02_18701, double dX_18700, Value P14_18704) { Globals& G = *now_; if (missing(hi_21160)) hi_21160 = Value(0.0); if (missing(gap3_21161)) gap3_21161 = 0.55; 
Value Z6_21162 = add(z_21156, dz_18580->v); double m3_21163 = (num(f3_18588->v) / num(Z6_21162)); Value x_21164 = f2216(X_21155, z_21156, carX_18598, s2_18590, f3_18588, dz_18580); double y_21165 = f2217(({ const Value t38970 = world_18569; ({ const Value t38971[] = {X_21155}; invoke(t38970, NM(40), SITE(24833), t38971, uint32_t(1)); }); }), z_21156, yh_18600, H0_18597, f3_18588, dz_18580);
if (((E2_21158 < 0.02) || (less(dir_21157, Value(0.0), 1) ? (less(x_21164, right_18602->v, 1) || less(x_21164, Value(({ Value t38972 = get(box10_18568, NM(7), SITE(24834)); (num(t38972) - ((num(reach7_21159) * m3_21163) * 1.2)); })), 0)) : (less(x_21164, get(box10_18568, NM(7), SITE(24835)), 0) || less(x_21164, add(right_18602->v, Value(((num(reach7_21159) * m3_21163) * 1.2))), 1))))) {
return undefined;
}
Value mid5_21166 = add(X_21155, Value(((num(dir_21157) * num(reach7_21159)) * 0.3))); Value had_21167 = ({ const Value t38973 = pools4_18831; ({ const Value t38974[] = {Value(function(w2326, "", 2, {mid5_21166, reach7_21159}, 2)), Value(0.0)}; invoke(t38973, NM(498), SITE(24836), t38974, uint32_t(2)); }); });
(void)({ const Value t38975 = pools4_18831; ({ const Value t38976[] = {listed({mid5_21166, reach7_21159, Value(E2_21158)})}; invoke(t38975, NM(2), SITE(24837), t38976, uint32_t(1)); }); });
Value dodge_21168 = call(G.dodges_1754, undefined, nullptr, uint32_t(0)); double top2_21169 = 5.0; double steps3_21170 = (truthy(({ const Value t38977 = dodge_21168; !truthy(t38977) ? t38977 : Value(!equal(get(c2_18567->v, NM(312), SITE(24838)), Value(true))); })) ? 0.0 : 3.0); Value near__21171 = f2260(X_21155, world_18569); double tall2_21172 = Jmax(0.8, ((y_21165 - num(yh_18600->v)) / m3_21163)); Value T5_21173 = ({ const Value t38978[] = {made(SHAPE(411), {Z6_21162, Value(tall2_21172), f3_18588->v, dir_21157, hi_21160, reach7_21159, Value(gap3_21161), listed({Value((num((less(near__21171, Value(90.0), 0) ? near__21171 : Value((num(z_21156) - 2.0)))) - num(z_21156))), Value((num(f2259(X_21155, world_18569)) - num(z_21156)))}), Value(((less(f2221(TX(1594), RG_18581, ra_18619, rt_18621, rb_18620), Value(0.4), 1) || less(white2_18618->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_21170), get(L3_18624->v, NM(619), SITE(24839)), Value(top2_21169)})}; call(G.patch_6007, undefined, t38978, uint32_t(1)); });
if (!truthy(T5_21173)) {
return undefined;
}
Value k2_21174 = ({ const Value t38979[] = {Value(((E2_21158 / num(add(Value(1.0), had_21167))) / top2_21169))}; call(G.clamp4_220, undefined, t38979, uint32_t(1)); }); double up6_21175 = (({ double t38984 = f2217(({ const Value t38980 = world_18569; ({ const Value t38981[] = {add(X_21155, Value((num(dir_21157) * 25.0)))}; invoke(t38980, NM(40), SITE(24840), t38981, uint32_t(1)); }); }), z_21156, yh_18600, H0_18597, f3_18588, dz_18580); (t38984 - f2217(({ const Value t38982 = world_18569; ({ const Value t38983[] = {X_21155}; invoke(t38982, NM(40), SITE(24841), t38983, uint32_t(1)); }); }), z_21156, yh_18600, H0_18597, f3_18588, dz_18580)); }) / (25.0 * m3_21163)); double lean5_21176 = ((num(x_21164) - num(carX_18598->v)) / (tall2_21172 * m3_21163));

(void)({ const Value t38985 = c2_18567->v; invoke(t38985, NM(31), SITE(24842), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_18581->v, get(here3_18595->v, NM(376), SITE(24843))), NM(127), SITE(24844)))) {
{
(void)({ const Value t38986 = c2_18567->v; invoke(t38986, NM(159), SITE(24845), nullptr, uint32_t(0)); });
(void)f2299(A3_18706, undefined, M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2300(N__18707, undefined, M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)({ const Value t38987 = c2_18567->v; invoke(t38987, NM(290), SITE(24846), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_18567->v, NM(312), SITE(24847)), Value(true))) {
{
(void)({ const Value t38988 = TX(1866); set(c2_18567->v, NM(220), t38988, SITE(24848)); t38988; });
(void)({ Value t38990 = c2_18567->v; ({ const double t38989 = ((Jpow((1.0 + (num(k2_21174) * top2_21169)), (1.0 / steps3_21170)) - 1.0) / (Jpow((1.0 + top2_21169), (1.0 / steps3_21170)) - 1.0)); set(t38990, NM(45), Value(t38989), SITE(24849)); t38989; }); });
(void)f2327(c2_18567->v, dir_21157, up6_21175, lean5_21176, x_21164, y_21165);
{ double i_21194 = 0.0;
for (; (i_21194 < steps3_21170); (i_21194 = (i_21194 + 1.0))) {
(void)({ const Value t38992 = c2_18567->v; ({ const Value t38993[] = {get(T5_21173, NM(631), SITE(24850)), get(T5_21173, NM(222), SITE(24851)), get(T5_21173, NM(224), SITE(24852)), Value(({ Value t38994 = get(T5_21173, NM(223), SITE(24853)); (num(t38994) - num(get(T5_21173, NM(222), SITE(24854)))); })), Value(({ Value t38995 = get(T5_21173, NM(225), SITE(24855)); (num(t38995) - num(get(T5_21173, NM(224), SITE(24856)))); }))}; invoke(t38992, NM(46), SITE(24857), t38993, uint32_t(5)); }); });
} }
(void)({ const Value t38996 = c2_18567->v; invoke(t38996, NM(38), SITE(24858), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_21168)) {
{
(void)({ const Value t38997 = TX(1867); set(c2_18567->v, NM(220), t38997, SITE(24859)); t38997; });
(void)({ const Value t38998 = k2_21174; set(c2_18567->v, NM(45), t38998, SITE(24860)); t38998; });
(void)f2327(c2_18567->v, dir_21157, up6_21175, lean5_21176, x_21164, y_21165);
(void)({ const Value t38999 = c2_18567->v; ({ const Value t39000[] = {get(T5_21173, NM(631), SITE(24861)), get(T5_21173, NM(222), SITE(24862)), get(T5_21173, NM(224), SITE(24863)), Value(({ Value t39001 = get(T5_21173, NM(223), SITE(24864)); (num(t39001) - num(get(T5_21173, NM(222), SITE(24865)))); })), Value(({ Value t39002 = get(T5_21173, NM(225), SITE(24866)); (num(t39002) - num(get(T5_21173, NM(224), SITE(24867)))); }))}; invoke(t38999, NM(46), SITE(24868), t39000, uint32_t(5)); }); });
(void)({ const Value t39003 = c2_18567->v; invoke(t39003, NM(38), SITE(24869), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_18567->v, NM(1497), SITE(24870))) || !truthy(get(c2_18567->v, NM(215), SITE(24871))))) {
{
(void)({ const Value t39004 = c2_18567->v; invoke(t39004, NM(38), SITE(24872), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_21178 = ({ const Value t39005 = c2_18567->v; invoke(t39005, NM(215), SITE(24873), nullptr, uint32_t(0)); }); Value xs_21179 = ({ const Value t39006 = listed({get(T5_21173, NM(222), SITE(24874)), get(T5_21173, NM(223), SITE(24875))}); ({ const Value t39007[] = {Value(function(w2328, "", 1, {T5_21173, x_21164, dir_21157, Value(lean5_21176)}, 2))}; invoke(t39006, NM(472), SITE(24876), t39007, uint32_t(1)); }); }); Value ys_21180 = ({ const Value t39008 = listed({get(T5_21173, NM(222), SITE(24877)), get(T5_21173, NM(223), SITE(24878))}); ({ const Value t39009[] = {Value(function(w2330, "", 1, {T5_21173, Value(y_21165), Value(up6_21175)}, 2))}; invoke(t39008, NM(472), SITE(24879), t39009, uint32_t(1)); }); }); double x02_21181 = std::floor(num(({ double t39014 = ({ Value t39013 = get(M_2_21178, NM(95), SITE(24880)); (num(t39013) * ({ Value t39012 = get(box10_18568, NM(7), SITE(24881)); Jmax(num(t39012), num(({ const Value t39010 = global(NM(14), SITE(24882)); ({ Arr* t39011 = array(1); spread(t39011, xs_21179); const Value t39011r = invoke(t39010, NM(287), SITE(24883), t39011->a, uint32_t(t39011->n)); keep(t39011); t39011r; }); }))); })); }); add(Value(t39014), get(M_2_21178, NM(216), SITE(24884))); }))); double x2_21182 = std::ceil(num(({ double t39018 = ({ Value t39017 = get(M_2_21178, NM(95), SITE(24885)); (num(t39017) * Jmin(num(right_18602->v), num(({ const Value t39015 = global(NM(14), SITE(24886)); ({ Arr* t39016 = array(1); spread(t39016, xs_21179); const Value t39016r = invoke(t39015, NM(288), SITE(24887), t39016->a, uint32_t(t39016->n)); keep(t39016); t39016r; }); })))); }); add(Value(t39018), get(M_2_21178, NM(216), SITE(24888))); }))); double y02_21183 = std::floor(num(({ double t39023 = ({ Value t39022 = get(M_2_21178, NM(217), SITE(24889)); (num(t39022) * ({ Value t39021 = get(box10_18568, NM(8), SITE(24890)); Jmax(num(t39021), num(({ const Value t39019 = global(NM(14), SITE(24891)); ({ Arr* t39020 = array(1); spread(t39020, ys_21180); const Value t39020r = invoke(t39019, NM(287), SITE(24892), t39020->a, uint32_t(t39020->n)); keep(t39020); t39020r; }); }))); })); }); add(Value(t39023), get(M_2_21178, NM(181), SITE(24893))); }))); double y2_21184 = std::ceil(num(({ double t39027 = ({ Value t39026 = get(M_2_21178, NM(217), SITE(24894)); (num(t39026) * Jmin(num(bot_18601->v), num(({ const Value t39024 = global(NM(14), SITE(24895)); ({ Arr* t39025 = array(1); spread(t39025, ys_21180); const Value t39025r = invoke(t39024, NM(288), SITE(24896), t39025->a, uint32_t(t39025->n)); keep(t39025); t39025r; }); })))); }); add(Value(t39027), get(M_2_21178, NM(181), SITE(24897))); }))); double w0_21185 = (x2_21182 - x02_21181); double h0_21186 = (y2_21184 - y02_21183);
if (((w0_21185 < 2.0) || (h0_21186 < 2.0))) {
{
(void)({ const Value t39028 = c2_18567->v; invoke(t39028, NM(38), SITE(24898), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t39029 = G.pool__1752; if (t39029.none()) { t39029 = ({ const Value t39030 = global(NM(5), SITE(24899)); ({ const Value t39031[] = {TX(18)}; invoke(t39030, NM(39), SITE(24900), t39031, uint32_t(1)); }); }); G.pool__1752 = t39029; } t39029; });
if ((less(get(G.pool__1752, NM(27), SITE(24901)), Value(w0_21185), 0) || less(get(G.pool__1752, NM(40), SITE(24902)), Value(h0_21186), 0))) {
{
(void)({ Value t39033 = G.pool__1752; ({ const double t39032 = Jmax(num(get(G.pool__1752, NM(27), SITE(24903))), w0_21185); set(t39033, NM(27), Value(t39032), SITE(24904)); t39032; }); });
(void)({ Value t39035 = G.pool__1752; ({ const double t39034 = Jmax(num(get(G.pool__1752, NM(40), SITE(24905))), h0_21186); set(t39035, NM(40), Value(t39034), SITE(24906)); t39034; }); });
}
}
Value p_21187 = ({ const Value t39036 = G.pool__1752; ({ const Value t39037[] = {TX(19)}; invoke(t39036, NM(41), SITE(24907), t39037, uint32_t(1)); }); });
(void)({ const Value t39038 = c2_18567->v; ({ const Value t39039[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39038, NM(1039), SITE(24908), t39039, uint32_t(6)); }); });
(void)({ const Value t39040 = TX(296); set(c2_18567->v, NM(220), t39040, SITE(24909)); t39040; });
double part__21188 = ((Jpow((1.0 + (num(k2_21174) * top2_21169)), (1.0 / steps3_21170)) - 1.0) / (Jpow((1.0 + top2_21169), (1.0 / steps3_21170)) - 1.0));
{ double i_21199 = 0.0;
for (; (i_21199 < steps3_21170); (i_21199 = (i_21199 + 1.0))) {
{
(void)({ const Value t39042 = p_21187; ({ const Value t39043[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39042, NM(1039), SITE(24910), t39043, uint32_t(6)); }); });
(void)({ const Value t39044 = TX(97); set(p_21187, NM(220), t39044, SITE(24911)); t39044; });
(void)({ const Value t39045 = p_21187; ({ const Value t39046[] = {get(c2_18567->v, NM(1497), SITE(24912)), Value(x02_21181), Value(y02_21183), Value(w0_21185), Value(h0_21186), Value(0.0), Value(0.0), Value(w0_21185), Value(h0_21186)}; invoke(t39045, NM(46), SITE(24913), t39046, uint32_t(9)); }); });
(void)({ const Value t39047 = TX(1868); set(p_21187, NM(220), t39047, SITE(24914)); t39047; });
(void)({ const Value t39048 = p_21187; ({ const Value t39049[] = {get(M_2_21178, NM(95), SITE(24915)), get(M_2_21178, NM(96), SITE(24916)), get(M_2_21178, NM(128), SITE(24917)), get(M_2_21178, NM(217), SITE(24918)), Value((num(get(M_2_21178, NM(216), SITE(24919))) - x02_21181)), Value((num(get(M_2_21178, NM(181), SITE(24920))) - y02_21183))}; invoke(t39048, NM(1039), SITE(24921), t39049, uint32_t(6)); }); });
(void)f2327(p_21187, dir_21157, up6_21175, lean5_21176, x_21164, y_21165);
(void)({ const Value t39050 = p_21187; ({ const Value t39051[] = {get(T5_21173, NM(631), SITE(24922)), get(T5_21173, NM(222), SITE(24923)), get(T5_21173, NM(224), SITE(24924)), Value(({ Value t39052 = get(T5_21173, NM(223), SITE(24925)); (num(t39052) - num(get(T5_21173, NM(222), SITE(24926)))); })), Value(({ Value t39053 = get(T5_21173, NM(225), SITE(24927)); (num(t39053) - num(get(T5_21173, NM(224), SITE(24928)))); }))}; invoke(t39050, NM(46), SITE(24929), t39051, uint32_t(5)); }); });
(void)({ const Value t39054 = TX(1869); set(p_21187, NM(220), t39054, SITE(24930)); t39054; });
(void)({ const Value t39055 = TX(1357); set(p_21187, NM(25), t39055, SITE(24931)); t39055; });
(void)({ const Value t39056 = p_21187; ({ const Value t39057[] = {add(get(T5_21173, NM(222), SITE(24932)), Value(2.0)), add(get(T5_21173, NM(224), SITE(24933)), Value(2.0)), Value((({ Value t39058 = get(T5_21173, NM(223), SITE(24934)); (num(t39058) - num(get(T5_21173, NM(222), SITE(24935)))); }) - 4.0)), Value((({ Value t39059 = get(T5_21173, NM(225), SITE(24936)); (num(t39059) - num(get(T5_21173, NM(224), SITE(24937)))); }) - 4.0))}; invoke(t39056, NM(44), SITE(24938), t39057, uint32_t(4)); }); });
(void)({ const double t39060 = part__21188; set(c2_18567->v, NM(45), Value(t39060), SITE(24939)); t39060; });
(void)({ const Value t39061 = c2_18567->v; ({ const Value t39062[] = {G.pool__1752, Value(0.0), Value(0.0), Value(w0_21185), Value(h0_21186), Value(x02_21181), Value(y02_21183), Value(w0_21185), Value(h0_21186)}; invoke(t39061, NM(46), SITE(24940), t39062, uint32_t(9)); }); });
}
} }
(void)({ const Value t39063 = c2_18567->v; invoke(t39063, NM(38), SITE(24941), nullptr, uint32_t(0)); });
return undefined;
}
// area5 60661
Value f2374(Value l_21445, Value q2_21446, Value c2_21422, Value X_21431, Value Yb_21432, Value x_21418, Value m3_21420, Value y_21419) { 
(void)({ const Value t39639 = c2_21422; invoke(t39639, NM(159), SITE(25378), nullptr, uint32_t(0)); });
{ double i_21447 = 0.0;
for (; ({ double t39641 = i_21447; less(Value(t39641), lengthOf(l_21445, SITE(25379)), 0); }); (i_21447 = (i_21447 + 1.0))) {
(void)({ const Value t39642 = c2_21422; const Value t39643 = element(t39642, (truthy(i_21447) ? TX(102) : TX(103))); ({ const Value t39644[] = {f2372(element(element(l_21445, i_21447), 0.0), x_21418, m3_21420), Value(f2373(element(element(l_21445, i_21447), 1.0), y_21419, m3_21420))}; call(t39643, t39642, t39644, uint32_t(2)); }); });
} }
(void)({ const Value t39645 = c2_21422; invoke(t39645, NM(164), SITE(25380), nullptr, uint32_t(0)); });
(void)({ const Value t39646 = q2_21446; set(c2_21422, NM(25), t39646, SITE(25381)); t39646; });
(void)({ const Value t39647 = c2_21422; invoke(t39647, NM(161), SITE(25382), nullptr, uint32_t(0)); });
(void)({ const Value t39648 = c2_21422; invoke(t39648, NM(163), SITE(25383), nullptr, uint32_t(0)); });
return undefined;
}
// free4 62584
Value f2428(double X_21806, Value busy3_21796) { 
return ({ const Value t40305 = busy3_21796; ({ const Value t40306[] = {Value(function(w2429, "", 2, {Value(X_21806)}, 2)), Value(1.0)}; invoke(t40305, NM(498), SITE(25835), t40306, uint32_t(2)); }); });
}
// block2 63597
Value f2436(Value sd_21850, double b_21851) { Globals& G = *now_; 
Value key7_21852 = add(add(sd_21850, TX(197)), Value(b_21851));
if (truthy(({ const Value t40423 = G.blocks2_1938; ({ const Value t40424[] = {key7_21852}; invoke(t40423, NM(57), SITE(25909), t40424, uint32_t(1)); }); }))) {
return ({ const Value t40425 = G.blocks2_1938; ({ const Value t40426[] = {key7_21852}; invoke(t40425, NM(176), SITE(25910), t40426, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1938, NM(177), SITE(25911)), Value(60.0), 1)) {
(void)({ const Value t40427 = G.blocks2_1938; invoke(t40427, NM(178), SITE(25912), nullptr, uint32_t(0)); });
}
Value l_21854 = Value(array()); double e_21855 = double(i32((num(f2437(17.0, sd_21850, b_21851)) * 3.0)) | i32(0.0));
(void)({ const double t40428 = (less(f2437(16.0, sd_21850, b_21851), Value(0.5), 0) ? 0.0 : 1.0); put(l_21854, Value(0.0), Value(t40428)); t40428; });
(void)({ const double t40429 = (1.0 - num(element(l_21854, 0.0))); put(l_21854, Value(1.0), Value(t40429)); t40429; });
(void)({ const double t40430 = (2.0 + e_21855); put(l_21854, Value(14.0), Value(t40430)); t40430; });
(void)({ const double t40431 = (2.0 + Jmod(((e_21855 + 1.0) + double(i32((num(f2437(18.0, sd_21850, b_21851)) * 2.0)) | i32(0.0))), 3.0)); put(l_21854, Value(15.0), Value(t40431)); t40431; });
{ Box* i_21857 = box(Value(2.0));
for (bool t40432 = false;; t40432 = true) { if (t40432) { i_21857 = box(i_21857->v); (i_21857->v = Value((num(i_21857->v) + 1.0)));
 } if (!less(i_21857->v, Value(14.0), 0)) break;
{
Value k_21858 = Value(0.0);
{ double n3_21859 = 0.0;
for (; (n3_21859 < 12.0); (n3_21859 = (n3_21859 + 1.0))) {
{
(void)(k_21858 = ({ Value t40435 = G.SHARE_1937; element(t40435, double(i32((num(f2437(({ double t40434 = (num(i_21857->v) * 1.0); (t40434 + (n3_21859 * 3.1)); }), sd_21850, b_21851)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t40436 = k_21858; !equal(t40436, element(l_21854, (num(i_21857->v) - 1.0))); }) && ({ Value t40437 = k_21858; !equal(t40437, element(l_21854, (num(i_21857->v) - 2.0))); })) && ({ Value t40438 = k_21858; !equal(t40438, element(l_21854, add(i_21857->v, Value(1.0)))); })) && ({ Value t40439 = k_21858; !equal(t40439, element(l_21854, add(i_21857->v, Value(2.0)))); }))) {
break;
}
(void)(k_21858 = ({ const Value t40442 = ({ const Value t40440 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t40441[] = {Value(function(w2438, "", 1, {l_21854, Value(reinterpret_cast<uint64_t>(i_21857), 0)}, 2))}; invoke(t40440, NM(355), SITE(25913), t40441, uint32_t(1)); }); }); !t40442.none() ? t40442 : Value(6.0); }));
}
} }
(void)({ Value t40444 = i_21857->v; ({ const Value t40443 = k_21858; put(l_21854, t40444, t40443); t40443; }); });
}
} }
(void)({ const Value t40445 = G.blocks2_1938; ({ const Value t40446[] = {key7_21852, l_21854}; invoke(t40445, NM(179), SITE(25914), t40446, uint32_t(2)); }); });
return l_21854;
}
// function 64063
Value w2468(const Call& c) { (void)c;   const Value on13_22084 = c.fn->held_()[0]; const Value i0_22073 = c.fn->held_()[1]; const Value dx_22076 = c.fn->held_()[2];  Value i_22085 = c[0]; 
return Value(less(({ const Value t40951[] = {Value((num(add(i0_22073, i_22085)) * num(dx_22076)))}; call(on13_22084, undefined, t40951, uint32_t(1)); }), Value(0.6), 1));
}
// skyline2 64432
Value f2500(Value K_22339, Value zr_22340) { Globals& G = *now_; 
const Value t41396 = K_22339; needObject(t41396); Value world_22341 = get(t41396, NM(119), SITE(26467)); Value sd_22342 = get(world_22341, NM(106), SITE(26468)); Value on13_22343 = ({ const Value t41397[] = {K_22339, TX(1911)}; call(G.share_1953, undefined, t41397, uint32_t(2)); }); Value towns2_22344 = ({ const Value t41398 = get(K_22339, NM(197), SITE(26469)); ({ const Value t41399[] = {Value(function(w2501, "", 1, {}, 2))}; invoke(t41398, NM(52), SITE(26470), t41399, uint32_t(1)); }); }); Value great__22345 = ({ const Value t41400 = towns2_22344; ({ const Value t41401[] = {Value(function(w2502, "", 1, {K_22339}, 2))}; invoke(t41400, NM(472), SITE(26471), t41401, uint32_t(1)); }); });
Value set__22347 = (equal(zr_22340, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_22340, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t41402(set__22347); t41402.next();) { const Value t41403 = listOf(t41402.now()); Value z_22355 = element(t41403, 0.0); Value G16_22356 = element(t41403, 1.0); Value lo_22357 = element(t41403, 2.0); Value hi_22358 = element(t41403, 3.0); Value w0_22359 = element(t41403, 4.0); Value w1_22360 = element(t41403, 5.0); Value p_22361 = element(t41403, 6.0);
{
double m3_22362 = ({ Value t41404 = get(K_22339, NM(181), SITE(26472)); (num(t41404) / num(add(z_22355, get(K_22339, NM(285), SITE(26473))))); }); Value xl_22363 = ({ const Value t41405 = K_22339; ({ const Value t41406[] = {get(K_22339, NM(77), SITE(26474)), z_22355}; invoke(t41405, NM(296), SITE(26475), t41406, uint32_t(2)); }); }); double a2_22364 = (std::floor((({ Value t41407 = get(K_22339, NM(77), SITE(26476)); (num(t41407) - ((num(xl_22363) - num(get(get(K_22339, NM(82), SITE(26477)), NM(7), SITE(26478)))) / m3_22362)); }) / num(G16_22356))) - 2.0); double b_22365 = (std::ceil((num(({ Value t41408 = get(K_22339, NM(77), SITE(26479)); add(t41408, Value(((num(get(K_22339, NM(300), SITE(26480))) - num(xl_22363)) / m3_22362))); })) / num(G16_22356))) + 1.0);
{ Box* g_22366 = box(Value(a2_22364));
for (bool t41409 = false;; t41409 = true) { if (t41409) { g_22366 = box(g_22366->v); (g_22366->v = Value((num(g_22366->v) + 1.0)));
 } if (!less(g_22366->v, Value(b_22365), 2)) break;
{
Value r_22367 = Value(function(w2506, "r", 1, {sd_22342, zr_22340, Value(reinterpret_cast<uint64_t>(g_22366), 0)}, 2)); double X_22368 = (num(({ Value t41410 = g_22366->v; add(t41410, Value((0.24 * num(f2506(Value(1.0), sd_22342, zr_22340, g_22366))))); })) * num(G16_22356)); Value W8_22369 = ({ const Value t41411[] = {w0_22359, w1_22360, f2506(Value(2.0), sd_22342, zr_22340, g_22366)}; call(G.mix3_221, undefined, t41411, uint32_t(3)); }); Value H6_22370 = ({ const Value t41412[] = {lo_22357, hi_22358, Value(Jpow(num(f2506(Value(3.0), sd_22342, zr_22340, g_22366)), 1.3))}; call(G.mix3_221, undefined, t41412, uint32_t(3)); });
if ((((less(f2506(Value(0.0), sd_22342, zr_22340, g_22366), p_22361, 1) || less(({ const Value t41413[] = {Value((X_22368 + (num(W8_22369) / 2.0)))}; call(on13_22343, undefined, t41413, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t41414 = towns2_22344; ({ const Value t41415[] = {Value(function(w2507, "", 1, {Value(X_22368), W8_22369}, 2))}; invoke(t41414, NM(55), SITE(26481), t41415, uint32_t(1)); }); }))) || !f2503(X_22368, W8_22369, z_22355, great__22345, K_22339))) {
continue;
}
Value x_22371 = ({ const Value t41416 = K_22339; ({ const Value t41417[] = {Value(X_22368), z_22355}; invoke(t41416, NM(296), SITE(26482), t41417, uint32_t(2)); }); }); Value y_22372 = add(({ const Value t41418 = K_22339; ({ const Value t41419[] = {({ const Value t41420 = get(K_22339, NM(78), SITE(26483)); ({ const Value t41421[] = {Value((X_22368 + (num(W8_22369) / 2.0))), z_22355}; invoke(t41420, NM(53), SITE(26484), t41421, uint32_t(2)); }); }), z_22355}; invoke(t41418, NM(297), SITE(26485), t41419, uint32_t(2)); }); }), Value(2.0));
if ((less(x_22371, add(get(K_22339, NM(300), SITE(26486)), Value(20.0)), 1) || ({ Value t41422 = add(x_22371, Value((num(W8_22369) * m3_22362))); less(t41422, Value((num(get(get(K_22339, NM(82), SITE(26487)), NM(7), SITE(26488))) - 20.0)), 0); }))) {
continue;
}
double s2_22373 = double(i32(num(add(Value((num(g_22366->v) * 13.0)), zr_22340))) & i32(1023.0));
(void)({ const Value t41423 = K_22339; ({ const Value t41424[] = {glue({TX(1268), zr_22340, TX(115), g_22366->v}), x_22371, y_22372, Value(m3_22362), listed({Value((-2.0)), add(H6_22370, Value(6.0)), add(W8_22369, Value(3.0)), Value((equal(zr_22340, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2508, "", 2, {zr_22340, W8_22369, H6_22370, Value(s2_22373), world_22341, Value(X_22368), towns2_22344, G16_22356, Value(reinterpret_cast<uint64_t>(g_22366), 0), sd_22342}, 2)), Value(function(w2509, "", 1, {x_22371, y_22372, Value(m3_22362), z_22355, r_22367}, 2))}; invoke(t41423, NM(638), SITE(26489), t41424, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 64700
Value w2537(const Call& c) { (void)c;   const double X_22517 = num(c.fn->held_()[0]); const double G16_22511 = num(c.fn->held_()[1]);  Value q2_22521 = c[0]; 
return Value((((equal(get(q2_22521, NM(56), SITE(26741)), TX(172)) && less(get(q2_22521, NM(108), SITE(26742)), Value(210.0), 0)) && ((X_22517 + G16_22511) > (num(get(q2_22521, NM(77), SITE(26743))) - 46.0))) && less(Value(X_22517), add(get(q2_22521, NM(77), SITE(26744)), Value(60.0)), 0)));
}
// on13 69237
double f2572(double X_22815, Value K_22798, Value zr_22799) { 
Value w_22816 = get(K_22798, NM(119), SITE(27174)); Value c2_22817 = ({ const Value t42575 = w_22816; ({ const Value t42576[] = {Value(X_22815)}; invoke(t42575, NM(87), SITE(27175), t42576, uint32_t(1)); }); }); Value R3_22818 = ({ Value t42577 = get(K_22798, NM(372), SITE(27176)); element(t42577, get(c2_22817, NM(89), SITE(27177))); });
if (!truthy(get(R3_22818, NM(1539), SITE(27178)))) {
return 0.0;
}
if (less(get(R3_22818, NM(1539), SITE(27179)), zr_22799, 2)) {
return 1.0;
}
if (!truthy(get(R3_22818, NM(414), SITE(27180)))) {
return 0.0;
}
Value CITY2_22819 = listed({TX(38), TX(1922), TX(1906)}); double d_22820 = (truthy(({ const Value t42582 = CITY2_22819; ({ const Value t42583[] = {get(({ const Value t42584 = w_22816; ({ const Value t42585[] = {add(get(c2_22817, NM(75), SITE(27187)), Value(1.0))}; invoke(t42584, NM(87), SITE(27188), t42585, uint32_t(1)); }); }), NM(89), SITE(27189))}; invoke(t42582, NM(277), SITE(27190), t42583, uint32_t(1)); }); })) ? (num(get(c2_22817, NM(75), SITE(27181))) - X_22815) : (truthy(({ const Value t42578 = CITY2_22819; ({ const Value t42579[] = {get(({ const Value t42580 = w_22816; ({ const Value t42581[] = {Value((num(get(c2_22817, NM(98), SITE(27183))) - 1.0))}; invoke(t42580, NM(87), SITE(27184), t42581, uint32_t(1)); }); }), NM(89), SITE(27185))}; invoke(t42578, NM(277), SITE(27186), t42579, uint32_t(1)); }); })) ? (X_22815 - num(get(c2_22817, NM(98), SITE(27182)))) : 1000000000.0));
return (less(Value(d_22820), element(made(SHAPE(431), {Value(5200.0), Value(1700.0)}), zr_22799), 0) ? 1.0 : 0.0);
}
// function 71700
Value w2642(const Call& c) { (void)c;     Value q2_23234 = c[0]; 
return element(q2_23234, 1.0);
}
// heaven2 71831
Value f2651(Value E2_23323) { Globals& G = *now_; 
const Value t43710 = E2_23323; needObject(t43710); Value c2_23324 = get(t43710, NM(128), SITE(27845)); Value css12_23325 = get(t43710, NM(233), SITE(27846)); Value mixc16_23326 = get(t43710, NM(234), SITE(27847)); Value L3_23327 = get(t43710, NM(171), SITE(27848)); Value box10_23328 = get(t43710, NM(82), SITE(27849)); Value right_23329 = get(t43710, NM(300), SITE(27850)); Value yh_23330 = get(t43710, NM(612), SITE(27851)); Value time_23331 = get(t43710, NM(123), SITE(27852)); Value here3_23332 = get(t43710, NM(120), SITE(27853)); Value world_23333 = get(t43710, NM(119), SITE(27854)); Value s2_23334 = get(t43710, NM(77), SITE(27855)); Value PX_23335 = get(t43710, NM(296), SITE(27856)); Value PY_23336 = get(t43710, NM(297), SITE(27857)); Value f3_23337 = get(t43710, NM(181), SITE(27858)); double on13_23338 = ({ double t43718 = ({ double t43716 = ({ Value t43714 = ({ const Value t43711 = world_23333; ({ const Value t43712[] = {s2_23334, Value(function(w2652, "", 1, {}, 2))}; invoke(t43711, NM(302), SITE(27859), t43712, uint32_t(2)); }); }); (num(t43714) * (1.0 - (0.75 * num(({ const Value t43713[] = {get(here3_23332, NM(365), SITE(27860)), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t43713, uint32_t(3)); }))))); }); (t43716 * (1.0 - num(({ const Value t43715[] = {get(here3_23332, NM(103), SITE(27861)), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t43715, uint32_t(3)); })))); }); (t43718 * num(({ const Value t43717[] = {get(here3_23332, NM(184), SITE(27862)), Value(3000.0), Value(12000.0)}; call(G.ease_223, undefined, t43717, uint32_t(3)); }))); });
if ((on13_23338 < 0.03)) {
return undefined;
}
double z_23339 = 52000.0; double J4_23340 = 230000.0; double j_23341 = Jround(((num(s2_23334) - 4000.0) / J4_23340)); double X_23342 = (((j_23341 * J4_23340) + 4000.0) + (9000.0 * (num(({ const Value t43719[] = {get(world_23333, NM(106), SITE(27863)), Value(1820.0), Value(j_23341)}; call(G.hash_224, undefined, t43719, uint32_t(3)); })) - 0.5))); Value x_23343 = ({ const Value t43720[] = {Value(X_23342), Value(z_23339)}; call(PX_23335, undefined, t43720, uint32_t(2)); }); double m3_23344 = (num(f3_23337) / z_23339);
if ((less(x_23343, Value((num(get(box10_23328, NM(7), SITE(27864))) - 330.0)), 0) || less(x_23343, add(right_23329, Value(330.0)), 1))) {
return undefined;
}
Value base10_23345 = get(here3_23332, NM(40), SITE(27865)); Value rock3_23347 = ({ const Value t43721[] = {({ const Value t43722[] = {({ const Value t43723 = L3_23327; ({ const Value t43724[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t43723, NM(267), SITE(27866), t43724, uint32_t(1)); }); }), get(L3_23327, NM(274), SITE(27867)), Value((0.46 + (0.1 * num(get(L3_23327, NM(263), SITE(27868))))))}; call(mixc16_23326, undefined, t43722, uint32_t(3)); }), get(L3_23327, NM(78), SITE(27869)), Value((0.55 * (1.0 - num(get(L3_23327, NM(263), SITE(27870))))))}; call(mixc16_23326, undefined, t43721, uint32_t(3)); }); Value snow2_23348 = ({ const Value t43725[] = {({ const Value t43726[] = {get(L3_23327, NM(274), SITE(27871)), ({ const Value t43727 = L3_23327; ({ const Value t43728[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t43727, NM(267), SITE(27872), t43728, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_23327, NM(263), SITE(27873))))))}; call(mixc16_23326, undefined, t43726, uint32_t(3)); }), get(L3_23327, NM(314), SITE(27874)), Value((0.45 * num(get(L3_23327, NM(1318), SITE(27875)))))}; call(mixc16_23326, undefined, t43725, uint32_t(3)); });
(void)({ const Value t43729 = c2_23324; invoke(t43729, NM(31), SITE(27876), nullptr, uint32_t(0)); });
(void)({ const double t43730 = on13_23338; set(c2_23324, NM(45), Value(t43730), SITE(27877)); t43730; });
Value dome3_23350 = Value(array());
{ double e_23359 = 0.0;
for (; (e_23359 <= 44.0); (e_23359 = (e_23359 + 1.0))) {
{
double a2_23360 = ((-34.0) + ((e_23359 * 68.0) / 44.0)); double q2_23361 = std::fabs(a2_23360); Value h4_23362 = ((q2_23361 < 1.9) ? Value((5820.0 + (f2655(0.0, a2_23360, world_23333) * 0.6))) : ((q2_23361 < 7.0) ? ({ const Value t43732[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_23361 - 1.9) / 5.1), 0.86))}; call(G.mix3_221, undefined, t43732, uint32_t(3)); }) : ({ const Value t43733[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_23361 - 7.0) / 27.0), 0.55))}; call(G.mix3_221, undefined, t43733, uint32_t(3)); })));
(void)({ const Value t43734 = dome3_23350; ({ const Value t43735[] = {listed({Value(a2_23360), add(h4_23362, Value((f2655(1.0, a2_23360, world_23333) * ((q2_23361 < 2.0) ? 0.3 : 1.0))))})}; invoke(t43734, NM(2), SITE(27878), t43735, uint32_t(1)); }); });
}
} }
Value g_23351 = ({ const Value t43736 = c2_23324; ({ const Value t43737[] = {Value(0.0), ({ const Value t43738[] = {add(base10_23345, Value((4800.0 * 1.12))), Value(z_23339)}; call(PY_23336, undefined, t43738, uint32_t(2)); }), Value(0.0), yh_23330}; invoke(t43736, NM(265), SITE(27879), t43737, uint32_t(4)); }); });
(void)({ const Value t43739 = g_23351; ({ const Value t43740[] = {Value(0.0), ({ const Value t43741[] = {rock3_23347}; call(css12_23325, undefined, t43741, uint32_t(1)); })}; invoke(t43739, NM(43), SITE(27880), t43740, uint32_t(2)); }); });
(void)({ const Value t43742 = g_23351; ({ const Value t43743[] = {Value(0.55), ({ const Value t43744[] = {({ const Value t43745[] = {rock3_23347, get(L3_23327, NM(274), SITE(27881)), Value(0.35)}; call(mixc16_23326, undefined, t43745, uint32_t(3)); })}; call(css12_23325, undefined, t43744, uint32_t(1)); })}; invoke(t43742, NM(43), SITE(27882), t43743, uint32_t(2)); }); });
(void)({ const Value t43746 = g_23351; ({ const Value t43747[] = {Value(1.0), ({ const Value t43748[] = {get(L3_23327, NM(274), SITE(27883)), Value(0.0)}; call(css12_23325, undefined, t43748, uint32_t(2)); })}; invoke(t43746, NM(43), SITE(27884), t43747, uint32_t(2)); }); });
(void)({ const Value t43749 = g_23351; set(c2_23324, NM(25), t43749, SITE(27885)); t43749; });
(void)({ const Value t43750 = c2_23324; invoke(t43750, NM(159), SITE(27886), nullptr, uint32_t(0)); });
(void)f2653(({ Arr* t43751 = array(3); spread(t43751, dome3_23350); t43751->push(listed({Value(34.0), Value(900.0)})); t43751->push(listed({Value((-34.0)), Value(900.0)})); Value{t43751}; }), c2_23324, x_23343, m3_23344, PY_23336, base10_23345, z_23339);
(void)({ const Value t43752 = c2_23324; invoke(t43752, NM(164), SITE(27887), nullptr, uint32_t(0)); });
(void)({ const Value t43753 = c2_23324; invoke(t43753, NM(161), SITE(27888), nullptr, uint32_t(0)); });
(void)({ const Value t43754 = c2_23324; invoke(t43754, NM(159), SITE(27889), nullptr, uint32_t(0)); });
(void)f2653(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_23324, x_23343, m3_23344, PY_23336, base10_23345, z_23339);
(void)({ const Value t43755 = c2_23324; invoke(t43755, NM(164), SITE(27890), nullptr, uint32_t(0)); });
(void)({ const Value t43756 = c2_23324; invoke(t43756, NM(161), SITE(27891), nullptr, uint32_t(0)); });
(void)({ const Value t43757 = c2_23324; invoke(t43757, NM(159), SITE(27892), nullptr, uint32_t(0)); });
(void)f2653(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_23324, x_23343, m3_23344, PY_23336, base10_23345, z_23339);
(void)({ const Value t43758 = c2_23324; invoke(t43758, NM(164), SITE(27893), nullptr, uint32_t(0)); });
(void)({ const Value t43760 = ({ const Value t43759[] = {snow2_23348, Value(0.95)}; call(css12_23325, undefined, t43759, uint32_t(2)); }); set(c2_23324, NM(25), t43760, SITE(27894)); t43760; });
(void)({ const Value t43761 = c2_23324; invoke(t43761, NM(161), SITE(27895), nullptr, uint32_t(0)); });
(void)({ const Value t43762 = c2_23324; invoke(t43762, NM(159), SITE(27896), nullptr, uint32_t(0)); });
(void)f2653(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_23324, x_23343, m3_23344, PY_23336, base10_23345, z_23339);
(void)({ const Value t43763 = c2_23324; invoke(t43763, NM(164), SITE(27897), nullptr, uint32_t(0)); });
(void)({ const Value t43766 = ({ const Value t43764[] = {({ const Value t43765[] = {get(L3_23327, NM(78), SITE(27898)), get(L3_23327, NM(13), SITE(27899)), Value(0.4)}; call(mixc16_23326, undefined, t43765, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_23327, NM(262), SITE(27900)))))))}; call(css12_23325, undefined, t43764, uint32_t(2)); }); set(c2_23324, NM(25), t43766, SITE(27901)); t43766; });
(void)({ const Value t43767 = c2_23324; invoke(t43767, NM(161), SITE(27902), nullptr, uint32_t(0)); });
{ double e_23363 = 0.0;
for (; (e_23363 < 9.0); (e_23363 = (e_23363 + 1.0))) {
{
double a2_23364 = ({ double t43771 = ((-20.0) + (e_23363 * 5.0)); (t43771 + Jmod(({ double t43770 = (num(time_23331) * 0.02); (t43770 + (num(({ const Value t43769[] = {Value(e_23363), Value(5.0)}; call(G.hash_224, undefined, t43769, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_23365 = (3300.0 + (500.0 * num(({ const Value t43772[] = {Value(e_23363), Value(7.0)}; call(G.hash_224, undefined, t43772, uint32_t(2)); })))); Value X12_23366 = add(x_23343, Value(((a2_23364 * 1000.0) * m3_23344))); Value Y12_23367 = ({ const Value t43773[] = {add(base10_23345, Value(((h4_23365 - 1000.0) * 1.12))), Value(z_23339)}; call(PY_23336, undefined, t43773, uint32_t(2)); }); double w_23368 = (16.0 + (26.0 * num(({ const Value t43774[] = {Value(e_23363), Value(8.0)}; call(G.hash_224, undefined, t43774, uint32_t(2)); }))));
(void)({ const Value t43775 = c2_23324; invoke(t43775, NM(159), SITE(27903), nullptr, uint32_t(0)); });
(void)({ const Value t43776 = c2_23324; ({ const Value t43777[] = {X12_23366, Y12_23367, Value(w_23368), Value((1.8 + (2.0 * num(({ const Value t43778[] = {Value(e_23363), Value(9.0)}; call(G.hash_224, undefined, t43778, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t43776, NM(160), SITE(27904), t43777, uint32_t(7)); }); });
(void)({ const Value t43781 = ({ const Value t43779[] = {({ const Value t43780[] = {get(L3_23327, NM(274), SITE(27905)), G.WHITE10_2146, Value((0.5 * num(get(L3_23327, NM(263), SITE(27906)))))}; call(mixc16_23326, undefined, t43780, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_23332, NM(186), SITE(27907))))))}; call(css12_23325, undefined, t43779, uint32_t(2)); }); set(c2_23324, NM(25), t43781, SITE(27908)); t43781; });
(void)({ const Value t43782 = c2_23324; invoke(t43782, NM(161), SITE(27909), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43783 = c2_23324; invoke(t43783, NM(38), SITE(27910), nullptr, uint32_t(0)); });
return undefined;
}
Value w2651(const Call& c) { (void)c;  return Value(f2651(c[0])); }
// function 72674
Value w2688(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0];  Value a2_23660 = c[0]; 
return listed({listed({Value((num(a2_23660) * num(w_23632))), Value(0.1)}), listed({Value((num(a2_23660) * num(w_23632))), Value(3.05)})});
}
// function 76028
Value w2826(const Call& c) { (void)c;   const Value c2_24821 = c.fn->held_()[0]; const Value PX_24825 = c.fn->held_()[1]; const double z_24830 = num(c.fn->held_()[2]); const double m3_24831 = num(c.fn->held_()[3]); const Value PY_24826 = c.fn->held_()[4]; const Value world_24824 = c.fn->held_()[5];  Value X_24870 = c[0]; Value i_24871 = c[1]; 
return ({ const Value t46985 = c2_24821; const Value t46986 = element(t46985, (truthy(i_24871) ? TX(102) : TX(103))); ({ const Value t46987[] = {({ const Value t46988[] = {X_24870, Value(z_24830)}; call(PX_24825, undefined, t46988, uint32_t(2)); }), Value((f2824(X_24870, PY_24826, world_24824, z_24830, m3_24831) + (0.35 * m3_24831)))}; call(t46986, t46985, t46987, uint32_t(2)); }); });
}
// r 80186
Value f2885(double n3_25351, Value sd_25332, Value i_25329) { Globals& G = *now_; 
return ({ const Value t48005[] = {sd_25332, Value((3320.0 + n3_25351)), i_25329}; call(G.hash_224, undefined, t48005, uint32_t(3)); });
}
// coastline 81578
Value f2891(Value K_25417, Value n3_25418, Value z_25419, Value i0_25420, Value N8_25421, Value x02_25422, Value dx_25423, Value SP_25424, Value Y_25425) { Globals& G = *now_; 
const Value t48101 = K_25417; needObject(t48101); Value c2_25426 = get(t48101, NM(128), SITE(30362)); Value css12_25427 = get(t48101, NM(233), SITE(30363)); Value mixc16_25428 = get(t48101, NM(234), SITE(30364)); Value L3_25429 = get(t48101, NM(171), SITE(30365)); Value f3_25430 = get(t48101, NM(181), SITE(30366)); Value dz_25431 = get(t48101, NM(285), SITE(30367)); Value land_25432 = get(t48101, NM(78), SITE(30368)); Value world_25433 = get(t48101, NM(119), SITE(30369)); Value PY_25434 = get(t48101, NM(297), SITE(30370)); double m3_25435 = (num(f3_25430) / num(add(z_25419, dz_25431))); double G16_25436 = (less(z_25419, Value(5000.0), 1) ? 90.0 : 62.0); Value col_25437 = ({ const Value t48102 = K_25417; ({ const Value t48103[] = {z_25419, ({ const Value t48104 = L3_25429; ({ const Value t48105[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t48104, NM(267), SITE(30371), t48105, uint32_t(1)); }); })}; invoke(t48102, NM(284), SITE(30372), t48103, uint32_t(2)); }); }); Value side7_25438 = ({ const Value t48106[] = {col_25437, get(L3_25429, NM(78), SITE(30373)), Value(0.28)}; call(mixc16_25428, undefined, t48106, uint32_t(3)); }); Value one8_25439 = Value(array()); Value two7_25440 = Value(array()); Value lit6_25441 = listed({Value(array()), Value(array()), Value(array())}); double a2_25442 = std::floor(((num(i0_25420) * num(dx_25423)) / G16_25436)); double b_25443 = std::ceil(((num(add(i0_25420, N8_25421)) * num(dx_25423)) / G16_25436));
{ Box* i_25445 = box(Value(a2_25442));
for (bool t48107 = false;; t48107 = true) { if (t48107) { i_25445 = box(i_25445->v); (i_25445->v = Value((num(i_25445->v) + 1.0)));
 } if (!less(i_25445->v, Value(b_25443), 2)) break;
{
double X_25447 = (num(i_25445->v) * G16_25436);
if ((((less(f2892(0.0, world_25433, n3_25418, i_25445), Value(0.72), 1) || (less(({ const Value t48108[] = {K_25417, Value(X_25447), TX(199)}; call(G.share3_2501, undefined, t48108, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t48109[] = {K_25417, TX(52)}; call(G.either_2500, undefined, t48109, uint32_t(2)); })))) || less(({ const Value t48110[] = {K_25417, Value(X_25447), TX(2043)}; call(G.share3_2501, undefined, t48110, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t48111[] = {K_25417, Value(X_25447), TX(2045)}; call(G.share3_2501, undefined, t48111, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_25448 = ({ Value t48114 = get(element(get(land_25432, NM(611), SITE(30374)), n3_25418), NM(182), SITE(30375)); element(t48114, ({ const Value t48112 = land_25432; ({ const Value t48113[] = {n3_25418, f3_25430, Value(Jround((X_25447 / num(dx_25423))))}; invoke(t48112, NM(1380), SITE(30376), t48113, uint32_t(3)); }); })); });
if (less(h0_25448, Value(1.0), 0)) {
continue;
}
double much2_25449 = (0.3 + (0.9 * num(({ const Value t48115[] = {({ const Value t48116[] = {get(world_25433, NM(106), SITE(30377)), Value(1669.0), Value((X_25447 / 2600.0))}; call(G.noise_225, undefined, t48116, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_223, undefined, t48115, uint32_t(3)); })))); double w_25450 = ((18.0 + (26.0 * num(f2892(1.0, world_25433, n3_25418, i_25445)))) * m3_25435); double h4_25451 = ((16.0 + ((95.0 * Jpow(num(f2892(2.0, world_25433, n3_25418, i_25445)), 1.6)) * much2_25449)) * m3_25435); Value x_25452 = ({ const Value t48117 = K_25417; ({ const Value t48118[] = {Value(X_25447), z_25419}; invoke(t48117, NM(296), SITE(30378), t48118, uint32_t(2)); }); }); Value y_25453 = ({ const Value t48119[] = {h0_25448, z_25419}; call(PY_25434, undefined, t48119, uint32_t(2)); });
if ((h4_25451 < 2.0)) {
continue;
}
(void)({ const Value t48120 = (less(f2892(3.0, world_25433, n3_25418, i_25445), Value(0.5), 0) ? one8_25439 : two7_25440); ({ const Value t48121[] = {listed({x_25452, y_25453, Value(w_25450), Value(h4_25451)})}; invoke(t48120, NM(2), SITE(30379), t48121, uint32_t(1)); }); });
if (less(get(L3_25429, NM(203), SITE(30380)), Value(0.02), 1)) {
{ double e_25455 = 0.0;
for (; (e_25455 < Jmin(9.0, ((h4_25451 * w_25450) / 26.0))); (e_25455 = (e_25455 + 1.0))) {
{
Value g_25456 = ({ const Value t48123[] = {i_25445->v, Value(e_25455), n3_25418}; call(G.hash_224, undefined, t48123, uint32_t(3)); }); Value on13_25457 = (less(g_25456, Value(0.55), 0) ? ({ const Value t48124 = L3_25429; ({ const Value t48125[] = {g_25456, ({ const Value t48126[] = {i_25445->v, Value(e_25455), Value(5.0)}; call(G.hash_224, undefined, t48126, uint32_t(3)); })}; invoke(t48124, NM(269), SITE(30381), t48125, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_25457, Value(0.06), 1)) {
(void)({ const Value t48127 = element(lit6_25441, Jmin(2.0, double(i32((num(on13_25457) * 3.0)) | i32(0.0)))); ({ const Value t48128[] = {({ Value t48130 = add(x_25452, Value(1.0)); add(t48130, Value(((w_25450 - 2.0) * num(({ const Value t48129[] = {i_25445->v, Value(e_25455), Value(7.0)}; call(G.hash_224, undefined, t48129, uint32_t(3)); }))))); }), Value(({ double t48132 = ((num(y_25453) - h4_25451) + 1.0); (t48132 + ((h4_25451 - 2.0) * num(({ const Value t48131[] = {i_25445->v, Value(e_25455), Value(8.0)}; call(G.hash_224, undefined, t48131, uint32_t(3)); })))); }))}; invoke(t48127, NM(2), SITE(30382), t48128, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_25444 = ({ Arr* t48133 = array(2); spread(t48133, one8_25439); spread(t48133, two7_25440); Value{t48133}; });
if (!truthy(lengthOf(all6_25444, SITE(30383)))) {
return undefined;
}
for (Walk t48134(listed({listed({one8_25439, col_25437}), listed({two7_25440, ({ const Value t48136[] = {col_25437, get(L3_25429, NM(274), SITE(30384)), Value(0.2)}; call(mixc16_25428, undefined, t48136, uint32_t(3)); })})})); t48134.next();) { const Value t48135 = listOf(t48134.now()); Value l_25458 = element(t48135, 0.0); Value q2_25459 = element(t48135, 1.0);
{
(void)({ const Value t48137 = c2_25426; invoke(t48137, NM(159), SITE(30385), nullptr, uint32_t(0)); });
for (Walk t48138(l_25458); t48138.next();) { const Value t48139 = listOf(t48138.now()); Value x_25460 = element(t48139, 0.0); Value y_25461 = element(t48139, 1.0); Value w_25462 = element(t48139, 2.0); Value h4_25463 = element(t48139, 3.0);
(void)({ const Value t48140 = c2_25426; ({ const Value t48141[] = {x_25460, Value((num(y_25461) - num(h4_25463))), w_25462, add(h4_25463, Value(1.0))}; invoke(t48140, NM(214), SITE(30386), t48141, uint32_t(4)); }); });
}
(void)({ const Value t48143 = ({ const Value t48142[] = {q2_25459}; call(css12_25427, undefined, t48142, uint32_t(1)); }); set(c2_25426, NM(25), t48143, SITE(30387)); t48143; });
(void)({ const Value t48144 = c2_25426; invoke(t48144, NM(161), SITE(30388), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48145 = c2_25426; invoke(t48145, NM(159), SITE(30389), nullptr, uint32_t(0)); });
for (Walk t48146(all6_25444); t48146.next();) { const Value t48147 = listOf(t48146.now()); Value x_25464 = element(t48147, 0.0); Value y_25465 = element(t48147, 1.0); Value w_25466 = element(t48147, 2.0); Value h4_25467 = element(t48147, 3.0);
(void)({ const Value t48148 = c2_25426; ({ const Value t48149[] = {add(x_25464, Value((num(w_25466) * 0.72))), Value((num(y_25465) - num(h4_25467))), Value((num(w_25466) * 0.28)), h4_25467}; invoke(t48148, NM(214), SITE(30390), t48149, uint32_t(4)); }); });
}
(void)({ const Value t48151 = ({ const Value t48150[] = {side7_25438, Value(0.8)}; call(css12_25427, undefined, t48150, uint32_t(2)); }); set(c2_25426, NM(25), t48151, SITE(30391)); t48151; });
(void)({ const Value t48152 = c2_25426; invoke(t48152, NM(161), SITE(30392), nullptr, uint32_t(0)); });
if (less(z_25419, Value(5000.0), 0)) {
{
(void)({ const Value t48153 = c2_25426; invoke(t48153, NM(159), SITE(30393), nullptr, uint32_t(0)); });
for (Walk t48154(all6_25444); t48154.next();) { const Value t48155 = listOf(t48154.now()); Value x_25468 = element(t48155, 0.0); Value y_25469 = element(t48155, 1.0); Value w_25470 = element(t48155, 2.0); Value h4_25471 = element(t48155, 3.0);
{
(void)({ const Value t48156 = c2_25426; ({ const Value t48157[] = {x_25468, y_25469}; invoke(t48156, NM(166), SITE(30394), t48157, uint32_t(2)); }); });
(void)({ const Value t48158 = c2_25426; ({ const Value t48159[] = {x_25468, Value((num(y_25469) - num(h4_25471)))}; invoke(t48158, NM(165), SITE(30395), t48159, uint32_t(2)); }); });
(void)({ const Value t48160 = c2_25426; ({ const Value t48161[] = {add(x_25468, w_25470), Value((num(y_25469) - num(h4_25471)))}; invoke(t48160, NM(165), SITE(30396), t48161, uint32_t(2)); }); });
(void)({ const Value t48162 = c2_25426; ({ const Value t48163[] = {add(x_25468, w_25470), y_25469}; invoke(t48162, NM(165), SITE(30397), t48163, uint32_t(2)); }); });
}
}
(void)({ const double t48164 = 0.7; set(c2_25426, NM(162), Value(t48164), SITE(30398)); t48164; });
(void)({ const Value t48169 = ({ const Value t48165[] = {({ const Value t48166[] = {get(K_25417, NM(48), SITE(30399)), get(L3_25429, NM(274), SITE(30400)), Value((0.3 + (0.7 * num(({ const Value t48167 = K_25417; ({ const Value t48168[] = {z_25419}; invoke(t48167, NM(292), SITE(30401), t48168, uint32_t(1)); }); })))))}; call(mixc16_25428, undefined, t48166, uint32_t(3)); }), Value(0.55)}; call(css12_25427, undefined, t48165, uint32_t(2)); }); set(c2_25426, NM(158), t48169, SITE(30402)); t48169; });
(void)({ const Value t48170 = c2_25426; invoke(t48170, NM(163), SITE(30403), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48171 = lit6_25441; ({ const Value t48172[] = {Value(function(w2893, "", 2, {c2_25426, css12_25427, mixc16_25428}, 2))}; invoke(t48171, NM(21), SITE(30404), t48172, uint32_t(1)); }); });
return undefined;
}
// function 81677
Value w2901(const Call& c) { (void)c;   const Value c2_25512 = c.fn->held_()[0]; const Value PX_25516 = c.fn->held_()[1]; const double z1_25524 = num(c.fn->held_()[2]); const Value PY_25517 = c.fn->held_()[3]; const Value K_25511 = c.fn->held_()[4]; const Value world_25518 = c.fn->held_()[5];  Value X_25538 = c[0]; Value i_25539 = c[1]; 
return ({ const Value t48322 = c2_25512; const Value t48323 = element(t48322, (truthy(i_25539) ? TX(102) : TX(103))); ({ const Value t48324[] = {({ const Value t48325[] = {X_25538, Value(z1_25524)}; call(PX_25516, undefined, t48325, uint32_t(2)); }), ({ const Value t48326[] = {f2898(X_25538, K_25511, world_25518), Value(z1_25524)}; call(PY_25517, undefined, t48326, uint32_t(2)); })}; call(t48323, t48322, t48324, uint32_t(2)); }); });
}
// r 89218
Value f3075(Value n3_27066, Value Q2_27045, double key7_27050, Box* i_27057) { Globals& G = *now_; 
return ({ const Value t51719[] = {add(get(Q2_27045, NM(106), SITE(32586)), Value(key7_27050)), add(Value(7320.0), n3_27066), i_27057->v}; call(G.hash_224, undefined, t51719, uint32_t(3)); });
}
Value w3075(const Call& c) { (void)c; const Value Q2_27045 = c.fn->held_()[0]; const double key7_27050 = num(c.fn->held_()[1]); Box* i_27057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3075(c[0], Q2_27045, key7_27050, i_27057)); }
// t 89740
Value f3145(Value q2_27395, Value K_27379, Value U2_27381) { 
return ({ const Value t52633 = K_27379; ({ const Value t52634[] = {({ const Value t52635 = U2_27381; ({ const Value t52636[] = {q2_27395}; invoke(t52635, NM(633), SITE(33064), t52636, uint32_t(1)); }); })}; invoke(t52633, NM(233), SITE(33065), t52634, uint32_t(1)); }); });
}
// y 90131
Value f3176(double X_27642, double h4_27643, Value K_27626, Value Q2_27627, double z_27628) { 
return ({ const Value t53295 = K_27626; ({ const Value t53296[] = {add(({ const Value t53297 = Q2_27627; ({ const Value t53298[] = {Value(X_27642)}; invoke(t53297, NM(364), SITE(33453), t53298, uint32_t(1)); }); }), Value(h4_27643)), Value(z_27628)}; invoke(t53295, NM(297), SITE(33454), t53296, uint32_t(2)); }); });
}
// y 90164
Value f3179(Value X_27667, Value K_27653, Value Q2_27654, double z_27655) { 
return ({ const Value t53367 = K_27653; ({ const Value t53368[] = {add(({ const Value t53369 = Q2_27654; ({ const Value t53370[] = {X_27667}; invoke(t53369, NM(364), SITE(33498), t53370, uint32_t(1)); }); }), Value(0.4)), Value(z_27655)}; invoke(t53367, NM(297), SITE(33499), t53368, uint32_t(2)); }); });
}
// section 91480
Value f3275(Value K_28416, Value P14_28417, double a2_28418, double b_28419, double seal_28420) { Globals& G = *now_; if (missing(seal_28420)) seal_28420 = 0.0; 
if (((b_28419 - a2_28418) < 0.02)) {
return undefined;
}
(void)({ const Value t54872 = P14_28417; ({ const Value t54873[] = {Value((-G.T2_2832)), Value(a2_28418), Value((2.0 * G.T2_2832)), Value((b_28419 - a2_28418)), ({ const Value t54874[] = {K_28416, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit4_2813, undefined, t54874, uint32_t(3)); }), Value(true)}; invoke(t54872, NM(82), SITE(34476), t54873, uint32_t(6)); }); });
if (less(get(P14_28417, NM(235), SITE(34477)), Value(9.0), 1)) {
{
Value l_28421 = Value(array());
{ double y_28422 = (std::ceil((a2_28418 / 0.3)) * 0.3);
for (; (y_28422 < (b_28419 - 0.05)); (void)(y_28422 = (y_28422 + 0.3))) {
(void)({ const Value t54876 = l_28421; ({ const Value t54877[] = {listed({listed({Value(((-G.T2_2832) + 0.05)), Value(y_28422)}), listed({Value(0.0), Value(Jmin(b_28419, (y_28422 + 0.14)))}), listed({Value((G.T2_2832 - 0.05)), Value(y_28422)})})}; invoke(t54876, NM(2), SITE(34478), t54877, uint32_t(1)); }); });
} }
(void)({ const Value t54878 = P14_28417; ({ const Value t54879[] = {l_28421, ({ const Value t54880[] = {K_28416, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54880, uint32_t(3)); }), Value(0.8)}; invoke(t54878, NM(246), SITE(34479), t54879, uint32_t(3)); }); });
}
}
if (truthy(seal_28420)) {
(void)({ const Value t54881 = P14_28417; ({ const Value t54882[] = {Value((-G.T2_2832)), Value(((seal_28420 > 0.0) ? (b_28419 - 0.12) : a2_28418)), Value((2.0 * G.T2_2832)), Value(0.12), ({ const Value t54883[] = {K_28416, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t54883, uint32_t(3)); }), Value(false)}; invoke(t54881, NM(82), SITE(34480), t54882, uint32_t(6)); }); });
}
return undefined;
}
// function 92532
Value w3313(const Call& c) { (void)c;   const double N8_28636 = num(c.fn->held_()[0]); const Value a2_28630 = c.fn->held_()[1]; const Value b_28631 = c.fn->held_()[2]; const double H6_28635 = num(c.fn->held_()[3]);  Value __28639 = c[0]; Value q2_28640 = c[1]; 
double u_28641 = (num(q2_28640) / (N8_28636 - 1.0));
return listed({Value(({ double t55468 = (num(a2_28630) - 0.35); (t55468 + (((num(b_28631) - num(a2_28630)) + 0.7) * u_28641)); })), Value(((H6_28635 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_28641) - 1.0)), 3.0))))});
}
// function 94993
Value w3432(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29559 = c.fn->held_()[0]; const Value mixc16_29560 = c.fn->held_()[1]; const Value tone3_29561 = c.fn->held_()[2]; const Value z_29549 = c.fn->held_()[3]; const Value L3_29558 = c.fn->held_()[4]; const double dim12_29567 = num(c.fn->held_()[5]); const Value shone_29570 = c.fn->held_()[6]; const Value d_29581 = c.fn->held_()[7]; const double sun_29569 = num(c.fn->held_()[8]);  Value q2_29582 = c[0]; Value j_29583 = c[1]; 
return ({ const Value t57379[] = {({ const Value t57380[] = {({ const Value t57381[] = {({ const Value t57382[] = {({ const Value t57383[] = {z_29549, ({ const Value t57384 = L3_29558; ({ const Value t57385[] = {q2_29582}; invoke(t57384, NM(267), SITE(36050), t57385, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57383, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36051)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57382, uint32_t(3)); }), get(L3_29558, NM(78), SITE(36052)), Value(0.32)}; call(mixc16_29560, undefined, t57381, uint32_t(3)); }), ({ const Value t57386[] = {({ const Value t57387[] = {z_29549, ({ const Value t57388 = L3_29558; ({ const Value t57389[] = {({ Value t57390 = G.BODY2_3032; element(t57390, Jmod(num(add(j_29583, Value(5.0))), 7.0)); })}; invoke(t57388, NM(267), SITE(36053), t57389, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57387, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36054)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57386, uint32_t(3)); }), Value((num(shone_29570) * num(({ const Value t57391[] = {Value((num(d_29581) * sun_29569)), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t57391, uint32_t(3)); }))))}; call(mixc16_29560, undefined, t57380, uint32_t(3)); })}; call(css12_29559, undefined, t57379, uint32_t(1)); });
}
// function 95871
Value w3521(const Call& c) { (void)c;   const double p_30223 = num(c.fn->held_()[0]); const Value q2_30224 = c.fn->held_()[1];  Value e_30225 = c[0]; 
return Value(((equal(get(e_30225, NM(56), SITE(36794)), TX(40)) || equal(get(e_30225, NM(56), SITE(36795)), TX(41))) ? (std::fabs((p_30223 - num(get(e_30225, NM(77), SITE(36788))))) < 110.0) : (((!equal(get(e_30225, NM(56), SITE(36789)), TX(172)) && !equal(get(e_30225, NM(56), SITE(36790)), TX(52))) && less(q2_30224, Value((num(get(e_30225, NM(77), SITE(36791))) - 6.0)), 1)) && less(Value(p_30223), add(({ const Value t59077 = get(e_30225, NM(75), SITE(36792)); !t59077.none() ? t59077 : get(e_30225, NM(77), SITE(36793)); }), Value(6.0)), 0))));
}
// function 95877
Value w3525(const Call& c) { (void)c;   const Value c2_30206 = c.fn->held_()[0];  Value v_30241 = c[0]; Value e_30242 = c[1]; 
return ({ const Value t59088 = c2_30206; const Value t59089 = element(t59088, (truthy(e_30242) ? TX(102) : TX(103))); ({ const Value t59090[] = {element(v_30241, 0.0), element(v_30241, 1.0)}; call(t59089, t59088, t59090, uint32_t(2)); }); });
}
// function 95932
Value w3530(const Call& c) { (void)c;   const Value PX_30272 = c.fn->held_()[0]; const Value K_30268 = c.fn->held_()[1];  const Value t59182 = listOf(c[0]); Value X_30282 = element(t59182, 0.0); 
Value x_30283 = ({ const Value t59183[] = {X_30282, Value(40.0)}; call(PX_30272, undefined, t59183, uint32_t(2)); });
return Value((less(x_30283, Value((num(get(get(K_30268, NM(82), SITE(36870)), NM(7), SITE(36871))) - 60.0)), 1) && less(x_30283, add(get(K_30268, NM(300), SITE(36872)), Value(60.0)), 0)));
}
// skip 95964
Value w3535(const Call& c) { (void)c;     Value X_30308 = c[0]; Value q2_30309 = c[1]; 
return Value((std::fabs((num(X_30308) - num(get(q2_30309, NM(553), SITE(36884))))) < 40.0));
}
// F6 101827
Value f3714(Value e_31765, Value C5_31738, Value sc_31730, Value m3_31734, Value dir_31735, Value out10_31732) { 
Value p_31766 = ({ const Value t62663 = C5_31738; ({ const Value t62664[] = {e_31765}; invoke(t62663, NM(176), SITE(38551), t62664, uint32_t(1)); }); });
if (!truthy(p_31766)) {
{
(void)(p_31766 = ({ const Value t62665 = sc_31730; ({ const Value t62666[] = {add(m3_31734, Value((num(dir_31735) * num(e_31765)))), out10_31732}; invoke(t62665, NM(173), SITE(38552), t62666, uint32_t(2)); }); }));
(void)({ const Value t62667 = C5_31738; ({ const Value t62668[] = {e_31765, p_31766}; invoke(t62667, NM(179), SITE(38553), t62668, uint32_t(2)); }); });
}
}
return p_31766;
}
// back5 101861
Value f3722(double k_31796, double m4_31787, double am_31754, double side__31756, double SPRING_31755, Value B12_31737) { 
double u_31797 = (-std::cos(((M_PI * k_31796) / m4_31787)));
return listed({Value((am_31754 + (side__31756 * u_31797))), Value((SPRING_31755 + ((2.95 + (num(get(B12_31737, NM(1678), SITE(38571))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_31797 * u_31797)))))))});
}
// sheetOf 102721
Value f3816(Value tone3_32595, Value key7_32596, double w_32597, Value set7_32598) { Globals& G = *now_; if (missing(w_32597)) w_32597 = 32.0; if (missing(set7_32598)) set7_32598 = null; 
(void)(key7_32596 = ({ Value t63758 = key7_32596; add(t63758, ({ const Value t63757 = set7_32598; truthy(t63757) ? t63757 : TX(2); })); }));
Value s2_32599 = ({ const Value t63759 = G.kept7_3302; ({ const Value t63760[] = {key7_32596}; invoke(t63759, NM(176), SITE(39115), t63760, uint32_t(1)); }); });
if (!truthy(s2_32599)) {
{
if (less(get(G.kept7_3302, NM(177), SITE(39116)), Value(3.0), 1)) {
(void)({ const Value t63761 = G.kept7_3302; ({ const Value t63762[] = {get(({ const Value t63764 = ({ const Value t63763 = G.kept7_3302; invoke(t63763, NM(442), SITE(39117), nullptr, uint32_t(0)); }); invoke(t63764, NM(494), SITE(39118), nullptr, uint32_t(0)); }), NM(495), SITE(39119))}; invoke(t63761, NM(496), SITE(39120), t63762, uint32_t(1)); }); });
}
(void)(s2_32599 = ({ const Value t63765 = global(NM(5), SITE(39121)); ({ const Value t63766[] = {TX(18)}; invoke(t63765, NM(39), SITE(39122), t63766, uint32_t(1)); }); }));
(void)({ Value t63768 = s2_32599; ({ const double t63767 = (G.FANS_3283 * w_32597); set(t63768, NM(27), Value(t63767), SITE(39123)); t63767; }); });
(void)({ Value t63770 = s2_32599; ({ const double t63769 = ((G.FRAMES_3284 * 2.0) * w_32597); set(t63770, NM(40), Value(t63769), SITE(39124)); t63769; }); });
(void)f3814(({ const Value t63771 = s2_32599; ({ const Value t63772[] = {TX(19)}; invoke(t63771, NM(41), SITE(39125), t63772, uint32_t(1)); }); }), w_32597, tone3_32595, set7_32598);
(void)({ const Value t63773 = G.kept7_3302; ({ const Value t63774[] = {key7_32596, s2_32599}; invoke(t63773, NM(179), SITE(39126), t63774, uint32_t(2)); }); });
}
}
return s2_32599;
}
// join2 105057
Value f3888(double k_33056, Value N8_33031, Box* i_33048, Value n3_33051, Value X_33032) { 
Value m3_33057 = (((k_33056 > 0.0) && (k_33056 < (num(N8_33031) - 1.0))) ? (equal(Value(k_33056), i_33048->v) ? f3887(k_33056, (k_33056 + 1.0), X_33032) : f3887((k_33056 - 1.0), k_33056, X_33032)) : null);
if ((!truthy(m3_33057) || (({ double t64508 = ({ Value t64506 = element(m3_33057, 0.0); (num(t64506) * num(element(n3_33051, 0.0))); }); (t64508 + ({ Value t64507 = element(m3_33057, 1.0); (num(t64507) * num(element(n3_33051, 1.0))); })); }) < 0.3))) {
return n3_33051;
}
Value x_33058 = ({ Value t64509 = element(n3_33051, 0.0); add(t64509, element(m3_33057, 0.0)); }); Value z_33059 = ({ Value t64510 = element(n3_33051, 1.0); add(t64510, element(m3_33057, 1.0)); }); double q3_33060 = (2.0 / ({ double t64511 = (num(x_33058) * num(x_33058)); (t64511 + (num(z_33059) * num(z_33059))); }));
return listed({Value((num(x_33058) * q3_33060)), Value((num(z_33059) * q3_33060))});
}
// ground3 105180
Value f3894(Value sc_33097, Value L3_33098, Value i_33099, Value at14_33100, Value out10_33101) { Globals& G = *now_; 
Value T4_33102 = ({ const Value t64527[] = {sc_33097, L3_33098, at14_33100, out10_33101}; call(G.tools_3362, undefined, t64527, uint32_t(4)); }); const Value t64528 = T4_33102; needObject(t64528); Value a2_33103 = get(t64528, NM(95), SITE(39400)); Value flat10_33104 = get(t64528, NM(637), SITE(39401)); Value box10_33105 = get(t64528, NM(82), SITE(39402)); Value S03_33106 = get(out10_33101, NM(77), SITE(39403)); Value S110_33107 = ({ Value t64529 = get(out10_33101, NM(77), SITE(39404)); add(t64529, get(out10_33101, NM(58), SITE(39405))); }); bool fuel2_33108 = equal(get(i_33099, NM(56), SITE(39406)), TX(40)); bool seen2_33111 = less(get(sc_33097, NM(332), SITE(39407)), Value(0.3), 0);
Value C5_33114 = get(({ const Value t64530 = sc_33097; ({ const Value t64531[] = {get(i_33099, NM(77), SITE(39408)), Value(36.0), ({ const Value t64532 = sc_33097; ({ const Value t64533[] = {get(i_33099, NM(77), SITE(39409)), Value(36.0)}; invoke(t64532, NM(300), SITE(39410), t64533, uint32_t(2)); }); }), Value(1.0)}; invoke(t64530, NM(1705), SITE(39411), t64531, uint32_t(4)); }); }), NM(128), SITE(39412));
Value was_33115 = null;
{ double s2_33132 = Jmax(num(S03_33106), ({ Value t64535 = get(i_33099, NM(77), SITE(39413)); (num(t64535) - num(get(G.STOP_672, NM(100), SITE(39414)))); })); double e_33133 = Jmin(num(S110_33107), num(({ Value t64536 = get(i_33099, NM(77), SITE(39415)); add(t64536, get(G.STOP_672, NM(100), SITE(39416))); })));
for (; (s2_33132 <= e_33133); (void)(s2_33132 = ((s2_33132 < e_33133) ? Jmin((s2_33132 + 5.0), e_33133) : (e_33133 + 1.0)))) {
{
Value v_33134 = f3898(s2_33132, i_33099, sc_33097, out10_33101); bool on13_33135 = (({ Value t64537 = element(v_33134, 1.0); (num(t64537) - num(element(v_33134, 0.0))); }) > 0.5);
if (truthy(({ const Value t64539 = was_33115; !truthy(t64539) ? t64539 : ({ const bool t64538 = on13_33135; t64538 ? Value(t64538) : get(was_33115, NM(101), SITE(39417)); }); }))) {
{
const Value t64540 = listOf(get(was_33115, NM(167), SITE(39418))); Value x02_33136 = element(t64540, 0.0); Value y02_33137 = element(t64540, 1.0); const Value t64541 = listOf(v_33134); Value x12_33138 = element(t64541, 0.0); Value y12_33139 = element(t64541, 1.0); Value g_33140 = ({ const Value t64542 = sc_33097; ({ const Value t64543[] = {listed({Value((num(element(C5_33114, 0.0)) * 0.95)), Value((num(element(C5_33114, 1.0)) * 0.95)), Value((num(element(C5_33114, 2.0)) * 0.95))})}; invoke(t64542, NM(281), SITE(39419), t64543, uint32_t(1)); }); }); double h4_33141 = 0.13;
(void)({ const Value t64544 = L3_33098; ({ const Value t64545[] = {({ const Value t64546[] = {get(was_33115, NM(77), SITE(39420)), x02_33136, Value(h4_33141)}; call(a2_33103, undefined, t64546, uint32_t(3)); }), ({ const Value t64547[] = {get(was_33115, NM(77), SITE(39421)), y02_33137, Value(h4_33141)}; call(a2_33103, undefined, t64547, uint32_t(3)); }), ({ const Value t64548[] = {Value(s2_33132), y12_33139, Value(h4_33141)}; call(a2_33103, undefined, t64548, uint32_t(3)); }), ({ const Value t64549[] = {Value(s2_33132), x12_33138, Value(h4_33141)}; call(a2_33103, undefined, t64549, uint32_t(3)); }), g_33140, Value(0.0), listed({Value((({ Value t64550 = get(was_33115, NM(77), SITE(39422)); (num(t64550) - num(get(i_33099, NM(77), SITE(39423)))); }) + 500.0)), add(Value(30.0), x02_33136)}), listed({Value((({ Value t64551 = get(was_33115, NM(77), SITE(39424)); (num(t64551) - num(get(i_33099, NM(77), SITE(39425)))); }) + 500.0)), add(Value(30.0), y02_33137)}), listed({Value((({ double t64552 = s2_33132; (t64552 - num(get(i_33099, NM(77), SITE(39426)))); }) + 500.0)), add(Value(30.0), y12_33139)}), listed({Value((({ double t64553 = s2_33132; (t64553 - num(get(i_33099, NM(77), SITE(39427)))); }) + 500.0)), add(Value(30.0), x12_33138)})}; invoke(t64544, NM(1625), SITE(39428), t64545, uint32_t(10)); }); });
for (Walk t64554(listed({listed({x02_33136, x12_33138, Value(1.0)}), listed({y02_33137, y12_33139, Value((-1.0))})})); t64554.next();) { const Value t64555 = listOf(t64554.now()); Value p_33142 = element(t64555, 0.0); Value q2_33143 = element(t64555, 1.0); Value e2_33144 = element(t64555, 2.0);
{
(void)({ const Value t64556 = L3_33098; ({ const Value t64557[] = {({ const Value t64558[] = {get(was_33115, NM(77), SITE(39429)), p_33142, Value(0.0)}; call(a2_33103, undefined, t64558, uint32_t(3)); }), ({ const Value t64559[] = {Value(s2_33132), q2_33143, Value(0.0)}; call(a2_33103, undefined, t64559, uint32_t(3)); }), ({ const Value t64560[] = {Value(s2_33132), q2_33143, Value((h4_33141 + 0.01))}; call(a2_33103, undefined, t64560, uint32_t(3)); }), ({ const Value t64561[] = {get(was_33115, NM(77), SITE(39430)), p_33142, Value((h4_33141 + 0.01))}; call(a2_33103, undefined, t64561, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3349, 0.0)) * 0.8)), Value((num(element(G.KERB4_3349, 1.0)) * 0.8)), Value((num(element(G.KERB4_3349, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64556, NM(1625), SITE(39431), t64557, uint32_t(6)); }); });
(void)({ const Value t64562 = L3_33098; ({ const Value t64563[] = {({ const Value t64564[] = {get(was_33115, NM(77), SITE(39432)), p_33142, Value((h4_33141 + 0.012))}; call(a2_33103, undefined, t64564, uint32_t(3)); }), ({ const Value t64565[] = {get(was_33115, NM(77), SITE(39433)), add(p_33142, Value((num(e2_33144) * 0.16))), Value((h4_33141 + 0.012))}; call(a2_33103, undefined, t64565, uint32_t(3)); }), ({ const Value t64566[] = {Value(s2_33132), add(q2_33143, Value((num(e2_33144) * 0.16))), Value((h4_33141 + 0.012))}; call(a2_33103, undefined, t64566, uint32_t(3)); }), ({ const Value t64567[] = {Value(s2_33132), q2_33143, Value((h4_33141 + 0.012))}; call(a2_33103, undefined, t64567, uint32_t(3)); }), G.KERB4_3349, Value(3.0)}; invoke(t64562, NM(1625), SITE(39434), t64563, uint32_t(6)); }); });
}
}
}
}
(void)(was_33115 = made(SHAPE(590), {Value(s2_33132), v_33134, Value(on13_33135)}));
}
} }
(void)({ double t64570 = (({ Value t64568 = get(i_33099, NM(77), SITE(39435)); (num(t64568) - num(get(G.STOP_672, NM(100), SITE(39436)))); }) - 28.0); Value t64571 = add(({ Value t64569 = get(i_33099, NM(77), SITE(39437)); add(t64569, get(G.STOP_672, NM(100), SITE(39438))); }), Value(28.0)); f3897(t64570, t64571, Value(function(w3899, "", 1, {i_33099, Value(fuel2_33108), sc_33097, out10_33101}, 2)), 0.08, undefined, seen2_33111, S03_33106, S110_33107, flat10_33104); });
if (seen2_33111) {
for (Walk t64572(listed({Value((-1.0)), Value(1.0)})); t64572.next();) { Value e_33148 = t64572.now();
{ double q2_33149 = 104.0;
for (; ({ double t64574 = q2_33149; less(Value(t64574), add(get(G.STOP_672, NM(100), SITE(39439)), Value(20.0)), 0); }); (void)(q2_33149 = (q2_33149 + 6.0))) {
{
Value s2_33150 = ({ Value t64575 = get(i_33099, NM(77), SITE(39440)); add(t64575, Value((num(e_33148) * q2_33149))); });
if (((f3896(s2_33150, S03_33106, S110_33107) && ({ double t64578 = (({ Value t64577 = ({ const Value t64576[] = {Value(q2_33149)}; call(G.slip_677, undefined, t64576, uint32_t(1)); }); (num(t64577) * num(get(G.YARD_1000, NM(771), SITE(39441)))); }) - 1.75); less(Value(t64578), add(f3895(s2_33150, sc_33097, out10_33101), Value(1.0)), 0); })) && ({ double t64582 = ({ Value t64581 = ({ const Value t64579[] = {i_33099, s2_33150}; call(G.tar4_3358, undefined, t64579, uint32_t(2)); }); Jmin(num(t64581), num(({ const Value t64580[] = {i_33099, add(s2_33150, Value(3.0))}; call(G.tar4_3358, undefined, t64580, uint32_t(2)); }))); }); less(Value(t64582), add(f3895(s2_33150, sc_33097, out10_33101), Value(0.25)), 1); }))) {
(void)({ const Value t64583[] = {s2_33150, add(s2_33150, Value(3.0)), Value((num(f3895(s2_33150, sc_33097, out10_33101)) - 0.1)), add(f3895(s2_33150, sc_33097, out10_33101), Value(0.22)), G.WHITE26_3348}; call(flat10_33104, undefined, t64583, uint32_t(5)); });
}
}
} }
}
}
if (seen2_33111) {
for (Walk t64584((fuel2_33108 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t64584.next();) { Value o_33151 = t64584.now();
{ double q2_33152 = (-58.0);
for (; (q2_33152 < 58.0); (void)(q2_33152 = (q2_33152 + 4.5))) {
{
Value s2_33153 = ({ Value t64586 = get(i_33099, NM(77), SITE(39442)); add(t64586, Value(q2_33152)); });
if (f3896(s2_33153, S03_33106, S110_33107)) {
(void)({ const Value t64587[] = {s2_33153, add(s2_33153, Value(2.4)), Value((num(({ const Value t64588[] = {Value(q2_33152), o_33151}; call(G.lat_1005, undefined, t64588, uint32_t(2)); })) - 0.06)), add(({ const Value t64589[] = {Value(q2_33152), o_33151}; call(G.lat_1005, undefined, t64589, uint32_t(2)); }), Value(0.06)), G.WHITE26_3348, Value(0.03), Value(3.0), Value((num(({ const Value t64590[] = {Value((q2_33152 + 2.4)), o_33151}; call(G.lat_1005, undefined, t64590, uint32_t(2)); })) - 0.06)), add(({ const Value t64591[] = {Value((q2_33152 + 2.4)), o_33151}; call(G.lat_1005, undefined, t64591, uint32_t(2)); }), Value(0.06))}; call(flat10_33104, undefined, t64587, uint32_t(9)); });
}
}
} }
}
}
if (seen2_33111) {
for (Walk t64592((fuel2_33108 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t64592.next();) { Value o_33154 = t64592.now();
for (Walk t64593(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t64593.next();) { Value q2_33155 = t64593.now();
{
Value s2_33156 = add(get(i_33099, NM(77), SITE(39443)), q2_33155); Value z_33157 = ({ const Value t64594[] = {q2_33155, o_33154}; call(G.lat_1005, undefined, t64594, uint32_t(2)); });
if (!f3896(s2_33156, S03_33106, S110_33107)) {
continue;
}
(void)({ const Value t64595[] = {Value((num(s2_33156) - 1.9)), add(s2_33156, Value(0.4)), Value((num(z_33157) - 0.1)), add(z_33157, Value(0.1)), G.WHITE26_3348}; call(flat10_33104, undefined, t64595, uint32_t(5)); });
(void)({ const Value t64596 = L3_33098; ({ const Value t64597[] = {({ const Value t64598[] = {add(s2_33156, Value(0.4)), Value((num(z_33157) - 0.48)), Value(0.03)}; call(a2_33103, undefined, t64598, uint32_t(3)); }), ({ const Value t64599[] = {add(s2_33156, Value(0.4)), add(z_33157, Value(0.48)), Value(0.03)}; call(a2_33103, undefined, t64599, uint32_t(3)); }), ({ const Value t64600[] = {add(s2_33156, Value(2.0)), ({ const Value t64601[] = {add(q2_33155, Value(2.0)), o_33154}; call(G.lat_1005, undefined, t64601, uint32_t(2)); }), Value(0.03)}; call(a2_33103, undefined, t64600, uint32_t(3)); }), ({ const Value t64602[] = {add(s2_33156, Value(2.0)), ({ const Value t64603[] = {add(q2_33155, Value(2.0)), o_33154}; call(G.lat_1005, undefined, t64603, uint32_t(2)); }), Value(0.03)}; call(a2_33103, undefined, t64602, uint32_t(3)); }), G.WHITE26_3348, Value(3.0)}; invoke(t64596, NM(1625), SITE(39444), t64597, uint32_t(6)); }); });
}
}
}
}
if (fuel2_33108) {
{
if (seen2_33111) {
{
for (Walk t64604(G.BAYS_3354); t64604.next();) { const Value t64605 = listOf(t64604.now()); Value b0_33158 = element(t64605, 0.0); Value b1_33159 = element(t64605, 1.0);
{ Value q2_33160 = b0_33158;
for (; ({ Value t64608 = q2_33160; less(t64608, add(b1_33159, Value(0.1)), 2); }); (void)(q2_33160 = ({ Value t64606 = q2_33160; add(t64606, Value(G.BAY3_3352)); }))) {
if (f3896(({ Value t64609 = get(i_33099, NM(77), SITE(39445)); add(t64609, q2_33160); }), S03_33106, S110_33107)) {
{
Value s2_33161 = ({ Value t64610 = get(i_33099, NM(77), SITE(39446)); add(t64610, q2_33160); }); double e_33162 = ({ double t64613 = (num(({ const Value t64611[] = {i_33099, Value((num(s2_33161) - 0.1))}; call(G.tar4_3358, undefined, t64611, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t64613), (num(({ const Value t64612[] = {i_33099, add(s2_33161, Value(0.1))}; call(G.tar4_3358, undefined, t64612, uint32_t(2)); })) - 0.12)); });
if ((e_33162 > 20.0)) {
(void)({ const Value t64614[] = {Value((num(s2_33161) - 0.05)), add(s2_33161, Value(0.05)), Value(19.1), Value(e_33162), G.WHITE26_3348}; call(flat10_33104, undefined, t64614, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_33163 = (-70.0);
for (; (q2_33163 < 70.0); (void)(q2_33163 = (q2_33163 + 5.0))) {
if (f3896(({ Value t64616 = get(i_33099, NM(77), SITE(39447)); add(t64616, Value(q2_33163)); }), S03_33106, S110_33107)) {
{
Value t_33164 = listed({({ const Value t64617[] = {i_33099, ({ Value t64618 = get(i_33099, NM(77), SITE(39448)); add(t64618, Value(q2_33163)); })}; call(G.tar4_3358, undefined, t64617, uint32_t(2)); }), ({ const Value t64619[] = {i_33099, add(({ Value t64620 = get(i_33099, NM(77), SITE(39449)); add(t64620, Value(q2_33163)); }), Value(5.0))}; call(G.tar4_3358, undefined, t64619, uint32_t(2)); })});
if (less(({ const Value t64621 = global(NM(14), SITE(39450)); ({ Arr* t64622 = array(1); spread(t64622, t_33164); const Value t64622r = invoke(t64621, NM(287), SITE(39451), t64622->a, uint32_t(t64622->n)); keep(t64622); t64622r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t64623[] = {({ Value t64624 = get(i_33099, NM(77), SITE(39452)); add(t64624, Value(q2_33163)); }), add(({ Value t64625 = get(i_33099, NM(77), SITE(39453)); add(t64625, Value(q2_33163)); }), Value(5.0)), element(t_33164, 0.0), add(element(t_33164, 0.0), Value(1.9)), G.WALK2_3350, Value(0.14), Value(5.0), element(t_33164, 1.0), add(element(t_33164, 1.0), Value(1.9))}; call(flat10_33104, undefined, t64623, uint32_t(9)); });
(void)({ const Value t64626 = L3_33098; ({ const Value t64627[] = {({ const Value t64628[] = {({ Value t64629 = get(i_33099, NM(77), SITE(39454)); add(t64629, Value(q2_33163)); }), element(t_33164, 0.0), Value(0.0)}; call(a2_33103, undefined, t64628, uint32_t(3)); }), ({ const Value t64630[] = {add(({ Value t64631 = get(i_33099, NM(77), SITE(39455)); add(t64631, Value(q2_33163)); }), Value(5.0)), element(t_33164, 1.0), Value(0.0)}; call(a2_33103, undefined, t64630, uint32_t(3)); }), ({ const Value t64632[] = {add(({ Value t64633 = get(i_33099, NM(77), SITE(39456)); add(t64633, Value(q2_33163)); }), Value(5.0)), element(t_33164, 1.0), Value(0.14)}; call(a2_33103, undefined, t64632, uint32_t(3)); }), ({ const Value t64634[] = {({ Value t64635 = get(i_33099, NM(77), SITE(39457)); add(t64635, Value(q2_33163)); }), element(t_33164, 0.0), Value(0.14)}; call(a2_33103, undefined, t64634, uint32_t(3)); }), G.KERB4_3349, Value(3.0)}; invoke(t64626, NM(1625), SITE(39458), t64627, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t64636((fuel2_33108 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t64636.next();) { Value q2_33165 = t64636.now();
{
Value s2_33166 = add(get(i_33099, NM(77), SITE(39459)), q2_33165); Value o_33167 = ({ Value t64639 = ({ const Value t64637[] = {i_33099, s2_33166}; call(G.tar4_3358, undefined, t64637, uint32_t(2)); }); add(t64639, Value(((fuel2_33108 && less(({ const Value t64638[] = {q2_33165}; call(G.abs9_3353, undefined, t64638, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3896(s2_33166, S03_33106, S110_33107)) {
continue;
}
Value p_33168 = ({ const Value t64640 = sc_33097; ({ const Value t64641[] = {s2_33166, out10_33101}; invoke(t64640, NM(173), SITE(39460), t64641, uint32_t(2)); }); });
(void)({ const Value t64642 = sc_33097; ({ const Value t64643[] = {L3_33098, p_33168, at14_33100, o_33167, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3351, Value((-0.1))}; invoke(t64642, NM(882), SITE(39461), t64643, uint32_t(9)); }); });
(void)({ const Value t64644 = sc_33097; ({ const Value t64645[] = {L3_33098, p_33168, at14_33100, Value((num(o_33167) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3351, Value(7.5)}; invoke(t64644, NM(882), SITE(39462), t64645, uint32_t(9)); }); });
(void)({ const Value t64646 = sc_33097; ({ const Value t64647[] = {L3_33098, p_33168, at14_33100, Value((num(o_33167) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t64646, NM(882), SITE(39463), t64647, uint32_t(9)); }); });
(void)({ const Value t64648 = get(out10_33101, NM(258), SITE(39464)); ({ const Value t64649[] = {made(SHAPE(591), {({ const Value t64650[] = {s2_33166, Value((num(o_33167) - 1.7)), Value(7.36)}; call(a2_33103, undefined, t64650, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t64651[] = {q2_33165}; call(G.abs9_3353, undefined, t64651, uint32_t(1)); })), ({ const Value t64652[] = {s2_33166, Value((num(o_33167) - 3.0)), Value(0.05)}; call(a2_33103, undefined, t64652, uint32_t(3)); })})}; invoke(t64648, NM(2), SITE(39465), t64649, uint32_t(1)); }); });
}
}
return undefined;
}
// function 107679
Value w4006(const Call& c) { (void)c;     Value q2_33833 = c[0]; 
return get(q2_33833, NM(222), SITE(40774));
}
// function 107831
Value w4044(const Call& c) { (void)c;   const Value p_34002 = c.fn->held_()[0];  Value e_34004 = c[0]; 
return Value(equal(element(e_34004, 0.0), p_34002));
}
// function 112707
Value w4312(const Call& c) { (void)c;   const double reach7_35717 = num(c.fn->held_()[0]); const Value plan8_35708 = c.fn->held_()[1]; const Value from3_35710 = c.fn->held_()[2]; const Value len2_35709 = c.fn->held_()[3];  Value dir_35728 = c[0]; 
Value l_35729 = Value(array());
{ double d_35730 = 0.0;
for (; (d_35730 < reach7_35717); (void)(d_35730 = (d_35730 + 0.5))) {
(void)({ const Value t69181 = l_35729; ({ const Value t69182[] = {Value(std::fabs(({ Value t69187 = ({ const Value t69183[] = {({ Value t69184 = (less(dir_35728, Value(0.0), 1) ? from3_35710 : len2_35709); add(t69184, Value((num(dir_35728) * (d_35730 + 0.5)))); })}; call(plan8_35708, undefined, t69183, uint32_t(1)); }); (num(t69187) - num(({ const Value t69185[] = {({ Value t69186 = (less(dir_35728, Value(0.0), 1) ? from3_35710 : len2_35709); add(t69186, Value((num(dir_35728) * d_35730))); })}; call(plan8_35708, undefined, t69185, uint32_t(1)); }))); })))}; invoke(t69181, NM(2), SITE(42866), t69182, uint32_t(1)); }); });
} }
return l_35729;
}
// function 112898
Value w4353(const Call& c) { (void)c;   const Value q2_35960 = c.fn->held_()[0];  Value x_35963 = c[0]; 
return Value((Jround((num(x_35963) - num(element(get(q2_35960, NM(7), SITE(43017)), 0.0)))) * 4.0));
}
// f3 113424
Value w4454(const Call& c) { (void)c;   const double kS_36105 = num(c.fn->held_()[0]); const double S37_36097 = num(c.fn->held_()[1]); const double sideY_36106 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]);  Value p_36497 = c[0]; 
return ({ Value t70859 = element(p_36497, 2.0); f4418(t70859, element(p_36497, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
// function 113556
Value w4491(const Call& c) { (void)c;     Value p_36646 = c[0]; Value q2_36647 = c[1]; 
return ((!truthy(p_36646) || ({ Value t70991 = element(q2_36647, 0.0); less(t70991, element(p_36646, 0.0), 1); })) ? q2_36647 : p_36646);
}
// function 114055
Value w4570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value P14_37150 = c.fn->held_()[1]; const Value v_37154 = c.fn->held_()[2]; const double w_37144 = num(c.fn->held_()[3]);   
if (!equal(get(q2_37141, NM(1808), SITE(44022)), Value(0.0))) {
(void)({ const Value t71347[] = {P14_37150, Value((num(element(v_37154, 1.0)) * 0.5)), add(element(v_37154, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3636, undefined, t71347, uint32_t(4)); });
}
(void)({ double t71360 = ({ Value t71353 = ({ const Value t71348[] = {P14_37150, q2_37141}; call(G.drv_3637, undefined, t71348, uint32_t(2)); }); (num(t71353) * num(({ const Value t71352 = ({ Value t71350; t71350 = ({ const Value t71351 = get(q2_37141, NM(541), SITE(44023)); if (t71351.none()) goto L71349; element(t71351, 0.0); }); L71349: t71350; }); !t71352.none() ? t71352 : Value((w_37144 * 0.42)); }))); }); f4552(P14_37150, Value(t71360), ({ const Value t71359 = ({ Value t71355; t71355 = ({ const Value t71356 = get(q2_37141, NM(541), SITE(44024)); if (t71356.none()) goto L71354; element(t71356, 1.0); }); L71354: t71355; }); !t71359.none() ? t71359 : ({ Value t71358 = element(v_37154, 0.0); add(t71358, Value((({ Value t71357 = element(v_37154, 2.0); (num(t71357) - num(element(v_37154, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// function 132127
Value w4653(const Call& c) { (void)c;     Value i_37587 = c[0]; 
return Value((equal(get(i_37587, NM(56), SITE(44605)), TX(40)) || equal(get(i_37587, NM(56), SITE(44606)), TX(41))));
}
// function 133613
Value w4665(const Call& c) { (void)c;     Value a2_37664 = c[0]; Value b2_37665 = c[1]; 
return Value(({ Value t72761 = get(b2_37665, NM(217), SITE(44739)); (num(t72761) - num(get(a2_37664, NM(217), SITE(44740)))); }));
}
// function 133617
Value w4667(const Call& c) { (void)c;   const Value k_37668 = c.fn->held_()[0];  Value n4_37671 = c[0]; Value i_37672 = c[1]; 
return Value((num(n4_37671) * num(element(k_37668, i_37672))));
}
// limb5 138037
Value f4707(Value c2_37983, double w_37984, Value x02_37985, Value y02_37986, Value x12_37987, Value y12_37988, Value x2_37989, Value y2_37990, Value tint4_37991, Value fill_37992) { Globals& G = *now_; 
bool thin2_37993 = less(G.Fk_4251, Value(14.0), 0);
(void)({ const Value t73347 = c2_37983; invoke(t73347, NM(159), SITE(45107), nullptr, uint32_t(0)); });
(void)({ const Value t73348 = c2_37983; ({ const Value t73349[] = {x02_37985, y02_37986}; invoke(t73348, NM(166), SITE(45108), t73349, uint32_t(2)); }); });
(void)({ const Value t73350 = c2_37983; ({ const Value t73351[] = {x12_37987, y12_37988}; invoke(t73350, NM(165), SITE(45109), t73351, uint32_t(2)); }); });
(void)({ const Value t73352 = c2_37983; ({ const Value t73353[] = {x2_37989, y2_37990}; invoke(t73352, NM(165), SITE(45110), t73353, uint32_t(2)); }); });
(void)({ const double t73354 = (less(G.Fk_4251, Value(11.0), 0) ? Jmax(1.1, ((w_37984 * num(G.Fk_4251)) + 0.5)) : Jmax((thin2_37993 ? 2.2 : 3.0), ((w_37984 * num(G.Fk_4251)) + 1.7))); set(c2_37983, NM(162), Value(t73354), SITE(45111)); t73354; });
(void)({ const Value t73355 = (less(G.Fk_4251, Value(11.0), 0) ? fill_37992 : tint4_37991); set(c2_37983, NM(158), t73355, SITE(45112)); t73355; });
(void)({ const Value t73356 = c2_37983; invoke(t73356, NM(163), SITE(45113), nullptr, uint32_t(0)); });
if (less(G.Fk_4251, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t73357 = Jmax((thin2_37993 ? 0.7 : 1.0), (w_37984 * num(G.Fk_4251))); set(c2_37983, NM(162), Value(t73357), SITE(45114)); t73357; });
(void)({ const Value t73358 = fill_37992; set(c2_37983, NM(158), t73358, SITE(45115)); t73358; });
(void)({ const Value t73359 = c2_37983; invoke(t73359, NM(163), SITE(45116), nullptr, uint32_t(0)); });
return undefined;
}
// function 141862
Value w4749(const Call& c) { (void)c;     const Value t74039 = listOf(c[0]); Value head6_38270 = element(t74039, 0.0); Value cars7_38271 = element(t74039, 1.0); 
return made(SHAPE(679), {head6_38270, cars7_38271});
}
// function 141864
Value w4751(const Call& c) { (void)c;   const Value l_38257 = c.fn->held_()[0];  Value head6_38273 = c[0]; 
return made(SHAPE(679), {head6_38273, ({ const Value t74042 = ({ const Value t74040 = l_38257; ({ const Value t74041[] = {Value(function(w4752, "", 1, {head6_38273}, 2))}; invoke(t74040, NM(52), SITE(45577), t74041, uint32_t(1)); }); }); ({ const Value t74043[] = {f4746(TX(2709))}; invoke(t74042, NM(67), SITE(45578), t74043, uint32_t(1)); }); })});
}
// function 141864
Value w4752(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_38273 = c.fn->held_()[0];  Value c2_38274 = c[0]; 
return Value(equal(({ const Value t74044[] = {c2_38274}; call(G.headOf_4324, undefined, t74044, uint32_t(1)); }), head6_38273));
}
// function 145913
Value w4789(const Call& c) { (void)c;   const Value k_38480 = c.fn->held_()[0];  Value q2_38481 = c[0]; 
return Value(equal(q2_38481, k_38480));
}
// function 151402
Value w4921(const Call& c) { (void)c;     Value t2_38958 = c[0]; 
return get(t2_38958, NM(64), SITE(46912));
}
// out8 153178
Value f5020(Value s2_39293, Value id_39294, Value trip3_39295) { Globals& G = *now_; 
Value j_39296 = (!looseEqual(get(trip3_39295, NM(1914), SITE(47677)), null) ? ({ const Value t76371 = get(s2_39293, NM(412), SITE(47675)); ({ const Value t76372[] = {Value(function(w5021, "", 1, {trip3_39295}, 2))}; invoke(t76371, NM(355), SITE(47676), t76372, uint32_t(1)); }); }) : null); bool theirs_39297 = equal(({ Value t76374; t76374 = ({ const Value t76375 = j_39296; if (t76375.none()) goto L76373; get(t76375, NM(135), SITE(47678)); }); L76373: t76374; }), TX(2525)); Value c2_39298 = (theirs_39297 ? get(j_39296, NM(930), SITE(47679)) : ({ const Value t76376[] = {s2_39293, id_39294}; call(G.own7_4714, undefined, t76376, uint32_t(2)); })); double far7_39299 = Jmax(0.0, ({ const double t76377 = num(get(trip3_39295, NM(1500), SITE(47680))); truthy(t76377) ? t76377 : 0.0; }));
(void)({ const Value t76378[] = {({ const Value t76381 = c2_39298; !truthy(t76381) ? t76381 : ({ const bool t76380 = theirs_39297; t76380 ? Value(t76380) : ({ const Value t76379[] = {s2_39293, c2_39298}; call(G.ready6_4711, undefined, t76379, uint32_t(2)); }); }); }), TX(3093)}; call(G.need2_4786, undefined, t76378, uint32_t(2)); });
Value did_39300 = ({ const Value t76384 = ({ const Value t76382 = G.ROADDO_4740; ({ const Value t76383[] = {Value(function(w5022, "", 1, {}, 2))}; invoke(t76382, NM(16), SITE(47681), t76383, uint32_t(1)); }); }); ({ const Value t76385[] = {Value(function(w5023, "", 1, {trip3_39295}, 2))}; invoke(t76384, NM(52), SITE(47682), t76385, uint32_t(1)); }); }); Value at14_39301 = ({ const Value t76390 = get(trip3_39295, NM(1447), SITE(47683)); !truthy(t76390) ? t76390 : ({ Value t76387; t76387 = ({ const Value t76389 = ({ Value t76388 = G.LAND_4744; element(t76388, get(trip3_39295, NM(1447), SITE(47684))); }); if (t76389.none()) goto L76386; get(t76389, NM(1447), SITE(47685)); }); L76386: t76387; }); }); Value land_39302 = ({ const Value t76391[] = {(truthy(at14_39301) ? get(trip3_39295, NM(1447), SITE(47686)) : get(trip3_39295, NM(78), SITE(47687)))}; call(G.landOf3_4746, undefined, t76391, uint32_t(1)); }); Value price2_39303 = ({ const Value t76392[] = {s2_39293, land_39302}; call(G.fuelPrice_4747, undefined, t76392, uint32_t(2)); }); bool there2_39304 = (!!truthy(at14_39301) && (far7_39299 >= 6.0)); Value done2_39305 = ({ const Value t76393 = j_39296; !truthy(t76393) ? t76393 : Value(less(Value(far7_39299), get(j_39296, NM(1500), SITE(47688)), 3)); }); bool short2_39306 = (far7_39299 < 2.0); Value feel0_39307 = ({ const Value t76394 = get(c2_39298, NM(1972), SITE(47689)); truthy(t76394) ? t76394 : Value(0.0); }); Value start3_39308 = f5112(s2_39293, c2_39298); double w0_39309 = f4983(c2_39298); Value odo0_39310 = ({ const Value t76395 = get(c2_39298, NM(1932), SITE(47690)); truthy(t76395) ? t76395 : Value(0.0); });
if (!short2_39306) {
{
(void)({ const Value t76396[] = {Value(less(get(s2_39293, NM(1957), SITE(47691)), Value(0.0), 1)), TX(2925)}; call(G.need2_4786, undefined, t76396, uint32_t(2)); });
(void)({ const Value t76397[] = {s2_39293}; call(G.evening_4788, undefined, t76397, uint32_t(1)); });
}
}
double pump_39311 = (Jmax(0.0, ({ const double t76398 = num(get(trip3_39295, NM(2068), SITE(47692))); truthy(t76398) ? t76398 : 0.0; })) * num(price2_39303)); double rate_39312 = (num(({ const Value t76399[] = {(((far7_39299 > 1.0) && less(get(trip3_39295, NM(2069), SITE(47695)), Value(0.0), 1)) ? Value(((num(get(trip3_39295, NM(2069), SITE(47693))) / far7_39299) * 100.0)) : ({ const Value t76400[] = {get(c2_39298, NM(110), SITE(47694))}; call(G.thirst_4748, undefined, t76400, uint32_t(1)); })), Value((0.8 * num(({ const Value t76401[] = {get(c2_39298, NM(110), SITE(47696))}; call(G.thirst_4748, undefined, t76401, uint32_t(1)); })))), Value((1.5 * num(({ const Value t76402[] = {get(c2_39298, NM(110), SITE(47697))}; call(G.thirst_4748, undefined, t76402, uint32_t(1)); }))))}; call(G.clamp29_4595, undefined, t76399, uint32_t(3)); })) / 100.0);
Value way3_39313 = (short2_39306 ? Value(far7_39299) : (there2_39304 ? Value((num(get(at14_39301, NM(1500), SITE(47698))) * 2.0)) : (truthy(done2_39305) ? get(j_39296, NM(2059), SITE(47699)) : ({ const Value t76403[] = {Value(far7_39299)}; call(G.wayOf_4751, undefined, t76403, uint32_t(1)); })))); double rest5_39314 = Jmax(0.0, (num(way3_39313) - far7_39299)); double bill_39315 = 0.0;
if (!truthy(({ const bool t76404 = theirs_39297; !t76404 ? Value(t76404) : done2_39305; }))) {
{
double room8_39329 = Jmax(0.0, (num(get(s2_39293, NM(885), SITE(47700))) - pump_39311)); double cost_39330 = ((rest5_39314 * rate_39312) * num(price2_39303));
if ((cost_39330 > room8_39329)) {
(void)(rest5_39314 = std::floor((room8_39329 / (rate_39312 * num(price2_39303)))));
}
(void)(way3_39313 = Value((far7_39299 + rest5_39314)));
(void)(bill_39315 = Jround((pump_39311 + ((rest5_39314 * rate_39312) * num(price2_39303)))));
if (truthy(bill_39315)) {
(void)f4979(s2_39293, Value((-bill_39315)), TX(40));
}
}
}
if ((!looseEqual(get(trip3_39295, NM(518), SITE(47701)), null) && !theirs_39297)) {
(void)({ const double t76406 = Jmax(0.0, num(({ const Value t76405[] = {Value(num(get(trip3_39295, NM(518), SITE(47702))))}; call(G.r2_4596, undefined, t76405, uint32_t(1)); }))); set(c2_39298, NM(441), Value(t76406), SITE(47703)); t76406; });
}
double k_39317 = ({ double t76409 = ({ Value t76407 = way3_39313; (num(t76407) / G.EVENINGKM_4749); }); (t76409 * num(({ Value t76408 = G.LEVELWEAR_4650; element(t76408, get(s2_39293, NM(422), SITE(47704))); }))); });
(void)f5025(TX(1110), ({ double t76416 = ({ double t76414 = ({ double t76412 = ((0.16 * k_39317) * num(({ const Value t76410[] = {c2_39298, TX(2751)}; call(G.wearOf_4682, undefined, t76410, uint32_t(2)); }))); (t76412 * num(({ const Value t76411[] = {c2_39298}; call(G.mixWear_4695, undefined, t76411, uint32_t(1)); }))); }); (t76414 * num(({ const Value t76413 = get(c2_39298, NM(1919), SITE(47705)); truthy(t76413) ? t76413 : Value(1.0); }))); }); (t76416 * num(({ const Value t76415[] = {c2_39298}; call(G.spare3_4735, undefined, t76415, uint32_t(1)); }))); }), c2_39298);
(void)f5025(TX(2727), ({ double t76419 = ((0.12 * k_39317) * num(({ const Value t76417[] = {c2_39298, TX(51)}; call(G.wearOf_4682, undefined, t76417, uint32_t(2)); }))); (t76419 * num(({ const Value t76418[] = {c2_39298}; call(G.spare3_4735, undefined, t76418, uint32_t(1)); }))); }), c2_39298);
(void)f5025(TX(2728), (0.2 * k_39317), c2_39298);
if (truthy(get(({ Value t76420 = G.CARS4_4610; element(t76420, get(c2_39298, NM(110), SITE(47706))); }), NM(1917), SITE(47707)))) {
(void)f5025(TX(2726), (0.15 * k_39317), c2_39298);
}
(void)({ const double t76422 = Jmax(0.0, ({ Value t76421 = get(c2_39298, NM(1839), SITE(47708)); (num(t76421) - f5024(TX(1110), get(trip3_39295, NM(1839), SITE(47709)), start3_39308)); })); set(c2_39298, NM(1839), Value(t76422), SITE(47710)); t76422; });
(void)({ const double t76424 = Jmax(0.0, ({ Value t76423 = get(c2_39298, NM(1846), SITE(47711)); (num(t76423) - f5024(TX(2727), get(trip3_39295, NM(1846), SITE(47712)), start3_39308)); })); set(c2_39298, NM(1846), Value(t76424), SITE(47713)); t76424; });
if (truthy(({ const Value t76426 = get(trip3_39295, NM(1920), SITE(47714)); !truthy(t76426) ? t76426 : get(({ Value t76425 = G.CARS4_4610; element(t76425, get(c2_39298, NM(110), SITE(47715))); }), NM(1917), SITE(47716)); }))) {
(void)({ const double t76427 = 0.0; set(c2_39298, NM(1920), Value(t76427), SITE(47717)); t76427; });
}
(void)({ Value t76434 = get(c2_39298, NM(1695), SITE(47726)); ({ const double t76433 = (truthy(get(trip3_39295, NM(2070), SITE(47725))) ? 0.0 : ({ double t76432 = Jmin(num(get(get(c2_39298, NM(1695), SITE(47718)), NM(12), SITE(47719))), 1.0); Jmax(t76432, ({ double t76431 = ({ Value t76430 = get(get(c2_39298, NM(1695), SITE(47720)), NM(12), SITE(47721)); (num(t76430) - (({ Value t76429 = way3_39313; (num(t76429) / num(({ Value t76428 = G.TYREKM_4752; element(t76428, get(get(c2_39298, NM(1695), SITE(47722)), NM(56), SITE(47723))); }))); }) * 100.0)); }); (t76431 - (f5024(TX(3094), get(trip3_39295, NM(1695), SITE(47724)), start3_39308) * 0.5)); })); })); set(t76434, NM(12), Value(t76433), SITE(47727)); t76433; }); });
if (!looseEqual(get(c2_39298, NM(1932), SITE(47728)), null)) {
(void)({ const double t76436 = Jround(num(({ Value t76435 = get(c2_39298, NM(1932), SITE(47729)); add(t76435, way3_39313); }))); set(c2_39298, NM(1932), Value(t76436), SITE(47730)); t76436; });
}
Value fell_39319 = (truthy(({ const Value t76440 = ({ const bool t76439 = !theirs_39297; !t76439 ? Value(t76439) : get(c2_39298, NM(1928), SITE(47732)); }); !truthy(t76440) ? t76440 : Value((((far7_39299 > 0.05) || less(get(c2_39298, NM(1839), SITE(47733)), Value(0.0), 2)) || less(get(c2_39298, NM(1846), SITE(47734)), Value(0.0), 2))); })) ? ({ const Value t76437 = G.W7_4865; ({ const Value t76438[] = {s2_39293, c2_39298, TX(2787)}; invoke(t76437, NM(1903), SITE(47731), t76438, uint32_t(3)); }); }) : TX(2)); Value broke_39320 = (truthy(fell_39319) ? ({ const Value t76443 = get(({ Value t76441 = G.DOOMED_91; element(t76441, get(c2_39298, NM(1928), SITE(47735))); }), NM(1785), SITE(47736)); truthy(t76443) ? t76443 : get(({ Value t76442 = G.DOOMED_91; element(t76442, get(c2_39298, NM(1928), SITE(47737))); }), NM(503), SITE(47738)); }) : (less(get(c2_39298, NM(1839), SITE(47740)), Value(0.0), 2) ? TX(1110) : (less(get(c2_39298, NM(1846), SITE(47739)), Value(0.0), 2) ? TX(2727) : TX(2)))); Value lines4_39321 = Value(array()); double q2_39322 = (1.0 - std::exp(((-far7_39299) / 5.0)));
if (!short2_39306) {
{
(void)({ const Value t76444[] = {c2_39298, Value((((0.16 * q2_39322) * (0.4 + (0.1 * num(lengthOf(did_39300, SITE(47741)))))) * (there2_39304 ? 1.5 : 1.0)))}; call(G.learn_4732, undefined, t76444, uint32_t(2)); });
if (!theirs_39297) {
(void)f5000(s2_39293, c2_39298, ({ double t76445 = (1.5 * num(way3_39313)); (t76445 / G.EVENINGKM_4749); }));
}
}
}
if ((less(get(c2_39298, NM(1500), SITE(47742)), Value(800.0), 0) && !short2_39306)) {
{
double hard_39335 = ({ const double t76446 = num(get(trip3_39295, NM(1307), SITE(47743))); truthy(t76446) ? t76446 : 0.0; });
(void)({ const Value t76447 = c2_39298; const Value t76449 = get(t76447, NM(1500), SITE(47744)); const Value t76450 = add(t76449, Value(({ Value t76452 = way3_39313; (num(t76452) * num(({ const Value t76451[] = {Value((1.0 - (hard_39335 * 1.5)))}; call(G.clamp29_4595, undefined, t76451, uint32_t(1)); }))); }))); set(t76447, NM(1500), t76450, SITE(47745)); t76450; });
if ((hard_39335 > 0.5)) {
{
(void)({ const double t76453 = Jmax(5.0, (num(get(c2_39298, NM(1839), SITE(47746))) - 6.0)); set(c2_39298, NM(1839), Value(t76453), SITE(47747)); t76453; });
(void)({ const Value t76454 = lines4_39321; ({ const Value t76455[] = {TX(3095)}; invoke(t76454, NM(2), SITE(47748), t76455, uint32_t(1)); }); });
}
} else {
if (((hard_39335 < 0.12) && less(lengthOf(did_39300, SITE(47749)), Value(2.0), 1))) {
(void)({ const Value t76457 = add(({ const Value t76456 = get(c2_39298, NM(857), SITE(47750)); truthy(t76456) ? t76456 : Value(0.0); }), Value(1.0)); set(c2_39298, NM(857), t76457, SITE(47751)); t76457; });
}
}
if (less(get(c2_39298, NM(1500), SITE(47752)), Value(800.0), 3)) {
{
(void)({ const double t76458 = 9999.0; set(c2_39298, NM(1500), Value(t76458), SITE(47753)); t76458; });
if (less(get(c2_39298, NM(857), SITE(47754)), Value(1.0), 1)) {
{
(void)({ const double t76460 = Jmin(num(({ const Value t76459 = get(c2_39298, NM(1919), SITE(47755)); truthy(t76459) ? t76459 : Value(1.0); })), 0.9); set(c2_39298, NM(1919), Value(t76460), SITE(47756)); t76460; });
(void)({ const Value t76461 = lines4_39321; ({ const Value t76462[] = {TX(3096)}; invoke(t76461, NM(2), SITE(47757), t76462, uint32_t(1)); }); });
}
} else {
(void)({ const Value t76463 = lines4_39321; ({ const Value t76464[] = {TX(3097)}; invoke(t76463, NM(2), SITE(47758), t76464, uint32_t(1)); }); });
}
(void)({ const double t76465 = 0.0; set(c2_39298, NM(857), Value(t76465), SITE(47759)); t76465; });
}
} else {
(void)({ const Value t76466 = lines4_39321; ({ const Value t76467[] = {glue({Value(Jround((800.0 - num(get(c2_39298, NM(1500), SITE(47760)))))), TX(3098)})}; invoke(t76466, NM(2), SITE(47761), t76467, uint32_t(1)); }); });
}
}
}
Value news_39323 = Value(array());
if ((!theirs_39297 && !short2_39306)) {
for (Walk t76468(get(c2_39298, NM(1911), SITE(47762))); t76468.next();) { Value x_39336 = t76468.now();
{
if (truthy(({ const Value t76470 = get(x_39336, NM(1876), SITE(47763)); truthy(t76470) ? t76470 : Value(!truthy(({ const Value t76469[] = {c2_39298, x_39336}; call(G.plain10_4741, undefined, t76469, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_39337 = ({ const Value t76472 = get(({ Value t76471 = G.FAULTS_4632; element(t76471, get(x_39336, NM(181), SITE(47764))); }), NM(907), SITE(47765)); ({ const Value t76473[] = {Value(function(w5026, "", 1, {did_39300}, 2))}; invoke(t76472, NM(55), SITE(47766), t76473, uint32_t(1)); }); }); Value was_39338 = get(x_39336, NM(1895), SITE(47767));
if (truthy(shown3_39337)) {
{
(void)({ const bool t76474 = true; set(x_39336, NM(1895), Value(t76474), SITE(47768)); t76474; });
(void)({ const Value t76478 = ({ const Value t76475[] = {({ Value t76477 = ({ const Value t76476 = get(x_39336, NM(115), SITE(47769)); truthy(t76476) ? t76476 : Value(0.0); }); add(t76477, Value((less(get(c2_39298, NM(1972), SITE(47771)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_39298, NM(1972), SITE(47770)))) / 100.0)) * Jmin(1.0, (q2_39322 * 1.3)))))); })}; call(G.r2_4596, undefined, t76475, uint32_t(1)); }); set(x_39336, NM(115), t76478, SITE(47772)); t76478; });
if (less(get(x_39336, NM(115), SITE(47773)), Value(1.0), 3)) {
{
(void)({ const bool t76479 = true; set(x_39336, NM(1876), Value(t76479), SITE(47774)); t76479; });
(void)({ const Value t76480 = news_39323; ({ const Value t76481[] = {made(SHAPE(770), {({ const Value t76482[] = {s2_39293, c2_39298, x_39336}; call(G.spell2_4743, undefined, t76482, uint32_t(3)); }), Value(1.0)})}; invoke(t76480, NM(2), SITE(47775), t76481, uint32_t(1)); }); });
}
} else {
if (!truthy(was_39338)) {
(void)({ const Value t76483 = news_39323; ({ const Value t76484[] = {made(SHAPE(771), {get(({ const Value t76485[] = {get(x_39336, NM(181), SITE(47776)), get(c2_39298, NM(110), SITE(47777))}; call(G.faultOf_4642, undefined, t76485, uint32_t(2)); }), NM(128), SITE(47778))})}; invoke(t76483, NM(2), SITE(47779), t76484, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_39338) && !truthy(get(x_39336, NM(2072), SITE(47780)))) && less(get(c2_39298, NM(1972), SITE(47781)), Value(20.0), 3))) {
{
(void)({ const bool t76486 = true; set(x_39336, NM(2072), Value(t76486), SITE(47782)); t76486; });
(void)({ const Value t76487 = news_39323; ({ const Value t76488[] = {made(SHAPE(771), {get(({ const Value t76489[] = {get(x_39336, NM(181), SITE(47783)), get(c2_39298, NM(110), SITE(47784))}; call(G.faultOf_4642, undefined, t76489, uint32_t(2)); }), NM(2073), SITE(47785))})}; invoke(t76487, NM(2), SITE(47786), t76488, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t76494 = ({ const bool t76492 = ((((!theirs_39297 && !truthy(broke_39320)) && less(get(c2_39298, NM(1500), SITE(47787)), Value(800.0), 3)) && less(get(c2_39298, NM(1972), SITE(47788)), Value(20.0), 3)) && (far7_39299 >= 5.0)); !t76492 ? Value(t76492) : ({ const Value t76490 = did_39300; ({ const Value t76491[] = {TX(3099)}; invoke(t76490, NM(277), SITE(47789), t76491, uint32_t(1)); }); }); }); !truthy(t76494) ? t76494 : Value(less(({ const Value t76493 = get(c2_39298, NM(1056), SITE(47790)); truthy(t76493) ? t76493 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t76496 = add(({ const Value t76495 = get(c2_39298, NM(1056), SITE(47791)); truthy(t76495) ? t76495 : Value(0.0); }), Value(1.0)); set(c2_39298, NM(1056), t76496, SITE(47792)); t76496; });
(void)({ const Value t76497 = lines4_39321; ({ const Value t76498[] = {glue({TX(3100), ({ const Value t76499[] = {Value(({ Value t76501 = element(get(({ Value t76500 = G.T3_4615; element(t76500, get(c2_39298, NM(110), SITE(47793))); }), NM(1860), SITE(47794)), 2.0); (num(t76501) * G.TRIM2_4734); })), Value(2.0)}; call(G.sec5_4601, undefined, t76499, uint32_t(2)); }), TX(2683), (less(get(c2_39298, NM(1056), SITE(47795)), Value(2.0), 1) ? TX(3101) : TX(2801))})}; invoke(t76497, NM(2), SITE(47796), t76498, uint32_t(1)); }); });
}
}
Value deed_39324 = null;
if ((there2_39304 && !truthy(broke_39320))) {
{
(void)({ Value t76504 = get(s2_39293, NM(1925), SITE(47799)); ({ const Value t76503 = made(SHAPE(772), {({ const Value t76502[] = {s2_39293}; call(G.stamp2_4713, undefined, t76502, uint32_t(1)); }), get(trip3_39295, NM(1447), SITE(47797)), get(c2_39298, NM(49), SITE(47798))}); set(t76504, NM(2074), t76503, SITE(47800)); t76503; }); });
(void)(deed_39324 = made(SHAPE(773), {Value(true), glue({TX(3102), get(at14_39301, NM(64), SITE(47801)), TX(3103)})}));
(void)({ const Value t76505[] = {s2_39293, glue({({ const Value t76506[] = {get(c2_39298, NM(110), SITE(47802)), TX(3104), TX(3105)}; call(G.by2_4627, undefined, t76506, uint32_t(3)); }), TX(197), ({ const Value t76507[] = {get(c2_39298, NM(110), SITE(47803))}; call(G.the_4620, undefined, t76507, uint32_t(1)); }), TX(2829), get(at14_39301, NM(64), SITE(47804)), TX(2680), get(at14_39301, NM(1500), SITE(47805)), TX(3106), (equal(get(({ Value t76508 = G.CARS4_4610; element(t76508, get(c2_39298, NM(110), SITE(47806))); }), NM(56), SITE(47807)), TX(1226)) ? TX(3107) : TX(1422)), TX(3108)})}; call(G.note_4676, undefined, t76505, uint32_t(2)); });
}
} else {
if (truthy(at14_39301)) {
(void)(deed_39324 = made(SHAPE(773), {Value(false), TX(3109)}));
}
}
if (truthy(j_39296)) {
{
(void)({ const Value t76511 = ({ const Value t76509 = get(s2_39293, NM(412), SITE(47808)); ({ const Value t76510[] = {Value(function(w5027, "", 1, {j_39296}, 2))}; invoke(t76509, NM(52), SITE(47809), t76510, uint32_t(1)); }); }); set(s2_39293, NM(412), t76511, SITE(47810)); t76511; });
if (truthy(({ const Value t76512 = done2_39305; !truthy(t76512) ? t76512 : Value(!truthy(broke_39320)); }))) {
{
double hurt_39341 = f5024(TX(1110), get(trip3_39295, NM(1839), SITE(47811)), start3_39308); double lost2_39342 = ((theirs_39297 && (hurt_39341 > 5.0)) ? Jround(({ Value t76514 = get(c2_39298, NM(2027), SITE(47812)); Jmin(num(t76514), (((hurt_39341 / 100.0) * num(get(({ Value t76513 = G.CARS4_4610; element(t76513, get(c2_39298, NM(110), SITE(47813))); }), NM(1915), SITE(47814)))) * 0.5)); })) : 0.0);
(void)f4979(s2_39293, get(j_39296, NM(863), SITE(47815)), TX(3110));
(void)({ const Value t76515[] = {s2_39293, Value(0.6)}; call(G.known2_4680, undefined, t76515, uint32_t(2)); });
(void)({ const Value t76517 = add(({ const Value t76516 = get(s2_39293, NM(2075), SITE(47816)); truthy(t76516) ? t76516 : Value(0.0); }), Value(1.0)); set(s2_39293, NM(2075), t76517, SITE(47817)); t76517; });
if (equal(get(s2_39293, NM(2075), SITE(47818)), Value(1.0))) {
(void)({ const Value t76518 = lines4_39321; ({ const Value t76519[] = {TX(3111)}; invoke(t76518, NM(2), SITE(47819), t76519, uint32_t(1)); }); });
}
if (equal(get(s2_39293, NM(2075), SITE(47820)), Value(4.0))) {
(void)({ const Value t76520 = lines4_39321; ({ const Value t76521[] = {TX(3112)}; invoke(t76520, NM(2), SITE(47821), t76521, uint32_t(1)); }); });
}
if ((lost2_39342 > 20.0)) {
{
(void)f4979(s2_39293, Value((-lost2_39342)), TX(3113));
(void)({ const Value t76522 = lines4_39321; ({ const Value t76523[] = {glue({TX(3114), ({ const Value t76524[] = {Value(lost2_39342)}; call(G.money_4599, undefined, t76524, uint32_t(1)); }), TX(2801)})}; invoke(t76522, NM(2), SITE(47822), t76523, uint32_t(1)); }); });
}
}
if (truthy(get(j_39296, NM(1756), SITE(47823)))) {
{
Value m3_39343 = ({ Value t76525 = get(s2_39293, NM(1950), SITE(47824)); element(t76525, get(j_39296, NM(1756), SITE(47825))); });
(void)({ const double t76526 = Jmax(0.0, (num(get(m3_39343, NM(2041), SITE(47826))) - 1.0)); set(m3_39343, NM(2041), Value(t76526), SITE(47827)); t76526; });
if (truthy(({ const Value t76527[] = {s2_39293, Value(0.25)}; call(G.hit_4606, undefined, t76527, uint32_t(2)); }))) {
{
(void)({ const bool t76528 = true; set(m3_39343, NM(2044), Value(t76528), SITE(47828)); t76528; });
(void)({ const Value t76529 = lines4_39321; ({ const Value t76530[] = {glue({get(({ Value t76531 = G.RIVALS_4663; element(t76531, get(j_39296, NM(1756), SITE(47829))); }), NM(115), SITE(47830)), TX(3115)})}; invoke(t76529, NM(2), SITE(47831), t76530, uint32_t(1)); }); });
}
}
}
}
(void)(deed_39324 = made(SHAPE(773), {Value(true), glue({TX(3116), ({ const Value t76532[] = {get(j_39296, NM(863), SITE(47832))}; call(G.money_4599, undefined, t76532, uint32_t(1)); }), TX(2801)})}));
(void)({ const Value t76533[] = {s2_39293, (theirs_39297 ? ({ const Value t76534[] = {s2_39293, TX(3117), listed({glue({TX(3118), ({ const Value t76535[] = {get(c2_39298, NM(110), SITE(47833))}; call(G.a_4628, undefined, t76535, uint32_t(1)); }), TX(3119), ({ const Value t76536[] = {get(j_39296, NM(863), SITE(47834))}; call(G.money_4599, undefined, t76536, uint32_t(1)); }), TX(3120)}), glue({get(j_39296, NM(909), SITE(47835)), TX(3121), ({ const Value t76537[] = {get(c2_39298, NM(110), SITE(47836))}; call(G.a_4628, undefined, t76537, uint32_t(1)); }), TX(3122), get(j_39296, NM(2059), SITE(47837)), TX(3123), ({ const Value t76538[] = {get(j_39296, NM(863), SITE(47838))}; call(G.money_4599, undefined, t76538, uint32_t(1)); }), TX(3124)}), glue({TX(3125), ({ const Value t76539[] = {get(c2_39298, NM(110), SITE(47839))}; call(G.a_4628, undefined, t76539, uint32_t(1)); }), TX(3126), ({ const Value t76540[] = {get(j_39296, NM(863), SITE(47840))}; call(G.money_4599, undefined, t76540, uint32_t(1)); }), TX(3127)})})}; call(G.say2_4608, undefined, t76534, uint32_t(3)); }) : ({ const Value t76541[] = {s2_39293, TX(3128), listed({glue({TX(3129), get(j_39296, NM(85), SITE(47841)), TX(3122), get(({ Value t76542 = G.RIVALS_4663; element(t76542, get(j_39296, NM(1756), SITE(47842))); }), NM(115), SITE(47843)), TX(2762), ({ const Value t76543[] = {get(j_39296, NM(863), SITE(47844))}; call(G.money_4599, undefined, t76543, uint32_t(1)); }), TX(3130)}), glue({({ const Value t76544[] = {get(j_39296, NM(85), SITE(47845))}; call(G.cap3_4673, undefined, t76544, uint32_t(1)); }), TX(197), ({ const Value t76547 = ({ Value t76546 = made(SHAPE(774), {TX(3131), TX(3132)}); element(t76546, ({ const Value t76545[] = {get(c2_39298, NM(110), SITE(47846))}; call(G.kindOf6_4623, undefined, t76545, uint32_t(1)); })); }); truthy(t76547) ? t76547 : TX(3133); }), TX(2680), get(j_39296, NM(2059), SITE(47847)), TX(3123), ({ const Value t76548[] = {get(j_39296, NM(863), SITE(47848))}; call(G.money_4599, undefined, t76548, uint32_t(1)); }), TX(3134), get(({ Value t76549 = G.RIVALS_4663; element(t76549, get(j_39296, NM(1756), SITE(47849))); }), NM(115), SITE(47850)), TX(2801)})})}; call(G.say2_4608, undefined, t76541, uint32_t(3)); })), TX(2786)}; call(G.note_4676, undefined, t76533, uint32_t(3)); });
}
} else {
{
(void)({ const Value t76550[] = {s2_39293, Value((-1.5))}; call(G.known2_4680, undefined, t76550, uint32_t(2)); });
(void)({ const double t76552 = Jmax(0.0, (num(({ const Value t76551 = get(s2_39293, NM(2075), SITE(47851)); truthy(t76551) ? t76551 : Value(0.0); })) - 3.0)); set(s2_39293, NM(2075), Value(t76552), SITE(47852)); t76552; });
(void)(deed_39324 = made(SHAPE(773), {Value(false), glue({(theirs_39297 ? TX(3135) : glue({get(({ Value t76553 = G.RIVALS_4663; element(t76553, get(j_39296, NM(1756), SITE(47853))); }), NM(115), SITE(47854)), TX(3136)})), TX(3137)})}));
if (truthy(({ const bool t76554 = theirs_39297; !t76554 ? Value(t76554) : broke_39320; }))) {
{
double b_39344 = Jround(num(get(c2_39298, NM(2027), SITE(47855))));
(void)f4979(s2_39293, Value((-b_39344)), TX(3113));
(void)({ const Value t76555 = lines4_39321; ({ const Value t76556[] = {glue({TX(2935), broke_39320, TX(3138), ({ const Value t76557[] = {Value(b_39344)}; call(G.money_4599, undefined, t76557, uint32_t(1)); }), TX(3139)})}; invoke(t76555, NM(2), SITE(47856), t76556, uint32_t(1)); }); });
}
}
(void)({ const Value t76558[] = {s2_39293, (theirs_39297 ? glue({TX(3140), ({ const Value t76559[] = {get(c2_39298, NM(110), SITE(47857))}; call(G.a_4628, undefined, t76559, uint32_t(1)); }), TX(3141)}) : glue({get(({ Value t76560 = G.RIVALS_4663; element(t76560, get(j_39296, NM(1756), SITE(47858))); }), NM(115), SITE(47859)), TX(3142), get(j_39296, NM(85), SITE(47860)), TX(2801)})), TX(2754)}; call(G.note_4676, undefined, t76558, uint32_t(3)); });
}
}
}
}
if ((!theirs_39297 && !short2_39306)) {
{
Value t_39345 = ({ const Value t76561 = G.W7_4865; ({ const Value t76562[] = {s2_39293, c2_39298}; invoke(t76561, NM(1125), SITE(47861), t76562, uint32_t(2)); }); });
if (truthy(t_39345)) {
(void)({ const Value t76563 = lines4_39321; ({ const Value t76564[] = {t_39345}; invoke(t76563, NM(2), SITE(47862), t76564, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t76565 = broke_39320; !truthy(t76565) ? t76565 : Value(!theirs_39297); }))) {
{
(void)f4979(s2_39293, Value((-G.TOW2_4659)), TX(3113));
(void)({ const Value t76566 = lines4_39321; ({ const Value t76567[] = {glue({({ const Value t76568 = fell_39319; truthy(t76568) ? t76568 : glue({TX(2935), broke_39320, TX(3143)}); }), TX(3144), ({ const Value t76569[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t76569, uint32_t(1)); }), TX(2801)})}; invoke(t76566, NM(2), SITE(47863), t76567, uint32_t(1)); }); });
if (!truthy(fell_39319)) {
(void)({ const Value t76570[] = {s2_39293, glue({TX(2935), broke_39320, TX(2744), ({ const Value t76571[] = {get(c2_39298, NM(110), SITE(47864))}; call(G.the_4620, undefined, t76571, uint32_t(1)); }), TX(3145), ({ const Value t76572[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t76572, uint32_t(1)); }), TX(3146)}), TX(2754)}; call(G.note_4676, undefined, t76570, uint32_t(3)); });
}
}
}
bool dog3_39325 = less(get(get(s2_39293, NM(1925), SITE(47865)), NM(2076), SITE(47866)), Value(0.0), 1);
if ((((!truthy(j_39296) && !truthy(broke_39320)) && !short2_39306) && !truthy(at14_39301))) {
{
Value named_39346 = ({ const Value t76573 = news_39323; ({ const Value t76574[] = {Value(function(w5028, "", 1, {}, 2))}; invoke(t76573, NM(355), SITE(47867), t76574, uint32_t(1)); }); });
if (truthy(named_39346)) {
(void)({ const Value t76575[] = {s2_39293, glue({({ const Value t76576[] = {get(c2_39298, NM(110), SITE(47868)), TX(3104), TX(3105)}; call(G.by2_4627, undefined, t76576, uint32_t(3)); }), TX(197), Value(Jround(num(way3_39313))), TX(3147), get(named_39346, NM(122), SITE(47869))}), TX(2786)}; call(G.note_4676, undefined, t76575, uint32_t(3)); });
} else {
if (truthy(({ const Value t76577[] = {s2_39293, Value(0.4)}; call(G.hit_4606, undefined, t76577, uint32_t(2)); }))) {
(void)({ const Value t76578[] = {s2_39293, ({ const Value t76579[] = {s2_39293, TX(2787), ({ Arr* t76580 = array(4); t76580->push(glue({TX(3148), ({ const Value t76581[] = {get(c2_39298, NM(110), SITE(47870))}; call(G.the_4620, undefined, t76581, uint32_t(1)); }), TX(3149), Value(Jround(num(way3_39313))), TX(3150)})); t76580->push(glue({Value(Jround(num(way3_39313))), TX(3151)})); t76580->push(glue({TX(3152), ({ const Value t76582[] = {get(c2_39298, NM(110), SITE(47871))}; call(G.The_4621, undefined, t76582, uint32_t(1)); }), TX(3153), ({ const Value t76583[] = {get(c2_39298, NM(110), SITE(47872)), TX(3154), TX(3155)}; call(G.by2_4627, undefined, t76583, uint32_t(3)); }), TX(2801)})); spread(t76580, ((dog3_39325 && !truthy(({ const Value t76584[] = {get(c2_39298, NM(110), SITE(47873))}; call(G.bikey_4624, undefined, t76584, uint32_t(1)); }))) ? listed({TX(3156), TX(3157)}) : Value(array()))); Value{t76580}; })}; call(G.say2_4608, undefined, t76579, uint32_t(3)); })}; call(G.note_4676, undefined, t76578, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t76586 = (((!short2_39306 && !truthy(broke_39320)) && !truthy(get(s2_39293, NM(769), SITE(47874)))) && less(get(trip3_39295, NM(2068), SITE(47875)), Value(1.0), 1)); !t76586 ? Value(t76586) : ({ const Value t76585[] = {s2_39293, Value(0.5)}; call(G.hit_4606, undefined, t76585, uint32_t(2)); }); }))) {
(void)f5008(s2_39293, c2_39298);
}
if ((((short2_39306 && !truthy(broke_39320)) && !truthy(bill_39315)) && !truthy(j_39296))) {
return undefined;
}
(void)({ const Value t76604 = made(SHAPE(775), {Value(1.0), get(c2_39298, NM(110), SITE(47876)), (truthy(({ const Value t76588 = j_39296; !truthy(t76588) ? t76588 : Value(!truthy(({ const Value t76587 = done2_39305; !truthy(t76587) ? t76587 : Value(!truthy(broke_39320)); }))); })) ? TX(3158) : (theirs_39297 ? TX(3159) : (there2_39304 ? TX(3160) : TX(3161)))), ({ const Value t76589[] = {get(s2_39293, NM(2046), SITE(47877))}; call(G.added_4677, undefined, t76589, uint32_t(1)); }), ({ const Value t76590[] = {Value(far7_39299)}; call(G.r2_4596, undefined, t76590, uint32_t(1)); }), Value(Jround(num(way3_39313))), (truthy(({ const Value t76592 = j_39296; !truthy(t76592) ? t76592 : Value(!truthy(({ const Value t76591 = done2_39305; !truthy(t76591) ? t76591 : Value(!truthy(broke_39320)); }))); })) ? get(j_39296, NM(2059), SITE(47878)) : Value(0.0)), did_39300, feel0_39307, (theirs_39297 ? null : get(c2_39298, NM(1972), SITE(47879))), news_39323, lines4_39321, deed_39324, ({ const Value t76593 = get(c2_39298, NM(1932), SITE(47880)); truthy(t76593) ? t76593 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_39309 - f4983(c2_39298))))), Value((({ Value t76596 = ({ const Value t76594[] = {c2_39298}; call(G.feelAt_4731, undefined, t76594, uint32_t(1)); }); less(t76596, ({ const Value t76595[] = {made(SHAPE(776), {feel0_39307})}; call(G.feelAt_4731, undefined, t76595, uint32_t(1)); }), 1); }) && !theirs_39297)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t76598; t76598 = ({ const Value t76603 = ({ Value t76602 = G.SITS2_4779; element(t76602, ({ Value t76600; t76600 = ({ const Value t76601 = get(s2_39293, NM(769), SITE(47881)); if (t76601.none()) goto L76599; get(t76601, NM(135), SITE(47882)); }); L76599: t76600; })); }); if (t76603.none()) goto L76597; get(t76603, NM(412), SITE(47883)); }); L76597: t76598; }), Value(1.0)))}); set(s2_39293, NM(1993), t76604, SITE(47884)); t76604; });
return undefined;
}
// enter 154600
Value f5089(Value s2_39553, Value key7_39554, Value ref_39555, double cover3_39556) { Globals& G = *now_; 
(void)({ const Value t77255[] = {s2_39553}; call(G.free2_4787, undefined, t77255, uint32_t(1)); });
Value m3_39557 = f5084(s2_39553, key7_39554, ref_39555);
(void)({ const Value t77256[] = {Value(!truthy(get(m3_39557, NM(854), SITE(48460)))), get(m3_39557, NM(854), SITE(48461))}; call(G.need2_4786, undefined, t77256, uint32_t(2)); });
Value q2_39558 = get(m3_39557, NM(554), SITE(48462));
(void)({ const Value t77257[] = {({ const bool t77258 = !truthy(get(m3_39557, NM(2096), SITE(48463))); t77258 ? Value(t77258) : Value(cover3_39556); }), TX(3311)}; call(G.need2_4786, undefined, t77257, uint32_t(2)); });
if (truthy(({ const double t77262 = cover3_39556; !truthy(t77262) ? Value(t77262) : ({ Value t77260; t77260 = ({ const Value t77261 = get(m3_39557, NM(930), SITE(48464)); if (t77261.none()) goto L77259; get(t77261, NM(1928), SITE(48465)); }); L77259: t77260; }); }))) {
(void)({ const Value t77263[] = {TX(3312)}; call(G.stop_4785, undefined, t77263, uint32_t(1)); });
}
if (truthy(({ const Value t77265 = ({ const double t77264 = cover3_39556; !truthy(t77264) ? Value(t77264) : get(m3_39557, NM(930), SITE(48466)); }); !truthy(t77265) ? t77265 : Value(!truthy(get(get(m3_39557, NM(930), SITE(48467)), NM(1951), SITE(48468)))); }))) {
{
(void)({ const Value t77266[] = {Value(({ Value t77268 = get(s2_39553, NM(2029), SITE(48469)); less(t77268, ({ const Value t77267[] = {s2_39553}; call(G.stamp2_4713, undefined, t77267, uint32_t(1)); }), 2); })), TX(3313)}; call(G.need2_4786, undefined, t77266, uint32_t(2)); });
(void)({ const Value t77269[] = {s2_39553, ({ Value t77271 = get(m3_39557, NM(2095), SITE(48470)); add(t77271, ({ const Value t77270[] = {s2_39553, get(m3_39557, NM(930), SITE(48471))}; call(G.premiumOf_4811, undefined, t77270, uint32_t(2)); })); })}; call(G.cash_4789, undefined, t77269, uint32_t(2)); });
}
}
if (truthy(get(q2_39558, NM(910), SITE(48472)))) {
(void)({ const Value t77272[] = {Value(less(get(s2_39553, NM(64), SITE(48473)), Value(50.0), 3)), TX(3314)}; call(G.need2_4786, undefined, t77272, uint32_t(2)); });
}
if (equal(get(q2_39558, NM(263), SITE(48474)), TX(2962))) {
{
(void)({ const Value t77273[] = {s2_39553}; call(G.evening_4788, undefined, t77273, uint32_t(1)); });
(void)({ const bool t77274 = true; set(s2_39553, NM(2024), Value(t77274), SITE(48475)); t77274; });
}
} else {
(void)({ const bool t77275 = true; set(s2_39553, NM(2025), Value(t77275), SITE(48476)); t77275; });
}
Value e_39559 = ({ const Value t77298 = made(SHAPE(790), {key7_39554, get(q2_39558, NM(56), SITE(48477)), get(q2_39558, NM(64), SITE(48478)), get(q2_39558, NM(2057), SITE(48479)), get(q2_39558, NM(2092), SITE(48480)), (truthy(get(m3_39557, NM(1847), SITE(48481))) ? TX(3315) : ref_39555), get(q2_39558, NM(1337), SITE(48482)), Value(!!truthy(get(q2_39558, NM(2052), SITE(48483)))), Value(!!truthy(get(q2_39558, NM(857), SITE(48484)))), Value(!!truthy(get(q2_39558, NM(1737), SITE(48485)))), Value(!!truthy(get(q2_39558, NM(1324), SITE(48486)))), get(q2_39558, NM(962), SITE(48487)), Value(0.0), get(q2_39558, NM(2090), SITE(48488)), ({ const Value t77276 = get(q2_39558, NM(1449), SITE(48489)); truthy(t77276) ? t77276 : Value(0.0); }), ({ const Value t77277 = get(q2_39558, NM(2018), SITE(48490)); truthy(t77277) ? t77277 : Value(array()); }), ({ const Value t77278 = get(q2_39558, NM(2091), SITE(48491)); truthy(t77278) ? t77278 : Value(0.0); }), ({ const Value t77279 = get(q2_39558, NM(635), SITE(48492)); truthy(t77279) ? t77279 : Value(0.0); }), ({ const Value t77280 = get(q2_39558, NM(1434), SITE(48493)); truthy(t77280) ? t77280 : Value(1.0); }), ({ const Value t77284 = ({ Value t77282; t77282 = ({ const Value t77283 = get(m3_39557, NM(930), SITE(48494)); if (t77283.none()) goto L77281; get(t77283, NM(110), SITE(48495)); }); L77281: t77282; }); !t77284.none() ? t77284 : get(q2_39558, NM(910), SITE(48496)); }), ({ const Value t77285 = get(q2_39558, NM(1447), SITE(48497)); truthy(t77285) ? t77285 : TX(2); }), ({ const Value t77286 = get(q2_39558, NM(1745), SITE(48498)); truthy(t77286) ? t77286 : TX(2); }), Value((((equal(get(q2_39558, NM(1337), SITE(48499)), Value(2.0)) && !truthy(({ Value t77288; t77288 = ({ const Value t77289 = get(s2_39553, NM(1983), SITE(48500)); if (t77289.none()) goto L77287; get(t77289, NM(48), SITE(48501)); }); L77287: t77288; }))) && !truthy(({ const Value t77290[] = {q2_39558}; call(G.atHome_4703, undefined, t77290, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t77291 = get(q2_39558, NM(364), SITE(48502)); truthy(t77291) ? t77291 : TX(2); }), f5074(s2_39553, q2_39558), (truthy(get(m3_39557, NM(930), SITE(48507))) ? ({ const Value t77293 = ({ Value t77292 = get(get(s2_39553, NM(1912), SITE(48503)), NM(2006), SITE(48504)); element(t77292, get(get(m3_39557, NM(930), SITE(48505)), NM(110), SITE(48506))); }); !t77293.none() ? t77293 : Value(99.0); }) : Value(99.0)), TX(3316), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_39554, TX(3278)) || equal(get(q2_39558, NM(56), SITE(48508)), TX(3229)))), ({ const Value t77297 = ({ Value t77295; t77295 = ({ const Value t77296 = get(m3_39557, NM(1847), SITE(48509)); if (t77296.none()) goto L77294; get(t77296, NM(60), SITE(48510)); }); L77294: t77295; }); truthy(t77297) ? t77297 : Value(0.0); }), Value(0.0)}); set(s2_39553, NM(2034), t77298, SITE(48511)); t77298; });
if (truthy(get(m3_39557, NM(1847), SITE(48512)))) {
{
(void)({ const Value t77299 = get(m3_39557, NM(930), SITE(48513)); set(e_39559, NM(910), t77299, SITE(48514)); t77299; });
(void)({ const Value t77300 = get(get(m3_39557, NM(1847), SITE(48515)), NM(1756), SITE(48516)); set(e_39559, NM(957), t77300, SITE(48517)); t77300; });
(void)({ const Value t77301 = Value(array()); set(s2_39553, NM(2032), t77301, SITE(48518)); t77301; });
}
}
if (truthy(get(q2_39558, NM(910), SITE(48519)))) {
{
(void)({ const Value t77304 = ({ Obj* t77302 = object(3); copyInto(t77302, ({ const Value t77303[] = {s2_39553, made(SHAPE(763), {Value(0.0), Value(0.0)})}; call(G.lent_4821, undefined, t77303, uint32_t(2)); })); t77302->put(NM(110), get(q2_39558, NM(910), SITE(48520))); t77302->put(NM(1695), made(SHAPE(753), {TX(3027), Value(95.0)})); Value{t77302}; }); set(e_39559, NM(910), t77304, SITE(48521)); t77304; });
(void)({ const Value t77305 = TX(3315); set(e_39559, NM(2097), t77305, SITE(48522)); t77305; });
(void)({ const bool t77306 = true; set(e_39559, NM(1034), Value(t77306), SITE(48523)); t77306; });
}
}
Value car3_39560 = ({ const Value t77307[] = {s2_39553}; call(G.carOf_4810, undefined, t77307, uint32_t(1)); });
if (truthy(({ const bool t77308 = !truthy(get(e_39559, NM(60), SITE(48524))); !t77308 ? Value(t77308) : get(q2_39558, NM(2017), SITE(48525)); }))) {
(void)f4979(s2_39553, Value((-num(get(q2_39558, NM(2017), SITE(48526))))), TX(3317));
}
if (truthy(({ const Value t77310 = ({ const double t77309 = cover3_39556; !truthy(t77309) ? Value(t77309) : Value(!truthy(get(car3_39560, NM(1951), SITE(48527)))); }); !truthy(t77310) ? t77310 : Value(!truthy(get(e_39559, NM(910), SITE(48528)))); }))) {
{
Value p_39561 = ({ const Value t77311[] = {s2_39553, car3_39560}; call(G.premiumOf_4811, undefined, t77311, uint32_t(2)); });
(void)f4979(s2_39553, Value((-num(p_39561))), TX(3318));
(void)({ const Value t77312 = p_39561; set(e_39559, NM(847), t77312, SITE(48529)); t77312; });
(void)({ const Value t77314 = ({ const Value t77313[] = {s2_39553, car3_39560}; call(G.riskOf_4812, undefined, t77313, uint32_t(2)); }); set(e_39559, NM(94), t77314, SITE(48530)); t77314; });
(void)({ const Value t77316 = ({ const Value t77315[] = {Value((f4983(car3_39560) * 0.84))}; call(G.round52_4600, undefined, t77315, uint32_t(1)); }); set(e_39559, NM(2103), t77316, SITE(48531)); t77316; });
}
}
if (!truthy(get(e_39559, NM(910), SITE(48532)))) {
{
Value went_39562 = ({ const Value t77317[] = {s2_39553, q2_39558, car3_39560}; call(G.isThere_4818, undefined, t77317, uint32_t(3)); });
if (truthy(({ const Value t77318 = get(q2_39558, NM(2094), SITE(48533)); !truthy(t77318) ? t77318 : Value(!truthy(went_39562)); }))) {
(void)f4979(s2_39553, Value((-num(get(q2_39558, NM(2094), SITE(48534))))), TX(3306));
}
if (!truthy(went_39562)) {
(void)f4979(s2_39553, Value((-num(({ const Value t77319[] = {q2_39558, car3_39560}; call(G.tripFuel_4819, undefined, t77319, uint32_t(2)); })))), TX(40));
}
}
}
if (truthy(get(q2_39558, NM(2052), SITE(48535)))) {
{
(void)({ const Value t77324 = ({ const Value t77320[] = {({ Value t77323 = ({ const Value t77321[] = {car3_39560, get(q2_39558, NM(1337), SITE(48536)), get(e_39559, NM(364), SITE(48537))}; call(G.expected_4707, undefined, t77321, uint32_t(3)); }); add(t77323, Value((less(lengthOf(({ const Value t77322[] = {car3_39560, get(q2_39558, NM(1337), SITE(48538)), get(e_39559, NM(364), SITE(48539))}; call(G.lastRuns_4706, undefined, t77322, uint32_t(3)); }), SITE(48540)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4596, undefined, t77320, uint32_t(1)); }); set(e_39559, NM(2053), t77324, SITE(48541)); t77324; });
if (truthy(get(q2_39558, NM(1054), SITE(48542)))) {
(void)({ const Value t77326 = ({ const Value t77325[] = {get(e_39559, NM(2053), SITE(48543)), get(q2_39558, NM(1054), SITE(48544)), get(q2_39558, NM(624), SITE(48545))}; call(G.clamp29_4595, undefined, t77325, uint32_t(3)); }); set(e_39559, NM(2053), t77326, SITE(48546)); t77326; });
}
}
}
if (equal(get(q2_39558, NM(56), SITE(48547)), TX(528))) {
{
(void)({ const Value t77331 = ({ const Value t77327[] = {s2_39553, ({ Arr* t77328 = array(2); t77328->push(TX(2880)); spread(t77328, ({ const Value t77329 = f4992(s2_39553, get(q2_39558, NM(2057), SITE(48548))); ({ const Value t77330[] = {Value(0.0), Value(15.0)}; invoke(t77329, NM(211), SITE(48549), t77330, uint32_t(2)); }); })); Value{t77328}; })}; call(G.shuffle_4607, undefined, t77327, uint32_t(2)); }); set(e_39559, NM(2100), t77331, SITE(48550)); t77331; });
for (Walk t77332(({ const Value t77333 = global(NM(50), SITE(48551)); ({ const Value t77334[] = {G.CLASSES_4646}; invoke(t77333, NM(442), SITE(48552), t77334, uint32_t(1)); }); })); t77332.next();) { Value c2_39563 = t77332.now();
if (!equal(c2_39563, get(q2_39558, NM(2057), SITE(48553)))) {
(void)({ Value t77336 = add(TX(3319), c2_39563); ({ const Value t77335 = f4998(s2_39553, c2_39563); put(e_39559, t77336, t77335); t77335; }); });
}
}
for (Walk t77337(get(e_39559, NM(2100), SITE(48554))); t77337.next();) { Value id_39564 = t77337.now();
(void)({ const Value t77338[] = {s2_39553, get(q2_39558, NM(2057), SITE(48555)), id_39564, Value(16.0)}; call(G.score_4721, undefined, t77338, uint32_t(4)); });
}
}
}
if (equal(get(q2_39558, NM(56), SITE(48556)), TX(3256))) {
{
Value l_39565 = ({ const Value t77351 = ({ const Value t77339[] = {s2_39553, ({ const Value t77349 = ({ Arr* t77340 = array(1); spread(t77340, ({ const Value t77341[] = {({ Arr* t77342 = array(3); spread(t77342, ({ const Value t77343 = global(NM(50), SITE(48557)); ({ const Value t77344[] = {G.RIVALS_4663}; invoke(t77343, NM(442), SITE(48558), t77344, uint32_t(1)); }); })); spread(t77342, ({ const Value t77345 = get(get(s2_39553, NM(1944), SITE(48559)), NM(2104), SITE(48560)); ({ const Value t77346[] = {Value(function(w5090, "", 1, {}, 2))}; invoke(t77345, NM(16), SITE(48561), t77346, uint32_t(1)); }); })); spread(t77342, ({ const Value t77347 = get(get(s2_39553, NM(1944), SITE(48562)), NM(1737), SITE(48563)); ({ const Value t77348[] = {Value(function(w5091, "", 1, {}, 2))}; invoke(t77347, NM(16), SITE(48564), t77348, uint32_t(1)); }); })); Value{t77342}; })}; construct(global(NM(454), SITE(48565)), t77341, uint32_t(1)); })); Value{t77340}; }); ({ const Value t77350[] = {Value(function(w5092, "", 1, {s2_39553}, 2))}; invoke(t77349, NM(52), SITE(48566), t77350, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77339, uint32_t(2)); }); ({ const Value t77352[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_39558, NM(962), SITE(48567)))) - 1.0))}; invoke(t77351, NM(211), SITE(48568), t77352, uint32_t(2)); }); });
while (({ Value t77353 = lengthOf(l_39565, SITE(48569)); less(t77353, Value((Jpow(2.0, num(get(q2_39558, NM(962), SITE(48570)))) - 1.0)), 0); })) {
{
Value n3_39569 = glue({({ const Value t77354[] = {s2_39553, G.FIRST4_4666}; call(G.pick4_4604, undefined, t77354, uint32_t(2)); }), TX(197), ({ const Value t77355[] = {s2_39553, G.LAST_4667}; call(G.pick4_4604, undefined, t77355, uint32_t(2)); })});
if (truthy(({ const Value t77356 = l_39565; ({ const Value t77357[] = {n3_39569}; invoke(t77356, NM(277), SITE(48571), t77357, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t77358 = l_39565; ({ const Value t77359[] = {n3_39569}; invoke(t77358, NM(2), SITE(48572), t77359, uint32_t(1)); }); });
(void)({ Value t77370 = ({ const Value t77368 = e_39559; Value t77367 = get(t77368, NM(1399), SITE(48576)); if (!truthy(t77367)) { t77367 = Value(object()); set(t77368, NM(1399), t77367, SITE(48577)); } t77367; }); ({ const Value t77369 = made(SHAPE(791), {n3_39569, ({ const Value t77360[] = {s2_39553, ({ const Value t77361 = get(G.LOCALCARS_4668, NM(2104), SITE(48573)); ({ const Value t77362[] = {get(G.LOCALCARS_4668, NM(1737), SITE(48574))}; invoke(t77361, NM(386), SITE(48575), t77362, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t77360, uint32_t(2)); }), ({ const Value t77363[] = {({ const Value t77364[] = {s2_39553, Value(0.05), Value(0.1)}; call(G.between5_4605, undefined, t77364, uint32_t(3)); })}; call(G.r3_4597, undefined, t77363, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t77365[] = {({ const Value t77366[] = {s2_39553, Value(0.99), Value(1.03)}; call(G.between5_4605, undefined, t77366, uint32_t(3)); })}; call(G.r3_4597, undefined, t77365, uint32_t(1)); }), Value(0.01)}); put(t77370, n3_39569, t77369); t77369; }); });
}
}
(void)({ const Value t77373 = ({ const Value t77371[] = {s2_39553, ({ Arr* t77372 = array(2); t77372->push(TX(2880)); spread(t77372, l_39565); Value{t77372}; })}; call(G.shuffle_4607, undefined, t77371, uint32_t(2)); }); set(e_39559, NM(2100), t77373, SITE(48578)); t77373; });
}
}
if (equal(get(q2_39558, NM(193), SITE(48579)), TX(3227))) {
(void)({ const Value t77380 = ({ Arr* t77374 = array(2); t77374->push(TX(2880)); spread(t77374, ({ const Value t77378 = ({ const Value t77376 = ({ const Value t77375[] = {s2_39553, get(get(s2_39553, NM(1944), SITE(48580)), NM(2105), SITE(48581))}; call(G.shuffle_4607, undefined, t77375, uint32_t(2)); }); ({ const Value t77377[] = {Value(0.0), Value(3.0)}; invoke(t77376, NM(211), SITE(48582), t77377, uint32_t(2)); }); }); ({ const Value t77379[] = {Value(function(w5093, "", 1, {}, 2))}; invoke(t77378, NM(16), SITE(48583), t77379, uint32_t(1)); }); })); Value{t77374}; }); set(e_39559, NM(2100), t77380, SITE(48584)); t77380; });
} else {
if (equal(get(q2_39558, NM(56), SITE(48585)), TX(3026))) {
{
bool low__39571 = equal(get(q2_39558, NM(1745), SITE(48586)), TX(192)); Value c2_39572 = ({ const Value t77381[] = {s2_39553}; call(G.classFor_4775, undefined, t77381, uint32_t(1)); }); Value l_39573 = ({ const Value t77387 = ({ const Value t77382[] = {s2_39553, ({ const Value t77385 = ({ const Value t77383 = global(NM(50), SITE(48587)); ({ const Value t77384[] = {G.RIVALS_4663}; invoke(t77383, NM(442), SITE(48588), t77384, uint32_t(1)); }); }); ({ const Value t77386[] = {Value(function(w5094, "", 1, {s2_39553, Value(low__39571)}, 2))}; invoke(t77385, NM(52), SITE(48589), t77386, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77382, uint32_t(2)); }); ({ const Value t77388[] = {Value(0.0), Value(4.0)}; invoke(t77387, NM(211), SITE(48590), t77388, uint32_t(2)); }); }); Value far7_39574 = (low__39571 ? ({ const Value t77390 = ({ Arr* t77389 = array(3); spread(t77389, element(get(s2_39553, NM(1944), SITE(48591)), c2_39572)); spread(t77389, get(get(s2_39553, NM(1944), SITE(48592)), NM(2105), SITE(48593))); spread(t77389, get(get(s2_39553, NM(1944), SITE(48594)), NM(1737), SITE(48595))); Value{t77389}; }); ({ const Value t77391[] = {Value(function(w5095, "", 3, {}, 2))}; invoke(t77390, NM(52), SITE(48596), t77391, uint32_t(1)); }); }) : element(get(s2_39553, NM(1944), SITE(48597)), c2_39572));
(void)({ const Value t77399 = ({ const Value t77392[] = {s2_39553, ({ const Value t77397 = ({ Arr* t77393 = array(3); t77393->push(TX(2880)); spread(t77393, l_39573); spread(t77393, ({ const Value t77395 = ({ const Value t77394[] = {s2_39553, far7_39574}; call(G.shuffle_4607, undefined, t77394, uint32_t(2)); }); ({ const Value t77396[] = {Value(function(w5096, "", 1, {}, 2))}; invoke(t77395, NM(16), SITE(48598), t77396, uint32_t(1)); }); })); Value{t77393}; }); ({ const Value t77398[] = {Value(0.0), Value(8.0)}; invoke(t77397, NM(211), SITE(48599), t77398, uint32_t(2)); }); })}; call(G.shuffle_4607, undefined, t77392, uint32_t(2)); }); set(e_39559, NM(2100), t77399, SITE(48600)); t77399; });
}
}
}
if (equal(get(q2_39558, NM(56), SITE(48601)), TX(3165))) {
{
Value l_39580 = ({ const Value t77405 = ({ const Value t77400[] = {s2_39553, ({ const Value t77403 = ({ const Value t77401 = global(NM(50), SITE(48602)); ({ const Value t77402[] = {G.RIVALS_4663}; invoke(t77401, NM(442), SITE(48603), t77402, uint32_t(1)); }); }); ({ const Value t77404[] = {Value(function(w5097, "", 1, {q2_39558, s2_39553}, 2))}; invoke(t77403, NM(52), SITE(48604), t77404, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77400, uint32_t(2)); }); ({ const Value t77406[] = {Value(0.0), Value(4.0)}; invoke(t77405, NM(211), SITE(48605), t77406, uint32_t(2)); }); }); Value names6_39581 = ({ const Value t77408 = ({ const Value t77407[] = {s2_39553, get(get(s2_39553, NM(1944), SITE(48606)), NM(1737), SITE(48607))}; call(G.shuffle_4607, undefined, t77407, uint32_t(2)); }); ({ const Value t77409[] = {Value(function(w5098, "", 1, {}, 2))}; invoke(t77408, NM(16), SITE(48608), t77409, uint32_t(1)); }); });
(void)({ const Value t77411 = ({ Arr* t77410 = array(2); t77410->push(TX(2880)); spread(t77410, l_39580); Value{t77410}; }); set(e_39559, NM(2100), t77411, SITE(48609)); t77411; });
while (less(lengthOf(get(e_39559, NM(2100), SITE(48610)), SITE(48611)), Value(8.0), 0)) {
{
Value n3_39584 = element(names6_39581, lengthOf(get(e_39559, NM(2100), SITE(48612)), SITE(48613)));
(void)({ const Value t77412 = get(e_39559, NM(2100), SITE(48614)); ({ const Value t77413[] = {n3_39584}; invoke(t77412, NM(2), SITE(48615), t77413, uint32_t(1)); }); });
(void)({ Value t77423 = ({ const Value t77421 = e_39559; Value t77420 = get(t77421, NM(2106), SITE(48619)); if (!truthy(t77420)) { t77420 = Value(object()); set(t77421, NM(2106), t77420, SITE(48620)); } t77420; }); ({ const Value t77422 = (equal(get(q2_39558, NM(2092), SITE(48618)), TX(3250)) ? ({ const Value t77414[] = {s2_39553, car3_39560}; call(G.otherBuilder_4822, undefined, t77414, uint32_t(2)); }) : made(SHAPE(792), {({ const Value t77415[] = {s2_39553, ({ const Value t77416 = get(q2_39558, NM(1391), SITE(48616)); ({ const Value t77417[] = {Value(function(w5099, "", 1, {q2_39558}, 2))}; invoke(t77416, NM(52), SITE(48617), t77417, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t77415, uint32_t(2)); }), ({ const Value t77418[] = {({ const Value t77419[] = {s2_39553, Value(0.97), Value(1.03)}; call(G.between5_4605, undefined, t77419, uint32_t(3)); })}; call(G.r3_4597, undefined, t77418, uint32_t(1)); })})); put(t77423, n3_39584, t77422); t77422; }); });
}
}
(void)({ const Value t77425 = ({ const Value t77424[] = {s2_39553, get(e_39559, NM(2100), SITE(48621))}; call(G.shuffle_4607, undefined, t77424, uint32_t(2)); }); set(e_39559, NM(2100), t77425, SITE(48622)); t77425; });
}
}
if (equal(get(q2_39558, NM(56), SITE(48623)), TX(3229))) {
{
(void)({ const Value t77427 = ({ Obj* t77426 = object(1); copyInto(t77426, get(q2_39558, NM(236), SITE(48624))); Value{t77426}; }); set(e_39559, NM(236), t77427, SITE(48625)); t77427; });
(void)({ const Value t77428 = get(get(q2_39558, NM(236), SITE(48626)), NM(1756), SITE(48627)); set(e_39559, NM(2099), t77428, SITE(48628)); t77428; });
(void)({ const Value t77429 = get(get(q2_39558, NM(236), SITE(48629)), NM(932), SITE(48630)); set(e_39559, NM(926), t77429, SITE(48631)); t77429; });
(void)({ const Value t77432 = ({ const Value t77430 = get(s2_39553, NM(1934), SITE(48632)); ({ const Value t77431[] = {Value(function(w5100, "", 1, {q2_39558}, 2))}; invoke(t77430, NM(52), SITE(48633), t77431, uint32_t(1)); }); }); set(s2_39553, NM(1934), t77432, SITE(48634)); t77432; });
(void)({ const Value t77433 = listed({TX(2880), get(e_39559, NM(2099), SITE(48635))}); set(e_39559, NM(2100), t77433, SITE(48636)); t77433; });
}
}
if (equal(get(q2_39558, NM(56), SITE(48637)), TX(3172))) {
{
(void)({ const Value t77436 = listed({TX(2880), add(TX(3320), ({ const Value t77434[] = {({ const Value t77435[] = {get(q2_39558, NM(910), SITE(48638))}; call(G.foeOf_4815, undefined, t77435, uint32_t(1)); })}; call(G.carName_4616, undefined, t77434, uint32_t(1)); }))}); set(e_39559, NM(2100), t77436, SITE(48639)); t77436; });
(void)({ const Value t77438 = ({ const Value t77437[] = {get(q2_39558, NM(910), SITE(48640))}; call(G.foeOf_4815, undefined, t77437, uint32_t(1)); }); set(e_39559, NM(2107), t77438, SITE(48641)); t77438; });
}
}
if (equal(get(q2_39558, NM(56), SITE(48642)), TX(3226))) {
{
(void)({ const Value t77440 = ({ const Value t77439[] = {s2_39553, get(car3_39560, NM(110), SITE(48643)), get(q2_39558, NM(1337), SITE(48644))}; call(G.markOf_4848, undefined, t77439, uint32_t(3)); }); set(e_39559, NM(757), t77440, SITE(48645)); t77440; });
}
}
if (truthy(({ const Value t77441 = listed({TX(528), TX(3165), TX(3256), TX(3026)}); ({ const Value t77442[] = {get(q2_39558, NM(56), SITE(48646))}; invoke(t77441, NM(277), SITE(48647), t77442, uint32_t(1)); }); }))) {
(void)({ const Value t77443[] = {s2_39553, Value((less(get(s2_39553, NM(64), SITE(48648)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4680, undefined, t77443, uint32_t(2)); });
}
if (truthy(get(q2_39558, NM(962), SITE(48649)))) {
(void)f5101(s2_39553);
}
return undefined;
}
// function 157076
Value w5300(const Call& c) { (void)c;     Value p2_40297 = c[0]; 
(void)({ const Value t79875 = p2_40297; ({ const Value t79876[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1556), Value(0.8), Value(0.008)}; invoke(t79875, NM(126), SITE(50871), t79876, uint32_t(7)); }); });
(void)({ const Value t79877 = p2_40297; ({ const Value t79878[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1549), Value(0.5), Value(0.005)}; invoke(t79877, NM(126), SITE(50872), t79878, uint32_t(7)); }); });
return undefined;
}
// M7 157112
Value f5302(Value q2_40313, double left_40302) { 
return add(Value(left_40302), q2_40313);
}
// function 157993
Value w5390(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40624 = c[0]; 
return ({ const Value t80604[] = {p2_40624, made(SHAPE(862), {get(s2_40523, NM(1812), SITE(51284))})}; call(G.under8_4971, undefined, t80604, uint32_t(2)); });
}
// function 159450
Value w5483(const Call& c) { (void)c;   const Value w_40964 = c.fn->held_()[0]; const Value k_40961 = c.fn->held_()[1]; const double top2_40970 = num(c.fn->held_()[2]); const Value X_40962 = c.fn->held_()[3]; const Value P14_40958 = c.fn->held_()[4];  Value p2_40984 = c[0]; 
double L3_40985 = (num(w_40964) / num(k_40961)); double up6_40986 = (top2_40970 / num(k_40961));
{ double y_40987 = 0.2;
for (; (y_40987 < up6_40986); (void)(y_40987 = (y_40987 + 0.16))) {
(void)({ const Value t81724 = p2_40984; ({ const Value t81725[] = {listed({listed({Value(0.0), Value(y_40987)}), listed({Value(L3_40985), Value(y_40987)})}), TX(4212), Value(0.012)}; invoke(t81724, NM(183), SITE(51873), t81725, uint32_t(3)); }); });
} }
{ double a2_40988 = (Jmod((num(({ const Value t81727[] = {get(P14_40958, NM(128), SITE(51874))}; call(X_40962, undefined, t81727, uint32_t(1)); })) / num(k_40961)), 1.2) - 1.2);
for (; (a2_40988 < L3_40985); (void)(a2_40988 = (a2_40988 + 1.2))) {
{
(void)({ const Value t81728 = p2_40984; ({ const Value t81729[] = {Value(a2_40988), Value(0.1), Value(0.07), Value(up6_40986), TX(4213), Value(0.0)}; invoke(t81728, NM(126), SITE(51875), t81729, uint32_t(6)); }); });
(void)({ const Value t81730 = p2_40984; ({ const Value t81731[] = {listed({listed({Value((a2_40988 + 0.07)), Value((0.1 + (up6_40986 * 0.55)))}), listed({Value((a2_40988 + 0.6)), Value(0.1)})}), TX(4213), Value(0.05)}; invoke(t81730, NM(183), SITE(51876), t81731, uint32_t(3)); }); });
}
} }
{ double n3_40989 = 0.0;
for (; (n3_40989 < 5.0); (n3_40989 = (n3_40989 + 1.0))) {
(void)({ const Value t81733 = p2_40984; ({ const Value t81734[] = {Value(Jmod(((n3_40989 * 1.73) + 0.4), L3_40985)), Value((up6_40986 * (0.35 + (0.13 * Jmod(n3_40989, 4.0))))), Value(0.05), Value(0.012), TX(4214), Value(0.0)}; invoke(t81733, NM(126), SITE(51877), t81734, uint32_t(6)); }); });
} }
return undefined;
}
// function 159644
Value w5516(const Call& c) { Globals& G = *now_; (void)c;   const double L3_41045 = num(c.fn->held_()[0]);  Value p3_41047 = c[0]; 
return ({ const Value t81956[] = {p3_41047, Value(L3_41045)}; call(G.spanner_1527, undefined, t81956, uint32_t(2)); });
}
// function 159714
Value w5535(const Call& c) { (void)c;     Value p2_41076 = c[0]; 
return ({ const Value t82049 = p2_41076; ({ const Value t82050[] = {Value(0.0), Value(0.0), Value(function(w5536, "", 1, {}, 2))}; invoke(t82049, NM(431), SITE(52033), t82050, uint32_t(3)); }); });
}
// function 160774
Value w5596(const Call& c) { (void)c;   const Value u_41238 = c.fn->held_()[0]; const Value t_41237 = c.fn->held_()[1];  Value p2_41244 = c[0]; 
return f5562(p2_41244, Value(0.42), Value(0.96), u_41238, 0.84, 0.75, t_41237);
}
// view 161367
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41744 = c.fn->held_()[0]; const double B12_41747 = num(c.fn->held_()[1]);  Value t_41763 = c[0]; 
return listed({({ Value t83405 = get(G16_41744, NM(128), SITE(52918)); add(t83405, Value((less(t_41763, Value(B12_41747), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t83407 = ({ const Value t83406[] = {G16_41744}; call(G.close2_5130, undefined, t83406, uint32_t(1)); }); (num(t83407) * (less(t_41763, Value(B12_41747), 0) ? 1.0 : 0.88)); }))});
}
// function 161602
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41933 = c.fn->held_()[0];  Value p2_41946 = c[0]; 
(void)({ const Value t83796 = p2_41946; ({ const Value t83797[] = {Value((-0.5)), Value(0.0), G.creeper_1508}; invoke(t83796, NM(431), SITE(53117), t83797, uint32_t(3)); }); });
(void)({ const Value t83798 = p2_41946; ({ const Value t83799[] = {Value(0.0), Value(0.1), Value(function(w5792, "", 1, {G16_41933}, 2)), Value(0.0), Value(0.72)}; invoke(t83798, NM(431), SITE(53118), t83799, uint32_t(5)); }); });
return undefined;
}
// function 172702
Value w6029(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_42905 = c.fn->held_()[0]; Box* ran2_42906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_42907 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at14_42908 = (num(({ const Value t85754 = global(NM(1028), SITE(54669)); invoke(t85754, NM(939), SITE(54670), nullptr, uint32_t(0)); })) - num(t0_42905)); Value t_42909 = get(G.host3_5560, NM(939), SITE(54671));
if (!equal(get(G.S36_5579, NM(322), SITE(54672)), TX(192))) {
return f6027(undefined);
}
if (truthy(ran2_42906->v)) {
{
double q2_42910 = ({ Value t85756 = ({ const Value t85755 = global(NM(1028), SITE(54673)); invoke(t85755, NM(939), SITE(54674), nullptr, uint32_t(0)); }); (num(t85756) - num(ran2_42906->v)); });
(void)({ const Value t85757 = G.host3_5560; ({ const Value t85758[] = {TX(4748), made(SHAPE(1058), {Value((((q2_42910 > 1100.0) && (q2_42910 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t85757, NM(2317), SITE(54675), t85758, uint32_t(2)); }); });
if ((q2_42910 > 4200.0)) {
(void)f6027(Value(true));
}
return undefined;
}
}
if (((at14_42908 > 400.0) && !truthy(key7_42907->v))) {
{
(void)(key7_42907->v = Value(true));
(void)({ const Value t85759 = G.host3_5560; ({ const Value t85760[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t85759, NM(2317), SITE(54676), t85760, uint32_t(2)); }); });
}
}
if (((at14_42908 > 700.0) && less(get(t_42909, NM(2321), SITE(54677)), Value(0.0), 1))) {
{
(void)(ran2_42906->v = ({ const Value t85761 = global(NM(1028), SITE(54678)); invoke(t85761, NM(939), SITE(54679), nullptr, uint32_t(0)); }));
(void)({ const Value t85762 = G.host3_5560; ({ const Value t85763[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85762, NM(2317), SITE(54680), t85763, uint32_t(2)); }); });
}
} else {
if (((at14_42908 > 9000.0) || ((at14_42908 > 700.0) && less(get(t_42909, NM(1839), SITE(54681)), Value(0.0), 2)))) {
(void)f6027(Value(true));
}
}
return undefined;
}
// slip2 173067
Value f6037(Value t_42950) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(54829)))) {
return ({ const Value t85908 = G.runs4_5831; ({ const Value t85909[] = {({ const Value t85910[] = {TX(4762)}; call(G.__5552, undefined, t85910, uint32_t(1)); }), t_42950}; invoke(t85908, NM(1993), SITE(54830), t85909, uint32_t(2)); }); });
}
Value r_42951 = get(G.S36_5579, NM(336), SITE(54831)); Value c2_42952 = ({ Value t85911 = G.cars5_5557; element(t85911, get(G.S36_5579, NM(110), SITE(54832))); }); Value b_42953 = ({ const Value t85912[] = {get(G.S36_5579, NM(110), SITE(54833))}; call(G.best_5608, undefined, t85912, uint32_t(1)); }); bool foul_42954 = less(get(t_42950, NM(1753), SITE(54834)), Value(0.0), 1); Value mine5_42955 = (!looseEqual(get(r_42951, NM(2051), SITE(54837)), null) ? ({ Value t85913 = get(t_42950, NM(1470), SITE(54835)); add(t85913, get(r_42951, NM(2051), SITE(54836))); }) : null); Value rv_42956 = call(G.rivalData_5610, undefined, nullptr, uint32_t(0)); Value theirs_42957 = ({ const Value t85914 = rv_42956; !truthy(t85914) ? t85914 : get(rv_42956, NM(467), SITE(54838)); });
(void)({ const bool t85915 = true; set(r_42951, NM(329), Value(t85915), SITE(54839)); t85915; });
bool counts_42958 = (!looseEqual(get(r_42951, NM(2051), SITE(54840)), null) && !foul_42954); bool record_42959 = ((counts_42958 && !truthy(get(r_42951, NM(488), SITE(54841)))) && (!truthy(b_42953) || ({ Value t85916 = get(r_42951, NM(2051), SITE(54842)); less(t85916, get(b_42953, NM(2051), SITE(54843)), 0); })));
if (record_42959) {
(void)({ const Value t85917 = G.strip4_5571; ({ const Value t85918[] = {Value(101.0)}; invoke(t85917, NM(2034), SITE(54844), t85918, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t85920 = ({ const Value t85919 = theirs_42957; !truthy(t85919) ? t85919 : Value(counts_42958); }); !truthy(t85920) ? t85920 : Value(less(mine5_42955, theirs_42957, 0)); }))) {
(void)({ const Value t85921 = G.strip4_5571; ({ const Value t85922[] = {Value(102.0), Value(1.0)}; invoke(t85921, NM(2034), SITE(54845), t85922, uint32_t(2)); }); });
}
}
Value title_42960 = (looseEqual(get(r_42951, NM(2051), SITE(54848)), null) ? TX(4764) : (foul_42954 ? TX(4765) : (record_42959 ? glue({({ const Value t85923[] = {get(r_42951, NM(2051), SITE(54846))}; call(G.f2_5617, undefined, t85923, uint32_t(1)); }), TX(4766)}) : ({ const Value t85924[] = {get(r_42951, NM(2051), SITE(54847))}; call(G.f2_5617, undefined, t85924, uint32_t(1)); })))); Value sub2_42961 = Value(array());
if (!looseEqual(get(r_42951, NM(1981), SITE(54849)), null)) {
(void)({ const Value t85925 = sub2_42961; ({ const Value t85926[] = {glue({TX(4767), ({ const Value t85927 = G.U_21; ({ const Value t85928[] = {get(r_42951, NM(1981), SITE(54850))}; invoke(t85927, NM(167), SITE(54851), t85928, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(54852)), TX(2801)})}; invoke(t85925, NM(2), SITE(54853), t85926, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_42951, NM(12), SITE(54854)), null) && !looseEqual(get(r_42951, NM(2051), SITE(54855)), null))) {
(void)({ const Value t85929 = sub2_42961; ({ const Value t85930[] = {glue({TX(4768), ({ const Value t85931 = G.U_21; ({ const Value t85932[] = {TX(2440), get(r_42951, NM(12), SITE(54856))}; invoke(t85931, NM(77), SITE(54857), t85932, uint32_t(2)); }); }), TX(4769)})}; invoke(t85929, NM(2), SITE(54858), t85930, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t85933 = theirs_42957; !truthy(t85933) ? t85933 : Value(counts_42958); }))) {
(void)({ const Value t85934 = sub2_42961; ({ const Value t85935[] = {(less(mine5_42955, theirs_42957, 0) ? glue({TX(4770), (equal(get(rv_42956, NM(64), SITE(54859)), TX(4751)) ? TX(4771) : TX(4772)), TX(3546), ({ const Value t85936[] = {Value((num(theirs_42957) - num(mine5_42955)))}; call(G.f2_5617, undefined, t85936, uint32_t(1)); }), TX(3249)}) : glue({(equal(get(rv_42956, NM(64), SITE(54860)), TX(4751)) ? TX(4773) : TX(4774)), TX(4775), ({ const Value t85937[] = {Value((num(mine5_42955) - num(theirs_42957)))}; call(G.f2_5617, undefined, t85937, uint32_t(1)); }), TX(3249)}))}; invoke(t85934, NM(2), SITE(54861), t85935, uint32_t(1)); }); });
}
if (truthy(({ const Value t85938 = get(r_42951, NM(488), SITE(54862)); !truthy(t85938) ? t85938 : Value(counts_42958); }))) {
(void)({ const Value t85939 = sub2_42961; ({ const Value t85940[] = {glue({get(r_42951, NM(488), SITE(54863)), TX(4776)})}; invoke(t85939, NM(2), SITE(54864), t85940, uint32_t(1)); }); });
}
(void)({ const Value t85941 = sub2_42961; ({ Arr* t85942 = array(1); spread(t85942, ({ const Value t85945 = ({ Arr* t85943 = array(1); spread(t85943, ({ const Value t85944[] = {get(r_42951, NM(1726), SITE(54865))}; construct(global(NM(454), SITE(54866)), t85944, uint32_t(1)); })); Value{t85943}; }); ({ const Value t85946[] = {Value(function(w6038, "", 1, {}, 2))}; invoke(t85945, NM(16), SITE(54867), t85946, uint32_t(1)); }); })); const Value t85942r = invoke(t85941, NM(2), SITE(54868), t85942->a, uint32_t(t85942->n)); keep(t85942); t85942r; }); });
bool broken_42962 = ((less(get(t_42950, NM(1839), SITE(54869)), Value(99.0), 0) || less(get(t_42950, NM(1846), SITE(54870)), Value(99.0), 0)) || less(get(t_42950, NM(2070), SITE(54871)), Value(0.0), 1)); bool finished_42963 = (less(get(t_42950, NM(1839), SITE(54872)), Value(0.0), 2) || less(get(t_42950, NM(1846), SITE(54873)), Value(0.0), 2));
Value old3_42964 = ({ const Value t85950 = ({ Value t85948; t85948 = ({ const Value t85949 = b_42953; if (t85949.none()) goto L85947; get(t85949, NM(2339), SITE(54874)); }); L85947: t85948; }); truthy(t85950) ? t85950 : Value(array()); }); Value rows3_42965 = ({ const Value t85955 = ({ const Value t85953 = ({ const Value t85951 = G.SPLITS_26; ({ const Value t85952[] = {Value(function(w6039, "", 1, {}, 2))}; invoke(t85951, NM(52), SITE(54875), t85952, uint32_t(1)); }); }); ({ const Value t85954[] = {Value(function(w6040, "", 2, {r_42951, old3_42964}, 2))}; invoke(t85953, NM(16), SITE(54876), t85954, uint32_t(1)); }); }); ({ const Value t85956[] = {TX(2)}; invoke(t85955, NM(17), SITE(54877), t85956, uint32_t(1)); }); });
(void)f6030(t_42950);
Value el2_42966 = ({ const Value t85957[] = {TX(4762)}; call(G.__5552, undefined, t85957, uint32_t(1)); });
(void)({ const Value t85968 = glue({TX(4777), title_42960, TX(4778), ({ const Value t85958 = sub2_42961; ({ const Value t85959[] = {TX(197)}; invoke(t85958, NM(17), SITE(54878), t85959, uint32_t(1)); }); }), TX(4779), ({ const Value t85960[] = {get(G.S36_5579, NM(422), SITE(54879)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t85960, uint32_t(2)); }), TX(4780), ({ const Value t85961[] = {get(get(G.S36_5579, NM(930), SITE(54880)), NM(64), SITE(54881))}; call(G.esc2_5789, undefined, t85961, uint32_t(1)); }), TX(4781), get(G.U_21, NM(115), SITE(54882)), TX(4782), (truthy(b_42953) ? TX(4783) : TX(2)), TX(4784), (truthy(({ const Value t85963 = lengthOf(get(r_42951, NM(2339), SITE(54884)), SITE(54885)); truthy(t85963) ? t85963 : Value(foul_42954); })) ? ({ const Value t85962[] = {get(t_42950, NM(1470), SITE(54883))}; call(G.f2_5617, undefined, t85962, uint32_t(1)); }) : TX(3421)), TX(4785), rows3_42965, TX(4786), (truthy(lengthOf(get(r_42951, NM(2023), SITE(54889)), SITE(54890))) ? glue({TX(4787), ({ const Value t85966 = ({ const Value t85964 = get(r_42951, NM(2023), SITE(54886)); ({ const Value t85965[] = {Value(function(w6041, "", 2, {}, 2))}; invoke(t85964, NM(16), SITE(54887), t85965, uint32_t(1)); }); }); ({ const Value t85967[] = {TX(2)}; invoke(t85966, NM(17), SITE(54888), t85967, uint32_t(1)); }); }), TX(2694)}) : TX(2)), TX(4788), ((broken_42962 && equal(get(get(G.S36_5579, NM(2327), SITE(54891)), NM(2328), SITE(54892)), Value(2.0))) ? glue({TX(4789), (finished_42963 ? TX(4790) : TX(2)), TX(4791)}) : TX(2)), ((finished_42963 && equal(get(get(G.S36_5579, NM(2327), SITE(54893)), NM(2328), SITE(54894)), Value(2.0))) ? TX(2) : TX(4792)), TX(2694)}); set(el2_42966, NM(2352), t85968, SITE(54895)); t85968; });
return undefined;
}
// back 1151
Value w6268(const Call& c) { (void)c;   const Value DIN3_43697 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value TOP13_43706 = c.fn->held_()[2]; const Value bodyOf3_43696 = c.fn->held_()[3]; const Value figured_43714 = c.fn->held_()[4]; const Value LEAN0_43704 = c.fn->held_()[5];  Value p_43803 = c[0]; Value S37_43804 = c[1]; Value D9_43805 = c[2]; 
Value x_43806 = get(p_43803, NM(7), SITE(57695));
(void)({ const Value t88683 = p_43803; ({ const Value t88684[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5163), TX(218), Value(1.4)}; invoke(t88683, NM(278), SITE(57696), t88684, uint32_t(5)); }); });
(void)({ const Value t88685 = p_43803; ({ const Value t88686[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t88687 = p_43803; ({ const Value t88688[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5164), TX(5165), TX(5166), TX(5167)}; invoke(t88687, NM(1062), SITE(57697), t88688, uint32_t(8)); }); })}; invoke(t88685, NM(82), SITE(57698), t88686, uint32_t(6)); }); });
(void)({ const Value t88689 = x_43806; invoke(t88689, NM(31), SITE(57699), nullptr, uint32_t(0)); });
(void)({ const Value t88690 = x_43806; invoke(t88690, NM(290), SITE(57700), nullptr, uint32_t(0)); });
{ double i_43807 = 0.0;
for (; (i_43807 < 90.0); (i_43807 = (i_43807 + 1.0))) {
(void)({ const Value t88692 = p_43803; ({ const Value t88693[] = {(truthy(Jmod(i_43807, 3.0)) ? TX(2424) : TX(1478)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_43807 * 2.05))), Value(143.0), Value(((-90.0) + (i_43807 * 2.05)))}; invoke(t88692, NM(48), SITE(57701), t88693, uint32_t(6)); }); });
} }
(void)({ const Value t88694 = x_43806; invoke(t88694, NM(38), SITE(57702), nullptr, uint32_t(0)); });
for (Walk t88695(listed({Value((-69.0)), Value(69.0)})); t88695.next();) { Value m3_43808 = t88695.now();
{
(void)({ const Value t88696 = p_43803; ({ const Value t88697[] = {m3_43808, Value(27.0), Value(68.0), TX(5168)}; invoke(t88696, NM(231), SITE(57703), t88697, uint32_t(4)); }); });
(void)({ const Value t88698 = p_43803; ({ const Value t88699[] = {m3_43808, Value(27.0), Value(66.8), Value(2.6), ({ const Value t88700 = p_43803; ({ const Value t88701[] = {m3_43808, Value(27.0), Value(67.0)}; invoke(t88700, NM(1047), SITE(57704), t88701, uint32_t(3)); }); })}; invoke(t88698, NM(47), SITE(57705), t88699, uint32_t(5)); }); });
(void)({ const Value t88702 = p_43803; ({ const Value t88703[] = {m3_43808, Value(27.0), Value(63.5), TX(1691), TX(4548)}; invoke(t88702, NM(683), SITE(57706), t88703, uint32_t(5)); }); });
}
}
(void)({ const Value t88704 = p_43803; ({ const Value t88705[] = {S37_43804, Value(61.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5169), TX(5169), TX(5170)}), TX(5171)})}; invoke(t88704, NM(2508), SITE(57707), t88705, uint32_t(3)); }); });
(void)({ const Value t88706 = p_43803; ({ const Value t88707[] = {S37_43804, get(S37_43804, NM(1097), SITE(57708)), get(S37_43804, NM(288), SITE(57709)), Value(61.6), Value(2.4), TX(5171)}; invoke(t88706, NM(901), SITE(57710), t88707, uint32_t(6)); }); });
(void)({ const Value t88708 = p_43803; ({ const Value t88709[] = {S37_43804, Value(42.0), Value(12.5), TX(5169), made(SHAPE(1112), {DIN3_43697, TX(5172)})}; invoke(t88708, NM(2509), SITE(57711), t88709, uint32_t(5)); }); });
(void)({ const Value t88710 = p_43803; ({ const Value t88711[] = {TX(5173), Value((-69.0)), Value(46.0), Value(8.0), TX(5174)}; invoke(t88710, NM(596), SITE(57712), t88711, uint32_t(5)); }); });
(void)({ const Value t88712 = p_43803; ({ const Value t88713[] = {add(TX(5175), get(S37_43804, NM(2510), SITE(57713))), Value((-69.0)), Value(12.0), Value(7.0), TX(5174)}; invoke(t88712, NM(596), SITE(57714), t88713, uint32_t(5)); }); });
(void)f6266(p_43803, 69.0, 27.0, 65.0, f6255(D9_43805, TOP13_43706, bodyOf3_43696), undefined, figured_43714, LEAN0_43704, U2_43695);
(void)({ const Value t88714 = p_43803; ({ const Value t88715[] = {get(U2_43695, NM(115), SITE(57715)), Value(69.0), Value(46.0), Value(8.0), TX(5174)}; invoke(t88714, NM(596), SITE(57716), t88715, uint32_t(5)); }); });
for (Walk t88716(({ const Value t88718 = listed({TX(5131), TX(3837), TX(5132)}); invoke(t88718, NM(51), SITE(57717), nullptr, uint32_t(0)); })); t88716.next();) { const Value t88717 = listOf(t88716.now()); Value i_43809 = element(t88717, 0.0); Value n3_43810 = element(t88717, 1.0);
{
double X_43811 = ((num(i_43809) - 1.0) * 60.0);
(void)({ const Value t88719 = p_43803; ({ const Value t88720[] = {Value(X_43811), Value((-65.0)), Value(22.0), TX(5168)}; invoke(t88719, NM(231), SITE(57718), t88720, uint32_t(4)); }); });
(void)({ const Value t88721 = p_43803; ({ const Value t88722[] = {Value(X_43811), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_43810, TX(5176), Value(1.4), TX(5169), Value(7.4), Value(0.5), (truthy(i_43809) ? TX(5171) : null)})}; invoke(t88721, NM(1133), SITE(57719), t88722, uint32_t(6)); }); });
}
}
return undefined;
}
// press 4487
Value w6535(const Call& c) { (void)c;     Value t_45536 = c[0]; Value D9_45537 = c[1]; 
return Value((equal(get(get(D9_45537, NM(930), SITE(60111)), NM(2020), SITE(60112)), TX(3028)) ? (num(({ const Value t92700 = get(t_45536, NM(16), SITE(60107)); truthy(t92700) ? t92700 : Value(0.0); })) / 1.1) : ({ Value t92702 = add(({ const Value t92701 = get(t_45536, NM(1913), SITE(60108)); truthy(t92701) ? t92701 : Value(0.0); }), Value(0.4)); (num(t92702) / ((num(get(get(D9_45537, NM(930), SITE(60109)), NM(1913), SITE(60110))) * 1.6) + 0.4)); })));
}
// live 4514
Value w6539(const Call& c) { Globals& G = *now_; (void)c;     Value p_45542 = c[0]; Value S37_45543 = c[1]; Value D9_45544 = c[2]; Value v_45545 = c[3]; 
(void)({ const Value t92715 = p_45542; ({ const Value t92716[] = {Value(0.0), Value(0.0), ({ const Value t92717 = p_45542; ({ const Value t92718[] = {S37_45543, get(v_45545, NM(0), SITE(60126))}; invoke(t92717, NM(1385), SITE(60127), t92718, uint32_t(2)); }); }), TX(5178), Value(88.0), Value(6.0), TX(5789), Value(16.0)}; invoke(t92715, NM(552), SITE(60128), t92716, uint32_t(8)); }); });
(void)({ const Value t92719 = p_45542; ({ const Value t92720[] = {Value(0.0), Value(0.0), Value(9.0), TX(5790)}; invoke(t92719, NM(231), SITE(60129), t92720, uint32_t(4)); }); });
(void)({ const Value t92721 = p_45542; ({ const Value t92722[] = {get(v_45545, NM(35), SITE(60130)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t92723 = v_45545; ({ const Value t92724[] = {TX(1568), TX(5787)}; invoke(t92723, NM(239), SITE(60131), t92724, uint32_t(2)); }); }), G.DIN_127}; invoke(t92721, NM(2507), SITE(60132), t92722, uint32_t(6)); }); });
(void)({ const Value t92725[] = {p_45542, get(v_45545, NM(899), SITE(60133)), Value(0.0), Value(72.0), Value(24.0), TX(1568), Value(54.0)}; call(G.num2_133, undefined, t92725, uint32_t(7)); });
(void)({ const Value t92726 = p_45542; ({ const Value t92727[] = {get(v_45545, NM(2516), SITE(60134)), Value(0.0), Value(90.0), Value(8.0), TX(5788)}; invoke(t92726, NM(37), SITE(60135), t92727, uint32_t(5)); }); });
return undefined;
}
// side7 5330
Value f6601(double x02_45875, double y02_45876, double x12_45877, double y12_45878, double n3_45879, Value edge5_45871, Box* s2_45869) { Globals& G = *now_; 
{ double i_45880 = 0.0;
for (; (i_45880 < n3_45879); (i_45880 = (i_45880 + 1.0))) {
(void)({ const Value t94055 = edge5_45871; ({ const Value t94056[] = {({ Value t94058 = ({ const Value t94057[] = {Value(x02_45875), Value(x12_45877), Value((i_45880 / n3_45879))}; call(G.mix_98, undefined, t94057, uint32_t(3)); }); add(t94058, Value((f6600(s2_45869) * 5.0))); }), ({ Value t94060 = ({ const Value t94059[] = {Value(y02_45876), Value(y12_45878), Value((i_45880 / n3_45879))}; call(G.mix_98, undefined, t94059, uint32_t(3)); }); add(t94060, Value((f6600(s2_45869) * 5.0))); })}; invoke(t94055, NM(2), SITE(60949), t94056, uint32_t(2)); }); });
} }
return undefined;
}
// back 6185
Value w6688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46274 = c[0]; Value S37_46275 = c[1]; Value D9_46276 = c[2]; 
(void)({ const Value t95214 = p_46274; ({ const Value t95215[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t95216 = p_46274; ({ const Value t95217[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95216, NM(1047), SITE(61707), t95217, uint32_t(3)); }); })}; invoke(t95214, NM(82), SITE(61708), t95215, uint32_t(6)); }); });
(void)({ const Value t95218 = p_46274; ({ const Value t95219[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5339)}; invoke(t95218, NM(82), SITE(61709), t95219, uint32_t(6)); }); });
(void)({ const Value t95220 = p_46274; ({ const Value t95221[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6262), TX(6263), Value(9.0)}; invoke(t95220, NM(621), SITE(61710), t95221, uint32_t(8)); }); });
(void)({ const Value t95222 = p_46274; ({ const Value t95223[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6264), TX(6265), Value(1.2)}; invoke(t95222, NM(82), SITE(61711), t95223, uint32_t(8)); }); });
(void)({ const Value t95224[] = {Value(38.0), Value(function(w6689, "", 2, {p_46274, S37_46275, self}, 2))}; call(G.rowOf_135, undefined, t95224, uint32_t(2)); });
double n3_46277 = ({ Value t95225 = get(S37_46275, NM(288), SITE(61712)); (num(t95225) / num(get(S37_46275, NM(2534), SITE(61713)))); }); Value e_46278 = ({ const Value t95226 = p_46274; ({ const Value t95227[] = {S37_46275, Value((280.0 / n3_46277)), Value(8.0), Value(0.85)}; invoke(t95226, NM(304), SITE(61714), t95227, uint32_t(4)); }); });
{ Value i_46281 = Value(0.0);
for (; less(i_46281, Value(n3_46277), 2); (void)(i_46281 = add(i_46281, e_46278))) {
(void)({ const Value t95229 = p_46274; ({ const Value t95230[] = {Value(toStr(Value(({ double t95232 = ({ Value t95231 = i_46281; (num(t95231) * num(get(S37_46275, NM(2534), SITE(61715)))); }); (t95232 / num(get(S37_46275, NM(2510), SITE(61716)))); })))), ({ const Value t95233[] = {({ const Value t95234 = self; ({ const Value t95235[] = {Value((num(i_46281) / n3_46277))}; invoke(t95234, NM(83), SITE(61717), t95235, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_96, undefined, t95233, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t95237 = ({ Value t95236 = i_46281; (num(t95236) * num(get(S37_46275, NM(2534), SITE(61718)))); }); less(Value(t95237), get(S37_46275, NM(1097), SITE(61719)), 3); }) ? TX(6254) : TX(6266)), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t95229, NM(37), SITE(61720), t95230, uint32_t(6)); }); });
} }
(void)({ const Value t95238 = p_46274; ({ const Value t95239[] = {TX(6267), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t95238, NM(48), SITE(61721), t95239, uint32_t(6)); }); });
(void)({ const Value t95240 = p_46274; ({ const Value t95241[] = {TX(6267), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t95240, NM(48), SITE(61722), t95241, uint32_t(6)); }); });
{ double i_46282 = 0.0;
for (; (i_46282 < 7.0); (i_46282 = (i_46282 + 1.0))) {
(void)({ const Value t95243 = p_46274; ({ const Value t95244[] = {Value(((-138.0) + (i_46282 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t95245 = p_46274; ({ const Value t95246[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6268), TX(5972)}; invoke(t95245, NM(1062), SITE(61723), t95246, uint32_t(6)); }); }), TX(5574)}; invoke(t95243, NM(82), SITE(61724), t95244, uint32_t(7)); }); });
} }
return undefined;
}
// function 6355
Value w6706(const Call& c) { (void)c;   const Value S37_46353 = c.fn->held_()[0];  Value f3_46354 = c[0]; 
return (less(f3_46354, get(S37_46353, NM(1097), SITE(61890)), 3) ? TX(6308) : TX(6309));
}
// v 6913
Value w6761(const Call& c) { (void)c;     Value t_46651 = c[0]; 
return ({ const Value t96195 = get(t_46651, NM(2514), SITE(62636)); !t96195.none() ? t96195 : Value(20.0); });
}
// tints 7665
Value w6853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t96914 = get(self, NM(171), SITE(63310)); ({ const Value t96915[] = {Value(function(w6854, "", 1, {}, 2))}; invoke(t96914, NM(16), SITE(63311), t96915, uint32_t(1)); }); });
}
// transform 11015
Value w7104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48200 = c[0]; Value b_48201 = c[1]; Value d_48202 = c[2]; Value e_48203 = c[3]; Value x_48204 = c[4]; Value y_48205 = c[5]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)(G.kx_414 = Value((num(G.kx_414) * Jhypot(num(a2_48200), num(b_48201)))));
(void)(G.ky_415 = Value((num(G.ky_415) * Jhypot(num(d_48202), num(e_48203)))));
(void)({ const Value t99369 = get(G.P2_404, NM(1498), SITE(65404)); ({ const Value t99370[] = {self, a2_48200, b_48201, d_48202, e_48203, x_48204, y_48205}; invoke(t99369, NM(226), SITE(65405), t99370, uint32_t(7)); }); });
return undefined;
}
// function 11243
Value w7122(const Call& c) { (void)c;   const Value b_48268 = c.fn->held_()[0];  Value q2_48278 = c[0]; 
return ({ Value t99486 = get(b_48268, NM(77), SITE(65524)); add(t99486, Value((num(q2_48278) * num(get(b_48268, NM(345), SITE(65525)))))); });
}
// win 12241
Value w7198(const Call& c) { (void)c;     Value P14_48758 = c[0]; Value a2_48759 = c[1]; Value b_48760 = c[2]; Value n3_48761 = c[3]; Value d_48762 = c[4]; Value w_48763 = c[5]; Value h4_48764 = c[6]; Value s2_48765 = c[7]; Value t100638 = c[8]; if (t100638.undef()) t100638 = Value(0.28); Value al_48766 = t100638; 
return ({ const Value t100639 = P14_48758; ({ const Value t100640[] = {a2_48759, b_48760, n3_48761, Value(1.0), d_48762, Value(0.0), w_48763, h4_48764, s2_48765, made(SHAPE(424), {Value(1.0), al_48766})}; invoke(t100639, NM(254), SITE(66354), t100640, uint32_t(10)); }); });
}
// lamp 13206
Value w7286(const Call& c) { Globals& G = *now_; (void)c;     Value K_49254 = c[0]; Value off3_49255 = c[1]; Value a2_49256 = c[2]; Value t101979 = c[3]; if (t101979.undef()) t101979 = G.WARM6_539; Value col_49257 = t101979; 
return ({ const Value t101980 = K_49254; ({ const Value t101981[] = {({ const Value t101982 = get(K_49254, NM(171), SITE(67144)); ({ const Value t101983[] = {off3_49255}; invoke(t101982, NM(267), SITE(67145), t101983, uint32_t(1)); }); }), col_49257, a2_49256}; invoke(t101980, NM(234), SITE(67146), t101981, uint32_t(3)); }); });
}
// function 15041
Value w7394(const Call& c) { (void)c;   const Value name_50034 = c.fn->held_()[0];  Value q2_50036 = c[0]; 
return ({ const Value t104402 = element(q2_50036, 0.0); ({ const Value t104403[] = {({ const Value t104404 = name_50034; truthy(t104404) ? t104404 : TX(2); })}; invoke(t104402, NM(210), SITE(68970), t104403, uint32_t(1)); }); });
}
// winding 15220
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value K_50098 = c[0]; Value i_50099 = c[1]; Value T4_50100 = c[2]; 
Value P14_50101 = f126(K_50098, T4_50100, made(SHAPE(1266), {Value((less(({ const Value t104491 = T4_50100; ({ const Value t104492[] = {Value(1.0)}; invoke(t104491, NM(126), SITE(69019), t104492, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_50102 = (48.0 + (12.0 * num(({ const Value t104493 = T4_50100; ({ const Value t104494[] = {Value(2.0)}; invoke(t104493, NM(126), SITE(69020), t104494, uint32_t(1)); }); })))); Value red_50103 = (less(({ const Value t104495 = T4_50100; ({ const Value t104496[] = {Value(3.0)}; invoke(t104495, NM(126), SITE(69021), t104496, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_50104 = Jmax(1.1, (1.3 * num(get(T4_50100, NM(235), SITE(69022))))); double t_50105 = (num(get(K_50098, NM(123), SITE(69023))) * 0.5); bool turn5_50106 = less(get(get(K_50098, NM(171), SITE(69024)), NM(352), SITE(69025)), Value((-3.0)), 1);
(void)({ const Value t104497 = P14_50101; ({ const Value t104498[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_394}; invoke(t104497, NM(82), SITE(69026), t104498, uint32_t(5)); }); });
(void)({ const Value t104499 = P14_50101; ({ const Value t104500[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t104499, NM(82), SITE(69027), t104500, uint32_t(5)); }); });
(void)({ const Value t104501 = P14_50101; ({ const Value t104502[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_50099, NM(106), SITE(69028))}; invoke(t104501, NM(254), SITE(69029), t104502, uint32_t(9)); }); });
(void)({ const Value t104503 = P14_50101; ({ const Value t104504[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_50099, NM(106), SITE(69030)), Value(3.0))}; invoke(t104503, NM(254), SITE(69031), t104504, uint32_t(9)); }); });
(void)({ const Value t104505 = P14_50101; ({ const Value t104506[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_394}; invoke(t104505, NM(82), SITE(69032), t104506, uint32_t(5)); }); });
(void)({ const Value t104507 = P14_50101; ({ const Value t104508[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_50099, NM(106), SITE(69033)), Value(5.0))}; invoke(t104507, NM(254), SITE(69034), t104508, uint32_t(9)); }); });
for (Walk t104509(listed({Value((-1.0)), Value(1.0)})); t104509.next();) { Value d_50107 = t104509.now();
{
(void)({ const Value t104510 = P14_50101; ({ const Value t104511[] = {listed({listed({listed({Value((num(d_50107) * 23.0)), Value(0.0)}), listed({Value((num(d_50107) * 3.4)), Value(h4_50102)})}), listed({listed({Value((num(d_50107) * 15.0)), Value(0.0)}), listed({Value((num(d_50107) * 3.0)), Value((h4_50102 - 5.0))})})}), red_50103, Value((w_50104 * 1.25))}; invoke(t104510, NM(246), SITE(69035), t104511, uint32_t(3)); }); });
(void)({ const Value t104512 = P14_50101; ({ const Value t104513[] = {listed({listed({Value((num(d_50107) * 23.0)), Value(0.0)}), listed({Value((num(d_50107) * 3.4)), Value(h4_50102)})}), listed({listed({Value((num(d_50107) * 15.0)), Value(0.0)}), listed({Value((num(d_50107) * 3.0)), Value((h4_50102 - 5.0))})}), Value(7.0), red_50103, Value((w_50104 * 0.5))}; invoke(t104512, NM(256), SITE(69036), t104513, uint32_t(5)); }); });
}
}
(void)({ const Value t104514 = P14_50101; ({ const Value t104515[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50102)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_50102)})}), Value(9.0), red_50103, Value((w_50104 * 0.6))}; invoke(t104514, NM(256), SITE(69037), t104515, uint32_t(5)); }); });
(void)({ const Value t104516 = P14_50101; ({ const Value t104517[] = {listed({listed({listed({Value((-8.0)), Value((h4_50102 - 6.0))}), listed({Value(8.0), Value((h4_50102 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_50102 - 13.0))}), listed({Value(7.0), Value((h4_50102 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_50102)}), listed({Value(7.0), Value(h4_50102)})})}), red_50103, Value(w_50104)}; invoke(t104516, NM(246), SITE(69038), t104517, uint32_t(3)); }); });
for (Walk t104518(listed({listed({Value((-3.7)), Value((h4_50102 - 2.0))}), listed({Value(3.7), Value((h4_50102 - 2.0))}), listed({Value((-3.7)), Value((h4_50102 - 9.4))}), listed({Value(3.7), Value((h4_50102 - 9.4))})})); t104518.next();) { const Value t104519 = listOf(t104518.now()); Value a2_50108 = element(t104519, 0.0); Value b_50109 = element(t104519, 1.0);
{
(void)({ const Value t104520 = P14_50101; ({ const Value t104521[] = {a2_50108, b_50109, Value(3.4), null}; invoke(t104520, NM(231), SITE(69039), t104521, uint32_t(4)); }); });
Value l_50110 = Value(array());
{ double e_50111 = 0.0;
for (; (e_50111 < 4.0); (e_50111 = (e_50111 + 1.0))) {
{
double q2_50112 = ((({ double t104523 = e_50111; (t104523 * G.TAU7_390); }) / 8.0) + (turn5_50106 ? (t_50105 * Jsign(num(a2_50108))) : 0.0));
(void)({ const Value t104524 = l_50110; ({ const Value t104525[] = {listed({listed({Value((num(a2_50108) - (std::cos(q2_50112) * 3.4))), Value((num(b_50109) - (std::sin(q2_50112) * 3.4)))}), listed({add(a2_50108, Value((std::cos(q2_50112) * 3.4))), add(b_50109, Value((std::sin(q2_50112) * 3.4)))})})}; invoke(t104524, NM(2), SITE(69040), t104525, uint32_t(1)); }); });
}
} }
(void)({ const Value t104526 = P14_50101; ({ const Value t104527[] = {l_50110, get(P14_50101, NM(239), SITE(69041)), Value(0.6)}; invoke(t104526, NM(246), SITE(69042), t104527, uint32_t(3)); }); });
}
}
(void)({ const Value t104528 = P14_50101; ({ const Value t104529[] = {listed({listed({listed({Value((-7.0)), Value((h4_50102 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_50102 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_50101, NM(239), SITE(69043)), Value(0.7)}; invoke(t104528, NM(246), SITE(69044), t104529, uint32_t(3)); }); });
(void)({ const Value t104530 = P14_50101; ({ const Value t104531[] = {Value(0.0), Value((h4_50102 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t104530, NM(257), SITE(69045), t104531, uint32_t(6)); }); });
(void)({ const Value t104532 = P14_50101; ({ const Value t104533[] = {Value(0.0), Value((h4_50102 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t104532, NM(259), SITE(69046), t104533, uint32_t(5)); }); });
return undefined;
}
// r 17216
Value w7550(const Call& c) { (void)c;   const Value h4_51194 = c.fn->held_()[0];   
return h4_51194;
}
// blossom 17308
Value w7565(const Call& c) { (void)c;     Value e_51254 = c[0]; 
return Value(less(get(e_51254, NM(1359), SITE(70934)), Value(0.3), 1));
}
// hayracks 18052
Value w7617(const Call& c) { Globals& G = *now_; (void)c;     Value K_51462 = c[0]; Value q2_51463 = c[1]; Value T4_51464 = c[2]; 
Value P14_51465 = f126(K_51462, T4_51464, undefined);
(void)({ const Value t108118 = P14_51465; ({ const Value t108119[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t108118, NM(253), SITE(71235), t108119, uint32_t(8)); }); });
(void)({ const Value t108120 = P14_51465; ({ const Value t108121[] = {({ const Value t108122 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t108123[] = {Value(function(w7618, "", 1, {}, 2))}; invoke(t108122, NM(16), SITE(71236), t108123, uint32_t(1)); }); }), get(P14_51465, NM(239), SITE(71237)), Value(0.6)}; invoke(t108120, NM(246), SITE(71238), t108121, uint32_t(3)); }); });
(void)({ const Value t108124 = P14_51465; ({ const Value t108125[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t108124, NM(82), SITE(71239), t108125, uint32_t(5)); }); });
(void)({ const Value t108126 = P14_51465; ({ const Value t108127[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_51465, NM(239), SITE(71240)), Value(0.7)}; invoke(t108126, NM(246), SITE(71241), t108127, uint32_t(3)); }); });
if ((less(get(K_51462, NM(332), SITE(71242)), Value(0.5), 1) || less(get(K_51462, NM(276), SITE(71243)), Value(0.7), 1))) {
return undefined;
}
{ double e_51467 = 0.0;
for (; (e_51467 < 5.0); (e_51467 = (e_51467 + 1.0))) {
{
double a2_51468 = (e_51467 * 2.6);
(void)({ const Value t108129 = P14_51465; ({ const Value t108130[] = {listed({listed({Value((a2_51468 - 0.95)), Value(0.25)}), listed({Value((a2_51468 - 0.8)), Value(1.2)}), listed({Value((a2_51468 - 0.1)), Value(2.0)}), listed({Value((a2_51468 + 0.6)), Value(1.3)}), listed({Value((a2_51468 + 0.95)), Value(0.3)})}), ({ Value t108131 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t108131, double(i32(e_51467) & i32(1.0))); })}; invoke(t108129, NM(245), SITE(71244), t108130, uint32_t(2)); }); });
(void)({ const Value t108132 = P14_51465; ({ const Value t108133[] = {listed({listed({listed({Value(a2_51468), Value(0.0)}), listed({Value(a2_51468), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t108132, NM(246), SITE(71245), t108133, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108136 = ({ const Value t108134[] = {K_51462}; call(G.out_640, undefined, t108134, uint32_t(1)); }); !truthy(t108136) ? t108136 : ({ const Value t108135[] = {K_51462}; call(G.warm3_641, undefined, t108135, uint32_t(1)); }); }))) {
(void)({ const Value t108137[] = {K_51462, q2_51463, Value(12.4), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6608)})}; call(G.one2_642, undefined, t108137, uint32_t(4)); });
}
return undefined;
}
// carriage 18286
Value w7637(const Call& c) { Globals& G = *now_; (void)c;     Value K_51600 = c[0]; Value q2_51601 = c[1]; Value T4_51602 = c[2]; 
if (!truthy(({ const Value t108497[] = {K_51600}; call(G.out_640, undefined, t108497, uint32_t(1)); }))) {
return undefined;
}
Value g_51603 = ({ const Value t108498[] = {K_51600, Value(90.0), Value(1.7), Value((num(({ const Value t108499 = T4_51602; ({ const Value t108500[] = {Value(1.0)}; invoke(t108499, NM(126), SITE(71467), t108500, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108498, uint32_t(4)); }); Value X_51604 = ({ Value t108501 = get(q2_51601, NM(77), SITE(71468)); add(t108501, get(g_51603, NM(7), SITE(71469))); }); Value d_51605 = get(g_51603, NM(114), SITE(71470)); const Value t108504 = listOf(({ const Value t108502 = T4_51602; ({ const Value t108503[] = {Value((num(X_51604) - (num(d_51605) * 3.8)))}; invoke(t108502, NM(53), SITE(71471), t108503, uint32_t(1)); }); })); Value x_51606 = element(t108504, 0.0); Value y_51607 = element(t108504, 1.0); Value P14_51608 = ({ Value t108506 = ({ Obj* t108505 = object(3); copyInto(t108505, T4_51602); t108505->put(NM(7), x_51606); t108505->put(NM(8), y_51607); Value{t108505}; }); f126(K_51600, t108506, made(SHAPE(183), {d_51605})); });
(void)({ const Value t108507 = K_51600; ({ const Value t108508[] = {TX(977), add(X_51604, Value((num(d_51605) * 0.4))), get(q2_51601, NM(108), SITE(71472)), made(SHAPE(399), {d_51605, Value(((num(get(g_51603, NM(80), SITE(71473))) * 1.8) + 1.0)), TX(6620), get(K_51600, NM(123), SITE(71474))})}; invoke(t108507, NM(946), SITE(71475), t108508, uint32_t(4)); }); });
(void)({ const Value t108509 = K_51600; ({ const Value t108510[] = {TX(977), X_51604, get(q2_51601, NM(108), SITE(71476)), made(SHAPE(399), {d_51605, Value((num(get(g_51603, NM(80), SITE(71477))) * 1.8)), TX(725), get(K_51600, NM(123), SITE(71478))})}; invoke(t108509, NM(946), SITE(71479), t108510, uint32_t(4)); }); });
for (Walk t108511(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t108511.next();) { const Value t108512 = listOf(t108511.now()); Value a2_51610 = element(t108512, 0.0); Value r_51611 = element(t108512, 1.0);
{
(void)({ const Value t108513 = P14_51608; ({ const Value t108514[] = {a2_51610, r_51611, r_51611, null}; invoke(t108513, NM(231), SITE(71480), t108514, uint32_t(4)); }); });
(void)({ const Value t108515 = P14_51608; ({ const Value t108516[] = {({ const Value t108517 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t108518[] = {Value(function(w7638, "", 1, {g_51603, r_51611, a2_51610}, 2))}; invoke(t108517, NM(16), SITE(71481), t108518, uint32_t(1)); }); }), get(P14_51608, NM(239), SITE(71482)), Value(0.7)}; invoke(t108515, NM(246), SITE(71483), t108516, uint32_t(3)); }); });
}
}
(void)({ const Value t108519 = P14_51608; ({ const Value t108520[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t108519, NM(245), SITE(71484), t108520, uint32_t(2)); }); });
(void)({ const Value t108521 = P14_51608; ({ const Value t108522[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_51608, NM(239), SITE(71485)), Value(1.1)}; invoke(t108521, NM(246), SITE(71486), t108522, uint32_t(3)); }); });
(void)({ const Value t108523 = P14_51608; ({ const Value t108524[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_51608, NM(239), SITE(71487)), Value(1.0)}; invoke(t108523, NM(246), SITE(71488), t108524, uint32_t(3)); }); });

(void)f7639((-1.5), made(SHAPE(570), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_51602, X_51604, d_51605, K_51600, P14_51608);
(void)f7639((-0.8), made(SHAPE(570), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_51602, X_51604, d_51605, K_51600, P14_51608);
(void)f7639(1.0, made(SHAPE(1300), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_51602, X_51604, d_51605, K_51600, P14_51608);
return undefined;
}
// bonfire 18418
Value w7650(const Call& c) { Globals& G = *now_; (void)c;     Value K_51682 = c[0]; Value q2_51683 = c[1]; Value T4_51684 = c[2]; 
Value P14_51685 = f126(K_51682, T4_51684, undefined);
(void)({ const Value t108751 = T4_51684; ({ const Value t108752[] = {get(T4_51684, NM(7), SITE(71640)), get(T4_51684, NM(8), SITE(71641)), Value(4.0)}; invoke(t108751, NM(315), SITE(71642), t108752, uint32_t(3)); }); });
{ double e_51688 = 0.0;
for (; (e_51688 < 26.0); (e_51688 = (e_51688 + 1.0))) {
{
double u_51689 = Jmod((e_51688 * 0.618), 1.0); double a2_51690 = ((-3.7) + (7.4 * u_51689)); double h4_51691 = (1.0 + ({ double t108757 = (2.7 * std::sin((M_PI * num(({ const Value t108754[] = {Value((0.06 + (0.88 * u_51689)))}; call(G.clamp4_220, undefined, t108754, uint32_t(1)); }))))); (t108757 * (0.75 + (0.35 * num(({ const Value t108755 = T4_51684; ({ const Value t108756[] = {Value(e_51688)}; invoke(t108755, NM(126), SITE(71643), t108756, uint32_t(1)); }); }))))); })); double lean5_51692 = ({ double t108762 = ((0.5 - u_51689) * num(add(Value(1.6), ({ const Value t108758 = T4_51684; ({ const Value t108759[] = {Value((e_51688 + 30.0))}; invoke(t108758, NM(126), SITE(71644), t108759, uint32_t(1)); }); })))); (t108762 + ((num(({ const Value t108760 = T4_51684; ({ const Value t108761[] = {Value((e_51688 + 60.0))}; invoke(t108760, NM(126), SITE(71645), t108761, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t108763 = P14_51685; ({ const Value t108764[] = {listed({listed({listed({Value(a2_51690), Value(0.0)}), listed({Value((a2_51690 + lean5_51692)), Value(h4_51691)})})}), ({ Value t108765 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t108765, double(i32(e_51688) & i32(3.0))); }), Value(Jmax(1.2, ({ double t108768 = (0.12 + (0.14 * num(({ const Value t108766 = T4_51684; ({ const Value t108767[] = {Value((e_51688 + 90.0))}; invoke(t108766, NM(126), SITE(71646), t108767, uint32_t(1)); }); })))); (t108768 * num(get(T4_51684, NM(235), SITE(71647)))); })))}; invoke(t108763, NM(246), SITE(71648), t108764, uint32_t(3)); }); });
}
} }
(void)({ const Value t108769 = P14_51685; ({ const Value t108770[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t108769, NM(245), SITE(71649), t108770, uint32_t(3)); }); });
{ double e_51693 = 0.0;
for (; (e_51693 < 14.0); (e_51693 = (e_51693 + 1.0))) {
{
Value u_51694 = ({ const Value t108772 = T4_51684; ({ const Value t108773[] = {Value((e_51693 + 120.0))}; invoke(t108772, NM(126), SITE(71650), t108773, uint32_t(1)); }); }); double a2_51695 = ((-3.0) + (5.2 * num(u_51694)));
(void)({ const Value t108774 = P14_51685; ({ const Value t108775[] = {listed({listed({listed({Value(a2_51695), Value((0.15 + ({ double t108778 = (1.5 * std::sin((M_PI * num(u_51694)))); (t108778 * num(({ const Value t108776 = T4_51684; ({ const Value t108777[] = {Value((e_51693 + 140.0))}; invoke(t108776, NM(126), SITE(71651), t108777, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_51695 + 0.9)), ({ const Value t108779 = T4_51684; ({ const Value t108780[] = {Value(e_51693)}; invoke(t108779, NM(126), SITE(71652), t108780, uint32_t(1)); }); })), Value((0.3 + ({ double t108783 = (1.7 * std::sin((M_PI * num(u_51694)))); (t108783 * num(({ const Value t108781 = T4_51684; ({ const Value t108782[] = {Value((e_51693 + 160.0))}; invoke(t108781, NM(126), SITE(71653), t108782, uint32_t(1)); }); }))); })))})})}), ({ Value t108784 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t108784, Jmod(e_51693, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_51684, NM(235), SITE(71654))))))}; invoke(t108774, NM(246), SITE(71655), t108775, uint32_t(3)); }); });
}
} }
double on13_51686 = ({ double t108791 = ({ double t108789 = ({ Value t108788 = ({ const Value t108785 = get(K_51682, NM(171), SITE(71656)); ({ const Value t108786[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t108785, NM(101), SITE(71657), t108786, uint32_t(4)); }); }); (num(t108788) * (1.0 - num(({ const Value t108787[] = {get(K_51682, NM(102), SITE(71658)), Value(23.0), Value(23.9)}; call(G.ease_223, undefined, t108787, uint32_t(3)); })))); }); (t108789 * (less(get(K_51682, NM(102), SITE(71659)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t108791 * (1.0 - num(({ const Value t108790[] = {get(get(K_51682, NM(120), SITE(71660)), NM(103), SITE(71661)), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t108790, uint32_t(3)); })))); });
if ((on13_51686 < 0.02)) {
return undefined;
}
(void)({ const Value t108792 = P14_51685; ({ const Value t108793[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_51686)), Value(0.1)}; invoke(t108792, NM(259), SITE(71662), t108793, uint32_t(6)); }); });
const Value t108794 = K_51682; needObject(t108794); Value c2_51687 = get(t108794, NM(128), SITE(71663));
for (Walk t108795(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t108795.next();) { const Value t108796 = listOf(t108795.now()); Value w_51696 = element(t108796, 0.0); Value h4_51697 = element(t108796, 1.0); Value q1_51698 = element(t108796, 2.0);
{
(void)({ const Value t108797 = c2_51687; invoke(t108797, NM(159), SITE(71664), nullptr, uint32_t(0)); });
(void)({ const Value t108798 = c2_51687; ({ const Value t108799[] = {({ const Value t108800 = P14_51685; ({ const Value t108801[] = {Value((-num(w_51696)))}; invoke(t108800, NM(83), SITE(71665), t108801, uint32_t(1)); }); }), ({ const Value t108802 = P14_51685; ({ const Value t108803[] = {Value(0.4)}; invoke(t108802, NM(241), SITE(71666), t108803, uint32_t(1)); }); })}; invoke(t108798, NM(166), SITE(71667), t108799, uint32_t(2)); }); });
{ double e_51699 = 0.0;
for (; (e_51699 <= 8.0); (e_51699 = (e_51699 + 1.0))) {
{
double u_51700 = (e_51699 / 8.0);
(void)({ const Value t108805 = c2_51687; ({ const Value t108806[] = {({ const Value t108807 = P14_51685; ({ const Value t108808[] = {({ Value t108811 = ({ const Value t108809[] = {Value((-num(w_51696))), w_51696, Value(u_51700)}; call(G.mix3_221, undefined, t108809, uint32_t(3)); }); add(t108811, Value((0.14 * std::sin(({ double t108810 = (num(get(K_51682, NM(123), SITE(71668))) * 9.0); (t108810 + e_51699); }))))); })}; invoke(t108807, NM(83), SITE(71669), t108808, uint32_t(1)); }); }), ({ const Value t108812 = P14_51685; ({ const Value t108813[] = {Value((0.4 + ({ double t108815 = (num(h4_51697) * Jpow(std::sin((M_PI * u_51700)), 0.7)); (t108815 * (truthy(double(i32(e_51699) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t108814 = (num(get(K_51682, NM(123), SITE(71670))) * 11.0); (t108814 + (e_51699 * 2.0)); })))))); })))}; invoke(t108812, NM(241), SITE(71671), t108813, uint32_t(1)); }); })}; invoke(t108805, NM(165), SITE(71672), t108806, uint32_t(2)); }); });
}
} }
(void)({ const Value t108816 = c2_51687; ({ const Value t108817[] = {({ const Value t108818 = P14_51685; ({ const Value t108819[] = {w_51696}; invoke(t108818, NM(83), SITE(71673), t108819, uint32_t(1)); }); }), ({ const Value t108820 = P14_51685; ({ const Value t108821[] = {Value(0.4)}; invoke(t108820, NM(241), SITE(71674), t108821, uint32_t(1)); }); })}; invoke(t108816, NM(165), SITE(71675), t108817, uint32_t(2)); }); });
(void)({ const Value t108822 = c2_51687; invoke(t108822, NM(164), SITE(71676), nullptr, uint32_t(0)); });
(void)({ const Value t108825 = ({ const Value t108823 = K_51682; ({ const Value t108824[] = {q1_51698, Value((0.82 * on13_51686))}; invoke(t108823, NM(233), SITE(71677), t108824, uint32_t(2)); }); }); set(c2_51687, NM(25), t108825, SITE(71678)); t108825; });
(void)({ const Value t108826 = c2_51687; invoke(t108826, NM(161), SITE(71679), nullptr, uint32_t(0)); });
}
}
{ double e_51701 = 0.0;
for (; (e_51701 < 8.0); (e_51701 = (e_51701 + 1.0))) {
(void)({ const Value t108828[] = {K_51682, q2_51683, Value(({ double t108829 = ((e_51701 < 4.0) ? (-9.0) : 4.4); (t108829 + (Jmod(e_51701, 4.0) * 1.2)); })), made(SHAPE(1304), {Value(((e_51701 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_51701, 3.0) == 1.0) ? TX(623) : ({ 0.0; undefined; })), Value(3.0), ({ Value t108830 = listed({TX(6539), TX(6596), TX(6625)}); element(t108830, Jmod(e_51701, 3.0)); })}), Value(e_51701)}; call(G.one2_642, undefined, t108828, uint32_t(5)); });
} }
return undefined;
}
// lanterns 18449
Value w7651(const Call& c) { Globals& G = *now_; (void)c;     Value K_51702 = c[0]; Value q2_51703 = c[1]; Value T4_51704 = c[2]; 
Value doy_51705 = ({ const Value t108831[] = {K_51702}; call(G.doyOf_400, undefined, t108831, uint32_t(1)); }); bool nov_51706 = (less(doy_51705, Value(304.0), 1) && less(doy_51705, Value(322.0), 0)); Value g_51707 = ({ const Value t108832[] = {K_51702, Value(60.0), Value(0.8), Value((num(({ const Value t108833 = T4_51704; ({ const Value t108834[] = {Value(1.0)}; invoke(t108833, NM(126), SITE(71680), t108834, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108832, uint32_t(4)); });
if ((!nov_51706 && !truthy(({ const Value t108835[] = {K_51702}; call(G.out_640, undefined, t108835, uint32_t(1)); })))) {
return undefined;
}
if ((nov_51706 && less(get(get(K_51702, NM(171), SITE(71681)), NM(352), SITE(71682)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_51708 = f126(K_51702, ({ Obj* t108836 = object(3); copyInto(t108836, T4_51704); t108836->put(NM(7), element(({ const Value t108837 = T4_51704; ({ const Value t108838[] = {({ Value t108839 = get(q2_51703, NM(77), SITE(71683)); add(t108839, get(g_51707, NM(7), SITE(71684))); })}; invoke(t108837, NM(53), SITE(71685), t108838, uint32_t(1)); }); }), 0.0)); t108836->put(NM(8), element(({ const Value t108840 = T4_51704; ({ const Value t108841[] = {({ Value t108842 = get(q2_51703, NM(77), SITE(71686)); add(t108842, get(g_51707, NM(7), SITE(71687))); })}; invoke(t108840, NM(53), SITE(71688), t108841, uint32_t(1)); }); }), 1.0)); Value{t108836}; }), undefined);
{ double e_51709 = 0.0;
for (; (e_51709 < 8.0); (e_51709 = (e_51709 + 1.0))) {
{
double a2_51710 = (({ double t108844 = (-num(get(g_51707, NM(114), SITE(71689)))); (t108844 * e_51709); }) * 1.05);
(void)({ const Value t108845 = K_51702; ({ const Value t108846[] = {add(({ Value t108847 = get(q2_51703, NM(77), SITE(71690)); add(t108847, get(g_51707, NM(7), SITE(71691))); }), Value(a2_51710)), get(q2_51703, NM(108), SITE(71692)), ((Jmod(e_51709, 4.0) == 0.0) ? ({ Obj* t108848 = object(3); copyInto(t108848, ({ const Value t108849 = K_51702; ({ const Value t108850[] = {({ Value t108851 = get(q2_51703, NM(110), SITE(71693)); add(t108851, Value(e_51709)); })}; invoke(t108849, NM(353), SITE(71694), t108850, uint32_t(1)); }); })); t108848->put(NM(111), Value(({ double t108852 = (num(get(g_51707, NM(80), SITE(71695))) * 4.4); (t108852 + e_51709); }))); t108848->put(NM(114), get(g_51707, NM(114), SITE(71696))); Value{t108848}; }) : ({ const Value t108853[] = {K_51702, ({ Value t108854 = get(q2_51703, NM(110), SITE(71697)); add(t108854, Value(e_51709)); }), made(SHAPE(1305), {Value(({ double t108855 = (num(get(g_51707, NM(80), SITE(71698))) * 6.0); (t108855 + e_51709); })), get(g_51707, NM(114), SITE(71699)), (nov_51706 ? ({ 0.0; undefined; }) : TX(72)), ({ Value t108856 = listed({TX(6539), TX(961), TX(6597)}); element(t108856, Jmod(e_51709, 3.0)); }), Value((nov_51706 ? 3.0 : 1.0)), ({ Value t108857 = listed({TX(6626), TX(238), TX(6627)}); element(t108857, Jmod(e_51709, 3.0)); })})}; call(G.kids_401, undefined, t108853, uint32_t(3)); }))}; invoke(t108845, NM(125), SITE(71700), t108846, uint32_t(3)); }); });
if (truthy(({ const bool t108858 = nov_51706; !t108858 ? Value(t108858) : Value(Jmod(e_51709, 4.0)); }))) {
{
double lx2_51711 = (a2_51710 + (num(get(g_51707, NM(114), SITE(71701))) * 0.5));
(void)({ const Value t108859 = P14_51708; ({ const Value t108860[] = {listed({listed({listed({Value((lx2_51711 - (num(get(g_51707, NM(114), SITE(71702))) * 0.2))), Value(0.9)}), listed({Value(lx2_51711), Value(1.25)}), listed({Value(lx2_51711), Value(1.0)})})}), get(P14_51708, NM(239), SITE(71703)), Value(0.7)}; invoke(t108859, NM(246), SITE(71704), t108860, uint32_t(3)); }); });
{
Value q1_51712 = ({ Value t108861 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t108861, Jmod(e_51709, 3.0)); }); Value on13_51713 = ({ const Value t108862 = get(K_51702, NM(171), SITE(71705)); ({ const Value t108863[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t108862, NM(101), SITE(71706), t108863, uint32_t(4)); }); });
(void)({ const Value t108864 = P14_51708; ({ const Value t108865[] = {Value(lx2_51711), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t108864, NM(259), SITE(71707), t108865, uint32_t(6)); }); });
(void)({ const Value t108866 = P14_51708; ({ const Value t108867[] = {Value(lx2_51711), Value(0.85), Value(0.17), (less(on13_51713, Value(0.02), 1) ? ({ const Value t108868 = K_51702; ({ const Value t108869[] = {({ const Value t108870 = K_51702; ({ const Value t108871[] = {({ const Value t108872 = get(K_51702, NM(171), SITE(71708)); ({ const Value t108873[] = {q1_51712}; invoke(t108872, NM(267), SITE(71709), t108873, uint32_t(1)); }); }), ({ const Value t108874 = K_51702; ({ const Value t108875[] = {q1_51712, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t108874, NM(234), SITE(71710), t108875, uint32_t(3)); }); }), on13_51713}; invoke(t108870, NM(234), SITE(71711), t108871, uint32_t(3)); }); })}; invoke(t108868, NM(233), SITE(71712), t108869, uint32_t(1)); }); }) : q1_51712), Value(false)}; invoke(t108866, NM(231), SITE(71713), t108867, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// boars 18511
Value w7656(const Call& c) { (void)c;     Value K_51733 = c[0]; Value q2_51734 = c[1]; Value T4_51735 = c[2]; 
(void)({ const Value t108948 = K_51733; ({ const Value t108949[] = {q2_51734, TX(1824), made(SHAPE(1233), {Value((4.0 + double(i32((num(({ const Value t108950 = T4_51735; ({ const Value t108951[] = {Value(1.0)}; invoke(t108950, NM(126), SITE(71763), t108951, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(634)}), listed({TX(6637)}), listed({TX(6638)})})})}; invoke(t108948, NM(1446), SITE(71764), t108949, uint32_t(3)); }); });
return undefined;
}
// species 18713
Value w7673(const Call& c) { (void)c;     Value r_51808 = c[0]; 
return (less(r_51808, Value(0.6), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51808, Value(0.82), 0) ? listed({TX(105), Value(12.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// species 18786
Value w7675(const Call& c) { (void)c;     Value r_51810 = c[0]; 
return (less(r_51810, Value(0.4), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// function 20165
Value w7715(const Call& c) { Globals& G = *now_; (void)c;     const Value t109202 = listOf(c[0]); Value p_51898 = element(t109202, 0.0); Value col_51899 = element(t109202, 1.0); Value back5_51900 = element(t109202, 2.0); 
return listed({({ const Value t109203[] = {p_51898}; call(G.P3_712, undefined, t109203, uint32_t(1)); }), col_51899, back5_51900});
}
// function 21554
Value w7809(const Call& c) { (void)c;     Value q2_52264 = c[0]; 
return Value(!truthy(get(q2_52264, NM(578), SITE(72923))));
}
// strip 22726
Value w7927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_52866 = c[0]; Value t1_52867 = c[1]; Value o_52868 = c[2]; 
Value a2_52869 = get(self, NM(1432), SITE(74373)); Value i_52870 = ({ const Value t111661[] = {Value(Jround((num(t0_52866) / G.STEP2_806))), Value(0.0), Value(G.SEE_807)}; call(G.clamp4_220, undefined, t111661, uint32_t(3)); }); Value j_52871 = ({ const Value t111662[] = {Value(std::ceil((num(t1_52867) / G.STEP2_806))), i_52870, Value(G.SEE_807)}; call(G.clamp4_220, undefined, t111662, uint32_t(3)); });
double lo_52872 = 99.0; double hi_52873 = (-99.0);
{ Value k_52879 = i_52870;
for (; less(k_52879, j_52871, 2); (k_52879 = Value((num(k_52879) + 1.0)))) {
{
(void)(lo_52872 = ({ double t111664 = lo_52872; Jmin(t111664, num(element(a2_52869, k_52879))); }));
(void)(hi_52873 = ({ double t111665 = hi_52873; Jmax(t111665, num(element(a2_52869, k_52879))); }));
}
} }
if (truthy(({ const Value t111672 = ({ const Value t111666 = o_52868; !truthy(t111666) ? t111666 : Value(less(get(o_52868, NM(114), SITE(74374)), Value(0.0), 1)); }); !truthy(t111672) ? t111672 : Value((less(t0_52866, Value(1.2), 0) || (std::fabs(({ Value t111671 = ({ const Value t111667 = self; ({ const Value t111668[] = {get(self, NM(519), SITE(74375))}; invoke(t111667, NM(8), SITE(74376), t111668, uint32_t(1)); }); }); (num(t111671) - num(({ const Value t111669 = self; ({ const Value t111670[] = {get(self, NM(2736), SITE(74377))}; invoke(t111669, NM(8), SITE(74378), t111670, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_52880 = ({ const Value t111673 = self; ({ const Value t111674[] = {get(self, NM(519), SITE(74379))}; invoke(t111673, NM(8), SITE(74380), t111674, uint32_t(1)); }); });
(void)(lo_52872 = ({ double t111675 = lo_52872; Jmin(Jmin(t111675, num(g_52880)), Jmax(num(element(a2_52869, 0.0)), num(g_52880))); }));
(void)(hi_52873 = ({ double t111676 = hi_52873; Jmax(Jmax(t111676, num(g_52880)), Jmin(num(element(a2_52869, 0.0)), num(g_52880))); }));
}
}
Value h4_52874 = ({ const Value t111677[] = {get(self, NM(830), SITE(74381))}; call(G.halfOf_798, undefined, t111677, uint32_t(1)); }); Value q2_52875 = get(get(self, NM(830), SITE(74382)), NM(467), SITE(74383)); Value z_52876 = ({ const Value t111678 = get(get(self, NM(830), SITE(74384)), NM(4), SITE(74385)); ({ const Value t111679[] = {(truthy(o_52868) ? get(o_52868, NM(77), SITE(74386)) : get(get(self, NM(830), SITE(74387)), NM(77), SITE(74388)))}; invoke(t111678, NM(116), SITE(74389), t111679, uint32_t(1)); }); }); double e_52877 = (truthy(({ const Value t111686 = ({ const Value t111684 = o_52868; !truthy(t111684) ? t111684 : Value(!equal(get(self, NM(135), SITE(74394)), null)); }); !truthy(t111686) ? t111686 : Value(({ double t111685 = lo_52872; (t111685 > (num(get(q2_52875, NM(115), SITE(74395))) - 0.5)); })); })) ? ({ Value t111683 = ({ double t111682 = ({ double t111681 = G.LANE_227; (t111681 * ({ Value t111680 = get(z_52876, NM(115), SITE(74390)); (num(t111680) - num(get(q2_52875, NM(115), SITE(74391)))); })); }); add(Value(t111682), get(z_52876, NM(1308), SITE(74392))); }); (num(t111683) - num(get(q2_52875, NM(1308), SITE(74393)))); }) : 0.0);
double off3_52878 = (({ Value t111687 = get(get(self, NM(830), SITE(74396)), NM(79), SITE(74397)); less(t111687, Value(Jmax((num(t1_52867) * num(get(get(self, NM(830), SITE(74398)), NM(167), SITE(74399)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1345), {Value((((({ double t111689 = G.OURS_228; (t111689 + ({ double t111688 = G.LANE_227; (t111688 * lo_52872); })); }) - num(h4_52874)) + e_52877) - off3_52878)), add(add(Value(({ double t111691 = G.OURS_228; (t111691 + ({ double t111690 = G.LANE_227; (t111690 * hi_52873); })); })), h4_52874), Value(e_52877)), t1_52867});
}
// soft 22858
Value w7936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52957 = c[0]; Value t111881 = c[1]; if (t111881.undef()) t111881 = Value(1.0); Value dir_52958 = t111881; Value t111882 = c[2]; if (t111882.undef()) t111882 = Value(0.0); Value v_52959 = t111882; 
return Value((!truthy(get(({ const Value t111883 = get(get(self, NM(830), SITE(74592)), NM(80), SITE(74593)); ({ const Value t111884[] = {s2_52957}; invoke(t111883, NM(53), SITE(74594), t111884, uint32_t(1)); }); }), NM(453), SITE(74595))) && less(({ const Value t111885 = get(self, NM(830), SITE(74596)); ({ const Value t111886[] = {made(SHAPE(1346), {s2_52957, dir_52958, v_52959})}; invoke(t111885, NM(419), SITE(74597), t111886, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// sees 23279
Value w7964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53145 = c[0]; Value dir_53146 = c[1]; Value far7_53147 = c[2]; 
Value m3_53148 = far7_53147;
{ double x_53149 = 0.0;
for (; ({ double t112522 = x_53149; (t112522 < Jmin(num(m3_53148), 260.0)); }); (void)(x_53149 = (x_53149 + 20.0))) {
{
Value p_53150 = ({ const Value t112523 = get(get(self, NM(830), SITE(75291)), NM(80), SITE(75292)); ({ const Value t112524[] = {add(s2_53145, Value((num(dir_53146) * x_53149)))}; invoke(t112523, NM(53), SITE(75293), t112524, uint32_t(1)); }); });
if (truthy(get(p_53150, NM(453), SITE(75294)))) {
return Value(x_53149);
}
if (less(get(p_53150, NM(481), SITE(75295)), Value((1.0 / 760.0)), 1)) {
(void)(m3_53148 = Value(({ Value t112526 = m3_53148; Jmin(num(t112526), ({ double t112525 = x_53149; (t112525 + (6.3 / std::sqrt(num(get(p_53150, NM(481), SITE(75296)))))); })); })));
} else {
if (truthy(get(p_53150, NM(403), SITE(75297)))) {
(void)(m3_53148 = Value(({ Value t112527 = m3_53148; Jmin(num(t112527), (x_53149 + 150.0)); })));
}
}
}
} }
return m3_53148;
}
// swing 23592
Value w7994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53297 = c[0]; 
return Value(Jmin(0.2, (({ double t113063 = std::fabs(num(({ const Value t113062 = ({ Value t113060; t113060 = ({ const Value t113061 = get(o_53297, NM(608), SITE(75857)); if (t113061.none()) goto L113059; get(t113061, NM(602), SITE(75858)); }); L113059: t113060; }); truthy(t113062) ? t113062 : Value(0.0); }))); (t113063 * num(get(o_53297, NM(58), SITE(75859)))); }) * 0.1)));
}
// sitAt 26133
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53923 = c[0]; 
return ({ const Value t114883 = q2_53923; Value t114882 = get(t114883, NM(53), SITE(77710)); if (t114882.none()) { t114882 = ({ Value t114892 = ({ const Value t114884[] = {Value(({ Value t114885 = element(get(q2_53923, NM(548), SITE(77712)), 1.0); (num(t114885) - num(element(get(q2_53923, NM(767), SITE(77713)), 1.0))); })), Value(({ Value t114886 = element(get(q2_53923, NM(767), SITE(77714)), 0.0); (num(t114886) - num(element(get(q2_53923, NM(548), SITE(77715)), 0.0))); }))}; call(G.atan2_872, undefined, t114884, uint32_t(2)); }); add(t114892, Value(std::asin(num(({ const Value t114887[] = {Value(({ double t114891 = (num(element(get(q2_53923, NM(767), SITE(77716)), 1.0)) - 0.17); (t114891 / num(({ const Value t114888[] = {Value(({ Value t114889 = element(get(q2_53923, NM(767), SITE(77717)), 0.0); (num(t114889) - num(element(get(q2_53923, NM(548), SITE(77718)), 0.0))); })), Value(({ Value t114890 = element(get(q2_53923, NM(548), SITE(77719)), 1.0); (num(t114890) - num(element(get(q2_53923, NM(767), SITE(77720)), 1.0))); }))}; call(G.hypot3_873, undefined, t114888, uint32_t(2)); }))); }))}; call(G.clamp4_220, undefined, t114887, uint32_t(1)); }))))); }); set(t114883, NM(53), t114882, SITE(77711)); } t114882; });
}
// curveTo 27388
Value w8188(const Call& c) { (void)c;     Value c2_53992 = c[0]; Value a2_53993 = c[1]; Value b_53994 = c[2]; Value d_53995 = c[3]; 
return ({ const Value t114977 = c2_53992; ({ Arr* t114978 = array(3); t114978->push(a2_53993); t114978->push(b_53994); spread(t114978, d_53995); const Value t114978r = invoke(t114977, NM(212), SITE(77755), t114978->a, uint32_t(t114978->n)); keep(t114978); t114978r; }); });
}
// at2 28280
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value l_54036 = c[0]; Value x_54037 = c[1]; 
{ double i_54038 = 0.0;
for (; ({ double t115052 = (i_54038 + 1.0); less(Value(t115052), lengthOf(l_54036, SITE(77791)), 0); }); (i_54038 = (i_54038 + 1.0))) {
{
const Value t115053 = listOf(listed({element(l_54036, i_54038), element(l_54036, (i_54038 + 1.0))})); Value a2_54039 = element(t115053, 0.0); Value b_54040 = element(t115053, 1.0);
if (((({ double t115054 = (num(x_54037) - num(element(a2_54039, 0.0))); (t115054 * (num(x_54037) - num(element(b_54040, 0.0)))); }) <= 0.0) && ({ Value t115055 = element(a2_54039, 0.0); !equal(t115055, element(b_54040, 0.0)); }))) {
return ({ const Value t115056[] = {element(a2_54039, 1.0), element(b_54040, 1.0), Value(({ double t115058 = (num(x_54037) - num(element(a2_54039, 0.0))); (t115058 / ({ Value t115057 = element(b_54040, 0.0); (num(t115057) - num(element(a2_54039, 0.0))); })); }))}; call(G.mix3_221, undefined, t115056, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// much 29077
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54147 = c[0]; 
return Value(({ Value t115236 = element(q2_54147, 1.0); (num(t115236) * (truthy(({ const Value t115234 = G.LAW_988; ({ const Value t115235[] = {element(q2_54147, 0.0)}; invoke(t115234, NM(57), SITE(77895), t115235, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// flat 30329
Value w8346(const Call& c) { (void)c;     Value h4_54550 = c[0]; Value th2_54551 = c[1]; Value t116293 = c[2]; if (t116293.undef()) t116293 = Value(17.0); Value w_54552 = t116293; 
return Value(function(w8347, "", 5, {w_54552, th2_54551}, 2));
}
// function 37839
Value w8691(const Call& c) { (void)c;   const Value H6_55663 = c.fn->held_()[0]; const Value base10_55666 = c.fn->held_()[1];  Value p_55677 = c[0]; 
return made(SHAPE(1471), {p_55677, ({ const Value t121452 = element(H6_55663, get(p_55677, NM(49), SITE(82922))); truthy(t121452) ? t121452 : listed({base10_55666, Value(0.0)}); })});
}
// draw 41421
Value w8914(const Call& c) { (void)c;     Value x_56915 = c[0]; Value w_56916 = c[1]; Value h4_56917 = c[2]; 
Value g_56918 = ({ const Value t123915 = x_56915; ({ const Value t123916[] = {Value(0.0), Value(0.0), Value(0.0), h4_56917}; invoke(t123915, NM(265), SITE(84683), t123916, uint32_t(4)); }); });
(void)({ const Value t123917 = g_56918; ({ const Value t123918[] = {Value(0.0), TX(6899)}; invoke(t123917, NM(43), SITE(84684), t123918, uint32_t(2)); }); });
(void)({ const Value t123919 = g_56918; ({ const Value t123920[] = {Value(1.0), TX(6900)}; invoke(t123919, NM(43), SITE(84685), t123920, uint32_t(2)); }); });
(void)({ const Value t123921 = g_56918; set(x_56915, NM(25), t123921, SITE(84686)); t123921; });
(void)({ const Value t123922 = x_56915; ({ const Value t123923[] = {Value(0.0), Value(0.0), w_56916, h4_56917}; invoke(t123922, NM(44), SITE(84687), t123923, uint32_t(4)); }); });
(void)({ const double t123924 = 1.6; set(x_56915, NM(162), Value(t123924), SITE(84688)); t123924; });
(void)({ const Value t123925 = TX(6901); set(x_56915, NM(158), t123925, SITE(84689)); t123925; });
(void)({ const Value t123926 = x_56915; invoke(t123926, NM(159), SITE(84690), nullptr, uint32_t(0)); });
{ double i_56919 = (-14.0);
for (; (i_56919 <= 28.0); (i_56919 = (i_56919 + 1.0))) {
{
(void)({ const Value t123928 = x_56915; ({ const Value t123929[] = {Value(({ double t123930 = (num(w_56916) * 0.5); (t123930 + (((i_56919 - 7.0) * num(w_56916)) * 0.03)); })), Value((num(h4_56917) * 0.5))}; invoke(t123928, NM(166), SITE(84691), t123929, uint32_t(2)); }); });
(void)({ const Value t123931 = x_56915; ({ const Value t123932[] = {Value(({ double t123933 = (num(w_56916) * 0.5); (t123933 + (((i_56919 - 7.0) * num(w_56916)) * 0.13)); })), h4_56917}; invoke(t123931, NM(165), SITE(84692), t123932, uint32_t(2)); }); });
}
} }
{ double i_56920 = 0.0;
for (; (i_56920 < 9.0); (i_56920 = (i_56920 + 1.0))) {
{
double y_56921 = (num(h4_56917) * (0.5 + (0.5 * Jpow((i_56920 / 8.0), 1.8))));
(void)({ const Value t123935 = x_56915; ({ const Value t123936[] = {Value(0.0), Value(y_56921)}; invoke(t123935, NM(166), SITE(84693), t123936, uint32_t(2)); }); });
(void)({ const Value t123937 = x_56915; ({ const Value t123938[] = {w_56916, Value(y_56921)}; invoke(t123937, NM(165), SITE(84694), t123938, uint32_t(2)); }); });
}
} }
(void)({ const Value t123939 = x_56915; invoke(t123939, NM(163), SITE(84695), nullptr, uint32_t(0)); });
(void)({ const Value t123940 = TX(6902); set(x_56915, NM(158), t123940, SITE(84696)); t123940; });
(void)({ const double t123941 = 2.4; set(x_56915, NM(162), Value(t123941), SITE(84697)); t123941; });
(void)({ const Value t123942 = x_56915; invoke(t123942, NM(159), SITE(84698), nullptr, uint32_t(0)); });
(void)({ const Value t123943 = x_56915; ({ const Value t123944[] = {Value(0.0), Value((num(h4_56917) * 0.5))}; invoke(t123943, NM(166), SITE(84699), t123944, uint32_t(2)); }); });
(void)({ const Value t123945 = x_56915; ({ const Value t123946[] = {w_56916, Value((num(h4_56917) * 0.5))}; invoke(t123945, NM(165), SITE(84700), t123946, uint32_t(2)); }); });
(void)({ const Value t123947 = x_56915; invoke(t123947, NM(163), SITE(84701), nullptr, uint32_t(0)); });
return undefined;
}
// function 44719
Value w8967(const Call& c) { (void)c;     Value a2_57112 = c[0]; 
return listed({Value((num(get(a2_57112, NM(7), SITE(84905))) * 100.0)), Value((num(get(a2_57112, NM(8), SITE(84906))) * 100.0)), Value((num(get(a2_57112, NM(206), SITE(84907))) * 100.0))});
}
// INK 46124
Value w9029(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK3_1489;
}
// function 46454
Value w9149(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value w_57359 = c.fn->held_()[4]; const bool fresh4_57379 = truthy(c.fn->held_()[5]); const Value D9_57381 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57476 = c[0]; 
double l_57477 = (16.0 + (55.0 * num(({ const Value t125049[] = {Value(0.0)}; call(h4_57476, undefined, t125049, uint32_t(1)); })))); double X_57478 = (S03_57361 + (({ Value t125051 = ({ const Value t125050[] = {Value(1.0)}; call(h4_57476, undefined, t125050, uint32_t(1)); }); (num(t125051) * G.CELL7_1338); }) * 0.5)); double c2_57479 = f9142(Value(X_57478), ({ const Value t125052[] = {Value(2.0)}; call(h4_57476, undefined, t125052, uint32_t(1)); }), w_57359); double o_57480 = (c2_57479 + ((num(({ const Value t125053[] = {Value(3.0)}; call(h4_57476, undefined, t125053, uint32_t(1)); })) - 0.5) * 1.9)); double u_57481 = (0.28 + (0.18 * num(({ const Value t125054[] = {Value(4.0)}; call(h4_57476, undefined, t125054, uint32_t(1)); })))); Value f3_57482 = f9143(Value((num(({ const Value t125055[] = {Value(5.0)}; call(h4_57476, undefined, t125055, uint32_t(1)); })) * 0.8)), fresh4_57379, D9_57381);
if ((!truthy(f9144(Value(X_57478), Value((X_57478 + l_57477)), free4_57369, N8_57362)) || equal(({ const Value t125056 = self; ({ const Value t125057[] = {Value(X_57478), Value(1.0), Value(0.0)}; invoke(t125056, NM(519), SITE(85302), t125057, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_57483 = add(Value(2.0), ({ const Value t125058[] = {Value((l_57477 / 10.0))}; call(G.floor4_1342, undefined, t125058, uint32_t(1)); })); Value up6_57484 = Value(array()); Value back5_57485 = Value(array());
{ double i_57486 = 0.0;
for (; less(Value(i_57486), n3_57483, 2); (i_57486 = (i_57486 + 1.0))) {
{
double s2_57487 = (X_57478 + ((l_57477 * i_57486) / num(n3_57483)));
(void)({ const Value t125060 = up6_57484; ({ const Value t125061[] = {listed({Value(s2_57487), Value((o_57480 - u_57481))})}; invoke(t125060, NM(2), SITE(85303), t125061, uint32_t(1)); }); });
(void)({ const Value t125062 = back5_57485; ({ const Value t125063[] = {listed({Value(s2_57487), Value((o_57480 + u_57481))})}; invoke(t125062, NM(974), SITE(85304), t125063, uint32_t(1)); }); });
}
} }
(void)({ Value t125065 = ({ Arr* t125064 = array(2); spread(t125064, up6_57484); spread(t125064, back5_57485); Value{t125064}; }); f9132(t125065, f3_57482, made(SHAPE(1517), {Value(0.7), Value(l_57477)}), out10_57358); });
return undefined;
}
// function 46504
Value w9158(const Call& c) { (void)c;   const Value area5_57367 = c.fn->held_()[0]; const Value rubble2_57456 = c.fn->held_()[1]; const Value out10_57358 = c.fn->held_()[2];  Value p_57523 = c[0]; 
return f9132(p_57523, rubble2_57456, made(SHAPE(196), {Value(1.4)}), out10_57358);
}
// tileRow 46720
Value w9195(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G6_1369)) {
(void)({ const Value t125494 = ({ Value t125493 = G.going_1373; if (!truthy(t125493)) { t125493 = call(G.tiles_6119, undefined, nullptr, uint32_t(0)); G.going_1373 = t125493; } t125493; }); invoke(t125494, NM(494), SITE(85412), nullptr, uint32_t(0)); });
}
return undefined;
}
// dice3 46736
Value w9199(const Call& c) { (void)c;     Value seed2_57736 = c[0]; Value k_57737 = c[1]; 
Box* n3_57738 = box(Value(0.0));
return Value(function(w9200, "", 0, {seed2_57736, k_57737, Value(reinterpret_cast<uint64_t>(n3_57738), 0)}, 2));
}
// when 49150
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58686 = c[0]; 
return ({ const Value t127644[] = {get(q2_58686, NM(121), SITE(86852)), Value(0.55), Value(0.9)}; call(G.ease_223, undefined, t127644, uint32_t(3)); });
}
// draw 49548
Value w9369(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_58855 = c.fn->held_()[0]; const Value y_58860 = c.fn->held_()[1]; const Value x_58861 = c.fn->held_()[2]; const double m3_58862 = num(c.fn->held_()[3]);   
return ({ const Value t128254 = self; ({ const Value t128255[] = {K_58855, y_58860, x_58861, Value(m3_58862)}; invoke(t128254, NM(2925), SITE(87336), t128255, uint32_t(4)); }); });
}
// W 50187
Value w9421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(88035)), NM(410), SITE(88036));
}
// pale2 50810
double f9475(double size2_59746, double len2_59747) { 
return Jmax(0.3, Jpow(((size2_59746 * 5.0) / ((size2_59746 * 5.0) + len2_59747)), 0.6));
}
// cloud 52847
Value w9662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60648 = c[0]; 
const Value t132249 = K_60648; needObject(t132249); Value L3_60649 = get(t132249, NM(171), SITE(90256)); Value mixc16_60650 = get(t132249, NM(234), SITE(90257)); Value world_60651 = get(t132249, NM(119), SITE(90258)); Value S37_60652 = get(world_60651, NM(1745), SITE(90259)); Value t_60653 = get(S37_60652, NM(291), SITE(90260)); bool salt_60654 = equal(get(S37_60652, NM(483), SITE(90261)), TX(2410)); Value c2_60655 = ({ const Value t132250[] = {({ const Value t132251 = L3_60649; ({ const Value t132252[] = {(salt_60654 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t132253 = t_60653; ({ const Value t132254[] = {Value(function(w9663, "", 2, {}, 2))}; invoke(t132253, NM(16), SITE(90262), t132254, uint32_t(1)); }); }))}; invoke(t132251, NM(267), SITE(90263), t132252, uint32_t(1)); }); }), get(L3_60649, NM(274), SITE(90264)), Value((salt_60654 ? 0.06 : 0.08))}; call(mixc16_60650, undefined, t132250, uint32_t(3)); });
return ({ const Value t132255[] = {c2_60655, ({ const Value t132256 = t_60653; ({ const Value t132257[] = {Value(function(w9664, "", 1, {}, 2))}; invoke(t132256, NM(16), SITE(90265), t132257, uint32_t(1)); }); }), Value((0.8 * num(get(L3_60649, NM(203), SITE(90266)))))}; call(mixc16_60650, undefined, t132255, uint32_t(3)); });
}
// un 53469
Value w9681(const Call& c) { (void)c;     Value s2_60773 = c[0]; Value r_60774 = c[1]; 
Value b_60775 = ({ const Value t132411[] = {s2_60773}; call(global(NM(2953), SITE(90416)), undefined, t132411, uint32_t(1)); }); Value n3_60776 = lengthOf(r_60774, SITE(90417)); Value f3_60777 = ({ const Value t132412[] = {lengthOf(b_60775, SITE(90418))}; construct(global(NM(510), SITE(90419)), t132412, uint32_t(1)); });
{ double i_60778 = 0.0;
for (; ({ double t132414 = i_60778; less(Value(t132414), lengthOf(b_60775, SITE(90420)), 0); }); (i_60778 = (i_60778 + 1.0))) {
{
const Value t132415 = listOf(element(r_60774, Jmod(i_60778, num(n3_60776)))); Value lo_60779 = element(t132415, 0.0); Value hi_60780 = element(t132415, 1.0);
(void)({ double t132420 = i_60778; ({ const Value t132419 = add(lo_60779, Value((({ double t132418 = (num(hi_60780) - num(lo_60779)); (t132418 * num(({ const Value t132416 = b_60775; ({ const Value t132417[] = {Value(i_60778)}; invoke(t132416, NM(150), SITE(90421), t132417, uint32_t(1)); }); }))); }) / 255.0))); put(f3_60777, Value(t132420), t132419); t132419; }); });
}
} }
return f3_60777;
}
// function 54441
Value w9735(const Call& c) { (void)c;      
return made(SHAPE(1576), {({ const Value t132862 = ({ const Value t132861[] = {Value(1024.0)}; construct(global(NM(1286), SITE(90666)), t132861, uint32_t(1)); }); ({ const Value t132863[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t132862, NM(161), SITE(90667), t132863, uint32_t(1)); }); }), ({ const Value t132864[] = {Value(1024.0)}; construct(global(NM(510), SITE(90668)), t132864, uint32_t(1)); }), ({ const Value t132865[] = {Value(1024.0)}; construct(global(NM(1137), SITE(90669)), t132865, uint32_t(1)); })});
}
// function 59857
Value w9848(const Call& c) { (void)c;   const Value a2_61780 = c.fn->held_()[0]; const double flat10_61783 = num(c.fn->held_()[1]);  Value q2_61793 = c[0]; 
return Value((({ Value t134793 = element(q2_61793, 0.0); less(t134793, add(a2_61780, Value((flat10_61783 * 0.4))), 1); }) && less(element(q2_61793, 1.0), Value((-15.0)), 1)));
}
// outside3 60457
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K_62141 = c[0]; Value P14_62142 = c[1]; Value w_62143 = c[2]; Value r_62144 = c[3]; 
double lit6_62145 = ({ Value t135760 = ({ const Value t135755 = get(K_62141, NM(171), SITE(92443)); ({ const Value t135756[] = {({ const Value t135757[] = {Value(14.0)}; call(r_62144, undefined, t135757, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t135755, NM(101), SITE(92444), t135756, uint32_t(4)); }); }); (num(t135760) * ((({ Value t135759 = get(K_62141, NM(102), SITE(92445)); less(t135759, add(Value(21.5), ({ const Value t135758[] = {Value(15.0)}; call(r_62144, undefined, t135758, uint32_t(1)); })), 1); }) || less(get(K_62141, NM(102), SITE(92446)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t135761 = P14_62142; ({ const Value t135762[] = {Value((num(w_62143) * 0.08)), Value(0.35), Value((num(w_62143) * 0.52)), Value(1.95), ({ const Value t135763 = K_62141; ({ const Value t135764[] = {({ const Value t135765 = K_62141; ({ const Value t135766[] = {({ const Value t135767 = get(K_62141, NM(171), SITE(92447)); ({ const Value t135768[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t135767, NM(267), SITE(92448), t135768, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_62145))}; invoke(t135765, NM(234), SITE(92449), t135766, uint32_t(3)); }); })}; invoke(t135763, NM(233), SITE(92450), t135764, uint32_t(1)); }); })}; invoke(t135761, NM(82), SITE(92451), t135762, uint32_t(5)); }); });
(void)({ const Value t135769 = P14_62142; ({ const Value t135770[] = {listed({listed({listed({Value((num(w_62143) * 0.34)), Value(0.35)}), listed({Value((num(w_62143) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t135769, NM(246), SITE(92452), t135770, uint32_t(3)); }); });
{ double e_62146 = 0.0;
for (; (e_62146 < 3.0); (e_62146 = (e_62146 + 1.0))) {
(void)({ const Value t135772 = P14_62142; ({ const Value t135773[] = {Value((num(w_62143) * (0.14 + (0.15 * e_62146)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t135776 = G.SUITS__1797; element(t135776, Jmod(double(i32(({ double t135775 = e_62146; (t135775 + (num(({ const Value t135774[] = {Value(34.0)}; call(r_62144, undefined, t135774, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t135772, NM(248), SITE(92453), t135773, uint32_t(6)); }); });
} }
(void)({ const Value t135777 = P14_62142; ({ const Value t135778[] = {Value((num(w_62143) * 0.34)), Value(1.3), Value((num(w_62143) * 0.5)), G.WARM4_392, Value((0.26 * lit6_62145))}; invoke(t135777, NM(259), SITE(92454), t135778, uint32_t(5)); }); });
if (less(get(get(K_62141, NM(171), SITE(92455)), NM(352), SITE(92456)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t135779[] = {K_62141}; call(G.snowy_1785, undefined, t135779, uint32_t(1)); }))) {
{
double a2_62147 = (num(w_62143) * 0.12);
(void)({ const Value t135780 = P14_62142; ({ const Value t135781[] = {listed({listed({listed({Value(a2_62147), Value(0.95)}), listed({Value((a2_62147 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_62147), Value(0.0)}), listed({Value(a2_62147), Value(0.95)})}), listed({listed({Value((a2_62147 + 2.8)), Value(0.0)}), listed({Value((a2_62147 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t135780, NM(246), SITE(92457), t135781, uint32_t(3)); }); });
(void)({ const Value t135782 = P14_62142; ({ const Value t135783[] = {({ const Value t135784 = global(NM(154), SITE(92458)); ({ const Value t135785[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w9916, "", 2, {Value(a2_62147)}, 2))}; invoke(t135784, NM(100), SITE(92459), t135785, uint32_t(2)); }); }), ({ Value t135787 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t135787, double(i32((num(({ const Value t135786[] = {Value(30.0)}; call(r_62144, undefined, t135786, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t135782, NM(246), SITE(92460), t135783, uint32_t(3)); }); });
for (Walk t135788(listed({listed({Value(3.4), ({ Value t135791 = G.SUITS__1797; element(t135791, double(i32((num(({ const Value t135790[] = {Value(31.0)}; call(r_62144, undefined, t135790, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t135793 = G.SUITS__1797; element(t135793, double(i32((num(({ const Value t135792[] = {Value(32.0)}; call(r_62144, undefined, t135792, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t135788.next();) { const Value t135789 = listOf(t135788.now()); Value e_62150 = element(t135789, 0.0); Value q2_62151 = element(t135789, 1.0);
{
(void)({ const Value t135794 = P14_62142; ({ const Value t135795[] = {add(Value(a2_62147), e_62150), Value(0.82), Value(0.17), Value(0.82), q2_62151}; invoke(t135794, NM(248), SITE(92461), t135795, uint32_t(5)); }); });
}
}
}
} else {
{ double e_62152 = 0.0;
for (; (e_62152 < 3.0); (e_62152 = (e_62152 + 1.0))) {
{
double a2_62153 = ({ double t135797 = (num(w_62143) * 0.12); (t135797 + (e_62152 * 1.5)); });
for (Walk t135798(listed({Value(0.0), Value(1.02)})); t135798.next();) { Value b_62154 = t135798.now();
(void)({ const Value t135799 = P14_62142; ({ const Value t135800[] = {add(Value(a2_62153), b_62154), Value(0.35), Value(0.34), null}; invoke(t135799, NM(231), SITE(92462), t135800, uint32_t(4)); }); });
}
(void)({ const Value t135801 = P14_62142; ({ const Value t135802[] = {listed({listed({listed({Value(a2_62153), Value(0.35)}), listed({Value((a2_62153 + 0.36)), Value(0.84)}), listed({Value((a2_62153 + 0.84)), Value(0.88)}), listed({Value((a2_62153 + 0.46)), Value(0.36)}), listed({Value(a2_62153), Value(0.35)})}), listed({listed({Value((a2_62153 + 1.02)), Value(0.35)}), listed({Value((a2_62153 + 0.84)), Value(0.88)}), listed({Value((a2_62153 + 0.8)), Value(1.04)}), listed({Value((a2_62153 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_62153 + 0.46)), Value(0.36)}), listed({Value((a2_62153 + 0.3)), Value(1.0)})})}), ({ Value t135805 = G.SUITS__1797; element(t135805, Jmod(double(i32(({ double t135804 = e_62152; (t135804 + (num(({ const Value t135803[] = {Value(33.0)}; call(r_62144, undefined, t135803, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t135801, NM(246), SITE(92463), t135802, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 60538
Value w9933(const Call& c) { (void)c;   const Value K_62217 = c.fn->held_()[0]; const Value mat5_62223 = c.fn->held_()[1]; const Value css12_62219 = c.fn->held_()[2]; const Value mixc16_62220 = c.fn->held_()[3]; const Value z_62218 = c.fn->held_()[4]; const Value L3_62221 = c.fn->held_()[5]; const double dark5_62222 = num(c.fn->held_()[6]);  Value q2_62226 = c[0]; 
return (less(get(K_62217, NM(332), SITE(92484)), Value(0.3), 1) ? f9932(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62219, mixc16_62220, K_62217, z_62218, L3_62221, dark5_62222) : ({ const Value t135867[] = {({ const Value t135868[] = {({ const Value t135869 = K_62217; ({ const Value t135870[] = {z_62218, ({ const Value t135871 = L3_62221; ({ const Value t135872[] = {q2_62226}; invoke(t135871, NM(377), SITE(92481), t135872, uint32_t(1)); }); })}; invoke(t135869, NM(284), SITE(92482), t135870, uint32_t(2)); }); }), get(L3_62221, NM(78), SITE(92483)), Value(dark5_62222)}; call(mixc16_62220, undefined, t135868, uint32_t(3)); })}; call(css12_62219, undefined, t135867, uint32_t(1)); }));
}
// function 61453
Value w10035(const Call& c) { (void)c;   const Value l_62643 = c.fn->held_()[0]; const Value c2_62644 = c.fn->held_()[1]; const Value T4_62640 = c.fn->held_()[2];  const Value t136693 = listOf(c[0]); Value x_62649 = element(t136693, 0.0); Value y_62650 = element(t136693, 1.0); Value e_62651 = c[1]; 
if (truthy(e_62651)) {
{
const Value t136694 = listOf(element(l_62643, (num(e_62651) - 1.0))); Value a2_62652 = element(t136694, 0.0); Value b_62653 = element(t136694, 1.0);
(void)({ const Value t136695 = c2_62644; ({ const Value t136696[] = {Value((num(add(a2_62652, x_62649)) / 2.0)), Value(({ double t136697 = (num(add(b_62653, y_62650)) / 2.0); (t136697 + (0.3 * num(get(T4_62640, NM(235), SITE(93029))))); })), x_62649, y_62650}; invoke(t136695, NM(212), SITE(93030), t136696, uint32_t(4)); }); });
}
} else {
(void)({ const Value t136698 = c2_62644; ({ const Value t136699[] = {x_62649, y_62650}; invoke(t136698, NM(166), SITE(93031), t136699, uint32_t(2)); }); });
}
return undefined;
}
// rock 61649
Value w10060(const Call& c) { (void)c;     Value r_62766 = c[0]; 
return (less(r_62766, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_62766, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// freight 63202
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K_63362 = c[0]; Value i_63363 = c[1]; Value T4_63364 = c[2]; 
const Value t138718 = K_63362; needObject(t138718); Value c2_63365 = get(t138718, NM(128), SITE(94225)); Value css12_63366 = get(t138718, NM(233), SITE(94226)); Value L3_63367 = get(t138718, NM(171), SITE(94227)); const Value t138719 = T4_63364; needObject(t138719); Value r_63368 = get(t138719, NM(126), SITE(94228)); const Value t138720 = f63(i_63363, get(K_63362, NM(123), SITE(94229))); needObject(t138720); Value X02_63369 = get(t138720, NM(7), SITE(94230)); Value dir_63370 = get(t138720, NM(114), SITE(94231)); Value n3_63371 = get(t138720, NM(115), SITE(94232)); Value span7_63372 = get(t138720, NM(168), SITE(94233)); double engines_63373 = (2.0 + double(i32((num(({ const Value t138721[] = {Value(5.0)}; call(r_63368, undefined, t138721, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_63374 = 20.4; Value z_63375 = get(i_63363, NM(108), SITE(94234)); double m3_63376 = ({ Value t138722 = get(K_63362, NM(181), SITE(94235)); (num(t138722) / num(add(z_63375, get(K_63362, NM(285), SITE(94236))))); }); Value kind3_63377 = (less(({ const Value t138724[] = {Value(6.0)}; call(r_63368, undefined, t138724, uint32_t(1)); }), Value(0.6), 0) ? TX(4190) : (less(({ const Value t138723[] = {Value(6.0)}; call(r_63368, undefined, t138723, uint32_t(1)); }), Value(0.8), 0) ? TX(7439) : TX(7440))); double W8_63378 = (L1_63374 * m3_63376);
double first3_63379 = (std::floor(((less(dir_63370, Value(0.0), 1) ? (num(X02_63369) - num(({ Value t138728 = get(K_63362, NM(77), SITE(94237)); add(t138728, Value((({ Value t138727 = get(K_63362, NM(300), SITE(94238)); (num(t138727) - num(({ const Value t138725 = K_63362; ({ const Value t138726[] = {get(K_63362, NM(77), SITE(94239)), z_63375}; invoke(t138725, NM(296), SITE(94240), t138726, uint32_t(2)); }); }))); }) / m3_63376))); }))) : (({ Value t138732 = get(K_63362, NM(77), SITE(94241)); (num(t138732) - (({ Value t138731 = ({ const Value t138729 = K_63362; ({ const Value t138730[] = {get(K_63362, NM(77), SITE(94242)), z_63375}; invoke(t138729, NM(296), SITE(94243), t138730, uint32_t(2)); }); }); (num(t138731) - num(get(get(K_63362, NM(82), SITE(94244)), NM(7), SITE(94245)))); }) / m3_63376)); }) - num(X02_63369))) / (L1_63374 + 0.8))) - 2.0);
(void)(first3_63379 = Jmax(0.0, first3_63379));
(void)({ const double t138733 = 0.7; set(c2_63365, NM(162), Value(t138733), SITE(94246)); t138733; });
Value cont_63380 = ({ const Value t138734 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t138735[] = {Value(function(w10177, "", 1, {T4_63364}, 2))}; invoke(t138734, NM(16), SITE(94247), t138735, uint32_t(1)); }); }); Value steel_63381 = ({ const Value t138736 = T4_63364; ({ const Value t138737[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t138736, NM(240), SITE(94248), t138737, uint32_t(1)); }); });
{ double j_63383 = first3_63379;
for (; less(Value(j_63383), n3_63371, 0); (j_63383 = (j_63383 + 1.0))) {
{
double wx_63384 = (num(X02_63369) - ((num(dir_63370) * j_63383) * (L1_63374 + 0.8))); Value x_63385 = ({ const Value t138739 = K_63362; ({ const Value t138740[] = {Value(wx_63384), z_63375}; invoke(t138739, NM(296), SITE(94249), t138740, uint32_t(2)); }); });
if ((less(dir_63370, Value(0.0), 1) ? less(x_63385, Value((num(get(get(K_63362, NM(82), SITE(94250)), NM(7), SITE(94251))) - W8_63378)), 0) : less(x_63385, add(get(K_63362, NM(300), SITE(94252)), Value(W8_63378)), 1))) {
break;
}
if ((less(dir_63370, Value(0.0), 1) ? less(x_63385, add(get(K_63362, NM(300), SITE(94253)), Value(W8_63378)), 1) : less(x_63385, Value((num(get(get(K_63362, NM(82), SITE(94254)), NM(7), SITE(94255))) - W8_63378)), 0))) {
continue;
}
if (({ double t138741 = std::fabs((wx_63384 - num(get(i_63363, NM(77), SITE(94256))))); (t138741 > ((num(span7_63372) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t138743 = (1.0 - num(({ const Value t138742[] = {Value(std::fabs((wx_63384 - num(get(i_63363, NM(77), SITE(94257)))))), Value(((num(span7_63372) / 2.0) - 460.0)), Value(((num(span7_63372) / 2.0) - 60.0))}; call(G.ease_223, undefined, t138742, uint32_t(3)); }))); set(c2_63365, NM(45), Value(t138743), SITE(94258)); t138743; });
double y_63386 = (num(({ const Value t138744 = K_63362; ({ const Value t138745[] = {({ const Value t138746 = get(K_63362, NM(78), SITE(94259)); ({ const Value t138747[] = {Value(wx_63384), z_63375}; invoke(t138746, NM(53), SITE(94260), t138747, uint32_t(2)); }); }), z_63375}; invoke(t138744, NM(297), SITE(94261), t138745, uint32_t(2)); }); })) - (0.5 * m3_63376)); Value P14_63387 = ({ const Value t138748[] = {K_63362, x_63385, Value(y_63386), Value(m3_63376), get(T4_63364, NM(48), SITE(94262)), dir_63370}; call(G.pen4_1889, undefined, t138748, uint32_t(6)); }); double h4_63388 = (L1_63374 / 2.0);
if ((j_63383 < engines_63373)) {
{
(void)({ const Value t138749 = P14_63387; ({ const Value t138750[] = {Value((-h4_63388)), Value(0.5), Value(L1_63374), Value(0.9), steel_63381}; invoke(t138749, NM(82), SITE(94263), t138750, uint32_t(5)); }); });
(void)({ const Value t138751 = P14_63387; ({ const Value t138752[] = {listed({listed({Value((-h4_63388)), Value(1.4)}), listed({Value((-h4_63388)), Value(4.0)}), listed({Value((h4_63388 - 4.6)), Value(4.0)}), listed({Value((h4_63388 - 4.4)), Value(4.5)}), listed({Value((h4_63388 - 2.0)), Value(4.5)}), listed({Value((h4_63388 - 1.6)), Value(3.0)}), listed({Value((h4_63388 - 0.2)), Value(2.7)}), listed({Value((h4_63388 - 0.2)), Value(1.4)})}), ({ const Value t138753 = T4_63364; ({ const Value t138754[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t138753, NM(240), SITE(94264), t138754, uint32_t(1)); }); })}; invoke(t138751, NM(245), SITE(94265), t138752, uint32_t(2)); }); });
(void)({ const Value t138755 = P14_63387; ({ const Value t138756[] = {Value((-h4_63388)), Value(1.4), Value((L1_63374 - 0.2)), Value(0.7), ({ const Value t138757 = T4_63364; ({ const Value t138758[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t138757, NM(240), SITE(94266), t138758, uint32_t(1)); }); }), Value(false)}; invoke(t138755, NM(82), SITE(94267), t138756, uint32_t(6)); }); });
(void)({ const Value t138759 = P14_63387; ({ const Value t138760[] = {Value((h4_63388 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t138761[] = {G.BLACK8_1884, Value(0.7)}; call(css12_63366, undefined, t138761, uint32_t(2)); }), Value(false)}; invoke(t138759, NM(82), SITE(94268), t138760, uint32_t(6)); }); });
if ((m3_63376 > 1.0)) {
(void)({ const Value t138762 = P14_63387; ({ const Value t138763[] = {listed({listed({listed({Value(((-h4_63388) + 1.0)), Value(3.5)}), listed({Value((h4_63388 - 5.4)), Value(3.5)})})}), ({ const Value t138764[] = {G.BLACK8_1884, Value(0.3)}; call(css12_63366, undefined, t138764, uint32_t(2)); }), Value(0.7)}; invoke(t138762, NM(246), SITE(94269), t138763, uint32_t(3)); }); });
}
if (!truthy(j_63383)) {
{
(void)({ const Value t138766 = ({ const Value t138765[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_63367, NM(203), SITE(94270))))))}; call(css12_63366, undefined, t138765, uint32_t(2)); }); set(c2_63365, NM(25), t138766, SITE(94271)); t138766; });
(void)({ const Value t138767 = c2_63365; ({ const Value t138768[] = {Value((num(({ const Value t138769 = P14_63387; ({ const Value t138770[] = {Value((h4_63388 - 0.9))}; invoke(t138769, NM(83), SITE(94272), t138770, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t138771 = P14_63387; ({ const Value t138772[] = {Value(3.2)}; invoke(t138771, NM(241), SITE(94273), t138772, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t138767, NM(44), SITE(94274), t138768, uint32_t(4)); }); });
if (less(get(L3_63367, NM(203), SITE(94275)), Value(0.01), 1)) {
(void)({ const Value t138773[] = {K_63362, ({ const Value t138774 = P14_63387; ({ const Value t138775[] = {Value(h4_63388)}; invoke(t138774, NM(83), SITE(94276), t138775, uint32_t(1)); }); }), ({ const Value t138776 = P14_63387; ({ const Value t138777[] = {Value(3.0)}; invoke(t138776, NM(241), SITE(94277), t138777, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_63367, NM(203), SITE(94278)))))}; call(G.glow_1890, undefined, t138773, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_63377, TX(4190)) || (Jmod(j_63383, 9.0) < 3.0))) {
{
(void)({ const Value t138778 = P14_63387; ({ const Value t138779[] = {Value((-h4_63388)), Value(0.5), Value(L1_63374), Value(0.5), steel_63381, Value(false)}; invoke(t138778, NM(82), SITE(94279), t138779, uint32_t(6)); }); });
Value a2_63389 = ({ const Value t138780[] = {Value((10.0 + j_63383))}; call(r_63368, undefined, t138780, uint32_t(1)); }); bool one8_63390 = less(a2_63389, Value(0.16), 0);
(void)({ const Value t138781 = P14_63387; ({ const Value t138782[] = {Value(((-h4_63388) + 0.7)), Value(0.8), Value((L1_63374 - 1.4)), Value(2.6), element(cont_63380, double(i32((num(({ const Value t138783[] = {Value((20.0 + j_63383))}; call(r_63368, undefined, t138783, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138781, NM(82), SITE(94280), t138782, uint32_t(5)); }); });
if (!one8_63390) {
(void)({ const Value t138784 = P14_63387; ({ const Value t138785[] = {Value((((-h4_63388) + 0.7) + (less(a2_63389, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_63374 - 1.4) - (less(a2_63389, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_63380, double(i32((num(({ const Value t138786[] = {Value((60.0 + j_63383))}; call(r_63368, undefined, t138786, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138784, NM(82), SITE(94281), t138785, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_63377, TX(7439))) {
{
(void)({ const Value t138787 = P14_63387; ({ const Value t138788[] = {Value((-h4_63388)), Value(0.5), Value(L1_63374), Value(0.5), steel_63381, Value(false)}; invoke(t138787, NM(82), SITE(94282), t138788, uint32_t(6)); }); });
(void)({ const Value t138789 = P14_63387; ({ const Value t138790[] = {listed({listed({Value(((-h4_63388) + 1.0)), Value(1.4)}), listed({Value(((-h4_63388) + 1.0)), Value(3.6)}), listed({Value(((-h4_63388) + 2.0)), Value(4.1)}), listed({Value((h4_63388 - 2.0)), Value(4.1)}), listed({Value((h4_63388 - 1.0)), Value(3.6)}), listed({Value((h4_63388 - 1.0)), Value(1.4)}), listed({Value((h4_63388 - 2.0)), Value(1.0)}), listed({Value(((-h4_63388) + 2.0)), Value(1.0)})}), element(cont_63380, (truthy(Jmod(j_63383, 5.0)) ? 6.0 : 4.0))}; invoke(t138789, NM(245), SITE(94283), t138790, uint32_t(2)); }); });
(void)({ const Value t138791 = P14_63387; ({ const Value t138792[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_63381, Value(false)}; invoke(t138791, NM(82), SITE(94284), t138792, uint32_t(6)); }); });
}
} else {
(void)({ const Value t138793 = P14_63387; ({ const Value t138794[] = {listed({listed({Value(((-h4_63388) + 0.4)), Value(4.3)}), listed({Value((h4_63388 - 0.4)), Value(4.3)}), listed({Value((h4_63388 - 0.4)), Value(2.0)}), listed({Value((h4_63388 - 3.0)), Value(0.8)}), listed({Value(((-h4_63388) + 3.0)), Value(0.8)}), listed({Value(((-h4_63388) + 0.4)), Value(2.0)})}), element(cont_63380, (truthy(Jmod(j_63383, 4.0)) ? 4.0 : 5.0))}; invoke(t138793, NM(245), SITE(94285), t138794, uint32_t(2)); }); });
}
}
}
(void)({ const Value t138795 = steel_63381; set(c2_63365, NM(25), t138795, SITE(94286)); t138795; });
(void)({ const Value t138796 = c2_63365; ({ const Value t138797[] = {Value((num(({ const Value t138798 = P14_63387; ({ const Value t138799[] = {Value(0.0)}; invoke(t138798, NM(83), SITE(94287), t138799, uint32_t(1)); }); })) - (0.42 * W8_63378))), Value((y_63386 - (0.5 * m3_63376))), Value((0.14 * W8_63378)), Value((0.7 * m3_63376))}; invoke(t138796, NM(44), SITE(94288), t138797, uint32_t(4)); }); });
(void)({ const Value t138800 = c2_63365; ({ const Value t138801[] = {add(({ const Value t138802 = P14_63387; ({ const Value t138803[] = {Value(0.0)}; invoke(t138802, NM(83), SITE(94289), t138803, uint32_t(1)); }); }), Value((0.28 * W8_63378))), Value((y_63386 - (0.5 * m3_63376))), Value((0.14 * W8_63378)), Value((0.7 * m3_63376))}; invoke(t138800, NM(44), SITE(94290), t138801, uint32_t(4)); }); });
}
} }
(void)({ const double t138804 = 1.0; set(c2_63365, NM(45), Value(t138804), SITE(94291)); t138804; });
return undefined;
}
// mustangs 63314
Value w10192(const Call& c) { (void)c;     Value K_63459 = c[0]; Value q2_63460 = c[1]; Value T4_63461 = c[2]; 
(void)({ const Value t138988 = K_63459; ({ const Value t138989[] = {q2_63460, TX(977), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t138990 = T4_63461; ({ const Value t138991[] = {Value(1.0)}; invoke(t138990, NM(126), SITE(94438), t138991, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7419), TX(570)}), listed({TX(7421), TX(7452)}), listed({TX(7420), TX(448)}), listed({TX(7453), TX(7454)}), listed({TX(7455), TX(570)})})})}; invoke(t138988, NM(1446), SITE(94439), t138989, uint32_t(3)); }); });
return undefined;
}
// plot 63618
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63691 = c[0]; Value i_63692 = c[1]; 
double b_63693 = std::floor((num(i_63692) / 16.0)); Value l_63694 = f2436(sd_63691, b_63693); Value k_63695 = element(l_63694, (num(i_63692) - (b_63693 * 16.0))); double N8_63696 = (equal(k_63695, Value(0.0)) ? 9.0 : 4.0); Value all6_63697 = lengthOf(({ const Value t139622 = l_63694; ({ const Value t139623[] = {Value(function(w10232, "", 1, {k_63695}, 2))}; invoke(t139622, NM(52), SITE(94872), t139623, uint32_t(1)); }); }), SITE(94873)); Value o_63698 = lengthOf(({ const Value t139626 = ({ const Value t139624 = l_63694; ({ const Value t139625[] = {Value(0.0), Value((num(i_63692) - (b_63693 * 16.0)))}; invoke(t139624, NM(211), SITE(94874), t139625, uint32_t(2)); }); }); ({ const Value t139627[] = {Value(function(w10233, "", 1, {k_63695}, 2))}; invoke(t139626, NM(52), SITE(94875), t139627, uint32_t(1)); }); }), SITE(94876)); double at14_63699 = ((N8_63696 == 9.0) ? Jmod((Jmod(num(add(o_63698, Value((b_63693 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_63697, Value(1.0)) ? (1.0 + double(i32(b_63693) & i32(1.0))) : (equal(o_63698, Value((num(all6_63697) - 1.0))) ? 3.0 : Jmod(num(o_63698), 3.0))));
return made(SHAPE(1629), {element(element(G.KIND11_1936, k_63695), 0.0), element(element(G.KIND11_1936, k_63695), 1.0), Value((less(k_63695, Value(2.0), 0) ? 6.0 : ((equal(k_63695, Value(3.0)) || equal(k_63695, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at14_63699 + 0.5) / N8_63696))});
}
// function 63784
Value w10241(const Call& c) { (void)c;     Value a2_63722 = c[0]; 
return listed({listed({a2_63722, Value(0.0)}), listed({a2_63722, Value(2.7)})});
}
// function 63883
Value w10264(const Call& c) { (void)c;   const Value k_63833 = c.fn->held_()[0];  Value R3_63835 = c[0]; 
return Value((truthy(element(R3_63835, k_63833)) ? 1.0 : 0.0));
}
// group5 63894
Value w10269(const Call& c) { (void)c;     Value l_63857 = c[0]; 
return ({ const Value t139864 = global(NM(50), SITE(94985)); ({ const Value t139865[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_63857})}; invoke(t139864, NM(427), SITE(94986), t139865, uint32_t(2)); }); });
}
// speedrun 65812
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value K_64303 = c[0]; Value i_64304 = c[1]; Value T4_64305 = c[2]; 
Value P14_64306 = ({ const Value t140582[] = {K_64303, T4_64305}; call(G.kit3_2039, undefined, t140582, uint32_t(2)); }); Value r_64307 = get(T4_64305, NM(126), SITE(95394));
if (!truthy(({ const Value t140583[] = {K_64303}; call(G.day6_2040, undefined, t140583, uint32_t(1)); }))) {
{
(void)({ const Value t140584 = P14_64306; ({ const Value t140585[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t140584, NM(82), SITE(95395), t140585, uint32_t(5)); }); });
(void)({ const Value t140586 = P14_64306; ({ const Value t140587[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_64304, NM(106), SITE(95396))}; invoke(t140586, NM(254), SITE(95397), t140587, uint32_t(9)); }); });
return undefined;
}
}
double w_64308 = 360.0; double u_64309 = Jmod(num(({ double t140589 = (num(get(K_64303, NM(123), SITE(95398))) * 0.055); add(Value(t140589), ({ const Value t140588[] = {Value(1.0)}; call(r_64307, undefined, t140588, uint32_t(1)); })); })), 1.0); double d_64310 = (less(({ const Value t140590[] = {Value(2.0)}; call(r_64307, undefined, t140590, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_64311 = ((d_64310 * ((u_64309 * 2.0) - 1.0)) * w_64308); double al_64312 = ({ Value t140593 = ({ const Value t140591[] = {Value(u_64309), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t140591, uint32_t(3)); }); (num(t140593) * (1.0 - num(({ const Value t140592[] = {Value(u_64309), Value(0.94), Value(1.0)}; call(G.ease_223, undefined, t140592, uint32_t(3)); })))); });
(void)({ const Value t140594 = P14_64306; ({ const Value t140595[] = {listed({listed({listed({Value((-w_64308)), Value((-1.2))}), listed({Value(w_64308), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t140594, NM(246), SITE(95399), t140595, uint32_t(3)); }); });
{ double e_64313 = (-5.0);
for (; (e_64313 < 6.0); (e_64313 = (e_64313 + 1.0))) {
{
(void)({ const Value t140597 = P14_64306; ({ const Value t140598[] = {listed({listed({listed({Value((e_64313 * 60.0)), Value((-1.2))}), listed({Value((e_64313 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t140597, NM(246), SITE(95400), t140598, uint32_t(3)); }); });
(void)({ const Value t140599 = P14_64306; ({ const Value t140600[] = {Value((e_64313 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t140599, NM(82), SITE(95401), t140600, uint32_t(6)); }); });
}
} }
{ double e_64314 = 0.0;
for (; (e_64314 < 3.0); (e_64314 = (e_64314 + 1.0))) {
{
double a2_64315 = ((-26.0) + (e_64314 * 9.0));
(void)({ const Value t140602 = P14_64306; ({ const Value t140603[] = {listed({listed({Value(a2_64315), Value(0.0)}), listed({Value(a2_64315), Value(2.4)}), listed({Value((a2_64315 + 3.0)), Value(4.0)}), listed({Value((a2_64315 + 6.0)), Value(2.4)}), listed({Value((a2_64315 + 6.0)), Value(0.0)})}), ({ Value t140604 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t140604, e_64314); })}; invoke(t140602, NM(245), SITE(95402), t140603, uint32_t(2)); }); });
}
} }
(void)({ const Value t140605 = get(K_64303, NM(128), SITE(95403)); const Value t140607 = get(t140605, NM(45), SITE(95404)); const double t140608 = (num(t140607) * al_64312); set(t140605, NM(45), Value(t140608), SITE(95405)); t140608; });
{ double e_64316 = 11.0;
for (; (e_64316 > 0.0); (e_64316 = (e_64316 - 1.0))) {
(void)({ Value t140617 = get(K_64303, NM(128), SITE(95406)); Value t140618 = ({ const Value t140610 = P14_64306; ({ const Value t140611[] = {Value((x_64311 - ((d_64310 * e_64316) * 6.5)))}; invoke(t140610, NM(83), SITE(95407), t140611, uint32_t(1)); }); }); Value t140619 = ({ const Value t140612 = P14_64306; ({ const Value t140613[] = {Value((0.4 + (e_64316 * 0.22)))}; invoke(t140612, NM(241), SITE(95408), t140613, uint32_t(1)); }); }); double t140620 = ({ double t140614 = (0.8 + (e_64316 * 0.34)); (t140614 * num(get(P14_64306, NM(235), SITE(95409)))); }); Value t140621 = ({ const Value t140615 = K_64303; ({ const Value t140616[] = {get(get(K_64303, NM(171), SITE(95410)), NM(78), SITE(95411)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_64303, NM(171), SITE(95412)), NM(263), SITE(95413))))))}; invoke(t140615, NM(234), SITE(95414), t140616, uint32_t(3)); }); }); double t140622 = (0.4 * (1.0 - (e_64316 / 12.0))); f66(t140617, t140618, t140619, t140620, t140621, Value(t140622), Value(e_64316)); });
} }
(void)({ const Value t140623 = P14_64306; ({ const Value t140624[] = {({ const Value t140625 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t140626[] = {Value(function(w10395, "", 1, {Value(x_64311), Value(d_64310)}, 2))}; invoke(t140625, NM(16), SITE(95415), t140626, uint32_t(1)); }); }), ({ Value t140628 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t140628, double(i32((num(({ const Value t140627[] = {Value(3.0)}; call(r_64307, undefined, t140627, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t140623, NM(245), SITE(95416), t140624, uint32_t(2)); }); });
(void)({ const Value t140629 = P14_64306; ({ const Value t140630[] = {({ const Value t140631 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t140632[] = {Value(function(w10396, "", 1, {Value(x_64311), Value(d_64310)}, 2))}; invoke(t140631, NM(16), SITE(95417), t140632, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t140629, NM(245), SITE(95418), t140630, uint32_t(2)); }); });
(void)({ const Value t140633 = get(K_64303, NM(128), SITE(95419)); const Value t140635 = get(t140633, NM(45), SITE(95420)); const double t140636 = (num(t140635) / ({ const double t140637 = al_64312; truthy(t140637) ? t140637 : 1.0; })); set(t140633, NM(45), Value(t140636), SITE(95421)); t140636; });
(void)({ const Value t140638[] = {K_64303, i_64304, Value((num(get(i_64304, NM(108), SITE(95422))) - 1.0)), listed({listed({Value((-40.0)), TX(1284), element(G.PAINT_2049, 2.0)}), listed({Value(14.0), TX(2056), element(G.PAINT_2049, 3.0), Value((-1.0))}), listed({Value(22.0), TX(312), TX(7745), Value(1.0), Value(7.0)})})}; call(G.cars2_2046, undefined, t140638, uint32_t(4)); });
(void)({ const Value t140639[] = {K_64303, i_64304, Value((num(get(i_64304, NM(108), SITE(95423))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(59), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1641), {TX(61), Value(1.0), Value(2.0)})})})}; call(G.people3_2045, undefined, t140639, uint32_t(4)); });
return undefined;
}
// day8 68414
Value w10670(const Call& c) { (void)c;     Value K_65932 = c[0]; 
return Value((less(get(get(K_65932, NM(171), SITE(98094)), NM(352), SITE(98095)), Value((-3.0)), 1) && less(get(get(K_65932, NM(120), SITE(98096)), NM(103), SITE(98097)), Value(0.3), 0)));
}
// hens 70541
Value w10903(const Call& c) { (void)c;     Value K_67059 = c[0]; Value q2_67060 = c[1]; Value T4_67061 = c[2]; 
{ double j_67062 = 0.0;
for (; (j_67062 < 5.0); (j_67062 = (j_67062 + 1.0))) {
{
double t_67063 = ({ double t147275 = (num(get(K_67059, NM(123), SITE(99382))) * 0.35); (t147275 + (j_67062 * 1.7)); });
(void)({ const Value t147276 = K_67059; ({ const Value t147277[] = {TX(1028), add(({ Value t147278 = get(q2_67060, NM(77), SITE(99383)); add(t147278, Value((j_67062 * 0.9))); }), Value((std::sin(t_67063) * 0.7))), Value((num(({ Value t147279 = get(q2_67060, NM(108), SITE(99384)); add(t147279, Value((0.5 * Jmod(j_67062, 3.0)))); })) - 0.5)), made(SHAPE(1742), {Value(((std::cos(t_67063) > 0.0) ? 1.0 : (-1.0))), Value((t_67063 * 7.0)), Value(((std::sin(({ double t147280 = (num(get(K_67059, NM(123), SITE(99385))) * 2.0); (t147280 + (j_67062 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t147281 = listed({TX(7968), TX(7969), TX(7970)}); element(t147281, Jmod(j_67062, 3.0)); })})}; invoke(t147276, NM(946), SITE(99386), t147277, uint32_t(4)); }); });
}
} }
return undefined;
}
// bananas 72299
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67932 = c[0]; 
const Value t149986 = S37_67932; needObject(t149986); Value P14_67933 = get(t149986, NM(633), SITE(101190)); Value mat5_67934 = get(t149986, NM(240), SITE(101191));
(void)({ const Value t149987 = P14_67933; ({ const Value t149988[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_67932, NM(621), SITE(101192)), Value((num(get(S37_67932, NM(546), SITE(101193))) * 1.2))}; invoke(t149987, NM(246), SITE(101194), t149988, uint32_t(3)); }); });
(void)({ const Value t149989 = S37_67932; ({ const Value t149990[] = {Value(function(w11071, "", 0, {P14_67933, S37_67932, mat5_67934}, 2))}; invoke(t149989, NM(1034), SITE(101195), t149990, uint32_t(1)); }); });
(void)({ const Value t149991[] = {S37_67932, Value(0.4)}; call(G.seller_2215, undefined, t149991, uint32_t(2)); });
(void)({ const Value t149992[] = {S37_67932, listed({Value(2.4)})}; call(G.buyers_2216, undefined, t149992, uint32_t(2)); });
return undefined;
}
// draw4 73736
Value f11192(Value l_68420, Value c2_68417, Value P14_68412, Value a2_68413, Value h4_68414) { 
(void)({ const Value t151168 = c2_68417; invoke(t151168, NM(159), SITE(101865), nullptr, uint32_t(0)); });
for (Walk t151169(l_68420); t151169.next();) { Value g_68421 = t151169.now();
{ double i_68422 = 0.0;
for (; ({ double t151171 = i_68422; less(Value(t151171), lengthOf(g_68421, SITE(101866)), 0); }); (i_68422 = (i_68422 + 1.0))) {
(void)({ const Value t151172 = c2_68417; const Value t151173 = element(t151172, (truthy(i_68422) ? TX(102) : TX(103))); ({ const Value t151174[] = {({ const Value t151175 = P14_68412; ({ const Value t151176[] = {add(a2_68413, Value((num(element(element(g_68421, i_68422), 0.0)) * num(h4_68414))))}; invoke(t151175, NM(83), SITE(101867), t151176, uint32_t(1)); }); }), ({ const Value t151177 = P14_68412; ({ const Value t151178[] = {Value((num(element(element(g_68421, i_68422), 1.0)) * num(h4_68414)))}; invoke(t151177, NM(241), SITE(101868), t151178, uint32_t(1)); }); })}; call(t151173, t151172, t151174, uint32_t(2)); }); });
} }
}
(void)({ const Value t151179 = c2_68417; invoke(t151179, NM(161), SITE(101869), nullptr, uint32_t(0)); });
return undefined;
}
// graves 73952
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value K_68574 = c[0]; Value i_68575 = c[1]; Value T4_68576 = c[2]; 
const Value t151572 = T4_68576; needObject(t151572); Value r_68577 = get(t151572, NM(126), SITE(102123)); Value P14_68578 = ({ const Value t151573[] = {K_68574, get(T4_68576, NM(83), SITE(102124)), add(get(T4_68576, NM(8), SITE(102125)), Value(1.0)), get(T4_68576, NM(235), SITE(102126)), get(T4_68576, NM(48), SITE(102127))}; call(G.pen5_2238, undefined, t151573, uint32_t(5)); });
(void)({ const double t151574 = 0.9; set(get(K_68574, NM(128), SITE(102128)), NM(162), Value(t151574), SITE(102129)); t151574; });
{ double j_68579 = 0.0;
for (; (j_68579 < 9.0); (j_68579 = (j_68579 + 1.0))) {
{
Value a2_68580 = ({ double t151577 = ((j_68579 - 4.5) * 3.0); add(Value(t151577), ({ const Value t151576[] = {Value(j_68579)}; call(r_68577, undefined, t151576, uint32_t(1)); })); }); double h4_68581 = (1.0 + (0.9 * num(({ const Value t151578[] = {Value((10.0 + j_68579))}; call(r_68577, undefined, t151578, uint32_t(1)); })))); Value q2_68582 = ({ const Value t151579 = T4_68576; ({ const Value t151580[] = {({ Value t151582 = G.WASH_2278; element(t151582, double(i32((num(({ const Value t151581[] = {Value((20.0 + j_68579))}; call(r_68577, undefined, t151581, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t151579, NM(240), SITE(102130), t151580, uint32_t(1)); }); });
(void)({ const Value t151583 = P14_68578; ({ const Value t151584[] = {a2_68580, Value(0.0), Value(1.8), Value(0.5), ({ const Value t151585 = T4_68576; ({ const Value t151586[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t151585, NM(240), SITE(102131), t151586, uint32_t(1)); }); })}; invoke(t151583, NM(82), SITE(102132), t151584, uint32_t(5)); }); });
(void)({ const Value t151587 = P14_68578; ({ const Value t151588[] = {add(a2_68580, Value(0.3)), Value(0.5), Value(1.1), Value(h4_68581), q2_68582}; invoke(t151587, NM(82), SITE(102133), t151588, uint32_t(5)); }); });
(void)({ const Value t151589 = P14_68578; ({ const Value t151590[] = {listed({listed({a2_68580, Value((0.5 + h4_68581))}), listed({add(a2_68580, Value(0.3)), Value((0.6 + h4_68581)), add(a2_68580, Value(0.8)), Value((1.1 + h4_68581))}), listed({add(a2_68580, Value(1.4)), Value((0.6 + h4_68581)), add(a2_68580, Value(1.8)), Value((0.5 + h4_68581))})}), ({ const Value t151591 = T4_68576; ({ const Value t151592[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t151591, NM(240), SITE(102134), t151592, uint32_t(1)); }); })}; invoke(t151589, NM(481), SITE(102135), t151590, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 74491
Value w11245(const Call& c) { (void)c;   const Value h4_68961 = c.fn->held_()[0];  Value e_68964 = c[0]; 
return ({ const Value t152886[] = {({ const Value t152887 = h4_68961; ({ const Value t152888[] = {e_68964, add(e_68964, Value(2.0))}; invoke(t152887, NM(211), SITE(102957), t152888, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(102956)), undefined, t152886, uint32_t(2)); });
}
// mat5 75284
Value f11297(Value q2_69403, Value K_69391, Value T4_69394) { 
return ({ const Value t154142 = K_69391; ({ const Value t154143[] = {({ const Value t154144 = T4_69394; ({ const Value t154145[] = {q2_69403}; invoke(t154144, NM(633), SITE(103879), t154145, uint32_t(1)); }); })}; invoke(t154142, NM(233), SITE(103880), t154143, uint32_t(1)); }); });
}
Value w11297(const Call& c) { (void)c; const Value K_69391 = c.fn->held_()[0]; const Value T4_69394 = c.fn->held_()[1]; return Value(f11297(c[0], K_69391, T4_69394)); }
// jeeps 76315
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_69718 = c[0]; Value i_69719 = c[1]; Value T4_69720 = c[2]; 
const Value t155021 = T4_69720; needObject(t155021); Value r_69721 = get(t155021, NM(126), SITE(104382)); Value H6_69722 = Value(function(w11347, "H6", 1, {K_69718, i_69719}, 2)); double n3_69723 = (5.0 + double(i32((num(({ const Value t155022[] = {Value(1.0)}; call(r_69721, undefined, t155022, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_69724 = ({ const Value t155023[] = {K_69718, T4_69720}; call(G.P0_2309, undefined, t155023, uint32_t(2)); });
{ double e_69726 = 0.0;
for (; (e_69726 < n3_69723); (e_69726 = (e_69726 + 1.0))) {
(void)({ const Value t155025 = K_69718; ({ const Value t155026[] = {made(SHAPE(434), {TX(2056), Value(({ double t155027 = (num(get(i_69719, NM(77), SITE(104383))) - 13.0); (t155027 + (e_69726 * 5.6)); })), Value((less(({ const Value t155028[] = {Value(2.0)}; call(r_69721, undefined, t155028, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t155030 = listed({TX(8082), TX(8083), TX(8084), TX(8085), TX(8086), TX(8087), TX(6611)}); element(t155030, Jmod(num(({ double t155029 = e_69726; add(Value(t155029), get(i_69719, NM(106), SITE(104384))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_69719, NM(108), SITE(104385)), H6_69722}; invoke(t155025, NM(1475), SITE(104386), t155026, uint32_t(3)); }); });
} }
(void)({ const Value t155031 = P14_69724; ({ const Value t155032[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t155033 = T4_69720; ({ const Value t155034[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t155033, NM(240), SITE(104387), t155034, uint32_t(1)); }); })}; invoke(t155031, NM(245), SITE(104388), t155032, uint32_t(2)); }); });
(void)({ const Value t155035 = P14_69724; ({ const Value t155036[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t155037 = T4_69720; ({ const Value t155038[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t155037, NM(240), SITE(104389), t155038, uint32_t(1)); }); })}; invoke(t155035, NM(82), SITE(104390), t155036, uint32_t(5)); }); });
(void)({ const Value t155039 = K_69718; ({ const Value t155040[] = {Value((num(get(i_69719, NM(77), SITE(104391))) - 19.0)), Value((num(get(i_69719, NM(108), SITE(104392))) - 0.6)), ({ Obj* t155041 = object(3); copyInto(t155041, ({ const Value t155042 = K_69718; ({ const Value t155043[] = {get(i_69719, NM(106), SITE(104393))}; invoke(t155042, NM(353), SITE(104394), t155043, uint32_t(1)); }); })); t155041->put(NM(57), TX(623)); t155041->put(NM(114), Value((-1.0))); Value{t155041}; })}; invoke(t155039, NM(125), SITE(104395), t155040, uint32_t(3)); }); });
{ double e_69727 = 0.0;
for (; (e_69727 < 2.0); (e_69727 = (e_69727 + 1.0))) {
(void)({ const Value t155045 = K_69718; ({ const Value t155046[] = {Value(({ double t155047 = (num(get(i_69719, NM(77), SITE(104396))) - 15.5); (t155047 + (e_69727 * 1.2)); })), Value((num(get(i_69719, NM(108), SITE(104397))) - 1.4)), ({ Obj* t155048 = object(3); copyInto(t155048, ({ const Value t155049 = K_69718; ({ const Value t155050[] = {({ Value t155051 = add(get(i_69719, NM(106), SITE(104398)), Value(2.0)); add(t155051, Value(e_69727)); })}; invoke(t155049, NM(353), SITE(104399), t155050, uint32_t(1)); }); })); t155048->put(NM(113), (truthy(e_69727) ? TX(959) : TX(61))); t155048->put(NM(114), Value(1.0)); Value{t155048}; })}; invoke(t155045, NM(125), SITE(104400), t155046, uint32_t(3)); }); });
} }
if (less(get(get(K_69718, NM(171), SITE(104401)), NM(203), SITE(104402)), Value(0.01), 1)) {
(void)({ const Value t155052[] = {K_69718, P14_69724, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM13_2306, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155052, uint32_t(6)); });
}
return undefined;
}
// kampung 76656
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value K_69991 = c[0]; Value i_69992 = c[1]; Value T4_69993 = c[2]; 
const Value t155822 = T4_69993; needObject(t155822); Value r_69994 = get(t155822, NM(126), SITE(104850)); Value P14_69995 = ({ const Value t155823[] = {K_69991, T4_69993, Value((less(({ const Value t155824[] = {Value(1.0)}; call(r_69994, undefined, t155824, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2309, undefined, t155823, uint32_t(4)); }); double n3_69996 = (2.0 + double(i32((num(({ const Value t155825[] = {Value(2.0)}; call(r_69994, undefined, t155825, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_69997 = box(Value(((-n3_69996) * 8.6)));
(void)({ const Value t155826[] = {K_69991, P14_69995, Value((num(a2_69997->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t155827 = T4_69993; ({ const Value t155828[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155827, NM(240), SITE(104851), t155828, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155826, uint32_t(6)); });
{ double j_69998 = 0.0;
for (; (j_69998 < n3_69996); (j_69998 = (j_69998 + 1.0))) {
{
double w_69999 = (9.0 + (2.6 * num(({ const Value t155830[] = {Value((10.0 + j_69998))}; call(r_69994, undefined, t155830, uint32_t(1)); })))); double up6_70000 = 1.4; Value wall4_70001 = ({ const Value t155831 = T4_69993; ({ const Value t155832[] = {({ Value t155834 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t155834, double(i32((num(({ const Value t155833[] = {Value((20.0 + j_69998))}; call(r_69994, undefined, t155833, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t155831, NM(240), SITE(104852), t155832, uint32_t(1)); }); }); Value trim_70002 = ({ const Value t155835 = T4_69993; ({ const Value t155836[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t155835, NM(240), SITE(104853), t155836, uint32_t(1)); }); }); Value roof4_70003 = ({ const Value t155837 = T4_69993; ({ const Value t155838[] = {({ Value t155840 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t155840, double(i32((num(({ const Value t155839[] = {Value((30.0 + j_69998))}; call(r_69994, undefined, t155839, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155837, NM(240), SITE(104854), t155838, uint32_t(1)); }); });
(void)({ const Value t155841 = P14_69995; ({ const Value t155842[] = {({ const Value t155843 = global(NM(154), SITE(104855)); ({ const Value t155844[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11380, "", 2, {Value(reinterpret_cast<uint64_t>(a2_69997), 0), Value(w_69999), Value(up6_70000)}, 2))}; invoke(t155843, NM(100), SITE(104856), t155844, uint32_t(2)); }); }), ({ const Value t155845 = T4_69993; ({ const Value t155846[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t155845, NM(240), SITE(104857), t155846, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_69993, NM(235), SITE(104858))))))}; invoke(t155841, NM(246), SITE(104859), t155842, uint32_t(3)); }); });
(void)({ const Value t155847 = P14_69995; ({ const Value t155848[] = {a2_69997->v, Value(up6_70000), Value(w_69999), Value(2.8), wall4_70001}; invoke(t155847, NM(82), SITE(104860), t155848, uint32_t(5)); }); });
{ double e_70006 = 0.0;
for (; (e_70006 < 4.0); (e_70006 = (e_70006 + 1.0))) {
{
double x_70007 = num(({ Value t155850 = add(a2_69997->v, Value(0.7)); add(t155850, Value(((e_70006 * (w_69999 - 1.2)) / 4.0))); }));
(void)({ const Value t155851 = P14_69995; ({ const Value t155852[] = {Value(x_70007), Value((up6_70000 + 0.25)), Value(1.1), Value(2.1), ({ const Value t155853[] = {K_69991, ({ const Value t155854[] = {Value(({ double t155855 = (40.0 + (j_69998 * 4.0)); (t155855 + e_70006); }))}; call(r_69994, undefined, t155854, uint32_t(1)); })}; call(G.pane3_2237, undefined, t155853, uint32_t(2)); })}; invoke(t155851, NM(82), SITE(104861), t155852, uint32_t(5)); }); });
(void)({ const Value t155856 = P14_69995; ({ const Value t155857[] = {listed({listed({listed({Value((x_70007 + 0.55)), Value((up6_70000 + 0.25))}), listed({Value((x_70007 + 0.55)), Value((up6_70000 + 2.35))})}), listed({listed({Value(x_70007), Value((up6_70000 + 0.9))}), listed({Value((x_70007 + 1.1)), Value((up6_70000 + 0.9))})})}), trim_70002, Value(0.8)}; invoke(t155856, NM(246), SITE(104862), t155857, uint32_t(3)); }); });
}
} }
(void)({ const Value t155858 = P14_69995; ({ const Value t155859[] = {listed({listed({Value((num(a2_69997->v) - 1.0)), Value((up6_70000 + 2.6))}), listed({add(a2_69997->v, Value(1.6)), Value((up6_70000 + 5.4))}), listed({Value((num(add(a2_69997->v, Value(w_69999))) - 1.6)), Value((up6_70000 + 5.4))}), listed({add(add(a2_69997->v, Value(w_69999)), Value(1.0)), Value((up6_70000 + 2.6))})}), roof4_70003}; invoke(t155858, NM(245), SITE(104863), t155859, uint32_t(2)); }); });
(void)({ const Value t155860 = P14_69995; ({ const Value t155861[] = {listed({listed({add(a2_69997->v, Value((w_69999 * 0.3))), Value((up6_70000 + 2.6))}), listed({add(a2_69997->v, Value((w_69999 * 0.5))), Value((up6_70000 + 4.8))}), listed({add(a2_69997->v, Value((w_69999 * 0.7))), Value((up6_70000 + 2.6))})}), wall4_70001}; invoke(t155860, NM(245), SITE(104864), t155861, uint32_t(2)); }); });
(void)({ const Value t155862 = P14_69995; ({ const Value t155863[] = {listed({listed({listed({add(a2_69997->v, Value((w_69999 * 0.27))), Value((up6_70000 + 2.5))}), listed({add(a2_69997->v, Value((w_69999 * 0.5))), Value((up6_70000 + 5.0))}), listed({add(a2_69997->v, Value((w_69999 * 0.73))), Value((up6_70000 + 2.5))})})}), trim_70002, Value(Jmax(1.0, (0.16 * num(get(T4_69993, NM(235), SITE(104865))))))}; invoke(t155862, NM(246), SITE(104866), t155863, uint32_t(3)); }); });
(void)({ const Value t155864 = P14_69995; ({ const Value t155865[] = {listed({listed({Value((num(a2_69997->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_69997->v) - 2.2)), Value(0.9), Value((num(a2_69997->v) - 0.4)), Value((up6_70000 + 0.5))}), listed({a2_69997->v, Value((up6_70000 + 0.5))}), listed({a2_69997->v, Value(0.0)})}), ({ const Value t155866 = T4_69993; ({ const Value t155867[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t155866, NM(240), SITE(104867), t155867, uint32_t(1)); }); })}; invoke(t155864, NM(481), SITE(104868), t155865, uint32_t(2)); }); });
(void)({ const Value t155868 = P14_69995; ({ const Value t155869[] = {listed({listed({listed({Value((num(a2_69997->v) - 2.0)), Value(0.4)}), listed({a2_69997->v, Value(0.4)})}), listed({listed({Value((num(a2_69997->v) - 1.4)), Value(0.8)}), listed({a2_69997->v, Value(0.8)})})}), ({ const Value t155870 = T4_69993; ({ const Value t155871[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t155870, NM(240), SITE(104869), t155871, uint32_t(1)); }); }), Value(1.0)}; invoke(t155868, NM(246), SITE(104870), t155869, uint32_t(3)); }); });
if (less(({ const Value t155872[] = {Value((50.0 + j_69998))}; call(r_69994, undefined, t155872, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t155873[] = {K_69991, ({ Value t155875 = get(i_69992, NM(77), SITE(104871)); add(t155875, Value(({ Value t155874 = get(P14_69995, NM(114), SITE(104872)); (num(t155874) * num(add(a2_69997->v, Value((w_69999 * 0.5))))); }))); }), Value((num(get(i_69992, NM(108), SITE(104873))) - 1.6)), Value(double(i32(num(({ double t155876 = j_69998; add(Value(t155876), get(i_69992, NM(106), SITE(104874))); }))) & i32(7.0)))}; call(G.scoot_2296, undefined, t155873, uint32_t(4)); });
}
(void)({ const Value t155877[] = {K_69991, P14_69995, add(add(a2_69997->v, Value(w_69999)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t155878[] = {Value((60.0 + j_69998))}; call(r_69994, undefined, t155878, uint32_t(1)); }))))), Value((2.0 + j_69998)), ({ const Value t155879 = T4_69993; ({ const Value t155880[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155879, NM(240), SITE(104875), t155880, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155877, uint32_t(6)); });
(void)(a2_69997->v = ({ Value t155882 = a2_69997->v; add(t155882, Value(((w_69999 + 5.0) + (2.0 * num(({ const Value t155881[] = {Value((70.0 + j_69998))}; call(r_69994, undefined, t155881, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_69991, NM(171), SITE(104876)), NM(203), SITE(104877)), Value(0.01), 1)) {
(void)({ const Value t155883[] = {K_69991, P14_69995, listed({listed({Value((((-n3_69996) * 8.6) - 0.4)), Value(3.4)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t155883, uint32_t(6)); });
}
return undefined;
}
// function 78341
Value w11507(const Call& c) { (void)c;   const Value K_70939 = c.fn->held_()[0]; const Value i_70940 = c.fn->held_()[1]; const Value P14_70942 = c.fn->held_()[2];   
(void)({ const Value t158644 = K_70939; ({ const Value t158645[] = {TX(977), ({ Value t158646 = get(i_70940, NM(77), SITE(106495)); add(t158646, Value((num(get(P14_70942, NM(114), SITE(106496))) * 13.0))); }), Value((num(get(i_70940, NM(108), SITE(106497))) - 0.5)), made(SHAPE(1794), {Value(1.0), get(K_70939, NM(123), SITE(106498)), TX(8092), Value(0.86)})}; invoke(t158644, NM(946), SITE(106499), t158645, uint32_t(4)); }); });
(void)({ const Value t158647 = K_70939; ({ const Value t158648[] = {TX(977), ({ Value t158649 = get(i_70940, NM(77), SITE(106500)); add(t158649, Value((num(get(P14_70942, NM(114), SITE(106501))) * 16.6))); }), Value((num(get(i_70940, NM(108), SITE(106502))) - 0.5)), made(SHAPE(1795), {Value((-1.0)), add(get(K_70939, NM(123), SITE(106503)), Value(2.0)), TX(6620), Value(0.86), Value(0.7)})}; invoke(t158647, NM(946), SITE(106504), t158648, uint32_t(4)); }); });
(void)({ double t158651 = ({ Value t158650 = get(i_70940, NM(77), SITE(106505)); (num(t158650) - (num(get(P14_70942, NM(114), SITE(106506))) * 4.0)); }); double t158652 = (num(get(i_70940, NM(108), SITE(106507))) - 1.0); Value t158653 = get(i_70940, NM(106), SITE(106508)); f2882(K_70939, Value(t158651), Value(t158652), t158653, get(P14_70942, NM(114), SITE(106509)), undefined); });
(void)({ double t158655 = ({ Value t158654 = get(i_70940, NM(77), SITE(106510)); (num(t158654) - (num(get(P14_70942, NM(114), SITE(106511))) * 5.4)); }); double t158656 = (num(get(i_70940, NM(108), SITE(106512))) - 1.0); Value t158657 = add(get(i_70940, NM(106), SITE(106513)), Value(1.0)); f2882(K_70939, Value(t158655), Value(t158656), t158657, Value((-num(get(P14_70942, NM(114), SITE(106514))))), undefined); });
return undefined;
}
// ground 80688
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value d_71681 = c[0]; 
return ({ const Value t160222[] = {d_71681, Value(26.0), Value(1.0)}; call(G.rice_2245, undefined, t160222, uint32_t(3)); });
}
// spiraltower 82376
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K_72270 = c[0]; Value i_72271 = c[1]; Value T4_72272 = c[2]; 
Value P14_72273 = ({ const Value t161806[] = {K_72270, i_72271, T4_72272}; call(G.begin_2476, undefined, t161806, uint32_t(3)); }); Value q2_72274 = ({ const Value t161807 = T4_72272; ({ const Value t161808[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t161807, NM(240), SITE(108310), t161808, uint32_t(1)); }); });
(void)({ const Value t161809 = P14_72273; ({ const Value t161810[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_72274, Value(Jmax(1.6, (0.9 * num(get(P14_72273, NM(235), SITE(108311))))))}; invoke(t161809, NM(246), SITE(108312), t161810, uint32_t(3)); }); });
(void)({ const Value t161811 = P14_72273; ({ const Value t161812[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_72274, Value(Jmax(1.1, (0.7 * num(get(P14_72273, NM(235), SITE(108313))))))}; invoke(t161811, NM(246), SITE(108314), t161812, uint32_t(3)); }); });
(void)({ const Value t161813 = P14_72273; ({ const Value t161814[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_72274}; invoke(t161813, NM(82), SITE(108315), t161814, uint32_t(5)); }); });
(void)({ const Value t161815 = P14_72273; ({ const Value t161816[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_72274}; invoke(t161815, NM(82), SITE(108316), t161816, uint32_t(5)); }); });
(void)({ const Value t161817 = P14_72273; ({ const Value t161818[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_72274}; invoke(t161817, NM(82), SITE(108317), t161818, uint32_t(5)); }); });
(void)({ const Value t161819 = P14_72273; ({ const Value t161820[] = {({ const Value t161821 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t161822[] = {Value(function(w11814, "", 1, {}, 2))}; invoke(t161821, NM(16), SITE(108318), t161822, uint32_t(1)); }); })}; invoke(t161819, NM(246), SITE(108319), t161820, uint32_t(1)); }); });
return undefined;
}
// watertank 82467
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value K_72319 = c[0]; Value i_72320 = c[1]; Value T4_72321 = c[2]; 
Value P14_72322 = ({ const Value t162051[] = {K_72319, i_72320, T4_72321}; call(G.begin_2476, undefined, t162051, uint32_t(3)); }); Value q2_72323 = ({ const Value t162052 = T4_72321; ({ const Value t162053[] = {(truthy(double(i32(num(get(i_72320, NM(106), SITE(108466)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t162052, NM(240), SITE(108467), t162053, uint32_t(1)); }); }); const Value t162054 = K_72319; needObject(t162054); Value c2_72324 = get(t162054, NM(128), SITE(108468));
(void)({ const Value t162055 = P14_72322; ({ const Value t162056[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t162057 = T4_72321; ({ const Value t162058[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162057, NM(240), SITE(108469), t162058, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_72322, NM(235), SITE(108470))))))}; invoke(t162055, NM(246), SITE(108471), t162056, uint32_t(3)); }); });
(void)({ const Value t162059 = P14_72322; ({ const Value t162060[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_72323}; invoke(t162059, NM(481), SITE(108472), t162060, uint32_t(2)); }); });
(void)({ const Value t162061 = P14_72322; ({ const Value t162062[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_72322, NM(239), SITE(108473)), Value(1.1)}; invoke(t162061, NM(246), SITE(108474), t162062, uint32_t(3)); }); });
(void)({ const Value t162063 = P14_72322; ({ const Value t162064[] = {({ const Value t162067 = ({ const Value t162066 = get(i_72320, NM(64), SITE(108475)); truthy(t162066) ? t162066 : ({ Value t162065 = listed({TX(8251), TX(8252), TX(8253)}); element(t162065, Jmod(num(get(i_72320, NM(106), SITE(108476))), 3.0)); }); }); invoke(t162067, NM(1563), SITE(108477), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t162068 = K_72319; ({ const Value t162069[] = {({ const Value t162070 = K_72319; ({ const Value t162071[] = {({ const Value t162072 = get(K_72319, NM(171), SITE(108478)); ({ const Value t162073[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t162072, NM(267), SITE(108479), t162073, uint32_t(1)); }); }), get(get(K_72319, NM(171), SITE(108480)), NM(78), SITE(108481)), Value(0.1)}; invoke(t162070, NM(234), SITE(108482), t162071, uint32_t(3)); }); })}; invoke(t162068, NM(233), SITE(108483), t162069, uint32_t(1)); }); })}; invoke(t162063, NM(37), SITE(108484), t162064, uint32_t(5)); }); });
if ((Jmod(num(get(i_72320, NM(106), SITE(108485))), 5.0) < 2.0)) {
{
(void)({ const Value t162074 = P14_72322; ({ const Value t162075[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t162076 = T4_72321; ({ const Value t162077[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t162076, NM(240), SITE(108486), t162077, uint32_t(1)); }); })}; invoke(t162074, NM(231), SITE(108487), t162075, uint32_t(4)); }); });
}
}
(void)({ const Value t162078[] = {K_72319, P14_72322, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72319, NM(123), SITE(108488))) * 1.9)))))}; call(G.lampRow_2289, undefined, t162078, uint32_t(5)); });
(void)({ c2_72324; undefined; });
return undefined;
}
// shades 82781
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value K_72519 = c[0]; Value q2_72520 = c[1]; Value T4_72521 = c[2]; 
const Value t162707 = T4_72521; needObject(t162707); Value r_72522 = get(t162707, NM(126), SITE(108853)); Value m3_72523 = get(t162707, NM(235), SITE(108854)); Value f3_72524 = get(T4_72521, NM(161), SITE(108855)); Value two7_72525 = ({ Value t162709 = G.SHADE_2472; element(t162709, double(i32((num(({ const Value t162708[] = {Value(1.0)}; call(r_72522, undefined, t162708, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_72526 = ({ const Value t162710[] = {K_72519, T4_72521}; call(G.small6_2477, undefined, t162710, uint32_t(2)); });
{ double j_72528 = 0.0;
for (; (j_72528 < 7.0); (j_72528 = (j_72528 + 1.0))) {
{
double a2_72529 = ((-9.0) + (j_72528 * 3.0)); Value col_72530 = (less(({ const Value t162715[] = {Value(2.0)}; call(r_72522, undefined, t162715, uint32_t(1)); }), Value(0.6), 0) ? two7_72525 : ({ Value t162714 = G.SHADE_2472; element(t162714, Jmod(({ double t162713 = j_72528; (t162713 + double(i32((num(({ const Value t162712[] = {Value(3.0)}; call(r_72522, undefined, t162712, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t162716[] = {Value((10.0 + j_72528))}; call(r_72522, undefined, t162716, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t162717 = T4_72521; ({ const Value t162718[] = {({ const Value t162719 = P14_72526; ({ const Value t162720[] = {Value((a2_72529 + 0.8))}; invoke(t162719, NM(83), SITE(108856), t162720, uint32_t(1)); }); }), get(T4_72521, NM(8), SITE(108857)), Value(1.3)}; invoke(t162717, NM(315), SITE(108858), t162718, uint32_t(3)); }); });
(void)({ const Value t162721[] = {P14_72526, Value((a2_72529 - 0.7)), ({ const Value t162722[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72524, undefined, t162722, uint32_t(1)); }), Value(true)}; call(G.lounger_2512, undefined, t162721, uint32_t(4)); });
(void)({ const Value t162723[] = {P14_72526, Value((a2_72529 + 1.5)), ({ const Value t162724[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72524, undefined, t162724, uint32_t(1)); }), Value(less(({ const Value t162725[] = {Value((20.0 + j_72528))}; call(r_72522, undefined, t162725, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2512, undefined, t162723, uint32_t(4)); });
(void)({ const Value t162726[] = {K_72519, P14_72526, Value(a2_72529), Value(2.1), ({ const Value t162727[] = {col_72530}; call(f3_72524, undefined, t162727, uint32_t(1)); })}; call(G.parasol2_2513, undefined, t162726, uint32_t(5)); });
if (less(({ const Value t162728[] = {Value((30.0 + j_72528))}; call(r_72522, undefined, t162728, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t162729 = P14_72526; ({ const Value t162730[] = {Value((a2_72529 + 0.3)), Value(0.92), Value(0.13), ({ const Value t162731[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_72524, undefined, t162731, uint32_t(1)); }), Value(false)}; invoke(t162729, NM(231), SITE(108859), t162730, uint32_t(5)); }); });
(void)({ const Value t162732 = P14_72526; ({ const Value t162733[] = {listed({listed({listed({Value((a2_72529 - 1.4)), Value(0.42)}), listed({Value((a2_72529 - 0.4)), Value(0.46)}), listed({Value((a2_72529 + 0.2)), Value(0.8)})})}), ({ const Value t162734[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_72524, undefined, t162734, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_72523))))}; invoke(t162732, NM(246), SITE(108860), t162733, uint32_t(3)); }); });
(void)({ const Value t162735 = P14_72526; ({ const Value t162736[] = {listed({listed({listed({Value((a2_72529 - 0.7)), Value(0.46)}), listed({Value((a2_72529 - 0.3)), Value(0.48)})})}), ({ const Value t162737[] = {({ Value t162738 = G.SHADE_2472; element(t162738, Jmod(((j_72528 * 2.0) + 1.0), 6.0)); })}; call(f3_72524, undefined, t162737, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_72523))))}; invoke(t162735, NM(246), SITE(108861), t162736, uint32_t(3)); }); });
}
}
}
} }
double n3_72527 = double(i32((3.0 + (num(({ const Value t162739[] = {Value(5.0)}; call(r_72522, undefined, t162739, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_72531 = 0.0;
for (; (j_72531 < n3_72527); (j_72531 = (j_72531 + 1.0))) {
(void)({ const Value t162741[] = {K_72519, Value(({ double t162745 = ({ double t162743 = (num(get(q2_72520, NM(77), SITE(108862))) - 14.0); (t162743 + (30.0 * num(({ const Value t162742[] = {Value((40.0 + j_72531))}; call(r_72522, undefined, t162742, uint32_t(1)); })))); }); (t162745 + std::sin(({ double t162744 = (num(get(K_72519, NM(123), SITE(108863))) * 0.2); (t162744 + j_72531); }))); })), Value((124.0 + (30.0 * num(({ const Value t162746[] = {Value((50.0 + j_72531))}; call(r_72522, undefined, t162746, uint32_t(1)); }))))), Value(j_72531)}; call(G.swimmer_2514, undefined, t162741, uint32_t(4)); });
} }
return undefined;
}
// man4 83047
Value f11872(double a2_72754, double b_72755, Value col_72756, Value P14_72751, Value f3_72752, double m3_72750) { 
(void)({ const Value t163306 = P14_72751; ({ const Value t163307[] = {listed({listed({listed({Value(a2_72754), Value(b_72755)}), listed({Value(a2_72754), Value((b_72755 + 0.8))})})}), ({ const Value t163308[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72752, undefined, t163308, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_72750)))}; invoke(t163306, NM(246), SITE(109268), t163307, uint32_t(3)); }); });
(void)({ const Value t163309 = P14_72751; ({ const Value t163310[] = {listed({listed({listed({Value(a2_72754), Value((b_72755 + 0.8))}), listed({Value((a2_72754 + 0.05)), Value((b_72755 + 1.4))})})}), ({ const Value t163311[] = {col_72756}; call(f3_72752, undefined, t163311, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_72750)))}; invoke(t163309, NM(246), SITE(109269), t163310, uint32_t(3)); }); });
(void)({ const Value t163312 = P14_72751; ({ const Value t163313[] = {Value((a2_72754 + 0.06)), Value((b_72755 + 1.62)), Value(0.15), ({ const Value t163314[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_72752, undefined, t163314, uint32_t(1)); }), Value(false)}; invoke(t163312, NM(231), SITE(109270), t163313, uint32_t(5)); }); });
(void)({ const Value t163315 = P14_72751; ({ const Value t163316[] = {Value((a2_72754 - 0.16)), Value((b_72755 + 1.7)), Value(0.5), Value(0.08), ({ const Value t163317[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_72752, undefined, t163317, uint32_t(1)); }), Value(false)}; invoke(t163315, NM(82), SITE(109271), t163316, uint32_t(6)); }); });
return undefined;
}
// room 83545
Value w11913(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(643)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// pool3 83808
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73152 = c[0]; Value i_73153 = c[1]; 
return (less(({ const Value t164376[] = {sd_73152, Value(1446.0), i_73153}; call(G.hash_224, undefined, t164376, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t164374 = ({ Value t164373 = add(i_73153, Value(0.4)); add(t164373, Value((0.2 * num(({ const Value t164372[] = {sd_73152, Value(1447.0), i_73153}; call(G.hash_224, undefined, t164372, uint32_t(3)); }))))); }); (num(t164374) * G.POOL2_2563); })), Value((30.0 + (22.0 * num(({ const Value t164375[] = {sd_73152, Value(1448.0), i_73153}; call(G.hash_224, undefined, t164375, uint32_t(3)); })))))}));
}
// small7 86002
Value w12116(const Call& c) { Globals& G = *now_; (void)c;     Value K_74305 = c[0]; Value name_74306 = c[1]; Value X_74307 = c[2]; Value z_74308 = c[3]; Value seed2_74309 = c[4]; 
double m3_74310 = ({ Value t167953 = get(K_74305, NM(181), SITE(111886)); (num(t167953) / num(add(z_74308, get(K_74305, NM(285), SITE(111887))))); }); Value y_74311 = ({ const Value t167954 = K_74305; ({ const Value t167955[] = {({ const Value t167956 = get(K_74305, NM(78), SITE(111888)); ({ const Value t167957[] = {X_74307, z_74308}; invoke(t167956, NM(53), SITE(111889), t167957, uint32_t(2)); }); }), z_74308}; invoke(t167954, NM(297), SITE(111890), t167955, uint32_t(2)); }); }); Value x_74312 = ({ const Value t167958 = K_74305; ({ const Value t167959[] = {X_74307, z_74308}; invoke(t167958, NM(296), SITE(111891), t167959, uint32_t(2)); }); }); Value mat5_74313 = ({ const Value t167960[] = {K_74305}; call(G.near6_2235, undefined, t167960, uint32_t(1)); });
if ((less(x_74312, Value((num(get(get(K_74305, NM(82), SITE(111892)), NM(7), SITE(111893))) - 90.0)), 0) || less(x_74312, add(get(K_74305, NM(300), SITE(111894)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t167962; t167962 = ({ const Value t167963 = get(G.view6_2526, NM(1433), SITE(111895)); const Value t167964 = element(t167963, name_74306); if (t167964.none()) goto L167961; ({ const Value t167965[] = {K_74305, made(SHAPE(1827), {X_74307, z_74308, seed2_74309, name_74306, Value(function(w12117, "r", 1, {seed2_74309}, 2))}), made(SHAPE(1828), {Value(function(w12118, "r", 1, {seed2_74309}, 2)), Value(m3_74310), x_74312, y_74311, mat5_74313, ({ const Value t167966 = K_74305; ({ const Value t167967[] = {get(K_74305, NM(48), SITE(111896)), Value(0.7)}; invoke(t167966, NM(233), SITE(111897), t167967, uint32_t(2)); }); }), ({ const Value t167968 = K_74305; ({ const Value t167969[] = {get(K_74305, NM(48), SITE(111898)), Value(0.7)}; invoke(t167968, NM(233), SITE(111899), t167969, uint32_t(2)); }); }), Value(function(w12119, "shade", 0, {}, 0)), Value(function(w12120, "at", 1, {K_74305, z_74308}, 2)), Value(function(w12121, "field", 1, {K_74305, z_74308}, 2))})}; call(t167964, t167963, t167965, uint32_t(3)); }); }); L167961: t167962; });
return undefined;
}
// species 86575
Value w12166(const Call& c) { (void)c;     Value r_74446 = c[0]; 
return (less(r_74446, Value(0.5), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74446, Value(0.82), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : listed({TX(2095), Value(1.6), Value(3.0)})));
}
// species 86906
Value w12188(const Call& c) { (void)c;     Value r_74468 = c[0]; 
return (less(r_74468, Value(0.4), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74468, Value(0.66), 0) ? listed({TX(8398), Value(3.0), Value(5.5)}) : (less(r_74468, Value(0.86), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)}))));
}
// place3 87130
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value g_74500 = c[0]; Value t_74501 = c[1]; 
double q2_74502 = (num(t_74501) - num(get(g_74500, NM(122), SITE(112125))));
return listed({({ Value t168294 = get(g_74500, NM(83), SITE(112126)); add(t168294, Value((num(get(g_74500, NM(7), SITE(112127))) * q2_74502))); }), Value(Jmax(0.0, ({ double t168295 = (num(get(g_74500, NM(8), SITE(112128))) * q2_74502); (t168295 - (((G.G7_2633 / 2.0) * q2_74502) * q2_74502)); })))});
}
// function 87190
Value w12216(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(112176)), nullptr, uint32_t(0));
}
// q 87563
Value w12247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74663 = c[0]; Value a2_74664 = c[1]; 
return ({ const Value t168535[] = {(truthy(get(self, NM(115), SITE(112317))) ? listed({Value(((num(element(v_74663, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_74663, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_74663, 2.0)) * 0.25) + 17.0))}) : v_74663), a2_74664}; call(G.css3_2678, undefined, t168535, uint32_t(2)); });
}
// css4 88038
Value w12300(const Call& c) { (void)c;     Value q2_74981 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_74981, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74981, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74981, 2.0))) | i32(0.0))), TX(21)});
}
// swing 88485
Value w12358(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75263 = c[0]; 
(void)({ const Value t169800 = E2_75263; ({ const Value t169801[] = {TX(1337), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t169800, NM(448), SITE(112886), t169801, uint32_t(5)); }); });
double L3_75264 = 3.5;
for (Walk t169802(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t169802.next();) { const Value t169803 = listOf(t169802.now()); Value k_75265 = element(t169803, 0.0); Value x_75266 = element(t169803, 1.0); Value T4_75267 = element(t169803, 2.0);
{
double a2_75268 = (truthy(({ const bool t169807 = less(get(E2_75263, NM(923), SITE(112888)), Value(0.3), 1); !t169807 ? Value(t169807) : get(E2_75263, NM(263), SITE(112889)); })) ? (0.55 * std::sin(({ double t169806 = ({ Value t169804 = add(get(E2_75263, NM(122), SITE(112887)), T4_75267); (num(t169804) * G.TAU46_2698); }); (t169806 / ({ double t169805 = G.TAU46_2698; (t169805 * std::sqrt((L3_75264 / G.G8_2699))); })); }))) : 0.0); Value sx_75269 = add(x_75266, Value((((equal(k_75265, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_75268)) * L3_75264))); double sy_75270 = (4.2 - (std::cos(a2_75268) * L3_75264));
(void)({ const Value t169808 = get(E2_75263, NM(633), SITE(112890)); ({ const Value t169809[] = {listed({listed({listed({x_75266, Value(4.2)}), listed({sx_75269, Value(sy_75270)})})}), ({ const Value t169810 = E2_75263; ({ const Value t169811[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t169810, NM(173), SITE(112891), t169811, uint32_t(1)); }); }), Value(1.0)}; invoke(t169808, NM(246), SITE(112892), t169809, uint32_t(3)); }); });
(void)({ const Value t169812 = get(E2_75263, NM(633), SITE(112893)); ({ const Value t169813[] = {Value((num(sx_75269) - 0.25)), Value((sy_75270 - 0.05)), Value(0.5), Value(0.06), ({ const Value t169814 = E2_75263; ({ const Value t169815[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t169814, NM(173), SITE(112894), t169815, uint32_t(1)); }); }), Value(false)}; invoke(t169812, NM(82), SITE(112895), t169813, uint32_t(6)); }); });
if (truthy(({ const bool t169816 = less(get(E2_75263, NM(923), SITE(112896)), Value(0.3), 1); !t169816 ? Value(t169816) : get(E2_75263, NM(263), SITE(112897)); }))) {
(void)({ const Value t169817[] = {E2_75263, k_75265, Value((num(sx_75269) - 0.1)), made(SHAPE(1844), {TX(866), Value(1.0), Value((sy_75270 - 0.3))})}; call(G.kid2_2726, undefined, t169817, uint32_t(4)); });
}
}
}
return undefined;
}
// more 89579
Value w12433(const Call& c) { (void)c;     Value K_75513 = c[0]; Value Q2_75514 = c[1]; Value U2_75515 = c[2]; 
return f3125(K_75513, Q2_75514, 52.0, U2_75515);
}
// start 90798
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value w_75589 = c[0]; Value kind3_75590 = c[1]; Value n3_75591 = c[2]; Value view10_75592 = c[3]; 
Value m3_75593 = ({ const Value t170461 = G.kept6_2799; ({ const Value t170462[] = {w_75589}; invoke(t170461, NM(176), SITE(113395), t170462, uint32_t(1)); }); });
if (!truthy(m3_75593)) {
(void)({ const Value t170463 = G.kept6_2799; ({ const Value t170464[] = {w_75589, (m3_75593 = Value(object()))}; invoke(t170463, NM(179), SITE(113396), t170464, uint32_t(2)); }); });
}
Value q2_75594 = element(m3_75593, kind3_75590);
if ((!truthy(q2_75594) || !equal(get(q2_75594, NM(115), SITE(113397)), n3_75591))) {
(void)({ Value t170466 = m3_75593; ({ const Value t170465 = made(SHAPE(380), {n3_75591, view10_75592}); put(t170466, kind3_75590, t170465); t170465; }); });
}
return get(element(m3_75593, kind3_75590), NM(322), SITE(113398));
}
// mixc 91660
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75779 = c[0]; Value b_75780 = c[1]; Value t_75781 = c[2]; 
return listed({({ const Value t170902[] = {element(a2_75779, 0.0), element(b_75780, 0.0), t_75781}; call(G.mix3_221, undefined, t170902, uint32_t(3)); }), ({ const Value t170903[] = {element(a2_75779, 1.0), element(b_75780, 1.0), t_75781}; call(G.mix3_221, undefined, t170903, uint32_t(3)); }), ({ const Value t170904[] = {element(a2_75779, 2.0), element(b_75780, 2.0), t_75781}; call(G.mix3_221, undefined, t170904, uint32_t(3)); })});
}
// beaconmast 92049
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_75995 = c[0]; Value q2_75996 = c[1]; Value T4_75997 = c[2]; 
Value P14_75998 = ({ const Value t171549[] = {K_75995, T4_75997}; call(G.small8_2898, undefined, t171549, uint32_t(2)); }); Value f3_75999 = get(T4_75997, NM(161), SITE(114009)); double on13_76000 = ((Jmod(num(({ double t171552 = (num(get(K_75995, NM(123), SITE(114010))) * 0.6); add(Value(t171552), ({ const Value t171550 = q2_75996; ({ const Value t171551[] = {Value(1.0)}; invoke(t171550, NM(126), SITE(114011), t171551, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t171553 = P14_75998; ({ const Value t171554[] = {f3353(P14_75998, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t171553, NM(246), SITE(114012), t171554, uint32_t(3)); }); });
(void)({ const Value t171555 = P14_75998; ({ const Value t171556[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t171557[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_75999, undefined, t171557, uint32_t(1)); })}; invoke(t171555, NM(82), SITE(114013), t171556, uint32_t(5)); }); });
(void)({ Value t171561 = get(K_75995, NM(128), SITE(114015)); ({ const Value t171560 = ({ const Value t171558 = K_75995; ({ const Value t171559[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_76000)))}; invoke(t171558, NM(233), SITE(114014), t171559, uint32_t(2)); }); }); set(t171561, NM(25), t171560, SITE(114016)); t171560; }); });
(void)({ const Value t171562 = get(K_75995, NM(128), SITE(114017)); ({ const Value t171563[] = {({ const Value t171564 = P14_75998; ({ const Value t171565[] = {Value((-0.26))}; invoke(t171564, NM(83), SITE(114018), t171565, uint32_t(1)); }); }), ({ const Value t171566 = P14_75998; ({ const Value t171567[] = {Value(6.96)}; invoke(t171566, NM(241), SITE(114019), t171567, uint32_t(1)); }); }), Value((0.52 * num(get(T4_75997, NM(235), SITE(114020))))), Value((0.5 * num(get(T4_75997, NM(235), SITE(114021)))))}; invoke(t171562, NM(44), SITE(114022), t171563, uint32_t(4)); }); });
if ((on13_76000 > 0.5)) {
(void)({ const Value t171568[] = {K_75995, ({ const Value t171569 = P14_75998; ({ const Value t171570[] = {Value(0.0)}; invoke(t171569, NM(83), SITE(114023), t171570, uint32_t(1)); }); }), ({ const Value t171571 = P14_75998; ({ const Value t171572[] = {Value(6.8)}; invoke(t171571, NM(241), SITE(114024), t171572, uint32_t(1)); }); }), Value((5.0 * num(get(T4_75997, NM(235), SITE(114025))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_75995, NM(171), SITE(114026)), NM(203), SITE(114027))))))}; call(G.glow2_2239, undefined, t171568, uint32_t(6)); });
}
(void)({ const Value t171573 = P14_75998; ({ const Value t171574[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t171575[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_75999, undefined, t171575, uint32_t(1)); })}; invoke(t171573, NM(82), SITE(114028), t171574, uint32_t(5)); }); });
return undefined;
}
// bare 93957
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value d_76773 = c[0]; 
return Value(({ double t173544 = (1.0 - num(({ const Value t173542[] = {d_76773, Value(84.0), Value(108.0)}; call(G.ease_223, undefined, t173542, uint32_t(3)); }))); Jmax(t173544, num(({ const Value t173543[] = {d_76773, Value(340.0), Value(352.0)}; call(G.ease_223, undefined, t173543, uint32_t(3)); }))); }));
}
// soft6 94007
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value K_76809 = c[0]; Value r_76810 = c[1]; Value q2_76811 = c[2]; Value a2_76812 = c[3]; 
Value key7_76813 = ({ const Value t173615 = ({ const Value t173613 = q2_76811; ({ const Value t173614[] = {Value(function(w12709, "", 1, {}, 2))}; invoke(t173613, NM(16), SITE(115202), t173614, uint32_t(1)); }); }); invoke(t173615, NM(17), SITE(115203), nullptr, uint32_t(0)); });
Value t_76814 = ({ const Value t173616 = G.SOFT3_2965; ({ const Value t173617[] = {key7_76813}; invoke(t173616, NM(176), SITE(115204), t173617, uint32_t(1)); }); });
if (({ Value t173618 = t_76814; equal(t173618, ({ 0.0; undefined; })); })) {
{
(void)(t_76814 = null);
Value o_76818 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t173619 = global(NM(5), SITE(115205)); ({ const Value t173620[] = {TX(18)}; invoke(t173619, NM(39), SITE(115206), t173620, uint32_t(1)); }); }));
if (truthy(o_76818)) {
{
(void)({ const double t173622 = ({ const double t173621 = 48.0; set(o_76818, NM(40), Value(t173621), SITE(115207)); t173621; }); set(o_76818, NM(27), Value(t173622), SITE(115208)); t173622; });
Value g2_76819 = ({ Value t173624; t173624 = ({ const Value t173625 = o_76818; const Value t173626 = get(t173625, NM(41), SITE(115209)); if (t173626.none()) goto L173623; ({ const Value t173627[] = {TX(19)}; call(t173626, t173625, t173627, uint32_t(1)); }); }); L173623: t173624; }); Value l_76820 = ({ Value t173629; t173629 = ({ const Value t173630 = g2_76819; if (t173630.none()) goto L173628; const Value t173631 = get(t173630, NM(42), SITE(115210)); if (t173631.none()) goto L173628; ({ const Value t173632[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t173631, t173630, t173632, uint32_t(6)); }); }); L173628: t173629; });
if (truthy(({ const Value t173636 = ({ Value t173634; t173634 = ({ const Value t173635 = l_76820; if (t173635.none()) goto L173633; get(t173635, NM(43), SITE(115211)); }); L173633: t173634; }); !truthy(t173636) ? t173636 : get(get(K_76809, NM(128), SITE(115212)), NM(2954), SITE(115213)); }))) {
{
for (Walk t173637(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t173637.next();) { const Value t173638 = listOf(t173637.now()); Value u_76821 = element(t173638, 0.0); Value v_76822 = element(t173638, 1.0);
(void)({ const Value t173639 = l_76820; ({ const Value t173640[] = {u_76821, ({ const Value t173641 = K_76809; ({ const Value t173642[] = {q2_76811, v_76822}; invoke(t173641, NM(233), SITE(115214), t173642, uint32_t(2)); }); })}; invoke(t173639, NM(43), SITE(115215), t173640, uint32_t(2)); }); });
}
(void)({ const Value t173643 = l_76820; set(g2_76819, NM(25), t173643, SITE(115216)); t173643; });
(void)({ const Value t173644 = g2_76819; ({ const Value t173645[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t173644, NM(44), SITE(115217), t173645, uint32_t(4)); }); });
(void)(t_76814 = o_76818);
}
}
}
}
if (less(get(G.SOFT3_2965, NM(177), SITE(115218)), Value(60.0), 1)) {
(void)({ const Value t173646 = G.SOFT3_2965; invoke(t173646, NM(178), SITE(115219), nullptr, uint32_t(0)); });
}
(void)({ const Value t173647 = G.SOFT3_2965; ({ const Value t173648[] = {key7_76813, t_76814}; invoke(t173647, NM(179), SITE(115220), t173648, uint32_t(2)); }); });
}
}
if (!truthy(t_76814)) {
return ({ const Value t173649[] = {K_76809, Value(0.0), Value(0.0), r_76810, q2_76811, a2_76812}; call(G.glow2_2239, undefined, t173649, uint32_t(6)); });
}
const Value t173650 = K_76809; needObject(t173650); Value c2_76815 = get(t173650, NM(128), SITE(115221)); Value g_76816 = get(c2_76815, NM(45), SITE(115222));
(void)({ const double t173651 = (num(g_76816) * Jmin(1.0, num(a2_76812))); set(c2_76815, NM(45), Value(t173651), SITE(115223)); t173651; });
(void)({ const Value t173652 = c2_76815; ({ const Value t173653[] = {t_76814, Value((-num(r_76810))), Value((-num(r_76810))), Value((2.0 * num(r_76810))), Value((2.0 * num(r_76810)))}; invoke(t173652, NM(46), SITE(115224), t173653, uint32_t(5)); }); });
(void)({ const Value t173654 = g_76816; set(c2_76815, NM(45), t173654, SITE(115225)); t173654; });
return undefined;
}
// turnOf 94801
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value l_77201 = c[0]; Value s2_77202 = c[1]; 
return element(l_77201, ({ const Value t174351[] = {Value((std::floor(num(s2_77202)) + std::floor((num(s2_77202) / 4.0)))), lengthOf(l_77201, SITE(115523))}; call(G.mod2_3016, undefined, t174351, uint32_t(2)); }));
}
// mod2 94803
Value w12766(const Call& c) { (void)c;     Value a2_77203 = c[0]; Value n3_77204 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_77203), num(n3_77204))), n3_77204)), num(n3_77204)));
}
// tex 94855
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K_77255 = c[0]; Value kind3_77256 = c[1]; Value px3_77257 = c[2]; 
Value key7_77258 = ({ Value t174399 = add(kind3_77256, px3_77257); add(t174399, Value(equal(get(get(K_77255, NM(128), SITE(115562)), NM(312), SITE(115563)), Value(true)))); });
if (isIn(key7_77258, G.TEX_3025)) {
return element(G.TEX_3025, key7_77258);
}
Value o_77259 = ({ const Value t174400[] = {Value((16.0 * num(px3_77257))), Value((32.0 * num(px3_77257)))}; call(G.can3_3026, undefined, t174400, uint32_t(2)); }); Value g_77260 = ({ Value t174402; t174402 = ({ const Value t174403 = o_77259; if (t174403.none()) goto L174401; const Value t174404 = get(t174403, NM(41), SITE(115564)); if (t174404.none()) goto L174401; ({ const Value t174405[] = {TX(19)}; call(t174404, t174403, t174405, uint32_t(1)); }); }); L174401: t174402; });
if ((!truthy(g_77260) || !truthy(get(get(K_77255, NM(128), SITE(115565)), NM(2954), SITE(115566))))) {
return ({ const Value t174406 = null; put(G.TEX_3025, key7_77258, t174406); t174406; });
}

{ double e_77265 = 0.0;
for (; (e_77265 < 32.0); (e_77265 = (e_77265 + 1.0))) {
{ double k_77266 = 0.0;
for (; (k_77266 < 16.0); (k_77266 = (k_77266 + 1.0))) {
{
Value v_77267 = ({ double t174409 = e_77265; f12779(t174409, k_77266, 1.0); }); double x_77268 = (k_77266 * num(px3_77257)); double y_77269 = (e_77265 * num(px3_77257));
if (equal(kind3_77256, TX(2211))) {
{
(void)({ const Value t174410 = glue({TX(85), Value(double(i32((30.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(2636)}); set(g_77260, NM(25), t174410, SITE(115567)); t174410; });
(void)({ const Value t174411 = g_77260; ({ const Value t174412[] = {Value((x_77268 + (num(px3_77257) * 0.2))), Value((y_77269 + (num(px3_77257) * 0.24))), Value((num(px3_77257) * 0.6)), Value((num(px3_77257) * 0.54))}; invoke(t174411, NM(44), SITE(115568), t174412, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77256, TX(2212))) {
{
(void)({ const Value t174413 = glue({TX(85), Value(double(i32((34.0 + (34.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_77267)))) | i32(0.0))), TX(8550)}); set(g_77260, NM(25), t174413, SITE(115569)); t174413; });
(void)({ const Value t174414 = g_77260; ({ const Value t174415[] = {Value(x_77268), Value((y_77269 + (num(px3_77257) * 0.3))), px3_77257, Value((num(px3_77257) * 0.5))}; invoke(t174414, NM(44), SITE(115570), t174415, uint32_t(4)); }); });
if (less(px3_77257, Value(7.0), 1)) {
{
(void)({ const Value t174416 = TX(8551); set(g_77260, NM(25), t174416, SITE(115571)); t174416; });
(void)({ const Value t174417 = g_77260; ({ const Value t174418[] = {Value(x_77268), Value((y_77269 + (num(px3_77257) * 0.3))), Value((num(px3_77257) * 0.06)), Value((num(px3_77257) * 0.5))}; invoke(t174417, NM(44), SITE(115572), t174418, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_77256, TX(2210))) {
{
(void)({ const Value t174419 = (less(v_77267, Value(0.5), 0) ? glue({TX(8552), Value((0.05 + (0.2 * num(v_77267)))), TX(21)}) : glue({TX(8553), Value((0.12 * (num(v_77267) - 0.5))), TX(21)})); set(g_77260, NM(25), t174419, SITE(115573)); t174419; });
(void)({ const Value t174420 = g_77260; ({ const Value t174421[] = {Value(x_77268), Value(y_77269), px3_77257, px3_77257}; invoke(t174420, NM(44), SITE(115574), t174421, uint32_t(4)); }); });
(void)({ const Value t174422 = TX(8554); set(g_77260, NM(25), t174422, SITE(115575)); t174422; });
(void)({ const Value t174423 = g_77260; ({ const Value t174424[] = {Value(x_77268), Value(y_77269), Value(Jmax(0.6, (num(px3_77257) * 0.07))), px3_77257}; invoke(t174423, NM(44), SITE(115576), t174424, uint32_t(4)); }); });
(void)({ const Value t174425 = g_77260; ({ const Value t174426[] = {Value(x_77268), Value((y_77269 + (num(px3_77257) * 0.82))), px3_77257, Value((num(px3_77257) * 0.18))}; invoke(t174425, NM(44), SITE(115577), t174426, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77256, TX(2213))) {
{
(void)({ const Value t174427 = TX(8555); set(g_77260, NM(25), t174427, SITE(115578)); t174427; });
(void)({ const Value t174428 = g_77260; ({ const Value t174429[] = {Value((x_77268 + (num(px3_77257) * 0.05))), Value((y_77269 + (num(px3_77257) * 0.1))), Value((num(px3_77257) * 0.9)), Value((num(px3_77257) * 0.5))}; invoke(t174428, NM(44), SITE(115579), t174429, uint32_t(4)); }); });
(void)({ const Value t174430 = glue({TX(85), Value(double(i32((200.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(2580)}); set(g_77260, NM(25), t174430, SITE(115580)); t174430; });
(void)({ const Value t174431 = g_77260; ({ const Value t174432[] = {Value((x_77268 + (num(px3_77257) * 0.02))), Value((y_77269 + (num(px3_77257) * 0.56))), Value((num(px3_77257) * 0.96)), Value((num(px3_77257) * 0.3))}; invoke(t174431, NM(44), SITE(115581), t174432, uint32_t(4)); }); });
if (less(v_77267, Value(0.16), 0)) {
{
(void)({ const Value t174434 = ({ Value t174433 = listed({TX(8556), TX(8557), TX(8558)}); element(t174433, Jmod(k_77266, 3.0)); }); set(g_77260, NM(25), t174434, SITE(115582)); t174434; });
(void)({ const Value t174435 = g_77260; ({ const Value t174436[] = {Value((x_77268 + (num(px3_77257) * 0.2))), Value((y_77269 + (num(px3_77257) * 0.5))), Value((num(px3_77257) * 0.5)), Value((num(px3_77257) * 0.24))}; invoke(t174435, NM(44), SITE(115583), t174436, uint32_t(4)); }); });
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
return ({ Value t174440 = G.TEX_3025; ({ const Value t174439 = ({ const Value t174437 = get(K_77255, NM(128), SITE(115584)); ({ const Value t174438[] = {o_77259, TX(7228)}; invoke(t174437, NM(2954), SITE(115585), t174438, uint32_t(2)); }); }); put(t174440, key7_77258, t174439); t174439; }); });
}
// brackets 96061
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K_77477 = c[0]; Value P14_77478 = c[1]; Value x_77479 = c[2]; Value w_77480 = c[3]; Value y_77481 = c[4]; Value h4_77482 = c[5]; Value red_77483 = c[6]; 
Value f3_77484 = ({ const Value t174704[] = {K_77477}; call(G.near6_2235, undefined, t174704, uint32_t(1)); });
(void)({ const Value t174705 = P14_77478; ({ const Value t174706[] = {Value(((num(x_77479) - (num(w_77480) / 2.0)) - 0.5)), y_77481, add(w_77480, Value(1.0)), h4_77482, ({ const Value t174707[] = {(truthy(red_77483) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_77484, undefined, t174707, uint32_t(1)); })}; invoke(t174705, NM(82), SITE(115695), t174706, uint32_t(5)); }); });
if (less(get(P14_77478, NM(235), SITE(115696)), Value(3.0), 0)) {
return undefined;
}
Value l_77485 = Value(array()); double n3_77486 = Jmax(4.0, Jround((num(w_77480) / 1.6)));
{ double e_77487 = 0.0;
for (; (e_77487 <= n3_77486); (e_77487 = (e_77487 + 1.0))) {
{
double a2_77488 = ({ double t174710 = ((num(x_77479) - (num(w_77480) / 2.0)) - 0.3); (t174710 + (({ double t174709 = e_77487; (t174709 * num(add(w_77480, Value(0.6)))); }) / n3_77486)); });
(void)({ const Value t174711 = l_77485; ({ const Value t174712[] = {listed({listed({Value((a2_77488 - 0.34)), add(y_77481, h4_77482)}), listed({Value((a2_77488 - 0.34)), add(y_77481, Value((num(h4_77482) * 0.5)))}), listed({Value(a2_77488), add(y_77481, Value((num(h4_77482) * 0.1)))}), listed({Value((a2_77488 + 0.34)), add(y_77481, Value((num(h4_77482) * 0.5)))}), listed({Value((a2_77488 + 0.34)), add(y_77481, h4_77482)})})}; invoke(t174711, NM(2), SITE(115697), t174712, uint32_t(1)); }); });
}
} }
(void)({ const Value t174713 = P14_77478; ({ const Value t174714[] = {l_77485, ({ const Value t174715[] = {(truthy(red_77483) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_77484, undefined, t174715, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_77478, NM(235), SITE(115698))))))}; invoke(t174713, NM(246), SITE(115699), t174714, uint32_t(3)); }); });
return undefined;
}
// campers 97503
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value K_77976 = c[0]; Value i_77977 = c[1]; Value T4_77978 = c[2]; 
Value P14_77979 = ({ const Value t176045[] = {K_77976, T4_77978}; call(G.at6_3069, undefined, t176045, uint32_t(2)); }); Value f3_77980 = ({ const Value t176046[] = {K_77976}; call(G.near6_2235, undefined, t176046, uint32_t(1)); }); Value s2_77981 = get(i_77977, NM(106), SITE(116375)); const Value t176047 = K_77976; needObject(t176047); Value L3_77982 = get(t176047, NM(171), SITE(116376));
{ double e_77983 = 0.0;
for (; (e_77983 < 4.0); (e_77983 = (e_77983 + 1.0))) {
{
double a2_77984 = ({ double t176051 = ((-14.0) + (e_77983 * 8.0)); (t176051 + (2.0 * num(({ const Value t176049 = T4_77978; ({ const Value t176050[] = {Value(e_77983)}; invoke(t176049, NM(126), SITE(116377), t176050, uint32_t(1)); }); })))); }); Value q2_77985 = ({ Value t176053 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t176053, ({ const Value t176052[] = {add(Value(e_77983), s2_77981), Value(4.0)}; call(G.mod2_3016, undefined, t176052, uint32_t(2)); })); });
(void)({ const Value t176054 = P14_77979; ({ const Value t176055[] = {listed({listed({Value((a2_77984 - 2.3)), Value(0.0)}), listed({Value(a2_77984), Value(2.3)}), listed({Value((a2_77984 + 2.6)), Value(0.0)})}), ({ const Value t176056 = K_77976; ({ const Value t176057[] = {({ const Value t176058 = K_77976; ({ const Value t176059[] = {({ const Value t176060 = K_77976; ({ const Value t176061[] = {({ const Value t176062 = L3_77982; ({ const Value t176063[] = {q2_77985}; invoke(t176062, NM(267), SITE(116378), t176063, uint32_t(1)); }); }), get(L3_77982, NM(78), SITE(116379)), Value(0.14)}; invoke(t176060, NM(234), SITE(116380), t176061, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t176064[] = {K_77976}; call(G.eve3_2962, undefined, t176064, uint32_t(1)); }))))}; invoke(t176058, NM(234), SITE(116381), t176059, uint32_t(3)); }); })}; invoke(t176056, NM(233), SITE(116382), t176057, uint32_t(1)); }); })}; invoke(t176054, NM(245), SITE(116383), t176055, uint32_t(2)); }); });
(void)({ const Value t176065 = P14_77979; ({ const Value t176066[] = {listed({listed({Value((a2_77984 - 0.7)), Value(0.0)}), listed({Value(a2_77984), Value(1.5)}), listed({Value((a2_77984 + 0.6)), Value(0.0)})}), ({ const Value t176067[] = {({ const Value t176068 = K_77976; ({ const Value t176069[] = {q2_77985, G.BLACK20_2945, Value(0.3)}; invoke(t176068, NM(234), SITE(116384), t176069, uint32_t(3)); }); })}; call(f3_77980, undefined, t176067, uint32_t(1)); }), Value(false)}; invoke(t176065, NM(245), SITE(116385), t176066, uint32_t(3)); }); });
if (less(({ const Value t176070[] = {K_77976}; call(G.eve3_2962, undefined, t176070, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t176071[] = {K_77976, ({ const Value t176072 = P14_77979; ({ const Value t176073[] = {Value(a2_77984)}; invoke(t176072, NM(83), SITE(116386), t176073, uint32_t(1)); }); }), ({ const Value t176074 = P14_77979; ({ const Value t176075[] = {Value(1.0)}; invoke(t176074, NM(241), SITE(116387), t176075, uint32_t(1)); }); }), Value((3.0 * num(get(P14_77979, NM(235), SITE(116388))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t176076[] = {K_77976}; call(G.eve3_2962, undefined, t176076, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t176071, uint32_t(6)); });
}
}
} }
(void)({ const Value t176077[] = {K_77976, P14_77979, Value(1.4), s2_77981}; call(G.fire3_3094, undefined, t176077, uint32_t(4)); });
(void)({ const Value t176078[] = {K_77976, add(get(i_77977, NM(77), SITE(116389)), Value(1.6)), Value((num(get(i_77977, NM(108), SITE(116390))) - 0.5)), Value(3.0), s2_77981, Value(5.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3071, undefined, t176078, uint32_t(7)); });
(void)({ const Value t176079[] = {K_77976, P14_77979, listed({listed({Value((-19.0)), Value(9.0), TX(2254)}), listed({Value(18.0), Value(8.0), TX(2293)}), listed({Value(22.0), Value(10.0), TX(2254)})}), s2_77981}; call(G.trees_3074, undefined, t176079, uint32_t(4)); });
(void)({ const Value t176080[] = {K_77976, add(get(i_77977, NM(77), SITE(116391)), Value(12.0)), get(i_77977, NM(108), SITE(116392)), TX(2253), Value((-1.0)), s2_77981}; call(G.park3_3072, undefined, t176080, uint32_t(6)); });
return undefined;
}
// routesign 98369
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K_78523 = c[0]; Value q2_78524 = c[1]; Value T4_78525 = c[2]; 
Value P14_78526 = ({ const Value t177589[] = {K_78523, T4_78525}; call(G.at7_3108, undefined, t177589, uint32_t(2)); }); Value f3_78527 = ({ const Value t177590[] = {K_78523}; call(G.near6_2235, undefined, t177590, uint32_t(1)); }); const Value t177593 = listOf(({ Value t177592 = G.ROUTES_3122; element(t177592, ({ const Value t177591[] = {get(q2_78524, NM(110), SITE(117206)), Value(8.0)}; call(G.mod2_3016, undefined, t177591, uint32_t(2)); })); })); Value near1_78528 = element(t177593, 0.0); Value far1_78529 = element(t177593, 1.0); Value gap3_78530 = element(t177593, 2.0); Value no_78531 = element(t177593, 3.0); Value n3_78532 = ({ Value t177595; t177595 = ({ const Value t177599 = ({ Value t177598 = get(get(get(K_78523, NM(119), SITE(117207)), NM(78), SITE(117208)), NM(392), SITE(117209)); element(t177598, get(({ const Value t177596 = get(K_78523, NM(119), SITE(117210)); ({ const Value t177597[] = {get(q2_78524, NM(77), SITE(117211))}; invoke(t177596, NM(53), SITE(117212), t177597, uint32_t(1)); }); }), NM(376), SITE(117213))); }); if (t177599.none()) goto L177594; get(t177599, NM(414), SITE(117214)); }); L177594: t177595; });
double w_78533 = 3.4; Value col_78534 = (truthy(n3_78532) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W8_78535 = ({ const Value t177600[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78527, undefined, t177600, uint32_t(1)); });
(void)({ const Value t177601 = P14_78526; ({ const Value t177602[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t177603[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78527, undefined, t177603, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_78526, NM(235), SITE(117215))))))}; invoke(t177601, NM(246), SITE(117216), t177602, uint32_t(3)); }); });
(void)({ const Value t177604[] = {K_78523, P14_78526, Value(((-w_78533) / 2.0)), Value(2.3), Value(w_78533), Value(1.7), col_78534}; call(G.blue_3119, undefined, t177604, uint32_t(7)); });
{ double e_78536 = 0.0;
for (; (e_78536 < 2.0); (e_78536 = (e_78536 + 1.0))) {
{
const Value t177607 = listOf(({ Value t177606 = G.PLACES4_3121; element(t177606, (truthy(e_78536) ? far1_78529 : near1_78528)); })); Value jp_78537 = element(t177607, 0.0); Value en_78538 = element(t177607, 1.0); double y_78539 = (3.32 - (e_78536 * 0.74)); double km_78540 = ({ double t177609 = (3.0 + double(i32((num(({ const Value t177608[] = {get(q2_78524, NM(110), SITE(117217)), Value(8.0)}; call(G.hash_224, undefined, t177608, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t177609 + (e_78536 * num(gap3_78530))); });
(void)({ const Value t177610 = P14_78526; ({ const Value t177611[] = {jp_78537, Value((-1.5)), Value(y_78539), Value(0.42), W8_78535, TX(12)}; invoke(t177610, NM(37), SITE(117218), t177611, uint32_t(6)); }); });
(void)({ const Value t177612 = P14_78526; ({ const Value t177613[] = {en_78538, Value((-0.42)), Value((y_78539 + 0.04)), Value(0.22), W8_78535, TX(12)}; invoke(t177612, NM(37), SITE(117219), t177613, uint32_t(6)); }); });
(void)({ const Value t177614 = P14_78526; ({ const Value t177615[] = {add(Value(km_78540), TX(2)), Value(1.52), Value(y_78539), Value(0.36), W8_78535, TX(9)}; invoke(t177614, NM(37), SITE(117220), t177615, uint32_t(6)); }); });
}
} }
(void)({ const Value t177616 = P14_78526; ({ const Value t177617[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t177618[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78527, undefined, t177618, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_78526, NM(235), SITE(117221))))))}; invoke(t177616, NM(246), SITE(117222), t177617, uint32_t(3)); }); });
(void)({ const Value t177619 = P14_78526; ({ const Value t177620[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t177621[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78527, undefined, t177621, uint32_t(1)); })}; invoke(t177619, NM(245), SITE(117223), t177620, uint32_t(2)); }); });
(void)({ const Value t177622 = P14_78526; ({ const Value t177623[] = {Value(toStr(no_78531)), Value(0.0), Value(1.78), Value(0.27), W8_78535}; invoke(t177622, NM(37), SITE(117224), t177623, uint32_t(5)); }); });
return undefined;
}
// hasa 98461
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K_78579 = c[0]; Value q2_78580 = c[1]; Value T4_78581 = c[2]; 
Value P14_78582 = ({ const Value t177819[] = {K_78579, T4_78581}; call(G.at7_3108, undefined, t177819, uint32_t(2)); }); Value f3_78583 = ({ const Value t177820[] = {K_78579}; call(G.near6_2235, undefined, t177820, uint32_t(1)); }); double n3_78584 = 5.0;
{ double e_78585 = 0.0;
for (; (e_78585 <= n3_78584); (e_78585 = (e_78585 + 1.0))) {
{
double a2_78586 = ((-6.0) + (e_78585 * 2.4));
(void)({ const Value t177822 = P14_78582; ({ const Value t177823[] = {listed({listed({listed({Value((a2_78586 - 0.3)), Value(0.0)}), listed({Value(a2_78586), Value(1.7)})}), listed({listed({Value((a2_78586 + 0.3)), Value(0.0)}), listed({Value(a2_78586), Value(1.7)})})}), ({ const Value t177824[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78583, undefined, t177824, uint32_t(1)); }), Value(1.2)}; invoke(t177822, NM(246), SITE(117341), t177823, uint32_t(3)); }); });
}
} }
(void)({ const Value t177825 = P14_78582; ({ const Value t177826[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t177827[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_78583, undefined, t177827, uint32_t(1)); }), Value(1.4)}; invoke(t177825, NM(246), SITE(117342), t177826, uint32_t(3)); }); });
{ double e_78587 = 0.0;
for (; (e_78587 < 30.0); (e_78587 = (e_78587 + 1.0))) {
{
double a2_78588 = ((-6.0) + (e_78587 * 0.4));
(void)({ const Value t177829 = P14_78582; ({ const Value t177830[] = {listed({listed({Value(a2_78588), Value(1.6)}), listed({Value((a2_78588 + 0.38)), Value(1.6)}), listed({Value((a2_78588 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t177831[] = {get(q2_78580, NM(110), SITE(117343)), Value(e_78587)}; call(G.hash_224, undefined, t177831, uint32_t(2)); })))))}), listed({Value((a2_78588 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t177832[] = {get(q2_78580, NM(110), SITE(117344)), Value((e_78587 + 40.0))}; call(G.hash_224, undefined, t177832, uint32_t(2)); })))))})}), ({ const Value t177833[] = {({ const Value t177834[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t177835[] = {get(q2_78580, NM(110), SITE(117345)), Value(e_78587), Value(3.0)}; call(G.hash_224, undefined, t177835, uint32_t(3)); })}; call(G.rgb7_2957, undefined, t177834, uint32_t(3)); })}; call(f3_78583, undefined, t177833, uint32_t(1)); }), Value((less(get(P14_78582, NM(235), SITE(117346)), Value(7.0), 1) && (Jmod(e_78587, 3.0) == 0.0)))}; invoke(t177829, NM(245), SITE(117347), t177830, uint32_t(3)); }); });
}
} }
return undefined;
}
// steamvent 99102
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value K_79075 = c[0]; Value q2_79076 = c[1]; Value T4_79077 = c[2]; 
Value P14_79078 = ({ const Value t179236[] = {K_79075, T4_79077}; call(G.at7_3108, undefined, t179236, uint32_t(2)); }); Value f3_79079 = ({ const Value t179237[] = {K_79075}; call(G.near6_2235, undefined, t179237, uint32_t(1)); });
(void)({ const Value t179238 = T4_79077; ({ const Value t179239[] = {get(T4_79077, NM(7), SITE(118150)), get(T4_79077, NM(8), SITE(118151)), Value(0.8)}; invoke(t179238, NM(315), SITE(118152), t179239, uint32_t(3)); }); });
(void)({ const Value t179240 = P14_79078; ({ const Value t179241[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t179242[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_79079, undefined, t179242, uint32_t(1)); })}; invoke(t179240, NM(82), SITE(118153), t179241, uint32_t(5)); }); });
(void)({ const Value t179243 = P14_79078; ({ const Value t179244[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t179245[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_79079, undefined, t179245, uint32_t(1)); }), Value(2.2)}; invoke(t179243, NM(246), SITE(118154), t179244, uint32_t(3)); }); });
{ double e_79080 = 0.0;
for (; (e_79080 < 3.0); (e_79080 = (e_79080 + 1.0))) {
(void)({ const Value t179247 = P14_79078; ({ const Value t179248[] = {Value(((-0.6) + (e_79080 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t179249[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79079, undefined, t179249, uint32_t(1)); }), Value(false)}; invoke(t179247, NM(82), SITE(118155), t179248, uint32_t(6)); }); });
} }
(void)({ const Value t179250[] = {K_79075, P14_79078, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_79076, NM(110), SITE(118156))}; call(G.steam_3011, undefined, t179250, uint32_t(8)); });
return undefined;
}
// rowOf2 100896
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value z_79684 = c[0]; 
double n3_79685 = 0.0;
while ((({ double t180364 = n3_79685; (t180364 < (num(lengthOf(G.Z4_3199, SITE(118892))) - 1.0)); }) && less(({ Value t180365 = G.Z4_3199; element(t180365, (n3_79685 + 1.0)); }), z_79684, 3))) {
(n3_79685 = (n3_79685 + 1.0));
}
return Value(n3_79685);
}
// HOME2 101056
Value w13205(const Call& c) { (void)c;     Value z_79694 = c[0]; Value i_79695 = c[1]; 
return Value((((num(i_79695) * 30.0) * num(z_79694)) / 600.0));
}
// washing 103191
Value w13337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80495 = c[0]; Value X12_80496 = c[1]; Value d_80497 = c[2]; Value y_80498 = c[3]; Value t181605 = c[4]; if (t181605.undef()) t181605 = Value(0.0); Value y02_80499 = t181605; 
for (Walk t181606(listed({X02_80495, X12_80496})); t181606.next();) { Value X_80503 = t181606.now();
(void)({ const Value t181607 = self; ({ const Value t181608[] = {X_80503, d_80497, y02_80499, add(y_80498, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181607, NM(460), SITE(119616), t181608, uint32_t(6)); }); });
}
(void)({ const Value t181609 = self; ({ const Value t181610[] = {X02_80495, y_80498, d_80497, X12_80496, Value((num(y_80498) - 0.04)), d_80497, Value(0.02), get(G.C2_3305, NM(203), SITE(119617))}; invoke(t181609, NM(576), SITE(119618), t181610, uint32_t(8)); }); });
Value x_80500 = add(X02_80495, Value(0.15)); double i_80501 = 0.0;
Value l_80502 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t181611 = x_80500; less(t181611, Value((num(X12_80496) - 0.3)), 0); })) {
{
double w_80504 = ((Jmod(i_80501, 3.0) == 1.0) ? 1.0 : 0.5); double h4_80505 = ((Jmod(i_80501, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_80506 = element(l_80502, Jmod((Jmod((i_80501 + Jround(num(X02_80495))), 6.0) + 6.0), 6.0));
if (less(add(x_80500, Value(w_80504)), X12_80496, 1)) {
break;
}
(void)({ const Value t181612 = self; ({ const Value t181613[] = {listed({listed({x_80500, Value(({ double t181614 = (num(y_80498) - h4_80505); (t181614 - (0.03 * double(i32(i_80501) & i32(1.0)))); })), Value((num(d_80497) - 0.04))}), listed({add(x_80500, Value(w_80504)), Value(({ double t181615 = (num(y_80498) - h4_80505); (t181615 + (0.04 * double(i32(i_80501) & i32(1.0)))); })), add(d_80497, Value(0.03))}), listed({add(x_80500, Value(w_80504)), y_80498, d_80497}), listed({x_80500, y_80498, d_80497})}), c2_80506}; invoke(t181612, NM(644), SITE(119619), t181613, uint32_t(2)); }); });
if (!(Jmod(i_80501, 3.0) == 1.0)) {
for (Walk t181616(listed({Value((-0.12)), Value(w_80504)})); t181616.next();) { Value e_80507 = t181616.now();
(void)({ const Value t181617 = self; ({ const Value t181618[] = {add(x_80500, e_80507), add(add(x_80500, e_80507), Value(0.12)), Value((num(y_80498) - 0.3)), Value((num(y_80498) - 0.04)), d_80497, ({ const Value t181619[] = {c2_80506, Value(0.92)}; call(G.dim6_3304, undefined, t181619, uint32_t(2)); })}; invoke(t181617, NM(341), SITE(119620), t181618, uint32_t(6)); }); });
}
}
(void)(x_80500 = add(x_80500, Value((w_80504 + 0.28))));
(i_80501 = (i_80501 + 1.0));
}
}
return undefined;
}
// q2 103438
Value f13356(double t_80665, Value X_80655, double lean5_80658, Value h4_80657) { 
return add(X_80655, Value(((((lean5_80658 * num(h4_80657)) * 0.3) * t_80665) * t_80665)));
}
// bags 103606
Value w13381(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value a2_80751 = c.fn->held_()[1]; const Value b_80752 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3]; const Value S37_80756 = c.fn->held_()[4];  Value A3_80822 = c[0]; Value B12_80823 = c[1]; 
return f13370(A3_80822, B12_80823, 0.66, Value(function(w13382, "", 3, {K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// up 104370
Value w13436(const Call& c) { (void)c;      
return TX(2972);
}
// idOf2 104921
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value w_81207 = c[0]; 
return (truthy(({ Value t183691 = G.SITES_3319; element(t183691, ({ Value t183689; t183689 = ({ const Value t183690 = w_81207; if (t183690.none()) goto L183688; get(t183690, NM(1745), SITE(120635)); }); L183688: t183689; })); })) ? get(w_81207, NM(1745), SITE(120632)) : ({ const Value t183687 = ({ Value t183686 = G.LANDS2_3320; element(t183686, ({ Value t183684; t183684 = get(({ const Value t183685 = w_81207; if (t183685.none()) goto L183683; get(t183685, NM(78), SITE(120633)); }), NM(49), SITE(120634)); L183683: t183684; })); }); truthy(t183687) ? t183687 : TX(3335); }));
}
// africa 105454
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81304 = c[0]; 
return ({ Arr* t183815 = array(2); spread(t183815, (truthy(get(R3_81304, NM(1550), SITE(120735))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t183815, (truthy(get(R3_81304, NM(1569), SITE(120736))) ? G.FARS_3364 : Value(array()))); Value{t183815}; });
}
// narrow 105801
Value w13523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81542 = c[0]; 
if (truthy(({ const Value t184302 = ({ const Value t184301[] = {get(self, NM(4), SITE(121096)), Value((num(s2_81542) - 2.0)), add(s2_81542, Value(2.0))}; call(G.locksNear_2646, undefined, t184301, uint32_t(3)); }); ({ const Value t184303[] = {Value(function(w13524, "", 1, {s2_81542}, 2))}; invoke(t184302, NM(55), SITE(121097), t184303, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_81543 = get(({ const Value t184304 = get(self, NM(4), SITE(121098)); ({ const Value t184305[] = {s2_81542}; invoke(t184304, NM(87), SITE(121099), t184305, uint32_t(1)); }); }), NM(1290), SITE(121100));
return ({ const bool t184312 = (((!!truthy(t_81543) && less(s2_81542, get(t_81543, NM(77), SITE(121101)), 1)) && less(s2_81542, get(t_81543, NM(75), SITE(121102)), 0)) && !truthy(({ const Value t184306 = get(t_81543, NM(76), SITE(121103)); ({ const Value t184307[] = {Value(function(w13525, "", 1, {s2_81542}, 2))}; invoke(t184306, NM(55), SITE(121104), t184307, uint32_t(1)); }); }))); t184312 ? Value(t184312) : ({ const Value t184310 = ({ const Value t184308 = get(self, NM(4), SITE(121105)); ({ const Value t184309[] = {Value((num(s2_81542) - 1.0)), add(s2_81542, Value(1.0)), TX(47)}; invoke(t184308, NM(74), SITE(121106), t184309, uint32_t(3)); }); }); ({ const Value t184311[] = {Value(function(w13526, "", 1, {s2_81542}, 2))}; invoke(t184310, NM(55), SITE(121107), t184311, uint32_t(1)); }); }); });
}
// function 105994
Value w13565(const Call& c) { (void)c;     Value f3_81758 = c[0]; 
return Value(((-num(get(f3_81758, NM(1664), SITE(121349)))) - 0.5));
}
// function 105997
Value w13574(const Call& c) { (void)c;   const Value fine_81727 = c.fn->held_()[0];  Value f3_81767 = c[0]; 
return f13561(f3_81767, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81727);
}
// function 106004
Value w13578(const Call& c) { (void)c;     Value f3_81771 = c[0]; 
return add(get(f3_81771, NM(1677), SITE(121359)), Value(1.36));
}
// at14 106364
Value f13654(Value p_82279, Value o_82280, Value h4_82281, Value pt_82267) { 
return ({ const Value t185370[] = {p_82279, o_82280, Value((num(h4_82281) - num(get(p_82279, NM(200), SITE(121674)))))}; call(pt_82267, undefined, t185370, uint32_t(3)); });
}
Value w13654(const Call& c) { (void)c; const Value pt_82267 = c.fn->held_()[0]; return Value(f13654(c[0], c[1], c[2], pt_82267)); }
// function 106426
Value w13675(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82368 = c[0]; 
return Value((num(({ const Value t185502[] = {f3_82368}; call(o_82357, undefined, t185502, uint32_t(1)); })) - e_82361));
}
// u 106877
double f13766(Value m3_82794, Value d_82773, Value e_82772, Value N8_82763) { 
return (num(({ Value t186135 = get(d_82773, NM(7), SITE(122379)); add(t186135, Value(({ double t186134 = ({ Value t186133 = (truthy(get(e_82772, NM(985), SITE(122382))) ? Value((num(({ Value t186132 = element(get(d_82773, NM(82), SITE(122380)), 0.0); add(t186132, element(get(d_82773, NM(82), SITE(122381)), 2.0)); })) - num(m3_82794))) : m3_82794); (num(t186133) - num(element(get(d_82773, NM(82), SITE(122383)), 0.0))); }); (t186134 * num(get(d_82773, NM(554), SITE(122384)))); }))); })) / num(N8_82763));
}
// tail 108676
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83145 = c[0]; Value u_83146 = c[1]; Value kind3_83147 = c[2]; Value wb_83148 = c[3]; 
double up6_83149 = (num(get(c2_83145, NM(830), SITE(122771))) * 0.4); double fl_83150 = Jmax(0.12, (num(get(c2_83145, NM(78), SITE(122772))) - up6_83149)); double top2_83151 = ((equal(kind3_83147, TX(1285)) || equal(kind3_83147, TX(2977))) ? 0.4 : (equal(kind3_83147, TX(8795)) ? 3.2 : 1.0)); double q2_83152 = (num(u_83146) - up6_83149);
return Value((((q2_83152 > 0.0) && less(u_83146, get(c2_83145, NM(78), SITE(122774)), 0)) ? std::atan2(((({ double t186628 = (num(({ const Value t186627[] = {Value(((num(get(c2_83145, NM(1307), SITE(122773))) * 1.6) - 0.25))}; call(G.clamp13_3461, undefined, t186627, uint32_t(1)); })) * top2_83151); (t186628 * (G.G11_3460 / 2.0)); }) * q2_83152) * (fl_83150 - q2_83152)), num(wb_83148)) : 0.0));
}
// dim8 108920
Value w13889(const Call& c) { (void)c;     Value c2_83232 = c[0]; Value f3_83233 = c[1]; 
return listed({Value((num(element(c2_83232, 0.0)) * num(f3_83233))), Value((num(element(c2_83232, 1.0)) * num(f3_83233))), Value((num(element(c2_83232, 2.0)) * num(f3_83233)))});
}
// left_ 110494
Value w13947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83412 = c[0]; Value z_83413 = c[1]; 
Value h4_83414 = ({ const Value t187417 = self; ({ const Value t187418[] = {X_83412, z_83413, Value((-1.0)), (truthy(({ const bool t187430 = (less(z_83413, Value(57.0), 1) && less(z_83413, Value(83.0), 0)); !t187430 ? Value(t187430) : ({ const Value t187429[] = {get(self, NM(4), SITE(123353)), X_83412}; call(G.ditch_3558, undefined, t187429, uint32_t(2)); }); })) ? Value(({ Value t187426 = ({ const Value t187419 = self; ({ const Value t187420[] = {X_83412, z_83413}; invoke(t187419, NM(3174), SITE(123351), t187420, uint32_t(2)); }); }); Jmin(num(t187426), ({ Value t187425 = ({ const Value t187421[] = {self, X_83412}; call(G.levelOf_3559, undefined, t187421, uint32_t(2)); }); (num(t187425) - ({ double t187424 = (0.9 * num(({ const Value t187422[] = {z_83413, Value(57.0), Value(63.0)}; call(G.ease_223, undefined, t187422, uint32_t(3)); }))); (t187424 * (1.0 - num(({ const Value t187423[] = {z_83413, Value(74.0), Value(83.0)}; call(G.ease_223, undefined, t187423, uint32_t(3)); })))); })); })); })) : ({ const Value t187427 = self; ({ const Value t187428[] = {X_83412, z_83413}; invoke(t187427, NM(3174), SITE(123352), t187428, uint32_t(2)); }); }))}; invoke(t187417, NM(1290), SITE(123354), t187418, uint32_t(4)); }); });
return ((less(z_83413, Value(30.0), 1) && less(z_83413, Value(340.0), 0)) ? ({ Value t187434 = get(self, NM(4), SITE(123355)); double t187435 = (num(z_83413) - num(({ const Value t187431[] = {({ const Value t187432 = get(self, NM(4), SITE(123356)); ({ const Value t187433[] = {X_83412}; invoke(t187432, NM(116), SITE(123357), t187433, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t187431, uint32_t(1)); }))); f3709(t187434, X_83412, Value(t187435), (less(z_83413, Value(230.0), 0) ? f3693(get(self, NM(4), SITE(123358)), X_83412, z_83413, h4_83414) : h4_83414), Value((-1.0))); }) : h4_83414);
}
// post 111054
Value w14065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83952 = c[0]; Value p_83953 = c[1]; Value at14_83954 = c[2]; Value o_83955 = c[3]; Value w_83956 = c[4]; Box* h4_83957 = box(c[5]); Value d_83958 = c[6]; Value col_83959 = c[7]; Value t188484 = c[8]; if (t188484.undef()) t188484 = Value(0.0); Value up6_83960 = t188484; Value t188485 = c[9]; if (t188485.undef()) t188485 = Value(3.0); Value kind3_83961 = t188485; 
if (less(up6_83960, Value(0.0), 2)) {
{
double u_83970 = ({ Value t188488 = up6_83960; Jmin(Jmin(num(t188488), (-0.3)), (num(({ const Value t188486 = self; ({ const Value t188487[] = {p_83953, o_83955}; invoke(t188486, NM(2168), SITE(124396), t188487, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_83957->v = ({ Value t188489 = h4_83957->v; add(t188489, Value((num(up6_83960) - u_83970))); }));
(void)(up6_83960 = Value(u_83970));
}
}
Value y_83962 = ({ Value t188490 = get(p_83953, NM(200), SITE(124397)); add(t188490, up6_83960); }); Value a2_83963 = ({ const Value t188491[] = {p_83953, Value((num(o_83955) - (num(w_83956) / 2.0))), y_83962}; call(at14_83954, undefined, t188491, uint32_t(3)); }); Value b_83964 = ({ const Value t188492[] = {p_83953, add(o_83955, Value((num(w_83956) / 2.0))), y_83962}; call(at14_83954, undefined, t188492, uint32_t(3)); }); double dx_83965 = (num(get(p_83953, NM(115), SITE(124398))) * num(d_83958)); double dz_83966 = ((-num(get(p_83953, NM(128), SITE(124399)))) * num(d_83958));
(void)({ const Value t188493 = L3_83952; ({ const Value t188494[] = {a2_83963, b_83964, f14066(b_83964, h4_83957), f14066(a2_83963, h4_83957), f14068(col_83959, (equal(kind3_83961, Value(2.0)) ? 1.0 : 0.86)), kind3_83961}; invoke(t188493, NM(1625), SITE(124400), t188494, uint32_t(6)); }); });
if (less(o_83955, Value(0.0), 1)) {
(void)({ const Value t188495 = L3_83952; ({ const Value t188496[] = {f14067(a2_83963, dx_83965, dz_83966), a2_83963, f14066(a2_83963, h4_83957), f14066(f14067(a2_83963, dx_83965, dz_83966), h4_83957), f14068(col_83959, (equal(kind3_83961, Value(2.0)) ? 1.0 : 0.72)), kind3_83961}; invoke(t188495, NM(1625), SITE(124401), t188496, uint32_t(6)); }); });
} else {
(void)({ const Value t188497 = L3_83952; ({ const Value t188498[] = {b_83964, f14067(b_83964, dx_83965, dz_83966), f14066(f14067(b_83964, dx_83965, dz_83966), h4_83957), f14066(b_83964, h4_83957), f14068(col_83959, (equal(kind3_83961, Value(2.0)) ? 1.0 : 0.72)), kind3_83961}; invoke(t188497, NM(1625), SITE(124402), t188498, uint32_t(6)); }); });
}
(void)({ const Value t188499 = L3_83952; ({ const Value t188500[] = {f14066(a2_83963, h4_83957), f14066(b_83964, h4_83957), f14066(f14067(b_83964, dx_83965, dz_83966), h4_83957), f14066(f14067(a2_83963, dx_83965, dz_83966), h4_83957), f14068(col_83959, 1.06), kind3_83961}; invoke(t188499, NM(1625), SITE(124403), t188500, uint32_t(6)); }); });
if (less(up6_83960, Value(0.0), 1)) {
(void)({ const Value t188501 = L3_83952; ({ const Value t188502[] = {f14067(a2_83963, dx_83965, dz_83966), f14067(b_83964, dx_83965, dz_83966), b_83964, a2_83963, f14068(col_83959, 0.5), kind3_83961}; invoke(t188501, NM(1625), SITE(124404), t188502, uint32_t(6)); }); });
}
return undefined;
}
// strip5 111074
Value f14071(Value oa_83998, Value ob_83999, double h0_84000, double h1_84001, Value col_84002, double k_84003, Value L3_83975, Value R02_83987, Value a2_83995, Value b_83996) { if (missing(k_84003)) k_84003 = 3.0; 
(void)({ const Value t188739 = L3_83975; ({ const Value t188740[] = {({ const Value t188741[] = {a2_83995, oa_83998, Value(h0_84000)}; call(R02_83987, undefined, t188741, uint32_t(3)); }), ({ const Value t188742[] = {b_83996, ob_83999, Value(h0_84000)}; call(R02_83987, undefined, t188742, uint32_t(3)); }), ({ const Value t188743[] = {b_83996, ob_83999, Value(h1_84001)}; call(R02_83987, undefined, t188743, uint32_t(3)); }), ({ const Value t188744[] = {a2_83995, oa_83998, Value(h1_84001)}; call(R02_83987, undefined, t188744, uint32_t(3)); }), col_84002, Value(k_84003)}; invoke(t188739, NM(1625), SITE(124543), t188740, uint32_t(6)); }); });
return undefined;
}
// sg 111383
Value w14136(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_84397 = c.fn->held_()[0]; const Value b_84398 = c.fn->held_()[1]; const Value i_84411 = c.fn->held_()[2]; const Value out10_84388 = c.fn->held_()[3];  Value X_84413 = c[0]; 
if (((less(X_84413, a2_84397, 3) && less(X_84413, b_84398, 0)) && !truthy(({ const Value t189414 = get(self, NM(325), SITE(125137)); !truthy(t189414) ? t189414 : ({ const Value t189412 = get(self, NM(325), SITE(125138)); ({ const Value t189413[] = {X_84413}; invoke(t189412, NM(3193), SITE(125139), t189413, uint32_t(1)); }); }); })))) {
(void)f14132(made(SHAPE(594), {TX(1229), i_84411, X_84413, Value(1.0)}), out10_84388);
}
return undefined;
}
// making 112159
static Sleeper g14229(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_85061 = c[0]; 
Box* kind3_85072 = box();
Value c2_85062 = get(self, NM(128), SITE(126653)); const Value t190718 = q2_85061; needObject(t190718); Value a2_85063 = get(t190718, NM(95), SITE(126654)); Value W8_85064 = get(t190718, NM(770), SITE(126655)); Value H6_85065 = get(t190718, NM(200), SITE(126656)); Value F6_85066 = get(t190718, NM(283), SITE(126657)); Value B12_85067 = (truthy(({ const Value t190721 = get(self, NM(88), SITE(126663)); !truthy(t190721) ? t190721 : Value((std::fabs(({ Value t190720 = get(get(q2_85061, NM(121), SITE(126664)), NM(77), SITE(126665)); (num(t190720) - num(get(get(self, NM(88), SITE(126666)), NM(53), SITE(126667)))); })) < 6000.0)); })) ? get(self, NM(88), SITE(126658)) : ({ const Value t190719 = made(SHAPE(2039), {a2_85063, Value(0.0), get(get(q2_85061, NM(121), SITE(126659)), NM(77), SITE(126660)), construct(global(NM(396), SITE(126661)), nullptr, uint32_t(0))}); set(self, NM(88), t190719, SITE(126662)); t190719; }));
(void)({ const Value t190722 = B12_85067; const Value t190724 = get(t190722, NM(1190), SITE(126668)); const Value t190725 = add(t190724, ({ const Value t190726[] = {Value((num(a2_85063) - num(get(B12_85067, NM(95), SITE(126669)))))}; call(G.wrap_3590, undefined, t190726, uint32_t(1)); })); set(t190722, NM(1190), t190725, SITE(126670)); t190725; });
(void)({ const Value t190727 = a2_85063; set(B12_85067, NM(95), t190727, SITE(126671)); t190727; });
(void)({ const Value t190728 = get(get(q2_85061, NM(121), SITE(126672)), NM(77), SITE(126673)); set(B12_85067, NM(53), t190728, SITE(126674)); t190728; });
Value stay_85068 = made(SHAPE(2040), {get(B12_85067, NM(77), SITE(126675)), get(B12_85067, NM(1190), SITE(126676)), get(get(q2_85061, NM(121), SITE(126677)), NM(77), SITE(126678)), get(B12_85067, NM(611), SITE(126679)), ({ const Value t190729 = get(get(q2_85061, NM(121), SITE(126680)), NM(123), SITE(126681)); truthy(t190729) ? t190729 : Value(0.0); }), Value(array())}); double low9_85069 = (({ double t190730 = (num(H6_85065) - (G.DOWN_3588 * num(F6_85066))); (t190730 + ((num(F6_85066) / 30.0) * 4.6)); }) / num(H6_85065));
if ((!equal(get(self, NM(770), SITE(126682)), W8_85064) || !equal(get(self, NM(200), SITE(126683)), H6_85065))) {
{
(void)({ const Value t190731 = W8_85064; set(self, NM(770), t190731, SITE(126684)); t190731; });
(void)({ const Value t190732 = H6_85065; set(self, NM(200), t190732, SITE(126685)); t190732; });
(void)({ const Value t190733 = W8_85064; set(get(c2_85062, NM(1497), SITE(126686)), NM(27), t190733, SITE(126687)); t190733; });
(void)({ const Value t190734 = H6_85065; set(get(c2_85062, NM(1497), SITE(126688)), NM(40), t190734, SITE(126689)); t190734; });
}
}
Box* r_85070 = box(undefined);
Value one8_85071 = Value(function(w14230, "one8", 1, {Value(reinterpret_cast<uint64_t>(kind3_85072), 0), stay_85068, c2_85062, W8_85064, H6_85065, q2_85061, F6_85066, a2_85063, Value(low9_85069), Value(reinterpret_cast<uint64_t>(r_85070), 0), self}, 2)); kind3_85072->v = get(({ const Value t190735[] = {get(self, NM(4), SITE(126690))}; call(G.heavenOf_1438, undefined, t190735, uint32_t(1)); }), NM(1152), SITE(126691));
Value d0_85073 = Value(0.0);
{ double i_85084 = 0.0;
for (; (i_85084 < 40.0); (i_85084 = (i_85084 + 1.0))) {
{
(void)({ const Value t190737[] = {Value(true)}; call(one8_85071, undefined, t190737, uint32_t(1)); });
if (((i_85084 > 1.0) && !truthy(get(({ const Value t190738[] = {get(self, NM(4), SITE(126692))}; call(G.heavenOf_1438, undefined, t190738, uint32_t(1)); }), NM(923), SITE(126693))))) {
break;
}
(void)({ Value t190739 = d0_85073; if (!truthy(t190739)) { t190739 = ({ const Value t190741 = get(({ const Value t190740[] = {get(self, NM(4), SITE(126694))}; call(G.heavenOf_1438, undefined, t190740, uint32_t(1)); }), NM(2871), SITE(126695)); truthy(t190741) ? t190741 : Value(1.0); }); d0_85073 = t190739; } t190739; });
(void)(co_await Rest{Value(({ double t190745 = (0.05 + (0.15 * (1.0 - ({ Value t190743 = get(({ const Value t190742[] = {get(self, NM(4), SITE(126696))}; call(G.heavenOf_1438, undefined, t190742, uint32_t(1)); }), NM(2871), SITE(126697)); (num(t190743) / num(d0_85073)); })))); (t190745 + ({ double t190744 = (0.3 * i_85084); (t190744 / (i_85084 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(126698)), NM(78), SITE(126699)), NM(848), SITE(126700)))) {
{
(void)(co_await Each{({ const Value t190747 = ({ const Value t190746[] = {get(self, NM(4), SITE(126701))}; call(G.heavenOf_1438, undefined, t190746, uint32_t(1)); }); invoke(t190747, NM(3210), SITE(126702), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one8_85071, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t190750 = ({ const bool t190748 = !truthy(get(self, NM(1347), SITE(126703))); t190748 ? Value(t190748) : get(q2_85061, NM(1273), SITE(126704)); }); truthy(t190750) ? t190750 : Value((std::fabs(({ Value t190749 = get(get(q2_85061, NM(121), SITE(126705)), NM(77), SITE(126706)); (num(t190749) - num(get(get(self, NM(1347), SITE(126707)), NM(77), SITE(126708)))); })) > 5200.0)); }))) {
(void)({ const Value t190751 = made(SHAPE(2041), {get(get(q2_85061, NM(121), SITE(126709)), NM(77), SITE(126710)), a2_85063}); set(self, NM(1347), t190751, SITE(126711)); t190751; });
}
double off3_85074 = ((-num(({ const Value t190752[] = {Value((num(a2_85063) - num(get(get(self, NM(1347), SITE(126712)), NM(95), SITE(126713)))))}; call(G.wrap_3590, undefined, t190752, uint32_t(1)); }))) * num(F6_85066));
double top2_85075 = Jmax(0.0, std::floor(({ Value t190753 = get(r_85070->v, NM(612), SITE(126714)); (num(t190753) - (0.62 * num(F6_85066))); }))); double HH2_85076 = (num(H6_85065) - top2_85075); Value far7_85077 = ({ const Value t190755 = self; Value t190754 = get(t190755, NM(337), SITE(126715)); if (!truthy(t190754)) { t190754 = ({ const Value t190758 = ({ const Value t190756 = global(NM(5), SITE(126717)); ({ const Value t190757[] = {TX(18)}; invoke(t190756, NM(39), SITE(126718), t190757, uint32_t(1)); }); }); ({ const Value t190759[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190758, NM(41), SITE(126719), t190759, uint32_t(2)); }); }); set(t190755, NM(337), t190754, SITE(126716)); } t190754; });
if ((!equal(get(get(far7_85077, NM(1497), SITE(126720)), NM(27), SITE(126721)), W8_85064) || !equal(get(get(far7_85077, NM(1497), SITE(126722)), NM(40), SITE(126723)), Value(HH2_85076)))) {
{
(void)({ const Value t190760 = W8_85064; set(get(far7_85077, NM(1497), SITE(126724)), NM(27), t190760, SITE(126725)); t190760; });
(void)({ const double t190761 = HH2_85076; set(get(far7_85077, NM(1497), SITE(126726)), NM(40), Value(t190761), SITE(126727)); t190761; });
}
} else {
{
(void)({ const Value t190762 = far7_85077; ({ const Value t190763[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190762, NM(1039), SITE(126728), t190763, uint32_t(6)); }); });
(void)({ const Value t190764 = far7_85077; ({ const Value t190765[] = {Value(0.0), Value(0.0), W8_85064, Value(HH2_85076)}; invoke(t190764, NM(1770), SITE(126729), t190765, uint32_t(4)); }); });
}
}
(void)({ Value t190767 = made(SHAPE(1927), {Value(0.0), Value((-top2_85075)), W8_85064, H6_85065}); Value t190768 = get(self, NM(4), SITE(126730)); f1974(far7_85077, t190767, t190768, ({ Obj* t190766 = object(15); copyInto(t190766, get(q2_85061, NM(121), SITE(126731))); t190766->put(NM(123), get(self, NM(1998), SITE(126732))); t190766->put(NM(77), get(get(self, NM(1347), SITE(126733)), NM(77), SITE(126734))); t190766->put(NM(1339), null); t190766->put(NM(53), Value(0.5)); t190766->put(NM(155), Value((num(F6_85066) / 30.0))); t190766->put(NM(1340), Value(1.0)); t190766->put(NM(197), Value(0.0)); t190766->put(NM(91), Value(0.0)); t190766->put(NM(854), Value(0.0)); t190766->put(NM(322), a2_85063); t190766->put(NM(295), TX(1764)); t190766->put(NM(15), Value(true)); t190766->put(NM(741), Value(off3_85074)); t190766->put(NM(450), Value(low9_85069)); Value{t190766}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_85078 = Value(function(w14231, "sheet10", 2, {self}, 2));
Value all6_85079 = ({ const Value t190770 = self; Value t190769 = get(t190770, NM(1762), SITE(126735)); if (!truthy(t190769)) { t190769 = construct(global(NM(454), SITE(126737)), nullptr, uint32_t(0)); set(t190770, NM(1762), t190769, SITE(126736)); } t190769; }); Value clouds2_85080 = Value(array()); Value old3_85081 = ({ const Value t190772 = self; Value t190771 = get(t190772, NM(385), SITE(126738)); if (!truthy(t190771)) { t190771 = Value(array()); set(t190772, NM(385), t190771, SITE(126739)); } t190771; });
{ Value i_85090 = lengthOf(old3_85081, SITE(126740));
for (; truthy(({ const double t190774 = num(i_85090); i_85090 = Value((t190774 - 1.0)); t190774; })); ) {
if (!truthy(({ Value t190776; t190776 = ({ const Value t190777 = get(q2_85061, NM(638), SITE(126741)); if (t190777.none()) goto L190775; ({ const Value t190778[] = {get(element(old3_85081, i_85090), NM(49), SITE(126742))}; invoke(t190777, NM(277), SITE(126743), t190778, uint32_t(1)); }); }); L190775: t190776; }))) {
{
(void)({ const Value t190779 = get(self, NM(312), SITE(126744)); ({ const Value t190780[] = {element(old3_85081, i_85090)}; invoke(t190779, NM(928), SITE(126745), t190780, uint32_t(1)); }); });
(void)({ const Value t190781 = old3_85081; ({ const Value t190782[] = {i_85090, Value(1.0)}; invoke(t190781, NM(318), SITE(126746), t190782, uint32_t(2)); }); });
}
}
} }
for (Walk t190783(get(stay_85068, NM(74), SITE(126747))); t190783.next();) { Value e_85091 = t190783.now();
{
Value p_85092 = get(e_85091, NM(554), SITE(126748));
if (!truthy(get(p_85092, NM(675), SITE(126749)))) {
continue;
}
if ((({ Value t190784 = get(p_85092, NM(2083), SITE(126750)); !equal(t190784, get(p_85092, NM(53), SITE(126751))); }) || !truthy(get(p_85092, NM(1321), SITE(126752))))) {
{
Value t_85093 = ({ const Value t190785 = get(self, NM(312), SITE(126753)); ({ const Value t190786[] = {get(p_85092, NM(619), SITE(126754)), get(p_85092, NM(1153), SITE(126755)), Value(false)}; invoke(t190785, NM(1321), SITE(126756), t190786, uint32_t(3)); }); });
(void)({ const Value t190787 = get(self, NM(312), SITE(126757)); ({ const Value t190788[] = {t_85093, get(p_85092, NM(675), SITE(126758)), Value(0.0), Value(0.0), Value(false)}; invoke(t190787, NM(161), SITE(126759), t190788, uint32_t(5)); }); });
if (truthy(get(p_85092, NM(1321), SITE(126760)))) {
(void)({ const Value t190789 = old3_85081; ({ const Value t190790[] = {get(p_85092, NM(1321), SITE(126761))}; invoke(t190789, NM(2), SITE(126762), t190790, uint32_t(1)); }); });
}
(void)({ const Value t190791 = t_85093; set(p_85092, NM(1321), t190791, SITE(126763)); t190791; });
(void)({ const Value t190792 = get(p_85092, NM(53), SITE(126764)); set(p_85092, NM(2083), t190792, SITE(126765)); t190792; });
(void)({ const Value t190793 = all6_85079; ({ const Value t190794[] = {p_85092}; invoke(t190793, NM(232), SITE(126766), t190794, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_85080, SITE(126767))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t190795 = clouds2_85080; ({ const Value t190796[] = {made(SHAPE(2042), {get(e_85091, NM(49), SITE(126768)), get(get(p_85092, NM(1321), SITE(126769)), NM(49), SITE(126770)), get(e_85091, NM(1203), SITE(126771)), get(e_85091, NM(108), SITE(126772)), get(e_85091, NM(1198), SITE(126773)), get(e_85091, NM(4), SITE(126774)), get(e_85091, NM(182), SITE(126775)), get(e_85091, NM(272), SITE(126776)), get(e_85091, NM(221), SITE(126777)), get(e_85091, NM(168), SITE(126778)), get(e_85091, NM(1175), SITE(126779))})}; invoke(t190795, NM(2), SITE(126780), t190796, uint32_t(1)); }); });
}
}
for (Walk t190797(all6_85079); t190797.next();) { Value p_85094 = t190797.now();
if (!truthy(get(p_85094, NM(675), SITE(126781)))) {
{
if (truthy(get(p_85094, NM(1321), SITE(126782)))) {
(void)({ const Value t190798 = old3_85081; ({ const Value t190799[] = {get(p_85094, NM(1321), SITE(126783))}; invoke(t190798, NM(2), SITE(126784), t190799, uint32_t(1)); }); });
}
(void)({ const Value t190800 = null; set(p_85094, NM(1321), t190800, SITE(126785)); t190800; });
(void)({ const Value t190801 = all6_85079; ({ const Value t190802[] = {p_85094}; invoke(t190801, NM(496), SITE(126786), t190802, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2043), {({ const Value t190803[] = {get(self, NM(135), SITE(126787)), get(c2_85062, NM(1497), SITE(126788))}; call(sheet10_85078, undefined, t190803, uint32_t(2)); }), a2_85063, get(r_85070->v, NM(612), SITE(126789)), W8_85064, H6_85065, F6_85066, ({ const Value t190804[] = {({ const Value t190806 = self; Value t190805 = get(t190806, NM(3212), SITE(126790)); if (!truthy(t190805)) { t190805 = Value(array()); set(t190806, NM(3212), t190805, SITE(126791)); } t190805; }), get(far7_85077, NM(1497), SITE(126792))}; call(sheet10_85078, undefined, t190804, uint32_t(2)); }), Value(top2_85075), Value(HH2_85076), clouds2_85080, get(get(q2_85061, NM(121), SITE(126793)), NM(77), SITE(126794)), ({ const Value t190808 = get(({ const Value t190807[] = {get(self, NM(4), SITE(126795))}; call(G.heavenOf_1438, undefined, t190807, uint32_t(1)); }), NM(1256), SITE(126796)); truthy(t190808) ? t190808 : listed({Value(0.0), Value(0.0)}); })});
}
Value w14229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g14229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// nose 114370
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85545 = c[0]; 
(void)({ Value t191972 = ({ const Value t191971[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3624, undefined, t191971, uint32_t(4)); }); f4563(P14_85545, t191972, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191973 = P14_85545; ({ const Value t191974[] = {({ const Value t191975[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3626, undefined, t191975, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t191973, NM(1804), SITE(127570), t191974, uint32_t(4)); }); });
(void)({ const Value t191976 = P14_85545; ({ const Value t191977[] = {TX(1857), ({ const Value t191978[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3624, undefined, t191978, uint32_t(4)); })}; invoke(t191976, NM(257), SITE(127571), t191977, uint32_t(2)); }); });
Value d_85546 = ({ const Value t191979[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3627, undefined, t191979, uint32_t(7)); });
(void)({ const Value t191980[] = {P14_85545, d_85546, Value(55.0), Value(67.0)}; call(G.hole2_3650, undefined, t191980, uint32_t(4)); });
{ double x_85547 = 4.0;
for (; (x_85547 < 38.0); (void)(x_85547 = (x_85547 + 5.0))) {
(void)({ const Value t191982 = P14_85545; ({ const Value t191983[] = {glue({TX(1643), Value(x_85547), TX(8849), Value((x_85547 + 1.2)), TX(8850)}), Value(0.7), TX(2549), Value(0.6)}; invoke(t191982, NM(1804), SITE(127572), t191983, uint32_t(4)); }); });
} }
(void)({ const Value t191984 = P14_85545; ({ const Value t191985[] = {d_85546, Value(1.1), TX(2549), Value(0.85)}; invoke(t191984, NM(183), SITE(127573), t191985, uint32_t(4)); }); });
(void)({ const Value t191986[] = {P14_85545, ({ const Value t191987[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t191987, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3650, undefined, t191986, uint32_t(4)); });
(void)({ const Value t191988 = P14_85545; ({ const Value t191989[] = {({ const Value t191990[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3626, undefined, t191990, uint32_t(4)); }), TX(1424)}; invoke(t191988, NM(96), SITE(127574), t191989, uint32_t(2)); }); });
(void)f4575(P14_85545, 70.0, 32.0, 3.4);
return undefined;
}
// nose 115607
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85774 = c[0]; 
(void)({ const Value t193357 = P14_85774; ({ const Value t193358[] = {({ const Value t193359[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3625, undefined, t193359, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193357, NM(181), SITE(127957), t193358, uint32_t(2)); }); });
(void)({ const Value t193360 = P14_85774; ({ const Value t193361[] = {({ const Value t193362[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3625, undefined, t193362, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193360, NM(236), SITE(127958), t193361, uint32_t(4)); }); });
for (Walk t193363(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193363.next();) { const Value t193364 = listOf(t193363.now()); Value k_85777 = element(t193364, 0.0); Value x_85778 = element(t193364, 1.0);
{
(void)({ const Value t193365 = P14_85774; ({ const Value t193366[] = {({ const Value t193367[] = {x_85778, Value(280.0), Value(11.6)}; call(G.ov_3626, undefined, t193367, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193365, NM(96), SITE(127959), t193366, uint32_t(2)); }); });
(void)({ const Value t193368 = P14_85774; ({ const Value t193369[] = {({ const Value t193370[] = {x_85778, Value(280.0), Value(9.0)}; call(G.ov_3626, undefined, t193370, uint32_t(3)); }), (equal(k_85777, TX(160)) ? TX(45) : TX(1426))}; invoke(t193368, NM(96), SITE(127960), t193369, uint32_t(2)); }); });
(void)({ const Value t193371 = P14_85774; ({ const Value t193372[] = {({ const Value t193373[] = {x_85778, Value(280.0), Value(9.0)}; call(G.ov_3626, undefined, t193373, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193371, NM(1805), SITE(127961), t193372, uint32_t(4)); }); });
}
}
(void)({ const Value t193374 = P14_85774; ({ const Value t193375[] = {({ const Value t193376[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193376, uint32_t(7)); }), TX(1416), Value(0.35)}; invoke(t193374, NM(181), SITE(127962), t193375, uint32_t(3)); }); });
(void)({ Value t193377 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4583(P14_85774, t193377, TX(12), made(SHAPE(2053), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t193378 = P14_85774; ({ const Value t193379[] = {TX(8942), Value(3.0), TX(1424), Value(1.0)}; invoke(t193378, NM(183), SITE(127963), t193379, uint32_t(4)); }); });
Value m3_85775 = ({ const Value t193380[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3624, undefined, t193380, uint32_t(10)); });
(void)({ const Value t193381 = P14_85774; ({ const Value t193382[] = {m3_85775}; invoke(t193381, NM(181), SITE(127964), t193382, uint32_t(1)); }); });
(void)({ const Value t193383 = P14_85774; ({ const Value t193384[] = {m3_85775, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.35), G.SH_3633, Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t193383, NM(236), SITE(127965), t193384, uint32_t(4)); }); });
(void)({ const Value t193385 = P14_85774; ({ const Value t193386[] = {m3_85775, Value(0.7), TX(2505), Value(0.7)}; invoke(t193385, NM(183), SITE(127966), t193386, uint32_t(4)); }); });
(void)({ const Value t193387 = P14_85774; ({ const Value t193388[] = {TX(8943), Value(0.5), TX(2505), Value(0.6)}; invoke(t193387, NM(1804), SITE(127967), t193388, uint32_t(4)); }); });
Value g_85776 = ({ const Value t193389[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3625, undefined, t193389, uint32_t(5)); });
(void)({ const Value t193390[] = {P14_85774, g_85776, Value(88.0), Value(146.0)}; call(G.hole2_3650, undefined, t193390, uint32_t(4)); });
(void)({ const Value t193391[] = {P14_85774, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2532), Value(0.7), Value(1.6)}; call(G.slats_3649, undefined, t193391, uint32_t(9)); });
(void)({ const Value t193392 = P14_85774; ({ const Value t193393[] = {g_85776, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t193392, NM(183), SITE(127968), t193393, uint32_t(4)); }); });
(void)f4562(P14_85774, TX(180), Value(68.0), 114.0, 10.0, TX(2510), undefined);
(void)({ const Value t193394 = P14_85774; ({ const Value t193395[] = {TX(1857), ({ const Value t193396[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3625, undefined, t193396, uint32_t(5)); })}; invoke(t193394, NM(257), SITE(127969), t193395, uint32_t(2)); }); });
(void)({ const Value t193397 = P14_85774; ({ const Value t193398[] = {({ const Value t193399[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3625, undefined, t193399, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193397, NM(181), SITE(127970), t193398, uint32_t(2)); }); });
(void)({ const Value t193400 = P14_85774; ({ const Value t193401[] = {({ const Value t193402[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3625, undefined, t193402, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t193400, NM(236), SITE(127971), t193401, uint32_t(4)); }); });
(void)({ const Value t193403 = P14_85774; ({ const Value t193404[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t193403, NM(573), SITE(127972), t193404, uint32_t(4)); }); });
(void)({ const Value t193405 = P14_85774; ({ const Value t193406[] = {TX(8944), Value(2.0), TX(2510), Value(1.0)}; invoke(t193405, NM(1804), SITE(127973), t193406, uint32_t(4)); }); });
(void)({ const Value t193407 = P14_85774; ({ const Value t193408[] = {({ const Value t193409[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3626, undefined, t193409, uint32_t(4)); }), TX(2510)}; invoke(t193407, NM(96), SITE(127974), t193408, uint32_t(2)); }); });
return undefined;
}
// back 115920
Value w14468(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85819 = c[0]; 
(void)({ const Value t193733[] = {P14_85819, TX(8957)}; call(G.line5_3648, undefined, t193733, uint32_t(2)); });
(void)({ const Value t193734[] = {P14_85819, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8829), Value(true), Value(1.4)}; call(G.lam_6667, undefined, t193734, uint32_t(5)); });
(void)({ const Value t193735 = P14_85819; ({ const Value t193736[] = {({ const Value t193737[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3627, undefined, t193737, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193735, NM(181), SITE(128062), t193736, uint32_t(3)); }); });
(void)({ const Value t193738[] = {P14_85819, Value(74.0)}; call(G.keip_3696, undefined, t193738, uint32_t(2)); });
(void)({ const Value t193739 = P14_85819; ({ const Value t193740[] = {({ const Value t193741[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3625, undefined, t193741, uint32_t(5)); }), TX(2510)}; invoke(t193739, NM(181), SITE(128063), t193740, uint32_t(2)); }); });
(void)({ const Value t193742 = P14_85819; ({ const Value t193743[] = {TX(1421), ({ const Value t193744[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3625, undefined, t193744, uint32_t(5)); })}; invoke(t193742, NM(257), SITE(128064), t193743, uint32_t(2)); }); });
return undefined;
}
// first 116203
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85872 = c[0]; 
(void)({ const Value t193958 = P14_85872; ({ const Value t193959[] = {TX(8967), Value(2.6), TX(2549), Value(1.0)}; invoke(t193958, NM(183), SITE(128115), t193959, uint32_t(4)); }); });
(void)({ const Value t193960 = P14_85872; ({ const Value t193961[] = {TX(8968), Value(1.6), TX(2549), Value(1.0)}; invoke(t193960, NM(183), SITE(128116), t193961, uint32_t(4)); }); });
(void)({ const Value t193962 = P14_85872; ({ const Value t193963[] = {({ const Value t193964[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3625, undefined, t193964, uint32_t(4)); }), TX(2510)}; invoke(t193962, NM(96), SITE(128117), t193963, uint32_t(2)); }); });
return undefined;
}
// function 116444
Value w14505(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_85897 = c.fn->held_()[0]; const Value x12_85898 = c.fn->held_()[1]; const Value y02_85899 = c.fn->held_()[2]; const Value y12_85900 = c.fn->held_()[3]; const Value r_85901 = c.fn->held_()[4];  Value P14_85902 = c[0]; 
Value m3_85903 = ({ const Value t194113[] = {x02_85897, x12_85898, Value(0.74)}; call(G.I_3623, undefined, t194113, uint32_t(3)); }); Value d_85904 = ({ const Value t194114[] = {x02_85897, y02_85899, m3_85903, y12_85900, r_85901}; call(G.bx_3625, undefined, t194114, uint32_t(5)); });
(void)({ const Value t194115 = P14_85902; ({ const Value t194116[] = {({ const Value t194117[] = {Value((num(x02_85897) - 2.0)), Value((num(y02_85899) - 2.0)), add(x12_85898, Value(2.0)), add(y12_85900, Value(2.0)), add(r_85901, Value(1.0))}; call(G.bx_3625, undefined, t194117, uint32_t(5)); }), TX(1424)}; invoke(t194115, NM(96), SITE(128166), t194116, uint32_t(2)); }); });
(void)({ Value t194120 = ({ const Value t194118[] = {x02_85897, m3_85903, Value(0.3)}; call(G.I_3623, undefined, t194118, uint32_t(3)); }); Value t194121 = ({ const Value t194119[] = {y02_85899, y12_85900, Value(0.5)}; call(G.I_3623, undefined, t194119, uint32_t(3)); }); double t194122 = ((num(y12_85900) - num(y02_85899)) * 0.32); f4563(P14_85902, d_85904, y02_85899, y12_85900, t194120, t194121, t194122, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194123 = P14_85902; ({ const Value t194124[] = {({ const Value t194125[] = {({ const Value t194126[] = {x02_85897, m3_85903, Value(0.74)}; call(G.I_3623, undefined, t194126, uint32_t(3)); }), ({ const Value t194127[] = {y02_85899, y12_85900, Value(0.5)}; call(G.I_3623, undefined, t194127, uint32_t(3)); }), Value(((num(y12_85900) - num(y02_85899)) * 0.26))}; call(G.ov_3626, undefined, t194125, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t194123, NM(1804), SITE(128167), t194124, uint32_t(4)); }); });
(void)({ const Value t194128 = P14_85902; ({ const Value t194129[] = {TX(1857), ({ const Value t194130[] = {add(m3_85903, Value(1.0)), y02_85899, x12_85898, y12_85900, r_85901}; call(G.bx_3625, undefined, t194130, uint32_t(5)); })}; invoke(t194128, NM(257), SITE(128168), t194129, uint32_t(2)); }); });
return undefined;
}
// first 117279
Value w14573(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86075 = c[0]; Value back5_86076 = c[1]; 
if (!truthy(back5_86076)) {
(void)f4607(P14_86075, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4607(P14_86075, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t194996 = P14_86075; ({ const Value t194997[] = {({ const Value t194998[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3625, undefined, t194998, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194996, NM(181), SITE(128441), t194997, uint32_t(2)); }); });
(void)({ const Value t194999 = P14_86075; ({ const Value t195000[] = {({ const Value t195001[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3625, undefined, t195001, uint32_t(4)); }), TX(2510)}; invoke(t194999, NM(96), SITE(128442), t195000, uint32_t(2)); }); });
(void)({ const Value t195002 = P14_86075; ({ const Value t195003[] = {({ const Value t195004[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3625, undefined, t195004, uint32_t(5)); }), TX(2510)}; invoke(t195002, NM(181), SITE(128443), t195003, uint32_t(2)); }); });
(void)({ const Value t195005 = P14_86075; ({ const Value t195006[] = {({ const Value t195007[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3625, undefined, t195007, uint32_t(5)); }), TX(1426)}; invoke(t195005, NM(181), SITE(128444), t195006, uint32_t(2)); }); });
(void)({ const Value t195008 = P14_86075; ({ const Value t195009[] = {({ const Value t195010[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3625, undefined, t195010, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195008, NM(236), SITE(128445), t195009, uint32_t(4)); }); });
return undefined;
}
// n2 118895
Value w14694(const Call& c) { (void)c;     Value v_86384 = c[0]; 
return Value((Jround((num(v_86384) * 100.0)) / 100.0));
}
// front 119181
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86470 = c[0]; 
Value B12_86471 = ({ const Value t197499[] = {G.S22_3762, TX(9281)}; call(G.hull4_3756, undefined, t197499, uint32_t(2)); });
(void)({ const Value t197500 = P14_86470; ({ const Value t197501[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t197500, NM(539), SITE(129264), t197501, uint32_t(3)); }); });
(void)({ const Value t197502 = P14_86470; ({ const Value t197503[] = {({ const Value t197504[] = {TX(9282)}; call(G.m_3755, undefined, t197504, uint32_t(1)); }), TX(1424)}; invoke(t197502, NM(181), SITE(129265), t197503, uint32_t(2)); }); });
(void)({ const Value t197505 = P14_86470; ({ const Value t197506[] = {B12_86471}; invoke(t197505, NM(181), SITE(129266), t197506, uint32_t(1)); }); });
(void)({ const Value t197507[] = {P14_86470, B12_86471, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3759, undefined, t197507, uint32_t(6)); });
(void)({ const Value t197508 = P14_86470; ({ const Value t197509[] = {({ const Value t197510[] = {TX(9283)}; call(G.m_3755, undefined, t197510, uint32_t(1)); }), TX(1424)}; invoke(t197508, NM(181), SITE(129267), t197509, uint32_t(2)); }); });
(void)({ const Value t197511 = P14_86470; ({ const Value t197512[] = {({ const Value t197513[] = {TX(9284)}; call(G.m_3755, undefined, t197513, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197511, NM(236), SITE(129268), t197512, uint32_t(4)); }); });
(void)({ const Value t197514 = P14_86470; ({ const Value t197515[] = {({ const Value t197516[] = {TX(9285)}; call(G.m_3755, undefined, t197516, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t197514, NM(181), SITE(129269), t197515, uint32_t(3)); }); });
(void)({ const Value t197517 = P14_86470; ({ const Value t197518[] = {({ const Value t197519[] = {TX(9286)}; call(G.s_3754, undefined, t197519, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197517, NM(1804), SITE(129270), t197518, uint32_t(4)); }); });
Value K_86472 = ({ const Value t197520[] = {TX(9287)}; call(G.m_3755, undefined, t197520, uint32_t(1)); });
(void)({ const Value t197521 = P14_86470; ({ const Value t197522[] = {K_86472, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.22)}), listed({Value(0.35), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197521, NM(236), SITE(129271), t197522, uint32_t(4)); }); });
(void)({ const Value t197523 = P14_86470; ({ const Value t197524[] = {({ const Value t197525[] = {TX(9288)}; call(G.s_3754, undefined, t197525, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197523, NM(1805), SITE(129272), t197524, uint32_t(4)); }); });
(void)({ const Value t197526 = P14_86470; ({ const Value t197527[] = {({ const Value t197528[] = {TX(9289)}; call(G.s_3754, undefined, t197528, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197526, NM(1804), SITE(129273), t197527, uint32_t(4)); }); });
(void)({ const Value t197529 = P14_86470; ({ const Value t197530[] = {({ const Value t197531[] = {TX(9290)}; call(G.s_3754, undefined, t197531, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t197529, NM(1805), SITE(129274), t197530, uint32_t(4)); }); });
(void)({ const Value t197532 = P14_86470; ({ const Value t197533[] = {({ const Value t197534[] = {TX(9291)}; call(G.s_3754, undefined, t197534, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197532, NM(183), SITE(129275), t197533, uint32_t(4)); }); });
(void)({ const Value t197535 = P14_86470; ({ const Value t197536[] = {({ const Value t197537[] = {TX(9292)}; call(G.s_3754, undefined, t197537, uint32_t(1)); }), TX(1424)}; invoke(t197535, NM(96), SITE(129276), t197536, uint32_t(2)); }); });
(void)({ const Value t197538 = P14_86470; ({ const Value t197539[] = {({ const Value t197540[] = {TX(9293)}; call(G.s_3754, undefined, t197540, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t197538, NM(96), SITE(129277), t197539, uint32_t(3)); }); });
Value L3_86473 = ({ const Value t197541[] = {TX(9294)}; call(G.s_3754, undefined, t197541, uint32_t(1)); });
(void)({ const Value t197542 = P14_86470; ({ const Value t197543[] = {L3_86473, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t197542, NM(96), SITE(129278), t197543, uint32_t(2)); }); });
(void)({ const Value t197544 = P14_86470; ({ const Value t197545[] = {L3_86473, Value(0.4), TX(2505), Value(0.9)}; invoke(t197544, NM(1804), SITE(129279), t197545, uint32_t(4)); }); });
(void)({ const Value t197546 = P14_86470; ({ const Value t197547[] = {L3_86473, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t197546, NM(1805), SITE(129280), t197547, uint32_t(4)); }); });
(void)({ const Value t197548 = P14_86470; ({ const Value t197549[] = {TX(180), ({ const Value t197550[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3757, undefined, t197550, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t197548, NM(257), SITE(129281), t197549, uint32_t(3)); }); });
(void)({ const Value t197551 = P14_86470; ({ const Value t197552[] = {({ const Value t197553[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3757, undefined, t197553, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t197551, NM(1804), SITE(129282), t197552, uint32_t(4)); }); });
(void)({ const Value t197554 = P14_86470; ({ const Value t197555[] = {TX(8815), ({ const Value t197556[] = {TX(9295)}; call(G.s_3754, undefined, t197556, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t197554, NM(257), SITE(129283), t197555, uint32_t(3)); }); });
{ double y_86475 = 67.6;
for (; (y_86475 < 76.4); (void)(y_86475 = (y_86475 + 1.45))) {
(void)({ const Value t197558 = P14_86470; ({ const Value t197559[] = {glue({TX(9296), Value(y_86475), TX(9297), Value(y_86475)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t197558, NM(1804), SITE(129284), t197559, uint32_t(4)); }); });
} }
(void)({ const Value t197560 = P14_86470; ({ const Value t197561[] = {TX(1857), ({ const Value t197562[] = {TX(9298)}; call(G.s_3754, undefined, t197562, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t197560, NM(257), SITE(129285), t197561, uint32_t(3)); }); });
(void)({ const Value t197563[] = {P14_86470, B12_86471, Value(44.0), Value(54.0), TX(1355), Value(0.2)}; call(G.band3_3760, undefined, t197563, uint32_t(6)); });
(void)({ const Value t197564[] = {P14_86470, B12_86471, Value(18.0), Value(30.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t197564, uint32_t(6)); });
(void)({ const Value t197565 = P14_86470; ({ const Value t197566[] = {({ const Value t197567[] = {TX(9299)}; call(G.s_3754, undefined, t197567, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.32)}; invoke(t197565, NM(183), SITE(129286), t197566, uint32_t(4)); }); });
Value M7_86474 = ({ const Value t197568[] = {TX(9300)}; call(G.m_3755, undefined, t197568, uint32_t(1)); });
(void)({ const Value t197569 = P14_86470; ({ const Value t197570[] = {M7_86474, TX(1424)}; invoke(t197569, NM(181), SITE(129287), t197570, uint32_t(2)); }); });
(void)({ const Value t197571 = P14_86470; ({ const Value t197572[] = {M7_86474, Value(0.5), TX(2505), Value(0.8)}; invoke(t197571, NM(183), SITE(129288), t197572, uint32_t(4)); }); });
(void)({ const Value t197573 = P14_86470; ({ const Value t197574[] = {({ const Value t197575[] = {TX(9301)}; call(G.s_3754, undefined, t197575, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t197573, NM(1805), SITE(129289), t197574, uint32_t(4)); }); });
{ double x_86476 = 32.0;
for (; (x_86476 < 70.0); (void)(x_86476 = (x_86476 + 2.4))) {
(void)({ const Value t197577 = P14_86470; ({ const Value t197578[] = {glue({TX(1643), Value(x_86476), TX(9302), Value(x_86476), TX(9303)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197577, NM(1804), SITE(129290), t197578, uint32_t(4)); }); });
} }
(void)({ const Value t197579 = P14_86470; ({ const Value t197580[] = {({ const Value t197581[] = {TX(9304)}; call(G.m_3755, undefined, t197581, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t197579, NM(181), SITE(129291), t197580, uint32_t(2)); }); });
(void)({ const Value t197582 = P14_86470; ({ const Value t197583[] = {({ const Value t197584[] = {TX(9305)}; call(G.s_3754, undefined, t197584, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t197582, NM(1804), SITE(129292), t197583, uint32_t(4)); }); });
(void)({ const Value t197585 = P14_86470; ({ const Value t197586[] = {({ const Value t197587[] = {TX(9306)}; call(G.s_3754, undefined, t197587, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t197585, NM(1804), SITE(129293), t197586, uint32_t(4)); }); });
(void)({ const Value t197588 = P14_86470; ({ const Value t197589[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t197588, NM(573), SITE(129294), t197589, uint32_t(4)); }); });
(void)({ const Value t197590 = P14_86470; ({ const Value t197591[] = {({ const Value t197592[] = {TX(9307)}; call(G.s_3754, undefined, t197592, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197590, NM(1804), SITE(129295), t197591, uint32_t(4)); }); });
return undefined;
}
// dash 119406
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86505 = c[0]; 
(void)({ const Value t197988 = P14_86505; ({ const Value t197989[] = {({ const Value t197990[] = {TX(9401)}; call(G.s_3754, undefined, t197990, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197988, NM(181), SITE(129435), t197989, uint32_t(2)); }); });
(void)({ const Value t197991 = P14_86505; ({ const Value t197992[] = {({ const Value t197993[] = {TX(9402)}; call(G.s_3754, undefined, t197993, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t197991, NM(236), SITE(129436), t197992, uint32_t(4)); }); });
(void)({ const Value t197994 = P14_86505; ({ const Value t197995[] = {({ const Value t197996[] = {TX(9403)}; call(G.s_3754, undefined, t197996, uint32_t(1)); }), TX(1424)}; invoke(t197994, NM(181), SITE(129437), t197995, uint32_t(2)); }); });
(void)({ const Value t197997 = P14_86505; ({ const Value t197998[] = {({ const Value t197999[] = {TX(9403)}; call(G.s_3754, undefined, t197999, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197997, NM(183), SITE(129438), t197998, uint32_t(4)); }); });
(void)({ const Value t198000 = P14_86505; ({ const Value t198001[] = {TX(9404), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t198000, NM(183), SITE(129439), t198001, uint32_t(4)); }); });
{ double y_86507 = (-29.4);
for (; (y_86507 > (-37.6)); (void)(y_86507 = (y_86507 - 1.9))) {
(void)({ const Value t198003 = P14_86505; ({ const Value t198004[] = {glue({TX(9405), Value(y_86507), TX(9406), Value((y_86507 - 0.1)), TX(9407)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t198003, NM(183), SITE(129440), t198004, uint32_t(4)); }); });
} }
(void)({ const Value t198005 = P14_86505; ({ const Value t198006[] = {({ const Value t198007[] = {TX(9408)}; call(G.s_3754, undefined, t198007, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t198005, NM(181), SITE(129441), t198006, uint32_t(2)); }); });
(void)({ const Value t198008 = P14_86505; ({ const Value t198009[] = {({ const Value t198010[] = {TX(9409)}; call(G.s_3754, undefined, t198010, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t198008, NM(181), SITE(129442), t198009, uint32_t(2)); }); });
(void)({ const Value t198011 = P14_86505; ({ const Value t198012[] = {({ const Value t198013[] = {TX(9410)}; call(G.s_3754, undefined, t198013, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t198011, NM(181), SITE(129443), t198012, uint32_t(3)); }); });
(void)({ const Value t198014 = P14_86505; ({ const Value t198015[] = {({ const Value t198016[] = {TX(9411)}; call(G.s_3754, undefined, t198016, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t198014, NM(181), SITE(129444), t198015, uint32_t(2)); }); });
(void)({ const Value t198017 = P14_86505; ({ const Value t198018[] = {({ const Value t198019[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_3758, undefined, t198019, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198017, NM(181), SITE(129445), t198018, uint32_t(2)); }); });
(void)({ const Value t198020 = P14_86505; ({ const Value t198021[] = {({ const Value t198022[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_3758, undefined, t198022, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t198020, NM(181), SITE(129446), t198021, uint32_t(2)); }); });
(void)({ const Value t198023 = P14_86505; ({ const Value t198024[] = {({ const Value t198025[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_3758, undefined, t198025, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t198023, NM(181), SITE(129447), t198024, uint32_t(2)); }); });
(void)({ const Value t198026 = P14_86505; ({ const Value t198027[] = {({ const Value t198028[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3757, undefined, t198028, uint32_t(3)); }), TX(1424)}; invoke(t198026, NM(181), SITE(129448), t198027, uint32_t(2)); }); });
(void)({ const Value t198029 = P14_86505; ({ const Value t198030[] = {({ const Value t198031[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3757, undefined, t198031, uint32_t(3)); }), TX(1424)}; invoke(t198029, NM(181), SITE(129449), t198030, uint32_t(2)); }); });
for (Walk t198032(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t198032.next();) { Value x_86508 = t198032.now();
{
(void)({ const Value t198033 = P14_86505; ({ const Value t198034[] = {({ const Value t198035[] = {x_86508, Value((-40.4)), Value(1.3)}; call(G.ring3_3757, undefined, t198035, uint32_t(3)); }), TX(1424)}; invoke(t198033, NM(181), SITE(129450), t198034, uint32_t(2)); }); });
(void)({ const Value t198036 = P14_86505; ({ const Value t198037[] = {({ const Value t198038[] = {x_86508, Value((-40.4)), Value(1.3)}; call(G.ring3_3757, undefined, t198038, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.7)}; invoke(t198036, NM(183), SITE(129451), t198037, uint32_t(4)); }); });
}
}
(void)({ const Value t198039 = P14_86505; ({ const Value t198040[] = {({ const Value t198041[] = {TX(9412)}; call(G.s_3754, undefined, t198041, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198039, NM(183), SITE(129452), t198040, uint32_t(4)); }); });
Value H6_86506 = ({ const Value t198042[] = {TX(9413)}; call(G.s_3754, undefined, t198042, uint32_t(1)); });
(void)({ const Value t198043 = P14_86505; ({ const Value t198044[] = {H6_86506, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t198043, NM(181), SITE(129453), t198044, uint32_t(2)); }); });
(void)({ const Value t198045 = P14_86505; ({ const Value t198046[] = {H6_86506, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t198045, NM(236), SITE(129454), t198046, uint32_t(4)); }); });
(void)({ const Value t198047 = P14_86505; ({ const Value t198048[] = {({ const Value t198049[] = {TX(9414)}; call(G.s_3754, undefined, t198049, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198047, NM(181), SITE(129455), t198048, uint32_t(2)); }); });
(void)({ const Value t198050 = P14_86505; ({ const Value t198051[] = {({ const Value t198052[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3757, undefined, t198052, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t198050, NM(181), SITE(129456), t198051, uint32_t(2)); }); });
(void)({ const Value t198053 = P14_86505; ({ const Value t198054[] = {({ const Value t198055[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3757, undefined, t198055, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198053, NM(183), SITE(129457), t198054, uint32_t(4)); }); });
(void)({ const Value t198056 = P14_86505; ({ const Value t198057[] = {({ const Value t198058[] = {TX(9415)}; call(G.s_3754, undefined, t198058, uint32_t(1)); }), TX(1424)}; invoke(t198056, NM(181), SITE(129458), t198057, uint32_t(2)); }); });
(void)({ const Value t198059 = P14_86505; ({ const Value t198060[] = {({ const Value t198061[] = {TX(9416)}; call(G.s_3754, undefined, t198061, uint32_t(1)); }), TX(1424)}; invoke(t198059, NM(181), SITE(129459), t198060, uint32_t(2)); }); });
(void)({ const Value t198062 = P14_86505; ({ const Value t198063[] = {({ const Value t198064[] = {TX(9417)}; call(G.s_3754, undefined, t198064, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198062, NM(181), SITE(129460), t198063, uint32_t(2)); }); });
return undefined;
}
// pane6 123512
Value w14894(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87550 = c[0]; Value frame5_87551 = c[1]; Value glass3_87552 = c[2]; Value y02_87553 = c[3]; Value y12_87554 = c[4]; Value t206313 = c[5]; if (t206313.undef()) t206313 = Value(array()); Value heads2_87555 = t206313; 
(void)({ const Value t206314 = P14_87550; ({ const Value t206315[] = {frame5_87551, TX(1424)}; invoke(t206314, NM(181), SITE(132253), t206315, uint32_t(2)); }); });
(void)({ const Value t206316 = P14_87550; ({ const Value t206317[] = {glass3_87552, y02_87553, y12_87554, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t206316, NM(236), SITE(132254), t206317, uint32_t(4)); }); });
for (Walk t206318(heads2_87555); t206318.next();) { const Value t206319 = listOf(t206318.now()); Value x_87556 = element(t206319, 0.0); Value y_87557 = element(t206319, 1.0); Value w_87558 = element(t206319, 2.0); Value h4_87559 = element(t206319, 3.0);
(void)({ const Value t206320 = P14_87550; ({ const Value t206321[] = {({ const Value t206322[] = {x_87556, y_87557, w_87558, h4_87559, Value((Jmin(num(w_87558), num(h4_87559)) * 0.3))}; call(G.box7_3833, undefined, t206322, uint32_t(5)); }), TX(1424), Value(0.34)}; invoke(t206320, NM(96), SITE(132255), t206321, uint32_t(3)); }); });
}
return undefined;
}
// bonnet 126380
Value w15018(const Call& c) { (void)c;     Value P14_88252 = c[0]; 
Value d_88253 = TX(11970);
(void)({ const Value t211214 = P14_88252; ({ const Value t211215[] = {d_88253, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211214, NM(236), SITE(134188), t211215, uint32_t(4)); }); });
(void)({ const Value t211216 = P14_88252; ({ const Value t211217[] = {TX(11971), Value(0.6), TX(1355), Value(0.5)}; invoke(t211216, NM(183), SITE(134189), t211217, uint32_t(4)); }); });
(void)({ const Value t211218 = P14_88252; ({ const Value t211219[] = {TX(11972), Value(0.6), TX(1355), Value(0.5)}; invoke(t211218, NM(183), SITE(134190), t211219, uint32_t(4)); }); });
(void)({ const Value t211220 = P14_88252; ({ const Value t211221[] = {TX(11973), Value(0.8), TX(1424), Value(0.9)}; invoke(t211220, NM(183), SITE(134191), t211221, uint32_t(4)); }); });
return undefined;
}
// dash 126387
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88254 = c[0]; 
(void)({ const Value t211222[] = {P14_88254, TX(11974), Value((-28.0)), Value((-16.2))}; call(G.lid3_3876, undefined, t211222, uint32_t(4)); });
(void)({ const Value t211223 = P14_88254; ({ const Value t211224[] = {TX(11975), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211223, NM(181), SITE(134192), t211224, uint32_t(2)); }); });
(void)({ const Value t211225 = P14_88254; ({ const Value t211226[] = {TX(11976), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211225, NM(181), SITE(134193), t211226, uint32_t(2)); }); });
(void)({ const Value t211227 = P14_88254; ({ const Value t211228[] = {TX(11977), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211227, NM(183), SITE(134194), t211228, uint32_t(4)); }); });
(void)({ const Value t211229 = P14_88254; ({ const Value t211230[] = {TX(11978), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211229, NM(183), SITE(134195), t211230, uint32_t(4)); }); });
Value c2_88255 = TX(11979);
(void)({ const Value t211231 = P14_88254; ({ const Value t211232[] = {c2_88255, TX(1424)}; invoke(t211231, NM(181), SITE(134196), t211232, uint32_t(2)); }); });
(void)({ const Value t211233 = P14_88254; ({ const Value t211234[] = {c2_88255, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t211233, NM(236), SITE(134197), t211234, uint32_t(4)); }); });
(void)({ const Value t211235 = P14_88254; ({ const Value t211236[] = {c2_88255, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t211235, NM(183), SITE(134198), t211236, uint32_t(4)); }); });
(void)({ const Value t211237 = P14_88254; ({ const Value t211238[] = {({ const Value t211239[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211239, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211237, NM(181), SITE(134199), t211238, uint32_t(2)); }); });
for (Walk t211240(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t211240.next();) { Value x_88256 = t211240.now();
(void)({ const Value t211241 = P14_88254; ({ const Value t211242[] = {({ const Value t211243[] = {Value((num(x_88256) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3864, undefined, t211243, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t211241, NM(181), SITE(134200), t211242, uint32_t(2)); }); });
}
(void)({ const Value t211244[] = {P14_88254, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211244, uint32_t(7)); });
(void)({ const Value t211245[] = {P14_88254, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3874, undefined, t211245, uint32_t(4)); });
(void)({ const Value t211246[] = {P14_88254, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211246, uint32_t(7)); });
(void)({ const Value t211247[] = {P14_88254, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211247, uint32_t(7)); });
(void)({ const Value t211248[] = {P14_88254, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211248, uint32_t(7)); });
(void)({ const Value t211249 = P14_88254; ({ const Value t211250[] = {TX(11980), Value(0.4), TX(1424), Value(0.7)}; invoke(t211249, NM(183), SITE(134201), t211250, uint32_t(4)); }); });
(void)({ const Value t211251 = P14_88254; ({ const Value t211252[] = {({ const Value t211253[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211253, uint32_t(5)); }), TX(1424)}; invoke(t211251, NM(181), SITE(134202), t211252, uint32_t(2)); }); });
(void)({ const Value t211254 = P14_88254; ({ const Value t211255[] = {({ const Value t211256[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3865, undefined, t211256, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t211254, NM(181), SITE(134203), t211255, uint32_t(2)); }); });
(void)({ const Value t211257 = P14_88254; ({ const Value t211258[] = {({ const Value t211259[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211259, uint32_t(5)); }), TX(1424)}; invoke(t211257, NM(181), SITE(134204), t211258, uint32_t(2)); }); });
(void)({ const Value t211260 = P14_88254; ({ const Value t211261[] = {TX(11981), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211260, NM(181), SITE(134205), t211261, uint32_t(2)); }); });
(void)({ const Value t211262 = P14_88254; ({ const Value t211263[] = {TX(11982), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t211262, NM(183), SITE(134206), t211263, uint32_t(4)); }); });
for (Walk t211264(listed({Value(37.0), Value(46.4), Value(55.8)})); t211264.next();) { Value x_88257 = t211264.now();
{
(void)({ const Value t211265 = P14_88254; ({ const Value t211266[] = {({ const Value t211267[] = {x_88257, Value((-46.6)), Value(3.3)}; call(G.el_3865, undefined, t211267, uint32_t(3)); }), TX(1424)}; invoke(t211265, NM(181), SITE(134207), t211266, uint32_t(2)); }); });
(void)({ const Value t211268 = P14_88254; ({ const Value t211269[] = {({ const Value t211270[] = {x_88257, Value((-46.6)), Value(3.3)}; call(G.el_3865, undefined, t211270, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211268, NM(183), SITE(134208), t211269, uint32_t(4)); }); });
(void)({ const Value t211271 = P14_88254; ({ const Value t211272[] = {({ const Value t211273[] = {Value((num(x_88257) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3864, undefined, t211273, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t211271, NM(181), SITE(134209), t211272, uint32_t(2)); }); });
}
}
(void)({ const Value t211274[] = {P14_88254, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3877, undefined, t211274, uint32_t(5)); });
return undefined;
}
// rear 126436
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88260 = c[0]; 
(void)({ const Value t211290 = P14_88260; ({ const Value t211291[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t211290, NM(539), SITE(134216), t211291, uint32_t(3)); }); });
(void)({ const Value t211292 = P14_88260; ({ const Value t211293[] = {TX(11985), TX(1424)}; invoke(t211292, NM(181), SITE(134217), t211293, uint32_t(2)); }); });
(void)({ const Value t211294[] = {P14_88260, ({ const Value t211295[] = {G.S33_3888}; call(G.hull5_3862, undefined, t211295, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(663), {Value(0.5)})}; call(G.shell3_3866, undefined, t211294, uint32_t(5)); });
(void)({ const Value t211296[] = {P14_88260, TX(11986), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t211296, uint32_t(5)); });
Value g_88261 = TX(11987);
(void)({ const Value t211297 = P14_88260; ({ const Value t211298[] = {g_88261, TX(1424)}; invoke(t211297, NM(96), SITE(134218), t211298, uint32_t(2)); }); });
(void)({ const Value t211299 = P14_88260; ({ const Value t211300[] = {g_88261, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t211299, NM(1805), SITE(134219), t211300, uint32_t(4)); }); });
(void)({ const Value t211301 = P14_88260; ({ const Value t211302[] = {g_88261, Value(0.8), TX(1424), Value(1.0)}; invoke(t211301, NM(1804), SITE(134220), t211302, uint32_t(4)); }); });
(void)({ const Value t211303 = P14_88260; ({ const Value t211304[] = {TX(11988), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t211303, NM(96), SITE(134221), t211304, uint32_t(2)); }); });
{ double x_88269 = 17.0;
for (; (x_88269 < 36.0); (void)(x_88269 = (x_88269 + 1.7))) {
(void)({ const Value t211306 = P14_88260; ({ const Value t211307[] = {glue({TX(1643), Value(x_88269), TX(11989), Value((x_88269 - 0.3)), TX(11990)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t211306, NM(1804), SITE(134222), t211307, uint32_t(4)); }); });
} }
Value d_88262 = TX(11991);
(void)({ const Value t211308 = P14_88260; ({ const Value t211309[] = {d_88262, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211308, NM(181), SITE(134223), t211309, uint32_t(2)); }); });
(void)({ const Value t211310 = P14_88260; ({ const Value t211311[] = {d_88262, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t211310, NM(1803), SITE(134224), t211311, uint32_t(4)); }); });
(void)({ const Value t211312 = P14_88260; ({ const Value t211313[] = {d_88262, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t211312, NM(236), SITE(134225), t211313, uint32_t(4)); }); });
(void)({ const Value t211314 = P14_88260; ({ const Value t211315[] = {d_88262, Value(0.45), TX(1424), Value(0.9)}; invoke(t211314, NM(183), SITE(134226), t211315, uint32_t(4)); }); });
(void)({ const Value t211316 = P14_88260; ({ const Value t211317[] = {TX(11992), Value(0.8), TX(1424), Value(1.0)}; invoke(t211316, NM(183), SITE(134227), t211317, uint32_t(4)); }); });
(void)({ const Value t211318 = P14_88260; ({ const Value t211319[] = {TX(11993), Value(0.8), TX(1424), Value(1.0)}; invoke(t211318, NM(183), SITE(134228), t211319, uint32_t(4)); }); });
Value t_88263 = ({ const Value t211320[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3862, undefined, t211320, uint32_t(1)); });
(void)({ const Value t211321 = P14_88260; ({ const Value t211322[] = {t_88263, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211321, NM(181), SITE(134229), t211322, uint32_t(2)); }); });
(void)({ const Value t211323 = P14_88260; ({ const Value t211324[] = {t_88263, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211323, NM(236), SITE(134230), t211324, uint32_t(4)); }); });
(void)({ const Value t211325 = P14_88260; ({ const Value t211326[] = {t_88263, Value(0.5), TX(1424), Value(0.9)}; invoke(t211325, NM(183), SITE(134231), t211326, uint32_t(4)); }); });
Value m3_88264 = TX(11994);
(void)({ const Value t211327 = P14_88260; ({ const Value t211328[] = {m3_88264, TX(1424)}; invoke(t211327, NM(96), SITE(134232), t211328, uint32_t(2)); }); });

(void)({ const Value t211329 = P14_88260; ({ const Value t211330[] = {TX(11995), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t211329, NM(96), SITE(134233), t211330, uint32_t(3)); }); });
(void)({ const Value t211331 = P14_88260; ({ const Value t211332[] = {TX(11996), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t211331, NM(1804), SITE(134234), t211332, uint32_t(4)); }); });
(void)f15022(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_88260);
(void)f15022(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_88260);
(void)({ const Value t211333 = P14_88260; ({ const Value t211334[] = {TX(11997), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t211333, NM(1804), SITE(134235), t211334, uint32_t(4)); }); });
(void)({ const Value t211335 = P14_88260; ({ const Value t211336[] = {TX(11998), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t211335, NM(1804), SITE(134236), t211336, uint32_t(4)); }); });
(void)({ const Value t211337 = P14_88260; ({ const Value t211338[] = {({ const Value t211339[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3865, undefined, t211339, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211337, NM(96), SITE(134237), t211338, uint32_t(2)); }); });
(void)({ const Value t211340 = P14_88260; ({ const Value t211341[] = {({ const Value t211342[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3865, undefined, t211342, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t211340, NM(96), SITE(134238), t211341, uint32_t(2)); }); });
(void)({ const Value t211343 = P14_88260; ({ const Value t211344[] = {({ const Value t211345[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3865, undefined, t211345, uint32_t(3)); }), TX(1424)}; invoke(t211343, NM(96), SITE(134239), t211344, uint32_t(2)); }); });
(void)({ const Value t211346 = P14_88260; ({ const Value t211347[] = {TX(11999), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t211346, NM(96), SITE(134240), t211347, uint32_t(3)); }); });
(void)({ const Value t211348 = P14_88260; ({ const Value t211349[] = {({ const Value t211350[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3865, undefined, t211350, uint32_t(3)); }), TX(1424)}; invoke(t211348, NM(96), SITE(134241), t211349, uint32_t(2)); }); });
(void)({ const Value t211351 = P14_88260; ({ const Value t211352[] = {({ const Value t211353[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3879, undefined, t211353, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t211351, NM(96), SITE(134242), t211352, uint32_t(2)); }); });
for (Walk t211354(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t211354.next();) { const Value t211355 = listOf(t211354.now()); Value a2_88287 = element(t211355, 0.0); Value b_88288 = element(t211355, 1.0);
(void)({ const Value t211356 = P14_88260; ({ const Value t211357[] = {TX(46), ({ const Value t211358[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_88287, b_88288}; call(G.arc_3879, undefined, t211358, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t211356, NM(257), SITE(134243), t211357, uint32_t(3)); }); });
}
(void)({ const Value t211359 = P14_88260; ({ const Value t211360[] = {TX(1857), ({ const Value t211361[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3879, undefined, t211361, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t211359, NM(257), SITE(134244), t211360, uint32_t(3)); }); });
(void)({ const Value t211362 = P14_88260; ({ const Value t211363[] = {TX(2524), ({ const Value t211364[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3865, undefined, t211364, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t211362, NM(257), SITE(134245), t211363, uint32_t(3)); }); });
(void)({ const Value t211365 = P14_88260; ({ const Value t211366[] = {({ const Value t211367[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3865, undefined, t211367, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t211365, NM(96), SITE(134246), t211366, uint32_t(3)); }); });
(void)({ const Value t211368 = P14_88260; ({ const Value t211369[] = {TX(12000), TX(1575), Value(0.3)}; invoke(t211368, NM(96), SITE(134247), t211369, uint32_t(3)); }); });
(void)({ const Value t211370 = P14_88260; ({ const Value t211371[] = {({ const Value t211372[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3865, undefined, t211372, uint32_t(3)); }), TX(1424)}; invoke(t211370, NM(181), SITE(134248), t211371, uint32_t(2)); }); });
(void)({ const Value t211373 = P14_88260; ({ const Value t211374[] = {({ const Value t211375[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3865, undefined, t211375, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211373, NM(181), SITE(134249), t211374, uint32_t(2)); }); });
(void)({ const Value t211376 = P14_88260; ({ const Value t211377[] = {({ const Value t211378[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3865, undefined, t211378, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t211376, NM(236), SITE(134250), t211377, uint32_t(4)); }); });
(void)({ const Value t211379 = P14_88260; ({ const Value t211380[] = {({ const Value t211381[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3865, undefined, t211381, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211379, NM(181), SITE(134251), t211380, uint32_t(2)); }); });
for (Walk t211382(listed({Value(6.4), Value(9.6), Value(12.8)})); t211382.next();) { Value r_88289 = t211382.now();
(void)({ const Value t211383 = P14_88260; ({ const Value t211384[] = {({ const Value t211385[] = {Value(0.0), Value(79.4), r_88289}; call(G.el_3865, undefined, t211385, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t211383, NM(183), SITE(134252), t211384, uint32_t(4)); }); });
}
{ double i_88290 = 0.0;
for (; (i_88290 < 8.0); (i_88290 = (i_88290 + 1.0))) {
{
double a2_88291 = ((((i_88290 * 45.0) + 14.0) * M_PI) / 180.0); double x_88292 = std::cos(a2_88291); double y_88293 = std::sin(a2_88291); double n3_88294 = 0.42;
(void)({ const Value t211387 = P14_88260; ({ const Value t211388[] = {glue({TX(1643), Value(((2.0 * x_88292) - (n3_88294 * y_88293))), TX(1), Value(((79.4 + (2.0 * y_88293)) + (n3_88294 * x_88292))), TX(2502), Value(((15.6 * x_88292) - (0.2 * y_88293))), TX(1), Value(((79.4 + (15.6 * y_88293)) + (0.2 * x_88292))), TX(2502), Value(((15.6 * x_88292) + (0.2 * y_88293))), TX(1), Value(((79.4 + (15.6 * y_88293)) - (0.2 * x_88292))), TX(2502), Value(((2.0 * x_88292) + (n3_88294 * y_88293))), TX(1), Value(((79.4 + (2.0 * y_88293)) - (n3_88294 * x_88292))), TX(2503)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t211387, NM(181), SITE(134253), t211388, uint32_t(2)); }); });
}
} }
(void)({ const Value t211389 = P14_88260; ({ const Value t211390[] = {({ const Value t211391[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3865, undefined, t211391, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t211389, NM(183), SITE(134254), t211390, uint32_t(4)); }); });
(void)({ const Value t211392 = P14_88260; ({ const Value t211393[] = {({ const Value t211394[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3865, undefined, t211394, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211392, NM(181), SITE(134255), t211393, uint32_t(2)); }); });
(void)({ const Value t211395 = P14_88260; ({ const Value t211396[] = {({ const Value t211397[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3865, undefined, t211397, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t211395, NM(181), SITE(134256), t211396, uint32_t(3)); }); });
(void)({ const Value t211398 = P14_88260; ({ const Value t211399[] = {({ const Value t211400[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3864, undefined, t211400, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211398, NM(181), SITE(134257), t211399, uint32_t(2)); }); });
Value c2_88266 = TX(12001);
(void)({ const Value t211401 = P14_88260; ({ const Value t211402[] = {c2_88266, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211401, NM(181), SITE(134258), t211402, uint32_t(2)); }); });
(void)f15022(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_88260);
(void)({ const Value t211403 = P14_88260; ({ const Value t211404[] = {c2_88266, Value(0.6), TX(1424), Value(0.9)}; invoke(t211403, NM(183), SITE(134259), t211404, uint32_t(4)); }); });
(void)({ const Value t211405 = P14_88260; ({ const Value t211406[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t211405, NM(573), SITE(134260), t211406, uint32_t(4)); }); });
Value u_88267 = TX(12002);
(void)({ const Value t211407 = P14_88260; ({ const Value t211408[] = {u_88267, TX(1424)}; invoke(t211407, NM(96), SITE(134261), t211408, uint32_t(2)); }); });
(void)({ const Value t211409 = P14_88260; ({ const Value t211410[] = {TX(12003), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t211409, NM(1804), SITE(134262), t211410, uint32_t(4)); }); });
(void)f15022(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_88260);
(void)({ const Value t211411 = P14_88260; ({ const Value t211412[] = {TX(12004), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t211411, NM(96), SITE(134263), t211412, uint32_t(2)); }); });
(void)({ const Value t211413 = P14_88260; ({ const Value t211414[] = {TX(12004), Value(0.3), TX(1424), Value(0.8)}; invoke(t211413, NM(1804), SITE(134264), t211414, uint32_t(4)); }); });
Value f3_88268 = TX(12005);
(void)({ const Value t211415 = P14_88260; ({ const Value t211416[] = {f3_88268, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211415, NM(181), SITE(134265), t211416, uint32_t(2)); }); });
(void)({ const Value t211417 = P14_88260; ({ const Value t211418[] = {f3_88268, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t211417, NM(236), SITE(134266), t211418, uint32_t(4)); }); });
(void)({ const Value t211419 = P14_88260; ({ const Value t211420[] = {({ const Value t211421[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3864, undefined, t211421, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t211419, NM(181), SITE(134267), t211420, uint32_t(3)); }); });
(void)({ const Value t211422 = P14_88260; ({ const Value t211423[] = {({ const Value t211424[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3865, undefined, t211424, uint32_t(3)); }), TX(1424)}; invoke(t211422, NM(96), SITE(134268), t211423, uint32_t(2)); }); });
(void)({ const Value t211425 = P14_88260; ({ const Value t211426[] = {({ const Value t211427[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3865, undefined, t211427, uint32_t(3)); }), TX(45)}; invoke(t211425, NM(96), SITE(134269), t211426, uint32_t(2)); }); });
(void)({ const Value t211428 = P14_88260; ({ const Value t211429[] = {({ const Value t211430[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3865, undefined, t211430, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t211428, NM(1805), SITE(134270), t211429, uint32_t(4)); }); });
for (Walk t211431(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t211431.next();) { Value y_88295 = t211431.now();
(void)({ const Value t211432 = P14_88260; ({ const Value t211433[] = {glue({TX(9106), y_88295, TX(2502), Value((less(y_88295, Value(50.0), 0) ? (82.6 - ((num(y_88295) - 44.0) * 0.5)) : 78.4)), TX(1), y_88295}), Value(0.35), TX(1424), Value(0.8)}; invoke(t211432, NM(1804), SITE(134271), t211433, uint32_t(4)); }); });
}
(void)({ const Value t211434[] = {P14_88260, TX(12006), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.35), TX(1355), Value(0.7)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; call(G.side4_3870, undefined, t211434, uint32_t(5)); });
return undefined;
}
// front 128315
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88811 = c[0]; 
Value D9_88812 = ({ const Value t214520[] = {G.F43_3915}; call(G.sym_3830, undefined, t214520, uint32_t(1)); });
(void)({ const Value t214521 = P14_88811; ({ const Value t214522[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t214521, NM(539), SITE(135488), t214522, uint32_t(3)); }); });
(void)({ const Value t214523[] = {P14_88811, Value(126.0), Value(12.0), Value(18.0)}; call(G.under7_3836, undefined, t214523, uint32_t(4)); });
(void)({ const Value t214524 = P14_88811; ({ const Value t214525[] = {D9_88812}; invoke(t214524, NM(181), SITE(135489), t214525, uint32_t(1)); }); });
(void)({ const Value t214526[] = {P14_88811, D9_88812, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3834, undefined, t214526, uint32_t(5)); });
(void)({ const Value t214527[] = {P14_88811, D9_88812, Value(24.0), Value(34.0), Value(48.0), TX(1416), Value(0.1)}; call(G.band4_3835, undefined, t214527, uint32_t(7)); });
Value W8_88813 = TX(12614);
(void)({ const Value t214528[] = {P14_88811, W8_88813, TX(12615), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3837, undefined, t214528, uint32_t(6)); });
(void)({ const Value t214529 = P14_88811; ({ const Value t214530[] = {({ const Value t214531[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_3833, undefined, t214531, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214529, NM(181), SITE(135490), t214530, uint32_t(3)); }); });
(void)({ const Value t214532 = P14_88811; ({ const Value t214533[] = {TX(12616), Value(1.2), TX(1424), Value(1.0)}; invoke(t214532, NM(183), SITE(135491), t214533, uint32_t(4)); }); });
(void)({ const Value t214534 = P14_88811; ({ const Value t214535[] = {W8_88813, Value(0.5), TX(2510), Value(0.9)}; invoke(t214534, NM(183), SITE(135492), t214535, uint32_t(4)); }); });
Value N8_88814 = TX(12617);
(void)({ const Value t214536 = P14_88811; ({ const Value t214537[] = {N8_88814, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.55), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214536, NM(236), SITE(135493), t214537, uint32_t(4)); }); });
(void)({ const Value t214538 = P14_88811; ({ const Value t214539[] = {TX(12618), Value(0.5), TX(2505), Value(0.75)}; invoke(t214538, NM(1804), SITE(135494), t214539, uint32_t(4)); }); });
(void)({ const Value t214540 = P14_88811; ({ const Value t214541[] = {TX(12619), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214540, NM(1805), SITE(135495), t214541, uint32_t(4)); }); });
Value V3_88815 = TX(12620);
(void)({ const Value t214542 = P14_88811; ({ const Value t214543[] = {V3_88815, TX(1424)}; invoke(t214542, NM(96), SITE(135496), t214543, uint32_t(2)); }); });
{ double x_88819 = 26.0;
for (; (x_88819 < 43.0); (void)(x_88819 = (x_88819 + 1.8))) {
(void)({ const Value t214545 = P14_88811; ({ const Value t214546[] = {glue({TX(1643), Value(x_88819), TX(12621), Value(x_88819), TX(12622)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t214545, NM(1804), SITE(135497), t214546, uint32_t(4)); }); });
} }
(void)({ const Value t214547 = P14_88811; ({ const Value t214548[] = {V3_88815, Value(0.45), TX(2505), Value(0.8)}; invoke(t214547, NM(1804), SITE(135498), t214548, uint32_t(4)); }); });
(void)({ const Value t214549 = P14_88811; ({ const Value t214550[] = {TX(12623), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214549, NM(1805), SITE(135499), t214550, uint32_t(4)); }); });
(void)({ const Value t214551 = P14_88811; ({ const Value t214552[] = {TX(12624), TX(1424)}; invoke(t214551, NM(181), SITE(135500), t214552, uint32_t(2)); }); });
(void)({ const Value t214553 = P14_88811; ({ const Value t214554[] = {TX(12625), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t214553, NM(236), SITE(135501), t214554, uint32_t(4)); }); });
(void)({ const Value t214555 = P14_88811; ({ const Value t214556[] = {({ const Value t214557[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3832, undefined, t214557, uint32_t(4)); }), TX(1423)}; invoke(t214555, NM(181), SITE(135502), t214556, uint32_t(2)); }); });
(void)({ const Value t214558 = P14_88811; ({ const Value t214559[] = {({ const Value t214560[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3832, undefined, t214560, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214558, NM(181), SITE(135503), t214559, uint32_t(2)); }); });
(void)({ const Value t214561 = P14_88811; ({ const Value t214562[] = {({ const Value t214563[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3832, undefined, t214563, uint32_t(4)); }), TX(1423)}; invoke(t214561, NM(181), SITE(135504), t214562, uint32_t(2)); }); });
(void)({ const Value t214564 = P14_88811; ({ const Value t214565[] = {({ const Value t214566[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3832, undefined, t214566, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214564, NM(183), SITE(135505), t214565, uint32_t(4)); }); });
Value L3_88816 = TX(12626);
(void)({ const Value t214567 = P14_88811; ({ const Value t214568[] = {L3_88816, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t214567, NM(96), SITE(135506), t214568, uint32_t(2)); }); });
(void)({ const Value t214569 = P14_88811; ({ const Value t214570[] = {L3_88816, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t214569, NM(1805), SITE(135507), t214570, uint32_t(4)); }); });
(void)({ const Value t214571 = P14_88811; ({ const Value t214572[] = {({ const Value t214573[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3832, undefined, t214573, uint32_t(3)); }), TX(1424)}; invoke(t214571, NM(96), SITE(135508), t214572, uint32_t(2)); }); });
(void)({ const Value t214574 = P14_88811; ({ const Value t214575[] = {({ const Value t214576[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3832, undefined, t214576, uint32_t(3)); }), TX(1423)}; invoke(t214574, NM(96), SITE(135509), t214575, uint32_t(2)); }); });
(void)({ const Value t214577 = P14_88811; ({ const Value t214578[] = {TX(180), ({ const Value t214579[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3832, undefined, t214579, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t214577, NM(257), SITE(135510), t214578, uint32_t(3)); }); });
(void)({ const Value t214580 = P14_88811; ({ const Value t214581[] = {({ const Value t214582[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3832, undefined, t214582, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t214580, NM(96), SITE(135511), t214581, uint32_t(3)); }); });
(void)({ const Value t214583 = P14_88811; ({ const Value t214584[] = {TX(12627), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t214583, NM(96), SITE(135512), t214584, uint32_t(2)); }); });
(void)({ const Value t214585 = P14_88811; ({ const Value t214586[] = {TX(1857), TX(12628), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t214585, NM(257), SITE(135513), t214586, uint32_t(3)); }); });
(void)({ const Value t214587 = P14_88811; ({ const Value t214588[] = {TX(8815), TX(12629), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t214587, NM(257), SITE(135514), t214588, uint32_t(3)); }); });
(void)({ const Value t214589 = P14_88811; ({ const Value t214590[] = {L3_88816, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t214589, NM(1805), SITE(135515), t214590, uint32_t(4)); }); });
(void)({ const Value t214591 = P14_88811; ({ const Value t214592[] = {L3_88816, Value(0.5), TX(2505), Value(0.85)}; invoke(t214591, NM(1804), SITE(135516), t214592, uint32_t(4)); }); });
Value O2_88817 = TX(12630);
(void)({ const Value t214593 = P14_88811; ({ const Value t214594[] = {TX(12631), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.4), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t214593, NM(1805), SITE(135517), t214594, uint32_t(4)); }); });
(void)({ const Value t214595 = P14_88811; ({ const Value t214596[] = {O2_88817, TX(1424)}; invoke(t214595, NM(96), SITE(135518), t214596, uint32_t(2)); }); });
(void)({ const Value t214597[] = {P14_88811, O2_88817, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3916, undefined, t214597, uint32_t(10)); });
(void)({ const Value t214598[] = {P14_88811, TX(12632), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3916, undefined, t214598, uint32_t(10)); });
(void)({ const Value t214599 = P14_88811; ({ const Value t214600[] = {O2_88817, Value(0.55), TX(2505), Value(0.8)}; invoke(t214599, NM(1804), SITE(135519), t214600, uint32_t(4)); }); });
(void)({ const Value t214601 = P14_88811; ({ const Value t214602[] = {TX(12633), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214601, NM(1805), SITE(135520), t214602, uint32_t(4)); }); });
Value G16_88818 = TX(12634);
(void)({ const Value t214603 = P14_88811; ({ const Value t214604[] = {G16_88818, TX(1424)}; invoke(t214603, NM(181), SITE(135521), t214604, uint32_t(2)); }); });
(void)({ const Value t214605[] = {P14_88811, G16_88818, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3916, undefined, t214605, uint32_t(10)); });
(void)({ const Value t214606 = P14_88811; ({ const Value t214607[] = {G16_88818, Value(0.55), TX(2505), Value(0.8)}; invoke(t214606, NM(183), SITE(135522), t214607, uint32_t(4)); }); });
(void)({ const Value t214608 = P14_88811; ({ const Value t214609[] = {TX(12635), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214608, NM(181), SITE(135523), t214609, uint32_t(2)); }); });
(void)({ const Value t214610 = P14_88811; ({ const Value t214611[] = {TX(12636), Value(0.4), TX(1424), Value(0.8)}; invoke(t214610, NM(183), SITE(135524), t214611, uint32_t(4)); }); });
(void)({ const Value t214612 = P14_88811; ({ const Value t214613[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t214612, NM(573), SITE(135525), t214613, uint32_t(4)); }); });
return undefined;
}
// draw 130548
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89449 = c[0]; Value L3_89450 = c[1]; Value X_89451 = c[2]; 
const Value t218814 = listOf(({ const Value t218813[] = {P14_89449, L3_89450, X_89451, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3953, undefined, t218813, uint32_t(4)); })); Value x_89452 = element(t218814, 0.0); Value y_89453 = element(t218814, 1.0);
for (Walk t218815(listed({Value(1.0), Value((-1.0))})); t218815.next();) { Value s2_89454 = t218815.now();
(void)({ const Value t218816[] = {P14_89449, listed({listed({Value((num(s2_89454) * 15.6)), Value((num(y_89453) * 0.56))}), listed({Value((num(s2_89454) * 26.0)), Value((num(y_89453) * 0.84))}), listed({Value((num(s2_89454) * 5.0)), Value((num(y_89453) * 0.84))}), listed({Value((num(s2_89454) * 13.6)), Value((num(y_89453) * 0.56))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3957, undefined, t218816, uint32_t(3)); });
}
(void)({ const Value t218817[] = {P14_89449, listed({listed({Value((-7.0)), Value((num(y_89453) * 0.52))}), listed({Value(7.0), Value((num(y_89453) * 0.52))}), listed({Value(1.0), Value((num(y_89453) * 0.74))}), listed({Value((-1.0)), Value((num(y_89453) * 0.74))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3957, undefined, t218817, uint32_t(3)); });
(void)({ const Value t218818[] = {P14_89449, listed({listed({Value(15.0), Value((num(y_89453) * 0.08))}), listed({Value(42.0), Value((num(y_89453) * 0.08))}), listed({Value(42.0), Value((num(y_89453) * 0.19))}), listed({Value(15.0), Value((num(y_89453) * 0.19))})}), made(SHAPE(2091), {Value(1.7)})}; call(G.hole3_3957, undefined, t218818, uint32_t(3)); });
(void)({ const Value t218819[] = {P14_89449, listed({listed({Value(42.0), Value((num(y_89453) * 0.905))}), listed({Value(66.0), Value((num(y_89453) * 0.905))}), listed({Value(66.0), Value((num(y_89453) * 0.955))}), listed({Value(42.0), Value((num(y_89453) * 0.955))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3957, undefined, t218819, uint32_t(3)); });
(void)({ const Value t218820[] = {P14_89449, Value((num(x_89452) * 0.55)), Value((num(y_89453) * 0.34)), Value((num(y_89453) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_3958, undefined, t218820, uint32_t(8)); });
for (Walk t218821(listed({Value(0.8)})); t218821.next();) { Value e_89455 = t218821.now();
{
(void)({ const Value t218822 = P14_89449; ({ const Value t218823[] = {({ const Value t218824[] = {Value(((num(x_89452) * num(e_89455)) - 2.0)), Value((num(y_89453) - 9.0)), Value(((num(x_89452) * num(e_89455)) + 2.0)), Value((num(y_89453) - 5.0)), Value(1.9)}; call(G.box8_3959, undefined, t218824, uint32_t(5)); }), TX(1423)}; invoke(t218822, NM(96), SITE(136965), t218823, uint32_t(2)); }); });
(void)({ const Value t218825 = P14_89449; ({ const Value t218826[] = {glue({TX(1643), ({ const Value t218827[] = {Value(((num(x_89452) * num(e_89455)) - 1.4))}; call(G.N5_3949, undefined, t218827, uint32_t(1)); }), TX(1), ({ const Value t218828[] = {Value((num(y_89453) - 7.0))}; call(G.N5_3949, undefined, t218828, uint32_t(1)); }), TX(13360)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t218825, NM(1804), SITE(136966), t218826, uint32_t(4)); }); });
}
}
(void)({ const Value t218829[] = {P14_89449, ({ const Value t218830[] = {Value((num(x_89452) * 0.8)), Value(0.0), Value((num(x_89452) * 0.78)), Value((num(y_89453) - 12.0))}; call(G.two5_3962, undefined, t218830, uint32_t(4)); }), Value(0.18)}; call(G.fold_3955, undefined, t218829, uint32_t(3)); });
return undefined;
}
// draw 130806
Value w15230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89627 = c[0]; Value L3_89628 = c[1]; Value X_89629 = c[2]; 
const Value t219241 = listOf(({ const Value t219240[] = {P14_89627, L3_89628, X_89629, made(SHAPE(2086), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219240, uint32_t(4)); })); Value x_89630 = element(t219241, 0.0); Value y_89631 = element(t219241, 1.0);
(void)({ const Value t219242[] = {P14_89627, ({ const Value t219243[] = {Value((num(x_89630) * 0.62)), Value(0.0), Value((num(x_89630) * 0.5)), Value((num(y_89631) - 3.0)), Value(3.0)}; call(G.between4_3964, undefined, t219243, uint32_t(5)); }), Value(0.0), y_89631, Value(0.08)}; call(G.raise_3956, undefined, t219242, uint32_t(5)); });
(void)({ const Value t219244[] = {P14_89627, ({ const Value t219245[] = {Value((num(x_89630) * 0.62)), Value(0.0), Value((num(x_89630) * 0.5)), Value((num(y_89631) - 3.0)), Value(3.0)}; call(G.two5_3962, undefined, t219245, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3955, undefined, t219244, uint32_t(4)); });
Value q2_89632 = ({ const Value t219246[] = {Value((num(L3_89628) - 28.0))}; call(X_89629, undefined, t219246, uint32_t(1)); });
(void)({ const Value t219247[] = {P14_89627, Value((num(q2_89632) * 0.84)), Value((num(q2_89632) * 0.76)), Value(0.0), add(L3_89628, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219247, uint32_t(8)); });
(void)({ const Value t219248[] = {P14_89627, Value((num(q2_89632) * 0.54)), Value((num(q2_89632) * 0.86)), Value((num(L3_89628) - 44.0)), Value((num(L3_89628) - 13.0))}; call(G.lid4_3960, undefined, t219248, uint32_t(5)); });
return undefined;
}
// function 131017
Value w15259(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_89747 = c.fn->held_()[0]; const double w_89749 = num(c.fn->held_()[1]); const Value c2_89748 = c.fn->held_()[2]; const double y_89751 = num(c.fn->held_()[3]); const double h4_89750 = num(c.fn->held_()[4]);  Value k_89752 = c[0]; Value n3_89753 = c[1]; 
double x_89754 = ({ double t219491 = std::ceil((num(get(t_89747, NM(601), SITE(137071))) * 0.06)); (t219491 + (num(n3_89753) * w_89749)); });
if (truthy(element(G.TONES_3977, k_89752))) {
{
(void)({ const Value t219492 = element(G.TONES_3977, k_89752); set(c2_89748, NM(25), t219492, SITE(137072)); t219492; });
(void)({ const Value t219493 = c2_89748; ({ const Value t219494[] = {Value(x_89754), Value(y_89751), Value(w_89749), Value(h4_89750)}; invoke(t219493, NM(44), SITE(137073), t219494, uint32_t(4)); }); });
(void)({ Value t219496 = get(self, NM(3246), SITE(137076)); ({ const Value t219495 = listed({Value(((x_89754 + (w_89749 / 2.0)) / num(get(t_89747, NM(601), SITE(137074))))), Value(((y_89751 + (h4_89750 / 2.0)) / num(get(t_89747, NM(1796), SITE(137075)))))}); put(t219496, k_89752, t219495); t219495; }); });
}
} else {
{
(void)({ const Value t219497 = TX(13374); set(c2_89748, NM(25), t219497, SITE(137077)); t219497; });
(void)({ const Value t219498 = c2_89748; ({ const Value t219499[] = {Value(x_89754), Value(y_89751), Value((w_89749 * 3.0)), Value(h4_89750)}; invoke(t219498, NM(44), SITE(137078), t219499, uint32_t(4)); }); });
(void)({ const Value t219500 = TX(5193); set(c2_89748, NM(25), t219500, SITE(137079)); t219500; });
double n4_89755 = 9.0; double s2_89756 = ((w_89749 * 3.0) / n4_89755);
{ double i_89757 = 0.0;
for (; (i_89757 < n4_89755); (i_89757 = (i_89757 + 1.0))) {
(void)({ const Value t219502 = c2_89748; ({ const Value t219503[] = {Value((x_89754 + ((i_89757 + 0.5) * s2_89756))), Value(y_89751), Value((s2_89756 * 0.5)), Value(h4_89750)}; invoke(t219502, NM(44), SITE(137080), t219503, uint32_t(4)); }); });
} }
(void)({ const Value t219504 = listed({Value((x_89754 / num(get(t_89747, NM(601), SITE(137081))))), Value(((x_89754 + (w_89749 * 3.0)) / num(get(t_89747, NM(601), SITE(137082))))), Value(((y_89751 + (h4_89750 / 2.0)) / num(get(t_89747, NM(1796), SITE(137083)))))}); set(self, NM(1631), t219504, SITE(137084)); t219504; });
}
}
return undefined;
}
// toSim 131853
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value r_90160 = c[0]; 
return ({ const Value t220439 = ({ const Value t220437 = G.RULES_4003; ({ const Value t220438[] = {Value(function(w15373, "", 1, {}, 2))}; invoke(t220437, NM(52), SITE(137916), t220438, uint32_t(1)); }); }); ({ const Value t220440[] = {Value(function(w15374, "", 1, {r_90160}, 2))}; invoke(t220439, NM(16), SITE(137917), t220440, uint32_t(1)); }); });
}
// draw 132048
Value w15401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90277 = c[0]; Value w_90278 = c[1]; Value halls_90279 = c[2]; Value domes2_90280 = c[3]; Value s2_90281 = c[4]; Value time_90282 = c[5]; Value day17_90283 = c[6]; 
(void)({ const Value t220732 = listed({({ const Value t220729[] = {Value(255.0), Value(150.0), Value((num(day17_90283) * 0.75))}; call(G.mix3_221, undefined, t220729, uint32_t(3)); }), ({ const Value t220730[] = {Value(230.0), Value(166.0), Value((num(day17_90283) * 0.75))}; call(G.mix3_221, undefined, t220730, uint32_t(3)); }), ({ const Value t220731[] = {Value(188.0), Value(172.0), Value((num(day17_90283) * 0.75))}; call(G.mix3_221, undefined, t220731, uint32_t(3)); })}); set(self, NM(2679), t220732, SITE(138193)); t220732; });
Value L3_90284 = get(self, NM(171), SITE(138194)); Value T4_90285 = get(A3_90277, NM(1432), SITE(138195)); Value E2_90286 = get(A3_90277, NM(805), SITE(138196));
(void)({ const double t220733 = 0.0; set(L3_90284, NM(115), Value(t220733), SITE(138197)); t220733; });
(void)({ const Value t220734 = Value(array()); set(self, NM(258), t220734, SITE(138198)); t220734; });
for (Walk t220735(({ Arr* t220737 = array(2); spread(t220737, ({ const Value t220738 = halls_90279; ({ const Value t220739[] = {Value(function(w15402, "", 1, {}, 2))}; invoke(t220738, NM(16), SITE(138199), t220739, uint32_t(1)); }); })); spread(t220737, ({ const Value t220740 = domes2_90280; ({ const Value t220741[] = {Value(function(w15403, "", 1, {}, 2))}; invoke(t220740, NM(16), SITE(138200), t220741, uint32_t(1)); }); })); Value{t220737}; })); t220735.next();) { const Value t220736 = listOf(t220735.now()); Value q2_90289 = element(t220736, 0.0); Value hall5_90290 = element(t220736, 1.0);
{
Value a2_90291 = (truthy(hall5_90290) ? get(q2_90289, NM(95), SITE(138201)) : Value(({ Value t220742 = get(q2_90289, NM(1058), SITE(138202)); (num(t220742) - num(get(q2_90289, NM(90), SITE(138203)))); }))); Value b_90292 = (truthy(hall5_90290) ? get(q2_90289, NM(96), SITE(138204)) : ({ Value t220743 = get(q2_90289, NM(1058), SITE(138205)); add(t220743, get(q2_90289, NM(90), SITE(138206))); }));
if ((less(b_90292, Value((num(s2_90281) - 60.0)), 0) || less(a2_90291, add(s2_90281, Value(2400.0)), 1))) {
continue;
}
for (Walk t220744(listed({Value((-1.0)), Value(1.0)})); t220744.next();) { Value side7_90293 = t220744.now();
{
const Value t220746 = ({ const Value t220745[] = {w_90278, q2_90289, side7_90293}; call(G.linesOf_3395, undefined, t220745, uint32_t(3)); }); needObject(t220746); Value Q2_90294 = get(t220746, NM(1154), SITE(138207)); Value tubes2_90295 = get(t220746, NM(1044), SITE(138208)); Value tram2_90296 = get(t220746, NM(1611), SITE(138209)); Value run9_90297 = Value(function(w15404, "run9", 9, {Q2_90294, s2_90281, T4_90285, side7_90293, w_90278, E2_90286, hall5_90290, self}, 2));
for (Walk t220747(tubes2_90295); t220747.next();) { const Value t220748 = t220747.now(); needObject(t220748); Value z_90317 = get(t220748, NM(108), SITE(138210)); Value H6_90318 = get(t220748, NM(200), SITE(138211)); Value many4_90319 = get(t220748, NM(208), SITE(138212));
{
double a0_90320 = ({ Value t220751 = ({ const Value t220749 = Q2_90294; ({ const Value t220750[] = {z_90317}; invoke(t220749, NM(95), SITE(138213), t220750, uint32_t(1)); }); }); Jmax(num(t220751), num((truthy(hall5_90290) ? add(get(q2_90289, NM(95), SITE(138214)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_90321 = ({ Value t220754 = ({ const Value t220752 = Q2_90294; ({ const Value t220753[] = {z_90317}; invoke(t220752, NM(96), SITE(138215), t220753, uint32_t(1)); }); }); Jmin(num(t220754), (truthy(hall5_90290) ? (num(get(q2_90289, NM(96), SITE(138216))) - 14.0) : 1000000000.0)); });
for (Walk t220755(({ const Value t220757[] = {Q2_90294, z_90317, time_90282, many4_90319}; call(G.tubesAt_2741, undefined, t220757, uint32_t(4)); })); t220755.next();) { const Value t220756 = t220755.now(); needObject(t220756); Value X_90322 = get(t220756, NM(83), SITE(138217)); Value d_90323 = get(t220756, NM(217), SITE(138218)); Value j_90324 = get(t220756, NM(356), SITE(138219));
(void)({ const Value t220758[] = {G.TUBE_4022, z_90317, H6_90318, X_90322, d_90323, j_90324, Value(0.0), Value(a0_90320), Value(b0_90321)}; call(run9_90297, undefined, t220758, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t220759 = tram2_90296; !truthy(t220759) ? t220759 : Value(less(side7_90293, Value(0.0), 0)); }))) {
{
Value z_90325 = tram2_90296; double a0_90326 = ({ Value t220762 = ({ const Value t220760 = Q2_90294; ({ const Value t220761[] = {z_90325}; invoke(t220760, NM(95), SITE(138220), t220761, uint32_t(1)); }); }); Jmax(num(t220762), num(add(a2_90291, Value(14.0)))); }); double b0_90327 = ({ Value t220765 = ({ const Value t220763 = Q2_90294; ({ const Value t220764[] = {z_90325}; invoke(t220763, NM(96), SITE(138221), t220764, uint32_t(1)); }); }); Jmin(num(t220765), (num(b_90292) - 14.0)); });
for (Walk t220766(({ const Value t220768[] = {Q2_90294, z_90325, time_90282}; call(G.tramsAt_2740, undefined, t220768, uint32_t(3)); })); t220766.next();) { const Value t220767 = t220766.now(); needObject(t220767); Value X_90328 = get(t220767, NM(83), SITE(138222)); Value d_90329 = get(t220767, NM(217), SITE(138223)); Value j_90330 = get(t220767, NM(356), SITE(138224));
(void)({ const Value t220769[] = {G.TRAM_4023, z_90325, Value(0.15), X_90328, d_90329, j_90330, Value((truthy(j_90330) ? (-G.TRACK2_3396) : G.TRACK2_3396)), Value(a0_90326), Value(b0_90327)}; call(run9_90297, undefined, t220769, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_90284, NM(115), SITE(138225));
}
// row 132471
Value w15448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_90618 = c[0]; Value n3_90619 = c[1]; Value q2_90620 = c[2]; 
Value c2_90621 = ({ const Value t221378 = self; Value t221377 = get(t221378, NM(128), SITE(138649)); if (!truthy(t221377)) { t221377 = ({ const Value t221384 = ({ const Value t221379 = global(NM(50), SITE(138651)); ({ const Value t221380[] = {({ const Value t221381 = global(NM(5), SITE(138652)); ({ const Value t221382[] = {TX(18)}; invoke(t221381, NM(39), SITE(138653), t221382, uint32_t(1)); }); }), made(SHAPE(620), {Value(({ double t221383 = G.W6_4026; (t221383 * G.COLS4_4030); })), Value(G.H5_4027)})}; invoke(t221379, NM(427), SITE(138654), t221380, uint32_t(2)); }); }); ({ const Value t221385[] = {TX(19)}; invoke(t221384, NM(41), SITE(138655), t221385, uint32_t(1)); }); }); set(t221378, NM(128), t221377, SITE(138650)); } t221377; }); Value o_90622 = f47(land_90618, n3_90619, q2_90620);
(void)({ const Value t221386 = c2_90621; ({ const Value t221387[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t221386, NM(1039), SITE(138656), t221387, uint32_t(6)); }); });
(void)({ const Value t221388 = c2_90621; ({ const Value t221389[] = {Value(0.0), Value(0.0), Value(({ double t221390 = G.W6_4026; (t221390 * G.COLS4_4030); })), Value(G.H5_4027)}; invoke(t221388, NM(1770), SITE(138657), t221389, uint32_t(4)); }); });
{ double i_90623 = 0.0;
for (; ({ double t221392 = i_90623; (t221392 < G.COLS4_4030); }); (i_90623 = (i_90623 + 1.0))) {
{
(void)({ const Value t221393 = c2_90621; invoke(t221393, NM(31), SITE(138658), nullptr, uint32_t(0)); });
(void)({ const Value t221394 = c2_90621; invoke(t221394, NM(159), SITE(138659), nullptr, uint32_t(0)); });
(void)({ const Value t221395 = c2_90621; ({ const Value t221396[] = {Value((({ double t221397 = i_90623; (t221397 * G.W6_4026); }) + 1.0)), Value(1.0), Value((G.W6_4026 - 2.0)), Value((G.H5_4027 - 2.0))}; invoke(t221395, NM(214), SITE(138660), t221396, uint32_t(4)); }); });
(void)({ const Value t221398 = c2_90621; invoke(t221398, NM(290), SITE(138661), nullptr, uint32_t(0)); });
(void)({ const Value t221399 = c2_90621; ({ const Value t221400[] = {Value(({ double t221401 = (i_90623 + 0.5); (t221401 * G.W6_4026); })), Value((G.H5_4027 - 5.0))}; invoke(t221399, NM(180), SITE(138662), t221400, uint32_t(2)); }); });
(void)({ const Value t221402 = TX(13401); set(c2_90621, NM(25), t221402, SITE(138663)); t221402; });
(void)({ const Value t221403 = c2_90621; invoke(t221403, NM(159), SITE(138664), nullptr, uint32_t(0)); });
(void)({ const Value t221404 = c2_90621; ({ const Value t221405[] = {Value(0.0), Value(0.0), Value(({ double t221406 = (0.3 * G.H5_4027); (t221406 / G.HIGH2_4028); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4033)}; invoke(t221404, NM(160), SITE(138665), t221405, uint32_t(7)); }); });
(void)({ const Value t221407 = c2_90621; invoke(t221407, NM(161), SITE(138666), nullptr, uint32_t(0)); });
double m3_90624 = ({ double t221408 = G.H5_4027; (t221408 / G.HIGH2_4028); });
if (((i_90623 < 12.0) || (i_90623 == 21.0))) {
{
(void)({ const Value t221409 = c2_90621; ({ const Value t221410[] = {Value(m3_90624), Value((-m3_90624))}; invoke(t221409, NM(155), SITE(138667), t221410, uint32_t(2)); }); });
(void)({ double t221412 = ({ double t221411 = (Jmod(i_90623, 6.0) / 6.0); (t221411 * G.TAU59_4033); }); bool t221413 = ((i_90623 > 5.0) && (i_90623 < 12.0)); f50(c2_90621, o_90622, t221412, t221413, (i_90623 == 21.0)); });
}
} else {
(void)f740(c2_90621, Value(0.0), Value(0.0), Value(m3_90624), ({ Obj* t221414 = object(6); copyInto(t221414, o_90622); t221414->put(NM(111), ((i_90623 < 20.0) ? Value(({ double t221415 = ((i_90623 - 12.0) / 8.0); (t221415 * G.TAU59_4033); })) : ({ 0.0; undefined; }))); t221414->put(NM(113), ((i_90623 < 20.0) ? TX(62) : TX(60))); t221414->put(NM(846), n3_90619); t221414->put(NM(123), n3_90619); t221414->put(NM(48), TX(75)); Value{t221414}; }));
}
(void)({ const Value t221416 = c2_90621; invoke(t221416, NM(38), SITE(138668), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221417 = get(self, NM(312), SITE(138669)); ({ const Value t221418[] = {get(self, NM(122), SITE(138670)), get(c2_90621, NM(1497), SITE(138671)), Value(0.0), Value((num(n3_90619) * G.H5_4027)), Value(equal(n3_90619, Value((G.KINDS_312 - 1.0))))}; invoke(t221417, NM(161), SITE(138672), t221418, uint32_t(5)); }); });
return undefined;
}
// before 133897
Value w15541(const Call& c) { (void)c;     Value q2_91316 = c[0]; 
return ({ Obj* t223188 = object(14); copyInto(t223188, q2_91316); t223188->put(NM(438), ({ 0.0; undefined; })); t223188->put(NM(324), Value(14.0)); t223188->put(NM(345), Value(0.0)); t223188->put(NM(186), Value(1.0)); t223188->put(NM(365), Value(0.1)); t223188->put(NM(103), Value(0.0)); t223188->put(NM(488), Value(0.0)); t223188->put(NM(189), Value(0.0)); t223188->put(NM(428), Value(0.0)); t223188->put(NM(325), Value(0.0)); t223188->put(NM(332), Value(0.0)); t223188->put(NM(184), Value(900.0)); t223188->put(NM(250), Value(0.0)); Value{t223188}; });
}
// function 133913
Value w15544(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4105;
}
// w 134463
double f15612(double i_91619, Value L3_91607) { 
return Jmin(1.0, num(({ const Value t224338 = L3_91607; ({ const Value t224339[] = {Value(((i_91619 + 0.5) / 6.0)), Value(0.55)}; invoke(t224338, NM(269), SITE(141304), t224339, uint32_t(2)); }); })));
}
// function 134978
Value w15683(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_92064 = num(c.fn->held_()[0]); const Value k_92074 = c.fn->held_()[1]; const Value base10_92066 = c.fn->held_()[2]; const Value g_92076 = c.fn->held_()[3]; const Value vf_92061 = c.fn->held_()[4]; const Value o_92075 = c.fn->held_()[5];  const Value t225303 = listOf(c[0]); Value h4_92077 = element(t225303, 0.0); Value m3_92078 = element(t225303, 1.0); 
Value e_92079 = ({ const Value t225304 = self; ({ const Value t225305[] = {Value((num(h4_92077) / H6_92064)), k_92074}; invoke(t225304, NM(859), SITE(142036), t225305, uint32_t(2)); }); }); Value y_92080 = (truthy(h4_92077) ? element(e_92079, 1.0) : ({ const Value t225306[] = {Value((num(element(e_92079, 0.0)) - num(g_92076)))}; call(base10_92066, undefined, t225306, uint32_t(1)); })); double u_92081 = ({ Value t225309 = add((truthy(h4_92077) ? element(e_92079, 0.0) : element(({ const Value t225307 = self; ({ const Value t225308[] = {Value(((num(y_92080) - num(vf_92061)) / H6_92064)), k_92074}; invoke(t225307, NM(859), SITE(142037), t225308, uint32_t(2)); }); }), 0.0)), o_92075); (num(t225309) - (num(g_92076) * num(m3_92078))); });
return listed({Value(u_92081), y_92080});
}
// door 135212
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92188 = c[0]; 
(void)({ const Value t225620 = D9_92188; ({ const Value t225621[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t225620, NM(183), SITE(142224), t225621, uint32_t(4)); }); });
Value I2_92189 = TX(13476);
(void)({ const Value t225622 = D9_92188; ({ const Value t225623[] = {I2_92189, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t225622, NM(181), SITE(142225), t225623, uint32_t(2)); }); });
(void)({ const Value t225624 = D9_92188; ({ const Value t225625[] = {I2_92189, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t225624, NM(236), SITE(142226), t225625, uint32_t(2)); }); });
(void)({ const Value t225626 = D9_92188; ({ const Value t225627[] = {I2_92189, Value(0.4), TX(1424), Value(0.7)}; invoke(t225626, NM(47), SITE(142227), t225627, uint32_t(4)); }); });
(void)({ const Value t225628 = D9_92188; ({ const Value t225629[] = {({ const Value t225630 = D9_92188; ({ const Value t225631[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t225630, NM(82), SITE(142228), t225631, uint32_t(5)); }); }), TX(1424)}; invoke(t225628, NM(181), SITE(142229), t225629, uint32_t(2)); }); });
(void)({ const Value t225632 = D9_92188; ({ const Value t225633[] = {({ const Value t225634 = D9_92188; ({ const Value t225635[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t225634, NM(82), SITE(142230), t225635, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225632, NM(181), SITE(142231), t225633, uint32_t(4)); }); });
(void)({ const Value t225636 = D9_92188; ({ const Value t225637[] = {TX(13477), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t225636, NM(181), SITE(142232), t225637, uint32_t(4)); }); });
(void)({ const Value t225638 = D9_92188; ({ const Value t225639[] = {TX(13478), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t225638, NM(183), SITE(142233), t225639, uint32_t(5)); }); });
(void)({ const Value t225640 = D9_92188; ({ const Value t225641[] = {({ const Value t225642 = D9_92188; ({ const Value t225643[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t225642, NM(82), SITE(142234), t225643, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t225640, NM(181), SITE(142235), t225641, uint32_t(4)); }); });
(void)({ const Value t225644[] = {D9_92188, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4127, undefined, t225644, uint32_t(4)); });
return undefined;
}
// speaker2 135336
Value w15712(const Call& c) { (void)c;     Value D9_92206 = c[0]; Value b_92207 = c[1]; Value h4_92208 = c[2]; Value r_92209 = c[3]; Value t225782 = c[4]; if (t225782.undef()) t225782 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92210 = t225782; 
(void)({ const Value t225783 = D9_92206; ({ const Value t225784[] = {({ const Value t225785 = D9_92206; ({ const Value t225786[] = {b_92207, h4_92208, r_92209}; invoke(t225785, NM(15), SITE(142302), t225786, uint32_t(3)); }); }), col_92210}; invoke(t225783, NM(181), SITE(142303), t225784, uint32_t(2)); }); });
(void)({ const Value t225787 = D9_92206; ({ const Value t225788[] = {({ const Value t225789 = D9_92206; ({ const Value t225790[] = {b_92207, h4_92208, r_92209}; invoke(t225789, NM(15), SITE(142304), t225790, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t225787, NM(47), SITE(142305), t225788, uint32_t(4)); }); });
(void)({ const Value t225791 = D9_92206; ({ const Value t225792[] = {({ const Value t225793 = D9_92206; ({ const Value t225794[] = {b_92207, h4_92208, Value((num(r_92209) * 0.72))}; invoke(t225793, NM(15), SITE(142306), t225794, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225791, NM(47), SITE(142307), t225792, uint32_t(4)); }); });
return undefined;
}
// door 136133
Value w15763(const Call& c) { (void)c;     Value D9_92366 = c[0]; 
(void)({ const Value t226763 = D9_92366; ({ const Value t226764[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t226763, NM(183), SITE(142763), t226764, uint32_t(4)); }); });
Value I2_92367 = TX(13640);
(void)({ const Value t226765 = D9_92366; ({ const Value t226766[] = {I2_92367, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t226765, NM(181), SITE(142764), t226766, uint32_t(2)); }); });
(void)({ const Value t226767 = D9_92366; ({ const Value t226768[] = {I2_92367, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t226767, NM(236), SITE(142765), t226768, uint32_t(2)); }); });
(void)({ const Value t226769 = D9_92366; ({ const Value t226770[] = {I2_92367, Value(0.35), TX(1424), Value(0.6)}; invoke(t226769, NM(47), SITE(142766), t226770, uint32_t(4)); }); });
(void)({ const Value t226771 = D9_92366; ({ const Value t226772[] = {({ const Value t226773 = D9_92366; ({ const Value t226774[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t226773, NM(82), SITE(142767), t226774, uint32_t(5)); }); }), TX(1424)}; invoke(t226771, NM(181), SITE(142768), t226772, uint32_t(2)); }); });
(void)({ const Value t226775 = D9_92366; ({ const Value t226776[] = {({ const Value t226777 = D9_92366; ({ const Value t226778[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t226777, NM(82), SITE(142769), t226778, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t226775, NM(181), SITE(142770), t226776, uint32_t(4)); }); });
(void)({ const Value t226779 = D9_92366; ({ const Value t226780[] = {TX(13641), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t226779, NM(181), SITE(142771), t226780, uint32_t(4)); }); });
(void)({ const Value t226781 = D9_92366; ({ const Value t226782[] = {TX(13642), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t226781, NM(183), SITE(142772), t226782, uint32_t(5)); }); });
(void)({ const Value t226783 = D9_92366; ({ const Value t226784[] = {TX(13643), TX(1424), Value(0.9), Value(5.6)}; invoke(t226783, NM(181), SITE(142773), t226784, uint32_t(4)); }); });
(void)({ const Value t226785 = D9_92366; ({ const Value t226786[] = {({ const Value t226787 = D9_92366; ({ const Value t226788[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226787, NM(15), SITE(142774), t226788, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226785, NM(181), SITE(142775), t226786, uint32_t(2)); }); });
(void)({ const Value t226789 = D9_92366; ({ const Value t226790[] = {({ const Value t226791 = D9_92366; ({ const Value t226792[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226791, NM(15), SITE(142776), t226792, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226789, NM(47), SITE(142777), t226790, uint32_t(4)); }); });
{ double k_92368 = (-3.0);
for (; (k_92368 < 4.0); (k_92368 = (k_92368 + 1.0))) {
(void)({ const Value t226794 = D9_92366; ({ const Value t226795[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_92368 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_92368 * 1.3)))})}), Value(0.3), TX(2532), Value(0.35)}; invoke(t226794, NM(183), SITE(142778), t226795, uint32_t(4)); }); });
} }
return undefined;
}
// lights 136653
Value w15804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92490 = c[0]; Value L3_92491 = c[1]; Value a2_92492 = restArgs(c, 2); 
(void)({ const Value t227354 = a2_92492; set(self, NM(576), t227354, SITE(143076)); t227354; });
return undefined;
}
// seatOf 136676
Value w15809(const Call& c) { (void)c;     Value P14_92506 = c[0]; Value i_92507 = c[1]; 
Value h4_92508 = element(made(SHAPE(2177), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_92507);
if (!truthy(h4_92508)) {
return undefined;
}
const Value t227370 = listOf(h4_92508); Value w_92509 = element(t227370, 0.0); Value y_92510 = element(t227370, 1.0);
(void)({ const Value t227371 = P14_92506; ({ const Value t227372[] = {glue({TX(1643), Value((-num(w_92509))), TX(1), y_92510, TX(2526), Value(((-num(w_92509)) * 0.6)), TX(1), add(y_92510, Value(1.6)), TX(197), Value((num(w_92509) * 0.6)), TX(1), add(y_92510, Value(1.6)), TX(197), w_92509, TX(1), y_92510, TX(2502), add(w_92509, Value(3.0)), TX(13708), Value(((-num(w_92509)) - 3.0)), TX(13709)}), y_92510, Value((num(y_92510) - 14.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t227371, NM(236), SITE(143092), t227372, uint32_t(4)); }); });
return undefined;
}
// Y 137101
double f15851(Value d_92753, Value cy_92717, Value fy2_92743, double w_92749, Value k_92715) { 
return (num(cy_92717) - (num(add(fy2_92743, Value((std::sin(w_92749) * num(d_92753))))) * num(k_92715)));
}
// getUp 138631
Value w15966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93216 = c[0]; 
return listed({({ const Value t229287[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4221), Value(34.0)}), listed({Value(0.44), Value(G.AN_4221), Value(6.0)}), TX(13721), TX(13721), Value(180.0)}; call(G.key3_4247, undefined, t229287, uint32_t(10)); }), ({ const Value t229288[] = {Value((0.45 / num(w_93216))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4221), Value(0.0)}), listed({Value(0.3), Value(G.AN_4221), Value(0.0)}), TX(13717), TX(13721), Value(180.0)}; call(G.key3_4247, undefined, t229288, uint32_t(10)); }), ({ const Value t229289[] = {Value((1.0 / num(w_93216))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13717), TX(13717), Value(180.0)}; call(G.key3_4247, undefined, t229289, uint32_t(10)); }), ({ const Value t229290[] = {Value((1.6 / num(w_93216))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13717), TX(13718), Value(180.0)}; call(G.key3_4247, undefined, t229290, uint32_t(10)); }), ({ const Value t229291[] = {Value((2.1 / num(w_93216))), Value((-0.4)), Value(G.STAND2_4225), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4221), Value(0.0)}), listed({Value(0.0), Value(G.AN_4221), Value(0.0)}), TX(2111), TX(2111), Value(180.0)}; call(G.key3_4247, undefined, t229291, uint32_t(10)); })});
}
// warm 139764
Value w16032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93799 = c[0]; Value ox_93800 = c[1]; Value y_93801 = c[2]; Value k_93802 = c[3]; Value from3_93803 = c[4]; 
Value S37_93804 = get(self, NM(56), SITE(146343)); double up6_93805 = ({ Value t231263 = get(get(self, NM(3158), SITE(146344)), NM(428), SITE(146345)); (num(t231263) * (equal(S37_93804, TX(1226)) ? 0.8 : (equal(S37_93804, TX(1285)) ? 0.72 : (equal(S37_93804, TX(8795)) ? 0.62 : 0.72)))); });
(void)({ const Value t231264 = get(self, NM(2318), SITE(146346)); ({ const Value t231265[] = {x_93799, add(ox_93800, Value((num(get(get(self, NM(128), SITE(146347)), NM(1915), SITE(146348))) * num(k_93802)))), Value((num(y_93801) - (up6_93805 * num(k_93802)))), k_93802, Value((equal(S37_93804, TX(1226)) ? 0.22 : 0.46)), from3_93803}; invoke(t231264, NM(307), SITE(146349), t231265, uint32_t(6)); }); });
return undefined;
}
// arm 139778
Value w16035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93809 = c[0]; Value ox_93810 = c[1]; Value y_93811 = c[2]; Value k_93812 = c[3]; 
Value f3_93813 = get(self, NM(2857), SITE(146364)); Value q2_93814 = ({ const Value t231278 = self; invoke(t231278, NM(1104), SITE(146365), nullptr, uint32_t(0)); }); Value s2_93815 = get(q2_93814, NM(635), SITE(146366)); Value how_93816 = get(self, NM(2290), SITE(146367));
if (less(s2_93815, Value(0.02), 0)) {
return undefined;
}
Value W8_93817 = (equal(how_93816, TX(1332)) ? null : ({ const Value t231279[] = {get(self, NM(110), SITE(146368)), element(get(self, NM(538), SITE(146369)), 0.0)}; call(G.ownPane_4212, undefined, t231279, uint32_t(2)); })); Value sx_93818 = element(get(self, NM(538), SITE(146370)), 0.0); Value look7_93819 = ({ const Value t231280 = self; invoke(t231280, NM(641), SITE(146371), nullptr, uint32_t(0)); }); Value T4_93820 = ({ const Value t231281 = get(self, NM(284), SITE(146372)); truthy(t231281) ? t231281 : Value(function(w16036, "", 1, {}, 2)); }); Value line8_93821 = ({ const Value t231282 = get(self, NM(2547), SITE(146373)); truthy(t231282) ? t231282 : TX(1550); }); Value cloth4_93822 = ({ const Value t231283[] = {get(look7_93819, NM(161), SITE(146374))}; call(T4_93820, undefined, t231283, uint32_t(1)); }); Value skin3_93823 = ({ const Value t231284[] = {get(look7_93819, NM(133), SITE(146375))}; call(T4_93820, undefined, t231284, uint32_t(1)); }); Value was_93824 = G.Fk_4251;
(void)({ const Value t231285 = x_93809; invoke(t231285, NM(31), SITE(146376), nullptr, uint32_t(0)); });
(void)({ const Value t231287 = ({ const Value t231286 = TX(82); set(x_93809, NM(156), t231286, SITE(146377)); t231286; }); set(x_93809, NM(157), t231287, SITE(146378)); t231287; });
Value a2_93827 = undefined; Value b_93828 = undefined; Box* c2_93829 = box(undefined);
double w_93830 = (num(get(q2_93814, NM(80), SITE(146379))) * 0.12);
if (equal(how_93816, TX(1332))) {
{
Value h4_93841 = ({ const Value t231288 = self; invoke(t231288, NM(550), SITE(146380), nullptr, uint32_t(0)); });
(void)(a2_93827 = listed({Value((num(element(h4_93841, 0.0)) - 0.06)), Value((num(element(h4_93841, 1.0)) - 0.3))}));
(void)(b_93828 = listed({add(element(h4_93841, 0.0), Value(0.1)), ({ const Value t231289[] = {Value((num(element(h4_93841, 1.0)) - 0.34)), add(element(h4_93841, 1.0), Value(0.02)), s2_93815}; call(G.mix13_4204, undefined, t231289, uint32_t(3)); })}));
(void)(c2_93829->v = listed({add(add(element(h4_93841, 0.0), Value(0.12)), Value(w_93830)), ({ const Value t231290[] = {Value((num(element(h4_93841, 1.0)) - 0.3)), ({ Value t231291 = add(element(h4_93841, 1.0), Value(0.29)); add(t231291, get(q2_93814, NM(880), SITE(146381))); }), s2_93815}; call(G.mix13_4204, undefined, t231290, uint32_t(3)); })}));
}
} else {
{
Value v_93842 = ({ const Value t231292[] = {add(sx_93818, Value(0.22)), add(element(W8_93817, 0.0), Value(0.16)), Value((num(element(W8_93817, 2.0)) - 0.16))}; call(G.clamp18_4203, undefined, t231292, uint32_t(3)); }); Value low9_93843 = element(W8_93817, 1.0);
{
(void)({ const Value t231293 = x_93809; invoke(t231293, NM(31), SITE(146382), nullptr, uint32_t(0)); });
(void)({ const Value t231294 = x_93809; invoke(t231294, NM(159), SITE(146383), nullptr, uint32_t(0)); });
(void)({ const Value t231295 = x_93809; ({ const Value t231296[] = {f16037(Value((num(element(W8_93817, 0.0)) - 0.02)), ox_93810, k_93812), Value(f16038(add(element(W8_93817, 3.0), Value(0.02)), y_93811, k_93812)), Value(((({ Value t231297 = element(W8_93817, 2.0); (num(t231297) - num(element(W8_93817, 0.0))); }) + 0.04) * num(k_93812))), Value(({ double t231299 = (((num(element(W8_93817, 3.0)) - num(low9_93843)) + 0.04) * num(k_93812)); (t231299 * num(({ const Value t231298[] = {Value((num(s2_93815) * 1.6))}; call(G.clamp18_4203, undefined, t231298, uint32_t(1)); }))); }))}; invoke(t231295, NM(214), SITE(146384), t231296, uint32_t(4)); }); });
(void)({ const Value t231300 = x_93809; invoke(t231300, NM(290), SITE(146385), nullptr, uint32_t(0)); });
(void)({ const Value t231301 = x_93809; ({ const Value t231302[] = {ox_93810, y_93811}; invoke(t231301, NM(180), SITE(146386), t231302, uint32_t(2)); }); });
(void)({ const Value t231303 = x_93809; ({ const Value t231304[] = {Value((num(k_93812) / 100.0)), Value(((-num(k_93812)) / 100.0))}; invoke(t231303, NM(155), SITE(146387), t231304, uint32_t(2)); }); });
(void)({ const Value t231305 = TX(252); set(x_93809, NM(25), t231305, SITE(146388)); t231305; });
(void)({ const Value t231306 = x_93809; ({ const Value t231307[] = {element(W8_93817, 4.0)}; invoke(t231306, NM(161), SITE(146389), t231307, uint32_t(1)); }); });
(void)({ const Value t231308 = x_93809; invoke(t231308, NM(38), SITE(146390), nullptr, uint32_t(0)); });
}
(void)(a2_93827 = listed({Value((num(v_93842) - 0.2)), add(low9_93843, Value(0.07))}));
(void)(b_93828 = listed({add(v_93842, Value(0.02)), ({ const Value t231309[] = {Value((num(low9_93843) - 0.04)), add(low9_93843, Value(0.1)), s2_93815}; call(G.mix13_4204, undefined, t231309, uint32_t(3)); })}));
(void)(c2_93829->v = listed({add(add(v_93842, Value(0.07)), Value((w_93830 * 0.8))), ({ const Value t231310[] = {Value((num(low9_93843) - 0.02)), ({ Value t231311 = element(b_93828, 1.0); add(t231311, add(Value(0.27), get(q2_93814, NM(880), SITE(146391)))); }), s2_93815}; call(G.mix13_4204, undefined, t231310, uint32_t(3)); })}));
if (less(s2_93815, Value(1.0), 0)) {
{
(void)({ const Value t231312 = x_93809; invoke(t231312, NM(159), SITE(146392), nullptr, uint32_t(0)); });
(void)({ const Value t231313 = x_93809; ({ const Value t231314[] = {f16037(Value((num(element(W8_93817, 0.0)) - 1.0)), ox_93810, k_93812), Value(f16038(add(low9_93843, Value(3.0)), y_93811, k_93812)), Value((5.0 * num(k_93812))), Value((3.0 * num(k_93812)))}; invoke(t231313, NM(214), SITE(146393), t231314, uint32_t(4)); }); });
(void)({ const Value t231315 = x_93809; invoke(t231315, NM(290), SITE(146394), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.Fk_4251 = k_93812);
(void)({ Value t231316 = f16037(element(a2_93827, 0.0), ox_93810, k_93812); double t231317 = f16038(element(a2_93827, 1.0), y_93811, k_93812); Value t231318 = f16037(element(b_93828, 0.0), ox_93810, k_93812); double t231319 = f16038(element(b_93828, 1.0), y_93811, k_93812); Value t231320 = f16037(element(c2_93829->v, 0.0), ox_93810, k_93812); f4707(x_93809, 0.082, t231316, Value(t231317), t231318, Value(t231319), t231320, Value(f16038(element(c2_93829->v, 1.0), y_93811, k_93812)), line8_93821, cloth4_93822); });
double dx_93831 = ({ Value t231321 = element(c2_93829->v, 0.0); (num(t231321) - num(element(b_93828, 0.0))); }); double dy_93832 = ({ Value t231322 = element(c2_93829->v, 1.0); (num(t231322) - num(element(b_93828, 1.0))); }); double l_93833 = ({ const double t231323 = Jhypot(dx_93831, dy_93832); truthy(t231323) ? t231323 : 1.0; }); double ux_93834 = (dx_93831 / l_93833); double uy_93835 = (dy_93832 / l_93833); Value at14_93836 = Value(function(w16039, "at14", 2, {Value(reinterpret_cast<uint64_t>(c2_93829), 0), Value(ux_93834), Value(uy_93835), ox_93810, k_93812, y_93811}, 2));
(void)f16040((less(k_93812, Value(14.0), 0) ? 0.8 : 1.6), line8_93821, k_93812, x_93809, at14_93836, f3_93813);
(void)f16040(0.0, skin3_93823, k_93812, x_93809, at14_93836, f3_93813);
(void)(G.Fk_4251 = was_93824);
(void)({ const Value t231324 = x_93809; invoke(t231324, NM(38), SITE(146395), nullptr, uint32_t(0)); });
return undefined;
}
// Y 139985
double f16051(Value q2_93898, Value y_93891, Value k_93890) { 
return (num(y_93891) - (num(q2_93898) * num(k_93890)));
}
// ahead 141200
Value w16158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_94586 = c[0]; Value FIN_94587 = c[1]; Value end_94588 = c[2]; 
(void)({ const bool t233282 = !!truthy(ve_94586); set(self, NM(2158), Value(t233282), SITE(148210)); t233282; });
if ((!truthy(get(self, NM(1700), SITE(148211))) || !truthy(ve_94586))) {
{
if (truthy(({ const Value t233286 = get(self, NM(1474), SITE(148212)); !truthy(t233286) ? t233286 : Value(!truthy(({ const Value t233285 = ve_94586; !truthy(t233285) ? t233285 : ({ const Value t233283 = get(self, NM(1474), SITE(148213)); ({ const Value t233284[] = {Value((1.0 / 60.0))}; invoke(t233283, NM(458), SITE(148214), t233284, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t233287 = self; invoke(t233287, NM(2374), SITE(148215), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1474), SITE(148216)))) {
{
if (!truthy(get(self, NM(2696), SITE(148217)))) {
(void)({ const Value t233298 = ({ const Value t233296 = ({ const Value t233288 = global(NM(2949), SITE(148218)); ({ const Value t233289[] = {listed({({ const Value t233290 = global(NM(2949), SITE(148219)); ({ const Value t233291[] = {G.ride_exports_4014}; invoke(t233290, NM(2950), SITE(148220), t233291, uint32_t(1)); }); }), ({ const Value t233292 = global(NM(2949), SITE(148221)); ({ const Value t233293[] = {G.meet_exports_3440}; invoke(t233292, NM(2950), SITE(148222), t233293, uint32_t(1)); }); }), ({ const Value t233294 = global(NM(2949), SITE(148223)); ({ const Value t233295[] = {G.crash_exports_4186}; invoke(t233294, NM(2950), SITE(148224), t233295, uint32_t(1)); }); })})}; invoke(t233288, NM(270), SITE(148225), t233289, uint32_t(1)); }); }); ({ const Value t233297[] = {Value(function(w16159, "", 1, {self}, 2)), Value(function(w16160, "", 1, {self}, 2))}; invoke(t233296, NM(1219), SITE(148226), t233297, uint32_t(2)); }); }); set(self, NM(2696), t233298, SITE(148227)); t233298; });
}
return null;
}
}
Value R3_94589 = get(self, NM(90), SITE(148228)); double s2_94590 = (Jround((num(get(ve_94586, NM(77), SITE(148229))) / 100.0)) * 100.0);
if (((((({ Value t233299 = get(R3_94589, NM(88), SITE(148230)); !equal(t233299, get(ve_94586, NM(1125), SITE(148231))); }) || !equal(get(R3_94589, NM(77), SITE(148232)), Value(s2_94590))) || !equal(get(R3_94589, NM(1631), SITE(148233)), FIN_94587)) || !equal(get(R3_94589, NM(75), SITE(148234)), end_94588)) || ({ Value t233300 = get(R3_94589, NM(909), SITE(148235)); !equal(t233300, get(ve_94586, NM(909), SITE(148236))); }))) {
{
(void)({ const Value t233301 = global(NM(50), SITE(148237)); ({ const Value t233302[] = {R3_94589, made(SHAPE(2233), {get(ve_94586, NM(1125), SITE(148238)), Value(s2_94590), FIN_94587, end_94588, get(ve_94586, NM(909), SITE(148239))})}; invoke(t233301, NM(427), SITE(148240), t233302, uint32_t(2)); }); });
Value w_94595 = ({ const Value t233306 = ({ const Value t233303 = self; ({ const Value t233304[] = {get(ve_94586, NM(1125), SITE(148241)), made(SHAPE(2234), {Value(s2_94590), FIN_94587, end_94588, ({ const Value t233305 = get(ve_94586, NM(909), SITE(148242)); truthy(t233305) ? t233305 : TX(2); })})}; invoke(t233303, NM(92), SITE(148243), t233304, uint32_t(2)); }); }); set(R3_94589, NM(119), t233306, SITE(148244)); t233306; });
(void)({ const Value t233307 = Value(function(w16161, "", 1, {ve_94586}, 2)); set(w_94595, NM(490), t233307, SITE(148245)); t233307; });
}
}
return get(self, NM(1474), SITE(148246));
}
// inPlay 141849
Value w16194(const Call& c) { (void)c;     Value cars6_94858 = c[0]; 
return ({ const Value t234282 = ({ Arr* t234281 = array(1); spread(t234281, cars6_94858); Value{t234281}; }); ({ const Value t234283[] = {Value(function(w16195, "", 1, {}, 2))}; invoke(t234282, NM(52), SITE(149197), t234283, uint32_t(1)); }); });
}
// function 142720
Value w16318(const Call& c) { (void)c;   const Value stay_95132 = c.fn->held_()[0];  const Value t235267 = listOf(c[0]); Value k2_95135 = element(t235267, 0.0); 
return ({ const Value t235268 = stay_95132; ({ const Value t235269[] = {k2_95135}; invoke(t235268, NM(57), SITE(150174), t235269, uint32_t(1)); }); });
}
// function 143685
Value w16441(const Call& c) { (void)c;     Value e_95471 = c[0]; 
return Value((({ double t236790 = ({ double t236787 = ({ Value t236784 = ({ const Value t236780 = e_95471; ({ const Value t236781[] = {TX(1799), TX(205), TX(14000)}; invoke(t236780, NM(53), SITE(151536), t236781, uint32_t(3)); }); }); (num(t236784) * (truthy(({ const Value t236782 = e_95471; ({ const Value t236783[] = {TX(155)}; invoke(t236782, NM(53), SITE(151537), t236783, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236787 * num(({ const Value t236785 = e_95471; ({ const Value t236786[] = {Value(6.0), Value(14.0)}; invoke(t236785, NM(377), SITE(151538), t236786, uint32_t(2)); }); }))); }); (t236790 * num(({ const Value t236788 = e_95471; ({ const Value t236789[] = {Value(55.0), Value(230.0)}; invoke(t236788, NM(395), SITE(151539), t236789, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143751
Value w16502(const Call& c) { Globals& G = *now_; (void)c;     Value e_95532 = c[0]; 
return Value(({ double t237206 = ({ double t237203 = ({ Value t237201 = ({ const Value t237199[] = {e_95532, TX(14022), TX(1903), TX(7988), TX(14023), TX(14029)}; call(G.at12_4388, undefined, t237199, uint32_t(6)); }); (num(t237201) * (truthy(({ const Value t237200 = get(e_95532, NM(1328), SITE(151738)); truthy(t237200) ? t237200 : Value(less(get(e_95532, NM(103), SITE(151739)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t237203 * num(({ Value t237202 = get(e_95532, NM(326), SITE(151740)); add(t237202, Value((0.9 * num(get(e_95532, NM(3662), SITE(151741)))))); }))); }); (t237206 * num((equal(get(e_95532, NM(376), SITE(151743)), TX(14023)) ? Value(1.0) : ({ const Value t237204 = e_95532; ({ const Value t237205[] = {Value(270.0), Value(95.0)}; invoke(t237204, NM(395), SITE(151742), t237205, uint32_t(2)); }); })))); }));
}
// function 143763
Value w16513(const Call& c) { (void)c;     Value e_95543 = c[0]; 
return Value((({ Value t237271 = ({ const Value t237268 = e_95543; ({ const Value t237269[] = {TX(8153), TX(182), TX(3334), TX(1854)}; invoke(t237268, NM(53), SITE(151774), t237269, uint32_t(4)); }); }); (num(t237271) * num(({ Value t237270 = get(e_95543, NM(326), SITE(151775)); add(t237270, Value((0.3 * num(get(e_95543, NM(3662), SITE(151776)))))); }))); }) * 0.8));
}
// function 143858
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value e_95632 = c[0]; 
return Value(({ double t237952 = ({ double t237949 = ({ double t237947 = ({ double t237946 = ({ Value t237943 = ({ const Value t237940 = e_95632; ({ const Value t237941[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t237940, NM(395), SITE(152080), t237941, uint32_t(3)); }); }); (num(t237943) * num(({ const Value t237942[] = {get(e_95632, NM(104), SITE(152081)), Value(24.0), Value(28.0)}; call(G.up3_4386, undefined, t237942, uint32_t(3)); }))); }); (t237946 * num(({ const Value t237944 = e_95632; ({ const Value t237945[] = {Value(8.0), Value(20.0)}; invoke(t237944, NM(377), SITE(152082), t237945, uint32_t(2)); }); }))); }); (t237947 * double(less(get(e_95632, NM(102), SITE(152083)), Value(11.5), 0))); }); (t237949 * num(({ const Value t237948[] = {e_95632, TX(155), TX(1985), TX(14042), TX(14043), TX(1906)}; call(G.at12_4388, undefined, t237948, uint32_t(6)); }))); }); (t237952 * num(({ const Value t237950 = e_95632; ({ const Value t237951[] = {Value(45.0)}; invoke(t237950, NM(70), SITE(152084), t237951, uint32_t(1)); }); }))); }));
}
// function 144002
Value w16687(const Call& c) { (void)c;     Value e_95725 = c[0]; 
return Value(({ double t238397 = ({ double t238394 = ({ double t238391 = (truthy(({ const Value t238389 = get(e_95725, NM(1328), SITE(152307)); truthy(t238389) ? t238389 : Value(less(get(e_95725, NM(103), SITE(152308)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t238391 * num(({ Value t238390 = get(e_95725, NM(326), SITE(152309)); add(t238390, Value((0.8 * num(get(e_95725, NM(3662), SITE(152310)))))); }))); }); (t238394 * num(({ const Value t238392 = e_95725; ({ const Value t238393[] = {Value(180.0), Value(265.0)}; invoke(t238392, NM(395), SITE(152311), t238393, uint32_t(2)); }); }))); }); (t238397 * num(({ const Value t238395 = e_95725; ({ const Value t238396[] = {TX(14007), TX(191), TX(1829)}; invoke(t238395, NM(53), SITE(152312), t238396, uint32_t(3)); }); }))); }));
}
// function 144052
Value w16732(const Call& c) { (void)c;     Value e_95770 = c[0]; 
return Value(({ double t238675 = ({ double t238674 = ({ Value t238671 = ({ const Value t238667 = e_95770; ({ const Value t238668[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t238667, NM(395), SITE(152466), t238668, uint32_t(3)); }); }); (num(t238671) * ({ double t238670 = ({ double t238669 = (num(get(e_95770, NM(3662), SITE(152467))) * 1.8); (t238669 + (num(get(e_95770, NM(3661), SITE(152468))) * 1.4)); }); (t238670 + (0.25 * num(get(e_95770, NM(103), SITE(152469))))); })); }); (t238674 * num(({ const Value t238672 = e_95770; ({ const Value t238673[] = {TX(1854), TX(57)}; invoke(t238672, NM(53), SITE(152470), t238673, uint32_t(2)); }); }))); }); (t238675 * double(less(get(e_95770, NM(104), SITE(152471)), Value(17.0), 1))); }));
}
// constructor 144094
Value w16783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95822 = c[0]; Value t239032 = c[1]; if (t239032.undef()) t239032 = Value(object()); const Value t239033 = t239032; needObject(t239033); Value t239034 = get(t239033, NM(1270), SITE(152672)); if (t239034.undef()) t239034 = get(global(NM(14), SITE(152673)), NM(1270), SITE(152674)); Value random_95823 = t239034; Value t239035 = get(t239033, NM(1912), SITE(152675)); if (t239035.undef()) t239035 = null; Value log_95824 = t239035; 
(void)({ const Value t239036 = host4_95822; set(self, NM(112), t239036, SITE(152676)); t239036; });
(void)({ const Value t239037 = random_95823; set(self, NM(1269), t239037, SITE(152677)); t239037; });
(void)({ const Value t239038 = log_95824; set(self, NM(1912), t239038, SITE(152678)); t239038; });
(void)({ const Value t239039 = self; invoke(t239039, NM(178), SITE(152679), nullptr, uint32_t(0)); });
return self;
}
// function 144335
Value w16811(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95920 = c.fn->held_()[0];  Value i_95933 = c[0]; 
return Value(({ double t239529 = ({ double t239528 = ({ Value t239527 = get(i_95933, NM(77), SITE(153109)); (num(t239527) - num(get(self, NM(1754), SITE(153110)))); }); Jhypot(t239528, num(get(i_95933, NM(108), SITE(153111)))); }); (t239529 < (num(b_95920) * 1.6)); }));
}
// function 144463
Value w16832(const Call& c) { (void)c;   const Value v_95997 = c.fn->held_()[0];  Value r_96001 = c[0]; 
return Value(equal(get(r_96001, NM(167), SITE(153358)), v_95997));
}
// tune 145146
Value w16902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96296 = c[0]; 
bool close3_96297 = less(get(self, NM(197), SITE(154374)), Value(0.02), 1); Value soon2_96298 = ({ const bool t240862 = close3_96297; t240862 ? Value(t240862) : ({ const Value t240860 = listed({TX(206), TX(205), TX(2748), TX(26), TX(204), TX(656), TX(657), TX(658)}); ({ const Value t240861[] = {state4_96296}; invoke(t240860, NM(277), SITE(154375), t240861, uint32_t(1)); }); }); }); Value m3_96299 = get(self, NM(939), SITE(154376));
if (less(get(self, NM(2331), SITE(154377)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t240866 = ({ const bool t240863 = !truthy(m3_96299); !t240863 ? Value(t240863) : soon2_96298; }); !truthy(t240866) ? t240866 : Value(({ Value t240865 = get(self, NM(122), SITE(154378)); less(t240865, ({ const Value t240864 = get(self, NM(3720), SITE(154379)); !t240864.none() ? t240864 : Value((-1.0)); }), 1); })); }))) {
{
Value k_96300 = ({ const Value t240867 = self; invoke(t240867, NM(919), SITE(154380), nullptr, uint32_t(0)); });
if (!truthy(k_96300)) {
return undefined;
}
Value l_96301 = ({ const Value t240868 = get(element(get(self, NM(3705), SITE(154381)), k_96300), NM(431), SITE(154382)); truthy(t240868) ? t240868 : listed({Value(0.0)}); });
(void)({ const Value t240871 = made(SHAPE(2332), {k_96300, (truthy(get(self, NM(1328), SITE(154385))) ? Value(0.0) : element(l_96301, double(i32(({ Value t240870 = ({ const Value t240869 = self; invoke(t240869, NM(1269), SITE(154383), nullptr, uint32_t(0)); }); (num(t240870) * num(lengthOf(l_96301, SITE(154384)))); })) | i32(0.0)))), Value(true)}); set(self, NM(939), t240871, SITE(154386)); t240871; });
(void)({ const bool t240872 = false; set(self, NM(1328), Value(t240872), SITE(154387)); t240872; });
if (truthy(({ const Value t240873 = self; invoke(t240873, NM(3627), SITE(154388), nullptr, uint32_t(0)); }))) {
(void)({ const Value t240874 = self; ({ const Value t240875[] = {add(TX(14114), k_96300)}; invoke(t240874, NM(1208), SITE(154389), t240875, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t240876 = m3_96299; !truthy(t240876) ? t240876 : Value(close3_96297); }))) {
{
(void)({ const Value t240877 = null; set(self, NM(928), t240877, SITE(154390)); t240877; });
if (truthy(get(m3_96299, NM(856), SITE(154391)))) {
{
if (truthy(({ const Value t240879 = get(self, NM(182), SITE(154392)); !truthy(t240879) ? t240879 : Value(!truthy(({ const Value t240878 = self; invoke(t240878, NM(790), SITE(154393), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t240880 = false; set(m3_96299, NM(856), Value(t240880), SITE(154394)); t240880; });
(void)({ const Value t240881 = get(self, NM(122), SITE(154395)); set(m3_96299, NM(100), t240881, SITE(154396)); t240881; });
(void)({ const double t240885 = ({ Value t240884 = ({ Value t240883 = get(self, NM(122), SITE(154397)); add(t240883, get(({ Value t240882 = get(self, NM(3705), SITE(154398)); element(t240882, get(m3_96299, NM(135), SITE(154399))); }), NM(77), SITE(154400))); }); (num(t240884) - num(get(m3_96299, NM(53), SITE(154401)))); }); set(m3_96299, NM(504), Value(t240885), SITE(154402)); t240885; });
(void)({ Value t240887; t240887 = ({ const Value t240888 = self; const Value t240889 = get(t240888, NM(1912), SITE(154403)); if (t240889.none()) goto L240886; ({ const Value t240890[] = {made(SHAPE(2333), {get(self, NM(122), SITE(154404)), get(m3_96299, NM(135), SITE(154405)), get(m3_96299, NM(53), SITE(154406))})}; call(t240889, t240888, t240890, uint32_t(1)); }); }); L240886: t240887; });
(void)({ const Value t240891 = self; ({ const Value t240892[] = {m3_96299}; invoke(t240891, NM(915), SITE(154407), t240892, uint32_t(1)); }); });
}
} else {
if (({ Value t240893 = get(self, NM(122), SITE(154408)); less(t240893, add(get(m3_96299, NM(504), SITE(154409)), Value(1.4)), 1); })) {
{
(void)({ const Value t240894 = null; set(self, NM(939), t240894, SITE(154410)); t240894; });
(void)({ const bool t240895 = true; set(self, NM(1328), Value(t240895), SITE(154411)); t240895; });
}
}
}
}
} else {
if (truthy(({ const Value t240897 = ({ const Value t240896 = m3_96299; !truthy(t240896) ? t240896 : Value(!close3_96297); }); !truthy(t240897) ? t240897 : Value(!truthy(get(m3_96299, NM(856), SITE(154412)))); }))) {
{
(void)({ const Value t240899 = self; Value t240898 = get(t240899, NM(928), SITE(154413)); if (t240898.none()) { t240898 = get(self, NM(122), SITE(154415)); set(t240899, NM(928), t240898, SITE(154414)); } t240898; });
if ((({ Value t240900 = get(self, NM(122), SITE(154416)); (num(t240900) - num(get(self, NM(928), SITE(154417)))); }) > 2.5)) {
{
(void)({ const Value t240901 = self; ({ const Value t240902[] = {Value(0.5)}; invoke(t240901, NM(3710), SITE(154418), t240902, uint32_t(1)); }); });
(void)({ const Value t240903 = null; set(self, NM(928), t240903, SITE(154419)); t240903; });
}
}
}
}
}
}
return undefined;
}
// keep 146123
Value w17003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_96719 = Value(object()); Value h4_96720 = Value(object()); Value now4_96721 = ({ const Value t242246 = global(NM(511), SITE(155737)); invoke(t242246, NM(939), SITE(155738), nullptr, uint32_t(0)); });
for (Walk t242247(({ const Value t242249 = global(NM(50), SITE(155739)); ({ const Value t242250[] = {get(self, NM(2757), SITE(155740))}; invoke(t242249, NM(51), SITE(155741), t242250, uint32_t(1)); }); })); t242247.next();) { const Value t242248 = listOf(t242247.now()); Value k_96722 = element(t242248, 0.0); Value l_96723 = element(t242248, 1.0);
if (truthy(({ const bool t242253 = !truthy(({ const Value t242251 = regex(TX(14123), ""); ({ const Value t242252[] = {k_96722}; invoke(t242251, NM(210), SITE(155742), t242252, uint32_t(1)); }); })); !t242253 ? Value(t242253) : lengthOf(l_96723, SITE(155743)); }))) {
(void)({ const Value t242258 = ({ const Value t242256 = ({ const Value t242254 = l_96723; ({ const Value t242255[] = {Value(function(w17004, "", 1, {}, 2))}; invoke(t242254, NM(16), SITE(155744), t242255, uint32_t(1)); }); }); ({ const Value t242257[] = {TX(197)}; invoke(t242256, NM(17), SITE(155745), t242257, uint32_t(1)); }); }); put(p_96719, k_96722, t242258); t242258; });
}
}
for (Walk t242259(({ const Value t242261 = global(NM(50), SITE(155746)); ({ const Value t242262[] = {get(self, NM(1895), SITE(155747))}; invoke(t242261, NM(51), SITE(155748), t242262, uint32_t(1)); }); })); t242259.next();) { const Value t242260 = listOf(t242259.now()); Value id_96725 = element(t242260, 0.0); Value t_96726 = element(t242260, 1.0);
if (({ double t242263 = (num(now4_96721) - num(t_96726)); (t242263 < G.AGAIN2_4459); })) {
(void)({ const Value t242264 = t_96726; put(h4_96720, id_96725, t242264); t242264; });
}
}
(void)({ const Value t242265 = G.store4_4336; ({ const Value t242266[] = {TX(14121), made(SHAPE(1471), {p_96719, h4_96720})}; invoke(t242265, NM(179), SITE(155749), t242266, uint32_t(2)); }); });
return undefined;
}
// second 146154
Value w17012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242305 = ({ const Value t242303 = global(NM(50), SITE(155798)); ({ const Value t242304[] = {get(self, NM(939), SITE(155799))}; invoke(t242303, NM(442), SITE(155800), t242304, uint32_t(1)); }); }); ({ const Value t242306[] = {Value(function(w17013, "", 1, {}, 2))}; invoke(t242305, NM(355), SITE(155801), t242306, uint32_t(1)); }); });
}
// function 146385
Value w17075(const Call& c) { (void)c;   const Value car3_96900 = c.fn->held_()[0]; const Value N8_96901 = c.fn->held_()[1];  Value q2_96913 = c[0]; 
return ({ const Value t242846 = car3_96900; ({ const Value t242847[] = {Value(function(w17076, "", 1, {N8_96901, q2_96913}, 2))}; invoke(t242846, NM(304), SITE(156178), t242847, uint32_t(1)); }); });
}
// function 147078
Value w17149(const Call& c) { (void)c;   const Value X_97137 = c.fn->held_()[0];  Value a2_97219 = c[0]; 
return ({ const Value t243789[] = {get(a2_97219, NM(7), SITE(156999))}; call(X_97137, undefined, t243789, uint32_t(1)); });
}
// fades 148826
Value w17328(const Call& c) { Globals& G = *now_; (void)c;     Value len2_98263 = c[0]; Value wide4_98264 = c[1]; Value high4_98265 = c[2]; Value t246421 = c[3]; if (t246421.undef()) t246421 = Value(G.WALL5_4497); Value wall4_98266 = t246421; 
return Value((13.8 / ({ double t246425 = ({ double t246424 = ((({ double t246422 = G.C4_4496; (t246422 * (-std::log((1.0 - num(wall4_98266))))); }) * 2.0) / M_PI); (t246424 * ({ double t246423 = (1.0 / num(wide4_98264)); (t246423 + (1.0 / num(high4_98265))); })); }); (t246425 + (G.SPREAD_4498 * Jpow((M_PI / Jmax(20.0, num(len2_98263))), 2.0))); })));
}
// car 149915
Value w17425(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_98633 = c.fn->held_()[0]; const Value w_98631 = c.fn->held_()[1]; const double H6_98641 = num(c.fn->held_()[2]);  Value c2_98689 = c[0]; Value px3_98690 = c[1]; Value py2_98691 = c[2]; Value k_98692 = c[3]; Value pitch_98693 = c[4]; Value now4_98694 = c[5]; 
double half5_98695 = (({ Value t248240 = get(element(G.ART_1313, i_98633), NM(532), SITE(161527)); (num(t248240) - num(get(element(G.ART_1313, i_98633), NM(534), SITE(161528)))); }) / 2.0); Value sc_98696 = get(self, NM(1988), SITE(161529));
(void)({ const Value t248241 = c2_98689; invoke(t248241, NM(31), SITE(161530), nullptr, uint32_t(0)); });
(void)({ const Value t248242 = c2_98689; ({ const Value t248243[] = {px3_98690, py2_98691}; invoke(t248242, NM(180), SITE(161531), t248243, uint32_t(2)); }); });
(void)({ const Value t248244 = c2_98689; ({ const Value t248245[] = {Value((-num(pitch_98693)))}; invoke(t248244, NM(556), SITE(161532), t248245, uint32_t(1)); }); });
(void)({ const Value t248246 = c2_98689; ({ const Value t248247[] = {Value((-num(px3_98690))), Value((-num(py2_98691)))}; invoke(t248246, NM(180), SITE(161533), t248247, uint32_t(2)); }); });
Value o2_98697 = made(SHAPE(2232), {Value(function(w17426, "X", 1, {px3_98690, Value(half5_98695), k_98692, self}, 2)), py2_98691, k_98692, w_98631, Value(H6_98641)});
Value mo_98698 = get(self, NM(1339), SITE(161534)); Value A3_98699 = element(G.ART_1313, i_98633);
if (truthy(get(mo_98698, NM(101), SITE(161535)))) {
(void)({ const Value t248248 = mo_98698; ({ const Value t248249[] = {c2_98689, px3_98690, py2_98691, k_98692, lengthOf(A3_98699, SITE(161536)), ({ const Value t248250 = self; invoke(t248250, NM(259), SITE(161537), nullptr, uint32_t(0)); })}; invoke(t248248, NM(534), SITE(161538), t248249, uint32_t(6)); }); });
}
(void)({ Value t248252 = get(sc_98696, NM(2409), SITE(161540)); ({ const bool t248251 = !truthy(get(self, NM(3827), SITE(161539))); set(t248252, NM(1102), Value(t248251), SITE(161541)); t248251; }); });
(void)({ const Value t248253 = sc_98696; ({ const Value t248254[] = {c2_98689, o2_98697}; invoke(t248253, NM(542), SITE(161542), t248254, uint32_t(2)); }); });
(void)({ const Value t248255 = sc_98696; ({ const Value t248256[] = {c2_98689, o2_98697, made(SHAPE(2436), {({ const Value t248257 = self; invoke(t248257, NM(259), SITE(161543), nullptr, uint32_t(0)); }), Value(less(({ Value t248259; t248259 = ({ const Value t248260 = get(self, NM(258), SITE(161544)); if (t248260.none()) goto L248258; get(t248260, NM(535), SITE(161545)); }); L248258: t248259; }), Value(0.05), 1)), ({ const Value t248261 = get(now4_98694, NM(239), SITE(161546)); truthy(t248261) ? t248261 : get(G.C_30, NM(37), SITE(161547)); }), get(now4_98694, NM(284), SITE(161548)), get(now4_98694, NM(204), SITE(161549)), get(mo_98698, NM(1127), SITE(161550)), get(mo_98698, NM(458), SITE(161551))})}; invoke(t248255, NM(930), SITE(161552), t248256, uint32_t(3)); }); });
if (truthy(({ const Value t248262 = get(mo_98698, NM(101), SITE(161553)); !truthy(t248262) ? t248262 : get(self, NM(453), SITE(161554)); }))) {
(void)({ const Value t248263 = mo_98698; ({ const Value t248264[] = {c2_98689, px3_98690, py2_98691, k_98692, lengthOf(A3_98699, SITE(161555)), get(A3_98699, NM(40), SITE(161556)), get(self, NM(1754), SITE(161557))}; invoke(t248263, NM(3830), SITE(161558), t248264, uint32_t(7)); }); });
}
(void)({ const Value t248265 = sc_98696; ({ const Value t248266[] = {c2_98689, o2_98697}; invoke(t248265, NM(359), SITE(161559), t248266, uint32_t(2)); }); });
(void)({ const Value t248267 = c2_98689; invoke(t248267, NM(38), SITE(161560), nullptr, uint32_t(0)); });
return undefined;
}
// clamp28 150695
Value w17516(const Call& c) { (void)c;     Value x_98971 = c[0]; Value t248993 = c[1]; if (t248993.undef()) t248993 = Value(0.0); Value a2_98972 = t248993; Value t248994 = c[2]; if (t248994.undef()) t248994 = Value(1.0); Value b_98973 = t248994; 
return (less(x_98971, a2_98972, 0) ? a2_98972 : (less(x_98971, b_98973, 1) ? b_98973 : x_98971));
}
// eveningsOf 150953
Value w17536(const Call& c) { Globals& G = *now_; (void)c;     Value k_99029 = c[0]; 
return ({ const Value t249162 = get(element(G.KITS_90, k_99029), NM(626), SITE(162263)); ({ const Value t249163[] = {Value(function(w17537, "", 2, {}, 2)), Value(0.0)}; invoke(t249162, NM(498), SITE(162264), t249163, uint32_t(2)); }); });
}
// log 151613
Value w17593(const Call& c) { (void)c;     Value x_99082 = c[0]; Value k_99083 = c[1]; 
return (equal(k_99083, TX(120)) ? TX(14543) : TX(14544));
}
// ask 151710
Value w17620(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2482), TX(14651), TX(14652)}), listed({TX(8483), TX(14653), TX(14654)}), listed({TX(38), TX(14655), TX(14656)})})});
}
// none 152221
Value w17769(const Call& c) { (void)c;      
return TX(15281);
}
// tease 152247
Value w17780(const Call& c) { (void)c;      
return TX(15304);
}
// row5 152592
Value w17839(const Call& c) { (void)c;     Value good_99337 = c[0]; Value tired2_99338 = c[1]; Value eng_99339 = c[2]; Value box10_99340 = c[3]; Value clu_99341 = c[4]; Value tur_99342 = c[5]; Value tyre2_99343 = c[6]; Value tier2_99344 = c[7]; Value year_99345 = c[8]; Value kind3_99346 = c[9]; Value own8_99347 = c[10]; Value wear4_99348 = c[11]; Value fd_99349 = c[12]; Value gain2_99350 = c[13]; 
return made(SHAPE(2453), {good_99337, tired2_99338, eng_99339, box10_99340, clu_99341, tur_99342, tyre2_99343, tier2_99344, year_99345, kind3_99346, own8_99347, wear4_99348, fd_99349, gain2_99350});
}
// ours2 152674
Value w17843(const Call& c) { Globals& G = *now_; (void)c;     Value i_99353 = c[0]; Value lent2_99354 = c[1]; 
return ({ const Value t249410 = ({ const bool t249408 = !truthy(lent2_99354); !t249408 ? Value(t249408) : ({ const Value t249407[] = {i_99353}; call(G.given_4617, undefined, t249407, uint32_t(1)); }); }); truthy(t249410) ? t249410 : ({ const Value t249409[] = {i_99353}; call(G.carName_4616, undefined, t249409, uint32_t(1)); }); });
}
// function 152965
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value k_99506 = c[0]; 
return glue({({ const Value t249684 = get(element(G.GEAR_4715, k_99506), NM(64), SITE(162851)); invoke(t249684, NM(1979), SITE(162852), nullptr, uint32_t(0)); }), TX(197), ({ const Value t249685[] = {get(element(G.GEAR_4715, k_99506), NM(477), SITE(162853))}; call(G.money_4599, undefined, t249685, uint32_t(1)); })});
}
// price 154433
Value w18183(const Call& c) { (void)c;      
return Value(400.0);
}
// weekSum 154447
Value w18193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99998 = c[0]; 
Value n3_99999 = get(f5060(s2_99998), NM(2023), SITE(164050));
return ({ const Value t251266 = listed({listed({TX(3603), Value((num(n3_99999) * num(({ const Value t251263[] = {s2_99998}; call(G.shiftPay_4712, undefined, t251263, uint32_t(1)); }))))}), listed({TX(3023), Value((truthy(get(s2_99998, NM(1959), SITE(164054))) ? (-Jround(({ Value t251265 = get(get(s2_99998, NM(1959), SITE(164051)), NM(12), SITE(164052)); Jmin(num(t251265), num(({ const Value t251264[] = {get(s2_99998, NM(1959), SITE(164053))}; call(G.weekly_4801, undefined, t251264, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3568), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_99998, NM(1391), SITE(164055)), SITE(164056))) - 1.0))))})}); ({ const Value t251267[] = {Value(function(w18194, "", 1, {}, 2))}; invoke(t251266, NM(52), SITE(164057), t251267, uint32_t(1)); }); });
}
// renamed 155444
Value w18238(const Call& c) { Globals& G = *now_; (void)c;     Value v_100092 = c[0]; 
return (equal(Value(kindOf(v_100092)), TX(100)) ? ({ const Value t251446 = G.WAS_4840; ({ const Value t251447[] = {Value(function(w18239, "", 2, {}, 2)), v_100092}; invoke(t251446, NM(498), SITE(164205), t251447, uint32_t(2)); }); }) : (truthy(({ const Value t251457 = global(NM(154), SITE(164212)); ({ const Value t251458[] = {v_100092}; invoke(t251457, NM(1466), SITE(164213), t251458, uint32_t(1)); }); })) ? ({ const Value t251448 = v_100092; ({ const Value t251449[] = {G.renamed_4841}; invoke(t251448, NM(16), SITE(164206), t251449, uint32_t(1)); }); }) : (truthy(({ const Value t251456 = v_100092; !truthy(t251456) ? t251456 : Value(equal(Value(kindOf(v_100092)), TX(98))); })) ? ({ const Value t251450 = global(NM(50), SITE(164207)); ({ const Value t251451[] = {({ const Value t251454 = ({ const Value t251452 = global(NM(50), SITE(164208)); ({ const Value t251453[] = {v_100092}; invoke(t251452, NM(51), SITE(164209), t251453, uint32_t(1)); }); }); ({ const Value t251455[] = {Value(function(w18240, "", 1, {}, 2))}; invoke(t251454, NM(16), SITE(164210), t251455, uint32_t(1)); }); })}; invoke(t251450, NM(1082), SITE(164211), t251451, uint32_t(1)); }); }) : v_100092)));
}
// ran 155557
Value w18256(const Call& c) { Globals& G = *now_; (void)c;     Value e_100127 = c[0]; 
Value l_100128 = ({ const Value t251520 = get(e_100127, NM(1912), SITE(164301)); ({ const Value t251521[] = {Value((-1.0))}; invoke(t251520, NM(53), SITE(164302), t251521, uint32_t(1)); }); });
return (truthy(l_100128) ? ({ Arr* t251522 = array(3); t251522->push(listed({TX(15706), (truthy(({ const Value t251524 = get(l_100128, NM(1470), SITE(164304)); truthy(t251524) ? t251524 : Value(!looseEqual(get(l_100128, NM(2051), SITE(164305)), null)); })) ? ({ const Value t251523[] = {get(l_100128, NM(1470), SITE(164303)), Value(3.0)}; call(G.sec5_4601, undefined, t251523, uint32_t(2)); }) : TX(3421))})); t251522->push(listed({TX(15707), (looseEqual(get(l_100128, NM(2051), SITE(164307)), null) ? TX(3421) : ({ const Value t251525[] = {get(l_100128, NM(2051), SITE(164306)), Value(3.0)}; call(G.sec5_4601, undefined, t251525, uint32_t(2)); }))})); spread(t251522, (truthy(get(l_100128, NM(2053), SITE(164309))) ? listed({listed({TX(15708), ({ const Value t251526[] = {get(l_100128, NM(2053), SITE(164308))}; call(G.sec5_4601, undefined, t251526, uint32_t(1)); })})}) : Value(array()))); Value{t251522}; }) : Value(array()));
}
// go 155564
Value w18260(const Call& c) { (void)c;     Value label2_100134 = c[0]; Value to_100135 = c[1]; Value t251531 = c[2]; if (t251531.undef()) t251531 = Value(object()); Value x_100136 = t251531; 
return ({ Obj* t251532 = object(4); t251532->put(NM(1953), label2_100134); t251532->put(NM(504), to_100135); t251532->put(NM(476), TX(2)); copyInto(t251532, x_100136); Value{t251532}; });
}
// function 155712
Value w18355(const Call& c) { (void)c;   const Value s2_100278 = c.fn->held_()[0]; const Value c2_100281 = c.fn->held_()[1];  Value m3_100326 = c[0]; 
return ({ const Value t252578 = listed({TX(2880), TX(2884), TX(2886)}); ({ const Value t252579[] = {Value(function(w18356, "", 1, {s2_100278, c2_100281, m3_100326}, 2))}; invoke(t252578, NM(16), SITE(165371), t252579, uint32_t(1)); }); });
}
// function 155750
Value w18375(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100358 = c.fn->held_()[0];  Value k_100364 = c[0]; 
return made(SHAPE(2542), {TX(2525), k_100364, Value(0.0), ({ const Value t252681[] = {k_100364}; call(G.carName_4616, undefined, t252681, uint32_t(1)); }), glue({({ const Value t252682[] = {({ const Value t252683[] = {s2_100358, k_100364}; call(G.newPrice_4691, undefined, t252683, uint32_t(2)); })}; call(G.money_4599, undefined, t252682, uint32_t(1)); }), TX(2762), (({ Value t252685 = ({ const Value t252684[] = {s2_100358, k_100364}; call(G.newPrice_4691, undefined, t252684, uint32_t(2)); }); less(t252685, get(s2_100358, NM(885), SITE(165469)), 1); }) ? TX(16049) : glue({lengthOf(element(G.PAINTS_1255, k_100364), SITE(165468)), TX(16050)}))}), listed({({ const Value t252686[] = {({ const Value t252687[] = {k_100364}; call(G.carName_4616, undefined, t252687, uint32_t(1)); }), listed({TX(16044), k_100364})}; call(G.go_4857, undefined, t252686, uint32_t(2)); })})});
}
// function 156759
Value w18516(const Call& c) { (void)c;   const Value c2_100663 = c.fn->held_()[0];  Value p_100664 = c[0]; 
double u_100665 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100663, NM(122), SITE(166586))) / 17.0)) * 1.9))));
(void)({ const Value t253598 = p_100664; ({ const Value t253599[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_100663, NM(77), SITE(166587)), NM(2332), SITE(166588)), Value(false)) ? TX(16204) : TX(7060)), Value(0.0)}; invoke(t253598, NM(126), SITE(166589), t253599, uint32_t(6)); }); });
(void)({ const Value t253600 = p_100664; ({ const Value t253601[] = {listed({listed({Value((0.18 + (0.06 * u_100665))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_100665))), Value(0.143)})}), TX(1628), Value(0.006)}; invoke(t253600, NM(183), SITE(166590), t253601, uint32_t(3)); }); });
if (!equal(get(get(c2_100663, NM(77), SITE(166591)), NM(2332), SITE(166592)), Value(false))) {
{
double f3_100666 = Jmod((num(get(c2_100663, NM(122), SITE(166593))) * 0.8), 1.0);
(void)({ const Value t253602 = p_100664; ({ const Value t253603[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_100666 * 0.1))), Value(1.9), Value(2.7), glue({TX(16205), Value((0.5 * (1.0 - f3_100666))), TX(21)}), Value(0.008)}; invoke(t253602, NM(175), SITE(166594), t253603, uint32_t(7)); }); });
}
}
return undefined;
}
// lathe 157416
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4965;
}
// board7 157441
Value w18645(const Call& c) { (void)c;     Value x_100944 = c[0]; Value t254265 = c[1]; if (t254265.undef()) t254265 = Value(1.0); Value d_100945 = t254265; 
return Value(function(w18646, "", 1, {x_100944, d_100945}, 2));
}
// folds 157713
Value w18668(const Call& c) { (void)c;     Value p_101009 = c[0]; Value l_101010 = c[1]; Value t254468 = c[2]; if (t254468.undef()) t254468 = TX(16277); Value c2_101011 = t254468; 
for (Walk t254469(l_101010); t254469.next();) { Value q2_101012 = t254469.now();
(void)({ const Value t254470 = p_101009; ({ const Value t254471[] = {q2_101012, Value(0.0), c2_101011, Value(0.009)}; invoke(t254470, NM(217), SITE(167362), t254471, uint32_t(4)); }); });
}
return undefined;
}
// function 158231
Value w18726(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101166 = c.fn->held_()[0];  Value p_101167 = c[0]; 
Value d_101168 = ({ const Value t254875 = get(get(c2_101166, NM(77), SITE(167647)), NM(2224), SITE(167648)); truthy(t254875) ? t254875 : construct(global(NM(511), SITE(167649)), nullptr, uint32_t(0)); }); Value lit6_101169 = ({ const Value t254880 = ({ const Value t254879 = ({ const Value t254877 = get(get(c2_101166, NM(77), SITE(167650)), NM(3929), SITE(167651)); truthy(t254877) ? t254877 : Value(less(({ const Value t254876 = d_101168; invoke(t254876, NM(1267), SITE(167652), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t254879) ? t254879 : Value(less(({ const Value t254878 = d_101168; invoke(t254878, NM(1267), SITE(167653), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t254880) ? t254880 : Value((Jmod(num(get(c2_101166, NM(122), SITE(167654))), 40.0) < 26.0)); });
if (truthy(lit6_101169)) {
(void)({ const Value t254881 = p_101167; ({ const Value t254882[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t254881, NM(314), SITE(167655), t254882, uint32_t(6)); }); });
}
(void)({ const Value t254883 = p_101167; ({ const Value t254884[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2445), Value(0.0)}; invoke(t254883, NM(126), SITE(167656), t254884, uint32_t(6)); }); });
if (truthy(lit6_101169)) {
(void)({ const Value t254885 = p_101167; ({ const Value t254886[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_101166, NM(122), SITE(167657))) * 14.0))))), TX(16350), Value(0.0)}; invoke(t254885, NM(216), SITE(167658), t254886, uint32_t(6)); }); });
}
(void)({ const Value t254887 = p_101167; ({ const Value t254888[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4957}; invoke(t254887, NM(112), SITE(167659), t254888, uint32_t(4)); }); });
(void)({ const Value t254889 = p_101167; ({ const Value t254890[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4263), Value(0.0)}; invoke(t254889, NM(112), SITE(167660), t254890, uint32_t(5)); }); });
double h4_101170 = ({ double t254893 = Jmod(num(({ const Value t254891 = d_101168; invoke(t254891, NM(1267), SITE(167661), nullptr, uint32_t(0)); })), 12.0); (t254893 + (num(({ const Value t254892 = d_101168; invoke(t254892, NM(1268), SITE(167662), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_101171 = (num(({ const Value t254894 = d_101168; invoke(t254894, NM(1268), SITE(167663), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t254895 = p_101167; ({ const Value t254896[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_101170 / 12.0) * num(G.TAU71_4940))) * 0.018))), Value((0.2 + (std::cos(((h4_101170 / 12.0) * num(G.TAU71_4940))) * 0.018)))})}), G.INK10_4944, Value(0.006)}; invoke(t254895, NM(183), SITE(167664), t254896, uint32_t(3)); }); });
(void)({ const Value t254897 = p_101167; ({ const Value t254898[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_101171 * num(G.TAU71_4940))) * 0.029))), Value((0.2 + (std::cos((m3_101171 * num(G.TAU71_4940))) * 0.029)))})}), G.INK10_4944, Value(0.004)}; invoke(t254897, NM(183), SITE(167665), t254898, uint32_t(3)); }); });
if (truthy(get(get(c2_101166, NM(77), SITE(167666)), NM(3930), SITE(167667)))) {
return undefined;
}
if (truthy(lit6_101169)) {
(void)({ const Value t254899 = p_101167; ({ const Value t254900[] = {Value(0.04), Value(0.0), Value(function(w18727, "", 1, {c2_101166}, 2))}; invoke(t254899, NM(431), SITE(167668), t254900, uint32_t(3)); }); });
} else {
{
(void)({ const Value t254901 = p_101167; ({ const Value t254902[] = {TX(16351), TX(7118), Value(0.0)}; invoke(t254901, NM(217), SITE(167669), t254902, uint32_t(3)); }); });
(void)({ const Value t254903 = p_101167; ({ const Value t254904[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16352), Value(0.0)}; invoke(t254903, NM(126), SITE(167670), t254904, uint32_t(6)); }); });
}
}
return undefined;
}
// blockAt 158268
Value w18733(const Call& c) { (void)c;     Value p_101191 = c[0]; Value hook_101192 = c[1]; Value t254934 = c[2]; if (t254934.undef()) t254934 = Value(0.0); Value a2_101193 = t254934; Value t254935 = c[3]; if (t254935.undef()) t254935 = Value(0.0); Value t_101194 = t254935; Value t254936 = c[4]; if (t254936.undef()) t254936 = Value(0.0); Value pull2_101195 = t254936; Value t254937 = c[5]; if (t254937.undef()) t254937 = Value(1.0); Value side7_101196 = t254937; 
for (Walk t254938(listed({Value((-0.07)), Value(0.07)})); t254938.next();) { Value d_101197 = t254938.now();
(void)({ const Value t254939 = p_101191; ({ const Value t254940[] = {d_101197, Value(0.035), Value(0.035), TX(1625)}; invoke(t254939, NM(112), SITE(167702), t254940, uint32_t(4)); }); });
}
(void)({ const Value t254941 = p_101191; ({ const Value t254942[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3980)}; invoke(t254941, NM(126), SITE(167703), t254942, uint32_t(5)); }); });
(void)({ const Value t254943 = p_101191; ({ const Value t254944[] = {Value(0.0), Value(0.0), Value(function(w18734, "", 1, {hook_101192, t_101194, pull2_101195, side7_101196}, 2)), a2_101193}; invoke(t254943, NM(431), SITE(167704), t254944, uint32_t(4)); }); });
return undefined;
}
// function 158409
Value w18750(const Call& c) { (void)c;   const Value i_101252 = c.fn->held_()[0]; const Value s2_101258 = c.fn->held_()[1];  Value p2_101265 = c[0]; 
return f1767(p2_101265, i_101252, ({ Obj* t255062 = object(2); t255062->put(NM(315), Value(0.0)); copyInto(t255062, s2_101258); Value{t255062}; }));
}
// function 158529
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101319 = c[0]; 
const Value t255215 = c2_101319; needObject(t255215); Value P14_101320 = get(t255215, NM(633), SITE(167910)); double x_101321 = (num(get(P14_101320, NM(2155), SITE(167911))) - 0.5); Value w_101322 = ({ const Value t255216[] = {TX(2885), get(P14_101320, NM(447), SITE(167912))}; construct(G.Way2_4924, t255216, uint32_t(2)); });
(void)({ const Value t255219 = ({ const Value t255217 = w_101322; ({ const Value t255218[] = {Value(x_101321), Value(1.05)}; invoke(t255217, NM(918), SITE(167913), t255218, uint32_t(2)); }); }); ({ const Value t255220[] = {Value(1.0)}; invoke(t255219, NM(644), SITE(167914), t255220, uint32_t(1)); }); });
Value t0_101323 = get(w_101322, NM(122), SITE(167915));
(void)({ const Value t255231 = ({ const Value t255229 = ({ const Value t255227 = ({ const Value t255225 = ({ const Value t255223 = ({ const Value t255221 = w_101322; ({ const Value t255222[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(2581), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t255221, NM(922), SITE(167916), t255222, uint32_t(3)); }); }); ({ const Value t255224[] = {TX(1147), Value(0.5)}; invoke(t255223, NM(922), SITE(167917), t255224, uint32_t(2)); }); }); ({ const Value t255226[] = {TX(662), Value(1.6)}; invoke(t255225, NM(922), SITE(167918), t255226, uint32_t(2)); }); }); ({ const Value t255228[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.4))})})}; invoke(t255227, NM(922), SITE(167919), t255228, uint32_t(3)); }); }); ({ const Value t255230[] = {get(P14_101320, NM(447), SITE(167920)), Value(1.05)}; invoke(t255229, NM(918), SITE(167921), t255230, uint32_t(2)); }); }); invoke(t255231, NM(75), SITE(167922), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101322, NM(122), SITE(167923)), listed({listed({add(t0_101323, Value(1.1)), TX(2885), TX(16377)})}), listed({listed({add(t0_101323, Value(1.6)), TX(4404), Value(0.0), Value(0.8), add(t0_101323, Value(3.2))})}), Value(function(w18779, "at", 1, {w_101322, t0_101323, Value(x_101321)}, 2))});
}
// at 158534
Value w18779(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101322 = c.fn->held_()[0]; const Value t0_101323 = c.fn->held_()[1]; const double x_101321 = num(c.fn->held_()[2]);  Value t_101324 = c[0]; 
return made(SHAPE(2579), {({ const Value t255232 = w_101322; ({ const Value t255233[] = {t_101324}; invoke(t255232, NM(53), SITE(167924), t255233, uint32_t(1)); }); }), made(SHAPE(2585), {Value((less(t_101324, add(t0_101323, Value(1.6)), 0) && less(t_101324, Value(0.1), 1)))}), (truthy(({ const Value t255234[] = {t_101324, t0_101323, add(t0_101323, Value(2.0))}; call(G.on4_4947, undefined, t255234, uint32_t(3)); })) ? listed({Value(function(w18780, "", 1, {Value(x_101321)}, 2))}) : Value(array()))});
}
// function 158550
Value w18784(const Call& c) { (void)c;   const Value m3_101337 = c.fn->held_()[0]; const Value t_101336 = c.fn->held_()[1]; const Value t0_101330 = c.fn->held_()[2]; const Value t1_101333 = c.fn->held_()[3];  Value p_101338 = c[0]; 
return ({ const Value t255270 = p_101338; ({ const Value t255271[] = {add(get(m3_101337, NM(7), SITE(167952)), Value(0.14)), add(({ Value t255272 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t255272, (less(t_101336, add(t0_101330, Value(1.6)), 0) ? 0.0 : (less(t_101336, Value((num(t1_101333) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w18785, "", 1, {}, 2))}; invoke(t255270, NM(431), SITE(167953), t255271, uint32_t(3)); }); });
}
// trestle 159303
Value w18909(const Call& c) { (void)c;     Value p_101537 = c[0]; 
(void)({ const Value t255842 = p_101537; ({ const Value t255843[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t255842, NM(315), SITE(168411), t255843, uint32_t(3)); }); });
for (Walk t255844(listed({Value(0.16), Value(1.2)})); t255844.next();) { Value a2_101538 = t255844.now();
{
(void)({ const Value t255845 = p_101537; ({ const Value t255846[] = {listed({listed({Value((num(a2_101538) - 0.1)), Value(0.0)}), listed({a2_101538, Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t255845, NM(183), SITE(168412), t255846, uint32_t(3)); }); });
(void)({ const Value t255847 = p_101537; ({ const Value t255848[] = {listed({listed({add(a2_101538, Value(0.14)), Value(0.0)}), listed({add(a2_101538, Value(0.04)), Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t255847, NM(183), SITE(168413), t255848, uint32_t(3)); }); });
(void)({ const Value t255849 = p_101537; ({ const Value t255850[] = {listed({listed({Value((num(a2_101538) - 0.06)), Value(0.3)}), listed({add(a2_101538, Value(0.1)), Value(0.3)})}), TX(3988), Value(0.03)}; invoke(t255849, NM(183), SITE(168414), t255850, uint32_t(3)); }); });
}
}
(void)({ const Value t255851 = p_101537; ({ const Value t255852[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t255853 = p_101537; ({ const Value t255854[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16448)}), listed({Value(1.0), TX(16449)})}; invoke(t255853, NM(236), SITE(168415), t255854, uint32_t(6)); }); })}; invoke(t255851, NM(126), SITE(168416), t255852, uint32_t(5)); }); });
(void)({ const Value t255855 = p_101537; ({ const Value t255856[] = {Value(1.3), Value(0.77), Value(0.02), TX(3852)}; invoke(t255855, NM(112), SITE(168417), t255856, uint32_t(4)); }); });
(void)({ const Value t255857 = p_101537; ({ const Value t255858[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16450), Value(0.0)}; invoke(t255857, NM(126), SITE(168418), t255858, uint32_t(6)); }); });
(void)({ const Value t255859 = listed({listed({Value(0.44), TX(4068), TX(16451)}), listed({Value(0.66), TX(16452), TX(16453)}), listed({Value(0.88), TX(4173), TX(16454)})}); ({ const Value t255860[] = {Value(function(w18910, "", 2, {p_101537}, 2))}; invoke(t255859, NM(21), SITE(168419), t255860, uint32_t(1)); }); });
return undefined;
}
// function 159833
Value w18957(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101655 = c.fn->held_()[0];  Value p_101656 = c[0]; 
(void)({ const Value t256215[] = {p_101656, made(SHAPE(570), {TX(16511)})}; call(G.radio_1534, undefined, t256215, uint32_t(2)); });
if (truthy(get(get(c2_101655, NM(77), SITE(168645)), NM(2332), SITE(168646)))) {
{ double n3_101657 = 0.0;
for (; (n3_101657 < 3.0); (n3_101657 = (n3_101657 + 1.0))) {
{
const Value t256218 = listOf(({ Value t256217 = get(c2_101655, NM(122), SITE(168647)); f59(t256217, Value(0.4), Value(n3_101657), Value(9.0)); })); Value f3_101658 = element(t256218, 0.0); Value r_101659 = element(t256218, 1.0);
(void)({ const Value t256219 = p_101656; ({ const Value t256220[] = {(less(({ const Value t256221[] = {Value(1.0)}; call(r_101659, undefined, t256221, uint32_t(1)); }), Value(0.5), 0) ? TX(16512) : TX(16513)), Value(({ double t256224 = (0.08 + (num(({ const Value t256222[] = {Value(2.0)}; call(r_101659, undefined, t256222, uint32_t(1)); })) * 0.16)); (t256224 + (0.05 * std::sin(({ double t256223 = (num(get(c2_101655, NM(122), SITE(168648))) * 2.0); (t256223 + n3_101657); })))); })), Value((0.24 + (num(f3_101658) * 0.4))), Value(0.11), glue({TX(16514), Value((0.8 * std::sin((num(f3_101658) * M_PI)))), TX(21)})}; invoke(t256219, NM(122), SITE(168649), t256220, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 159848
Value w18960(const Call& c) { (void)c;     Value c2_101663 = c[0]; 
return ({ const Value t256238 = c2_101663; ({ const Value t256239[] = {TX(4188), Value(function(w18961, "", 1, {c2_101663}, 2))}; invoke(t256238, NM(2211), SITE(168663), t256239, uint32_t(2)); }); });
}
// at 160096
Value w19006(const Call& c) { (void)c;   const Value w_101782 = c.fn->held_()[0];  Value t_101784 = c[0]; 
return made(SHAPE(2583), {({ const Value t256586 = w_101782; ({ const Value t256587[] = {t_101784}; invoke(t256586, NM(53), SITE(168941), t256587, uint32_t(1)); }); })});
}
// function 160570
Value w19085(const Call& c) { (void)c;     Value p3_101991 = c[0]; 
(void)({ const Value t257226 = p3_101991; ({ const Value t257227[] = {TX(16626), TX(4239)}; invoke(t257226, NM(217), SITE(169322), t257227, uint32_t(2)); }); });
(void)({ const Value t257228 = p3_101991; ({ const Value t257229[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16627), Value(0.0)}; invoke(t257228, NM(216), SITE(169323), t257229, uint32_t(6)); }); });
(void)({ const Value t257230 = p3_101991; ({ const Value t257231[] = {TX(16628), TX(4239)}; invoke(t257230, NM(217), SITE(169324), t257231, uint32_t(2)); }); });
(void)({ const Value t257232 = p3_101991; ({ const Value t257233[] = {Value(0.5), Value(0.53), Value(0.012), TX(1710), Value(0.0)}; invoke(t257232, NM(112), SITE(169325), t257233, uint32_t(5)); }); });
return undefined;
}
// function 160666
Value w19101(const Call& c) { (void)c;   const Value G16_102045 = c.fn->held_()[0];  Value q2_102055 = c[0]; 
return Value((({ Value t257401 = element(q2_102055, 0.0); less(t257401, get(G16_102045, NM(532), SITE(169410)), 0); }) && less(element(q2_102055, 1.0), Value(0.6), 1)));
}
// play 160695
Value w19119(const Call& c) { (void)c;   const Value d_102089 = c.fn->held_()[0];  Value c2_102091 = c[0]; 
return f5605(c2_102091, d_102089);
}
// fell 160696
Value w19120(const Call& c) { Globals& G = *now_; (void)c;     Value d_102092 = c[0]; 
return made(SHAPE(2610), {glue({(equal(get(d_102092, NM(135), SITE(169447)), TX(4380)) ? TX(16643) : ({ const Value t257467 = get(({ Value t257466 = G.DOOMED_91; element(t257466, get(d_102092, NM(135), SITE(169444))); }), NM(140), SITE(169445)); ({ const Value t257468[] = {regex(TX(16644), ""), TX(1526)}; invoke(t257467, NM(1536), SITE(169446), t257468, uint32_t(2)); }); })), TX(16645)}), (equal(get(d_102092, NM(2010), SITE(169451)), TX(2904)) ? listed({({ Obj* t257469 = object(6); copyInto(t257469, d_102092); t257469->put(NM(419), TX(2201)); t257469->put(NM(929), TX(3335)); t257469->put(NM(102), ({ const Value t257470 = get(d_102092, NM(102), SITE(169448)); !t257470.none() ? t257470 : Value(14.0); })); t257469->put(NM(488), Value(0.0)); t257469->put(NM(890), Value(function(w19121, "play", 1, {d_102092}, 2))); Value{t257469}; })}) : (equal(get(d_102092, NM(2010), SITE(169450)), TX(2787)) ? listed({({ Obj* t257471 = object(6); copyInto(t257471, d_102092); t257471->put(NM(419), TX(2201)); t257471->put(NM(929), TX(16646)); t257471->put(NM(102), Value(15.0)); t257471->put(NM(488), Value(0.0)); t257471->put(NM(890), Value(function(w19122, "play", 1, {d_102092}, 2))); Value{t257471}; })}) : listed({({ Obj* t257472 = object(5); copyInto(t257472, d_102092); t257472->put(NM(419), (equal(get(d_102092, NM(2010), SITE(169449)), TX(2733)) ? TX(2886) : TX(2201))); t257472->put(NM(929), TX(3316)); t257472->put(NM(102), Value(15.0)); t257472->put(NM(890), Value(function(w19123, "play", 1, {d_102092}, 2))); Value{t257472}; })})))});
}
// far7 162290
Value f19233(Value t_102387, Value a2_102381, double v_102382) { 
return add(a2_102381, Value(({ double t257976 = ((v_102382 * 1.9) * num(t_102387)); (t257976 * (1.0 - Jmin(0.12, (num(t_102387) * 0.02)))); })));
}
// function 162687
Value w19338(const Call& c) { (void)c;     Value r_102638 = c[0]; 
if (!truthy(get(r_102638, NM(1215), SITE(170348)))) {
throw Thrown{get(r_102638, NM(2635), SITE(170349))};
}
return ({ const Value t258623 = r_102638; invoke(t258623, NM(1216), SITE(170350), nullptr, uint32_t(0)); });
}
// where 163477
Value w19425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102904 = c[0]; 
return (truthy(({ Value t259647; t259647 = ({ const Value t259648 = get(self, NM(167), SITE(171330)); if (t259648.none()) goto L259646; get(t259648, NM(2172), SITE(171331)); }); L259646: t259647; })) ? Value((1.0 - num(({ const Value t259644 = q2_102904; !t259644.none() ? t259644 : Value(0.5); })))) : ({ const Value t259645 = q2_102904; !t259645.none() ? t259645 : Value(0.5); }));
}
// function 163533
Value w19441(const Call& c) { (void)c;     Value q2_102929 = c[0]; 
return Value(!truthy(({ const Value t259786 = listed({TX(150), TX(3795), TX(3902), TX(151)}); ({ const Value t259787[] = {get(q2_102929, NM(49), SITE(171467))}; invoke(t259786, NM(277), SITE(171468), t259787, uint32_t(1)); }); })));
}
// function 164323
Value w19598(const Call& c) { (void)c;     Value p2_103389 = c[0]; 
{ double n3_103390 = 0.0;
for (; (n3_103390 < 3.0); (n3_103390 = (n3_103390 + 1.0))) {
(void)({ const Value t261079 = p2_103389; ({ const Value t261080[] = {Value(0.0), Value((n3_103390 * 0.012)), Value(function(w19599, "", 1, {}, 2)), Value((0.1 * (n3_103390 - 1.0)))}; invoke(t261079, NM(431), SITE(172727), t261080, uint32_t(4)); }); });
} }
(void)({ const Value t261081 = p2_103389; ({ const Value t261082[] = {Value(0.0), Value(0.05), Value(0.016), TX(16805), Value(0.0)}; invoke(t261081, NM(112), SITE(172728), t261082, uint32_t(5)); }); });
return undefined;
}
// function 165221
Value w19720(const Call& c) { (void)c;   const Value t_103783 = c.fn->held_()[0]; const Value ex_103787 = c.fn->held_()[1]; const Value p_103780 = c.fn->held_()[2];  const Value t262078 = listOf(c[0]); Value b_103813 = element(t262078, 0.0); Value d_103814 = element(t262078, 1.0); Value i_103815 = c[1]; 
{ double n3_103816 = 0.0;
for (; (n3_103816 < 7.0); (n3_103816 = (n3_103816 + 1.0))) {
(void)({ Value t262082 = ({ Value t262080 = add(b_103813, Value(0.12)); add(t262080, Value(((n3_103816 * num(d_103814)) / 7.0))); }); double t262083 = ({ double t262081 = n3_103816; (t262081 + (num(i_103815) * 9.0)); }); f19718(t262082, t262083, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_103783, ex_103787, p_103780); });
} }
return undefined;
}
// begin 166631
Value w19904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104577 = c[0]; Value P14_104578 = c[1]; Value runs5_104579 = c[2]; 
(void)({ const Value t264117 = d_104577; set(self, NM(217), t264117, SITE(174955)); t264117; });
(void)({ const Value t264118 = P14_104578; set(self, NM(633), t264118, SITE(174956)); t264118; });
(void)({ const Value t264120 = (truthy(({ const Value t264119 = runs5_104579; !truthy(t264119) ? t264119 : Value(!truthy(get(self, NM(523), SITE(174958)))); })) ? Value(0.0) : get(P14_104578, NM(75), SITE(174957))); set(self, NM(122), t264120, SITE(174959)); t264120; });
(void)({ const double t264121 = 0.0; set(self, NM(3620), Value(t264121), SITE(174960)); t264121; });
(void)({ const Value t264122 = get(P14_104578, NM(2115), SITE(174961)); ({ const Value t264123[] = {Value(function(w19905, "", 2, {}, 2))}; invoke(t264122, NM(67), SITE(174962), t264123, uint32_t(1)); }); });
(void)({ const Value t264124 = null; set(self, NM(88), t264124, SITE(174963)); t264124; });
(void)({ const bool t264125 = true; set(self, NM(1273), Value(t264125), SITE(174964)); t264125; });
(void)({ const Value t264126 = self; invoke(t264126, NM(2277), SITE(174965), nullptr, uint32_t(0)); });
return undefined;
}
// function 167117
Value w19965(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced2_104784 = c.fn->held_()[0];  Value p2_104785 = c[0]; 
(void)({ const Value t264790 = p2_104785; ({ const Value t264791[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17243), G.INK19_5386, Value(0.006)}; invoke(t264790, NM(126), SITE(175481), t264791, uint32_t(7)); }); });
(void)({ const Value t264792 = p2_104785; ({ const Value t264793[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17095), G.INK19_5386, Value(0.006)}; invoke(t264792, NM(126), SITE(175482), t264793, uint32_t(7)); }); });
(void)({ const Value t264794 = self; ({ const Value t264795[] = {p2_104785, TX(17096), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17097), Value(700.0)}; invoke(t264794, NM(37), SITE(175483), t264795, uint32_t(8)); }); });
(void)({ const Value t264796 = p2_104785; ({ const Value t264797[] = {Value(0.5), Value(1.4), Value(0.016), TX(6999), G.INK19_5386, Value(0.006)}; invoke(t264796, NM(112), SITE(175484), t264797, uint32_t(6)); }); });
double W8_104786 = (0.92 / 4.0); double H6_104787 = (1.06 / 5.0);
{ double n3_104788 = 0.0;
for (; ({ double t264799 = n3_104788; (t264799 < G.WEEKS2_5398); }); (n3_104788 = (n3_104788 + 1.0))) {
{
double u_104789 = (0.04 + (Jmod(n3_104788, 4.0) * W8_104786)); double v_104790 = (1.1 - ((double(i32((n3_104788 / 4.0)) | i32(0.0)) + 1.0) * H6_104787));
if (truthy(({ const Value t264800 = raced2_104784; ({ const Value t264801[] = {Value((n3_104788 + 1.0))}; invoke(t264800, NM(57), SITE(175485), t264801, uint32_t(1)); }); }))) {
(void)({ const Value t264802 = p2_104785; ({ const Value t264803[] = {Value(u_104789), Value(v_104790), Value(W8_104786), Value(H6_104787), TX(17244), Value(0.0)}; invoke(t264802, NM(126), SITE(175486), t264803, uint32_t(6)); }); });
}
(void)({ const Value t264804 = p2_104785; ({ const Value t264805[] = {Value(u_104789), Value(v_104790), Value(W8_104786), Value(H6_104787), Value(0.0), TX(17098), Value(0.0), Value(0.007)}; invoke(t264804, NM(126), SITE(175487), t264805, uint32_t(8)); }); });
(void)({ const Value t264806 = p2_104785; ({ const Value t264807[] = {Value(toStr(Value((n3_104788 + 1.0)))), Value((u_104789 + (W8_104786 / 2.0))), Value(((v_104790 + (H6_104787 * 0.5)) - 0.042)), Value(0.118), TX(17099)}; invoke(t264806, NM(122), SITE(175488), t264807, uint32_t(5)); }); });
}
} }
return undefined;
}
// one8 167543
Value f20027(Value p_105136, double w_105132, double h4_105133, Value k_105130, Value q2_105129) { 
return ({ const Value t265507 = p_105136; ({ const Value t265508[] = {Value((w_105132 / 2.0)), Value((h4_105133 - (0.06 * num(k_105130)))), Value(function(w20028, "", 1, {q2_105129}, 2))}; invoke(t265507, NM(53), SITE(175849), t265508, uint32_t(3)); }); });
}
// ptip 167924
Value w20086(const Call& c) { (void)c;     Value q2_105292 = c[0]; 
return made(SHAPE(2736), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4505), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4403), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4403), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(951), Value((-12.0)), Value(0.4)})}), Value(function(w20087, "back", 3, {}, 2)), Value(function(w20088, "live", 2, {}, 2))});
}
// function 168413
Value w20165(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105500 = c[0]; 
return ({ const Value t266547[] = {p3_105500, Value(object())}; call(G.gearbox_1514, undefined, t266547, uint32_t(2)); });
}
// hand7 169141
Value f20253(double q2_105798, double l_105799, double w_105800, Value c2_105801, Value p_105787, Value a2_105788, Value r_105790, Value b_105789) { Globals& G = *now_; if (missing(c2_105801)) c2_105801 = TX(17339); 
return ({ const Value t267226 = p_105787; ({ const Value t267227[] = {listed({listed({Value((num(a2_105788) - ((num(({ const Value t267228[] = {Value(q2_105798)}; call(G.sin11_5466, undefined, t267228, uint32_t(1)); })) * num(r_105790)) * 0.1))), Value((num(b_105789) - ((num(({ const Value t267229[] = {Value(q2_105798)}; call(G.cos10_5467, undefined, t267229, uint32_t(1)); })) * num(r_105790)) * 0.1)))}), listed({add(a2_105788, Value(((num(({ const Value t267230[] = {Value(q2_105798)}; call(G.sin11_5466, undefined, t267230, uint32_t(1)); })) * num(r_105790)) * l_105799))), add(b_105789, Value(((num(({ const Value t267231[] = {Value(q2_105798)}; call(G.cos10_5467, undefined, t267231, uint32_t(1)); })) * num(r_105790)) * l_105799)))})}), c2_105801, Value(w_105800)}; invoke(t267226, NM(183), SITE(176617), t267227, uint32_t(3)); }); });
}
// bunting 169161
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value p_105809 = c[0]; Value x02_105810 = c[1]; Value y02_105811 = c[2]; Value x12_105812 = c[3]; Value y12_105813 = c[4]; Value sag_105814 = c[5]; Value t267255 = c[6]; if (t267255.undef()) t267255 = Value(0.0); Value t_105815 = t267255; 
double n3_105816 = Jround((std::fabs((num(x12_105812) - num(x02_105810))) / 0.34));
(void)({ const Value t267256 = p_105809; ({ const Value t267257[] = {({ const Value t267258 = global(NM(154), SITE(176630)); ({ const Value t267259[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w20258, "", 2, {x02_105810, x12_105812, y02_105811, y12_105813, sag_105814}, 2))}; invoke(t267258, NM(100), SITE(176631), t267259, uint32_t(2)); }); }), TX(17565), Value(0.012)}; invoke(t267256, NM(183), SITE(176632), t267257, uint32_t(3)); }); });
{ double i_105821 = 0.0;
for (; (i_105821 < n3_105816); (i_105821 = (i_105821 + 1.0))) {
{
const Value t267261 = listOf(f20257(((i_105821 + 0.5) / n3_105816), x02_105810, x12_105812, y02_105811, y12_105813, sag_105814)); Value a2_105822 = element(t267261, 0.0); Value b_105823 = element(t267261, 1.0); double w_105824 = (0.03 * num(({ const Value t267262[] = {Value(({ double t267263 = (num(t_105815) * 2.4); (t267263 + i_105821); }))}; call(G.sin11_5466, undefined, t267262, uint32_t(1)); })));
(void)({ const Value t267264 = p_105809; ({ const Value t267265[] = {listed({listed({Value((num(a2_105822) - 0.08)), b_105823}), listed({add(a2_105822, Value(0.08)), b_105823}), listed({add(a2_105822, Value(w_105824)), Value((num(b_105823) - 0.2))})}), ({ Value t267266 = listed({TX(337), TX(17566), TX(17567), TX(17271), TX(1738)}); element(t267266, Jmod(i_105821, 5.0)); }), G.INK21_5463, Value(0.006)}; invoke(t267264, NM(221), SITE(176633), t267265, uint32_t(4)); }); });
}
} }
return undefined;
}
// under10 169312
Value w20285(const Call& c) { Globals& G = *now_; (void)c;     Value p_105915 = c[0]; Value q2_105916 = c[1]; Value i_105917 = c[2]; 
Value c2_105918 = ({ const Value t267511[] = {q2_105916, made(SHAPE(1062), {i_105917}), get(p_105915, NM(135), SITE(176746))}; call(G.sheeted_5443, undefined, t267511, uint32_t(3)); });
(void)({ const Value t267512 = p_105915; ({ const Value t267513[] = {Value(0.0), Value((num(({ const Value t267514[] = {made(SHAPE(1062), {i_105917})}; call(G.long3_5420, undefined, t267514, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t267512, NM(315), SITE(176747), t267513, uint32_t(4)); }); });
(void)({ const Value t267515 = get(p_105915, NM(7), SITE(176748)); invoke(t267515, NM(31), SITE(176749), nullptr, uint32_t(0)); });
(void)({ const Value t267516 = get(p_105915, NM(7), SITE(176750)); ({ const Value t267517[] = {Value((1.0 / num(get(p_105915, NM(135), SITE(176751))))), Value(((-1.0) / num(get(p_105915, NM(135), SITE(176752)))))}; invoke(t267516, NM(155), SITE(176753), t267517, uint32_t(2)); }); });
(void)({ const Value t267518 = get(p_105915, NM(7), SITE(176754)); ({ const Value t267519[] = {c2_105918, Value(((-num(get(c2_105918, NM(27), SITE(176755)))) / 2.0)), Value(({ double t267520 = (-num(get(c2_105918, NM(40), SITE(176756)))); (t267520 + (0.06 * num(get(p_105915, NM(135), SITE(176757))))); }))}; invoke(t267518, NM(46), SITE(176758), t267519, uint32_t(3)); }); });
(void)({ const Value t267521 = get(p_105915, NM(7), SITE(176759)); invoke(t267521, NM(38), SITE(176760), nullptr, uint32_t(0)); });
return undefined;
}
// over 169439
Value w20302(const Call& c) { (void)c;     Value p_105966 = c[0]; 
(void)({ const Value t267663 = p_105966; ({ const Value t267664[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4480), Value(0.02)}; invoke(t267663, NM(183), SITE(176842), t267664, uint32_t(3)); }); });
(void)({ const Value t267665 = p_105966; ({ const Value t267666[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17269)}; invoke(t267665, NM(221), SITE(176843), t267666, uint32_t(2)); }); });
(void)({ const Value t267667 = p_105966; ({ const Value t267668[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267667, NM(314), SITE(176844), t267668, uint32_t(5)); }); });
return undefined;
}
// function 169706
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106080 = c[0]; 
(void)({ const Value t268060 = p2_106080; ({ const Value t268061[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1636), G.INK21_5463, Value(0.03)}; invoke(t268060, NM(126), SITE(177011), t268061, uint32_t(7)); }); });
(void)({ const Value t268062 = p2_106080; ({ const Value t268063[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4480), G.INK21_5463, Value(0.03)}; invoke(t268062, NM(126), SITE(177012), t268063, uint32_t(7)); }); });
(void)({ const Value t268064 = p2_106080; ({ const Value t268065[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17631), G.INK21_5463, Value(0.01)}; invoke(t268064, NM(126), SITE(177013), t268065, uint32_t(7)); }); });
(void)({ const Value t268066 = p2_106080; ({ const Value t268067[] = {TX(17712), Value(0.06), Value(1.13), Value(0.16), TX(17351), TX(11), Value(600.0)}; invoke(t268066, NM(122), SITE(177014), t268067, uint32_t(7)); }); });
{ double i_106081 = 0.0;
for (; (i_106081 < 4.0); (i_106081 = (i_106081 + 1.0))) {
(void)({ const Value t268069 = p2_106080; ({ const Value t268070[] = {Value(((-0.18) + (i_106081 * 0.14))), Value(0.82), Value(0.035), ({ Value t268071 = listed({TX(16854), TX(4236), TX(17567), TX(1661)}); element(t268071, i_106081); }), G.INK21_5463, Value(0.006)}; invoke(t268069, NM(112), SITE(177015), t268070, uint32_t(6)); }); });
} }
return undefined;
}
// inspect 170080
Value w20422(const Call& c) { (void)c;     Value q2_106233 = c[0]; 
return made(SHAPE(2790), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4408), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4408), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(17801), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w20423, "back", 3, {q2_106233}, 2)), Value(function(w20424, "live", 3, {}, 2))});
}
// waltnear 170790
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106651 = c[0]; 
return ({ const Value t269601[] = {Value(1.8), Value(0.0), Value(function(w20554, "", 3, {}, 2)), made(SHAPE(2834), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(3937), Value((-20.0)), Value(0.5)})}), Value(function(w20555, "live", 3, {}, 2)), Value(function(w20560, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269601, uint32_t(4)); });
}
// menu 170884
Value w20577(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106722 = c[0]; 
return ({ const Value t269755[] = {Value(0.84), Value(0.0), Value(function(w20578, "", 4, {}, 2)), made(SHAPE(2823), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4403), Value((-12.0)), Value(0.7)})}), Value(function(w20581, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269755, uint32_t(4)); });
}
// function 171048
Value w20609(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106826 = c.fn->held_()[0];  Value p2_106827 = c[0]; 
(void)({ const Value t270004 = p2_106827; ({ const Value t270005[] = {Value(((-0.085) + (0.05 * num(u_106826)))), Value((-0.028)), Value(0.15), Value(0.056), TX(17940), G.INK21_5463, Value(0.002), Value(0.0018)}; invoke(t270004, NM(126), SITE(177882), t270005, uint32_t(8)); }); });
(void)({ const Value t270006 = p2_106827; ({ const Value t270007[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_106826)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_106826)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_106826)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_106826)))), Value((-0.018))})}), TX(18035), G.INK21_5463, Value(0.0014)}; invoke(t270006, NM(221), SITE(177883), t270007, uint32_t(4)); }); });
(void)({ const Value t270008 = p2_106827; ({ const Value t270009[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_106826)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_106826)))), Value(0.02)})}), TX(18036), Value(0.004)}; invoke(t270008, NM(183), SITE(177884), t270009, uint32_t(3)); }); });
(void)({ const Value t270010 = p2_106827; ({ const Value t270011[] = {Value((0.008 + (0.05 * num(u_106826)))), Value(0.006), Value(function(w20610, "", 1, {}, 2)), Value(0.12)}; invoke(t270010, NM(431), SITE(177885), t270011, uint32_t(4)); }); });
(void)({ const Value t270012 = p2_106827; ({ const Value t270013[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17648), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t270012, NM(126), SITE(177886), t270013, uint32_t(8)); }); });
(void)({ const Value t270014 = p2_106827; ({ const Value t270015[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17566), G.INK21_5463, Value(0.002), Value(0.001)}; invoke(t270014, NM(126), SITE(177887), t270015, uint32_t(8)); }); });
(void)({ const Value t270016 = p2_106827; ({ const Value t270017[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17648), Value(0.0)}; invoke(t270016, NM(221), SITE(177888), t270017, uint32_t(3)); }); });
return undefined;
}
// subtract 171137
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106884 = c[0]; 
return ({ const Value t270139[] = {Value(0.56), Value(0.0), Value(function(w20629, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20630, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270139, uint32_t(4)); });
}
// line 171474
Value w20677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107028 = c[0]; 
(void)({ const Value t270626 = ({ const Value t270624 = get(self, NM(2087), SITE(178409)); ({ const Value t270625[] = {TX(18078)}; invoke(t270624, NM(2373), SITE(178410), t270625, uint32_t(1)); }); }); ({ const Value t270627[] = {Value(function(w20678, "", 1, {}, 2))}; invoke(t270626, NM(21), SITE(178411), t270627, uint32_t(1)); }); });
Value p_107029 = ({ const Value t270628 = global(NM(5), SITE(178412)); ({ const Value t270629[] = {TX(2396)}; invoke(t270628, NM(39), SITE(178413), t270629, uint32_t(1)); }); });
(void)({ const Value t270631 = glue({TX(4953), (truthy(element(q2_107028, 0.0)) ? (({ Value t270630 = element(q2_107028, 0.0); equal(t270630, get(self, NM(1200), SITE(178414))); }) ? TX(18079) : TX(2)) : (equal(element(q2_107028, 3.0), TX(15477)) ? TX(18080) : TX(18081)))}); set(p_107029, NM(2348), t270631, SITE(178415)); t270631; });
(void)({ const Value t270639 = glue({(truthy(({ const Value t270636 = element(q2_107028, 0.0); !truthy(t270636) ? t270636 : Value(({ Value t270635 = element(q2_107028, 0.0); !equal(t270635, get(self, NM(1200), SITE(178417))); })); })) ? glue({TX(13855), ({ const Value t270632 = self; ({ const Value t270633[] = {({ const Value t270634[] = {element(q2_107028, 0.0)}; call(G.NAME2_5530, undefined, t270634, uint32_t(1)); })}; invoke(t270632, NM(182), SITE(178416), t270633, uint32_t(1)); }); }), TX(16190)}) : TX(2)), ({ const Value t270637 = self; ({ const Value t270638[] = {element(q2_107028, 1.0)}; invoke(t270637, NM(182), SITE(178418), t270638, uint32_t(1)); }); })}); set(p_107029, NM(2352), t270639, SITE(178419)); t270639; });
(void)({ const Value t270640 = get(self, NM(2087), SITE(178420)); ({ const Value t270641[] = {p_107029}; invoke(t270640, NM(2347), SITE(178421), t270641, uint32_t(1)); }); });
(void)({ const Value t270642 = element(q2_107028, 0.0); set(self, NM(1200), t270642, SITE(178422)); t270642; });
if (!truthy(get(self, NM(1194), SITE(178423)))) {
(void)({ Value t270644; t270644 = ({ const Value t270645 = get(get(self, NM(3524), SITE(178424)), NM(2157), SITE(178425)); if (t270645.none()) goto L270643; ({ const Value t270646[] = {get(self, NM(49), SITE(178426)), element(q2_107028, 0.0), element(q2_107028, 1.0), get(self, NM(179), SITE(178427))}; invoke(t270645, NM(967), SITE(178428), t270646, uint32_t(4)); }); }); L270643: t270644; });
}
(void)({ const Value t270647 = get(self, NM(1393), SITE(178429)); ({ const Value t270648[] = {element(q2_107028, 0.0), Value((1.0 + (num(lengthOf(element(q2_107028, 1.0), SITE(178430))) * 0.055)))}; invoke(t270647, NM(967), SITE(178431), t270648, uint32_t(2)); }); });
if (truthy(({ const bool t270649 = !truthy(element(q2_107028, 0.0)); !t270649 ? Value(t270649) : element(q2_107028, 2.0); }))) {
(void)({ const Value t270650 = get(self, NM(1393), SITE(178432)); ({ const Value t270651[] = {element(q2_107028, 2.0)}; invoke(t270650, NM(1683), SITE(178433), t270651, uint32_t(1)); }); });
}
(void)({ Value t270653 = get(self, NM(2087), SITE(178436)); ({ const Value t270652 = get(get(self, NM(2087), SITE(178434)), NM(4022), SITE(178435)); set(t270653, NM(2371), t270652, SITE(178437)); t270652; }); });
return undefined;
}
// race 171946
Value w20751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_107137 = f5121(get(self, NM(77), SITE(179089)));
if (!truthy(run9_107137)) {
return undefined;
}
(void)({ const Value t271258 = self; invoke(t271258, NM(2102), SITE(179090), nullptr, uint32_t(0)); });
(void)({ const Value t271259 = listed({TX(2892)}); set(self, NM(53), t271259, SITE(179091)); t271259; });
(void)({ const Value t271260 = get(self, NM(3524), SITE(179092)); ({ const Value t271261[] = {run9_107137, made(SHAPE(2871), {Value(function(w20752, "began", 0, {self}, 2)), Value(function(w20753, "done", 1, {self}, 2))})}; invoke(t271260, NM(1783), SITE(179093), t271261, uint32_t(2)); }); });
return undefined;
}
// function 172636
Value w20940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272621 = G.fresh3_5598; invoke(t272621, NM(517), SITE(180517), nullptr, uint32_t(0)); });
}
// boxNow 173383
Value w20994(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(1019), SITE(181035)), TX(38)) ? ({ const Value t273177 = get(G.S36_5579, NM(2367), SITE(181030)); truthy(t273177) ? t273177 : Value(Jmax(1.0, num(get(get(G.S36_5579, NM(2327), SITE(181031)), NM(82), SITE(181032))))); }) : get(get(G.S36_5579, NM(2327), SITE(181033)), NM(82), SITE(181034)));
}
// ruled2 173384
Value w20995(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t273178 = object(3); copyInto(t273178, get(G.S36_5579, NM(2327), SITE(181036))); t273178->put(NM(82), call(G.boxNow_5651, undefined, nullptr, uint32_t(0))); t273178->put(NM(1783), Value(equal(get(G.S36_5579, NM(1019), SITE(181037)), TX(38)))); Value{t273178}; });
}
// function 173620
Value w21031(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273342[] = {Value(true)}; call(G.crank6_5721, undefined, t273342, uint32_t(1)); });
return undefined;
}
// function 174139
Value w21151(const Call& c) { (void)c;     Value e_107767 = c[0]; 
return glue({get(e_107767, NM(64), SITE(181777)), TX(2680), get(e_107767, NM(471), SITE(181778)), TX(197), get(e_107767, NM(395), SITE(181779))});
}
// function 174139
Value w21152(const Call& c) { (void)c;   const Value sd_107764 = c.fn->held_()[0];  const Value t273894 = listOf(c[0]); Value k_107768 = element(t273894, 0.0); Value n3_107769 = element(t273894, 1.0); 
return glue({TX(18718), k_107768, TX(4840), (truthy(({ const Value t273895 = sd_107764; ({ const Value t273896[] = {k_107768}; invoke(t273895, NM(277), SITE(181780), t273896, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(13905), ({ const Value t273897 = sd_107764; ({ const Value t273898[] = {k_107768}; invoke(t273897, NM(277), SITE(181781), t273898, uint32_t(1)); }); }), TX(4798), n3_107769, TX(4841)});
}
// gauges 174618
Value w21243(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5579;
}
// function 174868
Value w21319(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5702, undefined, nullptr, uint32_t(0));
}
// function 174874
Value w21322(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5761, undefined, nullptr, uint32_t(0));
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f105, "mould.js:18 go4"},
{(const void*)f214, "germanchurches.js:49 by3"},
{(const void*)f226, "germanydom.js:38 modern"},
{(const void*)f311, "road.js:67 vary"},
{(const void*)f320, "road.js:114 bend3"}, {(const void*)w320, "road.js:114 bend3"},
{(const void*)f361, "road.js:198 at14"}, {(const void*)w361, "road.js:198 at14"},
{(const void*)f555, "figure.js:200 rect"},
{(const void*)w571, "figure.js:207 banana"},
{(const void*)w598, "figure.js:211 sticks"},
{(const void*)w667, "fauna.js:182 function"},
{(const void*)w775, "stationroom.js:79 function"},
{(const void*)w828, "roadstop.js:54 function"},
{(const void*)w891, "restplace.js:81 function"},
{(const void*)w900, "stationlocal.js:52 function"},
{(const void*)g978, "stationlocal.js:98 function"}, {(const void*)w978, "stationlocal.js:98 function"},
{(const void*)g1024, "stationlocal.js:124 function"}, {(const void*)w1024, "stationlocal.js:124 function"},
{(const void*)g1124, "stationwild.js:22 function"}, {(const void*)w1124, "stationwild.js:22 function"},
{(const void*)w1164, "stationwild.js:39 function"},
{(const void*)w1171, "stationwild.js:43 function"},
{(const void*)w1294, "stationrest.js:63 function"},
{(const void*)g1301, "stationrest.js:66 function"}, {(const void*)w1301, "stationrest.js:66 function"},
{(const void*)g1323, "stationmoonrest.js:9 lob"}, {(const void*)w1323, "stationmoonrest.js:9 lob"},
{(const void*)f1464, "stationway.js:19 put6"},
{(const void*)w1513, "africabeasts.js:107 function"},
{(const void*)f1549, "bodylight.js:68 pic2"},
{(const void*)w1688, "carart.js:1465 function"},
{(const void*)f1718, "skylight.js:26 mean"},
{(const void*)f1840, "roadpaint.js:16 col"},
{(const void*)w1931, "roadpaint.js:108 function"},
{(const void*)f2127, "roadview.js:588 at14"},
{(const void*)w2151, "roadview.js:614 function"},
{(const void*)f2161, "roadview.js:641 board9"}, {(const void*)w2161, "roadview.js:641 board9"},
{(const void*)w2224, "roadview.js:170 function"},
{(const void*)w2305, "roadview.js:550 function"},
{(const void*)f2325, "roadview.js:752 flood2"},
{(const void*)f2374, "alpsland.js:45 area5"},
{(const void*)f2428, "nevadaview.js:130 free4"},
{(const void*)f2436, "nevadaview.js:307 block2"},
{(const void*)w2468, "nevadaland.js:55 function"},
{(const void*)f2500, "nevadaland.js:128 skyline2"},
{(const void*)w2537, "nevadaland.js:181 function"},
{(const void*)f2572, "nevadacity.js:153 on13"},
{(const void*)w2642, "africaview.js:109 function"},
{(const void*)f2651, "africaview.js:132 heaven2"}, {(const void*)w2651, "africaview.js:132 heaven2"},
{(const void*)w2688, "africamarket.js:66 function"},
{(const void*)w2826, "asiaplaces.js:133 function"},
{(const void*)f2885, "asiabazaar.js:44 r"},
{(const void*)f2891, "floridaview.js:76 coastline"},
{(const void*)w2901, "floridaview.js:92 function"},
{(const void*)f3075, "mooncity.js:70 r"}, {(const void*)w3075, "mooncity.js:70 r"},
{(const void*)f3145, "mooncity.js:142 t"},
{(const void*)f3176, "mooncity.js:185 y"},
{(const void*)f3179, "mooncity.js:186 y"},
{(const void*)f3275, "moonlockview.js:86 section"},
{(const void*)w3313, "moonrest.js:16 function"},
{(const void*)w3432, "japantokyo.js:58 function"},
{(const void*)w3521, "japantokyo.js:216 function"},
{(const void*)w3525, "japantokyo.js:217 function"},
{(const void*)w3530, "japantokyo.js:226 function"},
{(const void*)w3535, "japantokyo.js:231 skip"},
{(const void*)f3714, "portal.js:33 F6"},
{(const void*)f3722, "portal.js:40 back5"},
{(const void*)f3816, "fans.js:66 sheetOf"},
{(const void*)f3888, "mend.js:24 join2"},
{(const void*)f3894, "stop.js:15 ground3"},
{(const void*)w4006, "form3.js:122 function"},
{(const void*)w4044, "form3.js:171 function"},
{(const void*)w4312, "skin.js:10 function"},
{(const void*)w4353, "skin.js:37 function"},
{(const void*)w4454, "solid.js:75 f3"},
{(const void*)w4491, "solid.js:93 function"},
{(const void*)w4570, "traffic.js:52 function"},
{(const void*)w4653, "moonview.js:38 function"},
{(const void*)w4665, "rear.js:27 function"},
{(const void*)w4667, "rear.js:27 function"},
{(const void*)f4707, "scene.js:202 limb5"},
{(const void*)w4749, "order.js:12 function"},
{(const void*)w4751, "order.js:13 function"},
{(const void*)w4752, "order.js:13 function"},
{(const void*)w4789, "radio.js:24 function"},
{(const void*)w4921, "builder.js:135 function"},
{(const void*)f5020, "career.js:367 out8"},
{(const void*)f5089, "career.js:707 enter"},
{(const void*)w5300, "shopcar.js:54 function"},
{(const void*)f5302, "shopmarta.js:10 M7"},
{(const void*)w5390, "shopollie.js:72 function"},
{(const void*)w5483, "shophome.js:48 function"},
{(const void*)w5516, "shophome.js:64 function"},
{(const void*)w5535, "shophome.js:71 function"},
{(const void*)w5596, "shopshed.js:145 function"},
{(const void*)w5748, "shoppaint.js:44 view"},
{(const void*)w5791, "shopacts.js:56 function"},
{(const void*)w6029, "main.js:100 function"},
{(const void*)f6037, "main.js:177 slip2"},
{(const void*)w6268, "dials2.js:24 back"},
{(const void*)w6535, "dials.js:151 press"},
{(const void*)w6539, "dials.js:162 live"},
{(const void*)f6601, "dials.js:317 side7"},
{(const void*)w6688, "dials.js:442 back"},
{(const void*)w6706, "dials.js:462 function"},
{(const void*)w6761, "clocks.js:17 v"},
{(const void*)w6853, "clocks.js:266 tints"},
{(const void*)w7104, "form.js:44 transform"},
{(const void*)w7122, "water.js:57 function"},
{(const void*)w7198, "germanchurches.js:6 win"},
{(const void*)w7286, "alpsview.js:7 lamp"},
{(const void*)w7394, "window.js:6 function"},
{(const void*)w7405, "germanysights.js:18 winding"},
{(const void*)w7550, "germanyland.js:158 r"},
{(const void*)w7565, "germanyregions.js:7 blossom"},
{(const void*)w7617, "germanylittles.js:54 hayracks"},
{(const void*)w7637, "germanylittles.js:91 carriage"},
{(const void*)w7650, "germanylittles.js:105 bonfire"},
{(const void*)w7651, "germanylittles.js:107 lanterns"},
{(const void*)w7656, "germanylittles.js:116 boars"},
{(const void*)w7673, "europe.js:39 species"},
{(const void*)w7675, "europe.js:50 species"},
{(const void*)w7715, "roadcars.js:67 function"},
{(const void*)w7809, "roadfast.js:77 function"},
{(const void*)w7927, "roadhand.js:40 strip"},
{(const void*)w7936, "roadhand.js:63 soft"},
{(const void*)w7964, "roadround.js:14 sees"},
{(const void*)w7994, "traffic.js:53 swing"},
{(const void*)w8175, "fauna.js:107 sitAt"},
{(const void*)w8188, "fauna.js:272 curveTo"},
{(const void*)w8197, "wildkin.js:89 at2"},
{(const void*)w8230, "roadside.js:25 much"},
{(const void*)w8346, "roadstop.js:74 flat"},
{(const void*)w8691, "stationlife.js:176 function"},
{(const void*)w8914, "paint.js:84 draw"},
{(const void*)w8967, "carart.js:1320 function"},
{(const void*)w9029, "shopthings.js:1 INK"},
{(const void*)w9149, "roadage.js:111 function"},
{(const void*)w9158, "roadage.js:120 function"},
{(const void*)w9195, "cloudpaint.js:16 tileRow"},
{(const void*)w9199, "cloudpaint.js:24 dice3"},
{(const void*)w9333, "wild.js:15 when"},
{(const void*)w9369, "wild.js:80 draw"},
{(const void*)w9421, "weatherview.js:30 W"},
{(const void*)f9475, "weatherview.js:153 pale2"},
{(const void*)w9662, "roaddust.js:47 cloud"},
{(const void*)w9681, "skytable.js:5 un"},
{(const void*)w9735, "roadview.js:40 function"},
{(const void*)w9848, "alpssights.js:80 function"},
{(const void*)w9915, "alpsvillage.js:82 outside3"},
{(const void*)w9933, "alpsland.js:17 function"},
{(const void*)w10035, "alpslittles.js:58 function"},
{(const void*)w10060, "alps.js:23 rock"},
{(const void*)w10176, "nevadaview.js:237 freight"},
{(const void*)w10192, "nevadaview.js:264 mustangs"},
{(const void*)w10231, "nevadaview.js:311 plot"},
{(const void*)w10241, "nevadaview.js:342 function"},
{(const void*)w10264, "nevadaland.js:23 function"},
{(const void*)w10269, "nevadaland.js:26 group5"},
{(const void*)w10394, "nevadasights.js:29 speedrun"},
{(const void*)w10670, "nevadacity.js:5 day8"},
{(const void*)w10903, "africalittles.js:69 hens"},
{(const void*)w11070, "africamarket.js:12 bananas"},
{(const void*)f11192, "asiaview.js:188 draw4"},
{(const void*)w11208, "asiaview.js:231 graves"},
{(const void*)w11245, "asiaview.js:302 function"},
{(const void*)f11297, "asiaview.js:420 mat5"}, {(const void*)w11297, "asiaview.js:420 mat5"},
{(const void*)w11346, "asiaplaces.js:174 jeeps"},
{(const void*)w11379, "asiaplaces.js:208 kampung"},
{(const void*)w11507, "africaplaces.js:190 function"},
{(const void*)w11705, "asia.js:50 ground"},
{(const void*)w11813, "floridaview.js:189 spiraltower"},
{(const void*)w11819, "floridaview.js:197 watertank"},
{(const void*)w11842, "floridaview.js:228 shades"},
{(const void*)f11872, "floridaview.js:257 man4"},
{(const void*)w11913, "floridaview.js:352 room"},
{(const void*)w11944, "floridaplaces.js:38 pool3"},
{(const void*)w12116, "floridacity.js:25 small7"},
{(const void*)w12166, "florida.js:64 species"},
{(const void*)w12188, "florida.js:98 species"},
{(const void*)w12202, "grains.js:17 place3"},
{(const void*)w12216, "moonlock.js:28 function"},
{(const void*)w12247, "moonstamp.js:11 q"},
{(const void*)w12300, "moontown.js:13 css4"},
{(const void*)w12358, "moontown.js:84 swing"},
{(const void*)w12433, "mooncity.js:123 more"},
{(const void*)w12471, "moonsky.js:61 start"},
{(const void*)w12513, "moonlockview.js:118 mixc"},
{(const void*)w12547, "moonsights.js:54 beaconmast"},
{(const void*)w12697, "japankit.js:17 bare"},
{(const void*)w12708, "japankit.js:47 soft6"},
{(const void*)w12765, "japantokyo.js:5 turnOf"},
{(const void*)w12766, "japantokyo.js:7 mod2"},
{(const void*)w12778, "japantokyo.js:26 tex"},
{(const void*)w12825, "japantowns.js:14 brackets"},
{(const void*)w12888, "japanplaces.js:57 campers"},
{(const void*)w12976, "japanlittles.js:64 routesign"},
{(const void*)w12982, "japanlittles.js:70 hasa"},
{(const void*)w13055, "japanlittles.js:143 steamvent"},
{(const void*)w13202, "coarse.js:8 rowOf2"},
{(const void*)w13205, "coarse.js:70 HOME2"},
{(const void*)w13337, "sites.js:88 washing"},
{(const void*)f13356, "sites.js:116 q2"},
{(const void*)w13381, "sites.js:143 bags"},
{(const void*)w13436, "sites.js:251 up"},
{(const void*)w13450, "sites.js:358 idOf2"},
{(const void*)w13473, "backs.js:9 africa"},
{(const void*)w13523, "moon.js:26 narrow"},
{(const void*)w13565, "moon.js:74 function"},
{(const void*)w13574, "moon.js:74 function"},
{(const void*)w13578, "moon.js:76 function"},
{(const void*)f13654, "moon.js:145 at14"}, {(const void*)w13654, "moon.js:145 at14"},
{(const void*)w13675, "moon.js:155 function"},
{(const void*)f13766, "moon.js:222 u"},
{(const void*)w13879, "loose.js:29 tail"},
{(const void*)w13889, "storypeople.js:5 dim8"},
{(const void*)w13947, "scene.js:38 left_"},
{(const void*)w14065, "scene.js:152 post"},
{(const void*)f14071, "scene.js:155 strip5"},
{(const void*)w14136, "scene.js:222 sg"},
{(const void*)g14229, "sky.js:13 making"}, {(const void*)w14229, "sky.js:13 making"},
{(const void*)w14348, "traffic.js:102 nose"},
{(const void*)w14439, "traffic.js:275 nose"},
{(const void*)w14468, "traffic.js:312 back"},
{(const void*)w14490, "traffic.js:360 first"},
{(const void*)w14505, "traffic.js:391 function"},
{(const void*)w14573, "traffic.js:503 first"},
{(const void*)w14694, "eight.js:3 n2"},
{(const void*)w14715, "eight.js:123 front"},
{(const void*)w14722, "eight.js:202 dash"},
{(const void*)w14894, "street.js:15 pane6"},
{(const void*)w15018, "icons.js:564 bonnet"},
{(const void*)w15019, "icons.js:565 dash"},
{(const void*)w15021, "icons.js:587 rear"},
{(const void*)w15091, "cars3.js:424 front"},
{(const void*)w15195, "hoods.js:46 draw"},
{(const void*)w15230, "hoods.js:91 draw"},
{(const void*)w15259, "out.js:12 function"},
{(const void*)w15372, "rules.js:49 toSim"},
{(const void*)w15401, "moonview.js:8 draw"},
{(const void*)w15448, "folk.js:8 row"},
{(const void*)w15541, "hall.js:6 before"},
{(const void*)w15544, "hall.js:9 function"},
{(const void*)f15612, "view.js:86 w"},
{(const void*)w15683, "room.js:51 function"},
{(const void*)w15705, "young.js:33 door"},
{(const void*)w15712, "street.js:4 speaker2"},
{(const void*)w15763, "cars3.js:14 door"},
{(const void*)w15804, "cab.js:26 lights"},
{(const void*)w15809, "cab.js:35 seatOf"},
{(const void*)f15851, "glass.js:23 Y"},
{(const void*)w15966, "scene.js:354 getUp"},
{(const void*)w16032, "scene.js:606 warm"},
{(const void*)w16035, "scene.js:611 arm"},
{(const void*)f16051, "scene.js:652 Y"},
{(const void*)w16158, "strip.js:22 ahead"},
{(const void*)w16194, "order.js:3 inPlay"},
{(const void*)w16318, "crowd.js:67 function"},
{(const void*)w16441, "surroundlife.js:37 function"},
{(const void*)w16502, "surroundlife.js:101 function"},
{(const void*)w16513, "surroundlife.js:113 function"},
{(const void*)w16602, "surroundlife.js:202 function"},
{(const void*)w16687, "surround.js:85 function"},
{(const void*)w16732, "surround.js:133 function"},
{(const void*)w16783, "surround.js:176 constructor"},
{(const void*)w16811, "surround.js:222 function"},
{(const void*)w16832, "surround.js:246 function"},
{(const void*)w16902, "station.js:117 tune"},
{(const void*)w17003, "announcer.js:24 keep"},
{(const void*)w17012, "announcer.js:31 second"},
{(const void*)w17075, "announcer.js:95 function"},
{(const void*)w17149, "stage.js:107 function"},
{(const void*)w17328, "echo.js:5 fades"},
{(const void*)w17425, "tour.js:178 car"},
{(const void*)w17516, "rumble.js:4 clamp28"},
{(const void*)w17536, "builder.js:10 eveningsOf"},
{(const void*)w17593, "story.js:123 log"},
{(const void*)w17620, "story.js:174 ask"},
{(const void*)w17769, "story.js:427 none"},
{(const void*)w17780, "story.js:440 tease"},
{(const void*)w17839, "career.js:28 row5"},
{(const void*)w17843, "career.js:79 ours2"},
{(const void*)w17922, "career.js:254 function"},
{(const void*)w18183, "career.js:638 price"},
{(const void*)w18193, "career.js:647 weekSum"},
{(const void*)w18238, "career.js:895 renamed"},
{(const void*)w18256, "career.js:949 ran"},
{(const void*)w18260, "career.js:950 go"},
{(const void*)w18355, "career.js:1021 function"},
{(const void*)w18375, "career.js:1039 function"},
{(const void*)w18516, "shoprudy.js:69 function"},
{(const void*)w18630, "shopollie.js:1 lathe"},
{(const void*)w18645, "shopunder.js:8 board7"},
{(const void*)w18668, "shopollie.js:34 folds"},
{(const void*)w18726, "shopollie.js:110 function"},
{(const void*)w18733, "shopollie.js:116 blockAt"},
{(const void*)w18750, "shopollie.js:148 function"},
{(const void*)w18778, "shopollie.js:182 function"},
{(const void*)w18779, "shopollie.js:182 at"},
{(const void*)w18784, "shopollie.js:183 function"},
{(const void*)w18909, "shophome.js:29 trestle"},
{(const void*)w18957, "shophome.js:95 function"},
{(const void*)w18960, "shophome.js:97 function"},
{(const void*)w19006, "shophome.js:137 at"},
{(const void*)w19085, "shopshed.js:83 function"},
{(const void*)w19101, "shopshed.js:101 function"},
{(const void*)w19119, "shopshed.js:113 play"},
{(const void*)w19120, "shopshed.js:114 fell"},
{(const void*)f19233, "shoplife.js:28 far7"},
{(const void*)w19338, "shopvoice.js:40 function"},
{(const void*)w19425, "shop.js:45 where"},
{(const void*)w19441, "shop.js:57 function"},
{(const void*)w19598, "shopdeal.js:83 function"},
{(const void*)w19720, "firstplaces.js:93 function"},
{(const void*)w19904, "tin.js:44 begin"},
{(const void*)w19965, "lastweek.js:41 function"},
{(const void*)f20027, "weekcard.js:58 one8"},
{(const void*)w20086, "weekcard.js:115 ptip"},
{(const void*)w20165, "weekcard.js:170 function"},
{(const void*)f20253, "storyart.js:34 hand7"},
{(const void*)w20256, "storyart.js:37 bunting"},
{(const void*)w20285, "storyart.js:66 under10"},
{(const void*)w20302, "storyart.js:79 over"},
{(const void*)w20356, "storyart.js:108 function"},
{(const void*)w20422, "storyart.js:138 inspect"},
{(const void*)w20553, "storyart.js:204 waltnear"},
{(const void*)w20577, "storyart.js:211 menu"},
{(const void*)w20609, "storyart.js:221 function"},
{(const void*)w20628, "storyart.js:229 subtract"},
{(const void*)w20677, "storyview.js:45 line"},
{(const void*)w20751, "careerview.js:122 race"},
{(const void*)w20940, "main.js:85 function"},
{(const void*)w20994, "main.js:246 boxNow"},
{(const void*)w20995, "main.js:246 ruled2"},
{(const void*)w21031, "main.js:280 function"},
{(const void*)w21151, "main.js:374 function"},
{(const void*)w21152, "main.js:374 function"},
{(const void*)w21243, "main.js:464 gauges"},
{(const void*)w21319, "main.js:500 function"},
{(const void*)w21322, "main.js:500 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
