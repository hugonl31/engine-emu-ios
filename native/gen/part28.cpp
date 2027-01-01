#include "game.hpp"
// function 9995
Value w39(const Call& c) { (void)c;   const double x02_8432 = num(c.fn->held_()[0]); const double x12_8433 = num(c.fn->held_()[1]);  Value t_8451 = c[0]; 
return Value(((x02_8432 > (num(get(t_8451, NM(126), SITE(367))) - 4.0)) && less(Value(x12_8433), add(get(t_8451, NM(127), SITE(368)), Value(4.0)), 0)));
}
// fill 11068
Value w132(const Call& c) { (void)c; Value self = c.self;  const Value own9_8982 = c.fn->held_()[0]; Box* told5_8986 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_8978 = c.fn->held_()[3]; const Value Y_8979 = c.fn->held_()[4]; const Value out10_8981 = c.fn->held_()[5]; Box* n3_8987 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_9082 = c[0]; Value r_9083 = c[1]; 
(void)({ const Value t1281 = get(own9_8982, NM(182), SITE(879)); ({ const Value t1282[] = {self, argumentsOf(c)}; invoke(t1281, NM(239), SITE(880), t1282, uint32_t(2)); }); });
if (truthy(({ const Value t1283 = q2_9082; !truthy(t1283) ? t1283 : Value(equal(Value(kindOf(q2_9082)), TX(114))); }))) {
return undefined;
}
if (truthy(told5_8986->v)) {
return undefined;
}
(void)(told5_8986->v = Value(true));
for (Walk t1284(subs_8984->v); t1284.next();) { Value l_9084 = t1284.now();
(void)f120(l_9084, self, X_8978, Y_8979, out10_8981, n3_8987);
}
return undefined;
}
// cover 11476
bool f172(Value K2_9386, Value z_9387, Value i0_9388, Value N9_9389, Value x02_9390, Value dx_9391, Value SP_9392, Value Y_9393, Value col_9394, Value share9_9395, double al_9396) { Globals& G = *now_; if (missing(al_9396)) al_9396 = 1.0; 
const Value t1821 = K2_9386; needObject(t1821); Value c2_9397 = get(t1821, NM(160), SITE(1165)); Value css12_9398 = get(t1821, NM(263), SITE(1166)); Value q2_9399 = ({ const Value t1822 = K2_9386; ({ const Value t1823[] = {z_9387, ({ const Value t1824 = K2_9386; ({ const Value t1825[] = {({ const Value t1826 = get(K2_9386, NM(192), SITE(1167)); ({ const Value t1827[] = {col_9394}; invoke(t1826, NM(297), SITE(1168), t1827, uint32_t(1)); }); }), Value(0.8)}; invoke(t1824, NM(310), SITE(1169), t1825, uint32_t(2)); }); })}; invoke(t1822, NM(313), SITE(1170), t1823, uint32_t(2)); }); }); Value g_9400 = ({ const Value t1828 = c2_9397; ({ const Value t1829[] = {x02_9390, Value(0.0), add(x02_9390, Value(((num(N9_9389) - 1.0) * num(SP_9392)))), Value(0.0)}; invoke(t1828, NM(295), SITE(1171), t1829, uint32_t(4)); }); });
double any2_9401 = 0.0;
{ double e_9402 = 0.0;
for (; (e_9402 <= 12.0); (e_9402 = (e_9402 + 1.0))) {
{
Value v_9403 = ({ const Value t1831[] = {({ const Value t1832[] = {Value((num(add(i0_9388, Value(({ double t1833 = (e_9402 / 12.0); (t1833 * (num(N9_9389) - 1.0)); })))) * num(dx_9391)))}; call(share9_9395, undefined, t1832, uint32_t(1)); })}; call(G.clamp4_260, undefined, t1831, uint32_t(1)); });
(void)(any2_9401 = Jmax(any2_9401, num(v_9403)));
(void)({ const Value t1834 = g_9400; ({ const Value t1835[] = {Value((e_9402 / 12.0)), ({ const Value t1836[] = {q2_9399, Value((num(v_9403) * al_9396))}; call(css12_9398, undefined, t1836, uint32_t(2)); })}; invoke(t1834, NM(45), SITE(1172), t1835, uint32_t(2)); }); });
}
} }
if ((any2_9401 < 0.01)) {
return false;
}
(void)({ const Value t1837 = c2_9397; invoke(t1837, NM(180), SITE(1173), nullptr, uint32_t(0)); });
{ double i_9404 = 0.0;
for (; less(Value(i_9404), N9_9389, 0); (i_9404 = (i_9404 + 1.0))) {
(void)({ const Value t1839 = c2_9397; ({ const Value t1840[] = {add(x02_9390, Value((i_9404 * num(SP_9392)))), element(Y_9393, i_9404)}; invoke(t1839, NM(186), SITE(1174), t1840, uint32_t(2)); }); });
} }
(void)({ const Value t1841 = c2_9397; ({ const Value t1842[] = {add(x02_9390, Value(((num(N9_9389) - 1.0) * num(SP_9392)))), add(get(K2_9386, NM(321), SITE(1175)), Value(2.0))}; invoke(t1841, NM(186), SITE(1176), t1842, uint32_t(2)); }); });
(void)({ const Value t1843 = c2_9397; ({ const Value t1844[] = {x02_9390, add(get(K2_9386, NM(321), SITE(1177)), Value(2.0))}; invoke(t1843, NM(186), SITE(1178), t1844, uint32_t(2)); }); });
(void)({ const Value t1845 = c2_9397; invoke(t1845, NM(185), SITE(1179), nullptr, uint32_t(0)); });
(void)({ const Value t1846 = g_9400; set(c2_9397, NM(27), t1846, SITE(1180)); t1846; });
(void)({ const Value t1847 = c2_9397; invoke(t1847, NM(182), SITE(1181), nullptr, uint32_t(0)); });
return true;
}
// lit2 11816
Value f180(Value ctx_9460, Value L5_9461) { Globals& G = *now_; 
if ((!truthy(G.P2_478) || (!equal(get(ctx_9460, NM(339), SITE(1288)), Value(true)) && !instanceOf(ctx_9460, global(NM(340), SITE(1289)))))) {
return undefined;
}
if (truthy(G.c_480)) {
(void)f182();
}
(void)(G.c_480 = ctx_9460);
(void)(G.kx_488 = (G.ky_489 = Value(1.0)));
(void)({ const double t1978 = 0.0; set(G.stack_490, NM(55), Value(t1978), SITE(1290)); t1978; });
(void)(G.x0_481 = (G.y0_482 = Value(1000000000.0)));
(void)(G.x1_483 = (G.y1_484 = Value((-1000000000.0))));
(void)(G.off_486 = num((G.n_487 = Value(0.0))));
Value q2_9462 = ({ const Value t1981 = ({ const Value t1979 = get(L5_9461, NM(242), SITE(1291)); ({ const Value t1980[] = {Value(function(w181, "", 1, {}, 2))}; invoke(t1979, NM(16), SITE(1292), t1980, uint32_t(1)); }); }); ({ const Value t1982[] = {TX(1)}; invoke(t1981, NM(17), SITE(1293), t1982, uint32_t(1)); }); }); double l_9463 = ({ const double t1984 = ({ Value t1983 = get(L5_9461, NM(7), SITE(1294)); Jhypot(num(t1983), num(get(L5_9461, NM(8), SITE(1295)))); }); truthy(t1984) ? t1984 : 1.0; });
(void)(G.S4_485 = made(SHAPE(25), {Value((num(get(L5_9461, NM(7), SITE(1296))) / l_9463)), Value((num(get(L5_9461, NM(8), SITE(1297))) / l_9463)), get(L5_9461, NM(326), SITE(1298)), Value((less(get(L5_9461, NM(224), SITE(1299)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(94), q2_9462, TX(1), ({ const Value t1985 = get(L5_9461, NM(126), SITE(1300)); ({ const Value t1986[] = {Value(3.0)}; invoke(t1985, NM(195), SITE(1301), t1986, uint32_t(1)); }); }), TX(22)}), glue({TX(94), q2_9462, TX(1), ({ const Value t1987 = Value((num(get(L5_9461, NM(126), SITE(1302))) * 0.25)); ({ const Value t1988[] = {Value(3.0)}; invoke(t1987, NM(195), SITE(1303), t1988, uint32_t(1)); }); }), TX(22)}), TX(126), glue({TX(127), ({ const Value t1989 = get(L5_9461, NM(341), SITE(1304)); ({ const Value t1990[] = {Value(3.0)}; invoke(t1989, NM(195), SITE(1305), t1990, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_9460, NM(339), SITE(1306)), Value(true))) {
{
(void)({ const Value t1991 = global(NM(342), SITE(1307)); ({ const Value t1992[] = {ctx_9460, get(G.S4_485, NM(7), SITE(1308)), get(G.S4_485, NM(8), SITE(1309)), get(G.S4_485, NM(326), SITE(1310)), get(G.S4_485, NM(240), SITE(1311)), get(G.S4_485, NM(335), SITE(1312)), get(G.S4_485, NM(336), SITE(1313)), get(G.S4_485, NM(337), SITE(1314)), get(G.S4_485, NM(338), SITE(1315))}; invoke(t1991, NM(132), SITE(1316), t1992, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1993(G.NAMES2_479); t1993.next();) { Value k_9465 = t1993.now();
(void)({ const Value t1994 = element(G.OWN2_510, k_9465); put(ctx_9460, k_9465, t1994); t1994; });
}
return undefined;
}
// function 14513
Value w248(const Call& c) { (void)c;     Value x_10050 = c[0]; 
double y_10051 = (less(x_10050, Value((-1.2)), 0) ? (num(add(x_10050, Value(4.5))) * 0.636) : (less(x_10050, Value(1.2), 1) ? ((4.5 - num(x_10050)) * 0.636) : 2.1));
return listed({listed({x_10050, Value(y_10051)}), listed({x_10050, Value((y_10051 + 0.95))})});
}
// flag 14553
Value f249(Value K2_10053, Value x_10054, Value y_10055, Value m3_10056, double h4_10057, Value seed2_10058) { Globals& G = *now_; 
const Value t3144 = K2_10053; needObject(t3144); Value c2_10059 = get(t3144, NM(160), SITE(2051)); Value css12_10060 = get(t3144, NM(263), SITE(2052)); Value L5_10061 = get(t3144, NM(192), SITE(2053)); Value mixc17_10062 = get(t3144, NM(264), SITE(2054)); Value red_10063 = ({ const Value t3146 = ({ const Value t3145[] = {K2_10053}; call(G.near2_689, undefined, t3145, uint32_t(1)); }); ({ const Value t3147[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t3146, undefined, t3147, uint32_t(1)); }); }); Value wh_10064 = ({ const Value t3149 = ({ const Value t3148[] = {K2_10053}; call(G.near2_689, undefined, t3148, uint32_t(1)); }); ({ const Value t3150[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t3149, undefined, t3150, uint32_t(1)); }); }); double w_10065 = (1.5 * num(m3_10056)); Value t_10066 = add(Value((num(get(K2_10053, NM(154), SITE(2055))) * 3.0)), seed2_10058);
(void)({ const Value t3151 = get(K2_10053, NM(269), SITE(2056)); set(c2_10059, NM(179), t3151, SITE(2057)); t3151; });
(void)({ const double t3152 = Jmax(0.8, (0.07 * num(m3_10056))); set(c2_10059, NM(183), Value(t3152), SITE(2058)); t3152; });
(void)({ const Value t3153 = c2_10059; invoke(t3153, NM(180), SITE(2059), nullptr, uint32_t(0)); });
(void)({ const Value t3154 = c2_10059; ({ const Value t3155[] = {x_10054, y_10055}; invoke(t3154, NM(187), SITE(2060), t3155, uint32_t(2)); }); });
(void)({ const Value t3156 = c2_10059; ({ const Value t3157[] = {x_10054, Value((num(y_10055) - (h4_10057 * num(m3_10056))))}; invoke(t3156, NM(186), SITE(2061), t3157, uint32_t(2)); }); });
(void)({ const Value t3158 = c2_10059; invoke(t3158, NM(184), SITE(2062), nullptr, uint32_t(0)); });
double d_10067 = (-Jsign(num(({ const Value t3159 = get(get(K2_10053, NM(151), SITE(2063)), NM(302), SITE(2064)); truthy(t3159) ? t3159 : Value(1.0); }))));
for (Walk t3160((equal(get(get(get(K2_10053, NM(150), SITE(2065)), NM(79), SITE(2066)), NM(50), SITE(2067)), TX(36)) ? (truthy(Jmod(num(seed2_10058), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_10064}), listed({Value(0.5), Value(1.0), ({ const Value t3163 = ({ const Value t3162[] = {K2_10053}; call(G.near2_689, undefined, t3162, uint32_t(1)); }); ({ const Value t3164[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t3163, undefined, t3164, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t3166 = ({ const Value t3165[] = {K2_10053}; call(G.near2_689, undefined, t3165, uint32_t(1)); }); ({ const Value t3167[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t3166, undefined, t3167, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_10063}), listed({Value(0.67), Value(1.0), ({ const Value t3169 = ({ const Value t3168[] = {K2_10053}; call(G.near2_689, undefined, t3168, uint32_t(1)); }); ({ const Value t3170[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t3169, undefined, t3170, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_10058), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_10063}), listed({Value(0.5), Value(1.0), wh_10064})}) : listed({listed({Value(0.0), Value(0.33), red_10063}), listed({Value(0.33), Value(0.67), wh_10064}), listed({Value(0.67), Value(1.0), red_10063})})))); t3160.next();) { const Value t3161 = listOf(t3160.now()); Value a2_10068 = element(t3161, 0.0); Value b_10069 = element(t3161, 1.0); Value col_10070 = element(t3161, 2.0);
{
(void)({ const Value t3171 = col_10070; set(c2_10059, NM(27), t3171, SITE(2068)); t3171; });
(void)({ const Value t3172 = c2_10059; invoke(t3172, NM(180), SITE(2069), nullptr, uint32_t(0)); });
double H6_10071 = (1.1 * num(m3_10056));
{ double e_10072 = 0.0;
for (; (e_10072 <= 6.0); (e_10072 = (e_10072 + 1.0))) {
(void)({ const Value t3174 = c2_10059; ({ const Value t3175[] = {add(x_10054, Value((((d_10067 * e_10072) / 6.0) * w_10065))), Value(({ double t3179 = ({ double t3178 = ({ double t3176 = (num(y_10055) - (h4_10057 * num(m3_10056))); (t3176 + (num(a2_10068) * H6_10071)); }); (t3178 + (({ double t3177 = ((std::sin((num(t_10066) - e_10072)) * 0.07) * num(m3_10056)); (t3177 * e_10072); }) / 3.0)); }); (t3179 + ((e_10072 * 0.04) * num(m3_10056))); }))}; invoke(t3174, NM(186), SITE(2070), t3175, uint32_t(2)); }); });
} }
{ double e_10073 = 6.0;
for (; (e_10073 >= 0.0); (e_10073 = (e_10073 - 1.0))) {
(void)({ const Value t3181 = c2_10059; ({ const Value t3182[] = {add(x_10054, Value((((d_10067 * e_10073) / 6.0) * w_10065))), Value(({ double t3186 = ({ double t3185 = ({ double t3183 = (num(y_10055) - (h4_10057 * num(m3_10056))); (t3183 + (num(b_10069) * H6_10071)); }); (t3185 + (({ double t3184 = ((std::sin((num(t_10066) - e_10073)) * 0.07) * num(m3_10056)); (t3184 * e_10073); }) / 3.0)); }); (t3186 + ((e_10073 * 0.04) * num(m3_10056))); }))}; invoke(t3181, NM(186), SITE(2071), t3182, uint32_t(2)); }); });
} }
(void)({ const Value t3187 = c2_10059; invoke(t3187, NM(182), SITE(2072), nullptr, uint32_t(0)); });
}
}
(void)({ mixc17_10062; undefined; });
(void)({ css12_10060; undefined; });
(void)({ L5_10061; undefined; });
return undefined;
}
// at18 21012
Value f406(Value s2_11108, Value t_11109, Box* find2_10747, Box* sky3_10762, Box* windAt_10765, Box* land2_10708, Box* self2_10773, Box* here3_10746, Box* seed2_10706, Box* of4_10761, Box* day0_10714, Box* journeys9_10716, Box* JOURNEYS_10710, Box* N9_10724, Box* chapters_10718, Box* build9_10742, Box* blend4_10751, Box* REG_10709, Box* EDGE7_10750) { Globals& G = *now_; if (missing(t_11109)) t_11109 = Value(12.0); 
Value c2_11110 = f450(s2_11108, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); double x_11111 = (num(s2_11108) - num(get(c2_11110, NM(129), SITE(3419)))); const Value t5380 = listOf(({ const Value t5378 = c2_11110; ({ const Value t5379[] = {Value(x_11111)}; invoke(t5378, NM(471), SITE(3420), t5379, uint32_t(1)); }); })); Value h4_11112 = element(t5380, 0.0); Value g_11113 = element(t5380, 1.0); Value bend22_11114 = element(t5380, 2.0); const Value t5383 = listOf(({ const Value t5381 = c2_11110; ({ const Value t5382[] = {Value(x_11111)}; invoke(t5381, NM(476), SITE(3421), t5382, uint32_t(1)); }); })); Value k_11115 = element(t5383, 0.0); Value psi_11116 = element(t5383, 1.0); Value w_11117 = f466(s2_11108, t_11109, seed2_10706, of4_10761, day0_10714, blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, N9_10724, chapters_10718, build9_10742); double T6_11118 = f470(s2_11108, h4_11112, t_11109, w_11117, day0_10714, of4_10761, land2_10708, blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); double p_11119 = f474(h4_11112); const Value t5384 = listOf(f475(s2_11108, t_11109, of4_10761, seed2_10706, blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, N9_10724, chapters_10718, build9_10742)); Value w10_11120 = element(t5384, 0.0); Value dir_11121 = element(t5384, 1.0); Value tun_11122 = f477(c2_11110, TX(48), s2_11108); Value top3_11123 = f451(get(c2_11110, NM(501), SITE(3422)), x_11111); bool snow2_11124 = (less(get(w_11117, NM(134), SITE(3423)), Value(0.0), 1) && (T6_11118 < 1.2));
Value o_11125 = made(SHAPE(71), {s2_11108, h4_11112, g_11113, bend22_11114, k_11115, psi_11116, get(c2_11110, NM(120), SITE(3424)), get(get(c2_11110, NM(121), SITE(3425)), NM(65), SITE(3426)), get(c2_11110, NM(457), SITE(3427)), get(f451(get(c2_11110, NM(511), SITE(3428)), x_11111), NM(188), SITE(3429)), (truthy(tun_11122) ? TX(30) : get(top3_11123, NM(65), SITE(3430))), ((!truthy(tun_11122) && equal(get(top3_11123, NM(67), SITE(3433)), TX(33))) ? Value((Jround((num(({ Value t5385 = get(c2_11110, NM(129), SITE(3431)); add(t5385, get(top3_11123, NM(7), SITE(3432))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_11122) ? TX(30) : ({ const Value t5386 = get(top3_11123, NM(67), SITE(3434)); truthy(t5386) ? t5386 : (equal(get(top3_11123, NM(65), SITE(3435)), TX(231)) ? TX(29) : TX(30)); })), get(top3_11123, NM(66), SITE(3436)), tun_11122, f477(c2_11110, TX(49), s2_11108), f477(c2_11110, TX(65), s2_11108), f477(c2_11110, TX(61), s2_11108), Value(T6_11118), Value(p_11119), Value((p_11119 / (287.05 * (T6_11118 + 273.15)))), (truthy(tun_11122) ? Value(0.0) : get(w_11117, NM(529), SITE(3437))), (truthy(tun_11122) ? Value(0.0) : get(w_11117, NM(134), SITE(3438))), Value(snow2_11124), get(w_11117, NM(207), SITE(3439)), get(w_11117, NM(393), SITE(3440)), Value((truthy(tun_11122) ? 0.0 : ({ double t5388 = ((-num(w10_11120)) * 0.72); (t5388 * std::cos(({ double t5387 = (num(dir_11121) - num(psi_11116)); (t5387 + G.PI2_809); }))); }))), w10_11120, (snow2_11124 ? ({ const Value t5389[] = {Value(9000.0), Value(2600.0), get(w_11117, NM(134), SITE(3441))}; call(G.mix3_261, undefined, t5389, uint32_t(3)); }) : ({ const Value t5390[] = {Value((42000.0 * std::exp(({ double t5392 = ((-2.6) * num(get(w_11117, NM(393), SITE(3442)))); (t5392 * num(({ const Value t5391 = get(land2_10708->v, NM(530), SITE(3443)); !t5391.none() ? t5391 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_11117, NM(393), SITE(3444)))))), get(w_11117, NM(134), SITE(3445))}; call(G.mix3_261, undefined, t5390, uint32_t(3)); }))});
if (truthy(get(self2_10773->v, NM(531), SITE(3446)))) {
{
(void)({ const Value t5393 = get(w_11117, NM(134), SITE(3447)); set(o_11125, NM(532), t5393, SITE(3448)); t5393; });
(void)({ const Value t5394 = get(w_11117, NM(529), SITE(3449)); set(o_11125, NM(533), t5394, SITE(3450)); t5394; });
(void)({ const Value t5395 = self2_10773->v; ({ const Value t5396[] = {o_11125, s2_11108, t_11109}; invoke(t5395, NM(531), SITE(3451), t5396, uint32_t(3)); }); });
}
}
(void)({ Value t5398; t5398 = ({ const Value t5399 = land2_10708->v; const Value t5400 = get(t5399, NM(534), SITE(3452)); if (t5400.none()) goto L5397; ({ const Value t5401[] = {o_11125, self2_10773->v, s2_11108, t_11109}; call(t5400, t5399, t5401, uint32_t(4)); }); }); L5397: t5398; });
return o_11125;
}
Value w406(const Call& c) { (void)c; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky3_10762 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_10765 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_10773 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of4_10761 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_10714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_10751 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE7_10750 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f406(c[0], c[1], find2_10747, sky3_10762, windAt_10765, land2_10708, self2_10773, here3_10746, seed2_10706, of4_10761, day0_10714, journeys9_10716, JOURNEYS_10710, N9_10724, chapters_10718, build9_10742, blend4_10751, REG_10709, EDGE7_10750)); }
// code 20491
Value f435(Value t_11199) { 
return ({ const Value t5513 = ({ Arr* t5512 = array(1); spread(t5512, t_11199); Value{t5512}; }); ({ const Value t5514[] = {Value(function(w436, "", 2, {}, 2)), Value(7.0)}; invoke(t5513, NM(429), SITE(3530), t5514, uint32_t(2)); }); });
}
// fuelStop 21134
Value w497(const Call& c) { Globals& G = *now_; (void)c;     Value world_11431 = c[0]; Value a2_11432 = c[1]; Value b_11433 = c[2]; Value dt_11434 = c[3]; Value t5758 = c[4]; if (t5758.undef()) t5758 = Value(object()); const Value t5759 = t5758; needObject(t5759); Value t5760 = get(t5759, NM(556), SITE(3726)); if (t5760.undef()) t5760 = Value(false); Value ask2_11435 = t5760; Value t5761 = get(t5759, NM(430), SITE(3727)); if (t5761.undef()) t5761 = Value(1000000000.0); Value room9_11436 = t5761; Value t5762 = get(t5759, NM(557), SITE(3728)); if (t5762.undef()) t5762 = Value(60.0); Value tank3_11437 = t5762; 
double v_11438 = (less(dt_11434, Value(0.0), 1) ? ((num(b_11433) - num(a2_11432)) / num(dt_11434)) : 0.0); Value hit3_11439 = ({ const Value t5765 = ({ const Value t5763 = world_11431; ({ const Value t5764[] = {Value((num(a2_11432) - num(get(G.FUEL_831, NM(558), SITE(3729))))), add(b_11433, get(G.FUEL_831, NM(407), SITE(3730))), TX(41)}; invoke(t5763, NM(75), SITE(3731), t5764, uint32_t(3)); }); }); ({ const Value t5766[] = {Value(function(w498, "", 1, {a2_11432}, 2))}; invoke(t5765, NM(381), SITE(3732), t5766, uint32_t(1)); }); });
if (!truthy(hit3_11439)) {
return made(SHAPE(77), {TX(241), Value(0.0), null, Value(0.0)});
}
double from3_11440 = ({ Value t5767 = get(hit3_11439, NM(78), SITE(3733)); (num(t5767) - num(get(G.FUEL_831, NM(558), SITE(3734)))); }); Value to2_11441 = ({ Value t5768 = get(hit3_11439, NM(78), SITE(3735)); add(t5768, get(G.FUEL_831, NM(558), SITE(3736))); }); double left_11442 = (num(get(hit3_11439, NM(78), SITE(3737))) - num(b_11433)); bool still12_11443 = ((less(Value(std::fabs(v_11438)), get(G.FUEL_831, NM(562), SITE(3738)), 0) && less(b_11433, Value(from3_11440), 3)) && less(b_11433, to2_11441, 2));
Value state4_11444 = (still12_11443 ? TX(242) : (less(b_11433, to2_11441, 1) ? TX(241) : (less(b_11433, Value(from3_11440), 3) ? TX(27) : (less(Value(left_11442), get(G.FUEL_831, NM(399), SITE(3739)), 2) ? TX(243) : TX(50)))));
double litres2_11445 = 0.0;
if (still12_11443) {
(void)(litres2_11445 = (truthy(ask2_11435) ? ((num(tank3_11437) / num(get(G.FUEL_831, NM(563), SITE(3740)))) * num(dt_11434)) : 0.0));
}
(void)(litres2_11445 = Jmin(Jmax(0.0, num(room9_11436)), litres2_11445));
return made(SHAPE(78), {state4_11444, Value(litres2_11445), hit3_11439, Value(left_11442), Value(({ double t5769 = litres2_11445; (t5769 * num(get(hit3_11439, NM(517), SITE(3741)))); })), Value(((v_11438 > 0.0) ? (Jmax(0.0, (num(to2_11441) - num(b_11433))) / v_11438) : INFINITY))});
}
// function 26381
Value w631(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_12548 = c.fn->held_()[0]; const Value r12_12545 = c.fn->held_()[1]; const Value p_12535 = c.fn->held_()[2]; const Value q2_12536 = c.fn->held_()[3]; const Value r0_12544 = c.fn->held_()[4];  Value A3_12583 = c[0]; Value i_12584 = c[1]; 
Value B13_12585 = element(L5_12548, ({ Value t7616 = add(i_12584, Value(1.0)); Jmod(num(t7616), num(lengthOf(L5_12548, SITE(4849)))); }));
const Value t7617 = listOf(f628(A3_12583, 1.0, r0_12544, r12_12545)); Value a0_12586 = element(t7617, 0.0); Value a1_12587 = element(t7617, 1.0); const Value t7618 = listOf(f628(B13_12585, (-1.0), r0_12544, r12_12545)); Value b0_12588 = element(t7618, 0.0); Value b1_12589 = element(t7618, 1.0); Value am_12590 = f629(A3_12583, 1.0); Value bm_12591 = f629(B13_12585, (-1.0));
if (truthy(({ const Value t7619 = am_12590; !truthy(t7619) ? t7619 : bm_12591; }))) {
{
double t2_12608 = ({ Value t7620 = am_12590; f630(t7620, a1_12587, bm_12591, b1_12589); });
if (((t2_12608 > 0.0) && (t2_12608 < 0.95))) {
{
(void)(a0_12586 = am_12590);
(void)(b0_12588 = bm_12591);
(void)(am_12590 = (bm_12591 = null));
}
}
}
}
Value ea_12592 = ({ const Value t7621 = am_12590; truthy(t7621) ? t7621 : a1_12587; }); Value eb_12593 = ({ const Value t7622 = bm_12591; truthy(t7622) ? t7622 : b1_12589; }); double ux_12594 = ({ Value t7623 = element(ea_12592, 0.0); (num(t7623) - num(element(a0_12586, 0.0))); }); double uy_12595 = ({ Value t7624 = element(ea_12592, 1.0); (num(t7624) - num(element(a0_12586, 1.0))); }); double t_12596 = ({ Value t7625 = a0_12586; f630(t7625, ea_12592, b0_12588, eb_12593); }); bool one9_12597 = ((t_12596 > 0.0) && (t_12596 < 0.95));
if (one9_12597) {
(void)(a0_12586 = (b0_12588 = listed({add(element(a0_12586, 0.0), Value((ux_12594 * t_12596))), add(element(a0_12586, 1.0), Value((uy_12595 * t_12596)))})));
}
double w_12598 = ({ double t7628 = ({ Value t7626 = element(b1_12589, 0.0); (num(t7626) - num(element(a1_12587, 0.0))); }); Jhypot(t7628, ({ Value t7627 = element(b1_12589, 1.0); (num(t7627) - num(element(a1_12587, 1.0))); })); }); double c2_12599 = Jmin(0.09, (w_12598 * 0.22));
Value p0_12601 = ({ Value t7630 = a0_12586; f632(t7630, ({ const Value t7629 = am_12590; truthy(t7629) ? t7629 : a1_12587; }), c2_12599); }); Value p1_12602 = f632(a1_12587, ({ const Value t7631 = am_12590; truthy(t7631) ? t7631 : a0_12586; }), c2_12599); Value p2_12603 = f632(b1_12589, ({ const Value t7632 = bm_12591; truthy(t7632) ? t7632 : b0_12588; }), c2_12599); Value p3_12604 = ({ Value t7634 = b0_12588; f632(t7634, ({ const Value t7633 = bm_12591; truthy(t7633) ? t7633 : b1_12589; }), c2_12599); }); double g0_12605 = ({ double t7636 = ({ Value t7635 = element(a1_12587, 1.0); std::atan2(num(t7635), num(element(a1_12587, 0.0))); }); (t7636 + (c2_12599 / num(r12_12545))); }); double g1_12606 = ({ double t7638 = ({ Value t7637 = element(b1_12589, 1.0); std::atan2(num(t7637), num(element(b1_12589, 0.0))); }); (t7638 - (c2_12599 / num(r12_12545))); });
(void)({ const Value t7639 = p_12535; ({ Arr* t7640 = array(1); spread(t7640, p0_12601); const Value t7640r = invoke(t7639, NM(187), SITE(4850), t7640->a, uint32_t(t7640->n)); keep(t7640); t7640r; }); });
if (truthy(am_12590)) {
{
(void)({ const Value t7641 = p_12535; ({ Arr* t7642 = array(1); spread(t7642, ({ Value t7643 = am_12590; f632(t7643, a0_12586, (c2_12599 * 0.5)); })); const Value t7642r = invoke(t7641, NM(186), SITE(4851), t7642->a, uint32_t(t7642->n)); keep(t7642); t7642r; }); });
(void)({ const Value t7644 = p_12535; ({ Arr* t7645 = array(2); spread(t7645, am_12590); spread(t7645, f632(am_12590, a1_12587, (c2_12599 * 0.5))); const Value t7645r = invoke(t7644, NM(243), SITE(4852), t7645->a, uint32_t(t7645->n)); keep(t7645); t7645r; }); });
}
}
(void)({ const Value t7646 = p_12535; ({ Arr* t7647 = array(1); spread(t7647, p1_12602); const Value t7647r = invoke(t7646, NM(186), SITE(4853), t7647->a, uint32_t(t7647->n)); keep(t7647); t7647r; }); });
(void)({ const Value t7648 = p_12535; ({ Arr* t7649 = array(3); spread(t7649, a1_12587); t7649->push(Value((num(r12_12545) * std::cos(g0_12605)))); t7649->push(Value((num(r12_12545) * std::sin(g0_12605)))); const Value t7649r = invoke(t7648, NM(243), SITE(4854), t7649->a, uint32_t(t7649->n)); keep(t7649); t7649r; }); });
double d_12607 = (g1_12606 - g0_12605);
while ((d_12607 < 0.0)) {
(void)(d_12607 = ({ double t7650 = d_12607; (t7650 + G.TAU12_997); }));
}
if ((d_12607 < 2.0)) {
(void)({ const Value t7651 = p_12535; ({ const Value t7652[] = {Value(0.0), Value(0.0), r12_12545, Value(g0_12605), Value((g0_12605 + d_12607))}; invoke(t7651, NM(196), SITE(4855), t7652, uint32_t(5)); }); });
}
(void)({ const Value t7653 = p_12535; ({ Arr* t7654 = array(2); spread(t7654, b1_12589); spread(t7654, p2_12603); const Value t7654r = invoke(t7653, NM(243), SITE(4856), t7654->a, uint32_t(t7654->n)); keep(t7654); t7654r; }); });
if (truthy(bm_12591)) {
{
(void)({ const Value t7655 = p_12535; ({ Arr* t7656 = array(1); spread(t7656, f632(bm_12591, b1_12589, (c2_12599 * 0.5))); const Value t7656r = invoke(t7655, NM(186), SITE(4857), t7656->a, uint32_t(t7656->n)); keep(t7656); t7656r; }); });
(void)({ const Value t7657 = p_12535; ({ Arr* t7658 = array(2); spread(t7658, bm_12591); spread(t7658, ({ Value t7659 = bm_12591; f632(t7659, b0_12588, (c2_12599 * 0.5)); })); const Value t7658r = invoke(t7657, NM(243), SITE(4858), t7658->a, uint32_t(t7658->n)); keep(t7658); t7658r; }); });
}
}
(void)({ const Value t7660 = p_12535; ({ Arr* t7661 = array(1); spread(t7661, p3_12604); const Value t7661r = invoke(t7660, NM(186), SITE(4859), t7661->a, uint32_t(t7661->n)); keep(t7661); t7661r; }); });
if (one9_12597) {
(void)({ const Value t7662 = p_12535; ({ Arr* t7663 = array(2); spread(t7663, a0_12586); spread(t7663, p0_12601); const Value t7663r = invoke(t7662, NM(243), SITE(4860), t7663->a, uint32_t(t7663->n)); keep(t7663); t7663r; }); });
} else {
{
Value k_12614 = ({ Value t7664 = b0_12588; f632(t7664, a0_12586, c2_12599); }); Value h4_12615 = ({ Value t7665 = a0_12586; f632(t7665, b0_12588, c2_12599); });
(void)({ const Value t7666 = p_12535; ({ Arr* t7667 = array(2); spread(t7667, b0_12588); spread(t7667, k_12614); const Value t7667r = invoke(t7666, NM(243), SITE(4861), t7667->a, uint32_t(t7667->n)); keep(t7667); t7667r; }); });
(void)({ const Value t7668 = p_12535; ({ Arr* t7669 = array(1); spread(t7669, h4_12615); const Value t7669r = invoke(t7668, NM(186), SITE(4862), t7669->a, uint32_t(t7669->n)); keep(t7669); t7669r; }); });
(void)({ const Value t7670 = p_12535; ({ Arr* t7671 = array(2); spread(t7671, a0_12586); spread(t7671, p0_12601); const Value t7671r = invoke(t7670, NM(243), SITE(4863), t7671->a, uint32_t(t7671->n)); keep(t7671); t7671r; }); });
}
}
(void)({ const Value t7672 = p_12535; invoke(t7672, NM(185), SITE(4864), nullptr, uint32_t(0)); });
if ((less(lengthOf(L5_12548, SITE(4865)), Value(14.0), 2) || (Jmod(num(i_12584), 2.0) == 0.0))) {
{
(void)({ const Value t7673 = q2_12536; ({ Arr* t7674 = array(1); spread(t7674, f627(A3_12583, Value(0.15), Value(0.0))); const Value t7674r = invoke(t7673, NM(187), SITE(4866), t7674->a, uint32_t(t7674->n)); keep(t7674); t7674r; }); });
(void)({ const Value t7675 = q2_12536; ({ Arr* t7676 = array(1); spread(t7676, f627(A3_12583, Value(0.95), get(A3_12583, NM(605), SITE(4867)))); const Value t7676r = invoke(t7675, NM(186), SITE(4868), t7676->a, uint32_t(t7676->n)); keep(t7676); t7676r; }); });
}
}
return undefined;
}
// bone0 34786
Value f828(Value p_14121, double T6_14122, Value col_14123, Value c2_14035, double w_14042) { Globals& G = *now_; 
(void)({ const Value t11803 = c2_14035; invoke(t11803, NM(180), SITE(8003), nullptr, uint32_t(0)); });
(void)({ const Value t11804 = p_14121; ({ const Value t11805[] = {Value(function(w829, "", 2, {c2_14035}, 2))}; invoke(t11804, NM(21), SITE(8004), t11805, uint32_t(1)); }); });
(void)({ const Value t11806 = col_14123; set(c2_14035, NM(179), t11806, SITE(8005)); t11806; });
(void)({ const Value t11808 = ({ const Value t11807[] = {Value(T6_14122), Value((0.8 * w_14042))}; call(G.max2_1302, undefined, t11807, uint32_t(2)); }); set(c2_14035, NM(183), t11808, SITE(8006)); t11808; });
(void)({ const Value t11809 = c2_14035; invoke(t11809, NM(184), SITE(8007), nullptr, uint32_t(0)); });
return undefined;
}
// ball 35387
Value w894(const Call& c) { (void)c;   const Value disc_14207 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value o_14209 = c.fn->held_()[4];   
return ({ const Value t12404[] = {add(x_14211, Value(0.06)), add(y_14212, Value(0.02)), Value(0.11), ({ const Value t12405[] = {({ const Value t12406 = get(o_14209, NM(171), SITE(8347)); truthy(t12406) ? t12406 : TX(744); })}; call(tint4_14203, undefined, t12405, uint32_t(1)); })}; call(disc_14207, undefined, t12404, uint32_t(4)); });
}
// handfan 35416
Value w901(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value it_14213 = c.fn->held_()[3];   
(void)({ const Value t12434[] = {listed({listed({x_14211, y_14212}), listed({add(x_14211, Value(0.2)), add(y_14212, Value(0.14))}), listed({add(x_14211, Value(0.06)), add(y_14212, Value(0.24))}), listed({Value((num(x_14211) - 0.06)), add(y_14212, Value(0.2))})}), it_14213}; call(area5_14206, undefined, t12434, uint32_t(2)); });
return undefined;
}
// gun 35490
Value w921(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value it_14213 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6]; const Value area5_14206 = c.fn->held_()[7];   
(void)({ Value t12535 = listed({listed({Value((num(x_14211) - 0.01)), Value((num(y_14212) - 0.1))}), listed({add(x_14211, Value(0.02)), add(y_14212, Value(0.01))})}); f848(t12535, 0.045, ({ const Value t12534[] = {TX(84)}; call(tint4_14203, undefined, t12534, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)f847(Value((num(x_14211) - 0.04)), y_14212, 0.17, 0.085, it_14213, undefined, area5_14206);
(void)({ Value t12537 = listed({listed({add(x_14211, Value(0.13)), add(y_14212, Value(0.042))}), listed({add(x_14211, Value(0.2)), add(y_14212, Value(0.042))})}); f848(t12537, 0.03, ({ const Value t12536[] = {TX(754)}; call(tint4_14203, undefined, t12536, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// tyre 35568
Value w940(const Call& c) { (void)c;   const Value disc_14207 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3];   
(void)({ const Value t12634[] = {add(x_14211, Value(0.06)), Value((num(y_14212) - 0.1)), Value(0.31), ({ const Value t12635[] = {TX(795)}; call(tint4_14203, undefined, t12635, uint32_t(1)); })}; call(disc_14207, undefined, t12634, uint32_t(4)); });
(void)({ const Value t12636[] = {add(x_14211, Value(0.06)), Value((num(y_14212) - 0.1)), Value(0.16), ({ const Value t12637[] = {TX(90)}; call(tint4_14203, undefined, t12637, uint32_t(1)); }), Value(false)}; call(disc_14207, undefined, t12636, uint32_t(5)); });
return undefined;
}
// R5 37023
Value f988(Value u_14744, Value v_14745, Value bx4_14684, Value ct_14693, Value st6_14694, double by3_14691) { 
return listed({Value(({ Value t14644 = add(bx4_14684, Value((num(u_14744) * num(ct_14693)))); (num(t14644) - (num(v_14745) * num(st6_14694))); })), Value(({ double t14645 = (by3_14691 + (num(u_14744) * num(st6_14694))); (t14645 + (num(v_14745) * num(ct_14693))); }))});
}
// neck 37680
Value f1009(Box* c2_14862, double walks2_14868, double bob_14887, Value eat_14878, Box* N9_14891, Value B13_14882) { Globals& G = *now_; 
(void)({ const Value t15270 = c2_14862->v; invoke(t15270, NM(180), SITE(9941), nullptr, uint32_t(0)); });
if (truthy(walks2_14868)) {
(void)({ Value t15273 = c2_14862->v; Value t15274 = listed({listed({Value(0.12), Value((0.37 + bob_14887))}), listed({Value(0.215), add(({ const Value t15271[] = {Value(0.42), Value(0.34), eat_14878}; call(G.mix3_261, undefined, t15271, uint32_t(3)); }), Value(bob_14887))}), listed({add(element(N9_14891->v, 0.0), Value(0.012)), Value(({ Value t15272 = add(element(N9_14891->v, 1.0), Value(0.06)); (num(t15272) - (0.05 * num(eat_14878))); }))})}); f944(t15273, t15274, listed({Value(0.05), Value((0.072 * num(B13_14882))), Value(0.058)})); });
} else {
(void)({ Value t15275 = c2_14862->v; Value t15276 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N9_14891->v, 0.0), Value(0.004)), add(element(N9_14891->v, 1.0), Value(0.07))})}); f944(t15275, t15276, listed({Value(0.07), Value((0.08 * num(B13_14882))), Value(0.064)})); });
}
return undefined;
}
// tameLeaves 38658
Value f1037(Value t_15224) { 
for (Keys t16245(t_15224); t16245.next();) { Value k_15225 = t16245.now();
(void)({ const Value t16246 = f1035(element(t_15224, k_15225), false); put(t_15224, k_15225, t16246); t16246; });
}
return t_15224;
}
// set8 39035
Value f1050(Value q2_15309, Value me_15311, Value mid5_15302) { Globals& G = *now_; 
(void)({ const Value t16463 = get(q2_15309, NM(78), SITE(10721)); set(me_15311, NM(7), t16463, SITE(10722)); t16463; });
(void)({ const Value t16465 = ({ const Value t16464[] = {Value((num(get(q2_15309, NM(78), SITE(10723))) - num(mid5_15302))), get(q2_15309, NM(578), SITE(10724))}; call(G.lat_1465, undefined, t16464, uint32_t(2)); }); set(me_15311, NM(8), t16465, SITE(10725)); t16465; });
Value a2_15318 = ({ Value t16469 = get(q2_15309, NM(805), SITE(10726)); add(t16469, (({ Value t16468 = ({ const Value t16467[] = {Value((num(get(q2_15309, NM(78), SITE(10729))) - num(mid5_15302)))}; call(G.abs4_1449, undefined, t16467, uint32_t(1)); }); less(t16468, Value((num(get(G.STOP_824, NM(543), SITE(10730))) - 2.0)), 1); }) ? ({ const Value t16466[] = {Value((num(get(q2_15309, NM(78), SITE(10727))) - num(mid5_15302))), get(q2_15309, NM(578), SITE(10728))}; call(G.slope_1469, undefined, t16466, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t16471 = ({ const Value t16470[] = {a2_15318}; call(G.cos5_1451, undefined, t16470, uint32_t(1)); }); set(me_15311, NM(160), t16471, SITE(10731)); t16471; });
(void)({ const Value t16473 = ({ const Value t16472[] = {a2_15318}; call(G.sin5_1450, undefined, t16472, uint32_t(1)); }); set(me_15311, NM(78), t16473, SITE(10732)); t16473; });
return undefined;
}
// far8 41145
Value f1152(Value X_15942, Value i_15915) { Globals& G = *now_; 
double d_15943 = std::fabs((num(X_15942) - num(get(i_15915, NM(78), SITE(11710)))));
return ({ const Value t17943[] = {Value(G.KERB2_1573), ({ const Value t17944[] = {Value(d_15943)}; call(G.fork_1462, undefined, t17944, uint32_t(1)); }), ({ const Value t17945[] = {Value(d_15943), Value(44.0), Value(78.0)}; call(G.ease_263, undefined, t17945, uint32_t(3)); })}; call(G.mix3_261, undefined, t17943, uint32_t(3)); });
}
Value w1152(const Call& c) { (void)c; const Value i_15915 = c.fn->held_()[0]; return Value(f1152(c[0], i_15915)); }
// function 41910
Value w1237(const Call& c) { (void)c;     Value a2_16279 = c[0]; 
return Value(({ const double t19120 = (-1.0); set(a2_16279, NM(145), Value(t19120), SITE(12346)); t19120; }));
}
// function 41942
Value w1246(const Call& c) { (void)c;     Value a2_16291 = c[0]; 
return ({ const Value t19180 = a2_16291; ({ const Value t19181[] = {TX(1317), Value(2.0)}; invoke(t19180, NM(1093), SITE(12384), t19181, uint32_t(2)); }); });
}
// function 42014
Value w1264(const Call& c) { (void)c;     Value a2_16325 = c[0]; 
return ({ const Value t19345 = a2_16325; ({ const Value t19346[] = {TX(1268), Value(2.5)}; invoke(t19345, NM(1093), SITE(12490), t19346, uint32_t(2)); }); });
}
// function 42098
static Sleeper g1277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16350 = c[0]; 
Value a2_16351 = ({ const Value t19499 = S37_16350; ({ const Value t19500[] = {({ Obj* t19501 = object(9); copyInto(t19501, ({ const Value t19502 = S37_16350; ({ const Value t19503[] = {TX(1023)}; invoke(t19502, NM(731), SITE(12598), t19503, uint32_t(1)); }); })); t19501->put(NM(92), TX(1347)); t19501->put(NM(98), TX(1347)); t19501->put(NM(90), TX(1348)); t19501->put(NM(858), Value(1.0)); t19501->put(NM(104), Value(0.0)); t19501->put(NM(101), Value(0.0)); t19501->put(NM(94), Value(0.0)); t19501->put(NM(165), Value(0.0)); Value{t19501}; }), TX(13)}; invoke(t19499, NM(1091), SITE(12599), t19500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19504 = a2_16351; ({ const Value t19505[] = {get(S37_16350, NM(7), SITE(12600)), get(S37_16350, NM(139), SITE(12601))}; invoke(t19504, NM(1089), SITE(12602), t19505, uint32_t(2)); }); })});
Value k_16352 = ({ const Value t19506[] = {S37_16350, listed({TX(1246), TX(1303), TX(1069)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1589, undefined, t19506, uint32_t(5)); });
(void)(co_await Each{({ const Value t19507 = S37_16350; ({ Arr* t19508 = array(1); spread(t19508, ({ const Value t19509 = k_16352; ({ const Value t19510[] = {Value(function(w1278, "", 2, {S37_16350}, 2))}; invoke(t19509, NM(16), SITE(12603), t19510, uint32_t(1)); }); })); const Value t19508r = invoke(t19507, NM(300), SITE(12604), t19508->a, uint32_t(t19508->n)); keep(t19508); t19508r; }); })});
(void)({ const Value t19511 = k_16352; ({ const Value t19512[] = {Value(function(w1279, "", 1, {}, 2))}; invoke(t19511, NM(21), SITE(12605), t19512, uint32_t(1)); }); });
(void)({ const double t19513 = 1.0; set(a2_16351, NM(145), Value(t19513), SITE(12606)); t19513; });
(void)(co_await Each{({ const Value t19514 = S37_16350; ({ const Value t19515[] = {({ const Value t19516 = a2_16351; ({ const Value t19517[] = {TX(376), Value(2.5)}; invoke(t19516, NM(1093), SITE(12607), t19517, uint32_t(2)); }); }), ({ const Value t19518 = element(k_16352, 0.0); ({ const Value t19519[] = {TX(974), Value(2.5), made(SHAPE(169), {TX(68)})}; invoke(t19518, NM(1093), SITE(12608), t19519, uint32_t(3)); }); }), ({ const Value t19520 = element(k_16352, 1.0); ({ const Value t19521[] = {TX(1083), Value(2.5)}; invoke(t19520, NM(1093), SITE(12609), t19521, uint32_t(2)); }); })}; invoke(t19514, NM(300), SITE(12610), t19515, uint32_t(3)); }); })});
(void)({ const Value t19522 = S37_16350; ({ const Value t19523[] = {TX(1316), Value((-20.0)), element(k_16352, 1.0)}; invoke(t19522, NM(1075), SITE(12611), t19523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19524 = S37_16350; ({ const Value t19525[] = {({ const Value t19526 = a2_16351; ({ const Value t19527[] = {TX(1349), Value(3.0)}; invoke(t19526, NM(1093), SITE(12612), t19527, uint32_t(2)); }); }), ({ const Value t19528 = element(k_16352, 0.0); ({ const Value t19529[] = {TX(1349), Value(3.0), made(SHAPE(169), {TX(68)})}; invoke(t19528, NM(1093), SITE(12613), t19529, uint32_t(3)); }); }), ({ const Value t19530 = element(k_16352, 1.0); ({ const Value t19531[] = {TX(1165), Value(3.0)}; invoke(t19530, NM(1093), SITE(12614), t19531, uint32_t(2)); }); })}; invoke(t19524, NM(300), SITE(12615), t19525, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19532 = a2_16351; ({ const Value t19533[] = {TX(1025), Value(5.0), made(SHAPE(169), {TX(1044)})}; invoke(t19532, NM(1093), SITE(12616), t19533, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19534 = S37_16350; ({ Arr* t19535 = array(2); t19535->push(({ const Value t19536 = a2_16351; ({ const Value t19537[] = {Value((-1.0))}; invoke(t19536, NM(590), SITE(12617), t19537, uint32_t(1)); }); })); spread(t19535, ({ const Value t19538 = k_16352; ({ const Value t19539[] = {Value(function(w1280, "", 1, {}, 2))}; invoke(t19538, NM(16), SITE(12618), t19539, uint32_t(1)); }); })); const Value t19535r = invoke(t19534, NM(300), SITE(12619), t19535->a, uint32_t(t19535->n)); keep(t19535); t19535r; }); })});
co_return undefined;
}
Value w1277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42103
Value w1279(const Call& c) { (void)c;     Value b_16355 = c[0]; 
return Value(({ const double t19543 = (-1.0); set(b_16355, NM(145), Value(t19543), SITE(12623)); t19543; }));
}
// function 42201
static Sleeper g1292(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16379 = c[0]; 
(void)(co_await Each{({ const Value t19745 = ({ const Value t19744[] = {TX(1355), made(SHAPE(181), {(equal(get(get(S37_16379, NM(586), SITE(12762)), NM(79), SITE(12763)), TX(36)) ? listed({TX(1357)}) : listed({TX(1358)}))})}; call(G.roofBird_1583, undefined, t19744, uint32_t(2)); }); ({ const Value t19746[] = {S37_16379}; call(t19745, undefined, t19746, uint32_t(1)); }); })});
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42523
Value w1348(const Call& c) { (void)c;   const Value S37_16494 = c.fn->held_()[0];  Value d_16498 = c[0]; Value i_16499 = c[1]; 
return ({ const Value t20422 = d_16498; ({ const Value t20423[] = {Value(({ double t20424 = (num(get(S37_16494, NM(7), SITE(13253))) - 2.0); (t20424 + (num(i_16499) * 0.42)); })), get(d_16498, NM(139), SITE(13254)), made(SHAPE(258), {Value(0.8)})}; invoke(t20422, NM(1089), SITE(13255), t20423, uint32_t(3)); }); });
}
// function 43582
static Sleeper g1490(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16813 = c.fn->held_()[0]; const Value b_16816 = c.fn->held_()[1]; const Value x_16818 = c.fn->held_()[2]; Box* i_16817 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t22736 = S37_16813; ({ const Value t22737[] = {Value(0.3)}; invoke(t22736, NM(1030), SITE(14800), t22737, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22738 = b_16816; ({ const Value t22739[] = {add(x_16818, Value((truthy(double(i32(num(i_16817->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1607, NM(142), SITE(14801)), made(SHAPE(269), {Value(true)})}; invoke(t22738, NM(1089), SITE(14802), t22739, uint32_t(3)); }); })});
co_return undefined;
}
Value w1490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44040
static Sleeper g1540(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16913 = c.fn->held_()[0]; const Value k_16915 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23689 = S37_16913; ({ const Value t23690[] = {Value(1.6)}; invoke(t23689, NM(1030), SITE(15490), t23690, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23691 = k_16915; ({ const Value t23692[] = {Value(1.0), made(SHAPE(258), {Value(1.2)})}; invoke(t23691, NM(590), SITE(15491), t23692, uint32_t(2)); }); })});
co_return undefined;
}
Value w1540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44436
Value w1589(const Call& c) { (void)c;   const Value p_17049 = c.fn->held_()[0];  Value a2_17050 = c[0]; Value i_17051 = c[1]; 
return ({ const Value t24466 = a2_17050; ({ const Value t24467[] = {p_17049, Value((3.6 + (num(i_17051) * 0.15))), made(SHAPE(260), {Value(1.0)})}; invoke(t24466, NM(1093), SITE(15945), t24467, uint32_t(3)); }); });
}
// function 44959
static Sleeper g1644(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17234 = c[0]; 
Value T6_17235 = ({ const Value t25554 = get(S37_17234, NM(1044), SITE(16669)); ({ const Value t25555[] = {S37_17234, get(S37_17234, NM(7), SITE(16670))}; invoke(t25554, NM(1127), SITE(16671), t25555, uint32_t(2)); }); });
if (!truthy(T6_17235)) {
co_return undefined;
}
Value m3_17236 = ({ const Value t25556 = S37_17234; ({ const Value t25557[] = {({ const Value t25558 = S37_17234; ({ const Value t25559[] = {TX(1246), TX(1023)}; invoke(t25558, NM(1090), SITE(16672), t25559, uint32_t(2)); }); }), TX(13)}; invoke(t25556, NM(1091), SITE(16673), t25557, uint32_t(2)); }); }); Value k_17237 = ({ const Value t25560 = S37_17234; ({ const Value t25561[] = {TX(1478), TX(13)}; invoke(t25560, NM(1091), SITE(16674), t25561, uint32_t(2)); }); }); const Value t25563 = listOf(({ const Value t25562[] = {T6_17235}; call(G.seats2_1595, undefined, t25562, uint32_t(1)); })); Value p_17238 = element(t25563, 0.0); Value q2_17239 = element(t25563, 1.0);
(void)({ const Value t25564 = ({ 0.0; undefined; }); set(m3_17236, NM(58), t25564, SITE(16675)); t25564; });
(void)({ const Value t25565 = k_17237; const Value t25567 = get(t25565, NM(7), SITE(16676)); const double t25568 = (num(t25567) - 0.7); set(t25565, NM(7), Value(t25568), SITE(16677)); t25568; });
(void)(co_await Each{({ const Value t25569 = S37_17234; ({ const Value t25570[] = {({ const Value t25571 = m3_17236; ({ const Value t25572[] = {element(p_17238, 0.0), element(p_17238, 1.0), G.slow2_1601}; invoke(t25571, NM(1089), SITE(16678), t25572, uint32_t(3)); }); }), ({ const Value t25573 = k_17237; ({ const Value t25574[] = {add(get(T6_17235, NM(7), SITE(16679)), Value(1.7)), Value((G.TZ_1562 - 0.3)), G.slow2_1601}; invoke(t25573, NM(1089), SITE(16680), t25574, uint32_t(3)); }); })}; invoke(t25569, NM(300), SITE(16681), t25570, uint32_t(2)); }); })});
(void)({ const Value t25575 = element(p_17238, 2.0); set(m3_17236, NM(145), t25575, SITE(16682)); t25575; });
(void)({ const Value t25577 = ({ const Value t25576 = TX(1224); set(m3_17236, NM(144), t25576, SITE(16683)); t25576; }); set(m3_17236, NM(496), t25577, SITE(16684)); t25577; });
(void)({ const double t25578 = (-1.0); set(k_17237, NM(145), Value(t25578), SITE(16685)); t25578; });
{ double i_17240 = 0.0;
for (; (i_17240 < 4.0); (i_17240 = (i_17240 + 1.0))) {
{
(void)(co_await Each{({ const Value t25580 = S37_17234; ({ const Value t25581[] = {({ const Value t25582 = m3_17236; ({ const Value t25583[] = {({ const Value t25584 = S37_17234; ({ const Value t25585[] = {TX(1628), TX(1368), TX(1224)}; invoke(t25584, NM(1090), SITE(16686), t25585, uint32_t(3)); }); }), Value(4.0), made(SHAPE(172), {TX(1044), TX(1629)})}; invoke(t25582, NM(1093), SITE(16687), t25583, uint32_t(3)); }); }), ({ const Value t25586 = k_17237; ({ const Value t25587[] = {({ const Value t25588 = S37_17234; ({ const Value t25589[] = {TX(1308), TX(975), TX(1140), TX(216)}; invoke(t25588, NM(1090), SITE(16688), t25589, uint32_t(4)); }); }), Value(4.0), made(SHAPE(172), {(truthy(({ const Value t25590 = S37_17234; ({ const Value t25591[] = {Value(0.5)}; invoke(t25590, NM(254), SITE(16689), t25591, uint32_t(1)); }); })) ? TX(1044) : ({ 0.0; undefined; })), TX(1630)})}; invoke(t25586, NM(1093), SITE(16690), t25587, uint32_t(3)); }); })}; invoke(t25580, NM(300), SITE(16691), t25581, uint32_t(2)); }); })});
if (truthy(({ const Value t25592 = S37_17234; ({ const Value t25593[] = {Value(0.6)}; invoke(t25592, NM(254), SITE(16692), t25593, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25594[] = {S37_17234, k_17237, ({ Value t25597 = get(T6_17235, NM(7), SITE(16693)); add(t25597, ({ const Value t25595 = S37_17234; ({ const Value t25596[] = {Value(1.7), Value(3.2)}; invoke(t25595, NM(146), SITE(16694), t25596, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7128, undefined, t25594, uint32_t(4)); })});
}
}
} }
(void)({ q2_17239; undefined; });
(void)({ const double t25598 = 0.0; set(m3_17236, NM(496), Value(t25598), SITE(16695)); t25598; });
(void)({ const Value t25599 = TX(70); set(m3_17236, NM(144), t25599, SITE(16696)); t25599; });
(void)(co_await Each{({ const Value t25600 = m3_17236; ({ const Value t25601[] = {add(get(T6_17235, NM(7), SITE(16697)), Value(1.2)), Value(24.2), G.slow2_1601}; invoke(t25600, NM(1089), SITE(16698), t25601, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25602 = S37_17234; ({ const Value t25603[] = {({ const Value t25604 = m3_17236; ({ const Value t25605[] = {Value(1.0), G.slow2_1601}; invoke(t25604, NM(590), SITE(16699), t25605, uint32_t(2)); }); }), ({ const Value t25606 = k_17237; ({ const Value t25607[] = {Value(1.0), G.slow2_1601}; invoke(t25606, NM(590), SITE(16700), t25607, uint32_t(2)); }); })}; invoke(t25602, NM(300), SITE(16701), t25603, uint32_t(2)); }); })});
co_return undefined;
}
Value w1644(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1644(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 57310
Value w1959(const Call& c) { (void)c;   const double X_19481 = num(c.fn->held_()[0]);  const Value t31820 = listOf(c[0]); Value d_19488 = element(t31820, 0.0); Value v_19489 = element(t31820, 1.0); 
return listed({add(Value(X_19481), d_19488), v_19489});
}
// lights 58482
Value f2093(Value K2_20251, Value time_20252) { Globals& G = *now_; 
Value out10_20253 = Value(array()); const Value t32907 = K2_20251; needObject(t32907); Value c2_20254 = get(t32907, NM(160), SITE(21494)); Value PX_20255 = get(t32907, NM(323), SITE(21495)); Value PY_20256 = get(t32907, NM(324), SITE(21496)); Value world_20257 = get(t32907, NM(150), SITE(21497)); Value css12_20258 = get(t32907, NM(263), SITE(21498)); Value mixc17_20259 = get(t32907, NM(264), SITE(21499)); Value L5_20260 = get(t32907, NM(192), SITE(21500)); Value near14_20261 = get(t32907, NM(218), SITE(21501)); Value f3_20262 = get(t32907, NM(202), SITE(21502)); Value dz_20263 = get(t32907, NM(314), SITE(21503)); Value BLACK23_20264 = get(t32907, NM(1188), SITE(21504)); Value box11_20265 = get(t32907, NM(113), SITE(21505)); Value right2_20266 = get(t32907, NM(327), SITE(21506)); Value smear_20267 = get(t32907, NM(398), SITE(21507)); Value kind3_20268 = ({ const Value t32913 = ({ const Value t32912 = ({ Value t32909; t32909 = ({ const Value t32910 = get(get(world_20257, NM(79), SITE(21508)), NM(73), SITE(21509)); if (t32910.none()) goto L32908; get(t32910, NM(57), SITE(21510)); }); L32908: t32909; }); truthy(t32912) ? t32912 : ({ Value t32911 = made(SHAPE(400), {TX(1864), TX(1864), TX(194), TX(1864)}); element(t32911, get(get(world_20257, NM(79), SITE(21511)), NM(50), SITE(21512))); }); }); truthy(t32913) ? t32913 : TX(1684); });
for (Walk t32914(near14_20261); t32914.next();) { Value i_20269 = t32914.now();
{
if (!equal(get(i_20269, NM(57), SITE(21513)), TX(234))) {
continue;
}
Value q2_20270 = ({ const Value t32915 = world_20257; ({ const Value t32916[] = {get(i_20269, NM(78), SITE(21514))}; invoke(t32915, NM(147), SITE(21515), t32916, uint32_t(1)); }); }); Value zf_20271 = add(({ const Value t32917[] = {q2_20270}; call(G.farOf_279, undefined, t32917, uint32_t(1)); }), Value(0.9)); double zn_20272 = (num(({ const Value t32918[] = {q2_20270}; call(G.nearOf_278, undefined, t32918, uint32_t(1)); })) - 0.7);
if ((({ Value t32920 = ({ const Value t32919[] = {add(get(i_20269, NM(78), SITE(21516)), Value(14.0)), zf_20271}; call(PX_20255, undefined, t32919, uint32_t(2)); }); less(t32920, Value((num(get(box11_20265, NM(7), SITE(21517))) - 60.0)), 0); }) || ({ Value t32922 = ({ const Value t32921[] = {Value((num(get(i_20269, NM(78), SITE(21518))) - 14.0)), zf_20271}; call(PX_20255, undefined, t32921, uint32_t(2)); }); less(t32922, add(right2_20266, Value(60.0)), 1); }))) {
continue;
}
const Value t32923 = listOf(f23(i_20269, time_20252, get(world_20257, NM(79), SITE(21519)))); Value now4_20273 = element(t32923, 0.0);

if (equal(kind3_20268, TX(1684))) {
{
(void)f2095(zf_20271, Value((num(get(i_20269, NM(78), SITE(21520))) - 9.0)), 3.0, 0.0, out10_20253, f3_20262, dz_20263, PX_20255, PY_20256, world_20257, mixc17_20259, L5_20260, kind3_20268, smear_20267, css12_20258, c2_20254, BLACK23_20264, now4_20273);
(void)f2095(Value(zn_20272), Value((num(get(i_20269, NM(78), SITE(21521))) - 9.4)), 3.0, 0.0, out10_20253, f3_20262, dz_20263, PX_20255, PY_20256, world_20257, mixc17_20259, L5_20260, kind3_20268, smear_20267, css12_20258, c2_20254, BLACK23_20264, now4_20273);
}
} else {
{
(void)f2095(zf_20271, add(get(i_20269, NM(78), SITE(21522)), Value(9.0)), 5.2, (-2.4), out10_20253, f3_20262, dz_20263, PX_20255, PY_20256, world_20257, mixc17_20259, L5_20260, kind3_20268, smear_20267, css12_20258, c2_20254, BLACK23_20264, now4_20273);
(void)f2095(Value(zn_20272), Value((num(get(i_20269, NM(78), SITE(21523))) - 10.0)), 3.0, 0.0, out10_20253, f3_20262, dz_20263, PX_20255, PY_20256, world_20257, mixc17_20259, L5_20260, kind3_20268, smear_20267, css12_20258, c2_20254, BLACK23_20264, now4_20273);
}
}
}
}
return out10_20253;
}
// patch6 61678
Value f2162(Value X_21063, Value o_21064, double l_21065, double w_21066, Value f3_21067, double k_21068, Value out10_21055) { if (missing(k_21068)) k_21068 = 0.0; 
return ({ const Value t34436 = out10_21055; ({ const Value t34437[] = {made(SHAPE(411), {listed({listed({X_21063, add(o_21064, Value(k_21068))}), listed({add(X_21063, Value((l_21065 * 0.3))), Value((num(o_21064) - (w_21066 * 0.1)))}), listed({add(X_21063, Value(l_21065)), add(o_21064, Value((k_21068 * 0.5)))}), listed({add(X_21063, Value((l_21065 * 0.85))), add(o_21064, Value((w_21066 * 0.9)))}), listed({add(X_21063, Value((l_21065 * 0.2))), add(o_21064, Value(w_21066))})}), f3_21067})}; invoke(t34436, NM(2), SITE(22164), t34437, uint32_t(1)); }); });
}
// frontwalls 63898
Value f2265(Value world_21663, Value P15_21799, Value V5_21800, double M7_21798, double dX_21795, Box* sunX_21703, Value box11_21662, Box* w_21666, Value FRONT4_21804, Box* eye5_21690, Box* f3_21682, Box* bot_21695, Box* yh_21694, Box* dz_21674, Box* X02_21796, Box* PX_21697, Box* PY_21698, Box* ground7_21754, Box* c2_21661, Box* rock3_21755, Box* carX_21692, Box* s2_21684, Box* H0_21691) { Globals& G = *now_; 
Value id_22109 = get(get(world_21663, NM(79), SITE(23755)), NM(50), SITE(23756)); bool wet__22110 = (equal(id_22109, TX(79)) || equal(id_22109, TX(146))); Value from3_22111 = ({ const Value t37002 = element(G.STEEP__2157, id_22109); truthy(t37002) ? t37002 : Value(0.84); }); Value warm__22112 = f2264(id_22109, rock3_21755, ground7_21754);
for (Walk t37003(listed({Value((-1.0)), Value(1.0)})); t37003.next();) { Value way4_22115 = t37003.now();
{
Value runs5_22116 = Value(array());
double run9_22117 = (-1.0); double last4_22118 = (-1.0);
{ double i_22126 = 1.0;
for (; (i_22126 <= M7_21798); (i_22126 = (i_22126 + 1.0))) {
{
bool on13_22127 = (((i_22126 < M7_21798) && less(element(V5_21800, i_22126), Value(1.2), 1)) && less(Value(((({ double t37005 = f2266(Value((i_22126 + 1.0)), P15_21799, V5_21800); (t37005 - f2266(Value((i_22126 - 1.0)), P15_21799, V5_21800)); }) / (2.0 * dX_21795)) * num(way4_22115))), from3_22111, 1));
if (on13_22127) {
{
if ((run9_22117 < 0.0)) {
(void)(run9_22117 = i_22126);
}
(void)(last4_22118 = i_22126);
}
} else {
if (((run9_22117 >= 0.0) && ((i_22126 >= M7_21798) || ((({ double t37006 = i_22126; (t37006 - last4_22118); }) * dX_21795) > 7.0)))) {
{
if (((({ double t37007 = last4_22118; (t37007 - run9_22117); }) * dX_21795) > 3.0)) {
(void)({ const Value t37008 = runs5_22116; ({ const Value t37009[] = {listed({Value(run9_22117), Value(last4_22118)})}; invoke(t37008, NM(2), SITE(23757), t37009, uint32_t(1)); }); });
}
(void)(run9_22117 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22116, SITE(23758)))) {
continue;
}
double lit8_22119 = (((num(way4_22115) * ({ double t37010 = (num(sunX_21703->v) - num(get(box11_21662, NM(7), SITE(23759)))); (t37010 - (num(w_21666->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86); Value za_22120 = FRONT4_21804; Value zc_22121 = ({ const Value t37011[] = {Value(((({ double t37012 = (num(eye5_21690->v) * num(f3_21682->v)); (t37012 / Jmax(1.0, (num(bot_21695->v) - num(yh_21694->v)))); }) - num(dz_21674->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_260, undefined, t37011, uint32_t(3)); }); double m3_22122 = (num(f3_21682->v) / num(add(za_22120, dz_21674->v)));
for (Walk t37013((wet__22110 ? listed({listed({Value(0.0), warm__22112})}) : listed({listed({Value(1.9), ({ const Value t37015[] = {({ const Value t37016[] = {warm__22112, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_2024, undefined, t37016, uint32_t(3)); }), ground7_21754->v, Value(0.25)}; call(G.mixc2_2024, undefined, t37015, uint32_t(3)); })}), listed({Value(0.8), warm__22112})}))); t37013.next();) { const Value t37014 = listOf(t37013.now()); Value k2_22134 = element(t37014, 0.0); Value col_22135 = element(t37014, 1.0);
{
(void)({ const Value t37017 = c2_21661->v; invoke(t37017, NM(180), SITE(23760), nullptr, uint32_t(0)); });
for (Walk t37018(runs5_22116); t37018.next();) { const Value t37019 = listOf(t37018.now()); Value p_22136 = element(t37019, 0.0); Value q2_22137 = element(t37019, 1.0);
{
{ Value i_22139 = p_22136;
for (; less(i_22139, q2_22137, 2); (i_22139 = Value((num(i_22139) + 1.0)))) {
(void)({ const Value t37021 = c2_21661->v; const Value t37022 = element(t37021, (equal(i_22139, p_22136) ? TX(117) : TX(116))); ({ Arr* t37023 = array(1); spread(t37023, f2268(i_22139, k2_22134, PX_21697, X02_21796, dX_21795, za_22120, PY_21698, m3_22122, carX_21692, s2_21684, f3_21682, dz_21674, P15_21799, V5_21800, yh_21694, H0_21691, way4_22115, world_21663)); const Value t37023r = call(t37022, t37021, t37023->a, uint32_t(t37023->n)); keep(t37023); t37023r; }); });
} }

(void)f2270(q2_22137, 1.0, false, k2_22134, m3_22122, c2_21661, world_21663, X02_21796, dX_21795, PX_21697, za_22120, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, P15_21799, V5_21800, yh_21694, H0_21691, way4_22115, zc_22121);
{ Value i_22151 = q2_22137;
for (; less(i_22151, p_22136, 3); (i_22151 = Value((num(i_22151) - 1.0)))) {
(void)({ const Value t37025 = c2_21661->v; ({ Arr* t37026 = array(1); spread(t37026, f2269(i_22151, k2_22134, PX_21697, X02_21796, dX_21795, zc_22121, way4_22115, m3_22122, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, P15_21799, V5_21800, yh_21694, H0_21691)); const Value t37026r = invoke(t37025, NM(186), SITE(23761), t37026->a, uint32_t(t37026->n)); keep(t37026); t37026r; }); });
} }
(void)f2270(p_22136, (-1.0), true, k2_22134, m3_22122, c2_21661, world_21663, X02_21796, dX_21795, PX_21697, za_22120, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, P15_21799, V5_21800, yh_21694, H0_21691, way4_22115, zc_22121);
(void)({ const Value t37027 = c2_21661->v; invoke(t37027, NM(185), SITE(23762), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37032 = c2_21661->v; ({ const Value t37031 = ({ const Value t37028[] = {({ const Value t37029 = col_22135; ({ const Value t37030[] = {Value(function(w2271, "", 1, {Value(lit8_22119)}, 2))}; invoke(t37029, NM(16), SITE(23763), t37030, uint32_t(1)); }); })}; call(G.css2_2023, undefined, t37028, uint32_t(1)); }); set(t37032, NM(27), t37031, SITE(23764)); t37031; }); });
(void)({ const Value t37033 = c2_21661->v; invoke(t37033, NM(182), SITE(23765), nullptr, uint32_t(0)); });
}
}
for (Walk t37034(listed({Value(0.0), Value(1.0)})); t37034.next();) { Value dark5_22153 = t37034.now();
{
(void)({ const Value t37035 = c2_21661->v; invoke(t37035, NM(180), SITE(23766), nullptr, uint32_t(0)); });
for (Walk t37036(runs5_22116); t37036.next();) { const Value t37037 = listOf(t37036.now()); Value p_22154 = element(t37037, 0.0); Value q2_22155 = element(t37037, 1.0);
{ Value i_22156 = p_22154;
for (; less(i_22156, q2_22155, 0); (i_22156 = Value((num(i_22156) + 1.0)))) {
{ double e_22157 = 0.0;
for (; (e_22157 < 3.0); (e_22157 = (e_22157 + 1.0))) {
{
double g_22158 = ({ double t37040 = (Jround((num(add(X02_21796->v, Value((num(i_22156) * dX_21795)))) / dX_21795)) * 4.0); (t37040 + e_22157); }); Value h5_22159 = ({ const Value t37041[] = {get(world_21663, NM(137), SITE(23767)), Value(1763.0), Value(g_22158)}; call(G.hash_264, undefined, t37041, uint32_t(3)); });
if ((truthy(dark5_22153) ? less(h5_22159, Value(0.22), 1) : less(h5_22159, Value(0.86), 0))) {
continue;
}
double u_22160 = (num(({ double t37043 = e_22157; add(Value(t37043), ({ const Value t37042[] = {get(world_21663, NM(137), SITE(23768)), Value(1764.0), Value(g_22158)}; call(G.hash_264, undefined, t37042, uint32_t(3)); })); })) / 3.0); double u1_22161 = Jmin(1.0, ((u_22160 + 0.12) + (0.3 * num(({ const Value t37044[] = {get(world_21663, NM(137), SITE(23769)), Value(1765.0), Value(g_22158)}; call(G.hash_264, undefined, t37044, uint32_t(3)); }))))); Value A4_22162 = f2268(i_22156, undefined, PX_21697, X02_21796, dX_21795, za_22120, PY_21698, m3_22122, carX_21692, s2_21684, f3_21682, dz_21674, P15_21799, V5_21800, yh_21694, H0_21691, way4_22115, world_21663); Value B14_22163 = f2268(add(i_22156, Value(1.0)), undefined, PX_21697, X02_21796, dX_21795, za_22120, PY_21698, m3_22122, carX_21692, s2_21684, f3_21682, dz_21674, P15_21799, V5_21800, yh_21694, H0_21691, way4_22115, world_21663); Value C7_22164 = f2269(add(i_22156, Value(1.0)), Value(0.0), PX_21697, X02_21796, dX_21795, zc_22121, way4_22115, m3_22122, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, P15_21799, V5_21800, yh_21694, H0_21691); Value E2_22165 = f2269(i_22156, Value(0.0), PX_21697, X02_21796, dX_21795, zc_22121, way4_22115, m3_22122, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, P15_21799, V5_21800, yh_21694, H0_21691);
(void)({ const Value t37045 = c2_21661->v; ({ Arr* t37046 = array(1); spread(t37046, f2272(A4_22162, E2_22165, Value(u_22160))); const Value t37046r = invoke(t37045, NM(187), SITE(23770), t37046->a, uint32_t(t37046->n)); keep(t37046); t37046r; }); });
(void)({ const Value t37047 = c2_21661->v; ({ Arr* t37048 = array(1); spread(t37048, f2272(A4_22162, E2_22165, Value(u1_22161))); const Value t37048r = invoke(t37047, NM(186), SITE(23771), t37048->a, uint32_t(t37048->n)); keep(t37048); t37048r; }); });
(void)({ const Value t37049 = c2_21661->v; ({ Arr* t37050 = array(1); spread(t37050, f2272(B14_22163, C7_22164, ({ const Value t37051[] = {Value(u_22160), Value(u1_22161), Value((0.3 + (0.4 * num(h5_22159))))}; call(G.mix3_261, undefined, t37051, uint32_t(3)); }))); const Value t37050r = invoke(t37049, NM(186), SITE(23772), t37050->a, uint32_t(t37050->n)); keep(t37050); t37050r; }); });
(void)({ const Value t37052 = c2_21661->v; invoke(t37052, NM(185), SITE(23773), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37057 = c2_21661->v; ({ const Value t37056 = ({ const Value t37053[] = {({ const Value t37054 = warm__22112; ({ const Value t37055[] = {Value(function(w2273, "", 1, {Value(lit8_22119), dark5_22153}, 2))}; invoke(t37054, NM(16), SITE(23774), t37055, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2023, undefined, t37053, uint32_t(2)); }); set(t37057, NM(27), t37056, SITE(23775)); t37056; }); });
(void)({ const Value t37058 = c2_21661->v; invoke(t37058, NM(182), SITE(23776), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37059 = c2_21661->v; invoke(t37059, NM(180), SITE(23777), nullptr, uint32_t(0)); });
for (Walk t37060(runs5_22116); t37060.next();) { const Value t37061 = listOf(t37060.now()); Value p_22171 = element(t37061, 0.0); Value q2_22172 = element(t37061, 1.0);
{ Value i_22173 = p_22171;
for (; less(i_22173, q2_22172, 2); (i_22173 = Value((num(i_22173) + 1.0)))) {
{
double k2_22174 = Jround((num(add(X02_21796->v, Value((num(i_22173) * dX_21795)))) / dX_21795)); Value h5_22175 = ({ const Value t37063[] = {get(world_21663, NM(137), SITE(23778)), Value(1762.0), Value(k2_22174)}; call(G.hash_264, undefined, t37063, uint32_t(3)); });
if (less(h5_22175, Value(0.1), 1)) {
continue;
}
const Value t37064 = listOf(f2268(i_22173, undefined, PX_21697, X02_21796, dX_21795, za_22120, PY_21698, m3_22122, carX_21692, s2_21684, f3_21682, dz_21674, P15_21799, V5_21800, yh_21694, H0_21691, way4_22115, world_21663)); Value x_22176 = element(t37064, 0.0); Value y_22177 = element(t37064, 1.0); double t_22178 = (24.0 + (300.0 * num(h5_22175)));
(void)({ const Value t37065 = c2_21661->v; ({ const Value t37066[] = {x_22176, add(y_22177, Value((50.0 * num(h5_22175))))}; invoke(t37065, NM(187), SITE(23779), t37066, uint32_t(2)); }); });
(void)({ const Value t37067 = c2_21661->v; ({ const Value t37068[] = {({ Value t37069 = add(x_22176, Value(((num(way4_22115) * t_22178) * 0.1))); add(t37069, Value((30.0 * (num(h5_22175) - 0.05)))); }), add(y_22177, Value((t_22178 * 0.55)))}; invoke(t37067, NM(186), SITE(23780), t37068, uint32_t(2)); }); });
(void)({ const Value t37070 = c2_21661->v; ({ const Value t37071[] = {add(x_22176, Value(((num(way4_22115) * t_22178) * 0.2))), add(y_22177, Value(t_22178))}; invoke(t37070, NM(186), SITE(23781), t37071, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37076 = c2_21661->v; ({ const Value t37075 = ({ const Value t37072[] = {({ const Value t37073 = warm__22112; ({ const Value t37074[] = {Value(function(w2274, "", 1, {Value(lit8_22119)}, 2))}; invoke(t37073, NM(16), SITE(23782), t37074, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2023, undefined, t37072, uint32_t(2)); }); set(t37076, NM(179), t37075, SITE(23783)); t37075; }); });
(void)({ const double t37077 = 1.0; set(c2_21661->v, NM(183), Value(t37077), SITE(23784)); t37077; });
(void)({ const Value t37078 = c2_21661->v; invoke(t37078, NM(184), SITE(23785), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// looks 65733
Value f2407(Value i_23231, Value world_21663, Box* s2_21684, Box* here3_21689) { Globals& G = *now_; 
Value h5_23232 = Value(function(w2408, "h5", 1, {world_21663, i_23231}, 2)); Value P16_23233 = ({ const Value t39872 = get(get(world_21663, NM(79), SITE(25313)), NM(161), SITE(25314)); truthy(t39872) ? t39872 : Value(object()); }); Value S_3_23234 = ({ const Value t39873 = get(P16_23233, NM(91), SITE(25315)); truthy(t39873) ? t39873 : G.SHIRTS_2214; }); Value T_2_23235 = ({ const Value t39874 = get(P16_23233, NM(98), SITE(25316)); truthy(t39874) ? t39874 : G.TROUSERS_2215; }); Value H_3_23236 = ({ const Value t39875 = get(P16_23233, NM(162), SITE(25317)); truthy(t39875) ? t39875 : G.HAIRS_2216; }); Value K_2_23237 = ({ const Value t39876 = get(P16_23233, NM(90), SITE(25318)); truthy(t39876) ? t39876 : listed({TX(461), TX(1385), TX(1960)}); });
Value o_23238 = made(SHAPE(471), {element(S_3_23234, double(i32(({ Value t39877 = f2408(Value(0.0), world_21663, i_23231); (num(t39877) * num(lengthOf(S_3_23234, SITE(25319)))); })) | i32(0.0))), element(T_2_23235, double(i32(({ Value t39878 = f2408(Value(1.0), world_21663, i_23231); (num(t39878) * num(lengthOf(T_2_23235, SITE(25320)))); })) | i32(0.0))), element(H_3_23236, double(i32(({ Value t39879 = f2408(Value(2.0), world_21663, i_23231); (num(t39879) * num(lengthOf(H_3_23236, SITE(25321)))); })) | i32(0.0))), element(K_2_23237, double(i32(({ Value t39880 = f2408(Value(3.0), world_21663, i_23231); (num(t39880) * num(lengthOf(K_2_23237, SITE(25322)))); })) | i32(0.0)))}); Value W9_23239 = ({ const Value t39881[] = {world_21663, s2_21684->v}; call(G.wearAt_364, undefined, t39881, uint32_t(2)); });
return (truthy(W9_23239) ? f27(o_23238, W9_23239, h5_23232, made(SHAPE(11), {Value(less(f2408(Value(4.0), world_21663, i_23231), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_21689->v, NM(135), SITE(25323)), Value(21.0), 1)), Value(less(get(here3_21689->v, NM(135), SITE(25324)), Value(8.0), 0))}), S_3_23234) : o_23238);
}
Value w2407(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2407(c[0], world_21663, s2_21684, here3_21689)); }
// function 66345
Value w2461(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t40791 = c2_21661->v; invoke(t40791, NM(182), SITE(25853), nullptr, uint32_t(0)); });
}
// base11 66358
double f2465(Value X_23550, Value world_21663, Value a2_23522) { 
return ({ double t40804 = Jround(num(({ const Value t40802 = world_21663; ({ const Value t40803[] = {a2_23522}; invoke(t40802, NM(42), SITE(25856), t40803, uint32_t(1)); }); }))); (t40804 + (0.05 * (num(X_23550) - num(a2_23522)))); });
}
// function 63577
Value w2587(const Call& c) { (void)c;   Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_21663 = c.fn->held_()[1]; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_21662 = c.fn->held_()[4]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_24278 = c[0]; 
Value X_24279 = ({ Value t42396 = get(i_24278, NM(78), SITE(26833)); f2528(t42396, get(i_24278, NM(139), SITE(26834)), carX_21692, s2_21684, f3_21682, dz_21674); }); double far8_24280 = Jmax(260.0, ({ double t42401 = (num(add(Value(150.0), ({ const Value t42400 = ({ Value t42398; t42398 = ({ const Value t42399 = get(get(world_21663, NM(79), SITE(26835)), NM(1601), SITE(26836)); if (t42399.none()) goto L42397; element(t42399, get(i_24278, NM(116), SITE(26837))); }); L42397: t42398; }); truthy(t42400) ? t42400 : Value(0.0); }))) * num(f3_21682->v)); (t42401 / num(add(get(i_24278, NM(139), SITE(26838)), dz_21674->v))); }));
return Value(((less(X_24279, Value((num(get(box11_21662, NM(7), SITE(26839))) - far8_24280)), 1) && less(X_24279, add(right2_21696->v, Value(far8_24280)), 0)) || ({ double t42406 = std::fabs((num(get(i_24278, NM(78), SITE(26840))) - num(s2_21684->v))); less(Value(t42406), (equal(get(i_24278, NM(116), SITE(26844)), TX(1929)) ? Value(3200.0) : ({ const Value t42405 = ({ Value t42403; t42403 = ({ const Value t42404 = get(get(world_21663, NM(79), SITE(26841)), NM(1601), SITE(26842)); if (t42404.none()) goto L42402; element(t42404, get(i_24278, NM(116), SITE(26843))); }); L42402: t42403; }); truthy(t42405) ? t42405 : Value(0.0); })), 0); })));
}
// tracks 66130
Value w2626(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__21803 = c.fn->held_()[0]; const double M7_21798 = num(c.fn->held_()[1]);   
Value q2_24497 = element(Q__21803, double(i32(M7_21798) >> (u32(1.0) & 31))); Value out11_24498 = Value(array());
{ double k2_24499 = 0.0;
for (; ({ double t42533 = k2_24499; less(Value(t42533), ({ const Value t42532[] = {q2_24497}; call(G.tracksOf_295, undefined, t42532, uint32_t(1)); }), 0); }); (k2_24499 = (k2_24499 + 1.0))) {
{
Value l_24500 = Value(array());
{ double i_24501 = 0.0;
for (; (i_24501 <= M7_21798); (i_24501 = (i_24501 + 1.0))) {
(void)({ const Value t42535 = l_24500; ({ const Value t42536[] = {({ const Value t42537[] = {element(Q__21803, i_24501), Value(k2_24499)}; call(G.trackZ_294, undefined, t42537, uint32_t(2)); })}; invoke(t42535, NM(2), SITE(26899), t42536, uint32_t(1)); }); });
} }
(void)({ const Value t42538 = out11_24498; ({ const Value t42539[] = {l_24500}; invoke(t42538, NM(2), SITE(26900), t42539, uint32_t(1)); }); });
}
} }
return out11_24498;
}
// function 67484
Value w2664(const Call& c) { (void)c;     Value q2_24698 = c[0]; 
return get(q2_24698, NM(65), SITE(27285));
}
// function 73136
Value w2853(const Call& c) { (void)c;   const double X_25911 = num(c.fn->held_()[0]); const double G21_25905 = num(c.fn->held_()[1]);  Value t_25914 = c[0]; 
return Value(((equal(get(t_25914, NM(57), SITE(28838)), TX(61)) && less(Value(X_25911), add(get(t_25914, NM(78), SITE(28839)), Value(60.0)), 1)) && ((X_25911 + G21_25905) < (num(get(t_25914, NM(76), SITE(28840))) - 60.0))));
}
// r 77699
Value f2890(Value n3_26224, Value sd_26196, Value zr_26193, Box* g_26215) { Globals& G = *now_; 
return ({ const Value t46218[] = {sd_26196, ({ Value t46219 = add(Value(1920.0), n3_26224); add(t46219, Value(Jmod(num(zr_26193), 97.0))); }), g_26215->v}; call(G.hash_264, undefined, t46218, uint32_t(3)); });
}
Value w2890(const Call& c) { (void)c; const Value sd_26196 = c.fn->held_()[0]; const Value zr_26193 = c.fn->held_()[1]; Box* g_26215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2890(c[0], sd_26196, zr_26193, g_26215)); }
// function 79304
Value w2940(const Call& c) { (void)c;   const Value K2_26504 = c.fn->held_()[0]; const Value X_26505 = c.fn->held_()[1]; const Value z_26506 = c.fn->held_()[2]; const Value i_26507 = c.fn->held_()[3];   
(void)({ const Value t46848 = K2_26504; ({ const Value t46849[] = {Value((num(X_26505) - 2.9)), z_26506, ({ Obj* t46850 = object(3); copyInto(t46850, ({ const Value t46851 = K2_26504; ({ const Value t46852[] = {i_26507}; invoke(t46851, NM(379), SITE(29665), t46852, uint32_t(1)); }); })); t46850->put(NM(144), TX(1224)); t46850->put(NM(756), TX(1401)); Value{t46850}; })}; invoke(t46848, NM(157), SITE(29666), t46849, uint32_t(3)); }); });
(void)({ const Value t46853 = K2_26504; ({ const Value t46854[] = {add(X_26505, Value(3.8)), z_26506, ({ Obj* t46855 = object(4); copyInto(t46855, ({ const Value t46856 = K2_26504; ({ const Value t46857[] = {add(i_26507, Value(1.0))}; invoke(t46856, NM(379), SITE(29667), t46857, uint32_t(1)); }); })); t46855->put(NM(58), ((Jmod(num(get(K2_26504, NM(154), SITE(29668))), 20.0) < 9.0) ? TX(978) : TX(977))); t46855->put(NM(104), Value(2.0)); t46855->put(NM(105), TX(2118)); Value{t46855}; })}; invoke(t46853, NM(157), SITE(29669), t46854, uint32_t(3)); }); });
return undefined;
}
// road2 80346
Value w2973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26764 = c[0]; const Value t47427 = c[1]; needObject(t47427); Value A3_26765 = get(t47427, NM(1497), SITE(30012)); Value N9_26766 = get(t47427, NM(193), SITE(30013)); Value M7_26767 = get(t47427, NM(1379), SITE(30014)); Value X02_26768 = get(t47427, NM(148), SITE(30015)); Value dX_26769 = get(t47427, NM(1377), SITE(30016)); Value P15_26770 = get(t47427, NM(832), SITE(30017)); 
const Value t47428 = K2_26764; needObject(t47428); Value c2_26771 = get(t47428, NM(160), SITE(30018)); Value css12_26772 = get(t47428, NM(263), SITE(30019)); Value mixc17_26773 = get(t47428, NM(264), SITE(30020)); Value L5_26774 = get(t47428, NM(192), SITE(30021)); Value PX_26775 = get(t47428, NM(323), SITE(30022)); Value PY_26776 = get(t47428, NM(324), SITE(30023)); Value world_26777 = get(t47428, NM(150), SITE(30024)); Value sandy2_26778 = get(K2_26764, NM(392), SITE(30025)); Value wet7_26779 = get(get(K2_26764, NM(151), SITE(30026)), NM(529), SITE(30027)); Value base11_26780 = ({ const Value t47429[] = {sandy2_26778, get(L5_26774, NM(79), SITE(30028)), Value((0.25 * num(get(L5_26774, NM(224), SITE(30029)))))}; call(mixc17_26773, undefined, t47429, uint32_t(3)); }); Value X12_26781 = add(X02_26768, Value((num(M7_26767) * num(dX_26769)))); Value sd_26782 = get(world_26777, NM(137), SITE(30030));
(void)({ N9_26766; undefined; });
Value has10_26784 = ({ const Value t47432 = get(({ Value t47430 = get(K2_26764, NM(400), SITE(30031)); element(t47430, get(K2_26764, NM(401), SITE(30032))); }), NM(504), SITE(30033)); truthy(t47432) ? t47432 : get(({ Value t47431 = get(K2_26764, NM(400), SITE(30034)); element(t47431, get(K2_26764, NM(403), SITE(30035))); }), NM(504), SITE(30036)); });
if (truthy(has10_26784)) {
{
Value a2_26791 = null;

{ double i_26807 = 0.0;
for (; less(Value(i_26807), M7_26767, 2); (void)(i_26807 = (i_26807 + 2.0))) {
{
Value X_26808 = add(X02_26768, Value((i_26807 * num(dX_26769)))); bool g_26809 = f2974(X_26808, world_26777, K2_26764);
if ((g_26809 && equal(a2_26791, null))) {
(void)(a2_26791 = X_26808);
}
if ((!g_26809 && !equal(a2_26791, null))) {
{
(void)f2976(a2_26791, X_26808, dX_26769, c2_26771, X02_26768, M7_26767, PX_26775, A3_26765, K2_26764, css12_26772, mixc17_26773, base11_26780, L5_26774, sd_26782, PY_26776, world_26777);
(void)(a2_26791 = null);
}
}
}
} }
if (!equal(a2_26791, null)) {
(void)f2976(a2_26791, X12_26781, dX_26769, c2_26771, X02_26768, M7_26767, PX_26775, A3_26765, K2_26764, css12_26772, mixc17_26773, base11_26780, L5_26774, sd_26782, PY_26776, world_26777);
}
}
}
double dryness_26786 = ({ double t47437 = (truthy(({ const Value t47436 = get(({ Value t47434 = get(K2_26764, NM(400), SITE(30037)); element(t47434, get(K2_26764, NM(401), SITE(30038))); }), NM(518), SITE(30039)); truthy(t47436) ? t47436 : get(({ Value t47435 = get(K2_26764, NM(400), SITE(30040)); element(t47435, get(K2_26764, NM(403), SITE(30041))); }), NM(518), SITE(30042)); })) ? 1.0 : 0.55); (t47437 * (1.0 - (0.7 * num(wet7_26779)))); });
for (Walk t47438(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t47438.next();) { const Value t47439 = listOf(t47438.now()); Value side8_26810 = element(t47439, 0.0); Value off3_26811 = element(t47439, 1.0); Value w0_26812 = element(t47439, 2.0);
{
(void)({ const Value t47440 = c2_26771; invoke(t47440, NM(180), SITE(30043), nullptr, uint32_t(0)); });
Value l_26813 = Value(array());
{ double X_26814 = (std::floor((num(X02_26768) / 3.0)) * 3.0);
for (; ({ double t47442 = X_26814; less(Value(t47442), add(X12_26781, Value(3.0)), 2); }); (void)(X_26814 = (X_26814 + 3.0))) {
{
double k_26815 = double(i32(num(({ const Value t47443[] = {Value(((X_26814 - num(X02_26768)) / num(dX_26769))), Value(0.0), M7_26767}; call(G.clamp4_260, undefined, t47443, uint32_t(3)); }))) | i32(0.0)); double q2_26816 = (Jmax(0.0, ({ double t47446 = (0.35 + (0.9 * num(({ const Value t47444[] = {sd_26782, Value((less(side8_26810, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_26814 / 26.0))}; call(G.noise_265, undefined, t47444, uint32_t(3)); })))); (t47446 + (0.8 * Jmax(0.0, num(({ const Value t47445[] = {sd_26782, Value(1835.0), Value((X_26814 / 210.0))}; call(G.noise_265, undefined, t47445, uint32_t(3)); }))))); })) * dryness_26786); Value z_26817 = (less(side8_26810, Value(0.0), 1) ? add(element(A3_26765, k_26815), w0_26812) : off3_26811);
(void)({ const Value t47447 = l_26813; ({ const Value t47448[] = {listed({Value(X_26814), z_26817, Value(q2_26816)})}; invoke(t47447, NM(2), SITE(30044), t47448, uint32_t(1)); }); });
}
} }
(void)({ const Value t47449 = l_26813; ({ const Value t47450[] = {Value(function(w2977, "", 2, {c2_26771, PX_26775, PY_26776, world_26777}, 2))}; invoke(t47449, NM(21), SITE(30045), t47450, uint32_t(1)); }); });
{ double i_26821 = (num(lengthOf(l_26813, SITE(30046))) - 1.0);
for (; (i_26821 >= 0.0); (i_26821 = (i_26821 - 1.0))) {
{
const Value t47452 = listOf(element(l_26813, i_26821)); Value X_26822 = element(t47452, 0.0); Value z_26823 = element(t47452, 1.0); Value q2_26824 = element(t47452, 2.0);
(void)({ const Value t47453 = c2_26771; ({ const Value t47454[] = {({ const Value t47455[] = {X_26822, Value((num(z_26823) - (num(side8_26810) * num(add(Value((num(q2_26824) * 1.3)), w0_26812)))))}; call(PX_26775, undefined, t47455, uint32_t(2)); }), f2975(X_26822, Value((num(z_26823) - (num(side8_26810) * num(add(Value((num(q2_26824) * 1.3)), w0_26812))))), PY_26776, world_26777)}; invoke(t47453, NM(186), SITE(30047), t47454, uint32_t(2)); }); });
}
} }
(void)({ const Value t47456 = c2_26771; invoke(t47456, NM(185), SITE(30048), nullptr, uint32_t(0)); });
(void)({ const Value t47458 = ({ const Value t47457[] = {base11_26780, Value(0.82)}; call(css12_26772, undefined, t47457, uint32_t(2)); }); set(c2_26771, NM(27), t47458, SITE(30049)); t47458; });
(void)({ const Value t47459 = c2_26771; invoke(t47459, NM(182), SITE(30050), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t47462 = ({ const Value t47461 = get(({ Value t47460 = get(K2_26764, NM(400), SITE(30051)); element(t47460, get(K2_26764, NM(401), SITE(30052))); }), NM(518), SITE(30053)); !truthy(t47461) ? t47461 : Value(less(get(get(K2_26764, NM(151), SITE(30054)), NM(345), SITE(30055)), Value(4.4), 1)); }); !truthy(t47462) ? t47462 : Value(less(wet7_26779, Value(0.2), 0)); }))) {
{
(void)({ const Value t47466 = ({ const Value t47463[] = {({ const Value t47464[] = {base11_26780, G.WHITE13_2618, Value(0.2)}; call(mixc17_26773, undefined, t47464, uint32_t(3)); }), Value((0.16 * num(({ const Value t47465[] = {Value(((num(get(get(K2_26764, NM(151), SITE(30056)), NM(345), SITE(30057))) - 4.0) / 4.0))}; call(G.clamp4_260, undefined, t47465, uint32_t(1)); }))))}; call(css12_26772, undefined, t47463, uint32_t(2)); }); set(c2_26771, NM(179), t47466, SITE(30058)); t47466; });
(void)({ const double t47467 = 1.6; set(c2_26771, NM(183), Value(t47467), SITE(30059)); t47467; });
(void)({ const Value t47468 = c2_26771; invoke(t47468, NM(180), SITE(30060), nullptr, uint32_t(0)); });
{ double e_26825 = 0.0;
for (; (e_26825 < 14.0); (e_26825 = (e_26825 + 1.0))) {
{
double v_26826 = (({ double t47471 = Jsign(({ const double t47470 = (-num(get(get(K2_26764, NM(151), SITE(30061)), NM(302), SITE(30062)))); truthy(t47470) ? t47470 : (-1.0); })); (t47471 * num(get(get(K2_26764, NM(151), SITE(30063)), NM(345), SITE(30064)))); }) * 1.6); double L__26827 = (num(X12_26781) - num(X02_26768)); Value X_26828 = add(X02_26768, Value(Jmod((Jmod(({ double t47472 = ((e_26825 * 7.77) * 13.0); (t47472 + (num(get(K2_26764, NM(154), SITE(30065))) * v_26826)); }), L__26827) + L__26827), L__26827))); double z_26829 = (25.5 + (9.0 * num(({ const Value t47473[] = {Value(e_26825), Value(5.0)}; call(G.hash_264, undefined, t47473, uint32_t(2)); }))));
{ double q2_26830 = 0.0;
for (; (q2_26830 <= 6.0); (q2_26830 = (q2_26830 + 1.0))) {
(void)({ const Value t47475 = c2_26771; const Value t47476 = element(t47475, (truthy(q2_26830) ? TX(116) : TX(117))); ({ const Value t47477[] = {({ const Value t47478[] = {add(X_26828, Value((q2_26830 * 1.2))), Value((z_26829 + (0.5 * std::sin(({ double t47480 = ({ double t47479 = q2_26830; (t47479 + e_26825); }); (t47480 + (num(get(K2_26764, NM(154), SITE(30066))) * 2.0)); })))))}; call(PX_26775, undefined, t47478, uint32_t(2)); }), Value((num(f2975(X_26828, Value(z_26829), PY_26776, world_26777)) - 1.0))}; call(t47476, t47475, t47477, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t47481 = c2_26771; invoke(t47481, NM(184), SITE(30067), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 81929
Value w3047(const Call& c) { (void)c;     Value q2_27325 = c[0]; 
return element(q2_27325, 1.0);
}
// function 82163
Value w3078(const Call& c) { (void)c;     Value q2_27542 = c[0]; 
return ({ const Value t48955 = get(q2_27542, NM(1664), SITE(30969)); truthy(t48955) ? t48955 : Value(0.0); });
}
// r 94558
Value f3307(double n3_29769, Value K2_29758, Value i_29759) { Globals& G = *now_; 
return ({ const Value t53892[] = {get(get(K2_29758, NM(150), SITE(33595)), NM(137), SITE(33596)), Value((2760.0 + n3_29769)), i_29759}; call(G.hash_264, undefined, t53892, uint32_t(3)); });
}
// has 95743
Value w3319(const Call& c) { (void)c;   const Value free4_29870 = c.fn->held_()[0]; Box* S37_29836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_29868 = c.fn->held_()[2]; const Value under14_29843 = c.fn->held_()[3];  Value o_29871 = c[0]; 
return ({ const bool t54320 = !!truthy(({ Value t54314; t54314 = ({ const Value t54315 = free4_29870; if (t54315.none()) goto L54313; ({ const Value t54316[] = {o_29871}; invoke(t54315, NM(58), SITE(33931), t54316, uint32_t(1)); }); }); L54313: t54314; })); t54320 ? Value(t54320) : ({ const bool t54319 = less(element(get(S37_29836->v, NM(143), SITE(33932)), k_29868), Value(0.97), 3); !t54319 ? Value(t54319) : ({ const Value t54317 = element(under14_29843, k_29868); ({ const Value t54318[] = {o_29871}; invoke(t54317, NM(58), SITE(33933), t54318, uint32_t(1)); }); }); }); });
}
// fig 97306
Value w3346(const Call& c) { (void)c;   const Value K2_30021 = c.fn->held_()[0]; const double z_30026 = num(c.fn->held_()[1]); const Value Q6_30022 = c.fn->held_()[2]; const Value i_30028 = c.fn->held_()[3];  Value k_30045 = c[0]; Value x_30046 = c[1]; Value y_30047 = c[2]; Value t54506 = c[3]; if (t54506.undef()) t54506 = Value(object()); Value o_30048 = t54506; 
return f3384(K2_30021, null, Value(z_30026), ({ Obj* t54507 = object(4); copyInto(t54507, f3381(Value(f3342(k_30045, Q6_30022, i_30028)))); copyInto(t54507, o_30048); t54507->put(NM(50), Value(Jmod(f3342(k_30045, Q6_30022, i_30028), 97.0))); t54507->put(NM(54), listed({x_30046, y_30047})); Value{t54507}; }), MISSING);
}
// function 98038
Value w3430(const Call& c) { (void)c;     Value p_30557 = c[0]; Value q2_30558 = c[1]; 
return Value(({ Value t55672 = element(q2_30558, 0.0); (num(t55672) - num(element(p_30557, 0.0))); }));
}
// hauliers 98295
Value f3462(Value K2_30743, Value Q6_30744, double z_30745, double d_30746, double v_30747, double G21_30748) { Globals& G = *now_; 
double off3_30749 = ((d_30746 * v_30747) * num(get(K2_30743, NM(154), SITE(35089)))); const Value t56182 = listOf(({ const Value t56181[] = {K2_30743, Value(z_30745), Value(9.0)}; call(G.span3_3213, undefined, t56181, uint32_t(3)); })); Value x02_30750 = element(t56182, 0.0); Value x12_30751 = element(t56182, 1.0);
if (truthy(get(K2_30743, NM(1701), SITE(35090)))) {
{
{ double i_30752 = std::floor((num(x02_30750) / G21_30748));
for (; ({ double t56184 = i_30752; (t56184 <= std::ceil((num(x12_30751) / G21_30748))); }); (i_30752 = (i_30752 + 1.0))) {
if (((less(({ const Value t56185[] = {Value(double(i32(num(add(get(Q6_30744, NM(137), SITE(35091)), Value(z_30745)))) | i32(0.0))), Value(7391.0), Value(i_30752)}; call(G.hash_264, undefined, t56185, uint32_t(3)); }), Value(0.62), 0) && ({ double t56188 = (i_30752 * G21_30748); less(Value(t56188), add(({ const Value t56186 = Q6_30744; ({ const Value t56187[] = {Value(z_30745)}; invoke(t56186, NM(126), SITE(35092), t56187, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t56191 = (i_30752 * G21_30748); (t56191 < (num(({ const Value t56189 = Q6_30744; ({ const Value t56190[] = {Value(z_30745)}; invoke(t56189, NM(127), SITE(35093), t56190, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t56192[] = {K2_30743, Q6_30744, add(TX(2282), Value(d_30746)), Value(function(w3463, "", 2, {Value(z_30745), Value(d_30746)}, 2)), Value((i_30752 * G21_30748)), Value(z_30745), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_3246, undefined, t56192, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_30755 = (std::floor(((num(x02_30750) - off3_30749) / G21_30748)) - 1.0);
for (; ({ double t56194 = i_30755; (t56194 <= std::ceil(((num(x12_30751) - off3_30749) / G21_30748))); }); (i_30755 = (i_30755 + 1.0))) {
{
if (less(({ const Value t56195[] = {Value(double(i32(num(add(get(Q6_30744, NM(137), SITE(35094)), Value(z_30745)))) | i32(0.0))), Value(7391.0), Value(i_30755)}; call(G.hash_264, undefined, t56195, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_30756 = ((i_30755 * G21_30748) + off3_30749);
if ((less(Value(X_30756), add(({ const Value t56196 = Q6_30744; ({ const Value t56197[] = {Value(z_30745)}; invoke(t56196, NM(126), SITE(35095), t56197, uint32_t(1)); }); }), Value(20.0)), 0) || (X_30756 > (num(({ const Value t56198 = Q6_30744; ({ const Value t56199[] = {Value(z_30745)}; invoke(t56198, NM(127), SITE(35096), t56199, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_30757 = ({ Value t56200 = get(K2_30743, NM(202), SITE(35097)); (num(t56200) / num(add(Value(z_30745), get(K2_30743, NM(314), SITE(35098))))); }); Value P15_30758 = ({ const Value t56201[] = {K2_30743, ({ const Value t56202 = K2_30743; ({ const Value t56203[] = {Value(X_30756), Value(z_30745)}; invoke(t56202, NM(323), SITE(35099), t56203, uint32_t(2)); }); }), ({ const Value t56204 = K2_30743; ({ const Value t56205[] = {add(({ const Value t56206 = Q6_30744; ({ const Value t56207[] = {Value(X_30756)}; invoke(t56206, NM(392), SITE(35100), t56207, uint32_t(1)); }); }), Value(0.3)), Value(z_30745)}; invoke(t56204, NM(324), SITE(35101), t56205, uint32_t(2)); }); }), Value(m3_30757), ({ const Value t56208 = K2_30743; ({ const Value t56209[] = {get(K2_30743, NM(49), SITE(35102)), Value(0.7)}; invoke(t56208, NM(263), SITE(35103), t56209, uint32_t(2)); }); }), Value(d_30746)}; call(G.pen5_2707, undefined, t56201, uint32_t(6)); }); double roll5_30760 = ((X_30756 / 1.05) * d_30746);
(void)({ Value t56213 = get(K2_30743, NM(160), SITE(35105)); ({ const Value t56212 = ({ const Value t56210 = K2_30743; ({ const Value t56211[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t56210, NM(263), SITE(35104), t56211, uint32_t(2)); }); }); set(t56213, NM(27), t56212, SITE(35106)); t56212; }); });
(void)({ const Value t56214 = get(K2_30743, NM(160), SITE(35107)); invoke(t56214, NM(180), SITE(35108), nullptr, uint32_t(0)); });
(void)({ const Value t56215 = get(K2_30743, NM(160), SITE(35109)); ({ const Value t56216[] = {({ const Value t56217 = P15_30758; ({ const Value t56218[] = {Value(0.0)}; invoke(t56217, NM(114), SITE(35110), t56218, uint32_t(1)); }); }), ({ const Value t56219 = P15_30758; ({ const Value t56220[] = {Value(0.0)}; invoke(t56219, NM(271), SITE(35111), t56220, uint32_t(1)); }); }), Value((5.0 * m3_30757)), Value((0.35 * m3_30757)), Value(0.0), Value(0.0), Value(G.TAU49_3209)}; invoke(t56215, NM(181), SITE(35112), t56216, uint32_t(7)); }); });
(void)({ const Value t56221 = get(K2_30743, NM(160), SITE(35113)); invoke(t56221, NM(182), SITE(35114), nullptr, uint32_t(0)); });
(void)({ const Value t56222 = P15_30758; ({ const Value t56223[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3464(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_30743)}; invoke(t56222, NM(275), SITE(35115), t56223, uint32_t(2)); }); });
(void)({ const Value t56224 = P15_30758; ({ const Value t56225[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3464(listed({Value(134.0), Value(122.0), Value(114.0)}), K2_30743)}; invoke(t56224, NM(522), SITE(35116), t56225, uint32_t(2)); }); });
(void)({ const Value t56226 = P15_30758; ({ const Value t56227[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3464(listed({Value(60.0), Value(64.0), Value(70.0)}), K2_30743), Value(true)}; invoke(t56226, NM(113), SITE(35117), t56227, uint32_t(6)); }); });
(void)({ const Value t56228 = P15_30758; ({ const Value t56229[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3464(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_30743)}; invoke(t56228, NM(275), SITE(35118), t56229, uint32_t(2)); }); });
(void)({ const Value t56230 = P15_30758; ({ const Value t56231[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t56232 = K2_30743; ({ const Value t56233[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t56232, NM(263), SITE(35119), t56233, uint32_t(2)); }); })}; invoke(t56230, NM(275), SITE(35120), t56231, uint32_t(2)); }); });
(void)({ const Value t56234 = P15_30758; ({ const Value t56235[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3464(listed({Value(214.0), Value(120.0), Value(50.0)}), K2_30743), Value(true)}; invoke(t56234, NM(113), SITE(35121), t56235, uint32_t(6)); }); });
(void)({ const Value t56236 = P15_30758; ({ const Value t56237[] = {Value(2.56), Value(3.0), Value(0.15), f3464(listed({Value(188.0), Value(146.0), Value(112.0)}), K2_30743), Value(true)}; invoke(t56236, NM(262), SITE(35122), t56237, uint32_t(5)); }); });
(void)({ const Value t56238 = P15_30758; ({ const Value t56239[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3464(listed({Value(232.0), Value(210.0), Value(70.0)}), K2_30743), Value(true)}; invoke(t56238, NM(275), SITE(35123), t56239, uint32_t(3)); }); });
for (Walk t56240(listed({Value((-3.1)), Value(2.9)})); t56240.next();) { Value x_30762 = t56240.now();
{
(void)({ const Value t56241 = P15_30758; ({ const Value t56242[] = {x_30762, Value(1.05), Value(1.05), f3464(listed({Value(34.0), Value(36.0), Value(40.0)}), K2_30743), Value(true)}; invoke(t56241, NM(262), SITE(35124), t56242, uint32_t(5)); }); });
(void)({ const Value t56243 = P15_30758; ({ const Value t56244[] = {x_30762, Value(1.05), Value(0.5), f3464(listed({Value(170.0), Value(150.0), Value(90.0)}), K2_30743), Value(true)}; invoke(t56243, NM(262), SITE(35125), t56244, uint32_t(5)); }); });
(void)({ const Value t56245 = P15_30758; ({ const Value t56246[] = {listed({listed({listed({x_30762, Value(1.05)}), listed({add(x_30762, Value((0.45 * std::cos(roll5_30760)))), Value((1.05 - (0.45 * std::sin(roll5_30760))))})})}), f3464(listed({Value(60.0), Value(60.0), Value(60.0)}), K2_30743), Value(1.4)}; invoke(t56245, NM(276), SITE(35126), t56246, uint32_t(3)); }); });
}
}
(void)({ const Value t56247[] = {K2_30743, ({ const Value t56248 = P15_30758; ({ const Value t56249[] = {Value(4.6)}; invoke(t56248, NM(114), SITE(35127), t56249, uint32_t(1)); }); }), ({ const Value t56250 = P15_30758; ({ const Value t56251[] = {Value(2.0)}; invoke(t56250, NM(271), SITE(35128), t56251, uint32_t(1)); }); }), Value((2.4 * m3_30757)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_2708, undefined, t56247, uint32_t(6)); });
(void)({ const Value t56252 = TX(2281); set(get(K2_30743, NM(160), SITE(35129)), NM(27), t56252, SITE(35130)); t56252; });
(void)({ const Value t56253 = get(K2_30743, NM(160), SITE(35131)); ({ const Value t56254[] = {Value((num(({ const Value t56255 = P15_30758; ({ const Value t56256[] = {Value(4.55)}; invoke(t56255, NM(114), SITE(35132), t56256, uint32_t(1)); }); })) - 1.0)), ({ const Value t56257 = P15_30758; ({ const Value t56258[] = {Value(2.15)}; invoke(t56257, NM(271), SITE(35133), t56258, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_30757))}; invoke(t56253, NM(46), SITE(35134), t56254, uint32_t(4)); }); });
if ((Jmod((num(get(K2_30743, NM(154), SITE(35135))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t56259[] = {K2_30743, ({ const Value t56260 = P15_30758; ({ const Value t56261[] = {Value(2.4)}; invoke(t56260, NM(114), SITE(35136), t56261, uint32_t(1)); }); }), ({ const Value t56262 = P15_30758; ({ const Value t56263[] = {Value(3.9)}; invoke(t56262, NM(271), SITE(35137), t56263, uint32_t(1)); }); }), Value((1.8 * m3_30757)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_2708, undefined, t56259, uint32_t(6)); });
}
(void)({ const Value t56264[] = {K2_30743, P15_30758, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_30757), Value(i_30755), Value(4.0)}; call(G.dusty_3248, undefined, t56264, uint32_t(8)); });
}
} }
return undefined;
}
// P15 98331
Value f3468(Value q2_30787, Value mixc17_30768, Value L5_30766) { 
return ({ const Value t56349[] = {({ const Value t56350 = L5_30766; ({ const Value t56351[] = {q2_30787}; invoke(t56350, NM(297), SITE(35190), t56351, uint32_t(1)); }); }), get(L5_30766, NM(79), SITE(35191)), Value(0.12)}; call(mixc17_30768, undefined, t56349, uint32_t(3)); });
}
// frontRow 99058
Value f3547(Value K0_31288, Value Q6_31289, Value X_31290, double W9_31291) { 
double z_31292 = 60.0; double m3_31293 = ({ Value t57483 = get(K0_31288, NM(202), SITE(35937)); (num(t57483) / num(add(Value(z_31292), get(K0_31288, NM(314), SITE(35938))))); }); Value x_31294 = ({ const Value t57484 = K0_31288; ({ const Value t57485[] = {X_31290, Value(z_31292)}; invoke(t57484, NM(323), SITE(35939), t57485, uint32_t(2)); }); }); double r_31295 = (((W9_31291 / 2.0) + 9.0) * m3_31293);
(void)f3397(({ Obj* t57486 = object(4); copyInto(t57486, K0_31288); t57486->put(NM(1712), Value(true)); t57486->put(NM(113), ({ Obj* t57487 = object(3); copyInto(t57487, get(K0_31288, NM(113), SITE(35940))); t57487->put(NM(7), Value((num(x_31294) - r_31295))); t57487->put(NM(4), Value((2.0 * r_31295))); Value{t57487}; })); t57486->put(NM(327), add(x_31294, Value(r_31295))); Value{t57486}; }), Q6_31289);
return undefined;
}
// pencil_ 103767
Value f3766(Value K2_33099, Value P15_33100, Value a2_33101, Value w_33102, Value s2_33103, Value X_33104, Value o_33105) { Globals& G = *now_; if (missing(o_33105)) o_33105 = Value(object()); 
const Value t61358 = K2_33099; needObject(t61358); Value L5_33106 = get(t61358, NM(192), SITE(38237)); Value f3_33107 = ({ const Value t61359[] = {K2_33099}; call(G.near6_2704, undefined, t61359, uint32_t(1)); }); Value neon_33109 = ({ const Value t61360 = get(o_33105, NM(779), SITE(38238)); !t61360.none() ? t61360 : Value(1.0); }); Value fl_33110 = ({ const Value t61361 = get(o_33105, NM(294), SITE(38239)); truthy(t61361) ? t61361 : Value((5.0 + double(i32((num(f3767(1.0, s2_33103)) * 6.0)) | i32(0.0)))); }); double h4_33111 = 3.25; double g_33112 = 3.7; double top3_33113 = (g_33112 + (num(fl_33110) * h4_33111)); Value ti_33114 = ({ Value t61362 = G.TILE4_3513; element(t61362, double(i32((num(f3767(2.0, s2_33103)) * 8.0)) | i32(0.0))); }); Value wall6_33115 = ({ const Value t61363[] = {ti_33114}; call(f3_33107, undefined, t61363, uint32_t(1)); }); Value kind3_33116 = f3767(3.0, s2_33103); Value on13_33117 = ({ const Value t61364[] = {K2_33099}; call(G.signOn_3492, undefined, t61364, uint32_t(1)); }); bool big4_33118 = less(get(P15_33100, NM(265), SITE(38240)), Value(5.0), 1); Value Z6_33119 = ({ const Value t61365 = get(o_33105, NM(825), SITE(38241)); truthy(t61365) ? t61365 : Value(G.FZ_3489); });
(void)({ const Value t61366[] = {K2_33099, P15_33100, X_33104, a2_33101, w_33102, Value(top3_33113), Z6_33119, Value(11.0), ({ const Value t61367[] = {({ const Value t61368 = ti_33114; ({ const Value t61369[] = {Value(function(w3768, "", 1, {}, 2))}; invoke(t61368, NM(16), SITE(38242), t61369, uint32_t(1)); }); })}; call(f3_33107, undefined, t61367, uint32_t(1)); })}; call(G.flank2_3497, undefined, t61366, uint32_t(9)); });
(void)({ const Value t61370 = P15_33100; ({ const Value t61371[] = {a2_33101, Value(0.0), w_33102, Value(top3_33113), wall6_33115}; invoke(t61370, NM(113), SITE(38243), t61371, uint32_t(5)); }); });
bool left_33120 = less(f3767(4.0, s2_33103), Value(0.5), 0); double SW_33121 = (truthy(neon_33109) ? (1.15 + (0.35 * num(f3767(5.0, s2_33103)))) : 0.0); Value wa_33122 = add(a2_33101, Value((left_33120 ? (SW_33121 + 0.15) : 0.3))); double ww_33123 = ((num(w_33102) - SW_33121) - 0.5);
if (less(kind3_33116, Value(0.38), 0)) {
(void)({ const Value t61372[] = {K2_33099, P15_33100, wa_33122, Value(g_33112), Value(ww_33123), Value((num(fl_33110) * h4_33111)), Value(Jmax(2.0, double(i32((ww_33123 / 1.7)) | i32(0.0)))), fl_33110, s2_33103, made(SHAPE(603), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3443, undefined, t61372, uint32_t(10)); });
} else {
if (less(kind3_33116, Value(0.7), 0)) {
{
(void)({ const Value t61373[] = {K2_33099, P15_33100, wa_33122, Value(g_33112), Value(ww_33123), Value((num(fl_33110) * h4_33111)), Value(Jmax(2.0, double(i32((ww_33123 / 1.4)) | i32(0.0)))), fl_33110, s2_33103, made(SHAPE(603), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3443, undefined, t61373, uint32_t(10)); });
{ double e_33127 = 0.0;
for (; less(Value(e_33127), fl_33110, 0); (e_33127 = (e_33127 + 1.0))) {
if (({ Value t61376 = ({ const Value t61375[] = {s2_33103, Value(e_33127), Value(40.0)}; call(G.hash_264, undefined, t61375, uint32_t(3)); }); less(t61376, Value((0.3 + (0.6 * num(neon_33109)))), 0); })) {
{
Value q2_33128 = ({ Value t61378 = G.BAND_3423; element(t61378, double(i32((num(({ const Value t61377[] = {s2_33103, Value(e_33127), Value(41.0)}; call(G.hash_264, undefined, t61377, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t61379[] = {K2_33099, P15_33100, wa_33122, Value(((g_33112 + (e_33127 * h4_33111)) + 2.12)), Value(ww_33123), Value(0.92), ({ const Value t61380[] = {get(G.WORD_3433, NM(466), SITE(38244)), ({ const Value t61381[] = {s2_33103, Value(e_33127), Value(42.0)}; call(G.hash_264, undefined, t61381, uint32_t(3)); })}; call(G.pickOf3_3491, undefined, t61380, uint32_t(2)); }), q2_33128, made(SHAPE(604), {Value((num(on13_33117) * (0.6 + (0.4 * num(({ const Value t61382[] = {s2_33103, Value(e_33127), Value(43.0)}; call(G.hash_264, undefined, t61382, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate4_3442, undefined, t61379, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33116, Value(0.86), 0)) {
{
(void)({ const Value t61383 = P15_33100; ({ const Value t61384[] = {wa_33122, Value(g_33112), Value(ww_33123), Value(((num(fl_33110) * h4_33111) - 0.4)), ({ const Value t61385 = K2_33099; ({ const Value t61386[] = {({ const Value t61387 = K2_33099; ({ const Value t61388[] = {({ const Value t61389 = K2_33099; ({ const Value t61390[] = {({ const Value t61391 = L5_33106; ({ const Value t61392[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t61391, NM(297), SITE(38245), t61392, uint32_t(1)); }); }), get(L5_33106, NM(303), SITE(38246)), Value(0.34)}; invoke(t61389, NM(264), SITE(38247), t61390, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t61393[] = {K2_33099}; call(G.eve3_3436, undefined, t61393, uint32_t(1)); }))))}; invoke(t61387, NM(264), SITE(38248), t61388, uint32_t(3)); }); })}; invoke(t61385, NM(263), SITE(38249), t61386, uint32_t(1)); }); })}; invoke(t61383, NM(113), SITE(38250), t61384, uint32_t(5)); }); });
(void)({ const Value t61394[] = {K2_33099, P15_33100, wa_33122, Value(g_33112), Value(ww_33123), Value((num(fl_33110) * h4_33111)), Value(Jmax(3.0, double(i32((ww_33123 / 1.2)) | i32(0.0)))), fl_33110, s2_33103, made(SHAPE(605), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3443, undefined, t61394, uint32_t(10)); });
}
} else {
{
(void)({ const Value t61395[] = {K2_33099, P15_33100, wa_33122, Value(g_33112), Value((ww_33123 * 0.55)), Value((num(fl_33110) * h4_33111)), Value(2.0), fl_33110, s2_33103, made(SHAPE(606), {Value(0.6), Value(0.46)})}; call(G.panes4_3443, undefined, t61395, uint32_t(10)); });
Value l_33129 = Value(array());
{ double e_33130 = 0.0;
for (; less(Value(e_33130), fl_33110, 0); (e_33130 = (e_33130 + 1.0))) {
{
Value x02_33131 = add(wa_33122, Value((ww_33123 * 0.62))); Value x12_33132 = add(wa_33122, Value(ww_33123)); double y_33133 = (g_33112 + (e_33130 * h4_33111));
(void)({ const Value t61397 = l_33129; ({ const Value t61398[] = {listed({listed({(truthy(double(i32(e_33130) & i32(1.0))) ? x12_33132 : x02_33131), Value(y_33133)}), listed({(truthy(double(i32(e_33130) & i32(1.0))) ? x02_33131 : x12_33132), Value((y_33133 + h4_33111))})}), listed({listed({x02_33131, Value(y_33133)}), listed({x12_33132, Value(y_33133)})})}; invoke(t61397, NM(2), SITE(38251), t61398, uint32_t(2)); }); });
}
} }
(void)({ const Value t61399 = P15_33100; ({ const Value t61400[] = {l_33129, ({ const Value t61401[] = {({ const Value t61402 = ti_33114; ({ const Value t61403[] = {Value(function(w3769, "", 1, {}, 2))}; invoke(t61402, NM(16), SITE(38252), t61403, uint32_t(1)); }); })}; call(f3_33107, undefined, t61401, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33100, NM(265), SITE(38253))))))}; invoke(t61399, NM(276), SITE(38254), t61400, uint32_t(3)); }); });
}
}
}
}
if ((big4_33118 && less(f3767(6.0, s2_33103), Value(0.6), 0))) {
{
Value l_33135 = Value(array());
{ double e_33136 = 1.0;
for (; less(Value(e_33136), fl_33110, 0); (e_33136 = (e_33136 + 1.0))) {
if (less(({ const Value t61405[] = {s2_33103, Value(e_33136), Value(50.0)}; call(G.hash_264, undefined, t61405, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t61406 = l_33135; ({ const Value t61407[] = {listed({add(wa_33122, Value((ww_33123 * 0.86))), Value(((g_33112 + (e_33136 * h4_33111)) + 0.12))})}; invoke(t61406, NM(2), SITE(38255), t61407, uint32_t(1)); }); });
}
} }
for (Walk t61408(l_33135); t61408.next();) { const Value t61409 = listOf(t61408.now()); Value x_33137 = element(t61409, 0.0); Value y_33138 = element(t61409, 1.0);
(void)({ const Value t61410 = P15_33100; ({ const Value t61411[] = {x_33137, y_33138, Value(0.8), Value(0.56), ({ const Value t61412[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33107, undefined, t61412, uint32_t(1)); }), Value(false)}; invoke(t61410, NM(113), SITE(38256), t61411, uint32_t(6)); }); });
}
}
}
if (less(Z6_33119, Value(60.0), 0)) {
(void)({ Value t61413 = add(a2_33101, Value(0.1)); f3757(K2_33099, P15_33100, t61413, (num(w_33102) - 0.2), g_33112, s2_33103, X_33104, undefined); });
}
(void)({ const Value t61414 = P15_33100; ({ const Value t61415[] = {Value((num(a2_33101) - 0.05)), Value((top3_33113 - 0.12)), add(w_33102, Value(0.1)), Value(0.5), ({ const Value t61416[] = {({ const Value t61417 = ti_33114; ({ const Value t61418[] = {Value(function(w3770, "", 1, {}, 2))}; invoke(t61417, NM(16), SITE(38257), t61418, uint32_t(1)); }); })}; call(f3_33107, undefined, t61416, uint32_t(1)); })}; invoke(t61414, NM(113), SITE(38258), t61415, uint32_t(5)); }); });
if (truthy(neon_33109)) {
{
double x_33140 = (left_33120 ? (num(a2_33101) - 0.1) : ((num(add(a2_33101, w_33102)) - SW_33121) + 0.1)); double n3_33141 = Jmin(num(fl_33110), (3.0 + double(i32((num(f3767(7.0, s2_33103)) * 7.0)) | i32(0.0)))); double hh_33142 = (((num(fl_33110) * h4_33111) / Jmax(n3_33141, 3.0)) * 0.97); bool whole3_33143 = less(f3767(8.0, s2_33103), Value(0.2), 0);
if (whole3_33143) {
{
Value q2_33144 = ({ Value t61419 = G.BAND_3423; element(t61419, double(i32((num(f3767(9.0, s2_33103)) * 8.0)) | i32(0.0))); });
(void)({ const Value t61420[] = {K2_33099, P15_33100, Value(x_33140), Value((g_33112 + 0.4)), Value(SW_33121), Value(((num(fl_33110) * h4_33111) * 0.8)), ({ const Value t61421[] = {get(G.WORD_3433, NM(589), SITE(38259)), f3767(10.0, s2_33103)}; call(G.pickOf3_3491, undefined, t61421, uint32_t(2)); }), q2_33144, made(SHAPE(607), {Value(true), on13_33117})}; call(G.plate4_3442, undefined, t61420, uint32_t(9)); });
}
} else {
{ Box* e_33145 = box(Value(0.0));
for (bool t61422 = false;; t61422 = true) { if (t61422) { e_33145 = box(e_33145->v); (e_33145->v = Value((num(e_33145->v) + 1.0)));
 } if (!less(e_33145->v, Value(Jmax(n3_33141, 3.0)), 0)) break;
{
if (less(({ const Value t61423[] = {s2_33103, e_33145->v, Value(60.0)}; call(G.hash_264, undefined, t61423, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_33146 = less(({ const Value t61424[] = {s2_33103, e_33145->v, Value(61.0)}; call(G.hash_264, undefined, t61424, uint32_t(3)); }), Value(0.3), 0); Value q2_33147 = ({ Value t61426 = G.BAND_3423; element(t61426, double(i32((num(({ const Value t61425[] = {s2_33103, e_33145->v, Value(62.0)}; call(G.hash_264, undefined, t61425, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_33148 = less(({ const Value t61427[] = {s2_33103, e_33145->v, Value(64.0)}; call(G.hash_264, undefined, t61427, uint32_t(3)); }), Value(0.06), 0); Value put7_33149 = Value(function(w3771, "put7", 2, {Value(x_33140), Value(g_33112), Value(reinterpret_cast<uint64_t>(e_33145), 0), Value(hh_33142), Value(SW_33121), s2_33103, Value(white2_33146), q2_33147, on13_33117, Value(tired2_33148)}, 2));
if (tired2_33148) {
(void)({ const Value t61428[] = {K2_33099, P15_33100, put7_33149}; call(G.alive_2077, undefined, t61428, uint32_t(3)); });
} else {
(void)f3771(K2_33099, P15_33100, x_33140, g_33112, e_33145, hh_33142, SW_33121, s2_33103, white2_33146, q2_33147, on13_33117, tired2_33148);
}
}
} }
}
(void)({ const Value t61429 = P15_33100; ({ const Value t61430[] = {listed({listed({listed({Value((x_33140 + (SW_33121 / 2.0))), Value((g_33112 + 0.1))}), listed({Value((x_33140 + (SW_33121 / 2.0))), Value((g_33112 + 0.3))})})}), get(K2_33099, NM(269), SITE(38260)), Value(1.0)}; invoke(t61429, NM(276), SITE(38261), t61430, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t61433 = ({ const Value t61431 = neon_33109; !truthy(t61431) ? t61431 : Value(less(Z6_33119, Value(60.0), 0)); }); !truthy(t61433) ? t61433 : Value(less(({ const Value t61432[] = {K2_33099}; call(G.eve3_3436, undefined, t61432, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t61434[] = {K2_33099, ({ Value t61435 = add(X_33104, a2_33101); add(t61435, Value((left_33120 ? 0.5 : (num(w_33102) - 0.5)))); }), ({ Value t61437 = G.BAND_3423; element(t61437, double(i32((num(({ const Value t61436[] = {s2_33103, Value(1.0), Value(62.0)}; call(G.hash_264, undefined, t61436, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3528, undefined, t61434, uint32_t(4)); });
}
Value u_33124 = f3767(11.0, s2_33103);
if (less(u_33124, Value(((0.42 * num(neon_33109)) + 0.1)), 0)) {
{
Value q2_33152 = ({ Value t61438 = G.BAND_3423; element(t61438, double(i32((num(f3767(12.0, s2_33103)) * 8.0)) | i32(0.0))); }); double H6_33153 = (3.4 + (2.0 * num(f3767(13.0, s2_33103))));
(void)({ const Value t61439 = P15_33100; ({ const Value t61440[] = {({ const Value t61441 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t61442[] = {Value(function(w3772, "", 1, {a2_33101, w_33102, Value(top3_33113)}, 2))}; invoke(t61441, NM(16), SITE(38262), t61442, uint32_t(1)); }); }), ({ const Value t61443[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33107, undefined, t61443, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33100, NM(265), SITE(38263))))))}; invoke(t61439, NM(276), SITE(38264), t61440, uint32_t(3)); }); });
(void)({ const Value t61444[] = {K2_33099, P15_33100, add(a2_33101, Value(0.2)), Value((top3_33113 + 1.2)), Value((num(w_33102) - 0.4)), Value(H6_33153), ({ const Value t61445[] = {({ Arr* t61446 = array(6); spread(t61446, get(G.WORD_3433, NM(1743), SITE(38265))); t61446->push(TX(2346)); t61446->push(TX(2347)); t61446->push(TX(2375)); t61446->push(TX(2376)); t61446->push(TX(2377)); Value{t61446}; }), f3767(14.0, s2_33103)}; call(G.pickOf3_3491, undefined, t61445, uint32_t(2)); }), (less(f3767(15.0, s2_33103), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33152), made(SHAPE(601), {on13_33117, (less(f3767(15.0, s2_33103), Value(0.4), 0) ? q2_33152 : null)})}; call(G.plate4_3442, undefined, t61444, uint32_t(9)); });
if ((less(({ const Value t61447[] = {K2_33099}; call(G.eve3_3436, undefined, t61447, uint32_t(1)); }), Value(0.1), 1) && less(f3767(16.0, s2_33103), Value(0.5), 0))) {
(void)({ const Value t61448[] = {K2_33099, P15_33100, listed({listed({listed({add(a2_33101, Value(0.2)), Value((top3_33113 + 1.2))}), listed({Value((num(add(a2_33101, w_33102)) - 0.2)), Value((top3_33113 + 1.2))}), listed({Value((num(add(a2_33101, w_33102)) - 0.2)), Value(((top3_33113 + 1.2) + H6_33153))}), listed({add(a2_33101, Value(0.2)), Value(((top3_33113 + 1.2) + H6_33153))}), listed({add(a2_33101, Value(0.2)), Value((top3_33113 + 1.2))})})}), ({ Value t61449 = G.BAND_3423; element(t61449, double(i32((num(f3767(17.0, s2_33103)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_33117}; call(G.tube5_2709, undefined, t61448, uint32_t(6)); });
}
}
} else {
if (less(u_33124, Value(0.8), 0)) {
{
(void)({ const Value t61450 = P15_33100; ({ const Value t61451[] = {add(a2_33101, Value((num(w_33102) * 0.2))), Value((top3_33113 + 0.3)), Value((num(w_33102) * 0.34)), Value(2.4), ({ const Value t61452[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33107, undefined, t61452, uint32_t(1)); })}; invoke(t61450, NM(113), SITE(38266), t61451, uint32_t(5)); }); });
(void)({ const Value t61453 = P15_33100; ({ const Value t61454[] = {add(a2_33101, Value((num(w_33102) * 0.62))), Value((top3_33113 + 0.3)), Value((num(w_33102) * 0.24)), Value(1.1), ({ const Value t61455[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33107, undefined, t61455, uint32_t(1)); })}; invoke(t61453, NM(113), SITE(38267), t61454, uint32_t(5)); }); });
if (big4_33118) {
(void)({ const Value t61456 = P15_33100; ({ const Value t61457[] = {listed({listed({listed({add(a2_33101, Value((num(w_33102) * 0.37))), Value((top3_33113 + 2.7))}), listed({add(a2_33101, Value((num(w_33102) * 0.37))), Value((top3_33113 + 6.0))})})}), ({ const Value t61458[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33107, undefined, t61458, uint32_t(1)); }), Value(1.0)}; invoke(t61456, NM(276), SITE(38268), t61457, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3766(const Call& c) { (void)c;  return Value(f3766(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 103861
Value w3784(const Call& c) { (void)c;     Value v_33205 = c[0]; 
return Value((num(v_33205) * 0.9));
}
// parking 104051
Value f3803(Value K2_33299, Value P15_33300, double a2_33301, double w_33302, double s2_33303, Value X_33304) { Globals& G = *now_; 
Value f3_33305 = ({ const Value t61892[] = {K2_33299}; call(G.near6_2704, undefined, t61892, uint32_t(1)); });
(void)({ const Value t61893 = P15_33300; ({ const Value t61894[] = {Value(a2_33301), Value(0.0), Value(w_33302), Value(0.06), ({ const Value t61895[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_33305, undefined, t61895, uint32_t(1)); }), Value(false)}; invoke(t61893, NM(113), SITE(38439), t61894, uint32_t(6)); }); });
(void)({ const Value t61896 = P15_33300; ({ const Value t61897[] = {listed({listed({listed({Value(a2_33301), Value(0.0)}), listed({Value(a2_33301), Value(1.6)}), listed({Value((a2_33301 + w_33302)), Value(1.6)}), listed({Value((a2_33301 + w_33302)), Value(0.0)})}), listed({listed({Value(a2_33301), Value(0.8)}), listed({Value((a2_33301 + w_33302)), Value(0.8)})})}), ({ const Value t61898[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_33305, undefined, t61898, uint32_t(1)); }), Value(1.0)}; invoke(t61896, NM(276), SITE(38440), t61897, uint32_t(3)); }); });
double n3_33306 = Jmax(1.0, double(i32((w_33302 / 4.6)) | i32(0.0)));
{ double e_33307 = 0.0;
for (; (e_33307 < n3_33306); (e_33307 = (e_33307 + 1.0))) {
if (less(({ const Value t61900[] = {Value(s2_33303), Value(e_33307), Value(5.0)}; call(G.hash_264, undefined, t61900, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t61901 = K2_33299; ({ const Value t61902[] = {made(SHAPE(549), {({ Value t61904 = listed({TX(2384), TX(2385), TX(2387), TX(2100), TX(2388)}); element(t61904, double(i32((num(({ const Value t61903[] = {Value(s2_33303), Value(e_33307)}; call(G.hash_264, undefined, t61903, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_33303 + e_33307)), ({ Value t61905 = add(X_33304, Value(a2_33301)); add(t61905, Value((((e_33307 + 0.5) * w_33302) / n3_33306))); }), Value((less(({ const Value t61906[] = {Value(s2_33303), Value(e_33307), Value(2.0)}; call(G.hash_264, undefined, t61906, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t61908 = get(get(get(get(K2_33299, NM(150), SITE(38441)), NM(79), SITE(38442)), NM(785), SITE(38443)), NM(297), SITE(38444)); element(t61908, double(i32((num(({ const Value t61907[] = {Value(s2_33303), Value(e_33307), Value(3.0)}; call(G.hash_264, undefined, t61907, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3489 - 0.3)), Value(function(w3804, "", 1, {K2_33299}, 2))}; invoke(t61901, NM(1583), SITE(38445), t61902, uint32_t(3)); }); });
}
} }
(void)({ const Value t61909 = P15_33300; ({ const Value t61910[] = {listed({listed({listed({Value((a2_33301 + 0.6)), Value(0.0)}), listed({Value((a2_33301 + 0.6)), Value(5.4)})})}), ({ const Value t61911[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33305, undefined, t61911, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_33300, NM(265), SITE(38446))))))}; invoke(t61909, NM(276), SITE(38447), t61910, uint32_t(3)); }); });
(void)({ const Value t61912[] = {K2_33299, P15_33300, Value((a2_33301 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(394), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(600), {Value(1.0)})}; call(G.plate4_3442, undefined, t61912, uint32_t(9)); });
(void)({ const Value t61913[] = {K2_33299, P15_33300, Value((a2_33301 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2389), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(601), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate4_3442, undefined, t61913, uint32_t(9)); });
(void)f3765(K2_33299, P15_33300, Value(((a2_33301 + w_33302) - 1.6)), Value(s2_33303), MISSING);
return undefined;
}
// mantle 110065
Value w4021(const Call& c) { Globals& G = *now_; (void)c;     Value sc_35119 = c[0]; Value out10_35120 = c[1]; Value S03_35121 = c[2]; Value S110_35122 = c[3]; Value all6_35123 = c[4]; const Value t66113 = c[5]; needObject(t66113); Value tun_35124 = get(t66113, NM(1775), SITE(40545)); Value bri_35125 = get(t66113, NM(1776), SITE(40546)); Value town2_35126 = get(t66113, NM(130), SITE(40547)); Value stops2_35127 = get(t66113, NM(1777), SITE(40548)); Value rl2_35128 = c[6]; 
Value w_35129 = get(sc_35119, NM(4), SITE(40549)); Value st6_35130 = get(sc_35119, NM(152), SITE(40550)); Value sd_35131 = get(w_35129, NM(137), SITE(40551)); Value land2_35132 = get(sc_35119, NM(79), SITE(40552)); Value keep4_35133 = ({ const Value t66122 = ({ const Value t66116 = ({ const Value t66115 = out10_35120; Value t66114 = get(t66115, NM(710), SITE(40553)); if (!truthy(t66114)) { t66114 = construct(global(NM(439), SITE(40555)), nullptr, uint32_t(0)); set(t66115, NM(710), t66114, SITE(40554)); } t66114; }); ({ const Value t66117[] = {S03_35121}; invoke(t66116, NM(197), SITE(40556), t66117, uint32_t(1)); }); }); truthy(t66122) ? t66122 : ({ const Value t66120 = ({ const Value t66118 = get(out10_35120, NM(710), SITE(40557)); ({ const Value t66119[] = {S03_35121, f4028(sc_35119, S03_35121, S110_35122)}; invoke(t66118, NM(200), SITE(40558), t66119, uint32_t(2)); }); }); ({ const Value t66121[] = {S03_35121}; invoke(t66120, NM(197), SITE(40559), t66121, uint32_t(1)); }); }); }); Value look7_35134 = ({ Value t66124 = (less(get(sc_35119, NM(358), SITE(40560)), Value(0.25), 1) ? TX(2238) : TX(2)); add(t66124, ({ const Value t66123 = get(st6_35130, NM(1459), SITE(40561)); truthy(t66123) ? t66123 : TX(2); })); }); const Value t66127 = listOf(({ const Value t66125 = w_35129; ({ const Value t66126[] = {Value((num(add(S03_35121, S110_35122)) / 2.0))}; invoke(t66125, NM(444), SITE(40562), t66126, uint32_t(1)); }); })); Value ra_35135 = element(t66127, 0.0); Value rb_35136 = element(t66127, 1.0); Value rt_35137 = element(t66127, 2.0); bool hill2_35138 = (equal(get(get(w_35129, NM(79), SITE(40563)), NM(50), SITE(40564)), TX(79)) && !!truthy(get(({ Value t66128 = get(land2_35132, NM(400), SITE(40565)); element(t66128, (less(rt_35137, Value(0.5), 0) ? ra_35135 : rb_35136)); }), NM(1660), SITE(40566)))); Value kinds4_35139 = ({ Value t66129 = G.CROWNS_3715; element(t66129, (hill2_35138 ? TX(1193) : get(get(w_35129, NM(79), SITE(40567)), NM(50), SITE(40568)))); });
{ Box* j_35140 = box(Value(0.0)); double d_35141 = 5.0;
for (bool t66131 = false;; t66131 = true) { if (t66131) { j_35140 = box(j_35140->v); (j_35140->v = Value((num(j_35140->v) + 1.0)));
(void)(d_35141 = ({ double t66130 = d_35141; (t66130 + (5.4 + (d_35141 * 0.042))); }));
 } if (!(d_35141 < 185.0)) break;
for (Walk t66132(listed({Value((-1.0)), Value(1.0)})); t66132.next();) { Value side8_35142 = t66132.now();
{
double G21_35143 = (5.6 + (d_35141 * 0.038));
{ Box* i_35144 = box(Value(std::ceil((num(S03_35121) / G21_35143))));
for (bool t66133 = false;; t66133 = true) { if (t66133) { i_35144 = box(i_35144->v); (i_35144->v = Value((num(i_35144->v) + 1.0)));
 } if (!less(Value((num(i_35144->v) * G21_35143)), S110_35122, 0)) break;
{
if (less(({ const Value t66134 = get(out10_35120, NM(1771), SITE(40569)); truthy(t66134) ? t66134 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_35145 = Value(function(w4022, "r", 1, {sd_35131, Value(reinterpret_cast<uint64_t>(i_35144), 0), Value(reinterpret_cast<uint64_t>(j_35140), 0), side8_35142}, 2)); double X_35146 = ({ double t66136 = (num(S110_35122) - 0.01); Jmin(t66136, (num(({ Value t66135 = i_35144->v; add(t66135, Value((0.9 * num(f4022(Value(0.0), sd_35131, i_35144, j_35140, side8_35142))))); })) * G21_35143)); });
if (truthy(({ const Value t66146 = ({ const Value t66142 = ({ const Value t66137 = tun_35124; ({ const Value t66138[] = {Value(function(w4023, "", 1, {Value(X_35146)}, 2))}; invoke(t66137, NM(56), SITE(40570), t66138, uint32_t(1)); }); }); truthy(t66142) ? t66142 : ({ const bool t66141 = less(side8_35142, Value(0.0), 1); !t66141 ? Value(t66141) : ({ const Value t66139 = stops2_35127; ({ const Value t66140[] = {Value(function(w4024, "", 1, {Value(X_35146)}, 2))}; invoke(t66139, NM(56), SITE(40571), t66140, uint32_t(1)); }); }); }); }); truthy(t66146) ? t66146 : ({ const bool t66145 = (d_35141 < 60.0); !t66145 ? Value(t66145) : ({ const Value t66143 = town2_35126; ({ const Value t66144[] = {Value(function(w4025, "", 1, {Value(X_35146)}, 2))}; invoke(t66143, NM(56), SITE(40572), t66144, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_35147 = ({ const Value t66147 = sc_35119; ({ const Value t66148[] = {Value(X_35146), out10_35120}; invoke(t66147, NM(194), SITE(40573), t66148, uint32_t(2)); }); }); double D10_35148 = ({ double t66149 = d_35141; (t66149 * (1.0 + (0.1 * (num(f4022(Value(1.0), sd_35131, i_35144, j_35140, side8_35142)) - 0.5)))); }); Value o_35149 = add((less(side8_35142, Value(0.0), 0) ? get(p_35147, NM(1764), SITE(40574)) : get(p_35147, NM(1765), SITE(40575))), Value(D10_35148)); Value z_35150 = ({ const Value t66150 = sc_35119; ({ const Value t66151[] = {p_35147, Value((num(side8_35142) * num(o_35149)))}; invoke(t66150, NM(1772), SITE(40576), t66151, uint32_t(2)); }); }); Value h4_35151 = ({ const Value t66152 = sc_35119; ({ const Value t66153[] = {p_35147, side8_35142, o_35149, Value(X_35146)}; invoke(t66152, NM(1228), SITE(40577), t66153, uint32_t(4)); }); }); double hx7_35152 = (num(({ const Value t66154 = sc_35119; ({ const Value t66155[] = {({ const Value t66156 = sc_35119; ({ const Value t66157[] = {Value((X_35146 + 3.0)), out10_35120}; invoke(t66156, NM(194), SITE(40578), t66157, uint32_t(2)); }); }), side8_35142, o_35149, Value((X_35146 + 3.0))}; invoke(t66154, NM(1228), SITE(40579), t66155, uint32_t(4)); }); })) - num(h4_35151)); double hd_35153 = (num(({ const Value t66158 = sc_35119; ({ const Value t66159[] = {p_35147, side8_35142, add(o_35149, Value(3.0)), Value(X_35146)}; invoke(t66158, NM(1228), SITE(40580), t66159, uint32_t(4)); }); })) - num(h4_35151)); double steep3_35154 = (Jhypot(hx7_35152, hd_35153) / 3.0);
if (truthy(({ const bool t66161 = ((steep3_35154 < 0.32) || (steep3_35154 > 2.4)); t66161 ? Value(t66161) : ({ const Value t66160[] = {keep4_35133, Value(X_35146), Value(D10_35148), side8_35142}; call(G.held3_3725, undefined, t66160, uint32_t(4)); }); }))) {
continue;
}
double k_35155 = f3973(sc_35119, Value(X_35146), z_35150, Value(D10_35148), Value(steep3_35154));
if (((k_35155 < 0.3) || ({ Value t66169 = f4022(Value(2.0), sd_35131, i_35144, j_35140, side8_35142); less(t66169, Value(({ double t66168 = ({ double t66165 = (0.94 * num(({ const Value t66162[] = {Value(k_35155), Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t66162, uint32_t(3)); }))); (t66165 * num((hill2_35138 ? ({ const Value t66163[] = {Value(0.62), Value(0.16), ({ const Value t66164[] = {Value(steep3_35154), Value(0.65), Value(1.25)}; call(G.ease_263, undefined, t66164, uint32_t(3)); })}; call(G.mix3_261, undefined, t66163, uint32_t(3)); }) : Value(1.0)))); }); (t66168 * num(({ const Value t66166 = land2_35132; ({ const Value t66167[] = {Value(X_35146), z_35150}; invoke(t66166, NM(399), SITE(40581), t66167, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t66174 = less(({ const Value t66170 = land2_35132; ({ const Value t66171[] = {Value(X_35146), Value(((less(side8_35142, Value(0.0), 0) ? 36.0 : 49.0) + D10_35148)), side8_35142}; invoke(t66170, NM(333), SITE(40582), t66171, uint32_t(3)); }); }), Value(1.4), 1); !t66174 ? Value(t66174) : ({ const Value t66172 = bri_35125; ({ const Value t66173[] = {Value(function(w4026, "", 1, {Value(X_35146)}, 2))}; invoke(t66172, NM(56), SITE(40583), t66173, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t66184 = ({ const bool t66181 = !equal(({ const Value t66175 = sc_35119; ({ const Value t66176[] = {Value(X_35146), z_35150, h4_35151}; invoke(t66175, NM(1579), SITE(40584), t66176, uint32_t(3)); }); }), null); t66181 ? Value(t66181) : ({ const Value t66180 = ({ const bool t66177 = less(side8_35142, Value(0.0), 0); !t66177 ? Value(t66177) : lengthOf(rl2_35128, SITE(40585)); }); !truthy(t66180) ? t66180 : Value(less(({ const Value t66178 = get(sc_35119, NM(664), SITE(40586)); ({ const Value t66179[] = {rl2_35128, Value(X_35146), add(Value(30.0), o_35149)}; invoke(t66178, NM(199), SITE(40587), t66179, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t66184) ? t66184 : get(({ const Value t66182 = sc_35119; ({ const Value t66183[] = {Value(X_35146), z_35150, h4_35151, side8_35142}; invoke(t66182, NM(1769), SITE(40588), t66183, uint32_t(4)); }); }), NM(312), SITE(40589)); }))) {
continue;
}
double up6_35156 = (4.0 / steep3_35154); double uX_35157 = (X_35146 + (up6_35156 * hx7_35152)); bool deep4_35158 = (less(j_35140->v, Value(1.0), 1) && ({ Value t66190 = ({ const Value t66185 = sc_35119; ({ const Value t66186[] = {({ const Value t66187 = sc_35119; ({ const Value t66188[] = {Value(uX_35157), out10_35120}; invoke(t66187, NM(194), SITE(40590), t66188, uint32_t(2)); }); }), side8_35142, Value(({ double t66189 = (num(o_35149) - D10_35148); Jmax(t66189, num(add(o_35149, Value((up6_35156 * hd_35153))))); })), Value(uX_35157)}; invoke(t66185, NM(1228), SITE(40591), t66186, uint32_t(4)); }); }); less(t66190, add(h4_35151, Value(2.5)), 1); })); Value kind3_35159 = ({ const Value t66191[] = {sc_35119, Value(X_35146), z_35150, f4022(Value(12.0), sd_35131, i_35144, j_35140, side8_35142), kinds4_35139}; call(G.kindAt2_3724, undefined, t66191, uint32_t(5)); }); Value at18_35160 = ({ const Value t66192[] = {Value(D10_35148), Value((num(get(p_35147, NM(221), SITE(40592))) - num(h4_35151)))}; call(G.stood_3722, undefined, t66192, uint32_t(2)); }); Value name_35161 = ({ const Value t66193[] = {kind3_35159, at18_35160, ({ Value t66194 = G.LOW9_3718; element(t66194, (hill2_35138 ? TX(1193) : get(get(w_35129, NM(79), SITE(40593)), NM(50), SITE(40594)))); }), Value(D10_35148), Value((num(get(p_35147, NM(221), SITE(40595))) - num(h4_35151)))}; call(G.young_3723, undefined, t66193, uint32_t(5)); });
{ Box* m3_35167 = box(Value(0.0));
for (bool t66195 = false;; t66195 = true) { if (t66195) { m3_35167 = box(m3_35167->v); (m3_35167->v = Value((num(m3_35167->v) + 1.0)));
 } if (!({ Value t66196 = m3_35167->v; less(t66196, Value(((less(at18_35160, Value(28.0), 0) && less(j_35140->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_35168 = (truthy(m3_35167->v) ? ({ const Value t66197[] = {Value((X_35146 + (((num(f4022(add(Value(20.0), m3_35167->v), sd_35131, i_35144, j_35140, side8_35142)) - 0.5) * 1.7) * G21_35143))), S03_35121, Value((num(S110_35122) - 0.01))}; call(G.clamp4_260, undefined, t66197, uint32_t(3)); }) : Value(X_35146)); Value o2_35169 = (truthy(m3_35167->v) ? Value(({ double t66198 = ((num(o_35149) - D10_35148) + 3.6); Jmax(t66198, num(add(o_35149, Value((((num(f4022(add(Value(24.0), m3_35167->v), sd_35131, i_35144, j_35140, side8_35142)) - 0.5) * 1.5) * G21_35143))))); })) : o_35149); Value p2_35170 = (truthy(m3_35167->v) ? ({ const Value t66199 = sc_35119; ({ const Value t66200[] = {X2_35168, out10_35120}; invoke(t66199, NM(194), SITE(40596), t66200, uint32_t(2)); }); }) : p_35147); Value h22_35171 = ({ const Value t66201 = sc_35119; ({ const Value t66202[] = {p2_35170, side8_35142, o2_35169, X2_35168}; invoke(t66201, NM(1774), SITE(40597), t66202, uint32_t(4)); }); });
if (equal(h22_35171, null)) {
continue;
}
if (truthy(({ const Value t66210 = m3_35167->v; !truthy(t66210) ? t66210 : ({ const Value t66209 = ({ const Value t66204 = ({ const Value t66203[] = {keep4_35133, X2_35168, Value(((num(o2_35169) - num(o_35149)) + D10_35148)), side8_35142}; call(G.held3_3725, undefined, t66203, uint32_t(4)); }); truthy(t66204) ? t66204 : Value((std::fabs((num(h22_35171) - num(h4_35151))) > 9.0)); }); truthy(t66209) ? t66209 : Value(!equal(({ const Value t66205 = sc_35119; ({ const Value t66206[] = {X2_35168, ({ const Value t66207 = sc_35119; ({ const Value t66208[] = {p2_35170, Value((num(side8_35142) * num(o2_35169)))}; invoke(t66207, NM(1772), SITE(40598), t66208, uint32_t(2)); }); }), h22_35171}; invoke(t66205, NM(1579), SITE(40599), t66206, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t66215 = (less(at18_35160, Value(12.0), 0) ? (1.3 + (1.3 * num(f4022(add(Value(5.0), m3_35167->v), sd_35131, i_35144, j_35140, side8_35142)))) : ({ Value t66212 = ({ const Value t66211[] = {name_35161, f4022(add(Value(5.0), m3_35167->v), sd_35131, i_35144, j_35140, side8_35142), Value(steep3_35154), at18_35160}; call(G.grown4_3720, undefined, t66211, uint32_t(4)); }); (num(t66212) * (truthy(m3_35167->v) ? 0.8 : 1.0)); })); Value t66216 = ({ const Value t66213[] = {name_35161, at18_35160}; call(G.below2_3721, undefined, t66213, uint32_t(2)); }); Value t66217 = (truthy(m3_35167->v) ? Value(function(w4027, "", 1, {r_35145, Value(reinterpret_cast<uint64_t>(m3_35167), 0), sd_35131, Value(reinterpret_cast<uint64_t>(i_35144), 0), Value(reinterpret_cast<uint64_t>(j_35140), 0), side8_35142}, 2)) : r_35145); Value t66218 = ({ Value t66214 = i_35144->v; add(t66214, m3_35167->v); }); f4032(out10_35120, all6_35123, st6_35130, p2_35170, side8_35142, o2_35169, X2_35168, h22_35171, hx7_35152, hd_35153, name_35161, t66215, t66216, t66217, num(t66218), look7_35134, Value(0.0), Value((deep4_35158 || less(m3_35167->v, Value(0.0), 1)))); });
}
} }
}
} }
}
}
} }
return undefined;
}
// strip6 110304
Value f4077(Value a2_35519, Value b2_35520, Box* last4_35482, Value now4_35496, Value L5_35456, Value m3_35511) { 
for (Walk t66677(listed({listed({last4_35482->v, a2_35519}), listed({last4_35482->v, b2_35520}), listed({now4_35496, b2_35520}), listed({last4_35482->v, a2_35519}), listed({now4_35496, b2_35520}), listed({now4_35496, a2_35519})})); t66677.next();) { const Value t66678 = listOf(t66677.now()); Value t_35521 = element(t66678, 0.0); Value k_35522 = element(t66678, 1.0);
(void)f4076(t_35521, k_35522, L5_35456, m3_35511);
}
return undefined;
}
// inside7 110533
double f4100(Value F7_35719, Value e_35720) { Globals& G = *now_; 
Value n3_35721 = get(F7_35719, NM(1436), SITE(41243)); Value a2_35722 = ({ const Value t67137 = ({ Value t67136 = G.ROWS_3_3694; element(t67136, add(n3_35721, Value(1.0))); }); !t67137.none() ? t67137 : Value(0.0); }); Value b_35723 = element(G.ROWS_3_3694, n3_35721);
return ({ double t67140 = ({ Value t67138 = get(e_35720, NM(78), SITE(41244)); (num(t67138) - num(get(F7_35719, NM(204), SITE(41245)))); }); double t67141 = ({ Value t67139 = get(F7_35719, NM(158), SITE(41246)); (num(t67139) - num(get(e_35720, NM(78), SITE(41247)))); }); double t67142 = (num(get(e_35720, NM(139), SITE(41248))) - Jmax(57.0, num(a2_35722))); Jmin(Jmin(Jmin(t67140, t67141), t67142), (num(b_35723) - num(get(e_35720, NM(139), SITE(41249))))); });
}
// function 110567
Value w4113(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0]; const Value tiled2_35757 = c.fn->held_()[1]; const double j_35742 = num(c.fn->held_()[2]); const Value c2_35755 = c.fn->held_()[3];  Value e_35762 = c[0]; 
return ({ const Value t67276[] = {({ const Value t67277 = sc_35736; ({ const Value t67278[] = {f4110(e_35762, tiled2_35757, j_35742, c2_35755), Value(0.6)}; invoke(t67277, NM(310), SITE(41399), t67278, uint32_t(2)); }); }), get(get(e_35762, NM(1157), SITE(41400)), NM(618), SITE(41401))}; call(G.dim4_3742, undefined, t67276, uint32_t(2)); });
}
// function 110632
Value w4139(const Call& c) { (void)c;     Value e_35813 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_35813, NM(1157), SITE(41493)), NM(158), SITE(41494)))));
}
// back6 112008
Value f4231(double k_36453, double m4_36444, double am_36410, double side__36412, double SPRING_36411, Value B13_36393) { 
double u_36454 = (-std::cos(((M_PI * k_36453) / m4_36444)));
return listed({Value((am_36410 + (side__36412 * u_36454))), Value((SPRING_36411 + ((2.95 + (num(get(B13_36393, NM(1804), SITE(42145))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_36454 * u_36454)))))))});
}
// function 115184
Value w4397(const Call& c) { (void)c;     Value a2_37800 = c[0]; Value b_37801 = c[1]; 
return Value((num(a2_37800) - num(b_37801)));
}
// P32 115300
Value f4434(Value t_37978, Value w2_37979, Value y2_37980, double xs_37950, Value z_37951) { 
return listed({Value((xs_37950 + (num(w2_37979) * std::sin(num(t_37978))))), y2_37980, Value((num(z_37951) - (num(w2_37979) * std::cos(num(t_37978)))))});
}
// root 115510
Value f4472(Value s2_38213) { 
while (truthy(get(s2_38213, NM(1048), SITE(44284)))) {
(void)(s2_38213 = get(s2_38213, NM(1048), SITE(44285)));
}
return s2_38213;
}
// from3 115526
Value f4482(Value q2_38230, double y_38231, Value o_38232) { Globals& G = *now_; 
return (truthy(get(q2_38230, NM(265), SITE(44358))) ? get(get(q2_38230, NM(265), SITE(44346)), NM(127), SITE(44347)) : Value(({ double t71402 = ({ Value t71401 = (equal(get(get(q2_38230, NM(78), SITE(44350)), NM(57), SITE(44351)), TX(984)) ? Value(1000000000.0) : get(get(q2_38230, NM(78), SITE(44348)), NM(127), SITE(44349))); Jmin(num(t71401), num(({ const Value t71399[] = {get(q2_38230, NM(78), SITE(44352)), ({ const Value t71400[] = {Value(y_38231), element(get(q2_38230, NM(7), SITE(44353)), 1.0), element(get(q2_38230, NM(7), SITE(44354)), 3.0)}; call(G.clamp4_260, undefined, t71400, uint32_t(3)); })}; call(G.lean2_3967, undefined, t71399, uint32_t(2)); }))); }); (t71402 - (truthy(get(o_38232, NM(78), SITE(44357))) ? 0.0 : (truthy(get(get(q2_38230, NM(78), SITE(44355)), NM(279), SITE(44356))) ? 1.5 : 0.2))); })));
}
// function 115815
Value w4512(const Call& c) { (void)c;   Box* phi_38431 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back6_38456 = truthy(c.fn->held_()[1]);  Value s2_38458 = c[0]; 
return Value(({ double t71746 = ({ double t71743 = ({ double t71742 = std::fabs(num(get(s2_38458, NM(255), SITE(44630)))); Jmax(t71742, std::fabs(num(get(s2_38458, NM(256), SITE(44631))))); }); (t71743 * std::sin(num(phi_38431->v))); }); (t71746 + ({ Value t71745 = (back6_38456 ? ({ Value t71744 = get(s2_38458, NM(127), SITE(44632)); add(t71744, get(s2_38458, NM(1035), SITE(44633))); }) : Value((-num(get(s2_38458, NM(127), SITE(44634)))))); (num(t71745) * std::cos(num(phi_38431->v))); })); }));
}
// at 115857
Value w4520(const Call& c) { (void)c;   const double y02_38488 = num(c.fn->held_()[0]); const Value X_38440 = c.fn->held_()[1]; const Value ex_38446 = c.fn->held_()[2]; const Value eb_38447 = c.fn->held_()[3]; const Value Z6_38441 = c.fn->held_()[4];  Value x_38489 = c[0]; Value y_38490 = c[1]; Value b_38491 = c[2]; 
Value q3_38492 = f4517(x_38489, b_38491, X_38440, ex_38446, eb_38447, Z6_38441);
return listed({element(q3_38492, 0.0), add(Value(y02_38488), y_38490), element(q3_38492, 1.0)});
}
// dim15 117119
Value f4633(Value c2_39151, double f3_39152) { 
return listed({Value((num(element(c2_39151, 0.0)) * f3_39152)), Value((num(element(c2_39151, 1.0)) * f3_39152)), Value((num(element(c2_39151, 2.0)) * f3_39152))});
}
// at18 117392
Value f4644(double X_39277, Value o_39278, double h4_39279, Value d_39280, Value mid5_39271, double ca_39269, double sa_39270) { 
double n3_39281 = std::exp((-Jpow(((num(o_39278) - num(mid5_39271)) / 1.7), 4.0))); double Q6_39282 = (X_39277 + (num(d_39280) * n3_39281));
return listed({Value(((ca_39269 * num(o_39278)) + (sa_39270 * Q6_39282))), Value(h4_39279), Value(((sa_39270 * num(o_39278)) - (ca_39269 * Q6_39282)))});
}
// steam2 117474
Value f4657(Value A3_39364, Value st6_39365) { Globals& G = *now_; 
Value m3_39366 = get(get(A3_39364, NM(4), SITE(45723)), NM(123), SITE(45724)); Value S37_39367 = ({ const Value t73383[] = {get(A3_39364, NM(4), SITE(45725))}; call(G.siteOf_2130, undefined, t73383, uint32_t(1)); });
if ((!equal(get(S37_39367, NM(524), SITE(45726)), TX(816)) || !truthy(get(st6_39365, NM(975), SITE(45727))))) {
return undefined;
}
if (!equal(get(A3_39364, NM(1870), SITE(45728)), m3_39366)) {
{
(void)({ const Value t73384 = m3_39366; set(A3_39364, NM(1870), t73384, SITE(45729)); t73384; });
(void)({ const Value t73385 = construct(global(NM(439), SITE(45730)), nullptr, uint32_t(0)); set(A3_39364, NM(1871), t73385, SITE(45731)); t73385; });
}
}
double n0_39368 = std::floor(({ double t73387 = (({ Value t73386 = get(st6_39365, NM(78), SITE(45732)); (num(t73386) - num(get(m3_39366, NM(78), SITE(45733)))); }) - 8.0); (t73387 / G.G14_4064); })); Value l_39369 = Value(array()); Value e_39370 = get(A3_39364, NM(633), SITE(45734)); Value L5_39371 = ({ Value t73389; t73389 = ({ const Value t73390 = get(A3_39364, NM(1157), SITE(45735)); if (t73390.none()) goto L73388; get(t73390, NM(192), SITE(45736)); }); L73388: t73389; });
double made5_39373 = 0.0;
{ double n3_39380 = n0_39368;
for (; (n3_39380 < (n0_39368 + 4.0)); (n3_39380 = (n3_39380 + 1.0))) {
for (Walk t73392(listed({Value((-1.0)), Value(1.0)})); t73392.next();) { Value s2_39381 = t73392.now();
{
double k_39382 = ({ double t73393 = (n3_39380 * 2.0); (t73393 + double(less(s2_39381, Value(0.0), 1))); });
Value q2_39383 = ({ const Value t73394 = get(A3_39364, NM(1871), SITE(45737)); ({ const Value t73395[] = {Value(k_39382)}; invoke(t73394, NM(197), SITE(45738), t73395, uint32_t(1)); }); });
if (!truthy(q2_39383)) {
{
if (truthy(({ const double t73396 = made5_39373; made5_39373 = (t73396 + 1.0); t73396; }))) {
continue;
}
(void)({ const Value t73397 = get(A3_39364, NM(1871), SITE(45739)); ({ const Value t73398[] = {Value(k_39382), (q2_39383 = get(({ double t73399 = n3_39380; f2160(S37_39367, Value(t73399), s2_39381, get(m3_39366, NM(1808), SITE(45740)), MISSING); }), NM(1872), SITE(45741)))}; invoke(t73397, NM(200), SITE(45742), t73398, uint32_t(2)); }); });
}
}
for (Walk t73400(q2_39383); t73400.next();) { Value p_39384 = t73400.now();
for (Walk t73401(({ const Value t73403[] = {p_39384, get(st6_39365, NM(154), SITE(45743)), Value(0.0)}; call(G.puffs2_2128, undefined, t73403, uint32_t(3)); })); t73401.next();) { const Value t73402 = listOf(t73401.now()); Value dx_39385 = element(t73402, 0.0); Value y_39386 = element(t73402, 1.0); Value r_39387 = element(t73402, 2.0); Value a2_39388 = element(t73402, 3.0);
{
Value w_39389 = ({ const Value t73404 = get(A3_39364, NM(1443), SITE(45744)); ({ const Value t73405[] = {add(({ Value t73406 = get(m3_39366, NM(78), SITE(45745)); add(t73406, get(p_39384, NM(114), SITE(45746))); }), dx_39385), (less(s2_39381, Value(0.0), 0) ? Value(({ double t73407 = (G.EL2_4056 - 0.15); (t73407 - num(get(p_39384, NM(248), SITE(45747)))); })) : ({ double t73408 = (G.ER2_4057 + 0.15); add(Value(t73408), get(p_39384, NM(248), SITE(45748))); })), y_39386}; invoke(t73404, NM(1005), SITE(45749), t73405, uint32_t(3)); }); });
(void)({ const Value t73409 = l_39369; ({ const Value t73410[] = {listed({Value(({ Value t73411 = element(w_39389, 0.0); (num(t73411) - num(element(e_39370, 0.0))); })), Value(({ Value t73412 = element(w_39389, 1.0); (num(t73412) - num(element(e_39370, 1.0))); })), Value(({ Value t73413 = element(w_39389, 2.0); (num(t73413) - num(element(e_39370, 2.0))); })), r_39387, f4658(get(p_39384, NM(160), SITE(45750)), L5_39371), a2_39388})}; invoke(t73409, NM(2), SITE(45751), t73410, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_39369, SITE(45752)))) {
return undefined;
}
Value g_39374 = get(get(A3_39364, NM(339), SITE(45753)), NM(266), SITE(45754)); Value X_39375 = get(A3_39364, NM(1578), SITE(45755)); Value b_39376 = ({ const Value t73415 = A3_39364; Value t73414 = get(t73415, NM(1873), SITE(45756)); if (!truthy(t73414)) { t73414 = ({ const Value t73416[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(549), SITE(45758)), t73416, uint32_t(1)); }); set(t73415, NM(1873), t73414, SITE(45757)); } t73414; });
double j_39377 = 0.0;
for (Walk t73417(({ const Value t73419 = l_39369; ({ const Value t73420[] = {Value(0.0), Value(160.0)}; invoke(t73419, NM(232), SITE(45759), t73420, uint32_t(2)); }); })); t73417.next();) { const Value t73418 = listOf(t73417.now()); Value x_39390 = element(t73418, 0.0); Value y_39391 = element(t73418, 1.0); Value z_39392 = element(t73418, 2.0); Value r_39393 = element(t73418, 3.0); Value c2_39394 = element(t73418, 4.0); Value a2_39395 = element(t73418, 5.0);
for (Walk t73421(G.CORNER2_4054); t73421.next();) { const Value t73422 = listOf(t73421.now()); Value u_39396 = element(t73422, 0.0); Value v_39397 = element(t73422, 1.0);
{
(void)({ double t73425 = ({ const double t73423 = j_39377; j_39377 = (t73423 + 1.0); t73423; }); ({ const Value t73424 = add(x_39390, Value(((num(element(X_39375, 0.0)) * num(u_39396)) * num(r_39393)))); put(b_39376, Value(t73425), t73424); t73424; }); });
(void)({ double t73428 = ({ const double t73426 = j_39377; j_39377 = (t73426 + 1.0); t73426; }); ({ const Value t73427 = add(y_39391, Value((num(v_39397) * num(r_39393)))); put(b_39376, Value(t73428), t73427); t73427; }); });
(void)({ double t73431 = ({ const double t73429 = j_39377; j_39377 = (t73429 + 1.0); t73429; }); ({ const Value t73430 = add(z_39392, Value(((num(element(X_39375, 2.0)) * num(u_39396)) * num(r_39393)))); put(b_39376, Value(t73431), t73430); t73430; }); });
(void)({ const Value t73433 = u_39396; put(b_39376, Value(({ const double t73432 = j_39377; j_39377 = (t73432 + 1.0); t73432; })), t73433); t73433; });
(void)({ const Value t73435 = v_39397; put(b_39376, Value(({ const double t73434 = j_39377; j_39377 = (t73434 + 1.0); t73434; })), t73435); t73435; });
(void)({ double t73438 = ({ const double t73436 = j_39377; j_39377 = (t73436 + 1.0); t73436; }); ({ const Value t73437 = element(c2_39394, 0.0); put(b_39376, Value(t73438), t73437); t73437; }); });
(void)({ double t73441 = ({ const double t73439 = j_39377; j_39377 = (t73439 + 1.0); t73439; }); ({ const Value t73440 = element(c2_39394, 1.0); put(b_39376, Value(t73441), t73440); t73440; }); });
(void)({ double t73444 = ({ const double t73442 = j_39377; j_39377 = (t73442 + 1.0); t73442; }); ({ const Value t73443 = element(c2_39394, 2.0); put(b_39376, Value(t73444), t73443); t73443; }); });
(void)({ const Value t73446 = a2_39395; put(b_39376, Value(({ const double t73445 = j_39377; j_39377 = (t73445 + 1.0); t73445; })), t73446); t73446; });
}
}
}
(void)({ const Value t73447 = g_39374; ({ const Value t73448[] = {get(g_39374, NM(1800), SITE(45760))}; invoke(t73447, NM(1801), SITE(45761), t73448, uint32_t(1)); }); });
(void)({ const Value t73449 = g_39374; ({ const Value t73450[] = {Value(false)}; invoke(t73449, NM(1802), SITE(45762), t73450, uint32_t(1)); }); });
(void)({ const Value t73451 = get(A3_39364, NM(339), SITE(45763)); ({ const Value t73452[] = {TX(2512)}; invoke(t73451, NM(797), SITE(45764), t73452, uint32_t(1)); }); });
(void)({ const Value t73453 = g_39374; ({ const Value t73454[] = {element(get(get(get(get(get(A3_39364, NM(339), SITE(45765)), NM(254), SITE(45766)), NM(581), SITE(45767)), NM(578), SITE(45768)), NM(54), SITE(45769)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t73453, NM(1803), SITE(45770), t73454, uint32_t(4)); }); });
(void)({ const Value t73455 = get(A3_39364, NM(339), SITE(45771)); ({ const Value t73456[] = {TX(2512), b_39376, Value(j_39377)}; invoke(t73455, NM(975), SITE(45772), t73456, uint32_t(3)); }); });
(void)({ const Value t73457 = g_39374; ({ const Value t73458[] = {Value(true)}; invoke(t73457, NM(1802), SITE(45773), t73458, uint32_t(1)); }); });
return undefined;
}
Value w4657(const Call& c) { (void)c;  return Value(f4657(c[0], c[1])); }
// at18 117519
Value f4661(Value X_39406, double o_39407, Value h4_39408, Value A3_39398, Value m3_39400, Value e_39403) { 
Value p_39409 = ({ const Value t73479 = get(A3_39398, NM(1443), SITE(45798)); ({ const Value t73480[] = {add(get(m3_39400, NM(78), SITE(45799)), X_39406), Value(o_39407), h4_39408}; invoke(t73479, NM(1005), SITE(45800), t73480, uint32_t(3)); }); });
return listed({Value(({ Value t73481 = element(p_39409, 0.0); (num(t73481) - num(element(e_39403, 0.0))); })), Value(({ Value t73482 = element(p_39409, 1.0); (num(t73482) - num(element(e_39403, 1.0))); })), Value(({ Value t73483 = element(p_39409, 2.0); (num(t73483) - num(element(e_39403, 2.0))); }))});
}
// pt 117691
Value f4687(double t_39530, Value a2_39524, Value b_39525, Value sag_39526) { 
return listed({({ Value t73726 = element(a2_39524, 0.0); add(t73726, Value((({ Value t73725 = element(b_39525, 0.0); (num(t73725) - num(element(a2_39524, 0.0))); }) * t_39530))); }), Value(({ Value t73729 = ({ Value t73728 = element(a2_39524, 1.0); add(t73728, Value((({ Value t73727 = element(b_39525, 1.0); (num(t73727) - num(element(a2_39524, 1.0))); }) * t_39530))); }); (num(t73729) - (((4.0 * num(sag_39526)) * t_39530) * (1.0 - t_39530))); })), ({ Value t73731 = element(a2_39524, 2.0); add(t73731, Value((({ Value t73730 = element(b_39525, 2.0); (num(t73730) - num(element(a2_39524, 2.0))); }) * t_39530))); })});
}
// quad2 117847
Value f4706(Value x_39687, Value ya_39688, Value y_39689, Value za_39690, Value col_39691, Value L5_39651, Value at18_39652, Value a2_39683, Value b_39684) { 
return ({ const Value t73941 = L5_39651; ({ const Value t73942[] = {({ const Value t73943[] = {a2_39683, ({ const Value t73944[] = {a2_39683}; call(x_39687, undefined, t73944, uint32_t(1)); }), ({ Value t73946 = get(a2_39683, NM(221), SITE(46132)); add(t73946, ({ const Value t73945[] = {get(a2_39683, NM(78), SITE(46133))}; call(ya_39688, undefined, t73945, uint32_t(1)); })); })}; call(at18_39652, undefined, t73943, uint32_t(3)); }), ({ const Value t73947[] = {b_39684, ({ const Value t73948[] = {b_39684}; call(x_39687, undefined, t73948, uint32_t(1)); }), ({ Value t73950 = get(b_39684, NM(221), SITE(46134)); add(t73950, ({ const Value t73949[] = {get(b_39684, NM(78), SITE(46135))}; call(ya_39688, undefined, t73949, uint32_t(1)); })); })}; call(at18_39652, undefined, t73947, uint32_t(3)); }), ({ const Value t73951[] = {b_39684, ({ const Value t73952[] = {b_39684}; call(za_39690, undefined, t73952, uint32_t(1)); }), ({ Value t73954 = get(b_39684, NM(221), SITE(46136)); add(t73954, ({ const Value t73953[] = {get(b_39684, NM(78), SITE(46137))}; call(y_39689, undefined, t73953, uint32_t(1)); })); })}; call(at18_39652, undefined, t73951, uint32_t(3)); }), ({ const Value t73955[] = {a2_39683, ({ const Value t73956[] = {a2_39683}; call(za_39690, undefined, t73956, uint32_t(1)); }), ({ Value t73958 = get(a2_39683, NM(221), SITE(46138)); add(t73958, ({ const Value t73957[] = {get(a2_39683, NM(78), SITE(46139))}; call(y_39689, undefined, t73957, uint32_t(1)); })); })}; call(at18_39652, undefined, t73955, uint32_t(3)); }), col_39691, Value(3.0)}; invoke(t73941, NM(1437), SITE(46140), t73942, uint32_t(6)); }); });
}
// G21 117968
Value f4732(double i2_39834, double y_39835, Value side8_39768, double s0_39762, Value l_39774, Value P15_39757) { 
return listed({Value(f4726(i2_39834, s0_39762, l_39774, P15_39757)), Value((num(side8_39768) * y_39835))});
}
// function 121927
Value w4926(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_40649 = c.fn->held_()[0]; const Value l_40870 = c.fn->held_()[1];  Value y_40871 = c[0]; 
Value v_40872 = ({ const Value t76188[] = {Value((num(y_40871) - num(base11_40649))), Value(0.0), Value((num(lengthOf(l_40870, SITE(47405))) - 1.0))}; call(G.clamp4_260, undefined, t76188, uint32_t(3)); }); double a2_40873 = std::floor(num(v_40872)); double b_40874 = Jmin((num(lengthOf(l_40870, SITE(47406))) - 1.0), (a2_40873 + 1.0));
return ((equal(element(l_40870, a2_40873), null) || equal(element(l_40870, b_40874), null)) ? null : ((std::fabs(({ Value t76190 = element(l_40870, a2_40873); (num(t76190) - num(element(l_40870, b_40874))); })) > 4.0) ? element(l_40870, a2_40873) : ({ const Value t76189[] = {element(l_40870, a2_40873), element(l_40870, b_40874), Value((num(v_40872) - a2_40873))}; call(G.mix3_261, undefined, t76189, uint32_t(3)); })));
}
// N35 122239
Value f4987(Value n3_41328) { 
return listed({element(n3_41328, 2.0), element(n3_41328, 1.0), element(n3_41328, 0.0)});
}
Value w4987(const Call& c) { (void)c;  return Value(f4987(c[0])); }
// wheel6 122250
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const Value at__41317 = c.fn->held_()[0]; const Value V32_41318 = c.fn->held_()[1]; const Value N35_41319 = c.fn->held_()[2]; const Value put7_40446 = c.fn->held_()[3]; const Value names6_41313 = c.fn->held_()[4]; const Value c2_40411 = c.fn->held_()[5]; const double S37_40398 = num(c.fn->held_()[6]); const double TT_40400 = num(c.fn->held_()[7]); const Value V5_40445 = c.fn->held_()[8]; const Value len3_40404 = c.fn->held_()[9];  Value a2_41359 = restArgs(c, 0); 
return ({ Arr* t76401 = array(2); spread(t76401, a2_41359); t76401->push(f4988(Value(object()), Value(0.0), at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, S37_40398, TT_40400, V5_40445, len3_40404)); const Value t76401r = call(G.wheelMesh_7010, undefined, t76401->a, uint32_t(t76401->n)); keep(t76401); t76401r; });
}
// at18 139876
Value f5091(double u_41826, double v_41827, double S37_41823, double C7_41824) { 
return glue({({ const Value t77709 = Value(((30.0 + (S37_41823 * u_41826)) + (C7_41824 * v_41827))); ({ const Value t77710[] = {Value(1.0)}; invoke(t77709, NM(195), SITE(48062), t77710, uint32_t(1)); }); }), TX(1), ({ const Value t77711 = Value((((-13.0) + (C7_41824 * u_41826)) - (S37_41823 * v_41827))); ({ const Value t77712[] = {Value(1.0)}; invoke(t77711, NM(195), SITE(48063), t77712, uint32_t(1)); }); })});
}
// table11 151298
Value w5220(const Call& c) { (void)c;     Value t_42869 = c[0]; Value r_42870 = restArgs(c, 1); 
Value s2_42871 = ({ const Value t79756 = r_42870; ({ const Value t79757[] = {TX(2)}; invoke(t79756, NM(17), SITE(49491), t79757, uint32_t(1)); }); });
return (truthy(s2_42871) ? glue({TX(2830), t_42869, TX(2831), s2_42871, TX(2832)}) : TX(2));
}
// function 151323
Value w5233(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_42893 = c.fn->held_()[0];  Value c2_42894 = c[0]; 
return Value(equal(({ const Value t79803[] = {c2_42894}; call(G.headOf2_4967, undefined, t79803, uint32_t(1)); }), head6_42893));
}
// function 158577
Value w5300(const Call& c) { Globals& G = *now_; (void)c;   const Value x_43243 = c.fn->held_()[0]; Box* z_43254 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_43255 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_43256 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_43261 = c[0]; 
return ({ const Value t80454[] = {x_43243, q2_43261, z_43254->v, nz_43255->v, short2_43256->v}; call(G.wideOf2_5178, undefined, t80454, uint32_t(5)); });
}
// function 164689
Value w5436(const Call& c) { (void)c;   Box* bodily_43801 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_44025 = c[0]; 
return Value(!f5434(x_44025, FAULTS2_43743));
}
// function 166486
Value w5565(const Call& c) { (void)c;   const Value speedOf_44324 = c.fn->held_()[0]; const Value D10_44301 = c.fn->held_()[1];  Value x_44455 = c[0]; Value y_44456 = c[1]; 
return Value(({ Value t82811 = f5531(y_44456, D10_44301); (num(t82811) - num(f5531(x_44455, D10_44301))); }));
}
// prize 166801
Value f5590(Value s2_44529, Value v_44530, Value what_44531, Value bonus_44532) { Globals& G = *now_; if (missing(what_44531)) what_44531 = TX(3314); if (missing(bonus_44532)) bonus_44532 = Value(true); 
(void)(v_44530 = Value(Jround(({ double t83039 = ({ Value t83034 = v_44530; (num(t83034) * num((truthy(bonus_44532) ? ({ Value t83033 = G.LEVELPAY_5502; element(t83033, get(s2_44529, NM(465), SITE(52491))); }) : Value(1.0)))); }); (t83039 * (truthy(({ const bool t83038 = equal(what_44531, TX(3314)); !t83038 ? Value(t83038) : ({ Value t83036; t83036 = ({ const Value t83037 = get(s2_44529, NM(2200), SITE(52492)); if (t83037.none()) goto L83035; get(t83037, NM(2096), SITE(52493)); }); L83035: t83036; }); })) ? G.CLUTCHPAY_5505 : 1.0)); }))));
if (truthy(({ const Value t83043 = ({ Value t83041; t83041 = ({ const Value t83042 = get(s2_44529, NM(2200), SITE(52494)); if (t83042.none()) goto L83040; get(t83042, NM(61), SITE(52495)); }); L83040: t83041; }); !truthy(t83043) ? t83043 : Value(equal(what_44531, TX(3314))); }))) {
(void)(v_44530 = Value(Jround(({ Value t83044 = v_44530; (num(t83044) * num(get(get(s2_44529, NM(2200), SITE(52496)), NM(61), SITE(52497)))); }))));
}
(void)f5589(s2_44529, v_44530, what_44531);
if (truthy(({ const Value t83048 = ({ const Value t83045 = get(s2_44529, NM(2134), SITE(52498)); !truthy(t83045) ? t83045 : Value(less(v_44530, Value(0.0), 1)); }); !truthy(t83048) ? t83048 : ({ const Value t83046 = listed({TX(3314), TX(3315)}); ({ const Value t83047[] = {what_44531}; invoke(t83046, NM(306), SITE(52499), t83047, uint32_t(1)); }); }); }))) {
{
double q2_44533 = ({ Value t83049 = get(get(s2_44529, NM(2134), SITE(52500)), NM(12), SITE(52501)); Jmin(num(t83049), Jround((num(v_44530) * 0.3))); });
(void)({ const Value t83050 = get(s2_44529, NM(2134), SITE(52502)); const Value t83052 = get(t83050, NM(12), SITE(52503)); const double t83053 = (num(t83052) - q2_44533); set(t83050, NM(12), Value(t83053), SITE(52504)); t83053; });
(void)f5589(s2_44529, Value((-q2_44533)), TX(3316));
if (less(get(get(s2_44529, NM(2134), SITE(52505)), NM(12), SITE(52506)), Value(0.0), 2)) {
{
(void)({ const Value t83054 = null; set(s2_44529, NM(2134), t83054, SITE(52507)); t83054; });
(void)({ const Value t83055[] = {s2_44529, TX(3317)}; call(G.note_5529, undefined, t83055, uint32_t(2)); });
}
}
}
}
return v_44530;
}
Value w5590(const Call& c) { (void)c;  return Value(f5590(c[0], c[1], c[2], c[3])); }
// function 167099
Value w5613(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44632 = c.fn->held_()[0];  Value c2_44639 = c[0]; 
return ({ const Value t83368 = ({ const Value t83366[] = {get(c2_44639, NM(141), SITE(52725))}; call(G.roadable_5539, undefined, t83366, uint32_t(1)); }); !truthy(t83368) ? t83368 : ({ const Value t83367[] = {s2_44632, c2_44639}; call(G.ready6_5564, undefined, t83367, uint32_t(2)); }); });
}
// whoSells 167307
Value f5642(Value s2_44731, Value i_44732, Value mood_44733) { Globals& G = *now_; 
Value all6_44734 = ({ const Value t83738 = ({ const Value t83736 = element(G.SELLER_5619, mood_44733); ({ const Value t83737[] = {Value(function(w5643, "", 1, {i_44732}, 2))}; invoke(t83736, NM(53), SITE(53064), t83737, uint32_t(1)); }); }); ({ const Value t83739[] = {Value(function(w5644, "", 1, {}, 2))}; invoke(t83738, NM(16), SITE(53065), t83739, uint32_t(1)); }); }); Value had_44735 = ({ const Value t83741 = get(s2_44731, NM(2102), SITE(53068)); Value t83740 = get(t83741, NM(2281), SITE(53066)); if (!truthy(t83740)) { t83740 = Value(array()); set(t83741, NM(2281), t83740, SITE(53067)); } t83740; }); Value here3_44736 = ({ const Value t83742 = get(s2_44731, NM(1274), SITE(53069)); ({ const Value t83743[] = {Value(function(w5645, "", 1, {}, 2))}; invoke(t83742, NM(16), SITE(53070), t83743, uint32_t(1)); }); }); Value fresh5_44737 = ({ const Value t83744 = all6_44734; ({ const Value t83745[] = {Value(function(w5646, "", 1, {here3_44736, had_44735}, 2))}; invoke(t83744, NM(53), SITE(53071), t83745, uint32_t(1)); }); }); Value some2_44738 = (truthy(lengthOf(fresh5_44737, SITE(53073))) ? fresh5_44737 : ({ const Value t83746 = all6_44734; ({ const Value t83747[] = {Value(function(w5647, "", 1, {here3_44736, had_44735}, 2))}; invoke(t83746, NM(53), SITE(53072), t83747, uint32_t(1)); }); })); Value from3_44739 = ({ const Value t83748[] = {s2_44731, (truthy(lengthOf(some2_44738, SITE(53074))) ? some2_44738 : all6_44734)}; call(G.pick4_5457, undefined, t83748, uint32_t(2)); });
(void)({ const Value t83749 = had_44735; ({ const Value t83750[] = {from3_44739}; invoke(t83749, NM(2), SITE(53075), t83750, uint32_t(1)); }); });
if (less(lengthOf(had_44735, SITE(53076)), Value(12.0), 1)) {
(void)({ const Value t83751 = had_44735; invoke(t83751, NM(272), SITE(53077), nullptr, uint32_t(0)); });
}
return from3_44739;
}
// function 168529
Value w5693(const Call& c) { (void)c;     Value g_44903 = c[0]; 
return add(TX(3575), g_44903);
}
// giveFan 169331
bool f5767(Value s2_45204, Value o_45205) { Globals& G = *now_; 
if (truthy(({ const Value t85714 = ({ const bool t85711 = !truthy(element(G.CARS6_5463, 33.0)); t85711 ? Value(t85711) : get(get(s2_45204, NM(2102), SITE(55102)), NM(1785), SITE(55103)); }); truthy(t85714) ? t85714 : Value(!truthy(({ const Value t85712 = get(o_45205, NM(82), SITE(55104)); ({ const Value t85713[] = {TX(3858)}; invoke(t85712, NM(306), SITE(55105), t85713, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t85716 = get(s2_45204, NM(2102), SITE(55107)); ({ const Value t85715 = get(s2_45204, NM(438), SITE(55106)); set(t85716, NM(1785), t85715, SITE(55108)); t85715; }); });
Value c2_45206 = f5591(s2_45204, Value(33.0), Value(0.0));
(void)({ const Value t85717 = global(NM(51), SITE(55109)); ({ const Value t85718[] = {c2_45206, made(SHAPE(946), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(879), {TX(3320), Value(95.0)})})}; invoke(t85717, NM(470), SITE(55110), t85718, uint32_t(2)); }); });
(void)({ const Value t85719 = get(s2_45204, NM(1503), SITE(55111)); ({ const Value t85720[] = {c2_45206}; invoke(t85719, NM(2), SITE(55112), t85720, uint32_t(1)); }); });
(void)({ const Value t85721[] = {s2_45204, glue({TX(3872), ({ const Value t85722[] = {Value(33.0)}; call(G.carName_5469, undefined, t85722, uint32_t(1)); }), TX(3873)}), TX(3024)}; call(G.note_5529, undefined, t85721, uint32_t(3)); });
return true;
}
// work 169344
Value w5769(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45207 = c.fn->held_()[0];   
(void)f5589(s2_45207, Value(G.WINTERPAY_5513), TX(3880));
(void)({ const Value t85760[] = {s2_45207, ({ const Value t85761[] = {s2_45207, TX(3881), listed({TX(3882), TX(3883), glue({TX(3884), (truthy(lengthOf(get(s2_45207, NM(1503), SITE(55154)), SITE(55155))) ? glue({TX(3172), ({ const Value t85762[] = {get(element(get(s2_45207, NM(1503), SITE(55152)), 0.0), NM(141), SITE(55153))}; call(G.ride5_5478, undefined, t85762, uint32_t(1)); })}) : TX(3885)), TX(3886)})})}; call(G.say3_5461, undefined, t85761, uint32_t(3)); })}; call(G.note_5529, undefined, t85760, uint32_t(2)); });
return undefined;
}
// function 169531
Value w5820(const Call& c) { (void)c;   const Value q2_45312 = c.fn->held_()[0];  Value c3_45315 = c[0]; 
return ({ Value t86155; t86155 = ({ const Value t86157 = ({ const Value t86156 = q2_45312; if (t86156.none()) goto L86154; get(t86156, NM(1503), SITE(55503)); }); if (t86157.none()) goto L86154; ({ const Value t86158[] = {get(c3_45315, NM(141), SITE(55504))}; invoke(t86157, NM(306), SITE(55505), t86158, uint32_t(1)); }); }); L86154: t86155; });
}
// function 171550
Value w5944(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_45786 = truthy(c.fn->held_()[0]); const Value t_45788 = c.fn->held_()[1];  Value p2_45794 = c[0]; 
return (clu_45786 ? ({ const Value t87224[] = {p2_45794, made(SHAPE(976), {Value(less(t_45788, Value(2.5), 1))})}; call(G.clutch_1909, undefined, t87224, uint32_t(2)); }) : ({ const Value t87225[] = {p2_45794}; call(G.gears_1946, undefined, t87225, uint32_t(1)); }));
}
// function 171581
Value w5954(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45831 = c[0]; 
return ({ const Value t87292[] = {p2_45831}; call(G.silencer_1911, undefined, t87292, uint32_t(1)); });
}
// function 171851
Value w5971(const Call& c) { (void)c;   const Value w_45896 = c.fn->held_()[0]; const Value k_45893 = c.fn->held_()[1];  Value p2_45913 = c[0]; 
return ({ const Value t87475 = p2_45913; ({ const Value t87476[] = {Value(0.0), Value(0.0), Value((num(w_45896) / num(k_45893))), Value(0.14), TX(4242)}; invoke(t87475, NM(158), SITE(56339), t87476, uint32_t(5)); }); });
}
// function 173655
Value w6118(const Call& c) { (void)c;   const Value H6_46338 = c.fn->held_()[0];  Value p2_46402 = c[0]; 
(void)({ const Value t88978 = p2_46402; ({ const Value t88979[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4532)}; invoke(t88978, NM(158), SITE(57113), t88979, uint32_t(5)); }); });
(void)({ const Value t88980 = p2_46402; ({ const Value t88981[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4533), Value(0.0)}; invoke(t88980, NM(158), SITE(57114), t88981, uint32_t(6)); }); });
(void)({ const Value t88982 = p2_46402; ({ const Value t88983[] = {TX(4534), Value(0.15), Value(0.33), Value(0.055), TX(4342)}; invoke(t88982, NM(153), SITE(57115), t88983, uint32_t(5)); }); });
{ double n3_46403 = 0.0;
for (; (n3_46403 < 6.0); (n3_46403 = (n3_46403 + 1.0))) {
(void)({ const Value t88985 = p2_46402; ({ const Value t88986[] = {listed({listed({Value(0.04), Value((0.28 - (n3_46403 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_46403 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_46403 * 0.035)))})}), TX(4535), Value(0.005)}; invoke(t88985, NM(204), SITE(57116), t88986, uint32_t(3)); }); });
} }
(void)({ const Value t88987 = p2_46402; ({ const Value t88988[] = {(less(get(H6_46338, NM(1177), SITE(57118)), Value(1.0), 1) ? add(get(H6_46338, NM(1177), SITE(57117)), TX(4536)) : TX(4537)), Value(0.15), Value(0.03), Value(0.05), TX(4515)}; invoke(t88987, NM(153), SITE(57119), t88988, uint32_t(5)); }); });
return undefined;
}
// X 174213
double f6163(double q2_46499, double a2_46496) { 
return ((a2_46496 + 0.1) + (q2_46499 * 0.135));
}
// function 174257
Value w6169(const Call& c) { (void)c;     Value p2_46521 = c[0]; 
return f1921(p2_46521, Value(15.0), made(SHAPE(392), {Value(0.0), TX(4629)}));
}
// function 175305
Value w6342(const Call& c) { (void)c;   const Value d1_47028 = c.fn->held_()[0]; const Value d0_47027 = c.fn->held_()[1];  Value q2_47034 = c[0]; 
return Value(({ Value t90426 = get(q2_47034, NM(50), SITE(57993)); equal(t90426, ({ Value t90423; t90423 = ({ const Value t90425 = ({ const Value t90424 = d1_47028; truthy(t90424) ? t90424 : d0_47027; }); if (t90425.none()) goto L90422; get(t90425, NM(50), SITE(57994)); }); L90422: t90423; })); }));
}
// function 175483
Value w6366(const Call& c) { (void)c;   const Value wx_47164 = c.fn->held_()[0];  Value p3_47182 = c[0]; 
(void)({ const Value t90651 = p3_47182; ({ const Value t90652[] = {wx_47164, Value(1.12), Value(0.8), Value(0.82), ({ const Value t90653 = p3_47182; ({ const Value t90654[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4761)}), listed({Value(1.0), TX(4762)})}; invoke(t90653, NM(266), SITE(58167), t90654, uint32_t(6)); }); }), Value(0.0)}; invoke(t90651, NM(158), SITE(58168), t90652, uint32_t(6)); }); });
return undefined;
}
// function 175614
Value w6392(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47274 = c.fn->held_()[0]; const double F7_47277 = num(c.fn->held_()[1]); const bool lift6_47275 = truthy(c.fn->held_()[2]); const Value t_47284 = c.fn->held_()[3]; const double run9_47290 = num(c.fn->held_()[4]); const double y02_47281 = num(c.fn->held_()[5]); const double mouth2_47282 = num(c.fn->held_()[6]);  Value p_47292 = c[0]; 
(void)({ const Value t90844 = p_47292; ({ const Value t90845[] = {ex_47274, Value(F7_47277), Value(function(w6393, "", 1, {Value(lift6_47275), t_47284}, 2))}; invoke(t90844, NM(419), SITE(58261), t90845, uint32_t(3)); }); });
if ((run9_47290 > 0.03)) {
{
double w_47295 = (0.008 + (0.016 * run9_47290));
(void)({ const Value t90846 = p_47292; ({ const Value t90847[] = {listed({listed({ex_47274, Value(y02_47281)}), listed({add(ex_47274, Value((0.006 * std::sin((num(t_47284) * 23.0))))), ({ const Value t90848[] = {Value(y02_47281), Value(mouth2_47282), ({ const Value t90849[] = {t_47284, Value(0.6), Value(0.8)}; call(G.S21_5996, undefined, t90849, uint32_t(3)); })}; call(G.mix27_5992, undefined, t90848, uint32_t(3)); })})}), TX(4209), Value(w_47295)}; invoke(t90846, NM(204), SITE(58262), t90847, uint32_t(3)); }); });
(void)({ const Value t90850 = p_47292; ({ const Value t90851[] = {listed({listed({Value((num(ex_47274) - (w_47295 * 0.25))), Value((y02_47281 - 0.05))}), listed({Value((num(ex_47274) - (w_47295 * 0.25))), ({ const Value t90852[] = {Value(y02_47281), Value(mouth2_47282), Value((num(({ const Value t90853[] = {t_47284, Value(0.6), Value(0.8)}; call(G.S21_5996, undefined, t90853, uint32_t(3)); })) * 0.8))}; call(G.mix27_5992, undefined, t90852, uint32_t(3)); })})}), TX(4777), Value(0.004)}; invoke(t90850, NM(204), SITE(58263), t90851, uint32_t(3)); }); });
}
}
return undefined;
}
// function 175653
Value w6401(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47302 = c.fn->held_()[0];  Value p2_47315 = c[0]; 
(void)({ const Value t90898 = p2_47315; ({ const Value t90899[] = {Value((-0.5)), Value(0.0), G.creeper_1902}; invoke(t90898, NM(419), SITE(58282), t90899, uint32_t(3)); }); });
(void)({ const Value t90900 = p2_47315; ({ const Value t90901[] = {Value(0.0), Value(0.1), Value(function(w6402, "", 1, {G21_47302}, 2)), Value(0.0), Value(0.72)}; invoke(t90900, NM(419), SITE(58283), t90901, uint32_t(5)); }); });
return undefined;
}
// function 175655
Value w6402(const Call& c) { (void)c;   const Value G21_47302 = c.fn->held_()[0];  Value p3_47316 = c[0]; 
return ({ Value t90902 = get(G21_47302, NM(141), SITE(58284)); f1921(p3_47316, t90902, made(SHAPE(960), {Value(0.0)})); });
}
// at 178554
Value w6560(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_47966 = c.fn->held_()[0]; const double B13_47969 = num(c.fn->held_()[1]); const double A3_47968 = num(c.fn->held_()[2]); const Value d_47963 = c.fn->held_()[3]; const Value P15_47964 = c.fn->held_()[4];  Value t_47972 = c[0]; 
Value o_47973 = made(SHAPE(1152), {TX(4694), add(a2_47966, Value(0.95)), Value((-1.0)), (less(t_47972, Value(B13_47969), 0) ? TX(1280) : TX(1279)), TX(4585), TX(4872), t_47972}); Value y_47974 = ({ Obj* t92001 = object(6); t92001->put(NM(731), TX(3117)); t92001->put(NM(7), a2_47966); t92001->put(NM(145), Value(1.0)); t92001->put(NM(144), (less(t_47972, Value(A3_47968), 0) ? TX(1113) : (less(t_47972, Value((B13_47969 + 1.4)), 0) ? TX(70) : TX(1025)))); t92001->put(NM(153), t_47972); copyInto(t92001, (less(t_47972, Value((B13_47969 + 1.4)), 1) ? made(SHAPE(169), {TX(977)}) : Value(0.0))); Value{t92001}; });
(void)({ const Value t92002 = ((less(t_47972, Value(B13_47969), 1) && less(t_47972, Value((B13_47969 + 1.4)), 0)) ? made(SHAPE(1033), {Value((0.16 * Jmax(0.0, std::sin(((num(t_47972) - B13_47969) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_47974, NM(832), t92002, SITE(59052)); t92002; });
if (!truthy(get(y_47974, NM(832), SITE(59053)))) {
(void)eraseName(y_47974, NM(832));
}
if ((less(t_47972, Value(B13_47969), 1) && less(t_47972, Value((B13_47969 + 1.4)), 0))) {
(void)({ const Value t92003 = made(SHAPE(1033), {Value((0.16 * Jmax(0.0, std::sin((((num(t_47972) - B13_47969) * 6.0) - 2.0)))))}); set(o_47973, NM(832), t92003, SITE(59054)); t92003; });
}
return ({ Obj* t92004 = object(4); t92004->put(NM(1099), Value(object())); copyInto(t92004, (truthy(({ const Value t92005[] = {t_47972, Value(A3_47968), Value(B13_47969)}; call(G.on11_6109, undefined, t92005, uint32_t(3)); })) ? made(SHAPE(1153), {Value(1.0), Value(array())}) : made(SHAPE(1154), {listed({o_47973, y_47974})}))); t92004->put(NM(200), made(SHAPE(1145), {({ const Value t92006[] = {get(d_47963, NM(2252), SITE(59055))}; call(G.sec6_6116, undefined, t92006, uint32_t(1)); }), Value(0.0)})); t92004->put(NM(387), (truthy(({ const Value t92007[] = {t_47972, Value(A3_47968), Value(B13_47969)}; call(G.on11_6109, undefined, t92007, uint32_t(3)); })) ? listed({Value(function(w6561, "", 1, {P15_47964, d_47963, t_47972, Value(A3_47968)}, 2))}) : (less(t_47972, Value(B13_47969), 1) ? listed({Value(function(w6562, "", 1, {t_47972, Value(B13_47969), a2_47966}, 2))}) : Value(array())))); Value{t92004}; });
}
// function 178616
Value w6572(const Call& c) { (void)c;   const Value t_47991 = c.fn->held_()[0];  Value p3_48013 = c[0]; 
{ double n3_48014 = 0.0;
for (; (n3_48014 < 3.0); (n3_48014 = (n3_48014 + 1.0))) {
{
Value f3_48015 = f61(t_47991, 0.5, n3_48014, Value(3.0), undefined);
(void)({ const Value t92064 = p3_48013; ({ const Value t92065[] = {Value((0.03 * std::sin(({ double t92066 = (num(f3_48015) * 7.0); (t92066 + n3_48014); })))), Value((0.95 + (num(f3_48015) * 0.3))), Value((0.02 + (0.03 * num(f3_48015)))), glue({TX(4885), Value((0.3 * (1.0 - num(f3_48015)))), TX(22)}), Value(0.0)}; invoke(t92064, NM(143), SITE(59088), t92065, uint32_t(5)); }); });
}
} }
return undefined;
}
// byPlace 187332
Value f6629(Value list5_48259, Value more8_48260) { Globals& G = *now_; 
Value all6_48261 = Value(array()); Value l_48262 = ({ const Value t92675[] = {list5_48259}; call(G.inPlay_4961, undefined, t92675, uint32_t(1)); });
for (Walk t92676(({ Arr* t92677 = array(2); spread(t92677, list5_48259); spread(t92677, more8_48260); Value{t92677}; })); t92676.next();) { Value c2_48263 = t92676.now();
(void)({ const Value t92678 = c2_48263; put(all6_48261, get(c2_48263, NM(141), SITE(59568)), t92678); t92678; });
}
(void)({ Value t92680 = get(global(NM(2483), SITE(59569)), NM(2484), SITE(59570)); ({ const Value t92679 = Value(function(w6630, "", 0, {l_48262}, 2)); put(all6_48261, t92680, t92679); t92679; }); });
(void)({ const Value t92681 = Value(function(w6631, "", 1, {list5_48259}, 2)); set(all6_48261, NM(381), t92681, SITE(59571)); t92681; });
return all6_48261;
}
// keepWear 187557
Value f6644() { Globals& G = *now_; 
Value t_48302 = get(G.host4_6487, NM(586), SITE(59757));
if (truthy(({ const Value t92845 = ({ const Value t92842 = ({ const Value t92840 = ({ const Value t92838 = get(G.S36_6506, NM(440), SITE(59758)); truthy(t92838) ? t92838 : Value(!equal(get(get(G.S36_6506, NM(2503), SITE(59759)), NM(2504), SITE(59760)), Value(2.0))); }); truthy(t92840) ? t92840 : Value(({ Value t92839 = get(G.S36_6506, NM(2497), SITE(59761)); equal(t92839, ({ 0.0; undefined; })); })); }); truthy(t92842) ? t92842 : Value(({ Value t92841 = get(t_48302, NM(1968), SITE(59762)); equal(t92841, ({ 0.0; undefined; })); })); }); truthy(t92845) ? t92845 : Value((({ Value t92844 = ({ const Value t92843 = global(NM(585), SITE(59763)); invoke(t92843, NM(586), SITE(59764), nullptr, uint32_t(0)); }); (num(t92844) - num(get(G.S36_6506, NM(2501), SITE(59765)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t92847 = get(G.S36_6506, NM(156), SITE(59770)); Value t92848 = get(G.S36_6506, NM(2497), SITE(59771)); ({ const Value t92846 = listed({Value(Jmax(0.0, num(get(t_48302, NM(1968), SITE(59766))))), Value(Jmax(0.0, num(get(t_48302, NM(1975), SITE(59767))))), get(t_48302, NM(1422), SITE(59768)), Value((less(get(t_48302, NM(2098), SITE(59769)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t92847, t92848, t92846); t92846; }); });
(void)({ const Value t92849 = G.store4_4979; ({ const Value t92850[] = {TX(5016), get(G.S36_6506, NM(156), SITE(59772))}; invoke(t92849, NM(200), SITE(59773), t92850, uint32_t(2)); }); });
return undefined;
}
Value w6644(const Call& c) { (void)c;  return Value(f6644()); }
// function 189505
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     const Value t93524 = listOf(c[0]); Value v_48449 = element(t93524, 0.0); Value n3_48450 = element(t93524, 1.0); 
return glue({TX(5113), v_48449, TX(5114), (equal(v_48449, (truthy(call(G.dragging_6817, undefined, nullptr, uint32_t(0))) ? TX(5101) : TX(3318))) ? TX(2519) : TX(2)), TX(2943), Value(equal(v_48449, (truthy(call(G.dragging_6817, undefined, nullptr, uint32_t(0))) ? TX(5101) : TX(3318)))), TX(5058), n3_48450, TX(5108)});
}
// function 190130
Value w6704(const Call& c) { (void)c;   const Value h4_48478 = c.fn->held_()[0];  Value c3_48483 = c[0]; Value k_48484 = c[1]; 
if (truthy(c3_48483)) {
{
(void)({ const Value t93793 = c3_48483; put(get(h4_48478, NM(944), SITE(60780)), k_48484, t93793); t93793; });
(void)({ const Value t93794 = global(NM(51), SITE(60781)); ({ const Value t93795[] = {({ Value t93796 = get(get(h4_48478, NM(586), SITE(60782)), NM(1545), SITE(60783)); element(t93796, add(k_48484, Value(1.0))); }), made(SHAPE(1204), {c3_48483, get(c3_48483, NM(160), SITE(60784))})}; invoke(t93794, NM(470), SITE(60785), t93795, uint32_t(2)); }); });
}
}
return undefined;
}
// people8 190923
Value f6719(Value t_48569, double dt_48570) { Globals& G = *now_; 
Value sc_48571 = (equal(get(G.S36_6506, NM(1183), SITE(61539)), TX(39)) ? get(G.strip5_6498, NM(2161), SITE(61538)) : null); Value out10_48572 = ({ const Value t94409 = ({ Value t94407; t94407 = ({ const Value t94408 = sc_48571; if (t94408.none()) goto L94406; get(t94408, NM(2583), SITE(61540)); }); L94406: t94407; }); truthy(t94409) ? t94409 : Value(0.0); }); Value jet_48573 = ({ const Value t94413 = ({ Value t94411; t94411 = ({ const Value t94412 = sc_48571; if (t94412.none()) goto L94410; get(t94412, NM(1790), SITE(61541)); }); L94410: t94411; }); truthy(t94413) ? t94413 : Value(0.0); });
if (!equal(jet_48573, G.wasJet_6873)) {
(void)({ const Value t94414 = G.host4_6487; ({ const Value t94415[] = {TX(2972), made(SHAPE(1179), {Value(77.0), (G.wasJet_6873 = jet_48573)})}; invoke(t94414, NM(2494), SITE(61542), t94415, uint32_t(2)); }); });
}
if ((!equal(out10_48572, G.wasOut_6872) && (((std::fabs((num(out10_48572) - num(G.wasOut_6872))) > 0.02) || equal(out10_48572, Value(1.0))) || equal(out10_48572, Value(0.0))))) {
{
(void)({ const Value t94416 = G.host4_6487; ({ const Value t94417[] = {TX(2972), made(SHAPE(1179), {Value(74.0), out10_48572})}; invoke(t94416, NM(2494), SITE(61543), t94417, uint32_t(2)); }); });
if (equal(out10_48572, Value(1.0))) {
(void)({ const Value t94418 = G.stand7_6489; ({ const Value t94419[] = {TX(5284)}; invoke(t94418, NM(132), SITE(61544), t94419, uint32_t(1)); }); });
}
(void)(G.wasOut_6872 = out10_48572);
}
}
Value m3_48574 = (equal(get(G.S36_6506, NM(1183), SITE(61547)), TX(39)) ? get(get(G.strip5_6498, NM(2161), SITE(61545)), NM(1424), SITE(61546)) : null);
if (!equal(m3_48574, G.man3_6870)) {
{
(void)(G.man3_6870 = m3_48574);
(void)(G.gone_6871 = false);
if (truthy(m3_48574)) {
(void)({ const Value t94420 = G.stand7_6489; ({ const Value t94421[] = {TX(2983)}; invoke(t94420, NM(132), SITE(61548), t94421, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t94429 = ({ const Value t94425 = ({ const Value t94423 = ({ const Value t94422 = G.man3_6870; !truthy(t94422) ? t94422 : Value(!G.gone_6871); }); !truthy(t94423) ? t94423 : get(G.man3_6870, NM(763), SITE(61549)); }); !truthy(t94425) ? t94425 : Value(({ Value t94424 = get(G.man3_6870, NM(164), SITE(61550)); less(t94424, Value((num(lengthOf(get(G.man3_6870, NM(763), SITE(61551)), SITE(61552))) - 2.0)), 3); })); }); !truthy(t94429) ? t94429 : Value(equal(({ Value t94427; t94427 = ({ const Value t94428 = get(G.man3_6870, NM(254), SITE(61553)); if (t94428.none()) goto L94426; get(t94428, NM(1089), SITE(61554)); }); L94426: t94427; }), TX(71))); }))) {
{
(void)(G.gone_6871 = true);
(void)({ const Value t94430 = G.stand7_6489; ({ const Value t94431[] = {TX(71)}; invoke(t94430, NM(132), SITE(61555), t94431, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t94433 = ({ const bool t94432 = equal(get(G.S36_6506, NM(1183), SITE(61556)), TX(3025)); !t94432 ? Value(t94432) : get(G.S36_6506, NM(2513), SITE(61557)); }); !truthy(t94433) ? t94433 : Value(!truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_6800, NM(150), SITE(61558)))) {
(void)({ const Value t94434 = G.tour_6800; invoke(t94434, NM(399), SITE(61559), nullptr, uint32_t(0)); });
}
Value w_48575 = get(G.tour_6800, NM(150), SITE(61560)); double o_48576 = ({ Value t94436 = G.station4_6490; ({ const double t94435 = (double(i32(num(get(G.station4_6490, NM(146), SITE(61561)))) | i32(0.0)) + 1.0); set(t94436, NM(146), Value(t94435), SITE(61562)); t94435; }); });
if (((Jmod(o_48576, 15.0) == 1.0) || !truthy(get(G.station4_6490, NM(531), SITE(61563))))) {
(void)({ Value t94440 = G.station4_6490; ({ const Value t94439 = ({ const Value t94437 = w_48575; ({ const Value t94438[] = {get(G.tour_6800, NM(1864), SITE(61564)), get(G.tour_6800, NM(133), SITE(61565))}; invoke(t94437, NM(54), SITE(61566), t94438, uint32_t(2)); }); }); set(t94440, NM(531), t94439, SITE(61567)); t94439; }); });
}
Value a2_48577 = get(G.station4_6490, NM(531), SITE(61568));
{
double f3_48578 = (truthy(({ Value t94442; t94442 = ({ const Value t94443 = get(G.tour_6800, NM(1582), SITE(61570)); if (t94443.none()) goto L94441; get(t94443, NM(2585), SITE(61571)); }); L94441: t94442; })) ? (truthy(get(G.tour_6800, NM(2584), SITE(61569))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_48578), get(G.station4_6490, NM(387), SITE(61572))) || (Jmod(o_48576, 90.0) == 2.0))) {
{
(void)({ const double t94444 = f3_48578; set(G.station4_6490, NM(387), Value(t94444), SITE(61573)); t94444; });
(void)({ const Value t94445 = G.host4_6487; ({ const Value t94446[] = {TX(2972), made(SHAPE(1179), {Value(83.0), Value(f3_48578)})}; invoke(t94445, NM(2494), SITE(61574), t94446, uint32_t(2)); }); });
}
}
}
(void)({ Value t94451 = G.station4_6490; ({ const bool t94450 = equal(({ Value t94448; t94448 = ({ const Value t94449 = get(get(G.tour_6800, NM(478), SITE(61575)), NM(561), SITE(61576)); if (t94449.none()) goto L94447; get(t94449, NM(57), SITE(61577)); }); L94447: t94448; }), TX(42)); set(t94451, NM(2586), Value(t94450), SITE(61578)); t94450; }); });
(void)({ const Value t94452 = G.station4_6490; ({ const Value t94453[] = {({ Obj* t94454 = object(18); copyInto(t94454, get(G.tour_6800, NM(478), SITE(61579))); t94454->put(NM(218), (equal(({ Value t94461; t94461 = ({ const Value t94462 = get(get(G.tour_6800, NM(478), SITE(61586)), NM(561), SITE(61587)); if (t94462.none()) goto L94460; get(t94462, NM(57), SITE(61588)); }); L94460: t94461; }), TX(42)) ? Value(({ Value t94459 = ({ const Value t94455 = get(get(G.tour_6800, NM(478), SITE(61580)), NM(218), SITE(61581)); truthy(t94455) ? t94455 : Value(0.0); }); (num(t94459) * (truthy(({ Value t94457; t94457 = ({ const Value t94458 = get(G.tour_6800, NM(590), SITE(61582)); if (t94458.none()) goto L94456; get(t94458, NM(1128), SITE(61583)); }); L94456: t94457; })) ? 0.5 : 0.36)); })) : get(get(G.tour_6800, NM(478), SITE(61584)), NM(218), SITE(61585)))); t94454->put(NM(79), ({ Value t94464; t94464 = ({ const Value t94465 = get(w_48575, NM(79), SITE(61589)); if (t94465.none()) goto L94463; get(t94465, NM(50), SITE(61590)); }); L94463: t94464; })); t94454->put(NM(1959), get(t_48569, NM(1959), SITE(61591))); t94454->put(NM(134), (truthy(get(a2_48577, NM(273), SITE(61593))) ? Value(0.0) : get(a2_48577, NM(134), SITE(61592)))); t94454->put(NM(135), get(a2_48577, NM(135), SITE(61594))); t94454->put(NM(491), Value(!!truthy(get(a2_48577, NM(491), SITE(61595))))); t94454->put(NM(224), Value((truthy(get(G.tour_6800, NM(224), SITE(61596))) ? 1.0 : 0.0))); t94454->put(NM(497), ({ const Value t94466 = regex(TX(5285), ""); ({ const Value t94467[] = {get(a2_48577, NM(404), SITE(61597))}; invoke(t94466, NM(231), SITE(61598), t94467, uint32_t(1)); }); })); t94454->put(NM(1512), get(G.tour_6800, NM(1512), SITE(61599))); t94454->put(NM(150), w_48575); t94454->put(NM(1864), get(G.tour_6800, NM(1864), SITE(61600))); t94454->put(NM(133), get(G.tour_6800, NM(133), SITE(61601))); t94454->put(NM(293), get(w_48575, NM(377), SITE(61602))); t94454->put(NM(531), a2_48577); t94454->put(NM(154), get(G.tour_6800, NM(154), SITE(61603))); t94454->put(NM(972), get(G.tour_6800, NM(2587), SITE(61604))); t94454->put(NM(2588), get(G.tour_6800, NM(218), SITE(61605))); Value{t94454}; })}; invoke(t94452, NM(2161), SITE(61606), t94453, uint32_t(1)); }); });
(void)(G.nearN_6624 = Jmod((G.nearN_6624 + 1.0), 6.0));
if (!truthy(G.nearN_6624)) {
for (Walk t94468(({ const Value t94469 = get(G.tour_6800, NM(218), SITE(61607)); truthy(t94469) ? t94469 : Value(array()); })); t94468.next();) { Value n3_48579 = t94468.now();
(void)({ const Value t94470 = G.host4_6487; ({ const Value t94471[] = {TX(1029), n3_48579}; invoke(t94470, NM(2494), SITE(61608), t94471, uint32_t(2)); }); });
}
}
for (Walk t94472(({ const Value t94477 = ({ Value t94474; t94474 = ({ const Value t94475 = get(G.tour_6800, NM(1449), SITE(61609)); if (t94475.none()) goto L94473; ({ const Value t94476[] = {Value(0.0)}; invoke(t94475, NM(344), SITE(61610), t94476, uint32_t(1)); }); }); L94473: t94474; }); truthy(t94477) ? t94477 : Value(array()); })); t94472.next();) { Value n3_48580 = t94472.now();
{
if ((!G.airless_6519 && ((equal(get(n3_48580, NM(116), SITE(61611)), TX(651)) || equal(get(n3_48580, NM(116), SITE(61612)), TX(211))) || equal(get(n3_48580, NM(116), SITE(61613)), TX(1907))))) {
(void)({ const Value t94478 = G.host4_6487; ({ const Value t94479[] = {get(n3_48580, NM(116), SITE(61614)), n3_48580}; invoke(t94478, NM(2494), SITE(61615), t94479, uint32_t(2)); }); });
}
if ((!equal(get(n3_48580, NM(116), SITE(61616)), TX(651)) && !equal(get(n3_48580, NM(116), SITE(61617)), TX(211)))) {
(void)({ const Value t94480 = G.station4_6490; ({ const Value t94481[] = {n3_48580}; invoke(t94480, NM(1378), SITE(61618), t94481, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_6800, NM(1044), SITE(61619)))) {
(void)({ const Value t94482 = G.station4_6490; ({ const Value t94483[] = {get(G.tour_6800, NM(1044), SITE(61620)), get(G.tour_6800, NM(122), SITE(61621))}; invoke(t94482, NM(1044), SITE(61622), t94483, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6490, NM(387), SITE(61623)))) {
{
(void)({ const double t94484 = 0.0; set(G.station4_6490, NM(387), Value(t94484), SITE(61624)); t94484; });
(void)({ const Value t94485 = G.host4_6487; ({ const Value t94486[] = {TX(2972), made(SHAPE(1179), {Value(83.0), Value(0.0)})}; invoke(t94485, NM(2494), SITE(61625), t94486, uint32_t(2)); }); });
}
}
(void)({ const Value t94487 = G.station4_6490; ({ const Value t94488[] = {made(SHAPE(912), {Value(true)})}; invoke(t94487, NM(2161), SITE(61626), t94488, uint32_t(1)); }); });
}
}
{
bool road7_48581 = equal(get(G.S36_6506, NM(1183), SITE(61627)), TX(3025)); double off3_48582 = (road7_48581 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t94493 = ({ const Value t94492 = ({ Value t94490; t94490 = ({ const Value t94491 = get(G.tour_6800, NM(1060), SITE(61628)); if (t94491.none()) goto L94489; get(t94491, NM(742), SITE(61629)); }); L94489: t94490; }); truthy(t94492) ? t94492 : Value(0.0); }); (num(t94493) / num(get(G.STOP_824, NM(742), SITE(61630)))); }))))) / 20.0) : 0.0); bool foot8_48583 = ((road7_48581 && !!truthy(get(G.tour_6800, NM(590), SITE(61631)))) || ((equal(get(G.S36_6506, NM(1183), SITE(61632)), TX(39)) && !!truthy(({ Value t94495; t94495 = ({ const Value t94496 = get(G.strip5_6498, NM(2161), SITE(61633)); if (t94496.none()) goto L94494; get(t94496, NM(1424), SITE(61634)); }); L94494: t94495; }))) && !truthy(get(get(G.strip5_6498, NM(2161), SITE(61635)), NM(1043), SITE(61636)))));
if ((!(off3_48582 == G.aside6_6517) || !(foot8_48583 == G.afoot_6518))) {
{
(void)(G.aside6_6517 = off3_48582);
(void)(G.afoot_6518 = foot8_48583);
(void)f6646();
}
}
}
{
Value a2_48584 = (equal(get(G.S36_6506, NM(1183), SITE(61638)), TX(3025)) ? ({ const Value t94497 = get(G.station4_6490, NM(370), SITE(61637)); !t94497.none() ? t94497 : Value(1.0); }) : Value(1.0)); bool q2_48585 = ({ bool t94498 = G.airless_6519; !(t94498 == (equal(get(G.S36_6506, NM(1183), SITE(61639)), TX(3025)) && !!truthy(get(G.station4_6490, NM(1088), SITE(61640))))); });
if ((q2_48585 || (!equal(a2_48584, G.thin2_6520) && ((std::fabs((num(a2_48584) - num(G.thin2_6520))) > 0.07) || equal(a2_48584, Value(1.0)))))) {
{
if (q2_48585) {
(void)(G.airless_6519 = !G.airless_6519);
}
(void)(G.thin2_6520 = ({ const Value t94499 = a2_48584; truthy(t94499) ? t94499 : Value(1.0); }));
(void)f6646();
}
}
}
if (((equal(get(G.S36_6506, NM(1183), SITE(61641)), TX(39)) && equal(get(t_48569, NM(1865), SITE(61642)), Value(2.0))) && less(({ const Value t94504 = ({ Value t94501; t94501 = ({ const Value t94503 = ({ const Value t94502 = get(G.strip5_6498, NM(2161), SITE(61643)); if (t94502.none()) goto L94500; get(t94502, NM(2027), SITE(61644)); }); if (t94503.none()) goto L94500; get(t94503, NM(689), SITE(61645)); }); L94500: t94501; }); truthy(t94504) ? t94504 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t94505 = G.stand7_6489; ({ const Value t94506[] = {TX(5286)}; invoke(t94505, NM(132), SITE(61646), t94506, uint32_t(1)); }); });
}
if (truthy(({ const Value t94507 = call(G.racing_6530, undefined, nullptr, uint32_t(0)); !truthy(t94507) ? t94507 : get(G.venue_6801, NM(151), SITE(61647)); }))) {
(void)({ const Value t94508 = G.pa_6488; ({ const Value t94509[] = {get(G.venue_6801, NM(50), SITE(61648))}; invoke(t94508, NM(54), SITE(61649), t94509, uint32_t(1)); }); });
}
(void)({ const Value t94510 = G.pa_6488; ({ const Value t94511[] = {({ const Value t94512 = call(G.racing_6530, undefined, nullptr, uint32_t(0)); !truthy(t94512) ? t94512 : Value(!truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0)))); }), G.welcome_6532}; invoke(t94510, NM(2589), SITE(61650), t94511, uint32_t(2)); }); });
if (truthy(({ const Value t94516 = ({ const Value t94515 = ({ const Value t94514 = ({ const Value t94513 = get(G.pa_6488, NM(762), SITE(61651)); !truthy(t94513) ? t94513 : get(G.pa_6488, NM(2056), SITE(61652)); }); !truthy(t94514) ? t94514 : call(G.racing_6530, undefined, nullptr, uint32_t(0)); }); !truthy(t94515) ? t94515 : Value(!truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0)))); }); !truthy(t94516) ? t94516 : Value(less(get(G.S36_6506, NM(636), SITE(61653)), Value(0.0), 1)); }))) {
{
(void)({ const bool t94517 = false; set(G.pa_6488, NM(762), Value(t94517), SITE(61654)); t94517; });
(void)call(G.welcome_6532, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t94518 = G.stand7_6489; ({ const Value t94519[] = {made(SHAPE(1207), {(truthy(({ const Value t94521 = ({ const Value t94520 = call(G.away2_6799, undefined, nullptr, uint32_t(0)); truthy(t94520) ? t94520 : Value(!truthy(get(G.S36_6506, NM(2513), SITE(61655)))); }); truthy(t94521) ? t94521 : Value(!truthy(call(G.racing_6530, undefined, nullptr, uint32_t(0)))); })) ? TX(2552) : TX(39))})}; invoke(t94518, NM(2161), SITE(61656), t94519, uint32_t(1)); }); });
(void)({ const Value t94522 = G.stand7_6489; ({ const Value t94523[] = {t_48569, Value(dt_48570), (truthy(({ const Value t94525 = get(G.S36_6506, NM(2517), SITE(61659)); !truthy(t94525) ? t94525 : Value(equal(get(t_48569, NM(1865), SITE(61660)), Value(2.0))); })) ? Value(({ Value t94524 = get(t_48569, NM(1864), SITE(61657)); (num(t94524) - num(get(f6656(t_48569), NM(1864), SITE(61658)))); })) : null)}; invoke(t94522, NM(1271), SITE(61661), t94523, uint32_t(3)); }); });
return undefined;
}
// function 191202
Value w6728(const Call& c) { Globals& G = *now_; (void)c;   Box* t_48597 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_48596 = num(c.fn->held_()[1]);   
return ({ const Value t94801 = G.strip5_6498; ({ const Value t94802[] = {t_48597->v, f6656(t_48597->v), Value(dt_48596)}; invoke(t94801, NM(334), SITE(61972), t94802, uint32_t(3)); }); });
}
// watch 128
Value w6774(const Call& c) { (void)c;      
return undefined;
}
// crest 287
Value w6782(const Call& c) { (void)c;     Value r_48694 = c[0]; Value l_48695 = c[1]; Value e_48696 = c[2]; 
Value v_48697 = ({ const Value t95064 = r_48694; ({ const Value t95065[] = {l_48695, e_48696}; invoke(t95064, NM(1911), SITE(62230), t95065, uint32_t(2)); }); }); Value q2_48698 = ({ const Value t95073 = ({ Value t95067; t95067 = ({ const Value t95069 = ({ const Value t95068 = get(r_48694, NM(1560), SITE(62231)); if (t95068.none()) goto L95066; get(t95068, NM(2171), SITE(62232)); }); if (t95069.none()) goto L95066; get(t95069, NM(778), SITE(62233)); }); L95066: t95067; }); !truthy(t95073) ? t95073 : ({ Value t95071; t95071 = ({ const Value t95072 = get(get(r_48694, NM(1560), SITE(62234)), NM(983), SITE(62235)); if (t95072.none()) goto L95070; element(t95072, 0.0); }); L95070: t95071; }); });
return (truthy(({ const Value t95078 = ({ const Value t95076 = q2_48698; !truthy(t95076) ? t95076 : Value(less(({ Value t95075 = element(q2_48698, 0.0); add(t95075, element(q2_48698, 2.0)); }), l_48695, 1)); }); !truthy(t95078) ? t95078 : Value(less(Value(({ Value t95077 = element(q2_48698, 0.0); (num(t95077) - num(element(q2_48698, 2.0))); })), e_48696, 0)); })) ? Value(Jmin(num(v_48697), (({ Value t95074 = element(q2_48698, 1.0); (num(t95074) - num(element(q2_48698, 2.0))); }) - 23.0))) : v_48697);
}
// function 1257
Value w6929(const Call& c) { Globals& G = *now_; (void)c;   const Value b_49289 = c.fn->held_()[0]; const double L5_49284 = num(c.fn->held_()[1]); const double lh_49283 = num(c.fn->held_()[2]); const Value w_49281 = c.fn->held_()[3]; const double R5_49285 = num(c.fn->held_()[4]);  const Value t96407 = listOf(c[0]); Value name_49290 = element(t96407, 1.0); Value k_49291 = c[1]; 
(void)({ const Value t96408 = get(G.C_30, NM(49), SITE(63518)); set(b_49289, NM(27), t96408, SITE(63519)); t96408; });
(void)({ const Value t96409 = b_49289; ({ const Value t96410[] = {Value(L5_49284), Value((Jround((num(add(k_49291, Value(1.0))) * lh_49283)) - 1.0)), w_49281, Value(1.0)}; invoke(t96409, NM(46), SITE(63520), t96410, uint32_t(4)); }); });
(void)({ const Value t96411[] = {b_49289, name_49290, Value(((num(w_49281) - R5_49285) + 6.0)), Value(((num(k_49291) * lh_49283) + 14.0)), Value(12.0)}; call(G.label_59, undefined, t96411, uint32_t(5)); });
return undefined;
}
// function 1309
Value w6934(const Call& c) { Globals& G = *now_; (void)c;   const double base11_49321 = num(c.fn->held_()[0]); const Value w_49316 = c.fn->held_()[1]; const bool two10_49318 = truthy(c.fn->held_()[2]); const Value h4_49317 = c.fn->held_()[3];  Value q2_49329 = c[0]; 
(void)({ const Value t96521 = get(G.C_30, NM(49), SITE(63590)); set(q2_49329, NM(27), t96521, SITE(63591)); t96521; });
(void)({ const Value t96522 = q2_49329; ({ const Value t96523[] = {Value(0.0), Value(base11_49321), w_49316, Value(1.0)}; invoke(t96522, NM(46), SITE(63592), t96523, uint32_t(4)); }); });
Value marks5_49330 = (two10_49318 ? listed({listed({Value(0.0), TX(2962)}), listed({Value(0.5), TX(256)}), listed({Value(1.0), TX(2962)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two10_49318) {
(void)({ const Value t96524 = listed({TX(5409), TX(5410), TX(2796), TX(4205)}); ({ const Value t96525[] = {Value(function(w6935, "", 2, {q2_49329, w_49316, h4_49317}, 2))}; invoke(t96524, NM(21), SITE(63593), t96525, uint32_t(1)); }); });
}
for (Walk t96526(marks5_49330); t96526.next();) { const Value t96527 = listOf(t96526.now()); Value f3_49333 = element(t96527, 0.0); Value n4_49334 = element(t96527, 1.0);
{
(void)({ const Value t96528 = TX(445); set(q2_49329, NM(27), t96528, SITE(63594)); t96528; });
if (truthy(({ const Value t96529 = f3_49333; !truthy(t96529) ? t96529 : Value(less(f3_49333, Value(1.0), 0)); }))) {
(void)({ const Value t96530 = q2_49329; ({ const Value t96531[] = {Value((num(w_49316) * num(f3_49333))), Value(0.0), Value(1.0), Value(base11_49321)}; invoke(t96530, NM(46), SITE(63595), t96531, uint32_t(4)); }); });
}
(void)({ const Value t96532[] = {q2_49329, n4_49334, ({ const Value t96533[] = {Value(({ double t96534 = (num(f3_49333) * num(w_49316)); (t96534 + (truthy(f3_49333) ? 0.0 : 0.0)); })), Value(0.0), w_49316}; call(G.clamp_34, undefined, t96533, uint32_t(3)); }), Value((num(h4_49317) - 5.0)), Value(11.0), get(G.C_30, NM(280), SITE(63596)), (equal(f3_49333, Value(0.0)) ? TX(13) : (equal(f3_49333, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_59, undefined, t96532, uint32_t(7)); });
}
}
return undefined;
}
// back 1858
Value w7001(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_49439 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4]; const Value figured_49456 = c.fn->held_()[5]; const Value LEAN0_49446 = c.fn->held_()[6];  Value p_49669 = c[0]; Value S37_49670 = c[1]; Value D10_49671 = c[2]; 
Value W9_49672 = TX(5613);
(void)({ const Value t97276 = p_49669; ({ const Value t97277[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(576), TX(5614), Value(1.4)}; invoke(t97276, NM(307), SITE(64095), t97277, uint32_t(5)); }); });
(void)({ const Value t97278 = p_49669; ({ const Value t97279[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4410), TX(5478), Value(1.0)}; invoke(t97278, NM(307), SITE(64096), t97279, uint32_t(5)); }); });
for (Walk t97280(listed({Value((-60.0)), Value(60.0)})); t97280.next();) { Value x_49673 = t97280.now();
(void)({ const Value t97281 = p_49669; ({ const Value t97282[] = {x_49673, Value((-14.0)), Value(58.6), TX(5548), TX(5615)}; invoke(t97281, NM(873), SITE(64097), t97282, uint32_t(5)); }); });
}
for (Walk t97283(get(self, NM(114), SITE(64098))); t97283.next();) { Value x_49674 = t97283.now();
(void)({ const Value t97284 = p_49669; ({ const Value t97285[] = {x_49674, Value(26.0), Value(23.0), TX(5548), TX(5615)}; invoke(t97284, NM(873), SITE(64099), t97285, uint32_t(5)); }); });
}
(void)({ const Value t97286 = p_49669; ({ const Value t97287[] = {S37_49670, Value(56.0), made(SHAPE(1261), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_49672, W9_49672, W9_49672})})}; invoke(t97286, NM(2688), SITE(64100), t97287, uint32_t(3)); }); });
(void)({ const Value t97288 = p_49669; ({ const Value t97289[] = {S37_49670, get(S37_49670, NM(24), SITE(64101)), get(S37_49670, NM(251), SITE(64102)), Value(53.5), Value(6.0), TX(5616)}; invoke(t97288, NM(1074), SITE(64103), t97289, uint32_t(6)); }); });
(void)({ const Value t97290 = p_49669; ({ const Value t97291[] = {S37_49670, Value(39.0), Value(12.0), W9_49672, made(SHAPE(1274), {DIN3_49439})}; invoke(t97290, NM(2689), SITE(64104), t97291, uint32_t(5)); }); });
(void)({ const Value t97292 = p_49669; ({ const Value t97293[] = {add(TX(5518), get(S37_49670, NM(2690), SITE(64105))), Value(60.0), Value((-33.0)), Value(7.4), TX(5617)}; invoke(t97292, NM(109), SITE(64106), t97293, uint32_t(5)); }); });
(void)({ Value t97294 = f6962(D10_49671, TOP16_49448, bodyOf3_49438); f6973(p_49669, (-60.0), (-14.0), 61.0, t97294, made(SHAPE(1270), {Value(20.0), W9_49672, Value((-128.0)), Value(128.0)}), figured_49456, LEAN0_49446, U2_49437); });
(void)({ const Value t97295 = p_49669; ({ const Value t97296[] = {get(U2_49437, NM(146), SITE(64107)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5617)}; invoke(t97295, NM(109), SITE(64108), t97296, uint32_t(5)); }); });
{ double i_49675 = 0.0;
for (; (i_49675 <= 10.0); (i_49675 = (i_49675 + 1.0))) {
{
Value a2_49676 = ({ const Value t97298[] = {Value((218.0 - (i_49675 * 7.6)))}; call(clk2_49426, undefined, t97298, uint32_t(1)); }); double c2_49677 = std::cos(num(a2_49676)); double s2_49678 = std::sin(num(a2_49676)); double l_49679 = (truthy(Jmod(i_49675, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t97299 = p_49669; ({ const Value t97300[] = {W9_49672, Value((truthy(Jmod(i_49675, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_49677 * 56.0))), Value(((-14.0) + (s2_49678 * 56.0))), Value((60.0 + (c2_49677 * (56.0 - l_49679)))), Value(((-14.0) + (s2_49678 * (56.0 - l_49679))))}; invoke(t97299, NM(49), SITE(64109), t97300, uint32_t(6)); }); });
}
} }
(void)({ const Value t97301 = p_49669; ({ const Value t97302[] = {TX(5421), Value(60.0), Value(25.0), Value(6.6), TX(5617), made(SHAPE(173), {Value(5.4)})}; invoke(t97301, NM(109), SITE(64110), t97302, uint32_t(6)); }); });
for (Walk t97303(({ const Value t97305 = get(self, NM(114), SITE(64111)); invoke(t97305, NM(52), SITE(64112), nullptr, uint32_t(0)); })); t97303.next();) { const Value t97304 = listOf(t97303.now()); Value i_49680 = element(t97304, 0.0); Value x_49681 = element(t97304, 1.0);
{
{ double k_49682 = 0.0;
for (; (k_49682 <= 4.0); (k_49682 = (k_49682 + 1.0))) {
{
Value w_49683 = ({ const Value t97307[] = {Value(((-56.0) + (k_49682 * 28.0)))}; call(clk2_49426, undefined, t97307, uint32_t(1)); }); double c2_49684 = std::cos(num(w_49683)); double s2_49685 = std::sin(num(w_49683)); bool hot3_49686 = (truthy(i_49680) ? (k_49682 == 4.0) : (k_49682 == 0.0));
(void)({ const Value t97308 = p_49669; ({ const Value t97309[] = {(hot3_49686 ? TX(5616) : (truthy(({ const Value t97310 = i_49680; !truthy(t97310) ? t97310 : Value((k_49682 == 0.0)); })) ? TX(5618) : W9_49672)), Value((truthy(Jmod(k_49682, 4.0)) ? 1.2 : 3.0)), add(x_49681, Value((c2_49684 * 20.0))), Value((26.0 + (s2_49685 * 20.0))), add(x_49681, Value((c2_49684 * 14.5))), Value((26.0 + (s2_49685 * 14.5)))}; invoke(t97308, NM(49), SITE(64113), t97309, uint32_t(6)); }); });
}
} }
(void)({ const Value t97311 = p_49669; ({ const Value t97312[] = {(truthy(i_49680) ? TX(5428) : TX(5425)), x_49681, Value(41.0), Value(7.0), TX(5617), made(SHAPE(173), {Value(5.4)})}; invoke(t97311, NM(109), SITE(64114), t97312, uint32_t(6)); }); });
}
}
(void)({ const Value t97313 = p_49669; ({ const Value t97314[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5619), TX(5620)}; invoke(t97313, NM(113), SITE(64115), t97314, uint32_t(7)); }); });
{ double i_49687 = 0.0;
for (; (i_49687 < 6.0); (i_49687 = (i_49687 + 1.0))) {
(void)({ const Value t97316 = p_49669; ({ const Value t97317[] = {Value((44.0 + (i_49687 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5621), TX(5622), Value(0.8)}; invoke(t97316, NM(113), SITE(64116), t97317, uint32_t(8)); }); });
} }
(void)({ const Value t97318 = p_49669; ({ const Value t97319[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5623), TX(5624)}; invoke(t97318, NM(299), SITE(64117), t97319, uint32_t(7)); }); });
return undefined;
}
// live 2299
Value w7028(const Call& c) { (void)c; Value self = c.self;  const Value water5_49431 = c.fn->held_()[0]; const Value oilP2_49429 = c.fn->held_()[1]; const Value fuel2_49432 = c.fn->held_()[2]; const Value TAU89_49436 = c.fn->held_()[3]; const Value clk2_49426 = c.fn->held_()[4]; const Value SOFT10_49444 = c.fn->held_()[5]; const Value TOP16_49448 = c.fn->held_()[6]; const Value bodyOf3_49438 = c.fn->held_()[7]; const Value clamp63_49428 = c.fn->held_()[8]; const Value U2_49437 = c.fn->held_()[9];  Value p_49890 = c[0]; Value S37_49891 = c[1]; Value D10_49892 = c[2]; Value v_49893 = c[3]; 
Value t_49894 = get(v_49893, NM(153), SITE(64448)); Value N9_49895 = TX(5753); Value d_49896 = construct(global(NM(550), SITE(64449)), nullptr, uint32_t(0));
(void)({ const Value t97893 = listed({({ const Value t97890[] = {t_49894}; call(water5_49431, undefined, t97890, uint32_t(1)); }), ({ const Value t97891[] = {t_49894}; call(oilP2_49429, undefined, t97891, uint32_t(1)); }), ({ const Value t97892[] = {t_49894, D10_49892}; call(fuel2_49432, undefined, t97892, uint32_t(2)); }), Value((truthy(get(t_49894, NM(2498), SITE(64451))) ? 0.56 : (truthy(get(v_49893, NM(132), SITE(64450))) ? 0.36 : 0.5)))}); ({ const Value t97894[] = {Value(function(w7029, "", 2, {p_49890, N9_49895, self}, 2))}; invoke(t97893, NM(21), SITE(64452), t97894, uint32_t(1)); }); });
double h4_49897 = ({ double t97897 = Jmod(num(({ const Value t97895 = d_49896; invoke(t97895, NM(1345), SITE(64453), nullptr, uint32_t(0)); })), 12.0); (t97897 + (num(({ const Value t97896 = d_49896; invoke(t97896, NM(1346), SITE(64454), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_49898 = ({ const Value t97898 = d_49896; invoke(t97898, NM(1346), SITE(64455), nullptr, uint32_t(0)); });
(void)({ const Value t97899 = p_49890; ({ const Value t97900[] = {Value(70.0), Value(6.0), Value((((h4_49897 / 12.0) * num(TAU89_49436)) - (M_PI / 2.0))), TX(5471), Value(8.4), Value(2.0), N9_49895, Value(0.0)}; invoke(t97899, NM(1508), SITE(64456), t97900, uint32_t(8)); }); });
(void)({ const Value t97901 = p_49890; ({ const Value t97902[] = {Value(70.0), Value(6.0), Value((((num(m3_49898) / 60.0) * num(TAU89_49436)) - (M_PI / 2.0))), TX(5471), Value(12.6), Value(1.6), N9_49895, Value(0.0)}; invoke(t97901, NM(1508), SITE(64457), t97902, uint32_t(8)); }); });
(void)f6961(p_49890, get(v_49893, NM(1072), SITE(64458)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ Value t97905 = get(v_49893, NM(38), SITE(64459)); f6961(p_49890, t97905, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t97903 = v_49893; ({ const Value t97904[] = {TX(5449), TX(5470)}; invoke(t97903, NM(269), SITE(64460), t97904, uint32_t(2)); }); }), undefined, SOFT10_49444); });
for (Walk t97906(listed({listed({Value((-70.0)), ({ const Value t97908[] = {Value(((-130.0) + (260.0 * num(f6966(v_49893, f6962(D10_49892, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t97908, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t97909 = p_49890; ({ const Value t97910[] = {S37_49891, get(v_49893, NM(0), SITE(64461))}; invoke(t97909, NM(1497), SITE(64462), t97910, uint32_t(2)); }); })})})); t97906.next();) { const Value t97907 = listOf(t97906.now()); Value X_49901 = element(t97907, 0.0); Value w_49902 = element(t97907, 1.0);
{
(void)({ const Value t97911 = p_49890; ({ const Value t97912[] = {X_49901, Value((-30.0)), w_49902, TX(5547), Value(54.0), Value(3.4), N9_49895, Value(10.0)}; invoke(t97911, NM(1508), SITE(64463), t97912, uint32_t(8)); }); });
(void)({ const Value t97913 = p_49890; ({ const Value t97914[] = {X_49901, Value((-30.0)), Value(7.4), TX(5754)}; invoke(t97913, NM(262), SITE(64464), t97914, uint32_t(4)); }); });
(void)({ const Value t97915 = p_49890; ({ const Value t97916[] = {X_49901, Value((-30.0)), Value(3.0), TX(5755)}; invoke(t97915, NM(262), SITE(64465), t97916, uint32_t(4)); }); });
}
}
return undefined;
}
// back 2490
Value w7045(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2];  Value p_50004 = c[0]; Value S37_50005 = c[1]; Value D10_50006 = c[2]; 
Value W9_50007 = TX(5797); Value G21_50008 = TX(5798); Value st6_50009 = made(SHAPE(1232), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t98175 = p_50004; ({ const Value t98176[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t98177 = p_50004; ({ const Value t98178[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5799), TX(5800), TX(1820)}; invoke(t98177, NM(658), SITE(64624), t98178, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t98175, NM(307), SITE(64625), t98176, uint32_t(5)); }); });
(void)({ const Value t98179 = p_50004; ({ const Value t98180[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5456), TX(5451), Value(1.2)}; invoke(t98179, NM(307), SITE(64626), t98180, uint32_t(5)); }); });
for (Walk t98181(listed({get(self, NM(192), SITE(64627)), get(self, NM(121), SITE(64628)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t98181.next();) { const Value t98182 = listOf(t98181.now()); Value x_50016 = element(t98182, 0.0); Value y_50017 = element(t98182, 1.0); Value r4_50018 = element(t98182, 2.0);
{
(void)({ const Value t98183 = p_50004; ({ const Value t98184[] = {x_50016, y_50017, add(r4_50018, Value(4.0)), TX(5451)}; invoke(t98183, NM(262), SITE(64629), t98184, uint32_t(4)); }); });
(void)({ const Value t98185 = p_50004; ({ const Value t98186[] = {x_50016, y_50017, add(r4_50018, Value(3.0)), Value(1.6), TX(5801)}; invoke(t98185, NM(48), SITE(64630), t98186, uint32_t(5)); }); });
(void)({ const Value t98187 = p_50004; ({ const Value t98188[] = {x_50016, y_50017, add(r4_50018, Value(1.0)), TX(576), TX(5557)}; invoke(t98187, NM(873), SITE(64631), t98188, uint32_t(5)); }); });
}
}
(void)({ const Value t98189 = p_50004; ({ const Value t98190[] = {S37_50005, Value(65.0), made(SHAPE(1258), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_50007, G21_50008, W9_50007}), TX(5802)})}; invoke(t98189, NM(2688), SITE(64632), t98190, uint32_t(3)); }); });
(void)({ const Value t98191 = p_50004; ({ const Value t98192[] = {S37_50005, get(S37_50005, NM(24), SITE(64633)), get(S37_50005, NM(251), SITE(64634)), Value(65.5), Value(4.0), TX(5803)}; invoke(t98191, NM(1074), SITE(64635), t98192, uint32_t(6)); }); });
(void)({ const Value t98193 = p_50004; ({ const Value t98194[] = {S37_50005, Value(47.0), Value(13.0), W9_50007, made(SHAPE(1259), {st6_50009, TX(5804)})}; invoke(t98193, NM(2689), SITE(64636), t98194, uint32_t(5)); }); });
(void)({ const Value t98195 = p_50004; ({ const Value t98196[] = {add(TX(5715), get(S37_50005, NM(2690), SITE(64637))), Value(0.0), Value(14.0), Value(7.0), G21_50008, made(SHAPE(1262), {Value(46.0)})}; invoke(t98195, NM(109), SITE(64638), t98196, uint32_t(6)); }); });
const Value t98197 = listOf(get(self, NM(121), SITE(64639))); Value a2_50010 = element(t98197, 0.0); Value b_50011 = element(t98197, 1.0); Value r_50012 = element(t98197, 2.0);
(void)({ const Value t98198[] = {p_50004, a2_50010, b_50011, r_50012, Value(400.0), made(SHAPE(1286), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st6_50009, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_49456, undefined, t98198, uint32_t(6)); });
(void)({ const Value t98199 = p_50004; ({ const Value t98200[] = {get(U2_49437, NM(146), SITE(64640)), a2_50010, Value((num(b_50011) - 13.0)), Value(6.6), G21_50008}; invoke(t98199, NM(109), SITE(64641), t98200, uint32_t(5)); }); });
const Value t98201 = listOf(get(self, NM(192), SITE(64642))); Value l_50013 = element(t98201, 0.0); Value m3_50014 = element(t98201, 1.0); Value q2_50015 = element(t98201, 2.0);
(void)({ const Value t98202 = listed({listed({TX(5429), TX(1291), TX(2032), Value((-148.0)), Value(76.0)}), listed({TX(5425), TX(2034), TX(1734), Value((-38.0)), Value(76.0)}), listed({TX(4111), TX(10), TX(5438), Value(72.0), Value(76.0)})}); ({ const Value t98203[] = {Value(function(w7046, "", 2, {clk2_49426, p_50004, W9_50007, l_50013, q2_50015, m3_50014, G21_50008}, 2))}; invoke(t98202, NM(21), SITE(64643), t98203, uint32_t(1)); }); });
for (Walk t98204(listed({Value((-1.0)), Value(1.0)})); t98204.next();) { Value s2_50031 = t98204.now();
{ double i_50032 = 0.0;
for (; (i_50032 < 3.0); (i_50032 = (i_50032 + 1.0))) {
{
double x_50033 = (num(s2_50031) * 178.0); double y_50034 = (14.0 + (i_50032 * 19.0));
(void)({ const Value t98206 = p_50004; ({ const Value t98207[] = {Value(x_50033), Value(y_50034), Value(4.6), TX(5805)}; invoke(t98206, NM(262), SITE(64644), t98207, uint32_t(4)); }); });
(void)({ const Value t98208 = p_50004; ({ const Value t98209[] = {Value(x_50033), Value(y_50034), Value(3.0), TX(5801)}; invoke(t98208, NM(262), SITE(64645), t98209, uint32_t(4)); }); });
(void)({ const Value t98210 = p_50004; ({ const Value t98211[] = {TX(5806), Value(2.6), Value(x_50033), Value(y_50034), Value((x_50033 + (num(s2_50031) * 3.0))), Value((y_50034 - 7.0))}; invoke(t98210, NM(49), SITE(64646), t98211, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 2507
Value w7046(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value p_50004 = c.fn->held_()[1]; const Value W9_50007 = c.fn->held_()[2]; const Value l_50013 = c.fn->held_()[3]; const Value q2_50015 = c.fn->held_()[4]; const Value m3_50014 = c.fn->held_()[5]; const Value G21_50008 = c.fn->held_()[6];  const Value t98212 = listOf(c[0]); Value n3_50019 = element(t98212, 0.0); Value lo_50020 = element(t98212, 1.0); Value hi_50021 = element(t98212, 2.0); Value s2_50022 = element(t98212, 3.0); Value len3_50023 = element(t98212, 4.0); Value i_50024 = c[1]; 
{ double k_50026 = 0.0;
for (; (k_50026 <= 4.0); (k_50026 = (k_50026 + 1.0))) {
{
Value w2_50027 = ({ const Value t98214[] = {add(s2_50022, Value(((num(len3_50023) * k_50026) / 4.0)))}; call(clk2_49426, undefined, t98214, uint32_t(1)); }); double c2_50028 = std::cos(num(w2_50027)); double t_50029 = std::sin(num(w2_50027)); bool hot3_50030 = (equal(i_50024, Value(0.0)) ? (k_50026 == 4.0) : (k_50026 == 0.0));
(void)({ const Value t98215 = p_50004; ({ const Value t98216[] = {(hot3_50030 ? TX(5802) : W9_50007), Value((truthy(Jmod(k_50026, 2.0)) ? 1.1 : 2.2)), add(l_50013, Value((c2_50028 * (num(q2_50015) - 2.0)))), add(m3_50014, Value((t_50029 * (num(q2_50015) - 2.0)))), add(l_50013, Value((c2_50028 * (num(q2_50015) - (truthy(Jmod(k_50026, 2.0)) ? 7.0 : 10.0))))), add(m3_50014, Value((t_50029 * (num(q2_50015) - (truthy(Jmod(k_50026, 2.0)) ? 7.0 : 10.0)))))}; invoke(t98215, NM(49), SITE(64647), t98216, uint32_t(6)); }); });
}
} }
Value w_50025 = ({ const Value t98217[] = {add(s2_50022, Value((num(len3_50023) / 2.0)))}; call(clk2_49426, undefined, t98217, uint32_t(1)); });
(void)({ const Value t98218 = p_50004; ({ const Value t98219[] = {n3_50019, add(l_50013, Value(((std::cos(num(w_50025)) * num(q2_50015)) * 0.56))), add(m3_50014, Value(((std::sin(num(w_50025)) * num(q2_50015)) * 0.56))), Value(5.8), G21_50008, made(SHAPE(1262), {Value(24.0)})}; invoke(t98218, NM(109), SITE(64648), t98219, uint32_t(6)); }); });
return undefined;
}
// text 4306
Value w7165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50817 = c[0]; Value px3_50818 = c[1]; Value py2_50819 = c[2]; Value size2_50820 = c[3]; Value color_50821 = c[4]; Value t100008 = c[5]; if (t100008.undef()) t100008 = Value(object()); Value o_50822 = t100008; 
if (truthy(({ const Value t100009 = self; ({ const Value t100010[] = {px3_50818, py2_50819}; invoke(t100009, NM(1097), SITE(65681), t100010, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t100011 = get(o_50822, NM(2015), SITE(65682)); !truthy(t100011) ? t100011 : Value(less(get(self, NM(164), SITE(65683)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(556), SITE(65684)))) {
(void)({ const Value t100012 = self; ({ const Value t100013[] = {s2_50817, px3_50818, py2_50819}; invoke(t100012, NM(2142), SITE(65685), t100013, uint32_t(3)); }); });
}
Value x_50823 = get(self, NM(7), SITE(65686)); double q2_50824 = ({ Value t100015 = ({ const Value t100014 = get(o_50822, NM(252), SITE(65687)); truthy(t100014) ? t100014 : Value((truthy(get(o_50822, NM(2015), SITE(65688))) ? 8.6 : 9.6)); }); Jmax(num(t100015), (num(size2_50820) * num(get(self, NM(164), SITE(65689))))); }); double f3_50825 = (1.0 / num(get(self, NM(164), SITE(65690))));
(void)({ const Value t100016 = x_50823; invoke(t100016, NM(35), SITE(65691), nullptr, uint32_t(0)); });
(void)({ const Value t100017 = x_50823; ({ const Value t100018[] = {px3_50818, add(py2_50819, Value((truthy(get(o_50822, NM(2015), SITE(65692))) ? (0.16 * ((q2_50824 * f3_50825) - num(size2_50820))) : 0.0)))}; invoke(t100017, NM(201), SITE(65693), t100018, uint32_t(2)); }); });
if (truthy(get(o_50822, NM(834), SITE(65694)))) {
(void)({ const Value t100019 = x_50823; ({ const Value t100020[] = {get(o_50822, NM(834), SITE(65695))}; invoke(t100019, NM(629), SITE(65696), t100020, uint32_t(1)); }); });
}
(void)({ const Value t100024 = glue({(truthy(get(o_50822, NM(141), SITE(65697))) ? TX(6058) : TX(2)), ({ const Value t100021 = get(o_50822, NM(4), SITE(65698)); truthy(t100021) ? t100021 : Value(600.0); }), TX(235), Value(q2_50824), TX(6059), ({ Value t100023 = G.FN_135; element(t100023, ({ const Value t100022 = get(o_50822, NM(202), SITE(65699)); truthy(t100022) ? t100022 : TX(3327); })); })}); set(x_50823, NM(26), t100024, SITE(65700)); t100024; });
Value sx_50826 = ({ const Value t100025 = get(o_50822, NM(212), SITE(65701)); truthy(t100025) ? t100025 : Value(1.0); });
if (truthy(get(o_50822, NM(1912), SITE(65702)))) {
(void)(sx_50826 = Value(({ Value t100030 = sx_50826; (num(t100030) * Jmin(1.0, ({ Value t100029 = get(o_50822, NM(1912), SITE(65703)); (num(t100029) / ({ double t100028 = (num(get(({ const Value t100026 = x_50823; ({ const Value t100027[] = {s2_50817}; invoke(t100026, NM(28), SITE(65704), t100027, uint32_t(1)); }); }), NM(29), SITE(65705))) * f3_50825); (t100028 * num(sx_50826)); })); }))); })));
}
(void)({ const Value t100031 = x_50823; ({ const Value t100032[] = {Value((f3_50825 * num(sx_50826))), Value(f3_50825)}; invoke(t100031, NM(176), SITE(65706), t100032, uint32_t(2)); }); });
(void)({ const Value t100033 = color_50821; set(x_50823, NM(27), t100033, SITE(65707)); t100033; });
(void)({ const Value t100035 = ({ const Value t100034 = get(o_50822, NM(301), SITE(65708)); truthy(t100034) ? t100034 : TX(11); }); set(x_50823, NM(31), t100035, SITE(65709)); t100035; });
(void)({ const Value t100037 = ({ const Value t100036 = get(o_50822, NM(119), SITE(65710)); truthy(t100036) ? t100036 : TX(2530); }); set(x_50823, NM(1849), t100037, SITE(65711)); t100037; });
(void)({ const Value t100038 = x_50823; ({ const Value t100039[] = {s2_50817, Value(0.0), Value(0.0)}; invoke(t100038, NM(33), SITE(65712), t100039, uint32_t(3)); }); });
(void)({ const Value t100040 = x_50823; invoke(t100040, NM(40), SITE(65713), nullptr, uint32_t(0)); });
return undefined;
}
// X 4369
double f7170(double i_50877, double L5_50871, Value q2_50873, double cw_50870, Value jit_50856, Value px3_50842, Box* h4_50844) { 
return ({ double t100130 = (L5_50871 + (num(element(q2_50873, (i_50877 * 2.0))) * cw_50870)); (t100130 + (truthy(jit_50856) ? ({ double t100129 = (std::sin(num(add(Value(((i_50877 * 7.3) + (cw_50870 * 31.0))), px3_50842))) * num(jit_50856)); (t100129 * num(h4_50844->v)); }) : 0.0)); });
}
// back 5052
Value w7257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51338 = c[0]; Value S37_51339 = c[1]; 
Value H6_51340 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t101048 = p_51338; ({ const Value t101049[] = {H6_51340, Value(5.0), TX(5862), TX(6128), Value(1.6)}; invoke(t101048, NM(307), SITE(66380), t101049, uint32_t(5)); }); });
(void)({ const Value t101050 = p_51338; ({ const Value t101051[] = {({ const Value t101052 = H6_51340; ({ const Value t101053[] = {Value(function(w7258, "", 2, {}, 2))}; invoke(t101052, NM(16), SITE(66381), t101053, uint32_t(1)); }); }), Value(4.0), ({ const Value t101054 = p_51338; ({ const Value t101055[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6129), TX(463)}; invoke(t101054, NM(658), SITE(66382), t101055, uint32_t(6)); }); })}; invoke(t101050, NM(307), SITE(66383), t101051, uint32_t(3)); }); });
(void)({ const Value t101056 = self; ({ const Value t101057[] = {p_51338, S37_51339, Value(function(w7259, "", 2, {S37_51339}, 2))}; invoke(t101056, NM(1109), SITE(66384), t101057, uint32_t(3)); }); });
(void)({ const Value t101058 = p_51338; ({ const Value t101059[] = {S37_51339, Value(91.0), Value(12.5), TX(6130), made(SHAPE(1259), {({ Obj* t101060 = object(2); copyInto(t101060, G.SQUARE_165); t101060->put(NM(2665), Value(0.16)); Value{t101060}; }), TX(6131)})}; invoke(t101058, NM(2689), SITE(66385), t101059, uint32_t(5)); }); });
(void)({ const Value t101061 = p_51338; ({ const Value t101062[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6132)}; invoke(t101061, NM(307), SITE(66386), t101062, uint32_t(3)); }); });
(void)({ const Value t101063 = p_51338; ({ const Value t101064[] = {add(TX(6133), get(S37_51339, NM(2690), SITE(66387))), Value(0.0), Value(45.5), Value(7.5), TX(4435), made(SHAPE(1190), {Value(1.0)})}; invoke(t101063, NM(109), SITE(66388), t101064, uint32_t(6)); }); });
(void)({ const Value t101065 = p_51338; ({ const Value t101066[] = {TX(5543), Value((-100.0)), Value(71.0), Value(7.0), TX(6134), made(SHAPE(1306), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t101065, NM(109), SITE(66389), t101066, uint32_t(6)); }); });
return undefined;
}
// live 5335
Value w7278(const Call& c) { Globals& G = *now_; (void)c;     Value p_51464 = c[0]; Value S37_51465 = c[1]; Value D10_51466 = c[2]; Value v_51467 = c[3]; 
(void)({ const Value t101490 = p_51464; ({ const Value t101491[] = {get(v_51467, NM(38), SITE(66656)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t101492 = v_51467; ({ const Value t101493[] = {TX(6228), TX(6229)}; invoke(t101492, NM(269), SITE(66657), t101493, uint32_t(2)); }); }), TX(6230), made(SHAPE(1262), {Value(18.0)})}; invoke(t101490, NM(2694), SITE(66658), t101491, uint32_t(7)); }); });
(void)({ const Value t101494 = p_51464; ({ const Value t101495[] = {get(v_51467, NM(1072), SITE(66659)), Value((-24.0)), Value(55.0), Value(13.0), TX(6228), TX(6230), made(SHAPE(1263), {Value(3.0), Value(32.0)})}; invoke(t101494, NM(2694), SITE(66660), t101495, uint32_t(7)); }); });
(void)({ const Value t101496 = p_51464; ({ const Value t101497[] = {get(v_51467, NM(2695), SITE(66661)), Value((-24.0)), Value(68.6), Value(6.4), TX(6228), made(SHAPE(1313), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t101496, NM(39), SITE(66662), t101497, uint32_t(6)); }); });
(void)({ const Value t101498 = p_51464; ({ const Value t101499[] = {Value(75.0), Value((-12.0)), ({ const Value t101500[] = {Value((118.0 - (56.0 * num(({ const Value t101501[] = {({ const Value t101502[] = {get(v_51467, NM(153), SITE(66663))}; call(G.water_152, undefined, t101502, uint32_t(1)); })}; call(G.clamp2_132, undefined, t101501, uint32_t(1)); })))))}; call(G.clk_133, undefined, t101500, uint32_t(1)); }), TX(5471), Value(33.0), Value(4.4), TX(6223), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t101498, NM(1508), SITE(66664), t101499, uint32_t(9)); }); });
(void)({ const Value t101503 = p_51464; ({ const Value t101504[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6224)}; invoke(t101503, NM(262), SITE(66665), t101504, uint32_t(4)); }); });
(void)({ const Value t101505 = p_51464; ({ const Value t101506[] = {Value(75.0), Value(45.0), ({ const Value t101507[] = {Value((118.0 - (56.0 * num(({ const Value t101508[] = {get(v_51467, NM(153), SITE(66666)), D10_51466}; call(G.fuel_153, undefined, t101508, uint32_t(2)); })))))}; call(G.clk_133, undefined, t101507, uint32_t(1)); }), TX(5471), Value(33.0), Value(4.4), TX(6223), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t101505, NM(1508), SITE(66667), t101506, uint32_t(9)); }); });
(void)({ const Value t101509 = p_51464; ({ const Value t101510[] = {Value(75.0), Value(45.0), Value(8.0), TX(6224)}; invoke(t101509, NM(262), SITE(66668), t101510, uint32_t(4)); }); });
(void)({ const Value t101511 = p_51464; ({ const Value t101512[] = {Value((-36.0)), Value(4.0), ({ const Value t101513 = p_51464; ({ const Value t101514[] = {S37_51465, get(v_51467, NM(0), SITE(66669))}; invoke(t101513, NM(1497), SITE(66670), t101514, uint32_t(2)); }); }), TX(5471), Value(82.0), Value(6.6), TX(6223), Value(14.0)}; invoke(t101511, NM(1508), SITE(66671), t101512, uint32_t(8)); }); });
(void)({ const Value t101515 = p_51464; ({ const Value t101516[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6224)}; invoke(t101515, NM(262), SITE(66672), t101516, uint32_t(4)); }); });
return undefined;
}
// function 6076
Value w7331(const Call& c) { (void)c;   const Value v_51777 = c.fn->held_()[0];  Value f3_51778 = c[0]; 
return (truthy(({ const Value t102631 = v_51777; ({ const Value t102632[] = {f3_51778}; invoke(t102631, NM(225), SITE(67380), t102632, uint32_t(1)); }); })) ? TX(6423) : Value(0.0));
}
// back 6102
Value w7333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51783 = c[0]; Value S37_51784 = c[1]; 
(void)({ const Value t102635 = p_51783; ({ const Value t102636[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5548), TX(5817), Value(1.4)}; invoke(t102635, NM(307), SITE(67381), t102636, uint32_t(5)); }); });
(void)({ const Value t102637 = p_51783; ({ const Value t102638[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6437), TX(4099)}; invoke(t102637, NM(307), SITE(67382), t102638, uint32_t(4)); }); });
(void)({ const Value t102639[] = {Value(34.0), Value(function(w7334, "", 2, {p_51783, S37_51784, self}, 2))}; call(G.rowOf_171, undefined, t102639, uint32_t(2)); });
(void)({ const Value t102640[] = {Value(20.0), Value(function(w7335, "", 2, {p_51783, self}, 2))}; call(G.rowOf_171, undefined, t102640, uint32_t(2)); });
double n3_51785 = ({ Value t102641 = get(S37_51784, NM(251), SITE(67383)); (num(t102641) / num(get(S37_51784, NM(2710), SITE(67384)))); });
Value e_51786 = ({ const Value t102642 = p_51783; ({ const Value t102643[] = {S37_51784, Value((206.0 / n3_51785)), Value(10.0)}; invoke(t102642, NM(331), SITE(67385), t102643, uint32_t(3)); }); });
{ Value i_51791 = Value(0.0);
for (; less(i_51791, Value(n3_51785), 2); (void)(i_51791 = add(i_51791, e_51786))) {
{
double f3_51792 = (num(i_51791) / n3_51785); bool r_51793 = ({ double t102646 = ({ Value t102645 = i_51791; (num(t102645) * num(get(S37_51784, NM(2710), SITE(67386)))); }); less(Value(t102646), get(S37_51784, NM(24), SITE(67387)), 3); });
(void)({ const Value t102647 = p_51783; ({ const Value t102648[] = {Value(({ double t102650 = ({ Value t102649 = i_51791; (num(t102649) * num(get(S37_51784, NM(2710), SITE(67388)))); }); (t102650 / num(get(S37_51784, NM(2690), SITE(67389)))); })), Value((num(({ const Value t102651 = self; ({ const Value t102652[] = {Value(f3_51792)}; invoke(t102651, NM(114), SITE(67390), t102652, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t102653 = self; ({ const Value t102654[] = {Value(f3_51792)}; invoke(t102653, NM(271), SITE(67391), t102654, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_51785))), (r_51793 ? TX(5589) : TX(6438)), ({ Obj* t102655 = object(2); copyInto(t102655, G.SQUARE_165); t102655->put(NM(2665), Value(0.2)); Value{t102655}; })}; invoke(t102647, NM(2687), SITE(67392), t102648, uint32_t(6)); }); });
}
} }
(void)({ const Value t102656 = p_51783; ({ const Value t102657[] = {add(TX(5536), get(S37_51784, NM(2690), SITE(67393))), Value((-88.0)), Value(78.0), Value(7.6), TX(6439)}; invoke(t102656, NM(109), SITE(67394), t102657, uint32_t(5)); }); });
return undefined;
}
// function 6665
Value w7408(const Call& c) { Globals& G = *now_; (void)c;   const Value p_52059 = c.fn->held_()[0]; const double x_52068 = num(c.fn->held_()[1]); const Value g_52064 = c.fn->held_()[2]; const Value G21_52063 = c.fn->held_()[3];  const Value t103482 = listOf(c[0]); Value n3_52070 = element(t103482, 0.0); Value s2_52071 = element(t103482, 1.0); Value q2_52072 = element(t103482, 2.0); Value i_52073 = c[1]; 
double y_52074 = ((-51.0) + (num(i_52073) * 32.5));
(void)({ const Value t103483 = p_52059; ({ const Value t103484[] = {n3_52070, Value((x_52068 - 27.0)), Value(y_52074), Value(7.6), g_52064, made(SHAPE(1336), {TX(5913), TX(13), Value(500.0), Value(29.0)})}; invoke(t103483, NM(39), SITE(67959), t103484, uint32_t(6)); }); });
(void)({ const Value t103485 = p_52059; ({ const Value t103486[] = {s2_52071, Value((x_52068 + 27.0)), Value(y_52074), Value(8.4), G21_52063, made(SHAPE(1336), {TX(5913), TX(9), Value(700.0), Value(22.0)})}; invoke(t103485, NM(39), SITE(67960), t103486, uint32_t(6)); }); });
(void)({ const Value t103487 = p_52059; ({ const Value t103488[] = {Value((x_52068 - 27.0)), Value((y_52074 + 8.0)), Value(54.0), Value(5.0), TX(6583)}; invoke(t103487, NM(245), SITE(67961), t103488, uint32_t(5)); }); });
(void)({ const Value t103489 = p_52059; ({ const Value t103490[] = {Value((x_52068 - 27.0)), Value((y_52074 + 8.0)), Value((54.0 * num(({ const Value t103491[] = {q2_52072}; call(G.clamp2_132, undefined, t103491, uint32_t(1)); })))), Value(5.0), G21_52063}; invoke(t103489, NM(245), SITE(67962), t103490, uint32_t(5)); }); });
return undefined;
}
// bed3 7310
Value w7461(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_52396 = c.fn->held_()[0]; const Value cx_52408 = c.fn->held_()[1]; const Value y_52410 = c.fn->held_()[2];  Value r_52421 = c[0]; Value h4_52422 = c[1]; 
if ((!truthy(get(self, NM(951), SITE(68900))) && !truthy(get(self, NM(305), SITE(68901))))) {
return undefined;
}
(void)({ const Value t104371 = TX(6630); set(x_52396, NM(27), t104371, SITE(68902)); t104371; });
(void)({ const Value t104372 = x_52396; invoke(t104372, NM(180), SITE(68903), nullptr, uint32_t(0)); });
if (truthy(get(x_52396, NM(1613), SITE(68904)))) { (void)({ const Value t104373 = x_52396; ({ const Value t104374[] = {Value((num(cx_52408) - num(r_52421))), Value((num(y_52410) - num(h4_52422))), Value((num(r_52421) * 2.0)), Value((num(h4_52422) * 2.0)), h4_52422}; invoke(t104373, NM(1613), SITE(68905), t104374, uint32_t(5)); }); });
 } else { (void)({ const Value t104375 = x_52396; ({ const Value t104376[] = {Value((num(cx_52408) - num(r_52421))), Value((num(y_52410) - num(h4_52422))), Value((num(r_52421) * 2.0)), Value((num(h4_52422) * 2.0))}; invoke(t104375, NM(245), SITE(68906), t104376, uint32_t(4)); }); });
 }
(void)({ const Value t104377 = x_52396; invoke(t104377, NM(182), SITE(68907), nullptr, uint32_t(0)); });
return undefined;
}
// rad 7350
Value w7464(const Call& c) { (void)c;     Value d_52438 = c[0]; 
return Value((((num(d_52438) - 90.0) * M_PI) / 180.0));
}
// function 7668
Value w7510(const Call& c) { Globals& G = *now_; (void)c;   const Value v_52607 = c.fn->held_()[0]; const Value p_52606 = c.fn->held_()[1];  const Value t104657 = listOf(c[0]); Value n3_52609 = element(t104657, 0.0); Value f3_52610 = element(t104657, 1.0); Value i_52611 = c[1]; 
bool hot3_52612 = ((equal(i_52611, Value(2.0)) && less(get(v_52607, NM(1579), SITE(69121)), Value(112.0), 1)) || (equal(i_52611, Value(1.0)) && less(get(v_52607, NM(2499), SITE(69122)), Value(135.0), 1)));
(void)({ const Value t104658 = p_52606; ({ const Value t104659[] = {n3_52609, Value((-7.4)), Value(((-2.6) + (num(i_52611) * 2.6))), Value(1.1), TX(6664), TX(13)}; invoke(t104658, NM(2731), SITE(69123), t104659, uint32_t(6)); }); });
(void)({ const Value t104660[] = {p_52606, Value((-0.8)), Value(((-3.0) + (num(i_52611) * 2.6))), Value(8.2), Value(0.9), f3_52610, (hot3_52612 ? TX(6632) : element(listed({TX(6665), TX(6666), TX(6667)}), i_52611))}; call(G.bar_210, undefined, t104660, uint32_t(7)); });
return undefined;
}
// push 8570
Value w7624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53094 = c[0]; 
(void)({ const Value t105880 = get(self, NM(813), SITE(70306)); ({ const Value t105881[] = {({ Obj* t105882 = object(3); t105882->put(NM(141), Value(({ const Value t105883 = self; const Value t105885 = get(t105883, NM(146), SITE(70307)); const double t105886 = (num(t105885) + 1.0); set(t105883, NM(146), Value(t105886), SITE(70308)); t105886; }))); t105882->put(NM(153), ({ const Value t105887 = global(NM(550), SITE(70309)); invoke(t105887, NM(586), SITE(70310), nullptr, uint32_t(0)); })); copyInto(t105882, o_53094); Value{t105882}; })}; invoke(t105880, NM(2), SITE(70311), t105881, uint32_t(1)); }); });
if (({ Value t105888 = lengthOf(get(self, NM(813), SITE(70312)), SITE(70313)); less(t105888, Value(G.MOST_237), 1); })) {
(void)({ const Value t105889 = get(self, NM(813), SITE(70314)); ({ const Value t105890[] = {Value(0.0), Value(({ Value t105891 = lengthOf(get(self, NM(813), SITE(70315)), SITE(70316)); (num(t105891) - G.MOST_237); }))}; invoke(t105889, NM(344), SITE(70317), t105890, uint32_t(2)); }); });
}
return undefined;
}
// function 8678
Value w7634(const Call& c) { (void)c;     Value v_53137 = c[0]; 
return Value(less(v_53137, Value(21.5), 1));
}
// source 10288
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53869 = c[0]; Value x_53870 = c[1]; Value y_53871 = c[2]; Value dx_53872 = c[3]; Value dy_53873 = c[4]; Value r0_53874 = c[5]; Value r12_53875 = c[6]; Value col_53876 = c[7]; Value a2_53877 = c[8]; 
if (!truthy(G.list_414)) {
return Value(false);
}
Value M7_53878 = ({ const Value t107430 = c2_53869; invoke(t107430, NM(246), SITE(71561), nullptr, uint32_t(0)); }); double k_53879 = ({ Value t107431 = get(M7_53878, NM(126), SITE(71562)); Jhypot(num(t107431), num(get(M7_53878, NM(127), SITE(71563)))); });
(void)(G.last_415 = null);
(void)({ const Value t107432 = G.list_414; ({ const Value t107433[] = {listed({({ double t107435 = ({ double t107434 = (num(get(M7_53878, NM(126), SITE(71564))) * num(x_53870)); (t107434 + (num(get(M7_53878, NM(160), SITE(71565))) * num(y_53871))); }); add(Value(t107435), get(M7_53878, NM(247), SITE(71566))); }), ({ double t107437 = ({ double t107436 = (num(get(M7_53878, NM(127), SITE(71567))) * num(x_53870)); (t107436 + (num(get(M7_53878, NM(248), SITE(71568))) * num(y_53871))); }); add(Value(t107437), get(M7_53878, NM(202), SITE(71569))); }), Value(({ double t107438 = (num(get(M7_53878, NM(126), SITE(71570))) * num(dx_53872)); (t107438 + (num(get(M7_53878, NM(160), SITE(71571))) * num(dy_53873))); })), Value(({ double t107439 = (num(get(M7_53878, NM(127), SITE(71572))) * num(dx_53872)); (t107439 + (num(get(M7_53878, NM(248), SITE(71573))) * num(dy_53873))); })), Value((num(r0_53874) * k_53879)), Value((num(r12_53875) * k_53879)), col_53876, Value((num(a2_53877) * num(get(c2_53869, NM(30), SITE(71574)))))})}; invoke(t107432, NM(2), SITE(71575), t107433, uint32_t(1)); }); });
return Value(true);
}
// far2 12876
Value w7940(const Call& c) { Globals& G = *now_; (void)c;     Value w_54606 = c[0]; Value X_54607 = c[1]; 
const Value t108911 = listOf(({ const Value t108909 = w_54606; ({ const Value t108910[] = {X_54607}; invoke(t108909, NM(444), SITE(72616), t108910, uint32_t(1)); }); })); Value a2_54608 = element(t108911, 0.0); Value b_54609 = element(t108911, 1.0); Value t_54610 = element(t108911, 2.0); double A3_54611 = (truthy(get(element(get(get(w_54606, NM(79), SITE(72617)), NM(435), SITE(72618)), a2_54608), NM(464), SITE(72619))) ? (1.0 - num(t_54610)) : 0.0); Value B13_54612 = (truthy(get(element(get(get(w_54606, NM(79), SITE(72620)), NM(435), SITE(72621)), b_54609), NM(464), SITE(72622))) ? t_54610 : Value(0.0));
Value o_54613 = (truthy(get(element(get(get(w_54606, NM(79), SITE(72627)), NM(435), SITE(72628)), a2_54608), NM(464), SITE(72629))) ? element(get(get(w_54606, NM(79), SITE(72623)), NM(435), SITE(72624)), a2_54608) : element(get(get(w_54606, NM(79), SITE(72625)), NM(435), SITE(72626)), b_54609));
return ({ const Value t108912[] = {Value(60.0), (truthy(get(o_54613, NM(366), SITE(72633))) ? ({ const Value t108913 = o_54613; ({ const Value t108914[] = {get(w_54606, NM(137), SITE(72630)), X_54607}; invoke(t108913, NM(366), SITE(72631), t108914, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t108915[] = {get(w_54606, NM(137), SITE(72632)), Value(1420.0), Value((num(X_54607) / 2600.0))}; call(G.noise_265, undefined, t108915, uint32_t(3)); })))))), ({ const Value t108916[] = {add(Value(A3_54611), B13_54612), Value(0.72), Value(0.96)}; call(G.ease_263, undefined, t108916, uint32_t(3)); })}; call(G.mix3_261, undefined, t108912, uint32_t(3)); });
}
// oldfront 13466
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54853 = c[0]; Value l_54854 = c[1]; Value T6_54855 = c[2]; 
Value p_54856 = element(l_54854, 0.0); Value P15_54857 = f139(K2_54853, made(SHAPE(38), {get(p_54856, NM(7), SITE(72974)), get(p_54856, NM(8), SITE(72975)), get(T6_54855, NM(265), SITE(72976)), ({ const Value t109564[] = {K2_54853, get(T6_54855, NM(139), SITE(72977))}; call(G.matAt_585, undefined, t109564, uint32_t(2)); }), get(T6_54855, NM(269), SITE(72978)), get(T6_54855, NM(158), SITE(72979))}), undefined); double G21_54858 = 58.0;
double a2_54859 = 0.0; Box* e_54860 = box(Value(0.0));
if (less(({ const Value t109565 = T6_54855; ({ const Value t109566[] = {Value(3.0)}; invoke(t109565, NM(158), SITE(72980), t109566, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t109567 = P15_54857; ({ const Value t109568[] = {Value(8.0), Value(0.0), Value(15.0), TX(91), Value(2.0)}; invoke(t109567, NM(291), SITE(72981), t109568, uint32_t(5)); }); });
(void)({ const Value t109569 = P15_54857; ({ const Value t109570[] = {Value(20.0), Value(0.0), Value(17.0), TX(91), Value(5.0)}; invoke(t109569, NM(291), SITE(72982), t109570, uint32_t(5)); }); });
(void)({ const Value t109571 = P15_54857; ({ const Value t109572[] = {Value(34.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t109571, NM(291), SITE(72983), t109572, uint32_t(5)); }); });
(void)({ const Value t109573 = P15_54857; ({ const Value t109574[] = {Value(48.0), Value(0.0), Value(16.0), TX(91), Value(3.0)}; invoke(t109573, NM(291), SITE(72984), t109574, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_54859 < (G21_54858 - 6.0))) {
{
double w_54862 = ({ double t109575 = (G21_54858 - a2_54859); Jmin(t109575, (5.6 + (3.0 * num(f7990(1.0, T6_54855, e_54860))))); });
if (less(f7990(5.0, T6_54855, e_54860), Value(0.13), 0)) {
{
(void)({ double t109577 = a2_54859; double t109578 = Jmin((G21_54858 - a2_54859), 14.0); double t109579 = (15.0 + (4.0 * num(f7990(2.0, T6_54855, e_54860)))); double t109580 = double(i32(num(({ double t109576 = (num(get(T6_54855, NM(266), SITE(72985))) * 9.0); add(Value(t109576), e_54860->v); }))) & i32(1023.0)); f239(P15_54857, t109577, t109578, t109579, t109580, get(T6_54855, NM(265), SITE(72986)), undefined); });
(void)(a2_54859 = ({ double t109581 = a2_54859; (t109581 + Jmin((G21_54858 - a2_54859), 14.0)); }));
}
} else {
{
(void)({ double t109584 = a2_54859; double t109585 = (13.0 + (5.5 * num(f7990(2.0, T6_54855, e_54860)))); Value t109586 = ({ Value t109582 = G.TINTS_593; element(t109582, double(i32((num(f7990(3.0, T6_54855, e_54860)) * 9.0)) | i32(0.0))); }); double t109587 = double(i32(num(({ double t109583 = (num(get(T6_54855, NM(266), SITE(72987))) * 13.0); add(Value(t109583), e_54860->v); }))) & i32(4095.0)); f237(P15_54857, t109584, w_54862, t109585, t109586, t109587, get(T6_54855, NM(265), SITE(72988))); });
(void)(a2_54859 = (a2_54859 + w_54862));
}
}
(e_54860->v = Value((num(e_54860->v) + 1.0)));
}
}
(void)({ const Value t109588 = P15_54857; ({ const Value t109589[] = {Value((-1.0)), Value((-6.0)), Value((G21_54858 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t109588, NM(113), SITE(72989), t109589, uint32_t(5)); }); });
(void)({ const Value t109590 = P15_54857; ({ const Value t109591[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_466, Value(0.2)}; invoke(t109590, NM(289), SITE(72990), t109591, uint32_t(5)); }); });
{ double q2_54864 = 0.0;
for (; (q2_54864 < 6.0); (q2_54864 = (q2_54864 + 1.0))) {
(void)({ const Value t109593 = P15_54857; ({ const Value t109594[] = {Value((3.0 + (q2_54864 * 10.0))), Value(2.6), Value(1.6), G.WARM4_466, Value(0.9), Value((0.2 + (0.1 * q2_54864)))}; invoke(t109593, NM(287), SITE(72991), t109594, uint32_t(6)); }); });
} }
return undefined;
}
// poly2 13607
Value f8016(Value l_54983, Value q2_54984, Value line10_54985, Value c2_54958, Value K2_54954) { if (missing(line10_54985)) line10_54985 = Value(true); 
(void)({ const Value t109909 = c2_54958; invoke(t109909, NM(180), SITE(73212), nullptr, uint32_t(0)); });
(void)({ const Value t109910 = l_54983; ({ const Value t109911[] = {Value(function(w8017, "", 2, {c2_54958}, 2))}; invoke(t109910, NM(21), SITE(73213), t109911, uint32_t(1)); }); });
(void)({ const Value t109912 = c2_54958; invoke(t109912, NM(185), SITE(73214), nullptr, uint32_t(0)); });
(void)({ const Value t109913 = q2_54984; set(c2_54958, NM(27), t109913, SITE(73215)); t109913; });
(void)({ const Value t109914 = c2_54958; invoke(t109914, NM(182), SITE(73216), nullptr, uint32_t(0)); });
if (truthy(line10_54985)) {
{
(void)({ const Value t109917 = ({ const Value t109915 = K2_54954; ({ const Value t109916[] = {get(K2_54954, NM(49), SITE(73217)), Value(0.5)}; invoke(t109915, NM(263), SITE(73218), t109916, uint32_t(2)); }); }); set(c2_54958, NM(179), t109917, SITE(73219)); t109917; });
(void)({ const double t109918 = 0.8; set(c2_54958, NM(183), Value(t109918), SITE(73220)); t109918; });
(void)({ const Value t109919 = c2_54958; invoke(t109919, NM(184), SITE(73221), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dep 13723
double f8022(Value e_55063) { 
return (1.0 - (1.0 / (1.0 + (num(e_55063) * 0.34))));
}
// q2 14782
Value f8150(Value l_55581, Value f3_55582, Value c2_55574, Value x_55568, Value m3_55570, Value y_55569) { 
(void)({ const Value t111467 = c2_55574; invoke(t111467, NM(180), SITE(74190), nullptr, uint32_t(0)); });
(void)({ const Value t111468 = l_55581; ({ const Value t111469[] = {Value(function(w8151, "", 2, {c2_55574, x_55568, m3_55570, y_55569}, 2))}; invoke(t111468, NM(21), SITE(74191), t111469, uint32_t(1)); }); });
(void)({ const Value t111470 = c2_55574; invoke(t111470, NM(185), SITE(74192), nullptr, uint32_t(0)); });
(void)({ const Value t111471 = f3_55582; set(c2_55574, NM(27), t111471, SITE(74193)); t111471; });
(void)({ const Value t111472 = c2_55574; invoke(t111472, NM(182), SITE(74194), nullptr, uint32_t(0)); });
(void)({ const Value t111473 = c2_55574; invoke(t111473, NM(184), SITE(74195), nullptr, uint32_t(0)); });
return undefined;
}
// row8 15015
Value f8177(Value f3_55750, double n3_55751, double peak3_55719, double W9_55718) { 
Value g_55752 = Value(array());
{ double e_55753 = 0.0;
for (; (e_55753 <= n3_55751); (e_55753 = (e_55753 + 1.0))) {
{
double a3_55754 = ((peak3_55719 - W9_55718) + (((2.0 * W9_55718) * e_55753) / n3_55751));
(void)({ const Value t111950 = g_55752; ({ const Value t111951[] = {listed({Value(a3_55754), ({ const Value t111952[] = {Value(a3_55754), Value(e_55753)}; call(f3_55750, undefined, t111952, uint32_t(2)); })})}; invoke(t111950, NM(2), SITE(74541), t111951, uint32_t(1)); }); });
}
} }
return g_55752;
}
// cap 15326
Value w8210(const Call& c) { (void)c;     Value K2_55949 = c[0]; Value P15_55950 = c[1]; Value l_55951 = c[2]; Value down5_55952 = c[3]; 
if (less(lengthOf(l_55951, SITE(74860)), Value(3.0), 0)) {
return undefined;
}
Value low9_55953 = Value(array());
{ double e_55954 = (num(lengthOf(l_55951, SITE(74861))) - 1.0);
for (; (e_55954 >= 0.0); (e_55954 = (e_55954 - 1.0))) {
{
(void)({ const Value t112417 = low9_55953; ({ const Value t112418[] = {listed({element(element(l_55951, e_55954), 0.0), ({ const Value t112419[] = {element(l_55951, e_55954)}; call(down5_55952, undefined, t112419, uint32_t(1)); })})}; invoke(t112417, NM(2), SITE(74862), t112418, uint32_t(1)); }); });
if (truthy(e_55954)) {
{
double a2_55955 = (num(({ Value t112420 = element(element(l_55951, e_55954), 0.0); add(t112420, element(element(l_55951, (e_55954 - 1.0)), 0.0)); })) / 2.0);
double y_55956 = (num(({ Value t112421 = element(element(l_55951, e_55954), 1.0); add(t112421, element(element(l_55951, (e_55954 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t112422 = low9_55953; ({ const Value t112423[] = {listed({Value(a2_55955), Value(Jmin((y_55956 - 3.0), ((num(({ Value t112426 = ({ const Value t112424[] = {element(l_55951, e_55954)}; call(down5_55952, undefined, t112424, uint32_t(1)); }); add(t112426, ({ const Value t112425[] = {element(l_55951, (e_55954 - 1.0))}; call(down5_55952, undefined, t112425, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t112422, NM(2), SITE(74863), t112423, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t112427 = P15_55950; ({ const Value t112428[] = {({ Arr* t112429 = array(2); spread(t112429, l_55951); spread(t112429, low9_55953); Value{t112429}; }), ({ const Value t112430 = K2_55949; ({ const Value t112431[] = {({ const Value t112432 = K2_55949; ({ const Value t112433[] = {get(get(K2_55949, NM(192), SITE(74864)), NM(79), SITE(74865)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_55949, NM(192), SITE(74866)), NM(293), SITE(74867))))))}; invoke(t112432, NM(264), SITE(74868), t112433, uint32_t(3)); }); })}; invoke(t112430, NM(263), SITE(74869), t112431, uint32_t(1)); }); }), Value(false)}; invoke(t112427, NM(275), SITE(74870), t112428, uint32_t(3)); }); });
return undefined;
}
// manor 17360
Value w8318(const Call& c) { (void)c;     Value K2_56868 = c[0]; Value i_56869 = c[1]; Value T6_56870 = c[2]; 
Value P15_56871 = f139(K2_56868, T6_56870, made(SHAPE(1392), {Value(1.0)})); Value wall6_56872 = ({ Value t115394 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t115394, double(i32((num(({ const Value t115392 = T6_56870; ({ const Value t115393[] = {Value(1.0)}; invoke(t115392, NM(158), SITE(76895), t115393, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t115395 = P15_56871; ({ const Value t115396[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_56872, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t115395, NM(96), SITE(76896), t115396, uint32_t(8)); }); });
(void)({ const Value t115397 = P15_56871; ({ const Value t115398[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_56869, NM(137), SITE(76897)), made(SHAPE(1429), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t115397, NM(284), SITE(76898), t115398, uint32_t(10)); }); });
(void)({ const Value t115399 = P15_56871; ({ const Value t115400[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_56872}; invoke(t115399, NM(113), SITE(76899), t115400, uint32_t(5)); }); });
(void)({ const Value t115401 = P15_56871; ({ const Value t115402[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t115401, NM(275), SITE(76900), t115402, uint32_t(2)); }); });
{ double e_56873 = 0.0;
for (; (e_56873 < 5.0); (e_56873 = (e_56873 + 1.0))) {
(void)({ const Value t115404 = P15_56871; ({ const Value t115405[] = {Value(((-6.9) + (e_56873 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t115404, NM(113), SITE(76901), t115405, uint32_t(5)); }); });
} }
(void)({ const Value t115406 = P15_56871; ({ const Value t115407[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_56869, NM(137), SITE(76902)), Value(1.0))}; invoke(t115406, NM(284), SITE(76903), t115407, uint32_t(9)); }); });
(void)({ const Value t115408 = P15_56871; ({ const Value t115409[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t115408, NM(113), SITE(76904), t115409, uint32_t(5)); }); });
(void)({ const Value t115410 = P15_56871; ({ const Value t115411[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t115410, NM(262), SITE(76905), t115411, uint32_t(4)); }); });
for (Walk t115412(listed({Value((-16.0)), Value(14.0)})); t115412.next();) { Value a2_56874 = t115412.now();
(void)({ const Value t115413 = P15_56871; ({ const Value t115414[] = {a2_56874, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t115413, NM(113), SITE(76906), t115414, uint32_t(5)); }); });
}
(void)({ const Value t115415 = P15_56871; ({ const Value t115416[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(91), Value(2.0)}; invoke(t115415, NM(291), SITE(76907), t115416, uint32_t(5)); }); });
(void)({ const Value t115417 = P15_56871; ({ const Value t115418[] = {Value(38.0), Value(0.0), Value(21.0), TX(91), Value(4.0)}; invoke(t115417, NM(291), SITE(76908), t115418, uint32_t(5)); }); });
(void)({ const Value t115419 = P15_56871; ({ const Value t115420[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(91), Value(5.0)}; invoke(t115419, NM(291), SITE(76909), t115420, uint32_t(5)); }); });
(void)({ const Value t115421 = P15_56871; ({ const Value t115422[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t115421, NM(282), SITE(76910), t115422, uint32_t(3)); }); });
if (less(get(T6_56870, NM(265), SITE(76911)), Value(1.2), 1)) {
(void)({ const Value t115423 = P15_56871; ({ const Value t115424[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_56868, NM(358), SITE(76912)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t115423, NM(278), SITE(76913), t115424, uint32_t(5)); }); });
}
return undefined;
}
// function 18136
Value w8388(const Call& c) { (void)c;   const Value K2_57374 = c.fn->held_()[0]; const Value mat5_57380 = c.fn->held_()[1]; const Value css12_57376 = c.fn->held_()[2]; const Value mixc17_57377 = c.fn->held_()[3]; const Value z_57375 = c.fn->held_()[4]; const Value L5_57378 = c.fn->held_()[5]; const double dark5_57379 = num(c.fn->held_()[6]);  Value q2_57383 = c[0]; 
return (less(get(K2_57374, NM(358), SITE(77728)), Value(0.3), 1) ? f8387(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_57376, mixc17_57377, K2_57374, z_57375, L5_57378, dark5_57379) : ({ const Value t116796[] = {({ const Value t116797[] = {({ const Value t116798 = K2_57374; ({ const Value t116799[] = {z_57375, ({ const Value t116800 = L5_57378; ({ const Value t116801[] = {q2_57383}; invoke(t116800, NM(405), SITE(77725), t116801, uint32_t(1)); }); })}; invoke(t116798, NM(313), SITE(77726), t116799, uint32_t(2)); }); }), get(L5_57378, NM(79), SITE(77727)), Value(dark5_57379)}; call(mixc17_57377, undefined, t116797, uint32_t(3)); })}; call(css12_57376, undefined, t116796, uint32_t(1)); }));
}
// fleamarket 19640
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57906 = c[0]; Value q2_57907 = c[1]; Value T6_57908 = c[2]; 
Value P15_57909 = f139(K2_57906, T6_57908, undefined);
{ double e_57910 = 0.0;
for (; (e_57910 < 4.0); (e_57910 = (e_57910 + 1.0))) {
{
double a2_57911 = ((e_57910 - 1.5) * 4.0);
(void)({ const Value t117956[] = {P15_57909, Value((a2_57911 - 1.4)), Value(2.8)}; call(G.table_793, undefined, t117956, uint32_t(3)); });
{ double u_57912 = 0.0;
for (; (u_57912 < 6.0); (u_57912 = (u_57912 + 1.0))) {
(void)({ const Value t117958 = P15_57909; ({ const Value t117959[] = {Value(((a2_57911 - 1.3) + (u_57912 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t117960[] = {get(q2_57907, NM(141), SITE(78480)), Value(e_57910), Value(u_57912)}; call(G.hash_264, undefined, t117960, uint32_t(3)); }))))), ({ Value t117962 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t117962, double(i32((num(({ const Value t117961[] = {get(q2_57907, NM(141), SITE(78481)), Value(u_57912), Value(e_57910)}; call(G.hash_264, undefined, t117961, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t117958, NM(113), SITE(78482), t117959, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_57910) & i32(1.0)))) {
(void)({ const Value t117963[] = {P15_57909, Value(a2_57911), Value(2.6), Value(1.5), ({ Value t117964 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t117964, double(i32(e_57910) >> (u32(1.0) & 31))); })}; call(G.umbrella_792, undefined, t117963, uint32_t(5)); });
}
(void)({ const Value t117965 = P15_57909; ({ const Value t117966[] = {listed({listed({listed({Value((a2_57911 + 1.8)), Value(0.0)}), listed({Value((a2_57911 + 1.8)), Value(1.7)}), listed({Value((a2_57911 + 3.0)), Value(1.7)}), listed({Value((a2_57911 + 3.0)), Value(0.0)})})}), get(P15_57909, NM(269), SITE(78483)), Value(0.9)}; invoke(t117965, NM(276), SITE(78484), t117966, uint32_t(3)); }); });
{ double u_57913 = 0.0;
for (; (u_57913 < 4.0); (u_57913 = (u_57913 + 1.0))) {
(void)({ const Value t117968 = P15_57909; ({ const Value t117969[] = {Value(((a2_57911 + 1.9) + (u_57913 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t117970 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t117970, u_57913); }), Value(false)}; invoke(t117968, NM(113), SITE(78485), t117969, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t117971[] = {K2_57906}; call(G.out_787, undefined, t117971, uint32_t(1)); }))) {
{ double e_57914 = 0.0;
for (; (e_57914 < 7.0); (e_57914 = (e_57914 + 1.0))) {
(void)({ const Value t117973[] = {K2_57906, q2_57907, Value(((-7.0) + (e_57914 * 2.3))), made(SHAPE(264), {Value((truthy(double(i32(e_57914) & i32(1.0))) ? 1.0 : (-1.0))), ((e_57914 == 3.0) ? TX(81) : ({ 0.0; undefined; }))}), Value(e_57914)}; call(G.one2_789, undefined, t117973, uint32_t(5)); });
} }
}
return undefined;
}
// cardboard 21388
Value w8591(const Call& c) { (void)c;     Value q2_58267 = c[0]; Value brand_58268 = c[1]; 
return Value(function(w8592, "", 3, {q2_58267, brand_58268}, 2));
}
// draw 23101
Value w8655(const Call& c) { Globals& G = *now_; (void)c;     Value x_58550 = c[0]; Value w_58551 = c[1]; Value h4_58552 = c[2]; Value r_58553 = c[3]; 
(void)({ const Value t119219 = TX(7024); set(x_58550, NM(27), t119219, SITE(79122)); t119219; });
(void)({ const Value t119220 = x_58550; ({ const Value t119221[] = {Value(0.0), Value(0.0), w_58551, h4_58552}; invoke(t119220, NM(46), SITE(79123), t119221, uint32_t(4)); }); });
(void)({ const Value t119222[] = {x_58550, w_58551, h4_58552, r_58553, listed({TX(7025), TX(7026), TX(7027)}), Value(46.0), Value(0.14)}; call(G.cloudy_925, undefined, t119222, uint32_t(7)); });
{ double i_58554 = 0.0;
for (; (i_58554 < 300.0); (i_58554 = (i_58554 + 1.0))) {
{
(void)({ const Value t119225 = ({ Value t119224 = listed({TX(7028), TX(7029), TX(7030)}); element(t119224, Jmod(i_58554, 3.0)); }); set(x_58550, NM(27), t119225, SITE(79124)); t119225; });
(void)({ const double t119226 = 0.55; set(x_58550, NM(30), Value(t119226), SITE(79125)); t119226; });
(void)({ const Value t119227 = x_58550; invoke(t119227, NM(180), SITE(79126), nullptr, uint32_t(0)); });
(void)({ const Value t119228 = x_58550; ({ const Value t119229[] = {Value((num(call(r_58553, undefined, nullptr, uint32_t(0))) * num(w_58551))), Value((num(h4_58552) * (1.0 - Jpow(num(call(r_58553, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_58553, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t119228, NM(196), SITE(79127), t119229, uint32_t(5)); }); });
(void)({ const Value t119230 = x_58550; invoke(t119230, NM(182), SITE(79128), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t119231 = 1.0; set(x_58550, NM(30), Value(t119231), SITE(79129)); t119231; });
return undefined;
}
// function 23170
Value w8659(const Call& c) { Globals& G = *now_; (void)c;     const Value t119293 = listOf(c[0]); Value n3_58579 = element(t119293, 0.0); Value c2_58580 = element(t119293, 1.0); 
return made(SHAPE(1468), {n3_58579, c2_58580, G.SILVER_914, TX(6978)});
}
// add 23226
Value w8670(const Call& c) { (void)c;     Value a2_58610 = c[0]; Value b_58611 = c[1]; Value t119337 = c[2]; if (t119337.undef()) t119337 = Value(1.0); Value k_58612 = t119337; 
return listed({({ Value t119338 = element(a2_58610, 0.0); add(t119338, Value((num(element(b_58611, 0.0)) * num(k_58612)))); }), ({ Value t119339 = element(a2_58610, 1.0); add(t119339, Value((num(element(b_58611, 1.0)) * num(k_58612)))); }), ({ Value t119340 = element(a2_58610, 2.0); add(t119340, Value((num(element(b_58611, 2.0)) * num(k_58612)))); })});
}
// greets 23257
Value w8678(const Call& c) { Globals& G = *now_; (void)c;     Value J4_58639 = c[0]; Value q2_58640 = c[1]; 
Value a2_58641 = element(get(J4_58639, NM(617), SITE(79182)), 0.0); Value S37_58642 = get(a2_58641, NM(618), SITE(79183)); double on13_58643 = ({ double t119378 = ({ Value t119377 = get(q2_58640, NM(614), SITE(79184)); (num(t119377) * num(get(q2_58640, NM(614), SITE(79185)))); }); (t119378 * (3.0 - (2.0 * num(get(q2_58640, NM(614), SITE(79186)))))); }); Value g_58644 = listed({({ Value t119379 = add(element(S37_58642, 0.0), Value(30.0)); add(t119379, Value((num(get(q2_58640, NM(111), SITE(79187))) * 9.0))); }), ({ Value t119380 = add(element(S37_58642, 1.0), Value(40.0)); add(t119380, Value((num(get(q2_58640, NM(761), SITE(79188))) * 60.0))); }), add(element(S37_58642, 2.0), Value(6.0))}); Value side8_58645 = listed({add(element(S37_58642, 0.0), Value(34.0)), Value((num(element(S37_58642, 1.0)) - 4.0)), add(element(S37_58642, 2.0), Value(10.0))}); Value b_58646 = ((on13_58643 < 0.5) ? listed({get(a2_58641, NM(620), SITE(79189)), side8_58645, Value((on13_58643 * 2.0))}) : listed({side8_58645, g_58644, Value(((on13_58643 * 2.0) - 1.0))}));
return ({ const Value t119381[] = {S37_58642, ({ const Value t119382[] = {element(b_58646, 0.0), ({ const Value t119383[] = {element(b_58646, 1.0), element(b_58646, 0.0)}; call(G.sub_946, undefined, t119383, uint32_t(2)); }), element(b_58646, 2.0)}; call(G.add_945, undefined, t119382, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_952, undefined, t119381, uint32_t(3)); });
}
// function 23635
Value w8738(const Call& c) { (void)c;     Value q2_58790 = c[0]; 
return ({ const Value t119674 = q2_58790; ({ const Value t119675[] = {TX(337)}; invoke(t119674, NM(20), SITE(79390), t119675, uint32_t(1)); }); });
}
// function 26836
Value w8795(const Call& c) { (void)c;     Value a2_58970 = c[0]; Value b2_58971 = c[1]; 
return add(a2_58970, element(b2_58971, 1.0));
}
// box2 28500
Value w8850(const Call& c) { Globals& G = *now_; (void)c;     Value more8_59090 = c[0]; 
return ({ Obj* t120311 = object(9); t120311->put(NM(752), Value(1.5)); t120311->put(NM(694), Value((-12.1))); t120311->put(NM(471), Value(4.0)); t120311->put(NM(127), TX(7069)); t120311->put(NM(764), G.UNDER_1101); t120311->put(NM(204), TX(7070)); t120311->put(NM(4), G.BOG_1100); t120311->put(NM(703), listed({Value((-12.1)), Value(1.0)})); copyInto(t120311, more8_59090); Value{t120311}; });
}
// function 28501
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value i_59094 = c[0]; 
double row8_59095 = Jmod(num(i_59094), 6.0); double y_59096 = (1.36 + (row8_59095 * 0.36)); double a2_59097 = ({ double t120322 = (less(i_59094, Value(6.0), 0) ? (-11.75) : (-5.05)); (t120322 + (0.3 * num(({ const Value t120321[] = {i_59094, Value(61.0)}; call(G.hash_264, undefined, t120321, uint32_t(2)); })))); }); double b_59098 = ({ double t120324 = (less(i_59094, Value(6.0), 0) ? (-5.75) : 1.05); (t120324 - (0.35 * num(({ const Value t120323[] = {i_59094, Value(62.0)}; call(G.hash_264, undefined, t120323, uint32_t(2)); })))); });
return glue({TX(264), ({ const Value t120325 = Value(a2_59097); ({ const Value t120326[] = {Value(2.0)}; invoke(t120325, NM(195), SITE(79744), t120326, uint32_t(1)); }); }), TX(235), ({ const Value t120327 = Value((y_59096 + 0.02)); ({ const Value t120328[] = {Value(2.0)}; invoke(t120327, NM(195), SITE(79745), t120328, uint32_t(1)); }); }), TX(480), ({ const Value t120329 = Value((a2_59097 - 0.06)); ({ const Value t120330[] = {Value(2.0)}; invoke(t120329, NM(195), SITE(79746), t120330, uint32_t(1)); }); }), TX(235), ({ const Value t120331 = Value((y_59096 + 0.18)); ({ const Value t120332[] = {Value(2.0)}; invoke(t120331, NM(195), SITE(79747), t120332, uint32_t(1)); }); }), TX(235), ({ const Value t120333 = Value(a2_59097); ({ const Value t120334[] = {Value(2.0)}; invoke(t120333, NM(195), SITE(79748), t120334, uint32_t(1)); }); }), TX(235), ({ const Value t120335 = Value((y_59096 + 0.35)); ({ const Value t120336[] = {Value(2.0)}; invoke(t120335, NM(195), SITE(79749), t120336, uint32_t(1)); }); }), TX(2035), ({ const Value t120337 = Value(b_59098); ({ const Value t120338[] = {Value(2.0)}; invoke(t120337, NM(195), SITE(79750), t120338, uint32_t(1)); }); }), TX(235), ({ const Value t120339 = Value((y_59096 + 0.32)); ({ const Value t120340[] = {Value(2.0)}; invoke(t120339, NM(195), SITE(79751), t120340, uint32_t(1)); }); }), TX(480), ({ const Value t120341 = Value((b_59098 + 0.05)); ({ const Value t120342[] = {Value(2.0)}; invoke(t120341, NM(195), SITE(79752), t120342, uint32_t(1)); }); }), TX(235), ({ const Value t120343 = Value((y_59096 + 0.18)); ({ const Value t120344[] = {Value(2.0)}; invoke(t120343, NM(195), SITE(79753), t120344, uint32_t(1)); }); }), TX(235), ({ const Value t120345 = Value(b_59098); ({ const Value t120346[] = {Value(2.0)}; invoke(t120345, NM(195), SITE(79754), t120346, uint32_t(1)); }); }), TX(235), ({ const Value t120347 = Value((y_59096 + 0.04)); ({ const Value t120348[] = {Value(2.0)}; invoke(t120347, NM(195), SITE(79755), t120348, uint32_t(1)); }); }), TX(3972)});
}
// isCar 28580
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value k_59117 = c[0]; 
return Value((isIn(k_59117, G.CARS_1108) || isIn(k_59117, G.JOINT_1111)));
}
// tree 28645
Value w8870(const Call& c) { (void)c;     Value c2_59135 = c[0]; Value a2_59136 = c[1]; Value b_59137 = c[2]; Value y_59138 = c[3]; 
double A3_59139 = (num(a2_59136) - 0.5); Value B13_59140 = add(b_59137, Value(0.45)); double n3_59141 = 7.0; double w_59142 = (num(B13_59140) - A3_59139);
(void)({ const Value t120426 = c2_59135; ({ const Value t120427[] = {B13_59140, add(y_59138, Value(0.1))}; invoke(t120426, NM(187), SITE(79799), t120427, uint32_t(2)); }); });
(void)({ const Value t120428 = c2_59135; ({ const Value t120429[] = {B13_59140, add(y_59138, Value(0.24))}; invoke(t120428, NM(186), SITE(79800), t120429, uint32_t(2)); }); });
{ double i_59143 = 0.0;
for (; (i_59143 < n3_59141); (i_59143 = (i_59143 + 1.0))) {
{
double x_59144 = ({ double t120431 = (num(B13_59140) - 0.12); (t120431 - ((i_59143 * w_59142) / n3_59141)); }); double t_59145 = (0.3 * (1.0 - (i_59143 / n3_59141)));
(void)({ const Value t120432 = c2_59135; ({ const Value t120433[] = {Value(x_59144), add(add(y_59138, Value(0.22)), Value(t_59145))}; invoke(t120432, NM(186), SITE(79801), t120433, uint32_t(2)); }); });
(void)({ const Value t120434 = c2_59135; ({ const Value t120435[] = {Value((x_59144 - ((w_59142 / n3_59141) * 0.5))), add(add(y_59138, Value(0.2)), Value((t_59145 * 0.62)))}; invoke(t120434, NM(186), SITE(79802), t120435, uint32_t(2)); }); });
}
} }
(void)({ const Value t120436 = c2_59135; ({ const Value t120437[] = {Value((A3_59139 - 0.1)), add(y_59138, Value(0.16))}; invoke(t120436, NM(186), SITE(79803), t120437, uint32_t(2)); }); });
(void)({ const Value t120438 = c2_59135; ({ const Value t120439[] = {Value((num(B13_59140) - 0.1)), add(y_59138, Value(0.04))}; invoke(t120438, NM(186), SITE(79804), t120439, uint32_t(2)); }); });
(void)({ const Value t120440 = c2_59135; invoke(t120440, NM(185), SITE(79805), nullptr, uint32_t(0)); });
return Value(true);
}
// car 29912
Value w8933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_59346 = c[0]; 
Value art2_59347 = ({ Value t120973; t120973 = ({ const Value t120974 = get(get(self, NM(571), SITE(80343)), NM(1505), SITE(80344)); if (t120974.none()) goto L120972; get(t120974, NM(1510), SITE(80345)); }); L120972: t120973; });
Value l_59348 = ({ const Value t120975 = get(q2_59346, NM(1503), SITE(80346)); ({ const Value t120976[] = {Value(function(w8934, "", 1, {art2_59347}, 2))}; invoke(t120975, NM(53), SITE(80347), t120976, uint32_t(1)); }); });
return ({ const Value t120977[] = {(truthy(lengthOf(l_59348, SITE(80349))) ? l_59348 : get(q2_59346, NM(1503), SITE(80348))), ({ const Value t120978 = self; invoke(t120978, NM(1347), SITE(80350), nullptr, uint32_t(0)); })}; call(G.pick2_1124, undefined, t120977, uint32_t(2)); });
}
// edge 31167
Value w9056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60009 = c[0]; Value side8_60010 = c[1]; 
Value T6_60011 = get(self, NM(571), SITE(82089)); Value h4_60012 = ({ const Value t122636[] = {o_60009}; call(G.halfOf_1216, undefined, t122636, uint32_t(1)); });
double free4_60013 = 9.0;
{ double k_60015 = 0.0;
for (; (k_60015 < 5.0); (k_60015 = (k_60015 + 1.0))) {
(void)(free4_60013 = ({ double t122643 = free4_60013; Jmin(t122643, num((truthy(get(T6_60011, NM(316), SITE(82095))) ? ({ const Value t122638 = get(T6_60011, NM(316), SITE(82090)); ({ const Value t122639[] = {({ Value t122642 = get(o_60009, NM(78), SITE(82091)); add(t122642, Value((({ double t122641 = ({ double t122640 = k_60015; (t122640 * num(get(o_60009, NM(188), SITE(82092)))); }); (t122641 * num(get(o_60009, NM(145), SITE(82093)))); }) * 0.7))); }), side8_60010}; invoke(t122638, NM(1370), SITE(82094), t122639, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_60014 = ({ const Value t122644 = get(T6_60011, NM(4), SITE(82096)); ({ const Value t122645[] = {get(o_60009, NM(78), SITE(82097))}; invoke(t122644, NM(147), SITE(82098), t122645, uint32_t(1)); }); });
return (less(side8_60010, Value(0.0), 1) ? add(Value(({ Value t122647 = ({ const Value t122646[] = {q2_60014}; call(G.nearOf_278, undefined, t122646, uint32_t(1)); }); (num(t122647) - free4_60013); })), h4_60012) : Value((num(({ Value t122649 = ({ const Value t122648[] = {q2_60014}; call(G.farOf_279, undefined, t122648, uint32_t(1)); }); add(t122649, Value(free4_60013)); })) - num(h4_60012))));
}
// ask 31500
Value w9094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_60207 = c[0]; 
Value T6_60208 = get(self, NM(571), SITE(82468)); Value s2_60209 = get(T6_60208, NM(78), SITE(82469)); Value v_60210 = get(T6_60208, NM(188), SITE(82470));
if (truthy(({ const Value t123055 = ({ const bool t123054 = less(side8_60207, Value(0.0), 1); !t123054 ? Value(t123054) : get(self, NM(2934), SITE(82471)); }); !truthy(t123055) ? t123055 : Value(!equal(get(self, NM(164), SITE(82472)), null)); }))) {
{
(void)({ const bool t123056 = false; set(self, NM(2934), Value(t123056), SITE(82473)); t123056; });
(void)({ const double t123059 = (num(({ const Value t123057 = self; ({ const Value t123058[] = {s2_60209, v_60210}; invoke(t123057, NM(1846), SITE(82474), t123058, uint32_t(2)); }); })) - 1.0); set(self, NM(164), Value(t123059), SITE(82475)); t123059; });
return Value(true);
}
}
if (less(side8_60207, Value(0.0), 1)) {
{
if (equal(get(self, NM(164), SITE(82476)), null)) {
{
bool ok2_60211 = less(get(self, NM(204), SITE(82477)), Value(0.0), 1);
(void)({ const double t123060 = Jmax(0.0, (num(get(self, NM(204), SITE(82478))) - 1.0)); set(self, NM(204), Value(t123060), SITE(82479)); t123060; });
return Value(ok2_60211);
}
}
if (less(get(self, NM(164), SITE(82480)), Value(0.0), 1)) {
{
({ const Value t123061 = self; const Value t123063 = get(t123061, NM(164), SITE(82481)); const double t123064 = (num(t123063) - 1.0); set(t123061, NM(164), Value(t123064), SITE(82482)); t123064; });
return Value(true);
}
}
if (truthy(get(self, NM(410), SITE(82483)))) {
return Value(false);
}
(void)({ const Value t123065 = null; set(self, NM(164), t123065, SITE(82484)); t123065; });
(void)({ const double t123066 = Jmax(0.0, (num(get(self, NM(146), SITE(82485))) - 1.0)); set(self, NM(204), Value(t123066), SITE(82486)); t123066; });
return Value(true);
}
}
if (!equal(get(self, NM(164), SITE(82487)), null)) {
{
if (({ Value t123069 = add(get(self, NM(164), SITE(82488)), Value(1.0)); less(t123069, ({ const Value t123067 = self; ({ const Value t123068[] = {s2_60209, v_60210}; invoke(t123067, NM(1846), SITE(82489), t123068, uint32_t(2)); }); }), 3); })) {
{
if (truthy(({ const Value t123070 = get(self, NM(2934), SITE(82490)); truthy(t123070) ? t123070 : get(self, NM(410), SITE(82491)); }))) {
return Value(false);
}
(void)({ const Value t123073 = ({ const Value t123071 = self; ({ const Value t123072[] = {s2_60209, v_60210}; invoke(t123071, NM(392), SITE(82492), t123072, uint32_t(2)); }); }); set(self, NM(326), t123073, SITE(82493)); t123073; });
if (({ Value t123074 = get(self, NM(326), SITE(82494)); less(t123074, Value((G.SLIM_1228 + 0.08)), 0); })) {
{
(void)({ const Value t123075 = get(T6_60208, NM(154), SITE(82495)); set(self, NM(2015), t123075, SITE(82496)); t123075; });
return Value(false);
}
}
(void)({ const bool t123076 = true; set(self, NM(2934), Value(t123076), SITE(82497)); t123076; });
({ const Value t123077 = get(self, NM(1940), SITE(82498)); const Value t123079 = get(t123077, NM(2948), SITE(82499)); const double t123080 = (num(t123079) + 1.0); set(t123077, NM(2948), Value(t123080), SITE(82500)); t123080; });
return Value(true);
}
}
({ const Value t123081 = self; const Value t123083 = get(t123081, NM(164), SITE(82501)); const double t123084 = (num(t123083) + 1.0); set(t123081, NM(164), Value(t123084), SITE(82502)); t123084; });
return Value(true);
}
}
if (({ Value t123085 = get(self, NM(204), SITE(82503)); less(t123085, Value((num(get(self, NM(146), SITE(82504))) - 1.0)), 0); })) {
{
({ const Value t123086 = self; const Value t123088 = get(t123086, NM(204), SITE(82505)); const double t123089 = (num(t123088) + 1.0); set(t123086, NM(204), Value(t123089), SITE(82506)); t123089; });
return Value(true);
}
}
if (!equal(({ const Value t123090 = self; ({ const Value t123091[] = {s2_60209, ({ const Value t123092 = self; ({ const Value t123093[] = {v_60210, Value(1.35)}; invoke(t123092, NM(442), SITE(82507), t123093, uint32_t(2)); }); })}; invoke(t123090, NM(544), SITE(82508), t123091, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t123094 = get(T6_60208, NM(154), SITE(82509)); set(self, NM(1247), t123094, SITE(82510)); t123094; });
return Value(false);
}
}
(void)({ const double t123095 = 0.0; set(self, NM(164), Value(t123095), SITE(82511)); t123095; });
return Value(true);
}
// guard 31894
Value w9118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60400 = c[0]; Value me_60401 = c[1]; 
Value T6_60402 = get(self, NM(571), SITE(83072)); Value S37_60403 = get(self, NM(804), SITE(83073));
if (({ Value t123646 = get(o_60400, NM(1737), SITE(83074)); less(t123646, get(T6_60402, NM(154), SITE(83075)), 1); })) {
return undefined;
}
Value h4_60404 = ({ const Value t123647[] = {o_60400}; call(G.halfOf_1216, undefined, t123647, uint32_t(1)); }); Value a2_60405 = ({ const Value t123648 = get(T6_60402, NM(4), SITE(83076)); ({ const Value t123649[] = {get(o_60400, NM(78), SITE(83077)), ({ const Value t123650 = get(o_60400, NM(543), SITE(83078)); !t123650.none() ? t123650 : get(o_60400, NM(54), SITE(83079)); }), get(o_60400, NM(145), SITE(83080))}; invoke(t123648, NM(139), SITE(83081), t123649, uint32_t(3)); }); }); Value z_60406 = ({ const Value t123651 = S37_60403; ({ const Value t123652[] = {o_60400}; invoke(t123651, NM(139), SITE(83082), t123652, uint32_t(1)); }); }); Value e_60407 = element(({ const Value t123657 = ({ const Value t123655 = ({ const Value t123653 = S37_60403; ({ const Value t123654[] = {o_60400, Value(1.7)}; invoke(t123653, NM(1148), SITE(83083), t123654, uint32_t(2)); }); }); ({ const Value t123656[] = {Value(function(w9119, "", 1, {o_60400, a2_60405, z_60406, h4_60404}, 2))}; invoke(t123655, NM(53), SITE(83084), t123656, uint32_t(1)); }); }); ({ const Value t123658[] = {Value(function(w9120, "", 2, {}, 2))}; invoke(t123657, NM(68), SITE(83085), t123658, uint32_t(1)); }); }), 0.0);
if (!truthy(e_60407)) {
return undefined;
}
if (({ Value t123659 = get(get(e_60407, NM(763), SITE(83086)), NM(2912), SITE(83087)); !equal(t123659, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t123663 = (({ double t123662 = std::fabs(({ Value t123660 = get(o_60400, NM(78), SITE(83089)); (num(t123660) - num(get(T6_60402, NM(78), SITE(83090)))); })); (t123662 < ((num(({ Value t123661 = get(o_60400, NM(59), SITE(83091)); add(t123661, get(T6_60402, NM(59), SITE(83092))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_60402, NM(154), SITE(83088)), Value(0.4))); set(o_60400, NM(2913), t123663, SITE(83093)); t123663; });
return undefined;
}
}
(void)({ const Value t123664 = add(get(T6_60402, NM(154), SITE(83094)), Value(0.2)); set(o_60400, NM(1737), t123664, SITE(83095)); t123664; });
Value B13_60408 = ({ const Value t123670 = ({ const Value t123665 = self; ({ const Value t123666[] = {o_60400}; invoke(t123665, NM(725), SITE(83096), t123666, uint32_t(1)); }); }); truthy(t123670) ? t123670 : ({ Obj* t123667 = object(3); copyInto(t123667, ({ const Value t123668 = self; ({ const Value t123669[] = {Value(0.0), Value(0.1), o_60400}; invoke(t123668, NM(1230), SITE(83097), t123669, uint32_t(3)); }); })); t123667->put(NM(1200), Value(0.0)); t123667->put(NM(76), Value(9.0)); Value{t123667}; }); }); Value r_60409 = ({ const Value t123671 = self; ({ const Value t123672[] = {o_60400, get(B13_60408, NM(1200), SITE(83098)), B13_60408, Value(2.5)}; invoke(t123671, NM(111), SITE(83099), t123672, uint32_t(4)); }); });
if (truthy(({ const Value t123673 = r_60409; !truthy(t123673) ? t123673 : Value(!less(get(r_60409, NM(1030), SITE(83100)), Value(0.0), 1)); }))) {
{
(void)({ const Value t123674 = self; ({ const Value t123675[] = {o_60400, r_60409, get(e_60407, NM(1200), SITE(83101)), (truthy(get(r_60409, NM(742), SITE(83102))) ? TX(7111) : TX(1308))}; invoke(t123674, NM(2967), SITE(83103), t123675, uint32_t(4)); }); });
return undefined;
}
}
Value q2_60410 = get(e_60407, NM(763), SITE(83104)); Value m3_60411 = made(SHAPE(1542), {Value((Jmin(num(a2_60405), num(z_60406)) - num(h4_60404))), add(Value(Jmax(num(a2_60405), num(z_60406))), h4_60404), get(e_60407, NM(1201), SITE(83105))}); Value f3_60412 = ({ const Value t123680 = ({ const Value t123676 = S37_60403; ({ const Value t123677[] = {q2_60410, get(e_60407, NM(1200), SITE(83106)), m3_60411, add(get(e_60407, NM(1201), SITE(83107)), Value(1.5))}; invoke(t123676, NM(381), SITE(83108), t123677, uint32_t(4)); }); }); truthy(t123680) ? t123680 : ({ const Value t123678 = S37_60403; ({ const Value t123679[] = {q2_60410, get(e_60407, NM(1200), SITE(83109)), m3_60411, add(get(e_60407, NM(1201), SITE(83110)), Value(1.5))}; invoke(t123678, NM(60), SITE(83111), t123679, uint32_t(4)); }); }); });
if (truthy(f3_60412)) {
{
(void)({ const Value t123681 = self; ({ const Value t123682[] = {q2_60410, f3_60412, get(e_60407, NM(1200), SITE(83112)), (truthy(get(f3_60412, NM(742), SITE(83113))) ? TX(7111) : TX(7112)), Value(G.LONG2_1136)}; invoke(t123681, NM(2967), SITE(83114), t123682, uint32_t(5)); }); });
(void)({ const Value t123683 = get(T6_60402, NM(1010), SITE(83115)); ({ const Value t123684[] = {q2_60410, get(q2_60410, NM(2912), SITE(83116)), add(get(e_60407, NM(1201), SITE(83117)), Value(0.2)), Value(true)}; invoke(t123683, NM(2166), SITE(83118), t123684, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t123685 = 0.5; set(q2_60410, NM(2097), Value(t123685), SITE(83119)); t123685; });
(void)({ const Value t123689 = (({ double t123688 = std::fabs(({ Value t123686 = get(o_60400, NM(78), SITE(83121)); (num(t123686) - num(get(T6_60402, NM(78), SITE(83122)))); })); (t123688 < ((num(({ Value t123687 = get(o_60400, NM(59), SITE(83123)); add(t123687, get(T6_60402, NM(59), SITE(83124))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_60402, NM(154), SITE(83120)), Value(0.4))); set(o_60400, NM(2913), t123689, SITE(83125)); t123689; });
}
}
return undefined;
}
// lick 34475
Value w9283(const Call& c) { Globals& G = *now_; (void)c;     Value t_61378 = c[0]; 
return made(SHAPE(1568), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t126979[] = {Value((num(t_61378) * 3.0))}; call(G.sin2_1299, undefined, t126979, uint32_t(1)); })))))}), G.E_1313, Value((0.08 * num(({ const Value t126980[] = {Value((num(t_61378) * 3.0))}; call(G.sin2_1299, undefined, t126980, uint32_t(1)); }))))});
}
// rake 34600
Value w9347(const Call& c) { Globals& G = *now_; (void)c;     Value t_61459 = c[0]; 
return made(SHAPE(1579), {listed({Value((0.3 + (0.16 * num(({ const Value t127119[] = {Value((num(t_61459) * 2.0))}; call(G.sin2_1299, undefined, t127119, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t127120[] = {Value((num(t_61459) * 2.0))}; call(G.sin2_1299, undefined, t127120, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// kind 35689
Value w9406(const Call& c) { Globals& G = *now_; (void)c;     Value b_61569 = c[0]; Value h4_61570 = c[1]; Value o_61571 = c[2]; 
return ({ Obj* t127322 = object(5); t127322->put(NM(6), element(G.BODY2_1342, b_61569)); copyInto(t127322, ({ Value t127323 = G.LEGS3_1343; element(t127323, (truthy(get(element(G.HEAD_1344, h4_61570), NM(955), SITE(87030))) ? TX(7121) : TX(7122))); })); copyInto(t127322, element(G.HEAD_1344, h4_61570)); t127322->put(NM(441), Value(0.24)); copyInto(t127322, o_61571); Value{t127322}; });
}
// STRIDE 35767
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value name_61590 = c[0]; Value run9_61591 = c[1]; Value t127351 = c[2]; if (t127351.undef()) t127351 = Value(1.0); Value k_61592 = t127351; 
Value q2_61593 = element(G.KIN2_1352, name_61590);
if (!truthy(q2_61593)) {
return Value((truthy(element(G.GO_1357, name_61590)) ? (num(({ const Value t127352 = G.GO_1357; const Value t127353 = element(t127352, name_61590); ({ const Value t127354[] = {run9_61591}; call(t127353, t127352, t127354, uint32_t(1)); }); })) * num(k_61592)) : 0.0));
}
Value d_61594 = element(({ Value t127355 = G.GAITS_1354; element(t127355, (truthy(run9_61591) ? (truthy(get(q2_61593, NM(955), SITE(87043))) ? TX(812) : TX(813)) : TX(71))); }), 1.0);
return Value((({ double t127357 = ((2.0 * num(({ const Value t127356[] = {q2_61593, run9_61591, d_61594}; call(G.reach__1356, undefined, t127356, uint32_t(3)); }))) / num(d_61594)); (t127357 * num(get(q2_61593, NM(78), SITE(87044)))); }) * num(k_61592)));
}
// ridge 38336
Value w9450(const Call& c) { (void)c;     Value s2_61769 = c[0]; Value high4_61770 = c[1]; 
Value n3_61771 = ({ const Value t127631 = ({ const Value t127630 = ({ const Value t127628 = s2_61769; ({ const Value t127629[] = {regex(TX(7133), "g")}; invoke(t127628, NM(641), SITE(87177), t127629, uint32_t(1)); }); }); truthy(t127630) ? t127630 : Value(array()); }); ({ const Value t127632[] = {global(NM(640), SITE(87178))}; invoke(t127631, NM(16), SITE(87179), t127632, uint32_t(1)); }); });
double y_61772 = 0.0;
{ double i_61773 = 0.0;
for (; ({ double t127634 = (i_61773 + 1.0); less(Value(t127634), lengthOf(n3_61771, SITE(87180)), 0); }); (void)(i_61773 = (i_61773 + 2.0))) {
if ((({ Value t127635 = element(n3_61771, i_61773); less(t127635, Value(((-0.5) * num(high4_61770))), 1); }) && ({ Value t127636 = element(n3_61771, i_61773); less(t127636, Value((0.12 * num(high4_61770))), 0); }))) {
(void)(y_61772 = ({ double t127637 = y_61772; Jmax(t127637, num(element(n3_61771, (i_61773 + 1.0)))); }));
}
} }
return Value(y_61772);
}
// cap5 38818
Value w9484(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_61908 = c.fn->held_()[0];  Value X_61912 = c[0]; Value d_61913 = c[1]; 
return Value((!truthy(({ const Value t127878 = self; ({ const Value t127879[] = {Value(std::floor(({ Value t127880 = add(X_61912, d_61913); (num(t127880) / G.STEP3_1429); }))), side8_61908}; invoke(t127878, NM(132), SITE(87355), t127879, uint32_t(2)); }); })) && !equal(({ const Value t127881 = self; ({ const Value t127882[] = {add(X_61912, d_61913), side8_61908}; invoke(t127881, NM(410), SITE(87356), t127882, uint32_t(2)); }); }), TX(65))));
}
// face 39236
Value w9548(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62138 = c.fn->held_()[0];  Value v_62141 = c[0]; 
return ({ const Value t128398 = K2_62138; ({ const Value t128399[] = {({ const Value t128400 = K2_62138; ({ const Value t128401[] = {({ const Value t128402 = K2_62138; ({ const Value t128403[] = {({ const Value t128404 = get(K2_62138, NM(192), SITE(87748)); ({ const Value t128405[] = {({ const Value t128406[] = {v_62141}; call(G.hx2_1500, undefined, t128406, uint32_t(1)); })}; invoke(t128404, NM(297), SITE(87749), t128405, uint32_t(1)); }); }), get(get(K2_62138, NM(192), SITE(87750)), NM(79), SITE(87751)), Value(0.1)}; invoke(t128402, NM(264), SITE(87752), t128403, uint32_t(3)); }); }), ({ const Value t128407 = K2_62138; ({ const Value t128408[] = {({ const Value t128409[] = {v_62141}; call(G.hx2_1500, undefined, t128409, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t128407, NM(264), SITE(87753), t128408, uint32_t(3)); }); }), get(get(K2_62138, NM(192), SITE(87754)), NM(224), SITE(87755))}; invoke(t128400, NM(264), SITE(87756), t128401, uint32_t(3)); }); })}; invoke(t128398, NM(263), SITE(87757), t128399, uint32_t(1)); }); });
}
// function 39311
Value w9562(const Call& c) { (void)c;     Value a2_62173 = c[0]; 
return ({ const bool t128471 = !truthy(get(a2_62173, NM(1097), SITE(87816))); !t128471 ? Value(t128471) : lengthOf(get(get(a2_62173, NM(804), SITE(87817)), NM(1602), SITE(87818)), SITE(87819)); });
}
// function 45693
static Sleeper g9777(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63044 = c[0]; 
Value a2_63045 = ({ const Value t131702 = S37_63044; ({ const Value t131703[] = {TX(1267), TX(254)}; invoke(t131702, NM(1091), SITE(90221), t131703, uint32_t(2)); }); }); Value b_63046 = ({ const Value t131704 = S37_63044; ({ const Value t131705[] = {TX(1340), Value((num(get(S37_63044, NM(7), SITE(90222))) - 0.8)), get(S37_63044, NM(139), SITE(90223))}; invoke(t131704, NM(719), SITE(90224), t131705, uint32_t(3)); }); });
(void)({ const Value t131706 = get(S37_63044, NM(139), SITE(90225)); set(a2_63045, NM(139), t131706, SITE(90226)); t131706; });
{ double i_63047 = 0.0;
for (; (i_63047 < 5.0); (i_63047 = (i_63047 + 1.0))) {
{
(void)(co_await Each{({ const Value t131708 = a2_63045; ({ const Value t131709[] = {Value((num(({ Value t131710 = get(S37_63044, NM(7), SITE(90227)); add(t131710, Value((i_63047 * 0.5))); })) - 1.0)), get(S37_63044, NM(139), SITE(90228)), made(SHAPE(258), {Value(0.6)})}; invoke(t131708, NM(1089), SITE(90229), t131709, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t131711 = a2_63045; ({ const Value t131712[] = {TX(1042), ({ const Value t131713 = S37_63044; ({ const Value t131714[] = {Value(3.0), Value(6.0)}; invoke(t131713, NM(146), SITE(90230), t131714, uint32_t(2)); }); }), made(SHAPE(286), {TX(1057), Value(1.0)})}; invoke(t131711, NM(1093), SITE(90231), t131712, uint32_t(3)); }); })});
if (truthy(({ const Value t131715 = S37_63044; ({ const Value t131716[] = {Value(0.4)}; invoke(t131715, NM(254), SITE(90232), t131716, uint32_t(1)); }); }))) {
(void)({ const Value t131717 = S37_63044; ({ const Value t131718[] = {TX(1057), Value((-24.0)), a2_63045}; invoke(t131717, NM(1075), SITE(90233), t131718, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t131719 = a2_63045; ({ const Value t131720[] = {TX(1113), Value(2.5)}; invoke(t131719, NM(1093), SITE(90234), t131720, uint32_t(2)); }); })});
(void)({ const bool t131721 = true; set(b_63046, NM(1097), Value(t131721), SITE(90235)); t131721; });
(void)(co_await Each{({ const Value t131722 = a2_63045; invoke(t131722, NM(485), SITE(90236), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9777(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9777(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45748
static Sleeper g9782(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63059 = c[0]; 
(void)({ const Value t131785 = S37_63059; ({ const Value t131786[] = {TX(1959), get(S37_63059, NM(7), SITE(90288)), add(get(S37_63059, NM(139), SITE(90289)), Value(0.1))}; invoke(t131785, NM(719), SITE(90290), t131786, uint32_t(3)); }); });
Value side8_63060 = ({ const Value t131787 = S37_63059; ({ const Value t131788[] = {TX(13), TX(9)}; invoke(t131787, NM(1090), SITE(90291), t131788, uint32_t(2)); }); }); Value a2_63061 = ({ const Value t131789 = S37_63059; ({ const Value t131790[] = {({ const Value t131791 = S37_63059; ({ const Value t131792[] = {TX(40), TX(1023)}; invoke(t131791, NM(1090), SITE(90292), t131792, uint32_t(2)); }); }), side8_63060}; invoke(t131789, NM(1091), SITE(90293), t131790, uint32_t(2)); }); }); Value b_63062 = ({ const Value t131793 = S37_63059; ({ const Value t131794[] = {({ const Value t131795 = S37_63059; ({ const Value t131796[] = {TX(1022), TX(1246)}; invoke(t131795, NM(1090), SITE(90294), t131796, uint32_t(2)); }); }), side8_63060}; invoke(t131793, NM(1091), SITE(90295), t131794, uint32_t(2)); }); });
(void)({ const Value t131797 = b_63062; const Value t131799 = get(t131797, NM(7), SITE(90296)); const double t131800 = (num(t131799) - (num(get(b_63062, NM(145), SITE(90297))) * 0.9)); set(t131797, NM(7), Value(t131800), SITE(90298)); t131800; });
(void)(co_await Each{({ const Value t131801 = S37_63059; ({ const Value t131802[] = {({ const Value t131803 = a2_63061; ({ const Value t131804[] = {Value((num(get(S37_63059, NM(7), SITE(90299))) - 0.45)), get(S37_63059, NM(139), SITE(90300))}; invoke(t131803, NM(1089), SITE(90301), t131804, uint32_t(2)); }); }), ({ const Value t131805 = b_63062; ({ const Value t131806[] = {add(get(S37_63059, NM(7), SITE(90302)), Value(0.35)), get(S37_63059, NM(139), SITE(90303))}; invoke(t131805, NM(1089), SITE(90304), t131806, uint32_t(2)); }); })}; invoke(t131801, NM(300), SITE(90305), t131802, uint32_t(2)); }); })});
(void)({ const double t131808 = ({ const double t131807 = 1.0; set(b_63062, NM(145), Value(t131807), SITE(90306)); t131807; }); set(a2_63061, NM(145), Value(t131808), SITE(90307)); t131808; });
(void)({ const Value t131810 = ({ const Value t131809 = TX(1224); set(b_63062, NM(496), t131809, SITE(90308)); t131809; }); set(a2_63061, NM(496), t131810, SITE(90309)); t131810; });
{ double i_63063 = 0.0;
for (; (i_63063 < 4.0); (i_63063 = (i_63063 + 1.0))) {
{
(void)(co_await Each{({ const Value t131812 = S37_63059; ({ const Value t131813[] = {({ const Value t131814 = a2_63061; ({ const Value t131815[] = {({ const Value t131816 = S37_63059; ({ const Value t131817[] = {TX(1368), TX(1224), TX(1523), TX(1367)}; invoke(t131816, NM(1090), SITE(90310), t131817, uint32_t(4)); }); }), ({ const Value t131818 = S37_63059; ({ const Value t131819[] = {Value(5.0), Value(9.0)}; invoke(t131818, NM(146), SITE(90311), t131819, uint32_t(2)); }); }), made(SHAPE(169), {({ const Value t131820 = S37_63059; ({ const Value t131821[] = {TX(1027), TX(977)}; invoke(t131820, NM(1090), SITE(90312), t131821, uint32_t(2)); }); })})}; invoke(t131814, NM(1093), SITE(90313), t131815, uint32_t(3)); }); }), ({ const Value t131822 = b_63062; ({ const Value t131823[] = {({ const Value t131824 = S37_63059; ({ const Value t131825[] = {TX(1368), TX(1224), TX(1523)}; invoke(t131824, NM(1090), SITE(90314), t131825, uint32_t(3)); }); }), ({ const Value t131826 = S37_63059; ({ const Value t131827[] = {Value(5.0), Value(9.0)}; invoke(t131826, NM(146), SITE(90315), t131827, uint32_t(2)); }); })}; invoke(t131822, NM(1093), SITE(90316), t131823, uint32_t(2)); }); })}; invoke(t131812, NM(300), SITE(90317), t131813, uint32_t(2)); }); })});
if (truthy(({ const Value t131828 = S37_63059; ({ const Value t131829[] = {Value(0.3)}; invoke(t131828, NM(254), SITE(90318), t131829, uint32_t(1)); }); }))) {
(void)({ const Value t131830 = S37_63059; ({ const Value t131831[] = {TX(1392), Value((-24.0)), b_63062}; invoke(t131830, NM(1075), SITE(90319), t131831, uint32_t(3)); }); });
}
}
} }
(void)({ const double t131833 = ({ const double t131832 = 0.0; set(b_63062, NM(496), Value(t131832), SITE(90320)); t131832; }); set(a2_63061, NM(496), Value(t131833), SITE(90321)); t131833; });
(void)(co_await Each{({ const Value t131834 = S37_63059; ({ const Value t131835[] = {({ const Value t131836 = a2_63061; invoke(t131836, NM(590), SITE(90322), nullptr, uint32_t(0)); }), ({ const Value t131837 = b_63062; invoke(t131837, NM(590), SITE(90323), nullptr, uint32_t(0)); })}; invoke(t131834, NM(300), SITE(90324), t131835, uint32_t(2)); }); })});
co_return undefined;
}
Value w9782(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9782(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46343
Value w9835(const Call& c) { (void)c;   const Value S37_63199 = c.fn->held_()[0]; const bool walks2_63202 = truthy(c.fn->held_()[1]); const Value to2_63209 = c.fn->held_()[2];  Value b_63219 = c[0]; Value i_63220 = c[1]; 
return ({ const Value t133032 = Value(function(w9836, "", 0, {S37_63199, i_63220, b_63219, Value(walks2_63202), to2_63209}, 0)); call(t133032, undefined, nullptr, uint32_t(0)); });
}
// do 47447
static Sleeper g9885(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_63382 = c[0]; Value t133830 = c[1]; if (t133830.undef()) t133830 = Value(2.0); Value secs2_63383 = t133830; Value t133831 = c[2]; if (t133831.undef()) t133831 = Value(object()); Value o_63384 = t133831; 
if (truthy(({ const bool t133832 = !truthy(get(self, NM(419), SITE(91773))); !t133832 ? Value(t133832) : get(get(self, NM(1044), SITE(91774)), NM(1088), SITE(91775)); }))) {
{
if (truthy(({ const Value t133833 = G.NOAIR_1655; ({ const Value t133834[] = {pose4_63382}; invoke(t133833, NM(58), SITE(91776), t133834, uint32_t(1)); }); }))) {
{
(void)(pose4_63382 = TX(69));
(void)(o_63384 = ({ Obj* t133835 = object(2); copyInto(t133835, o_63384); t133835->put(NM(58), ({ 0.0; undefined; })); Value{t133835}; }));
}
} else {
(void)(pose4_63382 = ({ const Value t133837 = ({ Value t133836 = G.SIP_1656; element(t133836, pose4_63382); }); truthy(t133837) ? t133837 : pose4_63382; }));
}
}
}
const Value t133838 = o_63384; needObject(t133838); Value dir_63385 = get(t133838, NM(145), SITE(91777)); Value t133839 = get(t133838, NM(3), SITE(91778)); if (t133839.undef()) t133839 = Value(90.0); Value most2_63386 = t133839; Value more8_63387 = restOf(t133838, {NM(145), NM(3)});
if ((equal(pose4_63382, TX(1026)) && equal(get(o_63384, NM(58), SITE(91779)), TX(1040)))) {
(void)({ const Value t133840 = get(self, NM(804), SITE(91780)); ({ const Value t133841[] = {TX(4686), Value((-30.0)), self, Value(0.8)}; invoke(t133840, NM(1075), SITE(91781), t133841, uint32_t(4)); }); });
}
if (truthy(dir_63385)) {
(void)({ const Value t133842 = dir_63385; set(self, NM(145), t133842, SITE(91782)); t133842; });
}
if (({ Value t133843 = get(self, NM(144), SITE(91783)); !equal(t133843, pose4_63382); })) {
(void)({ const double t133844 = 0.0; set(self, NM(153), Value(t133844), SITE(91784)); t133844; });
}
(void)({ const Value t133845 = pose4_63382; set(self, NM(144), t133845, SITE(91785)); t133845; });
Value was_63388 = Value(object());
for (Keys t133846(more8_63387); t133846.next();) { Value k_63390 = t133846.now();
{
(void)({ const Value t133847 = element(self, k_63390); put(was_63388, k_63390, t133847); t133847; });
(void)({ const Value t133848 = element(more8_63387, k_63390); put(self, k_63390, t133848); t133848; });
}
}
Value t_63389 = Value(0.0);
while ((equal(Value(kindOf(secs2_63383)), TX(125)) ? (!truthy(call(secs2_63383, undefined, nullptr, uint32_t(0))) && less(t_63389, most2_63386, 0)) : less(t_63389, secs2_63383, 0))) {
(void)(t_63389 = ({ Value t133849 = t_63389; add(t133849, (co_await Rest{undefined})); }));
}
(void)({ const Value t133850 = global(NM(51), SITE(91786)); ({ const Value t133851[] = {self, was_63388}; invoke(t133850, NM(470), SITE(91787), t133851, uint32_t(2)); }); });
if (!truthy(get(o_63384, NM(1085), SITE(91788)))) {
{
(void)({ const Value t133853 = ({ const Value t133852 = get(self, NM(496), SITE(91789)); truthy(t133852) ? t133852 : TX(70); }); set(self, NM(144), t133853, SITE(91790)); t133853; });
(void)({ const double t133854 = 0.0; set(self, NM(153), Value(t133854), SITE(91791)); t133854; });
}
}
co_return undefined;
}
Value w9885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47664
Value w9904(const Call& c) { (void)c;   const Value k_63462 = c.fn->held_()[0];  Value n3_63463 = c[0]; 
double v_63464 = (std::sin(({ double t134144 = (num(n3_63463) * 91.7); (t134144 + (num(k_63462) * 1000.0)); })) * 43758.5453);
return Value((v_63464 - std::floor(v_63464)));
}
// home 48031
Value w9954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1845), SITE(92564)))) {
(void)({ const bool t134702 = true; set(get(self, NM(1845), SITE(92565)), NM(694), Value(t134702), SITE(92566)); t134702; });
}
return undefined;
}
// deep4 48260
Value f10008(Value a2_63786, Value c2_63787, Value P15_63769, Value b_63783) { Globals& G = *now_; 
double X_63788 = ({ Value t135122 = add(a2_63786, P15_63769); (num(t135122) - num(get(b_63783, NM(7), SITE(92998)))); }); double Y_63789 = ({ double t135123 = (30.0 - num(c2_63787)); (t135123 - num(get(b_63783, NM(8), SITE(92999)))); });
return ({ const Value t135124[] = {Value(({ Value t135127 = ({ const Value t135125[] = {Value(({ double t135126 = (X_63788 * num(get(b_63783, NM(160), SITE(93000)))); (t135126 + (Y_63789 * num(get(b_63783, NM(78), SITE(93001))))); }))}; call(G.abs7_1646, undefined, t135125, uint32_t(1)); }); (num(t135127) - num(get(b_63783, NM(126), SITE(93002)))); })), Value(({ Value t135130 = ({ const Value t135128[] = {Value(({ double t135129 = (Y_63789 * num(get(b_63783, NM(160), SITE(93003)))); (t135129 - (X_63788 * num(get(b_63783, NM(78), SITE(93004))))); }))}; call(G.abs7_1646, undefined, t135128, uint32_t(1)); }); (num(t135130) - num(get(b_63783, NM(127), SITE(93005)))); }))}; call(G.max8_1645, undefined, t135124, uint32_t(2)); });
}
// dart 48542
Value w10057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63987 = c[0]; Value a2_63988 = c[1]; Value x_63989 = c[2]; Value y_63990 = c[3]; Value m3_63991 = c[4]; Value t_63992 = c[5]; Value line10_63993 = c[6]; 
Value P15_63994 = ({ const Value t135531[] = {K2_63987, a2_63988, x_63989, y_63990, m3_63991, line10_63993}; call(G.pen2_1668, undefined, t135531, uint32_t(6)); });
(void)({ const Value t135532 = P15_63994; ({ const Value t135533[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t135534[] = {TX(7252)}; call(t_63992, undefined, t135534, uint32_t(1)); })}; invoke(t135532, NM(307), SITE(93269), t135533, uint32_t(2)); }); });
(void)({ const Value t135535 = P15_63994; ({ const Value t135536[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t135537[] = {TX(7253)}; call(t_63992, undefined, t135537, uint32_t(1)); }), Value(0.01)}; invoke(t135535, NM(49), SITE(93270), t135536, uint32_t(3)); }); });
return undefined;
}
// foldtable 48573
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64039 = c[0]; Value a2_64040 = c[1]; Value x_64041 = c[2]; Value y_64042 = c[3]; Value m3_64043 = c[4]; Value t_64044 = c[5]; Value line10_64045 = c[6]; 
Value P15_64046 = ({ const Value t135590[] = {K2_64039, a2_64040, x_64041, y_64042, m3_64043, line10_64045}; call(G.pen2_1668, undefined, t135590, uint32_t(6)); });
(void)({ const Value t135591 = P15_64046; ({ const Value t135592[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t135593[] = {TX(7261)}; call(t_64044, undefined, t135593, uint32_t(1)); })}; invoke(t135591, NM(113), SITE(93296), t135592, uint32_t(5)); }); });
(void)({ const Value t135594 = P15_64046; ({ const Value t135595[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t135596[] = {TX(754)}; call(t_64044, undefined, t135596, uint32_t(1)); })}; invoke(t135594, NM(49), SITE(93297), t135595, uint32_t(2)); }); });
(void)({ const Value t135597 = P15_64046; ({ const Value t135598[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t135599[] = {TX(754)}; call(t_64044, undefined, t135599, uint32_t(1)); })}; invoke(t135597, NM(49), SITE(93298), t135598, uint32_t(2)); }); });
for (Walk t135600(listed({listed({Value((-0.3)), TX(7259), Value(0.07)}), listed({Value((-0.08)), TX(790), Value(0.12)}), listed({Value(0.16), TX(89), Value(0.16)})})); t135600.next();) { const Value t135601 = listOf(t135600.now()); Value u_64047 = element(t135601, 0.0); Value q2_64048 = element(t135601, 1.0); Value h4_64049 = element(t135601, 2.0);
(void)({ const Value t135602 = P15_64046; ({ const Value t135603[] = {u_64047, Value(0.7), Value(0.11), h4_64049, ({ const Value t135604[] = {q2_64048}; call(t_64044, undefined, t135604, uint32_t(1)); })}; invoke(t135602, NM(113), SITE(93299), t135603, uint32_t(5)); }); });
}
return undefined;
}
// see3 50139
Value f10156(double gap3_64681, Value v2_64682, Value L5_64683, Box* t_64679) { 
if (((gap3_64681 < ((-num(L5_64683)) - 0.8)) || less(v2_64682, Value(0.3), 0))) {
return undefined;
}
if ((gap3_64681 < 0.6)) {
{
(void)(t_64679->v = Value(0.0));
return undefined;
}
}
double q2_64684 = (gap3_64681 / num(v2_64682));
if (((((num(v2_64682) * num(v2_64682)) / (2.0 * gap3_64681)) > 6.5) || (q2_64684 < 0.8))) {
(void)(t_64679->v = Value(Jmin(num(t_64679->v), q2_64684)));
}
return undefined;
}
// bench 50465
Value w10190(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1919;
}
// engineSize 50483
Value w10208(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1907;
}
// mug 50499
Value w10224(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1923;
}
// function 50646
Value w10263(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_64774 = c.fn->held_()[0]; const Value side8_64773 = c.fn->held_()[1];   
double x_64776 = ({ double t137175 = (num(n3_64774) * G.STEP5_1709); (t137175 + (G.STEP5_1709 / 2.0)); }); Value w_64777 = get(self, NM(4), SITE(94483)); double q2_64778 = (less(side8_64773, Value(0.0), 0) ? 370.0 : 0.0); Value i_64779 = ({ const Value t137176 = self; ({ const Value t137177[] = {Value((x_64776 + q2_64778))}; invoke(t137176, NM(2810), SITE(94484), t137177, uint32_t(1)); }); }); Value h4_64780 = Value(function(w10264, "h4", 1, {side8_64773, i_64779, self}, 2)); Value N9_64781 = ({ const Value t137178 = self; ({ const Value t137179[] = {Value(x_64776)}; invoke(t137178, NM(1473), SITE(94485), t137179, uint32_t(1)); }); }); Value over24_64782 = ({ const Value t137180 = get(N9_64781, NM(1775), SITE(94486)); ({ const Value t137181[] = {Value(function(w10265, "", 1, {Value(x_64776)}, 2))}; invoke(t137180, NM(381), SITE(94487), t137181, uint32_t(1)); }); }); Value bri_64783 = ({ const bool t137184 = !truthy(over24_64782); !t137184 ? Value(t137184) : ({ const Value t137182 = get(N9_64781, NM(1776), SITE(94488)); ({ const Value t137183[] = {Value(function(w10266, "", 1, {Value(x_64776)}, 2))}; invoke(t137182, NM(381), SITE(94489), t137183, uint32_t(1)); }); }); }); Value t0_64784 = ({ const Value t137185 = w_64777; ({ const Value t137186[] = {Value(x_64776)}; invoke(t137185, NM(67), SITE(94490), t137186, uint32_t(1)); }); }); Value made5_64785 = (truthy(over24_64782) ? TX(30) : t0_64784);
Value kind3_64786 = undefined;
Value key7_64787 = ({ Value t137191 = add(add((truthy(over24_64782) ? add(TX(249), ({ const Value t137187[] = {get(over24_64782, NM(78), SITE(94491))}; call(G.round5_1714, undefined, t137187, uint32_t(1)); })) : (truthy(bri_64783) ? add(TX(250), ({ const Value t137188[] = {get(bri_64783, NM(78), SITE(94492))}; call(G.round5_1714, undefined, t137188, uint32_t(1)); })) : i_64779)), made5_64785), side8_64773); add(t137191, ((equal(made5_64785, TX(29)) || equal(made5_64785, TX(231))) ? get(({ const Value t137189 = w_64777; ({ const Value t137190[] = {Value(x_64776)}; invoke(t137189, NM(450), SITE(94493), t137190, uint32_t(1)); }); }), NM(65), SITE(94494)) : TX(2))); }); Value was_64788 = get(self, NM(1250), SITE(94495));
if (equal(({ Value t137193; t137193 = ({ const Value t137194 = was_64788; if (t137194.none()) goto L137192; get(t137194, NM(214), SITE(94496)); }); L137192: t137193; }), key7_64787)) {
return was_64788;
}
if (truthy(over24_64782)) {
(void)(kind3_64786 = TX(2252));
} else {
if ((equal(made5_64785, TX(29)) || equal(made5_64785, TX(231)))) {
(void)(kind3_64786 = made5_64785);
} else {
if (truthy(bri_64783)) {
(void)(kind3_64786 = TX(1708));
} else {
if (equal(made5_64785, TX(33))) {
(void)(kind3_64786 = TX(33));
} else {
if (equal(made5_64785, TX(31))) {
(void)(kind3_64786 = TX(1860));
} else {
{
Value u_64796 = ({ const Value t137195[] = {Value(2.0)}; call(h4_64780, undefined, t137195, uint32_t(1)); });
(void)(kind3_64786 = TX(377));
for (Walk t137196(({ const Value t137198 = global(NM(51), SITE(94497)); ({ const Value t137199[] = {({ const Value t137200 = element(G.LEAN2_1723, made5_64785); truthy(t137200) ? t137200 : get(get(self, NM(1157), SITE(94498)), NM(787), SITE(94499)); })}; invoke(t137198, NM(52), SITE(94500), t137199, uint32_t(1)); }); })); t137196.next();) { const Value t137197 = listOf(t137196.now()); Value a2_64797 = element(t137197, 0.0); Value p_64798 = element(t137197, 1.0);
if (less((u_64796 = Value((num(u_64796) - num(p_64798)))), Value(0.0), 0)) {
{
(void)(kind3_64786 = a2_64797);
break;
}
}
}
}
}
}
}
}
}
Value H6_64789 = ({ Value t137201 = G.HOW3_1722; element(t137201, kind3_64786); }); Value C7_64790 = ({ const Value t137203 = ({ Value t137202 = G.CONC_1720; element(t137202, get(self, NM(50), SITE(94501))); }); truthy(t137203) ? t137203 : get(G.CONC_1720, NM(753), SITE(94502)); }); Value tone3_64791 = ((equal(kind3_64786, TX(29)) || equal(kind3_64786, TX(231))) ? ({ const Value t137204[] = {({ const Value t137205[] = {get(w_64777, NM(79), SITE(94503)), ({ const Value t137206 = w_64777; ({ const Value t137207[] = {Value(x_64776)}; invoke(t137206, NM(450), SITE(94504), t137207, uint32_t(1)); }); })}; call(G.soilOf_292, undefined, t137205, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t137208[] = {Value(3.0)}; call(h4_64780, undefined, t137208, uint32_t(1)); })))))}; call(G.times_1725, undefined, t137204, uint32_t(2)); }) : ((equal(kind3_64786, TX(33)) || equal(kind3_64786, TX(1860))) ? ({ const Value t137209[] = {C7_64790, ({ const Value t137210[] = {Value(3.0)}; call(h4_64780, undefined, t137210, uint32_t(1)); })}; call(G.pick3_1724, undefined, t137209, uint32_t(2)); }) : ({ const Value t137211[] = {({ const Value t137216 = ({ Value t137215 = get(self, NM(571), SITE(94505)); element(t137215, ({ const Value t137214 = ({ Value t137213 = made(SHAPE(1692), {TX(7296), TX(7296), TX(377), (less(({ const Value t137212[] = {Value(9.0)}; call(h4_64780, undefined, t137212, uint32_t(1)); }), Value(0.4), 0) ? TX(5198) : TX(377))}); element(t137213, kind3_64786); }); truthy(t137214) ? t137214 : kind3_64786; })); }); truthy(t137216) ? t137216 : get(get(self, NM(571), SITE(94506)), NM(502), SITE(94507)); }), ({ const Value t137217[] = {Value(3.0)}; call(h4_64780, undefined, t137217, uint32_t(1)); })}; call(G.pick3_1724, undefined, t137211, uint32_t(2)); }))); double k0_64792 = (equal(kind3_64786, TX(2252)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t137218[] = {Value(4.0)}; call(h4_64780, undefined, t137218, uint32_t(1)); })))));
return ({ const Value t137226 = made(SHAPE(1693), {key7_64787, i_64779, made5_64785, kind3_64786, ({ const Value t137219[] = {tone3_64791, Value(k0_64792)}; call(G.times_1725, undefined, t137219, uint32_t(2)); }), ({ const Value t137220[] = {({ Value t137222 = get(H6_64789, NM(297), SITE(94508)); add(t137222, Value(((num(({ const Value t137221[] = {Value(5.0)}; call(h4_64780, undefined, t137221, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t137220, uint32_t(3)); }), Value(({ Value t137224 = get(H6_64789, NM(754), SITE(94509)); (num(t137224) * (0.8 + (0.4 * num(({ const Value t137223[] = {Value(6.0)}; call(h4_64780, undefined, t137223, uint32_t(1)); }))))); })), get(H6_64789, NM(1696), SITE(94510)), Value((truthy(get(get(self, NM(1157), SITE(94511)), NM(210), SITE(94512))) ? (0.5 + (0.5 * num(({ const Value t137225[] = {Value(7.0)}; call(h4_64780, undefined, t137225, uint32_t(1)); })))) : 0.0))}); set(self, NM(1250), t137226, SITE(94513)); t137226; });
}
// fb 51152
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value x_65330 = c[0]; Value y_65331 = c[1]; 
return ({ const Value t138139[] = {G.F3_1738, x_65330, y_65331}; call(G.read2_1745, undefined, t138139, uint32_t(3)); });
}
// function 53403
Value w10487(const Call& c) { (void)c;     Value e_66212 = c[0]; 
return Value(less(element(e_66212, 1.0), Value(0.0), 1));
}
// function 54527
Value w10574(const Call& c) { (void)c;   const Value P15_66633 = c.fn->held_()[0]; const Value c2_66628 = c.fn->held_()[1]; const double side8_66646 = num(c.fn->held_()[2]); const Value fallen_66645 = c.fn->held_()[3]; const Value st6_66636 = c.fn->held_()[4]; const bool white2_66643 = truthy(c.fn->held_()[5]); const Value snow2_66644 = c.fn->held_()[6];   
(void)({ const Value t141537 = ({ const Value t141536[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_66633, undefined, t141536, uint32_t(1)); }); set(c2_66628, NM(27), t141537, SITE(97227)); t141537; });
(void)({ const Value t141538 = c2_66628; invoke(t141538, NM(35), SITE(97228), nullptr, uint32_t(0)); });
(void)({ const Value t141539 = c2_66628; ({ const Value t141540[] = {Value(({ double t141541 = (side8_66646 * num(fallen_66645)); (t141541 * (less(st6_66636, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t141539, NM(629), SITE(97229), t141540, uint32_t(1)); }); });
(void)({ const Value t141542 = c2_66628; invoke(t141542, NM(180), SITE(97230), nullptr, uint32_t(0)); });
(void)({ const Value t141543 = c2_66628; ({ const Value t141544[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t141543, NM(245), SITE(97231), t141544, uint32_t(4)); }); });
(void)({ const Value t141545 = c2_66628; ({ const Value t141546[] = {Value(0.0), Value(0.66)}; invoke(t141545, NM(187), SITE(97232), t141546, uint32_t(2)); }); });
(void)({ const Value t141547 = c2_66628; ({ const Value t141548[] = {Value(0.0), Value(0.0)}; invoke(t141547, NM(186), SITE(97233), t141548, uint32_t(2)); }); });
(void)({ const Value t141549 = c2_66628; ({ const Value t141550[] = {Value((-0.3)), Value(0.0)}; invoke(t141549, NM(187), SITE(97234), t141550, uint32_t(2)); }); });
(void)({ const Value t141551 = c2_66628; ({ const Value t141552[] = {Value(0.3), Value(0.0)}; invoke(t141551, NM(186), SITE(97235), t141552, uint32_t(2)); }); });
(void)({ const Value t141553 = c2_66628; invoke(t141553, NM(182), SITE(97236), nullptr, uint32_t(0)); });
(void)({ const Value t141554 = c2_66628; invoke(t141554, NM(184), SITE(97237), nullptr, uint32_t(0)); });
(void)({ const Value t141555 = c2_66628; invoke(t141555, NM(40), SITE(97238), nullptr, uint32_t(0)); });
if (white2_66643) {
{
(void)({ const Value t141556 = snow2_66644; set(c2_66628, NM(27), t141556, SITE(97239)); t141556; });
(void)({ const Value t141557 = c2_66628; invoke(t141557, NM(180), SITE(97240), nullptr, uint32_t(0)); });
(void)({ const Value t141558 = c2_66628; ({ const Value t141559[] = {Value((-0.55)), Value(0.73)}; invoke(t141558, NM(187), SITE(97241), t141559, uint32_t(2)); }); });
(void)({ const Value t141560 = c2_66628; ({ const Value t141561[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t141560, NM(243), SITE(97242), t141561, uint32_t(4)); }); });
(void)({ const Value t141562 = c2_66628; invoke(t141562, NM(182), SITE(97243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56042
Value w10688(const Call& c) { (void)c;   const Value x_67816 = c.fn->held_()[0];  Value p_67817 = c[0]; Value i_67818 = c[1]; 
return (truthy(i_67818) ? ({ const Value t143848 = x_67816; ({ const Value t143849[] = {element(p_67817, 0.0), element(p_67817, 1.0)}; invoke(t143848, NM(186), SITE(99181), t143849, uint32_t(2)); }); }) : ({ const Value t143850 = x_67816; ({ const Value t143851[] = {element(p_67817, 0.0), element(p_67817, 1.0)}; invoke(t143850, NM(187), SITE(99182), t143851, uint32_t(2)); }); }));
}
// hoistHook 56389
Value w10723(const Call& c) { (void)c;     Value arm3_67967 = c[0]; Value out10_67968 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_67968))) * std::cos(num(arm3_67967)))), Value((1.42 + (num(add(Value(0.2), out10_67968)) * std::sin(num(arm3_67967)))))});
}
// jacket 56625
Value w10749(const Call& c) { Globals& G = *now_; (void)c;     Value p_68064 = c[0]; 
(void)({ const Value t144548 = p_68064; ({ const Value t144549[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1888}; invoke(t144548, NM(143), SITE(99577), t144549, uint32_t(4)); }); });
(void)({ const Value t144550 = p_68064; ({ const Value t144551[] = {TX(7438), ({ const Value t144552 = p_68064; ({ const Value t144553[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7439)}), listed({Value(0.5), TX(7440)}), listed({Value(1.0), TX(7441)})}; invoke(t144552, NM(266), SITE(99578), t144553, uint32_t(7)); }); })}; invoke(t144550, NM(248), SITE(99579), t144551, uint32_t(2)); }); });
(void)({ const Value t144554 = p_68064; ({ const Value t144555[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7442), Value(0.012)}; invoke(t144554, NM(204), SITE(99580), t144555, uint32_t(3)); }); });
(void)({ const Value t144556 = p_68064; ({ const Value t144557[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2549)}; invoke(t144556, NM(158), SITE(99581), t144557, uint32_t(5)); }); });
(void)({ const Value t144558 = p_68064; ({ const Value t144559[] = {TX(7443), Value((-0.1)), Value(0.508), Value(0.034), TX(4099)}; invoke(t144558, NM(153), SITE(99582), t144559, uint32_t(5)); }); });
(void)({ const Value t144560 = p_68064; ({ const Value t144561[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7444), Value(0.01)}; invoke(t144560, NM(204), SITE(99583), t144561, uint32_t(3)); }); });
(void)({ const Value t144562 = p_68064; ({ const Value t144563[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7444), Value(0.01)}; invoke(t144562, NM(204), SITE(99584), t144563, uint32_t(3)); }); });
return undefined;
}
// plate3 56634
Value w10750(const Call& c) { (void)c;     Value p_68065 = c[0]; Value lines7_68066 = c[1]; Value t144564 = c[2]; if (t144564.undef()) t144564 = Value(object()); Value s2_68067 = t144564; 
Value w_68068 = ({ const Value t144565 = get(s2_68067, NM(4), SITE(99585)); truthy(t144565) ? t144565 : Value(0.74); }); Value h4_68069 = ({ const Value t144566 = get(s2_68067, NM(203), SITE(99586)); truthy(t144566) ? t144566 : Value(0.3); });
(void)({ const Value t144567 = p_68065; ({ const Value t144568[] = {Value(0.0), Value(0.0), w_68068, h4_68069, ({ const Value t144569 = get(s2_68067, NM(160), SITE(99587)); truthy(t144569) ? t144569 : TX(7445); }), ({ const Value t144570 = get(s2_68067, NM(227), SITE(99588)); truthy(t144570) ? t144570 : TX(7446); }), Value(0.015), Value(0.014)}; invoke(t144567, NM(158), SITE(99589), t144568, uint32_t(8)); }); });
for (Walk t144571(listed({Value(0.03), Value((num(w_68068) - 0.03))})); t144571.next();) { Value a2_68070 = t144571.now();
(void)({ const Value t144572 = p_68065; ({ const Value t144573[] = {a2_68070, Value((num(h4_68069) - 0.03)), Value(0.009), TX(7447), Value(0.0)}; invoke(t144572, NM(143), SITE(99590), t144573, uint32_t(5)); }); });
}
(void)({ const Value t144574 = lines7_68066; ({ const Value t144575[] = {Value(function(w10751, "", 1, {p_68065, w_68068}, 2))}; invoke(t144574, NM(21), SITE(99591), t144575, uint32_t(1)); }); });
return undefined;
}
// dice4 57631
Value w10847(const Call& c) { (void)c;     Box* seed2_68335 = box(c[0]); 
return Value(function(w10848, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_68335), 0)}, 2));
}
// set3 62879
Value w11178(const Call& c) { (void)c;     Value n3_70399 = c[0]; Value f3_70400 = c[1]; 
return ({ const Value t149859 = global(NM(175), SITE(102532)); ({ const Value t149860[] = {made(SHAPE(12), {n3_70399}), Value(function(w11179, "", 2, {f3_70400}, 2))}; invoke(t149859, NM(131), SITE(102533), t149860, uint32_t(2)); }); });
}
// cypress 67658
Value w11201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_70489 = c[0]; Value a2_70490 = c[1]; Value b_70491 = c[2]; Value h4_70492 = c[3]; Value t150087 = c[4]; if (t150087.undef()) t150087 = Value(0.0); Value n3_70493 = t150087; 
double w_70494 = (num(h4_70492) * (0.085 + (0.02 * double(i32(num(n3_70493)) & i32(1.0))))); double N9_70495 = (((num(h4_70492) * num(get(P15_70489, NM(265), SITE(102669)))) > 40.0) ? 14.0 : 6.0); Value L__70497 = Value(array()); Value R_2_70498 = Value(array());
{ double e_70500 = 0.0;
for (; (e_70500 <= N9_70495); (e_70500 = (e_70500 + 1.0))) {
{
double u_70501 = (e_70500 / N9_70495);
(void)({ const Value t150089 = L__70497; ({ const Value t150090[] = {listed({Value((num(a2_70490) - f11202(u_70501, w_70494, n3_70493))), add(b_70491, Value((num(h4_70492) * u_70501)))})}; invoke(t150089, NM(2), SITE(102670), t150090, uint32_t(1)); }); });
(void)({ const Value t150091 = R_2_70498; ({ const Value t150092[] = {listed({add(a2_70490, Value((f11202(u_70501, w_70494, n3_70493) * 0.97))), add(b_70491, Value((num(h4_70492) * u_70501)))})}; invoke(t150091, NM(1143), SITE(102671), t150092, uint32_t(1)); }); });
}
} }
(void)({ const Value t150093 = P15_70489; ({ const Value t150094[] = {Value((num(a2_70490) - 0.16)), Value((num(b_70491) - 0.2)), Value(0.32), Value((num(h4_70492) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t150093, NM(113), SITE(102672), t150094, uint32_t(6)); }); });
(void)({ const Value t150095 = P15_70489; ({ const Value t150096[] = {({ Arr* t150097 = array(2); spread(t150097, L__70497); spread(t150097, R_2_70498); Value{t150097}; }), ({ const Value t150098 = get(P15_70489, NM(1157), SITE(102673)); ({ const Value t150099[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t150098, NM(310), SITE(102674), t150099, uint32_t(2)); }); })}; invoke(t150095, NM(275), SITE(102675), t150096, uint32_t(2)); }); });
(void)({ const Value t150100 = P15_70489; ({ const Value t150101[] = {({ Arr* t150102 = array(3); t150102->push(listed({add(a2_70490, Value((w_70494 * 0.1))), add(b_70491, Value((num(h4_70492) * 0.97)))})); spread(t150102, R_2_70498); t150102->push(listed({add(a2_70490, Value((w_70494 * 0.1))), b_70491})); Value{t150102}; }), Value(0.16)}; invoke(t150100, NM(280), SITE(102676), t150101, uint32_t(2)); }); });
if (truthy(({ const Value t150103 = get(P15_70489, NM(273), SITE(102677)); !truthy(t150103) ? t150103 : Value(((num(h4_70492) * num(get(P15_70489, NM(265), SITE(102678)))) > 20.0)); }))) {
{ double e_70502 = 0.0;
for (; (e_70502 < 6.0); (e_70502 = (e_70502 + 1.0))) {
{
double u_70503 = ({ double t150106 = (0.28 + (0.125 * e_70502)); (t150106 + (0.05 * num(({ const Value t150105[] = {n3_70493, Value(e_70502), Value(7.0)}; call(G.hash_264, undefined, t150105, uint32_t(3)); })))); }); double q2_70504 = f11202(u_70503, w_70494, n3_70493); double d_70505 = (less(({ const Value t150107[] = {n3_70493, Value(e_70502), Value(8.0)}; call(G.hash_264, undefined, t150107, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t150108 = P15_70489; ({ const Value t150109[] = {listed({listed({Value((num(a2_70490) - (q2_70504 * d_70505))), add(b_70491, Value((num(h4_70492) * (u_70503 - 0.035))))}), listed({Value((num(a2_70490) - ((q2_70504 * 0.7) * d_70505))), add(b_70491, Value((num(h4_70492) * (u_70503 + 0.02))))}), listed({add(a2_70490, Value(((q2_70504 * 0.5) * d_70505))), add(b_70491, Value((num(h4_70492) * (u_70503 + 0.035))))}), listed({add(a2_70490, Value(((q2_70504 * 0.1) * d_70505))), add(b_70491, Value((num(h4_70492) * u_70503)))})}), get(P15_70489, NM(273), SITE(102679)), Value(false)}; invoke(t150108, NM(275), SITE(102680), t150109, uint32_t(3)); }); });
}
} }
}
if ((N9_70495 > 6.0)) {
{
Value l_70506 = Value(array()); Value d_70507 = Value(array());
{ double e_70508 = 0.0;
for (; (e_70508 < 26.0); (e_70508 = (e_70508 + 1.0))) {
{
double u_70509 = (0.05 + ((0.84 * num(({ double t150112 = e_70508; add(Value(t150112), ({ const Value t150111[] = {n3_70493, Value(e_70508), Value(6.0)}; call(G.hash_264, undefined, t150111, uint32_t(3)); })); }))) / 26.0)); Value x_70510 = add(a2_70490, Value(({ double t150114 = (f11202(u_70509, w_70494, n3_70493) * 1.5); (t150114 * (num(({ const Value t150113[] = {n3_70493, Value(e_70508), Value(7.0)}; call(G.hash_264, undefined, t150113, uint32_t(3)); })) - 0.5)); }))); double s2_70511 = (w_70494 * (0.16 + (0.14 * num(({ const Value t150115[] = {n3_70493, Value(e_70508), Value(8.0)}; call(G.hash_264, undefined, t150115, uint32_t(3)); })))));
(void)({ const Value t150116 = (truthy(double(i32(e_70508) & i32(1.0))) ? l_70506 : d_70507); ({ const Value t150117[] = {listed({listed({Value((num(x_70510) - s2_70511)), add(b_70491, Value((num(h4_70492) * u_70509)))}), listed({x_70510, add(add(b_70491, Value((num(h4_70492) * u_70509))), Value((s2_70511 * 1.1)))}), listed({add(x_70510, Value(s2_70511)), Value((num(add(b_70491, Value((num(h4_70492) * u_70509)))) - (s2_70511 * 0.2)))})})}; invoke(t150116, NM(2), SITE(102681), t150117, uint32_t(1)); }); });
}
} }
(void)({ const Value t150118 = P15_70489; ({ const Value t150119[] = {d_70507, ({ const Value t150120 = get(P15_70489, NM(1157), SITE(102682)); ({ const Value t150121[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t150120, NM(263), SITE(102683), t150121, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_70489, NM(265), SITE(102684))))))}; invoke(t150118, NM(276), SITE(102685), t150119, uint32_t(3)); }); });
(void)({ const Value t150122 = P15_70489; ({ const Value t150123[] = {l_70506, ({ const Value t150124 = get(P15_70489, NM(1157), SITE(102686)); ({ const Value t150125[] = {({ const Value t150126 = get(get(P15_70489, NM(1157), SITE(102687)), NM(192), SITE(102688)); ({ const Value t150127[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t150126, NM(297), SITE(102689), t150127, uint32_t(1)); }); }), Value(0.4)}; invoke(t150124, NM(263), SITE(102690), t150125, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_70489, NM(265), SITE(102691))))))}; invoke(t150122, NM(276), SITE(102692), t150123, uint32_t(3)); }); });
}
}
return undefined;
}
// icerink 69945
Value w11444(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71815 = c[0]; Value q2_71816 = c[1]; Value T6_71817 = c[2]; 
if (!truthy(({ const Value t153244[] = {K2_71815}; call(G.snowy3_2325, undefined, t153244, uint32_t(1)); }))) {
return undefined;
}
Value P15_71818 = f139(K2_71815, T6_71817, undefined); const Value t153245 = K2_71815; needObject(t153245); Value c2_71819 = get(t153245, NM(160), SITE(104608)); Value css12_71820 = get(t153245, NM(263), SITE(104609));
(void)({ const Value t153246 = P15_71818; ({ const Value t153247[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t153248[] = {({ const Value t153249 = K2_71815; ({ const Value t153250[] = {get(get(K2_71815, NM(192), SITE(104610)), NM(303), SITE(104611)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_71815, NM(192), SITE(104612)), NM(293), SITE(104613))))))}; invoke(t153249, NM(264), SITE(104614), t153250, uint32_t(3)); }); })}; call(css12_71820, undefined, t153248, uint32_t(1)); })}; invoke(t153246, NM(113), SITE(104615), t153247, uint32_t(5)); }); });
(void)({ const Value t153251 = P15_71818; ({ const Value t153252[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t153251, NM(276), SITE(104616), t153252, uint32_t(3)); }); });
{ double e_71821 = 0.0;
for (; (e_71821 < 6.0); (e_71821 = (e_71821 + 1.0))) {
{
Value g_71822 = ({ const Value t153254[] = {K2_71815, Value(9.4), add(Value(2.2), ({ const Value t153255 = T6_71817; ({ const Value t153256[] = {Value(e_71821)}; invoke(t153255, NM(158), SITE(104617), t153256, uint32_t(1)); }); })), Value((num(({ const Value t153257 = T6_71817; ({ const Value t153258[] = {Value((e_71821 + 9.0))}; invoke(t153257, NM(158), SITE(104618), t153258, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t153254, uint32_t(4)); });
(void)({ const Value t153259 = K2_71815; ({ const Value t153260[] = {({ Value t153261 = get(q2_71816, NM(78), SITE(104619)); add(t153261, get(g_71822, NM(7), SITE(104620))); }), get(q2_71816, NM(139), SITE(104621)), ({ Obj* t153262 = object(6); copyInto(t153262, ({ const Value t153263 = K2_71815; ({ const Value t153264[] = {({ Value t153265 = get(q2_71816, NM(141), SITE(104622)); add(t153265, Value(e_71821)); })}; invoke(t153263, NM(379), SITE(104623), t153264, uint32_t(1)); }); })); t153262->put(NM(142), Value((std::sin(({ double t153266 = (num(get(K2_71815, NM(154), SITE(104624))) * 2.0); (t153266 + e_71821); })) * 0.8))); t153262->put(NM(145), get(g_71822, NM(145), SITE(104625))); t153262->put(NM(104), Value(3.0)); t153262->put(NM(105), ({ Value t153267 = listed({TX(6899), TX(7774), TX(6939)}); element(t153267, Jmod(e_71821, 3.0)); })); t153262->put(NM(164), Value(((Jmod(e_71821, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t153262}; })}; invoke(t153259, NM(157), SITE(104626), t153260, uint32_t(3)); }); });
}
} }
{ double e_71823 = 0.0;
for (; (e_71823 <= 22.0); (e_71823 = (e_71823 + 1.0))) {
(void)({ const Value t153269 = P15_71818; ({ const Value t153270[] = {Value(((-11.0) + e_71823)), Value((3.6 - (0.4 * Jpow(std::sin((((e_71823 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_71823, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t153269, NM(287), SITE(104627), t153270, uint32_t(6)); }); });
} }
(void)({ c2_71819; undefined; });
return undefined;
}
// thick 71674
Value f11588(Value l_72556, Value col_72557, double t_72558, Value c2_72546, Value P15_72542, Value w_72549) { 
(void)({ const Value t155384 = ({ const Value t155383 = TX(91); set(c2_72546, NM(177), t155383, SITE(105903)); t155383; }); set(c2_72546, NM(178), t155384, SITE(105904)); t155384; });
(void)({ const Value t155385 = P15_72542; ({ const Value t155386[] = {listed({l_72556}), get(P15_72542, NM(269), SITE(105905)), Value(((t_72558 * num(w_72549)) + 1.2))}; invoke(t155385, NM(276), SITE(105906), t155386, uint32_t(3)); }); });
(void)({ const Value t155387 = P15_72542; ({ const Value t155388[] = {listed({l_72556}), col_72557, Value((t_72558 * num(w_72549)))}; invoke(t155387, NM(276), SITE(105907), t155388, uint32_t(3)); }); });
return undefined;
}
// function 71802
Value w11610(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72654 = c.fn->held_()[0]; const Value P15_72657 = c.fn->held_()[1]; const Value q2_72655 = c.fn->held_()[2]; const Value T6_72656 = c.fn->held_()[3];   
(void)({ const Value t155636[] = {K2_72654, P15_72657, Value(0.0), get(q2_72655, NM(141), SITE(106091))}; call(G.lyingDog_2401, undefined, t155636, uint32_t(4)); });
if (less(({ const Value t155637 = T6_72656; ({ const Value t155638[] = {Value(2.0)}; invoke(t155637, NM(158), SITE(106092), t155638, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155639[] = {K2_72654, P15_72657, Value(2.4), add(get(q2_72655, NM(141), SITE(106093)), Value(1.0))}; call(G.lyingDog_2401, undefined, t155639, uint32_t(4)); });
}
return undefined;
}
// species 73620
Value w11748(const Call& c) { (void)c;     Value r_73216 = c[0]; 
return (less(r_73216, Value(0.62), 0) ? listed({TX(8122), Value(9.0), Value(18.0)}) : (less(r_73216, Value(0.82), 0) ? listed({TX(1920), Value(12.0), Value(20.0)}) : listed({TX(1974), Value(0.5), Value(1.2)})));
}
// radarhill 75207
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74011 = c[0]; Value i_74012 = c[1]; Value T6_74013 = c[2]; 
Value P15_74014 = ({ const Value t158796[] = {K2_74011, T6_74013, made(SHAPE(1428), {({ const Value t158797 = K2_74011; ({ const Value t158798[] = {Value(0.7), get(T6_74013, NM(265), SITE(107973))}; invoke(t158797, NM(34), SITE(107974), t158798, uint32_t(2)); }); }), Value((less(({ const Value t158799 = T6_74013; ({ const Value t158800[] = {Value(1.0)}; invoke(t158799, NM(158), SITE(107975), t158800, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158796, uint32_t(3)); });
(void)({ const Value t158801 = P15_74014; ({ const Value t158802[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t158803 = K2_74011; ({ const Value t158804[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t158803, NM(310), SITE(107976), t158804, uint32_t(2)); }); })}; invoke(t158801, NM(275), SITE(107977), t158802, uint32_t(2)); }); });
(void)({ const Value t158805 = P15_74014; ({ const Value t158806[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t158805, NM(280), SITE(107978), t158806, uint32_t(2)); }); });
for (Walk t158807(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t158807.next();) { const Value t158808 = listOf(t158807.now()); Value a2_74016 = element(t158808, 0.0); Value b_74017 = element(t158808, 1.0); Value r_74018 = element(t158808, 2.0);
{
(void)({ const Value t158809 = P15_74014; ({ const Value t158810[] = {Value((num(a2_74016) - (num(r_74018) * 0.7))), Value((num(b_74017) - 3.0)), Value((num(r_74018) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t158809, NM(113), SITE(107979), t158810, uint32_t(5)); }); });
(void)({ const Value t158811 = P15_74014; ({ const Value t158812[] = {a2_74016, add(add(b_74017, Value((num(r_74018) * 0.7))), Value(2.0)), r_74018, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t158811, NM(262), SITE(107980), t158812, uint32_t(4)); }); });
Value l_74019 = Value(array());
{ double e_74020 = 1.0;
for (; (e_74020 < 4.0); (e_74020 = (e_74020 + 1.0))) {
(void)({ const Value t158814 = l_74019; ({ const Value t158815[] = {listed({listed({Value((num(a2_74016) - (num(r_74018) * std::sin((e_74020 * 0.785))))), ({ Value t158816 = add(add(b_74017, Value((num(r_74018) * 0.7))), Value(2.0)); add(t158816, Value((num(r_74018) * std::cos((e_74020 * 0.785))))); })}), listed({add(a2_74016, Value((num(r_74018) * std::sin((e_74020 * 0.785))))), ({ Value t158817 = add(add(b_74017, Value((num(r_74018) * 0.7))), Value(2.0)); add(t158817, Value((num(r_74018) * std::cos((e_74020 * 0.785))))); })})})}; invoke(t158814, NM(2), SITE(107981), t158815, uint32_t(1)); }); });
} }
(void)({ const Value t158818 = P15_74014; ({ const Value t158819[] = {l_74019, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t158818, NM(276), SITE(107982), t158819, uint32_t(3)); }); });
(void)({ const Value t158820 = P15_74014; ({ const Value t158821[] = {a2_74016, add(add(b_74017, Value((num(r_74018) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t158820, NM(287), SITE(107983), t158821, uint32_t(4)); }); });
}
}
double w_74015 = std::cos((num(get(K2_74011, NM(154), SITE(107984))) * 0.5));
(void)({ const Value t158822 = P15_74014; ({ const Value t158823[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_74014, NM(269), SITE(107985)), Value(1.2)}; invoke(t158822, NM(276), SITE(107986), t158823, uint32_t(3)); }); });
(void)({ const Value t158824 = P15_74014; ({ const Value t158825[] = {listed({listed({Value((46.0 - (6.0 * w_74015))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_74015))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_74015))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_74015))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t158824, NM(275), SITE(107987), t158825, uint32_t(2)); }); });
return undefined;
}
// smelter 75300
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74069 = c[0]; Value i_74070 = c[1]; Value T6_74071 = c[2]; 
Value g_74072 = ({ const Value t158946 = K2_74069; ({ const Value t158947[] = {Value(0.62), get(T6_74071, NM(265), SITE(108060))}; invoke(t158946, NM(34), SITE(108061), t158947, uint32_t(2)); }); }); Value P15_74073 = ({ const Value t158948[] = {K2_74069, T6_74071, made(SHAPE(1428), {g_74072, Value((less(({ const Value t158949 = T6_74071; ({ const Value t158950[] = {Value(1.0)}; invoke(t158949, NM(158), SITE(108062), t158950, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158948, uint32_t(3)); });
(void)({ const Value t158951 = P15_74073; ({ const Value t158952[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t158951, NM(275), SITE(108063), t158952, uint32_t(2)); }); });
(void)({ const Value t158953 = P15_74073; ({ const Value t158954[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t158953, NM(285), SITE(108064), t158954, uint32_t(6)); }); });
for (Walk t158955(listed({Value(104.0), Value(122.0), Value(138.0)})); t158955.next();) { Value b_74074 = t158955.now();
(void)({ const Value t158956 = P15_74073; ({ const Value t158957[] = {listed({listed({listed({Value((45.4 + ((num(b_74074) - 104.0) * 0.02))), b_74074}), listed({Value(55.0), b_74074})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_74073, NM(265), SITE(108065))))))}; invoke(t158956, NM(276), SITE(108066), t158957, uint32_t(3)); }); });
}
(void)({ const Value t158958 = P15_74073; ({ const Value t158959[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t158958, NM(287), SITE(108067), t158959, uint32_t(4)); }); });
(void)({ const Value t158960 = P15_74073; ({ const Value t158961[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t158960, NM(287), SITE(108068), t158961, uint32_t(4)); }); });
(void)({ const Value t158962 = P15_74073; ({ const Value t158963[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t158962, NM(290), SITE(108069), t158963, uint32_t(7)); }); });
for (Walk t158964(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2515}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2516}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2515})})); t158964.next();) { const Value t158965 = listOf(t158964.now()); Value a2_74075 = element(t158965, 0.0); Value w_74076 = element(t158965, 1.0); Value h4_74077 = element(t158965, 2.0); Value q2_74078 = element(t158965, 3.0);
{
(void)({ const Value t158966 = P15_74073; ({ const Value t158967[] = {a2_74075, Value((-10.0)), w_74076, add(h4_74077, Value(10.0)), q2_74078}; invoke(t158966, NM(113), SITE(108070), t158967, uint32_t(5)); }); });
(void)({ const Value t158968 = P15_74073; ({ const Value t158969[] = {listed({listed({Value((num(a2_74075) - 1.0)), h4_74077}), listed({add(a2_74075, Value((num(w_74076) / 2.0))), add(h4_74077, Value((num(w_74076) * 0.16)))}), listed({add(add(a2_74075, w_74076), Value(1.0)), h4_74077})}), ({ const Value t158970 = q2_74078; ({ const Value t158971[] = {Value(function(w11894, "", 1, {}, 2))}; invoke(t158970, NM(16), SITE(108071), t158971, uint32_t(1)); }); })}; invoke(t158968, NM(275), SITE(108072), t158969, uint32_t(2)); }); });
(void)({ const Value t158972 = P15_74073; ({ const Value t158973[] = {add(a2_74075, Value((num(w_74076) * 0.7))), Value(0.0), Value((num(w_74076) * 0.3)), h4_74077, Value(0.14)}; invoke(t158972, NM(281), SITE(108073), t158973, uint32_t(5)); }); });
(void)({ const Value t158974 = P15_74073; ({ const Value t158975[] = {add(a2_74075, Value(2.0)), Value((num(h4_74077) * 0.4)), Value(double(i32((num(w_74076) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_74077) * 0.24)), Value(2.6), Value(2.4), add(get(i_74070, NM(137), SITE(108074)), a2_74075), made(SHAPE(505), {Value(0.9)})}; invoke(t158974, NM(284), SITE(108075), t158975, uint32_t(10)); }); });
}
}
(void)({ const Value t158976 = P15_74073; ({ const Value t158977[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t158976, NM(286), SITE(108076), t158977, uint32_t(5)); }); });
{ double e_74080 = 0.0;
for (; (e_74080 < 7.0); (e_74080 = (e_74080 + 1.0))) {
(void)({ const Value t158979 = P15_74073; ({ const Value t158980[] = {Value(((-34.0) + (e_74080 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t158979, NM(287), SITE(108077), t158980, uint32_t(4)); }); });
} }
(void)({ const Value t158981 = P15_74073; ({ const Value t158982[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t158981, NM(289), SITE(108078), t158982, uint32_t(5)); }); });
return undefined;
}
// newlyweds 76037
Value w11983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74576 = c[0]; Value q2_74577 = c[1]; Value T6_74578 = c[2]; 
if (less(get(get(K2_74576, NM(151), SITE(108860)), NM(134), SITE(108861)), Value(0.4), 1)) {
return undefined;
}
Value P15_74579 = f139(K2_74576, T6_74578, undefined);
(void)({ const Value t160188[] = {K2_74576, q2_74577, Value((-0.5)), made(SHAPE(1886), {Value(1.0), TX(7910), TX(7910)})}; call(G.one4_2537, undefined, t160188, uint32_t(4)); });
(void)({ const Value t160189[] = {K2_74576, q2_74577, Value(0.5), made(SHAPE(1887), {Value((-1.0)), TX(8212), TX(8212), TX(743)}), Value(1.0)}; call(G.one4_2537, undefined, t160189, uint32_t(5)); });
(void)({ const Value t160190 = P15_74579; ({ const Value t160191[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t160190, NM(275), SITE(108862), t160191, uint32_t(2)); }); });
(void)({ const Value t160192 = P15_74579; ({ const Value t160193[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t160194 = K2_74576; ({ const Value t160195[] = {({ const Value t160196 = get(K2_74576, NM(192), SITE(108863)); ({ const Value t160197[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t160196, NM(297), SITE(108864), t160197, uint32_t(1)); }); }), Value(0.6)}; invoke(t160194, NM(263), SITE(108865), t160195, uint32_t(2)); }); }), Value(false)}; invoke(t160192, NM(275), SITE(108866), t160193, uint32_t(3)); }); });
(void)({ const Value t160198[] = {K2_74576, q2_74577, Value(2.0), made(SHAPE(1888), {Value((-1.0)), TX(719), TX(719), TX(8213), TX(979)}), Value(2.0)}; call(G.one4_2537, undefined, t160198, uint32_t(5)); });
{ double e_74580 = 0.0;
for (; (e_74580 < 3.0); (e_74580 = (e_74580 + 1.0))) {
(void)({ const Value t160200[] = {K2_74576, q2_74577, Value(((-2.4) - (e_74580 * 0.9))), made(SHAPE(1824), {Value(1.0), (truthy(e_74580) ? TX(1317) : TX(70)), (truthy(e_74580) ? ({ 0.0; undefined; }) : TX(978))}), Value((3.0 + e_74580))}; call(G.one4_2537, undefined, t160200, uint32_t(5)); });
} }
if (truthy(({ const Value t160201[] = {K2_74576}; call(G.day7_2536, undefined, t160201, uint32_t(1)); }))) {
{ double e_74581 = 0.0;
for (; (e_74581 < 12.0); (e_74581 = (e_74581 + 1.0))) {
{
Value u_74582 = ({ Value t160203 = get(K2_74576, NM(154), SITE(108867)); f61(t160203, 0.4, e_74581, Value(12.0), undefined); });
(void)({ const Value t160204 = P15_74579; ({ const Value t160205[] = {Value(((-1.4) + (2.8 * num(({ const Value t160206[] = {Value(e_74581), Value(5.0)}; call(G.hash_264, undefined, t160206, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_74582)))), Value(0.04), ({ Value t160207 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t160207, double(i32(e_74581) & i32(1.0))); }), Value(false)}; invoke(t160204, NM(262), SITE(108868), t160205, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// elk 76292
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74712 = c[0]; Value q2_74713 = c[1]; Value T6_74714 = c[2]; 
(void)({ const Value t160572[] = {K2_74712, q2_74713, TX(1973), Value((4.0 + double(i32((num(({ const Value t160573 = T6_74714; ({ const Value t160574[] = {Value(1.0)}; invoke(t160573, NM(158), SITE(109077), t160574, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1903), {TX(1972), listed({TX(8226), TX(8227)}), TX(8228), Value(1.22)})}; call(G.flock_2547, undefined, t160572, uint32_t(6)); });
return undefined;
}
// ring 76906
Value w12088(const Call& c) { (void)c;     Value n3_75145 = c[0]; Value f3_75146 = c[1]; 
return ({ const Value t161570 = global(NM(175), SITE(109713)); ({ const Value t161571[] = {made(SHAPE(12), {add(n3_75145, Value(1.0))}), Value(function(w12089, "", 2, {f3_75146, n3_75145}, 2))}; invoke(t161570, NM(131), SITE(109714), t161571, uint32_t(2)); }); });
}
// grow3 78377
Value f12194(double x_75816, double y_75817, double a2_75818, double r_75819, double deep4_75820, Value W9_75813, Value L5_75812, Value s2_75810) { Globals& G = *now_; 
double X_75821 = (x_75816 + (std::sin(a2_75818) * r_75819)); double Y_75822 = (y_75817 + (std::cos(a2_75818) * r_75819));
(void)({ const Value t163027 = W9_75813; ({ const Value t163028[] = {({ const Value t163029[] = {Value(x_75816), Value(y_75817), Value(X_75821), Value(Y_75822), Value((0.012 + (0.009 * deep4_75820))), Value((0.009 + (0.007 * deep4_75820)))}; call(G.stick2_2588, undefined, t163029, uint32_t(6)); })}; invoke(t163027, NM(2), SITE(110485), t163028, uint32_t(1)); }); });
if (truthy(deep4_75820)) {
for (Walk t163030(listed({Value((-1.0)), Value(1.0)})); t163030.next();) { Value d_75823 = t163030.now();
(void)f12194(X_75821, Y_75822, ((a2_75818 * 0.8) + (num(d_75823) * (0.34 + (0.12 * num(f12193(lengthOf(W9_75813, SITE(110486)), s2_75810)))))), (r_75819 * 0.74), (deep4_75820 - 1.0), W9_75813, L5_75812, s2_75810);
}
} else {
{ double e_75824 = 0.0;
for (; (e_75824 < 7.0); (e_75824 = (e_75824 + 1.0))) {
{
double q2_75825 = ((-1.6) + ((3.2 * e_75824) / 6.0));
(void)({ const Value t163032 = L5_75812; ({ const Value t163033[] = {listed({listed({Value((X_75821 - 0.012)), Value(Y_75822)}), listed({Value((X_75821 + (std::sin(q2_75825) * 0.1))), Value((Y_75822 + (std::cos(q2_75825) * 0.09)))}), listed({Value((X_75821 + 0.012)), Value(Y_75822)})})}; invoke(t163032, NM(2), SITE(110487), t163033, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// charcoal 79079
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76284 = c[0]; Value q2_76285 = c[1]; Value T6_76286 = c[2]; 
Value P15_76287 = ({ const Value t164019[] = {K2_76284, q2_76285, T6_76286}; call(G.straight2_2630, undefined, t164019, uint32_t(3)); });
{ double e_76288 = 0.0;
for (; (e_76288 < 5.0); (e_76288 = (e_76288 + 1.0))) {
{
double a2_76289 = ((-1.8) + (e_76288 * 0.8)); double h4_76290 = (1.0 + (0.2 * num(({ const Value t164021 = T6_76286; ({ const Value t164022[] = {Value((e_76288 + 5.0))}; invoke(t164021, NM(158), SITE(111059), t164022, uint32_t(1)); }); }))));
(void)({ const Value t164023 = P15_76287; ({ const Value t164024[] = {listed({listed({Value((a2_76289 - 0.3)), Value(0.0)}), listed({Value((a2_76289 - 0.34)), Value((h4_76290 * 0.7))}), listed({Value((a2_76289 - 0.2)), Value(h4_76290)}), listed({Value((a2_76289 + 0.2)), Value(h4_76290)}), listed({Value((a2_76289 + 0.34)), Value((h4_76290 * 0.7))}), listed({Value((a2_76289 + 0.3)), Value(0.0)})}), ({ const Value t164025 = T6_76286; ({ const Value t164026[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t164025, NM(182), SITE(111060), t164026, uint32_t(1)); }); })}; invoke(t164023, NM(275), SITE(111061), t164024, uint32_t(2)); }); });
(void)({ const Value t164027 = P15_76287; ({ const Value t164028[] = {listed({listed({Value((a2_76289 - 0.2)), Value(h4_76290)}), listed({Value((a2_76289 - 0.1)), Value((h4_76290 + 0.2))}), listed({Value((a2_76289 + 0.12)), Value((h4_76290 + 0.2))}), listed({Value((a2_76289 + 0.2)), Value(h4_76290)})}), ({ const Value t164029 = T6_76286; ({ const Value t164030[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t164029, NM(182), SITE(111062), t164030, uint32_t(1)); }); })}; invoke(t164027, NM(275), SITE(111063), t164028, uint32_t(2)); }); });
}
} }
(void)({ const Value t164031[] = {K2_76284, ({ const Value t164032[] = {K2_76284, get(q2_76285, NM(141), SITE(111064)), Value((-1.3))}; call(G.day10_2613, undefined, t164032, uint32_t(3)); }), Value(function(w12319, "", 0, {K2_76284, q2_76285}, 2))}; call(G.show_2615, undefined, t164031, uint32_t(3)); });
return undefined;
}
// pots 80956
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77210 = c[0]; 
const Value t166927 = S37_77210; needObject(t166927); Value P15_77211 = get(t166927, NM(832), SITE(112991)); Value mat5_77212 = get(t166927, NM(270), SITE(112992)); Value r_77213 = get(t166927, NM(158), SITE(112993));
{ double e_77219 = 0.0;
for (; (e_77219 < 5.0); (e_77219 = (e_77219 + 1.0))) {
(void)({ double t166931 = ((-1.9) + (e_77219 * 0.84)); f12509(t166931, 0.0, 0.78, ({ Value t166930 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t166930, Jmod(num(({ double t166929 = e_77219; add(Value(t166929), get(S37_77210, NM(141), SITE(112994))); })), 3.0)); }), P15_77211, mat5_77212); });
} }
{ double e_77220 = 0.0;
for (; (e_77220 < 3.0); (e_77220 = (e_77220 + 1.0))) {
(void)({ double t166934 = ((-1.3) + (e_77220 * 0.92)); f12509(t166934, 0.7, 0.62, ({ Value t166933 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t166933, e_77220); }), P15_77211, mat5_77212); });
} }
(void)({ const Value t166935 = S37_77210; ({ const Value t166936[] = {Value(function(w12510, "", 0, {P15_77211, mat5_77212}, 2))}; invoke(t166935, NM(594), SITE(112995), t166936, uint32_t(1)); }); });
(void)({ const Value t166937[] = {S37_77210, Value(1.3)}; call(G.seller_2685, undefined, t166937, uint32_t(2)); });
(void)({ const Value t166938[] = {S37_77210, listed({Value((-2.7))})}; call(G.buyers_2686, undefined, t166938, uint32_t(2)); });
if (less(({ const Value t166939[] = {Value(4.0)}; call(r_77213, undefined, t166939, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t166940[] = {S37_77210, Value(0.8), ({ const Value t166941 = S37_77210; ({ const Value t166942[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166941, NM(1090), SITE(112996), t166942, uint32_t(2)); }); })}; call(G.sunshade_7326, undefined, t166940, uint32_t(3)); });
}
return undefined;
}
// loading 81212
Value w12538(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77309 = c[0]; Value i_77310 = c[1]; Value T6_77311 = c[2]; 
Value z_77312 = get(i_77310, NM(139), SITE(113157)); Value mat5_77313 = get(T6_77311, NM(270), SITE(113158)); Value P15_77314 = ({ const Value t167236[] = {K2_77309, ({ const Value t167237 = K2_77309; ({ const Value t167238[] = {get(i_77310, NM(78), SITE(113159)), z_77312}; invoke(t167237, NM(323), SITE(113160), t167238, uint32_t(2)); }); }), add(({ const Value t167239 = K2_77309; ({ const Value t167240[] = {({ const Value t167241 = get(K2_77309, NM(79), SITE(113161)); ({ const Value t167242[] = {get(i_77310, NM(78), SITE(113162)), z_77312}; invoke(t167241, NM(54), SITE(113163), t167242, uint32_t(2)); }); }), z_77312}; invoke(t167239, NM(324), SITE(113164), t167240, uint32_t(2)); }); }), Value(1.0)), get(T6_77311, NM(265), SITE(113165)), get(T6_77311, NM(49), SITE(113166))}; call(G.pen4_2359, undefined, t167236, uint32_t(5)); });
if ((({ Value t167245 = ({ const Value t167243 = P15_77314; ({ const Value t167244[] = {Value((-26.0))}; invoke(t167243, NM(114), SITE(113167), t167244, uint32_t(1)); }); }); less(t167245, get(K2_77309, NM(327), SITE(113168)), 1); }) || ({ Value t167248 = ({ const Value t167246 = P15_77314; ({ const Value t167247[] = {Value(26.0)}; invoke(t167246, NM(114), SITE(113169), t167247, uint32_t(1)); }); }); less(t167248, get(get(K2_77309, NM(113), SITE(113170)), NM(7), SITE(113171)), 0); }))) {
return undefined;
}
(void)({ const Value t167249 = P15_77314; ({ const Value t167250[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t167251[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_77313, undefined, t167251, uint32_t(1)); })}; invoke(t167249, NM(113), SITE(113172), t167250, uint32_t(5)); }); });
(void)({ const Value t167252 = P15_77314; ({ const Value t167253[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t167254[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_77313, undefined, t167254, uint32_t(1)); })}; invoke(t167252, NM(275), SITE(113173), t167253, uint32_t(2)); }); });
{ double e_77315 = 0.0;
for (; (e_77315 < 3.0); (e_77315 = (e_77315 + 1.0))) {
(void)({ const Value t167256 = P15_77314; ({ const Value t167257[] = {Value(((-20.4) + (e_77315 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t167258[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_77313, undefined, t167258, uint32_t(1)); })}; invoke(t167256, NM(113), SITE(113174), t167257, uint32_t(5)); }); });
} }
(void)({ const Value t167259 = P15_77314; ({ const Value t167260[] = {TX(8428), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t167261 = K2_77309; ({ const Value t167262[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t167261, NM(263), SITE(113175), t167262, uint32_t(2)); }); })}; invoke(t167259, NM(39), SITE(113176), t167260, uint32_t(5)); }); });
(void)({ Value t167263 = add(get(i_77310, NM(78), SITE(113177)), Value(19.0)); Value t167264 = add(z_77312, Value(2.0)); f2923(K2_77309, TX(2122), t167263, t167264, Value(9.0), Value(double(i32(num(get(i_77310, NM(137), SITE(113178)))) & i32(15.0))), mat5_77313, undefined, undefined); });
(void)({ const Value t167265 = K2_77309; ({ const Value t167266[] = {made(SHAPE(507), {TX(141), add(get(i_77310, NM(78), SITE(113179)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1319), Value(0.0), Value(1.0), Value(true)}), Value((num(z_77312) - 0.8)), Value(function(w12539, "", 1, {K2_77309, z_77312}, 2))}; invoke(t167265, NM(1583), SITE(113180), t167266, uint32_t(3)); }); });
(void)({ const Value t167267[] = {K2_77309, ({ const Value t167268[] = {K2_77309, get(i_77310, NM(137), SITE(113181)), Value((-1.0))}; call(G.day10_2613, undefined, t167268, uint32_t(3)); }), Value(function(w12540, "", 0, {P15_77314, mat5_77313, K2_77309, i_77310, z_77312}, 2))}; call(G.show_2615, undefined, t167267, uint32_t(3)); });
return undefined;
}
// bank4 82222
Value w12616(const Call& c) { (void)c;     Value q2_77655 = c[0]; Value land2_77656 = c[1]; 
return (less(get(q2_77655, NM(139), SITE(113476)), Value(60.0), 0) ? get(q2_77655, NM(139), SITE(113472)) : (less(({ const Value t167877 = land2_77656; ({ const Value t167878[] = {get(q2_77655, NM(78), SITE(113474)), Value(95.0)}; invoke(t167877, NM(54), SITE(113475), t167878, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_77655, NM(139), SITE(113473))));
}
// function 82908
Value w12665(const Call& c) { (void)c;   const double a2_78163 = num(c.fn->held_()[0]); const double h4_78164 = num(c.fn->held_()[1]);  Value __78166 = c[0]; Value e_78167 = c[1]; 
return listed({listed({Value((a2_78163 - 12.0)), Value(((h4_78164 * num(e_78167)) / 7.0))}), listed({Value((a2_78163 + 12.0)), Value(((h4_78164 * num(e_78167)) / 7.0))})});
}
// petrol 83067
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78276 = c[0]; Value q2_78277 = c[1]; Value T6_78278 = c[2]; 
const Value t169802 = T6_78278; needObject(t169802); Value m3_78279 = get(t169802, NM(265), SITE(114715)); Value r_78280 = get(t169802, NM(158), SITE(114716)); Value P15_78281 = ({ const Value t169803[] = {K2_78276, get(T6_78278, NM(7), SITE(114717)), get(T6_78278, NM(8), SITE(114718)), m3_78279, get(T6_78278, NM(269), SITE(114719))}; call(G.pen5_2707, undefined, t169803, uint32_t(5)); }); Value f3_78282 = get(T6_78278, NM(182), SITE(114720));
(void)({ const Value t169804 = T6_78278; ({ const Value t169805[] = {get(T6_78278, NM(7), SITE(114721)), get(T6_78278, NM(8), SITE(114722)), Value(1.0)}; invoke(t169804, NM(341), SITE(114723), t169805, uint32_t(3)); }); });
(void)({ const double t169806 = 0.9; set(get(K2_78276, NM(160), SITE(114724)), NM(183), Value(t169806), SITE(114725)); t169806; });
(void)({ const Value t169807 = P15_78281; ({ const Value t169808[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t169809[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_78282, undefined, t169809, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_78279))))}; invoke(t169807, NM(276), SITE(114726), t169808, uint32_t(3)); }); });
{ double e_78284 = 0.0;
for (; (e_78284 < 8.0); (e_78284 = (e_78284 + 1.0))) {
{
double a2_78285 = ((-0.86) + (Jmod(e_78284, 4.0) * 0.4)); double b_78286 = ((e_78284 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t169811 = P15_78281; ({ const Value t169812[] = {Value(a2_78285), Value(b_78286), Value(0.22), Value(0.3), ({ const Value t169813[] = {(truthy(Jmod(e_78284, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_78282, undefined, t169813, uint32_t(1)); })}; invoke(t169811, NM(113), SITE(114727), t169812, uint32_t(5)); }); });
(void)({ const Value t169814 = P15_78281; ({ const Value t169815[] = {Value((a2_78285 + 0.07)), Value((b_78286 + 0.3)), Value(0.08), Value(0.12), ({ const Value t169816[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_78282, undefined, t169816, uint32_t(1)); }), Value(false)}; invoke(t169814, NM(113), SITE(114728), t169815, uint32_t(6)); }); });
}
} }
(void)({ const Value t169817 = P15_78281; ({ const Value t169818[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t169819[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_78282, undefined, t169819, uint32_t(1)); })}; invoke(t169817, NM(113), SITE(114729), t169818, uint32_t(5)); }); });
(void)({ const Value t169820 = P15_78281; ({ const Value t169821[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t169820, NM(276), SITE(114730), t169821, uint32_t(1)); }); });
Value oil3_78283 = ({ const Value t169823 = ({ const Value t169822[] = {get(K2_78276, NM(150), SITE(114731)), get(q2_78277, NM(78), SITE(114732)), TX(4077)}; call(G.wordAt_349, undefined, t169822, uint32_t(3)); }); truthy(t169823) ? t169823 : TX(8443); });
(void)({ const Value t169824 = P15_78281; ({ const Value t169825[] = {oil3_78283, Value(1.75), Value(0.74), ({ const Value t169826[] = {oil3_78283, Value(1.2), Value(0.38)}; call(G.fitOf_358, undefined, t169826, uint32_t(3)); }), ({ const Value t169827 = K2_78276; ({ const Value t169828[] = {({ const Value t169829 = get(K2_78276, NM(192), SITE(114733)); ({ const Value t169830[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t169829, NM(297), SITE(114734), t169830, uint32_t(1)); }); })}; invoke(t169827, NM(263), SITE(114735), t169828, uint32_t(1)); }); })}; invoke(t169824, NM(39), SITE(114736), t169825, uint32_t(5)); }); });
if (less(({ const Value t169831[] = {Value(1.0)}; call(r_78280, undefined, t169831, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t169832[] = {P15_78281, Value((-2.0)), ({ const Value t169833[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_78282, undefined, t169833, uint32_t(1)); })}; call(G.stool_2768, undefined, t169832, uint32_t(3)); });
(void)({ const Value t169834 = K2_78276; ({ const Value t169835[] = {Value((num(get(q2_78277, NM(78), SITE(114737))) - 2.0)), get(q2_78277, NM(139), SITE(114738)), ({ Obj* t169836 = object(2); copyInto(t169836, ({ const Value t169837 = K2_78276; ({ const Value t169838[] = {get(q2_78277, NM(141), SITE(114739))}; invoke(t169837, NM(379), SITE(114740), t169838, uint32_t(1)); }); })); t169836->put(NM(144), TX(1224)); Value{t169836}; })}; invoke(t169834, NM(157), SITE(114741), t169835, uint32_t(3)); }); });
}
}
if (less(({ const Value t169839[] = {Value(2.0)}; call(r_78280, undefined, t169839, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t169840[] = {K2_78276, add(get(q2_78277, NM(78), SITE(114742)), Value(4.0)), get(q2_78277, NM(139), SITE(114743)), add(get(q2_78277, NM(141), SITE(114744)), Value(2.0))}; call(G.scoot_2770, undefined, t169840, uint32_t(4)); });
}
return undefined;
}
// monkeys 83353
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78510 = c[0]; Value q2_78511 = c[1]; Value T6_78512 = c[2]; 
double n3_78513 = (3.0 + double(i32((num(({ const Value t170418 = T6_78512; ({ const Value t170419[] = {Value(1.0)}; invoke(t170418, NM(158), SITE(115176), t170419, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_78514 = 0.0;
for (; (j_78514 < n3_78513); (j_78514 = (j_78514 + 1.0))) {
{
bool go4_78515 = less(({ const Value t170421 = T6_78512; ({ const Value t170422[] = {Value((3.0 + j_78514))}; invoke(t170421, NM(158), SITE(115177), t170422, uint32_t(1)); }); }), Value(0.35), 0); double u_78516 = ({ double t170423 = (num(get(K2_78510, NM(154), SITE(115178))) * 0.3); (t170423 + (j_78514 * 2.0)); }); Value X_78517 = add(({ Value t170424 = get(q2_78511, NM(78), SITE(115179)); add(t170424, Value(((j_78514 - (n3_78513 / 2.0)) * 1.5))); }), Value((go4_78515 ? (std::sin(u_78516) * 3.0) : 0.0)));
(void)({ const Value t170425 = K2_78510; ({ const Value t170426[] = {(go4_78515 ? TX(1395) : TX(935)), X_78517, get(q2_78511, NM(139), SITE(115180)), made(SHAPE(2000), {Value((go4_78515 ? ((std::cos(u_78516) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_78514) & i32(1.0))) ? (-1.0) : 1.0))), (go4_78515 ? Value(((((std::sin(u_78516) * 3.0) * ((std::cos(u_78516) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t170428 = (num(({ const Value t170427 = get(q2_78511, NM(141), SITE(115181)); truthy(t170427) ? t170427 : Value(1.0); })) * 7.0); (t170428 + j_78514); })), (go4_78515 ? Value(0.0) : ({ const Value t170429[] = {Value(std::sin(({ double t170430 = (num(get(K2_78510, NM(154), SITE(115182))) * 0.17); (t170430 + (j_78514 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_263, undefined, t170429, uint32_t(3)); })), ({ Value t170431 = listed({TX(8471), TX(8472), TX(8473)}); element(t170431, Jmod(j_78514, 3.0)); }), TX(8474), Value(({ double t170432 = (num(get(K2_78510, NM(154), SITE(115183))) * 1.5); (t170432 + j_78514); }))})}; invoke(t170425, NM(1114), SITE(115184), t170426, uint32_t(4)); }); });
}
} }
(void)({ const Value t170434 = ({ const Value t170433[] = {K2_78510, get(T6_78512, NM(7), SITE(115185)), get(T6_78512, NM(8), SITE(115186)), get(T6_78512, NM(265), SITE(115187)), get(T6_78512, NM(269), SITE(115188))}; call(G.pen5_2707, undefined, t170433, uint32_t(5)); }); ({ const Value t170435[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t170436 = T6_78512; ({ const Value t170437[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t170436, NM(182), SITE(115189), t170437, uint32_t(1)); }); })}; invoke(t170434, NM(275), SITE(115190), t170435, uint32_t(2)); }); });
return undefined;
}
// treefern 83957
Value w12741(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t171041[] = {Value(4.0), ({ const Value t171042[] = {G.treefern_2790}; call(G.mid3_2736, undefined, t171042, uint32_t(1)); })}; call(G.set7_2715, undefined, t171041, uint32_t(2)); });
}
// teafactory 84927
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79067 = c[0]; Value i_79068 = c[1]; Value T6_79069 = c[2]; 
const Value t172036 = T6_79069; needObject(t172036); Value r_79070 = get(t172036, NM(158), SITE(116153)); Value P15_79071 = ({ const Value t172037[] = {K2_79067, T6_79069}; call(G.P0_2783, undefined, t172037, uint32_t(2)); }); Value wall6_79072 = ({ const Value t172038 = T6_79069; ({ const Value t172039[] = {({ Value t172041 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t172041, double(i32((num(({ const Value t172040[] = {Value(1.0)}; call(r_79070, undefined, t172040, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t172038, NM(270), SITE(116154), t172039, uint32_t(1)); }); }); Value rim4_79073 = ({ const Value t172042 = T6_79069; ({ const Value t172043[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t172042, NM(270), SITE(116155), t172043, uint32_t(1)); }); }); const Value t172044 = K2_79067; needObject(t172044); Value L5_79074 = get(t172044, NM(192), SITE(116156));
(void)({ const Value t172045 = P15_79071; ({ const Value t172046[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_79072}; invoke(t172045, NM(113), SITE(116157), t172046, uint32_t(5)); }); });
{ double y_79075 = 0.0;
for (; (y_79075 < 4.0); (y_79075 = (y_79075 + 1.0))) {
{
(void)({ const Value t172048 = P15_79071; ({ const Value t172049[] = {Value((-27.0)), Value(((3.2 * y_79075) + 3.1)), Value(54.0), Value(0.22), rim4_79073, Value(false)}; invoke(t172048, NM(113), SITE(116158), t172049, uint32_t(6)); }); });
{ double e_79076 = 0.0;
for (; (e_79076 < 17.0); (e_79076 = (e_79076 + 1.0))) {
(void)({ const Value t172051 = P15_79071; ({ const Value t172052[] = {Value(((-26.0) + (e_79076 * 3.1))), Value(((y_79075 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t172053[] = {K2_79067, ({ const Value t172054[] = {get(i_79068, NM(137), SITE(116159)), Value(y_79075), Value(double(i32(e_79076) >> (u32(1.0) & 31)))}; call(G.hash_264, undefined, t172054, uint32_t(3)); })}; call(G.pane3_2706, undefined, t172053, uint32_t(2)); }), Value(less(get(T6_79069, NM(265), SITE(116160)), Value(2.2), 1))}; invoke(t172051, NM(113), SITE(116161), t172052, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t172055 = P15_79071; ({ const Value t172056[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t172057 = T6_79069; ({ const Value t172058[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t172057, NM(270), SITE(116162), t172058, uint32_t(1)); }); })}; invoke(t172055, NM(275), SITE(116163), t172056, uint32_t(2)); }); });
(void)({ const Value t172059 = P15_79071; ({ const Value t172060[] = {({ const Value t172061 = global(NM(175), SITE(116164)); ({ const Value t172062[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12784, "", 2, {}, 2))}; invoke(t172061, NM(131), SITE(116165), t172062, uint32_t(2)); }); }), ({ const Value t172063[] = {K2_79067, Value(0.14)}; call(G.shade6_2784, undefined, t172063, uint32_t(2)); }), Value(0.7)}; invoke(t172059, NM(276), SITE(116166), t172060, uint32_t(3)); }); });
(void)({ const Value t172064 = P15_79071; ({ const Value t172065[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t172066 = T6_79069; ({ const Value t172067[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t172066, NM(270), SITE(116167), t172067, uint32_t(1)); }); })}; invoke(t172064, NM(113), SITE(116168), t172065, uint32_t(5)); }); });
(void)({ const Value t172068 = P15_79071; ({ const Value t172069[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t172070 = T6_79069; ({ const Value t172071[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t172070, NM(270), SITE(116169), t172071, uint32_t(1)); }); })}; invoke(t172068, NM(275), SITE(116170), t172069, uint32_t(2)); }); });
(void)({ const Value t172072 = P15_79071; ({ const Value t172073[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t172074 = T6_79069; ({ const Value t172075[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t172074, NM(270), SITE(116171), t172075, uint32_t(1)); }); })}; invoke(t172072, NM(113), SITE(116172), t172073, uint32_t(5)); }); });
{ double e_79079 = 0.0;
for (; (e_79079 < 5.0); (e_79079 = (e_79079 + 1.0))) {
{
Value u_79080 = ({ Value t172077 = get(K2_79067, NM(154), SITE(116173)); f61(t172077, 0.08, e_79079, Value(5.0), undefined); });
(void)({ Value t172085 = get(K2_79067, NM(160), SITE(116174)); Value t172086 = ({ const Value t172078 = P15_79071; ({ const Value t172079[] = {Value((31.6 + ((6.0 * num(u_79080)) * num(u_79080))))}; invoke(t172078, NM(114), SITE(116175), t172079, uint32_t(1)); }); }); Value t172087 = ({ const Value t172080 = P15_79071; ({ const Value t172081[] = {Value((14.6 + (8.0 * num(u_79080))))}; invoke(t172080, NM(271), SITE(116176), t172081, uint32_t(1)); }); }); double t172088 = ({ double t172082 = (0.6 + (2.2 * num(u_79080))); (t172082 * num(get(T6_79069, NM(265), SITE(116177)))); }); Value t172089 = ({ const Value t172083 = K2_79067; ({ const Value t172084[] = {get(L5_79074, NM(303), SITE(116178)), G.WHITE16_2779, Value(0.3)}; invoke(t172083, NM(264), SITE(116179), t172084, uint32_t(3)); }); }); double t172090 = (0.36 * (1.0 - num(u_79080))); f69(t172085, t172086, t172087, t172088, t172089, Value(t172090), Value(e_79079)); });
}
} }
(void)({ const Value t172091 = P15_79071; ({ const Value t172092[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_79073}; invoke(t172091, NM(113), SITE(116180), t172092, uint32_t(5)); }); });
(void)({ const Value t172093 = P15_79071; ({ const Value t172094[] = {TX(8493), Value(0.0), Value(14.35), Value(1.4), ({ const Value t172095 = K2_79067; ({ const Value t172096[] = {G.WHITE16_2779, Value(0.94)}; invoke(t172095, NM(263), SITE(116181), t172096, uint32_t(2)); }); })}; invoke(t172093, NM(39), SITE(116182), t172094, uint32_t(5)); }); });
(void)({ const Value t172097 = K2_79067; ({ const Value t172098[] = {made(SHAPE(1991), {TX(2141), get(i_79068, NM(137), SITE(116183)), Value((num(get(i_79068, NM(78), SITE(116184))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8448), TX(8450), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_79068, NM(139), SITE(116185))) - 1.0)), Value(function(w12785, "", 1, {K2_79067, i_79068}, 2))}; invoke(t172097, NM(1583), SITE(116186), t172098, uint32_t(3)); }); });
if (less(get(L5_79074, NM(224), SITE(116187)), Value(0.01), 1)) {
(void)({ const Value t172099[] = {K2_79067, P15_79071, ({ const Value t172100 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t172101[] = {Value(function(w12786, "", 1, {}, 2))}; invoke(t172100, NM(16), SITE(116188), t172101, uint32_t(1)); }); }), G.WARM15_2780, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t172099, uint32_t(6)); });
}
return undefined;
}
// sulphur 85344
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79386 = c[0]; Value q2_79387 = c[1]; Value T6_79388 = c[2]; 
double n3_79389 = (2.0 + double(i32((num(({ const Value t172973 = T6_79388; ({ const Value t172974[] = {Value(1.0)}; invoke(t172973, NM(158), SITE(116726), t172974, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_79390 = (less(({ const Value t172975 = T6_79388; ({ const Value t172976[] = {Value(2.0)}; invoke(t172975, NM(158), SITE(116727), t172976, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_79391 = (Jmod((Jmod(({ double t172979 = (num(get(K2_79386, NM(154), SITE(116728))) * 0.9); (t172979 + (num(({ const Value t172977 = T6_79388; ({ const Value t172978[] = {Value(3.0)}; invoke(t172977, NM(158), SITE(116729), t172978, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_79392 = 0.0;
for (; (j_79392 < n3_79389); (j_79392 = (j_79392 + 1.0))) {
{
Value X_79393 = ({ Value t172981 = get(q2_79387, NM(78), SITE(116730)); add(t172981, Value((dir_79390 * (u_79391 - (j_79392 * 3.6))))); }); Value a2_79394 = get(get(K2_79386, NM(160), SITE(116731)), NM(30), SITE(116732));
(void)({ Value t172984 = get(K2_79386, NM(160), SITE(116733)); ({ const double t172983 = (num(a2_79394) * num(({ const Value t172982[] = {Value(std::fabs(u_79391)), Value(32.0), Value(27.0)}; call(G.ease_263, undefined, t172982, uint32_t(3)); }))); set(t172984, NM(30), Value(t172983), SITE(116734)); t172983; }); });
(void)({ const Value t172985 = K2_79386; ({ const Value t172986[] = {X_79393, get(q2_79387, NM(139), SITE(116735)), ({ Obj* t172987 = object(3); copyInto(t172987, ({ const Value t172988 = K2_79386; ({ const Value t172989[] = {({ Value t172990 = get(q2_79387, NM(141), SITE(116736)); add(t172990, Value(j_79392)); })}; invoke(t172988, NM(379), SITE(116737), t172989, uint32_t(1)); }); })); t172987->put(NM(142), Value(((u_79391 * 4.0) + j_79392))); t172987->put(NM(145), Value(dir_79390)); Value{t172987}; })}; invoke(t172985, NM(157), SITE(116738), t172986, uint32_t(3)); }); });
const Value t172992 = listOf(({ const Value t172991[] = {K2_79386, X_79393, get(q2_79387, NM(139), SITE(116739))}; call(G.foot4_2754, undefined, t172991, uint32_t(3)); })); Value x_79395 = element(t172992, 0.0); Value y_79396 = element(t172992, 1.0); Value m3_79397 = element(t172992, 2.0); Value P15_79398 = ({ const Value t172993[] = {K2_79386, x_79395, y_79396, m3_79397, get(T6_79388, NM(269), SITE(116740)), Value(dir_79390)}; call(G.pen5_2707, undefined, t172993, uint32_t(6)); }); double b_79399 = (0.05 * std::sin(((u_79391 * 8.0) + j_79392)));
if (less(m3_79397, Value(3.0), 1)) {
{
(void)({ const Value t172994 = P15_79398; ({ const Value t172995[] = {listed({listed({Value((-1.0)), Value((1.3 + b_79399))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_79399))})}), null, ({ const Value t172996 = T6_79388; ({ const Value t172997[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t172996, NM(182), SITE(116741), t172997, uint32_t(1)); }); })}; invoke(t172994, NM(522), SITE(116742), t172995, uint32_t(3)); }); });
for (Walk t172998(listed({Value((-1.0)), Value(1.0)})); t172998.next();) { Value d_79400 = t172998.now();
{
(void)({ const Value t172999 = P15_79398; ({ const Value t173000[] = {listed({listed({listed({d_79400, Value((1.3 + b_79399))}), listed({Value((num(d_79400) - 0.24)), Value((0.6 + b_79399))})}), listed({listed({d_79400, Value((1.3 + b_79399))}), listed({add(d_79400, Value(0.24)), Value((0.6 + b_79399))})})}), get(T6_79388, NM(269), SITE(116743)), Value(0.7)}; invoke(t172999, NM(276), SITE(116744), t173000, uint32_t(3)); }); });
(void)({ const Value t173001 = P15_79398; ({ const Value t173002[] = {listed({listed({Value((num(d_79400) - 0.3)), Value((0.62 + b_79399))}), listed({Value((num(d_79400) - 0.22)), Value((0.24 + b_79399))}), listed({add(d_79400, Value(0.22)), Value((0.24 + b_79399))}), listed({add(d_79400, Value(0.3)), Value((0.62 + b_79399))})}), ({ const Value t173003 = T6_79388; ({ const Value t173004[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t173003, NM(182), SITE(116745), t173004, uint32_t(1)); }); })}; invoke(t173001, NM(275), SITE(116746), t173002, uint32_t(2)); }); });
(void)({ const Value t173005 = P15_79398; ({ const Value t173006[] = {({ const Value t173007[] = {add(get(q2_79387, NM(141), SITE(116747)), d_79400), d_79400, Value((0.74 + b_79399)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2721, undefined, t173007, uint32_t(7)); }), ({ const Value t173008 = T6_79388; ({ const Value t173009[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t173008, NM(182), SITE(116748), t173009, uint32_t(1)); }); })}; invoke(t173005, NM(275), SITE(116749), t173006, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t173010 = a2_79394; set(get(K2_79386, NM(160), SITE(116750)), NM(30), t173010, SITE(116751)); t173010; });
}
} }
return undefined;
}
// atlas 85740
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value X_79677 = c[0]; Value z_79678 = c[1]; Value base11_79679 = c[2]; Value k_79680 = c[3]; Value sd_79681 = c[4]; 
Value n3_79682 = ({ const Value t173688[] = {sd_79681, k_79680, X_79677, z_79678}; call(G.roll_2828, undefined, t173688, uint32_t(4)); }); double off3_79683 = Jmax(0.0, (num(z_79678) - 45.0)); double low9_79684 = (({ double t173694 = (num(base11_79679) - ({ double t173691 = (5.0 * num(({ const Value t173689[] = {z_79678, Value(60.0), Value(110.0)}; call(G.ease_263, undefined, t173689, uint32_t(3)); }))); (t173691 * (1.0 - num(({ const Value t173690[] = {z_79678, Value(260.0), Value(420.0)}; call(G.ease_263, undefined, t173690, uint32_t(3)); })))); })); (t173694 + ({ Value t173693 = ({ const Value t173692[] = {z_79678, Value(260.0), Value(900.0)}; call(G.ease_263, undefined, t173692, uint32_t(3)); }); (num(t173693) * (34.0 + (30.0 * num(n3_79682)))); })); }) + (Jmin(off3_79683, 4000.0) * 0.02));
if (less(z_79678, Value(3000.0), 0)) {
return Value((low9_79684 + (less(z_79678, Value(1000.0), 1) ? (60.0 * num(({ const Value t173695[] = {({ const Value t173696[] = {sd_79681, add(k_79680, Value(300.0)), Value((num(X_79677) / ((num(z_79678) * 0.1) + 200.0)))}; call(G.noise_265, undefined, t173696, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_263, undefined, t173695, uint32_t(3)); }))) : 0.0)));
}
Value a2_79685 = ({ const Value t173697[] = {sd_79681, k_79680, Value((num(X_79677) / ((num(z_79678) * 0.13) + 900.0)))}; call(G.ridge4_2829, undefined, t173697, uint32_t(3)); }); Value b_79686 = ({ const Value t173698[] = {sd_79681, add(k_79680, Value(40.0)), Value((num(X_79677) / ((num(z_79678) * 0.04) + 260.0)))}; call(G.ridge4_2829, undefined, t173698, uint32_t(3)); });
return Value((low9_79684 + ({ double t173700 = (less(z_79678, Value(7000.0), 0) ? 300.0 : (less(z_79678, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t173700 * ({ double t173699 = (0.3 + (0.55 * Jpow(num(a2_79685), 1.5))); (t173699 + ((0.2 * num(b_79686)) * num(b_79686))); })); })));
}
// capefarm 86184
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79727 = c[0]; Value i_79728 = c[1]; Value T6_79729 = c[2]; 
const Value t173741 = T6_79729; needObject(t173741); Value r_79730 = get(t173741, NM(158), SITE(117190)); Value d_79731 = ({ const Value t173742[] = {T6_79729}; call(G.flip_2824, undefined, t173742, uint32_t(1)); }); double k_79732 = double(i32((num(({ const Value t173743[] = {Value(2.0)}; call(r_79730, undefined, t173743, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_79734 = ({ const Value t173744[] = {K2_79727, T6_79729, d_79731}; call(G.P02_2821, undefined, t173744, uint32_t(3)); });
for (Walk t173745(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t173745.next();) { Value a2_79738 = t173745.now();
(void)({ Value t173748 = ({ Value t173746 = get(i_79728, NM(78), SITE(117191)); add(t173746, Value((num(d_79731) * num(a2_79738)))); }); Value t173749 = add(get(i_79728, NM(139), SITE(117192)), Value(2.0)); double t173750 = (11.0 + (3.0 * num(({ const Value t173747[] = {add(a2_79738, Value(60.0))}; call(r_79730, undefined, t173747, uint32_t(1)); })))); double t173751 = double(i32(num(add(get(i_79728, NM(137), SITE(117193)), a2_79738))) & i32(63.0)); f2923(K2_79727, TX(8387), t173748, t173749, Value(t173750), Value(t173751), get(T6_79729, NM(270), SITE(117194)), undefined, undefined); });
}
(void)({ Value t173753 = get(T6_79729, NM(270), SITE(117195)); f3168(K2_79727, P15_79734, t173753, r_79730, (19.0 + (4.0 * num(({ const Value t173752[] = {Value(3.0)}; call(r_79730, undefined, t173752, uint32_t(1)); })))), k_79732); });
Value Q6_79735 = ({ const Value t173754[] = {K2_79727, f12871(24.0, K2_79727, i_79728, d_79731), add(get(T6_79729, NM(8), SITE(117196)), Value(1.0)), get(T6_79729, NM(265), SITE(117197)), get(T6_79729, NM(49), SITE(117198)), d_79731}; call(G.pen5_2707, undefined, t173754, uint32_t(6)); });
(void)({ Value t173755 = get(T6_79729, NM(270), SITE(117199)); f3168(K2_79727, Q6_79735, t173755, Value(function(w12872, "", 1, {r_79730}, 2)), 11.0, Jmod((k_79732 + 1.0), 3.0)); });
Value w_79736 = ({ const Value t173756 = T6_79729; ({ const Value t173757[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t173756, NM(270), SITE(117200), t173757, uint32_t(1)); }); });
(void)({ const Value t173758 = P15_79734; ({ const Value t173759[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_79736}; invoke(t173758, NM(113), SITE(117201), t173759, uint32_t(5)); }); });
(void)({ const Value t173760 = P15_79734; ({ const Value t173761[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_79736}; invoke(t173760, NM(113), SITE(117202), t173761, uint32_t(5)); }); });
(void)({ const Value t173762 = P15_79734; ({ const Value t173763[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_79736}; invoke(t173762, NM(522), SITE(117203), t173763, uint32_t(2)); }); });
(void)({ const Value t173764 = P15_79734; ({ const Value t173765[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t173766 = T6_79729; ({ const Value t173767[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t173766, NM(270), SITE(117204), t173767, uint32_t(1)); }); })}; invoke(t173764, NM(275), SITE(117205), t173765, uint32_t(2)); }); });
(void)({ const Value t173768 = P15_79734; ({ const Value t173769[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_79736, Value(Jmax(1.0, (0.3 * num(get(T6_79729, NM(265), SITE(117206))))))}; invoke(t173768, NM(276), SITE(117207), t173769, uint32_t(3)); }); });
if (less(get(get(K2_79727, NM(192), SITE(117208)), NM(224), SITE(117209)), Value(0.01), 1)) {
(void)({ const Value t173770[] = {K2_79727, P15_79734, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM16_2817, Value(1.0), Value(2.6)}; call(G.lampRow_2763, undefined, t173770, uint32_t(6)); });
}
return undefined;
}
// kasbah 86484
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79951 = c[0]; Value i_79952 = c[1]; Value T6_79953 = c[2]; 
const Value t174447 = T6_79953; needObject(t174447); Value r_79954 = get(t174447, NM(158), SITE(117600)); Value P15_79955 = ({ const Value t174448[] = {K2_79951, T6_79953, ({ const Value t174449[] = {T6_79953}; call(G.flip_2824, undefined, t174449, uint32_t(1)); }), Value(2.0)}; call(G.P02_2821, undefined, t174448, uint32_t(4)); }); Value q2_79956 = ({ Value t174451 = G.MUD_2838; element(t174451, double(i32((num(({ const Value t174450[] = {Value(2.0)}; call(r_79954, undefined, t174450, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_79957 = ({ const Value t174452 = T6_79953; ({ const Value t174453[] = {q2_79956}; invoke(t174452, NM(270), SITE(117601), t174453, uint32_t(1)); }); }); Value dk_79958 = ({ const Value t174454 = T6_79953; ({ const Value t174455[] = {({ const Value t174456 = K2_79951; ({ const Value t174457[] = {q2_79956, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t174456, NM(264), SITE(117602), t174457, uint32_t(3)); }); })}; invoke(t174454, NM(270), SITE(117603), t174455, uint32_t(1)); }); });
(void)({ const Value t174458 = P15_79955; ({ const Value t174459[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_79958}; invoke(t174458, NM(113), SITE(117604), t174459, uint32_t(5)); }); });
{ double y_79959 = 0.0;
for (; (y_79959 < 2.0); (y_79959 = (y_79959 + 1.0))) {
{ double e_79960 = 0.0;
for (; (e_79960 < 5.0); (e_79960 = (e_79960 + 1.0))) {
(void)({ const Value t174462 = P15_79955; ({ const Value t174463[] = {listed({listed({Value((((-6.6) + (e_79960 * 3.0)) - 0.4)), Value((2.0 + (y_79959 * 3.0)))}), listed({Value((((-6.6) + (e_79960 * 3.0)) - 0.4)), Value((3.0 + (y_79959 * 3.0)))}), listed({Value((((-6.6) + (e_79960 * 3.0)) - 0.4)), Value((3.6 + (y_79959 * 3.0))), Value(((-6.6) + (e_79960 * 3.0))), Value((3.7 + (y_79959 * 3.0)))}), listed({Value((((-6.6) + (e_79960 * 3.0)) + 0.4)), Value((3.6 + (y_79959 * 3.0))), Value((((-6.6) + (e_79960 * 3.0)) + 0.4)), Value((3.0 + (y_79959 * 3.0)))}), listed({Value((((-6.6) + (e_79960 * 3.0)) + 0.4)), Value((2.0 + (y_79959 * 3.0)))})}), ({ const Value t174464[] = {K2_79951, ({ const Value t174465[] = {Value(({ double t174466 = (10.0 + e_79960); (t174466 + (y_79959 * 5.0)); }))}; call(r_79954, undefined, t174465, uint32_t(1)); }), G.OIL_2820}; call(G.pane3_2706, undefined, t174464, uint32_t(3)); })}; invoke(t174462, NM(522), SITE(117605), t174463, uint32_t(2)); }); });
} }
} }
for (Walk t174467(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t174467.next();) { const Value t174468 = listOf(t174467.now()); Value a2_79961 = element(t174468, 0.0); Value h4_79962 = element(t174468, 1.0);
{
(void)({ const Value t174469 = P15_79955; ({ const Value t174470[] = {listed({listed({Value((num(a2_79961) - 2.6)), Value(0.0)}), listed({Value((num(a2_79961) - 1.9)), h4_79962}), listed({add(a2_79961, Value(1.9)), h4_79962}), listed({add(a2_79961, Value(2.6)), Value(0.0)})}), col_79957}; invoke(t174469, NM(275), SITE(117606), t174470, uint32_t(2)); }); });
for (Walk t174471(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t174471.next();) { Value d_79963 = t174471.now();
(void)({ const Value t174472 = P15_79955; ({ const Value t174473[] = {listed({listed({add(a2_79961, d_79963), h4_79962}), listed({add(add(a2_79961, d_79963), Value(0.1)), add(h4_79962, Value(0.9))}), listed({add(add(a2_79961, d_79963), Value(0.55)), add(h4_79962, Value(1.3))}), listed({add(add(a2_79961, d_79963), Value(1.0)), add(h4_79962, Value(0.9))}), listed({add(add(a2_79961, d_79963), Value(1.1)), h4_79962})}), col_79957}; invoke(t174472, NM(275), SITE(117607), t174473, uint32_t(2)); }); });
}
if (less(get(T6_79953, NM(265), SITE(117608)), Value(2.4), 1)) {
{
(void)({ const Value t174474 = P15_79955; ({ const Value t174475[] = {listed({listed({listed({Value((num(a2_79961) - 1.8)), Value((num(h4_79962) - 0.7))}), listed({add(a2_79961, Value(1.8)), Value((num(h4_79962) - 0.7))})}), listed({listed({Value((num(a2_79961) - 1.9)), Value((num(h4_79962) - 3.0))}), listed({add(a2_79961, Value(1.9)), Value((num(h4_79962) - 3.0))})})}), ({ const Value t174476[] = {K2_79951, Value(0.26)}; call(G.shade7_2823, undefined, t174476, uint32_t(2)); }), Value(0.9)}; invoke(t174474, NM(276), SITE(117609), t174475, uint32_t(3)); }); });
{ double e_79964 = 0.0;
for (; (e_79964 < 3.0); (e_79964 = (e_79964 + 1.0))) {
(void)({ const Value t174478 = P15_79955; ({ const Value t174479[] = {listed({listed({Value(({ double t174480 = (num(a2_79961) - 1.4); (t174480 + (e_79964 * 1.1)); })), Value((num(h4_79962) - 2.6))}), listed({Value(({ double t174481 = (num(a2_79961) - 0.9); (t174481 + (e_79964 * 1.1)); })), Value((num(h4_79962) - 1.1))}), listed({Value(({ double t174482 = (num(a2_79961) - 0.4); (t174482 + (e_79964 * 1.1)); })), Value((num(h4_79962) - 2.6))})}), ({ const Value t174483[] = {K2_79951, Value(0.24)}; call(G.shade7_2823, undefined, t174483, uint32_t(2)); }), Value(false)}; invoke(t174478, NM(275), SITE(117610), t174479, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t174484 = P15_79955; ({ const Value t174485[] = {Value((num(a2_79961) - 0.3)), Value((num(h4_79962) * 0.55)), Value(0.6), Value(0.9), ({ const Value t174486[] = {K2_79951, ({ const Value t174487[] = {add(a2_79961, Value(40.0))}; call(r_79954, undefined, t174487, uint32_t(1)); }), G.OIL_2820}; call(G.pane3_2706, undefined, t174486, uint32_t(3)); })}; invoke(t174484, NM(113), SITE(117611), t174485, uint32_t(5)); }); });
}
}
(void)({ const Value t174488 = P15_79955; ({ const Value t174489[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t174490 = T6_79953; ({ const Value t174491[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t174490, NM(270), SITE(117612), t174491, uint32_t(1)); }); })}; invoke(t174488, NM(522), SITE(117613), t174489, uint32_t(2)); }); });
for (Walk t174492(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t174492.next();) { Value a2_79965 = t174492.now();
(void)({ Value t174495 = ({ Value t174493 = get(i_79952, NM(78), SITE(117614)); add(t174493, Value((num(get(P15_79955, NM(145), SITE(117615))) * num(a2_79965)))); }); Value t174496 = add(get(i_79952, NM(139), SITE(117616)), Value(1.0)); double t174497 = (8.0 + (4.0 * num(({ const Value t174494[] = {add(a2_79965, Value(50.0))}; call(r_79954, undefined, t174494, uint32_t(1)); })))); double t174498 = double(i32(num(a2_79965)) & i32(7.0)); f2923(K2_79951, TX(8505), t174495, t174496, Value(t174497), Value(t174498), get(T6_79953, NM(270), SITE(117617)), undefined, undefined); });
}
return undefined;
}
// function 88756
Value w13080(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80730 = c.fn->held_()[0];  Value i_80732 = c[0]; Value X_80733 = c[1]; Value m3_80734 = c[2]; 

if (((!equal(({ const Value t176520[] = {K2_80730, X_80733}; call(G.kind2_2897, undefined, t176520, uint32_t(2)); }), TX(2124)) || !truthy(({ const Value t176521[] = {K2_80730, X_80733, Value(80.0)}; call(G.isTown_2896, undefined, t176521, uint32_t(3)); }))) || less(f13081(0.0, K2_80730, i_80732), Value(0.8), 1))) {
return undefined;
}
Value P15_80736 = ({ const Value t176522[] = {K2_80730, ({ const Value t176523 = K2_80730; ({ const Value t176524[] = {X_80733, Value(84.0)}; invoke(t176523, NM(323), SITE(118837), t176524, uint32_t(2)); }); }), add(({ const Value t176525 = K2_80730; ({ const Value t176526[] = {({ const Value t176527 = get(K2_80730, NM(79), SITE(118838)); ({ const Value t176528[] = {X_80733, Value(84.0)}; invoke(t176527, NM(54), SITE(118839), t176528, uint32_t(2)); }); }), Value(84.0)}; invoke(t176525, NM(324), SITE(118840), t176526, uint32_t(2)); }); }), Value(1.0)), m3_80734, ({ const Value t176529 = K2_80730; ({ const Value t176530[] = {({ const Value t176531 = K2_80730; ({ const Value t176532[] = {get(K2_80730, NM(49), SITE(118841)), get(get(K2_80730, NM(192), SITE(118842)), NM(303), SITE(118843)), Value(0.15)}; invoke(t176531, NM(264), SITE(118844), t176532, uint32_t(3)); }); }), Value(0.6)}; invoke(t176529, NM(263), SITE(118845), t176530, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t176522, uint32_t(5)); }); double fl_80737 = (4.0 + double(i32((Jpow(num(f13081(1.0, K2_80730, i_80732)), 1.6) * 7.0)) | i32(0.0))); double H6_80738 = ((fl_80737 * 3.1) + 1.0); double w_80739 = (4.4 + (1.8 * num(f13081(2.0, K2_80730, i_80732)))); Value mat5_80740 = ({ const Value t176533[] = {K2_80730}; call(G.near6_2704, undefined, t176533, uint32_t(1)); }); Value wall6_80741 = ({ const Value t176534[] = {({ Value t176535 = G.WASH_2751; element(t176535, double(i32((num(f13081(3.0, K2_80730, i_80732)) * 8.0)) | i32(0.0))); })}; call(mat5_80740, undefined, t176534, uint32_t(1)); });
(void)({ const Value t176536 = P15_80736; ({ const Value t176537[] = {Value(0.0), Value(0.0), Value(w_80739), Value(H6_80738), wall6_80741}; invoke(t176536, NM(113), SITE(118846), t176537, uint32_t(5)); }); });
(void)({ const Value t176538 = P15_80736; ({ const Value t176539[] = {Value((-0.1)), Value((H6_80738 - 0.1)), Value((w_80739 + 0.2)), Value(0.5), ({ const Value t176540[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_80740, undefined, t176540, uint32_t(1)); })}; invoke(t176538, NM(113), SITE(118847), t176539, uint32_t(5)); }); });
{ double f3_80743 = 3.0;
for (; (f3_80743 < fl_80737); (f3_80743 = (f3_80743 + 1.0))) {
{
double n3_80744 = ((w_80739 > 5.2) ? 3.0 : 2.0); double g_80745 = ((w_80739 - 1.0) / n3_80744);
{ double e_80746 = 0.0;
for (; (e_80746 < n3_80744); (e_80746 = (e_80746 + 1.0))) {
(void)({ const Value t176543 = P15_80736; ({ const Value t176544[] = {Value((0.6 + (e_80746 * g_80745))), Value(((f3_80743 * 3.1) + 0.5)), Value((g_80745 - 0.22)), Value(1.7), ({ const Value t176545[] = {K2_80730, ({ const Value t176546[] = {i_80732, Value(({ double t176547 = (f3_80743 * 5.0); (t176547 + e_80746); })), Value(11.0)}; call(G.hash_264, undefined, t176546, uint32_t(3)); })}; call(G.pane3_2706, undefined, t176545, uint32_t(2)); }), Value(false)}; invoke(t176543, NM(113), SITE(118848), t176544, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t176548 = P15_80736; ({ const Value t176549[] = {({ const Value t176550 = global(NM(175), SITE(118849)); ({ const Value t176551[] = {made(SHAPE(12), {Value(Jmax(0.0, (fl_80737 - 3.0)))}), Value(function(w13082, "", 2, {Value(w_80739)}, 2))}; invoke(t176550, NM(131), SITE(118850), t176551, uint32_t(2)); }); }), ({ const Value t176552[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_80740, undefined, t176552, uint32_t(1)); }), Value((0.22 * num(m3_80734)))}; invoke(t176548, NM(276), SITE(118851), t176549, uint32_t(3)); }); });
if (less(f13081(4.0, K2_80730, i_80732), Value(0.6), 0)) {
{
(void)({ const Value t176553 = P15_80736; ({ const Value t176554[] = {Value((w_80739 * 0.5)), Value((H6_80738 + 0.4)), Value(1.6), Value(1.1), ({ const Value t176555[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_80740, undefined, t176555, uint32_t(1)); })}; invoke(t176553, NM(113), SITE(118852), t176554, uint32_t(5)); }); });
}
} else {
(void)({ const Value t176556 = P15_80736; ({ const Value t176557[] = {listed({listed({listed({Value(1.0), Value(H6_80738)}), listed({Value(1.0), Value((H6_80738 + 3.6))})}), listed({listed({Value(0.4), Value((H6_80738 + 3.2))}), listed({Value(1.6), Value((H6_80738 + 3.2))})})}), get(P15_80736, NM(269), SITE(118853)), Value(1.0)}; invoke(t176556, NM(276), SITE(118854), t176557, uint32_t(3)); }); });
}
if (less(f13081(5.0, K2_80730, i_80732), Value(0.3), 0)) {
{
(void)({ const Value t176558 = P15_80736; ({ const Value t176559[] = {listed({listed({Value(0.0), Value((H6_80738 + 0.4))}), listed({Value(0.0), Value((H6_80738 + 2.3))}), listed({Value(w_80739), Value((H6_80738 + 2.6))}), listed({Value(w_80739), Value((H6_80738 + 0.4))})}), ({ const Value t176560[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_80740, undefined, t176560, uint32_t(1)); })}; invoke(t176558, NM(275), SITE(118855), t176559, uint32_t(2)); }); });
(void)({ const Value t176561 = P15_80736; ({ const Value t176562[] = {listed({listed({Value((-0.3)), Value((H6_80738 + 2.2))}), listed({Value((-0.3)), Value((H6_80738 + 2.5))}), listed({Value((w_80739 + 0.3)), Value((H6_80738 + 2.9))}), listed({Value((w_80739 + 0.3)), Value((H6_80738 + 2.6))})}), ({ const Value t176563[] = {({ Value t176564 = G.TIN3_2749; element(t176564, double(i32((num(f13081(6.0, K2_80730, i_80732)) * 5.0)) | i32(0.0))); })}; call(mat5_80740, undefined, t176563, uint32_t(1)); })}; invoke(t176561, NM(275), SITE(118856), t176562, uint32_t(2)); }); });
}
}
return undefined;
}
// fair 88947
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value e_80867 = c[0]; 
return ({ const Value t176894 = ({ const Value t176893[] = {e_80867}; call(G.day12_2914, undefined, t176893, uint32_t(1)); }); !truthy(t176894) ? t176894 : Value(less(get(get(e_80867, NM(151), SITE(119024)), NM(134), SITE(119025)), Value(0.15), 0)); });
}
// slashpine 89995
Value w13188(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177244[] = {Value(6.0), ({ const Value t177245[] = {G.slashpine_2962}; call(G.mid3_2736, undefined, t177245, uint32_t(1)); })}; call(G.set7_2715, undefined, t177244, uint32_t(2)); });
}
// function 93076
Value w13408(const Call& c) { (void)c;     Value x_82614 = c[0]; 
return listed({x_82614, Value(3.6)});
}
// wallart 93123
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82644 = c[0]; Value i_82645 = c[1]; Value T6_82646 = c[2]; 
Value P15_82647 = ({ const Value t181777[] = {K2_82644, i_82645, T6_82646}; call(G.PT3_3017, undefined, t181777, uint32_t(3)); }); Value mat5_82648 = ({ const Value t181778[] = {K2_82644}; call(G.near6_2704, undefined, t181778, uint32_t(1)); }); double k_82649 = Jmod(num(get(i_82645, NM(137), SITE(121964))), 3.0); Value bg_82650 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_82649);
(void)({ const Value t181779 = P15_82647; ({ const Value t181780[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t181781[] = {bg_82650}; call(mat5_82648, undefined, t181781, uint32_t(1)); })}; invoke(t181779, NM(113), SITE(121965), t181780, uint32_t(5)); }); });
(void)({ const Value t181782 = P15_82647; ({ const Value t181783[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t181784[] = {G.CREAM5_3015}; call(mat5_82648, undefined, t181784, uint32_t(1)); })}; invoke(t181782, NM(113), SITE(121966), t181783, uint32_t(5)); }); });

(void)({ const Value t181785 = P15_82647; ({ Arr* t181786 = array(2); t181786->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t181786, f13414(({ const Value t181787 = K2_82644; ({ const Value t181788[] = {bg_82650, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t181787, NM(264), SITE(121967), t181788, uint32_t(3)); }); }), false, mat5_82648)); const Value t181786r = invoke(t181785, NM(275), SITE(121968), t181786->a, uint32_t(t181786->n)); keep(t181786); t181786r; }); });
(void)({ const Value t181789 = P15_82647; ({ Arr* t181790 = array(4); t181790->push(Value(12.0)); t181790->push(Value(4.6)); t181790->push(Value(1.7)); spread(t181790, f13414(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_82648)); const Value t181790r = invoke(t181789, NM(262), SITE(121969), t181790->a, uint32_t(t181790->n)); keep(t181790); t181790r; }); });
for (Walk t181791(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t181791.next();) { const Value t181792 = listOf(t181791.now()); Value x_82654 = element(t181792, 0.0); Value h4_82655 = element(t181792, 1.0);
(void)({ double t181794 = double(i32(num(add(get(i_82645, NM(137), SITE(121970)), x_82654))) & i32(1023.0)); f3226(K2_82644, P15_82647, x_82654, h4_82655, Value(t181794), ({ const Value t181793[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_82648, undefined, t181793, uint32_t(1)); }), undefined); });
}
(void)({ const Value t181795 = P15_82647; ({ Arr* t181796 = array(4); t181796->push(Value((-4.4))); t181796->push(Value(5.2)); t181796->push(Value(1.0)); spread(t181796, f13414(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_82648)); const Value t181796r = invoke(t181795, NM(262), SITE(121971), t181796->a, uint32_t(t181796->n)); keep(t181796); t181796r; }); });
(void)({ const Value t181797 = P15_82647; ({ Arr* t181798 = array(2); t181798->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t181798, f13414(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_82648)); const Value t181798r = invoke(t181797, NM(275), SITE(121972), t181798->a, uint32_t(t181798->n)); keep(t181798); t181798r; }); });
(void)({ const Value t181799 = P15_82647; ({ Arr* t181800 = array(2); t181800->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t181800, f13414(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_82648)); const Value t181800r = invoke(t181799, NM(275), SITE(121973), t181800->a, uint32_t(t181800->n)); keep(t181800); t181800r; }); });
(void)({ const Value t181801 = P15_82647; ({ Arr* t181802 = array(2); t181802->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t181802, f13414(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_82648)); const Value t181802r = invoke(t181801, NM(275), SITE(121974), t181802->a, uint32_t(t181802->n)); keep(t181802); t181802r; }); });
(void)({ const Value t181803 = P15_82647; ({ const Value t181804[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t181805[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_82648, undefined, t181805, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_82647, NM(265), SITE(121975))))))}; invoke(t181803, NM(276), SITE(121976), t181804, uint32_t(3)); }); });
{ double e_82656 = 0.0;
for (; (e_82656 < 3.0); (e_82656 = (e_82656 + 1.0))) {
{
double x_82657 = (5.0 + (e_82656 * 2.3)); double y_82658 = (1.2 + (double(i32(e_82656) & i32(1.0)) * 0.8));
(void)({ const Value t181807 = P15_82647; ({ Arr* t181808 = array(2); t181808->push(listed({listed({Value((x_82657 - 1.0)), Value(y_82658)}), listed({Value(x_82657), Value((y_82658 + 0.9)), Value((x_82657 + 1.0)), Value(y_82658)}), listed({Value(x_82657), Value((y_82658 - 0.7)), Value((x_82657 - 1.0)), Value(y_82658)})})); spread(t181808, f13414(({ Value t181809 = G.LOUD_3050; element(t181809, Jmod((e_82656 + k_82649), 8.0)); }), false, mat5_82648)); const Value t181808r = invoke(t181807, NM(522), SITE(121977), t181808->a, uint32_t(t181808->n)); keep(t181808); t181808r; }); });
(void)({ const Value t181810 = P15_82647; ({ Arr* t181811 = array(2); t181811->push(listed({listed({Value((x_82657 - 0.9)), Value(y_82658)}), listed({Value((x_82657 - 1.6)), Value((y_82658 + 0.5))}), listed({Value((x_82657 - 1.6)), Value((y_82658 - 0.4))})})); spread(t181811, f13414(({ Value t181812 = G.LOUD_3050; element(t181812, Jmod((e_82656 + k_82649), 8.0)); }), false, mat5_82648)); const Value t181811r = invoke(t181810, NM(275), SITE(121978), t181811->a, uint32_t(t181811->n)); keep(t181811); t181811r; }); });
}
} }
if (truthy(({ const Value t181813[] = {K2_82644}; call(G.day13_3021, undefined, t181813, uint32_t(1)); }))) {
{
(void)({ const Value t181814 = P15_82647; ({ const Value t181815[] = {({ Arr* t181816 = array(3); t181816->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t181816->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t181816, ({ const Value t181817 = global(NM(175), SITE(121979)); ({ const Value t181818[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13415, "", 2, {}, 2))}; invoke(t181817, NM(131), SITE(121980), t181818, uint32_t(2)); }); })); Value{t181816}; }), ({ const Value t181819[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_82648, undefined, t181819, uint32_t(1)); }), Value(1.2)}; invoke(t181814, NM(276), SITE(121981), t181815, uint32_t(3)); }); });
(void)({ const Value t181820[] = {K2_82644, P15_82647, Value(18.8), Value(3.2), ({ const Value t181821[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_82648, undefined, t181821, uint32_t(1)); }), ({ const Value t181822[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_82648, undefined, t181822, uint32_t(1)); }), Value(0.0)}; call(G.body_3026, undefined, t181820, uint32_t(7)); });
}
}
(void)({ const Value t181823 = P15_82647; ({ const Value t181824[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t181825[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_82648, undefined, t181825, uint32_t(1)); }), Value(false)}; invoke(t181823, NM(113), SITE(121982), t181824, uint32_t(6)); }); });
return undefined;
}
// ring7 93444
Value f13440(double k_82870, Value c2_82843, Value at18_82853, Value sd_82851, Value i_82841, double zn_82850, double zf_82849) { 
(void)({ const Value t182584 = c2_82843; invoke(t182584, NM(180), SITE(122379), nullptr, uint32_t(0)); });
{ double e_82871 = 0.0;
for (; (e_82871 <= 48.0); (e_82871 = (e_82871 + 1.0))) {
(void)({ const Value t182586 = c2_82843; const Value t182587 = element(t182586, (truthy(e_82871) ? TX(116) : TX(117))); ({ Arr* t182588 = array(1); spread(t182588, ({ Arr* t182589 = array(1); spread(t182589, f13439(k_82870, e_82871, sd_82851, i_82841, zn_82850, zf_82849)); const Value t182589r = call(at18_82853, undefined, t182589->a, uint32_t(t182589->n)); keep(t182589); t182589r; })); const Value t182588r = call(t182587, t182586, t182588->a, uint32_t(t182588->n)); keep(t182588); t182588r; }); });
} }
(void)({ const Value t182590 = c2_82843; invoke(t182590, NM(185), SITE(122380), nullptr, uint32_t(0)); });
return undefined;
}
// function 94295
Value w13532(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83483 = c.fn->held_()[0]; const Value q2_83484 = c.fn->held_()[1]; const double dir_83486 = num(c.fn->held_()[2]); const Value u_83487 = c.fn->held_()[3]; const Value T6_83485 = c.fn->held_()[4]; const Value f3_83489 = c.fn->held_()[5];   
const Value t184510 = listOf(({ const Value t184508[] = {K2_83483, ({ Value t184509 = get(q2_83484, NM(78), SITE(123416)); add(t184509, Value((dir_83486 * num(u_83487)))); }), get(q2_83484, NM(139), SITE(123417))}; call(G.foot4_2754, undefined, t184508, uint32_t(3)); })); Value x_83490 = element(t184510, 0.0); Value y_83491 = element(t184510, 1.0); Value m3_83492 = element(t184510, 2.0); Value P15_83493 = ({ const Value t184511[] = {K2_83483, x_83490, y_83491, m3_83492, get(T6_83485, NM(269), SITE(123418)), Value(dir_83486)}; call(G.pen5_2707, undefined, t184511, uint32_t(6)); }); Value c0_83494 = ({ const Value t184512[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_83489, undefined, t184512, uint32_t(1)); }); double w_83495 = (num(u_83487) * 3.4);
(void)({ const double t184513 = 0.9; set(get(K2_83483, NM(160), SITE(123419)), NM(183), Value(t184513), SITE(123420)); t184513; });
for (Walk t184514(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t184514.next();) { const Value t184515 = listOf(t184514.now()); Value a__83496 = element(t184515, 0.0); Value ph_83497 = element(t184515, 1.0); Value far8_83498 = element(t184515, 2.0);
{
double s2_83499 = (0.16 * std::sin(num(add(Value(w_83495), ph_83497))));
(void)({ const Value t184516 = P15_83493; ({ const Value t184517[] = {listed({listed({listed({a__83496, Value(0.5)}), listed({add(a__83496, Value(s2_83499)), Value(0.06)}), listed({add(add(a__83496, Value(s2_83499)), Value(0.1)), Value(0.04)})})}), (truthy(far8_83498) ? ({ const Value t184518[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_83489, undefined, t184518, uint32_t(1)); }) : c0_83494), Value(Jmax(2.0, (0.22 * num(m3_83492))))}; invoke(t184516, NM(276), SITE(123421), t184517, uint32_t(3)); }); });
}
}
(void)({ const Value t184519 = P15_83493; ({ const Value t184520[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_83494}; invoke(t184519, NM(522), SITE(123422), t184520, uint32_t(2)); }); });
(void)({ const Value t184521 = P15_83493; ({ const Value t184522[] = {Value(0.82), Value(0.8), Value(0.2), c0_83494}; invoke(t184521, NM(262), SITE(123423), t184522, uint32_t(4)); }); });
(void)({ const Value t184523 = P15_83493; ({ const Value t184524[] = {Value(0.74), Value(0.98), Value(0.07), c0_83494, Value(false)}; invoke(t184523, NM(262), SITE(123424), t184524, uint32_t(5)); }); });
(void)({ const Value t184525 = P15_83493; ({ const Value t184526[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t184527[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_83489, undefined, t184527, uint32_t(1)); })}; invoke(t184525, NM(275), SITE(123425), t184526, uint32_t(2)); }); });
return undefined;
}
// yachtrow 94615
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83614 = c[0]; Value i_83615 = c[1]; Value T6_83616 = c[2]; 
Value mat5_83617 = ({ const Value t184804[] = {K2_83614}; call(G.near6_2704, undefined, t184804, uint32_t(1)); }); Value z_83618 = get(i_83615, NM(139), SITE(123586)); double m3_83619 = ({ Value t184805 = get(K2_83614, NM(202), SITE(123587)); (num(t184805) / num(add(z_83618, get(K2_83614, NM(314), SITE(123588))))); }); const Value t184806 = K2_83614; needObject(t184806); Value L5_83620 = get(t184806, NM(192), SITE(123589)); Value night11_83621 = ({ const Value t184807 = L5_83620; ({ const Value t184808[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184807, NM(132), SITE(123590), t184808, uint32_t(4)); }); });
{ Box* e_83622 = box(Value(3.0));
for (bool t184809 = false;; t184809 = true) { if (t184809) { e_83622 = box(e_83622->v); (e_83622->v = Value((num(e_83622->v) - 1.0)));
 } if (!less(e_83622->v, Value(0.0), 3)) break;
{
double len3_83624 = (30.0 + (26.0 * num(f13565(1.0, i_83615, e_83622)))); double a2_83625 = ((-96.0) + (num(e_83622->v) * 58.0)); double h4_83626 = (len3_83624 / 34.0); Value P15_83627 = ({ const Value t184810[] = {K2_83614, ({ const Value t184811 = K2_83614; ({ const Value t184812[] = {add(get(i_83615, NM(78), SITE(123591)), Value(a2_83625)), z_83618}; invoke(t184811, NM(323), SITE(123592), t184812, uint32_t(2)); }); }), ({ const Value t184813 = K2_83614; ({ const Value t184814[] = {Value((0.08 * std::sin(num(({ double t184815 = (num(get(K2_83614, NM(154), SITE(123593))) * 0.7); add(Value(t184815), e_83622->v); }))))), z_83618}; invoke(t184813, NM(324), SITE(123594), t184814, uint32_t(2)); }); }), Value(m3_83619), get(T6_83616, NM(49), SITE(123595)), Value((truthy(double(i32(num(e_83622->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2707, undefined, t184810, uint32_t(6)); }); Value hull6_83628 = ({ const Value t184816[] = {(less(f13565(2.0, i_83615, e_83622), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f13565(2.0, i_83615, e_83622), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_83617, undefined, t184816, uint32_t(1)); }); Value white2_83629 = ({ const Value t184817[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_83617, undefined, t184817, uint32_t(1)); }); Value win3_83630 = ({ const Value t184818 = K2_83614; ({ const Value t184819[] = {({ const Value t184820 = K2_83614; ({ const Value t184821[] = {({ const Value t184822 = L5_83620; ({ const Value t184823[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t184822, NM(297), SITE(123596), t184823, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_83621)))}; invoke(t184820, NM(264), SITE(123597), t184821, uint32_t(3)); }); })}; invoke(t184818, NM(263), SITE(123598), t184819, uint32_t(1)); }); });
(void)({ const double t184824 = 0.9; set(get(K2_83614, NM(160), SITE(123599)), NM(183), Value(t184824), SITE(123600)); t184824; });
if ((({ Value t184827 = ({ const Value t184825 = P15_83627; ({ const Value t184826[] = {Value((-60.0))}; invoke(t184825, NM(114), SITE(123601), t184826, uint32_t(1)); }); }); less(t184827, add(get(K2_83614, NM(327), SITE(123602)), Value(300.0)), 1); }) || ({ Value t184830 = ({ const Value t184828 = P15_83627; ({ const Value t184829[] = {Value(60.0)}; invoke(t184828, NM(114), SITE(123603), t184829, uint32_t(1)); }); }); less(t184830, Value((num(get(get(K2_83614, NM(113), SITE(123604)), NM(7), SITE(123605))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t184831 = P15_83627; ({ const Value t184832[] = {listed({listed({Value(((-len3_83624) / 2.0)), Value((-0.4))}), listed({Value((((-len3_83624) / 2.0) - 0.4)), Value((2.4 * h4_83626))}), listed({Value((len3_83624 * 0.28)), Value((2.8 * h4_83626))}), listed({Value((len3_83624 / 2.0)), Value((4.0 * h4_83626))}), listed({Value((len3_83624 * 0.4)), Value(0.4)}), listed({Value((len3_83624 * 0.36)), Value((-0.4))})}), hull6_83628}; invoke(t184831, NM(275), SITE(123606), t184832, uint32_t(2)); }); });
(void)({ const Value t184833 = P15_83627; ({ const Value t184834[] = {listed({listed({listed({Value(((-len3_83624) / 2.0)), Value(0.5)}), listed({Value((len3_83624 * 0.39)), Value(0.7)})})}), ({ const Value t184835[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_83617, undefined, t184835, uint32_t(1)); }), Value(1.0)}; invoke(t184833, NM(276), SITE(123607), t184834, uint32_t(3)); }); });
(void)({ const Value t184836 = P15_83627; ({ const Value t184837[] = {listed({listed({listed({Value(((-len3_83624) * 0.4)), Value((1.6 * h4_83626))}), listed({Value((len3_83624 * 0.26)), Value((1.9 * h4_83626))})})}), win3_83630, Value(Jmax(1.2, (0.5 * m3_83619)))}; invoke(t184836, NM(276), SITE(123608), t184837, uint32_t(3)); }); });
(void)({ const Value t184838 = P15_83627; ({ const Value t184839[] = {listed({listed({Value(((-len3_83624) * 0.42)), Value((2.5 * h4_83626))}), listed({Value(((-len3_83624) * 0.4)), Value((4.7 * h4_83626))}), listed({Value((len3_83624 * 0.16)), Value((4.7 * h4_83626))}), listed({Value((len3_83624 * 0.27)), Value((2.8 * h4_83626))})}), white2_83629}; invoke(t184838, NM(275), SITE(123609), t184839, uint32_t(2)); }); });
(void)({ const Value t184840 = P15_83627; ({ const Value t184841[] = {listed({listed({Value(((-len3_83624) * 0.36)), Value((3.0 * h4_83626))}), listed({Value(((-len3_83624) * 0.36)), Value((4.2 * h4_83626))}), listed({Value((len3_83624 * 0.14)), Value((4.2 * h4_83626))}), listed({Value((len3_83624 * 0.22)), Value((3.1 * h4_83626))})}), win3_83630}; invoke(t184840, NM(275), SITE(123610), t184841, uint32_t(2)); }); });
(void)({ const Value t184842 = P15_83627; ({ const Value t184843[] = {listed({listed({Value(((-len3_83624) * 0.3)), Value((4.7 * h4_83626))}), listed({Value(((-len3_83624) * 0.28)), Value((6.7 * h4_83626))}), listed({Value((len3_83624 * 0.04)), Value((6.7 * h4_83626))}), listed({Value((len3_83624 * 0.13)), Value((4.7 * h4_83626))})}), white2_83629}; invoke(t184842, NM(275), SITE(123611), t184843, uint32_t(2)); }); });
(void)({ const Value t184844 = P15_83627; ({ const Value t184845[] = {listed({listed({Value(((-len3_83624) * 0.22)), Value((5.1 * h4_83626))}), listed({Value(((-len3_83624) * 0.22)), Value((6.2 * h4_83626))}), listed({Value((len3_83624 * 0.02)), Value((6.2 * h4_83626))}), listed({Value((len3_83624 * 0.09)), Value((5.1 * h4_83626))})}), win3_83630}; invoke(t184844, NM(275), SITE(123612), t184845, uint32_t(2)); }); });
if ((len3_83624 > 42.0)) {
{
(void)({ const Value t184846 = P15_83627; ({ const Value t184847[] = {listed({listed({Value(((-len3_83624) * 0.2)), Value((6.7 * h4_83626))}), listed({Value(((-len3_83624) * 0.18)), Value((8.2 * h4_83626))}), listed({Value(((-len3_83624) * 0.02)), Value((8.2 * h4_83626))}), listed({Value((len3_83624 * 0.02)), Value((6.7 * h4_83626))})}), white2_83629}; invoke(t184846, NM(275), SITE(123613), t184847, uint32_t(2)); }); });
}
}
(void)({ const Value t184848 = P15_83627; ({ const Value t184849[] = {listed({listed({listed({Value(((-len3_83624) * 0.1)), Value((6.7 * h4_83626))}), listed({Value(((-len3_83624) * 0.13)), Value((11.0 * h4_83626))})}), listed({listed({Value(((-len3_83624) * 0.16)), Value((9.4 * h4_83626))}), listed({Value(((-len3_83624) * 0.08)), Value((9.4 * h4_83626))})})}), white2_83629, Value(1.4)}; invoke(t184848, NM(276), SITE(123614), t184849, uint32_t(3)); }); });
(void)({ const Value t184850 = P15_83627; ({ const Value t184851[] = {Value(((-len3_83624) * 0.13)), Value((11.0 * h4_83626)), Value(0.2), ({ const Value t184852 = K2_83614; ({ const Value t184853[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_83620, NM(224), SITE(123615))}; invoke(t184852, NM(263), SITE(123616), t184853, uint32_t(2)); }); }), Value(false)}; invoke(t184850, NM(262), SITE(123617), t184851, uint32_t(5)); }); });
if (less(night11_83621, Value(0.02), 1)) {
{
(void)({ const Value t184854 = P15_83627; ({ const Value t184855[] = {Value(((-len3_83624) * 0.45)), Value((-0.5)), Value((len3_83624 * 0.8)), Value(0.5), ({ const Value t184856 = K2_83614; ({ const Value t184857[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_83621)))}; invoke(t184856, NM(263), SITE(123618), t184857, uint32_t(2)); }); }), Value(false)}; invoke(t184854, NM(113), SITE(123619), t184855, uint32_t(6)); }); });
(void)({ const Value t184858[] = {K2_83614, ({ const Value t184859 = P15_83627; ({ const Value t184860[] = {Value(0.0)}; invoke(t184859, NM(114), SITE(123620), t184860, uint32_t(1)); }); }), ({ const Value t184861 = P15_83627; ({ const Value t184862[] = {Value((-0.4))}; invoke(t184861, NM(271), SITE(123621), t184862, uint32_t(1)); }); }), Value(((len3_83624 * 0.4) * m3_83619)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_83621)))}; call(G.glow3_2708, undefined, t184858, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// keys2 94730
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value X_83677 = c[0]; Value z_83678 = c[1]; Value base11_83679 = c[2]; Value k_83680 = c[3]; Value sd_83681 = c[4]; Value w_83682 = c[5]; Value land2_83683 = c[6]; 
Value d_83684 = ({ const Value t184965 = land2_83683; ({ const Value t184966[] = {X_83677, z_83678}; invoke(t184965, NM(333), SITE(123677), t184966, uint32_t(2)); }); }); Value n3_83685 = ({ const Value t184967[] = {sd_83681, k_83680, X_83677, Value(((num(z_83678) * 0.42) + 230.0)), Value(((num(z_83678) * 0.15) + 70.0)), Value(((num(z_83678) * 0.05) + 22.0))}; call(G.N32_3096, undefined, t184967, uint32_t(6)); });
(void)({ const Value t184968 = land2_83683; ({ const Value t184969[] = {X_83677, Value(1000000000.0), Value(0.0)}; invoke(t184968, NM(368), SITE(123678), t184969, uint32_t(3)); }); });
Value end2_83686 = ({ const Value t184970[] = {land2_83683, X_83677, Value((50.0 + (60.0 * num(({ const Value t184971[] = {({ const Value t184972[] = {sd_83681, Value(1620.0), Value((num(X_83677) / 620.0))}; call(G.noise_265, undefined, t184972, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_263, undefined, t184971, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_3029, undefined, t184970, uint32_t(4)); });
if (less(z_83678, end2_83686, 0)) {
{
Value h4_83687 = ({ Value t184975 = ({ const Value t184973[] = {Value((num(base11_83679) - 0.5)), Value(Jmax(1.1, (num(base11_83679) - 3.4))), ({ const Value t184974[] = {z_83678, Value(40.0), Value(58.0)}; call(G.ease_263, undefined, t184974, uint32_t(3)); })}; call(G.mix3_261, undefined, t184973, uint32_t(3)); }); add(t184975, Value((0.15 * num(n3_83685)))); });
return (less(d_83684, Value(0.0), 1) ? Value(Jmin(num(h4_83687), (num(base11_83679) - num(d_83684)))) : h4_83687);
}
}
return Value(((less(z_83678, Value(200.0), 1) && less(({ const Value t184976[] = {sd_83681, k_83680, X_83677, z_83678, Value(0.34)}; call(G.key_3097, undefined, t184976, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 95131
Value w13606(const Call& c) { (void)c;     Value e_83723 = c[0]; 
return Value(less(get(get(e_83723, NM(151), SITE(123702)), NM(134), SITE(123703)), Value(0.3), 0));
}
// function 95381
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value e_83740 = c[0]; 
return ({ const Value t185014 = ({ const Value t185013 = ({ const Value t185012[] = {e_83740}; call(G.night6_3092, undefined, t185012, uint32_t(1)); }); !truthy(t185013) ? t185013 : Value(less(get(e_83740, NM(359), SITE(123721)), Value(70.0), 1)); }); !truthy(t185014) ? t185014 : Value(less(get(e_83740, NM(359), SITE(123722)), Value(170.0), 0)); });
}
// drum 96311
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84064 = c[0]; Value w_84065 = c[1]; Value h4_84066 = c[2]; Value sd_84067 = c[3]; 
Value st6_84069 = ({ Value t185524 = G.METAL2_3164; element(t185524, Jmod(num(sd_84067), 3.0)); });
(void)({ const Value t185525 = B13_84064; ({ const Value t185526[] = {listed({listed({Value(((-num(w_84065)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_84065)) / 2.0)), Value((num(h4_84066) - 6.0))}), listed({Value(((-num(w_84065)) * 0.4)), h4_84066, Value(0.0), h4_84066}), listed({Value((num(w_84065) * 0.4)), h4_84066, Value((num(w_84065) / 2.0)), Value((num(h4_84066) - 6.0))}), listed({Value((num(w_84065) / 2.0)), Value(0.0)})}), st6_84069}; invoke(t185525, NM(275), SITE(124090), t185526, uint32_t(2)); }); });
(void)({ const Value t185527 = B13_84064; ({ const Value t185528[] = {Value((((-num(w_84065)) / 2.0) + 0.8)), Value(((num(w_84065) / 2.0) - 0.8)), Value(6.0), Value((num(h4_84066) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_84067, Value(0.66), (less(f13708(4.0, sd_84067), Value(0.3), 0) ? G.TEAL_3159 : G.WARM20_3156)}; invoke(t185527, NM(1711), SITE(124091), t185528, uint32_t(11)); }); });
(void)({ const Value t185529 = B13_84064; ({ const Value t185530[] = {Value(((-num(w_84065)) / 2.0)), Value(0.0), w_84065, Value((num(h4_84066) - 3.0)), Value(0.42)}; invoke(t185529, NM(15), SITE(124092), t185530, uint32_t(5)); }); });
{ double y_84071 = (18.0 + (14.0 * num(f13708(1.0, sd_84067))));
for (; ({ double t185533 = y_84071; (t185533 < (num(h4_84066) - 10.0)); }); (void)(y_84071 = ({ double t185531 = y_84071; (t185531 + (22.0 + (22.0 * num(f13708(double(i32(y_84071) | i32(0.0)), sd_84067))))); }))) {
{
double W9_84072 = (num(w_84065) * (1.24 + (0.3 * num(f13708(double(i32((y_84071 + 3.0)) | i32(0.0)), sd_84067)))));
(void)({ const Value t185534 = B13_84064; ({ const Value t185535[] = {listed({listed({Value(((-W9_84072) / 2.0)), Value(y_84071)}), listed({Value(((-W9_84072) * 0.4)), Value((y_84071 + 3.2))}), listed({Value((W9_84072 * 0.4)), Value((y_84071 + 3.2))}), listed({Value((W9_84072 / 2.0)), Value(y_84071)}), listed({Value((W9_84072 * 0.44)), Value((y_84071 - 1.6))}), listed({Value(((-W9_84072) * 0.44)), Value((y_84071 - 1.6))})}), element(G.STONE3_3163, 2.0)}; invoke(t185534, NM(275), SITE(124093), t185535, uint32_t(2)); }); });
(void)({ const Value t185536 = B13_84064; ({ const Value t185537[] = {Value(((-W9_84072) * 0.42)), Value((y_84071 + 0.7)), Value((W9_84072 * 0.84)), Value(1.3), ({ const Value t185538 = B13_84064; ({ const Value t185539[] = {G.WARM20_3156, Value(0.95), Value(0.3)}; invoke(t185538, NM(132), SITE(124094), t185539, uint32_t(3)); }); }), Value(0.0)}; invoke(t185536, NM(113), SITE(124095), t185537, uint32_t(6)); }); });
if (less(f13708(double(i32(y_84071) | i32(0.0)), sd_84067), Value(0.6), 0)) {
(void)({ const Value t185540 = B13_84064; ({ const Value t185541[] = {Value(((-W9_84072) * 0.4)), Value((y_84071 + 3.1)), Value((W9_84072 * 0.8)), Value(1.7), add(sd_84067, Value(double(i32(y_84071) | i32(0.0))))}; invoke(t185540, NM(72), SITE(124096), t185541, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t185542 = B13_84064; ({ const Value t185543[] = {listed({listed({Value(0.0), h4_84066}), listed({Value(0.0), add(h4_84066, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t185542, NM(49), SITE(124097), t185543, uint32_t(3)); }); });
return undefined;
}
// nameAt 96585
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value l_84285 = c[0]; Value n3_84286 = c[1]; 
double b_84287 = std::floor((num(n3_84286) / 22.0)); double p_84288 = (num(n3_84286) - (b_84287 * 22.0)); double u_84289 = ((p_84288 < 11.0) ? 0.0 : 1.0); double at18_84290 = (1.0 + std::floor((10.0 * num(({ const Value t185939[] = {Value(7910.0), Value(b_84287), Value(u_84289)}; call(G.hash_264, undefined, t185939, uint32_t(3)); }))))); double off3_84291 = std::floor((11.0 * num(({ const Value t185940[] = {Value(7911.0), Value(b_84287), Value(u_84289)}; call(G.hash_264, undefined, t185940, uint32_t(3)); }))));
return element(l_84285, ((u_84289 * 11.0) + Jmod((((p_84288 - (u_84289 * 11.0)) * at18_84290) + off3_84291), 11.0)));
}
// function 96779
Value w13756(const Call& c) { (void)c;     Value v_84407 = c[0]; 
return Value((num(v_84407) * 0.4));
}
// lamp5 96951
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84496 = c[0]; Value x_84497 = c[1]; Value y_84498 = c[2]; Value t186468 = c[3]; if (t186468.undef()) t186468 = Value(2.2); Value r_84499 = t186468; Value t186469 = c[4]; if (t186469.undef()) t186469 = Value(0.5); Value a2_84500 = t186469; 
if (less(get(get(get(E2_84496, NM(1157), SITE(124462)), NM(192), SITE(124463)), NM(224), SITE(124464)), Value(0.03), 1)) {
(void)({ const Value t186470[] = {get(E2_84496, NM(1157), SITE(124465)), ({ const Value t186471 = get(E2_84496, NM(832), SITE(124466)); ({ const Value t186472[] = {x_84497}; invoke(t186471, NM(114), SITE(124467), t186472, uint32_t(1)); }); }), ({ const Value t186473 = get(E2_84496, NM(832), SITE(124468)); ({ const Value t186474[] = {y_84498}; invoke(t186473, NM(271), SITE(124469), t186474, uint32_t(1)); }); }), Value((num(r_84499) * num(get(E2_84496, NM(265), SITE(124470))))), G.WARM20_3156, Value((num(a2_84500) * num(get(get(get(E2_84496, NM(1157), SITE(124471)), NM(192), SITE(124472)), NM(224), SITE(124473)))))}; call(G.glow3_2708, undefined, t186470, uint32_t(6)); });
}
return undefined;
}
// KIOSK 97813
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84749 = c[0]; Value w_84750 = c[1]; Value h4_84751 = c[2]; Value sd_84752 = c[3]; 
Value q2_84753 = ({ Value t187009 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t187009, Jmod(num(sd_84752), 3.0)); });
(void)({ const Value t187010 = B13_84749; ({ const Value t187011[] = {Value(((-num(w_84750)) / 2.0)), Value(0.0), w_84750, Value(1.1), q2_84753}; invoke(t187010, NM(113), SITE(124879), t187011, uint32_t(5)); }); });
(void)({ const Value t187012 = B13_84749; ({ const Value t187013[] = {Value((((-num(w_84750)) / 2.0) + 0.1)), Value(1.1), Value((num(w_84750) - 0.2)), Value(1.2), ({ const Value t187014 = B13_84749; ({ const Value t187015[] = {G.WARM20_3156, Value(0.95), Value(0.4)}; invoke(t187014, NM(132), SITE(124880), t187015, uint32_t(3)); }); }), Value(0.5)}; invoke(t187012, NM(113), SITE(124881), t187013, uint32_t(6)); }); });
(void)({ const Value t187016 = B13_84749; ({ const Value t187017[] = {listed({listed({Value((((-num(w_84750)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_84750)) / 2.0)), Value(2.9)}), listed({Value((num(w_84750) / 2.0)), Value(2.9)}), listed({Value(((num(w_84750) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_3163, 2.0)}; invoke(t187016, NM(275), SITE(124882), t187017, uint32_t(2)); }); });
{ double i_84754 = 0.0;
for (; (i_84754 < 6.0); (i_84754 = (i_84754 + 1.0))) {
(void)({ const Value t187019 = B13_84749; ({ const Value t187020[] = {Value(({ double t187022 = (((-num(w_84750)) / 2.0) + 0.4); (t187022 + (({ double t187021 = i_84754; (t187021 * (num(w_84750) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t187023 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t187023, double(i32(num(add(Value(i_84754), sd_84752))) & i32(3.0))); })}; invoke(t187019, NM(262), SITE(124883), t187020, uint32_t(4)); }); });
} }
(void)({ const Value t187024 = B13_84749; ({ const Value t187025[] = {({ Value t187026 = listed({TX(7560), TX(8939), TX(7162)}); element(t187026, Jmod(num(sd_84752), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B13_84749, NM(146), SITE(124884))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t187024, NM(39), SITE(124885), t187025, uint32_t(5)); }); });
return undefined;
}
// get 99051
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value t_84857 = c[0]; Value k_84858 = c[1]; 
return (equal(k_84858, get(global(NM(2483), SITE(125036)), NM(3286), SITE(125037))) ? Value(function(w13902, "", 0, {}, 2)) : G.NOTHING_3256);
}
// lamp6 99323
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value c2_84868 = c[0]; Value x_84869 = c[1]; Value y_84870 = c[2]; Value r_84871 = c[3]; Value col_84872 = c[4]; Value a2_84873 = c[5]; 
if (less(a2_84873, Value(0.004), 0)) {
return undefined;
}
Value g_84874 = ({ const Value t187228 = c2_84868; ({ const Value t187229[] = {x_84869, y_84870, Value(0.0), x_84869, y_84870, r_84871}; invoke(t187228, NM(44), SITE(125044), t187229, uint32_t(6)); }); });
(void)({ const Value t187230 = g_84874; ({ const Value t187231[] = {Value(0.0), ({ const Value t187232[] = {col_84872, a2_84873}; call(G.css2_2023, undefined, t187232, uint32_t(2)); })}; invoke(t187230, NM(45), SITE(125045), t187231, uint32_t(2)); }); });
(void)({ const Value t187233 = g_84874; ({ const Value t187234[] = {Value(0.35), ({ const Value t187235[] = {col_84872, Value((num(a2_84873) * 0.32))}; call(G.css2_2023, undefined, t187235, uint32_t(2)); })}; invoke(t187233, NM(45), SITE(125046), t187234, uint32_t(2)); }); });
(void)({ const Value t187236 = g_84874; ({ const Value t187237[] = {Value(1.0), ({ const Value t187238[] = {col_84872, Value(0.0)}; call(G.css2_2023, undefined, t187238, uint32_t(2)); })}; invoke(t187236, NM(45), SITE(125047), t187237, uint32_t(2)); }); });
(void)({ const Value t187239 = g_84874; set(c2_84868, NM(27), t187239, SITE(125048)); t187239; });
(void)({ const Value t187240 = c2_84868; ({ const Value t187241[] = {Value((num(x_84869) - num(r_84871))), Value((num(y_84870) - num(r_84871))), Value((2.0 * num(r_84871))), Value((2.0 * num(r_84871)))}; invoke(t187240, NM(46), SITE(125049), t187241, uint32_t(4)); }); });
return undefined;
}
// paint 100206
Value w13956(const Call& c) { Globals& G = *now_; (void)c;   const Value w_85064 = c.fn->held_()[0];  Value B13_85066 = c[0]; 
return ({ const Value t187681[] = {B13_85066, Value(function(w13957, "", 1, {w_85064}, 2))}; call(G.onto3_3310, undefined, t187681, uint32_t(2)); });
}
// crash 100402
Value w13974(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85188 = c[0]; Value i_85189 = c[1]; Value T6_85190 = c[2]; 
const Value t188000 = K2_85188; needObject(t188000); Value c2_85191 = get(t188000, NM(160), SITE(125451)); Value L5_85192 = get(t188000, NM(192), SITE(125452)); Value time_85193 = get(t188000, NM(154), SITE(125453)); Value P15_85194 = ({ const Value t188001[] = {K2_85188, i_85189, T6_85190}; call(G.begin2_3370, undefined, t188001, uint32_t(3)); }); Value mat5_85195 = ({ const Value t188002[] = {K2_85188, T6_85190}; call(G.matOf_3387, undefined, t188002, uint32_t(2)); }); Value n3_85196 = get(L5_85192, NM(224), SITE(125454)); double d_85197 = (truthy(double(i32(num(get(i_85189, NM(137), SITE(125455)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_85199 = ({ const Value t188003 = K2_85188; ({ const Value t188004[] = {get(i_85189, NM(139), SITE(125456)), get(K2_85188, NM(392), SITE(125457))}; invoke(t188003, NM(313), SITE(125458), t188004, uint32_t(2)); }); }); Value low9_85200 = ({ const Value t188005 = K2_85188; ({ const Value t188006[] = {({ const Value t188007 = K2_85188; ({ const Value t188008[] = {dust2_85199, G.BLACK19_3318, Value(0.42)}; invoke(t188007, NM(264), SITE(125459), t188008, uint32_t(3)); }); })}; invoke(t188005, NM(263), SITE(125460), t188006, uint32_t(1)); }); }); Value high4_85201 = ({ const Value t188009 = K2_85188; ({ const Value t188010[] = {({ const Value t188011 = K2_85188; ({ const Value t188012[] = {dust2_85199, G.WHITE23_3317, Value(0.12)}; invoke(t188011, NM(264), SITE(125461), t188012, uint32_t(3)); }); })}; invoke(t188009, NM(263), SITE(125462), t188010, uint32_t(1)); }); });
(void)({ const double t188013 = 0.9; set(c2_85191, NM(183), Value(t188013), SITE(125463)); t188013; });
(void)({ const Value t188014 = P15_85194; ({ const Value t188015[] = {listed({listed({Value(f13975((-150.0), d_85197)), Value(0.0)}), listed({Value(f13975((-96.0), d_85197)), Value(1.4), Value(f13975((-46.0), d_85197)), Value(8.0)}), listed({Value(f13975((-34.0), d_85197)), Value(4.0), Value(f13975((-30.0), d_85197)), Value(0.0)})}), high4_85201}; invoke(t188014, NM(522), SITE(125464), t188015, uint32_t(2)); }); });
(void)({ const Value t188016 = P15_85194; ({ const Value t188017[] = {listed({listed({Value(f13975((-138.0), d_85197)), Value(0.1)}), listed({Value(f13975((-90.0), d_85197)), Value(1.2), Value(f13975((-44.0), d_85197)), Value(5.4)}), listed({Value(f13975((-36.0), d_85197)), Value(2.0), Value(f13975((-32.0), d_85197)), Value(0.1)})}), low9_85200, Value(false)}; invoke(t188016, NM(522), SITE(125465), t188017, uint32_t(3)); }); });
(void)({ const Value t188018 = c2_85191; invoke(t188018, NM(35), SITE(125466), nullptr, uint32_t(0)); });
(void)({ const Value t188019 = c2_85191; invoke(t188019, NM(180), SITE(125467), nullptr, uint32_t(0)); });
(void)({ const Value t188020 = c2_85191; ({ const Value t188021[] = {({ const Value t188022 = P15_85194; ({ const Value t188023[] = {Value((-90.0))}; invoke(t188022, NM(114), SITE(125468), t188023, uint32_t(1)); }); }), ({ const Value t188024 = P15_85194; ({ const Value t188025[] = {Value(70.0)}; invoke(t188024, NM(271), SITE(125469), t188025, uint32_t(1)); }); }), Value((180.0 * num(get(P15_85194, NM(265), SITE(125470))))), Value((70.0 * num(get(P15_85194, NM(265), SITE(125471)))))}; invoke(t188020, NM(245), SITE(125472), t188021, uint32_t(4)); }); });
(void)({ const Value t188026 = c2_85191; invoke(t188026, NM(317), SITE(125473), nullptr, uint32_t(0)); });
(void)({ const Value t188027 = c2_85191; ({ const Value t188028[] = {({ const Value t188029 = P15_85194; ({ const Value t188030[] = {Value(f13975(4.0, d_85197))}; invoke(t188029, NM(114), SITE(125474), t188030, uint32_t(1)); }); }), ({ const Value t188031 = P15_85194; ({ const Value t188032[] = {Value(6.0)}; invoke(t188031, NM(271), SITE(125475), t188032, uint32_t(1)); }); })}; invoke(t188027, NM(201), SITE(125476), t188028, uint32_t(2)); }); });
(void)({ const Value t188033 = c2_85191; ({ const Value t188034[] = {Value(((-0.34) * d_85197))}; invoke(t188033, NM(629), SITE(125477), t188034, uint32_t(1)); }); });
double R5_85202 = (42.0 * num(get(P15_85194, NM(265), SITE(125478)))); Value g_85203 = ({ const Value t188035 = c2_85191; ({ const Value t188036[] = {Value(0.0), Value(((-R5_85202) * 0.32)), Value(0.0), Value((R5_85202 * 0.24))}; invoke(t188035, NM(295), SITE(125479), t188036, uint32_t(4)); }); });
(void)({ const Value t188037 = g_85203; ({ const Value t188038[] = {Value(0.0), ({ const Value t188039 = K2_85188; ({ const Value t188040[] = {({ const Value t188041 = K2_85188; ({ const Value t188042[] = {({ const Value t188043 = mat5_85195; ({ const Value t188044[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t188043, NM(1731), SITE(125480), t188044, uint32_t(1)); }); }), G.WHITE23_3317, Value((0.25 * num(get(L5_85192, NM(293), SITE(125481)))))}; invoke(t188041, NM(264), SITE(125482), t188042, uint32_t(3)); }); })}; invoke(t188039, NM(263), SITE(125483), t188040, uint32_t(1)); }); })}; invoke(t188037, NM(45), SITE(125484), t188038, uint32_t(2)); }); });
(void)({ const Value t188045 = g_85203; ({ const Value t188046[] = {Value(0.55), ({ const Value t188047 = K2_85188; ({ const Value t188048[] = {({ const Value t188049 = mat5_85195; ({ const Value t188050[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t188049, NM(1731), SITE(125485), t188050, uint32_t(1)); }); })}; invoke(t188047, NM(263), SITE(125486), t188048, uint32_t(1)); }); })}; invoke(t188045, NM(45), SITE(125487), t188046, uint32_t(2)); }); });
(void)({ const Value t188051 = g_85203; ({ const Value t188052[] = {Value(0.62), ({ const Value t188053 = K2_85188; ({ const Value t188054[] = {({ const Value t188055 = mat5_85195; ({ const Value t188056[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t188055, NM(1731), SITE(125488), t188056, uint32_t(1)); }); })}; invoke(t188053, NM(263), SITE(125489), t188054, uint32_t(1)); }); })}; invoke(t188051, NM(45), SITE(125490), t188052, uint32_t(2)); }); });
(void)({ const Value t188057 = g_85203; ({ const Value t188058[] = {Value(1.0), ({ const Value t188059 = K2_85188; ({ const Value t188060[] = {({ const Value t188061 = mat5_85195; ({ const Value t188062[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t188061, NM(1731), SITE(125491), t188062, uint32_t(1)); }); })}; invoke(t188059, NM(263), SITE(125492), t188060, uint32_t(1)); }); })}; invoke(t188057, NM(45), SITE(125493), t188058, uint32_t(2)); }); });
(void)({ const Value t188063 = c2_85191; invoke(t188063, NM(180), SITE(125494), nullptr, uint32_t(0)); });
(void)({ const Value t188064 = c2_85191; ({ const Value t188065[] = {Value((-R5_85202)), Value(0.0)}; invoke(t188064, NM(187), SITE(125495), t188065, uint32_t(2)); }); });
(void)({ const Value t188066 = c2_85191; ({ const Value t188067[] = {Value(((-R5_85202) * 0.7)), Value(((-R5_85202) * 0.13)), Value(((-R5_85202) * 0.5)), Value(((-R5_85202) * 0.2)), Value(((-R5_85202) * 0.3)), Value(((-R5_85202) * 0.22))}; invoke(t188066, NM(244), SITE(125496), t188067, uint32_t(6)); }); });
(void)({ const Value t188068 = c2_85191; ({ const Value t188069[] = {Value(((-R5_85202) * 0.22)), Value(((-R5_85202) * 0.38)), Value((R5_85202 * 0.22)), Value(((-R5_85202) * 0.38)), Value((R5_85202 * 0.3)), Value(((-R5_85202) * 0.22))}; invoke(t188068, NM(244), SITE(125497), t188069, uint32_t(6)); }); });
(void)({ const Value t188070 = c2_85191; ({ const Value t188071[] = {Value((R5_85202 * 0.5)), Value(((-R5_85202) * 0.2)), Value((R5_85202 * 0.7)), Value(((-R5_85202) * 0.13)), Value(R5_85202), Value(0.0)}; invoke(t188070, NM(244), SITE(125498), t188071, uint32_t(6)); }); });
(void)({ const Value t188072 = c2_85191; ({ const Value t188073[] = {Value((R5_85202 * 0.6)), Value((R5_85202 * 0.15)), Value((R5_85202 * 0.3)), Value((R5_85202 * 0.2)), Value(0.0), Value((R5_85202 * 0.2))}; invoke(t188072, NM(244), SITE(125499), t188073, uint32_t(6)); }); });
(void)({ const Value t188074 = c2_85191; ({ const Value t188075[] = {Value(((-R5_85202) * 0.3)), Value((R5_85202 * 0.2)), Value(((-R5_85202) * 0.6)), Value((R5_85202 * 0.15)), Value((-R5_85202)), Value(0.0)}; invoke(t188074, NM(244), SITE(125500), t188075, uint32_t(6)); }); });
(void)({ const Value t188076 = c2_85191; invoke(t188076, NM(185), SITE(125501), nullptr, uint32_t(0)); });
(void)({ const Value t188077 = g_85203; set(c2_85191, NM(27), t188077, SITE(125502)); t188077; });
(void)({ const Value t188078 = c2_85191; invoke(t188078, NM(182), SITE(125503), nullptr, uint32_t(0)); });
(void)({ const Value t188081 = ({ const Value t188079 = K2_85188; ({ const Value t188080[] = {get(K2_85188, NM(49), SITE(125504)), Value(0.85)}; invoke(t188079, NM(263), SITE(125505), t188080, uint32_t(2)); }); }); set(c2_85191, NM(179), t188081, SITE(125506)); t188081; });
(void)({ const Value t188082 = c2_85191; invoke(t188082, NM(184), SITE(125507), nullptr, uint32_t(0)); });
(void)({ const Value t188083 = c2_85191; invoke(t188083, NM(180), SITE(125508), nullptr, uint32_t(0)); });
(void)({ const Value t188084 = c2_85191; ({ const Value t188085[] = {Value(((-R5_85202) * 0.3)), Value(((-R5_85202) * 0.22))}; invoke(t188084, NM(187), SITE(125509), t188085, uint32_t(2)); }); });
(void)({ const Value t188086 = c2_85191; ({ const Value t188087[] = {Value(0.0), Value(((-R5_85202) * 0.15)), Value((R5_85202 * 0.3)), Value(((-R5_85202) * 0.22))}; invoke(t188086, NM(243), SITE(125510), t188087, uint32_t(4)); }); });
(void)({ const Value t188088 = c2_85191; ({ const Value t188089[] = {Value((-R5_85202)), Value(0.0)}; invoke(t188088, NM(187), SITE(125511), t188089, uint32_t(2)); }); });
(void)({ const Value t188090 = c2_85191; ({ const Value t188091[] = {Value(0.0), Value((R5_85202 * 0.1)), Value(R5_85202), Value(0.0)}; invoke(t188090, NM(243), SITE(125512), t188091, uint32_t(4)); }); });
{ double e_85207 = 0.0;
for (; (e_85207 < 9.0); (e_85207 = (e_85207 + 1.0))) {
{
double u_85208 = ((e_85207 - 4.0) / 4.6);
(void)({ const Value t188093 = c2_85191; ({ const Value t188094[] = {Value(((R5_85202 * u_85208) * 0.34)), Value((((-R5_85202) * 0.19) + ((R5_85202 * 0.04) * (1.0 - (u_85208 * u_85208)))))}; invoke(t188093, NM(187), SITE(125513), t188094, uint32_t(2)); }); });
(void)({ const Value t188095 = c2_85191; ({ const Value t188096[] = {Value(((R5_85202 * u_85208) * 0.86)), Value(((R5_85202 * 0.03) * (1.0 - (u_85208 * u_85208))))}; invoke(t188095, NM(186), SITE(125514), t188096, uint32_t(2)); }); });
}
} }
(void)({ const double t188097 = 0.7; set(c2_85191, NM(183), Value(t188097), SITE(125515)); t188097; });
(void)({ const Value t188102 = ({ const Value t188098 = K2_85188; ({ const Value t188099[] = {({ const Value t188100 = K2_85188; ({ const Value t188101[] = {get(K2_85188, NM(49), SITE(125516)), G.BLACK19_3318, Value(0.3)}; invoke(t188100, NM(264), SITE(125517), t188101, uint32_t(3)); }); }), Value(0.5)}; invoke(t188098, NM(263), SITE(125518), t188099, uint32_t(2)); }); }); set(c2_85191, NM(179), t188102, SITE(125519)); t188102; });
(void)({ const Value t188103 = c2_85191; invoke(t188103, NM(184), SITE(125520), nullptr, uint32_t(0)); });
(void)({ const Value t188104 = c2_85191; invoke(t188104, NM(180), SITE(125521), nullptr, uint32_t(0)); });
(void)({ const Value t188105 = c2_85191; ({ const Value t188106[] = {Value((R5_85202 * 0.34)), Value(((-R5_85202) * 0.12))}; invoke(t188105, NM(187), SITE(125522), t188106, uint32_t(2)); }); });
(void)({ const Value t188107 = c2_85191; ({ const Value t188108[] = {Value((R5_85202 * 0.5)), Value(((-R5_85202) * 0.15))}; invoke(t188107, NM(186), SITE(125523), t188108, uint32_t(2)); }); });
(void)({ const Value t188109 = c2_85191; ({ const Value t188110[] = {Value((R5_85202 * 0.58)), Value(((-R5_85202) * 0.05))}; invoke(t188109, NM(186), SITE(125524), t188110, uint32_t(2)); }); });
(void)({ const Value t188111 = c2_85191; ({ const Value t188112[] = {Value((R5_85202 * 0.47)), Value(((-R5_85202) * 0.01))}; invoke(t188111, NM(186), SITE(125525), t188112, uint32_t(2)); }); });
(void)({ const Value t188113 = c2_85191; ({ const Value t188114[] = {Value((R5_85202 * 0.4)), Value(((-R5_85202) * 0.05))}; invoke(t188113, NM(186), SITE(125526), t188114, uint32_t(2)); }); });
(void)({ const Value t188115 = c2_85191; invoke(t188115, NM(185), SITE(125527), nullptr, uint32_t(0)); });
(void)({ const Value t188118 = ({ const Value t188116 = K2_85188; ({ const Value t188117[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t188116, NM(263), SITE(125528), t188117, uint32_t(1)); }); }); set(c2_85191, NM(27), t188118, SITE(125529)); t188118; });
(void)({ const Value t188119 = c2_85191; invoke(t188119, NM(182), SITE(125530), nullptr, uint32_t(0)); });
double a2_85204 = (0.3 + ({ double t188120 = (0.22 * std::sin((num(time_85193) * 0.31))); (t188120 * std::sin((num(time_85193) * 0.083))); }));
{ double e_85209 = 0.0;
for (; (e_85209 < 7.0); (e_85209 = (e_85209 + 1.0))) {
{
double u_85210 = ((e_85209 - 3.0) / 3.4); Value q2_85211 = ({ const Value t188122[] = {Value((a2_85204 + (0.6 * ((std::sin(({ double t188123 = (num(time_85193) * 0.5); (t188123 - e_85209); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_260, undefined, t188122, uint32_t(1)); });
(void)({ const Value t188126 = ({ const Value t188124 = K2_85188; ({ const Value t188125[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_85211}; invoke(t188124, NM(263), SITE(125531), t188125, uint32_t(2)); }); }); set(c2_85191, NM(27), t188126, SITE(125532)); t188126; });
(void)({ const Value t188127 = c2_85191; ({ const Value t188128[] = {Value((((R5_85202 * u_85210) * 0.8) - 1.2)), Value((((R5_85202 * 0.035) * (1.0 - (u_85210 * u_85210))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t188127, NM(46), SITE(125533), t188128, uint32_t(4)); }); });
if (less(n3_85196, Value(0.1), 1)) {
(void)({ const Value t188129[] = {K2_85188, Value(((R5_85202 * u_85210) * 0.8)), Value((R5_85202 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_85211)) * num(n3_85196)))}; call(G.glow3_2708, undefined, t188129, uint32_t(6)); });
}
}
} }
(void)({ const Value t188130 = c2_85191; invoke(t188130, NM(40), SITE(125534), nullptr, uint32_t(0)); });
(void)({ const Value t188131 = P15_85194; ({ const Value t188132[] = {listed({listed({Value(f13975((-52.0), d_85197)), Value(0.0)}), listed({Value(f13975((-34.0), d_85197)), Value(11.0), Value(f13975((-8.0), d_85197)), Value(5.6)}), listed({Value(f13975(12.0, d_85197)), Value(2.2), Value(f13975(34.0, d_85197)), Value(7.4)}), listed({Value(f13975(52.0, d_85197)), Value(9.0), Value(f13975(70.0, d_85197)), Value(0.0)})}), ({ const Value t188133 = K2_85188; ({ const Value t188134[] = {dust2_85199}; invoke(t188133, NM(263), SITE(125535), t188134, uint32_t(1)); }); }), Value(false)}; invoke(t188131, NM(522), SITE(125536), t188132, uint32_t(3)); }); });
(void)({ const Value t188135 = P15_85194; ({ const Value t188136[] = {listed({listed({Value(f13975((-52.0), d_85197)), Value(0.0)}), listed({Value(f13975((-34.0), d_85197)), Value(11.0), Value(f13975((-8.0), d_85197)), Value(5.6)}), listed({Value(f13975(12.0, d_85197)), Value(2.2), Value(f13975(34.0, d_85197)), Value(7.4)}), listed({Value(f13975(52.0, d_85197)), Value(9.0), Value(f13975(70.0, d_85197)), Value(0.0)})}), null}; invoke(t188135, NM(522), SITE(125537), t188136, uint32_t(2)); }); });
Value posts3_85205 = Value(array());
{ double e_85212 = (-6.0);
for (; (e_85212 <= 6.0); (e_85212 = (e_85212 + 1.0))) {
(void)({ const Value t188138 = posts3_85205; ({ const Value t188139[] = {listed({listed({Value((e_85212 * 13.0)), Value(0.0)}), listed({Value((e_85212 * 13.0)), Value(1.7)})})}; invoke(t188138, NM(2), SITE(125538), t188139, uint32_t(1)); }); });
} }
(void)({ const Value t188140 = P15_85194; ({ const Value t188141[] = {posts3_85205, ({ const Value t188142[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_85195, undefined, t188142, uint32_t(1)); }), Value(1.4)}; invoke(t188140, NM(276), SITE(125539), t188141, uint32_t(3)); }); });
(void)({ const Value t188143 = P15_85194; ({ const Value t188144[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t188145[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_85195, undefined, t188145, uint32_t(1)); }), Value(0.9)}; invoke(t188143, NM(276), SITE(125540), t188144, uint32_t(3)); }); });
for (Walk t188146(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t188146.next();) { Value X_85213 = t188146.now();
{
(void)({ const Value t188147 = P15_85194; ({ const Value t188148[] = {listed({listed({listed({X_85213, Value(0.0)}), listed({X_85213, Value(10.0)})})}), null, Value(1.1)}; invoke(t188147, NM(276), SITE(125541), t188148, uint32_t(3)); }); });
(void)({ const Value t188149 = P15_85194; ({ const Value t188150[] = {Value((num(X_85213) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t188151[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_85195, undefined, t188151, uint32_t(1)); })}; invoke(t188149, NM(113), SITE(125542), t188150, uint32_t(5)); }); });
if (less(n3_85196, Value(0.02), 1)) {
{
(void)({ const Value t188152[] = {K2_85188, ({ const Value t188153 = P15_85194; ({ const Value t188154[] = {X_85213}; invoke(t188153, NM(114), SITE(125543), t188154, uint32_t(1)); }); }), ({ const Value t188155 = P15_85194; ({ const Value t188156[] = {Value(10.0)}; invoke(t188155, NM(271), SITE(125544), t188156, uint32_t(1)); }); }), Value((13.0 * num(get(P15_85194, NM(265), SITE(125545))))), G.COOL2_3157, Value((0.8 * num(n3_85196)))}; call(G.glow3_2708, undefined, t188152, uint32_t(6)); });
(void)({ const Value t188159 = ({ const Value t188157 = K2_85188; ({ const Value t188158[] = {G.COOL2_3157, Value((0.1 * num(n3_85196)))}; invoke(t188157, NM(263), SITE(125546), t188158, uint32_t(2)); }); }); set(c2_85191, NM(27), t188159, SITE(125547)); t188159; });
(void)({ const Value t188160 = c2_85191; invoke(t188160, NM(180), SITE(125548), nullptr, uint32_t(0)); });
(void)({ const Value t188161 = c2_85191; ({ const Value t188162[] = {({ const Value t188163 = P15_85194; ({ const Value t188164[] = {X_85213}; invoke(t188163, NM(114), SITE(125549), t188164, uint32_t(1)); }); }), ({ const Value t188165 = P15_85194; ({ const Value t188166[] = {Value(10.0)}; invoke(t188165, NM(271), SITE(125550), t188166, uint32_t(1)); }); })}; invoke(t188161, NM(187), SITE(125551), t188162, uint32_t(2)); }); });
(void)({ const Value t188167 = c2_85191; ({ const Value t188168[] = {({ const Value t188169 = P15_85194; ({ const Value t188170[] = {Value(((num(X_85213) * 0.4) - 18.0))}; invoke(t188169, NM(114), SITE(125552), t188170, uint32_t(1)); }); }), ({ const Value t188171 = P15_85194; ({ const Value t188172[] = {Value(0.0)}; invoke(t188171, NM(271), SITE(125553), t188172, uint32_t(1)); }); })}; invoke(t188167, NM(186), SITE(125554), t188168, uint32_t(2)); }); });
(void)({ const Value t188173 = c2_85191; ({ const Value t188174[] = {({ const Value t188175 = P15_85194; ({ const Value t188176[] = {Value(((num(X_85213) * 0.4) + 16.0))}; invoke(t188175, NM(114), SITE(125555), t188176, uint32_t(1)); }); }), ({ const Value t188177 = P15_85194; ({ const Value t188178[] = {Value(0.0)}; invoke(t188177, NM(271), SITE(125556), t188178, uint32_t(1)); }); })}; invoke(t188173, NM(186), SITE(125557), t188174, uint32_t(2)); }); });
(void)({ const Value t188179 = c2_85191; invoke(t188179, NM(182), SITE(125558), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t188180 = P15_85194; ({ const Value t188181[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t188182[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_85195, undefined, t188182, uint32_t(1)); })}; invoke(t188180, NM(522), SITE(125559), t188181, uint32_t(2)); }); });
(void)({ const Value t188183 = P15_85194; ({ const Value t188184[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t188185 = K2_85188; ({ const Value t188186[] = {({ const Value t188187 = K2_85188; ({ const Value t188188[] = {({ const Value t188189 = mat5_85195; ({ const Value t188190[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t188189, NM(1731), SITE(125560), t188190, uint32_t(1)); }); }), G.WARM20_3156, Value((0.9 * num(n3_85196)))}; invoke(t188187, NM(264), SITE(125561), t188188, uint32_t(3)); }); })}; invoke(t188185, NM(263), SITE(125562), t188186, uint32_t(1)); }); })}; invoke(t188183, NM(113), SITE(125563), t188184, uint32_t(5)); }); });
for (Walk t188191(listed({listed({Value((-40.0)), TX(8967)}), listed({Value(44.0), TX(8967)}), listed({Value(84.0), TX(2334)})})); t188191.next();) { const Value t188192 = listOf(t188191.now()); Value X_85214 = element(t188192, 0.0); Value k_85215 = element(t188192, 1.0);
(void)({ const Value t188193 = K2_85188; ({ const Value t188194[] = {made(SHAPE(550), {k_85215, add(Value(Jmod(num(get(i_85189, NM(137), SITE(125564))), 90.0)), X_85214), add(get(i_85189, NM(78), SITE(125565)), X_85214), Value((less(X_85214, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(8180), Value(0.0), Value(1.0)}), Value((num(get(i_85189, NM(139), SITE(125566))) - 6.0)), Value(function(w13976, "", 1, {K2_85188, i_85189}, 2))}; invoke(t188193, NM(1583), SITE(125567), t188194, uint32_t(3)); }); });
}
{ double e_85217 = 0.0;
for (; (e_85217 < 6.0); (e_85217 = (e_85217 + 1.0))) {
(void)({ const Value t188196[] = {K2_85188, Value(({ double t188199 = ({ double t188197 = (num(get(i_85189, NM(78), SITE(125568))) - 22.0); (t188197 + (e_85217 * 9.4)); }); (t188199 + (1.5 * std::sin(({ double t188198 = (num(time_85193) * 0.1); (t188198 + e_85217); })))); })), Value((num(get(i_85189, NM(139), SITE(125569))) - 9.0)), made(SHAPE(2096), {Value((truthy(double(i32(e_85217) & i32(1.0))) ? (-1.0) : 1.0)), ((e_85217 == 2.0) ? TX(979) : ({ 0.0; undefined; })), element(G.HUE3_3379, 2.0)})}; call(G.standing_3319, undefined, t188196, uint32_t(4)); });
} }
return undefined;
}
// function 100888
Value w14004(const Call& c) { (void)c;   const double y_85424 = num(c.fn->held_()[0]);  Value __85427 = c[0]; Value e_85428 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_85428) * 2.0))), Value((y_85424 + (truthy(double(i32(num(e_85428)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_85428) * 2.0))), Value((y_85424 + (truthy(double(i32(num(e_85428)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// at18 102819
Value w14192(const Call& c) { (void)c;   const Value P15_86411 = c.fn->held_()[0]; const Value a2_86412 = c.fn->held_()[1]; const Value h4_86413 = c.fn->held_()[2]; const Value w_86418 = c.fn->held_()[3]; const Value y02_86417 = c.fn->held_()[4];  const Value t190978 = listOf(c[0]); Value x_86425 = element(t190978, 0.0); Value y_86426 = element(t190978, 1.0); 
return listed({({ const Value t190979 = P15_86411; ({ const Value t190980[] = {add(a2_86412, Value(((num(x_86425) * num(h4_86413)) * num(w_86418))))}; invoke(t190979, NM(114), SITE(127095), t190980, uint32_t(1)); }); }), ({ const Value t190981 = P15_86411; ({ const Value t190982[] = {add(y02_86417, Value((num(y_86426) * num(h4_86413))))}; invoke(t190981, NM(271), SITE(127096), t190982, uint32_t(1)); }); })});
}
// function 103959
Value w14236(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86645 = c.fn->held_()[0]; const Value P15_86646 = c.fn->held_()[1]; const Value G21_86649 = c.fn->held_()[2]; const double w_86655 = num(c.fn->held_()[3]); const double n3_86652 = num(c.fn->held_()[4]); const Value X_86650 = c.fn->held_()[5];   
return ({ const Value t191327[] = {K2_86645, P15_86646, Value((num(G21_86649) * w_86655)), Value((num(G21_86649) * (1.0 - w_86655))), Value((n3_86652 + 2.0)), X_86650, f14234(2.0, n3_86652)}; call(G.pencil_3514, undefined, t191327, uint32_t(7)); });
}
// grove 105563
Value w14287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86945 = c[0]; Value i_86946 = c[1]; Value T6_86947 = c[2]; 
Value P15_86948 = ({ const Value t191861[] = {K2_86945, T6_86947}; call(G.at9_3543, undefined, t191861, uint32_t(2)); }); Value s2_86949 = get(i_86946, NM(137), SITE(127531));
(void)({ const Value t191862[] = {K2_86945, P15_86948, listed({listed({Value((-13.0)), Value(14.0), TX(2393)}), listed({Value((-7.0)), Value(20.0), TX(2461)}), listed({Value((-2.0)), Value(23.0), TX(2461)}), listed({Value(3.0), Value(21.0), TX(2461)}), listed({Value(8.0), Value(18.0), TX(2393)}), listed({Value(13.0), Value(15.0), TX(2461)}), listed({Value(17.0), Value(9.0), TX(8983)}), listed({Value((-18.0)), Value(9.0), TX(8983)})}), s2_86949}; call(G.trees_3548, undefined, t191862, uint32_t(4)); });
(void)f3865(K2_86945, P15_86948, 2.0, 6.0, made(SHAPE(2124), {s2_86949, Value(false)}));
(void)({ const Value t191863[] = {K2_86945, P15_86948, Value((-4.4)), Value(4.2), G.VERM_3421, Value(object())}; call(G.torii_3447, undefined, t191863, uint32_t(6)); });
(void)({ const Value t191864[] = {K2_86945, P15_86948, Value(7.0), Value(1.8)}; call(G.lantern_3537, undefined, t191864, uint32_t(4)); });
return undefined;
}
// veil3 106583
Value w14374(const Call& c) { (void)c;     Value K2_87627 = c[0]; 
(void)f3940(K2_87627);
(void)f3942(K2_87627);
return undefined;
}
// mat5 107822
Value f14515(Value q2_88487, Value K2_88475, Value T6_88478) { 
return ({ const Value t196354 = K2_88475; ({ const Value t196355[] = {({ const Value t196356 = T6_88478; ({ const Value t196357[] = {q2_88487}; invoke(t196356, NM(832), SITE(129990), t196357, uint32_t(1)); }); })}; invoke(t196354, NM(263), SITE(129991), t196355, uint32_t(1)); }); });
}
// reach6 108848
Value w14581(const Call& c) { Globals& G = *now_; (void)c;     Value d_88703 = c[0]; 
return Value((less(d_88703, Value(G.PLAIN4_3668), 2) ? 0.0 : ({ double t196629 = G.MEAN_3669; Jmin(t196629, ({ double t196628 = (10.0 * (num(d_88703) - G.PLAIN4_3668)); (t196628 * (1.0 - (0.5 * Jmin(1.0, (num(d_88703) / 300.0))))); })); })));
}
// light3 110352
Value w14697(const Call& c) { (void)c;     Value side8_89196 = c[0]; Value up6_89197 = c[1]; Value on13_89198 = c[2]; Value soft9_89199 = c[3]; 
double v_89200 = ({ double t197571 = ((num(side8_89196) * num(up6_89197)) * 0.35); (t197571 - (num(on13_89198) * (truthy(soft9_89199) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_89200 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_89200) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_89200 / 0.25)))))));
}
// function 111190
Value w14776(const Call& c) { (void)c;   const Value mid5_89719 = c.fn->held_()[0]; const Value i_89718 = c.fn->held_()[1]; const Value front6_89720 = c.fn->held_()[2];  Value q2_89722 = c[0]; 
return made(SHAPE(2159), {Value(({ double t198340 = (num(mid5_89719) - num(get(i_89718, NM(78), SITE(131215)))); (t198340 - num(get(q2_89722, NM(78), SITE(131216)))); })), Value((num(get(q2_89722, NM(143), SITE(131217))) - num(front6_89720))), get(q2_89722, NM(8), SITE(131218)), get(q2_89722, NM(4), SITE(131219)), get(q2_89722, NM(203), SITE(131220)), get(q2_89722, NM(160), SITE(131221)), get(q2_89722, NM(139), SITE(131222)), get(q2_89722, NM(283), SITE(131223))});
}
// plain 113501
Value w14935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90503 = c[0]; 
if (truthy(get(t_90503, NM(77), SITE(132089)))) {
return t_90503;
}
Value q2_90504 = ({ const Value t199521 = ({ const Value t199520 = self; Value t199519 = get(t199520, NM(101), SITE(132090)); if (!truthy(t199519)) { t199519 = construct(global(NM(3354), SITE(132092)), nullptr, uint32_t(0)); set(t199520, NM(101), t199519, SITE(132091)); } t199519; }); ({ const Value t199522[] = {t_90503}; invoke(t199521, NM(197), SITE(132093), t199522, uint32_t(1)); }); });
if (!truthy(q2_90504)) {
(void)({ const Value t199523 = get(self, NM(101), SITE(132094)); ({ const Value t199524[] = {t_90503, (q2_90504 = ({ const Value t199525 = global(NM(51), SITE(132095)); ({ const Value t199526[] = {({ const Value t199527 = global(NM(51), SITE(132096)); ({ const Value t199528[] = {t_90503}; invoke(t199527, NM(1595), SITE(132097), t199528, uint32_t(1)); }); }), made(SHAPE(2170), {Value(array()), Value(Jmod(Jround(num(get(t_90503, NM(78), SITE(132098)))), 3.0))})}; invoke(t199525, NM(470), SITE(132099), t199526, uint32_t(2)); }); }))}; invoke(t199523, NM(200), SITE(132100), t199524, uint32_t(2)); }); });
}
return q2_90504;
}
// bore 113651
Value w14967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_90471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_90666 = c[0]; Value t_90667 = c[1]; Value a2_90668 = c[2]; Value b_90669 = c[3]; 
if (((num(b_90669) - num(a2_90668)) < 0.3)) {
return undefined;
}
const Value t199735 = k_90666; needObject(t199735); Value L5_90670 = get(t199735, NM(192), SITE(132265)); Value F7_90671 = get(t199735, NM(312), SITE(132266)); Value pt_90672 = get(t199735, NM(3358), SITE(132267)); Value band7_90673 = get(t199735, NM(725), SITE(132268)); Value line10_90674 = get(t199735, NM(49), SITE(132269)); Value fine2_90675 = get(t199735, NM(631), SITE(132270)); Value out10_90676 = get(t199735, NM(590), SITE(132271)); Value S03_90677 = get(t199735, NM(3359), SITE(132272)); Value col_90678 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_90679 = ({ Value t199737 = G.TONE_3934; element(t199737, ({ const Value t199736 = get(t_90667, NM(687), SITE(132273)); truthy(t199736) ? t199736 : Value(0.0); })); }); Value l_90680 = ({ const Value t199738[] = {a2_90668, b_90669, Value((truthy(fine2_90675) ? 6.0 : 24.0))}; call(line10_90674, undefined, t199738, uint32_t(3)); }); Value A3_90682 = get(_Moon_90471->v, NM(3361), SITE(132274)); double N9_90684 = (truthy(fine2_90675) ? 24.0 : 12.0);
{
Value was_90692 = null;
for (Walk t199739(l_90680); t199739.next();) { Value s2_90693 = t199739.now();
{
Value f3_90694 = ({ const Value t199740[] = {s2_90693}; call(F7_90671, undefined, t199740, uint32_t(1)); }); Value P15_90695 = Value(array()); Value c2_90696 = Value(array()); Value w_90697 = Value(array());
{ double j_90698 = (-1.0);
for (; (j_90698 <= (N9_90684 + 1.0)); (j_90698 = (j_90698 + 1.0))) {
{
const Value t199743 = listOf(((j_90698 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_90698 > N9_90684) ? listed({add(get(f3_90694, NM(1779), SITE(132275)), Value(1.4)), Value((-0.02))}) : ({ const Value t199742[] = {f3_90694, Value((j_90698 / N9_90684))}; call(A3_90682, undefined, t199742, uint32_t(2)); })))); Value o_90699 = element(t199743, 0.0); Value y_90700 = element(t199743, 1.0); double near14_90701 = (1.0 / (1.0 + (({ double t199744 = Jpow(num(add(o_90699, Value(3.75))), 2.0); (t199744 + Jpow((num(y_90700) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t199745 = P15_90695; ({ const Value t199746[] = {({ const Value t199747[] = {f3_90694, o_90699, y_90700}; call(pt_90672, undefined, t199747, uint32_t(3)); })}; invoke(t199745, NM(2), SITE(132276), t199746, uint32_t(1)); }); });
(void)({ const Value t199748 = c2_90696; ({ const Value t199749[] = {f14968(f3_90694, ({ const Value t199750[] = {col_90678, add(({ const Value t199751[] = {Value(0.98), Value(0.6), ({ const Value t199752[] = {y_90700, Value(2.0), Value(6.9)}; call(G.ease_263, undefined, t199752, uint32_t(3)); })}; call(G.mix3_261, undefined, t199751, uint32_t(3)); }), Value((0.55 * near14_90701)))}; call(G.dim10_3932, undefined, t199750, uint32_t(2)); }), fine2_90675)}; invoke(t199748, NM(2), SITE(132277), t199749, uint32_t(1)); }); });
(void)({ const Value t199753 = w_90697; ({ const Value t199754[] = {listed({Value((1.0 + ((j_90698 < 0.0) ? 0.0 : ((j_90698 > N9_90684) ? 24.0 : (3.2 + ((17.6 * j_90698) / N9_90684)))))), Value((num(add(Value((3.0 + Jmod(num(S03_90677), 4000.0))), s2_90693)) - num(S03_90677)))})}; invoke(t199753, NM(2), SITE(132278), t199754, uint32_t(1)); }); });
}
} }
if (truthy(was_90692)) {
{ double j_90702 = 0.0;
for (; ({ double t199756 = (j_90702 + 1.0); less(Value(t199756), lengthOf(P15_90695, SITE(132279)), 0); }); (j_90702 = (j_90702 + 1.0))) {
{
Value q2_90703 = was_90692;
(void)({ const Value t199757 = L5_90670; ({ Arr* t199758 = array(4); t199758->push(({ Value t199759 = get(q2_90703, NM(832), SITE(132280)); element(t199759, j_90702); })); t199758->push(({ Value t199760 = get(q2_90703, NM(160), SITE(132281)); element(t199760, j_90702); })); t199758->push(Value(18.0)); spread(t199758, ({ Value t199761 = get(q2_90703, NM(4), SITE(132282)); element(t199761, j_90702); })); const Value t199758r = invoke(t199757, NM(486), SITE(132283), t199758->a, uint32_t(t199758->n)); keep(t199758); t199758r; }); });
(void)({ const Value t199762 = L5_90670; ({ Arr* t199763 = array(4); t199763->push(element(P15_90695, j_90702)); t199763->push(element(c2_90696, j_90702)); t199763->push(Value(18.0)); spread(t199763, element(w_90697, j_90702)); const Value t199763r = invoke(t199762, NM(486), SITE(132284), t199763->a, uint32_t(t199763->n)); keep(t199763); t199763r; }); });
(void)({ const Value t199764 = L5_90670; ({ Arr* t199765 = array(4); t199765->push(element(P15_90695, (j_90702 + 1.0))); t199765->push(element(c2_90696, (j_90702 + 1.0))); t199765->push(Value(18.0)); spread(t199765, element(w_90697, (j_90702 + 1.0))); const Value t199765r = invoke(t199764, NM(486), SITE(132285), t199765->a, uint32_t(t199765->n)); keep(t199765); t199765r; }); });
(void)({ const Value t199766 = L5_90670; ({ Arr* t199767 = array(4); t199767->push(({ Value t199768 = get(q2_90703, NM(832), SITE(132286)); element(t199768, j_90702); })); t199767->push(({ Value t199769 = get(q2_90703, NM(160), SITE(132287)); element(t199769, j_90702); })); t199767->push(Value(18.0)); spread(t199767, ({ Value t199770 = get(q2_90703, NM(4), SITE(132288)); element(t199770, j_90702); })); const Value t199767r = invoke(t199766, NM(486), SITE(132289), t199767->a, uint32_t(t199767->n)); keep(t199767); t199767r; }); });
(void)({ const Value t199771 = L5_90670; ({ Arr* t199772 = array(4); t199772->push(element(P15_90695, (j_90702 + 1.0))); t199772->push(element(c2_90696, (j_90702 + 1.0))); t199772->push(Value(18.0)); spread(t199772, element(w_90697, (j_90702 + 1.0))); const Value t199772r = invoke(t199771, NM(486), SITE(132290), t199772->a, uint32_t(t199772->n)); keep(t199772); t199772r; }); });
(void)({ const Value t199773 = L5_90670; ({ Arr* t199774 = array(4); t199774->push(({ Value t199775 = get(q2_90703, NM(832), SITE(132291)); element(t199775, (j_90702 + 1.0)); })); t199774->push(({ Value t199776 = get(q2_90703, NM(160), SITE(132292)); element(t199776, (j_90702 + 1.0)); })); t199774->push(Value(18.0)); spread(t199774, ({ Value t199777 = get(q2_90703, NM(4), SITE(132293)); element(t199777, (j_90702 + 1.0)); })); const Value t199774r = invoke(t199773, NM(486), SITE(132294), t199774->a, uint32_t(t199774->n)); keep(t199774); t199774r; }); });
}
} }
}
(void)(was_90692 = made(SHAPE(654), {P15_90695, c2_90696, w_90697}));
}
}
}
(void)({ const Value t199778[] = {l_90680, Value(function(w14970, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w14971, "", 1, {fine2_90675}, 2)), Value(18.0)}; call(band7_90673, undefined, t199778, uint32_t(7)); });
(void)({ const Value t199779[] = {l_90680, Value(function(w14972, "", 1, {}, 2)), Value(0.0), Value(function(w14973, "", 1, {}, 2)), Value(0.2), Value(function(w14974, "", 1, {fine2_90675}, 2)), Value(18.0)}; call(band7_90673, undefined, t199779, uint32_t(7)); });
(void)({ const Value t199780[] = {l_90680, Value(function(w14975, "", 1, {}, 2)), Value(0.0), Value(function(w14976, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_90673, undefined, t199780, uint32_t(7)); });
(void)({ const Value t199781[] = {l_90680, Value(function(w14977, "", 1, {}, 2)), Value(0.0), Value(function(w14978, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_90673, undefined, t199781, uint32_t(7)); });
(void)({ const Value t199782[] = {l_90680, Value(function(w14979, "", 1, {}, 2)), Value(0.0), Value(function(w14980, "", 1, {}, 2)), Value(0.2), Value(function(w14981, "", 1, {fine2_90675}, 2)), Value(18.0)}; call(band7_90673, undefined, t199782, uint32_t(7)); });
(void)({ const Value t199783[] = {l_90680, Value(function(w14982, "", 1, {}, 2)), Value(0.2), Value(function(w14983, "", 1, {}, 2)), Value(0.2), Value(function(w14984, "", 1, {fine2_90675}, 2)), Value(18.0)}; call(band7_90673, undefined, t199783, uint32_t(7)); });
if (!truthy(fine2_90675)) {
{
(void)({ const Value t199784[] = {l_90680, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t199785[] = {tone3_90679, Value(0.8)}; call(G.dim10_3932, undefined, t199785, uint32_t(2)); }), Value(2.0)}; call(band7_90673, undefined, t199784, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t199786[] = {l_90680, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t199787[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3932, undefined, t199787, uint32_t(2)); }), Value(18.0)}; call(band7_90673, undefined, t199786, uint32_t(7)); });
(void)({ const Value t199788[] = {l_90680, Value(function(w14985, "", 1, {}, 2)), Value(1.1), Value(function(w14986, "", 1, {}, 2)), Value(1.2), ({ const Value t199789[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3932, undefined, t199789, uint32_t(2)); }), Value(18.0)}; call(band7_90673, undefined, t199788, uint32_t(7)); });

(void)f14987(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_90680, F7_90671, L5_90670, fine2_90675, pt_90672, A3_90682);
(void)f14987(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_90680, F7_90671, L5_90670, fine2_90675, pt_90672, A3_90682);
(void)f14987(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_90680, F7_90671, L5_90670, fine2_90675, pt_90672, A3_90682);

{ double n3_90753 = std::ceil((num(a2_90668) / 4.0));
for (; ({ double t199791 = (n3_90753 * 4.0); (t199791 < (num(b_90669) - 0.7)); }); (n3_90753 = (n3_90753 + 1.0))) {
{
double s2_90754 = (n3_90753 * 4.0); Value f3_90755 = ({ const Value t199792[] = {Value(s2_90754)}; call(F7_90671, undefined, t199792, uint32_t(1)); });
if (truthy(Jmod(n3_90753, 3.0))) {
{
Value q3_90757 = f14968(f3_90755, listed({Value(80.0), Value(83.0), Value(90.0)}), fine2_90675);
(void)f14988(s2_90754, 0.12, 0.07, q3_90757, ({ const Value t199793[] = {q3_90757, Value(0.6)}; call(G.dim10_3932, undefined, t199793, uint32_t(2)); }), MISSING, F7_90671, N9_90684, L5_90670, pt_90672, A3_90682);
continue;
}
}
Value q2_90756 = f14968(f3_90755, ({ const Value t199794[] = {({ const Value t199795[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_90679, Value(0.24)}; call(G.mixc10_3931, undefined, t199795, uint32_t(3)); }), Value(0.95)}; call(G.dim10_3932, undefined, t199794, uint32_t(2)); }), fine2_90675);
(void)f14988(s2_90754, 0.5, 0.2, q2_90756, ({ const Value t199796[] = {q2_90756, Value(0.66)}; call(G.dim10_3932, undefined, t199796, uint32_t(2)); }), MISSING, F7_90671, N9_90684, L5_90670, pt_90672, A3_90682);
if ((Jmod(n3_90753, 12.0) == 6.0)) {
(void)f14988((s2_90754 + 0.18), 0.12, 0.22, ({ const Value t199797[] = {tone3_90679, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc10_3931, undefined, t199797, uint32_t(3)); }), null, 2.0, F7_90671, N9_90684, L5_90670, pt_90672, A3_90682);
}
for (Walk t199798(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_90755, NM(1779), SITE(132295)), Value(1.4)), Value((-1.0))})})); t199798.next();) { const Value t199799 = listOf(t199798.now()); Value o_90758 = element(t199799, 0.0); Value i_90759 = element(t199799, 1.0);
{
Value f4_90760 = ({ const Value t199800[] = {Value((s2_90754 - 0.02))}; call(F7_90671, undefined, t199800, uint32_t(1)); }); Value g_90761 = ({ const Value t199801[] = {Value((s2_90754 + 0.52))}; call(F7_90671, undefined, t199801, uint32_t(1)); }); Value x_90762 = add(o_90758, Value((num(i_90759) * 0.22))); Value c2_90763 = (less(i_90759, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t199802 = L5_90670; ({ const Value t199803[] = {({ const Value t199804[] = {f4_90760, x_90762, Value(0.62)}; call(pt_90672, undefined, t199804, uint32_t(3)); }), ({ const Value t199805[] = {g_90761, x_90762, Value(0.62)}; call(pt_90672, undefined, t199805, uint32_t(3)); }), ({ const Value t199806[] = {g_90761, x_90762, Value(0.8)}; call(pt_90672, undefined, t199806, uint32_t(3)); }), ({ const Value t199807[] = {f4_90760, x_90762, Value(0.8)}; call(pt_90672, undefined, t199807, uint32_t(3)); }), c2_90763, Value(2.0)}; invoke(t199802, NM(1437), SITE(132296), t199803, uint32_t(6)); }); });
(void)({ const Value t199808 = L5_90670; ({ const Value t199809[] = {({ const Value t199810[] = {f4_90760, o_90758, Value(0.62)}; call(pt_90672, undefined, t199810, uint32_t(3)); }), ({ const Value t199811[] = {f4_90760, x_90762, Value(0.62)}; call(pt_90672, undefined, t199811, uint32_t(3)); }), ({ const Value t199812[] = {f4_90760, x_90762, Value(0.8)}; call(pt_90672, undefined, t199812, uint32_t(3)); }), ({ const Value t199813[] = {f4_90760, o_90758, Value(0.8)}; call(pt_90672, undefined, t199813, uint32_t(3)); }), c2_90763, Value(2.0)}; invoke(t199808, NM(1437), SITE(132297), t199809, uint32_t(6)); }); });
}
}
}
} }
{ double s2_90764 = (std::ceil((num(a2_90668) / 24.0)) * 24.0);
for (; less(Value(s2_90764), b_90669, 0); (void)(s2_90764 = (s2_90764 + 24.0))) {
{
if ((less(Value((s2_90764 + 9.0)), b_90669, 1) || less(Value((s2_90764 - 1.0)), a2_90668, 0))) {
continue;
}
Value f3_90765 = ({ const Value t199815[] = {Value(s2_90764)}; call(F7_90671, undefined, t199815, uint32_t(1)); }); Value g_90766 = ({ const Value t199816[] = {Value((s2_90764 + 9.0))}; call(F7_90671, undefined, t199816, uint32_t(1)); });
(void)({ const Value t199817 = L5_90670; ({ const Value t199818[] = {({ const Value t199819[] = {f3_90765, Value((-4.5)), Value(6.0)}; call(pt_90672, undefined, t199819, uint32_t(3)); }), ({ const Value t199820[] = {f3_90765, Value((-3.0)), Value(6.0)}; call(pt_90672, undefined, t199820, uint32_t(3)); }), ({ const Value t199821[] = {g_90766, Value((-3.0)), Value(6.0)}; call(pt_90672, undefined, t199821, uint32_t(3)); }), ({ const Value t199822[] = {g_90766, Value((-4.5)), Value(6.0)}; call(pt_90672, undefined, t199822, uint32_t(3)); }), ({ const Value t199823[] = {tone3_90679, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc10_3931, undefined, t199823, uint32_t(3)); }), Value(2.0)}; invoke(t199817, NM(1437), SITE(132298), t199818, uint32_t(6)); }); });
(void)({ const Value t199824 = L5_90670; ({ const Value t199825[] = {({ const Value t199826[] = {f3_90765, Value((-4.5)), Value(6.0)}; call(pt_90672, undefined, t199826, uint32_t(3)); }), ({ const Value t199827[] = {f3_90765, Value((-3.0)), Value(6.0)}; call(pt_90672, undefined, t199827, uint32_t(3)); }), ({ const Value t199828[] = {f3_90765, Value((-3.0)), Value(6.12)}; call(pt_90672, undefined, t199828, uint32_t(3)); }), ({ const Value t199829[] = {f3_90765, Value((-4.5)), Value(6.12)}; call(pt_90672, undefined, t199829, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t199824, NM(1437), SITE(132299), t199825, uint32_t(6)); }); });
(void)({ const Value t199830 = get(out10_90676, NM(288), SITE(132300)); ({ const Value t199831[] = {made(SHAPE(655), {({ const Value t199832[] = {({ const Value t199833[] = {Value((s2_90764 + 4.0))}; call(F7_90671, undefined, t199833, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_90672, undefined, t199832, uint32_t(3)); }), Value(3.0), ({ const Value t199834 = tone3_90679; ({ const Value t199835[] = {Value(function(w14989, "", 1, {}, 2))}; invoke(t199834, NM(16), SITE(132301), t199835, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t199830, NM(2), SITE(132302), t199831, uint32_t(1)); }); });
}
} }
{ double s2_90768 = ((std::ceil(((num(a2_90668) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_90768), b_90669, 0); (void)(s2_90768 = (s2_90768 + 96.0))) {
{
if ((less(Value((s2_90768 - 3.0)), a2_90668, 0) || less(Value((s2_90768 + 3.0)), b_90669, 1))) {
continue;
}
Value l2_90769 = listed({Value((s2_90768 - 1.1)), Value((s2_90768 + 1.1))}); Value q2_90770 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t199837[] = {l2_90769, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_90673, undefined, t199837, uint32_t(7)); });
(void)({ const Value t199838[] = {listed({Value((s2_90768 - 0.8)), Value((s2_90768 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_90770, Value(2.0)}; call(band7_90673, undefined, t199838, uint32_t(7)); });
if (truthy(get(self, NM(339), SITE(132303)))) { (void)({ const Value t199839 = get(out10_90676, NM(288), SITE(132304)); ({ const Value t199840[] = {made(SHAPE(655), {({ const Value t199841[] = {({ const Value t199842[] = {Value(s2_90768)}; call(F7_90671, undefined, t199842, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_90672, undefined, t199841, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t199839, NM(2), SITE(132305), t199840, uint32_t(1)); }); });
 }
Value f3_90771 = ({ const Value t199843[] = {Value((s2_90768 - 1.1))}; call(F7_90671, undefined, t199843, uint32_t(1)); });
(void)({ const Value t199844 = L5_90670; ({ const Value t199845[] = {({ const Value t199846[] = {f3_90771, Value((-8.3)), Value(2.66)}; call(pt_90672, undefined, t199846, uint32_t(3)); }), ({ const Value t199847[] = {f3_90771, Value((-7.5)), Value(2.66)}; call(pt_90672, undefined, t199847, uint32_t(3)); }), ({ const Value t199848[] = {f3_90771, Value((-7.5)), Value(3.14)}; call(pt_90672, undefined, t199848, uint32_t(3)); }), ({ const Value t199849[] = {f3_90771, Value((-8.3)), Value(3.14)}; call(pt_90672, undefined, t199849, uint32_t(3)); }), q2_90770, Value(2.0)}; invoke(t199844, NM(1437), SITE(132306), t199845, uint32_t(6)); }); });
(void)({ const Value t199850 = get(out10_90676, NM(418), SITE(132307)); ({ const Value t199851[] = {made(SHAPE(2174), {TX(664), Value(true), ({ const Value t199853 = Value((({ double t199852 = s2_90768; (t199852 - num(get(t_90667, NM(78), SITE(132308)))); }) / 1000.0)); ({ const Value t199854[] = {Value(1.0)}; invoke(t199853, NM(195), SITE(132309), t199854, uint32_t(1)); }); }), Value(s2_90768), Value(1.0)})}; invoke(t199850, NM(2), SITE(132310), t199851, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 113676
Value w14971(const Call& c) { (void)c;   const Value fine2_90675 = c.fn->held_()[0];  Value f3_90705 = c[0]; 
return f14968(f3_90705, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_90675);
}
// o 113819
Value w15006(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_90886 = c.fn->held_()[0]; const Value z_90887 = c.fn->held_()[1];  Value q2_90907 = c[0]; 
return ({ const Value t200165 = self; ({ const Value t200166[] = {side8_90886, q2_90907, z_90887}; invoke(t200165, NM(437), SITE(132425), t200166, uint32_t(3)); }); });
}
// function 113841
Value w15010(const Call& c) { (void)c;   const Value hits2_90925 = c.fn->held_()[0];  Value what_90926 = c[0]; Value e_90927 = c[1]; 
if ((!equal(what_90926, TX(2246)) && !equal(what_90926, TX(214)))) {
(void)({ const Value t200188 = hits2_90925; ({ const Value t200189[] = {listed({what_90926, e_90927})}; invoke(t200188, NM(2), SITE(132437), t200189, uint32_t(1)); }); });
}
return undefined;
}
// v 114560
double f15174(Value h4_91743, Value d_91721, Value NH2_91712) { 
return (num(({ Value t201339 = get(d_91721, NM(8), SITE(133347)); add(t201339, Value(({ double t201338 = (num(element(get(d_91721, NM(113), SITE(133348)), 3.0)) - num(h4_91743)); (t201338 * num(get(d_91721, NM(763), SITE(133349)))); }))); })) / num(NH2_91712));
}
// flank3 115198
Value w15224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91978 = c[0]; Value col_91979 = c[1]; Value tone3_91980 = c[2]; 
if (truthy(({ const Value t201656 = ({ const Value t201655 = ({ const Value t201654 = ({ const bool t201653 = !truthy(get(s2_91978, NM(160), SITE(133600))); t201653 ? Value(t201653) : get(tone3_91980, NM(352), SITE(133601)); }); truthy(t201654) ? t201654 : Value(!truthy(get(tone3_91980, NM(1090), SITE(133602)))); }); truthy(t201655) ? t201655 : Value(less(get(s2_91978, NM(4), SITE(133603)), Value(2.5), 0)); }); truthy(t201656) ? t201656 : Value(!equal(get(s2_91978, NM(57), SITE(133604)), TX(2520))); }))) {
return col_91979;
}
Value l_91981 = Value(array());
for (Walk t201657(listed({Value(0.04), Value(0.96)})); t201657.next();) { Value u_91983 = t201657.now();
for (Walk t201658(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t201658.next();) { Value v_91984 = t201658.now();
{
Value x_91985 = ({ Value t201659 = get(s2_91978, NM(255), SITE(133605)); add(t201659, Value((num(u_91983) * num(get(s2_91978, NM(4), SITE(133606)))))); }); Value y_91986 = ({ Value t201660 = get(s2_91978, NM(257), SITE(133607)); add(t201660, Value((num(v_91984) * num(get(s2_91978, NM(203), SITE(133608)))))); });
if (truthy(({ const Value t201661[] = {get(s2_91978, NM(254), SITE(133609)), x_91985, y_91986}; call(G.inside8_3956, undefined, t201661, uint32_t(3)); }))) {
(void)({ const Value t201662 = l_91981; ({ const Value t201663[] = {({ const Value t201664 = tone3_91980; ({ const Value t201665[] = {x_91985, y_91986}; invoke(t201664, NM(1090), SITE(133610), t201665, uint32_t(2)); }); })}; invoke(t201662, NM(2), SITE(133611), t201663, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_91981, SITE(133612)), Value(5.0), 0)) {
return col_91979;
}
(void)({ const Value t201666 = l_91981; ({ const Value t201667[] = {Value(function(w15225, "", 2, {}, 2))}; invoke(t201666, NM(68), SITE(133613), t201667, uint32_t(1)); }); });
Value m3_91982 = element(l_91981, std::floor((num(lengthOf(l_91981, SITE(133614))) * 0.6)));
return (({ Value t201670 = ({ const Value t201668[] = {m3_91982}; call(G.lum_3957, undefined, t201668, uint32_t(1)); }); less(t201670, add(({ const Value t201669[] = {col_91979}; call(G.lum_3957, undefined, t201669, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_91982 : col_91979);
}
// h4 116381
double f15285(double k_92085, Value n3_92082) { 
double s2_92086 = (std::sin(((num(n3_92082) * 12.9898) + (k_92085 * 78.233))) * 43758.5453);
return (s2_92086 - std::floor(s2_92086));
}
// stands5 116921
Value w15308(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_92231 = c[0]; Value side8_92232 = c[1]; Value t202297 = c[2]; if (t202297.undef()) t202297 = Value(object()); Value o_92233 = t202297; 
return ({ Obj* t202298 = object(6); copyInto(t202298, q2_92231); t202298->put(NM(114), ({ Value t202299 = get(self, NM(54), SITE(134011)); add(t202299, element(get(q2_92231, NM(78), SITE(134012)), 0.0)); })); t202298->put(NM(143), (less(side8_92232, Value(0.0), 1) ? ({ double t202300 = G.ER_4043; add(Value(t202300), element(get(q2_92231, NM(78), SITE(134013)), 1.0)); }) : Value(({ double t202301 = G.EL_4042; (t202301 - num(element(get(q2_92231, NM(78), SITE(134014)), 1.0))); })))); t202298->put(NM(1089), Value((-num(side8_92232)))); copyInto(t202298, o_92233); t202298->put(NM(50), ({ const Value t202302 = get(q2_92231, NM(50), SITE(134015)); !t202302.none() ? t202302 : get(o_92233, NM(50), SITE(134016)); })); Value{t202298}; });
}
// beneath 118461
Value w15392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92546 = c[0]; Value side8_92547 = c[1]; Value o0_92548 = c[2]; Value h4_92549 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(134563)), NM(123), SITE(134564)))) {
return h4_92549;
}
Value q2_92550 = ({ const Value t202997 = get(self, NM(153), SITE(134565)); ({ const Value t202998[] = {get(p_92546, NM(78), SITE(134566)), Value(object())}; invoke(t202997, NM(54), SITE(134567), t202998, uint32_t(2)); }); }); double c2_92551 = (std::cos(num(get(q2_92550, NM(126), SITE(134568)))) * num(side8_92547)); double n3_92552 = (std::sin(num(get(q2_92550, NM(126), SITE(134569)))) * num(side8_92547)); double i0_92553 = Jmax(0.0, std::ceil(({ double t203000 = ({ Value t202999 = get(p_92546, NM(78), SITE(134570)); (num(t202999) - G.REACH9_4122); }); (t203000 / G.KNOT_3664); }))); double i1_92554 = std::floor(({ Value t203002 = ({ Value t203001 = get(p_92546, NM(78), SITE(134571)); add(t203001, Value(G.REACH9_4122)); }); (num(t203002) / G.KNOT_3664); }));
Value low9_92555 = h4_92549;
{ double i_92556 = i0_92553;
for (; (i_92556 <= i1_92554); (i_92556 = (i_92556 + 1.0))) {
{
Value k_92557 = ({ const Value t203004 = get(self, NM(153), SITE(134572)); ({ const Value t203005[] = {Value(i_92556)}; invoke(t203004, NM(1810), SITE(134573), t203005, uint32_t(1)); }); }); double dx_92558 = ({ Value t203006 = element(k_92557, 0.0); (num(t203006) - num(get(q2_92550, NM(7), SITE(134574)))); }); double dz_92559 = ({ Value t203007 = element(k_92557, 1.0); (num(t203007) - num(get(q2_92550, NM(139), SITE(134575)))); }); double l_92560 = ((dx_92558 * c2_92551) + (dz_92559 * n3_92552));
if (((l_92560 < (0.6 * num(o0_92548))) || (l_92560 > 8000.0))) {
continue;
}
double y_92561 = (num(({ const Value t203008 = get(self, NM(4), SITE(134576)); ({ const Value t203009[] = {Value(({ double t203010 = i_92556; (t203010 * G.KNOT_3664); }))}; invoke(t203008, NM(42), SITE(134577), t203009, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_92561), low9_92555, 0)) {
(void)(low9_92555 = Value(({ Value t203020 = low9_92555; Jmin(num(t203020), num(({ const Value t203011[] = {h4_92549, Value(y_92561), Value(({ double t203019 = ({ Value t203014 = ({ const Value t203012[] = {Value((l_92560 / num(o0_92548))), Value(0.6), Value(1.0)}; call(G.ease_263, undefined, t203012, uint32_t(3)); }); (num(t203014) * (1.0 - num(({ const Value t203013[] = {Value((std::fabs(((dz_92559 * c2_92551) - (dx_92558 * n3_92552))) / l_92560)), Value(0.9), Value(1.6)}; call(G.ease_263, undefined, t203013, uint32_t(3)); })))); }); (t203019 * num(({ const Value t203015[] = {Value(({ double t203018 = G.REACH9_4122; (t203018 - std::fabs(({ double t203017 = ({ double t203016 = i_92556; (t203016 * G.KNOT_3664); }); (t203017 - num(get(p_92546, NM(78), SITE(134578)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_263, undefined, t203015, uint32_t(3)); }))); }))}; call(G.mix3_261, undefined, t203011, uint32_t(3)); }))); })));
}
}
} }
return low9_92555;
}
// function 119097
Value w15487(const Call& c) { (void)c;     Value v_93150 = c[0]; Value i2_93151 = c[1]; 
return add(v_93150, Value((num(i2_93151) * 7.0)));
}
// function 119148
Value w15501(const Call& c) { (void)c;   const Value X2_93182 = c.fn->held_()[0]; const Value r_93183 = c.fn->held_()[1];  Value q2_93185 = c[0]; 
return Value((less(X2_93182, Value((num(get(q2_93185, NM(78), SITE(135730))) - num(r_93183))), 1) && less(X2_93182, add(get(q2_93185, NM(76), SITE(135731)), r_93183), 0)));
}
// shade10 120315
Value f15682(Value q3_94364, double f3_94365) { 
return listed({Value((num(element(q3_94364, 0.0)) * f3_94365)), Value((num(element(q3_94364, 1.0)) * f3_94365)), Value((num(element(q3_94364, 2.0)) * f3_94365))});
}
// arch4 122610
Value f15817(double w_94983, double y02_94984, double y12_94985, double r_94986) { 
Value l_94987 = listed({listed({Value(w_94983), Value(y02_94984)})});
{ double i_94988 = 0.0;
for (; (i_94988 <= 5.0); (i_94988 = (i_94988 + 1.0))) {
{
double a2_94989 = (((i_94988 / 5.0) * M_PI) / 2.0);
(void)({ const Value t208072 = l_94987; ({ const Value t208073[] = {listed({Value(((w_94983 - r_94986) + (r_94986 * std::cos(a2_94989)))), Value(((y12_94985 - r_94986) + (r_94986 * std::sin(a2_94989))))})}; invoke(t208072, NM(2), SITE(139277), t208073, uint32_t(1)); }); });
}
} }
return ({ const Value t208074 = l_94987; ({ const Value t208075[] = {({ const Value t208078 = ({ const Value t208077 = ({ const Value t208076 = l_94987; invoke(t208076, NM(232), SITE(139278), nullptr, uint32_t(0)); }); invoke(t208077, NM(222), SITE(139279), nullptr, uint32_t(0)); }); ({ const Value t208079[] = {Value(function(w15818, "", 1, {}, 2))}; invoke(t208078, NM(16), SITE(139280), t208079, uint32_t(1)); }); })}; invoke(t208074, NM(413), SITE(139281), t208075, uint32_t(1)); }); });
}
// function 122628
Value w15822(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94977 = c.fn->held_()[0];  Value s2_94995 = c[0]; 
return ({ const Value t208085[] = {K2_94977, listed({Value(87.0), Value(99.0), Value((num(s2_94995) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_94995) * 56.0))}), Value(2.2), G.DARK13_4196}; call(G.rod2_4211, undefined, t208085, uint32_t(5)); });
}
// line5 122955
Value w15857(const Call& c) { (void)c;     Value P15_95116 = c[0]; Value l_95117 = restArgs(c, 1); 
for (Walk t208336(l_95117); t208336.next();) { Value d_95118 = t208336.now();
(void)({ const Value t208337 = P15_95116; ({ const Value t208338[] = {d_95118, Value(0.5), TX(2629), Value(0.75)}; invoke(t208337, NM(579), SITE(139349), t208338, uint32_t(4)); }); });
}
return undefined;
}
// back 123890
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95303 = c[0]; 
(void)({ const Value t209234 = P15_95303; ({ const Value t209235[] = {({ const Value t209236[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_4223, undefined, t209236, uint32_t(5)); }), Value(0.7), TX(2656), Value(0.45)}; invoke(t209234, NM(204), SITE(139611), t209235, uint32_t(4)); }); });
(void)({ const Value t209237[] = {P15_95303, ({ const Value t209238[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_4223, undefined, t209238, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_4266, undefined, t209237, uint32_t(5)); });
(void)({ const Value t209239 = P15_95303; ({ const Value t209240[] = {({ const Value t209241[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_4223, undefined, t209241, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t209239, NM(202), SITE(139612), t209240, uint32_t(3)); }); });
(void)({ const Value t209242 = P15_95303; ({ const Value t209243[] = {TX(9310), Value(1.2), TX(246), Value(0.8)}; invoke(t209242, NM(204), SITE(139613), t209243, uint32_t(4)); }); });
(void)({ const Value t209244[] = {P15_95303, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_4267, undefined, t209244, uint32_t(6)); });
(void)({ const Value t209245 = P15_95303; ({ const Value t209246[] = {({ const Value t209247[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_4223, undefined, t209247, uint32_t(5)); }), TX(371), Value(0.28)}; invoke(t209245, NM(202), SITE(139614), t209246, uint32_t(3)); }); });
(void)({ const Value t209248[] = {P15_95303, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_4286, undefined, t209248, uint32_t(6)); });
(void)({ const Value t209249[] = {P15_95303, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(9311), Value(true), Value(2.0), TX(378)}; call(G.lam_7763, undefined, t209249, uint32_t(6)); });
(void)({ const Value t209250[] = {P15_95303, Value(48.0), Value(70.0), TX(378), Value(126.0), Value(118.0)}; call(G.bump2_7766, undefined, t209250, uint32_t(6)); });
(void)({ const Value t209251 = P15_95303; ({ const Value t209252[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t209251, NM(670), SITE(139615), t209252, uint32_t(4)); }); });
for (Walk t209253(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t209253.next();) { Value x_95304 = t209253.now();
(void)({ const Value t209254 = P15_95303; ({ const Value t209255[] = {({ const Value t209256[] = {Value((num(x_95304) - 3.0)), Value(355.0), add(x_95304, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_4223, undefined, t209256, uint32_t(5)); }), TX(46)}; invoke(t209254, NM(202), SITE(139616), t209255, uint32_t(2)); }); });
}
(void)({ const Value t209257 = P15_95303; ({ const Value t209258[] = {({ const Value t209259[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_4223, undefined, t209259, uint32_t(5)); }), TX(46)}; invoke(t209257, NM(127), SITE(139617), t209258, uint32_t(2)); }); });
(void)({ const Value t209260 = P15_95303; ({ const Value t209261[] = {TX(377), ({ const Value t209262[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_4223, undefined, t209262, uint32_t(5)); })}; invoke(t209260, NM(287), SITE(139618), t209261, uint32_t(2)); }); });
(void)({ const Value t209263 = P15_95303; ({ const Value t209264[] = {({ const Value t209265[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_4223, undefined, t209265, uint32_t(5)); }), TX(246)}; invoke(t209263, NM(202), SITE(139619), t209264, uint32_t(2)); }); });
(void)({ const Value t209266[] = {P15_95303, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_4238, undefined, t209266, uint32_t(4)); });
return undefined;
}
// back 124211
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95339 = c[0]; 
(void)({ const Value t209625[] = {P15_95339, TX(9330)}; call(G.line5_4246, undefined, t209625, uint32_t(2)); });
(void)({ const Value t209626[] = {P15_95339, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(9331), Value(true), Value(2.0), TX(9213)}; call(G.lam_7763, undefined, t209626, uint32_t(6)); });
(void)({ const Value t209627 = P15_95339; ({ const Value t209628[] = {({ const Value t209629[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_4223, undefined, t209629, uint32_t(5)); }), TX(378)}; invoke(t209627, NM(202), SITE(139719), t209628, uint32_t(2)); }); });
(void)({ const Value t209630 = P15_95339; ({ const Value t209631[] = {TX(377), ({ const Value t209632[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_4223, undefined, t209632, uint32_t(5)); })}; invoke(t209630, NM(287), SITE(139720), t209631, uint32_t(2)); }); });
(void)({ const Value t209633 = P15_95339; ({ const Value t209634[] = {({ const Value t209635[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_4223, undefined, t209635, uint32_t(5)); }), TX(9213)}; invoke(t209633, NM(127), SITE(139721), t209634, uint32_t(2)); }); });
return undefined;
}
// first 125416
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95534 = c[0]; Value back6_95535 = c[1]; 
if (truthy(back6_95535)) {
{
Value c2_95536 = ({ const Value t210810[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_4223, undefined, t210810, uint32_t(5)); });
(void)({ const Value t210811 = P15_95534; ({ const Value t210812[] = {c2_95536, TX(2685)}; invoke(t210811, NM(202), SITE(140059), t210812, uint32_t(2)); }); });
(void)({ const Value t210813 = P15_95534; ({ const Value t210814[] = {c2_95536, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t210813, NM(266), SITE(140060), t210814, uint32_t(4)); }); });
(void)({ const Value t210815[] = {P15_95534, ({ const Value t210816[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_4223, undefined, t210816, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_4266, undefined, t210815, uint32_t(5)); });
Value b_95537 = ({ const Value t210817[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_4223, undefined, t210817, uint32_t(5)); });
(void)({ const Value t210818 = P15_95534; ({ const Value t210819[] = {b_95537, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t210818, NM(202), SITE(140061), t210819, uint32_t(2)); }); });
(void)({ const Value t210820 = P15_95534; ({ const Value t210821[] = {b_95537, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t210820, NM(266), SITE(140062), t210821, uint32_t(4)); }); });
}
}
for (Walk t210822(listed({Value(60.0)})); t210822.next();) { Value x_95538 = t210822.now();
{
(void)({ const Value t210823 = P15_95534; ({ const Value t210824[] = {({ const Value t210825[] = {Value((num(x_95538) - 7.0)), Value(296.0), add(x_95538, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_4223, undefined, t210825, uint32_t(5)); }), TX(2634)}; invoke(t210823, NM(127), SITE(140063), t210824, uint32_t(2)); }); });
(void)({ const Value t210826 = P15_95534; ({ const Value t210827[] = {({ const Value t210828[] = {Value((num(x_95538) - 6.0)), Value(301.0), add(x_95538, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_4223, undefined, t210828, uint32_t(5)); }), TX(380)}; invoke(t210826, NM(127), SITE(140064), t210827, uint32_t(2)); }); });
(void)({ const Value t210829 = P15_95534; ({ const Value t210830[] = {({ const Value t210831[] = {Value((num(x_95538) - 6.0)), Value(301.0), add(x_95538, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_4223, undefined, t210831, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t210829, NM(1923), SITE(140065), t210830, uint32_t(4)); }); });
}
}
if (!truthy(back6_95535)) {
(void)({ const Value t210832 = P15_95534; ({ const Value t210833[] = {({ const Value t210834[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_4223, undefined, t210834, uint32_t(4)); }), TX(403)}; invoke(t210832, NM(202), SITE(140066), t210833, uint32_t(2)); }); });
}
return undefined;
}
// face 125868
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95635 = c[0]; 
(void)({ const Value t211292 = P15_95635; ({ const Value t211293[] = {({ const Value t211294[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_4223, undefined, t211294, uint32_t(4)); }), TX(246), Value(0.55)}; invoke(t211292, NM(202), SITE(140215), t211293, uint32_t(3)); }); });
return undefined;
}
// nose 125870
Value w16075(const Call& c) { (void)c;     Value P15_95636 = c[0]; 
(void)f5071(P15_95636, TX(403), made(SHAPE(1477), {Value(304.0)}));
return undefined;
}
// back 125891
Value w16078(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95644 = c[0]; 
(void)({ const Value t211311 = P15_95644; ({ const Value t211312[] = {({ const Value t211313[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_4222, undefined, t211313, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(246), Value(0.22)}), listed({Value(1.0), TX(267), Value(0.06)})})}; invoke(t211311, NM(266), SITE(140220), t211312, uint32_t(4)); }); });
{ double x_95645 = 14.0;
for (; (x_95645 < 116.0); (void)(x_95645 = (x_95645 + 25.0))) {
(void)({ const Value t211315 = P15_95644; ({ const Value t211316[] = {glue({TX(264), Value(x_95645), TX(9426), ({ const Value t211317[] = {Value((x_95645 * 1.07))}; call(G.N4_4220, undefined, t211317, uint32_t(1)); }), TX(9427)}), Value(3.0), TX(371), Value(0.8)}; invoke(t211315, NM(579), SITE(140221), t211316, uint32_t(4)); }); });
(void)({ const Value t211318 = P15_95644; ({ const Value t211319[] = {glue({TX(264), Value((x_95645 + 1.8)), TX(9426), ({ const Value t211320[] = {Value(((x_95645 * 1.07) + 1.8))}; call(G.N4_4220, undefined, t211320, uint32_t(1)); }), TX(9427)}), Value(0.7), TX(267), Value(0.35)}; invoke(t211318, NM(579), SITE(140222), t211319, uint32_t(4)); }); });
} }
(void)({ const Value t211321 = P15_95644; ({ const Value t211322[] = {({ const Value t211323[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_4223, undefined, t211323, uint32_t(5)); }), TX(293)}; invoke(t211321, NM(202), SITE(140223), t211322, uint32_t(2)); }); });
(void)({ const Value t211324 = P15_95644; ({ const Value t211325[] = {({ const Value t211326[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_4223, undefined, t211326, uint32_t(5)); }), Value(0.5), TX(2629), Value(0.6)}; invoke(t211324, NM(204), SITE(140224), t211325, uint32_t(4)); }); });
(void)({ const Value t211327 = P15_95644; ({ const Value t211328[] = {({ const Value t211329[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx3_4223, undefined, t211329, uint32_t(5)); }), Value(1.0), TX(2629), Value(0.8)}; invoke(t211327, NM(204), SITE(140225), t211328, uint32_t(4)); }); });
(void)f5070(P15_95644, Value(126.0), MISSING);
(void)({ const Value t211330[] = {P15_95644, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_4312, undefined, t211330, uint32_t(4)); });
return undefined;
}
// function 127607
Value w16211(const Call& c) { (void)c;   const Value P15_95984 = c.fn->held_()[0];   
return f5068(P15_95984, 124.0, 138.0, 112.0);
}
// function 127682
Value w16222(const Call& c) { (void)c;     Value v_96004 = c[0]; 
return ({ Obj* t213407 = object(2); copyInto(t213407, v_96004); t213407->put(NM(7), Value((-num(get(v_96004, NM(7), SITE(140943)))))); Value{t213407}; });
}
// function 128660
Value w16259(const Call& c) { (void)c;   const Value k_96254 = c.fn->held_()[0];  Value p_96257 = c[0]; 
if (equal(p_96257, TX(341))) {
return p_96257;
}
Value h4_96258 = ({ const Value t215519 = p_96257; ({ const Value t215520[] = {TX(347)}; invoke(t215519, NM(655), SITE(141660), t215520, uint32_t(1)); }); }); const Value t215527 = listOf(({ const Value t215525 = ({ const Value t215523 = ({ const Value t215521 = p_96257; ({ const Value t215522[] = {TX(347), TX(2)}; invoke(t215521, NM(1642), SITE(141661), t215522, uint32_t(2)); }); }); ({ const Value t215524[] = {TX(1)}; invoke(t215523, NM(20), SITE(141662), t215524, uint32_t(1)); }); }); ({ const Value t215526[] = {global(NM(640), SITE(141663))}; invoke(t215525, NM(16), SITE(141664), t215526, uint32_t(1)); }); })); Value a2_96259 = element(t215527, 0.0); Value b_96260 = element(t215527, 1.0);
return glue({Value((num(a2_96259) * num(k_96254))), TX(1), b_96260, (truthy(h4_96258) ? TX(347) : TX(2))});
}
// function 129827
Value w16291(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_96542 = c.fn->held_()[0]; const Value f3_96543 = c.fn->held_()[1];  Value s2_96544 = c[0]; 
Value k_96545 = add(n3_96542, s2_96544);
Value v_96546 = ({ const Value t217807 = G.kept12_4373; ({ const Value t217808[] = {k_96545}; invoke(t217807, NM(197), SITE(142471), t217808, uint32_t(1)); }); });
if (({ Value t217809 = v_96546; equal(t217809, ({ 0.0; undefined; })); })) {
(void)({ const Value t217810 = G.kept12_4373; ({ const Value t217811[] = {k_96545, (v_96546 = ({ const Value t217812[] = {s2_96544}; call(f3_96543, undefined, t217812, uint32_t(1)); }))}; invoke(t217810, NM(200), SITE(142472), t217811, uint32_t(2)); }); });
}
return v_96546;
}
// rear 132503
Value w16428(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97234 = c[0]; 
Value D10_97235 = ({ const Value t223024[] = {G.B10_4442}; call(G.sym_4430, undefined, t223024, uint32_t(1)); });
(void)({ const Value t223025 = P15_97234; ({ const Value t223026[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t223025, NM(754), SITE(144214), t223026, uint32_t(3)); }); });
(void)({ const Value t223027[] = {P15_97234, Value(124.0), Value(14.0), Value(33.0)}; call(G.under9_4436, undefined, t223027, uint32_t(4)); });
(void)({ const Value t223028 = P15_97234; ({ const Value t223029[] = {D10_97235}; invoke(t223028, NM(202), SITE(144215), t223029, uint32_t(1)); }); });
(void)({ const Value t223030[] = {P15_97234, D10_97235, Value(87.0), Value(25.0), Value(144.0)}; call(G.round12_4434, undefined, t223030, uint32_t(5)); });
(void)({ const Value t223031[] = {P15_97234, D10_97235, Value(57.0), Value(62.6), Value(65.4), TX(293), Value(0.55)}; call(G.band6_4435, undefined, t223031, uint32_t(7)); });
(void)({ const Value t223032[] = {P15_97234, D10_97235, Value(34.0), Value(46.0), Value(58.0), TX(371), Value(0.4)}; call(G.band6_4435, undefined, t223032, uint32_t(7)); });
(void)({ const Value t223033[] = {P15_97234, TX(11378), TX(11379), Value(104.0), Value(136.0)}; call(G.pane7_4437, undefined, t223033, uint32_t(5)); });
(void)({ const Value t223034 = P15_97234; ({ const Value t223035[] = {TX(11380), Value(0.4), TX(2629), Value(0.3)}; invoke(t223034, NM(579), SITE(144216), t223035, uint32_t(4)); }); });
(void)({ const Value t223036 = P15_97234; ({ const Value t223037[] = {TX(11381), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.4), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.15)})})}; invoke(t223036, NM(266), SITE(144217), t223037, uint32_t(4)); }); });
(void)({ const Value t223038 = P15_97234; ({ const Value t223039[] = {TX(11382), Value(0.5), TX(2629), Value(0.55)}; invoke(t223038, NM(204), SITE(144218), t223039, uint32_t(4)); }); });
(void)({ const Value t223040 = P15_97234; ({ const Value t223041[] = {TX(11383), Value(0.55), TX(2629), Value(0.85)}; invoke(t223040, NM(579), SITE(144219), t223041, uint32_t(4)); }); });
(void)({ const Value t223042 = P15_97234; ({ const Value t223043[] = {TX(11384), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.5), TX(371), Value(0.12)}), listed({Value(1.0), TX(293), Value(0.22)})})}; invoke(t223042, NM(1923), SITE(144220), t223043, uint32_t(4)); }); });
(void)({ const Value t223044 = P15_97234; ({ const Value t223045[] = {({ const Value t223046[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_4432, undefined, t223046, uint32_t(3)); }), TX(371)}; invoke(t223044, NM(202), SITE(144221), t223045, uint32_t(2)); }); });
(void)({ const Value t223047 = P15_97234; ({ const Value t223048[] = {({ const Value t223049[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_4432, undefined, t223049, uint32_t(3)); }), TX(2672)}; invoke(t223047, NM(202), SITE(144222), t223048, uint32_t(2)); }); });
(void)({ const Value t223050 = P15_97234; ({ const Value t223051[] = {TX(11385), Value(0.9), TX(246)}; invoke(t223050, NM(204), SITE(144223), t223051, uint32_t(3)); }); });
(void)({ const Value t223052 = P15_97234; ({ const Value t223053[] = {TX(11386), Value(0.7), TX(246), Value(0.9)}; invoke(t223052, NM(204), SITE(144224), t223053, uint32_t(4)); }); });
(void)({ const Value t223054 = P15_97234; ({ const Value t223055[] = {({ const Value t223056[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_4432, undefined, t223056, uint32_t(4)); }), TX(246)}; invoke(t223054, NM(202), SITE(144225), t223055, uint32_t(2)); }); });
Value L5_97236 = TX(11387);
(void)({ const Value t223057 = P15_97234; ({ const Value t223058[] = {L5_97236, TX(246)}; invoke(t223057, NM(127), SITE(144226), t223058, uint32_t(2)); }); });
(void)({ const Value t223059 = P15_97234; ({ const Value t223060[] = {TX(47), TX(11388), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t223059, NM(287), SITE(144227), t223060, uint32_t(3)); }); });
Value C7_97237 = TX(11389);
(void)({ const Value t223061 = P15_97234; ({ const Value t223062[] = {C7_97237, TX(1705)}; invoke(t223061, NM(127), SITE(144228), t223062, uint32_t(2)); }); });
(void)({ const Value t223063 = P15_97234; ({ const Value t223064[] = {TX(1999), TX(11390), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t223063, NM(287), SITE(144229), t223064, uint32_t(3)); }); });
(void)({ const Value t223065 = P15_97234; ({ const Value t223066[] = {TX(2648), TX(11391)}; invoke(t223065, NM(287), SITE(144230), t223066, uint32_t(2)); }); });
(void)({ const Value t223067 = P15_97234; ({ const Value t223068[] = {({ const Value t223069[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_4432, undefined, t223069, uint32_t(3)); }), TX(380), Value(0.6)}; invoke(t223067, NM(127), SITE(144231), t223068, uint32_t(3)); }); });
(void)({ const Value t223070 = P15_97234; ({ const Value t223071[] = {({ const Value t223072[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_4432, undefined, t223072, uint32_t(3)); }), TX(2656), Value(0.5)}; invoke(t223070, NM(127), SITE(144232), t223071, uint32_t(3)); }); });
(void)({ const Value t223073 = P15_97234; ({ const Value t223074[] = {C7_97237, Value(0.4), TX(9213), Value(0.9)}; invoke(t223073, NM(579), SITE(144233), t223074, uint32_t(4)); }); });
(void)({ const Value t223075 = P15_97234; ({ const Value t223076[] = {({ const Value t223077[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_4432, undefined, t223077, uint32_t(3)); }), Value(0.5), TX(9213), Value(0.9)}; invoke(t223075, NM(579), SITE(144234), t223076, uint32_t(4)); }); });
(void)({ const Value t223078 = P15_97234; ({ const Value t223079[] = {({ const Value t223080[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_4432, undefined, t223080, uint32_t(3)); }), TX(9213), Value(0.35)}; invoke(t223078, NM(127), SITE(144235), t223079, uint32_t(3)); }); });
(void)({ const Value t223081 = P15_97234; ({ const Value t223082[] = {({ const Value t223083[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_4432, undefined, t223083, uint32_t(3)); }), Value(0.5), TX(9213), Value(0.8)}; invoke(t223081, NM(579), SITE(144236), t223082, uint32_t(4)); }); });
(void)({ const Value t223084 = P15_97234; ({ const Value t223085[] = {({ const Value t223086[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_4432, undefined, t223086, uint32_t(3)); }), TX(9213), Value(0.3)}; invoke(t223084, NM(127), SITE(144237), t223085, uint32_t(3)); }); });
(void)({ const Value t223087 = P15_97234; ({ const Value t223088[] = {L5_97236, Value(0.5), TX(2629), Value(0.8)}; invoke(t223087, NM(579), SITE(144238), t223088, uint32_t(4)); }); });
(void)({ const Value t223089 = P15_97234; ({ const Value t223090[] = {TX(11392), Value(0.5), TX(2629), Value(0.75)}; invoke(t223089, NM(579), SITE(144239), t223090, uint32_t(4)); }); });
Value N9_97238 = TX(11393);
(void)({ const Value t223091 = P15_97234; ({ const Value t223092[] = {N9_97238, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(371), Value(0.25)}), listed({Value(0.8), TX(371), Value(0.75)}), listed({Value(1.0), TX(1913), Value(0.85)})})}; invoke(t223091, NM(266), SITE(144240), t223092, uint32_t(4)); }); });
(void)({ const Value t223093 = P15_97234; ({ const Value t223094[] = {N9_97238, Value(0.4), TX(2629), Value(0.5)}; invoke(t223093, NM(204), SITE(144241), t223094, uint32_t(4)); }); });
(void)({ const Value t223095 = P15_97234; ({ const Value t223096[] = {({ const Value t223097[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box8_4433, undefined, t223097, uint32_t(5)); }), TX(246)}; invoke(t223095, NM(202), SITE(144242), t223096, uint32_t(2)); }); });
(void)({ const Value t223098 = P15_97234; ({ const Value t223099[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t223098, NM(670), SITE(144243), t223099, uint32_t(4)); }); });
(void)({ const Value t223100 = P15_97234; ({ const Value t223101[] = {TX(11394), TX(246)}; invoke(t223100, NM(202), SITE(144244), t223101, uint32_t(2)); }); });
(void)({ const Value t223102 = P15_97234; ({ const Value t223103[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t223102, NM(932), SITE(144245), t223103, uint32_t(5)); }); });
(void)({ const Value t223104 = P15_97234; ({ const Value t223105[] = {TX(11395), Value(0.5), TX(2629), Value(0.6)}; invoke(t223104, NM(579), SITE(144246), t223105, uint32_t(4)); }); });
Value G21_97239 = TX(11396);
(void)({ const Value t223106 = P15_97234; ({ const Value t223107[] = {G21_97239}; invoke(t223106, NM(202), SITE(144247), t223107, uint32_t(1)); }); });
(void)({ const Value t223108 = P15_97234; ({ const Value t223109[] = {G21_97239, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.6), TX(403), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t223108, NM(266), SITE(144248), t223109, uint32_t(4)); }); });
(void)({ const Value t223110 = P15_97234; ({ const Value t223111[] = {TX(11397), Value(0.5), TX(2629), Value(0.8)}; invoke(t223110, NM(204), SITE(144249), t223111, uint32_t(4)); }); });
(void)({ const Value t223112 = P15_97234; ({ const Value t223113[] = {TX(377), TX(11398)}; invoke(t223112, NM(287), SITE(144250), t223113, uint32_t(2)); }); });
if (!truthy(get(get(P15_97234, NM(143), SITE(144251)), NM(1147), SITE(144252)))) {
{
Value U2_97240 = TX(11399);
(void)({ const Value t223114 = P15_97234; ({ const Value t223115[] = {U2_97240}; invoke(t223114, NM(127), SITE(144253), t223115, uint32_t(1)); }); });
(void)({ const Value t223116 = P15_97234; ({ const Value t223117[] = {TX(11399), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.45), TX(1913), Value(0.15)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t223116, NM(1922), SITE(144254), t223117, uint32_t(4)); }); });
(void)({ const Value t223118 = P15_97234; ({ const Value t223119[] = {TX(11400), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.45), TX(1913), Value(0.15)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t223118, NM(1922), SITE(144255), t223119, uint32_t(4)); }); });
(void)({ const Value t223120 = P15_97234; ({ const Value t223121[] = {U2_97240, Value(0.4), TX(2629), Value(0.6)}; invoke(t223120, NM(579), SITE(144256), t223121, uint32_t(4)); }); });
Value W9_97241 = TX(11401);
(void)({ const Value t223122 = P15_97234; ({ const Value t223123[] = {W9_97241}; invoke(t223122, NM(202), SITE(144257), t223123, uint32_t(1)); }); });
(void)({ const Value t223124 = P15_97234; ({ const Value t223125[] = {W9_97241, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.5), TX(371), Value(0.15)}), listed({Value(1.0), TX(293), Value(0.75)})})}; invoke(t223124, NM(266), SITE(144258), t223125, uint32_t(4)); }); });
(void)({ const Value t223126 = P15_97234; ({ const Value t223127[] = {W9_97241, Value(0.4), TX(2629), Value(0.6)}; invoke(t223126, NM(204), SITE(144259), t223127, uint32_t(4)); }); });
}
}
return undefined;
}
// sec3 133828
Value w16481(const Call& c) { (void)c;     Value p_97538 = c[0]; 
return ({ const Value t225273 = p_97538; ({ const Value t225274[] = {Value(function(w16482, "", 1, {}, 2))}; invoke(t225273, NM(16), SITE(145126), t225274, uint32_t(1)); }); });
}
// mir 133843
Value w16488(const Call& c) { (void)c;     Value d_97565 = c[0]; 
return ({ const Value t225302 = d_97565; ({ const Value t225303[] = {regex(TX(4825), "g"), Value(function(w16489, "", 3, {}, 2))}; invoke(t225302, NM(1642), SITE(145142), t225303, uint32_t(2)); }); });
}
// front 135290
Value w16547(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97908 = c[0]; 
(void)({ const Value t227822 = P15_97908; ({ const Value t227823[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t227822, NM(754), SITE(146112), t227823, uint32_t(3)); }); });
(void)({ const Value t227824 = P15_97908; ({ const Value t227825[] = {TX(12381), TX(246)}; invoke(t227824, NM(202), SITE(146113), t227825, uint32_t(2)); }); });
Value w_97909 = TX(12382);
(void)({ const Value t227826 = P15_97908; ({ const Value t227827[] = {w_97909, TX(403)}; invoke(t227826, NM(127), SITE(146114), t227827, uint32_t(2)); }); });
(void)({ const Value t227828[] = {P15_97908, w_97909, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.4), TX(371), Value(0.1)}), listed({Value(0.8), TX(371), Value(0.2)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; call(G.side5_4470, undefined, t227828, uint32_t(5)); });
(void)({ const Value t227829 = P15_97908; ({ const Value t227830[] = {w_97909, Value(0.45), TX(2629), Value(0.6)}; invoke(t227829, NM(579), SITE(146115), t227830, uint32_t(4)); }); });
Value O2_97910 = ({ const Value t227831[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_4462, undefined, t227831, uint32_t(1)); });
(void)({ const Value t227832[] = {P15_97908, O2_97910, Value(92.5), Value(115.0), made(SHAPE(2279), {Value(0.45), Value(0.25)})}; call(G.shell3_4466, undefined, t227832, uint32_t(5)); });
(void)({ const Value t227833 = P15_97908; ({ const Value t227834[] = {O2_97910, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(371), Value(0.45)}), listed({Value(0.25), TX(371), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.5)}), listed({Value(0.8), TX(293), Value(0.7)}), listed({Value(1.0), TX(293), Value(0.0)})})}; invoke(t227833, NM(266), SITE(146116), t227834, uint32_t(4)); }); });
(void)({ const Value t227835[] = {P15_97908, ({ const Value t227836[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_4462, undefined, t227836, uint32_t(1)); }), ({ const Value t227837[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_4462, undefined, t227837, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane8_4467, undefined, t227835, uint32_t(5)); });
(void)({ const Value t227838 = P15_97908; ({ const Value t227839[] = {({ const Value t227840[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_4462, undefined, t227840, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227838, NM(202), SITE(146117), t227839, uint32_t(2)); }); });
(void)({ const Value t227841 = P15_97908; ({ const Value t227842[] = {({ const Value t227843[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4462, undefined, t227843, uint32_t(1)); }), TX(403)}; invoke(t227841, NM(202), SITE(146118), t227842, uint32_t(2)); }); });
(void)({ const Value t227844 = P15_97908; ({ const Value t227845[] = {({ const Value t227846[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4462, undefined, t227846, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.8)}; invoke(t227844, NM(204), SITE(146119), t227845, uint32_t(4)); }); });
(void)({ const Value t227847 = P15_97908; ({ const Value t227848[] = {TX(12383), TX(246)}; invoke(t227847, NM(202), SITE(146120), t227848, uint32_t(2)); }); });
(void)({ const Value t227849 = P15_97908; ({ const Value t227850[] = {TX(12384), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t227849, NM(204), SITE(146121), t227850, uint32_t(4)); }); });
(void)({ const Value t227851 = P15_97908; ({ const Value t227852[] = {TX(12385), Value(0.45), TX(2629), Value(0.7)}; invoke(t227851, NM(204), SITE(146122), t227852, uint32_t(4)); }); });
(void)({ const Value t227853 = P15_97908; ({ const Value t227854[] = {TX(12386), Value(0.5), TX(371), Value(0.3)}; invoke(t227853, NM(579), SITE(146123), t227854, uint32_t(4)); }); });
Value L5_97911 = TX(12387);
(void)({ const Value t227855 = P15_97908; ({ const Value t227856[] = {L5_97911, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t227855, NM(127), SITE(146124), t227856, uint32_t(2)); }); });
(void)({ const Value t227857 = P15_97908; ({ const Value t227858[] = {L5_97911, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t227857, NM(1923), SITE(146125), t227858, uint32_t(4)); }); });
(void)({ const Value t227859 = P15_97908; ({ const Value t227860[] = {TX(12388), Value(1.3), TX(246), Value(0.9)}; invoke(t227859, NM(579), SITE(146126), t227860, uint32_t(4)); }); });
(void)({ const Value t227861 = P15_97908; ({ const Value t227862[] = {({ const Value t227863[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_4465, undefined, t227863, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t227861, NM(127), SITE(146127), t227862, uint32_t(2)); }); });
(void)({ const Value t227864 = P15_97908; ({ const Value t227865[] = {TX(216), ({ const Value t227866[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_4465, undefined, t227866, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t227864, NM(287), SITE(146128), t227865, uint32_t(3)); }); });
(void)({ const Value t227867 = P15_97908; ({ const Value t227868[] = {({ const Value t227869[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_4465, undefined, t227869, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t227867, NM(127), SITE(146129), t227868, uint32_t(2)); }); });
(void)({ const Value t227870 = P15_97908; ({ const Value t227871[] = {({ const Value t227872[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_4464, undefined, t227872, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t227870, NM(127), SITE(146130), t227871, uint32_t(2)); }); });
for (Walk t227873(listed({Value(65.6), Value(68.0)})); t227873.next();) { Value x_97914 = t227873.now();
for (Walk t227874(listed({Value(58.0), Value(60.8)})); t227874.next();) { Value y_97915 = t227874.now();
(void)({ const Value t227875 = P15_97908; ({ const Value t227876[] = {({ const Value t227877[] = {x_97914, y_97915, Value(0.8)}; call(G.el_4465, undefined, t227877, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t227875, NM(127), SITE(146131), t227876, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t227878[] = {P15_97908, TX(216)}; call(G.on2_4468, undefined, t227878, uint32_t(2)); }))) {
{
(void)({ const Value t227879 = P15_97908; ({ const Value t227880[] = {({ const Value t227881[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_4465, undefined, t227881, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t227879, NM(127), SITE(146132), t227880, uint32_t(3)); }); });
(void)({ const Value t227882 = P15_97908; ({ const Value t227883[] = {({ const Value t227884[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_4465, undefined, t227884, uint32_t(3)); }), TX(267), Value(0.7)}; invoke(t227882, NM(127), SITE(146133), t227883, uint32_t(3)); }); });
}
}
(void)({ const Value t227885 = P15_97908; ({ const Value t227886[] = {TX(9215), ({ const Value t227887[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_4479, undefined, t227887, uint32_t(6)); })}; invoke(t227885, NM(287), SITE(146134), t227886, uint32_t(2)); }); });
(void)({ const Value t227888 = P15_97908; ({ const Value t227889[] = {TX(9215), ({ const Value t227890[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_4479, undefined, t227890, uint32_t(6)); })}; invoke(t227888, NM(287), SITE(146135), t227889, uint32_t(2)); }); });
(void)({ const Value t227891 = P15_97908; ({ const Value t227892[] = {TX(1999), ({ const Value t227893[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_4479, undefined, t227893, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t227891, NM(287), SITE(146136), t227892, uint32_t(3)); }); });
(void)({ const Value t227894 = P15_97908; ({ const Value t227895[] = {TX(1999), ({ const Value t227896[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_4479, undefined, t227896, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t227894, NM(287), SITE(146137), t227895, uint32_t(3)); }); });
(void)({ const Value t227897 = P15_97908; ({ const Value t227898[] = {TX(12389), TX(267), Value(0.2)}; invoke(t227897, NM(127), SITE(146138), t227898, uint32_t(3)); }); });
(void)({ const Value t227899 = P15_97908; ({ const Value t227900[] = {L5_97911, Value(0.45), TX(246), Value(0.8)}; invoke(t227899, NM(579), SITE(146139), t227900, uint32_t(4)); }); });
(void)({ const Value t227901 = P15_97908; ({ const Value t227902[] = {TX(12390), TX(371), Value(0.7)}; invoke(t227901, NM(127), SITE(146140), t227902, uint32_t(3)); }); });
Value m3_97912 = TX(12391);
(void)({ const Value t227903 = P15_97908; ({ const Value t227904[] = {m3_97912, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227903, NM(202), SITE(146141), t227904, uint32_t(2)); }); });
(void)({ const Value t227905 = P15_97908; ({ const Value t227906[] = {m3_97912, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.7), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.7)})})}; invoke(t227905, NM(266), SITE(146142), t227906, uint32_t(4)); }); });
Value d_97913 = TX(12392);
(void)({ const Value t227907 = P15_97908; ({ const Value t227908[] = {d_97913, TX(246)}; invoke(t227907, NM(127), SITE(146143), t227908, uint32_t(2)); }); });
{ double x_97916 = 46.0;
for (; (x_97916 < 74.0); (void)(x_97916 = (x_97916 + 1.3))) {
(void)({ const Value t227910 = P15_97908; ({ const Value t227911[] = {glue({TX(264), Value(x_97916), TX(12393), Value(x_97916), TX(12394)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t227910, NM(579), SITE(146144), t227911, uint32_t(4)); }); });
} }
(void)({ const Value t227912 = P15_97908; ({ const Value t227913[] = {TX(12395), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t227912, NM(579), SITE(146145), t227913, uint32_t(4)); }); });
(void)({ const Value t227914 = P15_97908; ({ const Value t227915[] = {m3_97912, Value(0.5), TX(2629), Value(0.8)}; invoke(t227914, NM(204), SITE(146146), t227915, uint32_t(4)); }); });
(void)({ const Value t227916 = P15_97908; ({ const Value t227917[] = {TX(12396), TX(371), Value(0.5)}; invoke(t227916, NM(127), SITE(146147), t227917, uint32_t(3)); }); });
(void)({ const Value t227918 = P15_97908; ({ const Value t227919[] = {TX(12397), Value(0.4), TX(2629), Value(0.7)}; invoke(t227918, NM(579), SITE(146148), t227919, uint32_t(4)); }); });
return undefined;
}
// function 137711
Value w16640(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_98543 = c.fn->held_()[0];   
Value b_98544 = ({ const Value t232061[] = {TX(13225)}; call(G.shut_4381, undefined, t232061, uint32_t(1)); });
(void)({ const Value t232062 = P15_98543; ({ const Value t232063[] = {b_98544, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t232062, NM(266), SITE(147738), t232063, uint32_t(4)); }); });
(void)({ const Value t232064 = P15_98543; ({ const Value t232065[] = {({ const Value t232066[] = {TX(13226)}; call(G.run4_4382, undefined, t232066, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t232064, NM(204), SITE(147739), t232065, uint32_t(4)); }); });
(void)({ const Value t232067 = P15_98543; ({ const Value t232068[] = {({ const Value t232069[] = {TX(13227)}; call(G.run4_4382, undefined, t232069, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t232067, NM(204), SITE(147740), t232068, uint32_t(4)); }); });
(void)({ const Value t232070 = P15_98543; ({ const Value t232071[] = {({ const Value t232072[] = {TX(13228)}; call(G.run4_4382, undefined, t232072, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t232070, NM(204), SITE(147741), t232071, uint32_t(4)); }); });
return undefined;
}
// bulb 138501
Value w16665(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98721 = c[0]; Value x_98722 = c[1]; Value y_98723 = c[2]; Value r_98724 = c[3]; Value c2_98725 = c[4]; 
(void)({ const Value t233646 = P15_98721; ({ const Value t233647[] = {({ const Value t233648[] = {x_98722, y_98723, add(r_98724, Value(0.7))}; call(G.ov4_4383, undefined, t233648, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t233646, NM(202), SITE(148262), t233647, uint32_t(2)); }); });
(void)({ const Value t233649 = P15_98721; ({ const Value t233650[] = {({ const Value t233651[] = {x_98722, y_98723, add(r_98724, Value(0.5))}; call(G.ov4_4383, undefined, t233651, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t233649, NM(204), SITE(148263), t233650, uint32_t(4)); }); });
(void)({ const Value t233652 = P15_98721; ({ const Value t233653[] = {({ const Value t233654[] = {x_98722, y_98723, r_98724}; call(G.ov4_4383, undefined, t233654, uint32_t(3)); }), Value((num(y_98723) - num(r_98724))), add(y_98723, r_98724), listed({listed({Value(0.0), ({ const Value t233655 = c2_98725; ({ const Value t233656[] = {Value(function(w16666, "", 1, {}, 2))}; invoke(t233655, NM(16), SITE(148264), t233656, uint32_t(1)); }); })}), listed({Value(0.7), c2_98725}), listed({Value(1.0), ({ const Value t233657 = c2_98725; ({ const Value t233658[] = {Value(function(w16667, "", 1, {}, 2))}; invoke(t233657, NM(16), SITE(148265), t233658, uint32_t(1)); }); })})})}; invoke(t233652, NM(266), SITE(148266), t233653, uint32_t(4)); }); });
(void)({ const Value t233659 = P15_98721; ({ const Value t233660[] = {({ const Value t233661[] = {Value((num(x_98722) - (num(r_98724) * 0.3))), add(y_98723, Value((num(r_98724) * 0.4))), Value((num(r_98724) * 0.28))}; call(G.ov4_4383, undefined, t233661, uint32_t(3)); }), TX(267), Value(0.5)}; invoke(t233659, NM(202), SITE(148267), t233660, uint32_t(3)); }); });
return undefined;
}
// draw 139262
Value w16715(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99040 = c[0]; Value L5_99041 = c[1]; Value X_99042 = c[2]; 
const Value t235056 = listOf(({ const Value t235055[] = {P15_99040, L5_99041, X_99042, made(SHAPE(2286), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_4553, undefined, t235055, uint32_t(4)); })); Value x_99043 = element(t235056, 0.0); Value y_99044 = element(t235056, 1.0);
(void)({ const Value t235057[] = {P15_99040, ({ const Value t235058[] = {Value((num(x_99043) * 0.44)), Value(0.0), Value((num(x_99043) * 0.3)), Value((num(y_99044) - 4.0)), Value(4.0)}; call(G.between4_4564, undefined, t235058, uint32_t(5)); }), Value(0.0), y_99044, Value(0.1)}; call(G.raise_4556, undefined, t235057, uint32_t(5)); });
(void)({ const Value t235059[] = {P15_99040, ({ const Value t235060[] = {Value((num(x_99043) * 0.44)), Value(0.0), Value((num(x_99043) * 0.3)), Value((num(y_99044) - 4.0)), Value(4.0)}; call(G.two8_4562, undefined, t235060, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_4555, undefined, t235059, uint32_t(4)); });
(void)({ const Value t235061[] = {P15_99040, Value((num(x_99043) * 0.6)), Value((num(x_99043) * 0.52)), Value((num(y_99044) * 0.26)), Value((num(y_99044) * 0.92)), Value((-2.4)), Value((num(x_99043) * 0.24)), made(SHAPE(2287), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_4551, undefined, t235061, uint32_t(8)); });
(void)({ const Value t235062[] = {P15_99040, Value((num(x_99043) * 1.16)), Value((num(x_99043) * 1.2)), Value(0.0), add(L5_99041, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235062, uint32_t(8)); });
(void)({ const Value t235063[] = {P15_99040, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2288), {Value(0.3)})}; call(G.hole3_4557, undefined, t235063, uint32_t(3)); });
return undefined;
}
// D10 139377
Value f16730(double m3_99118, double w_99119, Value L5_99113) { Globals& G = *now_; 
return glue({TX(264), ({ const Value t235252[] = {Value((m3_99118 - w_99119))}; call(G.N5_4549, undefined, t235252, uint32_t(1)); }), TX(1), ({ const Value t235253[] = {Value((num(L5_99113) - 31.0))}; call(G.N5_4549, undefined, t235253, uint32_t(1)); }), TX(245), ({ const Value t235254[] = {Value((m3_99118 + w_99119))}; call(G.N5_4549, undefined, t235254, uint32_t(1)); }), TX(1), ({ const Value t235255[] = {Value((num(L5_99113) - 31.0))}; call(G.N5_4549, undefined, t235255, uint32_t(1)); }), TX(265), ({ const Value t235256[] = {Value((m3_99118 + w_99119))}; call(G.N5_4549, undefined, t235256, uint32_t(1)); }), TX(1), ({ const Value t235257[] = {Value((num(L5_99113) - 20.0))}; call(G.N5_4549, undefined, t235257, uint32_t(1)); }), TX(235), ({ const Value t235258[] = {Value(m3_99118)}; call(G.N5_4549, undefined, t235258, uint32_t(1)); }), TX(1), ({ const Value t235259[] = {Value((num(L5_99113) - 19.0))}; call(G.N5_4549, undefined, t235259, uint32_t(1)); }), TX(265), ({ const Value t235260[] = {Value((m3_99118 - w_99119))}; call(G.N5_4549, undefined, t235260, uint32_t(1)); }), TX(1), ({ const Value t235261[] = {Value((num(L5_99113) - 20.0))}; call(G.N5_4549, undefined, t235261, uint32_t(1)); }), TX(235), ({ const Value t235262[] = {Value((m3_99118 - w_99119))}; call(G.N5_4549, undefined, t235262, uint32_t(1)); }), TX(1), ({ const Value t235263[] = {Value((num(L5_99113) - 31.0))}; call(G.N5_4549, undefined, t235263, uint32_t(1)); }), TX(266)});
}
// function 139515
Value w16750(const Call& c) { (void)c;   const Value X_99211 = c.fn->held_()[0]; const Value L5_99210 = c.fn->held_()[1];  const Value t235498 = listOf(c[0]); Value x_99219 = element(t235498, 0.0); Value d_99220 = element(t235498, 1.0); 
return listed({Value(Jmin(num(x_99219), (num(({ const Value t235499[] = {Value((num(L5_99210) - num(d_99220)))}; call(X_99211, undefined, t235499, uint32_t(1)); })) * 0.97))), Value((num(L5_99210) - num(d_99220)))});
}
// gone 140008
Value w16845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99613 = c[0]; 
if (truthy(t_99613)) {
(void)({ const Value t236147 = get(self, NM(3495), SITE(149087)); ({ const Value t236148[] = {listed({TX(4091), get(t_99613, NM(50), SITE(149088))})}; invoke(t236147, NM(2), SITE(149089), t236148, uint32_t(1)); }); });
}
return undefined;
}
// air 140040
Value w16849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99619 = c[0]; 
Value w_99620 = get(self, NM(4), SITE(149140));
if (!truthy(get(q2_99619, NM(347), SITE(149141)))) {
return undefined;
}
(void)({ const Value t236188 = ({ Obj* t236187 = object(3); copyInto(t236187, get(q2_99619, NM(347), SITE(149142))); t236187->put(NM(3118), Value(false)); t236187->put(NM(1250), null); Value{t236187}; }); set(w_99620, NM(454), t236188, SITE(149143)); t236188; });
if (truthy(get(self, NM(3496), SITE(149144)))) {
(void)({ Value t236190 = get(get(self, NM(3496), SITE(149146)), NM(4), SITE(149147)); ({ const Value t236189 = get(w_99620, NM(454), SITE(149145)); set(t236190, NM(454), t236189, SITE(149148)); t236189; }); });
}
Value F7_99621 = get(q2_99619, NM(151), SITE(149149));
if (truthy(F7_99621)) {
{
Value air_99622 = Value(function(w16850, "air", 1, {F7_99621}, 2));
(void)({ const Value t236191 = air_99622; set(w_99620, NM(531), t236191, SITE(149150)); t236191; });
if (truthy(get(self, NM(3496), SITE(149151)))) {
(void)({ const Value t236192 = air_99622; set(get(get(self, NM(3496), SITE(149152)), NM(4), SITE(149153)), NM(531), t236192, SITE(149154)); t236192; });
}
}
}
return undefined;
}
// function 140077
Value w16853(const Call& c) { (void)c;     Value c2_99640 = c[0]; 
return get(c2_99640, NM(34), SITE(149257));
}
// done 140438
Value w16887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99735 = c[0]; Value t236699 = c[1]; if (t236699.undef()) t236699 = Value(260.0); Value far8_99736 = t236699; 
{ double k_99737 = std::floor(((num(s2_99735) - 30.0) / 100.0));
for (; ({ double t236701 = k_99737; (t236701 < std::floor((num(add(s2_99735, far8_99736)) / 100.0))); }); (k_99737 = (k_99737 + 1.0))) {
{
Value q2_99738 = ({ const Value t236702 = get(self, NM(218), SITE(149729)); ({ const Value t236703[] = {Value(k_99737)}; invoke(t236702, NM(197), SITE(149730), t236703, uint32_t(1)); }); });
if (!truthy(q2_99738)) {
return Value(false);
}
double n3_99739 = 0.0;
for (Walk t236704(get(q2_99738, NM(418), SITE(149731))); t236704.next();) { Value i_99740 = t236704.now();
if (!equal(i_99740, ({ 0.0; undefined; }))) {
(n3_99739 = (n3_99739 + 1.0));
}
}
if (({ double t236706 = n3_99739; less(Value(t236706), ({ const Value t236705 = get(q2_99738, NM(146), SITE(149732)); truthy(t236705) ? t236705 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// levelName 140531
Value w16893(const Call& c) { Globals& G = *now_; (void)c;     Value level2_99753 = c[0]; Value r_99754 = c[1]; 
return ({ Value t236743 = get(element(G.LEVELS3_4609, level2_99753), NM(65), SITE(149756)); add(t236743, (truthy(lengthOf(({ const Value t236742[] = {level2_99753, r_99754}; call(G.changed_4610, undefined, t236742, uint32_t(2)); }), SITE(149757))) ? TX(13741) : TX(2))); });
}
// P15 143212
Value f17110(Value o_101056, Value L5_101048, double k__101049, Value S37_101050) { 
return ({ const Value t239921 = ({ const Value t239919 = L5_101048; ({ const Value t239920[] = {o_101056}; invoke(t239919, NM(297), SITE(152467), t239920, uint32_t(1)); }); }); ({ const Value t239922[] = {Value(function(w17111, "", 2, {Value(k__101049), S37_101050, o_101056}, 2))}; invoke(t239921, NM(16), SITE(152468), t239922, uint32_t(1)); }); });
}
// body 144015
Value w17187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_101551 = c[0]; Value p_101552 = c[1]; Value a2_101553 = c[2]; Value pitch_101554 = c[3]; Value roll5_101555 = c[4]; Value lamps4_101556 = c[5]; Value K2_101557 = c[6]; Value L5_101558 = c[7]; Value cheap_101559 = c[8]; Value bent2_101560 = c[9]; Value who3_101561 = c[10]; 
Value gl_101562 = get(self, NM(339), SITE(153907)); Value g_101563 = get(gl_101562, NM(266), SITE(153908)); Value e_101564 = get(self, NM(633), SITE(153909)); Value at18_101565 = listed({Value(({ Value t241539 = element(p_101552, 0.0); (num(t241539) - num(element(e_101564, 0.0))); })), Value(({ Value t241540 = element(p_101552, 1.0); (num(t241540) - num(element(e_101564, 1.0))); })), Value(({ Value t241541 = element(p_101552, 2.0); (num(t241541) - num(element(e_101564, 2.0))); }))}); Value turn7_101566 = ({ const Value t241542[] = {a2_101553, pitch_101554, roll5_101555}; call(G.turnOf2_4190, undefined, t241542, uint32_t(3)); }); Value sun_101567 = get(get(K2_101557, NM(347), SITE(153910)), NM(292), SITE(153911));
if (truthy(get(self, NM(12), SITE(153912)))) {
{ double i_101570 = 0.0;
for (; (i_101570 < 3.0); (i_101570 = (i_101570 + 1.0))) {
(void)({ const Value t241544 = turn7_101566; const Value t241545 = Value(i_101570); const Value t241546 = element(t241544, t241545); const double t241547 = (num(t241546) * (-1.0)); put(t241544, t241545, Value(t241547)); t241547; });
} }
}
if (!equal(cheap_101559, Value(2.0))) {
{
(void)({ const Value t241548 = self; ({ const Value t241549[] = {at18_101565, turn7_101566, sh3_101551, Value((0.34 + (0.3 * num(get(L5_101558, NM(292), SITE(153913))))))}; invoke(t241548, NM(341), SITE(153914), t241549, uint32_t(4)); }); });
}
}
if (equal(cheap_101559, Value(3.0))) {
return undefined;
}
Value po_101568 = ({ const Value t241551 = self; Value t241550 = get(t241551, NM(3199), SITE(153915)); if (!truthy(t241550)) { t241550 = ({ const Value t241552[] = {Value(16.0)}; construct(global(NM(549), SITE(153917)), t241552, uint32_t(1)); }); set(t241551, NM(3199), t241550, SITE(153916)); } t241550; });
Value pc_101569 = ({ const Value t241554 = self; Value t241553 = get(t241554, NM(3608), SITE(153918)); if (!truthy(t241553)) { t241553 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t241554, NM(3608), t241553, SITE(153919)); } t241553; });
(void)({ const Value t241555 = po_101568; ({ const Value t241556[] = {Value(0.0)}; invoke(t241555, NM(182), SITE(153920), t241556, uint32_t(1)); }); });
(void)({ const Value t241557 = self; ({ const Value t241558[] = {at18_101565, po_101568, pc_101569, L5_101558, cheap_101559, Value(equal(sh3_101551, ({ Value t241560; t241560 = ({ const Value t241561 = get(get(self, NM(1148), SITE(153921)), NM(1023), SITE(153922)); if (t241561.none()) goto L241559; get(t241561, NM(254), SITE(153923)); }); L241559: t241560; }))), (truthy(({ const Value t241564 = get(sh3_101551, NM(582), SITE(153925)); !truthy(t241564) ? t241564 : Value(!truthy(cheap_101559)); })) ? ({ const Value t241562 = self; ({ const Value t241563[] = {at18_101565}; invoke(t241562, NM(3609), SITE(153924), t241563, uint32_t(1)); }); }) : Value(0.0))}; invoke(t241557, NM(3610), SITE(153926), t241558, uint32_t(7)); }); });
(void)({ const Value t241565 = gl_101562; ({ const Value t241566[] = {get(sh3_101551, NM(1397), SITE(153927))}; invoke(t241565, NM(1090), SITE(153928), t241566, uint32_t(1)); }); });
(void)({ const Value t241567 = gl_101562; ({ const Value t241568[] = {TX(2649), made(SHAPE(2377), {Value(0.0), turn7_101566, ({ const Value t241572 = ({ Value t241570; t241570 = ({ const Value t241571 = bent2_101560; if (t241571.none()) goto L241569; get(t241571, NM(126), SITE(153929)); }); L241569: t241570; }); truthy(t241572) ? t241572 : G.NONE9_4762; }), ({ const Value t241576 = ({ Value t241574; t241574 = ({ const Value t241575 = bent2_101560; if (t241575.none()) goto L241573; get(t241575, NM(127), SITE(153930)); }); L241573: t241574; }); truthy(t241576) ? t241576 : G.NONE9_4762; }), po_101568, pc_101569, Value(1.0), Value(1.0), get(sh3_101551, NM(6), SITE(153931)), get(sh3_101551, NM(652), SITE(153932)), lamps4_101556, get(sh3_101551, NM(1752), SITE(153933)), listed({Value(({ double t241577 = std::sin(num(get(sun_101567, NM(353), SITE(153934)))); (t241577 * std::cos(num(get(sun_101567, NM(350), SITE(153935))))); })), Value(Jmax(0.05, std::sin(num(get(sun_101567, NM(350), SITE(153936)))))), Value(({ double t241578 = (-std::cos(num(get(sun_101567, NM(353), SITE(153937))))); (t241578 * std::cos(num(get(sun_101567, NM(350), SITE(153938))))); }))}), get(L5_101558, NM(292), SITE(153939)), Value((equal(cheap_101559, Value(2.0)) ? 0.0 : 1.0)), get(sh3_101551, NM(203), SITE(153940)), Value(5.0), G.NONE9_4762, get(self, NM(2386), SITE(153941)), get(self, NM(839), SITE(153942)), (truthy(get(sh3_101551, NM(582), SITE(153945))) ? ({ const Value t241579 = self; ({ const Value t241580[] = {at18_101565, turn7_101566, who3_101561, get(sh3_101551, NM(1892), SITE(153943))}; invoke(t241579, NM(3614), SITE(153944), t241580, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t241567, NM(797), SITE(153946), t241568, uint32_t(2)); }); });
if (truthy(({ const Value t241585 = ({ const Value t241581 = get(sh3_101551, NM(861), SITE(153947)); !truthy(t241581) ? t241581 : element(get(self, NM(3584), SITE(153948)), 0.0); }); !truthy(t241585) ? t241585 : Value(equal(sh3_101551, ({ Value t241583; t241583 = ({ const Value t241584 = get(get(self, NM(1148), SITE(153949)), NM(1023), SITE(153950)); if (t241584.none()) goto L241582; get(t241584, NM(254), SITE(153951)); }); L241582: t241583; }))); }))) {
{
(void)({ const Value t241586 = gl_101562; ({ const Value t241587[] = {TX(13801), get(self, NM(3584), SITE(153952))}; invoke(t241586, NM(200), SITE(153953), t241587, uint32_t(2)); }); });
(void)({ const Value t241588 = gl_101562; ({ const Value t241589[] = {TX(4863), get(sh3_101551, NM(861), SITE(153954))}; invoke(t241588, NM(200), SITE(153955), t241589, uint32_t(2)); }); });
(void)({ const Value t241590 = gl_101562; ({ const Value t241591[] = {TX(13802), get(get(gl_101562, NM(3583), SITE(153956)), NM(348), SITE(153957))}; invoke(t241590, NM(200), SITE(153958), t241591, uint32_t(2)); }); });
}
}
(void)({ const Value t241592 = gl_101562; ({ const Value t241593[] = {TX(660), at18_101565}; invoke(t241592, NM(200), SITE(153959), t241593, uint32_t(2)); }); });
if ((!truthy(get(sh3_101551, NM(582), SITE(153960))) && !truthy(cheap_101559))) {
{
(void)({ const Value t241594 = g_101563; ({ const Value t241595[] = {get(g_101563, NM(3520), SITE(153961))}; invoke(t241594, NM(1801), SITE(153962), t241595, uint32_t(1)); }); });
(void)({ const Value t241596 = g_101563; ({ const Value t241597[] = {(truthy(get(self, NM(12), SITE(153965))) ? get(g_101563, NM(3615), SITE(153963)) : get(g_101563, NM(3616), SITE(153964)))}; invoke(t241596, NM(3617), SITE(153966), t241597, uint32_t(1)); }); });
(void)({ const Value t241598 = gl_101562; ({ const Value t241599[] = {get(sh3_101551, NM(1440), SITE(153967))}; invoke(t241598, NM(334), SITE(153968), t241599, uint32_t(1)); }); });
(void)({ const Value t241600 = g_101563; ({ const Value t241601[] = {get(g_101563, NM(3520), SITE(153969))}; invoke(t241600, NM(1951), SITE(153970), t241601, uint32_t(1)); }); });
}
}
(void)({ const Value t241602 = gl_101562; ({ const Value t241603[] = {TX(868), Value(0.0)}; invoke(t241602, NM(200), SITE(153971), t241603, uint32_t(2)); }); });
(void)({ const Value t241604 = gl_101562; ({ const Value t241605[] = {get(sh3_101551, NM(1440), SITE(153972))}; invoke(t241604, NM(334), SITE(153973), t241605, uint32_t(1)); }); });
return undefined;
}
// l 144268
Value w17224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101786 = c[0]; Value t242005 = c[1]; if (t242005.undef()) t242005 = Value(0.4); Value w_101787 = t242005; Value t242006 = c[2]; if (t242006.undef()) t242006 = TX(246); Value col_101788 = t242006; Value t242007 = c[3]; if (t242007.undef()) t242007 = Value(0.8); Value a2_101789 = t242007; Value t242008 = c[4]; if (t242008.undef()) t242008 = Value(0.0); Value o_101790 = t242008; 
(void)({ const Value t242009 = get(self, NM(832), SITE(154234)); ({ const Value t242010[] = {({ const Value t242011 = self; ({ const Value t242012[] = {t_101786, Value(false), o_101790}; invoke(t242011, NM(248), SITE(154235), t242012, uint32_t(3)); }); }), w_101787, col_101788, a2_101789}; invoke(t242009, NM(204), SITE(154236), t242010, uint32_t(4)); }); });
return undefined;
}
// before 144622
Value w17268(const Call& c) { (void)c;     Value D10_102011 = c[0]; Value P15_102012 = c[1]; Value far8_102013 = c[2]; 
if (truthy(far8_102013)) {
return undefined;
}
for (Walk t242580(listed({Value(8.4), Value((-11.4))})); t242580.next();) { Value v_102014 = t242580.now();
{
(void)({ const Value t242581 = P15_102012; ({ const Value t242582[] = {({ const Value t242583 = D10_102011; ({ const Value t242584[] = {listed({listed({Value(58.0), Value((num(v_102014) - 1.0))}), listed({Value(78.0), v_102014})}), Value(false)}; invoke(t242583, NM(254), SITE(154550), t242584, uint32_t(2)); }); }), Value(1.6), TX(246), Value(0.8)}; invoke(t242581, NM(204), SITE(154551), t242582, uint32_t(4)); }); });
(void)({ const Value t242585 = P15_102012; ({ const Value t242586[] = {({ const Value t242587 = D10_102011; ({ const Value t242588[] = {listed({listed({Value(58.0), Value((num(v_102014) - 1.0))}), listed({Value(78.0), v_102014})}), Value(false)}; invoke(t242587, NM(254), SITE(154552), t242588, uint32_t(2)); }); }), Value(1.0), TX(378), Value(1.0)}; invoke(t242585, NM(204), SITE(154553), t242586, uint32_t(4)); }); });
}
}
return undefined;
}
// opener 144705
Value w17274(const Call& c) { (void)c;     Value D10_102030 = c[0]; Value b_102031 = c[1]; Value h4_102032 = c[2]; Value t242701 = c[3]; if (t242701.undef()) t242701 = TX(2672); Value col_102033 = t242701; Value t242702 = c[4]; if (t242702.undef()) t242702 = Value(9.0); Value w_102034 = t242702; 
(void)({ const Value t242703 = D10_102030; ({ const Value t242704[] = {({ const Value t242705 = D10_102030; ({ const Value t242706[] = {b_102031, h4_102032, add(b_102031, w_102034), add(h4_102032, Value(5.0)), Value(1.6)}; invoke(t242705, NM(113), SITE(154608), t242706, uint32_t(5)); }); }), TX(246)}; invoke(t242703, NM(202), SITE(154609), t242704, uint32_t(2)); }); });
(void)({ const Value t242707 = D10_102030; ({ const Value t242708[] = {({ const Value t242709 = D10_102030; ({ const Value t242710[] = {add(b_102031, Value(1.2)), add(h4_102032, Value(1.0)), Value((num(add(b_102031, w_102034)) - 1.0)), add(h4_102032, Value(3.2)), Value(0.9)}; invoke(t242709, NM(113), SITE(154610), t242710, uint32_t(5)); }); }), col_102033, Value(1.0), Value(1.2)}; invoke(t242707, NM(202), SITE(154611), t242708, uint32_t(4)); }); });
(void)({ const Value t242711 = D10_102030; ({ const Value t242712[] = {listed({listed({add(b_102031, Value(1.6)), add(h4_102032, Value(1.3))}), listed({Value((num(add(b_102031, w_102034)) - 1.4)), add(h4_102032, Value(1.3))})}), Value(0.3), TX(267), Value(0.4), Value(1.2)}; invoke(t242711, NM(204), SITE(154612), t242712, uint32_t(5)); }); });
return undefined;
}
// door 145659
Value w17332(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102214 = c[0]; 
(void)({ const Value t243878 = D10_102214; ({ const Value t243879[] = {TX(14022), TX(403)}; invoke(t243878, NM(202), SITE(155163), t243879, uint32_t(2)); }); });
(void)({ const Value t243880 = D10_102214; ({ const Value t243881[] = {TX(14023), Value(0.5), TX(246), Value(0.7)}; invoke(t243880, NM(204), SITE(155164), t243881, uint32_t(4)); }); });
Value I2_102215 = TX(14024);
(void)({ const Value t243882 = D10_102214; ({ const Value t243883[] = {I2_102215, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t243882, NM(202), SITE(155165), t243883, uint32_t(2)); }); });
(void)({ const Value t243884 = D10_102214; ({ const Value t243885[] = {I2_102215, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t243884, NM(48), SITE(155166), t243885, uint32_t(4)); }); });
for (Walk t243886(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t243886.next();) { const Value t243887 = listOf(t243886.now()); Value b_102216 = element(t243887, 0.0); Value h4_102217 = element(t243887, 1.0);
{
(void)({ const Value t243888 = D10_102214; ({ const Value t243889[] = {({ const Value t243890 = D10_102214; ({ const Value t243891[] = {b_102216, h4_102217, Value(1.0)}; invoke(t243890, NM(15), SITE(155167), t243891, uint32_t(3)); }); }), TX(246), Value(1.0), Value(1.0)}; invoke(t243888, NM(202), SITE(155168), t243889, uint32_t(4)); }); });
(void)({ const Value t243892 = D10_102214; ({ const Value t243893[] = {({ const Value t243894 = D10_102214; ({ const Value t243895[] = {b_102216, h4_102217, Value(1.0)}; invoke(t243894, NM(15), SITE(155169), t243895, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.6), Value(1.0)}; invoke(t243892, NM(48), SITE(155170), t243893, uint32_t(5)); }); });
}
}
(void)({ const Value t243896[] = {D10_102214, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank6_4789, undefined, t243896, uint32_t(6)); });
(void)({ const Value t243897 = D10_102214; ({ const Value t243898[] = {({ const Value t243899 = D10_102214; ({ const Value t243900[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t243899, NM(113), SITE(155171), t243900, uint32_t(5)); }); }), TX(246)}; invoke(t243897, NM(202), SITE(155172), t243898, uint32_t(2)); }); });
(void)({ const Value t243901 = D10_102214; ({ const Value t243902[] = {({ const Value t243903 = D10_102214; ({ const Value t243904[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t243903, NM(113), SITE(155173), t243904, uint32_t(5)); }); }), TX(2672), Value(0.8), Value(1.0)}; invoke(t243901, NM(202), SITE(155174), t243902, uint32_t(4)); }); });
(void)({ const Value t243905 = D10_102214; ({ const Value t243906[] = {TX(14025), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t243905, NM(202), SITE(155175), t243906, uint32_t(2)); }); });
(void)({ const Value t243907 = D10_102214; ({ const Value t243908[] = {TX(14026), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t243907, NM(204), SITE(155176), t243908, uint32_t(4)); }); });
(void)({ const Value t243909 = D10_102214; ({ const Value t243910[] = {TX(14027), Value(0.4), TX(246), Value(0.6)}; invoke(t243909, NM(204), SITE(155177), t243910, uint32_t(4)); }); });
return undefined;
}
// cut3 145962
double f17353(Value m4_102291, Value L5_102286, Value half6_102281) { 
double n3_102292 = 0.0;
for (Walk t244236(L5_102286); t244236.next();) { Value q2_102293 = t244236.now();
for (Walk t244237(listed({Value(((num(m4_102291) - num(half6_102281)) - 0.8)), add(add(m4_102291, half6_102281), Value(0.8))})); t244237.next();) { Value e_102294 = t244237.now();
if ((({ Value t244238 = element(q2_102293, 0.0); less(t244238, Value((num(e_102294) - 0.15)), 0); }) && ({ Value t244239 = element(q2_102293, 1.0); less(t244239, add(e_102294, Value(0.15)), 1); }))) {
(n3_102292 = (n3_102292 + 1.0));
}
}
}
return n3_102292;
}
// place 145998
Value w17358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_102302 = get(self, NM(248), SITE(155362)); Value w_102303 = get(get(self, NM(78), SITE(155363)), NM(4), SITE(155364)); Value S37_102304 = get(self, NM(804), SITE(155365)); bool round14_102305 = ({ const bool t244252 = ((!truthy(get(self, NM(582), SITE(155366))) && !truthy(get(D10_102302, NM(1864), SITE(155367)))) && !truthy(get(D10_102302, NM(2129), SITE(155368)))); set(self, NM(15), Value(t244252), SITE(155369)); t244252; }); double k_102306 = (round14_102305 ? ({ double t244253 = (num(w_102303) / 2.0); (t244253 / (num(get(S37_102304, NM(158), SITE(155370))) * 1.17)); }) : (num(w_102303) / (200.0 * Jmax(1.0, num(get(D10_102302, NM(2683), SITE(155371)))))));
double X_102307 = ({ double t244254 = (num(w_102303) / 2.0); (t244254 - (round14_102305 ? (num(get(S37_102304, NM(7), SITE(155372))) * k_102306) : 0.0)); }); double Y_102308 = ({ double t244255 = (num(w_102303) / 2.0); (t244255 - (round14_102305 ? (num(get(S37_102304, NM(8), SITE(155373))) * k_102306) : 0.0)); });
return made(SHAPE(1342), {Value(X_102307), Value(Y_102308), Value(k_102306), listed({made(SHAPE(1340), {Value(X_102307), Value(Y_102308), Value(k_102306)})}), Value((200.0 * k_102306)), Value((num(w_102303) / 2.0)), Value(0.0), w_102303, w_102303});
}
// step 146367
Value w17403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102499 = c[0]; 
const Value t244834 = self; needObject(t244834); Value D10_102500 = get(t244834, NM(1035), SITE(155988)); double dt_102501 = Jmin(0.1, num(get(q2_102499, NM(2592), SITE(155989)))); double v_102502 = std::fabs(num(({ const Value t244835 = get(q2_102499, NM(188), SITE(155990)); truthy(t244835) ? t244835 : Value(0.0); }))); Value fall3_102503 = ({ const Value t244836[] = {({ Value t244839 = ({ const Value t244837 = get(q2_102499, NM(134), SITE(155991)); truthy(t244837) ? t244837 : Value(0.0); }); add(t244839, Value((0.55 * num(({ const Value t244838 = get(q2_102499, NM(273), SITE(155992)); truthy(t244838) ? t244838 : Value(0.0); }))))); })}; call(G.clamp16_4815, undefined, t244836, uint32_t(1)); }); double much2_102504 = (num(fall3_102503) * (0.45 + (v_102502 / 24.0)));
(void)({ const Value t244840 = self; const Value t244842 = get(t244840, NM(529), SITE(155993)); const Value t244843 = add(t244842, Value(({ double t244844 = (num(fall3_102503) - num(get(self, NM(529), SITE(155994)))); (t244844 * (1.0 - std::exp(((-dt_102501) / (less(fall3_102503, get(self, NM(529), SITE(155995)), 1) ? 0.8 : 2.5))))); }))); set(t244840, NM(529), t244843, SITE(155996)); t244843; });
(void)({ const Value t244845 = self; const Value t244847 = get(t244845, NM(2892), SITE(155997)); const Value t244848 = add(t244847, Value(((dt_102501 * much2_102504) * 420.0))); set(t244845, NM(2892), t244848, SITE(155998)); t244848; });
while (less(get(self, NM(2892), SITE(155999)), Value(1.0), 3)) {
{
({ const Value t244849 = self; const Value t244851 = get(t244849, NM(2892), SITE(156000)); const double t244852 = (num(t244851) - 1.0); set(t244849, NM(2892), Value(t244852), SITE(156001)); t244852; });
double i_102507 = (num(get(self, NM(146), SITE(156002))) * 6.0);
(void)({ const double t244854 = ({ Value t244853 = add(get(self, NM(146), SITE(156003)), Value(1.0)); Jmod(num(t244853), G.N6_4817); }); set(self, NM(146), Value(t244854), SITE(156004)); t244854; });
double r_102508 = chance();
(void)({ const double t244858 = ({ double t244857 = G.X0_4818; (t244857 + ({ double t244856 = chance(); (t244856 * ({ double t244855 = G.X1_4819; (t244855 - G.X0_4818); })); })); }); put(D10_102500, Value(i_102507), Value(t244858)); t244858; });
(void)({ const double t244862 = ({ double t244861 = G.Y0_4820; (t244861 + ({ double t244860 = chance(); (t244860 * ({ double t244859 = G.Y1_4821; (t244859 - G.Y0_4820); })); })); }); put(D10_102500, Value((i_102507 + 1.0)), Value(t244862)); t244862; });
(void)({ const double t244863 = ((0.19 + ((((0.4 * r_102508) * r_102508) * r_102508) * r_102508)) + (0.15 * chance())); put(D10_102500, Value((i_102507 + 2.0)), Value(t244863)); t244863; });
(void)({ const double t244864 = chance(); put(D10_102500, Value((i_102507 + 3.0)), Value(t244864)); t244864; });
(void)({ const double t244865 = 0.001; put(D10_102500, Value((i_102507 + 4.0)), Value(t244865)); t244865; });
(void)({ const double t244866 = 0.0; put(D10_102500, Value((i_102507 + 5.0)), Value(t244866)); t244866; });
}
}
if (less(get(self, NM(2892), SITE(156005)), Value(40.0), 1)) {
(void)({ const double t244867 = 0.0; set(self, NM(2892), Value(t244867), SITE(156006)); t244867; });
}
double up6_102505 = ((30.0 * Jpow((v_102502 / 25.0), 2.0)) - 9.0);
{ double i_102509 = 0.0;
for (; ({ double t244869 = i_102509; (t244869 < (G.N6_4817 * 6.0)); }); (void)(i_102509 = (i_102509 + 6.0))) {
if (less(element(D10_102500, (i_102509 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t244870 = D10_102500; const Value t244871 = Value((i_102509 + 4.0)); const Value t244872 = element(t244870, t244871); const Value t244873 = add(t244872, Value(dt_102501)); put(t244870, t244871, t244873); t244873; });
Value r_102510 = element(D10_102500, (i_102509 + 2.0)); Value loose3_102511 = ({ const Value t244874[] = {Value((num(r_102510) * (1.0 + (std::fabs(up6_102505) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease8_4816, undefined, t244874, uint32_t(3)); });
if (less(loose3_102511, Value(0.0), 1)) {
{
double w_102512 = ({ double t244876 = (({ double t244875 = (up6_102505 * num(loose3_102511)); (t244875 * (1.0 + (0.7 * num(element(D10_102500, (i_102509 + 3.0)))))); }) * dt_102501); (t244876 * (1.0 + (2.2 * num(r_102510)))); });
(void)({ const Value t244877 = D10_102500; const Value t244878 = Value((i_102509 + 1.0)); const Value t244879 = element(t244877, t244878); const Value t244880 = add(t244879, Value(w_102512)); put(t244877, t244878, t244880); t244880; });
(void)({ const Value t244881 = D10_102500; const Value t244882 = Value(i_102509); const Value t244883 = element(t244881, t244882); const Value t244884 = add(t244883, Value(({ double t244886 = ((std::sin(({ double t244885 = (num(element(D10_102500, (i_102509 + 1.0))) * 1.3); (t244885 + (num(element(D10_102500, (i_102509 + 3.0))) * 40.0)); })) * std::fabs(w_102512)) * 0.22); (t244886 + ((num(element(D10_102500, i_102509)) * 0.006) * Jmax(0.0, w_102512))); }))); put(t244881, t244882, t244884); t244884; });
(void)({ double t244889 = (i_102509 + 5.0); ({ const Value t244888 = ({ const Value t244887[] = {Value(((w_102512 / Jmax(dt_102501, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp16_4815, undefined, t244887, uint32_t(3)); }); put(D10_102500, Value(t244889), t244888); t244888; }); });
(void)({ const Value t244890 = D10_102500; const Value t244891 = Value((i_102509 + 2.0)); const Value t244892 = element(t244890, t244891); const double t244893 = (num(t244892) - (std::fabs(w_102512) * 0.0035)); put(t244890, t244891, Value(t244893)); t244893; });
}
} else {
(void)({ const double t244894 = 0.0; put(D10_102500, Value((i_102509 + 5.0)), Value(t244894)); t244894; });
}
if ((((({ Value t244895 = element(D10_102500, (i_102509 + 1.0)); less(t244895, Value((G.Y1_4821 + 2.0)), 1); }) || ({ Value t244896 = element(D10_102500, (i_102509 + 1.0)); less(t244896, Value((G.Y0_4820 - 3.0)), 0); })) || less(element(D10_102500, (i_102509 + 4.0)), Value(26.0), 1)) || (less(element(D10_102500, (i_102509 + 2.0)), Value(0.1), 0) && less(element(D10_102500, (i_102509 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t244897 = 0.0; put(D10_102500, Value((i_102509 + 2.0)), Value(t244897)); t244897; });
}
}
}
} }
if (!truthy(get(self, NM(1089), SITE(156007)))) {
{
(void)({ const Value t244898 = self; const Value t244900 = get(t244898, NM(496), SITE(156008)); const double t244901 = (num(t244900) - dt_102501); set(t244898, NM(496), Value(t244901), SITE(156009)); t244901; });
if ((less(get(self, NM(529), SITE(156010)), Value(0.03), 1) && less(get(self, NM(496), SITE(156011)), Value(0.0), 2))) {
(void)({ const double t244902 = 1.0; set(self, NM(1089), Value(t244902), SITE(156012)); t244902; });
}
}
}
Value was_102506 = get(self, NM(54), SITE(156013));
if (truthy(get(self, NM(1089), SITE(156014)))) {
{
double T6_102513 = (less(get(self, NM(529), SITE(156015)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t244904 = add(({ const Value t244903 = get(self, NM(153), SITE(156016)); truthy(t244903) ? t244903 : Value(0.0); }), Value((dt_102501 / T6_102513))); set(self, NM(153), t244904, SITE(156017)); t244904; });
if (less(get(self, NM(153), SITE(156018)), Value(1.0), 3)) {
{
(void)({ const double t244905 = 0.0; set(self, NM(153), Value(t244905), SITE(156019)); t244905; });
(void)({ const double t244906 = 0.0; set(self, NM(54), Value(t244906), SITE(156020)); t244906; });
(void)({ const double t244907 = 0.0; set(self, NM(1089), Value(t244907), SITE(156021)); t244907; });
(void)({ const double t244908 = (less(get(self, NM(529), SITE(156023)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(529), SITE(156022))))))); set(self, NM(496), Value(t244908), SITE(156024)); t244908; });
}
} else {
(void)({ const double t244910 = (0.5 - (0.5 * std::cos(({ Value t244909 = get(self, NM(153), SITE(156025)); (num(t244909) * G.TAU60_4822); })))); set(self, NM(54), Value(t244910), SITE(156026)); t244910; });
}
}
}
if (!equal(get(self, NM(54), SITE(156027)), was_102506)) {
{
double a2_102514 = (Jmin(num(get(self, NM(54), SITE(156028))), num(was_102506)) - 0.004); double b_102515 = (Jmax(num(get(self, NM(54), SITE(156029))), num(was_102506)) + 0.004);
for (Walk t244911(({ const Value t244913 = self; ({ const Value t244914[] = {get(q2_102499, NM(115), SITE(156030))}; invoke(t244913, NM(721), SITE(156031), t244914, uint32_t(1)); }); })); t244911.next();) { const Value t244912 = listOf(t244911.now()); Value fx2_102516 = element(t244912, 0.0); Value fy2_102517 = element(t244912, 1.0); Value r0_102518 = element(t244912, 2.0); Value r12_102519 = element(t244912, 3.0); Value dir_102520 = element(t244912, 4.0); Value u0_102521 = element(t244912, 5.0); Value u1_102522 = element(t244912, 6.0);
{
double lo_102523 = ({ Value t244915 = add(u0_102521, Value(((num(u1_102522) - num(u0_102521)) * a2_102514))); (num(t244915) * G.RAD9_4823); }); double hi_102524 = ({ Value t244916 = add(u0_102521, Value(((num(u1_102522) - num(u0_102521)) * b_102515))); (num(t244916) * G.RAD9_4823); });
{ double i_102525 = 0.0;
for (; ({ double t244918 = i_102525; (t244918 < (G.N6_4817 * 6.0)); }); (void)(i_102525 = (i_102525 + 6.0))) {
if (less(element(D10_102500, (i_102525 + 2.0)), Value(0.0), 1)) {
{
double x_102526 = ((num(element(D10_102500, i_102525)) - num(fx2_102516)) * num(dir_102520)); double y_102527 = (num(element(D10_102500, (i_102525 + 1.0))) - num(fy2_102517)); double d_102528 = Jhypot(x_102526, y_102527);
if ((less(Value(d_102528), r0_102518, 0) || less(Value(d_102528), r12_102519, 1))) {
continue;
}
double w_102529 = std::atan2(y_102527, x_102526);
if (((w_102529 >= lo_102523) && (w_102529 <= hi_102524))) {
(void)({ const double t244919 = 0.0; put(D10_102500, Value((i_102525 + 2.0)), Value(t244919)); t244919; });
}
}
}
} }
}
}
}
}
return undefined;
}
// clamp17 146491
Value w17413(const Call& c) { (void)c;     Value x_102573 = c[0]; Value t245009 = c[1]; if (t245009.undef()) t245009 = Value(0.0); Value a2_102574 = t245009; Value t245010 = c[2]; if (t245010.undef()) t245010 = Value(1.0); Value b_102575 = t245010; 
return (less(x_102573, a2_102574, 0) ? a2_102574 : (less(x_102573, b_102575, 1) ? b_102575 : x_102573));
}
// call2 147677
Value w17491(const Call& c) { (void)c;     Value f3_102889 = c[0]; 
return made(SHAPE(2396), {TX(1087), f3_102889});
}
// stand 149603
Value w17619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103803 = c[0]; Value u_103804 = c[1]; Value h4_103805 = c[2]; Value pitch_103806 = c[3]; Value heave_103807 = c[4]; Value lie2_103808 = c[5]; 
Value C7_103809 = get(self, NM(160), SITE(159190)); Value s2_103810 = get(self, NM(137), SITE(159191)); double big4_103811 = Jmin(1.0, num(h4_103805)); Value k_103812 = get(C7_103809, NM(57), SITE(159192)); double heavy2_103813 = ((equal(k_103812, TX(669)) || equal(k_103812, TX(672))) ? 0.35 : 1.0); double sw_103814 = (1.0 - std::exp(((-Jmax(0.0, (num(u_103804) - 0.03))) * 5.5))); double way4_103815 = ({ const double t248758 = (less(element(s2_103810, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(111), Value(t248758), SITE(159193)); t248758; });
(void)({ const double t248759 = ((((way4_103815 * (0.06 + (0.17 * std::fabs(num(element(s2_103810, 0.0)))))) * big4_103811) * sw_103814) * heavy2_103813); set(p_103803, NM(805), Value(t248759), SITE(159194)); t248759; });
(void)({ const double t248762 = ({ double t248761 = (-std::sin(num(get(p_103803, NM(805), SITE(159195))))); (t248761 * ({ double t248760 = (num(get(C7_103809, NM(59), SITE(159196))) / 2.0); (t248760 - num(get(p_103803, NM(1958), SITE(159197)))); })); }); set(p_103803, NM(115), Value(t248762), SITE(159198)); t248762; });
(void)({ const double t248765 = ({ double t248764 = ({ double t248763 = ((((way4_103815 * 0.1) * big4_103811) * heavy2_103813) * std::exp(((-num(u_103804)) * 2.6))); (t248763 * std::sin(((num(u_103804) * G.TAU63_4924) * 1.35))); }); (t248764 + ((num(element(s2_103810, 1.0)) * 0.012) * big4_103811)); }); set(p_103803, NM(574), Value(t248765), SITE(159199)); t248765; });
(void)({ const Value t248766 = heave_103807; set(p_103803, NM(614), t248766, SITE(159200)); t248766; });
if (truthy(pitch_103806)) {
(void)({ const Value t248767 = self; ({ const Value t248768[] = {p_103803, pitch_103806, get(C7_103809, NM(387), SITE(159201))}; invoke(t248767, NM(605), SITE(159202), t248768, uint32_t(3)); }); });
}
if (less(lie2_103808, Value(0.0), 1)) {
{
(void)({ const double t248770 = ({ double t248769 = ((way4_103815 * num(lie2_103808)) * 82.0); (t248769 * G.D7_4925); }); set(p_103803, NM(574), Value(t248770), SITE(159203)); t248770; });
(void)({ const Value t248771 = p_103803; const Value t248773 = get(t248771, NM(614), SITE(159204)); const Value t248774 = add(t248773, Value((0.16 * num(lie2_103808)))); set(t248771, NM(614), t248774, SITE(159205)); t248774; });
(void)({ const Value t248775 = p_103803; const Value t248777 = get(t248775, NM(190), SITE(159206)); const double t248778 = (num(t248777) * (1.0 - num(lie2_103808))); set(t248775, NM(190), Value(t248778), SITE(159207)); t248778; });
}
}
return undefined;
}
// showing 150337
Value w17671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1497), SITE(160089))) && less(get(self, NM(164), SITE(160090)), Value(0.5), 1)) && !!truthy(get(self, NM(745), SITE(160091)))));
}
// len2 151291
Value w17745(const Call& c) { Globals& G = *now_; (void)c;     Value mm_104710 = c[0]; 
return (less(get(G.U_21, NM(164), SITE(161727)), Value(1.0), 0) ? add(({ const Value t251337 = Value((num(mm_104710) / 25.4)); ({ const Value t251338[] = {Value(1.0)}; invoke(t251337, NM(195), SITE(161725), t251338, uint32_t(1)); }); }), TX(14164)) : add(({ const Value t251339 = Value((num(mm_104710) / 1000.0)); ({ const Value t251340[] = {Value(2.0)}; invoke(t251339, NM(195), SITE(161726), t251340, uint32_t(1)); }); }), TX(1867)));
}
// side 151767
Value w17834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251918 = c[0]; if (t251918.undef()) t251918 = ({ const Value t251919 = get(self, NM(113), SITE(162295)); ({ const Value t251920[] = {TX(14292)}; invoke(t251919, NM(2542), SITE(162296), t251920, uint32_t(1)); }); }); Value el2_104880 = t251918; Value t251921 = c[1]; if (t251921.undef()) t251921 = get(self, NM(141), SITE(162297)); Value i_104881 = t251921; 
Value p_104882 = ({ const Value t251922 = el2_104880; !truthy(t251922) ? t251922 : f5238(el2_104880, i_104881, made(SHAPE(2469), {Value(50.0), Value(true), Value(function(w17835, "again", 0, {self}, 2))})); });
if (!truthy(p_104882)) {
return undefined;
}
const Value t251923 = p_104882; needObject(t251923); Value x_104883 = get(t251923, NM(7), SITE(162298)); Value k_104884 = get(t251923, NM(164), SITE(162299)); Value w_104885 = get(t251923, NM(4), SITE(162300)); Value h4_104886 = get(t251923, NM(203), SITE(162301)); Value a2_104887 = get(t251923, NM(126), SITE(162302)); Value q2_104888 = get(t251923, NM(763), SITE(162303)); Value l_104889 = get(t251923, NM(204), SITE(162304)); double x02_104890 = ({ double t251924 = ((num(w_104885) - ((num(q2_104888) - num(l_104889)) * num(k_104884))) / 2.0); (t251924 - (num(l_104889) * num(k_104884))); }); double y_104891 = (num(h4_104886) - 19.0); bool ft_104892 = less(get(G.U_21, NM(164), SITE(162305)), Value(1.0), 0);
(void)({ const Value t251925 = get(G.C_30, NM(1608), SITE(162306)); set(x_104883, NM(179), t251925, SITE(162307)); t251925; });
double A3_104894 = (x02_104890 + (num(get(element(get(a2_104887, NM(597), SITE(162308)), 0.0), NM(7), SITE(162309))) * num(k_104884))); double B13_104895 = (x02_104890 + (num(get(({ Value t251926 = get(a2_104887, NM(597), SITE(162310)); element(t251926, (num(lengthOf(get(a2_104887, NM(597), SITE(162311)), SITE(162312))) - 1.0)); }), NM(7), SITE(162313))) * num(k_104884)));
(void)({ const double t251927 = 1.0; set(x_104883, NM(183), Value(t251927), SITE(162314)); t251927; });
if ((B13_104895 > A3_104894)) {
{
(void)({ const Value t251928 = x_104883; invoke(t251928, NM(180), SITE(162315), nullptr, uint32_t(0)); });
for (Walk t251929(listed({Value(A3_104894), Value(B13_104895)})); t251929.next();) { Value p2_104900 = t251929.now();
{
(void)({ const Value t251930 = x_104883; ({ const Value t251931[] = {p2_104900, Value((y_104891 + 3.0))}; invoke(t251930, NM(187), SITE(162316), t251931, uint32_t(2)); }); });
(void)({ const Value t251932 = x_104883; ({ const Value t251933[] = {p2_104900, Value((y_104891 + 14.0))}; invoke(t251932, NM(186), SITE(162317), t251933, uint32_t(2)); }); });
}
}
(void)({ const Value t251934 = x_104883; ({ const Value t251935[] = {Value(A3_104894), Value((y_104891 + 9.0))}; invoke(t251934, NM(187), SITE(162318), t251935, uint32_t(2)); }); });
(void)({ const Value t251936 = x_104883; ({ const Value t251937[] = {Value(B13_104895), Value((y_104891 + 9.0))}; invoke(t251936, NM(186), SITE(162319), t251937, uint32_t(2)); }); });
(void)({ const Value t251938 = x_104883; invoke(t251938, NM(184), SITE(162320), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251940 = ({ const Value t251939[] = {Value(12.0)}; call(G.F_31, undefined, t251939, uint32_t(1)); }); set(x_104883, NM(26), t251940, SITE(162321)); t251940; });
(void)({ const Value t251941 = TX(11); set(x_104883, NM(31), t251941, SITE(162322)); t251941; });
Value s2_104896 = f17836(({ const Value t251945 = ({ const Value t251942[] = {i_104881}; call(G.base8_4959, undefined, t251942, uint32_t(1)); }); truthy(t251945) ? t251945 : Value(std::fabs(({ Value t251944 = get(({ Value t251943 = get(a2_104887, NM(597), SITE(162323)); element(t251943, (num(lengthOf(get(a2_104887, NM(597), SITE(162324)), SITE(162325))) - 1.0)); }), NM(7), SITE(162326)); (num(t251944) - num(get(element(get(a2_104887, NM(597), SITE(162327)), 0.0), NM(7), SITE(162328)))); }))); }), ft_104892); Value tw_104897 = add(get(({ const Value t251946 = x_104883; ({ const Value t251947[] = {s2_104896}; invoke(t251946, NM(28), SITE(162329), t251947, uint32_t(1)); }); }), NM(29), SITE(162330)), Value(10.0));
if ((B13_104895 > A3_104894)) {
{
(void)({ const Value t251948 = x_104883; ({ const Value t251949[] = {Value((((A3_104894 + B13_104895) / 2.0) - (num(tw_104897) / 2.0))), Value((y_104891 + 2.0)), tw_104897, Value(15.0)}; invoke(t251948, NM(1880), SITE(162331), t251949, uint32_t(4)); }); });
(void)({ const Value t251950 = get(G.C_30, NM(280), SITE(162332)); set(x_104883, NM(27), t251950, SITE(162333)); t251950; });
(void)({ const Value t251951 = x_104883; ({ const Value t251952[] = {s2_104896, Value(((A3_104894 + B13_104895) / 2.0)), Value((y_104891 + 13.0))}; invoke(t251951, NM(33), SITE(162334), t251952, uint32_t(3)); }); });
}
}
(void)({ const Value t251953 = get(G.C_30, NM(280), SITE(162335)); set(x_104883, NM(27), t251953, SITE(162336)); t251953; });
(void)({ const Value t251954 = TX(9); set(x_104883, NM(31), t251954, SITE(162337)); t251954; });
(void)({ const Value t251955 = x_104883; ({ const Value t251956[] = {glue({f17836(({ const Value t251958 = ({ const Value t251957[] = {i_104881}; call(G.long_4958, undefined, t251957, uint32_t(1)); }); truthy(t251958) ? t251958 : lengthOf(a2_104887, SITE(162338)); }), ft_104892), TX(14293)}), Value((num(w_104885) - 4.0)), Value(12.0)}; invoke(t251955, NM(33), SITE(162339), t251956, uint32_t(3)); }); });
(void)({ const Value t251959 = TX(13); set(x_104883, NM(31), t251959, SITE(162340)); t251959; });
Value c2_104898 = element(get(get(self, NM(3778), SITE(162341)), NM(1503), SITE(162342)), i_104881);
if (truthy(get(c2_104898, NM(438), SITE(162343)))) {
(void)({ const Value t251960 = x_104883; ({ const Value t251961[] = {get(c2_104898, NM(438), SITE(162344)), Value(4.0), Value(12.0)}; invoke(t251960, NM(33), SITE(162345), t251961, uint32_t(3)); }); });
}
return undefined;
}
// roar 152411
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105086 = c[0]; 
return ({ const bool t252472 = ({ Value t252469 = get(c2_105086, NM(2814), SITE(162974)); equal(t252469, Value(G.RUN5_5032)); }); t252472 ? Value(t252472) : ({ const bool t252471 = ({ Value t252470 = get(c2_105086, NM(2814), SITE(162975)); less(t252470, Value(G.RUN5_5032), 0); }); !t252471 ? Value(t252471) : get(get(get(c2_105086, NM(586), SITE(162976)), NM(2196), SITE(162977)), NM(3862), SITE(162978)); }); });
}
// play 153019
Value w17945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_105205 = c[0]; Value g_105206 = c[1]; Value t253237 = c[2]; if (t253237.undef()) t253237 = Value(object()); const Value t253238 = t253237; needObject(t253238); Value t253239 = get(t253238, NM(763), SITE(163687)); if (t253239.undef()) t253239 = Value(0.3); Value q2_105207 = t253239; Value t253240 = get(t253238, NM(1030), SITE(163688)); if (t253240.undef()) t253240 = Value(0.0); Value wait_105208 = t253240; Value t253241 = get(t253238, NM(1278), SITE(163689)); if (t253241.undef()) t253241 = Value(false); Value soon2_105209 = t253241; Value t253242 = get(t253238, NM(3648), SITE(163690)); if (t253242.undef()) t253242 = Value(0.0); Value layers_105210 = t253242; Value t253243 = get(t253238, NM(93), SITE(163691)); if (t253243.undef()) t253243 = Value(false); Value small11_105211 = t253243; Value t253244 = get(t253238, NM(802), SITE(163692)); if (t253244.undef()) t253244 = Value(false); Value one9_105212 = t253244; Value t253245 = get(t253238, NM(3883), SITE(163693)); if (t253245.undef()) t253245 = Value(false); Value inHush_105213 = t253245; 
Value S37_105214 = ({ const Value t253246 = get(self, NM(3865), SITE(163694)); truthy(t253246) ? t253246 : Value(1.0); }); Value ask2_105215 = ({ const Value t253247 = listed({g_105206}); invoke(t253247, NM(582), SITE(163695), nullptr, uint32_t(0)); }); Value may_105216 = ({ const Value t253248 = ask2_105215; ({ const Value t253249[] = {Value(function(w17946, "", 1, {pri_105205, self}, 2))}; invoke(t253248, NM(53), SITE(163696), t253249, uint32_t(1)); }); });
(void)(g_105206 = ({ const Value t253252 = element(may_105216, double(i32(({ Value t253251 = ({ const Value t253250 = self; invoke(t253250, NM(1347), SITE(163697), nullptr, uint32_t(0)); }); (num(t253251) * num(lengthOf(may_105216, SITE(163698)))); })) | i32(0.0))); !t253252.none() ? t253252 : element(ask2_105215, 0.0); }));
Value c2_105217 = null; Value many4_105218 = undefined; Value want_105219 = undefined;
for (Walk t253253(({ const Value t253254[] = {(truthy(element(({ Value t253259 = G.KIND12_5038; element(t253259, g_105206); }), 4.0)) ? may_105216 : ({ Arr* t253255 = array(5); t253255->push(g_105206); spread(t253255, may_105216); t253255->push(({ Value t253256 = G.INSTEAD_5039; element(t253256, g_105206); })); t253255->push(({ const bool t253257 = less(pri_105205, Value(1.0), 1); !t253257 ? Value(t253257) : TX(14414); })); t253255->push(({ const bool t253258 = less(pri_105205, Value(1.0), 1); !t253258 ? Value(t253258) : TX(1332); })); Value{t253255}; }))}; construct(global(NM(492), SITE(163699)), t253254, uint32_t(1)); })); t253253.next();) { Value k_105224 = t253253.now();
{
if ((!truthy(k_105224) || !truthy(({ const Value t253260 = self; ({ const Value t253261[] = {k_105224, pri_105205}; invoke(t253260, NM(1270), SITE(163700), t253261, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_105205, Value(2.0), 1) && equal(k_105224, TX(1332))) && equal(element(ask2_105215, 0.0), TX(1344)))) {
continue;
}
(void)(g_105206 = k_105224);
(void)(many4_105218 = element(({ Value t253262 = G.KIND12_5038; element(t253262, g_105206); }), 3.0));
(void)(want_105219 = (!truthy(many4_105218) ? Value(0.0) : (truthy(({ const Value t253265 = one9_105212; truthy(t253265) ? t253265 : small11_105211; })) ? Value(1.0) : ({ const Value t253263[] = {Value(({ Value t253264 = add(S37_105214, Value(less(q2_105207, Value(0.62), 1))); (num(t253264) - double(less(q2_105207, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5046, undefined, t253263, uint32_t(3)); }))));
if (truthy((c2_105217 = ({ const Value t253266 = self; ({ const Value t253267[] = {g_105206, want_105219, many4_105218, (truthy(one9_105212) ? Value(1.0) : add(S37_105214, Value(1.0)))}; invoke(t253266, NM(1090), SITE(163701), t253267, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_105217) && less(pri_105205, Value(2.0), 1)) && equal(element(ask2_105215, 0.0), TX(1344)))) {
(void)(c2_105217 = ({ const Value t253268 = self; ({ const Value t253269[] = {(g_105206 = TX(1344)), Value(0.0), (many4_105218 = Value(1.0)), Value(1.0)}; invoke(t253268, NM(1090), SITE(163702), t253269, uint32_t(4)); }); }));
}
if (truthy(({ const bool t253272 = (!truthy(c2_105217) && less(pri_105205, Value(2.0), 1)); !t253272 ? Value(t253272) : ({ const Value t253270 = ask2_105215; ({ const Value t253271[] = {TX(1332)}; invoke(t253270, NM(306), SITE(163703), t253271, uint32_t(1)); }); }); }))) {
{
Value l_105225 = ({ Value t253274; t253274 = ({ const Value t253277 = ({ const Value t253275 = get(get(self, NM(1612), SITE(163704)), NM(3708), SITE(163705)); if (t253275.none()) goto L253273; ({ const Value t253276[] = {Value(function(w17947, "", 1, {S37_105214, self}, 2))}; invoke(t253275, NM(53), SITE(163706), t253276, uint32_t(1)); }); }); ({ const Value t253278[] = {Value(function(w17948, "", 2, {self}, 2))}; invoke(t253277, NM(68), SITE(163707), t253278, uint32_t(1)); }); }); L253273: t253274; });
if (truthy(({ Value t253280; t253280 = ({ const Value t253281 = l_105225; if (t253281.none()) goto L253279; lengthOf(t253281, SITE(163708)); }); L253279: t253280; }))) {
{
(void)(c2_105217 = element(l_105225, 0.0));
(void)(g_105206 = TX(1332));
(void)(many4_105218 = Value(1.0));
(void)(want_105219 = get(c2_105217, NM(198), SITE(163709)));
(void)({ Value t253283 = get(self, NM(3094), SITE(163711)); Value t253284 = get(c2_105217, NM(50), SITE(163712)); ({ const Value t253282 = get(self, NM(362), SITE(163710)); put(t253283, t253284, t253282); t253282; }); });
}
}
}
}
if (!truthy(c2_105217)) {
return ({ Value t253286; t253286 = ({ const Value t253287 = self; const Value t253288 = get(t253287, NM(2091), SITE(163713)); if (t253288.none()) goto L253285; ({ const Value t253289[] = {made(SHAPE(2491), {get(self, NM(153), SITE(163714)), get(self, NM(362), SITE(163715)), ({ const Value t253290 = ask2_105215; ({ const Value t253291[] = {TX(349)}; invoke(t253290, NM(17), SITE(163716), t253291, uint32_t(1)); }); }), pri_105205})}; call(t253288, t253287, t253289, uint32_t(1)); }); }); L253285: t253286; });
}
Value late3_105220 = add(wait_105208, Value((truthy(soon2_105209) ? (0.2 + (0.15 * num(({ const Value t253292 = self; invoke(t253292, NM(1347), SITE(163717), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t253293 = self; invoke(t253293, NM(1347), SITE(163718), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t253294 = self; ({ const Value t253295[] = {c2_105217, pri_105205, late3_105220, q2_105207, ({ Obj* t253296 = object(3); t253296->put(NM(3883), inHush_105213); copyInto(t253296, ({ const Value t253300 = element(({ Value t253297 = G.KIND12_5038; element(t253297, g_105206); }), 4.0); !truthy(t253300) ? t253300 : ({ const Value t253298 = self; ({ const Value t253299[] = {c2_105217}; invoke(t253298, NM(1128), SITE(163719), t253299, uint32_t(1)); }); }); })); copyInto(t253296, ({ const bool t253305 = !truthy(element(({ Value t253301 = G.KIND12_5038; element(t253301, g_105206); }), 4.0)); !t253305 ? Value(t253305) : made(SHAPE(374), {Value((truthy(({ const bool t253304 = !truthy(many4_105218); t253304 ? Value(t253304) : small11_105211; })) ? (0.4 + (0.6 * num(({ const Value t253302 = self; invoke(t253302, NM(1347), SITE(163720), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t253303 = self; invoke(t253303, NM(1347), SITE(163721), nullptr, uint32_t(0)); }))))))}); })); Value{t253296}; })}; invoke(t253294, NM(3908), SITE(163722), t253295, uint32_t(5)); }); });
if (truthy(({ const Value t253307 = ({ const bool t253306 = !truthy(many4_105218); t253306 ? Value(t253306) : small11_105211; }); truthy(t253307) ? t253307 : one9_105212; }))) {
return undefined;
}
double more8_105221 = Jmin(2.0, num(({ Value t253309 = add(layers_105210, Value(((({ Value t253308 = want_105219; (num(t253308) - num(get(c2_105217, NM(198), SITE(163723)))); }) > 1.0) ? 1.0 : 0.0))); add(t253309, Value(((less(q2_105207, Value(0.8), 1) && less(S37_105214, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_105222 = Jsign(num(({ const Value t253311 = get(({ Value t253310 = get(self, NM(483), SITE(163724)); element(t253310, (num(lengthOf(get(self, NM(483), SITE(163725)), SITE(163726))) - 1.0)); }), NM(930), SITE(163727)); truthy(t253311) ? t253311 : Value(1.0); })));
{ double i_105229 = 0.0;
for (; (i_105229 < more8_105221); (i_105229 = (i_105229 + 1.0))) {
{
Value d_105230 = ({ const Value t253313 = self; ({ const Value t253314[] = {g_105206, want_105219, many4_105218}; invoke(t253313, NM(1090), SITE(163728), t253314, uint32_t(3)); }); });
if (!truthy(d_105230)) {
break;
}
(void)(side8_105222 = (-side8_105222));
(void)({ const Value t253315 = self; ({ const Value t253316[] = {d_105230, pri_105205, ({ Value t253318 = add(late3_105220, Value(0.12)); add(t253318, Value((0.4 * num(({ const Value t253317 = self; invoke(t253317, NM(1347), SITE(163729), nullptr, uint32_t(0)); }))))); }), q2_105207, made(SHAPE(2492), {Value((0.4 + (0.4 * num(({ const Value t253319 = self; invoke(t253319, NM(1347), SITE(163730), nullptr, uint32_t(0)); }))))), Value(({ double t253321 = side8_105222; (t253321 * (0.3 + (0.5 * num(({ const Value t253320 = self; invoke(t253320, NM(1347), SITE(163731), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t253315, NM(3908), SITE(163732), t253316, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 153516
Value w18077(const Call& c) { (void)c;     Value e_105487 = c[0]; 
return Value((({ double t254522 = ({ Value t254519 = ({ const Value t254515 = e_105487; ({ const Value t254516[] = {TX(237)}; invoke(t254515, NM(54), SITE(164689), t254516, uint32_t(1)); }); }); (num(t254519) * num(({ const Value t254517 = e_105487; ({ const Value t254518[] = {Value((-1.0)), Value(4.0)}; invoke(t254517, NM(405), SITE(164690), t254518, uint32_t(2)); }); }))); }); (t254522 * num(({ const Value t254520 = e_105487; ({ const Value t254521[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t254520, NM(438), SITE(164691), t254521, uint32_t(3)); }); }))); }) * 0.7));
}
// function 153551
Value w18109(const Call& c) { Globals& G = *now_; (void)c;     Value e_105519 = c[0]; 
return Value((({ Value t254715 = ({ Value t254712 = ({ const Value t254709[] = {e_105519, TX(8583)}; call(G.at15_5054, undefined, t254709, uint32_t(2)); }); add(t254712, Value((0.7 * num(({ const Value t254710 = e_105519; ({ const Value t254711[] = {TX(8632)}; invoke(t254710, NM(54), SITE(164785), t254711, uint32_t(1)); }); }))))); }); (num(t254715) * num(({ const Value t254713 = e_105519; ({ const Value t254714[] = {Value(0.0), Value(6.0)}; invoke(t254713, NM(405), SITE(164786), t254714, uint32_t(2)); }); }))); }) * 0.6));
}
// function 153810
Value w18301(const Call& c) { (void)c;     Value e_105719 = c[0]; 
return Value((({ Value t255947 = ({ Value t255943 = get(e_105719, NM(352), SITE(165376)); add(t255943, Value((0.5 * num(get(e_105719, NM(3949), SITE(165377)))))); }); (num(t255947) * num(({ Value t255946 = ({ const Value t255944 = e_105719; ({ const Value t255945[] = {TX(97), TX(2044)}; invoke(t255944, NM(54), SITE(165378), t255945, uint32_t(2)); }); }); add(t255946, Value((0.5 * double(equal(get(e_105719, NM(404), SITE(165379)), TX(14459)))))); }))); }) * 0.55));
}
// function 153862
Value w18349(const Call& c) { (void)c;     Value e_105767 = c[0]; 
return Value((({ double t256261 = ({ Value t256258 = ({ const Value t256255 = e_105767; ({ const Value t256256[] = {TX(14451)}; invoke(t256255, NM(54), SITE(165556), t256256, uint32_t(1)); }); }); (num(t256258) * num(({ Value t256257 = get(e_105767, NM(3949), SITE(165557)); add(t256257, Value((0.3 * num(get(e_105767, NM(352), SITE(165558)))))); }))); }); (t256261 * num(({ const Value t256259 = e_105767; ({ const Value t256260[] = {Value(90.0), Value(170.0)}; invoke(t256259, NM(438), SITE(165559), t256260, uint32_t(2)); }); }))); }) * 0.6));
}
// function 154647
Value w18475(const Call& c) { (void)c;     const Value t257806 = c[0]; needObject(t257806); Value title_106150 = get(t257806, NM(82), SITE(166937)); Value by3_106151 = get(t257806, NM(1612), SITE(166938)); Value land2_106152 = get(t257806, NM(79), SITE(166939)); 
return made(SHAPE(2534), {title_106150, by3_106151, land2_106152});
}
// function 156234
Value w18692(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_106931 = c.fn->held_()[0]; const Value day17_106933 = c.fn->held_()[1]; const Value H6_106932 = c.fn->held_()[2];  Value k2_106937 = c[0]; 
return ({ const Value t260422 = ({ const Value t260420 = ({ Value t260418 = get(get(self, NM(188), SITE(169290)), NM(159), SITE(169291)); element(t260418, add(TX(14562), k2_106937)); }); !truthy(t260420) ? t260420 : ({ Value t260419 = element(get(self, NM(188), SITE(169292)), o_106931); element(t260419, add(TX(14562), k2_106937)); }); }); !truthy(t260422) ? t260422 : Value(!({ double t260421 = (num(day17_106933) - num(element(H6_106932, add(TX(14562), k2_106937)))); (t260421 < G.AGAIN2_5125); })); });
}
// function 157720
Value w18820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_107550 = c[0]; 
return ({ const Value t262393 = self; ({ const Value t262394[] = {v_107550}; invoke(t262393, NM(61), SITE(170971), t262394, uint32_t(1)); }); });
}
// function 160720
Value w19104(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_108962 = c[0]; 
(void)({ const Value t266303 = global(NM(2462), SITE(174702)); ({ const Value t266304[] = {TX(14125), get(e_108962, NM(2771), SITE(174703))}; invoke(t266303, NM(32), SITE(174704), t266304, uint32_t(2)); }); });
(void)({ const Value t266305 = null; set(self, NM(2873), t266305, SITE(174705)); t266305; });
(void)({ const Value t266306 = TX(14128); set(self, NM(3772), t266306, SITE(174706)); t266306; });
return undefined;
}
// step 160886
Value w19123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109023 = c[0]; Value dt_109024 = c[1]; 
(void)({ const Value t266512 = self; invoke(t266512, NM(775), SITE(174923), nullptr, uint32_t(0)); });
if (truthy(({ const Value t266516 = ({ const bool t266513 = !truthy(get(self, NM(1428), SITE(174924))); !t266513 ? Value(t266513) : get(self, NM(1582), SITE(174925)); }); !truthy(t266516) ? t266516 : Value(!truthy(({ const Value t266514 = get(self, NM(1582), SITE(174926)); ({ const Value t266515[] = {dt_109024}; invoke(t266514, NM(496), SITE(174927), t266515, uint32_t(1)); }); }))); }))) {
(void)({ const Value t266517 = self; invoke(t266517, NM(2548), SITE(174928), nullptr, uint32_t(0)); });
}
(void)({ const Value t266518 = self; invoke(t266518, NM(399), SITE(174929), nullptr, uint32_t(0)); });
if (truthy(({ const Value t266520 = get(self, NM(414), SITE(174930)); !truthy(t266520) ? t266520 : Value(({ Value t266519 = get(self, NM(2196), SITE(174931)); !equal(t266519, get(self, NM(50), SITE(174932))); })); }))) {
{
(void)({ const Value t266521 = get(self, NM(50), SITE(174933)); set(self, NM(2196), t266521, SITE(174934)); t266521; });
Value n3_109042 = get(self, NM(414), SITE(174935));
(void)({ const Value t266522[] = {({ const Value t266528 = ({ const Value t266527 = element(n3_109042, ({ Value t266524; t266524 = ({ const Value t266526 = get(({ Value t266525 = G.LANDS3_3659; element(t266525, get(get(self, NM(200), SITE(174936)), NM(79), SITE(174937))); }), NM(785), SITE(174938)); if (t266526.none()) goto L266523; get(t266526, NM(786), SITE(174939)); }); L266523: t266524; })); truthy(t266527) ? t266527 : element(n3_109042, get(self, NM(50), SITE(174940))); }); truthy(t266528) ? t266528 : get(n3_109042, NM(753), SITE(174941)); })}; call(G.useHorns_1127, undefined, t266522, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2550), SITE(174942)), null)) {
(void)f1896();
}
Value q2_109025 = ({ const Value t266532 = ({ const Value t266529[] = {Value(({ Value t266531 = get(t_109023, NM(153), SITE(174943)); (num(t266531) - num(({ const Value t266530 = get(self, NM(2550), SITE(174944)); !t266530.none() ? t266530 : get(t_109023, NM(153), SITE(174945)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp32_5268, undefined, t266529, uint32_t(3)); }); truthy(t266532) ? t266532 : Value(0.0); });
(void)({ const Value t266535 = (truthy(({ const Value t266533 = global(NM(640), SITE(174948)); ({ const Value t266534[] = {get(t_109023, NM(153), SITE(174949))}; invoke(t266533, NM(1299), SITE(174950), t266534, uint32_t(1)); }); })) ? get(t_109023, NM(153), SITE(174946)) : get(self, NM(2550), SITE(174947))); set(self, NM(2550), t266535, SITE(174951)); t266535; });
(void)({ const Value t266536 = self; const Value t266538 = get(t266536, NM(154), SITE(174952)); const Value t266539 = add(t266538, ({ const Value t266542 = ({ const Value t266541 = self; Value t266540 = get(t266541, NM(1000), SITE(174953)); if (!truthy(t266540)) { t266540 = construct(G.Beat2_5226, nullptr, uint32_t(0)); set(t266541, NM(1000), t266540, SITE(174954)); } t266540; }); ({ const Value t266543[] = {dt_109024, q2_109025}; invoke(t266542, NM(441), SITE(174955), t266543, uint32_t(2)); }); })); set(t266536, NM(154), t266539, SITE(174956)); t266539; });
Value a2_109026 = get(self, NM(1864), SITE(174957)); Value v_109027 = ({ const Value t266545 = ({ const Value t266544 = get(t_109023, NM(1515), SITE(174958)); !t266544.none() ? t266544 : Value((num(get(t_109023, NM(1959), SITE(174959))) / 3.6)); }); truthy(t266545) ? t266545 : Value(0.0); }); Value i_109028 = ({ const Value t266546 = get(self, NM(3778), SITE(174960)); invoke(t266546, NM(1099), SITE(174961), nullptr, uint32_t(0)); });
(void)({ const Value t266547 = self; ({ const Value t266548[] = {v_109027, dt_109024}; invoke(t266547, NM(2190), SITE(174962), t266548, uint32_t(2)); }); });
(void)({ const Value t266549 = self; const Value t266551 = get(t266549, NM(1864), SITE(174963)); const Value t266552 = add(t266551, ({ const Value t266553 = self; ({ const Value t266554[] = {v_109027, q2_109025}; invoke(t266553, NM(219), SITE(174964), t266554, uint32_t(2)); }); })); set(t266549, NM(1864), t266552, SITE(174965)); t266552; });
(void)({ const Value t266555 = self; const Value t266557 = get(t266555, NM(2558), SITE(174966)); const Value t266558 = add(t266557, Value((std::fabs(num(v_109027)) * num(q2_109025)))); set(t266555, NM(2558), t266558, SITE(174967)); t266558; });
if (truthy(get(self, NM(2495), SITE(174968)))) {
(void)({ const Value t266562 = ({ const Value t266560 = self; Value t266559 = get(t266560, NM(4086), SITE(174969)); if (!truthy(t266559)) { t266559 = ({ const Value t266561[] = {self}; construct(G.Reins_5244, t266561, uint32_t(1)); }); set(t266560, NM(4086), t266559, SITE(174970)); } t266559; }); ({ const Value t266563[] = {t_109023, q2_109025, v_109027}; invoke(t266562, NM(441), SITE(174971), t266563, uint32_t(3)); }); });
} else {
if (truthy(({ Value t266565; t266565 = ({ const Value t266566 = get(self, NM(4086), SITE(174972)); if (t266566.none()) goto L266564; get(t266566, NM(571), SITE(174973)); }); L266564: t266565; }))) {
(void)({ const Value t266567 = get(self, NM(4086), SITE(174974)); invoke(t266567, NM(1084), SITE(174975), nullptr, uint32_t(0)); });
}
}
if (!equal(get(self, NM(355), SITE(174976)), i_109028)) {
{
(void)({ const Value t266568 = i_109028; set(self, NM(355), t266568, SITE(174977)); t266568; });
(void)({ const Value t266569 = ({ 0.0; undefined; }); set(self, NM(1507), t266569, SITE(174978)); t266569; });
(void)({ const Value t266570 = get(self, NM(2161), SITE(174979)); ({ const Value t266571[] = {i_109028, ({ Obj* t266572 = object(2); copyInto(t266572, ({ const Value t266573 = get(self, NM(3778), SITE(174980)); invoke(t266573, NM(2394), SITE(174981), nullptr, uint32_t(0)); })); t266572->put(NM(1443), null); Value{t266572}; })}; invoke(t266570, NM(2492), SITE(174982), t266571, uint32_t(2)); }); });
}
}
{
Value T6_109043 = ({ const Value t266575 = get(self, NM(150), SITE(174983)); !truthy(t266575) ? t266575 : get(({ const Value t266574[] = {get(self, NM(150), SITE(174984))}; call(G.liveOf_2204, undefined, t266574, uint32_t(1)); }), NM(785), SITE(174985)); }); Value d_109044 = ({ const Value t266579 = ({ Value t266577; t266577 = ({ const Value t266578 = get(self, NM(1060), SITE(174986)); if (t266578.none()) goto L266576; get(t266578, NM(742), SITE(174987)); }); L266576: t266577; }); truthy(t266579) ? t266579 : Value(0.0); }); Value e_109045 = ({ const Value t266580[] = {Value(((num(d_109044) - 0.5) / 6.5))}; call(G.clamp32_5268, undefined, t266580, uint32_t(1)); });
(void)({ Value t266588 = get(self, NM(2161), SITE(174992)); ({ const double t266587 = (truthy(T6_109043) ? (({ double t266586 = G.OURS_269; (t266586 + ({ Value t266585 = ({ const Value t266581[] = {({ const Value t266582 = get(self, NM(150), SITE(174988)); ({ const Value t266583[] = {get(self, NM(1864), SITE(174989))}; invoke(t266582, NM(147), SITE(174990), t266583, uint32_t(1)); }); }), get(T6_109043, NM(590), SITE(174991))}; call(G.oursAt_277, undefined, t266581, uint32_t(2)); }); (num(t266585) * (1.0 - ({ double t266584 = (num(e_109045) * num(e_109045)); (t266584 * (3.0 - (2.0 * num(e_109045)))); }))); })); }) - num(d_109044)) : G.OURS_269); set(t266588, NM(139), Value(t266587), SITE(174993)); t266587; }); });
Value S37_109046 = get(self, NM(2161), SITE(174994));
(void)({ const double t266590 = ({ double t266589 = G.OURS_269; (t266589 - num(get(S37_109046, NM(139), SITE(174995)))); }); set(S37_109046, NM(115), Value(t266590), SITE(174996)); t266590; });
(void)({ const double t266591 = (num(lengthOf(element(G.ART_1027, i_109028), SITE(174997))) / 2.0); set(S37_109046, NM(371), Value(t266591), SITE(174998)); t266591; });
(void)({ const Value t266596 = (truthy(({ const Value t266595 = get(self, NM(1428), SITE(175003)); !truthy(t266595) ? t266595 : ({ Value t266593; t266593 = ({ const Value t266594 = get(self, NM(1582), SITE(175004)); if (t266594.none()) goto L266592; get(t266594, NM(1497), SITE(175005)); }); L266592: t266593; }); })) ? get(get(get(get(self, NM(1582), SITE(174999)), NM(1497), SITE(175000)), NM(1148), SITE(175001)), NM(391), SITE(175002)) : Value(0.0)); set(S37_109046, NM(391), t266596, SITE(175006)); t266596; });
(void)({ const Value t266599 = ({ const Value t266597 = self; ({ const Value t266598[] = {get(S37_109046, NM(115), SITE(175007))}; invoke(t266597, NM(4091), SITE(175008), t266598, uint32_t(1)); }); }); set(S37_109046, NM(1499), t266599, SITE(175009)); t266599; });
{
Value R5_109047 = ({ Value t266601; t266601 = ({ const Value t266602 = T6_109043; if (t266602.none()) goto L266600; get(t266602, NM(66), SITE(175010)); }); L266600: t266601; });
(void)({ const double t266605 = (truthy(({ const Value t266604 = ({ const Value t266603 = R5_109047; !truthy(t266603) ? t266603 : Value(!truthy(d_109044)); }); !truthy(t266604) ? t266604 : Value(less(get(R5_109047, NM(590), SITE(175012)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R5_109047, NM(1521), SITE(175011))))) : 0.0); set(S37_109046, NM(3722), Value(t266605), SITE(175013)); t266605; });
}
}
(void)({ const Value t266606 = get(self, NM(2161), SITE(175014)); ({ const Value t266607[] = {t_109023, dt_109024, get(self, NM(1864), SITE(175015))}; invoke(t266606, NM(441), SITE(175016), t266607, uint32_t(3)); }); });
(void)({ const Value t266608 = self; ({ const Value t266609[] = {t_109023, dt_109024, i_109028}; invoke(t266608, NM(4092), SITE(175017), t266609, uint32_t(3)); }); });
(void)({ const Value t266610 = self; const Value t266612 = get(t266610, NM(754), SITE(175018)); const Value t266613 = add(t266612, Value(((num(({ const Value t266614 = get(t_109023, NM(2728), SITE(175019)); truthy(t266614) ? t266614 : get(t_109023, NM(1959), SITE(175020)); })) / 3.6) * num(q2_109025)))); set(t266610, NM(754), t266613, SITE(175021)); t266613; });
Value rate_109029 = ({ Value t266615 = get(self, NM(150), SITE(175022)); Value t266616 = get(get(self, NM(200), SITE(175023)), NM(521), SITE(175024)); f1909(t266615, t266616, get(self, NM(133), SITE(175025))); });
(void)({ const Value t266618 = ({ const Value t266617[] = {get(self, NM(133), SITE(175026)), rate_109029, dt_109024}; call(G.clock2_823, undefined, t266617, uint32_t(3)); }); set(self, NM(133), t266618, SITE(175027)); t266618; });
(void)({ const Value t266619 = self; ({ const Value t266620[] = {dt_109024}; invoke(t266619, NM(4093), SITE(175028), t266620, uint32_t(1)); }); });
(void)({ const Value t266621 = get(self, NM(2425), SITE(175029)); ({ const Value t266622[] = {dt_109024, made(SHAPE(1198), {get(self, NM(1864), SITE(175030)), v_109027, get(self, NM(133), SITE(175031)), rate_109029, get(get(self, NM(2161), SITE(175032)), NM(115), SITE(175033))})}; invoke(t266621, NM(441), SITE(175034), t266622, uint32_t(2)); }); });
Value tank3_109030 = ({ const Value t266623 = get(self, NM(3778), SITE(175035)); invoke(t266623, NM(557), SITE(175036), nullptr, uint32_t(0)); }); double left_109031 = (num(tank3_109030) - num(get(t_109023, NM(2552), SITE(175037)))); double space2_109032 = Jmax(0.0, Jmin(left_109031, ({ Value t266626 = ({ const Value t266624 = (less(get(self, NM(2214), SITE(175039)), Value(0.0), 1) ? get(self, NM(1462), SITE(175038)) : Value(left_109031)); set(self, NM(1462), t266624, SITE(175040)); t266624; }); (num(t266626) - num(({ const Value t266625 = get(self, NM(2214), SITE(175041)); truthy(t266625) ? t266625 : Value(0.0); }))); })));
if ((left_109031 > 0.6)) {
(void)({ const bool t266627 = false; set(self, NM(4094), Value(t266627), SITE(175042)); t266627; });
} else {
if (((space2_109032 < 0.05) || !less(get(self, NM(1231), SITE(175043)), Value(0.0), 1))) {
(void)({ const bool t266628 = true; set(self, NM(4094), Value(t266628), SITE(175044)); t266628; });
}
}
Value low9_109033 = ({ const bool t266631 = !truthy(get(self, NM(2495), SITE(175045))); !t266631 ? Value(t266631) : ({ const Value t266629 = self; ({ const Value t266630[] = {t_109023, v_109027, i_109028}; invoke(t266629, NM(376), SITE(175046), t266630, uint32_t(3)); }); }); });
if (truthy(low9_109033)) {
(void)({ const bool t266632 = true; set(self, NM(2553), Value(t266632), SITE(175047)); t266632; });
}
if (truthy(get(self, NM(2495), SITE(175048)))) {
(void)({ const bool t266634 = ({ const bool t266633 = false; set(self, NM(2553), Value(t266633), SITE(175049)); t266633; }); set(self, NM(556), Value(t266634), SITE(175050)); t266634; });
}
Value D10_109034 = get(self, NM(1060), SITE(175051)); Value booked_109035 = get(D10_109034, NM(391), SITE(175052)); Value inside12_109036 = get(D10_109034, NM(419), SITE(175053)); Value missed_109037 = get(D10_109034, NM(3086), SITE(175054)); Value pressed2_109038 = ({ const Value t266636 = ({ const Value t266635 = get(self, NM(556), SITE(175055)); truthy(t266635) ? t266635 : get(self, NM(2553), SITE(175056)); }); !truthy(t266636) ? t266636 : Value(!truthy(get(D10_109034, NM(1269), SITE(175057)))); }); Value f3_109039 = ({ const Value t266654 = ({ const Value t266637 = D10_109034; ({ const Value t266638[] = {made(SHAPE(2658), {Value((0.95 * ({ double t266643 = (1.0 - (0.32 * num(({ const Value t266639[] = {({ const Value t266640 = get(self, NM(4095), SITE(175058)); truthy(t266640) ? t266640 : Value(0.0); })}; call(G.clamp32_5268, undefined, t266639, uint32_t(1)); })))); (t266643 - (0.5 * num(({ const Value t266641[] = {({ const Value t266642 = get(self, NM(4096), SITE(175059)); truthy(t266642) ? t266642 : Value(0.0); })}; call(G.clamp32_5268, undefined, t266641, uint32_t(1)); })))); }))), get(self, NM(1864), SITE(175060)), v_109027, q2_109025, ({ const Value t266644 = get(self, NM(556), SITE(175061)); truthy(t266644) ? t266644 : get(self, NM(2553), SITE(175062)); }), ({ const Value t266645 = get(t_109023, NM(1508), SITE(175063)); !t266645.none() ? t266645 : Value(1.0); }), Value((truthy(get(self, NM(4094), SITE(175064))) ? 0.0 : space2_109032)), tank3_109030, Value((truthy(({ Value t266647; t266647 = ({ const Value t266649 = get(({ const Value t266648 = get(self, NM(3778), SITE(175065)); invoke(t266648, NM(4077), SITE(175066), nullptr, uint32_t(0)); }), NM(2503), SITE(175067)); if (t266649.none()) goto L266646; get(t266649, NM(1060), SITE(175068)); }); L266646: t266647; })) ? 1.0 : 0.0)), Value(less(get(t_109023, NM(2570), SITE(175069)), Value(30.0), 0)), lengthOf(element(G.ART_1027, i_109028), SITE(175070)), ({ const Value t266651 = get(({ const Value t266650[] = {get(self, NM(150), SITE(175071))}; call(G.liveOf_2204, undefined, t266650, uint32_t(1)); }), NM(1512), SITE(175072)); invoke(t266651, NM(1148), SITE(175073), nullptr, uint32_t(0)); }), (truthy(get(get(D10_109034, NM(2417), SITE(175077)), NM(2137), SITE(175078))) ? ({ const Value t266653 = get(({ const Value t266652[] = {get(self, NM(150), SITE(175074))}; call(G.liveOf_2204, undefined, t266652, uint32_t(1)); }), NM(1512), SITE(175075)); invoke(t266653, NM(3042), SITE(175076), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t266637, NM(441), SITE(175079), t266638, uint32_t(1)); }); }); set(self, NM(478), t266654, SITE(175080)); t266654; });
(void)({ a2_109026; undefined; });
(void)({ const Value t266655 = tank3_109030; set(self, NM(557), t266655, SITE(175081)); t266655; });
(void)({ const double t266657 = (less(get(f3_109039, NM(560), SITE(175083)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t266656 = get(self, NM(1231), SITE(175082)); truthy(t266656) ? t266656 : Value(0.0); })) - num(dt_109024)))); set(self, NM(1231), Value(t266657), SITE(175084)); t266657; });
(void)({ const bool t266658 = false; set(self, NM(2553), Value(t266658), SITE(175085)); t266658; });
{
Value lit8_109048 = ({ const Value t266661 = ({ const Value t266660 = ({ const Value t266659 = get(self, NM(4097), SITE(175086)); !truthy(t266659) ? t266659 : Value((std::fabs(num(v_109027)) > 0.3)); }); !truthy(t266660) ? t266660 : Value(!less(get(t_109023, NM(1506), SITE(175087)), Value(0.0), 2)); }); !truthy(t266661) ? t266661 : Value((Jmod(num(get(self, NM(154), SITE(175088))), 0.76) < 0.38)); });
if (!equal(lit8_109048, Value(!!truthy(get(self, NM(4098), SITE(175089)))))) {
{
(void)({ const Value t266662 = lit8_109048; set(self, NM(4098), t266662, SITE(175090)); t266662; });
(void)({ const Value t266663 = get(self, NM(3778), SITE(175091)); ({ const Value t266664[] = {TX(2972), made(SHAPE(1179), {Value(122.0), Value((truthy(lit8_109048) ? 1.0 : 0.0))})}; invoke(t266663, NM(2494), SITE(175092), t266664, uint32_t(2)); }); });
}
}
}
{
Value g_109049 = ({ const Value t266665 = get(self, NM(3778), SITE(175093)); invoke(t266665, NM(4077), SITE(175094), nullptr, uint32_t(0)); }); Value lead_109050 = ({ const Value t266666[] = {D10_109034, get(({ const Value t266667[] = {get(self, NM(150), SITE(175095))}; call(G.liveOf_2204, undefined, t266667, uint32_t(1)); }), NM(785), SITE(175096)), v_109027}; call(G.keepRight_5205, undefined, t266666, uint32_t(3)); }); Value a__109051 = ({ const Value t266670 = ({ const Value t266669 = self; Value t266668 = get(t266669, NM(4099), SITE(175097)); if (!truthy(t266668)) { t266668 = construct(G.Aid_5221, nullptr, uint32_t(0)); set(t266669, NM(4099), t266668, SITE(175098)); } t266668; }); ({ const Value t266671[] = {(truthy(({ const bool t266674 = (!truthy(get(self, NM(590), SITE(175114))) && !truthy(get(self, NM(2495), SITE(175115)))); !t266674 ? Value(t266674) : ({ const Value t266673[] = {get(g_109049, NM(2503), SITE(175116))}; call(G.helps_5227, undefined, t266673, uint32_t(1)); }); })) ? made(SHAPE(2659), {v_109027, q2_109025, D10_109034, lead_109050, Value(less(get(g_109049, NM(465), SITE(175099)), Value(1.0), 1)), get(g_109049, NM(1994), SITE(175100)), get(g_109049, NM(704), SITE(175101)), get(get(g_109049, NM(2503), SITE(175102)), NM(113), SITE(175103)), Value(less(get(get(g_109049, NM(2503), SITE(175104)), NM(1416), SITE(175105)), Value(0.0), 1)), get(t_109023, NM(38), SITE(175106)), get(t_109023, NM(0), SITE(175107)), get(({ const Value t266672 = get(self, NM(3778), SITE(175108)); invoke(t266672, NM(2394), SITE(175109), nullptr, uint32_t(0)); }), NM(1992), SITE(175110)), get(t_109023, NM(1973), SITE(175111)), get(t_109023, NM(2569), SITE(175112)), get(t_109023, NM(2563), SITE(175113))}) : made(SHAPE(2660), {made(SHAPE(2661), {null})}))}; invoke(t266670, NM(441), SITE(175117), t266671, uint32_t(1)); }); });
Value a3_109052 = a__109051;
Value T6_109053 = get(({ const Value t266675[] = {get(self, NM(150), SITE(175118))}; call(G.liveOf_2204, undefined, t266675, uint32_t(1)); }), NM(785), SITE(175119));
(void)({ const bool t266676 = false; set(T6_109053, NM(2926), Value(t266676), SITE(175120)); t266676; });
if (truthy(get(self, NM(2495), SITE(175121)))) {
{
(void)(a3_109052 = get(get(self, NM(4086), SITE(175122)), NM(1561), SITE(175123)));
(void)({ Value t266678; t266678 = ({ const Value t266679 = get(self, NM(2597), SITE(175124)); if (t266679.none()) goto L266677; invoke(t266679, NM(199), SITE(175125), nullptr, uint32_t(0)); }); L266677: t266678; });
(void)({ const double t266680 = 0.0; set(self, NM(4100), Value(t266680), SITE(175126)); t266680; });
(void)({ const bool t266681 = false; set(T6_109053, NM(2162), Value(t266681), SITE(175127)); t266681; });
(void)({ const double t266682 = 0.0; set(T6_109053, NM(2962), Value(t266682), SITE(175128)); t266682; });
}
} else {
if (truthy(({ const Value t266687 = ({ const Value t266686 = ({ const Value t266685 = ({ const bool t266684 = !truthy(a3_109052); !t266684 ? Value(t266684) : ({ const Value t266683[] = {get(g_109049, NM(2503), SITE(175129))}; call(G.helps_5227, undefined, t266683, uint32_t(1)); }); }); !truthy(t266685) ? t266685 : Value(!truthy(get(self, NM(590), SITE(175130)))); }); !truthy(t266686) ? t266686 : Value(!truthy(get(D10_109034, NM(391), SITE(175131)))); }); !truthy(t266687) ? t266687 : Value(!truthy(get(D10_109034, NM(419), SITE(175132)))); }))) {
{
Value E2_109054 = (truthy(({ const bool t266692 = less(v_109027, Value(0.5), 1); t266692 ? Value(t266692) : ({ Value t266690; t266690 = ({ const Value t266691 = get(self, NM(4102), SITE(175135)); if (t266691.none()) goto L266689; get(t266691, NM(132), SITE(175136)); }); L266689: t266690; }); })) ? ({ const Value t266688 = get(T6_109053, NM(1508), SITE(175133)); invoke(t266688, NM(4101), SITE(175134), nullptr, uint32_t(0)); }) : null); Value e_109055 = ({ const Value t266695 = ({ const Value t266694 = self; Value t266693 = get(t266694, NM(4102), SITE(175137)); if (!truthy(t266693)) { t266693 = construct(G.Ease_5222, nullptr, uint32_t(0)); set(t266694, NM(4102), t266693, SITE(175138)); } t266693; }); ({ const Value t266696[] = {made(SHAPE(2662), {v_109027, q2_109025, (truthy(({ const bool t266700 = less(v_109027, Value(0.5), 1); t266700 ? Value(t266700) : get(get(self, NM(4102), SITE(175141)), NM(132), SITE(175142)); })) ? ({ const Value t266697[] = {E2_109054, ({ const Value t266698 = T6_109053; ({ const Value t266699[] = {get(self, NM(1864), SITE(175139))}; invoke(t266698, NM(4101), SITE(175140), t266699, uint32_t(1)); }); })}; call(G.ahead2_5223, undefined, t266697, uint32_t(2)); }) : null), (truthy(E2_109054) ? Value(0.0) : get(g_109049, NM(1994), SITE(175143))), (truthy(E2_109054) ? Value(0.0) : get(g_109049, NM(704), SITE(175144))), (truthy(E2_109054) ? Value(0.0) : get(t_109023, NM(2563), SITE(175145))), get(get(g_109049, NM(2503), SITE(175146)), NM(113), SITE(175147)), get(t_109023, NM(38), SITE(175148)), get(t_109023, NM(0), SITE(175149)), get(({ const Value t266701 = get(self, NM(3778), SITE(175150)); invoke(t266701, NM(2394), SITE(175151), nullptr, uint32_t(0)); }), NM(1992), SITE(175152)), get(t_109023, NM(1973), SITE(175153)), get(t_109023, NM(2569), SITE(175154))})}; invoke(t266695, NM(441), SITE(175155), t266696, uint32_t(1)); }); });
(void)({ const bool t266702 = !!truthy(e_109055); set(T6_109053, NM(2926), Value(t266702), SITE(175156)); t266702; });
(void)(a3_109052 = e_109055);
Value F7_109056 = ({ const Value t266704 = self; Value t266703 = get(t266704, NM(2597), SITE(175157)); if (!truthy(t266703)) { t266703 = construct(G.Follow_5225, nullptr, uint32_t(0)); set(t266704, NM(2597), t266703, SITE(175158)); } t266703; });
if (truthy(({ const bool t266705 = !truthy(a3_109052); !t266705 ? Value(t266705) : get(D10_109034, NM(419), SITE(175159)); }))) {
{
(void)(a3_109052 = (truthy(({ const Value t266706 = get(F7_109056, NM(132), SITE(175160)); !truthy(t266706) ? t266706 : Value(less(get(F7_109056, NM(1272), SITE(175161)), Value(0.0), 1)); })) ? made(SHAPE(2622), {Value(0.0), Value(0.0), Value(false), listed({TX(3105)})}) : null));
(void)({ const Value t266707 = F7_109056; invoke(t266707, NM(199), SITE(175162), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_109052)) {
(void)(a3_109052 = ({ const Value t266708 = F7_109056; ({ const Value t266709[] = {made(SHAPE(2663), {v_109027, q2_109025, (truthy(({ const bool t266714 = less(v_109027, Value(0.5), 1); t266714 ? Value(t266714) : ({ const Value t266713 = get(F7_109056, NM(132), SITE(175167)); !truthy(t266713) ? t266713 : Value(less(get(F7_109056, NM(1272), SITE(175168)), Value(0.0), 1)); }); })) ? ({ const Value t266710[] = {(less(v_109027, Value(23.0), 0) ? ({ const Value t266711 = T6_109053; invoke(t266711, NM(1096), SITE(175163), nullptr, uint32_t(0)); }) : null), ((less(get(t_109023, NM(2563), SITE(175165)), Value(0.0), 1) || less(get(F7_109056, NM(1272), SITE(175166)), Value(0.0), 1)) ? ({ const Value t266712 = T6_109053; invoke(t266712, NM(1181), SITE(175164), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5223, undefined, t266710, uint32_t(2)); }) : null), get(g_109049, NM(1994), SITE(175169)), get(g_109049, NM(704), SITE(175170)), get(t_109023, NM(2563), SITE(175171)), get(t_109023, NM(760), SITE(175172)), get(t_109023, NM(704), SITE(175173)), ({ Value t266716; t266716 = ({ const Value t266717 = get(self, NM(3778), SITE(175174)); const Value t266718 = get(t266717, NM(1745), SITE(175175)); if (t266718.none()) goto L266715; call(t266718, t266717, nullptr, uint32_t(0)); }); L266715: t266716; })})}; invoke(t266708, NM(441), SITE(175176), t266709, uint32_t(1)); }); }));
} else {
(void)({ const Value t266719 = F7_109056; invoke(t266719, NM(496), SITE(175177), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266720 = get(F7_109056, NM(1509), SITE(175178)); set(self, NM(4100), t266720, SITE(175179)); t266720; });
(void)({ const Value t266721 = get(F7_109056, NM(132), SITE(175180)); set(T6_109053, NM(2162), t266721, SITE(175181)); t266721; });
(void)({ const Value t266724 = ({ const Value t266723 = ({ const Value t266722 = get(t_109023, NM(2563), SITE(175182)); truthy(t266722) ? t266722 : get(F7_109056, NM(1272), SITE(175183)); }); truthy(t266723) ? t266723 : Value(0.0); }); set(T6_109053, NM(2962), t266724, SITE(175184)); t266724; });
}
} else {
{
(void)({ Value t266726; t266726 = ({ const Value t266727 = get(self, NM(2597), SITE(175185)); if (t266727.none()) goto L266725; invoke(t266727, NM(199), SITE(175186), nullptr, uint32_t(0)); }); L266725: t266726; });
(void)({ const double t266728 = 0.0; set(self, NM(4100), Value(t266728), SITE(175187)); t266728; });
(void)({ const bool t266729 = false; set(T6_109053, NM(2162), Value(t266729), SITE(175188)); t266729; });
(void)({ const Value t266731 = ({ const Value t266730 = get(t_109023, NM(2563), SITE(175189)); truthy(t266730) ? t266730 : Value(0.0); }); set(T6_109053, NM(2962), t266731, SITE(175190)); t266731; });
}
}
}
(void)({ const Value t266732 = a3_109052; set(self, NM(4103), t266732, SITE(175191)); t266732; });
(void)({ Value t266734; t266734 = ({ const Value t266735 = get(self, NM(3778), SITE(175192)); const Value t266736 = get(t266735, NM(4103), SITE(175193)); if (t266736.none()) goto L266733; ({ const Value t266737[] = {a3_109052}; call(t266736, t266735, t266737, uint32_t(1)); }); }); L266733: t266734; });
}
(void)({ const Value t266738 = self; ({ const Value t266739[] = {t_109023, v_109027, made(SHAPE(2664), {booked_109035, missed_109037, inside12_109036, pressed2_109038, low9_109033})}; invoke(t266738, NM(111), SITE(175194), t266739, uint32_t(3)); }); });
if (less(get(f3_109039, NM(560), SITE(175195)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2214), SITE(175196)), Value(0.0), 1)) {
(void)({ const Value t266740 = get(t_109023, NM(2552), SITE(175197)); set(self, NM(2930), t266740, SITE(175198)); t266740; });
}
(void)({ const Value t266741 = self; const Value t266743 = get(t266741, NM(2214), SITE(175199)); const Value t266744 = add(t266743, get(f3_109039, NM(560), SITE(175200))); set(t266741, NM(2214), t266744, SITE(175201)); t266744; });
(void)({ const Value t266747 = ({ Value t266746 = ({ const Value t266745 = get(self, NM(4106), SITE(175202)); truthy(t266745) ? t266745 : Value(0.0); }); add(t266746, get(f3_109039, NM(560), SITE(175203))); }); set(self, NM(4106), t266747, SITE(175204)); t266747; });
if (less(get(self, NM(4106), SITE(175205)), Value(0.15), 1)) {
{
(void)({ const Value t266748 = get(self, NM(3778), SITE(175206)); ({ const Value t266749[] = {TX(41), made(SHAPE(1195), {get(self, NM(4106), SITE(175207))})}; invoke(t266748, NM(2494), SITE(175208), t266749, uint32_t(2)); }); });
(void)({ const double t266750 = 0.0; set(self, NM(4106), Value(t266750), SITE(175209)); t266750; });
}
}
}
} else {
{
if (less(get(self, NM(4106), SITE(175210)), Value(0.0), 1)) {
{
(void)({ const Value t266751 = get(self, NM(3778), SITE(175211)); ({ const Value t266752[] = {TX(41), made(SHAPE(1195), {get(self, NM(4106), SITE(175212))})}; invoke(t266751, NM(2494), SITE(175213), t266752, uint32_t(2)); }); });
(void)({ const double t266753 = 0.0; set(self, NM(4106), Value(t266753), SITE(175214)); t266753; });
}
}
if (((std::fabs(num(v_109027)) > 1.0) || !truthy(({ const Value t266754 = regex(TX(14688), ""); ({ const Value t266755[] = {get(f3_109039, NM(559), SITE(175215))}; invoke(t266754, NM(231), SITE(175216), t266755, uint32_t(1)); }); })))) {
(void)({ const double t266756 = 0.0; set(self, NM(2214), Value(t266756), SITE(175217)); t266756; });
}
}
}
double see3_109040 = (less(v_109027, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_109039, NM(559), SITE(175218)), TX(42)) || equal(get(f3_109039, NM(559), SITE(175219)), TX(107))) || equal(get(f3_109039, NM(559), SITE(175220)), TX(1007))) || equal(get(f3_109039, NM(559), SITE(175221)), TX(1006))) ? 0.44 : 0.34));
(void)({ const Value t266757 = self; const Value t266759 = get(t266757, NM(54), SITE(175222)); const Value t266760 = add(t266759, Value(({ double t266761 = (see3_109040 - num(get(self, NM(54), SITE(175223)))); (t266761 * (1.0 - std::exp(((-num(dt_109024)) * 1.1)))); }))); set(t266757, NM(54), t266760, SITE(175224)); t266760; });
{
Value A3_109057 = element(G.ART_1027, i_109028); Value w_109058 = ({ const Value t266762 = get(get(self, NM(78), SITE(175225)), NM(4), SITE(175226)); truthy(t266762) ? t266762 : Value(440.0); });
(void)({ const Value t266763 = dt_109024; set(self, NM(4107), t266763, SITE(175227)); t266763; });
(void)({ const Value t266764 = get(self, NM(1451), SITE(175228)); ({ const Value t266765[] = {t_109023, dt_109024, made(SHAPE(2665), {get(self, NM(54), SITE(175229)), Value(Jmin(0.25, ((num(lengthOf(A3_109057, SITE(175230))) * 7.0) / num(w_109058)))), Value((Jmin(0.3, ((num(lengthOf(A3_109057, SITE(175231))) * 7.0) / num(w_109058))) + 0.04)), get(element(get(A3_109057, NM(597), SITE(175232)), 0.0), NM(158), SITE(175233)), get(self, NM(66), SITE(175234)), get(self, NM(320), SITE(175235)), ({ Value t266767; t266767 = ({ const Value t266768 = get(self, NM(2145), SITE(175236)); if (t266768.none()) goto L266766; get(t266768, NM(2400), SITE(175237)); }); L266766: t266767; })})}; invoke(t266764, NM(441), SITE(175238), t266765, uint32_t(3)); }); });
(void)({ Value t266780 = get(self, NM(2161), SITE(175245)); ({ const Value t266779 = ({ Value t266778 = ({ const Value t266772 = ({ Value t266770; t266770 = ({ const Value t266771 = get(self, NM(2145), SITE(175239)); if (t266771.none()) goto L266769; get(t266771, NM(605), SITE(175240)); }); L266769: t266770; }); truthy(t266772) ? t266772 : Value(0.0); }); add(t266778, ({ const Value t266777 = ({ Value t266774; t266774 = ({ const Value t266776 = get(get(({ const Value t266775[] = {get(self, NM(150), SITE(175241))}; call(G.liveOf_2204, undefined, t266775, uint32_t(1)); }), NM(785), SITE(175242)), NM(66), SITE(175243)); if (t266776.none()) goto L266773; get(t266776, NM(839), SITE(175244)); }); L266773: t266774; }); truthy(t266777) ? t266777 : Value(0.0); })); }); set(t266780, NM(3731), t266779, SITE(175246)); t266779; }); });
}
Value live3_109041 = ({ const Value t266781[] = {get(self, NM(150), SITE(175247))}; call(G.liveOf_2204, undefined, t266781, uint32_t(1)); });
if (({ Value t266782 = get(get(live3_109041, NM(1044), SITE(175248)), NM(3071), SITE(175249)); !equal(t266782, get(self, NM(4108), SITE(175250))); })) {
{
(void)({ Value t266786 = get(live3_109041, NM(1044), SITE(175254)); ({ const Value t266785 = ({ const Value t266783 = get(get(self, NM(3778), SITE(175251)), NM(1624), SITE(175252)); ({ const Value t266784[] = {TX(14536), Value(object())}; invoke(t266783, NM(197), SITE(175253), t266784, uint32_t(2)); }); }); set(t266786, NM(2074), t266785, SITE(175255)); t266785; }); });
(void)({ Value t266790 = get(live3_109041, NM(1044), SITE(175258)); ({ const Value t266789 = ({ const Value t266788 = self; Value t266787 = get(t266788, NM(4108), SITE(175256)); if (!truthy(t266787)) { t266787 = Value(function(w19124, "", 1, {self}, 2)); set(t266788, NM(4108), t266787, SITE(175257)); } t266787; }); set(t266790, NM(3071), t266789, SITE(175259)); t266789; }); });
}
}
(void)({ const Value t266791 = get(live3_109041, NM(1044), SITE(175260)); set(self, NM(1044), t266791, SITE(175261)); t266791; });
{
Value k_109060 = get(get(get(live3_109041, NM(785), SITE(175262)), NM(1147), SITE(175263)), NM(1430), SITE(175264));
if (({ Value t266792 = k_109060; equal(t266792, get(self, NM(3826), SITE(175265))); })) {
(void)(k_109060 = null);
} else {
(void)({ const Value t266793 = k_109060; set(self, NM(3826), t266793, SITE(175266)); t266793; });
}
if (truthy(get(get(live3_109041, NM(1512), SITE(175267)), NM(1430), SITE(175268)))) {
{
(void)(k_109060 = get(get(live3_109041, NM(1512), SITE(175269)), NM(1430), SITE(175270)));
(void)({ const Value t266794 = null; set(get(live3_109041, NM(1512), SITE(175271)), NM(1430), t266794, SITE(175272)); t266794; });
}
}
if (truthy(k_109060)) {
{
(void)({ const Value t266795 = get(self, NM(3778), SITE(175273)); ({ const Value t266796[] = {TX(2972), made(SHAPE(1179), {Value(117.0), Value(({ Value t266797 = get(k_109060, NM(115), SITE(175274)); (num(t266797) * (3.0 + (8.0 * num(get(k_109060, NM(421), SITE(175275)))))); }))})}; invoke(t266795, NM(2494), SITE(175276), t266796, uint32_t(2)); }); });
(void)({ const Value t266798 = get(self, NM(1451), SITE(175277)); ({ const Value t266799[] = {Value((1.0 + (2.2 * num(get(k_109060, NM(421), SITE(175278))))))}; invoke(t266798, NM(1031), SITE(175279), t266799, uint32_t(1)); }); });
if (truthy(get(self, NM(2145), SITE(175280)))) {
(void)({ Value t266801 = get(self, NM(2145), SITE(175282)); ({ const Value t266800 = get(k_109060, NM(421), SITE(175281)); set(t266801, NM(1430), t266800, SITE(175283)); t266800; }); });
}
}
}
}
for (Walk t266802(listed({get(get(live3_109041, NM(785), SITE(175284)), NM(1449), SITE(175285)), get(get(live3_109041, NM(531), SITE(175286)), NM(1449), SITE(175287)), get(live3_109041, NM(1449), SITE(175288))})); t266802.next();) { Value l_109061 = t266802.now();
while (truthy(lengthOf(l_109061, SITE(175289)))) {
(void)({ const Value t266803 = get(self, NM(1449), SITE(175290)); ({ const Value t266804[] = {({ const Value t266805 = l_109061; invoke(t266805, NM(272), SITE(175291), nullptr, uint32_t(0)); })}; invoke(t266803, NM(2), SITE(175292), t266804, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1449), SITE(175293)), SITE(175294)), Value(40.0), 1)) {
(void)({ const Value t266806 = get(self, NM(1449), SITE(175295)); invoke(t266806, NM(272), SITE(175296), nullptr, uint32_t(0)); });
}
(void)({ const Value t266807 = get(get(live3_109041, NM(785), SITE(175297)), NM(218), SITE(175298)); set(self, NM(218), t266807, SITE(175299)); t266807; });
if ((Jmod(({ const Value t266808 = self; const double t266810 = num(get(t266808, NM(146), SITE(175300))); const double t266811 = (t266810 + 1.0); set(t266808, NM(146), Value(t266811), SITE(175301)); t266810; }), 3.0) == 0.0)) {
{
Value c2_109062 = ({ const Value t266814 = ({ const Value t266812 = get(self, NM(150), SITE(175302)); ({ const Value t266813[] = {get(self, NM(1864), SITE(175303)), get(self, NM(133), SITE(175304))}; invoke(t266812, NM(441), SITE(175305), t266813, uint32_t(2)); }); }); set(self, NM(151), t266814, SITE(175306)); t266814; });
(void)({ const Value t266815 = get(self, NM(3778), SITE(175307)); ({ const Value t266816[] = {TX(3025), made(SHAPE(2666), {element(c2_109062, 0.0), element(c2_109062, 1.0), element(c2_109062, 2.0), element(c2_109062, 3.0), element(c2_109062, 4.0)})}; invoke(t266815, NM(2494), SITE(175308), t266816, uint32_t(2)); }); });
{
Value e_109063 = ({ Value t266817 = get(self, NM(150), SITE(175309)); f5336(t266817, get(self, NM(1864), SITE(175310))); }); Value o_109064 = ({ const Value t266819 = self; Value t266818 = get(t266819, NM(220), SITE(175311)); if (!truthy(t266818)) { t266818 = Value(array()); set(t266819, NM(220), t266818, SITE(175312)); } t266818; });
if (truthy(({ const bool t266822 = (Jmod(num(get(self, NM(146), SITE(175313))), 60.0) == 1.0); t266822 ? Value(t266822) : ({ const Value t266820 = e_109063; ({ const Value t266821[] = {Value(function(w19125, "", 2, {o_109064}, 2))}; invoke(t266820, NM(56), SITE(175314), t266821, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t266823 = e_109063; set(self, NM(220), t266823, SITE(175315)); t266823; });
(void)({ const Value t266824 = get(self, NM(3778), SITE(175316)); ({ const Value t266825[] = {TX(5287), made(SHAPE(1208), {element(e_109063, 0.0), element(e_109063, 1.0), element(e_109063, 2.0), element(e_109063, 3.0)})}; invoke(t266824, NM(2494), SITE(175317), t266825, uint32_t(2)); }); });
}
}
if (truthy(element(e_109063, 4.0))) {
(void)({ const Value t266826 = get(self, NM(3778), SITE(175318)); ({ const Value t266827[] = {TX(2972), made(SHAPE(1179), {Value(126.0), Value(({ Value t266831 = element(e_109063, 4.0); (num(t266831) - ({ Value t266830 = ({ double t266829 = ({ Value t266828 = get(self, NM(1864), SITE(175319)); Jmod(num(t266828), num(element(e_109063, 4.0))); }); add(Value(t266829), element(e_109063, 4.0)); }); Jmod(num(t266830), num(element(e_109063, 4.0))); })); }))})}; invoke(t266826, NM(2494), SITE(175320), t266827, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(146), SITE(175321))), 600.0) == 1.0)) {
(void)({ const Value t266832 = self; invoke(t266832, NM(1295), SITE(175322), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(146), SITE(175323))), 6.0) == 1.0)) {
(void)({ const Value t266833 = get(self, NM(2425), SITE(175324)); ({ const Value t266834[] = {Value(function(w19126, "", 2, {self}, 2)), made(SHAPE(2667), {Value((truthy(({ const Value t266835 = regex(TX(14689), ""); ({ const Value t266836[] = {get(f3_109039, NM(559), SITE(175325))}; invoke(t266835, NM(231), SITE(175326), t266836, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t266837 = get(self, NM(3778), SITE(175327)); invoke(t266837, NM(4077), SITE(175328), nullptr, uint32_t(0)); }), NM(465), SITE(175329)), Value(0.0)))})}; invoke(t266833, NM(2306), SITE(175330), t266834, uint32_t(2)); }); });
}
(void)({ const Value t266838 = self; invoke(t266838, NM(35), SITE(175331), nullptr, uint32_t(0)); });
return undefined;
}
// function 161684
Value w19204(const Call& c) { (void)c;   const Value x_109233 = c.fn->held_()[0];  Value s2_109481 = c[0]; Value q2_109482 = c[1]; 
return add(s2_109481, f19200(q2_109482, x_109233));
}
// function 162796
Value w19316(const Call& c) { Globals& G = *now_; (void)c;     Value b_109952 = c[0]; 
return ({ const Value t269378 = get(b_109952, NM(2950), SITE(178016)); truthy(t269378) ? t269378 : Value(({ Value t269377 = get(b_109952, NM(536), SITE(178017)); less(t269377, Value(G.ON2_5307), 1); })); });
}
// stopOf 163591
Value w19367(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110125 = c[0]; Value v_110126 = c[1]; Value t269839 = c[2]; if (t269839.undef()) t269839 = Value(1.0); Value mu_110127 = t269839; Value t269840 = c[3]; if (t269840.undef()) t269840 = get(q2_110125, NM(1978), SITE(178360)); Value kg_110128 = t269840; 
return Value(({ double t269844 = ({ double t269842 = (num(get(q2_110125, NM(704), SITE(178361))) * num(mu_110127)); (t269842 * (1.0 + ({ double t269841 = (((0.5 * num(get(q2_110125, NM(953), SITE(178362)))) * num(v_110126)) * num(v_110126)); (t269841 / (num(kg_110128) * G.G20_5343)); }))); }); (t269844 + (((({ Value t269843 = get(q2_110125, NM(2044), SITE(178363)); (num(t269843) * num(get(q2_110125, NM(531), SITE(178364)))); }) * num(v_110126)) * num(v_110126)) / num(kg_110128))); }));
}
// constructor 163787
Value w19378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110171 = c[0]; Value track3_110172 = c[1]; Value level2_110173 = c[2]; Value r_110174 = c[3]; 
Value q2_110175 = ({ const Value t269954 = f5352(get(p_110171, NM(141), SITE(178464))); set(self, NM(763), t269954, SITE(178465)); t269954; }); Value S37_110176 = ({ const Value t269955 = element(G.SKILL_5358, level2_110173); set(self, NM(804), t269955, SITE(178466)); t269955; }); Value D10_110177 = ({ const Value t269956 = get(p_110171, NM(731), SITE(178467)); set(self, NM(731), t269956, SITE(178468)); t269956; });
(void)({ const Value t269957 = track3_110172; set(self, NM(1443), t269957, SITE(178469)); t269957; });
(void)({ const Value t269958 = get(p_110171, NM(141), SITE(178470)); set(self, NM(141), t269958, SITE(178471)); t269958; });
(void)({ const Value t269959 = get(D10_110177, NM(65), SITE(178472)); set(self, NM(65), t269959, SITE(178473)); t269959; });
(void)({ const Value t269960 = get(q2_110175, NM(65), SITE(178474)); set(self, NM(1099), t269960, SITE(178475)); t269960; });
(void)({ const Value t269962 = ({ const Value t269961 = get(p_110171, NM(1978), SITE(178476)); truthy(t269961) ? t269961 : get(q2_110175, NM(1978), SITE(178477)); }); set(self, NM(1978), t269962, SITE(178478)); t269962; });
(void)({ const Value t269964 = ({ const Value t269963 = get(p_110171, NM(1506), SITE(178479)); truthy(t269963) ? t269963 : Value(1.0); }); set(self, NM(1506), t269964, SITE(178480)); t269964; });
(void)({ const Value t269965 = get(q2_110175, NM(59), SITE(178481)); set(self, NM(59), t269965, SITE(178482)); t269965; });
(void)({ const Value t269966 = get(q2_110175, NM(326), SITE(178483)); set(self, NM(4), t269966, SITE(178484)); t269966; });
(void)({ const Value t269967 = r_110174; set(self, NM(158), t269967, SITE(178485)); t269967; });
(void)({ const Value t269969 = ({ const Value t269968[] = {get(p_110171, NM(141), SITE(178486)), get(self, NM(1978), SITE(178487))}; construct(G.Motor_5355, t269968, uint32_t(2)); }); set(self, NM(265), t269969, SITE(178488)); t269969; });
(void)({ const Value t269973 = ({ const Value t269970[] = {({ Value t269972 = ({ Value t269971 = get(S37_110176, NM(620), SITE(178489)); add(t269971, Value((0.02 * (num(get(D10_110177, NM(2901), SITE(178490))) - 0.5)))); }); add(t269972, Value((0.008 * (num(call(r_110174, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_260, undefined, t269970, uint32_t(3)); }); set(self, NM(620), t269973, SITE(178491)); t269973; });
(void)({ const Value t269976 = ({ const Value t269974[] = {({ Value t269975 = get(S37_110176, NM(704), SITE(178492)); add(t269975, Value((0.05 * (num(get(D10_110177, NM(2901), SITE(178493))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_260, undefined, t269974, uint32_t(3)); }); set(self, NM(1112), t269976, SITE(178494)); t269976; });
(void)({ const Value t269980 = ({ Value t269977 = get(self, NM(620), SITE(178495)); Value t269978 = get(self, NM(1112), SITE(178496)); Value t269979 = get(self, NM(1978), SITE(178497)); f5353(q2_110175, track3_110172, t269977, t269978, t269979, get(track3_110172, NM(1987), SITE(178498)), undefined); }); set(self, NM(483), t269980, SITE(178499)); t269980; });
(void)({ const double t269983 = ({ Value t269982 = get(self, NM(620), SITE(178500)); (num(t269982) * num(({ const Value t269981[] = {q2_110175, Value(0.0), get(track3_110172, NM(1987), SITE(178501)), get(self, NM(1978), SITE(178502))}; call(G.sideOf2_5353, undefined, t269981, uint32_t(4)); }))); }); set(self, NM(619), Value(t269983), SITE(178503)); t269983; });
(void)({ const Value t269984 = global(NM(51), SITE(178504)); ({ const Value t269985[] = {self, made(SHAPE(2696), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t269986[] = {get(p_110171, NM(141), SITE(178505))}; call(G.softOf_5366, undefined, t269986, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r_110174, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r_110174, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.14, ({ double t269988 = ({ Value t269987 = get(S37_110176, NM(2960), SITE(178506)); (num(t269987) * (1.25 - (0.5 * num(get(D10_110177, NM(1101), SITE(178507)))))); }); (t269988 + (0.07 * (num(call(r_110174, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S37_110176, NM(4178), SITE(178508)), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0)})}; invoke(t269984, NM(470), SITE(178509), t269985, uint32_t(2)); }); });
return self;
}
// log 165215
Value w19452(const Call& c) { (void)c;     Value x_110625 = c[0]; Value k_110626 = c[1]; 
return (equal(k_110626, TX(4211)) ? TX(14968) : TX(14969));
}
// then 165517
Value w19544(const Call& c) { (void)c;     Value x_110706 = c[0]; Value k_110707 = c[1]; 
return (equal(k_110707, TX(2556)) ? listed({listed({TX(342), TX(15307)}), listed({TX(2557), TX(15364), TX(15129)}), listed({TX(342), TX(15365)}), listed({TX(2557), TX(15366), TX(14085)})}) : listed({listed({TX(2557), TX(15367), TX(14085)}), listed({TX(2), TX(15368)})}));
}
// none 165604
Value w19579(const Call& c) { (void)c;      
return TX(15441);
}
// ask 165824
Value w19631(const Call& c) { Globals& G = *now_; (void)c;     Value x_110788 = c[0]; 
return (truthy(({ const Value t271277[] = {x_110788}; call(G.know_5412, undefined, t271277, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2278), TX(15674), TX(15675)}), listed({TX(869), TX(15676), TX(15677)})})}) : null);
}
// tease 165906
Value w19652(const Call& c) { (void)c;      
return TX(15781);
}
// die 166848
Value w19792(const Call& c) { (void)c;     Value a2_111008 = c[0]; Value b_111009 = c[1]; Value c2_111010 = c[2]; 
double h4_111011 = double(i32(({ double t271524 = ({ double t271523 = (num(a2_111008) * 374761393.0); (t271523 + (num(b_111009) * 668265263.0)); }); (t271524 + (num(c2_111010) * 2147483647.0)); })) | i32(0.0));
(void)(h4_111011 = Jimul(({ double t271525 = h4_111011; double(i32(t271525) ^ i32(double(u32(h4_111011) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t271526 = h4_111011; double(i32(t271526) ^ i32(double(u32(h4_111011) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// stamp2 166930
Value w19824(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111082 = c[0]; 
return ({ double t271665 = ({ double t271664 = (num(get(s2_111082, NM(438), SITE(180428))) - 1.0); (t271664 * G.WEEKS_5446); }); add(Value(t271665), get(s2_111082, NM(2079), SITE(180429))); });
}
// ok 167490
Value w19978(const Call& c) { (void)c;     Value s2_111264 = c[0]; 
return Value(less(get(s2_111264, NM(2064), SITE(180695)), Value(900.0), 1));
}
// price 168412
Value w20089(const Call& c) { (void)c;      
return Value(750.0);
}
// loanSizes 168433
Value w20107(const Call& c) { (void)c;     Value s2_111593 = c[0]; 
return ({ const Value t273275 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t273276[] = {Value(function(w20108, "", 1, {s2_111593}, 2))}; invoke(t273275, NM(53), SITE(181651), t273276, uint32_t(1)); }); });
}
// riskOf 168482
Value w20118(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111614 = c[0]; Value car3_111615 = c[1]; 
return ({ const Value t273318[] = {Value(Jmax(250.0, ({ double t273319 = f5593(car3_111615); (t273319 * (0.1 + (0.05 * num(get(s2_111614, NM(2232), SITE(181691)))))); })))}; call(G.round52_5453, undefined, t273318, uint32_t(1)); });
}
// function 169693
Value w20255(const Call& c) { (void)c;   const Value s2_111868 = c.fn->held_()[0];  Value x_111905 = c[0]; Value y_111906 = c[1]; 
return Value(({ const double t274563 = ({ Value t274561 = ({ const Value t274556 = ({ const Value t274555 = get(s2_111868, NM(3191), SITE(182939)); truthy(t274555) ? t274555 : Value(array()); }); ({ const Value t274557[] = {get(y_111906, NM(146), SITE(182940))}; invoke(t274556, NM(306), SITE(182941), t274557, uint32_t(1)); }); }); (num(t274561) - num(({ const Value t274559 = ({ const Value t274558 = get(s2_111868, NM(3191), SITE(182942)); truthy(t274558) ? t274558 : Value(array()); }); ({ const Value t274560[] = {get(x_111905, NM(146), SITE(182943))}; invoke(t274559, NM(306), SITE(182944), t274560, uint32_t(1)); }); }))); }); truthy(t274563) ? t274563 : ({ Value t274562 = get(x_111905, NM(517), SITE(182945)); (num(t274562) - num(get(y_111906, NM(517), SITE(182946)))); }); }));
}
// function 169735
Value w20278(const Call& c) { (void)c;   const Value c2_111938 = c.fn->held_()[0]; const Value now4_111939 = c.fn->held_()[1]; const Value s2_111936 = c.fn->held_()[2];  Value p_111943 = c[0]; Value n3_111944 = c[1]; 
return f20277(n3_111944, get(p_111943, NM(146), SITE(183054)), c2_111938, now4_111939, s2_111936);
}
// constructor 169832
Value w20340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_112046 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_112047 = c[0]; 
(void)({ const Value t274954 = app_112047; set(self, NM(3778), t274954, SITE(183358)); t274954; });
(void)({ const Value t274955 = self; set(_Runs_112046->v, NM(586), t274955, SITE(183359)); t274955; });
(void)({ const Value t274956[] = {Value(function(w20341, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2514), SITE(183360)), undefined, t274956, uint32_t(2)); });
return self;
}
// function 169871
Value w20347(const Call& c) { (void)c;   const Value S37_112065 = c.fn->held_()[0];  Value k_112067 = c[0]; 
return listed({k_112067, element(get(S37_112065, NM(2503), SITE(183469)), k_112067)});
}
// function 169934
Value w20360(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_112095 = c.fn->held_()[0];  Value l_112097 = c[0]; 
return Value(equal(({ const Value t275121[] = {get(l_112097, NM(50), SITE(183585))}; call(G.landOf3_5599, undefined, t275121, uint32_t(1)); }), land2_112095));
}
// function 170409
Value w20411(const Call& c) { Globals& G = *now_; (void)c;   const Value b_112235 = c.fn->held_()[0]; const Value u_112236 = c.fn->held_()[1];  Value q2_112237 = c[0]; Value i_112238 = c[1]; 
return Value(double(i32(num(({ const Value t275590[] = {q2_112237, element(b_112235, i_112238), u_112236}; call(G.mix6_1881, undefined, t275590, uint32_t(3)); }))) | i32(0.0)));
}
// line10 171083
Value f20482(Value P15_112433, Value u2_112434, Value dk_112426, Value x_112415) { Globals& G = *now_; 
if (less(u2_112434, Value(0.0), 2)) {
return undefined;
}
for (Walk t276115(listed({listed({({ const Value t276117 = dk_112426; truthy(t276117) ? t276117 : TX(535); }), Value(6.4)}), listed({({ const Value t276118 = dk_112426; truthy(t276118) ? t276118 : TX(16786); }), Value(4.0)})})); t276115.next();) { const Value t276116 = listOf(t276115.now()); Value c2_112435 = element(t276116, 0.0); Value w_112436 = element(t276116, 1.0);
{
(void)({ const Value t276119 = c2_112435; set(x_112415, NM(179), t276119, SITE(184731)); t276119; });
(void)({ const Value t276120 = w_112436; set(x_112415, NM(183), t276120, SITE(184732)); t276120; });
(void)({ const Value t276121 = x_112415; invoke(t276121, NM(180), SITE(184733), nullptr, uint32_t(0)); });
(void)({ const Value t276122 = x_112415; ({ Arr* t276123 = array(1); spread(t276123, element(P15_112433, 0.0)); const Value t276123r = invoke(t276122, NM(187), SITE(184734), t276123->a, uint32_t(t276123->n)); keep(t276123); t276123r; }); });
(void)({ const Value t276124 = x_112415; ({ const Value t276125[] = {({ const Value t276126[] = {element(element(P15_112433, 0.0), 0.0), element(element(P15_112433, 1.0), 0.0), u2_112434}; call(G.mix18_5753, undefined, t276126, uint32_t(3)); }), ({ const Value t276127[] = {element(element(P15_112433, 0.0), 1.0), element(element(P15_112433, 1.0), 1.0), u2_112434}; call(G.mix18_5753, undefined, t276127, uint32_t(3)); })}; invoke(t276124, NM(186), SITE(184735), t276125, uint32_t(2)); }); });
(void)({ const Value t276128 = x_112415; invoke(t276128, NM(184), SITE(184736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 171281
Value w20495(const Call& c) { (void)c;     Value c2_112475 = c[0]; 
return ({ const Value t276191 = get(c2_112475, NM(254), SITE(184810)); ({ const Value t276192[] = {({ const Value t276193 = c2_112475; ({ const Value t276194[] = {add(get(get(get(get(c2_112475, NM(832), SITE(184811)), NM(54), SITE(184812)), NM(1940), SITE(184813)), NM(7), SITE(184814)), Value(0.72))}; invoke(t276193, NM(114), SITE(184815), t276194, uint32_t(1)); }); }), Value(({ Value t276195 = get(get(c2_112475, NM(570), SITE(184816)), NM(119), SITE(184817)); (num(t276195) - (1.45 * num(get(get(c2_112475, NM(570), SITE(184818)), NM(164), SITE(184819))))); })), Value(function(w20496, "", 1, {c2_112475}, 2))}; invoke(t276191, NM(54), SITE(184820), t276192, uint32_t(3)); }); });
}
// cat2 171799
Value w20598(const Call& c) { (void)c;     Value p_112648 = c[0]; Value t_112649 = c[1]; Value t276620 = c[2]; if (t276620.undef()) t276620 = Value(object()); Value s2_112650 = t276620; 
Value f3_112651 = TX(16846); Value d_112652 = TX(16847); double br_112653 = (std::sin((num(t_112649) * 1.7)) * 0.006); double ear_112654 = ((Jmod(num(t_112649), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_112650, NM(603), SITE(185126)))) {
{
(void)({ const Value t276621 = p_112648; ({ const Value t276622[] = {glue({TX(16848), Value((0.06 + (0.03 * std::sin((num(t_112649) * 1.6)))))}), Value(0.0), f3_112651, Value(0.035)}; invoke(t276621, NM(248), SITE(185127), t276622, uint32_t(4)); }); });
(void)({ const Value t276623 = p_112648; ({ const Value t276624[] = {TX(16849), f3_112651}; invoke(t276623, NM(248), SITE(185128), t276624, uint32_t(2)); }); });
(void)({ const Value t276625 = p_112648; ({ const Value t276626[] = {Value((-0.03)), Value(0.34), Value(function(w20599, "", 1, {t_112649, f3_112651, d_112652, Value(ear_112654)}, 2))}; invoke(t276625, NM(419), SITE(185129), t276626, uint32_t(3)); }); });
(void)({ const Value t276627 = p_112648; ({ const Value t276628[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16850), Value(0.0)}; invoke(t276627, NM(158), SITE(185130), t276628, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t276629 = p_112648; ({ const Value t276630[] = {glue({TX(16851), Value((0.2 + br_112653)), TX(4009), Value((0.25 + br_112653)), TX(16852)}), f3_112651}; invoke(t276629, NM(248), SITE(185131), t276630, uint32_t(2)); }); });
for (Walk t276631(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t276631.next();) { const Value t276632 = listOf(t276631.now()); Value a2_112656 = element(t276632, 0.0); Value b_112657 = element(t276632, 1.0);
(void)({ const Value t276633 = p_112648; ({ const Value t276634[] = {listed({listed({a2_112656, add(b_112657, Value(br_112653))}), listed({add(a2_112656, Value(0.015)), Value((num(b_112657) - 0.07))})}), d_112652, Value(0.014)}; invoke(t276633, NM(204), SITE(185132), t276634, uint32_t(3)); }); });
}
(void)({ const Value t276635 = p_112648; ({ const Value t276636[] = {glue({TX(16853), Value(((-0.02) + (truthy(get(s2_112650, NM(2397), SITE(185133))) ? (0.02 * std::sin((num(t_112649) * 9.0))) : 0.0))), TX(16854)}), Value(0.0), f3_112651, Value(0.045)}; invoke(t276635, NM(248), SITE(185134), t276636, uint32_t(4)); }); });
(void)({ const Value t276637 = p_112648; ({ const Value t276638[] = {TX(16855), Value(0.0), TX(16850), Value(0.045)}; invoke(t276637, NM(248), SITE(185135), t276638, uint32_t(4)); }); });
(void)({ const Value t276639 = p_112648; ({ const Value t276640[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_112650, NM(614), SITE(185136))) ? 0.07 : 0.0))), Value(function(w20600, "", 1, {t_112649, f3_112651, d_112652, s2_112650, Value(ear_112654)}, 2))}; invoke(t276639, NM(419), SITE(185137), t276640, uint32_t(3)); }); });
return undefined;
}
// plan 172686
Value w20752(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_7998;
}
// function 173805
Value w20856(const Call& c) { (void)c;   const Value q2_113229 = c.fn->held_()[0]; const Value c2_113228 = c.fn->held_()[1]; const Value d_113213 = c.fn->held_()[2];  Value p3_113230 = c[0]; 
return ({ const Value t278213 = p3_113230; ({ const Value t278214[] = {q2_113229, f20852(c2_113228, d_113213), Value(0.0)}; invoke(t278213, NM(248), SITE(186286), t278214, uint32_t(3)); }); });
}
// inside10 173825
Value w20858(const Call& c) { (void)c;     Value f3_113237 = c[0]; 
return Value(function(w20859, "", 1, {f3_113237}, 2));
}
// at 174163
Value w20936(const Call& c) { (void)c;   const Value h4_113423 = c.fn->held_()[0]; const Value g_113422 = c.fn->held_()[1];  Value t_113425 = c[0]; 
return made(SHAPE(2858), {({ const Value t278754 = h4_113423; ({ const Value t278755[] = {t_113425}; invoke(t278754, NM(54), SITE(186720), t278755, uint32_t(1)); }); }), listed({({ const Value t278756 = g_113422; ({ const Value t278757[] = {t_113425}; invoke(t278756, NM(54), SITE(186721), t278757, uint32_t(1)); }); })})});
}
// long2 176239
Value w21122(const Call& c) { (void)c;     Value w_113920 = restArgs(c, 0); 
return ({ const Value t279861 = global(NM(14), SITE(187372)); ({ Arr* t279862 = array(1); spread(t279862, ({ const Value t279863 = w_113920; ({ const Value t279864[] = {Value(function(w21123, "", 1, {}, 2))}; invoke(t279863, NM(16), SITE(187373), t279864, uint32_t(1)); }); })); const Value t279862r = invoke(t279861, NM(251), SITE(187374), t279862->a, uint32_t(t279862->n)); keep(t279862); t279862r; }); });
}
// far8 176341
Value f21157(Value t_114012, Value a2_114006, double v_114007) { 
return add(a2_114006, Value(({ double t280076 = ((v_114007 * 1.9) * num(t_114012)); (t280076 * (1.0 - Jmin(0.12, (num(t_114012) * 0.02)))); })));
}
// take 176761
static Sleeper g21265(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_114269 = c[0]; Value file2_114270 = c[1]; Value k_114271 = c[2]; 
Value raw_114272 = (co_await Wait{({ const Value t280737 = ({ const Value t280735[] = {({ const Value t280736[] = {file2_114270, get(self, NM(119), SITE(188100))}; construct(global(NM(3501), SITE(188101)), t280736, uint32_t(2)); })}; call(global(NM(1285), SITE(188099)), undefined, t280735, uint32_t(1)); }); ({ const Value t280738[] = {Value(function(w21266, "", 1, {file2_114270}, 2))}; invoke(t280737, NM(1296), SITE(188102), t280738, uint32_t(1)); }); })}); Value rate_114273 = ({ const Value t280739 = get(d_114269, NM(1696), SITE(188103)); truthy(t280739) ? t280739 : Value(24000.0); });
(void)({ Value t280741 = get(self, NM(4284), SITE(188104)); ({ const Value t280740 = made(SHAPE(2916), {raw_114272, rate_114273, Value(0.0)}); put(t280741, k_114271, t280740); t280740; }); });
co_return undefined;
}
Value w21265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 177771
Value w21398(const Call& c) { Globals& G = *now_; (void)c;   const double up6_114638 = num(c.fn->held_()[0]); const Value G21_114630 = c.fn->held_()[1];  Value p3_114681 = c[0]; 
(void)({ const Value t282411 = p3_114681; ({ const Value t282412[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t282411, NM(341), SITE(189711), t282412, uint32_t(3)); }); });
(void)({ const Value t282413[] = {p3_114681, add(Value(up6_114638), get(G21_114630, NM(749), SITE(189712)))}; call(G.boxstand_1898, undefined, t282413, uint32_t(2)); });
return undefined;
}
// function 177934
Value w21426(const Call& c) { (void)c;   const Value t_114775 = c.fn->held_()[0];  Value p2_114790 = c[0]; 
(void)({ const Value t282621 = p2_114790; ({ const Value t282622[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17304), Value(0.0)}; invoke(t282621, NM(247), SITE(189959), t282622, uint32_t(6)); }); });
(void)({ const Value t282623 = p2_114790; ({ const Value t282624[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t282623, NM(240), SITE(189960), t282624, uint32_t(5)); }); });
(void)({ const Value t282625 = p2_114790; ({ const Value t282626[] = {TX(17305), TX(17306)}; invoke(t282625, NM(248), SITE(189961), t282626, uint32_t(2)); }); });
(void)({ const Value t282627 = p2_114790; ({ const Value t282628[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17307), Value(0.0)}; invoke(t282627, NM(247), SITE(189962), t282628, uint32_t(6)); }); });
(void)({ const Value t282629 = p2_114790; ({ const Value t282630[] = {Value(0.055), Value(0.055), Value(0.018), TX(4049)}; invoke(t282629, NM(143), SITE(189963), t282630, uint32_t(4)); }); });
double f3_114791 = (std::sin((num(t_114775) * 13.0)) * 0.02);
(void)({ const Value t282631 = p2_114790; ({ const Value t282632[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_114791))})}), TX(17307), Value(0.02)}; invoke(t282631, NM(204), SITE(189964), t282632, uint32_t(3)); }); });
return undefined;
}
// look5 178329
Value w21513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_114989 = c[0]; Value G21_114990 = c[1]; Value t283164 = c[2]; if (t283164.undef()) t283164 = Value(1.32); Value more8_114991 = t283164; 
Value a2_114992 = add(({ const Value t283165[] = {P15_114989}; call(G.spot4_6092, undefined, t283165, uint32_t(1)); }), more8_114991); double w_114993 = ((num(a2_114992) - num(get(G21_114990, NM(703), SITE(190447)))) + 0.35);
return listed({Value((num(add(get(G21_114990, NM(703), SITE(190448)), a2_114992)) / 2.0)), Value(1.15), ({ const Value t283166[] = {Value((({ Value t283167 = get(P15_114989, NM(327), SITE(190449)); (num(t283167) - num(get(P15_114989, NM(12), SITE(190450)))); }) / w_114993)), Value(1.0), Value(1.4)}; call(G.clamp53_6078, undefined, t283166, uint32_t(3)); })});
}
// done 178831
Value w21586(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283588 = self; invoke(t283588, NM(535), SITE(190786), nullptr, uint32_t(0)); });
}
// shop2 179481
Value f21679(double a2_115565, double w_115566, double h4_115567, Value c2_115568, Value name_115569, Value d_115570, Value p_115561) { 
(void)({ const Value t284605 = p_115561; ({ const Value t284606[] = {Value(a2_115565), Value(0.12), Value(w_115566), Value(h4_115567), c2_115568}; invoke(t284605, NM(158), SITE(191329), t284606, uint32_t(5)); }); });
{ double y_115571 = 3.2;
for (; (y_115571 < (h4_115567 - 0.6)); (void)(y_115571 = (y_115571 + 1.5))) {
{ double q2_115572 = 0.5;
for (; (q2_115572 < (w_115566 - 0.8)); (void)(q2_115572 = (q2_115572 + 1.3))) {
{
(void)({ const Value t284609 = p_115561; ({ const Value t284610[] = {Value(((a2_115565 + q2_115572) - 0.06)), Value((y_115571 - 0.1)), Value(0.92), Value(0.08), TX(17565), Value(0.0)}; invoke(t284609, NM(158), SITE(191330), t284610, uint32_t(6)); }); });
(void)({ const Value t284611 = p_115561; ({ const Value t284612[] = {Value((a2_115565 + q2_115572)), Value(y_115571), Value(0.8), Value(1.05), TX(17421), TX(17574), Value(0.0), Value(0.03)}; invoke(t284611, NM(158), SITE(191331), t284612, uint32_t(8)); }); });
(void)({ const Value t284613 = p_115561; ({ const Value t284614[] = {listed({listed({Value(((a2_115565 + q2_115572) + 0.4)), Value(y_115571)}), listed({Value(((a2_115565 + q2_115572) + 0.4)), Value((y_115571 + 1.05))})}), TX(17557), Value(0.035)}; invoke(t284613, NM(204), SITE(191332), t284614, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t284615 = p_115561; ({ const Value t284616[] = {Value((a2_115565 + 0.25)), Value(2.35), Value((w_115566 - 0.5)), Value(0.42), d_115570}; invoke(t284615, NM(158), SITE(191333), t284616, uint32_t(5)); }); });
(void)({ const Value t284617 = p_115561; ({ const Value t284618[] = {name_115569, Value((a2_115565 + (w_115566 / 2.0))), Value(2.45), Value(0.27), TX(4272)}; invoke(t284617, NM(153), SITE(191334), t284618, uint32_t(5)); }); });
(void)({ const Value t284619 = p_115561; ({ const Value t284620[] = {Value((a2_115565 + 0.35)), Value(0.5), Value((w_115566 - 1.6)), Value(1.75), TX(17575)}; invoke(t284619, NM(158), SITE(191335), t284620, uint32_t(5)); }); });
{ double y_115573 = 0.62;
for (; (y_115573 < 2.2); (void)(y_115573 = (y_115573 + 0.13))) {
(void)({ const Value t284622 = p_115561; ({ const Value t284623[] = {listed({listed({Value((a2_115565 + 0.35)), Value(y_115573)}), listed({Value(((a2_115565 + w_115566) - 1.25)), Value(y_115573)})}), TX(17576), Value(0.016)}; invoke(t284622, NM(204), SITE(191336), t284623, uint32_t(3)); }); });
} }
(void)({ const Value t284624 = p_115561; ({ const Value t284625[] = {Value(((a2_115565 + w_115566) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17577)}; invoke(t284624, NM(158), SITE(191337), t284625, uint32_t(5)); }); });
return undefined;
}
// function 180976
Value w21869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_116363 = c[0]; 
return Value(({ Value t286692 = element(e2_116363, 0.0); less(t286692, get(self, NM(153), SITE(193075)), 2); }));
}
// live 182498
Value w22096(const Call& c) { Globals& G = *now_; (void)c;     Value p_117146 = c[0]; Value t_117147 = c[1]; 
for (Walk t288699(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t288699.next();) { const Value t288700 = listOf(t288699.now()); Value a2_117150 = element(t288700, 0.0); Value d_117151 = element(t288700, 1.0);
{
(void)({ const Value t288701 = p_117146; ({ const Value t288702[] = {Value(((num(a2_117150) - (num(d_117151) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18017)}; invoke(t288701, NM(158), SITE(194014), t288702, uint32_t(5)); }); });
(void)({ const Value t288703 = p_117146; ({ const Value t288704[] = {Value(({ double t288705 = (num(a2_117150) - (num(d_117151) * 0.2)); Jmin(t288705, num(add(a2_117150, Value((num(d_117151) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17850)}; invoke(t288703, NM(158), SITE(194015), t288704, uint32_t(5)); }); });
}
}
(void)({ const Value t288706[] = {p_117146, Value(1.2), TX(3117), made(SHAPE(2999), {t_117147, TX(1367), TX(977), TX(1848)})}; call(G.man2_6273, undefined, t288706, uint32_t(4)); });
Value u_117148 = (less(t_117147, Value(4.4), 0) ? ({ const Value t288707[] = {t_117147, Value(2.2), Value(4.3)}; call(G.st5_6220, undefined, t288707, uint32_t(3)); }) : Value((1.0 - num(({ const Value t288708[] = {t_117147, Value(5.2), Value(6.7)}; call(G.st5_6220, undefined, t288708, uint32_t(3)); }))))); Value X_117149 = ({ const Value t288709[] = {Value(3.36), Value(2.35), u_117148}; call(G.mix38_6265, undefined, t288709, uint32_t(3)); });
(void)({ const Value t288710[] = {p_117146, Value(4.2), TX(3033), ({ Obj* t288711 = object(4); t288711->put(NM(153), t_117147); t288711->put(NM(145), Value((-1.0))); t288711->put(NM(144), TX(1368)); copyInto(t288711, ((less(t_117147, Value(1.8), 1) && less(t_117147, Value(7.0), 0)) ? made(SHAPE(1009), {made(SHAPE(1575), {Value(0.47), Value((0.12 + (0.3 * num(u_117148)))), listed({Value(({ double t288713 = ((4.2 - num(X_117149)) - 0.16); (t288713 - (0.52 * num(({ const Value t288712[] = {Value((0.12 + (0.3 * num(u_117148))))}; call(G.sin9_6268, undefined, t288712, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t288714[] = {Value((0.12 + (0.3 * num(u_117148))))}; call(G.cos8_6269, undefined, t288714, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_117147, Value(7.0), 3) ? made(SHAPE(1009), {made(SHAPE(1575), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t288711}; })}; call(G.man2_6273, undefined, t288710, uint32_t(4)); });
(void)({ const Value t288715 = p_117146; ({ const Value t288716[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4881), G.INK21_6263, Value(0.01)}; invoke(t288715, NM(158), SITE(194016), t288716, uint32_t(7)); }); });
for (Walk t288717(listed({Value(1.85), Value(3.6)})); t288717.next();) { Value a2_117152 = t288717.now();
(void)({ const Value t288718 = p_117146; ({ const Value t288719[] = {a2_117152, Value(0.3), Value(0.06), Value(0.4), TX(17850)}; invoke(t288718, NM(158), SITE(194017), t288719, uint32_t(5)); }); });
}
(void)({ const Value t288720 = p_117146; ({ const Value t288721[] = {Value(2.05), Value(0.75), Value(function(w22097, "", 1, {}, 2))}; invoke(t288720, NM(419), SITE(194018), t288721, uint32_t(3)); }); });
(void)({ const Value t288722 = p_117146; ({ const Value t288723[] = {Value(2.62), Value(0.75), Value(function(w22098, "", 1, {}, 2))}; invoke(t288722, NM(419), SITE(194019), t288723, uint32_t(3)); }); });
(void)({ const Value t288724 = p_117146; ({ const Value t288725[] = {Value(3.55), Value(0.75), Value(function(w22099, "", 1, {}, 2))}; invoke(t288724, NM(419), SITE(194020), t288725, uint32_t(3)); }); });
(void)({ const Value t288726 = p_117146; ({ const Value t288727[] = {X_117149, Value(0.75), Value(function(w22100, "", 1, {t_117147}, 2))}; invoke(t288726, NM(419), SITE(194021), t288727, uint32_t(3)); }); });
if (less(t_117147, Value(6.75), 1)) {
(void)({ const Value t288728 = p_117146; ({ const Value t288729[] = {Value(3.2), Value(0.75), Value(function(w22101, "", 1, {}, 2))}; invoke(t288728, NM(419), SITE(194022), t288729, uint32_t(3)); }); });
}
return undefined;
}
// function 182606
Value w22112(const Call& c) { (void)c;   const Value draw4_117172 = c.fn->held_()[0];  Value p3_117195 = c[0]; 
return ({ const Value t288863[] = {p3_117195}; call(draw4_117172, undefined, t288863, uint32_t(1)); });
}
// pit2 184381
Value w22373(const Call& c) { (void)c;     Value q2_117942 = c[0]; Value s2_117943 = c[1]; 
return Value(({ Value t290918 = get(q2_117942, NM(221), SITE(195074)); (num(t290918) - (0.385 * num(s2_117943))); }));
}
// link 184416
Value w22381(const Call& c) { (void)c;     Value p_117974 = c[0]; Value w_117975 = c[1]; Value h4_117976 = c[2]; Value t290974 = c[3]; if (t290974.undef()) t290974 = TX(18390); Value c2_117977 = t290974; 
(void)({ const Value t290975 = c2_117977; set(get(p_117974, NM(7), SITE(195105)), NM(179), t290975, SITE(195106)); t290975; });
(void)({ Value t290979 = get(p_117974, NM(7), SITE(195108)); ({ const Value t290978 = ({ const Value t290976 = p_117974; ({ const Value t290977[] = {Value(0.006)}; invoke(t290976, NM(4), SITE(195107), t290977, uint32_t(1)); }); }); set(t290979, NM(183), t290978, SITE(195109)); t290978; }); });
(void)({ const Value t290980 = get(p_117974, NM(7), SITE(195110)); invoke(t290980, NM(180), SITE(195111), nullptr, uint32_t(0)); });
{ double a2_117978 = (-num(h4_117976));
for (; ({ double t290982 = a2_117978; less(Value(t290982), add(w_117975, h4_117976), 0); }); (void)(a2_117978 = (a2_117978 + 0.135))) {
{
(void)({ const Value t290983 = get(p_117974, NM(7), SITE(195112)); ({ const Value t290984[] = {Value(a2_117978), Value(0.0)}; invoke(t290983, NM(187), SITE(195113), t290984, uint32_t(2)); }); });
(void)({ const Value t290985 = get(p_117974, NM(7), SITE(195114)); ({ const Value t290986[] = {add(Value(a2_117978), h4_117976), h4_117976}; invoke(t290985, NM(186), SITE(195115), t290986, uint32_t(2)); }); });
(void)({ const Value t290987 = get(p_117974, NM(7), SITE(195116)); ({ const Value t290988[] = {add(Value(a2_117978), h4_117976), Value(0.0)}; invoke(t290987, NM(187), SITE(195117), t290988, uint32_t(2)); }); });
(void)({ const Value t290989 = get(p_117974, NM(7), SITE(195118)); ({ const Value t290990[] = {Value(a2_117978), h4_117976}; invoke(t290989, NM(186), SITE(195119), t290990, uint32_t(2)); }); });
}
} }
(void)({ const Value t290991 = get(p_117974, NM(7), SITE(195120)); invoke(t290991, NM(184), SITE(195121), nullptr, uint32_t(0)); });
return undefined;
}
// bolt 184428
Value w22382(const Call& c) { Globals& G = *now_; (void)c;     Value p_117979 = c[0]; Value a2_117980 = c[1]; Value b_117981 = c[2]; Value r_117982 = c[3]; Value t290992 = c[4]; if (t290992.undef()) t290992 = TX(1771); Value c2_117983 = t290992; 
(void)({ const Value t290993 = p_117979; ({ const Value t290994[] = {a2_117980, b_117981, Value((num(r_117982) * 1.5)), TX(18391), G.INK22_6318, Value(0.0016)}; invoke(t290993, NM(143), SITE(195122), t290994, uint32_t(6)); }); });
(void)({ const Value t290995 = p_117979; ({ const Value t290996[] = {({ const Value t290997 = global(NM(175), SITE(195123)); ({ const Value t290998[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w22383, "", 2, {a2_117980, r_117982, b_117981}, 2))}; invoke(t290997, NM(131), SITE(195124), t290998, uint32_t(2)); }); }), c2_117983, G.INK22_6318, Value(0.002)}; invoke(t290995, NM(254), SITE(195125), t290996, uint32_t(4)); }); });
(void)({ const Value t290999 = p_117979; ({ const Value t291000[] = {({ const Value t291001 = global(NM(175), SITE(195126)); ({ const Value t291002[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w22384, "", 2, {a2_117980, r_117982, b_117981}, 2))}; invoke(t291001, NM(131), SITE(195127), t291002, uint32_t(2)); }); }), TX(1759), Value(0.0)}; invoke(t290999, NM(254), SITE(195128), t291000, uint32_t(3)); }); });
return undefined;
}
// function 184849
Value w22481(const Call& c) { (void)c;     Value p2_118294 = c[0]; Value h4_118295 = c[1]; 
return ({ const Value t291735 = p2_118294; ({ const Value t291736[] = {add(element(h4_118295, 0.0), Value(0.09)), Value((num(element(h4_118295, 1.0)) - 0.06)), Value(function(w22482, "", 1, {}, 2))}; invoke(t291735, NM(419), SITE(195466), t291736, uint32_t(3)); }); });
}
// live 184972
Value w22505(const Call& c) { Globals& G = *now_; (void)c;     Value p_118366 = c[0]; Value t_118367 = c[1]; Value q3_118368 = c[2]; 
double y_118369 = (num(get(q3_118368, NM(221), SITE(195548))) / 2.0); double d_118370 = (0.005 * num(({ const Value t291910[] = {Value((num(t_118367) * 1.1))}; call(G.sin11_6321, undefined, t291910, uint32_t(1)); }))); double out10_118371 = (equal(get(q3_118368, NM(1090), SITE(195549)), TX(3021)) ? (num(({ const Value t291911[] = {({ const Value t291912[] = {q3_118368, t_118367}; call(G.now3_6368, undefined, t291912, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6220, undefined, t291911, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6601(p_118366, TX(828), Value((0.1 - out10_118371)), Value(((y_118369 - 0.08) + d_118370)), Value(0.3), 1.0, get(G.CUFF_6371, NM(2175), SITE(195550)));
(void)f6601(p_118366, TX(194), Value((0.78 + out10_118371)), Value((y_118369 + 0.1)), Value(0.25), 0.95, ({ Obj* t291913 = object(2); copyInto(t291913, get(G.CUFF_6371, NM(4339), SITE(195551))); t291913->put(NM(145), Value((-1.0))); Value{t291913}; }));
(void)f6601(p_118366, TX(4949), Value((0.76 + out10_118371)), Value((y_118369 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t291914 = object(2); copyInto(t291914, get(G.CUFF_6371, NM(2445), SITE(195552))); t291914->put(NM(145), Value((-1.0))); Value{t291914}; }));
(void)({ const Value t291915[] = {p_118366, Value((0.665 + (out10_118371 * 0.8))), Value((y_118369 - 0.24)), TX(4130), Value(0.8)}; call(G.MUG_6379, undefined, t291915, uint32_t(5)); });
(void)({ const Value t291916 = p_118366; ({ const Value t291917[] = {Value((0.4 + (0.11 * num(({ const Value t291918[] = {Value((num(t_118367) * 1.7))}; call(G.cos10_6322, undefined, t291918, uint32_t(1)); }))))), Value((y_118369 + (0.1 * num(({ const Value t291919[] = {Value((num(t_118367) * 2.3))}; call(G.sin11_6321, undefined, t291919, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18550), Value(0.0)}; invoke(t291916, NM(247), SITE(195553), t291917, uint32_t(6)); }); });
(void)({ const Value t291920[] = {p_118366, t_118367, Value(0.42), Value((y_118369 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6315, undefined, t291920, uint32_t(6)); });
return undefined;
}
// tick 185033
Value w22516(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118408 = c[0]; 
return ({ const Value t292015[] = {Value(0.56), Value(0.0), Value(function(w22517, "", 3, {}, 2)), made(SHAPE(3092), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1043), Value((-6.0)), Value(0.5)})}), Value(function(w22519, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292015, uint32_t(4)); });
}
// counter 185131
Value w22539(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118468 = c[0]; 
return ({ const Value t292156[] = {Value(0.72), Value(0.0), Value(function(w22540, "", 3, {}, 2)), made(SHAPE(3092), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4678), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4678), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4678), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4678), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4678), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4678), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4678), Value((-4.0)), Value(0.5)})}), Value(function(w22541, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292156, uint32_t(4)); });
}
// over 185182
Value w22551(const Call& c) { Globals& G = *now_; (void)c;     Value p_118509 = c[0]; Value t_118510 = c[1]; Value q3_118511 = c[2]; 
for (Walk t292235(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t292235.next();) { const Value t292236 = listOf(t292235.now()); Value a2_118512 = element(t292236, 0.0); Value b_118513 = element(t292236, 1.0);
(void)({ const Value t292237 = p_118509; ({ const Value t292238[] = {a2_118512, Value((num(get(q3_118511, NM(221), SITE(195703))) * num(b_118513))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t292239[] = {Value((num(t_118510) * 13.0))}; call(G.sin11_6321, undefined, t292239, uint32_t(1)); })))))}; invoke(t292237, NM(240), SITE(195704), t292238, uint32_t(5)); }); });
}
return undefined;
}
// closed 186580
Value w22810(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t294280 = self; ({ const Value t294281[] = {TX(3129)}; invoke(t294280, NM(4351), SITE(197228), t294281, uint32_t(1)); }); });
return undefined;
}
// function 186731
Value w22830(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(535), SITE(197444))) ? ({ const Value t294482 = self; invoke(t294482, NM(1065), SITE(197442), nullptr, uint32_t(0)); }) : ({ const Value t294483 = self; ({ const Value t294484[] = {Value(true)}; invoke(t294483, NM(334), SITE(197443), t294484, uint32_t(1)); }); }));
}
// function 186812
Value w22838(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119323 = c[0]; 
return Value(({ Value t294618 = get(c2_119323, NM(50), SITE(197605)); equal(t294618, get(self, NM(132), SITE(197606))); }));
}
// function 187184
Value w22965(const Call& c) { (void)c;     Value l_119616 = c[0]; 
return Value(equal(get(l_119616, NM(1183), SITE(198685)), TX(3318)));
}
// function 187456
Value w23034(const Call& c) { Globals& G = *now_; (void)c;     Value o_119743 = c[0]; 
return get(({ Value t296062 = get(element(G.cars5_6484, o_119743), NM(1431), SITE(199107)); element(t296062, get(G.S36_6506, NM(1431), SITE(199108))); }), NM(1991), SITE(199109));
}
// function 188573
Value w23138(const Call& c) { Globals& G = *now_; (void)c;     Value m3_119884 = c[0]; 
(void)(G.panels_6627 = get(m3_119884, NM(4380), SITE(199846)));
return undefined;
}
// showName 189100
Value w23228(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t297204 = get(G.body2_6480, NM(18), SITE(200221)); ({ const Value t297205[] = {TX(14131)}; invoke(t297204, NM(241), SITE(200222), t297205, uint32_t(1)); }); });
(void)({ const Value t297206[] = {G.namedT_6704}; call(global(NM(1291), SITE(200223)), undefined, t297206, uint32_t(1)); });
(void)(G.namedT_6704 = ({ const Value t297207[] = {Value(function(w23229, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(588), SITE(200224)), undefined, t297207, uint32_t(2)); }));
return undefined;
}
// isOn 189157
Value w23237(const Call& c) { (void)c;     Value v_119952 = c[0]; Value on13_119953 = c[1]; 
return Value(({ Value t297245 = Value(toStr(v_119952)); equal(t297245, Value(toStr(on13_119953))); }));
}
// feet3 189364
Value w23347(const Call& c) { Globals& G = *now_; (void)c;     Value t297883 = c[0]; if (t297883.undef()) t297883 = ({ const Value t297884 = G.store4_4979; ({ const Value t297885[] = {TX(102), Value(object())}; invoke(t297884, NM(197), SITE(200781), t297885, uint32_t(2)); }); }); Value c2_120144 = t297883; 
return ({ const Value t297886 = get(c2_120144, NM(2565), SITE(200782)); truthy(t297886) ? t297886 : Value((equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// display 189417
Value w23359(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t297940[] = {made(SHAPE(3200), {({ Obj* t297941 = object(1); copyInto(t297941, G.DISPLAY_6503); Value{t297941}; }), ({ Obj* t297942 = object(2); copyInto(t297942, get(G.S36_6506, NM(2533), SITE(200816))); copyInto(t297942, ({ const Value t297943[] = {G.CONTROLS_6504, G.TOUCH_6782}; call(G.only_6784, undefined, t297943, uint32_t(2)); })); Value{t297942}; })})}; call(G.put6_6778, undefined, t297940, uint32_t(1)); });
(void)({ const Value t297944 = G.tour_6800; ({ const Value t297945[] = {TX(2872), get(G.TOUR_5256, NM(442), SITE(200817))}; invoke(t297944, NM(486), SITE(200818), t297945, uint32_t(2)); }); });
(void)({ const Value t297946 = G.tour_6800; invoke(t297946, NM(399), SITE(200819), nullptr, uint32_t(0)); });
(void)f6682();
return undefined;
}
// road 189423
Value w23360(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t297947(G.TOUR_5256); t297947.next();) { Value k_120160 = t297947.now();
if (!truthy(({ const Value t297948 = G.SKYSET_6780; ({ const Value t297949[] = {k_120160}; invoke(t297948, NM(306), SITE(200820), t297949, uint32_t(1)); }); }))) {
(void)({ const Value t297950 = G.tour_6800; ({ const Value t297951[] = {k_120160, element(G.TOUR_5256, k_120160)}; invoke(t297950, NM(486), SITE(200821), t297951, uint32_t(2)); }); });
}
}
(void)({ const Value t297952 = G.tour_6800; invoke(t297952, NM(399), SITE(200822), nullptr, uint32_t(0)); });
return undefined;
}
// aid 189945
Value w23426(const Call& c) { Globals& G = *now_; (void)c;     Value a2_120223 = c[0]; 
return ({ const Value t298426[] = {a2_120223}; call(G.helped_6557, undefined, t298426, uint32_t(1)); });
}
// keepPick 190062
Value w23466(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298518 = G.store4_4979; ({ const Value t298519[] = {TX(5910), G.pick6_6810}; invoke(t298518, NM(200), SITE(201319), t298519, uint32_t(2)); }); });
}
// function 190365
Value w23535(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6632, undefined, nullptr, uint32_t(0));
}
// function 191291
Value w23587(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t299051 = get(G.S36_6506, NM(1099), SITE(201801)); !truthy(t299051) ? t299051 : Value(!truthy(get(global(NM(5), SITE(201802)), NM(1120), SITE(201803)))); }))) {
(void)({ const Value t299052 = G.pad2_6847; ({ const Value t299053[] = {Value(0.008)}; invoke(t299052, NM(4406), SITE(201804), t299053, uint32_t(1)); }); });
}
return undefined;
}
// speed 191377
Value w23602(const Call& c) { Globals& G = *now_; (void)c;     Value v_120392 = c[0]; 
return glue({({ const Value t299084 = G.U_21; ({ const Value t299085[] = {v_120392, Value(1.0)}; invoke(t299084, NM(188), SITE(201830), t299085, uint32_t(2)); }); }), TX(235), get(G.U_21, NM(146), SITE(201831))});
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w39, "townfolk.js:32 function"},
{(const void*)w132, "mould.js:39 fill"},
{(const void*)f172, "germanykit.js:59 cover"},
{(const void*)f180, "form.js:49 lit2"},
{(const void*)w248, "germanystation.js:124 function"},
{(const void*)f249, "alpsview.js:10 flag"},
{(const void*)f406, "road.js:209 at18"}, {(const void*)w406, "road.js:209 at18"},
{(const void*)f435, "road.js:48 code"},
{(const void*)w497, "road.js:263 fuelStop"},
{(const void*)w631, "carart.js:1222 function"},
{(const void*)f828, "figure.js:158 bone0"},
{(const void*)w894, "figure.js:211 ball"},
{(const void*)w901, "figure.js:212 handfan"},
{(const void*)w921, "figure.js:214 gun"},
{(const void*)w940, "figure.js:215 tyre"},
{(const void*)f988, "fauna.js:276 R5"},
{(const void*)f1009, "wildkin.js:53 neck"},
{(const void*)f1037, "nature.js:19 tameLeaves"},
{(const void*)f1050, "roadyard.js:51 set8"},
{(const void*)f1152, "restplace.js:23 far8"}, {(const void*)w1152, "restplace.js:23 far8"},
{(const void*)w1237, "stationlocal.js:65 function"},
{(const void*)w1246, "stationlocal.js:70 function"},
{(const void*)w1264, "stationlocal.js:81 function"},
{(const void*)g1277, "stationlocal.js:93 function"}, {(const void*)w1277, "stationlocal.js:93 function"},
{(const void*)w1279, "stationlocal.js:93 function"},
{(const void*)g1292, "stationlocal.js:103 function"}, {(const void*)w1292, "stationlocal.js:103 function"},
{(const void*)w1348, "stationlocal.js:134 function"},
{(const void*)g1490, "stationwild.js:50 function"}, {(const void*)w1490, "stationwild.js:50 function"},
{(const void*)g1540, "stationwild.js:63 function"}, {(const void*)w1540, "stationwild.js:63 function"},
{(const void*)w1589, "stationrest.js:58 function"},
{(const void*)g1644, "stationmoonrest.js:23 function"}, {(const void*)w1644, "stationmoonrest.js:23 function"},
{(const void*)w1959, "roadcut.js:30 function"},
{(const void*)f2093, "roadpaint.js:108 lights"},
{(const void*)f2162, "sites.js:312 patch6"},
{(const void*)f2265, "roadview.js:359 frontwalls"},
{(const void*)f2407, "roadview.js:588 looks"}, {(const void*)w2407, "roadview.js:588 looks"},
{(const void*)w2461, "roadview.js:694 function"},
{(const void*)f2465, "roadview.js:696 base11"},
{(const void*)w2587, "roadview.js:304 function"},
{(const void*)w2626, "roadview.js:658 tracks"},
{(const void*)w2664, "roadview.js:882 function"},
{(const void*)w2853, "nevadaland.js:181 function"},
{(const void*)f2890, "nevadacity.js:154 r"}, {(const void*)w2890, "nevadacity.js:154 r"},
{(const void*)w2940, "africalittles.js:107 function"},
{(const void*)w2973, "africaview.js:141 road2"},
{(const void*)w3047, "asiaview.js:141 function"},
{(const void*)w3078, "asiaview.js:181 function"},
{(const void*)f3307, "floridacity.js:38 r"},
{(const void*)w3319, "moonlock.js:42 has"},
{(const void*)w3346, "moontown.js:142 fig"},
{(const void*)w3430, "mooncity.js:113 function"},
{(const void*)f3462, "mooncity.js:143 hauliers"},
{(const void*)f3468, "mooncity.js:147 P15"},
{(const void*)f3547, "mooncity.js:251 frontRow"},
{(const void*)f3766, "japantokyo.js:118 pencil_"}, {(const void*)w3766, "japantokyo.js:118 pencil_"},
{(const void*)w3784, "japantokyo.js:139 function"},
{(const void*)f3803, "japantokyo.js:167 parking"},
{(const void*)w4021, "gorge.js:53 mantle"},
{(const void*)f4077, "bridges.js:49 strip6"},
{(const void*)f4100, "earth.js:62 inside7"},
{(const void*)w4113, "earth.js:74 function"},
{(const void*)w4139, "earth.js:85 function"},
{(const void*)f4231, "portal.js:40 back6"},
{(const void*)w4397, "form3.js:102 function"},
{(const void*)f4434, "form3.js:159 P32"},
{(const void*)f4472, "form3.js:172 root"},
{(const void*)f4482, "form3.js:177 from3"},
{(const void*)w4512, "houses.js:16 function"},
{(const void*)w4520, "houses.js:23 at"},
{(const void*)f4633, "meet.js:17 dim15"},
{(const void*)f4644, "meet.js:82 at18"},
{(const void*)f4657, "meet.js:102 steam2"}, {(const void*)w4657, "meet.js:102 steam2"},
{(const void*)f4661, "meet.js:110 at18"},
{(const void*)f4687, "lines.js:17 pt"},
{(const void*)f4706, "tokyo.js:35 quad2"},
{(const void*)f4732, "cliffs.js:18 G21"},
{(const void*)w4926, "solid.js:82 function"},
{(const void*)f4987, "solid.js:145 N35"}, {(const void*)w4987, "solid.js:145 N35"},
{(const void*)w4995, "solid.js:147 wheel6"},
{(const void*)f5091, "out.js:76 at18"},
{(const void*)w5220, "carbook.js:18 table11"},
{(const void*)w5233, "order.js:13 function"},
{(const void*)w5300, "board.js:59 function"},
{(const void*)w5436, "builder.js:21 function"},
{(const void*)w5565, "careerroad.js:64 function"},
{(const void*)f5590, "career.js:191 prize"}, {(const void*)w5590, "career.js:191 prize"},
{(const void*)w5613, "career.js:350 function"},
{(const void*)f5642, "career.js:412 whoSells"},
{(const void*)w5693, "career.js:693 function"},
{(const void*)f5767, "career.js:884 giveFan"},
{(const void*)w5769, "career.js:890 work"},
{(const void*)w5820, "career.js:946 function"},
{(const void*)w5944, "shopunder.js:28 function"},
{(const void*)w5954, "shopunder.js:39 function"},
{(const void*)w5971, "shopollie.js:53 function"},
{(const void*)w6118, "shophome.js:59 function"},
{(const void*)f6163, "shopshed.js:11 X"},
{(const void*)w6169, "shopshed.js:23 function"},
{(const void*)w6342, "shopshed.js:301 function"},
{(const void*)w6366, "shoppaint.js:65 function"},
{(const void*)w6392, "shopacts.js:47 function"},
{(const void*)w6401, "shopacts.js:56 function"},
{(const void*)w6402, "shopacts.js:56 function"},
{(const void*)w6560, "shopbig.js:41 at"},
{(const void*)w6572, "shopbig.js:54 function"},
{(const void*)f6629, "main.js:19 byPlace"},
{(const void*)f6644, "main.js:78 keepWear"}, {(const void*)w6644, "main.js:78 keepWear"},
{(const void*)w6684, "main.js:473 function"},
{(const void*)w6704, "main.js:549 function"},
{(const void*)f6719, "main.js:693 people8"},
{(const void*)w6728, "main.js:745 function"},
{(const void*)w6774, "flat.js:2 watch"},
{(const void*)w6782, "draw.js:37 crest"},
{(const void*)w6929, "draw.js:320 function"},
{(const void*)w6934, "draw.js:338 function"},
{(const void*)w7001, "dials2.js:82 back"},
{(const void*)w7028, "dials2.js:171 live"},
{(const void*)w7045, "dials2.js:212 back"},
{(const void*)w7046, "dials2.js:218 function"},
{(const void*)w7165, "dials.js:39 text"},
{(const void*)f7170, "dials.js:51 X"},
{(const void*)w7257, "dials.js:189 back"},
{(const void*)w7278, "dials.js:245 live"},
{(const void*)w7331, "dials.js:370 function"},
{(const void*)w7333, "dials.js:378 back"},
{(const void*)w7408, "dials.js:453 function"},
{(const void*)w7461, "dials.js:605 bed3"},
{(const void*)w7464, "clocks.js:6 rad"},
{(const void*)w7510, "clocks.js:121 function"},
{(const void*)w7624, "report.js:25 push"},
{(const void*)w7634, "report.js:42 function"},
{(const void*)w7796, "puff.js:12 source"},
{(const void*)w7940, "germanyview.js:116 far2"},
{(const void*)w7989, "germanydom.js:36 oldfront"},
{(const void*)f8016, "germanydom.js:66 poly2"},
{(const void*)f8022, "germanydom.js:81 dep"},
{(const void*)f8150, "alpsview.js:33 q2"},
{(const void*)f8177, "alpsview.js:63 row8"},
{(const void*)w8210, "alpsview.js:109 cap"},
{(const void*)w8318, "germanysights.js:114 manor"},
{(const void*)w8388, "germanyland.js:57 function"},
{(const void*)w8505, "germanylittles.js:87 fleamarket"},
{(const void*)w8591, "loads.js:22 cardboard"},
{(const void*)w8655, "paint.js:83 draw"},
{(const void*)w8659, "paint.js:90 function"},
{(const void*)w8670, "bones.js:5 add"},
{(const void*)w8678, "bones.js:18 greets"},
{(const void*)w8738, "carvents.js:37 function"},
{(const void*)w8795, "carart.js:1334 function"},
{(const void*)w8850, "roadcars.js:8 box2"},
{(const void*)w8853, "roadcars.js:10 function"},
{(const void*)w8866, "roadcars.js:70 isCar"},
{(const void*)w8870, "roadcars.js:83 tree"},
{(const void*)w8933, "roadfast.js:24 car"},
{(const void*)w9056, "roadroom.js:54 edge"},
{(const void*)w9094, "roadhand.js:56 ask"},
{(const void*)w9118, "roadhand.js:127 guard"},
{(const void*)w9283, "figure.js:25 lick"},
{(const void*)w9347, "figure.js:90 rake"},
{(const void*)w9406, "fauna.js:49 kind"},
{(const void*)w9410, "fauna.js:110 STRIDE"},
{(const void*)w9450, "roadbeasts.js:34 ridge"},
{(const void*)w9484, "roadside.js:62 cap5"},
{(const void*)w9548, "moonsuit.js:20 face"},
{(const void*)w9562, "stationroom.js:24 function"},
{(const void*)g9777, "stationplays.js:80 function"}, {(const void*)w9777, "stationplays.js:80 function"},
{(const void*)g9782, "stationplays.js:83 function"}, {(const void*)w9782, "stationplays.js:83 function"},
{(const void*)w9835, "stationplays.js:112 function"},
{(const void*)g9885, "stationlife.js:49 do"}, {(const void*)w9885, "stationlife.js:49 do"},
{(const void*)w9904, "stationlife.js:80 function"},
{(const void*)w9954, "stationlife.js:143 home"},
{(const void*)f10008, "stationlife.js:201 deep4"},
{(const void*)w10057, "stationlife.js:258 dart"},
{(const void*)w10063, "stationlife.js:261 foldtable"},
{(const void*)f10156, "roadherd.js:40 see3"},
{(const void*)w10190, "shopthings.js:1 bench"},
{(const void*)w10208, "shopthings.js:1 engineSize"},
{(const void*)w10224, "shopthings.js:1 mug"},
{(const void*)w10263, "roadage.js:58 function"},
{(const void*)w10365, "cloudpaint.js:19 fb"},
{(const void*)w10487, "weather.js:88 function"},
{(const void*)w10574, "wild.js:91 function"},
{(const void*)w10688, "shopthings.js:26 function"},
{(const void*)w10723, "shopthings.js:91 hoistHook"},
{(const void*)w10749, "shopthings.js:116 jacket"},
{(const void*)w10750, "shopthings.js:117 plate3"},
{(const void*)w10847, "roaddust.js:6 dice4"},
{(const void*)w11178, "roadview.js:156 set3"},
{(const void*)w11201, "alpssights.js:10 cypress"},
{(const void*)w11444, "alpslittles.js:75 icerink"},
{(const void*)f11588, "nevadaview.js:255 thick"},
{(const void*)w11610, "nevadaview.js:277 function"},
{(const void*)w11748, "nevadaregions.js:65 species"},
{(const void*)w11882, "nevadasights.js:127 radarhill"},
{(const void*)w11893, "nevadasights.js:135 smelter"},
{(const void*)w11983, "nevadalittles.js:82 newlyweds"},
{(const void*)w12008, "nevadalittles.js:111 elk"},
{(const void*)w12088, "nevadacity.js:14 ring"},
{(const void*)f12194, "africaplants.js:32 grow3"},
{(const void*)w12318, "africalittles.js:77 charcoal"},
{(const void*)w12508, "africamarket.js:33 pots"},
{(const void*)w12538, "africamarket.js:81 loading"},
{(const void*)w12616, "asiaview.js:197 bank4"},
{(const void*)w12665, "asiaview.js:302 function"},
{(const void*)w12679, "asiaview.js:324 petrol"},
{(const void*)w12702, "asiaview.js:361 monkeys"},
{(const void*)w12741, "asiaplaces.js:18 treefern"},
{(const void*)w12783, "asiaplaces.js:187 teafactory"},
{(const void*)w12821, "asiaplaces.js:227 sulphur"},
{(const void*)w12863, "africaplaces.js:27 atlas"},
{(const void*)w12870, "africaplaces.js:120 capefarm"},
{(const void*)w12901, "africaplaces.js:152 kasbah"},
{(const void*)w13080, "asiabazaar.js:52 function"},
{(const void*)w13112, "asia.js:5 fair"},
{(const void*)w13188, "floridaview.js:31 slashpine"},
{(const void*)w13408, "floridaplaces.js:161 function"},
{(const void*)w13413, "floridaplaces.js:167 wallart"},
{(const void*)f13440, "floridaplaces.js:197 ring7"},
{(const void*)w13532, "floridaplaces.js:290 function"},
{(const void*)w13564, "floridacity.js:48 yachtrow"},
{(const void*)w13580, "florida.js:13 keys2"},
{(const void*)w13606, "florida.js:68 function"},
{(const void*)w13623, "florida.js:94 function"},
{(const void*)w13707, "moonstamp.js:58 drum"},
{(const void*)w13744, "moontown.js:19 nameAt"},
{(const void*)w13756, "moontown.js:44 function"},
{(const void*)w13785, "moontown.js:73 lamp5"},
{(const void*)w13860, "mooncity.js:86 KIOSK"},
{(const void*)w13901, "mooncity.js:244 get"},
{(const void*)w13908, "moonsky.js:62 lamp6"},
{(const void*)w13956, "moonlockview.js:123 paint"},
{(const void*)w13974, "moonsights.js:24 crash"},
{(const void*)w14004, "moonstation.js:64 function"},
{(const void*)w14192, "japankit.js:116 at18"},
{(const void*)w14236, "japantokyo.js:153 function"},
{(const void*)w14287, "japanplaces.js:18 grove"},
{(const void*)w14374, "japanroad.js:27 veil3"},
{(const void*)f14515, "japancars.js:37 mat5"},
{(const void*)w14581, "track.js:9 reach6"},
{(const void*)w14697, "earth.js:11 light3"},
{(const void*)w14776, "roofs.js:127 function"},
{(const void*)w14935, "moon.js:30 plain"},
{(const void*)w14967, "moon.js:68 bore"},
{(const void*)w14971, "moon.js:74 function"},
{(const void*)w15006, "moon.js:101 o"},
{(const void*)w15010, "moon.js:108 function"},
{(const void*)f15174, "moon.js:222 v"},
{(const void*)w15224, "form3.js:105 flank3"},
{(const void*)f15285, "loose.js:23 h4"},
{(const void*)w15308, "cast.js:33 stands5"},
{(const void*)w15392, "scene.js:92 beneath"},
{(const void*)w15487, "scene.js:211 function"},
{(const void*)w15501, "scene.js:225 function"},
{(const void*)f15682, "scene.js:443 shade10"},
{(const void*)f15817, "threewheel.js:48 arch4"},
{(const void*)w15822, "threewheel.js:52 function"},
{(const void*)w15857, "traffic.js:59 line5"},
{(const void*)w15929, "traffic.js:217 back"},
{(const void*)w15948, "traffic.js:253 back"},
{(const void*)w16039, "traffic.js:414 first"},
{(const void*)w16074, "traffic.js:469 face"},
{(const void*)w16075, "traffic.js:469 nose"},
{(const void*)w16078, "traffic.js:471 back"},
{(const void*)w16211, "traffic.js:672 function"},
{(const void*)w16222, "eight.js:13 function"},
{(const void*)w16259, "eight.js:378 function"},
{(const void*)w16291, "young.js:5 function"},
{(const void*)w16428, "street.js:110 rear"},
{(const void*)w16481, "icons.js:5 sec3"},
{(const void*)w16488, "icons.js:15 mir"},
{(const void*)w16547, "icons.js:615 front"},
{(const void*)w16640, "cars2.js:189 function"},
{(const void*)w16665, "groupc.js:5 bulb"},
{(const void*)w16715, "hoods.js:41 draw"},
{(const void*)f16730, "hoods.js:64 D10"},
{(const void*)w16750, "hoods.js:87 function"},
{(const void*)w16845, "maker.js:10 gone"},
{(const void*)w16849, "maker.js:18 air"},
{(const void*)w16853, "maker.js:25 function"},
{(const void*)w16887, "mirror.js:41 done"},
{(const void*)w16893, "rules.js:40 levelName"},
{(const void*)f17110, "view.js:20 P15"},
{(const void*)w17187, "view.js:155 body"},
{(const void*)w17224, "room.js:28 l"},
{(const void*)w17268, "young.js:45 before"},
{(const void*)w17274, "street.js:5 opener"},
{(const void*)w17332, "cars2.js:9 door"},
{(const void*)f17353, "cab.js:14 cut3"},
{(const void*)w17358, "cab.js:25 place"},
{(const void*)w17403, "glass.js:8 step"},
{(const void*)w17413, "fork.js:3 clamp17"},
{(const void*)w17491, "scene.js:250 call2"},
{(const void*)w17619, "crash.js:25 stand"},
{(const void*)w17671, "ride.js:28 showing"},
{(const void*)w17745, "carbook.js:14 len2"},
{(const void*)w17834, "garage.js:74 side"},
{(const void*)w17903, "crowd.js:28 roar"},
{(const void*)w17945, "crowd.js:213 play"},
{(const void*)w18077, "surroundlife.js:78 function"},
{(const void*)w18109, "surroundlife.js:112 function"},
{(const void*)w18301, "surround.js:103 function"},
{(const void*)w18349, "surround.js:154 function"},
{(const void*)w18475, "station.js:47 function"},
{(const void*)w18692, "announcer.js:112 function"},
{(const void*)w18820, "venue.js:71 function"},
{(const void*)w19104, "tour.js:71 function"},
{(const void*)w19123, "tour.js:113 step"},
{(const void*)w19204, "tour.js:296 function"},
{(const void*)w19316, "pad.js:47 function"},
{(const void*)w19367, "pace.js:21 stopOf"},
{(const void*)w19378, "rivals.js:53 constructor"},
{(const void*)w19452, "story.js:56 log"},
{(const void*)w19544, "story.js:234 then"},
{(const void*)w19579, "story.js:281 none"},
{(const void*)w19631, "story.js:368 ask"},
{(const void*)w19652, "story.js:410 tease"},
{(const void*)w19792, "career.js:209 die"},
{(const void*)w19824, "career.js:249 stamp2"},
{(const void*)w19978, "career.js:502 ok"},
{(const void*)w20089, "career.js:641 price"},
{(const void*)w20107, "career.js:652 loanSizes"},
{(const void*)w20118, "career.js:674 riskOf"},
{(const void*)w20255, "career.js:1024 function"},
{(const void*)w20278, "career.js:1042 function"},
{(const void*)w20340, "careerrun.js:18 constructor"},
{(const void*)w20347, "careerrun.js:32 function"},
{(const void*)w20360, "careerrun.js:51 function"},
{(const void*)w20411, "shopyard.js:4 function"},
{(const void*)f20482, "shopcar.js:41 line10"},
{(const void*)w20495, "shopmarta.js:37 function"},
{(const void*)w20598, "shopollie.js:41 cat2"},
{(const void*)w20752, "shophome.js:1 plan"},
{(const void*)w20856, "shophome.js:80 function"},
{(const void*)w20858, "shophome.js:85 inside10"},
{(const void*)w20936, "shophome.js:139 at"},
{(const void*)w21122, "shoplife.js:16 long2"},
{(const void*)f21157, "shoplife.js:28 far8"},
{(const void*)g21265, "shopvoice.js:45 take"}, {(const void*)w21265, "shopvoice.js:45 take"},
{(const void*)w21398, "shop.js:92 function"},
{(const void*)w21426, "shop.js:113 function"},
{(const void*)w21513, "shopdeal.js:58 look5"},
{(const void*)w21586, "shopfilm.js:44 done"},
{(const void*)f21679, "firstplaces.js:144 shop2"},
{(const void*)w21869, "tin.js:108 function"},
{(const void*)w22096, "weekcard.js:174 live"},
{(const void*)w22112, "weekcard.js:182 function"},
{(const void*)w22373, "storyart.js:158 pit2"},
{(const void*)w22381, "storyart.js:165 link"},
{(const void*)w22382, "storyart.js:166 bolt"},
{(const void*)w22481, "storyart.js:205 function"},
{(const void*)w22505, "storyart.js:212 live"},
{(const void*)w22516, "storyart.js:217 tick"},
{(const void*)w22539, "storyart.js:226 counter"},
{(const void*)w22551, "storyart.js:229 over"},
{(const void*)w22810, "careerview.js:72 closed"},
{(const void*)w22830, "careerview.js:104 function"},
{(const void*)w22838, "careerview.js:115 function"},
{(const void*)w22965, "careerview.js:256 function"},
{(const void*)w23034, "main.js:40 function"},
{(const void*)w23138, "main.js:275 function"},
{(const void*)w23228, "main.js:345 showName"},
{(const void*)w23237, "main.js:364 isOn"},
{(const void*)w23347, "main.js:444 feet3"},
{(const void*)w23359, "main.js:455 display"},
{(const void*)w23360, "main.js:455 road"},
{(const void*)w23426, "main.js:522 aid"},
{(const void*)w23466, "main.js:540 keepPick"},
{(const void*)w23535, "main.js:588 function"},
{(const void*)w23587, "main.js:758 function"},
{(const void*)w23602, "main.js:768 speed"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
