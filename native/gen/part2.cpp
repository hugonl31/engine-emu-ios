#include "game.hpp"
// townPieces 9982
Value f42(Value K_7837) { 
const Value t482 = K_7837; needObject(t482); Value X02_7838 = get(t482, NM(147), SITE(371)); Value X12_7839 = get(t482, NM(148), SITE(372)); Value w_7840 = get(t482, NM(149), SITE(373)); Value here3_7841 = get(t482, NM(150), SITE(374)); Value q2_7842 = made(SHAPE(8), {get(get(K_7837, NM(151), SITE(375)), NM(152), SITE(376)), ({ const Value t483 = get(here3_7841, NM(133), SITE(377)); truthy(t483) ? t483 : Value(0.0); }), get(here3_7841, NM(134), SITE(378))});
return (truthy(get(K_7837, NM(154), SITE(382))) ? Value(array()) : ({ const Value t486 = ({ double t484 = (num(X02_7838) - 2.0); Value t485 = add(X12_7839, Value(2.0)); f34(w_7840, Value(t484), t485, get(get(K_7837, NM(151), SITE(379)), NM(153), SITE(380)), q2_7842); }); ({ const Value t487[] = {Value(function(w43, "", 1, {K_7837, w_7840, q2_7842}, 2))}; invoke(t486, NM(16), SITE(381), t487, uint32_t(1)); }); }));
}
// keep4 10639
Value f95(Value cx_8163, Value cy_8164, Value l_8165, Box* y02_8148, Value leafy_8144) { 
return ({ const Value t1015 = l_8165; ({ const Value t1016[] = {Value(function(w96, "", 1, {cx_8163, cy_8164, Value(reinterpret_cast<uint64_t>(y02_8148), 0), leafy_8144}, 2))}; invoke(t1015, NM(16), SITE(745), t1016, uint32_t(1)); }); });
}
// function 10706
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8215 = c.fn->held_()[0]; Box* nx_8222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8216 = c.fn->held_()[2]; Box* ny_8223 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8226 = c[0]; 
return ({ const Value t1042[] = {t2_8226, Value((num(x_8215) - (num(nx_8222->v) * 0.02))), Value((num(y_8216) - (num(ny_8223->v) * 0.02)))}; call(G.inside2_437, undefined, t1042, uint32_t(3)); });
}
// cover 11435
bool f172(Value K_8759, Value z_8760, Value i0_8761, Value N8_8762, Value x02_8763, Value dx_8764, Value SP_8765, Value Y_8766, Value col_8767, Value share8_8768, double al_8769) { Globals& G = *now_; if (missing(al_8769)) al_8769 = 1.0; 
const Value t1820 = K_8759; needObject(t1820); Value c2_8770 = get(t1820, NM(159), SITE(1164)); Value css12_8771 = get(t1820, NM(262), SITE(1165)); Value q2_8772 = ({ const Value t1821 = K_8759; ({ const Value t1822[] = {z_8760, ({ const Value t1823 = K_8759; ({ const Value t1824[] = {({ const Value t1825 = get(K_8759, NM(191), SITE(1166)); ({ const Value t1826[] = {col_8767}; invoke(t1825, NM(296), SITE(1167), t1826, uint32_t(1)); }); }), Value(0.8)}; invoke(t1823, NM(309), SITE(1168), t1824, uint32_t(2)); }); })}; invoke(t1821, NM(312), SITE(1169), t1822, uint32_t(2)); }); }); Value g_8773 = ({ const Value t1827 = c2_8770; ({ const Value t1828[] = {x02_8763, Value(0.0), add(x02_8763, Value(((num(N8_8762) - 1.0) * num(SP_8765)))), Value(0.0)}; invoke(t1827, NM(294), SITE(1170), t1828, uint32_t(4)); }); });
double any2_8774 = 0.0;
{ double e_8775 = 0.0;
for (; (e_8775 <= 12.0); (e_8775 = (e_8775 + 1.0))) {
{
Value v_8776 = ({ const Value t1830[] = {({ const Value t1831[] = {Value((num(add(i0_8761, Value(({ double t1832 = (e_8775 / 12.0); (t1832 * (num(N8_8762) - 1.0)); })))) * num(dx_8764)))}; call(share8_8768, undefined, t1831, uint32_t(1)); })}; call(G.clamp4_255, undefined, t1830, uint32_t(1)); });
(void)(any2_8774 = Jmax(any2_8774, num(v_8776)));
(void)({ const Value t1833 = g_8773; ({ const Value t1834[] = {Value((e_8775 / 12.0)), ({ const Value t1835[] = {q2_8772, Value((num(v_8776) * al_8769))}; call(css12_8771, undefined, t1835, uint32_t(2)); })}; invoke(t1833, NM(45), SITE(1171), t1834, uint32_t(2)); }); });
}
} }
if ((any2_8774 < 0.01)) {
return false;
}
(void)({ const Value t1836 = c2_8770; invoke(t1836, NM(179), SITE(1172), nullptr, uint32_t(0)); });
{ double i_8777 = 0.0;
for (; less(Value(i_8777), N8_8762, 0); (i_8777 = (i_8777 + 1.0))) {
(void)({ const Value t1838 = c2_8770; ({ const Value t1839[] = {add(x02_8763, Value((i_8777 * num(SP_8765)))), element(Y_8766, i_8777)}; invoke(t1838, NM(185), SITE(1173), t1839, uint32_t(2)); }); });
} }
(void)({ const Value t1840 = c2_8770; ({ const Value t1841[] = {add(x02_8763, Value(((num(N8_8762) - 1.0) * num(SP_8765)))), add(get(K_8759, NM(320), SITE(1174)), Value(2.0))}; invoke(t1840, NM(185), SITE(1175), t1841, uint32_t(2)); }); });
(void)({ const Value t1842 = c2_8770; ({ const Value t1843[] = {x02_8763, add(get(K_8759, NM(320), SITE(1176)), Value(2.0))}; invoke(t1842, NM(185), SITE(1177), t1843, uint32_t(2)); }); });
(void)({ const Value t1844 = c2_8770; invoke(t1844, NM(184), SITE(1178), nullptr, uint32_t(0)); });
(void)({ const Value t1845 = g_8773; set(c2_8770, NM(27), t1845, SITE(1179)); t1845; });
(void)({ const Value t1846 = c2_8770; invoke(t1846, NM(181), SITE(1180), nullptr, uint32_t(0)); });
return true;
}
// modern 13450
Value f239(Value P15_9372, double a2_9373, double w_9374, double h4_9375, double i_9376, Value m3_9377, Value shops_9378) { 
Value q2_9380 = ({ Value t2980 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2980, double(i32((num(f240(1.0, i_9376)) * 5.0)) | i32(0.0))); }); double g_9381 = (truthy(shops_9378) ? 3.8 : 1.0); double fl_9382 = Jmax(1.0, std::floor(((h4_9375 - g_9381) / 2.72))); double up6_9383 = (((h4_9375 - g_9381) - 0.3) / fl_9382); double n3_9384 = Jmax(2.0, Jround((w_9374 / 2.6)));
(void)({ const Value t2981 = P15_9372; ({ const Value t2982[] = {Value(a2_9373), Value((-1.0)), Value(w_9374), Value((h4_9375 + 1.0)), q2_9380}; invoke(t2981, NM(112), SITE(1940), t2982, uint32_t(5)); }); });
(void)({ const Value t2983 = P15_9372; ({ const Value t2984[] = {Value((a2_9373 - 0.3)), Value(h4_9375), Value((w_9374 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2983, NM(112), SITE(1941), t2984, uint32_t(5)); }); });
if (less(f240(2.0, i_9376), Value(0.4), 0)) {
(void)({ const Value t2985 = P15_9372; ({ const Value t2986[] = {Value((a2_9373 + (w_9374 * 0.2))), Value((h4_9375 + 0.4)), Value((w_9374 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2985, NM(112), SITE(1942), t2986, uint32_t(5)); }); });
}
if ((less(m3_9377, Value(3.0), 1) && less(f240(3.0, i_9376), Value(0.5), 0))) {
(void)({ const Value t2987 = P15_9372; ({ const Value t2988[] = {Value((a2_9373 + (w_9374 * 0.42))), Value(g_9381), Value((w_9374 * 0.16)), Value((h4_9375 - g_9381)), ({ const Value t2989 = q2_9380; ({ const Value t2990[] = {Value(function(w241, "", 1, {}, 2))}; invoke(t2989, NM(16), SITE(1943), t2990, uint32_t(1)); }); }), Value(false)}; invoke(t2987, NM(112), SITE(1944), t2988, uint32_t(6)); }); });
}
(void)({ const Value t2991 = P15_9372; ({ const Value t2992[] = {Value((a2_9373 + 0.7)), Value((g_9381 + 0.7)), Value(n3_9384), Value(fl_9382), Value(((w_9374 - 1.0) / n3_9384)), Value(up6_9383), Value(1.5), Value(1.5), Value(((i_9376 * 3.0) + 5.0)), (less(m3_9377, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2991, NM(283), SITE(1945), t2992, uint32_t(10)); }); });
if ((less(m3_9377, Value(3.0), 1) && less(f240(4.0, i_9376), Value(0.45), 0))) {
{ double f3_9387 = 0.0;
for (; (f3_9387 < fl_9382); (f3_9387 = (f3_9387 + 1.0))) {
(void)({ const Value t2994 = P15_9372; ({ const Value t2995[] = {Value((a2_9373 + 0.4)), Value(((g_9381 + 0.35) + (f3_9387 * up6_9383))), Value((((w_9374 - 1.0) / n3_9384) + 2.1)), Value(0.95), ({ Value t2996 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2996, double(i32((num(f240(5.0, i_9376)) * 3.0)) | i32(0.0))); })}; invoke(t2994, NM(112), SITE(1946), t2995, uint32_t(5)); }); });
} }
}
return undefined;
}
// lit7 14447
Value f247(double n3_9420, Value K_9414, Value L3_9416) { Globals& G = *now_; 
return ({ const Value t3135 = K_9414; ({ const Value t3136[] = {({ const Value t3137 = K_9414; ({ const Value t3138[] = {({ const Value t3139 = L3_9416; ({ const Value t3140[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t3139, NM(296), SITE(2046), t3140, uint32_t(1)); }); }), G.WARM6_664, Value((0.8 * num(({ const Value t3141 = L3_9416; ({ const Value t3142[] = {Value(n3_9420), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t3141, NM(131), SITE(2047), t3142, uint32_t(4)); }); }))))}; invoke(t3137, NM(263), SITE(2048), t3138, uint32_t(3)); }); })}; invoke(t3135, NM(262), SITE(2049), t3136, uint32_t(1)); }); });
}
// X 14533
Value f252(Value a2_9483, Value x_9448, Value m3_9450) { 
return add(x_9448, Value((num(a2_9483) * num(m3_9450))));
}
// r 14651
Value f257(double n3_9531, Value o_9512) { Globals& G = *now_; 
return ({ const Value t3464[] = {get(o_9512, NM(136), SITE(2242)), Value(n3_9531)}; call(G.hash_259, undefined, t3464, uint32_t(2)); });
}
// step4 20935
Value f464(Value s2_10654, Value t_10655, Value at15_10089, Box* find2_10069, Box* sky2_10084, Box* windAt_10087, Box* land2_10030, Box* self2_10095, Box* here3_10068, Box* seed2_10028, Box* of3_10083, Box* day0_10036, Box* journeys9_10038, Box* JOURNEYS_10032, Box* N8_10046, Box* chapters_10040, Box* build9_10064, Box* blend4_10073, Box* REG_10031, Box* EDGE6_10072) { if (missing(t_10655)) t_10655 = Value(12.0); 
Value a2_10656 = f392(s2_10654, t_10655, find2_10069, sky2_10084, windAt_10087, land2_10030, self2_10095, here3_10068, seed2_10028, of3_10083, day0_10036, journeys9_10038, JOURNEYS_10032, N8_10046, chapters_10040, build9_10064, blend4_10073, REG_10031, EDGE6_10072);
return listed({get(a2_10656, NM(417), SITE(3639)), get(a2_10656, NM(42), SITE(3640)), get(a2_10656, NM(134), SITE(3641)), ({ const Value t5608 = get(a2_10656, NM(538), SITE(3642)); !t5608.none() ? t5608 : get(a2_10656, NM(519), SITE(3643)); }), get(a2_10656, NM(301), SITE(3644))});
}
Value w464(const Call& c) { (void)c; const Value at15_10089 = c.fn->held_()[0]; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_10084 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_10087 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_10095 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_10083 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_10036 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_10073 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_10072 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f464(c[0], c[1], at15_10089, find2_10069, sky2_10084, windAt_10087, land2_10030, self2_10095, here3_10068, seed2_10028, of3_10083, day0_10036, journeys9_10038, JOURNEYS_10032, N8_10046, chapters_10040, build9_10064, blend4_10073, REG_10031, EDGE6_10072)); }
// bone2 27246
Value f597(Value p_11828, Value T5_11829, Value col_11830, Box* few2_11773, Value got_11774, Value c2_11747, bool big3_11760, Value line8_11757, double w_11754) { Globals& G = *now_; 
if (truthy(few2_11773->v)) {
return ({ ({ const Value t8065 = got_11774; ({ const Value t8066[] = {listed({p_11828, T5_11829, col_11830, Value(true)})}; invoke(t8065, NM(2), SITE(5506), t8066, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t8067 = c2_11747; invoke(t8067, NM(179), SITE(5507), nullptr, uint32_t(0)); });
(void)({ const Value t8068 = p_11828; ({ const Value t8069[] = {Value(function(w598, "", 2, {c2_11747}, 2))}; invoke(t8068, NM(21), SITE(5508), t8069, uint32_t(1)); }); });
if (big3_11760) {
{
(void)({ const Value t8070 = line8_11757; set(c2_11747, NM(178), t8070, SITE(5509)); t8070; });
(void)({ const Value t8071 = add(T5_11829, Value((1.3 * w_11754))); set(c2_11747, NM(182), t8071, SITE(5510)); t8071; });
(void)({ const Value t8072 = c2_11747; invoke(t8072, NM(183), SITE(5511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8073 = col_11830; set(c2_11747, NM(178), t8073, SITE(5512)); t8073; });
(void)({ const Value t8075 = ({ const Value t8074[] = {T5_11829, Value((1.1 * w_11754))}; call(G.max2_1068, undefined, t8074, uint32_t(2)); }); set(c2_11747, NM(182), t8075, SITE(5513)); t8075; });
(void)({ const Value t8076 = c2_11747; invoke(t8076, NM(183), SITE(5514), nullptr, uint32_t(0)); });
return undefined;
}
Value w597(const Call& c) { (void)c; Box* few2_11773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_11774 = c.fn->held_()[1]; const Value c2_11747 = c.fn->held_()[2]; const bool big3_11760 = truthy(c.fn->held_()[3]); const Value line8_11757 = c.fn->held_()[4]; const double w_11754 = num(c.fn->held_()[5]); return Value(f597(c[0], c[1], c[2], few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754)); }
// fish 27879
Value w670(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11912 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value area5_11918 = c.fn->held_()[4];   
(void)({ const Value t8701 = c2_11912; invoke(t8701, NM(179), SITE(5866), nullptr, uint32_t(0)); });
(void)({ const Value t8702 = c2_11912; ({ const Value t8703[] = {add(x_11923, Value(0.02)), Value((num(y_11924) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU15_1064)}; invoke(t8702, NM(180), SITE(5867), t8703, uint32_t(7)); }); });
(void)({ const Value t8705 = ({ const Value t8704[] = {TX(487)}; call(tint4_11915, undefined, t8704, uint32_t(1)); }); set(c2_11912, NM(27), t8705, SITE(5868)); t8705; });
(void)({ const Value t8706 = c2_11912; invoke(t8706, NM(181), SITE(5869), nullptr, uint32_t(0)); });
(void)({ const Value t8707[] = {listed({listed({Value((num(x_11923) - 0.05)), Value((num(y_11924) - 0.5))}), listed({add(x_11923, Value(0.09)), Value((num(y_11924) - 0.5))}), listed({add(x_11923, Value(0.02)), Value((num(y_11924) - 0.38))})}), ({ const Value t8708[] = {TX(487)}; call(tint4_11915, undefined, t8708, uint32_t(1)); })}; call(area5_11918, undefined, t8707, uint32_t(2)); });
return undefined;
}
// torch 27909
Value w677(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value c2_11912 = c.fn->held_()[3]; const Value area5_11918 = c.fn->held_()[4]; const Value line8_11916 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
(void)({ Value t8735 = listed({listed({x_11923, y_11924}), listed({add(x_11923, Value(0.13)), add(y_11924, Value(0.01))})}); f619(t8735, 0.045, ({ const Value t8734[] = {TX(496)}; call(tint4_11915, undefined, t8734, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8736 = c2_11912; invoke(t8736, NM(35), SITE(5870), nullptr, uint32_t(0)); });
(void)({ const double t8737 = 0.13; set(c2_11912, NM(30), Value(t8737), SITE(5871)); t8737; });
(void)({ const Value t8738[] = {listed({listed({add(x_11923, Value(0.14)), add(y_11924, Value(0.03))}), listed({add(x_11923, Value(1.6)), add(y_11924, Value(0.3))}), listed({add(x_11923, Value(1.6)), Value((num(y_11924) - 0.5))}), listed({add(x_11923, Value(0.14)), Value((num(y_11924) - 0.02))})}), ({ const Value t8739[] = {TX(497)}; call(tint4_11915, undefined, t8739, uint32_t(1)); }), Value(false)}; call(area5_11918, undefined, t8738, uint32_t(3)); });
(void)({ const Value t8740 = c2_11912; invoke(t8740, NM(40), SITE(5872), nullptr, uint32_t(0)); });
return undefined;
}
// fiddle 27950
Value w688(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value L3_11911 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value disc_11919 = c.fn->held_()[3]; const Value x_11923 = c.fn->held_()[4]; const Value y_11924 = c.fn->held_()[5]; const Value line8_11916 = c.fn->held_()[6]; const Value c2_11912 = c.fn->held_()[7]; const Value w_11913 = c.fn->held_()[8];   
Value a2_11980 = listed({add(element(S37_11920, 0.0), Value(0.1)), add(element(S37_11920, 1.0), Value(0.07))});
(void)({ Value t8795 = listed({a2_11980, listed({add(element(L3_11911, 0.0), Value(0.1)), add(element(L3_11911, 1.0), Value(0.02))})}); f619(t8795, 0.03, ({ const Value t8794[] = {TX(507)}; call(tint4_11915, undefined, t8794, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8796[] = {add(element(a2_11980, 0.0), Value(0.06)), element(a2_11980, 1.0), Value(0.08), ({ const Value t8797[] = {TX(510)}; call(tint4_11915, undefined, t8797, uint32_t(1)); })}; call(disc_11919, undefined, t8796, uint32_t(4)); });
(void)({ const Value t8798[] = {add(element(a2_11980, 0.0), Value(0.17)), Value((num(element(a2_11980, 1.0)) - 0.005)), Value(0.065), ({ const Value t8799[] = {TX(510)}; call(tint4_11915, undefined, t8799, uint32_t(1)); })}; call(disc_11919, undefined, t8798, uint32_t(4)); });
(void)({ Value t8801 = listed({listed({Value((num(x_11923) - 0.1)), Value((num(y_11924) - 0.3))}), listed({add(x_11923, Value(0.08)), add(y_11924, Value(0.3))})}); f619(t8801, 0.014, ({ const Value t8800[] = {TX(511)}; call(tint4_11915, undefined, t8800, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// drum 28006
Value w703(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value tint4_11915 = c.fn->held_()[1];   
return ({ const Value t8865[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t8866[] = {TX(93)}; call(tint4_11915, undefined, t8866, uint32_t(1)); })}; call(area5_11918, undefined, t8865, uint32_t(2)); });
}
// headAt 28433
Value f722(Value f3_12144, Box* c2_12004, Value N8_12071, Value face5_12078, double squeeze2_12077, double hs_12069, Value ha_12072) { 
(void)({ const Value t9413 = c2_12004->v; invoke(t9413, NM(35), SITE(6147), nullptr, uint32_t(0)); });
(void)({ const Value t9414 = c2_12004->v; ({ const Value t9415[] = {element(N8_12071, 0.0), element(N8_12071, 1.0)}; invoke(t9414, NM(200), SITE(6148), t9415, uint32_t(2)); }); });
if (truthy(face5_12078)) {
{
(void)({ const Value t9416 = c2_12004->v; ({ const Value t9417[] = {Value(0.03), Value(0.02)}; invoke(t9416, NM(200), SITE(6149), t9417, uint32_t(2)); }); });
(void)({ const Value t9418 = c2_12004->v; ({ const Value t9419[] = {Value((squeeze2_12077 * hs_12069)), Value(hs_12069)}; invoke(t9418, NM(175), SITE(6150), t9419, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t9420 = c2_12004->v; ({ const Value t9421[] = {ha_12072}; invoke(t9420, NM(597), SITE(6151), t9421, uint32_t(1)); }); });
(void)({ const Value t9422 = c2_12004->v; ({ const Value t9423[] = {Value((hs_12069 * squeeze2_12077)), Value(hs_12069)}; invoke(t9422, NM(175), SITE(6152), t9423, uint32_t(2)); }); });
}
}
(void)call(f3_12144, undefined, nullptr, uint32_t(0));
(void)({ const Value t9424 = c2_12004->v; invoke(t9424, NM(40), SITE(6153), nullptr, uint32_t(0)); });
return undefined;
}
// fill 30024
Value w772(const Call& c) { (void)c;   Box* c2_12543 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_12562 = c[0]; 
(void)({ const Value t11279 = col_12562; set(c2_12543->v, NM(27), t11279, SITE(7322)); t11279; });
(void)({ const Value t11280 = c2_12543->v; invoke(t11280, NM(181), SITE(7323), nullptr, uint32_t(0)); });
return undefined;
}
// quad2 31965
Value f836(Value l_13151, Value f3_13152, Value c2_13095) { 
(void)({ const Value t13281 = c2_13095; invoke(t13281, NM(179), SITE(8543), nullptr, uint32_t(0)); });
(void)({ const Value t13282 = l_13151; ({ const Value t13283[] = {Value(function(w837, "", 2, {c2_13095}, 2))}; invoke(t13282, NM(21), SITE(8544), t13283, uint32_t(1)); }); });
(void)({ const Value t13284 = c2_13095; invoke(t13284, NM(184), SITE(8545), nullptr, uint32_t(0)); });
(void)({ const Value t13285 = f3_13152; set(c2_13095, NM(27), t13285, SITE(8546)); t13285; });
(void)({ const Value t13286 = c2_13095; invoke(t13286, NM(181), SITE(8547), nullptr, uint32_t(0)); });
return undefined;
}
// function 32086
Value w852(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_13094 = c.fn->held_()[0]; const Value p_13099 = c.fn->held_()[1]; const Value T5_13089 = c.fn->held_()[2]; const Value css12_13096 = c.fn->held_()[3]; const Value I2_13111 = c.fn->held_()[4]; const Value n3_13101 = c.fn->held_()[5]; const Value r_13109 = c.fn->held_()[6]; const Value heap5_13137 = c.fn->held_()[7]; const Value c2_13095 = c.fn->held_()[8]; const Value G17_13108 = c.fn->held_()[9];   
Value V4_13224 = ({ const Value t13327[] = {get(G.IN_1270, NM(906), SITE(8563))}; call(box10_13094, undefined, t13327, uint32_t(1)); }); const Value t13328 = listOf(get(p_13099, NM(451), SITE(8564))); Value x_13225 = element(t13328, 0.0); Value e_13226 = element(t13328, 1.0); double w_13227 = (num(e_13226) - num(x_13225));
(void)({ const Value t13329 = V4_13224; ({ const Value t13330[] = {x_13225, Value(0.0), Value(w_13227), Value(1.32), f835(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13329, NM(244), SITE(8565), t13330, uint32_t(5)); }); });
(void)f848(V4_13224, add(x_13225, Value(0.03)), 0.1, (w_13227 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_13109, heap5_13137);
(void)f845(MISSING, heap5_13137, c2_13095, G17_13108, css12_13096, I2_13111, T5_13089, n3_13101);
(void)({ const Value t13331 = V4_13224; ({ const Value t13332[] = {({ const Value t13333 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t13334[] = {Value(function(w853, "", 1, {x_13225, Value(w_13227)}, 2))}; invoke(t13333, NM(16), SITE(8566), t13334, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t13331, NM(275), SITE(8567), t13332, uint32_t(3)); }); });
(void)({ const Value t13335 = V4_13224; ({ const Value t13336[] = {Value((num(x_13225) - 0.04)), Value(1.32), Value((w_13227 + 0.08)), Value(0.06), f835(get(T5_13089, NM(905), SITE(8568)), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13335, NM(244), SITE(8569), t13336, uint32_t(6)); }); });
return undefined;
}
// function 32148
Value w858(const Call& c) { (void)c;   const Value x_13249 = c.fn->held_()[0]; const Value w_13251 = c.fn->held_()[1]; const Value m3_13253 = c.fn->held_()[2]; const Value y_13250 = c.fn->held_()[3]; const Value h4_13252 = c.fn->held_()[4];  Value __13254 = c[0]; Value e_13255 = c[1]; 
return listed({listed({add(x_13249, Value(((num(add(e_13255, Value(1.0))) * num(w_13251)) / num(m3_13253)))), y_13250}), listed({add(x_13249, Value(((num(add(e_13255, Value(1.0))) * num(w_13251)) / num(m3_13253)))), add(y_13250, h4_13252)})});
}
// r 33603
Value f933(Value n4_13703, Value i_13684) { Globals& G = *now_; 
return ({ const Value t14292[] = {({ const Value t14293 = get(i_13684, NM(136), SITE(9269)); truthy(t14293) ? t14293 : Value(1.0); }), n4_13703}; call(G.hash_259, undefined, t14292, uint32_t(2)); });
}
Value w933(const Call& c) { (void)c; const Value i_13684 = c.fn->held_()[0]; return Value(f933(c[0], i_13684)); }
// function 33613
Value w937(const Call& c) { (void)c;   const Value c2_13685 = c.fn->held_()[0]; const Value K_13683 = c.fn->held_()[1]; const Value i_13684 = c.fn->held_()[2]; const Value key7_13709 = c.fn->held_()[3]; const Value B13_13716 = c.fn->held_()[4]; const double x_13717 = num(c.fn->held_()[5]); const double w_13718 = num(c.fn->held_()[6]); const double up6_13713 = num(c.fn->held_()[7]); const Value draw4_13714 = c.fn->held_()[8]; const Value ink2_13692 = c.fn->held_()[9]; const Value z_13710 = c.fn->held_()[10];   
(void)({ const Value t14307 = c2_13685; invoke(t14307, NM(35), SITE(9276), nullptr, uint32_t(0)); });
(void)({ const Value t14308 = K_13683; ({ const Value t14309[] = {glue({TX(42), Value(Jround(num(get(i_13684, NM(78), SITE(9277))))), TX(129), key7_13709}), ({ const Value t14310 = B13_13716; ({ const Value t14311[] = {Value(x_13717)}; invoke(t14310, NM(113), SITE(9278), t14311, uint32_t(1)); }); }), ({ const Value t14312 = B13_13716; ({ const Value t14313[] = {Value(0.0), Value(x_13717)}; invoke(t14312, NM(270), SITE(9279), t14313, uint32_t(2)); }); }), get(B13_13716, NM(264), SITE(9280)), listed({Value((-w_13718)), Value(up6_13713), Value(w_13718), Value(1.6)}), Value(function(w938, "", 2, {draw4_13714}, 2)), Value(function(w939, "", 1, {i_13684, ink2_13692, z_13710}, 2))}; invoke(t14308, NM(682), SITE(9281), t14309, uint32_t(7)); }); });
(void)({ const Value t14314 = c2_13685; invoke(t14314, NM(40), SITE(9282), nullptr, uint32_t(0)); });
return undefined;
}
// function 34597
Value w1066(const Call& c) { (void)c;     Value S37_14094 = c[0]; 
return ({ Obj* t16029 = object(5); copyInto(t16029, ({ const Value t16030 = S37_14094; ({ const Value t16031[] = {TX(812)}; invoke(t16030, NM(949), SITE(10278), t16031, uint32_t(1)); }); })); t16029->put(NM(93), Value(1.0)); t16029->put(NM(100), Value(1.0)); t16029->put(NM(95), Value((truthy(({ const Value t16032 = S37_14094; ({ const Value t16033[] = {Value(0.5)}; invoke(t16032, NM(253), SITE(10279), t16033, uint32_t(1)); }); })) ? 1.0 : 0.0))); t16029->put(NM(161), TX(1106)); Value{t16029}; });
}
// function 34653
Value w1074(const Call& c) { (void)c;     Value a2_14116 = c[0]; 
return Value(({ const double t16137 = 0.0; set(a2_14116, NM(486), Value(t16137), SITE(10358)); t16137; }));
}
// function 34655
Value w1076(const Call& c) { (void)c;     Value a2_14118 = c[0]; 
return ({ const Value t16139 = a2_14118; ({ const Value t16140[] = {Value(1.0)}; invoke(t16139, NM(964), SITE(10360), t16140, uint32_t(1)); }); });
}
// function 35407
static Sleeper g1205(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14382 = c.fn->held_()[0]; const Value o_14383 = c.fn->held_()[1]; const Value x_14386 = c.fn->held_()[2]; Box* i_14385 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t17893 = S37_14382; ({ const Value t17894[] = {Value(0.4)}; invoke(t17893, NM(894), SITE(11523), t17894, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17895 = o_14383; ({ const Value t17896[] = {add(x_14386, Value((truthy(double(i32(num(i_14385->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_14382, NM(138), SITE(11524)), made(SHAPE(219), {Value(true)})}; invoke(t17895, NM(958), SITE(11525), t17896, uint32_t(3)); }); })});
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36400
static Sleeper g1307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14624 = c.fn->held_()[0]; const Value v_14620 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19918 = a2_14624; ({ const Value t19919[] = {get(v_14620, NM(7), SITE(12961)), get(v_14620, NM(114), SITE(12962)), made(SHAPE(219), {Value(true)})}; invoke(t19918, NM(958), SITE(12963), t19919, uint32_t(3)); }); })});
(void)({ const bool t19920 = true; set(a2_14624, NM(968), Value(t19920), SITE(12964)); t19920; });
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36627
Value w1333(const Call& c) { (void)c;   const Value S37_14684 = c.fn->held_()[0]; const Value k_14687 = c.fn->held_()[1]; const Value T5_14686 = c.fn->held_()[2];  Value q2_14690 = c[0]; Value i_14691 = c[1]; 
return ({ const Value t20300 = S37_14684; ({ const Value t20301[] = {({ const Value t20302 = Value(function(w1334, "", 0, {k_14687, q2_14690, i_14691, S37_14684, T5_14686}, 0)); call(t20302, undefined, nullptr, uint32_t(0)); })}; invoke(t20300, NM(342), SITE(13181), t20301, uint32_t(1)); }); });
}
// function 36775
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14745 = c[0]; 
Value a2_14746 = ({ const Value t20601 = S37_14745; ({ const Value t20602[] = {({ const Value t20603 = S37_14745; ({ const Value t20604[] = {TX(1048), TX(40), TX(766), TX(815)}; invoke(t20603, NM(959), SITE(13369), t20604, uint32_t(4)); }); }), TX(13)}; invoke(t20601, NM(960), SITE(13370), t20602, uint32_t(2)); }); }); Value b_14747 = (truthy(({ const Value t20609 = S37_14745; ({ const Value t20610[] = {Value(0.5)}; invoke(t20609, NM(253), SITE(13373), t20610, uint32_t(1)); }); })) ? ({ const Value t20605 = S37_14745; ({ const Value t20606[] = {({ const Value t20607 = S37_14745; ({ const Value t20608[] = {TX(991), TX(766)}; invoke(t20607, NM(959), SITE(13371), t20608, uint32_t(2)); }); }), TX(13)}; invoke(t20605, NM(960), SITE(13372), t20606, uint32_t(2)); }); }) : null);
if (truthy(b_14747)) {
(void)({ const Value t20611 = S37_14745; ({ const Value t20612[] = {({ const Value t20613 = b_14747; ({ const Value t20614[] = {Value((G.SCOPE_1325 - 1.6)), Value(27.0)}; invoke(t20613, NM(958), SITE(13374), t20614, uint32_t(2)); }); })}; invoke(t20611, NM(342), SITE(13375), t20612, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20615 = a2_14746; ({ const Value t20616[] = {Value((G.SCOPE_1325 - 0.55)), Value(27.35)}; invoke(t20615, NM(958), SITE(13376), t20616, uint32_t(2)); }); })});
(void)({ const double t20617 = 1.0; set(a2_14746, NM(144), Value(t20617), SITE(13377)); t20617; });
if (less(get(a2_14746, NM(163), SITE(13378)), Value(0.8), 0)) {
(void)({ const double t20618 = 0.0; set(a2_14746, NM(679), Value(t20618), SITE(13379)); t20618; });
}
(void)({ const Value t20619 = S37_14745; ({ const Value t20620[] = {TX(1055), Value((-28.0)), a2_14746}; invoke(t20619, NM(943), SITE(13380), t20620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20621 = a2_14746; ({ const Value t20622[] = {TX(776), Value(1.0)}; invoke(t20621, NM(962), SITE(13381), t20622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20623 = a2_14746; ({ const Value t20624[] = {TX(1064), ({ const Value t20625 = S37_14745; ({ const Value t20626[] = {Value(9.0), Value(18.0)}; invoke(t20625, NM(145), SITE(13382), t20626, uint32_t(2)); }); })}; invoke(t20623, NM(962), SITE(13383), t20624, uint32_t(2)); }); })});
if (truthy(b_14747)) {
{
(void)({ const double t20627 = 1.0; set(b_14747, NM(144), Value(t20627), SITE(13384)); t20627; });
(void)(co_await Each{({ const Value t20628 = S37_14745; ({ const Value t20629[] = {({ const Value t20630 = a2_14746; ({ const Value t20631[] = {TX(565), Value(2.4)}; invoke(t20630, NM(962), SITE(13385), t20631, uint32_t(2)); }); }), ({ const Value t20632 = b_14747; ({ const Value t20633[] = {TX(1063), Value(1.6)}; invoke(t20632, NM(962), SITE(13386), t20633, uint32_t(2)); }); })}; invoke(t20628, NM(299), SITE(13387), t20629, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20634 = S37_14745; ({ Arr* t20635 = array(2); t20635->push(({ const Value t20636 = a2_14746; ({ const Value t20637[] = {Value((-1.0))}; invoke(t20636, NM(964), SITE(13388), t20637, uint32_t(1)); }); })); spread(t20635, (truthy(b_14747) ? listed({({ const Value t20638 = b_14747; ({ const Value t20639[] = {Value((-1.0))}; invoke(t20638, NM(964), SITE(13389), t20639, uint32_t(1)); }); })}) : Value(array()))); const Value t20635r = invoke(t20634, NM(299), SITE(13390), t20635->a, uint32_t(t20635->n)); keep(t20635); t20635r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37133
Value w1393(const Call& c) { (void)c;     Value a2_14862 = c[0]; 
(void)({ const double t21412 = 0.0; set(a2_14862, NM(486), Value(t21412), SITE(13912)); t21412; });
(void)({ const Value t21413 = TX(70); set(a2_14862, NM(143), t21413, SITE(13913)); t21413; });
return undefined;
}
// function 37137
Value w1394(const Call& c) { (void)c;     Value a2_14863 = c[0]; 
return ({ const Value t21414 = a2_14863; ({ const Value t21415[] = {TX(1013), Value(3.0)}; invoke(t21414, NM(962), SITE(13914), t21415, uint32_t(2)); }); });
}
// function 37283
static Sleeper g1413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14930 = c[0]; 
Value o_14931 = ({ const Value t21715 = S37_14930; ({ const Value t21716[] = {({ const Value t21717 = S37_14930; ({ const Value t21718[] = {TX(812), TX(766), TX(815)}; invoke(t21717, NM(959), SITE(14099), t21718, uint32_t(3)); }); }), TX(13)}; invoke(t21715, NM(960), SITE(14100), t21716, uint32_t(2)); }); }); Value d_14932 = ({ const Value t21719 = S37_14930; ({ const Value t21720[] = {({ const Value t21721 = S37_14930; ({ const Value t21722[] = {TX(1060), TX(1237), TX(1370)}; invoke(t21721, NM(959), SITE(14101), t21722, uint32_t(3)); }); }), o_14931, made(SHAPE(211), {Value(false)})}; invoke(t21719, NM(961), SITE(14102), t21720, uint32_t(3)); }); }); Value b_14933 = ({ const Value t21723 = S37_14930; ({ const Value t21724[] = {TX(1049), Value(0.0), Value((num(get(S37_14930, NM(138), SITE(14103))) - 0.04)), made(SHAPE(217), {TX(1066)})}; invoke(t21723, NM(967), SITE(14104), t21724, uint32_t(4)); }); });
(void)({ const bool t21725 = true; set(b_14933, NM(992), Value(t21725), SITE(14105)); t21725; });
(void)(co_await Each{({ const Value t21726 = o_14931; ({ const Value t21727[] = {Value((num(get(S37_14930, NM(7), SITE(14106))) - 3.0)), get(S37_14930, NM(138), SITE(14107)), G.slow2_1360}; invoke(t21726, NM(958), SITE(14108), t21727, uint32_t(3)); }); })});
(void)({ const double t21728 = 1.0; set(o_14931, NM(144), Value(t21728), SITE(14109)); t21728; });
{ double i_14934 = 0.0;
for (; ({ double t21732 = i_14934; less(Value(t21732), ({ const Value t21730 = S37_14930; ({ const Value t21731[] = {Value(2.0), Value(3.0)}; invoke(t21730, NM(959), SITE(14110), t21731, uint32_t(2)); }); }), 0); }); (i_14934 = (i_14934 + 1.0))) {
{
(void)({ const Value t21733 = add(get(o_14931, NM(7), SITE(14111)), Value(0.3)); set(b_14933, NM(7), t21733, SITE(14112)); t21733; });
(void)({ const double t21734 = 1.1; set(b_14933, NM(679), Value(t21734), SITE(14113)); t21734; });
(void)({ const bool t21735 = false; set(b_14933, NM(992), Value(t21735), SITE(14114)); t21735; });
Value to_14935 = ({ Value t21738 = get(S37_14930, NM(7), SITE(14115)); add(t21738, ({ const Value t21736 = S37_14930; ({ const Value t21737[] = {Value(1.6), Value(3.2)}; invoke(t21736, NM(145), SITE(14116), t21737, uint32_t(2)); }); })); }); Value high4_14936 = ({ const Value t21739 = S37_14930; ({ const Value t21740[] = {Value(1.6), Value(2.6)}; invoke(t21739, NM(145), SITE(14117), t21740, uint32_t(2)); }); });
(void)({ const bool t21741 = true; set(d_14932, NM(963), Value(t21741), SITE(14118)); t21741; });
(void)(co_await Each{({ const Value t21742 = o_14931; ({ const Value t21743[] = {TX(1039), Value(0.5)}; invoke(t21742, NM(962), SITE(14119), t21743, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21744 = S37_14930; ({ const Value t21745[] = {({ const Value t21746[] = {S37_14930, b_14933, to_14935, Value(0.0), high4_14936}; call(G.lob_6526, undefined, t21746, uint32_t(5)); }), ({ const Value t21747 = d_14932; ({ const Value t21748[] = {Value((num(to_14935) - 1.0)), Value((num(get(S37_14930, NM(138), SITE(14120))) - 0.1)), made(SHAPE(208), {Value(Jmax(1.2, ({ double t21750 = (num(to_14935) - num(get(d_14932, NM(7), SITE(14121)))); (t21750 / num(({ const Value t21749[] = {Value(1.1), Value(0.0), high4_14936}; call(G.flight_1363, undefined, t21749, uint32_t(3)); }))); })))})}; invoke(t21747, NM(958), SITE(14122), t21748, uint32_t(3)); }); })}; invoke(t21744, NM(299), SITE(14123), t21745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21751 = d_14932; ({ const Value t21752[] = {Value((num(to_14935) - 0.3)), Value((num(get(S37_14930, NM(138), SITE(14124))) - 0.1))}; invoke(t21751, NM(958), SITE(14125), t21752, uint32_t(2)); }); })});
(void)({ const double t21753 = 0.9; set(d_14932, NM(804), Value(t21753), SITE(14126)); t21753; });
(void)(co_await Each{({ const Value t21754 = S37_14930; ({ const Value t21755[] = {Value(0.6)}; invoke(t21754, NM(894), SITE(14127), t21755, uint32_t(1)); }); })});
(void)({ const double t21756 = 0.0; set(d_14932, NM(804), Value(t21756), SITE(14128)); t21756; });
(void)({ const bool t21757 = true; set(b_14933, NM(992), Value(t21757), SITE(14129)); t21757; });
(void)(co_await Each{({ const Value t21758 = d_14932; ({ const Value t21759[] = {add(get(o_14931, NM(7), SITE(14130)), Value(0.7)), Value((num(get(S37_14930, NM(138), SITE(14131))) - 0.1)), made(SHAPE(208), {Value(2.4)})}; invoke(t21758, NM(958), SITE(14132), t21759, uint32_t(3)); }); })});
(void)({ const double t21760 = (-1.0); set(d_14932, NM(144), Value(t21760), SITE(14133)); t21760; });
(void)(co_await Each{({ const Value t21761 = o_14931; ({ const Value t21762[] = {TX(883), Value(1.6)}; invoke(t21761, NM(962), SITE(14134), t21762, uint32_t(2)); }); })});
}
} }
(void)({ const bool t21763 = true; set(b_14933, NM(968), Value(t21763), SITE(14135)); t21763; });
(void)({ const bool t21764 = false; set(d_14932, NM(963), Value(t21764), SITE(14136)); t21764; });
(void)(co_await Each{({ const Value t21765 = o_14931; ({ const Value t21766[] = {Value((-1.0)), G.slow2_1360}; invoke(t21765, NM(964), SITE(14137), t21766, uint32_t(2)); }); })});
co_return undefined;
}
Value w1413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37434
static Sleeper g1424(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14972 = c[0]; 
Value a2_14973 = ({ const Value t22029 = S37_14972; ({ const Value t22030[] = {({ const Value t22031 = S37_14972; ({ const Value t22032[] = {TX(766), TX(991), TX(773), TX(812)}; invoke(t22031, NM(959), SITE(14301), t22032, uint32_t(4)); }); }), ({ const Value t22033 = S37_14972; ({ const Value t22034[] = {TX(13), TX(9)}; invoke(t22033, NM(959), SITE(14302), t22034, uint32_t(2)); }); })}; invoke(t22029, NM(960), SITE(14303), t22030, uint32_t(2)); }); }); Value k_14974 = (truthy(({ const Value t22037 = S37_14972; ({ const Value t22038[] = {Value(0.4)}; invoke(t22037, NM(253), SITE(14305), t22038, uint32_t(1)); }); })) ? ({ const Value t22035 = S37_14972; ({ const Value t22036[] = {TX(1048), TX(13)}; invoke(t22035, NM(960), SITE(14304), t22036, uint32_t(2)); }); }) : null);
(void)({ const Value t22039 = ({ 0.0; undefined; }); set(a2_14973, NM(58), t22039, SITE(14306)); t22039; });
if (truthy(k_14974)) {
{
(void)({ const Value t22040 = ({ 0.0; undefined; }); set(k_14974, NM(58), t22040, SITE(14307)); t22040; });
(void)({ const Value t22041 = S37_14972; ({ const Value t22042[] = {({ const Value t22043 = k_14974; ({ const Value t22044[] = {add(get(G.WC_1321, NM(126), SITE(14308)), Value(2.2)), Value(23.9), G.slow2_1360}; invoke(t22043, NM(958), SITE(14309), t22044, uint32_t(3)); }); })}; invoke(t22041, NM(342), SITE(14310), t22042, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22045 = a2_14973; ({ const Value t22046[] = {add(get(G.WC_1321, NM(126), SITE(14311)), Value(1.25)), Value(24.2), G.slow2_1360}; invoke(t22045, NM(958), SITE(14312), t22046, uint32_t(3)); }); })});
(void)({ const double t22047 = (-1.0); set(a2_14973, NM(144), Value(t22047), SITE(14313)); t22047; });
(void)(co_await Each{({ const Value t22048 = a2_14973; ({ const Value t22049[] = {TX(212), Value(2.0)}; invoke(t22048, NM(962), SITE(14314), t22049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22050 = a2_14973; ({ const Value t22051[] = {TX(1024), ({ const Value t22052 = S37_14972; ({ const Value t22053[] = {Value(6.0), Value(10.0)}; invoke(t22052, NM(145), SITE(14315), t22053, uint32_t(2)); }); })}; invoke(t22050, NM(962), SITE(14316), t22051, uint32_t(2)); }); })});
(void)({ const Value t22054 = S37_14972; ({ const Value t22055[] = {TX(1233), Value((-22.0)), a2_14973}; invoke(t22054, NM(943), SITE(14317), t22055, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22056 = a2_14973; ({ const Value t22057[] = {TX(910), Value(1.4)}; invoke(t22056, NM(962), SITE(14318), t22057, uint32_t(2)); }); })});
if (truthy(k_14974)) {
{
(void)(co_await Each{({ const Value t22058 = k_14974; ({ const Value t22059[] = {add(get(G.WC_1321, NM(126), SITE(14319)), Value(1.6)), Value(24.1), G.slow2_1360}; invoke(t22058, NM(958), SITE(14320), t22059, uint32_t(3)); }); })});
(void)({ const double t22060 = (-1.0); set(k_14974, NM(144), Value(t22060), SITE(14321)); t22060; });
(void)(co_await Each{({ const Value t22061 = S37_14972; ({ const Value t22062[] = {({ const Value t22063 = a2_14973; ({ const Value t22064[] = {TX(882), Value(5.0), made(SHAPE(210), {Value(1.0)})}; invoke(t22063, NM(962), SITE(14322), t22064, uint32_t(3)); }); }), ({ const Value t22065 = k_14974; ({ const Value t22066[] = {TX(69), Value(5.0)}; invoke(t22065, NM(962), SITE(14323), t22066, uint32_t(2)); }); })}; invoke(t22061, NM(299), SITE(14324), t22062, uint32_t(2)); }); })});
(void)({ const Value t22067 = S37_14972; ({ const Value t22068[] = {TX(1233), Value((-22.0)), k_14974}; invoke(t22067, NM(943), SITE(14325), t22068, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22069 = k_14974; ({ const Value t22070[] = {TX(1054), Value(1.4)}; invoke(t22069, NM(962), SITE(14326), t22070, uint32_t(2)); }); })});
(void)({ const Value t22071 = S37_14972; ({ const Value t22072[] = {({ const Value t22073 = k_14974; ({ const Value t22074[] = {Value(1.0), G.slow2_1360}; invoke(t22073, NM(964), SITE(14327), t22074, uint32_t(2)); }); })}; invoke(t22071, NM(342), SITE(14328), t22072, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22075 = a2_14973; ({ const Value t22076[] = {Value(1.0), G.slow2_1360}; invoke(t22075, NM(964), SITE(14329), t22076, uint32_t(2)); }); })});
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39111
Value w1485(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15192 = c[0]; 
return ({ const Value t23390 = a2_15192; ({ const Value t23391[] = {Value(1.0), G.slow3_1378}; invoke(t23390, NM(964), SITE(15177), t23391, uint32_t(2)); }); });
}
// function 39377
static Sleeper g1530(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15299 = c[0]; 
Value l_15300 = ({ const Value t24020[] = {S37_15299, listed({TX(766), TX(991), TX(1048), TX(1017)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_1379, undefined, t24020, uint32_t(5)); }); Value w_15301 = ({ const Value t24021 = S37_15299; ({ const Value t24022[] = {TX(773), TX(9)}; invoke(t24021, NM(960), SITE(15601), t24022, uint32_t(2)); }); }); Value s2_15302 = ({ const Value t24023 = S37_15299; ({ const Value t24024[] = {TX(1232), add(get(S37_15299, NM(7), SITE(15602)), Value(3.0)), get(S37_15299, NM(138), SITE(15603))}; invoke(t24023, NM(967), SITE(15604), t24024, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24025 = S37_15299; ({ Arr* t24026 = array(2); t24026->push(({ const Value t24027 = w_15301; ({ const Value t24028[] = {add(get(S37_15299, NM(7), SITE(15605)), Value(2.6)), get(S37_15299, NM(138), SITE(15606))}; invoke(t24027, NM(958), SITE(15607), t24028, uint32_t(2)); }); })); spread(t24026, ({ const Value t24029 = l_15300; ({ const Value t24030[] = {Value(function(w1531, "", 2, {S37_15299}, 2))}; invoke(t24029, NM(16), SITE(15608), t24030, uint32_t(1)); }); })); const Value t24026r = invoke(t24025, NM(299), SITE(15609), t24026->a, uint32_t(t24026->n)); keep(t24026); t24026r; }); })});
(void)({ const double t24031 = (-1.0); set(w_15301, NM(144), Value(t24031), SITE(15610)); t24031; });
(void)({ const Value t24032 = S37_15299; ({ const Value t24033[] = {TX(1242), Value((-20.0)), s2_15302}; invoke(t24032, NM(943), SITE(15611), t24033, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24034 = w_15301; ({ const Value t24035[] = {TX(884), Value(2.4)}; invoke(t24034, NM(962), SITE(15612), t24035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24036 = S37_15299; ({ Arr* t24037 = array(2); t24037->push(({ const Value t24038 = w_15301; ({ const Value t24039[] = {TX(565), Value(3.0)}; invoke(t24038, NM(962), SITE(15613), t24039, uint32_t(2)); }); })); spread(t24037, ({ const Value t24040 = l_15300; ({ const Value t24041[] = {Value(function(w1532, "", 1, {}, 2))}; invoke(t24040, NM(16), SITE(15614), t24041, uint32_t(1)); }); })); const Value t24037r = invoke(t24036, NM(299), SITE(15615), t24037->a, uint32_t(t24037->n)); keep(t24037); t24037r; }); })});
(void)(co_await Each{({ const Value t24042 = S37_15299; ({ Arr* t24043 = array(2); t24043->push(({ const Value t24044 = w_15301; ({ const Value t24045[] = {TX(1025), Value(7.0), made(SHAPE(119), {TX(786)})}; invoke(t24044, NM(962), SITE(15616), t24045, uint32_t(3)); }); })); spread(t24043, ({ const Value t24046 = l_15300; ({ const Value t24047[] = {Value(function(w1533, "", 1, {S37_15299}, 2))}; invoke(t24046, NM(16), SITE(15617), t24047, uint32_t(1)); }); })); const Value t24043r = invoke(t24042, NM(299), SITE(15618), t24043->a, uint32_t(t24043->n)); keep(t24043); t24043r; }); })});
(void)({ const bool t24048 = true; set(s2_15302, NM(968), Value(t24048), SITE(15619)); t24048; });
(void)(co_await Each{({ const Value t24049 = w_15301; ({ const Value t24050[] = {TX(910), Value(1.6)}; invoke(t24049, NM(962), SITE(15620), t24050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24051 = S37_15299; ({ Arr* t24052 = array(1); spread(t24052, ({ const Value t24053 = l_15300; ({ const Value t24054[] = {Value(function(w1534, "", 1, {S37_15299}, 2))}; invoke(t24053, NM(16), SITE(15621), t24054, uint32_t(1)); }); })); const Value t24052r = invoke(t24051, NM(299), SITE(15622), t24052->a, uint32_t(t24052->n)); keep(t24052); t24052r; }); })});
(void)(co_await Each{({ const Value t24055 = S37_15299; ({ Arr* t24056 = array(2); t24056->push(({ const Value t24057 = w_15301; invoke(t24057, NM(475), SITE(15623), nullptr, uint32_t(0)); })); spread(t24056, ({ const Value t24058 = l_15300; ({ const Value t24059[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t24058, NM(16), SITE(15624), t24059, uint32_t(1)); }); })); const Value t24056r = invoke(t24055, NM(299), SITE(15625), t24056->a, uint32_t(t24056->n)); keep(t24056); t24056r; }); })});
co_return undefined;
}
Value w1530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42154
Value w1590(const Call& c) { (void)c;   const double W9_15650 = num(c.fn->held_()[0]); const Value c2_15564 = c.fn->held_()[1]; const Value q2_15570 = c.fn->held_()[2];   
(void)({ const double t24910 = W9_15650; set(c2_15564, NM(182), Value(t24910), SITE(16347)); t24910; });
(void)({ const Value t24911 = c2_15564; ({ const Value t24912[] = {get(q2_15570, NM(126), SITE(16348))}; invoke(t24911, NM(183), SITE(16349), t24912, uint32_t(1)); }); });
return undefined;
}
// f3 47219
Value w1692(const Call& c) { (void)c;   const Value g_16546 = c.fn->held_()[0]; const double c2_16548 = num(c.fn->held_()[1]); const double d_16549 = num(c.fn->held_()[2]);  const Value t26751 = listOf(c[0]); Value x_16551 = element(t26751, 0.0); Value y_16552 = element(t26751, 1.0); 
return listed({Value(({ double t26752 = ((num(g_16546) * num(x_16551)) * c2_16548); (t26752 - (num(y_16552) * d_16549)); })), Value(({ double t26753 = ((num(g_16546) * num(x_16551)) * d_16549); (t26753 + (num(y_16552) * c2_16548)); }))});
}
// function 48801
Value w1786(const Call& c) { (void)c;     Value t_17101 = c[0]; 
return ({ const Value t28667 = regex(TX(1687), ""); ({ const Value t28668[] = {t_17101}; invoke(t28667, NM(230), SITE(19076), t28668, uint32_t(1)); }); });
}
// f3 50185
Value w1803(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17419 = c.fn->held_()[0]; const double W9_17390 = num(c.fn->held_()[1]); const double e_17420 = num(c.fn->held_()[2]); const Value kind3_17383 = c.fn->held_()[3];  Value x_17421 = c[0]; Value y_17422 = c[1]; 
(void)({ const Value t29118[] = {x_17421, y_17422}; call(q2_17419, undefined, t29118, uint32_t(2)); });
(void)(G.A_1624 = Value(({ Value t29124 = G.A_1624; (num(t29124) * ({ double t29123 = ({ Value t29121 = ({ const Value t29119[] = {Value(Jmin(num(x_17421), (W9_17390 - num(x_17421)))), Value(0.0), Value((e_17420 * W9_17390))}; call(G.ease_258, undefined, t29119, uint32_t(3)); }); (num(t29121) * (1.0 - num(({ const Value t29120[] = {y_17422, Value(0.9), Value(0.995)}; call(G.ease_258, undefined, t29120, uint32_t(3)); })))); }); (t29123 * num((((equal(kind3_17383, TX(1688)) || equal(kind3_17383, TX(1689))) || equal(kind3_17383, TX(443))) ? Value(1.0) : ({ const Value t29122[] = {y_17422, Value(0.0), Value(0.05)}; call(G.ease_258, undefined, t29122, uint32_t(3)); })))); })); })));
return undefined;
}
// retire 50255
Value f1805(Value can5_17471, Value g_17472) { Globals& G = *now_; 
if (truthy(({ const Value t29157 = can5_17471; !truthy(t29157) ? t29157 : get(can5_17471, NM(29), SITE(19156)); }))) {
{
Value q2_17473 = made(SHAPE(339), {can5_17471, g_17472, call(G.now2_1643, undefined, nullptr, uint32_t(0))});
(void)({ const Value t29158 = G.old_1641; ({ const Value t29159[] = {q2_17473}; invoke(t29158, NM(2), SITE(19157), t29159, uint32_t(1)); }); });
(void)(G.held2_1642 = ({ Value t29161 = G.held2_1642; add(t29161, ({ const Value t29160[] = {q2_17473}; call(G.size_1644, undefined, t29160, uint32_t(1)); })); }));
}
}
return undefined;
}
// low9 55482
Value f1914(double q3_18584, Value z2_18522, Value world_18530, Value land2_18531) { 
return (less(z2_18522, Value(53.0), 0) ? ({ const Value t31326 = world_18530; ({ const Value t31327[] = {Value(q3_18584)}; invoke(t31326, NM(42), SITE(20386), t31327, uint32_t(1)); }); }) : ({ const Value t31328 = land2_18531; ({ const Value t31329[] = {Value(q3_18584), z2_18522}; invoke(t31328, NM(54), SITE(20387), t31329, uint32_t(2)); }); }));
}
// arrows 56263
Value f2024(Value K_19095, Value R4_19096, Value col_19097, Value at15_19098) { Globals& G = *now_; 
const Value t32081 = K_19095; needObject(t32081); Value c2_19099 = get(t32081, NM(159), SITE(20928)); Value PX_19100 = get(t32081, NM(322), SITE(20929)); Value PY_19101 = get(t32081, NM(323), SITE(20930)); Value world_19102 = get(t32081, NM(149), SITE(20931)); Value css12_19103 = get(t32081, NM(262), SITE(20932)); Value smear_19104 = get(t32081, NM(397), SITE(20933)); Value H6_19105 = get(world_19102, NM(42), SITE(20934));
if (less(smear_19104, Value(6.0), 1)) {
return undefined;
}
for (Walk t32082(({ const Value t32083 = world_19102; ({ const Value t32084[] = {Value((num(get(R4_19096, NM(147), SITE(20935))) - 200.0)), add(get(R4_19096, NM(148), SITE(20936)), Value(60.0))}; invoke(t32083, NM(431), SITE(20937), t32084, uint32_t(2)); }); })); t32082.next();) { Value e_19106 = t32082.now();
{
if ((less(get(e_19106, NM(144), SITE(20938)), Value(0.0), 0) || !({ Value t32085 = get(e_19106, NM(533), SITE(20939)); less(t32085, get(e_19106, NM(130), SITE(20940)), 0); }))) {
continue;
}
for (Walk t32086(listed({Value(150.0), Value(100.0), Value(55.0)})); t32086.next();) { Value d_19107 = t32086.now();
{
double X_19108 = (num(get(e_19106, NM(78), SITE(20941))) - num(d_19107));
if (((X_19108 < (num(get(R4_19096, NM(147), SITE(20942))) - 8.0)) || less(Value(X_19108), add(get(R4_19096, NM(148), SITE(20943)), Value(2.0)), 1))) {
continue;
}
double z_19109 = ({ double t32088 = G.OURS_264; (t32088 + ({ double t32087 = G.LANE_263; (t32087 * (num(get(e_19106, NM(130), SITE(20944))) - 1.0)); })); }); Value p_19110 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at15_19098; undefined; });
(void)({ const Value t32089 = c2_19099; invoke(t32089, NM(179), SITE(20945), nullptr, uint32_t(0)); });
(void)({ const Value t32090 = p_19110; ({ const Value t32091[] = {Value(function(w2025, "", 2, {c2_19099, PX_19100, Value(X_19108), Value(z_19109), PY_19101, H6_19105}, 2))}; invoke(t32090, NM(21), SITE(20946), t32091, uint32_t(1)); }); });
(void)({ const Value t32092 = c2_19099; invoke(t32092, NM(184), SITE(20947), nullptr, uint32_t(0)); });
(void)({ const Value t32094 = ({ const Value t32093[] = {col_19097, Value((0.8 / (1.0 + (num(smear_19104) * 0.4))))}; call(css12_19103, undefined, t32093, uint32_t(2)); }); set(c2_19099, NM(27), t32094, SITE(20948)); t32094; });
(void)({ const Value t32095 = c2_19099; invoke(t32095, NM(181), SITE(20949), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// paintSky 56926
Value f2060(Value c2_19560, Value L3_19561, Value x_19562, Value y_19563, Value w_19564, double h4_19565, Value fine_19566) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_19567 = ({ const Value t33010 = G.cans_1920; ({ const Value t33011[] = {get(L3_19561, NM(1354), SITE(21232))}; invoke(t33010, NM(196), SITE(21233), t33011, uint32_t(1)); }); });
if (!truthy(k_19567)) {
(void)({ const Value t33012 = G.cans_1920; ({ const Value t33013[] = {get(L3_19561, NM(1354), SITE(21234)), (k_19567 = Value(object()))}; invoke(t33012, NM(199), SITE(21235), t33013, uint32_t(2)); }); });
}
double W9_19568 = (truthy(fine_19566) ? Jmax(1.0, Jround(num(w_19564))) : (G.TX_1906 * 6.0)); double H6_19569 = (truthy(fine_19566) ? Jmax(1.0, Jround(h4_19565)) : (G.TY_1907 * 6.0));
Value q2_19570 = (truthy(fine_19566) ? get(k_19567, NM(872), SITE(21236)) : get(k_19567, NM(92), SITE(21237)));
if (((!truthy(q2_19570) || !equal(get(q2_19570, NM(813), SITE(21238)), Value(W9_19568))) || !equal(get(q2_19570, NM(220), SITE(21239)), Value(H6_19569)))) {
{
const Value t33014 = f1806(Value(W9_19568), Value(H6_19569), undefined, undefined); needObject(t33014); Value el2_19572 = get(t33014, NM(719), SITE(21240)); Value g_19573 = get(t33014, NM(265), SITE(21241));
(void)(q2_19570 = made(SHAPE(369), {el2_19572, g_19573, Value(W9_19568), Value(H6_19569), ({ const Value t33015 = g_19573; ({ const Value t33016[] = {Value(W9_19568), Value(H6_19569)}; invoke(t33015, NM(672), SITE(21242), t33016, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_19566)) {
(void)({ Value t33018 = k_19567; ({ const Value t33017 = q2_19570; set(t33018, NM(872), t33017, SITE(21243)); t33017; }); });
} else {
(void)({ Value t33020 = k_19567; ({ const Value t33019 = q2_19570; set(t33020, NM(92), t33019, SITE(21244)); t33019; }); });
}
}
}
if (!truthy(get(q2_19570, NM(1187), SITE(21245)))) {
return undefined;
}
if ((({ Value t33021 = get(q2_19570, NM(145), SITE(21246)); !equal(t33021, get(L3_19561, NM(145), SITE(21247))); }) || ({ Value t33022 = get(L3_19561, NM(145), SITE(21248)); equal(t33022, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t33024 = q2_19570; ({ const Value t33023 = get(L3_19561, NM(145), SITE(21249)); set(t33024, NM(145), t33023, SITE(21250)); t33023; }); });
(void)({ Value t33025 = get(L3_19561, NM(1354), SITE(21251)); f2058(t33025, get(get(q2_19570, NM(1187), SITE(21252)), NM(673), SITE(21253)), W9_19568, H6_19569); });
if (truthy(get(q2_19570, NM(354), SITE(21254)))) {
(void)({ const Value t33026 = ({ Value t33030 = get(q2_19570, NM(349), SITE(21259)); f1806(Value(W9_19568), Value(H6_19569), t33030, get(q2_19570, NM(265), SITE(21260))); }); const Value t33027 = t33026; needObject(t33027); ({ const Value t33028 = get(t33027, NM(719), SITE(21255)); set(q2_19570, NM(349), t33028, SITE(21256)); t33028; }); ({ const Value t33029 = get(t33027, NM(265), SITE(21257)); set(q2_19570, NM(265), t33029, SITE(21258)); t33029; }); t33026; });
}
(void)({ const bool t33031 = true; set(q2_19570, NM(354), Value(t33031), SITE(21261)); t33031; });
(void)({ const Value t33032 = get(q2_19570, NM(265), SITE(21262)); ({ const Value t33033[] = {get(q2_19570, NM(1187), SITE(21263)), Value(0.0), Value(0.0)}; invoke(t33032, NM(674), SITE(21264), t33033, uint32_t(3)); }); });
}
}
(void)({ const bool t33034 = true; set(c2_19560, NM(1193), Value(t33034), SITE(21265)); t33034; });
if (truthy(fine_19566)) {
{
(void)({ const Value t33035 = c2_19560; ({ const Value t33036[] = {get(q2_19570, NM(349), SITE(21266)), x_19562, y_19563, w_19564, Value(h4_19565)}; invoke(t33035, NM(47), SITE(21267), t33036, uint32_t(5)); }); });
return undefined;
}
}
Value n3_19571 = ({ const bool t33038 = equal(get(c2_19560, NM(30), SITE(21268)), Value(1.0)); !t33038 ? Value(t33038) : ({ const Value t33037[] = {c2_19560}; call(G.speck_1922, undefined, t33037, uint32_t(1)); }); });
if (truthy(n3_19571)) {
{
Value m3_19574 = ({ Value t33040; t33040 = ({ const Value t33041 = c2_19560; const Value t33042 = get(t33041, NM(245), SITE(21269)); if (t33042.none()) goto L33039; call(t33042, t33041, nullptr, uint32_t(0)); }); L33039: t33040; });
if (truthy(({ const Value t33046 = ({ Value t33044; t33044 = ({ const Value t33045 = m3_19574; if (t33045.none()) goto L33043; get(t33045, NM(125), SITE(21270)); }); L33043: t33044; }); !truthy(t33046) ? t33046 : get(n3_19571, NM(567), SITE(21271)); }))) {
(void)({ const Value t33047 = n3_19571; ({ const Value t33048[] = {made(SHAPE(370), {Value((1.0 / num(get(m3_19574, NM(125), SITE(21272))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_19574, NM(247), SITE(21273))))), Value(0.0), Value(0.0)})}; invoke(t33047, NM(567), SITE(21274), t33048, uint32_t(1)); }); });
}
(void)({ const Value t33049 = n3_19571; set(c2_19560, NM(27), t33049, SITE(21275)); t33049; });
(void)({ const Value t33050 = c2_19560; ({ const Value t33051[] = {x_19562, y_19563, w_19564, Value(h4_19565)}; invoke(t33050, NM(46), SITE(21276), t33051, uint32_t(4)); }); });
(void)({ const double t33052 = (254.0 / 255.0); set(c2_19560, NM(30), Value(t33052), SITE(21277)); t33052; });
}
}
(void)({ const Value t33053 = c2_19560; ({ const Value t33054[] = {get(q2_19570, NM(349), SITE(21278)), Value(0.5), Value(0.5), Value((W9_19568 - 1.0)), Value((H6_19569 - 1.0)), x_19562, y_19563, w_19564, Value(h4_19565)}; invoke(t33053, NM(47), SITE(21279), t33054, uint32_t(9)); }); });
if (truthy(n3_19571)) {
(void)({ const double t33055 = 1.0; set(c2_19560, NM(30), Value(t33055), SITE(21280)); t33055; });
}
return undefined;
}
// mouth2 59207
Value f2127(Value X_20468, Value za_20469, Value zb_20470, Value Ha_20471, Value Hb_20472, Box* PX_19791, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { 

return listed({f2128((-3.4), za_20469, ({ const Value t35574[] = {Value((num(X_20468) - 3.4))}; call(Ha_20471, undefined, t35574, uint32_t(1)); }), PX_19791, X_20468, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785), f2128(3.4, za_20469, ({ const Value t35575[] = {add(X_20468, Value(3.4))}; call(Ha_20471, undefined, t35575, uint32_t(1)); }), PX_19791, X_20468, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785), f2128(3.4, zb_20470, ({ const Value t35576[] = {add(X_20468, Value(3.4))}; call(Hb_20472, undefined, t35576, uint32_t(1)); }), PX_19791, X_20468, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785), f2128((-3.4), zb_20470, ({ const Value t35577[] = {Value((num(X_20468) - 3.4))}; call(Hb_20472, undefined, t35577, uint32_t(1)); }), PX_19791, X_20468, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)});
}
// function 61165
Value w2264(const Call& c) { (void)c;     Value q2_21502 = c[0]; 
return Value(less(element(q2_21502, 1.0), Value(1.0), 1));
}
// function 58078
Value w2383(const Call& c) { (void)c;   Box* moves_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_22230 = c.fn->held_()[1];  Value a2_22231 = restArgs(c, 0); 
(void)(moves_22226->v = Value(true));
return ({ Arr* t40270 = array(1); spread(t40270, a2_22231); const Value t40270r = call(q2_22230, undefined, t40270->a, uint32_t(t40270->n)); keep(t40270); t40270r; });
}
// function 58164
Value w2399(const Call& c) { (void)c;   const Value q2_22293 = c.fn->held_()[0];  Value a2_22295 = c[0]; Value i_22296 = c[1]; 
return Value(({ double t40335 = std::fabs((num(a2_22295) - num(element(get(q2_22293, NM(54), SITE(25696)), i_22296)))); (t40335 > (less(i_22296, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// all6 65989
Value f2575(double d_23293, Value c2_23275, Value top3_23285, Value low9_23286) { if (missing(d_23293)) d_23293 = 0.0; 
(void)({ const Value t42080 = c2_23275; invoke(t42080, NM(179), SITE(26950), nullptr, uint32_t(0)); });
(void)({ const Value t42081 = top3_23285; ({ const Value t42082[] = {Value(function(w2576, "", 2, {c2_23275, Value(d_23293)}, 2))}; invoke(t42081, NM(21), SITE(26951), t42082, uint32_t(1)); }); });
{ double i_23296 = (num(lengthOf(low9_23286, SITE(26952))) - 1.0);
for (; (i_23296 >= 0.0); (i_23296 = (i_23296 - 1.0))) {
(void)({ const Value t42084 = c2_23275; ({ const Value t42085[] = {element(element(low9_23286, i_23296), 0.0), element(element(low9_23286, i_23296), 1.0)}; invoke(t42084, NM(185), SITE(26953), t42085, uint32_t(2)); }); });
} }
(void)({ const Value t42086 = c2_23275; invoke(t42086, NM(184), SITE(26954), nullptr, uint32_t(0)); });
return undefined;
}
// function 76945
Value w2878(const Call& c) { (void)c;   const Value z_25430 = c.fn->held_()[0];  Value q2_25457 = c[0]; 
return Value((((!equal(get(q2_25457, NM(57), SITE(29767)), TX(61)) && !equal(get(q2_25457, NM(57), SITE(29768)), TX(1330))) && !equal(get(q2_25457, NM(57), SITE(29769)), TX(205))) && !(equal(get(q2_25457, NM(57), SITE(29770)), TX(204)) && ({ Value t46779 = get(q2_25457, NM(138), SITE(29771)); less(t46779, add(z_25430, Value(20.0)), 1); }))));
}
// function 79187
Value w2943(const Call& c) { (void)c;   const Value css12_26054 = c.fn->held_()[0]; const Value mixc17_26055 = c.fn->held_()[1]; const Value tone3_26056 = c.fn->held_()[2]; const Value z_26045 = c.fn->held_()[3]; const Value L3_26053 = c.fn->held_()[4];  Value q2_26062 = c[0]; 
return ({ const Value t47996[] = {({ const Value t47997[] = {({ const Value t47998[] = {z_26045, ({ const Value t47999 = L3_26053; ({ const Value t48000[] = {q2_26062}; invoke(t47999, NM(296), SITE(30493), t48000, uint32_t(1)); }); })}; call(tone3_26056, undefined, t47998, uint32_t(2)); }), get(L3_26053, NM(79), SITE(30494)), Value((0.1 + (0.42 * (1.0 - num(get(L3_26053, NM(292), SITE(30495)))))))}; call(mixc17_26055, undefined, t47997, uint32_t(3)); })}; call(css12_26054, undefined, t47996, uint32_t(1)); });
}
// tar2 86952
Value f3072(Value K_27258) { Globals& G = *now_; 
if (truthy(({ const bool t50469 = !truthy(({ const Value t50468[] = {K_27258, TX(61)}; call(G.either_2761, undefined, t50468, uint32_t(2)); })); t50469 ? Value(t50469) : get(K_27258, NM(154), SITE(31884)); }))) {
return undefined;
}
const Value t50470 = K_27258; needObject(t50470); Value world_27259 = get(t50470, NM(149), SITE(31885)); Value box10_27260 = get(t50470, NM(112), SITE(31886)); Value right_27261 = get(t50470, NM(326), SITE(31887)); Value PX_27262 = get(t50470, NM(322), SITE(31888)); Value f3_27263 = get(t50470, NM(201), SITE(31889)); Value dz_27264 = get(t50470, NM(313), SITE(31890)); Value s2_27265 = get(t50470, NM(78), SITE(31891)); Value z_27266 = add(get(K_27258, NM(1507), SITE(31892)), Value(3.6)); double m3_27267 = (num(f3_27263) / num(add(z_27266, dz_27264))); double G17_27268 = 7.4; double a2_27269 = (std::floor(((num(s2_27265) - (({ Value t50472 = ({ const Value t50471[] = {s2_27265, z_27266}; call(PX_27262, undefined, t50471, uint32_t(2)); }); (num(t50472) - num(get(box10_27260, NM(7), SITE(31893)))); }) / m3_27267)) / G17_27268)) - 1.0); double b_27270 = (std::ceil((num(add(s2_27265, Value(((num(right_27261) - num(({ const Value t50473[] = {s2_27265, z_27266}; call(PX_27262, undefined, t50473, uint32_t(2)); }))) / m3_27267)))) / G17_27268)) + 1.0);
{ Box* i_27271 = box(Value(a2_27269));
for (bool t50474 = false;; t50474 = true) { if (t50474) { i_27271 = box(i_27271->v); (i_27271->v = Value((num(i_27271->v) + 1.0)));
 } if (!less(i_27271->v, Value(b_27270), 2)) break;
{
double X_27272 = (num(i_27271->v) * G17_27268); Value t_27275 = ({ const Value t50475[] = {K_27258, Value(X_27272), Value((X_27272 + 9.0))}; call(G.homeAt_373, undefined, t50475, uint32_t(3)); });
if (((!truthy(t_27275) || !truthy(({ const Value t50476 = K_27258; ({ const Value t50477[] = {Value(X_27272), Value(20.0)}; invoke(t50476, NM(331), SITE(31894), t50477, uint32_t(2)); }); }))) || ({ Value t50480 = f3073(0.0, world_27259, i_27271); less(t50480, Value((equal(get(({ const Value t50478 = world_27259; ({ const Value t50479[] = {Value(X_27272), Value(12.0)}; invoke(t50478, NM(54), SITE(31895), t50479, uint32_t(2)); }); }), NM(403), SITE(31896)), TX(2138)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_27276 = ({ Value t50481 = listed({Value(0.0), TX(239), TX(239), Value(1.0), TX(2047), TX(2139), Value(12.0), TX(1386), TX(2140), TX(2141)}); element(t50481, double(i32((f3074(1.0, i_27271, world_27259) * 10.0)) | i32(0.0))); });
(void)({ const Value t50482[] = {K_27258, made(SHAPE(461), {k_27276, Value(X_27272), Value((less(f3073(2.0, world_27259, i_27271), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t50483 = G.COATS4_2742; element(t50483, double(i32((f3074(3.0, i_27271, world_27259) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_27266, Value(function(w3075, "", 1, {world_27259}, 2))}; call(G.park_2741, undefined, t50482, uint32_t(4)); });
}
} }
return undefined;
}
Value w3072(const Call& c) { (void)c;  return Value(f3072(c[0])); }
// r 89482
Value f3132(double n3_27844, double i_27828) { Globals& G = *now_; 
return ({ const Value t51918[] = {Value(i_27828), Value(n3_27844), Value(91.0)}; call(G.hash_259, undefined, t51918, uint32_t(3)); });
}
// function 93063
Value w3259(const Call& c) { (void)c;     Value p_28680 = c[0]; Value q2_28681 = c[1]; 
return Value(({ Value t53842 = element(q2_28681, 0.0); (num(t53842) - num(element(p_28680, 0.0))); }));
}
// shell 93910
Value f3342(Value K_29250, Value Q5_29251, Value pass2_29252) { Globals& G = *now_; 
const Value t55370 = Q5_29251; needObject(t55370); Value d_29253 = get(t55370, NM(247), SITE(34753)); const Value t55371 = K_29250; needObject(t55371); Value c2_29254 = get(t55371, NM(159), SITE(34754)); Value css12_29255 = get(t55371, NM(262), SITE(34755)); Value mixc17_29256 = get(t55371, NM(263), SITE(34756)); Value L3_29257 = get(t55371, NM(191), SITE(34757)); Value f3_29258 = get(t55371, NM(201), SITE(34758)); Value dz_29259 = get(t55371, NM(313), SITE(34759)); Value G17_29260 = ({ const Value t55372 = Q5_29251; ({ const Value t55373[] = {get(d_29253, NM(1099), SITE(34760))}; invoke(t55372, NM(391), SITE(34761), t55373, uint32_t(1)); }); }); double Zc_29261 = (-num(dz_29259)); Value day17_29262 = get(L3_29257, NM(292), SITE(34762)); Value lines5_29263 = listed({construct(global(NM(422), SITE(34763)), nullptr, uint32_t(0)), construct(global(NM(422), SITE(34764)), nullptr, uint32_t(0))}); Value P15_29264 = ({ const Value t55374[] = {({ const Value t55376 = ({ Obj* t55375 = object(1); copyInto(t55375, Value(object())); Value{t55375}; }); !truthy(t55376) ? t55376 : get(K_29250, NM(149), SITE(34765)); }), add(TX(589), Value(Jround(num(get(d_29253, NM(78), SITE(34766)))))), Value(function(w3343, "", 0, {d_29253}, 2))}; call(G.remember_3004, undefined, t55374, uint32_t(3)); });
double out10_29265 = Jmax(0.0, ({ double t55379 = ({ double t55378 = ({ Value t55377 = get(K_29250, NM(78), SITE(34767)); (num(t55377) - num(get(d_29253, NM(1099), SITE(34768)))); }); Jhypot(t55378, (Zc_29261 - num(get(d_29253, NM(1656), SITE(34769))))); }); (t55379 - num(get(d_29253, NM(120), SITE(34770)))); })); double near13_29269 = (6.0 - num(dz_29259));
if ((equal(pass2_29252, TX(753)) && less(get(L3_29257, NM(223), SITE(34771)), Value(0.02), 1))) {
{
Value x_29288 = ({ const Value t55380 = K_29250; ({ const Value t55381[] = {get(d_29253, NM(1099), SITE(34772)), get(d_29253, NM(1656), SITE(34773))}; invoke(t55380, NM(322), SITE(34774), t55381, uint32_t(2)); }); }); Value y_29289 = ({ const Value t55382 = K_29250; ({ const Value t55383[] = {G17_29260, get(d_29253, NM(1656), SITE(34775))}; invoke(t55382, NM(323), SITE(34776), t55383, uint32_t(2)); }); }); double R4_29290 = ({ double t55385 = (num(get(d_29253, NM(120), SITE(34777))) * num(f3_29258)); (t55385 / num(({ Value t55384 = add(get(d_29253, NM(1656), SITE(34778)), dz_29259); add(t55384, Value((num(get(d_29253, NM(120), SITE(34779))) * 0.4))); }))); });
(void)({ const Value t55386[] = {K_29250, x_29288, y_29289, Value((R4_29290 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t55388 = (0.3 * num(get(L3_29257, NM(223), SITE(34780)))); (t55388 * num(({ const Value t55387[] = {Value(out10_29265), Value(0.0), Value(260.0)}; call(G.ease_258, undefined, t55387, uint32_t(3)); }))); }))}; call(G.glow3_2493, undefined, t55386, uint32_t(6)); });
}
}

{ double i_29292 = 0.0;
for (; ({ double t55390 = i_29292; (t55390 < G.NU_3038); }); (i_29292 = (i_29292 + 1.0))) {
{ double j_29293 = 0.0;
for (; ({ double t55392 = j_29293; (t55392 < G.NV2_3039); }); (j_29293 = (j_29293 + 1.0))) {
{
Value a2_29294 = ({ Value t55393 = element(P15_29264, i_29292); element(t55393, j_29293); }); Value b_29295 = ({ Value t55394 = element(P15_29264, (i_29292 + 1.0)); element(t55394, j_29293); }); Value e_29296 = ({ Value t55395 = element(P15_29264, (i_29292 + 1.0)); element(t55395, (j_29293 + 1.0)); }); Value g_29297 = ({ Value t55396 = element(P15_29264, i_29292); element(t55396, (j_29293 + 1.0)); }); Value mid5_29298 = listed({Value((num(({ Value t55397 = element(a2_29294, 0.0); add(t55397, element(e_29296, 0.0)); })) / 2.0)), Value((num(({ Value t55398 = element(a2_29294, 1.0); add(t55398, element(e_29296, 1.0)); })) / 2.0)), Value((num(({ Value t55399 = element(a2_29294, 2.0); add(t55399, element(e_29296, 2.0)); })) / 2.0)), Value((num(({ Value t55400 = element(a2_29294, 3.0); add(t55400, element(e_29296, 3.0)); })) / 2.0)), Value((num(({ Value t55401 = element(a2_29294, 4.0); add(t55401, element(e_29296, 4.0)); })) / 2.0)), Value((num(({ Value t55402 = element(a2_29294, 5.0); add(t55402, element(e_29296, 5.0)); })) / 2.0))});
if ((f3349(mid5_29298, pass2_29252, K_29250, Zc_29261, G17_29260) && ({ double t55406 = ({ Value t55403 = element(a2_29294, 1.0); Value t55404 = element(b_29295, 1.0); Value t55405 = element(e_29296, 1.0); Jmin(Jmin(Jmin(num(t55403), num(t55404)), num(t55405)), num(element(g_29297, 1.0))); }); (t55406 > (12.0 - num(dz_29259))); }))) {
{
Value r_29299 = ({ const Value t55407[] = {get(d_29253, NM(136), SITE(34781)), Value(i_29292), Value(j_29293)}; call(G.hash_259, undefined, t55407, uint32_t(3)); }); Value far7_29300 = ({ const Value t55408[] = {Value(({ Value t55409 = element(a2_29294, 1.0); Jmin(num(t55409), num(element(b_29295, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_258, undefined, t55408, uint32_t(3)); }); double al_29301 = (equal(pass2_29252, TX(753)) ? ({ double t55413 = ({ double t55412 = ({ double t55411 = (0.05 + (0.07 * num(r_29299))); (t55411 * Jpow((1.0 - ({ double t55410 = j_29293; (t55410 / G.NV2_3039); })), 1.2)); }); (t55412 * (0.35 + (0.65 * num(day17_29262)))); }); (t55413 + ((0.03 * num(get(L3_29257, NM(223), SITE(34782)))) * num(r_29299))); }) : ({ double t55415 = ({ double t55414 = (0.045 + (0.1 * Jpow(num(r_29299), 2.0))); (t55414 * (0.5 + (0.5 * num(day17_29262)))); }); (t55415 + ((0.05 * num(get(L3_29257, NM(223), SITE(34783)))) * num(r_29299))); }));
double x02_29302 = ({ Value t55416 = f3345(a2_29294, K_29250); Value t55417 = f3345(b_29295, K_29250); Value t55418 = f3345(e_29296, K_29250); Jmin(Jmin(Jmin(num(t55416), num(t55417)), num(t55418)), num(f3345(g_29297, K_29250))); }); double x12_29303 = ({ Value t55419 = f3345(a2_29294, K_29250); Value t55420 = f3345(b_29295, K_29250); Value t55421 = f3345(e_29296, K_29250); Jmax(Jmax(Jmax(num(t55419), num(t55420)), num(t55421)), num(f3345(g_29297, K_29250))); });
if ((less(Value(x12_29303), get(get(K_29250, NM(112), SITE(34784)), NM(7), SITE(34785)), 1) && less(Value(x02_29302), get(K_29250, NM(326), SITE(34786)), 0))) {
{
(void)({ const Value t55422 = c2_29254; invoke(t55422, NM(179), SITE(34787), nullptr, uint32_t(0)); });
(void)({ const Value t55423 = c2_29254; ({ const Value t55424[] = {f3345(a2_29294, K_29250), f3346(a2_29294, K_29250, G17_29260)}; invoke(t55423, NM(186), SITE(34788), t55424, uint32_t(2)); }); });
(void)({ const Value t55425 = c2_29254; ({ const Value t55426[] = {f3345(b_29295, K_29250), f3346(b_29295, K_29250, G17_29260)}; invoke(t55425, NM(185), SITE(34789), t55426, uint32_t(2)); }); });
(void)({ const Value t55427 = c2_29254; ({ const Value t55428[] = {f3345(e_29296, K_29250), f3346(e_29296, K_29250, G17_29260)}; invoke(t55427, NM(185), SITE(34790), t55428, uint32_t(2)); }); });
(void)({ const Value t55429 = c2_29254; ({ const Value t55430[] = {f3345(g_29297, K_29250), f3346(g_29297, K_29250, G17_29260)}; invoke(t55429, NM(185), SITE(34791), t55430, uint32_t(2)); }); });
(void)({ const Value t55431 = c2_29254; invoke(t55431, NM(184), SITE(34792), nullptr, uint32_t(0)); });
double sun_29304 = ((equal(pass2_29252, TX(755)) && less(get(L3_29257, NM(310), SITE(34797)), Value(0.1), 1)) ? ({ Value t55438 = ({ const Value t55432[] = {Value(((({ double t55437 = ({ double t55436 = ({ double t55434 = ({ Value t55433 = get(L3_29257, NM(114), SITE(34793)); (num(t55433) * num(element(mid5_29298, 3.0))); }); (t55434 * num(get(d_29253, NM(120), SITE(34794)))); }); (t55436 + ({ double t55435 = (0.3 * num(element(mid5_29298, 5.0))); (t55435 * num(get(d_29253, NM(454), SITE(34795)))); })); }); (t55437 + (0.35 * std::sin((i_29292 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_255, undefined, t55432, uint32_t(1)); }); (num(t55438) * num(get(L3_29257, NM(310), SITE(34796)))); }) : 0.0);
(void)({ const Value t55442 = ({ const Value t55439[] = {((sun_29304 > 0.02) ? ({ const Value t55440[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE19_2995, Value(sun_29304)}; call(mixc17_29256, undefined, t55440, uint32_t(3)); }) : (equal(pass2_29252, TX(753)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t55441[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_29257, NM(223), SITE(34798)))))}; call(mixc17_29256, undefined, t55441, uint32_t(3)); }))), Value(((al_29301 + (0.4 * sun_29304)) * num(far7_29300)))}; call(css12_29255, undefined, t55439, uint32_t(2)); }); set(c2_29254, NM(27), t55442, SITE(34799)); t55442; });
(void)({ const Value t55443 = c2_29254; invoke(t55443, NM(181), SITE(34800), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t55444(listed({listed({a2_29294, g_29297, Value(1.0)}), listed({a2_29294, b_29295, Value(0.0)})})); t55444.next();) { const Value t55445 = listOf(t55444.now()); Value p_29305 = element(t55445, 0.0); Value q2_29306 = element(t55445, 1.0); Value up__29307 = element(t55445, 2.0);
{
Value m3_29308 = ({ const Value t55446 = p_29305; ({ const Value t55447[] = {Value(function(w3350, "", 2, {q2_29306}, 2))}; invoke(t55446, NM(16), SITE(34801), t55447, uint32_t(1)); }); });
if (!f3349(m3_29308, pass2_29252, K_29250, Zc_29261, G17_29260)) {
continue;
}
Value l_29309 = f3347(p_29305, q2_29306, near13_29269);
if (!truthy(l_29309)) {
continue;
}
Value z_29310 = add(Value(Jmax(near13_29269, (num(({ Value t55448 = element(element(l_29309, 0.0), 1.0); add(t55448, element(element(l_29309, 1.0), 1.0)); })) / 2.0))), dz_29259); Value x02_29311 = f3345(element(l_29309, 0.0), K_29250); Value x12_29312 = f3345(element(l_29309, 1.0), K_29250);
if (((Jmax(num(x02_29311), num(x12_29312)) < (num(get(get(K_29250, NM(112), SITE(34802)), NM(7), SITE(34803))) - 20.0)) || less(Value(Jmin(num(x02_29311), num(x12_29312))), add(get(K_29250, NM(326), SITE(34804)), Value(20.0)), 1))) {
continue;
}
Value w_29313 = ({ const Value t55449[] = {Value((((truthy(({ const Value t55450 = up__29307; !truthy(t55450) ? t55450 : Value(!truthy(Jmod(i_29292, 4.0))); })) ? 2.4 : ((j_29293 == 0.0) ? 3.0 : 1.1)) * num(f3_29258)) / num(z_29310))), Value(0.7), Value(9.0)}; call(G.clamp4_255, undefined, t55449, uint32_t(3)); }); double k_29314 = Jround((num(w_29313) * 2.0)); Value S37_29315 = element(lines5_29263, (truthy(({ const Value t55451 = up__29307; !truthy(t55451) ? t55451 : Value(!truthy(Jmod(i_29292, 4.0))); })) ? 1.0 : 0.0));
Value t_29316 = ({ const Value t55452 = S37_29315; ({ const Value t55453[] = {Value(k_29314)}; invoke(t55452, NM(196), SITE(34805), t55453, uint32_t(1)); }); });
if (!truthy(t_29316)) {
(void)({ const Value t55454 = S37_29315; ({ const Value t55455[] = {Value(k_29314), (t_29316 = Value(array()))}; invoke(t55454, NM(199), SITE(34806), t55455, uint32_t(2)); }); });
}
(void)({ const Value t55456 = t_29316; ({ const Value t55457[] = {x02_29311, f3346(element(l_29309, 0.0), K_29250, G17_29260), x12_29312, f3346(element(l_29309, 1.0), K_29250, G17_29260)}; invoke(t55456, NM(2), SITE(34807), t55457, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t55458(({ const Value t55460 = lines5_29263; invoke(t55460, NM(52), SITE(34808), nullptr, uint32_t(0)); })); t55458.next();) { const Value t55459 = listOf(t55458.now()); Value n3_29319 = element(t55459, 0.0); Value S37_29320 = element(t55459, 1.0);
for (Walk t55461(S37_29320); t55461.next();) { const Value t55462 = listOf(t55461.now()); Value k_29321 = element(t55462, 0.0); Value l_29322 = element(t55462, 1.0);
{
(void)({ const Value t55463 = c2_29254; invoke(t55463, NM(179), SITE(34809), nullptr, uint32_t(0)); });
{ double i_29324 = 0.0;
for (; ({ double t55465 = i_29324; less(Value(t55465), lengthOf(l_29322, SITE(34810)), 0); }); (void)(i_29324 = (i_29324 + 4.0))) {
{
(void)({ const Value t55466 = c2_29254; ({ const Value t55467[] = {element(l_29322, i_29324), element(l_29322, (i_29324 + 1.0))}; invoke(t55466, NM(186), SITE(34811), t55467, uint32_t(2)); }); });
(void)({ const Value t55468 = c2_29254; ({ const Value t55469[] = {element(l_29322, (i_29324 + 2.0)), element(l_29322, (i_29324 + 3.0))}; invoke(t55468, NM(185), SITE(34812), t55469, uint32_t(2)); }); });
}
} }
Value col_29323 = ({ const Value t55470[] = {({ const Value t55471 = L3_29257; ({ const Value t55472[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t55471, NM(296), SITE(34813), t55472, uint32_t(1)); }); }), get(L3_29257, NM(79), SITE(34814)), Value((equal(pass2_29252, TX(753)) ? 0.3 : 0.12))}; call(mixc17_29256, undefined, t55470, uint32_t(3)); });
(void)({ const Value t55473 = TX(91); set(c2_29254, NM(177), t55473, SITE(34815)); t55473; });
(void)({ const Value t55476 = ({ const Value t55474[] = {col_29323, Value(({ double t55475 = (equal(pass2_29252, TX(753)) ? 0.5 : 0.85); (t55475 * (truthy(n3_29319) ? 1.0 : 0.8)); }))}; call(css12_29255, undefined, t55474, uint32_t(2)); }); set(c2_29254, NM(178), t55476, SITE(34816)); t55476; });
(void)({ const double t55477 = (num(k_29321) / 2.0); set(c2_29254, NM(182), Value(t55477), SITE(34817)); t55477; });
(void)({ const Value t55478 = c2_29254; invoke(t55478, NM(183), SITE(34818), nullptr, uint32_t(0)); });
if (truthy(({ const Value t55480 = ({ const Value t55479 = n3_29319; !truthy(t55479) ? t55479 : Value(less(get(L3_29257, NM(223), SITE(34819)), Value(0.05), 1)); }); !truthy(t55480) ? t55480 : Value(!equal(pass2_29252, TX(772))); }))) {
{
(void)({ const Value t55482 = ({ const Value t55481[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_29257, NM(223), SITE(34820)))))}; call(css12_29255, undefined, t55481, uint32_t(2)); }); set(c2_29254, NM(178), t55482, SITE(34821)); t55482; });
(void)({ const double t55483 = Jmax(0.7, (num(k_29321) / 6.0)); set(c2_29254, NM(182), Value(t55483), SITE(34822)); t55483; });
(void)({ const Value t55484 = c2_29254; invoke(t55484, NM(183), SITE(34823), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55485 = TX(757); set(c2_29254, NM(177), t55485, SITE(34824)); t55485; });
}
}
}
return undefined;
}
// r 94543
Value f3407(double q3_29724, Value w_29697, Value e_29704, Box* i_29716) { Globals& G = *now_; 
return ({ const Value t56177[] = {get(w_29697, NM(136), SITE(35317)), Value((7995.0 + q3_29724)), ({ double t56178 = (num(get(e_29704, NM(145), SITE(35318))) * 64.0); add(Value(t56178), i_29716->v); })}; call(G.hash_259, undefined, t56177, uint32_t(3)); });
}
// el2 96366
Value f3480(Value l2_30308, double k_30309, Value c2_30203) { Globals& G = *now_; 
(void)({ const Value t57577 = c2_30203; invoke(t57577, NM(179), SITE(36112), nullptr, uint32_t(0)); });
{ double i_30310 = 0.0;
for (; ({ double t57579 = i_30310; less(Value(t57579), lengthOf(l2_30308, SITE(36113)), 0); }); (void)(i_30310 = (i_30310 + 3.0))) {
{
(void)({ const Value t57580 = c2_30203; ({ const Value t57581[] = {({ Value t57582 = element(l2_30308, i_30310); add(t57582, element(l2_30308, (i_30310 + 2.0))); }), element(l2_30308, (i_30310 + 1.0))}; invoke(t57580, NM(186), SITE(36114), t57581, uint32_t(2)); }); });
(void)({ const Value t57583 = c2_30203; ({ const Value t57584[] = {element(l2_30308, i_30310), element(l2_30308, (i_30310 + 1.0)), element(l2_30308, (i_30310 + 2.0)), Value(Jmax(0.5, (num(element(l2_30308, (i_30310 + 2.0))) * k_30309))), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t57583, NM(180), SITE(36115), t57584, uint32_t(7)); }); });
}
} }
(void)({ const Value t57585 = c2_30203; invoke(t57585, NM(181), SITE(36116), nullptr, uint32_t(0)); });
return undefined;
}
// robed2 101699
Value f3779(Value K_32544, Value X_32545, Value z_32546, Value seed2_32547, Value o_32548) { Globals& G = *now_; if (missing(o_32548)) o_32548 = Value(object()); 
Value l_32549 = (truthy(get(o_32548, NM(880), SITE(39027))) ? G.COTTON2_3373 : G.SILK2_3372); Value q2_32550 = ({ const Value t63212 = get(o_32548, NM(193), SITE(39028)); truthy(t63212) ? t63212 : element(l_32549, ({ const Value t63210[] = {Value(({ double t63211 = (num(seed2_32547) * 5.0); (t63211 + double(i32(num(seed2_32547)) >> (u32(2.0) & 31))); })), lengthOf(l_32549, SITE(39029))}; call(G.mod2_3278, undefined, t63210, uint32_t(2)); })); }); Value b_32551 = ({ const Value t63217 = get(o_32548, NM(699), SITE(39030)); truthy(t63217) ? t63217 : (truthy(get(o_32548, NM(880), SITE(39031))) ? ({ Value t63214 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t63214, ({ const Value t63213[] = {seed2_32547, Value(3.0)}; call(G.mod2_3278, undefined, t63213, uint32_t(2)); })); }) : ({ Value t63216 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t63216, ({ const Value t63215[] = {seed2_32547, Value(4.0)}; call(G.mod2_3278, undefined, t63215, uint32_t(2)); })); })); }); const Value t63218 = o_32548; needObject(t63218); Value t63219 = get(t63218, NM(144), SITE(39032)); if (t63219.undef()) t63219 = Value(1.0); Value dir_32552 = t63219; Value walk6_32553 = get(t63218, NM(141), SITE(39033)); Value pose3_32554 = get(t63218, NM(143), SITE(39034)); Value t63220 = get(t63218, NM(163), SITE(39035)); if (t63220.undef()) t63220 = Value(1.0); Value k_32555 = t63220; Value has10_32556 = get(t63218, NM(58), SITE(39036)); Value x_32557 = ({ const Value t63221 = K_32544; ({ const Value t63222[] = {X_32545, z_32546}; invoke(t63221, NM(322), SITE(39037), t63222, uint32_t(2)); }); });
if ((less(x_32557, Value((num(get(get(K_32544, NM(112), SITE(39038)), NM(7), SITE(39039))) - 30.0)), 0) || less(x_32557, add(get(K_32544, NM(326), SITE(39040)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t63223 = K_32544; ({ const Value t63224[] = {X_32545, z_32546, ({ Obj* t63225 = object(9); copyInto(t63225, ({ const Value t63226 = K_32544; ({ const Value t63227[] = {seed2_32547}; invoke(t63226, NM(378), SITE(39041), t63227, uint32_t(1)); }); })); t63225->put(NM(91), ({ const Value t63228[] = {q2_32550}; call(G.hex5_3371, undefined, t63228, uint32_t(1)); })); t63225->put(NM(97), ({ const Value t63229[] = {({ const Value t63230 = q2_32550; ({ const Value t63231[] = {Value(function(w3780, "", 1, {}, 2))}; invoke(t63230, NM(16), SITE(39042), t63231, uint32_t(1)); }); })}; call(G.hex5_3371, undefined, t63229, uint32_t(1)); })); t63225->put(NM(144), dir_32552); t63225->put(NM(141), walk6_32553); t63225->put(NM(143), pose3_32554); t63225->put(NM(163), k_32555); t63225->put(NM(58), has10_32556); copyInto(t63225, ({ const Value t63232 = get(o_32548, NM(1649), SITE(39043)); truthy(t63232) ? t63232 : Value(object()); })); Value{t63225}; })}; invoke(t63223, NM(156), SITE(39044), t63224, uint32_t(3)); }); });
double m3_32558 = (({ Value t63233 = get(K_32544, NM(201), SITE(39045)); (num(t63233) / num(add(z_32546, get(K_32544, NM(313), SITE(39046))))); }) * num(k_32555)); double y_32559 = ({ Value t63242 = ({ Value t63240 = ({ const Value t63234 = K_32544; ({ const Value t63235[] = {(less(z_32546, Value(52.0), 0) ? ({ const Value t63236 = get(K_32544, NM(149), SITE(39047)); ({ const Value t63237[] = {X_32545}; invoke(t63236, NM(42), SITE(39048), t63237, uint32_t(1)); }); }) : ({ const Value t63238 = get(K_32544, NM(79), SITE(39049)); ({ const Value t63239[] = {X_32545, z_32546}; invoke(t63238, NM(54), SITE(39050), t63239, uint32_t(2)); }); })), z_32546}; invoke(t63234, NM(323), SITE(39051), t63235, uint32_t(2)); }); }); add(t63240, Value((less(z_32546, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t63242) - (num(({ const Value t63241 = get(o_32548, NM(679), SITE(39052)); truthy(t63241) ? t63241 : Value(0.0); })) * m3_32558)); });
if (((m3_32558 < 6.0) || equal(pose3_32554, TX(969)))) {
return undefined;
}
Value P15_32560 = ({ const Value t63243[] = {K_32544, x_32557, Value(y_32559), Value(m3_32558), ({ const Value t63244 = K_32544; ({ const Value t63245[] = {get(K_32544, NM(49), SITE(39053)), Value(0.5)}; invoke(t63244, NM(262), SITE(39054), t63245, uint32_t(2)); }); }), dir_32552}; call(G.pen6_3215, undefined, t63243, uint32_t(6)); }); Value f3_32561 = ({ const Value t63246[] = {K_32544}; call(G.near6_2489, undefined, t63246, uint32_t(1)); }); double st4_32562 = (equal(walk6_32553, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_32553)))));
(void)({ const Value t63247 = P15_32560; ({ const Value t63248[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_32562)), Value(0.1)}), listed({Value((0.2 + st4_32562)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t63249[] = {q2_32550}; call(f3_32561, undefined, t63249, uint32_t(1)); }), Value((m3_32558 > 14.0))}; invoke(t63247, NM(274), SITE(39055), t63248, uint32_t(3)); }); });
(void)({ const Value t63250 = P15_32560; ({ const Value t63251[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_32562)), Value(0.12)})})}), ({ const Value t63252[] = {({ const Value t63253[] = {q2_32550, G.BLACK20_3207, Value(0.3)}; call(G.rgb7_3219, undefined, t63253, uint32_t(3)); })}; call(f3_32561, undefined, t63252, uint32_t(1)); }), Value(0.7)}; invoke(t63250, NM(275), SITE(39056), t63251, uint32_t(3)); }); });
(void)({ const Value t63254 = P15_32560; ({ const Value t63255[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t63256[] = {b_32551}; call(f3_32561, undefined, t63256, uint32_t(1)); }), Value(false)}; invoke(t63254, NM(112), SITE(39057), t63255, uint32_t(6)); }); });
if ((!equal(get(o_32548, NM(1692), SITE(39058)), Value(1.0)) && (m3_32558 > 7.0))) {
(void)({ const Value t63257 = P15_32560; ({ const Value t63258[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t63259[] = {b_32551}; call(f3_32561, undefined, t63259, uint32_t(1)); }), Value(false)}; invoke(t63257, NM(112), SITE(39059), t63258, uint32_t(6)); }); });
}
if (!equal(get(o_32548, NM(1693), SITE(39060)), Value(0.0))) {
(void)({ const Value t63260 = P15_32560; ({ const Value t63261[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t63262[] = {({ const Value t63263[] = {q2_32550, G.BLACK20_3207, Value(0.1)}; call(G.rgb7_3219, undefined, t63263, uint32_t(3)); })}; call(f3_32561, undefined, t63262, uint32_t(1)); }), Value(false)}; invoke(t63260, NM(274), SITE(39061), t63261, uint32_t(3)); }); });
}
return undefined;
}
// function 105556
Value w3965(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33944 = c[0]; 
return ({ const Value t65560[] = {sc_33873, get(e_33944, NM(1029), SITE(40565))}; call(G.G__3537, undefined, t65560, uint32_t(2)); });
}
// lit7 106995
Value f4074(Value c2_34718, Value tint4_34681) { 
return listed({Value(({ Value t67170 = element(c2_34718, 0.0); (num(t67170) * num(element(tint4_34681, 0.0))); })), Value(({ Value t67171 = element(c2_34718, 1.0); (num(t67171) * num(element(tint4_34681, 1.0))); })), Value(({ Value t67172 = element(c2_34718, 2.0); (num(t67172) * num(element(tint4_34681, 2.0))); }))});
}
// bush2 109456
Value f4128(Value K_35190, Value X_35191, double d_35192) { Globals& G = *now_; 
Value c2_35193 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t67491 = K_35190; ({ const Value t67492[] = {listed({listed({X_35191, Value(1.05), Value(d_35192)}), listed({add(X_35191, Value(2.2)), Value(0.85), Value(d_35192)}), listed({add(X_35191, Value(2.2)), Value(1.75), Value(d_35192)}), listed({add(X_35191, Value(0.2)), Value(1.6), Value(d_35192)})}), c2_35193}; invoke(t67491, NM(688), SITE(41671), t67492, uint32_t(2)); }); });
(void)({ const Value t67493 = K_35190; ({ const Value t67494[] = {listed({listed({add(X_35191, Value(2.2)), Value(0.85), Value(d_35192)}), listed({add(X_35191, Value(7.6)), Value(1.45), Value(d_35192)}), listed({add(X_35191, Value(7.6)), Value(1.75), Value(d_35192)}), listed({add(X_35191, Value(2.2)), Value(1.75), Value(d_35192)})}), ({ const Value t67495[] = {c2_35193, Value(0.95)}; call(G.dim8_3648, undefined, t67495, uint32_t(2)); })}; invoke(t67493, NM(688), SITE(41672), t67494, uint32_t(2)); }); });
(void)({ const Value t67496 = K_35190; ({ const Value t67497[] = {add(X_35191, Value(0.3)), add(X_35191, Value(7.4)), Value(1.32), Value(1.42), Value((d_35192 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67496, NM(366), SITE(41673), t67497, uint32_t(6)); }); });
(void)({ const Value t67498 = K_35190; ({ const Value t67499[] = {listed({listed({add(X_35191, Value(1.5)), Value(1.75), Value(d_35192)}), listed({add(X_35191, Value(3.7)), Value(1.7), Value(d_35192)}), listed({add(X_35191, Value(3.4)), Value(2.35), Value(d_35192)}), listed({add(X_35191, Value(1.9)), Value(2.35), Value(d_35192)})}), get(G.C2_3649, NM(295), SITE(41674))}; invoke(t67498, NM(688), SITE(41675), t67499, uint32_t(2)); }); });
(void)({ const Value t67500 = K_35190; ({ const Value t67501[] = {add(X_35191, Value(1.7)), add(X_35191, Value(3.3)), Value((d_35192 - 5.2)), Value((d_35192 + 5.2)), Value(2.5), Value(2.5), c2_35193}; invoke(t67500, NM(444), SITE(41676), t67501, uint32_t(7)); }); });
(void)({ const Value t67502 = K_35190; ({ const Value t67503[] = {add(X_35191, Value(1.7)), add(X_35191, Value(3.3)), Value(2.4), Value(2.52), Value((d_35192 - 5.2)), ({ const Value t67504[] = {c2_35193, Value(0.8)}; call(G.dim8_3648, undefined, t67504, uint32_t(2)); })}; invoke(t67502, NM(366), SITE(41677), t67503, uint32_t(6)); }); });
(void)({ const Value t67505 = K_35190; ({ const Value t67506[] = {listed({listed({add(X_35191, Value(6.7)), Value(1.6), Value(d_35192)}), listed({add(X_35191, Value(7.6)), Value(1.6), Value(d_35192)}), listed({add(X_35191, Value(7.8)), Value(2.9), Value(d_35192)}), listed({add(X_35191, Value(7.2)), Value(2.9), Value(d_35192)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67505, NM(688), SITE(41678), t67506, uint32_t(2)); }); });
(void)({ const Value t67507 = K_35190; ({ const Value t67508[] = {add(X_35191, Value(1.5)), Value(0.35), Value(0.35), Value((d_35192 - 0.3)), get(G.C2_3649, NM(793), SITE(41679))}; invoke(t67507, NM(261), SITE(41680), t67508, uint32_t(5)); }); });
(void)({ const Value t67509 = K_35190; ({ const Value t67510[] = {add(X_35191, Value(1.5)), Value(0.5), Value((d_35192 - 0.28)), add(X_35191, Value(2.2)), Value(0.95), Value(d_35192), Value(0.08), get(G.C2_3649, NM(1758), SITE(41681))}; invoke(t67509, NM(617), SITE(41682), t67510, uint32_t(8)); }); });
(void)({ const Value t67511 = K_35190; ({ const Value t67512[] = {add(X_35191, Value(7.4)), Value(1.05), Value(0.14), Value(d_35192), get(G.C2_3649, NM(793), SITE(41683))}; invoke(t67511, NM(261), SITE(41684), t67512, uint32_t(5)); }); });
(void)({ const Value t67513 = K_35190; ({ const Value t67514[] = {Value((num(X_35191) - 0.12)), Value((num(X_35191) - 0.04)), Value(0.5), Value(2.2), Value(d_35192), get(G.C2_3649, NM(223), SITE(41685))}; invoke(t67513, NM(366), SITE(41686), t67514, uint32_t(6)); }); });
return undefined;
}
// stroke 109574
Value f4144(Value a3_35291, Value b2_35292, double w_35293, Value c2_35294, double z_35295, double v_35296, Value out10_35226) { if (missing(v_35296)) v_35296 = w_35293; 
return f4143(listed({listed({element(a3_35291, 0.0), Value((num(element(a3_35291, 1.0)) - (w_35293 / 2.0)))}), listed({element(b2_35292, 0.0), Value((num(element(b2_35292, 1.0)) - (v_35296 / 2.0)))}), listed({element(b2_35292, 0.0), add(element(b2_35292, 1.0), Value((v_35296 / 2.0)))}), listed({element(a3_35291, 0.0), add(element(a3_35291, 1.0), Value((w_35293 / 2.0)))})}), c2_35294, z_35295, undefined, out10_35226);
}
// M7 113017
Value f4394(Value v_36948, Value card4_36872, double q2_36884, double k_36878) { 
return ({ Value t70524 = get(card4_36872, NM(254), SITE(43817)); add(t70524, Value(((num(v_36948) * q2_36884) / k_36878))); });
}
// function 113801
Value w4470(const Call& c) { Globals& G = *now_; (void)c;   const double j_37438 = num(c.fn->held_()[0]); const double m3_37439 = num(c.fn->held_()[1]);  Value e_37443 = c[0]; 
return Value(double(i32(num(({ Value t71270 = element(element(G.HEAT_3851, j_37438), e_37443); add(t71270, Value((({ Value t71269 = element(element(G.HEAT_3851, (j_37438 + 1.0)), e_37443); (num(t71269) - num(element(element(G.HEAT_3851, j_37438), e_37443))); }) * m3_37439))); }))) | i32(0.0)));
}
// lanesEach 114455
Value w4504(const Call& c) { (void)c;      
return Value(2.0);
}
// quad2 114762
Value f4544(double X02_37879, double X12_37880, Value o0_37881, Value o1_37882, double y02_37883, double y12_37884, Value q2_37885, Value d0_37886, Value d1_37887, Value H6_37855, Value mid5_37864, double ca_37862, double sa_37863) { if (missing(d1_37887)) d1_37887 = d0_37886; 
return ({ const Value t72196 = H6_37855; ({ const Value t72197[] = {f4541(X02_37879, o0_37881, y02_37883, d0_37886, mid5_37864, ca_37862, sa_37863), f4541(X02_37879, o1_37882, y02_37883, d0_37886, mid5_37864, ca_37862, sa_37863), f4541(X12_37880, o1_37882, y12_37884, d1_37887, mid5_37864, ca_37862, sa_37863), f4541(X12_37880, o0_37881, y12_37884, d1_37887, mid5_37864, ca_37862, sa_37863), q2_37885, Value(3.0)}; invoke(t72196, NM(1660), SITE(44946), t72197, uint32_t(6)); }); });
}
// function 114848
Value w4556(const Call& c) { (void)c;     Value v_37972 = c[0]; 
return Value((num(v_37972) / 255.0));
}
// X 115014
double f4576(Value v_38099, double x02_38090, double u_38091) { 
return (x02_38090 + ((num(v_38099) * u_38091) * 0.52));
}
// up6 115058
Value f4585(Value p_38124, double h4_38125) { 
return listed({element(p_38124, 0.0), add(element(p_38124, 1.0), Value(h4_38125)), element(p_38124, 2.0)});
}
// sx 118377
Value f4672(Value z_38676, Value A3_38644) { 
return ({ Value t73486 = get(A3_38644, NM(7), SITE(45788)); add(t73486, Value((num(z_38676) * num(get(A3_38644, NM(163), SITE(45789)))))); });
}
// plan 119037
Value w4795(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38967 = c.fn->held_()[0]; const Value len2_38979 = c.fn->held_()[1];  Value z_39345 = c[0]; 
return ({ const Value t74892[] = {get(E2_38967, NM(473), SITE(46577)), Value((num(z_39345) / num(len2_38979)))}; call(G.line4_3996, undefined, t74892, uint32_t(2)); });
}
// function 120329
Value w4926(const Call& c) { (void)c;   const Value q2_40055 = c.fn->held_()[0]; const Value P15_40063 = c.fn->held_()[1];   
return ({ Value t75665; t75665 = ({ const Value t75666 = q2_40055; const Value t75667 = get(t75666, NM(688), SITE(46939)); if (t75667.none()) goto L75664; ({ const Value t75668[] = {P15_40063}; call(t75667, t75666, t75668, uint32_t(1)); }); }); L75664: t75665; });
}
// rowsOf 137442
Value f4979(Value o_40392, Value room8_40393) { if (missing(room8_40393)) room8_40393 = Value(Jmin(364.0, (num(global(NM(9), SITE(47355))) - 76.0))); 


for (Walk t76578(listed({Value(14.0), Value(6.0)})); t76578.next();) { Value pad3_40410 = t76578.now();
{
Value c2_40411 = ({ Value t76579 = lengthOf(o_40392, SITE(47356)); f4984(t76579, f4982(o_40392, pad3_40410, room8_40393)); });
if (truthy(c2_40411)) {
return f4980(o_40392, c2_40411, Value(function(w4985, "", 0, {}, 2)));
}
}
}
Value top3_40397 = ({ const Value t76580 = o_40392; ({ const Value t76581[] = {Value(function(w4986, "", 1, {}, 2))}; invoke(t76580, NM(53), SITE(47357), t76581, uint32_t(1)); }); }); Value rest5_40398 = ({ const Value t76582 = o_40392; ({ const Value t76583[] = {Value(function(w4987, "", 1, {}, 2))}; invoke(t76582, NM(53), SITE(47358), t76583, uint32_t(1)); }); });
if (truthy(({ const Value t76584 = lengthOf(top3_40397, SITE(47359)); !truthy(t76584) ? t76584 : lengthOf(rest5_40398, SITE(47360)); }))) {
for (Walk t76585(listed({Value(14.0), Value(6.0)})); t76585.next();) { Value pad3_40414 = t76585.now();
{
Value c2_40415 = ({ Value t76586 = lengthOf(rest5_40398, SITE(47361)); f4984(t76586, f4982(rest5_40398, pad3_40414, room8_40393)); });
if (truthy(({ const Value t76587 = c2_40415; !truthy(t76587) ? t76587 : Value(less(c2_40415, lengthOf(top3_40397, SITE(47362)), 1)); }))) {
return ({ Value t76589 = ({ Arr* t76588 = array(2); spread(t76588, top3_40397); spread(t76588, rest5_40398); Value{t76588}; }); double t76590 = (num(c2_40415) * num(lengthOf(top3_40397, SITE(47363)))); f4980(t76589, Value(t76590), Value(function(w4988, "", 1, {top3_40397, c2_40415}, 2))); });
}
}
}
}
return ({ double t76591 = f4982(o_40392, Value(14.0), room8_40393); f4980(o_40392, Value(t76591), Value(function(w4989, "", 0, {}, 2))); });
}
// tone3 146951
Value f5070(double v_41181, Value light5_41167, Value c2_41175) { 
return ({ const Value t78134 = light5_41167; ({ const Value t78135[] = {({ const Value t78136 = c2_41175; ({ const Value t78137[] = {Value(function(w5071, "", 1, {Value(v_41181)}, 2))}; invoke(t78136, NM(16), SITE(48410), t78137, uint32_t(1)); }); })}; invoke(t78134, NM(296), SITE(48411), t78135, uint32_t(1)); }); });
}
// lines3 148105
Value w5088(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41292 = restArgs(c, 0); 
for (Walk t78333(({ const Value t78334 = lists_41292; invoke(t78334, NM(681), SITE(48497), nullptr, uint32_t(0)); })); t78333.next();) { Value c2_41293 = t78333.now();
for (Walk t78335(listed({get(c2_41293, NM(498), SITE(48498)), get(c2_41293, NM(1206), SITE(48499))})); t78335.next();) { Value v_41294 = t78335.now();
if (truthy(v_41294)) {
(void)({ const Value t78344 = ({ const Value t78343 = ({ Value t78336 = G.LINES4_4721; element(t78336, get(c2_41293, NM(140), SITE(48500))); }); truthy(t78343) ? t78343 : ({ Value t78338; t78338 = ({ const Value t78341 = ({ const Value t78339 = get(v_41294, NM(1906), SITE(48501)); if (t78339.none()) goto L78337; ({ const Value t78340[] = {regex(TX(2722), "g"), TX(2723)}; invoke(t78339, NM(1570), SITE(48502), t78340, uint32_t(2)); }); }); ({ const Value t78342[] = {regex(TX(2724), "g"), TX(2725)}; invoke(t78341, NM(1570), SITE(48503), t78342, uint32_t(2)); }); }); L78337: t78338; }); }); set(v_41294, NM(1906), t78344, SITE(48504)); t78344; });
}
}
}
return undefined;
}
// bubble2 152805
Value f5145(Value x_41542, Value text2_41543, Value a2_41544, double top3_41545, Value w_41546, double alpha_41547, Value wide4_41548) { Globals& G = *now_; if (missing(alpha_41547)) alpha_41547 = 1.0; if (missing(wide4_41548)) wide4_41548 = Value(128.0); 
if (!(alpha_41547 > 0.01)) {
return undefined;
}
(void)({ const Value t78838 = ({ const Value t78837[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t78837, uint32_t(2)); }); set(x_41542, NM(26), t78838, SITE(48837)); t78838; });
Value words2_41549 = ({ const Value t78839 = text2_41543; ({ const Value t78840[] = {TX(231)}; invoke(t78839, NM(20), SITE(48838), t78840, uint32_t(1)); }); }); Value L3_41550 = listed({TX(2)});
for (Walk t78841(words2_41549); t78841.next();) { Value q2_41556 = t78841.now();
{
Value s2_41557 = (truthy(({ const Value t78844 = L3_41550; ({ const Value t78845[] = {Value((-1.0))}; invoke(t78844, NM(54), SITE(48840), t78845, uint32_t(1)); }); })) ? add(add(({ const Value t78842 = L3_41550; ({ const Value t78843[] = {Value((-1.0))}; invoke(t78842, NM(54), SITE(48839), t78843, uint32_t(1)); }); }), TX(231)), q2_41556) : q2_41556);
if (truthy(({ const bool t78850 = less(get(({ const Value t78846 = x_41542; ({ const Value t78847[] = {s2_41557}; invoke(t78846, NM(28), SITE(48841), t78847, uint32_t(1)); }); }), NM(29), SITE(48842)), wide4_41548, 1); !t78850 ? Value(t78850) : ({ const Value t78848 = L3_41550; ({ const Value t78849[] = {Value((-1.0))}; invoke(t78848, NM(54), SITE(48843), t78849, uint32_t(1)); }); }); }))) {
(void)({ const Value t78851 = L3_41550; ({ const Value t78852[] = {q2_41556}; invoke(t78851, NM(2), SITE(48844), t78852, uint32_t(1)); }); });
} else {
(void)({ const Value t78853 = s2_41557; put(L3_41550, Value((num(lengthOf(L3_41550, SITE(48845))) - 1.0)), t78853); t78853; });
}
}
}
double W9_41551 = num(add(({ const Value t78854 = global(NM(14), SITE(48846)); ({ Arr* t78855 = array(1); spread(t78855, ({ const Value t78856 = L3_41550; ({ const Value t78857[] = {Value(function(w5146, "", 1, {x_41542}, 2))}; invoke(t78856, NM(16), SITE(48847), t78857, uint32_t(1)); }); })); const Value t78855r = invoke(t78854, NM(250), SITE(48848), t78855->a, uint32_t(t78855->n)); keep(t78855); t78855r; }); }), Value(14.0))); double H6_41552 = ((num(lengthOf(L3_41550, SITE(48849))) * 14.0) + 8.0); Value l_41553 = ({ const Value t78858[] = {Value((num(a2_41544) - (W9_41551 * 0.5))), Value(4.0), Value(((num(w_41546) - W9_41551) - 4.0))}; call(G.clamp23_4874, undefined, t78858, uint32_t(3)); }); double y_41554 = Jmax(3.0, ((top3_41545 - H6_41552) - 7.0)); Value p_41555 = ({ const Value t78859[] = {a2_41544, add(l_41553, Value(10.0)), Value((num(add(l_41553, Value(W9_41551))) - 10.0))}; call(G.clamp23_4874, undefined, t78859, uint32_t(3)); });
(void)({ const Value t78860 = x_41542; invoke(t78860, NM(35), SITE(48850), nullptr, uint32_t(0)); });
(void)({ const double t78861 = alpha_41547; set(x_41542, NM(30), Value(t78861), SITE(48851)); t78861; });
(void)({ const Value t78862 = TX(2805); set(x_41542, NM(27), t78862, SITE(48852)); t78862; });
(void)({ const Value t78863 = G.INK8_4877; set(x_41542, NM(178), t78863, SITE(48853)); t78863; });
(void)({ const double t78864 = 1.2; set(x_41542, NM(182), Value(t78864), SITE(48854)); t78864; });
(void)({ const Value t78865 = x_41542; invoke(t78865, NM(179), SITE(48855), nullptr, uint32_t(0)); });
(void)({ const Value t78866 = x_41542; ({ const Value t78867[] = {l_41553, Value(y_41554), Value(W9_41551), Value(H6_41552), Value(6.0)}; invoke(t78866, NM(1541), SITE(48856), t78867, uint32_t(5)); }); });
(void)({ const Value t78868 = x_41542; invoke(t78868, NM(183), SITE(48857), nullptr, uint32_t(0)); });
(void)({ const Value t78869 = x_41542; invoke(t78869, NM(181), SITE(48858), nullptr, uint32_t(0)); });
(void)({ const Value t78870 = x_41542; invoke(t78870, NM(179), SITE(48859), nullptr, uint32_t(0)); });
(void)({ const Value t78871 = x_41542; ({ const Value t78872[] = {Value((num(p_41555) - 5.0)), Value(((y_41554 + H6_41552) - 0.6))}; invoke(t78871, NM(186), SITE(48860), t78872, uint32_t(2)); }); });
(void)({ const Value t78873 = x_41542; ({ const Value t78874[] = {p_41555, Value(((y_41554 + H6_41552) + 6.0))}; invoke(t78873, NM(185), SITE(48861), t78874, uint32_t(2)); }); });
(void)({ const Value t78875 = x_41542; ({ const Value t78876[] = {add(p_41555, Value(5.0)), Value(((y_41554 + H6_41552) - 0.6))}; invoke(t78875, NM(185), SITE(48862), t78876, uint32_t(2)); }); });
(void)({ const Value t78877 = x_41542; invoke(t78877, NM(181), SITE(48863), nullptr, uint32_t(0)); });
(void)({ const Value t78878 = x_41542; invoke(t78878, NM(179), SITE(48864), nullptr, uint32_t(0)); });
(void)({ const Value t78879 = x_41542; ({ const Value t78880[] = {Value((num(p_41555) - 5.0)), Value((y_41554 + H6_41552))}; invoke(t78879, NM(186), SITE(48865), t78880, uint32_t(2)); }); });
(void)({ const Value t78881 = x_41542; ({ const Value t78882[] = {p_41555, Value(((y_41554 + H6_41552) + 6.0))}; invoke(t78881, NM(185), SITE(48866), t78882, uint32_t(2)); }); });
(void)({ const Value t78883 = x_41542; ({ const Value t78884[] = {add(p_41555, Value(5.0)), Value((y_41554 + H6_41552))}; invoke(t78883, NM(185), SITE(48867), t78884, uint32_t(2)); }); });
(void)({ const Value t78885 = x_41542; invoke(t78885, NM(183), SITE(48868), nullptr, uint32_t(0)); });
(void)({ const Value t78886 = TX(2806); set(x_41542, NM(27), t78886, SITE(48869)); t78886; });
(void)({ const Value t78887 = TX(11); set(x_41542, NM(31), t78887, SITE(48870)); t78887; });
(void)({ const Value t78888 = L3_41550; ({ const Value t78889[] = {Value(function(w5147, "", 2, {x_41542, l_41553, Value(W9_41551), Value(y_41554)}, 2))}; invoke(t78888, NM(21), SITE(48871), t78889, uint32_t(1)); }); });
(void)({ const Value t78890 = x_41542; invoke(t78890, NM(40), SITE(48872), nullptr, uint32_t(0)); });
(void)({ const Value t78891 = TX(13); set(x_41542, NM(31), t78891, SITE(48873)); t78891; });
return listed({l_41553, Value(y_41554), Value(W9_41551), Value(H6_41552)});
}
// function 155137
Value w5150(const Call& c) { (void)c;   const Value s2_41570 = c.fn->held_()[0];  Value h5_41575 = c[0]; 
return Value((less(s2_41570, get(h5_41575, NM(125), SITE(48918)), 3) && less(s2_41570, get(h5_41575, NM(126), SITE(48919)), 2)));
}
// amends 158350
Value f5173(Value s2_41762, Value k_41763, Value id_41764, Box* own9_41648, Box* makeCar2_41662, Box* between6_41651, Box* pick7_41652, Box* worth3_41674, Box* stamp3_41647, Box* note2_41640, Box* carName2_41657, Box* low9_41666) { Globals& G = *now_; 
Value D10_41765 = element(G.DOOMED_122, k_41763); Value lost2_41766 = ({ const Value t79147[] = {s2_41762, id_41764}; call(own9_41648->v, undefined, t79147, uint32_t(2)); }); Value was_41767 = ({ const Value t79151 = ({ Value t79149; t79149 = ({ const Value t79150 = lost2_41766; if (t79150.none()) goto L79148; get(t79150, NM(1161), SITE(49157)); }); L79148: t79149; }); !t79151.none() ? t79151 : Value(0.0); }); Value n3_41768 = ({ const Value t79152[] = {s2_41762, Value(19.0), Value(0.72)}; call(makeCar2_41662->v, undefined, t79152, uint32_t(3)); });
(void)({ const Value t79153 = global(NM(51), SITE(49158)); ({ const Value t79154[] = {n3_41768, made(SHAPE(741), {Value(Jmax(46.0, num(get(n3_41768, NM(1914), SITE(49159))))), Value(Jmax(40.0, num(get(n3_41768, NM(1921), SITE(49160))))), Value(Jmax(30.0, num(get(n3_41768, NM(1996), SITE(49161))))), Value(Jmax(45.0, num(get(n3_41768, NM(1998), SITE(49162))))), Value(Jmin(num(get(n3_41768, NM(6), SITE(49163))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t79155[] = {s2_41762, Value(0.0), Value(600.0)}; call(between6_41651->v, undefined, t79155, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(742), {TX(2831), Value(true), Value(true), Value(0.3)}), made(SHAPE(742), {TX(857), Value(true), Value(true), Value(0.5)}), made(SHAPE(739), {({ const Value t79156[] = {s2_41762, listed({TX(2838), TX(2839), TX(2840)})}; call(pick7_41652->v, undefined, t79156, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2841)})}; invoke(t79153, NM(453), SITE(49164), t79154, uint32_t(2)); }); });
(void)({ const double t79157 = 290000.0; set(n3_41768, NM(1236), Value(t79157), SITE(49165)); t79157; });
(void)({ Value t79159 = get(n3_41768, NM(1755), SITE(49168)); ({ const double t79158 = Jmax(35.0, num(get(get(n3_41768, NM(1755), SITE(49166)), NM(12), SITE(49167)))); set(t79159, NM(12), Value(t79158), SITE(49169)); t79158; }); });
{ double g_41769 = 0.0;
for (; ((g_41769 < 12.0) && ({ Value t79162 = ({ const Value t79161[] = {n3_41768}; call(worth3_41674->v, undefined, t79161, uint32_t(1)); }); less(t79162, Value((0.85 * num(was_41767))), 1); })); (g_41769 = (g_41769 + 1.0))) {
{
(void)({ const double t79163 = Jmax(32.0, (num(get(n3_41768, NM(6), SITE(49170))) - 4.0)); set(n3_41768, NM(6), Value(t79163), SITE(49171)); t79163; });
(void)({ const Value t79164 = n3_41768; const Value t79166 = get(t79164, NM(2009), SITE(49172)); const Value t79167 = add(t79166, Value(20000.0)); set(t79164, NM(2009), t79167, SITE(49173)); t79167; });
}
} }
(void)({ const Value t79170 = ({ const Value t79168 = get(s2_41762, NM(1427), SITE(49174)); ({ const Value t79169[] = {Value(function(w5174, "", 1, {id_41764}, 2))}; invoke(t79168, NM(53), SITE(49175), t79169, uint32_t(1)); }); }); set(s2_41762, NM(1427), t79170, SITE(49176)); t79170; });
(void)({ const Value t79173 = ({ const Value t79171 = get(s2_41762, NM(2011), SITE(49177)); ({ const Value t79172[] = {Value(function(w5175, "", 1, {id_41764}, 2))}; invoke(t79171, NM(53), SITE(49178), t79172, uint32_t(1)); }); }); set(s2_41762, NM(2011), t79173, SITE(49179)); t79173; });
(void)({ const Value t79174 = get(s2_41762, NM(1427), SITE(49180)); ({ const Value t79175[] = {n3_41768}; invoke(t79174, NM(2), SITE(49181), t79175, uint32_t(1)); }); });
(void)f5208(s2_41762, TX(2842), made(SHAPE(743), {element(get(D10_41765, NM(976), SITE(49182)), 0.0), element(get(D10_41765, NM(976), SITE(49183)), 1.0)}));
(void)({ const Value t79178 = ({ const Value t79177 = get(s2_41762, NM(2003), SITE(49186)); Value t79176 = get(t79177, NM(2012), SITE(49184)); if (!truthy(t79176)) { t79176 = Value(array()); set(t79177, NM(2012), t79176, SITE(49185)); } t79176; }); ({ const Value t79179[] = {made(SHAPE(744), {k_41763, Value(0.0), add(({ const Value t79180[] = {s2_41762}; call(stamp3_41647->v, undefined, t79180, uint32_t(1)); }), Value(3.0))})}; invoke(t79178, NM(2), SITE(49187), t79179, uint32_t(1)); }); });
(void)({ const Value t79181[] = {s2_41762, get(D10_41765, NM(2013), SITE(49188))}; call(note2_41640->v, undefined, t79181, uint32_t(2)); });
(void)({ const Value t79182[] = {s2_41762, glue({TX(2843), ({ const Value t79183[] = {get(D10_41765, NM(6), SITE(49189))}; call(carName2_41657->v, undefined, t79183, uint32_t(1)); }), TX(2844), ({ const Value t79184[] = {element(get(D10_41765, NM(976), SITE(49190)), 0.0)}; call(low9_41666->v, undefined, t79184, uint32_t(1)); }), TX(2845), element(get(D10_41765, NM(976), SITE(49191)), 1.0)})}; call(note2_41640->v, undefined, t79182, uint32_t(2)); });
(void)f5172(s2_41762, k_41763);
return undefined;
}
// function 158085
Value w5217(const Call& c) { (void)c;     Value x_41896 = c[0]; 
return get(x_41896, NM(682), SITE(49609));
}
// function 158186
Value w5237(const Call& c) { (void)c;   const Value mine5_41945 = c.fn->held_()[0]; Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_41947 = c[0]; 
return Value(!truthy(f5236(x_41947, FAULTS2_41637)));
}
// late3 159566
Value f5288(Value s2_42099, Box* waiting_42057, Box* ctx_42055, Value D10_42053, Box* n3_42054) { Globals& G = *now_; 
if (!truthy(get(s2_42099, NM(2060), SITE(50061)))) {
return undefined;
}
double guard2_42100 = 0.0;
{ Value id_42102 = f5308(s2_42099, n3_42054, ctx_42055, D10_42053);
for (; truthy(({ const Value t80059 = id_42102; !truthy(t80059) ? t80059 : Value((({ const double t80058 = guard2_42100; guard2_42100 = (t80058 + 1.0); t80058; }) < 6.0)); })); (void)(id_42102 = f5308(s2_42099, n3_42054, ctx_42055, D10_42053))) {
{
Value c2_42103 = ({ Value t80060 = G.SCENES_5008; element(t80060, id_42102); }); Value x2_42104 = f5303(s2_42099, n3_42054, D10_42053);
if (truthy(({ const Value t80063 = ({ const Value t80062 = get(c2_42103, NM(907), SITE(50062)); !truthy(t80062) ? t80062 : Value(({ Value t80061 = get(x2_42104, NM(145), SITE(50063)); less(t80061, get(c2_42103, NM(907), SITE(50064)), 0); })); }); !truthy(t80063) ? t80063 : Value(!truthy(get(get(s2_42099, NM(2060), SITE(50065)), NM(473), SITE(50066)))); }))) {
{
(void)({ Value t80065 = get(x2_42104, NM(247), SITE(50067)); ({ const double t80064 = 1.0; put(t80065, add(TX(2866), id_42102), Value(t80064)); t80064; }); });
(void)({ const Value t80066 = D10_42053; ({ const Value t80067[] = {s2_42099, ({ const Value t80068 = c2_42103; ({ const Value t80069[] = {x2_42104, D10_42053}; invoke(t80068, NM(1798), SITE(50068), t80069, uint32_t(2)); }); })}; invoke(t80066, NM(506), SITE(50069), t80067, uint32_t(2)); }); });
break;
}
}
(void)({ Value t80071 = get(x2_42104, NM(247), SITE(50070)); ({ const Value t80070 = TX(2); put(t80071, id_42102, t80070); t80070; }); });
if ((equal(id_42102, TX(3055)) || equal(id_42102, TX(3060)))) {
(void)({ Value t80073 = get(x2_42104, NM(201), SITE(50071)); ({ const double t80072 = (equal(id_42102, TX(3055)) ? 1.0 : 0.0); set(t80073, NM(298), Value(t80072), SITE(50072)); t80072; }); });
}
Value t_42105 = (truthy(({ Value t80076 = get(x2_42104, NM(247), SITE(50074)); element(t80076, add(TX(2866), id_42102)); })) ? TX(2) : ({ const Value t80074 = c2_42103; ({ const Value t80075[] = {x2_42104, D10_42053}; invoke(t80074, NM(1798), SITE(50073), t80075, uint32_t(2)); }); }));
if (truthy(t_42105)) {
(void)({ const Value t80077 = D10_42053; ({ const Value t80078[] = {s2_42099, t_42105}; invoke(t80077, NM(506), SITE(50075), t80078, uint32_t(2)); }); });
}
}
} }
Value x_42101 = f5303(s2_42099, n3_42054, D10_42053);
if (truthy(({ const bool t80079 = equal(get(x_42101, NM(145), SITE(50076)), Value(5.0)); !t80079 ? Value(t80079) : get(get(x_42101, NM(201), SITE(50077)), NM(2073), SITE(50078)); }))) {
(void)f5289(s2_42099, x_42101, D10_42053);
}
(void)({ const Value t80080 = TX(2); set(get(s2_42099, NM(2060), SITE(50079)), NM(2023), t80080, SITE(50080)); t80080; });
(void)({ const Value t80081 = TX(2); set(get(s2_42099, NM(2060), SITE(50081)), NM(1007), t80081, SITE(50082)); t80081; });
if (less(get(x_42101, NM(145), SITE(50083)), Value(17.0), 3)) {
(void)eraseName(get(s2_42099, NM(2060), SITE(50084)), NM(473));
}
return undefined;
}
Value w5288(const Call& c) { (void)c; Box* waiting_42057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42053 = c.fn->held_()[2]; Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5288(c[0], waiting_42057, ctx_42055, D10_42053, n3_42054)); }
// within3 160438
Value f5385(Value l_42438, double most_42439) { 
Value c2_42440 = get(l_42438, NM(970), SITE(50957));
while ((((f5337(c2_42440) * 1.06) > most_42439) && less(get(c2_42440, NM(6), SITE(50958)), Value(40.0), 1))) {
(void)({ const Value t81094 = c2_42440; const Value t81096 = get(t81094, NM(6), SITE(50959)); const double t81097 = (num(t81096) - 4.0); set(t81094, NM(6), Value(t81097), SITE(50960)); t81097; });
}
while ((((f5337(c2_42440) * 1.06) > most_42439) && less(get(c2_42440, NM(1921), SITE(50961)), Value(30.0), 1))) {
(void)({ const Value t81098 = c2_42440; const Value t81100 = get(t81098, NM(1921), SITE(50962)); const double t81101 = (num(t81100) - 4.0); set(t81098, NM(1921), Value(t81101), SITE(50963)); t81101; });
}
while ((((f5337(c2_42440) * 1.06) > most_42439) && less(get(c2_42440, NM(1914), SITE(50964)), Value(30.0), 1))) {
(void)({ const Value t81102 = c2_42440; const Value t81104 = get(t81102, NM(1914), SITE(50965)); const double t81105 = (num(t81104) - 4.0); set(t81102, NM(1914), Value(t81105), SITE(50966)); t81105; });
}
(void)({ const double t81106 = Jmin(num(get(l_42438, NM(546), SITE(50967))), most_42439); set(l_42438, NM(546), Value(t81106), SITE(50968)); t81106; });
return l_42438;
}
// function 162635
Value w5539(const Call& c) { (void)c;     Value x_42983 = c[0]; 
return Value(!truthy(({ const Value t83436 = regex(TX(3739), ""); ({ const Value t83437[] = {x_42983}; invoke(t83436, NM(230), SITE(53307), t83437, uint32_t(1)); }); })));
}
// function 162638
Value w5543(const Call& c) { (void)c;   const Value day17_42989 = c.fn->held_()[0];  Value r_42993 = c[0]; 
return Value(equal(get(get(r_42993, NM(595), SITE(53314)), NM(292), SITE(53315)), day17_42989));
}
// function 163599
Value w5595(const Call& c) { (void)c;     Value q2_43198 = c[0]; 
return listed({get(q2_43198, NM(50), SITE(53655)), q2_43198});
}
// function 163678
Value w5607(const Call& c) { (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p5_43247 = c[0]; 
return f5572(p5_43247, get(s2_43202, NM(2249), SITE(53730)), undefined);
}
// boots 164607
Value f5683(Value c2_43492, Value what_43493) { Globals& G = *now_; 
const Value t84557 = c2_43492; needObject(t84557); Value G17_43494 = get(t84557, NM(451), SITE(54082)); Value X_43495 = ({ const Value t84558[] = {get(G17_43494, NM(112), SITE(54083)), Value((num(get(G17_43494, NM(159), SITE(54084))) - 1.1)), add(get(G17_43494, NM(159), SITE(54085)), Value(1.1))}; call(G.clamp36_5357, undefined, t84558, uint32_t(3)); }); bool clu_43496 = equal(what_43493, TX(2812)); Value mx_43497 = add(X_43495, Value(0.98));
return made(SHAPE(895), {what_43493, listed({add(X_43495, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t84559 = get(c2_43492, NM(1391), SITE(54086)); truthy(t84559) ? t84559 : get(c2_43492, NM(949), SITE(54087)); }), what_43493})}), ({ Arr* t84560 = array(2); spread(t84560, ({ const Value t84561[] = {({ const Value t84562[] = {Value(0.05), Value(1.1)}; call(G.backs2_5348, undefined, t84562, uint32_t(2)); }), TX(4013), Value((-2.0))}; call(G.cue_5352, undefined, t84561, uint32_t(3)); })); spread(t84560, ({ const Value t84563[] = {({ const Value t84564[] = {Value(3.8), Value(4.9)}; call(G.backs2_5348, undefined, t84564, uint32_t(2)); }), TX(4013), Value((-2.0))}; call(G.cue_5352, undefined, t84563, uint32_t(3)); })); Value{t84560}; }), Value(function(w5684, "at", 1, {X_43495, c2_43492, mx_43497, G17_43494, Value(clu_43496)}, 0))});
}
// function 165101
Value w5741(const Call& c) { (void)c;     Value p3_43699 = c[0]; 
(void)({ const Value t85046 = p3_43699; ({ const Value t85047[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4126), Value(1.0), Value(0.008)}; invoke(t85046, NM(157), SITE(54332), t85047, uint32_t(7)); }); });
(void)({ const Value t85048 = p3_43699; ({ const Value t85049[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1719), Value(1.0), Value(0.008)}; invoke(t85048, NM(157), SITE(54333), t85049, uint32_t(7)); }); });
(void)({ const Value t85050 = p3_43699; ({ const Value t85051[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4125)}; invoke(t85050, NM(157), SITE(54334), t85051, uint32_t(5)); }); });
return undefined;
}
// view 165558
Value w5784(const Call& c) { (void)c;   const Value near13_43832 = c.fn->held_()[0]; const Value all6_43833 = c.fn->held_()[1];  Value t_43834 = c[0]; 
return (less(t_43834, Value(8.7), 0) ? near13_43832 : all6_43833);
}
// function 166060
Value w5824(const Call& c) { (void)c;     Value p3_43995 = c[0]; 
(void)({ const Value t85908 = p3_43995; ({ const Value t85909[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4201)}; invoke(t85908, NM(157), SITE(54766), t85909, uint32_t(5)); }); });
(void)({ const Value t85910 = p3_43995; ({ const Value t85911[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4201)}; invoke(t85910, NM(157), SITE(54767), t85911, uint32_t(5)); }); });
(void)({ const Value t85912 = p3_43995; ({ const Value t85913[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4244), Value(0.0)}; invoke(t85912, NM(157), SITE(54768), t85913, uint32_t(6)); }); });
return undefined;
}
// function 166672
Value w5845(const Call& c) { (void)c;     Value p2_44086 = c[0]; 
(void)({ const Value t86261 = p2_44086; ({ const Value t86262[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(924), {Value(1.0)})}; invoke(t86261, NM(970), SITE(54967), t86262, uint32_t(5)); }); });
return undefined;
}
// function 166810
Value w5880(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44038 = c.fn->held_()[0]; const Value H6_44048 = c.fn->held_()[1];  Value p2_44137 = c[0]; 
(void)({ const Value t86455 = p2_44137; ({ const Value t86456[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t86455, NM(340), SITE(55063), t86456, uint32_t(3)); }); });
for (Walk t86457(listed({Value(0.02), Value(0.36), Value(0.7)})); t86457.next();) { Value a2_44142 = t86457.now();
(void)({ const Value t86458 = p2_44137; ({ const Value t86459[] = {a2_44142, Value(0.0), Value(0.08), Value(0.09), TX(4069)}; invoke(t86458, NM(157), SITE(55064), t86459, uint32_t(5)); }); });
}
(void)({ const Value t86460 = p2_44137; ({ const Value t86461[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4133)}; invoke(t86460, NM(157), SITE(55065), t86461, uint32_t(5)); }); });
Value e_44138 = ({ const Value t86462 = get(s2_44038, NM(2299), SITE(55066)); !t86462.none() ? t86462 : Value(7.0); }); const Value t86464 = listOf(({ const Value t86463[] = {e_44138}; call(G.engineSize_1764, undefined, t86463, uint32_t(1)); })); Value W9_44139 = element(t86464, 0.0); Value Hh_44140 = element(t86464, 1.0); double z_44141 = ({ double t86465 = (0.72 / num(W9_44139)); Jmin(Jmin(1.0, t86465), (0.72 / num(Hh_44140))); });
(void)({ const Value t86466 = p2_44137; ({ const Value t86467[] = {Value(0.4), Value(0.12), Value(function(w5881, "", 1, {e_44138}, 2)), Value(0.0), Value(z_44141)}; invoke(t86466, NM(457), SITE(55067), t86467, uint32_t(5)); }); });
(void)({ const Value t86468 = p2_44137; ({ const Value t86469[] = {glue({TX(4369), Value((0.2 + (num(Hh_44140) * z_44141))), TX(3782), Value((0.22 + (num(Hh_44140) * z_44141))), TX(4370), Value((0.2 + (num(Hh_44140) * z_44141))), TX(4371)}), TX(4372), TX(4373), Value(0.006)}; invoke(t86468, NM(247), SITE(55068), t86469, uint32_t(4)); }); });
(void)({ const Value t86470 = p2_44137; ({ const Value t86471[] = {Value(0.62), Value(0.3), Value(function(w5882, "", 1, {}, 2)), Value((-0.08))}; invoke(t86470, NM(457), SITE(55069), t86471, uint32_t(4)); }); });
if (less(lengthOf(get(H6_44048, NM(2046), SITE(55070)), SITE(55071)), Value(1.0), 1)) {
(void)({ const Value t86472 = p2_44137; ({ const Value t86473[] = {glue({TX(4374), Value((num(lengthOf(get(H6_44048, NM(2046), SITE(55072)), SITE(55073))) - 1.0)), TX(4375)}), Value(0.4), Value(0.025), Value(0.036), TX(4081)}; invoke(t86472, NM(152), SITE(55074), t86473, uint32_t(5)); }); });
}
return undefined;
}
// view 168071
Value w5980(const Call& c) { (void)c;   const bool v_44428 = truthy(c.fn->held_()[0]); const Value G17_44427 = c.fn->held_()[1]; const Value P15_44426 = c.fn->held_()[2];  Value t_44436 = c[0]; 
return ((v_44428 && less(t_44436, Value(7.0), 1)) ? listed({Value((num(get(G17_44427, NM(1993), SITE(55473))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_44426, NM(159), SITE(55474)), Value(1.15), Value(1.35)}));
}
// function 168170
Value w6017(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44547 = c.fn->held_()[0]; const double t0_44539 = num(c.fn->held_()[1]); const double x02_44540 = num(c.fn->held_()[2]); const Value G17_44537 = c.fn->held_()[3];  Value p_44551 = c[0]; 
double u_44552 = ((num(t_44547) - t0_44539) / 0.28);
if ((u_44552 < 1.0)) {
(void)({ const Value t87345 = p_44551; ({ const Value t87346[] = {f6014(t_44547, x02_44540, G17_44537, t0_44539), Value(((0.39 * (1.0 - (u_44552 * u_44552))) - 0.03)), Value(function(w6018, "", 1, {t_44547}, 2)), Value(0.035)}; invoke(t87345, NM(457), SITE(55592), t87346, uint32_t(4)); }); });
} else {
(void)({ const Value t87347[] = {p_44551, f6014(t_44547, x02_44540, G17_44537, t0_44539), made(SHAPE(959), {Value(1.0), t_44547}), Value((0.006 * std::sin((num(t_44547) * 31.0))))}; call(G.dropped_5539, undefined, t87347, uint32_t(4)); });
}
return undefined;
}
// booth 168487
Value f6100(Value c2_44820, Value from3_44821, Value wild3_44822) { Globals& G = *now_; 
const Value t87855 = c2_44820; needObject(t87855); Value G17_44823 = get(t87855, NM(451), SITE(55961)); Value col_44824 = (truthy(wild3_44822) ? get(({ Value t87858 = G.WILD3_1503; element(t87858, ({ const Value t87856 = get(c2_44820, NM(1062), SITE(55962)); ({ const Value t87857[] = {Value(2.0)}; invoke(t87856, NM(231), SITE(55963), t87857, uint32_t(1)); }); })); }), NM(159), SITE(55964)) : get(({ const Value t87859[] = {get(G17_44823, NM(140), SITE(55965)), get(c2_44820, NM(1062), SITE(55966))}; call(G.paintOf2_1507, undefined, t87859, uint32_t(2)); }), NM(159), SITE(55967))); double A3_44825 = 1.52; double B13_44826 = 3.08; Value way3_44827 = f6088(G17_44823, 0.16, A3_44825, (A3_44825 + 0.06), (B13_44826 - 0.06)); Value look7_44828 = (truthy(wild3_44822) ? made(SHAPE(998), {TX(4549), Value(0.0), TX(4550), Value(0.95)}) : made(SHAPE(999), {TX(4551), Value(0.45), TX(4222)})); Value base10_44829 = ({ Obj* t87860 = object(4); copyInto(t87860, G.WHITE33_5563); copyInto(t87860, look7_44828); t87860->put(NM(708), Value(1.0)); t87860->put(NM(170), TX(4552)); Value{t87860}; }); double wx_44830 = (num(get(G17_44823, NM(577), SITE(55968))) - 0.8); double high4_44831 = Jmax(2.95, num(add(get(G17_44823, NM(454), SITE(55969)), Value(0.75)))); Value lx2_44832 = ({ Value t87861 = get(G17_44823, NM(575), SITE(55970)); add(t87861, Value((truthy(get(G17_44823, NM(92), SITE(55971))) ? 0.75 : 0.62))); });
Value host4_44833 = made(SHAPE(1000), {get(c2_44820, NM(949), SITE(55972)), Value((wx_44830 + 0.4)), Value((-1.0)), TX(1045), Value(1.0), Value(1.0)});
Value scene3_44834 = Value(function(w6101, "scene3", 7, {G17_44823, Value(high4_44831), Value(wx_44830), host4_44833}, 2));
return made(SHAPE(986), {TX(143), Value(4.9), listed({Value(0.16), Value((B13_44826 - 0.02))}), listed({Value(A3_44825), Value(B13_44826)}), Value(function(w6102, "view", 1, {G17_44823, Value(B13_44826)}, 2)), listed({listed({Value(0.5), get(c2_44820, NM(949), SITE(55973)), (truthy(wild3_44822) ? TX(2128) : TX(4553))})}), listed({listed({Value(0.0), TX(4553), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(860), Value(0.0), Value(0.5), Value((A3_44825 - 0.02))}), listed({Value((A3_44825 + 0.06)), TX(860), Value(0.0), Value(0.5), Value((B13_44826 - 0.06))}), listed({Value((B13_44826 + 0.15)), TX(4022)})}), Value(function(w6103, "at", 1, {Value(B13_44826), way3_44827, base10_44829, Value(A3_44825), from3_44821, scene3_44834, host4_44833, G17_44823, col_44824, lx2_44832}, 0))});
}
// at 168612
Value w6115(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_44907 = c.fn->held_()[0]; const bool marta_44914 = truthy(c.fn->held_()[1]); const Value mx_44910 = c.fn->held_()[2]; const Value hy2_44908 = c.fn->held_()[3]; const Value r_44909 = c.fn->held_()[4]; const double wait_44912 = num(c.fn->held_()[5]); const double from3_44915 = num(c.fn->held_()[6]); const bool one9_44913 = truthy(c.fn->held_()[7]); const Value c2_44902 = c.fn->held_()[8]; const Value pose3_44911 = c.fn->held_()[9]; const Value gun_44917 = c.fn->held_()[10]; const double CLICK_44918 = num(c.fn->held_()[11]); const Value up6_44906 = c.fn->held_()[12]; const Value n3_44904 = c.fn->held_()[13]; const Value G17_44903 = c.fn->held_()[14];  Value t_44921 = c[0]; 
bool off3_44922 = (less(t_44921, Value(0.95), 1) && less(t_44921, Value(2.98), 0)); Value a2_44923 = ({ const Value t88043[] = {t_44921, Value(0.95), Value(1.25)}; call(G.S21_5570, undefined, t88043, uint32_t(3)); }); double roll4_44924 = Jmax(0.0, (num(t_44921) - 1.32)); Value ox_44925 = ({ Value t88046 = add(hx7_44907, Value((num(a2_44923) * 0.1))); add(t88046, Value((marta_44914 ? ({ double t88045 = (num(add(mx_44910, Value(0.62))) - num(hx7_44907)); (t88045 * num(({ const Value t88044[] = {t_44921, Value(1.35), Value(2.2)}; call(G.S21_5570, undefined, t88044, uint32_t(3)); }))); }) : (((1.55 * roll4_44924) * roll4_44924) / 1.1)))); }); Value fall3_44926 = ({ const Value t88047[] = {Value(((num(t_44921) - 1.02) / 0.28))}; call(G.clamp42_5567, undefined, t88047, uint32_t(1)); }); Value oy_44927 = ({ const Value t88048[] = {hy2_44908, r_44909, Value((num(fall3_44926) * num(fall3_44926)))}; call(G.mix27_5566, undefined, t88048, uint32_t(3)); }); Value u_44928 = ({ const Value t88049[] = {t_44921, Value(1.95), Value(2.6)}; call(G.S21_5570, undefined, t88049, uint32_t(3)); }); Value nx_44929 = ({ const Value t88050[] = {Value(wait_44912), hx7_44907, u_44928}; call(G.mix27_5566, undefined, t88050, uint32_t(3)); }); Value ny_44930 = ({ const Value t88051[] = {r_44909, hy2_44908, ({ const Value t88052[] = {t_44921, Value(2.62), Value(2.96)}; call(G.S21_5570, undefined, t88052, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88051, uint32_t(3)); }); double end_44931 = (from3_44915 + (one9_44913 ? 1.2 : (5.0 * G.NUT2_5573)));
Value m3_44932 = ({ Value t88053 = get(c2_44902, NM(949), SITE(56086)); Value t88054 = (marta_44914 ? listed({listed({Value(0.0), mx_44910, pose3_44911, gun_44917}), listed({Value(0.95), mx_44910, pose3_44911}), listed({Value(1.35), mx_44910, TX(856)}), listed({Value(1.9), mx_44910, TX(4015)}), listed({Value(3.0), mx_44910, pose3_44911}), listed({Value(3.95), mx_44910, pose3_44911, made(SHAPE(119), {TX(3117)})}), listed({Value(4.8), mx_44910, pose3_44911})}) : listed({listed({Value(0.0), mx_44910, pose3_44911, gun_44917}), listed({Value(0.95), mx_44910, pose3_44911}), listed({Value(1.35), mx_44910, TX(856)}), listed({Value(1.9), mx_44910, TX(4015)}), listed({Value(from3_44915), mx_44910, pose3_44911, gun_44917}), listed({Value(end_44931), mx_44910, TX(910)})})); f5674(t_44921, t88053, t88054, made(SHAPE(210), {Value((-1.0))})); });
if (less(t_44921, Value(0.95), 0)) {
{
Value q2_44935 = (one9_44913 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88055[] = {({ const Value t88056[] = {Value(std::floor((num(t_44921) / G.NUT_5572))), Value(0.0), Value(4.0)}; call(G.clamp42_5567, undefined, t88056, uint32_t(3)); })}; call(G.nutAt_5574, undefined, t88055, uint32_t(1)); }));
(void)({ Value t88059 = ({ Value t88057 = add(hx7_44907, Value(0.22)); add(t88057, element(q2_44935, 0.0)); }); f5675(m3_44932, t88059, ({ Value t88058 = add(hy2_44908, Value(0.02)); add(t88058, element(q2_44935, 1.0)); }), undefined); });
}
} else {
if (less(t_44921, Value(1.35), 0)) {
(void)({ double t88061 = ({ Value t88060 = add(ox_44925, Value((num(r_44909) * 0.55))); Jmin(num(t88060), (num(mx_44910) - 0.1)); }); Value t88062 = add(oy_44927, Value(0.06)); f5675(m3_44932, Value(t88061), t88062, made(SHAPE(899), {Value(1.0)})); });
} else {
if (truthy(({ const Value t88063[] = {t_44921, Value(1.9), Value(3.0)}; call(G.on8_5571, undefined, t88063, uint32_t(3)); }))) {
(void)({ Value t88064 = add(nx_44929, Value((num(r_44909) * 0.7))); Value t88065 = add(ny_44930, Value(0.05)); f5675(m3_44932, t88064, t88065, made(SHAPE(899), {Value(1.0)})); });
} else {
if (((marta_44914 && less(t_44921, Value(3.0), 3)) && less(t_44921, Value(3.95), 0))) {
{
Value q2_44936 = f6116(((num(t_44921) - 3.0) / 0.19), one9_44913);
(void)({ Value t88068 = ({ Value t88066 = add(hx7_44907, Value(0.05)); add(t88066, element(q2_44936, 0.0)); }); f5675(m3_44932, t88068, ({ Value t88067 = add(hy2_44908, element(q2_44936, 1.0)); add(t88067, Value((0.012 * std::sin((num(t_44921) * 40.0))))); }), undefined); });
}
} else {
if ((marta_44914 && less(t_44921, Value(3.95), 3))) {
(void)({ Value t88073 = add(hx7_44907, Value(0.3)); f5675(m3_44932, t88073, Value(({ Value t88072 = ({ Value t88070 = add(hy2_44908, Value(0.06)); add(t88070, Value((0.09 * num(({ const Value t88069[] = {t_44921, Value(4.0), Value(4.33)}; call(G.S21_5570, undefined, t88069, uint32_t(3)); }))))); }); (num(t88072) - (0.15 * num(({ const Value t88071[] = {Value(((num(t_44921) - 4.35) / (CLICK_44918 - 4.35)))}; call(G.clamp42_5567, undefined, t88071, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t88074[] = {t_44921, Value(from3_44915), Value(end_44931)}; call(G.on8_5571, undefined, t88074, uint32_t(3)); }))) {
{
Value q2_44937 = f6116(({ double t88075 = (num(t_44921) - from3_44915); (t88075 / G.NUT2_5573); }), one9_44913);
(void)({ Value t88078 = ({ Value t88076 = add(hx7_44907, Value(0.22)); add(t88076, element(q2_44937, 0.0)); }); f5675(m3_44932, t88078, ({ Value t88077 = add(hy2_44908, Value(0.02)); add(t88077, element(q2_44937, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1004), {made(SHAPE(1005), {up6_44906, (off3_44922 ? listed({n3_44904}) : null)}), up6_44906, up6_44906, listed({m3_44932}), listed({Value(function(w6117, "", 1, {t_44921, hx7_44907, hy2_44908, G17_44903, Value(off3_44922), ox_44925, oy_44927, r_44909, n3_44904, c2_44902, nx_44929, ny_44930, Value(wait_44912)}, 2))})});
}
// function 168628
Value w6117(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44921 = c.fn->held_()[0]; const Value hx7_44907 = c.fn->held_()[1]; const Value hy2_44908 = c.fn->held_()[2]; const Value G17_44903 = c.fn->held_()[3]; const bool off3_44922 = truthy(c.fn->held_()[4]); const Value ox_44925 = c.fn->held_()[5]; const Value oy_44927 = c.fn->held_()[6]; const Value r_44909 = c.fn->held_()[7]; const Value n3_44904 = c.fn->held_()[8]; const Value c2_44902 = c.fn->held_()[9]; const Value nx_44929 = c.fn->held_()[10]; const Value ny_44930 = c.fn->held_()[11]; const double wait_44912 = num(c.fn->held_()[12]);  Value p_44938 = c[0]; 
if (less(t_44921, Value(0.95), 0)) {
(void)({ const Value t88082[] = {p_44938, hx7_44907, hy2_44908, t_44921, Value(0.054), Value(equal(get(G17_44903, NM(57), SITE(56087)), TX(1327)))}; call(G.nuts_5576, undefined, t88082, uint32_t(6)); });
}
if (off3_44922) {
{
if (less(ox_44925, add(hx7_44907, Value(5.0)), 0)) {
{
if (less(oy_44927, add(r_44909, Value(0.02)), 0)) {
(void)({ const Value t88083 = p_44938; ({ const Value t88084[] = {ox_44925, Value(0.0), Value(function(w6118, "", 1, {}, 2))}; invoke(t88083, NM(457), SITE(56088), t88084, uint32_t(3)); }); });
}
(void)({ const Value t88085 = p_44938; ({ const Value t88086[] = {ox_44925, oy_44927, Value(function(w6119, "", 1, {G17_44903, n3_44904, ox_44925, hx7_44907, r_44909, c2_44902}, 2))}; invoke(t88085, NM(457), SITE(56089), t88086, uint32_t(3)); }); });
}
}
}
}
if (less(t_44921, Value(2.98), 0)) {
{
(void)({ const Value t88087 = p_44938; ({ const Value t88088[] = {nx_44929, Value(0.0), Value(function(w6120, "", 1, {t_44921}, 2))}; invoke(t88087, NM(457), SITE(56090), t88088, uint32_t(3)); }); });
(void)({ const Value t88089 = p_44938; ({ const Value t88090[] = {nx_44929, ny_44930, Value(function(w6121, "", 1, {G17_44903, n3_44904, nx_44929, Value(wait_44912), r_44909, c2_44902}, 2))}; invoke(t88089, NM(457), SITE(56091), t88090, uint32_t(3)); }); });
}
}
return undefined;
}
// function 168750
Value w6152(const Call& c) { (void)c;   const Value i_45042 = c.fn->held_()[0]; const Value s2_45043 = c.fn->held_()[1];  Value p2_45047 = c[0]; 
return f1859(p2_45047, i_45042, ({ Obj* t88286 = object(2); t88286->put(NM(340), Value(0.0)); copyInto(t88286, s2_45043); Value{t88286}; }));
}
// function 168959
Value w6203(const Call& c) { (void)c;   const Value X_45232 = c.fn->held_()[0]; const double u_45246 = num(c.fn->held_()[1]); const double jack2_45247 = num(c.fn->held_()[2]); const double F6_45231 = num(c.fn->held_()[3]); const double y02_45233 = num(c.fn->held_()[4]); const double y12_45234 = num(c.fn->held_()[5]); const Value t_45240 = c.fn->held_()[6]; const Value y_45245 = c.fn->held_()[7]; const bool old3_45241 = truthy(c.fn->held_()[8]); const Value i1_45226 = c.fn->held_()[9]; const Value i2_45227 = c.fn->held_()[10]; const Value c2_45225 = c.fn->held_()[11]; const Value G17_45228 = c.fn->held_()[12];  Value p_45250 = c[0]; 
(void)({ const Value t88609 = p_45250; ({ const Value t88610[] = {add(add(X_45232, Value(u_45246)), Value(jack2_45247)), Value(F6_45231), Value(function(w6204, "", 1, {Value(jack2_45247), Value(y02_45233), Value(y12_45234), t_45240, y_45245, Value(F6_45231)}, 2))}; invoke(t88609, NM(457), SITE(56377), t88610, uint32_t(3)); }); });
(void)({ const Value t88611 = p_45250; ({ const Value t88612[] = {add(X_45232, Value(u_45246)), y_45245, Value(function(w6205, "", 1, {Value(old3_45241), i1_45226, i2_45227, c2_45225, G17_45228}, 2))}; invoke(t88611, NM(457), SITE(56378), t88612, uint32_t(3)); }); });
return undefined;
}
// function 171528
Value w6270(const Call& c) { (void)c;   const Value l2_45566 = c.fn->held_()[0];  Value q2_45567 = c[0]; 
return Value(({ Value t89242 = get(q2_45567, NM(50), SITE(56855)); equal(t89242, get(l2_45566, NM(50), SITE(56856))); }));
}
// function 171571
Value w6280(const Call& c) { (void)c;      
return Value(0.3);
}
// howFar 179604
Value f6363() { Globals& G = *now_; 
if (!truthy(get(G.S36_6008, NM(1847), SITE(57414)))) {
(void)({ Value t89980 = G.S36_6008; ({ const Value t89979 = ((equal(get(G.S36_6008, NM(1060), SITE(57417)), TX(39)) && !looseEqual(({ Value t89977; t89977 = ({ const Value t89978 = G.place8_6011; if (t89978.none()) goto L89976; get(t89978, NM(321), SITE(57418)); }); L89976: t89977; }), null)) ? get(G.place8_6011, NM(321), SITE(57415)) : get(G.S36_6008, NM(362), SITE(57416))); set(t89980, NM(1370), t89979, SITE(57419)); t89979; }); });
}
return undefined;
}
// card3 180185
Value f6390(bool on13_46024) { Globals& G = *now_; 
Value r_46025 = get(G.S36_6008, NM(361), SITE(57878)); Value el2_46026 = ({ const Value t90355[] = {TX(4840)}; call(G.__5981, undefined, t90355, uint32_t(1)); }); Value b_46027 = ({ const Value t90356[] = {TX(4841)}; call(G.__5981, undefined, t90356, uint32_t(1)); }); bool can5_46028 = (!!truthy(({ Value t90358; t90358 = ({ const Value t90359 = r_46025; if (t90359.none()) goto L90357; get(t90359, NM(354), SITE(57879)); }); L90357: t90358; })) && !equal(get(G.S36_6008, NM(347), SITE(57880)), TX(2870)));
if (truthy(({ const Value t90360 = r_46025; !truthy(t90360) ? t90360 : Value(can5_46028); }))) {
(void)({ const bool t90361 = on13_46024; set(r_46025, NM(1730), Value(t90361), SITE(57881)); t90361; });
}
(void)({ const bool t90362 = !on13_46024; set(el2_46026, NM(992), Value(t90362), SITE(57882)); t90362; });
(void)({ const bool t90363 = (on13_46024 || !can5_46028); set(b_46027, NM(992), Value(t90363), SITE(57883)); t90363; });
return undefined;
}
// text 182238
Value f6436(Value el2_46159, Value s2_46160) { 
if (!equal(get(get(el2_46159, NM(80), SITE(58587)), NM(78), SITE(58588)), s2_46160)) {
{
(void)({ const Value t91041 = s2_46160; set(get(el2_46159, NM(80), SITE(58589)), NM(78), t91041, SITE(58590)); t91041; });
(void)({ const Value t91042 = s2_46160; set(el2_46159, NM(83), t91042, SITE(58591)); t91042; });
(void)({ const Value t91043 = el2_46159; ({ const Value t91044[] = {({ const Value t91045 = global(NM(5), SITE(58592)); ({ const Value t91046[] = {TX(2471)}; invoke(t91045, NM(41), SITE(58593), t91046, uint32_t(1)); }); })}; invoke(t91043, NM(2414), SITE(58594), t91044, uint32_t(1)); }); });
}
}
return undefined;
}
// keys 687
Value w6550(const Call& c) { (void)c;      
return Value((truthy(({ const Value t92538 = get(get(global(NM(5), SITE(60269)), NM(6), SITE(60270)), NM(18), SITE(60271)); ({ const Value t92539[] = {TX(4832)}; invoke(t92538, NM(2413), SITE(60272), t92539, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// draw 1219
Value w6638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46888 = c[0]; 
Value x_46889 = ({ const Value t93382 = get(self, NM(78), SITE(61037)); invoke(t93382, NM(1225), SITE(61038), nullptr, uint32_t(0)); });
if ((!truthy(x_46889) || !truthy(get(self, NM(427), SITE(61039))))) {
return undefined;
}
const Value t93383 = get(self, NM(78), SITE(61040)); needObject(t93383); Value w_46890 = get(t93383, NM(4), SITE(61041)); Value h4_46891 = get(t93383, NM(202), SITE(61042)); double lh_46892 = (num(h4_46891) / num(lengthOf(get(self, NM(427), SITE(61043)), SITE(61044)))); double L3_46893 = 0.0; double R4_46894 = ((lh_46892 < 40.0) ? 84.0 : 62.0); double W9_46895 = (num(w_46890) - R4_46894);
(void)({ const Value t93384 = get(self, NM(78), SITE(61045)); ({ const Value t93385[] = {Value(function(w6639, "", 1, {Value(L3_46893), Value(lh_46892), w_46890, Value(R4_46894), Value(W9_46895), h4_46891, self}, 2))}; invoke(t93384, NM(2536), SITE(61046), t93385, uint32_t(1)); }); });
double cnt_46896 = ({ Value t93386 = get(self, NM(140), SITE(61047)); Jmin(num(t93386), num(get(self, NM(145), SITE(61048)))); }); double dx_46897 = (W9_46895 / (num(get(self, NM(145), SITE(61049))) - 1.0));
(void)({ const Value t93387 = get(self, NM(427), SITE(61050)); ({ const Value t93388[] = {Value(function(w6641, "", 2, {Value(lh_46892), x_46889, Value(cnt_46896), Value(W9_46895), Value(dx_46897), t_46888, w_46890, self}, 2))}; invoke(t93387, NM(21), SITE(61051), t93388, uint32_t(1)); }); });
return undefined;
}
// function 1378
Value w6664(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_46963 = num(c.fn->held_()[0]); const Value w_46960 = c.fn->held_()[1]; const Value X_46964 = c.fn->held_()[2]; const Value t_46958 = c.fn->held_()[3]; const Value x_46959 = c.fn->held_()[4];  Value v_47002 = c[0]; Value k_47003 = c[1]; 
double y02_47004 = (H6_46963 * num(add(k_47003, Value(1.0)))); double py2_47005 = (y02_47004 - (num(({ const Value t93636[] = {Value((num(v_47002) / num(element(get(self, NM(13), SITE(61245)), k_47003))))}; call(G.clamp_34, undefined, t93636, uint32_t(1)); })) * (H6_46963 - 20.0))); double px3_47006 = Jmin(num(w_46960), num(({ const Value t93637[] = {get(t_46958, NM(0), SITE(61246))}; call(X_46964, undefined, t93637, uint32_t(1)); })));
(void)({ const Value t93638 = TX(2510); set(x_46959, NM(178), t93638, SITE(61247)); t93638; });
(void)({ const double t93639 = 1.0; set(x_46959, NM(182), Value(t93639), SITE(61248)); t93639; });
(void)({ const Value t93640 = x_46959; invoke(t93640, NM(179), SITE(61249), nullptr, uint32_t(0)); });
(void)({ const Value t93641 = x_46959; ({ const Value t93642[] = {Value(px3_47006), Value(y02_47004)}; invoke(t93641, NM(186), SITE(61250), t93642, uint32_t(2)); }); });
(void)({ const Value t93643 = x_46959; ({ const Value t93644[] = {Value(px3_47006), Value(py2_47005)}; invoke(t93643, NM(185), SITE(61251), t93644, uint32_t(2)); }); });
(void)({ const Value t93645 = x_46959; invoke(t93645, NM(183), SITE(61252), nullptr, uint32_t(0)); });
(void)({ const Value t93646 = get(G.C_30, NM(39), SITE(61253)); set(x_46959, NM(27), t93646, SITE(61254)); t93646; });
(void)({ const Value t93647 = x_46959; invoke(t93647, NM(179), SITE(61255), nullptr, uint32_t(0)); });
(void)({ const Value t93648 = x_46959; ({ const Value t93649[] = {Value(px3_47006), Value(py2_47005), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t93648, NM(195), SITE(61256), t93649, uint32_t(5)); }); });
(void)({ const Value t93650 = x_46959; invoke(t93650, NM(181), SITE(61257), nullptr, uint32_t(0)); });
return undefined;
}
// back 2450
Value w6755(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2];  Value p_47607 = c[0]; Value S37_47608 = c[1]; Value D10_47609 = c[2]; 
Value W9_47610 = TX(5606); Value G17_47611 = TX(5607); Value st4_47612 = made(SHAPE(1135), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t95148 = p_47607; ({ const Value t95149[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t95150 = p_47607; ({ const Value t95151[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5608), TX(5609), TX(1803)}; invoke(t95150, NM(1103), SITE(62154), t95151, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t95148, NM(306), SITE(62155), t95149, uint32_t(5)); }); });
(void)({ const Value t95152 = p_47607; ({ const Value t95153[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5265), TX(5260), Value(1.2)}; invoke(t95152, NM(306), SITE(62156), t95153, uint32_t(5)); }); });
for (Walk t95154(listed({get(self, NM(191), SITE(62157)), get(self, NM(120), SITE(62158)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t95154.next();) { const Value t95155 = listOf(t95154.now()); Value x_47619 = element(t95155, 0.0); Value y_47620 = element(t95155, 1.0); Value r4_47621 = element(t95155, 2.0);
{
(void)({ const Value t95156 = p_47607; ({ const Value t95157[] = {x_47619, y_47620, add(r4_47621, Value(4.0)), TX(5260)}; invoke(t95156, NM(261), SITE(62159), t95157, uint32_t(4)); }); });
(void)({ const Value t95158 = p_47607; ({ const Value t95159[] = {x_47619, y_47620, add(r4_47621, Value(3.0)), Value(1.6), TX(5610)}; invoke(t95158, NM(48), SITE(62160), t95159, uint32_t(5)); }); });
(void)({ const Value t95160 = p_47607; ({ const Value t95161[] = {x_47619, y_47620, add(r4_47621, Value(1.0)), TX(322), TX(5365)}; invoke(t95160, NM(726), SITE(62161), t95161, uint32_t(5)); }); });
}
}
(void)({ const Value t95162 = p_47607; ({ const Value t95163[] = {S37_47608, Value(65.0), made(SHAPE(1161), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_47610, G17_47611, W9_47610}), TX(5611)})}; invoke(t95162, NM(2581), SITE(62162), t95163, uint32_t(3)); }); });
(void)({ const Value t95164 = p_47607; ({ const Value t95165[] = {S37_47608, get(S37_47608, NM(24), SITE(62163)), get(S37_47608, NM(250), SITE(62164)), Value(65.5), Value(4.0), TX(5612)}; invoke(t95164, NM(942), SITE(62165), t95165, uint32_t(6)); }); });
(void)({ const Value t95166 = p_47607; ({ const Value t95167[] = {S37_47608, Value(47.0), Value(13.0), W9_47610, made(SHAPE(1162), {st4_47612, TX(5613)})}; invoke(t95166, NM(2582), SITE(62166), t95167, uint32_t(5)); }); });
(void)({ const Value t95168 = p_47607; ({ const Value t95169[] = {add(TX(5523), get(S37_47608, NM(2583), SITE(62167))), Value(0.0), Value(14.0), Value(7.0), G17_47611, made(SHAPE(1165), {Value(46.0)})}; invoke(t95168, NM(108), SITE(62168), t95169, uint32_t(6)); }); });
const Value t95170 = listOf(get(self, NM(120), SITE(62169))); Value a2_47613 = element(t95170, 0.0); Value b_47614 = element(t95170, 1.0); Value r_47615 = element(t95170, 2.0);
(void)({ const Value t95171[] = {p_47607, a2_47613, b_47614, r_47615, Value(400.0), made(SHAPE(1187), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_47612, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_47065, undefined, t95171, uint32_t(6)); });
(void)({ const Value t95172 = p_47607; ({ const Value t95173[] = {get(U2_47046, NM(145), SITE(62170)), a2_47613, Value((num(b_47614) - 13.0)), Value(6.6), G17_47611}; invoke(t95172, NM(108), SITE(62171), t95173, uint32_t(5)); }); });
const Value t95174 = listOf(get(self, NM(191), SITE(62172))); Value l_47616 = element(t95174, 0.0); Value m3_47617 = element(t95174, 1.0); Value q2_47618 = element(t95174, 2.0);
(void)({ const Value t95175 = listed({listed({TX(5237), TX(1036), TX(1979), Value((-148.0)), Value(76.0)}), listed({TX(5233), TX(1981), TX(1717), Value((-38.0)), Value(76.0)}), listed({TX(3918), TX(10), TX(5246), Value(72.0), Value(76.0)})}); ({ const Value t95176[] = {Value(function(w6756, "", 2, {clk2_47035, p_47607, W9_47610, l_47616, q2_47618, m3_47617, G17_47611}, 2))}; invoke(t95175, NM(21), SITE(62173), t95176, uint32_t(1)); }); });
for (Walk t95177(listed({Value((-1.0)), Value(1.0)})); t95177.next();) { Value s2_47634 = t95177.now();
{ double i_47635 = 0.0;
for (; (i_47635 < 3.0); (i_47635 = (i_47635 + 1.0))) {
{
double x_47636 = (num(s2_47634) * 178.0); double y_47637 = (14.0 + (i_47635 * 19.0));
(void)({ const Value t95179 = p_47607; ({ const Value t95180[] = {Value(x_47636), Value(y_47637), Value(4.6), TX(5614)}; invoke(t95179, NM(261), SITE(62174), t95180, uint32_t(4)); }); });
(void)({ const Value t95181 = p_47607; ({ const Value t95182[] = {Value(x_47636), Value(y_47637), Value(3.0), TX(5610)}; invoke(t95181, NM(261), SITE(62175), t95182, uint32_t(4)); }); });
(void)({ const Value t95183 = p_47607; ({ const Value t95184[] = {TX(5615), Value(2.6), Value(x_47636), Value(y_47637), Value((x_47636 + (num(s2_47634) * 3.0))), Value((y_47637 - 7.0))}; invoke(t95183, NM(49), SITE(62176), t95184, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 2803
Value w6784(const Call& c) { (void)c;   const Value p_47828 = c.fn->held_()[0];  const Value t95712 = listOf(c[0]); Value c2_47848 = element(t95712, 0.0); Value on13_47849 = element(t95712, 1.0); Value i_47850 = c[1]; 
return ({ const Value t95713 = p_47828; ({ const Value t95714[] = {Value(((-20.0) + (num(i_47850) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_47849) ? c2_47848 : TX(5282))}; invoke(t95713, NM(112), SITE(62477), t95714, uint32_t(6)); }); });
}
// crackle 4582
Value w6908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48668 = c[0]; Value t_48669 = c[1]; Value w_48670 = c[2]; Value h4_48671 = c[3]; Value c2_48672 = c[4]; 
Value x_48673 = get(self, NM(7), SITE(63476));
Box* s2_48674 = box(Value(11.0));

(void)({ const Value t97371 = x_48673; invoke(t97371, NM(35), SITE(63477), nullptr, uint32_t(0)); });
(void)({ const Value t97372 = x_48673; invoke(t97372, NM(316), SITE(63478), nullptr, uint32_t(0)); });
(void)({ const Value t97373 = c2_48672; set(x_48673, NM(27), t97373, SITE(63479)); t97373; });
{ double i_48676 = 0.0;
for (; ({ double t97375 = i_48676; (t97375 < ((num(w_48670) * num(h4_48671)) / 9.0)); }); (i_48676 = (i_48676 + 1.0))) {
(void)({ const Value t97376 = x_48673; ({ const Value t97377[] = {add(l_48668, Value((f6909(s2_48674) * num(w_48670)))), add(t_48669, Value((f6909(s2_48674) * num(h4_48671)))), Value(0.7), Value(0.7)}; invoke(t97376, NM(46), SITE(63480), t97377, uint32_t(4)); }); });
} }
(void)({ const Value t97378 = x_48673; invoke(t97378, NM(40), SITE(63481), nullptr, uint32_t(0)); });
return undefined;
}
// live 4879
Value w6957(const Call& c) { Globals& G = *now_; (void)c;     Value p_48893 = c[0]; Value S37_48894 = c[1]; Value D10_48895 = c[2]; Value v_48896 = c[3]; 
(void)({ const Value t97806 = p_48893; ({ const Value t97807[] = {Value(0.0), Value(0.0), ({ const Value t97808 = p_48893; ({ const Value t97809[] = {S37_48894, get(v_48896, NM(0), SITE(63780))}; invoke(t97808, NM(1421), SITE(63781), t97809, uint32_t(2)); }); }), TX(5280), Value(88.0), Value(6.0), TX(5890), Value(16.0)}; invoke(t97806, NM(593), SITE(63782), t97807, uint32_t(8)); }); });
(void)({ const Value t97810 = p_48893; ({ const Value t97811[] = {Value(0.0), Value(0.0), Value(9.0), TX(5891)}; invoke(t97810, NM(261), SITE(63783), t97811, uint32_t(4)); }); });
(void)({ const Value t97812 = p_48893; ({ const Value t97813[] = {get(v_48896, NM(38), SITE(63784)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t97814 = v_48896; ({ const Value t97815[] = {TX(1666), TX(5888)}; invoke(t97814, NM(268), SITE(63785), t97815, uint32_t(2)); }); }), G.DIN_158}; invoke(t97812, NM(2580), SITE(63786), t97813, uint32_t(6)); }); });
(void)({ const Value t97816[] = {p_48893, get(v_48896, NM(940), SITE(63787)), Value(0.0), Value(72.0), Value(24.0), TX(1666), Value(54.0)}; call(G.num2_164, undefined, t97816, uint32_t(7)); });
(void)({ const Value t97817 = p_48893; ({ const Value t97818[] = {get(v_48896, NM(2588), SITE(63788)), Value(0.0), Value(90.0), Value(8.0), TX(5889)}; invoke(t97817, NM(39), SITE(63789), t97818, uint32_t(5)); }); });
return undefined;
}
// function 4923
Value w6962(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48918 = c.fn->held_()[0];  Value f3_48923 = c[0]; Value i_48924 = c[1]; 
double x_48925 = (82.0 + (double(i32(num(i_48924)) & i32(1.0)) * 40.0)); double y_48926 = ((-31.0) + (double(i32(num(i_48924)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t97897 = p_48918; ({ const Value t97898[] = {Value(x_48925), Value(y_48926), ({ const Value t97899[] = {Value(((-58.0) + (116.0 * num(({ const Value t97900[] = {f3_48923}; call(G.clamp2_127, undefined, t97900, uint32_t(1)); })))))}; call(G.clk_128, undefined, t97899, uint32_t(1)); }), TX(5309), Value(16.0), Value(2.6), TX(5905), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t97897, NM(593), SITE(63832), t97898, uint32_t(9)); }); });
(void)({ const Value t97901 = p_48918; ({ const Value t97902[] = {Value(x_48925), Value(y_48926), Value(3.4), TX(5910)}; invoke(t97901, NM(261), SITE(63833), t97902, uint32_t(4)); }); });
return undefined;
}
// live 5169
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value p_49016 = c[0]; Value S37_49017 = c[1]; Value D10_49018 = c[2]; Value v_49019 = c[3]; 
Value x_49020 = get(p_49016, NM(7), SITE(64067));
(void)({ const Value t98262 = x_49020; invoke(t98262, NM(35), SITE(64068), nullptr, uint32_t(0)); });
(void)({ const Value t98263 = x_49020; invoke(t98263, NM(179), SITE(64069), nullptr, uint32_t(0)); });
(void)({ const Value t98264 = x_49020; ({ const Value t98265[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t98264, NM(244), SITE(64070), t98265, uint32_t(4)); }); });
(void)({ const Value t98266 = x_49020; ({ const Value t98267[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_126), Value(true)}; invoke(t98266, NM(195), SITE(64071), t98267, uint32_t(6)); }); });
(void)({ const Value t98268 = x_49020; invoke(t98268, NM(316), SITE(64072), nullptr, uint32_t(0)); });
for (Walk t98269(listed({listed({Value((-1.0)), ({ const Value t98271[] = {get(v_49019, NM(152), SITE(64073))}; call(G.oilT_146, undefined, t98271, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t98272 = get(v_49019, NM(1904), SITE(64074)); (num(t98272) / num(get(get(D10_49018, NM(970), SITE(64075)), NM(2380), SITE(64076)))); })))})})); t98269.next();) { const Value t98270 = listOf(t98269.now()); Value m3_49021 = element(t98270, 0.0); Value f3_49022 = element(t98270, 1.0);
(void)({ const Value t98273 = p_49016; ({ const Value t98274[] = {Value((num(m3_49021) * 89.0)), Value(5.0), ({ const Value t98275[] = {Value((less(m3_49021, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t98276[] = {f3_49022}; call(G.clamp2_127, undefined, t98276, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t98277[] = {f3_49022}; call(G.clamp2_127, undefined, t98277, uint32_t(1)); })))))))}; call(G.clk_128, undefined, t98275, uint32_t(1)); }), TX(5309), Value(50.0), Value(3.6), TX(5990), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t98273, NM(593), SITE(64077), t98274, uint32_t(9)); }); });
}
(void)({ const Value t98278 = x_49020; invoke(t98278, NM(40), SITE(64078), nullptr, uint32_t(0)); });
(void)({ const Value t98279 = p_49016; ({ const Value t98280[] = {get(v_49019, NM(38), SITE(64079)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t98281 = v_49019; ({ const Value t98282[] = {TX(5991), TX(5992)}; invoke(t98281, NM(268), SITE(64080), t98282, uint32_t(2)); }); }), TX(5993), made(SHAPE(1165), {Value(18.0)})}; invoke(t98279, NM(2587), SITE(64081), t98280, uint32_t(7)); }); });
(void)({ const Value t98283 = p_49016; ({ const Value t98284[] = {get(v_49019, NM(940), SITE(64082)), Value(12.0), Value(60.0), Value(14.0), TX(5991), TX(5993), made(SHAPE(1166), {Value(3.0), Value(32.0)})}; invoke(t98283, NM(2587), SITE(64083), t98284, uint32_t(7)); }); });
(void)({ const Value t98285 = p_49016; ({ const Value t98286[] = {get(v_49019, NM(2588), SITE(64084)), Value(12.0), Value(72.4), Value(6.4), TX(5994), made(SHAPE(1167), {Value(1.0), Value(32.0)})}; invoke(t98285, NM(39), SITE(64085), t98286, uint32_t(6)); }); });
(void)({ const Value t98287 = p_49016; ({ const Value t98288[] = {Value(0.0), Value(0.0), ({ const Value t98289 = p_49016; ({ const Value t98290[] = {S37_49017, get(v_49019, NM(0), SITE(64086))}; invoke(t98289, NM(1421), SITE(64087), t98290, uint32_t(2)); }); }), TX(5309), Value(85.0), Value(5.0), TX(5990), Value(0.0)}; invoke(t98287, NM(593), SITE(64088), t98288, uint32_t(8)); }); });
(void)({ const Value t98291 = p_49016; ({ const Value t98292[] = {Value(0.0), Value(0.0), Value(17.0), TX(5286)}; invoke(t98291, NM(261), SITE(64089), t98292, uint32_t(4)); }); });
(void)({ const Value t98293 = p_49016; ({ const Value t98294[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5428)}; invoke(t98293, NM(48), SITE(64090), t98294, uint32_t(5)); }); });
return undefined;
}
// function 6179
Value w7060(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49447 = c.fn->held_()[0];  Value f3_49452 = c[0]; Value i_49453 = c[1]; 
Value a2_49454 = ({ const Value t99788[] = {Value(((-76.0) + (num(i_49453) * 38.0)))}; call(G.clk_128, undefined, t99788, uint32_t(1)); });
(void)({ const Value t99789 = p_49447; ({ const Value t99790[] = {Value((std::cos(num(a2_49454)) * 68.0)), Value((4.0 + (std::sin(num(a2_49454)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_49452, TX(5305), Value(0.12)}; invoke(t99789, NM(2586), SITE(65024), t99790, uint32_t(8)); }); });
return undefined;
}
// function 6623
Value w7118(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49660 = c.fn->held_()[0]; const double x_49669 = num(c.fn->held_()[1]); const Value g_49665 = c.fn->held_()[2]; const Value G17_49664 = c.fn->held_()[3];  const Value t100448 = listOf(c[0]); Value n3_49671 = element(t100448, 0.0); Value s2_49672 = element(t100448, 1.0); Value q2_49673 = element(t100448, 2.0); Value i_49674 = c[1]; 
double y_49675 = ((-51.0) + (num(i_49674) * 32.5));
(void)({ const Value t100449 = p_49660; ({ const Value t100450[] = {n3_49671, Value((x_49669 - 27.0)), Value(y_49675), Value(7.6), g_49665, made(SHAPE(1237), {TX(5720), TX(13), Value(500.0), Value(29.0)})}; invoke(t100449, NM(39), SITE(65481), t100450, uint32_t(6)); }); });
(void)({ const Value t100451 = p_49660; ({ const Value t100452[] = {s2_49672, Value((x_49669 + 27.0)), Value(y_49675), Value(8.4), G17_49664, made(SHAPE(1237), {TX(5720), TX(9), Value(700.0), Value(22.0)})}; invoke(t100451, NM(39), SITE(65482), t100452, uint32_t(6)); }); });
(void)({ const Value t100453 = p_49660; ({ const Value t100454[] = {Value((x_49669 - 27.0)), Value((y_49675 + 8.0)), Value(54.0), Value(5.0), TX(6393)}; invoke(t100453, NM(244), SITE(65483), t100454, uint32_t(5)); }); });
(void)({ const Value t100455 = p_49660; ({ const Value t100456[] = {Value((x_49669 - 27.0)), Value((y_49675 + 8.0)), Value((54.0 * num(({ const Value t100457[] = {q2_49673}; call(G.clamp2_127, undefined, t100457, uint32_t(1)); })))), Value(5.0), G17_49664}; invoke(t100455, NM(244), SITE(65484), t100456, uint32_t(5)); }); });
return undefined;
}
// marks 7088
Value w7155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49901 = c[0]; Value D10_49902 = c[1]; Value S37_49903 = c[2]; Value t_49904 = c[3]; Value o_49905 = c[4]; Value rpm_49906 = c[5]; Value on13_49907 = c[6]; Value rim4_49908 = c[7]; 
Value x_49909 = get(p_49901, NM(7), SITE(66128)); double size2_49910 = Jmax(6.4, (5.4 / num(get(p_49901, NM(163), SITE(66129)))));
if (truthy(({ const Value t101078 = ({ const Value t101076 = on13_49907; !truthy(t101076) ? t101076 : Value(({ Value t101075 = get(self, NM(446), SITE(66130)); less(t101075, Value((num(get(S37_49903, NM(24), SITE(66131))) * 0.08)), 1); })); }); !truthy(t101078) ? t101078 : Value(({ double t101077 = (num(get(self, NM(446), SITE(66132))) - num(rpm_49906)); (t101077 > (num(get(S37_49903, NM(250), SITE(66133))) * 0.004)); })); }))) {
{
Value q2_49917 = f7156(Value(({ Value t101079 = get(self, NM(446), SITE(66134)); Jmin(num(t101079), num(get(S37_49903, NM(250), SITE(66135)))); })), D10_49902, S37_49903, rpm_49906, p_49901, rim4_49908, size2_49910);
if (truthy(q2_49917)) {
{
if (truthy(({ const Value t101080 = get(D10_49902, NM(2233), SITE(66136)); !truthy(t101080) ? t101080 : Value(!truthy(get(D10_49902, NM(1819), SITE(66137)))); }))) {
{
Value a2_49918 = ({ const Value t101081 = p_49901; ({ const Value t101082[] = {S37_49903, get(self, NM(446), SITE(66138))}; invoke(t101081, NM(1421), SITE(66139), t101082, uint32_t(2)); }); });
(void)({ const Value t101083 = p_49901; ({ const Value t101084[] = {get(S37_49903, NM(7), SITE(66140)), get(S37_49903, NM(8), SITE(66141)), a2_49918, TX(1038), Value((num(get(S37_49903, NM(157), SITE(66142))) * 0.8)), Value(1.8), get(D10_49902, NM(2233), SITE(66143)), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t101083, NM(593), SITE(66144), t101084, uint32_t(9)); }); });
}
} else {
(void)({ const Value t101085 = p_49901; ({ const Value t101086[] = {({ const Value t101087 = get(D10_49902, NM(446), SITE(66145)); truthy(t101087) ? t101087 : TX(6417); }), Value(2.2), element(q2_49917, 0.0), element(q2_49917, 1.0), ({ Value t101088 = element(q2_49917, 0.0); add(t101088, Value((num(element(q2_49917, 2.0)) * size2_49910))); }), ({ Value t101089 = element(q2_49917, 1.0); add(t101089, Value((num(element(q2_49917, 3.0)) * size2_49910))); })}; invoke(t101085, NM(49), SITE(66146), t101086, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_49905, NM(241), SITE(66147)), Value(false)) && less(get(t_49904, NM(2460), SITE(66148)), Value(0.0), 1)) && ({ Value t101090 = get(t_49904, NM(2460), SITE(66149)); less(t101090, get(S37_49903, NM(250), SITE(66150)), 0); }))) {
{
Value q2_49919 = f7156(get(t_49904, NM(2460), SITE(66151)), D10_49902, S37_49903, rpm_49906, p_49901, rim4_49908, size2_49910);
if (truthy(q2_49919)) {
{
const Value t101091 = listOf(q2_49919); Value a2_49920 = element(t101091, 0.0); Value b_49921 = element(t101091, 1.0); Value c2_49922 = element(t101091, 2.0); Value s2_49923 = element(t101091, 3.0);
(void)({ const Value t101092 = x_49909; invoke(t101092, NM(179), SITE(66152), nullptr, uint32_t(0)); });
(void)({ const Value t101093 = x_49909; ({ const Value t101094[] = {a2_49920, b_49921}; invoke(t101093, NM(186), SITE(66153), t101094, uint32_t(2)); }); });
(void)({ const Value t101095 = x_49909; ({ const Value t101096[] = {Value(({ Value t101097 = add(a2_49920, Value(((num(c2_49922) * size2_49910) * 1.5))); (num(t101097) - ((num(s2_49923) * size2_49910) * 0.85)); })), ({ Value t101098 = add(b_49921, Value(((num(s2_49923) * size2_49910) * 1.5))); add(t101098, Value(((num(c2_49922) * size2_49910) * 0.85))); })}; invoke(t101095, NM(185), SITE(66154), t101096, uint32_t(2)); }); });
(void)({ const Value t101099 = x_49909; ({ const Value t101100[] = {({ Value t101101 = add(a2_49920, Value(((num(c2_49922) * size2_49910) * 1.5))); add(t101101, Value(((num(s2_49923) * size2_49910) * 0.85))); }), Value(({ Value t101102 = add(b_49921, Value(((num(s2_49923) * size2_49910) * 1.5))); (num(t101102) - ((num(c2_49922) * size2_49910) * 0.85)); }))}; invoke(t101099, NM(185), SITE(66155), t101100, uint32_t(2)); }); });
(void)({ const Value t101103 = x_49909; invoke(t101103, NM(184), SITE(66156), nullptr, uint32_t(0)); });
(void)({ const Value t101104 = TX(91); set(x_49909, NM(176), t101104, SITE(66157)); t101104; });
(void)({ const Value t101106 = ({ const Value t101105 = get(D10_49902, NM(295), SITE(66158)); truthy(t101105) ? t101105 : TX(1632); }); set(x_49909, NM(178), t101106, SITE(66159)); t101106; });
(void)({ const double t101107 = 2.6; set(x_49909, NM(182), Value(t101107), SITE(66160)); t101107; });
(void)({ const Value t101108 = x_49909; invoke(t101108, NM(183), SITE(66161), nullptr, uint32_t(0)); });
(void)({ const Value t101110 = ({ const Value t101109 = get(D10_49902, NM(2083), SITE(66162)); truthy(t101109) ? t101109 : TX(6418); }); set(x_49909, NM(27), t101110, SITE(66163)); t101110; });
(void)({ const Value t101111 = x_49909; invoke(t101111, NM(181), SITE(66164), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// live 8326
Value w7302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50618 = c[0]; Value t_50619 = c[1]; Value dt_50620 = c[2]; Value t102557 = c[3]; if (t102557.undef()) t102557 = Value(object()); const Value t102558 = t102557; needObject(t102558); Value hour_50621 = get(t102558, NM(132), SITE(67525)); Value kc_50622 = get(t102558, NM(2622), SITE(67526)); Value k_50623 = get(t102558, NM(163), SITE(67527)); Value only2_50624 = get(t102558, NM(321), SITE(67528)); Value hid_50625 = get(t102558, NM(1783), SITE(67529)); 
Value p_50626 = get(self, NM(253), SITE(67530));
(void)({ const Value t102559 = x_50618; set(p_50626, NM(7), t102559, SITE(67531)); t102559; });
(void)({ const Value t102560 = k_50623; set(p_50626, NM(163), t102560, SITE(67532)); t102560; });
(void)({ const Value t102561 = kc_50622; set(p_50626, NM(2622), t102561, SITE(67533)); t102561; });
(void)({ const Value t102565 = ({ const Value t102564 = hour_50621; !t102564.none() ? t102564 : ({ const Value t102562 = Value(function(w7303, "", 1, {}, 2)); ({ const Value t102563[] = {construct(global(NM(540), SITE(67534)), nullptr, uint32_t(0))}; call(t102562, undefined, t102563, uint32_t(1)); }); }); }); set(self, NM(132), t102565, SITE(67535)); t102565; });
if ((equal(only2_50624, ({ 0.0; undefined; })) || !truthy(only2_50624))) {
(void)({ const Value t102566 = self; ({ const Value t102567[] = {t_50619, dt_50620}; invoke(t102566, NM(423), SITE(67536), t102567, uint32_t(2)); }); });
}
Value on13_50627 = ({ const Value t102568[] = {t_50619}; call(G.lit_229, undefined, t102568, uint32_t(1)); });
for (Walk t102569(get(self, NM(191), SITE(67537))); t102569.next();) { Value c2_50629 = t102569.now();
{
if (truthy(({ const bool t102575 = (({ bool t102570 = !!truthy(get(c2_50629, NM(582), SITE(67538))); !(t102570 == !!truthy(only2_50624)); }) || (!truthy(get(c2_50629, NM(1220), SITE(67539))) && !equal(get(c2_50629, NM(163), SITE(67540)), TX(6486)))); t102575 ? Value(t102575) : ({ Value t102572; t102572 = ({ const Value t102573 = hid_50625; if (t102573.none()) goto L102571; ({ const Value t102574[] = {c2_50629}; call(t102573, undefined, t102574, uint32_t(1)); }); }); L102571: t102572; }); }))) {
continue;
}
if (equal(get(c2_50629, NM(163), SITE(67541)), TX(6485))) {
{
if (truthy(get(c2_50629, NM(582), SITE(67542)))) {
{
(void)({ const Value t102576 = p_50626; ({ const Value t102577[] = {Value(({ Value t102578 = get(c2_50629, NM(7), SITE(67543)); (num(t102578) - (num(get(c2_50629, NM(4), SITE(67544))) / 2.0)); })), Value(({ Value t102579 = get(c2_50629, NM(270), SITE(67545)); (num(t102579) - (num(get(c2_50629, NM(202), SITE(67546))) / 2.0)); })), get(c2_50629, NM(4), SITE(67547)), get(c2_50629, NM(202), SITE(67548)), Value(0.5), (truthy(on13_50627) ? element(get(c2_50629, NM(1220), SITE(67549)), 1.0) : element(get(c2_50629, NM(1220), SITE(67550)), 0.0))}; invoke(t102576, NM(112), SITE(67551), t102577, uint32_t(6)); }); });
}
}
if (!truthy(on13_50627)) {
continue;
}
(void)({ const Value t102580 = x_50618; invoke(t102580, NM(35), SITE(67552), nullptr, uint32_t(0)); });
(void)({ const Value t102581 = x_50618; ({ const Value t102582[] = {get(c2_50629, NM(7), SITE(67553)), get(c2_50629, NM(270), SITE(67554))}; invoke(t102581, NM(200), SITE(67555), t102582, uint32_t(2)); }); });
(void)({ const Value t102583 = c2_50629; ({ const Value t102584[] = {p_50626, get(self, NM(187), SITE(67556)), t_50619, c2_50629, self}; invoke(t102583, NM(131), SITE(67557), t102584, uint32_t(5)); }); });
(void)({ const Value t102585 = x_50618; invoke(t102585, NM(40), SITE(67558), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_50629, NM(163), SITE(67559)), TX(6486))) {
{
if (truthy(on13_50627)) {
(void)({ const Value t102586 = self; ({ const Value t102587[] = {p_50626, c2_50629}; invoke(t102586, NM(2608), SITE(67560), t102587, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_50629, NM(163), SITE(67561)), TX(5180))) {
{
Value h4_50630 = get(self, NM(132), SITE(67562)); double a2_50631 = (({ double t102588 = (Jmod(num(h4_50630), 12.0) / 12.0); (t102588 * G.TAU3_178); }) - (M_PI / 2.0)); double b_50632 = (({ double t102589 = Jmod(num(h4_50630), 1.0); (t102589 * G.TAU3_178); }) - (M_PI / 2.0));
for (Walk t102590(listed({listed({Value(a2_50631), Value(0.5), Value(0.1)}), listed({Value(b_50632), Value(0.78), Value(0.07)})})); t102590.next();) { const Value t102591 = listOf(t102590.now()); Value q2_50633 = element(t102591, 0.0); Value l_50634 = element(t102591, 1.0); Value w_50635 = element(t102591, 2.0);
(void)({ const Value t102592 = p_50626; ({ const Value t102593[] = {element(get(c2_50629, NM(1220), SITE(67563)), 0.0), Value(({ double t102594 = (num(get(c2_50629, NM(157), SITE(67564))) * num(w_50635)); Jmax(t102594, (1.2 / num(kc_50622))); })), get(c2_50629, NM(7), SITE(67565)), get(c2_50629, NM(270), SITE(67566)), ({ Value t102595 = get(c2_50629, NM(7), SITE(67567)); add(t102595, Value(((std::cos(num(q2_50633)) * num(get(c2_50629, NM(157), SITE(67568)))) * num(l_50634)))); }), ({ Value t102596 = get(c2_50629, NM(270), SITE(67569)); add(t102596, Value(((std::sin(num(q2_50633)) * num(get(c2_50629, NM(157), SITE(67570)))) * num(l_50634)))); })}; invoke(t102592, NM(49), SITE(67571), t102593, uint32_t(6)); }); });
}
(void)({ const Value t102597 = p_50626; ({ const Value t102598[] = {get(c2_50629, NM(7), SITE(67572)), get(c2_50629, NM(270), SITE(67573)), Value((num(get(c2_50629, NM(157), SITE(67574))) * 0.1)), element(get(c2_50629, NM(1220), SITE(67575)), 1.0)}; invoke(t102597, NM(261), SITE(67576), t102598, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_50629, NM(2632), SITE(67577)))) {
(void)({ const Value t102599 = self; ({ const Value t102600[] = {p_50626, c2_50629}; invoke(t102599, NM(2632), SITE(67578), t102600, uint32_t(2)); }); });
}
if (truthy(({ const Value t102601 = get(c2_50629, NM(298), SITE(67579)); !truthy(t102601) ? t102601 : on13_50627; }))) {
(void)({ const Value t102602 = self; ({ const Value t102603[] = {p_50626, get(c2_50629, NM(298), SITE(67580))}; invoke(t102602, NM(2608), SITE(67581), t102603, uint32_t(2)); }); });
}
if (truthy(({ const Value t102604 = get(c2_50629, NM(1921), SITE(67582)); !truthy(t102604) ? t102604 : on13_50627; }))) {
{
(void)({ const Value t102605 = p_50626; ({ const Value t102606[] = {({ Value t102607 = get(c2_50629, NM(7), SITE(67583)); add(t102607, Value((num(get(c2_50629, NM(157), SITE(67584))) * 0.12))); }), ({ Value t102608 = get(c2_50629, NM(270), SITE(67585)); add(t102608, Value((num(get(c2_50629, NM(157), SITE(67586))) * 0.16))); }), Value((num(get(c2_50629, NM(157), SITE(67587))) * 0.44)), Value((num(get(c2_50629, NM(157), SITE(67588))) * 0.46)), Value(0.3), TX(5959)}; invoke(t102605, NM(112), SITE(67589), t102606, uint32_t(6)); }); });
(void)({ const Value t102609 = p_50626; ({ const Value t102610[] = {get(get(self, NM(187), SITE(67590)), NM(38), SITE(67591)), ({ Value t102611 = get(c2_50629, NM(7), SITE(67592)); add(t102611, Value((num(get(c2_50629, NM(157), SITE(67593))) * 0.34))); }), ({ Value t102612 = get(c2_50629, NM(270), SITE(67594)); add(t102612, Value((num(get(c2_50629, NM(157), SITE(67595))) * 0.39))); }), Value((num(get(c2_50629, NM(157), SITE(67596))) * 0.32)), (equal(get(self, NM(970), SITE(67597)), Value(2.0)) ? TX(6521) : TX(342)), G.WIDE2_191}; invoke(t102609, NM(2506), SITE(67598), t102610, uint32_t(6)); }); });
}
}
if (truthy(get(c2_50629, NM(112), SITE(67599)))) {
{
(void)({ const Value t102613 = x_50618; invoke(t102613, NM(35), SITE(67600), nullptr, uint32_t(0)); });
(void)({ const Value t102614 = x_50618; invoke(t102614, NM(179), SITE(67601), nullptr, uint32_t(0)); });
(void)({ const Value t102615 = x_50618; ({ const Value t102616[] = {Value((({ Value t102617 = get(c2_50629, NM(7), SITE(67602)); (num(t102617) - (num(element(get(c2_50629, NM(112), SITE(67603)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t102618 = get(c2_50629, NM(270), SITE(67604)); (num(t102618) - (num(element(get(c2_50629, NM(112), SITE(67605)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_50629, NM(112), SITE(67606)), 0.0)) - 0.4)), Value((num(element(get(c2_50629, NM(112), SITE(67607)), 1.0)) - 0.4))}; invoke(t102615, NM(244), SITE(67608), t102616, uint32_t(4)); }); });
(void)({ const Value t102619 = x_50618; invoke(t102619, NM(316), SITE(67609), nullptr, uint32_t(0)); });
(void)({ const Value t102620 = self; ({ const Value t102621[] = {p_50626, c2_50629, element(get(c2_50629, NM(1220), SITE(67610)), 0.0), ({ const Value t102622 = self; ({ const Value t102623[] = {c2_50629, get(c2_50629, NM(2626), SITE(67611))}; invoke(t102622, NM(2489), SITE(67612), t102623, uint32_t(2)); }); })}; invoke(t102620, NM(1542), SITE(67613), t102621, uint32_t(4)); }); });
(void)({ const Value t102624 = x_50618; invoke(t102624, NM(40), SITE(67614), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t102625 = self; ({ const Value t102626[] = {p_50626, c2_50629, element(get(c2_50629, NM(1220), SITE(67615)), 0.0), ({ const Value t102627 = self; ({ const Value t102628[] = {c2_50629, get(c2_50629, NM(2626), SITE(67616))}; invoke(t102627, NM(2489), SITE(67617), t102628, uint32_t(2)); }); })}; invoke(t102625, NM(1542), SITE(67618), t102626, uint32_t(4)); }); });
if (!equal(get(c2_50629, NM(1113), SITE(67619)), Value(0.0))) {
{
double q2_50636 = ({ Value t102630 = get(c2_50629, NM(157), SITE(67620)); (num(t102630) * num(({ const Value t102629 = get(c2_50629, NM(1113), SITE(67621)); truthy(t102629) ? t102629 : Value((truthy(get(c2_50629, NM(2038), SITE(67622))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t102631 = p_50626; ({ const Value t102632[] = {({ Value t102633 = get(c2_50629, NM(7), SITE(67623)); add(t102633, element(get(c2_50629, NM(892), SITE(67624)), 0.0)); }), ({ Value t102634 = get(c2_50629, NM(270), SITE(67625)); add(t102634, element(get(c2_50629, NM(892), SITE(67626)), 1.0)); }), Value(q2_50636), element(get(c2_50629, NM(1220), SITE(67627)), 1.0)}; invoke(t102631, NM(261), SITE(67628), t102632, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// workOf 10812
Value w7526(const Call& c) { Globals& G = *now_; (void)c;     Value name_51582 = c[0]; Value sh3_51583 = c[1]; 
Value w_51584 = ({ const Value t104523 = G.store_440; ({ const Value t104524[] = {sh3_51583}; invoke(t104523, NM(196), SITE(69152), t104524, uint32_t(1)); }); });
if (({ Value t104525 = w_51584; equal(t104525, ({ 0.0; undefined; })); })) {
{
double s2_51585 = 0.0;
Value l_51586 = (truthy(get(sh3_51583, NM(228), SITE(69155))) ? ({ const Value t104526 = get(sh3_51583, NM(228), SITE(69153)); ({ const Value t104527[] = {Value((-1.0))}; invoke(t104526, NM(54), SITE(69154), t104527, uint32_t(1)); }); }) : sh3_51583);
for (Walk t104528(l_51586); t104528.next();) { Value p_51587 = t104528.now();
(void)(s2_51585 = Jmod(({ double t104530 = ({ double t104529 = (s2_51585 * 31.0); (t104529 + std::fabs(double(i32((num(element(p_51587, 0.0)) * 997.0)) | i32(0.0)))); }); (t104530 + double(i32((num(element(p_51587, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t104531 = G.store_440; ({ const Value t104532[] = {sh3_51583, (w_51584 = ({ Value t104535 = ({ const Value t104533 = name_51582; ({ const Value t104534[] = {regex(TX(6565), ""), TX(2)}; invoke(t104533, NM(1570), SITE(69156), t104534, uint32_t(2)); }); }); f88(t104535, sh3_51583, s2_51585); }))}; invoke(t104531, NM(199), SITE(69157), t104532, uint32_t(2)); }); });
}
}
return w_51584;
}
// area 12313
Value w7604(const Call& c) { (void)c;   const Value c2_51865 = c.fn->held_()[0]; const Value X_51866 = c.fn->held_()[1]; const Value Y_51867 = c.fn->held_()[2]; const Value ink2_51863 = c.fn->held_()[3]; const Value x_51860 = c.fn->held_()[4]; const Value m3_51862 = c.fn->held_()[5]; const Value dir_51864 = c.fn->held_()[6]; const Value y_51861 = c.fn->held_()[7];  Value l_51870 = c[0]; Value f3_51871 = c[1]; Value t104999 = c[2]; if (t104999.undef()) t104999 = Value(true); Value s2_51872 = t104999; 
(void)({ const Value t105000 = c2_51865; invoke(t105000, NM(179), SITE(69559), nullptr, uint32_t(0)); });
(void)({ const Value t105001 = l_51870; ({ const Value t105002[] = {Value(function(w7605, "", 2, {c2_51865, X_51866, Y_51867, x_51860, m3_51862, dir_51864, y_51861}, 2))}; invoke(t105001, NM(21), SITE(69560), t105002, uint32_t(1)); }); });
(void)({ const Value t105003 = c2_51865; invoke(t105003, NM(184), SITE(69561), nullptr, uint32_t(0)); });
for (Walk t105004((truthy(({ const Value t105005 = global(NM(174), SITE(69562)); ({ const Value t105006[] = {f3_51871}; invoke(t105005, NM(1501), SITE(69563), t105006, uint32_t(1)); }); })) ? f3_51871 : listed({f3_51871}))); t105004.next();) { Value q2_51876 = t105004.now();
{
(void)({ const Value t105007 = q2_51876; set(c2_51865, NM(27), t105007, SITE(69564)); t105007; });
(void)({ const Value t105008 = c2_51865; invoke(t105008, NM(181), SITE(69565), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_51872)) {
{
(void)({ const Value t105009 = ink2_51863; set(c2_51865, NM(178), t105009, SITE(69566)); t105009; });
(void)({ const Value t105010 = c2_51865; invoke(t105010, NM(183), SITE(69567), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 13039
Value w7669(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52320 = c[0]; Value r_52321 = c[1]; Value s2_52322 = c[2]; 
(void)({ const Value t106135 = P15_52320; ({ const Value t106136[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_547}; invoke(t106135, NM(112), SITE(70289), t106136, uint32_t(5)); }); });
(void)({ const Value t106137 = P15_52320; ({ const Value t106138[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t106139 = P15_52320; ({ const Value t106140[] = {G.SLATE2_552}; invoke(t106139, NM(278), SITE(70290), t106140, uint32_t(1)); }); })}; invoke(t106137, NM(274), SITE(70291), t106138, uint32_t(2)); }); });
{ double e_52323 = 0.0;
for (; (e_52323 < 3.0); (e_52323 = (e_52323 + 1.0))) {
{
double a2_52324 = (13.0 + (e_52323 * 11.0));
(void)({ const Value t106142 = P15_52320; ({ const Value t106143[] = {listed({listed({Value(a2_52324), Value((-2.0))}), listed({Value(a2_52324), Value(13.0)}), listed({Value((a2_52324 + 4.6)), Value(21.5)}), listed({Value((a2_52324 + 9.2)), Value(13.0)}), listed({Value((a2_52324 + 9.2)), Value((-2.0))})}), G.RED3_547}; invoke(t106142, NM(274), SITE(70292), t106143, uint32_t(2)); }); });
(void)({ const Value t106144 = P15_52320; ({ const Value t106145[] = {listed({listed({listed({Value(a2_52324), Value(13.0)}), listed({Value((a2_52324 + 4.6)), Value(21.5)}), listed({Value((a2_52324 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_52320, NM(264), SITE(70293))))))}; invoke(t106144, NM(275), SITE(70294), t106145, uint32_t(3)); }); });
(void)({ const Value t106146[] = {P15_52320, listed({listed({Value((a2_52324 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_562}; call(G.gothic_561, undefined, t106146, uint32_t(3)); });
(void)({ const Value t106147[] = {P15_52320, Value((a2_52324 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_52322, Value(e_52323)), Value(0.3)}; call(G.win_556, undefined, t106147, uint32_t(9)); });
}
} }
(void)({ const Value t106148 = P15_52320; ({ const Value t106149[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_547}; invoke(t106148, NM(112), SITE(70295), t106149, uint32_t(5)); }); });
for (Walk t106150(listed({Value(12.0), Value(24.0), Value(35.0)})); t106150.next();) { Value b_52325 = t106150.now();
(void)({ const Value t106151 = P15_52320; ({ const Value t106152[] = {listed({listed({listed({Value(0.0), b_52325}), listed({Value(10.0), b_52325})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_52320, NM(264), SITE(70296))))))}; invoke(t106151, NM(275), SITE(70297), t106152, uint32_t(3)); }); });
}
(void)({ const Value t106153[] = {P15_52320, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_562}; call(G.gothic_561, undefined, t106153, uint32_t(3)); });
(void)({ const Value t106154[] = {P15_52320, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_558, undefined, t106154, uint32_t(4)); });
(void)({ const Value t106155 = P15_52320; ({ const Value t106156[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t106157 = P15_52320; ({ const Value t106158[] = {G.COPPER_551}; invoke(t106157, NM(278), SITE(70298), t106158, uint32_t(1)); }); })}; invoke(t106155, NM(274), SITE(70299), t106156, uint32_t(2)); }); });
for (Walk t106159(listed({Value((-0.4)), Value(8.2)})); t106159.next();) { Value a2_52326 = t106159.now();
{
(void)({ const Value t106160 = P15_52320; ({ const Value t106161[] = {a2_52326, Value(33.0), Value(2.2), Value(5.0), G.RED3_547}; invoke(t106160, NM(112), SITE(70300), t106161, uint32_t(5)); }); });
(void)({ const Value t106162[] = {P15_52320, a2_52326, Value(38.0), Value(2.2), Value(6.4), G.COPPER_551, Value(0.2)}; call(G.tri_555, undefined, t106162, uint32_t(7)); });
}
}
(void)({ const Value t106163[] = {P15_52320, Value(5.0), Value(63.0)}; call(G.cross_557, undefined, t106163, uint32_t(3)); });
return undefined;
}
// german 13946
Value w7745(const Call& c) { Globals& G = *now_; (void)c;     Value i_52755 = c[0]; 
if (equal(get(i_52755, NM(121), SITE(71023)), TX(140))) {
return ((Jmod(num(({ const Value t107302 = get(i_52755, NM(505), SITE(71025)); !t107302.none() ? t107302 : ({ const Value t107301 = get(i_52755, NM(136), SITE(71026)); truthy(t107301) ? t107301 : Value(0.0); }); })), 3.0) == 0.0) ? TX(141) : ({ const Value t107300 = ({ Value t107299 = G.AGE_618; element(t107299, get(i_52755, NM(403), SITE(71024))); }); truthy(t107300) ? t107300 : TX(6628); }));
}
Value u_52756 = ({ const Value t107303[] = {({ const Value t107304 = get(i_52755, NM(136), SITE(71027)); truthy(t107304) ? t107304 : Value(0.0); }), Value(91.0)}; call(G.hash_259, undefined, t107303, uint32_t(2)); }); bool odd3_52757 = !(Jmod(num(({ const Value t107306 = get(i_52755, NM(505), SITE(71028)); !t107306.none() ? t107306 : ({ const Value t107305 = get(i_52755, NM(136), SITE(71029)); truthy(t107305) ? t107305 : Value(0.0); }); })), 2.0) == 0.0); Value t_52758 = ({ const Value t107307 = G.STREETS_617; ({ const Value t107308[] = {get(i_52755, NM(403), SITE(71030))}; invoke(t107307, NM(58), SITE(71031), t107308, uint32_t(1)); }); }); Value l_52759 = ({ const Value t107309 = G.LOWLAND_615; ({ const Value t107310[] = {get(i_52755, NM(403), SITE(71032))}; invoke(t107309, NM(58), SITE(71033), t107310, uint32_t(1)); }); });
if (odd3_52757) {
return (truthy(({ const bool t107311 = less(u_52756, Value(0.85), 0); t107311 ? Value(t107311) : get(i_52755, NM(485), SITE(71034)); })) ? TX(148) : TX(2));
}
double c2_52760 = (truthy(({ const Value t107314 = t_52758; truthy(t107314) ? t107314 : ({ const Value t107312 = G.STEEP_616; ({ const Value t107313[] = {get(i_52755, NM(403), SITE(71035))}; invoke(t107312, NM(58), SITE(71036), t107313, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_52759) ? 0.7 : 0.35)); double f3_52761 = (truthy(c2_52760) ? (truthy(l_52759) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t107315 = less(u_52756, Value(f3_52761), 0); t107315 ? Value(t107315) : get(i_52755, NM(485), SITE(71037)); })) ? TX(149) : (less(u_52756, Value((f3_52761 + c2_52760)), 0) ? TX(139) : TX(2)));
}
// alps 13977
Value w7755(const Call& c) { Globals& G = *now_; (void)c;     Value i_52775 = c[0]; 
return (equal(get(i_52775, NM(121), SITE(71062)), TX(140)) ? TX(2) : ({ const Value t107343 = ({ const Value t107342[] = {i_52775, listed({listed({TX(6634), G.PASS_630}), listed({TX(2193), G.SUNNY_631})})}; call(G.second_638, undefined, t107342, uint32_t(2)); }); truthy(t107343) ? t107343 : TX(2); }));
}
// function 14495
Value w7850(const Call& c) { (void)c;   const Value s2_53140 = c.fn->held_()[0];  Value i_53141 = c[0]; 
return ({ const Value t108403[] = {({ const Value t108404 = s2_53140; ({ const Value t108405[] = {i_53141, add(i_53141, Value(2.0))}; invoke(t108404, NM(231), SITE(71697), t108405, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(71696)), undefined, t108403, uint32_t(2)); });
}
// cattledrive 15793
Value w7940(const Call& c) { Globals& G = *now_; (void)c;     Value K_53729 = c[0]; Value q2_53730 = c[1]; Value T5_53731 = c[2]; 
double a2_53732 = (Jmod(({ double t110041 = (num(get(K_53729, NM(153), SITE(72891))) * 1.05); (t110041 + (num(({ const Value t110039 = T5_53731; ({ const Value t110040[] = {Value(1.0)}; invoke(t110039, NM(157), SITE(72892), t110040, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t110042 = K_53729; needObject(t110042); Value c2_53733 = get(t110042, NM(159), SITE(72893)); const Value t110043 = T5_53731; needObject(t110043); Value m3_53734 = get(t110043, NM(264), SITE(72894));
(void)({ const Value t110044 = c2_53733; const Value t110046 = get(t110044, NM(30), SITE(72895)); const double t110047 = (num(t110046) * num(({ const Value t110048[] = {Value(((119.0 - std::fabs(a2_53732)) / 9.0))}; call(G.clamp4_255, undefined, t110048, uint32_t(1)); }))); set(t110044, NM(30), Value(t110047), SITE(72896)); t110047; });
{ double j_53735 = 0.0;
for (; (j_53735 < 8.0); (j_53735 = (j_53735 + 1.0))) {
{
double X_53736 = ({ double t110051 = ({ Value t110050 = add(get(q2_53730, NM(78), SITE(72897)), Value(a2_53732)); (num(t110050) - (j_53735 * 3.1)); }); (t110051 - (truthy(j_53735) ? 2.0 : 0.0)); }); const Value t110054 = listOf(({ const Value t110052 = T5_53731; ({ const Value t110053[] = {Value(X_53736)}; invoke(t110052, NM(54), SITE(72898), t110053, uint32_t(1)); }); })); Value x_53737 = element(t110054, 0.0); Value y_53738 = element(t110054, 1.0);
if (!truthy(j_53735)) {
{
(void)({ const Value t110055 = K_53729; ({ const Value t110056[] = {Value((X_53736 + 1.8)), get(q2_53730, NM(138), SITE(72899)), made(SHAPE(1314), {TX(459), TX(6668), Value(2.0), TX(6669), Value((num(get(K_53729, NM(153), SITE(72900))) * 4.6)), TX(1038), Value(1.0)})}; invoke(t110055, NM(156), SITE(72901), t110056, uint32_t(3)); }); });
}
}
(void)({ const Value t110057 = K_53729; ({ const Value t110058[] = {TX(546), Value(X_53736), get(q2_53730, NM(138), SITE(72902)), made(SHAPE(1315), {Value(1.0), Value(({ double t110059 = (num(get(K_53729, NM(153), SITE(72903))) * 3.4); (t110059 + (j_53735 * 1.3)); })), ({ Value t110060 = listed({TX(6651), TX(6652), TX(6654)}); element(t110060, Jmod(j_53735, 3.0)); }), ((Jmod(j_53735, 3.0) == 2.0) ? TX(6655) : null), Value(true), ({ Value t110061 = get(K_53729, NM(153), SITE(72904)); add(t110061, Value(j_53735)); })})}; invoke(t110057, NM(986), SITE(72905), t110058, uint32_t(4)); }); });
{ double e_53739 = 0.0;
for (; (e_53739 < 7.0); (e_53739 = (e_53739 + 1.0))) {
{
(void)({ const Value t110067 = ({ const Value t110063 = T5_53731; ({ const Value t110064[] = {({ Value t110066 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t110066, Jmod(({ double t110065 = e_53739; (t110065 + j_53735); }), 4.0)); })}; invoke(t110063, NM(181), SITE(72906), t110064, uint32_t(1)); }); }); set(c2_53733, NM(27), t110067, SITE(72907)); t110067; });
(void)({ const Value t110068 = c2_53733; invoke(t110068, NM(179), SITE(72908), nullptr, uint32_t(0)); });
(void)({ const Value t110069 = c2_53733; ({ const Value t110070[] = {add(x_53737, Value(((1.12 + (Jmod(e_53739, 4.0) * 0.14)) * num(m3_53734)))), Value((num(y_53738) - (({ double t110071 = (1.7 + ((e_53739 > 3.0) ? 0.2 : 0.0)); (t110071 + (truthy(j_53735) ? 0.0 : 0.12)); }) * num(m3_53734)))), Value((0.1 * num(m3_53734))), Value(0.0), Value(G.TAU11_674)}; invoke(t110069, NM(195), SITE(72909), t110070, uint32_t(5)); }); });
(void)({ const Value t110072 = c2_53733; invoke(t110072, NM(181), SITE(72910), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t110073 = K_53729; ({ const Value t110074[] = {({ Obj* t110075 = object(2); copyInto(t110075, q2_53730); t110075->put(NM(78), Value(((num(add(get(q2_53730, NM(78), SITE(72911)), Value(a2_53732))) - 28.0) + 0.0))); Value{t110075}; }), Value(0.01), Value(9.0), ({ Obj* t110076 = object(4); copyInto(t110076, ({ const Value t110077 = K_53729; ({ const Value t110078[] = {get(q2_53730, NM(140), SITE(72912))}; invoke(t110077, NM(378), SITE(72913), t110078, uint32_t(1)); }); })); t110076->put(NM(58), TX(1038)); t110076->put(NM(103), Value(2.0)); t110076->put(NM(104), TX(6669)); Value{t110076}; }), null}; invoke(t110073, NM(1512), SITE(72914), t110074, uint32_t(5)); }); });
return undefined;
}
// river2 16482
Value w7968(const Call& c) { (void)c;     Value K_53951 = c[0]; 
return ({ const Value t110881 = get(({ Value t110879 = get(K_53951, NM(399), SITE(73543)); element(t110879, get(K_53951, NM(400), SITE(73544))); }), NM(447), SITE(73545)); truthy(t110881) ? t110881 : get(({ Value t110880 = get(K_53951, NM(399), SITE(73546)); element(t110880, get(K_53951, NM(402), SITE(73547))); }), NM(447), SITE(73548)); });
}
// lakes 17749
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54706 = c[0]; Value X_54707 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t113223[] = {({ Value t113226 = ({ const Value t113224[] = {sd_54706, Value(1422.0), Value((num(X_54707) / 2300.0))}; call(G.noise_260, undefined, t113224, uint32_t(3)); }); add(t113226, Value((0.3 * num(({ const Value t113225[] = {sd_54706, Value(1423.0), Value((num(X_54707) / 700.0))}; call(G.noise_260, undefined, t113225, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_258, undefined, t113223, uint32_t(3)); })))));
}
// function 18079
Value w8092(const Call& c) { Globals& G = *now_; (void)c;   const Value name_54965 = c.fn->held_()[0];  Value K_54966 = c[0]; Value l_54967 = c[1]; Value T5_54968 = c[2]; 
Value p_54969 = element(l_54967, 0.0);
if (less(({ const Value t113746 = get(K_54966, NM(79), SITE(75215)); ({ const Value t113747[] = {get(p_54969, NM(113), SITE(75216)), get(T5_54968, NM(138), SITE(75217))}; invoke(t113746, NM(398), SITE(75218), t113747, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G17_54970 = ({ Value t113748 = G.ROWG_735; element(t113748, add(name_54965, get(T5_54968, NM(138), SITE(75219)))); }); Value church3_54971 = ({ const Value t113751 = ({ const Value t113749 = G17_54970; !truthy(t113749) ? t113749 : Value(!truthy(get(K_54966, NM(1628), SITE(75220)))); }); !truthy(t113751) ? t113751 : ({ const Value t113750[] = {K_54966, get(T5_54968, NM(138), SITE(75221)), get(T5_54968, NM(265), SITE(75222)), G17_54970}; call(G.kindAt_570, undefined, t113750, uint32_t(4)); }); });
if (truthy(church3_54971)) {
{
Value w_54974 = get(element(G.CHURCH_563, church3_54971), NM(4), SITE(75223)); Value P16_54975 = f139(K_54966, made(SHAPE(38), {Value(({ Value t113753 = get(p_54969, NM(7), SITE(75224)); (num(t113753) - ({ double t113752 = (num(w_54974) / 2.0); (t113752 * num(get(T5_54968, NM(264), SITE(75225)))); })); })), get(p_54969, NM(8), SITE(75226)), get(T5_54968, NM(264), SITE(75227)), ({ const Value t113754[] = {K_54966, get(T5_54968, NM(138), SITE(75228))}; call(G.near22_737, undefined, t113754, uint32_t(2)); }), get(T5_54968, NM(268), SITE(75229)), get(T5_54968, NM(157), SITE(75230))}), undefined);
(void)({ const Value t113755 = element(G.CHURCH_563, church3_54971); ({ const Value t113756[] = {P16_54975, get(T5_54968, NM(157), SITE(75231)), Value(double(i32(num(get(T5_54968, NM(265), SITE(75232)))) & i32(4095.0)))}; invoke(t113755, NM(333), SITE(75233), t113756, uint32_t(3)); }); });
return undefined;
}
}
Value k_54972 = ({ Value t113762 = element(G.SET_734, name_54965); element(t113762, ({ Value t113761 = ({ double t113760 = ({ double t113759 = ({ double t113758 = (num(get(T5_54968, NM(265), SITE(75234))) * 5.0); (t113758 + double(i32((num(({ const Value t113757[] = {get(get(K_54966, NM(149), SITE(75235)), NM(136), SITE(75236)), add(Value(1790.0), get(T5_54968, NM(138), SITE(75237))), Value(double(i32((num(get(T5_54968, NM(265), SITE(75238))) / 11.0)) | i32(0.0)))}; call(G.hash_259, undefined, t113757, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t113759, num(lengthOf(element(G.SET_734, name_54965), SITE(75239)))); }); add(Value(t113760), lengthOf(element(G.SET_734, name_54965), SITE(75240))); }); Jmod(num(t113761), num(lengthOf(element(G.SET_734, name_54965), SITE(75241)))); })); }); Value P15_54973 = ({ Value t113766 = made(SHAPE(38), {get(p_54969, NM(7), SITE(75242)), get(p_54969, NM(8), SITE(75243)), get(T5_54968, NM(264), SITE(75244)), ({ const Value t113763[] = {K_54966, get(T5_54968, NM(138), SITE(75245))}; call(G.near22_737, undefined, t113763, uint32_t(2)); }), get(T5_54968, NM(268), SITE(75246)), get(T5_54968, NM(157), SITE(75247))}); f139(K_54966, t113766, made(SHAPE(210), {Value((less(({ const Value t113764 = T5_54968; ({ const Value t113765[] = {Value(9.0)}; invoke(t113764, NM(157), SITE(75248), t113765, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t113767 = get(T5_54968, NM(264), SITE(75249)); set(P15_54973, NM(264), t113767, SITE(75250)); t113767; });
(void)({ const Value t113768 = G.KIND5_733; const Value t113769 = element(t113768, k_54972); ({ const Value t113770[] = {P15_54973, get(T5_54968, NM(157), SITE(75251)), Value(double(i32(num(get(T5_54968, NM(265), SITE(75252)))) & i32(4095.0)))}; call(t113769, t113768, t113770, uint32_t(3)); }); });
return undefined;
}
// has 18116
Value w8104(const Call& c) { (void)c;   const Value k_55013 = c.fn->held_()[0];  Value R4_55019 = c[0]; 
return element(R4_55019, k_55013);
}
// straw 21048
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value id_55786 = c[0]; Value c2_55787 = c[1]; Value doy_55788 = c[2]; Value up6_55789 = c[3]; 
if ((!truthy(element(G.LANDS_819, id_55786)) || less(up6_55789, Value(900.0), 0))) {
return c2_55787;
}
double D10_55790 = (100.0 + ((num(up6_55789) - 900.0) * 0.046)); double k_55791 = ({ Value t115645 = ({ const Value t115641[] = {up6_55789, Value(900.0), Value(1350.0)}; call(G.ease_258, undefined, t115641, uint32_t(3)); }); (num(t115645) * ({ double t115644 = (1.0 - num(({ const Value t115642[] = {doy_55788, Value((D10_55790 - 14.0)), Value((D10_55790 + 12.0))}; call(G.ease_258, undefined, t115642, uint32_t(3)); }))); Jmax(t115644, num(({ const Value t115643[] = {doy_55788, Value((292.0 - ((num(up6_55789) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_258, undefined, t115643, uint32_t(3)); }))); })); });
if ((k_55791 <= 0.0)) {
return c2_55787;
}
double u_55792 = ((0.86 * k_55791) * num(({ const Value t115646[] = {Value(({ Value t115648 = element(c2_55787, 1.0); (num(t115648) - ({ Value t115647 = element(c2_55787, 0.0); Jmax(num(t115647), num(element(c2_55787, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_258, undefined, t115646, uint32_t(3)); }))); double l_55793 = (num(({ Value t115650 = ({ Value t115649 = element(c2_55787, 0.0); add(t115649, element(c2_55787, 1.0)); }); add(t115650, element(c2_55787, 2.0)); })) / 280.0);
return ((u_55792 > 0.0) ? listed({({ const Value t115651[] = {element(c2_55787, 0.0), Value((152.0 * l_55793)), Value(u_55792)}; call(G.mix3_256, undefined, t115651, uint32_t(3)); }), ({ const Value t115652[] = {element(c2_55787, 1.0), Value((128.0 * l_55793)), Value(u_55792)}; call(G.mix3_256, undefined, t115652, uint32_t(3)); }), ({ const Value t115653[] = {element(c2_55787, 2.0), Value((82.0 * l_55793)), Value(u_55792)}; call(G.mix3_256, undefined, t115653, uint32_t(3)); })}) : c2_55787);
}
// beside 23342
Value w8415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56256 = c[0]; Value s2_56257 = c[1]; Value v_56258 = c[2]; Value here3_56259 = c[3]; Value off3_56260 = c[4]; 
Value T5_56261 = get(self, NM(561), SITE(77171)); double me_56262 = Jmax(0.0, num(({ const Value t116646 = T5_56261; ({ const Value t116647[] = {get(T5_56261, NM(964), SITE(77172))}; invoke(t116646, NM(510), SITE(77173), t116647, uint32_t(1)); }); })));
for (Walk t116648(get(T5_56261, NM(203), SITE(77174))); t116648.next();) { Value o2_56268 = t116648.now();
if (truthy(({ const bool t116652 = (((less(get(o2_56268, NM(144), SITE(77175)), Value(0.0), 1) && !truthy(get(o2_56268, NM(619), SITE(77176)))) && !truthy(get(o2_56268, NM(552), SITE(77177)))) && !truthy(get(o2_56268, NM(2766), SITE(77178)))); !t116652 ? Value(t116652) : ({ const Value t116651 = get(o2_56268, NM(644), SITE(77179)); truthy(t116651) ? t116651 : ({ const Value t116650 = ({ const Value t116649 = get(o2_56268, NM(1391), SITE(77180)); !truthy(t116649) ? t116649 : get(get(get(T5_56261, NM(4), SITE(77181)), NM(79), SITE(77182)), NM(498), SITE(77183)); }); !truthy(t116650) ? t116650 : Value(less(v_56258, Value(45.0), 1)); }); }); }))) {
{
double d2_56269 = (num(get(o2_56268, NM(78), SITE(77184))) - num(s2_56257)); bool by3_56270 = ((((std::fabs(d2_56269) < 15.0) && less(v_56258, Value(25.0), 1)) && !truthy(off3_56260)) && (std::fabs((num(get(o2_56268, NM(54), SITE(77185))) - me_56262)) > 0.45));
(void)({ const Value t116656 = (by3_56270 ? add(({ const Value t116653 = get(o2_56268, NM(2086), SITE(77186)); truthy(t116653) ? t116653 : Value(0.0); }), dt_56256) : Value(Jmax(0.0, ({ Value t116655 = ({ const Value t116654 = get(o2_56268, NM(2086), SITE(77187)); truthy(t116654) ? t116654 : Value(0.0); }); (num(t116655) - (num(dt_56256) * 2.0)); })))); set(o2_56268, NM(2086), t116656, SITE(77188)); t116656; });
if (truthy(({ const Value t116664 = ({ const Value t116663 = ({ const Value t116662 = ({ const Value t116661 = ({ const Value t116660 = ({ const Value t116658 = ({ const Value t116657 = get(self, NM(1847), SITE(77189)); truthy(t116657) ? t116657 : get(o2_56268, NM(2347), SITE(77190)); }); truthy(t116658) ? t116658 : off3_56260; }); truthy(t116660) ? t116660 : Value(({ Value t116659 = get(T5_56261, NM(153), SITE(77191)); less(t116659, get(self, NM(2179), SITE(77192)), 0); })); }); truthy(t116661) ? t116661 : Value(less(v_56258, Value(25.0), 0)); }); truthy(t116662) ? t116662 : Value((std::fabs(d2_56269) > 35.0)); }); truthy(t116663) ? t116663 : Value((std::fabs((num(get(o2_56268, NM(187), SITE(77193))) - num(v_56258))) > 9.0)); }); truthy(t116664) ? t116664 : get(self, NM(2786), SITE(77194)); }))) {
continue;
}
bool may_56271 = (equal(get(here3_56259, NM(496), SITE(77195)), Value(0.0)) || (!truthy(get(get(get(T5_56261, NM(4), SITE(77196)), NM(79), SITE(77197)), NM(498), SITE(77198))) && equal(get(o2_56268, NM(644), SITE(77199)), TX(6806))));
if (((!may_56271 || !((less(get(self, NM(562), SITE(77200)), Value(0.5), 1) && less(get(o2_56268, NM(1174), SITE(77201)), Value(2.0), 1)) || less(get(o2_56268, NM(2086), SITE(77202)), Value(1.5), 1))) || (less(get(o2_56268, NM(2796), SITE(77203)), Value(100000000.0), 0) && ({ Value t116665 = get(o2_56268, NM(2796), SITE(77204)); less(t116665, Value((num(v_56258) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t116670 = made(SHAPE(1377), {o2_56268, ({ const Value t116666 = self; ({ const Value t116667[] = {Value(2000.0), Value(6000.0)}; invoke(t116666, NM(457), SITE(77205), t116667, uint32_t(2)); }); }), ({ const Value t116668 = self; ({ const Value t116669[] = {Value(6.0), Value(10.0)}; invoke(t116668, NM(457), SITE(77206), t116669, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_56258}); set(self, NM(1847), t116670, SITE(77207)); t116670; });
(void)({ const Value t116672 = o2_56268; Value t116671 = get(t116672, NM(943), SITE(77208)); if (!truthy(t116671)) { t116671 = get(o2_56268, NM(1391), SITE(77210)); set(t116672, NM(943), t116671, SITE(77209)); } t116671; });
({ const Value t116673 = get(self, NM(1888), SITE(77211)); const Value t116675 = get(t116673, NM(1847), SITE(77212)); const double t116676 = (num(t116675) + 1.0); set(t116673, NM(1847), Value(t116676), SITE(77213)); t116676; });
}
}
}
Value r_56263 = get(self, NM(1847), SITE(77214));
(void)({ const bool t116677 = !!truthy(r_56263); set(self, NM(2787), Value(t116677), SITE(77215)); t116677; });
if (!truthy(r_56263)) {
return undefined;
}
Value o_56264 = get(r_56263, NM(142), SITE(77216)); double d_56265 = (num(get(o_56264, NM(78), SITE(77217))) - num(s2_56257));
(void)({ const Value t116678 = r_56263; const Value t116680 = get(t116678, NM(152), SITE(77218)); const Value t116681 = add(t116680, dt_56256); set(t116678, NM(152), t116681, SITE(77219)); t116681; });
(void)({ const Value t116682 = r_56263; const Value t116684 = get(t116682, NM(12), SITE(77220)); const double t116685 = (num(t116684) - (num(v_56258) * num(dt_56256))); set(t116682, NM(12), Value(t116685), SITE(77221)); t116685; });
(void)({ const Value t116686 = ((std::fabs(d_56265) > 70.0) ? add(get(r_56263, NM(1483), SITE(77222)), dt_56256) : Value(0.0)); set(r_56263, NM(1483), t116686, SITE(77223)); t116686; });
(void)({ const double t116687 = Jmax(num(get(r_56263, NM(187), SITE(77224))), num(v_56258)); set(r_56263, NM(187), Value(t116687), SITE(77225)); t116687; });
if ((!truthy(get(r_56263, NM(114), SITE(77226))) && (less(get(T5_56261, NM(2673), SITE(77227)), Value(7.0), 0) || (equal(get(T5_56261, NM(563), SITE(77228)), Value(1.0)) && (me_56262 < 0.5))))) {
(void)({ const double t116689 = ((((d_56265 > (-3.0)) && ({ Value t116688 = get(o_56264, NM(108), SITE(77229)); less(t116688, add(v_56258, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_56263, NM(114), Value(t116689), SITE(77230)); t116689; });
} else {
if (truthy(({ const Value t116691 = ({ const Value t116690 = get(r_56263, NM(114), SITE(77231)); !truthy(t116690) ? t116690 : Value(less(get(T5_56261, NM(2673), SITE(77232)), Value(9.0), 1)); }); !truthy(t116691) ? t116691 : Value((std::fabs((num(get(T5_56261, NM(563), SITE(77233))) - me_56262)) < 0.1)); }))) {
(void)({ const double t116692 = 0.0; set(r_56263, NM(114), Value(t116692), SITE(77234)); t116692; });
}
}
Value x_56266 = ({ const Value t116693 = get(r_56263, NM(114), SITE(77235)); truthy(t116693) ? t116693 : Value(((4.5 * std::sin((num(get(r_56263, NM(152), SITE(77236))) * 0.42))) + 1.5)); });
(void)({ const Value t116697 = ({ Value t116696 = ({ Value t116695 = ({ const Value t116694[] = {Value((0.11 * (num(x_56266) - d_56265))), Value((-2.4)), Value(2.4)}; call(G.clamp4_255, undefined, t116694, uint32_t(3)); }); add(t116695, Value((0.6 * (num(v_56258) - num(get(o_56264, NM(187), SITE(77237))))))); }); add(t116696, Value((0.5 * num(get(self, NM(562), SITE(77238)))))); }); set(o_56264, NM(2534), t116697, SITE(77239)); t116697; });
(void)({ const bool t116698 = (equal(get(o_56264, NM(548), SITE(77240)), Value(1.0)) && (me_56262 < 0.5)); set(o_56264, NM(954), Value(t116698), SITE(77241)); t116698; });
if (truthy(({ const bool t116702 = ((!truthy(get(r_56263, NM(2115), SITE(77242))) && ({ Value t116699 = get(o_56264, NM(2086), SITE(77243)); less(t116699, get(r_56263, NM(1405), SITE(77244)), 3); })) && !truthy(get(r_56263, NM(114), SITE(77245)))); !t116702 ? Value(t116702) : ({ const Value t116700 = get(T5_56261, NM(1366), SITE(77246)); ({ const Value t116701[] = {o_56264, Value(3.0), TX(3189)}; invoke(t116700, NM(2750), SITE(77247), t116701, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t116703 = true; set(r_56263, NM(2115), Value(t116703), SITE(77248)); t116703; });
(void)({ const double t116704 = 0.5; set(o_56264, NM(224), Value(t116704), SITE(77249)); t116704; });
(void)({ const double t116705 = 2.2; set(o_56264, NM(592), Value(t116705), SITE(77250)); t116705; });
({ const Value t116706 = get(self, NM(1888), SITE(77251)); const Value t116708 = get(t116706, NM(2385), SITE(77252)); const double t116709 = (num(t116708) + 1.0); set(t116706, NM(2385), Value(t116709), SITE(77253)); t116709; });
(void)({ const double t116713 = ({ Value t116712 = get(r_56263, NM(12), SITE(77254)); Jmin(num(t116712), num(({ const Value t116710 = self; ({ const Value t116711[] = {Value(1200.0), Value(3500.0)}; invoke(t116710, NM(457), SITE(77255), t116711, uint32_t(2)); }); }))); }); set(r_56263, NM(12), Value(t116713), SITE(77256)); t116713; });
(void)({ const Value t116717 = ({ Value t116716 = get(T5_56261, NM(153), SITE(77257)); add(t116716, ({ const Value t116714 = self; ({ const Value t116715[] = {Value(240.0), Value(540.0)}; invoke(t116714, NM(457), SITE(77258), t116715, uint32_t(2)); }); })); }); set(self, NM(2179), t116717, SITE(77259)); t116717; });
}
}
bool sign4_56267 = (less(get(o_56264, NM(2796), SITE(77260)), Value(100000000.0), 0) && ({ double t116721 = std::sqrt(({ double t116720 = Jpow(num(get(o_56264, NM(2796), SITE(77261))), 2.0); (t116720 + ({ double t116719 = (2.0 * num(get(o_56264, NM(640), SITE(77262)))); (t116719 * Jmax(0.0, ({ Value t116718 = get(o_56264, NM(2797), SITE(77263)); (num(t116718) - num(get(o_56264, NM(78), SITE(77264)))); }))); })); })); less(Value(t116721), add(get(o_56264, NM(187), SITE(77265)), Value(3.0)), 0); }));
if (truthy(({ const Value t116731 = ({ const Value t116728 = ({ const Value t116727 = ({ const Value t116726 = ({ const Value t116725 = ({ const Value t116724 = ({ const bool t116723 = sign4_56267; t116723 ? Value(t116723) : ({ const Value t116722 = get(here3_56259, NM(496), SITE(77266)); !truthy(t116722) ? t116722 : get(get(get(T5_56261, NM(4), SITE(77267)), NM(79), SITE(77268)), NM(498), SITE(77269)); }); }); truthy(t116724) ? t116724 : Value(less(get(r_56263, NM(12), SITE(77270)), Value(0.0), 0)); }); truthy(t116725) ? t116725 : Value(less(get(r_56263, NM(1483), SITE(77271)), Value(3.0), 1)); }); truthy(t116726) ? t116726 : Value(less(v_56258, Value(22.0), 0)); }); truthy(t116727) ? t116727 : Value((less(v_56258, Value((num(get(r_56263, NM(187), SITE(77272))) - 5.0)), 0) && !truthy(get(r_56263, NM(114), SITE(77273))))); }); truthy(t116728) ? t116728 : off3_56260; }); truthy(t116731) ? t116731 : Value(!truthy(({ const Value t116729 = get(T5_56261, NM(203), SITE(77274)); ({ const Value t116730[] = {o_56264}; invoke(t116729, NM(305), SITE(77275), t116730, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t116732 = ({ 0.0; undefined; }); set(o_56264, NM(2534), t116732, SITE(77276)); t116732; });
(void)({ const bool t116733 = false; set(o_56264, NM(954), Value(t116733), SITE(77277)); t116733; });
(void)({ const bool t116734 = true; set(o_56264, NM(2347), Value(t116734), SITE(77278)); t116734; });
Value to_56272 = ((({ double t116735 = (num(get(o_56264, NM(13), SITE(77279))) * 0.95); less(Value(t116735), add(v_56258, Value(7.0)), 1); }) && (d_56265 > (-8.0))) ? add(v_56258, Value(9.0)) : Value((num(v_56258) - 7.0))); double lim9_56273 = (num(get(here3_56259, NM(496), SITE(77280))) / 3.6);
if ((!sign4_56267 && less(get(r_56263, NM(1483), SITE(77281)), Value(3.0), 2))) {
{
(void)({ const double t116736 = Jmin(num(get(o_56264, NM(108), SITE(77282))), num(to_56272)); set(o_56264, NM(498), Value(t116736), SITE(77283)); t116736; });
if (truthy(({ const double t116737 = lim9_56273; !truthy(t116737) ? Value(t116737) : Value(equal(get(o_56264, NM(644), SITE(77284)), TX(6806))); }))) {
(void)({ const Value t116739 = ({ const Value t116738[] = {Value((num(to_56272) / lim9_56273)), Value(1.0), Value(2.4)}; call(G.clamp4_255, undefined, t116738, uint32_t(3)); }); set(o_56264, NM(510), t116739, SITE(77285)); t116739; });
}
}
}
(void)({ const double t116740 = 0.0; set(o_56264, NM(2476), Value(t116740), SITE(77286)); t116740; });
(void)({ const Value t116741 = null; set(self, NM(1847), t116741, SITE(77287)); t116741; });
(void)({ const bool t116742 = false; set(self, NM(2787), Value(t116742), SITE(77288)); t116742; });
(void)({ const double t116744 = ({ Value t116743 = get(self, NM(2179), SITE(77289)); Jmax(num(t116743), num(add(get(T5_56261, NM(153), SITE(77290)), Value(60.0)))); }); set(self, NM(2179), Value(t116744), SITE(77291)); t116744; });
}
}
return undefined;
}
// partsOf 24123
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value o_56643 = c[0]; 
if (truthy(get(o_56643, NM(1429), SITE(78350)))) {
return null;
}
Value id_56644 = ({ Value t117732 = get(o_56643, NM(163), SITE(78351)); add(t117732, ({ const Value t117731 = get(o_56643, NM(596), SITE(78352)); truthy(t117731) ? t117731 : TX(2); })); });
Value p_56645 = ({ const Value t117733 = G.kinds2_1004; ({ const Value t117734[] = {id_56644}; invoke(t117733, NM(196), SITE(78353), t117734, uint32_t(1)); }); });
if (!truthy(p_56645)) {
(void)({ const Value t117735 = G.kinds2_1004; ({ const Value t117736[] = {id_56644, (p_56645 = ({ const Value t117738 = get(({ Value t117737 = get(o_56643, NM(163), SITE(78354)); f527(t117737, get(o_56643, NM(596), SITE(78355))); }), NM(574), SITE(78356)); ({ const Value t117739[] = {Value(function(w8492, "", 3, {}, 2))}; invoke(t117738, NM(16), SITE(78357), t117739, uint32_t(1)); }); }))}; invoke(t117735, NM(199), SITE(78358), t117736, uint32_t(2)); }); });
}
return p_56645;
}
// room 24205
Value w8500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_56676 = c[0]; 
Value T5_56677 = get(self, NM(561), SITE(78428)); Value q2_56678 = get(T5_56677, NM(495), SITE(78429)); double w_56679 = (num(({ const Value t117789[] = {T5_56677}; call(G.halfOf_1016, undefined, t117789, uint32_t(1)); })) - 0.02); double x_56680 = (-(({ double t117790 = G.LANE3_1008; (t117790 * (num(get(q2_56678, NM(145), SITE(78430))) - 1.0)); }) + 1.9));
double l0_56681 = (((-(num(({ const Value t117791 = T5_56677; ({ const Value t117792[] = {q2_56678}; invoke(t117791, NM(2806), SITE(78431), t117792, uint32_t(1)); }); })) - 30.0)) + w_56679) + 0.12); double h0_56682 = Jmin(0.72, ({ double t117795 = ((30.0 - num(({ const Value t117793 = T5_56677; ({ const Value t117794[] = {q2_56678}; invoke(t117793, NM(2805), SITE(78432), t117794, uint32_t(1)); }); }))) - w_56679); (t117795 + (truthy(get(T5_56677, NM(2822), SITE(78433))) ? 0.0 : 0.5)); }));
if (less(get(q2_56678, NM(534), SITE(78434)), Value(0.02), 1)) {
{
if (({ Value t117796 = get(T5_56677, NM(964), SITE(78435)); less(t117796, Value((num(get(q2_56678, NM(145), SITE(78436))) - 0.5)), 0); })) {
(void)(l0_56681 = Jmax(l0_56681, ((x_56680 + w_56679) + 0.1)));
} else {
(void)(h0_56682 = Jmin(h0_56682, ((x_56680 - w_56679) - 0.1)));
}
}
}
Box* lo_56683 = box(Value(l0_56681)); Box* hi_56684 = box(Value(h0_56682));
Value me_56685 = ({ const Value t117797[] = {T5_56677}; call(G.mine_1006, undefined, t117797, uint32_t(1)); });
for (Walk t117798(get(T5_56677, NM(203), SITE(78437))); t117798.next();) { Value o_56686 = t117798.now();
{
if (truthy(({ const Value t117804 = get(o_56686, NM(552), SITE(78438)); truthy(t117804) ? t117804 : Value(({ double t117803 = std::fabs(({ Value t117799 = get(o_56686, NM(78), SITE(78439)); (num(t117799) - num(get(T5_56677, NM(78), SITE(78440)))); })); (t117803 > ({ double t117802 = (12.0 + (num(get(o_56686, NM(59), SITE(78441))) / 2.0)); (t117802 + (std::fabs(({ Value t117801 = get(T5_56677, NM(187), SITE(78442)); (num(t117801) - ({ Value t117800 = get(o_56686, NM(187), SITE(78443)); (num(t117800) * num(get(o_56686, NM(144), SITE(78444)))); })); })) * num(t_56676))); })); })); }))) {
continue;
}
double u_56687 = ({ Value t117806 = get(T5_56677, NM(187), SITE(78445)); (num(t117806) - ({ Value t117805 = get(o_56686, NM(187), SITE(78446)); (num(t117805) * num(get(o_56686, NM(144), SITE(78447)))); })); });
(void)({ const Value t117807 = f566(T5_56677, o_56686, G.B2_1012); ({ const Value t117808[] = {Value(function(w8501, "", 2, {me_56685, Value(u_56687), t_56676, o_56686, Value(reinterpret_cast<uint64_t>(lo_56683), 0), Value(w_56679), Value(reinterpret_cast<uint64_t>(hi_56684), 0), self}, 2))}; invoke(t117807, NM(21), SITE(78448), t117808, uint32_t(1)); }); });
}
}
if (({ Value t117809 = lo_56683->v; less(t117809, hi_56684->v, 1); })) {
(void)(lo_56683->v = (hi_56684->v = ({ const Value t117810[] = {Value((num(({ Value t117811 = lo_56683->v; add(t117811, hi_56684->v); })) / 2.0)), Value(l0_56681), Value(h0_56682)}; call(G.clamp4_255, undefined, t117810, uint32_t(3)); })));
}
return listed({lo_56683->v, hi_56684->v});
}
// m3 24550
Value w8540(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_56925 = c.fn->held_()[0]; const Value o_56915 = c.fn->held_()[1]; const Value h4_56927 = c.fn->held_()[2];  Value k_56934 = c[0]; 
return made(SHAPE(1401), {Value(({ double t118285 = (num(get(r_56925, NM(138), SITE(78863))) - num(k_56934)); Jmin(t118285, (num(({ const Value t118283 = self; ({ const Value t118284[] = {o_56915}; invoke(t118283, NM(138), SITE(78864), t118284, uint32_t(1)); }); })) - num(h4_56927))); })), Value(({ Value t118288 = add(get(r_56925, NM(138), SITE(78865)), k_56934); Jmax(num(t118288), num(add(({ const Value t118286 = self; ({ const Value t118287[] = {o_56915}; invoke(t118286, NM(138), SITE(78866), t118287, uint32_t(1)); }); }), h4_56927))); }))});
}
// ahead 24634
Value w8553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_56956 = c[0]; Value t118375 = c[1]; if (t118375.undef()) t118375 = Value(1.0); Value secs2_56957 = t118375; 
return Value((Jmax(110.0, (std::fabs(num(v_56956)) * 6.5)) * num(secs2_56957)));
}
// ask 24639
Value w8554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_56958 = c[0]; 
Value T5_56959 = get(self, NM(561), SITE(78943)); Value s2_56960 = get(T5_56959, NM(78), SITE(78944)); Value v_56961 = get(T5_56959, NM(187), SITE(78945));
if (less(side7_56958, Value(0.0), 1)) {
{
if (equal(get(self, NM(163), SITE(78946)), null)) {
{
bool ok2_56962 = less(get(self, NM(203), SITE(78947)), Value(0.0), 1);
(void)({ const double t118376 = Jmax(0.0, (num(get(self, NM(203), SITE(78948))) - 1.0)); set(self, NM(203), Value(t118376), SITE(78949)); t118376; });
return Value(ok2_56962);
}
}
if (less(get(self, NM(163), SITE(78950)), Value(0.0), 1)) {
{
({ const Value t118377 = self; const Value t118379 = get(t118377, NM(163), SITE(78951)); const double t118380 = (num(t118379) - 1.0); set(t118377, NM(163), Value(t118380), SITE(78952)); t118380; });
return Value(true);
}
}
if (truthy(get(self, NM(409), SITE(78953)))) {
return Value(false);
}
(void)({ const Value t118381 = null; set(self, NM(163), t118381, SITE(78954)); t118381; });
(void)({ const double t118382 = Jmax(0.0, (num(get(self, NM(145), SITE(78955))) - 1.0)); set(self, NM(203), Value(t118382), SITE(78956)); t118382; });
return Value(true);
}
}
if (!equal(get(self, NM(163), SITE(78957)), null)) {
{
if (({ Value t118385 = add(get(self, NM(163), SITE(78958)), Value(1.0)); less(t118385, ({ const Value t118383 = self; ({ const Value t118384[] = {s2_56960, v_56961}; invoke(t118383, NM(1800), SITE(78959), t118384, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t118386 = self; const Value t118388 = get(t118386, NM(163), SITE(78960)); const double t118389 = (num(t118388) + 1.0); set(t118386, NM(163), Value(t118389), SITE(78961)); t118389; });
return Value(true);
}
}
if (({ Value t118390 = get(self, NM(203), SITE(78962)); less(t118390, Value((num(get(self, NM(145), SITE(78963))) - 1.0)), 0); })) {
{
({ const Value t118391 = self; const Value t118393 = get(t118391, NM(203), SITE(78964)); const double t118394 = (num(t118393) + 1.0); set(t118391, NM(203), Value(t118394), SITE(78965)); t118394; });
return Value(true);
}
}
if (!equal(({ const Value t118395 = self; ({ const Value t118396[] = {s2_56960, ({ const Value t118397 = self; ({ const Value t118398[] = {v_56961, Value(1.35)}; invoke(t118397, NM(424), SITE(78966), t118398, uint32_t(2)); }); })}; invoke(t118395, NM(534), SITE(78967), t118396, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t118399 = get(T5_56959, NM(153), SITE(78968)); set(self, NM(1223), t118399, SITE(78969)); t118399; });
return Value(false);
}
}
(void)({ const double t118400 = 0.0; set(self, NM(163), Value(t118400), SITE(78970)); t118400; });
return Value(true);
}
// constructor 25419
Value w8605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57341 = c[0]; 
(void)({ const Value t119530 = w_57341; set(self, NM(4), t119530, SITE(80193)); t119530; });
(void)({ const Value t119531 = f554(get(w_57341, NM(79), SITE(80194))); set(self, NM(561), t119531, SITE(80195)); t119531; });
(void)({ const Value t119533 = ({ const Value t119532[] = {w_57341}; construct(G.Way_960, t119532, uint32_t(1)); }); set(self, NM(110), t119533, SITE(80196)); t119533; });
(void)({ const Value t119534 = Value(array()); set(self, NM(203), t119534, SITE(80197)); t119534; });
(void)({ const Value t119535 = Value(array()); set(self, NM(968), t119535, SITE(80198)); t119535; });
(void)({ const Value t119536 = null; set(self, NM(153), t119536, SITE(80199)); t119536; });
(void)({ const double t119537 = 0.0; set(self, NM(78), Value(t119537), SITE(80200)); t119537; });
(void)({ const double t119538 = 0.0; set(self, NM(187), Value(t119538), SITE(80201)); t119538; });
(void)({ const double t119539 = 0.0; set(self, NM(964), Value(t119539), SITE(80202)); t119539; });
(void)({ const double t119540 = 0.0; set(self, NM(563), Value(t119540), SITE(80203)); t119540; });
(void)({ const double t119541 = 99.0; set(self, NM(2673), Value(t119541), SITE(80204)); t119541; });
(void)({ const double t119542 = 0.0; set(self, NM(145), Value(t119542), SITE(80205)); t119542; });
(void)({ const Value t119543 = Value(array()); set(self, NM(1369), t119543, SITE(80206)); t119543; });
(void)({ const Value t119544 = Value(array()); set(self, NM(217), t119544, SITE(80207)); t119544; });
(void)({ const double t119545 = 0.0; set(self, NM(1154), Value(t119545), SITE(80208)); t119545; });
(void)({ const double t119546 = 4.6; set(self, NM(59), Value(t119546), SITE(80209)); t119546; });
(void)({ const bool t119548 = ({ const bool t119547 = false; set(self, NM(2208), Value(t119547), SITE(80210)); t119547; }); set(self, NM(2760), Value(t119548), SITE(80211)); t119548; });
(void)({ const double t119549 = 0.0; set(self, NM(454), Value(t119549), SITE(80212)); t119549; });
(void)({ const double t119550 = 0.0; set(self, NM(1938), Value(t119550), SITE(80213)); t119550; });
(void)({ const bool t119551 = false; set(self, NM(12), Value(t119551), SITE(80214)); t119551; });
(void)({ const double t119552 = 260.0; set(self, NM(362), Value(t119552), SITE(80215)); t119552; });
(void)({ const double t119553 = 0.0; set(self, NM(271), Value(t119553), SITE(80216)); t119553; });
(void)({ const Value t119554 = Value(array()); set(self, NM(2800), t119554, SITE(80217)); t119554; });
(void)({ const Value t119556 = ({ const Value t119555[] = {self}; construct(G.Honking_946, t119555, uint32_t(1)); }); set(self, NM(1366), t119556, SITE(80218)); t119556; });
(void)({ const Value t119558 = ({ const Value t119557[] = {self}; construct(G.Fast_992, t119557, uint32_t(1)); }); set(self, NM(644), t119558, SITE(80219)); t119558; });
(void)({ const Value t119560 = ({ const Value t119559[] = {self}; construct(G.Close_998, t119559, uint32_t(1)); }); set(self, NM(873), t119560, SITE(80220)); t119560; });
(void)({ const Value t119562 = ({ const Value t119561[] = {self}; construct(G.Known_1003, t119561, uint32_t(1)); }); set(self, NM(1953), t119562, SITE(80221)); t119562; });
(void)({ const Value t119564 = ({ const Value t119563[] = {self}; construct(G.Lights_999, t119563, uint32_t(1)); }); set(self, NM(73), t119564, SITE(80222)); t119564; });
(void)({ const Value t119565 = G.nearOf_273; set(self, NM(2805), t119565, SITE(80223)); t119565; });
(void)({ const Value t119566 = G.farOf_274; set(self, NM(2806), t119566, SITE(80224)); t119566; });
(void)({ const double t119567 = 0.0; set(self, NM(1497), Value(t119567), SITE(80225)); t119567; });
(void)({ const double t119568 = 0.0; set(self, NM(2825), Value(t119568), SITE(80226)); t119568; });
(void)({ const bool t119569 = false; set(self, NM(1799), Value(t119569), SITE(80227)); t119569; });
(void)({ const Value t119570 = Value(function(w8606, "", 0, {self}, 2)); set(self, NM(564), t119570, SITE(80228)); t119570; });
(void)({ const Value t119572 = ({ const Value t119571[] = {self}; construct(G.Hand_1028, t119571, uint32_t(1)); }); set(self, NM(593), t119572, SITE(80229)); t119572; });
(void)({ const Value t119574 = ({ const Value t119573[] = {self}; construct(G.Solid_1015, t119573, uint32_t(1)); }); set(self, NM(1019), t119574, SITE(80230)); t119574; });
(void)({ const Value t119576 = ({ const Value t119575[] = {self}; construct(G.Round_1036, t119575, uint32_t(1)); }); set(self, NM(15), t119576, SITE(80231)); t119576; });
(void)({ const double t119577 = 0.0; set(self, NM(2840), Value(t119577), SITE(80232)); t119577; });
return self;
}
// takes 25631
Value w8629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57434 = c[0]; Value D10_57435 = c[1]; Value up6_57436 = c[2]; Value u0_57437 = c[3]; 
double acc_57438 = (less(get(o_57434, NM(59), SITE(80584)), Value(6.0), 1) ? 0.8 : 1.6); double w_57439 = Jmax(0.0, Jmin(num(up6_57436), num(u0_57437))); double t_57440 = ((num(up6_57436) - w_57439) / acc_57438); double x_57441 = ((num(add(up6_57436, Value(w_57439))) / 2.0) * t_57440); double T5_57442 = (less(Value(x_57441), D10_57435, 1) ? ((std::sqrt(((w_57439 * w_57439) + ((2.0 * acc_57438) * num(D10_57435)))) - w_57439) / acc_57438) : (t_57440 + ((num(D10_57435) - x_57441) / num(up6_57436))));
return listed({Value(T5_57442), Value((truthy(({ const Value t119910[] = {o_57434}; call(G.slimmer_1041, undefined, t119910, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t119908[] = {made(SHAPE(1411), {get(o_57434, NM(59), SITE(80585)), ({ Value t119909 = get(o_57434, NM(187), SITE(80586)); add(t119909, Value((num(up6_57436) * 0.6))); })})}; call(G.slide_1022, undefined, t119908, uint32_t(1)); }))))))))});
}
// steer 25729
Value w8647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57507 = c[0]; Value to_57508 = c[1]; Value on13_57509 = c[2]; Value dt_57510 = c[3]; Value rate_57511 = c[4]; Value sharp_57512 = c[5]; 
if (truthy(({ const Value t120047 = ({ const Value t120044[] = {o_57507}; call(G.two2_843, undefined, t120044, uint32_t(1)); }); !truthy(t120047) ? t120047 : Value(({ Value t120046 = get(o_57507, NM(187), SITE(80709)); less(t120046, ({ const Value t120045[] = {o_57507}; call(G.walk_849, undefined, t120045, uint32_t(1)); }), 0); })); }))) {
(void)f487(o_57507, dt_57510);
} else {
if (truthy(({ const Value t120048[] = {o_57507}; call(G.two2_843, undefined, t120048, uint32_t(1)); }))) {
{
double k2_57522 = (equal(sharp_57512, Value(2.0)) ? 2.0 : (truthy(sharp_57512) ? 1.0 : 0.0));
return ({ Value t120055 = (truthy(on13_57509) ? to_57508 : ({ 0.0; undefined; })); double t120056 = ({ double t120053 = ({ Value t120051 = ({ const Value t120049[] = {o_57507, Value(k2_57522)}; call(G.sway_1021, undefined, t120049, uint32_t(2)); }); (num(t120051) * num(({ const Value t120050 = get(get(get(self, NM(593), SITE(80710)), NM(645), SITE(80711)), NM(686), SITE(80712)); truthy(t120050) ? t120050 : Value(1.0); }))); }); (t120053 * num(((k2_57522 == 2.0) ? ({ const Value t120052 = get(get(self, NM(593), SITE(80713)), NM(645), SITE(80714)); invoke(t120052, NM(2826), SITE(80715), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f486(o_57507, t120055, t120056, Jmin(num(rate_57511), num(({ const Value t120054[] = {o_57507}; call(G.slide_1022, undefined, t120054, uint32_t(1)); }))), Value(k2_57522), dt_57510); });
}
}
}
double d_57513 = (truthy(on13_57509) ? (num(to_57508) - num(get(o_57507, NM(54), SITE(80716)))) : 0.0); double k_57514 = (equal(sharp_57512, Value(2.0)) ? 2.0 : (truthy(sharp_57512) ? 1.0 : 0.0)); bool back5_57515 = ((std::fabs(num(({ const Value t120057 = get(o_57507, NM(556), SITE(80717)); truthy(t120057) ? t120057 : Value(0.0); }))) > 0.1) && ((num(get(o_57507, NM(556), SITE(80718))) * d_57513) < 0.0));
if (!back5_57515) {
(void)({ const double t120060 = ((std::fabs(num(({ const Value t120059 = get(o_57507, NM(556), SITE(80720)); truthy(t120059) ? t120059 : Value(0.0); }))) < 0.05) ? k_57514 : Jmax(k_57514, num(({ const Value t120058 = get(o_57507, NM(1340), SITE(80719)); truthy(t120058) ? t120058 : Value(0.0); })))); set(o_57507, NM(1340), Value(t120060), SITE(80721)); t120060; });
}
double acc_57516 = (equal(get(o_57507, NM(2871), SITE(80731)), Value(1.0)) ? 0.5 : ({ double t120067 = ({ Value t120064 = ({ const Value t120061[] = {o_57507, Value((back5_57515 ? Jmax(k_57514, num(({ const Value t120062 = get(o_57507, NM(1340), SITE(80722)); truthy(t120062) ? t120062 : Value(0.0); }))) : k_57514))}; call(G.sway_1021, undefined, t120061, uint32_t(2)); }); (num(t120064) * num(({ const Value t120063 = get(get(get(self, NM(593), SITE(80723)), NM(645), SITE(80724)), NM(686), SITE(80725)); truthy(t120063) ? t120063 : Value(1.0); }))); }); (t120067 * num((((k_57514 == 2.0) || (equal(get(o_57507, NM(1340), SITE(80729)), Value(2.0)) && (std::fabs(num(({ const Value t120066 = get(o_57507, NM(556), SITE(80730)); truthy(t120066) ? t120066 : Value(0.0); }))) > 0.1))) ? ({ const Value t120065 = get(get(self, NM(593), SITE(80726)), NM(645), SITE(80727)); invoke(t120065, NM(2826), SITE(80728), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_57517 = (equal(get(o_57507, NM(2871), SITE(80733)), Value(1.0)) ? ({ double t120068 = G.LOCK_1044; (t120068 * num(get(o_57507, NM(187), SITE(80732)))); }) : Jmin(num(rate_57511), num(({ const Value t120069[] = {o_57507}; call(G.slide_1022, undefined, t120069, uint32_t(1)); })))); Value u_57518 = ({ const Value t120070[] = {Value((Jsign(d_57513) * Jmin((4.0 * std::fabs(d_57513)), std::sqrt(((2.1 * acc_57516) * std::fabs(d_57513)))))), Value((-top3_57517)), Value(top3_57517)}; call(G.clamp4_255, undefined, t120070, uint32_t(3)); }); Value V4_57519 = ({ const Value t120071 = get(o_57507, NM(556), SITE(80734)); truthy(t120071) ? t120071 : Value(0.0); }); double a2_57520 = ((acc_57516 * (((std::fabs(num(u_57518)) < std::fabs(num(V4_57519))) || ((num(u_57518) * num(V4_57519)) < 0.0)) ? G.FIRMER_1020 : 1.0)) * num(dt_57510));
(void)({ const Value t120073 = add(V4_57519, ({ const Value t120072[] = {Value((num(u_57518) - num(V4_57519))), Value((-a2_57520)), Value(a2_57520)}; call(G.clamp4_255, undefined, t120072, uint32_t(3)); })); set(o_57507, NM(556), t120073, SITE(80735)); t120073; });
Value n3_57521 = ({ Value t120074 = get(o_57507, NM(54), SITE(80736)); add(t120074, Value((num(get(o_57507, NM(556), SITE(80737))) * num(dt_57510)))); });
if (truthy(({ const Value t120076 = ({ const Value t120075 = on13_57509; !truthy(t120075) ? t120075 : Value((((num(to_57508) - num(n3_57521)) * d_57513) <= 0.0)); }); !truthy(t120076) ? t120076 : Value((std::fabs(num(get(o_57507, NM(556), SITE(80738)))) < 0.06)); }))) {
{
(void)({ const Value t120077 = to_57508; set(o_57507, NM(54), t120077, SITE(80739)); t120077; });
(void)({ const double t120078 = 0.0; set(o_57507, NM(556), Value(t120078), SITE(80740)); t120078; });
}
} else {
(void)({ const Value t120079 = n3_57521; set(o_57507, NM(54), t120079, SITE(80741)); t120079; });
}
return undefined;
}
// beasts 25886
Value w8655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_57574 = null;
for (Walk t120284(get(self, NM(2800), SITE(81029))); t120284.next();) { Value h4_57575 = t120284.now();
if (truthy(({ const Value t120286 = ({ const Value t120285 = get(h4_57575, NM(135), SITE(81030)); !truthy(t120285) ? t120285 : Value(!truthy(get(h4_57575, NM(241), SITE(81031)))); }); !truthy(t120286) ? t120286 : get(h4_57575, NM(1057), SITE(81032)); }))) {
{
double d_57576 = (({ double t120289 = ({ double t120288 = ({ Value t120287 = get(h4_57575, NM(78), SITE(81033)); (num(t120287) - num(get(h4_57575, NM(370), SITE(81034)))); }); (t120288 - num(get(self, NM(78), SITE(81035)))); }); (t120289 - (num(get(self, NM(59), SITE(81036))) / 2.0)); }) - 4.0);
if ((((d_57576 > (-3.0)) && (d_57576 < 520.0)) && (!truthy(r_57574) || less(Value(d_57576), get(r_57574, NM(247), SITE(81037)), 0)))) {
(void)(r_57574 = made(SHAPE(1414), {Value(Jmax(d_57576, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_57574;
}
// hips 26932
Value w8687(const Call& c) { Globals& G = *now_; (void)c;     Value t_57883 = c[0]; 
return made(SHAPE(1424), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t121481[] = {t_57883}; call(G.sin2_1065, undefined, t121481, uint32_t(1)); }))))});
}
// squat 26982
Value w8710(const Call& c) { Globals& G = *now_; (void)c;     Value t_57916 = c[0]; 
return made(SHAPE(1431), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t121541[] = {Value((num(t_57916) * 0.6))}; call(G.sin2_1065, undefined, t121541, uint32_t(1)); }))))});
}
// under 27007
Value w8722(const Call& c) { Globals& G = *now_; (void)c;     Value t_57932 = c[0]; 
return made(SHAPE(1435), {Value(0.14), Value(((-num(G.PI3_1070)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t121561[] = {Value((num(t_57932) * 5.0))}; call(G.sin2_1065, undefined, t121561, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// curveTo 29492
Value w8835(const Call& c) { (void)c;     Value c2_58172 = c[0]; Value a2_58173 = c[1]; Value b_58174 = c[2]; Value d_58175 = c[3]; 
return ({ const Value t121960 = c2_58172; ({ Arr* t121961 = array(3); t121961->push(a2_58173); t121961->push(b_58174); spread(t121961, d_58175); const Value t121961r = invoke(t121960, NM(242), SITE(82616), t121961->a, uint32_t(t121961->n)); keep(t121961); t121961r; }); });
}
// grow 30071
Value w8841(const Call& c) { (void)c;     Value l_58210 = c[0]; Value k_58211 = c[1]; Value x_58212 = c[2]; Value y_58213 = c[3]; 
return ({ const Value t122015 = l_58210; ({ const Value t122016[] = {Value(function(w8842, "", 1, {x_58212, k_58211, y_58213}, 2))}; invoke(t122015, NM(16), SITE(82635), t122016, uint32_t(1)); }); });
}
// need 31542
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value len2_58560 = c[0]; Value t122688 = c[1]; if (t122688.undef()) t122688 = Value(1.8); Value wid_58561 = t122688; 
Value k_58562 = add(add(Value(Jround((num(len2_58560) * 5.0))), TX(231)), wid_58561);
Value n3_58563 = ({ const Value t122689 = G.need__1243; ({ const Value t122690[] = {k_58562}; invoke(t122689, NM(196), SITE(83085), t122690, uint32_t(1)); }); });
if (({ Value t122691 = n3_58563; equal(t122691, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_58563 = Value(0.3));
for (; less(n3_58563, Value(6.0), 0); (void)(n3_58563 = add(n3_58563, Value(0.1)))) {
if (!truthy(get(({ Value t122695 = made(SHAPE(1472), {Value(0.0), get(G.STOP_811, NM(892), SITE(83086)), Value(0.0), len2_58560, Value(0.0), wid_58561}); Value t122696 = get(G.YARD_1221, NM(900), SITE(83087)); f820(t122695, t122696, Value(0.0), listed({made(SHAPE(1471), {({ const Value t122693[] = {add(({ double t122694 = (num(len2_58560) / 2.0); add(Value(t122694), n3_58563); }), Value(2.2)), get(G.STOP_811, NM(892), SITE(83088)), Value(4.4), Value(1.8)}; call(G.box3_1233, undefined, t122693, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(896), SITE(83089)))) {
break;
}
} }
(void)({ const Value t122697 = G.need__1243; ({ const Value t122698[] = {k_58562, n3_58563}; invoke(t122697, NM(199), SITE(83090), t122698, uint32_t(2)); }); });
}
}
return n3_58563;
}
// cols 32220
Value w8989(const Call& c) { (void)c;     Value y02_58729 = c[0]; Value y12_58730 = c[1]; Value a2_58731 = c[2]; Value b_58732 = c[3]; Value d_58733 = c[4]; 
Value l_58734 = Value(array());
{ Value x_58735 = a2_58731;
for (; less(x_58735, b_58732, 2); (void)(x_58735 = add(x_58735, d_58733))) {
(void)({ const Value t123275 = l_58734; ({ const Value t123276[] = {listed({listed({x_58735, y02_58729}), listed({x_58735, y12_58730})})}; invoke(t123275, NM(2), SITE(83598), t123276, uint32_t(1)); }); });
} }
return l_58734;
}
// function 32258
Value w8994(const Call& c) { (void)c;   const Value x_58764 = c.fn->held_()[0]; const Value r_58765 = c.fn->held_()[1];  Value a2_58766 = c[0]; 
return listed({listed({Value((num(x_58764) - (num(r_58765) * std::cos(num(a2_58766))))), Value((num(r_58765) - (num(r_58765) * std::sin(num(a2_58766)))))}), listed({add(x_58764, Value((num(r_58765) * std::cos(num(a2_58766))))), add(r_58765, Value((num(r_58765) * std::sin(num(a2_58766)))))})});
}
// P15 32890
Value f9032(Value q2_59009, Value mixc17_59006, Value L3_59007) { Globals& G = *now_; 
Value o_59010 = ({ const Value t124102[] = {({ const Value t124103 = L3_59007; ({ const Value t124104[] = {q2_59009}; invoke(t124103, NM(296), SITE(83972), t124104, uint32_t(1)); }); }), get(L3_59007, NM(79), SITE(83973)), Value(0.12)}; call(mixc17_59006, undefined, t124102, uint32_t(3)); });
return (less(get(L3_59007, NM(223), SITE(83975)), Value(0.01), 1) ? ({ const Value t124105[] = {o_59010, ({ const Value t124106[] = {q2_59009}; call(G.lampOn_1295, undefined, t124106, uint32_t(1)); }), Value((0.42 * num(get(L3_59007, NM(223), SITE(83974)))))}; call(mixc17_59006, undefined, t124105, uint32_t(3)); }) : o_59010);
}
Value w9032(const Call& c) { (void)c; const Value mixc17_59006 = c.fn->held_()[0]; const Value L3_59007 = c.fn->held_()[1]; return Value(f9032(c[0], mixc17_59006, L3_59007)); }
// at15 33206
Value f9067(Value q2_59140, Value i_59123) { Globals& G = *now_; 
return ({ const Value t124587[] = {i_59123, q2_59140}; call(G.dockAt_817, undefined, t124587, uint32_t(2)); });
}
// function 40588
Value w9396(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_60176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_60194 = c.fn->held_()[1]; const Value w_60177 = c.fn->held_()[2];  Value S37_60196 = c[0]; 
return ({ const Value t129399 = ({ const Value t129396 = ({ const Value t129394 = get(S37_60196, NM(867), SITE(88286)); !truthy(t129394) ? t129394 : get(get(S37_60196, NM(867), SITE(88287)), NM(4), SITE(88288)); }); !truthy(t129396) ? t129396 : Value(({ Value t129395 = get(get(S37_60196, NM(867), SITE(88289)), NM(942), SITE(88290)); equal(t129395, zn_60176->v); })); }); !truthy(t129399) ? t129399 : Value(({ Value t129398 = ({ const Value t129397[] = {Value((num(get(get(S37_60196, NM(867), SITE(88291)), NM(7), SITE(88292))) - num(x_60194)))}; call(G.abs7_1405, undefined, t129397, uint32_t(1)); }); less(t129398, Value((num(add(get(get(S37_60196, NM(867), SITE(88293)), NM(4), SITE(88294)), w_60177)) / 2.0)), 0); })); });
}
// indoors 40716
Value w9418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_60306 = get(self, NM(969), SITE(88470));
return (!truthy(P15_60306) ? Value(array()) : ({ const Value t129623 = ({ const Value t129621 = ({ const Value t129620 = self; invoke(t129620, NM(299), SITE(88471), nullptr, uint32_t(0)); }); ({ const Value t129622[] = {Value(function(w9419, "", 1, {}, 2))}; invoke(t129621, NM(53), SITE(88472), t129622, uint32_t(1)); }); }); ({ const Value t129624[] = {Value(function(w9420, "", 1, {self}, 2))}; invoke(t129623, NM(16), SITE(88473), t129624, uint32_t(1)); }); }));
}
// outside 40756
Value w9435(const Call& c) { (void)c;     Value K_60337 = c[0]; Value a2_60338 = c[1]; 
return Value(((equal(get(get(get(K_60337, NM(149), SITE(88565)), NM(79), SITE(88566)), NM(50), SITE(88567)), TX(64)) && !truthy(get(a2_60338, NM(457), SITE(88568)))) && !truthy(({ Value t129721; t129721 = ({ const Value t129723 = ({ const Value t129722 = get(K_60337, NM(909), SITE(88569)); if (t129722.none()) goto L129720; get(t129722, NM(979), SITE(88570)); }); if (t129723.none()) goto L129720; get(t129723, NM(521), SITE(88571)); }); L129720: t129721; }))));
}
// cone 41024
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value K_60640 = c[0]; Value a2_60641 = c[1]; Value x_60642 = c[2]; Value y_60643 = c[3]; Value m3_60644 = c[4]; Value t_60645 = c[5]; Value line8_60646 = c[6]; 
return ({ const Value t130082 = ({ const Value t130081[] = {K_60640, a2_60641, x_60642, y_60643, m3_60644, line8_60646}; call(G.pen2_1427, undefined, t130081, uint32_t(6)); }); ({ const Value t130083[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t130084[] = {TX(6969)}; call(t_60645, undefined, t130084, uint32_t(1)); })}; invoke(t130082, NM(306), SITE(88731), t130083, uint32_t(2)); }); });
}
// function 47611
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const double n3_61661 = num(c.fn->held_()[0]);  Value q2_61663 = c[0]; 
return ({ Value t132414 = G.SUITS_1575; element(t132414, Jmod(num(add(Value(n3_61661), q2_61663)), 5.0)); });
}
// chain 48980
Value w9737(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1771;
}
// dog 48985
Value w9742(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1794;
}
// extinguisher 48991
Value w9748(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1787;
}
// wheel 49023
Value w9780(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_1752;
}
// pick3 49056
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value l_61702 = c[0]; Value u_61703 = c[1]; 
return element(l_61702, ({ const Value t132460[] = {Value((num(lengthOf(l_61702, SITE(90327))) - 1.0)), Value(double(i32((num(u_61703) * num(lengthOf(l_61702, SITE(90328))))) | i32(0.0)))}; call(G.min9_1590, undefined, t132460, uint32_t(2)); }));
}
// function 49312
Value w9846(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61846 = num(c.fn->held_()[0]); const Value far7_61856 = c.fn->held_()[1]; const Value near13_61855 = c.fn->held_()[2]; const Value j_61842 = c.fn->held_()[3]; const Value on13_61869 = c.fn->held_()[4]; const Value area5_61852 = c.fn->held_()[5]; const Value w_61844 = c.fn->held_()[6]; const Value free4_61854 = c.fn->held_()[7]; const Value N8_61847 = c.fn->held_()[8]; const Value out10_61843 = c.fn->held_()[9];  Value h4_61978 = c[0]; 
double X_61979 = (S03_61846 + ({ Value t132973 = ({ const Value t132972[] = {Value(0.0)}; call(h4_61978, undefined, t132972, uint32_t(1)); }); (num(t132973) * G.CELL7_1584); })); double o_61980 = ({ double t132976 = (less(({ const Value t132974[] = {Value(1.0)}; call(h4_61978, undefined, t132974, uint32_t(1)); }), Value(0.5), 0) ? (f9831(Value(X_61979), w_61844) - 1.0) : (f9830(Value(X_61979), w_61844) + 1.0)); (t132976 + ((num(({ const Value t132975[] = {Value(2.0)}; call(h4_61978, undefined, t132975, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_61981 = (0.34 + (0.34 * num(({ const Value t132977[] = {Value(3.0)}; call(h4_61978, undefined, t132977, uint32_t(1)); })))); Value id_61982 = ({ double t132980 = (num(j_61842) * 7.0); add(Value(t132980), ({ const Value t132978[] = {Value((num(({ const Value t132979[] = {Value(4.0)}; call(h4_61978, undefined, t132979, uint32_t(1)); })) * 900.0))}; call(G.floor4_1588, undefined, t132978, uint32_t(1)); })); });
if (((less(({ const Value t132981[] = {Value(o_61980)}; call(G.abs8_1592, undefined, t132981, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t132982[] = {Value(5.0)}; call(h4_61978, undefined, t132982, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f9839(Value((X_61979 - 3.0)), Value((X_61979 + 3.0)), free4_61854, N8_61847)))) {
return undefined;
}
(void)({ Value t132985 = ({ const Value t132983 = self; ({ const Value t132984[] = {Value(X_61979), Value(o_61980), Value((r_61981 * 1.28)), Value(1.2), id_61982}; invoke(t132983, NM(1859), SITE(90599), t132984, uint32_t(5)); }); }); Value t132986 = listed({Value(1.22), Value(1.06), Value(0.88)}); f9827(t132985, t132986, made(SHAPE(224), {Value(1.0)}), out10_61843); });
(void)({ Value t132989 = ({ const Value t132987 = self; ({ const Value t132988[] = {Value(X_61979), Value(o_61980), Value(r_61981), Value(1.2), id_61982}; invoke(t132987, NM(1859), SITE(90600), t132988, uint32_t(5)); }); }); Value t132990 = listed({Value(0.68), Value(0.6), Value(0.52)}); f9827(t132989, t132990, made(SHAPE(1575), {Value(1.0), Value(0.8)}), out10_61843); });
return undefined;
}
// function 49407
Value w9863(const Call& c) { (void)c;   const Value b_62071 = c.fn->held_()[0]; const Value u_62072 = c.fn->held_()[1]; const Value c2_62063 = c.fn->held_()[2]; Box* i_62069 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_62065 = num(c.fn->held_()[4]);  Value v_62075 = c[0]; Value k_62076 = c[1]; 
return ({ Value t133165 = add(v_62075, Value(((num(element(b_62071, k_62076)) - num(v_62075)) * num(u_62072)))); add(t133165, Value((0.02 * ({ double t133164 = ({ Value t133163 = add(v_62075, element(b_62071, k_62076)); (num(t133163) - num(element(element(c2_62063, Jmod((num(add(i_62069->v, Value(n3_62065))) - 1.0), n3_62065)), k_62076))); }); (t133164 - num(element(element(c2_62063, Jmod(num(add(i_62069->v, Value(2.0))), n3_62065)), k_62076))); })))); });
}
// earth 49424
Value w9866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62095 = c[0]; Value S03_62096 = c[1]; Value k_62097 = c[2]; Value throwN_62098 = c[3]; Value area5_62099 = c[4]; Value line8_62100 = c[5]; Value near13_62101 = c[6]; Value far7_62102 = c[7]; 
Value dirt2_62103 = Value(function(w9867, "dirt2", 1, {self}, 2));
(void)({ const Value t133194[] = {Value(1.1), Value(0.0), Value(function(w9868, "", 1, {S03_62096, dirt2_62103, area5_62099, j_62095, self}, 2))}; call(throwN_62098, undefined, t133194, uint32_t(3)); });
(void)({ const Value t133195[] = {Value(0.32), Value(1.0), Value(function(w9869, "", 1, {S03_62096, dirt2_62103, j_62095, line8_62100, self}, 2))}; call(throwN_62098, undefined, t133195, uint32_t(3)); });
(void)({ const Value t133196[] = {Value(1.6), Value(2.0), Value(function(w9870, "", 2, {S03_62096, near13_62101, far7_62102, dirt2_62103, area5_62099, j_62095, self}, 2))}; call(throwN_62098, undefined, t133196, uint32_t(3)); });
(void)({ const Value t133197[] = {Value(0.7), Value(3.0), Value(function(w9871, "", 1, {S03_62096, j_62095, dirt2_62103, area5_62099, self}, 2))}; call(throwN_62098, undefined, t133197, uint32_t(3)); });
return undefined;
}
// function 50041
Value w9929(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62596 = c.fn->held_()[0]; const Value ph_62595 = c.fn->held_()[1]; const Value s22_62597 = c.fn->held_()[2]; const Value W9_62593 = c.fn->held_()[3];  Value x_62598 = c[0]; Value y_62599 = c[1]; 
Value m3_62600 = ({ const Value t133908[] = {add(Value((num(x_62598) * 0.24)), s2_62596), Value(({ double t133909 = (num(y_62599) * 0.3); (t133909 + (num(ph_62595) * 0.02)); }))}; call(G.fb_1622, undefined, t133908, uint32_t(2)); }); Value f3_62601 = ({ const Value t133910[] = {add(Value((num(x_62598) * 0.7)), s22_62597), Value(({ double t133911 = (num(y_62599) * 1.1); (t133911 + (num(ph_62595) * 0.03)); }))}; call(G.fb_1622, undefined, t133910, uint32_t(2)); }); double u_62602 = (((num(x_62598) / num(W9_62593)) - 0.5) * 2.0); double top3_62603 = ({ double t133912 = ((0.72 - ((0.45 * u_62602) * u_62602)) * (0.78 + (0.75 * num(m3_62600)))); (t133912 + (0.1 * num(f3_62601))); });
(void)(G.A_1624 = Value(({ double t133918 = ({ double t133917 = ({ double t133915 = (1.0 - num(({ const Value t133913[] = {y_62599, Value((top3_62603 * 0.35)), Value((top3_62603 + 0.1))}; call(G.ease_258, undefined, t133913, uint32_t(3)); }))); (t133915 * num(({ const Value t133914[] = {y_62599, Value((-0.02)), Value(0.16)}; call(G.ease_258, undefined, t133914, uint32_t(3)); }))); }); (t133917 * (1.0 - num(({ const Value t133916[] = {Value((std::fabs(u_62602) + (0.3 * num(m3_62600)))), Value(0.5), Value(1.0)}; call(G.ease_258, undefined, t133916, uint32_t(3)); })))); }); (t133918 * (0.82 + (0.5 * num(f3_62601)))); })));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = Value(({ double t133919 = (0.3 * (1.0 - num(y_62599))); (t133919 + (0.1 * num(f3_62601))); })));
return undefined;
}
// constructor 52066
Value w10043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_63226 = c[0]; 
(void)({ const Value t135651 = view10_63226; set(self, NM(187), t135651, SITE(92208)); t135651; });
(void)({ const Value t135652 = get(view10_63226, NM(4), SITE(92209)); set(self, NM(4), t135652, SITE(92210)); t135652; });
(void)({ const Value t135653 = get(global(NM(14), SITE(92211)), NM(1306), SITE(92212)); set(self, NM(1305), t135653, SITE(92213)); t135653; });
(void)({ const Value t135654 = Value(array()); set(self, NM(203), t135654, SITE(92214)); t135654; });
(void)({ const Value t135655 = Value(object()); set(self, NM(2782), t135655, SITE(92215)); t135655; });
(void)({ const Value t135656 = construct(global(NM(422), SITE(92216)), nullptr, uint32_t(0)); set(self, NM(2074), t135656, SITE(92217)); t135656; });
(void)({ const Value t135657 = construct(global(NM(422), SITE(92218)), nullptr, uint32_t(0)); set(self, NM(2991), t135657, SITE(92219)); t135657; });
(void)({ const Value t135658 = Value(array()); set(self, NM(1485), t135658, SITE(92220)); t135658; });
(void)({ const Value t135659 = Value(array()); set(self, NM(1369), t135659, SITE(92221)); t135659; });
(void)({ const double t135660 = 0.0; set(self, NM(145), Value(t135660), SITE(92222)); t135660; });
return self;
}
// draw 52443
Value w10071(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_63383 = c.fn->held_()[0]; const Value y_63388 = c.fn->held_()[1]; const Value x_63389 = c.fn->held_()[2]; const double m3_63390 = num(c.fn->held_()[3]);   
return ({ const Value t136238 = self; ({ const Value t136239[] = {K_63383, y_63388, x_63389, Value(m3_63390)}; invoke(t136238, NM(3000), SITE(92677), t136239, uint32_t(4)); }); });
}
// swarm 52936
Value w10114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_63605 = num(c.fn->held_()[0]); const Value css12_63581 = c.fn->held_()[1]; const Value mixc17_63582 = c.fn->held_()[2]; const Value L3_63583 = c.fn->held_()[3]; const Value air_63597 = c.fn->held_()[4]; const Value c2_63580 = c.fn->held_()[5]; const Value time_63585 = c.fn->held_()[6]; const Value q2_63579 = c.fn->held_()[7]; const double slim4_63594 = num(c.fn->held_()[8]); const double m3_63588 = num(c.fn->held_()[9]); const Value K_63578 = c.fn->held_()[10]; const Value z_63587 = c.fn->held_()[11]; const Value G17_63589 = c.fn->held_()[12];  Value front6_63619 = c[0]; 
if ((dusty2_63605 < 0.05)) {
return undefined;
}
double n3_63620 = Jround(((34.0 * num(get(get(self, NM(187), SITE(93323)), NM(936), SITE(93324)))) + 8.0));
(void)({ const Value t137072 = ({ const Value t137070[] = {({ const Value t137071[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_63583, NM(302), SITE(93325)), Value((num(air_63597) * 0.6))}; call(mixc17_63582, undefined, t137071, uint32_t(3)); }), Value((0.95 * dusty2_63605))}; call(css12_63581, undefined, t137070, uint32_t(2)); }); set(c2_63580, NM(27), t137072, SITE(93326)); t137072; });
(void)({ const Value t137073 = c2_63580; invoke(t137073, NM(179), SITE(93327), nullptr, uint32_t(0)); });
{ double i_63621 = 0.0;
for (; (i_63621 < n3_63620); (i_63621 = (i_63621 + 1.0))) {
{
double w_63622 = (1.9 / (1.0 + (0.5 * num(({ const Value t137075[] = {Value(i_63621), Value(81.0)}; call(G.hash_259, undefined, t137075, uint32_t(2)); }))))); double a2_63623 = ({ double t137078 = (num(time_63585) * w_63622); (t137078 + ({ Value t137077 = ({ const Value t137076[] = {Value(i_63621), Value(82.0)}; call(G.hash_259, undefined, t137076, uint32_t(2)); }); (num(t137077) * G.TAU27_1719); })); }); bool F6_63624 = (std::sin(a2_63623) > 0.0);
if (!equal(Value(F6_63624), front6_63619)) {
continue;
}
double h4_63625 = ({ double t137081 = (150.0 * Jpow(num(({ const Value t137079[] = {Value(i_63621), Value(83.0)}; call(G.hash_259, undefined, t137079, uint32_t(2)); })), 1.7)); (t137081 + (12.0 * std::sin(({ double t137080 = (num(time_63585) * 0.8); (t137080 + i_63621); })))); }); double R4_63626 = (((({ Value t137083 = get(q2_63579, NM(157), SITE(93328)); (num(t137083) * (1.2 + (1.5 * num(({ const Value t137082[] = {Value(i_63621), Value(84.0)}; call(G.hash_259, undefined, t137082, uint32_t(2)); }))))); }) + (0.16 * h4_63625)) * slim4_63594) + 6.0); Value x_63627 = add(f10108(Value(h4_63625), K_63578, q2_63579, time_63585, z_63587), Value(((std::cos(a2_63623) * R4_63626) * m3_63588))); double y_63628 = (num(f10109(Value(h4_63625), K_63578, G17_63589, z_63587)) - (((std::sin(a2_63623) * R4_63626) * 0.16) * m3_63588)); double s2_63629 = Jmax(0.7, ({ double t137085 = ((1.2 + (3.0 * num(({ const Value t137084[] = {Value(i_63621), Value(85.0)}; call(G.hash_259, undefined, t137084, uint32_t(2)); })))) * m3_63588); (t137085 * (less(get(q2_63579, NM(138), SITE(93329)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_63630 = ({ double t137086 = (num(time_63585) * 5.0); (t137086 + i_63621); });
(void)({ const Value t137087 = c2_63580; ({ const Value t137088[] = {add(x_63627, Value((std::cos(b_63630) * s2_63629))), Value((y_63628 + (std::sin(b_63630) * s2_63629)))}; invoke(t137087, NM(186), SITE(93330), t137088, uint32_t(2)); }); });
(void)({ const Value t137089 = c2_63580; ({ const Value t137090[] = {Value((num(x_63627) - ((std::sin(b_63630) * s2_63629) * 0.4))), Value((y_63628 + ((std::cos(b_63630) * s2_63629) * 0.4)))}; invoke(t137089, NM(185), SITE(93331), t137090, uint32_t(2)); }); });
(void)({ const Value t137091 = c2_63580; ({ const Value t137092[] = {Value((num(x_63627) - (std::cos(b_63630) * s2_63629))), Value((y_63628 - (std::sin(b_63630) * s2_63629)))}; invoke(t137091, NM(185), SITE(93332), t137092, uint32_t(2)); }); });
(void)({ const Value t137093 = c2_63580; invoke(t137093, NM(184), SITE(93333), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137094 = c2_63580; invoke(t137094, NM(181), SITE(93334), nullptr, uint32_t(0)); });
if (truthy(({ const Value t137095 = front6_63619; !truthy(t137095) ? t137095 : Value(less(get(q2_63579, NM(138), SITE(93335)), Value(460.0), 0)); }))) {
{
Value a2_63631 = ({ double t137096 = (num(time_63585) * 0.9); add(Value(t137096), get(q2_63579, NM(136), SITE(93336))); }); double F6_63632 = std::sin(num(a2_63631));
if ((F6_63632 > 0.0)) {
{
double h4_63633 = (34.0 + (18.0 * std::sin((num(time_63585) * 0.5)))); Value x_63634 = ({ Value t137097 = f10108(Value(h4_63633), K_63578, q2_63579, time_63585, z_63587); add(t137097, Value(((std::cos(num(a2_63631)) * ((num(get(q2_63579, NM(157), SITE(93337))) * 1.8) + 8.0)) * m3_63588))); }); double k_63635 = Jmax(3.4, (m3_63588 * 1.7));
(void)({ const Value t137098 = c2_63580; invoke(t137098, NM(35), SITE(93338), nullptr, uint32_t(0)); });
(void)({ const Value t137099 = c2_63580; ({ const Value t137100[] = {x_63634, Value((num(f10109(Value(h4_63633), K_63578, G17_63589, z_63587)) - ((F6_63632 * 5.0) * m3_63588)))}; invoke(t137099, NM(200), SITE(93339), t137100, uint32_t(2)); }); });
(void)({ const Value t137101 = c2_63580; ({ const Value t137102[] = {Value((0.4 * std::sin(num(time_63585))))}; invoke(t137101, NM(597), SITE(93340), t137102, uint32_t(1)); }); });
Value col_63636 = ({ const Value t137103[] = {({ const Value t137104[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_63583, NM(302), SITE(93341)), Value((num(air_63597) * 0.5))}; call(mixc17_63582, undefined, t137104, uint32_t(3)); })}; call(css12_63581, undefined, t137103, uint32_t(1)); });
(void)({ const Value t137105 = K_63578; ({ const Value t137106[] = {c2_63580, TX(546), Value(0.0), Value(k_63635), Value(k_63635), made(SHAPE(1618), {Value(((std::cos(num(a2_63631)) > 0.0) ? (-1.0) : 1.0)), time_63585, col_63636, col_63636, ({ const Value t137107[] = {({ const Value t137108[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_63583, NM(302), SITE(93342)), Value((num(air_63597) * 0.5))}; call(mixc17_63582, undefined, t137108, uint32_t(3)); })}; call(css12_63581, undefined, t137107, uint32_t(1)); }), ({ const Value t137109[] = {({ const Value t137110[] = {get(L3_63583, NM(49), SITE(93343)), get(L3_63583, NM(302), SITE(93344)), air_63597}; call(mixc17_63582, undefined, t137110, uint32_t(3)); }), Value(0.5)}; call(css12_63581, undefined, t137109, uint32_t(2)); }), time_63585, Value(0.5)})}; invoke(t137105, NM(1519), SITE(93345), t137106, uint32_t(6)); }); });
(void)({ const Value t137111 = c2_63580; invoke(t137111, NM(40), SITE(93346), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// heavyOf 53069
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value o_63676 = c[0]; 
return (({ Value t137143 = get(o_63676, NM(478), SITE(93366)); equal(t137143, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t137135[] = {Value(({ double t137142 = ({ double t137141 = ({ double t137140 = ({ double t137138 = (1.05 * num(({ const Value t137136[] = {Value(({ Value t137137 = get(o_63676, NM(133), SITE(93359)); (num(t137137) * (1.0 - num(get(o_63676, NM(931), SITE(93360))))); })), Value(0.2), Value(1.0)}; call(G.ease_258, undefined, t137136, uint32_t(3)); }))); (t137138 + (0.3 * num(get(o_63676, NM(478), SITE(93361))))); }); (t137140 + ({ double t137139 = (0.42 * num(get(o_63676, NM(1202), SITE(93362)))); (t137139 * (1.0 - num(get(o_63676, NM(1378), SITE(93363))))); })); }); (t137141 + (0.5 * num(get(o_63676, NM(1291), SITE(93364))))); }); (t137142 + (0.4 * num(get(o_63676, NM(1378), SITE(93365))))); }))}; call(G.clamp4_255, undefined, t137135, uint32_t(1)); }));
}
// function 53287
Value w10141(const Call& c) { (void)c;   const double w_63851 = num(c.fn->held_()[0]);  Value q2_63852 = c[0]; 
return add(q2_63852, Value(w_63851));
}
// creeper 54208
Value w10220(const Call& c) { (void)c;     Value p_64685 = c[0]; 
for (Walk t138895(listed({Value(0.1), Value(0.5), Value(0.92)})); t138895.next();) { Value a2_64686 = t138895.now();
(void)({ const Value t138896 = p_64685; ({ const Value t138897[] = {a2_64686, Value(0.028), Value(0.028), TX(287)}; invoke(t138896, NM(142), SITE(94833), t138897, uint32_t(4)); }); });
}
(void)({ const Value t138898 = p_64685; ({ const Value t138899[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(7152), Value(1.0), Value(0.015)}; invoke(t138898, NM(157), SITE(94834), t138899, uint32_t(7)); }); });
(void)({ const Value t138900 = p_64685; ({ const Value t138901[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4201), Value(1.0), Value(0.02)}; invoke(t138900, NM(157), SITE(94835), t138901, uint32_t(7)); }); });
return undefined;
}
// bottles 54430
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value p_64743 = c[0]; 
(void)({ const Value t139095 = p_64743; ({ const Value t139096[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t139095, NM(340), SITE(94932), t139096, uint32_t(3)); }); });
for (Walk t139097(listed({listed({Value((-0.13)), Value(1.3), TX(1724)}), listed({Value(0.12), Value(1.12), TX(3904)})})); t139097.next();) { const Value t139098 = listOf(t139097.now()); Value a2_64744 = element(t139098, 0.0); Value h4_64745 = element(t139098, 1.0); Value c2_64746 = element(t139098, 2.0);
{
(void)({ const Value t139099 = p_64743; ({ const Value t139100[] = {Value((num(a2_64744) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_64745) - 0.25)), ({ const Value t139101 = p_64743; ({ const Value t139102[] = {Value((num(a2_64744) - 0.1)), Value(0.0), add(a2_64744, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7172)}), listed({Value(0.35), c2_64746}), listed({Value(1.0), TX(7173)})}; invoke(t139101, NM(265), SITE(94933), t139102, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t139099, NM(157), SITE(94934), t139100, uint32_t(7)); }); });
(void)({ const Value t139103 = p_64743; ({ const Value t139104[] = {Value((num(a2_64744) - 0.03)), Value((num(h4_64745) - 0.15)), Value(0.06), Value(0.1), TX(3919)}; invoke(t139103, NM(157), SITE(94935), t139104, uint32_t(5)); }); });
(void)({ const Value t139105 = p_64743; ({ const Value t139106[] = {add(a2_64744, Value(0.05)), Value((num(h4_64745) - 0.08)), Value(0.035), TX(432)}; invoke(t139105, NM(142), SITE(94936), t139106, uint32_t(4)); }); });
}
}
(void)({ const Value t139107 = p_64743; ({ const Value t139108[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5674), Value(0.04)}; invoke(t139107, NM(284), SITE(94937), t139108, uint32_t(3)); }); });
(void)({ const Value t139109 = p_64743; ({ const Value t139110[] = {Value(0.24), Value(0.1), Value(0.1), TX(287)}; invoke(t139109, NM(142), SITE(94938), t139110, uint32_t(4)); }); });
(void)({ const Value t139111 = p_64743; ({ const Value t139112[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1725), Value(0.02)}; invoke(t139111, NM(203), SITE(94939), t139112, uint32_t(3)); }); });
(void)({ const Value t139113 = p_64743; ({ const Value t139114[] = {TX(7174), Value(0.0), G.RED7_1751, Value(0.018)}; invoke(t139113, NM(247), SITE(94940), t139114, uint32_t(4)); }); });
(void)({ const Value t139115 = p_64743; ({ const Value t139116[] = {TX(7175), Value(0.0), TX(4056), Value(0.018)}; invoke(t139115, NM(247), SITE(94941), t139116, uint32_t(4)); }); });
return undefined;
}
// jacket 54599
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value p_64810 = c[0]; 
(void)({ const Value t139366 = p_64810; ({ const Value t139367[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1745}; invoke(t139366, NM(142), SITE(95079), t139367, uint32_t(4)); }); });
(void)({ const Value t139368 = p_64810; ({ const Value t139369[] = {TX(7227), ({ const Value t139370 = p_64810; ({ const Value t139371[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7228)}), listed({Value(0.5), TX(7229)}), listed({Value(1.0), TX(7230)})}; invoke(t139370, NM(265), SITE(95080), t139371, uint32_t(7)); }); })}; invoke(t139368, NM(247), SITE(95081), t139369, uint32_t(2)); }); });
(void)({ const Value t139372 = p_64810; ({ const Value t139373[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7231), Value(0.012)}; invoke(t139372, NM(203), SITE(95082), t139373, uint32_t(3)); }); });
(void)({ const Value t139374 = p_64810; ({ const Value t139375[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2532)}; invoke(t139374, NM(157), SITE(95083), t139375, uint32_t(5)); }); });
(void)({ const Value t139376 = p_64810; ({ const Value t139377[] = {TX(7232), Value((-0.1)), Value(0.508), Value(0.034), TX(3906)}; invoke(t139376, NM(152), SITE(95084), t139377, uint32_t(5)); }); });
(void)({ const Value t139378 = p_64810; ({ const Value t139379[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7233), Value(0.01)}; invoke(t139378, NM(203), SITE(95085), t139379, uint32_t(3)); }); });
(void)({ const Value t139380 = p_64810; ({ const Value t139381[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7233), Value(0.01)}; invoke(t139380, NM(203), SITE(95086), t139381, uint32_t(3)); }); });
return undefined;
}
// function 54935
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_64928 = c[0]; 
return ({ const Value t139696[] = {p2_64928}; call(G.gearbox_1765, undefined, t139696, uint32_t(1)); });
}
// airOf 58036
Value w10511(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65999 = c[0]; Value open11_66000 = c[1]; 
Value o_66001 = ({ Obj* t141831 = object(2); copyInto(t141831, place9_65999); t141831->put(NM(481), ({ 0.0; undefined; })); Value{t141831}; });
for (Walk t141832(G.AIRS_2007); t141832.next();) { Value k_66002 = t141832.now();
if (({ Value t141833 = element(open11_66000, k_66002); !equal(t141833, ({ 0.0; undefined; })); })) {
(void)({ const Value t141834 = element(open11_66000, k_66002); put(o_66001, k_66002, t141834); t141834; });
}
}
return o_66001;
}
// z 63749
double f10618(double u_66742) { 
return (96.0 + (280.0 * u_66742));
}
// function 64519
Value w10713(const Call& c) { (void)c;     Value e_67102 = c[0]; 
return Value(less(get(e_67102, NM(357), SITE(98253)), Value(0.5), 1));
}
// board3 64557
Value w10723(const Call& c) { (void)c;     Value P15_67135 = c[0]; Value t_67136 = c[1]; Value a2_67137 = c[2]; Value b_67138 = c[3]; Value size2_67139 = c[4]; Value q2_67140 = c[5]; Value post2_67141 = c[6]; 
double w_67142 = (((num(lengthOf(t_67136, SITE(98283))) * num(size2_67139)) * 0.62) + 0.5);
if (!equal(post2_67141, ({ 0.0; undefined; }))) {
(void)({ const Value t144547 = P15_67135; ({ const Value t144548[] = {listed({listed({listed({Value((num(a2_67137) - (w_67142 * 0.4))), post2_67141}), listed({Value((num(a2_67137) - (w_67142 * 0.4))), b_67138})}), listed({listed({add(a2_67137, Value((w_67142 * 0.4))), post2_67141}), listed({add(a2_67137, Value((w_67142 * 0.4))), b_67138})})}), get(P15_67135, NM(268), SITE(98284)), Value(Jmax(1.0, (0.07 * num(get(P15_67135, NM(264), SITE(98285))))))}; invoke(t144547, NM(275), SITE(98286), t144548, uint32_t(3)); }); });
}
(void)({ const Value t144549 = P15_67135; ({ const Value t144550[] = {Value((num(a2_67137) - (w_67142 / 2.0))), b_67138, Value(w_67142), Value((num(size2_67139) * 1.3)), q2_67140}; invoke(t144549, NM(112), SITE(98287), t144550, uint32_t(5)); }); });
(void)({ const Value t144551 = P15_67135; ({ const Value t144552[] = {t_67136, a2_67137, add(b_67138, Value((num(size2_67139) * 0.32))), size2_67139, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t144551, NM(39), SITE(98288), t144552, uint32_t(5)); }); });
return undefined;
}
// function 65200
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value e_67428 = c[0]; 
return ({ const Value t145191 = ({ const Value t145190[] = {e_67428}; call(G.open4_2122, undefined, t145190, uint32_t(1)); }); !truthy(t145191) ? t145191 : Value(less(get(get(e_67428, NM(150), SITE(98655)), NM(42), SITE(98656)), Value(2150.0), 0)); });
}
// yucca 65653
Value w10841(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145681[] = {Value(5.0), G.yucca_2158}; call(G.set4_2149, undefined, t145681, uint32_t(2)); });
}
// summer2 68153
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value e_68724 = c[0]; 
return ({ const bool t148516 = (less(get(e_68724, NM(358), SITE(100701)), Value(130.0), 1) && less(get(e_68724, NM(358), SITE(100702)), Value(270.0), 0)); !t148516 ? Value(t148516) : ({ const Value t148515[] = {e_68724}; call(G.dry_2257, undefined, t148515, uint32_t(1)); }); });
}
// parade 71091
Value w11304(const Call& c) { Globals& G = *now_; (void)c;     Value K_70143 = c[0]; Value q2_70144 = c[1]; Value T5_70145 = c[2]; 
if (less(get(get(K_70143, NM(150), SITE(102852)), NM(133), SITE(102853)), Value(0.3), 1)) {
return undefined;
}
Value g_70146 = ({ const Value t152047[] = {K_70143, Value(60.0), Value(0.9), Value((num(({ const Value t152048 = T5_70145; ({ const Value t152049[] = {Value(1.0)}; invoke(t152048, NM(157), SITE(102854), t152049, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t152047, uint32_t(4)); }); Value P15_70147 = f139(K_70143, T5_70145, undefined);
{ double e_70149 = 0.0;
for (; (e_70149 < 8.0); (e_70149 = (e_70149 + 1.0))) {
{
double X2_70150 = ({ Value t152052 = get(g_70146, NM(7), SITE(102855)); (num(t152052) - (({ Value t152051 = get(g_70146, NM(144), SITE(102856)); (num(t152051) * e_70149); }) * 1.7)); });
(void)({ const Value t152053 = K_70143; ({ const Value t152054[] = {add(get(q2_70144, NM(78), SITE(102857)), Value(X2_70150)), get(q2_70144, NM(138), SITE(102858)), ({ Obj* t152055 = object(7); copyInto(t152055, ({ const Value t152056 = K_70143; ({ const Value t152057[] = {({ Value t152058 = get(q2_70144, NM(140), SITE(102859)); add(t152058, Value(e_70149)); })}; invoke(t152056, NM(378), SITE(102860), t152057, uint32_t(1)); }); })); t152055->put(NM(144), get(g_70146, NM(144), SITE(102861))); t152055->put(NM(141), Value(({ double t152059 = (num(get(K_70143, NM(153), SITE(102862))) * 5.0); (t152059 + (double(i32(e_70149) & i32(1.0)) * 0.2)); }))); t152055->put(NM(91), ({ Value t152060 = listed({TX(7964), TX(7965)}); element(t152060, double(i32(e_70149) & i32(1.0))); })); t152055->put(NM(97), TX(2180)); t152055->put(NM(103), Value(1.0)); t152055->put(NM(104), TX(7966)); Value{t152055}; })}; invoke(t152053, NM(156), SITE(102863), t152054, uint32_t(3)); }); });
if ((Jmod(e_70149, 3.0) == 0.0)) {
{
(void)({ const Value t152061 = P15_70147; ({ const Value t152062[] = {listed({listed({listed({Value((X2_70150 + 0.3)), Value(0.9)}), listed({Value((X2_70150 + 0.3)), Value(3.2)})})}), get(P15_70147, NM(268), SITE(102864)), Value(1.0)}; invoke(t152061, NM(275), SITE(102865), t152062, uint32_t(3)); }); });
(void)({ const Value t152063 = P15_70147; ({ const Value t152064[] = {listed({listed({Value((X2_70150 + 0.3)), Value(3.2)}), listed({Value((X2_70150 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t152065 = (num(get(K_70143, NM(153), SITE(102866))) * 4.0); (t152065 + e_70149); })))))}), listed({Value((X2_70150 + 1.5)), Value(2.3)}), listed({Value((X2_70150 + 0.3)), Value(2.4)})}), ({ Value t152066 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t152066, double(i32((e_70149 / 3.0)) | i32(0.0))); })}; invoke(t152063, NM(274), SITE(102867), t152064, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_70149, 3.0) == 1.0)) {
(void)({ const Value t152067 = P15_70147; ({ const Value t152068[] = {Value(({ double t152069 = (X2_70150 + (0.1 * num(get(g_70146, NM(144), SITE(102868))))); (t152069 - (0.3 * double(less(get(g_70146, NM(144), SITE(102869)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t152067, NM(112), SITE(102870), t152068, uint32_t(5)); }); });
}
}
}
} }
Value X_70148 = ({ Value t152070 = get(g_70146, NM(7), SITE(102871)); add(t152070, Value((num(get(g_70146, NM(144), SITE(102872))) * 3.4))); });
{
double w_70151 = std::sin((num(get(K_70143, NM(153), SITE(102873))) * 3.0)); double a2_70152 = (0.3 * w_70151);
(void)({ const Value t152071 = P15_70147; ({ const Value t152072[] = {listed({listed({Value((num(X_70148) - 0.12)), Value(1.75)}), listed({Value(((num(X_70148) - 0.12) - a2_70152)), Value(0.0)}), listed({Value((num(add(X_70148, Value(0.02))) - a2_70152)), Value(0.0)}), listed({add(X_70148, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t152071, NM(274), SITE(102874), t152072, uint32_t(2)); }); });
(void)({ const Value t152073 = P15_70147; ({ const Value t152074[] = {listed({listed({Value((num(X_70148) - 0.1)), Value(1.75)}), listed({Value(((num(X_70148) - 0.02) + a2_70152)), Value(0.0)}), listed({add(add(X_70148, Value(0.12)), Value(a2_70152)), Value(0.0)}), listed({add(X_70148, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t152073, NM(274), SITE(102875), t152074, uint32_t(2)); }); });
(void)({ const Value t152075[] = {K_70143, get(q2_70144, NM(138), SITE(102876)), ({ const Value t152076 = P15_70147; ({ const Value t152077[] = {X_70148}; invoke(t152076, NM(113), SITE(102877), t152077, uint32_t(1)); }); }), ({ const Value t152078 = P15_70147; ({ const Value t152079[] = {Value(1.02)}; invoke(t152078, NM(270), SITE(102878), t152079, uint32_t(1)); }); }), add(get(q2_70144, NM(140), SITE(102879)), Value(21.0)), made(SHAPE(1732), {({ const Value t152080 = get(g_70146, NM(144), SITE(102880)); truthy(t152080) ? t152080 : Value(1.0); }), TX(1063), TX(7967), TX(7968), made(SHAPE(1733), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_70143, NM(153), SITE(102881))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2323, undefined, t152075, uint32_t(6)); });
(void)({ const Value t152081 = P15_70147; ({ const Value t152082[] = {Value((num(X_70148) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t152081, NM(112), SITE(102882), t152082, uint32_t(5)); }); });
(void)({ const Value t152083 = P15_70147; ({ const Value t152084[] = {Value((num(X_70148) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t152083, NM(112), SITE(102883), t152084, uint32_t(5)); }); });
}
return undefined;
}
// snowboarders 71405
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_70332 = c[0]; Value q2_70333 = c[1]; Value T5_70334 = c[2]; 
Value P15_70335 = f139(K_70332, T5_70334, undefined);
(void)({ const Value t152556[] = {K_70332, q2_70333, Value((-5.0)), TX(2139), Value(4.8), ({ Value t152557 = G.PAINT2_2326; element(t152557, Jmod((std::fabs(num(get(q2_70333, NM(140), SITE(103153)))) + 3.0), 7.0)); })}; call(G.lying2_2327, undefined, t152556, uint32_t(6)); });
{ double e_70336 = 0.0;
for (; (e_70336 < 3.0); (e_70336 = (e_70336 + 1.0))) {
{
(void)({ const Value t152559[] = {K_70332, q2_70333, Value((e_70336 * 1.6)), made(SHAPE(1654), {Value((truthy(double(i32(e_70336) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t152560 = listed({TX(7994), TX(6946), TX(7995)}); element(t152560, e_70336); })}), Value(e_70336)}; call(G.one4_2322, undefined, t152559, uint32_t(5)); });
(void)({ const Value t152561 = P15_70335; ({ const Value t152562[] = {Value(((e_70336 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t152563 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t152563, e_70336); })}; invoke(t152561, NM(112), SITE(103154), t152562, uint32_t(5)); }); });
}
} }
return undefined;
}
// hardhats 71536
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_70412 = c[0]; Value q2_70413 = c[1]; Value T5_70414 = c[2]; 
(void)({ const Value t152733[] = {K_70412, q2_70413, Value((-4.4)), TX(1386), Value(5.6), TX(2180)}; call(G.lying2_2327, undefined, t152733, uint32_t(6)); });
{ double e_70415 = 0.0;
for (; (e_70415 < 4.0); (e_70415 = (e_70415 + 1.0))) {
(void)({ const Value t152735[] = {K_70412, q2_70413, Value((0.4 + (e_70415 * 1.1))), made(SHAPE(1754), {Value((truthy(double(i32(e_70415) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t152736 = listed({TX(8012), TX(7921), TX(8009), TX(8012)}); element(t152736, e_70415); }), ({ Value t152737 = listed({TX(8009), TX(8010)}); element(t152737, double(i32(e_70415) & i32(1.0))); }), ((e_70415 == 1.0) ? TX(717) : ({ 0.0; undefined; })), ((e_70415 == 3.0) ? TX(68) : ({ 0.0; undefined; }))}), Value(e_70415)}; call(G.one4_2322, undefined, t152735, uint32_t(5)); });
} }
return undefined;
}
// function 72330
Value w11434(const Call& c) { (void)c;   const Value K_70921 = c.fn->held_()[0]; const Value i_70922 = c.fn->held_()[1];  Value X_70933 = c[0]; 
return Value((num(({ const Value t154161 = get(K_70921, NM(79), SITE(104131)); ({ const Value t154162[] = {X_70933, get(i_70922, NM(138), SITE(104132))}; invoke(t154161, NM(54), SITE(104133), t154162, uint32_t(2)); }); })) - 2.4));
}
// h4 73344
Value f11505(double n4_71312, Value s2_71306) { Globals& G = *now_; 
return ({ const Value t154797[] = {s2_71306, Value(n4_71312)}; call(G.hash_259, undefined, t154797, uint32_t(2)); });
}
// gnus 73730
Value w11565(const Call& c) { Globals& G = *now_; (void)c;     Value K_71502 = c[0]; Value q2_71503 = c[1]; Value T5_71504 = c[2]; 
(void)({ Value t155050 = (less(({ const Value t155047 = T5_71504; ({ const Value t155048[] = {Value(2.0)}; invoke(t155047, NM(157), SITE(104550), t155048, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(8092), TX(8092), TX(1446)}) : TX(8092)); f2751(K_71502, q2_71503, T5_71504, t155050, ({ const Value t155049[] = {T5_71504, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2416, undefined, t155049, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// each 73825
Value w11594(const Call& c) { (void)c;     Value j_71602 = c[0]; 
return made(SHAPE(1789), {Value(equal(j_71602, Value(0.0)))});
}
// function 73838
Value w11598(const Call& c) { (void)c;   const Value T5_71612 = c.fn->held_()[0];  Value o_71615 = c[0]; 
return ({ const Value t155239 = T5_71612; ({ const Value t155240[] = {o_71615}; invoke(t155239, NM(181), SITE(104669), t155240, uint32_t(1)); }); });
}
// angler 74176
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K_71871 = c[0]; Value q2_71872 = c[1]; Value T5_71873 = c[2]; 
Value P15_71874 = ({ const Value t156106[] = {K_71871, q2_71872, T5_71873}; call(G.straight2_2415, undefined, t156106, uint32_t(3)); });
(void)({ const Value t156107[] = {K_71871, q2_71872, made(SHAPE(1796), {TX(1386), Value((num(get(q2_71872, NM(78), SITE(105209))) - 5.0)), Value(5.4), TX(7928)})}; call(G.van_2429, undefined, t156107, uint32_t(3)); });
{ double j_71875 = 0.0;
for (; (j_71875 < 2.0); (j_71875 = (j_71875 + 1.0))) {
{
(void)({ const Value t156109 = K_71871; ({ const Value t156110[] = {({ Value t156111 = get(q2_71872, NM(78), SITE(105210)); add(t156111, Value((j_71875 * 2.4))); }), get(q2_71872, NM(138), SITE(105211)), ({ Obj* t156112 = object(3); copyInto(t156112, ({ const Value t156113 = K_71871; ({ const Value t156114[] = {({ Value t156115 = get(q2_71872, NM(140), SITE(105212)); add(t156115, Value(j_71875)); })}; invoke(t156113, NM(378), SITE(105213), t156114, uint32_t(1)); }); })); t156112->put(NM(103), Value(1.0)); t156112->put(NM(143), TX(107)); Value{t156112}; })}; invoke(t156109, NM(156), SITE(105214), t156110, uint32_t(3)); }); });
(void)({ const Value t156116 = P15_71874; ({ const Value t156117[] = {listed({listed({listed({Value(((j_71875 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_71875 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_71875)))}), listed({Value(((j_71875 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_71875)))})})}), get(T5_71873, NM(268), SITE(105215)), Value(1.0)}; invoke(t156116, NM(275), SITE(105216), t156117, uint32_t(3)); }); });
}
} }
(void)({ const Value t156118 = P15_71874; ({ const Value t156119[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t156120 = T5_71873; ({ const Value t156121[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t156120, NM(181), SITE(105217), t156121, uint32_t(1)); }); })}; invoke(t156118, NM(112), SITE(105218), t156119, uint32_t(5)); }); });
return undefined;
}
// lodge 74485
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value K_72081 = c[0]; Value i_72082 = c[1]; Value T5_72083 = c[2]; 
if (!truthy(({ const Value t156611[] = {K_72081, i_72082, Value((-44.0)), Value(44.0)}; call(G.wide2_2436, undefined, t156611, uint32_t(4)); }))) {
return undefined;
}
Value P15_72084 = ({ const Value t156612[] = {K_72081, i_72082, T5_72083}; call(G.at6_2435, undefined, t156612, uint32_t(3)); }); Value th2_72085 = ({ const Value t156613 = T5_72083; ({ const Value t156614[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t156613, NM(269), SITE(105550), t156614, uint32_t(1)); }); }); Value wood4_72086 = ({ const Value t156615 = T5_72083; ({ const Value t156616[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t156615, NM(269), SITE(105551), t156616, uint32_t(1)); }); }); Value n3_72087 = ({ const Value t156617[] = {K_72081, get(i_72082, NM(136), SITE(105552))}; call(G.lamp4_2399, undefined, t156617, uint32_t(2)); });
for (Walk t156618(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t156618.next();) { Value x_72088 = t156618.now();
{
(void)({ const Value t156619 = P15_72084; ({ const Value t156620[] = {Value((num(x_72088) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_72086}; invoke(t156619, NM(112), SITE(105553), t156620, uint32_t(5)); }); });
(void)({ const Value t156621 = P15_72084; ({ const Value t156622[] = {listed({listed({Value((num(x_72088) - 2.5)), Value(0.5)}), listed({Value((num(x_72088) - 2.6)), Value(2.4)}), listed({x_72088, Value(3.7)}), listed({add(x_72088, Value(2.6)), Value(2.4)}), listed({add(x_72088, Value(2.5)), Value(0.5)})}), ({ const Value t156623 = K_72081; ({ const Value t156624[] = {({ const Value t156625 = K_72081; ({ const Value t156626[] = {({ const Value t156627 = K_72081; ({ const Value t156628[] = {({ const Value t156629 = get(K_72081, NM(191), SITE(105554)); ({ const Value t156630[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t156629, NM(296), SITE(105555), t156630, uint32_t(1)); }); }), get(get(K_72081, NM(191), SITE(105556)), NM(79), SITE(105557)), Value((0.16 * (1.0 - num(n3_72087))))}; invoke(t156627, NM(263), SITE(105558), t156628, uint32_t(3)); }); }), G.WARM12_2404, Value((0.55 * num(n3_72087)))}; invoke(t156625, NM(263), SITE(105559), t156626, uint32_t(3)); }); })}; invoke(t156623, NM(262), SITE(105560), t156624, uint32_t(1)); }); })}; invoke(t156621, NM(274), SITE(105561), t156622, uint32_t(2)); }); });
(void)({ const Value t156631 = P15_72084; ({ const Value t156632[] = {listed({listed({Value((num(x_72088) - 0.6)), Value(0.5)}), listed({x_72088, Value(2.6)}), listed({add(x_72088, Value(0.6)), Value(0.5)})}), ({ const Value t156633 = T5_72083; ({ const Value t156634[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t156633, NM(269), SITE(105562), t156634, uint32_t(1)); }); })}; invoke(t156631, NM(274), SITE(105563), t156632, uint32_t(2)); }); });
}
}
(void)({ const Value t156635 = P15_72084; ({ const Value t156636[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_72086}; invoke(t156635, NM(112), SITE(105564), t156636, uint32_t(5)); }); });
(void)({ const Value t156637 = P15_72084; ({ const Value t156638[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t156639 = K_72081; ({ const Value t156640[] = {({ const Value t156641 = K_72081; ({ const Value t156642[] = {({ const Value t156643 = K_72081; ({ const Value t156644[] = {({ const Value t156645 = get(K_72081, NM(191), SITE(105565)); ({ const Value t156646[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t156645, NM(296), SITE(105566), t156646, uint32_t(1)); }); }), get(get(K_72081, NM(191), SITE(105567)), NM(79), SITE(105568)), Value((0.16 * (1.0 - num(n3_72087))))}; invoke(t156643, NM(263), SITE(105569), t156644, uint32_t(3)); }); }), G.WARM12_2404, Value((0.75 * num(n3_72087)))}; invoke(t156641, NM(263), SITE(105570), t156642, uint32_t(3)); }); })}; invoke(t156639, NM(262), SITE(105571), t156640, uint32_t(1)); }); })}; invoke(t156637, NM(112), SITE(105572), t156638, uint32_t(5)); }); });
(void)({ const Value t156647 = P15_72084; ({ const Value t156648[] = {({ const Value t156649 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t156650[] = {Value(function(w11686, "", 1, {}, 2))}; invoke(t156649, NM(16), SITE(105573), t156650, uint32_t(1)); }); }), wood4_72086, Value(Jmax(1.3, (0.24 * num(get(P15_72084, NM(264), SITE(105574))))))}; invoke(t156647, NM(275), SITE(105575), t156648, uint32_t(3)); }); });
(void)({ const Value t156651 = P15_72084; ({ const Value t156652[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_72085}; invoke(t156651, NM(274), SITE(105576), t156652, uint32_t(2)); }); });
(void)({ const Value t156653 = P15_72084; ({ const Value t156654[] = {({ const Value t156655 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t156656[] = {Value(function(w11687, "", 1, {}, 2))}; invoke(t156655, NM(16), SITE(105577), t156656, uint32_t(1)); }); }), ({ const Value t156657[] = {K_72081}; call(G.SKIRT_2432, undefined, t156657, uint32_t(1)); }), Value(0.8)}; invoke(t156653, NM(275), SITE(105578), t156654, uint32_t(3)); }); });
{ double j_72091 = 0.0;
for (; (j_72091 < 4.0); (j_72091 = (j_72091 + 1.0))) {
(void)({ const Value t156659 = K_72081; ({ const Value t156660[] = {Value(({ double t156661 = (num(get(i_72082, NM(78), SITE(105579))) - 9.0); (t156661 + (j_72091 * 5.0)); })), Value((num(get(i_72082, NM(138), SITE(105580))) - 1.0)), ({ Obj* t156662 = object(5); copyInto(t156662, ({ const Value t156663 = K_72081; ({ const Value t156664[] = {Value(Jmod(num(({ Value t156665 = get(i_72082, NM(136), SITE(105581)); add(t156665, Value(j_72091)); })), 71.0))}; invoke(t156663, NM(378), SITE(105582), t156664, uint32_t(1)); }); })); t156662->put(NM(143), TX(969)); t156662->put(NM(581), TX(1033)); t156662->put(NM(103), Value((truthy(double(i32(j_72091) & i32(1.0))) ? 2.0 : 0.0))); t156662->put(NM(104), TX(2065)); Value{t156662}; })}; invoke(t156659, NM(156), SITE(105583), t156660, uint32_t(3)); }); });
} }
(void)({ const Value t156666 = K_72081; ({ const Value t156667[] = {made(SHAPE(461), {TX(314), add(get(i_72082, NM(78), SITE(105584)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2063), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72082, NM(138), SITE(105585))) - 2.0)), get(get(K_72081, NM(149), SITE(105586)), NM(42), SITE(105587))}; invoke(t156666, NM(1510), SITE(105588), t156667, uint32_t(3)); }); });
if (less(n3_72087, Value(0.01), 1)) {
for (Walk t156668(listed({Value((-15.0)), Value(15.0)})); t156668.next();) { Value x_72092 = t156668.now();
(void)({ const Value t156669[] = {K_72081, ({ const Value t156670 = P15_72084; ({ const Value t156671[] = {x_72092}; invoke(t156670, NM(113), SITE(105589), t156671, uint32_t(1)); }); }), ({ const Value t156672 = P15_72084; ({ const Value t156673[] = {Value(2.2)}; invoke(t156672, NM(270), SITE(105590), t156673, uint32_t(1)); }); }), Value((3.0 * num(get(P15_72084, NM(264), SITE(105591))))), G.WARM12_2404, Value((0.5 * num(n3_72087)))}; call(G.glow2_2145, undefined, t156669, uint32_t(6)); });
}
}
(void)({ double t156674 = (num(get(i_72082, NM(78), SITE(105592))) - 18.5); Value t156675 = get(i_72082, NM(138), SITE(105593)); Value t156676 = get(i_72082, NM(136), SITE(105594)); f2750(K_72081, TX(82), Value(t156674), t156675, Value(9.0), t156676, get(T5_72083, NM(269), SITE(105595)), undefined, undefined); });
return undefined;
}
// function 75587
Value w11777(const Call& c) { (void)c;   const Value X_72585 = c.fn->held_()[0]; const Value z_72586 = c.fn->held_()[1]; const Value n3_72584 = c.fn->held_()[2]; const Value o_72587 = c.fn->held_()[3];  Value K2_72588 = c[0]; 
return f11772(K2_72588, X_72585, z_72586, Value(function(w11778, "", 0, {K2_72588, n3_72584, X_72585, z_72586, o_72587}, 2)));
}
// function 75841
Value w11807(const Call& c) { (void)c;   const Value K_72670 = c.fn->held_()[0]; const Value S37_72666 = c.fn->held_()[1];   
return ({ const Value t158511 = K_72670; ({ const Value t158512[] = {add(get(S37_72666, NM(113), SITE(106811)), Value(0.7)), Value((num(get(S37_72666, NM(138), SITE(106812))) - 0.5)), ({ Obj* t158513 = object(6); copyInto(t158513, ({ const Value t158514 = K_72670; ({ const Value t158515[] = {Value(double(i32(num(get(S37_72666, NM(140), SITE(106813)))) & i32(1023.0)))}; invoke(t158514, NM(378), SITE(106814), t158515, uint32_t(1)); }); })); t158513->put(NM(143), TX(969)); t158513->put(NM(581), TX(1033)); t158513->put(NM(144), Value((-1.0))); t158513->put(NM(103), Value(2.0)); t158513->put(NM(104), TX(2065)); Value{t158513}; })}; invoke(t158511, NM(156), SITE(106815), t158512, uint32_t(3)); }); });
}
// bamboo 76589
Value w11907(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159533[] = {Value(5.0), ({ const Value t159534[] = {G.bamboo_2511}; call(G.mid3_2521, undefined, t159534, uint32_t(1)); })}; call(G.set7_2500, undefined, t159533, uint32_t(2)); });
}
// chir 76589
Value w11913(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159543[] = {Value(6.0), ({ const Value t159544[] = {G.chir_2517}; call(G.mid3_2521, undefined, t159544, uint32_t(1)); })}; call(G.set7_2500, undefined, t159543, uint32_t(2)); });
}
// function 76589
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73120 = c[0]; 
return ({ const Value t159547[] = {add(s2_73120, Value(20.0))}; call(G.chir_2517, undefined, t159547, uint32_t(1)); });
}
// bay 77712
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_73507 = c[0]; Value i_73508 = c[1]; Value T5_73509 = c[2]; 
const Value t160685 = K_73507; needObject(t160685); Value c2_73510 = get(t160685, NM(159), SITE(108107)); Value css12_73511 = get(t160685, NM(262), SITE(108108)); Value mixc17_73512 = get(t160685, NM(263), SITE(108109)); Value L3_73513 = get(t160685, NM(191), SITE(108110)); const Value t160686 = T5_73509; needObject(t160686); Value r_73514 = get(t160686, NM(157), SITE(108111)); double m3_73515 = Jmax(num(get(T5_73509, NM(264), SITE(108112))), 0.1); double y_73516 = ({ Value t160689 = add(get(K_73507, NM(656), SITE(108113)), Value(1.2)); Jmax(num(t160689), num(({ const Value t160687 = K_73507; ({ const Value t160688[] = {Value(4.0), get(i_73508, NM(138), SITE(108114))}; invoke(t160687, NM(323), SITE(108115), t160688, uint32_t(2)); }); }))); }); Value P15_73517 = ({ const Value t160690[] = {K_73507, get(T5_73509, NM(113), SITE(108116)), Value(y_73516), Value(m3_73515), get(T5_73509, NM(49), SITE(108117))}; call(G.pen5_2492, undefined, t160690, uint32_t(5)); }); Value n3_73518 = get(L3_73513, NM(223), SITE(108118)); Value body3_73519 = ({ const Value t160691[] = {({ const Value t160692[] = {({ const Value t160693[] = {({ const Value t160694 = K_73507; ({ const Value t160695[] = {get(i_73508, NM(138), SITE(108119))}; invoke(t160694, NM(312), SITE(108120), t160695, uint32_t(1)); }); }), get(L3_73513, NM(302), SITE(108121)), Value(0.35)}; call(mixc17_73512, undefined, t160693, uint32_t(3)); }), (less(get(L3_73513, NM(292), SITE(108123)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_73513, NM(79), SITE(108122))), Value(0.4)}; call(mixc17_73512, undefined, t160692, uint32_t(3)); })}; call(css12_73511, undefined, t160691, uint32_t(1)); });
(void)({ const double t160696 = 0.7; set(c2_73510, NM(182), Value(t160696), SITE(108124)); t160696; });
if (less(n3_73518, Value(0.05), 1)) {
{
(void)({ const Value t160697 = c2_73510; invoke(t160697, NM(35), SITE(108125), nullptr, uint32_t(0)); });
(void)({ const Value t160698 = c2_73510; ({ const Value t160699[] = {get(T5_73509, NM(113), SITE(108126)), Value(y_73516)}; invoke(t160698, NM(200), SITE(108127), t160699, uint32_t(2)); }); });
(void)({ const Value t160700 = c2_73510; ({ const Value t160701[] = {Value(1.0), Value(0.25)}; invoke(t160700, NM(175), SITE(108128), t160701, uint32_t(2)); }); });
(void)({ const Value t160702[] = {K_73507, Value(0.0), Value(0.0), Value((1500.0 * m3_73515)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_73518)))}; call(G.glow3_2493, undefined, t160702, uint32_t(6)); });
(void)({ const Value t160703 = c2_73510; invoke(t160703, NM(40), SITE(108129), nullptr, uint32_t(0)); });
}
}
Value win3_73520 = Value(array());
{ double j_73521 = 0.0;
for (; (j_73521 < 34.0); (j_73521 = (j_73521 + 1.0))) {
{
double a2_73522 = ({ double t160706 = ((j_73521 - 17.0) * 42.0); (t160706 + (24.0 * num(({ const Value t160705[] = {Value(1.0), Value(j_73521)}; call(r_73514, undefined, t160705, uint32_t(2)); })))); }); double mid5_73523 = Jmax(0.0, (1.0 - (std::fabs((j_73521 - 20.0)) / 12.0))); double h4_73524 = ({ double t160709 = (14.0 + (24.0 * num(({ const Value t160707[] = {Value(2.0), Value(j_73521)}; call(r_73514, undefined, t160707, uint32_t(2)); })))); (t160709 + ((90.0 * mid5_73523) * Jpow(num(({ const Value t160708[] = {Value(3.0), Value(j_73521)}; call(r_73514, undefined, t160708, uint32_t(2)); })), 2.0))); }); double w_73525 = (20.0 + (22.0 * num(({ const Value t160710[] = {Value(4.0), Value(j_73521)}; call(r_73514, undefined, t160710, uint32_t(2)); }))));
(void)({ const Value t160711 = P15_73517; ({ const Value t160712[] = {Value(a2_73522), Value((-8.0)), Value(w_73525), Value((h4_73524 + 8.0)), body3_73519, Value((m3_73515 > 0.14))}; invoke(t160711, NM(112), SITE(108130), t160712, uint32_t(6)); }); });
{ double e_73526 = 0.0;
for (; (e_73526 < 3.0); (e_73526 = (e_73526 + 1.0))) {
(void)({ const Value t160714 = win3_73520; ({ const Value t160715[] = {listed({Value((a2_73522 + (w_73525 * num(({ const Value t160716[] = {Value((20.0 + e_73526)), Value(j_73521)}; call(r_73514, undefined, t160716, uint32_t(2)); }))))), Value((h4_73524 * num(({ const Value t160717[] = {Value((30.0 + e_73526)), Value(j_73521)}; call(r_73514, undefined, t160717, uint32_t(2)); })))), ({ const Value t160718[] = {Value((40.0 + e_73526)), Value(j_73521)}; call(r_73514, undefined, t160718, uint32_t(2)); })})}; invoke(t160714, NM(2), SITE(108131), t160715, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t160719 = c2_73510; invoke(t160719, NM(179), SITE(108132), nullptr, uint32_t(0)); });
(void)({ const Value t160720 = c2_73510; ({ const Value t160721[] = {({ const Value t160722 = P15_73517; ({ const Value t160723[] = {Value((-560.0))}; invoke(t160722, NM(113), SITE(108133), t160723, uint32_t(1)); }); }), ({ const Value t160724 = P15_73517; ({ const Value t160725[] = {Value(58.0)}; invoke(t160724, NM(270), SITE(108134), t160725, uint32_t(1)); }); }), Value((56.0 * m3_73515)), Value(0.0), Value(G.TAU40_2481)}; invoke(t160720, NM(195), SITE(108135), t160721, uint32_t(5)); }); });
(void)({ const Value t160729 = (less(n3_73518, Value(0.2), 1) ? ({ const Value t160726[] = {({ Value t160728 = G.NEON3_2487; element(t160728, ({ Value t160727 = G.COLS3_2488; element(t160727, Jmod(std::floor((num(get(K_73507, NM(153), SITE(108136))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_73518)))}; call(css12_73511, undefined, t160726, uint32_t(2)); }) : get(T5_73509, NM(49), SITE(108137))); set(c2_73510, NM(178), t160729, SITE(108138)); t160729; });
(void)({ const Value t160730 = c2_73510; invoke(t160730, NM(183), SITE(108139), nullptr, uint32_t(0)); });
if (less(n3_73518, Value(0.1), 1)) {
{
for (Walk t160731(win3_73520); t160731.next();) { const Value t160732 = listOf(t160731.now()); Value a2_73527 = element(t160732, 0.0); Value b_73528 = element(t160732, 1.0); Value q2_73529 = element(t160732, 2.0);
{
(void)({ const Value t160737 = ({ const Value t160733[] = {(less(q2_73529, Value(0.16), 0) ? ({ const Value t160736 = ({ Value t160735 = G.NEON3_2487; element(t160735, ({ Value t160734 = G.COLS3_2488; element(t160734, double(i32((num(q2_73529) * 40.0)) | i32(0.0))); })); }); truthy(t160736) ? t160736 : G.WARM14_2483; }) : G.WARM14_2483), Value((0.85 * num(n3_73518)))}; call(css12_73511, undefined, t160733, uint32_t(2)); }); set(c2_73510, NM(27), t160737, SITE(108140)); t160737; });
(void)({ const Value t160738 = c2_73510; ({ const Value t160739[] = {({ const Value t160740 = P15_73517; ({ const Value t160741[] = {a2_73527}; invoke(t160740, NM(113), SITE(108141), t160741, uint32_t(1)); }); }), ({ const Value t160742 = P15_73517; ({ const Value t160743[] = {b_73528}; invoke(t160742, NM(270), SITE(108142), t160743, uint32_t(1)); }); }), Value((less(q2_73529, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t160738, NM(46), SITE(108143), t160739, uint32_t(4)); }); });
}
}
{ double j_73530 = 0.0;
for (; (j_73530 < 26.0); (j_73530 = (j_73530 + 1.0))) {
{
Value x_73531 = ({ const Value t160745 = P15_73517; ({ const Value t160746[] = {Value(({ double t160748 = ((j_73530 - 13.0) * 56.0); (t160748 + (20.0 * num(({ const Value t160747[] = {Value(50.0), Value(j_73530)}; call(r_73514, undefined, t160747, uint32_t(2)); })))); }))}; invoke(t160745, NM(113), SITE(108144), t160746, uint32_t(1)); }); }); double l_73532 = (5.0 + (12.0 * num(({ const Value t160749[] = {Value(51.0), Value(j_73530)}; call(r_73514, undefined, t160749, uint32_t(2)); }))));
(void)({ const Value t160755 = ({ const Value t160750[] = {(less(({ const Value t160754[] = {Value(52.0), Value(j_73530)}; call(r_73514, undefined, t160754, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t160753 = G.NEON3_2487; element(t160753, ({ Value t160752 = G.COLS3_2488; element(t160752, double(i32((num(({ const Value t160751[] = {Value(53.0), Value(j_73530)}; call(r_73514, undefined, t160751, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM14_2483), Value((0.28 * num(n3_73518)))}; call(css12_73511, undefined, t160750, uint32_t(2)); }); set(c2_73510, NM(27), t160755, SITE(108145)); t160755; });
(void)({ const Value t160756 = c2_73510; ({ const Value t160757[] = {add(x_73531, Value((std::sin(({ double t160758 = (num(get(K_73507, NM(153), SITE(108146))) * 1.3); (t160758 + j_73530); })) * 0.6))), Value((y_73516 + 1.0)), Value(1.2), Value(l_73532)}; invoke(t160756, NM(46), SITE(108147), t160757, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 78823
Value w12039(const Call& c) { (void)c;   const Value a2_74180 = c.fn->held_()[0];  const Value t162674 = listOf(c[0]); Value x_74182 = element(t162674, 0.0); Value y_74183 = element(t162674, 1.0); 
return listed({({ Value t162675 = add(a2_74180, Value(0.1)); add(t162675, Value((num(x_74182) * 3.4))); }), Value((0.5 + (num(y_74183) * 3.2)))});
}
// greattemple 80007
Value w12103(const Call& c) { Globals& G = *now_; (void)c;     Value K_74624 = c[0]; Value i_74625 = c[1]; Value T5_74626 = c[2]; 
const Value t163960 = T5_74626; needObject(t163960); Value r_74627 = get(t163960, NM(157), SITE(110202)); Value P15_74628 = ({ const Value t163961[] = {K_74624, T5_74626}; call(G.P0_2568, undefined, t163961, uint32_t(2)); }); const Value t163962 = K_74624; needObject(t163962); Value L3_74629 = get(t163962, NM(191), SITE(110203)); Value w_74630 = ({ const Value t163963 = T5_74626; ({ const Value t163964[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t163963, NM(269), SITE(110204), t163964, uint32_t(1)); }); }); Value g_74631 = ({ const Value t163965 = T5_74626; ({ const Value t163966[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t163965, NM(269), SITE(110205), t163966, uint32_t(1)); }); }); Value dk_74632 = ({ const Value t163967[] = {K_74624, Value(0.5)}; call(G.shade5_2569, undefined, t163967, uint32_t(2)); }); double H6_74633 = (44.0 + (10.0 * num(({ const Value t163968[] = {Value(1.0)}; call(r_74627, undefined, t163968, uint32_t(1)); })))); double u_74634 = (H6_74633 / 52.0);
(void)({ const Value t163969 = P15_74628; ({ const Value t163970[] = {Value(((-46.0) * u_74634)), Value(0.0), Value((92.0 * u_74634)), Value(3.0), ({ const Value t163971 = T5_74626; ({ const Value t163972[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t163971, NM(269), SITE(110206), t163972, uint32_t(1)); }); })}; invoke(t163969, NM(112), SITE(110207), t163970, uint32_t(5)); }); });
{ double e_74636 = 0.0;
for (; (e_74636 < 12.0); (e_74636 = (e_74636 + 1.0))) {
(void)({ const Value t163974 = P15_74628; ({ const Value t163975[] = {Value((((-45.0) + (e_74636 * 8.2)) * u_74634)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t163976 = T5_74626; ({ const Value t163977[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t163976, NM(269), SITE(110208), t163977, uint32_t(1)); }); }), Value(false)}; invoke(t163974, NM(112), SITE(110209), t163975, uint32_t(6)); }); });
} }
Value st4_74635 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t163978(st4_74635); t163978.next();) { const Value t163979 = listOf(t163978.now()); Value a2_74637 = element(t163979, 0.0); Value y_74638 = element(t163979, 1.0); Value h4_74639 = element(t163979, 2.0);
{
(void)({ const Value t163980 = P15_74628; ({ const Value t163981[] = {Value(((-num(a2_74637)) * u_74634)), Value((num(y_74638) * u_74634)), Value(((2.0 * num(a2_74637)) * u_74634)), Value((num(h4_74639) * u_74634)), w_74630}; invoke(t163980, NM(112), SITE(110210), t163981, uint32_t(5)); }); });
(void)({ const Value t163982 = P15_74628; ({ const Value t163983[] = {listed({listed({listed({Value(((-num(a2_74637)) * u_74634)), Value((num(add(y_74638, h4_74639)) * u_74634))}), listed({Value((num(a2_74637) * u_74634)), Value((num(add(y_74638, h4_74639)) * u_74634))})})}), g_74631, Value(Jmax(1.0, (0.3 * num(get(T5_74626, NM(264), SITE(110211))))))}; invoke(t163982, NM(275), SITE(110212), t163983, uint32_t(3)); }); });
for (Walk t163984(listed({Value((-1.0)), Value(1.0)})); t163984.next();) { Value d_74640 = t163984.now();
(void)({ const Value t163985 = P15_74628; ({ const Value t163986[] = {listed({listed({Value(((num(d_74640) * num(a2_74637)) * u_74634)), Value((num(add(y_74638, h4_74639)) * u_74634))}), listed({Value(((num(d_74640) * (num(a2_74637) - 1.1)) * u_74634)), Value((num(add(add(y_74638, h4_74639), Value(3.4))) * u_74634))}), listed({Value(((num(d_74640) * (num(a2_74637) - 2.2)) * u_74634)), Value((num(add(y_74638, h4_74639)) * u_74634))})}), w_74630}; invoke(t163985, NM(274), SITE(110213), t163986, uint32_t(2)); }); });
}
}
}
for (Walk t163987(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t163987.next();) { Value a2_74641 = t163987.now();
{
(void)({ const Value t163988 = P15_74628; ({ const Value t163989[] = {listed({listed({Value(((num(a2_74641) - 5.0) * u_74634)), Value(0.0)}), listed({Value(((num(a2_74641) - 5.0) * u_74634)), Value((8.0 * u_74634))}), listed({Value((num(a2_74641) * u_74634)), Value(((truthy(a2_74641) ? 13.0 : 16.0) * u_74634))}), listed({Value((num(add(a2_74641, Value(5.0))) * u_74634)), Value((8.0 * u_74634))}), listed({Value((num(add(a2_74641, Value(5.0))) * u_74634)), Value(0.0)})}), w_74630}; invoke(t163988, NM(274), SITE(110214), t163989, uint32_t(2)); }); });
(void)({ const Value t163990 = P15_74628; ({ const Value t163991[] = {listed({listed({Value(((num(a2_74641) - 1.8) * u_74634)), Value(0.0)}), listed({Value(((num(a2_74641) - 1.8) * u_74634)), Value((4.4 * u_74634))}), listed({Value(((num(a2_74641) - 1.6) * u_74634)), Value((6.6 * u_74634)), Value((num(a2_74641) * u_74634)), Value((6.8 * u_74634))}), listed({Value((num(add(a2_74641, Value(1.6))) * u_74634)), Value((6.6 * u_74634)), Value((num(add(a2_74641, Value(1.8))) * u_74634)), Value((4.4 * u_74634))}), listed({Value((num(add(a2_74641, Value(1.8))) * u_74634)), Value(0.0)})}), dk_74632}; invoke(t163990, NM(512), SITE(110215), t163991, uint32_t(2)); }); });
}
}
(void)({ const Value t163992 = P15_74628; ({ const Value t163993[] = {listed({listed({Value(((-9.0) * u_74634)), Value((25.6 * u_74634))}), listed({Value(((-9.0) * u_74634)), Value((36.0 * u_74634)), Value(((-3.0) * u_74634)), Value((42.0 * u_74634))}), listed({Value(((-0.7) * u_74634)), Value((47.0 * u_74634))}), listed({Value(0.0), Value(H6_74633)}), listed({Value((0.7 * u_74634)), Value((47.0 * u_74634))}), listed({Value((3.0 * u_74634)), Value((42.0 * u_74634))}), listed({Value((9.0 * u_74634)), Value((36.0 * u_74634)), Value((9.0 * u_74634)), Value((25.6 * u_74634))})}), g_74631}; invoke(t163992, NM(512), SITE(110216), t163993, uint32_t(2)); }); });
(void)({ const Value t163994 = P15_74628; ({ const Value t163995[] = {({ const Value t163996 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t163997[] = {Value(function(w12104, "", 1, {Value(u_74634)}, 2))}; invoke(t163996, NM(16), SITE(110217), t163997, uint32_t(1)); }); }), ({ const Value t163998[] = {K_74624, Value(0.22)}; call(G.shade5_2569, undefined, t163998, uint32_t(2)); }), Value(0.8)}; invoke(t163994, NM(275), SITE(110218), t163995, uint32_t(3)); }); });
if (less(get(L3_74629, NM(223), SITE(110219)), Value(0.01), 1)) {
{
(void)({ const Value t163999[] = {K_74624, ({ const Value t164000 = P15_74628; ({ const Value t164001[] = {Value(0.0)}; invoke(t164000, NM(113), SITE(110220), t164001, uint32_t(1)); }); }), ({ const Value t164002 = P15_74628; ({ const Value t164003[] = {Value((24.0 * u_74634))}; invoke(t164002, NM(270), SITE(110221), t164003, uint32_t(1)); }); }), Value(((46.0 * u_74634) * num(get(T5_74626, NM(264), SITE(110222))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_74629, NM(223), SITE(110223)))))}; call(G.glow3_2493, undefined, t163999, uint32_t(6)); });
(void)({ Value t164007 = get(K_74624, NM(159), SITE(110226)); ({ const Value t164006 = ({ const Value t164004 = K_74624; ({ const Value t164005[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_74629, NM(223), SITE(110224)))))}; invoke(t164004, NM(262), SITE(110225), t164005, uint32_t(2)); }); }); set(t164007, NM(27), t164006, SITE(110227)); t164006; }); });
(void)({ const Value t164008 = get(K_74624, NM(159), SITE(110228)); ({ const Value t164009[] = {({ const Value t164010 = P15_74628; ({ const Value t164011[] = {Value(((-30.0) * u_74634))}; invoke(t164010, NM(113), SITE(110229), t164011, uint32_t(1)); }); }), ({ const Value t164012 = P15_74628; ({ const Value t164013[] = {Value((12.0 * u_74634))}; invoke(t164012, NM(270), SITE(110230), t164013, uint32_t(1)); }); }), Value(((60.0 * u_74634) * num(get(T5_74626, NM(264), SITE(110231))))), Value(((12.0 * u_74634) * num(get(T5_74626, NM(264), SITE(110232)))))}; invoke(t164008, NM(46), SITE(110233), t164009, uint32_t(4)); }); });
}
}
if (less(get(L3_74629, NM(291), SITE(110234)), Value(0.2), 1)) {
{
double d_74644 = (num(({ const Value t164014[] = {K_74624}; call(G.sunSide2_2496, undefined, t164014, uint32_t(1)); })) * u_74634);
(void)({ const Value t164015 = P15_74628; ({ const Value t164016[] = {listed({listed({Value((7.6 * d_74644)), Value((27.0 * u_74634))}), listed({Value((7.4 * d_74644)), Value((35.0 * u_74634)), Value((2.6 * d_74644)), Value((41.0 * u_74634))}), listed({Value((4.4 * d_74644)), Value((34.0 * u_74634)), Value((4.4 * d_74644)), Value((27.0 * u_74634))})}), ({ const Value t164017 = K_74624; ({ const Value t164018[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_74629, NM(291), SITE(110235)))))}; invoke(t164017, NM(262), SITE(110236), t164018, uint32_t(2)); }); }), Value(false)}; invoke(t164015, NM(512), SITE(110237), t164016, uint32_t(3)); }); });
}
}
return undefined;
}
// function 80756
Value w12174(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75169 = c.fn->held_()[0];  Value j_75173 = c[0]; 
return Value(less(({ const Value t165438[] = {sd_75169, Value(2510.0), j_75173}; call(G.hash_259, undefined, t165438, uint32_t(3)); }), Value(0.9), 0));
}
// minaret 81570
Value w12221(const Call& c) { Globals& G = *now_; (void)c;     Value K_75508 = c[0]; Value i_75509 = c[1]; Value T5_75510 = c[2]; 
Value P15_75511 = ({ const Value t166370[] = {K_75508, i_75509, T5_75510}; call(G.PT2_2607, undefined, t166370, uint32_t(3)); }); Value col_75512 = ({ const Value t166371 = T5_75510; ({ const Value t166372[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t166371, NM(269), SITE(111628), t166372, uint32_t(1)); }); }); Value g_75513 = ({ const Value t166373 = T5_75510; ({ const Value t166374[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t166373, NM(269), SITE(111629), t166374, uint32_t(1)); }); }); Value pale2_75514 = ({ const Value t166375 = T5_75510; ({ const Value t166376[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t166375, NM(269), SITE(111630), t166376, uint32_t(1)); }); });
(void)({ const Value t166377 = P15_75511; ({ const Value t166378[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t166379 = T5_75510; ({ const Value t166380[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t166379, NM(269), SITE(111631), t166380, uint32_t(1)); }); })}; invoke(t166377, NM(112), SITE(111632), t166378, uint32_t(5)); }); });
(void)({ const Value t166381 = P15_75511; ({ const Value t166382[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_75513}; invoke(t166381, NM(112), SITE(111633), t166382, uint32_t(5)); }); });
{ double e_75515 = 0.0;
for (; (e_75515 < 4.0); (e_75515 = (e_75515 + 1.0))) {
(void)({ const Value t166384 = P15_75511; ({ const Value t166385[] = {listed({listed({Value(((-8.8) + (e_75515 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_75515 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_75515 * 3.3))), Value(4.0), Value(((-7.8) + (e_75515 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_75515 * 3.3))), Value(4.0), Value(((-6.8) + (e_75515 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_75515 * 3.3))), Value(0.0)})}), ((e_75515 == 2.0) ? ({ const Value t166386 = T5_75510; ({ const Value t166387[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t166386, NM(269), SITE(111634), t166387, uint32_t(1)); }); }) : ({ const Value t166388[] = {K_75508, Value((0.1 + (0.15 * e_75515))), G.OIL_2605}; call(G.pane3_2491, undefined, t166388, uint32_t(3)); }))}; invoke(t166384, NM(512), SITE(111635), t166385, uint32_t(2)); }); });
} }
(void)({ const Value t166389 = P15_75511; ({ const Value t166390[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_75512}; invoke(t166389, NM(112), SITE(111636), t166390, uint32_t(5)); }); });
{ double y_75516 = 0.0;
for (; (y_75516 < 3.0); (y_75516 = (y_75516 + 1.0))) {
for (Walk t166392(listed({Value(0.0), Value(1.0)})); t166392.next();) { Value d_75517 = t166392.now();
(void)({ const Value t166393 = P15_75511; ({ const Value t166394[] = {listed({listed({Value((5.0 + (num(d_75517) * 2.5))), Value((8.0 + (y_75516 * 6.0)))}), listed({Value((5.0 + (num(d_75517) * 2.5))), Value((9.6 + (y_75516 * 6.0)))}), listed({Value((4.8 + (num(d_75517) * 2.5))), Value((10.8 + (y_75516 * 6.0))), Value((5.9 + (num(d_75517) * 2.5))), Value((11.0 + (y_75516 * 6.0)))}), listed({Value((7.0 + (num(d_75517) * 2.5))), Value((10.8 + (y_75516 * 6.0))), Value((6.8 + (num(d_75517) * 2.5))), Value((9.6 + (y_75516 * 6.0)))}), listed({Value((6.8 + (num(d_75517) * 2.5))), Value((8.0 + (y_75516 * 6.0)))})}), ({ const Value t166395[] = {K_75508, Value((0.2 + (0.1 * y_75516))), G.OIL_2605}; call(G.pane3_2491, undefined, t166395, uint32_t(3)); })}; invoke(t166393, NM(512), SITE(111637), t166394, uint32_t(2)); }); });
}
} }
(void)({ const Value t166396 = P15_75511; ({ const Value t166397[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_75513}; invoke(t166396, NM(112), SITE(111638), t166397, uint32_t(5)); }); });
{ double e_75518 = 0.0;
for (; (e_75518 < 5.0); (e_75518 = (e_75518 + 1.0))) {
(void)({ const Value t166399 = P15_75511; ({ const Value t166400[] = {Value((4.1 + (e_75518 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_75512}; invoke(t166399, NM(112), SITE(111639), t166400, uint32_t(5)); }); });
} }
(void)({ const Value t166401 = P15_75511; ({ const Value t166402[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_75512}; invoke(t166401, NM(112), SITE(111640), t166402, uint32_t(5)); }); });
(void)({ const Value t166403 = P15_75511; ({ const Value t166404[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_75513}; invoke(t166403, NM(112), SITE(111641), t166404, uint32_t(5)); }); });
(void)({ const Value t166405 = P15_75511; ({ const Value t166406[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_75514}; invoke(t166405, NM(512), SITE(111642), t166406, uint32_t(2)); }); });
(void)({ const Value t166407 = P15_75511; ({ const Value t166408[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t166409 = T5_75510; ({ const Value t166410[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t166409, NM(269), SITE(111643), t166410, uint32_t(1)); }); }), Value(1.2)}; invoke(t166407, NM(275), SITE(111644), t166408, uint32_t(3)); }); });
for (Walk t166411(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t166411.next();) { const Value t166412 = listOf(t166411.now()); Value y_75519 = element(t166412, 0.0); Value s2_75520 = element(t166412, 1.0);
(void)({ const Value t166413 = P15_75511; ({ const Value t166414[] = {Value(7.2), y_75519, s2_75520, ({ const Value t166415 = T5_75510; ({ const Value t166416[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t166415, NM(269), SITE(111645), t166416, uint32_t(1)); }); })}; invoke(t166413, NM(261), SITE(111646), t166414, uint32_t(4)); }); });
}
if (less(get(get(K_75508, NM(191), SITE(111647)), NM(223), SITE(111648)), Value(0.01), 1)) {
(void)({ const Value t166417[] = {K_75508, ({ const Value t166418 = P15_75511; ({ const Value t166419[] = {Value(7.2)}; invoke(t166418, NM(113), SITE(111649), t166419, uint32_t(1)); }); }), ({ const Value t166420 = P15_75511; ({ const Value t166421[] = {Value(26.0)}; invoke(t166420, NM(270), SITE(111650), t166421, uint32_t(1)); }); }), Value((11.0 * num(get(T5_75510, NM(264), SITE(111651))))), G.OIL_2605, Value((0.34 * num(get(get(K_75508, NM(191), SITE(111652)), NM(223), SITE(111653)))))}; call(G.glow3_2493, undefined, t166417, uint32_t(6)); });
}
return undefined;
}
// function 83883
Value w12413(const Call& c) { (void)c;     Value __76326 = c[0]; Value e_76327 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_76327) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_76327) * 2.0))), Value(2.2)})});
}
// function 84816
Value w12473(const Call& c) { (void)c;   const Value K_76485 = c.fn->held_()[0];  Value q2_76488 = c[0]; 
return Value(((equal(get(q2_76488, NM(57), SITE(113003)), TX(61)) && ({ double t168770 = (num(get(q2_76488, NM(78), SITE(113004))) - 700.0); less(Value(t168770), get(K_76485, NM(78), SITE(113005)), 0); })) && ({ Value t168771 = add(get(q2_76488, NM(76), SITE(113006)), Value(700.0)); less(t168771, get(K_76485, NM(78), SITE(113007)), 1); })));
}
// ranch 86040
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value K_77125 = c[0]; Value i_77126 = c[1]; Value T5_77127 = c[2]; 
const Value t170656 = T5_77127; needObject(t170656); Value r_77128 = get(t170656, NM(157), SITE(114123)); Value P15_77129 = ({ const Value t170657[] = {K_77125, i_77126, T5_77127}; call(G.begin_2737, undefined, t170657, uint32_t(3)); }); Value q2_77130 = ({ const Value t170658 = T5_77127; ({ const Value t170659[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t170658, NM(269), SITE(114124), t170659, uint32_t(1)); }); });
(void)({ const Value t170660 = P15_77129; ({ const Value t170661[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t170662 = T5_77127; ({ const Value t170663[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t170662, NM(269), SITE(114125), t170663, uint32_t(1)); }); })}; invoke(t170660, NM(112), SITE(114126), t170661, uint32_t(5)); }); });
(void)({ const Value t170664 = P15_77129; ({ const Value t170665[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t170666 = T5_77127; ({ const Value t170667[] = {element(G.TIN4_2735, 1.0)}; invoke(t170666, NM(269), SITE(114127), t170667, uint32_t(1)); }); })}; invoke(t170664, NM(274), SITE(114128), t170665, uint32_t(2)); }); });
(void)({ const Value t170668 = P15_77129; ({ const Value t170669[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t170670 = T5_77127; ({ const Value t170671[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t170670, NM(269), SITE(114129), t170671, uint32_t(1)); }); })}; invoke(t170668, NM(112), SITE(114130), t170669, uint32_t(5)); }); });
(void)({ const Value t170672 = P15_77129; ({ const Value t170673[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_77130, Value(1.0)}; invoke(t170672, NM(275), SITE(114131), t170673, uint32_t(3)); }); });
(void)({ const Value t170674 = P15_77129; ({ const Value t170675[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_77130}; invoke(t170674, NM(112), SITE(114132), t170675, uint32_t(5)); }); });
(void)({ const Value t170676 = P15_77129; ({ const Value t170677[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t170678 = T5_77127; ({ const Value t170679[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t170678, NM(269), SITE(114133), t170679, uint32_t(1)); }); })}; invoke(t170676, NM(274), SITE(114134), t170677, uint32_t(2)); }); });
(void)({ const Value t170680 = P15_77129; ({ const Value t170681[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t170682[] = {K_77125, ({ const Value t170683[] = {Value(1.0)}; call(r_77128, undefined, t170683, uint32_t(1)); })}; call(G.pane3_2491, undefined, t170682, uint32_t(2)); })}; invoke(t170680, NM(112), SITE(114135), t170681, uint32_t(5)); }); });
(void)({ const Value t170684 = P15_77129; ({ const Value t170685[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t170686[] = {K_77125, ({ const Value t170687[] = {Value(2.0)}; call(r_77128, undefined, t170687, uint32_t(1)); })}; call(G.pane3_2491, undefined, t170686, uint32_t(2)); })}; invoke(t170684, NM(112), SITE(114136), t170685, uint32_t(5)); }); });
(void)({ const Value t170688 = P15_77129; ({ const Value t170689[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t170690 = T5_77127; ({ const Value t170691[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t170690, NM(269), SITE(114137), t170691, uint32_t(1)); }); })}; invoke(t170688, NM(112), SITE(114138), t170689, uint32_t(5)); }); });
Value l_77131 = Value(array());
{ double x_77132 = (-34.0);
for (; (x_77132 <= 34.0); (void)(x_77132 = (x_77132 + 3.4))) {
(void)({ const Value t170693 = l_77131; ({ const Value t170694[] = {listed({listed({Value(x_77132), Value((-1.4))}), listed({Value(x_77132), Value(0.1)})})}; invoke(t170693, NM(2), SITE(114139), t170694, uint32_t(1)); }); });
} }
for (Walk t170695(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t170695.next();) { Value y_77133 = t170695.now();
(void)({ const Value t170696 = l_77131; ({ const Value t170697[] = {listed({listed({Value((-34.0)), y_77133}), listed({Value(34.0), y_77133})})}; invoke(t170696, NM(2), SITE(114140), t170697, uint32_t(1)); }); });
}
(void)({ const Value t170698 = P15_77129; ({ const Value t170699[] = {l_77131, q2_77130, Value(1.2)}; invoke(t170698, NM(275), SITE(114141), t170699, uint32_t(3)); }); });
if (less(get(get(K_77125, NM(191), SITE(114142)), NM(223), SITE(114143)), Value(0.7), 0)) {
{ double e_77134 = 0.0;
for (; (e_77134 < 4.0); (e_77134 = (e_77134 + 1.0))) {
(void)({ const Value t170701 = K_77125; ({ const Value t170702[] = {TX(1081), Value(({ double t170705 = ({ double t170703 = (num(get(i_77126, NM(78), SITE(114144))) - 26.0); (t170703 + (e_77134 * 14.0)); }); (t170705 + (2.0 * std::sin(({ double t170704 = (num(get(K_77125, NM(153), SITE(114145))) * 0.05); (t170704 + e_77134); })))); })), Value((num(get(i_77126, NM(138), SITE(114146))) - 3.0)), made(SHAPE(1679), {Value((less(({ const Value t170706[] = {Value((10.0 + e_77134))}; call(r_77128, undefined, t170706, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t170707 = (num(get(K_77125, NM(153), SITE(114147))) * 0.2); (t170707 + (e_77134 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t170708 = listed({TX(7572), TX(7573), TX(7574), TX(8439)}); element(t170708, e_77134); }), TX(665), Value(({ double t170709 = (num(get(K_77125, NM(153), SITE(114148))) * 1.3); (t170709 + e_77134); }))})}; invoke(t170701, NM(986), SITE(114149), t170702, uint32_t(4)); }); });
} }
}
(void)({ Value t170712 = get(i_77126, NM(136), SITE(114150)); f3055(K_77125, P15_77129, Value(25.0), Value(12.0), t170712, ({ const Value t170710 = T5_77127; ({ const Value t170711[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t170710, NM(269), SITE(114151), t170711, uint32_t(1)); }); }), TX(2133)); });
return undefined;
}
// low5 87307
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value w_77891 = c[0]; Value X_77892 = c[1]; 
if (!truthy(({ Value t172831; t172831 = ({ const Value t172832 = w_77891; if (t172832.none()) goto L172830; get(t172832, NM(75), SITE(115539)); }); L172830: t172831; }))) {
return Value(0.0);
}
Value m3_77893 = ({ const Value t172833 = G.LOW6_2817; ({ const Value t172834[] = {w_77891}; invoke(t172833, NM(196), SITE(115540), t172834, uint32_t(1)); }); });
if (!truthy(m3_77893)) {
(void)({ const Value t172835 = G.LOW6_2817; ({ const Value t172836[] = {w_77891, (m3_77893 = construct(global(NM(422), SITE(115541)), nullptr, uint32_t(0)))}; invoke(t172835, NM(199), SITE(115542), t172836, uint32_t(2)); }); });
}
double k_77894 = std::floor((num(X_77892) / 2000.0));
Value l_77895 = ({ const Value t172837 = m3_77893; ({ const Value t172838[] = {Value(k_77894)}; invoke(t172837, NM(196), SITE(115543), t172838, uint32_t(1)); }); });
if (!truthy(l_77895)) {
{
if (less(get(m3_77893, NM(197), SITE(115544)), Value(60.0), 1)) {
(void)({ const Value t172839 = m3_77893; invoke(t172839, NM(198), SITE(115545), nullptr, uint32_t(0)); });
}
(void)({ const Value t172840 = m3_77893; ({ const Value t172841[] = {Value(k_77894), (l_77895 = ({ const Value t172846 = ({ const Value t172844 = ({ const Value t172842 = w_77891; ({ const Value t172843[] = {Value(((k_77894 * 2000.0) - 300.0)), Value(((k_77894 * 2000.0) + 2300.0)), TX(204)}; invoke(t172842, NM(75), SITE(115546), t172843, uint32_t(3)); }); }); ({ const Value t172845[] = {Value(function(w12687, "", 1, {}, 2))}; invoke(t172844, NM(53), SITE(115547), t172845, uint32_t(1)); }); }); ({ const Value t172847[] = {Value(function(w12688, "", 1, {}, 2))}; invoke(t172846, NM(16), SITE(115548), t172847, uint32_t(1)); }); }))}; invoke(t172840, NM(199), SITE(115549), t172841, uint32_t(2)); }); });
}
}
double o_77896 = 0.0;
for (Walk t172848(l_77895); t172848.next();) { const Value t172849 = listOf(t172848.now()); Value s2_77899 = element(t172849, 0.0); Value W9_77900 = element(t172849, 1.0);
(void)(o_77896 = ({ double t172851 = o_77896; Jmax(t172851, (1.0 - num(({ const Value t172850[] = {Value(std::fabs((num(X_77892) - num(s2_77899)))), W9_77900, add(W9_77900, Value(55.0))}; call(G.ease_258, undefined, t172850, uint32_t(3)); })))); }));
}
return Value(o_77896);
}
// sugarmill 88686
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K_78540 = c[0]; Value i_78541 = c[1]; Value T5_78542 = c[2]; 
Value P15_78543 = ({ const Value t174806[] = {K_78540, T5_78542}; call(G.P04_2801, undefined, t174806, uint32_t(2)); }); const Value t174807 = T5_78542; needObject(t174807); Value mat5_78544 = get(t174807, NM(269), SITE(116569)); Value r_78545 = get(t174807, NM(157), SITE(116570)); Value m3_78546 = get(t174807, NM(264), SITE(116571)); Value w_78547 = ({ const Value t174808[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_78544, undefined, t174808, uint32_t(1)); }); Value dk_78548 = ({ const Value t174809[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_78544, undefined, t174809, uint32_t(1)); }); Value on13_78549 = ({ const Value t174810[] = {K_78540}; call(G.season2_2805, undefined, t174810, uint32_t(1)); });
(void)({ const Value t174811 = P15_78543; ({ const Value t174812[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_78547}; invoke(t174811, NM(112), SITE(116572), t174812, uint32_t(5)); }); });
(void)({ const Value t174813 = P15_78543; ({ const Value t174814[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_78548}; invoke(t174813, NM(274), SITE(116573), t174814, uint32_t(2)); }); });
(void)({ const Value t174815 = P15_78543; ({ const Value t174816[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_78547}; invoke(t174815, NM(112), SITE(116574), t174816, uint32_t(5)); }); });
(void)({ const Value t174817 = P15_78543; ({ const Value t174818[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_78548}; invoke(t174817, NM(112), SITE(116575), t174818, uint32_t(5)); }); });
(void)({ const Value t174819 = P15_78543; ({ const Value t174820[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t174821[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_78544, undefined, t174821, uint32_t(1)); })}; invoke(t174819, NM(112), SITE(116576), t174820, uint32_t(5)); }); });
(void)({ const Value t174822 = P15_78543; ({ const Value t174823[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_78548}; invoke(t174822, NM(274), SITE(116577), t174823, uint32_t(2)); }); });
{ double e_78550 = 0.0;
for (; (e_78550 < 14.0); (e_78550 = (e_78550 + 1.0))) {
(void)({ const Value t174825 = P15_78543; ({ const Value t174826[] = {Value(((-66.0) + (e_78550 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t174827[] = {K_78540, ({ const Value t174828[] = {Value(e_78550)}; call(r_78545, undefined, t174828, uint32_t(1)); })}; call(G.pane3_2491, undefined, t174827, uint32_t(2)); }), Value(less(m3_78546, Value(1.0), 1))}; invoke(t174825, NM(112), SITE(116578), t174826, uint32_t(6)); }); });
} }
(void)({ const Value t174829[] = {K_78540, P15_78543, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_78541, NM(136), SITE(116579)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2810, undefined, t174829, uint32_t(12)); });
for (Walk t174830(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t174830.next();) { const Value t174831 = listOf(t174830.now()); Value x_78551 = element(t174831, 0.0); Value H6_78552 = element(t174831, 1.0);
{
(void)({ const Value t174832 = P15_78543; ({ const Value t174833[] = {listed({listed({Value((num(x_78551) - 1.8)), Value(16.0)}), listed({Value((num(x_78551) - 1.4)), H6_78552}), listed({add(x_78551, Value(1.4)), H6_78552}), listed({add(x_78551, Value(1.8)), Value(16.0)})}), ({ const Value t174834[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_78544, undefined, t174834, uint32_t(1)); })}; invoke(t174832, NM(274), SITE(116580), t174833, uint32_t(2)); }); });
(void)({ const Value t174835 = P15_78543; ({ const Value t174836[] = {Value((num(x_78551) - 1.6)), Value((num(H6_78552) - 4.0)), Value(3.2), Value(2.0), ({ const Value t174837[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_78544, undefined, t174837, uint32_t(1)); }), Value(false)}; invoke(t174835, NM(112), SITE(116581), t174836, uint32_t(6)); }); });
if (less(on13_78549, Value(0.1), 1)) {
{ double e_78553 = 0.0;
for (; (e_78553 < 6.0); (e_78553 = (e_78553 + 1.0))) {
{
Value u_78554 = ({ Value t174839 = get(K_78540, NM(153), SITE(116582)); double t174840 = e_78553; f61(t174839, 0.05, t174840, Value(6.0), Value((num(x_78551) * 0.01))); });
(void)({ Value t174851 = get(K_78540, NM(159), SITE(116583)); Value t174852 = ({ Value t174843 = ({ const Value t174841 = P15_78543; ({ const Value t174842[] = {x_78551}; invoke(t174841, NM(113), SITE(116584), t174842, uint32_t(1)); }); }); add(t174843, Value((((num(u_78554) * 34.0) + 2.0) * num(m3_78546)))); }); Value t174853 = ({ const Value t174844 = P15_78543; ({ const Value t174845[] = {({ Value t174846 = add(H6_78552, Value(3.0)); add(t174846, Value((num(u_78554) * 20.0))); })}; invoke(t174844, NM(270), SITE(116585), t174845, uint32_t(1)); }); }); double t174854 = ((2.4 + (8.0 * num(u_78554))) * num(m3_78546)); Value t174855 = ({ const Value t174847 = K_78540; ({ const Value t174848[] = {get(get(K_78540, NM(191), SITE(116586)), NM(302), SITE(116587)), G.WHITE17_2793, Value((0.5 * num(get(get(K_78540, NM(191), SITE(116588)), NM(292), SITE(116589)))))}; invoke(t174847, NM(263), SITE(116590), t174848, uint32_t(3)); }); }); double t174856 = ({ double t174850 = ({ double t174849 = (0.46 * num(on13_78549)); (t174849 * (1.0 - num(u_78554))); }); (t174850 * Jmin(1.0, (num(u_78554) * 8.0))); }); f69(t174851, t174852, t174853, t174854, t174855, Value(t174856), Value(e_78553)); });
}
} }
}
}
}
(void)({ const Value t174857 = P15_78543; ({ const Value t174858[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_78548, Value(Jmax(1.4, (1.4 * num(m3_78546))))}; invoke(t174857, NM(275), SITE(116591), t174858, uint32_t(3)); }); });
(void)({ const Value t174859 = P15_78543; ({ const Value t174860[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t174861[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_78544, undefined, t174861, uint32_t(1)); })}; invoke(t174859, NM(112), SITE(116592), t174860, uint32_t(5)); }); });
(void)({ const Value t174862 = P15_78543; ({ const Value t174863[] = {TX(8545), Value(58.0), Value(5.7), Value(1.7), ({ const Value t174864 = K_78540; ({ const Value t174865[] = {G.WHITE17_2793, Value(0.95)}; invoke(t174864, NM(262), SITE(116593), t174865, uint32_t(2)); }); })}; invoke(t174862, NM(39), SITE(116594), t174863, uint32_t(5)); }); });
if (less(on13_78549, Value(0.3), 1)) {
{ double e_78555 = 0.0;
for (; (e_78555 < 3.0); (e_78555 = (e_78555 + 1.0))) {
{
double x_78556 = (84.0 + (e_78555 * 17.0));
(void)({ const Value t174867 = P15_78543; ({ const Value t174868[] = {Value((x_78556 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t174869[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_78544, undefined, t174869, uint32_t(1)); })}; invoke(t174867, NM(112), SITE(116595), t174868, uint32_t(5)); }); });
(void)({ const Value t174870 = P15_78543; ({ const Value t174871[] = {listed({listed({Value((x_78556 - 6.0)), Value(4.2)}), listed({Value((x_78556 - 3.0)), Value(5.2)}), listed({Value((x_78556 + 3.0)), Value(5.4)}), listed({Value((x_78556 + 6.0)), Value(4.2)})}), ({ const Value t174872[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_78544, undefined, t174872, uint32_t(1)); })}; invoke(t174870, NM(274), SITE(116596), t174871, uint32_t(2)); }); });
(void)({ const Value t174873 = P15_78543; ({ const Value t174874[] = {Value((x_78556 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t174875[] = {({ Value t174876 = G.SHADE_2733; element(t174876, e_78555); })}; call(mat5_78544, undefined, t174875, uint32_t(1)); })}; invoke(t174873, NM(112), SITE(116597), t174874, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t174877[] = {K_78540, P15_78543, ({ const Value t174878 = global(NM(174), SITE(116598)); ({ const Value t174879[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12779, "", 2, {}, 2))}; invoke(t174878, NM(130), SITE(116599), t174879, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2548, undefined, t174877, uint32_t(6)); });
if (less(get(get(K_78540, NM(191), SITE(116600)), NM(223), SITE(116601)), Value(0.01), 1)) {
(void)({ const Value t174880[] = {K_78540, ({ const Value t174881 = P15_78543; ({ const Value t174882[] = {Value(8.0)}; invoke(t174881, NM(113), SITE(116602), t174882, uint32_t(1)); }); }), ({ const Value t174883 = P15_78543; ({ const Value t174884[] = {Value(16.0)}; invoke(t174883, NM(270), SITE(116603), t174884, uint32_t(1)); }); }), Value((40.0 * num(m3_78546))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_78540, NM(191), SITE(116604)), NM(223), SITE(116605)))))}; call(G.glow3_2493, undefined, t174880, uint32_t(6)); });
}
return undefined;
}
// B6 89386
Value w12851(const Call& c) { (void)c;     Value w_79039 = c[0]; Value d_79040 = c[1]; Value h4_79041 = c[2]; Value m3_79042 = restArgs(c, 3); 
return made(SHAPE(1844), {listed({w_79039, d_79040, h4_79041}), m3_79042});
}
// function 89626
Value w12876(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79114 = c.fn->held_()[0]; const Value K_79113 = c.fn->held_()[1]; const double z_79115 = num(c.fn->held_()[2]);  Value i_79118 = c[0]; Value X_79119 = c[1]; Value m3_79120 = c[2]; 
double b_79121 = std::floor(({ Value t176550 = add(X_79119, Value(9.0)); (num(t176550) / G.BLOCK_2856); })); Value kind3_79122 = ({ const Value t176551[] = {sd_79114, Value(b_79121)}; call(G.kindOf5_2858, undefined, t176551, uint32_t(2)); });
if (truthy(({ const Value t176560 = ({ const bool t176558 = (!truthy(({ const Value t176552[] = {K_79113, add(X_79119, Value(9.0))}; call(G.isCity_2860, undefined, t176552, uint32_t(2)); })) || !truthy(({ const Value t176553[] = {K_79113, add(X_79119, Value(9.0))}; call(G.inTown_2859, undefined, t176553, uint32_t(2)); }))); t176558 ? Value(t176558) : ({ const Value t176557 = ({ const bool t176555 = equal(kind3_79122, TX(8561)); !t176555 ? Value(t176555) : ({ const Value t176554[] = {K_79113, Value(((b_79121 * G.BLOCK_2856) + 72.0)), Value(40.0)}; call(G.free_2862, undefined, t176554, uint32_t(3)); }); }); !truthy(t176557) ? t176557 : ({ const Value t176556[] = {K_79113, Value(((b_79121 * G.BLOCK_2856) + 72.0)), Value(150.0)}; call(G.inTown_2859, undefined, t176556, uint32_t(3)); }); }); }); truthy(t176560) ? t176560 : Value(!truthy(({ const Value t176559[] = {K_79113, add(X_79119, Value(9.0)), Value(10.0)}; call(G.free_2862, undefined, t176559, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_79122, TX(103))) {
{
if ((Jmod(Jmod((Jmod(num(i_79118), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3135(K_79113, i_79118, X_79119, m3_79120);
}
return undefined;
}
}
(void)({ const double t176561 = 0.9; set(get(K_79113, NM(159), SITE(117529)), NM(182), Value(t176561), SITE(117530)); t176561; });
(void)({ Value t176572 = ({ const Value t176562[] = {K_79113, ({ const Value t176563 = K_79113; ({ const Value t176564[] = {X_79119, Value(z_79115)}; invoke(t176563, NM(322), SITE(117531), t176564, uint32_t(2)); }); }), add(({ const Value t176565 = K_79113; ({ const Value t176566[] = {({ const Value t176567 = get(K_79113, NM(149), SITE(117532)); ({ const Value t176568[] = {add(X_79119, Value(9.0))}; invoke(t176567, NM(42), SITE(117533), t176568, uint32_t(1)); }); }), Value(z_79115)}; invoke(t176565, NM(323), SITE(117534), t176566, uint32_t(2)); }); }), Value(2.0)), m3_79120, ({ const Value t176569 = K_79113; ({ const Value t176570[] = {get(K_79113, NM(49), SITE(117535)), Value(0.7)}; invoke(t176569, NM(262), SITE(117536), t176570, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t176562, uint32_t(5)); }); Value t176573 = Value(function(w12877, "", 1, {sd_79114, i_79118}, 2)); f3076(K_79113, t176572, t176573, ({ const Value t176571[] = {K_79113}; call(G.near6_2489, undefined, t176571, uint32_t(1)); }), i_79118, Value(18.0), X_79119); });
(void)({ const Value t176574[] = {K_79113, i_79118, X_79119, m3_79120}; call(G.terrace3_2868, undefined, t176574, uint32_t(4)); });
return undefined;
}
// function 91734
Value w13067(const Call& c) { (void)c;     Value v_79889 = c[0]; 
return Value((num(v_79889) * 0.3));
}
// function 92297
Value w13138(const Call& c) { (void)c;   const Value e_80166 = c.fn->held_()[0];  Value q2_80168 = c[0]; 
return Value(equal(element(q2_80168, 0.0), e_80166));
}
// lampPost 92878
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value K_80277 = c[0]; Value X_80278 = c[1]; Value z_80279 = c[2]; Value o_80280 = c[3]; 
const Value t178847 = K_80277; needObject(t178847); Value c2_80281 = get(t178847, NM(159), SITE(118860)); Value f3_80282 = get(t178847, NM(201), SITE(118861)); Value dz_80283 = get(t178847, NM(313), SITE(118862)); Value L3_80284 = get(t178847, NM(191), SITE(118863)); double m3_80285 = (num(f3_80282) / num(add(z_80279, dz_80283))); Value x_80286 = ({ const Value t178848 = K_80277; ({ const Value t178849[] = {X_80278, z_80279}; invoke(t178848, NM(322), SITE(118864), t178849, uint32_t(2)); }); }); Value y_80287 = ({ const Value t178850 = K_80277; ({ const Value t178851[] = {({ const Value t178852 = get(K_80277, NM(149), SITE(118865)); ({ const Value t178853[] = {X_80278}; invoke(t178852, NM(42), SITE(118866), t178853, uint32_t(1)); }); }), z_80279}; invoke(t178850, NM(323), SITE(118867), t178851, uint32_t(2)); }); }); Value n3_80288 = ({ const Value t178854[] = {Value((num(get(L3_80284, NM(223), SITE(118868))) * 1.1))}; call(G.clamp4_255, undefined, t178854, uint32_t(1)); }); Value st4_80289 = ({ const Value t178855 = K_80277; ({ const Value t178856[] = {({ const Value t178857 = K_80277; ({ const Value t178858[] = {({ const Value t178859 = L3_80284; ({ const Value t178860[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t178859, NM(296), SITE(118869), t178860, uint32_t(1)); }); }), get(L3_80284, NM(79), SITE(118870)), Value(0.2)}; invoke(t178857, NM(263), SITE(118871), t178858, uint32_t(3)); }); })}; invoke(t178855, NM(262), SITE(118872), t178856, uint32_t(1)); }); });
if ((less(x_80286, Value((num(get(get(K_80277, NM(112), SITE(118873)), NM(7), SITE(118874))) - 90.0)), 0) || less(x_80286, add(get(K_80277, NM(326), SITE(118875)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t178861 = st4_80289; set(c2_80281, NM(178), t178861, SITE(118876)); t178861; });
(void)({ const double t178862 = Jmax(1.2, (0.14 * m3_80285)); set(c2_80281, NM(182), Value(t178862), SITE(118877)); t178862; });
(void)({ const Value t178863 = c2_80281; invoke(t178863, NM(179), SITE(118878), nullptr, uint32_t(0)); });
(void)({ const Value t178864 = c2_80281; ({ const Value t178865[] = {x_80286, y_80287}; invoke(t178864, NM(186), SITE(118879), t178865, uint32_t(2)); }); });
(void)({ const Value t178866 = c2_80281; ({ const Value t178867[] = {x_80286, Value((num(y_80287) - (5.4 * m3_80285)))}; invoke(t178866, NM(185), SITE(118880), t178867, uint32_t(2)); }); });
(void)({ const Value t178868 = c2_80281; ({ const Value t178869[] = {x_80286, Value((num(y_80287) - (6.6 * m3_80285))), add(x_80286, Value((1.7 * m3_80285))), Value((num(y_80287) - (6.6 * m3_80285)))}; invoke(t178868, NM(242), SITE(118881), t178869, uint32_t(4)); }); });
(void)({ const Value t178870 = c2_80281; invoke(t178870, NM(183), SITE(118882), nullptr, uint32_t(0)); });
(void)({ const Value t178877 = ({ const Value t178871 = K_80277; ({ const Value t178872[] = {({ const Value t178873 = K_80277; ({ const Value t178874[] = {({ const Value t178875 = L3_80284; ({ const Value t178876[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t178875, NM(296), SITE(118883), t178876, uint32_t(1)); }); }), get(o_80280, NM(193), SITE(118884)), Value((0.3 + (0.7 * num(n3_80288))))}; invoke(t178873, NM(263), SITE(118885), t178874, uint32_t(3)); }); })}; invoke(t178871, NM(262), SITE(118886), t178872, uint32_t(1)); }); }); set(c2_80281, NM(27), t178877, SITE(118887)); t178877; });
(void)({ const Value t178878 = c2_80281; ({ const Value t178879[] = {add(x_80286, Value((0.5 * m3_80285))), Value((num(y_80287) - (6.7 * m3_80285))), Value((1.5 * m3_80285)), Value(Jmax(1.6, (0.18 * m3_80285)))}; invoke(t178878, NM(46), SITE(118888), t178879, uint32_t(4)); }); });
if (less(n3_80288, Value(0.02), 1)) {
{
(void)({ const Value t178880[] = {K_80277, add(x_80286, Value((1.2 * m3_80285))), Value((num(y_80287) - (6.5 * m3_80285))), Value((4.2 * m3_80285)), get(o_80280, NM(193), SITE(118889)), Value((0.6 * num(n3_80288)))}; call(G.glow3_2493, undefined, t178880, uint32_t(6)); });
(void)({ const Value t178881 = c2_80281; invoke(t178881, NM(35), SITE(118890), nullptr, uint32_t(0)); });
(void)({ const Value t178882 = c2_80281; ({ const Value t178883[] = {Value(0.0), y_80287}; invoke(t178882, NM(200), SITE(118891), t178883, uint32_t(2)); }); });
(void)({ const Value t178884 = c2_80281; ({ const Value t178885[] = {Value(1.0), Value(0.2)}; invoke(t178884, NM(175), SITE(118892), t178885, uint32_t(2)); }); });
(void)({ const Value t178886 = c2_80281; ({ const Value t178887[] = {Value(0.0), Value((-num(y_80287)))}; invoke(t178886, NM(200), SITE(118893), t178887, uint32_t(2)); }); });
(void)({ const Value t178888[] = {K_80277, add(x_80286, Value((1.2 * m3_80285))), y_80287, Value((8.0 * m3_80285)), get(o_80280, NM(193), SITE(118894)), Value((0.34 * num(n3_80288)))}; call(G.glow3_2493, undefined, t178888, uint32_t(6)); });
(void)({ const Value t178889 = c2_80281; invoke(t178889, NM(40), SITE(118895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// place32 94064
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value w_80344 = c[0]; Value q2_80345 = c[1]; Value side7_80346 = c[2]; 
return ({ const Value t178959[] = {w_80344, ({ Value t178961 = (less(side7_80346, Value(0.0), 1) ? TX(17) : TX(1982)); add(t178961, Value(Jround(num(({ const Value t178960 = get(q2_80345, NM(125), SITE(118951)); !t178960.none() ? t178960 : get(q2_80345, NM(78), SITE(118952)); }))))); }), Value(function(w13203, "", 0, {q2_80345, w_80344, side7_80346}, 2))}; call(G.remember_3004, undefined, t178959, uint32_t(3)); });
}
// base5 94573
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80411 = c[0]; Value col_80412 = c[1]; Value low9_80413 = c[2]; 
(void)({ const Value t179060 = B13_80411; ({ const Value t179061[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_80413, Value(0.3)}; invoke(t179060, NM(112), SITE(119031), t179061, uint32_t(6)); }); });
(void)({ const Value t179062 = B13_80411; ({ const Value t179063[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_3066 - 1.2)), col_80412, Value(0.0)}; invoke(t179062, NM(112), SITE(119032), t179063, uint32_t(6)); }); });
for (Walk t179064(listed({Value(2.9), Value(4.7)})); t179064.next();) { Value y_80414 = t179064.now();
(void)({ const Value t179065 = B13_80411; ({ const Value t179066[] = {listed({listed({Value((-6.0)), y_80414}), listed({Value(6.0), y_80414})}), null, Value(0.0), Value(0.22)}; invoke(t179065, NM(49), SITE(119033), t179066, uint32_t(4)); }); });
}
(void)({ const Value t179067 = B13_80411; ({ const Value t179068[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t179067, NM(112), SITE(119034), t179068, uint32_t(6)); }); });
return undefined;
}
// small8 96222
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K_81043 = c[0]; Value T5_81044 = c[1]; 
(void)({ const double t180881 = 0.9; set(get(K_81043, NM(159), SITE(120039)), NM(182), Value(t180881), SITE(120040)); t180881; });
return ({ const Value t180882[] = {K_81043, get(T5_81044, NM(7), SITE(120041)), get(T5_81044, NM(8), SITE(120042)), get(T5_81044, NM(264), SITE(120043)), get(T5_81044, NM(268), SITE(120044))}; call(G.pen5_2492, undefined, t180882, uint32_t(5)); });
}
// dayOf2 97471
Value w13426(const Call& c) { (void)c;     Value K_81520 = c[0]; 
return Value(Jmod(num(({ Value t182041 = get(get(K_81520, NM(149), SITE(120743)), NM(376), SITE(120744)); add(t182041, Value((num(get(get(K_81520, NM(151), SITE(120745)), NM(152), SITE(120746))) / 24.0))); })), 365.0));
}
// ginkgo 97497
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value d_81552 = c[0]; 
return ({ const Value t182073[] = {d_81552, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3216, undefined, t182073, uint32_t(5)); });
}
// cicada 97506
Value w13449(const Call& c) { (void)c;     Value d_81561 = c[0]; 
return Value((less(d_81561, Value(194.0), 1) && less(d_81561, Value(250.0), 0)));
}
// windows2 97549
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value K_81587 = c[0]; Value u_81588 = c[1]; Value p_81589 = c[2]; 
return Value(({ Value t182131 = ({ const Value t182124 = get(K_81587, NM(191), SITE(120785)); ({ const Value t182125[] = {u_81588, p_81589}; invoke(t182124, NM(298), SITE(120786), t182125, uint32_t(2)); }); }); Jmax(num(t182131), ((Jmod(num(get(get(K_81587, NM(151), SITE(120789)), NM(152), SITE(120790))), 24.0) > 12.0) ? ({ double t182130 = ({ Value t182129 = ({ const Value t182126[] = {({ const Value t182127[] = {K_81587}; call(G.eve3_3224, undefined, t182127, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_81588)))), Value((0.4 + (0.6 * num(u_81588))))}; call(G.ease_258, undefined, t182126, uint32_t(3)); }); (num(t182129) * num(({ const Value t182128[] = {get(get(K_81587, NM(191), SITE(120787)), NM(223), SITE(120788)), Value(0.75), Value(0.35)}; call(G.ease_258, undefined, t182128, uint32_t(3)); }))); }); (t182130 * (less(u_81588, add(p_81589, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// post2 97667
Value f13473(double d_81727, Value P210_81725, Value x_81714, double s2_81721, double w_81722, double y_81724, Value col_81719) { 
return ({ const Value t182401 = P210_81725; ({ const Value t182402[] = {listed({listed({Value((num(add(x_81714, Value((d_81727 * s2_81721)))) - w_81722)), Value(0.0)}), listed({Value((num(add(x_81714, Value(((d_81727 * s2_81721) * 0.95)))) - (w_81722 * 0.84))), Value(y_81724)}), listed({add(add(x_81714, Value(((d_81727 * s2_81721) * 0.95))), Value((w_81722 * 0.84))), Value(y_81724)}), listed({add(add(x_81714, Value((d_81727 * s2_81721))), Value(w_81722)), Value(0.0)})}), col_81719}; invoke(t182401, NM(274), SITE(120933), t182402, uint32_t(2)); }); });
}
// side3 98385
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value K_82029 = c[0]; Value P15_82030 = c[1]; Value X_82031 = c[2]; Value a2_82032 = c[3]; Value w_82033 = c[4]; Value top3_82034 = c[5]; Value Z6_82035 = c[6]; Value D10_82036 = c[7]; Value col_82037 = c[8]; Value t182917 = c[9]; if (t182917.undef()) t182917 = Value(0.0); Value y02_82038 = t182917; 
if (!equal(get(G.NOTE_3284, NM(1029), SITE(121135)), K_82029)) {
(void)(G.NOTE_3284 = made(SHAPE(1957), {K_82029, get(K_82029, NM(149), SITE(121136)), Value(array())}));
}
if ((!truthy(y02_82038) && less(top3_82034, Value(6.0), 1))) {
(void)({ const Value t182918 = get(G.NOTE_3284, NM(203), SITE(121137)); ({ const Value t182919[] = {listed({add(X_82031, a2_82032), w_82033, top3_82034, Z6_82035})}; invoke(t182918, NM(2), SITE(121138), t182919, uint32_t(1)); }); });
}
if (truthy(get(get(K_82029, NM(151), SITE(121139)), NM(1375), SITE(121140)))) {
return undefined;
}
const Value t182920 = K_82029; needObject(t182920); Value c2_82039 = get(t182920, NM(159), SITE(121141)); Value mid5_82040 = get(K_82029, NM(78), SITE(121142)); Value l_82041 = (less(add(add(X_82031, a2_82032), w_82033), mid5_82040, 0) ? add(a2_82032, w_82033) : (less(add(X_82031, a2_82032), mid5_82040, 1) ? a2_82032 : null));
if (equal(l_82041, null)) {
return undefined;
}
Value x12_82042 = ({ const Value t182921 = P15_82030; ({ const Value t182922[] = {l_82041}; invoke(t182921, NM(113), SITE(121143), t182922, uint32_t(1)); }); }); Value x2_82043 = ({ const Value t182923 = K_82029; ({ const Value t182924[] = {add(X_82031, l_82041), add(Z6_82035, D10_82036)}; invoke(t182923, NM(322), SITE(121144), t182924, uint32_t(2)); }); }); double k_82044 = ({ Value t182926 = add(Z6_82035, get(K_82029, NM(313), SITE(121145))); (num(t182926) / num(({ Value t182925 = add(Z6_82035, D10_82036); add(t182925, get(K_82029, NM(313), SITE(121146))); }))); }); Value hz_82045 = get(K_82029, NM(656), SITE(121147)); const Value t182927 = listOf(f13529(top3_82034, P15_82030, hz_82045, k_82044)); Value t1_82047 = element(t182927, 0.0); Value t2_82048 = element(t182927, 1.0); const Value t182928 = listOf(f13529(y02_82038, P15_82030, hz_82045, k_82044)); Value b1_82049 = element(t182928, 0.0); Value b2_82050 = element(t182928, 1.0);
if ((std::fabs((num(x2_82043) - num(x12_82042))) < 0.8)) {
return undefined;
}
(void)({ const Value t182929 = c2_82039; invoke(t182929, NM(179), SITE(121148), nullptr, uint32_t(0)); });
(void)({ const Value t182930 = c2_82039; ({ const Value t182931[] = {x12_82042, t1_82047}; invoke(t182930, NM(186), SITE(121149), t182931, uint32_t(2)); }); });
(void)({ const Value t182932 = c2_82039; ({ const Value t182933[] = {x2_82043, t2_82048}; invoke(t182932, NM(185), SITE(121150), t182933, uint32_t(2)); }); });
(void)({ const Value t182934 = c2_82039; ({ const Value t182935[] = {x2_82043, b2_82050}; invoke(t182934, NM(185), SITE(121151), t182935, uint32_t(2)); }); });
(void)({ const Value t182936 = c2_82039; ({ const Value t182937[] = {x12_82042, b1_82049}; invoke(t182936, NM(185), SITE(121152), t182937, uint32_t(2)); }); });
(void)({ const Value t182938 = c2_82039; invoke(t182938, NM(184), SITE(121153), nullptr, uint32_t(0)); });
(void)({ const Value t182939 = col_82037; set(c2_82039, NM(27), t182939, SITE(121154)); t182939; });
(void)({ const Value t182940 = c2_82039; invoke(t182940, NM(181), SITE(121155), nullptr, uint32_t(0)); });
return undefined;
}
// q2 98485
double f13539(double z_82134) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t183070[] = {Value(z_82134)}; call(G.clamp4_255, undefined, t183070, uint32_t(1)); }))));
}
// townhouse2 99079
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value l_82203 = restArgs(c, 0); 
return ({ Arr* t183135 = array(3); t183135->push(TX(8749)); t183135->push(G.townhouse__6958); spread(t183135, l_82203); const Value t183135r = call(G.whole_3282, undefined, t183135->a, uint32_t(t183135->n)); keep(t183135); t183135r; });
}
// yy 100761
double f13613(double u_82550, Box* q2_82548) { 
return ((16.6 - (num(q2_82548->v) * 3.4)) - (5.0 * std::sin((u_82550 * M_PI))));
}
// lovehotel 100816
Value w13621(const Call& c) { Globals& G = *now_; (void)c;     Value K_82589 = c[0]; Value i_82590 = c[1]; Value T5_82591 = c[2]; 
Value P15_82592 = ({ const Value t184050[] = {K_82589, T5_82591}; call(G.at7_3331, undefined, t184050, uint32_t(2)); }); Value f3_82593 = ({ const Value t184051[] = {K_82589}; call(G.near6_2489, undefined, t184051, uint32_t(1)); }); Value s2_82594 = get(i_82590, NM(136), SITE(121714)); Value q2_82595 = ({ Value t184053 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t184053, ({ const Value t184052[] = {s2_82594, Value(3.0)}; call(G.mod2_3278, undefined, t184052, uint32_t(2)); })); }); Value wall5_82596 = ({ const Value t184054[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_82593, undefined, t184054, uint32_t(1)); }); Value top3_82597 = ({ const Value t184055[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_82593, undefined, t184055, uint32_t(1)); });
(void)({ const Value t184056 = P15_82592; ({ const Value t184057[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall5_82596}; invoke(t184056, NM(112), SITE(121715), t184057, uint32_t(5)); }); });
(void)({ const Value t184058[] = {K_82589, P15_82592, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_82594, made(SHAPE(561), {Value(0.34), Value(0.5)})}; call(G.panes4_3231, undefined, t184058, uint32_t(10)); });
for (Walk t184059(listed({Value((-13.0)), Value(13.0)})); t184059.next();) { Value x_82598 = t184059.now();
{
(void)({ const Value t184060 = P15_82592; ({ const Value t184061[] = {Value((num(x_82598) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall5_82596}; invoke(t184060, NM(112), SITE(121716), t184061, uint32_t(5)); }); });
(void)({ const Value t184062 = P15_82592; ({ const Value t184063[] = {listed({listed({Value((num(x_82598) - 3.0)), Value(17.0)}), listed({x_82598, Value(24.0)}), listed({add(x_82598, Value(3.0)), Value(17.0)})}), top3_82597}; invoke(t184062, NM(274), SITE(121717), t184063, uint32_t(2)); }); });
}
}
(void)({ const Value t184064 = P15_82592; ({ const Value t184065[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall5_82596}; invoke(t184064, NM(112), SITE(121718), t184065, uint32_t(5)); }); });
(void)({ const Value t184066 = P15_82592; ({ const Value t184067[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_82597}; invoke(t184066, NM(274), SITE(121719), t184067, uint32_t(2)); }); });
{ double e_82599 = 0.0;
for (; (e_82599 < 8.0); (e_82599 = (e_82599 + 1.0))) {
(void)({ const Value t184069 = P15_82592; ({ const Value t184070[] = {Value(((-12.0) + (e_82599 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall5_82596, Value(false)}; invoke(t184069, NM(112), SITE(121720), t184070, uint32_t(6)); }); });
} }
(void)({ const Value t184071[] = {K_82589, P15_82592, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8770), q2_82595, Value(object())}; call(G.plate4_3230, undefined, t184071, uint32_t(9)); });
(void)({ const Value t184072[] = {K_82589, P15_82592, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_82595, Value(1.4)}; call(G.tube4_2494, undefined, t184072, uint32_t(5)); });
return undefined;
}
// snowpoles 102689
Value w13812(const Call& c) { Globals& G = *now_; (void)c;     Value K_83899 = c[0]; Value q2_83900 = c[1]; Value T5_83901 = c[2]; 
Value P15_83902 = ({ const Value t187851[] = {K_83899, T5_83901}; call(G.at8_3370, undefined, t187851, uint32_t(2)); }); Value f3_83903 = ({ const Value t187852[] = {K_83899}; call(G.near6_2489, undefined, t187852, uint32_t(1)); });
for (Walk t187853(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t187853.next();) { Value a2_83904 = t187853.now();
{
(void)({ const Value t187854 = P15_83902; ({ const Value t187855[] = {listed({listed({listed({a2_83904, Value(0.0)}), listed({a2_83904, Value(4.6)})}), listed({listed({a2_83904, Value(4.5)}), listed({add(a2_83904, Value(0.7)), Value(4.5)})})}), ({ const Value t187856[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_83903, undefined, t187856, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_83902, NM(264), SITE(123788))))))}; invoke(t187854, NM(275), SITE(123789), t187855, uint32_t(3)); }); });
for (Walk t187857(listed({Value(0.8), Value(2.0), Value(3.2)})); t187857.next();) { Value y_83905 = t187857.now();
(void)({ const Value t187858 = P15_83902; ({ const Value t187859[] = {Value((num(a2_83904) - 0.06)), y_83905, Value(0.12), Value(0.6), ({ const Value t187860[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_83903, undefined, t187860, uint32_t(1)); }), Value(false)}; invoke(t187858, NM(112), SITE(123790), t187859, uint32_t(6)); }); });
}
(void)({ const Value t187861 = P15_83902; ({ const Value t187862[] = {listed({listed({add(a2_83904, Value(0.42)), Value(4.5)}), listed({add(a2_83904, Value(1.0)), Value(4.5)}), listed({add(a2_83904, Value(0.71)), Value(3.9)})}), ({ const Value t187863[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_83903, undefined, t187863, uint32_t(1)); })}; invoke(t187861, NM(274), SITE(123791), t187862, uint32_t(2)); }); });
}
}
return undefined;
}
// shore4 103230
Value w13868(const Call& c) { Globals& G = *now_; (void)c;     Value X_84148 = c[0]; Value z_84149 = c[1]; Value base10_84150 = c[2]; Value k_84151 = c[3]; Value sd_84152 = c[4]; 
Value s2_84153 = ({ const Value t188331[] = {sd_84152, X_84148}; call(G.SHORE2_3431, undefined, t188331, uint32_t(2)); }); Value n3_84154 = ({ const Value t188332[] = {sd_84152, k_84151, X_84148, Value(((num(z_84149) * 0.42) + 230.0)), Value(((num(z_84149) * 0.15) + 70.0)), Value(((num(z_84149) * 0.05) + 22.0))}; call(G.N34_3419, undefined, t188332, uint32_t(6)); });
if (less(z_84149, s2_84153, 0)) {
return ({ Value t188337 = ({ const Value t188333[] = {Value((num(base10_84150) - 0.6)), ({ const Value t188334[] = {Value(Jmax(2.2, (num(base10_84150) - 3.4))), Value(0.9), ({ const Value t188335[] = {z_84149, Value(58.0), s2_84153}; call(G.ease_258, undefined, t188335, uint32_t(3)); })}; call(G.mix3_256, undefined, t188334, uint32_t(3)); }), ({ const Value t188336[] = {z_84149, Value(40.0), Value(57.0)}; call(G.ease_258, undefined, t188336, uint32_t(3)); })}; call(G.mix3_256, undefined, t188333, uint32_t(3)); }); add(t188337, Value((0.2 * num(n3_84154)))); });
}
double cape2_84155 = (less(z_84149, Value(420.0), 1) ? (num(({ const Value t188338[] = {sd_84152, add(k_84151, Value(200.0)), Value((num(X_84148) / ((num(z_84149) * 0.5) + 500.0)))}; call(G.noise_260, undefined, t188338, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_84155 > 0.0) ? ({ double t188340 = ((1.0 - std::exp(((-cape2_84155) * 4.4))) * (110.0 + (num(z_84149) * 0.035))); (t188340 * (0.55 + (0.7 * num(({ const Value t188339[] = {sd_84152, add(k_84151, Value(100.0)), X_84148, Value(((num(z_84149) * 0.2) + 200.0))}; call(G.ribs2_3421, undefined, t188339, uint32_t(4)); }))))); }) : (-8.0)));
}
// function 103892
Value w13892(const Call& c) { (void)c;     Value r_84201 = c[0]; 
return listed({r_84201, ({ const Value t188388 = get(r_84201, NM(1324), SITE(124037)); !t188388.none() ? t188388 : Value(1.0); })});
}
// function 104417
Value w13960(const Call& c) { (void)c;   const Value S37_84507 = c.fn->held_()[0]; const Value W9_84508 = c.fn->held_()[1];  Value o_84518 = c[0]; 
return f13956(({ const Value t189021[] = {o_84518}; call(S37_84507, undefined, t189021, uint32_t(1)); }), W9_84508);
}
// e 105795
Value f14025(Value v_84818, double r4_84819) { 
return listed({Value((num(element(v_84818, 0.0)) * (1.0 + (0.003 * r4_84819)))), element(v_84818, 1.0)});
}
// function 105827
Value w14030(const Call& c) { (void)c;   const double o0_84849 = num(c.fn->held_()[0]); const double o1_84850 = num(c.fn->held_()[1]); const Value T5_84836 = c.fn->held_()[2];  Value s2_84857 = c[0]; 
return ({ const Value t189487 = listed({Value(o0_84849), Value(o1_84850)}); ({ const Value t189488[] = {Value(function(w14031, "", 1, {T5_84836, s2_84857}, 2))}; invoke(t189487, NM(16), SITE(124813), t189488, uint32_t(1)); }); });
}
// ground 106484
Value w14086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85165 = c[0]; Value lat2_85166 = c[1]; 
Value c2_85167 = get(self, NM(159), SITE(125108)); Value p_85168 = ({ Obj* t190007 = object(4); t190007->put(NM(78), X_85165); t190007->put(NM(220), ({ const Value t190008 = get(c2_85167, NM(4), SITE(125109)); ({ const Value t190009[] = {X_85165}; invoke(t190008, NM(42), SITE(125110), t190009, uint32_t(1)); }); })); t190007->put(NM(1698), Value((num(({ const Value t190010[] = {({ const Value t190011 = get(c2_85167, NM(4), SITE(125111)); ({ const Value t190012[] = {X_85165}; invoke(t190011, NM(146), SITE(125112), t190012, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t190010, uint32_t(1)); })) - 30.0))); copyInto(t190007, ({ const Value t190013 = get(c2_85167, NM(152), SITE(125113)); ({ const Value t190014[] = {X_85165, Value(object())}; invoke(t190013, NM(1022), SITE(125114), t190014, uint32_t(2)); }); })); Value{t190007}; }); Value h4_85169 = ({ const Value t190015 = c2_85167; ({ const Value t190016[] = {p_85168, Value((-1.0)), Value((-num(lat2_85166))), X_85165}; invoke(t190015, NM(1204), SITE(125115), t190016, uint32_t(4)); }); }); Value w_85170 = ({ const Value t190017 = c2_85167; ({ const Value t190018[] = {X_85165, ({ const Value t190019 = c2_85167; ({ const Value t190020[] = {p_85168, lat2_85166}; invoke(t190019, NM(1707), SITE(125116), t190020, uint32_t(2)); }); }), h4_85169}; invoke(t190017, NM(1506), SITE(125117), t190018, uint32_t(3)); }); });
return (equal(w_85170, null) ? h4_85169 : Value(Jmax(num(h4_85169), num(w_85170))));
}
// function 108486
Value w14241(const Call& c) { (void)c;   const Value K_86129 = c.fn->held_()[0]; const Value lime_86133 = c.fn->held_()[1]; const Value bam_86134 = c.fn->held_()[2];  Value X_86222 = c[0]; Value i_86223 = c[1]; Value h4_86224 = c[2]; 
Value E2_86225 = add(X_86222, Value(4.2));
(void)({ double t191777 = (1.05 + (0.3 * num(call(h4_86224, undefined, nullptr, uint32_t(0))))); f14228(X_86222, 0.25, t191777, (0.24 * (num(({ const Value t191776[] = {Value(1.0)}; call(h4_86224, undefined, t191776, uint32_t(1)); })) - 0.5)), K_86129, bam_86134); });
(void)({ double t191779 = (0.16 + (0.22 * num(({ const Value t191778[] = {Value(2.0)}; call(h4_86224, undefined, t191778, uint32_t(1)); })))); f14229(X_86222, E2_86225, 0.25, 0.92, 0.92, t191779, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_86129); });
{ double e_86226 = 1.0;
for (; (e_86226 < 6.0); (e_86226 = (e_86226 + 1.0))) {
if (less(({ const Value t191781[] = {Value(3.0), Value(e_86226)}; call(h4_86224, undefined, t191781, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_86227 = (e_86226 / 6.0); double y_86228 = (0.93 - (((4.0 * u_86227) * (1.0 - u_86227)) * 0.25));
(void)({ const Value t191782 = K_86129; ({ const Value t191783[] = {listed({listed({add(X_86222, Value((4.2 * u_86227))), Value(y_86228), Value(0.24)}), listed({add(add(X_86222, Value((4.2 * u_86227))), Value(0.1)), Value(y_86228), Value(0.24)}), listed({add(add(X_86222, Value((4.2 * u_86227))), Value(0.08)), Value((y_86228 - 0.26)), Value(0.24)}), listed({add(add(X_86222, Value((4.2 * u_86227))), Value(0.03)), Value((y_86228 - 0.3)), Value(0.24)})}), ({ Value t191784 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_86133, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t191784, Jmod(num(add(i_86223, Value(e_86226))), 4.0)); })}; invoke(t191782, NM(688), SITE(126008), t191783, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 109063
Value w14277(const Call& c) { (void)c;   const Value K_86420 = c.fn->held_()[0];  Value q2_86465 = c[0]; 
return ({ const Value t192777 = K_86420; ({ const Value t192778[] = {q2_86465, Value(6.6), Value(3.2), Value(2.0)}; invoke(t192777, NM(3194), SITE(126515), t192778, uint32_t(4)); }); });
}
// P15 110648
Value f14359(Value L3_86770, Value col_86771, double al_86772, Value c2_86759, double k_86764) { 
(void)({ const double t193485 = al_86772; set(c2_86759, NM(30), Value(t193485), SITE(126968)); t193485; });
(void)({ const Value t193486 = col_86771; set(c2_86759, NM(27), t193486, SITE(126969)); t193486; });
(void)({ const Value t193487 = c2_86759; invoke(t193487, NM(179), SITE(126970), nullptr, uint32_t(0)); });
for (Walk t193488(L3_86770); t193488.next();) { Value o_86773 = t193488.now();
{
(void)({ const Value t193489 = o_86773; ({ const Value t193490[] = {Value(function(w14360, "", 2, {c2_86759, Value(k_86764)}, 2))}; invoke(t193489, NM(21), SITE(126971), t193490, uint32_t(1)); }); });
(void)({ const Value t193491 = c2_86759; invoke(t193491, NM(184), SITE(126972), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193492 = c2_86759; invoke(t193492, NM(181), SITE(126973), nullptr, uint32_t(0)); });
(void)({ const double t193493 = 1.0; set(c2_86759, NM(30), Value(t193493), SITE(126974)); t193493; });
return undefined;
}
// put 110680
Value w14362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86780 = c[0]; Value y_86781 = c[1]; Value z_86782 = c[2]; Value cx_86783 = c[3]; Value cz_86784 = c[4]; Value q2_86785 = c[5]; Value h4_86786 = c[6]; Value col_86787 = c[7]; Value sway2_86788 = c[8]; Value flip4_86789 = c[9]; 
double W9_86790 = ((num(get(q2_86785, NM(4), SITE(126982))) * num(h4_86786)) / 2.0); double H6_86791 = (num(get(q2_86785, NM(202), SITE(126983))) * num(h4_86786)); Value u0_86792 = ({ Value t193506 = get(q2_86785, NM(568), SITE(126984)); add(t193506, Value((truthy(flip4_86789) ? 0.1235 : 0.0015))); }); Value u1_86793 = ({ Value t193507 = get(q2_86785, NM(568), SITE(126985)); add(t193507, Value((truthy(flip4_86789) ? 0.0015 : 0.1235))); }); Value v0_86794 = add(get(q2_86785, NM(187), SITE(126986)), Value(0.1245)); Value v1_86795 = add(get(q2_86785, NM(187), SITE(126987)), Value(0.001)); Value V4_86796 = listed({listed({Value((-1.0)), Value(0.0), u0_86792, v0_86794}), listed({Value(1.0), Value(0.0), u1_86793, v0_86794}), listed({Value(1.0), Value(1.0), u1_86793, v1_86795}), listed({Value((-1.0)), Value(0.0), u0_86792, v0_86794}), listed({Value(1.0), Value(1.0), u1_86793, v1_86795}), listed({Value((-1.0)), Value(1.0), u0_86792, v1_86795})});
if (({ double t193508 = (num(add(get(self, NM(145), SITE(126988)), Value(6.0))) * 24.0); less(Value(t193508), get(get(self, NM(126), SITE(126989)), NM(3200), SITE(126990)), 1); })) {
return undefined;
}
for (Walk t193509(V4_86796); t193509.next();) { const Value t193510 = listOf(t193509.now()); Value a2_86797 = element(t193510, 0.0); Value b_86798 = element(t193510, 1.0); Value u_86799 = element(t193510, 2.0); Value v_86800 = element(t193510, 3.0);
{
double i_86801 = (num(get(self, NM(145), SITE(126991))) * 6.0); double j_86802 = ((num(get(self, NM(145), SITE(126992))) * 24.0) + 20.0);
(void)({ Value t193512 = get(self, NM(201), SITE(126993)); ({ const Value t193511 = add(x_86780, Value(((num(cx_86783) * num(a2_86797)) * W9_86790))); put(t193512, Value(i_86801), t193511); t193511; }); });
(void)({ Value t193514 = get(self, NM(201), SITE(126994)); ({ const Value t193513 = add(y_86781, Value((num(b_86798) * H6_86791))); put(t193514, Value((i_86801 + 1.0)), t193513); t193513; }); });
(void)({ Value t193516 = get(self, NM(201), SITE(126995)); ({ const Value t193515 = add(z_86782, Value(((num(cz_86784) * num(a2_86797)) * W9_86790))); put(t193516, Value((i_86801 + 2.0)), t193515); t193515; }); });
(void)({ const Value t193517 = u_86799; put(get(self, NM(201), SITE(126996)), Value((i_86801 + 3.0)), t193517); t193517; });
(void)({ const Value t193518 = v_86800; put(get(self, NM(201), SITE(126997)), Value((i_86801 + 4.0)), t193518); t193518; });
(void)({ Value t193521 = get(self, NM(568), SITE(126998)); ({ const Value t193520 = ({ const Value t193519[] = {element(col_86787, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t193519, uint32_t(3)); }); put(t193521, Value(j_86802), t193520); t193520; }); });
(void)({ Value t193524 = get(self, NM(568), SITE(126999)); ({ const Value t193523 = ({ const Value t193522[] = {element(col_86787, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t193522, uint32_t(3)); }); put(t193524, Value((j_86802 + 1.0)), t193523); t193523; }); });
(void)({ Value t193527 = get(self, NM(568), SITE(127000)); ({ const Value t193526 = ({ const Value t193525[] = {element(col_86787, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t193525, uint32_t(3)); }); put(t193527, Value((j_86802 + 2.0)), t193526); t193526; }); });
(void)({ Value t193529 = get(self, NM(568), SITE(127001)); ({ const double t193528 = ((num(b_86798) * num(sway2_86788)) * 255.0); put(t193529, Value((j_86802 + 3.0)), Value(t193528)); t193528; }); });
({ const Value t193530 = self; const Value t193532 = get(t193530, NM(145), SITE(127002)); const double t193533 = (num(t193532) + 1.0); set(t193530, NM(145), Value(t193533), SITE(127003)); t193533; });
}
}
return undefined;
}
// function 111460
Value w14531(const Call& c) { (void)c;   const Value o_87718 = c.fn->held_()[0]; const Value e_87727 = c.fn->held_()[1];  Value f3_87731 = c[0]; 
return add(({ const Value t194955[] = {f3_87731}; call(o_87718, undefined, t194955, uint32_t(1)); }), e_87727);
}
// function 111476
Value w14540(const Call& c) { (void)c;   const Value o_87758 = c.fn->held_()[0]; const double e_87762 = num(c.fn->held_()[1]);  Value f3_87769 = c[0]; 
return Value((num(({ const Value t194995[] = {f3_87769}; call(o_87758, undefined, t194995, uint32_t(1)); })) - e_87762));
}
// tram 111527
Value w14569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87859 = c[0]; Value h4_87860 = c[1]; Value Q5_87861 = c[2]; Value l_87862 = c[3]; const Value t195081 = c[4]; needObject(t195081); Value z_87863 = get(t195081, NM(138), SITE(127959)); 
if (less(get(Q5_87861, NM(114), SITE(127960)), Value(0.0), 1)) {
return undefined;
}
const Value t195082 = k_87859; needObject(t195082); Value band7_87864 = get(t195082, NM(609), SITE(127961)); Value fine_87865 = get(t195082, NM(872), SITE(127962)); Value m3_87866 = ({ const Value t195083 = l_87862; ({ const Value t195084[] = {Value(function(w14570, "", 1, {h4_87860}, 2))}; invoke(t195083, NM(53), SITE(127963), t195084, uint32_t(1)); }); });
if (less(lengthOf(m3_87866, SITE(127964)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195085(listed({Value((-G.TRACK2_3761)), Value(G.TRACK2_3761)})); t195085.next();) { Value e_87868 = t195085.now();
{
Value o_87869 = Value(function(w14571, "o", 1, {Q5_87861, z_87863, e_87868, self}, 2));
if (!truthy(fine_87865)) {
{
(void)({ const Value t195086[] = {m3_87866, Value(function(w14572, "", 1, {o_87869}, 2)), Value(0.14), Value(function(w14573, "", 1, {o_87869}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3216), SITE(127965))}; call(band7_87864, undefined, t195086, uint32_t(7)); });
continue;
}
}
(void)({ const Value t195087[] = {m3_87866, Value(function(w14574, "", 1, {o_87869}, 2)), Value(0.13), Value(function(w14575, "", 1, {o_87869}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3216), SITE(127966))}; call(band7_87864, undefined, t195087, uint32_t(7)); });
for (Walk t195088(listed({Value((-0.72)), Value(0.72)})); t195088.next();) { Value x_87875 = t195088.now();
(void)({ const Value t195089[] = {m3_87866, Value(function(w14576, "", 1, {o_87869, x_87875}, 2)), Value(0.15), Value(function(w14577, "", 1, {o_87869, x_87875}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3216), SITE(127967))}; call(band7_87864, undefined, t195089, uint32_t(7)); });
}
}
}
return undefined;
}
// function 113129
Value w14701(const Call& c) { (void)c;     Value s2_88485 = c[0]; 
return Value((less(get(s2_88485, NM(4), SITE(128841)), Value(1.6), 1) && less(get(s2_88485, NM(202), SITE(128842)), Value(1.4), 1)));
}
// clocks 113445
Value w14714(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_7151;
}
// constructor 113822
Value w14748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196136 = ({ const Value t196135[] = {Value((G.NS2_3837 * 9.0))}; construct(global(NM(539), SITE(128912)), t196135, uint32_t(1)); }); set(self, NM(645), t196136, SITE(128913)); t196136; });
(void)({ const Value t196138 = ({ const Value t196137[] = {Value((G.NK_3838 * 6.0))}; construct(global(NM(539), SITE(128914)), t196137, uint32_t(1)); }); set(self, NM(1029), t196138, SITE(128915)); t196138; });
(void)({ const Value t196140 = ({ const Value t196139[] = {Value((G.NB_3839 * 11.0))}; construct(global(NM(539), SITE(128916)), t196139, uint32_t(1)); }); set(self, NM(840), t196140, SITE(128917)); t196140; });
(void)({ const Value t196142 = ({ const Value t196141[] = {Value((G.NB_3839 * 3.0))}; construct(global(NM(539), SITE(128918)), t196141, uint32_t(1)); }); set(self, NM(667), t196142, SITE(128919)); t196142; });
(void)({ const Value t196144 = ({ const Value t196143[] = {Value((G.NM3_3840 * 4.0))}; construct(global(NM(539), SITE(128920)), t196143, uint32_t(1)); }); set(self, NM(1334), t196144, SITE(128921)); t196144; });
(void)({ const Value t196146 = ({ const Value t196145[] = {Value((G.NM3_3840 * 2.0))}; construct(global(NM(539), SITE(128922)), t196145, uint32_t(1)); }); set(self, NM(1421), t196146, SITE(128923)); t196146; });
(void)({ const double t196147 = 0.0; set(self, NM(138), Value(t196147), SITE(128924)); t196147; });
(void)({ const double t196148 = 0.0; set(self, NM(1), Value(t196148), SITE(128925)); t196148; });
(void)({ const double t196151 = ({ const double t196150 = ({ const double t196149 = 0.0; set(self, NM(3227), Value(t196149), SITE(128926)); t196149; }); set(self, NM(3228), Value(t196150), SITE(128927)); t196150; }); set(self, NM(2623), Value(t196151), SITE(128928)); t196151; });
(void)({ const Value t196153 = ({ const Value t196152[] = {Value(12.0)}; construct(global(NM(539), SITE(128929)), t196152, uint32_t(1)); }); set(self, NM(562), t196153, SITE(128930)); t196153; });
(void)({ const double t196154 = (-0.5); set(self, NM(301), Value(t196154), SITE(128931)); t196154; });
(void)({ const double t196155 = 0.0; set(self, NM(266), Value(t196155), SITE(128932)); t196155; });
return self;
}
// levelAt 115455
Value w14800(const Call& c) { Globals& G = *now_; (void)c;     Value d_88777 = c[0]; 
return Value((less(d_88777, element(element(G.LEVELS2_3941, 1.0), 0.0), 1) ? 0.0 : (less(d_88777, element(element(G.LEVELS2_3941, 2.0), 0.0), 1) ? 1.0 : (less(d_88777, element(element(G.LEVELS2_3941, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 116762
Value w15010(const Call& c) { (void)c;   const double k_89874 = num(c.fn->held_()[0]);  Value v_89875 = c[0]; 
return Value((num(v_89875) * k_89874));
}
// function 117305
Value w15095(const Call& c) { (void)c;   const Value i_90286 = c.fn->held_()[0];  Value t_90394 = c[0]; 
return Value((((equal(get(t_90394, NM(57), SITE(132554)), TX(61)) && !truthy(get(t_90394, NM(124), SITE(132555)))) && ({ Value t200239 = get(i_90286, NM(113), SITE(132556)); less(t200239, add(get(t_90394, NM(78), SITE(132557)), Value(70.0)), 1); })) && ({ Value t200240 = get(i_90286, NM(113), SITE(132558)); less(t200240, Value((num(get(t_90394, NM(76), SITE(132559))) - 120.0)), 0); })));
}
// lat2 117588
Value f15128(Value e_90733, Value i_90720, Value off3_90727) { 
return (less(get(i_90720, NM(114), SITE(133109)), Value(0.0), 0) ? Value(((-num(get(e_90733, NM(1698), SITE(133107)))) - num(off3_90727))) : add(get(e_90733, NM(1699), SITE(133108)), off3_90727));
}
// back 120042
Value w15273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_91344 = c[0]; 
(void)({ const Value t202305 = P15_91344; ({ const Value t202306[] = {TX(9034), Value(2.6), TX(242), Value(1.0)}; invoke(t202305, NM(569), SITE(134310), t202306, uint32_t(4)); }); });
(void)({ const Value t202307 = P15_91344; ({ const Value t202308[] = {({ const Value t202309[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_4005, undefined, t202309, uint32_t(7)); }), G.SKY3_4013, Value(0.28)}; invoke(t202307, NM(201), SITE(134311), t202308, uint32_t(3)); }); });
Value s2_91345 = ({ const Value t202310[] = {P15_91344, self}; call(G.drv_4015, undefined, t202310, uint32_t(2)); });
(void)({ const Value t202311[] = {P15_91344, ({ const Value t202312[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx2_4003, undefined, t202312, uint32_t(4)); }), Value(function(w15274, "", 0, {P15_91344, s2_91345}, 2))}; call(G.inside10_4010, undefined, t202311, uint32_t(3)); });
for (Walk t202313(listed({Value(34.0)})); t202313.next();) { Value x_91346 = t202313.now();
{
(void)({ const Value t202314 = P15_91344; ({ const Value t202315[] = {glue({TX(260), Value((num(x_91346) - 13.0)), TX(9035), Value((num(x_91346) - 13.0)), TX(9036), Value((num(x_91346) - 13.0)), TX(9037), Value((num(x_91346) - 6.0)), TX(9038), add(x_91346, Value(6.0)), TX(9039), add(x_91346, Value(13.0)), TX(9037), add(x_91346, Value(13.0)), TX(9040), add(x_91346, Value(13.0)), TX(9041)}), Value(3.0), TX(2594), Value(1.0)}; invoke(t202314, NM(569), SITE(134312), t202315, uint32_t(4)); }); });
(void)({ const Value t202316 = P15_91344; ({ const Value t202317[] = {({ const Value t202318[] = {Value((num(x_91346) - 9.0)), Value(88.0), add(x_91346, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx2_4003, undefined, t202318, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t202316, NM(126), SITE(134313), t202317, uint32_t(3)); }); });
}
}
(void)({ const Value t202319 = P15_91344; ({ const Value t202320[] = {({ const Value t202321[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t202321, uint32_t(7)); }), TX(2594)}; invoke(t202319, NM(201), SITE(134314), t202320, uint32_t(2)); }); });
(void)({ const Value t202322 = P15_91344; ({ const Value t202323[] = {({ const Value t202324[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_4005, undefined, t202324, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.7), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t202322, NM(265), SITE(134315), t202323, uint32_t(4)); }); });
(void)({ const Value t202325[] = {P15_91344, TX(9042)}; call(G.line5_4026, undefined, t202325, uint32_t(2)); });
(void)({ const Value t202326 = P15_91344; ({ const Value t202327[] = {TX(9043), Value(0.5), TX(2589), Value(0.7)}; invoke(t202326, NM(203), SITE(134316), t202327, uint32_t(4)); }); });
(void)({ const Value t202328[] = {P15_91344, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(9044), Value(false), Value(5.0)}; call(G.lam_7176, undefined, t202328, uint32_t(5)); });
(void)({ const Value t202329 = P15_91344; ({ const Value t202330[] = {TX(1522), ({ const Value t202331[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx2_4003, undefined, t202331, uint32_t(5)); })}; invoke(t202329, NM(286), SITE(134317), t202330, uint32_t(2)); }); });
(void)({ const Value t202332 = P15_91344; ({ const Value t202333[] = {({ const Value t202334[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_4005, undefined, t202334, uint32_t(5)); }), TX(2594)}; invoke(t202332, NM(201), SITE(134318), t202333, uint32_t(2)); }); });
return undefined;
}
// back 120747
Value w15327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91491 = c[0]; 
(void)({ const Value t203041 = P15_91491; ({ const Value t203042[] = {({ const Value t203043[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx2_4003, undefined, t203043, uint32_t(4)); }), TX(242), Value(0.35)}; invoke(t203041, NM(201), SITE(134526), t203042, uint32_t(3)); }); });
(void)({ const Value t203044[] = {P15_91491, ({ const Value t203045[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_4005, undefined, t203045, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_4046, undefined, t203044, uint32_t(5)); });
(void)({ const Value t203046 = P15_91491; ({ const Value t203047[] = {({ const Value t203048[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_4005, undefined, t203048, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t203046, NM(201), SITE(134527), t203047, uint32_t(3)); }); });
(void)({ const Value t203049[] = {P15_91491, ({ const Value t203050[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx2_4003, undefined, t203050, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_4046, undefined, t203049, uint32_t(5)); });
(void)({ const Value t203051[] = {P15_91491, ({ const Value t203052[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx2_4003, undefined, t203052, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_4046, undefined, t203051, uint32_t(5)); });
(void)({ const Value t203053 = P15_91491; ({ const Value t203054[] = {({ const Value t203055[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx2_4003, undefined, t203055, uint32_t(5)); }), Value(0.6), TX(2589), Value(0.6)}; invoke(t203053, NM(203), SITE(134528), t203054, uint32_t(4)); }); });
(void)({ const Value t203056 = P15_91491; ({ const Value t203057[] = {({ const Value t203058[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx2_4003, undefined, t203058, uint32_t(5)); }), TX(2594)}; invoke(t203056, NM(201), SITE(134529), t203057, uint32_t(2)); }); });
(void)({ const Value t203059[] = {P15_91491, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(9089), Value(true), Value(1.4)}; call(G.lam_7176, undefined, t203059, uint32_t(5)); });
(void)({ const Value t203060[] = {P15_91491, Value(34.0), Value(47.0), TX(2616), Value(73.0), Value(64.0)}; call(G.bump2_7179, undefined, t203060, uint32_t(6)); });
(void)({ const Value t203061 = P15_91491; ({ const Value t203062[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t203061, NM(614), SITE(134530), t203062, uint32_t(4)); }); });
(void)({ const Value t203063 = P15_91491; ({ const Value t203064[] = {({ const Value t203065[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx2_4003, undefined, t203065, uint32_t(5)); }), G.KEI_4022}; invoke(t203063, NM(201), SITE(134531), t203064, uint32_t(2)); }); });
(void)({ const Value t203066 = P15_91491; ({ const Value t203067[] = {TX(1522), ({ const Value t203068[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx2_4003, undefined, t203068, uint32_t(5)); })}; invoke(t203066, NM(286), SITE(134532), t203067, uint32_t(2)); }); });
return undefined;
}
// back 120858
Value w15332(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91505 = c[0]; 
(void)({ const Value t203208 = P15_91505; ({ const Value t203209[] = {({ const Value t203210[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx2_4003, undefined, t203210, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.4)}; invoke(t203208, NM(203), SITE(134575), t203209, uint32_t(4)); }); });
(void)({ const Value t203211[] = {P15_91505, Value((-30.0)), Value(176.0), Value(40.0), TX(2616)}; call(G.spare_4049, undefined, t203211, uint32_t(5)); });
(void)({ const Value t203212[] = {P15_91505, ({ const Value t203213[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx2_4003, undefined, t203213, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_4046, undefined, t203212, uint32_t(5)); });
(void)({ const Value t203214 = P15_91505; ({ const Value t203215[] = {({ const Value t203216[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx2_4003, undefined, t203216, uint32_t(4)); }), TX(2645), Value(0.55)}; invoke(t203214, NM(201), SITE(134576), t203215, uint32_t(3)); }); });
(void)({ const Value t203217[] = {P15_91505, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_4047, undefined, t203217, uint32_t(6)); });
(void)({ const Value t203218 = P15_91505; ({ const Value t203219[] = {({ const Value t203220[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx2_4003, undefined, t203220, uint32_t(5)); }), TX(2594)}; invoke(t203218, NM(201), SITE(134577), t203219, uint32_t(2)); }); });
(void)({ const Value t203221 = P15_91505; ({ const Value t203222[] = {({ const Value t203223[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx2_4003, undefined, t203223, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t203221, NM(265), SITE(134578), t203222, uint32_t(4)); }); });
(void)({ const Value t203224[] = {P15_91505, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(9097), Value(false), Value(1.2), TX(2594)}; call(G.lam_7176, undefined, t203224, uint32_t(6)); });
(void)({ const Value t203225 = P15_91505; ({ const Value t203226[] = {({ const Value t203227[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx2_4003, undefined, t203227, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203225, NM(126), SITE(134579), t203226, uint32_t(2)); }); });
(void)({ const Value t203228[] = {P15_91505, Value(73.0), TX(2611)}; call(G.plate5_7180, undefined, t203228, uint32_t(3)); });
(void)({ const Value t203229 = P15_91505; ({ const Value t203230[] = {({ const Value t203231[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx2_4003, undefined, t203231, uint32_t(5)); }), TX(46)}; invoke(t203229, NM(126), SITE(134580), t203230, uint32_t(2)); }); });
(void)({ const Value t203232[] = {P15_91505, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_4018, undefined, t203232, uint32_t(4)); });
return undefined;
}
// back 120986
Value w15342(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91520 = c[0]; 
(void)({ const Value t203353[] = {P15_91520, ({ const Value t203354[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_4005, undefined, t203354, uint32_t(7)); }), Value(function(w15343, "", 0, {P15_91520}, 2))}; call(G.inside10_4010, undefined, t203353, uint32_t(3)); });
(void)({ const Value t203355[] = {P15_91520, TX(9103)}; call(G.line5_4026, undefined, t203355, uint32_t(2)); });
(void)({ const Value t203356[] = {P15_91520, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(9104), Value(true), Value(1.6)}; call(G.lam_7176, undefined, t203356, uint32_t(5)); });
(void)({ const Value t203357 = P15_91520; ({ const Value t203358[] = {({ const Value t203359[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx2_4003, undefined, t203359, uint32_t(5)); }), TX(2594)}; invoke(t203357, NM(201), SITE(134611), t203358, uint32_t(2)); }); });
(void)({ const Value t203360 = P15_91520; ({ const Value t203361[] = {TX(1522), ({ const Value t203362[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx2_4003, undefined, t203362, uint32_t(5)); })}; invoke(t203360, NM(286), SITE(134612), t203361, uint32_t(2)); }); });
return undefined;
}
// first 122252
Value w15441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91722 = c[0]; Value back5_91723 = c[1]; 
if (truthy(back5_91723)) {
{
Value c2_91724 = ({ const Value t204584[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx2_4003, undefined, t204584, uint32_t(5)); });
(void)({ const Value t204585 = P15_91722; ({ const Value t204586[] = {c2_91724, TX(2645)}; invoke(t204585, NM(201), SITE(134957), t204586, uint32_t(2)); }); });
(void)({ const Value t204587 = P15_91722; ({ const Value t204588[] = {c2_91724, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t204587, NM(265), SITE(134958), t204588, uint32_t(4)); }); });
(void)({ const Value t204589[] = {P15_91722, ({ const Value t204590[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx2_4003, undefined, t204590, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_4046, undefined, t204589, uint32_t(5)); });
Value b_91725 = ({ const Value t204591[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx2_4003, undefined, t204591, uint32_t(5)); });
(void)({ const Value t204592 = P15_91722; ({ const Value t204593[] = {b_91725, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t204592, NM(201), SITE(134959), t204593, uint32_t(2)); }); });
(void)({ const Value t204594 = P15_91722; ({ const Value t204595[] = {b_91725, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204594, NM(265), SITE(134960), t204595, uint32_t(4)); }); });
}
}
for (Walk t204596(listed({Value(60.0)})); t204596.next();) { Value x_91726 = t204596.now();
{
(void)({ const Value t204597 = P15_91722; ({ const Value t204598[] = {({ const Value t204599[] = {Value((num(x_91726) - 7.0)), Value(296.0), add(x_91726, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx2_4003, undefined, t204599, uint32_t(5)); }), TX(2594)}; invoke(t204597, NM(126), SITE(134961), t204598, uint32_t(2)); }); });
(void)({ const Value t204600 = P15_91722; ({ const Value t204601[] = {({ const Value t204602[] = {Value((num(x_91726) - 6.0)), Value(301.0), add(x_91726, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx2_4003, undefined, t204602, uint32_t(5)); }), TX(1525)}; invoke(t204600, NM(126), SITE(134962), t204601, uint32_t(2)); }); });
(void)({ const Value t204603 = P15_91722; ({ const Value t204604[] = {({ const Value t204605[] = {Value((num(x_91726) - 6.0)), Value(301.0), add(x_91726, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx2_4003, undefined, t204605, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t204603, NM(1869), SITE(134963), t204604, uint32_t(4)); }); });
}
}
if (!truthy(back5_91723)) {
(void)({ const Value t204606 = P15_91722; ({ const Value t204607[] = {({ const Value t204608[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx2_4003, undefined, t204608, uint32_t(4)); }), TX(1544)}; invoke(t204606, NM(201), SITE(134964), t204607, uint32_t(2)); }); });
}
return undefined;
}
// back 122475
Value w15457(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91771 = c[0]; 
(void)f4930(P15_91771, 117.0, 114.0, 364.0, made(SHAPE(2122), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t204835[] = {P15_91771, ({ const Value t204836[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx2_4003, undefined, t204836, uint32_t(5)); }), Value(function(w15458, "", 0, {P15_91771}, 2))}; call(G.inside10_4010, undefined, t204835, uint32_t(3)); });
(void)({ const Value t204837 = P15_91771; ({ const Value t204838[] = {({ const Value t204839[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx2_4003, undefined, t204839, uint32_t(5)); }), Value(2.4), TX(1523), Value(0.9)}; invoke(t204837, NM(203), SITE(135041), t204838, uint32_t(4)); }); });
(void)({ const Value t204840 = P15_91771; ({ const Value t204841[] = {TX(9191), Value(1.4), TX(242), Value(0.7)}; invoke(t204840, NM(203), SITE(135042), t204841, uint32_t(4)); }); });
{ double x_91779 = 10.0;
for (; (x_91779 < 120.0); (void)(x_91779 = (x_91779 + 20.0))) {
(void)({ const Value t204843 = P15_91771; ({ const Value t204844[] = {({ const Value t204845[] = {Value(x_91779), Value(368.0), Value(2.6)}; call(G.ov2_4004, undefined, t204845, uint32_t(3)); }), TX(1525)}; invoke(t204843, NM(126), SITE(135043), t204844, uint32_t(2)); }); });
} }
{ double y_91780 = 122.0;
for (; (y_91780 < 360.0); (void)(y_91780 = (y_91780 + 20.0))) {
(void)({ const Value t204847 = P15_91771; ({ const Value t204848[] = {({ const Value t204849[] = {Value(120.6), Value(y_91780), Value(2.2)}; call(G.ov2_4004, undefined, t204849, uint32_t(3)); }), TX(1525)}; invoke(t204847, NM(126), SITE(135044), t204848, uint32_t(2)); }); });
} }
Value d_91772 = ({ const Value t204850[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx2_4003, undefined, t204850, uint32_t(5)); });
(void)({ const Value t204851 = P15_91771; ({ const Value t204852[] = {d_91772, TX(1523)}; invoke(t204851, NM(201), SITE(135045), t204852, uint32_t(2)); }); });
(void)({ const Value t204853 = P15_91771; ({ const Value t204854[] = {d_91772, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(263), Value(0.3)}), listed({Value(0.55), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t204853, NM(265), SITE(135046), t204854, uint32_t(4)); }); });
for (Walk t204855(listed({Value(58.0), Value(80.0), Value(102.0)})); t204855.next();) { Value x_91781 = t204855.now();
(void)f4906(P15_91771, (equal(x_91781, Value(58.0)) ? TX(2608) : (equal(x_91781, Value(80.0)) ? TX(1946) : TX(47))), x_91781, 86.0, 8.4, TX(2594), undefined);
}
{ double x_91782 = 10.0;
for (; (x_91782 < 120.0); (void)(x_91782 = (x_91782 + 16.0))) {
(void)({ const Value t204857 = P15_91771; ({ const Value t204858[] = {({ const Value t204859[] = {Value(x_91782), Value(67.0), Value(2.4)}; call(G.ov2_4004, undefined, t204859, uint32_t(3)); }), TX(46)}; invoke(t204857, NM(126), SITE(135047), t204858, uint32_t(2)); }); });
} }
(void)({ const Value t204860 = P15_91771; ({ const Value t204861[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t204860, NM(614), SITE(135048), t204861, uint32_t(4)); }); });
(void)({ const Value t204862 = P15_91771; ({ const Value t204863[] = {({ const Value t204864[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx2_4003, undefined, t204864, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t204862, NM(201), SITE(135049), t204863, uint32_t(2)); }); });
Value m3_91773 = ({ const Value t204865[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_4002, undefined, t204865, uint32_t(4)); });
(void)({ const Value t204866 = P15_91771; ({ const Value t204867[] = {m3_91773, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t204866, NM(126), SITE(135050), t204867, uint32_t(2)); }); });
(void)({ const Value t204868 = P15_91771; ({ const Value t204869[] = {m3_91773, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t204868, NM(1869), SITE(135051), t204869, uint32_t(4)); }); });
(void)({ const Value t204870 = P15_91771; ({ const Value t204871[] = {TX(9192), Value(1.4), TX(1523), Value(0.7)}; invoke(t204870, NM(569), SITE(135052), t204871, uint32_t(4)); }); });
return undefined;
}
// nose 124091
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92111 = c[0]; 
(void)({ const Value t206803[] = {P15_92111, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_4127, undefined, t206803, uint32_t(5)); });
(void)({ Value t206804 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4927(P15_92111, t206804, TX(13), made(SHAPE(703), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t206805 = P15_92111; ({ const Value t206806[] = {TX(9311), Value(3.0), TX(1456), Value(1.0)}; invoke(t206805, NM(203), SITE(135704), t206806, uint32_t(4)); }); });
(void)({ Value t206808 = ({ const Value t206807[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx2_4003, undefined, t206807, uint32_t(5)); }); f4907(P15_92111, t206808, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t206809 = P15_92111; ({ const Value t206810[] = {({ const Value t206811[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov2_4004, undefined, t206811, uint32_t(3)); }), Value(0.7), TX(2632), Value(0.8)}; invoke(t206809, NM(569), SITE(135705), t206810, uint32_t(4)); }); });
(void)({ const Value t206812 = P15_92111; ({ const Value t206813[] = {TX(1946), ({ const Value t206814[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx2_4003, undefined, t206814, uint32_t(5)); })}; invoke(t206812, NM(286), SITE(135706), t206813, uint32_t(2)); }); });
(void)({ const Value t206815[] = {P15_92111, Value(82.0), Value(94.0), TX(2616), Value(102.0), Value(94.0)}; call(G.bump2_7179, undefined, t206815, uint32_t(6)); });
for (Walk t206816(listed({Value(30.0), Value(62.0)})); t206816.next();) { Value x_92112 = t206816.now();
{
(void)({ const Value t206817 = P15_92111; ({ const Value t206818[] = {({ const Value t206819[] = {Value((num(x_92112) - 7.0)), Value(288.0), add(x_92112, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx2_4003, undefined, t206819, uint32_t(5)); }), TX(242)}; invoke(t206817, NM(126), SITE(135707), t206818, uint32_t(2)); }); });
(void)({ const Value t206820 = P15_92111; ({ const Value t206821[] = {({ const Value t206822[] = {Value((num(x_92112) - 5.4)), Value(289.4), add(x_92112, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx2_4003, undefined, t206822, uint32_t(5)); }), TX(1692)}; invoke(t206820, NM(126), SITE(135708), t206821, uint32_t(2)); }); });
}
}
return undefined;
}
// first 124221
Value w15589(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92131 = c[0]; 
(void)({ const Value t206950[] = {P15_92131, Value(0.0), Value(217.0)}; call(G.beacon2_4126, undefined, t206950, uint32_t(3)); });
return undefined;
}
// curve3 126741
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value a2_92752 = c[0]; Value shut3_92753 = c[1]; 
Value n3_92754 = lengthOf(a2_92752, SITE(137398));

Value d_92758 = glue({TX(260), ({ const Value t211749[] = {element(element(a2_92752, 0.0), 0.0)}; call(G.R_4155, undefined, t211749, uint32_t(1)); }), TX(1), ({ const Value t211750[] = {element(element(a2_92752, 0.0), 1.0)}; call(G.R_4155, undefined, t211750, uint32_t(1)); })});
{ double i_92767 = 0.0;
for (; ({ double t211752 = i_92767; less(Value(t211752), (truthy(shut3_92753) ? n3_92754 : Value((num(n3_92754) - 1.0))), 0); }); (i_92767 = (i_92767 + 1.0))) {
{
Value p_92768 = f15704(Value(i_92767), shut3_92753, a2_92752, n3_92754); Value q2_92769 = f15704(Value((i_92767 + 1.0)), shut3_92753, a2_92752, n3_92754); double l_92770 = (f15705(p_92768, q2_92769) / 3.0); Value s2_92771 = f15706(Value(i_92767), shut3_92753, n3_92754, a2_92752); Value t_92772 = f15706(({ const double t211753 = Jmod((i_92767 + 1.0), num(n3_92754)); truthy(t211753) ? Value(t211753) : (truthy(shut3_92753) ? Value(0.0) : n3_92754); }), shut3_92753, n3_92754, a2_92752);
Value c2_92773 = (truthy(s2_92771) ? listed({({ Value t211754 = element(p_92768, 0.0); add(t211754, Value((num(element(s2_92771, 0.0)) * l_92770))); }), ({ Value t211755 = element(p_92768, 1.0); add(t211755, Value((num(element(s2_92771, 1.0)) * l_92770))); })}) : listed({({ Value t211757 = element(p_92768, 0.0); add(t211757, Value((({ Value t211756 = element(q2_92769, 0.0); (num(t211756) - num(element(p_92768, 0.0))); }) / 3.0))); }), ({ Value t211759 = element(p_92768, 1.0); add(t211759, Value((({ Value t211758 = element(q2_92769, 1.0); (num(t211758) - num(element(p_92768, 1.0))); }) / 3.0))); })})); Value e_92774 = (truthy(t_92772) ? listed({Value(({ Value t211760 = element(q2_92769, 0.0); (num(t211760) - (num(element(t_92772, 0.0)) * l_92770)); })), Value(({ Value t211761 = element(q2_92769, 1.0); (num(t211761) - (num(element(t_92772, 1.0)) * l_92770)); }))}) : listed({Value(({ Value t211763 = element(q2_92769, 0.0); (num(t211763) - (({ Value t211762 = element(q2_92769, 0.0); (num(t211762) - num(element(p_92768, 0.0))); }) / 3.0)); })), Value(({ Value t211765 = element(q2_92769, 1.0); (num(t211765) - (({ Value t211764 = element(q2_92769, 1.0); (num(t211764) - num(element(p_92768, 1.0))); }) / 3.0)); }))}));
(void)(d_92758 = ({ Value t211775 = d_92758; add(t211775, (truthy(({ const Value t211774 = element(p_92768, 2.0); !truthy(t211774) ? t211774 : element(q2_92769, 2.0); })) ? glue({TX(241), ({ const Value t211766[] = {element(q2_92769, 0.0)}; call(G.R_4155, undefined, t211766, uint32_t(1)); }), TX(1), ({ const Value t211767[] = {element(q2_92769, 1.0)}; call(G.R_4155, undefined, t211767, uint32_t(1)); })}) : glue({TX(2610), ({ const Value t211768[] = {element(c2_92773, 0.0)}; call(G.R_4155, undefined, t211768, uint32_t(1)); }), TX(1), ({ const Value t211769[] = {element(c2_92773, 1.0)}; call(G.R_4155, undefined, t211769, uint32_t(1)); }), TX(231), ({ const Value t211770[] = {element(e_92774, 0.0)}; call(G.R_4155, undefined, t211770, uint32_t(1)); }), TX(1), ({ const Value t211771[] = {element(e_92774, 1.0)}; call(G.R_4155, undefined, t211771, uint32_t(1)); }), TX(231), ({ const Value t211772[] = {element(q2_92769, 0.0)}; call(G.R_4155, undefined, t211772, uint32_t(1)); }), TX(1), ({ const Value t211773[] = {element(q2_92769, 1.0)}; call(G.R_4155, undefined, t211773, uint32_t(1)); })}))); }));
}
} }
return ({ Value t211776 = d_92758; add(t211776, (truthy(shut3_92753) ? TX(262) : TX(2))); });
}
// dash 128785
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93243 = c[0]; 
(void)({ const Value t215972 = P15_93243; ({ const Value t215973[] = {({ const Value t215974[] = {TX(11017)}; call(G.run4_4162, undefined, t215974, uint32_t(1)); }), Value(2.0), TX(242), Value(1.0)}; invoke(t215972, NM(569), SITE(138790), t215973, uint32_t(4)); }); });
Value m3_93244 = ({ const Value t215975[] = {TX(11018)}; call(G.shut_4161, undefined, t215975, uint32_t(1)); });
(void)({ const Value t215976 = P15_93243; ({ const Value t215977[] = {m3_93244, TX(242)}; invoke(t215976, NM(126), SITE(138791), t215977, uint32_t(2)); }); });
(void)({ const Value t215978 = P15_93243; ({ const Value t215979[] = {({ const Value t215980[] = {TX(11019)}; call(G.shut_4161, undefined, t215980, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t215978, NM(596), SITE(138792), t215979, uint32_t(4)); }); });
(void)({ const Value t215981 = P15_93243; ({ const Value t215982[] = {({ const Value t215983[] = {TX(11020)}; call(G.shut_4161, undefined, t215983, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t215981, NM(126), SITE(138793), t215982, uint32_t(2)); }); });
Value w_93245 = ({ const Value t215984[] = {TX(11021)}; call(G.shut_4161, undefined, t215984, uint32_t(1)); });
(void)({ const Value t215985 = P15_93243; ({ const Value t215986[] = {w_93245}; invoke(t215985, NM(126), SITE(138794), t215986, uint32_t(1)); }); });
(void)({ const Value t215987 = P15_93243; ({ const Value t215988[] = {w_93245, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.6), TX(1857), Value(0.15)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t215987, NM(1869), SITE(138795), t215988, uint32_t(4)); }); });
(void)({ const Value t215989 = P15_93243; ({ const Value t215990[] = {w_93245, Value(0.45), TX(2589), Value(0.7)}; invoke(t215989, NM(569), SITE(138796), t215990, uint32_t(4)); }); });
Value h4_93246 = ({ const Value t215991[] = {TX(11022)}; call(G.half2_4159, undefined, t215991, uint32_t(1)); });
(void)({ const Value t215992 = P15_93243; ({ const Value t215993[] = {h4_93246, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t215992, NM(201), SITE(138797), t215993, uint32_t(2)); }); });
(void)({ const Value t215994 = P15_93243; ({ const Value t215995[] = {h4_93246, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t215994, NM(265), SITE(138798), t215995, uint32_t(4)); }); });
(void)({ const Value t215996 = P15_93243; ({ const Value t215997[] = {h4_93246, Value(0.4), TX(242), Value(0.8)}; invoke(t215996, NM(203), SITE(138799), t215997, uint32_t(4)); }); });
(void)({ const Value t215998 = P15_93243; ({ const Value t215999[] = {({ const Value t216000[] = {TX(11023)}; call(G.half2_4159, undefined, t216000, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t215998, NM(201), SITE(138800), t215999, uint32_t(2)); }); });
for (Walk t216001(listed({listed({Value(14.6), Value((-21.0)), TX(2632)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1525)}), listed({Value((-15.6)), Value((-25.0)), TX(1525)})})); t216001.next();) { const Value t216002 = listOf(t216001.now()); Value x_93249 = element(t216002, 0.0); Value y2_93250 = element(t216002, 1.0); Value q2_93251 = element(t216002, 2.0);
(void)({ const Value t216003 = P15_93243; ({ const Value t216004[] = {({ const Value t216005[] = {x_93249, y2_93250, Value(0.8)}; call(G.ov3_4163, undefined, t216005, uint32_t(3)); }), q2_93251, Value(0.75)}; invoke(t216003, NM(201), SITE(138801), t216004, uint32_t(3)); }); });
}
(void)({ const Value t216006 = P15_93243; ({ const Value t216007[] = {({ const Value t216008[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_4164, undefined, t216008, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t216006, NM(201), SITE(138802), t216007, uint32_t(2)); }); });
Value y_93247 = ({ const Value t216009[] = {TX(11024)}; call(G.half2_4159, undefined, t216009, uint32_t(1)); });
(void)({ const Value t216010 = P15_93243; ({ const Value t216011[] = {y_93247, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t216010, NM(201), SITE(138803), t216011, uint32_t(2)); }); });
(void)({ const Value t216012 = P15_93243; ({ const Value t216013[] = {y_93247, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t216012, NM(265), SITE(138804), t216013, uint32_t(4)); }); });
(void)({ const Value t216014 = P15_93243; ({ const Value t216015[] = {y_93247, Value(0.45), TX(242), Value(0.8)}; invoke(t216014, NM(203), SITE(138805), t216015, uint32_t(4)); }); });
(void)({ const Value t216016 = P15_93243; ({ const Value t216017[] = {({ const Value t216018[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov3_4163, undefined, t216018, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t216016, NM(126), SITE(138806), t216017, uint32_t(2)); }); });
(void)({ const Value t216019 = P15_93243; ({ const Value t216020[] = {({ const Value t216021[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov3_4163, undefined, t216021, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216019, NM(1869), SITE(138807), t216020, uint32_t(4)); }); });
(void)({ const Value t216022 = P15_93243; ({ const Value t216023[] = {({ const Value t216024[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov3_4163, undefined, t216024, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t216022, NM(126), SITE(138808), t216023, uint32_t(2)); }); });
(void)({ const Value t216025 = P15_93243; ({ const Value t216026[] = {({ const Value t216027[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov3_4163, undefined, t216027, uint32_t(3)); }), TX(2615)}; invoke(t216025, NM(201), SITE(138809), t216026, uint32_t(2)); }); });
(void)({ const Value t216028 = P15_93243; ({ const Value t216029[] = {({ const Value t216030[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov3_4163, undefined, t216030, uint32_t(3)); }), TX(242)}; invoke(t216028, NM(201), SITE(138810), t216029, uint32_t(2)); }); });
Value t_93248 = ({ const Value t216031[] = {TX(11025)}; call(G.half2_4159, undefined, t216031, uint32_t(1)); });
(void)({ const Value t216032 = P15_93243; ({ const Value t216033[] = {t_93248}; invoke(t216032, NM(201), SITE(138811), t216033, uint32_t(1)); }); });
(void)({ const Value t216034 = P15_93243; ({ const Value t216035[] = {t_93248, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t216034, NM(265), SITE(138812), t216035, uint32_t(4)); }); });
(void)({ const Value t216036 = P15_93243; ({ const Value t216037[] = {t_93248, Value(0.45), TX(2589), Value(0.7)}; invoke(t216036, NM(203), SITE(138813), t216037, uint32_t(4)); }); });
return undefined;
}
// draw 129528
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93446 = c[0]; 
Value o_93447 = ({ const Value t217200[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4212, undefined, t217200, uint32_t(3)); });
(void)({ const Value t217201 = P15_93446; ({ const Value t217202[] = {o_93447, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t217201, NM(203), SITE(139242), t217202, uint32_t(4)); }); });
(void)({ const Value t217203 = P15_93446; ({ const Value t217204[] = {({ const Value t217205[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4212, undefined, t217205, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t217203, NM(203), SITE(139243), t217204, uint32_t(4)); }); });
(void)({ const Value t217206 = P15_93446; ({ const Value t217207[] = {({ const Value t217208[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_4212, undefined, t217208, uint32_t(3)); }), Value(0.3), TX(46), Value(0.8)}; invoke(t217206, NM(203), SITE(139244), t217207, uint32_t(4)); }); });
(void)({ const Value t217209 = P15_93446; ({ const Value t217210[] = {TX(11252), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t217209, NM(126), SITE(139245), t217210, uint32_t(2)); }); });
(void)({ const Value t217211 = P15_93446; ({ const Value t217212[] = {TX(11253), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t217211, NM(201), SITE(139246), t217212, uint32_t(2)); }); });
Value H6_93448 = TX(11254);
(void)({ const Value t217213 = P15_93446; ({ const Value t217214[] = {H6_93448, TX(2594)}; invoke(t217213, NM(201), SITE(139247), t217214, uint32_t(2)); }); });
(void)({ const Value t217215 = P15_93446; ({ const Value t217216[] = {H6_93448, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t217215, NM(265), SITE(139248), t217216, uint32_t(4)); }); });
(void)({ const Value t217217 = P15_93446; ({ const Value t217218[] = {H6_93448, Value(0.4), TX(242), Value(0.8)}; invoke(t217217, NM(203), SITE(139249), t217218, uint32_t(4)); }); });
(void)({ const Value t217219 = P15_93446; ({ const Value t217220[] = {({ const Value t217221[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4212, undefined, t217221, uint32_t(3)); }), TX(242)}; invoke(t217219, NM(201), SITE(139250), t217220, uint32_t(2)); }); });
(void)({ const Value t217222 = P15_93446; ({ const Value t217223[] = {({ const Value t217224[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4212, undefined, t217224, uint32_t(3)); }), Value(0.35), TX(2616), Value(0.7)}; invoke(t217222, NM(203), SITE(139251), t217223, uint32_t(4)); }); });
return undefined;
}
// front 130092
Value w15858(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93553 = c[0]; 
Value D10_93554 = ({ const Value t218161[] = {G.F35_4231}; call(G.sym_4210, undefined, t218161, uint32_t(1)); });
(void)({ const Value t218162 = P15_93553; ({ const Value t218163[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t218162, NM(582), SITE(139627), t218163, uint32_t(3)); }); });
(void)({ const Value t218164 = P15_93553; ({ const Value t218165[] = {D10_93554}; invoke(t218164, NM(201), SITE(139628), t218165, uint32_t(1)); }); });
(void)({ const Value t218166[] = {P15_93553, D10_93554, Value(84.7), Value(19.0), Value(137.5)}; call(G.round12_4214, undefined, t218166, uint32_t(5)); });
(void)({ const Value t218167[] = {P15_93553, D10_93554, Value(21.0), Value(25.0), Value(30.0), TX(1456), Value(0.2)}; call(G.band6_4215, undefined, t218167, uint32_t(7)); });
Value W9_93555 = TX(11466);
(void)({ const Value t218168[] = {P15_93553, W9_93555, TX(11467), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_4217, undefined, t218168, uint32_t(6)); });
(void)({ const Value t218169 = P15_93553; ({ const Value t218170[] = {({ const Value t218171[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_4213, undefined, t218171, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t218169, NM(201), SITE(139629), t218170, uint32_t(3)); }); });
(void)({ const Value t218172 = P15_93553; ({ const Value t218173[] = {TX(11468), Value(0.9), TX(242), Value(1.0)}; invoke(t218172, NM(203), SITE(139630), t218173, uint32_t(4)); }); });
(void)({ const Value t218174 = P15_93553; ({ const Value t218175[] = {TX(11469), Value(0.9), TX(242), Value(1.0)}; invoke(t218174, NM(203), SITE(139631), t218175, uint32_t(4)); }); });
Value N8_93556 = TX(11470);
(void)({ const Value t218176 = P15_93553; ({ const Value t218177[] = {N8_93556, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1456), Value(0.65)}), listed({Value(0.45), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.18)})})}; invoke(t218176, NM(265), SITE(139632), t218177, uint32_t(4)); }); });
(void)({ const Value t218178 = P15_93553; ({ const Value t218179[] = {TX(11471), Value(0.5), TX(2589), Value(0.8)}; invoke(t218178, NM(569), SITE(139633), t218179, uint32_t(4)); }); });
(void)({ const Value t218180 = P15_93553; ({ const Value t218181[] = {TX(11472), Value(1.5), TX(1517), Value(0.28)}; invoke(t218180, NM(569), SITE(139634), t218181, uint32_t(4)); }); });
(void)({ const Value t218182 = P15_93553; ({ const Value t218183[] = {({ const Value t218184[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_4212, undefined, t218184, uint32_t(4)); }), TX(242), Value(0.8)}; invoke(t218182, NM(126), SITE(139635), t218183, uint32_t(3)); }); });
Value G17_93557 = TX(11473);
(void)({ const Value t218185 = P15_93553; ({ const Value t218186[] = {G17_93557, TX(2632)}; invoke(t218185, NM(201), SITE(139636), t218186, uint32_t(2)); }); });
(void)({ const Value t218187 = P15_93553; ({ const Value t218188[] = {G17_93557, Value(0.4), TX(2589), Value(0.8)}; invoke(t218187, NM(203), SITE(139637), t218188, uint32_t(4)); }); });
(void)({ const Value t218189 = P15_93553; ({ const Value t218190[] = {TX(11474), TX(242)}; invoke(t218189, NM(201), SITE(139638), t218190, uint32_t(2)); }); });
for (Walk t218191(listed({Value(67.2), Value(70.8)})); t218191.next();) { Value y_93561 = t218191.now();
(void)({ const Value t218192 = P15_93553; ({ const Value t218193[] = {glue({TX(11475), y_93561, TX(11476), add(y_93561, Value(0.5)), TX(11477), add(y_93561, Value(0.5)), TX(11478), y_93561}), Value(1.1), TX(2616), Value(0.8)}; invoke(t218192, NM(203), SITE(139639), t218193, uint32_t(4)); }); });
}
Value L3_93558 = TX(11479);
(void)({ const Value t218194 = P15_93553; ({ const Value t218195[] = {L3_93558, TX(242)}; invoke(t218194, NM(126), SITE(139640), t218195, uint32_t(2)); }); });
(void)({ const Value t218196 = P15_93553; ({ const Value t218197[] = {TX(11480), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t218196, NM(126), SITE(139641), t218197, uint32_t(2)); }); });
(void)({ const Value t218198 = P15_93553; ({ const Value t218199[] = {({ const Value t218200[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_4212, undefined, t218200, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t218198, NM(126), SITE(139642), t218199, uint32_t(2)); }); });
(void)({ const Value t218201 = P15_93553; ({ const Value t218202[] = {TX(212), ({ const Value t218203[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_4212, undefined, t218203, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t218201, NM(286), SITE(139643), t218202, uint32_t(3)); }); });
(void)({ const Value t218204 = P15_93553; ({ const Value t218205[] = {TX(11481), Value(0.35), TX(2616), Value(0.7)}; invoke(t218204, NM(569), SITE(139644), t218205, uint32_t(4)); }); });
(void)({ const Value t218206 = P15_93553; ({ const Value t218207[] = {TX(1946), TX(11482), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t218206, NM(286), SITE(139645), t218207, uint32_t(3)); }); });
{ double x_93562 = 66.0;
for (; (x_93562 < 79.0); (void)(x_93562 = (x_93562 + 1.7))) {
(void)({ const Value t218209 = P15_93553; ({ const Value t218210[] = {glue({TX(260), Value(x_93562), TX(11483), Value(x_93562), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_93562 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2616), Value(0.55)}; invoke(t218209, NM(569), SITE(139646), t218210, uint32_t(4)); }); });
} }
(void)({ const Value t218211 = P15_93553; ({ const Value t218212[] = {L3_93558, Value(0.45), TX(2589), Value(0.8)}; invoke(t218211, NM(569), SITE(139647), t218212, uint32_t(4)); }); });
(void)({ const Value t218213 = P15_93553; ({ const Value t218214[] = {TX(11484), Value(0.4), TX(2589), Value(0.6)}; invoke(t218213, NM(569), SITE(139648), t218214, uint32_t(4)); }); });
(void)({ const Value t218215 = P15_93553; ({ const Value t218216[] = {TX(11485), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t218215, NM(265), SITE(139649), t218216, uint32_t(4)); }); });
Value K_93559 = TX(11486);
(void)({ const Value t218217 = P15_93553; ({ const Value t218218[] = {K_93559, TX(2594)}; invoke(t218217, NM(126), SITE(139650), t218218, uint32_t(2)); }); });
(void)({ const Value t218219 = P15_93553; ({ const Value t218220[] = {K_93559, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t218219, NM(1869), SITE(139651), t218220, uint32_t(4)); }); });
(void)({ const Value t218221 = P15_93553; ({ const Value t218222[] = {K_93559, Value(0.4), TX(2589), Value(0.7)}; invoke(t218221, NM(569), SITE(139652), t218222, uint32_t(4)); }); });
Value M7_93560 = TX(11487);
(void)({ const Value t218223 = P15_93553; ({ const Value t218224[] = {M7_93560, TX(242)}; invoke(t218223, NM(201), SITE(139653), t218224, uint32_t(2)); }); });
for (Walk t218225(listed({Value(31.6), Value(35.0)})); t218225.next();) { Value y_93563 = t218225.now();
(void)({ const Value t218226 = P15_93553; ({ const Value t218227[] = {glue({TX(11488), y_93563, TX(11489), y_93563}), Value(0.7), TX(2616), Value(0.5)}; invoke(t218226, NM(203), SITE(139654), t218227, uint32_t(4)); }); });
}
(void)({ const Value t218228 = P15_93553; ({ const Value t218229[] = {M7_93560, Value(0.45), TX(2589), Value(0.7)}; invoke(t218228, NM(203), SITE(139655), t218229, uint32_t(4)); }); });
(void)({ const Value t218230 = P15_93553; ({ const Value t218231[] = {({ const Value t218232[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4213, undefined, t218232, uint32_t(5)); }), TX(242)}; invoke(t218230, NM(201), SITE(139656), t218231, uint32_t(2)); }); });
(void)({ const Value t218233 = P15_93553; ({ const Value t218234[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t218233, NM(614), SITE(139657), t218234, uint32_t(4)); }); });
return undefined;
}
// knob 130763
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93791 = c[0]; Value x_93792 = c[1]; Value y_93793 = c[2]; Value r_93794 = c[3]; Value t219323 = c[4]; if (t219323.undef()) t219323 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_93795 = t219323; 
(void)({ const Value t219324 = P15_93791; ({ const Value t219325[] = {({ const Value t219326[] = {x_93792, y_93793, r_93794}; call(G.el_4245, undefined, t219326, uint32_t(3)); }), TX(242)}; invoke(t219324, NM(201), SITE(140096), t219325, uint32_t(2)); }); });
(void)({ const Value t219327 = P15_93791; ({ const Value t219328[] = {({ const Value t219329[] = {x_93792, y_93793, Value((num(r_93794) * 0.8))}; call(G.el_4245, undefined, t219329, uint32_t(3)); }), col_93795}; invoke(t219327, NM(201), SITE(140097), t219328, uint32_t(2)); }); });
(void)({ const Value t219330 = P15_93791; ({ const Value t219331[] = {glue({TX(260), x_93792, TX(1), add(y_93793, Value((num(r_93794) * 0.2))), TX(241), x_93792, TX(1), add(y_93793, Value((num(r_93794) * 0.75)))}), Value((num(r_93794) * 0.18)), TX(2632), Value(0.8)}; invoke(t219330, NM(203), SITE(140098), t219331, uint32_t(4)); }); });
return undefined;
}
// dash 131520
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93936 = c[0]; 
Value red_93937 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_93938 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t220702[] = {P15_93936, TX(11980), Value((-29.0)), Value((-23.4)), red_93937, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_4256, undefined, t220702, uint32_t(6)); });
(void)({ const Value t220703 = P15_93936; ({ const Value t220704[] = {TX(11981), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_93938, Value(0.9)}), listed({Value(1.0), lo_93938, Value(0.25)})})}; invoke(t220703, NM(265), SITE(140617), t220704, uint32_t(4)); }); });
(void)({ const Value t220705 = P15_93936; ({ const Value t220706[] = {TX(11982), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t220705, NM(203), SITE(140618), t220706, uint32_t(4)); }); });
Value b_93939 = TX(11983);
(void)({ const Value t220707 = P15_93936; ({ const Value t220708[] = {b_93939, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t220707, NM(201), SITE(140619), t220708, uint32_t(2)); }); });
(void)({ const Value t220709 = P15_93936; ({ const Value t220710[] = {b_93939, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.7), TX(242), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t220709, NM(265), SITE(140620), t220710, uint32_t(4)); }); });
(void)({ const Value t220711 = P15_93936; ({ const Value t220712[] = {b_93939, Value(0.5), TX(242), Value(0.9)}; invoke(t220711, NM(203), SITE(140621), t220712, uint32_t(4)); }); });

(void)f15930((-39.0), (-22.0), (-29.4), (-18.6), P15_93936);
(void)f15930((-39.0), (-22.0), (-40.4), (-29.8), P15_93936);
(void)f15930(17.0, 34.4, (-29.4), (-18.6), P15_93936);
(void)f15930(17.0, 35.4, (-40.4), (-29.8), P15_93936);
{ double i_93945 = 0.0;
for (; (i_93945 < 4.0); (i_93945 = (i_93945 + 1.0))) {
{
(void)({ const Value t220714 = P15_93936; ({ const Value t220715[] = {({ const Value t220716[] = {Value((19.0 + (i_93945 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_4244, undefined, t220716, uint32_t(5)); }), TX(242)}; invoke(t220714, NM(201), SITE(140622), t220715, uint32_t(2)); }); });
(void)({ const Value t220717 = P15_93936; ({ const Value t220718[] = {({ const Value t220719[] = {Value((20.0 + (i_93945 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_4244, undefined, t220719, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t220717, NM(201), SITE(140623), t220718, uint32_t(2)); }); });
}
} }
(void)({ const Value t220720[] = {P15_93936, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4253, undefined, t220720, uint32_t(6)); });
(void)({ const Value t220721[] = {P15_93936, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4253, undefined, t220721, uint32_t(6)); });
(void)({ const Value t220722 = P15_93936; ({ const Value t220723[] = {({ const Value t220724[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4244, undefined, t220724, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t220722, NM(201), SITE(140624), t220723, uint32_t(2)); }); });
(void)({ const Value t220725 = P15_93936; ({ const Value t220726[] = {({ const Value t220727[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4244, undefined, t220727, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t220725, NM(265), SITE(140625), t220726, uint32_t(4)); }); });
(void)({ const Value t220728[] = {P15_93936, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_4253, undefined, t220728, uint32_t(6)); });
(void)({ const Value t220729[] = {P15_93936, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_4257, undefined, t220729, uint32_t(5)); });
return undefined;
}
// function 132119
Value w15951(const Call& c) { (void)c;   Box* x_94089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_94090 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t221774 = listOf(c[0]); Value a3_94092 = element(t221774, 0.0); Value b_94093 = element(t221774, 1.0); 
return glue({({ const Value t221775 = add(x_94089->v, a3_94092); ({ const Value t221776[] = {Value(1.0)}; invoke(t221775, NM(194), SITE(141040), t221776, uint32_t(1)); }); }), TX(1), ({ const Value t221777 = add(y_94090->v, b_94093); ({ const Value t221778[] = {Value(1.0)}; invoke(t221777, NM(194), SITE(141041), t221778, uint32_t(1)); }); })});
}
// draw 132446
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94155 = c[0]; 
Value s2_94156 = TX(12286);
(void)({ const Value t222265 = P15_94155; ({ const Value t222266[] = {s2_94156, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t222265, NM(126), SITE(141233), t222266, uint32_t(2)); }); });
(void)({ const Value t222267 = P15_94155; ({ const Value t222268[] = {s2_94156, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t222267, NM(1869), SITE(141234), t222268, uint32_t(4)); }); });
(void)({ const Value t222269 = P15_94155; ({ const Value t222270[] = {s2_94156, Value(0.35), TX(242), Value(0.8)}; invoke(t222269, NM(569), SITE(141235), t222270, uint32_t(4)); }); });
for (Walk t222271(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t222271.next();) { Value y_94159 = t222271.now();
(void)({ const Value t222272 = P15_94155; ({ const Value t222273[] = {({ const Value t222274[] = {Value(11.0), y_94159, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_4244, undefined, t222274, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t222272, NM(201), SITE(141236), t222273, uint32_t(2)); }); });
}
Value l_94157 = TX(12287);
(void)({ const Value t222275 = P15_94155; ({ const Value t222276[] = {l_94157, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222275, NM(201), SITE(141237), t222276, uint32_t(2)); }); });
(void)({ const Value t222277 = P15_94155; ({ const Value t222278[] = {l_94157, Value(0.4), TX(242), Value(0.8)}; invoke(t222277, NM(203), SITE(141238), t222278, uint32_t(4)); }); });
(void)({ const Value t222279[] = {P15_94155, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_4255, undefined, t222279, uint32_t(5)); });
Value b_94158 = TX(12288);
(void)({ const Value t222280 = P15_94155; ({ const Value t222281[] = {b_94158, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222280, NM(201), SITE(141239), t222281, uint32_t(2)); }); });
(void)({ const Value t222282 = P15_94155; ({ const Value t222283[] = {b_94158, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t222282, NM(265), SITE(141240), t222283, uint32_t(4)); }); });
(void)({ const Value t222284 = P15_94155; ({ const Value t222285[] = {b_94158, Value(0.45), TX(242), Value(0.85)}; invoke(t222284, NM(203), SITE(141241), t222285, uint32_t(4)); }); });
(void)({ const Value t222286 = P15_94155; ({ const Value t222287[] = {({ const Value t222288[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_4245, undefined, t222288, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t222286, NM(203), SITE(141242), t222287, uint32_t(4)); }); });
return undefined;
}
// q2 133822
Value f16014(Value p_94569, Value s2_94566) { 
return ({ const Value t224691 = p_94569; ({ const Value t224692[] = {Value(function(w16015, "", 1, {s2_94566}, 2))}; invoke(t224691, NM(16), SITE(142187), t224692, uint32_t(1)); }); });
}
// dash 134037
Value w16021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94633 = c[0]; 
Value T5_94634 = TX(12824);
(void)({ const Value t224956 = P15_94633; ({ const Value t224957[] = {T5_94634, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t224956, NM(201), SITE(142296), t224957, uint32_t(2)); }); });
(void)({ const Value t224958 = P15_94633; ({ const Value t224959[] = {TX(12825), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t224958, NM(265), SITE(142297), t224959, uint32_t(4)); }); });
Value B13_94635 = TX(12826);
(void)({ const Value t224960 = P15_94633; ({ const Value t224961[] = {B13_94635, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t224960, NM(265), SITE(142298), t224961, uint32_t(4)); }); });
(void)({ const Value t224962 = P15_94633; ({ const Value t224963[] = {B13_94635, Value(0.4), TX(242), Value(0.9)}; invoke(t224962, NM(203), SITE(142299), t224963, uint32_t(4)); }); });
for (Walk t224964(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t224964.next();) { const Value t224965 = listOf(t224964.now()); Value x_94638 = element(t224965, 0.0); Value w_94639 = element(t224965, 1.0);
{
(void)({ const Value t224966 = P15_94633; ({ const Value t224967[] = {({ const Value t224968[] = {x_94638, Value((-28.0)), w_94639, Value(3.8), Value(0.8)}; call(G.box7_4213, undefined, t224968, uint32_t(5)); }), TX(242)}; invoke(t224966, NM(201), SITE(142300), t224967, uint32_t(2)); }); });
{ double i_94640 = 1.0;
for (; (i_94640 < 6.0); (i_94640 = (i_94640 + 1.0))) {
(void)({ const Value t224970 = P15_94633; ({ const Value t224971[] = {glue({TX(260), Value(({ double t224972 = (num(x_94638) - (num(w_94639) / 2.0)); (t224972 + ((num(w_94639) * i_94640) / 6.0)); })), TX(12827), Value(({ double t224973 = (num(x_94638) - (num(w_94639) / 2.0)); (t224973 + ((num(w_94639) * i_94640) / 6.0)); })), TX(12828)}), Value(0.3), TX(2616), Value(0.6)}; invoke(t224970, NM(203), SITE(142301), t224971, uint32_t(4)); }); });
} }
(void)({ const Value t224974 = P15_94633; ({ const Value t224975[] = {glue({TX(260), Value(((num(x_94638) - (num(w_94639) / 2.0)) + 0.6)), TX(12829), Value((num(add(x_94638, Value((num(w_94639) / 2.0)))) - 0.6)), TX(12830)}), Value(0.35), TX(2632), Value(0.5)}; invoke(t224974, NM(203), SITE(142302), t224975, uint32_t(4)); }); });
}
}
(void)({ const Value t224976 = P15_94633; ({ const Value t224977[] = {({ const Value t224978[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_4212, undefined, t224978, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t224976, NM(201), SITE(142303), t224977, uint32_t(2)); }); });
(void)({ const Value t224979 = P15_94633; ({ const Value t224980[] = {({ const Value t224981[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_4212, undefined, t224981, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.7)}; invoke(t224979, NM(203), SITE(142304), t224980, uint32_t(4)); }); });
(void)({ const Value t224982 = P15_94633; ({ const Value t224983[] = {({ const Value t224984[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_4213, undefined, t224984, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t224982, NM(201), SITE(142305), t224983, uint32_t(2)); }); });
(void)({ const Value t224985 = P15_94633; ({ const Value t224986[] = {({ const Value t224987[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_4213, undefined, t224987, uint32_t(5)); }), TX(242)}; invoke(t224985, NM(201), SITE(142306), t224986, uint32_t(2)); }); });
{ double k_94641 = (-1.0);
for (; (k_94641 < 2.0); (k_94641 = (k_94641 + 1.0))) {
(void)({ const Value t224989 = P15_94633; ({ const Value t224990[] = {glue({TX(12831), Value(((-30.4) + (k_94641 * 1.7))), TX(12832), Value(((-30.4) + (k_94641 * 1.7)))}), Value(0.4), TX(2616), Value(0.7)}; invoke(t224989, NM(203), SITE(142307), t224990, uint32_t(4)); }); });
} }
(void)({ const Value t224991 = P15_94633; ({ const Value t224992[] = {TX(12833), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t224991, NM(201), SITE(142308), t224992, uint32_t(2)); }); });
(void)({ const Value t224993 = P15_94633; ({ const Value t224994[] = {TX(12833), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t224993, NM(265), SITE(142309), t224994, uint32_t(4)); }); });
(void)({ const Value t224995 = P15_94633; ({ const Value t224996[] = {TX(12834), Value(0.5), TX(242), Value(0.8)}; invoke(t224995, NM(203), SITE(142310), t224996, uint32_t(4)); }); });
Value C6_94636 = TX(12835);
(void)({ const Value t224997 = P15_94633; ({ const Value t224998[] = {C6_94636, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t224997, NM(201), SITE(142311), t224998, uint32_t(2)); }); });
(void)({ const Value t224999 = P15_94633; ({ const Value t225000[] = {C6_94636, Value(0.4), TX(242), Value(0.8)}; invoke(t224999, NM(203), SITE(142312), t225000, uint32_t(4)); }); });
for (Walk t225001(listed({TX(12836), TX(12837)})); t225001.next();) { Value d_94642 = t225001.now();
{
(void)({ const Value t225002 = P15_94633; ({ const Value t225003[] = {d_94642, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t225002, NM(265), SITE(142313), t225003, uint32_t(4)); }); });
(void)({ const Value t225004 = P15_94633; ({ const Value t225005[] = {d_94642, Value(0.3), TX(242), Value(0.8)}; invoke(t225004, NM(203), SITE(142314), t225005, uint32_t(4)); }); });
}
}
for (Walk t225006(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t225006.next();) { const Value t225007 = listOf(t225006.now()); Value x_94643 = element(t225007, 0.0); Value y_94644 = element(t225007, 1.0);
{
(void)({ const Value t225008 = P15_94633; ({ const Value t225009[] = {({ const Value t225010[] = {x_94643, y_94644, Value(1.2), Value(0.95)}; call(G.ell_4212, undefined, t225010, uint32_t(4)); }), TX(242)}; invoke(t225008, NM(201), SITE(142315), t225009, uint32_t(2)); }); });
(void)({ const Value t225011 = P15_94633; ({ const Value t225012[] = {({ const Value t225013[] = {x_94643, add(y_94644, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_4212, undefined, t225013, uint32_t(4)); }), TX(263), Value(0.7)}; invoke(t225011, NM(201), SITE(142316), t225012, uint32_t(3)); }); });
}
}
(void)({ const Value t225014 = P15_94633; ({ const Value t225015[] = {({ const Value t225016[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_4213, undefined, t225016, uint32_t(5)); }), TX(242)}; invoke(t225014, NM(201), SITE(142317), t225015, uint32_t(2)); }); });
(void)({ const Value t225017 = P15_94633; ({ const Value t225018[] = {({ const Value t225019[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_4213, undefined, t225019, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t225017, NM(201), SITE(142318), t225018, uint32_t(2)); }); });
(void)({ const Value t225020 = P15_94633; ({ const Value t225021[] = {({ const Value t225022[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4213, undefined, t225022, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225020, NM(201), SITE(142319), t225021, uint32_t(2)); }); });
(void)({ const Value t225023 = P15_94633; ({ const Value t225024[] = {({ const Value t225025[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4213, undefined, t225025, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225023, NM(201), SITE(142320), t225024, uint32_t(2)); }); });
(void)({ const Value t225026 = P15_94633; ({ const Value t225027[] = {({ const Value t225028[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_4212, undefined, t225028, uint32_t(4)); }), TX(2632)}; invoke(t225026, NM(201), SITE(142321), t225027, uint32_t(2)); }); });
(void)({ const Value t225029 = P15_94633; ({ const Value t225030[] = {({ const Value t225031[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_4212, undefined, t225031, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225029, NM(201), SITE(142322), t225030, uint32_t(2)); }); });
(void)({ const Value t225032[] = {P15_94633, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_4239, undefined, t225032, uint32_t(6)); });
Value H6_94637 = TX(12838);
(void)({ const Value t225033 = P15_94633; ({ const Value t225034[] = {H6_94637, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t225033, NM(201), SITE(142323), t225034, uint32_t(2)); }); });
(void)({ const Value t225035 = P15_94633; ({ const Value t225036[] = {H6_94637, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t225035, NM(265), SITE(142324), t225036, uint32_t(4)); }); });
(void)({ const Value t225037 = P15_94633; ({ const Value t225038[] = {TX(12839), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t225037, NM(201), SITE(142325), t225038, uint32_t(2)); }); });
(void)({ const Value t225039[] = {P15_94633, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_4218, undefined, t225039, uint32_t(5)); });
(void)({ const Value t225040 = P15_94633; ({ const Value t225041[] = {({ const Value t225042[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4213, undefined, t225042, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t225040, NM(201), SITE(142326), t225041, uint32_t(2)); }); });
(void)({ const Value t225043 = P15_94633; ({ const Value t225044[] = {({ const Value t225045[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4213, undefined, t225045, uint32_t(5)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t225043, NM(203), SITE(142327), t225044, uint32_t(4)); }); });
{ double i_94645 = (-1.0);
for (; (i_94645 < 2.0); (i_94645 = (i_94645 + 1.0))) {
(void)({ const Value t225047 = P15_94633; ({ const Value t225048[] = {glue({TX(260), Value((23.6 + i_94645)), TX(12840), Value((23.6 + i_94645)), TX(12625)}), Value(0.25), TX(242), Value(0.6)}; invoke(t225047, NM(203), SITE(142328), t225048, uint32_t(4)); }); });
} }
return undefined;
}
// draw 134672
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94751 = c[0]; 
(void)({ const Value t226204[] = {P15_94751, Value(3.4), Value(25.0)}; call(G.stalks_4173, undefined, t226204, uint32_t(3)); });
Value c2_94752 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t226205(listed({Value((-1.0)), Value(1.0)})); t226205.next();) { Value k_94754 = t226205.now();
{
(void)({ const Value t226206[] = {P15_94751, listed({listed({Value((num(k_94754) * 4.0)), Value(2.4)}), listed({Value((num(k_94754) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_94752}; call(G.spoke2_4171, undefined, t226206, uint32_t(5)); });
(void)({ const Value t226207 = P15_94751; ({ const Value t226208[] = {glue({TX(260), Value((num(k_94754) * 8.0)), TX(13062), Value((num(k_94754) * 16.4)), TX(13063)}), Value(0.4), TX(263), Value(0.25)}; invoke(t226207, NM(203), SITE(142729), t226208, uint32_t(4)); }); });
}
}
(void)({ const Value t226209[] = {P15_94751, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_94752}; call(G.spoke2_4171, undefined, t226209, uint32_t(5)); });
(void)({ const Value t226210[] = {P15_94751, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_4170, undefined, t226210, uint32_t(4)); });
Value h4_94753 = ({ const Value t226211[] = {TX(13064)}; call(G.half2_4159, undefined, t226211, uint32_t(1)); });
(void)({ const Value t226212 = P15_94751; ({ const Value t226213[] = {h4_94753, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t226212, NM(265), SITE(142730), t226213, uint32_t(4)); }); });
(void)({ const Value t226214 = P15_94751; ({ const Value t226215[] = {h4_94753, Value(0.45), TX(242), Value(0.8)}; invoke(t226214, NM(203), SITE(142731), t226215, uint32_t(4)); }); });
(void)({ const Value t226216 = P15_94751; ({ const Value t226217[] = {({ const Value t226218[] = {TX(13065)}; call(G.half2_4159, undefined, t226218, uint32_t(1)); }), Value(0.3), TX(242), Value(0.5)}; invoke(t226216, NM(203), SITE(142732), t226217, uint32_t(4)); }); });
return undefined;
}
// front 135924
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95060 = c[0]; 
(void)({ const Value t228607 = P15_95060; ({ const Value t228608[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t228607, NM(582), SITE(143564), t228608, uint32_t(3)); }); });
if (!truthy(get(get(P15_95060, NM(142), SITE(143565)), NM(1019), SITE(143566)))) {
{
(void)({ const Value t228609 = P15_95060; ({ const Value t228610[] = {({ const Value t228611[] = {TX(13491)}; call(G.run4_4162, undefined, t228611, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228609, NM(203), SITE(143567), t228610, uint32_t(4)); }); });
(void)({ const Value t228612 = P15_95060; ({ const Value t228613[] = {({ const Value t228614[] = {TX(13492)}; call(G.run4_4162, undefined, t228614, uint32_t(1)); }), Value(0.9), TX(263), Value(0.75)}; invoke(t228612, NM(203), SITE(143568), t228613, uint32_t(4)); }); });
}
}
Value B13_95061 = ({ const Value t228615[] = {G.E44_4322}; call(G.half2_4159, undefined, t228615, uint32_t(1)); });
(void)({ const Value t228616 = P15_95060; ({ const Value t228617[] = {B13_95061, TX(1544)}; invoke(t228616, NM(201), SITE(143569), t228617, uint32_t(2)); }); });
(void)({ const Value t228618 = P15_95060; ({ const Value t228619[] = {B13_95061, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.8), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228618, NM(265), SITE(143570), t228619, uint32_t(4)); }); });
(void)({ const Value t228620 = P15_95060; ({ const Value t228621[] = {B13_95061, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.2), TX(242), Value(0.0)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t228620, NM(1868), SITE(143571), t228621, uint32_t(4)); }); });
(void)({ const Value t228622 = P15_95060; ({ const Value t228623[] = {({ const Value t228624[] = {TX(13510)}; call(G.half2_4159, undefined, t228624, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t228622, NM(201), SITE(143572), t228623, uint32_t(2)); }); });
if (!truthy(get(get(P15_95060, NM(142), SITE(143573)), NM(583), SITE(143574)))) {
{
(void)({ const Value t228625 = P15_95060; ({ const Value t228626[] = {({ const Value t228627[] = {TX(13511)}; call(G.half2_4159, undefined, t228627, uint32_t(1)); }), ({ const Value t228628[] = {P15_95060}; call(G.CLOTH7_4327, undefined, t228628, uint32_t(1)); })}; invoke(t228625, NM(201), SITE(143575), t228626, uint32_t(2)); }); });
Value H6_95066 = ({ const Value t228629[] = {TX(13512)}; call(G.half2_4159, undefined, t228629, uint32_t(1)); });
(void)({ const Value t228630 = P15_95060; ({ const Value t228631[] = {H6_95066, G.HELM3_4326}; invoke(t228630, NM(201), SITE(143576), t228631, uint32_t(2)); }); });
(void)({ const Value t228632 = P15_95060; ({ const Value t228633[] = {H6_95066, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228632, NM(265), SITE(143577), t228633, uint32_t(4)); }); });
(void)({ const Value t228634 = P15_95060; ({ const Value t228635[] = {({ const Value t228636[] = {TX(13513)}; call(G.half2_4159, undefined, t228636, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t228634, NM(201), SITE(143578), t228635, uint32_t(2)); }); });
(void)({ const Value t228637 = P15_95060; ({ const Value t228638[] = {({ const Value t228639[] = {TX(13514)}; call(G.half2_4159, undefined, t228639, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t228637, NM(201), SITE(143579), t228638, uint32_t(2)); }); });
(void)({ const Value t228640 = P15_95060; ({ const Value t228641[] = {({ const Value t228642[] = {TX(13514)}; call(G.half2_4159, undefined, t228642, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228640, NM(265), SITE(143580), t228641, uint32_t(4)); }); });
(void)({ const Value t228643 = P15_95060; ({ const Value t228644[] = {({ const Value t228645[] = {TX(13515)}; call(G.half2_4159, undefined, t228645, uint32_t(1)); }), G.HELM3_4326}; invoke(t228643, NM(201), SITE(143581), t228644, uint32_t(2)); }); });
(void)({ const Value t228646 = P15_95060; ({ const Value t228647[] = {({ const Value t228648[] = {TX(13515)}; call(G.half2_4159, undefined, t228648, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228646, NM(265), SITE(143582), t228647, uint32_t(4)); }); });
}
}
Value W9_95062 = ({ const Value t228649[] = {TX(13516)}; call(G.half2_4159, undefined, t228649, uint32_t(1)); });
(void)({ const Value t228650 = P15_95060; ({ const Value t228651[] = {W9_95062, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t228650, NM(201), SITE(143583), t228651, uint32_t(3)); }); });
(void)({ const Value t228652 = P15_95060; ({ const Value t228653[] = {W9_95062, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t228652, NM(265), SITE(143584), t228653, uint32_t(4)); }); });
(void)({ const Value t228654 = P15_95060; ({ const Value t228655[] = {({ const Value t228656[] = {TX(13517)}; call(G.run4_4162, undefined, t228656, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t228654, NM(203), SITE(143585), t228655, uint32_t(4)); }); });
for (Walk t228657(listed({Value(1.0), Value((-1.0))})); t228657.next();) { Value s2_95067 = t228657.now();
{
(void)({ const Value t228658 = P15_95060; ({ const Value t228659[] = {glue({TX(260), Value((num(s2_95067) * 27.0)), TX(9119), Value((num(s2_95067) * 31.0)), TX(12054)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228658, NM(203), SITE(143586), t228659, uint32_t(4)); }); });
(void)({ const Value t228660 = P15_95060; ({ const Value t228661[] = {({ const Value t228662[] = {Value((num(s2_95067) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4163, undefined, t228662, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t228660, NM(201), SITE(143587), t228661, uint32_t(2)); }); });
(void)({ const Value t228663 = P15_95060; ({ const Value t228664[] = {({ const Value t228665[] = {Value((num(s2_95067) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4163, undefined, t228665, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t228663, NM(265), SITE(143588), t228664, uint32_t(4)); }); });
(void)({ const Value t228666 = P15_95060; ({ const Value t228667[] = {({ const Value t228668[] = {Value((num(s2_95067) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4163, undefined, t228668, uint32_t(4)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t228666, NM(203), SITE(143589), t228667, uint32_t(4)); }); });
}
}
for (Walk t228669(listed({Value(1.0), Value((-1.0))})); t228669.next();) { Value s2_95068 = t228669.now();
{
(void)({ const Value t228670[] = {P15_95060, Value((num(s2_95068) * 24.0)), Value(45.0), Value((num(s2_95068) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_4324, undefined, t228670, uint32_t(6)); });
(void)({ const Value t228671[] = {P15_95060, Value((num(s2_95068) * 22.0)), Value(18.0), Value((num(s2_95068) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_4324, undefined, t228671, uint32_t(6)); });
(void)({ const Value t228672[] = {P15_95060, Value((num(s2_95068) * 24.0)), Value(27.0), Value((num(s2_95068) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_4324, undefined, t228672, uint32_t(6)); });
(void)({ const Value t228673[] = {P15_95060, Value((num(s2_95068) * 24.0)), Value(34.0), Value((num(s2_95068) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_4324, undefined, t228673, uint32_t(6)); });
}
}
Value N8_95063 = ({ const Value t228674[] = {TX(13518)}; call(G.half2_4159, undefined, t228674, uint32_t(1)); });
(void)({ const Value t228675 = P15_95060; ({ const Value t228676[] = {N8_95063, TX(1544)}; invoke(t228675, NM(201), SITE(143590), t228676, uint32_t(2)); }); });
(void)({ const Value t228677 = P15_95060; ({ const Value t228678[] = {N8_95063, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.08)}), listed({Value(0.7), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228677, NM(265), SITE(143591), t228678, uint32_t(4)); }); });
(void)({ const Value t228679 = P15_95060; ({ const Value t228680[] = {N8_95063, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.16), TX(242), Value(0.1)}), listed({Value(0.32), TX(263), Value(0.14)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(0.68), TX(263), Value(0.14)}), listed({Value(0.84), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t228679, NM(1868), SITE(143592), t228680, uint32_t(4)); }); });
(void)({ const Value t228681 = P15_95060; ({ const Value t228682[] = {N8_95063, Value(0.3), TX(242), Value(0.5)}; invoke(t228681, NM(203), SITE(143593), t228682, uint32_t(4)); }); });
(void)({ const Value t228683 = P15_95060; ({ const Value t228684[] = {({ const Value t228685[] = {TX(13519)}; call(G.half2_4159, undefined, t228685, uint32_t(1)); }), ({ const Value t228686[] = {P15_95060}; call(G.T44_4323, undefined, t228686, uint32_t(1)); })}; invoke(t228683, NM(201), SITE(143594), t228684, uint32_t(2)); }); });
(void)({ const Value t228687 = P15_95060; ({ const Value t228688[] = {({ const Value t228689[] = {TX(13520)}; call(G.half2_4159, undefined, t228689, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t228687, NM(201), SITE(143595), t228688, uint32_t(2)); }); });
Value L3_95064 = ({ const Value t228690[] = {TX(13521)}; call(G.half2_4159, undefined, t228690, uint32_t(1)); });
(void)({ const Value t228691 = P15_95060; ({ const Value t228692[] = {L3_95064, ({ const Value t228693[] = {P15_95060}; call(G.T44_4323, undefined, t228693, uint32_t(1)); })}; invoke(t228691, NM(201), SITE(143596), t228692, uint32_t(2)); }); });
(void)({ const Value t228694 = P15_95060; ({ const Value t228695[] = {L3_95064, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228694, NM(265), SITE(143597), t228695, uint32_t(4)); }); });
(void)({ const Value t228696 = P15_95060; ({ const Value t228697[] = {L3_95064, Value(0.3), TX(242), Value(0.5)}; invoke(t228696, NM(203), SITE(143598), t228697, uint32_t(4)); }); });
Value M7_95065 = ({ const Value t228698[] = {TX(13522)}; call(G.half2_4159, undefined, t228698, uint32_t(1)); });
(void)({ const Value t228699 = P15_95060; ({ const Value t228700[] = {M7_95065, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t228699, NM(201), SITE(143599), t228700, uint32_t(2)); }); });
(void)({ const Value t228701 = P15_95060; ({ const Value t228702[] = {M7_95065, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t228701, NM(265), SITE(143600), t228702, uint32_t(4)); }); });
{ double x_95069 = (-18.0);
for (; (x_95069 <= 18.0); (void)(x_95069 = (x_95069 + 3.0))) {
(void)({ const Value t228704 = P15_95060; ({ const Value t228705[] = {glue({TX(260), Value(x_95069), TX(13523)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t228704, NM(203), SITE(143601), t228705, uint32_t(4)); }); });
} }
(void)({ const Value t228706 = P15_95060; ({ const Value t228707[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t228706, NM(582), SITE(143602), t228707, uint32_t(3)); }); });
(void)({ const Value t228708 = P15_95060; ({ const Value t228709[] = {({ const Value t228710[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_4164, undefined, t228710, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t228708, NM(1869), SITE(143603), t228709, uint32_t(4)); }); });
{ double y_95070 = 5.0;
for (; (y_95070 < 58.0); (void)(y_95070 = (y_95070 + 4.2))) {
for (Walk t228712(listed({Value(67.6), Value(76.0)})); t228712.next();) { Value x_95071 = t228712.now();
(void)({ const Value t228713 = P15_95060; ({ const Value t228714[] = {glue({TX(260), x_95071, TX(1), Value(y_95070), TX(13509)}), Value(0.7), TX(242), Value(0.75)}; invoke(t228713, NM(569), SITE(143604), t228714, uint32_t(4)); }); });
}
} }
return undefined;
}
// wing2 136058
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95103 = c[0]; Value x02_95104 = c[1]; Value x12_95105 = c[2]; Value y02_95106 = c[3]; Value y12_95107 = c[4]; Value h4_95108 = c[5]; Value s2_95109 = c[6]; Value t228838 = c[7]; if (t228838.undef()) t228838 = Value(object()); Value o_95110 = t228838; 
return ({ const Value t228839[] = {P15_95103, x02_95104, x12_95105, y02_95106, y12_95107, h4_95108, s2_95109, ({ Obj* t228840 = object(2); t228840->put(NM(54), Value(1.0)); copyInto(t228840, o_95110); Value{t228840}; })}; call(G.swell_4330, undefined, t228839, uint32_t(8)); });
}
// dim13 136059
Value w16098(const Call& c) { (void)c;     Value P15_95111 = c[0]; Value d_95112 = c[1]; Value w_95113 = c[2]; Value a2_95114 = c[3]; 
if (!truthy(get(get(P15_95111, NM(142), SITE(143645)), NM(408), SITE(143646)))) {
(void)({ const Value t228841 = P15_95111; ({ const Value t228842[] = {d_95112, w_95113, TX(242), a2_95114}; invoke(t228841, NM(569), SITE(143647), t228842, uint32_t(4)); }); });
}
return undefined;
}
// function 136840
Value w16235(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_95774 = c.fn->held_()[0]; const Value tail3_95775 = c.fn->held_()[1];  Value t_95776 = c[0]; 
return ({ const Value t230117 = G.SHAPES3_4361; const Value t230118 = element(t230117, element(element(G.OUT2_1831, place9_95774), 0.0)); ({ const Value t230119[] = {({ const Value t230120[] = {t_95776}; construct(G.Shape_4358, t230120, uint32_t(1)); }), t_95776, tail3_95775}; call(t230118, t230117, t230119, uint32_t(3)); }); });
}
// get 137198
Value w16272(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_95879 = c[0]; 
return ({ const Value t230471 = get(self, NM(142), SITE(144409)); ({ const Value t230472[] = {id_95879}; invoke(t230471, NM(196), SITE(144410), t230472, uint32_t(1)); }); });
}
// function 139395
Value w16458(const Call& c) { (void)c;   const Value f3_96969 = c.fn->held_()[0]; const Value p_96971 = c.fn->held_()[1]; Box* i_96970 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t233306 = listOf(c[0]); Value u_96972 = element(t233306, 0.0); Value v_96973 = element(t233306, 1.0); Value k_96974 = c[1]; 
return ({ const Value t233307 = f3_96969; ({ const Value t233308[] = {({ Arr* t233309 = array(3); spread(t233309, p_96971); t233309->push(u_96972); t233309->push(v_96973); Value{t233309}; }), Value((num(add(Value((num(i_96970->v) * 6.0)), k_96974)) * 5.0))}; invoke(t233307, NM(199), SITE(146897), t233308, uint32_t(2)); }); });
}
// function 143706
Value w16834(const Call& c) { (void)c;     Value p_98830 = c[0]; 
return element(p_98830, 0.0);
}
// extras 145711
Value w16972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99638 = c[0]; Value v_99639 = c[1]; Value ox_99640 = c[2]; Value y_99641 = c[3]; Value k_99642 = c[4]; 
Value g_99643 = get(self, NM(3231), SITE(153084)); Value p_99644 = get(self, NM(2474), SITE(153085)); Value c2_99645 = get(self, NM(2058), SITE(153086)); Value d_99646 = get(self, NM(899), SITE(153087)); Value t_99647 = get(self, NM(979), SITE(153088)); Value kind3_99648 = get(self, NM(57), SITE(153089));
(void)({ const Value t241662 = ({ const Value t241661 = TX(91); set(x_99638, NM(177), t241661, SITE(153090)); t241661; }); set(x_99638, NM(176), t241662, SITE(153091)); t241662; });
if (truthy(({ const bool t241663 = less(get(self, NM(3523), SITE(153092)), Value(0.02), 1); !t241663 ? Value(t241663) : get(self, NM(891), SITE(153093)); }))) {
(void)({ const Value t241664 = self; ({ const Value t241665[] = {x_99638, ox_99640, y_99641, k_99642}; invoke(t241664, NM(3583), SITE(153094), t241665, uint32_t(4)); }); });
}
if (truthy(({ const bool t241666 = less(get(self, NM(1314), SITE(153095)), Value(0.02), 1); !t241666 ? Value(t241666) : get(self, NM(891), SITE(153096)); }))) {
(void)({ const Value t241667 = self; ({ const Value t241668[] = {x_99638, ox_99640, y_99641, k_99642}; invoke(t241667, NM(714), SITE(153097), t241668, uint32_t(4)); }); });
}
if (truthy(({ const Value t241672 = ({ const Value t241671 = ({ const Value t241670 = ({ const Value t241669 = c2_99645; !truthy(t241669) ? t241669 : Value(less(get(c2_99645, NM(1904), SITE(153098)), Value(45.0), 1)); }); !truthy(t241670) ? t241670 : get(c2_99645, NM(3026), SITE(153099)); }); !truthy(t241671) ? t241671 : d_99646; }); !truthy(t241672) ? t241672 : Value(!equal(kind3_99648, TX(144))); }))) {
{
Value s2_99651 = get(c2_99645, NM(136), SITE(153100)); Value X_99652 = add(ox_99640, Value(((num(element(d_99646, 1.0)) - 0.02) * num(k_99642)))); double Y_99653 = (num(y_99641) - ((num(get(g_99643, NM(454), SITE(153101))) * 0.8) * num(k_99642))); double r_99654 = (0.3 * num(k_99642));
(void)({ const Value t241673 = get(G.C_30, NM(895), SITE(153102)); set(x_99638, NM(178), t241673, SITE(153103)); t241673; });
(void)({ const double t241674 = 0.7; set(x_99638, NM(30), Value(t241674), SITE(153104)); t241674; });
(void)({ const double t241675 = 0.7; set(x_99638, NM(182), Value(t241675), SITE(153105)); t241675; });
(void)({ const Value t241676 = x_99638; invoke(t241676, NM(179), SITE(153106), nullptr, uint32_t(0)); });
{ double i_99655 = 0.0;
for (; (i_99655 < 6.0); (i_99655 = (i_99655 + 1.0))) {
{
double a2_99656 = ({ double t241678 = (i_99655 * 1.05); (t241678 + (num(element(s2_99651, i_99655)) * 0.4)); }); double q2_99657 = (r_99654 * (0.55 + (0.45 * std::fabs(num(element(s2_99651, Jmod((i_99655 + 2.0), 6.0)))))));
(void)({ const Value t241679 = x_99638; ({ const Value t241680[] = {X_99652, Value(Y_99653)}; invoke(t241679, NM(186), SITE(153107), t241680, uint32_t(2)); }); });
(void)({ const Value t241681 = x_99638; ({ const Value t241682[] = {add(X_99652, Value(((std::cos(a2_99656) * q2_99657) * 0.5))), Value((Y_99653 + ((std::sin(a2_99656) * q2_99657) * 0.32)))}; invoke(t241681, NM(185), SITE(153108), t241682, uint32_t(2)); }); });
(void)({ const Value t241683 = x_99638; ({ const Value t241684[] = {add(X_99652, Value((std::cos((a2_99656 + 0.25)) * q2_99657))), Value((Y_99653 + ((std::sin((a2_99656 + 0.25)) * q2_99657) * 0.55)))}; invoke(t241683, NM(185), SITE(153109), t241684, uint32_t(2)); }); });
}
} }
(void)({ const Value t241685 = x_99638; invoke(t241685, NM(183), SITE(153110), nullptr, uint32_t(0)); });
(void)({ const double t241686 = 1.0; set(x_99638, NM(30), Value(t241686), SITE(153111)); t241686; });
}
}
if (truthy(({ const Value t241688 = ({ const Value t241687 = get(self, NM(112), SITE(153112)); !truthy(t241687) ? t241687 : Value(equal(get(get(self, NM(112), SITE(153113)), NM(1060), SITE(153114)), Value(2.0))); }); !truthy(t241688) ? t241688 : Value(!truthy(get(get(self, NM(112), SITE(153115)), NM(3544), SITE(153116)))); }))) {
{
Value b_99658 = get(self, NM(112), SITE(153117)); Value drop3_99659 = ({ const Value t241689[] = {Value((num(get(b_99658, NM(152), SITE(153118))) / 0.15))}; call(G.clamp19_4613, undefined, t241689, uint32_t(1)); }); double a0_99660 = ({ Value t241690 = get(self, NM(1157), SITE(153119)); (num(t241690) * (equal(get(self, NM(1922), SITE(153120)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_99661 = add(ox_99640, Value(((num(get(self, NM(1157), SITE(153121))) * 0.12) * num(k_99642)))); double y12_99662 = (num(y_99641) - (0.28 * num(k_99642))); Value x2_99663 = add(ox_99640, Value(((a0_99660 - 0.15) * num(k_99642)))); double y2_99664 = (num(y_99641) - (num(({ const Value t241691[] = {Value(0.3), get(b_99658, NM(8), SITE(153122)), drop3_99659}; call(G.mix13_4614, undefined, t241691, uint32_t(3)); })) * num(k_99642)));
(void)({ const Value t241692 = TX(757); set(x_99638, NM(177), t241692, SITE(153123)); t241692; });
for (Walk t241693(listed({listed({TX(13928), Value(0.1)}), listed({TX(13929), Value(0.07)})})); t241693.next();) { const Value t241694 = listOf(t241693.now()); Value col_99665 = element(t241694, 0.0); Value w_99666 = element(t241694, 1.0);
{
(void)({ const Value t241695 = col_99665; set(x_99638, NM(178), t241695, SITE(153124)); t241695; });
(void)({ const double t241697 = ({ double t241696 = (less(w_99666, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t241696, (num(w_99666) * num(k_99642))); }); set(x_99638, NM(182), Value(t241697), SITE(153125)); t241697; });
(void)({ const Value t241698 = x_99638; invoke(t241698, NM(179), SITE(153126), nullptr, uint32_t(0)); });
(void)({ const Value t241699 = x_99638; ({ const Value t241700[] = {x12_99661, Value(y12_99662)}; invoke(t241699, NM(186), SITE(153127), t241700, uint32_t(2)); }); });
(void)({ const Value t241701 = x_99638; ({ const Value t241702[] = {x2_99663, Value(y2_99664)}; invoke(t241701, NM(185), SITE(153128), t241702, uint32_t(2)); }); });
(void)({ const Value t241703 = x_99638; invoke(t241703, NM(183), SITE(153129), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241704 = TX(13930); set(x_99638, NM(178), t241704, SITE(153130)); t241704; });
(void)({ const double t241705 = Jmax(1.0, (0.02 * num(k_99642))); set(x_99638, NM(182), Value(t241705), SITE(153131)); t241705; });
(void)({ const Value t241706 = x_99638; invoke(t241706, NM(179), SITE(153132), nullptr, uint32_t(0)); });
(void)({ const Value t241707 = x_99638; ({ const Value t241708[] = {x12_99661, Value((y12_99662 - (0.015 * num(k_99642))))}; invoke(t241707, NM(186), SITE(153133), t241708, uint32_t(2)); }); });
(void)({ const Value t241709 = x_99638; ({ const Value t241710[] = {x2_99663, Value((y2_99664 - (0.015 * num(k_99642))))}; invoke(t241709, NM(185), SITE(153134), t241710, uint32_t(2)); }); });
(void)({ const Value t241711 = x_99638; invoke(t241711, NM(183), SITE(153135), nullptr, uint32_t(0)); });
(void)({ const Value t241712 = TX(6904); set(x_99638, NM(27), t241712, SITE(153136)); t241712; });
(void)({ const Value t241713 = x_99638; invoke(t241713, NM(179), SITE(153137), nullptr, uint32_t(0)); });
(void)({ const Value t241714 = x_99638; ({ const Value t241715[] = {x2_99663, Value(y2_99664), Value(Jmax(1.6, (0.06 * num(k_99642)))), Value(0.0), Value(G.TAU63_4608)}; invoke(t241714, NM(195), SITE(153138), t241715, uint32_t(5)); }); });
(void)({ const Value t241716 = x_99638; invoke(t241716, NM(181), SITE(153139), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t241722 = ({ const Value t241719 = ({ const bool t241717 = ((less(get(self, NM(448), SITE(153140)), Value(1.0), 1) && !truthy(c2_99645)) && !equal(kind3_99648, TX(144))); !t241717 ? Value(t241717) : get(self, NM(76), SITE(153141)); }); !truthy(t241719) ? t241719 : Value(less(({ const Value t241718 = get(t_99647, NM(1820), SITE(153142)); truthy(t241718) ? t241718 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t241722) ? t241722 : Value(less(({ Value t241721 = get(self, NM(187), SITE(153143)); add(t241721, Value(std::fabs(num(({ const Value t241720 = get(t_99647, NM(265), SITE(153144)); truthy(t241720) ? t241720 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_99667 = ({ const Value t241723[] = {Value(({ double t241728 = ({ Value t241727 = ({ const Value t241724 = get(t_99647, NM(265), SITE(153145)); truthy(t241724) ? t241724 : Value(0.0); }); (num(t241727) * num(({ const Value t241726 = ({ const Value t241725 = get(get(self, NM(159), SITE(153146)), NM(3569), SITE(153147)); truthy(t241725) ? t241725 : element(G.CG_4685, kind3_99648); }); truthy(t241726) ? t241726 : Value(0.52); }))); }); (t241728 / num(get(self, NM(1157), SITE(153148)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_4613, undefined, t241723, uint32_t(3)); }); double st4_99668 = (truthy(get(get(self, NM(159), SITE(153155)), NM(126), SITE(153156))) ? (1.0 - ({ Value t241729 = get(get(self, NM(159), SITE(153149)), NM(126), SITE(153150)); (num(t241729) / num(get(self, NM(1157), SITE(153151)))); })) : (equal(kind3_99648, TX(8979)) ? 0.64 : (equal(get(self, NM(1922), SITE(153154)), Value(1.0)) ? 0.39 : (truthy(({ const Value t241730 = G.REAR_4626; ({ const Value t241731[] = {get(self, NM(140), SITE(153152))}; invoke(t241730, NM(58), SITE(153153), t241731, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R4_99669 = ({ const Value t241732[] = {add(Value(st4_99668), move3_99667)}; call(G.clamp19_4613, undefined, t241732, uint32_t(1)); });
(void)({ const double t241733 = 2.0; set(x_99638, NM(182), Value(t241733), SITE(153157)); t241733; });
(void)({ const Value t241734 = TX(757); set(x_99638, NM(177), t241734, SITE(153158)); t241734; });
{ double i_99670 = 0.0;
for (; (i_99670 < 2.0); (i_99670 = (i_99670 + 1.0))) {
{
Value q2_99671 = (truthy(i_99670) ? Value((1.0 - num(R4_99669))) : R4_99669); Value s2_99672 = ({ Value t241736 = get(self, NM(639), SITE(153159)); element(t241736, i_99670); }); Value m3_99673 = add(ox_99640, Value((num((truthy(i_99670) ? get(g_99643, NM(386), SITE(153160)) : get(g_99643, NM(596), SITE(153161)))) * num(k_99642)))); double L3_99674 = ((num(q2_99671) * 0.8) * Jmax(num(k_99642), 11.0));
if (less(q2_99671, Value(0.02), 0)) {
continue;
}
(void)({ const Value t241737 = (equal(s2_99672, Value(2.0)) ? get(G.C_30, NM(24), SITE(153162)) : (equal(s2_99672, Value(1.0)) ? get(G.C_30, NM(32), SITE(153163)) : TX(13931))); set(x_99638, NM(178), t241737, SITE(153164)); t241737; });
(void)({ const Value t241738 = x_99638; invoke(t241738, NM(179), SITE(153165), nullptr, uint32_t(0)); });
(void)({ const Value t241739 = x_99638; ({ const Value t241740[] = {Value((num(m3_99673) - (L3_99674 * 0.5))), add(y_99641, Value(1.0))}; invoke(t241739, NM(186), SITE(153166), t241740, uint32_t(2)); }); });
(void)({ const Value t241741 = x_99638; ({ const Value t241742[] = {add(m3_99673, Value((L3_99674 * 0.5))), add(y_99641, Value(1.0))}; invoke(t241741, NM(185), SITE(153167), t241742, uint32_t(2)); }); });
(void)({ const Value t241743 = x_99638; invoke(t241743, NM(183), SITE(153168), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241744 = TX(91); set(x_99638, NM(177), t241744, SITE(153169)); t241744; });
}
}
double f3_99649 = ({ Value t241745 = get(self, NM(222), SITE(153170)); Jmax(num(t241745), num(get(self, NM(3526), SITE(153171)))); }); Value n3_99650 = (less(get(t_99647, NM(2127), SITE(153173)), Value(0.05), 1) ? get(t_99647, NM(2127), SITE(153172)) : Value(0.0));
if (truthy(({ const bool t241746 = (f3_99649 > 0.05); t241746 ? Value(t241746) : n3_99650; }))) {
{ double j_99675 = 0.0;
for (; ({ double t241748 = j_99675; less(Value(t241748), lengthOf(get(g_99643, NM(1787), SITE(153174)), SITE(153175)), 0); }); (j_99675 = (j_99675 + 1.0))) {
{
if ((less(lengthOf(get(g_99643, NM(1787), SITE(153176)), SITE(153177)), Value(4.0), 1) && less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_99676 = ({ Value t241749 = get(g_99643, NM(1787), SITE(153178)); element(t241749, j_99675); }); double L3_99677 = ({ double t241751 = (({ double t241750 = ((f3_99649 * 0.55) + (num(n3_99650) * 0.7)); (t241750 * (0.7 + (0.5 * num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_99642), 12.0)); (t241751 * (less(lengthOf(get(g_99643, NM(1787), SITE(153179)), SITE(153180)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_99678 = Jmax(1.2, (0.05 * num(k_99642)));
(void)({ const Value t241752 = x_99638; invoke(t241752, NM(35), SITE(153181), nullptr, uint32_t(0)); });
(void)({ const Value t241753 = self; ({ const Value t241754[] = {get(q2_99676, NM(7), SITE(153182)), get(q2_99676, NM(8), SITE(153183))}; invoke(t241753, NM(969), SITE(153184), t241754, uint32_t(2)); }); });
(void)({ const Value t241755 = x_99638; ({ const Value t241756[] = {add(ox_99640, Value((num(get(self, NM(1882), SITE(153185))) * num(k_99642)))), Value((num(y_99641) - (num(get(self, NM(3500), SITE(153186))) * num(k_99642))))}; invoke(t241755, NM(200), SITE(153187), t241756, uint32_t(2)); }); });
if (equal(kind3_99648, TX(1387))) {
(void)({ const Value t241757 = x_99638; ({ const Value t241758[] = {Value((M_PI / 2.0))}; invoke(t241757, NM(597), SITE(153188), t241758, uint32_t(1)); }); });
}
{ double i_99679 = 0.0;
for (; (i_99679 < 2.0); (i_99679 = (i_99679 + 1.0))) {
{
double l_99680 = (L3_99677 * (truthy(i_99679) ? 0.55 : 1.0));
(void)({ const Value t241760 = (truthy(n3_99650) ? (truthy(i_99679) ? TX(13932) : get(G.C_30, NM(940), SITE(153189))) : (truthy(i_99679) ? TX(1558) : ((f3_99649 > 0.6) ? get(G.C_30, NM(1542), SITE(153190)) : get(G.C_30, NM(32), SITE(153191))))); set(x_99638, NM(178), t241760, SITE(153192)); t241760; });
(void)({ const double t241761 = (truthy(i_99679) ? 1.0 : 1.3); set(x_99638, NM(182), Value(t241761), SITE(153193)); t241761; });
(void)({ const Value t241762 = x_99638; invoke(t241762, NM(179), SITE(153194), nullptr, uint32_t(0)); });
(void)({ const Value t241763 = x_99638; ({ const Value t241764[] = {Value((-1.0)), Value((-W9_99678))}; invoke(t241763, NM(186), SITE(153195), t241764, uint32_t(2)); }); });
(void)({ const Value t241765 = x_99638; ({ const Value t241766[] = {Value(((-l_99680) * 0.55)), Value(((-W9_99678) * 1.8)), Value((-l_99680)), Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * W9_99678))}; invoke(t241765, NM(242), SITE(153196), t241766, uint32_t(4)); }); });
(void)({ const Value t241767 = x_99638; ({ const Value t241768[] = {Value(((-l_99680) * 0.55)), Value((W9_99678 * 1.8)), Value((-1.0)), Value(W9_99678)}; invoke(t241767, NM(242), SITE(153197), t241768, uint32_t(4)); }); });
(void)({ const Value t241769 = x_99638; invoke(t241769, NM(183), SITE(153198), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241770 = x_99638; invoke(t241770, NM(40), SITE(153199), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(448), SITE(153200)), Value(1.0), 1) && !truthy(c2_99645)) && !truthy(get(self, NM(908), SITE(153201))))) {
(void)({ const Value t241771 = self; ({ const Value t241772[] = {x_99638, ox_99640, y_99641, k_99642}; invoke(t241771, NM(537), SITE(153202), t241772, uint32_t(4)); }); });
}
if (truthy(({ const Value t241773 = get(self, NM(2935), SITE(153203)); !truthy(t241773) ? t241773 : Value(equal(get(self, NM(2361), SITE(153204)), TX(772))); }))) {
(void)({ const Value t241774 = self; ({ const Value t241775[] = {x_99638, ox_99640, y_99641, k_99642}; invoke(t241774, NM(1040), SITE(153205), t241775, uint32_t(4)); }); });
}
return undefined;
}
// clamp21 147083
Value w17065(const Call& c) { (void)c;     Value x_100408 = c[0]; Value t243580 = c[1]; if (t243580.undef()) t243580 = Value(0.0); Value a2_100409 = t243580; Value t243581 = c[2]; if (t243581.undef()) t243581 = Value(1.0); Value b_100410 = t243581; 
return (less(x_100408, a2_100409, 0) ? a2_100409 : (less(x_100408, b_100410, 1) ? b_100410 : x_100408));
}
// function 147838
Value w17137(const Call& c) { Globals& G = *now_; (void)c;   const Value x_100753 = c.fn->held_()[0]; const Value X_100762 = c.fn->held_()[1]; const Value h4_100756 = c.fn->held_()[2];  Value q3_100772 = c[0]; Value i_100773 = c[1]; 
return ({ const Value t244952[] = {x_100753, q3_100772, add(X_100762, Value((num(i_100773) * 62.0))), Value((num(h4_100756) - 9.0)), Value(17.5)}; call(G.figure_96, undefined, t244952, uint32_t(5)); });
}
// function 148453
Value w17217(const Call& c) { (void)c;   Box* id_100945 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_100950 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_100949 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_100962 = c.fn->held_()[3];  Value e_100984 = c[0]; 
if (({ Value t245491 = get(e_100984, NM(2424), SITE(156715)); !equal(t245491, id_100945->v); })) {
return undefined;
}
if ((({ Value t245492 = get(e_100984, NM(2515), SITE(156716)); (num(t245492) - num(last4_100950->v)); }) > 90.0)) {
(void)(vx_100949->v = Value(0.0));
}
(void)({ const Value t245493[] = {Value(true)}; call(end_100962, undefined, t245493, uint32_t(1)); });
return undefined;
}
// verdict 149191
Value w17287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246247 = c[0]; needObject(t246247); Value t246248 = get(t246247, NM(2132), SITE(157462)); if (t246248.undef()) t246248 = null; Value margin_101162 = t246248; Value t246249 = get(t246247, NM(2418), SITE(157463)); if (t246249.undef()) t246249 = Value(false); Value record_101163 = t246249; Value t246250 = get(t246247, NM(2083), SITE(157464)); if (t246250.undef()) t246250 = null; Value best2_101164 = t246250; Value t246251 = get(t246247, NM(2128), SITE(157465)); if (t246251.undef()) t246251 = get(get(self, NM(979), SITE(157466)), NM(2128), SITE(157467)); Value et_101165 = t246251; Value t246252 = get(t246247, NM(1818), SITE(157468)); if (t246252.undef()) t246252 = Value(false); Value foul_101166 = t246252; 
Value n3_101167 = get(self, NM(979), SITE(157469)); Value p_101168 = get(self, NM(2828), SITE(157470)); Value L3_101169 = get(self, NM(3693), SITE(157471)); Value W9_101170 = get(self, NM(1083), SITE(157472)); Value I2_101171 = get(self, NM(3677), SITE(157473));
if (truthy(get(n3_101167, NM(3709), SITE(157474)))) {
return undefined;
}
(void)({ const bool t246253 = true; set(n3_101167, NM(3709), Value(t246253), SITE(157475)); t246253; });
(void)({ const double t246254 = 0.0; set(p_101168, NM(1584), Value(t246254), SITE(157476)); t246254; });
(void)({ const double t246255 = 0.0; set(self, NM(3682), Value(t246255), SITE(157477)); t246255; });
if (truthy(foul_101166)) {
{
(void)({ const Value t246256 = self; ({ const Value t246257[] = {Value(0.5), Value(1.0), listed({TX(14171), TX(14172), TX(1078)}), made(SHAPE(2337), {Value(0.2)})}; invoke(t246256, NM(3695), SITE(157478), t246257, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t246258 = 0.0; set(p_101168, NM(3684), Value(t246258), SITE(157479)); t246258; });
(void)({ const double t246259 = 0.0; set(p_101168, NM(3686), Value(t246259), SITE(157480)); t246259; });
bool close3_101172 = (!looseEqual(margin_101162, null) && (std::fabs(num(margin_101162)) < 0.12)); bool won_101173 = (!looseEqual(margin_101162, null) && less(margin_101162, Value(0.0), 1));
if (!looseEqual(margin_101162, null)) {
(void)({ const Value t246260 = (won_101173 ? add(get(p_101168, NM(2114), SITE(157481)), Value(1.0)) : Value(0.0)); set(p_101168, NM(2114), t246260, SITE(157482)); t246260; });
}
Value big3_101174 = ({ const Value t246261[] = {Value(({ double t246266 = ({ double t246265 = ({ double t246262 = (((truthy(record_101163) ? 0.55 : 0.0) + (close3_101172 ? 0.4 : 0.0)) + (won_101173 ? 0.25 : 0.0)); (t246262 + (num(L3_101169) * 0.3)); }); (t246265 + (truthy(({ const Value t246264 = ({ const Value t246263 = best2_101164; !truthy(t246263) ? t246263 : et_101165; }); !truthy(t246264) ? t246264 : Value(less(et_101165, Value((num(best2_101164) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t246266 + (num(get(n3_101167, NM(1425), SITE(157483))) * 0.1)); }))}; call(G.lim2_4791, undefined, t246261, uint32_t(1)); });
if (truthy(get(n3_101167, NM(1242), SITE(157484)))) {
return undefined;
}
if (truthy(get(n3_101167, NM(994), SITE(157485)))) {
{
(void)({ const Value t246267 = self; ({ const Value t246268[] = {Value(0.6), Value(2.0), TX(1078), made(SHAPE(2342), {Value(0.3), Value(1.5)})}; invoke(t246267, NM(3695), SITE(157486), t246268, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_101167, NM(1448), SITE(157487)))) {
{
bool kept16_101175 = false;
for (Walk t246269(({ Arr* t246270 = array(1); spread(t246270, get(self, NM(1392), SITE(157488))); Value{t246270}; })); t246269.next();) { Value v_101176 = t246269.now();
if (equal(get(v_101176, NM(2169), SITE(157489)), TX(885))) {
{
(void)({ const Value t246271 = self; ({ const Value t246272[] = {v_101176, Value((kept16_101175 ? 0.5 : 0.95))}; invoke(t246271, NM(953), SITE(157490), t246272, uint32_t(2)); }); });
(void)(kept16_101175 = true);
}
}
}
}
} else {
(void)({ const Value t246273 = self; ({ const Value t246274[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t246273, NM(2179), SITE(157491), t246274, uint32_t(3)); }); });
}
if (truthy(({ const Value t246275 = get(n3_101167, NM(2007), SITE(157492)); !truthy(t246275) ? t246275 : Value(!truthy(record_101163)); }))) {
{
(void)({ const Value t246276 = self; ({ const Value t246277[] = {Value(2.0), listed({TX(1078), TX(885)}), made(SHAPE(2337), {Value(0.5)})}; invoke(t246276, NM(2838), SITE(157493), t246277, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_101174, Value(0.75), 1)) {
{
(void)({ const double t246278 = 1.0; set(self, NM(3681), Value(t246278), SITE(157494)); t246278; });
(void)({ const Value t246279 = self; ({ const Value t246280[] = {Value(2.0), TX(885), made(SHAPE(2343), {big3_101174, Value((truthy(get(n3_101167, NM(1448), SITE(157495))) ? 0.0 : 1.0))})}; invoke(t246279, NM(2838), SITE(157496), t246280, uint32_t(3)); }); });
(void)({ const Value t246281 = self; ({ const Value t246282[] = {Value(0.75), Value(2.0), listed({TX(885), TX(1078)}), made(SHAPE(2342), {big3_101174, Value((1.6 + (num(({ const Value t246283 = self; invoke(t246283, NM(1305), SITE(157497), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t246281, NM(3695), SITE(157498), t246282, uint32_t(4)); }); });
(void)({ const Value t246284 = self; ({ const Value t246285[] = {Value(0.7), Value(2.0), TX(14178), made(SHAPE(2339), {Value((2.6 + (1.6 * num(({ const Value t246286 = self; invoke(t246286, NM(1305), SITE(157499), nullptr, uint32_t(0)); })))))})}; invoke(t246284, NM(3695), SITE(157500), t246285, uint32_t(4)); }); });
(void)({ const Value t246287 = self; ({ const Value t246288[] = {Value((truthy(({ const Value t246289 = record_101163; truthy(t246289) ? t246289 : Value(close3_101172); })) ? 0.9 : 0.3)), Value(2.0), TX(14168), made(SHAPE(2339), {Value((7.0 + (2.5 * num(({ const Value t246290 = self; invoke(t246290, NM(1305), SITE(157501), nullptr, uint32_t(0)); })))))})}; invoke(t246287, NM(3695), SITE(157502), t246288, uint32_t(4)); }); });
(void)({ const Value t246291 = self; ({ const Value t246292[] = {Value((0.3 + (num(W9_101170) * 0.6))), Value(2.0), listed({TX(412), TX(1322), TX(14166), TX(14179)}), made(SHAPE(2339), {add(Value(1.2), ({ const Value t246293 = self; invoke(t246293, NM(1305), SITE(157503), nullptr, uint32_t(0)); }))})}; invoke(t246291, NM(3695), SITE(157504), t246292, uint32_t(4)); }); });
if (truthy(record_101163)) {
{
(void)({ const Value t246294 = self; ({ const Value t246295[] = {Value((num(W9_101170) * 0.8)), Value(2.0), listed({TX(412), TX(14179), TX(1322)}), made(SHAPE(2339), {Value((3.6 + (num(({ const Value t246296 = self; invoke(t246296, NM(1305), SITE(157505), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t246294, NM(3695), SITE(157506), t246295, uint32_t(4)); }); });
if ((({ Value t246297 = get(self, NM(361), SITE(157507)); (num(t246297) - num(get(p_101168, NM(3687), SITE(157508)))); }) > 4.0)) {
{
(void)({ const Value t246298 = get(self, NM(361), SITE(157509)); set(p_101168, NM(3687), t246298, SITE(157510)); t246298; });
(void)({ const Value t246299 = self; ({ const Value t246300[] = {Value((num(W9_101170) * 0.5)), Value(2.0), TX(14177), made(SHAPE(2341), {Value(7.0), Value(0.7)})}; invoke(t246299, NM(3695), SITE(157511), t246300, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_101174, Value(0.35), 1)) {
{
(void)({ const double t246301 = Jmax(num(get(self, NM(3681), SITE(157512))), 0.75); set(self, NM(3681), Value(t246301), SITE(157513)); t246301; });
(void)({ const Value t246302 = self; ({ const Value t246303[] = {Value(2.0), ((close3_101172 && !won_101173) ? listed({TX(885), TX(14167)}) : listed({TX(885), TX(885), TX(1078)})), made(SHAPE(2337), {big3_101174})}; invoke(t246302, NM(2838), SITE(157514), t246303, uint32_t(3)); }); });
(void)({ const Value t246304 = self; ({ const Value t246305[] = {Value(0.4), Value(2.0), TX(1078), made(SHAPE(2342), {Value((num(big3_101174) * 0.8)), Value(2.4)})}; invoke(t246304, NM(3695), SITE(157515), t246305, uint32_t(4)); }); });
if ((won_101173 || looseEqual(margin_101162, null))) {
(void)({ const Value t246306 = self; ({ const Value t246307[] = {Value(0.2), Value(2.0), TX(14178), made(SHAPE(2339), {Value((2.6 + (1.6 * num(({ const Value t246308 = self; invoke(t246308, NM(1305), SITE(157516), nullptr, uint32_t(0)); })))))})}; invoke(t246306, NM(3695), SITE(157517), t246307, uint32_t(4)); }); });
} else {
(void)({ const Value t246309 = self; ({ const Value t246310[] = {Value((close3_101172 ? 0.4 : 0.15)), Value(2.0), TX(14175), made(SHAPE(2339), {Value((2.6 + (1.4 * num(({ const Value t246311 = self; invoke(t246311, NM(1305), SITE(157518), nullptr, uint32_t(0)); })))))})}; invoke(t246309, NM(3695), SITE(157519), t246310, uint32_t(4)); }); });
}
(void)({ const Value t246312 = self; ({ const Value t246313[] = {Value((num(W9_101170) * 0.4)), Value(2.0), listed({TX(1322), TX(14166), TX(412)}), made(SHAPE(2339), {Value((1.0 + (num(({ const Value t246314 = self; invoke(t246314, NM(1305), SITE(157520), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t246312, NM(3695), SITE(157521), t246313, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t246315 = get(self, NM(3698), SITE(157522)); !truthy(t246315) ? t246315 : Value(less(I2_101171, Value(0.2), 1)); }))) {
{
(void)({ const Value t246316 = self; ({ const Value t246317[] = {Value(2.0), listed({TX(826), TX(885), TX(1078)}), made(SHAPE(2337), {Value(0.4)})}; invoke(t246316, NM(2838), SITE(157523), t246317, uint32_t(3)); }); });
(void)({ const Value t246318 = self; ({ const Value t246319[] = {Value(0.4), Value(2.0), TX(1078), made(SHAPE(2342), {Value(0.2), Value(2.0)})}; invoke(t246318, NM(3695), SITE(157524), t246319, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_101162, null) && less(margin_101162, Value((-0.8)), 0))) {
{
(void)({ const Value t246320 = self; ({ const Value t246321[] = {Value(0.6), Value(1.0), listed({TX(1078), TX(14172), TX(1078)}), made(SHAPE(2337), {Value(0.15)})}; invoke(t246320, NM(3695), SITE(157525), t246321, uint32_t(4)); }); });
(void)({ const Value t246322 = self; ({ const Value t246323[] = {Value(0.12), Value(1.0), TX(14175), made(SHAPE(2339), {Value(1.2)})}; invoke(t246322, NM(3695), SITE(157526), t246323, uint32_t(4)); }); });
}
} else {
if (won_101173) {
(void)({ const Value t246324 = self; ({ const Value t246325[] = {Value(2.0), listed({TX(1078), TX(1078), TX(885)}), made(SHAPE(2337), {Value(0.2)})}; invoke(t246324, NM(2838), SITE(157527), t246325, uint32_t(3)); }); });
} else {
(void)({ const Value t246326 = self; ({ const Value t246327[] = {Value(0.7), Value(1.0), listed({TX(1078), TX(1078), TX(885)}), made(SHAPE(2337), {Value(0.2)})}; invoke(t246326, NM(3695), SITE(157528), t246327, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// stir 149504
Value w17308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101238 = c[0]; 
(void)({ const Value t246707 = ({ const Value t246706[] = {add(get(self, NM(3681), SITE(157910)), x_101238)}; call(G.lim2_4791, undefined, t246706, uint32_t(1)); }); set(self, NM(3681), t246707, SITE(157911)); t246707; });
return undefined;
}
// function 150096
Value w17519(const Call& c) { (void)c;     Value e_101604 = c[0]; 
return Value((({ double t248554 = ({ double t248551 = ({ Value t248550 = ({ const Value t248546 = e_101604; ({ const Value t248547[] = {TX(1890)}; invoke(t248546, NM(54), SITE(159168), t248547, uint32_t(1)); }); }); (num(t248550) * num(({ Value t248549 = get(e_101604, NM(3762), SITE(159169)); add(t248549, Value(({ double t248548 = (0.6 * num(get(e_101604, NM(292), SITE(159170)))); (t248548 * num(get(e_101604, NM(3764), SITE(159171)))); }))); }))); }); (t248551 * (equal(get(e_101604, NM(1978), SITE(159172)), Value(0.0)) ? 0.0 : 1.0)); }); (t248554 * num(({ const Value t248552 = e_101604; ({ const Value t248553[] = {Value(155.0), Value(245.0)}; invoke(t248552, NM(421), SITE(159173), t248553, uint32_t(2)); }); }))); }) * 0.3));
}
// function 150130
Value w17551(const Call& c) { (void)c;     Value e_101636 = c[0]; 
return Value(((equal(get(e_101636, NM(445), SITE(159283)), TX(188)) || equal(get(e_101636, NM(445), SITE(159284)), TX(1511))) ? 0.35 : 0.0));
}
// function 150275
Value w17637(const Call& c) { (void)c;     Value e_101730 = c[0]; 
return Value(({ double t249235 = ({ double t249234 = ({ double t249231 = ({ Value t249230 = ({ const Value t249226 = e_101730; ({ const Value t249227[] = {TX(14199), TX(222)}; invoke(t249226, NM(54), SITE(159505), t249227, uint32_t(2)); }); }); (num(t249230) * num(({ const Value t249228 = e_101730; ({ const Value t249229[] = {Value(0.0), Value(5.0)}; invoke(t249228, NM(404), SITE(159506), t249229, uint32_t(2)); }); }))); }); (t249231 * (equal(get(e_101730, NM(403), SITE(159507)), TX(6865)) ? 1.5 : 0.5)); }); (t249234 * num(add(Value(0.5), ({ const Value t249232 = e_101730; ({ const Value t249233[] = {Value(50.0), Value(210.0)}; invoke(t249232, NM(421), SITE(159508), t249233, uint32_t(2)); }); })))); }); (t249235 * (truthy(get(e_101730, NM(1794), SITE(159509))) ? 0.5 : 1.0)); }));
}
// function 150312
Value w17672(const Call& c) { (void)c;     Value e_101765 = c[0]; 
return Value((({ Value t249457 = ({ const Value t249453 = e_101765; ({ const Value t249454[] = {TX(214), TX(1890), TX(8141)}; invoke(t249453, NM(54), SITE(159628), t249454, uint32_t(3)); }); }); (num(t249457) * num(({ const Value t249455 = e_101765; ({ const Value t249456[] = {Value((-1.0)), Value(4.0)}; invoke(t249455, NM(404), SITE(159629), t249456, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153048
Value w18094(const Call& c) { (void)c;     Value a2_103091 = c[0]; 
return listed({a2_103091, get(a2_103091, NM(7), SITE(163948))});
}
// share 154207
Value w18184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103584 = c[0]; 
Value h4_103585 = get(self, NM(150), SITE(165193));
if (truthy(({ const bool t255861 = !truthy(h4_103585); t255861 ? Value(t255861) : get(self, NM(375), SITE(165194)); }))) {
return Value(1.0);
}
Value g_103586 = ({ const Value t255862[] = {v_103584, ({ const Value t255863 = get(h4_103585, NM(1931), SITE(165195)); truthy(t255863) ? t255863 : Value(0.0); })}; call(G.wetShare_4767, undefined, t255862, uint32_t(2)); });
(void)(g_103586 = ({ Value t255867 = g_103586; add(t255867, Value(({ double t255866 = ({ double t255864 = Jmin(num(g_103586), 0.1); (t255864 - num(g_103586)); }); (t255866 * num(({ const Value t255865[] = {get(h4_103585, NM(2983), SITE(165196)), Value(0.0), Value(0.6)}; call(G.ease_258, undefined, t255865, uint32_t(3)); }))); }))); }));
return ({ Value t255870 = g_103586; add(t255870, Value(({ double t255869 = ({ double t255868 = Jmin(num(g_103586), 0.04); (t255868 - num(g_103586)); }); (t255869 * num(get(h4_103585, NM(2956), SITE(165197)))); }))); });
}
// say6 155450
Value w18314(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_104400 = c.fn->held_()[0];  Value k_104412 = c[0]; Value x_104413 = c[1]; Value t257839 = c[2]; if (t257839.undef()) t257839 = Value(0.0); Value near13_104414 = t257839; 
Value w_104415 = element(get(self, NM(2115), SITE(166981)), k_104412);
if (((equal(w_104415, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_104415) - num(x_104413)))), near13_104414, 1)) || (equal(x_104413, Value(0.0)) && !equal(w_104415, Value(0.0))))) {
{
(void)({ const Value t257840 = x_104413; put(get(self, NM(2115), SITE(166982)), k_104412, t257840); t257840; });
(void)({ const Value t257841[] = {k_104412, x_104413}; call(send2_104400, undefined, t257841, uint32_t(2)); });
}
}
return undefined;
}
// function 155806
Value w18351(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_104487 = c[0]; 
(void)({ const Value t258188 = null; set(self, NM(2763), t258188, SITE(167447)); t258188; });
if (!truthy(({ const Value t258189 = m3_104487; invoke(t258189, NM(3620), SITE(167448), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258190 = G.CANNOT_246; set(self, NM(3619), t258190, SITE(167449)); t258190; });
} else {
if (truthy(get(self, NM(1760), SITE(167450)))) {
(void)({ const Value t258192 = ({ const Value t258191[] = {self}; construct(get(m3_104487, NM(3622), SITE(167451)), t258191, uint32_t(1)); }); set(self, NM(1509), t258192, SITE(167452)); t258192; });
}
}
return undefined;
}
// draw 156266
Value w18392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104678 = c[0]; 
(void)({ const Value t258947 = get(self, NM(78), SITE(168426)); ({ const Value t258948[] = {Value(!truthy(({ const Value t258952 = get(self, NM(1760), SITE(168427)); !truthy(t258952) ? t258952 : ({ Value t258950; t258950 = ({ const Value t258951 = get(self, NM(1509), SITE(168428)); if (t258951.none()) goto L258949; get(t258951, NM(553), SITE(168429)); }); L258949: t258950; }); })))}; invoke(t258947, NM(2480), SITE(168430), t258948, uint32_t(1)); }); });
{ Finally fin_258953([&] {
(void)({ const Value t258954 = get(self, NM(78), SITE(168431)); invoke(t258954, NM(76), SITE(168432), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t258955 = self; ({ const Value t258956[] = {t_104678}; invoke(t258955, NM(296), SITE(168433), t258956, uint32_t(1)); }); });
}
}
return undefined;
}
// paint 156274
Value w18393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104679 = c[0]; 
Box* wedge2_104715 = box();
Box* pour_104722 = box();
Box* fuel2_104723 = box();
Box* level2_104725 = box();
if (truthy(({ const bool t258962 = !truthy(({ const Value t258957 = get(self, NM(1760), SITE(168434)); !truthy(t258957) ? t258957 : get(self, NM(1509), SITE(168435)); })); !t258962 ? Value(t258962) : ({ const Value t258958 = get(get(self, NM(78), SITE(168436)), NM(511), SITE(168437)); ({ const Value t258959[] = {({ const Value t258960 = G.TICK_239; invoke(t258960, NM(54), SITE(168438), nullptr, uint32_t(0)); }), ({ const Value t258961 = get(t_104679, NM(1438), SITE(168439)); !t258961.none() ? t258961 : Value((num(get(t_104679, NM(1904), SITE(168440))) / 3.6)); })}; invoke(t258958, NM(423), SITE(168441), t258959, uint32_t(2)); }); }); }))) {
(void)({ const Value t258963 = get(self, NM(78), SITE(168442)); invoke(t258963, NM(2432), SITE(168443), nullptr, uint32_t(0)); });
}
Value x_104680 = ({ const Value t258964 = get(self, NM(78), SITE(168444)); invoke(t258964, NM(1225), SITE(168445), nullptr, uint32_t(0)); });
if ((!truthy(x_104680) || !truthy(get(self, NM(149), SITE(168446))))) {
return undefined;
}
const Value t258965 = get(self, NM(78), SITE(168447)); needObject(t258965); Value w_104681 = get(t258965, NM(4), SITE(168448)); Value h4_104682 = get(t258965, NM(202), SITE(168449)); Value i_104683 = ({ const Value t258966 = get(self, NM(3625), SITE(168450)); invoke(t258966, NM(970), SITE(168451), nullptr, uint32_t(0)); }); Value g_104684 = ({ const Value t258967 = get(self, NM(3625), SITE(168452)); invoke(t258967, NM(3908), SITE(168453), nullptr, uint32_t(0)); }); bool mph_104685 = less(get(G.U_21, NM(163), SITE(168454)), Value(1.0), 0);
(void)({ g_104684; undefined; });
(void)({ const Value t258968 = self; ({ const Value t258969[] = {i_104683}; invoke(t258968, NM(904), SITE(168455), t258969, uint32_t(1)); }); });
(void)({ const Value t258971 = ({ const Value t258970 = get(t_104679, NM(1438), SITE(168456)); !t258970.none() ? t258970 : Value((num(get(t_104679, NM(1904), SITE(168457))) / 3.6)); }); set(self, NM(940), t258971, SITE(168458)); t258971; });
Value f3_104686 = ({ const Value t258972 = self; invoke(t258972, NM(297), SITE(168459), nullptr, uint32_t(0)); }); Value much2_104687 = get(G.HUD_66, NM(248), SITE(168460)); Value two8_104688 = ({ const bool t258975 = (less(h4_104682, Value(170.0), 1) && ({ Value t258973 = get(t_104679, NM(3928), SITE(168461)); !equal(t258973, ({ 0.0; undefined; })); })); !t258975 ? Value(t258975) : ({ const bool t258974 = !truthy(much2_104687); t258974 ? Value(t258974) : get(f3_104686, NM(325), SITE(168462)); }); }); Value cabin__104689 = ({ const bool t258978 = ((!truthy(get(f3_104686, NM(325), SITE(168463))) && less(much2_104687, Value(0.0), 1)) && less(much2_104687, Value(3.0), 0)); !t258978 ? Value(t258978) : ({ const Value t258976 = get(get(global(NM(5), SITE(168464)), NM(6), SITE(168465)), NM(18), SITE(168466)); ({ const Value t258977[] = {TX(4896)}; invoke(t258976, NM(2413), SITE(168467), t258977, uint32_t(1)); }); }); }); double prof_104690 = (truthy(({ const Value t258982 = ({ const Value t258981 = ({ const Value t258980 = ({ const Value t258979 = get(get(self, NM(199), SITE(168469)), NM(424), SITE(168470)); !truthy(t258979) ? t258979 : Value(less(much2_104687, Value(2.0), 0)); }); !truthy(t258980) ? t258980 : Value(less(h4_104682, Value(190.0), 1)); }); !truthy(t258981) ? t258981 : Value(!truthy(get(f3_104686, NM(325), SITE(168471)))); }); !truthy(t258982) ? t258982 : Value(less(global(NM(10), SITE(168472)), Value(680.0), 1)); })) ? (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_104686, NM(1156), SITE(168468))) ? 75.0 : 67.0) : (truthy(cabin__104689) ? 107.0 : 62.0)) : 0.0); double info_104691 = (truthy(two8_104688) ? 38.0 : (truthy(cabin__104689) ? (less(much2_104687, Value(1.0), 1) ? 0.0 : (truthy(prof_104690) ? 22.0 : (less(global(NM(10), SITE(168473)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t258983 = less(much2_104687, Value(1.0), 1); t258983 ? Value(t258983) : call(G.few_77, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_104692 = (truthy(get(f3_104686, NM(1156), SITE(168475))) ? add(get(f3_104686, NM(1156), SITE(168474)), Value(prof_104690)) : Value(0.0)); Value H6_104693 = (truthy(get(f3_104686, NM(1156), SITE(168476))) ? h4_104682 : Value((num(h4_104682) - prof_104690))); double foot8_104694 = (truthy(get(f3_104686, NM(325), SITE(168477))) ? (num(H6_104693) * 0.33) : 0.0);
{
Value wide4_104754 = ({ const Value t258986 = ({ const Value t258985 = ({ const Value t258984 = get(f3_104686, NM(325), SITE(168478)); !truthy(t258984) ? t258984 : Value(!truthy(get(f3_104686, NM(2048), SITE(168479)))); }); !truthy(t258985) ? t258985 : Value(!truthy(get(f3_104686, NM(398), SITE(168480)))); }); !truthy(t258986) ? t258986 : get(f3_104686, NM(3927), SITE(168481)); }); double room8_104755 = (truthy(wide4_104754) ? ({ double t258992 = (num(get(get(f3_104686, NM(3927), SITE(168482)), NM(29), SITE(168483))) - 2.0); Jmin(t258992, ({ double t258991 = Jround((num(w_104681) * (truthy(({ const Value t258989 = G.SLIM2_4941; ({ const Value t258990[] = {i_104683}; invoke(t258989, NM(305), SITE(168485), t258990, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t258987 = G.PLATE_4942; ({ const Value t258988[] = {i_104683}; invoke(t258987, NM(305), SITE(168484), t258988, uint32_t(1)); }); })) ? 0.423 : (equal(i_104683, Value(15.0)) ? 0.396 : 0.406))))); (t258991 - Jround(num(get(get(f3_104686, NM(3927), SITE(168486)), NM(12), SITE(168487))))); })); }) : 0.0);
(void)({ Value t258994 = G.HUD_66; ({ const double t258993 = (((room8_104755 >= 186.0) && less(get(G.HUD_66, NM(2544), SITE(168488)), Value(3.0), 1)) ? room8_104755 : 0.0); set(t258994, NM(2542), Value(t258993), SITE(168489)); t258993; }); });
(void)({ Value t258998 = G.HUD_66; ({ const double t258997 = (truthy(({ const Value t258996 = ({ const Value t258995 = wide4_104754; !truthy(t258995) ? t258995 : get(self, NM(1760), SITE(168490)); }); !truthy(t258996) ? t258996 : Value(equal(get(g_104684, NM(769), SITE(168491)), Value(0.0))); })) ? room8_104755 : 0.0); set(t258998, NM(445), Value(t258997), SITE(168492)); t258997; }); });
Value B13_104756 = get(get(global(NM(5), SITE(168493)), NM(6), SITE(168494)), NM(18), SITE(168495)); bool on13_104757 = less(call(G.eights_99, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t258999 = B13_104756; ({ const Value t259000[] = {TX(47)}; invoke(t258999, NM(2413), SITE(168496), t259000, uint32_t(1)); }); }), Value(on13_104757))) {
(void)({ const Value t259001 = B13_104756; ({ const Value t259002[] = {TX(47), Value(on13_104757)}; invoke(t259001, NM(19), SITE(168497), t259002, uint32_t(2)); }); });
}
}
Value st4_104695 = made(SHAPE(2505), {get(self, NM(1760), SITE(168498)), ({ const Value t259003 = get(self, NM(3914), SITE(168499)); truthy(t259003) ? t259003 : Value(0.0); }), (truthy(get(self, NM(1760), SITE(168500))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t259004 = get(t_104679, NM(1430), SITE(168501)); equal(t259004, ({ 0.0; undefined; })); }) || less(get(t_104679, NM(1430), SITE(168502)), Value(0.0), 1))), get(self, NM(1819), SITE(168503)), ({ const Value t259005 = get(t_104679, NM(1438), SITE(168504)); !t259005.none() ? t259005 : Value((num(get(t_104679, NM(1904), SITE(168505))) / 3.6)); }), lengthOf(element(G.ART_1559, i_104683), SITE(168506)), i_104683, get(self, NM(54), SITE(168507)), get(get(self, NM(927), SITE(168508)), NM(892), SITE(168509)), get(get(self, NM(927), SITE(168510)), NM(1323), SITE(168511)), get(get(self, NM(927), SITE(168512)), NM(650), SITE(168513)), get(get(get(self, NM(927), SITE(168514)), NM(2306), SITE(168515)), NM(646), SITE(168516)), get(self, NM(3929), SITE(168517)), (truthy(get(f3_104686, NM(325), SITE(168524))) ? Value(({ Value t259006 = get(f3_104686, NM(478), SITE(168518)); (num(t259006) - (0.12 * num(get(self, NM(873), SITE(168519))))); })) : (less(much2_104687, Value(2.0), 1) ? Value(0.64) : (less(H6_104693, Value(200.0), 1) ? Value((({ double t259009 = ({ double t259008 = ((num(H6_104693) - num(lie2_104692)) - info_104691); (t259008 - ({ double t259007 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_104687)) * num(H6_104693)); Jmax(t259007, (14.0 + (74.0 * num(get(self, NM(873), SITE(168520)))))); })); }); Jmin(t259009, num(((less(get(f3_104686, NM(510), SITE(168522)), Value(200.0), 1) && !truthy(get(self, NM(1760), SITE(168523)))) ? Value((num(get(f3_104686, NM(510), SITE(168521))) - 24.0)) : H6_104693))); }) / num(H6_104693))) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(873), SITE(168525))))), Value(({ double t259013 = (truthy(get(f3_104686, NM(2048), SITE(168526))) ? 1.16 : 1.0); (t259013 * (1.0 + ({ Value t259012 = get(self, NM(873), SITE(168527)); (num(t259012) * num(({ const Value t259011 = ({ Value t259010 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t259010, get(self, NM(1136), SITE(168528))); }); !t259011.none() ? t259011 : Value(0.0); }))); }))); })), get(self, NM(121), SITE(168529)), Value(function(w18394, "laid", 4, {i_104683, self}, 2)), ({ const Value t259014 = get(self, NM(2065), SITE(168530)); ({ const Value t259015[] = {t_104679, Value(0.0), Value(0.0)}; invoke(t259014, NM(1196), SITE(168531), t259015, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t259019 = ({ const Value t259016 = get(t_104679, NM(0), SITE(168532)); truthy(t259016) ? t259016 : Value(0.0); }); (num(t259019) / num(({ const Value t259018 = get(({ const Value t259017 = get(self, NM(3625), SITE(168533)); invoke(t259017, NM(2284), SITE(168534), nullptr, uint32_t(0)); }), NM(1919), SITE(168535)); truthy(t259018) ? t259018 : Value(7000.0); }))); }))), get(self, NM(2472), SITE(168536)), get(self, NM(467), SITE(168537)), ({ const Value t259021 = self; Value t259020 = get(t259021, NM(1431), SITE(168538)); if (t259020.none()) { t259020 = ({ const Value t259022 = self; invoke(t259022, NM(1466), SITE(168540), nullptr, uint32_t(0)); }); set(t259021, NM(1431), t259020, SITE(168539)); } t259020; }), get(self, NM(1372), SITE(168541)), ({ const Value t259023 = get(self, NM(3909), SITE(168542)); !truthy(t259023) ? t259023 : Value((std::fabs(num(get(t_104679, NM(1904), SITE(168543)))) > 1.0)); }), ({ const Value t259025 = get(self, NM(287), SITE(168544)); !truthy(t259025) ? t259025 : made(SHAPE(2313), {(truthy(({ const Value t259024 = get(get(self, NM(287), SITE(168547)), NM(1406), SITE(168548)); !truthy(t259024) ? t259024 : Value(less(get(t_104679, NM(1430), SITE(168549)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(287), SITE(168545)), NM(478), SITE(168546))), get(get(self, NM(287), SITE(168550)), NM(454), SITE(168551)), get(get(self, NM(287), SITE(168552)), NM(578), SITE(168553)), Value((less(get(t_104679, NM(1430), SITE(168554)), Value(0.0), 1) && less(get(t_104679, NM(38), SITE(168555)), Value(0.0), 0)))}); }), get(self, NM(132), SITE(168556)), get(self, NM(153), SITE(168557)), (mph_104685 ? TX(750) : ({ 0.0; undefined; })), ({ const Value t259027 = ({ Value t259026 = G.SHARE3_4933; element(t259026, get(get(self, NM(199), SITE(168558)), NM(627), SITE(168559))); }); !t259027.none() ? t259027 : Value(0.85); }), get(g_104684, NM(448), SITE(168560)), Value(function(w18396, "car", 6, {i_104683, w_104681, H6_104693, self}, 2))}); Value box10_104696 = made(SHAPE(2317), {Value(0.0), Value(0.0), w_104681, H6_104693, Value((truthy(get(get(self, NM(78), SITE(168563)), NM(577), SITE(168564))) ? (num(add(get(get(self, NM(78), SITE(168561)), NM(577), SITE(168562)), h4_104682)) - num(H6_104693)) : 0.0))}); Value flat11_104697 = Value(function(w18398, "flat11", 0, {x_104680, box10_104696, st4_104695, self}, 2)); Value r_104698 = (truthy(({ const Value t259048 = get(self, NM(1760), SITE(168599)); !truthy(t259048) ? t259048 : get(self, NM(1509), SITE(168600)); })) ? ({ const Value t259028 = get(self, NM(1509), SITE(168565)); ({ const Value t259029[] = {x_104680, box10_104696, st4_104695, made(SHAPE(2506), {get(g_104684, NM(769), SITE(168566)), t_104679, lie2_104692, Value(({ double t259033 = (truthy(({ const Value t259031 = ({ const bool t259030 = equal(get(g_104684, NM(769), SITE(168568)), Value(2.0)); !t259030 ? Value(t259030) : get(f3_104686, NM(1156), SITE(168569)); }); !truthy(t259031) ? t259031 : Value(less(get(f3_104686, NM(510), SITE(168570)), Value(200.0), 1)); })) ? ((num(H6_104693) - num(get(f3_104686, NM(510), SITE(168567)))) + 14.0) : 0.0); Jmax(t259033, num(({ Value t259032 = add(add(Value(((equal(much2_104687, Value(2.0)) && !truthy(get(f3_104686, NM(325), SITE(168572)))) ? (truthy(cabin__104689) ? (less(global(NM(10), SITE(168571)), Value(680.0), 1) ? 58.0 : 62.0) : 20.0) : info_104691)), lie2_104692), Value(4.0)); add(t259032, (equal(get(g_104684, NM(769), SITE(168573)), Value(2.0)) ? call(G.stoop_65, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_104687, Value(2.0), 1) && !truthy(get(f3_104686, NM(325), SITE(168574))))), ({ Value t259035; t259035 = ({ const Value t259036 = get(self, NM(3625), SITE(168575)); const Value t259037 = get(t259036, NM(2284), SITE(168576)); if (t259037.none()) goto L259034; call(t259037, t259036, nullptr, uint32_t(0)); }); L259034: t259035; }), (truthy(({ const Value t259046 = ({ const Value t259044 = get(f3_104686, NM(1156), SITE(168589)); !truthy(t259044) ? t259044 : Value(!equal(get(g_104684, NM(769), SITE(168590)), Value(2.0))); }); !truthy(t259046) ? t259046 : Value(!truthy(({ const Value t259045 = get(g_104684, NM(769), SITE(168591)); !truthy(t259045) ? t259045 : Value(less(get(element(G.ART_1559, i_104683), NM(42), SITE(168592)), Value(1.9), 2)); }))); })) ? Value((({ double t259042 = (num(h4_104682) * 0.2); Jmax(t259042, ({ double t259041 = ({ double t259039 = (less(get(element(G.ART_1559, i_104683), NM(42), SITE(168578)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART_1559, i_104683), NM(42), SITE(168577)), Value(1.9), 1) ? 0.48 : 0.4)); (t259039 * ({ double t259038 = (num(h4_104682) - num(get(f3_104686, NM(1156), SITE(168579)))); (t259038 - (less(get(element(G.ART_1559, i_104683), NM(42), SITE(168581)), Value(1.9), 1) ? (less(global(NM(10), SITE(168580)), Value(680.0), 1) ? 62.0 : 0.0) : prof_104690)); })); }); Jmin(t259041, num((less(get(f3_104686, NM(510), SITE(168584)), Value(200.0), 1) ? Value(({ Value t259040 = get(f3_104686, NM(510), SITE(168582)); (num(t259040) - ((less(get(element(G.ART_1559, i_104683), NM(42), SITE(168583)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_104681))); })) : h4_104682))); })); }) / num(h4_104682))) : (((!truthy(get(f3_104686, NM(325), SITE(168587))) && less(much2_104687, Value(3.0), 0)) && less(get(element(G.ART_1559, i_104683), NM(42), SITE(168588)), Value(1.9), 1)) ? Value(({ double t259043 = (less(get(element(G.ART_1559, i_104683), NM(42), SITE(168585)), Value(3.0), 1) ? 0.58 : 0.48); (t259043 * (less(global(NM(10), SITE(168586)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_104690) / num(H6_104693))) : 1.0)); })) : ({ 0.0; undefined; }))), Value((((!truthy(get(f3_104686, NM(325), SITE(168593))) && less(much2_104687, Value(3.0), 0)) && less(get(element(G.ART_1559, i_104683), NM(42), SITE(168594)), Value(3.0), 1)) ? (num(w_104681) * 0.46) : 0.0)), get(f3_104686, NM(325), SITE(168595)), get(f3_104686, NM(2048), SITE(168596)), Value(function(w18399, "floor", 0, {f3_104686}, 2)), Value((truthy(({ const Value t259047 = self; invoke(t259047, NM(288), SITE(168597), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat11_104697}; invoke(t259028, NM(333), SITE(168598), t259029, uint32_t(5)); }); }) : call(flat11_104697, undefined, nullptr, uint32_t(0)));
{
Value c2_104777 = ({ const Value t259050 = self; Value t259049 = get(t259050, NM(887), SITE(168601)); if (!truthy(t259049)) { t259049 = construct(G.Cover_254, nullptr, uint32_t(0)); set(t259050, NM(887), t259049, SITE(168602)); } t259049; });
if (less(({ const Value t259051 = c2_104777; ({ const Value t259052[] = {({ const Value t259054 = ({ const Value t259053 = get(self, NM(1760), SITE(168603)); !truthy(t259053) ? t259053 : Value(!truthy(get(self, NM(3619), SITE(168604)))); }); !truthy(t259054) ? t259054 : Value(!truthy(get(self, NM(964), SITE(168605)))); }), get(self, NM(1509), SITE(168606)), ({ const Value t259055 = get(t_104679, NM(1438), SITE(168607)); !t259055.none() ? t259055 : Value((num(get(t_104679, NM(1904), SITE(168608))) / 3.6)); }), ({ const Value t259056 = get(self, NM(3919), SITE(168609)); truthy(t259056) ? t259056 : Value(0.0); })}; invoke(t259051, NM(423), SITE(168610), t259052, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C6_104778 = ({ const Value t259057 = get(self, NM(149), SITE(168611)); ({ const Value t259058[] = {get(self, NM(1819), SITE(168612))}; invoke(t259057, NM(117), SITE(168613), t259058, uint32_t(1)); }); }); Value q2_104779 = ({ const Value t259063 = ({ const Value t259061 = ({ const Value t259059 = listed({get(get(C6_104778, NM(120), SITE(168614)), NM(391), SITE(168615)), get(get(C6_104778, NM(120), SITE(168616)), NM(1381), SITE(168617))}); ({ const Value t259060[] = {Value(function(w18400, "", 1, {self}, 2))}; invoke(t259059, NM(16), SITE(168618), t259060, uint32_t(1)); }); }); ({ const Value t259062[] = {Value(function(w18401, "", 1, {}, 2))}; invoke(t259061, NM(380), SITE(168619), t259062, uint32_t(1)); }); }); truthy(t259063) ? t259063 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_104780 = ({ Value t259065; t259065 = ({ const Value t259067 = ({ Value t259066 = G.GO3_4936; element(t259066, get(get(self, NM(199), SITE(168620)), NM(79), SITE(168621))); }); if (t259067.none()) goto L259064; ({ const Value t259068[] = {Value(function(w18402, "", 1, {C6_104778}, 2))}; invoke(t259067, NM(380), SITE(168622), t259068, uint32_t(1)); }); }); L259064: t259065; });
(void)({ const double t259069 = (truthy(get(f3_104686, NM(325), SITE(168623))) ? (num(H6_104693) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H6_104693) * 0.3))), H6_104693)) - info_104691) / 2.0)); set(c2_104777, NM(594), Value(t259069), SITE(168624)); t259069; });
double lies4_104781 = Jmin(0.92, num(({ const Value t259070 = get(r_104698, NM(357), SITE(168625)); truthy(t259070) ? t259070 : Value(0.0); }))); Value soil_104782 = ((lies4_104781 > 0.02) ? ({ const Value t259071 = q2_104779; ({ const Value t259072[] = {Value(function(w18403, "", 2, {Value(lies4_104781)}, 2))}; invoke(t259071, NM(16), SITE(168626), t259072, uint32_t(1)); }); }) : q2_104779);
(void)({ const Value t259073 = c2_104777; ({ const Value t259074[] = {x_104680, box10_104696, get(r_104698, NM(241), SITE(168627)), ({ Value t259076; t259076 = ({ const Value t259077 = get(r_104698, NM(241), SITE(168628)); if (t259077.none()) goto L259075; const Value t259078 = get(t259077, NM(296), SITE(168629)); if (t259078.none()) goto L259075; ({ const Value t259079[] = {soil_104782}; call(t259078, t259077, t259079, uint32_t(1)); }); }); L259075: t259076; }), ({ const Value t259083 = ({ Value t259081; t259081 = ({ const Value t259082 = get(self, NM(1509), SITE(168630)); if (t259082.none()) goto L259080; get(t259082, NM(302), SITE(168631)); }); L259080: t259081; }); !t259083.none() ? t259083 : Value((truthy(get(f3_104686, NM(325), SITE(168632))) ? 0.3 : 0.5)); }), ({ const Value t259092 = ({ const Value t259091 = (truthy(({ const Value t259090 = ({ const Value t259088 = get(self, NM(3895), SITE(168634)); !truthy(t259088) ? t259088 : Value(({ Value t259087 = element(get(self, NM(3895), SITE(168635)), 2.0); equal(t259087, get(get(self, NM(199), SITE(168636)), NM(79), SITE(168637))); })); }); !truthy(t259090) ? t259090 : Value((std::fabs(({ Value t259089 = element(get(self, NM(3895), SITE(168638)), 0.0); (num(t259089) - num(get(self, NM(1819), SITE(168639)))); })) < 60.0)); })) ? element(get(self, NM(3895), SITE(168633)), 1.0) : ({ Value t259085; t259085 = ({ const Value t259086 = pick7_104780; if (t259086.none()) goto L259084; element(t259086, 1.0); }); L259084: t259085; })); truthy(t259091) ? t259091 : get(get(C6_104778, NM(120), SITE(168640)), NM(65), SITE(168641)); }); truthy(t259092) ? t259092 : TX(2); }), Value(Jmod(num(get(C6_104778, NM(128), SITE(168642))), 9973.0)), get(c2_104777, NM(594), SITE(168643))}; invoke(t259073, NM(333), SITE(168644), t259074, uint32_t(8)); }); });
}
}
}
(void)({ const Value t259093 = get(r_104698, NM(175), SITE(168645)); set(self, NM(3898), t259093, SITE(168646)); t259093; });
(void)({ const bool t259095 = ({ Value t259094 = get(r_104698, NM(1441), SITE(168647)); less(t259094, Value((truthy(get(self, NM(223), SITE(168648))) ? 0.12 : 0.3)), 1); }); set(self, NM(223), Value(t259095), SITE(168649)); t259095; });
(void)({ const Value t259096 = get(r_104698, NM(1441), SITE(168650)); set(self, NM(1441), t259096, SITE(168651)); t259096; });
(void)({ const Value t259098 = (truthy(get(r_104698, NM(241), SITE(168655))) ? ({ const Value t259097[] = {get(r_104698, NM(241), SITE(168652)), get(self, NM(149), SITE(168653)), get(self, NM(1819), SITE(168654))}; call(G.within_323, undefined, t259097, uint32_t(3)); }) : null); set(self, NM(521), t259098, SITE(168656)); t259098; });
(void)({ const Value t259099 = get(r_104698, NM(268), SITE(168657)); set(self, NM(268), t259099, SITE(168658)); t259099; });
(void)({ const Value t259100 = get(r_104698, NM(312), SITE(168659)); set(self, NM(312), t259100, SITE(168660)); t259100; });
(void)({ const Value t259101 = get(r_104698, NM(224), SITE(168661)); set(self, NM(224), t259101, SITE(168662)); t259101; });
(void)({ const Value t259104 = ({ const Value t259103 = self; Value t259102 = get(t259103, NM(2049), SITE(168663)); if (!truthy(t259102)) { t259102 = construct(G.RoadFeel_4931, nullptr, uint32_t(0)); set(t259103, NM(2049), t259102, SITE(168664)); } t259102; }); ({ const Value t259105[] = {made(SHAPE(2507), {get(self, NM(149), SITE(168665)), get(r_104698, NM(150), SITE(168666)), get(self, NM(1819), SITE(168667)), ({ const Value t259106 = get(t_104679, NM(1438), SITE(168668)); !t259106.none() ? t259106 : Value((num(get(t_104679, NM(1904), SITE(168669))) / 3.6)); }), Value(({ Value t259110 = get(({ const Value t259107 = get(element(G.ART_1559, i_104683), NM(624), SITE(168670)); ({ const Value t259108[] = {Value((-1.0))}; invoke(t259107, NM(54), SITE(168671), t259108, uint32_t(1)); }); }), NM(7), SITE(168672)); (num(t259110) - (num(({ Value t259109 = get(element(G.ART_1559, i_104683), NM(575), SITE(168673)); add(t259109, get(element(G.ART_1559, i_104683), NM(577), SITE(168674))); })) / 2.0)); })), get(self, NM(3919), SITE(168675)), get(({ const Value t259111[] = {get(self, NM(149), SITE(168676))}; call(G.liveOf_1989, undefined, t259111, uint32_t(1)); }), NM(627), SITE(168677)), get(r_104698, NM(357), SITE(168678)), get(get(r_104698, NM(150), SITE(168679)), NM(519), SITE(168680)), Value((less(get(get(self, NM(927), SITE(168681)), NM(892), SITE(168682)), Value(0.4), 1) || !!truthy(get(self, NM(964), SITE(168683))))), (truthy(get(self, NM(964), SITE(168685))) ? null : get(self, NM(927), SITE(168684)))}), Value(function(w18404, "", 2, {self}, 2))}; invoke(t259104, NM(423), SITE(168686), t259105, uint32_t(2)); }); });
{
Value A3_104790 = get(self, NM(521), SITE(168687)); double l2_104791 = (truthy(A3_104790) ? (num(({ Value t259113 = ({ Value t259112 = element(A3_104790, 0.0); add(t259112, element(A3_104790, 1.0)); }); add(t259113, element(A3_104790, 2.0)); })) / 3.0) : 0.0); double p_104792 = (l2_104791 * ({ Value t259131 = ({ const Value t259114 = get(r_104698, NM(357), SITE(168688)); truthy(t259114) ? t259114 : Value(0.0); }); Value t259132 = ({ const Value t259118 = ({ Value t259116; t259116 = ({ const Value t259117 = get(r_104698, NM(241), SITE(168689)); if (t259117.none()) goto L259115; get(t259117, NM(1185), SITE(168690)); }); L259115: t259116; }); truthy(t259118) ? t259118 : Value(0.0); }); Value t259133 = ({ const Value t259119 = get(get(r_104698, NM(150), SITE(168691)), NM(209), SITE(168692)); truthy(t259119) ? t259119 : Value(0.0); }); double t259134 = (truthy(({ Value t259121; t259121 = ({ const Value t259123 = ({ const Value t259122 = get(get(get(self, NM(149), SITE(168693)), NM(79), SITE(168694)), NM(418), SITE(168695)); if (t259122.none()) goto L259120; element(t259122, get(get(r_104698, NM(150), SITE(168696)), NM(403), SITE(168697))); }); if (t259123.none()) goto L259120; get(t259123, NM(508), SITE(168698)); }); L259120: t259121; })) ? 0.7 : 0.0); double t259135 = (truthy(get(get(get(self, NM(149), SITE(168699)), NM(79), SITE(168700)), NM(888), SITE(168701))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t259131), num(t259132)), num(t259133)), t259134), t259135), num(({ const Value t259130 = ({ const Value t259129 = ({ const Value t259125 = get(self, NM(1760), SITE(168702)); !truthy(t259125) ? t259125 : Value(equal(get(({ const Value t259124 = get(self, NM(3625), SITE(168703)); invoke(t259124, NM(3908), SITE(168704), nullptr, uint32_t(0)); }), NM(769), SITE(168705)), Value(1.0))); }); !truthy(t259129) ? t259129 : ({ Value t259127; t259127 = ({ const Value t259128 = get(self, NM(1509), SITE(168706)); if (t259128.none()) goto L259126; get(t259128, NM(1062), SITE(168707)); }); L259126: t259127; }); }); truthy(t259130) ? t259130 : Value(0.0); }))), 0.3); }));
(void)({ const Value t259136 = G.EYE_104; const Value t259138 = get(t259136, NM(36), SITE(168708)); const Value t259139 = add(t259138, Value((({ Value t259141 = ({ const Value t259140[] = {Value(((p_104792 - 0.3) / 0.2))}; call(G.clamp27_4944, undefined, t259140, uint32_t(1)); }); (num(t259141) - num(get(G.EYE_104, NM(36), SITE(168709)))); }) * 0.06))); set(t259136, NM(36), t259139, SITE(168710)); t259139; });
(void)({ const double t259142 = p_104792; set(self, NM(1096), Value(t259142), SITE(168711)); t259142; });
Value B13_104793 = get(get(global(NM(5), SITE(168712)), NM(6), SITE(168713)), NM(18), SITE(168714)); Value on13_104794 = ({ const Value t259143 = B13_104793; ({ const Value t259144[] = {TX(1527)}; invoke(t259143, NM(2413), SITE(168715), t259144, uint32_t(1)); }); });
if ((truthy(on13_104794) ? less(get(G.EYE_104, NM(36), SITE(168716)), Value(0.35), 0) : less(get(G.EYE_104, NM(36), SITE(168717)), Value(0.65), 1))) {
(void)({ const Value t259145 = B13_104793; ({ const Value t259146[] = {TX(1527), Value(!truthy(on13_104794))}; invoke(t259145, NM(19), SITE(168718), t259146, uint32_t(2)); }); });
}
}
(void)({ const Value t259148 = ({ const Value t259147 = get(get(r_104698, NM(150), SITE(168719)), NM(519), SITE(168720)); truthy(t259147) ? t259147 : Value(0.0); }); set(self, NM(3906), t259148, SITE(168721)); t259148; });
(void)({ const Value t259150 = ({ const Value t259149 = get(r_104698, NM(357), SITE(168722)); truthy(t259149) ? t259149 : Value(0.0); }); set(self, NM(3907), t259150, SITE(168723)); t259150; });
(void)({ const Value t259151 = get(get(r_104698, NM(150), SITE(168724)), NM(66), SITE(168725)); set(self, NM(66), t259151, SITE(168726)); t259151; });
(void)({ const bool t259152 = !!truthy(get(get(r_104698, NM(150), SITE(168727)), NM(516), SITE(168728))); set(self, NM(319), Value(t259152), SITE(168729)); t259152; });
(void)({ const bool t259153 = !!truthy(get(get(r_104698, NM(150), SITE(168730)), NM(481), SITE(168731))); set(self, NM(481), Value(t259153), SITE(168732)); t259153; });
Value o_104699 = ({ const Value t259154 = get(self, NM(149), SITE(168733)); ({ const Value t259155[] = {get(self, NM(1819), SITE(168734)), get(self, NM(132), SITE(168735))}; invoke(t259154, NM(54), SITE(168736), t259155, uint32_t(2)); }); }); double hh_104700 = std::floor(Jmod(num(get(self, NM(132), SITE(168737))), 24.0)); double mm_104701 = std::floor((Jmod(num(get(self, NM(132), SITE(168738))), 1.0) * 60.0)); double y_104702 = (({ double t259156 = ((num(H6_104693) - num(lie2_104692)) - info_104691); (t259156 - (truthy(get(f3_104686, NM(325), SITE(168740))) ? (num(get(f3_104686, NM(3630), SITE(168739))) - info_104691) : 0.0)); }) + 12.0); Value up6_104703 = ({ const Value t259157 = self; ({ const Value t259158[] = {Value((num(get(o_104699, NM(417), SITE(168741))) * 100.0))}; invoke(t259157, NM(444), SITE(168742), t259158, uint32_t(1)); }); });
(void)({ const Value t259159 = TX(13); set(x_104680, NM(31), t259159, SITE(168743)); t259159; });
{

{
double go4_104802 = (truthy(get(self, NM(198), SITE(168744))) ? 0.3 : 1.0);
(void)({ const Value t259162 = (({ Value t259161 = get(self, NM(876), SITE(168747)); equal(t259161, ({ 0.0; undefined; })); }) ? Value(go4_104802) : ({ Value t259160 = get(self, NM(876), SITE(168745)); add(t259160, Value(((go4_104802 - num(get(self, NM(876), SITE(168746)))) * 0.08))); })); set(self, NM(876), t259162, SITE(168748)); t259162; });
}
if (truthy(get(f3_104686, NM(13), SITE(168749)))) {
(void)({ double t259164 = ({ Value t259163 = add(get(f3_104686, NM(13), SITE(168750)), Value(34.0)); (num(t259163) * (0.35 + (0.3 * num(get(self, NM(876), SITE(168751)))))); }); f18406(0.0, Value(t259164), (0.5 * num(get(self, NM(876), SITE(168752)))), Value(0.0), x_104680, w_104681); });
}
if (truthy(({ const Value t259167 = ({ const Value t259166 = ({ const double t259165 = foot8_104694; !truthy(t259165) ? Value(t259165) : Value(less(much2_104687, Value(3.0), 0)); }); !truthy(t259166) ? t259166 : get(self, NM(1760), SITE(168753)); }); !truthy(t259167) ? t259167 : Value(equal(get(g_104684, NM(769), SITE(168754)), Value(1.0))); }))) {
{
double s2_104803 = ((num(H6_104693) - num(get(f3_104686, NM(3630), SITE(168755)))) - 14.0);
(void)f18406((s2_104803 - 40.0), Value(s2_104803), 0.0, Value(0.56), x_104680, w_104681);
(void)f18406(s2_104803, H6_104693, 0.56, Value(0.82), x_104680, w_104681);
}
} else {
if (truthy(foot8_104694)) {
(void)({ double t259168 = (num(H6_104693) - foot8_104694); f18406(t259168, H6_104693, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(198), SITE(168756))) ? 0.0 : 0.5))}), much2_104687), x_104680, w_104681); });
} else {
if (truthy(info_104691)) {
{
double a2_104804 = (truthy(({ const Value t259169 = get(self, NM(1760), SITE(168757)); !truthy(t259169) ? t259169 : Value(equal(get(g_104684, NM(769), SITE(168758)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t259170 = ((num(H6_104693) - info_104691) - 22.0); f18406(t259170, Value((num(H6_104693) - info_104691)), 0.0, Value(a2_104804), x_104680, w_104681); });
(void)({ const Value t259171 = glue({TX(21), Value(a2_104804), TX(22)}); set(x_104680, NM(27), t259171, SITE(168759)); t259171; });
(void)({ const Value t259172 = x_104680; ({ const Value t259173[] = {Value(0.0), Value((num(H6_104693) - info_104691)), w_104681, Value(info_104691)}; invoke(t259172, NM(46), SITE(168760), t259173, uint32_t(4)); }); });
}
}
}
}
{
Value L3_104805 = ({ const Value t259174 = self; ({ const Value t259175[] = {f3_104686, w_104681, Value(y_104702), H6_104693}; invoke(t259174, NM(478), SITE(168761), t259175, uint32_t(4)); }); }); Value a2_104806 = (truthy(({ const Value t259178 = ({ const Value t259177 = get(f3_104686, NM(325), SITE(168763)); !truthy(t259177) ? t259177 : get(get(self, NM(199), SITE(168764)), NM(424), SITE(168765)); }); !truthy(t259178) ? t259178 : Value(less(much2_104687, Value(2.0), 0)); })) ? (truthy(L3_104805) ? Value(1.0) : ({ const Value t259176[] = {Value(((1.0 - num(get(self, NM(876), SITE(168762)))) / 0.7))}; call(G.clamp27_4944, undefined, t259176, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t259179 = L3_104805; set(self, NM(210), t259179, SITE(168766)); t259179; });
if (truthy(({ const Value t259186 = ({ const Value t259185 = ({ const Value t259182 = ({ const Value t259181 = ({ const Value t259180 = get(f3_104686, NM(325), SITE(168767)); !truthy(t259180) ? t259180 : Value(!truthy(much2_104687)); }); !truthy(t259181) ? t259181 : get(self, NM(1760), SITE(168768)); }); !truthy(t259182) ? t259182 : get(self, NM(1509), SITE(168769)); }); !truthy(t259185) ? t259185 : ({ const Value t259183 = get(get(global(NM(5), SITE(168770)), NM(6), SITE(168771)), NM(18), SITE(168772)); ({ const Value t259184[] = {TX(4896)}; invoke(t259183, NM(2413), SITE(168773), t259184, uint32_t(1)); }); }); }); !truthy(t259186) ? t259186 : get(f3_104686, NM(3927), SITE(168774)); }))) {
{
Value m4_104807 = get(f3_104686, NM(3927), SITE(168775));
(void)({ double t259188 = (num(get(m4_104807, NM(12), SITE(168776))) - 12.0); double t259189 = ({ Value t259187 = get(m4_104807, NM(1946), SITE(168777)); (num(t259187) - (truthy(get(f3_104686, NM(398), SITE(168778))) ? 80.0 : 114.0)); }); Value t259190 = add(get(m4_104807, NM(326), SITE(168779)), Value(12.0)); f7(x_104680, t259188, t259189, t259190, add(get(m4_104807, NM(1946), SITE(168780)), Value(6.0)), MISSING); });
}
}
if (less(a2_104806, Value(0.02), 1)) {
{
(void)({ const Value t259191 = x_104680; invoke(t259191, NM(35), SITE(168781), nullptr, uint32_t(0)); });
(void)({ const Value t259192 = a2_104806; set(x_104680, NM(30), t259192, SITE(168782)); t259192; });
if (truthy(({ const Value t259195 = L3_104805; !truthy(t259195) ? t259195 : ({ const Value t259193 = get(get(global(NM(5), SITE(168783)), NM(6), SITE(168784)), NM(18), SITE(168785)); ({ const Value t259194[] = {TX(4896)}; invoke(t259193, NM(2413), SITE(168786), t259194, uint32_t(1)); }); }); }))) {
(void)({ double t259198 = (num(get(L3_104805, NM(7), SITE(168787))) - 12.0); double t259199 = (num(get(L3_104805, NM(8), SITE(168788))) - 4.0); Value t259200 = add(({ Value t259196 = get(L3_104805, NM(7), SITE(168789)); add(t259196, get(L3_104805, NM(4), SITE(168790))); }), Value(12.0)); f7(x_104680, t259198, t259199, t259200, add(({ Value t259197 = get(L3_104805, NM(8), SITE(168791)); add(t259197, get(L3_104805, NM(202), SITE(168792))); }), Value(4.0)), MISSING); });
}
(void)({ Value t259203 = ({ const Value t259201 = L3_104805; truthy(t259201) ? t259201 : made(SHAPE(1985), {Value((num(w_104681) * 0.22)), Value(1.0), Value((num(w_104681) * 0.56)), Value(48.0)}); }); Value t259204 = get(self, NM(149), SITE(168793)); f2477(x_104680, t259203, t259204, made(SHAPE(2508), {get(self, NM(1819), SITE(168794)), get(self, NM(132), SITE(168795)), Value(((mph_104685 ? 10.0 : 8.0) * (truthy(({ const Value t259202 = L3_104805; !truthy(t259202) ? t259202 : Value(less(get(L3_104805, NM(4), SITE(168797)), Value(300.0), 0)); })) ? (less(get(L3_104805, NM(4), SITE(168796)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_104685 ? TX(750) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t259205 = x_104680; invoke(t259205, NM(40), SITE(168798), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_104687, Value(2.0), 0)) {
(void)({ const Value t259206 = self; ({ const Value t259207[] = {x_104680, (truthy(get(f3_104686, NM(325), SITE(168801))) ? Value(((2.0 * num(get(get(self, NM(867), SITE(168799)), NM(7), SITE(168800)))) + 40.0)) : w_104681), Value((truthy(get(f3_104686, NM(325), SITE(168804))) ? (num(get(get(self, NM(867), SITE(168802)), NM(8), SITE(168803))) - 12.0) : (y_104702 - 44.0)))}; invoke(t259206, NM(3930), SITE(168805), t259207, uint32_t(3)); }); });
}
if (truthy(({ const Value t259211 = ({ const Value t259208 = get(f3_104686, NM(325), SITE(168806)); !truthy(t259208) ? t259208 : Value(less(much2_104687, Value(3.0), 0)); }); !truthy(t259211) ? t259211 : Value(!truthy(({ const Value t259209 = get(get(global(NM(5), SITE(168807)), NM(6), SITE(168808)), NM(18), SITE(168809)); ({ const Value t259210[] = {TX(4896)}; invoke(t259209, NM(2413), SITE(168810), t259210, uint32_t(1)); }); }))); }))) {
(void)({ const Value t259212[] = {x_104680, w_104681, Value((num(h4_104682) * 0.38)), h4_104682, Value((0.35 * num(get(G.EYE_104, NM(36), SITE(168811)))))}; call(G.dusk_93, undefined, t259212, uint32_t(5)); });
}
Value soft9_104705 = (truthy(get(f3_104686, NM(325), SITE(168813))) ? call(G.pastel_105, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(895), SITE(168812)));
(void)({ const Value t259214 = ({ const Value t259213[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259213, uint32_t(2)); }); set(x_104680, NM(26), t259214, SITE(168814)); t259214; });
(void)({ const Value t259215 = TX(13); set(x_104680, NM(31), t259215, SITE(168815)); t259215; });
Value l_104706 = get(f3_104686, NM(203), SITE(168816)); double e_104707 = (num(w_104681) - num(get(f3_104686, NM(157), SITE(168817)))); double m3_104708 = (e_104707 - num(l_104706));
Value inside13_104709 = ({ const bool t259218 = !!truthy(get(self, NM(1509), SITE(168818))); !t259218 ? Value(t259218) : ({ const Value t259216 = get(get(global(NM(5), SITE(168819)), NM(6), SITE(168820)), NM(18), SITE(168821)); ({ const Value t259217[] = {TX(4896)}; invoke(t259216, NM(2413), SITE(168822), t259217, uint32_t(1)); }); }); });
Value trip4_104710 = (({ Value t259222 = get(self, NM(563), SITE(168827)); less(t259222, get(self, NM(2641), SITE(168828)), 1); }) ? glue({({ const Value t259220 = Value(f18405(Value(({ Value t259219 = get(self, NM(563), SITE(168823)); (num(t259219) - num(get(self, NM(2641), SITE(168824)))); })), mph_104685)); ({ const Value t259221[] = {Value(1.0)}; invoke(t259220, NM(194), SITE(168825), t259221, uint32_t(1)); }); }), TX(231), (mph_104685 ? TX(900) : TX(410)), TX(2529)}) : (truthy(get(self, NM(563), SITE(168826))) ? TX(3242) : TX(2))); Value TRIP0_104711 = TX(14462);
Value lay3_104712 = Value(function(w18407, "lay3", 2, {l_104706, x_104680, Value(e_104707), inside13_104709, Value(reinterpret_cast<uint64_t>(wedge2_104715), 0), soft9_104705, Value(reinterpret_cast<uint64_t>(pour_104722), 0), Value(reinterpret_cast<uint64_t>(fuel2_104723), 0), Value(reinterpret_cast<uint64_t>(level2_104725), 0), self}, 2));

Value peak3_104714 = Value(function(w18417, "peak3", 2, {x_104680, soft9_104705}, 2));
if ((std::fabs(num(up6_104703)) > 0.4)) {
(void)({ const bool t259223 = less(up6_104703, Value(0.0), 0); set(self, NM(1197), Value(t259223), SITE(168829)); t259223; });
}
wedge2_104715->v = Value(function(w18418, "wedge2", 2, {x_104680, soft9_104705, self}, 2));
bool narrow2_104716 = (m3_104708 < 380.0);
if (narrow2_104716) {
(void)({ const Value t259225 = ({ const Value t259224[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t259224, uint32_t(2)); }); set(x_104680, NM(26), t259225, SITE(168830)); t259225; });
}
Value ft_104717 = (mph_104685 ? TX(14463) : TX(1494)); Value len2_104718 = (mph_104685 ? TX(900) : TX(410)); Value limit_104719 = (truthy(get(o_104699, NM(496), SITE(168833))) ? glue({TX(14464), (mph_104685 ? Value((Jround(((num(get(o_104699, NM(496), SITE(168831))) / 1.609) / 5.0)) * 5.0)) : get(o_104699, NM(496), SITE(168832)))}) : TX(14465)); Value dry6_104720 = (truthy(({ const Value t259227 = ({ const Value t259226 = get(t_104679, NM(2540), SITE(168835)); truthy(t259226) ? t259226 : Value(less(get(t_104679, NM(2455), SITE(168836)), Value(30.0), 0)); }); !truthy(t259227) ? t259227 : Value(less(get(t_104679, NM(2455), SITE(168837)), Value(0.0), 3)); })) ? glue({TX(14466), Value(Jround(f18405(Value((num(get(t_104679, NM(2455), SITE(168834))) * 1000.0)), mph_104685))), TX(231), len2_104718}) : TX(2));
if ((f18405(Value((num(get(t_104679, NM(2455), SITE(168838))) * 1000.0)), mph_104685) > 990.0)) {
(void)({ const Value t259228 = i_104683; set(self, NM(3931), t259228, SITE(168839)); t259228; });
}
bool long5_104721 = equal(get(self, NM(3931), SITE(168840)), i_104683);
pour_104722->v = Value((less(get(self, NM(1207), SITE(168841)), Value(0.0), 1) && less(get(t_104679, NM(2445), SITE(168842)), Value(0.0), 1))); fuel2_104723->v = glue({TX(14467), ({ const Value t259229[] = {get(t_104679, NM(2445), SITE(168843))}; call(G.litres_82, undefined, t259229, uint32_t(1)); }), TX(231), ({ const Value t259230 = G.U_21; ({ const Value t259231[] = {TX(5069)}; invoke(t259230, NM(65), SITE(168844), t259231, uint32_t(1)); }); })}); Value FUEL0_104724 = glue({TX(14468), ({ const Value t259232 = G.U_21; ({ const Value t259233[] = {TX(5069)}; invoke(t259232, NM(65), SITE(168845), t259233, uint32_t(1)); }); })}); level2_104725->v = Value(function(w18419, "level2", 2, {x_104680, FUEL0_104724, t_104679, self}, 2));
Value top__104727 = (truthy(get(o_104699, NM(496), SITE(168848))) ? (mph_104685 ? Value((Jround(((num(get(o_104699, NM(496), SITE(168846))) / 1.609) / 5.0)) * 5.0)) : get(o_104699, NM(496), SITE(168847))) : Value(0.0)); bool over22_104728 = (less(top__104727, Value(0.0), 1) && ({ double t259236 = ({ double t259235 = std::fabs(num(({ const Value t259234 = get(t_104679, NM(1904), SITE(168849)); truthy(t259234) ? t259234 : Value(0.0); }))); (t259235 * num(get(G.U_21, NM(163), SITE(168850)))); }); (t259236 > ((num(top__104727) * 1.03) + 1.0)); })); Value S37_104729 = get(G.HUD_66, NM(1007), SITE(168851));
(void)({ const Value t259237 = top__104727; set(S37_104729, NM(13), t259237, SITE(168852)); t259237; });
(void)({ const bool t259238 = (mph_104685 && (equal(get(G.U_21, NM(1060), SITE(168853)), Value(1.0)) || equal(get(get(get(self, NM(149), SITE(168854)), NM(79), SITE(168855)), NM(1346), SITE(168856)), TX(404)))); set(S37_104729, NM(2507), Value(t259238), SITE(168857)); t259238; });
(void)({ const bool t259239 = over22_104728; set(S37_104729, NM(510), Value(t259239), SITE(168858)); t259239; });
(void)({ const bool t259240 = !!truthy(dry6_104720); set(S37_104729, NM(478), Value(t259240), SITE(168859)); t259240; });
(void)({ const Value t259241 = pour_104722->v; set(S37_104729, NM(1207), t259241, SITE(168860)); t259241; });
(void)({ const double t259245 = ({ Value t259244 = get(t_104679, NM(2445), SITE(168861)); (num(t259244) / num(({ const Value t259243 = ({ const Value t259242 = get(self, NM(547), SITE(168862)); truthy(t259242) ? t259242 : get(t_104679, NM(2445), SITE(168863)); }); truthy(t259243) ? t259243 : Value(1.0); }))); }); set(S37_104729, NM(553), Value(t259245), SITE(168864)); t259245; });
(void)({ const bool t259246 = long5_104721; set(S37_104729, NM(95), Value(t259246), SITE(168865)); t259246; });
(void)({ const Value t259247 = (less(get(t_104679, NM(2455), SITE(168868)), Value(0.0), 1) ? Value(toStr(Value(Jround(f18405(Value((num(get(t_104679, NM(2455), SITE(168866))) * 1000.0)), mph_104685))))) : (less(get(t_104679, NM(2445), SITE(168867)), Value(0.0), 1) ? TX(3502) : TX(10))); set(S37_104729, NM(2455), t259247, SITE(168869)); t259247; });
(void)({ const Value t259248 = len2_104718; set(S37_104729, NM(59), t259248, SITE(168870)); t259248; });
(void)({ const Value t259252 = (truthy(get(self, NM(563), SITE(168875))) ? listed({TX(14469), ({ const Value t259250 = Value(Jmax(0.0, f18405(Value(({ Value t259249 = get(self, NM(563), SITE(168871)); (num(t259249) - num(get(self, NM(2641), SITE(168872)))); })), mph_104685))); ({ const Value t259251[] = {Value(1.0)}; invoke(t259250, NM(194), SITE(168873), t259251, uint32_t(1)); }); }), len2_104718, get(G.C_30, NM(39), SITE(168874)), TX(5181)}) : null); set(S37_104729, NM(563), t259252, SITE(168876)); t259252; });
{
Value k_104848 = get(self, NM(525), SITE(168877)); Value s2_104849 = get(self, NM(1819), SITE(168878));
if (((((!truthy(k_104848) || ({ Value t259253 = get(k_104848, NM(4), SITE(168879)); !equal(t259253, get(self, NM(149), SITE(168880))); })) || less(s2_104849, get(k_104848, NM(78), SITE(168881)), 1)) || less(s2_104849, Value((num(get(k_104848, NM(130), SITE(168882))) - 50.0)), 0)) || (less(get(k_104848, NM(78), SITE(168883)), Value(100000000.0), 1) && less(s2_104849, add(get(k_104848, NM(130), SITE(168884)), Value(5000.0)), 1)))) {
{
Value q2_104852 = ({ const Value t259254 = get(self, NM(149), SITE(168885)); ({ const Value t259255[] = {s2_104849, TX(41)}; invoke(t259254, NM(424), SITE(168886), t259255, uint32_t(2)); }); });
(void)({ const Value t259256 = made(SHAPE(2509), {get(self, NM(149), SITE(168887)), s2_104849, (truthy(q2_104852) ? get(q2_104852, NM(78), SITE(168888)) : Value(1000000000.0))}); set(self, NM(525), t259256, SITE(168889)); t259256; });
}
}
double m4_104850 = (num(get(get(self, NM(525), SITE(168890)), NM(78), SITE(168891))) - num(s2_104849)); double v_104851 = f18405(Value(m4_104850), mph_104685);
(void)({ const Value t259259 = ((m4_104850 > 100000000.0) ? null : listed({TX(14470), ({ const Value t259257 = Value(v_104851); ({ const Value t259258[] = {Value(((v_104851 < 99.95) ? 1.0 : 0.0))}; invoke(t259257, NM(194), SITE(168892), t259258, uint32_t(1)); }); }), len2_104718, get(G.C_30, NM(39), SITE(168893)), TX(5181)})); set(S37_104729, NM(525), t259259, SITE(168894)); t259259; });
}
(void)({ const Value t259262 = glue({Value(hh_104700), TX(129), ({ const Value t259260 = Value(toStr(Value(mm_104701))); ({ const Value t259261[] = {Value(2.0), TX(10)}; invoke(t259260, NM(1028), SITE(168895), t259261, uint32_t(2)); }); })}); set(S37_104729, NM(153), t259262, SITE(168896)); t259262; });
(void)({ const Value t259265 = glue({(less(up6_104703, Value(0.5), 1) ? TX(4873) : (less(up6_104703, Value((-0.5)), 0) ? TX(4874) : TX(2))), ({ const Value t259263 = Value(std::fabs(num(up6_104703))); ({ const Value t259264[] = {Value(0.0)}; invoke(t259263, NM(194), SITE(168897), t259264, uint32_t(1)); }); })}); set(S37_104729, NM(444), t259265, SITE(168898)); t259265; });
{
Value q2_104853 = ({ const Value t259269 = ({ Value t259267; t259267 = ({ const Value t259268 = get(self, NM(3902), SITE(168899)); if (t259268.none()) goto L259266; get(t259268, NM(39), SITE(168900)); }); L259266: t259267; }); truthy(t259269) ? t259269 : TX(2); }); Value i2_104854 = ({ const Value t259270 = q2_104853; ({ const Value t259271[] = {TX(231)}; invoke(t259270, NM(382), SITE(168901), t259271, uint32_t(1)); }); });
(void)({ const Value t259276 = (less(i2_104854, Value(0.0), 1) ? listed({({ const Value t259272 = q2_104853; ({ const Value t259273[] = {Value(0.0), i2_104854}; invoke(t259272, NM(231), SITE(168902), t259273, uint32_t(2)); }); }), ({ const Value t259274 = q2_104853; ({ const Value t259275[] = {add(i2_104854, Value(1.0))}; invoke(t259274, NM(231), SITE(168903), t259275, uint32_t(1)); }); })}) : listed({TX(3502), TX(2)})); set(S37_104729, NM(979), t259276, SITE(168904)); t259276; });
}
(void)({ const Value t259277[] = {(truthy(get(self, NM(1760), SITE(168906))) ? get(g_104684, NM(769), SITE(168905)) : Value(0.0)), get(self, NM(1509), SITE(168907))}; call(G.glare_92, undefined, t259277, uint32_t(2)); });
if (truthy(({ const Value t259278 = call(G.few_77, undefined, nullptr, uint32_t(0)); !truthy(t259278) ? t259278 : get(f3_104686, NM(1156), SITE(168908)); }))) {
(void)({ const Value t259279[] = {x_104680, w_104681, Value(({ double t259280 = (((num(h4_104682) - num(get(f3_104686, NM(1156), SITE(168909)))) - (truthy(prof_104690) ? prof_104690 : 0.0)) - 30.0); (t259280 - (60.0 * num(get(G.HUD_66, NM(1364), SITE(168910))))); })), h4_104682, Value(({ double t259281 = (0.35 + (0.3 * num(get(G.HUD_66, NM(1364), SITE(168911))))); (t259281 * num(get(G.EYE_104, NM(36), SITE(168912)))); }))}; call(G.dusk_93, undefined, t259279, uint32_t(5)); });
}
Value own9_104730 = (truthy(({ const bool t259292 = equal(much2_104687, Value(1.0)); !t259292 ? Value(t259292) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? get(f3_104686, NM(325), SITE(168922)) : inside13_104709); })) ? ({ const Value t259282[] = {({ const Value t259283 = get(self, NM(3625), SITE(168913)); invoke(t259283, NM(2284), SITE(168914), nullptr, uint32_t(0)); }), t_104679, ({ const Value t259285 = self; Value t259284 = get(t259285, NM(552), SITE(168915)); if (!truthy(t259284)) { t259284 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t259285, NM(552), t259284, SITE(168916)); } t259284; }), (truthy(inside13_104709) ? get((equal(({ Value t259290; t259290 = ({ const Value t259291 = get(self, NM(2164), SITE(168919)); if (t259291.none()) goto L259289; get(t259291, NM(140), SITE(168920)); }); L259289: t259290; }), i_104683) ? get(self, NM(2164), SITE(168917)) : ({ const Value t259288 = ({ Obj* t259286 = object(2); t259286->put(NM(140), i_104683); copyInto(t259286, ({ const Value t259287[] = {i_104683}; call(G.saying_214, undefined, t259287, uint32_t(1)); })); Value{t259286}; }); set(self, NM(2164), t259288, SITE(168918)); t259288; })), NM(468), SITE(168921)) : ({ 0.0; undefined; }))}; call(G.ownOf_89, undefined, t259282, uint32_t(4)); }) : Value(array()));
Value wordy_104731 = ({ const Value t259293 = own9_104730; ({ const Value t259294[] = {Value(function(w18421, "", 1, {}, 2))}; invoke(t259293, NM(16), SITE(168923), t259294, uint32_t(1)); }); }); Value oneway_104732 = listed({limit_104719, TX(14471), Value(0.0), (over22_104728 ? get(G.C_30, NM(32), SITE(168924)) : get(G.C_30, NM(39), SITE(168925)))}); Value tank3_104733 = listed({fuel2_104723->v, FUEL0_104724, Value(0.0), (truthy(pour_104722->v) ? TX(12) : (truthy(dry6_104720) ? get(G.C_30, NM(32), SITE(168926)) : Value(0.0)))});
Value L0_104734 = (truthy(({ const Value t259302 = ({ const Value t259301 = get(f3_104686, NM(325), SITE(168931)); !truthy(t259301) ? t259301 : ({ const Value t259299 = get(get(global(NM(5), SITE(168932)), NM(6), SITE(168933)), NM(18), SITE(168934)); ({ const Value t259300[] = {TX(4896)}; invoke(t259299, NM(2413), SITE(168935), t259300, uint32_t(1)); }); }); }); !truthy(t259302) ? t259302 : get(self, NM(1509), SITE(168936)); })) ? Value(Jmin((e_104707 - 104.0), num(({ const Value t259295 = get(self, NM(1509), SITE(168927)); ({ const Value t259296[] = {({ Value t259297 = add(l_104706, Value(G.BIG_60)); add(t259297, Value((truthy(get(f3_104686, NM(398), SITE(168928))) ? 10.0 : 16.0))); }), Value((y_104702 - 11.0)), Value(e_104707), Value((y_104702 + 20.0))}; invoke(t259295, NM(498), SITE(168929), t259296, uint32_t(4)); }); })))) : ({ Value t259298 = add(l_104706, Value(G.BIG_60)); add(t259298, Value((truthy(get(f3_104686, NM(398), SITE(168930))) ? 10.0 : 16.0))); }));
Value seen2_104735 = ({ const Value t259310 = ({ const Value t259305 = get(f3_104686, NM(325), SITE(168937)); !truthy(t259305) ? t259305 : ({ const Value t259303 = get(get(global(NM(5), SITE(168938)), NM(6), SITE(168939)), NM(18), SITE(168940)); ({ const Value t259304[] = {TX(4896)}; invoke(t259303, NM(2413), SITE(168941), t259304, uint32_t(1)); }); }); }); !truthy(t259310) ? t259310 : Value(!!truthy(({ Value t259307; t259307 = ({ const Value t259308 = get(self, NM(1509), SITE(168942)); if (t259308.none()) goto L259306; ({ const Value t259309[] = {l_104706, Value((y_104702 - 14.0)), Value((num(add(l_104706, Value(G.BIG_60))) - 4.0)), Value((y_104702 + 18.0))}; invoke(t259308, NM(913), SITE(168943), t259309, uint32_t(4)); }); }); L259306: t259307; }))); });
Value inCab_104736 = ({ const Value t259315 = ({ const Value t259314 = ({ const Value t259311 = get(f3_104686, NM(325), SITE(168944)); !truthy(t259311) ? t259311 : Value(less(much2_104687, Value(3.0), 0)); }); !truthy(t259314) ? t259314 : ({ const Value t259312 = get(get(global(NM(5), SITE(168945)), NM(6), SITE(168946)), NM(18), SITE(168947)); ({ const Value t259313[] = {TX(4896)}; invoke(t259312, NM(2413), SITE(168948), t259313, uint32_t(1)); }); }); }); !truthy(t259315) ? t259315 : Value(!!truthy(get(self, NM(1509), SITE(168949)))); }); Value swift_104737 = (truthy(inCab_104736) ? Value(function(w18422, "", 0, {x_104680, seen2_104735, L0_104734, l_104706, Value(y_104702), Value(e_104707), t_104679, self}, 2)) : Value(function(w18423, "", 0, {f3_104686, seen2_104735, x_104680, t_104679, Value(e_104707), l_104706, Value(y_104702), self}, 2)));
if (less(much2_104687, Value(2.0), 1)) {
return undefined;
}
Value time_104738 = glue({Value(hh_104700), TX(129), ({ const Value t259316 = Value(toStr(Value(mm_104701))); ({ const Value t259317[] = {Value(2.0), TX(10)}; invoke(t259316, NM(1028), SITE(168950), t259317, uint32_t(2)); }); })}); Value warm16_104739 = ({ const Value t259318 = G.U_21; ({ const Value t259319[] = {TX(5044), ({ const Value t259325 = ({ Value t259321; t259321 = ({ const Value t259322 = get(get(self, NM(149), SITE(168951)), NM(79), SITE(168952)); const Value t259323 = get(t259322, NM(3932), SITE(168953)); if (t259323.none()) goto L259320; ({ const Value t259324[] = {get(self, NM(149), SITE(168954)), get(self, NM(1819), SITE(168955)), get(self, NM(132), SITE(168956))}; call(t259323, t259322, t259324, uint32_t(3)); }); }); L259320: t259321; }); !t259325.none() ? t259325 : get(o_104699, NM(134), SITE(168957)); })}; invoke(t259318, NM(78), SITE(168958), t259319, uint32_t(2)); }); }); Value range3_104740 = (less(get(t_104679, NM(2455), SITE(168960)), Value(0.0), 1) ? glue({TX(14466), Value(Jround(f18405(Value((num(get(t_104679, NM(2455), SITE(168959))) * 1000.0)), mph_104685))), TX(231), len2_104718}) : TX(2)); Value RANGE0_104741 = glue({TX(14466), (long5_104721 ? TX(5192) : TX(5193)), TX(231), len2_104718}); Value high4_104742 = glue({Value(Jround((num(get(o_104699, NM(42), SITE(168961))) * (mph_104685 ? 3.2808 : 1.0)))), TX(231), ft_104717}); Value tilt2_104743 = glue({(less(up6_104703, Value(0.05), 1) ? TX(4873) : (less(up6_104703, Value((-0.05)), 0) ? TX(4874) : TX(2))), ({ const Value t259326 = Value(std::fabs(num(up6_104703))); ({ const Value t259327[] = {Value(1.0)}; invoke(t259326, NM(194), SITE(168962), t259327, uint32_t(1)); }); }), TX(1962)}); Value thirst3_104744 = ({ const Value t259331 = ({ Value t259329; t259329 = ({ const Value t259330 = get(self, NM(3902), SITE(168963)); if (t259330.none()) goto L259328; get(t259330, NM(39), SITE(168964)); }); L259328: t259329; }); truthy(t259331) ? t259331 : TX(2); }); Value THIRST0_104745 = ({ const Value t259334 = ({ const Value t259332 = G.U_21; ({ const Value t259333[] = {Value(88.8)}; invoke(t259332, NM(467), SITE(168965), t259333, uint32_t(1)); }); }); ({ const Value t259335[] = {regex(TX(14472), ""), TX(5181)}; invoke(t259334, NM(1570), SITE(168966), t259335, uint32_t(2)); }); }); Value low9_104746 = (truthy(dry6_104720) ? get(G.C_30, NM(32), SITE(168967)) : Value(0.0)); Value q1_104747 = ({ const Value t259336 = get(self, NM(2481), SITE(168968)); truthy(t259336) ? t259336 : Value(object()); }); double F12_104748 = (mph_104685 ? 60.0 : 100.0);
Value drinks_104749 = (((std::fabs(num(({ const Value t259339 = get(t_104679, NM(1904), SITE(168974)); truthy(t259339) ? t259339 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_104747, NM(979), SITE(168975)), null)) ? listed({glue({TX(14473), Value(F12_104748), TX(231), ({ const Value t259337 = get(q1_104747, NM(979), SITE(168969)); ({ const Value t259338[] = {Value((less(get(q1_104747, NM(979), SITE(168970)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259337, NM(194), SITE(168971), t259338, uint32_t(1)); }); }), TX(2767)}), THIRST0_104745, Value(2.0), get(G.C_30, NM(39), SITE(168972))}) : listed({thirst3_104744, THIRST0_104745, Value(2.0), get(G.C_30, NM(39), SITE(168973))})); Value cabin2_104750 = listed({(less(much2_104687, Value(1.0), 1) ? ({ Arr* t259340 = array(3); t259340->push((truthy(get(S37_104729, NM(525), SITE(168978))) ? listed({glue({TX(14474), element(get(S37_104729, NM(525), SITE(168976)), 1.0), TX(231), len2_104718}), glue({TX(14475), len2_104718}), Value(1.0), get(G.C_30, NM(39), SITE(168977))}) : listed({TX(2), TX(2), Value(9.0)}))); t259340->push(listed({time_104738, TX(5195), Value(2.0), get(G.C_30, NM(39), SITE(168979))})); spread(t259340, (truthy(top__104727) ? listed({oneway_104732}) : Value(array()))); Value{t259340}; }) : (truthy(much2_104687) ? ({ Arr* t259341 = array(2); spread(t259341, wordy_104731); t259341->push(oneway_104732); Value{t259341}; }) : (truthy(trip4_104710) ? listed({listed({trip4_104710, TRIP0_104711, Value(0.0), get(G.C_30, NM(39), SITE(168980))}), oneway_104732}) : listed({listed({tilt2_104743, TX(14476), Value(3.0), Value(0.0), wedge2_104715->v}), drinks_104749, oneway_104732})))), listed({tank3_104733, (truthy(much2_104687) ? listed({thirst3_104744, THIRST0_104745, Value(3.0), get(G.C_30, NM(39), SITE(168981))}) : listed({time_104738, TX(5195), Value(3.0), get(G.C_30, NM(39), SITE(168982))})), listed({range3_104740, RANGE0_104741, Value(1.0), low9_104746})})});
if (truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_104686, NM(325), SITE(168983)))) {
{
(void)({ const Value t259342 = TX(15); set(x_104680, NM(37), t259342, SITE(168984)); t259342; });
(void)({ const double t259343 = 5.0; set(x_104680, NM(25), Value(t259343), SITE(168985)); t259343; });
Value tilt3_104859 = listed({TX(5203), get(S37_104729, NM(444), SITE(168986)), TX(4892), get(G.C_30, NM(39), SITE(168987)), TX(5204)}); Value now4_104860 = listed({TX(5202), element(get(S37_104729, NM(979), SITE(168988)), 0.0), ({ const Value t259344 = element(get(S37_104729, NM(979), SITE(168989)), 1.0); ({ const Value t259345[] = {TX(1924), TX(2)}; invoke(t259344, NM(1570), SITE(168990), t259345, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(168991)), TX(5181)}); Value L3_104861 = (equal(much2_104687, Value(1.0)) ? ({ Arr* t259346 = array(3); t259346->push(now4_104860); spread(t259346, own9_104730); t259346->push(tilt3_104859); Value{t259346}; }) : ({ Arr* t259347 = array(3); t259347->push(now4_104860); spread(t259347, (truthy(get(S37_104729, NM(525), SITE(168993))) ? listed({get(S37_104729, NM(525), SITE(168992))}) : Value(array()))); t259347->push(listed({TX(5194), get(S37_104729, NM(153), SITE(168994)), TX(2), get(G.C_30, NM(39), SITE(168995)), TX(5195)})); Value{t259347}; })); double tight2_104862 = (equal(i_104683, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L3_104861, SITE(168996)), Value(1.0), 1) && ({ double t259348 = (e_104707 - num(f18425(top__104727, L3_104861, tight2_104862))); (t259348 < (num(w_104681) * (truthy(tight2_104862) ? 0.66 : 0.65))); }))) {
(void)({ const Value t259349 = L3_104861; invoke(t259349, NM(222), SITE(168997), nullptr, uint32_t(0)); });
}
Box* X_104865 = box(Value((e_104707 - num(f18425(top__104727, L3_104861, tight2_104862)))));
if (truthy(top__104727)) {
{
(void)({ const Value t259350[] = {x_104680, add(X_104865->v, Value(14.0)), Value((y_104702 + 7.0)), Value(14.0), top__104727, get(S37_104729, NM(2507), SITE(168998)), Value(over22_104728)}; call(G.roundel_94, undefined, t259350, uint32_t(7)); });
(void)(X_104865->v = add(X_104865->v, Value(36.0)));
}
}
(void)({ const Value t259351 = L3_104861; ({ const Value t259352[] = {Value(function(w18427, "", 1, {x_104680, Value(reinterpret_cast<uint64_t>(X_104865), 0), Value(y_104702), soft9_104705, Value(tight2_104862)}, 2))}; invoke(t259351, NM(21), SITE(168999), t259352, uint32_t(1)); }); });
(void)({ const Value t259353 = TX(113); set(x_104680, NM(37), t259353, SITE(169000)); t259353; });
(void)({ const double t259354 = 0.0; set(x_104680, NM(25), Value(t259354), SITE(169001)); t259354; });
}
} else {
if (truthy(({ const double t259358 = prof_104690; !truthy(t259358) ? Value(t259358) : ({ const Value t259357 = get(self, NM(198), SITE(169002)); truthy(t259357) ? t259357 : Value(!truthy(({ const Value t259355 = get(get(global(NM(5), SITE(169003)), NM(6), SITE(169004)), NM(18), SITE(169005)); ({ const Value t259356[] = {TX(1835)}; invoke(t259355, NM(2413), SITE(169006), t259356, uint32_t(1)); }); }))); }); }))) {
(void)({ Value t259360 = made(SHAPE(1985), {Value(0.0), Value(({ double t259359 = (num(h4_104682) - num(get(f3_104686, NM(1156), SITE(169007)))); (t259359 - (truthy(get(f3_104686, NM(1156), SITE(169008))) ? 70.0 : 62.0)); })), w_104681, Value(62.0)}); Value t259361 = get(self, NM(149), SITE(169009)); f2477(x_104680, t259360, t259361, made(SHAPE(2508), {get(self, NM(1819), SITE(169010)), get(self, NM(132), SITE(169011)), Value((mph_104685 ? 16.0 : 12.0)), (mph_104685 ? TX(750) : ({ 0.0; undefined; })), (truthy(get(f3_104686, NM(1156), SITE(169012))) ? Value(1.0) : ({ 0.0; undefined; }))})); });
}
}
return undefined;
}
}
if (truthy(get(f3_104686, NM(398), SITE(169013)))) {
{
Value cab3_104870 = ({ const Value t259364 = ({ const Value t259362 = get(get(global(NM(5), SITE(169014)), NM(6), SITE(169015)), NM(18), SITE(169016)); ({ const Value t259363[] = {TX(4896)}; invoke(t259362, NM(2413), SITE(169017), t259363, uint32_t(1)); }); }); !truthy(t259364) ? t259364 : get(self, NM(1509), SITE(169018)); }); bool rest5_104871 = (std::fabs(num(({ const Value t259365 = get(t_104679, NM(1904), SITE(169019)); truthy(t259365) ? t259365 : Value(0.0); }))) < 4.0); Value q2_104872 = ({ const Value t259366 = get(self, NM(2481), SITE(169020)); truthy(t259366) ? t259366 : Value(object()); }); double fast_104873 = (mph_104685 ? 60.0 : 100.0);
(void)call(swift_104737, undefined, nullptr, uint32_t(0));
(void)({ const Value t259368 = ({ const Value t259367[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259367, uint32_t(2)); }); set(x_104680, NM(26), t259368, SITE(169021)); t259368; });
(void)({ const Value t259369 = TX(16); set(x_104680, NM(37), t259369, SITE(169022)); t259369; });
(void)({ const double t259370 = 5.0; set(x_104680, NM(25), Value(t259370), SITE(169023)); t259370; });

Value x02_104876 = L0_104734; Value F0_104877 = listed({fuel2_104723->v, FUEL0_104724, Value(1.0)}); Value way3_104878 = ({ Arr* t259371 = array(4); t259371->push(listed({warm16_104739, TX(14477), Value(1.0)})); t259371->push(listed({high4_104742, (mph_104685 ? TX(14478) : TX(14479)), Value(3.0), Value(0.0), peak3_104714})); t259371->push(listed({tilt2_104743, TX(14476), Value(0.0), Value(0.0), wedge2_104715->v})); spread(t259371, (truthy(trip4_104710) ? Value(array()) : listed({listed({glue({TX(14480), ({ const Value t259372 = Value(f18405(get(self, NM(2641), SITE(169024)), mph_104685)); ({ const Value t259373[] = {Value(1.0)}; invoke(t259372, NM(194), SITE(169025), t259373, uint32_t(1)); }); }), TX(231), len2_104718}), glue({TX(14481), len2_104718}), Value(2.0)})}))); Value{t259371}; });
if (truthy(cab3_104870)) {
{
(void)({ const Value t259374 = cabin2_104750; ({ const Value t259375[] = {Value(function(w18436, "", 2, {x02_104876, Value(e_104707), Value(y_104702), soft9_104705, x_104680, Value(reinterpret_cast<uint64_t>(pour_104722), 0), Value(reinterpret_cast<uint64_t>(fuel2_104723), 0), Value(reinterpret_cast<uint64_t>(level2_104725), 0)}, 2))}; invoke(t259374, NM(21), SITE(169026), t259375, uint32_t(1)); }); });
(void)({ const Value t259376 = TX(113); set(x_104680, NM(37), t259376, SITE(169027)); t259376; });
(void)({ const double t259377 = 0.0; set(x_104680, NM(25), Value(t259377), SITE(169028)); t259377; });
return undefined;
}
}
(void)f18429(x02_104876, e_104707, y_104702, ({ Arr* t259378 = array(3); t259378->push((truthy(trip4_104710) ? listed({trip4_104710, TRIP0_104711, Value(0.0), get(G.C_30, NM(39), SITE(169029))}) : listed({time_104738, TX(5195), Value(2.0), get(G.C_30, NM(39), SITE(169030))}))); spread(t259378, (truthy(({ const Value t259379 = pour_104722->v; truthy(t259379) ? t259379 : trip4_104710; })) ? Value(array()) : listed({F0_104877}))); t259378->push(oneway_104732); Value{t259378}; }), soft9_104705, x_104680, pour_104722, fuel2_104723, level2_104725);
(void)f18429(x02_104876, e_104707, (y_104702 + 18.0), ({ Arr* t259380 = array(3); t259380->push((truthy(pour_104722->v) ? tank3_104733 : listed({thirst3_104744, THIRST0_104745, Value(1.0), get(G.C_30, NM(39), SITE(169031))}))); spread(t259380, (!rest5_104871 ? Value(array()) : listed({listed({(!looseEqual(get(q2_104872, NM(979), SITE(169035)), null) ? glue({TX(14473), Value(fast_104873), TX(231), ({ const Value t259381 = get(q2_104872, NM(979), SITE(169032)); ({ const Value t259382[] = {Value((less(get(q2_104872, NM(979), SITE(169033)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259381, NM(194), SITE(169034), t259382, uint32_t(1)); }); }), TX(2767)}) : TX(2)), glue({TX(14473), Value(fast_104873), TX(14482)}), Value(3.0)}), listed({(less(get(q2_104872, NM(13), SITE(169038)), Value(1.0), 1) ? glue({TX(5005), ({ const Value t259383 = G.U_21; ({ const Value t259384[] = {get(q2_104872, NM(13), SITE(169036))}; invoke(t259383, NM(187), SITE(169037), t259384, uint32_t(1)); }); })}) : TX(2)), TX(14483), Value(4.0)})}))); t259380->push(listed({range3_104740, RANGE0_104741, Value(0.0), low9_104746})); Value{t259380}; }), soft9_104705, x_104680, pour_104722, fuel2_104723, level2_104725);
(void)f18429(l_104706, e_104707, (y_104702 - 18.0), way3_104878, soft9_104705, x_104680, pour_104722, fuel2_104723, level2_104725);
(void)({ const Value t259385 = TX(113); set(x_104680, NM(37), t259385, SITE(169039)); t259385; });
(void)({ const double t259386 = 0.0; set(x_104680, NM(25), Value(t259386), SITE(169040)); t259386; });
return undefined;
}
}
if (truthy(({ const Value t259388 = get(f3_104686, NM(325), SITE(169041)); !truthy(t259388) ? t259388 : ({ const Value t259387 = much2_104687; truthy(t259387) ? t259387 : two8_104688; }); }))) {
{
Value q0_104902 = ({ const Value t259389 = get(self, NM(2481), SITE(169042)); truthy(t259389) ? t259389 : Value(object()); }); double fast_104903 = (mph_104685 ? 60.0 : 100.0); bool rest5_104904 = (std::fabs(num(({ const Value t259390 = get(t_104679, NM(1904), SITE(169043)); truthy(t259390) ? t259390 : Value(0.0); }))) < 4.0);
(void)call(swift_104737, undefined, nullptr, uint32_t(0));
(void)({ const Value t259392 = ({ const Value t259391[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259391, uint32_t(2)); }); set(x_104680, NM(26), t259392, SITE(169044)); t259392; });
(void)({ const Value t259393 = TX(16); set(x_104680, NM(37), t259393, SITE(169045)); t259393; });
(void)({ const double t259394 = 5.0; set(x_104680, NM(25), Value(t259394), SITE(169046)); t259394; });
Value at15_104905 = ({ const Value t259395 = self; ({ const Value t259396[] = {f3_104686}; invoke(t259395, NM(2385), SITE(169047), t259396, uint32_t(1)); }); });
if (truthy(at15_104905)) {
{
double a2_104930 = (e_104707 - 134.0);
(void)({ const Value t259403 = listed({listed({listed({time_104738, TX(5195), Value(1.0), get(G.C_30, NM(39), SITE(169048))}), listed({limit_104719, TX(14471), Value(0.0), (over22_104728 ? get(G.C_30, NM(32), SITE(169049)) : get(G.C_30, NM(39), SITE(169050)))})}), listed({listed({tilt2_104743, TX(14476), Value(1.0), Value(0.0), wedge2_104715->v}), listed({high4_104742, (mph_104685 ? TX(14478) : TX(14479)), Value(1.0), Value(0.0), peak3_104714})}), listed({listed({warm16_104739, TX(14477), Value(1.0)}), (truthy(trip4_104710) ? listed({trip4_104710, TRIP0_104711, Value(0.0), get(G.C_30, NM(39), SITE(169051))}) : listed({glue({TX(14480), ({ const Value t259397 = Value(f18405(get(self, NM(2641), SITE(169052)), mph_104685)); ({ const Value t259398[] = {Value(1.0)}; invoke(t259397, NM(194), SITE(169053), t259398, uint32_t(1)); }); }), TX(231), len2_104718}), glue({TX(14481), len2_104718}), Value(1.0)}))}), ((rest5_104904 && (!looseEqual(get(q0_104902, NM(979), SITE(169062)), null) || less(get(q0_104902, NM(13), SITE(169063)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_104902, NM(979), SITE(169057)), null) ? glue({TX(14473), Value(fast_104903), TX(231), ({ const Value t259399 = get(q0_104902, NM(979), SITE(169054)); ({ const Value t259400[] = {Value((less(get(q0_104902, NM(979), SITE(169055)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259399, NM(194), SITE(169056), t259400, uint32_t(1)); }); }), TX(2767)}) : TX(2)), glue({TX(14473), Value(fast_104903), TX(14482)}), Value(1.0)}), listed({(less(get(q0_104902, NM(13), SITE(169060)), Value(1.0), 1) ? glue({TX(5005), ({ const Value t259401 = G.U_21; ({ const Value t259402[] = {get(q0_104902, NM(13), SITE(169058))}; invoke(t259401, NM(187), SITE(169059), t259402, uint32_t(1)); }); })}) : TX(2)), TX(14483), Value(0.0)})}) : listed({listed({thirst3_104744, THIRST0_104745, Value(0.0), get(G.C_30, NM(39), SITE(169061))})})), listed({listed({fuel2_104723->v, FUEL0_104724, Value(0.0), (truthy(pour_104722->v) ? TX(12) : low9_104746)}), listed({range3_104740, RANGE0_104741, Value(0.0), low9_104746})})}); ({ const Value t259404[] = {Value(function(w18444, "", 2, {Value(y_104702), Value(a2_104930), L0_104734, Value(e_104707), x_104680, at15_104905, soft9_104705, range3_104740, Value(reinterpret_cast<uint64_t>(pour_104722), 0), Value(reinterpret_cast<uint64_t>(fuel2_104723), 0), Value(reinterpret_cast<uint64_t>(level2_104725), 0)}, 2))}; invoke(t259403, NM(21), SITE(169064), t259404, uint32_t(1)); }); });
(void)({ const Value t259405 = TX(113); set(x_104680, NM(37), t259405, SITE(169065)); t259405; });
(void)({ const double t259406 = 0.0; set(x_104680, NM(25), Value(t259406), SITE(169066)); t259406; });
return undefined;
}
}
if (truthy(inCab_104736)) {
{
(void)({ const Value t259407 = cabin2_104750; ({ const Value t259408[] = {Value(function(w18445, "", 2, {Value(y_104702), L0_104734, Value(e_104707), x_104680, at15_104905, soft9_104705, range3_104740, Value(reinterpret_cast<uint64_t>(pour_104722), 0), Value(reinterpret_cast<uint64_t>(fuel2_104723), 0), Value(reinterpret_cast<uint64_t>(level2_104725), 0)}, 2))}; invoke(t259407, NM(21), SITE(169067), t259408, uint32_t(1)); }); });
(void)({ const Value t259409 = TX(113); set(x_104680, NM(37), t259409, SITE(169068)); t259409; });
(void)({ const double t259410 = 0.0; set(x_104680, NM(25), Value(t259410), SITE(169069)); t259410; });
return undefined;
}
}
Value way3_104907 = ({ Arr* t259411 = array(4); t259411->push(listed({warm16_104739, TX(14477), Value(1.0)})); t259411->push(listed({high4_104742, (mph_104685 ? TX(14478) : TX(14479)), Value(3.0), Value(0.0), peak3_104714})); t259411->push(listed({tilt2_104743, TX(14476), Value(0.0), Value(0.0), wedge2_104715->v})); spread(t259411, (truthy(trip4_104710) ? Value(array()) : listed({listed({glue({TX(14480), ({ const Value t259412 = Value(f18405(get(self, NM(2641), SITE(169070)), mph_104685)); ({ const Value t259413[] = {Value(1.0)}; invoke(t259412, NM(194), SITE(169071), t259413, uint32_t(1)); }); }), TX(231), len2_104718}), glue({TX(14481), len2_104718}), Value(2.0)})}))); Value{t259411}; });
(void)f18437((y_104702 - 16.0), way3_104907, undefined, L0_104734, e_104707, x_104680, at15_104905, soft9_104705, range3_104740, pour_104722, fuel2_104723, level2_104725);
(void)f18437(y_104702, ({ Arr* t259414 = array(3); t259414->push(listed({time_104738, TX(5195), Value(3.0), get(G.C_30, NM(39), SITE(169072))})); spread(t259414, (truthy(trip4_104710) ? listed({listed({trip4_104710, TRIP0_104711, Value(0.0), get(G.C_30, NM(39), SITE(169073))})}) : Value(array()))); t259414->push(oneway_104732); Value{t259414}; }), undefined, L0_104734, e_104707, x_104680, at15_104905, soft9_104705, range3_104740, pour_104722, fuel2_104723, level2_104725);
(void)f18437((y_104702 + 18.0), ({ Arr* t259415 = array(4); t259415->push(listed({thirst3_104744, THIRST0_104745, Value(2.0), get(G.C_30, NM(39), SITE(169074))})); t259415->push(tank3_104733); spread(t259415, (rest5_104904 ? listed({listed({(!looseEqual(get(q0_104902, NM(979), SITE(169078)), null) ? glue({TX(14473), Value(fast_104903), TX(231), ({ const Value t259416 = get(q0_104902, NM(979), SITE(169075)); ({ const Value t259417[] = {Value((less(get(q0_104902, NM(979), SITE(169076)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259416, NM(194), SITE(169077), t259417, uint32_t(1)); }); }), TX(2767)}) : TX(2)), glue({TX(14473), Value(fast_104903), TX(14482)}), Value(4.0)}), listed({(less(get(q0_104902, NM(13), SITE(169081)), Value(1.0), 1) ? glue({TX(5005), ({ const Value t259418 = G.U_21; ({ const Value t259419[] = {get(q0_104902, NM(13), SITE(169079))}; invoke(t259418, NM(187), SITE(169080), t259419, uint32_t(1)); }); })}) : TX(2)), TX(14483), Value(5.0)})}) : Value(array()))); t259415->push(listed({range3_104740, RANGE0_104741, Value(1.0), low9_104746})); Value{t259415}; }), undefined, L0_104734, e_104707, x_104680, at15_104905, soft9_104705, range3_104740, pour_104722, fuel2_104723, level2_104725);
(void)({ const Value t259420 = TX(113); set(x_104680, NM(37), t259420, SITE(169082)); t259420; });
(void)({ const double t259421 = 0.0; set(x_104680, NM(25), Value(t259421), SITE(169083)); t259421; });
return undefined;
}
}
Value hid_104752 = ({ const bool t259424 = (!truthy(get(f3_104686, NM(325), SITE(169084))) && !truthy(get(self, NM(198), SITE(169085)))); !t259424 ? Value(t259424) : ({ const Value t259422 = get(get(global(NM(5), SITE(169086)), NM(6), SITE(169087)), NM(18), SITE(169088)); ({ const Value t259423[] = {TX(1835)}; invoke(t259422, NM(2413), SITE(169089), t259423, uint32_t(1)); }); }); });
if (truthy(({ const Value t259427 = ({ const Value t259426 = ({ const Value t259425 = inside13_104709; !truthy(t259425) ? t259425 : much2_104687; }); !truthy(t259426) ? t259426 : Value(!truthy(get(f3_104686, NM(325), SITE(169090)))); }); !truthy(t259427) ? t259427 : get(G.HUD_66, NM(215), SITE(169091)); }))) {
{
Value says_104937 = (equal(({ Value t259432; t259432 = ({ const Value t259433 = get(self, NM(2164), SITE(169094)); if (t259433.none()) goto L259431; get(t259433, NM(140), SITE(169095)); }); L259431: t259432; }), i_104683) ? get(self, NM(2164), SITE(169092)) : ({ const Value t259430 = ({ Obj* t259428 = object(2); t259428->put(NM(140), i_104683); copyInto(t259428, ({ const Value t259429[] = {i_104683}; call(G.saying_214, undefined, t259429, uint32_t(1)); })); Value{t259428}; }); set(self, NM(2164), t259430, SITE(169093)); t259430; })); Value blind_104938 = ({ const Value t259436 = hid_104752; !truthy(t259436) ? t259436 : ({ const Value t259434 = get(get(global(NM(5), SITE(169096)), NM(6), SITE(169097)), NM(18), SITE(169098)); ({ const Value t259435[] = {TX(2821)}; invoke(t259434, NM(2413), SITE(169099), t259435, uint32_t(1)); }); }); }); Value now4_104939 = listed({TX(5202), element(get(S37_104729, NM(979), SITE(169100)), 0.0), element(get(S37_104729, NM(979), SITE(169101)), 1.0), get(G.C_30, NM(39), SITE(169102)), TX(5181)}); Value main_104940 = listed({listed({TX(4967), ({ const Value t259437[] = {get(t_104679, NM(2445), SITE(169103))}; call(G.litres_82, undefined, t259437, uint32_t(1)); }), ({ const Value t259438 = G.U_21; ({ const Value t259439[] = {TX(5069)}; invoke(t259438, NM(65), SITE(169104), t259439, uint32_t(1)); }); }), (truthy(pour_104722->v) ? TX(12) : ({ const Value t259440 = low9_104746; truthy(t259440) ? t259440 : get(G.C_30, NM(39), SITE(169105)); })), TX(5181)}), listed({TX(5191), get(S37_104729, NM(2455), SITE(169106)), len2_104718, ({ const Value t259441 = low9_104746; truthy(t259441) ? t259441 : get(G.C_30, NM(39), SITE(169107)); }), (long5_104721 ? TX(5192) : TX(5193))})});
(void)({ const Value t259442[] = {x_104680, w_104681, Value((((num(h4_104682) - num(get(f3_104686, NM(1156), SITE(169108)))) - prof_104690) - 40.0)), h4_104682, Value(0.35)}; call(G.dusk_93, undefined, t259442, uint32_t(5)); });
if (!truthy(blind_104938)) {
(void)({ const Value t259443[] = {x_104680, t_104679, l_104706, Value(e_104707), Value(((num(h4_104682) - num(get(f3_104686, NM(1156), SITE(169109)))) - 10.0)), says_104937, ({ Arr* t259444 = array(2); spread(t259444, main_104940); spread(t259444, (equal(much2_104687, Value(1.0)) ? ({ Arr* t259445 = array(2); spread(t259445, ({ const Value t259446[] = {({ const Value t259447 = get(self, NM(3625), SITE(169110)); invoke(t259447, NM(2284), SITE(169111), nullptr, uint32_t(0)); }), t_104679, ({ const Value t259449 = self; Value t259448 = get(t259449, NM(552), SITE(169112)); if (!truthy(t259448)) { t259448 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t259449, NM(552), t259448, SITE(169113)); } t259448; }), get(says_104937, NM(468), SITE(169114))}; call(G.ownOf_89, undefined, t259446, uint32_t(4)); })); t259445->push(now4_104939); Value{t259445}; }) : ({ Arr* t259450 = array(3); spread(t259450, (truthy(get(S37_104729, NM(525), SITE(169116))) ? listed({get(S37_104729, NM(525), SITE(169115))}) : Value(array()))); t259450->push(listed({TX(5194), get(S37_104729, NM(153), SITE(169117)), TX(2), get(G.C_30, NM(39), SITE(169118)), TX(5195)})); t259450->push(now4_104939); Value{t259450}; }))); Value{t259444}; }), top__104727, Value(over22_104728), get(S37_104729, NM(2507), SITE(169119)), hid_104752}; call(G.footing_91, undefined, t259443, uint32_t(11)); });
}
if (truthy(({ const double t259451 = prof_104690; !truthy(t259451) ? Value(t259451) : Value(!truthy(hid_104752)); }))) {
(void)({ Value t259452 = made(SHAPE(1985), {Value(0.0), Value(((num(h4_104682) - num(get(f3_104686, NM(1156), SITE(169120)))) - prof_104690)), w_104681, Value(62.0)}); Value t259453 = get(self, NM(149), SITE(169121)); f2477(x_104680, t259452, t259453, made(SHAPE(2508), {get(self, NM(1819), SITE(169122)), get(self, NM(132), SITE(169123)), Value((mph_104685 ? 16.0 : 12.0)), (mph_104685 ? TX(750) : ({ 0.0; undefined; })), Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t259455 = ({ const Value t259454 = inside13_104709; !truthy(t259454) ? t259454 : much2_104687; }); !truthy(t259455) ? t259455 : Value(!truthy(get(f3_104686, NM(325), SITE(169124)))); }))) {
{
if (!truthy(prof_104690)) {
{
double a2_104943 = (truthy(get(self, NM(1760), SITE(169125))) ? 0.84 : 0.5); double H0_104944 = (equal(much2_104687, Value(1.0)) ? 62.0 : 46.0); Value q2_104945 = ({ const Value t259456 = x_104680; ({ const Value t259457[] = {Value(0.0), Value((num(h4_104682) - H0_104944)), Value(0.0), Value(((num(h4_104682) - H0_104944) + 26.0))}; invoke(t259456, NM(294), SITE(169126), t259457, uint32_t(4)); }); });
(void)({ const Value t259458 = q2_104945; ({ const Value t259459[] = {Value(0.0), TX(5185)}; invoke(t259458, NM(45), SITE(169127), t259459, uint32_t(2)); }); });
(void)({ const Value t259460 = q2_104945; ({ const Value t259461[] = {Value(1.0), glue({TX(21), Value(a2_104943), TX(22)})}; invoke(t259460, NM(45), SITE(169128), t259461, uint32_t(2)); }); });
(void)({ const Value t259462 = q2_104945; set(x_104680, NM(27), t259462, SITE(169129)); t259462; });
(void)({ const Value t259463 = x_104680; ({ const Value t259464[] = {Value(0.0), Value((num(h4_104682) - H0_104944)), w_104681, Value(H0_104944)}; invoke(t259463, NM(46), SITE(169130), t259464, uint32_t(4)); }); });
}
}
Value F0_104941 = get(x_104680, NM(26), SITE(169131)); Value X_104942 = (truthy(({ const Value t259468 = hid_104752; !truthy(t259468) ? t259468 : ({ const Value t259466 = get(get(global(NM(5), SITE(169132)), NM(6), SITE(169133)), NM(18), SITE(169134)); ({ const Value t259467[] = {TX(2821)}; invoke(t259466, NM(2413), SITE(169135), t259467, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t259465[] = {x_104680, t_104679, l_104706, Value((num(h4_104682) - 9.0)), Value(narrow2_104716), Value(1.0)}; call(G.bigSpeed_87, undefined, t259465, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t259469 = F0_104941; set(x_104680, NM(26), t259469, SITE(169136)); t259469; });
if (truthy(hid_104752)) {
return undefined;
}
if (less(much2_104687, Value(1.0), 1)) {
(void)({ const Value t259470[] = {Value((num(h4_104682) - 10.0)), f18446(({ Arr* t259471 = array(2); spread(t259471, element(cabin2_104750, 0.0)); spread(t259471, element(cabin2_104750, 1.0)); Value{t259471}; })), X_104942}; call(lay3_104712, undefined, t259470, uint32_t(3)); });
} else {
{
(void)({ const Value t259472[] = {Value((num(h4_104682) - 24.0)), f18446(({ Arr* t259473 = array(2); t259473->push(oneway_104732); spread(t259473, wordy_104731); Value{t259473}; })), X_104942}; call(lay3_104712, undefined, t259472, uint32_t(3)); });
(void)({ const Value t259474[] = {Value((num(h4_104682) - 6.0)), f18446(element(cabin2_104750, 1.0)), X_104942}; call(lay3_104712, undefined, t259474, uint32_t(3)); });
}
}
if (truthy(prof_104690)) {
(void)({ Value t259475 = made(SHAPE(1985), {Value(0.0), Value((num(h4_104682) - prof_104690)), w_104681, Value(62.0)}); Value t259476 = get(self, NM(149), SITE(169137)); f2477(x_104680, t259475, t259476, made(SHAPE(2510), {get(self, NM(1819), SITE(169138)), get(self, NM(132), SITE(169139)), Value((mph_104685 ? 16.0 : 12.0)), (mph_104685 ? TX(750) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
if (truthy(hid_104752)) {
return undefined;
}
if (truthy(much2_104687)) {
{
if (equal(much2_104687, Value(2.0))) {
{
if (truthy(({ const Value t259477 = pour_104722->v; truthy(t259477) ? t259477 : dry6_104720; }))) {
{
if (truthy(get(self, NM(1760), SITE(169140)))) {
{
Value q2_104946 = ({ const Value t259478 = x_104680; ({ const Value t259479[] = {Value(0.0), Value(((num(h4_104682) - prof_104690) - 46.0)), Value(0.0), Value(((num(h4_104682) - prof_104690) - 28.0))}; invoke(t259478, NM(294), SITE(169141), t259479, uint32_t(4)); }); });
(void)({ const Value t259480 = q2_104946; ({ const Value t259481[] = {Value(0.0), TX(5185)}; invoke(t259480, NM(45), SITE(169142), t259481, uint32_t(2)); }); });
(void)({ const Value t259482 = q2_104946; ({ const Value t259483[] = {Value(1.0), TX(14484)}; invoke(t259482, NM(45), SITE(169143), t259483, uint32_t(2)); }); });
(void)({ const Value t259484 = q2_104946; set(x_104680, NM(27), t259484, SITE(169144)); t259484; });
(void)({ const Value t259485 = x_104680; ({ const Value t259486[] = {Value(0.0), Value(((num(h4_104682) - prof_104690) - 46.0)), w_104681, Value(18.0)}; invoke(t259485, NM(46), SITE(169145), t259486, uint32_t(4)); }); });
(void)({ const Value t259487 = TX(14484); set(x_104680, NM(27), t259487, SITE(169146)); t259487; });
(void)({ const Value t259488 = x_104680; ({ const Value t259489[] = {Value(0.0), Value(((num(h4_104682) - prof_104690) - 28.0)), w_104681, Value(28.0)}; invoke(t259488, NM(46), SITE(169147), t259489, uint32_t(4)); }); });
}
}
(void)({ const Value t259490 = TX(16); set(x_104680, NM(37), t259490, SITE(169148)); t259490; });
(void)({ const double t259491 = 5.0; set(x_104680, NM(25), Value(t259491), SITE(169149)); t259491; });
if (truthy(pour_104722->v)) {
(void)f18420(l_104706, ((num(h4_104682) - prof_104690) - 12.0), x_104680, fuel2_104723, level2_104725);
}
if (truthy(dry6_104720)) {
{
(void)({ const Value t259493 = ({ const Value t259492 = low9_104746; truthy(t259492) ? t259492 : soft9_104705; }); set(x_104680, NM(27), t259493, SITE(169150)); t259493; });
(void)({ const Value t259494 = TX(9); set(x_104680, NM(31), t259494, SITE(169151)); t259494; });
(void)({ const Value t259495 = x_104680; ({ const Value t259496[] = {range3_104740, Value(e_104707), Value(((num(h4_104682) - prof_104690) - 12.0))}; invoke(t259495, NM(33), SITE(169152), t259496, uint32_t(3)); }); });
(void)({ const Value t259497 = TX(13); set(x_104680, NM(31), t259497, SITE(169153)); t259497; });
}
}
(void)({ const Value t259498 = TX(113); set(x_104680, NM(37), t259498, SITE(169154)); t259498; });
(void)({ const double t259499 = 0.0; set(x_104680, NM(25), Value(t259499), SITE(169155)); t259499; });
}
}
return undefined;
}
}
(void)({ const Value t259500[] = {Value(y_104702), listed({listed({time_104738, TX(5195), Value(1.0)}), listed({limit_104719, TX(14471), (over22_104728 ? get(G.C_30, NM(32), SITE(169156)) : Value(1.0))}), (truthy(pour_104722->v) ? listed({fuel2_104723->v, FUEL0_104724}) : (truthy(trip4_104710) ? listed({trip4_104710, TRIP0_104711, Value(1.0)}) : listed({thirst3_104744, THIRST0_104745}))), listed({range3_104740, RANGE0_104741, low9_104746})})}; call(lay3_104712, undefined, t259500, uint32_t(2)); });
if (truthy(prof_104690)) {
(void)({ Value t259501 = made(SHAPE(1985), {Value(0.0), Value((num(h4_104682) - prof_104690)), w_104681, Value(prof_104690)}); Value t259502 = get(self, NM(149), SITE(169157)); f2477(x_104680, t259501, t259502, made(SHAPE(2510), {get(self, NM(1819), SITE(169158)), get(self, NM(132), SITE(169159)), Value((mph_104685 ? 16.0 : 12.0)), (mph_104685 ? TX(750) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_104753 = (truthy(({ const Value t259510 = ({ const Value t259509 = get(f3_104686, NM(325), SITE(169163)); !truthy(t259509) ? t259509 : ({ const Value t259507 = get(get(global(NM(5), SITE(169164)), NM(6), SITE(169165)), NM(18), SITE(169166)); ({ const Value t259508[] = {TX(4896)}; invoke(t259507, NM(2413), SITE(169167), t259508, uint32_t(1)); }); }); }); !truthy(t259510) ? t259510 : get(self, NM(1509), SITE(169168)); })) ? Value(Jmin((e_104707 - 104.0), num(({ const Value t259503 = get(self, NM(1509), SITE(169160)); ({ const Value t259504[] = {l_104706, Value((y_104702 - 11.0)), Value(e_104707), Value((y_104702 + 20.0))}; invoke(t259503, NM(498), SITE(169161), t259504, uint32_t(4)); }); })))) : (truthy(({ const Value t259506 = ({ const Value t259505 = two8_104688; !truthy(t259505) ? t259505 : Value(!truthy(get(f3_104686, NM(325), SITE(169162)))); }); !truthy(t259506) ? t259506 : Value(!truthy(inside13_104709)); })) ? add(l_104706, Value((narrow2_104716 ? 72.0 : 80.0))) : l_104706));
if ((less(l1_104753, l_104706, 1) && !truthy(get(f3_104686, NM(325), SITE(169169))))) {
{
Value F0_104947 = get(x_104680, NM(26), SITE(169170));
(void)({ const Value t259511[] = {x_104680, t_104679, l_104706, Value((y_104702 + 14.5)), Value(narrow2_104716)}; call(G.bigSpeed_87, undefined, t259511, uint32_t(5)); });
(void)({ const Value t259512 = F0_104947; set(x_104680, NM(26), t259512, SITE(169171)); t259512; });
}
}
if (truthy(inside13_104709)) {
{
(void)({ const Value t259513 = cabin2_104750; ({ const Value t259514[] = {Value(function(w18448, "", 2, {lay3_104712, Value(y_104702), l1_104753}, 2))}; invoke(t259513, NM(21), SITE(169172), t259514, uint32_t(1)); }); });
if (truthy(prof_104690)) {
(void)({ Value t259515 = made(SHAPE(1985), {Value(0.0), Value((num(h4_104682) - prof_104690)), w_104681, Value(prof_104690)}); Value t259516 = get(self, NM(149), SITE(169173)); f2477(x_104680, t259515, t259516, made(SHAPE(2510), {get(self, NM(1819), SITE(169174)), get(self, NM(132), SITE(169175)), Value((mph_104685 ? 16.0 : 12.0)), (mph_104685 ? TX(750) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
(void)({ const Value t259517[] = {Value(y_104702), listed({listed({time_104738, TX(5195), Value(1.0)}), listed({warm16_104739, TX(14477)}), listed({high4_104742, (mph_104685 ? TX(14478) : TX(14479)), Value(0.0), peak3_104714}), listed({tilt2_104743, TX(14476), Value(0.0), wedge2_104715->v}), listed({limit_104719, TX(14471), (over22_104728 ? get(G.C_30, NM(32), SITE(169176)) : Value(1.0))}), (truthy(trip4_104710) ? listed({trip4_104710, TRIP0_104711, Value(1.0)}) : listed({glue({TX(14480), ({ const Value t259518 = Value(f18405(get(self, NM(2641), SITE(169177)), mph_104685)); ({ const Value t259519[] = {Value(1.0)}; invoke(t259518, NM(194), SITE(169178), t259519, uint32_t(1)); }); }), TX(231), len2_104718}), glue({TX(14481), len2_104718})}))}), l1_104753}; call(lay3_104712, undefined, t259517, uint32_t(3)); });
if (truthy(two8_104688)) {
{
Value q2_104950 = ({ const Value t259520 = get(self, NM(2481), SITE(169179)); truthy(t259520) ? t259520 : Value(object()); }); double fast_104951 = (mph_104685 ? 60.0 : 100.0);
(void)({ const Value t259521[] = {Value((y_104702 + 18.0)), listed({listed({fuel2_104723->v, FUEL0_104724, low9_104746}), listed({thirst3_104744, THIRST0_104745}), listed({(!looseEqual(get(q2_104950, NM(979), SITE(169183)), null) ? glue({TX(14473), Value(fast_104951), TX(231), ({ const Value t259522 = get(q2_104950, NM(979), SITE(169180)); ({ const Value t259523[] = {Value((less(get(q2_104950, NM(979), SITE(169181)), Value(99.9), 0) ? (1.0 + double((m3_104708 > 400.0))) : 0.0))}; invoke(t259522, NM(194), SITE(169182), t259523, uint32_t(1)); }); }), TX(2767)}) : TX(2)), glue({TX(14473), Value(fast_104951), TX(14485), ((m3_104708 > 400.0) ? Value(8.0) : TX(2)), TX(2767)})}), listed({(less(get(q2_104950, NM(13), SITE(169186)), Value(1.0), 1) ? glue({TX(5005), ({ const Value t259524 = G.U_21; ({ const Value t259525[] = {get(q2_104950, NM(13), SITE(169184))}; invoke(t259524, NM(187), SITE(169185), t259525, uint32_t(1)); }); })}) : TX(2)), TX(14483)}), listed({(less(get(t_104679, NM(2455), SITE(169188)), Value(0.0), 1) ? glue({TX(14466), Value(Jround(f18405(Value((num(get(t_104679, NM(2455), SITE(169187))) * 1000.0)), mph_104685))), TX(231), len2_104718}) : TX(2)), glue({TX(14486), len2_104718}), low9_104746})}), l1_104753}; call(lay3_104712, undefined, t259521, uint32_t(3)); });
}
}
if (truthy(prof_104690)) {
(void)({ Value t259526 = made(SHAPE(1985), {Value(0.0), Value((num(h4_104682) - prof_104690)), w_104681, Value(prof_104690)}); Value t259527 = get(self, NM(149), SITE(169189)); f2477(x_104680, t259526, t259527, made(SHAPE(2510), {get(self, NM(1819), SITE(169190)), get(self, NM(132), SITE(169191)), Value((mph_104685 ? 16.0 : 12.0)), (mph_104685 ? TX(750) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// wide_ 156389
Value f18408(Value q2_104818, Value x_104680) { 
return ({ double t259593 = (truthy(element(q2_104818, 3.0)) ? 16.0 : 0.0); add(Value(t259593), get(({ const Value t259591 = x_104680; ({ const Value t259592[] = {element(q2_104818, 1.0)}; invoke(t259591, NM(28), SITE(169251), t259592, uint32_t(1)); }); }), NM(29), SITE(169252))); });
}
// know 158565
Value w18591(const Call& c) { (void)c;     Value x_105490 = c[0]; 
return Value(!!truthy(get(get(x_105490, NM(201), SITE(170613)), NM(2077), SITE(170614))));
}
// log 158977
Value w18715(const Call& c) { (void)c;     Value x_105600 = c[0]; Value k_105601 = c[1]; 
return glue({TX(15122), (equal(k_105601, TX(14170)) ? TX(15123) : TX(15124))});
}
// ask 159263
Value w18792(const Call& c) { (void)c;     Value x_105678 = c[0]; 
return (truthy(get(get(x_105678, NM(201), SITE(170826)), NM(1806), SITE(170827))) ? listed({TX(15436), listed({listed({TX(15437), TX(15438), TX(15439)}), listed({TX(2951), TX(15440), TX(14875)})})}) : null);
}
// tease 159371
Value w18828(const Call& c) { (void)c;      
return TX(15578);
}
// function 160076
Value w18961(const Call& c) { (void)c;   const Value dist_105939 = c.fn->held_()[0];  Value l2_105945 = c[0]; 
return Value(equal(get(l2_105945, NM(247), SITE(171170)), dist_105939));
}
// function 160454
Value w19030(const Call& c) { (void)c;     Value q2_106050 = c[0]; 
return Value(equal(get(q2_106050, NM(163), SITE(171316)), TX(1387)));
}
// text 160632
Value w19077(const Call& c) { (void)c;      
return TX(15672);
}
// function 160642
Value w19112(const Call& c) { (void)c;     Value x_106126 = c[0]; 
return Value(!truthy(get(x_106126, NM(1953), SITE(171434))));
}
// hopeOf 162625
Value w19298(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106567 = c[0]; Value c2_106568 = c[1]; Value dist_106569 = c[2]; 
Value m3_106570 = ({ const Value t263526[] = {s2_106567, get(c2_106568, NM(140), SITE(172605)), dist_106569}; call(G.markOf_5277, undefined, t263526, uint32_t(3)); }); Value e_106571 = ({ const Value t263527[] = {c2_106568, dist_106569}; call(G.expected_5136, undefined, t263527, uint32_t(2)); });
return glue({TX(15967), ({ const Value t263528[] = {m3_106570}; call(G.sec5_5030, undefined, t263528, uint32_t(1)); }), TX(3561), (less(e_106571, m3_106570, 2) ? TX(15968) : (less(e_106571, Value((num(m3_106570) * 1.008)), 2) ? TX(15969) : glue({TX(15970), ({ const Value t263529[] = {Value((num(e_106571) - num(m3_106570)))}; call(G.sec5_5030, undefined, t263529, uint32_t(1)); }), TX(15971)}))), TX(231)});
}
// function 162722
Value w19328(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106601 = c.fn->held_()[0];  Value c2_106625 = c[0]; 
return Value(((equal(({ Value t263726; t263726 = ({ const Value t263727 = get(c2_106625, NM(1992), SITE(172849)); if (t263727.none()) goto L263725; get(t263727, NM(115), SITE(172850)); }); L263725: t263726; }), TX(2825)) && !truthy(get(get(c2_106625, NM(1992), SITE(172851)), NM(12), SITE(172852)))) && ({ Value t263729 = get(c2_106625, NM(964), SITE(172853)); less(t263729, ({ const Value t263728[] = {s2_106601}; call(G.stamp2_5142, undefined, t263728, uint32_t(1)); }), 2); })));
}
// function 162795
Value w19359(const Call& c) { Globals& G = *now_; (void)c;   const Value k_106702 = c.fn->held_()[0];  Value x_106704 = c[0]; 
return ({ const Value t264166 = get(({ Value t264165 = G.FAULTS_5061; element(t264165, get(x_106704, NM(201), SITE(173284))); }), NM(947), SITE(173285)); ({ const Value t264167[] = {k_106702}; invoke(t264166, NM(305), SITE(173286), t264167, uint32_t(1)); }); });
}
// function 162881
Value w19429(const Call& c) { (void)c;     Value h4_106830 = c[0]; 
return get(h4_106830, NM(292), SITE(173922));
}
// function 163892
Value w19567(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107120 = c.fn->held_()[0];  Value p2_107122 = c[0]; 
return ({ const Value t265633[] = {p2_107122, made(SHAPE(2644), {get(c2_107120, NM(152), SITE(174934)), ({ const Value t265634[] = {get(c2_107120, NM(152), SITE(174935)), get(c2_107120, NM(78), SITE(174936))}; call(G.pumping_5325, undefined, t265634, uint32_t(2)); }), ({ const Value t265635 = get(get(c2_107120, NM(78), SITE(174937)), NM(617), SITE(174938)); !t265635.none() ? t265635 : Value((0.35 + (0.5 * (Jmod(num(get(c2_107120, NM(152), SITE(174939))), 53.0) / 53.0)))); })})}; call(G.compressor_1773, undefined, t265633, uint32_t(2)); });
}
// things 164549
Value w19687(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5422;
}
// star2 164819
Value w19714(const Call& c) { Globals& G = *now_; (void)c;     Value p_107454 = c[0]; Value t266459 = c[1]; if (t266459.undef()) t266459 = Value(0.0); Value a2_107455 = t266459; 
double R4_107456 = 0.55;
(void)({ const Value t266460 = p_107454; ({ const Value t266461[] = {Value(0.0), Value(0.0), Value(0.3), TX(295)}; invoke(t266460, NM(142), SITE(175686), t266461, uint32_t(4)); }); });
{ double n3_107457 = 0.0;
for (; (n3_107457 < 9.0); (n3_107457 = (n3_107457 + 1.0))) {
(void)({ const Value t266463 = p_107454; ({ const Value t266464[] = {Value(0.0), Value(0.0), Value(function(w19715, "", 1, {Value(R4_107456)}, 2)), add(Value((({ double t266465 = n3_107457; (t266465 * num(G.TAU72_5369)); }) / 9.0)), a2_107455)}; invoke(t266463, NM(457), SITE(175687), t266464, uint32_t(4)); }); });
} }
(void)({ const Value t266466 = p_107454; ({ const Value t266467[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t266468 = p_107454; ({ const Value t266469[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(7140)}), listed({Value(0.5), TX(6190)}), listed({Value(1.0), TX(1736)})}; invoke(t266468, NM(265), SITE(175688), t266469, uint32_t(7)); }); })}; invoke(t266466, NM(142), SITE(175689), t266467, uint32_t(4)); }); });
{ double n3_107461 = 0.0;
for (; (n3_107461 < 9.0); (n3_107461 = (n3_107461 + 1.0))) {
(void)({ const Value t266471 = p_107454; ({ const Value t266472[] = {Value((std::cos((({ double t266473 = n3_107461; (t266473 * num(G.TAU72_5369)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t266474 = n3_107461; (t266474 * num(G.TAU72_5369)); }) / 9.0)) * 0.16)), Value(0.011), TX(7145), Value(0.0)}; invoke(t266471, NM(142), SITE(175690), t266472, uint32_t(5)); }); });
} }
(void)({ const Value t266475 = p_107454; ({ const Value t266476[] = {Value(0.0), Value(0.0), Value(0.09), TX(1720)}; invoke(t266475, NM(142), SITE(175691), t266476, uint32_t(4)); }); });
(void)({ const Value t266477 = p_107454; ({ const Value t266478[] = {Value(0.0), Value(0.0), Value(0.035), TX(7136)}; invoke(t266477, NM(142), SITE(175692), t266478, uint32_t(4)); }); });
return undefined;
}
// function 164885
Value w19724(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107477 = c.fn->held_()[0]; const Value f3_107479 = c.fn->held_()[1]; const Value d_107480 = c.fn->held_()[2]; const Value s2_107478 = c.fn->held_()[3]; const double ear_107482 = num(c.fn->held_()[4]);  Value p2_107486 = c[0]; 
return ({ const Value t266567[] = {p2_107486, t_107477, f3_107479, d_107480, get(s2_107478, NM(679), SITE(175736)), Value(ear_107482)}; call(G.face4_5402, undefined, t266567, uint32_t(6)); });
}
// function 165319
Value w19759(const Call& c) { (void)c;     Value c2_107591 = c[0]; 
return ({ const Value t266849 = c2_107591; ({ const Value t266850[] = {TX(4029), Value(function(w19760, "", 1, {c2_107591}, 2))}; invoke(t266849, NM(2285), SITE(175920), t266850, uint32_t(2)); }); });
}
// function 165792
Value w19900(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107833 = c.fn->held_()[0]; const Value u_107834 = c.fn->held_()[1];  Value q2_107835 = c[0]; Value i_107836 = c[1]; 
return Value(double(i32(num(({ const Value t267443[] = {q2_107835, element(b_107833, i_107836), u_107834}; call(G.mix23_5440, undefined, t267443, uint32_t(3)); }))) | i32(0.0)));
}
// function 166242
Value w19926(const Call& c) { (void)c;   const Value n3_107909 = c.fn->held_()[0]; const double pk_107913 = num(c.fn->held_()[1]); const double u_107911 = num(c.fn->held_()[2]); const Value z_107910 = c.fn->held_()[3];  Value p_107914 = c[0]; 
return ({ const Value t267629 = p_107914; ({ const Value t267630[] = {Value(0.0), Value(0.0), Value(function(w19927, "", 1, {n3_107909, Value(pk_107913)}, 2)), Value(0.0), ((std::cos(u_107911) > 0.0) ? z_107910 : Value((-num(z_107910)))), z_107910}; invoke(t267629, NM(457), SITE(176584), t267630, uint32_t(6)); }); });
}
// overall 166520
Value w19971(const Call& c) { (void)c;     Value p_108023 = c[0]; Value s2_108024 = c[1]; 
(void)({ const Value t268031 = p_108023; ({ const Value t268032[] = {Value(0.28), Value(1.06), Value(0.02), TX(1790)}; invoke(t268031, NM(142), SITE(176825), t268032, uint32_t(4)); }); });
Value c2_108025 = (equal(get(s2_108024, NM(685), SITE(176827)), Value(2.0)) ? TX(3990) : (truthy(get(s2_108024, NM(685), SITE(176826))) ? TX(16756) : TX(3914))); Value e_108026 = (equal(get(s2_108024, NM(685), SITE(176829)), Value(2.0)) ? TX(4257) : (truthy(get(s2_108024, NM(685), SITE(176828))) ? TX(1754) : TX(16757)));
(void)({ const Value t268033 = p_108023; ({ const Value t268034[] = {TX(16758), ({ const Value t268035 = p_108023; ({ const Value t268036[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16759)}), listed({Value(0.4), c2_108025}), listed({Value(1.0), TX(16760)})}; invoke(t268035, NM(265), SITE(176830), t268036, uint32_t(7)); }); })}; invoke(t268033, NM(247), SITE(176831), t268034, uint32_t(2)); }); });
(void)({ const Value t268037 = p_108023; ({ const Value t268038[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_108026, Value(0.01)}; invoke(t268037, NM(203), SITE(176832), t268038, uint32_t(3)); }); });
for (Walk t268039(listed({Value(0.12), Value(0.44)})); t268039.next();) { Value a2_108027 = t268039.now();
(void)({ const Value t268040 = p_108023; ({ const Value t268041[] = {listed({listed({a2_108027, Value(0.94)}), listed({Value((num(a2_108027) - (less(a2_108027, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_108026, Value(0.018)}; invoke(t268040, NM(203), SITE(176833), t268041, uint32_t(3)); }); });
}
if (equal(get(s2_108024, NM(685), SITE(176834)), Value(2.0))) {
(void)({ const Value t268042 = p_108023; ({ const Value t268043[] = {TX(16761), Value(0.19), Value(0.82), Value(0.045), e_108026}; invoke(t268042, NM(152), SITE(176835), t268043, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_108024, NM(685), SITE(176836)))) {
{
(void)({ const Value t268044 = p_108023; ({ const Value t268045[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2532), Value(0.0)}; invoke(t268044, NM(157), SITE(176837), t268045, uint32_t(6)); }); });
(void)({ const Value t268046 = p_108023; ({ const Value t268047[] = {TX(4523), Value(0.365), Value(0.762), Value(0.03), TX(3906)}; invoke(t268046, NM(152), SITE(176838), t268047, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 167186
Value w20042(const Call& c) { (void)c;   const Value P15_108205 = c.fn->held_()[0];  Value p_108208 = c[0]; 
return ({ const Value t268530 = p_108208; ({ const Value t268531[] = {add(get(P15_108205, NM(475), SITE(177216)), Value(0.52)), Value(1.5), Value(function(w20043, "", 1, {}, 2))}; invoke(t268530, NM(457), SITE(177217), t268531, uint32_t(3)); }); });
}
// function 167208
Value w20050(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_108221 = c.fn->held_()[0]; const Value u_108226 = c.fn->held_()[1]; const double v_108227 = num(c.fn->held_()[2]);  Value p_108228 = c[0]; 
return ({ const Value t268586 = p_108228; ({ const Value t268587[] = {({ const Value t268588[] = {add(get(P15_108221, NM(203), SITE(177256)), Value(0.5)), add(get(P15_108221, NM(159), SITE(177257)), Value(0.2)), Value((1.0 - ({ double t268589 = (1.0 - num(u_108226)); (t268589 * (1.0 - num(u_108226))); })))}; call(G.mix24_5460, undefined, t268588, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_108227 * 9.0))) * 0.16) * std::exp(((-v_108227) * 2.4))))), Value(function(w20051, "", 1, {}, 2)), Value(((-v_108227) * 9.0))}; invoke(t268586, NM(457), SITE(177258), t268587, uint32_t(4)); }); });
}
// function 167255
Value w20066(const Call& c) { (void)c;   const Value when2_108268 = c.fn->held_()[0];  Value q2_108270 = c[0]; 
return ({ const bool t268740 = !equal(({ Value t268736; t268736 = ({ const Value t268737 = get(q2_108270, NM(451), SITE(177352)); if (t268737.none()) goto L268735; get(t268737, NM(57), SITE(177353)); }); L268735: t268736; }), TX(1387)); !t268740 ? Value(t268740) : ({ const bool t268739 = !truthy(when2_108268); t268739 ? Value(t268739) : ({ const Value t268738[] = {q2_108270}; call(when2_108268, undefined, t268738, uint32_t(1)); }); }); });
}
// function 169393
Value w20276(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108819 = c[0]; 
const Value t269943 = c2_108819; needObject(t269943); Value P15_108820 = get(t269943, NM(677), SITE(178092)); Value near13_108821 = add(get(P15_108820, NM(475), SITE(178093)), Value(1.0)); Value w_108822 = ({ const Value t269944[] = {get(c2_108819, NM(950), SITE(178094)), Value((num(get(P15_108820, NM(12), SITE(178095))) - 0.4))}; construct(G.Way2_5353, t269944, uint32_t(2)); }); Value h4_108823 = ({ const Value t269945[] = {TX(2967), get(P15_108820, NM(475), SITE(178096))}; construct(G.Way2_5353, t269945, uint32_t(2)); });
(void)({ const Value t269948 = ({ const Value t269946 = w_108822; ({ const Value t269947[] = {Value((num(get(P15_108820, NM(475), SITE(178097))) - 0.78)), Value(1.3)}; invoke(t269946, NM(958), SITE(178098), t269947, uint32_t(2)); }); }); ({ const Value t269949[] = {Value(1.0)}; invoke(t269948, NM(688), SITE(178099), t269949, uint32_t(1)); }); });
Value t_108824 = get(w_108822, NM(152), SITE(178100));
(void)({ const Value t269958 = ({ const Value t269956 = ({ const Value t269954 = ({ const Value t269952 = ({ const Value t269950 = w_108822; ({ const Value t269951[] = {TX(67), Value(3.2)}; invoke(t269950, NM(962), SITE(178101), t269951, uint32_t(2)); }); }); ({ const Value t269953[] = {TX(842), Value(3.0)}; invoke(t269952, NM(962), SITE(178102), t269953, uint32_t(2)); }); }); ({ const Value t269955[] = {TX(886), Value(1.6)}; invoke(t269954, NM(962), SITE(178103), t269955, uint32_t(2)); }); }); ({ const Value t269957[] = {Value((num(get(P15_108820, NM(12), SITE(178104))) - 0.5)), Value(1.3)}; invoke(t269956, NM(958), SITE(178105), t269957, uint32_t(2)); }); }); ({ const Value t269959[] = {Value(1.0)}; invoke(t269958, NM(76), SITE(178106), t269959, uint32_t(1)); }); });
(void)({ const Value t269968 = ({ const Value t269966 = ({ const Value t269964 = ({ const Value t269962 = ({ const Value t269960 = h4_108823; ({ const Value t269961[] = {Value((num(t_108824) - 0.4))}; invoke(t269960, NM(975), SITE(178107), t269961, uint32_t(1)); }); }); ({ const Value t269963[] = {Value((-1.0))}; invoke(t269962, NM(688), SITE(178108), t269963, uint32_t(1)); }); }); ({ const Value t269965[] = {TX(1045), Value(6.0)}; invoke(t269964, NM(962), SITE(178109), t269965, uint32_t(2)); }); }); ({ const Value t269967[] = {TX(1092), Value(2.0)}; invoke(t269966, NM(962), SITE(178110), t269967, uint32_t(2)); }); }); invoke(t269968, NM(76), SITE(178111), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {add(({ const Value t269969[] = {w_108822, h4_108823}; call(G.long2_5600, undefined, t269969, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_108824, Value(0.2)), TX(3397), TX(16950)}), listed({add(t_108824, Value(4.2)), TX(2967), TX(16950)})}), Value(array()), Value(function(w20277, "at", 1, {h4_108823, w_108822}, 2))});
}
// function 169517
Value w20310(const Call& c) { (void)c;     Value p2_108929 = c[0]; 
return ({ const Value t270234 = p2_108929; ({ const Value t270235[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270234, NM(340), SITE(178335), t270235, uint32_t(3)); }); });
}
// stop 169969
Value w20401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270861 = null; set(self, NM(1678), t270861, SITE(178869)); t270861; });
for (Walk t270862(({ Arr* t270863 = array(1); spread(t270863, ({ const Value t270864 = get(self, NM(131), SITE(178870)); invoke(t270864, NM(468), SITE(178871), nullptr, uint32_t(0)); })); Value{t270863}; })); t270862.next();) { Value w_109158 = t270862.now();
(void)({ const Value t270865 = self; ({ const Value t270866[] = {w_109158}; invoke(t270865, NM(2444), SITE(178872), t270866, uint32_t(1)); }); });
}
return undefined;
}
// load 170141
static Sleeper g20416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_109175 = c[0]; Value room8_109176 = c[1]; Value only2_109177 = c[2]; 
Box* miss_109186 = box();
Value get_109178 = Value(function(w20417, "get", 2, {}, 2)); Value I2_109179 = ({ const Value t270940 = self; Value t270939 = get(t270940, NM(4074), SITE(178952)); if (!truthy(t270939)) { t270939 = get((co_await Wait{({ const Value t270941[] = {add(get(self, NM(4073), SITE(178954)), TX(16989)), TX(16990)}; call(get_109178, undefined, t270941, uint32_t(2)); })}), NM(3676), SITE(178955)); set(t270940, NM(4074), t270939, SITE(178953)); } t270939; }); Value mine5_109181 = (truthy(only2_109177) ? ({ const Value t270943 = ({ Arr* t270942 = array(1); spread(t270942, only2_109177); Value{t270942}; }); ({ const Value t270944[] = {Value(function(w20420, "", 1, {I2_109179}, 2))}; invoke(t270943, NM(500), SITE(178956), t270944, uint32_t(1)); }); }) : ({ const Value t270945 = global(NM(51), SITE(178957)); ({ const Value t270946[] = {I2_109179}; invoke(t270945, NM(468), SITE(178958), t270946, uint32_t(1)); }); })); Value s2_109182 = get(self, NM(151), SITE(178959)); Value new__109183 = Value(function(w20421, "new_", 1, {self}, 2));
Value l_109184 = ({ const Value t270948 = ({ const Value t270947[] = {mine5_109181}; call(new__109183, undefined, t270947, uint32_t(1)); }); ({ const Value t270949[] = {Value(function(w20423, "", 2, {I2_109179}, 2))}; invoke(t270948, NM(68), SITE(178960), t270949, uint32_t(1)); }); }); Value put7_109185 = Value(function(w20424, "put7", 2, {c2_109175, Value(reinterpret_cast<uint64_t>(miss_109186), 0), self}, 2));
miss_109186->v = Value(0.0);
Value some2_109187 = Value(function(w20425, "some2", 0, {l_109184, c2_109175, get_109178, put7_109185, Value(reinterpret_cast<uint64_t>(miss_109186), 0), self}, 2));
(void)(co_await Wait{({ const Value t270950 = global(NM(3024), SITE(178961)); ({ const Value t270951[] = {listed({call(some2_109187, undefined, nullptr, uint32_t(0)), call(some2_109187, undefined, nullptr, uint32_t(0)), call(some2_109187, undefined, nullptr, uint32_t(0))})}; invoke(t270950, NM(299), SITE(178962), t270951, uint32_t(1)); }); })});
Value theirs_109188 = ({ const Value t270954 = (truthy(only2_109177) ? ({ Arr* t270952 = array(1); spread(t270952, only2_109177); Value{t270952}; }) : ({ const Value t270953 = element(G.NEEDS_5629, room8_109176); truthy(t270953) ? t270953 : Value(array()); })); ({ const Value t270955[] = {Value(function(w20426, "", 1, {I2_109179}, 2))}; invoke(t270954, NM(53), SITE(178963), t270955, uint32_t(1)); }); });
if (truthy(({ const Value t270957 = ({ const Value t270956 = lengthOf(theirs_109188, SITE(178964)); !truthy(t270956) ? t270956 : Value(!truthy(get(s2_109182, NM(1955), SITE(178965)))); }); !truthy(t270957) ? t270957 : get(s2_109182, NM(611), SITE(178966)); }))) {
(void)(co_await Wait{({ const Value t270958 = s2_109182; ({ const Value t270959[] = {({ const Value t270960 = get(s2_109182, NM(79), SITE(178967)); !t270960.none() ? t270960 : TX(36); })}; invoke(t270958, NM(611), SITE(178968), t270959, uint32_t(1)); }); })});
}
for (Walk t270961(({ const Value t270962[] = {({ const Value t270963 = theirs_109188; ({ const Value t270964[] = {Value(function(w20427, "", 1, {s2_109182}, 2))}; invoke(t270963, NM(500), SITE(178969), t270964, uint32_t(1)); }); })}; call(new__109183, undefined, t270962, uint32_t(1)); })); t270961.next();) { Value n3_109208 = t270961.now();
if (equal(get(self, NM(2040), SITE(178970)), c2_109175)) {
{
Value b_109209 = (co_await Wait{({ const Value t270965 = s2_109182; ({ const Value t270966[] = {n3_109208}; invoke(t270965, NM(1244), SITE(178971), t270966, uint32_t(1)); }); })});
(void)({ const Value t270967[] = {n3_109208, ({ const Value t270972 = b_109209; !truthy(t270972) ? t270972 : (co_await Wait{({ const Value t270970 = f20418(({ const Value t270968 = b_109209; ({ const Value t270969[] = {Value(0.0)}; invoke(t270968, NM(231), SITE(178972), t270969, uint32_t(1)); }); }), c2_109175); ({ const Value t270971[] = {Value(function(w20428, "", 0, {}, 2))}; invoke(t270970, NM(2664), SITE(178973), t270971, uint32_t(1)); }); })}); })}; call(put7_109185, undefined, t270967, uint32_t(2)); });
}
} else {
(void)({ const Value t270973 = get(self, NM(2178), SITE(178974)); ({ const Value t270974[] = {n3_109208}; invoke(t270973, NM(527), SITE(178975), t270974, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t270975 = miss_109186->v; !truthy(t270975) ? t270975 : Value(equal(get(self, NM(2040), SITE(178976)), c2_109175)); }))) {
throw Thrown{({ const Value t270976[] = {add(miss_109186->v, TX(16991))}; construct(global(NM(1525), SITE(178977)), t270976, uint32_t(1)); })};
}
co_return undefined;
}
Value w20416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 170198
Value w20433(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109230 = c[0]; 
return add(v_109230, get(self, NM(966), SITE(179030)));
}
// hold 170366
Value w20445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109282 = c[0]; Value on13_109283 = c[1]; Value t271285 = c[2]; if (t271285.undef()) t271285 = Value(0.5); Value at15_109284 = t271285; 
Value h4_109285 = element(get(self, NM(1479), SITE(179274)), k_109282);
if (truthy(({ const Value t271290 = on13_109283; !truthy(t271290) ? t271290 : Value(!truthy(({ const Value t271289 = ({ const Value t271286 = h4_109285; !truthy(t271286) ? t271286 : Value(!truthy(get(h4_109285, NM(968), SITE(179275)))); }); !truthy(t271289) ? t271289 : ({ const Value t271287 = get(self, NM(1392), SITE(179276)); ({ const Value t271288[] = {h4_109285}; invoke(t271287, NM(58), SITE(179277), t271288, uint32_t(1)); }); }); }))); }))) {
{
Value v_109286 = ({ const Value t271291 = self; ({ const Value t271292[] = {k_109282, Value(0.0), at15_109284}; invoke(t271291, NM(932), SITE(179278), t271292, uint32_t(3)); }); });
if (truthy(v_109286)) {
{
(void)({ const double t271293 = 1.0; set(get(v_109286, NM(142), SITE(179279)), NM(1413), Value(t271293), SITE(179280)); t271293; });
(void)({ const Value t271294 = v_109286; put(get(self, NM(1479), SITE(179281)), k_109282, t271294); t271294; });
}
}
}
} else {
if (truthy(({ const bool t271295 = !truthy(on13_109283); !t271295 ? Value(t271295) : h4_109285; }))) {
{
(void)eraseAt(get(self, NM(1479), SITE(179282)), k_109282);
if (truthy(({ const Value t271296 = get(self, NM(1392), SITE(179283)); ({ const Value t271297[] = {h4_109285}; invoke(t271296, NM(58), SITE(179284), t271297, uint32_t(1)); }); }))) {
{
(void)({ const Value t271298 = self; ({ const Value t271299[] = {h4_109285, Value(0.05)}; invoke(t271298, NM(953), SITE(179285), t271299, uint32_t(2)); }); });
if (equal(on13_109283, null)) {
return undefined;
}
(void)({ const Value t271300 = self; ({ const Value t271301[] = {add(k_109282, TX(3317)), Value(0.0), at15_109284}; invoke(t271300, NM(932), SITE(179286), t271301, uint32_t(3)); }); });
(void)({ const Value t271302 = self; ({ const Value t271303[] = {TX(1235), Value((-2.0)), at15_109284, Value(function(w20446, "", 0, {}, 2))}; invoke(t271302, NM(932), SITE(179287), t271303, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// next 170684
Value w20497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t271856 = self; invoke(t271856, NM(1671), SITE(179854), nullptr, uint32_t(0)); }))) {
return TX(16998);
}
if (truthy(({ Value t271858; t271858 = ({ const Value t271859 = get(self, NM(2188), SITE(179855)); if (t271859.none()) goto L271857; get(t271859, NM(2053), SITE(179856)); }); L271857: t271858; }))) {
{
(void)({ const Value t271860 = null; set(self, NM(2188), t271860, SITE(179857)); t271860; });
return TX(16998);
}
}
Value l_109399 = ({ const Value t271862 = ({ const Value t271861 = self; invoke(t271861, NM(1395), SITE(179858), nullptr, uint32_t(0)); }); ({ const Value t271863[] = {Value(function(w20498, "", 2, {}, 2))}; invoke(t271862, NM(68), SITE(179859), t271863, uint32_t(1)); }); }); Value n3_109400 = ({ const Value t271865 = add(({ const Value t271864 = get(self, NM(54), SITE(179860)); !t271864.none() ? t271864 : Value((-1.0)); }), Value(1.0)); set(self, NM(54), t271865, SITE(179861)); t271865; });
if (less(n3_109400, lengthOf(l_109399, SITE(179862)), 3)) {
{
(void)({ const double t271866 = (-1.0); set(self, NM(54), Value(t271866), SITE(179863)); t271866; });
(void)({ const Value t271867 = self; invoke(t271867, NM(576), SITE(179864), nullptr, uint32_t(0)); });
return TX(753);
}
}
return ({ const Value t271868 = self; ({ const Value t271869[] = {element(l_109399, n3_109400), Value(9.0)}; invoke(t271868, NM(918), SITE(179865), t271869, uint32_t(2)); }); });
}
// function 170856
Value w20528(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109466 = num(c.fn->held_()[0]); const Value G17_109458 = c.fn->held_()[1];  Value p3_109517 = c[0]; 
return ({ const Value t272351[] = {p3_109517, add(Value(up6_109466), get(G17_109458, NM(571), SITE(180320)))}; call(G.stand2_1757, undefined, t272351, uint32_t(2)); });
}
// function 171028
Value w20556(const Call& c) { (void)c;     Value p2_109627 = c[0]; 
(void)({ const Value t272567 = p2_109627; ({ const Value t272568[] = {TX(17028), Value(0.0), TX(17029), Value(0.01)}; invoke(t272567, NM(247), SITE(180566), t272568, uint32_t(4)); }); });
(void)({ const Value t272569 = p2_109627; ({ const Value t272570[] = {TX(17030), Value(0.0), Value((-0.015)), Value(0.06), TX(17031)}; invoke(t272569, NM(152), SITE(180567), t272570, uint32_t(5)); }); });
return undefined;
}
// function 171135
Value w20586(const Call& c) { (void)c;   const Value id_109669 = c.fn->held_()[0];  Value c3_109679 = c[0]; 
return Value(({ Value t272774 = get(c3_109679, NM(50), SITE(180767)); equal(t272774, Value(num(id_109669))); }));
}
// leave 171183
Value w20600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(387), SITE(180856)), NM(213), SITE(180857)), null)) {
(void)({ Value t272882; t272882 = ({ const Value t272883 = get(self, NM(3625), SITE(180858)); const Value t272884 = get(t272883, NM(2179), SITE(180859)); if (t272884.none()) goto L272881; call(t272884, t272883, nullptr, uint32_t(0)); }); L272881: t272882; });
}
if (truthy(get(get(self, NM(387), SITE(180860)), NM(361), SITE(180861)))) {
(void)({ const Value t272885 = get(self, NM(387), SITE(180862)); invoke(t272885, NM(1671), SITE(180863), nullptr, uint32_t(0)); });
}
(void)({ const Value t272886 = null; set(get(self, NM(387), SITE(180864)), NM(213), t272886, SITE(180865)); t272886; });
(void)({ const Value t272887 = get(self, NM(943), SITE(180866)); invoke(t272887, NM(4076), SITE(180867), nullptr, uint32_t(0)); });
return undefined;
}
// buy 171523
Value w20653(const Call& c) { Globals& G = *now_; (void)c;     Value d_109850 = c[0]; 
return made(SHAPE(2689), {TX(15535), listed({({ const Value t273121[] = {d_109850, Value(function(w20654, "", 1, {d_109850}, 2)), Value(16.2)}; call(G.scene2_5669, undefined, t273121, uint32_t(3)); })})});
}
// function 171730
Value w20678(const Call& c) { (void)c;   const Value own9_109921 = c.fn->held_()[0];  Value m3_109925 = c[0]; 
return (equal(get(m3_109925, NM(949), SITE(181162)), TX(2963)) ? ({ Obj* t273261 = object(2); copyInto(t273261, m3_109925); copyInto(t273261, own9_109921); Value{t273261}; }) : m3_109925);
}
// dateOf 171935
Value w20714(const Call& c) { (void)c;     Value q2_109987 = c[0]; 
Value d_109988 = ({ const Value t273563[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t273564 = get(q2_109987, NM(132), SITE(181430)); !t273564.none() ? t273564 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t273565 = get(q2_109987, NM(132), SITE(181431)); !t273565.none() ? t273565 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(540), SITE(181432)), t273563, uint32_t(6)); });
return d_109988;
}
// hen 171986
Value w20723(const Call& c) { Globals& G = *now_; (void)c;     Value p_110007 = c[0]; Value a2_110008 = c[1]; Value b_110009 = c[2]; Value o_110010 = c[3]; 
return ({ const Value t273588[] = {p_110007, a2_110008, b_110009, Value(function(w20724, "", 2, {o_110010}, 2))}; call(G.px2_5719, undefined, t273588, uint32_t(4)); });
}
// light 172279
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110208 = c[0]; 
return Value(({ Value t273990 = ({ const Value t273989[] = {get(c2_110208, NM(152), SITE(181610)), Value(0.12), Value(0.3)}; call(G.st_5712, undefined, t273989, uint32_t(3)); }); (num(t273990) * (1.0 - (0.05 * (truthy(get(c2_110208, NM(4107), SITE(181611))) ? 1.0 : 0.0)))); }));
}
// spots 172372
Value w20773(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110286 = c[0]; 
return ({ const Value t274119 = get(c2_110286, NM(247), SITE(181682)); Value t274118 = get(t274119, NM(842), SITE(181680)); if (!truthy(t274118)) { t274118 = ({ const Value t274120[] = {get(c2_110286, NM(247), SITE(181683))}; call(G.place7_5748, undefined, t274120, uint32_t(1)); }); set(t274119, NM(842), t274118, SITE(181681)); } t274118; });
}
// function 172477
Value w20795(const Call& c) { Globals& G = *now_; (void)c;   const double H6_110348 = num(c.fn->held_()[0]);  Value p2_110369 = c[0]; 
(void)({ const Value t274339 = p2_110369; ({ const Value t274340[] = {Value((H6_110348 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17232), G.INK17_5708, Value(0.0), Value(0.02)}; invoke(t274339, NM(157), SITE(181813), t274340, uint32_t(8)); }); });
(void)({ const Value t274341 = p2_110369; ({ const Value t274342[] = {listed({listed({Value((H6_110348 + 1.05)), Value(1.5)}), listed({Value((H6_110348 + 1.05)), Value(2.22)})}), TX(17233), Value(0.045)}; invoke(t274341, NM(203), SITE(181814), t274342, uint32_t(3)); }); });
(void)({ const Value t274343 = p2_110369; ({ const Value t274344[] = {glue({TX(260), Value((H6_110348 + 0.46)), TX(17234), Value((H6_110348 + 0.47)), TX(17235), Value((H6_110348 + 0.68)), TX(17236), Value((H6_110348 + 0.89)), TX(17235), Value((H6_110348 + 0.9)), TX(17237)}), TX(17238), Value(0.0)}; invoke(t274343, NM(247), SITE(181815), t274344, uint32_t(3)); }); });
(void)({ const Value t274345 = p2_110369; ({ const Value t274346[] = {Value((H6_110348 + 0.68)), Value(1.89), Value(0.1), TX(17238), Value(0.0)}; invoke(t274345, NM(142), SITE(181816), t274346, uint32_t(5)); }); });
return undefined;
}
// wheel6 172502
Value f20799(Value a2_110381, Value two8_110382, Value p_110375, Value roll4_110378) { Globals& G = *now_; 
(void)({ const Value t274431 = p_110375; ({ const Value t274432[] = {a2_110381, get(G.TRUCK2_5756, NM(157), SITE(181881)), get(G.TRUCK2_5756, NM(157), SITE(181882)), TX(17263)}; invoke(t274431, NM(142), SITE(181883), t274432, uint32_t(4)); }); });
(void)({ const Value t274433 = p_110375; ({ const Value t274434[] = {a2_110381, get(G.TRUCK2_5756, NM(157), SITE(181884)), Value(0.26), TX(17264)}; invoke(t274433, NM(142), SITE(181885), t274434, uint32_t(4)); }); });
(void)({ const Value t274435 = p_110375; ({ const Value t274436[] = {a2_110381, get(G.TRUCK2_5756, NM(157), SITE(181886)), Value((truthy(two8_110382) ? 0.17 : 0.21)), (truthy(two8_110382) ? TX(5625) : TX(4555))}; invoke(t274435, NM(142), SITE(181887), t274436, uint32_t(4)); }); });
(void)({ const Value t274437 = p_110375; ({ const Value t274438[] = {a2_110381, get(G.TRUCK2_5756, NM(157), SITE(181888)), Value(0.06), TX(1730)}; invoke(t274437, NM(142), SITE(181889), t274438, uint32_t(4)); }); });
{ double i_110383 = 0.0;
for (; (i_110383 < 6.0); (i_110383 = (i_110383 + 1.0))) {
{
double e_110384 = (({ double t274440 = (i_110383 / 6.0); (t274440 * num(G.TAU82_5707)); }) - num(roll4_110378));
(void)({ const Value t274441 = p_110375; ({ const Value t274442[] = {add(a2_110381, Value((std::cos(e_110384) * 0.215))), add(get(G.TRUCK2_5756, NM(157), SITE(181890)), Value((std::sin(e_110384) * 0.215))), Value(0.018), TX(17149), Value(0.0)}; invoke(t274441, NM(142), SITE(181891), t274442, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 172983
Value w20853(const Call& c) { (void)c;   const Value t_110538 = c.fn->held_()[0];  const Value t275042 = listOf(c[0]); Value a2_110541 = element(t275042, 0.0); Value d_110542 = element(t275042, 1.0); 
return Value((less(t_110538, a2_110541, 3) && less(t_110538, add(a2_110541, d_110542), 0)));
}
// function 173384
Value w20886(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_110796 = num(c.fn->held_()[0]); const Value on13_110795 = c.fn->held_()[1]; const Value T5_110791 = c.fn->held_()[2];  Value p2_110798 = c[0]; 
(void)({ const Value t275666 = p2_110798; ({ const Value t275667[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17362), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275666, NM(157), SITE(183030), t275667, uint32_t(8)); }); });
(void)({ const Value t275668 = p2_110798; ({ const Value t275669[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t275670 = p2_110798; ({ const Value t275671[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17363)}), listed({Value(1.0), TX(17364)})}; invoke(t275670, NM(265), SITE(183031), t275671, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275668, NM(157), SITE(183032), t275669, uint32_t(8)); }); });
(void)({ const Value t275672 = p2_110798; ({ const Value t275673[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17365), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275672, NM(157), SITE(183033), t275673, uint32_t(8)); }); });
(void)({ const Value t275674 = p2_110798; ({ const Value t275675[] = {TX(17366), Value(0.5), Value((-0.19)), Value(0.15), TX(17367)}; invoke(t275674, NM(152), SITE(183034), t275675, uint32_t(5)); }); });
(void)({ const Value t275676 = p2_110798; ({ const Value t275677[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16956), Value(0.0)}; invoke(t275676, NM(157), SITE(183035), t275677, uint32_t(6)); }); });
(void)({ const Value t275678 = p2_110798; ({ const Value t275679[] = {Value(0.5), Value(0.012), Value(0.016), TX(7158), G.INK18_5764, Value(0.006)}; invoke(t275678, NM(142), SITE(183036), t275679, uint32_t(6)); }); });
double W9_110799 = (0.92 / 4.0); double H6_110800 = (1.06 / 5.0);
{ double i_110808 = 0.0;
for (; ({ double t275681 = i_110808; (t275681 < G.weeksOf_5786); }); (i_110808 = (i_110808 + 1.0))) {
{
double a2_110809 = (0.04 + (Jmod(i_110808, 4.0) * W9_110799)); double b_110810 = ((-0.32) - (double(i32((i_110808 / 4.0)) | i32(0.0)) * H6_110800));
(void)({ const Value t275682 = p2_110798; ({ const Value t275683[] = {Value(a2_110809), Value((b_110810 - H6_110800)), Value(W9_110799), Value(H6_110800), Value(0.0), TX(17368), Value(0.0), Value(0.007)}; invoke(t275682, NM(157), SITE(183037), t275683, uint32_t(8)); }); });
if ((z_110796 > 70.0)) {
(void)({ const Value t275684 = p2_110798; ({ const Value t275685[] = {Value(toStr(Value((i_110808 + 1.0)))), Value((a2_110809 + (W9_110799 / 2.0))), Value(((b_110810 - (H6_110800 * 0.5)) - 0.036)), Value(0.1), TX(17369)}; invoke(t275684, NM(152), SITE(183038), t275685, uint32_t(5)); }); });
}
}
} }
{ Box* i_110811 = box(Value(0.0));
for (bool t275686 = false;; t275686 = true) { if (t275686) { i_110811 = box(i_110811->v); (i_110811->v = Value((num(i_110811->v) + 1.0)));
 } if (!({ Value t275687 = i_110811->v; less(t275687, Value(G.weeksOf_5786), 0); })) break;
{
Value u_110812 = ({ const Value t275688[] = {on13_110795, Value(({ double t275690 = G.RING2_5777; (t275690 + ({ Value t275689 = i_110811->v; (num(t275689) * G.STEP12_5778); })); })), Value(({ double t275693 = ({ double t275692 = G.RING2_5777; (t275692 + ({ Value t275691 = i_110811->v; (num(t275691) * G.STEP12_5778); })); }); (t275693 + (G.STEP12_5778 * 0.92)); }))}; call(G.st2_5768, undefined, t275688, uint32_t(3)); });
if (less(u_110812, Value(0.0), 2)) {
break;
}
double a2_110813 = (0.04 + ((Jmod(num(i_110811->v), 4.0) + 0.5) * W9_110799)); double b_110814 = ((-0.32) - ((double(i32((num(i_110811->v) / 4.0)) | i32(0.0)) + 0.5) * H6_110800)); Value q2_110815 = ({ const Value t275694[] = {Value(function(w20887, "", 1, {Value(reinterpret_cast<uint64_t>(i_110811), 0), Value(a2_110813), Value(b_110814)}, 2))}; call(G.curve5_5782, undefined, t275694, uint32_t(1)); });
Value tip3_110816 = ({ const Value t275695[] = {p2_110798, q2_110815, u_110812, TX(17370), Value(0.017)}; call(G.inked_5781, undefined, t275695, uint32_t(5)); });
if (less(u_110812, Value(1.0), 0)) {
(void)({ const Value t275696 = tip3_110816; set(self, NM(558), t275696, SITE(183039)); t275696; });
}
}
} }
double busy3_110801 = ({ Value t275703 = ({ const Value t275697[] = {on13_110795, Value((G.RING2_5777 - 0.5)), Value((G.RING2_5777 - 0.05))}; call(G.st2_5768, undefined, t275697, uint32_t(3)); }); (num(t275703) * (1.0 - num(({ const Value t275698[] = {on13_110795, Value((({ double t275700 = G.RING2_5777; (t275700 + ({ double t275699 = G.weeksOf_5786; (t275699 * G.STEP12_5778); })); }) + 0.1)), Value((({ double t275702 = G.RING2_5777; (t275702 + ({ double t275701 = G.weeksOf_5786; (t275701 * G.STEP12_5778); })); }) + 0.7))}; call(G.st2_5768, undefined, t275698, uint32_t(3)); })))); }); Value hang2_110802 = listed({Value((1.035 + (0.006 * std::sin((num(T5_110791) * 0.8))))), Value((-0.78))}); Value tip2_110803 = (truthy(({ const Value t275705 = ({ const bool t275704 = (busy3_110801 > 0.0); !t275704 ? Value(t275704) : get(self, NM(558), SITE(183041)); }); !truthy(t275705) ? t275705 : Value(less(on13_110795, Value(G.RING2_5777), 1)); })) ? get(self, NM(558), SITE(183040)) : listed({Value(0.15), Value((-0.42))})); Value A3_110804 = listed({({ const Value t275706[] = {element(hang2_110802, 0.0), element(tip2_110803, 0.0), Value(busy3_110801)}; call(G.mix35_5766, undefined, t275706, uint32_t(3)); }), ({ const Value t275707[] = {element(hang2_110802, 1.0), element(tip2_110803, 1.0), Value(busy3_110801)}; call(G.mix35_5766, undefined, t275707, uint32_t(3)); })}); double l_110805 = 0.3; Value rot_110806 = ({ const Value t275708[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T5_110791) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_110801)}; call(G.mix35_5766, undefined, t275708, uint32_t(3)); }); Value B13_110807 = listed({Value((num(element(A3_110804, 0.0)) - (std::cos(num(rot_110806)) * l_110805))), Value((num(element(A3_110804, 1.0)) - (std::sin(num(rot_110806)) * l_110805)))});
(void)({ const Value t275709 = TX(17371); set(get(p2_110798, NM(7), SITE(183042)), NM(178), t275709, SITE(183043)); t275709; });
(void)({ const double t275710 = 0.008; set(get(p2_110798, NM(7), SITE(183044)), NM(182), Value(t275710), SITE(183045)); t275710; });
(void)({ const Value t275711 = get(p2_110798, NM(7), SITE(183046)); invoke(t275711, NM(179), SITE(183047), nullptr, uint32_t(0)); });
(void)({ const Value t275712 = get(p2_110798, NM(7), SITE(183048)); ({ const Value t275713[] = {Value(0.99), Value(0.0)}; invoke(t275712, NM(186), SITE(183049), t275713, uint32_t(2)); }); });
(void)({ const Value t275714 = get(p2_110798, NM(7), SITE(183050)); ({ Arr* t275715 = array(3); t275715->push(Value(((num(add(Value(0.99), element(B13_110807, 0.0))) / 2.0) + (0.1 * busy3_110801)))); t275715->push(Value(((num(element(B13_110807, 1.0)) / 2.0) - (0.22 * busy3_110801)))); spread(t275715, B13_110807); const Value t275715r = invoke(t275714, NM(242), SITE(183051), t275715->a, uint32_t(t275715->n)); keep(t275715); t275715r; }); });
(void)({ const Value t275716 = get(p2_110798, NM(7), SITE(183052)); invoke(t275716, NM(183), SITE(183053), nullptr, uint32_t(0)); });
(void)({ const Value t275717 = p2_110798; ({ Arr* t275718 = array(3); spread(t275718, B13_110807); t275718->push(Value(function(w20888, "", 1, {Value(l_110805)}, 2))); t275718->push(rot_110806); const Value t275718r = invoke(t275717, NM(457), SITE(183054), t275718->a, uint32_t(t275718->n)); keep(t275718); t275718r; }); });
return undefined;
}
// function 173560
Value w20918(const Call& c) { (void)c;   const double w_110901 = num(c.fn->held_()[0]); const double h4_110902 = num(c.fn->held_()[1]); const double mouth2_110905 = num(c.fn->held_()[2]); const double rot_110903 = num(c.fn->held_()[3]);  Value p_110934 = c[0]; 
return ({ const Value t275993 = p_110934; ({ const Value t275994[] = {Value(0.0), Value(0.0), Value(function(w20919, "", 1, {Value(w_110901), Value(h4_110902), Value(mouth2_110905)}, 2)), Value(rot_110903)}; invoke(t275993, NM(457), SITE(183216), t275994, uint32_t(4)); }); });
}
// tip 174871
Value w21097(const Call& c) { (void)c;     Value q2_111663 = c[0]; 
return made(SHAPE(2811), {TX(752), Value(9.6), Value(8.0), listed({TX(3398), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4486), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4486), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4486), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4486), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4671), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w21098, "live", 2, {q2_111663}, 2))});
}
// live 175668
Value w21233(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111998 = c.fn->held_()[0]; const bool T5_111999 = truthy(c.fn->held_()[1]); const Value y02_112001 = c.fn->held_()[2]; const Value draw4_112000 = c.fn->held_()[3]; const Value big3_112002 = c.fn->held_()[4]; const double foot8_112005 = num(c.fn->held_()[5]); const Value bw_112003 = c.fn->held_()[6]; const Value bh_112004 = c.fn->held_()[7];  Value p_112015 = c[0]; Value t_112016 = c[1]; 
(void)({ const Value t278756 = p_112015; ({ const Value t278757[] = {Value(3.3), Value(0.0), Value(function(w21234, "", 1, {q2_111998, Value(T5_111999), y02_112001, draw4_112000, big3_112002, t_112016, Value(foot8_112005), bw_112003, bh_112004}, 2))}; invoke(t278756, NM(457), SITE(184661), t278757, uint32_t(3)); }); });
(void)({ const Value t278758[] = {p_112015, Value(4.75), TX(2859), ({ Obj* t278759 = object(3); t278759->put(NM(152), t_112016); t278759->put(NM(144), Value((-1.0))); copyInto(t278759, (T5_111999 ? ({ Obj* t278760 = object(2); t278760->put(NM(143), (less(t_112016, Value(3.0), 0) ? TX(1045) : TX(565))); copyInto(t278760, (less(t_112016, Value(3.0), 3) ? made(SHAPE(927), {made(SHAPE(1425), {listed({({ const Value t278761[] = {Value(0.2), Value(0.52), ({ const Value t278762[] = {t_112016, Value(3.0), Value(3.5)}; call(G.st3_5794, undefined, t278762, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278761, uint32_t(3)); }), ({ const Value t278763[] = {Value((-0.22)), Value((-0.26)), ({ const Value t278764[] = {t_112016, Value(3.0), Value(3.5)}; call(G.st3_5794, undefined, t278764, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278763, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t278760}; }) : (less(t_112016, Value(4.4), 0) ? made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t278765[] = {Value(((num(t_112016) - 2.4) / 2.0))}; call(G.clamp52_5838, undefined, t278765, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(578), {TX(1045)})))); Value{t278759}; })}; call(G.man2_5847, undefined, t278758, uint32_t(4)); });
(void)({ const Value t278766[] = {p_112015, Value(1.95), TX(2963), made(SHAPE(1088), {add(t_112016, Value(1.0)), TX(69)})}; call(G.man2_5847, undefined, t278766, uint32_t(4)); });
return undefined;
}
// moth 176156
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value p_112150 = c[0]; Value t_112151 = c[1]; Value a2_112152 = c[2]; Value b_112153 = c[3]; Value t279076 = c[4]; if (t279076.undef()) t279076 = Value(0.16); Value r_112154 = t279076; Value t279077 = c[5]; if (t279077.undef()) t279077 = Value(1.0); Value k_112155 = t279077; 
double q2_112156 = (num(t_112151) * 2.1); Value x_112157 = add(a2_112152, Value((num(r_112154) * num(({ Value t279080 = ({ const Value t279078[] = {Value(q2_112156)}; call(G.sin10_5877, undefined, t279078, uint32_t(1)); }); add(t279080, Value((0.35 * num(({ const Value t279079[] = {Value(((q2_112156 * 2.7) + 1.0))}; call(G.sin10_5877, undefined, t279079, uint32_t(1)); }))))); }))))); Value y_112158 = add(b_112153, Value(({ double t279084 = (num(r_112154) * 0.7); (t279084 * num(({ Value t279083 = ({ const Value t279081[] = {Value((q2_112156 * 1.3))}; call(G.cos9_5878, undefined, t279081, uint32_t(1)); }); add(t279083, Value((0.3 * num(({ const Value t279082[] = {Value((q2_112156 * 3.1))}; call(G.sin10_5877, undefined, t279082, uint32_t(1)); }))))); }))); }))); double f3_112159 = (0.35 + (0.65 * num(({ const Value t279085[] = {({ const Value t279086[] = {Value((num(t_112151) * 31.0))}; call(G.sin10_5877, undefined, t279086, uint32_t(1)); })}; call(G.abs12_5879, undefined, t279085, uint32_t(1)); }))));
(void)({ const Value t279087 = p_112150; ({ const Value t279088[] = {x_112157, y_112158, Value(function(w21283, "", 1, {Value(f3_112159)}, 2)), Value((0.4 * num(({ const Value t279089[] = {Value((q2_112156 * 1.7))}; call(G.sin10_5877, undefined, t279089, uint32_t(1)); })))), k_112155}; invoke(t279087, NM(457), SITE(184897), t279088, uint32_t(5)); }); });
return undefined;
}
// over 176806
Value w21398(const Call& c) { (void)c;     Value p_112531 = c[0]; 
return ({ const Value t280053 = p_112531; ({ const Value t280054[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t280053, NM(239), SITE(185346), t280054, uint32_t(5)); }); });
}
// back 177033
Value w21440(const Call& c) { Globals& G = *now_; (void)c;     Value p_112618 = c[0]; Value w_112619 = c[1]; Value h4_112620 = c[2]; 
(void)({ const Value t280355[] = {p_112618, w_112619, h4_112620, made(SHAPE(2879), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5929, undefined, t280355, uint32_t(4)); });
(void)({ const Value t280356[] = {p_112618, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5908, undefined, t280356, uint32_t(5)); });
(void)({ const Value t280357 = p_112618; ({ const Value t280358[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17835)}; invoke(t280357, NM(157), SITE(185468), t280358, uint32_t(5)); }); });
(void)({ const Value t280359 = p_112618; ({ const Value t280360[] = {TX(4234), Value(4.92), Value(1.36), Value(0.13), TX(3904)}; invoke(t280359, NM(152), SITE(185469), t280360, uint32_t(5)); }); });
(void)({ const Value t280361 = p_112618; ({ const Value t280362[] = {TX(18033), Value(4.92), Value(1.19), Value(0.085), TX(17444)}; invoke(t280361, NM(152), SITE(185470), t280362, uint32_t(5)); }); });
(void)({ const Value t280363[] = {p_112618, w_112619, TX(18034), Value(0.3)}; call(G.tarmac2_5858, undefined, t280363, uint32_t(4)); });
return undefined;
}
// over 177330
Value w21485(const Call& c) { Globals& G = *now_; (void)c;     Value p_112739 = c[0]; Value t_112740 = c[1]; 
(void)({ const Value t280763 = p_112739; ({ const Value t280764[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t280763, NM(239), SITE(185639), t280764, uint32_t(5)); }); });
(void)({ const Value t280765 = p_112739; ({ const Value t280766[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t280767[] = {Value((num(t_112740) * 2.0))}; call(G.sin11_5895, undefined, t280767, uint32_t(1)); })))))}; invoke(t280765, NM(239), SITE(185640), t280766, uint32_t(5)); }); });
return undefined;
}
// table 177334
Value w21486(const Call& c) { (void)c;     Value q2_112741 = c[0]; 
return made(SHAPE(2846), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4481), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4481), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4671), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4481), Value((-8.0)), Value(0.3)})}), Value(function(w21487, "back", 3, {}, 2)), Value(function(w21488, "live", 3, {}, 2)), Value(function(w21496, "over", 1, {}, 2))});
}
// function 177467
Value w21501(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112779 = c.fn->held_()[0]; const Value k_112783 = c.fn->held_()[1]; const Value o_112781 = c.fn->held_()[2];  Value p2_112784 = c[0]; 
(void)({ Arr* t280872 = array(4); t280872->push(p2_112784); t280872->push(Value((num(w_112779) / num(k_112783)))); t280872->push(Value(0.12)); spread(t280872, ({ const Value t280873 = get(o_112781, NM(2371), SITE(185698)); truthy(t280873) ? t280873 : Value(array()); })); const Value t280872r = call(G.hills4_5901, undefined, t280872->a, uint32_t(t280872->n)); keep(t280872); t280872r; });
(void)({ const Value t280874[] = {p2_112784, Value((num(w_112779) / num(k_112783))), Value(0.08), get(o_112781, NM(249), SITE(185699))}; call(G.trees2_5902, undefined, t280874, uint32_t(4)); });
return undefined;
}
// live 177603
Value w21536(const Call& c) { Globals& G = *now_; (void)c;     Value p_112902 = c[0]; Value t_112903 = c[1]; Value q3_112904 = c[2]; 
(void)({ const Value t281099 = p_112902; ({ const Value t281100[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17939), Value(0.022)}; invoke(t281099, NM(203), SITE(185802), t281100, uint32_t(3)); }); });
(void)({ const Value t281101 = p_112902; ({ const Value t281102[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17946), Value(0.007)}; invoke(t281101, NM(203), SITE(185803), t281102, uint32_t(3)); }); });
(void)({ const Value t281103 = p_112902; ({ const Value t281104[] = {Value(0.72), Value((-0.05)), Value(function(w21537, "", 1, {}, 2))}; invoke(t281103, NM(457), SITE(185804), t281104, uint32_t(3)); }); });
(void)({ const Value t281105 = q3_112904; ({ const Value t281106[] = {p_112902, t_112903, TX(2540), Value(1.25), made(SHAPE(2911), {Value(1.0), TX(969), TX(969), Value(1.05), made(SHAPE(1432), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t281107[] = {Value((num(t_112903) * 0.8))}; call(G.sin11_5895, undefined, t281107, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t281105, NM(2053), SITE(185805), t281106, uint32_t(5)); }); });
(void)({ const Value t281108[] = {p_112902, t_112903, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5889, undefined, t281108, uint32_t(6)); });
return undefined;
}
// glass 177679
Value w21550(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112948 = c[0]; 
return ({ const Value t281228[] = {Value(0.98), Value(0.0), Value(function(w21551, "", 4, {}, 2)), made(SHAPE(2901), {(less(({ Value t281230; t281230 = ({ const Value t281231 = get(q2_112948, NM(328), SITE(185861)); if (t281231.none()) goto L281229; get(t281231, NM(145), SITE(185862)); }); L281229: t281230; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t281233; t281233 = ({ const Value t281234 = get(q2_112948, NM(328), SITE(185863)); if (t281234.none()) goto L281232; get(t281234, NM(145), SITE(185864)); }); L281232: t281233; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4486), Value((-18.0)), Value(0.5)})}), Value(function(w21552, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281228, uint32_t(4)); });
}
// bolts 178059
Value w21630(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113200 = c[0]; 
return ({ const Value t281852[] = {Value(0.9), Value(0.0), Value(function(w21631, "", 3, {}, 2)), made(SHAPE(2912), {(less(({ Value t281854; t281854 = ({ const Value t281855 = get(q2_113200, NM(328), SITE(186156)); if (t281855.none()) goto L281853; get(t281855, NM(145), SITE(186157)); }); L281853: t281854; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t281857; t281857 = ({ const Value t281858 = get(q2_113200, NM(328), SITE(186158)); if (t281858.none()) goto L281856; get(t281858, NM(145), SITE(186159)); }); L281856: t281857; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t281860; t281860 = ({ const Value t281861 = get(q2_113200, NM(328), SITE(186160)); if (t281861.none()) goto L281859; get(t281861, NM(145), SITE(186161)); }); L281859: t281860; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17984), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(7112), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4486), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4486), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4486), Value((-8.0)), Value(0.5)})})), Value(function(w21632, "live", 3, {}, 2)), (less(({ Value t281863; t281863 = ({ const Value t281864 = get(q2_113200, NM(328), SITE(186162)); if (t281864.none()) goto L281862; get(t281864, NM(145), SITE(186163)); }); L281862: t281863; }), Value(20.0), 1) ? null : Value(function(w21635, "", 3, {}, 2)))})}; call(G.FLAT3_5935, undefined, t281852, uint32_t(4)); });
}
// since 178372
Value w21696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_113393 = c[0]; 
return Value((truthy(element(get(self, NM(4127), SITE(186422)), who4_113393)) ? (truthy(get(self, NM(552), SITE(186421))) ? 99.0 : ({ Value t282331 = get(self, NM(152), SITE(186419)); (num(t282331) - num(element(get(self, NM(485), SITE(186420)), who4_113393))); })) : (-1.0)));
}
// NAME3 178515
Value w21712(const Call& c) { Globals& G = *now_; (void)c;     Value id_113455 = c[0]; 
return ({ const Value t282508 = element(G.PEOPLE_4999, id_113455); truthy(t282508) ? t282508 : id_113455; });
}
// point 178675
Value w21735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_113504 = ({ const Value t282773 = get(self, NM(208), SITE(186904)); ({ const Value t282774[] = {TX(18361)}; invoke(t282773, NM(2436), SITE(186905), t282774, uint32_t(1)); }); });
(void)({ Value t282776; t282776 = ({ const Value t282777 = b_113504; if (t282777.none()) goto L282775; ({ const Value t282778[] = {made(SHAPE(2774), {Value(true)})}; invoke(t282777, NM(3510), SITE(186906), t282778, uint32_t(1)); }); }); L282775: t282776; });
return undefined;
}
// function 179249
Value w21853(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113718 = c[0]; 
return ({ const Value t283779 = self; ({ const Value t283780[] = {c2_113718}; invoke(t283779, NM(1414), SITE(188004), t283780, uint32_t(1)); }); });
}
// function 179291
Value w21876(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113762 = c.fn->held_()[0];  Value c2_113767 = c[0]; 
return glue({TX(18509), get(c2_113767, NM(2130), SITE(188153)), TX(4919), ((std::fabs((num(get(c2_113767, NM(2130), SITE(188154))) - num(q2_113762))) < 0.005) ? TX(2502) : TX(2)), TX(4876), ({ const Value t283949[] = {element(({ const Value t283950 = get(c2_113767, NM(2030), SITE(188155)); ({ const Value t283951[] = {TX(1)}; invoke(t283950, NM(20), SITE(188156), t283951, uint32_t(1)); }); }), 0.0)}; call(G.h3_5968, undefined, t283949, uint32_t(1)); }), TX(14043), ({ const Value t283952 = get(c2_113767, NM(2130), SITE(188157)); ({ const Value t283953[] = {Value(2.0)}; invoke(t283952, NM(194), SITE(188158), t283953, uint32_t(1)); }); }), TX(18510)});
}
// function 181291
Value w22173(const Call& c) { (void)c;   const Value k_114174 = c.fn->held_()[0]; const Value on13_114176 = c.fn->held_()[1]; const Value q2_114177 = c.fn->held_()[2];  const Value t285729 = listOf(c[0]); Value v_114178 = element(t285729, 0.0); Value n3_114179 = element(t285729, 1.0); Value i_114180 = c[1]; 
return glue({TX(18787), k_114174, TX(18788), v_114178, TX(4919), (equal(v_114178, on13_114176) ? TX(2502) : TX(2)), TX(14093), Value(equal(v_114178, on13_114176)), TX(18789), ({ const Value t285730 = q2_114177; ({ const Value t285731[] = {i_114180}; invoke(t285730, NM(328), SITE(189904), t285731, uint32_t(1)); }); }), TX(4876), n3_114179, TX(4920)});
}
// function 181300
Value w22183(const Call& c) { (void)c;     Value l_114198 = c[0]; 
return get(l_114198, NM(65), SITE(189959));
}
// shift 181909
Value w22318(const Call& c) { Globals& G = *now_; (void)c;     Value v_114350 = c[0]; 
(void)({ const Value t286568 = v_114350; set(G.S36_6008, NM(2433), t286568, SITE(190687)); t286568; });
(void)({ const Value t286569 = G.store4_4747; ({ const Value t286570[] = {TX(4908), v_114350}; invoke(t286569, NM(199), SITE(190688), t286570, uint32_t(2)); }); });
(void)f6377();
(void)f6417();
return undefined;
}
// lit 182042
Value w22357(const Call& c) { Globals& G = *now_; (void)c;     Value l_114386 = c[0]; 
if (equal(G.sheet9_6210, TX(18781))) {
(void)({ const Value t286726 = ({ const Value t286724 = G.shEl_6213; ({ const Value t286725[] = {TX(19211)}; invoke(t286724, NM(2439), SITE(190792), t286725, uint32_t(1)); }); }); ({ const Value t286727[] = {Value(function(w22358, "", 1, {l_114386}, 2))}; invoke(t286726, NM(21), SITE(190793), t286727, uint32_t(1)); }); });
}
return undefined;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f42, "townfolk.js:46 townPieces"},
{(const void*)f95, "leafwork.js:18 keep4"},
{(const void*)w98, "leafwork.js:28 function"},
{(const void*)f172, "germanykit.js:59 cover"},
{(const void*)f239, "germanydom.js:38 modern"},
{(const void*)f247, "germanystation.js:115 lit7"},
{(const void*)f252, "alpsview.js:14 X"},
{(const void*)f257, "alpsview.js:27 r"},
{(const void*)f464, "road.js:215 step4"}, {(const void*)w464, "road.js:215 step4"},
{(const void*)f597, "figure.js:157 bone2"}, {(const void*)w597, "figure.js:157 bone2"},
{(const void*)w670, "figure.js:212 fish"},
{(const void*)w677, "figure.js:212 torch"},
{(const void*)w688, "figure.js:213 fiddle"},
{(const void*)w703, "figure.js:215 drum"},
{(const void*)f722, "fauna.js:156 headAt"},
{(const void*)w772, "wildkin.js:18 fill"},
{(const void*)f836, "stationroom.js:78 quad2"},
{(const void*)w852, "stationroom.js:97 function"},
{(const void*)w858, "stationroom.js:106 function"},
{(const void*)f933, "restplace.js:37 r"}, {(const void*)w933, "restplace.js:37 r"},
{(const void*)w937, "restplace.js:41 function"},
{(const void*)w1066, "stationlocal.js:108 function"},
{(const void*)w1074, "stationlocal.js:110 function"},
{(const void*)w1076, "stationlocal.js:110 function"},
{(const void*)g1205, "stationwild.js:21 function"}, {(const void*)w1205, "stationwild.js:21 function"},
{(const void*)g1307, "stationwild.js:62 function"}, {(const void*)w1307, "stationwild.js:62 function"},
{(const void*)w1333, "stationrest.js:45 function"},
{(const void*)g1354, "stationrest.js:55 function"}, {(const void*)w1354, "stationrest.js:55 function"},
{(const void*)w1393, "stationrest.js:71 function"},
{(const void*)w1394, "stationrest.js:71 function"},
{(const void*)g1413, "stationmoonrest.js:17 function"}, {(const void*)w1413, "stationmoonrest.js:17 function"},
{(const void*)g1424, "stationmoonrest.js:31 function"}, {(const void*)w1424, "stationmoonrest.js:31 function"},
{(const void*)w1485, "stationmoon.js:16 function"},
{(const void*)g1530, "stationmoon.js:33 function"}, {(const void*)w1530, "stationmoon.js:33 function"},
{(const void*)w1590, "africabeasts.js:102 function"},
{(const void*)w1692, "carart.js:1237 f3"},
{(const void*)w1786, "carart.js:1483 function"},
{(const void*)w1803, "cloudpaint.js:191 f3"},
{(const void*)f1805, "leaf.js:6 retire"},
{(const void*)f1914, "groundwork.js:11 low9"},
{(const void*)f2024, "roadpaint.js:95 arrows"},
{(const void*)f2060, "light.js:176 paintSky"},
{(const void*)f2127, "roadview.js:400 mouth2"},
{(const void*)w2264, "roadview.js:663 function"},
{(const void*)w2383, "roadview.js:215 function"},
{(const void*)w2399, "roadview.js:229 function"},
{(const void*)f2575, "nevadaview.js:131 all6"},
{(const void*)w2878, "asiaview.js:142 function"},
{(const void*)w2943, "asiaplaces.js:70 function"},
{(const void*)f3072, "floridaview.js:321 tar2"}, {(const void*)w3072, "floridaview.js:321 tar2"},
{(const void*)f3132, "floridacity.js:13 r"},
{(const void*)w3259, "mooncity.js:113 function"},
{(const void*)f3342, "mooncity.js:211 shell"},
{(const void*)f3407, "moonsky.js:87 r"},
{(const void*)f3480, "dreamview.js:43 el2"},
{(const void*)f3779, "japanlittles.js:22 robed2"},
{(const void*)w3965, "earth.js:84 function"},
{(const void*)f4074, "borewall.js:7 lit7"},
{(const void*)f4128, "sites.js:294 bush2"},
{(const void*)f4144, "sites.js:317 stroke"},
{(const void*)f4394, "form3.js:201 M7"},
{(const void*)w4470, "loose.js:35 function"},
{(const void*)w4504, "meet.js:10 lanesEach"},
{(const void*)f4544, "meet.js:82 quad2"},
{(const void*)w4556, "meet.js:103 function"},
{(const void*)f4576, "lines.js:7 X"},
{(const void*)f4585, "lines.js:17 up6"},
{(const void*)f4672, "skin.js:18 sx"},
{(const void*)w4795, "solid.js:73 plan"},
{(const void*)w4926, "traffic.js:154 function"},
{(const void*)f4979, "rows.js:6 rowsOf"},
{(const void*)f5070, "crash.js:129 tone3"},
{(const void*)w5088, "carbook.js:12 lines3"},
{(const void*)f5145, "stage.js:13 bubble2"},
{(const void*)w5150, "echo.js:11 function"},
{(const void*)f5173, "builder.js:64 amends"},
{(const void*)w5217, "builder.js:15 function"},
{(const void*)w5237, "builder.js:41 function"},
{(const void*)f5288, "story.js:557 late3"}, {(const void*)w5288, "story.js:557 late3"},
{(const void*)f5385, "career.js:402 within3"},
{(const void*)w5539, "career.js:923 function"},
{(const void*)w5543, "career.js:924 function"},
{(const void*)w5595, "shoprudy.js:15 function"},
{(const void*)w5607, "shoprudy.js:31 function"},
{(const void*)f5683, "shopunder.js:24 boots"},
{(const void*)w5741, "shopollie.js:70 function"},
{(const void*)w5784, "shopollie.js:161 view"},
{(const void*)w5824, "shopdrive.js:48 function"},
{(const void*)w5845, "shophome.js:52 function"},
{(const void*)w5880, "shophome.js:67 function"},
{(const void*)w5980, "shopshed.js:199 view"},
{(const void*)w6017, "shopshed.js:240 function"},
{(const void*)f6100, "shoppaint.js:40 booth"},
{(const void*)w6115, "shopacts.js:18 at"},
{(const void*)w6117, "shopacts.js:23 function"},
{(const void*)w6152, "shopacts.js:62 function"},
{(const void*)w6203, "shopacts.js:162 function"},
{(const void*)w6270, "shopdeal.js:112 function"},
{(const void*)w6280, "shopbig.js:12 function"},
{(const void*)f6363, "main.js:36 howFar"},
{(const void*)f6390, "main.js:170 card3"},
{(const void*)f6436, "main.js:529 text"},
{(const void*)w6550, "draw.js:175 keys"},
{(const void*)w6638, "draw.js:310 draw"},
{(const void*)w6664, "draw.js:360 function"},
{(const void*)w6755, "dials2.js:212 back"},
{(const void*)w6784, "dials2.js:290 function"},
{(const void*)w6908, "dials.js:95 crackle"},
{(const void*)w6957, "dials.js:162 live"},
{(const void*)w6962, "dials.js:172 function"},
{(const void*)w6982, "dials.js:220 live"},
{(const void*)w7060, "dials.js:396 function"},
{(const void*)w7118, "dials.js:453 function"},
{(const void*)w7155, "dials.js:566 marks"},
{(const void*)w7302, "clocks.js:323 live"},
{(const void*)w7526, "leafwork.js:51 workOf"},
{(const void*)w7604, "germanyview.js:6 area"},
{(const void*)w7669, "germanchurches.js:26 draw"},
{(const void*)w7745, "pumproofs.js:12 german"},
{(const void*)w7755, "pumproofs.js:24 alps"},
{(const void*)w7850, "alpsview.js:7 function"},
{(const void*)w7940, "alpsview.js:148 cattledrive"},
{(const void*)w7968, "germanysights.js:4 river2"},
{(const void*)w8056, "germanyland.js:6 lakes"},
{(const void*)w8092, "germanyland.js:56 function"},
{(const void*)w8104, "germanyland.js:67 has"},
{(const void*)w8275, "meadow.js:15 straw"},
{(const void*)w8415, "roadfast.js:34 beside"},
{(const void*)w8491, "roadsolid.js:17 partsOf"},
{(const void*)w8500, "roadsolid.js:45 room"},
{(const void*)w8540, "roadroom.js:67 m3"},
{(const void*)w8553, "roadhand.js:21 ahead"},
{(const void*)w8554, "roadhand.js:23 ask"},
{(const void*)w8605, "traffic.js:19 constructor"},
{(const void*)w8629, "traffic.js:59 takes"},
{(const void*)w8647, "traffic.js:96 steer"},
{(const void*)w8655, "traffic.js:125 beasts"},
{(const void*)w8687, "figure.js:15 hips"},
{(const void*)w8710, "figure.js:38 squat"},
{(const void*)w8722, "figure.js:51 under"},
{(const void*)w8835, "fauna.js:272 curveTo"},
{(const void*)w8841, "wildkin.js:25 grow"},
{(const void*)w8932, "roadyard.js:49 need"},
{(const void*)w8989, "stationkinds.js:21 cols"},
{(const void*)w8994, "stationkinds.js:34 function"},
{(const void*)f9032, "roadstop.js:48 P15"}, {(const void*)w9032, "roadstop.js:48 P15"},
{(const void*)f9067, "roadstop.js:130 at15"},
{(const void*)w9396, "stationlife.js:187 function"},
{(const void*)w9418, "stationlife.js:217 indoors"},
{(const void*)w9435, "stationlife.js:231 outside"},
{(const void*)w9480, "stationlife.js:263 cone"},
{(const void*)w9697, "carart.js:1340 function"},
{(const void*)w9737, "shopthings.js:1 chain"},
{(const void*)w9742, "shopthings.js:1 dog"},
{(const void*)w9748, "shopthings.js:1 extinguisher"},
{(const void*)w9780, "shopthings.js:1 wheel"},
{(const void*)w9781, "roadage.js:40 pick3"},
{(const void*)w9846, "roadage.js:114 function"},
{(const void*)w9863, "roadage.js:135 function"},
{(const void*)w9866, "roadage.js:139 earth"},
{(const void*)w9929, "cloudpaint.js:157 function"},
{(const void*)w10043, "wild.js:27 constructor"},
{(const void*)w10071, "wild.js:80 draw"},
{(const void*)w10114, "wild.js:149 swarm"},
{(const void*)w10121, "weatherview.js:27 heavyOf"},
{(const void*)w10141, "weatherview.js:77 function"},
{(const void*)w10220, "shopthings.js:60 creeper"},
{(const void*)w10236, "shopthings.js:97 bottles"},
{(const void*)w10254, "shopthings.js:116 jacket"},
{(const void*)w10300, "shopwrecks.js:62 function"},
{(const void*)w10511, "roadview.js:187 airOf"},
{(const void*)f10618, "alpsvillage.js:67 z"},
{(const void*)w10713, "alpsregions.js:53 function"},
{(const void*)w10723, "alpslittles.js:11 board3"},
{(const void*)w10779, "alps.js:45 function"},
{(const void*)w10841, "nevadaview.js:42 yucca"},
{(const void*)w11045, "nevadaregions.js:6 summer2"},
{(const void*)w11304, "nevadalittles.js:89 parade"},
{(const void*)w11339, "nevadalittles.js:128 snowboarders"},
{(const void*)w11356, "nevadalittles.js:145 hardhats"},
{(const void*)w11434, "nevadacity.js:84 function"},
{(const void*)f11505, "africaplants.js:28 h4"},
{(const void*)w11565, "africalittles.js:31 gnus"},
{(const void*)w11594, "africalittles.js:47 each"},
{(const void*)w11598, "africalittles.js:48 function"},
{(const void*)w11647, "africalittles.js:93 angler"},
{(const void*)w11685, "africaview.js:33 lodge"},
{(const void*)w11777, "stalls.js:22 function"},
{(const void*)w11807, "africamarket.js:21 function"},
{(const void*)w11907, "asiaview.js:61 bamboo"},
{(const void*)w11913, "asiaview.js:61 chir"},
{(const void*)w11915, "asiaview.js:61 function"},
{(const void*)w11963, "asiaview.js:277 bay"},
{(const void*)w12039, "asiaview.js:430 function"},
{(const void*)w12103, "asiaplaces.js:193 greattemple"},
{(const void*)w12174, "africaplaces.js:24 function"},
{(const void*)w12221, "africaplaces.js:160 minaret"},
{(const void*)w12413, "asiabazaar.js:71 function"},
{(const void*)w12473, "asia.js:151 function"},
{(const void*)w12572, "floridaview.js:200 ranch"},
{(const void*)w12686, "floridaplaces.js:29 low5"},
{(const void*)w12778, "floridaplaces.js:218 sugarmill"},
{(const void*)w12851, "floridaplaces.js:300 B6"},
{(const void*)w12876, "floridacity.js:44 function"},
{(const void*)w13067, "moontown.js:40 function"},
{(const void*)w13138, "moontown.js:134 function"},
{(const void*)w13179, "mooncity.js:91 lampPost"},
{(const void*)w13202, "mooncity.js:239 place32"},
{(const void*)w13233, "moonlockview.js:16 base5"},
{(const void*)w13340, "dreamview.js:8 small8"},
{(const void*)w13426, "japankit.js:7 dayOf2"},
{(const void*)w13440, "japankit.js:16 ginkgo"},
{(const void*)w13449, "japankit.js:17 cicada"},
{(const void*)w13457, "japankit.js:44 windows2"},
{(const void*)f13473, "japankit.js:74 post2"},
{(const void*)w13528, "japantokyo.js:22 side3"},
{(const void*)f13539, "japantokyo.js:35 q2"},
{(const void*)w13562, "japantokyo.js:160 townhouse2"},
{(const void*)f13613, "japanplaces.js:33 yy"},
{(const void*)w13621, "japanplaces.js:38 lovehotel"},
{(const void*)w13812, "japanlittles.js:146 snowpoles"},
{(const void*)w13868, "japan.js:26 shore4"},
{(const void*)w13892, "japan.js:129 function"},
{(const void*)w13960, "stamps.js:57 function"},
{(const void*)f14025, "roofs.js:35 e"},
{(const void*)w14030, "roofs.js:43 function"},
{(const void*)w14086, "rails.js:22 ground"},
{(const void*)w14241, "sites.js:145 function"},
{(const void*)w14277, "sites.js:226 function"},
{(const void*)f14359, "close.js:19 P15"},
{(const void*)w14362, "close.js:21 put"},
{(const void*)w14531, "moon.js:152 function"},
{(const void*)w14540, "moon.js:155 function"},
{(const void*)w14569, "moon.js:161 tram"},
{(const void*)w14701, "houses.js:8 function"},
{(const void*)w14714, "meet.js:1 clocks"},
{(const void*)w14748, "loose.js:40 constructor"},
{(const void*)w14800, "scene.js:12 levelAt"},
{(const void*)w15010, "scene.js:273 function"},
{(const void*)w15095, "scene.js:365 function"},
{(const void*)f15128, "scene.js:429 lat2"},
{(const void*)w15273, "traffic.js:106 back"},
{(const void*)w15327, "traffic.js:223 back"},
{(const void*)w15332, "traffic.js:232 back"},
{(const void*)w15342, "traffic.js:250 back"},
{(const void*)w15441, "traffic.js:415 first"},
{(const void*)w15457, "traffic.js:436 back"},
{(const void*)w15579, "traffic.js:642 nose"},
{(const void*)w15589, "traffic.js:656 first"},
{(const void*)w15703, "young.js:7 curve3"},
{(const void*)w15800, "young.js:678 dash"},
{(const void*)w15837, "street.js:157 draw"},
{(const void*)w15858, "street.js:340 front"},
{(const void*)w15899, "icons.js:26 knob"},
{(const void*)w15929, "icons.js:360 dash"},
{(const void*)w15951, "icons.js:597 function"},
{(const void*)w15960, "icons.js:716 draw"},
{(const void*)f16014, "cars3.js:382 q2"},
{(const void*)w16021, "cars3.js:441 dash"},
{(const void*)w16047, "cars2.js:204 draw"},
{(const void*)w16091, "groupc.js:169 front"},
{(const void*)w16097, "hoods.js:7 wing2"},
{(const void*)w16098, "hoods.js:7 dim13"},
{(const void*)w16235, "out.js:71 function"},
{(const void*)w16272, "mirror.js:11 get"},
{(const void*)w16458, "fall.js:8 function"},
{(const void*)w16834, "scene.js:87 function"},
{(const void*)w16972, "scene.js:585 extras"},
{(const void*)w17065, "ride.js:6 clamp21"},
{(const void*)w17137, "strip.js:86 function"},
{(const void*)w17217, "garage.js:41 function"},
{(const void*)w17287, "crowd.js:111 verdict"},
{(const void*)w17308, "crowd.js:207 stir"},
{(const void*)w17519, "surroundlife.js:159 function"},
{(const void*)w17551, "surroundlife.js:193 function"},
{(const void*)w17637, "surround.js:72 function"},
{(const void*)w17672, "surround.js:108 function"},
{(const void*)w18094, "stage.js:60 function"},
{(const void*)w18184, "venue.js:69 share"},
{(const void*)w18314, "roadfeel.js:11 say6"},
{(const void*)w18351, "tour.js:67 function"},
{(const void*)w18392, "tour.js:180 draw"},
{(const void*)w18393, "tour.js:181 paint"},
{(const void*)f18408, "tour.js:204 wide_"},
{(const void*)w18591, "story.js:24 know"},
{(const void*)w18715, "story.js:260 log"},
{(const void*)w18792, "story.js:383 ask"},
{(const void*)w18828, "story.js:440 tease"},
{(const void*)w18961, "career.js:245 function"},
{(const void*)w19030, "career.js:408 function"},
{(const void*)w19077, "career.js:491 text"},
{(const void*)w19112, "career.js:501 function"},
{(const void*)w19298, "career.js:916 hopeOf"},
{(const void*)w19328, "career.js:967 function"},
{(const void*)w19359, "career.js:1004 function"},
{(const void*)w19429, "career.js:1043 function"},
{(const void*)w19567, "shoprudy.js:70 function"},
{(const void*)w19687, "shopollie.js:1 things"},
{(const void*)w19714, "shopollie.js:33 star2"},
{(const void*)w19724, "shopollie.js:43 function"},
{(const void*)w19759, "shopollie.js:105 function"},
{(const void*)w19900, "shopdrive.js:6 function"},
{(const void*)w19926, "shopdrive.js:65 function"},
{(const void*)w19971, "shophome.js:38 overall"},
{(const void*)w20042, "shophome.js:134 function"},
{(const void*)w20050, "shophome.js:136 function"},
{(const void*)w20066, "shophome.js:144 function"},
{(const void*)w20276, "shoplife.js:26 function"},
{(const void*)w20310, "shoplife.js:36 function"},
{(const void*)w20401, "shopvoice.js:71 stop"},
{(const void*)g20416, "shopsound.js:29 load"}, {(const void*)w20416, "shopsound.js:29 load"},
{(const void*)w20433, "shopsound.js:37 function"},
{(const void*)w20445, "shopsound.js:66 hold"},
{(const void*)w20497, "shop.js:61 next"},
{(const void*)w20528, "shop.js:92 function"},
{(const void*)w20556, "shop.js:116 function"},
{(const void*)w20586, "shopview.js:37 function"},
{(const void*)w20600, "shopview.js:51 leave"},
{(const void*)w20653, "shopdeal.js:106 buy"},
{(const void*)w20678, "shopbig.js:60 function"},
{(const void*)w20714, "shopfilm.js:48 dateOf"},
{(const void*)w20723, "firstplaces.js:12 hen"},
{(const void*)w20758, "firstplaces.js:76 light"},
{(const void*)w20773, "firstplaces.js:103 spots"},
{(const void*)w20795, "firstplaces.js:124 function"},
{(const void*)f20799, "firstplaces.js:135 wheel6"},
{(const void*)w20853, "firstevening.js:76 function"},
{(const void*)w20886, "firstevening.js:148 function"},
{(const void*)w20918, "firstevening.js:179 function"},
{(const void*)w21097, "weekcard.js:90 tip"},
{(const void*)w21233, "weekcard.js:182 live"},
{(const void*)w21282, "storynear.js:102 moth"},
{(const void*)w21398, "storyart.js:104 over"},
{(const void*)w21440, "storyart.js:125 back"},
{(const void*)w21485, "storyart.js:143 over"},
{(const void*)w21486, "storyart.js:144 table"},
{(const void*)w21501, "storyart.js:159 function"},
{(const void*)w21536, "storyart.js:180 live"},
{(const void*)w21550, "storyart.js:187 glass"},
{(const void*)w21630, "storyart.js:213 bolts"},
{(const void*)w21696, "storyart.js:249 since"},
{(const void*)w21712, "storyview.js:24 NAME3"},
{(const void*)w21735, "storyview.js:65 point"},
{(const void*)w21853, "careerview.js:183 function"},
{(const void*)w21876, "careerview.js:201 function"},
{(const void*)w22173, "main.js:357 function"},
{(const void*)w22183, "main.js:364 function"},
{(const void*)w22318, "main.js:483 shift"},
{(const void*)w22357, "main.js:504 lit"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
