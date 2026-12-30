#include "game.hpp"
// h4 9305
Value f35(double e_7281, Value w_7248, Value side7_7252, double f3_7250, double j_7251) { Globals& G = *now_; 
return ({ const Value t386[] = {get(w_7248, NM(106), SITE(286)), Value(((5210.0 + e_7281) + (less(side7_7252, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7250), Value(j_7251)}; call(G.hash_224, undefined, t386, uint32_t(4)); });
}
// r 9558
Value f64(Value n4_7435, Value i_7427) { Globals& G = *now_; 
return ({ const Value t577[] = {get(i_7427, NM(106), SITE(458)), n4_7435, Value(0.0)}; call(G.hash_224, undefined, t577, uint32_t(3)); });
}
Value w64(const Call& c) { (void)c; const Value i_7427 = c.fn->held_()[0]; return Value(f64(c[0], i_7427)); }
// paint 10897
Value f166(bool rect_8241) { Globals& G = *now_; 
Value f3_8242 = get(G.c_406, NM(25), SITE(1145));
if (!equal(Value(kindOf(f3_8242)), TX(100))) {
return undefined;
}
double w_8243 = ({ Value t1806 = G.x1_409; (num(t1806) - num(G.x0_407)); }); double h4_8244 = ({ Value t1807 = G.y1_410; (num(t1807) - num(G.y0_408)); }); double W8_8245 = (w_8243 * std::fabs(num(G.kx_414))); double H6_8246 = (h4_8244 * std::fabs(num(G.ky_415)));
if ((((((less(Value(W8_8245), get(G.S4_411, NM(299), SITE(1146)), 1) && !G.up_433) || (W8_8245 < 4.0)) || (H6_8246 < 6.0)) || !truthy(({ const Value t1808[] = {f3_8242}; call(G.solid_432, undefined, t1808, uint32_t(1)); }))) || !equal(get(G.c_406, NM(220), SITE(1147)), TX(97)))) {
return undefined;
}
double a2_8247 = ((Jmin(1.0, ((H6_8246 - 6.0) / 10.0)) * Jmin(1.0, ((W8_8245 - 4.0) / 6.0))) * num(({ const Value t1809[] = {Value(W8_8245)}; call(G.less_434, undefined, t1809, uint32_t(1)); })));
if ((a2_8247 < 0.05)) {
return undefined;
}
(G.n_413 = Value((num(G.n_413) + 1.0)));
double mx_8248 = (num(({ Value t1810 = G.x0_407; add(t1810, G.x1_409); })) / 2.0); double my_8249 = (num(({ Value t1811 = G.y0_408; add(t1811, G.y1_410); })) / 2.0); Value sx_8250 = (G.up_433 ? Value(0.0) : (less(G.kx_414, Value(0.0), 0) ? Value((-num(get(G.S4_411, NM(7), SITE(1148))))) : get(G.S4_411, NM(7), SITE(1149)))); double sy_8251 = ({ double t1812 = (less(G.ky_415, Value(0.0), 0) ? 1.0 : (-1.0)); (t1812 * num((G.up_433 ? Value(1.0) : get(G.S4_411, NM(8), SITE(1150))))); }); double r_8252 = (((std::fabs(num(sx_8250)) * w_8243) + (std::fabs(sy_8251) * h4_8244)) / 2.0); Value g_8253 = ({ const Value t1813 = get(G.P2_404, NM(265), SITE(1151)); ({ const Value t1814[] = {G.c_406, Value((mx_8248 + (num(sx_8250) * r_8252))), Value((my_8249 + (sy_8251 * r_8252))), Value((mx_8248 - (num(sx_8250) * r_8252))), Value((my_8249 - (sy_8251 * r_8252)))}; invoke(t1813, NM(226), SITE(1152), t1814, uint32_t(5)); }); });
(void)({ const Value t1815 = g_8253; ({ const Value t1816[] = {Value(0.0), get(G.S4_411, NM(308), SITE(1153))}; invoke(t1815, NM(43), SITE(1154), t1816, uint32_t(2)); }); });
(void)({ const Value t1817 = g_8253; ({ const Value t1818[] = {Value(0.38), get(G.S4_411, NM(309), SITE(1155))}; invoke(t1817, NM(43), SITE(1156), t1818, uint32_t(2)); }); });
(void)({ const Value t1819 = g_8253; ({ const Value t1820[] = {Value(0.5), get(G.S4_411, NM(310), SITE(1157))}; invoke(t1819, NM(43), SITE(1158), t1820, uint32_t(2)); }); });
(void)({ const Value t1821 = g_8253; ({ const Value t1822[] = {Value(1.0), get(G.S4_411, NM(311), SITE(1159))}; invoke(t1821, NM(43), SITE(1160), t1822, uint32_t(2)); }); });
Value A3_8254 = get(G.c_406, NM(45), SITE(1161));
(void)({ Value t1824 = G.c_406; ({ const double t1823 = (num(A3_8254) * a2_8247); set(t1824, NM(45), Value(t1823), SITE(1162)); t1823; }); });
(void)({ const Value t1825 = g_8253; set(G.c_406, NM(25), t1825, SITE(1163)); t1825; });
if (rect_8241) {
(void)({ const Value t1826 = get(G.P2_404, NM(44), SITE(1164)); ({ const Value t1827[] = {G.c_406, G.x0_407, G.y0_408, Value(w_8243), Value(h4_8244)}; invoke(t1826, NM(226), SITE(1165), t1827, uint32_t(5)); }); });
} else {
(void)({ const Value t1828 = get(G.P2_404, NM(161), SITE(1166)); ({ const Value t1829[] = {G.c_406}; invoke(t1828, NM(226), SITE(1167), t1829, uint32_t(1)); }); });
}
(void)({ const Value t1830 = f3_8242; set(G.c_406, NM(25), t1830, SITE(1168)); t1830; });
(void)({ const Value t1831 = A3_8254; set(G.c_406, NM(45), t1831, SITE(1169)); t1831; });
return undefined;
}
// function 19238
Value w326(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; const Value a2_9675 = c.fn->held_()[1]; const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9677 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9675, u_9677), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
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
// owner 19054
Value f400(Value j_9892, Value key7_9893, Box* owners_9447, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { 
return ({ Value t5135 = add(j_9892, key7_9893); f363(owners_9447->v, t5135, Value(function(w401, "", 0, {j_9892, key7_9893, Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0)}, 2)), 900.0); });
}
// function 25229
Value w544(const Call& c) { (void)c;     Value q2_10925 = c[0]; 
return element(q2_10925, 0.0);
}
// pouch 25604
Value w562(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value it_10986 = c.fn->held_()[3]; const Value S37_10981 = c.fn->held_()[4]; const Value tint4_10976 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7]; const Value line8_10977 = c.fn->held_()[8];   
(void)({ const Value t7774[] = {listed({listed({Value((num(x_10984) - 0.05)), Value((num(y_10985) - 0.07))}), listed({add(x_10984, Value(0.07)), Value((num(y_10985) - 0.07))}), listed({add(x_10984, Value(0.055)), add(y_10985, Value(0.07))}), listed({add(x_10984, Value(0.025)), add(y_10985, Value(0.1))}), listed({Value((num(x_10984) - 0.005)), add(y_10985, Value(0.1))}), listed({Value((num(x_10984) - 0.035)), add(y_10985, Value(0.07))})}), it_10986}; call(area5_10979, undefined, t7774, uint32_t(2)); });
(void)({ Value t7775 = add(x_10984, Value(0.01)); f558(t7775, add(y_10985, Value(0.1)), S37_10981, tint4_10976, c2_10973, w_10974, line8_10977); });
return undefined;
}
// stick 25752
Value w600(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
return ({ Value t7946 = listed({listed({Value((num(x_10984) - 0.02)), add(y_10985, Value(0.06))}), listed({add(x_10984, Value(0.1)), Value(0.02)})}); f556(t7946, 0.028, ({ const Value t7945[] = {TX(382)}; call(tint4_10976, undefined, t7945, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
}
// bigball 25757
Value w603(const Call& c) { (void)c;   const Value disc_10980 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value it_10986 = c.fn->held_()[3];   
return ({ const Value t7952[] = {add(x_10984, Value(0.1)), add(y_10985, Value(0.02)), Value(0.2), it_10986}; call(disc_10980, undefined, t7952, uint32_t(4)); });
}
// probe 25877
Value w633(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value disc_10980 = c.fn->held_()[3]; const Value it_10986 = c.fn->held_()[4]; const Value line8_10977 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7];   
(void)({ Value t8103 = listed({listed({Value((num(x_10984) - 0.05)), y_10985}), listed({add(x_10984, Value(0.2)), Value((num(y_10985) - 0.06))})}); f556(t8103, 0.02, ({ const Value t8102[] = {TX(395)}; call(tint4_10976, undefined, t8102, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t8104[] = {Value((num(x_10984) - 0.05)), y_10985, Value(0.03), it_10986, Value(false)}; call(disc_10980, undefined, t8104, uint32_t(5)); });
return undefined;
}
// neck 28049
Value f717(Box* c2_11635, double walks2_11641, double bob_11660, Value eat_11651, Box* N8_11664, Value B12_11655) { Globals& G = *now_; 
(void)({ const Value t10815 = c2_11635->v; invoke(t10815, NM(159), SITE(6930), nullptr, uint32_t(0)); });
if (truthy(walks2_11641)) {
(void)({ Value t10818 = c2_11635->v; Value t10819 = listed({listed({Value(0.12), Value((0.37 + bob_11660))}), listed({Value(0.215), add(({ const Value t10816[] = {Value(0.42), Value(0.34), eat_11651}; call(G.mix3_221, undefined, t10816, uint32_t(3)); }), Value(bob_11660))}), listed({add(element(N8_11664->v, 0.0), Value(0.012)), Value(({ Value t10817 = add(element(N8_11664->v, 1.0), Value(0.06)); (num(t10817) - (0.05 * num(eat_11651))); }))})}); f652(t10818, t10819, listed({Value(0.05), Value((0.072 * num(B12_11655))), Value(0.058)})); });
} else {
(void)({ Value t10820 = c2_11635->v; Value t10821 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_11664->v, 0.0), Value(0.004)), add(element(N8_11664->v, 1.0), Value(0.07))})}); f652(t10820, t10821, listed({Value(0.07), Value((0.08 * num(B12_11655))), Value(0.064)})); });
}
return undefined;
}
// ear 28569
Value f734(double a2_11869, double d_11870, Value K_11812, Value o_11811, Value c2_11807, Value base10_11815, Value fine_11817, Value tip2_11827, Value near13_11816) { Globals& G = *now_; 
double L3_11871 = (truthy(({ const Value t11422 = get(K_11812, NM(832), SITE(7250)); truthy(t11422) ? t11422 : get(o_11811, NM(838), SITE(7251)); })) ? 0.13 : 0.185); Value dx_11872 = ({ const Value t11423[] = {Value(a2_11869)}; call(G.cos4_919, undefined, t11423, uint32_t(1)); }); Value dy_11873 = ({ const Value t11424[] = {Value(a2_11869)}; call(G.sin4_918, undefined, t11424, uint32_t(1)); }); double nx_11874 = (-num(dy_11873)); Value ny_11875 = dx_11872; double X_11876 = ((-0.012) + d_11870); double Y_11877 = 0.058; double w_11878 = 0.0265; Value g_11880 = Value(function(w736, "g", 1, {c2_11807}, 2));
(void)({ const Value t11425 = c2_11807; invoke(t11425, NM(159), SITE(7252), nullptr, uint32_t(0)); });
(void)({ const Value t11426[] = {TX(103), f735(0.0, (-0.45), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11426, uint32_t(2)); });
(void)({ const Value t11427[] = {TX(613), f735(0.3, (-1.15), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875), f735(0.75, (-1.1), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875), f735(1.0, (-0.05), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11427, uint32_t(4)); });
(void)({ const Value t11428[] = {TX(613), f735(0.8, 0.95, X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875), f735(0.35, 1.1, X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875), f735(0.0, 0.5, X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11428, uint32_t(4)); });
(void)({ const Value t11429 = c2_11807; invoke(t11429, NM(164), SITE(7253), nullptr, uint32_t(0)); });
(void)({ const Value t11430 = K_11812; invoke(t11430, NM(47), SITE(7254), nullptr, uint32_t(0)); });
(void)({ const Value t11431 = K_11812; ({ const Value t11432[] = {(truthy(d_11870) ? ({ const Value t11433[] = {base10_11815, TX(456), Value(0.26)}; call(G.blend3_880, undefined, t11433, uint32_t(3)); }) : base10_11815)}; invoke(t11431, NM(161), SITE(7255), t11432, uint32_t(1)); }); });
if (truthy(fine_11817)) {
{
if (!truthy(get(o_11811, NM(838), SITE(7256)))) {
{
(void)({ const Value t11434 = c2_11807; invoke(t11434, NM(159), SITE(7257), nullptr, uint32_t(0)); });
(void)({ const Value t11435[] = {TX(103), f735(0.74, (-0.98), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11435, uint32_t(2)); });
(void)({ const Value t11436[] = {TX(614), f735(0.92, (-0.62), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875), f735(1.0, (-0.05), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11436, uint32_t(3)); });
(void)({ const Value t11437[] = {TX(614), f735(0.9, 0.5, X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875), f735(0.74, 0.8, X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11437, uint32_t(3)); });
(void)({ const Value t11438[] = {TX(614), f735(0.82, 0.0, X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875), f735(0.74, (-0.98), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11438, uint32_t(3)); });
(void)({ const Value t11439 = K_11812; ({ const Value t11440[] = {tip2_11827}; invoke(t11439, NM(161), SITE(7258), t11440, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11441 = near13_11816; !truthy(t11441) ? t11441 : Value(!truthy(d_11870)); }))) {
{
(void)({ const Value t11442 = c2_11807; invoke(t11442, NM(159), SITE(7259), nullptr, uint32_t(0)); });
(void)({ const Value t11443[] = {TX(103), f735(0.08, (-0.1), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11443, uint32_t(2)); });
(void)({ const Value t11444[] = {TX(614), f735(0.45, (-0.85), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875), f735(0.8, (-0.1), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11444, uint32_t(3)); });
(void)({ const Value t11445[] = {TX(614), f735(0.45, 0.35, X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875), f735(0.08, (-0.1), X_11876, dx_11872, L3_11871, nx_11874, w_11878, Y_11877, dy_11873, ny_11875)}; call(g_11880, undefined, t11445, uint32_t(3)); });
(void)({ const Value t11446 = K_11812; ({ const Value t11447[] = {({ const Value t11448[] = {base10_11815, TX(615), Value(0.45)}; call(G.blend3_880, undefined, t11448, uint32_t(3)); })}; invoke(t11446, NM(161), SITE(7260), t11447, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 29579
Value w765(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12114 = c.fn->held_()[0];  Value q2_12140 = c[0]; Value u_12141 = c[1]; 
return ((!truthy(q2_12140) || (({ Value t12101 = ({ const Value t12099[] = {Value((num(get(u_12141, NM(7), SITE(7771))) - num(D9_12114)))}; call(G.abs5_1042, undefined, t12099, uint32_t(1)); }); less(t12101, ({ const Value t12100[] = {Value((num(get(q2_12140, NM(7), SITE(7772))) - num(D9_12114)))}; call(G.abs5_1042, undefined, t12100, uint32_t(1)); }), 1); }) && less(({ const Value t12102[] = {Value((num(({ Value t12103 = get(u_12141, NM(7), SITE(7773)); add(t12103, Value((num(get(u_12141, NM(4), SITE(7774))) / 2.0))); })) - num(D9_12114)))}; call(G.abs5_1042, undefined, t12102, uint32_t(1)); }), Value(6.5), 0))) ? u_12141 : q2_12140);
}
// function 29886
Value w780(const Call& c) { (void)c;      
return Value(array());
}
// function 30134
Value w801(const Call& c) { (void)c;   const Value near13_12344 = c.fn->held_()[0]; const Value i_12328 = c.fn->held_()[1];  Value X_12365 = c[0]; 
return add(f797(X_12365, i_12328), Value(0.25));
}
// function 30952
Value w864(const Call& c) { (void)c;   const Value x_12669 = c.fn->held_()[0]; const Value P14_12632 = c.fn->held_()[1]; const Value q2_12670 = c.fn->held_()[2]; const Value css12_12623 = c.fn->held_()[3]; const Value mixc16_12624 = c.fn->held_()[4]; const Value n3_12634 = c.fn->held_()[5]; const Value c2_12621 = c.fn->held_()[6]; const Value look7_12631 = c.fn->held_()[7]; const Value K_12619 = c.fn->held_()[8];  Value B12_12671 = c[0]; 
Value m3_12672 = get(B12_12671, NM(235), SITE(8566));
(void)({ const Value t13324 = B12_12671; ({ const Value t13325[] = {Value((num(x_12669) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t13326[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_12632, undefined, t13326, uint32_t(1)); })}; invoke(t13324, NM(214), SITE(8567), t13325, uint32_t(5)); }); });
(void)({ const Value t13327 = B12_12671; ({ const Value t13328[] = {listed({listed({listed({x_12669, Value(4.3)}), listed({add(x_12669, Value((truthy(q2_12670) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_12672)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t13327, NM(246), SITE(8568), t13328, uint32_t(4)); }); });
Value xl_12673 = add(x_12669, Value((truthy(q2_12670) ? 0.75 : (-0.75)))); Value X_12674 = ({ const Value t13329 = B12_12671; ({ const Value t13330[] = {xl_12673}; invoke(t13329, NM(83), SITE(8569), t13330, uint32_t(1)); }); }); Value Y_12675 = ({ const Value t13331 = B12_12671; ({ const Value t13332[] = {Value(4.42), xl_12673}; invoke(t13331, NM(241), SITE(8570), t13332, uint32_t(2)); }); });
(void)({ const Value t13336 = ({ const Value t13333[] = {({ const Value t13334[] = {({ const Value t13335[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_12632, undefined, t13335, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_12634}; call(mixc16_12624, undefined, t13334, uint32_t(3)); })}; call(css12_12623, undefined, t13333, uint32_t(1)); }); set(c2_12621, NM(25), t13336, SITE(8571)); t13336; });
(void)({ const Value t13337 = c2_12621; ({ const Value t13338[] = {Value((num(X_12674) - (0.24 * num(m3_12672)))), Y_12675, Value((0.48 * num(m3_12672))), Value((0.1 * num(m3_12672)))}; invoke(t13337, NM(44), SITE(8572), t13338, uint32_t(4)); }); });
if (less(n3_12634, Value(0.01), 1)) {
{
Value g_12676 = ({ const Value t13339 = c2_12621; ({ const Value t13340[] = {X_12674, Y_12675, Value(0.0), X_12674, Y_12675, Value((3.0 * num(m3_12672)))}; invoke(t13339, NM(42), SITE(8573), t13340, uint32_t(6)); }); });
(void)({ const Value t13341 = g_12676; ({ const Value t13342[] = {Value(0.0), ({ const Value t13343[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_12634)))}; call(css12_12623, undefined, t13343, uint32_t(2)); })}; invoke(t13341, NM(43), SITE(8574), t13342, uint32_t(2)); }); });
(void)({ const Value t13344 = g_12676; ({ const Value t13345[] = {Value(1.0), ({ const Value t13346[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12623, undefined, t13346, uint32_t(2)); })}; invoke(t13344, NM(43), SITE(8575), t13345, uint32_t(2)); }); });
(void)({ const Value t13347 = g_12676; set(c2_12621, NM(25), t13347, SITE(8576)); t13347; });
(void)({ const Value t13348 = c2_12621; ({ const Value t13349[] = {Value((num(X_12674) - (3.0 * num(m3_12672)))), Value((num(Y_12675) - (3.0 * num(m3_12672)))), Value((6.0 * num(m3_12672))), Value((6.0 * num(m3_12672)))}; invoke(t13348, NM(44), SITE(8577), t13349, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t13350 = q2_12670; !truthy(t13350) ? t13350 : get(look7_12631, NM(892), SITE(8578)); }))) {
(void)({ const Value t13351 = look7_12631; ({ const Value t13352[] = {K_12619, B12_12671, P14_12632, x_12669}; invoke(t13351, NM(892), SITE(8579), t13352, uint32_t(4)); }); });
} else {
if (truthy(q2_12670)) {
{
(void)({ const Value t13353 = B12_12671; ({ const Value t13354[] = {listed({listed({Value((num(x_12669) - 0.06)), Value(3.2)}), listed({Value((num(x_12669) - 0.62)), Value(3.44)}), listed({Value((num(x_12669) - 0.62)), Value(2.94)})}), ({ const Value t13355[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12632, undefined, t13355, uint32_t(1)); })}; invoke(t13353, NM(278), SITE(8580), t13354, uint32_t(2)); }); });
(void)({ const Value t13356 = B12_12671; ({ const Value t13357[] = {Value((num(x_12669) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t13358[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_12632, undefined, t13358, uint32_t(1)); })}; invoke(t13356, NM(214), SITE(8581), t13357, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 31865
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13018 = c[0]; 
Value s2_13019 = ({ const Value t14912 = S37_13018; ({ const Value t14913[] = {Value((-1.0)), Value(1.0)}; invoke(t14912, NM(917), SITE(9481), t14913, uint32_t(2)); }); }); Value g_13020 = ({ const Value t14914 = S37_13018; ({ const Value t14915[] = {TX(996), null, made(SHAPE(199), {(less(s2_13019, Value(0.0), 1) ? Value((num(element(get(S37_13018, NM(322), SITE(9482)), 0.0)) - 3.0)) : add(element(get(S37_13018, NM(322), SITE(9483)), 1.0), Value(3.0))), get(S37_13018, NM(108), SITE(9484)), ({ const Value t14916 = S37_13018; ({ const Value t14917[] = {Value(0.8), Value(1.1)}; invoke(t14916, NM(115), SITE(9485), t14917, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14914, NM(919), SITE(9486), t14915, uint32_t(3)); }); });
(void)({ const Value t14918 = s2_13019; set(g_13020, NM(114), t14918, SITE(9487)); t14918; });
(void)(co_await Each{({ const Value t14919 = g_13020; ({ const Value t14920[] = {Value(({ Value t14921 = get(S37_13018, NM(7), SITE(9488)); (num(t14921) - (num(s2_13019) * 0.8)); })), get(S37_13018, NM(108), SITE(9489)), made(SHAPE(181), {Value(0.45)})}; invoke(t14919, NM(916), SITE(9490), t14920, uint32_t(3)); }); })});
Value a2_13021 = ({ const Value t14922 = S37_13018; ({ const Value t14923[] = {TX(684), (less(s2_13019, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14922, NM(918), SITE(9491), t14923, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14924 = a2_13021; ({ const Value t14925[] = {({ Value t14926 = get(S37_13018, NM(7), SITE(9492)); add(t14926, Value((num(s2_13019) * 3.4))); }), get(S37_13018, NM(108), SITE(9493))}; invoke(t14924, NM(916), SITE(9494), t14925, uint32_t(2)); }); })});
(void)({ const Value t14927 = S37_13018; ({ const Value t14928[] = {TX(986), Value((-12.0)), a2_13021}; invoke(t14927, NM(900), SITE(9495), t14928, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14929 = a2_13021; ({ const Value t14930[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-num(s2_13019)))})}; invoke(t14929, NM(920), SITE(9496), t14930, uint32_t(3)); }); })});
(void)({ const double t14931 = (-num(s2_13019)); set(a2_13021, NM(114), Value(t14931), SITE(9497)); t14931; });
(void)(co_await Each{({ const Value t14932 = a2_13021; ({ const Value t14933[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t14932, NM(920), SITE(9498), t14933, uint32_t(3)); }); })});
if (truthy(({ const Value t14934 = S37_13018; ({ const Value t14935[] = {Value(0.5)}; invoke(t14934, NM(221), SITE(9499), t14935, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14936 = g_13020; ({ const Value t14937[] = {({ Value t14938 = get(g_13020, NM(7), SITE(9500)); add(t14938, Value((num(s2_13019) * 0.9))); }), get(S37_13018, NM(108), SITE(9501)), made(SHAPE(181), {Value(2.4)})}; invoke(t14936, NM(916), SITE(9502), t14937, uint32_t(3)); }); })});
(void)({ const Value t14939 = S37_13018; ({ const Value t14940[] = {TX(996), Value((-10.0)), g_13020}; invoke(t14939, NM(900), SITE(9503), t14940, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14941 = a2_13021; ({ const Value t14942[] = {s2_13019, made(SHAPE(191), {Value(true)})}; invoke(t14941, NM(922), SITE(9504), t14942, uint32_t(2)); }); })});
}
} else {
{
Value b_13022 = ({ const Value t14943 = S37_13018; ({ const Value t14944[] = {({ Obj* t14945 = object(3); copyInto(t14945, ({ const Value t14946 = S37_13018; ({ const Value t14947[] = {TX(907)}; invoke(t14946, NM(907), SITE(9505), t14947, uint32_t(1)); }); })); t14945->put(NM(143), Value(2.0)); t14945->put(NM(144), TX(924)); Value{t14945}; }), (less(s2_13019, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14943, NM(918), SITE(9506), t14944, uint32_t(2)); }); });
(void)({ const Value t14948 = TX(626); set(b_13022, NM(57), t14948, SITE(9507)); t14948; });
(void)(co_await Each{({ const Value t14949 = b_13022; ({ const Value t14950[] = {({ Value t14951 = get(g_13020, NM(7), SITE(9508)); add(t14951, Value((num(s2_13019) * 1.9))); }), get(S37_13018, NM(108), SITE(9509))}; invoke(t14949, NM(916), SITE(9510), t14950, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14952 = b_13022; ({ const Value t14953[] = {TX(627), Value(5.0), made(SHAPE(183), {Value((-num(s2_13019)))})}; invoke(t14952, NM(920), SITE(9511), t14953, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14954 = a2_13021; ({ const Value t14955[] = {TX(816), Value(1.5)}; invoke(t14954, NM(920), SITE(9512), t14955, uint32_t(2)); }); })});
(void)({ const Value t14956 = S37_13018; ({ const Value t14957[] = {({ const Value t14958 = a2_13021; ({ const Value t14959[] = {s2_13019}; invoke(t14958, NM(922), SITE(9513), t14959, uint32_t(1)); }); })}; invoke(t14956, NM(317), SITE(9514), t14957, uint32_t(1)); }); });
(void)({ const Value t14960 = S37_13018; ({ const Value t14961[] = {({ const Value t14962 = b_13022; ({ const Value t14963[] = {s2_13019}; invoke(t14962, NM(922), SITE(9515), t14963, uint32_t(1)); }); })}; invoke(t14960, NM(317), SITE(9516), t14961, uint32_t(1)); }); });
}
}
(void)({ const double t14964 = (-num(s2_13019)); set(g_13020, NM(114), Value(t14964), SITE(9517)); t14964; });
(void)(co_await Each{({ const Value t14965 = g_13020; ({ const Value t14966[] = {(less(s2_13019, Value(0.0), 1) ? Value((num(element(get(S37_13018, NM(322), SITE(9518)), 0.0)) - 3.0)) : add(element(get(S37_13018, NM(322), SITE(9519)), 1.0), Value(3.0))), get(S37_13018, NM(108), SITE(9520)), made(SHAPE(181), {Value(0.6)})}; invoke(t14965, NM(916), SITE(9521), t14966, uint32_t(3)); }); })});
(void)({ const bool t14967 = true; set(g_13020, NM(926), Value(t14967), SITE(9522)); t14967; });
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32395
Value w1067(const Call& c) { (void)c;     Value a2_13199 = c[0]; 
return get(a2_13199, NM(926), SITE(10289));
}
// function 32539
static Sleeper g1091(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13253 = c[0]; 
Value a2_13254 = ({ const Value t16407 = S37_13253; ({ const Value t16408[] = {TX(672), TX(12)}; invoke(t16407, NM(918), SITE(10511), t16408, uint32_t(2)); }); });
(void)({ const Value t16409 = TX(1013); set(a2_13254, NM(57), t16409, SITE(10512)); t16409; });
(void)(co_await Each{({ const Value t16410 = a2_13254; ({ const Value t16411[] = {get(S37_13253, NM(7), SITE(10513)), get(S37_13253, NM(108), SITE(10514)), made(SHAPE(181), {Value(0.8)})}; invoke(t16410, NM(916), SITE(10515), t16411, uint32_t(3)); }); })});
(void)({ const double t16412 = 1.0; set(a2_13254, NM(114), Value(t16412), SITE(10516)); t16412; });
Value b_13255 = ({ const Value t16413 = S37_13253; ({ const Value t16414[] = {TX(945), add(get(S37_13253, NM(7), SITE(10517)), Value(0.6)), get(S37_13253, NM(108), SITE(10518))}; invoke(t16413, NM(925), SITE(10519), t16414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16415 = a2_13254; ({ const Value t16416[] = {TX(1014), Value(2.4)}; invoke(t16415, NM(920), SITE(10520), t16416, uint32_t(2)); }); })});
double t_13256 = 0.0;
while ((t_13256 < 1.0)) {
{
(void)(t_13256 = ({ double t16417 = t_13256; (t16417 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t16418 = b_13255; const Value t16420 = get(t16418, NM(7), SITE(10521)); const Value t16421 = add(t16420, Value(0.06)); set(t16418, NM(7), t16421, SITE(10522)); t16421; });
(void)({ const double t16422 = (9.0 * t_13256); set(b_13255, NM(632), Value(t16422), SITE(10523)); t16422; });
}
}
(void)({ const bool t16423 = true; set(b_13255, NM(926), Value(t16423), SITE(10524)); t16423; });
(void)(co_await Each{({ const Value t16424 = a2_13254; ({ const Value t16425[] = {TX(682), Value(4.0)}; invoke(t16424, NM(920), SITE(10525), t16425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16426 = a2_13254; ({ const Value t16427[] = {TX(791), Value(2.0)}; invoke(t16426, NM(920), SITE(10526), t16427, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16428 = a2_13254; ({ const Value t16429[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16428, NM(922), SITE(10527), t16429, uint32_t(2)); }); })});
co_return undefined;
}
Value w1091(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1091(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32766
static Sleeper g1124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13323 = c[0]; 
Value c2_13324 = TX(1123); Value a2_13325 = ({ const Value t16923 = S37_13323; ({ const Value t16924[] = {made(SHAPE(233), {c2_13324, c2_13324, c2_13324, c2_13324, Value(2.0), c2_13324, c2_13324, TX(672)}), TX(12)}; invoke(t16923, NM(918), SITE(10827), t16924, uint32_t(2)); }); }); Value h4_13326 = ({ const Value t16925 = S37_13323; ({ const Value t16926[] = {TX(748), add(get(S37_13323, NM(7), SITE(10828)), Value(0.8)), Value((num(get(S37_13323, NM(108), SITE(10829))) - 0.06))}; invoke(t16925, NM(925), SITE(10830), t16926, uint32_t(3)); }); }); Value b_13327 = ({ const Value t16927 = S37_13323; ({ const Value t16928[] = {TX(51), get(S37_13323, NM(7), SITE(10831)), add(get(S37_13323, NM(108), SITE(10832)), Value(0.02))}; invoke(t16927, NM(925), SITE(10833), t16928, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16929 = a2_13325; ({ const Value t16930[] = {get(S37_13323, NM(7), SITE(10834)), get(S37_13323, NM(108), SITE(10835))}; invoke(t16929, NM(916), SITE(10836), t16930, uint32_t(2)); }); })});
(void)({ const double t16931 = 0.32; set(a2_13325, NM(632), Value(t16931), SITE(10837)); t16931; });
(void)({ const Value t16933 = ({ const Value t16932 = TX(919); set(a2_13325, NM(113), t16932, SITE(10838)); t16932; }); set(a2_13325, NM(458), t16933, SITE(10839)); t16933; });
{ double i_13328 = 0.0;
for (; (i_13328 < 3.0); (i_13328 = (i_13328 + 1.0))) {
{
Value q2_13329 = ({ const Value t16935 = S37_13323; ({ const Value t16936[] = {TX(684), ({ const Value t16937 = S37_13323; ({ const Value t16938[] = {TX(12), TX(9)}; invoke(t16937, NM(917), SITE(10840), t16938, uint32_t(2)); }); })}; invoke(t16935, NM(918), SITE(10841), t16936, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16939 = q2_13329; ({ const Value t16940[] = {add(get(S37_13323, NM(7), SITE(10842)), Value(1.3)), get(S37_13323, NM(108), SITE(10843))}; invoke(t16939, NM(916), SITE(10844), t16940, uint32_t(2)); }); })});
(void)({ const double t16941 = (-1.0); set(q2_13329, NM(114), Value(t16941), SITE(10845)); t16941; });
(void)(co_await Each{({ const Value t16942 = q2_13329; ({ const Value t16943[] = {TX(762), Value(3.0)}; invoke(t16942, NM(920), SITE(10846), t16943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16944 = q2_13329; ({ const Value t16945[] = {TX(180), Value(1.0)}; invoke(t16944, NM(920), SITE(10847), t16945, uint32_t(2)); }); })});
(void)({ const Value t16946 = S37_13323; ({ const Value t16947[] = {TX(951), Value((-22.0)), q2_13329}; invoke(t16946, NM(900), SITE(10848), t16947, uint32_t(3)); }); });
(void)({ const Value t16949 = ({ const Value t16948 = TX(908); set(a2_13325, NM(458), t16948, SITE(10849)); t16948; }); set(a2_13325, NM(113), t16949, SITE(10850)); t16949; });
if (truthy(({ const Value t16950 = S37_13323; ({ const Value t16951[] = {Value(0.5)}; invoke(t16950, NM(221), SITE(10851), t16951, uint32_t(1)); }); }))) {
{
(void)({ const Value t16952 = S37_13323; ({ const Value t16953[] = {TX(986), Value((-16.0)), q2_13329}; invoke(t16952, NM(900), SITE(10852), t16953, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16954 = q2_13329; ({ const Value t16955[] = {TX(926), Value(1.6)}; invoke(t16954, NM(920), SITE(10853), t16955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16956 = q2_13329; ({ const Value t16957[] = {TX(731), Value(1.8)}; invoke(t16956, NM(920), SITE(10854), t16957, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16958 = S37_13323; ({ const Value t16959[] = {Value(2.4)}; invoke(t16958, NM(854), SITE(10855), t16959, uint32_t(1)); }); })});
}
(void)({ const Value t16963 = ({ const Value t16962 = ({ const Value t16960 = S37_13323; ({ const Value t16961[] = {TX(919), TX(470), TX(959)}; invoke(t16960, NM(917), SITE(10856), t16961, uint32_t(3)); }); }); set(a2_13325, NM(458), t16962, SITE(10857)); t16962; }); set(a2_13325, NM(113), t16963, SITE(10858)); t16963; });
(void)({ const Value t16964 = S37_13323; ({ const Value t16965[] = {({ const Value t16966 = q2_13329; invoke(t16966, NM(922), SITE(10859), nullptr, uint32_t(0)); })}; invoke(t16964, NM(317), SITE(10860), t16965, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16967 = S37_13323; ({ const Value t16968[] = {({ const Value t16969 = S37_13323; ({ const Value t16970[] = {Value(2.0), Value(5.0)}; invoke(t16969, NM(115), SITE(10861), t16970, uint32_t(2)); }); })}; invoke(t16967, NM(854), SITE(10862), t16968, uint32_t(1)); }); })});
}
} }
(void)({ const double t16971 = 0.0; set(a2_13325, NM(458), Value(t16971), SITE(10863)); t16971; });
(void)({ const double t16972 = 0.0; set(a2_13325, NM(632), Value(t16972), SITE(10864)); t16972; });
(void)({ const bool t16974 = ({ const bool t16973 = true; set(h4_13326, NM(926), Value(t16973), SITE(10865)); t16973; }); set(b_13327, NM(926), Value(t16974), SITE(10866)); t16974; });
(void)(co_await Each{({ const Value t16975 = a2_13325; ({ const Value t16976[] = {TX(1054), Value(3.0)}; invoke(t16975, NM(920), SITE(10867), t16976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16977 = a2_13325; ({ const Value t16978[] = {Value((-1.0))}; invoke(t16977, NM(922), SITE(10868), t16978, uint32_t(1)); }); })});
co_return undefined;
}
Value w1124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33580
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13514 = c.fn->held_()[0]; const Value g_13516 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18645 = S37_13514; ({ const Value t18646[] = {Value(1.0)}; invoke(t18645, NM(854), SITE(12046), t18646, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18647 = g_13516; ({ const Value t18648[] = {Value((num(element(get(S37_13514, NM(322), SITE(12047)), 0.0)) - 4.0)), get(G.Z_1125, NM(111), SITE(12048)), made(SHAPE(181), {Value(0.8)})}; invoke(t18647, NM(916), SITE(12049), t18648, uint32_t(3)); }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34110
Value w1271(const Call& c) { (void)c;     Value a2_13676 = c[0]; 
return ({ const Value t19620 = a2_13676; ({ const Value t19621[] = {Value((-1.0))}; invoke(t19620, NM(922), SITE(12671), t19621, uint32_t(1)); }); });
}
// function 34518
Value w1318(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13803 = c.fn->held_()[0]; const Value k_13804 = c.fn->held_()[1];  Value __13808 = c[0]; Value i_13809 = c[1]; 
return ({ const Value t20544 = S37_13803; ({ const Value t20545[] = {k_13804, null, made(SHAPE(197), {Value(Jmax((-60.0), ({ double t20546 = (num(element(get(S37_13803, NM(322), SITE(13287)), 0.0)) - 1.5); (t20546 - (num(i_13809) * 0.8)); }))), ({ Value t20547 = get(G.Z_1125, NM(533), SITE(13288)); add(t20547, Value(((Jmod(num(i_13809), 3.0) - 1.0) * 0.35))); })})}; invoke(t20544, NM(919), SITE(13289), t20545, uint32_t(3)); }); });
}
// function 35136
Value w1381(const Call& c) { (void)c;   const Value more7_14019 = c.fn->held_()[0];   
return ({ const Value t21823 = more7_14019; ({ const Value t21824[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t21823, NM(304), SITE(14099), t21824, uint32_t(1)); }); });
}
// leash 38085
Value f1492(Value K_14437, Value P14_14438, Value a2_14439) { Globals& G = *now_; 
Value o_14440 = get(a2_14439, NM(955), SITE(15300)); double m3_14441 = ({ Value t23566 = get(K_14437, NM(181), SITE(15301)); (num(t23566) / num(({ Value t23565 = get(o_14440, NM(108), SITE(15302)); add(t23565, get(K_14437, NM(285), SITE(15303))); }))); }); Value B12_14442 = ({ Value t23567 = G.BEASTS_950; element(t23567, get(a2_14439, NM(944), SITE(15304))); }); Value k_14443 = ({ const Value t23568 = get(o_14440, NM(135), SITE(15305)); truthy(t23568) ? t23568 : Value(1.0); }); Value x02_14444 = ({ Value t23572 = ({ const Value t23569 = K_14437; ({ const Value t23570[] = {({ Value t23571 = get(P14_14438, NM(77), SITE(15306)); add(t23571, get(o_14440, NM(7), SITE(15307))); }), get(o_14440, NM(108), SITE(15308))}; invoke(t23569, NM(296), SITE(15309), t23570, uint32_t(2)); }); }); add(t23572, Value((((num(get(o_14440, NM(114), SITE(15310))) * 0.12) * m3_14441) * num(k_14443)))); }); double y02_14445 = ({ Value t23578 = ({ const Value t23573 = K_14437; ({ const Value t23574[] = {({ const Value t23575 = get(K_14437, NM(119), SITE(15311)); ({ const Value t23576[] = {({ Value t23577 = get(P14_14438, NM(77), SITE(15312)); add(t23577, get(o_14440, NM(7), SITE(15313))); })}; invoke(t23575, NM(40), SITE(15314), t23576, uint32_t(1)); }); }), get(o_14440, NM(108), SITE(15315))}; invoke(t23573, NM(297), SITE(15316), t23574, uint32_t(2)); }); }); (num(t23578) - ((0.92 * m3_14441) * num(k_14443))); }); Value x12_14446 = ({ Value t23583 = ({ const Value t23579 = K_14437; ({ const Value t23580[] = {({ Value t23581 = get(P14_14438, NM(77), SITE(15317)); add(t23581, get(a2_14439, NM(7), SITE(15318))); }), get(a2_14439, NM(108), SITE(15319))}; invoke(t23579, NM(296), SITE(15320), t23580, uint32_t(2)); }); }); add(t23583, Value(((({ Value t23582 = get(a2_14439, NM(114), SITE(15321)); (num(t23582) * num(get(B12_14442, NM(428), SITE(15322)))); }) * 0.4) * m3_14441))); }); double y12_14447 = ({ Value t23589 = ({ const Value t23584 = K_14437; ({ const Value t23585[] = {({ const Value t23586 = get(K_14437, NM(119), SITE(15323)); ({ const Value t23587[] = {({ Value t23588 = get(P14_14438, NM(77), SITE(15324)); add(t23588, get(a2_14439, NM(7), SITE(15325))); })}; invoke(t23586, NM(40), SITE(15326), t23587, uint32_t(1)); }); }), get(a2_14439, NM(108), SITE(15327))}; invoke(t23584, NM(297), SITE(15328), t23585, uint32_t(2)); }); }); (num(t23589) - ((num(get(B12_14442, NM(428), SITE(15329))) * 0.74) * m3_14441)); });
(void)({ const Value t23590 = get(K_14437, NM(128), SITE(15330)); invoke(t23590, NM(159), SITE(15331), nullptr, uint32_t(0)); });
(void)({ const Value t23591 = get(K_14437, NM(128), SITE(15332)); ({ const Value t23592[] = {x02_14444, Value(y02_14445)}; invoke(t23591, NM(166), SITE(15333), t23592, uint32_t(2)); }); });
(void)({ const Value t23593 = get(K_14437, NM(128), SITE(15334)); ({ const Value t23594[] = {Value((num(add(x02_14444, x12_14446)) / 2.0)), add(({ const Value t23595[] = {Value(y02_14445), Value(y12_14447)}; call(G.max8_1161, undefined, t23595, uint32_t(2)); }), Value((0.1 * m3_14441))), x12_14446, Value(y12_14447)}; invoke(t23593, NM(212), SITE(15335), t23594, uint32_t(4)); }); });
(void)({ Value t23601 = get(K_14437, NM(128), SITE(15337)); ({ const Value t23600 = ({ const Value t23597 = ({ const Value t23596[] = {K_14437}; call(G.toner_1180, undefined, t23596, uint32_t(1)); }); ({ const Value t23598[] = {({ const Value t23599 = get(a2_14439, NM(923), SITE(15336)); truthy(t23599) ? t23599 : TX(711); })}; call(t23597, undefined, t23598, uint32_t(1)); }); }); set(t23601, NM(158), t23600, SITE(15338)); t23600; }); });
(void)({ Value t23604 = get(K_14437, NM(128), SITE(15339)); ({ const Value t23603 = ({ const Value t23602[] = {Value(1.0), Value((0.022 * m3_14441))}; call(G.max8_1161, undefined, t23602, uint32_t(2)); }); set(t23604, NM(162), t23603, SITE(15340)); t23603; }); });
(void)({ const Value t23605 = get(K_14437, NM(128), SITE(15341)); invoke(t23605, NM(163), SITE(15342), nullptr, uint32_t(0)); });
return undefined;
}
// function 39553
Value w1514(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14488 = c.fn->held_()[0]; const Value C5_14497 = c.fn->held_()[1]; const Value q2_14494 = c.fn->held_()[2]; const Value o_14493 = c.fn->held_()[3];   
(void)({ const Value t23977 = c2_14488; invoke(t23977, NM(31), SITE(15713), nullptr, uint32_t(0)); });
(void)({ const Value t23978 = c2_14488; invoke(t23978, NM(159), SITE(15714), nullptr, uint32_t(0)); });
(void)({ const Value t23979 = get(C5_14497, NM(276), SITE(15715)); set(c2_14488, NM(158), t23979, SITE(15716)); t23979; });
double L3_14599 = ({ Value t23980 = get(q2_14494, NM(999), SITE(15717)); (num(t23980) - num(element(get(q2_14494, NM(221), SITE(15718)), 1.0))); }); Value e_14600 = ({ const bool t23981 = less(get(o_14493, NM(758), SITE(15719)), Value(0.5), 1); !t23981 ? Value(t23981) : get(q2_14494, NM(344), SITE(15720)); }); const Value t23982 = listOf((truthy(e_14600) ? listed({Value(0.32), Value(((-num(element(get(q2_14494, NM(221), SITE(15721)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_14494, NM(344), SITE(15722))) ? 0.14 : 0.16)), Value((truthy(get(q2_14494, NM(344), SITE(15723))) ? (L3_14599 * 0.88) : (L3_14599 * 0.96)))}))); Value hx7_14601 = element(t23982, 0.0); Value hy2_14602 = element(t23982, 1.0);
(void)({ const Value t23983 = get(C5_14497, NM(276), SITE(15724)); set(c2_14488, NM(25), t23983, SITE(15725)); t23983; });
(void)({ const Value t23984 = c2_14488; ({ const Value t23985[] = {add(hx7_14601, Value(0.04)), hy2_14602, Value((truthy(get(q2_14494, NM(344), SITE(15726))) ? 0.07 : 0.1)), Value((truthy(get(q2_14494, NM(344), SITE(15727))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1194)}; invoke(t23984, NM(160), SITE(15728), t23985, uint32_t(7)); }); });
(void)({ const Value t23986 = c2_14488; invoke(t23986, NM(161), SITE(15729), nullptr, uint32_t(0)); });
(void)({ const Value t23987 = c2_14488; invoke(t23987, NM(159), SITE(15730), nullptr, uint32_t(0)); });
if (truthy(get(q2_14494, NM(344), SITE(15731)))) {
{
(void)({ const Value t23988 = c2_14488; ({ const Value t23989[] = {add(hx7_14601, Value(0.08)), add(hy2_14602, Value(0.03))}; invoke(t23988, NM(166), SITE(15732), t23989, uint32_t(2)); }); });
(void)({ const Value t23990 = c2_14488; ({ const Value t23991[] = {add(hx7_14601, Value(0.2)), Value((num(hy2_14602) - 0.06))}; invoke(t23990, NM(165), SITE(15733), t23991, uint32_t(2)); }); });
(void)({ const Value t23992 = c2_14488; ({ const Value t23993[] = {add(hx7_14601, Value(0.08)), Value((num(hy2_14602) - 0.04))}; invoke(t23992, NM(165), SITE(15734), t23993, uint32_t(2)); }); });
(void)({ const Value t23994 = get(C5_14497, NM(217), SITE(15735)); set(c2_14488, NM(25), t23994, SITE(15736)); t23994; });
}
} else {
{
(void)({ const Value t23995 = c2_14488; ({ const Value t23996[] = {add(hx7_14601, Value(0.1)), add(hy2_14602, Value(0.03))}; invoke(t23995, NM(166), SITE(15737), t23996, uint32_t(2)); }); });
(void)({ const Value t23997 = c2_14488; ({ const Value t23998[] = {add(hx7_14601, Value(0.27)), Value((num(hy2_14602) - 0.01))}; invoke(t23997, NM(165), SITE(15738), t23998, uint32_t(2)); }); });
(void)({ const Value t23999 = c2_14488; ({ const Value t24000[] = {add(hx7_14601, Value(0.1)), Value((num(hy2_14602) - 0.05))}; invoke(t23999, NM(165), SITE(15739), t24000, uint32_t(2)); }); });
(void)({ const Value t24001 = get(C5_14497, NM(1006), SITE(15740)); set(c2_14488, NM(25), t24001, SITE(15741)); t24001; });
}
}
(void)({ const Value t24002 = c2_14488; invoke(t24002, NM(161), SITE(15742), nullptr, uint32_t(0)); });
(void)({ const Value t24003 = c2_14488; invoke(t24003, NM(38), SITE(15743), nullptr, uint32_t(0)); });
return undefined;
}
// tone 39969
Value w1518(const Call& c) { (void)c;   const Value dark5_14640 = c.fn->held_()[0];   
return dark5_14640;
}
// r 41511
double f1551(Box* s2_15008) { 
return (num((s2_15008->v = Value(Jmod((num(s2_15008->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1551(const Call& c) { (void)c; Box* s2_15008 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1551(s2_15008)); }
// function 44788
Value w1634(const Call& c) { (void)c;     Value h4_15624 = c[0]; 
return h4_15624;
}
// function 45845
Value w1688(const Call& c) { Globals& G = *now_; (void)c;   const Value o_15561 = c.fn->held_()[0]; const Value ctx_15556 = c.fn->held_()[1]; const Value base10_15584 = c.fn->held_()[2]; const double fin_15570 = num(c.fn->held_()[3]);  Value w_15919 = c[0]; Value n3_15920 = c[1]; 
if (truthy(({ const bool t27460 = (less(n3_15920, Value(0.0), 1) && equal(n3_15920, get(o_15561, NM(1120), SITE(18211)))); t27460 ? Value(t27460) : ({ Value t27457; t27457 = ({ const Value t27458 = get(o_15561, NM(852), SITE(18212)); if (t27458.none()) goto L27456; ({ const Value t27459[] = {n3_15920}; invoke(t27458, NM(277), SITE(18213), t27459, uint32_t(1)); }); }); L27456: t27457; }); }))) {
return undefined;
}
double R3_15921 = (num(get(w_15919, NM(126), SITE(18214))) * 100.0); Value g_15922 = ({ const Value t27461 = ctx_15556; ({ const Value t27462[] = {Value(0.0), Value((2.0 * R3_15921)), Value(0.0), Value((R3_15921 * 0.55))}; invoke(t27461, NM(265), SITE(18215), t27462, uint32_t(4)); }); });
(void)({ const Value t27463 = g_15922; ({ const Value t27464[] = {Value(0.0), TX(1587)}; invoke(t27463, NM(43), SITE(18216), t27464, uint32_t(2)); }); });
(void)({ const Value t27465 = g_15922; ({ const Value t27466[] = {Value(0.3), TX(1588)}; invoke(t27465, NM(43), SITE(18217), t27466, uint32_t(2)); }); });
(void)({ const Value t27467 = g_15922; ({ const Value t27468[] = {Value(0.6), TX(1589)}; invoke(t27467, NM(43), SITE(18218), t27468, uint32_t(2)); }); });
(void)({ const Value t27469 = g_15922; ({ const Value t27470[] = {Value(1.0), TX(1590)}; invoke(t27469, NM(43), SITE(18219), t27470, uint32_t(2)); }); });
(void)({ const Value t27471 = ctx_15556; invoke(t27471, NM(159), SITE(18220), nullptr, uint32_t(0)); });
(void)({ const Value t27472 = ctx_15556; ({ const Value t27473[] = {Value((num(get(w_15919, NM(7), SITE(18221))) * 100.0)), Value(R3_15921), Value(R3_15921), Value(0.0), Value(G.TAU22_1284)}; invoke(t27472, NM(175), SITE(18222), t27473, uint32_t(5)); }); });
(void)({ const double t27474 = (num(base10_15584) * fin_15570); set(ctx_15556, NM(45), Value(t27474), SITE(18223)); t27474; });
(void)({ const Value t27475 = g_15922; set(ctx_15556, NM(25), t27475, SITE(18224)); t27475; });
(void)({ const double t27477 = ({ double t27476 = (num(base10_15584) * fin_15570); (t27476 * (truthy(get(o_15561, NM(1032), SITE(18225))) ? 0.5 : 1.0)); }); set(ctx_15556, NM(45), Value(t27477), SITE(18226)); t27477; });
(void)({ const Value t27478 = ctx_15556; invoke(t27478, NM(161), SITE(18227), nullptr, uint32_t(0)); });
return undefined;
}
// function 53102
Value w1866(const Call& c) { (void)c;   const Value z_17690 = c.fn->held_()[0]; const Value w_17691 = c.fn->held_()[1]; const Value noise3_17663 = c.fn->held_()[2]; const Value sd_17667 = c.fn->held_()[3];  Value X_17694 = c[0]; 
return ({ Value t30610 = add(z_17690, w_17691); add(t30610, Value((0.16 * num(({ const Value t30609[] = {sd_17667, Value((1750.0 + double(i32(num(z_17690)) | i32(0.0)))), Value((num(X_17694) / 19.0))}; call(noise3_17663, undefined, t30609, uint32_t(3)); }))))); });
}
// holes2 53140
Value f1875(double w_17759, Value a2_17760, Value b_17761, Value smear_17723, Value A_2_17741) { Globals& G = *now_; 
Value l_17762 = Value(array());
if (less(smear_17723, Value(5.0), 0)) {
{
{ double j_17763 = std::floor((num(a2_17760) / G.CELL7_1338));
for (; less(Value(({ double t30718 = j_17763; (t30718 * G.CELL7_1338); })), b_17761, 0); (j_17763 = (j_17763 + 1.0))) {
for (Walk t30719(({ const Value t30720 = A_2_17741; ({ const Value t30721[] = {Value(j_17763), Value(w_17759)}; invoke(t30720, NM(1304), SITE(19976), t30721, uint32_t(2)); }); })); t30719.next();) { Value g_17764 = t30719.now();
if ((less(element(g_17764, 1.0), a2_17760, 1) && less(element(g_17764, 0.0), b_17761, 0))) {
(void)({ const Value t30722 = l_17762; ({ const Value t30723[] = {g_17764}; invoke(t30722, NM(2), SITE(19977), t30723, uint32_t(1)); }); });
}
}
} }
}
}
return l_17762;
}
// function 53243
Value w1909(const Call& c) { (void)c;     Value q2_17864 = c[0]; 
return Value(less(get(q2_17864, NM(505), SITE(20039)), Value(0.3), 1));
}
// sea 55407
bool f1987(Box* w_18571, Box* f3_18587, Value seaAt_18678, Box* s2_18589, Value world_18568, Box* L3_18623, Box* here3_18594, Box* c2_18566, Box* yh_18599, Box* bot_18600, Value box10_18567, Box* sunEl_18606, Box* right_18601, Box* k_18586, Box* pale2_18660, Box* view10_18604, Value st4_18569, Box* sky2_18605, Box* PX_18602, Box* PY_18603, Box* dz_18579, Box* time_18581, Box* WX_18624, Box* H0_18596, Box* carX_18597) { 
double wide4_18954 = (((num(w_18571->v) * 0.5) * 2400.0) / num(f3_18587->v)); Value own__18955 = seaAt_18678; Value mid5_18957 = ({ const Value t33690[] = {s2_18589->v}; call(own__18955, undefined, t33690, uint32_t(1)); }); Value R3_18958 = f1988(1.0, own__18955, s2_18589, wide4_18954); Value Q2_18959 = f1988((-1.0), own__18955, s2_18589, wide4_18954);
if (((!truthy(mid5_18957) && equal(R3_18958, null)) && equal(Q2_18959, null))) {
return false;
}
return f1989(world_18568, s2_18589, L3_18623, here3_18594, c2_18566, yh_18599, bot_18600, box10_18567, w_18571, sunEl_18606, right_18601, k_18586, pale2_18660, view10_18604, f3_18587, st4_18569, sky2_18605, PX_18602, PY_18603, dz_18579, time_18581, WX_18624, H0_18596, carX_18597);
}
// function 55935
Value w2002(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33993 = c2_18566->v; invoke(t33993, NM(161), SITE(21960), nullptr, uint32_t(0)); });
}
// face5 56055
Value f2012(double a3_19162, double b_19163, double m3_19158, Box* B12_18725, Box* Y_18724, Value RIM3_18728, Box* RG_18580, Box* ra_18618, Box* rb_18619, Value world_18568, double n3_19152, double i0_19155, Box* c2_18566, Value x02_19157, Box* SP_18667, Value r_19159, Value z_19153, Box* airy2_18663, Box* time_18581, Box* L3_18623, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
if (((b_19163 - a3_19162) < 2.0)) {
return undefined;
}
Value cap5_19164 = ({ const Value t34153[] = {Value((3.4 * m3_19158)), Value(1.0), Value(9.0)}; call(G.clamp4_220, undefined, t34153, uint32_t(3)); });
(void)({ const Value t34154 = c2_18566->v; invoke(t34154, NM(159), SITE(22027), nullptr, uint32_t(0)); });
{ double i_19168 = a3_19162;
for (; (i_19168 <= b_19163); (i_19168 = (i_19168 + 1.0))) {
(void)({ const Value t34156 = c2_18566->v; ({ const Value t34157[] = {add(x02_19157, Value(({ double t34158 = i_19168; (t34158 * num(SP_18667->v)); }))), f2013(i_19168, B12_18725, Y_18724, RIM3_18728, cap5_19164, RG_18580, ra_18618, rb_18619, world_18568, n3_19152, i0_19155)}; invoke(t34156, NM(165), SITE(22028), t34157, uint32_t(2)); }); });
} }
{ double i_19169 = b_19163;
for (; (i_19169 >= a3_19162); (i_19169 = (i_19169 - 1.0))) {
(void)({ const Value t34160 = c2_18566->v; ({ const Value t34161[] = {add(x02_19157, Value(({ double t34162 = i_19169; (t34162 * num(SP_18667->v)); }))), element(B12_18725->v, i_19169)}; invoke(t34160, NM(165), SITE(22029), t34161, uint32_t(2)); }); });
} }
(void)({ const Value t34163 = c2_18566->v; invoke(t34163, NM(164), SITE(22030), nullptr, uint32_t(0)); });
(void)({ Value t34166 = c2_18566->v; ({ const Value t34165 = ({ const Value t34164[] = {r_19159}; call(G.css2_1625, undefined, t34164, uint32_t(1)); }); set(t34166, NM(25), t34165, SITE(22031)); t34165; }); });
(void)({ const Value t34167[] = {Value(function(w2014, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.row_435, undefined, t34167, uint32_t(1)); });
(void)({ const Value t34168 = c2_18566->v; invoke(t34168, NM(159), SITE(22032), nullptr, uint32_t(0)); });
{ double e_19170 = 1.0;
for (; (e_19170 < 6.0); (e_19170 = (e_19170 + 1.0))) {
{
bool pen7_19171 = false;
{ double i_19172 = a3_19162;
for (; (i_19172 <= b_19163); (i_19172 = (i_19172 + 1.0))) {
{
double hh_19173 = ({ Value t34171 = element(B12_18725->v, i_19172); (num(t34171) - num(f2013(i_19172, B12_18725, Y_18724, RIM3_18728, cap5_19164, RG_18580, ra_18618, rb_18619, world_18568, n3_19152, i0_19155))); }); double d_19174 = ({ double t34174 = ({ double t34172 = ((e_19170 / 6.0) * 34.0); (t34172 * (less(z_19153, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_19153)) + 0.25))); }); (t34174 + (3.0 * num(({ const Value t34173[] = {get(world_18568, NM(106), SITE(22033)), Value((744.0 + e_19170)), Value(((i0_19155 + i_19172) / 6.0))}; call(G.noise_225, undefined, t34173, uint32_t(3)); })))); });
if (((d_19174 > (hh_19173 - 1.5)) || less(({ const Value t34175[] = {get(world_18568, NM(106), SITE(22034)), Value((750.0 + e_19170)), Value((((i0_19155 + i_19172) / 7.0) + (n3_19152 * 9.0)))}; call(G.noise_225, undefined, t34175, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_19171 = false);
continue;
}
}
if (pen7_19171) { (void)({ const Value t34176 = c2_18566->v; ({ const Value t34177[] = {add(x02_19157, Value(({ double t34178 = i_19172; (t34178 * num(SP_18667->v)); }))), add(f2013(i_19172, B12_18725, Y_18724, RIM3_18728, cap5_19164, RG_18580, ra_18618, rb_18619, world_18568, n3_19152, i0_19155), Value(d_19174))}; invoke(t34176, NM(165), SITE(22035), t34177, uint32_t(2)); }); });
 } else { (void)({ const Value t34179 = c2_18566->v; ({ const Value t34180[] = {add(x02_19157, Value(({ double t34181 = i_19172; (t34181 * num(SP_18667->v)); }))), add(f2013(i_19172, B12_18725, Y_18724, RIM3_18728, cap5_19164, RG_18580, ra_18618, rb_18619, world_18568, n3_19152, i0_19155), Value(d_19174))}; invoke(t34179, NM(166), SITE(22036), t34180, uint32_t(2)); }); });
 }
(void)(pen7_19171 = true);
}
} }
}
} }
{ double i_19175 = (a3_19162 + 1.0);
for (; (i_19175 < b_19163); (i_19175 = (i_19175 + 1.0))) {
if (less(({ const Value t34183[] = {get(world_18568, NM(106), SITE(22037)), Value(757.0), Value((i0_19155 + i_19175)), Value(n3_19152)}; call(G.hash_224, undefined, t34183, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_19176 = ({ Value t34184 = element(B12_18725->v, i_19175); (num(t34184) - num(f2013(i_19175, B12_18725, Y_18724, RIM3_18728, cap5_19164, RG_18580, ra_18618, rb_18619, world_18568, n3_19152, i0_19155))); });
(void)({ const Value t34185 = c2_18566->v; ({ const Value t34186[] = {add(x02_19157, Value(({ double t34187 = i_19175; (t34187 * num(SP_18667->v)); }))), add(f2013(i_19175, B12_18725, Y_18724, RIM3_18728, cap5_19164, RG_18580, ra_18618, rb_18619, world_18568, n3_19152, i0_19155), Value((hh_19176 * 0.1)))}; invoke(t34185, NM(166), SITE(22038), t34186, uint32_t(2)); }); });
(void)({ const Value t34188 = c2_18566->v; ({ const Value t34189[] = {add(add(x02_19157, Value(({ double t34190 = i_19175; (t34190 * num(SP_18667->v)); }))), Value(2.0)), ({ Value t34192 = f2013(i_19175, B12_18725, Y_18724, RIM3_18728, cap5_19164, RG_18580, ra_18618, rb_18619, world_18568, n3_19152, i0_19155); add(t34192, Value((hh_19176 * (0.3 + (0.5 * num(({ const Value t34191[] = {get(world_18568, NM(106), SITE(22039)), Value(758.0), Value((i0_19155 + i_19175))}; call(G.hash_224, undefined, t34191, uint32_t(3)); }))))))); })}; invoke(t34188, NM(165), SITE(22040), t34189, uint32_t(2)); }); });
}
}
} }
(void)({ Value t34196 = c2_18566->v; ({ const Value t34195 = ({ const Value t34193[] = {({ const Value t34194[] = {r_19159, G.BLACK7_1702, Value(0.55)}; call(G.mixc2_1626, undefined, t34194, uint32_t(3)); }), Value((0.5 * (1.0 - f2234(z_19153, st4_18569, here3_18594))))}; call(G.css2_1625, undefined, t34193, uint32_t(2)); }); set(t34196, NM(158), t34195, SITE(22041)); t34195; }); });
(void)({ const double t34197 = 0.8; set(c2_18566->v, NM(162), Value(t34197), SITE(22042)); t34197; });
(void)({ const Value t34198 = c2_18566->v; invoke(t34198, NM(163), SITE(22043), nullptr, uint32_t(0)); });
(void)({ const Value t34199 = c2_18566->v; invoke(t34199, NM(159), SITE(22044), nullptr, uint32_t(0)); });

{ double i_19178 = a3_19162;
for (; (i_19178 <= b_19163); (i_19178 = (i_19178 + 1.0))) {
(void)({ const Value t34201 = c2_18566->v; ({ const Value t34202[] = {add(x02_19157, Value(({ double t34203 = i_19178; (t34203 * num(SP_18667->v)); }))), Value(({ Value t34204 = element(B12_18725->v, i_19178); (num(t34204) - (f2015(i_19178, world_18568, n3_19152, i0_19155, time_18581, z_19153) * 1.5)); }))}; invoke(t34201, NM(165), SITE(22045), t34202, uint32_t(2)); }); });
} }
{ double i_19179 = b_19163;
for (; (i_19179 >= a3_19162); (i_19179 = (i_19179 - 1.0))) {
(void)({ const Value t34206 = c2_18566->v; ({ const Value t34207[] = {add(x02_19157, Value(({ double t34208 = i_19179; (t34208 * num(SP_18667->v)); }))), ({ Value t34209 = element(B12_18725->v, i_19179); add(t34209, Value((f2015(i_19179, world_18568, n3_19152, i0_19155, time_18581, z_19153) * 0.5))); })}; invoke(t34206, NM(165), SITE(22046), t34207, uint32_t(2)); }); });
} }
(void)({ const Value t34210 = c2_18566->v; invoke(t34210, NM(164), SITE(22047), nullptr, uint32_t(0)); });
(void)({ Value t34214 = c2_18566->v; ({ const Value t34213 = ({ const Value t34211[] = {({ const Value t34212[] = {get(L3_18623->v, NM(48), SITE(22048)), G.WHITE8_1699, Value((0.8 * num(get(L3_18623->v, NM(263), SITE(22049)))))}; call(G.mixc2_1626, undefined, t34212, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_18623->v, NM(263), SITE(22050))))))}; call(G.css2_1625, undefined, t34211, uint32_t(2)); }); set(t34214, NM(25), t34213, SITE(22051)); t34213; }); });
(void)({ const Value t34215 = c2_18566->v; invoke(t34215, NM(161), SITE(22052), nullptr, uint32_t(0)); });
return undefined;
}
// function 56549
Value w2050(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35039 = c2_18566->v; invoke(t35039, NM(161), SITE(22544), nullptr, uint32_t(0)); });
}
// function 56552
Value w2051(const Call& c) { (void)c;     Value w2_19468 = c[0]; 
return get(w2_19468, NM(206), SITE(22545));
}
// slab2 58056
Value f2156(Value X0__20192, Value X1__20193, double h0_20194, Value h1_20195, Value col_20196, double al_20197, Box* PX_18602, double TZ2_20133, Box* smear_18666, Box* k_18586, Box* PY_18603, Box* c2_18566, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Value world_18568, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
double x02_20198 = ({ Value t37180 = f2216(X0__20192, Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579); (num(t37180) - ((num(smear_18666->v) * num(k_18586->v)) * 0.35)); }); Value x12_20199 = ({ Value t37181 = f2216(X1__20193, Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579); add(t37181, Value(((num(smear_18666->v) * num(k_18586->v)) * 0.35))); }); double y_20200 = f2217(f2154(Value((num(add(X0__20192, X1__20193)) / 2.0)), world_18568), Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579);
(void)({ Value t37186 = c2_18566->v; ({ const Value t37185 = ({ const Value t37182[] = {col_20196, Value(({ double t37184 = (al_20197 * ({ Value t37183 = f2216(X1__20193, Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579); (num(t37183) - num(f2216(X0__20192, Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579))); })); (t37184 / Jpow(Jmax(0.01, (num(x12_20199) - x02_20198)), 1.0)); }))}; call(G.css2_1625, undefined, t37182, uint32_t(2)); }); set(t37186, NM(25), t37185, SITE(23775)); t37185; }); });
(void)({ const Value t37187 = c2_18566->v; ({ const Value t37188[] = {Value(x02_20198), Value((y_20200 - (num(h1_20195) * num(k_18586->v)))), Value((num(x12_20199) - x02_20198)), Value(((num(h1_20195) - h0_20194) * num(k_18586->v)))}; invoke(t37187, NM(44), SITE(23776), t37188, uint32_t(4)); }); });
return undefined;
}
// nearAt 55490
Value f2260(Value X_20863, Value world_18568) { Globals& G = *now_; 
return ({ const Value t38757[] = {({ const Value t38758 = world_18568; ({ const Value t38759[] = {X_20863}; invoke(t38758, NM(116), SITE(24698), t38759, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t38757, uint32_t(1)); });
}
// function 60247
Value w2365(const Call& c) { (void)c;   const Value c2_21356 = c.fn->held_()[0];  Value p_21378 = c[0]; 
return ({ const Value t39559 = c2_21356; ({ Arr* t39560 = array(1); spread(t39560, p_21378); const Value t39560r = invoke(t39559, NM(165), SITE(25321), t39560->a, uint32_t(t39560->n)); keep(t39560); t39560r; }); });
}
// foot8 69261
Value f2577(Value K3_22839, Value P15_22840, Value q3_22841, double H6_22825, double W8_22823) { Globals& G = *now_; 
return ({ const Value t42607[] = {K3_22839, P15_22840, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_22825 * 0.7))}), listed({Value(W8_22823), Value((H6_22825 * 0.7))}), listed({Value(W8_22823), Value(0.0)})}), q3_22841, Value(0.5)}; call(G.LIT3_1977, undefined, t42607, uint32_t(5)); });
}
// cables 75235
Value f2778(Value K_24377) { Globals& G = *now_; 
const Value t45876 = K_24377; needObject(t45876); Value c2_24378 = get(t45876, NM(128), SITE(29164)); Value world_24379 = get(t45876, NM(119), SITE(29165)); Value s2_24380 = get(t45876, NM(77), SITE(29166)); Value box10_24381 = get(t45876, NM(82), SITE(29167)); Value right_24382 = get(t45876, NM(300), SITE(29168)); Value PX_24383 = get(t45876, NM(296), SITE(29169)); Value PY_24384 = get(t45876, NM(297), SITE(29170)); Value f3_24385 = get(t45876, NM(181), SITE(29171)); Value dz_24386 = get(t45876, NM(285), SITE(29172)); double z_24387 = 57.5; double m3_24388 = (num(f3_24385) / num(add(Value(z_24387), dz_24386))); double G16_24389 = 27.0; double a2_24390 = (std::floor(((num(s2_24380) - (({ Value t45878 = ({ const Value t45877[] = {s2_24380, Value(z_24387)}; call(PX_24383, undefined, t45877, uint32_t(2)); }); (num(t45878) - num(get(box10_24381, NM(7), SITE(29173)))); }) / m3_24388)) / G16_24389)) - 1.0); double b_24391 = (std::ceil((num(add(s2_24380, Value(((num(right_24382) - num(({ const Value t45879[] = {s2_24380, Value(z_24387)}; call(PX_24383, undefined, t45879, uint32_t(2)); }))) / m3_24388)))) / G16_24389)) + 1.0);
(void)({ const Value t45880 = c2_24378; invoke(t45880, NM(159), SITE(29174), nullptr, uint32_t(0)); });
{ double i_24394 = a2_24390;
for (; (i_24394 < b_24391); (i_24394 = (i_24394 + 1.0))) {
{
double X_24395 = (i_24394 * G16_24389); double X2_24396 = (X_24395 + G16_24389);
if ((!truthy(f2779(X_24395, K_24377)) || !truthy(f2779(X2_24396, K_24377)))) {
continue;
}
Value x_24397 = ({ const Value t45882[] = {Value(X_24395), Value(z_24387)}; call(PX_24383, undefined, t45882, uint32_t(2)); }); Value x2_24398 = ({ const Value t45883[] = {Value(X2_24396), Value(z_24387)}; call(PX_24383, undefined, t45883, uint32_t(2)); }); Value y_24399 = ({ const Value t45884[] = {({ const Value t45885 = world_24379; ({ const Value t45886[] = {Value(X_24395)}; invoke(t45885, NM(40), SITE(29175), t45886, uint32_t(1)); }); }), Value(z_24387)}; call(PY_24384, undefined, t45884, uint32_t(2)); }); Value y2_24400 = ({ const Value t45887[] = {({ const Value t45888 = world_24379; ({ const Value t45889[] = {Value(X2_24396)}; invoke(t45888, NM(40), SITE(29176), t45889, uint32_t(1)); }); }), Value(z_24387)}; call(PY_24384, undefined, t45887, uint32_t(2)); });
{ double e_24401 = 0.0;
for (; (e_24401 < 7.0); (e_24401 = (e_24401 + 1.0))) {
{
double h4_24402 = ((6.9 - (e_24401 * 0.2)) * m3_24388); double sag_24403 = ((1.0 + (1.6 * num(({ const Value t45891[] = {Value(i_24394), Value(e_24401)}; call(G.hash_224, undefined, t45891, uint32_t(2)); })))) * m3_24388);
(void)({ const Value t45892 = c2_24378; ({ const Value t45893[] = {x_24397, Value((num(y_24399) - h4_24402))}; invoke(t45892, NM(166), SITE(29177), t45893, uint32_t(2)); }); });
(void)({ const Value t45894 = c2_24378; ({ const Value t45895[] = {Value((num(add(x_24397, x2_24398)) / 2.0)), Value((((num(add(y_24399, y2_24400)) / 2.0) - h4_24402) + sag_24403)), x2_24398, Value((num(y2_24400) - h4_24402))}; invoke(t45894, NM(212), SITE(29178), t45895, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45900 = ({ const Value t45896 = K_24377; ({ const Value t45897[] = {({ const Value t45898 = K_24377; ({ const Value t45899[] = {G.BLACK11_2230, get(get(K_24377, NM(171), SITE(29179)), NM(48), SITE(29180)), Value(0.16)}; invoke(t45898, NM(234), SITE(29181), t45899, uint32_t(3)); }); }), Value(0.75)}; invoke(t45896, NM(233), SITE(29182), t45897, uint32_t(2)); }); }); set(c2_24378, NM(158), t45900, SITE(29183)); t45900; });
(void)({ const double t45901 = 0.8; set(c2_24378, NM(162), Value(t45901), SITE(29184)); t45901; });
(void)({ const Value t45902 = c2_24378; invoke(t45902, NM(163), SITE(29185), nullptr, uint32_t(0)); });
(void)({ const Value t45903 = c2_24378; invoke(t45903, NM(159), SITE(29186), nullptr, uint32_t(0)); });
{ double i_24404 = a2_24390;
for (; (i_24404 <= b_24391); (i_24404 = (i_24404 + 1.0))) {
{
double X_24405 = (i_24404 * G16_24389);
if (!truthy(f2779(X_24405, K_24377))) {
continue;
}
Value x_24406 = ({ const Value t45905[] = {Value(X_24405), Value(z_24387)}; call(PX_24383, undefined, t45905, uint32_t(2)); }); Value y_24407 = ({ const Value t45906[] = {({ const Value t45907 = world_24379; ({ const Value t45908[] = {Value(X_24405)}; invoke(t45907, NM(40), SITE(29187), t45908, uint32_t(1)); }); }), Value(z_24387)}; call(PY_24384, undefined, t45906, uint32_t(2)); });
(void)({ const Value t45909 = c2_24378; ({ const Value t45910[] = {Value((num(x_24406) - (0.16 * m3_24388))), Value((num(y_24407) - (8.0 * m3_24388))), Value((0.32 * m3_24388)), Value((8.0 * m3_24388))}; invoke(t45909, NM(214), SITE(29188), t45910, uint32_t(4)); }); });
(void)({ const Value t45911 = c2_24378; ({ const Value t45912[] = {Value((num(x_24406) - (0.8 * m3_24388))), Value((num(y_24407) - (7.2 * m3_24388))), Value((1.6 * m3_24388)), Value((0.16 * m3_24388))}; invoke(t45911, NM(214), SITE(29189), t45912, uint32_t(4)); }); });
(void)({ const Value t45913 = c2_24378; ({ const Value t45914[] = {add(x_24406, Value((0.2 * m3_24388))), Value((num(y_24407) - (6.6 * m3_24388))), Value((0.5 * m3_24388)), Value((0.8 * m3_24388))}; invoke(t45913, NM(214), SITE(29190), t45914, uint32_t(4)); }); });
(void)({ const Value t45915 = c2_24378; ({ const Value t45916[] = {add(x_24406, Value((0.3 * m3_24388))), Value((num(y_24407) - (5.4 * m3_24388)))}; invoke(t45915, NM(166), SITE(29191), t45916, uint32_t(2)); }); });
(void)({ const Value t45917 = c2_24378; ({ const Value t45918[] = {Value((num(x_24406) - (0.1 * m3_24388))), Value((num(y_24407) - (5.4 * m3_24388))), Value((0.42 * m3_24388)), Value(0.0), Value(G.TAU39_2227)}; invoke(t45917, NM(175), SITE(29192), t45918, uint32_t(5)); }); });
}
} }
(void)({ const Value t45925 = ({ const Value t45919 = K_24377; ({ const Value t45920[] = {({ const Value t45921 = K_24377; ({ const Value t45922[] = {({ const Value t45923 = get(K_24377, NM(171), SITE(29193)); ({ const Value t45924[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t45923, NM(267), SITE(29194), t45924, uint32_t(1)); }); }), get(get(K_24377, NM(171), SITE(29195)), NM(78), SITE(29196)), Value(0.15)}; invoke(t45921, NM(234), SITE(29197), t45922, uint32_t(3)); }); })}; invoke(t45919, NM(233), SITE(29198), t45920, uint32_t(1)); }); }); set(c2_24378, NM(25), t45925, SITE(29199)); t45925; });
(void)({ const Value t45926 = c2_24378; invoke(t45926, NM(161), SITE(29200), nullptr, uint32_t(0)); });
(void)({ const Value t45929 = ({ const Value t45927 = K_24377; ({ const Value t45928[] = {get(K_24377, NM(48), SITE(29201)), Value(0.5)}; invoke(t45927, NM(233), SITE(29202), t45928, uint32_t(2)); }); }); set(c2_24378, NM(158), t45929, SITE(29203)); t45929; });
(void)({ const double t45930 = 0.8; set(c2_24378, NM(162), Value(t45930), SITE(29204)); t45930; });
(void)({ const Value t45931 = c2_24378; invoke(t45931, NM(163), SITE(29205), nullptr, uint32_t(0)); });
return undefined;
}
// r 81751
Value f2905(double e_25617, Value world_25597, Value n3_25588, Box* i_25608) { Globals& G = *now_; 
return ({ const Value t48426[] = {get(world_25597, NM(106), SITE(30596)), Value(((1730.0 + e_25617) + (num(n3_25588) * 7.0))), i_25608->v}; call(G.hash_224, undefined, t48426, uint32_t(3)); });
}
// over13 81838
Value f2909(Value K_25695, Value n3_25696, Value z_25697, Value i0_25698, Value N8_25699, Value x02_25700, Value dx_25701, Value SP_25702, Value Y_25703) { Globals& G = *now_; 
if (truthy(({ const Value t48545[] = {K_25695, TX(199)}; call(G.either_2500, undefined, t48545, uint32_t(2)); }))) {
{
if (equal(z_25697, Value(3600.0))) {
(void)f2887(K_25695);
}
if (truthy(({ const Value t48549 = ({ const Value t48548 = ({ const Value t48546[] = {K_25695, TX(2043)}; call(G.either_2500, undefined, t48546, uint32_t(2)); }); truthy(t48548) ? t48548 : ({ const Value t48547[] = {K_25695, TX(2044)}; call(G.either_2500, undefined, t48547, uint32_t(2)); }); }); !truthy(t48549) ? t48549 : element(G.WALL2_2502, z_25697); }))) {
(void)f2889(K_25695, n3_25696, z_25697, i0_25698, N8_25699, x02_25700, dx_25701, SP_25702, Y_25703);
}
if (truthy(({ const bool t48553 = (equal(z_25697, Value(95.0)) || equal(z_25697, Value(68.0))); !t48553 ? Value(t48553) : ({ const Value t48552 = get(({ Value t48550 = get(K_25695, NM(372), SITE(30677)); element(t48550, get(K_25695, NM(373), SITE(30678))); }), NM(1290), SITE(30679)); truthy(t48552) ? t48552 : get(({ Value t48551 = get(K_25695, NM(372), SITE(30680)); element(t48551, get(K_25695, NM(375), SITE(30681))); }), NM(1290), SITE(30682)); }); }))) {
(void)f2748(K_25695, z_25697, i0_25698, N8_25699, x02_25700, dx_25701, SP_25702, Y_25703, G.SAND2_2473);
}
if (truthy(({ const bool t48555 = equal(z_25697, Value(95.0)); !t48555 ? Value(t48555) : ({ const Value t48554[] = {K_25695, TX(2043)}; call(G.either_2500, undefined, t48554, uint32_t(2)); }); }))) {
(void)f2894(K_25695);
}
}
}
if (truthy(({ const bool t48559 = (equal(z_25697, Value(3600.0)) || equal(z_25697, Value(7500.0))); !t48559 ? Value(t48559) : ({ const Value t48558 = ({ const Value t48556[] = {K_25695, TX(1989)}; call(G.either_2500, undefined, t48556, uint32_t(2)); }); truthy(t48558) ? t48558 : ({ const Value t48557[] = {K_25695, TX(52)}; call(G.either_2500, undefined, t48557, uint32_t(2)); }); }); }))) {
(void)f2891(K_25695, n3_25696, z_25697, i0_25698, N8_25699, x02_25700, dx_25701, SP_25702, Y_25703);
}
if (truthy(({ const Value t48560[] = {K_25695, TX(2046)}; call(G.either_2500, undefined, t48560, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2503, z_25697))) {
(void)f2902(K_25695, n3_25696, z_25697, i0_25698, N8_25699, x02_25700, dx_25701, SP_25702, Y_25703);
}
if (truthy(element(G.POOLS_2505, z_25697))) {
(void)f2904(K_25695, n3_25696, z_25697, i0_25698, N8_25699, dx_25701);
}
if (truthy(element(G.BLADES_2504, z_25697))) {
(void)f2906(K_25695, n3_25696, z_25697, i0_25698, N8_25699, x02_25700, dx_25701, SP_25702, Y_25703);
}
if (equal(z_25697, Value(68.0))) {
(void)f2897(K_25695);
}
}
}
if (truthy(({ const Value t48562 = ({ const Value t48561[] = {K_25695, TX(2047)}; call(G.either_2500, undefined, t48561, uint32_t(2)); }); !truthy(t48562) ? t48562 : element(G.ROWS_2_2506, z_25697); }))) {
(void)f2907(K_25695, n3_25696, z_25697, i0_25698, N8_25699, x02_25700, dx_25701, SP_25702, Y_25703);
}
return undefined;
}
Value w2909(const Call& c) { (void)c;  return Value(f2909(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// airboat 82712
Value f2914(Value K_25725, Value P14_25726, Value mat5_25727, Value seed2_25728, Value run9_25729, bool on13_25730) { Globals& G = *now_; 
const Value t48621 = K_25725; needObject(t48621); Value c2_25731 = get(t48621, NM(128), SITE(30718)); Value css12_25732 = get(t48621, NM(233), SITE(30719)); Value time_25733 = get(t48621, NM(123), SITE(30720));
(void)({ const Value t48622 = P14_25726; ({ const Value t48623[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t48624[] = {({ Value t48625 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t48625, Jmod(num(seed2_25728), 3.0)); })}; call(mat5_25727, undefined, t48624, uint32_t(1)); })}; invoke(t48622, NM(481), SITE(30721), t48623, uint32_t(2)); }); });
(void)({ const Value t48626 = P14_25726; ({ const Value t48627[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t48628[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_25727, undefined, t48628, uint32_t(1)); }), Value(1.2)}; invoke(t48626, NM(246), SITE(30722), t48627, uint32_t(3)); }); });
(void)({ const Value t48629 = P14_25726; ({ const Value t48630[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t48631[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_25727, undefined, t48631, uint32_t(1)); })}; invoke(t48629, NM(82), SITE(30723), t48630, uint32_t(5)); }); });
(void)({ const Value t48632 = c2_25731; invoke(t48632, NM(159), SITE(30724), nullptr, uint32_t(0)); });
(void)({ const Value t48633 = c2_25731; ({ const Value t48634[] = {({ const Value t48635 = P14_25726; ({ const Value t48636[] = {Value((-2.3))}; invoke(t48635, NM(83), SITE(30725), t48636, uint32_t(1)); }); }), ({ const Value t48637 = P14_25726; ({ const Value t48638[] = {Value(1.7)}; invoke(t48637, NM(241), SITE(30726), t48638, uint32_t(1)); }); }), Value((0.26 * num(get(P14_25726, NM(235), SITE(30727))))), Value((1.12 * num(get(P14_25726, NM(235), SITE(30728))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48633, NM(160), SITE(30729), t48634, uint32_t(7)); }); });
(void)({ const Value t48639 = get(P14_25726, NM(239), SITE(30730)); set(c2_25731, NM(158), t48639, SITE(30731)); t48639; });
(void)({ const Value t48645 = ({ const Value t48640[] = {({ const Value t48641 = K_25725; ({ const Value t48642[] = {({ const Value t48643 = get(K_25725, NM(171), SITE(30732)); ({ const Value t48644[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t48643, NM(267), SITE(30733), t48644, uint32_t(1)); }); }), get(get(K_25725, NM(171), SITE(30734)), NM(78), SITE(30735)), Value(0.1)}; invoke(t48641, NM(234), SITE(30736), t48642, uint32_t(3)); }); }), Value((on13_25730 ? 0.5 : 0.18))}; call(css12_25732, undefined, t48640, uint32_t(2)); }); set(c2_25731, NM(25), t48645, SITE(30737)); t48645; });
(void)({ const Value t48646 = c2_25731; invoke(t48646, NM(161), SITE(30738), nullptr, uint32_t(0)); });
(void)({ const Value t48647 = c2_25731; invoke(t48647, NM(163), SITE(30739), nullptr, uint32_t(0)); });
if (!on13_25730) {
(void)({ const Value t48648 = P14_25726; ({ const Value t48649[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t48650[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_25727, undefined, t48650, uint32_t(1)); }), Value(1.4)}; invoke(t48648, NM(246), SITE(30740), t48649, uint32_t(3)); }); });
}
(void)({ const Value t48651 = P14_25726; ({ const Value t48652[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t48653[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_25727, undefined, t48653, uint32_t(1)); })}; invoke(t48651, NM(245), SITE(30741), t48652, uint32_t(2)); }); });
if (on13_25730) {
{
(void)({ const Value t48654 = P14_25726; ({ const Value t48655[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t48656[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25727, undefined, t48656, uint32_t(1)); }), Value(false)}; invoke(t48654, NM(231), SITE(30742), t48655, uint32_t(5)); }); });
(void)({ const Value t48657 = P14_25726; ({ const Value t48658[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t48659[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_25727, undefined, t48659, uint32_t(1)); }), Value(false)}; invoke(t48657, NM(82), SITE(30743), t48658, uint32_t(6)); }); });
for (Walk t48660(listed({Value(0.55), Value(0.95)})); t48660.next();) { Value x_25734 = t48660.now();
{
(void)({ const Value t48661 = P14_25726; ({ const Value t48662[] = {x_25734, Value(1.85), Value(0.14), ({ const Value t48663[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25727, undefined, t48663, uint32_t(1)); }), Value(false)}; invoke(t48661, NM(231), SITE(30744), t48662, uint32_t(5)); }); });
(void)({ const Value t48664 = P14_25726; ({ const Value t48665[] = {Value((num(x_25734) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t48666[] = {({ Value t48667 = G.SHADE_2472; element(t48667, Jmod(num(add(seed2_25728, Value((less(x_25734, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_25727, undefined, t48666, uint32_t(1)); }), Value(false)}; invoke(t48664, NM(82), SITE(30745), t48665, uint32_t(6)); }); });
}
}
(void)({ const Value t48668 = P14_25726; ({ const Value t48669[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t48670[] = {({ const Value t48671 = K_25725; ({ const Value t48672[] = {get(get(K_25725, NM(171), SITE(30746)), NM(274), SITE(30747)), G.WHITE15_2465, Value((0.5 * num(get(get(K_25725, NM(171), SITE(30748)), NM(263), SITE(30749)))))}; invoke(t48671, NM(234), SITE(30750), t48672, uint32_t(3)); }); }), Value(0.5)}; call(css12_25732, undefined, t48670, uint32_t(2)); }), Value(false)}; invoke(t48668, NM(245), SITE(30751), t48669, uint32_t(3)); }); });
}
}
(void)({ run9_25729; undefined; });
(void)({ time_25733; undefined; });
return undefined;
}
// q2 89171
Value f3067(Value l_27010, double i_27011, Value id_27003) { 
return element(l_27010, double(i32(({ Value t51619 = f3066(i_27011, id_27003); (num(t51619) * num(lengthOf(l_27010, SITE(32488)))); })) | i32(0.0)));
}
// garden 89933
Value f3158(Value K_27474, Value Q2_27475, double z_27476, double share6_27477) { Globals& G = *now_; 
double G16_27478 = (9.0 + (z_27476 * 0.02)); const Value t52810 = listOf(({ const Value t52809[] = {K_27474, Value(z_27476), Value(10.0)}; call(G.span3_2737, undefined, t52809, uint32_t(3)); })); Value x02_27479 = element(t52810, 0.0); Value x12_27480 = element(t52810, 1.0);
{ Box* i_27481 = box(Value(std::floor((num(x02_27479) / G16_27478))));
for (bool t52811 = false;; t52811 = true) { if (t52811) { i_27481 = box(i_27481->v); (i_27481->v = Value((num(i_27481->v) + 1.0)));
 } if (!({ Value t52812 = i_27481->v; less(t52812, Value(std::ceil((num(x12_27480) / G16_27478))), 2); })) break;
{

if (less(f3159(0.0, Q2_27475, z_27476, i_27481), Value(share6_27477), 1)) {
continue;
}
double X_27483 = (num(({ Value t52813 = i_27481->v; add(t52813, f3159(1.0, Q2_27475, z_27476, i_27481)); })) * G16_27478); double sd_27484 = double(i32((num(f3159(2.0, Q2_27475, z_27476, i_27481)) * 9.0)) | i32(0.0)); double w_27485 = (6.0 + Jmod(sd_27484, 4.0)); double h4_27486 = (8.0 + Jmod(sd_27484, 5.0));
if ((less(Value(X_27483), add(({ const Value t52814 = Q2_27475; ({ const Value t52815[] = {Value(z_27476)}; invoke(t52814, NM(95), SITE(33163), t52815, uint32_t(1)); }); }), Value(8.0)), 0) || (X_27483 > (num(({ const Value t52816 = Q2_27475; ({ const Value t52817[] = {Value(z_27476)}; invoke(t52816, NM(96), SITE(33164), t52817, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t52818[] = {K_27474, glue({TX(2148), Value(w_27485), TX(488), Value(h4_27486), TX(488), Value(sd_27484)}), Value((w_27485 * 1.5)), Value((-0.3)), Value(((h4_27486 * 1.25) + 1.0)), ({ const Value t52819 = K_27474; ({ const Value t52820[] = {Value(X_27483), Value(z_27476)}; invoke(t52819, NM(296), SITE(33165), t52820, uint32_t(2)); }); }), ({ const Value t52821 = K_27474; ({ const Value t52822[] = {({ const Value t52823 = Q2_27475; ({ const Value t52824[] = {Value(X_27483)}; invoke(t52823, NM(364), SITE(33166), t52824, uint32_t(1)); }); }), Value(z_27476)}; invoke(t52821, NM(297), SITE(33167), t52822, uint32_t(2)); }); }), Value(({ Value t52825 = get(K_27474, NM(181), SITE(33168)); (num(t52825) / num(add(Value(z_27476), get(K_27474, NM(285), SITE(33169))))); })), Value(function(w3160, "", 1, {Value(w_27485), Value(h4_27486), Value(sd_27484)}, 2))}; call(G.lay_6355, undefined, t52818, uint32_t(9)); });
}
} }
return undefined;
}
// function 90587
Value w3236(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54004[] = {Value(0.014)}; call(G.space_2787, undefined, t54004, uint32_t(1)); });
}
// r 95523
Value f3480(double n3_29946, Value s2_29935) { Globals& G = *now_; 
return ({ const Value t58346[] = {s2_29935, Value(n3_29946), Value(39.0)}; call(G.hash_224, undefined, t58346, uint32_t(3)); });
}
// at14 95875
Value f3523(Value X_30235, Value z_30236, Value h5_30237, Value PX_30208, Value PY_30209, Value world_30210) { 
return listed({({ const Value t59076[] = {X_30235, z_30236}; call(PX_30208, undefined, t59076, uint32_t(2)); }), ({ const Value t59077[] = {add(f3522(X_30235, world_30210), h5_30237), z_30236}; call(PY_30209, undefined, t59077, uint32_t(2)); })});
}
// function 95961
Value w3532(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30300 = c.fn->held_()[0];  Value X_30304 = c[0]; 
return ({ Value t59200; t59200 = ({ const Value t59202 = ({ const Value t59201[] = {K_30300, X_30304}; call(G.lookAt2_3019, undefined, t59201, uint32_t(2)); }); if (t59202.none()) goto L59199; get(t59202, NM(91), SITE(36873)); }); L59199: t59200; });
}
// lerp 101921
Value f3727(Value q2_31865, Value r4_31866, double t2_31867) { 
return ({ const Value t62774 = q2_31865; ({ const Value t62775[] = {Value(function(w3728, "", 2, {r4_31866, Value(t2_31867)}, 2))}; invoke(t62774, NM(16), SITE(38583), t62775, uint32_t(1)); }); });
}
// function 102069
Value w3750(const Call& c) { (void)c;     Value u_32043 = c[0]; 
return Value((1.0 - num(u_32043)));
}
// area5 104980
Value f3877(Value p_32967, Value f3_32968, Value w_32925, Value A3_32931, double S03_32928, Value S110_32929, double step4_32933, Value P14_32926, Value at14_32927, Value V3_32932) { Globals& G = *now_; 
if ((less(({ Arr* t64405 = array(1); spread(t64405, f3_32968); const Value t64405r = call(G.max10_3332, undefined, t64405->a, uint32_t(t64405->n)); keep(t64405); t64405r; }), Value(1.02), 1) || (({ Value t64408 = ({ Arr* t64406 = array(1); spread(t64406, f3_32968); const Value t64406r = call(G.max10_3332, undefined, t64406->a, uint32_t(t64406->n)); keep(t64406); t64406r; }); (num(t64408) - num(({ Arr* t64407 = array(1); spread(t64407, f3_32968); const Value t64407r = call(G.min10_3331, undefined, t64407->a, uint32_t(t64407->n)); keep(t64407); t64407r; }))); }) > 0.06))) {
{
double s2_32969 = (num(({ Value t64409 = element(element(p_32967, 0.0), 0.0); add(t64409, element(element(p_32967, double(i32(num(lengthOf(p_32967, SITE(39360)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t64410 = listOf(f3874(s2_32969, w_32925)); Value n3_32970 = element(t64410, 0.0); Value g_32971 = element(t64410, 1.0); Value dark5_32973 = ({ const Value t64411 = f3875(f3_32968, s2_32969, A3_32931, w_32925); ({ const Value t64412[] = {Value(function(w3881, "", 2, {f3_32968}, 2))}; invoke(t64411, NM(16), SITE(39361), t64412, uint32_t(1)); }); });
for (Walk t64413(listed({listed({Value((-1000.0)), Value((num(n3_32970) - 0.069)), f3_32968}), listed({Value((num(n3_32970) - 0.069)), add(n3_32970, Value(0.069)), dark5_32973}), listed({add(n3_32970, Value(0.069)), Value((num(g_32971) - 0.069)), f3_32968}), listed({Value((num(g_32971) - 0.069)), add(g_32971, Value(0.069)), dark5_32973}), listed({add(g_32971, Value(0.069)), Value(1000.0), f3_32968})})); t64413.next();) { const Value t64414 = listOf(t64413.now()); Value lo_32988 = element(t64414, 0.0); Value hi_32989 = element(t64414, 1.0); Value c2_32990 = element(t64414, 2.0);
{
Value q2_32991 = f3878(lo_32988, hi_32989, p_32967);
if (less(lengthOf(q2_32991, SITE(39362)), Value(2.0), 1)) {
(void)f3882(q2_32991, c2_32990, S03_32928, S110_32929, step4_32933, P14_32926, at14_32927, V3_32932);
}
}
}
}
} else {
(void)f3882(p_32967, f3_32968, S03_32928, S110_32929, step4_32933, P14_32926, at14_32927, V3_32932);
}
return undefined;
}
// function 105087
Value w3891(const Call& c) { (void)c;   const Value w_32925 = c.fn->held_()[0];  Value q2_33079 = c[0]; 
return listed({({ Value t64514 = element(q2_33079, 0.0); add(t64514, get(get(w_32925, NM(92), SITE(39388)), NM(77), SITE(39389))); }), Value((-num(element(q2_33079, 1.0))))});
}
// loose 107897
Value f4050(Value c2_34040, Value card3_34041, Value f3_34042, Value sheet10_34043, Value hint3_34044) { Globals& G = *now_; if (missing(hint3_34044)) hint3_34044 = Value(object()); 
if (truthy(get(hint3_34044, NM(276), SITE(40982)))) {
return Value(array());
}
double W8_34045 = ({ Value t66373 = get(card3_34041, NM(223), SITE(40983)); (num(t66373) - num(get(card3_34041, NM(222), SITE(40984)))); }); double H6_34046 = ({ Value t66374 = get(card3_34041, NM(225), SITE(40985)); (num(t66374) - num(get(card3_34041, NM(224), SITE(40986)))); }); double k_34047 = Jmin(Jmin((420.0 / W8_34045), (320.0 / H6_34046)), 12.0); double w_34048 = std::ceil((W8_34045 * k_34047)); double h4_34049 = std::ceil((H6_34046 * k_34047)); Value g_34050 = ({ const Value t66375[] = {Value(w_34048), Value(h4_34049)}; call(sheet10_34043, undefined, t66375, uint32_t(2)); });
(void)({ const Value t66376 = g_34050; ({ const Value t66377[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66376, NM(1037), SITE(40987), t66377, uint32_t(6)); }); });
(void)({ const Value t66378 = TX(2418); set(g_34050, NM(220), t66378, SITE(40988)); t66378; });
(void)({ const Value t66379 = g_34050; ({ const Value t66380[] = {get(c2_34040, NM(1495), SITE(40989)), Value(0.0), Value(0.0), Value(w_34048), Value(h4_34049)}; invoke(t66379, NM(46), SITE(40990), t66380, uint32_t(5)); }); });
(void)({ const Value t66381 = TX(2419); set(g_34050, NM(220), t66381, SITE(40991)); t66381; });
(void)({ const double t66383 = Jmax(Jmax(4.5, (0.55 * k_34047)), ((3.0 / num(({ const Value t66382 = get(card3_34041, NM(1502), SITE(40992)); truthy(t66382) ? t66382 : Value(9.0); }))) * k_34047)); set(g_34050, NM(162), Value(t66383), SITE(40993)); t66383; });
(void)({ const Value t66384 = TX(82); set(g_34050, NM(156), t66384, SITE(40994)); t66384; });
(void)({ const Value t66386 = ({ const Value t66385 = TX(14); set(g_34050, NM(158), t66385, SITE(40995)); t66385; }); set(g_34050, NM(25), t66386, SITE(40996)); t66386; });
Value line8_34051 = get(g_34050, NM(162), SITE(40997));
for (Walk t66387(get(f3_34042, NM(183), SITE(40998))); t66387.next();) { Value s2_34063 = t66387.now();
for (Walk t66388(listed({listed({get(s2_34063, NM(221), SITE(40999)), get(s2_34063, NM(15), SITE(41000))}), listed({({ Value t66391; t66391 = ({ const Value t66392 = get(s2_34063, NM(249), SITE(41001)); if (t66392.none()) goto L66390; get(t66392, NM(221), SITE(41002)); }); L66390: t66391; }), ({ Value t66394; t66394 = ({ const Value t66395 = get(s2_34063, NM(249), SITE(41003)); if (t66395.none()) goto L66393; get(t66395, NM(15), SITE(41004)); }); L66393: t66394; })}), listed({({ Value t66397; t66397 = ({ const Value t66398 = get(s2_34063, NM(1167), SITE(41005)); if (t66398.none()) goto L66396; get(t66398, NM(221), SITE(41006)); }); L66396: t66397; }), ({ Value t66400; t66400 = ({ const Value t66401 = get(s2_34063, NM(1167), SITE(41007)); if (t66401.none()) goto L66399; get(t66401, NM(15), SITE(41008)); }); L66399: t66400; })})})); t66388.next();) { const Value t66389 = listOf(t66388.now()); Value p_34064 = element(t66389, 0.0); Value r_34065 = element(t66389, 1.0);
if (truthy(p_34064)) {
{
(void)({ const Value t66402 = (truthy(r_34065) ? Value(Jmax(num(line8_34051), ((0.06 * num(get(s2_34063, NM(4), SITE(41009)))) * k_34047))) : line8_34051); set(g_34050, NM(162), t66402, SITE(41010)); t66402; });
(void)({ const Value t66403 = g_34050; invoke(t66403, NM(159), SITE(41011), nullptr, uint32_t(0)); });
(void)({ const Value t66404 = p_34064; ({ const Value t66405[] = {Value(function(w4051, "", 2, {g_34050, card3_34041, Value(k_34047)}, 2))}; invoke(t66404, NM(21), SITE(41012), t66405, uint32_t(1)); }); });
(void)({ const Value t66406 = g_34050; invoke(t66406, NM(164), SITE(41013), nullptr, uint32_t(0)); });
(void)({ const Value t66407 = g_34050; invoke(t66407, NM(161), SITE(41014), nullptr, uint32_t(0)); });
(void)({ const Value t66408 = g_34050; invoke(t66408, NM(163), SITE(41015), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66409 = TX(97); set(g_34050, NM(220), t66409, SITE(41016)); t66409; });
Value d_34052 = get(({ const Value t66410 = g_34050; ({ const Value t66411[] = {Value(0.0), Value(0.0), Value(w_34048), Value(h4_34049)}; invoke(t66410, NM(1038), SITE(41017), t66411, uint32_t(4)); }); }), NM(626), SITE(41018)); double q2_34053 = 4.0; double nx_34054 = std::ceil((w_34048 / q2_34053)); double ny_34055 = std::ceil((h4_34049 / q2_34053)); Value on13_34056 = ({ const Value t66412[] = {Value((nx_34054 * ny_34055))}; construct(global(NM(1135), SITE(41019)), t66412, uint32_t(1)); });
{ double y_34069 = 0.0;
for (; (y_34069 < h4_34049); (y_34069 = (y_34069 + 1.0))) {
{ double x_34070 = 0.0;
for (; (x_34070 < w_34048); (x_34070 = (x_34070 + 1.0))) {
if (less(element(d_34052, ((({ double t66415 = (y_34069 * w_34048); (t66415 + x_34070); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t66417 = 1.0; put(on13_34056, Value(({ double t66416 = (double(i32((y_34069 / q2_34053)) | i32(0.0)) * nx_34054); (t66416 + double(i32((x_34070 / q2_34053)) | i32(0.0))); })), Value(t66417)); t66417; });
}
} }
} }
Value tr_34057 = ({ const Value t66418[] = {Value((nx_34054 * ny_34055))}; construct(global(NM(1135), SITE(41020)), t66418, uint32_t(1)); }); Value woods4_34058 = ({ const Value t66422 = ({ Value t66420; t66420 = ({ const Value t66421 = get(card3_34041, NM(1724), SITE(41021)); if (t66421.none()) goto L66419; get(t66421, NM(219), SITE(41022)); }); L66419: t66420; }); truthy(t66422) ? t66422 : Value(array()); });
(void)({ const Value t66423 = woods4_34058; ({ const Value t66424[] = {Value(function(w4052, "", 2, {card3_34041, Value(k_34047), Value(q2_34053), Value(ny_34055), Value(nx_34054), on13_34056, tr_34057}, 2))}; invoke(t66423, NM(21), SITE(41023), t66424, uint32_t(1)); }); });
Value id_34059 = ({ const Value t66425[] = {Value((nx_34054 * ny_34055))}; construct(global(NM(1284), SITE(41024)), t66425, uint32_t(1)); }); Value out10_34060 = Value(array()); Value lumps_34061 = Value(array());
double n3_34062 = 0.0;
{ double i_34082 = 0.0;
for (; ({ double t66427 = i_34082; less(Value(t66427), lengthOf(on13_34056, SITE(41025)), 0); }); (i_34082 = (i_34082 + 1.0))) {
{
if (truthy(({ const bool t66428 = !truthy(element(on13_34056, i_34082)); t66428 ? Value(t66428) : element(id_34059, i_34082); }))) {
continue;
}
Value st4_34083 = listed({Value(i_34082)}); Value l_34084 = Value(array());
(void)({ double t66430 = i_34082; ({ const double t66429 = (n3_34062 = (n3_34062 + 1.0)); put(id_34059, Value(t66430), Value(t66429)); t66429; }); });
while (truthy(lengthOf(st4_34083, SITE(41026)))) {
{
Value e_34106 = ({ const Value t66431 = st4_34083; invoke(t66431, NM(202), SITE(41027), nullptr, uint32_t(0)); }); double x_34107 = Jmod(num(e_34106), nx_34054); double y_34108 = double(i32((num(e_34106) / nx_34054)) | i32(0.0));
(void)({ const Value t66432 = l_34084; ({ const Value t66433[] = {e_34106}; invoke(t66432, NM(2), SITE(41028), t66433, uint32_t(1)); }); });
{ double dy_34109 = (-1.0);
for (; (dy_34109 < 2.0); (dy_34109 = (dy_34109 + 1.0))) {
{ double dx_34110 = (-1.0);
for (; (dx_34110 < 2.0); (dx_34110 = (dx_34110 + 1.0))) {
{
double X_34111 = (x_34107 + dx_34110); double Y2_34112 = (y_34108 + dy_34109);
if (((((X_34111 < 0.0) || (Y2_34112 < 0.0)) || (X_34111 >= nx_34054)) || (Y2_34112 >= ny_34055))) {
continue;
}
double o_34113 = ((Y2_34112 * nx_34054) + X_34111);
if (truthy(({ const Value t66438 = ({ const Value t66436 = element(on13_34056, o_34113); !truthy(t66436) ? t66436 : Value(!truthy(element(id_34059, o_34113))); }); !truthy(t66438) ? t66438 : Value(({ Value t66437 = element(tr_34057, o_34113); equal(t66437, element(tr_34057, i_34082)); })); }))) {
{
(void)({ const double t66439 = n3_34062; put(id_34059, Value(o_34113), Value(t66439)); t66439; });
(void)({ const Value t66440 = st4_34083; ({ const Value t66441[] = {Value(o_34113)}; invoke(t66440, NM(2), SITE(41029), t66441, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_34085 = box(Value(nx_34054)); Box* x12_34086 = box(Value(0.0)); Box* y02_34087 = box(Value(ny_34055)); Box* y12_34088 = box(Value(0.0));
for (Walk t66442(l_34084); t66442.next();) { Value e_34114 = t66442.now();
{
double x_34115 = Jmod(num(e_34114), nx_34054); double y_34116 = double(i32((num(e_34114) / nx_34054)) | i32(0.0));
(void)(x02_34085->v = Value(Jmin(num(x02_34085->v), x_34115)));
(void)(x12_34086->v = Value(Jmax(num(x12_34086->v), (x_34115 + 1.0))));
(void)(y02_34087->v = Value(Jmin(num(y02_34087->v), y_34116)));
(void)(y12_34088->v = Value(Jmax(num(y12_34088->v), (y_34116 + 1.0))));
}
}
double low9_34091 = f4056(num(y12_34088->v), card3_34041, q2_34053, k_34047); double top2_34092 = f4056(num(y02_34087->v), card3_34041, q2_34053, k_34047); double wide4_34093 = ({ Value t66443 = f4055(x12_34086->v, card3_34041, q2_34053, k_34047); (num(t66443) - num(f4055(x02_34085->v, card3_34041, q2_34053, k_34047))); });
if (((top2_34092 < 0.45) || ((((top2_34092 - low9_34091) * wide4_34093) < 0.12) && less(lengthOf(l_34084, SITE(41030)), Value(2.0), 0)))) {
continue;
}
Box* b_34094 = box(Value(0.0));
double mid5_34095 = (truthy(element(tr_34057, i_34082)) ? (num(({ Value t66444 = element(element(woods4_34058, (num(element(tr_34057, i_34082)) - 1.0)), 0.0); add(t66444, element(element(woods4_34058, (num(element(tr_34057, i_34082)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t66445 = f4055(x02_34085->v, card3_34041, q2_34053, k_34047); add(t66445, f4055(x12_34086->v, card3_34041, q2_34053, k_34047)); })) / 2.0));
if (less(Value(low9_34091), add((truthy(get(hint3_34044, NM(364), SITE(41032))) ? ({ const Value t66446 = hint3_34044; ({ const Value t66447[] = {Value(mid5_34095)}; invoke(t66446, NM(364), SITE(41031), t66447, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_34094->v = Value((num(({ const Value t66448 = global(NM(14), SITE(41033)); ({ Arr* t66449 = array(2); t66449->push(Value(0.0)); spread(t66449, ({ const Value t66452 = ({ const Value t66450 = get(f3_34042, NM(183), SITE(41034)); ({ const Value t66451[] = {Value(function(w4057, "", 1, {Value(reinterpret_cast<uint64_t>(x02_34085), 0), Value(reinterpret_cast<uint64_t>(x12_34086), 0), card3_34041, Value(q2_34053), Value(k_34047)}, 2))}; invoke(t66450, NM(52), SITE(41035), t66451, uint32_t(1)); }); }); ({ const Value t66453[] = {Value(function(w4058, "", 1, {}, 2))}; invoke(t66452, NM(16), SITE(41036), t66453, uint32_t(1)); }); })); const Value t66449r = invoke(t66448, NM(287), SITE(41037), t66449->a, uint32_t(t66449->n)); keep(t66449); t66449r; }); })) - 0.12)));
}
} else {
{
Value t_34121 = Value((-9.0));
for (Walk t66454(get(f3_34042, NM(183), SITE(41038))); t66454.next();) { Value s2_34122 = t66454.now();
{
Value y_34123 = (truthy(get(s2_34122, NM(249), SITE(41042))) ? get(get(s2_34122, NM(249), SITE(41039)), NM(225), SITE(41040)) : get(s2_34122, NM(225), SITE(41041)));
if (((((mid5_34095 > (num(get(s2_34122, NM(222), SITE(41043))) - 0.5)) && less(Value(mid5_34095), add(get(s2_34122, NM(223), SITE(41044)), Value(0.5)), 0)) && less(y_34123, t_34121, 1)) && less(Value(low9_34091), get(s2_34122, NM(224), SITE(41045)), 1))) {
{
(void)(t_34121 = y_34123);
(void)(b_34094->v = (((equal(get(s2_34122, NM(56), SITE(41048)), TX(2417)) || equal(get(s2_34122, NM(56), SITE(41049)), TX(1857))) || ((low9_34091 > (num(y_34123) - 0.7)) && !equal(get(s2_34122, NM(56), SITE(41050)), TX(631)))) ? ({ Value t66455 = get(s2_34122, NM(96), SITE(41046)); add(t66455, Value((num(get(s2_34122, NM(860), SITE(41047))) / 2.0))); }) : Value((num(({ const Value t66456[] = {s2_34122, Value(low9_34091)}; call(G.lean2_3416, undefined, t66456, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_34096 = (truthy(get(hint3_34044, NM(364), SITE(41052))) ? ({ const Value t66457 = hint3_34044; ({ const Value t66458[] = {Value(mid5_34095)}; invoke(t66457, NM(364), SITE(41051), t66458, uint32_t(1)); }); }) : Value(0.0)); bool foot8_34097 = less(Value(low9_34091), add(soil_34096, Value(1.4)), 0); bool thick_34098 = (({ Value t66462 = lengthOf(l_34084, SITE(41053)); (num(t66462) / ({ double t66461 = ({ Value t66459 = x12_34086->v; (num(t66459) - num(x02_34085->v)); }); (t66461 * ({ Value t66460 = y12_34088->v; (num(t66460) - num(y02_34087->v)); })); })); }) > 0.42); Value plant5_34099 = ({ const Value t66463 = Value(function(w4059, "", 0, {Value(nx_34054), Value(reinterpret_cast<uint64_t>(y12_34088), 0), Value(reinterpret_cast<uint64_t>(y02_34087), 0), l_34084}, 2)); call(t66463, undefined, nullptr, uint32_t(0)); }); Value twin_34100 = ((((((((!truthy(get(hint3_34044, NM(1725), SITE(41054))) && !thick_34098) && !truthy(plant5_34099)) && (wide4_34093 > (0.42 * (top2_34092 - low9_34091)))) && (low9_34091 < 1.4)) && ((top2_34092 - low9_34091) > 9.0)) && (wide4_34093 > 5.0)) && (wide4_34093 < (6.0 * (top2_34092 - low9_34091)))) ? ({ const Value t66464[] = {Value((0.2 * wide4_34093)), Value(1.6), Value(9.0)}; call(G.clamp4_220, undefined, t66464, uint32_t(3)); }) : Value(0.0)); Value leafy_34101 = ({ const Value t66469 = ({ const Value t66468 = ({ const Value t66467 = ({ const Value t66466 = ({ const bool t66465 = thick_34098; t66465 ? Value(t66465) : plant5_34099; }); truthy(t66466) ? t66466 : element(tr_34057, i_34082); }); !truthy(t66467) ? t66467 : Value(foot8_34097); }); !truthy(t66468) ? t66468 : Value((wide4_34093 < 15.0)); }); !truthy(t66469) ? t66469 : Value(less(Value(top2_34092), add(soil_34096, Value(0.8)), 1)); }); bool turn5_34102 = (((!truthy(twin_34100) && !truthy(leafy_34101)) && ((top2_34092 - low9_34091) > 3.5)) && (wide4_34093 < (0.42 * (top2_34092 - low9_34091)))); Value row7_34103 = construct(global(NM(396), SITE(41055)), nullptr, uint32_t(0)); Value from3_34104 = lengthOf(out10_34060, SITE(41056));
for (Walk t66470(l_34084); t66470.next();) { Value e_34132 = t66470.now();
{
double y_34133 = double(i32((num(e_34132) / nx_34054)) | i32(0.0));
(void)({ const Value t66478 = ({ const Value t66477 = ({ const Value t66471 = row7_34103; ({ const Value t66472[] = {Value(y_34133)}; invoke(t66471, NM(176), SITE(41057), t66472, uint32_t(1)); }); }); truthy(t66477) ? t66477 : ({ const Value t66475 = ({ const Value t66473 = row7_34103; ({ const Value t66474[] = {Value(y_34133), Value(array())}; invoke(t66473, NM(179), SITE(41058), t66474, uint32_t(2)); }); }); ({ const Value t66476[] = {Value(y_34133)}; invoke(t66475, NM(176), SITE(41059), t66476, uint32_t(1)); }); }); }); ({ const Value t66479[] = {Value(Jmod(num(e_34132), nx_34054))}; invoke(t66478, NM(2), SITE(41060), t66479, uint32_t(1)); }); });
}
}
Value open11_34105 = Value(array());
{ double y_34134 = num(y02_34087->v);
for (; ({ double t66481 = y_34134; less(Value(t66481), y12_34088->v, 2); }); (y_34134 = (y_34134 + 1.0))) {
{
Value xs_34135 = ({ const Value t66485 = ({ const Value t66484 = ({ const Value t66482 = row7_34103; ({ const Value t66483[] = {Value(y_34134)}; invoke(t66482, NM(176), SITE(41061), t66483, uint32_t(1)); }); }); truthy(t66484) ? t66484 : Value(array()); }); ({ const Value t66486[] = {Value(function(w4060, "", 2, {}, 2))}; invoke(t66485, NM(67), SITE(41062), t66486, uint32_t(1)); }); }); Value runs5_34136 = Value(array());
for (Walk t66487(xs_34135); t66487.next();) { Value x_34140 = t66487.now();
{
Value r_34141 = element(runs5_34136, (num(lengthOf(runs5_34136, SITE(41063))) - 1.0));
if (truthy(({ const Value t66488 = r_34141; !truthy(t66488) ? t66488 : Value(less(x_34140, add(element(r_34141, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t66489 = add(x_34140, Value(1.0)); put(r_34141, Value(1.0), t66489); t66489; });
} else {
(void)({ const Value t66490 = runs5_34136; ({ const Value t66491[] = {listed({x_34140, add(x_34140, Value(1.0))})}; invoke(t66490, NM(2), SITE(41064), t66491, uint32_t(1)); }); });
}
}
}
Value next3_34137 = Value(array());
for (Walk t66492(runs5_34136); t66492.next();) { Value r_34142 = t66492.now();
{
Value i2_34143 = ({ const Value t66493 = open11_34105; ({ const Value t66494[] = {Value(function(w4061, "", 1, {r_34142}, 2))}; invoke(t66493, NM(500), SITE(41065), t66494, uint32_t(1)); }); });
if (less(i2_34143, Value(0.0), 3)) {
(void)({ const Value t66495 = next3_34137; ({ const Value t66496[] = {element(({ const Value t66497 = open11_34105; ({ const Value t66498[] = {i2_34143, Value(1.0)}; invoke(t66497, NM(318), SITE(41066), t66498, uint32_t(2)); }); }), 0.0)}; invoke(t66495, NM(2), SITE(41067), t66496, uint32_t(1)); }); });
} else {
(void)({ const Value t66499 = next3_34137; ({ const Value t66500[] = {listed({element(r_34142, 0.0), element(r_34142, 1.0), Value(y_34134)})}; invoke(t66499, NM(2), SITE(41068), t66500, uint32_t(1)); }); });
}
}
}
for (Walk t66501(open11_34105); t66501.next();) { Value o_34145 = t66501.now();
(void)({ const Value t66502 = out10_34060; ({ const Value t66503[] = {listed({f4055(element(o_34145, 0.0), card3_34041, q2_34053, k_34047), Value(f4056((y_34134 + 0.2), card3_34041, q2_34053, k_34047)), f4055(element(o_34145, 1.0), card3_34041, q2_34053, k_34047), Value(f4056((num(element(o_34145, 2.0)) - 0.2), card3_34041, q2_34053, k_34047)), b_34094->v, (truthy(({ const bool t66504 = turn5_34102; t66504 ? Value(t66504) : leafy_34101; })) ? Value(mid5_34095) : null), Value(foot8_34097), leafy_34101})}; invoke(t66502, NM(2), SITE(41069), t66503, uint32_t(1)); }); });
if (truthy(twin_34100)) { (void)({ const Value t66505 = out10_34060; ({ const Value t66506[] = {listed({f4055(element(o_34145, 0.0), card3_34041, q2_34053, k_34047), Value(f4056((y_34134 + 0.2), card3_34041, q2_34053, k_34047)), f4055(element(o_34145, 1.0), card3_34041, q2_34053, k_34047), Value(f4056((num(element(o_34145, 2.0)) - 0.2), card3_34041, q2_34053, k_34047)), add(b_34094->v, twin_34100), null, Value(true)})}; invoke(t66505, NM(2), SITE(41070), t66506, uint32_t(1)); }); });
 }
}
(void)(open11_34105 = next3_34137);
}
} }
if (truthy(({ const Value t66509 = leafy_34101; !truthy(t66509) ? t66509 : ({ const Value t66507 = get(f3_34042, NM(183), SITE(41071)); ({ const Value t66508[] = {Value(function(w4062, "", 1, {Value(reinterpret_cast<uint64_t>(b_34094), 0), Value(mid5_34095), Value(low9_34091)}, 2))}; invoke(t66507, NM(55), SITE(41072), t66508, uint32_t(1)); }); }); }))) {
{
(void)(b_34094->v = Value((num(b_34094->v) - Jmax(0.0, ((0.46 * wide4_34093) - 0.12)))));
{ Value e_34147 = from3_34104;
for (; ({ Value t66511 = e_34147; less(t66511, lengthOf(out10_34060, SITE(41073)), 0); }); (e_34147 = Value((num(e_34147) + 1.0)))) {
(void)({ Value t66513 = element(out10_34060, e_34147); ({ const Value t66512 = b_34094->v; put(t66513, Value(4.0), t66512); t66512; }); });
} }
}
}
(void)({ const Value t66514 = lumps_34061; ({ const Value t66515[] = {made(SHAPE(600), {({ const Value t66516 = out10_34060; ({ const Value t66517[] = {from3_34104}; invoke(t66516, NM(211), SITE(41074), t66517, uint32_t(1)); }); }), b_34094->v, Value(foot8_34097)})}; invoke(t66514, NM(2), SITE(41075), t66515, uint32_t(1)); }); });
}
} }
(void)f4029(f3_34042, lumps_34061, ((((num(line8_34051) / 2.0) / k_34047) + ((1.5 * q2_34053) / k_34047)) + 0.1), ((2.2 * q2_34053) / k_34047));
return out10_34060;
}
// yard 108222
Value f4093(Value sc_34329, Value i_34330, Value out10_34331, Value mid5_34332, Value off3_34333, double sg_34334, Value doors4_34335, Value walk5_34336) { Globals& G = *now_; 
Value f3_34337 = get(i_34330, NM(381), SITE(41308)); Value cols_34338 = construct(global(NM(396), SITE(41309)), nullptr, uint32_t(0)); Value at14_34340 = Value(function(w4095, "at14", 2, {off3_34333, cols_34338, sc_34329, mid5_34332, Value(sg_34334), out10_34331}, 2));
(void)f4064(f3_34337);
Value lots_34342 = construct(global(NM(396), SITE(41310)), nullptr, uint32_t(0));
for (Walk t66770(get(f3_34337, NM(183), SITE(41311))); t66770.next();) { Value s2_34354 = t66770.now();
if (!truthy(get(s2_34354, NM(1288), SITE(41312)))) {
{
Value e_34355 = ({ const Value t66771 = lots_34342; ({ const Value t66772[] = {get(s2_34354, NM(1727), SITE(41313))}; invoke(t66771, NM(176), SITE(41314), t66772, uint32_t(1)); }); });
if (!truthy(e_34355)) {
(void)({ const Value t66773 = lots_34342; ({ const Value t66774[] = {get(s2_34354, NM(1727), SITE(41315)), (e_34355 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t66773, NM(179), SITE(41316), t66774, uint32_t(2)); }); });
}
(void)({ Value t66777 = e_34355; ({ const double t66776 = ({ Value t66775 = element(e_34355, 0.0); Jmin(num(t66775), num(get(s2_34354, NM(222), SITE(41317)))); }); put(t66777, Value(0.0), Value(t66776)); t66776; }); });
(void)({ Value t66780 = e_34355; ({ const double t66779 = ({ Value t66778 = element(e_34355, 1.0); Jmax(num(t66778), num(get(s2_34354, NM(223), SITE(41318)))); }); put(t66780, Value(1.0), Value(t66779)); t66779; }); });
for (Walk t66781(listed({Value(0.0), Value(0.5), Value(1.0)})); t66781.next();) { Value u_34356 = t66781.now();
for (Walk t66782(listed({Value(0.0), Value(0.5), Value(1.0)})); t66782.next();) { Value v_34357 = t66782.now();
{
Value x_34358 = ({ const Value t66783[] = {get(s2_34354, NM(222), SITE(41319)), get(s2_34354, NM(223), SITE(41320)), u_34356}; call(G.mix3_221, undefined, t66783, uint32_t(3)); }); Value b_34359 = ({ Value t66784 = get(s2_34354, NM(96), SITE(41321)); add(t66784, Value((num(get(s2_34354, NM(860), SITE(41322))) * num(v_34357)))); }); Value p_34360 = f4094(x_34358, cols_34338, sc_34329, mid5_34332, sg_34334, out10_34331);
(void)({ Value t66790 = e_34355; ({ const double t66789 = ({ Value t66787 = element(e_34355, 2.0); Value t66788 = f4096(x_34358, b_34359, walk5_34336, sc_34329, off3_34333, mid5_34332, sg_34334, cols_34338, out10_34331); Jmin(Jmin(num(t66787), num(t66788)), num(({ const Value t66785 = sc_34329; ({ const Value t66786[] = {p_34360, Value(1.0), add(off3_34333, b_34359), Value((num(mid5_34332) - (sg_34334 * num(x_34358))))}; invoke(t66785, NM(1164), SITE(41323), t66786, uint32_t(4)); }); }))); }); put(t66790, Value(2.0), Value(t66789)); t66789; }); });
}
}
}
}
}
}
for (Walk t66791(({ const Value t66792 = lots_34342; invoke(t66792, NM(1294), SITE(41324), nullptr, uint32_t(0)); })); t66791.next();) { Value e_34361 = t66791.now();
{
Value d_34362 = ({ const Value t66793 = doors4_34335; ({ const Value t66794[] = {Value(function(w4097, "", 1, {e_34361}, 2))}; invoke(t66793, NM(355), SITE(41325), t66794, uint32_t(1)); }); });
(void)({ const Value t66797 = f4096(({ const Value t66796 = d_34362; !t66796.none() ? t66796 : Value((num(({ Value t66795 = element(e_34361, 0.0); add(t66795, element(e_34361, 1.0)); })) / 2.0)); }), Value(0.0), walk5_34336, sc_34329, off3_34333, mid5_34332, sg_34334, cols_34338, out10_34331); put(e_34361, Value(3.0), t66797); t66797; });
}
}
Value p0_34343 = f4094(Value(0.0), cols_34338, sc_34329, mid5_34332, sg_34334, out10_34331);
return made(SHAPE(606), {off3_34333, listed({get(p0_34343, NM(128), SITE(41326)), get(p0_34343, NM(115), SITE(41327))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_34334) * num(get(p0_34343, NM(115), SITE(41328))))), Value((sg_34334 * num(get(p0_34343, NM(128), SITE(41329)))))}), listed({get(p0_34343, NM(128), SITE(41330)), get(p0_34343, NM(115), SITE(41331))}), Value(function(w4098, "body", 1, {lots_34342, out10_34331, at14_34340, Value(sg_34334), walk5_34336, sc_34329, off3_34333, mid5_34332, cols_34338}, 2)), at14_34340, Value(function(w4100, "sheet", 3, {at14_34340, f3_34337, lots_34342, out10_34331, off3_34333, cols_34338, sc_34329, mid5_34332, Value(sg_34334), walk5_34336}, 2))});
}
// function 108273
Value w4104(const Call& c) { (void)c;   const double n3_34384 = num(c.fn->held_()[0]); const double more7_34396 = num(c.fn->held_()[1]); const double cx_34385 = num(c.fn->held_()[2]); const Value at14_34381 = c.fn->held_()[3]; const Value f3_34380 = c.fn->held_()[4]; const double y_34397 = num(c.fn->held_()[5]); const double cb_34386 = num(c.fn->held_()[6]);  Value __34398 = c[0]; Value e_34399 = c[1]; 
double a2_34400 = (((num(e_34399) / n3_34384) * M_PI) * 2.0); double c2_34401 = std::cos(a2_34400); double s2_34402 = std::sin(a2_34400); double w_34403 = ((more7_34396 + (2.6 * std::sin(((a2_34400 * 3.0) + cx_34385)))) + (1.5 * std::sin(((a2_34400 * 7.0) + 1.0))));
return ({ const Value t66845[] = {Value((cx_34385 + ((Jsign(c2_34401) * Jpow(std::fabs(c2_34401), 0.6)) * ((({ Value t66846 = get(f3_34380, NM(223), SITE(41376)); (num(t66846) - num(get(f3_34380, NM(222), SITE(41377)))); }) / 2.0) + w_34403)))), Value(y_34397), Value((cb_34386 + ((Jsign(s2_34402) * Jpow(std::fabs(s2_34402), 0.6)) * ((({ Value t66847 = get(f3_34380, NM(1714), SITE(41378)); (num(t66847) - num(get(f3_34380, NM(1713), SITE(41379)))); }) / 2.0) + w_34403))))}; call(at14_34381, undefined, t66845, uint32_t(3)); });
}
// board6 109628
Value f4196(Value text2_34981, Value warn_34982) { 
Value c2_34983 = ({ const Value t68092 = global(NM(5), SITE(42102)); ({ const Value t68093[] = {TX(18)}; invoke(t68092, NM(39), SITE(42103), t68093, uint32_t(1)); }); });
(void)({ const double t68094 = 256.0; set(c2_34983, NM(27), Value(t68094), SITE(42104)); t68094; });
(void)({ const double t68095 = 128.0; set(c2_34983, NM(40), Value(t68095), SITE(42105)); t68095; });
Value x_34984 = ({ const Value t68096 = c2_34983; ({ const Value t68097[] = {TX(19)}; invoke(t68096, NM(41), SITE(42106), t68097, uint32_t(1)); }); });
(void)({ const Value t68098 = (truthy(warn_34982) ? TX(2484) : TX(2485)); set(x_34984, NM(25), t68098, SITE(42107)); t68098; });
(void)({ const Value t68099 = x_34984; ({ const Value t68100[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t68099, NM(44), SITE(42108), t68100, uint32_t(4)); }); });
(void)({ const Value t68101 = TX(2486); set(x_34984, NM(158), t68101, SITE(42109)); t68101; });
(void)({ const double t68102 = 6.0; set(x_34984, NM(162), Value(t68102), SITE(42110)); t68102; });
(void)({ const Value t68103 = x_34984; ({ const Value t68104[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t68103, NM(361), SITE(42111), t68104, uint32_t(4)); }); });
(void)({ const Value t68105 = TX(2487); set(x_34984, NM(25), t68105, SITE(42112)); t68105; });
(void)({ const Value t68106 = TX(2488); set(x_34984, NM(24), t68106, SITE(42113)); t68106; });
(void)({ const Value t68107 = TX(11); set(x_34984, NM(28), t68107, SITE(42114)); t68107; });
(void)({ const Value t68108 = TX(2426); set(x_34984, NM(1736), t68108, SITE(42115)); t68108; });
(void)({ const Value t68109 = x_34984; ({ const Value t68110[] = {text2_34981, Value(128.0), Value(69.0)}; invoke(t68109, NM(29), SITE(42116), t68110, uint32_t(3)); }); });
return c2_34983;
}
Value w4196(const Call& c) { (void)c;  return Value(f4196(c[0], c[1])); }
// clearOf 110093
Value w4255(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_35388 = c.fn->held_()[0];  Value X_35391 = c[0]; Value r_35392 = c[1]; 
return ({ const Value t68835[] = {list5_35388, X_35391, r_35392}; call(G.clear_311, undefined, t68835, uint32_t(3)); });
}
// function 110273
Value w4304(const Call& c) { Globals& G = *now_; (void)c;   const Value k_35654 = c.fn->held_()[0]; const Value mid5_35645 = c.fn->held_()[1]; const double at0_35647 = num(c.fn->held_()[2]); const Value side7_35637 = c.fn->held_()[3]; const double z_35636 = num(c.fn->held_()[4]);  const Value t69145 = listOf(c[0]); Value p_35658 = element(t69145, 0.0); Value u_35659 = element(t69145, 1.0); Value v_35660 = element(t69145, 2.0); 
return listed({(equal(k_35654, Value(1.0)) ? p_35658 : ({ const Value t69146 = p_35658; ({ const Value t69147[] = {Value(function(w4305, "", 2, {mid5_35645, k_35654}, 2))}; invoke(t69146, NM(16), SITE(42841), t69147, uint32_t(1)); }); })), listed({({ const Value t69148[] = {Value(at0_35647), u_35659, k_35654}; call(G.mix3_221, undefined, t69148, uint32_t(3)); }), ({ const Value t69149[] = {Value((num(side7_35637) * z_35636)), v_35660, k_35654}; call(G.mix3_221, undefined, t69149, uint32_t(3)); })})});
}
// split3 112727
Value f4319(Value poly2_35744, Value f3_35745) { 
Value v_35746 = ({ const Value t69195 = poly2_35744; ({ const Value t69196[] = {Value(function(w4320, "", 1, {f3_35745}, 2))}; invoke(t69195, NM(16), SITE(42862), t69196, uint32_t(1)); }); });
if (truthy(({ const Value t69197 = v_35746; ({ const Value t69198[] = {Value(function(w4321, "", 1, {}, 2))}; invoke(t69197, NM(304), SITE(42863), t69198, uint32_t(1)); }); }))) {
return listed({null, poly2_35744});
}
if (truthy(({ const Value t69199 = v_35746; ({ const Value t69200[] = {Value(function(w4322, "", 1, {}, 2))}; invoke(t69199, NM(304), SITE(42864), t69200, uint32_t(1)); }); }))) {
return listed({poly2_35744, null});
}
Value a2_35747 = Value(array()); Value b_35748 = Value(array());
(void)({ const Value t69201 = poly2_35744; ({ const Value t69202[] = {Value(function(w4323, "", 2, {poly2_35744, v_35746, a2_35747, b_35748}, 2))}; invoke(t69201, NM(21), SITE(42865), t69202, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_35747, SITE(42866)), Value(2.0), 1) ? a2_35747 : null), (less(lengthOf(b_35748, SITE(42867)), Value(2.0), 1) ? b_35748 : null)});
}
// function 112962
Value w4364(const Call& c) { (void)c;   const Value K_35993 = c.fn->held_()[0]; const double back5_35995 = num(c.fn->held_()[1]);  Value p2_36013 = c[0]; Value n3_36014 = c[1]; 
return ({ const Value t69543 = get(p2_36013, NM(4), SITE(43084)); ({ const Value t69544[] = {Value(function(w4365, "", 1, {n3_36014, K_35993, Value(back5_35995)}, 2))}; invoke(t69543, NM(16), SITE(43085), t69544, uint32_t(1)); }); });
}
// function 114047
Value w4569(const Call& c) { (void)c;   const Value q2_37139 = c.fn->held_()[0]; const Value P14_37148 = c.fn->held_()[1];   
return ({ Value t71335; t71335 = ({ const Value t71336 = q2_37139; const Value t71337 = get(t71336, NM(667), SITE(44009)); if (t71337.none()) goto L71334; ({ const Value t71338[] = {P14_37148}; call(t71337, t71336, t71338, uint32_t(1)); }); }); L71334: t71335; });
}
// rack 116384
Value f4597(Value P14_37252, double back5_37253) { Globals& G = *now_; 
(void)({ const Value t71791[] = {P14_37252, ({ const Value t71792[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3625, undefined, t71792, uint32_t(4)); }), Value(function(w4598, "", 0, {P14_37252}, 2))}; call(G.inside9_3632, undefined, t71791, uint32_t(3)); });
Value B12_37254 = (truthy(back5_37253) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4589(P14_37252, (truthy(back5_37253) ? TX(2255) : TX(2057)), 0.0, 112.0, 1.0, element(B12_37254, 0.0), !truthy(back5_37253));
(void)({ const Value t71793[] = {P14_37252, Value(262.0), Value(122.0), TX(1446)}; call(G.deck3_3709, undefined, t71793, uint32_t(4)); });
(void)f4589(P14_37252, (truthy(back5_37253) ? TX(1959) : TX(2255)), 0.0, 270.0, 0.84, element(B12_37254, 1.0), !truthy(back5_37253));
(void)({ const Value t71794[] = {P14_37252, Value(104.0), Value(124.0), TX(1446)}; call(G.deck3_3709, undefined, t71794, uint32_t(4)); });
for (Walk t71795(listed({listed({Value(106.0), Value(396.0)})})); t71795.next();) { const Value t71796 = listOf(t71795.now()); Value y02_37255 = element(t71796, 0.0); Value y12_37256 = element(t71796, 1.0);
{
Value p_37257 = ({ const Value t71797[] = {Value(112.0), y02_37255, Value(125.0), y12_37256, Value(2.0)}; call(G.bx_3625, undefined, t71797, uint32_t(5)); });
(void)({ const Value t71798 = P14_37252; ({ const Value t71799[] = {p_37257, TX(1446)}; invoke(t71798, NM(96), SITE(44204), t71799, uint32_t(2)); }); });
(void)({ const Value t71800 = P14_37252; ({ const Value t71801[] = {p_37257, y02_37255, y12_37256, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t71800, NM(1800), SITE(44205), t71801, uint32_t(4)); }); });
(void)({ const Value t71802 = P14_37252; ({ const Value t71803[] = {p_37257, Value(0.6), TX(2498), Value(0.7)}; invoke(t71802, NM(1799), SITE(44206), t71803, uint32_t(4)); }); });
{ double y_37258 = 128.0;
for (; (y_37258 < 390.0); (void)(y_37258 = (y_37258 + 18.0))) {
(void)({ const Value t71805 = P14_37252; ({ const Value t71806[] = {({ const Value t71807[] = {Value(118.4), Value(y_37258), Value(3.2)}; call(G.ov_3626, undefined, t71807, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t71805, NM(96), SITE(44207), t71806, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t71808 = P14_37252; ({ const Value t71809[] = {TX(2533), Value(4.0), TX(2524), Value(1.0)}; invoke(t71808, NM(1799), SITE(44208), t71809, uint32_t(4)); }); });
if (truthy(back5_37253)) {
for (Walk t71810(listed({Value(58.0)})); t71810.next();) { Value x_37259 = t71810.now();
{
Value r_37260 = ({ const Value t71811[] = {Value((num(x_37259) - 20.0)), Value(92.0), add(x_37259, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3625, undefined, t71811, uint32_t(5)); });
(void)({ const Value t71812 = P14_37252; ({ const Value t71813[] = {r_37260, TX(2525)}; invoke(t71812, NM(96), SITE(44209), t71813, uint32_t(2)); }); });
{ double q2_37261 = (-14.0);
for (; (q2_37261 < 18.0); (void)(q2_37261 = (q2_37261 + 8.0))) {
(void)({ const Value t71815 = P14_37252; ({ const Value t71816[] = {glue({TX(1643), add(x_37259, Value(q2_37261)), TX(2534), add(x_37259, Value(q2_37261)), TX(2535)}), Value(2.0), TX(1424), Value(0.7)}; invoke(t71815, NM(1799), SITE(44210), t71816, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// out10 131785
Value f4636(Value l_37519, Value all6_37520, Value span7_37521) { 
return made(SHAPE(667), {l_37519, glue({TX(2591), all6_37520, TX(2592)}), Value(function(w4637, "of", 1, {span7_37521}, 2))});
}
// function 132956
Value w4660(const Call& c) { (void)c;   const double cr_37611 = num(c.fn->held_()[0]); Box* Y_37615 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37612 = num(c.fn->held_()[2]);  Value q2_37621 = c[0]; Value i_37622 = c[1]; 
return Value(({ double t72624 = (num(q2_37621) * cr_37611); (t72624 + (num(element(Y_37615->v, i_37622)) * sr_37612)); }));
}
// studio 141982
Value f4755(Value x_38278, Value i_38279, double X_38280, double Y_38281, double k_38282, Value w_38283, double d_38284, Value opt_38285, Value floor9_38286) { Globals& G = *now_; 
Value a2_38287 = element(G.ART_1313, i_38279); double m3_38288 = (X_38280 + ((num(({ Value t74042 = get(a2_38287, NM(532), SITE(45574)); add(t74042, get(a2_38287, NM(534), SITE(45575))); })) / 2.0) * k_38282)); double L3_38289 = (num(lengthOf(a2_38287, SITE(45576))) * k_38282); double H6_38290 = (num(get(a2_38287, NM(40), SITE(45577))) * k_38282);
(void)({ const Value t74043 = x_38278; invoke(t74043, NM(31), SITE(45578), nullptr, uint32_t(0)); });
(void)({ const Value t74044 = x_38278; invoke(t74044, NM(159), SITE(45579), nullptr, uint32_t(0)); });
(void)({ const Value t74045 = x_38278; ({ const Value t74046[] = {Value(0.0), Value(0.0), w_38283, Value((Y_38281 - 5.0))}; invoke(t74045, NM(214), SITE(45580), t74046, uint32_t(4)); }); });
(void)({ const Value t74047 = x_38278; invoke(t74047, NM(290), SITE(45581), nullptr, uint32_t(0)); });
(void)f4756(m3_38288, (Y_38281 - (H6_38290 * 0.62)), (L3_38289 * 0.74), (H6_38290 * 1.25), listed({listed({Value(0.0), TX(2705)}), listed({Value(0.45), TX(2706)}), listed({Value(1.0), TX(2707)})}), x_38278);
(void)({ const Value t74048 = x_38278; invoke(t74048, NM(38), SITE(45582), nullptr, uint32_t(0)); });
(void)({ const Value t74049 = x_38278; invoke(t74049, NM(31), SITE(45583), nullptr, uint32_t(0)); });
(void)({ const Value t74050 = x_38278; invoke(t74050, NM(159), SITE(45584), nullptr, uint32_t(0)); });
(void)({ const Value t74051 = x_38278; ({ const Value t74052[] = {Value(0.0), Value((Y_38281 - 5.0)), w_38283, add(floor9_38286, Value(5.0))}; invoke(t74051, NM(214), SITE(45585), t74052, uint32_t(4)); }); });
(void)({ const Value t74053 = x_38278; invoke(t74053, NM(290), SITE(45586), nullptr, uint32_t(0)); });
(void)({ double t74054 = (num(floor9_38286) * 1.05); f4756(m3_38288, (Y_38281 - 5.0), (L3_38289 * 0.72), t74054, listed({listed({Value(0.0), TX(2708)}), listed({Value(0.5), TX(2709)}), listed({Value(1.0), TX(2707)})}), x_38278); });
(void)({ const Value t74055 = x_38278; invoke(t74055, NM(38), SITE(45587), nullptr, uint32_t(0)); });
Value c2_38292 = ({ const Value t74056 = global(NM(5), SITE(45588)); ({ const Value t74057[] = {TX(18)}; invoke(t74056, NM(39), SITE(45589), t74057, uint32_t(1)); }); });
(void)({ const double t74058 = Jround((num(w_38283) * d_38284)); set(c2_38292, NM(27), Value(t74058), SITE(45590)); t74058; });
(void)({ const double t74059 = Jround((num(floor9_38286) * d_38284)); set(c2_38292, NM(40), Value(t74059), SITE(45591)); t74059; });
Value r_38293 = ({ const Value t74060 = c2_38292; ({ const Value t74061[] = {TX(19)}; invoke(t74060, NM(41), SITE(45592), t74061, uint32_t(1)); }); });
(void)({ const Value t74062 = r_38293; ({ const Value t74063[] = {Value(d_38284), Value(d_38284)}; invoke(t74062, NM(155), SITE(45593), t74063, uint32_t(2)); }); });
(void)({ const Value t74064 = r_38293; invoke(t74064, NM(31), SITE(45594), nullptr, uint32_t(0)); });
(void)({ const Value t74065 = r_38293; ({ const Value t74066[] = {Value(1.0), Value((-1.0))}; invoke(t74065, NM(155), SITE(45595), t74066, uint32_t(2)); }); });
(void)f1633(r_38293, i_38279, Value(X_38280), Value(0.0), Value(k_38282), opt_38285);
(void)({ const Value t74067 = r_38293; invoke(t74067, NM(38), SITE(45596), nullptr, uint32_t(0)); });
(void)({ const Value t74068 = TX(1869); set(r_38293, NM(220), t74068, SITE(45597)); t74068; });
Value g_38294 = ({ const Value t74069 = r_38293; ({ const Value t74070[] = {Value(0.0), Value(0.0), Value(0.0), floor9_38286}; invoke(t74069, NM(265), SITE(45598), t74070, uint32_t(4)); }); });
(void)({ const Value t74071 = g_38294; ({ const Value t74072[] = {Value(0.0), TX(2710)}; invoke(t74071, NM(43), SITE(45599), t74072, uint32_t(2)); }); });
(void)({ const Value t74073 = g_38294; ({ const Value t74074[] = {Value(0.45), TX(2711)}; invoke(t74073, NM(43), SITE(45600), t74074, uint32_t(2)); }); });
(void)({ const Value t74075 = g_38294; ({ const Value t74076[] = {Value(0.85), TX(1443)}; invoke(t74075, NM(43), SITE(45601), t74076, uint32_t(2)); }); });
(void)({ const Value t74077 = g_38294; set(r_38293, NM(25), t74077, SITE(45602)); t74077; });
(void)({ const Value t74078 = r_38293; ({ const Value t74079[] = {Value(0.0), Value(0.0), w_38283, floor9_38286}; invoke(t74078, NM(44), SITE(45603), t74079, uint32_t(4)); }); });
(void)({ const Value t74080 = x_38278; ({ const Value t74081[] = {c2_38292, Value(0.0), Value(Y_38281), w_38283, floor9_38286}; invoke(t74080, NM(46), SITE(45604), t74081, uint32_t(5)); }); });
(void)f4756(m3_38288, (Y_38281 + 0.5), (L3_38289 * 0.52), Jmax(3.0, (k_38282 * 0.1)), listed({listed({Value(0.0), TX(2712)}), listed({Value(0.75), TX(1496)}), listed({Value(1.0), TX(1443)})}), x_38278);
for (Walk t74082(get(a2_38287, NM(580), SITE(45605))); t74082.next();) { Value q2_38303 = t74082.now();
(void)({ double t74083 = (X_38280 + (num(get(q2_38303, NM(7), SITE(45606))) * k_38282)); double t74084 = ((num(get(q2_38303, NM(126), SITE(45607))) * k_38282) * 0.7); f4756(t74083, (Y_38281 + 0.5), t74084, 2.6, listed({listed({Value(0.0), TX(2713)}), listed({Value(1.0), TX(1443)})}), x_38278); });
}
return undefined;
}
// absorb 143914
double f4780(double f3_38434, Value T4_38435, Value hum2_38436) { if (missing(T4_38435)) T4_38435 = Value(15.0); if (missing(hum2_38436)) hum2_38436 = Value(65.0); 
Value K_38437 = add(T4_38435, Value(273.15)); double r_38438 = (num(K_38437) / 293.15); double sat_38439 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_38437)), 1.261)) + 4.6151)); double h4_38440 = (num(hum2_38436) * sat_38439); double fO_38441 = (24.0 + (((40400.0 * h4_38440) * (0.02 + h4_38440)) / (0.391 + h4_38440))); double fN_38442 = (Jpow(r_38438, (-0.5)) * (9.0 + ((280.0 * h4_38440) * std::exp(((-4.17) * (Jpow(r_38438, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_38434) * f3_38434) * ((1.84e-11 * std::sqrt(r_38438)) + (Jpow(r_38438, (-2.5)) * ({ double t74346 = ((0.01275 * std::exp(((-2239.1) / num(K_38437)))) / (fO_38441 + ((f3_38434 * f3_38434) / fO_38441))); (t74346 + ((0.1068 * std::exp(((-3352.0) / num(K_38437)))) / (fN_38442 + ((f3_38434 * f3_38434) / fN_38442)))); }))));
}
// echo 148830
Value f4797(Value world_38512, Value s2_38513) { Globals& G = *now_; 
Value room8_38514 = (truthy(get(get(world_38512, NM(78), SITE(45841)), NM(1861), SITE(45842))) ? ({ const Value t74503 = get(world_38512, NM(78), SITE(45839)); ({ const Value t74504[] = {world_38512, s2_38513}; invoke(t74503, NM(1861), SITE(45840), t74504, uint32_t(2)); }); }) : null);
if (equal(room8_38514, TX(2))) {
return G.none_4503;
}
if (truthy(room8_38514)) {
{
Value h4_38516 = (equal(room8_38514, TX(655)) ? null : ({ Value t74506; t74506 = ({ const Value t74511 = ({ const Value t74510 = ({ const Value t74507 = get(world_38512, NM(78), SITE(45843)); const Value t74508 = get(t74507, NM(1862), SITE(45844)); if (t74508.none()) goto L74505; ({ const Value t74509[] = {world_38512, s2_38513}; call(t74508, t74507, t74509, uint32_t(2)); }); }); if (t74510.none()) goto L74505; get(t74510, NM(76), SITE(45845)); }); ({ const Value t74512[] = {Value(function(w4798, "", 1, {s2_38513}, 2))}; invoke(t74511, NM(355), SITE(45846), t74512, uint32_t(1)); }); }); L74505: t74506; })); Value q2_38517 = ({ const Value t74513 = element(G.HALL2_4502, room8_38514); truthy(t74513) ? t74513 : get(G.HALL2_4502, NM(389), SITE(45847)); });
return (truthy(h4_38516) ? listed({element(q2_38517, 3.0), element(q2_38517, 2.0), ({ const Value t74514[] = {({ const Value t74515 = get(h4_38516, NM(127), SITE(45848)); truthy(t74515) ? t74515 : element(q2_38517, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_220, undefined, t74514, uint32_t(3)); }), ({ const Value t74516[] = {({ const Value t74517 = get(h4_38516, NM(428), SITE(45849)); truthy(t74517) ? t74517 : element(q2_38517, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_220, undefined, t74516, uint32_t(3)); })}) : listed({Value(({ Value t74525 = element(q2_38517, 3.0); (num(t74525) * num((equal(room8_38514, TX(655)) ? ({ const Value t74518[] = {({ const Value t74524 = ({ Value t74520; t74520 = ({ const Value t74521 = get(world_38512, NM(78), SITE(45850)); const Value t74522 = get(t74521, NM(1863), SITE(45851)); if (t74522.none()) goto L74519; ({ const Value t74523[] = {world_38512, s2_38513}; call(t74522, t74521, t74523, uint32_t(2)); }); }); L74519: t74520; }); !t74524.none() ? t74524 : Value(1.0); })}; call(G.clamp4_220, undefined, t74518, uint32_t(1)); }) : Value(1.0)))); })), element(q2_38517, 2.0), element(q2_38517, 0.0), element(q2_38517, 1.0)}));
}
}
Value best2_38515 = G.none_4503;
for (Walk t74526(({ const Value t74527 = world_38512; ({ const Value t74528[] = {Value((num(s2_38513) - 60.0)), add(s2_38513, Value(60.0))}; invoke(t74527, NM(74), SITE(45852), t74528, uint32_t(2)); }); })); t74526.next();) { Value i_38519 = t74526.now();
{
if ((!equal(get(i_38519, NM(56), SITE(45853)), TX(47)) && !equal(get(i_38519, NM(56), SITE(45854)), TX(48)))) {
continue;
}
bool open11_38520 = equal(get(i_38519, NM(56), SITE(45855)), TX(48)); double k_38521 = (({ Value t74531 = ({ const Value t74529[] = {Value((num(s2_38513) - num(get(i_38519, NM(77), SITE(45856)))))}; call(G.deep3_4504, undefined, t74529, uint32_t(1)); }); (num(t74531) * num(({ const Value t74530[] = {Value((num(get(i_38519, NM(75), SITE(45857))) - num(s2_38513)))}; call(G.deep3_4504, undefined, t74530, uint32_t(1)); }))); }) * (open11_38520 ? 0.65 : 1.0));
if (((k_38521 < 0.004) || less(Value(k_38521), element(best2_38515, 0.0), 2))) {
continue;
}
const Value t74536 = listOf(({ const Value t74535 = ({ Value t74534 = G.SIZE2_4501; element(t74534, get(({ const Value t74532 = world_38512; ({ const Value t74533[] = {get(i_38519, NM(77), SITE(45858))}; invoke(t74532, NM(53), SITE(45859), t74533, uint32_t(1)); }); }), NM(412), SITE(45860))); }); truthy(t74535) ? t74535 : get(G.SIZE2_4501, NM(471), SITE(45861)); })); Value w_38522 = element(t74536, 0.0); Value h4_38523 = element(t74536, 1.0);
(void)(best2_38515 = listed({Value(k_38521), ({ const Value t74537[] = {Value(({ Value t74538 = get(i_38519, NM(75), SITE(45862)); (num(t74538) - num(get(i_38519, NM(77), SITE(45863)))); })), w_38522, h4_38523, Value((open11_38520 ? 0.2 : G.WALL5_4497))}; call(G.fades_4500, undefined, t74537, uint32_t(4)); }), w_38522, h4_38523, Value((open11_38520 ? G.BAY4_4499 : 0.0))}));
}
}
return best2_38515;
}
// function 151235
Value w4821(const Call& c) { (void)c;   const Value id_38683 = c.fn->held_()[0];  Value g_38690 = c[0]; 
return Value(!equal(get(g_38690, NM(928), SITE(46125)), id_38683));
}
// other2 150960
Value f4862(Value b_38814) { Globals& G = *now_; 
return ({ const Value t75088 = get(b_38814, NM(635), SITE(46535)); !truthy(t75088) ? t75088 : Value(!!truthy(({ Value t75083; t75083 = get(({ const Value t75087 = ({ const Value t75085 = get(({ Value t75084 = G.KITS_90; element(t75084, get(b_38814, NM(135), SITE(46536))); }), NM(623), SITE(46537)); ({ const Value t75086[] = {Value(function(w4863, "", 1, {}, 2))}; invoke(t75085, NM(355), SITE(46538), t75086, uint32_t(1)); }); }); if (t75087.none()) goto L75082; get(t75087, NM(635), SITE(46539)); }), NM(1965), SITE(46540)); L75082: t75083; }))); });
}
// function 152504
Value w4942(const Call& c) { (void)c;   const Value l_39043 = c.fn->held_()[0]; const Value x_39045 = c.fn->held_()[1];  Value k2_39053 = c[0]; 
return ({ const bool t75694 = !truthy(element(element(l_39043, k2_39053), 1.0)); t75694 ? Value(t75694) : ({ const Value t75691 = element(l_39043, k2_39053); const Value t75692 = element(t75691, Value(1.0)); ({ const Value t75693[] = {x_39045}; call(t75692, t75691, t75693, uint32_t(1)); }); }); });
}
// function 153309
Value w5030(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39346 = c.fn->held_()[0]; const Value i_39347 = c.fn->held_()[1];  Value m3_39355 = c[0]; Value x_39356 = c[1]; 
return add(m3_39355, Value((truthy(({ const bool t76627 = less(get(({ Value t76625 = G.FAULTS_4632; element(t76625, get(x_39356, NM(181), SITE(47887))); }), NM(525), SITE(47888)), Value(0.05), 1); !t76627 ? Value(t76627) : ({ const Value t76626[] = {s2_39346, Value(0.6)}; call(G.hit_4606, undefined, t76626, uint32_t(2)); }); })) ? (({ Value t76624 = get(({ Value t76619 = G.FAULTS_4632; element(t76619, get(x_39356, NM(181), SITE(47883))); }), NM(525), SITE(47884)); (num(t76624) * num(({ const Value t76623 = ({ Value t76622 = ({ const Value t76620[] = {i_39347}; call(G.baseOf2_4683, undefined, t76620, uint32_t(1)); }); element(t76622, get(({ Value t76621 = G.FAULTS_4632; element(t76621, get(x_39356, NM(181), SITE(47885))); }), NM(1783), SITE(47886))); }); truthy(t76623) ? t76623 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 154665
Value w5097(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39556 = c.fn->held_()[0]; const Value s2_39551 = c.fn->held_()[1];  Value id_39580 = c[0]; 
return ({ const Value t77451 = ({ const Value t77447 = get(q2_39556, NM(1389), SITE(48649)); ({ const Value t77448[] = {get(element(G.RIVALS_4663, id_39580), NM(110), SITE(48650))}; invoke(t77447, NM(277), SITE(48651), t77448, uint32_t(1)); }); }); !truthy(t77451) ? t77451 : Value(({ Value t77450 = get(element(get(s2_39551, NM(1945), SITE(48652)), id_39580), NM(922), SITE(48653)); less(t77450, ({ const Value t77449[] = {s2_39551}; call(G.stamp2_4713, undefined, t77449, uint32_t(1)); }), 2); })); });
}
// function 155045
Value w5129(const Call& c) { (void)c;   const Value car3_39705 = c.fn->held_()[0];  Value x_39722 = c[0]; 
return Value(!equal(x_39722, car3_39705));
}
// function 156649
Value w5289(const Call& c) { (void)c;     Value p2_40231 = c[0]; 
(void)({ const Value t79731 = p2_40231; ({ const Value t79732[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3815), Value(0.02)}; invoke(t79731, NM(112), SITE(50743), t79732, uint32_t(6)); }); });
(void)({ const Value t79733 = p2_40231; ({ const Value t79734[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3815)}; invoke(t79733, NM(221), SITE(50744), t79734, uint32_t(2)); }); });
(void)({ const Value t79735 = p2_40231; ({ const Value t79736[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3815), Value(0.026)}; invoke(t79735, NM(112), SITE(50745), t79736, uint32_t(6)); }); });
return undefined;
}
// function 157529
Value w5344(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40460 = c[0]; 
return ({ const Value t80182[] = {p2_40460}; call(G.silencer_1517, undefined, t80182, uint32_t(1)); });
}
// function 158346
Value w5409(const Call& c) { (void)c;     Value p2_40687 = c[0]; 
(void)({ const Value t80744 = p2_40687; ({ const Value t80745[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4067)}; invoke(t80744, NM(126), SITE(51359), t80745, uint32_t(5)); }); });
(void)({ const Value t80746 = p2_40687; ({ const Value t80747[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4068), Value(0.006)}; invoke(t80746, NM(183), SITE(51360), t80747, uint32_t(3)); }); });
(void)({ const Value t80748 = p2_40687; ({ const Value t80749[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4061), Value(0.0)}; invoke(t80748, NM(126), SITE(51361), t80749, uint32_t(6)); }); });
(void)({ const Value t80750 = p2_40687; ({ const Value t80751[] = {TX(4069), Value(0.11), Value(0.02), Value(0.017), TX(3993)}; invoke(t80750, NM(122), SITE(51362), t80751, uint32_t(5)); }); });
return undefined;
}
// function 158395
Value w5423(const Call& c) { (void)c;   const Value X_40707 = c.fn->held_()[0]; const Value y_40715 = c.fn->held_()[1]; const Value G16_40705 = c.fn->held_()[2]; const double down5_40714 = num(c.fn->held_()[3]); const Value show4_40716 = c.fn->held_()[4]; const Value hx7_40720 = c.fn->held_()[5]; const double dir_40711 = num(c.fn->held_()[6]); const Value hy2_40721 = c.fn->held_()[7]; const bool clu_40712 = truthy(c.fn->held_()[8]); const bool fresh4_40718 = truthy(c.fn->held_()[9]); const double nose_40717 = num(c.fn->held_()[10]); const Value t_40713 = c.fn->held_()[11];  Value p_40722 = c[0]; 
(void)({ const Value t80802 = p_40722; ({ const Value t80803[] = {X_40707, Value(0.0), Value(function(w5424, "", 1, {y_40715}, 2))}; invoke(t80802, NM(431), SITE(51387), t80803, uint32_t(3)); }); });
(void)({ const Value t80804 = p_40722; ({ const Value t80805[] = {X_40707, y_40715, Value(function(w5425, "", 1, {G16_40705, Value(down5_40714)}, 2)), Value(0.0), get(G16_40705, NM(2175), SITE(51388)), Value(1.0)}; invoke(t80804, NM(431), SITE(51389), t80805, uint32_t(6)); }); });
if (truthy(show4_40716)) {
(void)({ const Value t80806 = p_40722; ({ const Value t80807[] = {add(hx7_40720, Value((dir_40711 * 0.04))), add(hy2_40721, Value(0.02)), Value(function(w5426, "", 1, {Value(clu_40712), Value(fresh4_40718)}, 2)), Value((clu_40712 ? 0.0 : (0.25 * dir_40711))), Value((clu_40712 ? 1.15 : 0.9))}; invoke(t80806, NM(431), SITE(51390), t80807, uint32_t(5)); }); });
}
if (truthy(({ const Value t80809 = ({ const Value t80808 = show4_40716; !truthy(t80808) ? t80808 : Value((nose_40717 > 0.5)); }); !truthy(t80809) ? t80809 : Value(!clu_40712); }))) {
{ double n3_40726 = 0.0;
for (; (n3_40726 < 3.0); (n3_40726 = (n3_40726 + 1.0))) {
(void)({ const Value t80811 = p_40722; ({ const Value t80812[] = {listed({listed({add(hx7_40720, Value((dir_40711 * (0.02 + (n3_40726 * 0.03))))), add(hy2_40721, Value(0.06))}), listed({add(hx7_40720, Value((dir_40711 * (0.03 + (n3_40726 * 0.03))))), ({ Value t80814 = add(hy2_40721, Value(0.1)); add(t80814, Value((0.02 * std::sin(({ double t80813 = (num(t_40713) * 6.0); (t80813 + n3_40726); }))))); })})}), TX(4076), Value(0.006)}; invoke(t80811, NM(183), SITE(51391), t80812, uint32_t(3)); }); });
} }
}
return undefined;
}
// at14 159550
Value f5492(Value id_41006, Value P14_40956) { 
return element(get(P14_40956, NM(53), SITE(51900)), id_41006);
}
// function 159935
Value w5542(const Call& c) { (void)c;     Value p2_41099 = c[0]; 
(void)({ const Value t82098 = listed({listed({Value(0.5), TX(4315)}), listed({Value(0.62), TX(4316)}), listed({Value(0.71), TX(4317)}), listed({Value(0.7), TX(4318)})}); ({ const Value t82099[] = {Value(function(w5543, "", 1, {p2_41099}, 2))}; invoke(t82098, NM(21), SITE(52075), t82099, uint32_t(1)); }); });
(void)({ const Value t82100 = p2_41099; ({ const Value t82101[] = {TX(4319), Value(0.0), Value(0.84), Value(0.045), TX(4238), TX(12)}; invoke(t82100, NM(122), SITE(52076), t82101, uint32_t(6)); }); });
return undefined;
}
// found 160833
Value f5605(Value c2_41269, Value d_41270) { Globals& G = *now_; 
const Value t82621 = c2_41269; needObject(t82621); Value P14_41271 = get(t82621, NM(630), SITE(52324)); Value G16_41272 = get(t82621, NM(425), SITE(52325)); Value w_41273 = ({ const Value t82622[] = {G16_41272}; call(G.screen4_5101, undefined, t82622, uint32_t(1)); }); Value y_41274 = ({ const Value t82623[] = {TX(2873), add(get(get(get(P14_41271, NM(53), SITE(52326)), NM(2230), SITE(52327)), NM(7), SITE(52328)), Value(0.4)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t82623, uint32_t(3)); }); bool v_41275 = equal(get(d_41270, NM(135), SITE(52329)), TX(4373)); Value X_41276 = (equal(get(d_41270, NM(135), SITE(52333)), TX(2578)) ? add(get(G16_41272, NM(532), SITE(52330)), Value(0.75)) : Value(({ Value t82624 = add(element(w_41273, 0.0), Value(0.62)); Jmax(num(t82624), num(add(get(get(G16_41272, NM(359), SITE(52331)), NM(7), SITE(52332)), Value(0.1)))); })));
(void)({ const Value t82629 = ({ const Value t82627 = ({ const Value t82625 = y_41274; ({ const Value t82626[] = {TX(674), Value(1.5), made(SHAPE(104), {TX(623)})}; invoke(t82625, NM(920), SITE(52334), t82626, uint32_t(3)); }); }); ({ const Value t82628[] = {X_41276, Value(1.0), made(SHAPE(104), {TX(623)})}; invoke(t82627, NM(916), SITE(52335), t82628, uint32_t(3)); }); }); ({ const Value t82630[] = {Value((-1.0))}; invoke(t82629, NM(641), SITE(52336), t82630, uint32_t(1)); }); });
Value t0_41277 = get(y_41274, NM(122), SITE(52337));
(void)({ const Value t82635 = ({ const Value t82633 = ({ const Value t82631 = y_41274; ({ const Value t82632[] = {TX(4075), Value(0.9)}; invoke(t82631, NM(920), SITE(52338), t82632, uint32_t(2)); }); }); ({ const Value t82634[] = {TX(925), Value(40.0)}; invoke(t82633, NM(920), SITE(52339), t82634, uint32_t(2)); }); }); invoke(t82635, NM(75), SITE(52340), nullptr, uint32_t(0)); });
Value c1_41278 = add(t0_41277, Value(2.0)); Value c22_41279 = add(c1_41278, Value(3.4)); Value c3_41280 = add(c22_41279, Value(2.8)); Value len2_41281 = add(c3_41280, Value(3.0)); Value l_41282 = ({ Value t82636 = made(SHAPE(888), {listed({TX(4374), TX(4375), TX(2), TX(4376)}), listed({TX(4377), TX(4378), TX(4379), TX(4380)}), listed({TX(4381), TX(4382), TX(4383), TX(4376)}), listed({TX(4384), TX(4385), TX(4386), TX(4376)})}); element(t82636, get(d_41270, NM(135), SITE(52341))); }); double hx7_41283 = (num(X_41276) - 0.39); double hy2_41284 = 1.24;
return made(SHAPE(881), {len2_41281, listed({c1_41278, c22_41279, c3_41280}), Value(function(w5606, "view", 1, {c1_41278, c3_41280, P14_41271, c22_41279, Value(hx7_41283), Value(hy2_41284), d_41270, G16_41272}, 2)), Value(array()), ({ Arr* t82637 = array(2); t82637->push(listed({add(t0_41277, Value(0.8)), TX(693)})); spread(t82637, (v_41275 ? Value(array()) : listed({listed({add(c3_41280, Value(0.04)), TX(986)})}))); Value{t82637}; }), Value(function(w5607, "at", 1, {y_41274, t0_41277, w_41273, c3_41280, Value(v_41275), d_41270, G16_41272, Value(hx7_41283), Value(hy2_41284), l_41282, c22_41279}, 0))});
}
// at 161533
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41880 = c.fn->held_()[0]; const double fl_41885 = num(c.fn->held_()[1]); const Value hy2_41881 = c.fn->held_()[2]; const double R3_41882 = num(c.fn->held_()[3]); const Value c2_41875 = c.fn->held_()[4]; const Value mx_41883 = c.fn->held_()[5]; const Value pose3_41884 = c.fn->held_()[6]; const Value up6_41879 = c.fn->held_()[7]; const Value n3_41877 = c.fn->held_()[8]; const Value w_41878 = c.fn->held_()[9]; const Value G16_41876 = c.fn->held_()[10];  Value t_41886 = c[0]; 
double cal_41887 = ({ Value t83671 = ({ const Value t83669[] = {t_41886, Value(0.7), Value(1.25)}; call(G.S21_5141, undefined, t83669, uint32_t(3)); }); (num(t83671) * (1.0 - num(({ const Value t83670[] = {t_41886, Value(2.9), Value(3.3)}; call(G.S21_5141, undefined, t83670, uint32_t(3)); })))); }); Value old3_41888 = ({ const Value t83672[] = {t_41886, Value(1.4), Value(1.95)}; call(G.S21_5141, undefined, t83672, uint32_t(3)); }); Value put6_41889 = ({ const Value t83673[] = {t_41886, Value(2.1), Value(2.7)}; call(G.S21_5141, undefined, t83673, uint32_t(3)); }); Value ox_41890 = ({ const Value t83674[] = {hx7_41880, Value(fl_41885), old3_41888}; call(G.mix27_5137, undefined, t83674, uint32_t(3)); }); Value oy_41891 = ({ const Value t83675[] = {hy2_41881, Value((0.03 + R3_41882)), Value(Jpow(num(({ const Value t83676[] = {Value(((num(t_41886) - 1.4) / 0.53))}; call(G.clamp40_5138, undefined, t83676, uint32_t(1)); })), 2.0))}; call(G.mix27_5137, undefined, t83675, uint32_t(3)); }); Value m3_41892 = ({ Value t83677 = get(c2_41875, NM(907), SITE(53058)); Value t83678 = listed({listed({Value(0.0), mx_41883, pose3_41884, made(SHAPE(104), {TX(3925)})}), listed({Value(0.7), mx_41883, TX(3927)}), listed({Value(3.35), mx_41883, pose3_41884, made(SHAPE(104), {(equal(get(c2_41875, NM(907), SITE(53059)), TX(2879)) ? TX(3028) : TX(3925))})}), listed({Value(4.4), mx_41883, TX(3927)})}); f5320(t_41886, t83677, t83678, made(SHAPE(183), {Value((-1.0))})); });
if (truthy(({ const bool t83680 = less(t_41886, Value(0.7), 0); t83680 ? Value(t83680) : ({ const Value t83679[] = {t_41886, Value(3.35), Value(4.4)}; call(G.on8_5142, undefined, t83679, uint32_t(3)); }); }))) {
(void)({ Value t83683 = add(hx7_41880, Value(0.1)); f5321(m3_41892, t83683, ({ Value t83682 = add(hy2_41881, Value(0.1)); add(t83682, Value((0.04 * num(({ const Value t83681[] = {(equal(get(c2_41875, NM(907), SITE(53060)), TX(2879)) ? Value(Jmin(num(t_41886), 4.05)) : t_41886), Value((less(t_41886, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4918, undefined, t83681, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_41886, Value(1.3), 0)) {
(void)({ double t83684 = (num(hx7_41880) - 0.02); f5321(m3_41892, Value(t83684), add(add(hy2_41881, Value(0.12)), Value((cal_41887 * 0.1))), undefined); });
} else {
if (less(t_41886, Value(2.05), 0)) {
(void)({ double t83686 = ({ Value t83685 = add(ox_41890, Value((R3_41882 * 0.8))); Jmax(num(t83685), (num(mx_41883) - 0.72)); }); f5321(m3_41892, Value(t83686), Value(Jmax(num(oy_41891), 0.4)), made(SHAPE(852), {Value(1.0)})); });
} else {
if (less(t_41886, Value(2.75), 0)) {
(void)({ Value t83689 = ({ const Value t83687[] = {Value((num(mx_41883) - 0.3)), add(hx7_41880, Value((R3_41882 * 0.8))), put6_41889}; call(G.mix27_5137, undefined, t83687, uint32_t(3)); }); Value t83690 = ({ const Value t83688[] = {Value(0.55), hy2_41881, put6_41889}; call(G.mix27_5137, undefined, t83688, uint32_t(3)); }); f5321(m3_41892, t83689, t83690, made(SHAPE(852), {Value(1.0)})); });
} else {
(void)({ Value t83691 = add(hx7_41880, Value(R3_41882)); f5321(m3_41892, t83691, add(hy2_41881, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(958), {made(SHAPE(959), {up6_41879, listed({n3_41877}), ({ Obj* t83692 = object(1); { const Name k_ = nameOf(n3_41877); t83692->put(k_, made(SHAPE(960), {Value(cal_41887), Value(((less(t_41886, Value(1.4), 0) || less(t_41886, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_41886, Value(2.0), 1))})); } Value{t83692}; })}), up6_41879, up6_41879, listed({m3_41892}), Value(array()), listed({Value(function(w5773, "", 1, {t_41886, old3_41888, Value(fl_41885), Value(R3_41882), ox_41890, oy_41891, mx_41883, hx7_41880, put6_41889, hy2_41881, w_41878, G16_41876, n3_41877, c2_41875}, 2))})});
}
// at 161697
Value w5821(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42041 = c.fn->held_()[0]; const double sx_42042 = num(c.fn->held_()[1]); const Value y_42043 = c.fn->held_()[2]; const Value c2_42039 = c.fn->held_()[3];  Value t_42044 = c[0]; 
Value u_42045 = ({ const Value t83941[] = {t_42044, Value(0.7), Value(1.4)}; call(G.S21_5141, undefined, t83941, uint32_t(3)); }); Value hx7_42046 = ({ const Value t83942[] = {add(x02_42041, Value(0.42)), Value((sx_42042 + 0.04)), u_42045}; call(G.mix27_5137, undefined, t83942, uint32_t(3)); }); Value hy2_42047 = ({ const Value t83943[] = {Value(1.12), add(y_42043, Value(0.09)), u_42045}; call(G.mix27_5137, undefined, t83943, uint32_t(3)); }); Value m3_42048 = ({ Value t83944 = get(c2_42039, NM(907), SITE(53191)); Value t83945 = listed({listed({Value(0.0), x02_42041, TX(4075)}), listed({Value(1.55), x02_42041, TX(180), made(SHAPE(104), {TX(3925)})}), listed({Value(3.2), x02_42041, TX(4075)})}); f5320(t_42044, t83944, t83945, made(SHAPE(183), {Value(1.0)})); });
(void)({ const Value t83946 = made(SHAPE(975), {Value((less(t_42044, Value(1.55), 0) ? (0.5 * num(u_42045)) : (less(t_42044, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_42048, NM(630), t83946, SITE(53192)); t83946; });
if (less(t_42044, Value(1.55), 0)) {
(void)f5321(m3_42048, hx7_42046, hy2_42047, made(SHAPE(852), {Value(1.0)}));
} else {
if (less(t_42044, Value(3.2), 0)) {
(void)f5321(m3_42048, Value(sx_42042), ({ Value t83948 = add(y_42043, Value(0.14)); add(t83948, Value((0.03 * num(({ const Value t83947[] = {t_42044, Value(1.62)}; call(G.swing2_4918, undefined, t83947, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5321(m3_42048, add(x02_42041, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(965), {made(SHAPE(976), {Value(({ Value t83951 = ({ const Value t83949[] = {t_42044, Value(0.06), Value(0.42)}; call(G.S21_5141, undefined, t83949, uint32_t(3)); }); (num(t83951) * (1.0 - num(({ const Value t83950[] = {t_42044, Value(3.45), Value(3.85)}; call(G.S21_5141, undefined, t83950, uint32_t(3)); })))); }))}), listed({m3_42048}), (less(t_42044, Value(3.6), 0) ? listed({Value(function(w5822, "", 1, {hx7_42046, hy2_42047, t_42044}, 2))}) : Value(array()))});
}
// impulse 162612
Value f5868(Value kind3_42234, Value rate_42235, Value rnd5_42236) { Globals& G = *now_; if (missing(rnd5_42236)) rnd5_42236 = f5872(7.0); 
Value R3_42237 = element(G.ROOMS3_5185, kind3_42234); const Value t84291 = listOf(get(R3_42237, NM(177), SITE(53387))); Value L3_42238 = element(t84291, 0.0); Value W8_42239 = element(t84291, 1.0); Value H6_42240 = element(t84291, 2.0); bool open11_42241 = !truthy(H6_42240); double c2_42242 = 343.0; double d0_42243 = num(({ const Value t84292 = global(NM(14), SITE(53388)); ({ Arr* t84293 = array(1); spread(t84293, ({ const Value t84294 = get(R3_42237, NM(100), SITE(53389)); ({ const Value t84295[] = {Value(function(w5869, "", 2, {R3_42237}, 2))}; invoke(t84294, NM(16), SITE(53390), t84295, uint32_t(1)); }); })); const Value t84293r = invoke(t84292, NM(1722), SITE(53391), t84293->a, uint32_t(t84293->n)); keep(t84293); t84293r; }); })); double n3_42244 = std::ceil((num(rate_42235) * Jmax(0.12, (num(get(R3_42237, NM(1468), SITE(53392))) * 0.9)))); Value out10_42245 = listed({({ const Value t84296[] = {Value(n3_42244)}; construct(global(NM(510), SITE(53393)), t84296, uint32_t(1)); }), ({ const Value t84297[] = {Value(n3_42244)}; construct(global(NM(510), SITE(53394)), t84297, uint32_t(1)); })});
{ double x_42248 = (-2.0);
for (; (x_42248 <= 2.0); (x_42248 = (x_42248 + 1.0))) {
{ double y_42249 = (-2.0);
for (; (y_42249 <= 2.0); (y_42249 = (y_42249 + 1.0))) {
{ double z_42250 = (-2.0);
for (; (z_42250 <= 2.0); (z_42250 = (z_42250 + 1.0))) {
{
double b_42251 = ({ double t84302 = ({ double t84301 = std::fabs(x_42248); (t84301 + std::fabs(y_42249)); }); (t84302 + std::fabs(z_42250)); });
if (truthy(({ const bool t84308 = (!truthy(b_42251) || (b_42251 > 2.0)); t84308 ? Value(t84308) : ({ const bool t84307 = open11_42241; !t84307 ? Value(t84307) : ({ const Value t84306 = ({ const Value t84305 = ({ const Value t84304 = ({ const double t84303 = x_42248; truthy(t84303) ? Value(t84303) : Value((y_42249 > 0.0)); }); truthy(t84304) ? t84304 : Value((z_42250 > 0.0)); }); truthy(t84305) ? t84305 : Value((z_42250 < (-1.0))); }); truthy(t84306) ? t84306 : Value((y_42249 < (-1.0))); }); }); }))) {
continue;
}

Value p_42253 = listed({({ double t84309 = x_42248; f5870(t84309, element(get(R3_42237, NM(100), SITE(53395)), 0.0), L3_42238); }), ({ double t84310 = y_42249; f5870(t84310, element(get(R3_42237, NM(100), SITE(53396)), 1.0), W8_42239); }), (open11_42241 ? (truthy(z_42250) ? Value((-num(element(get(R3_42237, NM(100), SITE(53397)), 2.0)))) : element(get(R3_42237, NM(100), SITE(53398)), 2.0)) : ({ double t84311 = z_42250; f5870(t84311, element(get(R3_42237, NM(100), SITE(53399)), 2.0), H6_42240); }))}); Value d_42254 = ({ const Value t84312 = p_42253; ({ const Value t84313[] = {Value(function(w5871, "", 2, {R3_42237}, 2))}; invoke(t84312, NM(16), SITE(53400), t84313, uint32_t(1)); }); }); double far7_42255 = num(({ const Value t84314 = global(NM(14), SITE(53401)); ({ Arr* t84315 = array(1); spread(t84315, d_42254); const Value t84315r = invoke(t84314, NM(1722), SITE(53402), t84315->a, uint32_t(t84315->n)); keep(t84315); t84315r; }); })); double t_42256 = ((far7_42255 - d0_42243) / c2_42242); double g_42257 = ((({ Value t84316 = get(R3_42237, NM(2261), SITE(53403)); (num(t84316) * Jpow(num(get(R3_42237, NM(341), SITE(53404))), b_42251)); }) * d0_42243) / far7_42255); double side7_42258 = (num(element(d_42254, 0.0)) / far7_42255);
for (Walk t84317(listed({Value(0.0), Value(1.0)})); t84317.next();) { Value e_42264 = t84317.now();
{
double i_42265 = (((t_42256 + ((truthy(e_42264) ? (-side7_42258) : side7_42258) * 0.00025)) + 0.00025) * num(rate_42235)); double k_42266 = std::floor(i_42265); double f3_42267 = (i_42265 - k_42266);
double a2_42268 = (g_42257 * (1.0 + ((truthy(e_42264) ? side7_42258 : (-side7_42258)) * 0.35)));
for (Walk t84318(listed({listed({Value(k_42266), Value(((1.0 - f3_42267) * 0.6))}), listed({Value((k_42266 + 1.0)), Value(((0.4 * (1.0 - f3_42267)) + (0.6 * f3_42267)))}), listed({Value((k_42266 + 2.0)), Value((0.4 * f3_42267))})})); t84318.next();) { const Value t84319 = listOf(t84318.now()); Value j_42269 = element(t84319, 0.0); Value w_42270 = element(t84319, 1.0);
if (less(j_42269, Value(n3_42244), 0)) {
(void)({ const Value t84320 = element(out10_42245, e_42264); const Value t84321 = j_42269; const Value t84322 = element(t84320, t84321); const Value t84323 = add(t84322, Value((a2_42268 * num(w_42270)))); put(t84320, t84321, t84323); t84323; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_42237, NM(488), SITE(53405)))) {
for (Walk t84324(out10_42245); t84324.next();) { Value o_42271 = t84324.now();
{
double start3_42272 = ((2.2 * Jcbrt(((num(L3_42238) * num(W8_42239)) * num(H6_42240)))) / c2_42242);
double low9_42273 = 0.0; double sum5_42274 = 0.0;
Value tail3_42275 = ({ const Value t84325[] = {Value(n3_42244)}; construct(global(NM(510), SITE(53406)), t84325, uint32_t(1)); });
{ double i_42277 = std::floor((start3_42272 * num(rate_42235)));
for (; (i_42277 < n3_42244); (i_42277 = (i_42277 + 1.0))) {
{
double t_42278 = (i_42277 / num(rate_42235)); double a2_42279 = Jpow(10.0, (((-3.0) * t_42278) / num(get(R3_42237, NM(1468), SITE(53407))))); Value k_42280 = ({ const Value t84327[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_42278) * ({ double t84328 = (1.0 / num(get(R3_42237, NM(1501), SITE(53408)))); (t84328 - (1.0 / num(get(R3_42237, NM(1468), SITE(53409))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5181, undefined, t84327, uint32_t(3)); });
(void)(low9_42273 = ({ double t84330 = low9_42273; (t84330 + (({ double t84329 = ((num(call(rnd5_42236, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t84329 - low9_42273); }) * num(k_42280))); }));
double v_42281 = ((({ double t84331 = low9_42273; (t84331 / std::sqrt((num(k_42280) / (2.0 - num(k_42280))))); }) * a2_42279) * Jmin(1.0, ((t_42278 - start3_42272) / 0.012)));
(void)({ const double t84332 = v_42281; put(tail3_42275, Value(i_42277), Value(t84332)); t84332; });
(void)(sum5_42274 = (sum5_42274 + (v_42281 * v_42281)));
}
} }
double g_42276 = ({ Value t84333 = get(R3_42237, NM(488), SITE(53410)); (num(t84333) / std::sqrt(sum5_42274)); });
{ double i_42282 = 0.0;
for (; (i_42282 < n3_42244); (i_42282 = (i_42282 + 1.0))) {
(void)({ const Value t84335 = o_42271; const Value t84336 = Value(i_42282); const Value t84337 = element(t84335, t84336); const Value t84338 = add(t84337, Value((num(element(tail3_42275, i_42282)) * g_42276))); put(t84335, t84336, t84338); t84338; });
} }
}
}
}
return out10_42245;
}
// function 162618
Value w5871(const Call& c) { (void)c;   const Value R3_42237 = c.fn->held_()[0];  Value v_42262 = c[0]; Value i_42263 = c[1]; 
return Value((num(v_42262) - num(element(get(R3_42237, NM(794), SITE(53412)), i_42263))));
}
// street8 164448
Value f5928(Value c2_42505, Value d_42506) { Globals& G = *now_; 
const Value t84802 = c2_42505; needObject(t84802); Value P14_42507 = get(t84802, NM(630), SITE(53819)); Value G16_42508 = get(t84802, NM(425), SITE(53820)); Value e_42509 = ({ const Value t84807 = ({ Value t84804; t84804 = ({ const Value t84806 = get(({ Value t84805 = G.ART_1313; element(t84805, get(G16_42508, NM(110), SITE(53821))); }), NM(1047), SITE(53822)); if (t84806.none()) goto L84803; element(t84806, 0.0); }); L84803: t84804; }); truthy(t84807) ? t84807 : made(SHAPE(79), {get(G16_42508, NM(534), SITE(53823)), Value(0.3)}); }); Value a2_42510 = ({ const Value t84808[] = {P14_42507, Value(1.9)}; call(G.spot5_5259, undefined, t84808, uint32_t(2)); }); Value b_42511 = ({ const Value t84810 = get(d_42506, NM(549), SITE(53824)); truthy(t84810) ? t84810 : ({ const Value t84809[] = {get(d_42506, NM(419), SITE(53825))}; call(G.HOST_5214, undefined, t84809, uint32_t(1)); }); }); double cut3_42512 = 1.9; double len2_42513 = 6.4;
return made(SHAPE(890), {Value(len2_42513), listed({Value(cut3_42512)}), listed({Value(0.62)}), Value((len2_42513 - 0.1)), Value(function(w5929, "view", 1, {Value(cut3_42512), e_42509, G16_42508, a2_42510}, 2)), listed({listed({Value((cut3_42512 + 0.9)), TX(4332), TX(4404)})}), listed({listed({Value((cut3_42512 + 0.3)), TX(4372), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(965), Value(0.0), Value(0.1)})}), Value(function(w5930, "at", 1, {a2_42510, b_42511, Value(cut3_42512), e_42509}, 0))});
}
// view 164450
Value w5929(const Call& c) { (void)c;   const double cut3_42512 = num(c.fn->held_()[0]); const Value e_42509 = c.fn->held_()[1]; const Value G16_42508 = c.fn->held_()[2]; const Value a2_42510 = c.fn->held_()[3];  Value t_42514 = c[0]; 
return (less(t_42514, Value(cut3_42512), 0) ? listed({add(get(e_42509, NM(7), SITE(53826)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G16_42508, NM(534), SITE(53827)), a2_42510), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// byPlace 172384
Value f6006(Value list5_42853, Value more7_42854) { Globals& G = *now_; 
Value all6_42855 = Value(array()); Value l_42856 = ({ const Value t85499[] = {list5_42853}; call(G.inPlay_4318, undefined, t85499, uint32_t(1)); });
for (Walk t85500(({ Arr* t85501 = array(2); spread(t85501, list5_42853); spread(t85501, more7_42854); Value{t85501}; })); t85500.next();) { Value c2_42857 = t85500.now();
(void)({ const Value t85502 = c2_42857; put(all6_42855, get(c2_42857, NM(110), SITE(54339)), t85502); t85502; });
}
(void)({ Value t85504 = get(global(NM(2299), SITE(54340)), NM(2300), SITE(54341)); ({ const Value t85503 = Value(function(w6007, "", 0, {l_42856}, 2)); put(all6_42855, t85504, t85503); t85503; }); });
(void)({ const Value t85505 = Value(function(w6008, "", 1, {list5_42853}, 2)); set(all6_42855, NM(355), t85505, SITE(54342)); t85505; });
return all6_42855;
}
// fuelOff 174675
Value f6073() { Globals& G = *now_; 
if (truthy(G.holdOut_5826)) {
{
(void)({ const Value t86434[] = {G.holdOut_5826}; call(global(NM(1212), SITE(55378)), undefined, t86434, uint32_t(1)); });
(void)f6069(TX(663));
}
}
(void)({ const bool t86435 = false; set(G.tour_5823, NM(517), Value(t86435), SITE(55379)); t86435; });
return undefined;
}
// function 175023
Value w6080(const Call& c) { (void)c;   const Value used_43064 = c.fn->held_()[0];  Value n3_43072 = c[0]; 
return Value(!truthy(({ const Value t86552 = used_43064; ({ const Value t86553[] = {n3_43072}; invoke(t86552, NM(277), SITE(55490), t86553, uint32_t(1)); }); })));
}
// hud 175111
Value f6084(Value t_43085) { Globals& G = *now_; 
bool st4_43086 = equal(get(G.S36_5579, NM(1017), SITE(55548)), TX(38)); Value ph_43087 = get(t_43085, NM(1753), SITE(55549)); Value tn_43088 = get(get(G.S36_5579, NM(928), SITE(55550)), NM(2112), SITE(55551)); Value moving_43089 = (st4_43086 ? ({ const bool t86610 = ((less(ph_43087, Value(1.0), 3) && less(ph_43087, Value(3.0), 2)) && !truthy(get(get(G.S36_5579, NM(336), SITE(55552)), NM(329), SITE(55553)))); t86610 ? Value(t86610) : ({ const Value t86609 = ({ const Value t86606 = ({ const bool t86602 = (!truthy(ph_43087) && !truthy(G.sheet9_5774)); !t86602 ? Value(t86602) : ({ const Value t86600 = get(G.body2_5553, NM(18), SITE(55554)); ({ const Value t86601[] = {TX(4747)}; invoke(t86600, NM(2342), SITE(55555), t86601, uint32_t(1)); }); }); }); !truthy(t86606) ? t86606 : Value(!truthy(({ Value t86604; t86604 = ({ const Value t86605 = get(G.S36_5579, NM(1781), SITE(55556)); if (t86605.none()) goto L86603; get(t86605, NM(2383), SITE(55557)); }); L86603: t86604; }))); }); !truthy(t86609) ? t86609 : Value((({ Value t86608 = ({ const Value t86607 = global(NM(1026), SITE(55558)); invoke(t86607, NM(937), SITE(55559), nullptr, uint32_t(0)); }); (num(t86608) - num(G.woke_5743)); }) > 5000.0)); }); }) : Value(((less(get(t_43085, NM(1824), SITE(55560)), Value(4.0), 1) || less(get(G.S36_5579, NM(1860), SITE(55561)), Value(0.1), 1)) || (((equal(get(G.S36_5579, NM(322), SITE(55562)), TX(2780)) && !truthy(G.sheet9_5774)) && (({ Value t86612 = ({ const Value t86611 = global(NM(1026), SITE(55563)); invoke(t86611, NM(937), SITE(55564), nullptr, uint32_t(0)); }); (num(t86612) - num(G.woke_5743)); }) > 5000.0)) && !truthy(({ Value t86614; t86614 = ({ const Value t86615 = get(G.S36_5579, NM(1781), SITE(55565)); if (t86615.none()) goto L86613; get(t86615, NM(2070), SITE(55566)); }); L86613: t86614; }))))));
(void)({ const Value t86616 = get(G.body2_5553, NM(18), SITE(55567)); ({ const Value t86617[] = {TX(4878), ({ const bool t86618 = !truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))); !t86618 ? Value(t86618) : moving_43089; })}; invoke(t86616, NM(19), SITE(55568), t86617, uint32_t(2)); }); });
(void)({ const Value t86619 = get(G.body2_5553, NM(18), SITE(55569)); ({ const Value t86620[] = {TX(1795), Value(less(get(t_43085, NM(1824), SITE(55570)), Value(4.0), 1))}; invoke(t86619, NM(19), SITE(55571), t86620, uint32_t(2)); }); });
(void)({ const Value t86621 = get(G.body2_5553, NM(18), SITE(55572)); ({ const Value t86622[] = {TX(4920), Value((!less(get(t_43085, NM(2317), SITE(55573)), Value(0.0), 1) && !less(get(t_43085, NM(1824), SITE(55574)), Value(4.0), 1)))}; invoke(t86621, NM(19), SITE(55575), t86622, uint32_t(2)); }); });
(void)f6051();
(void)f6052();
(void)({ const Value t86623 = get(G.body2_5553, NM(18), SITE(55576)); ({ const Value t86624[] = {TX(4921), Value((equal(get(get(G.S36_5579, NM(2323), SITE(55577)), NM(2324), SITE(55578)), Value(0.0)) || ((less(get(t_43085, NM(1834), SITE(55579)), Value(99.0), 1) && less(get(t_43085, NM(1841), SITE(55580)), Value(99.0), 1)) && less(get(t_43085, NM(1693), SITE(55581)), Value(99.0), 1))))}; invoke(t86623, NM(19), SITE(55582), t86624, uint32_t(2)); }); });
Value tips_43090 = get(get(G.S36_5579, NM(2323), SITE(55583)), NM(1046), SITE(55584)); Value light4_43091 = get(get(G.S36_5579, NM(2323), SITE(55585)), NM(271), SITE(55586));
if (truthy(({ const Value t86625 = G.cranking_5720; !truthy(t86625) ? t86625 : Value(less(get(t_43085, NM(2317), SITE(55587)), Value(0.0), 1)); }))) {
(void)({ const Value t86626[] = {Value(false)}; call(G.crank6_5721, undefined, t86626, uint32_t(1)); });
}
if (((((((((st4_43086 && equal(ph_43087, Value(0.0))) && less(get(t_43085, NM(2317), SITE(55588)), Value(0.0), 1)) && !equal(get(t_43085, NM(35), SITE(55589)), Value(1.0))) && less(get(t_43085, NM(35), SITE(55590)), Value(0.0), 3)) && !truthy(get(t_43085, NM(2384), SITE(55591)))) && less(get(G.S36_5579, NM(535), SITE(55592)), Value(0.4), 1)) && !truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0)))) && ({ Value t86629 = ({ const Value t86627 = global(NM(1026), SITE(55593)); invoke(t86627, NM(937), SITE(55594), nullptr, uint32_t(0)); }); less(t86629, ({ const Value t86628 = get(G.S36_5579, NM(457), SITE(55595)); truthy(t86628) ? t86628 : Value(0.0); }), 1); }))) {
{
(void)({ Value t86632 = G.S36_5579; ({ const Value t86631 = add(({ const Value t86630 = global(NM(1026), SITE(55596)); invoke(t86630, NM(937), SITE(55597), nullptr, uint32_t(0)); }), Value(600.0)); set(t86632, NM(457), t86631, SITE(55598)); t86631; }); });
(void)({ const Value t86633 = G.host3_5560; ({ const Value t86634[] = {TX(4882), made(SHAPE(61), {Value((less(get(t_43085, NM(35), SITE(55599)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t86633, NM(2313), SITE(55600), t86634, uint32_t(2)); }); });
}
}
bool dead2_43092 = less(get(t_43085, NM(1834), SITE(55601)), Value(0.0), 2); bool idle5_43093 = (!less(get(t_43085, NM(2317), SITE(55602)), Value(0.0), 1) && !dead2_43092);
(void)({ const Value t86635 = get(G.body2_5553, NM(18), SITE(55603)); ({ const Value t86636[] = {TX(4922), Value(dead2_43092)}; invoke(t86635, NM(19), SITE(55604), t86636, uint32_t(2)); }); });
(void)({ const Value t86637 = get(G.body2_5553, NM(18), SITE(55605)); ({ const Value t86638[] = {TX(4923), Value(!less(get(t_43085, NM(1392), SITE(55606)), Value(0.0), 1))}; invoke(t86637, NM(19), SITE(55607), t86638, uint32_t(2)); }); });
(void)({ const Value t86639 = get(G.body2_5553, NM(18), SITE(55608)); ({ const Value t86640[] = {TX(180), Value(((!st4_43086 && less(get(t_43085, NM(2385), SITE(55609)), Value(30.0), 0)) && less(get(t_43085, NM(1824), SITE(55610)), Value(3.0), 0)))}; invoke(t86639, NM(19), SITE(55611), t86640, uint32_t(2)); }); });
(void)({ const Value t86642 = get(({ const Value t86641[] = {TX(4799)}; call(G.__5552, undefined, t86641, uint32_t(1)); }), NM(18), SITE(55612)); ({ const Value t86643[] = {TX(3228), Value((idle5_43093 && !truthy(G.cranking_5720)))}; invoke(t86642, NM(19), SITE(55613), t86643, uint32_t(2)); }); });
if (less(get(t_43085, NM(499), SITE(55614)), Value(0.0), 1)) {
{
double m3_43100 = Jround((Jmin(0.97, num(get(t_43085, NM(499), SITE(55615)))) * 100.0));
if (!equal(Value(m3_43100), get(G.S36_5579, NM(754), SITE(55616)))) {
{
(void)({ const double t86644 = m3_43100; set(G.S36_5579, NM(754), Value(t86644), SITE(55617)); t86644; });
(void)({ Value t86647 = get(({ const Value t86645[] = {TX(4924)}; call(G.__5552, undefined, t86645, uint32_t(1)); }), NM(22), SITE(55618)); ({ const Value t86646 = add(Value(m3_43100), TX(4808)); set(t86647, NM(1864), t86646, SITE(55619)); t86646; }); });
}
}
}
}
if (idle5_43093) {
{
(void)({ Value t86648 = G.slotA_5853; f6081(t86648, (less(get(t_43085, NM(1392), SITE(55620)), Value(0.0), 1) ? TX(4925) : TX(4926))); });
(void)({ const bool t86649 = false; set(G.slotA_5853, NM(2386), Value(t86649), SITE(55621)); t86649; });
(void)({ const Value t86650 = get(G.slotA_5853, NM(18), SITE(55622)); ({ const Value t86651[] = {TX(4823), Value(!less(get(t_43085, NM(1392), SITE(55623)), Value(0.0), 1))}; invoke(t86650, NM(19), SITE(55624), t86651, uint32_t(2)); }); });
}
} else {
if ((st4_43086 && equal(ph_43087, Value(0.0)))) {
{
(void)f6081(G.slotA_5853, TX(4927));
(void)({ Value t86653 = G.slotA_5853; ({ const bool t86652 = less(get(t_43085, NM(1834), SITE(55625)), Value(0.0), 2); set(t86653, NM(2386), Value(t86652), SITE(55626)); t86652; }); });
(void)({ const Value t86654 = get(G.slotA_5853, NM(18), SITE(55627)); ({ const Value t86655[] = {TX(4823), Value((!!truthy(tips_43090) && equal(({ const Value t86656[] = {t_43085}; call(G.warmth_5618, undefined, t86656, uint32_t(1)); }), Value(0.0))))}; invoke(t86654, NM(19), SITE(55628), t86655, uint32_t(2)); }); });
}
} else {
{
(void)f6081(G.slotA_5853, TX(4928));
(void)({ const bool t86657 = st4_43086; set(G.slotA_5853, NM(2386), Value(t86657), SITE(55629)); t86657; });
(void)({ const Value t86658 = get(G.slotA_5853, NM(18), SITE(55630)); ({ const Value t86659[] = {TX(4823)}; invoke(t86658, NM(2372), SITE(55631), t86659, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t86661 = (!idle5_43093 && !(st4_43086 && equal(ph_43087, Value(0.0)))); !t86661 ? Value(t86661) : ({ const Value t86660[] = {t_43085}; call(G.isHand_5715, undefined, t86660, uint32_t(1)); }); }))) {
{
(void)({ Value t86662 = G.slotA_5853; f6081(t86662, call(G.handName_5666, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t86663 = false; set(G.slotA_5853, NM(2386), Value(t86663), SITE(55632)); t86663; });
}
}
(void)({ Value t86665 = G.slotA_5853; ({ const bool t86664 = (((st4_43086 && less(ph_43087, Value(0.0), 1)) && !idle5_43093) || (!!truthy(get(get(G.S36_5579, NM(928), SITE(55633)), NM(925), SITE(55634))) && less(get(t_43085, NM(1824), SITE(55635)), Value(4.0), 1))); set(t86665, NM(950), Value(t86664), SITE(55636)); t86664; }); });
Value am_43094 = call(G.auto2_5735, undefined, nullptr, uint32_t(0)); Value bot_43095 = ({ const bool t86666 = less(get(tn_43088, NM(2046), SITE(55637)), Value(0.0), 1); !t86666 ? Value(t86666) : call(G.nosNow_5634, undefined, nullptr, uint32_t(0)); });
(void)({ Value t86672 = G.up5_5855; ({ const Value t86671 = ({ const Value t86670 = ({ const bool t86669 = !!truthy(get(get(G.S36_5579, NM(928), SITE(55638)), NM(925), SITE(55639))); t86669 ? Value(t86669) : ({ const Value t86668 = ({ const Value t86667 = am_43094; !truthy(t86667) ? t86667 : Value(less(get(t_43085, NM(35), SITE(55640)), Value(0.0), 1)); }); !truthy(t86668) ? t86668 : Value(!truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); }); }); truthy(t86670) ? t86670 : Value(((idle5_43093 && !truthy(G.cranking_5720)) && !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))))); }); set(t86672, NM(950), t86671, SITE(55641)); t86671; }); });
bool ch2_43096 = (st4_43086 && less(get(get(get(G.S36_5579, NM(928), SITE(55642)), NM(1430), SITE(55643)), NM(2387), SITE(55644)), Value(0.0), 1));
if (truthy(get(G.pad2_5848, NM(101), SITE(55645)))) {
{
(void)({ const Value t86673[] = {G.slotA_5853, (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))) ? ((st4_43086 && equal(ph_43087, Value(0.0))) ? TX(4895) : TX(3029)) : (idle5_43093 ? TX(4567) : ((st4_43086 && equal(ph_43087, Value(0.0))) ? TX(4895) : (st4_43086 ? TX(2) : TX(4567)))))}; call(G.hint2_5850, undefined, t86673, uint32_t(2)); });
(void)({ const Value t86674[] = {G.slotB_5854, (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))) ? TX(2717) : (idle5_43093 ? TX(4567) : (truthy(bot_43095) ? TX(4895) : ((ch2_43096 && less(ph_43087, Value(2.0), 3)) ? TX(3029) : TX(2717)))))}; call(G.hint2_5850, undefined, t86674, uint32_t(2)); });
}
}
if (idle5_43093) {
{
(void)({ Value t86675 = G.slotB_5854; f6081(t86675, (less(get(t_43085, NM(2388), SITE(55646)), Value(0.0), 1) ? TX(4929) : (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? TX(4930) : TX(4931)))); });
(void)({ const bool t86676 = false; set(G.slotB_5854, NM(2386), Value(t86676), SITE(55647)); t86676; });
(void)({ const Value t86677 = get(G.slotB_5854, NM(18), SITE(55648)); ({ const Value t86678[] = {TX(1426)}; invoke(t86677, NM(232), SITE(55649), t86678, uint32_t(1)); }); });
}
} else {
if (truthy(bot_43095)) {
{
(void)({ Value t86679 = G.slotB_5854; f6081(t86679, (less(get(t_43085, NM(673), SITE(55651)), Value(0.0), 1) ? (less(get(t_43085, NM(2046), SITE(55650)), Value(0.1), 1) ? TX(4932) : TX(4933)) : TX(4934))); });
(void)({ const bool t86680 = false; set(G.slotB_5854, NM(2386), Value(t86680), SITE(55652)); t86680; });
(void)({ const Value t86681 = get(G.slotB_5854, NM(18), SITE(55653)); ({ const Value t86682[] = {TX(1426), Value(less(get(t_43085, NM(2046), SITE(55654)), Value(0.1), 1))}; invoke(t86681, NM(19), SITE(55655), t86682, uint32_t(2)); }); });
(void)({ Value t86684 = get(get(G.slotB_5854, NM(2361), SITE(55657)), NM(22), SITE(55658)); ({ const Value t86683 = add(get(t_43085, NM(673), SITE(55656)), TX(4808)); set(t86684, NM(27), t86683, SITE(55659)); t86683; }); });
}
} else {
{
if (truthy(get(G.slotB_5854, NM(2361), SITE(55660)))) { (void)({ const double t86685 = 0.0; set(get(get(G.slotB_5854, NM(2361), SITE(55661)), NM(22), SITE(55662)), NM(27), Value(t86685), SITE(55663)); t86685; });
 }
(void)({ Value t86687 = G.slotB_5854; f6081(t86687, ((ch2_43096 && less(ph_43087, Value(2.0), 3)) ? (equal(get(t_43085, NM(1770), SITE(55665)), Value(1.0)) ? TX(4935) : (equal(get(t_43085, NM(1770), SITE(55664)), Value(2.0)) ? TX(4936) : TX(4937))) : ({ const Value t86686[] = {t_43085, am_43094}; call(G.lower_5861, undefined, t86686, uint32_t(2)); }))); });
(void)({ const Value t86688 = get(G.slotB_5854, NM(18), SITE(55666)); ({ const Value t86689[] = {TX(1426), Value(((((!!truthy(tips_43090) && ch2_43096) && equal(ph_43087, Value(3.0))) && equal(get(t_43085, NM(1770), SITE(55667)), Value(0.0))) && ({ Value t86690 = get(t_43085, NM(1824), SITE(55668)); less(t86690, get(get(get(G.S36_5579, NM(928), SITE(55669)), NM(1430), SITE(55670)), NM(2387), SITE(55671)), 0); })))}; invoke(t86688, NM(19), SITE(55672), t86689, uint32_t(2)); }); });
(void)({ Value t86696 = G.slotB_5854; ({ const Value t86695 = ({ const Value t86694 = ({ const bool t86692 = ((ch2_43096 && less(ph_43087, Value(2.0), 3)) && less(get(t_43085, NM(1770), SITE(55673)), Value(0.0), 1)); t86692 ? Value(t86692) : ({ const Value t86691 = am_43094; !truthy(t86691) ? t86691 : Value(less(get(t_43085, NM(35), SITE(55674)), Value(0.0), 0)); }); }); truthy(t86694) ? t86694 : ({ const Value t86693[] = {t_43085}; call(G.noBack_5729, undefined, t86693, uint32_t(1)); }); }); set(t86696, NM(2386), t86695, SITE(55675)); t86695; }); });
}
}
}
if (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))) {
{
Value k_43101 = ({ const Value t86697[] = {TX(4891)}; call(G.__5552, undefined, t86697, uint32_t(1)); }); bool pw_43102 = less(get(t_43085, NM(1392), SITE(55676)), Value(0.0), 1);
(void)f6081(k_43101, ((dead2_43092 && !truthy(get(G.S36_5579, NM(1781), SITE(55681)))) ? ((st4_43086 && less(get(get(G.S36_5579, NM(2323), SITE(55677)), NM(2324), SITE(55678)), Value(2.0), 0)) ? TX(4938) : TX(4939)) : (less(get(t_43085, NM(2388), SITE(55680)), Value(0.0), 1) ? TX(4929) : ((!pw_43102 && !truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))) ? TX(4940) : (less(get(t_43085, NM(2317), SITE(55679)), Value(0.0), 1) ? TX(4928) : (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? TX(4930) : TX(4931)))))));
(void)({ const Value t86698 = get(k_43101, NM(18), SITE(55682)); ({ const Value t86699[] = {TX(4823), Value((!pw_43102 || !less(get(t_43085, NM(2317), SITE(55683)), Value(0.0), 1)))}; invoke(t86698, NM(19), SITE(55684), t86699, uint32_t(2)); }); });
(void)({ const Value t86700 = get(k_43101, NM(18), SITE(55685)); ({ const Value t86701[] = {TX(1426), Value(less(get(t_43085, NM(2388), SITE(55686)), Value(0.0), 1))}; invoke(t86700, NM(19), SITE(55687), t86701, uint32_t(2)); }); });
bool burn2_43103 = ((st4_43086 && equal(ph_43087, Value(0.0))) && !truthy(call(G.weak_5718, undefined, nullptr, uint32_t(0))));
(void)({ Value t86703 = G.slotA_5853; ({ const bool t86702 = (!burn2_43103 && !((ch2_43096 && less(ph_43087, Value(2.0), 3)) && less(ph_43087, Value(4.0), 0))); set(t86703, NM(950), Value(t86702), SITE(55688)); t86702; }); });
if (burn2_43103) {
{
(void)f6081(G.slotA_5853, TX(4927));
(void)({ Value t86705 = G.slotA_5853; ({ const bool t86704 = less(get(t_43085, NM(1834), SITE(55689)), Value(0.0), 2); set(t86705, NM(2386), Value(t86704), SITE(55690)); t86704; }); });
(void)({ const Value t86706 = get(G.slotA_5853, NM(18), SITE(55691)); ({ const Value t86707[] = {TX(4823), Value((!!truthy(tips_43090) && less(({ const Value t86708[] = {t_43085}; call(G.warmth_5618, undefined, t86708, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t86706, NM(19), SITE(55692), t86707, uint32_t(2)); }); });
(void)({ const Value t86709 = get(G.slotA_5853, NM(18), SITE(55693)); ({ const Value t86710[] = {TX(2415), Value(less(get(t_43085, NM(260), SITE(55694)), Value(0.2), 1))}; invoke(t86709, NM(19), SITE(55695), t86710, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5853, NM(950), SITE(55696)))) {
{
(void)({ Value t86711 = G.slotA_5853; f6081(t86711, (equal(get(t_43085, NM(1770), SITE(55698)), Value(1.0)) ? TX(4935) : (equal(get(t_43085, NM(1770), SITE(55697)), Value(2.0)) ? TX(4936) : TX(4937)))); });
(void)({ Value t86713 = G.slotA_5853; ({ const bool t86712 = less(get(t_43085, NM(1770), SITE(55699)), Value(0.0), 1); set(t86713, NM(2386), Value(t86712), SITE(55700)); t86712; }); });
(void)({ const Value t86714 = get(G.slotA_5853, NM(18), SITE(55701)); ({ const Value t86715[] = {TX(4823), Value((((!!truthy(tips_43090) && equal(ph_43087, Value(3.0))) && equal(get(t_43085, NM(1770), SITE(55702)), Value(0.0))) && ({ Value t86716 = get(t_43085, NM(1824), SITE(55703)); less(t86716, get(get(get(G.S36_5579, NM(928), SITE(55704)), NM(1430), SITE(55705)), NM(2387), SITE(55706)), 0); })))}; invoke(t86714, NM(19), SITE(55707), t86715, uint32_t(2)); }); });
}
}
}
(void)({ Value t86719 = ({ const Value t86717[] = {TX(4890)}; call(G.__5552, undefined, t86717, uint32_t(1)); }); ({ const bool t86718 = (!truthy(get(G.slotA_5853, NM(950), SITE(55708))) || !!truthy(get(get(G.S36_5579, NM(928), SITE(55709)), NM(925), SITE(55710)))); set(t86719, NM(950), Value(t86718), SITE(55711)); t86718; }); });
(void)({ Value t86721 = G.slotB_5854; ({ const bool t86720 = !!truthy(get(get(G.S36_5579, NM(928), SITE(55712)), NM(925), SITE(55713))); set(t86721, NM(950), Value(t86720), SITE(55714)); t86720; }); });
(void)({ Value t86723 = G.slotB_5854; f6081(t86723, ({ const Value t86722[] = {t_43085, am_43094}; call(G.lower_5861, undefined, t86722, uint32_t(2)); })); });
(void)({ Value t86728 = G.slotB_5854; ({ const Value t86727 = ({ const Value t86726 = ({ const Value t86724 = am_43094; !truthy(t86724) ? t86724 : Value(less(get(t_43085, NM(35), SITE(55715)), Value(0.0), 0)); }); truthy(t86726) ? t86726 : ({ const Value t86725[] = {t_43085}; call(G.noBack_5729, undefined, t86725, uint32_t(1)); }); }); set(t86728, NM(2386), t86727, SITE(55716)); t86727; }); });
(void)({ const Value t86729 = get(G.slotB_5854, NM(18), SITE(55717)); ({ const Value t86730[] = {TX(1426)}; invoke(t86729, NM(2372), SITE(55718), t86730, uint32_t(1)); }); });
(void)({ const Value t86732 = get(({ const Value t86731[] = {TX(4799)}; call(G.__5552, undefined, t86731, uint32_t(1)); }), NM(18), SITE(55719)); ({ const Value t86733[] = {TX(3228)}; invoke(t86732, NM(2372), SITE(55720), t86733, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t86735 = true; set(({ const Value t86734[] = {TX(4890)}; call(G.__5552, undefined, t86734, uint32_t(1)); }), NM(950), Value(t86735), SITE(55721)); t86735; });
(void)({ const bool t86736 = false; set(G.slotB_5854, NM(950), Value(t86736), SITE(55722)); t86736; });
}
}
(void)({ Value t86739 = G.up5_5855; ({ const Value t86738 = ({ const Value t86737 = am_43094; !truthy(t86737) ? t86737 : Value(less(get(t_43085, NM(35), SITE(55723)), Value(0.0), 1)); }); set(t86739, NM(2386), t86738, SITE(55724)); t86738; }); });
(void)({ const Value t86740 = get(G.up5_5855, NM(18), SITE(55725)); ({ const Value t86741[] = {TX(4941), ({ const Value t86742 = am_43094; !truthy(t86742) ? t86742 : Value(less(get(t_43085, NM(35), SITE(55726)), Value(0.0), 1)); })}; invoke(t86740, NM(19), SITE(55727), t86741, uint32_t(2)); }); });
(void)({ Value t86745 = ({ const Value t86743[] = {TX(4891)}; call(G.__5552, undefined, t86743, uint32_t(1)); }); ({ const bool t86744 = !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))); set(t86745, NM(950), Value(t86744), SITE(55728)); t86744; }); });
{
Value l_43104 = ({ const Value t86746[] = {TX(4942)}; call(G.__5552, undefined, t86746, uint32_t(1)); });
(void)({ const bool t86747 = ((!equal(get(G.S36_5579, NM(1017), SITE(55729)), TX(2780)) || !!truthy(get(G.S36_5579, NM(1781), SITE(55730)))) || less(get(t_43085, NM(1824), SITE(55731)), Value(15.0), 1)); set(l_43104, NM(950), Value(t86747), SITE(55732)); t86747; });
if (({ Value t86749 = get(get(l_43104, NM(2359), SITE(55733)), NM(77), SITE(55734)); !equal(t86749, ({ Value t86748 = G.LANDS5_4522; element(t86748, get(get(G.tour_5823, NM(179), SITE(55735)), NM(78), SITE(55736))); })); })) {
{
(void)({ Value t86752 = get(l_43104, NM(2359), SITE(55739)); ({ const Value t86751 = ({ Value t86750 = G.LANDS5_4522; element(t86750, get(get(G.tour_5823, NM(179), SITE(55737)), NM(78), SITE(55738))); }); set(t86752, NM(77), t86751, SITE(55740)); t86751; }); });
(void)({ Value t86756 = get(l_43104, NM(2389), SITE(55744)); ({ const Value t86755 = ({ const Value t86753 = get(get(l_43104, NM(2359), SITE(55741)), NM(77), SITE(55742)); ({ const Value t86754[] = {TX(4943), TX(2)}; invoke(t86753, NM(1534), SITE(55743), t86754, uint32_t(2)); }); }); set(t86756, NM(2312), t86755, SITE(55745)); t86755; }); });
}
}
}
(void)({ Value t86759 = ({ const Value t86757[] = {TX(4892)}; call(G.__5552, undefined, t86757, uint32_t(1)); }); ({ const bool t86758 = !!truthy(get(get(G.S36_5579, NM(928), SITE(55746)), NM(925), SITE(55747))); set(t86759, NM(950), Value(t86758), SITE(55748)); t86758; }); });
(void)({ Value t86761 = ({ const Value t86760[] = {TX(4890)}; call(G.__5552, undefined, t86760, uint32_t(1)); }); f6081(t86761, call(G.handName_5666, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t86763 = get(({ const Value t86762[] = {TX(4890)}; call(G.__5552, undefined, t86762, uint32_t(1)); }), NM(18), SITE(55749)); ({ const Value t86764[] = {TX(2415), G.handOn_5667}; invoke(t86763, NM(19), SITE(55750), t86764, uint32_t(2)); }); });
(void)({ const Value t86765 = get(G.slotA_5853, NM(18), SITE(55751)); ({ const Value t86766[] = {TX(2415), ({ const Value t86769 = ({ const Value t86768 = ({ const bool t86767 = !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))); !t86767 ? Value(t86767) : G.handOn_5667; }); !truthy(t86768) ? t86768 : Value(!idle5_43093); }); !truthy(t86769) ? t86769 : Value(!(st4_43086 && equal(ph_43087, Value(0.0)))); })}; invoke(t86765, NM(19), SITE(55752), t86766, uint32_t(2)); }); });
if (({ Value t86773 = get(get(G.up5_5855, NM(2359), SITE(55753)), NM(77), SITE(55754)); !equal(t86773, ({ Value t86772 = get(G.up5_5855, NM(2359), SITE(55755)); ({ const Value t86771 = ({ const Value t86770[] = {t_43085, am_43094}; call(G.higher_5862, undefined, t86770, uint32_t(2)); }); set(t86772, NM(77), t86771, SITE(55756)); t86771; }); })); })) {
(void)({ Value t86775 = get(G.up5_5855, NM(2389), SITE(55759)); ({ const Value t86774 = get(get(G.up5_5855, NM(2359), SITE(55757)), NM(77), SITE(55758)); set(t86775, NM(2312), t86774, SITE(55760)); t86774; }); });
}
(void)({ const Value t86777 = get(({ const Value t86776[] = {TX(4894)}; call(G.__5552, undefined, t86776, uint32_t(1)); }), NM(18), SITE(55761)); ({ const Value t86778[] = {TX(2415), Value(less(get(t_43085, NM(260), SITE(55762)), Value(0.2), 1))}; invoke(t86777, NM(19), SITE(55763), t86778, uint32_t(2)); }); });
if (less(get(tn_43088, NM(2046), SITE(55764)), Value(0.0), 1)) {
{
Value g_43105 = ({ const Value t86779[] = {TX(4944)}; call(G.__5552, undefined, t86779, uint32_t(1)); }); Value s2_43106 = (truthy(({ const Value t86780 = call(G.live2_5665, undefined, nullptr, uint32_t(0)); !truthy(t86780) ? t86780 : bot_43095; })) ? (less(get(t_43085, NM(673), SITE(55766)), Value(0.0), 1) ? (less(get(t_43085, NM(2046), SITE(55765)), Value(0.1), 1) ? TX(4932) : TX(4933)) : TX(4934)) : TX(4945));
if (!equal(get(g_43105, NM(2312), SITE(55767)), s2_43106)) {
(void)({ const Value t86781 = s2_43106; set(g_43105, NM(2312), t86781, SITE(55768)); t86781; });
}
}
}
(void)({ const Value t86782 = get(G.up5_5855, NM(18), SITE(55769)); ({ const Value t86783[] = {TX(4946), Value((((!!truthy(light4_43091) && less(get(t_43085, NM(2390), SITE(55770)), Value(0.0), 1)) && ({ Value t86785 = get(t_43085, NM(0), SITE(55771)); less(t86785, Value(({ Value t86784 = get(t_43085, NM(2390), SITE(55772)); (num(t86784) - (num(get(t_43085, NM(1839), SITE(55773))) * 0.02)); })), 1); })) && !truthy(get(t_43085, NM(2384), SITE(55774)))))}; invoke(t86782, NM(19), SITE(55775), t86783, uint32_t(2)); }); });
if (((!st4_43086 && equal(get(get(G.S36_5579, NM(2323), SITE(55776)), NM(2324), SITE(55777)), Value(0.0))) && ((dead2_43092 || less(get(t_43085, NM(1841), SITE(55778)), Value(0.0), 2)) || less(get(t_43085, NM(2066), SITE(55779)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5579, NM(2391), SITE(55780)))) {
(void)({ Value t86787 = G.S36_5579; ({ const Value t86786 = get(t_43085, NM(122), SITE(55781)); set(t86787, NM(2391), t86786, SITE(55782)); t86786; }); });
} else {
if ((({ double t86789 = ({ Value t86788 = get(t_43085, NM(122), SITE(55783)); (num(t86788) - num(get(G.S36_5579, NM(2391), SITE(55784)))); }); (t86789 > (truthy(get(get(G.S36_5579, NM(1032), SITE(55785)), NM(2364), SITE(55786))) ? 14.0 : 4.0)); }) || ({ Value t86790 = get(t_43085, NM(122), SITE(55787)); less(t86790, get(G.S36_5579, NM(2391), SITE(55788)), 0); }))) {
{
(void)({ const double t86791 = 0.0; set(G.S36_5579, NM(2391), Value(t86791), SITE(55789)); t86791; });
(void)f6022();
if (dead2_43092) {
(void)({ const Value t86792 = G.host3_5560; ({ const Value t86793[] = {TX(3170), made(SHAPE(1049), {Value(false)})}; invoke(t86792, NM(2313), SITE(55790), t86793, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t86794 = 0.0; set(G.S36_5579, NM(2391), Value(t86794), SITE(55791)); t86794; });
}
Value fixIt_43097 = (equal(get(get(G.S36_5579, NM(2323), SITE(55794)), NM(2324), SITE(55795)), Value(0.0)) ? TX(4947) : ((equal(get(get(G.S36_5579, NM(2323), SITE(55792)), NM(2324), SITE(55793)), Value(1.0)) && st4_43086) ? TX(4948) : TX(4949)));
if (st4_43086) {
{
if (less(get(t_43085, NM(1834), SITE(55796)), Value(0.0), 2)) {
(void)({ const Value t86795[] = {add(TX(4950), fixIt_43097), TX(2747)}; call(G.say3_6970, undefined, t86795, uint32_t(2)); });
} else {
if (less(get(t_43085, NM(1841), SITE(55797)), Value(0.0), 2)) {
(void)({ const Value t86796[] = {add(TX(4951), fixIt_43097), TX(2747)}; call(G.say3_6970, undefined, t86796, uint32_t(2)); });
} else {
if (((equal(ph_43087, Value(0.0)) && ({ Value t86797 = get(t_43085, NM(2392), SITE(55798)); less(t86797, Value(G.ASTRAY_3448), 1); })) && less(get(t_43085, NM(1824), SITE(55799)), Value(1.0), 0))) {
{
(void)({ const Value t86798 = G.host3_5560; ({ const Value t86799[] = {TX(4796)}; invoke(t86798, NM(2313), SITE(55800), t86799, uint32_t(1)); }); });
(void)({ const Value t86800[] = {TX(4952), TX(2), Value(3000.0)}; call(G.say3_6970, undefined, t86800, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t86803 = ({ const bool t86801 = (((equal(ph_43087, Value(0.0)) && !idle5_43093) && !equal(get(t_43085, NM(35), SITE(55801)), Value(1.0))) && !truthy(get(t_43085, NM(2384), SITE(55802)))); !t86801 ? Value(t86801) : call(G.pro_5653, undefined, nullptr, uint32_t(0)); }); !truthy(t86803) ? t86803 : Value(!truthy(get(({ const Value t86802[] = {get(t_43085, NM(2392), SITE(55803))}; call(G.beams2_3449, undefined, t86802, uint32_t(1)); }), NM(479), SITE(55804)))); }))) {
(void)({ const Value t86804[] = {glue({TX(4953), (truthy(get(({ const Value t86805[] = {get(t_43085, NM(2392), SITE(55805))}; call(G.beams2_3449, undefined, t86805, uint32_t(1)); }), NM(1490), SITE(55806))) ? TX(2) : TX(4954))}), TX(2)}; call(G.say3_6970, undefined, t86804, uint32_t(2)); });
} else {
if ((equal(ph_43087, Value(0.0)) && idle5_43093)) {
(void)({ const Value t86806[] = {({ const Value t86807[] = {t_43085}; call(G.wake4_5869, undefined, t86807, uint32_t(1)); }), (less(get(t_43085, NM(2388), SITE(55807)), Value(0.0), 1) ? TX(2779) : TX(2))}; call(G.say3_6970, undefined, t86806, uint32_t(2)); });
} else {
if ((idle5_43093 && less(ph_43087, Value(4.0), 0))) {
(void)({ const Value t86808[] = {(less(get(t_43085, NM(2375), SITE(55808)), Value(0.0), 2) ? TX(4955) : TX(4956)), TX(2747)}; call(G.say3_6970, undefined, t86808, uint32_t(2)); });
} else {
if (truthy(({ const bool t86810 = (equal(ph_43087, Value(0.0)) && less(get(t_43085, NM(260), SITE(55809)), Value(0.1), 0)); !t86810 ? Value(t86810) : ({ const Value t86809[] = {get(t_43085, NM(2392), SITE(55810)), get(get(G.S36_5579, NM(2323), SITE(55811)), NM(1449), SITE(55812))}; call(G.word2_3450, undefined, t86809, uint32_t(2)); }); }))) {
(void)({ Arr* t86811 = array(1); spread(t86811, ({ const Value t86812[] = {get(t_43085, NM(2392), SITE(55813)), get(get(G.S36_5579, NM(2323), SITE(55814)), NM(1449), SITE(55815)), get(G.S36_5579, NM(1745), SITE(55816)), Value(equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word2_3450, undefined, t86812, uint32_t(4)); })); const Value t86811r = call(G.say3_6970, undefined, t86811->a, uint32_t(t86811->n)); keep(t86811); t86811r; });
} else {
if (!truthy(tips_43090)) {
(void)({ const Value t86813[] = {(equal(ph_43087, Value(0.0)) ? glue({TX(4957), ({ const Value t86814 = G.U_21; ({ const Value t86815[] = {TX(4958), get(t_43085, NM(2393), SITE(55817))}; invoke(t86814, NM(77), SITE(55818), t86815, uint32_t(2)); }); })}) : ((equal(ph_43087, Value(3.0)) && less(get(t_43085, NM(982), SITE(55819)), Value(0.8), 0)) ? TX(4959) : TX(2))), (equal(ph_43087, Value(3.0)) ? TX(4960) : TX(2))}; call(G.say3_6970, undefined, t86813, uint32_t(2)); });
} else {
if (truthy(({ const Value t86821 = ({ const Value t86820 = ({ const bool t86819 = equal(ph_43087, Value(0.0)); !t86819 ? Value(t86819) : ({ Value t86817; t86817 = ({ const Value t86818 = get(G.venue_5824, NM(1033), SITE(55820)); if (t86818.none()) goto L86816; get(t86818, NM(921), SITE(55821)); }); L86816: t86817; }); }); !truthy(t86820) ? t86820 : Value(less(get(t_43085, NM(1752), SITE(55822)), Value((-1.0)), 1)); }); !truthy(t86821) ? t86821 : Value(less(get(t_43085, NM(1824), SITE(55823)), Value(1.0), 0)); }))) {
(void)({ const Value t86822[] = {TX(4961), TX(4960)}; call(G.say3_6970, undefined, t86822, uint32_t(2)); });
} else {
if (equal(ph_43087, Value(0.0))) {
{
Value w_43108 = ({ const Value t86823[] = {t_43085}; call(G.warmth_5618, undefined, t86823, uint32_t(1)); }); Value T4_43109 = glue({TX(4957), ({ const Value t86824 = G.U_21; ({ const Value t86825[] = {TX(4958), get(t_43085, NM(2393), SITE(55824))}; invoke(t86824, NM(77), SITE(55825), t86825, uint32_t(2)); }); })});
(void)({ const Value t86826[] = {(truthy(({ const bool t86830 = less(w_43108, Value(0.0), 0); !t86830 ? Value(t86830) : call(G.weak_5718, undefined, nullptr, uint32_t(0)); })) ? glue({T4_43109, TX(4962)}) : (less(w_43108, Value(0.0), 0) ? glue({T4_43109, TX(4963), ({ const Value t86827 = G.U_21; ({ const Value t86828[] = {TX(4958), Value(std::ceil(num(({ const Value t86829 = get(t_43085, NM(2394), SITE(55826)); !t86829.none() ? t86829 : Value(78.0); }))))}; invoke(t86827, NM(77), SITE(55827), t86828, uint32_t(2)); }); }), TX(4964)}) : (less(w_43108, Value(0.0), 1) ? glue({T4_43109, TX(4965)}) : glue({T4_43109, TX(4966)})))), (truthy(w_43108) ? TX(2) : TX(2779))}; call(G.say3_6970, undefined, t86826, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t86833 = equal(ph_43087, Value(1.0)); !t86833 ? Value(t86833) : ({ const Value t86831 = G.runs4_5831; ({ const Value t86832[] = {t_43085}; invoke(t86831, NM(1513), SITE(55828), t86832, uint32_t(1)); }); }); }))) {
(void)({ const Value t86834[] = {({ const Value t86835 = G.runs4_5831; ({ const Value t86836[] = {t_43085}; invoke(t86835, NM(1513), SITE(55829), t86836, uint32_t(1)); }); }), TX(4960)}; call(G.say3_6970, undefined, t86834, uint32_t(2)); });
} else {
if (equal(ph_43087, Value(1.0))) {
(void)({ const Value t86837[] = {(truthy(get(G.S36_5579, NM(1735), SITE(55830))) ? TX(4967) : TX(4968))}; call(G.say3_6970, undefined, t86837, uint32_t(1)); });
} else {
if (equal(ph_43087, Value(2.0))) {
(void)({ const Value t86838[] = {((equal(get(t_43085, NM(35), SITE(55831)), Value(0.0)) && !truthy(get(t_43085, NM(2384), SITE(55832)))) ? TX(4969) : TX(2))}; call(G.say3_6970, undefined, t86838, uint32_t(1)); });
} else {
if (equal(ph_43087, Value(3.0))) {
(void)({ const Value t86839[] = {((ch2_43096 && equal(get(t_43085, NM(1770), SITE(55846)), Value(0.0))) ? (({ Value t86842 = get(t_43085, NM(1824), SITE(55838)); less(t86842, get(get(get(G.S36_5579, NM(928), SITE(55839)), NM(1430), SITE(55840)), NM(2387), SITE(55841)), 1); }) ? glue({TX(4970), ({ const Value t86840 = G.U_21; ({ const Value t86841[] = {get(get(get(G.S36_5579, NM(928), SITE(55833)), NM(1430), SITE(55834)), NM(2387), SITE(55835))}; invoke(t86840, NM(167), SITE(55836), t86841, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55837)), TX(4971)}) : TX(4972)) : (less(get(t_43085, NM(2066), SITE(55845)), Value(0.0), 1) ? TX(4973) : ((less(get(t_43085, NM(975), SITE(55843)), Value(0.4), 1) && !truthy(get(t_43085, NM(2395), SITE(55844)))) ? TX(4974) : (less(get(t_43085, NM(982), SITE(55842)), Value(0.8), 0) ? TX(4959) : TX(2))))), ((less(get(t_43085, NM(975), SITE(55847)), Value(0.4), 1) || less(get(t_43085, NM(982), SITE(55848)), Value(0.8), 0)) ? TX(4960) : TX(2))}; call(G.say3_6970, undefined, t86839, uint32_t(2)); });
} else {
if (less(ph_43087, Value(4.0), 3)) {
(void)({ const Value t86843[] = {TX(2)}; call(G.say3_6970, undefined, t86843, uint32_t(1)); });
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
}
}
}
}
}
if ((equal(ph_43087, Value(0.0)) && !idle5_43093)) {
(void)({ const Value t86844 = G.pa_5561; ({ const Value t86845[] = {TX(60), TX(4975), TX(3328), (less(get(t_43085, NM(2318), SITE(55849)), Value(45.0), 0) ? TX(4976) : TX(4977))}; invoke(t86844, NM(1858), SITE(55850), t86845, uint32_t(4)); }); });
}
if ((((equal(ph_43087, Value(2.0)) && !truthy(get(get(G.S36_5579, NM(2337), SITE(55851)), NM(852), SITE(55852)))) && less(get(t_43085, NM(1752), SITE(55853)), Value(1.0), 1)) && less(get(t_43085, NM(1752), SITE(55854)), Value(25.0), 0))) {
{
if (less(get(t_43085, NM(1988), SITE(55855)), Value(0.6), 1)) {
{
(void)({ const double t86846 = 1.0; set(get(G.S36_5579, NM(2337), SITE(55856)), NM(852), Value(t86846), SITE(55857)); t86846; });
(void)({ const Value t86847 = G.pa_5561; ({ const Value t86848[] = {Value(0.0), TX(4978)}; invoke(t86847, NM(965), SITE(55858), t86848, uint32_t(2)); }); });
}
} else {
if ((({ Value t86849 = get(t_43085, NM(0), SITE(55859)); less(t86849, Value((num(get(get(G.S36_5579, NM(928), SITE(55860)), NM(1858), SITE(55861))) * 1.25)), 0); }) && less(get(t_43085, NM(544), SITE(55862)), Value(0.5), 1))) {
{
(void)({ const double t86850 = 1.0; set(get(G.S36_5579, NM(2337), SITE(55863)), NM(852), Value(t86850), SITE(55864)); t86850; });
(void)({ const Value t86851 = G.pa_5561; ({ const Value t86852[] = {Value(0.0), TX(4979)}; invoke(t86851, NM(965), SITE(55865), t86852, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_43087, Value(0.0)) && !idle5_43093) && !truthy(get(get(G.S36_5579, NM(2337), SITE(55866)), NM(441), SITE(55867)))) && ({ Value t86853 = get(t_43085, NM(2375), SITE(55868)); less(t86853, call(G.lasts_5589, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t86854 = 1.0; set(get(G.S36_5579, NM(2337), SITE(55869)), NM(441), Value(t86854), SITE(55870)); t86854; });
(void)({ const Value t86855[] = {glue({TX(4980), ({ const Value t86856 = G.U_21; ({ const Value t86857[] = {TX(4981), get(t_43085, NM(2375), SITE(55871)), Value(1.0)}; invoke(t86856, NM(77), SITE(55872), t86857, uint32_t(3)); }); })}), TX(4960), Value(4000.0)}; call(G.say3_6970, undefined, t86855, uint32_t(3)); });
}
}
if ((((((equal(ph_43087, Value(0.0)) && !idle5_43093) && !truthy(get(get(G.S36_5579, NM(2337), SITE(55873)), NM(1490), SITE(55874)))) && less(get(G.S36_5579, NM(535), SITE(55875)), Value(0.3), 1)) && less(get(t_43085, NM(1752), SITE(55876)), Value((-3.0)), 1)) && less(get(t_43085, NM(1824), SITE(55877)), Value(0.3), 1))) {
{
(void)({ const double t86858 = 1.0; set(get(G.S36_5579, NM(2337), SITE(55878)), NM(1490), Value(t86858), SITE(55879)); t86858; });
(void)({ const Value t86859 = G.pa_5561; ({ const Value t86860[] = {Value(0.0), TX(4982)}; invoke(t86859, NM(965), SITE(55880), t86860, uint32_t(2)); }); });
}
}
(void)({ const Value t86861[] = {t_43085}; call(G.rein_5627, undefined, t86861, uint32_t(1)); });
(void)({ const Value t86862[] = {t_43085}; call(G.reach6_5728, undefined, t86862, uint32_t(1)); });
if (less(ph_43087, Value(1.0), 3)) {
(void)f6082(t_43085);
}
bool over21_43107 = (((less(ph_43087, Value(1.0), 3) && less(ph_43087, Value(4.0), 0)) && less(get(t_43085, NM(1824), SITE(55881)), Value(1.0), 0)) && ((dead2_43092 || less(get(t_43085, NM(1841), SITE(55882)), Value(0.0), 2)) || less(get(t_43085, NM(2375), SITE(55883)), Value(0.0), 2)));
if (((equal(ph_43087, Value(3.0)) && !truthy(get(get(G.S36_5579, NM(2337), SITE(55884)), NM(2396), SITE(55885)))) && !truthy(get(get(G.S36_5579, NM(336), SITE(55886)), NM(329), SITE(55887))))) {
{
double left_43110 = ({ Value t86864 = ({ Value t86863 = get(get(get(G.S36_5579, NM(928), SITE(55888)), NM(1430), SITE(55889)), NM(1701), SITE(55890)); add(t86863, get(get(get(G.S36_5579, NM(928), SITE(55891)), NM(1430), SITE(55892)), NM(1857), SITE(55893))); }); (num(t86864) - num(get(t_43085, NM(1752), SITE(55894)))); }); double v_43111 = (num(get(t_43085, NM(1824), SITE(55895))) / 3.6);
if ((((((v_43111 * v_43111) / 2.0) / Jmax(1.0, left_43110)) > ((less(get(get(get(G.S36_5579, NM(928), SITE(55896)), NM(1430), SITE(55897)), NM(2397), SITE(55898)), Value(1.0), 0) && !equal(get(t_43085, NM(1770), SITE(55899)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_43085, NM(1824), SITE(55900)), Value(60.0), 1))) {
{
(void)({ const double t86865 = 1.0; set(get(G.S36_5579, NM(2337), SITE(55901)), NM(2396), Value(t86865), SITE(55902)); t86865; });
(void)({ const Value t86866 = G.pa_5561; ({ const Value t86867[] = {Value(0.0), TX(4078)}; invoke(t86866, NM(965), SITE(55903), t86867, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t86869 = ({ const bool t86868 = equal(ph_43087, Value(2.0)); !t86868 ? Value(t86868) : get(G.S36_5579, NM(2339), SITE(55904)); }); !truthy(t86869) ? t86869 : Value(!looseEqual(get(get(G.S36_5579, NM(336), SITE(55905)), NM(303), SITE(55906)), null)); }))) {
{
double q2_43112 = ({ Value t86870 = get(t_43085, NM(1752), SITE(55907)); (num(t86870) / num(get(get(get(G.S36_5579, NM(928), SITE(55908)), NM(1430), SITE(55909)), NM(1701), SITE(55910)))); });
Value d0_43113 = get(get(G.S36_5579, NM(336), SITE(55911)), NM(303), SITE(55912)); double side7_43114 = ((std::fabs(num(d0_43113)) < 0.04) ? 0.0 : (less(d0_43113, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t86871 = side7_43114; !truthy(t86871) ? Value(t86871) : Value(less(get(t_43085, NM(1752), SITE(55913)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t86872 = get(get(G.S36_5579, NM(2337), SITE(55914)), NM(84), SITE(55915)); !truthy(t86872) ? t86872 : Value(!equal(get(get(G.S36_5579, NM(2337), SITE(55916)), NM(84), SITE(55917)), Value(side7_43114))); }))) {
(void)({ const Value t86873 = G.pa_5561; ({ const Value t86874[] = {Value(0.0), ((side7_43114 > 0.0) ? TX(4983) : TX(3335))}; invoke(t86873, NM(965), SITE(55918), t86874, uint32_t(2)); }); });
}
(void)({ const double t86875 = side7_43114; set(get(G.S36_5579, NM(2337), SITE(55919)), NM(84), Value(t86875), SITE(55920)); t86875; });
}
}
if (((q2_43112 > 0.8) && !truthy(get(get(G.S36_5579, NM(2337), SITE(55921)), NM(30), SITE(55922))))) {
{
(void)({ const double t86876 = 1.0; set(get(G.S36_5579, NM(2337), SITE(55923)), NM(30), Value(t86876), SITE(55924)); t86876; });
(void)({ const Value t86877 = G.pa_5561; ({ const Value t86878[] = {Value(0.0), TX(4984)}; invoke(t86877, NM(965), SITE(55925), t86878, uint32_t(2)); }); });
}
}
if (((q2_43112 > 0.5) && !truthy(get(get(G.S36_5579, NM(2337), SITE(55926)), NM(345), SITE(55927))))) {
{
(void)({ const double t86879 = 1.0; set(get(G.S36_5579, NM(2337), SITE(55928)), NM(345), Value(t86879), SITE(55929)); t86879; });
Value d_43115 = get(get(G.S36_5579, NM(336), SITE(55930)), NM(303), SITE(55931));
(void)({ const Value t86880 = G.pa_5561; ({ const Value t86881[] = {Value(0.0), ((std::fabs(num(d_43115)) < 0.08) ? TX(4985) : (less(d_43115, Value(0.0), 0) ? TX(4852) : TX(4916)))}; invoke(t86880, NM(965), SITE(55932), t86881, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_43087, Value(4.0), 3) || over21_43107) && !truthy(get(get(G.S36_5579, NM(336), SITE(55933)), NM(329), SITE(55934))))) {
{
(void)({ const Value t86883 = get(G.S36_5579, NM(336), SITE(55937)); Value t86882 = get(t86883, NM(854), SITE(55935)); if (!truthy(t86882)) { t86882 = ({ const Value t86884 = global(NM(1026), SITE(55938)); invoke(t86884, NM(937), SITE(55939), nullptr, uint32_t(0)); }); set(t86883, NM(854), t86882, SITE(55936)); } t86882; });
double w_43116 = ({ Value t86886 = ({ const Value t86885 = global(NM(1026), SITE(55940)); invoke(t86885, NM(937), SITE(55941), nullptr, uint32_t(0)); }); (num(t86886) - num(get(get(G.S36_5579, NM(336), SITE(55942)), NM(854), SITE(55943)))); });
if ((w_43116 > (over21_43107 ? 3000.0 : 850.0))) {
(void)f6037(t_43085);
}
}
}
if (truthy(({ const Value t86891 = ({ const Value t86888 = get(get(G.S36_5579, NM(336), SITE(55944)), NM(329), SITE(55945)); !truthy(t86888) ? t86888 : Value(({ Value t86887 = get(get(G.S36_5579, NM(336), SITE(55946)), NM(1726), SITE(55947)); equal(t86887, ({ 0.0; undefined; })); })); }); !truthy(t86891) ? t86891 : Value((({ Value t86890 = ({ const Value t86889 = global(NM(1026), SITE(55948)); invoke(t86889, NM(937), SITE(55949), nullptr, uint32_t(0)); }); (num(t86890) - num(get(get(G.S36_5579, NM(336), SITE(55950)), NM(854), SITE(55951)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_5571, NM(1983), SITE(55952)), NM(2398), SITE(55953)))) {
(void)f6036(true);
} else {
if (truthy(({ const bool t86895 = (({ Value t86893 = ({ const Value t86892 = global(NM(1026), SITE(55954)); invoke(t86892, NM(937), SITE(55955), nullptr, uint32_t(0)); }); (num(t86893) - num(get(get(G.S36_5579, NM(336), SITE(55956)), NM(854), SITE(55957)))); }) > 3500.0); !t86895 ? Value(t86895) : get(({ const Value t86894[] = {TX(4756)}; call(G.__5552, undefined, t86894, uint32_t(1)); }), NM(950), SITE(55958)); }))) {
(void)({ const bool t86897 = false; set(({ const Value t86896[] = {TX(4756)}; call(G.__5552, undefined, t86896, uint32_t(1)); }), NM(950), Value(t86897), SITE(55959)); t86897; });
}
}
}
}
}
} else {
(void)f6083(t_43085);
}
{
bool o_43117 = (equal(get(G.S36_5579, NM(1017), SITE(55960)), TX(2780)) && !!truthy(get(G.tour_5823, NM(922), SITE(55961))));
if (!(o_43117 == G.shut2_5594)) {
{
(void)(G.shut2_5594 = o_43117);
(void)({ const Value t86898 = get(G.body2_5553, NM(18), SITE(55962)); ({ const Value t86899[] = {TX(62), Value(o_43117)}; invoke(t86898, NM(19), SITE(55963), t86899, uint32_t(2)); }); });
if (!o_43117) {
{
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_5827)) {
(void)({ const Value t86900 = G.host3_5560; ({ const Value t86901[] = {TX(4882), made(SHAPE(61), {Value(1.0)})}; invoke(t86900, NM(2313), SITE(55964), t86901, uint32_t(2)); }); });
}
(void)(G.inD_5827 = Value(false));
}
}
}
}
if (truthy(({ const Value t86904 = ({ const bool t86902 = equal(get(G.S36_5579, NM(1017), SITE(55965)), TX(2780)); !t86902 ? Value(t86902) : get(G.tour_5823, NM(119), SITE(55966)); }); !truthy(t86904) ? t86904 : Value(({ Value t86903 = G.parkedIn_5685; !equal(t86903, get(G.tour_5823, NM(119), SITE(55967))); })); }))) {
{
bool first3_43118 = !truthy(G.parkedIn_5685);
(void)(G.parkedIn_5685 = get(G.tour_5823, NM(119), SITE(55968)));
(void)({ const Value t86905[] = {Value(!first3_43118)}; call(G.parkIt_5686, undefined, t86905, uint32_t(1)); });
}
}
if (!o_43117) {
(void)({ const Value t86906[] = {t_43085}; call(G.unpark_5688, undefined, t86906, uint32_t(1)); });
}
}
(void)({ const Value t86907[] = {({ const Value t86908 = global(NM(1026), SITE(55969)); invoke(t86908, NM(937), SITE(55970), nullptr, uint32_t(0)); })}; call(G.parks_5684, undefined, t86907, uint32_t(1)); });
Value place9_43098 = ({ const bool t86910 = equal(get(G.S36_5579, NM(1017), SITE(55971)), TX(2780)); !t86910 ? Value(t86910) : ({ const Value t86909 = get(G.tour_5823, NM(922), SITE(55972)); truthy(t86909) ? t86909 : get(G.tour_5823, NM(2377), SITE(55973)); }); }); Value tw_43099 = (truthy(({ const bool t86914 = equal(get(G.S36_5579, NM(1017), SITE(55975)), TX(2780)); !t86914 ? Value(t86914) : ({ const Value t86913 = place9_43098; truthy(t86913) ? t86913 : Value(((!idle5_43093 && !dead2_43092) && less(get(t_43085, NM(1841), SITE(55976)), Value(0.0), 1))); }); })) ? ({ const Value t86911 = G.tour_5823; ({ const Value t86912[] = {t_43085}; invoke(t86911, NM(1513), SITE(55974), t86912, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5579, NM(1017), SITE(55977)), TX(2780))) {
{
Value fs_43119 = get(get(G.tour_5823, NM(441), SITE(55978)), NM(520), SITE(55979)); bool rs_43120 = ((equal(({ Value t86916; t86916 = ({ const Value t86917 = get(get(G.tour_5823, NM(441), SITE(55980)), NM(522), SITE(55981)); if (t86917.none()) goto L86915; get(t86917, NM(56), SITE(55982)); }); L86915: t86916; }), TX(41)) && !equal(fs_43119, TX(203))) && less(get(t_43085, NM(2375), SITE(55983)), Value(0.0), 1)); Value w_43121 = (truthy(get(G.tour_5823, NM(922), SITE(55985))) ? TX(4986) : (truthy(get(G.tour_5823, NM(2377), SITE(55984))) ? TX(3644) : (rs_43120 ? TX(4987) : TX(4879)))); Value f3_43122 = ({ const Value t86918[] = {TX(4881)}; call(G.__5552, undefined, t86918, uint32_t(1)); });
if (!equal(get(f3_43122, NM(2312), SITE(55986)), w_43121)) {
(void)({ const Value t86919 = w_43121; set(f3_43122, NM(2312), t86919, SITE(55987)); t86919; });
}
Value on13_43123 = ({ const bool t86922 = (!!truthy(get(G.tour_5823, NM(881), SITE(55988))) && !truthy(get(get(G.tour_5823, NM(881), SITE(55989)), NM(431), SITE(55990)))); !t86922 ? Value(t86922) : ({ const Value t86921 = ({ const Value t86920 = get(get(G.tour_5823, NM(881), SITE(55991)), NM(363), SITE(55992)); truthy(t86920) ? t86920 : Value(equal(get(get(G.tour_5823, NM(881), SITE(55993)), NM(494), SITE(55994)), (rs_43120 ? TX(41) : TX(40)))); }); truthy(t86921) ? t86921 : Value((!!truthy(get(get(G.tour_5823, NM(881), SITE(55995)), NM(494), SITE(55996))) && equal(fs_43119, TX(203)))); }); });
if (!equal(({ const Value t86923 = get(f3_43122, NM(18), SITE(55997)); ({ const Value t86924[] = {TX(4988)}; invoke(t86923, NM(2342), SITE(55998), t86924, uint32_t(1)); }); }), on13_43123)) {
{
(void)({ const Value t86925 = get(f3_43122, NM(18), SITE(55999)); ({ const Value t86926[] = {TX(4988), on13_43123}; invoke(t86925, NM(19), SITE(56000), t86926, uint32_t(2)); }); });
(void)({ const Value t86927 = f3_43122; ({ const Value t86928[] = {TX(4847), on13_43123}; invoke(t86927, NM(2353), SITE(56001), t86928, uint32_t(2)); }); });
}
}
(void)({ const Value t86929 = get(f3_43122, NM(18), SITE(56002)); ({ const Value t86930[] = {TX(4823), ({ const Value t86934 = ({ const Value t86933 = ({ const Value t86931 = listed({TX(205), TX(26), TX(204), TX(206), TX(2741), TX(656), TX(41)}); ({ const Value t86932[] = {fs_43119}; invoke(t86931, NM(277), SITE(56003), t86932, uint32_t(1)); }); }); truthy(t86933) ? t86933 : Value(!!truthy(get(G.tour_5823, NM(922), SITE(56004)))); }); truthy(t86934) ? t86934 : Value(less(get(t_43085, NM(2375), SITE(56005)), Value(0.0), 2)); })}; invoke(t86929, NM(19), SITE(56006), t86930, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_5579, NM(1017), SITE(56007)), TX(2780)) && !idle5_43093) && !dead2_43092) && less(get(t_43085, NM(35), SITE(56008)), Value(0.0), 3)) && less(get(t_43085, NM(1400), SITE(56009)), Value((-1.0)), 0)) && !G.shut2_5594)) {
(void)({ const Value t86935[] = {TX(4989), TX(4960)}; call(G.say3_6970, undefined, t86935, uint32_t(2)); });
} else {
if (truthy(({ const Value t86936[] = {t_43085}; call(G.pressed_5865, undefined, t86936, uint32_t(1)); }))) {
(void)({ const Value t86937[] = {TX(4990)}; call(G.say3_6970, undefined, t86937, uint32_t(1)); });
} else {
if (truthy(({ const Value t86938[] = {t_43085}; call(G.idleRev_5866, undefined, t86938, uint32_t(1)); }))) {
(void)({ const Value t86939[] = {(truthy(call(G.auto2_5735, undefined, nullptr, uint32_t(0))) ? TX(4991) : TX(4992)), TX(4960)}; call(G.say3_6970, undefined, t86939, uint32_t(2)); });
} else {
if (truthy(tw_43099)) {
(void)({ const Value t86940[] = {element(tw_43099, 0.0), element(tw_43099, 1.0)}; call(G.say3_6970, undefined, t86940, uint32_t(2)); });
} else {
if (truthy(({ const Value t86948 = ({ const Value t86947 = ({ const Value t86946 = ({ const Value t86945 = ({ const Value t86944 = ({ const Value t86943 = ({ const Value t86942 = ({ const bool t86941 = st4_43086; !t86941 ? Value(t86941) : G.handOn_5667; }); !truthy(t86942) ? t86942 : Value(!G.pulled_5672); }); !truthy(t86943) ? t86943 : Value(!idle5_43093); }); !truthy(t86944) ? t86944 : Value(!dead2_43092); }); !truthy(t86945) ? t86945 : Value(less(get(G.S36_5579, NM(1860), SITE(56010)), Value(0.2), 1)); }); !truthy(t86946) ? t86946 : Value(!equal(get(t_43085, NM(35), SITE(56011)), Value(0.0))); }); !truthy(t86947) ? t86947 : Value(less(get(t_43085, NM(1824), SITE(56012)), Value(2.0), 0)); }); !truthy(t86948) ? t86948 : Value(!less(get(t_43085, NM(260), SITE(56013)), Value(0.2), 1)); }))) {
(void)({ const Value t86949[] = {glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(4993)}), TX(4960)}; call(G.say3_6970, undefined, t86949, uint32_t(2)); });
} else {
if (!st4_43086) {
(void)({ const Value t86950[] = {(equal(get(G.host3_5560, NM(2111), SITE(56033)), TX(5003)) ? TX(4994) : (less(get(t_43085, NM(1834), SITE(56032)), Value(0.0), 2) ? add(TX(4995), fixIt_43097) : (less(get(t_43085, NM(1841), SITE(56031)), Value(0.0), 2) ? add(TX(4996), fixIt_43097) : (truthy(get(get(G.S36_5579, NM(928), SITE(56029)), NM(925), SITE(56030))) ? TX(2) : (idle5_43093 ? ({ const Value t86951[] = {t_43085}; call(G.wake4_5869, undefined, t86951, uint32_t(1)); }) : (truthy(({ const Value t86967 = ({ const Value t86965 = ({ const Value t86964 = G.handOn_5667; !truthy(t86964) ? t86964 : Value(((equal(get(G.S36_5579, NM(1017), SITE(56026)), TX(2780)) && G.handSelf_5670) || !G.pulled_5672)); }); !truthy(t86965) ? t86965 : Value(less(get(t_43085, NM(1824), SITE(56027)), Value(1.0), 0)); }); !truthy(t86967) ? t86967 : ({ const bool t86966 = (!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) || !equal(get(t_43085, NM(35), SITE(56028)), Value(0.0))); t86966 ? Value(t86966) : call(G.auto2_5735, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(4997)}) : (truthy(get(G.S36_5579, NM(1745), SITE(56014))) ? TX(4998) : glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(4999)}))) : (truthy(({ const Value t86963 = ({ const Value t86961 = tips_43090; !truthy(t86961) ? t86961 : Value(less(get(t_43085, NM(2318), SITE(56023)), Value(45.0), 0)); }); !truthy(t86963) ? t86963 : Value(({ Value t86962 = get(t_43085, NM(0), SITE(56024)); less(t86962, Value((num(get(t_43085, NM(1839), SITE(56025))) * 0.6)), 1); })); })) ? TX(5000) : (truthy(({ const Value t86960 = ({ const Value t86959 = ({ const Value t86958 = ({ const Value t86957 = tips_43090; !truthy(t86957) ? t86957 : Value(equal(get(t_43085, NM(35), SITE(56020)), Value(0.0))); }); !truthy(t86958) ? t86958 : get(t_43085, NM(2317), SITE(56021)); }); !truthy(t86959) ? t86959 : Value(!equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t86960) ? t86960 : Value(less(get(t_43085, NM(1824), SITE(56022)), Value(2.0), 0)); })) ? TX(5001) : (truthy(({ const Value t86956 = ({ const Value t86955 = ({ const Value t86954 = ({ const Value t86953 = ({ const Value t86952 = tips_43090; !truthy(t86952) ? t86952 : Value(equal(get(t_43085, NM(35), SITE(56015)), Value(0.0))); }); !truthy(t86953) ? t86953 : get(t_43085, NM(2317), SITE(56016)); }); !truthy(t86954) ? t86954 : Value(less(get(t_43085, NM(1824), SITE(56017)), Value(2.0), 0)); }); !truthy(t86955) ? t86955 : Value(equal(get(G.S36_5579, NM(1017), SITE(56018)), TX(2201))); }); !truthy(t86956) ? t86956 : Value(!truthy(get(G.S36_5579, NM(2320), SITE(56019)))); })) ? TX(5002) : TX(2)))))))))), ((less(get(t_43085, NM(1834), SITE(56034)), Value(0.0), 2) || less(get(t_43085, NM(1841), SITE(56035)), Value(0.0), 2)) ? TX(2747) : TX(2))}; call(G.say3_6970, undefined, t86950, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// ring5 175430
Value f6086() { Globals& G = *now_; 
Value e_43141 = (truthy(({ const bool t87088 = (equal(get(G.S36_5579, NM(322), SITE(56161)), TX(38)) && equal(get(G.S36_5579, NM(1017), SITE(56162)), TX(38))); !t87088 ? Value(t87088) : get(G.venue_5824, NM(120), SITE(56163)); })) ? get(G.venue_5824, NM(199), SITE(56160)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_43142 = ({ const Value t87089 = e_43141; invoke(t87089, NM(17), SITE(56164), nullptr, uint32_t(0)); });
if (truthy(({ const bool t87091 = equal(k_43142, G.rung_5874); !t87091 ? Value(t87091) : ({ const bool t87090 = !truthy(element(e_43141, 0.0)); t87090 ? Value(t87090) : Value(Jmod((G.rings3_5875 = (G.rings3_5875 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t87092 = !equal(k_43142, G.rung_5874); t87092 ? Value(t87092) : element(e_43141, 0.0); }))) {
{
if ((equal(get(G.S36_5579, NM(1017), SITE(56165)), TX(2780)) && !truthy(element(e_43141, 0.0)))) {
(void)({ const Value t87093 = null; set(G.tour_5823, NM(199), t87093, SITE(56166)); t87093; });
}
(void)({ const Value t87094 = G.host3_5560; ({ const Value t87095[] = {TX(5007), made(SHAPE(1066), {element(e_43141, 0.0), element(e_43141, 1.0), element(e_43141, 2.0), element(e_43141, 3.0)})}; invoke(t87094, NM(2313), SITE(56167), t87095, uint32_t(2)); }); });
}
}
(void)(G.rung_5874 = k_43142);
return undefined;
}
// function 766
Value w6213(const Call& c) { Globals& G = *now_; (void)c;   const double far7_43488 = num(c.fn->held_()[0]); const double L3_43483 = num(c.fn->held_()[1]); const Value w_43473 = c.fn->held_()[2]; const Value cw_43480 = c.fn->held_()[3]; const double n3_43482 = num(c.fn->held_()[4]); const double up6_43472 = num(c.fn->held_()[5]); const double h4_43474 = num(c.fn->held_()[6]); const double side7_43484 = num(c.fn->held_()[7]); const double y02_43489 = num(c.fn->held_()[8]); const double ch2_43486 = num(c.fn->held_()[9]);  Value i_43496 = c[0]; 
return (truthy(({ const double t88218 = far7_43488; !truthy(t88218) ? Value(t88218) : Value(less(i_43496, Value(L3_43483), 3)); })) ? listed({Value((far7_43488 + (({ double t88215 = (num(i_43496) - L3_43483); (t88215 * ((num(w_43473) - far7_43488) - num(cw_43480))); }) / Jmax(1.0, ((n3_43482 - L3_43483) - 1.0))))), Value(({ double t88217 = (((up6_43472 + h4_43474) - 104.0) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))); (t88217 + (truthy(({ const Value t88216 = call(G.keys_66, undefined, nullptr, uint32_t(0)); !truthy(t88216) ? t88216 : call(G.lens_64, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_43496, Value(L3_43483), 0) ? 0.0 : side7_43484)), Value((y02_43489 + (num((less(i_43496, Value(L3_43483), 0) ? i_43496 : Value((num(i_43496) - L3_43483)))) * ch2_43486)))}));
}
// live 1177
Value w6269(const Call& c) { (void)c;   const Value fuel2_43688 = c.fn->held_()[0]; const Value oilP2_43685 = c.fn->held_()[1]; const Value water5_43687 = c.fn->held_()[2]; const Value num22_43691 = c.fn->held_()[3]; const Value clk2_43682 = c.fn->held_()[4]; const Value SOFT8_43700 = c.fn->held_()[5]; const Value TOP13_43704 = c.fn->held_()[6]; const Value bodyOf3_43694 = c.fn->held_()[7]; const Value clamp52_43684 = c.fn->held_()[8]; const Value U2_43693 = c.fn->held_()[9];  Value p_43810 = c[0]; Value S37_43811 = c[1]; Value D9_43812 = c[2]; Value v_43813 = c[3]; 
Value t_43814 = get(v_43813, NM(122), SITE(57708));
(void)({ const Value t88718 = listed({({ const Value t88715[] = {t_43814, D9_43812}; call(fuel2_43688, undefined, t88715, uint32_t(2)); }), ({ const Value t88716[] = {t_43814}; call(oilP2_43685, undefined, t88716, uint32_t(1)); }), ({ const Value t88717[] = {t_43814}; call(water5_43687, undefined, t88717, uint32_t(1)); })}); ({ const Value t88719[] = {Value(function(w6270, "", 2, {p_43810}, 2))}; invoke(t88718, NM(21), SITE(57709), t88719, uint32_t(1)); }); });
(void)({ const Value t88720[] = {p_43810, get(v_43813, NM(897), SITE(57710)), Value(69.0), Value(63.0), Value(18.0), TX(5162), Value(40.0)}; call(num22_43691, undefined, t88720, uint32_t(7)); });
(void)({ Value t88723 = get(v_43813, NM(35), SITE(57711)); f6254(p_43810, t88723, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t88721 = v_43813; ({ const Value t88722[] = {TX(5162), TX(5170)}; invoke(t88721, NM(239), SITE(57712), t88722, uint32_t(2)); }); }), undefined, SOFT8_43700); });
(void)({ const Value t88724 = p_43810; ({ const Value t88725[] = {Value(69.0), Value(27.0), ({ const Value t88726[] = {Value(((-130.0) + (260.0 * num(f6259(v_43813, f6255(D9_43812, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t88726, uint32_t(1)); }), TX(5171), Value(56.0), Value(4.0), TX(5172), Value(10.0)}; invoke(t88724, NM(549), SITE(57713), t88725, uint32_t(8)); }); });
(void)({ const Value t88727 = p_43810; ({ const Value t88728[] = {Value(69.0), Value(27.0), Value(9.0), TX(5173)}; invoke(t88727, NM(231), SITE(57714), t88728, uint32_t(4)); }); });
(void)({ const Value t88729 = p_43810; ({ const Value t88730[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5174)}; invoke(t88729, NM(47), SITE(57715), t88730, uint32_t(5)); }); });
(void)({ const Value t88731 = p_43810; ({ const Value t88732[] = {Value((-69.0)), Value(27.0), ({ const Value t88733 = p_43810; ({ const Value t88734[] = {S37_43811, get(v_43813, NM(0), SITE(57716))}; invoke(t88733, NM(1383), SITE(57717), t88734, uint32_t(2)); }); }), TX(5171), Value(56.0), Value(4.0), TX(5172), Value(10.0)}; invoke(t88731, NM(549), SITE(57718), t88732, uint32_t(8)); }); });
(void)({ const Value t88735 = p_43810; ({ const Value t88736[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5173)}; invoke(t88735, NM(231), SITE(57719), t88736, uint32_t(4)); }); });
(void)({ const Value t88737 = p_43810; ({ const Value t88738[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5174)}; invoke(t88737, NM(47), SITE(57720), t88738, uint32_t(5)); }); });
return undefined;
}
// back 1370
Value w6287(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43699 = c.fn->held_()[0];  Value p_43891 = c[0]; Value S37_43892 = c[1]; Value D9_43893 = c[2]; 
Value x_43894 = get(p_43891, NM(7), SITE(57881));
(void)({ const Value t89017 = p_43891; ({ const Value t89018[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5230), TX(5270), Value(1.4)}; invoke(t89017, NM(278), SITE(57882), t89018, uint32_t(5)); }); });
(void)({ const Value t89019 = p_43891; ({ const Value t89020[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t89021 = p_43891; ({ const Value t89022[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5271), TX(5272), TX(5273), TX(5274), TX(5275)}; invoke(t89021, NM(1060), SITE(57883), t89022, uint32_t(9)); }); })}; invoke(t89019, NM(82), SITE(57884), t89020, uint32_t(6)); }); });
(void)({ const Value t89023 = x_43894; invoke(t89023, NM(31), SITE(57885), nullptr, uint32_t(0)); });
(void)({ const Value t89024 = x_43894; invoke(t89024, NM(290), SITE(57886), nullptr, uint32_t(0)); });
{ double i_43895 = 0.0;
for (; (i_43895 < 78.0); (i_43895 = (i_43895 + 1.0))) {
(void)({ const Value t89026 = p_43891; ({ const Value t89027[] = {(truthy(Jmod(i_43895, 3.0)) ? TX(5276) : TX(5277)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_43895 * 2.0))), Value(160.0), Value(((-72.0) + (i_43895 * 2.0)))}; invoke(t89026, NM(48), SITE(57887), t89027, uint32_t(6)); }); });
} }
(void)({ const Value t89028 = x_43894; invoke(t89028, NM(38), SITE(57888), nullptr, uint32_t(0)); });
(void)({ const Value t89029 = p_43891; ({ const Value t89030[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5178)}; invoke(t89029, NM(231), SITE(57889), t89030, uint32_t(4)); }); });
(void)({ const Value t89031 = p_43891; ({ const Value t89032[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5278)}; invoke(t89031, NM(47), SITE(57890), t89032, uint32_t(5)); }); });
(void)({ const Value t89033 = p_43891; ({ const Value t89034[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5230), TX(4541)}; invoke(t89033, NM(680), SITE(57891), t89034, uint32_t(5)); }); });
(void)({ const Value t89035 = p_43891; ({ const Value t89036[] = {S37_43892, get(S37_43892, NM(1095), SITE(57892)), get(S37_43892, NM(288), SITE(57893)), Value(73.5), Value(3.4), TX(5279)}; invoke(t89035, NM(899), SITE(57894), t89036, uint32_t(6)); }); });
(void)({ const Value t89037 = p_43891; ({ const Value t89038[] = {S37_43892, Value(75.0), made(SHAPE(1110), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5280), TX(5280), TX(5281)})})}; invoke(t89037, NM(2504), SITE(57895), t89038, uint32_t(3)); }); });
(void)({ const Value t89039 = p_43891; ({ const Value t89040[] = {S37_43892, Value(53.0), Value(13.5), TX(5280), made(SHAPE(1108), {ITAL_43699, TX(5282)})}; invoke(t89039, NM(2505), SITE(57896), t89040, uint32_t(5)); }); });
(void)({ const Value t89041 = p_43891; ({ const Value t89042[] = {add(TX(5283), get(S37_43892, NM(2506), SITE(57897))), Value(0.0), Value(18.0), Value(7.6), TX(5284)}; invoke(t89041, NM(593), SITE(57898), t89042, uint32_t(5)); }); });
(void)({ const Value t89043 = listed({TX(5240), TX(5242), TX(5285), TX(5239), TX(5122), TX(5243)}); ({ const Value t89044[] = {Value(function(w6288, "", 2, {p_43891, self}, 2))}; invoke(t89043, NM(21), SITE(57899), t89044, uint32_t(1)); }); });
(void)({ const Value t89045 = p_43891; ({ const Value t89046[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5178), TX(5286), Value(1.4)}; invoke(t89045, NM(269), SITE(57900), t89046, uint32_t(8)); }); });
{ double i_43898 = 0.0;
for (; (i_43898 < 9.0); (i_43898 = (i_43898 + 1.0))) {
if (((i_43898 < 3.0) || (i_43898 > 5.0))) {
{
double q2_43899 = ((-140.0) + (i_43898 * 35.0));
(void)({ const Value t89048 = p_43891; ({ const Value t89049[] = {Value(q2_43899), Value(64.0), Value(5.4), ({ const Value t89050 = p_43891; ({ const Value t89051[] = {Value(q2_43899), Value(64.0), Value(6.0)}; invoke(t89050, NM(1696), SITE(57901), t89051, uint32_t(3)); }); })}; invoke(t89048, NM(231), SITE(57902), t89049, uint32_t(4)); }); });
(void)({ const Value t89052 = p_43891; ({ const Value t89053[] = {TX(2714), Value(2.8), Value(q2_43899), Value(64.0), Value(q2_43899), Value((55.0 + (double(i32(i_43898) & i32(1.0)) * 18.0)))}; invoke(t89052, NM(48), SITE(57903), t89053, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 1835
Value w6316(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43688 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value oilP2_43685 = c.fn->held_()[2]; const Value clk2_43682 = c.fn->held_()[3]; const Value clamp52_43684 = c.fn->held_()[4]; const Value SOFT8_43700 = c.fn->held_()[5]; const Value TOP13_43704 = c.fn->held_()[6]; const Value bodyOf3_43694 = c.fn->held_()[7]; const Value U2_43693 = c.fn->held_()[8];  Value p_44112 = c[0]; Value S37_44113 = c[1]; Value D9_44114 = c[2]; Value v_44115 = c[3]; 
Value t_44116 = get(v_44115, NM(122), SITE(58269)); Value N8_44117 = TX(5434); Value hub2_44118 = TX(5435);
(void)({ const Value t89688 = listed({({ const Value t89685[] = {t_44116, D9_44114}; call(fuel2_43688, undefined, t89685, uint32_t(2)); }), ({ const Value t89686[] = {t_44116}; call(water5_43687, undefined, t89686, uint32_t(1)); }), ({ const Value t89687[] = {t_44116}; call(oilP2_43685, undefined, t89687, uint32_t(1)); })}); ({ const Value t89689[] = {Value(function(w6317, "", 2, {p_44112, clk2_43682, clamp52_43684, N8_44117, hub2_44118, self}, 2))}; invoke(t89688, NM(21), SITE(58270), t89689, uint32_t(1)); }); });
(void)f6254(p_44112, get(v_44115, NM(897), SITE(58271)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ Value t89692 = get(v_44115, NM(35), SITE(58272)); f6254(p_44112, t89692, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t89690 = v_44115; ({ const Value t89691[] = {TX(5149), TX(5170)}; invoke(t89690, NM(239), SITE(58273), t89691, uint32_t(2)); }); }), undefined, SOFT8_43700); });
for (Walk t89693(listed({listed({Value((-96.0)), ({ const Value t89695[] = {Value(((-132.0) + (264.0 * num(f6259(v_44115, f6255(D9_44114, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89695, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t89696 = p_44112; ({ const Value t89697[] = {S37_44113, get(v_44115, NM(0), SITE(58274))}; invoke(t89696, NM(1383), SITE(58275), t89697, uint32_t(2)); }); })})})); t89693.next();) { const Value t89694 = listOf(t89693.now()); Value X_44123 = element(t89694, 0.0); Value w_44124 = element(t89694, 1.0);
{
(void)({ const Value t89698 = p_44112; ({ const Value t89699[] = {X_44123, Value((-6.0)), w_44124, TX(5171), Value(52.0), Value(3.8), N8_44117, Value(8.0)}; invoke(t89698, NM(549), SITE(58276), t89699, uint32_t(8)); }); });
(void)({ const Value t89700 = p_44112; ({ const Value t89701[] = {X_44123, Value((-6.0)), Value(7.4), hub2_44118}; invoke(t89700, NM(231), SITE(58277), t89701, uint32_t(4)); }); });
(void)({ const Value t89702 = p_44112; ({ const Value t89703[] = {X_44123, Value((-6.0)), Value(7.4), Value(1.0), TX(5436)}; invoke(t89702, NM(47), SITE(58278), t89703, uint32_t(5)); }); });
}
}
return undefined;
}
// crackle 4478
Value w6529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// up 5176
Value w6585(const Call& c) { (void)c;     Value f3_45803 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_45803) * 1.5)))));
}
// live 5218
Value w6589(const Call& c) { Globals& G = *now_; (void)c;     Value p_45820 = c[0]; Value S37_45821 = c[1]; Value D9_45822 = c[2]; Value v_45823 = c[3]; 
(void)({ const Value t93837 = p_45820; ({ const Value t93838[] = {get(v_45823, NM(35), SITE(60806)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t93839 = v_45823; ({ const Value t93840[] = {TX(5649), TX(6014)}; invoke(t93839, NM(239), SITE(60807), t93840, uint32_t(2)); }); }), ({ Obj* t93841 = object(2); copyInto(t93841, G.SANS_126); t93841->put(NM(2458), Value(17.0)); Value{t93841}; })}; invoke(t93837, NM(2503), SITE(60808), t93838, uint32_t(6)); }); });
(void)({ const Value t93842 = p_45820; ({ const Value t93843[] = {get(v_45823, NM(897), SITE(60809)), Value((-21.0)), Value(49.8), Value(11.5), TX(5649), ({ Obj* t93844 = object(2); copyInto(t93844, G.SANS_126); t93844->put(NM(2458), Value(34.0)); Value{t93844}; })}; invoke(t93842, NM(2503), SITE(60810), t93843, uint32_t(6)); }); });
(void)({ const Value t93845 = p_45820; ({ const Value t93846[] = {get(v_45823, NM(2512), SITE(60811)), Value((-21.0)), Value(60.0), Value(6.0), TX(6012), made(SHAPE(1113), {Value(1.0), Value(34.0)})}; invoke(t93845, NM(37), SITE(60812), t93846, uint32_t(6)); }); });
(void)({ const Value t93847 = p_45820; ({ const Value t93848[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93849[] = {get(v_45823, NM(122), SITE(60813))}; call(G.oilP_114, undefined, t93849, uint32_t(1)); }), TX(5341)}; invoke(t93847, NM(2509), SITE(60814), t93848, uint32_t(7)); }); });
(void)({ const Value t93850 = p_45820; ({ const Value t93851[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93852[] = {get(v_45823, NM(122), SITE(60815))}; call(G.water_116, undefined, t93852, uint32_t(1)); }), TX(5341)}; invoke(t93850, NM(2509), SITE(60816), t93851, uint32_t(7)); }); });
(void)({ const Value t93853 = p_45820; ({ const Value t93854[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93855[] = {get(v_45823, NM(122), SITE(60817)), D9_45822}; call(G.fuel_117, undefined, t93855, uint32_t(2)); }), TX(5341)}; invoke(t93853, NM(2509), SITE(60818), t93854, uint32_t(7)); }); });
(void)({ const Value t93856 = p_45820; ({ const Value t93857[] = {Value((-36.0)), Value(0.0), ({ const Value t93858 = p_45820; ({ const Value t93859[] = {S37_45821, get(v_45823, NM(0), SITE(60819))}; invoke(t93858, NM(1383), SITE(60820), t93859, uint32_t(2)); }); }), TX(5200), Value(66.0), Value(5.4), TX(6015), Value(16.0)}; invoke(t93856, NM(549), SITE(60821), t93857, uint32_t(8)); }); });
(void)({ const Value t93860 = p_45820; ({ const Value t93861[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5677)}; invoke(t93860, NM(231), SITE(60822), t93861, uint32_t(4)); }); });
(void)({ const Value t93862 = p_45820; ({ const Value t93863[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5520)}; invoke(t93862, NM(47), SITE(60823), t93863, uint32_t(5)); }); });
return undefined;
}
// at 5485
Value w6608(const Call& c) { (void)c;     Value f3_45927 = c[0]; Value m3_45928 = c[1]; 
double u_45929 = Jmin(1.0, (num(f3_45927) / 0.34)); double w_45930 = Jmax(0.0, ((num(f3_45927) - 0.34) / 0.66));
return listed({Value((num(m3_45928) * ((36.0 + (u_45929 * 12.0)) + (w_45930 * 66.0)))), Value(((60.0 - (u_45929 * 62.0)) - (w_45930 * 46.0)))});
}
// cell 6198
Value w6691(const Call& c) { (void)c; Value self = c.self;    Value p_46282 = c[0]; Value f3_46283 = c[1]; Value c2_46284 = c[2]; 
(void)({ const Value t95242 = p_46282; ({ const Value t95243[] = {Value((num(({ const Value t95244 = self; ({ const Value t95245[] = {f3_46283}; invoke(t95244, NM(83), SITE(61716), t95245, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_46284}; invoke(t95242, NM(214), SITE(61717), t95243, uint32_t(5)); }); });
return undefined;
}
// function 7483
Value w6835(const Call& c) { (void)c;   const Value n3_46923 = c.fn->held_()[0]; const Value D9_46922 = c.fn->held_()[1];  Value c2_46931 = c[0]; Value j_46932 = c[1]; 
return ({ const bool t96683 = !equal(j_46932, n3_46923); !t96683 ? Value(t96683) : ({ const Value t96682 = ({ const Value t96677 = ({ const Value t96676 = get(c2_46931, NM(1956), SITE(63078)); truthy(t96676) ? t96676 : Value(equal(get(c2_46931, NM(135), SITE(63079)), TX(6381))); }); truthy(t96677) ? t96677 : get(c2_46931, NM(539), SITE(63080)); }); truthy(t96682) ? t96682 : Value(({ double t96681 = ({ double t96680 = ({ Value t96678 = get(c2_46931, NM(7), SITE(63081)); (num(t96678) - num(get(D9_46922, NM(7), SITE(63082)))); }); Jhypot(t96680, ({ Value t96679 = get(c2_46931, NM(8), SITE(63083)); (num(t96679) - num(get(D9_46922, NM(8), SITE(63084)))); })); }); (t96681 > (num(get(D9_46922, NM(126), SITE(63085))) * 0.95)); })); }); });
}
// function 8351
Value w6943(const Call& c) { (void)c;     Value a2_47384 = c[0]; const Value t97989 = listOf(c[1]); Value v_47385 = element(t97989, 1.0); Value g_47386 = element(t97989, 2.0); 
return add(a2_47384, Value((num(v_47385) * num(g_47386))));
}
// pace 8804
Value w6990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_47571 = c[0]; Value dt_47572 = c[1]; 
Value v_47573 = ((less(dt_47572, Value(0.0), 1) && !looseEqual(get(self, NM(2645), SITE(64674)), null)) ? ({ const Value t98434[] = {Value(((num(pos_47571) - num(get(self, NM(2645), SITE(64673)))) / num(dt_47572))), Value((-20.0)), Value(160.0)}; call(G.clamp4_220, undefined, t98434, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t98435 = pos_47571; set(self, NM(2645), t98435, SITE(64675)); t98435; });
(void)({ const Value t98440 = ({ Value t98439 = ({ const Value t98436 = get(self, NM(2041), SITE(64676)); truthy(t98436) ? t98436 : Value(0.0); }); add(t98439, Value(({ double t98438 = (num(v_47573) - num(({ const Value t98437 = get(self, NM(2041), SITE(64677)); truthy(t98437) ? t98437 : Value(0.0); }))); (t98438 * (1.0 - std::exp(((-num(dt_47572)) * 12.0)))); }))); }); set(self, NM(2041), t98440, SITE(64678)); t98440; });
return get(self, NM(2041), SITE(64679));
}
// edges 9055
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47810 = c[0]; 
Value e_47811 = get(self, NM(187), SITE(64997));
if (less(e_47811, Value(0.02), 0)) {
return undefined;
}
const Value t98831 = K_47810; needObject(t98831); Value c2_47812 = get(t98831, NM(128), SITE(64998)); Value f3_47813 = get(t98831, NM(181), SITE(64999)); Value dz_47814 = get(t98831, NM(285), SITE(65000)); Value PX_47815 = get(t98831, NM(296), SITE(65001)); Value world_47816 = get(t98831, NM(119), SITE(65002)); Value s2_47817 = get(t98831, NM(77), SITE(65003)); Value L3_47818 = get(t98831, NM(171), SITE(65004)); Value css12_47819 = get(t98831, NM(233), SITE(65005)); Value mixc16_47820 = get(t98831, NM(234), SITE(65006)); Value bot_47821 = get(t98831, NM(294), SITE(65007)); Value box10_47822 = get(t98831, NM(82), SITE(65008)); Value right_47823 = get(t98831, NM(300), SITE(65009)); Value yh_47824 = get(t98831, NM(609), SITE(65010)); double w_47825 = (num(right_47823) - num(get(box10_47822, NM(7), SITE(65011)))); double B12_47826 = Jmin(110.0, (w_47825 * 0.2)); Value leaf4_47827 = (truthy(get(get(K_47810, NM(120), SITE(65020)), NM(453), SITE(65021))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t98832[] = {({ const Value t98833 = L3_47818; ({ const Value t98834[] = {({ const Value t98835 = K_47810; ({ const Value t98836[] = {({ const Value t98840 = ({ const Value t98837 = K_47810; ({ const Value t98838[] = {get(({ Value t98839 = get(K_47810, NM(372), SITE(65012)); element(t98839, get(get(K_47810, NM(120), SITE(65013)), NM(376), SITE(65014))); }), NM(1404), SITE(65015))}; invoke(t98837, NM(937), SITE(65016), t98838, uint32_t(1)); }); }); truthy(t98840) ? t98840 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98835, NM(350), SITE(65017), t98836, uint32_t(1)); }); })}; invoke(t98833, NM(267), SITE(65018), t98834, uint32_t(1)); }); }), get(L3_47818, NM(78), SITE(65019)), Value(0.2)}; call(mixc16_47820, undefined, t98832, uint32_t(3)); })); double sm_47828 = (std::fabs(num(get(K_47810, NM(167), SITE(65022)))) * 0.06);
for (Walk t98841(listed({Value(0.0), Value(1.0)})); t98841.next();) { Value sd_47829 = t98841.now();
{
Value x02_47830 = (truthy(sd_47829) ? right_47823 : get(box10_47822, NM(7), SITE(65023))); Value x12_47831 = (truthy(sd_47829) ? Value((num(right_47823) - B12_47826)) : add(get(box10_47822, NM(7), SITE(65024)), Value(B12_47826)));
for (Walk t98842(listed({Value(0.0), Value(1.0)})); t98842.next();) { Value pass2_47832 = t98842.now();
{
Value g_47833 = ({ const Value t98843 = c2_47812; ({ const Value t98844[] = {x02_47830, Value(0.0), x12_47831, Value(0.0)}; invoke(t98843, NM(265), SITE(65025), t98844, uint32_t(4)); }); }); Value col_47834 = (truthy(pass2_47832) ? ({ const Value t98845[] = {leaf4_47827, G.WHITE_261, Value(((0.22 * num(get(L3_47818, NM(263), SITE(65026)))) + 0.06))}; call(mixc16_47820, undefined, t98845, uint32_t(3)); }) : ({ const Value t98846[] = {leaf4_47827, G.BLACK_260, Value(0.6)}; call(mixc16_47820, undefined, t98846, uint32_t(3)); }));
(void)({ const Value t98847 = g_47833; ({ const Value t98848[] = {Value(0.0), ({ const Value t98849[] = {col_47834, Value((0.34 * num(e_47811)))}; call(css12_47819, undefined, t98849, uint32_t(2)); })}; invoke(t98847, NM(43), SITE(65027), t98848, uint32_t(2)); }); });
(void)({ const Value t98850 = g_47833; ({ const Value t98851[] = {Value(1.0), ({ const Value t98852[] = {col_47834, Value(0.0)}; call(css12_47819, undefined, t98852, uint32_t(2)); })}; invoke(t98850, NM(43), SITE(65028), t98851, uint32_t(2)); }); });
(void)({ const Value t98853 = g_47833; set(c2_47812, NM(158), t98853, SITE(65029)); t98853; });
(void)({ const double t98854 = (truthy(pass2_47832) ? 1.2 : 2.0); set(c2_47812, NM(162), Value(t98854), SITE(65030)); t98854; });
(void)({ const Value t98855 = c2_47812; invoke(t98855, NM(159), SITE(65031), nullptr, uint32_t(0)); });
{ Value n3_47835 = pass2_47832;
for (; less(n3_47835, Value(22.0), 0); (void)(n3_47835 = add(n3_47835, Value(2.0)))) {
{
Value y_47836 = ({ const Value t98857[] = {add(yh_47824, Value(10.0)), bot_47821, Value(({ double t98859 = (num(add(n3_47835, Value(0.5))) / 22.0); (t98859 + (0.02 * num(({ const Value t98858[] = {Value(5.0), n3_47835}; call(G.hash_224, undefined, t98858, uint32_t(2)); })))); }))}; call(G.mix3_221, undefined, t98857, uint32_t(3)); }); double z_47837 = Jmax(9.0, (({ double t98860 = (4.6 * num(f3_47813)); (t98860 / (num(y_47836) - num(yh_47824))); }) - num(dz_47814))); double m3_47838 = (num(f3_47813) / num(add(Value(z_47837), dz_47814))); double gap3_47839 = (7.0 + (sm_47828 * 1.6)); double i0_47840 = (std::floor((num(add(s2_47817, Value((truthy(sd_47829) ? ((num(x12_47831) - num(({ const Value t98861[] = {s2_47817, Value(z_47837)}; call(PX_47815, undefined, t98861, uint32_t(2)); }))) / m3_47838) : ((num(x02_47830) - num(({ const Value t98862[] = {s2_47817, Value(z_47837)}; call(PX_47815, undefined, t98862, uint32_t(2)); }))) / m3_47838))))) / gap3_47839)) - 1.0);
{ double i_47841 = i0_47840;
for (; (i_47841 <= ((i0_47840 + std::ceil(((B12_47826 / m3_47838) / gap3_47839))) + 2.0)); (i_47841 = (i_47841 + 1.0))) {
{
Value r_47842 = ({ const Value t98864[] = {get(world_47816, NM(106), SITE(65032)), add(Value(1560.0), n3_47835), Value(i_47841)}; call(G.hash_224, undefined, t98864, uint32_t(3)); });
if (less(r_47842, Value(0.7), 1)) {
continue;
}
double X_47843 = (({ double t98865 = i_47841; (t98865 + (num(r_47842) / 0.7)); }) * gap3_47839); Value a2_47844 = ({ const Value t98866[] = {Value(X_47843), Value(z_47837)}; call(PX_47815, undefined, t98866, uint32_t(2)); }); Value b_47845 = add(a2_47844, Value(((1.5 + (sm_47828 * (0.5 + (0.7 * num(({ const Value t98867[] = {get(world_47816, NM(106), SITE(65033)), Value((1561.0 + (30.0 * num(n3_47835)))), Value(i_47841)}; call(G.hash_224, undefined, t98867, uint32_t(3)); })))))) * m3_47838))); double d_47846 = ({ Value t98872 = ({ const Value t98868 = world_47816; ({ const Value t98869[] = {Value(X_47843)}; invoke(t98868, NM(40), SITE(65034), t98869, uint32_t(1)); }); }); (num(t98872) - num(({ const Value t98870 = world_47816; ({ const Value t98871[] = {s2_47817}; invoke(t98870, NM(40), SITE(65035), t98871, uint32_t(1)); }); }))); }); double yy_47847 = (num(y_47836) - (d_47846 * m3_47838));
if (less(Value(yy_47847), add(yh_47824, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t98873 = c2_47812; ({ const Value t98874[] = {({ const Value t98875[] = {a2_47844, Value(Jmin(num(x02_47830), num(x12_47831))), Value(Jmax(num(x02_47830), num(x12_47831)))}; call(G.clamp4_220, undefined, t98875, uint32_t(3)); }), Value(yy_47847)}; invoke(t98873, NM(166), SITE(65036), t98874, uint32_t(2)); }); });
(void)({ const Value t98876 = c2_47812; ({ const Value t98877[] = {({ const Value t98878[] = {b_47845, Value(Jmin(num(x02_47830), num(x12_47831))), Value(Jmax(num(x02_47830), num(x12_47831)))}; call(G.clamp4_220, undefined, t98878, uint32_t(3)); }), Value(yy_47847)}; invoke(t98876, NM(165), SITE(65037), t98877, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98879 = c2_47812; invoke(t98879, NM(163), SITE(65038), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// rect 10969
Value w7095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48185 = c[0]; Value y_48186 = c[1]; Value w_48187 = c[2]; Value h4_48188 = c[3]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99334[] = {x_48185, y_48186}; call(G.see_417, undefined, t99334, uint32_t(2)); });
(void)({ const Value t99335[] = {add(x_48185, w_48187), add(y_48186, h4_48188)}; call(G.see_417, undefined, t99335, uint32_t(2)); });
(void)({ const Value t99336 = get(G.P2_404, NM(214), SITE(65368)); ({ const Value t99337[] = {self, x_48185, y_48186, w_48187, h4_48188}; invoke(t99336, NM(226), SITE(65369), t99337, uint32_t(5)); }); });
return undefined;
}
// clip 10991
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48192 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99351 = get(G.P2_404, NM(290), SITE(65382)); ({ const Value t99352[] = {self, l_48192}; invoke(t99351, NM(227), SITE(65383), t99352, uint32_t(2)); }); });
return undefined;
}
// function 11954
Value w7179(const Call& c) { (void)c;   const double X_48649 = num(c.fn->held_()[0]);  Value q2_48651 = c[0]; 
return Value(((equal(get(q2_48651, NM(56), SITE(66249)), TX(52)) && (X_48649 > (num(get(q2_48651, NM(77), SITE(66250))) - 40.0))) && less(Value(X_48649), add(get(q2_48651, NM(75), SITE(66251)), Value(40.0)), 0)));
}
// heartOf 12493
Value w7222(const Call& c) { Globals& G = *now_; (void)c;     Value world_48874 = c[0]; Value lookAt3_48875 = c[1]; Value X_48876 = c[2]; 
double j_48877 = std::floor((num(X_48876) / G.J_506)); Value id_48878 = add(add(get(world_48874, NM(106), SITE(66503)), TX(115)), Value(j_48877));
Value m3_48879 = ({ const Value t101012 = G.hearts_505; ({ const Value t101013[] = {id_48878}; invoke(t101012, NM(176), SITE(66504), t101013, uint32_t(1)); }); });
if (!truthy(m3_48879)) {
{
(void)(m3_48879 = construct(global(NM(396), SITE(66505)), nullptr, uint32_t(0)));
Value used_48880 = Value(array());
{ Value x_48881 = Value(((j_48877 * G.J_506) + 1.0)); double n3_48882 = 0.0;
for (; (({ Value t101015 = x_48881; less(t101015, Value(((j_48877 + 1.0) * G.J_506)), 0); }) && (n3_48882 < 60.0)); (n3_48882 = (n3_48882 + 1.0))) {
{
Value c2_48883 = ({ const Value t101016 = world_48874; ({ const Value t101017[] = {x_48881}; invoke(t101016, NM(87), SITE(66506), t101017, uint32_t(1)); }); }); double mid5_48884 = (num(({ Value t101018 = get(c2_48883, NM(98), SITE(66507)); add(t101018, get(c2_48883, NM(75), SITE(66508))); })) / 2.0); Value look7_48885 = ({ const Value t101019[] = {Value(mid5_48884)}; call(lookAt3_48875, undefined, t101019, uint32_t(1)); });
if (truthy(({ const Value t101020 = look7_48885; !truthy(t101020) ? t101020 : element(G.HEARTS_504, look7_48885); }))) {
{
Value l_48886 = element(G.HEARTS_504, look7_48885); double at14_48887 = double(i32(({ Value t101022 = ({ const Value t101021[] = {get(world_48874, NM(106), SITE(66509)), Value(1830.0), Value(j_48877), Value(n3_48882)}; call(G.hash_224, undefined, t101021, uint32_t(4)); }); (num(t101022) * num(lengthOf(l_48886, SITE(66510)))); })) | i32(0.0)); Value turn5_48888 = ({ const Value t101023 = l_48886; ({ const Value t101024[] = {Value(function(w7223, "", 2, {l_48886, Value(at14_48887)}, 2))}; invoke(t101023, NM(16), SITE(66511), t101024, uint32_t(1)); }); }); Value k_48890 = ({ const Value t101025 = turn5_48888; ({ const Value t101026[] = {Value(function(w7225, "", 2, {used_48880}, 2))}; invoke(t101025, NM(498), SITE(66512), t101026, uint32_t(1)); }); });
(void)({ const Value t101027 = used_48880; ({ const Value t101028[] = {k_48890}; invoke(t101027, NM(2), SITE(66513), t101028, uint32_t(1)); }); });
(void)({ const Value t101029 = m3_48879; ({ const Value t101030[] = {get(c2_48883, NM(98), SITE(66514)), k_48890}; invoke(t101029, NM(179), SITE(66515), t101030, uint32_t(2)); }); });
}
}
(void)(x_48881 = add(get(c2_48883, NM(75), SITE(66516)), Value(1.0)));
}
} }
if (less(get(G.hearts_505, NM(177), SITE(66517)), Value(20.0), 1)) {
(void)({ const Value t101031 = G.hearts_505; invoke(t101031, NM(178), SITE(66518), nullptr, uint32_t(0)); });
}
(void)({ const Value t101032 = G.hearts_505; ({ const Value t101033[] = {id_48878, m3_48879}; invoke(t101032, NM(179), SITE(66519), t101033, uint32_t(2)); }); });
}
}
return ({ const Value t101038 = ({ const Value t101034 = m3_48879; ({ const Value t101035[] = {get(({ const Value t101036 = world_48874; ({ const Value t101037[] = {X_48876}; invoke(t101036, NM(87), SITE(66520), t101037, uint32_t(1)); }); }), NM(98), SITE(66521))}; invoke(t101034, NM(176), SITE(66522), t101035, uint32_t(1)); }); }); truthy(t101038) ? t101038 : TX(4812); });
}
// squares 12820
Value w7259(const Call& c) { Globals& G = *now_; (void)c;     Value K_49040 = c[0]; 
for (Walk t101369(get(K_49040, NM(197), SITE(66751))); t101369.next();) { Value i_49041 = t101369.now();
if (equal(get(i_49041, NM(56), SITE(66752)), TX(172))) {
{
if (equal(get(i_49041, NM(85), SITE(66753)), TX(116))) {
(void)({ const Value t101370[] = {K_49040, i_49041, Value(63.0), Value(150.0)}; call(G.before_526, undefined, t101370, uint32_t(4)); });
} else {
if (equal(get(i_49041, NM(85), SITE(66754)), TX(6467))) {
(void)({ const Value t101371[] = {K_49040, i_49041, Value(63.0), Value(142.0), Value(function(w7260, "", 1, {K_49040, i_49041}, 2))}; call(G.before_526, undefined, t101371, uint32_t(5)); });
} else {
if (equal(get(i_49041, NM(85), SITE(66755)), TX(6468))) {
(void)({ const Value t101372[] = {K_49040, i_49041, Value(63.0), Value(118.0), Value(function(w7262, "", 1, {i_49041, K_49040}, 2))}; call(G.before_526, undefined, t101372, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 12823
Value w7260(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49040 = c.fn->held_()[0]; const Value i_49041 = c.fn->held_()[1];  Value z_49042 = c[0]; 
(void)({ const Value t101373[] = {K_49040, add(get(i_49041, NM(77), SITE(66756)), Value(40.0)), z_49042, TX(946), TX(6469)}; call(G.cab_527, undefined, t101373, uint32_t(5)); });
for (Walk t101374(listed({Value(0.0), Value(1.0)})); t101374.next();) { Value e_49043 = t101374.now();
{
Value P14_49044 = f126(K_49040, made(SHAPE(33), {({ const Value t101375 = K_49040; ({ const Value t101376[] = {Value(({ double t101377 = (num(get(i_49041, NM(77), SITE(66757))) - 40.0); (t101377 + (num(e_49043) * 26.0)); })), z_49042}; invoke(t101375, NM(296), SITE(66758), t101376, uint32_t(2)); }); }), add(({ const Value t101378 = K_49040; ({ const Value t101379[] = {({ const Value t101380 = get(K_49040, NM(78), SITE(66759)); ({ const Value t101381[] = {Value(({ double t101382 = (num(get(i_49041, NM(77), SITE(66760))) - 40.0); (t101382 + (num(e_49043) * 26.0)); })), z_49042}; invoke(t101380, NM(53), SITE(66761), t101381, uint32_t(2)); }); }), z_49042}; invoke(t101378, NM(297), SITE(66762), t101379, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t101383 = get(K_49040, NM(181), SITE(66763)); (num(t101383) / num(add(z_49042, get(K_49040, NM(285), SITE(66764))))); })), ({ const Value t101384[] = {K_49040, z_49042}; call(G.matAt_511, undefined, t101384, uint32_t(2)); }), ({ const Value t101385 = K_49040; ({ const Value t101386[] = {get(K_49040, NM(48), SITE(66765)), Value(0.5)}; invoke(t101385, NM(233), SITE(66766), t101386, uint32_t(2)); }); }), Value(function(w7261, "r", 1, {i_49041, e_49043}, 2))}), undefined);
(void)({ const Value t101387 = P14_49044; ({ const Value t101388[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t101387, NM(82), SITE(66767), t101388, uint32_t(5)); }); });
(void)({ const Value t101389 = P14_49044; ({ const Value t101390[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t101391 = K_49040; ({ const Value t101392[] = {({ const Value t101393 = K_49040; ({ const Value t101394[] = {({ const Value t101395 = get(K_49040, NM(171), SITE(66768)); ({ const Value t101396[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t101395, NM(267), SITE(66769), t101396, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t101397 = get(K_49040, NM(171), SITE(66770)); ({ const Value t101398[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101397, NM(101), SITE(66771), t101398, uint32_t(4)); }); }))))}; invoke(t101393, NM(234), SITE(66772), t101394, uint32_t(3)); }); })}; invoke(t101391, NM(233), SITE(66773), t101392, uint32_t(1)); }); })}; invoke(t101389, NM(82), SITE(66774), t101390, uint32_t(5)); }); });
(void)({ const Value t101399 = P14_49044; ({ const Value t101400[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t101399, NM(245), SITE(66775), t101400, uint32_t(2)); }); });
(void)({ const Value t101401 = P14_49044; ({ const Value t101402[] = {(truthy(e_49043) ? TX(6470) : TX(6471)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t101401, NM(37), SITE(66776), t101402, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13718
Value w7323(const Call& c) { (void)c;   const Value z_49484 = c.fn->held_()[0]; const double z2_49486 = num(c.fn->held_()[1]); const Value i_49479 = c.fn->held_()[2]; const double up6_49485 = num(c.fn->held_()[3]); const Value K_49478 = c.fn->held_()[4]; const double w_49487 = num(c.fn->held_()[5]);  Value e_49493 = c[0]; 
return f7322((num(e_49493) / 12.0), z_49484, z2_49486, i_49479, up6_49485, K_49478, w_49487);
}
// postbox 14693
Value w7379(const Call& c) { (void)c;     Value K_49913 = c[0]; Value q2_49914 = c[1]; Value T4_49915 = c[2]; 
const Value t103970 = K_49913; needObject(t103970); Value c2_49916 = get(t103970, NM(128), SITE(68613)); const Value t103971 = T4_49915; needObject(t103971); Value x_49917 = get(t103971, NM(7), SITE(68614)); Value y_49918 = get(t103971, NM(8), SITE(68615)); Value m3_49919 = get(t103971, NM(235), SITE(68616));
(void)({ const Value t103974 = ({ const Value t103972 = T4_49915; ({ const Value t103973[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t103972, NM(161), SITE(68617), t103973, uint32_t(1)); }); }); set(c2_49916, NM(25), t103974, SITE(68618)); t103974; });
(void)({ const Value t103975 = get(T4_49915, NM(239), SITE(68619)); set(c2_49916, NM(158), t103975, SITE(68620)); t103975; });
(void)({ const double t103976 = 0.9; set(c2_49916, NM(162), Value(t103976), SITE(68621)); t103976; });
(void)({ const Value t103977 = c2_49916; invoke(t103977, NM(159), SITE(68622), nullptr, uint32_t(0)); });
(void)({ const Value t103978 = c2_49916; ({ const Value t103979[] = {Value((num(x_49917) - (0.3 * num(m3_49919)))), Value((num(y_49918) - (1.5 * num(m3_49919)))), Value((0.6 * num(m3_49919))), Value((0.8 * num(m3_49919)))}; invoke(t103978, NM(214), SITE(68623), t103979, uint32_t(4)); }); });
(void)({ const Value t103980 = c2_49916; invoke(t103980, NM(161), SITE(68624), nullptr, uint32_t(0)); });
(void)({ const Value t103981 = c2_49916; invoke(t103981, NM(163), SITE(68625), nullptr, uint32_t(0)); });
(void)({ const Value t103982 = c2_49916; invoke(t103982, NM(159), SITE(68626), nullptr, uint32_t(0)); });
(void)({ const Value t103983 = c2_49916; ({ const Value t103984[] = {x_49917, Value((num(y_49918) - (0.7 * num(m3_49919))))}; invoke(t103983, NM(166), SITE(68627), t103984, uint32_t(2)); }); });
(void)({ const Value t103985 = c2_49916; ({ const Value t103986[] = {x_49917, y_49918}; invoke(t103985, NM(165), SITE(68628), t103986, uint32_t(2)); }); });
(void)({ const Value t103987 = c2_49916; ({ const Value t103988[] = {Value((num(x_49917) - (0.2 * num(m3_49919)))), Value((num(y_49918) - (1.32 * num(m3_49919))))}; invoke(t103987, NM(166), SITE(68629), t103988, uint32_t(2)); }); });
(void)({ const Value t103989 = c2_49916; ({ const Value t103990[] = {add(x_49917, Value((0.2 * num(m3_49919)))), Value((num(y_49918) - (1.32 * num(m3_49919))))}; invoke(t103989, NM(165), SITE(68630), t103990, uint32_t(2)); }); });
(void)({ const Value t103991 = c2_49916; invoke(t103991, NM(163), SITE(68631), nullptr, uint32_t(0)); });
if (less(m3_49919, Value(5.0), 1)) {
{
(void)({ const Value t103994 = ({ const Value t103992 = T4_49915; ({ const Value t103993[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t103992, NM(161), SITE(68632), t103993, uint32_t(1)); }); }); set(c2_49916, NM(25), t103994, SITE(68633)); t103994; });
(void)({ const Value t103995 = c2_49916; ({ const Value t103996[] = {Value((num(x_49917) - (0.16 * num(m3_49919)))), Value((num(y_49918) - (1.14 * num(m3_49919)))), Value((0.32 * num(m3_49919))), Value((0.22 * num(m3_49919)))}; invoke(t103995, NM(44), SITE(68634), t103996, uint32_t(4)); }); });
}
}
(void)({ const Value t103997 = K_49913; ({ const Value t103998[] = {add(get(q2_49914, NM(77), SITE(68635)), Value(1.1)), get(q2_49914, NM(108), SITE(68636)), ({ Obj* t103999 = object(3); copyInto(t103999, ({ const Value t104000 = K_49913; ({ const Value t104001[] = {get(q2_49914, NM(110), SITE(68637))}; invoke(t104000, NM(353), SITE(68638), t104001, uint32_t(1)); }); })); t103999->put(NM(114), Value((-1.0))); t103999->put(NM(113), TX(657)); Value{t103999}; })}; invoke(t103997, NM(125), SITE(68639), t103998, uint32_t(3)); }); });
return undefined;
}
// tvskyline 15733
Value w7433(const Call& c) { Globals& G = *now_; (void)c;     Value K_50377 = c[0]; Value i_50378 = c[1]; Value T4_50379 = c[2]; 
Value g_50380 = ({ const Value t105367 = K_50377; ({ const Value t105368[] = {Value(0.2), get(T4_50379, NM(235), SITE(69538))}; invoke(t105367, NM(30), SITE(69539), t105368, uint32_t(2)); }); }); Value P14_50381 = f126(K_50377, T4_50379, made(SHAPE(803), {g_50380})); Value glass3_50382 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_50383 = 0.0;
for (; (e_50383 < 26.0); (e_50383 = (e_50383 + 1.0))) {
{
double a2_50384 = ({ double t105372 = ((e_50383 - 13.0) * 34.0); (t105372 + (14.0 * num(({ const Value t105370 = T4_50379; ({ const Value t105371[] = {Value(1.0), Value(e_50383)}; invoke(t105370, NM(126), SITE(69540), t105371, uint32_t(2)); }); })))); }); Value k_50385 = ({ const Value t105373 = T4_50379; ({ const Value t105374[] = {Value(2.0), Value(e_50383)}; invoke(t105373, NM(126), SITE(69541), t105374, uint32_t(2)); }); }); double h4_50386 = (less(k_50385, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t105375 = T4_50379; ({ const Value t105376[] = {Value(3.0), Value(e_50383)}; invoke(t105375, NM(126), SITE(69542), t105376, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t105377 = T4_50379; ({ const Value t105378[] = {Value(3.0), Value(e_50383)}; invoke(t105377, NM(126), SITE(69543), t105378, uint32_t(2)); }); }))))); double w_50387 = (less(k_50385, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t105379 = T4_50379; ({ const Value t105380[] = {Value(4.0), Value(e_50383)}; invoke(t105379, NM(126), SITE(69544), t105380, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t105381 = P14_50381; ({ const Value t105382[] = {Value(a2_50384), Value((-3.0)), Value(w_50387), Value(h4_50386), (less(k_50385, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t105381, NM(82), SITE(69545), t105382, uint32_t(5)); }); });
if (less(k_50385, Value(0.35), 3)) {
(void)({ const Value t105383 = P14_50381; ({ const Value t105384[] = {listed({listed({Value(a2_50384), Value((h4_50386 - 3.0))}), listed({Value((a2_50384 + 3.0)), Value((h4_50386 + 2.0))}), listed({Value(((a2_50384 + w_50387) - 3.0)), Value((h4_50386 + 2.0))}), listed({Value((a2_50384 + w_50387)), Value((h4_50386 - 3.0))})}), ({ const Value t105385 = P14_50381; ({ const Value t105386[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t105385, NM(249), SITE(69546), t105386, uint32_t(1)); }); })}; invoke(t105383, NM(245), SITE(69547), t105384, uint32_t(2)); }); });
}
(void)({ const Value t105387 = P14_50381; ({ const Value t105388[] = {Value((a2_50384 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_50387 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_50386 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t105389 = get(i_50378, NM(106), SITE(69548)); add(t105389, Value(e_50383)); }), made(SHAPE(1233), {Value(0.85)})}; invoke(t105387, NM(254), SITE(69549), t105388, uint32_t(10)); }); });
}
} }
(void)({ const Value t105390 = P14_50381; ({ const Value t105391[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t105390, NM(255), SITE(69550), t105391, uint32_t(6)); }); });
(void)({ const Value t105392 = P14_50381; ({ const Value t105393[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t105392, NM(231), SITE(69551), t105393, uint32_t(4)); }); });
(void)({ const Value t105394 = P14_50381; ({ const Value t105395[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t105394, NM(250), SITE(69552), t105395, uint32_t(2)); }); });
(void)({ const Value t105396 = P14_50381; ({ const Value t105397[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_50378, NM(106), SITE(69553)), made(SHAPE(427), {Value(1.0)})}; invoke(t105396, NM(254), SITE(69554), t105397, uint32_t(10)); }); });
(void)({ const Value t105398 = P14_50381; ({ const Value t105399[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t105398, NM(255), SITE(69555), t105399, uint32_t(6)); }); });
for (Walk t105400(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t105400.next();) { const Value t105401 = listOf(t105400.now()); Value b_50388 = element(t105401, 0.0); Value q2_50389 = element(t105401, 1.0);
(void)({ const Value t105402 = P14_50381; ({ const Value t105403[] = {Value((-56.4)), b_50388, Value(1.8), Value(14.0), q2_50389, Value(false)}; invoke(t105402, NM(82), SITE(69556), t105403, uint32_t(6)); }); });
}
(void)({ const Value t105404 = P14_50381; ({ const Value t105405[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105404, NM(257), SITE(69557), t105405, uint32_t(4)); }); });
(void)({ const Value t105406 = P14_50381; ({ const Value t105407[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105406, NM(257), SITE(69558), t105407, uint32_t(4)); }); });
(void)({ const Value t105408 = P14_50381; ({ const Value t105409[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t105408, NM(82), SITE(69559), t105409, uint32_t(5)); }); });
(void)({ const Value t105410 = P14_50381; ({ const Value t105411[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_50378, NM(106), SITE(69560)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t105410, NM(254), SITE(69561), t105411, uint32_t(10)); }); });
(void)({ const Value t105412 = P14_50381; ({ const Value t105413[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t105414 = K_50377; ({ const Value t105415[] = {({ const Value t105416 = K_50377; ({ const Value t105417[] = {({ const Value t105418 = get(K_50377, NM(171), SITE(69562)); ({ const Value t105419[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t105418, NM(267), SITE(69563), t105419, uint32_t(1)); }); }), G.WARM4_392, Value((0.4 * num(({ const Value t105420 = get(K_50377, NM(171), SITE(69564)); ({ const Value t105421[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t105420, NM(101), SITE(69565), t105421, uint32_t(4)); }); }))))}; invoke(t105416, NM(234), SITE(69566), t105417, uint32_t(3)); }); })}; invoke(t105414, NM(233), SITE(69567), t105415, uint32_t(1)); }); })}; invoke(t105412, NM(245), SITE(69568), t105413, uint32_t(2)); }); });
(void)({ const Value t105422 = P14_50381; ({ const Value t105423[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_50381, NM(239), SITE(69569)), Value(0.8)}; invoke(t105422, NM(246), SITE(69570), t105423, uint32_t(3)); }); });
for (Walk t105424(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t105424.next();) { Value a2_50390 = t105424.now();
{
(void)({ const Value t105425 = P14_50381; ({ const Value t105426[] = {listed({listed({Value((num(a2_50390) - 1.0)), Value(0.0)}), listed({Value((num(a2_50390) - 1.0)), Value(74.0)})}), listed({listed({add(a2_50390, Value(1.0)), Value(0.0)}), listed({add(a2_50390, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t105425, NM(256), SITE(69571), t105426, uint32_t(5)); }); });
(void)({ const Value t105427 = P14_50381; ({ const Value t105428[] = {listed({listed({listed({Value((num(a2_50390) - 16.0)), Value(74.0)}), listed({add(a2_50390, Value(50.0)), Value(74.0)})}), listed({listed({a2_50390, Value(80.0)}), listed({add(a2_50390, Value(44.0)), Value(74.0)})}), listed({listed({a2_50390, Value(80.0)}), listed({Value((num(a2_50390) - 14.0)), Value(74.0)})}), listed({listed({a2_50390, Value(74.0)}), listed({a2_50390, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t105427, NM(246), SITE(69572), t105428, uint32_t(3)); }); });
(void)({ const Value t105429 = P14_50381; ({ const Value t105430[] = {a2_50390, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105429, NM(257), SITE(69573), t105430, uint32_t(4)); }); });
}
}
(void)({ const Value t105431 = P14_50381; ({ const Value t105432[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_50382}; invoke(t105431, NM(82), SITE(69574), t105432, uint32_t(5)); }); });
(void)({ const Value t105433 = P14_50381; ({ const Value t105434[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_50378, NM(106), SITE(69575)), Value(90.0)), made(SHAPE(1233), {Value(0.9)})}; invoke(t105433, NM(254), SITE(69576), t105434, uint32_t(10)); }); });
return undefined;
}
// port 16435
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50788 = c[0]; Value X_50789 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t106740[] = {sd_50788, Value(1421.0), Value((num(X_50789) / 2200.0))}; call(G.noise_225, undefined, t106740, uint32_t(3)); })))));
}
// share 16439
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50801 = c[0]; Value X_50802 = c[1]; Value z_50803 = c[2]; 
return ({ const Value t106753[] = {sd_50801, X_50802, z_50803}; call(G.mesa_587, undefined, t106753, uint32_t(3)); });
}
// one2 17769
Value w7589(const Call& c) { (void)c;     Value K_51276 = c[0]; Value q2_51277 = c[1]; Value d_51278 = c[2]; Value o_51279 = c[3]; Value t107662 = c[4]; if (t107662.undef()) t107662 = Value(0.0); Value i_51280 = t107662; 
return ({ const Value t107663 = K_51276; ({ const Value t107664[] = {add(get(q2_51277, NM(77), SITE(70946)), d_51278), get(q2_51277, NM(108), SITE(70947)), ({ Obj* t107665 = object(2); copyInto(t107665, ({ const Value t107666 = K_51276; ({ const Value t107667[] = {add(Value((num(get(q2_51277, NM(110), SITE(70948))) * 3.0)), i_51280)}; invoke(t107666, NM(353), SITE(70949), t107667, uint32_t(1)); }); })); copyInto(t107665, o_51279); Value{t107665}; })}; invoke(t107663, NM(125), SITE(70950), t107664, uint32_t(3)); }); });
}
// lanterns 18449
Value w7651(const Call& c) { Globals& G = *now_; (void)c;     Value K_51700 = c[0]; Value q2_51701 = c[1]; Value T4_51702 = c[2]; 
Value doy_51703 = ({ const Value t108823[] = {K_51700}; call(G.doyOf_400, undefined, t108823, uint32_t(1)); }); bool nov_51704 = (less(doy_51703, Value(304.0), 1) && less(doy_51703, Value(322.0), 0)); Value g_51705 = ({ const Value t108824[] = {K_51700, Value(60.0), Value(0.8), Value((num(({ const Value t108825 = T4_51702; ({ const Value t108826[] = {Value(1.0)}; invoke(t108825, NM(126), SITE(71668), t108826, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108824, uint32_t(4)); });
if ((!nov_51704 && !truthy(({ const Value t108827[] = {K_51700}; call(G.out_640, undefined, t108827, uint32_t(1)); })))) {
return undefined;
}
if ((nov_51704 && less(get(get(K_51700, NM(171), SITE(71669)), NM(352), SITE(71670)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_51706 = f126(K_51700, ({ Obj* t108828 = object(3); copyInto(t108828, T4_51702); t108828->put(NM(7), element(({ const Value t108829 = T4_51702; ({ const Value t108830[] = {({ Value t108831 = get(q2_51701, NM(77), SITE(71671)); add(t108831, get(g_51705, NM(7), SITE(71672))); })}; invoke(t108829, NM(53), SITE(71673), t108830, uint32_t(1)); }); }), 0.0)); t108828->put(NM(8), element(({ const Value t108832 = T4_51702; ({ const Value t108833[] = {({ Value t108834 = get(q2_51701, NM(77), SITE(71674)); add(t108834, get(g_51705, NM(7), SITE(71675))); })}; invoke(t108832, NM(53), SITE(71676), t108833, uint32_t(1)); }); }), 1.0)); Value{t108828}; }), undefined);
{ double e_51707 = 0.0;
for (; (e_51707 < 8.0); (e_51707 = (e_51707 + 1.0))) {
{
double a2_51708 = (({ double t108836 = (-num(get(g_51705, NM(114), SITE(71677)))); (t108836 * e_51707); }) * 1.05);
(void)({ const Value t108837 = K_51700; ({ const Value t108838[] = {add(({ Value t108839 = get(q2_51701, NM(77), SITE(71678)); add(t108839, get(g_51705, NM(7), SITE(71679))); }), Value(a2_51708)), get(q2_51701, NM(108), SITE(71680)), ((Jmod(e_51707, 4.0) == 0.0) ? ({ Obj* t108840 = object(3); copyInto(t108840, ({ const Value t108841 = K_51700; ({ const Value t108842[] = {({ Value t108843 = get(q2_51701, NM(110), SITE(71681)); add(t108843, Value(e_51707)); })}; invoke(t108841, NM(353), SITE(71682), t108842, uint32_t(1)); }); })); t108840->put(NM(111), Value(({ double t108844 = (num(get(g_51705, NM(80), SITE(71683))) * 4.4); (t108844 + e_51707); }))); t108840->put(NM(114), get(g_51705, NM(114), SITE(71684))); Value{t108840}; }) : ({ const Value t108845[] = {K_51700, ({ Value t108846 = get(q2_51701, NM(110), SITE(71685)); add(t108846, Value(e_51707)); }), made(SHAPE(1301), {Value(({ double t108847 = (num(get(g_51705, NM(80), SITE(71686))) * 6.0); (t108847 + e_51707); })), get(g_51705, NM(114), SITE(71687)), (nov_51704 ? ({ 0.0; undefined; }) : TX(72)), ({ Value t108848 = listed({TX(6532), TX(961), TX(6590)}); element(t108848, Jmod(e_51707, 3.0)); }), Value((nov_51704 ? 3.0 : 1.0)), ({ Value t108849 = listed({TX(6619), TX(238), TX(6620)}); element(t108849, Jmod(e_51707, 3.0)); })})}; call(G.kids_401, undefined, t108845, uint32_t(3)); }))}; invoke(t108837, NM(125), SITE(71688), t108838, uint32_t(3)); }); });
if (truthy(({ const bool t108850 = nov_51704; !t108850 ? Value(t108850) : Value(Jmod(e_51707, 4.0)); }))) {
{
double lx2_51709 = (a2_51708 + (num(get(g_51705, NM(114), SITE(71689))) * 0.5));
(void)({ const Value t108851 = P14_51706; ({ const Value t108852[] = {listed({listed({listed({Value((lx2_51709 - (num(get(g_51705, NM(114), SITE(71690))) * 0.2))), Value(0.9)}), listed({Value(lx2_51709), Value(1.25)}), listed({Value(lx2_51709), Value(1.0)})})}), get(P14_51706, NM(239), SITE(71691)), Value(0.7)}; invoke(t108851, NM(246), SITE(71692), t108852, uint32_t(3)); }); });
{
Value q1_51710 = ({ Value t108853 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t108853, Jmod(e_51707, 3.0)); }); Value on13_51711 = ({ const Value t108854 = get(K_51700, NM(171), SITE(71693)); ({ const Value t108855[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t108854, NM(101), SITE(71694), t108855, uint32_t(4)); }); });
(void)({ const Value t108856 = P14_51706; ({ const Value t108857[] = {Value(lx2_51709), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t108856, NM(259), SITE(71695), t108857, uint32_t(6)); }); });
(void)({ const Value t108858 = P14_51706; ({ const Value t108859[] = {Value(lx2_51709), Value(0.85), Value(0.17), (less(on13_51711, Value(0.02), 1) ? ({ const Value t108860 = K_51700; ({ const Value t108861[] = {({ const Value t108862 = K_51700; ({ const Value t108863[] = {({ const Value t108864 = get(K_51700, NM(171), SITE(71696)); ({ const Value t108865[] = {q1_51710}; invoke(t108864, NM(267), SITE(71697), t108865, uint32_t(1)); }); }), ({ const Value t108866 = K_51700; ({ const Value t108867[] = {q1_51710, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t108866, NM(234), SITE(71698), t108867, uint32_t(3)); }); }), on13_51711}; invoke(t108862, NM(234), SITE(71699), t108863, uint32_t(3)); }); })}; invoke(t108860, NM(233), SITE(71700), t108861, uint32_t(1)); }); }) : q1_51710), Value(false)}; invoke(t108858, NM(231), SITE(71701), t108859, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// roadworks 18469
Value w7652(const Call& c) { (void)c;     Value K_51712 = c[0]; Value q2_51713 = c[1]; Value T4_51714 = c[2]; 
Value P14_51715 = f126(K_51712, T4_51714, undefined);
{ double e_51716 = 0.0;
for (; (e_51716 < 7.0); (e_51716 = (e_51716 + 1.0))) {
{
double a2_51717 = ((-8.0) + (e_51716 * 2.6));
(void)({ const Value t108869 = P14_51715; ({ const Value t108870[] = {listed({listed({Value((a2_51717 - 0.24)), Value(0.0)}), listed({Value((a2_51717 - 0.06)), Value(0.7)}), listed({Value((a2_51717 + 0.06)), Value(0.7)}), listed({Value((a2_51717 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t108869, NM(245), SITE(71702), t108870, uint32_t(2)); }); });
(void)({ const Value t108871 = P14_51715; ({ const Value t108872[] = {Value((a2_51717 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t108871, NM(82), SITE(71703), t108872, uint32_t(6)); }); });
}
} }
(void)({ const Value t108873 = P14_51715; ({ const Value t108874[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t108873, NM(245), SITE(71704), t108874, uint32_t(2)); }); });
(void)({ const Value t108875 = P14_51715; ({ const Value t108876[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t108875, NM(82), SITE(71705), t108876, uint32_t(5)); }); });
(void)({ const Value t108877 = P14_51715; ({ const Value t108878[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108877, NM(231), SITE(71706), t108878, uint32_t(4)); }); });
(void)({ const Value t108879 = P14_51715; ({ const Value t108880[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108879, NM(231), SITE(71707), t108880, uint32_t(4)); }); });
(void)({ const Value t108881 = P14_51715; ({ const Value t108882[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_51715, NM(239), SITE(71708)), Value(1.4)}; invoke(t108881, NM(246), SITE(71709), t108882, uint32_t(3)); }); });
if (less(get(get(K_51712, NM(171), SITE(71710)), NM(352), SITE(71711)), Value((-3.0)), 1)) {
{ double e_51718 = 0.0;
for (; (e_51718 < 3.0); (e_51718 = (e_51718 + 1.0))) {
(void)({ const Value t108884 = K_51712; ({ const Value t108885[] = {Value(({ double t108886 = (num(get(q2_51713, NM(77), SITE(71712))) - 6.0); (t108886 + (e_51718 * 3.1)); })), get(q2_51713, NM(108), SITE(71713)), ({ Obj* t108887 = object(8); copyInto(t108887, ({ const Value t108888 = K_51712; ({ const Value t108889[] = {({ Value t108890 = get(q2_51713, NM(110), SITE(71714)); add(t108890, Value(e_51718)); })}; invoke(t108888, NM(353), SITE(71715), t108889, uint32_t(1)); }); })); t108887->put(NM(130), TX(6621)); t108887->put(NM(131), TX(6621)); t108887->put(NM(143), Value(4.0)); t108887->put(NM(144), TX(6622)); t108887->put(NM(113), ({ Value t108891 = listed({TX(625), TX(61), TX(625)}); element(t108891, e_51718); })); t108887->put(NM(57), ({ Value t108892 = listed({TX(626), TX(623), TX(934)}); element(t108892, e_51718); })); t108887->put(NM(114), Value((truthy(double(i32(e_51718) & i32(1.0))) ? (-1.0) : 1.0))); Value{t108887}; })}; invoke(t108884, NM(125), SITE(71716), t108885, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_51712, NM(123), SITE(71717))) * 6.0)) > 0.0)) {
(void)({ const Value t108893 = P14_51715; ({ const Value t108894[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t108893, NM(257), SITE(71718), t108894, uint32_t(6)); }); });
}
return undefined;
}
// function 18609
Value w7670(const Call& c) { (void)c;   const Value h4_51792 = c.fn->held_()[0];  Value s2_51793 = c[0]; 
Value m3_51794 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_51795 = (4.0 + double(i32((num(({ const Value t109063[] = {s2_51793, Value(1.0)}; call(h4_51792, undefined, t109063, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_51796 = 0.0;
for (; (i_51796 < n3_51795); (i_51796 = (i_51796 + 1.0))) {
{
double y_51797 = (0.56 + ((0.38 * i_51796) / (n3_51795 - 1.0))); double w_51798 = ({ double t109066 = (0.25 - ((0.15 * i_51796) / n3_51795)); (t109066 * (0.75 + (0.5 * num(({ const Value t109065[] = {s2_51793, Value(i_51796), Value(2.0)}; call(h4_51792, undefined, t109065, uint32_t(3)); }))))); }); double x_51799 = ({ double t109068 = ((num(({ const Value t109067[] = {s2_51793, Value(i_51796), Value(3.0)}; call(h4_51792, undefined, t109067, uint32_t(3)); })) - 0.5) * 0.2); (t109068 * (1.0 - (i_51796 / n3_51795))); }); Value l_51800 = Value(array());
{ double e_51801 = 0.0;
for (; (e_51801 < 14.0); (e_51801 = (e_51801 + 1.0))) {
{
double a2_51802 = (((e_51801 / 14.0) * M_PI) * 2.0); double r_51803 = (0.82 + (0.3 * num(({ const Value t109070[] = {s2_51793, Value(({ double t109071 = (i_51796 * 20.0); (t109071 + e_51801); }))}; call(h4_51792, undefined, t109070, uint32_t(2)); }))));
(void)({ const Value t109072 = l_51800; ({ const Value t109073[] = {listed({Value((x_51799 + ((std::cos(a2_51802) * w_51798) * r_51803))), Value((y_51797 + (((std::sin(a2_51802) * 0.09) * r_51803) * ((std::sin(a2_51802) < 0.0) ? 0.55 : 1.0))))})}; invoke(t109072, NM(2), SITE(71794), t109073, uint32_t(1)); }); });
}
} }
(void)({ const Value t109074 = m3_51794; ({ const Value t109075[] = {l_51800}; invoke(t109074, NM(2), SITE(71795), t109075, uint32_t(1)); }); });
}
} }
return ({ const Value t109076 = global(NM(50), SITE(71796)); ({ const Value t109077[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_51794})}; invoke(t109076, NM(427), SITE(71797), t109077, uint32_t(2)); }); });
}
// function 21276
Value w7776(const Call& c) { (void)c;   const Value s2_52077 = c.fn->held_()[0];  Value o_52090 = c[0]; 
return ({ const Value t109751 = ({ const Value t109749 = ({ const Value t109748 = ({ const Value t109747 = ({ const Value t109746 = get(o_52090, NM(2716), SITE(72394)); !truthy(t109746) ? t109746 : Value(less(get(o_52090, NM(114), SITE(72395)), Value(0.0), 1)); }); !truthy(t109747) ? t109747 : Value(!truthy(get(o_52090, NM(523), SITE(72396)))); }); !truthy(t109748) ? t109748 : Value(((num(get(o_52090, NM(77), SITE(72397))) - num(s2_52077)) < 260.0)); }); !truthy(t109749) ? t109749 : Value(((num(get(o_52090, NM(77), SITE(72398))) - num(s2_52077)) > (-650.0))); }); !truthy(t109751) ? t109751 : Value((({ Value t109750 = get(o_52090, NM(77), SITE(72399)); less(t109750, add(s2_52077, Value(30.0)), 0); }) || less(get(o_52090, NM(53), SITE(72400)), Value(0.1), 1))); });
}
// function 21562
Value w7811(const Call& c) { (void)c;     Value q2_52265 = c[0]; 
return Value((({ const Value t110254 = q2_52265; const Value t110256 = get(t110254, NM(115), SITE(72916)); const double t110257 = (num(t110256) - 1.0); set(t110254, NM(115), Value(t110257), SITE(72917)); t110257; }) > 0.0));
}
// headon 22452
Value w7894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52721 = c[0]; Value z_52722 = c[1]; Value mid5_52723 = c[2]; 
Value T4_52724 = get(self, NM(828), SITE(74034));
if ((!equal(get(self, NM(295), SITE(74035)), o_52721) || ({ Value t111315 = add(z_52722, ({ const Value t111314[] = {o_52721}; call(G.halfOf_798, undefined, t111314, uint32_t(1)); })); less(t111315, add(mid5_52723, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_52725 = add(({ double t111325 = Jmin(12.0, ({ double t111320 = Jmax(0.0, ({ double t111318 = ({ Value t111316 = get(o_52721, NM(77), SITE(74036)); (num(t111316) - num(get(T4_52724, NM(77), SITE(74037)))); }); (t111318 + (num(({ Value t111317 = get(o_52721, NM(58), SITE(74038)); add(t111317, get(T4_52724, NM(58), SITE(74039))); })) / 2.0)); })); (t111320 / Jmax(1.0, ({ Value t111319 = get(T4_52724, NM(167), SITE(74040)); (num(t111319) - num(get(o_52721, NM(167), SITE(74041)))); }))); })); add(Value(t111325), ({ const Value t111321 = self; ({ const Value t111322[] = {o_52721, Value((num(z_52722) - num(({ const Value t111323 = self; ({ const Value t111324[] = {o_52721}; invoke(t111323, NM(108), SITE(74042), t111324, uint32_t(1)); }); }))))}; invoke(t111321, NM(2516), SITE(74043), t111322, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t111326 = get(T4_52724, NM(183), SITE(74044)); ({ const Value t111327[] = {Value(function(w7895, "", 1, {o_52721, back5_52725}, 2))}; invoke(t111326, NM(55), SITE(74045), t111327, uint32_t(1)); }); });
}
// knee 28995
Value w8224(const Call& c) { (void)c;     Value r_54132 = c[0]; Value k_54133 = c[1]; Value s2_54134 = c[2]; 
return (less(r_54132, k_54133, 2) ? r_54132 : add(k_54133, Value(((num(r_54132) - num(k_54133)) * num(s2_54134)))));
}
// postOff 29056
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54140 = c[0]; Value side7_54141 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t115223[] = {q2_54140, side7_54141}; call(G.paved_980, undefined, t115223, uint32_t(2)); })))));
}
// coat 29535
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value id_54424 = c[0]; 
return made(SHAPE(1412), {({ const Value t115793[] = {({ const Value t115794 = G.KIDS_1030; ({ const Value t115795[] = {G.TOPS_1028}; invoke(t115794, NM(386), SITE(78307), t115795, uint32_t(1)); }); }), id_54424, Value(8120.0)}; call(G.q_1033, undefined, t115793, uint32_t(3)); }), ({ const Value t115796[] = {G.BOOTS_1031, id_54424, Value(8121.0)}; call(G.q_1033, undefined, t115796, uint32_t(3)); }), ({ const Value t115797[] = {G.PACKS_1032, id_54424, Value(8122.0)}; call(G.q_1033, undefined, t115797, uint32_t(3)); }), (less(({ const Value t115798[] = {id_54424, Value(8123.0)}; call(G.hash_224, undefined, t115798, uint32_t(2)); }), Value(0.5), 0) ? TX(635) : Value(0.0))});
}
// function 30531
Value w8370(const Call& c) { (void)c;   const Value but_54646 = c.fn->held_()[0]; const Value lane3_54643 = c.fn->held_()[1];  Value g_54655 = c[0]; 
return Value(((!equal(g_54655, but_54646) && equal(get(g_54655, NM(519), SITE(79043)), lane3_54643)) && !truthy(get(g_54655, NM(926), SITE(79044)))));
}
// function 37379
Value w8614(const Call& c) { Globals& G = *now_; (void)c;   Box* X_55457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_55456 = c.fn->held_()[1]; const Value z_55453 = c.fn->held_()[2];  Value g_55462 = c[0]; 
return ({ const Value t120687[] = {g_55462, ({ Value t120688 = X_55457->v; add(t120688, get(P14_55456, NM(77), SITE(82181))); }), z_55453, Value(((num(({ const Value t120689[] = {g_55462}; call(G.width_1011, undefined, t120689, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1178, undefined, t120687, uint32_t(5)); });
}
// leave 37476
Value w8638(const Call& c) { (void)c; Value self = c.self;  const Value g_55497 = c.fn->held_()[0]; const Value L3_55498 = c.fn->held_()[1];   
(void)({ const bool t120804 = false; set(g_55497, NM(499), Value(t120804), SITE(82280)); t120804; });
(void)({ const Value t120805 = get(g_55497, NM(122), SITE(82281)); set(g_55497, NM(75), t120805, SITE(82282)); t120805; });
(void)({ const Value t120806 = L3_55498; ({ const Value t120807[] = {TX(4719), Value((-16.0)), self, Value(0.8)}; invoke(t120806, NM(900), SITE(82283), t120807, uint32_t(4)); }); });
return undefined;
}
// function 38010
Value w8728(const Call& c) { (void)c;     Value a2_55825 = c[0]; 
return ({ const Value t121750 = ({ const Value t121749 = get(a2_55825, NM(975), SITE(83179)); !truthy(t121749) ? t121749 : Value(!truthy(get(a2_55825, NM(926), SITE(83180)))); }); !truthy(t121750) ? t121750 : Value(less(get(a2_55825, NM(108), SITE(83181)), Value(24.95), 1)); });
}
// handcart 38404
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_56268 = c[0]; Value a2_56269 = c[1]; Value x_56270 = c[2]; Value y_56271 = c[3]; Value m3_56272 = c[4]; Value t_56273 = c[5]; Value line8_56274 = c[6]; 
Value P14_56275 = ({ const Value t122367[] = {K_56268, a2_56269, x_56270, y_56271, m3_56272, line8_56274}; call(G.pen2_1184, undefined, t122367, uint32_t(6)); });
(void)({ const Value t122368 = P14_56275; ({ const Value t122369[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t122370[] = {TX(711)}; call(t_56273, undefined, t122370, uint32_t(1)); }), Value(0.045)}; invoke(t122368, NM(48), SITE(83510), t122369, uint32_t(3)); }); });
(void)({ const Value t122371[] = {P14_56275, t_56273, Value((-0.08)), Value(0.12)}; call(G.wheel2_1185, undefined, t122371, uint32_t(4)); });
{ double i_56276 = 0.0;
for (; ({ double t122374 = i_56276; less(Value(t122374), ({ const Value t122373 = get(a2_56269, NM(115), SITE(83511)); truthy(t122373) ? t122373 : Value(3.0); }), 0); }); (i_56276 = (i_56276 + 1.0))) {
(void)({ const Value t122375 = P14_56275; ({ const Value t122376[] = {Value(((-0.08) + (i_56276 * 0.02))), Value((0.1 + (i_56276 * 0.31))), Value(0.4), Value(0.3), ({ const Value t122377[] = {({ Value t122378 = listed({TX(428), TX(1017), TX(6808)}); element(t122378, Jmod(i_56276, 3.0)); })}; call(t_56273, undefined, t122377, uint32_t(1)); })}; invoke(t122375, NM(82), SITE(83512), t122376, uint32_t(5)); }); });
} }
return undefined;
}
// flag 38530
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value K_56394 = c[0]; Value a2_56395 = c[1]; Value x_56396 = c[2]; Value y_56397 = c[3]; Value m3_56398 = c[4]; Value t_56399 = c[5]; 
Value P14_56400 = ({ const Value t122584[] = {K_56394, a2_56395, x_56396, y_56397, m3_56398}; call(G.pen2_1184, undefined, t122584, uint32_t(5)); });
(void)({ const Value t122585 = P14_56400; ({ const Value t122586[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t122587[] = {TX(1965)}; call(t_56399, undefined, t122587, uint32_t(1)); })}; invoke(t122585, NM(48), SITE(83641), t122586, uint32_t(2)); }); });
(void)({ const Value t122588 = P14_56400; ({ const Value t122589[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_56394, NM(123), SITE(83642))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_56394, NM(123), SITE(83643))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t122590[] = {({ const Value t122591 = get(a2_56395, NM(149), SITE(83644)); truthy(t122591) ? t122591 : TX(838); })}; call(t_56399, undefined, t122590, uint32_t(1)); }), Value(false)}; invoke(t122588, NM(278), SITE(83645), t122589, uint32_t(3)); }); });
return undefined;
}
// function 46442
Value w9147(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57359 = num(c.fn->held_()[0]); const Value someLane_57373 = c.fn->held_()[1]; const Value on13_57382 = c.fn->held_()[2]; const Value area5_57365 = c.fn->held_()[3]; const Value w_57357 = c.fn->held_()[4]; const Value free4_57367 = c.fn->held_()[5]; const Value N8_57360 = c.fn->held_()[6]; const bool fresh4_57377 = truthy(c.fn->held_()[7]); const Value D9_57379 = c.fn->held_()[8]; const Value out10_57356 = c.fn->held_()[9];  Value h4_57456 = c[0]; 
bool wide5_57457 = ({ Value t125012 = ({ const Value t125011[] = {Value(0.0)}; call(h4_57456, undefined, t125011, uint32_t(1)); }); less(t125012, Value((equal(get(self, NM(49), SITE(85283)), TX(653)) ? 0.5 : 0.32)), 0); }); double l_57458 = (wide5_57457 ? (4.0 + (16.0 * Jpow(num(({ const Value t125013[] = {Value(1.0)}; call(h4_57456, undefined, t125013, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t125014[] = {Value(1.0)}; call(h4_57456, undefined, t125014, uint32_t(1)); })), 1.5)))); double X_57459 = (S03_57359 + ({ Value t125016 = ({ const Value t125015[] = {Value(2.0)}; call(h4_57456, undefined, t125015, uint32_t(1)); }); (num(t125016) * G.CELL7_1338); })); double c2_57460 = f9142(Value(X_57459), ({ const Value t125017[] = {Value(3.0)}; call(h4_57456, undefined, t125017, uint32_t(1)); }), w_57357);
if (!truthy(f9144(Value((X_57459 - 3.0)), Value(((X_57459 + l_57458) + 3.0)), free4_57367, N8_57360))) {
return undefined;
}
double u_57461 = (wide5_57457 ? 1.72 : (0.45 + (0.5 * num(({ const Value t125018[] = {Value(4.0)}; call(h4_57456, undefined, t125018, uint32_t(1)); }))))); double o_57462 = (wide5_57457 ? c2_57460 : (c2_57460 + ({ double t125022 = ({ double t125020 = (less(({ const Value t125019[] = {Value(5.0)}; call(h4_57456, undefined, t125019, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125020 * G.TRACK_255); }); (t125022 * (0.7 + (0.5 * num(({ const Value t125021[] = {Value(6.0)}; call(h4_57456, undefined, t125021, uint32_t(1)); }))))); }))); Value f3_57463 = f9143(({ const Value t125023[] = {Value(7.0)}; call(h4_57456, undefined, t125023, uint32_t(1)); }), fresh4_57377, D9_57379); double k_57464 = ({ double t125025 = (num(({ const Value t125024[] = {Value(8.0)}; call(h4_57456, undefined, t125024, uint32_t(1)); })) - 0.5); (t125025 * ((equal(get(self, NM(49), SITE(85284)), TX(653)) || equal(get(self, NM(49), SITE(85285)), TX(35))) ? 0.06 : 0.3)); });
(void)({ Value t125029 = listed({listed({Value(X_57459), Value((o_57462 - u_57461))}), listed({Value((X_57459 + l_57458)), Value(((o_57462 - u_57461) + (k_57464 * 0.2)))}), listed({Value(((X_57459 + l_57458) + k_57464)), Value((o_57462 + u_57461))}), listed({Value((X_57459 + k_57464)), Value(((o_57462 + u_57461) - (k_57464 * 0.3)))})}); f9132(t125029, f3_57463, made(SHAPE(1511), {Value(((less(f3_57463, Value(0.8), 0) && less(({ const Value t125026[] = {Value(11.0)}; call(h4_57456, undefined, t125026, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t125027[] = {Value(9.0)}; call(h4_57456, undefined, t125027, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_57460 == 0.0) && less(f3_57463, Value(1.0), 0)) && (l_57458 > 2.0)) && less(({ const Value t125028[] = {Value(10.0)}; call(h4_57456, undefined, t125028, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_57356); });
return undefined;
}
// dab 46556
Value w9166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57571 = c[0]; Value o_57572 = c[1]; Value r_57573 = c[2]; Value long5_57574 = c[3]; Value id_57575 = c[4]; 
Value p_57576 = Value(array()); double n3_57577 = 7.0;
{ double i_57578 = 0.0;
for (; (i_57578 < n3_57577); (i_57578 = (i_57578 + 1.0))) {
{
double a2_57579 = ((({ double t125258 = i_57578; (t125258 + (0.3 * num(({ const Value t125256 = self; ({ const Value t125257[] = {Value(204.0), id_57575, Value(i_57578)}; invoke(t125256, NM(182), SITE(85331), t125257, uint32_t(3)); }); })))); }) / n3_57577) * 6.283); double q2_57580 = (num(r_57573) * (0.74 + (0.42 * num(({ const Value t125259 = self; ({ const Value t125260[] = {Value(205.0), id_57575, Value(i_57578)}; invoke(t125259, NM(182), SITE(85332), t125260, uint32_t(3)); }); })))));
(void)({ const Value t125261 = p_57576; ({ const Value t125262[] = {listed({add(X_57571, Value(((std::cos(a2_57579) * q2_57580) * num(long5_57574)))), add(o_57572, Value((num(({ const Value t125263[] = {Value(a2_57579)}; call(G.sin8_1347, undefined, t125263, uint32_t(1)); })) * q2_57580)))})}; invoke(t125261, NM(2), SITE(85333), t125262, uint32_t(1)); }); });
}
} }
return p_57576;
}
// len 47073
Value w9217(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57915 = c[0]; Value seed2_57916 = c[1]; Value ph_57917 = c[2]; 
Value r_57918 = ({ const Value t125795[] = {seed2_57916, Value(16.0)}; call(G.dice3_1382, undefined, t125795, uint32_t(2)); }); Value s2_57919 = ({ const Value t125796[] = {seed2_57916, Value(3.0)}; call(G.hash_224, undefined, t125796, uint32_t(2)); }); Value tilt2_57920 = ({ const Value t125797[] = {Value((-0.07)), Value(0.07)}; call(r_57918, undefined, t125797, uint32_t(2)); }); Value lay3_57921 = ({ const Value t125798[] = {Value(5.0), Value(8.0)}; call(r_57918, undefined, t125798, uint32_t(2)); }); bool cap4_57922 = less(call(r_57918, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_57923 = (num(W8_57915) * num(({ const Value t125799[] = {Value(0.46), Value(0.54)}; call(r_57918, undefined, t125799, uint32_t(2)); }))); double rx_57924 = (num(W8_57915) * num(({ const Value t125800[] = {Value(0.38), Value(0.43)}; call(r_57918, undefined, t125800, uint32_t(2)); }))); Value hi_57925 = ({ const Value t125801[] = {Value(0.24), Value(0.32)}; call(r_57918, undefined, t125801, uint32_t(2)); }); Value lo_57926 = ({ const Value t125802[] = {Value(0.13), Value(0.2)}; call(r_57918, undefined, t125802, uint32_t(2)); }); double off3_57927 = (num(({ const Value t125803[] = {Value((-0.1)), Value(0.1)}; call(r_57918, undefined, t125803, uint32_t(2)); })) * num(W8_57915));
return Value(function(w9218, "", 2, {s2_57919, ph_57917, Value(cx_57923), Value(rx_57924), tilt2_57920, hi_57925, lo_57926, lay3_57921, Value(cap4_57922), Value(off3_57927)}, 2));
}
// as 47223
Value w9237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58147 = c[0]; Value ph_58148 = c[1]; Value r_58149 = c[2]; 
Value a2_58150 = ({ const Value t126056[] = {Value((-0.5)), Value(0.5)}; call(r_58149, undefined, t126056, uint32_t(2)); }); double ca_58151 = std::cos(num(a2_58150)); double sa_58152 = std::sin(num(a2_58150)); Value s0_58153 = ({ const Value t126057[] = {s2_58147, Value(7.0)}; call(G.hash_224, undefined, t126057, uint32_t(2)); }); Value s1_58154 = ({ const Value t126058[] = {s2_58147, Value(8.0)}; call(G.hash_224, undefined, t126058, uint32_t(2)); });
return Value(function(w9238, "", 3, {Value(ca_58151), Value(sa_58152), s0_58153, s1_58154, ph_58148}, 2));
}
// function 47802
Value w9262(const Call& c) { (void)c;     const Value t126253 = listOf(c[0]); Value z_58312 = element(t126253, 0.0); Value gap3_58313 = element(t126253, 1.0); Value far7_58314 = element(t126253, 2.0); Value i_58315 = c[1]; 
return made(SHAPE(1530), {TX(1600), z_58312, gap3_58313, (truthy(far7_58314) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_58314) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_58314) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_58315});
}
// drop 48023
Value w9280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58392 = c[0]; Value q2_58393 = c[1]; 
(void)({ const Value t126507 = get(self, NM(440), SITE(85746)); ({ const Value t126508[] = {key7_58392}; invoke(t126507, NM(496), SITE(85747), t126508, uint32_t(1)); }); });
if (truthy(get(q2_58393, NM(494), SITE(85748)))) {
{
(void)({ const Value t126509 = get(self, NM(440), SITE(85749)); ({ const Value t126510[] = {get(get(q2_58393, NM(494), SITE(85750)), NM(193), SITE(85751))}; invoke(t126509, NM(496), SITE(85752), t126510, uint32_t(1)); }); });
(void)({ const Value t126511 = self; ({ const Value t126512[] = {get(q2_58393, NM(494), SITE(85753))}; invoke(t126511, NM(470), SITE(85754), t126512, uint32_t(1)); }); });
(void)({ const Value t126513 = null; set(q2_58393, NM(494), t126513, SITE(85755)); t126513; });
}
}
(void)({ const Value t126514 = self; ({ const Value t126515[] = {q2_58393}; invoke(t126514, NM(470), SITE(85756), t126515, uint32_t(1)); }); });
return undefined;
}
// function 51128
Value w9495(const Call& c) { (void)c;   const Value x_60039 = c.fn->held_()[0];  Value p_60040 = c[0]; Value i_60041 = c[1]; 
return (truthy(i_60041) ? ({ const Value t130689 = x_60039; ({ const Value t130690[] = {element(p_60040, 0.0), element(p_60040, 1.0)}; invoke(t130689, NM(165), SITE(89336), t130690, uint32_t(2)); }); }) : ({ const Value t130691 = x_60039; ({ const Value t130692[] = {element(p_60040, 0.0), element(p_60040, 1.0)}; invoke(t130691, NM(166), SITE(89337), t130692, uint32_t(2)); }); }));
}
// function 51568
Value w9540(const Call& c) { Globals& G = *now_; (void)c;   const double L3_60229 = num(c.fn->held_()[0]); const Value n3_60226 = c.fn->held_()[1];  Value p2_60230 = c[0]; 
return ({ const Value t131185[] = {p2_60230, Value(L3_60229), (equal(n3_60226, Value(10.0)) ? TX(4070) : TX(4037))}; call(G.spanner_1527, undefined, t131185, uint32_t(3)); });
}
// dice4 52706
Value w9651(const Call& c) { (void)c;     Box* seed2_60548 = box(c[0]); 
return Value(function(w9652, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_60548), 0)}, 2));
}
// near4 53516
Value w9691(const Call& c) { Globals& G = *now_; (void)c;     Value X_60815 = c[0]; Value x_60816 = c[1]; Value w_60817 = c[2]; 
Value n3_60818 = lengthOf(X_60815, SITE(90414));
(void)(x_60816 = ({ const Value t132444[] = {x_60816, element(X_60815, 0.0), element(X_60815, (num(n3_60818) - 1.0))}; call(G.clamp4_220, undefined, t132444, uint32_t(3)); }));
double i_60819 = 0.0;
while ((({ double t132445 = i_60819; (t132445 < (num(n3_60818) - 2.0)); }) && ({ Value t132446 = x_60816; less(t132446, element(X_60815, (i_60819 + 1.0)), 1); }))) {
(i_60819 = (i_60819 + 1.0));
}
double h4_60820 = ({ Value t132447 = element(X_60815, (i_60819 + 1.0)); (num(t132447) - num(element(X_60815, i_60819))); }); double t_60821 = (({ Value t132448 = x_60816; (num(t132448) - num(element(X_60815, i_60819))); }) / h4_60820); double t2_60822 = (t_60821 * t_60821); double t3_60823 = (t2_60822 * t_60821); double a2_60824 = (((2.0 * t3_60823) - (3.0 * t2_60822)) + 1.0); double b_60825 = ((t3_60823 - (2.0 * t2_60822)) + t_60821); double c2_60826 = (((-2.0) * t3_60823) + (3.0 * t2_60822)); double d_60827 = (t3_60823 - t2_60822);
(void)({ const double t132450 = ({ const double t132449 = 0.0; put(w_60817, Value(3.0), Value(t132449)); t132449; }); put(w_60817, Value(0.0), Value(t132450)); t132450; });
(void)({ const double t132451 = a2_60824; put(w_60817, Value(1.0), Value(t132451)); t132451; });
(void)({ const double t132452 = c2_60826; put(w_60817, Value(2.0), Value(t132452)); t132452; });
double p_60828 = ((i_60819 > 0.0) ? (h4_60820 / ({ Value t132453 = element(X_60815, (i_60819 + 1.0)); (num(t132453) - num(element(X_60815, (i_60819 - 1.0)))); })) : 0.0); double q2_60829 = (({ double t132455 = i_60819; (t132455 < (num(n3_60818) - 2.0)); }) ? (h4_60820 / ({ Value t132454 = element(X_60815, (i_60819 + 2.0)); (num(t132454) - num(element(X_60815, i_60819))); })) : 0.0);
if (truthy(p_60828)) {
{
(void)({ const Value t132456 = w_60817; const Value t132457 = Value(0.0); const Value t132458 = element(t132456, t132457); const double t132459 = (num(t132458) - (b_60825 * p_60828)); put(t132456, t132457, Value(t132459)); t132459; });
(void)({ const Value t132460 = w_60817; const Value t132461 = Value(2.0); const Value t132462 = element(t132460, t132461); const Value t132463 = add(t132462, Value((b_60825 * p_60828))); put(t132460, t132461, t132463); t132463; });
}
} else {
{
(void)({ const Value t132464 = w_60817; const Value t132465 = Value(1.0); const Value t132466 = element(t132464, t132465); const double t132467 = (num(t132466) - b_60825); put(t132464, t132465, Value(t132467)); t132467; });
(void)({ const Value t132468 = w_60817; const Value t132469 = Value(2.0); const Value t132470 = element(t132468, t132469); const Value t132471 = add(t132470, Value(b_60825)); put(t132468, t132469, t132471); t132471; });
}
}
if (truthy(q2_60829)) {
{
(void)({ const Value t132472 = w_60817; const Value t132473 = Value(1.0); const Value t132474 = element(t132472, t132473); const double t132475 = (num(t132474) - (d_60827 * q2_60829)); put(t132472, t132473, Value(t132475)); t132475; });
(void)({ const Value t132476 = w_60817; const Value t132477 = Value(3.0); const Value t132478 = element(t132476, t132477); const Value t132479 = add(t132478, Value((d_60827 * q2_60829))); put(t132476, t132477, t132479); t132479; });
}
} else {
{
(void)({ const Value t132480 = w_60817; const Value t132481 = Value(1.0); const Value t132482 = element(t132480, t132481); const double t132483 = (num(t132482) - d_60827); put(t132480, t132481, Value(t132483)); t132483; });
(void)({ const Value t132484 = w_60817; const Value t132485 = Value(2.0); const Value t132486 = element(t132484, t132485); const Value t132487 = add(t132486, Value(d_60827)); put(t132484, t132485, t132487); t132487; });
}
}
return Value(i_60819);
}
// function 59694
Value w9836(const Call& c) { (void)c;   const Value T4_61663 = c.fn->held_()[0];  Value q2_61666 = c[0]; 
return Value(({ double t134400 = (num(element(q2_61666, 1.0)) - 0.8); (t134400 - (1.4 * num(({ const Value t134398 = T4_61663; ({ const Value t134399[] = {Value(5.0), add(element(q2_61666, 0.0), Value(50.0))}; invoke(t134398, NM(126), SITE(91571), t134399, uint32_t(2)); }); })))); }));
}
// lift 60155
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K_61998 = c[0]; Value i_61999 = c[1]; Value from3_62000 = c[2]; Value to_62001 = c[3]; 
const Value t135257 = K_61998; needObject(t135257); Value c2_62002 = get(t135257, NM(128), SITE(92131)); Value css12_62003 = get(t135257, NM(233), SITE(92132)); Value L3_62004 = get(t135257, NM(171), SITE(92133)); Value R3_62005 = ({ const Value t135258[] = {K_61998, i_61999}; call(G.ropeOf_1795, undefined, t135258, uint32_t(2)); }); Value cols_62006 = ({ const Value t135259 = K_61998; ({ const Value t135260[] = {({ const Value t135261 = K_61998; ({ const Value t135262[] = {({ const Value t135263 = get(K_61998, NM(171), SITE(92134)); ({ const Value t135264[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135263, NM(267), SITE(92135), t135264, uint32_t(1)); }); }), get(get(K_61998, NM(171), SITE(92136)), NM(78), SITE(92137)), Value((0.4 * num(get(get(K_61998, NM(171), SITE(92138)), NM(203), SITE(92139)))))}; invoke(t135261, NM(234), SITE(92140), t135262, uint32_t(3)); }); })}; invoke(t135259, NM(233), SITE(92141), t135260, uint32_t(1)); }); });
if ((({ double t135274 = ({ Value t135273 = ({ const Value t135265 = K_61998; ({ const Value t135266[] = {({ const Value t135267 = R3_62005; ({ const Value t135268[] = {to_62001}; invoke(t135267, NM(83), SITE(92142), t135268, uint32_t(1)); }); }), to_62001}; invoke(t135265, NM(296), SITE(92143), t135266, uint32_t(2)); }); }); Jmin(num(t135273), num(({ const Value t135269 = K_61998; ({ const Value t135270[] = {({ const Value t135271 = R3_62005; ({ const Value t135272[] = {from3_62000}; invoke(t135271, NM(83), SITE(92144), t135272, uint32_t(1)); }); }), from3_62000}; invoke(t135269, NM(296), SITE(92145), t135270, uint32_t(2)); }); }))); }); less(Value(t135274), add(get(K_61998, NM(300), SITE(92146)), Value(90.0)), 1); }) || ({ double t135284 = ({ Value t135283 = ({ const Value t135275 = K_61998; ({ const Value t135276[] = {({ const Value t135277 = R3_62005; ({ const Value t135278[] = {to_62001}; invoke(t135277, NM(83), SITE(92147), t135278, uint32_t(1)); }); }), to_62001}; invoke(t135275, NM(296), SITE(92148), t135276, uint32_t(2)); }); }); Jmax(num(t135283), num(({ const Value t135279 = K_61998; ({ const Value t135280[] = {({ const Value t135281 = R3_62005; ({ const Value t135282[] = {from3_62000}; invoke(t135281, NM(83), SITE(92149), t135282, uint32_t(1)); }); }), from3_62000}; invoke(t135279, NM(296), SITE(92150), t135280, uint32_t(2)); }); }))); }); (t135284 < (num(get(get(K_61998, NM(82), SITE(92151)), NM(7), SITE(92152))) - 90.0)); }))) {
return undefined;
}
for (Walk t135285(listed({Value(3.4), Value((-3.4))})); t135285.next();) { Value d_62008 = t135285.now();
{
(void)({ const Value t135286 = c2_62002; invoke(t135286, NM(159), SITE(92153), nullptr, uint32_t(0)); });
double n3_62009 = 22.0;
{ double e_62010 = 0.0;
for (; (e_62010 <= n3_62009); (e_62010 = (e_62010 + 1.0))) {
{
Value z_62011 = add(from3_62000, Value(({ double t135288 = (num(to_62001) - num(from3_62000)); (t135288 * Jpow((e_62010 / n3_62009), 1.6)); })));
(void)({ const Value t135289 = c2_62002; const Value t135290 = element(t135289, (truthy(e_62010) ? TX(102) : TX(103))); ({ const Value t135291[] = {({ const Value t135292 = K_61998; ({ const Value t135293[] = {add(({ const Value t135294 = R3_62005; ({ const Value t135295[] = {z_62011}; invoke(t135294, NM(83), SITE(92154), t135295, uint32_t(1)); }); }), d_62008), z_62011}; invoke(t135292, NM(296), SITE(92155), t135293, uint32_t(2)); }); }), ({ const Value t135296 = K_61998; ({ const Value t135297[] = {({ const Value t135298 = R3_62005; ({ const Value t135299[] = {z_62011}; invoke(t135298, NM(8), SITE(92156), t135299, uint32_t(1)); }); }), z_62011}; invoke(t135296, NM(297), SITE(92157), t135297, uint32_t(2)); }); })}; call(t135290, t135289, t135291, uint32_t(2)); }); });
}
} }
(void)({ const Value t135300 = cols_62006; set(c2_62002, NM(158), t135300, SITE(92158)); t135300; });
(void)({ const double t135301 = (less(from3_62000, Value(100.0), 0) ? 1.1 : 0.8); set(c2_62002, NM(162), Value(t135301), SITE(92159)); t135301; });
(void)({ const Value t135302 = c2_62002; invoke(t135302, NM(163), SITE(92160), nullptr, uint32_t(0)); });
}
}
Value draw4_62007 = Value(array());
for (Walk t135303(G.TOWERS_1794); t135303.next();) { const Value t135304 = listOf(t135303.now()); Value z_62012 = element(t135304, 0.0); Value h4_62013 = element(t135304, 1.0);
if ((less(z_62012, from3_62000, 3) && less(z_62012, to_62001, 0))) {
(void)({ const Value t135305 = draw4_62007; ({ const Value t135306[] = {listed({z_62012, Value(0.0), h4_62013})}; invoke(t135305, NM(2), SITE(92161), t135306, uint32_t(1)); }); });
}
}
if (((less(get(K_61998, NM(102), SITE(92162)), Value(7.6), 1) && less(get(K_61998, NM(102), SITE(92163)), Value(22.5), 0)) && less(get(get(K_61998, NM(120), SITE(92164)), NM(273), SITE(92165)), Value(19.0), 0))) {
{
double len2_62014 = 936.0; double gap3_62015 = 62.0; double go4_62016 = (num(get(K_61998, NM(123), SITE(92166))) * 5.0);
for (Walk t135307(listed({Value(1.0), Value((-1.0))})); t135307.next();) { Value d_62017 = t135307.now();
{ double e_62018 = 0.0;
for (; (e_62018 < std::ceil((len2_62014 / gap3_62015))); (e_62018 = (e_62018 + 1.0))) {
{
double u_62019 = Jmod((Jmod(({ double t135310 = ({ double t135309 = (e_62018 * gap3_62015); (t135309 + (go4_62016 * num(d_62017))); }); (t135310 + (less(d_62017, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_62014) + len2_62014), len2_62014); double z_62020 = (4.0 + u_62019);
if (((less(Value(z_62020), from3_62000, 3) && less(Value(z_62020), to_62001, 0)) && (z_62020 > 11.0))) {
(void)({ const Value t135311 = draw4_62007; ({ const Value t135312[] = {listed({Value(z_62020), d_62017, Value(e_62018)})}; invoke(t135311, NM(2), SITE(92167), t135312, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t135313(({ const Value t135315 = draw4_62007; ({ const Value t135316[] = {Value(function(w9888, "", 2, {}, 2))}; invoke(t135315, NM(67), SITE(92168), t135316, uint32_t(1)); }); })); t135313.next();) { const Value t135314 = listOf(t135313.now()); Value z_62023 = element(t135314, 0.0); Value d_62024 = element(t135314, 1.0); Value e_62025 = element(t135314, 2.0);
{
double m3_62026 = ({ Value t135317 = get(K_61998, NM(181), SITE(92169)); (num(t135317) / num(add(z_62023, get(K_61998, NM(285), SITE(92170))))); }); Value mat5_62027 = ({ const Value t135318[] = {K_61998, Value(Jmax(num(z_62023), 60.0))}; call(G.matAt2_1783, undefined, t135318, uint32_t(2)); }); Value X_62028 = ({ Value t135321 = ({ const Value t135319 = R3_62005; ({ const Value t135320[] = {z_62023}; invoke(t135319, NM(83), SITE(92171), t135320, uint32_t(1)); }); }); add(t135321, Value((num(d_62024) * 3.4))); }); Value P14_62029 = f126(K_61998, made(SHAPE(33), {({ const Value t135322 = K_61998; ({ const Value t135323[] = {X_62028, z_62023}; invoke(t135322, NM(296), SITE(92172), t135323, uint32_t(2)); }); }), ({ const Value t135324 = K_61998; ({ const Value t135325[] = {(truthy(d_62024) ? ({ const Value t135326 = R3_62005; ({ const Value t135327[] = {z_62023}; invoke(t135326, NM(8), SITE(92173), t135327, uint32_t(1)); }); }) : ({ const Value t135328 = get(K_61998, NM(78), SITE(92174)); ({ const Value t135329[] = {X_62028, z_62023}; invoke(t135328, NM(53), SITE(92175), t135329, uint32_t(2)); }); })), z_62023}; invoke(t135324, NM(297), SITE(92176), t135325, uint32_t(2)); }); }), Value(m3_62026), mat5_62027, ({ const Value t135330[] = {({ const Value t135331 = K_61998; ({ const Value t135332[] = {get(K_61998, NM(48), SITE(92177)), get(L3_62004, NM(274), SITE(92178)), ({ const Value t135333 = K_61998; ({ const Value t135334[] = {Value(Jmax(num(z_62023), 60.0))}; invoke(t135333, NM(292), SITE(92179), t135334, uint32_t(1)); }); })}; invoke(t135331, NM(234), SITE(92180), t135332, uint32_t(3)); }); }), Value(0.7)}; call(css12_62003, undefined, t135330, uint32_t(2)); }), Value(function(w9889, "r", 1, {i_61999, e_62025}, 2))}), undefined);
if (!truthy(d_62024)) {
{
(void)({ const Value t135335 = P14_62029; ({ const Value t135336[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_62025, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t135335, NM(255), SITE(92181), t135336, uint32_t(6)); }); });
(void)({ const Value t135337 = P14_62029; ({ const Value t135338[] = {Value((-4.4)), Value((num(e_62025) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t135337, NM(82), SITE(92182), t135338, uint32_t(5)); }); });
for (Walk t135339(listed({Value((-3.4)), Value(3.4)})); t135339.next();) { Value q3_62032 = t135339.now();
(void)({ const Value t135340 = P14_62029; ({ const Value t135341[] = {Value((num(q3_62032) - 1.1)), Value((num(e_62025) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135340, NM(82), SITE(92183), t135341, uint32_t(5)); }); });
}
(void)({ const Value t135342 = P14_62029; ({ const Value t135343[] = {Value(0.0), add(e_62025, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t135342, NM(257), SITE(92184), t135343, uint32_t(5)); }); });
continue;
}
}
Value q2_62030 = ({ Value t135345 = G.TINT_1780; element(t135345, Jmod(num(({ Value t135344 = get(i_61999, NM(106), SITE(92185)); add(t135344, Value((truthy(Jmod(num(e_62025), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t135346 = P14_62029; ({ const Value t135347[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_62026)))}; invoke(t135346, NM(246), SITE(92186), t135347, uint32_t(3)); }); });
(void)({ const Value t135348 = P14_62029; ({ const Value t135349[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_62030}; invoke(t135348, NM(245), SITE(92187), t135349, uint32_t(2)); }); });
(void)({ const Value t135350 = P14_62029; ({ const Value t135351[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t135352[] = {({ const Value t135353 = K_61998; ({ const Value t135354[] = {({ const Value t135355 = K_61998; ({ const Value t135356[] = {({ const Value t135357 = L3_62004; ({ const Value t135358[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t135357, NM(267), SITE(92188), t135358, uint32_t(1)); }); }), get(L3_62004, NM(274), SITE(92189)), Value(0.3)}; invoke(t135355, NM(234), SITE(92190), t135356, uint32_t(3)); }); }), G.WARM4_392, Value((0.55 * num(({ const Value t135359 = L3_62004; ({ const Value t135360[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t135359, NM(101), SITE(92191), t135360, uint32_t(4)); }); }))))}; invoke(t135353, NM(234), SITE(92192), t135354, uint32_t(3)); }); })}; call(css12_62003, undefined, t135352, uint32_t(1)); })}; invoke(t135350, NM(245), SITE(92193), t135351, uint32_t(2)); }); });
if ((m3_62026 > 5.0)) {
{
{ double u_62033 = 0.0;
for (; (u_62033 < 3.0); (u_62033 = (u_62033 + 1.0))) {
if (less(({ const Value t135362[] = {get(i_61999, NM(106), SITE(92194)), e_62025, Value(u_62033)}; call(G.hash_224, undefined, t135362, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t135363 = P14_62029; ({ const Value t135364[] = {Value(((-0.62) + (u_62033 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t135363, NM(231), SITE(92195), t135364, uint32_t(5)); }); });
(void)({ const Value t135365 = P14_62029; ({ const Value t135366[] = {Value(((-0.84) + (u_62033 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t135368 = G.SUITS__1797; element(t135368, Jmod(({ double t135367 = (num(e_62025) * 3.0); (t135367 + u_62033); }), 6.0)); }), Value(false)}; invoke(t135365, NM(82), SITE(92196), t135366, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135369 = P14_62029; ({ const Value t135370[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_62029, NM(239), SITE(92197)), Value(1.0)}; invoke(t135369, NM(246), SITE(92198), t135370, uint32_t(3)); }); });
if (truthy(({ const Value t135371[] = {K_61998}; call(G.snowy_1785, undefined, t135371, uint32_t(1)); }))) {
(void)({ const Value t135372 = P14_62029; ({ const Value t135373[] = {({ const Value t135374 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t135375[] = {Value(function(w9890, "", 1, {}, 2))}; invoke(t135374, NM(16), SITE(92199), t135375, uint32_t(1)); }); }), ({ Value t135376 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t135376, Jmod(num(e_62025), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_62026)))}; invoke(t135372, NM(246), SITE(92200), t135373, uint32_t(3)); }); });
} else {
if (less(({ const Value t135377[] = {get(i_61999, NM(106), SITE(92201)), e_62025, Value(9.0)}; call(G.hash_224, undefined, t135377, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t135378(listed({Value((-0.45)), Value(0.45)})); t135378.next();) { Value a2_62035 = t135378.now();
(void)({ const Value t135379 = P14_62029; ({ const Value t135380[] = {a2_62035, Value((-3.3)), Value(0.33), null}; invoke(t135379, NM(231), SITE(92202), t135380, uint32_t(4)); }); });
}
(void)({ const Value t135381 = P14_62029; ({ const Value t135382[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t135381, NM(246), SITE(92203), t135382, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 60392
Value w9909(const Call& c) { (void)c;   const Value c2_62083 = c.fn->held_()[0]; const Value x_62105 = c.fn->held_()[1]; const double d_62084 = num(c.fn->held_()[2]); const double m3_62107 = num(c.fn->held_()[3]); const Value y_62106 = c.fn->held_()[4];  const Value t135680 = listOf(c[0]); Value a2_62111 = element(t135680, 0.0); Value b_62112 = element(t135680, 1.0); Value e_62113 = c[1]; 
return ({ const Value t135681 = c2_62083; const Value t135682 = element(t135681, (truthy(e_62113) ? TX(102) : TX(103))); ({ const Value t135683[] = {add(x_62105, Value(((d_62084 * num(a2_62111)) * m3_62107))), Value((num(y_62106) - (num(b_62112) * m3_62107)))}; call(t135682, t135681, t135683, uint32_t(2)); }); });
}
// day3 61614
Value w10053(const Call& c) { (void)c;     Value e_62741 = c[0]; 
return Value(less(get(e_62741, NM(203), SITE(93165)), Value(0.6), 0));
}
// shop 61930
Value w10076(const Call& c) { (void)c;     Value K_62797 = c[0]; Value i_62798 = c[1]; Value B12_62799 = c[2]; Value T4_62800 = c[3]; 
const Value t136957 = K_62797; needObject(t136957); Value c2_62801 = get(t136957, NM(128), SITE(93186)); Value css12_62802 = get(t136957, NM(233), SITE(93187));
(void)({ Value t136962 = ({ const Value t136958 = B12_62799; ({ const Value t136959[] = {Value((-9.4))}; invoke(t136958, NM(83), SITE(93188), t136959, uint32_t(1)); }); }); Value t136963 = ({ const Value t136960 = B12_62799; ({ const Value t136961[] = {Value(0.0)}; invoke(t136960, NM(241), SITE(93189), t136961, uint32_t(1)); }); }); Value t136964 = get(B12_62799, NM(235), SITE(93190)); f231(K_62797, t136962, t136963, t136964, made(SHAPE(1611), {Value(13.0), Value(2.0), get(i_62798, NM(106), SITE(93191)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t136965 = B12_62799; ({ const Value t136966[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t136967 = T4_62800; ({ const Value t136968[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t136967, NM(630), SITE(93192), t136968, uint32_t(1)); }); })}; invoke(t136965, NM(214), SITE(93193), t136966, uint32_t(5)); }); });
(void)({ const Value t136969 = T4_62800; ({ const Value t136970[] = {B12_62799}; invoke(t136969, NM(419), SITE(93194), t136970, uint32_t(1)); }); });
(void)({ const Value t136971 = c2_62801; invoke(t136971, NM(31), SITE(93195), nullptr, uint32_t(0)); });
(void)({ const Value t136972 = B12_62799; ({ const Value t136973[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t136974 = T4_62800; ({ const Value t136975[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t136974, NM(630), SITE(93196), t136975, uint32_t(1)); }); })}; invoke(t136972, NM(214), SITE(93197), t136973, uint32_t(5)); }); });
(void)({ const Value t136976 = B12_62799; ({ const Value t136977[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t136978 = T4_62800; ({ const Value t136979[] = {(less(get(K_62797, NM(332), SITE(93198)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t136978, NM(630), SITE(93199), t136979, uint32_t(1)); }); })}; invoke(t136976, NM(278), SITE(93200), t136977, uint32_t(2)); }); });
for (Walk t136980(listed({Value(5.0), Value(7.4)})); t136980.next();) { Value x_62803 = t136980.now();
{
(void)({ const Value t136981 = B12_62799; ({ const Value t136982[] = {x_62803, Value(0.9), Value(1.7), Value(1.3), ({ const Value t136983 = T4_62800; ({ const Value t136984[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t136983, NM(630), SITE(93201), t136984, uint32_t(1)); }); })}; invoke(t136981, NM(214), SITE(93202), t136982, uint32_t(5)); }); });
(void)({ const Value t136985 = B12_62799; ({ const Value t136986[] = {x_62803, Value(0.9), Value(1.7), Value(1.3), ({ const Value t136987 = T4_62800; ({ const Value t136988[] = {Value(0.9)}; invoke(t136987, NM(314), SITE(93203), t136988, uint32_t(1)); }); }), Value(false)}; invoke(t136985, NM(214), SITE(93204), t136986, uint32_t(6)); }); });
(void)({ const Value t136989 = B12_62799; ({ const Value t136990[] = {listed({listed({listed({add(x_62803, Value(0.85)), Value(0.9)}), listed({add(x_62803, Value(0.85)), Value(2.2)})}), listed({listed({x_62803, Value(1.6)}), listed({add(x_62803, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t136989, NM(246), SITE(93205), t136990, uint32_t(3)); }); });
for (Walk t136991(listed({Value(0.0), Value(1.0)})); t136991.next();) { Value s2_62804 = t136991.now();
(void)({ const Value t136992 = B12_62799; ({ const Value t136993[] = {listed({listed({add(x_62803, Value((num(s2_62804) * 1.7))), Value(0.9)}), listed({add(x_62803, Value((num(s2_62804) * 1.7))), Value(2.2)}), listed({add(x_62803, Value((truthy(s2_62804) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_62803, Value((truthy(s2_62804) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t136994 = T4_62800; ({ const Value t136995[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t136994, NM(630), SITE(93206), t136995, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t136992, NM(278), SITE(93207), t136993, uint32_t(4)); }); });
}
(void)({ const Value t136996 = B12_62799; ({ const Value t136997[] = {Value((num(x_62803) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t136998 = T4_62800; ({ const Value t136999[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t136998, NM(630), SITE(93208), t136999, uint32_t(1)); }); })}; invoke(t136996, NM(214), SITE(93209), t136997, uint32_t(5)); }); });
(void)({ const Value t137000 = B12_62799; ({ const Value t137001[] = {add(x_62803, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137002 = T4_62800; ({ const Value t137003[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137002, NM(630), SITE(93210), t137003, uint32_t(1)); }); })}; invoke(t137000, NM(214), SITE(93211), t137001, uint32_t(5)); }); });
}
}
(void)({ const Value t137004 = B12_62799; ({ const Value t137005[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t137006 = T4_62800; ({ const Value t137007[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t137006, NM(630), SITE(93212), t137007, uint32_t(1)); }); })}; invoke(t137004, NM(214), SITE(93213), t137005, uint32_t(5)); }); });
(void)({ const Value t137008 = B12_62799; ({ const Value t137009[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t137010 = T4_62800; ({ const Value t137011[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t137010, NM(630), SITE(93214), t137011, uint32_t(1)); }); })}; invoke(t137008, NM(214), SITE(93215), t137009, uint32_t(5)); }); });
(void)({ const Value t137012 = B12_62799; ({ const Value t137013[] = {({ Value t137014 = listed({TX(7389), TX(7390), TX(7391)}); element(t137014, Jmod(num(get(i_62798, NM(106), SITE(93216))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t137015[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_62802, undefined, t137015, uint32_t(2)); }), Value(700.0)}; invoke(t137012, NM(37), SITE(93217), t137013, uint32_t(6)); }); });
{ double e_62805 = 0.0;
for (; (e_62805 < 5.0); (e_62805 = (e_62805 + 1.0))) {
{ double q2_62806 = 0.0;
for (; ({ double t137018 = q2_62806; (t137018 < (3.0 - double(i32(e_62805) & i32(1.0)))); }); (q2_62806 = (q2_62806 + 1.0))) {
{
(void)({ const Value t137019 = c2_62801; invoke(t137019, NM(159), SITE(93218), nullptr, uint32_t(0)); });
(void)({ const Value t137020 = c2_62801; ({ const Value t137021[] = {({ const Value t137022 = B12_62799; ({ const Value t137023[] = {Value((12.4 + (e_62805 * 0.32)))}; invoke(t137022, NM(83), SITE(93219), t137023, uint32_t(1)); }); }), ({ const Value t137024 = B12_62799; ({ const Value t137025[] = {Value((0.16 + (q2_62806 * 0.3)))}; invoke(t137024, NM(241), SITE(93220), t137025, uint32_t(1)); }); }), Value((0.15 * num(get(B12_62799, NM(235), SITE(93221))))), Value(0.0), Value(7.0)}; invoke(t137020, NM(175), SITE(93222), t137021, uint32_t(5)); }); });
(void)({ const Value t137029 = ({ const Value t137026[] = {({ const Value t137027 = T4_62800; ({ const Value t137028[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t137027, NM(630), SITE(93223), t137028, uint32_t(1)); }); })}; call(css12_62802, undefined, t137026, uint32_t(1)); }); set(c2_62801, NM(25), t137029, SITE(93224)); t137029; });
(void)({ const Value t137030 = c2_62801; invoke(t137030, NM(161), SITE(93225), nullptr, uint32_t(0)); });
(void)({ const Value t137031 = get(T4_62800, NM(239), SITE(93226)); set(c2_62801, NM(158), t137031, SITE(93227)); t137031; });
(void)({ const double t137032 = 0.6; set(c2_62801, NM(162), Value(t137032), SITE(93228)); t137032; });
(void)({ const Value t137033 = c2_62801; invoke(t137033, NM(163), SITE(93229), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t137038 = ({ const Value t137034 = B12_62799; ({ const Value t137035[] = {Value((-11.4))}; invoke(t137034, NM(83), SITE(93230), t137035, uint32_t(1)); }); }); Value t137039 = ({ const Value t137036 = B12_62799; ({ const Value t137037[] = {Value(0.0)}; invoke(t137036, NM(241), SITE(93231), t137037, uint32_t(1)); }); }); Value t137040 = get(B12_62799, NM(235), SITE(93232)); f230(K_62797, t137038, t137039, t137040, 7.0, get(i_62798, NM(106), SITE(93233))); });
(void)({ const Value t137041 = c2_62801; invoke(t137041, NM(38), SITE(93234), nullptr, uint32_t(0)); });
return undefined;
}
// function 63152
Value w10170(const Call& c) { (void)c;   const Value K_63318 = c.fn->held_()[0]; const Value i_63319 = c.fn->held_()[1]; Box* e_63330 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63321 = c.fn->held_()[3];   
return ({ const Value t138590 = K_63318; ({ const Value t138591[] = {TX(1235), Value(({ double t138594 = ({ double t138592 = (num(get(i_63319, NM(77), SITE(94115))) - 26.0); (t138592 + (num(e_63330->v) * 3.0)); }); (t138594 + (1.4 * std::sin(num(({ double t138593 = (num(get(K_63318, NM(123), SITE(94116))) * 0.07); add(Value(t138593), e_63330->v); }))))); })), Value(({ double t138595 = (num(get(i_63319, NM(108), SITE(94117))) - 2.0); (t138595 + double(i32(num(e_63330->v)) & i32(1.0))); })), made(SHAPE(1617), {Value((less(({ const Value t138596[] = {add(Value(20.0), e_63330->v)}; call(r_63321, undefined, t138596, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7419), TX(7420), get(K_63318, NM(123), SITE(94118))})}; invoke(t138590, NM(944), SITE(94119), t138591, uint32_t(4)); }); });
}
// function 64420
Value w10299(const Call& c) { (void)c;   const Value q2_63984 = c.fn->held_()[0];  Value o_63987 = c[0]; 
return Value(((std::fabs(({ Value t140084 = get(o_63987, NM(77), SITE(95071)); (num(t140084) - num(get(q2_63984, NM(77), SITE(95072)))); })) < 170.0) || ({ Value t140085 = get(o_63987, NM(85), SITE(95073)); equal(t140085, get(q2_63984, NM(85), SITE(95074))); })));
}
// function 65832
Value w10396(const Call& c) { (void)c;   const double x_64309 = num(c.fn->held_()[0]); const double d_64308 = num(c.fn->held_()[1]);  const Value t140633 = listOf(c[0]); Value a2_64317 = element(t140633, 0.0); Value b_64318 = element(t140633, 1.0); 
return listed({Value((x_64309 + (num(a2_64317) * d_64308))), Value((num(b_64318) - 0.4))});
}
// function 66472
Value w10451(const Call& c) { (void)c;   const Value K_64674 = c.fn->held_()[0]; const Value P14_64677 = c.fn->held_()[1];  const Value t141751 = listOf(c[0]); Value a2_64693 = element(t141751, 0.0); Value b_64694 = element(t141751, 1.0); Value e_64695 = c[1]; 
return ({ const Value t141752 = get(K_64674, NM(128), SITE(96100)); const Value t141753 = element(t141752, (truthy(e_64695) ? TX(102) : TX(103))); ({ const Value t141754[] = {({ const Value t141755 = P14_64677; ({ const Value t141756[] = {a2_64693}; invoke(t141755, NM(83), SITE(96101), t141756, uint32_t(1)); }); }), ({ const Value t141757 = P14_64677; ({ const Value t141758[] = {b_64694}; invoke(t141757, NM(241), SITE(96102), t141758, uint32_t(1)); }); })}; call(t141753, t141752, t141754, uint32_t(2)); }); });
}
// chair 67161
Value w10517(const Call& c) { (void)c;     Value K_65101 = c[0]; Value X_65102 = c[1]; Value z_65103 = c[2]; Value d_65104 = c[3]; Value t142967 = c[4]; if (t142967.undef()) t142967 = Value(0.0); Value i_65105 = t142967; 
const Value t142968 = K_65101; needObject(t142968); Value c2_65106 = get(t142968, NM(128), SITE(96807)); double m3_65107 = ({ Value t142969 = get(K_65101, NM(181), SITE(96808)); (num(t142969) / num(add(z_65103, get(K_65101, NM(285), SITE(96809))))); }); Value x_65108 = ({ const Value t142970 = K_65101; ({ const Value t142971[] = {X_65102, z_65103}; invoke(t142970, NM(296), SITE(96810), t142971, uint32_t(2)); }); }); Value y_65109 = (less(z_65103, Value(52.0), 0) ? ({ const Value t142972 = K_65101; ({ const Value t142973[] = {({ const Value t142974 = get(K_65101, NM(119), SITE(96811)); ({ const Value t142975[] = {X_65102}; invoke(t142974, NM(40), SITE(96812), t142975, uint32_t(1)); }); }), z_65103}; invoke(t142972, NM(297), SITE(96813), t142973, uint32_t(2)); }); }) : add(({ const Value t142976 = K_65101; ({ const Value t142977[] = {({ const Value t142978 = get(K_65101, NM(78), SITE(96814)); ({ const Value t142979[] = {X_65102, z_65103}; invoke(t142978, NM(53), SITE(96815), t142979, uint32_t(2)); }); }), z_65103}; invoke(t142976, NM(297), SITE(96816), t142977, uint32_t(2)); }); }), Value(1.0))); Value q2_65110 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_65105))) & i32(3.0)));
(void)({ const Value t142980 = c2_65106; invoke(t142980, NM(31), SITE(96817), nullptr, uint32_t(0)); });
(void)({ const Value t142981 = TX(82); set(c2_65106, NM(157), t142981, SITE(96818)); t142981; });
(void)({ Value t142982 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f10518(t142982, Jmax(0.7, (0.035 * m3_65107)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65106, x_65108, d_65104, m3_65107, y_65109, K_65101); });
(void)({ Value t142983 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f10518(t142983, Jmax(0.7, (0.035 * m3_65107)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65106, x_65108, d_65104, m3_65107, y_65109, K_65101); });
(void)f10518(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_65107)), q2_65110, c2_65106, x_65108, d_65104, m3_65107, y_65109, K_65101);
(void)({ const Value t142984 = c2_65106; invoke(t142984, NM(38), SITE(96819), nullptr, uint32_t(0)); });
return undefined;
}
// rvbreak 68362
Value w10665(const Call& c) { Globals& G = *now_; (void)c;     Value K_65909 = c[0]; Value q2_65910 = c[1]; Value T4_65911 = c[2]; 
Value P14_65912 = f126(K_65909, T4_65911, undefined);
(void)({ const Value t144896 = T4_65911; ({ const Value t144897[] = {get(T4_65911, NM(7), SITE(98052)), get(T4_65911, NM(8), SITE(98053)), Value(5.4)}; invoke(t144896, NM(315), SITE(98054), t144897, uint32_t(3)); }); });
(void)({ const Value t144898 = P14_65912; ({ const Value t144899[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t144898, NM(245), SITE(98055), t144899, uint32_t(2)); }); });
(void)({ const Value t144900 = P14_65912; ({ const Value t144901[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t144902 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t144902, Jmod(std::fabs(num(get(q2_65910, NM(110), SITE(98056)))), 3.0)); }), Value(false)}; invoke(t144900, NM(245), SITE(98057), t144901, uint32_t(3)); }); });
(void)({ const Value t144903 = P14_65912; ({ const Value t144904[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_65910, NM(110), SITE(98058)), made(SHAPE(427), {Value(1.0)})}; invoke(t144903, NM(254), SITE(98059), t144904, uint32_t(10)); }); });
(void)({ const Value t144905 = P14_65912; ({ const Value t144906[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144905, NM(245), SITE(98060), t144906, uint32_t(2)); }); });
for (Walk t144907(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t144907.next();) { Value a2_65913 = t144907.now();
{
(void)({ const Value t144908 = P14_65912; ({ const Value t144909[] = {a2_65913, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144908, NM(231), SITE(98061), t144909, uint32_t(4)); }); });
(void)({ const Value t144910 = P14_65912; ({ const Value t144911[] = {a2_65913, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t144910, NM(231), SITE(98062), t144911, uint32_t(4)); }); });
}
}
(void)({ const Value t144912 = P14_65912; ({ const Value t144913[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t144912, NM(245), SITE(98063), t144913, uint32_t(2)); }); });
if (less(get(get(K_65909, NM(120), SITE(98064)), NM(103), SITE(98065)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t144914[] = {K_65909, q2_65910, Value((-3.6)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2065, undefined, t144914, uint32_t(4)); });
(void)({ const Value t144915[] = {K_65909, q2_65910, Value((-1.6)), made(SHAPE(1596), {TX(866), Value((-1.0)), TX(623)}), Value(1.0)}; call(G.one4_2065, undefined, t144915, uint32_t(5)); });
(void)({ const Value t144916 = K_65909; ({ const Value t144917[] = {TX(513), add(get(q2_65910, NM(77), SITE(98066)), Value(0.6)), Value((num(get(q2_65910, NM(108), SITE(98067))) - 0.5)), made(SHAPE(1700), {Value((-1.0)), Value(0.6), TX(1017), Value((num(get(K_65909, NM(123), SITE(98068))) * 8.0))})}; invoke(t144916, NM(944), SITE(98069), t144917, uint32_t(4)); }); });
return undefined;
}
// bare2 69929
Value w10788(const Call& c) { (void)c;     Value l_66654 = c[0]; 
(void)({ const bool t146471 = true; set(l_66654, NM(276), Value(t146471), SITE(98910)); t146471; });
return l_66654;
}
// lions 70369
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value K_66903 = c[0]; Value q2_66904 = c[1]; Value T4_66905 = c[2]; 
(void)({ double t146850 = (num(get(q2_66904, NM(77), SITE(99103))) - 1.5); Value t146851 = add(get(q2_66904, NM(108), SITE(99104)), Value(1.5)); Value t146852 = get(q2_66904, NM(110), SITE(99105)); f2606(K_66903, TX(2037), Value(t146850), t146851, Value(5.4), t146852, Value(function(w10870, "", 1, {T4_66905}, 2)), undefined, undefined); });
Value n3_66906 = ({ const Value t146853[] = {T4_66905, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2159, undefined, t146853, uint32_t(4)); });
{ double j_66908 = 0.0;
for (; less(Value(j_66908), n3_66906, 0); (j_66908 = (j_66908 + 1.0))) {
(void)({ const Value t146855 = K_66903; ({ const Value t146856[] = {TX(7942), Value(({ double t146857 = (num(get(q2_66904, NM(77), SITE(99106))) - 3.0); (t146857 + (j_66908 * 2.4)); })), Value(({ Value t146858 = get(q2_66904, NM(108), SITE(99107)); (num(t146858) - (0.6 * double(i32(j_66908) & i32(1.0)))); })), made(SHAPE(1725), {Value((truthy(double(i32(j_66908) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_66908 == 0.0)), Value(({ double t146859 = (num(get(K_66903, NM(123), SITE(99108))) * 0.8); (t146859 + (j_66908 * 2.0)); })), Value(((std::sin(({ double t146860 = (num(get(K_66903, NM(123), SITE(99109))) * 0.3); (t146860 + (j_66908 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t146855, NM(944), SITE(99110), t146856, uint32_t(4)); }); });
} }
if (less(({ const Value t146861 = T4_66905; ({ const Value t146862[] = {Value(5.0)}; invoke(t146861, NM(126), SITE(99111), t146862, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146863 = K_66903; ({ const Value t146864[] = {TX(7943), add(get(q2_66904, NM(77), SITE(99112)), Value(4.6)), get(q2_66904, NM(108), SITE(99113)), made(SHAPE(1726), {Value((-1.0)), Value((num(get(K_66903, NM(123), SITE(99114))) * 0.8))})}; invoke(t146863, NM(944), SITE(99115), t146864, uint32_t(4)); }); });
}
return undefined;
}
// charcoal 70610
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value K_67104 = c[0]; Value q2_67105 = c[1]; Value T4_67106 = c[2]; 
Value P14_67107 = ({ const Value t147446[] = {K_67104, q2_67105, T4_67106}; call(G.straight2_2158, undefined, t147446, uint32_t(3)); });
{ double e_67108 = 0.0;
for (; (e_67108 < 5.0); (e_67108 = (e_67108 + 1.0))) {
{
double a2_67109 = ((-1.8) + (e_67108 * 0.8)); double h4_67110 = (1.0 + (0.2 * num(({ const Value t147448 = T4_67106; ({ const Value t147449[] = {Value((e_67108 + 5.0))}; invoke(t147448, NM(126), SITE(99479), t147449, uint32_t(1)); }); }))));
(void)({ const Value t147450 = P14_67107; ({ const Value t147451[] = {listed({listed({Value((a2_67109 - 0.3)), Value(0.0)}), listed({Value((a2_67109 - 0.34)), Value((h4_67110 * 0.7))}), listed({Value((a2_67109 - 0.2)), Value(h4_67110)}), listed({Value((a2_67109 + 0.2)), Value(h4_67110)}), listed({Value((a2_67109 + 0.34)), Value((h4_67110 * 0.7))}), listed({Value((a2_67109 + 0.3)), Value(0.0)})}), ({ const Value t147452 = T4_67106; ({ const Value t147453[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t147452, NM(161), SITE(99480), t147453, uint32_t(1)); }); })}; invoke(t147450, NM(245), SITE(99481), t147451, uint32_t(2)); }); });
(void)({ const Value t147454 = P14_67107; ({ const Value t147455[] = {listed({listed({Value((a2_67109 - 0.2)), Value(h4_67110)}), listed({Value((a2_67109 - 0.1)), Value((h4_67110 + 0.2))}), listed({Value((a2_67109 + 0.12)), Value((h4_67110 + 0.2))}), listed({Value((a2_67109 + 0.2)), Value(h4_67110)})}), ({ const Value t147456 = T4_67106; ({ const Value t147457[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t147456, NM(161), SITE(99482), t147457, uint32_t(1)); }); })}; invoke(t147454, NM(245), SITE(99483), t147455, uint32_t(2)); }); });
}
} }
(void)({ const Value t147458[] = {K_67104, ({ const Value t147459[] = {K_67104, get(q2_67105, NM(110), SITE(99484)), Value((-1.3))}; call(G.day10_2141, undefined, t147459, uint32_t(3)); }), Value(function(w10911, "", 0, {K_67104, q2_67105}, 2))}; call(G.show_2143, undefined, t147458, uint32_t(3)); });
return undefined;
}
// function 71071
Value w10969(const Call& c) { (void)c;   const Value K_67412 = c.fn->held_()[0]; const Value i_67413 = c.fn->held_()[1];   
{ double j_67416 = 0.0;
for (; (j_67416 < 3.0); (j_67416 = (j_67416 + 1.0))) {
(void)({ const Value t148371 = K_67412; ({ const Value t148372[] = {TX(7947), Value(({ double t148373 = (num(get(i_67413, NM(77), SITE(100089))) - 3.0); (t148373 + (j_67416 * 2.8)); })), Value((num(get(i_67413, NM(108), SITE(100090))) - 1.0)), made(SHAPE(1726), {Value((truthy(double(i32(j_67416) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148374 = get(K_67412, NM(123), SITE(100091)); add(t148374, Value(j_67416)); })})}; invoke(t148371, NM(944), SITE(100092), t148372, uint32_t(4)); }); });
} }
return undefined;
}
// function 72115
Value w11046(const Call& c) { (void)c;   const Value K_67840 = c.fn->held_()[0]; const Value i_67841 = c.fn->held_()[1];  Value o_67866 = c[0]; Value z_67867 = c[1]; Value H6_67868 = c[2]; 
return ({ const Value t149828 = K_67840; ({ const Value t149829[] = {o_67866, z_67867, (less(z_67867, Value(52.0), 0) ? H6_67868 : Value(function(w11047, "", 0, {K_67840, i_67841}, 2)))}; invoke(t149828, NM(1473), SITE(101102), t149829, uint32_t(3)); }); });
}
// function 72268
Value w11063(const Call& c) { (void)c;   const Value S37_67911 = c.fn->held_()[0]; const Value x_67912 = c.fn->held_()[1]; const Value e_67913 = c.fn->held_()[2];   
const Value t149921 = S37_67911; needObject(t149921); Value K_67914 = get(t149921, NM(986), SITE(101151)); Value r_67915 = get(t149921, NM(126), SITE(101152));
if (less(({ const Value t149922[] = {Value(70.0)}; call(r_67915, undefined, t149922, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t149925 = add(get(S37_67911, NM(83), SITE(101153)), x_67912); Value t149926 = add(get(S37_67911, NM(108), SITE(101154)), Value(0.4)); Value t149927 = add(get(S37_67911, NM(110), SITE(101155)), e_67913); f2610(K_67914, t149925, t149926, t149927, made(SHAPE(4), {(less(({ const Value t149923[] = {Value(71.0)}; call(r_67915, undefined, t149923, uint32_t(1)); }), Value(0.3), 0) ? TX(625) : TX(61)), Value((less(({ const Value t149924[] = {Value(72.0)}; call(r_67915, undefined, t149924, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t149928 = S37_67911; ({ const Value t149929[] = {x_67912, made(SHAPE(1757), {Value((-0.4)), Value((less(({ const Value t149930[] = {Value(72.0)}; call(r_67915, undefined, t149930, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149931[] = {Value(71.0)}; call(r_67915, undefined, t149931, uint32_t(1)); }), Value(0.4), 0) ? TX(625) : TX(61))}), e_67913}; invoke(t149928, NM(125), SITE(101156), t149929, uint32_t(3)); }); });
}
return undefined;
}
// palm3 72947
Value w11161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68277 = c[0]; 
double bend3_68278 = ((num(({ const Value t150869[] = {s2_68277, Value(1.0)}; call(G.hash_224, undefined, t150869, uint32_t(2)); })) - 0.5) * 0.5); Value m3_68279 = Value(array()); double n3_68281 = 7.0; Value bark2_68282 = Value(array());
{ double i_68286 = 0.0;
for (; (i_68286 <= n3_68281); (i_68286 = (i_68286 + 1.0))) {
(void)({ const Value t150871 = bark2_68282; ({ const Value t150872[] = {listed({Value(({ double t150873 = f11162((i_68286 / n3_68281), bend3_68278); (t150873 - (truthy(i_68286) ? 0.011 : 0.02)); })), Value(((i_68286 / n3_68281) * 0.8))})}; invoke(t150871, NM(2), SITE(101710), t150872, uint32_t(1)); }); });
} }
{ double i_68287 = n3_68281;
for (; (i_68287 >= 0.0); (i_68287 = (i_68287 - 1.0))) {
(void)({ const Value t150875 = bark2_68282; ({ const Value t150876[] = {listed({Value(({ double t150877 = f11162((i_68287 / n3_68281), bend3_68278); (t150877 + (truthy(i_68287) ? 0.011 : 0.02)); })), Value(((i_68287 / n3_68281) * 0.8))})}; invoke(t150875, NM(2), SITE(101711), t150876, uint32_t(1)); }); });
} }
(void)({ const Value t150878 = m3_68279; ({ const Value t150879[] = {bark2_68282}; invoke(t150878, NM(2), SITE(101712), t150879, uint32_t(1)); }); });
double k_68283 = (9.0 + double(i32((num(({ const Value t150880[] = {s2_68277, Value(2.0)}; call(G.hash_224, undefined, t150880, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68288 = 0.0;
for (; (i_68288 < k_68283); (i_68288 = (i_68288 + 1.0))) {
{
double u_68289 = (i_68288 / (k_68283 - 1.0)); Value a2_68290 = ({ Value t150884 = ({ const Value t150882[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_68289)}; call(G.mix3_221, undefined, t150882, uint32_t(3)); }); add(t150884, Value((0.14 * (num(({ const Value t150883[] = {s2_68277, Value(i_68288), Value(3.0)}; call(G.hash_224, undefined, t150883, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150885 = m3_68279; ({ const Value t150886[] = {({ const Value t150887[] = {Value(f11162(1.0, bend3_68278)), Value(0.8), a2_68290, Value((0.27 + (0.06 * num(({ const Value t150888[] = {s2_68277, Value(i_68288), Value(4.0)}; call(G.hash_224, undefined, t150888, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_68290)))))), Value(0.035)}; call(G.frond_2253, undefined, t150887, uint32_t(6)); })}; invoke(t150885, NM(2), SITE(101713), t150886, uint32_t(1)); }); });
}
} }
{ double e_68291 = 0.0;
for (; (e_68291 < 3.0); (e_68291 = (e_68291 + 1.0))) {
(void)({ const Value t150890 = m3_68279; ({ const Value t150891[] = {({ const Value t150892[] = {add(s2_68277, Value(e_68291)), Value(({ double t150893 = f11162(1.0, bend3_68278); (t150893 + ((e_68291 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2252, undefined, t150892, uint32_t(6)); })}; invoke(t150890, NM(2), SITE(101714), t150891, uint32_t(1)); }); });
} }
Value g_68284 = ({ const Value t150894[] = {m3_68279}; call(G.many3_2248, undefined, t150894, uint32_t(1)); });
(void)({ const Value t150895 = bark2_68282; set(g_68284, NM(209), t150895, SITE(101715)); t150895; });
(void)({ const double t150896 = 14.0; set(g_68284, NM(1417), Value(t150896), SITE(101716)); t150896; });
(void)({ const Value t150897 = listed({listed({Value(((bend3_68278 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11162(1.0, bend3_68278) - 0.02)), Value(0.72)}), listed({Value((f11162(1.0, bend3_68278) - 0.24)), Value(0.68)}), listed({Value((f11162(1.0, bend3_68278) - 0.2)), Value(0.86)}), listed({Value(f11162(1.0, bend3_68278)), Value(1.0)}), listed({Value((f11162(1.0, bend3_68278) + 0.2)), Value(0.88)}), listed({Value((f11162(1.0, bend3_68278) + 0.25)), Value(0.7)}), listed({Value((f11162(1.0, bend3_68278) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_68284, NM(337), t150897, SITE(101717)); t150897; });
return g_68284;
}
// bamboo 73074
Value w11176(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151034[] = {Value(5.0), ({ const Value t151035[] = {G.bamboo_2257}; call(G.mid3_2263, undefined, t151035, uint32_t(1)); })}; call(G.set6_2246, undefined, t151034, uint32_t(2)); });
}
// cone4 73714
Value w11187(const Call& c) { (void)c;     Value K_68385 = c[0]; Value x_68386 = c[1]; Value y_68387 = c[2]; Value m3_68388 = c[3]; Value t151097 = c[4]; if (t151097.undef()) t151097 = Value(1.74); Value up6_68389 = t151097; Value t151098 = c[5]; if (t151098.undef()) t151098 = Value(0.27); Value w_68390 = t151098; Value t151099 = c[6]; if (t151099.undef()) t151099 = Value(53.0); Value z_68391 = t151099; 
if (less(m3_68388, Value(2.6), 0)) {
return undefined;
}
const Value t151100 = K_68385; needObject(t151100); Value c2_68392 = get(t151100, NM(128), SITE(101798));
(void)({ const Value t151101 = c2_68392; invoke(t151101, NM(159), SITE(101799), nullptr, uint32_t(0)); });
(void)({ const Value t151102 = c2_68392; ({ const Value t151103[] = {Value((num(x_68386) - (num(w_68390) * num(m3_68388)))), Value((num(y_68387) - ((num(up6_68389) - 0.1) * num(m3_68388))))}; invoke(t151102, NM(166), SITE(101800), t151103, uint32_t(2)); }); });
(void)({ const Value t151104 = c2_68392; ({ const Value t151105[] = {add(x_68386, Value((0.02 * num(m3_68388)))), Value((num(y_68387) - (num(add(up6_68389, Value(0.13))) * num(m3_68388))))}; invoke(t151104, NM(165), SITE(101801), t151105, uint32_t(2)); }); });
(void)({ const Value t151106 = c2_68392; ({ const Value t151107[] = {add(x_68386, Value((num(add(w_68390, Value(0.03))) * num(m3_68388)))), Value((num(y_68387) - ((num(up6_68389) - 0.1) * num(m3_68388))))}; invoke(t151106, NM(165), SITE(101802), t151107, uint32_t(2)); }); });
(void)({ const Value t151108 = c2_68392; ({ const Value t151109[] = {x_68386, Value((num(y_68387) - ((num(up6_68389) - 0.15) * num(m3_68388)))), Value((num(x_68386) - (num(w_68390) * num(m3_68388)))), Value((num(y_68387) - ((num(up6_68389) - 0.1) * num(m3_68388))))}; invoke(t151108, NM(212), SITE(101803), t151109, uint32_t(4)); }); });
(void)({ const Value t151118 = ({ const Value t151110 = K_68385; ({ const Value t151111[] = {({ const Value t151112 = K_68385; ({ const Value t151113[] = {({ const Value t151114 = K_68385; ({ const Value t151115[] = {z_68391, ({ const Value t151116 = get(K_68385, NM(171), SITE(101804)); ({ const Value t151117[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t151116, NM(267), SITE(101805), t151117, uint32_t(1)); }); })}; invoke(t151114, NM(284), SITE(101806), t151115, uint32_t(2)); }); }), get(get(K_68385, NM(171), SITE(101807)), NM(78), SITE(101808)), Value((0.3 * num(get(get(K_68385, NM(171), SITE(101809)), NM(203), SITE(101810)))))}; invoke(t151112, NM(234), SITE(101811), t151113, uint32_t(3)); }); })}; invoke(t151110, NM(233), SITE(101812), t151111, uint32_t(1)); }); }); set(c2_68392, NM(25), t151118, SITE(101813)); t151118; });
(void)({ const Value t151119 = c2_68392; invoke(t151119, NM(161), SITE(101814), nullptr, uint32_t(0)); });
(void)({ const Value t151122 = ({ const Value t151120 = K_68385; ({ const Value t151121[] = {get(K_68385, NM(48), SITE(101815)), Value(0.6)}; invoke(t151120, NM(233), SITE(101816), t151121, uint32_t(2)); }); }); set(c2_68392, NM(158), t151122, SITE(101817)); t151122; });
(void)({ const double t151123 = 0.7; set(c2_68392, NM(162), Value(t151123), SITE(101818)); t151123; });
(void)({ const Value t151124 = c2_68392; invoke(t151124, NM(163), SITE(101819), nullptr, uint32_t(0)); });
return undefined;
}
// graves 73952
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value K_68572 = c[0]; Value i_68573 = c[1]; Value T4_68574 = c[2]; 
const Value t151564 = T4_68574; needObject(t151564); Value r_68575 = get(t151564, NM(126), SITE(102111)); Value P14_68576 = ({ const Value t151565[] = {K_68572, get(T4_68574, NM(83), SITE(102112)), add(get(T4_68574, NM(8), SITE(102113)), Value(1.0)), get(T4_68574, NM(235), SITE(102114)), get(T4_68574, NM(48), SITE(102115))}; call(G.pen5_2238, undefined, t151565, uint32_t(5)); });
(void)({ const double t151566 = 0.9; set(get(K_68572, NM(128), SITE(102116)), NM(162), Value(t151566), SITE(102117)); t151566; });
{ double j_68577 = 0.0;
for (; (j_68577 < 9.0); (j_68577 = (j_68577 + 1.0))) {
{
Value a2_68578 = ({ double t151569 = ((j_68577 - 4.5) * 3.0); add(Value(t151569), ({ const Value t151568[] = {Value(j_68577)}; call(r_68575, undefined, t151568, uint32_t(1)); })); }); double h4_68579 = (1.0 + (0.9 * num(({ const Value t151570[] = {Value((10.0 + j_68577))}; call(r_68575, undefined, t151570, uint32_t(1)); })))); Value q2_68580 = ({ const Value t151571 = T4_68574; ({ const Value t151572[] = {({ Value t151574 = G.WASH_2278; element(t151574, double(i32((num(({ const Value t151573[] = {Value((20.0 + j_68577))}; call(r_68575, undefined, t151573, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t151571, NM(240), SITE(102118), t151572, uint32_t(1)); }); });
(void)({ const Value t151575 = P14_68576; ({ const Value t151576[] = {a2_68578, Value(0.0), Value(1.8), Value(0.5), ({ const Value t151577 = T4_68574; ({ const Value t151578[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t151577, NM(240), SITE(102119), t151578, uint32_t(1)); }); })}; invoke(t151575, NM(82), SITE(102120), t151576, uint32_t(5)); }); });
(void)({ const Value t151579 = P14_68576; ({ const Value t151580[] = {add(a2_68578, Value(0.3)), Value(0.5), Value(1.1), Value(h4_68579), q2_68580}; invoke(t151579, NM(82), SITE(102121), t151580, uint32_t(5)); }); });
(void)({ const Value t151581 = P14_68576; ({ const Value t151582[] = {listed({listed({a2_68578, Value((0.5 + h4_68579))}), listed({add(a2_68578, Value(0.3)), Value((0.6 + h4_68579)), add(a2_68578, Value(0.8)), Value((1.1 + h4_68579))}), listed({add(a2_68578, Value(1.4)), Value((0.6 + h4_68579)), add(a2_68578, Value(1.8)), Value((0.5 + h4_68579))})}), ({ const Value t151583 = T4_68574; ({ const Value t151584[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t151583, NM(240), SITE(102122), t151584, uint32_t(1)); }); })}; invoke(t151581, NM(481), SITE(102123), t151582, uint32_t(2)); }); });
}
} }
return undefined;
}
// market 74060
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_68638 = c[0]; Value i_68639 = c[1]; Value T4_68640 = c[2]; 
const Value t151801 = T4_68640; needObject(t151801); Value r_68641 = get(t151801, NM(126), SITE(102261)); Value y_68642 = ({ const Value t151802 = K_68638; ({ const Value t151803[] = {({ const Value t151804[] = {K_68638}; call(G.level_2288, undefined, t151804, uint32_t(1)); }), get(i_68639, NM(108), SITE(102262))}; invoke(t151802, NM(297), SITE(102263), t151803, uint32_t(2)); }); }); const Value t151805 = K_68638; needObject(t151805); Value c2_68643 = get(t151805, NM(128), SITE(102264)); double n3_68644 = 9.0;
{ double j_68645 = 0.0;
for (; (j_68645 < n3_68644); (j_68645 = (j_68645 + 1.0))) {
{
double run9_68646 = ((j_68645 > 6.0) ? (Jmod((Jmod(({ double t151809 = ({ double t151807 = (num(get(K_68638, NM(123), SITE(102265))) * 1.4); (t151807 * (truthy(double(i32(j_68645) & i32(1.0))) ? 1.0 : (-1.0))); }); (t151809 + (70.0 * num(({ const Value t151808[] = {Value(j_68645)}; call(r_68641, undefined, t151808, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_68647 = ((j_68645 > 6.0) ? run9_68646 : ({ double t151811 = ((j_68645 - 3.0) * 8.4); (t151811 + (3.0 * num(({ const Value t151810[] = {Value(j_68645)}; call(r_68641, undefined, t151810, uint32_t(1)); })))); })); double z_68648 = ({ Value t151813 = ({ Value t151812 = get(i_68639, NM(108), SITE(102266)); add(t151812, Value((truthy(double(i32(j_68645) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t151813) - ((j_68645 > 6.0) ? 14.0 : 0.0)); }); double m3_68649 = ({ Value t151814 = get(K_68638, NM(181), SITE(102267)); (num(t151814) / num(add(Value(z_68648), get(K_68638, NM(285), SITE(102268))))); }); Value P14_68650 = ({ const Value t151815[] = {K_68638, ({ const Value t151816 = K_68638; ({ const Value t151817[] = {add(get(i_68639, NM(77), SITE(102269)), Value(a2_68647)), Value(z_68648)}; invoke(t151816, NM(296), SITE(102270), t151817, uint32_t(2)); }); }), ({ Value t151822 = ({ const Value t151818 = K_68638; ({ const Value t151819[] = {({ const Value t151820[] = {K_68638}; call(G.level_2288, undefined, t151820, uint32_t(1)); }), Value(z_68648)}; invoke(t151818, NM(297), SITE(102271), t151819, uint32_t(2)); }); }); add(t151822, Value(((0.7 * std::sin(({ double t151821 = (num(get(K_68638, NM(123), SITE(102272))) * 0.9); (t151821 + j_68645); }))) * 0.5))); }), Value(m3_68649), get(T4_68640, NM(48), SITE(102273)), Value((less(({ const Value t151823[] = {Value((20.0 + j_68645))}; call(r_68641, undefined, t151823, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t151815, uint32_t(6)); }); bool big3_68651 = (less(({ const Value t151824[] = {Value((30.0 + j_68645))}; call(r_68641, undefined, t151824, uint32_t(1)); }), Value(0.42), 0) && (j_68645 < 7.0));
(void)({ const double t151825 = 0.9; set(c2_68643, NM(162), Value(t151825), SITE(102274)); t151825; });
(void)({ const Value t151826[] = {K_68638, ({ const Value t151827 = P14_68650; ({ const Value t151828[] = {Value(0.0)}; invoke(t151827, NM(83), SITE(102275), t151828, uint32_t(1)); }); }), ({ const Value t151829 = P14_68650; ({ const Value t151830[] = {Value(0.0)}; invoke(t151829, NM(241), SITE(102276), t151830, uint32_t(1)); }); }), Value(((big3_68651 ? 11.0 : 6.0) * m3_68649)), Value((0.5 * m3_68649))}; call(G.mirrorOf_2286, undefined, t151826, uint32_t(5)); });
if (big3_68651) {
{
(void)({ const Value t151831 = P14_68650; ({ const Value t151832[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t151833 = T4_68640; ({ const Value t151834[] = {({ Value t151836 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t151836, double(i32((num(({ const Value t151835[] = {Value((40.0 + j_68645))}; call(r_68641, undefined, t151835, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151833, NM(240), SITE(102277), t151834, uint32_t(1)); }); })}; invoke(t151831, NM(481), SITE(102278), t151832, uint32_t(2)); }); });
(void)({ const Value t151837 = P14_68650; ({ const Value t151838[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t151839 = T4_68640; ({ const Value t151840[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t151839, NM(240), SITE(102279), t151840, uint32_t(1)); }); })}; invoke(t151837, NM(82), SITE(102280), t151838, uint32_t(5)); }); });
(void)({ const Value t151841 = P14_68650; ({ const Value t151842[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t151843 = T4_68640; ({ const Value t151844[] = {({ Value t151846 = G.TIN2_2276; element(t151846, double(i32((num(({ const Value t151845[] = {Value((50.0 + j_68645))}; call(r_68641, undefined, t151845, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t151843, NM(240), SITE(102281), t151844, uint32_t(1)); }); })}; invoke(t151841, NM(245), SITE(102282), t151842, uint32_t(2)); }); });
(void)({ const Value t151847 = P14_68650; ({ const Value t151848[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t151849[] = {K_68638, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151849, uint32_t(3)); })}; invoke(t151847, NM(82), SITE(102283), t151848, uint32_t(5)); }); });
(void)({ const Value t151850 = P14_68650; ({ const Value t151851[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t151852 = T4_68640; ({ const Value t151853[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t151852, NM(240), SITE(102284), t151853, uint32_t(1)); }); }), Value(1.0)}; invoke(t151850, NM(246), SITE(102285), t151851, uint32_t(3)); }); });
{ double e_68652 = 0.0;
for (; (e_68652 < 3.0); (e_68652 = (e_68652 + 1.0))) {
(void)({ const Value t151855 = P14_68650; ({ const Value t151856[] = {Value((3.6 + ((e_68652 - 1.0) * 0.5))), Value((6.4 - (e_68652 * 0.7))), Value(0.42), ({ const Value t151857 = T4_68640; ({ const Value t151858[] = {({ Value t151860 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t151860, Jmod(({ double t151859 = j_68645; (t151859 + e_68652); }), 3.0)); })}; invoke(t151857, NM(240), SITE(102286), t151858, uint32_t(1)); }); })}; invoke(t151855, NM(231), SITE(102287), t151856, uint32_t(4)); }); });
} }
if (less(get(T4_68640, NM(235), SITE(102288)), Value(1.4), 1)) {
{
(void)({ const Value t151861 = P14_68650; ({ const Value t151862[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t151863 = K_68638; ({ const Value t151864[] = {G.WHITE12_2228, Value(0.7)}; invoke(t151863, NM(233), SITE(102289), t151864, uint32_t(2)); }); })}; invoke(t151861, NM(481), SITE(102290), t151862, uint32_t(3)); }); });
(void)({ const Value t151867 = ({ const Value t151865 = T4_68640; ({ const Value t151866[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t151865, NM(240), SITE(102291), t151866, uint32_t(1)); }); }); set(c2_68643, NM(25), t151867, SITE(102292)); t151867; });
(void)({ const Value t151868 = P14_68650; ({ const Value t151869[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_68643, NM(25), SITE(102293))}; invoke(t151868, NM(231), SITE(102294), t151869, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t151870[] = {K_68638, P14_68650, Value(0.0), Value(6.4), ({ const Value t151871 = T4_68640; ({ const Value t151872[] = {({ Value t151874 = G.TEAK_2277; element(t151874, double(i32((num(({ const Value t151873[] = {Value((40.0 + j_68645))}; call(r_68641, undefined, t151873, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151871, NM(240), SITE(102295), t151872, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t151870, uint32_t(5)); });
}
if ((m3_68649 > 1.8)) {
{
{ double e_68655 = 0.0;
for (; (e_68655 < 6.0); (e_68655 = (e_68655 + 1.0))) {
(void)({ const Value t151876 = P14_68650; ({ const Value t151877[] = {Value(((big3_68651 ? 1.3 : (-1.6)) + (e_68655 * 0.42))), Value(((big3_68651 ? 1.35 : 0.62) + (double(i32(e_68655) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t151878 = T4_68640; ({ const Value t151879[] = {({ Value t151881 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t151881, Jmod(({ double t151880 = j_68645; (t151880 + double(i32(e_68655) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t151878, NM(240), SITE(102296), t151879, uint32_t(1)); }); }), Value(false)}; invoke(t151876, NM(231), SITE(102297), t151877, uint32_t(5)); }); });
} }
Value px3_68653 = ({ const Value t151882 = P14_68650; ({ const Value t151883[] = {Value((big3_68651 ? 2.2 : 1.7))}; invoke(t151882, NM(83), SITE(102298), t151883, uint32_t(1)); }); }); Value Q2_68654 = ({ const Value t151884[] = {K_68638, px3_68653, ({ const Value t151885 = P14_68650; ({ const Value t151886[] = {Value((big3_68651 ? 1.2 : 0.5))}; invoke(t151885, NM(241), SITE(102299), t151886, uint32_t(1)); }); }), Value(m3_68649), get(T4_68640, NM(48), SITE(102300)), get(P14_68650, NM(114), SITE(102301))}; call(G.pen5_2238, undefined, t151884, uint32_t(6)); });
(void)({ const Value t151887 = Q2_68654; ({ const Value t151888[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t151889 = T4_68640; ({ const Value t151890[] = {({ Value t151891 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t151891, Jmod(j_68645, 3.0)); })}; invoke(t151889, NM(240), SITE(102302), t151890, uint32_t(1)); }); })}; invoke(t151887, NM(245), SITE(102303), t151888, uint32_t(2)); }); });
(void)({ const Value t151892 = Q2_68654; ({ const Value t151893[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t151894 = T4_68640; ({ const Value t151895[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t151894, NM(240), SITE(102304), t151895, uint32_t(1)); }); })}; invoke(t151892, NM(231), SITE(102305), t151893, uint32_t(4)); }); });
(void)({ const Value t151896[] = {K_68638, px3_68653, ({ const Value t151897 = P14_68650; ({ const Value t151898[] = {Value((big3_68651 ? 1.2 : 0.5))}; invoke(t151897, NM(241), SITE(102306), t151898, uint32_t(1)); }); }), Value(m3_68649), Value(1.1), Value(0.3), Value(z_68648)}; call(G.cone4_2279, undefined, t151896, uint32_t(7)); });
if (!big3_68651) {
(void)({ const Value t151899 = P14_68650; ({ const Value t151900[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t151901 = (num(get(K_68638, NM(123), SITE(102307))) * 2.0); (t151901 + j_68645); })))))})})}), get(T4_68640, NM(48), SITE(102308)), Value(1.0)}; invoke(t151899, NM(246), SITE(102309), t151900, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_68638, NM(171), SITE(102310)), NM(203), SITE(102311)), Value(0.01), 1)) {
(void)({ const Value t151902[] = {K_68638, P14_68650, listed({listed({Value((big3_68651 ? 1.2 : (-2.4))), Value((big3_68651 ? 2.6 : 1.0))})}), (truthy(Jmod(j_68645, 3.0)) ? G.KEROSENE_2275 : get(G.NEON3_2233, NM(71), SITE(102312))), Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t151902, uint32_t(6)); });
}
}
} }
(void)({ y_68642; undefined; });
return undefined;
}
// function 75216
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_69372 = c[0]; Value i_69373 = c[1]; Value T4_69374 = c[2]; 
Value P14_69375 = ({ const Value t154012[] = {K_69372, get(T4_69374, NM(83), SITE(103792)), add(({ const Value t154013 = K_69372; ({ const Value t154014[] = {({ const Value t154015 = get(K_69372, NM(119), SITE(103793)); ({ const Value t154016[] = {get(i_69373, NM(77), SITE(103794))}; invoke(t154015, NM(40), SITE(103795), t154016, uint32_t(1)); }); }), get(i_69373, NM(108), SITE(103796))}; invoke(t154013, NM(297), SITE(103797), t154014, uint32_t(2)); }); }), Value(1.0)), get(T4_69374, NM(235), SITE(103798)), get(T4_69374, NM(48), SITE(103799))}; call(G.pen5_2238, undefined, t154012, uint32_t(5)); }); Value br_69376 = ({ const Value t154017 = T4_69374; ({ const Value t154018[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t154017, NM(240), SITE(103800), t154018, uint32_t(1)); }); }); Value pale2_69377 = ({ const Value t154019 = T4_69374; ({ const Value t154020[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t154019, NM(240), SITE(103801), t154020, uint32_t(1)); }); }); Value dk_69378 = ({ const Value t154021 = K_69372; ({ const Value t154022[] = {G.BLACK11_2230, Value(0.55)}; invoke(t154021, NM(233), SITE(103802), t154022, uint32_t(2)); }); }); Value rows3_69379 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t154023 = 0.9; set(get(K_69372, NM(128), SITE(103803)), NM(162), Value(t154023), SITE(103804)); t154023; });
(void)({ const Value t154024 = P14_69375; ({ const Value t154025[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t154026 = T4_69374; ({ const Value t154027[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t154026, NM(240), SITE(103805), t154027, uint32_t(1)); }); })}; invoke(t154024, NM(245), SITE(103806), t154025, uint32_t(2)); }); });
(void)({ const Value t154028 = P14_69375; ({ const Value t154029[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t154030 = T4_69374; ({ const Value t154031[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t154030, NM(240), SITE(103807), t154031, uint32_t(1)); }); })}; invoke(t154028, NM(82), SITE(103808), t154029, uint32_t(5)); }); });
for (Walk t154032(listed({Value((-16.0)), Value((-12.6))})); t154032.next();) { Value a2_69380 = t154032.now();
(void)({ const Value t154033 = P14_69375; ({ const Value t154034[] = {a2_69380, Value(1.4), Value(1.5), Value(0.45), dk_69378, Value(false)}; invoke(t154033, NM(82), SITE(103809), t154034, uint32_t(6)); }); });
}
(void)({ const Value t154035 = P14_69375; ({ const Value t154036[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_69376}; invoke(t154035, NM(82), SITE(103810), t154036, uint32_t(5)); }); });
(void)({ const Value t154037 = P14_69375; ({ const Value t154038[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_69376}; invoke(t154037, NM(245), SITE(103811), t154038, uint32_t(2)); }); });
(void)({ const Value t154039 = P14_69375; ({ const Value t154040[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_69378}; invoke(t154039, NM(481), SITE(103812), t154040, uint32_t(2)); }); });
(void)({ const Value t154041 = P14_69375; ({ const Value t154042[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_69377, Value(Jmax(1.2, (0.22 * num(get(T4_69374, NM(235), SITE(103813))))))}; invoke(t154041, NM(246), SITE(103814), t154042, uint32_t(3)); }); });
(void)({ const Value t154043 = P14_69375; ({ const Value t154044[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_69377}; invoke(t154043, NM(82), SITE(103815), t154044, uint32_t(5)); }); });
(void)({ const Value t154045 = P14_69375; ({ const Value t154046[] = {({ const Value t154049 = ({ const Value t154047 = rows3_69379; ({ const Value t154048[] = {Value(function(w11290, "", 1, {}, 2))}; invoke(t154047, NM(16), SITE(103816), t154048, uint32_t(1)); }); }); ({ const Value t154050[] = {({ const Value t154051 = rows3_69379; ({ const Value t154052[] = {Value(function(w11291, "", 1, {}, 2))}; invoke(t154051, NM(16), SITE(103817), t154052, uint32_t(1)); }); })}; invoke(t154049, NM(386), SITE(103818), t154050, uint32_t(1)); }); }), ({ const Value t154053 = K_69372; ({ const Value t154054[] = {G.BLACK11_2230, Value(0.16)}; invoke(t154053, NM(233), SITE(103819), t154054, uint32_t(2)); }); }), Value(0.6)}; invoke(t154045, NM(246), SITE(103820), t154046, uint32_t(3)); }); });
(void)({ const Value t154055 = P14_69375; ({ const Value t154056[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t154057 = T4_69374; ({ const Value t154058[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t154057, NM(240), SITE(103821), t154058, uint32_t(1)); }); })}; invoke(t154055, NM(82), SITE(103822), t154056, uint32_t(5)); }); });
(void)({ const Value t154059 = P14_69375; ({ const Value t154060[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_69378, Value(false)}; invoke(t154059, NM(82), SITE(103823), t154060, uint32_t(6)); }); });
(void)({ const Value t154061 = P14_69375; ({ const Value t154062[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_69378, Value(false)}; invoke(t154061, NM(82), SITE(103824), t154062, uint32_t(6)); }); });
for (Walk t154063(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t154063.next();) { const Value t154064 = listOf(t154063.now()); Value a2_69383 = element(t154064, 0.0); Value b_69384 = element(t154064, 1.0); Value w_69385 = element(t154064, 2.0);
(void)({ const Value t154065 = P14_69375; ({ const Value t154066[] = {({ const Value t154067[] = {Value(double(i32((num(a2_69383) * 10.0)) | i32(0.0))), a2_69383, b_69384, w_69385, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t154067, uint32_t(7)); }), ({ const Value t154068 = T4_69374; ({ const Value t154069[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t154068, NM(240), SITE(103825), t154069, uint32_t(1)); }); }), Value(false)}; invoke(t154065, NM(245), SITE(103826), t154066, uint32_t(3)); }); });
}
{ double e_69386 = 0.0;
for (; (e_69386 < 3.0); (e_69386 = (e_69386 + 1.0))) {
(void)({ const Value t154071[] = {K_69372, ({ Value t154072 = add(get(i_69373, NM(77), SITE(103827)), Value(14.0)); add(t154072, Value((e_69386 * 2.1))); }), Value(50.6), Value(({ double t154073 = e_69386; (t154073 + double(i32(num(get(i_69373, NM(106), SITE(103828)))) & i32(3.0))); }))}; call(G.scoot_2296, undefined, t154071, uint32_t(4)); });
} }
(void)({ const Value t154074 = K_69372; ({ const Value t154075[] = {Value((num(get(i_69373, NM(77), SITE(103829))) - 7.6)), Value(50.8), ({ Obj* t154076 = object(3); copyInto(t154076, ({ const Value t154077 = K_69372; ({ const Value t154078[] = {get(i_69373, NM(106), SITE(103830))}; invoke(t154077, NM(353), SITE(103831), t154078, uint32_t(1)); }); })); t154076->put(NM(57), TX(624)); t154076->put(NM(114), Value(1.0)); Value{t154076}; })}; invoke(t154074, NM(125), SITE(103832), t154075, uint32_t(3)); }); });
return undefined;
}
// function 75275
Value w11293(const Call& c) { (void)c;   const Value g_69388 = c.fn->held_()[0];   
return call(g_69388, undefined, nullptr, uint32_t(0));
}
// hillvilla 76390
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_69778 = c[0]; Value i_69779 = c[1]; Value T4_69780 = c[2]; 
const Value t155207 = T4_69780; needObject(t155207); Value r_69781 = get(t155207, NM(126), SITE(104469)); double k_69782 = double(i32((num(({ const Value t155208[] = {Value(1.0)}; call(r_69781, undefined, t155208, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_69783 = ({ const Value t155209[] = {K_69778, T4_69780, Value((less(({ const Value t155210[] = {Value(2.0)}; call(r_69781, undefined, t155210, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2309, undefined, t155209, uint32_t(4)); }); const Value t155211 = K_69778; needObject(t155211); Value c2_69784 = get(t155211, NM(128), SITE(104470)); Value wall4_69785 = ({ const Value t155212 = T4_69780; ({ const Value t155213[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_69782)}; invoke(t155212, NM(240), SITE(104471), t155213, uint32_t(1)); }); }); Value beam2_69786 = ({ const Value t155214 = T4_69780; ({ const Value t155215[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t155214, NM(240), SITE(104472), t155215, uint32_t(1)); }); }); Value roof4_69787 = ({ const Value t155216 = T4_69780; ({ const Value t155217[] = {({ Value t155219 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t155219, double(i32((num(({ const Value t155218[] = {Value(3.0)}; call(r_69781, undefined, t155218, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155216, NM(240), SITE(104473), t155217, uint32_t(1)); }); }); Value stone2_69788 = ({ const Value t155220 = T4_69780; ({ const Value t155221[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155220, NM(240), SITE(104474), t155221, uint32_t(1)); }); });
(void)({ const Value t155222 = P14_69783; ({ const Value t155223[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_69788}; invoke(t155222, NM(82), SITE(104475), t155223, uint32_t(5)); }); });

(void)({ const Value t155224 = P14_69783; ({ const Value t155225[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_69782 == 2.0) ? stone2_69788 : wall4_69785)}; invoke(t155224, NM(82), SITE(104476), t155225, uint32_t(5)); }); });
(void)({ const Value t155226 = P14_69783; ({ const Value t155227[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_69787}; invoke(t155226, NM(245), SITE(104477), t155227, uint32_t(2)); }); });
{ double e_69794 = 0.0;
for (; (e_69794 < 7.0); (e_69794 = (e_69794 + 1.0))) {
if (!(e_69794 == 3.0)) {
(void)({ const Value t155229 = P14_69783; ({ const Value t155230[] = {Value(((-10.0) + (e_69794 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t155231[] = {K_69778, ({ const Value t155232[] = {Value((10.0 + e_69794))}; call(r_69781, undefined, t155232, uint32_t(1)); })}; call(G.pane3_2237, undefined, t155231, uint32_t(2)); })}; invoke(t155229, NM(82), SITE(104478), t155230, uint32_t(5)); }); });
}
} }
(void)({ const Value t155233 = P14_69783; ({ const Value t155234[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_69786}; invoke(t155233, NM(82), SITE(104479), t155234, uint32_t(5)); }); });
for (Walk t155235(listed({Value((-7.0)), Value(8.0)})); t155235.next();) { Value a2_69795 = t155235.now();
{
(void)({ const Value t155236 = P14_69783; ({ const Value t155237[] = {a2_69795, Value(7.6), Value(1.2), Value(3.0), stone2_69788}; invoke(t155236, NM(82), SITE(104480), t155237, uint32_t(5)); }); });
{ double e_69796 = 0.0;
for (; (e_69796 < 4.0); (e_69796 = (e_69796 + 1.0))) {
{
Value u_69797 = ({ Value t155239 = get(K_69778, NM(123), SITE(104481)); f58(t155239, 0.09, e_69796, Value(4.0), undefined); });
if (({ bool t155241 = less(a2_69795, Value(0.0), 1); (t155241 == less(({ const Value t155240[] = {Value(5.0)}; call(r_69781, undefined, t155240, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t155250 = ({ const Value t155242 = P14_69783; ({ const Value t155243[] = {({ Value t155244 = add(a2_69795, Value(0.6)); add(t155244, Value(((4.0 * num(u_69797)) * num(u_69797)))); })}; invoke(t155242, NM(83), SITE(104482), t155243, uint32_t(1)); }); }); Value t155251 = ({ const Value t155245 = P14_69783; ({ const Value t155246[] = {Value((10.9 + (5.0 * num(u_69797))))}; invoke(t155245, NM(241), SITE(104483), t155246, uint32_t(1)); }); }); double t155252 = ({ double t155247 = (0.35 + (1.4 * num(u_69797))); (t155247 * num(get(T4_69780, NM(235), SITE(104484)))); }); Value t155253 = ({ const Value t155248 = K_69778; ({ const Value t155249[] = {get(get(K_69778, NM(171), SITE(104485)), NM(274), SITE(104486)), G.WHITE13_2305, Value(0.3)}; invoke(t155248, NM(234), SITE(104487), t155249, uint32_t(3)); }); }); double t155254 = (0.34 * (1.0 - num(u_69797))); f66(c2_69784, t155250, t155251, t155252, t155253, Value(t155254), Value(e_69796)); });
}
}
} }
}
}
(void)f11354(((-6.4) + (1.5 * num(({ const Value t155255[] = {Value(6.0)}; call(r_69781, undefined, t155255, uint32_t(1)); })))), 3.0, ((k_69782 == 1.0) ? 0.7 : 3.4), 3.4, P14_69783, wall4_69785, k_69782, beam2_69786, T4_69780, roof4_69787, K_69778, r_69781);
if (!(k_69782 == 1.0)) {
(void)f11354((6.0 - (2.0 * num(({ const Value t155256[] = {Value(7.0)}; call(r_69781, undefined, t155256, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_69783, wall4_69785, k_69782, beam2_69786, T4_69780, roof4_69787, K_69778, r_69781);
} else {
{
(void)({ const Value t155257 = P14_69783; ({ const Value t155258[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_69786}; invoke(t155257, NM(82), SITE(104488), t155258, uint32_t(5)); }); });
(void)({ const Value t155259 = P14_69783; ({ const Value t155260[] = {({ const Value t155261 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155262[] = {Value(function(w11355, "", 1, {}, 2))}; invoke(t155261, NM(16), SITE(104489), t155262, uint32_t(1)); }); }), beam2_69786, Value(Jmax(1.0, (0.2 * num(get(T4_69780, NM(235), SITE(104490))))))}; invoke(t155259, NM(246), SITE(104491), t155260, uint32_t(3)); }); });
}
}
{ double e_69799 = 0.0;
for (; (e_69799 < 8.0); (e_69799 = (e_69799 + 1.0))) {
(void)({ const Value t155264 = P14_69783; ({ const Value t155265[] = {({ const Value t155266[] = {({ Value t155267 = get(i_69779, NM(106), SITE(104492)); add(t155267, Value(e_69799)); }), Value(((-15.5) + (e_69799 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2252, undefined, t155266, uint32_t(7)); }), ({ const Value t155268 = T4_69780; ({ const Value t155269[] = {({ Value t155270 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t155270, Jmod(e_69799, 4.0)); })}; invoke(t155268, NM(240), SITE(104493), t155269, uint32_t(1)); }); }), Value(false)}; invoke(t155264, NM(245), SITE(104494), t155265, uint32_t(3)); }); });
} }
if (less(get(get(K_69778, NM(171), SITE(104495)), NM(203), SITE(104496)), Value(0.01), 1)) {
(void)({ const Value t155271[] = {K_69778, P14_69783, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t155271, uint32_t(6)); });
}
return undefined;
}
// function 76491
Value w11363(const Call& c) { (void)c;   const double u_69857 = num(c.fn->held_()[0]);  Value y_69865 = c[0]; 
double q2_69866 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_69865) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_69866) * u_69857)), Value((num(y_69865) * u_69857))}), listed({Value((q2_69866 * u_69857)), Value((num(y_69865) * u_69857))})});
}
// date 77191
Value w11423(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156860[] = {Value(6.0), ({ const Value t156861[] = {Value(function(w11424, "", 1, {}, 2))}; call(G.mid3_2263, undefined, t156861, uint32_t(1)); })}; call(G.set6_2246, undefined, t156860, uint32_t(2)); });
}
// surfers 77788
Value w11450(const Call& c) { Globals& G = *now_; (void)c;     Value K_70533 = c[0]; Value i_70534 = c[1]; Value T4_70535 = c[2]; 
Value m3_70536 = get(T4_70535, NM(235), SITE(105692)); Value y_70537 = ({ const Value t157236 = K_70533; ({ const Value t157237[] = {Value(0.0), get(i_70534, NM(108), SITE(105693))}; invoke(t157236, NM(297), SITE(105694), t157237, uint32_t(2)); }); });
{ double j_70538 = 0.0;
for (; (j_70538 < 5.0); (j_70538 = (j_70538 + 1.0))) {
{
double u_70539 = Jmod(({ double t157239 = (num(get(K_70533, NM(123), SITE(105695))) / 14.0); (t157239 + (j_70538 * 0.31)); }), 1.0); bool ride5_70540 = ((j_70538 < 2.0) && (u_70539 < 0.5)); Value X_70541 = ({ Value t157241 = ({ Value t157240 = get(i_70534, NM(77), SITE(105696)); add(t157240, Value(((j_70538 - 2.0) * 16.0))); }); add(t157241, Value((ride5_70540 ? ((((u_70539 * 2.0) - 0.5) * 34.0) * (truthy(j_70538) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_70542 = ({ const Value t157242[] = {K_70533, ({ const Value t157243 = K_70533; ({ const Value t157244[] = {X_70541, get(i_70534, NM(108), SITE(105697))}; invoke(t157243, NM(296), SITE(105698), t157244, uint32_t(2)); }); }), add(y_70537, Value((ride5_70540 ? 0.0 : (0.6 * std::sin(num(({ Value t157245 = get(K_70533, NM(123), SITE(105699)); add(t157245, Value(j_70538)); }))))))), m3_70536, get(T4_70535, NM(48), SITE(105700)), Value((truthy(j_70538) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t157242, uint32_t(6)); }); Value a2_70543 = get(get(K_70533, NM(128), SITE(105701)), NM(45), SITE(105702));
if (ride5_70540) {
(void)({ Value t157250 = get(K_70533, NM(128), SITE(105703)); ({ const double t157249 = ({ double t157248 = (num(a2_70543) * num(({ const Value t157246[] = {Value(u_70539), Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t157246, uint32_t(3)); }))); (t157248 * num(({ const Value t157247[] = {Value(u_70539), Value(0.5), Value(0.45)}; call(G.ease_223, undefined, t157247, uint32_t(3)); }))); }); set(t157250, NM(45), Value(t157249), SITE(105704)); t157249; }); });
}
(void)({ const Value t157251 = P14_70542; ({ const Value t157252[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t157253 = T4_70535; ({ const Value t157254[] = {({ Value t157255 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t157255, Jmod(j_70538, 3.0)); })}; invoke(t157253, NM(240), SITE(105705), t157254, uint32_t(1)); }); })}; invoke(t157251, NM(481), SITE(105706), t157252, uint32_t(2)); }); });
Value q2_70544 = ({ const Value t157256 = T4_70535; ({ const Value t157257[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t157256, NM(240), SITE(105707), t157257, uint32_t(1)); }); });
if (ride5_70540) {
{
(void)({ const Value t157258 = P14_70542; ({ const Value t157259[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_70544, Value(Jmax(1.2, (0.2 * num(m3_70536))))}; invoke(t157258, NM(246), SITE(105708), t157259, uint32_t(3)); }); });
(void)({ const Value t157260 = P14_70542; ({ const Value t157261[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t157262 = T4_70535; ({ const Value t157263[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157262, NM(240), SITE(105709), t157263, uint32_t(1)); }); }), Value(false)}; invoke(t157260, NM(231), SITE(105710), t157261, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t157264 = P14_70542; ({ const Value t157265[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_70544, Value(Jmax(1.4, (0.3 * num(m3_70536))))}; invoke(t157264, NM(246), SITE(105711), t157265, uint32_t(3)); }); });
(void)({ const Value t157266 = P14_70542; ({ const Value t157267[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t157268 = T4_70535; ({ const Value t157269[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157268, NM(240), SITE(105712), t157269, uint32_t(1)); }); }), Value(false)}; invoke(t157266, NM(231), SITE(105713), t157267, uint32_t(5)); }); });
}
}
(void)({ const Value t157270 = a2_70543; set(get(K_70533, NM(128), SITE(105714)), NM(45), t157270, SITE(105715)); t157270; });
}
} }
return undefined;
}
// species 79446
Value w11591(const Call& c) { (void)c;     Value r_71309 = c[0]; 
return (less(r_71309, Value(0.44), 0) ? listed({TX(1978), Value(7.0), Value(12.0)}) : (less(r_71309, Value(0.7), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71309, Value(0.88), 0) ? listed({TX(7990), Value(9.0), Value(15.0)}) : listed({TX(7999), Value(6.0), Value(10.0)}))));
}
// function 82336
Value w11810(const Call& c) { (void)c;   const Value a2_72247 = c.fn->held_()[0]; const Value w_72248 = c.fn->held_()[1]; const Value h4_72249 = c.fn->held_()[2];  Value __72251 = c[0]; Value e_72252 = c[1]; 
return listed({listed({Value(({ double t161732 = (num(a2_72247) - (num(w_72248) * 0.5)); (t161732 + ((num(e_72252) * num(w_72248)) / 6.0)); })), Value((2.5 * num(h4_72249)))}), listed({Value(({ double t161733 = (num(a2_72247) - (num(w_72248) * 0.16)); (t161733 + (((num(e_72252) * num(w_72248)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_72249)))})});
}
// springpool 84925
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73566 = c[0]; Value i_73567 = c[1]; Value T4_73568 = c[2]; 
const Value t165703 = K_73566; needObject(t165703); Value c2_73569 = get(t165703, NM(128), SITE(110657)); Value L3_73570 = get(t165703, NM(171), SITE(110658)); Value css12_73571 = get(t165703, NM(233), SITE(110659)); Value mixc16_73572 = get(t165703, NM(234), SITE(110660)); const Value t165704 = T4_73568; needObject(t165704); Value r_73573 = get(t165704, NM(126), SITE(110661)); Value X_73574 = get(i_73567, NM(77), SITE(110662)); double zf_73575 = 122.0; double zn_73576 = 58.0; Value sd_73577 = get(get(K_73566, NM(119), SITE(110663)), NM(106), SITE(110664)); Value H6_73578 = ({ const Value t165705[] = {K_73566, X_73574}; call(G.levOf_2569, undefined, t165705, uint32_t(2)); }); Value at14_73579 = Value(function(w12003, "at14", 2, {K_73566, X_73574, H6_73578}, 2));
Value y02_73582 = element(({ const Value t165706[] = {Value(0.0), Value(zf_73575)}; call(at14_73579, undefined, t165706, uint32_t(2)); }), 1.0); Value y12_73583 = element(({ const Value t165707[] = {Value(0.0), Value(zn_73576)}; call(at14_73579, undefined, t165707, uint32_t(2)); }), 1.0); Value sky2_73584 = (truthy(get(L3_73570, NM(321), SITE(110668))) ? ({ const Value t165708[] = {get(L3_73570, NM(274), SITE(110665)), get(L3_73570, NM(13), SITE(110666)), Value(0.3)}; call(mixc16_73572, undefined, t165708, uint32_t(3)); }) : get(L3_73570, NM(274), SITE(110667)));
(void)f12005(1.06, c2_73569, at14_73579, sd_73577, i_73567, zn_73576, zf_73575);
(void)({ const Value t165711 = ({ const Value t165709 = T4_73568; ({ const Value t165710[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t165709, NM(240), SITE(110669), t165710, uint32_t(1)); }); }); set(c2_73569, NM(25), t165711, SITE(110670)); t165711; });
(void)({ const Value t165712 = c2_73569; invoke(t165712, NM(161), SITE(110671), nullptr, uint32_t(0)); });
(void)f12005(1.0, c2_73569, at14_73579, sd_73577, i_73567, zn_73576, zf_73575);
Value g_73585 = ({ const Value t165713 = c2_73569; ({ const Value t165714[] = {Value(0.0), y02_73582, Value(0.0), y12_73583}; invoke(t165713, NM(265), SITE(110672), t165714, uint32_t(4)); }); });
(void)({ const Value t165715 = g_73585; ({ const Value t165716[] = {Value(0.0), ({ const Value t165717[] = {({ const Value t165718[] = {({ const Value t165719[] = {({ const Value t165720 = L3_73570; ({ const Value t165721[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t165720, NM(267), SITE(110673), t165721, uint32_t(1)); }); }), sky2_73584, Value(0.22)}; call(mixc16_73572, undefined, t165719, uint32_t(3)); }), get(L3_73570, NM(78), SITE(110674)), Value(0.12)}; call(mixc16_73572, undefined, t165718, uint32_t(3)); })}; call(css12_73571, undefined, t165717, uint32_t(1)); })}; invoke(t165715, NM(43), SITE(110675), t165716, uint32_t(2)); }); });
(void)({ const Value t165722 = g_73585; ({ const Value t165723[] = {Value(1.0), ({ const Value t165724[] = {({ const Value t165725[] = {({ const Value t165726 = L3_73570; ({ const Value t165727[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t165726, NM(267), SITE(110676), t165727, uint32_t(1)); }); }), sky2_73584, Value(0.14)}; call(mixc16_73572, undefined, t165725, uint32_t(3)); })}; call(css12_73571, undefined, t165724, uint32_t(1)); })}; invoke(t165722, NM(43), SITE(110677), t165723, uint32_t(2)); }); });
(void)({ const Value t165728 = g_73585; set(c2_73569, NM(25), t165728, SITE(110678)); t165728; });
(void)({ const Value t165729 = c2_73569; invoke(t165729, NM(161), SITE(110679), nullptr, uint32_t(0)); });
const Value t165731 = listOf(({ const Value t165730[] = {Value(4.0), Value(88.0)}; call(at14_73579, undefined, t165730, uint32_t(2)); })); Value cx_73586 = element(t165731, 0.0); Value cy_73587 = element(t165731, 1.0); double m3_73588 = ({ Value t165732 = get(K_73566, NM(181), SITE(110680)); (num(t165732) / num(add(Value(88.0), get(K_73566, NM(285), SITE(110681))))); });
for (Walk t165733(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t165733.next();) { const Value t165734 = listOf(t165733.now()); Value k_73598 = element(t165734, 0.0); Value q2_73599 = element(t165734, 1.0); Value a2_73600 = element(t165734, 2.0);
{
(void)({ const Value t165735 = c2_73569; invoke(t165735, NM(159), SITE(110682), nullptr, uint32_t(0)); });
(void)({ const Value t165736 = c2_73569; ({ const Value t165737[] = {cx_73586, cy_73587, Value(((25.0 * num(k_73598)) * m3_73588)), Value(((({ double t165738 = ((4.6 * num(k_73598)) * m3_73588); (t165738 * (num(y12_73583) - num(y02_73582))); }) / (30.0 * m3_73588)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t165736, NM(160), SITE(110683), t165737, uint32_t(7)); }); });
(void)({ const Value t165743 = ({ const Value t165739[] = {({ const Value t165740[] = {({ const Value t165741 = L3_73570; ({ const Value t165742[] = {q2_73599}; invoke(t165741, NM(267), SITE(110684), t165742, uint32_t(1)); }); }), get(L3_73570, NM(78), SITE(110685)), Value(0.1)}; call(mixc16_73572, undefined, t165740, uint32_t(3)); }), a2_73600}; call(css12_73571, undefined, t165739, uint32_t(2)); }); set(c2_73569, NM(25), t165743, SITE(110686)); t165743; });
(void)({ const Value t165744 = c2_73569; invoke(t165744, NM(161), SITE(110687), nullptr, uint32_t(0)); });
}
}
{ double e_73601 = 0.0;
for (; (e_73601 < 7.0); (e_73601 = (e_73601 + 1.0))) {
{
const Value t165750 = listOf(({ const Value t165746[] = {Value(((num(({ const Value t165747[] = {Value(e_73601)}; call(r_73573, undefined, t165747, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t165748[] = {Value((zn_73576 + 12.0)), Value((zf_73575 - 16.0)), ({ const Value t165749[] = {Value((e_73601 + 10.0))}; call(r_73573, undefined, t165749, uint32_t(1)); })}; call(G.mix3_221, undefined, t165748, uint32_t(3)); })}; call(at14_73579, undefined, t165746, uint32_t(2)); })); Value px3_73602 = element(t165750, 0.0); Value py2_73603 = element(t165750, 1.0);
(void)({ const Value t165753 = ({ const Value t165751[] = {({ const Value t165752[] = {get(L3_73570, NM(48), SITE(110688)), G.WHITE16_2532, Value((0.5 * num(get(L3_73570, NM(263), SITE(110689)))))}; call(mixc16_73572, undefined, t165752, uint32_t(3)); }), Value(((0.3 * num(get(L3_73570, NM(263), SITE(110690)))) + 0.05))}; call(css12_73571, undefined, t165751, uint32_t(2)); }); set(c2_73569, NM(25), t165753, SITE(110691)); t165753; });
(void)({ const Value t165754 = c2_73569; ({ const Value t165755[] = {add(px3_73602, Value((2.0 * std::sin(({ double t165756 = (num(get(K_73566, NM(123), SITE(110692))) * 0.7); (t165756 + e_73601); }))))), py2_73603, Value((9.0 + (9.0 * num(({ const Value t165757[] = {Value((e_73601 + 20.0))}; call(r_73573, undefined, t165757, uint32_t(1)); }))))), Value(0.9)}; invoke(t165754, NM(44), SITE(110693), t165755, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t165760 = (less(({ const Value t165758[] = {K_73566}; call(G.doyOf2_2543, undefined, t165758, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t165759[] = {K_73566}; call(G.doyOf2_2543, undefined, t165759, uint32_t(1)); }), Value(320.0), 1)); t165760 ? Value(t165760) : Value(double(i32(num(get(i_73567, NM(106), SITE(110694)))) & i32(1.0))); }))) {
{ double e_73604 = 0.0;
for (; (e_73604 < 3.0); (e_73604 = (e_73604 + 1.0))) {
{
double z_73605 = (74.0 + (e_73604 * 13.0)); const Value t165765 = listOf(({ const Value t165762[] = {({ Value t165764 = get(K_73566, NM(123), SITE(110695)); add(t165764, Value((num(({ const Value t165763[] = {Value((30.0 + e_73604))}; call(r_73573, undefined, t165763, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2509, undefined, t165762, uint32_t(3)); })); Value u_73606 = element(t165765, 0.0); Value dir_73607 = element(t165765, 1.0); const Value t165767 = listOf(({ const Value t165766[] = {add(Value(((-8.0) + (e_73604 * 11.0))), u_73606), Value(z_73605)}; call(at14_73579, undefined, t165766, uint32_t(2)); })); Value x_73608 = element(t165767, 0.0); Value y_73609 = element(t165767, 1.0);
(void)({ double t165769 = ({ Value t165768 = get(K_73566, NM(181), SITE(110696)); (num(t165768) / num(add(Value(z_73605), get(K_73566, NM(285), SITE(110697))))); }); f2985(K_73566, x_73608, y_73609, t165769, dir_73607, (1.0 - (0.28 * double((e_73604 == 2.0)))), T4_73568); });
}
} }
}
Value P14_73589 = ({ Arr* t165770 = array(4); t165770->push(K_73566); spread(t165770, ({ const Value t165771[] = {Value(26.0), Value(70.0)}; call(at14_73579, undefined, t165771, uint32_t(2)); })); t165770->push(Value(({ Value t165772 = get(K_73566, NM(181), SITE(110698)); (num(t165772) / num(add(Value(70.0), get(K_73566, NM(285), SITE(110699))))); }))); t165770->push(get(T4_73568, NM(48), SITE(110700))); const Value t165770r = call(G.pen5_2238, undefined, t165770->a, uint32_t(t165770->n)); keep(t165770); t165770r; });
(void)({ const Value t165773 = P14_73589; ({ const Value t165774[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t165775 = T4_73568; ({ const Value t165776[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t165775, NM(240), SITE(110701), t165776, uint32_t(1)); }); })}; invoke(t165773, NM(82), SITE(110702), t165774, uint32_t(5)); }); });
(void)({ const Value t165777 = P14_73589; ({ const Value t165778[] = {({ Arr* t165779 = array(5); t165779->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t165779->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t165779->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t165779, ({ const Value t165780[] = {P14_73589, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2580, undefined, t165780, uint32_t(6)); })); t165779->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t165779}; }), ({ const Value t165781 = T4_73568; ({ const Value t165782[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t165781, NM(240), SITE(110703), t165782, uint32_t(1)); }); }), Value(1.2)}; invoke(t165777, NM(246), SITE(110704), t165778, uint32_t(3)); }); });
if (truthy(({ const Value t165783[] = {K_73566}; call(G.day13_2545, undefined, t165783, uint32_t(1)); }))) {
{
{ double e_73610 = 0.0;
for (; (e_73610 < 4.0); (e_73610 = (e_73610 + 1.0))) {
(void)({ const Value t165785[] = {K_73566, P14_73589, Value(((-4.0) + (e_73610 * 2.7))), Value(0.7), ({ const Value t165786 = T4_73568; ({ const Value t165787[] = {({ Value t165789 = G.SHADE_2472; element(t165789, Jmod(num(({ double t165788 = e_73610; add(Value(t165788), get(i_73567, NM(106), SITE(110705))); })), 6.0)); })}; invoke(t165786, NM(240), SITE(110706), t165787, uint32_t(1)); }); }), ({ const Value t165790 = T4_73568; ({ const Value t165791[] = {({ Value t165792 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t165792, double(i32(e_73610) & i32(1.0))); })}; invoke(t165790, NM(240), SITE(110707), t165791, uint32_t(1)); }); }), Value(double(i32(e_73610) & i32(1.0)))}; call(G.body_2550, undefined, t165785, uint32_t(7)); });
} }
{ double e_73611 = 0.0;
for (; (e_73611 < 5.0); (e_73611 = (e_73611 + 1.0))) {
{
double z_73612 = (68.0 + (e_73611 * 8.0)); const Value t165797 = listOf(({ const Value t165794[] = {Value(({ double t165796 = ((-28.0) + (e_73611 * 9.0)); (t165796 + (2.0 * std::sin(({ double t165795 = (num(get(K_73566, NM(123), SITE(110708))) * 0.3); (t165795 + e_73611); })))); })), Value(z_73612)}; call(at14_73579, undefined, t165794, uint32_t(2)); })); Value x_73613 = element(t165797, 0.0); Value y_73614 = element(t165797, 1.0); double q2_73615 = ({ Value t165798 = get(K_73566, NM(181), SITE(110709)); (num(t165798) / num(add(Value(z_73612), get(K_73566, NM(285), SITE(110710))))); });
(void)({ const Value t165801 = ({ const Value t165799 = T4_73568; ({ const Value t165800[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t165799, NM(240), SITE(110711), t165800, uint32_t(1)); }); }); set(c2_73569, NM(25), t165801, SITE(110712)); t165801; });
(void)({ const Value t165802 = c2_73569; invoke(t165802, NM(159), SITE(110713), nullptr, uint32_t(0)); });
(void)({ const Value t165803 = c2_73569; ({ const Value t165804[] = {x_73613, Value((num(y_73614) - (0.2 * q2_73615))), Value((0.17 * q2_73615)), Value(0.0), Value(G.TAU43_2531)}; invoke(t165803, NM(175), SITE(110714), t165804, uint32_t(5)); }); });
(void)({ const Value t165805 = c2_73569; invoke(t165805, NM(161), SITE(110715), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_73611) & i32(1.0)))) {
{
(void)({ const Value t165809 = ({ const Value t165806 = T4_73568; ({ const Value t165807[] = {({ Value t165808 = G.SHADE_2472; element(t165808, Jmod(e_73611, 6.0)); })}; invoke(t165806, NM(240), SITE(110716), t165807, uint32_t(1)); }); }); set(c2_73569, NM(25), t165809, SITE(110717)); t165809; });
(void)({ const Value t165810 = c2_73569; invoke(t165810, NM(159), SITE(110718), nullptr, uint32_t(0)); });
(void)({ const Value t165811 = c2_73569; ({ const Value t165812[] = {add(x_73613, Value((0.8 * q2_73615))), y_73614, Value((0.62 * q2_73615)), Value((0.16 * q2_73615)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t165811, NM(160), SITE(110719), t165812, uint32_t(7)); }); });
(void)({ const Value t165813 = c2_73569; invoke(t165813, NM(161), SITE(110720), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// manatees 85524
Value w12067(const Call& c) { Globals& G = *now_; (void)c;     Value K_74011 = c[0]; Value q2_74012 = c[1]; Value T4_74013 = c[2]; 
double n3_74014 = (1.0 + double(i32((num(({ const Value t167175 = T4_74013; ({ const Value t167176[] = {Value(1.0)}; invoke(t167175, NM(126), SITE(111440), t167176, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74015 = 0.0;
for (; (e_74015 < n3_74014); (e_74015 = (e_74015 + 1.0))) {
{
Value z_74016 = ({ Value t167178 = get(q2_74012, NM(108), SITE(111441)); add(t167178, Value((e_74015 * 3.2))); }); const Value t167183 = listOf(({ const Value t167179[] = {({ Value t167182 = get(K_74011, NM(123), SITE(111442)); add(t167182, Value((num(({ const Value t167180 = T4_74013; ({ const Value t167181[] = {Value((e_74015 + 4.0))}; invoke(t167180, NM(126), SITE(111443), t167181, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2509, undefined, t167179, uint32_t(3)); })); Value u_74017 = element(t167183, 0.0); Value dir_74018 = element(t167183, 1.0); Value X_74019 = ({ Value t167184 = add(get(q2_74012, NM(77), SITE(111444)), u_74017); add(t167184, Value((e_74015 * 3.0))); });
(void)({ Value t167191 = ({ const Value t167185 = K_74011; ({ const Value t167186[] = {X_74019, z_74016}; invoke(t167185, NM(296), SITE(111445), t167186, uint32_t(2)); }); }); Value t167192 = ({ const Value t167187 = K_74011; ({ const Value t167188[] = {({ const Value t167189[] = {K_74011, X_74019}; call(G.levOf_2569, undefined, t167189, uint32_t(2)); }), z_74016}; invoke(t167187, NM(297), SITE(111446), t167188, uint32_t(2)); }); }); double t167193 = ({ Value t167190 = get(K_74011, NM(181), SITE(111447)); (num(t167190) / num(add(z_74016, get(K_74011, NM(285), SITE(111448))))); }); f2985(K_74011, t167191, t167192, t167193, dir_74018, ((e_74015 == 1.0) ? 0.55 : 1.0), T4_74013); });
}
} }
return undefined;
}
// garrison 85722
Value w12088(const Call& c) { Globals& G = *now_; (void)c;     Value K_74164 = c[0]; Value q2_74165 = c[1]; Value T4_74166 = c[2]; 
double dir_74167 = (less(({ const Value t167625 = T4_74166; ({ const Value t167626[] = {Value(1.0)}; invoke(t167625, NM(126), SITE(111694), t167626, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167628 = listOf(({ const Value t167627[] = {K_74164, T4_74166, Value(0.9), Value(34.0)}; call(G.pace3_2583, undefined, t167627, uint32_t(4)); })); Value u_74168 = element(t167628, 0.0); Value a2_74169 = element(t167628, 1.0);
(void)({ const Value t167629[] = {K_74164, a2_74169, Value(function(w12089, "", 0, {q2_74165, Value(dir_74167), u_74168, K_74164, T4_74166}, 2))}; call(G.faded2_2584, undefined, t167629, uint32_t(3)); });
return undefined;
}
// each3 85937
Value w12112(const Call& c) { (void)c;     Value K_74285 = c[0]; Value z_74286 = c[1]; Value G16_74287 = c[2]; Value f3_74288 = c[3]; 
double m3_74289 = ({ Value t167911 = get(K_74285, NM(181), SITE(111848)); (num(t167911) / num(add(z_74286, get(K_74285, NM(285), SITE(111849))))); }); double a2_74290 = (std::floor((num(({ Value t167915 = get(K_74285, NM(77), SITE(111850)); add(t167915, Value(((({ Value t167914 = get(get(K_74285, NM(82), SITE(111851)), NM(7), SITE(111852)); (num(t167914) - num(({ const Value t167912 = K_74285; ({ const Value t167913[] = {get(K_74285, NM(77), SITE(111853)), z_74286}; invoke(t167912, NM(296), SITE(111854), t167913, uint32_t(2)); }); }))); }) - 60.0) / m3_74289))); })) / num(G16_74287))) - 1.0); double b_74291 = std::ceil((num(({ Value t167919 = get(K_74285, NM(77), SITE(111855)); add(t167919, Value(((({ Value t167918 = get(K_74285, NM(300), SITE(111856)); (num(t167918) - num(({ const Value t167916 = K_74285; ({ const Value t167917[] = {get(K_74285, NM(77), SITE(111857)), z_74286}; invoke(t167916, NM(296), SITE(111858), t167917, uint32_t(2)); }); }))); }) + 60.0) / m3_74289))); })) / num(G16_74287)));
{ double i_74292 = a2_74290;
for (; (i_74292 <= b_74291); (i_74292 = (i_74292 + 1.0))) {
(void)({ const Value t167921[] = {Value(i_74292), Value((i_74292 * num(G16_74287))), Value(m3_74289)}; call(f3_74288, undefined, t167921, uint32_t(3)); });
} }
return undefined;
}
// function 87077
Value w12197(const Call& c) { Globals& G = *now_; (void)c;   const Value k_74484 = c.fn->held_()[0]; const Value f3_74485 = c.fn->held_()[1]; const Value memo2_74473 = c.fn->held_()[2];  Value K_74486 = c[0]; Value q2_74487 = c[1]; Value T4_74488 = c[2]; 
if (truthy(({ const Value t168269 = ({ const bool t168268 = (less(get(q2_74487, NM(108), SITE(112089)), Value(58.0), 1) && !truthy(({ const Value t168263 = get(G.florida_2630, NM(1426), SITE(112090)); ({ const Value t168264[] = {k_74484}; invoke(t168263, NM(57), SITE(112091), t168264, uint32_t(1)); }); }))); !t168268 ? Value(t168268) : ({ const Value t168267 = get(({ Value t168265 = get(K_74486, NM(372), SITE(112092)); element(t168265, get(K_74486, NM(373), SITE(112093))); }), NM(3034), SITE(112094)); truthy(t168267) ? t168267 : get(({ Value t168266 = get(K_74486, NM(372), SITE(112095)); element(t168266, get(K_74486, NM(375), SITE(112096))); }), NM(3034), SITE(112097)); }); }); !truthy(t168269) ? t168269 : Value(!truthy(f12195(K_74486, q2_74487, memo2_74473))); }))) {
return undefined;
}
(void)({ const Value t168270[] = {K_74486, q2_74487, T4_74488}; call(f3_74485, undefined, t168270, uint32_t(3)); });
return undefined;
}
// function 87480
Value w12232(const Call& c) { (void)c;   const Value s2_74600 = c.fn->held_()[0];  Value h4_74601 = c[0]; 
return Value((less(s2_74600, get(h4_74601, NM(95), SITE(112248)), 3) && less(s2_74600, get(h4_74601, NM(96), SITE(112249)), 2)));
}
// disc 87609
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74684 = c[0]; Value y_74685 = c[1]; Value r_74686 = c[2]; Value v_74687 = c[3]; Value t168587 = c[4]; if (t168587.undef()) t168587 = Value(0.0); Value s2_74688 = t168587; 
const Value t168588 = self; needObject(t168588); Value c2_74689 = get(t168588, NM(128), SITE(112351));
(void)({ const Value t168589 = c2_74689; invoke(t168589, NM(159), SITE(112352), nullptr, uint32_t(0)); });
(void)({ const Value t168590 = c2_74689; ({ const Value t168591[] = {x_74684, y_74685, r_74686, Value(0.0), Value(G.TAU45_2676)}; invoke(t168590, NM(175), SITE(112353), t168591, uint32_t(5)); }); });
(void)({ const Value t168596 = (!truthy(({ const Value t168594 = global(NM(154), SITE(112355)); ({ const Value t168595[] = {v_74687}; invoke(t168594, NM(1464), SITE(112356), t168595, uint32_t(1)); }); })) ? v_74687 : ({ const Value t168592 = self; ({ const Value t168593[] = {v_74687}; invoke(t168592, NM(551), SITE(112354), t168593, uint32_t(1)); }); })); set(c2_74689, NM(25), t168596, SITE(112357)); t168596; });
(void)({ const Value t168597 = c2_74689; invoke(t168597, NM(161), SITE(112358), nullptr, uint32_t(0)); });
if (truthy(s2_74688)) {
{
(void)({ const Value t168598 = self; ({ const Value t168599[] = {s2_74688}; invoke(t168598, NM(239), SITE(112359), t168599, uint32_t(1)); }); });
(void)({ const Value t168600 = c2_74689; invoke(t168600, NM(163), SITE(112360), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88057
Value w12307(const Call& c) { (void)c;     Value p_75008 = c[0]; 
return element(p_75008, 1.0);
}
// frontOf 88267
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_75138 = c[0]; Value r_75139 = c[1]; 
return ({ const Value t169464 = element(G.FRONT_2717, ch2_75138); !truthy(t169464) ? t169464 : made(SHAPE(1833), {Value(Jround(num(({ const Value t169461 = G.TALL6_2718; const Value t169462 = element(t169461, ch2_75138); ({ const Value t169463[] = {r_75139}; call(t169462, t169461, t169463, uint32_t(1)); }); })))), Value(5.0)}); });
}
// swing 88485
Value w12358(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75261 = c[0]; 
(void)({ const Value t169792 = E2_75261; ({ const Value t169793[] = {TX(1337), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t169792, NM(448), SITE(112874), t169793, uint32_t(5)); }); });
double L3_75262 = 3.5;
for (Walk t169794(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t169794.next();) { const Value t169795 = listOf(t169794.now()); Value k_75263 = element(t169795, 0.0); Value x_75264 = element(t169795, 1.0); Value T4_75265 = element(t169795, 2.0);
{
double a2_75266 = (truthy(({ const bool t169799 = less(get(E2_75261, NM(921), SITE(112876)), Value(0.3), 1); !t169799 ? Value(t169799) : get(E2_75261, NM(263), SITE(112877)); })) ? (0.55 * std::sin(({ double t169798 = ({ Value t169796 = add(get(E2_75261, NM(122), SITE(112875)), T4_75265); (num(t169796) * G.TAU46_2698); }); (t169798 / ({ double t169797 = G.TAU46_2698; (t169797 * std::sqrt((L3_75262 / G.G8_2699))); })); }))) : 0.0); Value sx_75267 = add(x_75264, Value((((equal(k_75263, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_75266)) * L3_75262))); double sy_75268 = (4.2 - (std::cos(a2_75266) * L3_75262));
(void)({ const Value t169800 = get(E2_75261, NM(630), SITE(112878)); ({ const Value t169801[] = {listed({listed({listed({x_75264, Value(4.2)}), listed({sx_75267, Value(sy_75268)})})}), ({ const Value t169802 = E2_75261; ({ const Value t169803[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t169802, NM(173), SITE(112879), t169803, uint32_t(1)); }); }), Value(1.0)}; invoke(t169800, NM(246), SITE(112880), t169801, uint32_t(3)); }); });
(void)({ const Value t169804 = get(E2_75261, NM(630), SITE(112881)); ({ const Value t169805[] = {Value((num(sx_75267) - 0.25)), Value((sy_75268 - 0.05)), Value(0.5), Value(0.06), ({ const Value t169806 = E2_75261; ({ const Value t169807[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t169806, NM(173), SITE(112882), t169807, uint32_t(1)); }); }), Value(false)}; invoke(t169804, NM(82), SITE(112883), t169805, uint32_t(6)); }); });
if (truthy(({ const bool t169808 = less(get(E2_75261, NM(921), SITE(112884)), Value(0.3), 1); !t169808 ? Value(t169808) : get(E2_75261, NM(263), SITE(112885)); }))) {
(void)({ const Value t169809[] = {E2_75261, k_75263, Value((num(sx_75267) - 0.1)), made(SHAPE(1840), {TX(866), Value(1.0), Value((sy_75268 - 0.3))})}; call(G.kid2_2726, undefined, t169809, uint32_t(4)); });
}
}
}
return undefined;
}
// function 88757
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value e_75388 = c[0]; 
return Value(!truthy(({ const Value t170145 = G.ONCE_2729; ({ const Value t170146[] = {element(e_75388, 0.0)}; invoke(t170145, NM(277), SITE(113138), t170146, uint32_t(1)); }); })));
}
// place32 90521
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value w_75559 = c[0]; Value q2_75560 = c[1]; Value side7_75561 = c[2]; 
return ({ const Value t170417[] = {w_75559, ({ Value t170419 = (less(side7_75561, Value(0.0), 1) ? TX(16) : TX(1894)); add(t170419, Value(Jround(num(({ const Value t170418 = get(q2_75560, NM(95), SITE(113343)); !t170418.none() ? t170418 : get(q2_75560, NM(77), SITE(113344)); }))))); }), Value(function(w12453, "", 0, {q2_75560, w_75559, side7_75561}, 2))}; call(G.remember_2743, undefined, t170417, uint32_t(3)); });
}
// function 91136
Value w12492(const Call& c) { (void)c;     Value p_75682 = c[0]; 
return ({ const Value t170693 = p_75682; ({ const Value t170694[] = {Value(0.0), Value(4.0)}; invoke(t170693, NM(211), SITE(113491), t170694, uint32_t(2)); }); });
}
// paint 91688
Value w12520(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75789 = c.fn->held_()[0];  Value B12_75791 = c[0]; 
return ({ const Value t170912[] = {B12_75791, Value(function(w12521, "", 1, {w_75789}, 2))}; call(G.onto3_2834, undefined, t170912, uint32_t(2)); });
}
// H6 93118
double f12616(double x_76365, double W8_76361) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t172625[] = {Value(x_76365), Value(((-W8_76361) * 0.2)), Value(W8_76361)}; call(G.ease_223, undefined, t172625, uint32_t(3)); })), 1.6)));
}
// polar 93679
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value X_76699 = c[0]; Value z_76700 = c[1]; Value base10_76701 = c[2]; Value k_76702 = c[3]; Value sd_76703 = c[4]; 
Value n3_76704 = ({ const Value t173450[] = {sd_76703, k_76702, X_76699, Value(((num(z_76700) * 0.42) + 230.0)), Value(((num(z_76700) * 0.15) + 70.0)), Value(((num(z_76700) * 0.05) + 22.0))}; call(G.N33_2926, undefined, t173450, uint32_t(6)); }); double r_76705 = (1.0 - std::fabs(num(({ const Value t173451[] = {sd_76703, add(k_76702, Value(120.0)), Value((num(X_76699) / ((num(z_76700) * 0.4) + 300.0)))}; call(G.noise_225, undefined, t173451, uint32_t(3)); })))); Value far7_76706 = ({ const Value t173452[] = {z_76700, Value(700.0), Value(3000.0)}; call(G.ease_223, undefined, t173452, uint32_t(3)); });
return Value(({ double t173469 = ({ double t173463 = ({ double t173457 = ({ double t173456 = (num(base10_76701) - 0.5); (t173456 - ({ double t173455 = (11.0 * num(({ const Value t173453[] = {z_76700, Value(62.0), Value(230.0)}; call(G.ease_223, undefined, t173453, uint32_t(3)); }))); (t173455 * (1.0 - num(({ const Value t173454[] = {z_76700, Value(500.0), Value(1400.0)}; call(G.ease_223, undefined, t173454, uint32_t(3)); })))); })); }); (t173457 + (Jmin(5.0, (num(z_76700) * 0.013)) * num(n3_76704))); }); (t173463 + ({ double t173462 = ((({ double t173459 = (1.0 - num(far7_76706)); (t173459 * num(({ const Value t173458[] = {z_76700, Value(200.0), Value(480.0)}; call(G.ease_223, undefined, t173458, uint32_t(3)); }))); }) * num(z_76700)) * 0.06); (t173462 * num(({ const Value t173460[] = {({ const Value t173461[] = {sd_76703, add(k_76702, Value(260.0)), Value((num(X_76699) / ((num(z_76700) * 0.5) + 500.0)))}; call(G.noise_225, undefined, t173461, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_223, undefined, t173460, uint32_t(3)); }))); })); }); (t173469 + (num(far7_76706) * ({ double t173468 = (num(z_76700) * 0.02); (t173468 + ({ double t173467 = ((num(({ const Value t173464[] = {z_76700}; call(G.upTo_2930, undefined, t173464, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_76705) * r_76705))); (t173467 * num(({ const Value t173465[] = {({ const Value t173466[] = {add(n3_76704, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_223, undefined, t173466, uint32_t(3)); })}; call(G.S12_2927, undefined, t173465, uint32_t(1)); }))); })); }))); }));
}
// span4 93939
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value d_76750 = c[0]; Value a2_76751 = c[1]; Value b_76752 = c[2]; Value c2_76753 = c[3]; Value e_76754 = c[4]; 
return Value(({ Value t173522 = ({ const Value t173520[] = {d_76750, a2_76751, b_76752}; call(G.ease_223, undefined, t173520, uint32_t(3)); }); (num(t173522) * (1.0 - num(({ const Value t173521[] = {d_76750, c2_76753, e_76754}; call(G.ease_223, undefined, t173521, uint32_t(3)); })))); }));
}
// meadow 93966
Value w12702(const Call& c) { (void)c;     Value t173543 = c[0]; if (t173543.undef()) t173543 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_76781 = t173543; Value t173544 = c[1]; if (t173544.undef()) t173544 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_76782 = t173544; 
return Value(function(w12703, "", 1, {g_76781, w_76782}, 2));
}
// can3 94848
Value w12777(const Call& c) { (void)c;     Value w_77250 = c[0]; Value h4_77251 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_77252 = ({ const Value t174387 = global(NM(5), SITE(115546)); ({ const Value t174388[] = {TX(18)}; invoke(t174387, NM(39), SITE(115547), t174388, uint32_t(1)); }); });
(void)({ const Value t174389 = w_77250; set(o_77252, NM(27), t174389, SITE(115548)); t174389; });
(void)({ const Value t174390 = h4_77251; set(o_77252, NM(40), t174390, SITE(115549)); t174390; });
return o_77252;
}
// tex 94855
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K_77253 = c[0]; Value kind3_77254 = c[1]; Value px3_77255 = c[2]; 
Value key7_77256 = ({ Value t174391 = add(kind3_77254, px3_77255); add(t174391, Value(equal(get(get(K_77253, NM(128), SITE(115550)), NM(312), SITE(115551)), Value(true)))); });
if (isIn(key7_77256, G.TEX_3025)) {
return element(G.TEX_3025, key7_77256);
}
Value o_77257 = ({ const Value t174392[] = {Value((16.0 * num(px3_77255))), Value((32.0 * num(px3_77255)))}; call(G.can3_3026, undefined, t174392, uint32_t(2)); }); Value g_77258 = ({ Value t174394; t174394 = ({ const Value t174395 = o_77257; if (t174395.none()) goto L174393; const Value t174396 = get(t174395, NM(41), SITE(115552)); if (t174396.none()) goto L174393; ({ const Value t174397[] = {TX(19)}; call(t174396, t174395, t174397, uint32_t(1)); }); }); L174393: t174394; });
if ((!truthy(g_77258) || !truthy(get(get(K_77253, NM(128), SITE(115553)), NM(2950), SITE(115554))))) {
return ({ const Value t174398 = null; put(G.TEX_3025, key7_77256, t174398); t174398; });
}

{ double e_77263 = 0.0;
for (; (e_77263 < 32.0); (e_77263 = (e_77263 + 1.0))) {
{ double k_77264 = 0.0;
for (; (k_77264 < 16.0); (k_77264 = (k_77264 + 1.0))) {
{
Value v_77265 = ({ double t174401 = e_77263; f12779(t174401, k_77264, 1.0); }); double x_77266 = (k_77264 * num(px3_77255)); double y_77267 = (e_77263 * num(px3_77255));
if (equal(kind3_77254, TX(2211))) {
{
(void)({ const Value t174402 = glue({TX(85), Value(double(i32((30.0 + (40.0 * num(v_77265)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_77265)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_77265)))) | i32(0.0))), TX(2629)}); set(g_77258, NM(25), t174402, SITE(115555)); t174402; });
(void)({ const Value t174403 = g_77258; ({ const Value t174404[] = {Value((x_77266 + (num(px3_77255) * 0.2))), Value((y_77267 + (num(px3_77255) * 0.24))), Value((num(px3_77255) * 0.6)), Value((num(px3_77255) * 0.54))}; invoke(t174403, NM(44), SITE(115556), t174404, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77254, TX(2212))) {
{
(void)({ const Value t174405 = glue({TX(85), Value(double(i32((34.0 + (34.0 * num(v_77265)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_77265)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_77265)))) | i32(0.0))), TX(8543)}); set(g_77258, NM(25), t174405, SITE(115557)); t174405; });
(void)({ const Value t174406 = g_77258; ({ const Value t174407[] = {Value(x_77266), Value((y_77267 + (num(px3_77255) * 0.3))), px3_77255, Value((num(px3_77255) * 0.5))}; invoke(t174406, NM(44), SITE(115558), t174407, uint32_t(4)); }); });
if (less(px3_77255, Value(7.0), 1)) {
{
(void)({ const Value t174408 = TX(8544); set(g_77258, NM(25), t174408, SITE(115559)); t174408; });
(void)({ const Value t174409 = g_77258; ({ const Value t174410[] = {Value(x_77266), Value((y_77267 + (num(px3_77255) * 0.3))), Value((num(px3_77255) * 0.06)), Value((num(px3_77255) * 0.5))}; invoke(t174409, NM(44), SITE(115560), t174410, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_77254, TX(2210))) {
{
(void)({ const Value t174411 = (less(v_77265, Value(0.5), 0) ? glue({TX(8545), Value((0.05 + (0.2 * num(v_77265)))), TX(21)}) : glue({TX(8546), Value((0.12 * (num(v_77265) - 0.5))), TX(21)})); set(g_77258, NM(25), t174411, SITE(115561)); t174411; });
(void)({ const Value t174412 = g_77258; ({ const Value t174413[] = {Value(x_77266), Value(y_77267), px3_77255, px3_77255}; invoke(t174412, NM(44), SITE(115562), t174413, uint32_t(4)); }); });
(void)({ const Value t174414 = TX(8547); set(g_77258, NM(25), t174414, SITE(115563)); t174414; });
(void)({ const Value t174415 = g_77258; ({ const Value t174416[] = {Value(x_77266), Value(y_77267), Value(Jmax(0.6, (num(px3_77255) * 0.07))), px3_77255}; invoke(t174415, NM(44), SITE(115564), t174416, uint32_t(4)); }); });
(void)({ const Value t174417 = g_77258; ({ const Value t174418[] = {Value(x_77266), Value((y_77267 + (num(px3_77255) * 0.82))), px3_77255, Value((num(px3_77255) * 0.18))}; invoke(t174417, NM(44), SITE(115565), t174418, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77254, TX(2213))) {
{
(void)({ const Value t174419 = TX(8548); set(g_77258, NM(25), t174419, SITE(115566)); t174419; });
(void)({ const Value t174420 = g_77258; ({ const Value t174421[] = {Value((x_77266 + (num(px3_77255) * 0.05))), Value((y_77267 + (num(px3_77255) * 0.1))), Value((num(px3_77255) * 0.9)), Value((num(px3_77255) * 0.5))}; invoke(t174420, NM(44), SITE(115567), t174421, uint32_t(4)); }); });
(void)({ const Value t174422 = glue({TX(85), Value(double(i32((200.0 + (40.0 * num(v_77265)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_77265)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_77265)))) | i32(0.0))), TX(2573)}); set(g_77258, NM(25), t174422, SITE(115568)); t174422; });
(void)({ const Value t174423 = g_77258; ({ const Value t174424[] = {Value((x_77266 + (num(px3_77255) * 0.02))), Value((y_77267 + (num(px3_77255) * 0.56))), Value((num(px3_77255) * 0.96)), Value((num(px3_77255) * 0.3))}; invoke(t174423, NM(44), SITE(115569), t174424, uint32_t(4)); }); });
if (less(v_77265, Value(0.16), 0)) {
{
(void)({ const Value t174426 = ({ Value t174425 = listed({TX(8549), TX(8550), TX(8551)}); element(t174425, Jmod(k_77264, 3.0)); }); set(g_77258, NM(25), t174426, SITE(115570)); t174426; });
(void)({ const Value t174427 = g_77258; ({ const Value t174428[] = {Value((x_77266 + (num(px3_77255) * 0.2))), Value((y_77267 + (num(px3_77255) * 0.5))), Value((num(px3_77255) * 0.5)), Value((num(px3_77255) * 0.24))}; invoke(t174427, NM(44), SITE(115571), t174428, uint32_t(4)); }); });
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
return ({ Value t174432 = G.TEX_3025; ({ const Value t174431 = ({ const Value t174429 = get(K_77253, NM(128), SITE(115572)); ({ const Value t174430[] = {o_77257, TX(7221)}; invoke(t174429, NM(2950), SITE(115573), t174430, uint32_t(2)); }); }); put(t174432, key7_77256, t174431); t174431; }); });
}
// alley 95497
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value K_77378 = c[0]; Value P14_77379 = c[1]; Value r_77380 = c[2]; Value i_77381 = c[3]; Value G16_77382 = c[4]; Value X_77383 = c[5]; 
Value u_77384 = ({ const Value t174563[] = {Value(1.0)}; call(r_77380, undefined, t174563, uint32_t(1)); }); double n3_77385 = ((std::fabs(num(i_77381)) * 4.0) + 5.0);
if (less(u_77384, Value(0.06), 0)) {
{
(void)({ const Value t174564[] = {K_77378, P14_77379, r_77380, i_77381, G16_77382, X_77383}; call(G.cornershrineOr_3046, undefined, t174564, uint32_t(6)); });
return undefined;
}
}
if (less(u_77384, Value(0.3), 0)) {
(void)({ const Value t174565[] = {K_77378, P14_77379, Value(0.3), Value((num(G16_77382) - 0.8)), Value(n3_77385), X_77383, Value((2.0 + double(i32((num(({ const Value t174566[] = {Value(2.0)}; call(r_77380, undefined, t174566, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3041, undefined, t174565, uint32_t(7)); });
} else {
if (less(u_77384, Value(0.6), 0)) {
(void)({ const Value t174567[] = {K_77378, X_77383, G16_77382, Value(function(w12803, "", 0, {K_77378, P14_77379, G16_77382, Value(n3_77385), X_77383}, 2)), Value(function(w12804, "", 0, {K_77378, P14_77379, G16_77382, Value(n3_77385), X_77383}, 2))}; call(G.pair_3044, undefined, t174567, uint32_t(5)); });
} else {
(void)({ const Value t174568[] = {K_77378, X_77383, G16_77382, Value(function(w12805, "", 0, {K_77378, P14_77379, G16_77382, Value(n3_77385), X_77383}, 2)), Value(function(w12806, "", 0, {K_77378, P14_77379, G16_77382, Value(n3_77385), X_77383}, 2))}; call(G.pair_3044, undefined, t174568, uint32_t(5)); });
}
}
return undefined;
}
// function 95504
Value w12804(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77378 = c.fn->held_()[0]; const Value P14_77379 = c.fn->held_()[1]; const Value G16_77382 = c.fn->held_()[2]; const double n3_77385 = num(c.fn->held_()[3]); const Value X_77383 = c.fn->held_()[4];   
return ({ const Value t174570[] = {K_77378, P14_77379, Value((num(G16_77382) * 0.5)), Value((num(G16_77382) * 0.5)), Value((n3_77385 + 1.0)), X_77383}; call(G.townhouse2_3047, undefined, t174570, uint32_t(6)); });
}
// function 96343
Value w12837(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77546 = c.fn->held_()[0]; const Value P14_77547 = c.fn->held_()[1]; const Value seed2_77549 = c.fn->held_()[2];  const Value t174823 = listOf(c[0]); Value a2_77550 = element(t174823, 0.0); Value h4_77551 = element(t174823, 1.0); Value n3_77552 = element(t174823, 2.0); Value e_77553 = c[1]; 
return ({ const Value t174824[] = {K_77546, P14_77547, a2_77550, h4_77551, n3_77552, ({ const Value t174825[] = {add(seed2_77549, e_77553), Value(6.0)}; call(G.mod2_3016, undefined, t174825, uint32_t(2)); })}; call(G.grow2_3003, undefined, t174824, uint32_t(6)); });
}
// px3 97109
Value f12854(Value X_77687, Value K_77672, Value z_77677) { 
return ({ const Value t175224 = K_77672; ({ const Value t175225[] = {X_77687, z_77677}; invoke(t175224, NM(296), SITE(115975), t175225, uint32_t(2)); }); });
}
// y 97337
double f12877(double u_77860, Value K_77850) { 
return ((14.0 - (5.0 * std::sin((u_77860 * M_PI)))) + (0.2 * std::sin(((num(get(K_77850, NM(123), SITE(116203))) * 0.9) + (u_77860 * 6.0)))));
}
// reflect 97895
Value w12923(const Call& c) { (void)c;     Value K_78238 = c[0]; Value P14_78239 = c[1]; Value l_78240 = c[2]; Value q2_78241 = c[3]; Value t176915 = c[4]; if (t176915.undef()) t176915 = Value(0.42); Value al_78242 = t176915; 
const Value t176916 = K_78238; needObject(t176916); Value c2_78243 = get(t176916, NM(128), SITE(116819));
(void)({ const Value t176917 = c2_78243; invoke(t176917, NM(31), SITE(116820), nullptr, uint32_t(0)); });
(void)({ const Value t176924 = ({ const Value t176918 = K_78238; ({ const Value t176919[] = {({ const Value t176920 = K_78238; ({ const Value t176921[] = {({ const Value t176922 = get(K_78238, NM(171), SITE(116821)); ({ const Value t176923[] = {q2_78241}; invoke(t176922, NM(267), SITE(116822), t176923, uint32_t(1)); }); }), get(get(K_78238, NM(171), SITE(116823)), NM(274), SITE(116824)), Value(0.35)}; invoke(t176920, NM(234), SITE(116825), t176921, uint32_t(3)); }); }), al_78242}; invoke(t176918, NM(233), SITE(116826), t176919, uint32_t(2)); }); }); set(c2_78243, NM(25), t176924, SITE(116827)); t176924; });
(void)({ const Value t176925 = c2_78243; invoke(t176925, NM(159), SITE(116828), nullptr, uint32_t(0)); });
for (Walk t176926(l_78240); t176926.next();) { const Value t176927 = listOf(t176926.now()); Value a2_78244 = element(t176927, 0.0); Value w_78245 = element(t176927, 1.0); Value h4_78246 = element(t176927, 2.0);
{ double e_78247 = 0.0;
for (; (e_78247 < 7.0); (e_78247 = (e_78247 + 1.0))) {
{
double y_78248 = (({ double t176929 = ((-num(h4_78246)) * 0.5); (t176929 * (e_78247 + 0.4)); }) / 7.0); Value x_78249 = add(a2_78244, Value(({ double t176931 = (0.22 * num(w_78245)); (t176931 * std::sin(({ double t176930 = (num(get(K_78238, NM(123), SITE(116829))) * 1.1); (t176930 + (e_78247 * 1.9)); }))); }))); double W8_78250 = (num(w_78245) * (1.0 - (e_78247 * 0.08)));
(void)({ const Value t176932 = c2_78243; ({ const Value t176933[] = {({ const Value t176934 = P14_78239; ({ const Value t176935[] = {Value((num(x_78249) - (W8_78250 / 2.0)))}; invoke(t176934, NM(83), SITE(116830), t176935, uint32_t(1)); }); }), ({ const Value t176936 = P14_78239; ({ const Value t176937[] = {Value(y_78248)}; invoke(t176936, NM(241), SITE(116831), t176937, uint32_t(1)); }); }), Value((W8_78250 * num(get(P14_78239, NM(235), SITE(116832))))), Value(Jmax(0.7, ({ double t176938 = (num(h4_78246) * 0.042); (t176938 * num(get(P14_78239, NM(235), SITE(116833)))); })))}; invoke(t176932, NM(214), SITE(116834), t176933, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t176939 = c2_78243; invoke(t176939, NM(161), SITE(116835), nullptr, uint32_t(0)); });
(void)({ const Value t176940 = c2_78243; invoke(t176940, NM(38), SITE(116836), nullptr, uint32_t(0)); });
return undefined;
}
// step3 98161
Value w12946(const Call& c) { (void)c;     Value u_78369 = c[0]; 
return Value(((num(u_78369) / 0.72) * M_PI));
}
// foxshrine 99049
Value w13048(const Call& c) { Globals& G = *now_; (void)c;     Value K_79030 = c[0]; Value q2_79031 = c[1]; Value T4_79032 = c[2]; 
Value P14_79033 = ({ const Value t179128[] = {K_79030, T4_79032}; call(G.at7_3108, undefined, t179128, uint32_t(2)); });
(void)({ const Value t179129 = T4_79032; ({ const Value t179130[] = {get(T4_79032, NM(7), SITE(118092)), get(T4_79032, NM(8), SITE(118093)), Value(1.6)}; invoke(t179129, NM(315), SITE(118094), t179130, uint32_t(3)); }); });
{ double e_79035 = 3.0;
for (; (e_79035 >= 0.0); (e_79035 = (e_79035 - 1.0))) {
(void)({ const Value t179132[] = {K_79030, P14_79033, Value(((-0.9) + (e_79035 * 0.62))), Value((2.5 - (e_79035 * 0.14))), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t179132, uint32_t(6)); });
} }
(void)({ const Value t179133[] = {K_79030, P14_79033, Value(2.6), Value(1.0)}; call(G.foxes_3095, undefined, t179133, uint32_t(4)); });
Value f3_79034 = ({ const Value t179134[] = {K_79030}; call(G.near6_2235, undefined, t179134, uint32_t(1)); });
(void)({ const Value t179135 = P14_79033; ({ const Value t179136[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t179137[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_79034, undefined, t179137, uint32_t(1)); })}; invoke(t179135, NM(82), SITE(118095), t179136, uint32_t(5)); }); });
(void)({ const Value t179138 = P14_79033; ({ const Value t179139[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t179140[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_79034, undefined, t179140, uint32_t(1)); })}; invoke(t179138, NM(82), SITE(118096), t179139, uint32_t(5)); }); });
(void)({ const Value t179141 = P14_79033; ({ const Value t179142[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t179143[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_79034, undefined, t179143, uint32_t(1)); })}; invoke(t179141, NM(245), SITE(118097), t179142, uint32_t(2)); }); });
return undefined;
}
// clip 100671
Value w13183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_79606 = c[0]; 
for (Walk t180212(({ Arr* t180213 = array(2); t180213->push(get(self, NM(91), SITE(118744))); spread(t180213, ({ const Value t180217 = ({ Value t180215; t180215 = ({ const Value t180216 = get(self, NM(2572), SITE(118745)); if (t180216.none()) goto L180214; invoke(t180216, NM(1294), SITE(118746), nullptr, uint32_t(0)); }); L180214: t180215; }); truthy(t180217) ? t180217 : Value(array()); })); Value{t180213}; })); t180212.next();) { Value c2_79607 = t180212.now();
if (truthy(on13_79606)) {
(void)({ const Value t180218 = Value(function(w13184, "", 0, {}, 2)); set(c2_79607, NM(290), t180218, SITE(118747)); t180218; });
} else {
(void)eraseName(c2_79607, NM(290));
}
}
return undefined;
}
// metro 101582
Value w13247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79920 = c[0]; const Value t180728 = c[1]; needObject(t180728); Value h4_79921 = get(t180728, NM(182), SITE(119162)); Value o_79922 = get(t180728, NM(112), SITE(119163)); Value T4_79923 = c[2]; Value E2_79924 = c[3]; Value s2_79925 = c[4]; Value time_79926 = c[5]; 
for (Walk t180729(listed({Value(0.0), Value(1.0)})); t180729.next();) { Value k_79927 = t180729.now();
{
Value t_79928 = ({ Value t180730 = get(l_79920, NM(95), SITE(119164)); f65(t180730, get(l_79920, NM(96), SITE(119165)), k_79927, time_79926); });
if (!truthy(t_79928)) {
continue;
}

(void)({ const Value t180731 = get(t_79928, NM(173), SITE(119166)); set(self, NM(565), t180731, SITE(119167)); t180731; });
{ double j_79938 = 0.0;
for (; ({ double t180733 = j_79938; less(Value(t180733), get(G.METRO_337, NM(172), SITE(119168)), 0); }); (j_79938 = (j_79938 + 1.0))) {
{
Value X_79939 = ({ Value t180736 = get(t_79928, NM(7), SITE(119169)); add(t180736, Value(({ double t180735 = ((less(get(t_79928, NM(114), SITE(119171)), Value(0.0), 1) ? ({ double t180734 = (num(get(G.METRO_337, NM(172), SITE(119170))) - 1.0); (t180734 - j_79938); }) : j_79938) + 0.5); (t180735 * num(get(G.METRO_337, NM(171), SITE(119172)))); }))); });
if ((less(X_79939, Value((num(s2_79925) - 60.0)), 0) || less(X_79939, add(s2_79925, Value(1900.0)), 1))) {
continue;
}
Value f3_79940 = f13248(add(X_79939, Value((num(get(t_79928, NM(114), SITE(119173))) * 9.85))), h4_79921, o_79922, l_79920, T4_79923, k_79927, E2_79924); Value b_79941 = f13248(Value((num(X_79939) - (num(get(t_79928, NM(114), SITE(119174))) * 9.85))), h4_79921, o_79922, l_79920, T4_79923, k_79927, E2_79924);
if (truthy(({ const Value t180737 = f3_79940; !truthy(t180737) ? t180737 : b_79941; }))) {
(void)({ const Value t180738 = self; ({ const Value t180739[] = {TX(8708), Value(j_79938), get(G.METRO_337, NM(172), SITE(119175)), f3_79940, b_79941, Value(function(w13249, "", 0, {}, 2)), Value((num(X_79939) - num(s2_79925))), Value(0.0)}; invoke(t180738, NM(2671), SITE(119176), t180739, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// styleOf 101818
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value w_80083 = c[0]; Value t_80084 = c[1]; 
Value id_80085 = get(get(w_80083, NM(78), SITE(119225)), NM(49), SITE(119226)); bool big3_80086 = less(get(({ const Value t180874 = w_80083; ({ const Value t180875[] = {get(t_80084, NM(77), SITE(119227))}; invoke(t180874, NM(116), SITE(119228), t180875, uint32_t(1)); }); }), NM(505), SITE(119229)), Value(0.5), 1);
return (equal(id_80085, TX(653)) ? get(G.BUILD_3260, NM(1309), SITE(119230)) : (equal(id_80085, TX(34)) ? get(G.BUILD_3260, NM(3095), SITE(119231)) : (equal(id_80085, TX(53)) ? get(G.BUILD_3260, NM(2809), SITE(119232)) : (equal(id_80085, TX(70)) ? get(G.BUILD_3260, NM(3096), SITE(119233)) : (big3_80086 ? get(G.BUILD_3260, NM(3096), SITE(119234)) : (equal(id_80085, TX(42)) ? (less(({ const Value t180876[] = {get(w_80083, NM(106), SITE(119237)), Value(1210.0), Value(double(i32(num(get(t_80084, NM(77), SITE(119238)))) | i32(0.0)))}; call(G.hash_224, undefined, t180876, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD_3260, NM(2996), SITE(119235)) : get(G.BUILD_3260, NM(3096), SITE(119236))) : (less(({ const Value t180877[] = {get(w_80083, NM(106), SITE(119241)), Value(1210.0), Value(double(i32(num(get(t_80084, NM(77), SITE(119242)))) | i32(0.0)))}; call(G.hash_224, undefined, t180877, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD_3260, NM(2662), SITE(119239)) : get(G.BUILD_3260, NM(3096), SITE(119240)))))))));
}
// turn 103066
Value w13325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_80385 = c[0]; Value X_80386 = c[1]; Value d_80387 = c[2]; Value a2_80388 = c[3]; 
double u_80389 = std::cos(num(a2_80388)); double v_80390 = std::sin(num(a2_80388));
{ Value i_80391 = i0_80385;
for (; ({ Value t181395 = i_80391; less(t181395, lengthOf(get(self, NM(181), SITE(119519)), SITE(119520)), 0); }); (i_80391 = Value((num(i_80391) + 1.0)))) {
{
Value f3_80392 = ({ Value t181396 = get(self, NM(181), SITE(119521)); element(t181396, i_80391); });
(void)({ const Value t181399 = ({ const Value t181397 = get(f3_80392, NM(221), SITE(119522)); ({ const Value t181398[] = {Value(function(w13326, "", 1, {X_80386, Value(u_80389), d_80387, Value(v_80390)}, 2))}; invoke(t181397, NM(16), SITE(119523), t181398, uint32_t(1)); }); }); set(f3_80392, NM(221), t181399, SITE(119524)); t181399; });
(void)({ const Value t181404 = ({ const Value t181400 = global(NM(14), SITE(119525)); ({ Arr* t181401 = array(1); spread(t181401, ({ const Value t181402 = get(f3_80392, NM(221), SITE(119526)); ({ const Value t181403[] = {Value(function(w13327, "", 1, {}, 2))}; invoke(t181402, NM(16), SITE(119527), t181403, uint32_t(1)); }); })); const Value t181401r = invoke(t181400, NM(287), SITE(119528), t181401->a, uint32_t(t181401->n)); keep(t181401); t181401r; }); }); set(f3_80392, NM(217), t181404, SITE(119529)); t181404; });
}
} }
return undefined;
}
// plastic 103518
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value K_80721 = c[0]; Value a2_80722 = c[1]; Value b_80723 = c[2]; 
{ double X_80724 = (std::ceil((num(a2_80722) / 2.0)) * 2.0);
for (; less(Value(X_80724), b_80723, 0); (void)(X_80724 = (X_80724 + 2.0))) {
{
Value c2_80725 = (truthy(double(i32(Jround((X_80724 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t182109 = K_80721; ({ const Value t182110[] = {listed({listed({Value((X_80724 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_80724 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_80724 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_80724 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t182111[] = {c2_80725, Value(0.92)}; call(G.dim6_3304, undefined, t182111, uint32_t(2)); })}; invoke(t182109, NM(641), SITE(119828), t182110, uint32_t(2)); }); });
(void)({ const Value t182112 = K_80721; ({ const Value t182113[] = {Value((X_80724 + 0.35)), Value((X_80724 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t182114[] = {c2_80725, Value(0.78)}; call(G.dim6_3304, undefined, t182114, uint32_t(2)); })}; invoke(t182112, NM(341), SITE(119829), t182113, uint32_t(6)); }); });
(void)({ const Value t182115 = K_80721; ({ const Value t182116[] = {Value((X_80724 + 0.1)), Value((X_80724 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t182117[] = {c2_80725, Value(1.06)}; call(G.dim6_3304, undefined, t182117, uint32_t(2)); })}; invoke(t182115, NM(418), SITE(119830), t182116, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 105799
Value w13522(const Call& c) { (void)c;     Value q2_81539 = c[0]; 
return made(SHAPE(452), {get(q2_81539, NM(95), SITE(121082)), get(q2_81539, NM(96), SITE(121083))});
}
// function 105908
Value w13548(const Call& c) { (void)c;     Value p_81668 = c[0]; Value q3_81669 = c[1]; 
return Value(({ Value t184479 = get(p_81668, NM(95), SITE(121265)); (num(t184479) - num(get(q3_81669, NM(95), SITE(121266)))); }));
}
// v 106877
double f13767(Value h4_82793, Value d_82771, Value NH2_82762) { 
return (num(({ Value t186129 = get(d_82771, NM(8), SITE(122373)); add(t186129, Value(({ double t186128 = (num(element(get(d_82771, NM(82), SITE(122374)), 3.0)) - num(h4_82793)); (t186128 * num(get(d_82771, NM(551), SITE(122375)))); }))); })) / num(NH2_82762));
}
// LANE 108337
Value w13836(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE3_3505;
}
// call 108471
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83090 = c[0]; Value phase2_83091 = c[1]; 
return (less(phase2_83091, Value(1.0), 3) ? TX(2448) : (less(pos_83090, Value(G.WIDE9_3446), 3) ? TX(662) : (less(pos_83090, Value((-G.EARLY_3447)), 3) ? TX(2447) : (less(pos_83090, Value((-1.5)), 1) ? TX(678) : TX(1348)))));
}
// go 108476
Value w13863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t186544 = 3.4; set(self, NM(77), Value(t186544), SITE(122700)); t186544; });
(void)({ const double t186545 = 1.5; set(self, NM(112), Value(t186545), SITE(122701)); t186545; });
(void)({ const double t186546 = 0.0; set(self, NM(122), Value(t186546), SITE(122702)); t186546; });
(void)({ const Value t186547 = null; set(self, NM(630), t186547, SITE(122703)); t186547; });
(void)({ const double t186548 = 0.0; set(self, NM(101), Value(t186548), SITE(122704)); t186548; });
return undefined;
}
// go 109107
Value w13892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_83238 = c[0]; 
Value A3_83239 = get(self, NM(1755), SITE(122892)); Value h4_83240 = ({ const Value t186940 = get(self, NM(102), SITE(122893)); !t186940.none() ? t186940 : Value(0.0); }); Value l_83241 = ({ const Value t186945 = ({ const Value t186941 = A3_83239; ({ const Value t186942[] = {Value(function(w13893, "", 1, {which_83238}, 2))}; invoke(t186941, NM(355), SITE(122894), t186942, uint32_t(1)); }); }); truthy(t186945) ? t186945 : ((equal(get(self, NM(927), SITE(122899)), TX(182)) && (less(h4_83240, Value(16.3), 1) && less(h4_83240, Value(17.2), 0))) ? element(A3_83239, 0.0) : element(A3_83239, (equal(get(self, NM(115), SITE(122898)), Value(0.0)) ? 0.0 : double(i32(({ Value t186944 = ({ const Value t186943[] = {get(self, NM(106), SITE(122895)), Value(71.0), get(self, NM(115), SITE(122896))}; call(G.hash_224, undefined, t186943, uint32_t(3)); }); (num(t186944) * num(lengthOf(A3_83239, SITE(122897)))); })) | i32(0.0))))); });
({ const Value t186946 = self; const Value t186948 = get(t186946, NM(115), SITE(122900)); const double t186949 = (num(t186948) + 1.0); set(t186946, NM(115), Value(t186949), SITE(122901)); t186949; });
(void)({ const Value t186953 = ({ Obj* t186950 = object(5); copyInto(t186950, l_83241); t186950->put(NM(122), Value(0.0)); t186950->put(NM(100), ({ const Value t186952 = ({ Value t186951 = get(self, NM(2550), SITE(122902)); element(t186951, get(l_83241, NM(64), SITE(122903))); }); truthy(t186952) ? t186952 : Value(1.0); })); t186950->put(NM(852), Value(false)); t186950->put(NM(1020), Value(0.0)); Value{t186950}; }); set(self, NM(1971), t186953, SITE(122904)); t186953; });
(void)({ const Value t186954 = get(self, NM(1216), SITE(122905)); ({ const Value t186955[] = {TX(5008)}; invoke(t186954, NM(2), SITE(122906), t186955, uint32_t(1)); }); });
return l_83241;
}
// function 109192
Value w13900(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_83260 = c.fn->held_()[0]; const Value stands5_83263 = c.fn->held_()[1]; const Value B12_83274 = c.fn->held_()[2]; const Value t_83261 = c.fn->held_()[3];  Value q2_83275 = c[0]; Value i_83276 = c[1]; 
return ({ const Value t187099 = l_83260; ({ const Value t187100[] = {({ const Value t187101[] = {q2_83275, ({ const Value t187103 = ({ Value t187102 = get(self, NM(2550), SITE(123037)); element(t187102, get(B12_83274, NM(64), SITE(123038))); }); truthy(t187103) ? t187103 : Value(1.0); }), made(SHAPE(1992), {i_83276, Value(0.0), (equal(get(q2_83275, NM(135), SITE(123041)), TX(696)) ? ({ const Value t187104[] = {Value(std::sin(num(({ double t187105 = (num(t_83261) * 0.2); add(Value(t187105), get(q2_83275, NM(49), SITE(123039))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_223, undefined, t187104, uint32_t(3)); }) : (equal(get(q2_83275, NM(135), SITE(123040)), TX(1106)) ? ({ const Value t187106[] = {Value(std::sin((num(t_83261) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t187106, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_83275, NM(135), SITE(123042)), TX(513)) ? 1.0 : 0.0)), (truthy(get(q2_83275, NM(3160), SITE(123043))) ? TX(60) : ({ 0.0; undefined; })), Value((equal(get(q2_83275, NM(135), SITE(123047)), TX(696)) ? (truthy(double(i32(num(get(q2_83275, NM(49), SITE(123044)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t187108 = ({ Value t187107 = get(self, NM(2550), SITE(123045)); element(t187107, get(B12_83274, NM(64), SITE(123046))); }); truthy(t187108) ? t187108 : Value(1.0); })))))})}; call(stands5_83263, undefined, t187101, uint32_t(3)); })}; invoke(t187099, NM(2), SITE(123048), t187100, uint32_t(1)); }); });
}
// o 111219
Value w14101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_84137 = c.fn->held_()[0]; const Value side7_84120 = c.fn->held_()[1];  Value p_84148 = c[0]; 
double u_84149 = 0.0;
for (Walk t188944(to_84137); t188944.next();) { Value i_84150 = t188944.now();
(void)(u_84149 = ({ double t188950 = u_84149; Jmax(t188950, (1.0 - num(({ const Value t188945[] = {Value((({ Value t188949 = get(p_84148, NM(77), SITE(124706)); less(t188949, get(i_84150, NM(77), SITE(124707)), 0); }) ? ({ Value t188946 = get(i_84150, NM(77), SITE(124700)); (num(t188946) - num(get(p_84148, NM(77), SITE(124701)))); }) : (({ Value t188948 = get(p_84148, NM(77), SITE(124704)); less(t188948, get(i_84150, NM(75), SITE(124705)), 1); }) ? ({ Value t188947 = get(p_84148, NM(77), SITE(124702)); (num(t188947) - num(get(i_84150, NM(75), SITE(124703)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t188945, uint32_t(3)); })))); }));
}
return Value((num(side7_84120) * num(({ Value t188957 = (less(side7_84120, Value(0.0), 0) ? get(p_84148, NM(1662), SITE(124708)) : get(p_84148, NM(1675), SITE(124709))); add(t188957, ({ const Value t188951[] = {({ const Value t188952[] = {({ const Value t188954 = p_84148; Value t188953 = get(t188954, NM(551), SITE(124710)); if (!truthy(t188953)) { t188953 = ({ const Value t188955 = get(self, NM(4), SITE(124712)); ({ const Value t188956[] = {get(p_84148, NM(77), SITE(124713))}; invoke(t188955, NM(116), SITE(124714), t188956, uint32_t(1)); }); }); set(t188954, NM(551), t188953, SITE(124711)); } t188953; }), side7_84120}; call(G.railOff_981, undefined, t188952, uint32_t(2)); }), Value(0.24), Value(u_84149)}; call(G.mix3_221, undefined, t188951, uint32_t(3)); })); }))));
}
// function 111381
Value w14134(const Call& c) { (void)c;   const Value X_84405 = c.fn->held_()[0]; const Value r_84406 = c.fn->held_()[1];  Value q2_84407 = c[0]; 
return Value((less(X_84405, Value((num(get(q2_84407, NM(77), SITE(125121))) - num(r_84406))), 1) && less(X_84405, add(get(q2_84407, NM(75), SITE(125122)), r_84406), 0)));
}
// function 111975
Value w14207(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_84922 = c.fn->held_()[0]; const Value sg_84950 = c.fn->held_()[1]; const Value out10_84923 = c.fn->held_()[2]; const Value off3_84929 = c.fn->held_()[3];  Value m3_84953 = c[0]; Value b_84954 = c[1]; 
Value p_84955 = ({ const Value t190456 = self; ({ const Value t190457[] = {Value(({ Value t190458 = add(get(i_84922, NM(83), SITE(126384)), Value(25.0)); (num(t190458) - (num(sg_84950) * num(m3_84953))); })), out10_84923}; invoke(t190456, NM(173), SITE(126385), t190457, uint32_t(2)); }); }); Value o_84956 = ({ const Value t190459[] = {p_84955, ({ Value t190460 = f14204(p_84955, i_84922, off3_84929); add(t190460, Value((num(sg_84950) * num(b_84954)))); })}; call(G.bow2_3190, undefined, t190459, uint32_t(2)); });
return listed({({ Value t190461 = get(p_84955, NM(7), SITE(126386)); add(t190461, Value((num(get(p_84955, NM(128), SITE(126387))) * num(o_84956)))); }), Value(({ Value t190462 = get(p_84955, NM(200), SITE(126388)); (num(t190462) - num(get(out10_84923, NM(8), SITE(126389)))); })), ({ Value t190463 = get(p_84955, NM(108), SITE(126390)); add(t190463, Value((num(get(p_84955, NM(115), SITE(126391))) * num(o_84956)))); })});
}
// herd 112350
Value w14239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85121 = c[0]; 
bool first3_85122 = !truthy(get(self, NM(3211), SITE(126924))); Value F6_85123 = ({ const Value t190933 = self; Value t190932 = get(t190933, NM(3211), SITE(126925)); if (!truthy(t190932)) { t190932 = construct(global(NM(396), SITE(126927)), nullptr, uint32_t(0)); set(t190933, NM(3211), t190932, SITE(126926)); } t190932; });
for (Walk t190934(({ const Value t190935 = F6_85123; invoke(t190935, NM(1294), SITE(126928), nullptr, uint32_t(0)); })); t190934.next();) { Value e_85124 = t190934.now();
(void)({ const double t190936 = 0.0; set(e_85124, NM(101), Value(t190936), SITE(126929)); t190936; });
}
(void)({ const Value t190937 = get(q2_85121, NM(1254), SITE(126930)); set(self, NM(1254), t190937, SITE(126931)); t190937; });
(void)({ const Value t190938 = get(q2_85121, NM(2870), SITE(126932)); ({ const Value t190939[] = {Value(function(w14240, "", 2, {F6_85123, q2_85121, Value(first3_85122), self}, 2))}; invoke(t190938, NM(21), SITE(126933), t190939, uint32_t(1)); }); });
(void)({ const Value t190940 = null; set(q2_85121, NM(2870), t190940, SITE(126934)); t190940; });
return undefined;
}
// path3 112518
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value d_85211 = c[0]; 
Value p_85212 = ({ const Value t191250 = G.kept10_3600; ({ const Value t191251[] = {d_85211}; invoke(t191250, NM(176), SITE(127244), t191251, uint32_t(1)); }); });
if (!truthy(p_85212)) {
{
if (less(get(G.kept10_3600, NM(177), SITE(127245)), Value(4000.0), 1)) {
(void)({ const Value t191252 = G.kept10_3600; invoke(t191252, NM(178), SITE(127246), nullptr, uint32_t(0)); });
}
Value a2_85213 = ({ const Value t191253[] = {d_85211}; construct(global(NM(369), SITE(127247)), t191253, uint32_t(1)); }); Value b_85214 = construct(global(NM(369), SITE(127248)), nullptr, uint32_t(0));
(void)({ const Value t191254 = b_85214; ({ const Value t191255[] = {a2_85213, G.M6_3599}; invoke(t191254, NM(2674), SITE(127249), t191255, uint32_t(2)); }); });
Value both_85215 = ({ const Value t191256[] = {a2_85213}; construct(global(NM(369), SITE(127250)), t191256, uint32_t(1)); });
(void)({ const Value t191257 = both_85215; ({ const Value t191258[] = {b_85214}; invoke(t191257, NM(2674), SITE(127251), t191258, uint32_t(1)); }); });
(void)({ const Value t191259 = G.kept10_3600; ({ const Value t191260[] = {d_85211, (p_85212 = listed({a2_85213, both_85215, b_85214}))}; invoke(t191259, NM(179), SITE(127252), t191260, uint32_t(2)); }); });
}
}
return p_85212;
}
// dim9 113927
Value w14321(const Call& c) { (void)c;     Value P14_85471 = c[0]; 
return Value(!truthy(get(get(P14_85471, NM(112), SITE(127480)), NM(204), SITE(127481))));
}
// drv 113946
Value w14323(const Call& c) { (void)c;     Value P14_85477 = c[0]; Value q2_85478 = c[1]; 
return Value((equal(({ const Value t191710 = ({ const Value t191709 = get(get(P14_85477, NM(112), SITE(127483)), NM(84), SITE(127484)); truthy(t191709) ? t191709 : get(q2_85478, NM(84), SITE(127485)); }); truthy(t191710) ? t191710 : TX(12); }), TX(12)) ? (-1.0) : 1.0));
}
// back 114525
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85576 = c[0]; 
(void)({ const Value t192108[] = {P14_85576, TX(8837)}; call(G.line5_3648, undefined, t192108, uint32_t(2)); });
(void)({ const Value t192109 = P14_85576; ({ const Value t192110[] = {({ const Value t192111[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3627, undefined, t192111, uint32_t(5)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t192109, NM(183), SITE(127603), t192110, uint32_t(4)); }); });
(void)({ const Value t192112 = P14_85576; ({ const Value t192113[] = {({ const Value t192114[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3625, undefined, t192114, uint32_t(5)); }), TX(2503), Value(0.8)}; invoke(t192112, NM(181), SITE(127604), t192113, uint32_t(3)); }); });
(void)({ const Value t192115[] = {P14_85576, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8838), Value(true), Value(2.2)}; call(G.lam_6667, undefined, t192115, uint32_t(5)); });
(void)({ const Value t192116 = P14_85576; ({ const Value t192117[] = {TX(1421), ({ const Value t192118[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3625, undefined, t192118, uint32_t(5)); })}; invoke(t192116, NM(257), SITE(127605), t192117, uint32_t(2)); }); });
(void)({ const Value t192119 = P14_85576; ({ const Value t192120[] = {({ const Value t192121[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3625, undefined, t192121, uint32_t(5)); }), TX(8806)}; invoke(t192119, NM(96), SITE(127606), t192120, uint32_t(2)); }); });
return undefined;
}
// back 114569
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85581 = c[0]; 
(void)({ const Value t192144 = P14_85581; ({ const Value t192145[] = {TX(8863), Value(0.5), TX(2498), Value(0.7)}; invoke(t192144, NM(183), SITE(127612), t192145, uint32_t(4)); }); });
(void)({ const Value t192146[] = {P14_85581, TX(8864)}; call(G.line5_3648, undefined, t192146, uint32_t(2)); });
(void)({ const Value t192147 = P14_85581; ({ const Value t192148[] = {({ const Value t192149[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3625, undefined, t192149, uint32_t(4)); }), TX(2503), Value(0.8)}; invoke(t192147, NM(181), SITE(127613), t192148, uint32_t(3)); }); });
(void)({ const Value t192150[] = {P14_85581, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8865), Value(false), Value(4.0)}; call(G.lam_6667, undefined, t192150, uint32_t(5)); });
(void)({ const Value t192151 = P14_85581; ({ const Value t192152[] = {({ const Value t192153[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3625, undefined, t192153, uint32_t(5)); }), TX(2503), Value(0.8)}; invoke(t192151, NM(181), SITE(127614), t192152, uint32_t(3)); }); });
(void)({ const Value t192154 = P14_85581; ({ const Value t192155[] = {TX(1421), ({ const Value t192156[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3625, undefined, t192156, uint32_t(5)); })}; invoke(t192154, NM(257), SITE(127615), t192155, uint32_t(2)); }); });
(void)({ const Value t192157 = P14_85581; ({ const Value t192158[] = {({ const Value t192159[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3626, undefined, t192159, uint32_t(4)); }), TX(45), Value(0.9)}; invoke(t192157, NM(96), SITE(127616), t192158, uint32_t(3)); }); });
return undefined;
}
// function 115544
Value w14435(const Call& c) { (void)c;   const Value P14_85758 = c.fn->held_()[0]; const Value s2_85759 = c.fn->held_()[1];   
return ({ double t193277 = ((-num(s2_85759)) * 38.0); Value t193278 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t193279 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4576(P14_85758, Value(t193277), Value(172.0), 1.0, t193278, t193279, ({ 0.0; undefined; }), Value(true)); });
}
// nose 117044
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86021 = c[0]; 
(void)({ const Value t194728 = P14_86021; ({ const Value t194729[] = {({ const Value t194730[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3626, undefined, t194730, uint32_t(4)); }), Value(0.8), TX(2498), Value(0.5)}; invoke(t194728, NM(183), SITE(128354), t194729, uint32_t(4)); }); });
(void)({ const Value t194731 = P14_86021; ({ const Value t194732[] = {({ const Value t194733[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3625, undefined, t194733, uint32_t(4)); }), TX(2503)}; invoke(t194731, NM(96), SITE(128355), t194732, uint32_t(2)); }); });
return undefined;
}
// L3 117184
Value w14566(const Call& c) { (void)c;   const Value P14_86054 = c.fn->held_()[0]; const Value dx_86057 = c.fn->held_()[1]; const Value y_86058 = c.fn->held_()[2]; const Value c2_86059 = c.fn->held_()[3];  Value q2_86063 = restArgs(c, 0); 
return ({ const Value t194926 = P14_86054; ({ const Value t194927[] = {add(TX(1643), ({ const Value t194930 = ({ const Value t194928 = q2_86063; ({ const Value t194929[] = {Value(function(w14567, "", 1, {dx_86057, y_86058}, 2))}; invoke(t194928, NM(16), SITE(128411), t194929, uint32_t(1)); }); }); ({ const Value t194931[] = {TX(2495)}; invoke(t194930, NM(17), SITE(128412), t194931, uint32_t(1)); }); })), Value(3.0), c2_86059, Value(1.0)}; invoke(t194926, NM(183), SITE(128413), t194927, uint32_t(4)); }); });
}
// lid 118758
Value w14681(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86358 = c[0]; 
(void)({ const Value t196818 = P14_86358; ({ const Value t196819[] = {({ const Value t196820[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3625, undefined, t196820, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196818, NM(181), SITE(129026), t196819, uint32_t(3)); }); });
return undefined;
}
// box5 118924
Value w14706(const Call& c) { (void)c;     Value x_86403 = c[0]; Value y_86404 = c[1]; Value w_86405 = c[2]; Value h4_86406 = c[3]; Value t196972 = c[4]; if (t196972.undef()) t196972 = Value(0.0); Value r_86407 = t196972; 
return glue({TX(1643), add(Value((num(x_86403) - (num(w_86405) / 2.0))), r_86407), TX(1), Value((num(y_86404) - (num(h4_86406) / 2.0))), TX(2499), Value((num(w_86405) - (2.0 * num(r_86407)))), TX(2606), r_86407, TX(2607), r_86407, TX(1), r_86407, TX(2500), Value((num(h4_86406) - (2.0 * num(r_86407)))), TX(9145), r_86407, TX(197), Value((-num(r_86407))), TX(1), r_86407, TX(2499), Value(((2.0 * num(r_86407)) - num(w_86405))), TX(2606), Value((-num(r_86407))), TX(2607), Value((-num(r_86407))), TX(1), Value((-num(r_86407))), TX(2500), Value(((2.0 * num(r_86407)) - num(h4_86406))), TX(9145), Value((-num(r_86407))), TX(197), r_86407, TX(1), Value((-num(r_86407))), TX(2496)});
}
// front 120181
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86699 = c[0]; 
Value B12_86700 = ({ const Value t199626[] = {G.S1_3766, TX(9716)}; call(G.hull4_3756, undefined, t199626, uint32_t(2)); }); Value Q2_86701 = ({ const Value t199627[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3758, undefined, t199627, uint32_t(5)); });
(void)({ const Value t199628 = P14_86699; ({ const Value t199629[] = {Q2_86701, TX(2544)}; invoke(t199628, NM(96), SITE(129986), t199629, uint32_t(2)); }); });
(void)({ const Value t199630 = P14_86699; ({ const Value t199631[] = {Q2_86701, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199630, NM(1800), SITE(129987), t199631, uint32_t(4)); }); });
(void)({ const Value t199632 = P14_86699; ({ const Value t199633[] = {({ const Value t199634[] = {TX(9735)}; call(G.m_3755, undefined, t199634, uint32_t(1)); }), TX(1424)}; invoke(t199632, NM(181), SITE(129988), t199633, uint32_t(2)); }); });
(void)({ const Value t199635 = P14_86699; ({ const Value t199636[] = {B12_86700}; invoke(t199635, NM(181), SITE(129989), t199636, uint32_t(1)); }); });
(void)({ const Value t199637[] = {P14_86699, B12_86700, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3759, undefined, t199637, uint32_t(6)); });
Value G16_86702 = ({ const Value t199638[] = {TX(9736)}; call(G.m_3755, undefined, t199638, uint32_t(1)); });
(void)({ const Value t199639 = P14_86699; ({ const Value t199640[] = {G16_86702, TX(1424)}; invoke(t199639, NM(181), SITE(129990), t199640, uint32_t(2)); }); });
(void)({ const Value t199641 = P14_86699; ({ const Value t199642[] = {({ const Value t199643[] = {TX(9737)}; call(G.m_3755, undefined, t199643, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199641, NM(236), SITE(129991), t199642, uint32_t(4)); }); });
(void)({ const Value t199644 = P14_86699; ({ const Value t199645[] = {G16_86702, Value(0.4), TX(2498), Value(0.6)}; invoke(t199644, NM(183), SITE(129992), t199645, uint32_t(4)); }); });
(void)({ const Value t199646 = P14_86699; ({ const Value t199647[] = {({ const Value t199648[] = {TX(9738)}; call(G.s_3754, undefined, t199648, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t199646, NM(1800), SITE(129993), t199647, uint32_t(4)); }); });
Value F6_86703 = ({ const Value t199649[] = {TX(9739)}; call(G.m_3755, undefined, t199649, uint32_t(1)); });
(void)({ const Value t199650 = P14_86699; ({ const Value t199651[] = {F6_86703, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t199650, NM(181), SITE(129994), t199651, uint32_t(2)); }); });
(void)({ const Value t199652 = P14_86699; ({ const Value t199653[] = {F6_86703, Value(0.5), TX(2498), Value(0.8)}; invoke(t199652, NM(183), SITE(129995), t199653, uint32_t(4)); }); });
(void)({ const Value t199654 = P14_86699; ({ const Value t199655[] = {({ const Value t199656[] = {TX(9740)}; call(G.s_3754, undefined, t199656, uint32_t(1)); }), Value(0.9), TX(1355), Value(0.35)}; invoke(t199654, NM(1799), SITE(129996), t199655, uint32_t(4)); }); });
(void)({ const Value t199657 = P14_86699; ({ const Value t199658[] = {({ const Value t199659[] = {TX(9741)}; call(G.m_3755, undefined, t199659, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199657, NM(181), SITE(129997), t199658, uint32_t(2)); }); });
(void)({ const Value t199660 = P14_86699; ({ const Value t199661[] = {({ const Value t199662[] = {TX(9741)}; call(G.m_3755, undefined, t199662, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199660, NM(236), SITE(129998), t199661, uint32_t(4)); }); });
(void)({ const Value t199663 = P14_86699; ({ const Value t199664[] = {({ const Value t199665[] = {TX(9742)}; call(G.s_3754, undefined, t199665, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t199663, NM(96), SITE(129999), t199664, uint32_t(2)); }); });
(void)({ const Value t199666 = P14_86699; ({ const Value t199667[] = {({ const Value t199668[] = {TX(9743)}; call(G.s_3754, undefined, t199668, uint32_t(1)); }), TX(1423)}; invoke(t199666, NM(96), SITE(130000), t199667, uint32_t(2)); }); });
(void)({ const Value t199669 = P14_86699; ({ const Value t199670[] = {({ const Value t199671[] = {TX(9743)}; call(G.s_3754, undefined, t199671, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t199669, NM(1800), SITE(130001), t199670, uint32_t(4)); }); });
(void)({ const Value t199672 = P14_86699; ({ const Value t199673[] = {({ const Value t199674[] = {TX(9743)}; call(G.s_3754, undefined, t199674, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199672, NM(1799), SITE(130002), t199673, uint32_t(4)); }); });
(void)({ const Value t199675 = P14_86699; ({ const Value t199676[] = {TX(9744), Value(0.8), TX(45), Value(0.9)}; invoke(t199675, NM(1799), SITE(130003), t199676, uint32_t(4)); }); });
(void)({ const Value t199677 = P14_86699; ({ const Value t199678[] = {TX(9745), Value(0.8), TX(45), Value(0.9)}; invoke(t199677, NM(1799), SITE(130004), t199678, uint32_t(4)); }); });
Value H6_86704 = ({ const Value t199679[] = {TX(9746)}; call(G.s_3754, undefined, t199679, uint32_t(1)); });
(void)({ const Value t199680 = P14_86699; ({ const Value t199681[] = {H6_86704, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t199680, NM(1799), SITE(130005), t199681, uint32_t(4)); }); });
(void)({ const Value t199682 = P14_86699; ({ const Value t199683[] = {H6_86704, Value(6.0), TX(2524), Value(1.0)}; invoke(t199682, NM(1799), SITE(130006), t199683, uint32_t(4)); }); });
(void)({ const Value t199684 = P14_86699; ({ const Value t199685[] = {({ const Value t199686[] = {TX(9747)}; call(G.s_3754, undefined, t199686, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.6)}; invoke(t199684, NM(1799), SITE(130007), t199685, uint32_t(4)); }); });
(void)({ const Value t199687 = P14_86699; ({ const Value t199688[] = {({ const Value t199689[] = {TX(9748)}; call(G.s_3754, undefined, t199689, uint32_t(1)); }), Value(1.4), TX(1424), Value(0.4)}; invoke(t199687, NM(1799), SITE(130008), t199688, uint32_t(4)); }); });
(void)({ const Value t199690 = P14_86699; ({ const Value t199691[] = {({ const Value t199692[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3757, undefined, t199692, uint32_t(4)); }), TX(1424)}; invoke(t199690, NM(96), SITE(130009), t199691, uint32_t(2)); }); });
(void)({ const Value t199693 = P14_86699; ({ const Value t199694[] = {({ const Value t199695[] = {TX(9749)}; call(G.m_3755, undefined, t199695, uint32_t(1)); }), TX(2524)}; invoke(t199693, NM(181), SITE(130010), t199694, uint32_t(2)); }); });
(void)({ const Value t199696 = P14_86699; ({ const Value t199697[] = {({ const Value t199698[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3758, undefined, t199698, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t199696, NM(181), SITE(130011), t199697, uint32_t(2)); }); });
(void)({ const Value t199699 = P14_86699; ({ const Value t199700[] = {({ const Value t199701[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3758, undefined, t199701, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199699, NM(236), SITE(130012), t199700, uint32_t(4)); }); });
for (Walk t199702(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t199702.next();) { Value y_86710 = t199702.now();
(void)({ const Value t199703 = P14_86699; ({ const Value t199704[] = {glue({TX(8964), y_86710, TX(9750)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t199703, NM(1799), SITE(130013), t199704, uint32_t(4)); }); });
}
Value Z6_86705 = ({ const Value t199705[] = {TX(9751)}; call(G.m_3755, undefined, t199705, uint32_t(1)); });
(void)({ const Value t199706 = P14_86699; ({ const Value t199707[] = {Z6_86705}; invoke(t199706, NM(181), SITE(130014), t199707, uint32_t(1)); }); });
(void)({ const Value t199708 = P14_86699; ({ const Value t199709[] = {Z6_86705, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199708, NM(236), SITE(130015), t199709, uint32_t(4)); }); });
(void)({ const Value t199710 = P14_86699; ({ const Value t199711[] = {Z6_86705, Value(0.4), TX(2498), Value(0.7)}; invoke(t199710, NM(183), SITE(130016), t199711, uint32_t(4)); }); });
Value Y_86706 = ({ const Value t199712[] = {TX(9752)}; call(G.m_3755, undefined, t199712, uint32_t(1)); });
(void)({ const Value t199713 = P14_86699; ({ const Value t199714[] = {Y_86706, TX(1424)}; invoke(t199713, NM(181), SITE(130017), t199714, uint32_t(2)); }); });
(void)({ const Value t199715 = P14_86699; ({ const Value t199716[] = {Y_86706, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199715, NM(236), SITE(130018), t199716, uint32_t(4)); }); });
(void)({ const Value t199717 = P14_86699; ({ const Value t199718[] = {Y_86706, Value(0.5), TX(2542), Value(0.55)}; invoke(t199717, NM(183), SITE(130019), t199718, uint32_t(4)); }); });
for (Walk t199719(listed({Value((-6.4)), Value(6.4)})); t199719.next();) { Value x_86711 = t199719.now();
(void)({ const Value t199720 = P14_86699; ({ const Value t199721[] = {glue({TX(1643), x_86711, TX(9753)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t199720, NM(183), SITE(130020), t199721, uint32_t(4)); }); });
}
(void)({ const Value t199722 = P14_86699; ({ const Value t199723[] = {({ const Value t199724[] = {TX(9754)}; call(G.s_3754, undefined, t199724, uint32_t(1)); }), Value(2.2), TX(2524), Value(1.0)}; invoke(t199722, NM(1799), SITE(130021), t199723, uint32_t(4)); }); });
(void)({ const Value t199725 = P14_86699; ({ const Value t199726[] = {({ const Value t199727[] = {TX(9755)}; call(G.s_3754, undefined, t199727, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.4)}; invoke(t199725, NM(1799), SITE(130022), t199726, uint32_t(4)); }); });
(void)({ const Value t199728 = P14_86699; ({ const Value t199729[] = {TX(9756), Value(1.4), TX(2524), Value(1.0)}; invoke(t199728, NM(1799), SITE(130023), t199729, uint32_t(4)); }); });
Value N8_86707 = ({ const Value t199730[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_3758, undefined, t199730, uint32_t(5)); });
(void)({ const Value t199731 = P14_86699; ({ const Value t199732[] = {N8_86707, TX(2542)}; invoke(t199731, NM(181), SITE(130024), t199732, uint32_t(2)); }); });
(void)({ const Value t199733 = P14_86699; ({ const Value t199734[] = {N8_86707, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.45), TX(1424), Value(0.05)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199733, NM(236), SITE(130025), t199734, uint32_t(4)); }); });
(void)({ const Value t199735 = P14_86699; ({ const Value t199736[] = {N8_86707, Value(0.4), TX(1424), Value(0.6)}; invoke(t199735, NM(183), SITE(130026), t199736, uint32_t(4)); }); });
for (Walk t199737(listed({Value(10.0)})); t199737.next();) { Value x_86712 = t199737.now();
(void)({ const Value t199738 = P14_86699; ({ const Value t199739[] = {({ const Value t199740[] = {x_86712, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_3758, undefined, t199740, uint32_t(5)); }), TX(1424)}; invoke(t199738, NM(96), SITE(130027), t199739, uint32_t(2)); }); });
}
(void)({ const Value t199741 = P14_86699; ({ const Value t199742[] = {TX(9757), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t199741, NM(183), SITE(130028), t199742, uint32_t(4)); }); });
(void)({ const Value t199743 = P14_86699; ({ const Value t199744[] = {TX(9757), Value(3.6), TX(2524), Value(1.0)}; invoke(t199743, NM(183), SITE(130029), t199744, uint32_t(4)); }); });
(void)({ const Value t199745 = P14_86699; ({ const Value t199746[] = {TX(9758), Value(0.8), TX(1575), Value(0.45)}; invoke(t199745, NM(183), SITE(130030), t199746, uint32_t(4)); }); });
(void)({ const Value t199747 = P14_86699; ({ const Value t199748[] = {TX(9759), Value(0.8), TX(1424), Value(0.35)}; invoke(t199747, NM(183), SITE(130031), t199748, uint32_t(4)); }); });
(void)({ const Value t199749 = P14_86699; ({ const Value t199750[] = {TX(9760), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t199749, NM(183), SITE(130032), t199750, uint32_t(4)); }); });
(void)({ const Value t199751 = P14_86699; ({ const Value t199752[] = {({ const Value t199753[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_3758, undefined, t199753, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t199751, NM(96), SITE(130033), t199752, uint32_t(2)); }); });
Value J4_86708 = ({ const Value t199754[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_3758, undefined, t199754, uint32_t(5)); });
(void)({ const Value t199755 = P14_86699; ({ const Value t199756[] = {({ const Value t199757[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_3758, undefined, t199757, uint32_t(5)); }), TX(2542)}; invoke(t199755, NM(96), SITE(130034), t199756, uint32_t(2)); }); });
(void)({ const Value t199758 = P14_86699; ({ const Value t199759[] = {J4_86708, TX(2544)}; invoke(t199758, NM(96), SITE(130035), t199759, uint32_t(2)); }); });
(void)({ const Value t199760 = P14_86699; ({ const Value t199761[] = {J4_86708, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199760, NM(1800), SITE(130036), t199761, uint32_t(4)); }); });
for (Walk t199762(listed({Value(63.8), Value(66.0), Value(68.2)})); t199762.next();) { Value x_86713 = t199762.now();
(void)({ const Value t199763 = P14_86699; ({ const Value t199764[] = {glue({TX(1643), x_86713, TX(9761)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t199763, NM(1799), SITE(130037), t199764, uint32_t(4)); }); });
}
(void)({ const Value t199765 = P14_86699; ({ const Value t199766[] = {J4_86708, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t199765, NM(1799), SITE(130038), t199766, uint32_t(4)); }); });
Value K_86709 = ({ const Value t199767[] = {TX(9762)}; call(G.m_3755, undefined, t199767, uint32_t(1)); });
(void)({ const Value t199768 = P14_86699; ({ const Value t199769[] = {K_86709}; invoke(t199768, NM(181), SITE(130039), t199769, uint32_t(1)); }); });
(void)({ const Value t199770 = P14_86699; ({ const Value t199771[] = {K_86709, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199770, NM(236), SITE(130040), t199771, uint32_t(4)); }); });
(void)({ const Value t199772 = P14_86699; ({ const Value t199773[] = {K_86709, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t199772, NM(1798), SITE(130041), t199773, uint32_t(4)); }); });
(void)({ const Value t199774 = P14_86699; ({ const Value t199775[] = {K_86709, Value(0.5), TX(2498), Value(0.8)}; invoke(t199774, NM(183), SITE(130042), t199775, uint32_t(4)); }); });
return undefined;
}
// rear 122629
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87339 = c[0]; 
Value st4_87340 = ({ const Value t204655[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_3784, undefined, t204655, uint32_t(4)); });
(void)({ const Value t204656 = P14_87339; ({ const Value t204657[] = {st4_87340, TX(1423)}; invoke(t204656, NM(96), SITE(131685), t204657, uint32_t(2)); }); });
(void)({ const Value t204658 = P14_87339; ({ const Value t204659[] = {({ const Value t204660[] = {TX(10667)}; call(G.shut_3781, undefined, t204660, uint32_t(1)); }), TX(1423)}; invoke(t204658, NM(96), SITE(131686), t204659, uint32_t(2)); }); });
(void)({ const Value t204661[] = {P14_87339, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3803, undefined, t204661, uint32_t(5)); });
(void)({ const Value t204662 = P14_87339; ({ const Value t204663[] = {({ const Value t204664[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3783, undefined, t204664, uint32_t(4)); }), TX(1424)}; invoke(t204662, NM(96), SITE(131687), t204663, uint32_t(2)); }); });
(void)({ const Value t204665 = P14_87339; ({ const Value t204666[] = {({ const Value t204667[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3783, undefined, t204667, uint32_t(4)); }), Value(0.8), TX(2524), Value(0.9)}; invoke(t204665, NM(1799), SITE(131688), t204666, uint32_t(4)); }); });
(void)({ const Value t204668 = P14_87339; ({ const Value t204669[] = {TX(10668), Value(1.8), TX(1423), Value(1.0)}; invoke(t204668, NM(1799), SITE(131689), t204669, uint32_t(4)); }); });
(void)({ const Value t204670 = P14_87339; ({ const Value t204671[] = {TX(10669), Value(1.8), TX(1423), Value(1.0)}; invoke(t204670, NM(1799), SITE(131690), t204671, uint32_t(4)); }); });
(void)({ const Value t204672 = P14_87339; ({ const Value t204673[] = {({ const Value t204674[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204674, uint32_t(5)); }), TX(1423)}; invoke(t204672, NM(96), SITE(131691), t204673, uint32_t(2)); }); });
(void)({ const Value t204675 = P14_87339; ({ const Value t204676[] = {({ const Value t204677[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_3784, undefined, t204677, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t204675, NM(1800), SITE(131692), t204676, uint32_t(4)); }); });
(void)({ const Value t204678 = P14_87339; ({ const Value t204679[] = {({ const Value t204680[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204680, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204678, NM(1799), SITE(131693), t204679, uint32_t(4)); }); });
(void)({ const Value t204681 = P14_87339; ({ const Value t204682[] = {({ const Value t204683[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_3784, undefined, t204683, uint32_t(4)); }), TX(1424)}; invoke(t204681, NM(181), SITE(131694), t204682, uint32_t(2)); }); });
(void)({ const Value t204684 = P14_87339; ({ const Value t204685[] = {({ const Value t204686[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_3784, undefined, t204686, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204684, NM(181), SITE(131695), t204685, uint32_t(2)); }); });
(void)({ const Value t204687 = P14_87339; ({ const Value t204688[] = {({ const Value t204689[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3783, undefined, t204689, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t204687, NM(236), SITE(131696), t204688, uint32_t(4)); }); });
(void)({ const Value t204690 = P14_87339; ({ const Value t204691[] = {({ const Value t204692[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3783, undefined, t204692, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.8)}; invoke(t204690, NM(183), SITE(131697), t204691, uint32_t(4)); }); });
(void)({ const Value t204693 = P14_87339; ({ const Value t204694[] = {({ const Value t204695[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3783, undefined, t204695, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t204693, NM(183), SITE(131698), t204694, uint32_t(4)); }); });
(void)({ const Value t204696 = P14_87339; ({ const Value t204697[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t204696, NM(539), SITE(131699), t204697, uint32_t(3)); }); });
(void)({ const Value t204698 = P14_87339; ({ const Value t204699[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t204698, NM(539), SITE(131700), t204699, uint32_t(3)); }); });
Value b_87341 = ({ const Value t204700[] = {G.E15_3826}; call(G.half2_3779, undefined, t204700, uint32_t(1)); });
(void)({ const Value t204701 = P14_87339; ({ const Value t204702[] = {b_87341}; invoke(t204701, NM(181), SITE(131701), t204702, uint32_t(1)); }); });
(void)({ const Value t204703 = P14_87339; ({ const Value t204704[] = {b_87341, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.12), TX(1766), Value(0.2)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t204703, NM(236), SITE(131702), t204704, uint32_t(4)); }); });
(void)({ const Value t204705 = P14_87339; ({ const Value t204706[] = {b_87341, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.72)}), listed({Value(0.05), TX(1766), Value(0.3)}), listed({Value(0.11), TX(1766), Value(0.0)}), listed({Value(0.89), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.72)})})}; invoke(t204705, NM(1798), SITE(131703), t204706, uint32_t(4)); }); });
(void)({ const Value t204707 = P14_87339; ({ const Value t204708[] = {b_87341, Value(0.9), TX(2498), Value(0.75)}; invoke(t204707, NM(183), SITE(131704), t204708, uint32_t(4)); }); });
(void)({ const Value t204709 = P14_87339; ({ const Value t204710[] = {({ const Value t204711[] = {TX(10670)}; call(G.arch2_3780, undefined, t204711, uint32_t(1)); }), Value(0.6), TX(2498), Value(0.6)}; invoke(t204709, NM(183), SITE(131705), t204710, uint32_t(4)); }); });
(void)({ const Value t204712 = P14_87339; ({ const Value t204713[] = {({ const Value t204714[] = {TX(10671)}; call(G.run4_3782, undefined, t204714, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.45)}; invoke(t204712, NM(1799), SITE(131706), t204713, uint32_t(4)); }); });
{ double x_87344 = 6.0;
for (; (x_87344 < 102.0); (void)(x_87344 = (x_87344 + 9.6))) {
(void)({ const Value t204716 = P14_87339; ({ const Value t204717[] = {glue({TX(1643), ({ const Value t204718[] = {Value(x_87344)}; call(G.R_3775, undefined, t204718, uint32_t(1)); }), TX(10672)}), Value(1.0), TX(2498), Value(0.4)}; invoke(t204716, NM(1799), SITE(131707), t204717, uint32_t(4)); }); });
} }
Value d_87342 = ({ const Value t204719[] = {TX(10673)}; call(G.half2_3779, undefined, t204719, uint32_t(1)); });
(void)({ const Value t204720 = P14_87339; ({ const Value t204721[] = {d_87342, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204720, NM(181), SITE(131708), t204721, uint32_t(2)); }); });
(void)({ const Value t204722 = P14_87339; ({ const Value t204723[] = {d_87342, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204722, NM(236), SITE(131709), t204723, uint32_t(4)); }); });
(void)({ const Value t204724 = P14_87339; ({ const Value t204725[] = {({ const Value t204726[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3784, undefined, t204726, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204724, NM(181), SITE(131710), t204725, uint32_t(2)); }); });
(void)({ const Value t204727 = P14_87339; ({ const Value t204728[] = {({ const Value t204729[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3784, undefined, t204729, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204727, NM(236), SITE(131711), t204728, uint32_t(4)); }); });
(void)({ const Value t204730 = P14_87339; ({ const Value t204731[] = {({ const Value t204732[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3784, undefined, t204732, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t204730, NM(183), SITE(131712), t204731, uint32_t(4)); }); });
(void)({ const Value t204733 = P14_87339; ({ const Value t204734[] = {TX(10674), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t204733, NM(1799), SITE(131713), t204734, uint32_t(4)); }); });
Value f3_87343 = ({ const Value t204735[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_3784, undefined, t204735, uint32_t(5)); });
(void)({ const Value t204736 = P14_87339; ({ const Value t204737[] = {f3_87343, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204736, NM(96), SITE(131714), t204737, uint32_t(2)); }); });
(void)({ const Value t204738 = P14_87339; ({ const Value t204739[] = {f3_87343, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204738, NM(1800), SITE(131715), t204739, uint32_t(4)); }); });
(void)({ const Value t204740 = P14_87339; ({ const Value t204741[] = {f3_87343, Value(0.6), TX(1424), Value(0.8)}; invoke(t204740, NM(1799), SITE(131716), t204741, uint32_t(4)); }); });
(void)({ const Value t204742 = P14_87339; ({ const Value t204743[] = {({ const Value t204744[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3784, undefined, t204744, uint32_t(5)); }), TX(2524)}; invoke(t204742, NM(96), SITE(131717), t204743, uint32_t(2)); }); });
(void)({ const Value t204745 = P14_87339; ({ const Value t204746[] = {({ const Value t204747[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3784, undefined, t204747, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204745, NM(1800), SITE(131718), t204746, uint32_t(4)); }); });
(void)({ const Value t204748 = P14_87339; ({ const Value t204749[] = {({ const Value t204750[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_3784, undefined, t204750, uint32_t(5)); }), TX(1424)}; invoke(t204748, NM(96), SITE(131719), t204749, uint32_t(2)); }); });
(void)({ const Value t204751 = P14_87339; ({ const Value t204752[] = {TX(2517), ({ const Value t204753[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204753, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t204751, NM(257), SITE(131720), t204752, uint32_t(3)); }); });
(void)({ const Value t204754 = P14_87339; ({ const Value t204755[] = {TX(1857), ({ const Value t204756[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204756, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204754, NM(257), SITE(131721), t204755, uint32_t(3)); }); });
(void)({ const Value t204757[] = {P14_87339, ({ const Value t204758[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204758, uint32_t(3)); })}; call(G.redTurn_3801, undefined, t204757, uint32_t(2)); });
(void)({ const Value t204759 = P14_87339; ({ const Value t204760[] = {TX(46), ({ const Value t204761[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204761, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204759, NM(257), SITE(131722), t204760, uint32_t(3)); }); });
(void)({ const Value t204762 = P14_87339; ({ const Value t204763[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t204762, NM(570), SITE(131723), t204763, uint32_t(4)); }); });
return undefined;
}
// bonnet 124337
Value w14924(const Call& c) { (void)c;     Value P14_87719 = c[0]; 
Value N8_87720 = TX(11246);
(void)({ const Value t207662 = P14_87719; ({ const Value t207663[] = {N8_87720, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207662, NM(236), SITE(132784), t207663, uint32_t(4)); }); });
(void)({ const Value t207664 = P14_87719; ({ const Value t207665[] = {TX(11247), Value(0.4), TX(2498), Value(0.6)}; invoke(t207664, NM(183), SITE(132785), t207665, uint32_t(4)); }); });
(void)({ const Value t207666 = P14_87719; ({ const Value t207667[] = {TX(11248), Value(0.6), TX(1416), Value(0.45)}; invoke(t207666, NM(183), SITE(132786), t207667, uint32_t(4)); }); });
(void)({ const Value t207668 = P14_87719; ({ const Value t207669[] = {TX(11249), Value(0.4), TX(2498), Value(0.55)}; invoke(t207668, NM(183), SITE(132787), t207669, uint32_t(4)); }); });
(void)({ const Value t207670 = P14_87719; ({ const Value t207671[] = {TX(11250), Value(0.8), TX(2542), Value(0.9)}; invoke(t207670, NM(183), SITE(132788), t207671, uint32_t(4)); }); });
(void)({ const Value t207672 = P14_87719; ({ const Value t207673[] = {TX(11251), Value(0.8), TX(2542), Value(0.9)}; invoke(t207672, NM(183), SITE(132789), t207673, uint32_t(4)); }); });
return undefined;
}
// bonnet 125538
Value w14988(const Call& c) { (void)c;     Value P14_88066 = c[0]; 
Value d_88067 = TX(11682);
(void)({ const Value t209760 = P14_88066; ({ const Value t209761[] = {d_88067, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209760, NM(236), SITE(133617), t209761, uint32_t(4)); }); });
(void)({ const Value t209762 = P14_88066; ({ const Value t209763[] = {TX(11683), Value(0.8), TX(1416), Value(0.5)}; invoke(t209762, NM(183), SITE(133618), t209763, uint32_t(4)); }); });
(void)({ const Value t209764 = P14_88066; ({ const Value t209765[] = {TX(11684), Value(0.8), TX(1416), Value(0.5)}; invoke(t209764, NM(183), SITE(133619), t209765, uint32_t(4)); }); });
(void)({ const Value t209766 = P14_88066; ({ const Value t209767[] = {TX(11685), Value(0.8), TX(1424), Value(0.9)}; invoke(t209766, NM(183), SITE(133620), t209767, uint32_t(4)); }); });
(void)({ const Value t209768 = P14_88066; ({ const Value t209769[] = {TX(11686), Value(0.8), TX(1424), Value(0.9)}; invoke(t209768, NM(183), SITE(133621), t209769, uint32_t(4)); }); });
return undefined;
}
// s2 126044
Value f15009(Value d_88178, Value P14_88175, Value c2_88176) { 
(void)({ const Value t210673 = P14_88175; ({ const Value t210674[] = {d_88178, c2_88176}; invoke(t210673, NM(96), SITE(133960), t210674, uint32_t(2)); }); });
(void)({ const Value t210675 = P14_88175; ({ const Value t210676[] = {d_88178, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t210675, NM(1799), SITE(133961), t210676, uint32_t(4)); }); });
return undefined;
}
// dash 126386
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88252 = c[0]; 
(void)({ const Value t211214[] = {P14_88252, TX(11967), Value((-28.0)), Value((-16.2))}; call(G.lid3_3876, undefined, t211214, uint32_t(4)); });
(void)({ const Value t211215 = P14_88252; ({ const Value t211216[] = {TX(11968), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211215, NM(181), SITE(134180), t211216, uint32_t(2)); }); });
(void)({ const Value t211217 = P14_88252; ({ const Value t211218[] = {TX(11969), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211217, NM(181), SITE(134181), t211218, uint32_t(2)); }); });
(void)({ const Value t211219 = P14_88252; ({ const Value t211220[] = {TX(11970), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211219, NM(183), SITE(134182), t211220, uint32_t(4)); }); });
(void)({ const Value t211221 = P14_88252; ({ const Value t211222[] = {TX(11971), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211221, NM(183), SITE(134183), t211222, uint32_t(4)); }); });
Value c2_88253 = TX(11972);
(void)({ const Value t211223 = P14_88252; ({ const Value t211224[] = {c2_88253, TX(1424)}; invoke(t211223, NM(181), SITE(134184), t211224, uint32_t(2)); }); });
(void)({ const Value t211225 = P14_88252; ({ const Value t211226[] = {c2_88253, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t211225, NM(236), SITE(134185), t211226, uint32_t(4)); }); });
(void)({ const Value t211227 = P14_88252; ({ const Value t211228[] = {c2_88253, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t211227, NM(183), SITE(134186), t211228, uint32_t(4)); }); });
(void)({ const Value t211229 = P14_88252; ({ const Value t211230[] = {({ const Value t211231[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211231, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211229, NM(181), SITE(134187), t211230, uint32_t(2)); }); });
for (Walk t211232(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t211232.next();) { Value x_88254 = t211232.now();
(void)({ const Value t211233 = P14_88252; ({ const Value t211234[] = {({ const Value t211235[] = {Value((num(x_88254) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3864, undefined, t211235, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t211233, NM(181), SITE(134188), t211234, uint32_t(2)); }); });
}
(void)({ const Value t211236[] = {P14_88252, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211236, uint32_t(7)); });
(void)({ const Value t211237[] = {P14_88252, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3874, undefined, t211237, uint32_t(4)); });
(void)({ const Value t211238[] = {P14_88252, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211238, uint32_t(7)); });
(void)({ const Value t211239[] = {P14_88252, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211239, uint32_t(7)); });
(void)({ const Value t211240[] = {P14_88252, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211240, uint32_t(7)); });
(void)({ const Value t211241 = P14_88252; ({ const Value t211242[] = {TX(11973), Value(0.4), TX(1424), Value(0.7)}; invoke(t211241, NM(183), SITE(134189), t211242, uint32_t(4)); }); });
(void)({ const Value t211243 = P14_88252; ({ const Value t211244[] = {({ const Value t211245[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211245, uint32_t(5)); }), TX(1424)}; invoke(t211243, NM(181), SITE(134190), t211244, uint32_t(2)); }); });
(void)({ const Value t211246 = P14_88252; ({ const Value t211247[] = {({ const Value t211248[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3865, undefined, t211248, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t211246, NM(181), SITE(134191), t211247, uint32_t(2)); }); });
(void)({ const Value t211249 = P14_88252; ({ const Value t211250[] = {({ const Value t211251[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211251, uint32_t(5)); }), TX(1424)}; invoke(t211249, NM(181), SITE(134192), t211250, uint32_t(2)); }); });
(void)({ const Value t211252 = P14_88252; ({ const Value t211253[] = {TX(11974), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211252, NM(181), SITE(134193), t211253, uint32_t(2)); }); });
(void)({ const Value t211254 = P14_88252; ({ const Value t211255[] = {TX(11975), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t211254, NM(183), SITE(134194), t211255, uint32_t(4)); }); });
for (Walk t211256(listed({Value(37.0), Value(46.4), Value(55.8)})); t211256.next();) { Value x_88255 = t211256.now();
{
(void)({ const Value t211257 = P14_88252; ({ const Value t211258[] = {({ const Value t211259[] = {x_88255, Value((-46.6)), Value(3.3)}; call(G.el_3865, undefined, t211259, uint32_t(3)); }), TX(1424)}; invoke(t211257, NM(181), SITE(134195), t211258, uint32_t(2)); }); });
(void)({ const Value t211260 = P14_88252; ({ const Value t211261[] = {({ const Value t211262[] = {x_88255, Value((-46.6)), Value(3.3)}; call(G.el_3865, undefined, t211262, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211260, NM(183), SITE(134196), t211261, uint32_t(4)); }); });
(void)({ const Value t211263 = P14_88252; ({ const Value t211264[] = {({ const Value t211265[] = {Value((num(x_88255) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3864, undefined, t211265, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t211263, NM(181), SITE(134197), t211264, uint32_t(2)); }); });
}
}
(void)({ const Value t211266[] = {P14_88252, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3877, undefined, t211266, uint32_t(5)); });
return undefined;
}
// draw 126790
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88346 = c[0]; 
Value s2_88347 = TX(12098);
(void)({ const Value t211927 = P14_88346; ({ const Value t211928[] = {s2_88347, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t211927, NM(96), SITE(134456), t211928, uint32_t(2)); }); });
(void)({ const Value t211929 = P14_88346; ({ const Value t211930[] = {s2_88347, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t211929, NM(1800), SITE(134457), t211930, uint32_t(4)); }); });
(void)({ const Value t211931 = P14_88346; ({ const Value t211932[] = {s2_88347, Value(0.35), TX(1424), Value(0.8)}; invoke(t211931, NM(1799), SITE(134458), t211932, uint32_t(4)); }); });
for (Walk t211933(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t211933.next();) { Value y_88350 = t211933.now();
(void)({ const Value t211934 = P14_88346; ({ const Value t211935[] = {({ const Value t211936[] = {Value(11.0), y_88350, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3864, undefined, t211936, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211934, NM(181), SITE(134459), t211935, uint32_t(2)); }); });
}
Value l_88348 = TX(12099);
(void)({ const Value t211937 = P14_88346; ({ const Value t211938[] = {l_88348, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211937, NM(181), SITE(134460), t211938, uint32_t(2)); }); });
(void)({ const Value t211939 = P14_88346; ({ const Value t211940[] = {l_88348, Value(0.4), TX(1424), Value(0.8)}; invoke(t211939, NM(183), SITE(134461), t211940, uint32_t(4)); }); });
(void)({ const Value t211941[] = {P14_88346, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3875, undefined, t211941, uint32_t(5)); });
Value b_88349 = TX(12100);
(void)({ const Value t211942 = P14_88346; ({ const Value t211943[] = {b_88349, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211942, NM(181), SITE(134462), t211943, uint32_t(2)); }); });
(void)({ const Value t211944 = P14_88346; ({ const Value t211945[] = {b_88349, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t211944, NM(236), SITE(134463), t211945, uint32_t(4)); }); });
(void)({ const Value t211946 = P14_88346; ({ const Value t211947[] = {b_88349, Value(0.45), TX(1424), Value(0.85)}; invoke(t211946, NM(183), SITE(134464), t211947, uint32_t(4)); }); });
(void)({ const Value t211948 = P14_88346; ({ const Value t211949[] = {({ const Value t211950[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3865, undefined, t211950, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t211948, NM(183), SITE(134465), t211949, uint32_t(4)); }); });
return undefined;
}
// mesh2 126876
Value w15043(const Call& c) { (void)c;     Value P14_88390 = c[0]; Value x02_88391 = c[1]; Value x12_88392 = c[2]; Value y02_88393 = c[3]; Value y12_88394 = c[4]; Value t211987 = c[5]; if (t211987.undef()) t211987 = Value(3.0); Value n3_88395 = t211987; Value t211988 = c[6]; if (t211988.undef()) t211988 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_88396 = t211988; Value t211989 = c[7]; if (t211989.undef()) t211989 = Value(0.55); Value a2_88397 = t211989; 
{ Box* x_88398 = box(Value((num(x02_88391) - (num(y12_88394) - num(y02_88393)))));
for (bool t211990 = false;; t211990 = true) { if (t211990) { x_88398 = box(x_88398->v); (void)(x_88398->v = add(x_88398->v, n3_88395));
 } if (!less(x_88398->v, x12_88392, 0)) break;
{

(void)f15044(y02_88393, y12_88394, x02_88391, x_88398, y12_88394, y02_88393, x12_88392, P14_88390, col_88396, a2_88397);
(void)f15044(y12_88394, y02_88393, x02_88391, x_88398, y12_88394, y02_88393, x12_88392, P14_88390, col_88396, a2_88397);
}
} }
return undefined;
}
// dash 128788
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88906 = c[0]; 
(void)({ const Value t215383 = P14_88906; ({ const Value t215384[] = {({ const Value t215385[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3784, undefined, t215385, uint32_t(5)); }), TX(1424)}; invoke(t215383, NM(181), SITE(135780), t215384, uint32_t(2)); }); });
(void)({ const Value t215386 = P14_88906; ({ const Value t215387[] = {({ const Value t215388[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3784, undefined, t215388, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215386, NM(236), SITE(135781), t215387, uint32_t(4)); }); });
(void)({ const Value t215389 = P14_88906; ({ const Value t215390[] = {({ const Value t215391[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_3784, undefined, t215391, uint32_t(4)); }), TX(1424)}; invoke(t215389, NM(181), SITE(135782), t215390, uint32_t(2)); }); });
Value d_88907 = ({ const Value t215392[] = {TX(12784)}; call(G.shut_3781, undefined, t215392, uint32_t(1)); });
(void)({ const Value t215393 = P14_88906; ({ const Value t215394[] = {d_88907, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215393, NM(181), SITE(135783), t215394, uint32_t(2)); }); });
(void)({ const Value t215395 = P14_88906; ({ const Value t215396[] = {d_88907, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t215395, NM(236), SITE(135784), t215396, uint32_t(4)); }); });
Value w_88908 = ({ const Value t215397[] = {TX(12785)}; call(G.shut_3781, undefined, t215397, uint32_t(1)); });
(void)({ const Value t215398 = P14_88906; ({ const Value t215399[] = {w_88908, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t215398, NM(236), SITE(135785), t215399, uint32_t(4)); }); });
{ double x_88909 = 34.0;
for (; (x_88909 < 128.0); (void)(x_88909 = (x_88909 + 3.0))) {
(void)({ const Value t215401 = P14_88906; ({ const Value t215402[] = {glue({TX(1643), Value(x_88909), TX(12786)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215401, NM(183), SITE(135786), t215402, uint32_t(4)); }); });
} }
for (Walk t215403(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t215403.next();) { Value y_88910 = t215403.now();
(void)({ const Value t215404 = P14_88906; ({ const Value t215405[] = {glue({TX(12206), y_88910, TX(12787), Value((num(y_88910) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215404, NM(183), SITE(135787), t215405, uint32_t(4)); }); });
}
(void)({ const Value t215406 = P14_88906; ({ const Value t215407[] = {({ const Value t215408[] = {TX(12788)}; call(G.run4_3782, undefined, t215408, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t215406, NM(183), SITE(135788), t215407, uint32_t(4)); }); });
(void)({ const Value t215409 = P14_88906; ({ const Value t215410[] = {({ const Value t215411[] = {TX(12789)}; call(G.shut_3781, undefined, t215411, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t215409, NM(236), SITE(135789), t215410, uint32_t(4)); }); });
(void)({ const Value t215412 = P14_88906; ({ const Value t215413[] = {({ const Value t215414[] = {TX(12790)}; call(G.shut_3781, undefined, t215414, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t215412, NM(236), SITE(135790), t215413, uint32_t(4)); }); });
(void)({ const Value t215415 = P14_88906; ({ const Value t215416[] = {({ const Value t215417[] = {TX(12791)}; call(G.run4_3782, undefined, t215417, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t215415, NM(183), SITE(135791), t215416, uint32_t(4)); }); });
(void)({ const Value t215418 = P14_88906; ({ const Value t215419[] = {({ const Value t215420[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215420, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t215418, NM(181), SITE(135792), t215419, uint32_t(2)); }); });
(void)({ const Value t215421 = P14_88906; ({ const Value t215422[] = {({ const Value t215423[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215423, uint32_t(5)); }), Value(0.4), TX(2542), Value(0.7)}; invoke(t215421, NM(183), SITE(135793), t215422, uint32_t(4)); }); });
(void)({ const Value t215424 = P14_88906; ({ const Value t215425[] = {({ const Value t215426[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t215426, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t215424, NM(181), SITE(135794), t215425, uint32_t(2)); }); });
for (Walk t215427(listed({Value(39.3), Value(52.7)})); t215427.next();) { Value x_88911 = t215427.now();
{
(void)({ const Value t215428 = P14_88906; ({ const Value t215429[] = {({ const Value t215430[] = {x_88911, Value((-35.8)), Value(1.5)}; call(G.ov2_3783, undefined, t215430, uint32_t(3)); }), TX(2542)}; invoke(t215428, NM(181), SITE(135795), t215429, uint32_t(2)); }); });
(void)({ const Value t215431 = P14_88906; ({ const Value t215432[] = {({ const Value t215433[] = {x_88911, Value((-35.8)), Value(0.7)}; call(G.ov2_3783, undefined, t215433, uint32_t(3)); }), TX(1424)}; invoke(t215431, NM(181), SITE(135796), t215432, uint32_t(2)); }); });
}
}
(void)({ const Value t215434 = P14_88906; ({ const Value t215435[] = {({ const Value t215436[] = {TX(12792)}; call(G.shut_3781, undefined, t215436, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t215434, NM(183), SITE(135797), t215435, uint32_t(4)); }); });
(void)({ const Value t215437 = P14_88906; ({ const Value t215438[] = {({ const Value t215439[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3784, undefined, t215439, uint32_t(5)); }), TX(2542), Value(0.8)}; invoke(t215437, NM(181), SITE(135798), t215438, uint32_t(3)); }); });
(void)({ const Value t215440[] = {P14_88906, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_3792, undefined, t215440, uint32_t(7)); });
for (Walk t215441(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t215441.next();) { const Value t215442 = listOf(t215441.now()); Value x_88912 = element(t215442, 0.0); Value c2_88913 = element(t215442, 1.0);
{
(void)({ const Value t215443 = P14_88906; ({ const Value t215444[] = {({ const Value t215445[] = {x_88912, Value((-39.4)), Value(1.7)}; call(G.ov2_3783, undefined, t215445, uint32_t(3)); }), TX(1424)}; invoke(t215443, NM(181), SITE(135799), t215444, uint32_t(2)); }); });
(void)({ const Value t215446 = P14_88906; ({ const Value t215447[] = {({ const Value t215448[] = {x_88912, Value((-39.4)), Value(1.3)}; call(G.ov2_3783, undefined, t215448, uint32_t(3)); }), c2_88913}; invoke(t215446, NM(181), SITE(135800), t215447, uint32_t(2)); }); });
(void)({ const Value t215449 = P14_88906; ({ const Value t215450[] = {({ const Value t215451[] = {Value((num(x_88912) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3783, undefined, t215451, uint32_t(3)); }), TX(1575), Value(0.35)}; invoke(t215449, NM(181), SITE(135801), t215450, uint32_t(3)); }); });
}
}
(void)({ const Value t215452 = P14_88906; ({ const Value t215453[] = {({ const Value t215454[] = {TX(12793)}; call(G.run4_3782, undefined, t215454, uint32_t(1)); }), Value(1.3), TX(2524), Value(1.0)}; invoke(t215452, NM(183), SITE(135802), t215453, uint32_t(4)); }); });
(void)({ const Value t215455 = P14_88906; ({ const Value t215456[] = {({ const Value t215457[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3783, undefined, t215457, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215455, NM(181), SITE(135803), t215456, uint32_t(2)); }); });
(void)({ const Value t215458 = P14_88906; ({ const Value t215459[] = {({ const Value t215460[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3783, undefined, t215460, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t215458, NM(181), SITE(135804), t215459, uint32_t(3)); }); });
return undefined;
}
// function 128935
Value w15115(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88925 = c.fn->held_()[0];   
Value c2_88928 = ({ const Value t215736[] = {TX(12854)}; call(G.shut_3781, undefined, t215736, uint32_t(1)); });
(void)({ const Value t215737 = P14_88925; ({ const Value t215738[] = {c2_88928}; invoke(t215737, NM(96), SITE(135907), t215738, uint32_t(1)); }); });
(void)({ const Value t215739 = P14_88925; ({ const Value t215740[] = {c2_88928, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215739, NM(1800), SITE(135908), t215740, uint32_t(4)); }); });
return undefined;
}
// function 130991
Value w15248(const Call& c) { (void)c;   const Value s2_89724 = c.fn->held_()[0];  Value i_89725 = c[0]; 
return ({ const Value t219437[] = {({ const Value t219438 = s2_89724; ({ const Value t219439[] = {i_89725, add(i_89725, Value(2.0))}; invoke(t219438, NM(211), SITE(137033), t219439, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(137032)), undefined, t219437, uint32_t(2)); });
}
// rod 131075
Value w15277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89816 = c[0]; Value r_89817 = c[1]; Value col_89818 = c[2]; Value t219587 = c[3]; if (t219587.undef()) t219587 = Value(object()); const Value t219588 = t219587; needObject(t219588); Value t219589 = get(t219588, NM(115), SITE(137110)); if (t219589.undef()) t219589 = Value(8.0); Value n3_89819 = t219589; Value t219590 = get(t219588, NM(503), SITE(137111)); if (t219590.undef()) t219590 = Value(true); Value ends4_89820 = t219590; Value t219591 = get(t219588, NM(3245), SITE(137112)); if (t219591.undef()) t219591 = Value(false); Value fins_89821 = t219591; Value cap4_89822 = get(t219588, NM(593), SITE(137113)); 
Box* u_89823 = box(null);
Value R3_89824 = ({ const Value t219592 = l_89816; ({ const Value t219593[] = {Value(function(w15278, "", 2, {l_89816, Value(reinterpret_cast<uint64_t>(u_89823), 0), r_89817, n3_89819}, 2))}; invoke(t219592, NM(16), SITE(137114), t219593, uint32_t(1)); }); });
{ double i_89835 = 0.0;
for (; ({ double t219595 = i_89835; (t219595 < (num(lengthOf(R3_89824, SITE(137115))) - 1.0)); }); (i_89835 = (i_89835 + 1.0))) {
{ double j_89836 = 0.0;
for (; less(Value(j_89836), n3_89819, 0); (j_89836 = (j_89836 + 1.0))) {
{
double k_89837 = Jmod((j_89836 + 1.0), num(n3_89819)); Value a2_89838 = element(R3_89824, i_89835); Value b_89839 = element(R3_89824, (i_89835 + 1.0)); Value uv_89840 = ({ const Value t219597 = fins_89821; !truthy(t219597) ? t219597 : listed({listed({element(get(self, NM(1629), SITE(137116)), 0.0), element(get(self, NM(1629), SITE(137117)), 2.0)}), listed({element(get(self, NM(1629), SITE(137118)), 0.0), element(get(self, NM(1629), SITE(137119)), 2.0)}), listed({element(get(self, NM(1629), SITE(137120)), 1.0), element(get(self, NM(1629), SITE(137121)), 2.0)}), listed({element(get(self, NM(1629), SITE(137122)), 1.0), element(get(self, NM(1629), SITE(137123)), 2.0)})}); });
(void)({ const Value t219598 = self; ({ const Value t219599[] = {listed({({ const Value t219600[] = {get(a2_89838, NM(221), SITE(137124)), ({ Value t219601 = get(a2_89838, NM(183), SITE(137125)); element(t219601, j_89836); }), get(a2_89838, NM(551), SITE(137126))}; call(G.add9_3972, undefined, t219600, uint32_t(3)); }), ({ const Value t219602[] = {get(a2_89838, NM(221), SITE(137127)), element(get(a2_89838, NM(183), SITE(137128)), k_89837), get(a2_89838, NM(551), SITE(137129))}; call(G.add9_3972, undefined, t219602, uint32_t(3)); }), ({ const Value t219603[] = {get(b_89839, NM(221), SITE(137130)), element(get(b_89839, NM(183), SITE(137131)), k_89837), get(b_89839, NM(551), SITE(137132))}; call(G.add9_3972, undefined, t219603, uint32_t(3)); }), ({ const Value t219604[] = {get(b_89839, NM(221), SITE(137133)), ({ Value t219605 = get(b_89839, NM(183), SITE(137134)); element(t219605, j_89836); }), get(b_89839, NM(551), SITE(137135))}; call(G.add9_3972, undefined, t219604, uint32_t(3)); })}), listed({({ Value t219606 = get(a2_89838, NM(183), SITE(137136)); element(t219606, j_89836); }), element(get(a2_89838, NM(183), SITE(137137)), k_89837), element(get(b_89839, NM(183), SITE(137138)), k_89837), ({ Value t219607 = get(b_89839, NM(183), SITE(137139)); element(t219607, j_89836); })}), col_89818, ({ const Value t219608 = uv_89840; truthy(t219608) ? t219608 : ({ 0.0; undefined; }); })}; invoke(t219598, NM(1623), SITE(137140), t219599, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_89820)) {
for (Walk t219609(listed({listed({element(R3_89824, 0.0), Value((-1.0))}), listed({({ const Value t219611 = R3_89824; ({ const Value t219612[] = {Value((-1.0))}; invoke(t219611, NM(53), SITE(137141), t219612, uint32_t(1)); }); }), Value(1.0)})})); t219609.next();) { const Value t219610 = listOf(t219609.now()); Value e_89841 = element(t219610, 0.0); Value s2_89842 = element(t219610, 1.0);
{
Value f3_89843 = ({ const Value t219613 = get(e_89841, NM(217), SITE(137142)); ({ const Value t219614[] = {Value(function(w15282, "", 1, {s2_89842}, 2))}; invoke(t219613, NM(16), SITE(137143), t219614, uint32_t(1)); }); });
{ double j_89845 = 1.0;
for (; ({ double t219616 = j_89845; (t219616 < (num(n3_89819) - 1.0)); }); (j_89845 = (j_89845 + 1.0))) {
(void)({ const Value t219617 = self; ({ const Value t219618[] = {({ const Value t219619 = listed({Value(0.0), Value(j_89845), Value((j_89845 + 1.0))}); ({ const Value t219620[] = {Value(function(w15283, "", 1, {e_89841}, 2))}; invoke(t219619, NM(16), SITE(137144), t219620, uint32_t(1)); }); }), listed({f3_89843, f3_89843, f3_89843}), (truthy(({ const Value t219621 = cap4_89822; !truthy(t219621) ? t219621 : Value(less(s2_89842, Value(0.0), 1)); })) ? cap4_89822 : col_89818)}; invoke(t219617, NM(3243), SITE(137145), t219618, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219622 = self; invoke(t219622, NM(660), SITE(137146), nullptr, uint32_t(0)); });
return undefined;
}
// zz 131159
double f15300(Value u_89933) { 
return ((-20.0) - (num(u_89933) * 100.0));
}
// skyJob 131485
Value w15334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90054 = c[0]; 
(void)({ const Value t220044 = made(SHAPE(2121), {get(q2_90054, NM(115), SITE(137537)), ({ const Value t220042 = get(self, NM(321), SITE(137538)); ({ const Value t220043[] = {q2_90054}; invoke(t220042, NM(3205), SITE(137539), t220043, uint32_t(1)); }); })}); set(self, NM(1909), t220044, SITE(137540)); t220044; });
return undefined;
}
// draw 132047
Value w15401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90275 = c[0]; Value w_90276 = c[1]; Value halls_90277 = c[2]; Value domes2_90278 = c[3]; Value s2_90279 = c[4]; Value time_90280 = c[5]; Value day17_90281 = c[6]; 
(void)({ const Value t220724 = listed({({ const Value t220721[] = {Value(255.0), Value(150.0), Value((num(day17_90281) * 0.75))}; call(G.mix3_221, undefined, t220721, uint32_t(3)); }), ({ const Value t220722[] = {Value(230.0), Value(166.0), Value((num(day17_90281) * 0.75))}; call(G.mix3_221, undefined, t220722, uint32_t(3)); }), ({ const Value t220723[] = {Value(188.0), Value(172.0), Value((num(day17_90281) * 0.75))}; call(G.mix3_221, undefined, t220723, uint32_t(3)); })}); set(self, NM(2675), t220724, SITE(138181)); t220724; });
Value L3_90282 = get(self, NM(171), SITE(138182)); Value T4_90283 = get(A3_90275, NM(1430), SITE(138183)); Value E2_90284 = get(A3_90275, NM(802), SITE(138184));
(void)({ const double t220725 = 0.0; set(L3_90282, NM(115), Value(t220725), SITE(138185)); t220725; });
(void)({ const Value t220726 = Value(array()); set(self, NM(258), t220726, SITE(138186)); t220726; });
for (Walk t220727(({ Arr* t220729 = array(2); spread(t220729, ({ const Value t220730 = halls_90277; ({ const Value t220731[] = {Value(function(w15402, "", 1, {}, 2))}; invoke(t220730, NM(16), SITE(138187), t220731, uint32_t(1)); }); })); spread(t220729, ({ const Value t220732 = domes2_90278; ({ const Value t220733[] = {Value(function(w15403, "", 1, {}, 2))}; invoke(t220732, NM(16), SITE(138188), t220733, uint32_t(1)); }); })); Value{t220729}; })); t220727.next();) { const Value t220728 = listOf(t220727.now()); Value q2_90287 = element(t220728, 0.0); Value hall5_90288 = element(t220728, 1.0);
{
Value a2_90289 = (truthy(hall5_90288) ? get(q2_90287, NM(95), SITE(138189)) : Value(({ Value t220734 = get(q2_90287, NM(1056), SITE(138190)); (num(t220734) - num(get(q2_90287, NM(90), SITE(138191)))); }))); Value b_90290 = (truthy(hall5_90288) ? get(q2_90287, NM(96), SITE(138192)) : ({ Value t220735 = get(q2_90287, NM(1056), SITE(138193)); add(t220735, get(q2_90287, NM(90), SITE(138194))); }));
if ((less(b_90290, Value((num(s2_90279) - 60.0)), 0) || less(a2_90289, add(s2_90279, Value(2400.0)), 1))) {
continue;
}
for (Walk t220736(listed({Value((-1.0)), Value(1.0)})); t220736.next();) { Value side7_90291 = t220736.now();
{
const Value t220738 = ({ const Value t220737[] = {w_90276, q2_90287, side7_90291}; call(G.linesOf_3395, undefined, t220737, uint32_t(3)); }); needObject(t220738); Value Q2_90292 = get(t220738, NM(1152), SITE(138195)); Value tubes2_90293 = get(t220738, NM(1042), SITE(138196)); Value tram2_90294 = get(t220738, NM(1609), SITE(138197)); Value run9_90295 = Value(function(w15404, "run9", 9, {Q2_90292, s2_90279, T4_90283, side7_90291, w_90276, E2_90284, hall5_90288, self}, 2));
for (Walk t220739(tubes2_90293); t220739.next();) { const Value t220740 = t220739.now(); needObject(t220740); Value z_90315 = get(t220740, NM(108), SITE(138198)); Value H6_90316 = get(t220740, NM(200), SITE(138199)); Value many4_90317 = get(t220740, NM(208), SITE(138200));
{
double a0_90318 = ({ Value t220743 = ({ const Value t220741 = Q2_90292; ({ const Value t220742[] = {z_90315}; invoke(t220741, NM(95), SITE(138201), t220742, uint32_t(1)); }); }); Jmax(num(t220743), num((truthy(hall5_90288) ? add(get(q2_90287, NM(95), SITE(138202)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_90319 = ({ Value t220746 = ({ const Value t220744 = Q2_90292; ({ const Value t220745[] = {z_90315}; invoke(t220744, NM(96), SITE(138203), t220745, uint32_t(1)); }); }); Jmin(num(t220746), (truthy(hall5_90288) ? (num(get(q2_90287, NM(96), SITE(138204))) - 14.0) : 1000000000.0)); });
for (Walk t220747(({ const Value t220749[] = {Q2_90292, z_90315, time_90280, many4_90317}; call(G.tubesAt_2741, undefined, t220749, uint32_t(4)); })); t220747.next();) { const Value t220748 = t220747.now(); needObject(t220748); Value X_90320 = get(t220748, NM(83), SITE(138205)); Value d_90321 = get(t220748, NM(217), SITE(138206)); Value j_90322 = get(t220748, NM(356), SITE(138207));
(void)({ const Value t220750[] = {G.TUBE_4022, z_90315, H6_90316, X_90320, d_90321, j_90322, Value(0.0), Value(a0_90318), Value(b0_90319)}; call(run9_90295, undefined, t220750, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t220751 = tram2_90294; !truthy(t220751) ? t220751 : Value(less(side7_90291, Value(0.0), 0)); }))) {
{
Value z_90323 = tram2_90294; double a0_90324 = ({ Value t220754 = ({ const Value t220752 = Q2_90292; ({ const Value t220753[] = {z_90323}; invoke(t220752, NM(95), SITE(138208), t220753, uint32_t(1)); }); }); Jmax(num(t220754), num(add(a2_90289, Value(14.0)))); }); double b0_90325 = ({ Value t220757 = ({ const Value t220755 = Q2_90292; ({ const Value t220756[] = {z_90323}; invoke(t220755, NM(96), SITE(138209), t220756, uint32_t(1)); }); }); Jmin(num(t220757), (num(b_90290) - 14.0)); });
for (Walk t220758(({ const Value t220760[] = {Q2_90292, z_90323, time_90280}; call(G.tramsAt_2740, undefined, t220760, uint32_t(3)); })); t220758.next();) { const Value t220759 = t220758.now(); needObject(t220759); Value X_90326 = get(t220759, NM(83), SITE(138210)); Value d_90327 = get(t220759, NM(217), SITE(138211)); Value j_90328 = get(t220759, NM(356), SITE(138212));
(void)({ const Value t220761[] = {G.TRAM_4023, z_90323, Value(0.15), X_90326, d_90327, j_90328, Value((truthy(j_90328) ? (-G.TRACK2_3396) : G.TRACK2_3396)), Value(a0_90324), Value(b0_90325)}; call(run9_90295, undefined, t220761, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_90282, NM(115), SITE(138213));
}
// function 132328
Value w15436(const Call& c) { (void)c;   const Value m3_90515 = c.fn->held_()[0];  Value k_90519 = c[0]; 
return ({ Value t221175 = ({ Value t221174 = ({ Value t221173 = element(m3_90515, k_90519); add(t221173, element(m3_90515, add(Value(4.0), k_90519))); }); add(t221174, element(m3_90515, add(Value(8.0), k_90519))); }); add(t221175, element(m3_90515, add(Value(12.0), k_90519))); });
}
// use 133029
Value w15475(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_90864 = c.fn->held_()[0]; const Value box10_90859 = c.fn->held_()[1]; const Value S37_90865 = c.fn->held_()[2];  Value kind3_90874 = c[0]; Value more7_90875 = c[1]; 
return ({ const Value t222153 = gl_90864; ({ const Value t222154[] = {kind3_90874, ({ Obj* t222155 = object(5); t222155->put(NM(82), box10_90859); t222155->put(NM(1086), S37_90865); t222155->put(NM(77), Value(0.0)); t222155->put(NM(450), get(self, NM(450), SITE(139352))); copyInto(t222155, more7_90875); Value{t222155}; })}; invoke(t222153, NM(596), SITE(139353), t222154, uint32_t(2)); }); });
}
// sc0 133935
Value w15551(const Call& c) { (void)c;     Value A3_91322 = c[0]; 
return ({ const Value t223234 = get(get(A3_91322, NM(1665), SITE(140305)), NM(299), SITE(140306)); invoke(t223234, NM(1294), SITE(140307), nullptr, uint32_t(0)); });
}
// function 134381
Value w15600(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91488 = c.fn->held_()[0]; const Value st4_91454 = c.fn->held_()[1]; const Value s2_91457 = c.fn->held_()[2];   
return ({ const Value t224273 = get(self, NM(2096), SITE(141246)); ({ const Value t224274[] = {self, K_91488, st4_91454, s2_91457}; invoke(t224273, NM(74), SITE(141247), t224274, uint32_t(4)); }); });
}
// door 135211
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92186 = c[0]; 
(void)({ const Value t225612 = D9_92186; ({ const Value t225613[] = {TX(13454), Value(0.4), TX(1424), Value(0.7)}; invoke(t225612, NM(183), SITE(142212), t225613, uint32_t(4)); }); });
Value I2_92187 = TX(13469);
(void)({ const Value t225614 = D9_92186; ({ const Value t225615[] = {I2_92187, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t225614, NM(181), SITE(142213), t225615, uint32_t(2)); }); });
(void)({ const Value t225616 = D9_92186; ({ const Value t225617[] = {I2_92187, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t225616, NM(236), SITE(142214), t225617, uint32_t(2)); }); });
(void)({ const Value t225618 = D9_92186; ({ const Value t225619[] = {I2_92187, Value(0.4), TX(1424), Value(0.7)}; invoke(t225618, NM(47), SITE(142215), t225619, uint32_t(4)); }); });
(void)({ const Value t225620 = D9_92186; ({ const Value t225621[] = {({ const Value t225622 = D9_92186; ({ const Value t225623[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t225622, NM(82), SITE(142216), t225623, uint32_t(5)); }); }), TX(1424)}; invoke(t225620, NM(181), SITE(142217), t225621, uint32_t(2)); }); });
(void)({ const Value t225624 = D9_92186; ({ const Value t225625[] = {({ const Value t225626 = D9_92186; ({ const Value t225627[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t225626, NM(82), SITE(142218), t225627, uint32_t(5)); }); }), TX(2542), Value(1.0), Value(1.2)}; invoke(t225624, NM(181), SITE(142219), t225625, uint32_t(4)); }); });
(void)({ const Value t225628 = D9_92186; ({ const Value t225629[] = {TX(13470), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t225628, NM(181), SITE(142220), t225629, uint32_t(4)); }); });
(void)({ const Value t225630 = D9_92186; ({ const Value t225631[] = {TX(13471), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t225630, NM(183), SITE(142221), t225631, uint32_t(5)); }); });
(void)({ const Value t225632 = D9_92186; ({ const Value t225633[] = {({ const Value t225634 = D9_92186; ({ const Value t225635[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t225634, NM(82), SITE(142222), t225635, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t225632, NM(181), SITE(142223), t225633, uint32_t(4)); }); });
(void)({ const Value t225636[] = {D9_92186, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4127, undefined, t225636, uint32_t(4)); });
return undefined;
}
// cut3 136597
double f15792(Value m4_92470, Value L3_92465, Value half5_92460) { 
double n3_92471 = 0.0;
for (Walk t227322(L3_92465); t227322.next();) { Value q2_92472 = t227322.now();
for (Walk t227323(listed({Value(((num(m4_92470) - num(half5_92460)) - 0.8)), add(add(m4_92470, half5_92460), Value(0.8))})); t227323.next();) { Value e_92473 = t227323.now();
if ((({ Value t227324 = element(q2_92472, 0.0); less(t227324, Value((num(e_92473) - 0.15)), 0); }) && ({ Value t227325 = element(q2_92472, 1.0); less(t227325, add(e_92473, Value(0.15)), 1); }))) {
(n3_92471 = (n3_92471 + 1.0));
}
}
}
return n3_92471;
}
// function 137558
Value w15888(const Call& c) { (void)c;   const Value at14_92897 = c.fn->held_()[0];  Value a2_92905 = c[0]; Value b_92906 = c[1]; 
return Value(({ double t228332 = std::fabs(((num(({ Value t228330 = element(a2_92905, 0.0); add(t228330, element(a2_92905, 2.0)); })) / 2.0) - num(at14_92897))); (t228332 - std::fabs(((num(({ Value t228331 = element(b_92906, 0.0); add(t228331, element(b_92906, 2.0)); })) / 2.0) - num(at14_92897)))); }));
}
// wave 137663
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value o_92931 = c[0]; Value u_92932 = c[1]; 
(void)({ const Value t228368[] = {o_92931, Value(G.STAND2_4225), Value((-2.0)), Value((-8.0)), TX(2111), TX(959)}; call(G.pose2_4241, undefined, t228368, uint32_t(6)); });
(void)({ const Value t228369 = o_92931; const Value t228370 = Value(11.0); const Value t228371 = element(t228369, t228370); const Value t228372 = add(t228371, Value((0.13 * std::sin(((num(u_92932) * G.TAU62_4198) * 1.5))))); put(t228369, t228370, t228372); t228372; });
(void)({ const Value t228373 = o_92931; const Value t228374 = Value(12.0); const Value t228375 = element(t228373, t228374); const double t228376 = (num(t228375) - (0.03 * std::fabs(std::sin(((num(u_92932) * G.TAU62_4198) * 1.5))))); put(t228373, t228374, Value(t228376)); t228376; });
(void)({ const double t228377 = 1.0; put(o_92931, Value(13.0), Value(t228377)); t228377; });
return undefined;
}
// function 138700
Value w15973(const Call& c) { (void)c;     Value s2_93270 = c[0]; 
(void)({ const double t229436 = 1.0; set(s2_93270, NM(2466), Value(t229436), SITE(144748)); t229436; });
return undefined;
}
// pen7 139815
Value w16041(const Call& c) { (void)c;   const Value k_93810 = c.fn->held_()[0]; const double more7_93844 = num(c.fn->held_()[1]); const Value x_93807 = c.fn->held_()[2]; const Value col_93845 = c.fn->held_()[3]; const Value at14_93834 = c.fn->held_()[4];  Value r_93847 = c[0]; Value l2_93848 = restArgs(c, 1); 
(void)({ const double t231327 = ((num(r_93847) * num(k_93810)) + more7_93844); set(x_93807, NM(162), Value(t231327), SITE(146385)); t231327; });
(void)({ const Value t231328 = col_93845; set(x_93807, NM(158), t231328, SITE(146386)); t231328; });
(void)({ const Value t231329 = x_93807; invoke(t231329, NM(159), SITE(146387), nullptr, uint32_t(0)); });
(void)({ const Value t231330 = l2_93848; ({ const Value t231331[] = {Value(function(w16042, "", 2, {x_93807, at14_93834}, 2))}; invoke(t231330, NM(21), SITE(146388), t231331, uint32_t(1)); }); });
(void)({ const Value t231332 = x_93807; invoke(t231332, NM(163), SITE(146389), nullptr, uint32_t(0)); });
return undefined;
}
// engine 140661
Value w16095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94333 = get(self, NM(509), SITE(147501));
return Value(({ Value t232623 = (truthy(get(self, NM(94), SITE(147511))) ? ({ Value t232620 = get(get(self, NM(221), SITE(147502)), NM(366), SITE(147503)); add(t232620, get(get(self, NM(128), SITE(147504)), NM(1910), SITE(147505))); }) : Value(({ Value t232622 = ({ Value t232621 = get(f3_94333, NM(222), SITE(147506)); add(t232621, get(get(self, NM(128), SITE(147507)), NM(1910), SITE(147508))); }); (num(t232622) - num(get(get(self, NM(128), SITE(147509)), NM(552), SITE(147510)))); }))); (num(t232623) - (num(get(get(self, NM(221), SITE(147512)), NM(1823), SITE(147513))) * 0.5)); }));
}
// wants 140900
Value w16111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(122), SITE(147678)), NM(922), SITE(147679))));
}
// free 141032
Value w16135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94504 = c[0]; Value t_94505 = c[1]; Value r_94506 = c[2]; Value b_94507 = c[3]; Value words2_94508 = c[4]; 
return (truthy(get(self, NM(2401), SITE(147850))) ? ({ const Value t232973 = ({ Arr* t232970 = array(2); spread(t232970, ({ const Value t232971 = get(get(self, NM(1448), SITE(147845)), NM(798), SITE(147846)); truthy(t232971) ? t232971 : Value(array()); })); spread(t232970, (truthy(words2_94508) ? Value(array()) : ({ const Value t232972 = get(get(self, NM(1448), SITE(147847)), NM(3395), SITE(147848)); truthy(t232972) ? t232972 : Value(array()); }))); Value{t232970}; }); ({ const Value t232974[] = {Value(function(w16136, "", 2, {t_94505, b_94507, r_94506}, 2)), l_94504}; invoke(t232973, NM(498), SITE(147849), t232974, uint32_t(2)); }); }) : l_94504);
}
// hear 141666
Value w16186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94821 = c[0]; Value bulb2_94822 = c[1]; 
Value Z6_94823 = (truthy(get(f3_94821, NM(299), SITE(149104))) ? null : get(self, NM(2295), SITE(149103))); Value cab3_94824 = ({ const Value t234187 = get(get(global(NM(5), SITE(149105)), NM(6), SITE(149106)), NM(18), SITE(149107)); ({ const Value t234188[] = {TX(4817)}; invoke(t234187, NM(2342), SITE(149108), t234188, uint32_t(1)); }); }); double y_94825 = (truthy(Z6_94823) ? Jround(num(({ Value t234192 = ({ Value t234189 = get(f3_94821, NM(8), SITE(149109)); add(t234189, element(Z6_94823, 1.0)); }); add(t234192, Value((truthy(cab3_94824) ? (-49.0) : (truthy(({ const Value t234191 = get(f3_94821, NM(1966), SITE(149110)); !truthy(t234191) ? t234191 : ({ const Value t234190 = get(self, NM(1698), SITE(149111)); truthy(t234190) ? t234190 : Value(!truthy(get(f3_94821, NM(479), SITE(149112)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_94826 = (truthy(Z6_94823) ? Jround((num(({ Value t234193 = get(f3_94821, NM(7), SITE(149113)); add(t234193, element(Z6_94823, 0.0)); })) - 12.0)) : 0.0); Value at14_94827 = add(add(add(Value(y_94825), TX(488)), Value(r_94826)), cab3_94824);
if ((!equal(get(self, NM(3527), SITE(149114)), at14_94827) || !truthy(call(G.speaks_4300, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t234194 = 0.0; set(self, NM(1288), Value(t234194), SITE(149115)); t234194; });
}
(void)({ const Value t234195 = at14_94827; set(self, NM(3527), t234195, SITE(149116)); t234195; });
double low9_94828 = 0.0;
if (truthy(({ const Value t234197 = ({ const Value t234196 = Z6_94823; !truthy(t234196) ? t234196 : bulb2_94822; }); !truthy(t234197) ? t234197 : call(G.speaks_4300, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_94832 = 50.0; Value t_94833 = ({ const Value t234198 = get(self, NM(1288), SITE(149117)); truthy(t234198) ? t234198 : Value(y_94825); }); Value end_94834 = (truthy(cab3_94824) ? ({ const Value t234199 = get(self, NM(1472), SITE(149118)); ({ const Value t234200[] = {Value(0.0), Value(r_94826)}; invoke(t234199, NM(2282), SITE(149119), t234200, uint32_t(2)); }); }) : (truthy(get(f3_94821, NM(479), SITE(149122))) ? ({ Value t234201 = get(f3_94821, NM(8), SITE(149120)); add(t234201, get(f3_94821, NM(479), SITE(149121))); }) : Value(1000000000.0)));
if ((less(t_94833, add(({ Value t234202 = get(f3_94821, NM(8), SITE(149123)); add(t234202, element(bulb2_94822, 1.0)); }), Value(3.0)), 0) && ({ Value t234204 = add(t_94833, Value(H6_94832)); less(t234204, Value((num(({ Value t234203 = get(f3_94821, NM(8), SITE(149124)); add(t234203, element(bulb2_94822, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_94828 = ({ double t234208 = Jround(num(add(({ Value t234205 = get(f3_94821, NM(8), SITE(149125)); add(t234205, element(bulb2_94822, 1.0)); }), Value(6.0)))); Jmax(t234208, (truthy(cab3_94824) ? Jround(num(({ Value t234207 = ({ Value t234206 = get(f3_94821, NM(8), SITE(149126)); add(t234206, element(Z6_94823, 1.0)); }); add(t234207, Value((truthy(get(f3_94821, NM(1966), SITE(149127))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t234210 = low9_94828; !truthy(t234210) ? Value(t234210) : Value(({ double t234209 = (low9_94828 + H6_94832); (t234209 > (num(end_94834) - 4.0)); })); }))) {
(void)(low9_94828 = 0.0);
}
}
}
if (truthy(low9_94828)) {
(void)({ const double t234211 = low9_94828; set(self, NM(1288), Value(t234211), SITE(149128)); t234211; });
}
Value now4_94829 = ({ Value t234213 = add(at14_94827, TX(488)); add(t234213, ({ const Value t234212 = get(self, NM(1288), SITE(149129)); truthy(t234212) ? t234212 : Value(0.0); })); });
if (equal(get(self, NM(3528), SITE(149130)), now4_94829)) {
return undefined;
}
(void)({ const Value t234214 = now4_94829; set(self, NM(3528), t234214, SITE(149131)); t234214; });
Value s2_94830 = get(({ const Value t234215 = global(NM(5), SITE(149132)); ({ const Value t234216[] = {TX(13774)}; invoke(t234215, NM(2366), SITE(149133), t234216, uint32_t(1)); }); }), NM(22), SITE(149134)); Value whole3_94831 = ({ const Value t234217 = cab3_94824; !truthy(t234217) ? t234217 : Value(!truthy(get(self, NM(1288), SITE(149135)))); });
(void)({ const Value t234219 = (truthy(Z6_94823) ? add(({ const Value t234218 = get(self, NM(1288), SITE(149136)); truthy(t234218) ? t234218 : Value(y_94825); }), TX(8)) : TX(2)); set(s2_94830, NM(13), t234219, SITE(149137)); t234219; });
(void)({ const Value t234221 = (truthy(({ const Value t234220 = Z6_94823; !truthy(t234220) ? t234220 : Value(!truthy(whole3_94831)); })) ? add(Value(Jround(((r_94826 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_94830, NM(12), t234221, SITE(149138)); t234221; });
(void)({ const Value t234222 = (truthy(Z6_94823) ? (truthy(whole3_94831) ? TX(13803) : add(Value((r_94826 - 12.0)), TX(8))) : TX(2)); set(s2_94830, NM(3529), t234222, SITE(149139)); t234222; });
(void)({ const Value t234224 = (truthy(({ const Value t234223 = Z6_94823; !truthy(t234223) ? t234223 : whole3_94831; })) ? TX(13804) : TX(2)); set(s2_94830, NM(3530), t234224, SITE(149140)); t234224; });
return undefined;
}
// settle3 142123
Value f16250(Box* land_94936) { 
if (!truthy(land_94936->v)) {
return undefined;
}
(void)({ const Value t234539[] = {get(land_94936->v, NM(122), SITE(149447))}; call(global(NM(1212), SITE(149446)), undefined, t234539, uint32_t(1)); });
Value f3_94956 = get(land_94936->v, NM(181), SITE(149448));
(void)(land_94936->v = null);
(void)call(f3_94956, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w16250(const Call& c) { (void)c; Box* land_94936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f16250(land_94936)); }
// labels 142346
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95043 = get(({ Value t234907 = get(get(self, NM(3520), SITE(149841)), NM(1389), SITE(149842)); element(t234907, get(self, NM(110), SITE(149843))); }), NM(1167), SITE(149844)); Value t_95044 = get(self, NM(122), SITE(149845)); Value o_95045 = Value(function(w16285, "o", 2, {self}, 2)); Value car3_95046 = ({ const Value t234908 = self; invoke(t234908, NM(928), SITE(149846), nullptr, uint32_t(0)); });
(void)({ const Value t234909[] = {TX(4895), ({ const Value t234910 = G.U_21; ({ const Value t234911[] = {TX(4895), Value(({ Value t234912 = get(s2_95043, NM(1908), SITE(149847)); (num(t234912) * num(get(t_95044, NM(1908), SITE(149848)))); })), Value(2.0)}; invoke(t234910, NM(77), SITE(149849), t234911, uint32_t(3)); }); })}; call(o_95045, undefined, t234909, uint32_t(2)); });
(void)({ const Value t234913[] = {TX(4509), (truthy(get(t_95044, NM(2046), SITE(149851))) ? glue({TX(4788), Value(Jround((num(get(t_95044, NM(2046), SITE(149850))) * 100.0))), TX(4808)}) : TX(203))}; call(o_95045, undefined, t234913, uint32_t(2)); });
(void)({ const Value t234914[] = {TX(13865), glue({({ const Value t234916 = Value(Jround(({ Value t234915 = get(s2_95043, NM(1839), SITE(149852)); (num(t234915) * num(get(t_95044, NM(1840), SITE(149853)))); }))); ({ const Value t234917[] = {TX(13946)}; invoke(t234916, NM(1452), SITE(149854), t234917, uint32_t(1)); }); }), TX(2667)})}; call(o_95045, undefined, t234914, uint32_t(2)); });
(void)({ const Value t234918[] = {TX(40), ({ const Value t234919 = G.U_21; ({ const Value t234920[] = {TX(4981), get(t_95044, NM(441), SITE(149855)), Value(1.0)}; invoke(t234919, NM(77), SITE(149856), t234920, uint32_t(3)); }); })}; call(o_95045, undefined, t234918, uint32_t(2)); });
(void)({ const Value t234921[] = {TX(4524), glue({Value(Jround((num(({ const Value t234922 = get(t_95044, NM(299), SITE(149857)); !t234922.none() ? t234922 : Value(1.0); })) * 100.0))), TX(4808)})}; call(o_95045, undefined, t234921, uint32_t(2)); });
(void)({ const Value t234923[] = {TX(2162), glue({({ const Value t234927 = Value((Jround((num(({ Value t234926 = get(s2_95043, NM(1858), SITE(149858)); add(t234926, Value(({ Value t234925 = get(t_95044, NM(2341), SITE(149859)); (num(t234925) * ({ Value t234924 = get(s2_95043, NM(1839), SITE(149860)); (num(t234924) - num(get(s2_95043, NM(1858), SITE(149861)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t234928[] = {TX(13946)}; invoke(t234927, NM(1452), SITE(149862), t234928, uint32_t(1)); }); }), TX(2667)})}; call(o_95045, undefined, t234923, uint32_t(2)); });
(void)({ const Value t234929[] = {TX(4525), glue({TX(5168), ({ const Value t234930 = get(t_95044, NM(2132), SITE(149863)); ({ const Value t234931[] = {Value(2.0)}; invoke(t234930, NM(174), SITE(149864), t234931, uint32_t(1)); }); })})}; call(o_95045, undefined, t234929, uint32_t(2)); });
(void)({ const Value t234932 = get(car3_95046, NM(1859), SITE(149865)); ({ const Value t234933[] = {Value(function(w16286, "", 2, {o_95045, s2_95043}, 2))}; invoke(t234932, NM(21), SITE(149866), t234933, uint32_t(1)); }); });
double p_95047 = (({ Value t234934 = (equal(get(s2_95043, NM(2016), SITE(149868)), TX(3021)) ? Value(1.0) : get(t_95044, NM(1908), SITE(149867))); (num(t234934) * (1.0 + (0.55 * num(get(t_95044, NM(2046), SITE(149869)))))); }) - 1.12); double rev_95048 = (num(get(t_95044, NM(1840), SITE(149870))) - 1.025); double sec7_95049 = Jmax(0.0, ((p_95047 > 0.0) ? ((1.3 * Jpow((p_95047 / 0.1), 1.65)) + (p_95047 * 24.0)) : 0.0)); double rr2_95050 = ((rev_95048 > 0.0) ? (2.4 * Jpow((rev_95048 / 0.045), 2.1)) : 0.0); Value hard_95051 = ({ const Value t234935 = get(self, NM(3520), SITE(149871)); invoke(t234935, NM(3553), SITE(149872), nullptr, uint32_t(0)); }); double worst_95052 = ((sec7_95049 + rr2_95050) * num(hard_95051));
(void)({ Value t234939 = ({ const Value t234936 = get(self, NM(82), SITE(149873)); ({ const Value t234937[] = {TX(13954)}; invoke(t234936, NM(2366), SITE(149874), t234937, uint32_t(1)); }); }); ({ const Value t234938 = (!truthy(hard_95051) ? TX(13947) : ((worst_95052 < 0.5) ? TX(13948) : glue({TX(13848), ((worst_95052 < 4.0) ? TX(13949) : ((worst_95052 < 11.0) ? TX(13950) : TX(13951))), TX(13952), Value(Jmax(1.0, Jround((100.0 / worst_95052)))), TX(13953)}))); set(t234939, NM(2348), t234938, SITE(149875)); t234938; }); });
return undefined;
}
// load 143366
static Sleeper g16377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t236108 = c[0]; if (t236108.undef()) t236108 = null; Value index_95322 = t236108; 
{ bool t236111 = false; Value t236110; try {
Value d_95323 = ({ const Value t236116 = index_95322; truthy(t236116) ? t236116 : (co_await Wait{({ const Value t236114 = ({ const Value t236112[] = {({ const Value t236113[] = {TX(13985), TX(13384)}; construct(global(NM(3253), SITE(150980)), t236113, uint32_t(2)); })}; call(global(NM(1206), SITE(150979)), undefined, t236112, uint32_t(1)); }); ({ const Value t236115[] = {Value(function(w16378, "", 1, {}, 2))}; invoke(t236114, NM(1217), SITE(150981), t236115, uint32_t(1)); }); })}); });
(void)({ const Value t236119 = ({ const Value t236117 = get(d_95323, NM(3571), SITE(150982)); ({ const Value t236118[] = {Value(function(w16379, "", 1, {}, 2))}; invoke(t236117, NM(16), SITE(150983), t236118, uint32_t(1)); }); }); set(self, NM(3571), t236119, SITE(150984)); t236119; });
(void)({ const Value t236120 = Value(object()); set(self, NM(1503), t236120, SITE(150985)); t236120; });
for (Walk t236121(get(self, NM(3571), SITE(150986))); t236121.next();) { Value c2_95334 = t236121.now();
(void)({ const Value t236125 = ({ const Value t236123 = get(self, NM(1503), SITE(150987)); const Value t236124 = get(c2_95334, NM(2088), SITE(150988)); Value t236122 = element(t236123, t236124); if (!truthy(t236122)) { t236122 = Value(array()); put(t236123, t236124, t236122); } t236122; }); ({ const Value t236126[] = {c2_95334}; invoke(t236125, NM(2), SITE(150989), t236126, uint32_t(1)); }); });
}
(void)({ const bool t236127 = true; set(self, NM(1873), Value(t236127), SITE(150990)); t236127; });
(void)({ const Value t236128 = add(get(self, NM(122), SITE(150991)), Value(6.0)); set(self, NM(3583), t236128, SITE(150992)); t236128; });
}
 catch (Thrown& t236109) { t236111 = true; t236110 = t236109.v; } if (t236111) { Value e_95335 = t236110;
(void)({ const Value t236129 = global(NM(2276), SITE(150993)); ({ const Value t236130[] = {TX(13986), e_95335}; invoke(t236129, NM(36), SITE(150994), t236130, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143700
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value e_95484 = c[0]; 
return Value(({ double t236896 = ({ double t236894 = ({ Value t236891 = ({ Value t236889 = ({ const Value t236885[] = {e_95484, TX(14004)}; call(G.at12_4388, undefined, t236885, uint32_t(2)); }); add(t236889, Value(({ double t236888 = (truthy(get(e_95484, NM(1326), SITE(151580))) ? 1.0 : 0.0); (t236888 * num(({ const Value t236886 = e_95484; ({ const Value t236887[] = {TX(14000), TX(191), TX(1761)}; invoke(t236886, NM(53), SITE(151581), t236887, uint32_t(3)); }); }))); }))); }); (num(t236891) * num(({ Value t236890 = get(e_95484, NM(326), SITE(151582)); add(t236890, Value((0.6 * num(get(e_95484, NM(3658), SITE(151583)))))); }))); }); (t236894 * num(({ const Value t236892 = e_95484; ({ const Value t236893[] = {Value(90.0), Value(262.0)}; invoke(t236892, NM(395), SITE(151584), t236893, uint32_t(2)); }); }))); }); (t236896 * num(({ const Value t236895[] = {get(e_95484, NM(104), SITE(151585)), Value(13.0), Value(18.0)}; call(G.up3_4386, undefined, t236895, uint32_t(3)); }))); }));
}
// function 143719
Value w16473(const Call& c) { (void)c;     Value e_95501 = c[0]; 
return Value((({ Value t237022 = ({ const Value t237018 = e_95501; ({ const Value t237019[] = {TX(2047), TX(14010), TX(52)}; invoke(t237018, NM(53), SITE(151646), t237019, uint32_t(3)); }); }); (num(t237022) * num(({ const Value t237020 = e_95501; ({ const Value t237021[] = {Value((-1.0)), Value(4.0)}; invoke(t237020, NM(377), SITE(151647), t237021, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143723
Value w16477(const Call& c) { Globals& G = *now_; (void)c;     Value e_95505 = c[0]; 
return Value((({ double t237046 = ({ Value t237043 = ({ const Value t237039[] = {e_95505, TX(14014), TX(14012)}; call(G.at12_4388, undefined, t237039, uint32_t(3)); }); (num(t237043) * num(({ Value t237042 = ({ Value t237041 = ({ Value t237040 = get(e_95505, NM(3657), SITE(151655)); add(t237040, get(e_95505, NM(3658), SITE(151656))); }); add(t237041, Value((0.15 * num(get(e_95505, NM(263), SITE(151657)))))); }); add(t237042, Value((0.1 * num(get(e_95505, NM(326), SITE(151658)))))); }))); }); (t237046 * num(({ const Value t237044 = e_95505; ({ const Value t237045[] = {Value(40.0), Value(215.0)}; invoke(t237044, NM(395), SITE(151659), t237045, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143725
Value w16479(const Call& c) { (void)c;     Value e_95507 = c[0]; 
return Value((({ Value t237058 = ({ const Value t237054 = e_95507; ({ const Value t237055[] = {TX(199)}; invoke(t237054, NM(53), SITE(151662), t237055, uint32_t(1)); }); }); (num(t237058) * num(({ const Value t237056 = e_95507; ({ const Value t237057[] = {Value((-1.0)), Value(4.0)}; invoke(t237056, NM(377), SITE(151663), t237057, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143785
Value w16534(const Call& c) { (void)c;     Value e_95562 = c[0]; 
return Value((({ double t237411 = ({ Value t237408 = ({ const Value t237404 = e_95562; ({ const Value t237405[] = {TX(1854), TX(52), TX(182)}; invoke(t237404, NM(53), SITE(151832), t237405, uint32_t(3)); }); }); (num(t237408) * num(({ const Value t237406 = e_95562; ({ const Value t237407[] = {Value((-1.0)), Value(3.0)}; invoke(t237406, NM(377), SITE(151833), t237407, uint32_t(2)); }); }))); }); (t237411 * num(add(Value(0.35), ({ const Value t237409 = e_95562; ({ const Value t237410[] = {Value(25.0), Value(195.0)}; invoke(t237409, NM(395), SITE(151834), t237410, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143824
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value e_95599 = c[0]; 
return Value((({ Value t237740 = ({ const Value t237737[] = {e_95599, TX(14024), TX(8197), TX(1903), TX(14026), TX(7571)}; call(G.at12_4388, undefined, t237737, uint32_t(6)); }); (num(t237740) * num(({ Value t237739 = ({ Value t237738 = get(e_95599, NM(263), SITE(151966)); add(t237738, get(e_95599, NM(3658), SITE(151967))); }); add(t237739, Value((0.5 * num(get(e_95599, NM(3657), SITE(151968)))))); }))); }) * 0.7));
}
// dry5 143861
Value w16607(const Call& c) { Globals& G = *now_; (void)c;     Value e_95637 = c[0]; 
return Value((1.0 - num(({ const Value t237956[] = {Value((num(get(e_95637, NM(103), SITE(152083))) * 4.0))}; call(G.lim3_4385, undefined, t237956, uint32_t(1)); }))));
}
// function 143874
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value e_95647 = c[0]; 
return Value(({ Value t237969 = ({ const Value t237967[] = {e_95647}; call(G.eve5_4404, undefined, t237967, uint32_t(1)); }); (num(t237969) * num(({ const Value t237968[] = {e_95647}; call(G.dry5_4402, undefined, t237968, uint32_t(1)); }))); }));
}
// function 143888
Value w16624(const Call& c) { (void)c;     Value e_95655 = c[0]; 
return Value(1.0);
}
// warm 144816
Value w16871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_96155 = c[0]; 
return ({ const Value t240291 = self; ({ const Value t240292[] = {L3_96155}; invoke(t240291, NM(508), SITE(153862), t240292, uint32_t(1)); }); });
}
// function 145183
Value w16908(const Call& c) { (void)c;   const Value H6_96300 = c.fn->held_()[0];  Value k2_96316 = c[0]; 
return element(element(H6_96300, k2_96316), 1.0);
}
// now 146190
Value w17018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t242355; t242355 = ({ const Value t242356 = get(self, NM(630), SITE(155842)); if (t242356.none()) goto L242354; get(t242356, NM(94), SITE(155843)); }); L242354: t242355; })) ? ({ Obj* t242353 = object(1); { const Name k_ = nameOf(get(get(self, NM(630), SITE(155837)), NM(49), SITE(155838))); t242353->put(k_, get(get(self, NM(630), SITE(155839)), NM(2201), SITE(155840))); } Value{t242353}; }) : get(self, NM(167), SITE(155841)));
}
// function 146365
Value w17069(const Call& c) { (void)c;     Value w_96903 = c[0]; 
return Value(equal(Value(kindOf(w_96903)), TX(100)));
}
// any 146508
Value w17115(const Call& c) { (void)c;     Value l_97008 = c[0]; 
return element(l_97008, double(i32(({ double t243061 = chance(); (t243061 * num(lengthOf(l_97008, SITE(156334)))); })) | i32(0.0)));
}
// step 149145
Value w17349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246808 = c[0]; needObject(t246808); Value world_98362 = get(t246808, NM(119), SITE(159642)); Value here3_98363 = get(t246808, NM(120), SITE(159643)); Value pos_98364 = get(t246808, NM(1752), SITE(159644)); Value v_98365 = get(t246808, NM(167), SITE(159645)); Value t246809 = get(t246808, NM(359), SITE(159646)); if (t246809.undef()) t246809 = Value(1.3); Value front6_98366 = t246809; Value t246810 = get(t246808, NM(2410), SITE(159647)); if (t246810.undef()) t246810 = Value(0.016); Value dt_98367 = t246810; Value T4_98368 = get(t246808, NM(583), SITE(159648)); Value t246811 = get(t246808, NM(332), SITE(159649)); if (t246811.undef()) t246811 = Value(0.0); Value white2_98369 = t246811; Value t246812 = get(t246808, NM(488), SITE(159650)); if (t246812.undef()) t246812 = Value(0.0); Value wet7_98370 = t246812; Value t246813 = get(t246808, NM(852), SITE(159651)); if (t246813.undef()) t246813 = Value(false); Value off3_98371 = t246813; Value t246814 = get(t246808, NM(79), SITE(159652)); if (t246814.undef()) t246814 = null; Value exit_98372 = t246814; Value send2_98373 = c[1]; 
if ((Jmod(num(get(self, NM(115), SITE(159653))), 240.0) == 239.0)) {
(void)({ const Value t246815 = Value(object()); set(self, NM(2034), t246815, SITE(159654)); t246815; });
}
Value say5_98374 = Value(function(w17350, "say5", 2, {send2_98373, self}, 2)); Value made4_98375 = get(here3_98363, NM(66), SITE(159655)); bool slabs2_98376 = (equal(made4_98375, TX(32)) && ({ Value t246816 = get(here3_98363, NM(484), SITE(159656)); !equal(t246816, ({ 0.0; undefined; })); })); Value away3_98377 = ({ const Value t246817 = off3_98371; truthy(t246817) ? t246817 : Value((less(get(T4_98368, NM(922), SITE(159657)), Value((-0.6)), 0) && (std::fabs(num(v_98365)) < 3.0))); });
(void)({ const Value t246818[] = {Value(110.0), (slabs2_98376 ? Value(1.0) : ({ const Value t246819 = element(G.GROUND_4515, made4_98375); !t246819.none() ? t246819 : Value(0.0); }))}; call(say5_98374, undefined, t246818, uint32_t(2)); });
Value at14_98378 = add(pos_98364, front6_98366); bool calm2_98379 = (((((!slabs2_98376 && !truthy(away3_98377)) && less(white2_98369, Value(0.4), 0)) && !equal(made4_98375, TX(28))) && !equal(made4_98375, TX(194))) && (std::fabs(num(v_98365)) > 2.0));
if (((({ Value t246820 = get(self, NM(187), SITE(159658)); !equal(t246820, ({ 0.0; undefined; })); }) && less(at14_98378, get(self, NM(187), SITE(159659)), 3)) && !truthy(get(self, NM(856), SITE(159660))))) {
(void)({ const bool t246822 = ({ const bool t246821 = true; set(self, NM(293), Value(t246821), SITE(159661)); t246821; }); set(self, NM(856), Value(t246822), SITE(159662)); t246822; });
}
if ((({ Value t246823 = get(self, NM(187), SITE(159663)); !equal(t246823, ({ 0.0; undefined; })); }) && ((less(at14_98378, add(get(self, NM(187), SITE(159664)), Value(14.0)), 1) || less(at14_98378, Value((num(get(self, NM(187), SITE(159665))) - 60.0)), 0)) || !calm2_98379))) {
(void)({ const Value t246824 = ({ 0.0; undefined; }); set(self, NM(187), t246824, SITE(159666)); t246824; });
}
if ((((calm2_98379 && ({ Value t246825 = get(self, NM(187), SITE(159667)); equal(t246825, ({ 0.0; undefined; })); })) && less(v_98365, Value(0.0), 1)) && !less(get(self, NM(458), SITE(159668)), Value(0.0), 1))) {
{
Value e_98389 = element(({ const Value t246827 = ({ const Value t246826[] = {world_98362}; call(G.ageOf_1363, undefined, t246826, uint32_t(1)); }); ({ const Value t246828[] = {add(at14_98378, Value(1.0)), ({ Value t246829 = add(at14_98378, Value(4.0)); add(t246829, Value((num(v_98365) * 0.2))); })}; invoke(t246827, NM(3023), SITE(159669), t246828, uint32_t(2)); }); }), 0.0);
if (!equal(e_98389, ({ 0.0; undefined; }))) {
{
(void)({ const Value t246830 = e_98389; set(self, NM(187), t246830, SITE(159670)); t246830; });
(void)({ const bool t246831 = false; set(self, NM(856), Value(t246831), SITE(159671)); t246831; });
(void)({ const double t246832 = 9.0; set(self, NM(458), Value(t246832), SITE(159672)); t246832; });
(void)({ const Value t246833[] = {Value(111.0), Value(40.0)}; call(say5_98374, undefined, t246833, uint32_t(2)); });
(void)({ const Value t246834[] = {Value(112.0), Value((num(e_98389) - num(at14_98378)))}; call(send2_98373, undefined, t246834, uint32_t(2)); });
}
}
}
}
(void)({ const double t246836 = Jmax(0.0, (num(({ const Value t246835 = get(self, NM(458), SITE(159673)); truthy(t246835) ? t246835 : Value(0.0); })) - num(dt_98367))); set(self, NM(458), Value(t246836), SITE(159674)); t246836; });
(void)({ const Value t246837[] = {Value(111.0), Value((slabs2_98376 ? G.JOINT2_4518 : (({ Value t246838 = get(self, NM(187), SITE(159675)); !equal(t246838, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_98374, undefined, t246837, uint32_t(2)); });
if ((slabs2_98376 && (({ Value t246839 = get(self, NM(484), SITE(159676)); !equal(t246839, get(here3_98363, NM(484), SITE(159677))); }) || (Jmod(num(get(self, NM(115), SITE(159678))), 90.0) == 0.0)))) {
{
double x_98390 = ({ Value t246840 = add(pos_98364, front6_98366); (num(t246840) - num(get(here3_98363, NM(484), SITE(159679)))); });
(void)({ const Value t246841[] = {Value(112.0), Value(({ double t246844 = G.JOINT2_4518; (t246844 - ({ double t246843 = ({ double t246842 = Jmod(x_98390, G.JOINT2_4518); (t246842 + G.JOINT2_4518); }); Jmod(t246843, G.JOINT2_4518); })); }))}; call(send2_98373, undefined, t246841, uint32_t(2)); });
}
}
{
Value j_98391 = (slabs2_98376 ? Value(std::floor(({ double t246846 = ({ Value t246845 = add(pos_98364, front6_98366); (num(t246845) - num(get(here3_98363, NM(484), SITE(159680)))); }); (t246846 / G.JOINT2_4518); }))) : ({ 0.0; undefined; }));
if (((!equal(j_98391, ({ 0.0; undefined; })) && ({ Value t246847 = get(self, NM(1108), SITE(159681)); !equal(t246847, ({ 0.0; undefined; })); })) && !equal(j_98391, get(self, NM(1108), SITE(159682))))) {
(void)({ const bool t246848 = true; set(self, NM(293), Value(t246848), SITE(159683)); t246848; });
}
(void)({ const Value t246849 = j_98391; set(self, NM(1108), t246849, SITE(159684)); t246849; });
}
(void)({ const Value t246850 = (slabs2_98376 ? get(here3_98363, NM(484), SITE(159685)) : ({ 0.0; undefined; })); set(self, NM(484), t246850, SITE(159686)); t246850; });
({ const Value t246851 = self; const Value t246853 = get(t246851, NM(115), SITE(159687)); const double t246854 = (num(t246853) + 1.0); set(t246851, NM(115), Value(t246854), SITE(159688)); t246854; });
Value wide4_98380 = (truthy(({ const Value t246855 = away3_98377; !truthy(t246855) ? t246855 : exit_98372; })) ? get(exit_98372, NM(1286), SITE(159689)) : Value(0.0)); Value out10_98381 = (less(wide4_98380, Value(0.0), 1) ? wide4_98380 : (truthy(({ const Value t246862 = ({ const Value t246861 = away3_98377; truthy(t246861) ? t246861 : get(here3_98363, NM(485), SITE(159692)); }); truthy(t246862) ? t246862 : get(here3_98363, NM(453), SITE(159693)); })) ? Value(0.0) : ({ const Value t246856[] = {Value((num(({ const Value t246860 = ({ Value t246858; t246858 = ({ const Value t246859 = get(T4_98368, NM(831), SITE(159690)); if (t246859.none()) goto L246857; get(t246859, NM(1289), SITE(159691)); }); L246857: t246858; }); truthy(t246860) ? t246860 : Value(0.0); })) / 0.9))}; call(G.clamp25_4517, undefined, t246856, uint32_t(1)); }))); Value kind3_98382 = (less(out10_98381, Value(0.0), 1) ? ({ const Value t246863[] = {world_98362, pos_98364, made(SHAPE(1569), {white2_98369, wet7_98370})}; call(G.verge2_6158, undefined, t246863, uint32_t(3)); }) : get(self, NM(56), SITE(159694)));
if (less(out10_98381, Value(0.0), 1)) {
{
(void)({ const Value t246864 = kind3_98382; set(self, NM(56), t246864, SITE(159695)); t246864; });
(void)({ const Value t246865[] = {Value(113.0), ({ const Value t246866 = element(G.BESIDE3_4516, kind3_98382); !t246866.none() ? t246866 : Value(4.0); })}; call(say5_98374, undefined, t246865, uint32_t(2)); });
}
}
(void)({ const Value t246867[] = {Value(114.0), Value((Jround((num(out10_98381) * 20.0)) / 20.0))}; call(say5_98374, undefined, t246867, uint32_t(2)); });
Value across2_98383 = (truthy(({ const Value t246869 = exit_98372; !truthy(t246869) ? t246869 : Value((std::fabs(num(get(exit_98372, NM(603), SITE(159698)))) > 0.5)); })) ? get(exit_98372, NM(603), SITE(159696)) : (truthy(away3_98377) ? Value(0.0) : ({ const Value t246868 = get(T4_98368, NM(2751), SITE(159697)); truthy(t246868) ? t246868 : Value(0.0); }))); double a2_98384 = ((std::fabs(num(v_98365)) < 8.0) ? 0.0 : std::fabs(num(across2_98383)));
(void)({ const Value t246870[] = {Value(115.0), Value(((a2_98384 < 2.0) ? 0.0 : (Jround((a2_98384 * 4.0)) / 4.0)))}; call(say5_98374, undefined, t246870, uint32_t(2)); });
{
Value to_98392 = ({ const Value t246871[] = {Value((num((truthy(({ const Value t246873 = exit_98372; !truthy(t246873) ? t246873 : Value((std::fabs(num(get(exit_98372, NM(603), SITE(159701)))) > 0.5)); })) ? get(exit_98372, NM(603), SITE(159699)) : Value((truthy(away3_98377) ? 0.0 : (-num(({ const Value t246872 = get(T4_98368, NM(2751), SITE(159700)); truthy(t246872) ? t246872 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp25_4517, undefined, t246871, uint32_t(3)); });
{ double q2_98393 = Jmin(0.1, num(dt_98367));
for (; (q2_98393 > 0.0); (void)(q2_98393 = (q2_98393 - 0.008))) {
{
double h4_98394 = Jmin(0.008, q2_98393);
(void)({ const Value t246875 = self; const Value t246877 = get(t246875, NM(3789), SITE(159702)); const Value t246878 = add(t246877, Value((({ double t246879 = (110.0 * (num(to_98392) - num(get(self, NM(636), SITE(159703))))); (t246879 - (9.0 * num(get(self, NM(3789), SITE(159704))))); }) * h4_98394))); set(t246875, NM(3789), t246878, SITE(159705)); t246878; });
(void)({ const Value t246880 = self; const Value t246882 = get(t246880, NM(636), SITE(159706)); const Value t246883 = add(t246882, Value((num(get(self, NM(3789), SITE(159707))) * h4_98394))); set(t246880, NM(636), t246883, SITE(159708)); t246883; });
}
} }
}
(void)({ const Value t246886 = ({ const Value t246884[] = {Value(({ double t246885 = (num(out10_98381) * ((equal(kind3_98382, TX(1746)) || equal(kind3_98382, TX(1744))) ? 0.6 : 1.0)); (t246885 + ((equal(made4_98375, TX(28)) || equal(made4_98375, TX(194))) ? 0.3 : 0.0)); }))}; call(G.clamp25_4517, undefined, t246884, uint32_t(1)); }); set(self, NM(2212), t246886, SITE(159709)); t246886; });
return self;
}
// function 149219
Value w17353(const Call& c) { (void)c;     Value n3_98397 = c[0]; 
return (equal(n3_98397, TX(6928)) ? TX(14209) : n3_98397);
}
// function 150032
Value w17439(const Call& c) { (void)c;   const Value x_98628 = c.fn->held_()[0]; const Value X_98739 = c.fn->held_()[1]; const Value Y_98740 = c.fn->held_()[2];  const Value t248320 = listOf(c[0]); Value a2_98741 = element(t248320, 0.0); Value b_98742 = element(t248320, 1.0); Value k_98743 = c[1]; 
return (truthy(k_98743) ? ({ const Value t248321 = x_98628; ({ const Value t248322[] = {add(X_98739, a2_98741), add(Y_98740, b_98742)}; invoke(t248321, NM(165), SITE(161587), t248322, uint32_t(2)); }); }) : ({ const Value t248323 = x_98628; ({ const Value t248324[] = {add(X_98739, a2_98741), add(Y_98740, b_98742)}; invoke(t248323, NM(166), SITE(161588), t248324, uint32_t(2)); }); }));
}
// wedge2 150041
Value w17441(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_98628 = c.fn->held_()[0]; const Value soft9_98651 = c.fn->held_()[1];  Value X_98746 = c[0]; Value y2_98747 = c[1]; 
return f17438((truthy(get(self, NM(1157), SITE(161589))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_98746, y2_98747, x_98628, soft9_98651);
}
// function 150091
Value w17453(const Call& c) { (void)c;   const Value soft9_98651 = c.fn->held_()[0]; const Value x_98628 = c.fn->held_()[1]; const double n3_98771 = num(c.fn->held_()[2]); const double x12_98767 = num(c.fn->held_()[3]); const double y2_98768 = num(c.fn->held_()[4]); Box* X_98773 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_98667 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98668 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_98769 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_98772 = num(c.fn->held_()[10]);  const Value t248383 = listOf(c[0]); Value s2_98782 = element(t248383, 0.0); Value c2_98783 = element(t248383, 3.0); Value sign4_98784 = element(t248383, 4.0); Value k_98785 = c[1]; 
(void)({ const Value t248385 = ({ const Value t248384 = c2_98783; truthy(t248384) ? t248384 : soft9_98651; }); set(x_98628, NM(25), t248385, SITE(161629)); t248385; });
if (equal(k_98785, Value(n3_98771))) {
{
(void)({ const Value t248386 = TX(9); set(x_98628, NM(28), t248386, SITE(161630)); t248386; });
(void)({ const Value t248387 = x_98628; ({ const Value t248388[] = {s2_98782, Value(x12_98767), Value(y2_98768)}; invoke(t248387, NM(29), SITE(161631), t248388, uint32_t(3)); }); });
if (truthy(({ const Value t248389 = sign4_98784; !truthy(t248389) ? t248389 : s2_98782; }))) {
(void)({ const Value t248390[] = {Value(((x12_98767 - num(get(({ const Value t248391 = x_98628; ({ const Value t248392[] = {s2_98782}; invoke(t248391, NM(26), SITE(161632), t248392, uint32_t(1)); }); }), NM(27), SITE(161633)))) - 15.0)), Value(y2_98768)}; call(sign4_98784, undefined, t248390, uint32_t(2)); });
}
(void)({ const Value t248393 = TX(12); set(x_98628, NM(28), t248393, SITE(161634)); t248393; });
}
} else {
{
if (truthy(({ const Value t248394 = sign4_98784; !truthy(t248394) ? t248394 : s2_98782; }))) {
(void)({ const Value t248395[] = {X_98773->v, Value(y2_98768)}; call(sign4_98784, undefined, t248395, uint32_t(2)); });
}
if (truthy(({ const Value t248396 = pour_98667->v; !truthy(t248396) ? t248396 : Value(equal(s2_98782, fuel2_98668->v)); }))) {
{
(void)({ const Value t248397[] = {X_98773->v, Value(y2_98768)}; call(level2_98670->v, undefined, t248397, uint32_t(2)); });
(void)({ const Value t248398 = TX(14295); set(x_98628, NM(25), t248398, SITE(161635)); t248398; });
}
}
(void)({ const Value t248399 = x_98628; ({ const Value t248400[] = {s2_98782, ({ Value t248401 = X_98773->v; add(t248401, Value((truthy(sign4_98784) ? 15.0 : 0.0))); }), Value(y2_98768)}; invoke(t248399, NM(29), SITE(161636), t248400, uint32_t(3)); }); });
}
}
(void)(X_98773->v = ({ Value t248402 = X_98773->v; add(t248402, add(f17446(element(L3_98769->v, k_98785), x_98628), Value(gap3_98772))); }));
return undefined;
}
// log 151852
Value w17667(const Call& c) { (void)c;     Value x_99145 = c[0]; Value k_99146 = c[1]; 
return glue({TX(14840), (equal(k_99146, TX(13970)) ? TX(14841) : TX(14842))});
}
// log 151965
Value w17706(const Call& c) { (void)c;     Value x_99180 = c[0]; Value k_99181 = c[1]; 
return element(made(SHAPE(2443), {TX(14987), TX(14988), TX(14989), TX(14990)}), k_99181);
}
// lines 152247
Value w17781(const Call& c) { (void)c;      
return listed({listed({TX(3562), TX(15298), TX(14377)}), listed({TX(15299), TX(15300), TX(15301)}), listed({TX(2), TX(15302)}), listed({TX(15299), TX(15303), TX(15304)})});
}
// function 152330
Value w17810(const Call& c) { Globals& G = *now_; (void)c;     Value x_99287 = c[0]; 
return Value(!truthy(({ const Value t249341[] = {x_99287}; call(G.open8_4588, undefined, t249341, uint32_t(1)); })));
}
// ok 153510
Value w18037(const Call& c) { (void)c;     Value s2_99656 = c[0]; 
return Value(less(get(s2_99656, NM(1895), SITE(163056)), Value(2.0), 1));
}
// stop 153627
Value w18084(const Call& c) { (void)c;     Value why_99690 = c[0]; 
throw Thrown{({ const Value t250029[] = {why_99690}; construct(global(NM(1488), SITE(163111)), t250029, uint32_t(1)); })};
}
// lent 154598
Value w18220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100043 = c[0]; Value d_100044 = c[1]; 
return ({ Obj* t251356 = object(21); t251356->put(NM(49), TX(15338)); copyInto(t251356, (truthy(({ Value t251358; t251358 = ({ const Value t251359 = get(s2_100043, NM(1978), SITE(164121)); if (t251359.none()) goto L251357; get(t251359, NM(48), SITE(164122)); }); L251357: t251358; })) ? made(SHAPE(752), {Value(1.0)}) : Value(object()))); t251356->put(NM(110), get(d_100044, NM(110), SITE(164123))); t251356->put(NM(1834), Value(92.0)); t251356->put(NM(1841), Value(92.0)); t251356->put(NM(1913), Value(92.0)); t251356->put(NM(1915), Value(95.0)); t251356->put(NM(6), Value(95.0)); t251356->put(NM(1693), made(SHAPE(749), {get(({ Value t251360 = G.CARS4_4610; element(t251360, get(d_100044, NM(110), SITE(164124))); }), NM(94), SITE(164125)), Value(90.0)})); t251356->put(NM(868), Value(array())); t251356->put(NM(1906), Value(array())); t251356->put(NM(1498), Value(9999.0)); t251356->put(NM(531), Value(object())); t251356->put(NM(1916), Value(1.0)); t251356->put(NM(2043), made(SHAPE(753), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t251356->put(NM(922), Value(0.0)); t251356->put(NM(1909), null); t251356->put(NM(1907), Value(array())); t251356->put(NM(1447), Value(0.0)); t251356->put(NM(1946), Value(true)); t251356->put(NM(2023), get(d_100044, NM(2023), SITE(164126))); Value{t251356}; });
}
// function 155443
Value w18240(const Call& c) { Globals& G = *now_; (void)c;     const Value t251454 = listOf(c[0]); Value k_100094 = element(t251454, 0.0); Value x_100095 = element(t251454, 1.0); 
return listed({k_100094, ({ const Value t251455[] = {x_100095}; call(G.renamed_4841, undefined, t251455, uint32_t(1)); })});
}
// RANK 155496
Value w18246(const Call& c) { (void)c;     Value q2_100104 = c[0]; 
return (truthy(get(q2_100104, NM(1445), SITE(164232))) ? Value(3.0) : (equal(get(q2_100104, NM(193), SITE(164231)), TX(3220)) ? Value(12.0) : (truthy(get(q2_100104, NM(236), SITE(164230))) ? Value(9.0) : ({ const Value t251474 = ({ Value t251473 = made(SHAPE(2482), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t251473, get(q2_100104, NM(56), SITE(164229))); }); !t251474.none() ? t251474 : Value(0.0); }))));
}
// function 155692
Value w18334(const Call& c) { (void)c;     Value x_100294 = c[0]; 
return get(x_100294, NM(1871), SITE(165281));
}
// function 155704
Value w18346(const Call& c) { (void)c;   const Value s2_100276 = c.fn->held_()[0];  Value x_100313 = c[0]; Value y_100314 = c[1]; 
return Value(({ const double t252548 = ({ Value t252546 = ({ const Value t252541 = ({ const Value t252540 = get(s2_100276, NM(3111), SITE(165326)); truthy(t252540) ? t252540 : Value(array()); }); ({ const Value t252542[] = {get(y_100314, NM(115), SITE(165327))}; invoke(t252541, NM(277), SITE(165328), t252542, uint32_t(1)); }); }); (num(t252546) - num(({ const Value t252544 = ({ const Value t252543 = get(s2_100276, NM(3111), SITE(165329)); truthy(t252543) ? t252543 : Value(array()); }); ({ const Value t252545[] = {get(x_100313, NM(115), SITE(165330))}; invoke(t252544, NM(277), SITE(165331), t252545, uint32_t(1)); }); }))); }); truthy(t252548) ? t252548 : ({ Value t252547 = get(x_100313, NM(477), SITE(165332)); (num(t252547) - num(get(y_100314, NM(477), SITE(165333)))); }); }));
}
// scene 155814
Value w18410(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100422 = c[0]; Value id_100423 = c[1]; 
return ({ const Value t252902 = G.TALE_4866; ({ const Value t252903[] = {s2_100422, id_100423}; invoke(t252902, NM(1983), SITE(165720), t252903, uint32_t(2)); }); });
}
// function 155819
Value w18418(const Call& c) { (void)c;      
return Value(0.0);
}
// set7 156062
Value f18456(double k_100539, Value v_100540, Value host4_100536) { 
return ({ const Value t253298 = host4_100536; ({ const Value t253299[] = {TX(2725), made(SHAPE(1048), {Value(k_100539), v_100540})}; invoke(t253298, NM(2313), SITE(166213), t253299, uint32_t(2)); }); });
}
// function 156989
Value w18553(const Call& c) { Globals& G = *now_; (void)c;   const Value r_100781 = c.fn->held_()[0]; const Value i_100780 = c.fn->held_()[1]; const Value w_100779 = c.fn->held_()[2]; const Value paper2_100743 = c.fn->held_()[3];  Value p2_100782 = c[0]; 
(void)({ const Value t253920 = get(p2_100782, NM(7), SITE(166913)); invoke(t253920, NM(159), SITE(166914), nullptr, uint32_t(0)); });
{ double q2_100783 = 0.0;
for (; (q2_100783 <= 22.0); (q2_100783 = (q2_100783 + 1.0))) {
{
double e_100784 = ({ double t253922 = (q2_100783 / 22.0); (t253922 * num(G.TAU69_4900)); }); double m3_100785 = (num(r_100781) * ({ double t253923 = (1.0 + (0.022 * std::sin(num(add(Value((q2_100783 * 5.1)), i_100780))))); (t253923 + (truthy(double(i32(q2_100783) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t253924 = get(p2_100782, NM(7), SITE(166915)); ({ const Value t253925[] = {Value((std::cos(e_100784) * m3_100785)), Value(Jmax(((-num(get(w_100779, NM(126), SITE(166916)))) + 0.004), (std::sin(e_100784) * m3_100785)))}; invoke(t253924, NM(165), SITE(166917), t253925, uint32_t(2)); }); });
}
} }
(void)({ const Value t253926 = get(p2_100782, NM(7), SITE(166918)); invoke(t253926, NM(164), SITE(166919), nullptr, uint32_t(0)); });
(void)({ Value t253930 = get(p2_100782, NM(7), SITE(166921)); ({ const Value t253929 = ({ const Value t253927 = p2_100782; ({ Arr* t253928 = array(5); t253928->push(Value((-num(r_100781)))); t253928->push(r_100781); t253928->push(r_100781); t253928->push(Value((-num(r_100781)))); spread(t253928, (truthy(paper2_100743) ? listed({listed({Value(0.0), TX(16220)}), listed({Value(0.35), TX(210)}), listed({Value(1.0), TX(5772)})}) : listed({listed({Value(0.0), TX(5715)}), listed({Value(0.6), TX(4470)}), listed({Value(1.0), TX(1562)})}))); const Value t253928r = invoke(t253927, NM(236), SITE(166920), t253928->a, uint32_t(t253928->n)); keep(t253928); t253928r; }); }); set(t253930, NM(25), t253929, SITE(166922)); t253929; }); });
(void)({ const Value t253931 = get(p2_100782, NM(7), SITE(166923)); invoke(t253931, NM(161), SITE(166924), nullptr, uint32_t(0)); });
(void)({ const Value t253932 = p2_100782; ({ const Value t253933[] = {Value(1.0), Value(0.008)}; invoke(t253932, NM(239), SITE(166925), t253933, uint32_t(2)); }); });
{ double q2_100786 = 0.0;
for (; (q2_100786 < 7.0); (q2_100786 = (q2_100786 + 1.0))) {
{
Value e_100787 = add(Value((q2_100786 * 0.9)), i_100780);
(void)({ const Value t253935 = p2_100782; ({ const Value t253936[] = {listed({listed({Value(((std::cos(num(e_100787)) * num(r_100781)) * 0.25)), Value(((std::sin(num(e_100787)) * num(r_100781)) * 0.25))}), listed({Value(((std::cos(num(add(e_100787, Value(0.25)))) * num(r_100781)) * 0.82)), Value(((std::sin(num(add(e_100787, Value(0.25)))) * num(r_100781)) * 0.82))})}), (truthy(paper2_100743) ? TX(16221) : TX(16222)), Value(0.009)}; invoke(t253935, NM(183), SITE(166926), t253936, uint32_t(3)); }); });
}
} }
return undefined;
}
// stands3 158079
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value p_101085 = c[0]; Value G16_101086 = c[1]; Value up6_101087 = c[2]; Value a2_101088 = c[3]; 
Value deck4_101089 = ({ Value t254685; t254685 = ({ const Value t254686 = a2_101088; if (t254686.none()) goto L254684; get(t254686, NM(1143), SITE(167467)); }); L254684: t254685; });
if (truthy(({ const Value t254689 = ({ const Value t254688 = ({ const Value t254687[] = {G16_101086}; call(G.fits_4962, undefined, t254687, uint32_t(1)); }); !truthy(t254688) ? t254688 : Value(!equal(deck4_101089, ({ 0.0; undefined; }))); }); !truthy(t254689) ? t254689 : Value(((num(up6_101087) - num(deck4_101089)) > 0.04)); }))) {
for (Walk t254690(get(G16_101086, NM(1699), SITE(167468))); t254690.next();) { Value m3_101090 = t254690.now();
(void)({ const Value t254691 = p_101085; ({ const Value t254692[] = {m3_101090, deck4_101089, Value(function(w18692, "", 1, {up6_101087, deck4_101089, G16_101086}, 2))}; invoke(t254691, NM(431), SITE(167469), t254692, uint32_t(3)); }); });
}
} else {
if (equal(get(G16_101086, NM(56), SITE(167470)), TX(1226))) {
(void)({ const Value t254693 = p_101085; ({ const Value t254694[] = {get(G16_101086, NM(1910), SITE(167471)), Value(0.0), Value(function(w18693, "", 1, {up6_101087, G16_101086}, 2))}; invoke(t254693, NM(431), SITE(167472), t254694, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t254695[] = {G16_101086}; call(G.fits_4962, undefined, t254695, uint32_t(1)); }))) {
for (Walk t254696(get(G16_101086, NM(1699), SITE(167473))); t254696.next();) { Value m3_101094 = t254696.now();
(void)({ const Value t254697 = p_101085; ({ const Value t254698[] = {m3_101094, Value(0.0), Value(function(w18694, "", 1, {up6_101087, G16_101086}, 2))}; invoke(t254697, NM(431), SITE(167474), t254698, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// act 158625
Value w18819(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6866;
}
// mixc15 158667
Value w18851(const Call& c) { (void)c;     Value a2_101377 = c[0]; Value b_101378 = c[1]; Value u_101379 = c[2]; 
return ({ const Value t255408 = a2_101377; ({ const Value t255409[] = {Value(function(w18852, "", 2, {b_101378, u_101379}, 2))}; invoke(t255408, NM(16), SITE(168041), t255409, uint32_t(1)); }); });
}
// css11 158668
Value w18853(const Call& c) { (void)c;     Value c2_101382 = c[0]; Value t255411 = c[1]; if (t255411.undef()) t255411 = Value(1.0); Value a2_101383 = t255411; 
return glue({TX(85), element(c2_101382, 0.0), TX(1), element(c2_101382, 1.0), TX(1), element(c2_101382, 2.0), TX(1), a2_101383, TX(21)});
}
// function 159117
Value w18879(const Call& c) { (void)c;   const Value n3_101454 = c.fn->held_()[0]; const double pk_101458 = num(c.fn->held_()[1]);  Value p2_101460 = c[0]; 
(void)({ const Value t255598 = p2_101460; ({ const Value t255599[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16403), Value(0.014)}; invoke(t255598, NM(183), SITE(168236), t255599, uint32_t(3)); }); });
(void)({ const Value t255600 = p2_101460; ({ const Value t255601[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16403), Value(0.014)}; invoke(t255600, NM(183), SITE(168237), t255601, uint32_t(3)); }); });
(void)({ const Value t255602 = p2_101460; ({ const Value t255603[] = {TX(16404), (truthy(n3_101454) ? TX(16405) : TX(16406))}; invoke(t255602, NM(217), SITE(168238), t255603, uint32_t(2)); }); });
(void)({ const Value t255604 = p2_101460; ({ const Value t255605[] = {Value(0.13), Value((0.38 - (pk_101458 * 1.6))), Value(0.035), (truthy(n3_101454) ? TX(16405) : TX(16406))}; invoke(t255604, NM(112), SITE(168239), t255605, uint32_t(4)); }); });
(void)({ const Value t255606 = p2_101460; ({ const Value t255607[] = {Value(0.11), Value((0.41 - (pk_101458 * 1.6))), Value(0.05), Value(0.025), TX(16407), Value(0.0)}; invoke(t255606, NM(126), SITE(168240), t255607, uint32_t(6)); }); });
(void)({ const Value t255608 = p2_101460; ({ const Value t255609[] = {listed({listed({Value(0.16), Value((0.39 - (pk_101458 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_101458 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_101458 * 1.6)))})}), TX(4229), Value(0.0)}; invoke(t255608, NM(221), SITE(168241), t255609, uint32_t(3)); }); });
return undefined;
}
// things18 159885
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101690 = c[0]; 
Value V3_101691 = get(shop2_101690, NM(2201), SITE(168740)); Value P14_101692 = get(shop2_101690, NM(445), SITE(168741));
if (truthy(get(P14_101692, NM(922), SITE(168742)))) {
return Value(array());
}
return listed({(truthy(({ const Value t256321[] = {get(P14_101692, NM(200), SITE(168755)), TX(4190)}; call(G.has8_5047, undefined, t256321, uint32_t(2)); })) ? made(SHAPE(2573), {TX(1334), ({ const Value t256313 = V3_101691; ({ const Value t256314[] = {Value((num(get(P14_101692, NM(128), SITE(168743))) - 1.78))}; invoke(t256313, NM(83), SITE(168744), t256314, uint32_t(1)); }); }), Value(({ Value t256316 = get(V3_101691, NM(88), SITE(168745)); (num(t256316) - ({ double t256315 = (G.HIGH8_5039 - 0.0); (t256315 * num(get(V3_101691, NM(135), SITE(168746)))); })); })), Value((1.26 * num(get(V3_101691, NM(135), SITE(168747))))), Value((0.2 * num(get(V3_101691, NM(135), SITE(168748)))))}) : made(SHAPE(2573), {TX(1334), ({ const Value t256317 = V3_101691; ({ const Value t256318[] = {Value((num(get(P14_101692, NM(257), SITE(168749))) - 0.12))}; invoke(t256317, NM(83), SITE(168750), t256318, uint32_t(1)); }); }), Value(({ Value t256320 = get(V3_101691, NM(88), SITE(168751)); (num(t256320) - ({ double t256319 = G.HIGH8_5039; (t256319 * num(get(V3_101691, NM(135), SITE(168752)))); })); })), Value((0.28 * num(get(V3_101691, NM(135), SITE(168753))))), Value((0.6 * num(get(V3_101691, NM(135), SITE(168754)))))})), made(SHAPE(2573), {TX(629), ({ const Value t256322 = V3_101691; ({ const Value t256323[] = {Value((num(get(P14_101692, NM(128), SITE(168756))) - 1.55))}; invoke(t256322, NM(83), SITE(168757), t256323, uint32_t(1)); }); }), ({ Value t256324 = get(V3_101691, NM(8), SITE(168758)); add(t256324, Value((0.14 * num(get(V3_101691, NM(135), SITE(168759)))))); }), Value((0.9 * num(get(V3_101691, NM(135), SITE(168760))))), Value((0.34 * num(get(V3_101691, NM(135), SITE(168761)))))})});
}
// lying4 160779
Value w19130(const Call& c) { Globals& G = *now_; (void)c;     Value d_102100 = c[0]; 
return (equal(get(d_102100, NM(135), SITE(169448)), TX(1285)) ? made(SHAPE(2607), {Value(G.CHIN_5104), Value(true)}) : (equal(get(d_102100, NM(135), SITE(169447)), TX(4387)) ? made(SHAPE(2608), {Value(G.UP_5107)}) : ({ const Value t257478[] = {d_102100}; call(G.low7_5105, undefined, t257478, uint32_t(1)); })));
}
// function 162306
Value w19239(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102395 = c[0]; 
const Value t257983 = c2_102395; needObject(t257983); Value P14_102396 = get(t257983, NM(630), SITE(169811)); double x_102397 = (num(get(get(get(P14_102396, NM(53), SITE(169812)), NM(379), SITE(169813)), NM(7), SITE(169814))) - 0.3); Value w_102398 = ({ const Value t257984[] = {TX(2877), get(P14_102396, NM(447), SITE(169815)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t257984, uint32_t(3)); }); Value h4_102399 = ({ const Value t257985[] = {TX(2877), get(P14_102396, NM(447), SITE(169816))}; construct(G.Way2_4924, t257985, uint32_t(2)); });
(void)({ const Value t257998 = ({ const Value t257996 = ({ const Value t257994 = ({ const Value t257992 = ({ const Value t257990 = ({ const Value t257988 = ({ const Value t257986 = w_102398; ({ const Value t257987[] = {Value(x_102397)}; invoke(t257986, NM(916), SITE(169817), t257987, uint32_t(1)); }); }); ({ const Value t257989[] = {Value(1.0)}; invoke(t257988, NM(641), SITE(169818), t257989, uint32_t(1)); }); }); ({ const Value t257991[] = {TX(762), Value(1.4)}; invoke(t257990, NM(920), SITE(169819), t257991, uint32_t(2)); }); }); ({ const Value t257993[] = {TX(790), Value(1.6), made(SHAPE(879), {made(SHAPE(1363), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t257992, NM(920), SITE(169820), t257993, uint32_t(3)); }); }); ({ const Value t257995[] = {TX(762), Value(2.0)}; invoke(t257994, NM(920), SITE(169821), t257995, uint32_t(2)); }); }); ({ const Value t257997[] = {get(P14_102396, NM(447), SITE(169822))}; invoke(t257996, NM(916), SITE(169823), t257997, uint32_t(1)); }); }); invoke(t257998, NM(75), SITE(169824), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102398, NM(122), SITE(169825)), listed({listed({Value((((x_102397 - num(get(P14_102396, NM(447), SITE(169826)))) / 1.15) + 3.4)), TX(2877), TX(16675)})}), Value(array()), Value(function(w19240, "at", 1, {w_102398, Value(x_102397), P14_102396}, 2))});
}
// function 162458
Value w19284(const Call& c) { (void)c;     Value c2_102534 = c[0]; 
return get(get(c2_102534, NM(425), SITE(170127)), NM(928), SITE(170128));
}
// function 163978
Value w19527(const Call& c) { (void)c;   const Value c2_103195 = c.fn->held_()[0];  Value q2_103201 = c[0]; 
return Value(({ Value t260678 = get(q2_103201, NM(110), SITE(172349)); equal(t260678, get(c2_103195, NM(110), SITE(172350))); }));
}
// function 164397
Value w19604(const Call& c) { (void)c;   const Value d_103393 = c.fn->held_()[0];  Value c2_103394 = c[0]; 
return f5894(c2_103394, d_103393);
}
// ring4 164581
Value w19622(const Call& c) { (void)c;     Value p_103440 = c[0]; Value x_103441 = c[1]; Value y_103442 = c[2]; Value d_103443 = c[3]; Value u_103444 = c[4]; 
(void)({ const Value t261180 = p_103440; ({ const Value t261181[] = {Value((num(x_103441) - 3.0)), Value((num(y_103442) - 1.3)), Value(6.0), Value(4.0), TX(1629), Value(0.0)}; invoke(t261180, NM(126), SITE(172784), t261181, uint32_t(6)); }); });
(void)({ const Value t261182 = p_103440; ({ const Value t261183[] = {x_103441, y_103442, Value(function(w19623, "", 1, {u_103444, d_103443}, 2))}; invoke(t261182, NM(431), SITE(172785), t261183, uint32_t(3)); }); });
return undefined;
}
// hold 164733
Value w19652(const Call& c) { (void)c;   const Value snd_103513 = c.fn->held_()[0];  Value q2_103516 = restArgs(c, 0); 
return ({ Value t261365; t261365 = ({ const Value t261366 = snd_103513; if (t261366.none()) goto L261364; ({ Arr* t261367 = array(1); spread(t261367, q2_103516); const Value t261367r = invoke(t261366, NM(499), SITE(172944), t261367->a, uint32_t(t261367->n)); keep(t261367); t261367r; }); }); L261364: t261365; });
}
// live 164955
Value w19693(const Call& c) { (void)c;      
return undefined;
}
// function 165141
Value w19708(const Call& c) { Globals& G = *now_; (void)c;   const Value b_103711 = c.fn->held_()[0]; const Value y_103747 = c.fn->held_()[1];  Value __103748 = c[0]; Value i_103749 = c[1]; 
return listed({({ const Value t261952[] = {element(b_103711, 0.0), element(b_103711, 1.0), Value((num(i_103749) / 23.0))}; call(G.mix34_5281, undefined, t261952, uint32_t(3)); }), add(y_103747, Value((0.05 * std::sin(num(add(Value((num(i_103749) * 1.3)), y_103747))))))});
}
// clock 166237
Value w19832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263599 = self; needObject(t263599); Value x_104310 = get(t263599, NM(7), SITE(174637)); Value L3_104311 = get(t263599, NM(171), SITE(174638)); Value T4_104312 = get(t263599, NM(828), SITE(174639)); Value q2_104313 = get(L3_104311, NM(1993), SITE(174640)); Value p_104314 = ({ const Value t263600[] = {x_104310, get(q2_104313, NM(126), SITE(174641))}; construct(G.Pen5_5333, t263600, uint32_t(2)); });
(void)({ const Value t263601 = p_104314; ({ const Value t263602[] = {add(get(q2_104313, NM(7), SITE(174642)), Value(2.0)), add(get(q2_104313, NM(8), SITE(174643)), Value(3.0)), Value(function(w19833, "", 1, {}, 2))}; invoke(t263601, NM(53), SITE(174644), t263602, uint32_t(3)); }); });
(void)({ const Value t263603 = p_104314; ({ const Value t263604[] = {get(q2_104313, NM(7), SITE(174645)), get(q2_104313, NM(8), SITE(174646)), Value(function(w19834, "", 1, {T4_104312}, 2))}; invoke(t263603, NM(53), SITE(174647), t263604, uint32_t(3)); }); });
return undefined;
}
// function 166416
Value w19863(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_104457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_104454 = c.fn->held_()[1];  Value p2_104462 = c[0]; 
return ({ const Value t263936 = self; ({ const Value t263937[] = {p2_104462, Value((({ Value t263938 = i_104457->v; equal(t263938, Value((num(m3_104454) - 1.0))); }) || ({ Value t263939 = i_104457->v; equal(t263939, Value((num(m3_104454) - 2.0))); })))}; invoke(t263936, NM(476), SITE(174847), t263937, uint32_t(2)); }); });
}
// held 166973
Value w19952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104742 = c[0]; Value a2_104743 = c[1]; Value t264645 = c[2]; if (t264645.undef()) t264645 = Value(0.0); Value off3_104744 = t264645; 
if (!equal(Value(kindOf(get(a2_104743, NM(499), SITE(175369)))), TX(1754))) {
return undefined;
}
{ Box* i_104745 = box(Value(0.0));
for (bool t264646 = false;; t264646 = true) { if (t264646) { i_104745 = box(i_104745->v); (i_104745->v = Value((num(i_104745->v) + 1.0)));
 } if (!({ Value t264647 = i_104745->v; less(t264647, get(a2_104743, NM(499), SITE(175370)), 0); })) break;
(void)({ const Value t264648 = p_104742; ({ const Value t264649[] = {({ Value t264651 = add(get(a2_104743, NM(7), SITE(175371)), off3_104744); add(t264651, Value((({ Value t264650 = i_104745->v; (num(t264650) - ((num(get(a2_104743, NM(499), SITE(175372))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_104743, NM(8), SITE(175373)), Value(0.006)), Value(function(w19953, "", 1, {Value(reinterpret_cast<uint64_t>(i_104745), 0), self}, 2)), Value((({ Value t264652 = i_104745->v; (num(t264652) - ((num(get(a2_104743, NM(499), SITE(175374))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t264648, NM(431), SITE(175375), t264649, uint32_t(4)); }); });
} }
return undefined;
}
// count 167070
Value w19960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t264695 = get(self, NM(82), SITE(175413)); ({ const bool t264694 = !truthy(get(self, NM(921), SITE(175412))); set(t264695, NM(2386), Value(t264694), SITE(175414)); t264694; }); });
return undefined;
}
// shine 167327
Value w19993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_104954 = c[0]; 
return (less(u_104954, Value(0.0), 0) ? Value(0.0) : ({ const Value t265138 = global(NM(14), SITE(175692)); ({ Arr* t265139 = array(2); t265139->push(Value(0.0)); spread(t265139, ({ const Value t265140 = G.FIRE_5404; ({ const Value t265141[] = {Value(function(w19994, "", 1, {u_104954}, 2))}; invoke(t265140, NM(16), SITE(175693), t265141, uint32_t(1)); }); })); const Value t265139r = invoke(t265138, NM(288), SITE(175694), t265139->a, uint32_t(t265139->n)); keep(t265139); t265139r; }); }));
}
// tip 167745
Value w20049(const Call& c) { (void)c;     Value q2_105203 = c[0]; 
return made(SHAPE(2729), {TX(661), Value(9.6), Value(8.0), listed({TX(3309), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4401), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4401), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4401), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4401), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4586), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w20050, "live", 2, {q2_105203}, 2))});
}
// live 168212
Value w20129(const Call& c) { (void)c;      
return Value(0.0);
}
// function 169521
Value w20321(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106008 = c[0]; 
(void)({ const Value t267780 = p2_106008; ({ const Value t267781[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17650), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267780, NM(126), SITE(176889), t267781, uint32_t(8)); }); });
{ double i_106009 = 0.0;
for (; (i_106009 < 11.0); (i_106009 = (i_106009 + 1.0))) {
(void)({ const Value t267783 = p2_106008; ({ const Value t267784[] = {Value((0.2 + (Jmod(i_106009, 4.0) * 0.031))), Value((0.112 - (double(i32((i_106009 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t267785 = listed({TX(16847), TX(17560), TX(17588), TX(17264)}); element(t267785, Jmod(i_106009, 4.0)); }), TX(17581), Value(0.0), Value(0.002)}; invoke(t267783, NM(126), SITE(176890), t267784, uint32_t(8)); }); });
} }
(void)({ const Value t267786 = p2_106008; ({ const Value t267787[] = {TX(17651), Value(0.1), Value(0.05), Value(0.024), TX(3816)}; invoke(t267786, NM(122), SITE(176891), t267787, uint32_t(5)); }); });
(void)({ const Value t267788[] = {p2_106008, Value(0.17), Value(0.14), TX(17559)}; call(G.magnet_5508, undefined, t267788, uint32_t(4)); });
return undefined;
}
// function 170253
Value w20447(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106303 = c.fn->held_()[0]; const Value dir_106304 = c.fn->held_()[1]; const Value c2_106305 = c.fn->held_()[2];  Value p2_106307 = c[0]; 
return ({ const Value t268801[] = {p2_106307, a2_106303, dir_106304, c2_106305}; call(G.chair2_5488, undefined, t268801, uint32_t(4)); });
}
// bolts 170933
Value w20582(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106740 = c[0]; 
return ({ const Value t269812[] = {Value(0.9), Value(0.0), Value(function(w20583, "", 3, {}, 2)), made(SHAPE(2830), {(less(({ Value t269814; t269814 = ({ const Value t269815 = get(q2_106740, NM(302), SITE(177794)); if (t269815.none()) goto L269813; get(t269815, NM(115), SITE(177795)); }); L269813: t269814; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t269817; t269817 = ({ const Value t269818 = get(q2_106740, NM(302), SITE(177796)); if (t269818.none()) goto L269816; get(t269818, NM(115), SITE(177797)); }); L269816: t269817; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t269820; t269820 = ({ const Value t269821 = get(q2_106740, NM(302), SITE(177798)); if (t269821.none()) goto L269819; get(t269821, NM(115), SITE(177799)); }); L269819: t269820; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17706), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(6947), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4401), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4401), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4401), Value((-8.0)), Value(0.5)})})), Value(function(w20584, "live", 3, {}, 2)), (less(({ Value t269823; t269823 = ({ const Value t269824 = get(q2_106740, NM(302), SITE(177800)); if (t269824.none()) goto L269822; get(t269824, NM(115), SITE(177801)); }); L269822: t269823; }), Value(20.0), 1) ? null : Value(function(w20587, "", 3, {}, 2)))})}; call(G.FLAT2_5506, undefined, t269812, uint32_t(4)); });
}
// pits 172146
Value w20816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107281 = c[0]; 
Value e_107282 = get(get(self, NM(77), SITE(179686)), NM(2030), SITE(179687)); Value out10_107283 = listed({({ const Value t271797 = self; invoke(t271797, NM(2068), SITE(179688), nullptr, uint32_t(0)); })}); Value main_107284 = ({ const Value t271802 = ({ const Value t271800 = ({ const Value t271798 = get(v_107281, NM(1950), SITE(179689)); ({ const Value t271799[] = {Value(function(w20817, "", 1, {}, 2))}; invoke(t271798, NM(52), SITE(179690), t271799, uint32_t(1)); }); }); ({ const Value t271801[] = {Value(function(w20818, "", 1, {}, 2))}; invoke(t271800, NM(472), SITE(179691), t271801, uint32_t(1)); }); }); ({ const Value t271803[] = {Value(function(w20819, "", 1, {}, 2))}; invoke(t271802, NM(355), SITE(179692), t271803, uint32_t(1)); }); });
if (truthy(get(v_107281, NM(37), SITE(179693)))) {
(void)({ const Value t271804 = out10_107283; ({ const Value t271805[] = {glue({TX(18204), ({ const Value t271806[] = {get(v_107281, NM(37), SITE(179694))}; call(G.h3_5539, undefined, t271806, uint32_t(1)); }), TX(2642)})}; invoke(t271804, NM(2), SITE(179695), t271805, uint32_t(1)); }); });
}
Value say5_107285 = (truthy(({ const Value t271809 = ({ const Value t271807 = listed({TX(3326), TX(3335), TX(3337)}); ({ const Value t271808[] = {get(e_107282, NM(1753), SITE(179698))}; invoke(t271807, NM(277), SITE(179699), t271808, uint32_t(1)); }); }); truthy(t271809) ? t271809 : get(e_107282, NM(2109), SITE(179700)); })) ? get(e_107282, NM(2109), SITE(179696)) : get(e_107282, NM(2108), SITE(179697)));
if (truthy(({ const Value t271810 = say5_107285; !truthy(t271810) ? t271810 : get(e_107282, NM(2095), SITE(179701)); }))) {
{
(void)({ const Value t271811 = out10_107283; ({ const Value t271812[] = {({ const Value t271813 = self; ({ const Value t271814[] = {get(e_107282, NM(2095), SITE(179702)), say5_107285}; invoke(t271813, NM(207), SITE(179703), t271814, uint32_t(2)); }); })}; invoke(t271811, NM(2), SITE(179704), t271812, uint32_t(1)); }); });
(void)({ Value t271816; t271816 = ({ const Value t271817 = get(get(self, NM(3520), SITE(179705)), NM(2153), SITE(179706)); if (t271817.none()) goto L271815; ({ const Value t271818[] = {TX(6724), get(e_107282, NM(2095), SITE(179707)), say5_107285}; invoke(t271817, NM(1111), SITE(179708), t271818, uint32_t(3)); }); }); L271815: t271816; });
}
}
(void)({ const Value t271819 = out10_107283; ({ const Value t271820[] = {({ const Value t271821 = self; ({ const Value t271822[] = {({ const Value t271823 = get(v_107281, NM(1830), SITE(179709)); ({ const Value t271824[] = {Value(function(w20820, "", 1, {}, 2))}; invoke(t271823, NM(52), SITE(179710), t271824, uint32_t(1)); }); })}; invoke(t271821, NM(1830), SITE(179711), t271822, uint32_t(1)); }); })}; invoke(t271819, NM(2), SITE(179712), t271820, uint32_t(1)); }); });
if (truthy(({ const Value t271825 = listed({TX(3326), TX(3335), TX(3337)}); ({ const Value t271826[] = {get(e_107282, NM(1753), SITE(179713))}; invoke(t271825, NM(277), SITE(179714), t271826, uint32_t(1)); }); }))) {
{
Value l_107292 = get(element(get(v_107281, NM(1950), SITE(179715)), 0.0), NM(1947), SITE(179716)); Value m3_107293 = ({ const Value t271829 = ({ const Value t271827 = l_107292; ({ const Value t271828[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t271827, NM(355), SITE(179717), t271828, uint32_t(1)); }); }); truthy(t271829) ? t271829 : element(l_107292, 0.0); }); Value o_107294 = ({ const Value t271830 = l_107292; ({ const Value t271831[] = {Value(function(w20822, "", 1, {m3_107293}, 2))}; invoke(t271830, NM(52), SITE(179718), t271831, uint32_t(1)); }); });
return made(SHAPE(2877), {get(v_107281, NM(1933), SITE(179719)), get(e_107282, NM(64), SITE(179720)), ({ const Value t271832 = out10_107283; ({ const Value t271833[] = {TX(2)}; invoke(t271832, NM(17), SITE(179721), t271833, uint32_t(1)); }); }), ({ Value t271842 = ({ const Value t271836 = ({ const Value t271834 = o_107294; ({ const Value t271835[] = {Value(function(w20823, "", 1, {self}, 2))}; invoke(t271834, NM(16), SITE(179722), t271835, uint32_t(1)); }); }); ({ const Value t271837[] = {TX(2)}; invoke(t271836, NM(17), SITE(179723), t271837, uint32_t(1)); }); }); add(t271842, ({ const Value t271838 = self; ({ const Value t271839[] = {m3_107293, ((equal(element(get(m3_107293, NM(920), SITE(179725)), 0.0), TX(3328)) && !truthy(({ const Value t271840 = regex(TX(1), ""); ({ const Value t271841[] = {get(m3_107293, NM(476), SITE(179726))}; invoke(t271840, NM(210), SITE(179727), t271841, uint32_t(1)); }); }))) ? TX(2) : get(m3_107293, NM(476), SITE(179724)))}; invoke(t271838, NM(1956), SITE(179728), t271839, uint32_t(2)); }); })); })});
}
}
Value foot8_107286 = TX(2);
Value home2_107287 = ({ const Value t271845 = ({ const Value t271843 = get(v_107281, NM(1950), SITE(179729)); ({ const Value t271844[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t271843, NM(472), SITE(179730), t271844, uint32_t(1)); }); }); ({ const Value t271846[] = {Value(function(w20825, "", 1, {}, 2))}; invoke(t271845, NM(355), SITE(179731), t271846, uint32_t(1)); }); });
for (Walk t271847(get(v_107281, NM(1950), SITE(179732))); t271847.next();) { Value g_107300 = t271847.now();
{
if (truthy(get(g_107300, NM(2049), SITE(179733)))) {
{
(void)({ const Value t271849 = self; Value t271848 = get(t271849, NM(2049), SITE(179734)); if (t271848.none()) { t271848 = ({ const Value t271853 = get(({ const Value t271852 = ({ const Value t271850 = get(g_107300, NM(1947), SITE(179736)); ({ const Value t271851[] = {Value(function(w20826, "", 1, {}, 2))}; invoke(t271850, NM(355), SITE(179737), t271851, uint32_t(1)); }); }); truthy(t271852) ? t271852 : Value(object()); }), NM(2049), SITE(179738)); !t271853.none() ? t271853 : get(get(g_107300, NM(2049), SITE(179739)), NM(495), SITE(179740)); }); set(t271849, NM(2049), t271848, SITE(179735)); } t271848; });
Value q2_107302 = get(self, NM(2049), SITE(179741)); Value near13_107303 = ({ const Value t271854 = get(g_107300, NM(1947), SITE(179742)); ({ const Value t271855[] = {Value(function(w20827, "", 2, {q2_107302}, 2))}; invoke(t271854, NM(498), SITE(179743), t271855, uint32_t(1)); }); });
(void)({ const Value t271856 = out10_107283; ({ const Value t271857[] = {glue({TX(18220), get(g_107300, NM(101), SITE(179744)), TX(18185), ({ const Value t271858[] = {get(g_107300, NM(37), SITE(179745))}; call(G.h3_5539, undefined, t271858, uint32_t(1)); }), TX(18221), ({ const Value t271859 = q2_107302; ({ const Value t271860[] = {Value(2.0)}; invoke(t271859, NM(174), SITE(179746), t271860, uint32_t(1)); }); }), TX(18222), ({ const Value t271863 = ({ const Value t271861 = get(g_107300, NM(1947), SITE(179747)); ({ const Value t271862[] = {Value(function(w20828, "", 1, {q2_107302}, 2))}; invoke(t271861, NM(16), SITE(179748), t271862, uint32_t(1)); }); }); ({ const Value t271864[] = {TX(2)}; invoke(t271863, NM(17), SITE(179749), t271864, uint32_t(1)); }); }), TX(18223), ({ const Value t271865[] = {get(near13_107303, NM(476), SITE(179750))}; call(G.h3_5539, undefined, t271865, uint32_t(1)); }), TX(18224)})}; invoke(t271856, NM(2), SITE(179751), t271857, uint32_t(1)); }); });
(void)(foot8_107286 = glue({TX(18225), (truthy(main_107284) ? TX(18226) : TX(4783)), TX(18227), ({ const Value t271866 = q2_107302; ({ const Value t271867[] = {Value(2.0)}; invoke(t271866, NM(174), SITE(179752), t271867, uint32_t(1)); }); }), TX(15524), get(g_107300, NM(101), SITE(179753)), TX(13909), (truthy(main_107284) ? ({ const Value t271868 = self; ({ const Value t271869[] = {main_107284, TX(18228)}; invoke(t271868, NM(1956), SITE(179754), t271869, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_107300, NM(110), SITE(179755)), null)) {
{
(void)({ const Value t271870 = out10_107283; ({ const Value t271871[] = {glue({TX(18229), ({ const Value t271872[] = {g_107300}; call(G.pic_5532, undefined, t271872, uint32_t(1)); }), TX(18230), ({ const Value t271873[] = {get(g_107300, NM(1933), SITE(179756))}; call(G.h3_5539, undefined, t271873, uint32_t(1)); }), TX(18185), ({ const Value t271874[] = {get(g_107300, NM(37), SITE(179757))}; call(G.h3_5539, undefined, t271874, uint32_t(1)); }), TX(18224)})}; invoke(t271870, NM(2), SITE(179758), t271871, uint32_t(1)); }); });
continue;
}
}
Value l_107301 = ({ const Value t271875 = get(g_107300, NM(1947), SITE(179759)); ({ const Value t271876[] = {Value(function(w20829, "", 1, {main_107284, home2_107287}, 2))}; invoke(t271875, NM(52), SITE(179760), t271876, uint32_t(1)); }); });
if (truthy(get(g_107300, NM(2112), SITE(179761)))) {
{
(void)({ const Value t271877 = out10_107283; ({ const Value t271878[] = {({ const Value t271879 = self; ({ const Value t271880[] = {TX(2725), TX(18231), TX(2), TX(2), Value(function(w20830, "", 0, {l_107301, self}, 2))}; invoke(t271879, NM(4035), SITE(179762), t271880, uint32_t(5)); }); })}; invoke(t271877, NM(2), SITE(179763), t271878, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t271886 = get(g_107300, NM(1933), SITE(179764)); !truthy(t271886) ? t271886 : ({ const Value t271885 = lengthOf(l_107301, SITE(179765)); truthy(t271885) ? t271885 : ({ const Value t271884 = ({ const Value t271883 = get(g_107300, NM(37), SITE(179766)); !truthy(t271883) ? t271883 : ({ const Value t271881 = get(g_107300, NM(1947), SITE(179767)); ({ const Value t271882[] = {main_107284}; invoke(t271881, NM(277), SITE(179768), t271882, uint32_t(1)); }); }); }); !truthy(t271884) ? t271884 : Value(less(lengthOf(get(v_107281, NM(1950), SITE(179769)), SITE(179770)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t271887 = out10_107283; ({ const Value t271888[] = {({ const Value t271889 = self; ({ const Value t271890[] = {g_107300, l_107301}; invoke(t271889, NM(82), SITE(179771), t271890, uint32_t(2)); }); })}; invoke(t271887, NM(2), SITE(179772), t271888, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t271891 = !truthy(foot8_107286); !t271891 ? Value(t271891) : main_107284; }))) {
(void)(foot8_107286 = ({ const Value t271892 = self; ({ const Value t271893[] = {main_107284}; invoke(t271892, NM(1956), SITE(179773), t271893, uint32_t(1)); }); }));
}
return made(SHAPE(2877), {get(v_107281, NM(1933), SITE(179774)), ({ const Value t271894[] = {get(self, NM(77), SITE(179775))}; call(G.dayOf3_4844, undefined, t271894, uint32_t(1)); }), ({ Value t271899 = ({ const Value t271895 = out10_107283; ({ const Value t271896[] = {TX(2)}; invoke(t271895, NM(17), SITE(179776), t271896, uint32_t(1)); }); }); add(t271899, (truthy(home2_107287) ? glue({TX(18174), ({ const Value t271897 = self; ({ const Value t271898[] = {home2_107287}; invoke(t271897, NM(1378), SITE(179777), t271898, uint32_t(1)); }); }), TX(2687)}) : TX(2))); }), foot8_107286});
}
// stop 172373
Value w20910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t272468 = self; const Value t272470 = get(t272468, NM(363), SITE(180342)); const double t272471 = (num(t272470) + 1.0); set(t272468, NM(363), Value(t272471), SITE(180343)); t272471; });
(void)({ const Value t272472[] = {get(self, NM(494), SITE(180345))}; call(global(NM(1212), SITE(180344)), undefined, t272472, uint32_t(1)); });
(void)({ const Value t272473 = get(self, NM(167), SITE(180346)); invoke(t272473, NM(942), SITE(180347), nullptr, uint32_t(0)); });
return undefined;
}
// function 172661
Value w20946(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t272635 = equal(get(G.S36_5579, NM(1017), SITE(180535)), TX(38)); !t272635 ? Value(t272635) : ({ Value t272633; t272633 = ({ const Value t272634 = G.place8_5582; if (t272634.none()) goto L272632; get(t272634, NM(120), SITE(180536)); }); L272632: t272633; }); })) ? get(G.place8_5582, NM(2037), SITE(180534)) : null);
}
// function 173059
Value w20968(const Call& c) { Globals& G = *now_; (void)c;     Value e_107573 = c[0]; 
if ((({ Value t272916 = ({ const Value t272915 = global(NM(1026), SITE(180757)); invoke(t272915, NM(937), SITE(180758), nullptr, uint32_t(0)); }); (num(t272916) - num(G.swallow_5622)); }) < 900.0)) {
{
(void)(G.swallow_5622 = Value((-9000000000.0)));
(void)({ const Value t272917 = e_107573; invoke(t272917, NM(3566), SITE(180759), nullptr, uint32_t(0)); });
(void)({ const Value t272918 = e_107573; invoke(t272918, NM(2354), SITE(180760), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 173267
Value w20986(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107608 = G.owed_5645;
(void)(G.owed_5645 = null);
if (!truthy(q2_107608)) {
return undefined;
}
(void)({ const Value t273049 = q2_107608; invoke(t273049, NM(4022), SITE(180885), nullptr, uint32_t(0)); });
(void)(G.given2_5646 = q2_107608);
(void)(G.givenAt_5647 = ({ const Value t273050 = global(NM(1026), SITE(180886)); invoke(t273050, NM(937), SITE(180887), nullptr, uint32_t(0)); }));
return undefined;
}
// handDown 173458
Value w21009(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5594) {
return undefined;
}
(void)(G.handSelf_5670 = false);
(void)(G.handOff_5669 = G.handOn_5667);
(void)({ const Value t273203[] = {Value(!truthy(G.handOn_5667))}; call(G.hand6_5671, undefined, t273203, uint32_t(1)); });
(void)(G.handAt_5668 = ({ const Value t273204 = global(NM(1026), SITE(181074)); invoke(t273204, NM(937), SITE(181075), nullptr, uint32_t(0)); }));
(void)(G.pulled_5672 = !truthy(G.handOff_5669));
return undefined;
}
// function 174168
Value w21167(const Call& c) { Globals& G = *now_; (void)c;     Value p_107791 = c[0]; Value i_107792 = c[1]; 
return ({ const Value t274002[] = {p_107791, i_107792, TX(12)}; call(G.padPart_5796, undefined, t274002, uint32_t(3)); });
}
// labels 174266
Value w21211(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274183 = ({ const Value t274181 = G.shEl_5777; ({ const Value t274182[] = {TX(18867)}; invoke(t274181, NM(2369), SITE(182008), t274182, uint32_t(1)); }); }); ({ const Value t274184[] = {Value(function(w21212, "", 1, {}, 2))}; invoke(t274183, NM(21), SITE(182009), t274184, uint32_t(1)); }); });
}
// function 174460
Value w21223(const Call& c) { (void)c;   const Value v_107846 = c.fn->held_()[0];  Value x_107863 = c[0]; 
return Value(!equal(x_107863, v_107846));
}
// function 174508
Value w21231(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_5774, TX(4619))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// function 174863
Value w21311(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_5733, undefined, nullptr, uint32_t(0));
}
// idleRev 175103
Value w21351(const Call& c) { Globals& G = *now_; (void)c;     Value t_107955 = c[0]; 
Value now4_107956 = ({ const Value t274761 = global(NM(1026), SITE(182503)); invoke(t274761, NM(937), SITE(182504), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_5579, NM(1017), SITE(182505)), TX(2780)) && !G.shut2_5594) && less(get(t_107955, NM(2317), SITE(182506)), Value(0.0), 1)) && equal(get(t_107955, NM(35), SITE(182507)), Value(0.0))) && !truthy(get(t_107955, NM(2384), SITE(182508)))) && less(get(G.S36_5579, NM(1860), SITE(182509)), Value(0.15), 1)) && (std::fabs(num(get(t_107955, NM(1824), SITE(182510)))) < 2.0)) && !truthy(get(get(G.S36_5579, NM(928), SITE(182511)), NM(925), SITE(182512))))) {
(void)(G.revAt_5863 = now4_107956);
}
return Value(((num(now4_107956) - num(G.revAt_5863)) > 1000.0));
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f35, "townfolk.js:32 h4"},
{(const void*)f64, "trains.js:11 r"}, {(const void*)w64, "trains.js:11 r"},
{(const void*)f166, "form.js:23 paint"},
{(const void*)w326, "road.js:124 function"},
{(const void*)f361, "road.js:198 at14"}, {(const void*)w361, "road.js:198 at14"},
{(const void*)f400, "road.js:51 owner"},
{(const void*)w544, "figure.js:168 function"},
{(const void*)w562, "figure.js:205 pouch"},
{(const void*)w600, "figure.js:211 stick"},
{(const void*)w603, "figure.js:211 bigball"},
{(const void*)w633, "figure.js:214 probe"},
{(const void*)f717, "wildkin.js:53 neck"},
{(const void*)f734, "wildkin.js:132 ear"},
{(const void*)w765, "stationroom.js:15 function"},
{(const void*)w780, "stationroom.js:83 function"},
{(const void*)w801, "roadstop.js:20 function"},
{(const void*)w864, "restplace.js:41 function"},
{(const void*)g978, "stationlocal.js:98 function"}, {(const void*)w978, "stationlocal.js:98 function"},
{(const void*)w1067, "stationlocal.js:149 function"},
{(const void*)g1091, "stationlocal.js:169 function"}, {(const void*)w1091, "stationlocal.js:169 function"},
{(const void*)g1124, "stationwild.js:22 function"}, {(const void*)w1124, "stationwild.js:22 function"},
{(const void*)g1208, "stationwild.js:57 function"}, {(const void*)w1208, "stationwild.js:57 function"},
{(const void*)w1271, "stationrest.js:54 function"},
{(const void*)w1318, "stationrest.js:74 function"},
{(const void*)w1381, "stationplays.js:36 function"},
{(const void*)f1492, "stationlife.js:242 leash"},
{(const void*)w1514, "africabeasts.js:108 function"},
{(const void*)w1518, "roadherd.js:76 tone"},
{(const void*)f1551, "paint.js:104 r"}, {(const void*)w1551, "paint.js:104 r"},
{(const void*)w1634, "carart.js:1352 function"},
{(const void*)w1688, "carart.js:1465 function"},
{(const void*)w1866, "roadpaint.js:48 function"},
{(const void*)f1875, "roadpaint.js:60 holes2"},
{(const void*)w1909, "roadpaint.js:81 function"},
{(const void*)f1987, "roadview.js:241 sea"},
{(const void*)w2002, "roadview.js:335 function"},
{(const void*)f2012, "roadview.js:354 face5"},
{(const void*)w2050, "roadview.js:426 function"},
{(const void*)w2051, "roadview.js:427 function"},
{(const void*)f2156, "roadview.js:620 slab2"},
{(const void*)f2260, "roadview.js:258 nearAt"},
{(const void*)w2365, "alpsvillage.js:35 function"},
{(const void*)f2577, "nevadacity.js:155 foot8"},
{(const void*)f2778, "asiaview.js:411 cables"},
{(const void*)f2905, "floridaview.js:107 r"},
{(const void*)f2909, "floridaview.js:120 over13"}, {(const void*)w2909, "floridaview.js:120 over13"},
{(const void*)f2914, "floridaview.js:219 airboat"},
{(const void*)f3067, "mooncity.js:62 q2"},
{(const void*)f3158, "mooncity.js:172 garden"},
{(const void*)w3236, "moonsky.js:16 function"},
{(const void*)f3480, "japantokyo.js:161 r"},
{(const void*)f3523, "japantokyo.js:217 at14"},
{(const void*)w3532, "japantokyo.js:231 function"},
{(const void*)f3727, "portal.js:54 lerp"},
{(const void*)w3750, "borewall.js:36 function"},
{(const void*)f3877, "mend.js:19 area5"},
{(const void*)w3891, "mend.js:26 function"},
{(const void*)f4050, "form3.js:187 loose"},
{(const void*)f4093, "houses.js:40 yard"},
{(const void*)w4104, "houses.js:47 function"},
{(const void*)f4196, "meet.js:77 board6"}, {(const void*)w4196, "meet.js:77 board6"},
{(const void*)w4255, "tokyo.js:33 clearOf"},
{(const void*)w4304, "wetland.js:17 function"},
{(const void*)f4319, "skin.js:15 split3"},
{(const void*)w4364, "solid.js:10 function"},
{(const void*)w4569, "traffic.js:51 function"},
{(const void*)f4597, "traffic.js:380 rack"},
{(const void*)f4636, "rows.js:7 out10"},
{(const void*)w4660, "gl.js:246 function"},
{(const void*)f4755, "garage.js:4 studio"},
{(const void*)f4780, "surround.js:10 absorb"},
{(const void*)f4797, "echo.js:9 echo"},
{(const void*)w4821, "builder.js:66 function"},
{(const void*)f4862, "builder.js:15 other2"},
{(const void*)w4942, "story.js:573 function"},
{(const void*)w5030, "career.js:397 function"},
{(const void*)w5097, "career.js:718 function"},
{(const void*)w5129, "career.js:800 function"},
{(const void*)w5289, "shoprudy.js:49 function"},
{(const void*)w5344, "shopunder.js:39 function"},
{(const void*)w5409, "shopollie.js:129 function"},
{(const void*)w5423, "shopollie.js:144 function"},
{(const void*)f5492, "shophome.js:53 at14"},
{(const void*)w5542, "shophome.js:110 function"},
{(const void*)f5605, "shopshed.js:169 found"},
{(const void*)w5772, "shopacts.js:36 at"},
{(const void*)w5821, "shopacts.js:96 at"},
{(const void*)f5868, "shopvoice.js:18 impulse"},
{(const void*)w5871, "shopvoice.js:22 function"},
{(const void*)f5928, "shopbig.js:13 street8"},
{(const void*)w5929, "shopbig.js:15 view"},
{(const void*)f6006, "main.js:19 byPlace"},
{(const void*)f6073, "main.js:470 fuelOff"},
{(const void*)w6080, "main.js:518 function"},
{(const void*)f6084, "main.js:545 hud"},
{(const void*)f6086, "main.js:618 ring5"},
{(const void*)w6213, "draw.js:198 function"},
{(const void*)w6269, "dials2.js:29 live"},
{(const void*)w6287, "dials2.js:68 back"},
{(const void*)w6316, "dials2.js:159 live"},
{(const void*)w6529, "dials.js:148 crackle"},
{(const void*)w6585, "dials.js:288 up"},
{(const void*)w6589, "dials.js:297 live"},
{(const void*)w6608, "dials.js:338 at"},
{(const void*)w6691, "dials.js:445 cell"},
{(const void*)w6835, "clocks.js:226 function"},
{(const void*)w6943, "ready.js:20 function"},
{(const void*)w6990, "motion.js:74 pace"},
{(const void*)w7008, "motion.js:132 edges"},
{(const void*)w7095, "form.js:40 rect"},
{(const void*)w7099, "form.js:42 clip"},
{(const void*)w7179, "germanyview.js:89 function"},
{(const void*)w7222, "germanchurches.js:61 heartOf"},
{(const void*)w7259, "germanydom.js:58 squares"},
{(const void*)w7260, "germanydom.js:58 function"},
{(const void*)w7323, "alpsview.js:72 function"},
{(const void*)w7379, "alpsview.js:152 postbox"},
{(const void*)w7433, "germanysights.js:88 tvskyline"},
{(const void*)w7482, "germanyland.js:6 port"},
{(const void*)w7488, "germanyland.js:11 share"},
{(const void*)w7589, "germanylittles.js:4 one2"},
{(const void*)w7651, "germanylittles.js:107 lanterns"},
{(const void*)w7652, "germanylittles.js:109 roadworks"},
{(const void*)w7670, "europe.js:24 function"},
{(const void*)w7776, "roadfast.js:20 function"},
{(const void*)w7811, "roadfast.js:78 function"},
{(const void*)w7894, "roadroom.js:47 headon"},
{(const void*)w8224, "nature.js:6 knee"},
{(const void*)w8228, "roadside.js:14 postOff"},
{(const void*)w8298, "moonsuit.js:17 coat"},
{(const void*)w8370, "roadstop.js:127 function"},
{(const void*)w8614, "stationlife.js:87 function"},
{(const void*)w8638, "stationlife.js:105 leave"},
{(const void*)w8728, "stationlife.js:218 function"},
{(const void*)w8800, "stationlife.js:263 handcart"},
{(const void*)w8815, "stationlife.js:266 flag"},
{(const void*)w9147, "roadage.js:107 function"},
{(const void*)w9166, "roadage.js:135 dab"},
{(const void*)w9217, "cloudpaint.js:125 len"},
{(const void*)w9237, "cloudpaint.js:167 as"},
{(const void*)w9262, "clouds.js:92 function"},
{(const void*)w9280, "clouds.js:144 drop"},
{(const void*)w9495, "shopthings.js:28 function"},
{(const void*)w9540, "shopthings.js:103 function"},
{(const void*)w9651, "roaddust.js:6 dice4"},
{(const void*)w9691, "light.js:25 near4"},
{(const void*)w9836, "alpssights.js:59 function"},
{(const void*)w9887, "alpsvillage.js:19 lift"},
{(const void*)w9909, "alpsvillage.js:69 function"},
{(const void*)w10053, "alps.js:4 day3"},
{(const void*)w10076, "alps.js:80 shop"},
{(const void*)w10170, "nevadaview.js:229 function"},
{(const void*)w10299, "nevadaland.js:125 function"},
{(const void*)w10396, "nevadasights.js:29 function"},
{(const void*)w10451, "nevadasights.js:94 function"},
{(const void*)w10517, "nevadalittles.js:9 chair"},
{(const void*)w10665, "nevadalittles.js:186 rvbreak"},
{(const void*)w10788, "africaplants.js:31 bare2"},
{(const void*)w10869, "africalittles.js:46 lions"},
{(const void*)w10910, "africalittles.js:77 charcoal"},
{(const void*)w10969, "africaview.js:35 function"},
{(const void*)w11046, "stalls.js:18 function"},
{(const void*)w11063, "africamarket.js:5 function"},
{(const void*)w11161, "asiaview.js:42 palm3"},
{(const void*)w11176, "asiaview.js:53 bamboo"},
{(const void*)w11187, "asiaview.js:183 cone4"},
{(const void*)w11208, "asiaview.js:231 graves"},
{(const void*)w11214, "asiaview.js:245 market"},
{(const void*)w11289, "asiaview.js:409 function"},
{(const void*)w11293, "asiaview.js:417 function"},
{(const void*)w11353, "asiaplaces.js:183 hillvilla"},
{(const void*)w11363, "asiaplaces.js:193 function"},
{(const void*)w11423, "africaplaces.js:11 date"},
{(const void*)w11450, "africaplaces.js:132 surfers"},
{(const void*)w11591, "africa.js:125 species"},
{(const void*)w11810, "floridaview.js:185 function"},
{(const void*)w12002, "floridaplaces.js:197 springpool"},
{(const void*)w12067, "floridaplaces.js:254 manatees"},
{(const void*)w12088, "floridaplaces.js:280 garrison"},
{(const void*)w12112, "floridacity.js:10 each3"},
{(const void*)w12197, "florida.js:153 function"},
{(const void*)w12232, "moonplace.js:28 function"},
{(const void*)w12254, "moonstamp.js:18 disc"},
{(const void*)w12307, "moontown.js:16 function"},
{(const void*)w12326, "moontown.js:46 frontOf"},
{(const void*)w12358, "moontown.js:84 swing"},
{(const void*)w12390, "moontown.js:134 function"},
{(const void*)w12452, "mooncity.js:239 place32"},
{(const void*)w12492, "moonlockview.js:25 function"},
{(const void*)w12520, "moonlockview.js:123 paint"},
{(const void*)f12616, "dreamview.js:111 H6"},
{(const void*)w12667, "dream.js:14 polar"},
{(const void*)w12680, "japankit.js:11 span4"},
{(const void*)w12702, "japankit.js:21 meadow"},
{(const void*)w12777, "japantokyo.js:25 can3"},
{(const void*)w12778, "japantokyo.js:26 tex"},
{(const void*)w12802, "japantokyo.js:156 alley"},
{(const void*)w12804, "japantokyo.js:156 function"},
{(const void*)w12837, "japansights.js:12 function"},
{(const void*)f12854, "japanplaces.js:25 px3"},
{(const void*)f12877, "japanplaces.js:43 y"},
{(const void*)w12923, "japanplaces.js:96 reflect"},
{(const void*)w12946, "japanlittles.js:26 step3"},
{(const void*)w13048, "japanlittles.js:135 foxshrine"},
{(const void*)w13183, "stamps.js:39 clip"},
{(const void*)w13247, "rails.js:68 metro"},
{(const void*)w13270, "portal.js:28 styleOf"},
{(const void*)w13325, "sites.js:71 turn"},
{(const void*)w13364, "sites.js:130 plastic"},
{(const void*)w13522, "moon.js:25 function"},
{(const void*)w13548, "moon.js:52 function"},
{(const void*)f13767, "moon.js:222 v"},
{(const void*)w13836, "meet.js:1 LANE"},
{(const void*)w13861, "lineup.js:25 call"},
{(const void*)w13863, "lineup.js:28 go"},
{(const void*)w13892, "cast.js:17 go"},
{(const void*)w13900, "cast.js:35 function"},
{(const void*)w14101, "scene.js:181 o"},
{(const void*)w14134, "scene.js:221 function"},
{(const void*)w14207, "scene.js:325 function"},
{(const void*)w14239, "sky.js:44 herd"},
{(const void*)w14254, "pen.js:13 path3"},
{(const void*)w14321, "traffic.js:17 dim9"},
{(const void*)w14323, "traffic.js:24 drv"},
{(const void*)w14360, "traffic.js:130 back"},
{(const void*)w14364, "traffic.js:136 back"},
{(const void*)w14435, "traffic.js:269 function"},
{(const void*)w14548, "traffic.js:467 nose"},
{(const void*)w14566, "traffic.js:493 L3"},
{(const void*)w14681, "traffic.js:669 lid"},
{(const void*)w14706, "eight.js:17 box5"},
{(const void*)w14746, "eight.js:466 front"},
{(const void*)w14856, "young.js:543 rear"},
{(const void*)w14924, "street.js:304 bonnet"},
{(const void*)w14988, "icons.js:227 bonnet"},
{(const void*)f15009, "icons.js:443 s2"},
{(const void*)w15019, "icons.js:565 dash"},
{(const void*)w15032, "icons.js:716 draw"},
{(const void*)w15043, "cars3.js:19 mesh2"},
{(const void*)w15106, "cars2.js:123 dash"},
{(const void*)w15115, "cars2.js:183 function"},
{(const void*)w15248, "ends.js:4 function"},
{(const void*)w15277, "out.js:28 rod"},
{(const void*)f15300, "out.js:60 zz"},
{(const void*)w15334, "maker.js:39 skyJob"},
{(const void*)w15401, "moonview.js:8 draw"},
{(const void*)w15436, "moonview.js:85 function"},
{(const void*)w15475, "sunmap.js:22 use"},
{(const void*)w15551, "view.js:5 sc0"},
{(const void*)w15600, "view.js:73 function"},
{(const void*)w15705, "young.js:33 door"},
{(const void*)f15792, "cab.js:14 cut3"},
{(const void*)w15888, "scene.js:89 function"},
{(const void*)w15895, "scene.js:130 wave"},
{(const void*)w15973, "scene.js:379 function"},
{(const void*)w16041, "scene.js:622 pen7"},
{(const void*)w16095, "crash.js:108 engine"},
{(const void*)w16111, "ride.js:10 wants"},
{(const void*)w16135, "ride.js:54 free"},
{(const void*)w16186, "strip.js:98 hear"},
{(const void*)f16250, "garage.js:35 settle3"}, {(const void*)w16250, "garage.js:35 settle3"},
{(const void*)w16284, "garage.js:80 labels"},
{(const void*)g16377, "crowd.js:255 load"}, {(const void*)w16377, "crowd.js:255 load"},
{(const void*)w16456, "surroundlife.js:53 function"},
{(const void*)w16473, "surroundlife.js:71 function"},
{(const void*)w16477, "surroundlife.js:75 function"},
{(const void*)w16479, "surroundlife.js:77 function"},
{(const void*)w16534, "surroundlife.js:135 function"},
{(const void*)w16571, "surroundlife.js:174 function"},
{(const void*)w16607, "surroundlife.js:206 dry5"},
{(const void*)w16616, "surroundlife.js:209 function"},
{(const void*)w16624, "surroundlife.js:210 function"},
{(const void*)w16871, "station.js:37 warm"},
{(const void*)w16908, "station.js:127 function"},
{(const void*)w17018, "announcer.js:44 now"},
{(const void*)w17069, "announcer.js:91 function"},
{(const void*)w17115, "stage.js:5 any"},
{(const void*)w17349, "roadfeel.js:9 step"},
{(const void*)w17353, "tour.js:17 function"},
{(const void*)w17439, "tour.js:197 function"},
{(const void*)w17441, "tour.js:199 wedge2"},
{(const void*)w17453, "tour.js:220 function"},
{(const void*)w17667, "story.js:260 log"},
{(const void*)w17706, "story.js:321 log"},
{(const void*)w17781, "story.js:441 lines"},
{(const void*)w17810, "story.js:508 function"},
{(const void*)w18037, "career.js:494 ok"},
{(const void*)w18084, "career.js:544 stop"},
{(const void*)w18220, "career.js:706 lent"},
{(const void*)w18240, "career.js:895 function"},
{(const void*)w18246, "career.js:910 RANK"},
{(const void*)w18334, "career.js:1011 function"},
{(const void*)w18346, "career.js:1018 function"},
{(const void*)w18410, "career.js:1065 scene"},
{(const void*)w18418, "careerrun.js:6 function"},
{(const void*)f18456, "careerrun.js:85 set7"},
{(const void*)w18553, "shopcar.js:35 function"},
{(const void*)w18691, "shopollie.js:85 stands3"},
{(const void*)w18819, "shophome.js:1 act"},
{(const void*)w18851, "shopdrive.js:6 mixc15"},
{(const void*)w18853, "shopdrive.js:6 css11"},
{(const void*)w18879, "shopdrive.js:65 function"},
{(const void*)w18970, "shophome.js:104 things18"},
{(const void*)w19130, "shopshed.js:150 lying4"},
{(const void*)w19239, "shoplife.js:29 function"},
{(const void*)w19284, "shoplife.js:43 function"},
{(const void*)w19527, "shopview.js:26 function"},
{(const void*)w19604, "shopdeal.js:105 function"},
{(const void*)w19622, "shopbig.js:57 ring4"},
{(const void*)w19652, "shopfilm.js:37 hold"},
{(const void*)w19693, "firstplaces.js:36 live"},
{(const void*)w19708, "firstplaces.js:73 function"},
{(const void*)w19832, "firstevening.js:145 clock"},
{(const void*)w19863, "firstevening.js:176 function"},
{(const void*)w19952, "tin.js:115 held"},
{(const void*)w19960, "lastweek.js:26 count"},
{(const void*)w19993, "lastweek.js:91 shine"},
{(const void*)w20049, "weekcard.js:90 tip"},
{(const void*)w20129, "weekcard.js:144 live"},
{(const void*)w20321, "storyart.js:92 function"},
{(const void*)w20447, "storyart.js:149 function"},
{(const void*)w20582, "storyart.js:213 bolts"},
{(const void*)w20816, "careerview.js:196 pits"},
{(const void*)w20910, "storyvoice.js:29 stop"},
{(const void*)w20946, "main.js:89 function"},
{(const void*)w20968, "main.js:176 function"},
{(const void*)w20986, "main.js:226 function"},
{(const void*)w21009, "main.js:261 handDown"},
{(const void*)w21167, "main.js:390 function"},
{(const void*)w21211, "main.js:421 labels"},
{(const void*)w21223, "main.js:437 function"},
{(const void*)w21231, "main.js:445 function"},
{(const void*)w21311, "main.js:500 function"},
{(const void*)w21351, "main.js:541 idleRev"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
