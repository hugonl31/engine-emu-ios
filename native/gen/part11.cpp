#include "game.hpp"
// function 7952
Value w73(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_6675 = c.fn->held_()[0]; const Value sh2_6673 = c.fn->held_()[1]; const Value all6_6677 = c.fn->held_()[2]; const Value name_6672 = c.fn->held_()[3];  Value l_6692 = c[0]; 
return Value(((less(lengthOf(l_6692, SITE(555)), Value(4.0), 1) && !f72(l_6692, sh2_6673, all6_6677, name_6672, kind3_6675)) && ({ Value t772 = ({ const Value t771[] = {l_6692}; call(G.round_254, undefined, t771, uint32_t(1)); }); less(t772, Value((equal(kind3_6675, TX(82)) ? 0.014 : 0.034)), 1); })));
}
// cathedral 10396
Value f183(Value K_7705, Value T4_7706, Value seed2_7707) { Globals& G = *now_; 
Value P14_7708 = f89(K_7705, ({ const Value t2420[] = {K_7705, ({ Obj* t2421 = object(2); copyInto(t2421, T4_7706); t2421->put(NM(74), ({ const Value t2422 = get(T4_7706, NM(74), SITE(1579)); truthy(t2422) ? t2422 : Value(150.0); })); Value{t2421}; })}; call(G.lit2_387, undefined, t2420, uint32_t(2)); }), undefined); Value s2_7709 = ({ const Value t2423[] = {Value(0.94)}; call(G.stone_388, undefined, t2423, uint32_t(1)); }); Value glass3_7710 = ({ const Value t2424[] = {K_7705}; call(G.windowsLit_386, undefined, t2424, uint32_t(1)); }); Value S210_7711 = ({ const Value t2425[] = {Value(0.8)}; call(G.stone_388, undefined, t2425, uint32_t(1)); });
(void)({ const Value t2430 = ({ const Value t2426 = K_7705; ({ const Value t2427[] = {({ const Value t2428 = K_7705; ({ const Value t2429[] = {get(get(K_7705, NM(190), SITE(1580)), NM(62), SITE(1581)), G.BLACK2_263, Value(0.4)}; invoke(t2428, NM(189), SITE(1582), t2429, uint32_t(3)); }); }), Value(0.5)}; invoke(t2426, NM(188), SITE(1583), t2427, uint32_t(2)); }); }); set(P14_7708, NM(329), t2430, SITE(1584)); t2430; });
(void)f181(K_7705, P14_7708, 6.0, 27.0, 157.0, ({ const Value t2431[] = {Value(0.86)}; call(G.stone_388, undefined, t2431, uint32_t(1)); }));
(void)({ const Value t2432 = P14_7708; ({ const Value t2433[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_7709}; invoke(t2432, NM(204), SITE(1585), t2433, uint32_t(5)); }); });
(void)({ const Value t2434 = P14_7708; ({ const Value t2435[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2436 = P14_7708; ({ const Value t2437[] = {G.LEAD2_380}; invoke(t2436, NM(209), SITE(1586), t2437, uint32_t(1)); }); })}; invoke(t2434, NM(203), SITE(1587), t2435, uint32_t(2)); }); });
if (less(get(P14_7708, NM(191), SITE(1588)), Value(0.8), 1)) {
(void)({ const Value t2438 = P14_7708; ({ const Value t2439[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_7708, NM(191), SITE(1589))))))}; invoke(t2438, NM(205), SITE(1590), t2439, uint32_t(3)); }); });
}
Value l_7712 = Value(array()); Value pin_7713 = Value(array()); Value fly3_7714 = Value(array());
{ double e_7715 = 0.0;
for (; (e_7715 < 13.0); (e_7715 = (e_7715 + 1.0))) {
{
double a2_7716 = (36.0 + (e_7715 * 7.4));
if (((a2_7716 > 71.0) && (a2_7716 < 92.0))) {
continue;
}
(void)({ const Value t2441 = l_7712; ({ const Value t2442[] = {listed({Value((a2_7716 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2441, NM(5), SITE(1591), t2442, uint32_t(1)); }); });
if (less(get(P14_7708, NM(191), SITE(1592)), Value(1.4), 1)) {
(void)({ const Value t2443 = l_7712; ({ const Value t2444[] = {listed({Value((a2_7716 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2443, NM(5), SITE(1593), t2444, uint32_t(1)); }); });
}
(void)({ const Value t2445 = pin_7713; ({ const Value t2446[] = {listed({Value(a2_7716), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2445, NM(5), SITE(1594), t2446, uint32_t(1)); }); });
(void)({ const Value t2447 = fly3_7714; ({ const Value t2448[] = {listed({listed({Value(a2_7716), Value(34.0)}), listed({Value((a2_7716 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_7716 - 0.1)), Value(28.0)}), listed({Value((a2_7716 + 0.2)), Value(38.0)})})}; invoke(t2447, NM(5), SITE(1595), t2448, uint32_t(2)); }); });
}
} }
(void)({ const Value t2449[] = {P14_7708, l_7712, glass3_7710}; call(G.arches_384, undefined, t2449, uint32_t(3)); });
(void)({ const Value t2450 = P14_7708; ({ const Value t2451[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_7709}; invoke(t2450, NM(204), SITE(1596), t2451, uint32_t(5)); }); });
(void)({ const Value t2452 = P14_7708; ({ const Value t2453[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2454 = P14_7708; ({ const Value t2455[] = {G.LEAD2_380}; invoke(t2454, NM(209), SITE(1597), t2455, uint32_t(1)); }); })}; invoke(t2452, NM(203), SITE(1598), t2453, uint32_t(2)); }); });
(void)({ const Value t2456[] = {P14_7708, (truthy(lengthOf(({ const Value t2461 = l_7712; ({ const Value t2462[] = {Value(function(w184, "", 1, {}, 2))}; invoke(t2461, NM(4), SITE(1602), t2462, uint32_t(1)); }); }), SITE(1603))) ? ({ const Value t2457 = l_7712; ({ const Value t2458[] = {Value(function(w185, "", 1, {}, 2))}; invoke(t2457, NM(4), SITE(1599), t2458, uint32_t(1)); }); }) : ({ const Value t2459 = global(NM(126), SITE(1600)); ({ const Value t2460[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w186, "", 2, {}, 2))}; invoke(t2459, NM(127), SITE(1601), t2460, uint32_t(2)); }); })), glass3_7710}; call(G.arches_384, undefined, t2456, uint32_t(3)); });
{ double e_7721 = 0.0;
for (; (e_7721 < 13.0); (e_7721 = (e_7721 + 1.0))) {
{
double a2_7722 = (36.0 + (e_7721 * 7.4));
if (((a2_7722 > 71.0) && (a2_7722 < 92.0))) {
continue;
}
(void)({ const Value t2464 = P14_7708; ({ const Value t2465[] = {Value((a2_7722 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_7709, Value(less(get(P14_7708, NM(191), SITE(1604)), Value(1.2), 1))}; invoke(t2464, NM(204), SITE(1605), t2465, uint32_t(6)); }); });
}
} }
(void)({ const Value t2466 = P14_7708; ({ const Value t2467[] = {fly3_7714, S210_7711, Value(Jmax(1.2, (0.8 * num(get(P14_7708, NM(191), SITE(1606))))))}; invoke(t2466, NM(205), SITE(1607), t2467, uint32_t(3)); }); });
(void)({ const Value t2468[] = {P14_7708, pin_7713, S210_7711}; call(G.spikes_385, undefined, t2468, uint32_t(3)); });
(void)({ const Value t2469 = P14_7708; ({ const Value t2470[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_7709}; invoke(t2469, NM(204), SITE(1608), t2470, uint32_t(5)); }); });
(void)({ const Value t2471 = P14_7708; ({ const Value t2472[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_7709}; invoke(t2471, NM(203), SITE(1609), t2472, uint32_t(2)); }); });
(void)({ const Value t2473[] = {P14_7708, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_7710}; call(G.arches_384, undefined, t2473, uint32_t(3)); });
(void)({ const Value t2474[] = {P14_7708, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_7711}; call(G.spikes_385, undefined, t2474, uint32_t(3)); });
if (less(get(P14_7708, NM(191), SITE(1610)), Value(1.2), 1)) {
{
(void)({ const Value t2475 = P14_7708; ({ const Value t2476[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_7711, Value(1.2)}; invoke(t2475, NM(205), SITE(1611), t2476, uint32_t(3)); }); });
(void)({ const Value t2477 = P14_7708; ({ const Value t2478[] = {Value(82.5), Value(52.0), Value(3.0), glass3_7710}; invoke(t2477, NM(207), SITE(1612), t2478, uint32_t(4)); }); });
}
}
(void)({ const Value t2479 = P14_7708; ({ const Value t2480[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_7709}; invoke(t2479, NM(203), SITE(1613), t2480, uint32_t(2)); }); });
(void)({ const Value t2481 = P14_7708; ({ const Value t2482[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2483 = P14_7708; ({ const Value t2484[] = {G.LEAD2_380}; invoke(t2483, NM(209), SITE(1614), t2484, uint32_t(1)); }); })}; invoke(t2481, NM(203), SITE(1615), t2482, uint32_t(2)); }); });
(void)({ const Value t2485[] = {P14_7708, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_7710}; call(G.arches_384, undefined, t2485, uint32_t(3)); });
(void)({ const Value t2486 = P14_7708; ({ const Value t2487[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_7709}; invoke(t2486, NM(203), SITE(1616), t2487, uint32_t(2)); }); });
(void)({ const Value t2488[] = {P14_7708, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_7710}; call(G.arches_384, undefined, t2488, uint32_t(3)); });
(void)({ const Value t2489[] = {P14_7708, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_7711}; call(G.spikes_385, undefined, t2489, uint32_t(3)); });
(void)({ const Value t2490 = P14_7708; ({ const Value t2491[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_380}; invoke(t2490, NM(203), SITE(1617), t2491, uint32_t(2)); }); });
(void)({ const Value t2492[] = {P14_7708, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_380}; call(G.spikes_385, undefined, t2492, uint32_t(3)); });
(void)f181(K_7705, P14_7708, 0.0, 29.0, 157.0, s2_7709);
(void)({ const Value t2493 = P14_7708; ({ const Value t2494[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_7709}; invoke(t2493, NM(204), SITE(1618), t2494, uint32_t(5)); }); });
(void)({ const Value t2495[] = {P14_7708, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_7711}; call(G.spikes_385, undefined, t2495, uint32_t(3)); });
(void)({ seed2_7707; undefined; });
return undefined;
}
// function 16873
Value w288(const Call& c) { (void)c;   const Value seen2_8366 = c.fn->held_()[0]; Box* x2_8540 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__8369 = c.fn->held_()[2];  Value q2_8549 = c[0]; 
return Value((!truthy(({ const Value t4386 = seen2_8366; ({ const Value t4387[] = {element(q2_8549, 0.0)}; invoke(t4386, NM(10), SITE(2798), t4387, uint32_t(1)); }); })) && !truthy(({ Value t4388 = element(q2_8549, 0.0); f285(t4388, x2_8540->v, put__8369); }))));
}
// function 18706
Value w447(const Call& c) { (void)c;     Value a2_9348 = c[0]; Value e_9349 = c[1]; 
return add(a2_9348, element(e_9349, 1.0));
}
// function 22022
Value w486(const Call& c) { (void)c;     Value q2_9706 = c[0]; 
return element(q2_9706, 0.0);
}
// binoc 22355
Value w515(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7058 = (num(y_9751) - 0.02); f494(x_9750, Value(t7058), 0.12, 0.06, ({ const Value t7057[] = {TX(63)}; call(tint4_9742, undefined, t7057, uint32_t(1)); }), undefined, area5_9745); });
}
// kin 22890
Value f589(Value c2_9824_p, Value name_9825, Value x_9826, Value y_9827, Value m0_9828, Value o_9829) { Globals& G = *now_; Box* c2_9824 = box(c2_9824_p); if (missing(o_9829)) o_9829 = Value(object()); 
Value q2_9830 = ({ const Value t7414[] = {element(G.KIN_719, name_9825)}; call(G.build_733, undefined, t7414, uint32_t(1)); }); Value S37_9831 = get(q2_9830, NM(81), SITE(4868)); double k_9832 = 1.0; double m3_9833 = (((num(m0_9828) * num(({ const Value t7415 = get(o_9829, NM(107), SITE(4869)); truthy(t7415) ? t7415 : Value(1.0); }))) * num(S37_9831)) * k_9832); double px3_9834 = m3_9833; bool young_9835 = less(({ const Value t7416 = get(o_9829, NM(107), SITE(4870)); truthy(t7416) ? t7416 : Value(1.0); }), Value(0.75), 0); Value id_9836 = ({ const Value t7417[] = {o_9829}; call(G.seedOf_728, undefined, t7417, uint32_t(1)); }); Value T4_9837 = ({ const Value t7419 = get(o_9829, NM(94), SITE(4871)); !t7419.none() ? t7419 : Value((num(({ const Value t7418 = get(o_9829, NM(720), SITE(4872)); truthy(t7418) ? t7418 : Value(0.0); })) / 1.4)); }); bool step3_9838 = ({ Value t7420 = get(o_9829, NM(79), SITE(4873)); !equal(t7420, ({ 0.0; undefined; })); }); bool fine_9839 = (px3_9834 > 19.0); bool near11_9840 = (px3_9834 > 30.0); bool close3_9841 = (px3_9834 > 48.0); double lw_9842 = (num(({ const Value t7421 = get(o_9829, NM(32), SITE(4874)); truthy(t7421) ? t7421 : Value(0.8); })) / m3_9833); Value line8_9843 = ({ const Value t7422 = get(o_9829, NM(195), SITE(4875)); truthy(t7422) ? t7422 : G.INK_734; }); Value suit2_9844 = get(o_9829, NM(610), SITE(4876));
Value coat3_9845 = ({ const Value t7428 = ({ const bool t7423 = !truthy(suit2_9844); !t7423 ? Value(t7423) : get(o_9829, NM(255), SITE(4877)); }); !truthy(t7428) ? t7428 : ({ Value t7427 = get(q2_9830, NM(721), SITE(4878)); element(t7427, ({ const Value t7424[] = {Value(({ Value t7426 = ({ const Value t7425[] = {id_9836, Value(41.0)}; call(G.hash_29, undefined, t7425, uint32_t(2)); }); (num(t7426) * num(lengthOf(get(q2_9830, NM(721), SITE(4879)), SITE(4880)))); }))}; call(G.floor_696, undefined, t7424, uint32_t(1)); })); }); }); Value given2_9846 = ({ const Value t7429 = get(o_9829, NM(722), SITE(4881)); truthy(t7429) ? t7429 : Value(!truthy(coat3_9845)); }); Value base9_9847 = (truthy(given2_9846) ? get(o_9829, NM(134), SITE(4882)) : ({ const Value t7430 = o_9829; ({ const Value t7431[] = {element(coat3_9845, 0.0)}; invoke(t7430, NM(255), SITE(4883), t7431, uint32_t(1)); }); })); Value pat_9848 = (truthy(suit2_9844) ? TX(26) : element(({ const Value t7436 = coat3_9845; truthy(t7436) ? t7436 : ({ Value t7435 = get(q2_9830, NM(721), SITE(4884)); element(t7435, ({ const Value t7432[] = {Value(({ Value t7434 = ({ const Value t7433[] = {id_9836, Value(41.0)}; call(G.hash_29, undefined, t7433, uint32_t(2)); }); (num(t7434) * num(lengthOf(get(q2_9830, NM(721), SITE(4885)), SITE(4886)))); }))}; call(G.floor_696, undefined, t7432, uint32_t(1)); })); }); }), 2.0)); Value other2_9849 = (truthy(suit2_9844) ? base9_9847 : (truthy(given2_9846) ? ({ const Value t7441 = get(o_9829, NM(723), SITE(4887)); truthy(t7441) ? t7441 : ({ const Value t7437[] = {base9_9847, (less(({ Value t7440 = element(({ const Value t7438[] = {base9_9847}; call(G.rgb_700, undefined, t7438, uint32_t(1)); }), 0.0); add(t7440, element(({ const Value t7439[] = {base9_9847}; call(G.rgb_700, undefined, t7439, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(423) : TX(424)), Value(0.6)}; call(G.blend2_702, undefined, t7437, uint32_t(3)); }); }) : ({ const Value t7442 = o_9829; ({ const Value t7443[] = {element(coat3_9845, 1.0)}; invoke(t7442, NM(255), SITE(4888), t7443, uint32_t(1)); }); }))); Value hcol_9850 = (truthy(suit2_9844) ? ({ const Value t7444 = get(o_9829, NM(515), SITE(4889)); truthy(t7444) ? t7444 : base9_9847; }) : (truthy(get(q2_9830, NM(724), SITE(4891))) ? other2_9849 : (truthy(({ const bool t7446 = equal(pat_9848, TX(425)); t7446 ? Value(t7446) : ({ const bool t7445 = equal(pat_9848, TX(426)); !t7445 ? Value(t7445) : get(q2_9830, NM(111), SITE(4890)); }); })) ? other2_9849 : base9_9847))); Value ink_9851 = ({ const Value t7447[] = {base9_9847, TX(427), Value(0.82)}; call(G.blend2_702, undefined, t7447, uint32_t(3)); }); Value pale2_9852 = ({ const Value t7448[] = {base9_9847, TX(428), Value(0.55)}; call(G.blend2_702, undefined, t7448, uint32_t(3)); });
Value L42_9853 = (truthy(({ const Value t7458 = G.DARKLEG_731; ({ const Value t7459[] = {pat_9848}; invoke(t7458, NM(10), SITE(4898), t7459, uint32_t(1)); }); })) ? ({ const Value t7449[] = {base9_9847, (equal(pat_9848, TX(431)) ? TX(429) : TX(430)), Value((equal(pat_9848, TX(431)) ? 0.25 : 0.72))}; call(G.blend2_702, undefined, t7449, uint32_t(3)); }) : (truthy(({ const Value t7456 = G.PALELEG_732; ({ const Value t7457[] = {pat_9848}; invoke(t7456, NM(10), SITE(4897), t7457, uint32_t(1)); }); })) ? ((equal(pat_9848, TX(433)) || equal(pat_9848, TX(434))) ? (({ Value t7452 = element(({ const Value t7450[] = {base9_9847}; call(G.rgb_700, undefined, t7450, uint32_t(1)); }), 0.0); less(t7452, element(({ const Value t7451[] = {other2_9849}; call(G.rgb_700, undefined, t7451, uint32_t(1)); }), 0.0), 1); }) ? base9_9847 : other2_9849) : (equal(pat_9848, TX(432)) ? pale2_9852 : other2_9849)) : (truthy(get(q2_9830, NM(725), SITE(4896))) ? (truthy(get(o_9829, NM(255), SITE(4895))) ? ({ const Value t7453 = o_9829; ({ const Value t7454[] = {get(q2_9830, NM(725), SITE(4892))}; invoke(t7453, NM(255), SITE(4893), t7454, uint32_t(1)); }); }) : ({ const Value t7455[] = {base9_9847, get(q2_9830, NM(725), SITE(4894)), Value(0.85)}; call(G.blend2_702, undefined, t7455, uint32_t(3)); })) : (equal(pat_9848, TX(435)) ? other2_9849 : base9_9847))));
Value calm2_9854 = ({ const Value t7461 = ({ const Value t7460 = get(o_9829, NM(726), SITE(4899)); truthy(t7460) ? t7460 : Value(!fine_9839); }); truthy(t7461) ? t7461 : Value(step3_9838); }); Value look7_9855 = (truthy(({ const Value t7467 = ({ const Value t7466 = ({ const Value t7465 = ({ const Value t7464 = get(q2_9830, NM(724), SITE(4901)); truthy(t7464) ? t7464 : calm2_9854; }); truthy(t7465) ? t7465 : Value((less(get(o_9829, NM(727), SITE(4902)), Value(0.3), 1) && !truthy(get(o_9829, NM(351), SITE(4903))))); }); truthy(t7466) ? t7466 : get(o_9829, NM(614), SITE(4904)); }); truthy(t7467) ? t7467 : get(o_9829, NM(728), SITE(4905)); })) ? Value(0.0) : ({ const Value t7463 = get(o_9829, NM(351), SITE(4900)); !t7463.none() ? t7463 : ({ const Value t7462[] = {T4_9837, id_9836, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_727, undefined, t7462, uint32_t(8)); }); })); Value itch_9856 = (truthy(({ const Value t7474 = ({ const Value t7473 = ({ const Value t7472 = ({ const Value t7471 = ({ const Value t7470 = ({ const bool t7469 = !truthy(calm2_9854); !t7469 ? Value(t7469) : get(q2_9830, NM(729), SITE(4906)); }); !truthy(t7470) ? t7470 : Value(!truthy(get(o_9829, NM(727), SITE(4907)))); }); !truthy(t7471) ? t7471 : Value(!truthy(get(o_9829, NM(730), SITE(4908)))); }); !truthy(t7472) ? t7472 : Value(!truthy(get(o_9829, NM(614), SITE(4909)))); }); !truthy(t7473) ? t7473 : Value(!truthy(get(o_9829, NM(728), SITE(4910)))); }); !truthy(t7474) ? t7474 : Value(less(look7_9855, Value(0.01), 0)); })) ? ({ const Value t7468[] = {T4_9837, id_9836, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_727, undefined, t7468, uint32_t(8)); }) : Value(0.0));
bool blink2_9857 = (near11_9840 && (Jmod(({ double t7475 = (num(T4_9837) * 0.29); (t7475 + (num(id_9836) * 0.173)); }), 1.0) < 0.034)); Value chew_9858 = (truthy(({ const Value t7480 = ({ const bool t7477 = (near11_9840 && !step3_9838); !t7477 ? Value(t7477) : get(q2_9830, NM(731), SITE(4911)); }); !truthy(t7480) ? t7480 : ({ const Value t7479 = get(o_9829, NM(727), SITE(4912)); truthy(t7479) ? t7479 : Value(less(({ const Value t7478[] = {T4_9837, id_9836, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_727, undefined, t7478, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t7476[] = {add(Value((num(T4_9837) * 8.6)), id_9836)}; call(G.sin3_688, undefined, t7476, uint32_t(1)); }) : Value(0.0)); double flick3_9859 = (near11_9840 ? ({ Value t7483 = ({ const Value t7481[] = {T4_9837, id_9836, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_727, undefined, t7481, uint32_t(8)); }); (num(t7483) * num(({ const Value t7482[] = {Value((num(T4_9837) * 34.0))}; call(G.sin3_688, undefined, t7482, uint32_t(1)); }))); }) : 0.0); double flick22_9860 = (near11_9840 ? ({ Value t7486 = ({ const Value t7484[] = {T4_9837, id_9836, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_727, undefined, t7484, uint32_t(8)); }); (num(t7486) * num(({ const Value t7485[] = {Value((num(T4_9837) * 31.0))}; call(G.sin3_688, undefined, t7485, uint32_t(1)); }))); }) : 0.0); double breath_9861 = (near11_9840 ? (num(({ const Value t7487[] = {add(Value((num(T4_9837) * 1.7)), id_9836)}; call(G.sin3_688, undefined, t7487, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t7488 = c2_9824->v; invoke(t7488, NM(54), SITE(4913), nullptr, uint32_t(0)); });
(void)({ const Value t7489 = c2_9824->v; ({ const Value t7490[] = {x_9826, y_9827}; invoke(t7489, NM(153), SITE(4914), t7490, uint32_t(2)); }); });
if (truthy(get(o_9829, NM(143), SITE(4915)))) {
(void)({ const Value t7491 = c2_9824->v; ({ const Value t7492[] = {Value((-num(get(o_9829, NM(143), SITE(4916)))))}; invoke(t7491, NM(526), SITE(4917), t7492, uint32_t(1)); }); });
}
(void)({ const Value t7493 = c2_9824->v; ({ const Value t7494[] = {Value((num(({ const Value t7495 = get(o_9829, NM(85), SITE(4918)); truthy(t7495) ? t7495 : Value(1.0); })) * m3_9833)), Value((-m3_9833))}; invoke(t7493, NM(128), SITE(4919), t7494, uint32_t(2)); }); });
(void)({ Value t7498 = c2_9824->v; ({ const Value t7497 = ({ const Value t7496 = TX(70); set(c2_9824->v, NM(130), t7496, SITE(4920)); t7496; }); set(t7498, NM(129), t7497, SITE(4921)); t7497; }); });
Value al_9862 = get(c2_9824->v, NM(151), SITE(4922)); Value eat_9863 = ({ const Value t7499[] = {({ const Value t7500 = get(o_9829, NM(727), SITE(4923)); truthy(t7500) ? t7500 : Value(0.0); })}; call(G.clamp_25, undefined, t7499, uint32_t(1)); });
double ph_9864 = (step3_9838 ? ({ Value t7501 = get(o_9829, NM(79), SITE(4924)); (num(t7501) / G.TAU15_687); }) : 0.0); Value leap3_9865 = ({ const Value t7502 = get(o_9829, NM(465), SITE(4925)); truthy(t7502) ? t7502 : Value(0.0); }); Value g_9866 = (truthy(get(o_9829, NM(304), SITE(4927))) ? (truthy(({ const Value t7503 = get(q2_9830, NM(732), SITE(4926)); !truthy(t7503) ? t7503 : Value((px3_9834 > 0.0)); })) ? TX(436) : TX(437)) : TX(49)); const Value t7504 = listOf(element(G.GAITS_721, g_9866)); Value OFF5_9867 = element(t7504, 0.0); Value duty_9868 = element(t7504, 1.0); double bob_9869 = (step3_9838 ? ({ double t7506 = (truthy(get(o_9829, NM(304), SITE(4928))) ? 0.035 : 0.012); (t7506 * num(({ const Value t7505[] = {Value(((ph_9864 * G.TAU15_687) * 2.0))}; call(G.sin3_688, undefined, t7505, uint32_t(1)); }))); }) : breath_9861); double down5_9870 = (truthy(get(o_9829, NM(730), SITE(4929))) ? 1.0 : 0.0); double drop2_9871 = (truthy(down5_9870) ? ({ double t7508 = (num(({ const Value t7507[] = {element(get(q2_9830, NM(518), SITE(4930)), 1.0), element(get(q2_9830, NM(733), SITE(4931)), 1.0)}; call(G.min3_690, undefined, t7507, uint32_t(2)); })) - 0.13); (t7508 - num(element(get(q2_9830, NM(734), SITE(4932)), 2.0))); }) : 0.0);
double rise_9872 = ({ Value t7511 = ({ const Value t7509 = get(o_9829, NM(354), SITE(4933)); truthy(t7509) ? t7509 : Value(0.0); }); (num(t7511) / (num(S37_9831) * num(({ const Value t7510 = get(o_9829, NM(107), SITE(4934)); truthy(t7510) ? t7510 : Value(1.0); })))); }); Value sit2_9873 = ({ const Value t7512 = get(o_9829, NM(735), SITE(4935)); truthy(t7512) ? t7512 : Value(0.0); }); double tilt2_9874 = ({ double t7520 = ({ double t7517 = ({ double t7514 = (truthy(get(o_9829, NM(728), SITE(4937))) ? (0.5 * num(get(o_9829, NM(728), SITE(4936)))) : 0.0); (t7514 + (truthy(sit2_9873) ? (num(({ const Value t7513[] = {q2_9830}; call(G.sitAt_722, undefined, t7513, uint32_t(1)); })) * num(sit2_9873)) : 0.0)); }); (t7517 + (truthy(rise_9872) ? std::asin(num(({ const Value t7515[] = {Value(((rise_9872 * 0.82) / ({ Value t7516 = element(get(q2_9830, NM(733), SITE(4938)), 0.0); (num(t7516) - num(element(get(q2_9830, NM(518), SITE(4939)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t7515, uint32_t(3)); }))) : 0.0)); }); (t7520 + (truthy(({ const bool t7519 = step3_9838; !t7519 ? Value(t7519) : get(o_9829, NM(304), SITE(4940)); })) ? (0.05 * num(({ const Value t7518[] = {Value(((ph_9864 * G.TAU15_687) + 0.6))}; call(G.sin3_688, undefined, t7518, uint32_t(1)); }))) : 0.0)); }); Value px0_9875 = (truthy(({ const Value t7521 = get(o_9829, NM(728), SITE(4943)); truthy(t7521) ? t7521 : sit2_9873; })) ? element(get(q2_9830, NM(733), SITE(4941)), 0.0) : element(get(q2_9830, NM(518), SITE(4942)), 0.0)); Value py0_9876 = (truthy(({ const Value t7522 = get(o_9829, NM(728), SITE(4946)); truthy(t7522) ? t7522 : sit2_9873; })) ? element(get(q2_9830, NM(733), SITE(4944)), 1.0) : element(get(q2_9830, NM(518), SITE(4945)), 1.0)); Value ct_9877 = ({ const Value t7523[] = {Value(tilt2_9874)}; call(G.cos3_689, undefined, t7523, uint32_t(1)); }); Value st4_9878 = ({ const Value t7524[] = {Value(tilt2_9874)}; call(G.sin3_688, undefined, t7524, uint32_t(1)); });
Value R3_9879 = Value(function(w590, "R3", 2, {px0_9875, py0_9876, ct_9877, st4_9878, Value(drop2_9871), Value(bob_9869)}, 2)); Value hip_9880 = ({ Arr* t7525 = array(1); spread(t7525, get(q2_9830, NM(518), SITE(4947))); const Value t7525r = call(R3_9879, undefined, t7525->a, uint32_t(t7525->n)); keep(t7525); t7525r; }); Value elb_9881 = ({ Arr* t7526 = array(1); spread(t7526, get(q2_9830, NM(733), SITE(4948))); const Value t7526r = call(R3_9879, undefined, t7526->a, uint32_t(t7526->n)); keep(t7526); t7526r; });
Value legs_9882 = ({ const Value t7527 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t7528[] = {Value(function(w591, "", 1, {hip_9880, elb_9881, q2_9830, leap3_9865, Value(step3_9838), Value(ph_9864), OFF5_9867, o_9829, duty_9868, Value(down5_9870), Value(fine_9839), id_9836, Value(rise_9872), sit2_9873, itch_9856, T4_9837}, 2))}; invoke(t7527, NM(41), SITE(4949), t7528, uint32_t(1)); }); });
Value leg3_9883 = Value(function(w592, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_9824), 0)}, 2));
double nod_9884 = ((step3_9838 && !truthy(get(q2_9830, NM(724), SITE(4950)))) ? (0.018 * num(({ const Value t7529[] = {Value((((ph_9864 * G.TAU15_687) * 2.0) + 0.8))}; call(G.sin3_688, undefined, t7529, uint32_t(1)); }))) : 0.0); Value W6_9885 = ({ Arr* t7530 = array(1); spread(t7530, get(q2_9830, NM(736), SITE(4951))); const Value t7530r = call(R3_9879, undefined, t7530->a, uint32_t(t7530->n)); keep(t7530); t7530r; }); Value C3_9886 = ({ Arr* t7531 = array(1); spread(t7531, get(q2_9830, NM(737), SITE(4952))); const Value t7531r = call(R3_9879, undefined, t7531->a, uint32_t(t7531->n)); keep(t7531); t7531r; }); Value N0_9887 = ({ Arr* t7532 = array(1); spread(t7532, get(q2_9830, NM(296), SITE(4953))); const Value t7532r = call(R3_9879, undefined, t7532->a, uint32_t(t7532->n)); keep(t7532); t7532r; }); Value Ny_9888 = element(get(q2_9830, NM(738), SITE(4954)), 1.0); double hs_9889 = (({ Value t7535 = ({ const Value t7533 = get(q2_9830, NM(349), SITE(4955)); truthy(t7533) ? t7533 : Value(1.0); }); (num(t7535) * num(({ const Value t7534 = get(q2_9830, NM(739), SITE(4956)); truthy(t7534) ? t7534 : Value(1.0); }))); }) * (young_9835 ? 1.24 : 1.0)); double tug_9890 = ((less(eat_9863, Value(0.6), 1) && !truthy(get(q2_9830, NM(724), SITE(4957)))) ? (0.02 * num(({ const Value t7536[] = {add(Value((num(T4_9837) * 3.1)), id_9836)}; call(G.sin3_688, undefined, t7536, uint32_t(1)); }))) : 0.0);
Value N8_9891 = listed({add(({ const Value t7537[] = {element(N0_9887, 0.0), add(element(get(q2_9830, NM(738), SITE(4958)), 0.0), Value((truthy(rise_9872) ? 0.02 : 0.0))), ({ const Value t7538[] = {eat_9863, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t7538, uint32_t(3)); })}; call(G.mix_26, undefined, t7537, uint32_t(3)); }), Value(tug_9890)), ({ const Value t7539[] = {add(element(N0_9887, 1.0), Value(nod_9884)), add(Ny_9888, Value((truthy(rise_9872) ? (rise_9872 * 0.6) : 0.0))), eat_9863}; call(G.mix_26, undefined, t7539, uint32_t(3)); })});
if ((less(eat_9863, Value(0.0), 1) && less(eat_9863, Value(1.0), 0))) {
(void)({ const Value t7540 = N8_9891; const Value t7541 = Value(0.0); const Value t7542 = element(t7540, t7541); const Value t7543 = add(t7542, Value((0.16 * num(({ const Value t7544[] = {Value((num(eat_9863) * num(G.PI4_697)))}; call(G.sin3_688, undefined, t7544, uint32_t(1)); }))))); put(t7540, t7541, t7543); t7543; });
}
if (truthy(sit2_9873)) {
{
(void)({ const Value t7545 = N8_9891; const Value t7546 = Value(0.0); const Value t7547 = element(t7545, t7546); const Value t7548 = add(t7547, Value(({ double t7549 = (0.14 * num(sit2_9873)); (t7549 * (1.0 - num(eat_9863))); }))); put(t7545, t7546, t7548); t7548; });
(void)({ const Value t7550 = N8_9891; const Value t7551 = Value(1.0); const Value t7552 = element(t7550, t7551); const double t7553 = (num(t7552) - ({ double t7554 = (0.06 * num(sit2_9873)); (t7554 * (1.0 - num(eat_9863))); })); put(t7550, t7551, Value(t7553)); t7553; });
}
}
if ((young_9835 && !truthy(eat_9863))) {
(void)({ const Value t7555 = N8_9891; const Value t7556 = Value(1.0); const Value t7557 = element(t7555, t7556); const double t7558 = (num(t7557) - 0.04); put(t7555, t7556, Value(t7558)); t7558; });
}
if (truthy(itch_9856)) {
{
(void)({ const Value t7559 = N8_9891; const Value t7560 = Value(0.0); const Value t7561 = element(t7559, t7560); const double t7562 = (num(t7561) - (0.22 * num(itch_9856))); put(t7559, t7560, Value(t7562)); t7562; });
(void)({ const Value t7563 = N8_9891; const Value t7564 = Value(1.0); const Value t7565 = element(t7563, t7564); const double t7566 = (num(t7565) - (0.18 * num(itch_9856))); put(t7563, t7564, Value(t7566)); t7566; });
}
}
if (truthy(({ const double t7567 = down5_9870; !truthy(t7567) ? Value(t7567) : Value(less(eat_9863, Value(0.5), 1)); }))) {
(void)({ const Value t7569 = ({ const Value t7568[] = {element(N8_9891, 1.0), Value(0.3)}; call(G.max3_691, undefined, t7568, uint32_t(2)); }); put(N8_9891, Value(1.0), t7569); t7569; });
}
Value ha_9892 = add(({ Value t7573 = ({ Value t7571 = ({ const Value t7570[] = {get(q2_9830, NM(740), SITE(4959)), get(q2_9830, NM(741), SITE(4960)), eat_9863}; call(G.mix_26, undefined, t7570, uint32_t(3)); }); add(t7571, Value((truthy(itch_9856) ? ((-0.5) * num(itch_9856)) : 0.0))); }); add(t7573, Value(((((near11_9840 && !step3_9838) && !truthy(eat_9863)) && !truthy(get(q2_9830, NM(724), SITE(4961)))) ? (0.1 * num(({ const Value t7572[] = {T4_9837, id_9836, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_727, undefined, t7572, uint32_t(8)); }))) : 0.0))); }), Value(nod_9884));
Value crest2_9893 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_9896 = less(look7_9855, Value(0.5), 1); double squeeze2_9897 = (less(look7_9855, Value(0.0), 1) ? (turnd_9896 ? (0.55 + ((0.45 * (num(look7_9855) - 0.5)) * 2.0)) : (1.0 - (num(look7_9855) * 0.9))) : 1.0); Value face4_9898 = ({ const bool t7574 = turnd_9896; !t7574 ? Value(t7574) : get(q2_9830, NM(613), SITE(4962)); });




Value shadeF_9903 = ({ const Value t7575[] = {base9_9847, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t7575, uint32_t(3)); });
Value toe_9905 = Value(function(w602, "toe", 1, {q2_9830, Value(reinterpret_cast<uint64_t>(c2_9824), 0), suit2_9844, L42_9853, Value(close3_9841), Value(down5_9870), o_9829, base9_9847}, 2));
Value farLegs_9906 = ({ const Value t7576 = legs_9882; ({ const Value t7577[] = {Value(function(w603, "", 1, {}, 2))}; invoke(t7576, NM(4), SITE(4963), t7577, uint32_t(1)); }); }); Value nearLegs_9907 = ({ const Value t7578 = legs_9882; ({ const Value t7579[] = {Value(function(w604, "", 1, {}, 2))}; invoke(t7578, NM(4), SITE(4964), t7579, uint32_t(1)); }); });
(void)({ const Value t7580 = shadeF_9903; set(c2_9824->v, NM(49), t7580, SITE(4965)); t7580; });
(void)({ const Value t7581 = c2_9824->v; invoke(t7581, NM(132), SITE(4966), nullptr, uint32_t(0)); });
(void)({ const Value t7582 = farLegs_9906; ({ const Value t7583[] = {leg3_9883}; invoke(t7582, NM(12), SITE(4967), t7583, uint32_t(1)); }); });
if (fine_9839) {
{
(void)({ Value t7585 = c2_9824->v; ({ const double t7584 = (num(al_9862) * 0.55); set(t7585, NM(151), Value(t7584), SITE(4968)); t7584; }); });
(void)({ const Value t7586 = line8_9843; set(c2_9824->v, NM(131), t7586, SITE(4969)); t7586; });
(void)({ const double t7587 = (lw_9842 * 2.0); set(c2_9824->v, NM(135), Value(t7587), SITE(4970)); t7587; });
(void)({ const Value t7588 = c2_9824->v; invoke(t7588, NM(136), SITE(4971), nullptr, uint32_t(0)); });
(void)({ const Value t7589 = al_9862; set(c2_9824->v, NM(151), t7589, SITE(4972)); t7589; });
}
}
(void)({ const Value t7590 = c2_9824->v; invoke(t7590, NM(134), SITE(4973), nullptr, uint32_t(0)); });
if ((fine_9839 && !equal(L42_9853, base9_9847))) {
(void)f601(farLegs_9906, ({ const Value t7591[] = {L42_9853, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t7591, uint32_t(3)); }), c2_9824);
}
if (fine_9839) {
(void)({ const Value t7592 = farLegs_9906; ({ const Value t7593[] = {toe_9905}; invoke(t7592, NM(12), SITE(4974), t7593, uint32_t(1)); }); });
}




if (truthy(({ const Value t7595 = ({ const Value t7594 = get(q2_9830, NM(724), SITE(4975)); !truthy(t7594) ? t7594 : Value(!truthy(suit2_9844)); }); !truthy(t7595) ? t7595 : Value((px3_9834 > 9.0)); }))) {
(void)f608(true, other2_9849, c2_9824, farLegs_9906, nearLegs_9907, young_9835, bob_9869, eat_9863, tilt2_9874, drop2_9871, fine_9839, near11_9840, R3_9879, crest2_9893, C3_9886, N8_9891, ha_9892, hs_9889);
}
if (truthy(({ const Value t7596 = suit2_9844; !truthy(t7596) ? t7596 : Value(near11_9840); }))) {
(void)f601(farLegs_9906, get(suit2_9844, NM(742), SITE(4976)), c2_9824);
}
(void)f600(q2_9830, R3_9879, step3_9838, ph_9864, T4_9837, id_9836, fine_9839, itch_9856, o_9829, tilt2_9874, m3_9833, base9_9847, c2_9824, pat_9848, other2_9849, al_9862, line8_9843, lw_9842, near11_9840);
if (truthy(({ const Value t7602 = ({ const Value t7600 = ({ const Value t7599 = ({ const Value t7598 = ({ const Value t7597 = get(q2_9830, NM(743), SITE(4977)); !truthy(t7597) ? t7597 : Value(fine_9839); }); !truthy(t7598) ? t7598 : Value(!young_9835); }); !truthy(t7599) ? t7599 : Value(!truthy(suit2_9844)); }); !truthy(t7600) ? t7600 : Value(!truthy(down5_9870)); }); !truthy(t7602) ? t7602 : Value(less(({ const Value t7601[] = {id_9836, Value(49.0)}; call(G.hash_29, undefined, t7601, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t7603 = listOf(get(q2_9830, NM(743), SITE(4978))); Value X_10088 = element(t7603, 0.0); Value Y_10089 = element(t7603, 1.0); Value a2_10090 = element(t7603, 2.0); Value b_10091 = element(t7603, 3.0);
(void)f594(Value(function(w611, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), X_10088, Y_10089, a2_10090, b_10091, pale2_9852, Value(near11_9840)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
}
}
(void)f595(Value(function(w612, "", 0, {face4_9898, q2_9830, hcol_9850, Value(flick22_9860), Value(flick3_9859), ha_9892, Value(step3_9838), Value(ph_9864), eat_9863, Value(reinterpret_cast<uint64_t>(c2_9824), 0), Value(near11_9840), al_9862, line8_9843, Value(lw_9842), Value(hs_9889), Value(young_9835), o_9829, Value(m3_9833), Value(close3_9841), id_9836}, 2)), c2_9824, N8_9891, face4_9898, squeeze2_9897, hs_9889, ha_9892);

if (fine_9839) {
{
(void)({ Value t7605 = c2_9824->v; ({ const double t7604 = (num(al_9862) * 0.72); set(t7605, NM(151), Value(t7604), SITE(4979)); t7604; }); });
(void)({ const Value t7606 = line8_9843; set(c2_9824->v, NM(131), t7606, SITE(4980)); t7606; });
(void)({ const double t7607 = (lw_9842 * 2.0); set(c2_9824->v, NM(135), Value(t7607), SITE(4981)); t7607; });
(void)({ const Value t7608 = c2_9824->v; invoke(t7608, NM(132), SITE(4982), nullptr, uint32_t(0)); });
(void)({ const Value t7609 = nearLegs_9907; ({ const Value t7610[] = {leg3_9883}; invoke(t7609, NM(12), SITE(4983), t7610, uint32_t(1)); }); });
(void)f593(N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893, c2_9824);
(void)({ const Value t7611 = c2_9824->v; invoke(t7611, NM(136), SITE(4984), nullptr, uint32_t(0)); });
(void)f594(Value(function(w614, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
(void)f595(Value(function(w615, "", 0, {face4_9898, Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830}, 2)), c2_9824, N8_9891, face4_9898, squeeze2_9897, hs_9889, ha_9892);
(void)({ const Value t7612 = al_9862; set(c2_9824->v, NM(151), t7612, SITE(4985)); t7612; });
}
}
Value nc_9913 = ((equal(pat_9848, TX(425)) && !truthy(get(q2_9830, NM(744), SITE(4987)))) ? other2_9849 : (truthy(({ const bool t7613 = (equal(pat_9848, TX(426)) || equal(pat_9848, TX(439))); t7613 ? Value(t7613) : get(q2_9830, NM(724), SITE(4986)); })) ? other2_9849 : base9_9847));
Value lc_9914 = (truthy(({ const Value t7615 = ({ const Value t7614 = get(q2_9830, NM(744), SITE(4988)); !truthy(t7614) ? t7614 : Value(!truthy(suit2_9844)); }); !truthy(t7615) ? t7615 : Value(equal(pat_9848, TX(425))); })) ? other2_9849 : base9_9847);
if (truthy(({ const bool t7616 = equal(nc_9913, base9_9847); t7616 ? Value(t7616) : get(q2_9830, NM(724), SITE(4989)); }))) {
(void)f616(c2_9824, nc_9913, N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893);
}
if (equal(lc_9914, base9_9847)) {
(void)f617(c2_9824, nearLegs_9907, leg3_9883, lc_9914);
}
(void)f594(Value(function(w620, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), name_9825, base9_9847, other2_9849, pat_9848, Value(fine_9839), Value(close3_9841), id_9836, given2_9846, suit2_9844, Value(drop2_9871), q2_9830, o_9829, Value(m3_9833)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
if ((!equal(nc_9913, base9_9847) && !truthy(get(q2_9830, NM(724), SITE(4990))))) {
(void)f616(c2_9824, nc_9913, N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893);
}
if (!equal(lc_9914, base9_9847)) {
(void)f617(c2_9824, nearLegs_9907, leg3_9883, lc_9914);
}
if ((fine_9839 && !truthy(suit2_9844))) {
{
if (((((equal(pat_9848, TX(440)) && less(({ const Value t7617[] = {id_9836, Value(44.0)}; call(G.hash_29, undefined, t7617, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_9848, TX(441))) || equal(pat_9848, TX(442))) || equal(pat_9848, TX(443)))) {
{
(void)({ const Value t7618 = c2_9824->v; invoke(t7618, NM(132), SITE(4991), nullptr, uint32_t(0)); });
Value a2_10103 = listed({({ const Value t7619[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(0.25)}; call(G.mix_26, undefined, t7619, uint32_t(3)); }), ({ const Value t7620[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(0.25)}; call(G.mix_26, undefined, t7620, uint32_t(3)); })});
(void)({ const Value t7621 = c2_9824->v; ({ const Value t7622[] = {Value((num(element(a2_10103, 0.0)) - 0.02)), element(a2_10103, 1.0), Value(0.06), Value(0.16), Value(({ Value t7626 = ({ const Value t7623[] = {Value(({ Value t7624 = element(N8_9891, 1.0); (num(t7624) - num(element(C3_9886, 1.0))); })), Value(({ Value t7625 = element(N8_9891, 0.0); (num(t7625) - num(element(C3_9886, 0.0))); }))}; call(G.atan2_694, undefined, t7623, uint32_t(2)); }); (num(t7626) - (num(G.PI4_697) / 2.0)); })), Value(0.0), Value(G.TAU15_687)}; invoke(t7621, NM(133), SITE(4992), t7622, uint32_t(7)); }); });
(void)({ const Value t7627 = other2_9849; set(c2_9824->v, NM(49), t7627, SITE(4993)); t7627; });
(void)({ const Value t7628 = c2_9824->v; invoke(t7628, NM(134), SITE(4994), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t7630 = fine_9839; !t7630 ? Value(t7630) : ({ const bool t7629 = !equal(L42_9853, base9_9847); t7629 ? Value(t7629) : suit2_9844; }); }))) {
(void)f601(nearLegs_9907, (truthy(suit2_9844) ? get(suit2_9844, NM(742), SITE(4995)) : L42_9853), c2_9824);
}
if (fine_9839) {
{
Value g2_10104 = ({ const Value t7631 = c2_9824->v; ({ const Value t7632[] = {Value(0.0), ({ const Value t7633[] = {Value(0.2), Value(((num(element(get(q2_9830, NM(733), SITE(4996)), 1.0)) * 0.95) - drop2_9871))}; call(G.max3_691, undefined, t7633, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t7631, NM(225), SITE(4997), t7632, uint32_t(4)); }); });
(void)({ const Value t7634 = g2_10104; ({ const Value t7635[] = {Value(0.0), TX(444)}; invoke(t7634, NM(226), SITE(4998), t7635, uint32_t(2)); }); });
(void)({ const Value t7636 = g2_10104; ({ const Value t7637[] = {Value(1.0), TX(445)}; invoke(t7636, NM(226), SITE(4999), t7637, uint32_t(2)); }); });
(void)({ const Value t7638 = g2_10104; set(c2_9824->v, NM(49), t7638, SITE(5000)); t7638; });
(void)({ const Value t7639 = c2_9824->v; invoke(t7639, NM(132), SITE(5001), nullptr, uint32_t(0)); });
(void)({ const Value t7640 = nearLegs_9907; ({ const Value t7641[] = {leg3_9883}; invoke(t7640, NM(12), SITE(5002), t7641, uint32_t(1)); }); });
(void)({ const Value t7642 = c2_9824->v; invoke(t7642, NM(134), SITE(5003), nullptr, uint32_t(0)); });
}
}
if (fine_9839) {
(void)({ const Value t7643 = nearLegs_9907; ({ const Value t7644[] = {toe_9905}; invoke(t7643, NM(12), SITE(5004), t7644, uint32_t(1)); }); });
}
if (truthy(({ const Value t7646 = ({ const Value t7645 = get(q2_9830, NM(744), SITE(5005)); !truthy(t7645) ? t7645 : Value(fine_9839); }); !truthy(t7646) ? t7646 : Value(less(get(q2_9830, NM(744), SITE(5006)), Value(0.5), 1)); }))) {
{
(void)({ const Value t7647 = c2_9824->v; invoke(t7647, NM(132), SITE(5007), nullptr, uint32_t(0)); });
double n3_10105 = 9.0;
{ double i_10106 = 0.0;
for (; (i_10106 < n3_10105); (i_10106 = (i_10106 + 1.0))) {
{
double f3_10107 = (i_10106 / (n3_10105 - 1.0)); double w_10108 = ({ Value t7650 = ({ const Value t7649[] = {Value(0.17), Value((num(get(q2_9830, NM(745), SITE(5008))) * 1.1)), Value(f3_10107)}; call(G.mix_26, undefined, t7649, uint32_t(3)); }); (num(t7650) * (truthy(double(i32(i_10106) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t7651 = c2_9824->v; ({ const Value t7652[] = {add(({ const Value t7653[] = {Value((num(({ Value t7654 = element(W6_9885, 0.0); add(t7654, element(C3_9886, 0.0)); })) / 2.0)), Value((num(element(N8_9891, 0.0)) - 0.02)), Value(f3_10107)}; call(G.mix_26, undefined, t7653, uint32_t(3)); }), Value(w_10108)), ({ const Value t7655[] = {Value(((num(({ Value t7656 = element(W6_9885, 1.0); add(t7656, element(C3_9886, 1.0)); })) / 2.0) + 0.04)), element(N8_9891, 1.0), Value(f3_10107)}; call(G.mix_26, undefined, t7655, uint32_t(3)); })}; invoke(t7651, NM(139), SITE(5009), t7652, uint32_t(2)); }); });
(void)({ const Value t7657 = c2_9824->v; ({ const Value t7658[] = {({ const Value t7659[] = {Value((num(({ Value t7660 = element(W6_9885, 0.0); add(t7660, element(C3_9886, 0.0)); })) / 2.0)), Value((num(element(N8_9891, 0.0)) - 0.02)), Value(f3_10107)}; call(G.mix_26, undefined, t7659, uint32_t(3)); }), ({ const Value t7661[] = {Value(((num(({ Value t7662 = element(W6_9885, 1.0); add(t7662, element(C3_9886, 1.0)); })) / 2.0) + 0.04)), element(N8_9891, 1.0), Value(f3_10107)}; call(G.mix_26, undefined, t7661, uint32_t(3)); }), Value(w_10108), Value(0.0), Value(G.TAU15_687)}; invoke(t7657, NM(146), SITE(5010), t7658, uint32_t(5)); }); });
}
} }
(void)({ const Value t7663 = base9_9847; set(c2_9824->v, NM(49), t7663, SITE(5011)); t7663; });
(void)({ const Value t7664 = c2_9824->v; invoke(t7664, NM(134), SITE(5012), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7666 = ({ const Value t7665 = get(q2_9830, NM(746), SITE(5013)); !truthy(t7665) ? t7665 : Value(fine_9839); }); !truthy(t7666) ? t7666 : Value(!truthy(suit2_9844)); }))) {
{
double n3_10109 = 8.0; Value mc_10110 = (equal(pat_9848, TX(447)) ? other2_9849 : ({ const Value t7667[] = {base9_9847, TX(446), Value((equal(pat_9848, TX(432)) ? 0.15 : 0.72))}; call(G.blend2_702, undefined, t7667, uint32_t(3)); })); bool brush2_10111 = equal(get(q2_9830, NM(746), SITE(5014)), TX(448)); double dx_10113 = ({ Value t7668 = element(crest2_9893, 4.0); (num(t7668) - num(element(crest2_9893, 0.0))); }); double dy_10114 = ({ Value t7669 = element(crest2_9893, 5.0); (num(t7669) - num(element(crest2_9893, 1.0))); }); Value l_10115 = ({ const Value t7671 = ({ const Value t7670[] = {Value(dx_10113), Value(dy_10114)}; call(G.hypot3_695, undefined, t7670, uint32_t(2)); }); truthy(t7671) ? t7671 : Value(1.0); }); double ux_10116 = ((-dy_10114) / num(l_10115)); double uy_10117 = (dx_10113 / num(l_10115));
(void)({ const Value t7672 = c2_9824->v; invoke(t7672, NM(132), SITE(5015), nullptr, uint32_t(0)); });
{ double i_10120 = 0.0;
for (; (i_10120 <= n3_10109); (i_10120 = (i_10120 + 1.0))) {
{
Value p_10121 = f622((1.02 - ((0.74 * i_10120) / n3_10109)), crest2_9893); double k2_10122 = (brush2_10111 ? (0.05 * num(({ const Value t7674[] = {Value(({ Value t7675 = G.PI4_697; (num(t7675) * (0.12 + ((0.8 * i_10120) / n3_10109))); }))}; call(G.sin3_688, undefined, t7674, uint32_t(1)); }))) : 0.012);
(void)({ const Value t7676 = c2_9824->v; const Value t7677 = element(t7676, (truthy(i_10120) ? TX(87) : TX(88))); ({ const Value t7678[] = {add(element(p_10121, 0.0), Value((ux_10116 * k2_10122))), add(element(p_10121, 1.0), Value((uy_10117 * k2_10122)))}; call(t7677, t7676, t7678, uint32_t(2)); }); });
}
} }
{ double i_10123 = n3_10109;
for (; (i_10123 >= 0.0); (i_10123 = (i_10123 - 1.0))) {
{
Value p_10124 = f622((1.02 - ((0.74 * i_10123) / n3_10109)), crest2_9893); Value f3_10125 = ({ const Value t7680[] = {Value(({ Value t7681 = G.PI4_697; (num(t7681) * (0.1 + ((0.82 * i_10123) / n3_10109))); }))}; call(G.sin3_688, undefined, t7680, uint32_t(1)); }); double k2_10126 = (brush2_10111 ? 0.015 : ({ double t7682 = (0.12 * num(f3_10125)); (t7682 + ((0.025 * double(i32(i_10123) & i32(1.0))) * num(f3_10125))); }));
(void)({ const Value t7683 = c2_9824->v; ({ const Value t7684[] = {Value(({ double t7687 = (num(element(p_10124, 0.0)) - ((ux_10116 * k2_10126) * 0.8)); (t7687 + (brush2_10111 ? 0.0 : (0.008 * num(({ const Value t7685[] = {Value(({ double t7686 = (num(T4_9837) * 2.0); (t7686 + i_10123); }))}; call(G.sin3_688, undefined, t7685, uint32_t(1)); }))))); })), Value(({ double t7688 = (num(element(p_10124, 1.0)) - ((uy_10117 * k2_10126) * 0.8)); (t7688 - (brush2_10111 ? 0.0 : (0.05 * num(f3_10125)))); }))}; invoke(t7683, NM(138), SITE(5016), t7684, uint32_t(2)); }); });
}
} }
(void)({ const Value t7689 = c2_9824->v; invoke(t7689, NM(137), SITE(5017), nullptr, uint32_t(0)); });
(void)({ const Value t7690 = mc_10110; set(c2_9824->v, NM(49), t7690, SITE(5018)); t7690; });
(void)({ const Value t7691 = c2_9824->v; invoke(t7691, NM(134), SITE(5019), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7692 = get(q2_9830, NM(747), SITE(5020)); !truthy(t7692) ? t7692 : Value(fine_9839); }))) {
{
(void)({ const Value t7693 = c2_9824->v; invoke(t7693, NM(132), SITE(5021), nullptr, uint32_t(0)); });
(void)({ const Value t7694 = c2_9824->v; ({ const Value t7695[] = {({ const Value t7696[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(0.75)}; call(G.mix_26, undefined, t7696, uint32_t(3)); }), Value((num(({ const Value t7697[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(0.75)}; call(G.mix_26, undefined, t7697, uint32_t(3)); })) - 0.02))}; invoke(t7694, NM(139), SITE(5022), t7695, uint32_t(2)); }); });
{ double i_10127 = 0.0;
for (; (i_10127 < 6.0); (i_10127 = (i_10127 + 1.0))) {
{
double f3_10128 = (0.72 - (i_10127 * 0.13));
(void)({ const Value t7699 = c2_9824->v; ({ const Value t7700[] = {add(({ const Value t7701[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(f3_10128)}; call(G.mix_26, undefined, t7701, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t7702[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(f3_10128)}; call(G.mix_26, undefined, t7702, uint32_t(3)); })) - 0.1))}; invoke(t7699, NM(138), SITE(5023), t7700, uint32_t(2)); }); });
(void)({ const Value t7703 = c2_9824->v; ({ const Value t7704[] = {Value((num(({ const Value t7705[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value((f3_10128 - 0.07))}; call(G.mix_26, undefined, t7705, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t7706[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value((f3_10128 - 0.07))}; call(G.mix_26, undefined, t7706, uint32_t(3)); })) - 0.02))}; invoke(t7703, NM(138), SITE(5024), t7704, uint32_t(2)); }); });
}
} }
(void)({ const Value t7707 = c2_9824->v; invoke(t7707, NM(137), SITE(5025), nullptr, uint32_t(0)); });
(void)({ const Value t7708 = other2_9849; set(c2_9824->v, NM(49), t7708, SITE(5026)); t7708; });
(void)({ const Value t7709 = c2_9824->v; invoke(t7709, NM(134), SITE(5027), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7711 = ({ const Value t7710 = get(q2_9830, NM(724), SITE(5028)); !truthy(t7710) ? t7710 : Value(!truthy(suit2_9844)); }); !truthy(t7711) ? t7711 : Value((px3_9834 > 9.0)); }))) {
(void)f608(false, other2_9849, c2_9824, farLegs_9906, nearLegs_9907, young_9835, bob_9869, eat_9863, tilt2_9874, drop2_9871, fine_9839, near11_9840, R3_9879, crest2_9893, C3_9886, N8_9891, ha_9892, hs_9889);
}
if (truthy(({ const Value t7712 = get(q2_9830, NM(748), SITE(5029)); !truthy(t7712) ? t7712 : Value(!truthy(suit2_9844)); }))) {
(void)f594(Value(function(w623, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), o_9829, line8_9843, Value(lw_9842)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
}
if (truthy(({ const Value t7713 = get(q2_9830, NM(749), SITE(5030)); !truthy(t7713) ? t7713 : Value(!truthy(suit2_9844)); }))) {
{
(void)({ const Value t7714 = base9_9847; set(c2_9824->v, NM(49), t7714, SITE(5031)); t7714; });
for (Walk t7715(legs_9882); t7715.next();) { Value l_10129 = t7715.now();
{
(void)({ const Value t7716 = c2_9824->v; invoke(t7716, NM(132), SITE(5032), nullptr, uint32_t(0)); });
(void)({ const Value t7717 = c2_9824->v; ({ const Value t7718[] = {element(element(get(l_10129, NM(571), SITE(5033)), 3.0), 0.0), add(element(element(get(l_10129, NM(571), SITE(5034)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU15_687)}; invoke(t7717, NM(146), SITE(5035), t7718, uint32_t(5)); }); });
(void)({ Value t7720 = c2_9824->v; ({ const Value t7719 = (truthy(get(l_10129, NM(305), SITE(5036))) ? shadeF_9903 : base9_9847); set(t7720, NM(49), t7719, SITE(5037)); t7719; }); });
(void)({ const Value t7721 = c2_9824->v; invoke(t7721, NM(134), SITE(5038), nullptr, uint32_t(0)); });
if ((near11_9840 && !truthy(get(l_10129, NM(305), SITE(5039))))) {
{
(void)({ Value t7723 = c2_9824->v; ({ const double t7722 = (num(al_9862) * 0.4); set(t7723, NM(151), Value(t7722), SITE(5040)); t7722; }); });
(void)({ const Value t7724 = line8_9843; set(c2_9824->v, NM(131), t7724, SITE(5041)); t7724; });
(void)({ const double t7725 = lw_9842; set(c2_9824->v, NM(135), Value(t7725), SITE(5042)); t7725; });
(void)({ const Value t7726 = c2_9824->v; invoke(t7726, NM(136), SITE(5043), nullptr, uint32_t(0)); });
(void)({ const Value t7727 = al_9862; set(c2_9824->v, NM(151), t7727, SITE(5044)); t7727; });
}
}
}
}
(void)({ const Value t7728 = base9_9847; set(c2_9824->v, NM(49), t7728, SITE(5045)); t7728; });
(void)({ const Value t7729 = c2_9824->v; invoke(t7729, NM(132), SITE(5046), nullptr, uint32_t(0)); });
for (Walk t7730(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t7730.next();) { const Value t7731 = listOf(t7730.now()); Value X_10130 = element(t7731, 0.0); Value Y_10131 = element(t7731, 1.0); Value r_10132 = element(t7731, 2.0);
{
Value p_10133 = ({ const Value t7732[] = {X_10130, Y_10131}; call(R3_9879, undefined, t7732, uint32_t(2)); });
(void)({ const Value t7733 = c2_9824->v; ({ const Value t7734[] = {add(element(p_10133, 0.0), r_10132), element(p_10133, 1.0)}; invoke(t7733, NM(139), SITE(5047), t7734, uint32_t(2)); }); });
(void)({ const Value t7735 = c2_9824->v; ({ const Value t7736[] = {element(p_10133, 0.0), element(p_10133, 1.0), r_10132, Value(0.0), Value(G.TAU15_687)}; invoke(t7735, NM(146), SITE(5048), t7736, uint32_t(5)); }); });
}
}
(void)({ const Value t7737 = c2_9824->v; invoke(t7737, NM(134), SITE(5049), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9844)) {
(void)f594(Value(function(w624, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), suit2_9844, Value(fine_9839)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
}
if (truthy(({ const Value t7738 = get(q2_9830, NM(750), SITE(5050)); !truthy(t7738) ? t7738 : get(o_9829, NM(751), SITE(5051)); }))) {
{
Value X_10135 = ({ const Value t7739[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(0.62)}; call(G.mix_26, undefined, t7739, uint32_t(3)); }); Value Y_10136 = ({ const Value t7740[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(0.62)}; call(G.mix_26, undefined, t7740, uint32_t(3)); });
(void)({ Value t7743 = c2_9824->v; ({ const Value t7742 = ({ const Value t7741[] = {get(o_9829, NM(751), SITE(5052)), TX(449), Value(0.7)}; call(G.blend2_702, undefined, t7741, uint32_t(3)); }); set(t7743, NM(131), t7742, SITE(5053)); t7742; }); });
(void)({ const double t7744 = 0.035; set(c2_9824->v, NM(135), Value(t7744), SITE(5054)); t7744; });
(void)({ const Value t7745 = c2_9824->v; invoke(t7745, NM(132), SITE(5055), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_9824->v; ({ const Value t7747[] = {Value((num(({ const Value t7748[] = {element(W6_9885, 0.0), element(N8_9891, 0.0), Value(0.7)}; call(G.mix_26, undefined, t7748, uint32_t(3)); })) - 0.0)), add(({ const Value t7749[] = {element(W6_9885, 1.0), element(N8_9891, 1.0), Value(0.7)}; call(G.mix_26, undefined, t7749, uint32_t(3)); }), Value(0.06))}; invoke(t7746, NM(139), SITE(5056), t7747, uint32_t(2)); }); });
(void)({ const Value t7750 = c2_9824->v; ({ const Value t7751[] = {add(X_10135, Value(0.02)), Value((num(Y_10136) - 0.02))}; invoke(t7750, NM(138), SITE(5057), t7751, uint32_t(2)); }); });
(void)({ const Value t7752 = c2_9824->v; invoke(t7752, NM(136), SITE(5058), nullptr, uint32_t(0)); });
(void)({ const Value t7753 = c2_9824->v; invoke(t7753, NM(132), SITE(5059), nullptr, uint32_t(0)); });
(void)({ const Value t7754 = c2_9824->v; ({ const Value t7755[] = {Value((num(X_10135) - 0.03)), Value((num(Y_10136) - 0.02))}; invoke(t7754, NM(139), SITE(5060), t7755, uint32_t(2)); }); });
(void)({ const Value t7756 = c2_9824->v; ({ const Value t7757[] = {add(X_10135, Value(0.05)), Value((num(Y_10136) - 0.02))}; invoke(t7756, NM(138), SITE(5061), t7757, uint32_t(2)); }); });
(void)({ const Value t7758 = c2_9824->v; ({ const Value t7759[] = {add(X_10135, Value(0.075)), Value((num(Y_10136) - 0.13))}; invoke(t7758, NM(138), SITE(5062), t7759, uint32_t(2)); }); });
(void)({ const Value t7760 = c2_9824->v; ({ const Value t7761[] = {Value((num(X_10135) - 0.055)), Value((num(Y_10136) - 0.13))}; invoke(t7760, NM(138), SITE(5063), t7761, uint32_t(2)); }); });
(void)({ const Value t7762 = c2_9824->v; invoke(t7762, NM(137), SITE(5064), nullptr, uint32_t(0)); });
(void)({ Value t7764 = c2_9824->v; ({ const Value t7763 = get(o_9829, NM(751), SITE(5065)); set(t7764, NM(49), t7763, SITE(5066)); t7763; }); });
(void)({ const Value t7765 = c2_9824->v; invoke(t7765, NM(134), SITE(5067), nullptr, uint32_t(0)); });
if (fine_9839) {
{
(void)({ const Value t7766 = line8_9843; set(c2_9824->v, NM(131), t7766, SITE(5068)); t7766; });
(void)({ const double t7767 = lw_9842; set(c2_9824->v, NM(135), Value(t7767), SITE(5069)); t7767; });
(void)({ const Value t7768 = c2_9824->v; invoke(t7768, NM(136), SITE(5070), nullptr, uint32_t(0)); });
}
}
}
}
(void)f595(Value(function(w625, "", 0, {q2_9830, Value(near11_9840), Value(px3_9834), Value(blink2_9857), Value(reinterpret_cast<uint64_t>(c2_9824), 0), ink_9851, hcol_9850, pat_9848, face4_9898, Value(fine_9839), al_9862, line8_9843, Value(lw_9842), Value(hs_9889), id_9836, o_9829, pale2_9852, other2_9849, base9_9847, chew_9858, Value(young_9835), suit2_9844, T4_9837, itch_9856, eat_9863, name_9825, given2_9846, Value(m3_9833), Value(close3_9841), Value(flick22_9860), Value(flick3_9859), ha_9892, Value(step3_9838), Value(ph_9864)}, 2)), c2_9824, N8_9891, face4_9898, squeeze2_9897, hs_9889, ha_9892);
(void)({ const Value t7769 = c2_9824->v; invoke(t7769, NM(61), SITE(5071), nullptr, uint32_t(0)); });
return undefined;
}
// r 26439
Value w697(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_10873 = c.fn->held_()[0];  Value l_10898 = restArgs(c, 0); 
return ({ Arr* t11690 = array(2); t11690->push(seed2_10873); spread(t11690, l_10898); const Value t11690r = call(G.hash2_866, undefined, t11690->a, uint32_t(t11690->n)); keep(t11690); t11690r; });
}
// function 26805
Value w743(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11127 = c.fn->held_()[0];  const Value t11955 = listOf(c[0]); Value x_11156 = element(t11955, 0.0); Value y_11157 = element(t11955, 1.0); Value q2_11158 = c[1]; 
return ({ const Value t11956 = c2_11127; const Value t11957 = element(t11956, (truthy(q2_11158) ? TX(87) : TX(88))); ({ const Value t11958[] = {({ const Value t11959 = self; ({ const Value t11960[] = {x_11156}; invoke(t11959, NM(76), SITE(7673), t11960, uint32_t(1)); }); }), ({ const Value t11961 = self; ({ const Value t11962[] = {y_11157}; invoke(t11961, NM(198), SITE(7674), t11962, uint32_t(1)); }); })}; call(t11957, t11956, t11958, uint32_t(2)); }); });
}
// function 28241
static Sleeper g861(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11639 = c[0]; 
Value l_11640 = ({ const Value t13555[] = {S37_11639, Value(function(w862, "", 1, {}, 2)), Value(2.0)}; call(G.group_920, undefined, t13555, uint32_t(3)); });
(void)(co_await Each{({ const Value t13556 = S37_11639; ({ Arr* t13557 = array(1); spread(t13557, ({ const Value t13558 = l_11640; ({ const Value t13559[] = {Value(function(w863, "", 2, {S37_11639}, 2))}; invoke(t13558, NM(41), SITE(8619), t13559, uint32_t(1)); }); })); const Value t13557r = invoke(t13556, NM(232), SITE(8620), t13557->a, uint32_t(t13557->n)); keep(t13557); t13557r; }); })});
(void)(co_await Each{({ const Value t13560 = element(l_11640, 0.0); ({ const Value t13561[] = {TX(941), Value(5.0), made(SHAPE(92), {TX(941)})}; invoke(t13560, NM(890), SITE(8621), t13561, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13562 = element(l_11640, 1.0); ({ const Value t13563[] = {TX(452), Value(3.0)}; invoke(t13562, NM(890), SITE(8622), t13563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13564 = S37_11639; ({ Arr* t13565 = array(1); spread(t13565, ({ const Value t13566 = l_11640; ({ const Value t13567[] = {Value(function(w864, "", 1, {}, 2))}; invoke(t13566, NM(41), SITE(8623), t13567, uint32_t(1)); }); })); const Value t13565r = invoke(t13564, NM(232), SITE(8624), t13565->a, uint32_t(t13565->n)); keep(t13565); t13565r; }); })});
(void)(co_await Each{({ const Value t13568 = S37_11639; ({ Arr* t13569 = array(1); spread(t13569, ({ const Value t13570 = l_11640; ({ const Value t13571[] = {Value(function(w865, "", 1, {}, 2))}; invoke(t13570, NM(41), SITE(8625), t13571, uint32_t(1)); }); })); const Value t13569r = invoke(t13568, NM(232), SITE(8626), t13569->a, uint32_t(t13569->n)); keep(t13569); t13569r; }); })});
(void)(co_await Each{({ const Value t13572 = S37_11639; ({ Arr* t13573 = array(1); spread(t13573, ({ const Value t13574 = l_11640; ({ const Value t13575[] = {Value(function(w866, "", 1, {}, 2))}; invoke(t13574, NM(41), SITE(8627), t13575, uint32_t(1)); }); })); const Value t13573r = invoke(t13572, NM(232), SITE(8628), t13573->a, uint32_t(t13573->n)); keep(t13573); t13573r; }); })});
co_return undefined;
}
Value w861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28246
Value w864(const Call& c) { (void)c;     Value a2_11644 = c[0]; 
return ({ const Value t13587 = a2_11644; ({ const Value t13588[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t13587, NM(890), SITE(8636), t13588, uint32_t(3)); }); });
}
// function 28659
Value w931(const Call& c) { (void)c;   const Value S37_11775 = c.fn->held_()[0];  Value a2_11780 = c[0]; Value i_11781 = c[1]; 
return ({ const Value t14451 = a2_11780; ({ const Value t14452[] = {Value((num(get(S37_11775, NM(0), SITE(9239))) - num(i_11781))), get(S37_11775, NM(74), SITE(9240)), made(SHAPE(169), {Value(0.8)})}; invoke(t14451, NM(886), SITE(9241), t14452, uint32_t(3)); }); });
}
// function 29258
Value w1034(const Call& c) { (void)c;     Value a2_11993 = c[0]; 
return ({ const Value t15808 = a2_11993; ({ const Value t15809[] = {Value(1.0)}; invoke(t15808, NM(892), SITE(10121), t15809, uint32_t(1)); }); });
}
// function 29330
static Sleeper g1048(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12017 = c.fn->held_()[0]; const Value o_12018 = c.fn->held_()[1]; const Value x_12021 = c.fn->held_()[2]; Box* i_12020 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16032 = S37_12017; ({ const Value t16033[] = {Value(0.4)}; invoke(t16032, NM(822), SITE(10269), t16033, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16034 = o_12018; ({ const Value t16035[] = {add(x_12021, Value((truthy(double(i32(num(i_12020->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_12017, NM(74), SITE(10270)), made(SHAPE(179), {Value(true)})}; invoke(t16034, NM(886), SITE(10271), t16035, uint32_t(3)); }); })});
co_return undefined;
}
Value w1048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30119
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12207 = c.fn->held_()[0]; const Value S37_12206 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17661 = e_12207; ({ const Value t17662[] = {add(element(get(S37_12206, NM(288), SITE(11420)), 1.0), Value(6.0)), get(S37_12206, NM(74), SITE(11421)), made(SHAPE(169), {Value(1.2)})}; invoke(t17661, NM(886), SITE(11422), t17662, uint32_t(3)); }); })});
(void)({ const bool t17663 = true; set(e_12207, NM(896), Value(t17663), SITE(11423)); t17663; });
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30234
Value w1140(const Call& c) { (void)c;   const Value S37_12230 = c.fn->held_()[0];  Value a2_12235 = c[0]; Value i_12236 = c[1]; 
return ({ const Value t17935 = a2_12235; ({ const Value t17936[] = {add(add(get(S37_12230, NM(0), SITE(11629)), Value(2.0)), i_12236), get(S37_12230, NM(74), SITE(11630))}; invoke(t17935, NM(886), SITE(11631), t17936, uint32_t(2)); }); });
}
// function 30323
Value w1151(const Call& c) { (void)c;   const Value l_12254 = c.fn->held_()[0];   
return ({ const Value t18055 = l_12254; ({ const Value t18056[] = {Value(function(w1152, "", 1, {}, 2))}; invoke(t18055, NM(268), SITE(11711), t18056, uint32_t(1)); }); });
}
// function 30389
Value w1163(const Call& c) { (void)c;   const Value S37_12277 = c.fn->held_()[0];  Value a2_12281 = c[0]; Value i_12282 = c[1]; 
return ({ const Value t18232 = a2_12281; ({ const Value t18233[] = {Value(({ double t18234 = (num(get(S37_12277, NM(0), SITE(11826))) - 1.2); (t18234 + (num(i_12282) * 1.2)); })), get(S37_12277, NM(74), SITE(11827)), made(SHAPE(169), {Value(0.8)})}; invoke(t18232, NM(886), SITE(11828), t18233, uint32_t(3)); }); });
}
// function 31405
static Sleeper g1274(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12619 = c[0]; 
Value l_12620 = listed({({ const Value t20314 = S37_12619; ({ const Value t20315[] = {({ const Value t20316 = S37_12619; ({ const Value t20317[] = {TX(653), TX(16), TX(867)}; invoke(t20316, NM(887), SITE(13131), t20317, uint32_t(3)); }); }), ({ const Value t20318 = S37_12619; ({ const Value t20319[] = {TX(35), TX(32)}; invoke(t20318, NM(887), SITE(13132), t20319, uint32_t(2)); }); })}; invoke(t20314, NM(888), SITE(13133), t20315, uint32_t(2)); }); }), ({ const Value t20320 = S37_12619; ({ const Value t20321[] = {({ const Value t20322 = S37_12619; ({ const Value t20323[] = {TX(867), TX(652), TX(699)}; invoke(t20322, NM(887), SITE(13134), t20323, uint32_t(3)); }); }), TX(35)}; invoke(t20320, NM(888), SITE(13135), t20321, uint32_t(2)); }); })});
(void)({ const Value t20324 = l_12620; ({ const Value t20325[] = {Value(function(w1275, "", 1, {}, 2))}; invoke(t20324, NM(12), SITE(13136), t20325, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20326 = S37_12619; ({ const Value t20327[] = {({ const Value t20328 = element(l_12620, 0.0); ({ const Value t20329[] = {Value((num(get(S37_12619, NM(0), SITE(13137))) - 0.4)), get(S37_12619, NM(74), SITE(13138)), G.slow_932}; invoke(t20328, NM(886), SITE(13139), t20329, uint32_t(3)); }); }), ({ const Value t20330 = element(l_12620, 1.0); ({ const Value t20331[] = {add(get(S37_12619, NM(0), SITE(13140)), Value(0.5)), get(S37_12619, NM(74), SITE(13141)), G.slow_932}; invoke(t20330, NM(886), SITE(13142), t20331, uint32_t(3)); }); })}; invoke(t20326, NM(232), SITE(13143), t20327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20332 = S37_12619; ({ const Value t20333[] = {({ const Value t20334 = element(l_12620, 0.0); ({ const Value t20335[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20334, NM(890), SITE(13144), t20335, uint32_t(3)); }); }), ({ const Value t20336 = element(l_12620, 1.0); ({ const Value t20337[] = {TX(743), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20336, NM(890), SITE(13145), t20337, uint32_t(3)); }); })}; invoke(t20332, NM(232), SITE(13146), t20333, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20338 = S37_12619; ({ const Value t20339[] = {({ const Value t20340 = element(l_12620, 0.0); ({ const Value t20341[] = {TX(663), Value(4.0)}; invoke(t20340, NM(890), SITE(13147), t20341, uint32_t(2)); }); }), ({ const Value t20342 = element(l_12620, 1.0); ({ const Value t20343[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(607)})}; invoke(t20342, NM(890), SITE(13148), t20343, uint32_t(3)); }); })}; invoke(t20338, NM(232), SITE(13149), t20339, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20344[] = {S37_12619, element(l_12620, 0.0), element(l_12620, 1.0), ({ const Value t20345 = S37_12619; ({ const Value t20346[] = {Value(8.0), Value(18.0)}; invoke(t20345, NM(86), SITE(13150), t20346, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t20344, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20347 = S37_12619; ({ Arr* t20348 = array(1); spread(t20348, ({ const Value t20349 = l_12620; ({ const Value t20350[] = {Value(function(w1276, "", 1, {}, 2))}; invoke(t20349, NM(41), SITE(13151), t20350, uint32_t(1)); }); })); const Value t20348r = invoke(t20347, NM(232), SITE(13152), t20348->a, uint32_t(t20348->n)); keep(t20348); t20348r; }); })});
co_return undefined;
}
Value w1274(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1274(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31719
Value w1306(const Call& c) { (void)c;   const Value more7_12718 = c.fn->held_()[0];   
return ({ const Value t20936 = more7_12718; ({ const Value t20937[] = {Value(function(w1307, "", 1, {}, 2))}; invoke(t20936, NM(268), SITE(13544), t20937, uint32_t(1)); }); });
}
// A3 32935
Value f1316(Value id_12785, double r_12786, Value o_12787, Value f3_12788, Value P14_12776, Value MO_12777) { 
return ({ const Value t21318[] = {id_12785, Value(r_12786), ({ Obj* t21319 = object(5); t21319->put(NM(868), MO_12777); t21319->put(NM(291), Value(1.0)); t21319->put(NM(465), Value(1.0)); t21319->put(NM(463), Value(true)); copyInto(t21319, o_12787); Value{t21319}; }), f3_12788}; call(P14_12776, undefined, t21318, uint32_t(4)); });
}
// function 33302
Value w1381(const Call& c) { (void)c;   const Value S37_12938 = c.fn->held_()[0];  Value a2_12940 = c[0]; Value i_12941 = c[1]; 
return ({ const Value t22260 = a2_12940; ({ const Value t22261[] = {Value(({ double t22262 = (num(get(S37_12938, NM(0), SITE(14399))) - 2.0); (t22262 + (num(i_12941) * 1.3)); })), get(S37_12938, NM(74), SITE(14400))}; invoke(t22260, NM(886), SITE(14401), t22261, uint32_t(2)); }); });
}
// windows 40825
Value f1506(Value p_13956, Value q2_13957, Value spec_13958, Value bare6_13959) { Globals& G = *now_; 
const Value t24447 = listOf(({ const Value t24445 = spec_13958; ({ const Value t24446[] = {TX(470)}; invoke(t24445, NM(45), SITE(16090), t24446, uint32_t(1)); }); })); Value a2_13960 = element(t24447, 0.0); Value b_13961 = element(t24447, 1.0); const Value t24452 = listOf(({ const Value t24450 = ({ const Value t24448 = a2_13960; ({ const Value t24449[] = {TX(1371)}; invoke(t24448, NM(45), SITE(16091), t24449, uint32_t(1)); }); }); ({ const Value t24451[] = {Value(function(w1507, "", 1, {}, 2))}; invoke(t24450, NM(41), SITE(16092), t24451, uint32_t(1)); }); })); Value head5_13962 = element(t24452, 0.0); Value sp_13963 = tail(t24452, 1); const Value t24457 = listOf(({ const Value t24455 = ({ const Value t24453 = head5_13962; ({ const Value t24454[] = {regex(TX(1372), "")}; invoke(t24453, NM(45), SITE(16093), t24454, uint32_t(1)); }); }); ({ const Value t24456[] = {global(NM(1012), SITE(16094))}; invoke(t24455, NM(41), SITE(16095), t24456, uint32_t(1)); }); })); Value n3_13964 = element(t24457, 0.0); Value r0_13965 = element(t24457, 1.0); Value r12_13966 = element(t24457, 2.0); Value t24458 = element(t24457, 3.0); if (t24458.undef()) t24458 = Value(0.0); Value turn4_13967 = t24458; Value S37_13968 = ({ const Value t24459 = sp_13963; ({ const Value t24460[] = {Value(function(w1508, "", 1, {}, 2))}; invoke(t24459, NM(41), SITE(16096), t24460, uint32_t(1)); }); }); Value L2_13969 = Value(array());
{ double i_13985 = 0.0;
for (; less(Value(i_13985), n3_13964, 0); (i_13985 = (i_13985 + 1.0))) {
for (Walk t24462(S37_13968); t24462.next();) { Value s2_13986 = t24462.now();
(void)({ const Value t24463 = L2_13969; ({ const Value t24464[] = {({ Obj* t24465 = object(2); copyInto(t24465, s2_13986); t24465->put(NM(93), Value(({ double t24468 = (({ Value t24467 = ({ double t24466 = i_13985; add(Value(t24466), get(s2_13986, NM(6), SITE(16097))); }); (num(t24467) * G.TAU21_1091); }) / num(n3_13964)); (t24468 + ((num(turn4_13967) * G.TAU21_1091) / 360.0)); }))); Value{t24465}; })}; invoke(t24463, NM(5), SITE(16098), t24464, uint32_t(1)); }); });
}
} }


(void)({ const Value t24469 = L2_13969; ({ const Value t24470[] = {Value(function(w1513, "", 2, {L2_13969, r12_13966, p_13956, q2_13957, r0_13965}, 2))}; invoke(t24469, NM(12), SITE(16099), t24470, uint32_t(1)); }); });
if (truthy(bare6_13959)) {
return undefined;
}
(void)({ const Value t24471 = p_13956; ({ const Value t24472[] = {Value(0.11), Value(0.0)}; invoke(t24471, NM(139), SITE(16100), t24472, uint32_t(2)); }); });
(void)({ const Value t24473 = p_13956; ({ const Value t24474[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU21_1091)}; invoke(t24473, NM(146), SITE(16101), t24474, uint32_t(5)); }); });
Value o_13974 = ({ const Value t24481 = ({ const Value t24479 = ({ const Value t24477 = ({ const Value t24476 = ({ const Value t24475 = b_13961; truthy(t24475) ? t24475 : TX(26); }); invoke(t24476, NM(1025), SITE(16102), nullptr, uint32_t(0)); }); ({ const Value t24478[] = {regex(TX(1372), "")}; invoke(t24477, NM(45), SITE(16103), t24478, uint32_t(1)); }); }); ({ const Value t24480[] = {global(NM(476), SITE(16104))}; invoke(t24479, NM(4), SITE(16105), t24480, uint32_t(1)); }); }); ({ const Value t24482[] = {global(NM(1012), SITE(16106))}; invoke(t24481, NM(41), SITE(16107), t24482, uint32_t(1)); }); });
{ double i_14037 = 0.0;
for (; ({ double t24484 = i_14037; less(Value(t24484), lengthOf(o_13974, SITE(16108)), 0); }); (void)(i_14037 = (i_14037 + 3.0))) {
{ double j_14038 = 0.0;
for (; ({ double t24486 = j_14038; less(Value(t24486), element(o_13974, i_14037), 0); }); (j_14038 = (j_14038 + 1.0))) {
{
double t_14039 = ({ double t24489 = ({ double t24488 = ({ double t24487 = (j_14038 + 0.5); (t24487 * G.TAU21_1091); }); (t24488 / num(element(o_13974, i_14037))); }); (t24489 + ((num(turn4_13967) * G.TAU21_1091) / 360.0)); }); double x_14040 = (num(element(o_13974, (i_14037 + 1.0))) * std::cos(t_14039)); double y_14041 = (num(element(o_13974, (i_14037 + 1.0))) * std::sin(t_14039));
(void)({ const Value t24490 = p_13956; ({ const Value t24491[] = {add(Value(x_14040), element(o_13974, (i_14037 + 2.0))), Value(y_14041)}; invoke(t24490, NM(139), SITE(16109), t24491, uint32_t(2)); }); });
(void)({ const Value t24492 = p_13956; ({ const Value t24493[] = {Value(x_14040), Value(y_14041), element(o_13974, (i_14037 + 2.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t24492, NM(146), SITE(16110), t24493, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 41398
Value w1574(const Call& c) { (void)c;   const Value p_14263 = c.fn->held_()[0]; const Value tone3_14273 = c.fn->held_()[1]; const Value ctx_14255 = c.fn->held_()[2];  Value c2_14377 = c[0]; Value n3_14378 = c[1]; 
return ({ const Value t25477 = element(p_14263, add(TX(160), n3_14378)); !truthy(t25477) ? t25477 : ({ ({ const Value t25473 = ({ const Value t25472[] = {c2_14377}; call(tone3_14273, undefined, t25472, uint32_t(1)); }); set(ctx_14255, NM(131), t25473, SITE(16834)); t25473; }); ({ const double t25474 = 1.5; set(ctx_14255, NM(135), Value(t25474), SITE(16835)); t25474; }); (({ const Value t25475 = ctx_14255; ({ const Value t25476[] = {element(p_14263, add(TX(160), n3_14378))}; invoke(t25475, NM(136), SITE(16836), t25476, uint32_t(1)); }); })); }); });
}
// h4 45320
double f1788(double a2_16174, double b_16175, Value seed2_16163, Value r_16164, double i_16165, Box* n3_16169) { Globals& G = *now_; 
return (a2_16174 + ((b_16175 - a2_16174) * num(({ const Value t29127[] = {seed2_16163, add(Value(3260.0), get(r_16164, NM(1192), SITE(18936))), Value(i_16165), (n3_16169->v = Value((num(n3_16169->v) + 1.0)))}; call(G.hash_29, undefined, t29127, uint32_t(4)); }))));
}
// r 48602
Value f1836(double q3_16725, Value LT_16629, double j0_16718, double i0_16717, Value n3_16716) { Globals& G = *now_; 
return ({ const Value t30158[] = {element(LT_16629, (j0_16718 + q3_16725)), element(LT_16629, (i0_16717 + q3_16725)), n3_16716}; call(G.mix_26, undefined, t30158, uint32_t(3)); });
}
// function 48774
Value w1848(const Call& c) { (void)c;   const Value M1_16678 = c.fn->held_()[0]; const double grey_16673 = num(c.fn->held_()[1]); const Value land_16680 = c.fn->held_()[2]; const Value dusty2_16675 = c.fn->held_()[3]; const double share__16674 = num(c.fn->held_()[4]);  Value o_16807 = c[0]; 
return f1846(o_16807, M1_16678, grey_16673, land_16680, dusty2_16675, share__16674);
}
// see3 51326
Value f1945(Value T5_17944) { Globals& G = *now_; 
return ({ const Value t33521[] = {Value(((num(T5_17944) - 28.0) / 22.0))}; call(G.clamp_25, undefined, t33521, uint32_t(1)); });
}
// function 51470
Value w1965(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18048 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_18069 = c[0]; 
return ({ const Value t34297[] = {({ const Value t34298[] = {({ Value t34301 = get(i_18048, NM(74), SITE(22138)); f2114(t34301, ({ const Value t34299 = L2_17146->v; ({ const Value t34300[] = {q2_18069}; invoke(t34299, NM(350), SITE(22139), t34300, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), get(L2_17146->v, NM(62), SITE(22140)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(22141))))))}; call(G.mixc_1313, undefined, t34298, uint32_t(3)); })}; call(G.css_1312, undefined, t34297, uint32_t(1)); });
}
// base9 52746
double f2045(Value X_18632, Value world_17095, Value a2_18599) { 
return ({ double t35562 = Jround(num(({ const Value t35560 = world_17095; ({ const Value t35561[] = {a2_18599}; invoke(t35560, NM(338), SITE(22833), t35561, uint32_t(1)); }); }))); (t35562 + (0.05 * (num(X_18632) - num(a2_18599)))); });
}
// sees3 49907
Value f2118(Value q2_19115, Box* moves_19111) { 
return Value(function(w2119, "", 0, {Value(reinterpret_cast<uint64_t>(moves_19111), 0), q2_19115}, 2));
}
// inCut 50393
bool f2147(double X_19244, Value cuts_17237) { 
for (Walk t36952(cuts_17237); t36952.next();) { Value q2_19245 = t36952.now();
if (((X_19244 > (num(get(q2_19245, NM(100), SITE(23677))) - 4.0)) && less(Value(X_19244), add(get(q2_19245, NM(169), SITE(23678)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 53222
Value w2192(const Call& c) { (void)c;   const Value world_17095 = c.fn->held_()[0]; const Value g_19456 = c.fn->held_()[1]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return ({ Value t37092; t37092 = ({ const Value t37093 = get(world_17095, NM(62), SITE(23755)); const Value t37094 = get(t37093, NM(1350), SITE(23756)); if (t37094.none()) goto L37091; ({ const Value t37095[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), g_19456, Value(true)}; call(t37094, t37093, t37095, uint32_t(3)); }); }); L37091: t37092; });
}
// function 56999
Value w2269(const Call& c) { (void)c;     Value q2_19988 = c[0]; 
return Value((truthy(get(q2_19988, NM(1343), SITE(24631))) ? 1.0 : 0.0));
}
// function 58546
Value w2320(const Call& c) { (void)c;   const Value on13_20327 = c.fn->held_()[0]; const Value i0_20316 = c.fn->held_()[1]; const Value dx_20319 = c.fn->held_()[2];  Value i_20328 = c[0]; 
return Value(less(({ const Value t38927[] = {Value((num(add(i0_20316, i_20328)) * num(dx_20319)))}; call(on13_20327, undefined, t38927, uint32_t(1)); }), Value(0.6), 1));
}
// function 63750
Value w2434(const Call& c) { (void)c;   const double Xa_21097 = num(c.fn->held_()[0]); const Value Xb_21098 = c.fn->held_()[1];  Value q3_21112 = c[0]; 
return Value((((equal(get(q3_21112, NM(9), SITE(26062)), TX(97)) && !truthy(get(q3_21112, NM(1115), SITE(26063)))) && less(get(q3_21112, NM(82), SITE(26064)), Value(Xa_21097), 1)) && less(get(q3_21112, NM(81), SITE(26065)), Xb_21098, 0)));
}
// win3 64469
Value f2450(double a2_21183, double n3_21184, Value K_21168, Value P14_21169, Value x_21172, Value mat5_21170, Value s2_21171, Value lit6_21177) { Globals& G = *now_; 
(void)({ const Value t40814[] = {K_21168, P14_21169, add(x_21172, Value(a2_21183)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t40815[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_21170, undefined, t40815, uint32_t(1)); }), Value(((num(s2_21171) * 3.0) + n3_21184)), lit6_21177, ({ const Value t40816[] = {P14_21169}; call(G.all2_1831, undefined, t40816, uint32_t(1)); })}; call(G.window2_1822, undefined, t40814, uint32_t(10)); });
if (truthy(({ const Value t40817[] = {P14_21169}; call(G.all2_1831, undefined, t40817, uint32_t(1)); }))) {
(void)({ const Value t40818 = P14_21169; ({ const Value t40819[] = {listed({listed({listed({add(add(x_21172, Value(a2_21183)), Value(0.55)), Value(1.0)}), listed({add(add(x_21172, Value(a2_21183)), Value(0.55)), Value(1.95)})})}), ({ const Value t40820 = K_21168; ({ const Value t40821[] = {G.BLACK8_1826, Value(0.4)}; invoke(t40820, NM(188), SITE(26139), t40821, uint32_t(2)); }); }), Value(0.6)}; invoke(t40818, NM(205), SITE(26140), t40819, uint32_t(3)); }); });
}
return undefined;
}
// shrine 69954
Value f2633(Value K_22653, Value P14_22654, double a2_22655, Value h4_22656, Value kind3_22657, Value mat5_22658, Value r_22659, double u_22660, bool fine_22661) { Globals& G = *now_; 
Value br_22662 = ({ const Value t43874[] = {({ Value t43876 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t43876, double(i32((num(({ const Value t43875[] = {Value(u_22660)}; call(r_22659, undefined, t43875, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22658, undefined, t43874, uint32_t(1)); }); Value pale2_22663 = ({ const Value t43877[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_22658, undefined, t43877, uint32_t(1)); }); Value gold_22664 = ({ const Value t43878[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_22658, undefined, t43878, uint32_t(1)); }); Value body3_22665 = (equal(kind3_22657, Value(3.0)) ? pale2_22663 : br_22662); double w_22666 = (num(h4_22656) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_22657))); Value dk_22668 = ({ const Value t43879[] = {K_22653, Value(0.5)}; call(G.shade5_1987, undefined, t43879, uint32_t(2)); });
if (equal(kind3_22657, Value(0.0))) {
{
(void)f2634(0.0, 0.1, 1.0, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.1, 0.2, 0.84, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.2, 0.3, 0.7, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2635(0.3, 0.82, 0.52, body3_22665, P14_22654, a2_22655, w_22666, h4_22656, fine_22661);
(void)({ const Value t43880 = P14_22654; ({ const Value t43881[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.09))), Value((num(h4_22656) * 0.74))}), listed({Value(a2_22655), h4_22656}), listed({Value((a2_22655 + (w_22666 * 0.09))), Value((num(h4_22656) * 0.74))})}), (less(({ const Value t43882[] = {Value((u_22660 + 1.0))}; call(r_22659, undefined, t43882, uint32_t(1)); }), Value(0.4), 0) ? gold_22664 : body3_22665), Value(fine_22661)}; invoke(t43880, NM(203), SITE(28033), t43881, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_22657, Value(1.0)) || equal(kind3_22657, Value(3.0)))) {
{
(void)f2634(0.0, 0.34, 0.9, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.34, 0.42, 0.74, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.42, 0.5, 0.58, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)({ const Value t43883 = P14_22654; ({ const Value t43884[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.4))), Value((num(h4_22656) * 0.5))}), listed({Value((a2_22655 - (w_22666 * 0.4))), Value((num(h4_22656) * 0.74)), Value((a2_22655 - (w_22666 * 0.1))), Value((num(h4_22656) * 0.88))}), listed({Value(a2_22655), h4_22656}), listed({Value((a2_22655 + (w_22666 * 0.1))), Value((num(h4_22656) * 0.88))}), listed({Value((a2_22655 + (w_22666 * 0.4))), Value((num(h4_22656) * 0.74)), Value((a2_22655 + (w_22666 * 0.4))), Value((num(h4_22656) * 0.5))})}), (equal(kind3_22657, Value(3.0)) ? gold_22664 : body3_22665), Value(fine_22661)}; invoke(t43883, NM(456), SITE(28034), t43884, uint32_t(3)); }); });
for (Walk t43885(listed({Value((-1.0)), Value(1.0)})); t43885.next();) { Value d2_22680 = t43885.now();
{
(void)({ const Value t43886 = P14_22654; ({ const Value t43887[] = {listed({listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.86))), Value((num(h4_22656) * 0.34))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.8))), Value((num(h4_22656) * 0.46))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.72))), Value((num(h4_22656) * 0.34))})}), body3_22665, Value(fine_22661)}; invoke(t43886, NM(203), SITE(28035), t43887, uint32_t(3)); }); });
(void)({ const Value t43888 = P14_22654; ({ const Value t43889[] = {listed({listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.62))), Value((num(h4_22656) * 0.42))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.56))), Value((num(h4_22656) * 0.54))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.5))), Value((num(h4_22656) * 0.42))})}), body3_22665, Value(fine_22661)}; invoke(t43888, NM(203), SITE(28036), t43889, uint32_t(3)); }); });
}
}
(void)({ const Value t43890 = P14_22654; ({ const Value t43891[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.3))), Value(0.0)}), listed({Value((a2_22655 - (w_22666 * 0.3))), Value((num(h4_22656) * 0.24))}), listed({Value(a2_22655), Value((num(h4_22656) * 0.38))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value((num(h4_22656) * 0.24))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value(0.0)})}), body3_22665, Value(fine_22661)}; invoke(t43890, NM(203), SITE(28037), t43891, uint32_t(3)); }); });
}
} else {
if (equal(kind3_22657, Value(2.0))) {
{
(void)f2634(0.0, 0.4, 0.8, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)({ const Value t43892 = P14_22654; ({ const Value t43893[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.92))), Value((num(h4_22656) * 0.4))}), listed({Value((a2_22655 - (w_22666 * 0.3))), Value((num(h4_22656) * 0.62))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value((num(h4_22656) * 0.62))}), listed({Value((a2_22655 + (w_22666 * 0.92))), Value((num(h4_22656) * 0.4))})}), body3_22665, Value(fine_22661)}; invoke(t43892, NM(203), SITE(28038), t43893, uint32_t(3)); }); });
(void)f2635(0.6, 1.0, 0.34, body3_22665, P14_22654, a2_22655, w_22666, h4_22656, fine_22661);
}
} else {
{
(void)f2634(0.0, 0.3, 1.0, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.3, 0.44, 0.8, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)({ const Value t43894 = P14_22654; ({ const Value t43895[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.66))), Value((num(h4_22656) * 0.44))}), listed({Value((a2_22655 - (w_22666 * 0.6))), Value((num(h4_22656) * 0.78))}), listed({Value((a2_22655 - (w_22666 * 0.3))), Value((num(h4_22656) * 0.7))}), listed({Value((a2_22655 - (w_22666 * 0.1))), Value((num(h4_22656) * 0.9))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value((num(h4_22656) * 0.74))}), listed({Value((a2_22655 + (w_22666 * 0.5))), Value((num(h4_22656) * 0.8))}), listed({Value((a2_22655 + (w_22666 * 0.66))), Value((num(h4_22656) * 0.44))})}), body3_22665, Value(fine_22661)}; invoke(t43894, NM(203), SITE(28039), t43895, uint32_t(3)); }); });
if (fine_22661) {
(void)({ const Value t43896 = P14_22654; ({ const Value t43897[] = {({ const Value t43898[] = {Value(((u_22660 * 7.0) + 3.0)), Value(a2_22655), Value((num(h4_22656) * 0.84)), Value((w_22666 * 0.34)), Value((num(h4_22656) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t43898, uint32_t(7)); }), ({ const Value t43899[] = {listed({Value(96.0), Value(122.0), Value(70.0)})}; call(mat5_22658, undefined, t43899, uint32_t(1)); }), Value(false)}; invoke(t43896, NM(203), SITE(28040), t43897, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_22661) {
return undefined;
}
double door4_22670 = (w_22666 * 0.13);
if (!equal(kind3_22657, Value(0.0))) {
{
(void)({ const Value t43900 = P14_22654; ({ const Value t43901[] = {listed({listed({Value((a2_22655 - door4_22670)), Value(0.0)}), listed({Value((a2_22655 - door4_22670)), Value((num(h4_22656) * 0.13))}), listed({Value((a2_22655 - door4_22670)), Value((num(h4_22656) * 0.2)), Value(a2_22655), Value((num(h4_22656) * 0.22))}), listed({Value((a2_22655 + door4_22670)), Value((num(h4_22656) * 0.2)), Value((a2_22655 + door4_22670)), Value((num(h4_22656) * 0.13))}), listed({Value((a2_22655 + door4_22670)), Value(0.0)})}), dk_22668}; invoke(t43900, NM(456), SITE(28041), t43901, uint32_t(2)); }); });
if (!equal(kind3_22657, Value(2.0))) {
for (Walk t43902(listed({Value((-0.58)), Value(0.58)})); t43902.next();) { Value d2_22681 = t43902.now();
(void)({ const Value t43903 = P14_22654; ({ const Value t43904[] = {listed({listed({Value(((a2_22655 + (num(d2_22681) * w_22666)) - (door4_22670 * 0.6))), Value((num(h4_22656) * 0.06))}), listed({Value(((a2_22655 + (num(d2_22681) * w_22666)) - (door4_22670 * 0.6))), Value((num(h4_22656) * 0.14))}), listed({Value((a2_22655 + (num(d2_22681) * w_22666))), Value((num(h4_22656) * 0.2)), Value(((a2_22655 + (num(d2_22681) * w_22666)) + (door4_22670 * 0.6))), Value((num(h4_22656) * 0.14))}), listed({Value(((a2_22655 + (num(d2_22681) * w_22666)) + (door4_22670 * 0.6))), Value((num(h4_22656) * 0.06))})}), dk_22668, Value(false)}; invoke(t43903, NM(456), SITE(28042), t43904, uint32_t(3)); }); });
}
}
}
}
Value l_22671 = Value(array());
{ double e_22682 = 1.0;
for (; ({ double t43906 = e_22682; (t43906 < (((num(h4_22656) * num(get(P14_22654, NM(191), SITE(28043)))) > 90.0) ? 9.0 : 5.0)); }); (e_22682 = (e_22682 + 1.0))) {
{
double y_22683 = ({ double t43908 = ({ double t43907 = (num(h4_22656) * (equal(kind3_22657, Value(0.0)) ? 0.3 : 0.34)); (t43907 * e_22682); }); (t43908 / (((num(h4_22656) * num(get(P14_22654, NM(191), SITE(28044)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t43909 = l_22671; ({ const Value t43910[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.84))), Value(y_22683)}), listed({Value((a2_22655 + (w_22666 * 0.84))), Value(y_22683)})})}; invoke(t43909, NM(5), SITE(28045), t43910, uint32_t(1)); }); });
}
} }
(void)({ const Value t43911 = P14_22654; ({ const Value t43912[] = {l_22671, ({ const Value t43913[] = {K_22653, Value(0.13)}; call(G.shade5_1987, undefined, t43913, uint32_t(2)); }), Value(0.6)}; invoke(t43911, NM(205), SITE(28046), t43912, uint32_t(3)); }); });
Value d_22672 = ({ const Value t43914[] = {K_22653}; call(G.sunSide2_1920, undefined, t43914, uint32_t(1)); });
if (less(get(get(K_22653, NM(190), SITE(28047)), NM(222), SITE(28048)), Value(0.1), 1)) {
(void)({ const Value t43915 = P14_22654; ({ const Value t43916[] = {listed({listed({Value((a2_22655 - ({ double t43917 = ((num(d_22672) * w_22666) * 0.3); (t43917 * num(get(P14_22654, NM(85), SITE(28049)))); }))), Value(0.0)}), listed({Value((a2_22655 - ({ double t43918 = ((num(d_22672) * w_22666) * 0.3); (t43918 * num(get(P14_22654, NM(85), SITE(28050)))); }))), Value((num(h4_22656) * 0.4))}), listed({Value((a2_22655 - ({ double t43919 = ((num(d_22672) * w_22666) * 0.05); (t43919 * num(get(P14_22654, NM(85), SITE(28051)))); }))), Value((num(h4_22656) * 0.7))}), listed({Value((a2_22655 - ({ double t43920 = ((num(d_22672) * w_22666) * 0.5); (t43920 * num(get(P14_22654, NM(85), SITE(28052)))); }))), Value((num(h4_22656) * 0.42))}), listed({Value((a2_22655 - ({ double t43921 = ((num(d_22672) * w_22666) * 0.84); (t43921 * num(get(P14_22654, NM(85), SITE(28053)))); }))), Value((num(h4_22656) * 0.3))}), listed({Value((a2_22655 - ({ double t43922 = ((num(d_22672) * w_22666) * 0.84); (t43922 * num(get(P14_22654, NM(85), SITE(28054)))); }))), Value(0.0)})}), ({ const Value t43923[] = {K_22653, Value((0.14 * num(get(get(K_22653, NM(190), SITE(28055)), NM(222), SITE(28056)))))}; call(G.shade5_1987, undefined, t43923, uint32_t(2)); }), Value(false)}; invoke(t43915, NM(203), SITE(28057), t43916, uint32_t(3)); }); });
}
return undefined;
}
// function 70255
Value w2661(const Call& c) { (void)c;   const double a2_22901 = num(c.fn->held_()[0]); const double w_22878 = num(c.fn->held_()[1]);  Value y_22903 = c[0]; 
return listed({listed({Value(a2_22901), y_22903}), listed({Value((a2_22901 + (w_22878 * 0.2))), y_22903})});
}
// function 77806
Value w2777(const Call& c) { (void)c;   const double X_23985 = num(c.fn->held_()[0]); const double G14_23979 = num(c.fn->held_()[1]);  Value q2_23989 = c[0]; 
return Value(((equal(get(q2_23989, NM(9), SITE(29605)), TX(97)) && less(Value(X_23985), add(get(q2_23989, NM(81), SITE(29606)), Value(61.0)), 1)) && ((X_23985 + G14_23979) < (num(get(q2_23989, NM(82), SITE(29607))) - 81.0))));
}
// who 83175
Value w2880(const Call& c) { (void)c;   const Value K_24872 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]); const Value Q_24873 = c.fn->held_()[3]; const Value i_24879 = c.fn->held_()[4];  Value k_24890 = c[0]; Value x_24891 = c[1]; Value t48763 = c[2]; if (t48763.undef()) t48763 = Value(object()); Value o_24892 = t48763; Value t48764 = c[3]; if (t48764.undef()) t48764 = Value(0.0); Value up6_24893 = t48764; Value t48765 = c[4]; if (t48765.undef()) t48765 = Value(0.0); Value dz_24894 = t48765; 
Value q2_24895 = ({ Obj* t48766 = object(3); copyInto(t48766, f2916(Value(f2877(k_24890, Q_24873, i_24879)))); copyInto(t48766, o_24892); t48766->put(NM(1), Value(Jmod(f2877(k_24890, Q_24873, i_24879), 97.0))); Value{t48766}; });
if ((({ Value t48767 = get(o_24892, NM(107), SITE(30807)); equal(t48767, ({ 0.0; undefined; })); }) && less(get(q2_24895, NM(107), SITE(30808)), Value(0.8), 0))) {
(void)({ const double t48768 = 0.94; set(q2_24895, NM(107), Value(t48768), SITE(30809)); t48768; });
}
(void)({ Value t48770 = add(Value(X_24876), x_24891); double t48771 = (num(add(Value(z_24877), dz_24894)) - 0.15); f2919(K_24872, t48770, Value(t48771), q2_24895, (num(add(add(({ const Value t48769 = get(o_24892, NM(603), SITE(30810)); truthy(t48769) ? t48769 : Value(0.0); }), up6_24893), Value(0.3))) - 0.3)); });
return undefined;
}
// flyers 83214
Value f2887(Value K_24935, Value Q_24936, double z_24937) { Globals& G = *now_; 
const Value t48846 = K_24935; needObject(t48846); Value c2_24938 = get(t48846, NM(99), SITE(30862)); Value time_24939 = get(t48846, NM(94), SITE(30863)); double m3_24940 = ({ Value t48847 = get(K_24935, NM(154), SITE(30864)); (num(t48847) / num(add(Value(z_24937), get(K_24935, NM(249), SITE(30865))))); });
{ double k_24941 = 0.0;
for (; (k_24941 < 2.0); (k_24941 = (k_24941 + 1.0))) {
{
double v_24942 = ((truthy(k_24941) ? (-1.0) : 1.0) * 6.5); double G__24943 = 240.0; double x02_24944 = ({ Value t48852 = get(K_24935, NM(81), SITE(30866)); (num(t48852) - (({ Value t48851 = ({ const Value t48849 = K_24935; ({ const Value t48850[] = {get(K_24935, NM(81), SITE(30867)), Value(z_24937)}; invoke(t48849, NM(260), SITE(30868), t48850, uint32_t(2)); }); }); (num(t48851) - num(get(get(K_24935, NM(204), SITE(30869)), NM(0), SITE(30870)))); }) / m3_24940)); }); double off3_24945 = ({ double t48853 = (v_24942 * num(time_24939)); (t48853 + (140.0 * k_24941)); }); double i_24946 = std::floor(((x02_24944 - off3_24945) / G__24943)); double X_24947 = (((i_24946 + 1.0) * G__24943) + off3_24945);
if (((less(Value(X_24947), add(({ const Value t48854 = Q_24936; ({ const Value t48855[] = {Value(z_24937)}; invoke(t48854, NM(100), SITE(30871), t48855, uint32_t(1)); }); }), Value(40.0)), 0) || (X_24947 > (num(({ const Value t48856 = Q_24936; ({ const Value t48857[] = {Value(z_24937)}; invoke(t48856, NM(169), SITE(30872), t48857, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t48858[] = {get(Q_24936, NM(72), SITE(30873)), Value(7970.0), Value(i_24946), Value(k_24941)}; call(G.hash_29, undefined, t48858, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_24948 = ({ const Value t48859 = K_24935; ({ const Value t48860[] = {Value(X_24947), Value(z_24937)}; invoke(t48859, NM(260), SITE(30874), t48860, uint32_t(2)); }); }); double H5_24949 = ({ double t48863 = (21.0 + (9.0 * num(({ const Value t48861[] = {Value(i_24946), Value(k_24941)}; call(G.hash_29, undefined, t48861, uint32_t(2)); })))); (t48863 + (3.0 * std::sin(({ double t48862 = (num(time_24939) * 0.4); (t48862 + k_24941); })))); }); Value y_24950 = ({ const Value t48864 = K_24935; ({ const Value t48865[] = {add(({ const Value t48866 = Q_24936; ({ const Value t48867[] = {Value(X_24947)}; invoke(t48866, NM(336), SITE(30875), t48867, uint32_t(1)); }); }), Value(H5_24949)), Value(z_24937)}; invoke(t48864, NM(261), SITE(30876), t48865, uint32_t(2)); }); }); double d_24951 = Jsign(v_24942); double f3_24952 = std::sin(({ double t48868 = (num(time_24939) * 3.1); (t48868 + k_24941); })); double glide_24953 = ((std::sin(({ double t48869 = (num(time_24939) * 0.5); (t48869 + (k_24941 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_24954 = (3.1 * m3_24940); Value q2_24955 = ({ Value t48870 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t48870, k_24941); });
if (truthy(({ const Value t48873 = get(Q_24936, NM(1560), SITE(30877)); !truthy(t48873) ? t48873 : Value(less(({ const Value t48871 = Q_24936; ({ const Value t48872[] = {Value(X_24947), Value(z_24937)}; invoke(t48871, NM(1560), SITE(30878), t48872, uint32_t(2)); }); }), Value((H5_24949 + 8.0)), 0)); }))) {
continue;
}
Value day17_24956 = get(get(K_24935, NM(190), SITE(30879)), NM(179), SITE(30880));
for (Walk t48874(listed({Value((-1.0)), Value(1.0)})); t48874.next();) { Value s2_24957 = t48874.now();
{
double tip2_24958 = (((-(0.25 + ((0.8 * f3_24952) * glide_24953))) * w_24954) * 0.55);
(void)({ const Value t48875 = c2_24938; invoke(t48875, NM(132), SITE(30881), nullptr, uint32_t(0)); });
(void)({ const Value t48876 = c2_24938; ({ const Value t48877[] = {add(x_24948, Value(((0.5 * m3_24940) * d_24951))), y_24950}; invoke(t48876, NM(139), SITE(30882), t48877, uint32_t(2)); }); });
(void)({ const Value t48878 = c2_24938; ({ const Value t48879[] = {add(x_24948, Value(((0.2 * m3_24940) * d_24951))), Value((num(add(y_24950, Value((tip2_24958 * 0.6)))) - (0.3 * m3_24940))), Value((num(x_24948) - (((0.4 + (less(s2_24957, Value(0.0), 0) ? 0.5 : 0.0)) * m3_24940) * d_24951))), add(y_24950, Value((tip2_24958 * (less(s2_24957, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t48878, NM(322), SITE(30883), t48879, uint32_t(4)); }); });
(void)({ const Value t48880 = c2_24938; ({ const Value t48881[] = {Value((num(x_24948) - ((1.0 * m3_24940) * d_24951))), add(y_24950, Value((tip2_24958 * 0.35))), Value((num(x_24948) - ((0.9 * m3_24940) * d_24951))), add(y_24950, Value((0.1 * m3_24940)))}; invoke(t48880, NM(322), SITE(30884), t48881, uint32_t(4)); }); });
(void)({ const Value t48882 = c2_24938; invoke(t48882, NM(137), SITE(30885), nullptr, uint32_t(0)); });
(void)({ const Value t48893 = ({ const Value t48883 = K_24935; ({ const Value t48884[] = {({ const Value t48885 = K_24935; ({ const Value t48886[] = {({ const Value t48887 = get(K_24935, NM(190), SITE(30886)); ({ const Value t48888[] = {(less(s2_24957, Value(0.0), 0) ? ({ const Value t48889 = q2_24955; ({ const Value t48890[] = {Value(function(w2888, "", 1, {}, 2))}; invoke(t48889, NM(41), SITE(30887), t48890, uint32_t(1)); }); }) : q2_24955)}; invoke(t48887, NM(229), SITE(30888), t48888, uint32_t(1)); }); }), ({ const Value t48891 = q2_24955; ({ const Value t48892[] = {Value(function(w2889, "", 1, {}, 2))}; invoke(t48891, NM(41), SITE(30889), t48892, uint32_t(1)); }); }), Value((0.5 * num(day17_24956)))}; invoke(t48885, NM(189), SITE(30890), t48886, uint32_t(3)); }); })}; invoke(t48883, NM(188), SITE(30891), t48884, uint32_t(1)); }); }); set(c2_24938, NM(49), t48893, SITE(30892)); t48893; });
(void)({ const Value t48894 = c2_24938; invoke(t48894, NM(134), SITE(30893), nullptr, uint32_t(0)); });
(void)({ const Value t48897 = ({ const Value t48895 = K_24935; ({ const Value t48896[] = {G.INK3_2378, Value(0.5)}; invoke(t48895, NM(188), SITE(30894), t48896, uint32_t(2)); }); }); set(c2_24938, NM(131), t48897, SITE(30895)); t48897; });
(void)({ const double t48898 = 0.8; set(c2_24938, NM(135), Value(t48898), SITE(30896)); t48898; });
(void)({ const Value t48899 = c2_24938; invoke(t48899, NM(136), SITE(30897), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48906 = ({ const Value t48900 = K_24935; ({ const Value t48901[] = {({ const Value t48902 = K_24935; ({ const Value t48903[] = {({ const Value t48904 = get(K_24935, NM(190), SITE(30898)); ({ const Value t48905[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t48904, NM(229), SITE(30899), t48905, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_24956)))}; invoke(t48902, NM(189), SITE(30900), t48903, uint32_t(3)); }); })}; invoke(t48900, NM(188), SITE(30901), t48901, uint32_t(1)); }); }); set(c2_24938, NM(131), t48906, SITE(30902)); t48906; });
(void)({ const double t48907 = Jmax(1.4, (0.3 * m3_24940)); set(c2_24938, NM(135), Value(t48907), SITE(30903)); t48907; });
(void)({ const Value t48908 = TX(70); set(c2_24938, NM(130), t48908, SITE(30904)); t48908; });
(void)({ const Value t48909 = c2_24938; invoke(t48909, NM(132), SITE(30905), nullptr, uint32_t(0)); });
(void)({ const Value t48910 = c2_24938; ({ const Value t48911[] = {add(x_24948, Value(((0.5 * m3_24940) * d_24951))), y_24950}; invoke(t48910, NM(139), SITE(30906), t48911, uint32_t(2)); }); });
(void)({ const Value t48912 = c2_24938; ({ const Value t48913[] = {Value((num(x_24948) - ((1.1 * m3_24940) * d_24951))), add(y_24950, Value((0.16 * m3_24940)))}; invoke(t48912, NM(138), SITE(30907), t48913, uint32_t(2)); }); });
(void)({ const Value t48914 = c2_24938; invoke(t48914, NM(136), SITE(30908), nullptr, uint32_t(0)); });
(void)({ const Value t48915 = TX(647); set(c2_24938, NM(130), t48915, SITE(30909)); t48915; });
(void)({ const Value t48920 = ({ const Value t48916 = K_24935; ({ const Value t48917[] = {({ const Value t48918 = get(K_24935, NM(190), SITE(30910)); ({ const Value t48919[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t48918, NM(229), SITE(30911), t48919, uint32_t(1)); }); })}; invoke(t48916, NM(188), SITE(30912), t48917, uint32_t(1)); }); }); set(c2_24938, NM(49), t48920, SITE(30913)); t48920; });
(void)({ const Value t48921 = c2_24938; invoke(t48921, NM(132), SITE(30914), nullptr, uint32_t(0)); });
(void)({ const Value t48922 = c2_24938; ({ const Value t48923[] = {add(x_24948, Value(((0.72 * m3_24940) * d_24951))), Value((num(y_24950) - (0.04 * m3_24940))), Value(Jmax(1.0, (0.15 * m3_24940))), Value(0.0), Value(G.TAU43_2375)}; invoke(t48922, NM(146), SITE(30915), t48923, uint32_t(5)); }); });
(void)({ const Value t48924 = c2_24938; invoke(t48924, NM(134), SITE(30916), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// robots 83957
Value f2974(Value K_25449, Value Q_25450, double z_25451, Value share6_25452) { Globals& G = *now_; 
if (truthy(get(K_25449, NM(1557), SITE(31625)))) {
return undefined;
}
const Value t50026 = K_25449; needObject(t50026); Value time_25453 = get(t50026, NM(94), SITE(31626)); double v_25454 = 1.9; double G14_25455 = 36.0; const Value t50028 = listOf(({ const Value t50027[] = {K_25449, Value(z_25451), Value(3.0)}; call(G.span3_2414, undefined, t50027, uint32_t(3)); })); Value x02_25456 = element(t50028, 0.0); Value x12_25457 = element(t50028, 1.0); double off3_25458 = (v_25454 * num(time_25453));
{ double i_25459 = (std::floor(((num(x02_25456) - off3_25458) / G14_25455)) - 1.0);
for (; ({ double t50030 = i_25459; (t50030 <= std::ceil(((num(x12_25457) - off3_25458) / G14_25455))); }); (i_25459 = (i_25459 + 1.0))) {
{
if (less(({ const Value t50031[] = {get(Q_25450, NM(72), SITE(31627)), Value(7390.0), Value(i_25459)}; call(G.hash_29, undefined, t50031, uint32_t(3)); }), share6_25452, 1)) {
continue;
}
double X_25460 = ((i_25459 * G14_25455) + off3_25458);
if ((less(Value(X_25460), add(({ const Value t50032 = Q_25450; ({ const Value t50033[] = {Value(z_25451)}; invoke(t50032, NM(100), SITE(31628), t50033, uint32_t(1)); }); }), Value(10.0)), 0) || (X_25460 > (num(({ const Value t50034 = Q_25450; ({ const Value t50035[] = {Value(z_25451)}; invoke(t50034, NM(169), SITE(31629), t50035, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t50036 = K_25449; ({ const Value t50037[] = {made(SHAPE(458), {TX(1993), Value(double(i32(i_25459) & i32(7.0))), Value(X_25460), Value(1.0), Value(v_25454), Value(1.24), ({ Value t50038 = listed({TX(1994), TX(1306), TX(1312)}); element(t50038, Jmod(std::fabs(i_25459), 3.0)); }), Value(X_25460), Value(0.0)}), Value(z_25451), Value(function(w2975, "", 1, {K_25449}, 2))}; invoke(t50036, NM(1442), SITE(31630), t50037, uint32_t(3)); }); });
}
} }
return undefined;
}
// G14 85781
Value f3124(double X_26563, Value K_26552) { 
return ({ const Value t52579 = get(K_26552, NM(90), SITE(33185)); ({ const Value t52580[] = {Value(X_26563)}; invoke(t52579, NM(338), SITE(33186), t52580, uint32_t(1)); }); });
}
// hut7 91333
Value f3452(Value K_29067, Value x_29068, Value y_29069, Value m3_29070, Value o_29071) { Globals& G = *now_; 
double s2_29072 = std::fabs(({ double t58864 = (num(get(o_29071, NM(78), SITE(36513))) * 7.0); (t58864 + (num(get(o_29071, NM(86), SITE(36514))) * 3.0)); })); Value P14_29074 = ({ const Value t58865[] = {K_29067, x_29068, y_29069, m3_29070, ({ const Value t58866 = K_29067; ({ const Value t58867[] = {get(K_29067, NM(195), SITE(36515)), Value(0.5)}; invoke(t58866, NM(188), SITE(36516), t58867, uint32_t(2)); }); })}; call(G.pen5_2630, undefined, t58865, uint32_t(5)); }); bool snow2_29076 = (equal(get(({ const Value t58868 = get(K_29067, NM(90), SITE(36517)); ({ const Value t58869[] = {get(o_29071, NM(76), SITE(36518))}; invoke(t58868, NM(6), SITE(36519), t58869, uint32_t(1)); }); }), NM(348), SITE(36520)), TX(2212)) && less(f3453(1.0, s2_29072), Value(0.6), 0)); double w_29077 = (11.0 + (4.0 * num(f3453(2.0, s2_29072)))); bool white2_29078 = less(get(K_29067, NM(300), SITE(36521)), Value(0.3), 1);
(void)({ const double t58870 = 0.7; set(get(K_29067, NM(99), SITE(36522)), NM(135), Value(t58870), SITE(36523)); t58870; });
(void)({ const Value t58871 = P14_29074; ({ const Value t58872[] = {Value(((-w_29077) / 2.0)), Value(0.0), Value(w_29077), Value(3.2), f3454(G.PLASTER3_2733, K_29067, o_29071)}; invoke(t58871, NM(204), SITE(36524), t58872, uint32_t(5)); }); });
(void)({ const Value t58873 = P14_29074; ({ const Value t58874[] = {Value(((-w_29077) / 2.0)), Value(0.0), Value(w_29077), Value(1.1), f3454(element(G.WOOD2_2732, Jmod(s2_29072, 3.0)), K_29067, o_29071)}; invoke(t58873, NM(204), SITE(36525), t58874, uint32_t(5)); }); });
Value col_29079 = f3454((white2_29078 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_29076 ? G.THATCH2_2758 : ({ Value t58875 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t58875, double(i32((num(f3453(3.0, s2_29072)) * 4.0)) | i32(0.0))); }))), K_29067, o_29071);
if (snow2_29076) {
(void)({ const Value t58876 = P14_29074; ({ const Value t58877[] = {listed({listed({Value((((-w_29077) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_29077) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_29077 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_29077 / 2.0) + 0.8)), Value(2.8)})}), col_29079}; invoke(t58876, NM(203), SITE(36526), t58877, uint32_t(2)); }); });
} else {
(void)({ const Value t58878[] = {K_29067, P14_29074, Value(0.0), Value(w_29077), Value(3.1), Value(3.2), col_29079, made(SHAPE(524), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2648, undefined, t58878, uint32_t(8)); });
}
if (truthy(get(o_29071, NM(349), SITE(36527)))) {
{
(void)({ const Value t58879 = P14_29074; ({ const Value t58880[] = {Value(((w_29077 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3454(listed({Value(232.0), Value(230.0), Value(222.0)}), K_29067, o_29071)}; invoke(t58879, NM(204), SITE(36528), t58880, uint32_t(5)); }); });
(void)({ const Value t58881 = P14_29074; ({ const Value t58882[] = {listed({listed({Value(((w_29077 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_29077 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_29077 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_29077 / 2.0) + 7.4)), Value(4.1)})}), f3454((white2_29078 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_29067, o_29071)}; invoke(t58881, NM(203), SITE(36529), t58882, uint32_t(2)); }); });
(void)({ const Value t58883 = P14_29074; ({ const Value t58884[] = {Value((((-w_29077) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3454(listed({Value(130.0), Value(120.0), Value(108.0)}), K_29067, o_29071)}; invoke(t58883, NM(204), SITE(36530), t58884, uint32_t(5)); }); });
}
}
if (less(get(o_29071, NM(180), SITE(36531)), Value(0.02), 1)) {
{
(void)({ Value t58888 = get(K_29067, NM(99), SITE(36534)); ({ const Value t58887 = ({ const Value t58885 = K_29067; ({ const Value t58886[] = {G.WARM21_2620, get(o_29071, NM(180), SITE(36532))}; invoke(t58885, NM(188), SITE(36533), t58886, uint32_t(2)); }); }); set(t58888, NM(49), t58887, SITE(36535)); t58887; }); });
(void)({ const Value t58889 = get(K_29067, NM(99), SITE(36536)); ({ const Value t58890[] = {({ const Value t58891 = P14_29074; ({ const Value t58892[] = {Value(((-w_29077) * 0.3))}; invoke(t58891, NM(76), SITE(36537), t58892, uint32_t(1)); }); }), ({ const Value t58893 = P14_29074; ({ const Value t58894[] = {Value(2.4)}; invoke(t58893, NM(198), SITE(36538), t58894, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_29070)))), Value(Jmax(1.2, (1.1 * num(m3_29070))))}; invoke(t58889, NM(235), SITE(36539), t58890, uint32_t(4)); }); });
(void)({ const Value t58895 = get(K_29067, NM(99), SITE(36540)); ({ const Value t58896[] = {({ const Value t58897 = P14_29074; ({ const Value t58898[] = {Value((w_29077 * 0.1))}; invoke(t58897, NM(76), SITE(36541), t58898, uint32_t(1)); }); }), ({ const Value t58899 = P14_29074; ({ const Value t58900[] = {Value(2.4)}; invoke(t58899, NM(198), SITE(36542), t58900, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_29070)))), Value(Jmax(1.2, (1.1 * num(m3_29070))))}; invoke(t58895, NM(235), SITE(36543), t58896, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3452(const Call& c) { (void)c;  return Value(f3452(c[0], c[1], c[2], c[3], c[4])); }
// function 91384
Value w3462(const Call& c) { (void)c;   const double y_29105 = num(c.fn->held_()[0]); const double a2_29095 = num(c.fn->held_()[1]); const Value L__29103 = c.fn->held_()[2]; const Value w_29099 = c.fn->held_()[3]; const Value K_29093 = c.fn->held_()[4]; const Value e_29104 = c.fn->held_()[5]; const Value s2_29097 = c.fn->held_()[6]; const double d_29106 = num(c.fn->held_()[7]);  Value i_29116 = c[0]; 
return listed({listed({Value(f3461((0.2 + (num(i_29116) * 0.17)), a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460((0.2 + (num(i_29116) * 0.17)), K_29093, e_29104, s2_29097, d_29106, L__29103)) + 0.28))}), listed({Value(f3461((0.24 + (num(i_29116) * 0.17)), a2_29095, L__29103, w_29099)), Value((y_29105 + f3460((0.2 + (num(i_29116) * 0.17)), K_29093, e_29104, s2_29097, d_29106, L__29103)))}), listed({Value(f3461((0.2 + (num(i_29116) * 0.17)), a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460((0.2 + (num(i_29116) * 0.17)), K_29093, e_29104, s2_29097, d_29106, L__29103)) - 0.28))})});
}
// way2 95949
Value f3541(double i_29682, double k_29683, Value X_29673) { 
Value a2_29684 = element(X_29673, i_29682); Value b_29685 = element(X_29673, k_29683);
if ((!truthy(a2_29684) || !truthy(b_29685))) {
return null;
}
double x_29686 = ({ Value t60022 = element(b_29685, 0.0); (num(t60022) - num(element(a2_29684, 0.0))); }); double z_29687 = ({ Value t60023 = element(b_29685, 2.0); (num(t60023) - num(element(a2_29684, 2.0))); }); double d_29688 = ({ const double t60024 = Jhypot(x_29686, z_29687); truthy(t60024) ? t60024 : 1.0; });
return listed({Value(((-z_29687) / d_29688)), Value((x_29686 / d_29688))});
}
// build4 98819
Value f3726(Value sc_30803, Value i_30804, Value out7_30805, Value P14_30806) { 
Value f3_30807 = get(i_30804, NM(355), SITE(38843)); Value c2_30808 = get(i_30804, NM(1653), SITE(38844)); Value t_30809 = get(c2_30808, NM(248), SITE(38845)); Value V3_30810 = ({ Value t62020 = get(P14_30806, NM(31), SITE(38846)); Value t62021 = ({ Obj* t62019 = object(2); copyInto(t62019, t_30809); t62019->put(NM(887), get(c2_30808, NM(887), SITE(38847))); Value{t62019}; }); Value t62022 = ({ 0.0; undefined; }); f3595(f3_30807, c2_30808, t62020, t62021, t62022, get(P14_30806, NM(1657), SITE(38848))); });
if (truthy(get(P14_30806, NM(1658), SITE(38849)))) {
(void)f3722(f3_30807, get(({ const Value t62023 = P14_30806; ({ const Value t62024[] = {element(get(f3_30807, NM(156), SITE(38850)), 0.0)}; invoke(t62023, NM(31), SITE(38851), t62024, uint32_t(1)); }); }), NM(6), SITE(38852)), t_30809, V3_30810);
}
(void)({ const Value t62028 = (truthy(get(V3_30810, NM(86), SITE(38856))) ? ({ const Value t62025 = get(sc_30803, NM(278), SITE(38853)); ({ const Value t62026[] = {TX(641), ({ const Value t62027 = V3_30810; invoke(t62027, NM(594), SITE(38854), nullptr, uint32_t(0)); })}; invoke(t62025, NM(1659), SITE(38855), t62026, uint32_t(2)); }); }) : null); set(i_30804, NM(417), t62028, SITE(38857)); t62028; });
Value L2_30813 = Value(array());
Value S37_30814 = (truthy(get(sc_30803, NM(291), SITE(38858))) ? null : Value(array()));
for (Walk t62029(get(f3_30807, NM(1379), SITE(38859))); t62029.next();) { const Value t62030 = listOf(t62029.now()); Box* x02_30817 = box(element(t62030, 0.0)); Value y02_30818 = element(t62030, 1.0); Box* x12_30819 = box(element(t62030, 2.0)); Value y12_30820 = element(t62030, 3.0); Value b_30821 = element(t62030, 4.0); Value mid6_30822 = element(t62030, 5.0); Value low9_30823 = element(t62030, 6.0); Value leafy_30824 = element(t62030, 7.0);
{
if (truthy(get(P14_30806, NM(1657), SITE(38860)))) {
{
if (equal(mid6_30822, null)) {
{
(void)(x02_30817->v = Value(({ Value t62031 = x02_30817->v; Jmax(num(t62031), num(element(get(P14_30806, NM(1657), SITE(38861)), 0.0))); })));
(void)(x12_30819->v = Value(({ Value t62032 = x12_30819->v; Jmin(num(t62032), num(element(get(P14_30806, NM(1657), SITE(38862)), 1.0))); })));
if ((({ Value t62033 = x12_30819->v; (num(t62033) - num(x02_30817->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_30822, element(get(P14_30806, NM(1657), SITE(38863)), 0.0), 0) || less(mid6_30822, element(get(P14_30806, NM(1657), SITE(38864)), 1.0), 3))) {
continue;
}
}
}
}
Value g_30825 = ({ const Value t62034 = P14_30806; ({ const Value t62035[] = {({ const Value t62037 = mid6_30822; !t62037.none() ? t62037 : Value((num(({ Value t62036 = x02_30817->v; add(t62036, x12_30819->v); })) / 2.0)); }), b_30821, low9_30823}; invoke(t62034, NM(1172), SITE(38865), t62035, uint32_t(3)); }); });
if (truthy(({ const Value t62042 = ({ const Value t62040 = ({ const Value t62039 = ({ const Value t62038 = S37_30814; !truthy(t62038) ? t62038 : low9_30823; }); !truthy(t62039) ? t62039 : Value(less(y12_30820, Value(0.8), 1)); }); !truthy(t62040) ? t62040 : Value(less(get(P14_30806, NM(74), SITE(38866)), Value(420.0), 0)); }); !truthy(t62042) ? t62042 : Value((({ Value t62041 = x12_30819->v; (num(t62041) - num(x02_30817->v)); }) < 60.0)); }))) {
for (Walk t62043(listed({listed({x02_30817->v, y02_30818}), listed({x12_30819->v, y02_30818}), listed({x12_30819->v, y12_30820}), listed({x02_30817->v, y02_30818}), listed({x12_30819->v, y12_30820}), listed({x02_30817->v, y12_30820})})); t62043.next();) { const Value t62044 = listOf(t62043.now()); Value x_30836 = element(t62044, 0.0); Value y_30837 = element(t62044, 1.0);
{
Value q2_30838 = (equal(mid6_30822, null) ? f3730(x_30836, P14_30806, mid6_30822, b_30821, x02_30817, x12_30819, g_30825) : listed({element(g_30825, 0.0), element(g_30825, 2.0)}));
(void)({ const Value t62045 = S37_30814; ({ Arr* t62046 = array(8); t62046->push(element(q2_30838, 0.0)); t62046->push(element(g_30825, 1.0)); t62046->push(element(q2_30838, 1.0)); t62046->push(Value(f3727(x_30836, c2_30808))); t62046->push(Value(f3728(y_30837, c2_30808))); t62046->push(Value((equal(mid6_30822, null) ? 0.0 : (num(x_30836) - num(mid6_30822))))); t62046->push(Value(Jmax(0.0, num(y_30837)))); spread(t62046, get(P14_30806, NM(607), SITE(38867))); const Value t62046r = invoke(t62045, NM(5), SITE(38868), t62046->a, uint32_t(t62046->n)); keep(t62046); t62046r; }); });
}
}
}
if (truthy(leafy_30824)) {
{

(void)({ Value t62047 = f3731(x02_30817->v, g_30825, P14_30806, mid6_30822); f3729(t62047, f3731(x12_30819->v, g_30825, P14_30806, mid6_30822), g_30825, x02_30817, y02_30818, x12_30819, y12_30820, L2_30813, c2_30808); });
continue;
}
}
(void)({ Value t62048 = f3730(x02_30817->v, P14_30806, mid6_30822, b_30821, x02_30817, x12_30819, g_30825); f3729(t62048, f3730(x12_30819->v, P14_30806, mid6_30822, b_30821, x02_30817, x12_30819, g_30825), g_30825, x02_30817, y02_30818, x12_30819, y12_30820, L2_30813, c2_30808); });
if (!equal(mid6_30822, null)) {
{

(void)({ Value t62049 = f3732(x02_30817->v, g_30825, P14_30806, mid6_30822); f3729(t62049, f3732(x12_30819->v, g_30825, P14_30806, mid6_30822), g_30825, x02_30817, y02_30818, x12_30819, y12_30820, L2_30813, c2_30808); });
}
}
}
}
if (truthy(({ Value t62051; t62051 = ({ const Value t62052 = S37_30814; if (t62052.none()) goto L62050; lengthOf(t62052, SITE(38869)); }); L62050: t62051; }))) {
(void)({ const Value t62056 = ({ const Value t62053 = get(sc_30803, NM(278), SITE(38870)); ({ const Value t62054[] = {TX(1338), ({ const Value t62055[] = {S37_30814}; construct(global(NM(485), SITE(38871)), t62055, uint32_t(1)); })}; invoke(t62053, NM(1659), SITE(38872), t62054, uint32_t(2)); }); }); set(i_30804, NM(1004), t62056, SITE(38873)); t62056; });
}
(void)({ const Value t62060 = (truthy(lengthOf(L2_30813, SITE(38877))) ? ({ const Value t62057 = get(sc_30803, NM(278), SITE(38874)); ({ const Value t62058[] = {TX(2248), ({ const Value t62059[] = {L2_30813}; construct(global(NM(485), SITE(38875)), t62059, uint32_t(1)); })}; invoke(t62057, NM(1659), SITE(38876), t62058, uint32_t(2)); }); }) : null); set(i_30804, NM(191), t62060, SITE(38878)); t62060; });
if ((!truthy(get(i_30804, NM(191), SITE(38879))) && !truthy(get(i_30804, NM(417), SITE(38880))))) {
(void)({ const bool t62061 = true; set(i_30804, NM(1660), Value(t62061), SITE(38881)); t62061; });
}
return undefined;
}
// css11 98896
Value f3735(Value q2_30873, Value tone3_30846) { 
const Value t62134 = listOf(({ const Value t62133[] = {q2_30873}; call(tone3_30846, undefined, t62133, uint32_t(1)); })); Value r_30874 = element(t62134, 0.0); Value g_30875 = element(t62134, 1.0); Value b_30876 = element(t62134, 2.0);
return glue({TX(2251), Value(double(i32(num(r_30874)) | i32(0.0))), TX(25), Value(double(i32(num(g_30875)) | i32(0.0))), TX(25), Value(double(i32(num(b_30876)) | i32(0.0))), TX(74)});
}
// at11 99108
double f3753(Value p2_30984, Value X_30974, double W6_30976) { Globals& G = *now_; 
double e_30985 = (1.0 / 1.24); double v_30986 = (less(p2_30984, Value(0.0), 2) ? (e_30985 * (1.0 - std::sqrt(num(({ const Value t62295[] = {Value(((-num(p2_30984)) / 12.0))}; call(G.clamp9_3029, undefined, t62295, uint32_t(1)); }))))) : (e_30985 + ((1.0 - e_30985) * num(({ const Value t62296[] = {Value(std::sqrt((num(p2_30984) / 1.2)))}; call(G.clamp9_3029, undefined, t62296, uint32_t(1)); })))));
return ((num(X_30974) - W6_30976) + (v_30986 * W6_30976));
}
// at 102035
Value w3877(const Call& c) { Globals& G = *now_; (void)c;   const double k_31697 = num(c.fn->held_()[0]); const double W6_31698 = num(c.fn->held_()[1]); const Value top2_31702 = c.fn->held_()[2]; const Value low9_31703 = c.fn->held_()[3];  Value x_31719 = c[0]; 
Value i_31720 = ({ const Value t63448[] = {Value(Jround(((num(x_31719) * k_31697) + 4.0))), Value(4.0), Value((W6_31698 - 5.0))}; call(G.clamp_25, undefined, t63448, uint32_t(3)); });
Value t_31721 = element(top2_31702, i_31720);
for (Walk t63449(listed({Value((num(i_31720) - 1.0)), add(i_31720, Value(1.0))})); t63449.next();) { Value e_31722 = t63449.now();
(void)(t_31721 = Value(({ Value t63451 = t_31721; Jmax(num(t63451), num(({ const Value t63450 = element(top2_31702, e_31722); !t63450.none() ? t63450 : Value(0.0); }))); })));
}
return listed({t_31721, element(low9_31703, i_31720)});
}
// function 120663
Value w4110(const Call& c) { (void)c;     Value d_32941 = c[0]; 
return listed({add(get(d_32941, NM(81), SITE(40843)), Value(40.0)), Value((num(get(d_32941, NM(82), SITE(40844))) - 40.0))});
}
// h4 120668
Value f4111(double e_32950, Value w_32931, Value side7_32948, Box* i_32944) { Globals& G = *now_; 
return ({ const Value t65898[] = {get(w_32931, NM(72), SITE(40845)), Value(((7900.0 + e_32950) + (less(side7_32948, Value(0.0), 1) ? 40.0 : 0.0))), i_32944->v}; call(G.hash_29, undefined, t65898, uint32_t(3)); });
}
// function 127021
Value w4148(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33219 = c[0]; 
return ({ const Value t66482[] = {p2_33219, Value(0.04)}; call(G.spud_3782, undefined, t66482, uint32_t(2)); });
}
// function 135502
Value w4233(const Call& c) { (void)c;   const Value said_33730 = c.fn->held_()[0];  Value b_33756 = c[0]; Value i_33757 = c[1]; 
return ({ Arr* t67637 = array(2); spread(t67637, b_33756); t67637->push(made(SHAPE(613), {element(said_33730, i_33757), Value(true)})); Value{t67637}; });
}
// ev 139448
Value f4354(Value n3_34211) { 
return glue({n3_34211, TX(2772), (less(n3_34211, Value(1.0), 1) ? TX(476) : TX(26))});
}
// ptip 140086
Value w4415(const Call& c) { (void)c;   const Value r_34398 = c.fn->held_()[0];   
return glue({TX(2850), get(r_34398, NM(86), SITE(43351)), TX(2851)});
}
// giveFan 142112
bool f4542(Value s2_34892, Value o_34893) { Globals& G = *now_; 
if (truthy(({ const Value t71265 = ({ const bool t71262 = !truthy(element(G.CARS3_4143, 33.0)); t71262 ? Value(t71262) : get(get(s2_34892, NM(1815), SITE(45406)), NM(2016), SITE(45407)); }); truthy(t71265) ? t71265 : Value(!truthy(({ const Value t71263 = get(o_34893, NM(1829), SITE(45408)); ({ const Value t71264[] = {TX(3296)}; invoke(t71263, NM(241), SITE(45409), t71264, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t71267 = get(s2_34892, NM(1815), SITE(45411)); ({ const Value t71266 = get(s2_34892, NM(368), SITE(45410)); set(t71267, NM(2016), t71266, SITE(45412)); t71266; }); });
Value c2_34894 = f4381(s2_34892, Value(33.0), Value(0.0));
(void)({ const Value t71268 = global(NM(2), SITE(45413)); ({ const Value t71269[] = {c2_34894, made(SHAPE(731), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(669), {TX(2797), Value(95.0)})})}; invoke(t71268, NM(400), SITE(45414), t71269, uint32_t(2)); }); });
(void)({ const Value t71270 = get(s2_34892, NM(1363), SITE(45415)); ({ const Value t71271[] = {c2_34894}; invoke(t71270, NM(5), SITE(45416), t71271, uint32_t(1)); }); });
(void)({ const Value t71272[] = {s2_34892, glue({TX(3310), ({ const Value t71273[] = {Value(33.0)}; call(G.carName_4149, undefined, t71273, uint32_t(1)); }), TX(3311)}), TX(2606)}; call(G.note_4199, undefined, t71272, uint32_t(3)); });
return true;
}
// row7 142260
Value f4576(Value r_34969, Value s2_34929) { Globals& G = *now_; 
return ({ const Value t71591[] = {get(get(r_34969, NM(524), SITE(45689)), NM(18), SITE(45690)), listed({TX(3369), get(get(r_34969, NM(524), SITE(45691)), NM(167), SITE(45692))}), made(SHAPE(737), {({ const Value t71592[] = {get(r_34969, NM(524), SITE(45693)), s2_34929}; call(G.shortly_4336, undefined, t71592, uint32_t(2)); }), get(r_34969, NM(1963), SITE(45694)), get(r_34969, NM(820), SITE(45695))})}; call(G.go_4342, undefined, t71591, uint32_t(3)); });
}
Value w4576(const Call& c) { (void)c; const Value s2_34929 = c.fn->held_()[0]; return Value(f4576(c[0], s2_34929)); }
// floor9 142847
Value f4598(Value c2_35025, double h4_35026, Value p2_35014, double x02_35008, double y02_35009, double W6_35006) { if (missing(h4_35026)) h4_35026 = 0.062; 
return ({ const Value t71830 = p2_35014; ({ const Value t71831[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(h4_35026), c2_35025, Value(0.0)}; invoke(t71830, NM(97), SITE(45871), t71831, uint32_t(6)); }); });
}
// function 142912
Value w4604(const Call& c) { (void)c;     Value __35049 = c[0]; Value k_35050 = c[1]; 
return k_35050;
}
// down3 144100
Value f4700(Value c2_35426, Value what_35427) { Globals& G = *now_; 
const Value t72616 = c2_35426; needObject(t72616); Value G14_35428 = get(t72616, NM(398), SITE(46381)); Value up6_35429 = ({ const Value t72617[] = {G14_35428}; call(G.heightFor_4416, undefined, t72617, uint32_t(1)); }); Value X_35430 = ({ const Value t72618[] = {get(G14_35428, NM(204), SITE(46382)), Value((num(get(G14_35428, NM(99), SITE(46383))) - 1.1)), add(get(G14_35428, NM(99), SITE(46384)), Value(1.1))}; call(G.clamp33_4409, undefined, t72618, uint32_t(3)); }); double d_35431 = (({ Value t72619 = get(G14_35428, NM(204), SITE(46385)); less(t72619, get(G14_35428, NM(99), SITE(46386)), 1); }) ? (-1.0) : 1.0); double y02_35432 = (num(add(up6_35429, get(G14_35428, NM(503), SITE(46387)))) - 0.03); double y12_35433 = 0.19; Value x_35434 = add(X_35430, Value((d_35431 * 0.66))); bool clu_35435 = equal(what_35427, TX(2548)); double s2_35436 = (equal(what_35427, TX(2547)) ? 1.0 : 0.0);
return made(SHAPE(758), {what_35427, listed({add(X_35430, Value((d_35431 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t72620 = get(c2_35426, NM(1322), SITE(46388)); truthy(t72620) ? t72620 : get(c2_35426, NM(877), SITE(46389)); }), what_35427})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.92), TX(3643), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(190)}), listed({Value(3.8), TX(190)}), listed({Value(4.22), TX(3642)})}), Value(function(w4701, "at", 1, {Value(y02_35432), Value(y12_35433), c2_35426, x_35434, Value(d_35431), X_35430, up6_35429, G14_35428, Value(clu_35435)}, 0))});
}
// pipe3 144162
Value f4718(Value c2_35481) { Globals& G = *now_; 
const Value t72705 = c2_35481; needObject(t72705); Value G14_35482 = get(t72705, NM(398), SITE(46428)); Value up6_35483 = ({ const Value t72706[] = {G14_35482}; call(G.heightFor_4416, undefined, t72706, uint32_t(1)); }); double X_35484 = ({ Value t72708 = add(get(G14_35482, NM(509), SITE(46429)), Value(0.5)); Jmax(num(t72708), (({ Value t72707 = get(get(G14_35482, NM(508), SITE(46430)), NM(0), SITE(46431)); (num(t72707) - num(get(get(G14_35482, NM(508), SITE(46432)), NM(97), SITE(46433)))); }) - 0.02)); }); double y02_35485 = (num(add(up6_35483, get(G14_35482, NM(503), SITE(46434)))) - 0.08); double d_35486 = 1.0; double x_35487 = (X_35484 + 0.86); double fl_35488 = (num(get(G14_35482, NM(509), SITE(46435))) - 0.5); Value HITS_35489 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(758), {TX(3641), listed({Value((X_35484 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t72709 = get(c2_35481, NM(1322), SITE(46436)); truthy(t72709) ? t72709 : get(c2_35481, NM(877), SITE(46437)); }), TX(3641)})}), ({ Arr* t72710 = array(3); spread(t72710, ({ const Value t72711[] = {HITS_35489, TX(3646)}; call(G.cue_4404, undefined, t72711, uint32_t(2)); })); t72710->push(listed({Value(1.08), TX(3647)})); spread(t72710, ({ const Value t72712[] = {({ const Value t72713[] = {Value(2.95), Value(4.8)}; call(G.backs2_4400, undefined, t72713, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t72712, uint32_t(2)); })); Value{t72710}; }), Value(function(w4719, "at", 1, {c2_35481, Value(x_35487), Value(d_35486), Value(y02_35485), Value(X_35484), HITS_35489, up6_35483, Value(fl_35488)}, 0))});
}
// function 144461
Value w4741(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1]; const Value X_35560 = c.fn->held_()[2]; const Value P14_35557 = c.fn->held_()[3];  Value p2_35586 = c[0]; 
double L2_35587 = (num(w_35562) / num(k_35559));
(void)({ const Value t72941 = p2_35586; ({ const Value t72942[] = {Value(0.0), Value(0.0), Value(L2_35587), Value(0.2), TX(3686)}; invoke(t72941, NM(97), SITE(46554), t72942, uint32_t(5)); }); });
(void)({ const Value t72943 = p2_35586; ({ const Value t72944[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L2_35587), Value(0.02)})}), TX(3687), Value(0.012)}; invoke(t72943, NM(156), SITE(46555), t72944, uint32_t(3)); }); });
{ double a2_35588 = (Jmod((num(({ const Value t72946[] = {get(P14_35557, NM(99), SITE(46556))}; call(X_35560, undefined, t72946, uint32_t(1)); })) / num(k_35559)), 1.5) - 1.5);
for (; (a2_35588 < L2_35587); (void)(a2_35588 = (a2_35588 + 1.5))) {
{
(void)({ const Value t72947 = p2_35586; ({ const Value t72948[] = {Value((a2_35588 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3688)}; invoke(t72947, NM(97), SITE(46557), t72948, uint32_t(5)); }); });
(void)({ const Value t72949 = p2_35586; ({ const Value t72950[] = {listed({listed({Value((a2_35588 + 0.16)), Value((-0.4))}), listed({Value((a2_35588 + 0.52)), Value(0.02)})}), TX(3688), Value(0.07)}; invoke(t72949, NM(156), SITE(46558), t72950, uint32_t(3)); }); });
(void)({ const Value t72951 = p2_35586; ({ const Value t72952[] = {listed({listed({Value((a2_35588 + 0.02)), Value((-0.4))}), listed({Value((a2_35588 - 0.34)), Value(0.02)})}), TX(3688), Value(0.07)}; invoke(t72951, NM(156), SITE(46559), t72952, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 144579
Value w4758(const Call& c) { (void)c;     Value p3_35640 = c[0]; 
(void)({ const Value t73072 = p3_35640; ({ const Value t73073[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3703)}; invoke(t73072, NM(97), SITE(46618), t73073, uint32_t(5)); }); });
(void)({ const Value t73074 = p3_35640; ({ const Value t73075[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(3735), Value(0.0)}; invoke(t73074, NM(97), SITE(46619), t73075, uint32_t(6)); }); });
Value c2_35641 = TX(3736);
(void)({ const Value t73076 = p3_35640; ({ const Value t73077[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(3737), Value(0.0)}; invoke(t73076, NM(97), SITE(46620), t73077, uint32_t(6)); }); });
(void)({ const Value t73078 = p3_35640; ({ const Value t73079[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_35641, Value(0.014)}; invoke(t73078, NM(156), SITE(46621), t73079, uint32_t(3)); }); });
(void)({ const Value t73080 = p3_35640; ({ const Value t73081[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_35641, Value(0.012)}; invoke(t73080, NM(156), SITE(46622), t73081, uint32_t(3)); }); });
for (Walk t73082(listed({Value((-0.09)), Value(0.09)})); t73082.next();) { Value a2_35642 = t73082.now();
(void)({ const Value t73083 = p3_35640; ({ const Value t73084[] = {listed({listed({a2_35642, Value((-0.11))}), listed({a2_35642, Value((-0.17))})}), c2_35641, Value(0.006)}; invoke(t73083, NM(156), SITE(46623), t73084, uint32_t(3)); }); });
}
(void)({ const Value t73085 = p3_35640; ({ const Value t73086[] = {TX(3738), c2_35641, Value(0.0)}; invoke(t73085, NM(755), SITE(46624), t73086, uint32_t(3)); }); });
(void)({ const Value t73087 = p3_35640; ({ const Value t73088[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_35641, Value(0.008)}; invoke(t73087, NM(80), SITE(46625), t73088, uint32_t(6)); }); });
(void)({ const Value t73089 = p3_35640; ({ const Value t73090[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_35641, Value(0.0)}; invoke(t73089, NM(80), SITE(46626), t73090, uint32_t(5)); }); });
(void)({ const Value t73091 = p3_35640; ({ const Value t73092[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(3739), Value(0.02)}; invoke(t73091, NM(156), SITE(46627), t73092, uint32_t(3)); }); });
(void)({ const Value t73093 = p3_35640; ({ const Value t73094[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(3739), Value(0.0)}; invoke(t73093, NM(80), SITE(46628), t73094, uint32_t(5)); }); });
return undefined;
}
// wall4 145391
Value f4822(Value f3_35879, Value p_35841, Value X_35836, Value a0_35854, Value B8_35840) { 
return ({ const Value t73637 = p_35841; ({ const Value t73638[] = {({ const Value t73639[] = {a0_35854}; call(X_35836, undefined, t73639, uint32_t(1)); }), B8_35840, f3_35879}; invoke(t73637, NM(6), SITE(46929), t73638, uint32_t(3)); }); });
}
// function 145612
Value w4853(const Call& c) { Globals& G = *now_; (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value X_35836 = c.fn->held_()[1]; const Value P14_35833 = c.fn->held_()[2]; const Value k_35835 = c.fn->held_()[3]; const Value dim6_35845 = c.fn->held_()[4]; const Value D9_35843 = c.fn->held_()[5]; const bool sn_35849 = truthy(c.fn->held_()[6]); const Value d_35844 = c.fn->held_()[7];  Value p2_35957 = c[0]; 
double e_35958 = Jmax(0.4, ((L2_35848 - (num(({ const Value t74055[] = {get(P14_35833, NM(2079), SITE(47103))}; call(X_35836, undefined, t74055, uint32_t(1)); })) / num(k_35835))) + 0.3));
(void)({ const Value t74056 = p2_35957; ({ const Value t74057[] = {Value(0.0), Value(0.0), Value(e_35958), Value(2.3), ({ const Value t74058[] = {({ const Value t74059[] = {({ const Value t74060[] = {get(D9_35843, NM(310), SITE(47104))}; call(G.hex11_4501, undefined, t74060, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc11_4499, undefined, t74059, uint32_t(3)); })}; call(dim6_35845, undefined, t74058, uint32_t(1)); })}; invoke(t74056, NM(97), SITE(47105), t74057, uint32_t(5)); }); });
{ double y_35959 = 0.2;
for (; (y_35959 < 2.2); (void)(y_35959 = (y_35959 + 0.2))) {
(void)({ const Value t74062 = p2_35957; ({ const Value t74063[] = {listed({listed({Value(0.0), Value(y_35959)}), listed({Value(e_35958), Value(y_35959)})}), TX(3889), Value(0.008)}; invoke(t74062, NM(156), SITE(47106), t74063, uint32_t(3)); }); });
} }
(void)({ const Value t74064 = p2_35957; ({ const Value t74065[] = {Value((-0.12)), Value(2.28), Value((e_35958 + 0.2)), Value(0.13), ({ const Value t74066[] = {(sn_35849 ? TX(3781) : TX(3890))}; call(dim6_35845, undefined, t74066, uint32_t(1)); })}; invoke(t74064, NM(97), SITE(47107), t74065, uint32_t(5)); }); });
(void)({ const Value t74067 = p2_35957; ({ const Value t74068[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t74069[] = {get(D9_35843, NM(826), SITE(47108))}; call(dim6_35845, undefined, t74069, uint32_t(1)); })}; invoke(t74067, NM(97), SITE(47109), t74068, uint32_t(5)); }); });
if ((e_35958 > 0.75)) {
{
(void)({ const Value t74070 = p2_35957; ({ const Value t74071[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t74072[] = {get(D9_35843, NM(1025), SITE(47110))}; call(dim6_35845, undefined, t74072, uint32_t(1)); })}; invoke(t74070, NM(97), SITE(47111), t74071, uint32_t(5)); }); });
(void)({ const Value t74073 = p2_35957; ({ const Value t74074[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_35844, Value(0.4), 0) ? TX(3891) : ({ const Value t74075[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim6_35845, undefined, t74075, uint32_t(1)); }))}; invoke(t74073, NM(97), SITE(47112), t74074, uint32_t(5)); }); });
}
}
return undefined;
}
// function 146117
Value w4863(const Call& c) { (void)c;     Value p3_36029 = c[0]; 
(void)({ const Value t74318 = p3_36029; ({ const Value t74319[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(2437), Value(1.0), Value(0.03)}; invoke(t74318, NM(97), SITE(47265), t74319, uint32_t(7)); }); });
for (Walk t74320(listed({Value(0.1), Value(0.36)})); t74320.next();) { Value a2_36030 = t74320.now();
(void)({ const Value t74321 = p3_36029; ({ const Value t74322[] = {a2_36030, Value(0.0), Value(0.04), Value(0.36), TX(3937), Value(0.0)}; invoke(t74321, NM(97), SITE(47266), t74322, uint32_t(6)); }); });
}
(void)({ const Value t74323 = p3_36029; ({ const Value t74324[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(3937), Value(0.02)}; invoke(t74323, NM(146), SITE(47267), t74324, uint32_t(7)); }); });
(void)({ const Value t74325 = p3_36029; ({ const Value t74326[] = {TX(3938), Value(0.25), Value(0.2), Value(0.05), TX(3939)}; invoke(t74325, NM(93), SITE(47268), t74326, uint32_t(5)); }); });
(void)({ const Value t74327 = p3_36029; ({ const Value t74328[] = {TX(3940), Value(0.25), Value(0.13), Value(0.038), TX(3939)}; invoke(t74327, NM(93), SITE(47269), t74328, uint32_t(5)); }); });
return undefined;
}
// function 146308
Value w4900(const Call& c) { (void)c;     Value p3_36090 = c[0]; 
(void)({ const Value t74522 = p3_36090; ({ const Value t74523[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(3755), Value(1.0), Value(0.008)}; invoke(t74522, NM(97), SITE(47365), t74523, uint32_t(7)); }); });
(void)({ const Value t74524 = p3_36090; ({ const Value t74525[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t74524, NM(97), SITE(47366), t74525, uint32_t(7)); }); });
(void)({ const Value t74526 = p3_36090; ({ const Value t74527[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(3993), Value(0.0)}; invoke(t74526, NM(97), SITE(47367), t74527, uint32_t(6)); }); });
return undefined;
}
// function 147395
Value w4961(const Call& c) { (void)c;   const Value X_36253 = c.fn->held_()[0]; const double y02_36254 = num(c.fn->held_()[1]);  Value p_36262 = c[0]; 
return ({ const Value t75045 = p_36262; ({ const Value t75046[] = {X_36253, Value(y02_36254), Value(function(w4962, "", 1, {}, 2))}; invoke(t75045, NM(404), SITE(47624), t75046, uint32_t(3)); }); });
}
// function 148183
Value w5150(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36923 = c.fn->held_()[0]; const Value old2_36925 = c.fn->held_()[1]; const double fl_36922 = num(c.fn->held_()[2]); const double R3_36919 = num(c.fn->held_()[3]); const Value ox_36927 = c.fn->held_()[4]; const Value oy_36928 = c.fn->held_()[5]; const Value mx_36920 = c.fn->held_()[6]; const Value hx7_36917 = c.fn->held_()[7]; const Value put5_36926 = c.fn->held_()[8]; const Value hy2_36918 = c.fn->held_()[9]; const Value w_36915 = c.fn->held_()[10]; const Value G14_36913 = c.fn->held_()[11]; const Value n3_36914 = c.fn->held_()[12]; const Value c2_36912 = c.fn->held_()[13];  Value p_36930 = c[0]; 
if (less(t_36923, Value(1.4), 3)) {
{
if (less(old2_36925, Value(0.9), 1)) {
(void)({ const Value t76250 = p_36930; ({ const Value t76251[] = {Value(fl_36922), Value(0.0), Value(function(w5151, "", 1, {Value(R3_36919)}, 2))}; invoke(t76250, NM(404), SITE(48443), t76251, uint32_t(3)); }); });
}
(void)({ const Value t76252 = p_36930; ({ const Value t76253[] = {ox_36927, (less(old2_36925, Value(0.97), 1) ? Value(0.02) : oy_36928), Value(function(w5152, "", 1, {Value(R3_36919)}, 2)), Value(0.0), Value(1.0), Value((less(old2_36925, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t76252, NM(404), SITE(48444), t76253, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76254[] = {t_36923, Value(2.05), Value(2.7)}; call(G.on8_4623, undefined, t76254, uint32_t(3)); }))) {
(void)({ const Value t76255 = p_36930; ({ const Value t76256[] = {({ const Value t76257[] = {Value((num(mx_36920) - 0.32)), hx7_36917, put5_36926}; call(G.mix26_4618, undefined, t76257, uint32_t(3)); }), ({ const Value t76258[] = {Value(0.5), hy2_36918, put5_36926}; call(G.mix26_4618, undefined, t76258, uint32_t(3)); }), Value(function(w5153, "", 1, {Value(R3_36919)}, 2))}; invoke(t76255, NM(404), SITE(48445), t76256, uint32_t(3)); }); });
}
(void)({ const Value t76259 = p_36930; ({ const Value t76260[] = {Value(((num(hx7_36917) - num(get(w_36915, NM(97), SITE(48446)))) - 1.02)), Value(0.0), Value(function(w5154, "", 1, {w_36915, G14_36913, n3_36914, c2_36912}, 2))}; invoke(t76259, NM(404), SITE(48447), t76260, uint32_t(3)); }); });
if (less(t_36923, Value(4.4), 1)) {
(void)({ const Value t76261 = p_36930; ({ const Value t76262[] = {hx7_36917, hy2_36918, Value((R3_36919 * 0.7)), Value(((-1.0) + (num(t_36923) * 9.0))), Value((1.0 + (num(t_36923) * 9.0))), TX(4217), Value(0.02)}; invoke(t76261, NM(146), SITE(48448), t76262, uint32_t(7)); }); });
}
return undefined;
}
// function 151003
Value w5281(const Call& c) { (void)c;   const Value g_37479 = c.fn->held_()[0]; const Value G14_37460 = c.fn->held_()[1]; const Value d_37458 = c.fn->held_()[2]; const Value t_37473 = c.fn->held_()[3];  Value p_37481 = c[0]; 
return ({ const Value t77205 = p_37481; ({ const Value t77206[] = {g_37479, Value(0.0), Value(function(w5282, "", 1, {G14_37460, d_37458, t_37473}, 2))}; invoke(t77205, NM(404), SITE(49076), t77206, uint32_t(3)); }); });
}
// way 62
Value w5456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1866), SITE(51320))) ? TX(4610) : (truthy(({ const Value t79321 = ({ const Value t79320 = ({ const Value t79316 = regex(TX(4612), ""); ({ const Value t79317[] = {get(global(NM(2296), SITE(51312)), NM(363), SITE(51313))}; invoke(t79316, NM(186), SITE(51314), t79317, uint32_t(1)); }); }); !truthy(t79320) ? t79320 : ({ const Value t79318 = get(global(NM(2296), SITE(51315)), NM(2297), SITE(51316)); ({ const Value t79319[] = {TX(4613)}; invoke(t79318, NM(325), SITE(51317), t79319, uint32_t(1)); }); }); }); !truthy(t79321) ? t79321 : Value(!equal(get(global(NM(2296), SITE(51318)), NM(2298), SITE(51319)), TX(4614))); })) ? TX(4611) : (truthy(get(global(NM(1080), SITE(51310)), NM(2295), SITE(51311))) ? TX(2981) : TX(26))));
}
// function 223
Value w5479(const Call& c) { (void)c;     Value a2_38092 = c[0]; Value b_38093 = c[1]; 
return Value(({ Value t79582 = element(b_38093, 1.0); (num(t79582) - num(element(a2_38092, 1.0))); }));
}
// function 362
Value w5502(const Call& c) { (void)c;   const Value v_38155 = c.fn->held_()[0];  const Value t79745 = listOf(c[0]); Value w_38156 = element(t79745, 0.0); Value g_38157 = element(t79745, 1.0); Value i_38158 = c[1]; 
return listed({(equal(i_38158, Value(1.0)) ? TX(4636) : (equal(i_38158, Value(2.0)) ? TX(4637) : w_38156)), element(v_38155, i_38158), g_38157});
}
// back 3908
Value w5852(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40234 = c[0]; Value S37_40235 = c[1]; Value D9_40236 = c[2]; 
Value W6_40237 = TX(5341); Value st4_40238 = made(SHAPE(995), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t84590 = p_40234; ({ const Value t84591[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t84592 = p_40234; ({ const Value t84593[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5198), TX(5215), TX(5342)}; invoke(t84592, NM(1031), SITE(55109), t84593, uint32_t(7)); }); }), TX(5251), Value(1.4)}; invoke(t84590, NM(242), SITE(55110), t84591, uint32_t(5)); }); });
(void)({ const Value t84594 = p_40234; ({ const Value t84595[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(4787), TX(4778), Value(1.4)}; invoke(t84594, NM(204), SITE(55111), t84595, uint32_t(8)); }); });
(void)({ const Value t84596 = p_40234; ({ const Value t84597[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(4844), TX(1515)}; invoke(t84596, NM(204), SITE(55112), t84597, uint32_t(7)); }); });
for (Walk t84598(listed({Value((-106.0)), Value(106.0)})); t84598.next();) { Value x_40239 = t84598.now();
(void)({ const Value t84599 = p_40234; ({ const Value t84600[] = {TX(5343), Value(1.0), x_40239, Value((-74.0)), x_40239, Value(64.0)}; invoke(t84599, NM(195), SITE(55113), t84600, uint32_t(6)); }); });
}
(void)({ const Value t84601 = p_40234; ({ const Value t84602[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(358), TX(5137), Value(0.9)}; invoke(t84601, NM(204), SITE(55114), t84602, uint32_t(8)); }); });
(void)({ const Value t84603[] = {p_40234, Value((-58.0)), Value((-4.0)), Value(52.0), Value((less(({ const Value t84604 = get(get(D9_40236, NM(898), SITE(55115)), NM(2165), SITE(55116)); truthy(t84604) ? t84604 : Value(0.0); }), Value(215.0), 1) ? f5694(D9_40236) : 220.0)), made(SHAPE(1055), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_40238, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_39138, undefined, t84603, uint32_t(6)); });
(void)({ const Value t84605 = p_40234; ({ const Value t84606[] = {get(U2_39121, NM(86), SITE(55117)), Value((-58.0)), Value(40.0), Value(7.4), W6_40237}; invoke(t84605, NM(565), SITE(55118), t84606, uint32_t(5)); }); });
(void)({ const Value t84607 = p_40234; ({ const Value t84608[] = {S37_40235, Value(52.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_40237, W6_40237, W6_40237}), TX(5127)})}; invoke(t84607, NM(2431), SITE(55119), t84608, uint32_t(3)); }); });
(void)({ const Value t84609 = p_40234; ({ const Value t84610[] = {S37_40235, get(S37_40235, NM(1067), SITE(55120)), get(S37_40235, NM(252), SITE(55121)), Value(50.5), Value(3.4), TX(5344)}; invoke(t84609, NM(869), SITE(55122), t84610, uint32_t(6)); }); });
(void)({ const Value t84611 = p_40234; ({ const Value t84612[] = {S37_40235, Value(37.0), Value(9.4), W6_40237, made(SHAPE(1021), {st4_40238, TX(5345)})}; invoke(t84611, NM(2432), SITE(55123), t84612, uint32_t(5)); }); });
(void)({ const Value t84613 = p_40234; ({ const Value t84614[] = {add(TX(4888), get(S37_40235, NM(2433), SITE(55124))), Value(62.0), Value(40.0), Value(7.4), W6_40237}; invoke(t84613, NM(565), SITE(55125), t84614, uint32_t(5)); }); });
(void)({ const Value t84615 = get(self, NM(1121), SITE(55126)); ({ const Value t84616[] = {Value(function(w5853, "", 2, {clk2_39110, p_40234, W6_40237}, 2))}; invoke(t84615, NM(12), SITE(55127), t84616, uint32_t(1)); }); });
(void)({ const Value t84617 = p_40234; ({ const Value t84618[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(3822)}; invoke(t84617, NM(204), SITE(55128), t84618, uint32_t(6)); }); });
(void)({ const Value t84619 = p_40234; ({ const Value t84620[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5346)}; invoke(t84619, NM(227), SITE(55129), t84620, uint32_t(5)); }); });
return undefined;
}
// live 4109
Value w5870(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value W0_39133 = c.fn->held_()[2]; const Value SOFT7_39127 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value U2_39121 = c.fn->held_()[5];  Value p_40374 = c[0]; Value S37_40375 = c[1]; Value D9_40376 = c[2]; Value v_40377 = c[3]; 
Value t_40378 = get(v_40377, NM(93), SITE(55294)); Value f3_40379 = ({ const Value t84905[] = {({ const Value t84906[] = {t_40378, D9_40376}; call(fuel2_39116, undefined, t84906, uint32_t(2)); })}; call(clamp50_39112, undefined, t84905, uint32_t(1)); }); Value R3_40380 = TX(4935);
(void)({ const Value t84907 = p_40374; ({ const Value t84908[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_40379)))), Value(5.8), Value((68.0 * num(f3_40379))), TX(5376)}; invoke(t84907, NM(227), SITE(55295), t84908, uint32_t(5)); }); });
(void)({ const Value t84909 = p_40374; ({ const Value t84910[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_40379)))), Value(5.8), Value(1.6), TX(5377)}; invoke(t84909, NM(227), SITE(55296), t84910, uint32_t(5)); }); });
(void)({ const Value t84911 = p_40374; ({ const Value t84912[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5378), ({ const Value t84913 = get(v_40377, NM(171), SITE(55297)); !truthy(t84913) ? t84913 : Value(!truthy(get(t_40378, NM(2178), SITE(55298)))); }), TX(5369)}; invoke(t84911, NM(217), SITE(55299), t84912, uint32_t(6)); }); });
(void)f5693(p_40374, get(v_40377, NM(867), SITE(55300)), Value((-64.0)), Value(33.0), 14.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84914 = p_40374; ({ const Value t84915[] = {get(v_40377, NM(57), SITE(55301)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t84916 = v_40377; ({ const Value t84917[] = {W0_39133, TX(5379)}; invoke(t84916, NM(196), SITE(55302), t84917, uint32_t(2)); }); }), ({ Obj* t84918 = object(2); copyInto(t84918, SOFT7_39127); t84918->put(NM(2400), Value(18.0)); Value{t84918}; })}; invoke(t84914, NM(2430), SITE(55303), t84915, uint32_t(6)); }); });
for (Walk t84919(listed({listed({Value((-64.0)), ({ const Value t84921[] = {Value(((-132.0) + (264.0 * num(f5698(v_40377, f5695(D9_40376), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84921, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t84922 = p_40374; ({ const Value t84923[] = {S37_40375, get(v_40377, NM(28), SITE(55304))}; invoke(t84922, NM(1353), SITE(55305), t84923, uint32_t(2)); }); }), Value(46.0)})})); t84919.next();) { const Value t84920 = listOf(t84919.now()); Value x_40381 = element(t84920, 0.0); Value w_40382 = element(t84920, 1.0); Value L2_40383 = element(t84920, 2.0);
{
(void)({ const Value t84924 = p_40374; ({ const Value t84925[] = {x_40381, Value(8.0), w_40382, TX(4797), L2_40383, Value(4.4), R3_40380, Value(12.0)}; invoke(t84924, NM(522), SITE(55306), t84925, uint32_t(8)); }); });
(void)({ const Value t84926 = p_40374; ({ const Value t84927[] = {x_40381, Value(8.0), Value(7.4), TX(5037)}; invoke(t84926, NM(207), SITE(55307), t84927, uint32_t(4)); }); });
(void)({ const Value t84928 = p_40374; ({ const Value t84929[] = {x_40381, Value(8.0), Value(7.4), Value(1.0), TX(5379)}; invoke(t84928, NM(306), SITE(55308), t84929, uint32_t(5)); }); });
}
}
return undefined;
}
// cell 6819
Value w6082(const Call& c) { (void)c; Value self = c.self;    Value p_41495 = c[0]; Value f3_41496 = c[1]; Value c2_41497 = c[2]; 
(void)({ const Value t88043 = p_41495; ({ const Value t88044[] = {Value((num(({ const Value t88045 = self; ({ const Value t88046[] = {f3_41496}; invoke(t88045, NM(76), SITE(57308), t88046, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_41497}; invoke(t88043, NM(227), SITE(57309), t88044, uint32_t(5)); }); });
return undefined;
}
// workOf 8129
Value w6156(const Call& c) { Globals& G = *now_; (void)c;     Value name_41853 = c[0]; Value sh2_41854 = c[1]; 
Value w_41855 = ({ const Value t88847 = G.store_258; ({ const Value t88848[] = {sh2_41854}; invoke(t88847, NM(147), SITE(57967), t88848, uint32_t(1)); }); });
if (({ Value t88849 = w_41855; equal(t88849, ({ 0.0; undefined; })); })) {
{
double s2_41856 = 0.0;
Value l_41857 = (truthy(get(sh2_41854, NM(184), SITE(57970))) ? ({ const Value t88850 = get(sh2_41854, NM(184), SITE(57968)); ({ const Value t88851[] = {Value((-1.0))}; invoke(t88850, NM(6), SITE(57969), t88851, uint32_t(1)); }); }) : sh2_41854);
for (Walk t88852(l_41857); t88852.next();) { Value p_41858 = t88852.now();
(void)(s2_41856 = Jmod(({ double t88854 = ({ double t88853 = (s2_41856 * 31.0); (t88853 + std::fabs(double(i32((num(element(p_41858, 0.0)) * 997.0)) | i32(0.0)))); }); (t88854 + double(i32((num(element(p_41858, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t88855 = G.store_258; ({ const Value t88856[] = {sh2_41854, (w_41855 = ({ Value t88859 = ({ const Value t88857 = name_41853; ({ const Value t88858[] = {regex(TX(5952), ""), TX(26)}; invoke(t88857, NM(1497), SITE(57971), t88858, uint32_t(2)); }); }); f71(t88859, sh2_41854, s2_41856); }))}; invoke(t88855, NM(150), SITE(57972), t88856, uint32_t(2)); }); });
}
}
return w_41855;
}
// Y 9355
double f6225(Value b_42117, Value y_42109, Value m3_42110) { 
return (num(y_42109) - (num(b_42117) * num(m3_42110)));
}
Value w6225(const Call& c) { (void)c; const Value y_42109 = c.fn->held_()[0]; const Value m3_42110 = c.fn->held_()[1]; return Value(f6225(c[0], y_42109, m3_42110)); }
// dykewalk 9969
Value w6275(const Call& c) { (void)c;     Value K_42491 = c[0]; Value q2_42492 = c[1]; Value T4_42493 = c[2]; 
if ((less(get(get(K_42491, NM(190), SITE(58989)), NM(321), SITE(58990)), Value((-4.0)), 1) && less(get(get(K_42491, NM(91), SITE(58991)), NM(69), SITE(58992)), Value(0.4), 0))) {
(void)({ const Value t90228 = K_42491; ({ const Value t90229[] = {q2_42492, Value(90.0), Value(1.3), ({ const Value t90230 = K_42491; ({ const Value t90231[] = {get(q2_42492, NM(78), SITE(58993))}; invoke(t90230, NM(323), SITE(58994), t90231, uint32_t(1)); }); }), (less(({ const Value t90232 = T4_42493; ({ const Value t90233[] = {Value(2.0)}; invoke(t90232, NM(97), SITE(58995), t90233, uint32_t(1)); }); }), Value(0.5), 0) ? TX(495) : null), (less(({ const Value t90236 = T4_42493; ({ const Value t90237[] = {Value(3.0)}; invoke(t90236, NM(97), SITE(58998), t90237, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t90234 = K_42491; ({ const Value t90235[] = {add(get(q2_42492, NM(78), SITE(58996)), Value(5.0))}; invoke(t90234, NM(323), SITE(58997), t90235, uint32_t(1)); }); }) : null)}; invoke(t90228, NM(1444), SITE(58999), t90229, uint32_t(6)); }); });
}
return undefined;
}
// hut 11196
Value w6369(const Call& c) { Globals& G = *now_; (void)c;     Value K_43027 = c[0]; Value x_43028 = c[1]; Value y_43029 = c[2]; Value m3_43030 = c[3]; Value seed2_43031 = c[4]; Value mat5_43032 = c[5]; Value stone2_43033 = c[6]; 
const Value t91608 = K_43027; needObject(t91608); Value c2_43034 = get(t91608, NM(99), SITE(59809)); double w_43035 = (6.0 + (3.0 * num(({ const Value t91609[] = {seed2_43031, Value(1.0)}; call(G.hash_29, undefined, t91609, uint32_t(2)); }))));
(void)({ const Value t91610 = get(K_43027, NM(196), SITE(59810)); set(c2_43034, NM(131), t91610, SITE(59811)); t91610; });
(void)({ const double t91611 = (less(m3_43030, Value(3.0), 1) ? 1.0 : 0.7); set(c2_43034, NM(135), Value(t91611), SITE(59812)); t91611; });

(void)({ Value t91613 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_43035), Value(2.4)}), listed({Value(w_43035), Value((-0.3))})}); f6372(t91613, ({ const Value t91612[] = {(truthy(stone2_43033) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_43032, undefined, t91612, uint32_t(1)); }), c2_43034, x_43028, m3_43030, y_43029); });
(void)({ Value t91616 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_43035 - 0.2)), Value(4.3)}), listed({Value((w_43035 + 0.8)), Value(2.2)})}); f6372(t91616, (less(get(K_43027, NM(300), SITE(59813)), Value(0.3), 1) ? ({ const Value t91614[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43032, undefined, t91614, uint32_t(1)); }) : ({ const Value t91615[] = {(truthy(stone2_43033) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_43032, undefined, t91615, uint32_t(1)); })), c2_43034, x_43028, m3_43030, y_43029); });
if (less(m3_43030, Value(1.0), 1)) {
{
(void)({ const Value t91624 = ({ const Value t91617 = K_43027; ({ const Value t91618[] = {({ const Value t91619[] = {K_43027, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t91620 = get(K_43027, NM(190), SITE(59814)); ({ const Value t91621[] = {({ const Value t91622[] = {seed2_43031, Value(2.0)}; call(G.hash_29, undefined, t91622, uint32_t(2)); }), ({ const Value t91623[] = {seed2_43031, Value(3.0)}; call(G.hash_29, undefined, t91623, uint32_t(2)); })}; invoke(t91620, NM(231), SITE(59815), t91621, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91619, uint32_t(3)); })}; invoke(t91617, NM(188), SITE(59816), t91618, uint32_t(1)); }); }); set(c2_43034, NM(49), t91624, SITE(59817)); t91624; });
(void)({ const Value t91625 = c2_43034; ({ const Value t91626[] = {f6370(Value((w_43035 * 0.22)), x_43028, m3_43030), Value(f6371(Value(1.7), y_43029, m3_43030)), Value((0.9 * num(m3_43030))), Value((0.8 * num(m3_43030)))}; invoke(t91625, NM(235), SITE(59818), t91626, uint32_t(4)); }); });
(void)({ const Value t91627 = c2_43034; ({ const Value t91628[] = {f6370(Value((w_43035 * 0.6)), x_43028, m3_43030), Value(f6371(Value(1.8), y_43029, m3_43030)), Value((1.0 * num(m3_43030))), Value((1.8 * num(m3_43030)))}; invoke(t91627, NM(235), SITE(59819), t91628, uint32_t(4)); }); });
if ((!truthy(stone2_43033) && less(m3_43030, Value(3.0), 1))) {
{
(void)({ const Value t91629 = c2_43034; invoke(t91629, NM(132), SITE(59820), nullptr, uint32_t(0)); });
{ double b_43046 = 0.4;
for (; (b_43046 < 2.3); (void)(b_43046 = (b_43046 + 0.4))) {
{
(void)({ const Value t91631 = c2_43034; ({ const Value t91632[] = {f6370(Value(0.0), x_43028, m3_43030), Value(f6371(Value(b_43046), y_43029, m3_43030))}; invoke(t91631, NM(139), SITE(59821), t91632, uint32_t(2)); }); });
(void)({ const Value t91633 = c2_43034; ({ const Value t91634[] = {f6370(Value(w_43035), x_43028, m3_43030), Value(f6371(Value(b_43046), y_43029, m3_43030))}; invoke(t91633, NM(138), SITE(59822), t91634, uint32_t(2)); }); });
}
} }
(void)({ const double t91635 = 0.5; set(c2_43034, NM(135), Value(t91635), SITE(59823)); t91635; });
(void)({ const Value t91636 = c2_43034; invoke(t91636, NM(136), SITE(59824), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_43035);
}
// function 11472
Value w6407(const Call& c) { (void)c;   const Value c2_43229 = c.fn->held_()[0];  Value p_43247 = c[0]; 
return ({ const Value t92194 = c2_43229; ({ const Value t92195[] = {({ Value t92196 = element(p_43247, 0.0); add(t92196, Value((num(element(p_43247, 2.0)) / 2.0))); }), element(p_43247, 1.0)}; invoke(t92194, NM(138), SITE(60235), t92195, uint32_t(2)); }); });
}
// court 14365
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44782 = c[0]; Value r_44783 = c[1]; Value s2_44784 = c[2]; 
{ double e_44785 = 0.0;
for (; (e_44785 < 3.0); (e_44785 = (e_44785 + 1.0))) {
{
double a2_44786 = ((-36.0) + (e_44785 * 24.0)); double f3_44787 = (5.0 + double(i32((num(({ const Value t96858[] = {s2_44784, Value(e_44785)}; call(G.hash_29, undefined, t96858, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t96859 = P14_44782; ({ const Value t96860[] = {Value(a2_44786), Value((-1.0)), Value(23.4), Value(((f3_44787 * 3.5) + 2.0)), ({ Value t96862 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t96862, double(i32((num(({ const Value t96861[] = {s2_44784, Value(e_44785), Value(1.0)}; call(G.hash_29, undefined, t96861, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t96859, NM(204), SITE(63283), t96860, uint32_t(5)); }); });
(void)({ const Value t96863 = P14_44782; ({ const Value t96864[] = {Value((a2_44786 + 1.6)), Value(2.0), Value(7.0), Value(f3_44787), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_44784, Value(e_44785))}; invoke(t96863, NM(214), SITE(63284), t96864, uint32_t(9)); }); });
(void)({ const Value t96865 = P14_44782; ({ const Value t96866[] = {listed({listed({Value((a2_44786 - 0.3)), Value(((f3_44787 * 3.5) + 1.0))}), listed({Value((a2_44786 + 2.0)), Value(((f3_44787 * 3.5) + 4.0))}), listed({Value((a2_44786 + 21.4)), Value(((f3_44787 * 3.5) + 4.0))}), listed({Value((a2_44786 + 23.7)), Value(((f3_44787 * 3.5) + 1.0))})}), ({ const Value t96867 = P14_44782; ({ const Value t96868[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t96867, NM(209), SITE(63285), t96868, uint32_t(1)); }); })}; invoke(t96865, NM(203), SITE(63286), t96866, uint32_t(2)); }); });
}
} }
return undefined;
}
// autumn 14886
Value w6647(const Call& c) { (void)c;     Value e_44986 = c[0]; 
return Value((less(get(e_44986, NM(301), SITE(63571)), Value(244.0), 1) && less(get(e_44986, NM(301), SITE(63572)), Value(330.0), 0)));
}
// town 14887
Value w6648(const Call& c) { (void)c;     Value more7_44987 = c[0]; 
return ({ Obj* t97247 = object(27); t97247->put(NM(395), Value(0.0)); t97247->put(NM(24), Value(3000.0)); t97247->put(NM(449), Value(6.0)); t97247->put(NM(370), listed({Value(380.0), Value(500.0)})); t97247->put(NM(450), Value(2.0)); t97247->put(NM(252), Value(3.5)); t97247->put(NM(388), Value(55.0)); t97247->put(NM(389), Value(26.0)); t97247->put(NM(97), listed({Value(460.0), Value(1700.0)})); t97247->put(NM(410), Value(0.55)); t97247->put(NM(414), Value(6.0)); t97247->put(NM(237), Value(2.6)); t97247->put(NM(385), listed({TX(97)})); t97247->put(NM(66), Value(true)); t97247->put(NM(396), Value(5.0)); t97247->put(NM(319), Value(0.0)); t97247->put(NM(422), Value(array())); t97247->put(NM(336), listed({Value(88.0), Value(96.0), Value(72.0)})); t97247->put(NM(1347), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t97247->put(NM(1381), Value(0.3)); t97247->put(NM(308), listed({Value(118.0), Value(110.0), Value(94.0)})); t97247->put(NM(62), listed({Value(0.014), Value(90.0)})); t97247->put(NM(859), Value(0.28)); t97247->put(NM(1386), Value(0.5)); t97247->put(NM(1321), Value(0.0)); t97247->put(NM(860), Value(function(w6649, "species", 1, {}, 2))); copyInto(t97247, more7_44987); Value{t97247}; });
}
// warm2 15346
Value w6663(const Call& c) { (void)c;     Value K_45002 = c[0]; 
return Value(less(get(get(K_45002, NM(91), SITE(63583)), NM(70), SITE(63584)), Value(11.0), 1));
}
// species 16442
Value w6752(const Call& c) { (void)c;     Value r_45537 = c[0]; Value d_45538 = c[1]; 
return (less(r_45537, Value(0.34), 0) ? listed({TX(93), Value(1.8), Value(5.5)}) : (less(r_45537, Value(0.56), 0) ? listed({TX(6070), Value(8.0), Value(15.0)}) : (less(r_45537, Value(0.72), 0) ? listed({TX(92), Value(10.0), Value(17.0)}) : listed({TX(77), Value(0.6), Value(1.8)}))));
}
// dockAt 17233
Value w6765(const Call& c) { Globals& G = *now_; (void)c;     Value i_45563 = c[0]; Value n3_45564 = c[1]; 
return ({ Value t98680 = get(i_45563, NM(81), SITE(64447)); add(t98680, Value(({ double t98679 = (num(n3_45564) - ((num(get(G.STOP_527, NM(842), SITE(64448))) - 1.0) / 2.0)); (t98679 * num(get(G.STOP_527, NM(267), SITE(64449)))); }))); });
}
// function 17674
Value w6785(const Call& c) { (void)c;   const Value a2_45612 = c.fn->held_()[0]; const Value b_45613 = c.fn->held_()[1]; const Value n3_45614 = c.fn->held_()[2];  Value __45615 = c[0]; Value i_45616 = c[1]; 
return glue({TX(2295), ({ const Value t98766 = add(a2_45612, Value((((num(b_45613) - num(a2_45612)) * num(i_45616)) / num(n3_45614)))); ({ const Value t98767[] = {Value(2.0)}; invoke(t98766, NM(145), SITE(64485), t98767, uint32_t(1)); }); }), TX(6137)});
}
// quick 18371
Value w6814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_45690 = c[0]; 
return ((equal(how_45690, Value(G.LONG_600)) && !truthy(({ Value t98929 = get(get(self, NM(1121), SITE(64593)), NM(2499), SITE(64594)); element(t98929, G.LONG_600); }))) ? Value((less(({ const Value t98928 = self; invoke(t98928, NM(1274), SITE(64592), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_601 : G.SHORT_599)) : how_45690);
}
// function 18773
Value w6841(const Call& c) { (void)c;     Value __45793 = c[0]; Value i_45794 = c[1]; 
return add(i_45794, Value(5.0));
}
// taken 18799
Value w6846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45798 = c[0]; 
return Value((!!truthy(({ Value t99273; t99273 = ({ const Value t99274 = get(self, NM(2108), SITE(64982)); if (t99274.none()) goto L99272; get(t99274, NM(156), SITE(64983)); }); L99272: t99273; })) && (std::fabs((num(s2_45798) - num(get(get(self, NM(2108), SITE(64984)), NM(81), SITE(64985))))) < 48.0)));
}
// rnd 19178
Value w6892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99909 = get(self, NM(798), SITE(65616)); invoke(t99909, NM(1274), SITE(65617), nullptr, uint32_t(0)); });
}
// do 19469
Value w6916(const Call& c) { (void)c;   const Value T4_46180 = c.fn->held_()[0];  Value q2_46183 = c[0]; 
(void)({ const double t100300 = 1.0; set(q2_46183, NM(180), Value(t100300), SITE(66072)); t100300; });
(void)({ const Value t100301 = get(T4_46180, NM(1296), SITE(66073)); ({ const Value t100302[] = {q2_46183, ({ const Value t100303 = get(T4_46180, NM(1296), SITE(66074)); ({ const Value t100304[] = {Value(2.0)}; invoke(t100303, NM(1286), SITE(66075), t100304, uint32_t(1)); }); }), TX(6159)}; invoke(t100301, NM(2495), SITE(66076), t100302, uint32_t(3)); }); });
return undefined;
}
// cradle 21789
Value w7135(const Call& c) { Globals& G = *now_; (void)c;     Value t_47169 = c[0]; 
return made(SHAPE(1259), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t103120[] = {Value((num(t_47169) * 1.8))}; call(G.sin2_668, undefined, t103120, uint32_t(1)); })))), Value(0.3)});
}
// function 22645
Value w7175(const Call& c) { (void)c;   const Value s2_47228 = c.fn->held_()[0];  Value i_47230 = c[0]; 
return ({ const Value t103230[] = {({ Value t103231 = element(s2_47228, i_47230); add(t103231, element(s2_47228, i_47230)); }), Value(16.0)}; call(global(NM(1075), SITE(69112)), undefined, t103230, uint32_t(2)); });
}
// function 26227
Value w7323(const Call& c) { Globals& G = *now_; (void)c;     Value u_47816 = c[0]; 
return made(SHAPE(173), {({ Value t104325 = get(u_47816, NM(0), SITE(69858)); add(t104325, Value((num(get(u_47816, NM(32), SITE(69859))) / 2.0))); }), get(G.IN_865, NM(508), SITE(69860)), get(u_47816, NM(107), SITE(69861))});
}
// paintOf 27453
Value w7410(const Call& c) { (void)c;     Value K_48152 = c[0]; 
return Value(function(w7411, "", 1, {K_48152}, 2));
}
// function 27973
Value w7448(const Call& c) { (void)c;   const Value S37_48257 = c.fn->held_()[0];  Value a2_48276 = c[0]; 
return ({ const Value t106272 = a2_48276; ({ const Value t106273[] = {({ const Value t106274 = S37_48257; ({ const Value t106275[] = {TX(711), TX(667), TX(47)}; invoke(t106274, NM(887), SITE(71531), t106275, uint32_t(3)); }); }), Value(3.0)}; invoke(t106272, NM(890), SITE(71532), t106273, uint32_t(2)); }); });
}
// function 32669
static Sleeper g7548(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48555 = c[0]; 
Value a2_48556 = ({ const Value t108043 = S37_48555; ({ const Value t108044[] = {TX(665)}; invoke(t108043, NM(888), SITE(72800), t108044, uint32_t(1)); }); }); Value b_48557 = ({ const Value t108045 = S37_48555; ({ const Value t108046[] = {TX(665)}; invoke(t108045, NM(888), SITE(72801), t108046, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108047 = S37_48555; ({ const Value t108048[] = {({ const Value t108049 = a2_48556; ({ const Value t108050[] = {Value((num(get(S37_48555, NM(0), SITE(72802))) - 0.5)), get(S37_48555, NM(74), SITE(72803))}; invoke(t108049, NM(886), SITE(72804), t108050, uint32_t(2)); }); }), ({ const Value t108051 = b_48557; ({ const Value t108052[] = {add(get(S37_48555, NM(0), SITE(72805)), Value(0.5)), get(S37_48555, NM(74), SITE(72806))}; invoke(t108051, NM(886), SITE(72807), t108052, uint32_t(2)); }); })}; invoke(t108047, NM(232), SITE(72808), t108048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108053 = S37_48555; ({ const Value t108054[] = {({ const Value t108055 = a2_48556; ({ const Value t108056[] = {TX(771), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108055, NM(890), SITE(72809), t108056, uint32_t(3)); }); }), ({ const Value t108057 = b_48557; ({ const Value t108058[] = {TX(773), Value(2.0)}; invoke(t108057, NM(890), SITE(72810), t108058, uint32_t(2)); }); })}; invoke(t108053, NM(232), SITE(72811), t108054, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108059[] = {S37_48555, a2_48556, b_48557, ({ const Value t108060 = S37_48555; ({ const Value t108061[] = {Value(14.0), Value(30.0)}; invoke(t108060, NM(86), SITE(72812), t108061, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t108059, uint32_t(4)); })});
(void)(co_await Each{({ const Value t108062 = S37_48555; ({ const Value t108063[] = {({ const Value t108064 = a2_48556; ({ const Value t108065[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108064, NM(892), SITE(72813), t108065, uint32_t(2)); }); }), ({ const Value t108066 = b_48557; ({ const Value t108067[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t108066, NM(892), SITE(72814), t108067, uint32_t(2)); }); })}; invoke(t108062, NM(232), SITE(72815), t108063, uint32_t(2)); }); })});
co_return undefined;
}
Value w7548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33962
Value w7615(const Call& c) { Globals& G = *now_; (void)c;   Box* X_48796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_48795 = c.fn->held_()[1]; const Value z_48792 = c.fn->held_()[2];  Value g_48801 = c[0]; 
return ({ const Value t109102[] = {g_48801, ({ Value t109103 = X_48796->v; add(t109103, get(P14_48795, NM(81), SITE(73622))); }), z_48792, Value(((num(({ const Value t109104[] = {g_48801}; call(G.width_827, undefined, t109104, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_991, undefined, t109102, uint32_t(5)); });
}
// function 34016
Value w7626(const Call& c) { (void)c;     Value q2_48833 = c[0]; 
return Value(!truthy(get(q2_48833, NM(825), SITE(73677))));
}
// function 34307
Value w7668(const Call& c) { (void)c;     Value a2_48944 = c[0]; 
return Value((((!truthy(get(a2_48944, NM(904), SITE(74112))) && !truthy(get(a2_48944, NM(919), SITE(74113)))) && !truthy(get(a2_48944, NM(404), SITE(74114)))) && !truthy(get(a2_48944, NM(896), SITE(74115)))));
}
// function 34311
Value w7670(const Call& c) { (void)c;     Value S37_48945 = c[0]; 
return Value(!truthy(get(get(S37_48945, NM(857), SITE(74123)), NM(1115), SITE(74124))));
}
// glider 35256
Value w7828(const Call& c) { (void)c;     Value c2_49784 = c[0]; Value x_49785 = c[1]; Value y_49786 = c[2]; Value m3_49787 = c[3]; Value d_49788 = c[4]; Value o_49789 = c[5]; 
double k_49790 = Jmax(num(m3_49787), 0.55);
(void)({ const Value t111143 = ({ const Value t111141 = o_49789; ({ const Value t111142[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t111141, NM(199), SITE(75233), t111142, uint32_t(1)); }); }); set(c2_49784, NM(49), t111143, SITE(75234)); t111143; });
(void)({ const Value t111144 = get(o_49789, NM(196), SITE(75235)); set(c2_49784, NM(131), t111144, SITE(75236)); t111144; });
(void)({ const double t111145 = 0.7; set(c2_49784, NM(135), Value(t111145), SITE(75237)); t111145; });
(void)({ const Value t111146 = c2_49784; invoke(t111146, NM(54), SITE(75238), nullptr, uint32_t(0)); });
(void)({ const Value t111147 = c2_49784; ({ const Value t111148[] = {x_49785, y_49786}; invoke(t111147, NM(153), SITE(75239), t111148, uint32_t(2)); }); });
(void)({ const Value t111149 = c2_49784; ({ const Value t111150[] = {Value((num(d_49788) * k_49790)), Value(k_49790)}; invoke(t111149, NM(128), SITE(75240), t111150, uint32_t(2)); }); });
(void)({ const Value t111151 = c2_49784; invoke(t111151, NM(132), SITE(75241), nullptr, uint32_t(0)); });
(void)({ const Value t111152 = c2_49784; ({ const Value t111153[] = {Value(3.2), Value(0.0)}; invoke(t111152, NM(139), SITE(75242), t111153, uint32_t(2)); }); });
(void)({ const Value t111154 = c2_49784; ({ const Value t111155[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t111154, NM(322), SITE(75243), t111155, uint32_t(4)); }); });
(void)({ const Value t111156 = c2_49784; ({ const Value t111157[] = {Value((-3.6)), Value((-0.1))}; invoke(t111156, NM(138), SITE(75244), t111157, uint32_t(2)); }); });
(void)({ const Value t111158 = c2_49784; ({ const Value t111159[] = {Value((-4.0)), Value((-1.3))}; invoke(t111158, NM(138), SITE(75245), t111159, uint32_t(2)); }); });
(void)({ const Value t111160 = c2_49784; ({ const Value t111161[] = {Value((-3.3)), Value((-1.3))}; invoke(t111160, NM(138), SITE(75246), t111161, uint32_t(2)); }); });
(void)({ const Value t111162 = c2_49784; ({ const Value t111163[] = {Value((-2.9)), Value(0.1)}; invoke(t111162, NM(138), SITE(75247), t111163, uint32_t(2)); }); });
(void)({ const Value t111164 = c2_49784; ({ const Value t111165[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t111164, NM(322), SITE(75248), t111165, uint32_t(4)); }); });
(void)({ const Value t111166 = c2_49784; invoke(t111166, NM(134), SITE(75249), nullptr, uint32_t(0)); });
(void)({ const Value t111167 = c2_49784; invoke(t111167, NM(132), SITE(75250), nullptr, uint32_t(0)); });
double w_49791 = (2.0 + (7.0 * num(({ const Value t111168 = get(o_49789, NM(335), SITE(75251)); truthy(t111168) ? t111168 : Value(0.15); }))));
(void)({ const Value t111169 = c2_49784; ({ const Value t111170[] = {Value(0.9), Value((-0.3))}; invoke(t111169, NM(139), SITE(75252), t111170, uint32_t(2)); }); });
(void)({ const Value t111171 = c2_49784; ({ const Value t111172[] = {Value((0.6 - (w_49791 * 0.15))), Value(((-0.3) - (w_49791 * 0.35)))}; invoke(t111171, NM(138), SITE(75253), t111172, uint32_t(2)); }); });
(void)({ const Value t111173 = c2_49784; ({ const Value t111174[] = {Value(0.0), Value((-0.2))}; invoke(t111173, NM(138), SITE(75254), t111174, uint32_t(2)); }); });
(void)({ const Value t111175 = c2_49784; ({ const Value t111176[] = {Value((0.2 + (w_49791 * 0.1))), Value((w_49791 * 0.28))}; invoke(t111175, NM(138), SITE(75255), t111176, uint32_t(2)); }); });
(void)({ const Value t111177 = c2_49784; invoke(t111177, NM(137), SITE(75256), nullptr, uint32_t(0)); });
(void)({ const Value t111178 = c2_49784; invoke(t111178, NM(134), SITE(75257), nullptr, uint32_t(0)); });
(void)({ const Value t111179 = c2_49784; invoke(t111179, NM(61), SITE(75258), nullptr, uint32_t(0)); });
return undefined;
}
// function 36428
Value w7866(const Call& c) { (void)c;     Value q2_50020 = c[0]; 
return get(q2_50020, NM(74), SITE(75822));
}
// arc 41065
Value w7948(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value x_50384 = c[0]; Value y_50385 = c[1]; Value r_50386 = c[2]; Value a3_50387 = c[3]; Value b2_50388 = c[4]; Value cc_50389 = c[5]; 
double d_50390 = (num(b2_50388) - num(a3_50387));
if (truthy(({ const Value t112568 = cc_50389; !truthy(t112568) ? t112568 : Value((d_50390 > 0.0)); }))) {
(void)(d_50390 = ({ double t112569 = d_50390; (t112569 - G.TAU21_1091); }));
}
if ((!truthy(cc_50389) && (d_50390 < 0.0))) {
(void)(d_50390 = ({ double t112570 = d_50390; (t112570 + G.TAU21_1091); }));
}
{ double i_50391 = 0.0;
for (; (i_50391 <= 8.0); (i_50391 = (i_50391 + 1.0))) {
(void)({ Value t112576 = ({ Value t112573 = add(x_50384, ox_50357->v); add(t112573, Value((num(r_50386) * std::cos(num(add(a3_50387, Value((({ double t112572 = d_50390; (t112572 * i_50391); }) / 8.0)))))))); }); f7943(t112576, ({ Value t112575 = add(y_50385, oy_50358->v); add(t112575, Value((num(r_50386) * std::sin(num(add(a3_50387, Value((({ double t112574 = d_50390; (t112574 * i_50391); }) / 8.0)))))))); }), B8_50355, P14_50356); });
} }
(void)({ const Value t112577 = p_50353; ({ const Value t112578[] = {add(x_50384, ox_50357->v), add(y_50385, oy_50358->v), r_50386, a3_50387, b2_50388, cc_50389}; invoke(t112577, NM(146), SITE(76189), t112578, uint32_t(6)); }); });
return undefined;
}
// function 41224
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value d_50410 = c[0]; Value i_50411 = c[1]; 
return made(SHAPE(1361), {i_50411, Value((num(get(d_50410, NM(11), SITE(76208))) / 100.0)), Value((num(get(d_50410, NM(401), SITE(76209))) / 100.0)), Value((num(get(d_50410, NM(1087), SITE(76210))) / 100.0)), Value((num(element(get(d_50410, NM(478), SITE(76211)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(478), SITE(76212)), 1.0)) / 100.0)), ({ const Value t112617 = get(d_50410, NM(552), SITE(76213)); ({ const Value t112618[] = {Value(function(w7958, "", 1, {}, 2))}; invoke(t112617, NM(41), SITE(76214), t112618, uint32_t(1)); }); }), ({ const Value t112619 = get(d_50410, NM(1018), SITE(76215)); ({ const Value t112620[] = {Value(function(w7959, "", 1, {}, 2))}; invoke(t112619, NM(41), SITE(76216), t112620, uint32_t(1)); }); }), made(SHAPE(70), {Value((num(element(get(d_50410, NM(217), SITE(76217)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(217), SITE(76218)), 1.0)) / 100.0))}), made(SHAPE(70), {Value((num(element(get(d_50410, NM(525), SITE(76219)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(525), SITE(76220)), 1.0)) / 100.0))}), made(SHAPE(70), {Value((num(element(get(d_50410, NM(1689), SITE(76221)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(1689), SITE(76222)), 1.0)) / 100.0))}), (truthy(get(d_50410, NM(895), SITE(76227))) ? made(SHAPE(1362), {Value((num(element(get(d_50410, NM(895), SITE(76223)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(895), SITE(76224)), 1.0)) / 100.0)), Value((num(element(get(d_50410, NM(895), SITE(76225)), 2.0)) / 100.0)), element(get(d_50410, NM(895), SITE(76226)), 3.0)}) : null), ({ const Value t112621 = get(d_50410, NM(735), SITE(76228)); truthy(t112621) ? t112621 : Value(0.0); }), Value((truthy(get(d_50410, NM(735), SITE(76235))) ? (({ double t112625 = ({ Value t112622 = element(get(d_50410, NM(478), SITE(76229)), 1.0); (num(t112622) * std::cos(num(get(d_50410, NM(735), SITE(76230))))); }); (t112625 - ({ double t112624 = ({ Value t112623 = element(get(d_50410, NM(895), SITE(76231)), 1.0); (num(t112623) - num(element(element(get(d_50410, NM(552), SITE(76232)), 0.0), 1.0))); }); (t112624 * std::sin(num(get(d_50410, NM(735), SITE(76233))))); })); }) / 100.0) : (num(element(get(d_50410, NM(478), SITE(76234)), 1.0)) / 100.0))), Value((num(({ const Value t112626 = global(NM(39), SITE(76236)); ({ Arr* t112627 = array(2); t112627->push(element(get(d_50410, NM(478), SITE(76237)), 0.0)); spread(t112627, (truthy(get(d_50410, NM(735), SITE(76241))) ? ({ const Value t112631 = ({ Arr* t112628 = array(1); spread(t112628, ({ const Value t112629 = get(d_50410, NM(892), SITE(76238)); ({ const Value t112630[] = {regex(TX(4270), "g")}; invoke(t112629, NM(2138), SITE(76239), t112630, uint32_t(1)); }); })); Value{t112628}; }); ({ const Value t112632[] = {Value(function(w7960, "", 1, {d_50410}, 2))}; invoke(t112631, NM(41), SITE(76240), t112632, uint32_t(1)); }); }) : Value(array()))); const Value t112627r = invoke(t112626, NM(251), SITE(76242), t112627->a, uint32_t(t112627->n)); keep(t112627); t112627r; }); })) / 100.0)), Value(!!truthy(get(d_50410, NM(1015), SITE(76243)))), Value(!!truthy(get(d_50410, NM(2187), SITE(76244)))), Value((({ Value t112633 = get(d_50410, NM(401), SITE(76245)); Jmax(num(t112633), num((truthy(get(d_50410, NM(1015), SITE(76247))) ? add(element(get(d_50410, NM(1015), SITE(76246)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), get(d_50410, NM(228), SITE(76248)), made(SHAPE(70), {Value((num(element(element(G.SEAT2_1099, i_50411), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1099, i_50411), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1099, i_50411), 2.0), null) ? null : made(SHAPE(1363), {Value((num(element(element(G.SEAT2_1099, i_50411), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1099, i_50411), 3.0)) / 100.0))}))});
}
// lane 43251
Value w8027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50669 = c[0]; Value side7_50670 = c[1]; Value l_50671 = c[2]; 
Value q2_50672 = ({ const Value t113177 = get(self, NM(32), SITE(76662)); ({ const Value t113178[] = {s2_50669}; invoke(t113177, NM(87), SITE(76663), t113178, uint32_t(1)); }); });
return (less(l_50671, Value((num((less(side7_50670, Value(0.0), 1) ? get(q2_50672, NM(86), SITE(76664)) : get(q2_50672, NM(191), SITE(76665)))) - 0.98)), 1) ? null : Value((less(side7_50670, Value(0.0), 1) ? (G.LANE_32 * num(l_50671)) : ({ double t113181 = ({ Value t113180 = ({ const Value t113179[] = {q2_50672}; call(G.base_39, undefined, t113179, uint32_t(1)); }); (num(t113180) - G.OURS_33); }); (t113181 + (G.LANE_32 * num(l_50671))); }))));
}
// function 43576
Value w8094(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_51032 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_51033 = ({ const Value t113871 = ({ const Value t113869 = ({ const Value t113867 = ({ const Value t113865 = self; ({ const Value t113866[] = {j_51032->v}; invoke(t113865, NM(980), SITE(76907), t113866, uint32_t(1)); }); }); ({ const Value t113868[] = {Value(function(w8095, "", 1, {}, 2))}; invoke(t113867, NM(4), SITE(76908), t113868, uint32_t(1)); }); }); ({ const Value t113870[] = {Value(function(w8096, "", 1, {}, 2))}; invoke(t113869, NM(41), SITE(76909), t113870, uint32_t(1)); }); }); ({ const Value t113872[] = {Value(function(w8097, "", 2, {}, 2))}; invoke(t113871, NM(21), SITE(76910), t113872, uint32_t(1)); }); }); Value keep4_51034 = Value(array());
for (Walk t113873(l_51033); t113873.next();) { Value s3_51039 = t113873.now();
if ((!truthy(lengthOf(keep4_51034, SITE(76911))) || ((num(s3_51039) - num(({ const Value t113874 = keep4_51034; ({ const Value t113875[] = {Value((-1.0))}; invoke(t113874, NM(6), SITE(76912), t113875, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t113876 = keep4_51034; ({ const Value t113877[] = {s3_51039}; invoke(t113876, NM(5), SITE(76913), t113877, uint32_t(1)); }); });
}
}
return keep4_51034;
}
// rad 44792
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51675 = c[0]; Value ph_51676 = c[1]; Value r_51677 = c[2]; 
Value a2_51678 = ({ const Value t114666[] = {Value((-0.3)), Value(0.3)}; call(r_51677, undefined, t114666, uint32_t(2)); }); double ca_51679 = std::cos(num(a2_51678)); double sa_51680 = std::sin(num(a2_51678)); Value k_51681 = ({ const Value t114667[] = {Value(1.6), Value(2.4)}; call(r_51677, undefined, t114667, uint32_t(2)); }); Value s0_51682 = ({ const Value t114668[] = {s2_51675, Value(7.0)}; call(G.hash_29, undefined, t114668, uint32_t(2)); }); Value s1_51683 = ({ const Value t114669[] = {s2_51675, Value(8.0)}; call(G.hash_29, undefined, t114669, uint32_t(2)); }); double feather2_51684 = ({ Value t114671 = ({ const Value t114670[] = {Value(0.6), Value(1.3)}; call(r_51677, undefined, t114670, uint32_t(2)); }); (num(t114671) * (less(call(r_51677, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w8168, "", 3, {s0_51682, s1_51683, Value(sa_51680), Value(ca_51679), k_51681, s2_51675, ph_51676, Value(feather2_51684)}, 2));
}
// function 46946
Value w8285(const Call& c) { (void)c;   const Value P14_52261 = c.fn->held_()[0]; const bool west_52265 = truthy(c.fn->held_()[1]); const Value h4_52263 = c.fn->held_()[2]; const Value c2_52256 = c.fn->held_()[3]; const bool white2_52271 = truthy(c.fn->held_()[4]); const Value snow2_52272 = c.fn->held_()[5]; const Value L2_52258 = c.fn->held_()[6]; const Value K_52252 = c.fn->held_()[7];   
Value wall4_52284 = ({ const Value t116653[] = {(west_52265 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t116655 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t116655, double(i32((num(({ const Value t116654[] = {Value(1.0)}; call(h4_52263, undefined, t116654, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_52261, undefined, t116653, uint32_t(1)); });
(void)({ const Value t116656 = wall4_52284; set(c2_52256, NM(49), t116656, SITE(78812)); t116656; });
if (west_52265) {
{
(void)({ const Value t116657 = c2_52256; invoke(t116657, NM(132), SITE(78813), nullptr, uint32_t(0)); });
(void)({ const Value t116658 = c2_52256; ({ const Value t116659[] = {Value((-3.4)), Value(0.5)}; invoke(t116658, NM(139), SITE(78814), t116659, uint32_t(2)); }); });
(void)({ const Value t116660 = c2_52256; ({ const Value t116661[] = {Value((-3.4)), Value(2.3)}; invoke(t116660, NM(138), SITE(78815), t116661, uint32_t(2)); }); });
(void)({ const Value t116662 = c2_52256; ({ const Value t116663[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t116662, NM(322), SITE(78816), t116663, uint32_t(4)); }); });
(void)({ const Value t116664 = c2_52256; ({ const Value t116665[] = {Value(2.7), Value(2.8)}; invoke(t116664, NM(138), SITE(78817), t116665, uint32_t(2)); }); });
(void)({ const Value t116666 = c2_52256; ({ const Value t116667[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t116666, NM(322), SITE(78818), t116667, uint32_t(4)); }); });
(void)({ const Value t116668 = c2_52256; ({ const Value t116669[] = {Value(3.4), Value(0.5)}; invoke(t116668, NM(138), SITE(78819), t116669, uint32_t(2)); }); });
(void)({ const Value t116670 = c2_52256; invoke(t116670, NM(137), SITE(78820), nullptr, uint32_t(0)); });
(void)({ const Value t116671 = c2_52256; invoke(t116671, NM(134), SITE(78821), nullptr, uint32_t(0)); });
(void)({ const Value t116672 = c2_52256; invoke(t116672, NM(136), SITE(78822), nullptr, uint32_t(0)); });
(void)({ const Value t116674 = ({ const Value t116673[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_52261, undefined, t116673, uint32_t(1)); }); set(c2_52256, NM(49), t116674, SITE(78823)); t116674; });
(void)({ const Value t116675 = c2_52256; ({ const Value t116676[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116675, NM(235), SITE(78824), t116676, uint32_t(4)); }); });
(void)({ const Value t116677 = c2_52256; ({ const Value t116678[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116677, NM(235), SITE(78825), t116678, uint32_t(4)); }); });
(void)({ const Value t116679 = c2_52256; ({ const Value t116680[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t116679, NM(332), SITE(78826), t116680, uint32_t(4)); }); });
if (white2_52271) {
{
(void)({ const Value t116681 = snow2_52272; set(c2_52256, NM(49), t116681, SITE(78827)); t116681; });
(void)({ const Value t116682 = c2_52256; ({ const Value t116683[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t116682, NM(235), SITE(78828), t116683, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t116684 = c2_52256; invoke(t116684, NM(132), SITE(78829), nullptr, uint32_t(0)); });
(void)({ const Value t116685 = c2_52256; ({ const Value t116686[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t116685, NM(227), SITE(78830), t116686, uint32_t(4)); }); });
(void)({ const Value t116687 = c2_52256; invoke(t116687, NM(134), SITE(78831), nullptr, uint32_t(0)); });
(void)({ const Value t116688 = c2_52256; invoke(t116688, NM(136), SITE(78832), nullptr, uint32_t(0)); });
(void)({ const Value t116690 = ({ const Value t116689[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_52261, undefined, t116689, uint32_t(1)); }); set(c2_52256, NM(49), t116690, SITE(78833)); t116690; });
(void)({ const Value t116691 = c2_52256; invoke(t116691, NM(132), SITE(78834), nullptr, uint32_t(0)); });
(void)({ const Value t116692 = c2_52256; ({ const Value t116693[] = {Value((-2.0)), Value(2.05)}; invoke(t116692, NM(139), SITE(78835), t116693, uint32_t(2)); }); });
(void)({ const Value t116694 = c2_52256; ({ const Value t116695[] = {Value(0.0), Value(3.1)}; invoke(t116694, NM(138), SITE(78836), t116695, uint32_t(2)); }); });
(void)({ const Value t116696 = c2_52256; ({ const Value t116697[] = {Value(2.0), Value(2.05)}; invoke(t116696, NM(138), SITE(78837), t116697, uint32_t(2)); }); });
(void)({ const Value t116698 = c2_52256; invoke(t116698, NM(137), SITE(78838), nullptr, uint32_t(0)); });
(void)({ const Value t116699 = c2_52256; invoke(t116699, NM(134), SITE(78839), nullptr, uint32_t(0)); });
(void)({ const Value t116700 = snow2_52272; set(c2_52256, NM(49), t116700, SITE(78840)); t116700; });
(void)({ const Value t116701 = c2_52256; invoke(t116701, NM(134), SITE(78841), nullptr, uint32_t(0)); });
(void)({ const Value t116702 = c2_52256; invoke(t116702, NM(136), SITE(78842), nullptr, uint32_t(0)); });
(void)({ const Value t116707 = ((less(get(L2_52258, NM(179), SITE(78845)), Value(0.4), 1) && less(({ const Value t116706[] = {Value(2.0)}; call(h4_52263, undefined, t116706, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t116703 = K_52252; ({ const Value t116704[] = {get(K_52252, NM(584), SITE(78843)), Value(0.9)}; invoke(t116703, NM(188), SITE(78844), t116704, uint32_t(2)); }); }) : ({ const Value t116705[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_52261, undefined, t116705, uint32_t(1)); })); set(c2_52256, NM(49), t116707, SITE(78846)); t116707; });
(void)({ const Value t116708 = c2_52256; ({ const Value t116709[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116708, NM(235), SITE(78847), t116709, uint32_t(4)); }); });
(void)({ const Value t116710 = c2_52256; ({ const Value t116711[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116710, NM(332), SITE(78848), t116711, uint32_t(4)); }); });
(void)({ const Value t116712 = c2_52256; ({ const Value t116713[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t116712, NM(332), SITE(78849), t116713, uint32_t(4)); }); });
}
}
return undefined;
}
// look 48103
Value w8374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53013 = c[0]; 
double m3_53014 = ({ Value t118416 = get(K_53013, NM(154), SITE(80270)); (num(t118416) / num(add(Value(30.0), get(K_53013, NM(249), SITE(80271))))); }); Value X_53015 = ({ Value t118421 = get(K_53013, NM(81), SITE(80272)); add(t118421, Value((({ Value t118420 = ({ Value t118417 = get(get(K_53013, NM(204), SITE(80273)), NM(0), SITE(80274)); add(t118417, Value((num(get(get(K_53013, NM(204), SITE(80275)), NM(32), SITE(80276))) / 2.0))); }); (num(t118420) - num(({ const Value t118418 = K_53013; ({ const Value t118419[] = {get(K_53013, NM(81), SITE(80277)), Value(30.0)}; invoke(t118418, NM(260), SITE(80278), t118419, uint32_t(2)); }); }))); }) / m3_53014))); }); Value own8_53016 = ({ const Value t118422 = get(get(K_53013, NM(92), SITE(80279)), NM(141), SITE(80280)); truthy(t118422) ? t118422 : Value(0.0); }); double d_53017 = ((({ Value t118424 = get(self, NM(2733), SITE(80283)); equal(t118424, ({ 0.0; undefined; })); }) || !less(get(self, NM(2273), SITE(80284)), Value(0.002), 1)) ? 0.0 : (({ double t118423 = (num(X_53015) - num(get(self, NM(2733), SITE(80281)))); (t118423 / num(get(self, NM(2273), SITE(80282)))); }) - num(own8_53016)));
(void)({ const Value t118425 = X_53015; set(self, NM(2733), t118425, SITE(80285)); t118425; });
(void)({ const Value t118430 = ((std::fabs(d_53017) > 25.0) ? Value(0.0) : ({ Value t118429 = ({ const Value t118426 = get(self, NM(894), SITE(80286)); truthy(t118426) ? t118426 : Value(0.0); }); add(t118429, Value(({ double t118428 = (d_53017 - num(({ const Value t118427 = get(self, NM(894), SITE(80287)); truthy(t118427) ? t118427 : Value(0.0); }))); (t118428 * Jmin(1.0, (num(get(self, NM(2273), SITE(80288))) * 10.0))); }))); })); set(self, NM(894), t118430, SITE(80289)); t118430; });
return undefined;
}
// function 49389
Value w8450(const Call& c) { (void)c;     Value i_53621 = c[0]; 
return Value(equal(get(i_53621, NM(140), SITE(81039)), TX(167)));
}
// function 54402
Value w8554(const Call& c) { (void)c;   const Value a2_54363 = c.fn->held_()[0]; const double flat9_54366 = num(c.fn->held_()[1]);  Value q2_54376 = c[0]; 
return Value((({ Value t121301 = element(q2_54376, 0.0); less(t121301, add(a2_54363, Value((flat9_54366 * 0.4))), 1); }) && less(element(q2_54376, 1.0), Value((-15.0)), 1)));
}
// boccia 55743
Value w8713(const Call& c) { Globals& G = *now_; (void)c;     Value K_55070 = c[0]; Value q2_55071 = c[1]; Value T4_55072 = c[2]; 
Value P14_55073 = f89(K_55070, T4_55072, undefined);
(void)({ const Value t122840 = P14_55073; ({ const Value t122841[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t122840, NM(204), SITE(83099), t122841, uint32_t(5)); }); });
(void)({ const Value t122842 = P14_55073; ({ const Value t122843[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t122842, NM(205), SITE(83100), t122843, uint32_t(3)); }); });
for (Walk t122844(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t122844.next();) { const Value t122845 = listOf(t122844.now()); Value a2_55075 = element(t122845, 0.0); Value c2_55076 = element(t122845, 1.0);
(void)({ const Value t122846 = P14_55073; ({ const Value t122847[] = {a2_55075, Value(0.22), Value(0.11), c2_55076}; invoke(t122846, NM(207), SITE(83101), t122847, uint32_t(4)); }); });
}
(void)({ const Value t122848 = P14_55073; ({ const Value t122849[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_261}; invoke(t122848, NM(207), SITE(83102), t122849, uint32_t(4)); }); });
if (!truthy(({ const Value t122850[] = {K_55070}; call(G.out3_1533, undefined, t122850, uint32_t(1)); }))) {
return undefined;
}
double u_55074 = Jmod(num(get(K_55070, NM(94), SITE(83103))), 7.0);
(void)({ const Value t122851[] = {K_55070, q2_55071, Value((-7.4)), made(SHAPE(1164), {((u_55074 < 1.2) ? TX(940) : TX(48)), Value(1.0), Value(2.0), TX(6579)})}; call(G.one3_1536, undefined, t122851, uint32_t(4)); });
if (((u_55074 > 0.9) && (u_55074 < 3.0))) {
(void)({ const Value t122852 = P14_55073; ({ const Value t122853[] = {Value(((-6.6) + (9.6 * num(({ const Value t122854[] = {Value(u_55074), Value(0.9), Value(3.0)}; call(G.ease_28, undefined, t122854, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t122852, NM(207), SITE(83104), t122853, uint32_t(4)); }); });
}
{ double e_55077 = 0.0;
for (; (e_55077 < 3.0); (e_55077 = (e_55077 + 1.0))) {
(void)({ const Value t122856[] = {K_55070, q2_55071, Value((6.4 + (e_55077 * 1.1))), made(SHAPE(1447), {Value((-1.0)), Value((truthy(double(i32(e_55077) & i32(1.0))) ? 2.0 : 0.0)), TX(6580), ((e_55077 == 2.0) ? TX(915) : ({ 0.0; undefined; }))}), Value((e_55077 + 1.0))}; call(G.one3_1536, undefined, t122856, uint32_t(5)); });
} }
return undefined;
}
// function 56567
Value w8788(const Call& c) { (void)c;   const Value K_55395 = c.fn->held_()[0];  Value q2_55396 = c[0]; 
return ({ const Value t123613 = K_55395; ({ const Value t123614[] = {({ const Value t123615 = K_55395; ({ const Value t123616[] = {({ const Value t123617 = get(K_55395, NM(190), SITE(83560)); ({ const Value t123618[] = {q2_55396}; invoke(t123617, NM(229), SITE(83561), t123618, uint32_t(1)); }); }), get(get(K_55395, NM(190), SITE(83562)), NM(62), SITE(83563)), Value(0.14)}; invoke(t123615, NM(189), SITE(83564), t123616, uint32_t(3)); }); })}; invoke(t123613, NM(188), SITE(83565), t123614, uint32_t(1)); }); });
}
// text 56612
Value w8797(const Call& c) { (void)c;   const Value m3_55402 = c.fn->held_()[0]; const Value K_55399 = c.fn->held_()[1]; const Value c2_55405 = c.fn->held_()[2]; const Value X_55406 = c.fn->held_()[3]; const Value Y_55407 = c.fn->held_()[4]; const Value x_55400 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value t_55431 = c[0]; Value a2_55432 = c[1]; Value b_55433 = c[2]; Value h4_55434 = c[3]; Value col_55435 = c[4]; Value t123665 = c[5]; if (t123665.undef()) t123665 = TX(34); Value al_55436 = t123665; Value t123666 = c[6]; if (t123666.undef()) t123666 = Value(700.0); Value w_55437 = t123666; 
if (((num(h4_55434) * num(m3_55402)) < 3.4)) {
return undefined;
}
(void)({ const Value t123669 = ({ const Value t123667 = K_55399; ({ const Value t123668[] = {Value((num(h4_55434) * num(m3_55402))), w_55437}; invoke(t123667, NM(247), SITE(83597), t123668, uint32_t(2)); }); }); set(c2_55405, NM(48), t123669, SITE(83598)); t123669; });
(void)({ const Value t123670 = al_55436; set(c2_55405, NM(52), t123670, SITE(83599)); t123670; });
(void)({ const Value t123671 = col_55435; set(c2_55405, NM(49), t123671, SITE(83600)); t123671; });
(void)({ const Value t123672 = c2_55405; ({ const Value t123673[] = {t_55431, f8791(a2_55432, x_55400, m3_55402, dir_55404), Value(f8792(b_55433, y_55401, m3_55402))}; invoke(t123672, NM(53), SITE(83601), t123673, uint32_t(3)); }); });
(void)({ const Value t123674 = TX(35); set(c2_55405, NM(52), t123674, SITE(83602)); t123674; });
return undefined;
}
// paloverde 56757
Value w8821(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123866[] = {Value(5.0), G.paloverde_1581}; call(G.set3_1574, undefined, t123866, uint32_t(2)); });
}
// mustangs 57830
Value w8892(const Call& c) { (void)c;     Value K_56010 = c[0]; Value q2_56011 = c[1]; Value T4_56012 = c[2]; 
(void)({ const Value t125445 = K_56010; ({ const Value t125446[] = {q2_56011, TX(958), made(SHAPE(1106), {Value(double(i32((3.0 + (num(({ const Value t125447 = T4_56012; ({ const Value t125448[] = {Value(1.0)}; invoke(t125447, NM(97), SITE(84695), t125448, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6640), TX(553)}), listed({TX(6642), TX(6674)}), listed({TX(6641), TX(430)}), listed({TX(6675), TX(6676)}), listed({TX(6677), TX(553)})})})}; invoke(t125445, NM(1419), SITE(84696), t125446, uint32_t(3)); }); });
return undefined;
}
// mesa2 58363
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56337 = c[0]; Value X_56338 = c[1]; Value z_56339 = c[2]; 
return ({ const Value t126268[] = {({ Value t126271 = ({ const Value t126269[] = {sd_56337, Value((1760.0 + double(i32((num(z_56339) / 700.0)) | i32(0.0)))), Value((num(X_56338) / ((num(z_56339) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t126269, uint32_t(3)); }); add(t126271, Value((0.1 * num(({ const Value t126270[] = {sd_56337, Value(1761.0), Value((num(X_56338) / ((num(z_56339) * 0.07) + 40.0)))}; call(G.noise_30, undefined, t126270, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_28, undefined, t126268, uint32_t(3)); });
}
// function 58399
Value w8964(const Call& c) { (void)c;   const Value k_56384 = c.fn->held_()[0];  Value R3_56386 = c[0]; 
return Value((truthy(element(R3_56386, k_56384)) ? 1.0 : 0.0));
}
// feather 58451
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56442 = c[0]; 
Value l_56443 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_56444 = 0.0;
for (; (e_56444 <= 14.0); (e_56444 = (e_56444 + 1.0))) {
{
double u_56445 = (e_56444 / 14.0);
(void)({ const Value t126369 = l_56443; ({ const Value t126370[] = {listed({Value(((u_56445 - 0.5) * 1.1)), Value(({ double t126372 = ((0.55 + (0.45 * std::sin((M_PI * u_56445)))) * (truthy(double(i32(e_56444) & i32(1.0))) ? 1.0 : 0.8)); (t126372 * (0.85 + (0.25 * num(({ const Value t126371[] = {s2_56442, Value(e_56444)}; call(G.hash_29, undefined, t126371, uint32_t(2)); }))))); }))})}; invoke(t126369, NM(5), SITE(85254), t126370, uint32_t(1)); }); });
}
} }
(void)({ const Value t126373 = l_56443; ({ const Value t126374[] = {listed({Value(0.3), Value(0.0)})}; invoke(t126373, NM(5), SITE(85255), t126374, uint32_t(1)); }); });
return l_56443;
}
// rooms 58783
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value K_56497 = c[0]; Value P14_56498 = c[1]; Value a2_56499 = c[2]; Value b_56500 = c[3]; Value w_56501 = c[4]; Value h4_56502 = c[5]; Value s2_56503 = c[6]; 
if (less(get(get(K_56497, NM(190), SITE(85289)), NM(179), SITE(85290)), Value(0.02), 0)) {
return undefined;
}
Value nx_56504 = ({ const Value t126472[] = {Value(Jround((num(w_56501) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp_25, undefined, t126472, uint32_t(3)); }); Value ny_56505 = ({ const Value t126473[] = {Value(Jround((num(h4_56502) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp_25, undefined, t126473, uint32_t(3)); });
(void)({ const Value t126474 = P14_56498; ({ const Value t126475[] = {add(a2_56499, Value(1.4)), add(b_56500, Value(2.0)), nx_56504, ny_56505, Value(((num(w_56501) - 2.0) / num(nx_56504))), Value(((num(h4_56502) - 2.0) / num(ny_56505))), Value(Jmax(1.4, ((num(w_56501) / num(nx_56504)) * 0.5))), Value(Jmax(1.4, ((num(h4_56502) / num(ny_56505)) * 0.4))), s2_56503, made(SHAPE(1110), {Value(0.6)})}; invoke(t126474, NM(214), SITE(85291), t126475, uint32_t(10)); }); });
return undefined;
}
// block2 60201
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value K_56756 = c[0]; Value P14_56757 = c[1]; Value a2_56758 = c[2]; Value b_56759 = c[3]; Value w_56760 = c[4]; Value h4_56761 = c[5]; Value s2_56762 = c[6]; Value t126841 = c[7]; if (t126841.undef()) t126841 = G.GRANITE2_1720; Value q2_56763 = t126841; 
double n3_56764 = 26.0; Value l_56765 = Value(array()); double sun_56766 = ({ Value t126843 = ({ const Value t126842[] = {K_56756}; call(G.sunSide_1594, undefined, t126842, uint32_t(1)); }); (num(t126843) * num(get(P14_56757, NM(85), SITE(85563)))); });
{ double e_56767 = 0.0;
for (; (e_56767 < n3_56764); (e_56767 = (e_56767 + 1.0))) {
{
double t_56768 = ({ double t126845 = (e_56767 / n3_56764); (t126845 * G.TAU6_260); }); double u_56769 = std::cos(t_56768); double v_56770 = std::sin(t_56768); double k_56771 = (({ double t126847 = ({ double t126846 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_56768)), s2_56762))))); (t126846 + (0.04 * std::sin(((3.0 * t_56768) + (num(s2_56762) * 1.7))))); }); (t126847 + (0.02 * std::sin(((5.0 * t_56768) + (num(s2_56762) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_56769), 1.35) + Jpow(std::fabs(v_56770), 1.35)), 0.01), 0.5));
(void)({ const Value t126848 = l_56765; ({ const Value t126849[] = {listed({add(a2_56758, Value((((u_56769 * num(w_56760)) / 2.0) * k_56771))), Value(({ Value t126851 = add(b_56759, Value((num(h4_56761) * 0.05))); Jmax(num(t126851), num(({ Value t126850 = add(b_56759, Value((num(h4_56761) / 2.0))); add(t126850, Value((((v_56770 * num(h4_56761)) / 2.0) * k_56771))); }))); }))})}; invoke(t126848, NM(5), SITE(85564), t126849, uint32_t(1)); }); });
}
} }
(void)({ const Value t126852 = P14_56757; ({ const Value t126853[] = {l_56765, ({ const Value t126854 = K_56756; ({ const Value t126855[] = {q2_56763, Value(0.25)}; invoke(t126854, NM(245), SITE(85565), t126855, uint32_t(2)); }); })}; invoke(t126852, NM(203), SITE(85566), t126853, uint32_t(2)); }); });
(void)({ const Value t126856[] = {K_56756, P14_56757, l_56765, listed({listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.06))), add(b_56759, Value((num(h4_56761) * 1.04)))}), listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.7))), add(b_56759, Value((num(h4_56761) * 1.04)))}), listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.7))), b_56759}), listed({add(a2_56758, Value(((sun_56766 * num(w_56760)) * 0.3))), b_56759}), listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.1))), add(b_56759, Value((num(h4_56761) * 0.3)))})}), Value(0.2)}; call(G.shade3_1730, undefined, t126856, uint32_t(5)); });
if (((num(get(P14_56757, NM(191), SITE(85567))) * num(w_56760)) > 26.0)) {
(void)({ const Value t126857 = P14_56757; ({ const Value t126858[] = {listed({listed({listed({add(a2_56758, Value((num(w_56760) * ((0.3 * num(({ const Value t126859[] = {s2_56762, Value(30.0)}; call(G.hash_29, undefined, t126859, uint32_t(2)); }))) - 0.2)))), add(b_56759, Value((num(h4_56761) * 0.95)))}), listed({add(a2_56758, Value((num(w_56760) * ((0.2 * num(({ const Value t126860[] = {s2_56762, Value(31.0)}; call(G.hash_29, undefined, t126860, uint32_t(2)); }))) - 0.1)))), add(b_56759, Value((num(h4_56761) * 0.55)))}), listed({add(a2_56758, Value((num(w_56760) * ((0.3 * num(({ const Value t126861[] = {s2_56762, Value(32.0)}; call(G.hash_29, undefined, t126861, uint32_t(2)); }))) - 0.1)))), add(b_56759, Value((num(h4_56761) * 0.2)))})})}), ({ const Value t126862 = K_56756; ({ const Value t126863[] = {get(get(K_56756, NM(190), SITE(85568)), NM(62), SITE(85569)), Value(0.4)}; invoke(t126862, NM(188), SITE(85570), t126863, uint32_t(2)); }); }), Value(0.8)}; invoke(t126857, NM(205), SITE(85571), t126858, uint32_t(3)); }); });
}
return undefined;
}
// function 61524
Value w9206(const Call& c) { (void)c;     Value a2_57594 = c[0]; 
return listed({listed({a2_57594, Value(0.0)}), listed({a2_57594, Value(11.0)})});
}
// function 61708
Value w9235(const Call& c) { (void)c;     Value v_57739 = c[0]; 
return Value((num(v_57739) * 0.5));
}
// h4 62009
Value f9271(double j_57943, Value q2_57928, Box* e_57934) { Globals& G = *now_; 
return ({ const Value t130026[] = {get(q2_57928, NM(78), SITE(87507)), e_57934->v, Value((j_57943 + 80.0))}; call(G.hash_29, undefined, t130026, uint32_t(3)); });
}
// boardwalk 62648
Value w9341(const Call& c) { Globals& G = *now_; (void)c;     Value K_58313 = c[0]; Value q2_58314 = c[1]; Value T4_58315 = c[2]; 
Value P14_58316 = f89(K_58313, T4_58315, undefined); Value l_58317 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t130953 = P14_58316; ({ const Value t130954[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t130953, NM(204), SITE(88068), t130954, uint32_t(5)); }); });
{ double a2_58318 = (-9.0);
for (; (a2_58318 <= 9.0); (void)(a2_58318 = (a2_58318 + 2.25))) {
(void)({ const Value t130956 = l_58317; ({ const Value t130957[] = {listed({listed({Value(a2_58318), Value(0.0)}), listed({Value(a2_58318), Value(1.15)})})}; invoke(t130956, NM(5), SITE(88069), t130957, uint32_t(1)); }); });
} }
(void)({ const Value t130958 = P14_58316; ({ const Value t130959[] = {l_58317, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t130958, NM(205), SITE(88070), t130959, uint32_t(3)); }); });
if ((less(get(get(K_58313, NM(91), SITE(88071)), NM(69), SITE(88072)), Value(0.3), 0) && less(get(get(K_58313, NM(190), SITE(88073)), NM(321), SITE(88074)), Value((-4.0)), 1))) {
(void)({ const Value t130960 = K_58313; ({ const Value t130961[] = {({ Obj* t130962 = object(1); copyInto(t130962, q2_58314); Value{t130962}; }), Value(7.0), Value(0.8), ({ const Value t130963 = K_58313; ({ const Value t130964[] = {get(q2_58314, NM(78), SITE(88075))}; invoke(t130963, NM(323), SITE(88076), t130964, uint32_t(1)); }); }), Value(0.0), ({ const Value t130965 = K_58313; ({ const Value t130966[] = {add(get(q2_58314, NM(78), SITE(88077)), Value(2.0))}; invoke(t130965, NM(323), SITE(88078), t130966, uint32_t(1)); }); })}; invoke(t130960, NM(1444), SITE(88079), t130961, uint32_t(6)); }); });
}
(void)({ const Value t130967[] = {P14_58316, TX(7095), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130967, uint32_t(7)); });
return undefined;
}
// function 63138
Value w9394(const Call& c) { Globals& G = *now_; (void)c;   const double s2_58646 = num(c.fn->held_()[0]);  Value u_58650 = c[0]; 
return listed({Value((s2_58646 * ({ Value t131865 = f9391((num(u_58650) * 56.0)); (num(t131865) - num(({ const Value t131864[] = {Value(11.0), Value(7.0), u_58650}; call(G.mix_26, undefined, t131864, uint32_t(3)); }))); }))), Value(({ double t131866 = (num(u_58650) * 56.0); (t131866 - (truthy(u_58650) ? 0.0 : 8.0)); }))});
}
// function 64187
Value w9451(const Call& c) { (void)c;     Value p_58956 = c[0]; 
return add(({ const Value t132624 = Value((std::floor((num(p_58956) * 190.0)) / 100.0)); ({ const Value t132625[] = {Value(2.0)}; invoke(t132624, NM(145), SITE(89111), t132625, uint32_t(1)); }); }), TX(36));
}
// mopane 64330
Value w9476(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59125 = c[0]; 
Value L2_59127 = Value(array()); Value W6_59128 = Value(array());
{ double i_59130 = 0.0;
for (; (i_59130 < 5.0); (i_59130 = (i_59130 + 1.0))) {
{
double a2_59131 = ((-0.7) + ((1.4 * i_59130) / 4.0)); double x_59132 = (std::sin(a2_59131) * 0.6); double y_59133 = (0.5 + ((0.34 * std::cos(a2_59131)) * num(f9477((3.0 + i_59130), s2_59125))));
(void)({ const Value t132828 = W6_59128; ({ const Value t132829[] = {({ const Value t132830[] = {Value(0.0), Value(0.0), Value((x_59132 * 0.8)), Value(y_59133), Value(0.016), Value(0.008)}; call(G.stick2_1794, undefined, t132830, uint32_t(6)); })}; invoke(t132828, NM(5), SITE(89155), t132829, uint32_t(1)); }); });
(void)({ const Value t132831 = L2_59127; ({ const Value t132832[] = {({ const Value t132833[] = {Value(({ double t132834 = (num(s2_59125) * 5.0); (t132834 + i_59130); })), Value(x_59132), Value((y_59133 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f9477((9.0 + i_59130), s2_59125))))), Value(12.0), Value(0.2)}; call(G.lobe_1795, undefined, t132833, uint32_t(7)); })}; invoke(t132831, NM(5), SITE(89156), t132832, uint32_t(1)); }); });
}
} }
return ({ const Value t132835[] = {({ const Value t132836[] = {L2_59127, W6_59128}; call(G.many2_1793, undefined, t132836, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132835, uint32_t(2)); });
}
// whalebones 65205
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value K_59726 = c[0]; Value q2_59727 = c[1]; Value T4_59728 = c[2]; 
Value P14_59729 = ({ const Value t134207[] = {K_59726, q2_59727, T4_59728}; call(G.straight2_1836, undefined, t134207, uint32_t(3)); }); Value bone2_59730 = ({ const Value t134208 = T4_59728; ({ const Value t134209[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t134208, NM(134), SITE(89944), t134209, uint32_t(1)); }); }); Value dark4_59731 = ({ const Value t134210 = T4_59728; ({ const Value t134211[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t134210, NM(134), SITE(89945), t134211, uint32_t(1)); }); });
{ double e_59744 = 0.0;
for (; (e_59744 < 5.0); (e_59744 = (e_59744 + 1.0))) {
(void)({ const Value t134213 = P14_59729; ({ const Value t134214[] = {f9626(listed({listed({Value(((-3.0) - (e_59744 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_59744 * 0.4))), Value((0.32 - (0.03 * e_59744))), Value(((-2.82) - (e_59744 * 0.4))), Value((0.32 - (0.03 * e_59744)))}), listed({Value(((-2.64) - (e_59744 * 0.4))), Value((0.32 - (0.03 * e_59744))), Value(((-2.64) - (e_59744 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_59744) & i32(1.0))) ? dark4_59731 : bone2_59730)}; invoke(t134213, NM(203), SITE(89946), t134214, uint32_t(2)); }); });
} }
{ double e_59745 = 0.0;
for (; (e_59745 < 6.0); (e_59745 = (e_59745 + 1.0))) {
{
double a2_59746 = ((-2.3) + (e_59745 * 0.52)); double h4_59747 = ({ double t134216 = (2.2 - (0.17 * std::fabs((e_59745 - 2.0)))); (t134216 + (0.1 * std::sin((e_59745 * 5.0)))); });
(void)({ const Value t134217 = P14_59729; ({ const Value t134218[] = {f9626(listed({listed({Value(a2_59746), Value(0.0)}), listed({Value((a2_59746 - 0.12)), Value((h4_59747 * 0.72)), Value((a2_59746 + 0.42)), Value((h4_59747 * 0.95))}), listed({Value((a2_59746 + 0.62)), Value((h4_59747 * 1.03)), Value((a2_59746 + 1.0)), Value((h4_59747 * 1.02))}), listed({Value((a2_59746 + 0.66)), Value((h4_59747 * 0.96)), Value((a2_59746 + 0.5)), Value((h4_59747 * 0.86))}), listed({Value((a2_59746 + 0.12)), Value((h4_59747 * 0.62)), Value((a2_59746 + 0.17)), Value(0.0)})})), bone2_59730}; invoke(t134217, NM(203), SITE(89947), t134218, uint32_t(2)); }); });
}
} }
(void)({ const Value t134219 = P14_59729; ({ const Value t134220[] = {f9626(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_59730}; invoke(t134219, NM(203), SITE(89948), t134220, uint32_t(2)); }); });
(void)({ const Value t134221 = P14_59729; ({ const Value t134222[] = {f9626(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark4_59731}; invoke(t134221, NM(203), SITE(89949), t134222, uint32_t(2)); }); });
return undefined;
}
// SKIRT 65312
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value K_59775 = c[0]; 
return ({ const Value t134306 = K_59775; ({ const Value t134307[] = {G.BLACK8_1826, Value(0.22)}; invoke(t134306, NM(188), SITE(90004), t134307, uint32_t(2)); }); });
}
// function 65395
Value w9645(const Call& c) { (void)c;     Value a2_59859 = c[0]; Value b_59860 = c[1]; 
return Value(({ Value t134475 = element(b_59860, 1.0); (num(t134475) - num(element(a2_59859, 1.0))); }));
}
// pan 65545
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value K_59957 = c[0]; Value i_59958 = c[1]; Value T4_59959 = c[2]; 
const Value t134807 = K_59957; needObject(t134807); Value c2_59960 = get(t134807, NM(99), SITE(90351)); Value PX_59961 = get(t134807, NM(260), SITE(90352)); Value PY_59962 = get(t134807, NM(261), SITE(90353)); Value L2_59963 = get(t134807, NM(190), SITE(90354)); Value y_59964 = ({ const Value t134808 = get(K_59957, NM(62), SITE(90355)); ({ const Value t134809[] = {get(i_59958, NM(81), SITE(90356)), get(i_59958, NM(74), SITE(90357))}; invoke(t134808, NM(6), SITE(90358), t134809, uint32_t(2)); }); });
if (!truthy(({ const Value t134810[] = {K_59957, i_59958, Value((-240.0)), Value(240.0)}; call(G.wide2_1857, undefined, t134810, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t134811 = c2_59960; invoke(t134811, NM(132), SITE(90359), nullptr, uint32_t(0)); });
{ double e_59965 = 0.0;
for (; (e_59965 <= 20.0); (e_59965 = (e_59965 + 1.0))) {
{
double a2_59966 = ({ double t134813 = (e_59965 / 20.0); (t134813 * G.TAU34_1823); });
(void)({ const Value t134814 = c2_59960; const Value t134815 = element(t134814, (truthy(e_59965) ? TX(87) : TX(88))); ({ const Value t134816[] = {({ const Value t134817[] = {add(get(i_59958, NM(81), SITE(90360)), Value((std::cos(a2_59966) * 230.0))), add(get(i_59958, NM(74), SITE(90361)), Value((std::sin(a2_59966) * 70.0)))}; call(PX_59961, undefined, t134817, uint32_t(2)); }), Value((num(({ const Value t134818[] = {Value((num(y_59964) - 0.5)), add(get(i_59958, NM(74), SITE(90362)), Value((std::sin(a2_59966) * 70.0)))}; call(PY_59962, undefined, t134818, uint32_t(2)); })) - 1.0))}; call(t134815, t134814, t134816, uint32_t(2)); }); });
}
} }
(void)({ const Value t134819 = c2_59960; invoke(t134819, NM(137), SITE(90363), nullptr, uint32_t(0)); });
(void)({ const Value t134826 = ({ const Value t134820 = K_59957; ({ const Value t134821[] = {({ const Value t134822 = K_59957; ({ const Value t134823[] = {get(i_59958, NM(74), SITE(90364)), ({ const Value t134824 = L2_59963; ({ const Value t134825[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t134824, NM(229), SITE(90365), t134825, uint32_t(1)); }); })}; invoke(t134822, NM(248), SITE(90366), t134823, uint32_t(2)); }); }), Value(0.92)}; invoke(t134820, NM(188), SITE(90367), t134821, uint32_t(2)); }); }); set(c2_59960, NM(49), t134826, SITE(90368)); t134826; });
(void)({ const Value t134827 = c2_59960; invoke(t134827, NM(134), SITE(90369), nullptr, uint32_t(0)); });
if (less(({ const Value t134828[] = {K_59957}; call(G.green_1866, undefined, t134828, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t134829[] = {K_59957, i_59958, Value((-120.0)), Value(110.0), Value((num(get(i_59958, NM(74), SITE(90370))) - 24.0)), add(get(i_59958, NM(74), SITE(90371)), Value(24.0)), Value((num(y_59964) - 0.4)), Value(0.8)}; call(G.flatWater_1862, undefined, t134829, uint32_t(8)); });
} else {
if ((less(get(get(K_59957, NM(91), SITE(90372)), NM(70), SITE(90373)), Value(27.0), 1) && less(get(L2_59963, NM(223), SITE(90374)), Value(0.5), 1))) {
{
(void)({ const Value t134832 = ({ const Value t134830 = K_59957; ({ const Value t134831[] = {get(L2_59963, NM(238), SITE(90375)), Value(0.5)}; invoke(t134830, NM(188), SITE(90376), t134831, uint32_t(2)); }); }); set(c2_59960, NM(49), t134832, SITE(90377)); t134832; });
{ double e_59967 = 0.0;
for (; (e_59967 < 6.0); (e_59967 = (e_59967 + 1.0))) {
(void)({ const Value t134834 = c2_59960; ({ const Value t134835[] = {({ const Value t134836[] = {Value(({ double t134839 = ({ double t134837 = (num(get(i_59958, NM(81), SITE(90378))) - 160.0); (t134837 + (e_59967 * 60.0)); }); (t134839 + (8.0 * std::sin(({ double t134838 = (num(get(K_59957, NM(94), SITE(90379))) * 0.4); (t134838 + e_59967); })))); })), get(i_59958, NM(74), SITE(90380))}; call(PX_59961, undefined, t134836, uint32_t(2)); }), ({ Value t134841 = add(({ const Value t134840[] = {y_59964, add(get(i_59958, NM(74), SITE(90381)), Value(40.0))}; call(PY_59962, undefined, t134840, uint32_t(2)); }), Value(1.0)); add(t134841, Value(double(i32(e_59967) & i32(1.0)))); }), Value((50.0 * num(get(T4_59959, NM(191), SITE(90382))))), Value(1.2)}; invoke(t134834, NM(235), SITE(90383), t134835, uint32_t(4)); }); });
} }
}
}
}
{ double j_59968 = 0.0;
for (; (j_59968 < 6.0); (j_59968 = (j_59968 + 1.0))) {
(void)({ const Value t134843 = K_59957; ({ const Value t134844[] = {((j_59968 < 4.0) ? TX(7182) : TX(7181)), Value(({ double t134845 = (num(get(i_59958, NM(81), SITE(90384))) - 40.0); (t134845 + (j_59968 * 15.0)); })), get(i_59958, NM(74), SITE(90385)), made(SHAPE(1580), {Value((truthy(double(i32(j_59968) & i32(1.0))) ? 1.0 : (-1.0))), get(K_59957, NM(94), SITE(90386))})}; invoke(t134843, NM(914), SITE(90387), t134844, uint32_t(4)); }); });
} }
return undefined;
}
// ferry 65698
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K_60052 = c[0]; Value i_60053 = c[1]; Value T4_60054 = c[2]; 
if (!truthy(({ const Value t135161[] = {K_60052, i_60053, Value((-230.0)), Value(230.0)}; call(G.wide2_1857, undefined, t135161, uint32_t(4)); }))) {
return undefined;
}
double t_60055 = Jmod(num(({ double t135164 = (num(get(K_60052, NM(94), SITE(90613))) / 130.0); add(Value(t135164), ({ const Value t135162 = T4_60054; ({ const Value t135163[] = {Value(1.0)}; invoke(t135162, NM(97), SITE(90614), t135163, uint32_t(1)); }); })); })), 2.0); Value u_60056 = ({ const Value t135165[] = {Value(((t_60055 < 1.0) ? t_60055 : (2.0 - t_60055))), Value(0.06), Value(0.94)}; call(G.ease_28, undefined, t135165, uint32_t(3)); }); double a2_60057 = ((num(u_60056) - 0.5) * 380.0); Value y_60058 = ({ const Value t135166 = K_60052; ({ const Value t135167[] = {Value(G.RIVER2_1865), get(i_60053, NM(74), SITE(90615))}; invoke(t135166, NM(261), SITE(90616), t135167, uint32_t(2)); }); }); Value P14_60059 = ({ const Value t135168[] = {K_60052, ({ const Value t135169 = K_60052; ({ const Value t135170[] = {add(get(i_60053, NM(81), SITE(90617)), Value(a2_60057)), get(i_60053, NM(74), SITE(90618))}; invoke(t135169, NM(260), SITE(90619), t135170, uint32_t(2)); }); }), y_60058, get(T4_60054, NM(191), SITE(90620)), get(T4_60054, NM(195), SITE(90621))}; call(G.pen3_1569, undefined, t135168, uint32_t(5)); });
(void)({ const Value t135171[] = {K_60052, ({ const Value t135172 = P14_60059; ({ const Value t135173[] = {Value(0.0)}; invoke(t135172, NM(76), SITE(90622), t135173, uint32_t(1)); }); }), add(y_60058, Value(2.0)), Value((10.0 * num(get(T4_60054, NM(191), SITE(90623))))), Value(3.0)}; call(G.ripple_1863, undefined, t135171, uint32_t(5)); });
(void)({ const Value t135174 = P14_60059; ({ const Value t135175[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t135176 = T4_60054; ({ const Value t135177[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t135176, NM(197), SITE(90624), t135177, uint32_t(1)); }); })}; invoke(t135174, NM(203), SITE(90625), t135175, uint32_t(2)); }); });
for (Walk t135178(listed({listed({TX(1032), Value((-4.6)), TX(6969)}), listed({TX(1270), Value(2.2), TX(7201)})})); t135178.next();) { const Value t135179 = listOf(t135178.now()); Value k_60060 = element(t135179, 0.0); Value x_60061 = element(t135179, 1.0); Value c2_60062 = element(t135179, 2.0);
(void)({ const Value t135180 = K_60052; ({ const Value t135181[] = {made(SHAPE(1600), {k_60060, add(add(get(i_60053, NM(81), SITE(90626)), Value(a2_60057)), x_60061), Value(1.0), Value(0.0), Value(5.0), c2_60062, Value(0.0), Value(1.0), Value(true), (equal(k_60060, TX(1032)) ? TX(7205) : TX(7202))}), get(i_60053, NM(74), SITE(90627)), Value(function(w9684, "", 0, {}, 2))}; invoke(t135180, NM(1442), SITE(90628), t135181, uint32_t(3)); }); });
}
(void)({ const Value t135182 = P14_60059; ({ const Value t135183[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t135184 = T4_60054; ({ const Value t135185[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t135184, NM(197), SITE(90629), t135185, uint32_t(1)); }); })}; invoke(t135182, NM(204), SITE(90630), t135183, uint32_t(5)); }); });
(void)({ const Value t135186 = P14_60059; ({ const Value t135187[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t135188 = T4_60054; ({ const Value t135189[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t135188, NM(197), SITE(90631), t135189, uint32_t(1)); }); })}; invoke(t135186, NM(204), SITE(90632), t135187, uint32_t(5)); }); });
(void)({ const Value t135190 = P14_60059; ({ const Value t135191[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t135192 = K_60052; ({ const Value t135193[] = {G.WARM9_1825, Value((0.85 * num(({ const Value t135194[] = {K_60052, get(i_60053, NM(72), SITE(90633))}; call(G.lamp3_1820, undefined, t135194, uint32_t(2)); }))))}; invoke(t135192, NM(188), SITE(90634), t135193, uint32_t(2)); }); }), Value(false)}; invoke(t135190, NM(204), SITE(90635), t135191, uint32_t(6)); }); });
(void)({ const Value t135195 = P14_60059; ({ const Value t135196[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_60054, NM(195), SITE(90636)), Value(0.9)}; invoke(t135195, NM(205), SITE(90637), t135196, uint32_t(3)); }); });
return undefined;
}
// lit6 66488
Value f9729(Value q2_60344, Value K_60329, Value T4_60332, Value L2_60340) { 
return ({ const Value t136130 = K_60329; ({ const Value t136131[] = {({ const Value t136132 = K_60329; ({ const Value t136133[] = {({ const Value t136134 = T4_60332; ({ const Value t136135[] = {q2_60344}; invoke(t136134, NM(601), SITE(91258), t136135, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L2_60340, NM(179), SITE(91259)))))}; invoke(t136132, NM(189), SITE(91260), t136133, uint32_t(3)); }); })}; invoke(t136130, NM(188), SITE(91261), t136131, uint32_t(1)); }); });
}
// function 66589
Value w9749(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60409 = c.fn->held_()[0];  Value X_60418 = c[0]; Value z_60419 = c[1]; Value o_60420 = c[2]; 
return ({ const Value t136283[] = {K_60409, null, Value(function(w9750, "", 1, {X_60418, z_60419, o_60420}, 2))}; call(G.alive_1366, undefined, t136283, uint32_t(3)); });
}
// function 66801
Value w9779(const Call& c) { Globals& G = *now_; (void)c;   const Value r_60494 = c.fn->held_()[0]; const Value S37_60491 = c.fn->held_()[1]; const Value P14_60492 = c.fn->held_()[2]; const Value mat5_60493 = c.fn->held_()[3];   
{ double e_60495 = 0.0;
for (; (e_60495 < 5.0); (e_60495 = (e_60495 + 1.0))) {
{
double x_60496 = ((-1.8) + (e_60495 * 0.86)); double n3_60497 = (3.0 + double(i32((num(({ const Value t136489[] = {Value((20.0 + e_60495))}; call(r_60494, undefined, t136489, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_60498 = ({ Value t136491 = G.PLASTIC_1878; element(t136491, Jmod(double(i32(num(({ double t136490 = (e_60495 * 2.0); add(Value(t136490), get(S37_60491, NM(78), SITE(91482))); }))) & i32(7.0)), 6.0)); });
{ double k_60499 = 0.0;
for (; (k_60499 < n3_60497); (k_60499 = (k_60499 + 1.0))) {
(void)({ const Value t136493 = P14_60492; ({ const Value t136494[] = {listed({listed({Value((x_60496 - 0.3)), Value((k_60499 * 0.16))}), listed({Value((x_60496 - 0.4)), Value(((k_60499 * 0.16) + 0.24))}), listed({Value((x_60496 + 0.4)), Value(((k_60499 * 0.16) + 0.24))}), listed({Value((x_60496 + 0.3)), Value((k_60499 * 0.16))})}), ({ const Value t136495[] = {(truthy(double(i32(k_60499) & i32(1.0))) ? ({ const Value t136496 = q2_60498; ({ const Value t136497[] = {Value(function(w9780, "", 1, {}, 2))}; invoke(t136496, NM(41), SITE(91483), t136497, uint32_t(1)); }); }) : q2_60498)}; call(mat5_60493, undefined, t136495, uint32_t(1)); })}; invoke(t136493, NM(203), SITE(91484), t136494, uint32_t(2)); }); });
} }
}
} }
{ double e_60501 = 0.0;
for (; (e_60501 < 3.0); (e_60501 = (e_60501 + 1.0))) {
{
double x_60502 = (2.4 + (e_60501 * 0.1)); double y_60503 = (e_60501 * 0.44);
(void)({ const Value t136499 = P14_60492; ({ const Value t136500[] = {listed({listed({Value((x_60502 - 0.16)), Value(y_60503)}), listed({Value((x_60502 - 0.17)), Value((y_60503 + 0.34))}), listed({Value((x_60502 - 0.06)), Value((y_60503 + 0.42))}), listed({Value((x_60502 + 0.14)), Value((y_60503 + 0.42))}), listed({Value((x_60502 + 0.17)), Value((y_60503 + 0.34))}), listed({Value((x_60502 + 0.17)), Value(y_60503)})}), ({ const Value t136501[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_60493, undefined, t136501, uint32_t(1)); })}; invoke(t136499, NM(203), SITE(91485), t136500, uint32_t(2)); }); });
}
} }
(void)({ const Value t136502 = P14_60492; ({ const Value t136503[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_60491, NM(196), SITE(91486)), Value(1.0)}; invoke(t136502, NM(205), SITE(91487), t136503, uint32_t(3)); }); });
(void)f2525(S37_60491, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_1878, 0.34);
return undefined;
}
// loading 67189
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K_60657 = c[0]; Value i_60658 = c[1]; Value T4_60659 = c[2]; 
Value z_60660 = get(i_60658, NM(74), SITE(91800)); Value mat5_60661 = get(T4_60659, NM(197), SITE(91801)); Value P14_60662 = ({ const Value t137029[] = {K_60657, ({ const Value t137030 = K_60657; ({ const Value t137031[] = {get(i_60658, NM(81), SITE(91802)), z_60660}; invoke(t137030, NM(260), SITE(91803), t137031, uint32_t(2)); }); }), add(({ const Value t137032 = K_60657; ({ const Value t137033[] = {({ const Value t137034 = get(K_60657, NM(62), SITE(91804)); ({ const Value t137035[] = {get(i_60658, NM(81), SITE(91805)), z_60660}; invoke(t137034, NM(6), SITE(91806), t137035, uint32_t(2)); }); }), z_60660}; invoke(t137032, NM(261), SITE(91807), t137033, uint32_t(2)); }); }), Value(1.0)), get(T4_60659, NM(191), SITE(91808)), get(T4_60659, NM(195), SITE(91809))}; call(G.pen3_1569, undefined, t137029, uint32_t(5)); });
if ((({ Value t137038 = ({ const Value t137036 = P14_60662; ({ const Value t137037[] = {Value((-26.0))}; invoke(t137036, NM(76), SITE(91810), t137037, uint32_t(1)); }); }); less(t137038, get(K_60657, NM(264), SITE(91811)), 1); }) || ({ Value t137041 = ({ const Value t137039 = P14_60662; ({ const Value t137040[] = {Value(26.0)}; invoke(t137039, NM(76), SITE(91812), t137040, uint32_t(1)); }); }); less(t137041, get(get(K_60657, NM(204), SITE(91813)), NM(0), SITE(91814)), 0); }))) {
return undefined;
}
(void)({ const Value t137042 = P14_60662; ({ const Value t137043[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t137044[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_60661, undefined, t137044, uint32_t(1)); })}; invoke(t137042, NM(204), SITE(91815), t137043, uint32_t(5)); }); });
(void)({ const Value t137045 = P14_60662; ({ const Value t137046[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t137047[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_60661, undefined, t137047, uint32_t(1)); })}; invoke(t137045, NM(203), SITE(91816), t137046, uint32_t(2)); }); });
{ double e_60663 = 0.0;
for (; (e_60663 < 3.0); (e_60663 = (e_60663 + 1.0))) {
(void)({ const Value t137049 = P14_60662; ({ const Value t137050[] = {Value(((-20.4) + (e_60663 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t137051[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_60661, undefined, t137051, uint32_t(1)); })}; invoke(t137049, NM(204), SITE(91817), t137050, uint32_t(5)); }); });
} }
(void)({ const Value t137052 = P14_60662; ({ const Value t137053[] = {TX(7261), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t137054 = K_60657; ({ const Value t137055[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t137054, NM(188), SITE(91818), t137055, uint32_t(2)); }); })}; invoke(t137052, NM(60), SITE(91819), t137053, uint32_t(5)); }); });
(void)({ Value t137056 = add(get(i_60658, NM(81), SITE(91820)), Value(19.0)); Value t137057 = add(z_60660, Value(2.0)); f2458(K_60657, TX(1836), t137056, t137057, Value(9.0), Value(double(i32(num(get(i_60658, NM(72), SITE(91821)))) & i32(15.0))), mat5_60661, undefined, undefined); });
(void)({ const Value t137058 = K_60657; ({ const Value t137059[] = {made(SHAPE(415), {TX(2359), add(get(i_60658, NM(81), SITE(91822)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(942), Value(0.0), Value(1.0), Value(true)}), Value((num(z_60660) - 0.8)), Value(function(w9829, "", 1, {K_60657, z_60660}, 2))}; invoke(t137058, NM(1442), SITE(91823), t137059, uint32_t(3)); }); });
(void)({ const Value t137060[] = {K_60657, ({ const Value t137061[] = {K_60657, get(i_60658, NM(72), SITE(91824)), Value((-1.0))}; call(G.day10_1819, undefined, t137061, uint32_t(3)); }), Value(function(w9830, "", 0, {P14_60662, mat5_60661, K_60657, i_60658, z_60660}, 2))}; call(G.show_1821, undefined, t137060, uint32_t(3)); });
return undefined;
}
// tube4 67321
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K_60730 = c[0]; Value P14_60731 = c[1]; Value l_60732 = c[2]; Value col_60733 = c[3]; Value t137181 = c[4]; if (t137181.undef()) t137181 = Value(1.3); Value w_60734 = t137181; Value t137182 = c[5]; if (t137182.undef()) t137182 = Value(1.0); Value on13_60735 = t137182; 
double n3_60736 = (num(get(get(K_60730, NM(190), SITE(91905)), NM(179), SITE(91906))) * num(on13_60735)); Value b_60737 = ({ const Value t137183[] = {Value(n3_60736), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t137183, uint32_t(3)); });
if ((n3_60736 > 0.02)) {
(void)({ const Value t137184 = P14_60731; ({ const Value t137185[] = {l_60732, ({ const Value t137186 = K_60730; ({ const Value t137187[] = {col_60733, Value((0.26 * n3_60736))}; invoke(t137186, NM(188), SITE(91907), t137187, uint32_t(2)); }); }), Value((num(w_60734) * 3.4))}; invoke(t137184, NM(205), SITE(91908), t137185, uint32_t(3)); }); });
}
(void)({ const Value t137188 = P14_60731; ({ const Value t137189[] = {l_60732, ({ const Value t137190 = K_60730; ({ const Value t137191[] = {({ const Value t137192 = K_60730; ({ const Value t137193[] = {({ const Value t137194 = K_60730; ({ const Value t137195[] = {({ const Value t137196 = get(K_60730, NM(190), SITE(91909)); ({ const Value t137197[] = {col_60733}; invoke(t137196, NM(229), SITE(91910), t137197, uint32_t(1)); }); }), get(get(K_60730, NM(190), SITE(91911)), NM(62), SITE(91912)), Value(0.28)}; invoke(t137194, NM(189), SITE(91913), t137195, uint32_t(3)); }); }), ({ const Value t137198 = K_60730; ({ const Value t137199[] = {col_60733, G.WHITE12_1906, Value(0.35)}; invoke(t137198, NM(189), SITE(91914), t137199, uint32_t(3)); }); }), b_60737}; invoke(t137192, NM(189), SITE(91915), t137193, uint32_t(3)); }); }), Value((1.0 - ((num(b_60737) * 0.65) * (1.0 - n3_60736))))}; invoke(t137190, NM(188), SITE(91916), t137191, uint32_t(2)); }); }), w_60734}; invoke(t137188, NM(205), SITE(91917), t137189, uint32_t(3)); }); });
return undefined;
}
// function 68396
Value w9905(const Call& c) { Globals& G = *now_; (void)c;   const double a2_61102 = num(c.fn->held_()[0]); const double w_61103 = num(c.fn->held_()[1]); const double y_61105 = num(c.fn->held_()[2]); const double up6_61104 = num(c.fn->held_()[3]);  Value u_61109 = c[0]; 
return listed({listed({({ const Value t137992[] = {Value((a2_61102 - 1.4)), Value(((a2_61102 + w_61103) + 1.4)), u_61109}; call(G.mix_26, undefined, t137992, uint32_t(3)); }), Value(((y_61105 + up6_61104) + 1.4))}), listed({({ const Value t137993[] = {Value((a2_61102 + 1.1)), Value(((a2_61102 + w_61103) - 1.1)), u_61109}; call(G.mix_26, undefined, t137993, uint32_t(3)); }), Value(((y_61105 + up6_61104) + 4.8))})});
}
// sail 68675
Value f9922(double a2_61316, double h4_61317, double w_61318, Value P14_61314, Value T4_61303, double m3_61313, Value css11_61306) { Globals& G = *now_; 
(void)({ const Value t138708 = P14_61314; ({ const Value t138709[] = {listed({listed({Value((a2_61316 - (w_61318 * 0.5))), Value(4.0)}), listed({Value((a2_61316 - (w_61318 * 0.62))), Value((h4_61317 * 0.6)), Value((a2_61316 - (w_61318 * 0.3))), Value(h4_61317)}), listed({Value((a2_61316 + (w_61318 * 0.2))), Value((h4_61317 + 1.6))}), listed({Value((a2_61316 + (w_61318 * 0.72))), Value((h4_61317 * 0.55)), Value((a2_61316 + (w_61318 * 0.52))), Value(4.2)})}), ({ const Value t138710 = T4_61303; ({ const Value t138711[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t138710, NM(197), SITE(92825), t138711, uint32_t(1)); }); })}; invoke(t138708, NM(456), SITE(92826), t138709, uint32_t(2)); }); });
if ((m3_61313 > 0.8)) {
(void)({ const Value t138712 = P14_61314; ({ const Value t138713[] = {({ const Value t138714 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t138715[] = {Value(function(w9923, "", 1, {Value(a2_61316), Value(w_61318), Value(h4_61317)}, 2))}; invoke(t138714, NM(41), SITE(92827), t138715, uint32_t(1)); }); }), ({ const Value t138716[] = {G.BLACK10_1908, Value(0.3)}; call(css11_61306, undefined, t138716, uint32_t(2)); }), Value(0.7)}; invoke(t138712, NM(205), SITE(92828), t138713, uint32_t(3)); }); });
}
return undefined;
}
// kite 69179
Value w9964(const Call& c) { (void)c;     Value K_61692 = c[0]; Value q2_61693 = c[1]; Value T4_61694 = c[2]; 
const Value t139830 = T4_61694; needObject(t139830); Value m3_61695 = get(t139830, NM(191), SITE(93560)); const Value t139831 = K_61692; needObject(t139831); Value c2_61696 = get(t139831, NM(99), SITE(93561)); Value time_61697 = get(t139831, NM(94), SITE(93562)); Value x12_61698 = ({ Value t139832 = get(T4_61694, NM(0), SITE(93563)); add(t139832, Value(((9.0 + (1.5 * std::sin((num(time_61697) * 0.31)))) * num(m3_61695)))); }); double y12_61699 = ({ Value t139834 = add(get(get(K_61692, NM(204), SITE(93564)), NM(33), SITE(93565)), Value(96.0)); Jmax(num(t139834), ({ Value t139833 = get(T4_61694, NM(33), SITE(93566)); (num(t139833) - ((17.0 + (1.2 * std::sin((num(time_61697) * 0.47)))) * num(m3_61695))); })); }); double a2_61700 = ((-0.3) + (0.16 * std::sin((num(time_61697) * 0.8)))); double s2_61701 = Jmax((1.5 * num(m3_61695)), 7.0);
for (Walk t139835(listed({Value(0.0), Value(1.0)})); t139835.next();) { Value e_61702 = t139835.now();
(void)({ const Value t139836 = K_61692; ({ const Value t139837[] = {({ Value t139838 = get(q2_61693, NM(81), SITE(93567)); add(t139838, Value((num(e_61702) * 0.9))); }), get(q2_61693, NM(74), SITE(93568)), ({ Obj* t139839 = object(4); copyInto(t139839, ({ const Value t139840 = K_61692; ({ const Value t139841[] = {add(get(q2_61693, NM(78), SITE(93569)), e_61702)}; invoke(t139840, NM(323), SITE(93570), t139841, uint32_t(1)); }); })); t139839->put(NM(107), Value(0.7)); t139839->put(NM(84), (truthy(e_61702) ? TX(940) : TX(48))); t139839->put(NM(85), Value(1.0)); Value{t139839}; })}; invoke(t139836, NM(96), SITE(93571), t139837, uint32_t(3)); }); });
}
(void)({ const Value t139842 = c2_61696; invoke(t139842, NM(132), SITE(93572), nullptr, uint32_t(0)); });
(void)({ const Value t139843 = c2_61696; ({ const Value t139844[] = {({ Value t139845 = get(T4_61694, NM(0), SITE(93573)); add(t139845, Value((0.3 * num(m3_61695)))); }), Value(({ Value t139846 = get(T4_61694, NM(33), SITE(93574)); (num(t139846) - (0.8 * num(m3_61695))); }))}; invoke(t139843, NM(139), SITE(93575), t139844, uint32_t(2)); }); });
(void)({ const Value t139847 = c2_61696; ({ const Value t139848[] = {Value(({ double t139849 = (num(add(get(T4_61694, NM(0), SITE(93576)), x12_61698)) / 2.0); (t139849 + (2.0 * num(m3_61695))); })), Value(({ double t139850 = (num(add(get(T4_61694, NM(33), SITE(93577)), Value(y12_61699))) / 2.0); (t139850 + (3.0 * num(m3_61695))); })), x12_61698, Value(y12_61699)}; invoke(t139847, NM(322), SITE(93578), t139848, uint32_t(4)); }); });
(void)({ const Value t139853 = ({ const Value t139851 = K_61692; ({ const Value t139852[] = {get(get(K_61692, NM(190), SITE(93579)), NM(195), SITE(93580)), Value(0.4)}; invoke(t139851, NM(188), SITE(93581), t139852, uint32_t(2)); }); }); set(c2_61696, NM(131), t139853, SITE(93582)); t139853; });
(void)({ const double t139854 = 0.7; set(c2_61696, NM(135), Value(t139854), SITE(93583)); t139854; });
(void)({ const Value t139855 = c2_61696; invoke(t139855, NM(136), SITE(93584), nullptr, uint32_t(0)); });
(void)({ const Value t139856 = c2_61696; invoke(t139856, NM(54), SITE(93585), nullptr, uint32_t(0)); });
(void)({ const Value t139857 = c2_61696; ({ const Value t139858[] = {x12_61698, Value(y12_61699)}; invoke(t139857, NM(153), SITE(93586), t139858, uint32_t(2)); }); });
(void)({ const Value t139859 = c2_61696; ({ const Value t139860[] = {Value(a2_61700)}; invoke(t139859, NM(526), SITE(93587), t139860, uint32_t(1)); }); });
(void)({ const Value t139861 = c2_61696; invoke(t139861, NM(132), SITE(93588), nullptr, uint32_t(0)); });
(void)({ const Value t139862 = c2_61696; ({ const Value t139863[] = {Value(0.0), Value((-s2_61701))}; invoke(t139862, NM(139), SITE(93589), t139863, uint32_t(2)); }); });
(void)({ const Value t139864 = c2_61696; ({ const Value t139865[] = {Value((s2_61701 * 1.5)), Value(((-s2_61701) * 0.3)), Value((s2_61701 * 1.2)), Value((s2_61701 * 0.5))}; invoke(t139864, NM(322), SITE(93590), t139865, uint32_t(4)); }); });
(void)({ const Value t139866 = c2_61696; ({ const Value t139867[] = {Value((s2_61701 * 0.4)), Value((s2_61701 * 0.1)), Value(0.0), Value((s2_61701 * 0.7))}; invoke(t139866, NM(322), SITE(93591), t139867, uint32_t(4)); }); });
(void)({ const Value t139868 = c2_61696; ({ const Value t139869[] = {Value(((-s2_61701) * 0.4)), Value((s2_61701 * 0.1)), Value(((-s2_61701) * 1.2)), Value((s2_61701 * 0.5))}; invoke(t139868, NM(322), SITE(93592), t139869, uint32_t(4)); }); });
(void)({ const Value t139870 = c2_61696; ({ const Value t139871[] = {Value(((-s2_61701) * 1.5)), Value(((-s2_61701) * 0.3)), Value(0.0), Value((-s2_61701))}; invoke(t139870, NM(322), SITE(93593), t139871, uint32_t(4)); }); });
(void)({ const Value t139879 = ({ const Value t139872 = K_61692; ({ const Value t139873[] = {({ const Value t139874 = get(K_61692, NM(190), SITE(93594)); ({ const Value t139875[] = {({ Value t139878 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t139878, double(i32((num(({ const Value t139876 = T4_61694; ({ const Value t139877[] = {Value(3.0)}; invoke(t139876, NM(97), SITE(93595), t139877, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t139874, NM(229), SITE(93596), t139875, uint32_t(1)); }); }), Value(0.95)}; invoke(t139872, NM(188), SITE(93597), t139873, uint32_t(2)); }); }); set(c2_61696, NM(49), t139879, SITE(93598)); t139879; });
(void)({ const Value t139880 = c2_61696; invoke(t139880, NM(134), SITE(93599), nullptr, uint32_t(0)); });
(void)({ const Value t139883 = ({ const Value t139881 = K_61692; ({ const Value t139882[] = {get(K_61692, NM(195), SITE(93600)), Value(0.7)}; invoke(t139881, NM(188), SITE(93601), t139882, uint32_t(2)); }); }); set(c2_61696, NM(131), t139883, SITE(93602)); t139883; });
(void)({ const Value t139884 = c2_61696; invoke(t139884, NM(136), SITE(93603), nullptr, uint32_t(0)); });
(void)({ const Value t139885 = c2_61696; invoke(t139885, NM(132), SITE(93604), nullptr, uint32_t(0)); });
(void)({ const Value t139886 = c2_61696; ({ const Value t139887[] = {Value(0.0), Value((s2_61701 * 0.7))}; invoke(t139886, NM(139), SITE(93605), t139887, uint32_t(2)); }); });
{ double e_61703 = 1.0;
for (; (e_61703 < 9.0); (e_61703 = (e_61703 + 1.0))) {
(void)({ const Value t139889 = c2_61696; ({ const Value t139890[] = {Value(((std::sin(({ double t139891 = (num(time_61697) * 3.0); (t139891 + e_61703); })) * s2_61701) * 0.14)), Value((s2_61701 * (0.7 + (e_61703 * 0.3))))}; invoke(t139889, NM(138), SITE(93606), t139890, uint32_t(2)); }); });
} }
(void)({ const Value t139892 = c2_61696; invoke(t139892, NM(136), SITE(93607), nullptr, uint32_t(0)); });
(void)({ const Value t139893 = c2_61696; invoke(t139893, NM(61), SITE(93608), nullptr, uint32_t(0)); });
return undefined;
}
// shade 69744
Value w9997(const Call& c) { (void)c;      
return undefined;
}
// ksar 72355
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_63195 = c[0]; Value i_63196 = c[1]; Value T4_63197 = c[2]; 
const Value t144068 = T4_63197; needObject(t144068); Value r_63198 = get(t144068, NM(97), SITE(96178)); Value P14_63199 = ({ const Value t144069[] = {K_63195, T4_63197, ({ const Value t144070[] = {T4_63197}; call(G.flip_2027, undefined, t144070, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144069, uint32_t(4)); }); Value base9_63200 = ({ Value t144072 = G.MUD_2041; element(t144072, double(i32((num(({ const Value t144071[] = {Value(2.0)}; call(r_63198, undefined, t144071, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_63201 = less(get(T4_63197, NM(191), SITE(96179)), Value(2.4), 1);
for (Walk t144073(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t144073.next();) { Value a2_63202 = t144073.now();
(void)({ Value t144076 = ({ Value t144074 = get(i_63196, NM(81), SITE(96180)); add(t144074, Value((num(get(P14_63199, NM(85), SITE(96181))) * num(a2_63202)))); }); Value t144077 = add(get(i_63196, NM(74), SITE(96182)), Value(2.0)); double t144078 = (9.0 + (3.0 * num(({ const Value t144075[] = {add(a2_63202, Value(70.0))}; call(r_63198, undefined, t144075, uint32_t(1)); })))); double t144079 = double(i32(num(a2_63202)) & i32(7.0)); f2458(K_63195, TX(7329), t144076, t144077, Value(t144078), Value(t144079), get(T4_63197, NM(197), SITE(96183)), undefined, undefined); });
}
{ Box* y_63203 = box(Value(3.0));
for (bool t144080 = false;; t144080 = true) { if (t144080) { y_63203 = box(y_63203->v); (y_63203->v = Value((num(y_63203->v) - 1.0)));
 } if (!less(y_63203->v, Value(0.0), 3)) break;
{ Box* e_63204 = box(Value(0.0));
for (bool t144081 = false;; t144081 = true) { if (t144081) { e_63204 = box(e_63204->v); (e_63204->v = Value((num(e_63204->v) + 1.0)));
 } if (!({ Value t144082 = e_63204->v; less(t144082, Value((9.0 - num(y_63203->v))), 0); })) break;
{
double a2_63206 = ({ double t144085 = ({ double t144084 = ({ Value t144083 = e_63204->v; (num(t144083) - ((8.0 - num(y_63203->v)) / 2.0)); }); (t144084 * (7.4 - (0.3 * num(y_63203->v)))); }); (t144085 + (1.4 * num(f10169(1.0, i_63196, y_63203, e_63204)))); }); double w_63207 = (5.0 + (3.0 * num(f10169(2.0, i_63196, y_63203, e_63204)))); double b_63208 = (num(y_63203->v) * 3.0); bool tower5_63209 = less(f10169(3.0, i_63196, y_63203, e_63204), Value(0.3), 0); double h4_63210 = (tower5_63209 ? (9.0 + (4.0 * num(f10169(4.0, i_63196, y_63203, e_63204)))) : (4.6 + (3.0 * num(f10169(4.0, i_63196, y_63203, e_63204))))); Value col_63211 = ({ const Value t144086 = T4_63197; ({ const Value t144087[] = {({ const Value t144088 = K_63195; ({ const Value t144089[] = {base9_63200, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f10169(5.0, i_63196, y_63203, e_63204))))}; invoke(t144088, NM(189), SITE(96184), t144089, uint32_t(3)); }); })}; invoke(t144086, NM(197), SITE(96185), t144087, uint32_t(1)); }); }); double ww_63212 = (tower5_63209 ? 4.4 : w_63207); double t_63213 = (ww_63212 * 0.1);
(void)({ const Value t144090 = P14_63199; ({ const Value t144091[] = {listed({listed({Value(((a2_63206 - (ww_63212 / 2.0)) - t_63213)), Value((b_63208 - 1.0))}), listed({Value(((a2_63206 - (ww_63212 / 2.0)) + t_63213)), Value((b_63208 + h4_63210))}), listed({Value(((a2_63206 + (ww_63212 / 2.0)) - t_63213)), Value((b_63208 + h4_63210))}), listed({Value(((a2_63206 + (ww_63212 / 2.0)) + t_63213)), Value((b_63208 - 1.0))})}), col_63211}; invoke(t144090, NM(203), SITE(96186), t144091, uint32_t(2)); }); });
if (tower5_63209) {
{
for (Walk t144092(listed({Value((-1.0)), Value(1.0)})); t144092.next();) { Value d_63215 = t144092.now();
(void)({ const Value t144093 = P14_63199; ({ const Value t144094[] = {listed({listed({Value((a2_63206 + (num(d_63215) * ((ww_63212 / 2.0) - t_63213)))), Value((b_63208 + h4_63210))}), listed({Value((a2_63206 + (num(d_63215) * ((ww_63212 / 2.0) - t_63213)))), Value(((b_63208 + h4_63210) + 1.3))}), listed({Value((a2_63206 + (num(d_63215) * (((ww_63212 / 2.0) - t_63213) - 0.5)))), Value(((b_63208 + h4_63210) + 0.9))}), listed({Value((a2_63206 + (num(d_63215) * (((ww_63212 / 2.0) - t_63213) - 0.9)))), Value((b_63208 + h4_63210))})}), col_63211}; invoke(t144093, NM(203), SITE(96187), t144094, uint32_t(2)); }); });
}
if (big3_63201) {
{
Value l_63216 = Value(array());
{ double k_63217 = 0.0;
for (; (k_63217 < 4.0); (k_63217 = (k_63217 + 1.0))) {
(void)({ const Value t144096 = l_63216; ({ const Value t144097[] = {listed({listed({Value(((a2_63206 - (ww_63212 * 0.28)) + ((k_63217 * ww_63212) * 0.19))), Value(((b_63208 + h4_63210) - 1.0))}), listed({Value(((a2_63206 - (ww_63212 * 0.28)) + ((k_63217 * ww_63212) * 0.19))), Value(((b_63208 + h4_63210) - 2.4))})})}; invoke(t144096, NM(5), SITE(96188), t144097, uint32_t(1)); }); });
} }
(void)({ const Value t144098 = P14_63199; ({ const Value t144099[] = {l_63216, ({ const Value t144100[] = {K_63195, Value(0.34)}; call(G.shade6_2026, undefined, t144100, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_63197, NM(191), SITE(96189))))))}; invoke(t144098, NM(205), SITE(96190), t144099, uint32_t(3)); }); });
(void)({ const Value t144101 = P14_63199; ({ const Value t144102[] = {listed({listed({listed({Value((a2_63206 - (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 0.5))}), listed({Value((a2_63206 + (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 0.5))})}), listed({listed({Value((a2_63206 - (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 2.9))}), listed({Value((a2_63206 + (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 2.9))})})}), ({ const Value t144103[] = {K_63195, Value(0.22)}; call(G.shade6_2026, undefined, t144103, uint32_t(2)); }), Value(0.8)}; invoke(t144101, NM(205), SITE(96191), t144102, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t144104 = P14_63199; ({ const Value t144105[] = {Value((a2_63206 - 0.3)), Value((b_63208 + (h4_63210 * 0.5))), Value(0.6), Value(0.8), ({ const Value t144106[] = {K_63195, f10169(6.0, i_63196, y_63203, e_63204), G.OIL_2023}; call(G.pane3_1915, undefined, t144106, uint32_t(3)); })}; invoke(t144104, NM(204), SITE(96192), t144105, uint32_t(5)); }); });
if (less(f10169(7.0, i_63196, y_63203, e_63204), Value(0.5), 0)) {
(void)({ const Value t144107 = P14_63199; ({ const Value t144108[] = {Value((a2_63206 + (ww_63212 * 0.2))), Value((b_63208 + (h4_63210 * 0.62))), Value(0.5), Value(0.6), ({ const Value t144109[] = {K_63195, f10169(8.0, i_63196, y_63203, e_63204), G.OIL_2023}; call(G.pane3_1915, undefined, t144109, uint32_t(3)); })}; invoke(t144107, NM(204), SITE(96193), t144108, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t144110 = P14_63199; ({ const Value t144111[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t144112 = T4_63197; ({ const Value t144113[] = {base9_63200}; invoke(t144112, NM(197), SITE(96194), t144113, uint32_t(1)); }); })}; invoke(t144110, NM(203), SITE(96195), t144111, uint32_t(2)); }); });
(void)({ const Value t144114 = P14_63199; ({ const Value t144115[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t144116[] = {K_63195, Value(0.55)}; call(G.shade6_2026, undefined, t144116, uint32_t(2)); })}; invoke(t144114, NM(456), SITE(96196), t144115, uint32_t(2)); }); });
if (less(get(get(K_63195, NM(190), SITE(96197)), NM(179), SITE(96198)), Value(0.01), 1)) {
(void)({ const Value t144117[] = {K_63195, P14_63199, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2023, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t144117, uint32_t(6)); });
}
return undefined;
}
// function 72655
Value w10196(const Call& c) { (void)c;     Value __63427 = c[0]; Value e_63428 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_63428) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_63428) * 3.44))), Value(14.6)})});
}
// function 72827
Value w10216(const Call& c) { (void)c;   const double n3_63544 = num(c.fn->held_()[0]); const Value K_63538 = c.fn->held_()[1]; const Value q2_63539 = c.fn->held_()[2]; const double dir_63541 = num(c.fn->held_()[3]); const Value u_63542 = c.fn->held_()[4]; const Value S37_63545 = c.fn->held_()[5];   
{ double j_63546 = 0.0;
for (; (j_63546 < n3_63544); (j_63546 = (j_63546 + 1.0))) {
(void)({ const Value t145182 = K_63538; ({ const Value t145183[] = {({ Value t145184 = get(q2_63539, NM(81), SITE(96831)); add(t145184, Value((dir_63541 * (num(u_63542) - (j_63546 * 1.5))))); }), ({ Value t145185 = get(q2_63539, NM(74), SITE(96832)); add(t145185, Value((double(i32(j_63546) & i32(1.0)) * 0.8))); }), ({ Obj* t145186 = object(7); copyInto(t145186, ({ const Value t145187 = K_63538; ({ const Value t145188[] = {({ Value t145189 = get(q2_63539, NM(78), SITE(96833)); add(t145189, Value(j_63546)); })}; invoke(t145187, NM(323), SITE(96834), t145188, uint32_t(1)); }); })); t145186->put(NM(102), element(S37_63545, Jmod(double(i32(num(({ Value t145190 = get(q2_63539, NM(78), SITE(96835)); add(t145190, Value(j_63546)); }))) & i32(255.0)), 5.0))); t145186->put(NM(103), TX(960)); t145186->put(NM(85), Value(dir_63541)); t145186->put(NM(79), Value(({ double t145191 = (num(u_63542) * 2.4); (t145191 + (j_63546 * 0.6)); }))); t145186->put(NM(304), Value(true)); t145186->put(NM(107), Value(0.98)); Value{t145186}; })}; invoke(t145182, NM(96), SITE(96836), t145183, uint32_t(3)); }); });
} }
return undefined;
}
// dry 73099
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value d_63819 = c[0]; 
return Value((0.34 * (num(({ const Value t145732[] = {d_63819}; call(G.green2_2058, undefined, t145732, uint32_t(1)); })) - 0.72)));
}
// species 73800
Value w10287(const Call& c) { (void)c;     Value r_63842 = c[0]; 
return (less(r_63842, Value(0.56), 0) ? listed({TX(7355), Value(1.0), Value(2.6)}) : (less(r_63842, Value(0.7), 0) ? listed({TX(7214), Value(1.2), Value(2.6)}) : (less(r_63842, Value(0.84), 0) ? listed({TX(77), Value(0.8), Value(1.8)}) : listed({TX(95), Value(0.6), Value(2.0)}))));
}
// function 74543
Value w10337(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63959 = c.fn->held_()[0]; const Value K_63961 = c.fn->held_()[1]; const Value S37_63958 = c.fn->held_()[2]; const Value cane2_63962 = c.fn->held_()[3]; const Value mat5_63960 = c.fn->held_()[4];   
{ double e_63963 = 0.0;
for (; (e_63963 < 3.0); (e_63963 = (e_63963 + 1.0))) {
{
double x_63964 = ((-1.7) + (e_63963 * 1.4));
(void)({ const Value t146104 = P14_63959; ({ const Value t146105[] = {listed({listed({Value((x_63964 - 0.6)), Value(0.0)}), listed({Value((x_63964 - 0.56)), Value(0.42)}), listed({Value((x_63964 - 0.28)), Value(0.72)}), listed({Value((x_63964 + 0.28)), Value(0.72)}), listed({Value((x_63964 + 0.56)), Value(0.42)}), listed({Value((x_63964 + 0.6)), Value(0.0)})}), ({ const Value t146106 = K_63961; ({ const Value t146107[] = {({ const Value t146108 = get(K_63961, NM(190), SITE(97360)); ({ const Value t146109[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t146108, NM(229), SITE(97361), t146109, uint32_t(1)); }); }), Value(0.3)}; invoke(t146106, NM(188), SITE(97362), t146107, uint32_t(2)); }); })}; invoke(t146104, NM(203), SITE(97363), t146105, uint32_t(2)); }); });
(void)({ const Value t146110 = K_63961; ({ const Value t146111[] = {TX(1009), Value((num(add(get(S37_63958, NM(76), SITE(97364)), Value(x_63964))) - 0.1)), get(S37_63958, NM(74), SITE(97365)), made(SHAPE(1592), {Value((truthy(double(i32(e_63963) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t146112 = (num(get(K_63961, NM(94), SITE(97366))) * 1.6); (t146112 + (e_63963 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t146114 = listed({TX(7195), TX(413), TX(7358)}); element(t146114, Jmod(num(({ double t146113 = e_63963; add(Value(t146113), get(S37_63958, NM(78), SITE(97367))); })), 3.0)); })})}; invoke(t146110, NM(914), SITE(97368), t146111, uint32_t(4)); }); });
(void)({ const Value t146115 = P14_63959; ({ const Value t146116[] = {({ const Value t146119 = ({ const Value t146117 = global(NM(126), SITE(97369)); ({ const Value t146118[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10338, "", 2, {Value(x_63964)}, 2))}; invoke(t146117, NM(127), SITE(97370), t146118, uint32_t(2)); }); }); ({ const Value t146120[] = {listed({listed({listed({Value((x_63964 - 0.58)), Value(0.3)}), listed({Value((x_63964 + 0.58)), Value(0.3)})})})}; invoke(t146119, NM(360), SITE(97371), t146120, uint32_t(1)); }); }), cane2_63962, Value(1.0)}; invoke(t146115, NM(205), SITE(97372), t146116, uint32_t(3)); }); });
}
} }
(void)({ const Value t146121 = P14_63959; ({ const Value t146122[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t146123[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_63960, undefined, t146123, uint32_t(1)); })}; invoke(t146121, NM(204), SITE(97373), t146122, uint32_t(5)); }); });
(void)({ const Value t146124[] = {K_63961, add(get(S37_63958, NM(76), SITE(97374)), Value(2.7)), add(get(S37_63958, NM(74), SITE(97375)), Value(0.2)), Value(double(i32(num(get(S37_63958, NM(78), SITE(97376)))) & i32(4095.0))), made(SHAPE(1161), {Value((-1.0)), TX(847)})}; call(G.farmer_1959, undefined, t146124, uint32_t(5)); });
return undefined;
}
// snow 74910
Value w10397(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 75669
Value w10420(const Call& c) { Globals& G = *now_; (void)c;     Value K0_64234 = c[0]; 
Value K_64235 = ({ const Value t146637[] = {K0_64234}; call(G.onPavement_1882, undefined, t146637, uint32_t(1)); }); Value t_64236 = ({ const Value t146638 = get(K_64235, NM(173), SITE(97638)); ({ const Value t146639[] = {Value(function(w10421, "", 1, {K_64235}, 2))}; invoke(t146638, NM(326), SITE(97639), t146639, uint32_t(1)); }); }); Value look7_64237 = ({ const Value t146644 = t_64236; !truthy(t146644) ? t146644 : get(({ Value t146643 = get(K_64235, NM(344), SITE(97640)); element(t146643, get(({ const Value t146640 = get(K_64235, NM(90), SITE(97641)); ({ const Value t146641[] = {Value((num(({ Value t146642 = get(t_64236, NM(81), SITE(97642)); add(t146642, get(t_64236, NM(82), SITE(97643))); })) / 2.0))}; invoke(t146640, NM(64), SITE(97644), t146641, uint32_t(1)); }); }), NM(67), SITE(97645))); }), NM(351), SITE(97646)); });
if ((equal(look7_64237, TX(1838)) || equal(look7_64237, TX(7361)))) {
(void)({ const Value t146645[] = {K_64235, look7_64237}; call(G.fronts10_2108, undefined, t146645, uint32_t(2)); });
} else {
(void)({ const Value t146646 = G.more4_2014; ({ const Value t146647[] = {K_64235}; invoke(t146646, NM(1332), SITE(97647), t146647, uint32_t(1)); }); });
}
return undefined;
}
// palmetto 75879
Value w10456(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146907[] = {G.palmetto_2168}; call(G.soft4_2171, undefined, t146907, uint32_t(1)); });
}
// function 77946
Value w10611(const Call& c) { (void)c;   const Value g_65531 = c.fn->held_()[0];   
return call(g_65531, undefined, nullptr, uint32_t(0));
}
// lagoon 78195
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value X_65665 = c[0]; Value z_65666 = c[1]; Value base9_65667 = c[2]; Value k_65668 = c[3]; Value sd_65669 = c[4]; 
Value n3_65670 = ({ const Value t150773[] = {sd_65669, k_65668, X_65665, z_65666}; call(G.roll3_2228, undefined, t150773, uint32_t(4)); }); double end_65671 = (72.0 + (16.0 * num(({ const Value t150774[] = {sd_65669, Value(1627.0), Value((num(X_65665) / 420.0))}; call(G.noise_30, undefined, t150774, uint32_t(3)); }))));
if (less(z_65666, Value((end_65671 + 16.0)), 0)) {
return ({ const Value t150775[] = {({ Value t150778 = ({ const Value t150776[] = {Value((num(base9_65667) - 0.6)), Value(Jmax(1.4, (num(base9_65667) - 3.0))), ({ const Value t150777[] = {z_65666, Value(40.0), Value(60.0)}; call(G.ease_28, undefined, t150777, uint32_t(3)); })}; call(G.mix_26, undefined, t150776, uint32_t(3)); }); add(t150778, Value((0.2 * num(n3_65670)))); }), Value((-5.0)), ({ const Value t150779[] = {z_65666, Value((end_65671 - 6.0)), Value((end_65671 + 16.0))}; call(G.ease_28, undefined, t150779, uint32_t(3)); })}; call(G.mix_26, undefined, t150775, uint32_t(3)); });
}
if (less(z_65666, Value(640.0), 0)) {
return Value(((less(z_65666, Value(200.0), 1) && less(({ const Value t150780[] = {sd_65669, add(k_65668, Value(220.0)), Value((num(X_65665) / ((num(z_65666) * 0.5) + 60.0)))}; call(G.noise_30, undefined, t150780, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_65670))) : (-8.0)));
}
return Value(({ double t150781 = (2.2 + (0.0006 * num(z_65666))); (t150781 + (0.5 * num(n3_65670))); }));
}
// species 81137
Value w10876(const Call& c) { (void)c;     Value r_66993 = c[0]; 
return (less(r_66993, Value(0.4), 0) ? listed({TX(7629), Value(6.0), Value(13.0)}) : (less(r_66993, Value(0.62), 0) ? listed({TX(1907), Value(3.4), Value(6.0)}) : (less(r_66993, Value(0.84), 0) ? listed({TX(1916), Value(5.0), Value(9.0)}) : listed({TX(7625), Value(1.0), Value(2.0)}))));
}
// function 82161
Value w10967(const Call& c) { (void)c;     Value v_67309 = c[0]; Value i_67310 = c[1]; 
return (truthy(double(i32(num(i_67310)) & i32(1.0))) ? v_67309 : Value((-num(v_67309))));
}
// drum 82186
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67327 = c[0]; Value w_67328 = c[1]; Value h4_67329 = c[2]; Value sd_67330 = c[3]; 
Value st4_67332 = ({ Value t155186 = G.METAL2_2365; element(t155186, Jmod(num(sd_67330), 3.0)); });
(void)({ const Value t155187 = B8_67327; ({ const Value t155188[] = {listed({listed({Value(((-num(w_67328)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_67328)) / 2.0)), Value((num(h4_67329) - 6.0))}), listed({Value(((-num(w_67328)) * 0.4)), h4_67329, Value(0.0), h4_67329}), listed({Value((num(w_67328) * 0.4)), h4_67329, Value((num(w_67328) / 2.0)), Value((num(h4_67329) - 6.0))}), listed({Value((num(w_67328) / 2.0)), Value(0.0)})}), st4_67332}; invoke(t155187, NM(203), SITE(102700), t155188, uint32_t(2)); }); });
(void)({ const Value t155189 = B8_67327; ({ const Value t155190[] = {Value((((-num(w_67328)) / 2.0) + 0.8)), Value(((num(w_67328) / 2.0) - 0.8)), Value(6.0), Value((num(h4_67329) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_67330, Value(0.66), (less(f10971(4.0, sd_67330), Value(0.3), 0) ? G.TEAL_2360 : G.WARM17_2357)}; invoke(t155189, NM(1568), SITE(102701), t155190, uint32_t(11)); }); });
(void)({ const Value t155191 = B8_67327; ({ const Value t155192[] = {Value(((-num(w_67328)) / 2.0)), Value(0.0), w_67328, Value((num(h4_67329) - 3.0)), Value(0.42)}; invoke(t155191, NM(40), SITE(102702), t155192, uint32_t(5)); }); });
{ double y_67334 = (18.0 + (14.0 * num(f10971(1.0, sd_67330))));
for (; ({ double t155195 = y_67334; (t155195 < (num(h4_67329) - 10.0)); }); (void)(y_67334 = ({ double t155193 = y_67334; (t155193 + (22.0 + (22.0 * num(f10971(double(i32(y_67334) | i32(0.0)), sd_67330))))); }))) {
{
double W6_67335 = (num(w_67328) * (1.24 + (0.3 * num(f10971(double(i32((y_67334 + 3.0)) | i32(0.0)), sd_67330)))));
(void)({ const Value t155196 = B8_67327; ({ const Value t155197[] = {listed({listed({Value(((-W6_67335) / 2.0)), Value(y_67334)}), listed({Value(((-W6_67335) * 0.4)), Value((y_67334 + 3.2))}), listed({Value((W6_67335 * 0.4)), Value((y_67334 + 3.2))}), listed({Value((W6_67335 / 2.0)), Value(y_67334)}), listed({Value((W6_67335 * 0.44)), Value((y_67334 - 1.6))}), listed({Value(((-W6_67335) * 0.44)), Value((y_67334 - 1.6))})}), element(G.STONE3_2364, 2.0)}; invoke(t155196, NM(203), SITE(102703), t155197, uint32_t(2)); }); });
(void)({ const Value t155198 = B8_67327; ({ const Value t155199[] = {Value(((-W6_67335) * 0.42)), Value((y_67334 + 0.7)), Value((W6_67335 * 0.84)), Value(1.3), ({ const Value t155200 = B8_67327; ({ const Value t155201[] = {G.WARM17_2357, Value(0.95), Value(0.3)}; invoke(t155200, NM(171), SITE(102704), t155201, uint32_t(3)); }); }), Value(0.0)}; invoke(t155198, NM(204), SITE(102705), t155199, uint32_t(6)); }); });
if (less(f10971(double(i32(y_67334) | i32(0.0)), sd_67330), Value(0.6), 0)) {
(void)({ const Value t155202 = B8_67327; ({ const Value t155203[] = {Value(((-W6_67335) * 0.4)), Value((y_67334 + 3.1)), Value((W6_67335 * 0.8)), Value(1.7), add(sd_67330, Value(double(i32(y_67334) | i32(0.0))))}; invoke(t155202, NM(25), SITE(102706), t155203, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155204 = B8_67327; ({ const Value t155205[] = {listed({listed({Value(0.0), h4_67329}), listed({Value(0.0), add(h4_67329, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t155204, NM(195), SITE(102707), t155205, uint32_t(3)); }); });
return undefined;
}
// charOf 82428
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value w_67508 = c[0]; Value t_67509 = c[1]; 
return ({ const Value t155533 = t_67509; Value t155532 = get(t155533, NM(2829), SITE(102829)); if (!truthy(t155532)) { t155532 = element(({ Value t155541 = ({ const Value t155536 = ({ const Value t155534 = G.CHARS_2379; ({ const Value t155535[] = {Value(function(w10996, "", 2, {w_67508}, 2))}; invoke(t155534, NM(41), SITE(102831), t155535, uint32_t(1)); }); }); ({ const Value t155537[] = {Value(function(w10997, "", 2, {}, 2))}; invoke(t155536, NM(21), SITE(102832), t155537, uint32_t(1)); }); }); element(t155541, Jmod(num(get(({ const Value t155538 = w_67508; ({ const Value t155539[] = {Value((num(({ Value t155540 = get(t_67509, NM(81), SITE(102833)); add(t155540, get(t_67509, NM(82), SITE(102834))); })) / 2.0))}; invoke(t155538, NM(64), SITE(102835), t155539, uint32_t(1)); }); }), NM(1), SITE(102836))), 6.0)); }), 1.0); set(t155533, NM(2829), t155532, SITE(102830)); } t155532; });
}
// BENCH 83708
Value w11125(const Call& c) { (void)c;     Value B8_68026 = c[0]; 
(void)({ const Value t156708 = B8_68026; ({ const Value t156709[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156708, NM(204), SITE(103505), t156709, uint32_t(5)); }); });
(void)({ const Value t156710 = B8_68026; ({ const Value t156711[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156710, NM(204), SITE(103506), t156711, uint32_t(5)); }); });
(void)({ const Value t156712 = B8_68026; ({ const Value t156713[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t156712, NM(195), SITE(103507), t156713, uint32_t(3)); }); });
(void)({ const Value t156714 = B8_68026; ({ const Value t156715[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t156714, NM(195), SITE(103508), t156715, uint32_t(3)); }); });
return undefined;
}
// function 84053
Value w11146(const Call& c) { (void)c;   const Value K_68072 = c.fn->held_()[0]; const Value U2_68074 = c.fn->held_()[1];  Value q2_68078 = c[0]; 
return ({ const Value t156812 = K_68072; ({ const Value t156813[] = {({ const Value t156814 = U2_68074; ({ const Value t156815[] = {q2_68078}; invoke(t156814, NM(601), SITE(103586), t156815, uint32_t(1)); }); })}; invoke(t156812, NM(188), SITE(103587), t156813, uint32_t(1)); }); });
}
// lockFolk 86074
Value w11217(const Call& c) { (void)c;     Value q2_68324 = c[0]; 
Value l_68325 = Value(array());
{ Box* i_68326 = box(Value(0.0));
for (bool t157336 = false;; t157336 = true) { if (t157336) { i_68326 = box(i_68326->v); (i_68326->v = Value((num(i_68326->v) + 1.0)));
 } if (!({ Value t157337 = i_68326->v; less(t157337, get(q2_68324, NM(1548), SITE(103853)), 0); })) break;
(void)({ const Value t157338 = f3141(q2_68324, num(i_68326->v)); ({ const Value t157339[] = {Value(function(w11218, "", 2, {l_68325, Value(reinterpret_cast<uint64_t>(i_68326), 0)}, 2))}; invoke(t157338, NM(12), SITE(103854), t157339, uint32_t(1)); }); });
} }
return l_68325;
}
// glowAt 86881
Value w11278(const Call& c) { (void)c;     Value K_68743 = c[0]; Value X_68744 = c[1]; Value Y_68745 = c[2]; Value r_68746 = c[3]; Value q2_68747 = c[4]; Value a2_68748 = c[5]; 
const Value t158689 = K_68743; needObject(t158689); Value c2_68749 = get(t158689, NM(99), SITE(104637)); Value g_68750 = ({ const Value t158690 = c2_68749; ({ const Value t158691[] = {X_68744, Y_68745, Value(0.0), X_68744, Y_68745, r_68746}; invoke(t158690, NM(236), SITE(104638), t158691, uint32_t(6)); }); });
(void)({ const Value t158692 = g_68750; ({ const Value t158693[] = {Value(0.0), ({ const Value t158694 = K_68743; ({ const Value t158695[] = {q2_68747, a2_68748}; invoke(t158694, NM(188), SITE(104639), t158695, uint32_t(2)); }); })}; invoke(t158692, NM(226), SITE(104640), t158693, uint32_t(2)); }); });
(void)({ const Value t158696 = g_68750; ({ const Value t158697[] = {Value(1.0), ({ const Value t158698 = K_68743; ({ const Value t158699[] = {q2_68747, Value(0.0)}; invoke(t158698, NM(188), SITE(104641), t158699, uint32_t(2)); }); })}; invoke(t158696, NM(226), SITE(104642), t158697, uint32_t(2)); }); });
(void)({ const Value t158700 = g_68750; set(c2_68749, NM(49), t158700, SITE(104643)); t158700; });
(void)({ const Value t158701 = c2_68749; ({ const Value t158702[] = {Value((num(X_68744) - num(r_68746))), Value((num(Y_68745) - num(r_68746))), Value((2.0 * num(r_68746))), Value((2.0 * num(r_68746)))}; invoke(t158701, NM(235), SITE(104644), t158702, uint32_t(4)); }); });
return undefined;
}
// iceblock 87983
Value w11356(const Call& c) { (void)c;     Value q2_69201 = c[0]; 
return ({ const Value t159834[] = {Value(5.0), Value(function(w11357, "", 1, {}, 2))}; call(q2_69201, undefined, t159834, uint32_t(2)); });
}
// drivingrange 91537
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value K_70258 = c[0]; Value i_70259 = c[1]; Value T4_70260 = c[2]; 
Value P14_70261 = ({ const Value t161711[] = {K_70258, T4_70260}; call(G.at6_2743, undefined, t161711, uint32_t(2)); }); Value q2_70262 = get(T4_70260, NM(197), SITE(106267)); Value l_70263 = Value(array()); Value net4_70264 = Value(array());
{ double e_70265 = (-5.0);
for (; (e_70265 <= 5.0); (e_70265 = (e_70265 + 1.0))) {
(void)({ const Value t161713 = l_70263; ({ const Value t161714[] = {listed({listed({Value((e_70265 * 13.0)), Value(0.0)}), listed({Value((e_70265 * 13.0)), Value((28.0 - (({ double t161715 = (0.3 * e_70265); (t161715 * e_70265); }) * 0.4)))})})}; invoke(t161713, NM(5), SITE(106268), t161714, uint32_t(1)); }); });
} }
{ double y_70266 = 4.0;
for (; (y_70266 < 28.0); (void)(y_70266 = (y_70266 + 4.0))) {
(void)({ const Value t161717 = net4_70264; ({ const Value t161718[] = {listed({listed({Value((-65.0)), Value(y_70266)}), listed({Value(65.0), Value(y_70266)})})}; invoke(t161717, NM(5), SITE(106269), t161718, uint32_t(1)); }); });
} }
{ double e_70267 = (-20.0);
for (; (e_70267 <= 20.0); (e_70267 = (e_70267 + 1.0))) {
(void)({ const Value t161720 = net4_70264; ({ const Value t161721[] = {listed({listed({Value((e_70267 * 3.25)), Value(0.0)}), listed({Value((e_70267 * 3.25)), Value(27.4)})})}; invoke(t161720, NM(5), SITE(106270), t161721, uint32_t(1)); }); });
} }
(void)({ const Value t161722 = P14_70261; ({ const Value t161723[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t161724 = K_70258; ({ const Value t161725[] = {({ const Value t161726 = K_70258; ({ const Value t161727[] = {get(i_70259, NM(74), SITE(106271)), ({ const Value t161728 = get(K_70258, NM(190), SITE(106272)); ({ const Value t161729[] = {listed({Value(70.0), Value(122.0), Value(84.0)})}; invoke(t161728, NM(229), SITE(106273), t161729, uint32_t(1)); }); })}; invoke(t161726, NM(248), SITE(106274), t161727, uint32_t(2)); }); }), Value(0.28)}; invoke(t161724, NM(188), SITE(106275), t161725, uint32_t(2)); }); }), Value(false)}; invoke(t161722, NM(204), SITE(106276), t161723, uint32_t(6)); }); });
(void)({ const Value t161730 = P14_70261; ({ const Value t161731[] = {net4_70264, ({ const Value t161732 = K_70258; ({ const Value t161733[] = {({ const Value t161734 = K_70258; ({ const Value t161735[] = {get(i_70259, NM(74), SITE(106277)), ({ const Value t161736 = get(K_70258, NM(190), SITE(106278)); ({ const Value t161737[] = {listed({Value(60.0), Value(108.0), Value(76.0)})}; invoke(t161736, NM(229), SITE(106279), t161737, uint32_t(1)); }); })}; invoke(t161734, NM(248), SITE(106280), t161735, uint32_t(2)); }); }), Value(0.35)}; invoke(t161732, NM(188), SITE(106281), t161733, uint32_t(2)); }); }), Value(0.6)}; invoke(t161730, NM(205), SITE(106282), t161731, uint32_t(3)); }); });
(void)({ const Value t161738 = P14_70261; ({ const Value t161739[] = {l_70263, ({ const Value t161740[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_70262, undefined, t161740, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_70261, NM(191), SITE(106283))))))}; invoke(t161738, NM(205), SITE(106284), t161739, uint32_t(3)); }); });
(void)({ const Value t161741 = P14_70261; ({ const Value t161742[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t161743[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_70262, undefined, t161743, uint32_t(1)); })}; invoke(t161741, NM(204), SITE(106285), t161742, uint32_t(5)); }); });
(void)({ const Value t161744 = P14_70261; ({ const Value t161745[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t161746[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_70262, undefined, t161746, uint32_t(1)); }), Value(false)}; invoke(t161744, NM(204), SITE(106286), t161745, uint32_t(6)); }); });
(void)({ const Value t161747 = P14_70261; ({ const Value t161748[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t161749[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_70262, undefined, t161749, uint32_t(1)); }), Value(false)}; invoke(t161747, NM(204), SITE(106287), t161748, uint32_t(6)); }); });
(void)({ const Value t161750 = P14_70261; ({ const Value t161751[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t161752[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_70262, undefined, t161752, uint32_t(1)); }), Value(false)}; invoke(t161750, NM(204), SITE(106288), t161751, uint32_t(6)); }); });
(void)({ const Value t161753 = P14_70261; ({ const Value t161754[] = {TX(7811), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t161755[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_70262, undefined, t161755, uint32_t(1)); })}; invoke(t161753, NM(60), SITE(106289), t161754, uint32_t(5)); }); });
if (((less(({ const Value t161756[] = {K_70258}; call(G.eve3_2639, undefined, t161756, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t161757[] = {K_70258}; call(G.hourOf_2628, undefined, t161757, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t161758[] = {K_70258}; call(G.hourOf_2628, undefined, t161758, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t161759(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t161759.next();) { Value a2_70268 = t161759.now();
(void)({ const Value t161760 = T4_70260; ({ const Value t161761[] = {({ const Value t161762 = P14_70261; ({ const Value t161763[] = {a2_70268}; invoke(t161762, NM(76), SITE(106290), t161763, uint32_t(1)); }); }), ({ const Value t161764 = P14_70261; ({ const Value t161765[] = {Value(9.0)}; invoke(t161764, NM(198), SITE(106291), t161765, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t161760, NM(180), SITE(106292), t161761, uint32_t(4)); }); });
}
}
return undefined;
}
// dam 91594
Value w11559(const Call& c) { Globals& G = *now_; (void)c;     Value K_70303 = c[0]; Value i_70304 = c[1]; Value T4_70305 = c[2]; 
(void)({ const double t161847 = 0.9; set(get(K_70303, NM(99), SITE(106336)), NM(135), Value(t161847), SITE(106337)); t161847; });
Value P14_70306 = ({ const Value t161848[] = {K_70303, get(T4_70305, NM(76), SITE(106338)), add(get(T4_70305, NM(33), SITE(106339)), Value(1.0)), Value((num(get(T4_70305, NM(191), SITE(106340))) * 0.42)), get(T4_70305, NM(195), SITE(106341))}; call(G.pen5_2630, undefined, t161848, uint32_t(5)); }); Value q2_70307 = get(T4_70305, NM(197), SITE(106342));
(void)({ const Value t161849 = P14_70306; ({ const Value t161850[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t161851[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_70307, undefined, t161851, uint32_t(1)); })}; invoke(t161849, NM(203), SITE(106343), t161850, uint32_t(2)); }); });
(void)({ const Value t161852 = P14_70306; ({ const Value t161853[] = {({ const Value t161854 = global(NM(126), SITE(106344)); ({ const Value t161855[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11560, "", 2, {}, 2))}; invoke(t161854, NM(127), SITE(106345), t161855, uint32_t(2)); }); }), ({ const Value t161856[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_70307, undefined, t161856, uint32_t(1)); }), Value(0.8)}; invoke(t161852, NM(205), SITE(106346), t161853, uint32_t(3)); }); });
(void)({ const Value t161857 = P14_70306; ({ const Value t161858[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t161859[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_70307, undefined, t161859, uint32_t(1)); })}; invoke(t161857, NM(204), SITE(106347), t161858, uint32_t(5)); }); });
for (Walk t161860(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t161860.next();) { Value a2_70310 = t161860.now();
{
(void)({ const Value t161861 = P14_70306; ({ const Value t161862[] = {Value((num(a2_70310) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t161863[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_70307, undefined, t161863, uint32_t(1)); })}; invoke(t161861, NM(204), SITE(106348), t161862, uint32_t(5)); }); });
(void)({ const Value t161864 = P14_70306; ({ const Value t161865[] = {listed({listed({Value((num(a2_70310) - 5.0)), Value(60.0)}), listed({add(a2_70310, Value(5.0)), Value(60.0)}), listed({add(a2_70310, Value(7.0)), Value(0.0)}), listed({Value((num(a2_70310) - 7.0)), Value(0.0)})}), ({ const Value t161866 = K_70303; ({ const Value t161867[] = {({ const Value t161868 = K_70303; ({ const Value t161869[] = {get(i_70304, NM(74), SITE(106349)), ({ const Value t161870 = get(K_70303, NM(190), SITE(106350)); ({ const Value t161871[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t161870, NM(229), SITE(106351), t161871, uint32_t(1)); }); })}; invoke(t161868, NM(248), SITE(106352), t161869, uint32_t(2)); }); }), Value(0.8)}; invoke(t161866, NM(188), SITE(106353), t161867, uint32_t(2)); }); }), Value(false)}; invoke(t161864, NM(203), SITE(106354), t161865, uint32_t(3)); }); });
}
}
{ double e_70311 = 0.0;
for (; (e_70311 < 3.0); (e_70311 = (e_70311 + 1.0))) {
(void)({ const Value t161873 = P14_70306; ({ const Value t161874[] = {Value(((-23.0) + (e_70311 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t161875[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_70307, undefined, t161875, uint32_t(1)); })}; invoke(t161873, NM(204), SITE(106355), t161874, uint32_t(5)); }); });
} }
(void)({ const Value t161876[] = {K_70303, P14_70306, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_70304, NM(72), SITE(106356))}; call(G.steam_2688, undefined, t161876, uint32_t(8)); });
if (less(({ const Value t161877[] = {K_70303}; call(G.eve3_2639, undefined, t161877, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_70312 = 0.0;
for (; (e_70312 < 9.0); (e_70312 = (e_70312 + 1.0))) {
(void)({ const Value t161879 = T4_70305; ({ const Value t161880[] = {({ const Value t161881 = P14_70306; ({ const Value t161882[] = {Value(((-110.0) + (e_70312 * 27.0)))}; invoke(t161881, NM(76), SITE(106357), t161882, uint32_t(1)); }); }), ({ const Value t161883 = P14_70306; ({ const Value t161884[] = {Value(75.0)}; invoke(t161883, NM(198), SITE(106358), t161884, uint32_t(1)); }); }), Value(1.4)}; invoke(t161879, NM(180), SITE(106359), t161880, uint32_t(3)); }); });
} }
}
return undefined;
}
// taxirank 92972
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K_71243 = c[0]; Value q2_71244 = c[1]; Value T4_71245 = c[2]; 
Value P14_71246 = ({ const Value t164552[] = {K_71243, T4_71245}; call(G.at7_2782, undefined, t164552, uint32_t(2)); });
(void)({ const Value t164553[] = {K_71243, P14_71246, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_2793, undefined, t164553, uint32_t(6)); });
(void)({ const Value t164554 = P14_71246; ({ const Value t164555[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t164557 = ({ const Value t164556[] = {K_71243}; call(G.near6_1913, undefined, t164556, uint32_t(1)); }); ({ const Value t164558[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t164557, undefined, t164558, uint32_t(1)); }); }), Value(1.4)}; invoke(t164554, NM(205), SITE(107786), t164555, uint32_t(3)); }); });
(void)({ const Value t164559 = P14_71246; ({ const Value t164560[] = {TX(7883), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t164562 = ({ const Value t164561[] = {K_71243}; call(G.near6_1913, undefined, t164561, uint32_t(1)); }); ({ const Value t164563[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t164562, undefined, t164563, uint32_t(1)); }); })}; invoke(t164559, NM(60), SITE(107787), t164560, uint32_t(5)); }); });
{ double e_71247 = 0.0;
for (; (e_71247 < 2.0); (e_71247 = (e_71247 + 1.0))) {
(void)({ const Value t164565[] = {K_71243, Value(({ double t164566 = (num(get(q2_71244, NM(81), SITE(107788))) - 2.0); (t164566 + (e_71247 * 5.0)); })), get(q2_71244, NM(74), SITE(107789)), TX(2166), Value(1.0), ({ Value t164567 = get(q2_71244, NM(78), SITE(107790)); add(t164567, Value(e_71247)); })}; call(G.park3_2746, undefined, t164565, uint32_t(6)); });
} }
(void)({ const Value t164568 = K_71243; ({ const Value t164569[] = {Value((num(get(q2_71244, NM(81), SITE(107791))) - 5.8)), Value((num(get(q2_71244, NM(74), SITE(107792))) - 0.2)), ({ Obj* t164570 = object(2); copyInto(t164570, ({ const Value t164571 = K_71243; ({ const Value t164572[] = {get(q2_71244, NM(78), SITE(107793))}; invoke(t164571, NM(323), SITE(107794), t164572, uint32_t(1)); }); })); t164570->put(NM(84), TX(46)); Value{t164570}; })}; invoke(t164568, NM(96), SITE(107795), t164569, uint32_t(3)); }); });
return undefined;
}
// couple 93223
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K_71417 = c[0]; Value q2_71418 = c[1]; Value T4_71419 = c[2]; 
Value P14_71420 = ({ const Value t165152[] = {K_71417, T4_71419}; call(G.at7_2782, undefined, t165152, uint32_t(2)); });
(void)({ const Value t165153 = P14_71420; ({ const Value t165154[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t165156 = ({ const Value t165155[] = {K_71417}; call(G.near6_1913, undefined, t165155, uint32_t(1)); }); ({ const Value t165157[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t165156, undefined, t165157, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_71420, NM(191), SITE(108158))))))}; invoke(t165153, NM(205), SITE(108159), t165154, uint32_t(3)); }); });
(void)({ const Value t165158 = K_71417; ({ const Value t165159[] = {Value((num(get(q2_71418, NM(81), SITE(108160))) - 0.3)), get(q2_71418, NM(74), SITE(108161)), ({ Obj* t165160 = object(3); copyInto(t165160, ({ const Value t165161 = K_71417; ({ const Value t165162[] = {get(q2_71418, NM(78), SITE(108162))}; invoke(t165161, NM(323), SITE(108163), t165162, uint32_t(1)); }); })); t165160->put(NM(84), TX(847)); t165160->put(NM(85), Value(1.0)); Value{t165160}; })}; invoke(t165158, NM(96), SITE(108164), t165159, uint32_t(3)); }); });
(void)({ const Value t165163 = K_71417; ({ const Value t165164[] = {add(get(q2_71418, NM(81), SITE(108165)), Value(0.35)), get(q2_71418, NM(74), SITE(108166)), ({ Obj* t165165 = object(3); copyInto(t165165, ({ const Value t165166 = K_71417; ({ const Value t165167[] = {add(get(q2_71418, NM(78), SITE(108167)), Value(47.0))}; invoke(t165166, NM(323), SITE(108168), t165167, uint32_t(1)); }); })); t165165->put(NM(84), TX(847)); t165165->put(NM(85), Value((-1.0))); Value{t165165}; })}; invoke(t165163, NM(96), SITE(108169), t165164, uint32_t(3)); }); });
return undefined;
}
// kamakura 93500
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value K_71638 = c[0]; Value q2_71639 = c[1]; Value T4_71640 = c[2]; 
Value P14_71641 = ({ const Value t165724[] = {K_71638, T4_71640}; call(G.at7_2782, undefined, t165724, uint32_t(2)); }); Value w_71642 = ({ const Value t165725 = K_71638; ({ const Value t165726[] = {({ const Value t165727 = K_71638; ({ const Value t165728[] = {({ const Value t165729 = get(K_71638, NM(190), SITE(108446)); ({ const Value t165730[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165729, NM(229), SITE(108447), t165730, uint32_t(1)); }); }), get(get(K_71638, NM(190), SITE(108448)), NM(62), SITE(108449)), Value(0.1)}; invoke(t165727, NM(189), SITE(108450), t165728, uint32_t(3)); }); })}; invoke(t165725, NM(188), SITE(108451), t165726, uint32_t(1)); }); }); double n3_71643 = Jmax(0.25, num(({ const Value t165731[] = {K_71638}; call(G.eve3_2639, undefined, t165731, uint32_t(1)); })));
(void)({ const Value t165732 = T4_71640; ({ const Value t165733[] = {get(T4_71640, NM(0), SITE(108452)), get(T4_71640, NM(33), SITE(108453)), Value(1.7)}; invoke(t165732, NM(281), SITE(108454), t165733, uint32_t(3)); }); });
(void)({ const Value t165734 = P14_71641; ({ const Value t165735[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_71642}; invoke(t165734, NM(456), SITE(108455), t165735, uint32_t(2)); }); });
(void)({ const Value t165736 = P14_71641; ({ const Value t165737[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t165738 = K_71638; ({ const Value t165739[] = {({ const Value t165740 = K_71638; ({ const Value t165741[] = {({ const Value t165742 = get(K_71638, NM(190), SITE(108456)); ({ const Value t165743[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t165742, NM(229), SITE(108457), t165743, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_71643)}; invoke(t165740, NM(189), SITE(108458), t165741, uint32_t(3)); }); })}; invoke(t165738, NM(188), SITE(108459), t165739, uint32_t(1)); }); }), Value(false)}; invoke(t165736, NM(456), SITE(108460), t165737, uint32_t(3)); }); });
(void)({ const Value t165744[] = {K_71638, ({ const Value t165745 = P14_71641; ({ const Value t165746[] = {Value(0.0)}; invoke(t165745, NM(76), SITE(108461), t165746, uint32_t(1)); }); }), ({ const Value t165747 = P14_71641; ({ const Value t165748[] = {Value(0.6)}; invoke(t165747, NM(198), SITE(108462), t165748, uint32_t(1)); }); }), Value((2.6 * num(get(P14_71641, NM(191), SITE(108463))))), G.WARM21_2620, Value(((0.6 * n3_71643) * num(({ const Value t165749[] = {K_71638}; call(G.eve3_2639, undefined, t165749, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165744, uint32_t(6)); });
(void)({ const Value t165750[] = {K_71638, get(q2_71639, NM(81), SITE(108464)), get(q2_71639, NM(74), SITE(108465)), ({ Obj* t165751 = object(4); copyInto(t165751, ({ const Value t165752 = K_71638; ({ const Value t165753[] = {get(q2_71639, NM(78), SITE(108466))}; invoke(t165752, NM(323), SITE(108467), t165753, uint32_t(1)); }); })); t165751->put(NM(107), Value(0.62)); t165751->put(NM(84), TX(7719)); t165751->put(NM(102), TX(7930)); Value{t165751}; })}; call(G.onFloor_2781, undefined, t165750, uint32_t(4)); });
return undefined;
}
// run9 95039
Value w11857(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at11_72002 = c.fn->held_()[0]; Box* leaf4_72013 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue2_72012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_72011 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_72003 = c.fn->held_()[4]; Box* notes_72010 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_72040 = c[0]; Value W7_72041 = c[1]; Value H6_72042 = c[2]; Value m4_72043 = c[3]; Value ox2_72044 = c[4]; Value oy2_72045 = c[5]; Value k2_72046 = c[6]; Value t166485 = c[7]; if (t166485.undef()) t166485 = k2_72046; Value k22_72047 = t166485; Value see3_72048 = c[8]; 
double f3_72049 = (num(m4_72043) * num(get(at11_72002, NM(74), SITE(108898)))); double low9_72050 = 0.5;
(void)({ const Value t166486 = c3_72040; ({ const Value t166487[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t166486, NM(1008), SITE(108899), t166487, uint32_t(6)); }); });
(void)({ const Value t166488 = c3_72040; ({ const Value t166489[] = {Value(0.0), Value(0.0), get(get(c3_72040, NM(1461), SITE(108900)), NM(51), SITE(108901)), get(get(c3_72040, NM(1461), SITE(108902)), NM(338), SITE(108903))}; invoke(t166488, NM(1687), SITE(108904), t166489, uint32_t(4)); }); });
(void)({ const Value t166490 = c3_72040; ({ const Value t166491[] = {k2_72046, Value(0.0), Value(0.0), k22_72047, Value(0.0), Value(0.0)}; invoke(t166490, NM(1008), SITE(108905), t166491, uint32_t(6)); }); });
(void)({ const Value t166492 = self; ({ const Value t166493[] = {c3_72040, Value(4000.0), Value(3000.0), made(SHAPE(1783), {get(at11_72002, NM(81), SITE(108906)), Value((f3_72049 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w11858, "", 1, {at11_72002, c3_72040, k2_72046, k22_72047, ox2_72044, oy2_72045, see3_72048, Value(reinterpret_cast<uint64_t>(leaf4_72013), 0), Value(reinterpret_cast<uint64_t>(hue2_72012), 0), Value(reinterpret_cast<uint64_t>(tone3_72011), 0), draw4_72003, m4_72043, Value(reinterpret_cast<uint64_t>(notes_72010), 0), self}, 2))}; invoke(t166492, NM(2540), SITE(108907), t166493, uint32_t(5)); }); });
return undefined;
}
// side7 95744
Value f11932(double u0_72408, Value u1_72409, double y02_72410, double y12_72411, double w2_72412, Value c3_72413, double k_72414, double e_72415, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { if (missing(k_72414)) k_72414 = 3.0; if (missing(e_72415)) e_72415 = 0.0; 
return ({ const Value t167101 = L2_72375; ({ const Value t167102[] = {f11929(Value(u0_72408), Value(y02_72410), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), f11929(u1_72409, Value(y02_72410), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), f11929(u1_72409, Value(y12_72411), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), f11929(Value(u0_72408), Value(y12_72411), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), c3_72413, Value(k_72414)}; invoke(t167101, NM(1588), SITE(109371), t167102, uint32_t(6)); }); });
}
// nevada 96255
Value w11957(const Call& c) { (void)c;     Value R3_72566 = c[0]; 
return (truthy(get(R3_72566, NM(546), SITE(109468))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : null);
}
// function 96441
Value w11986(const Call& c) { (void)c;   const Value s2_72679 = c.fn->held_()[0];  Value i_72680 = c[0]; 
return Value((less(s2_72679, Value((num(get(i_72680, NM(81), SITE(109708))) - 6.0)), 1) && less(s2_72679, add(get(i_72680, NM(82), SITE(109709)), Value(6.0)), 0)));
}
// zed 96630
Value w12017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_72832 = c[0]; Value f3_72833 = c[1]; Value lat2_72834 = c[2]; 
return Value((less(side7_72832, Value(0.0), 0) ? (30.0 - num(lat2_72834)) : ((num(lat2_72834) - num(get(f3_72833, NM(1630), SITE(109880)))) + 35.6)));
}
// ground 97046
Value w12131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73417 = c[0]; Value l_73418 = c[1]; Value st4_73419 = c[2]; Value rows2_73420 = c[3]; Value deep4_73421 = c[4]; Value U2_73422 = c[5]; Value stopNear_73423 = c[6]; Value clip2_73424 = c[7]; 
const Value t168586 = k_73417; needObject(t168586); Value band5_73425 = get(t168586, NM(537), SITE(110288)); Value F6_73426 = get(t168586, NM(247), SITE(110289)); Value fine_73427 = get(t168586, NM(801), SITE(110290));
for (Walk t168587(listed({Value((-1.0)), Value(1.0)})); t168587.next();) { Value side7_73428 = t168587.now();
{
Value o_73429 = Value(function(w12132, "o", 1, {clip2_73424, side7_73428, k_73417}, 2)); Value pave2_73430 = get(st4_73419, NM(1571), SITE(110291)); Value lawn_73431 = ({ const Value t168588 = get(st4_73419, NM(854), SITE(110292)); truthy(t168588) ? t168588 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two6_73432 = ({ const Value t168589 = get(st4_73419, NM(1570), SITE(110293)); truthy(t168589) ? t168589 : lawn_73431; });
(void)({ const Value t168590[] = {l_73418, f12132(Value(35.6), clip2_73424, side7_73428, k_73417), Value(0.0), f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.0), f12135(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_73428, stopNear_73423), add(U2_73422, Value(3.0))}; call(band5_73425, undefined, t168590, uint32_t(7)); });
(void)({ const Value t168591[] = {l_73418, f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.0), f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_73422, Value(3.0))}; call(band5_73425, undefined, t168591, uint32_t(7)); });
(void)({ const Value t168592[] = {l_73418, f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.1), f12132(Value(43.0), clip2_73424, side7_73428, k_73417), Value(0.1), f12135(pave2_73430, side7_73428, stopNear_73423), add(U2_73422, Value(5.0))}; call(band5_73425, undefined, t168592, uint32_t(7)); });
(void)({ const Value t168593[] = {l_73418, f12132(Value(43.0), clip2_73424, side7_73428, k_73417), Value(0.1), f12132(Value(50.5), clip2_73424, side7_73428, k_73417), Value(0.1), f12135(pave2_73430, side7_73428, stopNear_73423), add(U2_73422, Value(5.0))}; call(band5_73425, undefined, t168593, uint32_t(7)); });
(void)({ const Value t168594[] = {l_73418, f12132(Value(50.5), clip2_73424, side7_73428, k_73417), Value(0.1), f12132(Value(53.0), clip2_73424, side7_73428, k_73417), Value(0.08), f12135(two6_73432, side7_73428, stopNear_73423), add(U2_73422, Value((truthy(get(st4_73419, NM(1570), SITE(110294))) ? 5.0 : 0.0)))}; call(band5_73425, undefined, t168594, uint32_t(7)); });
(void)({ const Value t168595[] = {l_73418, f12132(Value(53.0), clip2_73424, side7_73428, k_73417), Value(0.08), f12132(Value(61.5), clip2_73424, side7_73428, k_73417), Value(0.02), f12135(lawn_73431, side7_73428, stopNear_73423), add(U2_73422, Value(((({ Value t168600 = ({ const Value t168596 = global(NM(39), SITE(110295)); ({ Arr* t168597 = array(1); spread(t168597, lawn_73431); const Value t168597r = invoke(t168596, NM(252), SITE(110296), t168597->a, uint32_t(t168597->n)); keep(t168597); t168597r; }); }); (num(t168600) - num(({ const Value t168598 = global(NM(39), SITE(110297)); ({ Arr* t168599 = array(1); spread(t168599, lawn_73431); const Value t168599r = invoke(t168598, NM(251), SITE(110298), t168599->a, uint32_t(t168599->n)); keep(t168599); t168599r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_73425, undefined, t168595, uint32_t(7)); });
(void)({ const Value t168601[] = {l_73418, f12132(Value(61.5), clip2_73424, side7_73428, k_73417), Value(0.02), f12132(Value(62.0), clip2_73424, side7_73428, k_73417), Value((-0.3)), lawn_73431, U2_73422}; call(band5_73425, undefined, t168601, uint32_t(7)); });
Value z_73434 = Value(62.0);
for (Walk t168602(rows2_73420); t168602.next();) { const Value t168603 = listOf(t168602.now()); Value z1_73443 = element(t168603, 0.0); Value q2_73444 = element(t168603, 1.0);
{
if (less(z1_73443, z_73434, 2)) {
continue;
}
double n3_73445 = (truthy(fine_73427) ? Jmax(1.0, Jround(((num(z1_73443) - num(z_73434)) / 60.0))) : 1.0);
if (truthy(q2_73444)) {
{ double e_73446 = 0.0;
for (; (e_73446 < n3_73445); (e_73446 = (e_73446 + 1.0))) {
(void)({ const Value t168605[] = {l_73418, f12132(({ const Value t168606[] = {z_73434, z1_73443, Value((e_73446 / n3_73445))}; call(G.mix_26, undefined, t168606, uint32_t(3)); }), clip2_73424, side7_73428, k_73417), Value((-0.3)), f12132(({ const Value t168607[] = {z_73434, z1_73443, Value(((e_73446 + 1.0) / n3_73445))}; call(G.mix_26, undefined, t168607, uint32_t(3)); }), clip2_73424, side7_73428, k_73417), Value((-0.3)), q2_73444, U2_73422}; call(band5_73425, undefined, t168605, uint32_t(7)); });
} }
} else {
(void)({ const Value t168608 = self; ({ const Value t168609[] = {k_73417, l_73418, o_73429, z_73434, z1_73443, U2_73422}; invoke(t168608, NM(1582), SITE(110299), t168609, uint32_t(6)); }); });
}
(void)(z_73434 = z1_73443);
if (less(z1_73443, deep4_73421, 3)) {
break;
}
}
}
(void)({ F6_73426; undefined; });
}
}
return undefined;
}
// function 97116
Value w12151(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0];  Value f3_73519 = c[0]; 
return Value((num(({ const Value t168754[] = {f3_73519}; call(o_73504, undefined, t168754, uint32_t(1)); })) - 2.2));
}
// mix5 99037
Value w12330(const Call& c) { (void)c;     Value a2_74256 = c[0]; Value b_74257 = c[1]; Value t_74258 = c[2]; 
return add(a2_74256, Value(((num(b_74257) - num(a2_74256)) * num(t_74258))));
}
// constructor 99998
Value w12370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t170256 = c[0]; if (t170256.undef()) t170256 = Value(3000.0); Value n3_74431 = t170256; 
(void)({ const Value t170258 = ({ const Value t170257[] = {Value((num(n3_74431) * 24.0))}; construct(global(NM(1669), SITE(111562)), t170257, uint32_t(1)); }); set(self, NM(169), t170258, SITE(111563)); t170258; });
(void)({ const Value t170260 = ({ const Value t170259[] = {get(self, NM(169), SITE(111564))}; construct(global(NM(485), SITE(111565)), t170259, uint32_t(1)); }); set(self, NM(154), t170260, SITE(111566)); t170260; });
(void)({ const Value t170262 = ({ const Value t170261[] = {get(self, NM(169), SITE(111567))}; construct(global(NM(1144), SITE(111568)), t170261, uint32_t(1)); }); set(self, NM(818), t170262, SITE(111569)); t170262; });
(void)({ const double t170263 = 0.0; set(self, NM(86), Value(t170263), SITE(111570)); t170263; });
return self;
}
// calm 100158
Value w12391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74501 = c[0]; Value side7_74502 = c[1]; Value o_74503 = c[2]; Value z_74504 = c[3]; 
Value f0_74505 = Value(function(w12392, "f0", 1, {side7_74502, z_74504, self}, 2)); Value k_74506 = (less(side7_74502, Value(0.0), 0) ? get(p_74501, NM(2871), SITE(111762)) : get(p_74501, NM(1383), SITE(111763)));
if ((!less(k_74506, Value(0.00002), 1) || less(o_74503, Value(80.0), 0))) {
return ({ const Value t170469[] = {get(p_74501, NM(81), SITE(111764))}; call(f0_74505, undefined, t170469, uint32_t(1)); });
}
double b0_74507 = std::fabs(num(({ const Value t170470[] = {p_74501, Value((num(side7_74502) * num(o_74503)))}; call(G.bow2_2864, undefined, t170470, uint32_t(2)); }))); double r0_74508 = ((b0_74507 * num(k_74506)) / 0.9); double out7_74509 = (truthy(get(self, NM(291), SITE(111765))) ? 0.0 : ({ Value t170473 = ({ const Value t170471[] = {Value(r0_74508), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t170471, uint32_t(3)); }); Jmax(num(t170473), num(({ const Value t170472[] = {Value((num(o_74503) - b0_74507)), Value(120.0), Value(480.0)}; call(G.ease_28, undefined, t170472, uint32_t(3)); }))); })); Value H8_74510 = ((out7_74509 > 0.0) ? ({ const Value t170474[] = {Value((num(({ const Value t170475 = get(self, NM(32), SITE(111766)); ({ const Value t170476[] = {get(p_74501, NM(81), SITE(111767))}; invoke(t170475, NM(338), SITE(111768), t170476, uint32_t(1)); }); })) - 8.0)), ({ const Value t170477 = self; ({ const Value t170478[] = {get(p_74501, NM(81), SITE(111769))}; invoke(t170477, NM(2940), SITE(111770), t170478, uint32_t(1)); }); }), Value(({ Value t170481 = ({ const Value t170479[] = {Value(r0_74508), Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t170479, uint32_t(3)); }); Jmax(num(t170481), num(({ const Value t170480[] = {Value((num(o_74503) - b0_74507)), Value(200.0), Value(800.0)}; call(G.ease_28, undefined, t170480, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t170474, uint32_t(3)); }) : Value(0.0));
Value u_74512 = ({ const Value t170482[] = {Value((num(k_74506) * std::fabs(num(({ const Value t170483[] = {p_74501, o_74503}; call(G.bow2_2864, undefined, t170483, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_28, undefined, t170482, uint32_t(3)); });
if (less(u_74512, Value(0.02), 0)) {
return f12393(get(p_74501, NM(81), SITE(111771)), f0_74505, out7_74509, H8_74510);
}
double W6_74513 = (num(u_74512) * Jmin(620.0, (0.8 / num(k_74506))));
double a2_74514 = 0.0; double n3_74515 = 0.0;
{ double e_74519 = (-3.0);
for (; (e_74519 <= 3.0); (e_74519 = (e_74519 + 1.0))) {
{
double g_74520 = (1.0 - (std::fabs(e_74519) / 4.5));
(void)(a2_74514 = ({ double t170486 = a2_74514; (t170486 + (g_74520 * num(f12393(({ Value t170485 = get(p_74501, NM(81), SITE(111772)); add(t170485, Value(((e_74519 * W6_74513) / 3.0))); }), f0_74505, out7_74509, H8_74510)))); }));
(void)(n3_74515 = (n3_74515 + g_74520));
}
} }
return Value(({ double t170487 = a2_74514; (t170487 / n3_74515); }));
}
// foot7 100997
Value f12546(Value X_75380, Value o_75381, double dx_75382, Value dy_75383, Value F6_75349, Value land_75355) { 
double r_75384 = 0.0; Value h4_75385 = F6_75349;
{ double e_75386 = 0.0;
for (; (e_75386 < 3.0); (e_75386 = (e_75386 + 1.0))) {
{
(void)(h4_75385 = Value(({ double t172257 = (num(F6_75349) - 0.05); Jmin(t172257, num(({ const Value t172256[] = {add(X_75380, Value((dx_75382 * r_75384))), add(o_75381, Value((num(dy_75383) * r_75384)))}; call(land_75355, undefined, t172256, uint32_t(2)); }))); })));
(void)(r_75384 = f12540(Jmax(0.0, (num(F6_75349) - num(h4_75385)))));
}
} }
return listed({add(X_75380, Value((dx_75382 * r_75384))), add(o_75381, Value((num(dy_75383) * r_75384))), Value((num(h4_75385) - 0.15))});
}
// rise 101020
Value w12548(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_75404 = c.fn->held_()[0]; const Value out7_75396 = c.fn->held_()[1]; const double lat2_75403 = num(c.fn->held_()[2]); const Value sg_75402 = c.fn->held_()[3]; const Value i_75395 = c.fn->held_()[4];  Value X_75415 = c[0]; 
(void)(X_75415 = Value(Jround(num(X_75415))));
Value v_75416 = ({ const Value t172304 = hs_75404; ({ const Value t172305[] = {X_75415}; invoke(t172304, NM(147), SITE(113613), t172305, uint32_t(1)); }); });
if (({ Value t172306 = v_75416; equal(t172306, ({ 0.0; undefined; })); })) {
{
Value p_75417 = ({ const Value t172307 = self; ({ const Value t172308[] = {X_75415, out7_75396}; invoke(t172307, NM(199), SITE(113614), t172308, uint32_t(2)); }); }); double o_75418 = std::fabs(lat2_75403);
(void)(v_75416 = Value(({ Value t172320 = ({ const Value t172309 = self; ({ const Value t172310[] = {({ Obj* t172311 = object(2); copyInto(t172311, p_75417); t172311->put(NM(81), X_75415); Value{t172311}; }), sg_75402, Value(o_75418), ({ const Value t172312 = self; ({ const Value t172313[] = {p_75417, Value(lat2_75403)}; invoke(t172312, NM(2885), SITE(113615), t172313, uint32_t(2)); }); })}; invoke(t172309, NM(726), SITE(113616), t172310, uint32_t(4)); }); }); (num(t172320) - num(({ const Value t172314 = get(self, NM(2882), SITE(113617)); ({ const Value t172315[] = {({ Value t172319 = get(i_75395, NM(2951), SITE(113618)); add(t172319, Value(({ double t172318 = ({ double t172317 = ({ Value t172316 = X_75415; (num(t172316) - num(get(i_75395, NM(76), SITE(113619)))); }); (t172317 - (num(get(i_75395, NM(736), SITE(113620))) / 2.0)); }); (t172318 * (-num(sg_75402))); }))); }), get(i_75395, NM(74), SITE(113621))}; invoke(t172314, NM(6), SITE(113622), t172315, uint32_t(2)); }); }))); })));
(void)({ const Value t172321 = hs_75404; ({ const Value t172322[] = {X_75415, v_75416}; invoke(t172321, NM(150), SITE(113623), t172322, uint32_t(2)); }); });
}
}
return v_75416;
}
// at11 101029
Value w12551(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out7_75396 = c.fn->held_()[0]; const double Y02_75411 = num(c.fn->held_()[1]); const Value up6_75410 = c.fn->held_()[2];  Value X_75420 = c[0]; Value l_75421 = c[1]; 
Value p_75422 = ({ const Value t172325 = self; ({ const Value t172326[] = {X_75420, out7_75396}; invoke(t172325, NM(199), SITE(113627), t172326, uint32_t(2)); }); }); Value o_75423 = ({ const Value t172327[] = {p_75422, l_75421}; call(G.bow2_2864, undefined, t172327, uint32_t(2)); });
return listed({({ Value t172328 = get(p_75422, NM(0), SITE(113628)); add(t172328, Value((num(get(p_75422, NM(99), SITE(113629))) * num(o_75423)))); }), ({ Value t172329 = get(p_75422, NM(74), SITE(113630)); add(t172329, Value((num(get(p_75422, NM(86), SITE(113631))) * num(o_75423)))); }), add(Value(Y02_75411), ({ const Value t172330[] = {X_75420}; call(up6_75410, undefined, t172330, uint32_t(1)); }))});
}
// function 102709
Value w12655(const Call& c) { Globals& G = *now_; (void)c;   const Value p_75950 = c.fn->held_()[0]; const Value n3_75952 = c.fn->held_()[1]; Box* t_75951 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_75953 = c[0]; Value i_75954 = c[1]; 
Value a2_75955 = element(p_75950, Jmod((num(add(i_75954, n3_75952)) - 1.0), num(n3_75952))); Value b_75956 = element(p_75950, Jmod(num(add(i_75954, Value(1.0))), num(n3_75952)));
(void)(t_75951->v = ({ Value t173445 = t_75951->v; add(t173445, ({ Value t173444 = (truthy(i_75954) ? TX(1751) : TX(2295)); add(t173444, (truthy(element(q2_75953, 2.0)) ? glue({f12656(a2_75955, q2_75953), TX(8002), ({ const Value t173440[] = {element(q2_75953, 0.0)}; call(G.N4_3159, undefined, t173440, uint32_t(1)); }), TX(25), ({ const Value t173441[] = {element(q2_75953, 1.0)}; call(G.N4_3159, undefined, t173441, uint32_t(1)); }), TX(183), f12656(b_75956, q2_75953), TX(183)}) : glue({({ const Value t173442[] = {element(q2_75953, 0.0)}; call(G.N4_3159, undefined, t173442, uint32_t(1)); }), TX(25), ({ const Value t173443[] = {element(q2_75953, 1.0)}; call(G.N4_3159, undefined, t173443, uint32_t(1)); }), TX(183)}))); })); }));
return undefined;
}
// sec 102724
Value w12661(const Call& c) { (void)c;     Value p_75989 = restArgs(c, 0); 
Value o_75990 = Value(array());
(void)({ const Value t173478 = p_75989; ({ const Value t173479[] = {Value(function(w12662, "", 2, {p_75989, o_75990}, 2))}; invoke(t173478, NM(12), SITE(114669), t173479, uint32_t(1)); }); });
return o_75990;
}
// below 102820
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76022 = c[0]; Value w_76023 = c[1]; Value y_76024 = c[2]; Value t173567 = c[3]; if (t173567.undef()) t173567 = Value(12.0); Value h4_76025 = t173567; 
(void)({ const Value t173568 = P14_76022; ({ const Value t173569[] = {({ const Value t173570[] = {Value((-num(w_76023))), y_76024, w_76023, add(add(y_76024, h4_76025), Value(14.0)), Value(3.0)}; call(G.bx_3162, undefined, t173570, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t173568, NM(154), SITE(114701), t173569, uint32_t(2)); }); });
return undefined;
}
// lid 103439
Value w12715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76129 = c[0]; 
(void)({ const Value t174048[] = {P14_76129, G.PATOKA_3202, ({ const Value t174049 = get(get(P14_76129, NM(80), SITE(114843)), NM(533), SITE(114844)); truthy(t174049) ? t174049 : TX(272); })}; call(G.livery_3195, undefined, t174048, uint32_t(3)); });
(void)({ const Value t174050 = P14_76129; ({ const Value t174051[] = {({ const Value t174052[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t174052, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t174050, NM(192), SITE(114845), t174051, uint32_t(4)); }); });
return undefined;
}
// lid 103916
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76234 = c[0]; 
(void)({ const Value t174569 = P14_76234; ({ const Value t174570[] = {({ const Value t174571[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3162, undefined, t174571, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t174569, NM(154), SITE(114984), t174570, uint32_t(3)); }); });
return undefined;
}
// nose 104167
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76266 = c[0]; 
(void)({ Value t174896 = ({ const Value t174895[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3161, undefined, t174895, uint32_t(4)); }); f4036(P14_76266, t174896, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t174897 = P14_76266; ({ const Value t174898[] = {TX(1711), ({ const Value t174899[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3161, undefined, t174899, uint32_t(4)); })}; invoke(t174897, NM(217), SITE(115072), t174898, uint32_t(2)); }); });
Value d_76267 = ({ const Value t174900[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174900, uint32_t(7)); });
(void)({ const Value t174901[] = {P14_76266, d_76267, Value(72.0), Value(86.0)}; call(G.hole2_3187, undefined, t174901, uint32_t(4)); });
(void)({ const Value t174902[] = {P14_76266, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2336), Value(0.7), Value(1.6)}; call(G.slats_3186, undefined, t174902, uint32_t(9)); });
(void)({ const Value t174903 = P14_76266; ({ const Value t174904[] = {({ const Value t174905[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3163, undefined, t174905, uint32_t(4)); }), TX(1408)}; invoke(t174903, NM(169), SITE(115073), t174904, uint32_t(2)); }); });
(void)f4048(P14_76266, 66.0, 42.0, 3.8);
return undefined;
}
// back 104399
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76307 = c[0]; 
Value top2_76308 = ({ const Value t175143[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175143, uint32_t(7)); });
(void)({ const Value t175144 = P14_76307; ({ const Value t175145[] = {top2_76308, Value(0.5), TX(2299), Value(0.4)}; invoke(t175144, NM(156), SITE(115143), t175145, uint32_t(4)); }); });
(void)({ const Value t175146 = P14_76307; ({ const Value t175147[] = {({ const Value t175148[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3162, undefined, t175148, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175146, NM(154), SITE(115144), t175147, uint32_t(2)); }); });
(void)({ const Value t175149 = P14_76307; ({ const Value t175150[] = {({ const Value t175151[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3162, undefined, t175151, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1430), Value(0.35)}), listed({Value(1.0), TX(1430), Value(0.35)})})}; invoke(t175149, NM(192), SITE(115145), t175150, uint32_t(4)); }); });
for (Walk t175152(listed({listed({TX(142), Value(88.0)}), listed({TX(1711), Value(64.0)})})); t175152.next();) { const Value t175153 = listOf(t175152.now()); Value k_76309 = element(t175153, 0.0); Value x_76310 = element(t175153, 1.0);
{
(void)({ const Value t175154 = P14_76307; ({ const Value t175155[] = {({ const Value t175156[] = {x_76310, Value(279.0), Value(11.6)}; call(G.ov_3163, undefined, t175156, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175154, NM(169), SITE(115146), t175155, uint32_t(2)); }); });
(void)({ const Value t175157 = P14_76307; ({ const Value t175158[] = {({ const Value t175159[] = {x_76310, Value(279.0), Value(9.0)}; call(G.ov_3163, undefined, t175159, uint32_t(3)); }), (equal(k_76309, TX(142)) ? TX(22) : TX(1410))}; invoke(t175157, NM(169), SITE(115147), t175158, uint32_t(2)); }); });
(void)({ const Value t175160 = P14_76307; ({ const Value t175161[] = {({ const Value t175162[] = {x_76310, Value(279.0), Value(9.0)}; call(G.ov_3163, undefined, t175162, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175160, NM(1710), SITE(115148), t175161, uint32_t(4)); }); });
}
}
(void)({ const Value t175163 = P14_76307; ({ const Value t175164[] = {({ const Value t175165[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3162, undefined, t175165, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.9)}; invoke(t175163, NM(156), SITE(115149), t175164, uint32_t(4)); }); });
(void)({ const Value t175166[] = {P14_76307, ({ const Value t175167[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3162, undefined, t175167, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one5_3205, undefined, t175166, uint32_t(5)); });
(void)({ const Value t175168[] = {P14_76307, ({ const Value t175169[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3162, undefined, t175169, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one5_3205, undefined, t175168, uint32_t(5)); });
(void)({ const Value t175170 = P14_76307; ({ const Value t175171[] = {({ const Value t175172[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3162, undefined, t175172, uint32_t(4)); }), TX(1430)}; invoke(t175170, NM(154), SITE(115150), t175171, uint32_t(2)); }); });
(void)({ const Value t175173 = P14_76307; ({ const Value t175174[] = {({ const Value t175175[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3162, undefined, t175175, uint32_t(5)); }), TX(2304)}; invoke(t175173, NM(154), SITE(115151), t175174, uint32_t(2)); }); });
(void)({ const Value t175176[] = {P14_76307, ({ const Value t175177[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3162, undefined, t175177, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3204, undefined, t175176, uint32_t(5)); });
for (Walk t175178(listed({listed({TX(23), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1711), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2329), Value(82.0), Value(146.0), Value(6.4)})})); t175178.next();) { const Value t175179 = listOf(t175178.now()); Value k_76311 = element(t175179, 0.0); Value x_76312 = element(t175179, 1.0); Value y_76313 = element(t175179, 2.0); Value r_76314 = element(t175179, 3.0);
{
(void)({ const Value t175180 = P14_76307; ({ const Value t175181[] = {({ const Value t175182[] = {x_76312, y_76313, add(r_76314, Value(1.4))}; call(G.ov_3163, undefined, t175182, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175180, NM(169), SITE(115152), t175181, uint32_t(2)); }); });
(void)({ const Value t175183 = P14_76307; ({ const Value t175184[] = {k_76311, ({ const Value t175185[] = {x_76312, y_76313, r_76314}; call(G.ov_3163, undefined, t175185, uint32_t(3)); })}; invoke(t175183, NM(217), SITE(115153), t175184, uint32_t(2)); }); });
if (truthy(({ const Value t175186[] = {P14_76307}; call(G.dim4_3171, undefined, t175186, uint32_t(1)); }))) {
(void)({ const Value t175187 = P14_76307; ({ const Value t175188[] = {({ const Value t175189[] = {x_76312, y_76313, r_76314}; call(G.ov_3163, undefined, t175189, uint32_t(3)); }), Value((num(y_76313) - num(r_76314))), add(y_76313, r_76314), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175187, NM(1710), SITE(115154), t175188, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175190 = P14_76307; ({ const Value t175191[] = {({ const Value t175192[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3163, undefined, t175192, uint32_t(3)); }), TX(22)}; invoke(t175190, NM(169), SITE(115155), t175191, uint32_t(2)); }); });
(void)({ const Value t175193 = P14_76307; ({ const Value t175194[] = {({ const Value t175195[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175195, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175193, NM(154), SITE(115156), t175194, uint32_t(2)); }); });
(void)({ const Value t175196 = P14_76307; ({ const Value t175197[] = {({ const Value t175198[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175198, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175196, NM(192), SITE(115157), t175197, uint32_t(4)); }); });
(void)({ const Value t175199 = P14_76307; ({ const Value t175200[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t175199, NM(542), SITE(115158), t175200, uint32_t(4)); }); });
(void)({ const Value t175201 = P14_76307; ({ const Value t175202[] = {({ const Value t175203[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3162, undefined, t175203, uint32_t(5)); }), TX(22)}; invoke(t175201, NM(154), SITE(115159), t175202, uint32_t(2)); }); });
(void)({ const Value t175204[] = {P14_76307, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3177, undefined, t175204, uint32_t(4)); });
return undefined;
}
// function 104530
Value w12795(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76331 = c.fn->held_()[0];   
return ({ const Value t175364[] = {P14_76331, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3173, undefined, t175364, uint32_t(5)); });
}
// lamps 105677
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76529 = c[0]; 
(void)({ const Value t176465 = P15_76529; ({ const Value t176466[] = {({ const Value t176467[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3162, undefined, t176467, uint32_t(5)); }), TX(2304)}; invoke(t176465, NM(169), SITE(115533), t176466, uint32_t(2)); }); });
for (Walk t176468(listed({Value(82.0), Value(103.0)})); t176468.next();) { Value x_76530 = t176468.now();
(void)f4035(P15_76529, TX(166), x_76530, 105.0, 8.6, TX(1407), undefined);
}
(void)({ const Value t176469 = P15_76529; ({ const Value t176470[] = {TX(1711), ({ const Value t176471[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3162, undefined, t176471, uint32_t(5)); })}; invoke(t176469, NM(217), SITE(115534), t176470, uint32_t(2)); }); });
return undefined;
}
// mooncar 106853
Value w12962(const Call& c) { (void)c;     Value q2_76769 = c[0]; 
return f4050(({ Obj* t177943 = object(4); t177943->put(NM(107), Value(0.7)); t177943->put(NM(625), Value(100.0)); copyInto(t177943, q2_76769); t177943->put(NM(1577), ({ Obj* t177944 = object(2); t177944->put(NM(1003), listed({TX(7210), TX(8301)})); copyInto(t177944, ({ const Value t177945 = get(q2_76769, NM(1577), SITE(116025)); truthy(t177945) ? t177945 : Value(object()); })); Value{t177944}; })); Value{t177943}; }));
}
// back 107310
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76854 = c[0]; 
for (Walk t178385(listed({Value((-34.0)), Value(34.0)})); t178385.next();) { Value x_76856 = t178385.now();
{
(void)f4084(P14_76854, x_76856, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t178386 = P14_76854; ({ const Value t178387[] = {({ const Value t178388[] = {Value((num(x_76856) - 25.0)), Value(72.0), add(x_76856, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178388, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t178386, NM(154), SITE(116162), t178387, uint32_t(2)); }); });
{ double i_76857 = 0.0;
for (; (i_76857 < 5.0); (i_76857 = (i_76857 + 1.0))) {
(void)({ const Value t178390 = P14_76854; ({ const Value t178391[] = {glue({TX(2295), Value((num(x_76856) - 23.0)), TX(25), Value((80.0 + (i_76857 * 9.0))), TX(2296), add(x_76856, Value(23.0)), TX(25), Value((80.0 + (i_76857 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t178390, NM(156), SITE(116163), t178391, uint32_t(4)); }); });
} }
(void)({ const Value t178392 = P14_76854; ({ const Value t178393[] = {({ const Value t178394[] = {Value((num(x_76856) - 25.0)), Value(72.0), add(x_76856, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178394, uint32_t(5)); }), Value(2.2), TX(2336), Value(1.0)}; invoke(t178392, NM(156), SITE(116164), t178393, uint32_t(4)); }); });
}
}
Value t_76855 = ({ const Value t178395[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3162, undefined, t178395, uint32_t(5)); });
(void)({ const Value t178396 = P14_76854; ({ const Value t178397[] = {t_76855, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t178396, NM(154), SITE(116165), t178397, uint32_t(2)); }); });
(void)({ const Value t178398 = P14_76854; ({ const Value t178399[] = {t_76855, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178398, NM(192), SITE(116166), t178399, uint32_t(4)); }); });
for (Walk t178400(listed({Value((-20.0)), Value(18.0)})); t178400.next();) { Value x_76858 = t178400.now();
(void)({ const Value t178401 = P14_76854; ({ const Value t178402[] = {glue({TX(2295), x_76858, TX(8320), add(x_76858, Value(3.0)), TX(8321)}), Value(0.6), TX(1408), Value(0.4)}; invoke(t178401, NM(156), SITE(116167), t178402, uint32_t(4)); }); });
}
(void)({ const Value t178403 = P14_76854; ({ const Value t178404[] = {t_76855, Value(0.6), TX(1408), Value(0.7)}; invoke(t178403, NM(156), SITE(116168), t178404, uint32_t(4)); }); });
(void)({ const Value t178405[] = {P14_76854, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(8214), Value(false), Value(2.0)}; call(G.lam_5878, undefined, t178405, uint32_t(5)); });
(void)({ const Value t178406 = P14_76854; ({ const Value t178407[] = {({ const Value t178408[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3162, undefined, t178408, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t178406, NM(154), SITE(116169), t178407, uint32_t(3)); }); });
return undefined;
}
// function 107673
Value w13038(const Call& c) { (void)c;   const Value P14_76917 = c.fn->held_()[0];   
return f4074(P14_76917, 124.0, 138.0, 112.0);
}
// memo 107712
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value k_76922 = c[0]; Value f3_76923 = c[1]; 
Value v_76924 = ({ const Value t178790 = G.kept10_3287; ({ const Value t178791[] = {k_76922}; invoke(t178790, NM(147), SITE(116273), t178791, uint32_t(1)); }); });
if (!truthy(v_76924)) {
(void)({ const Value t178792 = G.kept10_3287; ({ const Value t178793[] = {k_76922, (v_76924 = call(f3_76923, undefined, nullptr, uint32_t(0)))}; invoke(t178792, NM(150), SITE(116274), t178793, uint32_t(2)); }); });
}
return v_76924;
}
// function 107718
Value w13043(const Call& c) { (void)c;     Value q2_76927 = c[0]; 
Value hard_76928 = ({ const Value t178799 = q2_76927; ({ const Value t178800[] = {TX(1380)}; invoke(t178799, NM(1028), SITE(116278), t178800, uint32_t(1)); }); }); const Value t178807 = listOf(({ const Value t178805 = ({ const Value t178803 = ({ const Value t178801 = q2_76927; ({ const Value t178802[] = {TX(1380), TX(26)}; invoke(t178801, NM(1497), SITE(116279), t178802, uint32_t(2)); }); }); ({ const Value t178804[] = {TX(25)}; invoke(t178803, NM(45), SITE(116280), t178804, uint32_t(1)); }); }); ({ const Value t178806[] = {global(NM(1012), SITE(116281))}; invoke(t178805, NM(41), SITE(116282), t178806, uint32_t(1)); }); })); Value x_76929 = element(t178807, 0.0); Value y_76930 = element(t178807, 1.0);
return made(SHAPE(1886), {x_76929, y_76930, hard_76928});
}
// draw 108459
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77103 = c[0]; 
Value R3_77104 = ({ const Value t180330[] = {TX(8697)}; call(G.m_3292, undefined, t180330, uint32_t(1)); });
(void)({ const Value t180331 = P14_77103; ({ const Value t180332[] = {R3_77104, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t180331, NM(156), SITE(116805), t180332, uint32_t(4)); }); });
(void)({ const Value t180333 = P14_77103; ({ const Value t180334[] = {R3_77104, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t180333, NM(156), SITE(116806), t180334, uint32_t(4)); }); });
(void)({ const Value t180335 = P14_77103; ({ const Value t180336[] = {({ const Value t180337[] = {TX(8698)}; call(G.s_3291, undefined, t180337, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t180335, NM(1709), SITE(116807), t180336, uint32_t(4)); }); });
(void)({ const Value t180338 = P14_77103; ({ const Value t180339[] = {({ const Value t180340[] = {TX(8699)}; call(G.s_3291, undefined, t180340, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180338, NM(169), SITE(116808), t180339, uint32_t(2)); }); });
(void)({ const Value t180341 = P14_77103; ({ const Value t180342[] = {({ const Value t180343[] = {TX(8700)}; call(G.s_3291, undefined, t180343, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t180341, NM(169), SITE(116809), t180342, uint32_t(2)); }); });
(void)({ const Value t180344 = P14_77103; ({ const Value t180345[] = {({ const Value t180346[] = {TX(8700)}; call(G.s_3291, undefined, t180346, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t180344, NM(1709), SITE(116810), t180345, uint32_t(4)); }); });
(void)({ const Value t180347 = P14_77103; ({ const Value t180348[] = {TX(8701), Value(0.3), TX(1408), Value(0.8)}; invoke(t180347, NM(1709), SITE(116811), t180348, uint32_t(4)); }); });
(void)({ const Value t180349 = P14_77103; ({ const Value t180350[] = {({ const Value t180351[] = {TX(8702)}; call(G.s_3291, undefined, t180351, uint32_t(1)); }), TX(1408)}; invoke(t180349, NM(169), SITE(116812), t180350, uint32_t(2)); }); });
(void)({ const Value t180352 = P14_77103; ({ const Value t180353[] = {({ const Value t180354[] = {TX(8703)}; call(G.s_3291, undefined, t180354, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t180352, NM(154), SITE(116813), t180353, uint32_t(2)); }); });
(void)({ const Value t180355 = P14_77103; ({ const Value t180356[] = {({ const Value t180357[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box4_3295, undefined, t180357, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t180355, NM(154), SITE(116814), t180356, uint32_t(2)); }); });
(void)({ const Value t180358 = P14_77103; ({ const Value t180359[] = {({ const Value t180360[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box4_3295, undefined, t180360, uint32_t(5)); }), TX(22)}; invoke(t180358, NM(154), SITE(116815), t180359, uint32_t(2)); }); });
Value H5_77105 = ({ const Value t180361[] = {TX(8704)}; call(G.m_3292, undefined, t180361, uint32_t(1)); });
(void)({ const Value t180362 = P14_77103; ({ const Value t180363[] = {H5_77105, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t180362, NM(154), SITE(116816), t180363, uint32_t(2)); }); });
(void)({ const Value t180364 = P14_77103; ({ const Value t180365[] = {H5_77105, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t180364, NM(192), SITE(116817), t180365, uint32_t(4)); }); });
(void)({ const Value t180366 = P14_77103; ({ const Value t180367[] = {H5_77105, Value(0.35), TX(1408), Value(0.8)}; invoke(t180366, NM(156), SITE(116818), t180367, uint32_t(4)); }); });
Value I2_77106 = ({ const Value t180368[] = {TX(8705)}; call(G.m_3292, undefined, t180368, uint32_t(1)); });
(void)({ const Value t180369 = P14_77103; ({ const Value t180370[] = {I2_77106, Value(0.35), TX(1408), Value(0.75)}; invoke(t180369, NM(156), SITE(116819), t180370, uint32_t(4)); }); });
return undefined;
}
// draw 110883
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77815 = c[0]; 
Value c2_77816 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t185330[] = {P14_77815, Value(5.0)}; call(G.stalks_3330, undefined, t185330, uint32_t(2)); });
for (Walk t185331(listed({Value((-1.0)), Value(1.0)})); t185331.next();) { Value k_77818 = t185331.now();
{
(void)({ const Value t185332[] = {P14_77815, listed({listed({Value((num(k_77818) * 6.0)), Value(1.0)}), listed({Value((num(k_77818) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_77816}; call(G.spoke2_3328, undefined, t185332, uint32_t(5)); });
(void)({ const Value t185333[] = {P14_77815, listed({listed({Value((num(k_77818) * 3.4)), Value((-4.0))}), listed({Value((num(k_77818) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_77816}; call(G.spoke2_3328, undefined, t185333, uint32_t(5)); });
}
}
(void)({ const Value t185334[] = {P14_77815, Value(18.6), Value(3.2), c2_77816}; call(G.rim2_3327, undefined, t185334, uint32_t(4)); });
Value h4_77817 = ({ const Value t185335[] = {TX(9607)}; call(G.half2_3316, undefined, t185335, uint32_t(1)); });
(void)({ const Value t185336 = P14_77815; ({ const Value t185337[] = {h4_77817, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t185336, NM(192), SITE(118515), t185337, uint32_t(4)); }); });
(void)({ const Value t185338 = P14_77815; ({ const Value t185339[] = {h4_77817, Value(0.4), TX(1408), Value(0.8)}; invoke(t185338, NM(156), SITE(118516), t185339, uint32_t(4)); }); });
(void)({ const Value t185340 = P14_77815; ({ const Value t185341[] = {({ const Value t185342[] = {TX(9608)}; call(G.run4_3319, undefined, t185342, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t185340, NM(1709), SITE(118517), t185341, uint32_t(4)); }); });
(void)({ const Value t185343 = P14_77815; ({ const Value t185344[] = {({ const Value t185345[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t185345, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t185343, NM(156), SITE(118518), t185344, uint32_t(4)); }); });
return undefined;
}
// draw 111015
Value w13187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77833 = c[0]; 
Value c2_77834 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_77835 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t185614[] = {P14_77833, Value(4.0)}; call(G.stalks_3330, undefined, t185614, uint32_t(2)); });
for (Walk t185615(listed({Value((-1.0)), Value(1.0)})); t185615.next();) { Value k_77838 = t185615.now();
{
(void)({ const Value t185616[] = {P14_77833, listed({listed({Value((num(k_77838) * 5.0)), Value((-1.2))}), listed({Value((num(k_77838) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_77834}; call(G.spoke2_3328, undefined, t185616, uint32_t(5)); });
(void)({ const Value t185617[] = {P14_77833, listed({listed({Value((num(k_77838) * 9.4)), Value((-3.6))}), listed({Value((num(k_77838) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_77835}; call(G.spoke2_3328, undefined, t185617, uint32_t(5)); });
}
}
(void)({ const Value t185618[] = {P14_77833, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_77834}; call(G.spoke2_3328, undefined, t185618, uint32_t(5)); });
(void)({ const Value t185619[] = {P14_77833, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_77835}; call(G.spoke2_3328, undefined, t185619, uint32_t(5)); });
(void)({ const Value t185620[] = {P14_77833, Value(18.6), Value(3.2), c2_77834}; call(G.rim2_3327, undefined, t185620, uint32_t(4)); });
Value h4_77836 = ({ const Value t185621[] = {TX(9674)}; call(G.shut_3318, undefined, t185621, uint32_t(1)); });
(void)({ const Value t185622 = P14_77833; ({ const Value t185623[] = {h4_77836, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t185622, NM(192), SITE(118605), t185623, uint32_t(4)); }); });
(void)({ const Value t185624 = P14_77833; ({ const Value t185625[] = {h4_77836, Value(0.4), TX(1408), Value(0.7)}; invoke(t185624, NM(156), SITE(118606), t185625, uint32_t(4)); }); });
Value q2_77837 = ({ const Value t185626[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t185626, uint32_t(5)); });
(void)({ const Value t185627 = P14_77833; ({ const Value t185628[] = {q2_77837, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t185627, NM(154), SITE(118607), t185628, uint32_t(2)); }); });
(void)({ const Value t185629 = P14_77833; ({ const Value t185630[] = {q2_77837, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t185629, NM(156), SITE(118608), t185630, uint32_t(4)); }); });
return undefined;
}
// round11 112366
Value w13241(const Call& c) { (void)c;     Value P14_78088 = c[0]; Value d_78089 = c[1]; Value w_78090 = c[2]; Value y02_78091 = c[3]; Value y12_78092 = c[4]; Value t188241 = c[5]; if (t188241.undef()) t188241 = Value(1.0); Value k_78093 = t188241; 
(void)({ const Value t188242 = P14_78088; ({ const Value t188243[] = {d_78089, y02_78091, y12_78092, listed({listed({Value(0.0), TX(1621), Value((0.7 * num(k_78093)))}), listed({Value(0.2), TX(1621), Value((0.24 * num(k_78093)))}), listed({Value(0.46), TX(1621), Value(0.0)}), listed({Value(0.74), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value((0.4 * num(k_78093)))})})}; invoke(t188242, NM(192), SITE(119476), t188243, uint32_t(4)); }); });
for (Walk t188244(listed({Value(1.0), Value((-1.0))})); t188244.next();) { Value s2_78094 = t188244.now();
(void)({ const Value t188245 = P14_78088; ({ const Value t188246[] = {d_78089, Value(((num(s2_78094) * num(w_78090)) * 0.7)), Value((num(s2_78094) * num(w_78090))), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.6), TX(1621), Value((0.16 * num(k_78093)))}), listed({Value(1.0), TX(1621), Value((0.55 * num(k_78093)))})})}; invoke(t188245, NM(1708), SITE(119477), t188246, uint32_t(4)); }); });
}
return undefined;
}
// rear 112427
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78146 = c[0]; 
Value D9_78147 = ({ const Value t188311[] = {G.B9_3378}; call(G.sym_3368, undefined, t188311, uint32_t(1)); });
(void)({ const Value t188312 = P14_78146; ({ const Value t188313[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t188312, NM(513), SITE(119495), t188313, uint32_t(3)); }); });
(void)({ const Value t188314[] = {P14_78146, Value(124.0), Value(13.0), Value(27.0)}; call(G.under5_3374, undefined, t188314, uint32_t(4)); });
(void)({ const Value t188315 = P14_78146; ({ const Value t188316[] = {D9_78147}; invoke(t188315, NM(154), SITE(119496), t188316, uint32_t(1)); }); });
(void)({ const Value t188317[] = {P14_78146, D9_78147, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3372, undefined, t188317, uint32_t(5)); });
(void)({ const Value t188318[] = {P14_78146, D9_78147, Value(57.0), Value(61.0), Value(65.5), TX(1339), Value(0.6)}; call(G.band4_3373, undefined, t188318, uint32_t(7)); });
(void)({ const Value t188319[] = {P14_78146, D9_78147, Value(41.0), Value(47.0), Value(57.0), TX(1400), Value(0.34)}; call(G.band4_3373, undefined, t188319, uint32_t(7)); });
(void)({ const Value t188320[] = {P14_78146, D9_78147, Value(35.5), Value(40.0), Value(40.8), TX(1339), Value(0.4)}; call(G.band4_3373, undefined, t188320, uint32_t(7)); });
(void)({ const Value t188321[] = {P14_78146, TX(10147), TX(10148), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t188321, uint32_t(6)); });
(void)({ const Value t188322 = P14_78146; ({ const Value t188323[] = {TX(10149), TX(1408), Value(0.55)}; invoke(t188322, NM(154), SITE(119497), t188323, uint32_t(3)); }); });
Value S37_78148 = TX(10150);
(void)({ const Value t188324 = P14_78146; ({ const Value t188325[] = {S37_78148}; invoke(t188324, NM(154), SITE(119498), t188325, uint32_t(1)); }); });
(void)({ const Value t188326 = P14_78146; ({ const Value t188327[] = {S37_78148, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.3)}), listed({Value(0.75), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t188326, NM(192), SITE(119499), t188327, uint32_t(4)); }); });
(void)({ const Value t188328 = P14_78146; ({ const Value t188329[] = {TX(10151), Value(0.5), TX(2299), Value(0.75)}; invoke(t188328, NM(156), SITE(119500), t188329, uint32_t(4)); }); });
(void)({ const Value t188330 = P14_78146; ({ const Value t188331[] = {TX(10152), Value(0.35), TX(2299), Value(0.35)}; invoke(t188330, NM(156), SITE(119501), t188331, uint32_t(4)); }); });
(void)({ const Value t188332 = P14_78146; ({ const Value t188333[] = {({ const Value t188334[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box6_3371, undefined, t188334, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188332, NM(154), SITE(119502), t188333, uint32_t(3)); }); });
(void)({ const Value t188335 = P14_78146; ({ const Value t188336[] = {TX(1405), ({ const Value t188337[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box6_3371, undefined, t188337, uint32_t(5)); })}; invoke(t188335, NM(217), SITE(119503), t188336, uint32_t(2)); }); });
(void)({ const Value t188338 = P14_78146; ({ const Value t188339[] = {TX(10153), Value(0.9), TX(1408), Value(1.0)}; invoke(t188338, NM(156), SITE(119504), t188339, uint32_t(4)); }); });
(void)({ const Value t188340 = P14_78146; ({ const Value t188341[] = {TX(10154), Value(0.7), TX(1408), Value(0.9)}; invoke(t188340, NM(156), SITE(119505), t188341, uint32_t(4)); }); });
(void)({ const Value t188342 = P14_78146; ({ const Value t188343[] = {({ const Value t188344[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3370, undefined, t188344, uint32_t(3)); }), TX(1408)}; invoke(t188342, NM(154), SITE(119506), t188343, uint32_t(2)); }); });
(void)({ const Value t188345 = P14_78146; ({ const Value t188346[] = {TX(10155), Value(0.55), TX(2299), Value(0.85)}; invoke(t188345, NM(1709), SITE(119507), t188346, uint32_t(4)); }); });
(void)({ const Value t188347 = P14_78146; ({ const Value t188348[] = {TX(10156), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t188347, NM(1710), SITE(119508), t188348, uint32_t(4)); }); });
Value H5_78149 = ({ const Value t188349[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box6_3371, undefined, t188349, uint32_t(5)); });
(void)({ const Value t188350 = P14_78146; ({ const Value t188351[] = {H5_78149}; invoke(t188350, NM(154), SITE(119509), t188351, uint32_t(1)); }); });
(void)({ const Value t188352 = P14_78146; ({ const Value t188353[] = {H5_78149, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188352, NM(192), SITE(119510), t188353, uint32_t(4)); }); });
(void)({ const Value t188354 = P14_78146; ({ const Value t188355[] = {TX(10157), Value(0.5), TX(2299), Value(0.7)}; invoke(t188354, NM(156), SITE(119511), t188355, uint32_t(4)); }); });
(void)({ const Value t188356 = P14_78146; ({ const Value t188357[] = {H5_78149, Value(0.35), TX(2299), Value(0.4)}; invoke(t188356, NM(156), SITE(119512), t188357, uint32_t(4)); }); });
(void)({ const Value t188358 = P14_78146; ({ const Value t188359[] = {({ const Value t188360[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3370, undefined, t188360, uint32_t(3)); }), TX(2299)}; invoke(t188358, NM(154), SITE(119513), t188359, uint32_t(2)); }); });
(void)({ const Value t188361 = P14_78146; ({ const Value t188362[] = {({ const Value t188363[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box6_3371, undefined, t188363, uint32_t(5)); }), TX(1408)}; invoke(t188361, NM(154), SITE(119514), t188362, uint32_t(2)); }); });
(void)({ const Value t188364 = P14_78146; ({ const Value t188365[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t188364, NM(542), SITE(119515), t188365, uint32_t(4)); }); });
Value L2_78150 = TX(10158);
(void)({ const Value t188366 = P14_78146; ({ const Value t188367[] = {L2_78150, TX(1408)}; invoke(t188366, NM(169), SITE(119516), t188367, uint32_t(2)); }); });
(void)({ const Value t188368 = P14_78146; ({ const Value t188369[] = {TX(23), L2_78150, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t188368, NM(217), SITE(119517), t188369, uint32_t(3)); }); });
(void)({ const Value t188370 = P14_78146; ({ const Value t188371[] = {L2_78150, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(0.62), TX(1408), Value(0.22)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t188370, NM(1710), SITE(119518), t188371, uint32_t(4)); }); });
(void)({ const Value t188372 = P14_78146; ({ const Value t188373[] = {TX(1711), TX(10159), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t188372, NM(217), SITE(119519), t188373, uint32_t(3)); }); });
(void)({ const Value t188374 = P14_78146; ({ const Value t188375[] = {({ const Value t188376[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3370, undefined, t188376, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t188374, NM(169), SITE(119520), t188375, uint32_t(2)); }); });
(void)({ const Value t188377 = P14_78146; ({ const Value t188378[] = {TX(2329), ({ const Value t188379[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3370, undefined, t188379, uint32_t(3)); })}; invoke(t188377, NM(217), SITE(119521), t188378, uint32_t(2)); }); });
for (Walk t188380(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t188380.next();) { Value y_78151 = t188380.now();
(void)({ const Value t188381 = P14_78146; ({ const Value t188382[] = {glue({TX(10160), y_78151, TX(10161), y_78151}), Value(0.35), TX(2318), Value(0.6)}; invoke(t188381, NM(1709), SITE(119522), t188382, uint32_t(4)); }); });
}
(void)({ const Value t188383 = P14_78146; ({ const Value t188384[] = {TX(10162), Value(0.3), TX(1408), Value(0.5)}; invoke(t188383, NM(1709), SITE(119523), t188384, uint32_t(4)); }); });
(void)({ const Value t188385 = P14_78146; ({ const Value t188386[] = {L2_78150, Value(0.5), TX(2299), Value(0.8)}; invoke(t188385, NM(1709), SITE(119524), t188386, uint32_t(4)); }); });
(void)({ const Value t188387 = P14_78146; ({ const Value t188388[] = {TX(10163), Value(0.5), TX(2299), Value(0.8)}; invoke(t188387, NM(1709), SITE(119525), t188388, uint32_t(4)); }); });
(void)({ const Value t188389 = P14_78146; ({ const Value t188390[] = {TX(10164), Value(0.5), TX(2299), Value(0.7)}; invoke(t188389, NM(156), SITE(119526), t188390, uint32_t(4)); }); });
(void)({ const Value t188391 = P14_78146; ({ const Value t188392[] = {TX(10165), Value(0.45), TX(2299), Value(0.4)}; invoke(t188391, NM(156), SITE(119527), t188392, uint32_t(4)); }); });
(void)({ const Value t188393 = P14_78146; ({ const Value t188394[] = {TX(10166), TX(1408)}; invoke(t188393, NM(154), SITE(119528), t188394, uint32_t(2)); }); });
(void)({ const Value t188395 = P14_78146; ({ const Value t188396[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t188395, NM(709), SITE(119529), t188396, uint32_t(5)); }); });
(void)({ const Value t188397 = P14_78146; ({ const Value t188398[] = {TX(10167), Value(0.5), TX(2299), Value(0.6)}; invoke(t188397, NM(1709), SITE(119530), t188398, uint32_t(4)); }); });
return undefined;
}
// rear 112755
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78198 = c[0]; 
Value D9_78199 = ({ const Value t188835[] = {G.B19_3382}; call(G.sym_3368, undefined, t188835, uint32_t(1)); });
(void)({ const Value t188836 = P14_78198; ({ const Value t188837[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t188836, NM(513), SITE(119714), t188837, uint32_t(3)); }); });
(void)({ const Value t188838[] = {P14_78198, Value(128.0), Value(12.0), Value(25.0)}; call(G.under5_3374, undefined, t188838, uint32_t(4)); });
(void)({ const Value t188839 = P14_78198; ({ const Value t188840[] = {TX(10275), TX(2317)}; invoke(t188839, NM(154), SITE(119715), t188840, uint32_t(2)); }); });
(void)({ const Value t188841 = P14_78198; ({ const Value t188842[] = {D9_78199}; invoke(t188841, NM(154), SITE(119716), t188842, uint32_t(1)); }); });
(void)({ const Value t188843[] = {P14_78198, D9_78199, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3372, undefined, t188843, uint32_t(5)); });
(void)({ const Value t188844[] = {P14_78198, D9_78199, Value(60.0), Value(63.4), Value(66.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t188844, uint32_t(7)); });
(void)({ const Value t188845[] = {P14_78198, D9_78199, Value(34.0), Value(42.0), Value(54.0), TX(1400), Value(0.34)}; call(G.band4_3373, undefined, t188845, uint32_t(7)); });
Value W6_78200 = TX(10276);
(void)({ const Value t188846[] = {P14_78198, W6_78200, TX(10277), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t188846, uint32_t(6)); });
(void)({ const Value t188847 = P14_78198; ({ const Value t188848[] = {W6_78200, Value(0.45), TX(2299), Value(0.6)}; invoke(t188847, NM(156), SITE(119717), t188848, uint32_t(4)); }); });
(void)({ const Value t188849 = P14_78198; ({ const Value t188850[] = {({ const Value t188851[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3370, undefined, t188851, uint32_t(4)); }), TX(1408)}; invoke(t188849, NM(154), SITE(119718), t188850, uint32_t(2)); }); });
(void)({ const Value t188852 = P14_78198; ({ const Value t188853[] = {TX(10278), Value(1.2), TX(1408), Value(1.0)}; invoke(t188852, NM(156), SITE(119719), t188853, uint32_t(4)); }); });
(void)({ const Value t188854 = P14_78198; ({ const Value t188855[] = {TX(10279), Value(0.8), TX(1408), Value(1.0)}; invoke(t188854, NM(156), SITE(119720), t188855, uint32_t(4)); }); });
(void)({ const Value t188856 = P14_78198; ({ const Value t188857[] = {TX(10280), Value(0.4), TX(2299), Value(0.5)}; invoke(t188856, NM(156), SITE(119721), t188857, uint32_t(4)); }); });
(void)({ const Value t188858 = P14_78198; ({ const Value t188859[] = {TX(10281), Value(0.5), TX(2299), Value(0.7)}; invoke(t188858, NM(1709), SITE(119722), t188859, uint32_t(4)); }); });
(void)({ const Value t188860 = P14_78198; ({ const Value t188861[] = {TX(10282), Value(0.55), TX(2299), Value(0.85)}; invoke(t188860, NM(1709), SITE(119723), t188861, uint32_t(4)); }); });
(void)({ const Value t188862 = P14_78198; ({ const Value t188863[] = {TX(10283), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.42)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t188862, NM(1710), SITE(119724), t188863, uint32_t(4)); }); });
Value H5_78201 = ({ const Value t188864[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box6_3371, undefined, t188864, uint32_t(5)); });
(void)({ const Value t188865 = P14_78198; ({ const Value t188866[] = {H5_78201, TX(1400), Value(0.7)}; invoke(t188865, NM(154), SITE(119725), t188866, uint32_t(3)); }); });
(void)({ const Value t188867 = P14_78198; ({ const Value t188868[] = {H5_78201, Value(0.4), TX(2299), Value(0.7)}; invoke(t188867, NM(156), SITE(119726), t188868, uint32_t(4)); }); });
(void)({ const Value t188869 = P14_78198; ({ const Value t188870[] = {({ const Value t188871[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box6_3371, undefined, t188871, uint32_t(5)); }), TX(1408)}; invoke(t188869, NM(154), SITE(119727), t188870, uint32_t(2)); }); });
(void)({ const Value t188872 = P14_78198; ({ const Value t188873[] = {({ const Value t188874[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3370, undefined, t188874, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t188872, NM(154), SITE(119728), t188873, uint32_t(3)); }); });
(void)({ const Value t188875 = P14_78198; ({ const Value t188876[] = {TX(10284), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t188875, NM(192), SITE(119729), t188876, uint32_t(4)); }); });
Value L2_78202 = TX(10285);
(void)({ const Value t188877 = P14_78198; ({ const Value t188878[] = {L2_78202, TX(1408)}; invoke(t188877, NM(169), SITE(119730), t188878, uint32_t(2)); }); });
(void)({ const Value t188879 = P14_78198; ({ const Value t188880[] = {TX(23), TX(10286), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t188879, NM(217), SITE(119731), t188880, uint32_t(3)); }); });
(void)({ const Value t188881 = P14_78198; ({ const Value t188882[] = {TX(1711), TX(10287), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t188881, NM(217), SITE(119732), t188882, uint32_t(3)); }); });
(void)({ const Value t188883 = P14_78198; ({ const Value t188884[] = {TX(2329), TX(10288), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t188883, NM(217), SITE(119733), t188884, uint32_t(3)); }); });
for (Walk t188885(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t188885.next();) { Value y_78206 = t188885.now();
(void)({ const Value t188886 = P14_78198; ({ const Value t188887[] = {glue({TX(2295), Value((less(y_78206, Value(77.0), 0) ? 58.8 : 51.6)), TX(25), y_78206, TX(2296), Value((66.0 + ((92.8 - num(y_78206)) * 0.66))), TX(25), y_78206}), Value(0.3), TX(8024), Value(0.55)}; invoke(t188886, NM(1709), SITE(119734), t188887, uint32_t(4)); }); });
}
(void)({ const Value t188888 = P14_78198; ({ const Value t188889[] = {TX(10289), Value(0.25), TX(2318), Value(0.8)}; invoke(t188888, NM(1709), SITE(119735), t188889, uint32_t(4)); }); });
(void)({ const Value t188890 = P14_78198; ({ const Value t188891[] = {L2_78202, Value(0.45), TX(2299), Value(0.8)}; invoke(t188890, NM(1709), SITE(119736), t188891, uint32_t(4)); }); });
(void)({ const Value t188892 = P14_78198; ({ const Value t188893[] = {TX(10290), Value(0.5), TX(2299), Value(0.75)}; invoke(t188892, NM(1709), SITE(119737), t188893, uint32_t(4)); }); });
Value S37_78203 = TX(10291);
(void)({ const Value t188894 = P14_78198; ({ const Value t188895[] = {S37_78203, TX(2304)}; invoke(t188894, NM(169), SITE(119738), t188895, uint32_t(2)); }); });
(void)({ const Value t188896 = P14_78198; ({ const Value t188897[] = {S37_78203, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t188896, NM(1710), SITE(119739), t188897, uint32_t(4)); }); });
(void)({ const Value t188898 = P14_78198; ({ const Value t188899[] = {S37_78203, Value(0.4), TX(2299), Value(0.8)}; invoke(t188898, NM(1709), SITE(119740), t188899, uint32_t(4)); }); });
Value N8_78204 = TX(10292);
(void)({ const Value t188900 = P14_78198; ({ const Value t188901[] = {N8_78204, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t188900, NM(192), SITE(119741), t188901, uint32_t(4)); }); });
(void)({ const Value t188902 = P14_78198; ({ const Value t188903[] = {N8_78204, Value(0.35), TX(2299), Value(0.4)}; invoke(t188902, NM(156), SITE(119742), t188903, uint32_t(4)); }); });
(void)({ const Value t188904 = P14_78198; ({ const Value t188905[] = {({ const Value t188906[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t188906, uint32_t(5)); }), TX(1408)}; invoke(t188904, NM(154), SITE(119743), t188905, uint32_t(2)); }); });
(void)({ const Value t188907 = P14_78198; ({ const Value t188908[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t188907, NM(542), SITE(119744), t188908, uint32_t(4)); }); });
Value U2_78205 = ({ const Value t188909[] = {TX(10293)}; call(G.sym_3368, undefined, t188909, uint32_t(1)); });
(void)({ const Value t188910 = P14_78198; ({ const Value t188911[] = {U2_78205, TX(2304)}; invoke(t188910, NM(154), SITE(119745), t188911, uint32_t(2)); }); });
(void)({ const Value t188912 = P14_78198; ({ const Value t188913[] = {U2_78205, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t188912, NM(192), SITE(119746), t188913, uint32_t(4)); }); });
(void)({ const Value t188914 = P14_78198; ({ const Value t188915[] = {TX(10294), TX(1408)}; invoke(t188914, NM(154), SITE(119747), t188915, uint32_t(2)); }); });
return undefined;
}
// dash 113025
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78248 = c[0]; 
(void)({ const Value t189283 = P14_78248; ({ const Value t189284[] = {TX(10393), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t189283, NM(154), SITE(119899), t189284, uint32_t(2)); }); });
(void)({ const Value t189285 = P14_78248; ({ const Value t189286[] = {TX(10394), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t189285, NM(192), SITE(119900), t189286, uint32_t(4)); }); });
(void)({ const Value t189287 = P14_78248; ({ const Value t189288[] = {TX(10395), TX(1408)}; invoke(t189287, NM(154), SITE(119901), t189288, uint32_t(2)); }); });
(void)({ const Value t189289 = P14_78248; ({ const Value t189290[] = {TX(10396), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t189289, NM(156), SITE(119902), t189290, uint32_t(4)); }); });
(void)({ const Value t189291[] = {P14_78248, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2336)}; call(G.slats2_3397, undefined, t189291, uint32_t(7)); });
(void)({ const Value t189292 = P14_78248; ({ const Value t189293[] = {({ const Value t189294[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box6_3371, undefined, t189294, uint32_t(5)); }), TX(1408)}; invoke(t189292, NM(154), SITE(119903), t189293, uint32_t(2)); }); });
(void)({ const Value t189295 = P14_78248; ({ const Value t189296[] = {({ const Value t189297[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3370, undefined, t189297, uint32_t(3)); }), TX(2304)}; invoke(t189295, NM(154), SITE(119904), t189296, uint32_t(2)); }); });
(void)({ const Value t189298 = P14_78248; ({ const Value t189299[] = {({ const Value t189300[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3370, undefined, t189300, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189298, NM(156), SITE(119905), t189299, uint32_t(4)); }); });
(void)({ const Value t189301 = P14_78248; ({ const Value t189302[] = {TX(10397), Value(0.7), TX(2336), Value(0.9)}; invoke(t189301, NM(156), SITE(119906), t189302, uint32_t(4)); }); });
(void)({ const Value t189303 = P14_78248; ({ const Value t189304[] = {TX(10398), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t189303, NM(154), SITE(119907), t189304, uint32_t(2)); }); });
(void)({ const Value t189305[] = {P14_78248, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189305, uint32_t(7)); });
(void)({ const Value t189306[] = {P14_78248, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189306, uint32_t(7)); });
(void)({ const Value t189307 = P14_78248; ({ const Value t189308[] = {TX(10399), TX(22)}; invoke(t189307, NM(154), SITE(119908), t189308, uint32_t(2)); }); });
(void)({ const Value t189309 = P14_78248; ({ const Value t189310[] = {({ const Value t189311[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box6_3371, undefined, t189311, uint32_t(5)); }), TX(1408)}; invoke(t189309, NM(154), SITE(119909), t189310, uint32_t(2)); }); });
(void)({ const Value t189312 = P14_78248; ({ const Value t189313[] = {({ const Value t189314[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box6_3371, undefined, t189314, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t189312, NM(192), SITE(119910), t189313, uint32_t(4)); }); });
for (Walk t189315(listed({Value(28.6), Value(51.4)})); t189315.next();) { Value x_78249 = t189315.now();
(void)({ const Value t189316 = P14_78248; ({ const Value t189317[] = {({ const Value t189318[] = {x_78249, Value((-40.0)), Value(1.3)}; call(G.ell_3370, undefined, t189318, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t189316, NM(154), SITE(119911), t189317, uint32_t(3)); }); });
}
for (Walk t189319(listed({Value(30.6), Value(40.0), Value(49.4)})); t189319.next();) { Value x_78250 = t189319.now();
{
(void)({ const Value t189320 = P14_78248; ({ const Value t189321[] = {({ const Value t189322[] = {x_78250, Value((-47.4)), Value(2.8)}; call(G.ell_3370, undefined, t189322, uint32_t(3)); }), TX(1408)}; invoke(t189320, NM(154), SITE(119912), t189321, uint32_t(2)); }); });
(void)({ const Value t189323 = P14_78248; ({ const Value t189324[] = {({ const Value t189325[] = {x_78250, Value((-47.4)), Value(2.8)}; call(G.ell_3370, undefined, t189325, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189323, NM(156), SITE(119913), t189324, uint32_t(4)); }); });
}
}
(void)({ const Value t189326 = P14_78248; ({ const Value t189327[] = {TX(10400), TX(1408)}; invoke(t189326, NM(154), SITE(119914), t189327, uint32_t(2)); }); });
(void)({ const Value t189328 = P14_78248; ({ const Value t189329[] = {TX(10401), Value(0.6), TX(2336), Value(0.7)}; invoke(t189328, NM(156), SITE(119915), t189329, uint32_t(4)); }); });
(void)({ const Value t189330[] = {P14_78248, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189330, uint32_t(7)); });
(void)({ const Value t189331 = P14_78248; ({ const Value t189332[] = {TX(10402), Value(0.35), TX(1408), Value(0.7)}; invoke(t189331, NM(156), SITE(119916), t189332, uint32_t(4)); }); });
(void)({ const Value t189333[] = {P14_78248, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3376, undefined, t189333, uint32_t(5)); });
return undefined;
}
// front 114346
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78627 = c[0]; 
(void)({ const Value t191598 = P14_78627; ({ const Value t191599[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t191598, NM(513), SITE(120812), t191599, uint32_t(3)); }); });
(void)({ const Value t191600 = P14_78627; ({ const Value t191601[] = {TX(10863), TX(1408)}; invoke(t191600, NM(154), SITE(120813), t191601, uint32_t(2)); }); });
(void)({ const Value t191602 = P14_78627; ({ const Value t191603[] = {TX(10864), TX(1621)}; invoke(t191602, NM(154), SITE(120814), t191603, uint32_t(2)); }); });
(void)({ const Value t191604 = P14_78627; ({ const Value t191605[] = {TX(10865), TX(1400)}; invoke(t191604, NM(169), SITE(120815), t191605, uint32_t(2)); }); });
Value O2_78628 = ({ const Value t191606[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3400, undefined, t191606, uint32_t(1)); });
(void)({ const Value t191607[] = {P14_78627, O2_78628, Value(89.2), Value(136.0), made(SHAPE(1888), {Value(0.3)})}; call(G.shell3_3404, undefined, t191607, uint32_t(5)); });
(void)({ const Value t191608[] = {P14_78627, ({ const Value t191609[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3400, undefined, t191609, uint32_t(1)); }), ({ const Value t191610[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3400, undefined, t191610, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191608, uint32_t(6)); });
(void)({ const Value t191611 = P14_78627; ({ const Value t191612[] = {TX(10866), Value(0.9), TX(1408)}; invoke(t191611, NM(156), SITE(120816), t191612, uint32_t(3)); }); });
(void)({ const Value t191613 = P14_78627; ({ const Value t191614[] = {TX(10867), Value(0.9), TX(1408)}; invoke(t191613, NM(156), SITE(120817), t191614, uint32_t(3)); }); });
(void)({ const Value t191615 = P14_78627; ({ const Value t191616[] = {({ const Value t191617[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3400, undefined, t191617, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.45), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t191615, NM(192), SITE(120818), t191616, uint32_t(4)); }); });
(void)({ const Value t191618 = P14_78627; ({ const Value t191619[] = {TX(10868), Value(0.5), TX(2299), Value(0.8)}; invoke(t191618, NM(1709), SITE(120819), t191619, uint32_t(4)); }); });
(void)({ const Value t191620 = P14_78627; ({ const Value t191621[] = {TX(10869), TX(1400), Value(0.5)}; invoke(t191620, NM(169), SITE(120820), t191621, uint32_t(3)); }); });
(void)({ const Value t191622 = P14_78627; ({ const Value t191623[] = {TX(10870), Value(0.8), TX(1339), Value(0.6)}; invoke(t191622, NM(1709), SITE(120821), t191623, uint32_t(4)); }); });
(void)({ const Value t191624 = P14_78627; ({ const Value t191625[] = {TX(10871), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191624, NM(1710), SITE(120822), t191625, uint32_t(4)); }); });
(void)({ const Value t191626 = P14_78627; ({ const Value t191627[] = {({ const Value t191628[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191628, uint32_t(1)); }), TX(1430)}; invoke(t191626, NM(154), SITE(120823), t191627, uint32_t(2)); }); });
(void)({ const Value t191629 = P14_78627; ({ const Value t191630[] = {({ const Value t191631[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191631, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191629, NM(192), SITE(120824), t191630, uint32_t(4)); }); });
(void)({ const Value t191632 = P14_78627; ({ const Value t191633[] = {({ const Value t191635 = ({ const Value t191634[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191634, uint32_t(1)); }); ({ const Value t191636[] = {TX(3404), TX(26)}; invoke(t191635, NM(1497), SITE(120825), t191636, uint32_t(2)); }); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t191632, NM(156), SITE(120826), t191633, uint32_t(4)); }); });
Value g_78629 = ({ const Value t191637[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3400, undefined, t191637, uint32_t(1)); });
(void)({ const Value t191638 = P14_78627; ({ const Value t191639[] = {g_78629, TX(1408)}; invoke(t191638, NM(154), SITE(120827), t191639, uint32_t(2)); }); });
{ double y_78633 = 55.6;
for (; (y_78633 < 64.6); (void)(y_78633 = (y_78633 + 1.8))) {
(void)({ const Value t191641 = P14_78627; ({ const Value t191642[] = {glue({TX(2295), Value(((-37.0) - ((y_78633 - 56.0) * 0.2))), TX(25), Value(y_78633), TX(2296), Value((37.0 + ((y_78633 - 56.0) * 0.2))), TX(25), Value(y_78633)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t191641, NM(156), SITE(120828), t191642, uint32_t(4)); }); });
} }
(void)({ const Value t191643 = P14_78627; ({ const Value t191644[] = {g_78629, Value(0.4), TX(2299), Value(0.8)}; invoke(t191643, NM(156), SITE(120829), t191644, uint32_t(4)); }); });
Value L2_78630 = TX(10872);
(void)({ const Value t191645 = P14_78627; ({ const Value t191646[] = {L2_78630, TX(1408)}; invoke(t191645, NM(169), SITE(120830), t191646, uint32_t(2)); }); });
(void)({ const Value t191647 = P14_78627; ({ const Value t191648[] = {TX(166), L2_78630, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t191647, NM(217), SITE(120831), t191648, uint32_t(3)); }); });
if (!truthy(({ const Value t191649[] = {P14_78627, TX(166)}; call(G.on2_3406, undefined, t191649, uint32_t(2)); }))) {
{
(void)({ const Value t191650 = P14_78627; ({ const Value t191651[] = {L2_78630, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t191650, NM(1710), SITE(120832), t191651, uint32_t(4)); }); });
(void)({ const Value t191652 = P14_78627; ({ const Value t191653[] = {({ const Value t191654[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3403, undefined, t191654, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t191652, NM(169), SITE(120833), t191653, uint32_t(2)); }); });
(void)({ const Value t191655 = P14_78627; ({ const Value t191656[] = {({ const Value t191657[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3403, undefined, t191657, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t191655, NM(1710), SITE(120834), t191656, uint32_t(4)); }); });
(void)({ const Value t191658 = P14_78627; ({ const Value t191659[] = {({ const Value t191660[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3403, undefined, t191660, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t191658, NM(169), SITE(120835), t191659, uint32_t(2)); }); });
(void)({ const Value t191661 = P14_78627; ({ const Value t191662[] = {({ const Value t191663[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3403, undefined, t191663, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t191661, NM(169), SITE(120836), t191662, uint32_t(2)); }); });
(void)({ const Value t191664 = P14_78627; ({ const Value t191665[] = {({ const Value t191666[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3403, undefined, t191666, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1551), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t191664, NM(1710), SITE(120837), t191665, uint32_t(4)); }); });
(void)({ const Value t191667 = P14_78627; ({ const Value t191668[] = {({ const Value t191669[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3403, undefined, t191669, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t191667, NM(169), SITE(120838), t191668, uint32_t(2)); }); });
(void)({ const Value t191670 = P14_78627; ({ const Value t191671[] = {TX(10873), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t191670, NM(169), SITE(120839), t191671, uint32_t(3)); }); });
}
}
(void)({ const Value t191672 = P14_78627; ({ const Value t191673[] = {TX(10874), TX(1551), Value(0.3)}; invoke(t191672, NM(169), SITE(120840), t191673, uint32_t(3)); }); });
(void)({ const Value t191674 = P14_78627; ({ const Value t191675[] = {L2_78630, Value(0.5), TX(1408), Value(0.9)}; invoke(t191674, NM(1709), SITE(120841), t191675, uint32_t(4)); }); });
(void)({ const Value t191676 = P14_78627; ({ const Value t191677[] = {TX(10875), Value(0.5), TX(2299), Value(0.8)}; invoke(t191676, NM(1709), SITE(120842), t191677, uint32_t(4)); }); });
(void)({ const Value t191678 = P14_78627; ({ const Value t191679[] = {({ const Value t191680[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3400, undefined, t191680, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t191678, NM(192), SITE(120843), t191679, uint32_t(4)); }); });
(void)({ const Value t191681 = P14_78627; ({ const Value t191682[] = {TX(10876), TX(1400)}; invoke(t191681, NM(169), SITE(120844), t191682, uint32_t(2)); }); });
(void)({ const Value t191683 = P14_78627; ({ const Value t191684[] = {TX(10877), TX(1408)}; invoke(t191683, NM(169), SITE(120845), t191684, uint32_t(2)); }); });
(void)({ const Value t191685 = P14_78627; ({ const Value t191686[] = {TX(1711), TX(10878), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t191685, NM(217), SITE(120846), t191686, uint32_t(3)); }); });
{ double x_78634 = 70.4;
for (; (x_78634 < 79.0); (void)(x_78634 = (x_78634 + 1.5))) {
(void)({ const Value t191688 = P14_78627; ({ const Value t191689[] = {glue({TX(2295), Value(x_78634), TX(10879), Value(x_78634), TX(10880)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t191688, NM(1709), SITE(120847), t191689, uint32_t(4)); }); });
} }
(void)({ const Value t191690 = P14_78627; ({ const Value t191691[] = {TX(10881), TX(1408)}; invoke(t191690, NM(169), SITE(120848), t191691, uint32_t(2)); }); });
(void)({ const Value t191692 = P14_78627; ({ const Value t191693[] = {TX(10882), Value(0.4), TX(2299), Value(0.45)}; invoke(t191692, NM(1709), SITE(120849), t191693, uint32_t(4)); }); });
(void)({ const Value t191694 = P14_78627; ({ const Value t191695[] = {TX(10883), TX(1339), Value(0.3)}; invoke(t191694, NM(169), SITE(120850), t191695, uint32_t(3)); }); });
Value m3_78631 = TX(10884);
(void)({ const Value t191696 = P14_78627; ({ const Value t191697[] = {m3_78631, TX(1408)}; invoke(t191696, NM(154), SITE(120851), t191697, uint32_t(2)); }); });
(void)({ const Value t191698 = P14_78627; ({ const Value t191699[] = {TX(10885), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t191698, NM(192), SITE(120852), t191699, uint32_t(4)); }); });
{ double y_78635 = 29.8;
for (; (y_78635 < 42.6); (void)(y_78635 = (y_78635 + 1.7))) {
(void)({ const Value t191701 = P14_78627; ({ const Value t191702[] = {glue({TX(10886), Value(y_78635), TX(10887), Value(y_78635)}), Value(0.7), TX(1408), Value(0.75)}; invoke(t191701, NM(156), SITE(120853), t191702, uint32_t(4)); }); });
} }
(void)({ const Value t191703 = P14_78627; ({ const Value t191704[] = {TX(10888), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t191703, NM(169), SITE(120854), t191704, uint32_t(2)); }); });
(void)({ const Value t191705 = P14_78627; ({ const Value t191706[] = {m3_78631, Value(0.5), TX(2299), Value(0.8)}; invoke(t191705, NM(156), SITE(120855), t191706, uint32_t(4)); }); });
(void)({ const Value t191707 = P14_78627; ({ const Value t191708[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t191707, NM(542), SITE(120856), t191708, uint32_t(4)); }); });
(void)({ const Value t191709 = P14_78627; ({ const Value t191710[] = {TX(10889), TX(1408)}; invoke(t191709, NM(169), SITE(120857), t191710, uint32_t(2)); }); });
(void)({ const Value t191711 = P14_78627; ({ const Value t191712[] = {TX(10890), Value(0.8), TX(1400)}; invoke(t191711, NM(1709), SITE(120858), t191712, uint32_t(3)); }); });
(void)({ const Value t191713 = P14_78627; ({ const Value t191714[] = {TX(10891), Value(0.4), TX(2299), Value(0.5)}; invoke(t191713, NM(156), SITE(120859), t191714, uint32_t(4)); }); });
Value li_78632 = TX(10892);
(void)({ const Value t191715 = P14_78627; ({ const Value t191716[] = {li_78632, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t191715, NM(154), SITE(120860), t191716, uint32_t(2)); }); });
(void)({ const Value t191717 = P14_78627; ({ const Value t191718[] = {li_78632, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t191717, NM(192), SITE(120861), t191718, uint32_t(4)); }); });
(void)({ const Value t191719 = P14_78627; ({ const Value t191720[] = {TX(10893), Value(0.5), TX(2299), Value(0.5)}; invoke(t191719, NM(1709), SITE(120862), t191720, uint32_t(4)); }); });
return undefined;
}
// dash 115647
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78908 = c[0]; 
(void)({ const Value t193845[] = {P14_78908, TX(11303), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3414, undefined, t193845, uint32_t(5)); });
(void)({ const Value t193846 = P14_78908; ({ const Value t193847[] = {TX(11304), Value(0.4), TX(1408), Value(0.6)}; invoke(t193846, NM(156), SITE(121680), t193847, uint32_t(4)); }); });
(void)({ const Value t193848 = P14_78908; ({ const Value t193849[] = {({ const Value t193850[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3403, undefined, t193850, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t193848, NM(154), SITE(121681), t193849, uint32_t(2)); }); });
(void)({ const Value t193851 = P14_78908; ({ const Value t193852[] = {({ const Value t193853[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3403, undefined, t193853, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193851, NM(192), SITE(121682), t193852, uint32_t(4)); }); });
(void)({ const Value t193854 = P14_78908; ({ const Value t193855[] = {({ const Value t193856[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3403, undefined, t193856, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t193854, NM(154), SITE(121683), t193855, uint32_t(2)); }); });
(void)({ const Value t193857 = P14_78908; ({ const Value t193858[] = {({ const Value t193859[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3403, undefined, t193859, uint32_t(3)); }), TX(1408)}; invoke(t193857, NM(154), SITE(121684), t193858, uint32_t(2)); }); });
(void)({ const Value t193860 = P14_78908; ({ const Value t193861[] = {({ const Value t193862[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3403, undefined, t193862, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t193860, NM(156), SITE(121685), t193861, uint32_t(4)); }); });
for (Walk t193863(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t193863.next();) { Value y_78912 = t193863.now();
(void)({ const Value t193864 = P14_78908; ({ const Value t193865[] = {glue({TX(11305), y_78912, TX(11306), y_78912}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t193864, NM(156), SITE(121686), t193865, uint32_t(4)); }); });
}
Value c2_78909 = TX(11307);
(void)({ const Value t193866 = P14_78908; ({ const Value t193867[] = {c2_78909, TX(1408)}; invoke(t193866, NM(154), SITE(121687), t193867, uint32_t(2)); }); });
(void)({ const Value t193868 = P14_78908; ({ const Value t193869[] = {c2_78909, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t193868, NM(156), SITE(121688), t193869, uint32_t(4)); }); });
(void)({ const Value t193870 = P14_78908; ({ const Value t193871[] = {c2_78909, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t193870, NM(154), SITE(121689), t193871, uint32_t(2)); }); });
(void)({ const Value t193872 = P14_78908; ({ const Value t193873[] = {c2_78909, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t193872, NM(192), SITE(121690), t193873, uint32_t(4)); }); });
(void)({ const Value t193874 = P14_78908; ({ const Value t193875[] = {c2_78909, Value(0.4), TX(1408), Value(0.7)}; invoke(t193874, NM(156), SITE(121691), t193875, uint32_t(4)); }); });
for (Walk t193876(listed({Value((-10.6)), Value(10.6)})); t193876.next();) { Value x_78913 = t193876.now();
(void)({ const Value t193877 = P14_78908; ({ const Value t193878[] = {({ const Value t193879[] = {x_78913, Value((-23.4)), Value(0.8)}; call(G.el_3403, undefined, t193879, uint32_t(3)); }), TX(1408)}; invoke(t193877, NM(154), SITE(121692), t193878, uint32_t(2)); }); });
}
Value m3_78910 = TX(11308);
(void)({ const Value t193880 = P14_78908; ({ const Value t193881[] = {m3_78910, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t193880, NM(154), SITE(121693), t193881, uint32_t(2)); }); });
(void)({ const Value t193882 = P14_78908; ({ const Value t193883[] = {m3_78910, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t193882, NM(192), SITE(121694), t193883, uint32_t(4)); }); });
(void)({ const Value t193884 = P14_78908; ({ const Value t193885[] = {m3_78910, Value(0.45), TX(1408), Value(0.7)}; invoke(t193884, NM(156), SITE(121695), t193885, uint32_t(4)); }); });
for (Walk t193886(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t193886.next();) { const Value t193887 = listOf(t193886.now()); Value x_78914 = element(t193887, 0.0); Value y_78915 = element(t193887, 1.0);
{
(void)({ const Value t193888 = P14_78908; ({ const Value t193889[] = {({ const Value t193890[] = {x_78914, y_78915, Value(4.3)}; call(G.el_3403, undefined, t193890, uint32_t(3)); }), TX(1408)}; invoke(t193888, NM(154), SITE(121696), t193889, uint32_t(2)); }); });
(void)({ const Value t193891 = P14_78908; ({ const Value t193892[] = {({ const Value t193893[] = {x_78914, y_78915, Value(3.8)}; call(G.el_3403, undefined, t193893, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t193891, NM(154), SITE(121697), t193892, uint32_t(2)); }); });
(void)({ const Value t193894 = P14_78908; ({ const Value t193895[] = {({ const Value t193896[] = {x_78914, y_78915, Value(3.0)}; call(G.el_3403, undefined, t193896, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t193894, NM(154), SITE(121698), t193895, uint32_t(2)); }); });
}
}
Value l_78911 = TX(11309);
(void)({ const Value t193897 = P14_78908; ({ const Value t193898[] = {l_78911, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t193897, NM(154), SITE(121699), t193898, uint32_t(2)); }); });
(void)({ const Value t193899 = P14_78908; ({ const Value t193900[] = {l_78911, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t193899, NM(192), SITE(121700), t193900, uint32_t(4)); }); });
(void)({ const Value t193901 = P14_78908; ({ const Value t193902[] = {l_78911, Value(0.5), TX(1408), Value(0.85)}; invoke(t193901, NM(156), SITE(121701), t193902, uint32_t(4)); }); });
(void)({ const Value t193903 = P14_78908; ({ const Value t193904[] = {({ const Value t193905[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3402, undefined, t193905, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t193903, NM(154), SITE(121702), t193904, uint32_t(2)); }); });
(void)({ const Value t193906 = P14_78908; ({ const Value t193907[] = {({ const Value t193908[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3402, undefined, t193908, uint32_t(5)); }), TX(1408)}; invoke(t193906, NM(154), SITE(121703), t193907, uint32_t(2)); }); });
(void)({ const Value t193909[] = {P14_78908, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3411, undefined, t193909, uint32_t(7)); });
(void)({ const Value t193910[] = {P14_78908, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3411, undefined, t193910, uint32_t(7)); });
(void)({ const Value t193911[] = {P14_78908, Value((-50.0)), Value((-23.0)), Value((-78.0)), Value(60.0), Value(9.0), Value(12.0)}; call(G.pillar_3416, undefined, t193911, uint32_t(7)); });
(void)({ const Value t193912[] = {P14_78908, Value(112.0), Value((-24.0)), Value(140.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t193912, uint32_t(7)); });
(void)({ const Value t193913[] = {P14_78908, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3415, undefined, t193913, uint32_t(5)); });
return undefined;
}
// p 116392
Value f13413(Value r_79149, double t_79150, double c2_79145, double s2_79146) { 
return glue({({ const Value t195195 = Value(((num(r_79149) * c2_79145) - (t_79150 * s2_79146))); ({ const Value t195196[] = {Value(2.0)}; invoke(t195195, NM(145), SITE(122201), t195196, uint32_t(1)); }); }), TX(25), ({ const Value t195197 = Value(((num(r_79149) * s2_79146) + (t_79150 * c2_79145))); ({ const Value t195198[] = {Value(2.0)}; invoke(t195197, NM(145), SITE(122202), t195198, uint32_t(1)); }); })});
}
// front 116929
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79289 = c[0]; 
Value D9_79290 = ({ const Value t196103[] = {G.F42_3446}; call(G.sym_3368, undefined, t196103, uint32_t(1)); });
(void)({ const Value t196104 = P14_79289; ({ const Value t196105[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t196104, NM(513), SITE(122559), t196105, uint32_t(3)); }); });
(void)({ const Value t196106 = P14_79289; ({ const Value t196107[] = {TX(11753), TX(1430)}; invoke(t196106, NM(169), SITE(122560), t196107, uint32_t(2)); }); });
(void)({ const Value t196108 = P14_79289; ({ const Value t196109[] = {TX(11753), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t196108, NM(1710), SITE(122561), t196109, uint32_t(4)); }); });
(void)({ const Value t196110[] = {P14_79289, Value(126.0), Value(12.0), Value(20.0)}; call(G.under5_3374, undefined, t196110, uint32_t(4)); });
(void)({ const Value t196111 = P14_79289; ({ const Value t196112[] = {D9_79290}; invoke(t196111, NM(154), SITE(122562), t196112, uint32_t(1)); }); });
(void)({ const Value t196113[] = {P14_79289, D9_79290, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3372, undefined, t196113, uint32_t(5)); });
Value W6_79291 = TX(11754);
(void)({ const Value t196114[] = {P14_79289, W6_79291, TX(11755), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t196114, uint32_t(6)); });
(void)({ const Value t196115 = P14_79289; ({ const Value t196116[] = {W6_79291, Value(0.5), TX(2304), Value(0.9)}; invoke(t196115, NM(156), SITE(122563), t196116, uint32_t(4)); }); });
Value R3_79292 = TX(11756);
(void)({ const Value t196117 = P14_79289; ({ const Value t196118[] = {R3_79292}; invoke(t196117, NM(154), SITE(122564), t196118, uint32_t(1)); }); });
(void)({ const Value t196119 = P14_79289; ({ const Value t196120[] = {R3_79292, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196119, NM(192), SITE(122565), t196120, uint32_t(4)); }); });
(void)({ const Value t196121 = P14_79289; ({ const Value t196122[] = {TX(11757), TX(1408)}; invoke(t196121, NM(154), SITE(122566), t196122, uint32_t(2)); }); });
(void)({ const Value t196123 = P14_79289; ({ const Value t196124[] = {R3_79292, Value(0.4), TX(2299), Value(0.6)}; invoke(t196123, NM(156), SITE(122567), t196124, uint32_t(4)); }); });
(void)({ const Value t196125 = P14_79289; ({ const Value t196126[] = {TX(11758), Value(1.5), TX(1408), Value(1.0)}; invoke(t196125, NM(156), SITE(122568), t196126, uint32_t(4)); }); });
(void)({ const Value t196127 = P14_79289; ({ const Value t196128[] = {TX(11759), Value(0.5), TX(2318), Value(0.7)}; invoke(t196127, NM(156), SITE(122569), t196128, uint32_t(4)); }); });
(void)({ const Value t196129 = P14_79289; ({ const Value t196130[] = {({ const Value t196131[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3370, undefined, t196131, uint32_t(3)); }), TX(1408)}; invoke(t196129, NM(154), SITE(122570), t196130, uint32_t(2)); }); });
(void)({ const Value t196132 = P14_79289; ({ const Value t196133[] = {TX(11760), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196132, NM(1710), SITE(122571), t196133, uint32_t(4)); }); });
(void)({ const Value t196134 = P14_79289; ({ const Value t196135[] = {TX(11761), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.34)})})}; invoke(t196134, NM(1710), SITE(122572), t196135, uint32_t(4)); }); });
Value N8_79293 = TX(11762);
(void)({ const Value t196136 = P14_79289; ({ const Value t196137[] = {N8_79293, Value(0.55), TX(2299), Value(0.8)}; invoke(t196136, NM(156), SITE(122573), t196137, uint32_t(4)); }); });
(void)({ const Value t196138 = P14_79289; ({ const Value t196139[] = {add(N8_79293, TX(2297)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.06)})})}; invoke(t196138, NM(192), SITE(122574), t196139, uint32_t(4)); }); });
Value H5_79294 = TX(11763);
(void)({ const Value t196140 = P14_79289; ({ const Value t196141[] = {H5_79294, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(0.7), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t196140, NM(192), SITE(122575), t196141, uint32_t(4)); }); });
(void)({ const Value t196142 = P14_79289; ({ const Value t196143[] = {TX(11764), TX(1408), Value(0.9)}; invoke(t196142, NM(154), SITE(122576), t196143, uint32_t(3)); }); });
(void)({ const Value t196144 = P14_79289; ({ const Value t196145[] = {H5_79294, Value(0.4), TX(2299), Value(0.65)}; invoke(t196144, NM(156), SITE(122577), t196145, uint32_t(4)); }); });
Value L2_79295 = TX(11765);
(void)({ const Value t196146 = P14_79289; ({ const Value t196147[] = {L2_79295, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t196146, NM(169), SITE(122578), t196147, uint32_t(2)); }); });
(void)({ const Value t196148 = P14_79289; ({ const Value t196149[] = {L2_79295, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t196148, NM(1710), SITE(122579), t196149, uint32_t(4)); }); });
for (Walk t196150(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(166)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(166)})})); t196150.next();) { const Value t196151 = listOf(t196150.now()); Value x_79298 = element(t196151, 0.0); Value y_79299 = element(t196151, 1.0); Value r_79300 = element(t196151, 2.0); Value k_79301 = element(t196151, 3.0);
{
(void)({ const Value t196152 = P14_79289; ({ const Value t196153[] = {({ const Value t196154[] = {x_79298, y_79299, add(r_79300, Value(0.7))}; call(G.ell_3370, undefined, t196154, uint32_t(3)); }), TX(1408)}; invoke(t196152, NM(169), SITE(122580), t196153, uint32_t(2)); }); });
(void)({ const Value t196155 = P14_79289; ({ const Value t196156[] = {({ const Value t196157[] = {x_79298, y_79299, r_79300}; call(G.ell_3370, undefined, t196157, uint32_t(3)); }), TX(1407)}; invoke(t196155, NM(169), SITE(122581), t196156, uint32_t(2)); }); });
(void)({ const Value t196158 = P14_79289; ({ const Value t196159[] = {k_79301, ({ const Value t196160[] = {x_79298, y_79299, Value((num(r_79300) - 1.0))}; call(G.ell_3370, undefined, t196160, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t196158, NM(217), SITE(122582), t196159, uint32_t(3)); }); });
{ double i_79302 = (-4.0);
for (; (i_79302 < 5.0); (void)(i_79302 = (i_79302 + 1.6))) {
(void)({ const Value t196162 = P14_79289; ({ const Value t196163[] = {glue({TX(2295), add(x_79298, Value(i_79302)), TX(25), Value((num(y_79299) - std::sqrt((33.0 - ({ double t196164 = i_79302; (t196164 * i_79302); }))))), TX(2296), add(x_79298, Value(i_79302)), TX(25), add(y_79299, Value(std::sqrt((33.0 - ({ double t196165 = i_79302; (t196165 * i_79302); })))))}), Value(0.16), TX(2318), Value(0.5)}; invoke(t196162, NM(1709), SITE(122583), t196163, uint32_t(4)); }); });
} }
(void)({ const Value t196166 = P14_79289; ({ const Value t196167[] = {({ const Value t196168[] = {x_79298, y_79299, Value(1.9)}; call(G.ell_3370, undefined, t196168, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t196166, NM(169), SITE(122584), t196167, uint32_t(3)); }); });
(void)({ const Value t196169 = P14_79289; ({ const Value t196170[] = {({ const Value t196171[] = {x_79298, y_79299, r_79300}; call(G.ell_3370, undefined, t196171, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196169, NM(1709), SITE(122585), t196170, uint32_t(4)); }); });
}
}
(void)({ const Value t196172 = P14_79289; ({ const Value t196173[] = {L2_79295, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t196172, NM(1710), SITE(122586), t196173, uint32_t(4)); }); });
(void)({ const Value t196174 = P14_79289; ({ const Value t196175[] = {L2_79295, Value(0.5), TX(2299), Value(0.85)}; invoke(t196174, NM(1709), SITE(122587), t196175, uint32_t(4)); }); });
Value I2_79296 = TX(11766);
(void)({ const Value t196176 = P14_79289; ({ const Value t196177[] = {I2_79296, TX(1408)}; invoke(t196176, NM(169), SITE(122588), t196177, uint32_t(2)); }); });
(void)({ const Value t196178 = P14_79289; ({ const Value t196179[] = {TX(1711), TX(11767), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t196178, NM(217), SITE(122589), t196179, uint32_t(3)); }); });
(void)({ const Value t196180 = P14_79289; ({ const Value t196181[] = {TX(8000), TX(11768), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t196180, NM(217), SITE(122590), t196181, uint32_t(3)); }); });
(void)({ const Value t196182 = P14_79289; ({ const Value t196183[] = {I2_79296, Value(0.35), TX(2299), Value(0.7)}; invoke(t196182, NM(1709), SITE(122591), t196183, uint32_t(4)); }); });
(void)({ const Value t196184 = P14_79289; ({ const Value t196185[] = {({ const Value t196186[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3371, undefined, t196186, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t196184, NM(154), SITE(122592), t196185, uint32_t(2)); }); });
(void)({ const Value t196187 = P14_79289; ({ const Value t196188[] = {({ const Value t196189[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3371, undefined, t196189, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t196187, NM(156), SITE(122593), t196188, uint32_t(4)); }); });
(void)({ const Value t196190 = P14_79289; ({ const Value t196191[] = {TX(11769), Value(0.4), TX(2299), Value(0.6)}; invoke(t196190, NM(1709), SITE(122594), t196191, uint32_t(4)); }); });
(void)({ const Value t196192 = P14_79289; ({ const Value t196193[] = {({ const Value t196194[] = {TX(11770)}; call(G.sym_3368, undefined, t196194, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196192, NM(192), SITE(122595), t196193, uint32_t(4)); }); });
Value O2_79297 = TX(11771);
(void)({ const Value t196195 = P14_79289; ({ const Value t196196[] = {O2_79297, TX(1408)}; invoke(t196195, NM(169), SITE(122596), t196196, uint32_t(2)); }); });
{ double y_79303 = 23.6;
for (; (y_79303 < 30.6); (void)(y_79303 = (y_79303 + 1.5))) {
(void)({ const Value t196198 = P14_79289; ({ const Value t196199[] = {glue({TX(11772), Value(y_79303), TX(11773), Value(y_79303)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t196198, NM(1709), SITE(122597), t196199, uint32_t(4)); }); });
} }
(void)({ const Value t196200 = P14_79289; ({ const Value t196201[] = {O2_79297, Value(0.5), TX(2299), Value(0.8)}; invoke(t196200, NM(1709), SITE(122598), t196201, uint32_t(4)); }); });
(void)({ const Value t196202 = P14_79289; ({ const Value t196203[] = {TX(11774), TX(1408)}; invoke(t196202, NM(169), SITE(122599), t196203, uint32_t(2)); }); });
(void)({ const Value t196204 = P14_79289; ({ const Value t196205[] = {TX(11775), TX(1408)}; invoke(t196204, NM(169), SITE(122600), t196205, uint32_t(2)); }); });
(void)({ const Value t196206 = P14_79289; ({ const Value t196207[] = {({ const Value t196208[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3370, undefined, t196208, uint32_t(4)); }), TX(1408)}; invoke(t196206, NM(154), SITE(122601), t196207, uint32_t(2)); }); });
for (Walk t196209(listed({Value(13.0), Value(21.0)})); t196209.next();) { Value x_79304 = t196209.now();
(void)({ const Value t196210 = P14_79289; ({ const Value t196211[] = {({ const Value t196212[] = {x_79304, Value(28.6), Value(0.7)}; call(G.ell_3370, undefined, t196212, uint32_t(3)); }), TX(1408)}; invoke(t196210, NM(169), SITE(122602), t196211, uint32_t(2)); }); });
}
(void)({ const Value t196213 = P14_79289; ({ const Value t196214[] = {TX(11776), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t196213, NM(1710), SITE(122603), t196214, uint32_t(4)); }); });
if (!truthy(get(get(P14_79289, NM(80), SITE(122604)), NM(946), SITE(122605)))) {
{
Value T4_79305 = TX(11777);
(void)({ const Value t196215 = P14_79289; ({ const Value t196216[] = {TX(11778), TX(1430)}; invoke(t196215, NM(169), SITE(122606), t196216, uint32_t(2)); }); });
(void)({ const Value t196217 = P14_79289; ({ const Value t196218[] = {T4_79305, TX(1430)}; invoke(t196217, NM(169), SITE(122607), t196218, uint32_t(2)); }); });
(void)({ const Value t196219 = P14_79289; ({ const Value t196220[] = {T4_79305, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196219, NM(1710), SITE(122608), t196220, uint32_t(4)); }); });
(void)({ const Value t196221 = P14_79289; ({ const Value t196222[] = {T4_79305, Value(0.4), TX(2299), Value(0.6)}; invoke(t196221, NM(1709), SITE(122609), t196222, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 118377
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79612 = c[0]; 
(void)({ const Value t198876[] = {P14_79612, Value(1.0), Value((-46.0)), Value((-86.0)), Value(112.0), Value(136.0), listed({Value(34.0), Value(32.0), Value(28.0)})}; call(G.pillars_3332, undefined, t198876, uint32_t(7)); });
(void)({ const Value t198877 = P14_79612; ({ const Value t198878[] = {({ const Value t198879[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box5_3321, undefined, t198879, uint32_t(5)); }), TX(1408)}; invoke(t198877, NM(154), SITE(123532), t198878, uint32_t(2)); }); });
(void)({ const Value t198880 = P14_79612; ({ const Value t198881[] = {({ const Value t198882[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box5_3321, undefined, t198882, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198880, NM(192), SITE(123533), t198881, uint32_t(4)); }); });
(void)({ const Value t198883 = P14_79612; ({ const Value t198884[] = {({ const Value t198885[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box5_3321, undefined, t198885, uint32_t(4)); }), TX(1408)}; invoke(t198883, NM(154), SITE(123534), t198884, uint32_t(2)); }); });
Value T4_79613 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_79614 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_79615 = ({ const Value t198886[] = {TX(12282)}; call(G.shut_3318, undefined, t198886, uint32_t(1)); });
(void)({ const Value t198887 = P14_79612; ({ const Value t198888[] = {d_79615, K_79614}; invoke(t198887, NM(154), SITE(123535), t198888, uint32_t(2)); }); });
(void)({ const Value t198889 = P14_79612; ({ const Value t198890[] = {d_79615, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t198889, NM(192), SITE(123536), t198890, uint32_t(4)); }); });
for (Walk t198891(listed({Value(58.0), Value(78.0), Value(98.0)})); t198891.next();) { Value x_79619 = t198891.now();
{
(void)({ const Value t198892 = P14_79612; ({ const Value t198893[] = {({ const Value t198894[] = {x_79619, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box5_3321, undefined, t198894, uint32_t(5)); }), TX(1408)}; invoke(t198892, NM(154), SITE(123537), t198893, uint32_t(2)); }); });
(void)({ const Value t198895 = P14_79612; ({ const Value t198896[] = {glue({TX(2295), x_79619, TX(12283), add(x_79619, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t198895, NM(156), SITE(123538), t198896, uint32_t(4)); }); });
}
}
Value L2_79616 = ({ const Value t198897[] = {TX(12284)}; call(G.shut_3318, undefined, t198897, uint32_t(1)); });
(void)({ const Value t198898 = P14_79612; ({ const Value t198899[] = {L2_79616, T4_79613}; invoke(t198898, NM(154), SITE(123539), t198899, uint32_t(2)); }); });
(void)({ const Value t198900 = P14_79612; ({ const Value t198901[] = {L2_79616, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t198900, NM(192), SITE(123540), t198901, uint32_t(4)); }); });
(void)({ const Value t198902 = P14_79612; ({ const Value t198903[] = {({ const Value t198904[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box5_3321, undefined, t198904, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198902, NM(156), SITE(123541), t198903, uint32_t(4)); }); });
(void)({ const Value t198905 = P14_79612; ({ const Value t198906[] = {TX(12285), Value(0.5), TX(1408), Value(0.7)}; invoke(t198905, NM(156), SITE(123542), t198906, uint32_t(4)); }); });
(void)({ const Value t198907[] = {P14_79612, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t198907, uint32_t(7)); });
(void)({ const Value t198908 = P14_79612; ({ const Value t198909[] = {({ const Value t198910[] = {TX(12286)}; call(G.shut_3318, undefined, t198910, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t198908, NM(154), SITE(123543), t198909, uint32_t(2)); }); });
(void)({ const Value t198911 = P14_79612; ({ const Value t198912[] = {({ const Value t198913[] = {TX(12287)}; call(G.shut_3318, undefined, t198913, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t198911, NM(154), SITE(123544), t198912, uint32_t(2)); }); });
(void)({ const Value t198914 = P14_79612; ({ const Value t198915[] = {({ const Value t198916[] = {TX(12288)}; call(G.shut_3318, undefined, t198916, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_79613})})}; invoke(t198914, NM(192), SITE(123545), t198915, uint32_t(4)); }); });
(void)({ const Value t198917[] = {P14_79612, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_3329, undefined, t198917, uint32_t(7)); });
Value H5_79617 = ({ const Value t198918[] = {TX(12289)}; call(G.shut_3318, undefined, t198918, uint32_t(1)); });
(void)({ const Value t198919 = P14_79612; ({ const Value t198920[] = {H5_79617, K_79614}; invoke(t198919, NM(154), SITE(123546), t198920, uint32_t(2)); }); });
(void)({ const Value t198921 = P14_79612; ({ const Value t198922[] = {H5_79617, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t198921, NM(192), SITE(123547), t198922, uint32_t(4)); }); });
(void)({ const Value t198923 = P14_79612; ({ const Value t198924[] = {({ const Value t198925[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3321, undefined, t198925, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198923, NM(154), SITE(123548), t198924, uint32_t(2)); }); });
(void)({ const Value t198926 = P14_79612; ({ const Value t198927[] = {({ const Value t198928[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box5_3321, undefined, t198928, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t198926, NM(156), SITE(123549), t198927, uint32_t(4)); }); });
(void)({ const Value t198929 = P14_79612; ({ const Value t198930[] = {({ const Value t198931[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3321, undefined, t198931, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198929, NM(156), SITE(123550), t198930, uint32_t(4)); }); });
(void)({ const Value t198932 = P14_79612; ({ const Value t198933[] = {({ const Value t198934[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3321, undefined, t198934, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198932, NM(154), SITE(123551), t198933, uint32_t(2)); }); });
(void)({ const Value t198935 = P14_79612; ({ const Value t198936[] = {({ const Value t198937[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3321, undefined, t198937, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198935, NM(154), SITE(123552), t198936, uint32_t(2)); }); });
for (Walk t198938(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t198938.next();) { const Value t198939 = listOf(t198938.now()); Value x_79620 = element(t198939, 0.0); Value c2_79621 = element(t198939, 1.0);
(void)({ const Value t198940 = P14_79612; ({ const Value t198941[] = {({ const Value t198942[] = {x_79620, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t198942, uint32_t(5)); }), c2_79621, Value(0.75)}; invoke(t198940, NM(154), SITE(123553), t198941, uint32_t(3)); }); });
}
(void)({ const Value t198943 = P14_79612; ({ const Value t198944[] = {({ const Value t198945[] = {TX(12290)}; call(G.shut_3318, undefined, t198945, uint32_t(1)); }), T4_79613}; invoke(t198943, NM(154), SITE(123554), t198944, uint32_t(2)); }); });
(void)({ const Value t198946 = P14_79612; ({ const Value t198947[] = {({ const Value t198948[] = {TX(12290)}; call(G.shut_3318, undefined, t198948, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t198946, NM(192), SITE(123555), t198947, uint32_t(4)); }); });
for (Walk t198949(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t198949.next();) { const Value t198950 = listOf(t198949.now()); Value k_79622 = element(t198950, 0.0); Value c2_79623 = element(t198950, 1.0);
(void)({ const Value t198951 = P14_79612; ({ const Value t198952[] = {({ const Value t198953[] = {k_79622, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box5_3321, undefined, t198953, uint32_t(5)); }), c2_79623}; invoke(t198951, NM(154), SITE(123556), t198952, uint32_t(2)); }); });
}
(void)({ const Value t198954 = P14_79612; ({ const Value t198955[] = {({ const Value t198956[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t198956, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198954, NM(154), SITE(123557), t198955, uint32_t(2)); }); });
(void)({ const Value t198957 = P14_79612; ({ const Value t198958[] = {({ const Value t198959[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t198959, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t198957, NM(154), SITE(123558), t198958, uint32_t(3)); }); });
for (Walk t198960(listed({Value(50.6), Value(65.4)})); t198960.next();) { Value x_79624 = t198960.now();
(void)({ const Value t198961 = P14_79612; ({ const Value t198962[] = {({ const Value t198963[] = {x_79624, Value((-41.4)), Value(1.3)}; call(G.ov2_3320, undefined, t198963, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t198961, NM(154), SITE(123559), t198962, uint32_t(2)); }); });
}
Value C3_79618 = ({ const Value t198964[] = {TX(12291)}; call(G.shut_3318, undefined, t198964, uint32_t(1)); });
(void)({ const Value t198965 = P14_79612; ({ const Value t198966[] = {C3_79618, T4_79613}; invoke(t198965, NM(154), SITE(123560), t198966, uint32_t(2)); }); });
(void)({ const Value t198967 = P14_79612; ({ const Value t198968[] = {C3_79618, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198967, NM(192), SITE(123561), t198968, uint32_t(4)); }); });
(void)({ const Value t198969 = P14_79612; ({ const Value t198970[] = {({ const Value t198971[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box5_3321, undefined, t198971, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198969, NM(154), SITE(123562), t198970, uint32_t(2)); }); });
{ double k_79625 = 0.0;
for (; (k_79625 < 5.0); (k_79625 = (k_79625 + 1.0))) {
(void)({ const Value t198973 = P14_79612; ({ const Value t198974[] = {({ const Value t198975[] = {Value((49.8 + (k_79625 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t198975, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t198973, NM(154), SITE(123563), t198974, uint32_t(2)); }); });
} }
(void)({ const Value t198976 = P14_79612; ({ const Value t198977[] = {({ const Value t198978[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3320, undefined, t198978, uint32_t(4)); }), TX(2317)}; invoke(t198976, NM(154), SITE(123564), t198977, uint32_t(2)); }); });
(void)({ const Value t198979 = P14_79612; ({ const Value t198980[] = {({ const Value t198981[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3320, undefined, t198981, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198979, NM(156), SITE(123565), t198980, uint32_t(4)); }); });
for (Walk t198982(listed({Value(52.4), Value(56.0), Value(59.6)})); t198982.next();) { Value x_79626 = t198982.now();
(void)({ const Value t198983 = P14_79612; ({ const Value t198984[] = {glue({TX(2295), x_79626, TX(12292)}), Value(1.1), TX(1408), Value(1.0)}; invoke(t198983, NM(156), SITE(123566), t198984, uint32_t(4)); }); });
}
(void)({ const Value t198985 = P14_79612; ({ const Value t198986[] = {TX(12293), Value(0.9), TX(1408), Value(1.0)}; invoke(t198985, NM(156), SITE(123567), t198986, uint32_t(4)); }); });
(void)({ const Value t198987 = P14_79612; ({ const Value t198988[] = {TX(12294), Value(1.1), TX(1407), Value(1.0)}; invoke(t198987, NM(156), SITE(123568), t198988, uint32_t(4)); }); });
(void)({ const Value t198989 = P14_79612; ({ const Value t198990[] = {({ const Value t198991[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3320, undefined, t198991, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t198989, NM(192), SITE(123569), t198990, uint32_t(4)); }); });
return undefined;
}
// at 120788
Value w13696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80698 = c[0]; Value o_80699 = c[1]; Value h4_80700 = c[2]; 
Value A3_80701 = get(self, NM(1353), SITE(125427)); Value p_80702 = ({ const Value t202642 = get(A3_80701, NM(1405), SITE(125428)); ({ const Value t202643[] = {s2_80698, ({ const Value t202645 = self; Value t202644 = get(t202645, NM(3024), SITE(125429)); if (!truthy(t202644)) { t202644 = Value(object()); set(t202645, NM(3024), t202644, SITE(125430)); } t202644; })}; invoke(t202642, NM(6), SITE(125431), t202643, uint32_t(2)); }); }); Value e_80703 = get(A3_80701, NM(772), SITE(125432));
return listed({Value(({ Value t202647 = ({ Value t202646 = get(p_80702, NM(0), SITE(125433)); add(t202646, Value((std::cos(num(get(p_80702, NM(100), SITE(125434)))) * num(o_80699)))); }); (num(t202647) - num(element(e_80703, 0.0))); })), Value(({ Value t202648 = add(get(p_80702, NM(33), SITE(125435)), h4_80700); (num(t202648) - num(element(e_80703, 1.0))); })), Value(({ Value t202650 = ({ Value t202649 = get(p_80702, NM(74), SITE(125436)); add(t202649, Value((std::sin(num(get(p_80702, NM(100), SITE(125437)))) * num(o_80699)))); }); (num(t202650) - num(element(e_80703, 2.0))); }))});
}
// bodies 122460
Value w13831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81643 = c[0]; Value far6_81644 = c[1]; Value K_81645 = c[2]; Value L2_81646 = c[3]; Value lit6_81647 = c[4]; Value O2_81648 = c[5]; Value seen2_81649 = c[6]; Value roofed2_81650 = c[7]; 
Value gl_81651 = get(self, NM(278), SITE(127809)); Value g_81652 = get(gl_81651, NM(192), SITE(127810)); Value sun_81653 = get(get(K_81645, NM(287), SITE(127811)), NM(222), SITE(127812)); double a2_81655 = Jmax(0.02, std::sin(num(get(sun_81653, NM(290), SITE(127813)))));
(void)({ const Value t205384 = g_81652; ({ const Value t205385[] = {get(g_81652, NM(1675), SITE(127814))}; invoke(t205384, NM(2978), SITE(127815), t205385, uint32_t(1)); }); });
(void)({ const Value t205386 = gl_81651; ({ const Value t205387[] = {TX(641), made(SHAPE(1957), {Value(0.0), seen2_81649, Value(0.0), listed({Value(({ double t205388 = std::sin(num(get(sun_81653, NM(293), SITE(127816)))); (t205388 * std::cos(num(get(sun_81653, NM(290), SITE(127817))))); })), Value(a2_81655), Value(({ double t205389 = (-std::cos(num(get(sun_81653, NM(293), SITE(127818))))); (t205389 * std::cos(num(get(sun_81653, NM(290), SITE(127819))))); }))}), Value((truthy(roofed2_81650) ? 0.0 : ({ double t205391 = Jmin(1.0, num(get(L2_81646, NM(246), SITE(127820)))); (t205391 * num(({ const Value t205390[] = {Value(std::sin(num(get(sun_81653, NM(290), SITE(127821))))), Value((-0.02)), Value(0.06)}; call(G.ease_28, undefined, t205390, uint32_t(3)); }))); }))), listed({Value(f13832(0.0, L2_81646)), Value(f13832(1.0, L2_81646)), Value(f13832(2.0, L2_81646))}), listed({Value(f13832(3.0, L2_81646)), Value(f13832(4.0, L2_81646)), Value(f13832(5.0, L2_81646))})})}; invoke(t205386, NM(568), SITE(127822), t205387, uint32_t(2)); }); });

{ Value n3_81662 = lengthOf(near11_81643, SITE(127823));
for (; truthy(({ const double t205393 = num(n3_81662); n3_81662 = Value((t205393 - 1.0)); t205393; })); ) {
{
Value q2_81663 = element(near11_81643, n3_81662);
bool on13_81664 = false;
for (Walk t205394(get(q2_81663, NM(413), SITE(127824))); t205394.next();) { Value i_81665 = t205394.now();
if (truthy(({ Value t205396; t205396 = ({ const Value t205397 = i_81665; if (t205397.none()) goto L205395; get(t205397, NM(417), SITE(127825)); }); L205395: t205396; }))) {
{
if (!on13_81664) {
{
(void)({ const Value t205398 = gl_81651; ({ const Value t205399[] = {TX(2292), ({ const Value t205400[] = {q2_81663}; call(O2_81648, undefined, t205400, uint32_t(1)); })}; invoke(t205398, NM(150), SITE(127826), t205399, uint32_t(2)); }); });
(void)(on13_81664 = true);
}
}
(void)f13833(i_81665, gl_81651, lit6_81647);
}
}
}
}
} }
Value edge5_81657 = ({ const Value t205401 = near11_81643; ({ const Value t205402[] = {Value(function(w13835, "", 1, {K_81645, seen2_81649}, 2))}; invoke(t205401, NM(4), SITE(127827), t205402, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_81657, SITE(127828)))) {
{
(void)({ const Value t205403 = gl_81651; ({ const Value t205404[] = {TX(12653), Value(1.0)}; invoke(t205403, NM(150), SITE(127829), t205404, uint32_t(2)); }); });

(void)({ const Value t205405 = g_81652; ({ const Value t205406[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t205405, NM(3095), SITE(127830), t205406, uint32_t(4)); }); });
(void)f13837(edge5_81657, gl_81651, O2_81648, lit6_81647);
(void)({ const Value t205407 = g_81652; ({ const Value t205408[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205407, NM(3095), SITE(127831), t205408, uint32_t(4)); }); });
(void)({ const Value t205409 = g_81652; ({ const Value t205410[] = {get(g_81652, NM(1675), SITE(127832))}; invoke(t205409, NM(1676), SITE(127833), t205410, uint32_t(1)); }); });
(void)({ const Value t205411 = g_81652; ({ const Value t205412[] = {get(g_81652, NM(3046), SITE(127834))}; invoke(t205411, NM(3047), SITE(127835), t205412, uint32_t(1)); }); });
(void)f13837(edge5_81657, gl_81651, O2_81648, lit6_81647);
(void)({ const Value t205413 = g_81652; ({ const Value t205414[] = {get(g_81652, NM(1675), SITE(127836))}; invoke(t205413, NM(2978), SITE(127837), t205414, uint32_t(1)); }); });
(void)({ const Value t205415 = gl_81651; ({ const Value t205416[] = {TX(12653), Value(0.0)}; invoke(t205415, NM(150), SITE(127838), t205416, uint32_t(2)); }); });
}
}
(void)({ const Value t205417 = gl_81651; ({ const Value t205418[] = {TX(12654), Value(1000000.0)}; invoke(t205417, NM(150), SITE(127839), t205418, uint32_t(2)); }); });
for (Walk t205419(far6_81644); t205419.next();) { Value q2_81671 = t205419.now();
{
(void)({ const Value t205420 = gl_81651; ({ const Value t205421[] = {TX(2292), ({ const Value t205422 = self; ({ const Value t205423[] = {q2_81671, get(self, NM(772), SITE(127840))}; invoke(t205422, NM(3102), SITE(127841), t205423, uint32_t(2)); }); })}; invoke(t205420, NM(150), SITE(127842), t205421, uint32_t(2)); }); });
(void)f13833(q2_81671, gl_81651, lit6_81647);
}
}
(void)({ const Value t205424 = g_81652; ({ const Value t205425[] = {get(g_81652, NM(1675), SITE(127843))}; invoke(t205424, NM(1676), SITE(127844), t205425, uint32_t(1)); }); });
return undefined;
}
// roll 123875
Value w13997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82557 = c[0]; Value t207267 = c[1]; if (t207267.undef()) t207267 = Value(4.0); Value h4_82558 = t207267; Value t207268 = c[2]; if (t207268.undef()) t207268 = Value(0.75); Value a2_82559 = t207268; 
(void)({ const Value t207269 = self; ({ const Value t207270[] = {({ const Value t207271 = self; ({ const Value t207272[] = {Value(0.0), h4_82558}; invoke(t207271, NM(1175), SITE(129487), t207272, uint32_t(2)); }); }), listed({listed({Value(0.0), col_82557, Value(0.0)}), listed({Value(0.55), col_82557, Value((num(a2_82559) * 0.35))}), listed({Value(1.0), col_82557, a2_82559})})}; invoke(t207269, NM(192), SITE(129488), t207270, uint32_t(2)); }); });
return undefined;
}
// function 123897
Value w14008(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_82600 = c.fn->held_()[0];  Value p_82602 = c[0]; Value i_82603 = c[1]; 
return listed({Value(({ Value t207375 = element(p_82602, 0.0); (num(t207375) * num(get(self, NM(81), SITE(129543)))); })), element(p_82602, 1.0), Value((equal(i_82603, Value(0.0)) || equal(i_82603, Value((num(lengthOf(a2_82600, SITE(129544))) - 1.0)))))});
}
// door 124112
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82691 = c[0]; 
(void)({ const Value t207657 = D9_82691; ({ const Value t207658[] = {({ const Value t207659 = D9_82691; ({ const Value t207660[] = {Value(0.0), Value(60.0)}; invoke(t207659, NM(1175), SITE(129706), t207660, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.7), TX(1408), Value(0.46)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207657, NM(192), SITE(129707), t207658, uint32_t(2)); }); });
Value I2_82692 = TX(12765);
(void)({ const Value t207661 = D9_82691; ({ const Value t207662[] = {I2_82692, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t207661, NM(154), SITE(129708), t207662, uint32_t(2)); }); });
(void)({ const Value t207663 = D9_82691; ({ const Value t207664[] = {I2_82692, listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207663, NM(192), SITE(129709), t207664, uint32_t(2)); }); });
(void)({ const Value t207665 = D9_82691; ({ const Value t207666[] = {I2_82692, Value(0.5), TX(1408), Value(0.8)}; invoke(t207665, NM(306), SITE(129710), t207666, uint32_t(4)); }); });
(void)({ const Value t207667 = D9_82691; ({ const Value t207668[] = {TX(12766), Value(0.5), TX(1408), Value(0.7)}; invoke(t207667, NM(156), SITE(129711), t207668, uint32_t(4)); }); });
(void)({ const Value t207669 = D9_82691; ({ const Value t207670[] = {TX(12767), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207669, NM(156), SITE(129712), t207670, uint32_t(4)); }); });
(void)({ const Value t207671 = D9_82691; ({ const Value t207672[] = {({ const Value t207673 = D9_82691; ({ const Value t207674[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t207673, NM(40), SITE(129713), t207674, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t207671, NM(154), SITE(129714), t207672, uint32_t(4)); }); });
(void)({ const Value t207675 = D9_82691; ({ const Value t207676[] = {TX(12768), Value(1.3), TX(2317), Value(1.0), Value(2.5)}; invoke(t207675, NM(156), SITE(129715), t207676, uint32_t(5)); }); });
(void)({ const Value t207677[] = {D9_82691, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_3646, undefined, t207677, uint32_t(5)); });
(void)({ const Value t207678 = D9_82691; ({ const Value t207679[] = {TX(12769), Value(1.6), TX(1408), Value(1.0), Value(4.0)}; invoke(t207678, NM(156), SITE(129716), t207679, uint32_t(5)); }); });
(void)({ const Value t207680 = D9_82691; ({ const Value t207681[] = {({ const Value t207682 = D9_82691; ({ const Value t207683[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t207682, NM(204), SITE(129717), t207683, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t207680, NM(154), SITE(129718), t207681, uint32_t(2)); }); });
(void)({ const Value t207684 = D9_82691; ({ const Value t207685[] = {TX(12770), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207684, NM(156), SITE(129719), t207685, uint32_t(4)); }); });
return undefined;
}
// door 124637
Value w14059(const Call& c) { (void)c;     Value D9_82781 = c[0]; 
(void)({ const Value t208283 = D9_82781; ({ const Value t208284[] = {({ const Value t208285 = D9_82781; ({ const Value t208286[] = {Value(0.0), Value(60.0)}; invoke(t208285, NM(1175), SITE(130000), t208286, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208283, NM(192), SITE(130001), t208284, uint32_t(2)); }); });
(void)({ const Value t208287 = D9_82781; ({ const Value t208288[] = {TX(12866), Value(0.4), TX(1408), Value(0.7)}; invoke(t208287, NM(156), SITE(130002), t208288, uint32_t(4)); }); });
(void)({ const Value t208289 = D9_82781; ({ const Value t208290[] = {TX(12867), Value(0.4), TX(1408), Value(0.7)}; invoke(t208289, NM(156), SITE(130003), t208290, uint32_t(4)); }); });
(void)({ const Value t208291 = D9_82781; ({ const Value t208292[] = {TX(12868), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t208291, NM(156), SITE(130004), t208292, uint32_t(4)); }); });
{ double b_82782 = 2.0;
for (; (b_82782 < 60.0); (void)(b_82782 = (b_82782 + 5.0))) {
(void)({ const Value t208294 = D9_82781; ({ const Value t208295[] = {({ const Value t208296 = D9_82781; ({ const Value t208297[] = {Value(b_82782), Value(1.5), Value(0.5)}; invoke(t208296, NM(40), SITE(130005), t208297, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208294, NM(154), SITE(130006), t208295, uint32_t(2)); }); });
} }
{ double h4_82783 = 6.0;
for (; (h4_82783 < 44.0); (void)(h4_82783 = (h4_82783 + 5.0))) {
{
(void)({ const Value t208299 = D9_82781; ({ const Value t208300[] = {({ const Value t208301 = D9_82781; ({ const Value t208302[] = {Value(22.4), Value(h4_82783), Value(0.5)}; invoke(t208301, NM(40), SITE(130007), t208302, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208299, NM(154), SITE(130008), t208300, uint32_t(2)); }); });
(void)({ const Value t208303 = D9_82781; ({ const Value t208304[] = {({ const Value t208305 = D9_82781; ({ const Value t208306[] = {Value(2.0), Value(h4_82783), Value(0.5)}; invoke(t208305, NM(40), SITE(130009), t208306, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208303, NM(154), SITE(130010), t208304, uint32_t(2)); }); });
}
} }
(void)({ const Value t208307 = D9_82781; ({ const Value t208308[] = {({ const Value t208309 = D9_82781; ({ const Value t208310[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t208309, NM(204), SITE(130011), t208310, uint32_t(5)); }); }), TX(1408)}; invoke(t208307, NM(154), SITE(130012), t208308, uint32_t(2)); }); });
(void)({ const Value t208311 = D9_82781; ({ const Value t208312[] = {TX(12869), Value(1.1), TX(22), Value(0.9), Value(2.0)}; invoke(t208311, NM(156), SITE(130013), t208312, uint32_t(5)); }); });
return undefined;
}
// door 124705
Value w14068(const Call& c) { (void)c;     Value D9_82813 = c[0]; 
(void)({ const Value t208414 = D9_82813; ({ const Value t208415[] = {({ const Value t208416 = D9_82813; ({ const Value t208417[] = {Value(0.0), Value(60.0)}; invoke(t208416, NM(1175), SITE(130064), t208417, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.82)}), listed({Value(0.6), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208414, NM(192), SITE(130065), t208415, uint32_t(2)); }); });
Value I2_82814 = TX(12876);
(void)({ const Value t208418 = D9_82813; ({ const Value t208419[] = {I2_82814, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208418, NM(154), SITE(130066), t208419, uint32_t(2)); }); });
(void)({ const Value t208420 = D9_82813; ({ const Value t208421[] = {I2_82814, listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t208420, NM(192), SITE(130067), t208421, uint32_t(2)); }); });
(void)({ const Value t208422 = D9_82813; ({ const Value t208423[] = {I2_82814, Value(0.5), TX(1408), Value(0.8)}; invoke(t208422, NM(306), SITE(130068), t208423, uint32_t(4)); }); });
for (Walk t208424(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t208424.next();) { const Value t208425 = listOf(t208424.now()); Value b_82815 = element(t208425, 0.0); Value h4_82816 = element(t208425, 1.0);
(void)({ const Value t208426 = D9_82813; ({ const Value t208427[] = {({ const Value t208428 = D9_82813; ({ const Value t208429[] = {b_82815, h4_82816, Value(0.6)}; invoke(t208428, NM(40), SITE(130069), t208429, uint32_t(3)); }); }), TX(2336)}; invoke(t208426, NM(154), SITE(130070), t208427, uint32_t(2)); }); });
}
(void)({ const Value t208430 = D9_82813; ({ const Value t208431[] = {TX(12877), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t208430, NM(156), SITE(130071), t208431, uint32_t(5)); }); });
(void)({ const Value t208432 = D9_82813; ({ const Value t208433[] = {({ const Value t208434 = D9_82813; ({ const Value t208435[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t208434, NM(204), SITE(130072), t208435, uint32_t(5)); }); }), TX(1408)}; invoke(t208432, NM(154), SITE(130073), t208433, uint32_t(2)); }); });
(void)({ const Value t208436 = D9_82813; ({ const Value t208437[] = {TX(12878), Value(0.9), TX(2336), Value(1.0), Value(2.0)}; invoke(t208436, NM(156), SITE(130074), t208437, uint32_t(5)); }); });
return undefined;
}
// door 125070
Value w14090(const Call& c) { (void)c;     Value D9_82881 = c[0]; 
(void)({ const Value t208848 = D9_82881; ({ const Value t208849[] = {TX(12938), Value(0.4), TX(1408), Value(0.6)}; invoke(t208848, NM(156), SITE(130268), t208849, uint32_t(4)); }); });
Value I2_82882 = TX(12939);
(void)({ const Value t208850 = D9_82881; ({ const Value t208851[] = {I2_82882, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t208850, NM(154), SITE(130269), t208851, uint32_t(2)); }); });
(void)({ const Value t208852 = D9_82881; ({ const Value t208853[] = {I2_82882, listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1551), Value(0.05)})})}; invoke(t208852, NM(192), SITE(130270), t208853, uint32_t(2)); }); });
(void)({ const Value t208854 = D9_82881; ({ const Value t208855[] = {I2_82882, Value(0.4), TX(1408), Value(0.7)}; invoke(t208854, NM(306), SITE(130271), t208855, uint32_t(4)); }); });
(void)({ const Value t208856 = D9_82881; ({ const Value t208857[] = {({ const Value t208858 = D9_82881; ({ const Value t208859[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t208858, NM(204), SITE(130272), t208859, uint32_t(5)); }); }), TX(1408)}; invoke(t208856, NM(154), SITE(130273), t208857, uint32_t(2)); }); });
(void)({ const Value t208860 = D9_82881; ({ const Value t208861[] = {({ const Value t208862 = D9_82881; ({ const Value t208863[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t208862, NM(204), SITE(130274), t208863, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t208860, NM(154), SITE(130275), t208861, uint32_t(4)); }); });
(void)({ const Value t208864 = D9_82881; ({ const Value t208865[] = {TX(12940), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t208864, NM(154), SITE(130276), t208865, uint32_t(4)); }); });
Value W6_82883 = TX(12941);
(void)({ const Value t208866 = D9_82881; ({ const Value t208867[] = {W6_82883, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t208866, NM(154), SITE(130277), t208867, uint32_t(4)); }); });
for (Walk t208868(listed({Value(18.0), Value(24.0), Value(30.0)})); t208868.next();) { Value x_82884 = t208868.now();
(void)({ const Value t208869 = D9_82881; ({ const Value t208870[] = {({ const Value t208871 = D9_82881; ({ const Value t208872[] = {Value((num(x_82884) - 2.0)), Value(24.7), add(x_82884, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t208871, NM(204), SITE(130278), t208872, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t208869, NM(154), SITE(130279), t208870, uint32_t(4)); }); });
}
(void)({ const Value t208873 = D9_82881; ({ const Value t208874[] = {({ const Value t208875 = D9_82881; ({ const Value t208876[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208875, NM(40), SITE(130280), t208876, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208873, NM(154), SITE(130281), t208874, uint32_t(2)); }); });
(void)({ const Value t208877 = D9_82881; ({ const Value t208878[] = {({ const Value t208879 = D9_82881; ({ const Value t208880[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208879, NM(40), SITE(130282), t208880, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208877, NM(306), SITE(130283), t208878, uint32_t(4)); }); });
{ double k_82885 = (-3.0);
for (; (k_82885 < 4.0); (k_82885 = (k_82885 + 1.0))) {
(void)({ const Value t208882 = D9_82881; ({ const Value t208883[] = {listed({listed({Value(4.0), Value((39.0 + (k_82885 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_82885 * 1.5)))})}), Value(0.3), TX(2318), Value(0.3)}; invoke(t208882, NM(156), SITE(130284), t208883, uint32_t(4)); }); });
} }
return undefined;
}
// health 125503
Value w14119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// mug 126061
Value w14221(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_3744;
}
// robot 126068
Value w14228(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_3762;
}
// at 126141
Value w14245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83190 = c[0]; Value Y_83191 = c[1]; Value f3_83192 = c[2]; Value t209841 = c[3]; if (t209841.undef()) t209841 = Value(object()); Value o_83193 = t209841; 
Value x_83194 = get(self, NM(0), SITE(130985));
(void)({ const Value t209842 = x_83194; invoke(t209842, NM(54), SITE(130986), nullptr, uint32_t(0)); });
(void)({ const Value t209843 = x_83194; ({ const Value t209844[] = {X_83190, Y_83191}; invoke(t209843, NM(153), SITE(130987), t209844, uint32_t(2)); }); });
(void)({ const Value t209845 = x_83194; ({ const Value t209846[] = {Value(({ double t209850 = ({ Value t209848 = get(self, NM(107), SITE(130988)); (num(t209848) * num(({ const Value t209847 = get(o_83193, NM(85), SITE(130989)); truthy(t209847) ? t209847 : Value(1.0); }))); }); (t209850 * num(({ const Value t209849 = get(o_83193, NM(81), SITE(130990)); truthy(t209849) ? t209849 : Value(1.0); }))); })), Value(({ double t209852 = (-num(get(self, NM(107), SITE(130991)))); (t209852 * num(({ const Value t209851 = get(o_83193, NM(81), SITE(130992)); truthy(t209851) ? t209851 : Value(1.0); }))); }))}; invoke(t209845, NM(128), SITE(130993), t209846, uint32_t(2)); }); });
if (truthy(get(o_83193, NM(604), SITE(130994)))) {
(void)({ const Value t209853 = x_83194; ({ const Value t209854[] = {get(o_83193, NM(604), SITE(130995))}; invoke(t209853, NM(526), SITE(130996), t209854, uint32_t(1)); }); });
}
Value was_83195 = get(self, NM(107), SITE(130997));
if (truthy(get(o_83193, NM(81), SITE(130998)))) {
(void)({ const Value t209855 = self; const Value t209857 = get(t209855, NM(107), SITE(130999)); const double t209858 = (num(t209857) * num(get(o_83193, NM(81), SITE(131000)))); set(t209855, NM(107), Value(t209858), SITE(131001)); t209858; });
}
(void)({ const Value t209860 = ({ const Value t209859 = TX(70); set(x_83194, NM(130), t209859, SITE(131002)); t209859; }); set(x_83194, NM(129), t209860, SITE(131003)); t209860; });
(void)({ const Value t209861[] = {self}; call(f3_83192, undefined, t209861, uint32_t(1)); });
(void)({ const Value t209862 = was_83195; set(self, NM(107), t209862, SITE(131004)); t209862; });
(void)({ const Value t209863 = x_83194; invoke(t209863, NM(61), SITE(131005), nullptr, uint32_t(0)); });
return undefined;
}
// function 126754
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83461 = c[0]; 
{ double n3_83462 = 0.0;
for (; (n3_83462 < 4.0); (n3_83462 = (n3_83462 + 1.0))) {
(void)({ const Value t210584 = p2_83461; ({ const Value t210585[] = {Value(0.0), Value(0.0), Value(function(w14310, "", 1, {}, 2)), Value((({ double t210586 = n3_83462; (t210586 * G.TAU58_3700); }) / 4.0))}; invoke(t210584, NM(404), SITE(131420), t210585, uint32_t(4)); }); });
} }
return undefined;
}
// gone2 129254
Value f14536(double r_84466, double n3_84467, Value c2_84439) { 
return ({ const Value t213654 = ({ const Value t213653 = ({ const Value t213652 = ({ const Value t213651 = ({ const Value t213650 = c2_84439; !truthy(t213650) ? t213650 : Value(less(get(c2_84439, NM(1127), SITE(133614)), Value(0.75), 1)); }); !truthy(t213651) ? t213651 : Value((n3_84467 == 4.0)); }); !truthy(t213652) ? t213652 : Value((r_84466 > 0.0)); }); !truthy(t213653) ? t213653 : Value((r_84466 < 4.0)); }); !truthy(t213654) ? t213654 : get(c2_84439, NM(2654), SITE(133615)); });
}
// function 129721
Value w14557(const Call& c) { (void)c;   const Value lh_84694 = c.fn->held_()[0];  Value p_84703 = c[0]; 
return Value(less(element(p_84703, 1.0), lh_84694, 3));
}
// stop 130481
Value w14607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85095 = get(self, NM(484), SITE(135180));
return Value((num(({ Value t215336 = get(f3_85095, NM(507), SITE(135181)); add(t215336, ({ const Value t215335 = ({ Value t215333; t215333 = ({ const Value t215334 = get(self, NM(1051), SITE(135182)); if (t215334.none()) goto L215332; get(t215334, NM(192), SITE(135183)); }); L215332: t215333; }); truthy(t215335) ? t215335 : Value(0.0); })); })) - 0.1));
}
// steam 130648
Value w14621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85260 = c[0]; Value q2_85261 = c[1]; Value L2_85262 = c[2]; 
Value C3_85263 = get(self, NM(99), SITE(135413)); Value f3_85264 = get(self, NM(484), SITE(135414)); Value u_85265 = get(self, NM(93), SITE(135415));
if (truthy(({ const Value t215630 = ({ const Value t215629 = ({ const Value t215628 = ({ const Value t215627 = ({ const Value t215626 = get(A3_85260, NM(3066), SITE(135416)); truthy(t215626) ? t215626 : Value(!equal(get(self, NM(9), SITE(135417)), TX(1091))); }); truthy(t215627) ? t215627 : Value(!less(get(C3_85263, NM(1805), SITE(135418)), Value(0.2), 1)); }); truthy(t215628) ? t215628 : Value(less(u_85265, Value(0.0), 0)); }); truthy(t215629) ? t215629 : Value(less(u_85265, Value(9.0), 1)); }); truthy(t215630) ? t215630 : Value(equal(get(C3_85263, NM(9), SITE(135419)), TX(1209))); }))) {
return undefined;
}
double v_85266 = std::fabs(num(({ const Value t215631 = get(f3_85264, NM(141), SITE(135420)); !t215631.none() ? t215631 : get(self, NM(867), SITE(135421)); }))); double much2_85267 = ({ double t215634 = ({ double t215632 = (0.45 + (0.55 * std::exp(((-num(u_85265)) * 0.7)))); (t215632 * std::exp(((-Jmax(0.0, (num(u_85265) - 4.0))) * 0.6))); }); (t215634 * num(({ const Value t215633[] = {Value((num(u_85265) * 7.0))}; call(G.clamp19_3888, undefined, t215633, uint32_t(1)); }))); }); double T4_85268 = (1.15 / (0.7 + (v_85266 * 0.07))); Value mid6_85269 = (truthy(get(self, NM(1115), SITE(135426))) ? get(get(self, NM(571), SITE(135422)), NM(339), SITE(135423)) : Value(({ Value t215635 = get(f3_85264, NM(297), SITE(135424)); (num(t215635) - num(get(C3_85263, NM(525), SITE(135425)))); }))); Value white2_85270 = ({ const Value t215636 = L2_85262; ({ const Value t215637[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t215636, NM(229), SITE(135427), t215637, uint32_t(1)); }); }); Value blue2_85271 = ({ const Value t215638 = L2_85262; ({ const Value t215639[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t215638, NM(229), SITE(135428), t215639, uint32_t(1)); }); });
Value o_85272 = ({ const Value t215640 = self; ({ const Value t215641[] = {A3_85260, q2_85261, mid6_85269, get(get(self, NM(571), SITE(135429)), NM(77), SITE(135430)), Value(0.0)}; invoke(t215640, NM(6), SITE(135431), t215641, uint32_t(5)); }); }); double eye3_85273 = ({ double t215646 = ({ double t215643 = ({ Value t215642 = element(get(A3_85260, NM(772), SITE(135432)), 0.0); (num(t215642) - num(element(o_85272, 0.0))); }); (t215643 * num(element(get(A3_85260, NM(2227), SITE(135433)), 0.0))); }); (t215646 + ({ double t215645 = ({ Value t215644 = element(get(A3_85260, NM(772), SITE(135434)), 2.0); (num(t215644) - num(element(o_85272, 2.0))); }); (t215645 * num(element(get(A3_85260, NM(2227), SITE(135435)), 2.0))); })); }); double from3_85274 = (num(get(C3_85263, NM(11), SITE(135436))) * 0.44);
{ double i_85275 = 0.0;
for (; (i_85275 < 22.0); (i_85275 = (i_85275 + 1.0))) {
{
double a2_85276 = ({ double t215648 = (num(u_85265) / T4_85268); (t215648 + (i_85275 / 22.0)); }); double w_85277 = Jmod(a2_85276, 1.0); double n3_85278 = ((std::floor(a2_85276) * 22.0) + i_85275); Value x_85279 = ({ const Value t215649[] = {Value((from3_85274 - (0.5 * num(({ const Value t215650[] = {Value((n3_85278 + 5.0))}; call(G.rand_3894, undefined, t215650, uint32_t(1)); }))))), Value((eye3_85273 + 0.8)), Value(w_85277)}; call(G.mix14_3889, undefined, t215649, uint32_t(3)); }); double near11_85280 = (num(x_85279) - eye3_85273);
if ((near11_85280 < 0.75)) {
continue;
}
double side7_85281 = (({ double t215652 = (num(({ const Value t215651[] = {Value((n3_85278 + 9.0))}; call(G.rand_3894, undefined, t215651, uint32_t(1)); })) - 0.5); (t215652 * num(get(C3_85263, NM(32), SITE(135437)))); }) * (0.85 + (0.3 * w_85277))); Value y_85282 = ({ const Value t215653[] = {Value((num(get(C3_85263, NM(155), SITE(135438))) * 0.52)), Value(({ double t215656 = (({ Value t215654 = element(get(A3_85260, NM(772), SITE(135439)), 1.0); (num(t215654) - num(element(o_85272, 1.0))); }) - 0.25); (t215656 + (0.55 * num(({ const Value t215655[] = {Value((n3_85278 + 7.0))}; call(G.rand_3894, undefined, t215655, uint32_t(1)); })))); })), Value(Jpow(w_85277, 0.8))}; call(G.mix14_3889, undefined, t215653, uint32_t(3)); }); Value p_85283 = ({ const Value t215657 = self; ({ const Value t215658[] = {A3_85260, q2_85261, add(mid6_85269, x_85279), add(get(get(self, NM(571), SITE(135440)), NM(77), SITE(135441)), Value(side7_85281)), y_85282}; invoke(t215657, NM(6), SITE(135442), t215658, uint32_t(5)); }); });
(void)({ const Value t215659 = get(A3_85260, NM(2674), SITE(135443)); ({ const Value t215660[] = {element(p_85283, 0.0), element(p_85283, 1.0), element(p_85283, 2.0), Value((0.24 + (0.46 * w_85277))), (less(({ const Value t215661[] = {Value((n3_85278 + 1.0))}; call(G.rand_3894, undefined, t215661, uint32_t(1)); }), Value(0.65), 0) ? white2_85270 : blue2_85271), Value(Jmin(1.0, ({ double t215664 = ((((0.85 * much2_85267) * Jmin(1.0, (w_85277 * 5.0))) * (1.0 - (w_85277 * 0.55))) * num(({ const Value t215662[] = {Value(((near11_85280 - 0.75) / 0.4))}; call(G.clamp19_3888, undefined, t215662, uint32_t(1)); }))); (t215664 / num(({ const Value t215663[] = {Value(((near11_85280 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_3888, undefined, t215663, uint32_t(2)); }))); })))}; invoke(t215659, NM(675), SITE(135444), t215660, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 131410
Value w14682(const Call& c) { (void)c;      
return Value(0.7);
}
// labels 132012
Value w14779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_85825 = get(({ Value t217443 = get(get(self, NM(3283), SITE(137347)), NM(1363), SITE(137348)); element(t217443, get(self, NM(78), SITE(137349))); }), NM(1175), SITE(137350)); Value t_85826 = get(self, NM(93), SITE(137351)); Value o_85827 = Value(function(w14780, "o", 2, {self}, 2)); Value car3_85828 = ({ const Value t217444 = self; invoke(t217444, NM(898), SITE(137352), nullptr, uint32_t(0)); });
(void)({ const Value t217445[] = {TX(4501), ({ const Value t217446 = G.U_107; ({ const Value t217447[] = {TX(4501), Value(({ Value t217448 = get(s2_85825, NM(1803), SITE(137353)); (num(t217448) * num(get(t_85826, NM(1803), SITE(137354)))); })), Value(2.0)}; invoke(t217446, NM(81), SITE(137355), t217447, uint32_t(3)); }); })}; call(o_85827, undefined, t217445, uint32_t(2)); });
(void)({ const Value t217449[] = {TX(4230), (truthy(get(t_85826, NM(1918), SITE(137357))) ? glue({TX(4405), Value(Jround((num(get(t_85826, NM(1918), SITE(137356))) * 100.0))), TX(4424)}) : TX(189))}; call(o_85827, undefined, t217449, uint32_t(2)); });
(void)({ const Value t217450[] = {TX(13363), glue({Value(Jround(({ Value t217451 = get(s2_85825, NM(1749), SITE(137358)); (num(t217451) * num(get(t_85826, NM(2160), SITE(137359)))); }))), TX(4808)})}; call(o_85827, undefined, t217450, uint32_t(2)); });
(void)({ const Value t217452[] = {TX(17), ({ const Value t217453 = G.U_107; ({ const Value t217454[] = {TX(4683), get(t_85826, NM(414), SITE(137360)), Value(1.0)}; invoke(t217453, NM(81), SITE(137361), t217454, uint32_t(3)); }); })}; call(o_85827, undefined, t217452, uint32_t(2)); });
(void)({ const Value t217455[] = {TX(4245), glue({Value(Jround((num(({ const Value t217456 = get(t_85826, NM(263), SITE(137362)); !t217456.none() ? t217456 : Value(1.0); })) * 100.0))), TX(4424)})}; call(o_85827, undefined, t217455, uint32_t(2)); });
(void)({ const Value t217457[] = {TX(2019), glue({Value((Jround((num(({ Value t217460 = get(s2_85825, NM(1748), SITE(137363)); add(t217460, Value(({ Value t217459 = get(t_85826, NM(2206), SITE(137364)); (num(t217459) * ({ Value t217458 = get(s2_85825, NM(1749), SITE(137365)); (num(t217458) - num(get(s2_85825, NM(1748), SITE(137366)))); })); }))); })) / 10.0)) * 10.0)), TX(4808)})}; call(o_85827, undefined, t217457, uint32_t(2)); });
(void)({ const Value t217461[] = {TX(4246), glue({TX(4794), ({ const Value t217462 = get(t_85826, NM(1998), SITE(137367)); ({ const Value t217463[] = {Value(2.0)}; invoke(t217462, NM(145), SITE(137368), t217463, uint32_t(1)); }); })})}; call(o_85827, undefined, t217461, uint32_t(2)); });
(void)({ const Value t217464 = get(car3_85828, NM(1750), SITE(137369)); ({ const Value t217465[] = {Value(function(w14781, "", 2, {o_85827, s2_85825}, 2))}; invoke(t217464, NM(12), SITE(137370), t217465, uint32_t(1)); }); });
double p_85829 = (({ Value t217466 = (equal(get(s2_85825, NM(1884), SITE(137372)), TX(2798)) ? Value(1.0) : get(t_85826, NM(1803), SITE(137371))); (num(t217466) * (1.0 + (0.55 * num(get(t_85826, NM(1918), SITE(137373)))))); }) - 1.12); double rev_85830 = (num(get(t_85826, NM(2160), SITE(137374))) - 1.025); double sec6_85831 = Jmax(0.0, ((p_85829 > 0.0) ? ((1.3 * Jpow((p_85829 / 0.1), 1.65)) + (p_85829 * 24.0)) : 0.0)); double rr2_85832 = ((rev_85830 > 0.0) ? (2.4 * Jpow((rev_85830 / 0.045), 2.1)) : 0.0); Value hard_85833 = ({ const Value t217467 = get(self, NM(3283), SITE(137375)); invoke(t217467, NM(3325), SITE(137376), nullptr, uint32_t(0)); }); double worst_85834 = ((sec6_85831 + rr2_85832) * num(hard_85833));
(void)({ Value t217471 = ({ const Value t217468 = get(self, NM(204), SITE(137377)); ({ const Value t217469[] = {TX(13447)}; invoke(t217468, NM(2232), SITE(137378), t217469, uint32_t(1)); }); }); ({ const Value t217470 = (!truthy(hard_85833) ? TX(13440) : ((worst_85834 < 0.5) ? TX(13441) : glue({TX(13347), ((worst_85834 < 4.0) ? TX(13442) : ((worst_85834 < 11.0) ? TX(13443) : TX(13444))), TX(13445), Value(Jmax(1.0, Jround((100.0 / worst_85834)))), TX(13446)}))); set(t217471, NM(2214), t217470, SITE(137379)); t217470; }); });
return undefined;
}
// on 132295
Value w14804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85891 = c[0]; Value t217611 = c[1]; if (t217611.undef()) t217611 = Value(object()); Value d_85892 = t217611; 
Value k_85893 = ({ const Value t217612 = element(G.NAMES8_3965, e_85891); truthy(t217612) ? t217612 : e_85891; });
if (!truthy(({ const Value t217613 = self; invoke(t217613, NM(3342), SITE(137540), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t217614 = self; invoke(t217614, NM(91), SITE(137541), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_85894 = get(self, NM(907), SITE(137542)); Value p_85895 = get(self, NM(2961), SITE(137543)); Value W6_85896 = get(self, NM(1010), SITE(137544)); bool first3_85897 = !truthy(element(get(n3_85894, NM(2201), SITE(137545)), k_85893));
(void)({ const double t217615 = 1.0; put(get(n3_85894, NM(2201), SITE(137546)), k_85893, Value(t217615)); t217615; });
(void)({ const Value t217616 = get(self, NM(93), SITE(137547)); set(self, NM(3345), t217616, SITE(137548)); t217616; });
{ const Value t217617 = k_85893; int t217618 = -1; if (t217618 < 0 && equal(t217617, TX(4355))) t217618 = 0; if (t217618 < 0 && equal(t217617, TX(2570))) t217618 = 1; if (t217618 < 0 && equal(t217617, TX(4598))) t217618 = 2; if (t217618 < 0 && equal(t217617, TX(13450))) t217618 = 3; if (t217618 < 0 && equal(t217617, TX(1410))) t217618 = 4; if (t217618 < 0 && equal(t217617, TX(20))) t217618 = 5; if (t217618 < 0 && equal(t217617, TX(2940))) t217618 = 6; if (t217618 < 0 && equal(t217617, TX(13451))) t217618 = 7; if (t217618 < 0 && equal(t217617, TX(4238))) t217618 = 8; if (t217618 < 0 && equal(t217617, TX(13452))) t217618 = 9; if (t217618 < 0 && equal(t217617, TX(13453))) t217618 = 10; if (t217618 < 0 && equal(t217617, TX(13454))) t217618 = 11; if (t217618 < 0 && equal(t217617, TX(2806))) t217618 = 12; if (t217618 < 0 && equal(t217617, TX(13455))) t217618 = 13; if (t217618 < 0 && equal(t217617, TX(2546))) t217618 = 14; if (t217618 < 0 && equal(t217617, TX(4106))) t217618 = 15; if (t217618 < 0 && equal(t217617, TX(2547))) t217618 = 16; if (t217618 < 0 && equal(t217617, TX(13456))) t217618 = 17; if (t217618 < 0 && equal(t217617, TX(4735))) t217618 = 18; if (t217618 < 0 && equal(t217617, TX(4596))) t217618 = 19; if (t217618 < 0 && equal(t217617, TX(6795))) t217618 = 20; if (t217618 < 0 && equal(t217617, TX(13457))) t217618 = 21; if (t217618 < 0 && equal(t217617, TX(49))) t217618 = 22; if (t217618 < 0 && equal(t217617, TX(4740))) t217618 = 23; if (t217618 < 0 && equal(t217617, TX(4367))) t217618 = 24; if (t217618 < 0 && equal(t217617, TX(7680))) t217618 = 25; if (t217618 < 0 && equal(t217617, TX(2563))) t217618 = 26; if (t217618 < 0 && equal(t217617, TX(13458))) t217618 = 27; switch (t217618) {
case 0: {
{
Value stay_85898 = ({ const Value t217619[] = {({ Arr* t217620 = array(2); spread(t217620, ({ const Value t217621 = get(self, NM(1323), SITE(137549)); ({ const Value t217622[] = {Value(function(w14805, "", 1, {}, 2))}; invoke(t217621, NM(41), SITE(137550), t217622, uint32_t(1)); }); })); spread(t217620, ({ const Value t217623 = get(self, NM(418), SITE(137551)); ({ const Value t217624[] = {Value(function(w14806, "", 1, {}, 2))}; invoke(t217623, NM(41), SITE(137552), t217624, uint32_t(1)); }); })); Value{t217620}; })}; construct(global(NM(428), SITE(137553)), t217619, uint32_t(1)); });
(void)({ const Value t217632 = ({ const Value t217625 = global(NM(2), SITE(137554)); ({ const Value t217626[] = {({ const Value t217630 = ({ const Value t217627 = global(NM(2), SITE(137555)); ({ const Value t217628[] = {({ const Value t217629 = get(self, NM(512), SITE(137556)); truthy(t217629) ? t217629 : Value(object()); })}; invoke(t217627, NM(3), SITE(137557), t217628, uint32_t(1)); }); }); ({ const Value t217631[] = {Value(function(w14807, "", 1, {stay_85898}, 2))}; invoke(t217630, NM(4), SITE(137558), t217631, uint32_t(1)); }); })}; invoke(t217625, NM(1053), SITE(137559), t217626, uint32_t(1)); }); }); set(self, NM(512), t217632, SITE(137560)); t217632; });
}
(void)({ const Value t217633 = self; invoke(t217633, NM(1599), SITE(137561), nullptr, uint32_t(0)); });
(void)({ const Value t217634 = self; invoke(t217634, NM(521), SITE(137562), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_85897 && ({ Value t217635 = get(self, NM(2361), SITE(137563)); equal(t217635, Value(G.READY_3951)); })) && less(get(self, NM(3344), SITE(137564)), Value(0.75), 1))) {
{
(void)({ const Value t217636 = self; ({ const Value t217637[] = {Value(0.12)}; invoke(t217636, NM(3097), SITE(137565), t217637, uint32_t(1)); }); });
(void)({ const Value t217638 = self; ({ const Value t217639[] = {Value(0.3), Value(0.0), listed({TX(1203), TX(13459), TX(955)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217638, NM(3346), SITE(137566), t217639, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_85897 && ({ Value t217640 = get(self, NM(2361), SITE(137567)); equal(t217640, Value(G.RUN2_3953)); }))) {
{
(void)({ const Value t217641 = self; ({ const Value t217642[] = {Value(0.25)}; invoke(t217641, NM(3097), SITE(137568), t217642, uint32_t(1)); }); });
(void)({ const Value t217643 = self; ({ const Value t217644[] = {Value(1.0), listed({TX(13460), TX(772)}), made(SHAPE(2063), {Value(0.5), Value(true)})}; invoke(t217643, NM(2577), SITE(137569), t217644, uint32_t(3)); }); });
(void)({ const Value t217645 = self; ({ const Value t217646[] = {Value(0.7), Value(1.0), TX(13461), made(SHAPE(2064), {Value(0.9)})}; invoke(t217645, NM(3346), SITE(137570), t217646, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t217647 = 1.0; set(self, NM(3333), Value(t217647), SITE(137571)); t217647; });
(void)({ const Value t217648 = self; ({ const Value t217649[] = {Value(3.0), Value(0.9)}; invoke(t217648, NM(1971), SITE(137572), t217649, uint32_t(2)); }); });
if (first3_85897) {
(void)({ const Value t217650 = self; ({ const Value t217651[] = {Value(0.45), Value(0.0), TX(13462), made(SHAPE(2065), {Value(0.5), Value(true)})}; invoke(t217650, NM(3346), SITE(137573), t217651, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t217652 = 1.0; set(self, NM(3333), Value(t217652), SITE(137574)); t217652; });
(void)({ const Value t217653 = self; ({ const Value t217654[] = {Value(1.0), Value(0.5)}; invoke(t217653, NM(1971), SITE(137575), t217654, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t217655 = self; invoke(t217655, NM(2147), SITE(137576), nullptr, uint32_t(0)); });
(void)({ const double t217656 = 0.0; set(self, NM(3333), Value(t217656), SITE(137577)); t217656; });
(void)({ const Value t217657 = self; ({ const Value t217658[] = {Value(0.3)}; invoke(t217657, NM(3097), SITE(137578), t217658, uint32_t(1)); }); });
(void)({ const Value t217659 = get(self, NM(93), SITE(137579)); set(n3_85894, NM(3348), t217659, SITE(137580)); t217659; });
(void)({ const Value t217660 = self; ({ const Value t217661[] = {Value(0.3), Value(1.0), TX(13463), made(SHAPE(2064), {Value(0.25)})}; invoke(t217660, NM(3346), SITE(137581), t217661, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t217662 = self; invoke(t217662, NM(2147), SITE(137582), nullptr, uint32_t(0)); });
(void)({ const double t217663 = 0.0; set(self, NM(3333), Value(t217663), SITE(137583)); t217663; });
({ const Value t217664 = p_85895; const Value t217666 = get(t217664, NM(3335), SITE(137584)); const double t217667 = (num(t217666) + 1.0); set(t217664, NM(3335), Value(t217667), SITE(137585)); t217667; });
(void)({ const Value t217668 = self; ({ const Value t217669[] = {Value(0.2)}; invoke(t217668, NM(3097), SITE(137586), t217669, uint32_t(1)); }); });
(void)({ const Value t217670 = self; ({ const Value t217671[] = {Value(1.0), (less(get(p_85895, NM(3335), SITE(137587)), Value(2.0), 1) ? listed({TX(712), TX(13464)}) : listed({TX(13464), TX(13460), TX(13465)})), made(SHAPE(2062), {Value(0.5)})}; invoke(t217670, NM(2577), SITE(137588), t217671, uint32_t(3)); }); });
(void)({ const Value t217672 = self; ({ const Value t217673[] = {Value(0.55), Value(1.0), TX(22), made(SHAPE(2064), {add(Value(1.1), ({ const Value t217674 = self; invoke(t217674, NM(1274), SITE(137589), nullptr, uint32_t(0)); }))})}; invoke(t217672, NM(3346), SITE(137590), t217673, uint32_t(4)); }); });
if (less(get(p_85895, NM(3335), SITE(137591)), Value(1.0), 1)) {
(void)({ const Value t217675 = self; ({ const Value t217676[] = {Value((0.4 + (num(W6_85896) * 0.5))), Value(1.0), (less(W6_85896, Value(0.6), 1) ? listed({TX(13466), TX(712)}) : TX(712)), made(SHAPE(2066), {Value(1.6), Value(0.4)})}; invoke(t217675, NM(3346), SITE(137592), t217676, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_85897) {
{
(void)({ const Value t217677 = self; ({ const Value t217678[] = {Value(0.1)}; invoke(t217677, NM(3097), SITE(137593), t217678, uint32_t(1)); }); });
(void)({ const Value t217679 = self; ({ const Value t217680[] = {Value(0.75), Value(1.0), listed({TX(13460), TX(13464)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t217679, NM(3346), SITE(137594), t217680, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_85897) {
(void)({ const Value t217681 = self; ({ const Value t217682[] = {Value(0.3), Value(1.0), listed({TX(13464), TX(13460), TX(712)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217681, NM(3346), SITE(137595), t217682, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_85897) {
(void)({ const Value t217683 = self; ({ const Value t217684[] = {Value(0.3), Value(1.0), TX(13460), made(SHAPE(2062), {Value(0.3)})}; invoke(t217683, NM(3346), SITE(137596), t217684, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_85897 && ({ Value t217685 = get(self, NM(2361), SITE(137597)); equal(t217685, Value(G.RUN2_3953)); }))) {
(void)({ const Value t217686 = self; ({ const Value t217687[] = {Value(0.3), Value(1.0), listed({TX(13460), TX(772)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217686, NM(3346), SITE(137598), t217687, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_85897) {
(void)({ const Value t217688 = self; ({ const Value t217689[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3349), SITE(137599))) ? TX(712) : listed({TX(13460), TX(712), TX(772)})), made(SHAPE(2062), {Value(0.3)})}; invoke(t217688, NM(3346), SITE(137600), t217689, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_85897) {
(void)({ const Value t217690 = self; ({ const Value t217691[] = {Value(0.25), Value(1.0), listed({TX(955), TX(1203)}), made(SHAPE(2062), {Value(0.3)})}; invoke(t217690, NM(3346), SITE(137601), t217691, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t217692 = self; ({ const Value t217693[] = {Value(2.0), TX(967), made(SHAPE(2062), {Value(0.8)})}; invoke(t217692, NM(2577), SITE(137602), t217693, uint32_t(3)); }); });
(void)({ const Value t217694 = self; ({ const Value t217695[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.9)})}; invoke(t217694, NM(3346), SITE(137603), t217695, uint32_t(4)); }); });
(void)({ const Value t217696 = self; ({ const Value t217697[] = {Value(0.3)}; invoke(t217696, NM(3097), SITE(137604), t217697, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t217698 = self; ({ const Value t217699[] = {Value(0.6), Value(1.0), listed({TX(13464), TX(13465)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217698, NM(3346), SITE(137605), t217699, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t217700 = self; ({ const Value t217701[] = {Value(2.0), Value(0.3)}; invoke(t217700, NM(1971), SITE(137606), t217701, uint32_t(2)); }); });
(void)({ const Value t217702 = self; ({ const Value t217703[] = {Value(3.0), listed({TX(967), TX(13460)}), made(SHAPE(2063), {Value(0.9), Value(true)})}; invoke(t217702, NM(2577), SITE(137607), t217703, uint32_t(3)); }); });
(void)({ const Value t217704 = self; ({ const Value t217705[] = {Value(0.7), Value(2.0), listed({TX(13464), TX(13465)}), made(SHAPE(2066), {Value(2.2), Value(0.7)})}; invoke(t217704, NM(3346), SITE(137608), t217705, uint32_t(4)); }); });
(void)({ const Value t217706 = self; ({ const Value t217707[] = {Value(0.5), Value(2.0), TX(13468), made(SHAPE(2064), {Value(3.0)})}; invoke(t217706, NM(3346), SITE(137609), t217707, uint32_t(4)); }); });
(void)({ const double t217708 = 0.75; set(self, NM(3332), Value(t217708), SITE(137610)); t217708; });
(void)({ const bool t217709 = true; set(n3_85894, NM(1820), Value(t217709), SITE(137611)); t217709; });
break;
}
case 16: {
(void)({ const Value t217710 = self; ({ const Value t217711[] = {Value(1.0), Value(0.4)}; invoke(t217710, NM(1971), SITE(137612), t217711, uint32_t(2)); }); });
(void)({ const Value t217712 = self; ({ const Value t217713[] = {Value(2.0), listed({TX(13464), TX(13460), TX(13465)}), made(SHAPE(2062), {Value(0.6)})}; invoke(t217712, NM(2577), SITE(137613), t217713, uint32_t(3)); }); });
(void)({ const Value t217714 = self; ({ const Value t217715[] = {Value(0.3), Value(2.0), TX(13468), made(SHAPE(2064), {Value(1.4)})}; invoke(t217714, NM(3346), SITE(137614), t217715, uint32_t(4)); }); });
(void)({ const bool t217716 = true; set(n3_85894, NM(1820), Value(t217716), SITE(137615)); t217716; });
break;
}
case 17: {
(void)({ const Value t217717 = self; ({ const Value t217718[] = {Value(2.0), Value(0.3)}; invoke(t217717, NM(1971), SITE(137616), t217718, uint32_t(2)); }); });
(void)({ const Value t217719 = self; ({ const Value t217720[] = {Value(3.0), TX(967), made(SHAPE(2063), {Value(1.0), Value(true)})}; invoke(t217719, NM(2577), SITE(137617), t217720, uint32_t(3)); }); });
(void)({ const Value t217721 = self; ({ const Value t217722[] = {Value(0.5), Value(2.0), TX(13460), made(SHAPE(2066), {Value(1.3), Value(0.7)})}; invoke(t217721, NM(3346), SITE(137618), t217722, uint32_t(4)); }); });
(void)({ const Value t217723 = self; ({ const Value t217724[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.8)})}; invoke(t217723, NM(3346), SITE(137619), t217724, uint32_t(4)); }); });
(void)({ const double t217725 = 0.8; set(self, NM(3332), Value(t217725), SITE(137620)); t217725; });
(void)({ const bool t217726 = true; set(n3_85894, NM(921), Value(t217726), SITE(137621)); t217726; });
break;
}
case 18: {
(void)({ const bool t217727 = true; set(n3_85894, NM(1211), Value(t217727), SITE(137622)); t217727; });
(void)({ const bool t217729 = ({ const bool t217728 = false; set(n3_85894, NM(3350), Value(t217728), SITE(137623)); t217728; }); set(n3_85894, NM(2262), Value(t217729), SITE(137624)); t217729; });
if (truthy(get(get(n3_85894, NM(2201), SITE(137625)), NM(2003), SITE(137626)))) {
{
(void)({ const Value t217730 = self; invoke(t217730, NM(1297), SITE(137627), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t217731 = self; ({ const Value t217732[] = {Value(2.0), Value(0.4)}; invoke(t217731, NM(1971), SITE(137628), t217732, uint32_t(2)); }); });
(void)({ const Value t217733 = self; ({ const Value t217734[] = {Value(3.0), TX(967), made(SHAPE(2062), {Value(0.8)})}; invoke(t217733, NM(2577), SITE(137629), t217734, uint32_t(3)); }); });
(void)({ const Value t217735 = self; ({ const Value t217736[] = {Value(0.8), Value(3.0), TX(13467), made(SHAPE(2064), {Value((1.3 + (0.8 * num(({ const Value t217737 = self; invoke(t217737, NM(1274), SITE(137630), nullptr, uint32_t(0)); })))))})}; invoke(t217735, NM(3346), SITE(137631), t217736, uint32_t(4)); }); });
(void)({ const Value t217738 = self; ({ const Value t217739[] = {Value(0.7), Value(3.0), TX(13469), made(SHAPE(2064), {Value((4.0 + (2.0 * num(({ const Value t217740 = self; invoke(t217740, NM(1274), SITE(137632), nullptr, uint32_t(0)); })))))})}; invoke(t217738, NM(3346), SITE(137633), t217739, uint32_t(4)); }); });
(void)({ const double t217741 = 0.5; set(self, NM(3332), Value(t217741), SITE(137634)); t217741; });
(void)({ const bool t217742 = true; set(n3_85894, NM(921), Value(t217742), SITE(137635)); t217742; });
(void)({ const Value t217743 = self; invoke(t217743, NM(3351), SITE(137636), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t217744 = self; invoke(t217744, NM(2262), SITE(137637), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t217745 = self; invoke(t217745, NM(3352), SITE(137638), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t217746 = p_85895; const Value t217748 = get(t217746, NM(3337), SITE(137639)); const double t217749 = (num(t217748) + 1.0); set(t217746, NM(3337), Value(t217749), SITE(137640)); t217749; });
(void)({ const Value t217750 = self; ({ const Value t217751[] = {Value(1.0), (less(get(p_85895, NM(3337), SITE(137641)), Value(1.0), 1) ? TX(712) : listed({TX(13465), TX(13464), TX(712)})), made(SHAPE(2062), {Value(0.4)})}; invoke(t217750, NM(2577), SITE(137642), t217751, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t217752 = self; invoke(t217752, NM(3353), SITE(137643), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t217753 = get(self, NM(93), SITE(137644)); set(n3_85894, NM(454), t217753, SITE(137645)); t217753; });
(void)({ const Value t217754 = get(d_85892, NM(100), SITE(137646)); set(n3_85894, NM(1919), t217754, SITE(137647)); t217754; });
(void)({ const Value t217755 = get(d_85892, NM(169), SITE(137648)); set(n3_85894, NM(1871), t217755, SITE(137649)); t217755; });
break;
}
case 24: {
(void)({ const Value t217756 = self; ({ const Value t217757[] = {d_85892}; invoke(t217756, NM(3354), SITE(137650), t217757, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t217758 = self; ({ const Value t217759[] = {({ const Value t217761 = ({ const Value t217760 = get(d_85892, NM(100), SITE(137651)); !t217760.none() ? t217760 : get(d_85892, NM(1739), SITE(137652)); }); !t217761.none() ? t217761 : Value(100.0); })}; invoke(t217758, NM(3355), SITE(137653), t217759, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t217762 = self; ({ const Value t217763[] = {d_85892}; invoke(t217762, NM(3356), SITE(137654), t217763, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t217764 = self; ({ const Value t217765[] = {({ const Value t217766 = get(d_85892, NM(169), SITE(137655)); !t217766.none() ? t217766 : Value(99.0); })}; invoke(t217764, NM(3357), SITE(137656), t217765, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// watch 132697
Value w14829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85961 = c[0]; Value dt_85962 = c[1]; Value gap3_85963 = c[2]; Value ph_85964 = c[3]; Value n3_85965 = c[4]; 
if (!truthy(get(n3_85965, NM(91), SITE(137994)))) {
{
if ((!equal(ph_85964, Value(G.READY_3951)) && (({ Value t218112 = get(self, NM(93), SITE(137995)); (num(t218112) - num(get(n3_85965, NM(2561), SITE(137996)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t218113 = true; set(n3_85965, NM(91), Value(t218113), SITE(137997)); t218113; });
}
}
if ((equal(ph_85964, Value(G.READY_3951)) && ({ Value t218114 = get(self, NM(2361), SITE(137998)); less(t218114, Value(G.TREE3_3952), 1); }))) {
{
(void)({ const Value t218115 = self; invoke(t218115, NM(1599), SITE(137999), nullptr, uint32_t(0)); });
(void)({ const double t218119 = ({ Value t218118 = get(self, NM(3339), SITE(138000)); Jmax(num(t218118), num(({ Value t218117 = add(get(self, NM(93), SITE(138001)), Value(5.0)); add(t218117, Value((6.0 * num(({ const Value t218116 = self; invoke(t218116, NM(1274), SITE(138002), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3339), Value(t218119), SITE(138003)); t218119; });
}
}
if (truthy(({ const Value t218122 = ({ const bool t218120 = equal(ph_85964, Value(G.READY_3951)); !t218120 ? Value(t218120) : get(self, NM(3343), SITE(138004)); }); !truthy(t218122) ? t218122 : Value((({ Value t218121 = get(self, NM(93), SITE(138005)); (num(t218121) - num(get(n3_85965, NM(2561), SITE(138006)))); }) > 1.2)); }))) {
(void)({ const Value t218123 = self; invoke(t218123, NM(521), SITE(138007), nullptr, uint32_t(0)); });
}
if (equal(ph_85964, Value(G.READY_3951))) {
{
Value on13_85966 = ({ const Value t218124 = self; ({ const Value t218125[] = {t_85961, dt_85962, Value(function(w14830, "", 0, {n3_85965, self}, 2))}; invoke(t218124, NM(220), SITE(138008), t218125, uint32_t(3)); }); });
if (truthy(on13_85966)) {
{
(void)({ const Value t218126 = self; ({ const Value t218127[] = {Value((num(dt_85962) * 0.12))}; invoke(t218126, NM(3097), SITE(138009), t218127, uint32_t(1)); }); });
if ((less(get(n3_85965, NM(1280), SITE(138010)), Value(4.5), 1) && !truthy(get(n3_85965, NM(123), SITE(138011))))) {
{
(void)({ const bool t218128 = true; set(n3_85965, NM(123), Value(t218128), SITE(138012)); t218128; });
(void)({ const Value t218129 = self; ({ const Value t218130[] = {Value((0.3 + (num(get(self, NM(1010), SITE(138013))) * 0.6))), Value(1.0), listed({TX(772), TX(302), TX(13459), TX(772)}), made(SHAPE(2062), {Value(0.6)})}; invoke(t218129, NM(3346), SITE(138014), t218130, uint32_t(4)); }); });
(void)({ const Value t218131 = self; ({ const Value t218132[] = {Value(0.3), Value(1.0), listed({TX(13471), TX(13475)}), made(SHAPE(2064), {Value(1.2)})}; invoke(t218131, NM(3346), SITE(138015), t218132, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218135 = ({ const Value t218134 = ({ const Value t218133 = get(n3_85965, NM(1937), SITE(138016)); !truthy(t218133) ? t218133 : Value(!truthy(on13_85966)); }); !truthy(t218134) ? t218134 : Value(equal(get(n3_85965, NM(1280), SITE(138017)), Value(0.0))); }); !truthy(t218135) ? t218135 : Value(!truthy(get(n3_85965, NM(150), SITE(138018)))); }))) {
{
(void)({ const bool t218136 = true; set(n3_85965, NM(150), Value(t218136), SITE(138019)); t218136; });
(void)({ const Value t218137 = self; ({ const Value t218138[] = {Value(0.3), Value(1.0), TX(13476), made(SHAPE(2064), {add(Value(0.6), ({ const Value t218139 = self; invoke(t218139, NM(1274), SITE(138020), nullptr, uint32_t(0)); }))})}; invoke(t218137, NM(3346), SITE(138021), t218138, uint32_t(4)); }); });
}
}
if (({ Value t218140 = get(self, NM(93), SITE(138022)); less(t218140, get(self, NM(3339), SITE(138023)), 1); })) {
(void)({ const Value t218141 = self; ({ const Value t218142[] = {t_85961}; invoke(t218141, NM(3369), SITE(138024), t218142, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t218144 = ({ Value t218143 = get(self, NM(3339), SITE(138025)); Jmax(num(t218143), num(add(get(self, NM(93), SITE(138026)), Value(7.0)))); }); set(self, NM(3339), Value(t218144), SITE(138027)); t218144; });
}
if (equal(ph_85964, Value(G.RUN2_3953))) {
{
Value k_85967 = ({ const Value t218145[] = {Value(({ Value t218147 = ({ const Value t218146 = get(t_85961, NM(1680), SITE(138028)); truthy(t218146) ? t218146 : Value(0.0); }); (num(t218147) / num(get(self, NM(1668), SITE(138029)))); }))}; call(G.lim2_3967, undefined, t218145, uint32_t(1)); }); bool close3_85968 = (!looseEqual(gap3_85963, null) && (std::fabs(num(gap3_85963)) < 7.0));
(void)({ const double t218151 = ({ Value t218150 = get(self, NM(3332), SITE(138030)); Jmax(num(t218150), ({ double t218149 = (0.25 + ({ double t218148 = (0.3 * num(k_85967)); (t218148 * num(get(self, NM(3344), SITE(138031)))); })); (t218149 + (close3_85968 ? (0.4 * num(k_85967)) : 0.0)); })); }); set(self, NM(3332), Value(t218151), SITE(138032)); t218151; });
if (truthy(({ const Value t218154 = ({ const Value t218153 = get(n3_85965, NM(3348), SITE(138033)); !truthy(t218153) ? t218153 : Value((({ Value t218152 = get(self, NM(93), SITE(138034)); (num(t218152) - num(get(n3_85965, NM(3348), SITE(138035)))); }) > 0.9)); }); !truthy(t218154) ? t218154 : Value(!truthy(get(n3_85965, NM(37), SITE(138036)))); }))) {
{
(void)({ const bool t218155 = true; set(n3_85965, NM(37), Value(t218155), SITE(138037)); t218155; });
Value g_85969 = ({ const Value t218156 = get(t_85961, NM(192), SITE(138038)); truthy(t218156) ? t218156 : Value(0.0); });
if (less(({ const Value t218157 = get(t_85961, NM(1739), SITE(138039)); truthy(t218157) ? t218157 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t218158 = self; ({ const Value t218159[] = {Value(0.6), Value(1.0), listed({TX(13464), TX(712), TX(13460)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t218158, NM(3346), SITE(138040), t218159, uint32_t(4)); }); });
} else {
if ((({ Value t218161 = ({ const Value t218160 = get(t_85961, NM(2364), SITE(138041)); truthy(t218160) ? t218160 : Value(0.0); }); (num(t218161) - num(get(t_85961, NM(1739), SITE(138042)))); }) > 35.0)) {
(void)({ const Value t218162 = self; ({ const Value t218163[] = {Value(0.4), Value(1.0), listed({TX(13460), TX(772)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t218162, NM(3346), SITE(138043), t218163, uint32_t(4)); }); });
} else {
if (less(g_85969, Value(0.55), 1)) {
(void)({ const Value t218164 = self; ({ const Value t218165[] = {Value((0.35 + (0.3 * num(get(self, NM(3344), SITE(138044)))))), Value(1.0), listed({TX(772), TX(1203), TX(13459)}), made(SHAPE(2062), {Value(0.3)})}; invoke(t218164, NM(3346), SITE(138045), t218165, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_85963, null) && less(get(t_85961, NM(1680), SITE(138046)), Value(40.0), 1))) {
{
double s2_85970 = (less(gap3_85963, Value(1.5), 1) ? 1.0 : (less(gap3_85963, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t218166 = s2_85970; !truthy(t218166) ? Value(t218166) : Value(!equal(Value(s2_85970), get(n3_85965, NM(894), SITE(138047)))); }))) {
{
if (truthy(({ const Value t218170 = ({ const Value t218167 = get(n3_85965, NM(894), SITE(138048)); !truthy(t218167) ? t218167 : Value(less(get(n3_85965, NM(1357), SITE(138049)), Value(3.0), 0)); }); !truthy(t218170) ? t218170 : Value((({ Value t218169 = get(self, NM(93), SITE(138050)); (num(t218169) - num(({ const Value t218168 = get(n3_85965, NM(3370), SITE(138051)); truthy(t218168) ? t218168 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t218171 = n3_85965; const Value t218173 = get(t218171, NM(1357), SITE(138052)); const double t218174 = (num(t218173) + 1.0); set(t218171, NM(1357), Value(t218174), SITE(138053)); t218174; });
(void)({ const Value t218175 = get(self, NM(93), SITE(138054)); set(n3_85965, NM(3370), t218175, SITE(138055)); t218175; });
(void)({ const Value t218176 = self; ({ const Value t218177[] = {Value(0.25)}; invoke(t218176, NM(3097), SITE(138056), t218177, uint32_t(1)); }); });
(void)({ const Value t218178 = self; ({ const Value t218179[] = {Value(0.7), Value(1.0), ((s2_85970 > 0.0) ? listed({TX(772), TX(13460)}) : listed({TX(13460), TX(772)})), made(SHAPE(2062), {Value(0.55)})}; invoke(t218178, NM(3346), SITE(138057), t218179, uint32_t(4)); }); });
(void)({ const Value t218180 = self; ({ const Value t218181[] = {Value(0.2), Value(1.0), ((s2_85970 > 0.0) ? listed({TX(13471), TX(13463)}) : TX(13463)), made(SHAPE(2064), {Value(0.8)})}; invoke(t218180, NM(3346), SITE(138058), t218181, uint32_t(4)); }); });
}
}
(void)({ const double t218182 = s2_85970; set(n3_85965, NM(894), Value(t218182), SITE(138059)); t218182; });
}
}
}
}
if (((close3_85968 && less(k_85967, Value(0.72), 1)) && !truthy(get(n3_85965, NM(1384), SITE(138060))))) {
{
(void)({ const bool t218183 = true; set(n3_85965, NM(1384), Value(t218183), SITE(138061)); t218183; });
(void)({ const Value t218184 = self; ({ const Value t218185[] = {Value(0.7), Value(1.0), TX(772), made(SHAPE(2062), {Value(0.7)})}; invoke(t218184, NM(3346), SITE(138062), t218185, uint32_t(4)); }); });
(void)({ const Value t218186 = self; ({ const Value t218187[] = {Value(0.4), Value(1.0), TX(13463), made(SHAPE(2064), {Value(0.4)})}; invoke(t218186, NM(3346), SITE(138063), t218187, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218190 = ({ const Value t218188 = get(n3_85965, NM(454), SITE(138064)); !truthy(t218188) ? t218188 : Value(!truthy(get(n3_85965, NM(3360), SITE(138065)))); }); !truthy(t218190) ? t218190 : Value((({ Value t218189 = get(self, NM(93), SITE(138066)); (num(t218189) - num(get(n3_85965, NM(454), SITE(138067)))); }) > 0.6)); }))) {
(void)({ const Value t218191 = self; ({ const Value t218192[] = {Value(object())}; invoke(t218191, NM(3354), SITE(138068), t218192, uint32_t(1)); }); });
}
if (truthy(({ const Value t218194 = ({ const bool t218193 = equal(ph_85964, Value(G.SHUT_3954)); !t218193 ? Value(t218193) : get(self, NM(2202), SITE(138069)); }); !truthy(t218194) ? t218194 : Value(!truthy(get(n3_85965, NM(173), SITE(138070)))); }))) {
{
double left_85971 = ({ Value t218196 = get(self, NM(2202), SITE(138071)); (num(t218196) - num(({ const Value t218195 = get(t_85961, NM(1680), SITE(138072)); truthy(t218195) ? t218195 : Value(0.0); }))); }); double v_85972 = (num(({ const Value t218197 = get(t_85961, NM(1739), SITE(138073)); truthy(t218197) ? t218197 : Value(0.0); })) / 3.6);
if ((((left_85971 > 0.0) && (v_85972 > 14.0)) && (((v_85972 * v_85972) / (2.0 * left_85971)) > 11.0))) {
{
(void)({ const bool t218198 = true; set(n3_85965, NM(173), Value(t218198), SITE(138074)); t218198; });
(void)({ const Value t218199 = self; ({ const Value t218200[] = {Value(2.0), TX(967), made(SHAPE(2063), {Value(0.7), Value(true)})}; invoke(t218199, NM(2577), SITE(138075), t218200, uint32_t(3)); }); });
(void)({ const Value t218201 = self; ({ const Value t218202[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.9)})}; invoke(t218201, NM(3346), SITE(138076), t218202, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218204 = get(n3_85965, NM(1211), SITE(138077)); !truthy(t218204) ? t218204 : Value(less(({ const Value t218203 = get(t_85961, NM(1211), SITE(138078)); truthy(t218203) ? t218203 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t218205 = true; set(n3_85965, NM(3350), Value(t218205), SITE(138079)); t218205; });
}
if (truthy(({ const Value t218209 = ({ const Value t218207 = ({ const bool t218206 = less(ph_85964, Value(G.DONE_3955), 3); !t218206 ? Value(t218206) : get(n3_85965, NM(1211), SITE(138080)); }); !truthy(t218207) ? t218207 : get(n3_85965, NM(3350), SITE(138081)); }); !truthy(t218209) ? t218209 : Value(less(({ const Value t218208 = get(t_85961, NM(1211), SITE(138082)); truthy(t218208) ? t218208 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t218210 = self; invoke(t218210, NM(2262), SITE(138083), nullptr, uint32_t(0)); });
}
(void)({ const Value t218211 = self; invoke(t218211, NM(3371), SITE(138084), nullptr, uint32_t(0)); });
if (truthy(({ const Value t218213 = get(n3_85965, NM(3361), SITE(138085)); !truthy(t218213) ? t218213 : Value(({ Value t218212 = get(self, NM(93), SITE(138086)); less(t218212, get(n3_85965, NM(3361), SITE(138087)), 3); })); }))) {
(void)({ const Value t218214 = self; ({ const Value t218215[] = {made(SHAPE(2071), {Value(true)})}; invoke(t218214, NM(3356), SITE(138088), t218215, uint32_t(1)); }); });
}
return undefined;
}
// function 133310
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value e_86273 = c[0]; 
return Value((({ double t219557 = ({ Value t219554 = ({ const Value t219550[] = {e_86273, TX(13507), TX(13505)}; call(G.at9_3975, undefined, t219550, uint32_t(3)); }); (num(t219554) * num(({ Value t219553 = ({ Value t219552 = ({ Value t219551 = get(e_86273, NM(3414), SITE(139155)); add(t219551, get(e_86273, NM(3415), SITE(139156))); }); add(t219552, Value((0.15 * num(get(e_86273, NM(223), SITE(139157)))))); }); add(t219553, Value((0.1 * num(get(e_86273, NM(292), SITE(139158)))))); }))); }); (t219557 * num(({ const Value t219555 = e_86273; ({ const Value t219556[] = {Value(40.0), Value(215.0)}; invoke(t219555, NM(368), SITE(139159), t219556, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133315
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value e_86278 = c[0]; 
return Value(({ double t219590 = ({ Value t219587 = ({ const Value t219585[] = {e_86278, TX(6936), TX(13501), TX(13504)}; call(G.at9_3975, undefined, t219585, uint32_t(4)); }); (num(t219587) * ({ double t219586 = (num(get(e_86278, NM(3414), SITE(139171))) * 1.3); (t219586 + (0.4 * num(get(e_86278, NM(223), SITE(139172))))); })); }); (t219590 * num(({ const Value t219588 = e_86278; ({ const Value t219589[] = {Value(58.0), Value(215.0)}; invoke(t219588, NM(368), SITE(139173), t219589, uint32_t(2)); }); }))); }));
}
// function 133323
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value e_86285 = c[0]; 
return Value((({ double t219636 = ({ double t219633 = ({ double t219631 = ({ Value t219628 = ({ const Value t219624 = G.SOUTH2_3981; ({ const Value t219625[] = {get(e_86285, NM(348), SITE(139188))}; invoke(t219624, NM(241), SITE(139189), t219625, uint32_t(1)); }); }); (num(t219628) * num(({ const Value t219626 = e_86285; ({ const Value t219627[] = {TX(7219), TX(1654), TX(97), TX(77), TX(1617), TX(1573)}; invoke(t219626, NM(6), SITE(139190), t219627, uint32_t(6)); }); }))); }); (t219631 * (truthy(({ const Value t219629 = e_86285; ({ const Value t219630[] = {TX(1569)}; invoke(t219629, NM(6), SITE(139191), t219630, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t219633 * num(({ Value t219632 = get(e_86285, NM(292), SITE(139192)); add(t219632, Value((0.4 * num(get(e_86285, NM(3415), SITE(139193)))))); }))); }); (t219636 * num(add(Value(0.4), ({ const Value t219634 = e_86285; ({ const Value t219635[] = {Value(100.0), Value(240.0)}; invoke(t219634, NM(368), SITE(139194), t219635, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133333
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value e_86295 = c[0]; 
return Value((({ Value t219687 = ({ const Value t219684[] = {e_86295, TX(13508), TX(13509), TX(13512)}; call(G.at9_3975, undefined, t219684, uint32_t(4)); }); (num(t219687) * num(({ Value t219686 = ({ double t219685 = (0.5 * num(get(e_86295, NM(223), SITE(139214)))); add(Value(t219685), get(e_86295, NM(3415), SITE(139215))); }); add(t219686, Value((0.6 * num(get(e_86295, NM(292), SITE(139216)))))); }))); }) * 0.7));
}
// function 133358
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value e_86318 = c[0]; 
return Value((({ Value t219822 = ({ Value t219820 = ({ const Value t219817 = e_86318; ({ const Value t219818[] = {TX(7380)}; invoke(t219817, NM(6), SITE(139287), t219818, uint32_t(1)); }); }); add(t219820, ({ const Value t219819[] = {e_86318, TX(7432)}; call(G.at9_3975, undefined, t219819, uint32_t(2)); })); }); (num(t219822) * num(({ Value t219821 = get(e_86318, NM(223), SITE(139288)); add(t219821, Value((0.5 * num(get(e_86318, NM(3415), SITE(139289)))))); }))); }) * 0.35));
}
// function 133548
Value w15137(const Call& c) { (void)c;     Value e_86452 = c[0]; 
return Value((({ double t220607 = ({ Value t220604 = ({ const Value t220600 = e_86452; ({ const Value t220601[] = {TX(97), TX(13486)}; invoke(t220600, NM(6), SITE(139638), t220601, uint32_t(2)); }); }); (num(t220604) * num(({ const Value t220602 = e_86452; ({ const Value t220603[] = {Value(0.0), Value(5.0)}; invoke(t220602, NM(350), SITE(139639), t220603, uint32_t(2)); }); }))); }); (t220607 * num(({ const Value t220605 = e_86452; ({ const Value t220606[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t220605, NM(368), SITE(139640), t220606, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133552
Value w15141(const Call& c) { (void)c;     Value e_86456 = c[0]; 
return Value((({ double t220638 = ({ Value t220636 = ({ const Value t220632 = e_86456; ({ const Value t220633[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t220632, NM(368), SITE(139652), t220633, uint32_t(3)); }); }); (num(t220636) * num(({ const Value t220634 = e_86456; ({ const Value t220635[] = {TX(191), TX(13490), TX(1654)}; invoke(t220634, NM(6), SITE(139653), t220635, uint32_t(3)); }); }))); }); (t220638 * num(({ Value t220637 = get(e_86456, NM(223), SITE(139654)); add(t220637, get(e_86456, NM(3415), SITE(139655))); }))); }) * 0.7));
}
// function 133566
Value w15155(const Call& c) { (void)c;     Value e_86470 = c[0]; 
return Value((({ double t220745 = ({ double t220742 = ({ double t220739 = ({ double t220738 = (equal(get(e_86470, NM(62), SITE(139710)), TX(19)) ? 1.0 : double(equal(get(e_86470, NM(348), SITE(139709)), TX(162)))); (t220738 * num(({ const Value t220736 = e_86470; ({ const Value t220737[] = {TX(13492), TX(1654)}; invoke(t220736, NM(6), SITE(139711), t220737, uint32_t(2)); }); }))); }); (t220739 * double(less(get(e_86470, NM(155), SITE(139712)), Value(2350.0), 0))); }); (t220742 * num(({ const Value t220740 = e_86470; ({ const Value t220741[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t220740, NM(368), SITE(139713), t220741, uint32_t(3)); }); }))); }); (t220745 * num(add(({ const Value t220743 = e_86470; ({ const Value t220744[] = {Value((-6.0)), Value(0.0)}; invoke(t220743, NM(350), SITE(139714), t220744, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 133921
Value w15300(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86686 = c.fn->held_()[0];  Value i_86699 = c[0]; 
return Value(({ double t222032 = ({ double t222031 = ({ Value t222030 = get(i_86699, NM(81), SITE(140597)); (num(t222030) - num(get(self, NM(1680), SITE(140598)))); }); Jhypot(t222031, num(get(i_86699, NM(74), SITE(140599)))); }); (t222032 < (num(b_86686) * 1.6)); }));
}
// function 133999
Value w15313(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0];  Value q2_86729 = c[0]; 
return Value(({ Value t222173 = get(q2_86729, NM(141), SITE(140754)); equal(t222173, get(r_86704, NM(141), SITE(140755))); }));
}
// signs 134105
Value w15331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86804 = c[0]; 
if ((equal(get(get(self, NM(586), SITE(140915)), NM(62), SITE(140916)), TX(10)) && !looseEqual(get(o_86804, NM(94), SITE(140917)), null))) {
{
for (Walk t222357(({ const Value t222358 = get(self, NM(429), SITE(140918)); truthy(t222358) ? t222358 : Value(array()); })); t222357.next();) { Value i_86817 = t222357.now();
if (equal(get(i_86817, NM(140), SITE(140919)), TX(2019))) {
{
double s2_86818 = (Jmod(num(({ Value t222359 = get(o_86804, NM(94), SITE(140920)); add(t222359, Value(Jmod(num(get(i_86817, NM(72), SITE(140921))), 240.0))); })), 240.0) - 96.0); double d_86819 = ({ double t222361 = ({ Value t222360 = get(i_86817, NM(81), SITE(140922)); (num(t222360) - num(get(self, NM(1680), SITE(140923)))); }); Jhypot({t222361, num(get(i_86817, NM(74), SITE(140924))), 300.0}); }); Value key7_86820 = add(TX(2019), Value(double(i32(num(get(i_86817, NM(81), SITE(140925)))) | i32(0.0))));
if ((((s2_86818 > (d_86819 / 343.0)) && (s2_86818 < ((d_86819 / 343.0) + 3.0))) && ({ Value t222363 = get(self, NM(93), SITE(140926)); less(t222363, ({ const Value t222362 = element(get(self, NM(1868), SITE(140927)), key7_86820); !t222362.none() ? t222362 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t222365 = get(self, NM(1868), SITE(140929)); ({ const Value t222364 = add(get(self, NM(93), SITE(140928)), Value(200.0)); put(t222365, key7_86820, t222364); t222364; }); });
Value L3_86821 = ({ const Value t222366 = self; ({ const Value t222367[] = {TX(13559)}; invoke(t222366, NM(3444), SITE(140930), t222367, uint32_t(1)); }); });
if (truthy(({ const Value t222368 = lengthOf(L3_86821, SITE(140931)); !truthy(t222368) ? t222368 : Value((d_86819 < 5000.0)); }))) {
{
(void)({ const Value t222369 = get(self, NM(80), SITE(140932)); ({ const Value t222370[] = {made(SHAPE(2095), {element(L3_86821, 0.0), TX(1212), get(i_86817, NM(81), SITE(140933)), get(i_86817, NM(74), SITE(140934)), Value(400.0), Value(Jmin(47.0, num(({ const Value t222371 = self; ({ const Value t222372[] = {Value(140.0), get(i_86817, NM(81), SITE(140935)), get(i_86817, NM(74), SITE(140936)), Value(300.0)}; invoke(t222371, NM(3443), SITE(140937), t222372, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222369, NM(857), SITE(140938), t222370, uint32_t(1)); }); });
(void)({ Value t222374; t222374 = ({ const Value t222375 = self; const Value t222376 = get(t222375, NM(1802), SITE(140939)); if (t222376.none()) goto L222373; ({ const Value t222377[] = {made(SHAPE(2096), {get(self, NM(93), SITE(140940)), TX(13559)})}; call(t222376, t222375, t222377, uint32_t(1)); }); }); L222373: t222374; });
}
}
}
}
}
}
}
}
}
Value e_86805 = get(self, NM(586), SITE(140941)); Value h4_86806 = get(o_86804, NM(68), SITE(140942));
if ((looseEqual(h4_86806, null) || !equal(get(e_86805, NM(62), SITE(140943)), TX(634)))) {
return undefined;
}
double q2_86807 = std::floor(((num(h4_86806) * 4.0) + 0.000001)); Value was_86808 = get(self, NM(353), SITE(140944));
(void)({ const double t222378 = q2_86807; set(self, NM(353), Value(t222378), SITE(140945)); t222378; });
if (truthy(({ const bool t222379 = (equal(was_86808, null) || !equal(Value(q2_86807), add(was_86808, Value(1.0)))); t222379 ? Value(t222379) : get(e_86805, NM(427), SITE(140946)); }))) {
return undefined;
}
double H5_86809 = Jmod((Jmod(num(h4_86806), 24.0) + 24.0), 24.0); double n3_86810 = Jround((H5_86809 * 4.0)); bool pupils_86811 = (((less(get(e_86805, NM(1789), SITE(140947)), Value(0.0), 1) && less(get(e_86805, NM(1789), SITE(140948)), Value(6.0), 0)) && !truthy(({ const Value t222380 = e_86805; ({ const Value t222381[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t222380, NM(368), SITE(140949), t222381, uint32_t(3)); }); }))) && !truthy(({ const Value t222382 = e_86805; ({ const Value t222383[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t222382, NM(368), SITE(140950), t222383, uint32_t(3)); }); }))); Value k_86812 = ((n3_86810 == 68.0) ? TX(13560) : (truthy(({ const bool t222386 = pupils_86811; !t222386 ? Value(t222386) : ({ const Value t222384 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t222385[] = {Value(n3_86810)}; invoke(t222384, NM(241), SITE(140951), t222385, uint32_t(1)); }); }); })) ? TX(13561) : null));
if ((!truthy(k_86812) || !truthy(lengthOf(({ const Value t222387 = self; ({ const Value t222388[] = {k_86812}; invoke(t222387, NM(3444), SITE(140952), t222388, uint32_t(1)); }); }), SITE(140953))))) {
return undefined;
}
Value at11_86813 = (equal(k_86812, TX(13560)) ? ({ const Value t222393 = ({ const Value t222389 = self; ({ const Value t222390[] = {Value(2600.0)}; invoke(t222389, NM(420), SITE(140954), t222390, uint32_t(1)); }); }); truthy(t222393) ? t222393 : (truthy(({ const Value t222391 = e_86805; ({ const Value t222392[] = {TX(97)}; invoke(t222391, NM(6), SITE(140957), t222392, uint32_t(1)); }); })) ? made(SHAPE(2097), {get(self, NM(1680), SITE(140955)), Value(700.0), Value(Jround((num(get(self, NM(1680), SITE(140956))) / 4000.0)))}) : null); }) : ({ const Value t222400 = ({ const Value t222394 = get(self, NM(429), SITE(140958)); ({ const Value t222395[] = {Value(function(w15332, "", 1, {self}, 2))}; invoke(t222394, NM(326), SITE(140959), t222395, uint32_t(1)); }); }); truthy(t222400) ? t222400 : (truthy(({ const Value t222399 = ({ const Value t222396 = e_86805; ({ const Value t222397[] = {TX(97), TX(168)}; invoke(t222396, NM(6), SITE(140961), t222397, uint32_t(2)); }); }); !truthy(t222399) ? t222399 : Value(less(({ const Value t222398[] = {Value(Jround((num(get(self, NM(1680), SITE(140962))) / 3000.0))), Value(71.0)}; call(G.hash_29, undefined, t222398, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2097), {add(get(self, NM(1680), SITE(140960)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at11_86813)) {
return undefined;
}
double L2_86814 = (equal(k_86812, TX(13560)) ? 112.0 : 106.0); Value one7_86815 = Value(function(w15333, "one7", 3, {k_86812, Value(L2_86814), self}, 2)); double z_86816 = Jmax(420.0, num(({ const Value t222401[] = {get(at11_86813, NM(74), SITE(140963))}; call(G.i__4005, undefined, t222401, uint32_t(1)); })));
(void)({ const Value t222402[] = {Value((num(get(at11_86813, NM(81), SITE(140964))) - 260.0)), Value(z_86816), Value(0.5)}; call(one7_86815, undefined, t222402, uint32_t(3)); });
if (equal(k_86812, TX(13560))) {
(void)({ const Value t222403[] = {add(get(at11_86813, NM(81), SITE(140965)), Value(520.0)), Value((z_86816 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t222404[] = {({ const Value t222405 = get(at11_86813, NM(72), SITE(140966)); truthy(t222405) ? t222405 : Value(1.0); }), Value(72.0)}; call(G.hash_29, undefined, t222404, uint32_t(2)); })))))}; call(one7_86815, undefined, t222403, uint32_t(3)); });
}
(void)({ Value t222407; t222407 = ({ const Value t222408 = self; const Value t222409 = get(t222408, NM(1802), SITE(140967)); if (t222409.none()) goto L222406; ({ const Value t222410[] = {made(SHAPE(2098), {get(self, NM(93), SITE(140968)), k_86812, h4_86806})}; call(t222409, t222408, t222410, uint32_t(1)); }); }); L222406: t222407; });
return undefined;
}
// function 134289
Value w15348(const Call& c) { (void)c;   const Value i_86888 = c.fn->held_()[0]; const Value T4_86889 = c.fn->held_()[1];  Value q3_86903 = c[0]; 
return Value(((equal(get(q3_86903, NM(140), SITE(141304)), TX(13584)) && ({ double t222743 = std::fabs(({ Value t222742 = get(q3_86903, NM(81), SITE(141305)); (num(t222742) - num(get(i_86888, NM(81), SITE(141306)))); })); (t222743 < (num(get(T4_86889, NM(142), SITE(141307))) / 2.0)); })) && ({ Value t222744 = get(q3_86903, NM(74), SITE(141308)); less(t222744, Value((num(get(i_86888, NM(74), SITE(141309))) - 60.0)), 1); })));
}
// ctxOk 134929
Value w15424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t223673; t223673 = ({ const Value t223674 = get(self, NM(155), SITE(142167)); if (t223674.none()) goto L223672; get(t223674, NM(3375), SITE(142168)); }); L223672: t223673; })) && !equal(get(get(get(self, NM(155), SITE(142169)), NM(3375), SITE(142170)), NM(494), SITE(142171)), TX(4271))));
}
// boots 136148
Value w15566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87700 = c[0]; Value dt_87701 = c[1]; 
Value sc_87702 = get(self, NM(2108), SITE(143827)); Value open10_87703 = ({ const Value t225374 = ({ const Value t225371 = ({ const bool t225370 = less(get(t_87700, NM(1780), SITE(143828)), Value(0.0), 2); !t225370 ? Value(t225370) : get(sc_87702, NM(1884), SITE(143829)); }); !truthy(t225371) ? t225371 : Value(less(get(get(sc_87702, NM(1884), SITE(143830)), NM(988), SITE(143831)), Value(3.0), 0)); }); truthy(t225374) ? t225374 : ({ const Value t225373 = ({ const bool t225372 = less(get(t_87700, NM(1800), SITE(143832)), Value(0.0), 2); !t225372 ? Value(t225372) : get(sc_87702, NM(204), SITE(143833)); }); !truthy(t225373) ? t225373 : Value(equal(get(get(sc_87702, NM(204), SITE(143834)), NM(988), SITE(143835)), Value(1.0))); }); }); Value at11_87704 = ({ Value t225375 = get(sc_87702, NM(297), SITE(143836)); add(t225375, (less(get(t_87700, NM(1780), SITE(143840)), Value(0.0), 2) ? get(get(sc_87702, NM(99), SITE(143837)), NM(1805), SITE(143838)) : Value((num(get(sc_87702, NM(1087), SITE(143839))) * 0.5)))); });
if (!truthy(open10_87703)) {
{
(void)({ const double t225376 = 0.0; set(self, NM(1629), Value(t225376), SITE(143841)); t225376; });
(void)({ const Value t225377 = Value(array()); set(self, NM(589), t225377, SITE(143842)); t225377; });
(void)({ const Value t225378 = null; set(self, NM(2888), t225378, SITE(143843)); t225378; });
return undefined;
}
}
(void)({ const double t225381 = Jmin(1.0, num(({ Value t225380 = ({ const Value t225379 = get(self, NM(1629), SITE(143844)); truthy(t225379) ? t225379 : Value(0.0); }); add(t225380, Value((num(dt_87701) / 7.0))); }))); set(self, NM(1629), Value(t225381), SITE(143845)); t225381; });
(void)({ const Value t225382 = at11_87704; set(self, NM(3516), t225382, SITE(143846)); t225382; });
if (!truthy(get(self, NM(2888), SITE(143847)))) {
(void)({ const Value t225383 = construct(global(NM(369), SITE(143848)), nullptr, uint32_t(0)); set(self, NM(2888), t225383, SITE(143849)); t225383; });
}
Value m3_87705 = get(self, NM(1621), SITE(143850)); Value who4_87706 = ({ const Value t225386 = ({ const Value t225384 = get(sc_87702, NM(101), SITE(143851)); ({ const Value t225385[] = {Value(function(w15567, "", 1, {}, 2))}; invoke(t225384, NM(4), SITE(143852), t225385, uint32_t(1)); }); }); ({ const Value t225387[] = {Value(function(w15568, "", 1, {}, 2))}; invoke(t225386, NM(41), SITE(143853), t225387, uint32_t(1)); }); });
if (!equal(get(m3_87705, NM(0), SITE(143854)), null)) {
(void)({ const Value t225388 = who4_87706; ({ const Value t225389[] = {listed({m3_87705, get(m3_87705, NM(0), SITE(143855))})}; invoke(t225388, NM(5), SITE(143856), t225389, uint32_t(1)); }); });
}
for (Walk t225390(who4_87706); t225390.next();) { const Value t225391 = listOf(t225390.now()); Value a2_87709 = element(t225391, 0.0); Value x_87710 = element(t225391, 1.0);
{
Value f3_87711 = ({ const Value t225392 = get(self, NM(2888), SITE(143857)); ({ const Value t225393[] = {a2_87709}; invoke(t225392, NM(147), SITE(143858), t225393, uint32_t(1)); }); });
if (!truthy(f3_87711)) {
(void)({ const Value t225394 = get(self, NM(2888), SITE(143859)); ({ const Value t225395[] = {a2_87709, (f3_87711 = made(SHAPE(2170), {x_87710, Value(0.0), Value(0.0)}))}; invoke(t225394, NM(150), SITE(143860), t225395, uint32_t(2)); }); });
}
if (({ double t225396 = std::fabs((num(x_87710) - num(at11_87704))); (t225396 < (0.3 + (0.62 * num(get(self, NM(1629), SITE(143861)))))); })) {
(void)({ const double t225397 = 1.0; set(f3_87711, NM(463), Value(t225397), SITE(143862)); t225397; });
}
double d_87712 = (num(x_87710) - num(get(f3_87711, NM(0), SITE(143863))));
if ((std::fabs(d_87712) >= 0.68)) {
{
(void)({ const Value t225398 = x_87710; set(f3_87711, NM(0), t225398, SITE(143864)); t225398; });
(void)({ const Value t225399 = f3_87711; const Value t225401 = get(t225399, NM(77), SITE(143865)); const double t225402 = double(i32(num(t225401)) ^ i32(1.0)); set(t225399, NM(77), Value(t225402), SITE(143866)); t225402; });
if (less(get(f3_87711, NM(463), SITE(143867)), Value(0.1), 1)) {
{
(void)({ const Value t225403 = get(self, NM(589), SITE(143868)); ({ const Value t225404[] = {listed({x_87710, Value(Jsign(d_87712)), get(f3_87711, NM(77), SITE(143869)), get(f3_87711, NM(463), SITE(143870))})}; invoke(t225403, NM(5), SITE(143871), t225404, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(589), SITE(143872)), SITE(143873)), Value(60.0), 1)) {
(void)({ const Value t225405 = get(self, NM(589), SITE(143874)); invoke(t225405, NM(200), SITE(143875), nullptr, uint32_t(0)); });
}
(void)({ const Value t225406 = f3_87711; const Value t225408 = get(t225406, NM(463), SITE(143876)); const double t225409 = (num(t225408) * 0.86); set(t225406, NM(463), Value(t225409), SITE(143877)); t225409; });
}
}
}
}
}
}
return undefined;
}
// constructor 137732
Value w15675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227525 = Value(object()); set(self, NM(1904), t227525, SITE(145692)); t227525; });
(void)({ const double t227526 = 0.0; set(self, NM(2078), Value(t227526), SITE(145693)); t227526; });
(void)({ const bool t227527 = false; set(self, NM(257), Value(t227527), SITE(145694)); t227527; });
(void)({ const double t227528 = 0.0; set(self, NM(86), Value(t227528), SITE(145695)); t227528; });
(void)({ const double t227530 = ({ const double t227529 = 0.0; set(self, NM(3531), Value(t227529), SITE(145696)); t227529; }); set(self, NM(607), Value(t227530), SITE(145697)); t227530; });
return self;
}
// save 137904
Value w15690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_88518 = c[0]; 
Value t_88519 = ({ const Value t227716 = global(NM(997), SITE(145875)); invoke(t227716, NM(907), SITE(145876), nullptr, uint32_t(0)); });
if ((!truthy(now3_88518) && ((num(t_88519) - num(({ const Value t227717 = get(self, NM(3323), SITE(145877)); truthy(t227717) ? t227717 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t227718 = t_88519; set(self, NM(3323), t227718, SITE(145878)); t227718; });
(void)({ const Value t227722 = made(SHAPE(2187), {(truthy(get(self, NM(90), SITE(145882))) ? get(self, NM(72), SITE(145879)) : get(get(self, NM(606), SITE(145880)), NM(72), SITE(145881))), Value(Jround(num(get(self, NM(1680), SITE(145883))))), Value(Jround(num(get(self, NM(3140), SITE(145884))))), (truthy(({ const Value t227721 = get(self, NM(90), SITE(145890)); truthy(t227721) ? t227721 : Value(looseEqual(get(get(self, NM(606), SITE(145891)), NM(81), SITE(145892)), null)); })) ? ({ const Value t227720 = get(({ Value t227719 = G.LANDS_2858; element(t227719, get(get(self, NM(150), SITE(145885)), NM(62), SITE(145886))); }), NM(41), SITE(145887)); truthy(t227720) ? t227720 : Value(1.0); }) : get(get(self, NM(606), SITE(145888)), NM(41), SITE(145889)))}); set(self, NM(606), t227722, SITE(145893)); t227722; });
(void)({ const Value t227724 = ({ Obj* t227723 = object(2); copyInto(t227723, (truthy(get(get(self, NM(1344), SITE(145896)), NM(72), SITE(145897))) ? made(SHAPE(2188), {get(self, NM(1344), SITE(145894))}) : get(self, NM(1344), SITE(145895)))); { const Name k_ = nameOf(get(self, NM(1), SITE(145898))); t227723->put(k_, get(self, NM(606), SITE(145899))); } Value{t227723}; }); set(self, NM(1344), t227724, SITE(145900)); t227724; });
(void)({ const Value t227725 = get(get(self, NM(3283), SITE(145901)), NM(1479), SITE(145902)); ({ const Value t227726[] = {TX(13687), get(self, NM(1344), SITE(145903))}; invoke(t227725, NM(150), SITE(145904), t227726, uint32_t(2)); }); });
return undefined;
}
// function 140608
Value w16066(const Call& c) { (void)c;   const Value v_89300 = c.fn->held_()[0];  Value p2_89304 = c[0]; 
return Value(equal(get(p2_89304, NM(99), SITE(148126)), v_89300));
}
// bottle 140838
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89389 = c[0]; Value id_89390 = c[1]; 
(void)({ const Value t230229[] = {s2_89389}; call(G.free2_4290, undefined, t230229, uint32_t(1)); });
Value c2_89391 = ({ const Value t230230[] = {s2_89389, id_89390}; call(G.own7_4226, undefined, t230230, uint32_t(2)); });
(void)({ const Value t230231[] = {({ const Value t230235 = ({ Value t230233; t230233 = get(({ const Value t230234 = c2_89391; if (t230234.none()) goto L230232; get(t230234, NM(506), SITE(148374)); }), NM(1918), SITE(148375)); L230232: t230233; }); !truthy(t230235) ? t230235 : Value(less(get(c2_89391, NM(643), SITE(148376)), Value(5.0), 0)); }), TX(13951)}; call(G.need2_4289, undefined, t230231, uint32_t(2)); });
(void)({ const Value t230236[] = {s2_89389, Value(90.0)}; call(G.cash_4292, undefined, t230236, uint32_t(2)); });
(void)f4379(s2_89389, Value((-90.0)), TX(2742));
(void)({ const double t230237 = 5.0; set(c2_89391, NM(643), Value(t230237), SITE(148377)); t230237; });
return undefined;
}
// function 142322
Value w16192(const Call& c) { (void)c;     Value x_89637 = c[0]; 
return get(x_89637, NM(524), SITE(149185));
}
// function 142394
Value w16223(const Call& c) { (void)c;   const Value id_89710 = c.fn->held_()[0];  Value c3_89720 = c[0]; 
return Value(({ Value t231516 = get(c3_89720, NM(1), SITE(149608)); equal(t231516, Value(num(id_89710))); }));
}
// function 142436
Value w16268(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value t_89792 = c[0]; Value n3_89793 = c[1]; 
return ({ const Value t231899[] = {glue({get(({ Value t231900 = G.TYRES2_4157; element(t231900, get(t_89792, NM(9), SITE(149963))); }), NM(18), SITE(149964)), TX(14381)}), listed({TX(2562), get(c2_89767, NM(1), SITE(149965)), n3_89793}), made(SHAPE(636), {glue({Value(Jround(num(get(t_89792, NM(37), SITE(149966))))), TX(14382)})})}; call(G.ch_4341, undefined, t231899, uint32_t(3)); });
}
// restore 142595
Value w16343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232331 = get(self, NM(3283), SITE(150470)); needObject(t232331); Value S37_89928 = get(t232331, NM(616), SITE(150471)); Value applyCar2_89929 = get(t232331, NM(3635), SITE(150472)); Value host4_89930 = get(t232331, NM(2052), SITE(150473)); Value k_89931 = get(self, NM(1344), SITE(150474));
if (!truthy(k_89931)) {
return undefined;
}
(void)({ const Value t232332 = get(get(host4_89930, NM(907), SITE(150475)), NM(2179), SITE(150476)); set(self, NM(2175), t232332, SITE(150477)); t232332; });
if (truthy(get(k_89931, NM(62), SITE(150478)))) {
(void)({ const Value t232333 = self; ({ const Value t232334[] = {get(get(k_89931, NM(62), SITE(150479)), NM(141), SITE(150480))}; invoke(t232333, NM(3637), SITE(150481), t232334, uint32_t(1)); }); });
}
if (truthy(get(k_89931, NM(385), SITE(150482)))) {
(void)({ const Value t232335 = global(NM(2), SITE(150483)); ({ const Value t232336[] = {({ const Value t232337 = get(self, NM(3283), SITE(150484)); invoke(t232337, NM(3275), SITE(150485), nullptr, uint32_t(0)); }), get(k_89931, NM(385), SITE(150486))}; invoke(t232335, NM(400), SITE(150487), t232336, uint32_t(2)); }); });
}
(void)({ const Value t232338 = global(NM(2), SITE(150488)); ({ const Value t232339[] = {S37_89928, made(SHAPE(2317), {null, get(k_89931, NM(78), SITE(150489)), (equal(get(k_89931, NM(988), SITE(150491)), TX(26)) ? TX(15) : get(k_89931, NM(988), SITE(150490))), get(k_89931, NM(1300), SITE(150492)), get(k_89931, NM(2184), SITE(150493)), get(k_89931, NM(395), SITE(150494)), get(k_89931, NM(1664), SITE(150495)), ({ 0.0; undefined; })})}; invoke(t232338, NM(400), SITE(150496), t232339, uint32_t(2)); }); });
(void)({ const Value t232340 = null; set(self, NM(1344), t232340, SITE(150497)); t232340; });
(void)call(applyCar2_89929, undefined, nullptr, uint32_t(0));
(void)({ const Value t232341 = host4_89930; ({ const Value t232342[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t232341, NM(2174), SITE(150498), t232342, uint32_t(2)); }); });
(void)({ const double t232343 = 0.0; set(get(host4_89930, NM(907), SITE(150499)), NM(2178), Value(t232343), SITE(150500)); t232343; });
return undefined;
}
// set7 142707
Value f16358(double k_89973, Value v_89974, Value host4_89970) { 
return ({ const Value t232494 = host4_89970; ({ const Value t232495[] = {TX(2552), made(SHAPE(946), {Value(k_89973), v_89974})}; invoke(t232494, NM(2174), SITE(150710), t232495, uint32_t(2)); }); });
}
// function 143392
Value w16412(const Call& c) { (void)c;   const Value c2_90087 = c.fn->held_()[0];  Value p_90088 = c[0]; 
return ({ const Value t232772 = p_90088; ({ const Value t232773[] = {Value(0.21), Value(0.24), Value(function(w16413, "", 1, {c2_90087}, 2))}; invoke(t232772, NM(404), SITE(151061), t232773, uint32_t(3)); }); });
}
// function 143395
Value w16415(const Call& c) { (void)c;   const Value c2_90090 = c.fn->held_()[0];  Value p_90091 = c[0]; 
(void)({ const Value t232777 = p_90091; ({ const Value t232778[] = {Value(0.041), Value(0.0), Value(function(w16416, "", 1, {}, 2))}; invoke(t232777, NM(404), SITE(151067), t232778, uint32_t(3)); }); });
{ double n3_90093 = 0.0;
for (; (n3_90093 < 3.0); (n3_90093 = (n3_90093 + 1.0))) {
{
Value f3_90094 = ({ Value t232780 = get(c2_90090, NM(93), SITE(151068)); f45(t232780, 0.32, n3_90093, Value(3.0), undefined); });
(void)({ const Value t232781 = p_90091; ({ const Value t232782[] = {Value((0.041 + (0.025 * std::sin(({ double t232784 = ({ double t232783 = (num(get(c2_90090, NM(93), SITE(151069))) * 1.6); (t232783 + (n3_90093 * 2.0)); }); (t232784 + (num(f3_90094) * 3.0)); }))))), Value((0.11 + (num(f3_90094) * 0.34))), Value((0.025 + (num(f3_90094) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_90094) * M_PI))))}; invoke(t232781, NM(280), SITE(151070), t232782, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 143396
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90092 = c[0]; 
return ({ const Value t232785[] = {p2_90092, made(SHAPE(787), {TX(14551)})}; call(G.mug_3744, undefined, t232785, uint32_t(2)); });
}
// function 143449
Value w16432(const Call& c) { Globals& G = *now_; (void)c;   const double u_90127 = num(c.fn->held_()[0]);  Value p_90130 = c[0]; 
if ((u_90127 < 0.52)) {
(void)({ const Value t232858 = p_90130; ({ const Value t232859[] = {Value(0.0), Value((0.16 - ((4.9 * u_90127) * u_90127))), Value(0.008), Value(0.014), TX(14560), Value(0.0)}; invoke(t232858, NM(586), SITE(151177), t232859, uint32_t(6)); }); });
} else {
if ((u_90127 < 1.1)) {
{
double f3_90131 = ((u_90127 - 0.52) / 0.58);
(void)({ const Value t232860 = p_90130; ({ const Value t232861[] = {Value(0.0), Value(((-G.DEEP4_4370) + 0.2)), Value((0.12 * f3_90131)), Value((0.02 * f3_90131)), Value(0.0), glue({TX(14561), Value((0.6 * (1.0 - f3_90131))), TX(74)})}; invoke(t232860, NM(586), SITE(151178), t232861, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 143661
Value w16459(const Call& c) { (void)c;     Value p_90236 = c[0]; 
return element(p_90236, 0.0);
}
// css9 144741
Value w16599(const Call& c) { (void)c;     Value c2_90535 = c[0]; Value t233912 = c[1]; if (t233912.undef()) t233912 = Value(1.0); Value a2_90536 = t233912; 
return glue({TX(73), element(c2_90535, 0.0), TX(25), element(c2_90535, 1.0), TX(25), element(c2_90535, 2.0), TX(25), a2_90536, TX(74)});
}
// host 145274
Value w16727(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_4519;
}
// function 145742
Value w16776(const Call& c) { (void)c;     Value p_90877 = c[0]; 
return ({ const Value t234764 = p_90877; ({ const Value t234765[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(14758), Value(0.0)}; invoke(t234764, NM(586), SITE(152688), t234765, uint32_t(6)); }); });
}
// at 146676
Value w16887(const Call& c) { (void)c;   const Value g_91159 = c.fn->held_()[0]; const Value h4_91160 = c.fn->held_()[1]; const Value t1_91163 = c.fn->held_()[2];  Value t_91164 = c[0]; 
Value m3_91165 = ({ const Value t235617 = g_91159; ({ const Value t235618[] = {t_91164}; invoke(t235617, NM(6), SITE(153308), t235618, uint32_t(1)); }); });
return made(SHAPE(2360), {({ const Value t235619 = h4_91160; ({ const Value t235620[] = {t_91164}; invoke(t235619, NM(6), SITE(153309), t235620, uint32_t(1)); }); }), listed({m3_91165}), (truthy(({ const bool t235621 = less(t_91164, t1_91163, 3); !t235621 ? Value(t235621) : m3_91165; })) ? listed({Value(function(w16888, "", 1, {m3_91165}, 2))}) : Value(array()))});
}
// at 146738
Value w16908(const Call& c) { (void)c;   const Value w_91213 = c.fn->held_()[0];  Value t_91215 = c[0]; 
return made(SHAPE(2345), {({ const Value t235771 = w_91213; ({ const Value t235772[] = {t_91215}; invoke(t235771, NM(6), SITE(153419), t235772, uint32_t(1)); }); })});
}
// function 147438
Value w17040(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91553 = c.fn->held_()[0];  Value p2_91555 = c[0]; 
return ({ const Value t236705[] = {p2_91555, o_91553}; call(G.hung2_3784, undefined, t236705, uint32_t(2)); });
}
// on7 147916
Value w17060(const Call& c) { (void)c;     Value t_91614 = c[0]; Value a2_91615 = c[1]; Value b_91616 = c[2]; 
return Value((less(t_91614, a2_91615, 3) && less(t_91614, b_91616, 0)));
}
// paint 148492
Value w17092(const Call& c) { (void)c;     Value c2_91712 = c[0]; 
return f5114(c2_91712);
}
// function 148868
Value w17113(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91753 = c[0]; 
const Value t237018 = c2_91753; needObject(t237018); Value P14_91754 = get(t237018, NM(601), SITE(154165)); Value w_91755 = ({ const Value t237019[] = {TX(2705), get(P14_91754, NM(420), SITE(154166))}; construct(G.Way2_4405, t237019, uint32_t(2)); });
(void)({ const Value t237024 = ({ const Value t237022 = ({ const Value t237020 = w_91755; ({ const Value t237021[] = {Value(1.0)}; invoke(t237020, NM(613), SITE(154167), t237021, uint32_t(1)); }); }); ({ const Value t237023[] = {TX(907), Value(1.4)}; invoke(t237022, NM(890), SITE(154168), t237023, uint32_t(2)); }); }); ({ const Value t237025[] = {Value((num(get(P14_91754, NM(97), SITE(154169))) - 0.28))}; invoke(t237024, NM(886), SITE(154170), t237025, uint32_t(1)); }); });
Value t1_91756 = get(w_91755, NM(93), SITE(154171));
(void)({ const Value t237030 = ({ const Value t237028 = ({ const Value t237026 = w_91755; ({ const Value t237027[] = {Value(1.0)}; invoke(t237026, NM(613), SITE(154172), t237027, uint32_t(1)); }); }); ({ const Value t237029[] = {TX(743), Value(1.2)}; invoke(t237028, NM(890), SITE(154173), t237029, uint32_t(2)); }); }); ({ const Value t237031[] = {TX(15026), Value(0.9)}; invoke(t237030, NM(890), SITE(154174), t237031, uint32_t(2)); }); });
double hit2_91757 = (num(get(w_91755, NM(93), SITE(154175))) - 0.3);
(void)({ const Value t237038 = ({ const Value t237036 = ({ const Value t237034 = ({ const Value t237032 = w_91755; ({ const Value t237033[] = {TX(743), Value(2.0)}; invoke(t237032, NM(890), SITE(154176), t237033, uint32_t(2)); }); }); ({ const Value t237035[] = {TX(771), Value(1.2), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t237034, NM(890), SITE(154177), t237035, uint32_t(3)); }); }); ({ const Value t237037[] = {get(P14_91754, NM(420), SITE(154178))}; invoke(t237036, NM(886), SITE(154179), t237037, uint32_t(1)); }); }); invoke(t237038, NM(82), SITE(154180), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91755, NM(93), SITE(154181)), listed({listed({Value((num(t1_91756) - 0.6)), TX(2705), TX(15027)}), listed({Value((hit2_91757 + 0.8)), TX(2705), TX(15028)})}), listed({listed({Value(hit2_91757), TX(3647), Value((-3.0)), Value(0.8)}), listed({Value((hit2_91757 + 0.02)), TX(15029), Value(0.0), Value(0.8)})}), Value(function(w17114, "at", 1, {w_91755, Value(hit2_91757)}, 0))});
}
// function 149032
Value w17163(const Call& c) { (void)c;   const Value m3_91903 = c.fn->held_()[0]; const Value r_91893 = c.fn->held_()[1]; const Value G14_91892 = c.fn->held_()[2]; const Value c2_91890 = c.fn->held_()[3];  Value p_91905 = c[0]; 
Value x_91906 = ({ Value t237389 = get(m3_91903, NM(0), SITE(154472)); add(t237389, Value(({ Value t237388 = ({ const Value t237387 = get(m3_91903, NM(85), SITE(154473)); truthy(t237387) ? t237387 : Value(1.0); }); (num(t237388) * num(add(r_91893, Value(0.24)))); }))); });
(void)({ const Value t237390 = p_91905; ({ const Value t237391[] = {x_91906, Value(0.0), Value(function(w17164, "", 1, {}, 2))}; invoke(t237390, NM(404), SITE(154474), t237391, uint32_t(3)); }); });
(void)({ const Value t237392 = p_91905; ({ const Value t237393[] = {x_91906, r_91893, Value(function(w17165, "", 1, {G14_91892, x_91906, r_91893, c2_91890}, 2))}; invoke(t237392, NM(404), SITE(154475), t237393, uint32_t(3)); }); });
return undefined;
}
// function 149130
Value w17194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91993 = c[0]; 
const Value t237629 = c2_91993; needObject(t237629); Value P14_91994 = get(t237629, NM(601), SITE(154662)); Value x_91995 = add(get(get(get(P14_91994, NM(6), SITE(154663)), NM(2894), SITE(154664)), NM(0), SITE(154665)), Value(0.62)); Value w_91996 = ({ const Value t237630[] = {TX(2707), get(P14_91994, NM(420), SITE(154666)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237630, uint32_t(3)); });
(void)({ const Value t237633 = ({ const Value t237631 = w_91996; ({ const Value t237632[] = {x_91995, Value(1.1)}; invoke(t237631, NM(886), SITE(154667), t237632, uint32_t(2)); }); }); ({ const Value t237634[] = {Value((-1.0))}; invoke(t237633, NM(613), SITE(154668), t237634, uint32_t(1)); }); });
Value t0_91997 = get(w_91996, NM(93), SITE(154669));
(void)({ const Value t237639 = ({ const Value t237637 = ({ const Value t237635 = w_91996; ({ const Value t237636[] = {TX(638), Value(3.2), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t237635, NM(890), SITE(154670), t237636, uint32_t(3)); }); }); ({ const Value t237638[] = {get(P14_91994, NM(420), SITE(154671)), Value(1.1)}; invoke(t237637, NM(886), SITE(154672), t237638, uint32_t(2)); }); }); invoke(t237639, NM(82), SITE(154673), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91996, NM(93), SITE(154674)), listed({listed({add(t0_91997, Value(1.4)), TX(2707), TX(15059)})}), listed({listed({t0_91997, TX(1187), Value(0.0), Value(0.75), add(t0_91997, Value(3.2))})}), Value(function(w17195, "at", 1, {w_91996, t0_91997, x_91995}, 2))});
}
// function 149464
Value w17253(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_92126 = c.fn->held_()[0]; Box* kind3_92125 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_92128 = ({ const Value t237992 = x_92126; invoke(t237992, NM(3500), SITE(154979), nullptr, uint32_t(0)); }); Value h4_92129 = ({ Value t237993 = kind3_92125->v; f5245(t237993, get(x_92126, NM(3497), SITE(154980)), undefined); }); Value b_92130 = ({ const Value t237994 = x_92126; ({ const Value t237995[] = {Value(2.0), lengthOf(element(h4_92129, 0.0), SITE(154981)), get(x_92126, NM(3497), SITE(154982))}; invoke(t237994, NM(3498), SITE(154983), t237995, uint32_t(3)); }); });
(void)({ const Value t237996 = h4_92129; ({ const Value t237997[] = {Value(function(w17254, "", 2, {b_92130}, 2))}; invoke(t237996, NM(12), SITE(154984), t237997, uint32_t(1)); }); });
(void)({ const bool t237998 = false; set(c2_92128, NM(3501), Value(t237998), SITE(154985)); t237998; });
(void)({ const Value t237999 = b_92130; set(c2_92128, NM(1626), t237999, SITE(154986)); t237999; });
Value l_92131 = ({ const Value t238000 = x_92126; invoke(t238000, NM(3395), SITE(154987), nullptr, uint32_t(0)); });
(void)({ const Value t238001 = TX(13483); set(l_92131, NM(67), t238001, SITE(154988)); t238001; });
(void)({ const double t238002 = 160.0; set(get(l_92131, NM(3396), SITE(154989)), NM(470), Value(t238002), SITE(154990)); t238002; });
(void)({ const Value t238003 = l_92131; ({ const Value t238004[] = {c2_92128}; invoke(t238003, NM(3386), SITE(154991), t238004, uint32_t(1)); }); });
(void)({ const Value t238005 = c2_92128; ({ const Value t238006[] = {get(self, NM(557), SITE(154992))}; invoke(t238005, NM(3386), SITE(154993), t238006, uint32_t(1)); }); });
return l_92131;
}
// play 149756
Value w17291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92224 = c[0]; Value t238272 = c[1]; if (t238272.undef()) t238272 = Value(0.0); Value dB_92225 = t238272; Value t238273 = c[2]; if (t238273.undef()) t238273 = Value(0.5); Value at11_92226 = t238273; Value t238274 = c[3]; if (t238274.undef()) t238274 = Value(function(w17292, "due2", 0, {}, 2)); Value due2_92227 = t238274; Value t238275 = c[4]; if (t238275.undef()) t238275 = null; Value end_92228 = t238275; Value t238276 = c[5]; if (t238276.undef()) t238276 = Value(object()); Value o_92229 = t238276; 
Value c2_92230 = get(self, NM(3375), SITE(155213));
if ((!truthy(c2_92230) || !truthy(get(self, NM(590), SITE(155214))))) {
return null;
}
Value mine4_92231 = ({ const Value t238277[] = {({ const Value t238278 = get(self, NM(3699), SITE(155215)); truthy(t238278) ? t238278 : Value(object()); }), k_92224}; call(G.takes_4685, undefined, t238277, uint32_t(2)); }); Value all6_92232 = ({ const Value t238281 = (truthy(lengthOf(mine4_92231, SITE(155218))) ? mine4_92231 : ({ const Value t238279[] = {({ const Value t238280 = get(get(self, NM(92), SITE(155216)), NM(3327), SITE(155217)); truthy(t238280) ? t238280 : Value(object()); }), k_92224}; call(G.takes_4685, undefined, t238279, uint32_t(2)); })); ({ const Value t238282[] = {Value(function(w17293, "", 1, {self}, 2))}; invoke(t238281, NM(4), SITE(155219), t238282, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_92232, SITE(155220)))) {
return null;
}
Value n3_92233 = element(all6_92232, double(i32(({ Value t238284 = ({ const Value t238283 = self; invoke(t238283, NM(1274), SITE(155221), nullptr, uint32_t(0)); }); (num(t238284) * num(lengthOf(all6_92232, SITE(155222)))); })) | i32(0.0)));
if ((less(lengthOf(all6_92232, SITE(155223)), Value(1.0), 1) && ({ Value t238285 = n3_92233; equal(t238285, element(get(self, NM(1276), SITE(155224)), k_92224)); }))) {
(void)(n3_92233 = element(all6_92232, ({ Value t238288 = add(({ const Value t238286 = all6_92232; ({ const Value t238287[] = {n3_92233}; invoke(t238286, NM(328), SITE(155225), t238287, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t238288), num(lengthOf(all6_92232, SITE(155226)))); })));
}
(void)({ Value t238290 = get(self, NM(1276), SITE(155227)); ({ const Value t238289 = n3_92233; put(t238290, k_92224, t238289); t238289; }); });
Value q2_92234 = ({ const Value t238291 = self; ({ const Value t238292[] = {n3_92233}; invoke(t238291, NM(3703), SITE(155228), t238292, uint32_t(1)); }); }); Value v_92235 = made(SHAPE(2415), {k_92224, n3_92233, q2_92234, due2_92227, end_92228, o_92229, ({ const Value t238293[] = {add(Value(({ Value t238295 = ({ const Value t238294 = element(G.LEVEL8_4680, k_92224); !t238294.none() ? t238294 : Value((-34.0)); }); (num(t238295) - num(get(q2_92234, NM(156), SITE(155229)))); })), dB_92225)}; call(G.db4_4675, undefined, t238293, uint32_t(1)); }), ({ const Value t238296[] = {Value(((num(at11_92226) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_4676, undefined, t238296, uint32_t(3)); }), ({ const Value t238297 = element(G.SOFT6_4684, k_92224); truthy(t238297) ? t238297 : Value(0.03); })});
(void)({ const Value t238298 = self; ({ const Value t238299[] = {c2_92230, v_92235}; invoke(t238298, NM(1193), SITE(155230), t238299, uint32_t(2)); }); });
(void)({ const Value t238300 = get(self, NM(1323), SITE(155231)); ({ const Value t238301[] = {v_92235}; invoke(t238300, NM(432), SITE(155232), t238301, uint32_t(1)); }); });
return v_92235;
}
// tick 149833
Value w17298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t238388 = c[0]; if (t238388.undef()) t238388 = Value(array()); Value alive2_92254 = t238388; 
Value c2_92255 = get(self, NM(3375), SITE(155335));
if (!truthy(c2_92255)) {
{
(void)({ const Value t238389 = get(self, NM(1323), SITE(155336)); invoke(t238389, NM(149), SITE(155337), nullptr, uint32_t(0)); });
(void)({ const Value t238390 = Value(object()); set(self, NM(1416), t238390, SITE(155338)); t238390; });
return undefined;
}
}
if (equal(({ Value t238392; t238392 = ({ const Value t238393 = get(self, NM(3704), SITE(155339)); if (t238393.none()) goto L238391; get(t238393, NM(3385), SITE(155340)); }); L238391: t238392; }), c2_92255)) {
(void)({ const Value t238394 = get(get(self, NM(3704), SITE(155341)), NM(590), SITE(155342)); ({ const Value t238395[] = {Value(({ Value t238396 = get(self, NM(590), SITE(155343)); (num(t238396) * num(get(self, NM(3472), SITE(155344)))); })), get(c2_92255, NM(3376), SITE(155345)), Value((less(get(self, NM(3472), SITE(155346)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t238394, NM(3378), SITE(155347), t238395, uint32_t(3)); }); });
}
(void)({ const Value t238397 = get(c2_92255, NM(3376), SITE(155348)); set(self, NM(788), t238397, SITE(155349)); t238397; });
if (truthy(({ const Value t238398 = get(get(self, NM(1323), SITE(155350)), NM(148), SITE(155351)); !truthy(t238398) ? t238398 : Value(!truthy(get(self, NM(1945), SITE(155352)))); }))) {
(void)({ const Value t238400 = ({ const Value t238399[] = {Value(function(w17299, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2199), SITE(155353)), undefined, t238399, uint32_t(2)); }); set(self, NM(1945), t238400, SITE(155354)); t238400; });
}
for (Walk t238401(({ Arr* t238402 = array(1); spread(t238402, get(self, NM(1323), SITE(155355))); Value{t238402}; })); t238401.next();) { Value v_92256 = t238401.now();
{
if (truthy(get(v_92256, NM(896), SITE(155356)))) {
{
(void)({ const Value t238403 = get(self, NM(1323), SITE(155357)); ({ const Value t238404[] = {v_92256}; invoke(t238403, NM(471), SITE(155358), t238404, uint32_t(1)); }); });
continue;
}
}
Value own8_92257 = get(get(v_92256, NM(80), SITE(155359)), NM(924), SITE(155360)); Value a2_92258 = get(c2_92255, NM(3376), SITE(155361));
if (truthy(({ const Value t238407 = own8_92257; !truthy(t238407) ? t238407 : Value(!truthy(({ const Value t238405 = alive2_92254; ({ const Value t238406[] = {own8_92257}; invoke(t238405, NM(241), SITE(155362), t238406, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t238409 = ({ const Value t238408 = get(own8_92257, NM(3707), SITE(155363)); truthy(t238408) ? t238408 : get(v_92256, NM(82), SITE(155364)); }); truthy(t238409) ? t238409 : Value(less(get(v_92256, NM(127), SITE(155365)), a2_92258, 1)); }))) {
(void)({ const Value t238410 = self; ({ const Value t238411[] = {v_92256, Value((truthy(get(own8_92257, NM(3707), SITE(155366))) ? 0.05 : 0.12))}; invoke(t238410, NM(881), SITE(155367), t238411, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t238412 = get(v_92256, NM(127), SITE(155368)); less(t238412, add(a2_92258, Value(0.02)), 1); }) && ({ double t238415 = std::fabs(num(({ const Value t238413 = self; ({ const Value t238414[] = {v_92256}; invoke(t238413, NM(1197), SITE(155369), t238414, uint32_t(1)); }); }))); (t238415 > G.LATE5_4678); }))) {
{
(void)({ const Value t238416 = null; set(get(v_92256, NM(814), SITE(155370)), NM(3406), t238416, SITE(155371)); t238416; });
{ try {
(void)({ const Value t238418 = get(v_92256, NM(814), SITE(155372)); invoke(t238418, NM(912), SITE(155373), nullptr, uint32_t(0)); });
(void)({ const Value t238419 = get(v_92256, NM(192), SITE(155374)); invoke(t238419, NM(3313), SITE(155375), nullptr, uint32_t(0)); });
}
 catch (Thrown& t238417) { (void)t238417; 
} }
(void)({ const Value t238420 = self; ({ const Value t238421[] = {c2_92255, v_92256}; invoke(t238420, NM(1193), SITE(155376), t238421, uint32_t(2)); }); });
}
}
if (truthy(get(v_92256, NM(82), SITE(155377)))) {
{
double e_92259 = ({ double t238426 = ({ Value t238425 = ({ const Value t238422 = v_92256; invoke(t238422, NM(82), SITE(155378), nullptr, uint32_t(0)); }); (num(t238425) - num(({ const Value t238424 = ({ const Value t238423 = get(c2_92255, NM(3705), SITE(155379)); truthy(t238423) ? t238423 : get(c2_92255, NM(3706), SITE(155380)); }); truthy(t238424) ? t238424 : Value(0.0); }))); }); (t238426 - (num(get(v_92256, NM(59), SITE(155381))) / 2.0)); });
if ((e_92259 < 0.05)) {
{
Value s2_92260 = add(a2_92258, Value(Jmax(0.0, e_92259)));
(void)({ const Value t238427 = get(get(v_92256, NM(192), SITE(155382)), NM(590), SITE(155383)); ({ const Value t238428[] = {a2_92258}; invoke(t238427, NM(3377), SITE(155384), t238428, uint32_t(1)); }); });
(void)({ const Value t238429 = get(get(v_92256, NM(192), SITE(155385)), NM(590), SITE(155386)); ({ const Value t238430[] = {get(v_92256, NM(449), SITE(155387)), a2_92258}; invoke(t238429, NM(3401), SITE(155388), t238430, uint32_t(2)); }); });
(void)({ const Value t238431 = get(get(v_92256, NM(192), SITE(155389)), NM(590), SITE(155390)); ({ const Value t238432[] = {get(v_92256, NM(449), SITE(155391)), s2_92260}; invoke(t238431, NM(3401), SITE(155392), t238432, uint32_t(2)); }); });
(void)({ const Value t238433 = get(get(v_92256, NM(192), SITE(155393)), NM(590), SITE(155394)); ({ const Value t238434[] = {Value(0.0), add(s2_92260, get(v_92256, NM(59), SITE(155395)))}; invoke(t238433, NM(3402), SITE(155396), t238434, uint32_t(2)); }); });
{ try {
(void)({ const Value t238436 = get(v_92256, NM(814), SITE(155397)); ({ const Value t238437[] = {add(add(s2_92260, get(v_92256, NM(59), SITE(155398))), Value(0.02))}; invoke(t238436, NM(912), SITE(155399), t238437, uint32_t(1)); }); });
}
 catch (Thrown& t238435) { (void)t238435; 
} }
(void)({ const Value t238438 = get(self, NM(1323), SITE(155400)); ({ const Value t238439[] = {v_92256}; invoke(t238438, NM(471), SITE(155401), t238439, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 150176
Value w17345(const Call& c) { (void)c;   const Value V3_92359 = c.fn->held_()[0];  Value q2_92362 = c[0]; 
return made(SHAPE(2339), {get(q2_92362, NM(1), SITE(155942)), ({ const Value t238971 = V3_92359; ({ const Value t238972[] = {get(q2_92362, NM(0), SITE(155943))}; invoke(t238971, NM(76), SITE(155944), t238972, uint32_t(1)); }); }), Value(({ Value t238975 = get(V3_92359, NM(799), SITE(155945)); (num(t238975) - ({ Value t238974 = ({ Value t238973 = get(q2_92362, NM(33), SITE(155946)); add(t238973, get(q2_92362, NM(155), SITE(155947))); }); (num(t238974) * num(get(V3_92359, NM(107), SITE(155948)))); })); })), Value(({ Value t238976 = get(q2_92362, NM(32), SITE(155949)); (num(t238976) * num(get(V3_92359, NM(107), SITE(155950)))); })), Value(({ Value t238977 = get(q2_92362, NM(155), SITE(155951)); (num(t238977) * num(get(V3_92359, NM(107), SITE(155952)))); }))});
}
// function 150375
Value w17383(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92496 = c[0]; 
return ({ const Value t239509[] = {p3_92496, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156456)))}; call(G.stand5_3721, undefined, t239509, uint32_t(2)); });
}
// tree4 151522
Value w17586(const Call& c) { (void)c;     Value p_93022 = c[0]; Value x_93023 = c[1]; Value y_93024 = c[2]; Value h4_93025 = c[3]; Value R3_93026 = c[4]; 
Box* arm3_93027 = box();
arm3_93027->v = Value(function(w17587, "arm3", 5, {p_93022, Value(reinterpret_cast<uint64_t>(arm3_93027), 0), R3_93026}, 2));
(void)({ const Value t240767[] = {x_93023, y_93024, Value((num(h4_93025) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_93025) * 0.032))}; call(arm3_93027->v, undefined, t240767, uint32_t(5)); });
return undefined;
}
// function 151849
Value w17620(const Call& c) { (void)c;   const Value t_93199 = c.fn->held_()[0]; const Value ex_93203 = c.fn->held_()[1]; const Value p_93196 = c.fn->held_()[2];  const Value t241229 = listOf(c[0]); Value b_93229 = element(t241229, 0.0); Value d_93230 = element(t241229, 1.0); Value i_93231 = c[1]; 
{ double n3_93232 = 0.0;
for (; (n3_93232 < 7.0); (n3_93232 = (n3_93232 + 1.0))) {
(void)({ Value t241233 = ({ Value t241231 = add(b_93229, Value(0.12)); add(t241231, Value(((n3_93232 * num(d_93230)) / 7.0))); }); double t241234 = ({ double t241232 = n3_93232; (t241232 + (num(i_93231) * 9.0)); }); f17618(t241233, t241234, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_93199, ex_93203, p_93196); });
} }
return undefined;
}
// cam 151883
Value w17628(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93256 = c[0]; 
Value l_93257 = ({ const Value t241263 = G.lot3_4799; ({ const Value t241264[] = {c2_93256}; invoke(t241263, NM(768), SITE(157798), t241264, uint32_t(1)); }); }); Value e_93258 = ({ const Value t241265 = G.lot3_4799; ({ const Value t241266[] = {l_93257}; invoke(t241265, NM(82), SITE(157799), t241266, uint32_t(1)); }); }); double f3_93259 = Jmin(1.0, ({ Value t241267 = get(c2_93256, NM(141), SITE(157800)); (num(t241267) / num(add(e_93258, Value(2.4)))); }));
if (truthy(get(c2_93256, NM(423), SITE(157801)))) {
return made(SHAPE(185), {Value((num(e_93258) / 2.0)), Value(f3_93259)});
}
Value at11_93260 = ({ const Value t241268 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t241269[] = {Value(function(w17629, "", 2, {l_93257, c2_93256}, 2)), Value(0.0)}; invoke(t241268, NM(473), SITE(157802), t241269, uint32_t(2)); }); }); Value u_93261 = ({ const Value t241270[] = {get(c2_93256, NM(93), SITE(157803)), Value((G.SIGN2_4797 + 0.1)), Value((G.SIGN2_4797 + 1.9))}; call(G.st_4762, undefined, t241270, uint32_t(3)); }); double z_93262 = Jmax(0.6, f3_93259);
return made(SHAPE(185), {({ const Value t241271[] = {at11_93260, ({ const Value t241272[] = {Value((num(get(element(l_93257, 3.0), NM(191), SITE(157804))) - 0.6)), Value(0.0), e_93258}; call(G.clamp45_4759, undefined, t241272, uint32_t(3)); }), u_93261}; call(G.mix31_4760, undefined, t241271, uint32_t(3)); }), ({ const Value t241273[] = {Value(1.0), Value(z_93262), u_93261}; call(G.mix31_4760, undefined, t241273, uint32_t(3)); })});
}
// curve4 152243
Value w17676(const Call& c) { (void)c;     Value f3_93443 = c[0]; 
return ({ const Value t241814 = global(NM(126), SITE(158145)); ({ const Value t241815[] = {made(SHAPE(9), {Value(70.0)}), Value(function(w17677, "", 2, {f3_93443}, 2))}; invoke(t241814, NM(127), SITE(158146), t241815, uint32_t(2)); }); });
}
// hand3 152246
Value w17680(const Call& c) { (void)c;     Value p_93448 = c[0]; Value s2_93449 = c[1]; Value a2_93450 = c[2]; Value b_93451 = c[3]; Value z_93452 = c[4]; Value col_93453 = c[5]; Value w_93454 = c[6]; 
return ({ const Value t241822 = ({ Arr* t241821 = array(1); spread(t241821, s2_93449); Value{t241821}; }); ({ const Value t241823[] = {Value(function(w17681, "", 2, {p_93448, a2_93450, z_93452, b_93451, col_93453, w_93454}, 2))}; invoke(t241822, NM(12), SITE(158147), t241823, uint32_t(1)); }); });
}
// heap 152993
Value w17753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93838 = c[0]; 
const Value t242994 = self; needObject(t242994); Value L2_93839 = get(t242994, NM(190), SITE(159253)); Value w_93840 = get(t242994, NM(32), SITE(159254)); Value low9_93841 = get(t242994, NM(423), SITE(159255)); Value k_93842 = get(L2_93839, NM(107), SITE(159256));
if (truthy(low9_93841)) {
return listed({Value(({ double t242995 = (num(w_93840) / 2.0); (t242995 + (((num(s2_93838) - 2.0) * 0.168) * num(k_93842))); })), add(({ Value t243001 = ({ Value t242997 = get(L2_93839, NM(798), SITE(159257)); add(t242997, Value(({ double t242996 = (0.036 * num(k_93842)); (t242996 * G.F5_4819); }))); }); add(t243001, Value((0.5 * ({ double t243000 = ({ Value t242998 = get(L2_93839, NM(38), SITE(159258)); (num(t242998) - num(get(L2_93839, NM(798), SITE(159259)))); }); (t243000 - ({ double t242999 = (0.066 * num(k_93842)); (t242999 * G.F5_4819); })); })))); }), Value(4.0))});
}
bool back4_93843 = less(s2_93838, Value(3.0), 0);
return (back4_93843 ? listed({Value(({ double t243002 = (num(w_93840) * 0.585); (t243002 + (((num(s2_93838) - 1.0) * 0.16) * num(k_93842))); })), add(({ Value t243004 = get(L2_93839, NM(798), SITE(159260)); add(t243004, Value(({ double t243003 = (0.045 * num(k_93842)); (t243003 * G.F5_4819); }))); }), Value(6.0))}) : listed({Value(({ double t243005 = (num(w_93840) * 0.585); (t243005 + (((num(s2_93838) - 3.5) * 0.16) * num(k_93842))); })), ({ Value t243009 = add(({ Value t243007 = get(L2_93839, NM(798), SITE(159261)); add(t243007, Value(({ double t243006 = (0.045 * num(k_93842)); (t243006 * G.F5_4819); }))); }), Value(8.0)); add(t243009, Value(({ double t243008 = (0.078 * num(k_93842)); (t243008 * G.F5_4819); }))); })}));
}
// function 153539
Value w17847(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94145 = num(c.fn->held_()[0]); const double H5_94146 = num(c.fn->held_()[1]); const double r_94147 = num(c.fn->held_()[2]); const Value q2_94137 = c.fn->held_()[3]; const Value tip2_94144 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p4_94152 = c[0]; 
return ({ const Value t243740 = p4_94152; ({ const Value t243741[] = {Value((-W6_94145)), Value(0.0), Value(function(w17848, "", 1, {Value(H5_94146), Value(W6_94145), Value(r_94147), q2_94137, tip2_94144, arm3_94138, self}, 2))}; invoke(t243740, NM(404), SITE(159758), t243741, uint32_t(3)); }); });
}
// function 154834
Value w18033(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94835 = c[0]; 
return ({ const Value t245431[] = {p3_94835, Value(3.0)}; call(G.lying2_3717, undefined, t245431, uint32_t(2)); });
}
// function 155164
Value w18090(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94975 = c[0]; 
(void)({ const Value t245883 = p3_94975; ({ const Value t245884[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3561), Value(0.01)}; invoke(t245883, NM(80), SITE(160737), t245884, uint32_t(6)); }); });
(void)({ const Value t245885 = p3_94975; ({ const Value t245886[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(2428), G.INK21_4886, Value(0.0), Value(0.005)}; invoke(t245885, NM(97), SITE(160738), t245886, uint32_t(8)); }); });
(void)({ const Value t245887 = p3_94975; ({ const Value t245888[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4193), G.INK21_4886, Value(0.015), Value(0.005)}; invoke(t245887, NM(97), SITE(160739), t245888, uint32_t(8)); }); });
(void)({ const Value t245889 = p3_94975; ({ const Value t245890[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(3783), G.INK21_4886, Value(0.008), Value(0.005)}; invoke(t245889, NM(97), SITE(160740), t245890, uint32_t(8)); }); });
return undefined;
}
// sum4 155392
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95080 = c[0]; 
return (truthy(get(c2_95080, NM(452), SITE(160955))) ? ({ Value t246137 = (truthy(get(c2_95080, NM(1964), SITE(160951))) ? TX(4406) : TX(26)); add(t246137, ({ const Value t246136[] = {get(c2_95080, NM(452), SITE(160952))}; call(G.___4932, undefined, t246136, uint32_t(1)); })); }) : (truthy(get(c2_95080, NM(1873), SITE(160954))) ? add(TX(4405), ({ const Value t246138[] = {get(c2_95080, NM(1873), SITE(160953))}; call(G.___4932, undefined, t246138, uint32_t(1)); })) : TX(26)));
}
// tick 156187
Value w18322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t247571 = !truthy(get(self, NM(2524), SITE(162477))); t247571 ? Value(t247571) : get(global(NM(30), SITE(162478)), NM(919), SITE(162479)); }))) {
return undefined;
}
Value t_95445 = get(G.host3_4947, NM(907), SITE(162480)); Value still11_95446 = ({ const bool t247573 = ((!less(get(t_95445, NM(2178), SITE(162481)), Value(0.0), 1) && !(std::fabs(num(get(t_95445, NM(1739), SITE(162482)))) > 1.0)) && !truthy(get(G.S36_4966, NM(2158), SITE(162483)))); !t247573 ? Value(t247573) : get(({ const Value t247572[] = {TX(16140)}; call(G.__4939, undefined, t247572, uint32_t(1)); }), NM(919), SITE(162484)); });
if (truthy(({ const Value t247576 = still11_95446; !truthy(t247576) ? t247576 : Value(less(({ const Value t247575 = add(({ const Value t247574 = get(self, NM(726), SITE(162485)); truthy(t247574) ? t247574 : Value(0.0); }), Value(1.0)); set(self, NM(726), t247575, SITE(162486)); t247575; }), Value(2.0), 1)); }))) {
{
(void)f5371();
(void)({ const Value t247577 = global(NM(2296), SITE(162487)); invoke(t247577, NM(3774), SITE(162488), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still11_95446)) {
{
(void)({ const double t247578 = 0.0; set(self, NM(726), Value(t247578), SITE(162489)); t247578; });
if (truthy(({ const Value t247580 = ({ const bool t247579 = !truthy(get(self, NM(2201), SITE(162490))); !t247579 ? Value(t247579) : get(G.S36_4966, NM(2198), SITE(162491)); }); !truthy(t247580) ? t247580 : Value(!(std::fabs(num(get(t_95445, NM(1739), SITE(162492)))) > 1.0)); }))) {
{
(void)({ const bool t247581 = true; set(self, NM(2201), Value(t247581), SITE(162493)); t247581; });
(void)({ const Value t247582[] = {TX(16141), TX(2606), Value(5000.0)}; call(G.say3_6156, undefined, t247582, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 156853
Value w18382(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247993[] = {Value(false)}; call(G.power_5044, undefined, t247993, uint32_t(1)); });
return undefined;
}
// function 157349
Value w18526(const Call& c) { Globals& G = *now_; (void)c;     Value k_95660 = c[0]; 
return Value(({ Value t248657 = element(get(G.S36_4966, NM(557), SITE(163492)), k_95660); equal(t248657, element(G.MIX2_4962, k_95660)); }));
}
// function 157622
Value w18556(const Call& c) { Globals& G = *now_; (void)c;      
Value b_95693 = ({ const Value t248919 = G.shEl_5091; ({ const Value t248920[] = {TX(16597)}; invoke(t248919, NM(2232), SITE(163727), t248920, uint32_t(1)); }); });
if (truthy(({ const Value t248922 = b_95693; !truthy(t248922) ? t248922 : ({ Value t248921 = G.isStd_5121; element(t248921, G.sheet8_5089); }); }))) {
(void)({ const Value t248925 = ({ const Value t248923 = G.isStd_5121; const Value t248924 = element(t248923, G.sheet8_5089); call(t248924, t248923, nullptr, uint32_t(0)); }); set(b_95693, NM(2250), t248925, SITE(163728)); t248925; });
}
return undefined;
}
// blip 157792
Value w18587(const Call& c) { Globals& G = *now_; (void)c;     Value on13_95717 = c[0]; 
return ({ const Value t248989 = G.runs3_5135; ({ const Value t248990[] = {on13_95717}; invoke(t248989, NM(3760), SITE(163804), t248990, uint32_t(1)); }); });
}
// say4 158675
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95805 = restArgs(c, 0); 
(void)({ const Value t249369 = G.buf_5181; ({ const Value t249370[] = {q2_95805}; invoke(t249369, NM(5), SITE(164150), t249370, uint32_t(1)); }); });
for (Walk t249371(q2_95805); t249371.next();) { Value d_95806 = t249371.now();
if (truthy(({ Value t249373; t249373 = ({ const Value t249374 = d_95806; if (t249374.none()) goto L249372; get(t249374, NM(1626), SITE(164151)); }); L249372: t249373; }))) {
{
(void)({ const Value t249375 = G.move2_5182; ({ const Value t249376[] = {get(d_95806, NM(1626), SITE(164152))}; invoke(t249375, NM(5), SITE(164153), t249376, uint32_t(1)); }); });
(void)(G.open9_5179 = ({ Value t249377 = G.open9_5179; add(t249377, get(d_95806, NM(2892), SITE(164154))); }));
}
}
}
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)w73, "leafwork.js:17 function"},
{(const void*)f183, "germanydom.js:22 cathedral"},
{(const void*)w288, "road.js:138 function"},
{(const void*)w447, "roaddrivers.js:69 function"},
{(const void*)w486, "figure.js:163 function"},
{(const void*)w515, "figure.js:193 binoc"},
{(const void*)f589, "fauna.js:126 kin"},
{(const void*)w697, "stationroom.js:71 r"},
{(const void*)w743, "roadstop.js:36 function"},
{(const void*)g861, "stationlocal.js:70 function"}, {(const void*)w861, "stationlocal.js:70 function"},
{(const void*)w864, "stationlocal.js:70 function"},
{(const void*)w931, "stationlocal.js:120 function"},
{(const void*)w1034, "stationwild.js:17 function"},
{(const void*)g1048, "stationwild.js:21 function"}, {(const void*)w1048, "stationwild.js:21 function"},
{(const void*)g1126, "stationwild.js:56 function"}, {(const void*)w1126, "stationwild.js:56 function"},
{(const void*)w1140, "stationwild.js:60 function"},
{(const void*)w1151, "stationwild.js:62 function"},
{(const void*)w1163, "stationwild.js:65 function"},
{(const void*)g1274, "stationmoonrest.js:35 function"}, {(const void*)w1274, "stationmoonrest.js:35 function"},
{(const void*)w1306, "stationplays.js:36 function"},
{(const void*)f1316, "stationmoon.js:11 A3"},
{(const void*)w1381, "stationmoon.js:35 function"},
{(const void*)f1506, "carart.js:1216 windows"},
{(const void*)w1574, "carart.js:1354 function"},
{(const void*)f1788, "clouds.js:100 h4"},
{(const void*)f1836, "light.js:86 r"},
{(const void*)w1848, "light.js:121 function"},
{(const void*)f1945, "roadview.js:403 see3"},
{(const void*)w1965, "roadview.js:421 function"},
{(const void*)f2045, "roadview.js:581 base9"},
{(const void*)f2118, "roadview.js:172 sees3"},
{(const void*)f2147, "roadview.js:254 inCut"},
{(const void*)w2192, "roadview.js:653 function"},
{(const void*)w2269, "nevadaview.js:108 function"},
{(const void*)w2320, "nevadaland.js:50 function"},
{(const void*)w2434, "nevadacity.js:160 function"},
{(const void*)f2450, "africahouses.js:24 win3"},
{(const void*)f2633, "asiaplaces.js:40 shrine"},
{(const void*)w2661, "asiaplaces.js:94 function"},
{(const void*)w2777, "floridaview.js:314 function"},
{(const void*)w2880, "moontown.js:140 who"},
{(const void*)f2887, "moontown.js:148 flyers"},
{(const void*)f2974, "mooncity.js:118 robots"},
{(const void*)f3124, "moonlockview.js:71 G14"},
{(const void*)f3452, "japanplaces.js:6 hut7"}, {(const void*)w3452, "japanplaces.js:6 hut7"},
{(const void*)w3462, "japanplaces.js:11 function"},
{(const void*)f3541, "mend.js:19 way2"},
{(const void*)f3726, "houses.js:42 build4"},
{(const void*)f3735, "fans.js:10 css11"},
{(const void*)f3753, "lineup.js:20 at11"},
{(const void*)w3877, "solid.js:19 at"},
{(const void*)w4110, "moonview.js:38 function"},
{(const void*)f4111, "moonview.js:39 h4"},
{(const void*)w4148, "shopwrecks.js:31 function"},
{(const void*)w4233, "radio.js:25 function"},
{(const void*)f4354, "builder.js:98 ev"},
{(const void*)w4415, "career.js:339 ptip"},
{(const void*)f4542, "career.js:810 giveFan"},
{(const void*)f4576, "career.js:843 row7"}, {(const void*)w4576, "career.js:843 row7"},
{(const void*)f4598, "shopcal.js:10 floor9"},
{(const void*)w4604, "shopcal.js:15 function"},
{(const void*)f4700, "shopunder.js:15 down3"},
{(const void*)f4718, "shopunder.js:35 pipe3"},
{(const void*)w4741, "shopollie.js:56 function"},
{(const void*)w4758, "shopollie.js:68 function"},
{(const void*)f4822, "shopdrive.js:33 wall4"},
{(const void*)w4853, "shopdrive.js:50 function"},
{(const void*)w4863, "shophome.js:48 function"},
{(const void*)w4900, "shophome.js:64 function"},
{(const void*)w4961, "shopshed.js:138 function"},
{(const void*)w5150, "shopacts.js:39 function"},
{(const void*)w5281, "shopdeal.js:91 function"},
{(const void*)w5456, "report.js:13 way"},
{(const void*)w5479, "report.js:37 function"},
{(const void*)w5502, "ready.js:10 function"},
{(const void*)w5852, "dials2.js:397 back"},
{(const void*)w5870, "dials2.js:440 live"},
{(const void*)w6082, "dials.js:398 cell"},
{(const void*)w6156, "leafwork.js:51 workOf"},
{(const void*)f6225, "germanyview.js:6 Y"}, {(const void*)w6225, "germanyview.js:6 Y"},
{(const void*)w6275, "germanyview.js:130 dykewalk"},
{(const void*)w6369, "alpsview.js:33 hut"},
{(const void*)w6407, "alpsview.js:73 function"},
{(const void*)w6593, "germanyland.js:47 court"},
{(const void*)w6647, "germanyregions.js:7 autumn"},
{(const void*)w6648, "germanyregions.js:8 town"},
{(const void*)w6663, "germanylittles.js:4 warm2"},
{(const void*)w6752, "europe.js:62 species"},
{(const void*)w6765, "road.js:245 dockAt"},
{(const void*)w6785, "roadcars.js:23 function"},
{(const void*)w6814, "roadhorn.js:20 quick"},
{(const void*)w6841, "roadfast.js:9 function"},
{(const void*)w6846, "roadfast.js:14 taken"},
{(const void*)w6892, "roadclose.js:11 rnd"},
{(const void*)w6916, "roadclose.js:76 do"},
{(const void*)w7135, "figure.js:99 cradle"},
{(const void*)w7175, "fauna.js:10 function"},
{(const void*)w7323, "stationroom.js:26 function"},
{(const void*)w7410, "restplace.js:15 paintOf"},
{(const void*)w7448, "stationlocal.js:37 function"},
{(const void*)g7548, "stationplays.js:110 function"}, {(const void*)w7548, "stationplays.js:110 function"},
{(const void*)w7615, "stationlife.js:87 function"},
{(const void*)w7626, "stationlife.js:101 function"},
{(const void*)w7668, "stationlife.js:146 function"},
{(const void*)w7670, "stationlife.js:148 function"},
{(const void*)w7828, "roadsky.js:69 glider"},
{(const void*)w7866, "roadherd.js:52 function"},
{(const void*)w7948, "carart.js:1268 arc"},
{(const void*)w7957, "carart.js:1307 function"},
{(const void*)w8027, "roadage.js:69 lane"},
{(const void*)w8094, "roadage.js:156 function"},
{(const void*)w8167, "cloudpaint.js:180 rad"},
{(const void*)w8285, "wild.js:85 function"},
{(const void*)w8374, "weatherview.js:127 look"},
{(const void*)w8450, "roadview.js:54 function"},
{(const void*)w8554, "alpssights.js:80 function"},
{(const void*)w8713, "alpslittles.js:23 boccia"},
{(const void*)w8788, "nevadaview.js:8 function"},
{(const void*)w8797, "nevadaview.js:16 text"},
{(const void*)w8821, "nevadaview.js:39 paloverde"},
{(const void*)w8892, "nevadaview.js:262 mustangs"},
{(const void*)w8956, "nevadaland.js:11 mesa2"},
{(const void*)w8964, "nevadaland.js:23 function"},
{(const void*)w8975, "nevadaland.js:30 feather"},
{(const void*)w8993, "nevadaland.js:100 rooms"},
{(const void*)w9081, "nevadasights.js:15 block2"},
{(const void*)w9206, "nevadasights.js:157 function"},
{(const void*)w9235, "nevadalittles.js:22 function"},
{(const void*)f9271, "nevadalittles.js:75 h4"},
{(const void*)w9341, "nevadalittles.js:156 boardwalk"},
{(const void*)w9394, "nevadacity.js:51 function"},
{(const void*)w9451, "nevada.js:92 function"},
{(const void*)w9476, "africaplants.js:23 mopane"},
{(const void*)w9625, "africalittles.js:94 whalebones"},
{(const void*)w9632, "africaview.js:5 SKIRT"},
{(const void*)w9645, "africaview.js:17 function"},
{(const void*)w9669, "africaview.js:37 pan"},
{(const void*)w9683, "africaview.js:53 ferry"},
{(const void*)f9729, "africaview.js:160 lit6"},
{(const void*)w9749, "stalls.js:22 function"},
{(const void*)w9779, "africamarket.js:19 function"},
{(const void*)w9828, "africamarket.js:82 loading"},
{(const void*)w9846, "asiaview.js:19 tube4"},
{(const void*)w9905, "asiaview.js:228 function"},
{(const void*)f9922, "asiaview.js:271 sail"},
{(const void*)w9964, "asiaview.js:334 kite"},
{(const void*)w9997, "asiaview.js:419 shade"},
{(const void*)w10168, "africaplaces.js:146 ksar"},
{(const void*)w10196, "africaplaces.js:178 function"},
{(const void*)w10216, "africaplaces.js:205 function"},
{(const void*)w10265, "africa.js:33 dry"},
{(const void*)w10287, "africa.js:120 species"},
{(const void*)w10337, "asiabazaar.js:32 function"},
{(const void*)w10397, "asia.js:31 snow"},
{(const void*)w10420, "asia.js:143 function"},
{(const void*)w10456, "floridaview.js:31 palmetto"},
{(const void*)w10611, "floridaview.js:347 function"},
{(const void*)w10640, "floridaplaces.js:32 lagoon"},
{(const void*)w10876, "florida.js:80 species"},
{(const void*)w10967, "moonstamp.js:54 function"},
{(const void*)w10970, "moonstamp.js:58 drum"},
{(const void*)w10995, "moontown.js:9 charOf"},
{(const void*)w11125, "mooncity.js:88 BENCH"},
{(const void*)w11146, "mooncity.js:134 function"},
{(const void*)w11217, "moonlockview.js:123 lockFolk"},
{(const void*)w11278, "moonrest.js:7 glowAt"},
{(const void*)w11356, "dreamview.js:186 iceblock"},
{(const void*)w11552, "japanplaces.js:30 drivingrange"},
{(const void*)w11559, "japanplaces.js:35 dam"},
{(const void*)w11693, "japanlittles.js:86 taxirank"},
{(const void*)w11721, "japanlittles.js:113 couple"},
{(const void*)w11755, "japanlittles.js:147 kamakura"},
{(const void*)w11857, "stamps.js:22 run9"},
{(const void*)f11932, "rails.js:70 side7"},
{(const void*)w11957, "backs.js:6 nevada"},
{(const void*)w11986, "close.js:23 function"},
{(const void*)w12017, "moon.js:34 zed"},
{(const void*)w12131, "moon.js:126 ground"},
{(const void*)w12151, "moon.js:140 function"},
{(const void*)w12330, "lineup.js:5 mix5"},
{(const void*)w12370, "scene.js:18 constructor"},
{(const void*)w12391, "scene.js:44 calm"},
{(const void*)f12546, "scene.js:206 foot7"},
{(const void*)w12548, "scene.js:213 rise"},
{(const void*)w12551, "scene.js:213 at11"},
{(const void*)w12655, "traffic.js:8 function"},
{(const void*)w12661, "traffic.js:14 sec"},
{(const void*)w12671, "traffic.js:37 below"},
{(const void*)w12715, "traffic.js:141 lid"},
{(const void*)w12748, "traffic.js:221 lid"},
{(const void*)w12766, "traffic.js:250 nose"},
{(const void*)w12785, "traffic.js:274 back"},
{(const void*)w12795, "traffic.js:284 function"},
{(const void*)w12882, "traffic.js:436 lamps"},
{(const void*)w12962, "traffic.js:587 mooncar"},
{(const void*)w13001, "traffic.js:644 back"},
{(const void*)w13038, "traffic.js:675 function"},
{(const void*)w13040, "eight.js:3 memo"},
{(const void*)w13043, "eight.js:4 function"},
{(const void*)w13077, "eight.js:286 draw"},
{(const void*)w13182, "young.js:327 draw"},
{(const void*)w13187, "young.js:377 draw"},
{(const void*)w13241, "street.js:9 round11"},
{(const void*)w13249, "street.js:53 rear"},
{(const void*)w13260, "street.js:165 rear"},
{(const void*)w13268, "street.js:247 dash"},
{(const void*)w13338, "icons.js:202 front"},
{(const void*)w13382, "icons.js:708 dash"},
{(const void*)f13413, "cars3.js:215 p"},
{(const void*)w13427, "cars3.js:356 front"},
{(const void*)w13477, "cars2.js:374 dash"},
{(const void*)w13696, "moonview.js:70 at"},
{(const void*)w13831, "view.js:78 bodies"},
{(const void*)w13997, "room.js:41 roll"},
{(const void*)w14008, "room.js:48 function"},
{(const void*)w14027, "young.js:39 door"},
{(const void*)w14059, "eight.js:73 door"},
{(const void*)w14068, "eight.js:94 door"},
{(const void*)w14090, "cars3.js:26 door"},
{(const void*)w14119, "cab.js:18 health"},
{(const void*)w14221, "shopthings.js:1 mug"},
{(const void*)w14228, "shopthings.js:1 robot"},
{(const void*)w14245, "shopthings.js:21 at"},
{(const void*)w14309, "shopthings.js:114 function"},
{(const void*)f14536, "scene.js:525 gone2"},
{(const void*)w14557, "scene.js:591 function"},
{(const void*)w14607, "crash.js:80 stop"},
{(const void*)w14621, "crash.js:111 steam"},
{(const void*)w14682, "strip.js:66 function"},
{(const void*)w14779, "garage.js:82 labels"},
{(const void*)w14804, "crowd.js:63 on"},
{(const void*)w14829, "crowd.js:174 watch"},
{(const void*)w14966, "surroundlife.js:75 function"},
{(const void*)w14971, "surroundlife.js:80 function"},
{(const void*)w14978, "surroundlife.js:88 function"},
{(const void*)w14988, "surroundlife.js:98 function"},
{(const void*)w15011, "surroundlife.js:122 function"},
{(const void*)w15137, "surround.js:45 function"},
{(const void*)w15141, "surround.js:49 function"},
{(const void*)w15155, "surround.js:63 function"},
{(const void*)w15300, "surround.js:222 function"},
{(const void*)w15313, "surround.js:235 function"},
{(const void*)w15331, "surround.js:259 signs"},
{(const void*)w15348, "surround.js:293 function"},
{(const void*)w15424, "station.js:158 ctxOk"},
{(const void*)w15566, "stage.js:58 boots"},
{(const void*)w15675, "roadfeel.js:7 constructor"},
{(const void*)w15690, "tour.js:30 save"},
{(const void*)w16066, "career.js:520 function"},
{(const void*)w16087, "career.js:541 bottle"},
{(const void*)w16192, "career.js:873 function"},
{(const void*)w16223, "career.js:908 function"},
{(const void*)w16268, "career.js:926 function"},
{(const void*)w16343, "careerrun.js:43 restore"},
{(const void*)f16358, "careerrun.js:73 set7"},
{(const void*)w16412, "shoprudy.js:67 function"},
{(const void*)w16415, "shoprudy.js:68 function"},
{(const void*)w16416, "shoprudy.js:68 function"},
{(const void*)w16432, "shoprudy.js:74 function"},
{(const void*)w16459, "shopcar.js:40 function"},
{(const void*)w16599, "shopollie.js:87 css9"},
{(const void*)w16727, "shophome.js:1 host"},
{(const void*)w16776, "shopdrive.js:62 function"},
{(const void*)w16887, "shophome.js:131 at"},
{(const void*)w16908, "shophome.js:137 at"},
{(const void*)w17040, "shopshed.js:160 function"},
{(const void*)w17060, "shoppaint.js:5 on7"},
{(const void*)w17092, "shopacts.js:170 paint"},
{(const void*)w17113, "shoplife.js:22 function"},
{(const void*)w17163, "shoplife.js:36 function"},
{(const void*)w17194, "shoplife.js:46 function"},
{(const void*)w17253, "shopvoice.js:68 function"},
{(const void*)w17291, "shopsound.js:45 play"},
{(const void*)w17298, "shopsound.js:57 tick"},
{(const void*)w17345, "shop.js:57 function"},
{(const void*)w17383, "shop.js:92 function"},
{(const void*)w17586, "firstplaces.js:18 tree4"},
{(const void*)w17620, "firstplaces.js:93 function"},
{(const void*)w17628, "firstplaces.js:106 cam"},
{(const void*)w17676, "firstevening.js:29 curve4"},
{(const void*)w17680, "firstevening.js:32 hand3"},
{(const void*)w17753, "firstevening.js:170 heap"},
{(const void*)w17847, "tin.js:109 function"},
{(const void*)w18033, "weekcard.js:140 function"},
{(const void*)w18090, "weekcard.js:179 function"},
{(const void*)w18135, "careerview.js:62 sum4"},
{(const void*)w18322, "main.js:78 tick"},
{(const void*)w18382, "main.js:225 function"},
{(const void*)w18526, "main.js:337 function"},
{(const void*)w18556, "main.js:376 function"},
{(const void*)w18587, "main.js:407 blip"},
{(const void*)w18689, "makerwork.js:3 say4"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
