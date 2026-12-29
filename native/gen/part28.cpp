#include "game.hpp"
// cell3 1479
Value f20(Value c2_6581, Value w_6577, Value x_6570) { 
return ((less(c2_6581, TX(33), 3) && less(c2_6581, TX(36), 2)) ? w_6577 : get(({ const Value t163 = x_6570; ({ const Value t164[] = {c2_6581}; invoke(t163, NM(50), SITE(113), t164, uint32_t(1)); }); }), NM(51), SITE(114)));
}
// r 12839
Value f217(double n3_8281, Value world_8257, Box* i_8271) { Globals& G = *now_; 
return ({ const Value t3179[] = {get(world_8257, NM(86), SITE(2074)), Value((940.0 + n3_8281)), i_8271->v}; call(G.hash_29, undefined, t3179, uint32_t(3)); });
}
// sun 14770
Value f240(Value q2_8481, Value K_8453, Value dim10_8466, Value css11_8459, Value mixc14_8460, Value o_8457, Value L2_8461) { 
return (less(get(K_8453, NM(307), SITE(2306)), Value(0.3), 1) ? f239(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461) : ({ const Value t3598[] = {({ const Value t3599[] = {({ const Value t3600 = K_8453; ({ const Value t3601[] = {get(o_8457, NM(88), SITE(2301)), ({ const Value t3602 = L2_8461; ({ const Value t3603[] = {q2_8481}; invoke(t3602, NM(357), SITE(2302), t3603, uint32_t(1)); }); })}; invoke(t3600, NM(256), SITE(2303), t3601, uint32_t(2)); }); }), get(L2_8461, NM(63), SITE(2304)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8461, NM(231), SITE(2305)))))))}; call(mixc14_8460, undefined, t3599, uint32_t(3)); })}; call(css11_8459, undefined, t3598, uint32_t(1)); }));
}
// idOf3 16898
double f336(double j_9071, double i_9072, Box* N8_8676) { 
return ((j_9071 * num(N8_8676->v)) + i_9072);
}
// levelOf2 16903
Value f340(Value c2_9079, Box* REG_8661, Box* seed2_8658) { Globals& G = *now_; 
Value R3_9080 = element(REG_8661->v, get(c2_9079, NM(68), SITE(3036)));
return (truthy(({ const Value t4781 = ({ const Value t4780 = get(R3_9080, NM(396), SITE(3041)); truthy(t4780) ? t4780 : get(R3_9080, NM(400), SITE(3042)); }); truthy(t4781) ? t4781 : get(R3_9080, NM(17), SITE(3043)); })) ? get(R3_9080, NM(401), SITE(3037)) : Value(({ Value t4779 = get(R3_9080, NM(401), SITE(3038)); (num(t4779) * num(({ const Value t4777[] = {Value(0.8), Value(1.25), ({ const Value t4778[] = {seed2_8658->v, Value(31.0), get(c2_9079, NM(333), SITE(3039)), get(c2_9079, NM(92), SITE(3040))}; call(G.hash_29, undefined, t4778, uint32_t(4)); })}; call(G.mix_26, undefined, t4777, uint32_t(3)); }))); })));
}
// headingAt 16938
double f366(Value c2_9134, Box* seed2_8658) { Globals& G = *now_; 
return ({ double t4867 = (270.0 * G.RAD2_539); (t4867 + ({ double t4866 = ((num(({ const Value t4865[] = {seed2_8658->v, Value(41.0), get(c2_9134, NM(333), SITE(3091)), get(c2_9134, NM(92), SITE(3092))}; call(G.hash_29, undefined, t4865, uint32_t(4)); })) - 0.5) * 100.0); (t4866 * G.RAD2_539); })); });
}
// r 21885
Value f472(double k_9829, Value sd_9821, Value n3_9822, Value i_9823) { Globals& G = *now_; 
return ({ const Value t6331[] = {sd_9821, Value(((1200.0 + (num(n3_9822) * 16.0)) + k_9829)), i_9823}; call(G.hash_29, undefined, t6331, uint32_t(3)); });
}
// can 22872
Value w523(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value it_10207 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7334 = (num(x_10205) - 0.03); f515(Value(t7334), Value((num(y_10206) - 0.03)), 0.066, 0.13, it_10207, undefined, area5_10200); });
}
// ticket 23073
Value w575(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7562 = (num(y_10206) - 0.02); f515(x_10205, Value(t7562), 0.08, 0.13, ({ const Value t7561[] = {TX(392)}; call(tint4_10197, undefined, t7561, uint32_t(1)); }), undefined, area5_10200); });
}
// limb2 23371
Value f609(Value c2_10262, Value p_10263, Value w_10264) { Globals& G = *now_; 
Value n3_10265 = lengthOf(p_10263, SITE(5073)); Value L2_10266 = Value(array()); Value R3_10267 = Value(array());
{ double i_10270 = 0.0;
for (; less(Value(i_10270), n3_10265, 0); (i_10270 = (i_10270 + 1.0))) {
{
Value a2_10271 = element(p_10263, ({ const Value t7745[] = {Value(0.0), Value((i_10270 - 1.0))}; call(G.max3_731, undefined, t7745, uint32_t(2)); })); Value b_10272 = element(p_10263, ({ const Value t7746[] = {Value((num(n3_10265) - 1.0)), Value((i_10270 + 1.0))}; call(G.min3_730, undefined, t7746, uint32_t(2)); })); Value d_10273 = ({ const Value t7750 = ({ const Value t7747[] = {Value(({ Value t7748 = element(b_10272, 0.0); (num(t7748) - num(element(a2_10271, 0.0))); })), Value(({ Value t7749 = element(b_10272, 1.0); (num(t7749) - num(element(a2_10271, 1.0))); }))}; call(G.hypot3_735, undefined, t7747, uint32_t(2)); }); truthy(t7750) ? t7750 : Value(0.000001); }); double u_10274 = ({ double t7752 = ((-({ Value t7751 = element(b_10272, 1.0); (num(t7751) - num(element(a2_10271, 1.0))); })) / num(d_10273)); (t7752 * num(element(w_10264, i_10270))); }); double v_10275 = ({ double t7754 = (({ Value t7753 = element(b_10272, 0.0); (num(t7753) - num(element(a2_10271, 0.0))); }) / num(d_10273)); (t7754 * num(element(w_10264, i_10270))); });
(void)({ const Value t7755 = L2_10266; ({ const Value t7756[] = {listed({add(element(element(p_10263, i_10270), 0.0), Value(u_10274)), add(element(element(p_10263, i_10270), 1.0), Value(v_10275))})}; invoke(t7755, NM(5), SITE(5074), t7756, uint32_t(1)); }); });
(void)({ const Value t7757 = R3_10267; ({ const Value t7758[] = {listed({Value((num(element(element(p_10263, i_10270), 0.0)) - u_10274)), Value((num(element(element(p_10263, i_10270), 1.0)) - v_10275))})}; invoke(t7757, NM(5), SITE(5075), t7758, uint32_t(1)); }); });
}
} }
Value q2_10268 = ({ Arr* t7759 = array(2); spread(t7759, L2_10266); spread(t7759, ({ const Value t7760 = R3_10267; invoke(t7760, NM(187), SITE(5076), nullptr, uint32_t(0)); })); Value{t7759}; }); Value k_10269 = lengthOf(q2_10268, SITE(5077));
(void)({ const Value t7761 = c2_10262; ({ const Value t7762[] = {Value((num(({ Value t7763 = element(element(q2_10268, 0.0), 0.0); add(t7763, element(element(q2_10268, (num(k_10269) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7764 = element(element(q2_10268, 0.0), 1.0); add(t7764, element(element(q2_10268, (num(k_10269) - 1.0)), 1.0)); })) / 2.0))}; invoke(t7761, NM(148), SITE(5078), t7762, uint32_t(2)); }); });
{ double i_10276 = 0.0;
for (; less(Value(i_10276), k_10269, 0); (i_10276 = (i_10276 + 1.0))) {
{
Value a2_10277 = element(q2_10268, i_10276); Value b_10278 = element(q2_10268, Jmod((i_10276 + 1.0), num(k_10269)));
(void)({ const Value t7766 = c2_10262; ({ const Value t7767[] = {element(a2_10277, 0.0), element(a2_10277, 1.0), Value((num(({ Value t7768 = element(a2_10277, 0.0); add(t7768, element(b_10278, 0.0)); })) / 2.0)), Value((num(({ Value t7769 = element(a2_10277, 1.0); add(t7769, element(b_10278, 1.0)); })) / 2.0))}; invoke(t7766, NM(329), SITE(5079), t7767, uint32_t(4)); }); });
}
} }
(void)({ const Value t7770 = c2_10262; invoke(t7770, NM(146), SITE(5080), nullptr, uint32_t(0)); });
return undefined;
}
// drive2 26595
Value f713(Value q2_11269, Value U2_11270, Value ds_11271, Value v_11272, Value len_11273, Value soft9_11274, Value tightest_11275) { Globals& G = *now_; if (missing(soft9_11274)) soft9_11274 = Value(2.5); if (missing(tightest_11275)) tightest_11275 = ({ const Value t11468[] = {len_11273}; call(G.tight_876, undefined, t11468, uint32_t(1)); }); 
double e_11276 = (G.BACK_875 * num(len_11273)); double ru_11277 = ({ Value t11470 = get(q2_11269, NM(832), SITE(7354)); (num(t11470) - (e_11276 * num(({ const Value t11469[] = {get(q2_11269, NM(576), SITE(7355))}; call(G.sin5_855, undefined, t11469, uint32_t(1)); })))); }); double rs_11278 = ({ Value t11472 = get(q2_11269, NM(64), SITE(7356)); (num(t11472) - (e_11276 * num(({ const Value t11471[] = {get(q2_11269, NM(576), SITE(7357))}; call(G.cos5_856, undefined, t11471, uint32_t(1)); })))); }); Value R3_11279 = (less(v_11272, Value(3.3), 0) ? tightest_11275 : ({ const Value t11473[] = {tightest_11275, Value(((num(v_11272) * num(v_11272)) / num(soft9_11274)))}; call(G.max5_858, undefined, t11473, uint32_t(2)); })); double E2_11280 = (num(U2_11270) - ru_11277);
Value turn4_11281 = undefined;
if (less(ds_11271, Value(0.0), 1)) {
{
Value ahead2_11283 = ({ const Value t11474[] = {Value(({ double t11477 = (0.8 * num(len_11273)); (t11477 * num(({ const Value t11475[] = {Value(1.0), Value((num(tightest_11275) / num(({ const Value t11476[] = {len_11273}; call(G.tight_876, undefined, t11476, uint32_t(1)); }))))}; call(G.min5_857, undefined, t11475, uint32_t(2)); }))); })), Value((less(v_11272, Value(4.0), 1) ? (num(v_11272) * 1.1) : 0.0))}; call(G.max5_858, undefined, t11474, uint32_t(2)); }); double a2_11284 = ({ double t11483 = std::atan2(E2_11280, num(({ const Value t11478[] = {({ const Value t11479[] = {Value(0.2), Value(({ double t11482 = (num(ahead2_11283) * num(ahead2_11283)); (t11482 - Jpow(num(({ const Value t11480[] = {({ const Value t11481[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11481, uint32_t(1)); }), Value((0.9 * num(ahead2_11283)))}; call(G.min5_857, undefined, t11480, uint32_t(2)); })), 2.0)); }))}; call(G.max5_858, undefined, t11479, uint32_t(2)); })}; call(G.sqrt4_860, undefined, t11478, uint32_t(1)); }))); (t11483 - num(get(q2_11269, NM(576), SITE(7358)))); });
(void)(turn4_11281 = ({ const Value t11484[] = {Value(((-num(ds_11271)) / num(R3_11279))), ({ const Value t11485[] = {Value((num(ds_11271) / num(R3_11279))), Value((({ double t11489 = (2.0 * num(({ const Value t11486[] = {Value(a2_11284)}; call(G.sin5_855, undefined, t11486, uint32_t(1)); }))); (t11489 / num(({ const Value t11487[] = {ahead2_11283, ({ const Value t11488[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11488, uint32_t(1)); })}; call(G.max5_858, undefined, t11487, uint32_t(2)); }))); }) * num(ds_11271)))}; call(G.min5_857, undefined, t11485, uint32_t(2)); })}; call(G.max5_858, undefined, t11484, uint32_t(2)); }));
}
} else {
{
Value most_11285 = (less(({ const Value t11495[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11495, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11490[] = {Value(0.6), ({ const Value t11491[] = {({ const Value t11492[] = {Value(0.5), Value((1.0 - ({ Value t11494 = ({ const Value t11493[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11493, uint32_t(1)); }); (num(t11494) / (num(R3_11279) * 1.3)); })))}; call(G.max5_858, undefined, t11492, uint32_t(2)); })}; call(G.acos_859, undefined, t11491, uint32_t(1)); })}; call(G.min5_857, undefined, t11490, uint32_t(2)); })); double want_11286 = ((-num(({ const Value t11496[] = {Value(E2_11280)}; call(G.sign_861, undefined, t11496, uint32_t(1)); }))) * num(most_11285));
(void)(turn4_11281 = ({ const Value t11497[] = {Value((num(ds_11271) / num(R3_11279))), ({ const Value t11498[] = {Value(((-num(ds_11271)) / num(R3_11279))), Value((want_11286 - num(get(q2_11269, NM(576), SITE(7359)))))}; call(G.min5_857, undefined, t11498, uint32_t(2)); })}; call(G.max5_858, undefined, t11497, uint32_t(2)); }));
}
}
(void)({ const Value t11499 = q2_11269; const Value t11501 = get(t11499, NM(576), SITE(7360)); const Value t11502 = add(t11501, turn4_11281); set(t11499, NM(576), t11502, SITE(7361)); t11502; });
bool done2_11282 = (less(({ const Value t11503[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11503, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11504[] = {get(q2_11269, NM(576), SITE(7362))}; call(G.abs4_854, undefined, t11504, uint32_t(1)); }), Value(0.02), 0));
if (done2_11282) {
(void)({ const double t11505 = 0.0; set(q2_11269, NM(576), Value(t11505), SITE(7363)); t11505; });
}
(void)({ const double t11508 = (rs_11278 + ({ Value t11507 = add(ds_11271, Value(e_11276)); (num(t11507) * num(({ const Value t11506[] = {get(q2_11269, NM(576), SITE(7364))}; call(G.cos5_856, undefined, t11506, uint32_t(1)); }))); })); set(q2_11269, NM(64), Value(t11508), SITE(7365)); t11508; });
(void)({ const Value t11511 = (done2_11282 ? U2_11270 : Value((ru_11277 + ({ Value t11510 = add(ds_11271, Value(e_11276)); (num(t11510) * num(({ const Value t11509[] = {get(q2_11269, NM(576), SITE(7366))}; call(G.sin5_855, undefined, t11509, uint32_t(1)); }))); })))); set(q2_11269, NM(832), t11511, SITE(7367)); t11511; });
return q2_11269;
}
// house 28335
Value f837(Value K_11963, Value B12_11964, Value look7_11965, Value P14_11966, Value warm14_11967, Value i_11968) { Globals& G = *now_; 
const Value t13056 = K_11963; needObject(t13056); Value c2_11969 = get(t13056, NM(110), SITE(8383)); const Value t13057 = G.WC_944; needObject(t13057); Value a2_11970 = get(t13057, NM(75), SITE(8384)); Value b_11971 = get(t13057, NM(76), SITE(8385)); double w_11972 = (num(b_11971) - num(a2_11970)); Value m3_11973 = get(B12_11964, NM(200), SITE(8386));
(void)({ const Value t13058 = B12_11964; ({ const Value t13059[] = {a2_11970, Value(0.0), Value(w_11972), Value(2.7), ({ const Value t13060[] = {get(look7_11965, NM(317), SITE(8387))}; call(P14_11966, undefined, t13060, uint32_t(1)); })}; invoke(t13058, NM(235), SITE(8388), t13059, uint32_t(5)); }); });
if (!equal(get(look7_11965, NM(9), SITE(8389)), TX(150))) {
(void)({ const Value t13061 = B12_11964; ({ const Value t13062[] = {a2_11970, Value(0.0), Value(w_11972), Value(0.5), ({ const Value t13063[] = {({ const Value t13064 = get(look7_11965, NM(317), SITE(8390)); ({ const Value t13065[] = {Value(function(w838, "", 1, {}, 2))}; invoke(t13064, NM(41), SITE(8391), t13065, uint32_t(1)); }); })}; call(P14_11966, undefined, t13063, uint32_t(1)); }), Value(false)}; invoke(t13061, NM(235), SITE(8392), t13062, uint32_t(6)); }); });
}
if (truthy(get(look7_11965, NM(870), SITE(8393)))) {
(void)({ const Value t13066 = B12_11964; ({ const Value t13067[] = {({ const Value t13068 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t13069[] = {Value(function(w839, "", 1, {a2_11970, b_11971}, 2))}; invoke(t13068, NM(41), SITE(8394), t13069, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t13066, NM(213), SITE(8395), t13067, uint32_t(3)); }); });
}
for (Walk t13070(listed({listed({Value((num(get(G.WC_944, NM(839), SITE(8396))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_944, NM(839), SITE(8397)), Value(1.6)), Value(1.0)})})); t13070.next();) { const Value t13071 = listOf(t13070.now()); Value x_11976 = element(t13071, 0.0); Value who4_11977 = element(t13071, 1.0);
{
(void)({ const Value t13072 = B12_11964; ({ const Value t13073[] = {x_11976, Value(0.0), Value(1.0), Value(2.1), ({ const Value t13074[] = {(truthy(who4_11977) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_11966, undefined, t13074, uint32_t(1)); })}; invoke(t13072, NM(235), SITE(8398), t13073, uint32_t(5)); }); });
(void)({ const Value t13075 = B12_11964; ({ const Value t13076[] = {add(x_11976, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t13077 = K_11963; ({ const Value t13078[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t13077, NM(198), SITE(8399), t13078, uint32_t(2)); }); })}; invoke(t13075, NM(215), SITE(8400), t13076, uint32_t(4)); }); });
(void)({ const Value t13079 = B12_11964; ({ const Value t13080[] = {(truthy(who4_11977) ? listed({listed({add(x_11976, Value(0.5)), Value(1.64)}), listed({add(x_11976, Value(0.34)), Value(1.3)}), listed({add(x_11976, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_11976, Value(0.38)), Value(1.62)}), listed({add(x_11976, Value(0.62)), Value(1.62)}), listed({add(x_11976, Value(0.57)), Value(1.3)}), listed({add(x_11976, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t13079, NM(250), SITE(8401), t13080, uint32_t(3)); }); });
(void)({ const Value t13081 = B12_11964; ({ const Value t13082[] = {add(x_11976, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t13083 = K_11963; ({ const Value t13084[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t13083, NM(198), SITE(8402), t13084, uint32_t(2)); }); })}; invoke(t13081, NM(215), SITE(8403), t13082, uint32_t(4)); }); });
}
}
for (Walk t13085(listed({add(a2_11970, Value(0.3)), Value((num(b_11971) - 1.0))})); t13085.next();) { Value x_11978 = t13085.now();
{
(void)({ const Value t13086 = B12_11964; ({ const Value t13087[] = {x_11978, Value(1.85), Value(0.7), Value(0.42), call(warm14_11967, undefined, nullptr, uint32_t(0))}; invoke(t13086, NM(235), SITE(8404), t13087, uint32_t(5)); }); });
(void)({ const Value t13088 = B12_11964; ({ const Value t13089[] = {listed({listed({listed({add(x_11978, Value(0.35)), Value(1.85)}), listed({add(x_11978, Value(0.35)), Value(2.27)})})})}; invoke(t13088, NM(213), SITE(8405), t13089, uint32_t(1)); }); });
}
}
(void)({ const Value t13090[] = {B12_11964, look7_11965, P14_11966, a2_11970, b_11971, Value(2.7), Value(1.15)}; call(G.lid_958, undefined, t13090, uint32_t(7)); });
(void)({ const Value t13091 = B12_11964; ({ const Value t13092[] = {Value((num(add(a2_11970, Value((w_11972 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t13093 = K_11963; ({ const Value t13094[] = {({ const Value t13095[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_11966, undefined, t13095, uint32_t(1)); })}; invoke(t13093, NM(198), SITE(8406), t13094, uint32_t(1)); }); })}; invoke(t13091, NM(235), SITE(8407), t13092, uint32_t(5)); }); });
(void)({ const Value t13096 = B12_11964; ({ const Value t13097[] = {({ const Value t13103 = ({ Value t13099; t13099 = ({ const Value t13100 = get(get(get(K_11963, NM(101), SITE(8408)), NM(63), SITE(8409)), NM(848), SITE(8410)); if (t13100.none()) goto L13098; element(t13100, get(({ const Value t13101 = get(K_11963, NM(101), SITE(8411)); ({ const Value t13102[] = {get(i_11968, NM(64), SITE(8412))}; invoke(t13101, NM(66), SITE(8413), t13102, uint32_t(1)); }); }), NM(68), SITE(8414))); }); L13098: t13099; }); truthy(t13103) ? t13103 : get(look7_11965, NM(359), SITE(8415)); }), add(a2_11970, Value((w_11972 / 2.0))), Value(2.35), Value(0.27), ({ const Value t13104 = K_11963; ({ const Value t13105[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t13104, NM(198), SITE(8416), t13105, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t13096, NM(60), SITE(8417), t13097, uint32_t(7)); }); });
(void)({ const Value t13106 = B12_11964; ({ const Value t13107[] = {add(b_11971, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t13108[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11966, undefined, t13108, uint32_t(1)); })}; invoke(t13106, NM(235), SITE(8418), t13107, uint32_t(5)); }); });
(void)({ const Value t13109 = B12_11964; ({ const Value t13110[] = {listed({listed({listed({add(b_11971, Value(0.35)), Value(0.72)}), listed({add(b_11971, Value(0.35)), Value(0.94)}), listed({add(b_11971, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_11973)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t13109, NM(213), SITE(8419), t13110, uint32_t(4)); }); });
if (less(get(get(K_11963, NM(154), SITE(8420)), NM(189), SITE(8421)), Value(0.01), 1)) {
{
Value X_11979 = ({ const Value t13111 = B12_11964; ({ const Value t13112[] = {add(get(G.WC_944, NM(839), SITE(8422)), Value(0.8))}; invoke(t13111, NM(90), SITE(8423), t13112, uint32_t(1)); }); }); Value Y_11980 = ({ const Value t13113 = B12_11964; ({ const Value t13114[] = {Value(2.3), get(G.WC_944, NM(839), SITE(8424))}; invoke(t13113, NM(207), SITE(8425), t13114, uint32_t(2)); }); }); Value g_11981 = ({ const Value t13115 = c2_11969; ({ const Value t13116[] = {X_11979, Y_11980, Value(0.0), X_11979, Y_11980, Value((3.4 * num(m3_11973)))}; invoke(t13115, NM(244), SITE(8426), t13116, uint32_t(6)); }); });
(void)({ const Value t13117 = g_11981; ({ const Value t13118[] = {Value(0.0), ({ const Value t13119 = K_11963; ({ const Value t13120[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_11963, NM(154), SITE(8427)), NM(189), SITE(8428)))))}; invoke(t13119, NM(198), SITE(8429), t13120, uint32_t(2)); }); })}; invoke(t13117, NM(234), SITE(8430), t13118, uint32_t(2)); }); });
(void)({ const Value t13121 = g_11981; ({ const Value t13122[] = {Value(1.0), ({ const Value t13123 = K_11963; ({ const Value t13124[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t13123, NM(198), SITE(8431), t13124, uint32_t(2)); }); })}; invoke(t13121, NM(234), SITE(8432), t13122, uint32_t(2)); }); });
(void)({ const Value t13125 = g_11981; set(c2_11969, NM(49), t13125, SITE(8433)); t13125; });
(void)({ const Value t13126 = c2_11969; ({ const Value t13127[] = {Value((num(X_11979) - (3.4 * num(m3_11973)))), Value((num(Y_11980) - (3.4 * num(m3_11973)))), Value((6.8 * num(m3_11973))), Value((6.8 * num(m3_11973)))}; invoke(t13126, NM(243), SITE(8434), t13127, uint32_t(4)); }); });
}
}
return undefined;
}
Value w837(const Call& c) { (void)c;  return Value(f837(c[0], c[1], c[2], c[3], c[4], c[5])); }
// n 29120
Value w933(const Call& c) { (void)c;     Value S37_12216 = c[0]; 
return ({ const Value t14486 = S37_12216; ({ const Value t14487[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14486, NM(899), SITE(9206), t14487, uint32_t(4)); }); });
}
// function 29231
static Sleeper g949(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12252 = c[0]; 
Value a2_12253 = ({ const Value t14676 = S37_12252; ({ const Value t14677[] = {TX(876), TX(35)}; invoke(t14676, NM(900), SITE(9345), t14677, uint32_t(2)); }); }); Value b_12254 = ({ const Value t14678 = S37_12252; ({ const Value t14679[] = {({ const Value t14680 = S37_12252; ({ const Value t14681[] = {TX(934), TX(711), TX(662)}; invoke(t14680, NM(899), SITE(9346), t14681, uint32_t(3)); }); }), TX(35)}; invoke(t14678, NM(900), SITE(9347), t14679, uint32_t(2)); }); });
(void)({ const Value t14682 = b_12254; const Value t14684 = get(t14682, NM(0), SITE(9348)); const double t14685 = (num(t14684) - 0.8); set(t14682, NM(0), Value(t14685), SITE(9349)); t14685; });
(void)(co_await Each{({ const Value t14686 = S37_12252; ({ const Value t14687[] = {({ const Value t14688 = a2_12253; ({ const Value t14689[] = {Value((num(get(S37_12252, NM(0), SITE(9350))) - 0.4)), get(S37_12252, NM(88), SITE(9351))}; invoke(t14688, NM(898), SITE(9352), t14689, uint32_t(2)); }); }), ({ const Value t14690 = b_12254; ({ const Value t14691[] = {add(get(S37_12252, NM(0), SITE(9353)), Value(0.3)), get(S37_12252, NM(88), SITE(9354))}; invoke(t14690, NM(898), SITE(9355), t14691, uint32_t(2)); }); })}; invoke(t14686, NM(240), SITE(9356), t14687, uint32_t(2)); }); })});
(void)({ const double t14692 = 1.0; set(a2_12253, NM(96), Value(t14692), SITE(9357)); t14692; });
(void)({ const double t14693 = 1.0; set(b_12254, NM(96), Value(t14693), SITE(9358)); t14693; });
(void)(co_await Each{({ const Value t14694 = S37_12252; ({ const Value t14695[] = {({ const Value t14696 = a2_12253; ({ const Value t14697[] = {TX(682), Value(6.0)}; invoke(t14696, NM(902), SITE(9359), t14697, uint32_t(2)); }); }), ({ const Value t14698 = b_12254; ({ const Value t14699[] = {TX(782), Value(6.0)}; invoke(t14698, NM(902), SITE(9360), t14699, uint32_t(2)); }); })}; invoke(t14694, NM(240), SITE(9361), t14695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14700 = S37_12252; ({ const Value t14701[] = {({ const Value t14702 = b_12254; ({ const Value t14703[] = {TX(1006), Value(2.0)}; invoke(t14702, NM(902), SITE(9362), t14703, uint32_t(2)); }); }), ({ const Value t14704 = a2_12253; ({ const Value t14705[] = {TX(721), Value(2.0)}; invoke(t14704, NM(902), SITE(9363), t14705, uint32_t(2)); }); })}; invoke(t14700, NM(240), SITE(9364), t14701, uint32_t(2)); }); })});
(void)({ const Value t14706 = S37_12252; ({ const Value t14707[] = {TX(1006), Value((-18.0)), b_12254}; invoke(t14706, NM(882), SITE(9365), t14707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14708 = S37_12252; ({ const Value t14709[] = {({ const Value t14710 = a2_12253; ({ const Value t14711[] = {Value(1.0)}; invoke(t14710, NM(904), SITE(9366), t14711, uint32_t(1)); }); }), ({ const Value t14712 = b_12254; ({ const Value t14713[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t14712, NM(904), SITE(9367), t14713, uint32_t(2)); }); })}; invoke(t14708, NM(240), SITE(9368), t14709, uint32_t(2)); }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29461
Value w990(const Call& c) { (void)c;   const Value S37_12333 = c.fn->held_()[0];  Value d_12337 = c[0]; Value i_12338 = c[1]; 
return ({ const Value t15200 = d_12337; ({ const Value t15201[] = {Value(({ double t15202 = (num(get(S37_12333, NM(0), SITE(9717))) - 2.0); (t15202 + (num(i_12338) * 0.42)); })), get(d_12337, NM(88), SITE(9718)), made(SHAPE(175), {Value(0.8)})}; invoke(t15200, NM(898), SITE(9719), t15201, uint32_t(3)); }); });
}
// function 30131
static Sleeper g1087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12551 = c[0]; 
Value v_12552 = (co_await Each{({ const Value t16748 = S37_12551; ({ const Value t16749[] = {made(SHAPE(224), {TX(1098)})}; invoke(t16748, NM(910), SITE(10712), t16749, uint32_t(1)); }); })});
if (!truthy(v_12552)) {
co_return undefined;
}
Value a2_12553 = ({ const Value t16750 = v_12552; ({ const Value t16751[] = {TX(674)}; invoke(t16750, NM(904), SITE(10713), t16751, uint32_t(1)); }); });
(void)({ const Value t16752 = S37_12551; ({ const Value t16753[] = {({ const Value t16754 = a2_12553; ({ const Value t16755[] = {Value(16.0)}; invoke(t16754, NM(337), SITE(10714), t16755, uint32_t(1)); }); })}; invoke(t16752, NM(291), SITE(10715), t16753, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16756 = S37_12551; ({ const Value t16757[] = {Value(9.0)}; invoke(t16756, NM(835), SITE(10716), t16757, uint32_t(1)); }); })});
Value off3_12554 = ({ const Value t16758 = S37_12551; ({ const Value t16759[] = {TX(1118), v_12552, Value((-12.0))}; invoke(t16758, NM(917), SITE(10717), t16759, uint32_t(3)); }); }); Value b_12555 = ({ const Value t16760 = S37_12551; ({ const Value t16761[] = {TX(1119), get(v_12552, NM(0), SITE(10718)), Value((num(get(v_12552, NM(88), SITE(10719))) - 0.1)), made(SHAPE(230), {Value(((num(get(v_12552, NM(11), SITE(10720))) / 2.0) - 0.3))})}; invoke(t16760, NM(907), SITE(10721), t16761, uint32_t(4)); }); }); Value n3_12556 = ({ const Value t16762 = S37_12551; ({ const Value t16763[] = {TX(674), ({ const Value t16764 = S37_12551; ({ const Value t16765[] = {TX(35), TX(32)}; invoke(t16764, NM(899), SITE(10722), t16765, uint32_t(2)); }); })}; invoke(t16762, NM(900), SITE(10723), t16763, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16766 = n3_12556; ({ const Value t16767[] = {Value((num(get(v_12552, NM(513), SITE(10724))) - 1.5)), get(v_12552, NM(91), SITE(10725))}; invoke(t16766, NM(898), SITE(10726), t16767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16768 = n3_12556; ({ const Value t16769[] = {TX(770), Value(4.0)}; invoke(t16768, NM(902), SITE(10727), t16769, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16770 = n3_12556; ({ const Value t16771[] = {TX(782), Value(2.0)}; invoke(t16770, NM(902), SITE(10728), t16771, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16772 = S37_12551; ({ const Value t16773[] = {Value(function(w1088, "", 0, {a2_12553}, 2)), Value(40.0)}; invoke(t16772, NM(915), SITE(10729), t16773, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16774 = a2_12553; ({ const Value t16775[] = {add(get(v_12552, NM(0), SITE(10730)), Value(0.6)), get(v_12552, NM(91), SITE(10731)), made(SHAPE(185), {Value(true)})}; invoke(t16774, NM(898), SITE(10732), t16775, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16776 = a2_12553; ({ const Value t16777[] = {TX(459), Value(1.2), made(SHAPE(177), {Value((-1.0))})}; invoke(t16776, NM(902), SITE(10733), t16777, uint32_t(3)); }); })});
(void)call(off3_12554, undefined, nullptr, uint32_t(0));
(void)({ const bool t16778 = true; set(b_12555, NM(908), Value(t16778), SITE(10734)); t16778; });
(void)({ const Value t16779 = S37_12551; ({ const Value t16780[] = {TX(1120), Value((-14.0)), v_12552}; invoke(t16779, NM(882), SITE(10735), t16780, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16781 = S37_12551; ({ const Value t16782[] = {({ const Value t16783 = a2_12553; ({ const Value t16784[] = {TX(782), Value(2.0)}; invoke(t16783, NM(902), SITE(10736), t16784, uint32_t(2)); }); }), ({ const Value t16785 = n3_12556; ({ const Value t16786[] = {TX(931), Value(2.0)}; invoke(t16785, NM(902), SITE(10737), t16786, uint32_t(2)); }); })}; invoke(t16781, NM(240), SITE(10738), t16782, uint32_t(2)); }); })});
(void)({ const Value t16787 = S37_12551; ({ const Value t16788[] = {({ const Value t16789 = n3_12556; invoke(t16789, NM(904), SITE(10739), nullptr, uint32_t(0)); })}; invoke(t16787, NM(291), SITE(10740), t16788, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16790 = v_12552; ({ const Value t16791[] = {a2_12553}; invoke(t16790, NM(911), SITE(10741), t16791, uint32_t(1)); }); })});
(void)({ const Value t16792 = v_12552; invoke(t16792, NM(912), SITE(10742), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16793 = S37_12551; ({ const Value t16794[] = {Value(1.4)}; invoke(t16793, NM(835), SITE(10743), t16794, uint32_t(1)); }); })});
(void)({ const Value t16795 = v_12552; invoke(t16795, NM(913), SITE(10744), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30263
Value w1106(const Call& c) { (void)c;   const Value S37_12583 = c.fn->held_()[0];  Value r_12593 = c[0]; 
return ({ const Value t17035 = r_12593; ({ const Value t17036[] = {Value((num(element(get(S37_12583, NM(296), SITE(10933)), 0.0)) - 2.0)), get(r_12593, NM(88), SITE(10934)), made(SHAPE(175), {Value(3.6)})}; invoke(t17035, NM(898), SITE(10935), t17036, uint32_t(3)); }); });
}
// function 30288
Value w1110(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12597 = c.fn->held_()[0];  Value a2_12608 = c[0]; Value i_12609 = c[1]; 
return ({ const Value t17221 = a2_12608; ({ const Value t17222[] = {Value(({ double t17223 = (num(D9_12597) - 2.4); (t17223 - (num(i_12609) * 0.7)); })), get(G.Z_986, NM(93), SITE(11046))}; invoke(t17221, NM(898), SITE(11047), t17222, uint32_t(2)); }); });
}
// function 30385
Value w1126(const Call& c) { (void)c;     Value a2_12631 = c[0]; 
return ({ const Value t17270 = a2_12631; ({ const Value t17271[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t17270, NM(904), SITE(11100), t17271, uint32_t(2)); }); });
}
// function 30526
static Sleeper g1133(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12654 = c[0]; 
Value a2_12655 = ({ const Value t17504 = S37_12654; ({ const Value t17505[] = {TX(708), TX(35)}; invoke(t17504, NM(900), SITE(11262), t17505, uint32_t(2)); }); }); Value D9_12656 = ({ const Value t17506[] = {S37_12654}; call(G.door_970, undefined, t17506, uint32_t(1)); });
(void)(co_await Each{({ const Value t17507 = a2_12655; ({ const Value t17508[] = {Value(16.0), made(SHAPE(234), {Value(false)})}; invoke(t17507, NM(337), SITE(11263), t17508, uint32_t(2)); }); })});
(void)({ const double t17509 = 1.0; set(a2_12655, NM(127), Value(t17509), SITE(11264)); t17509; });
(void)(co_await Each{({ const Value t17510 = a2_12655; ({ const Value t17511[] = {D9_12656, get(G.Z_986, NM(93), SITE(11265)), made(SHAPE(185), {Value(true)})}; invoke(t17510, NM(898), SITE(11266), t17511, uint32_t(3)); }); })});
(void)({ const Value t17512 = S37_12654; ({ const Value t17513[] = {TX(1129), Value((-20.0)), a2_12655}; invoke(t17512, NM(882), SITE(11267), t17513, uint32_t(3)); }); });
Value b_12657 = ({ const Value t17514 = S37_12654; ({ const Value t17515[] = {TX(897), TX(677)}; invoke(t17514, NM(900), SITE(11268), t17515, uint32_t(2)); }); });
(void)({ const Value t17516 = TX(616); set(b_12657, NM(10), t17516, SITE(11269)); t17516; });
(void)({ const Value t17517 = S37_12654; ({ const Value t17518[] = {TX(1043), Value((-8.0)), b_12657}; invoke(t17517, NM(882), SITE(11270), t17518, uint32_t(3)); }); });
{ Box* i_12658 = box(Value(0.0));
for (bool t17519 = false;; t17519 = true) { if (t17519) { i_12658 = box(i_12658->v); (i_12658->v = Value((num(i_12658->v) + 1.0)));
 } if (!less(i_12658->v, Value(3.0), 0)) break;
{
Value x_12659 = add(D9_12656, Value((truthy(double(i32(num(i_12658->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t17520 = S37_12654; ({ const Value t17521[] = {({ const Value t17522 = a2_12655; ({ const Value t17523[] = {x_12659, get(G.Z_986, NM(93), SITE(11271)), made(SHAPE(185), {Value(true)})}; invoke(t17522, NM(898), SITE(11272), t17523, uint32_t(3)); }); }), ({ const Value t17524 = Value(function(w1134, "", 0, {S37_12654, b_12657, x_12659, Value(reinterpret_cast<uint64_t>(i_12658), 0)}, 0)); call(t17524, undefined, nullptr, uint32_t(0)); })}; invoke(t17520, NM(240), SITE(11273), t17521, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t17525 = S37_12654; ({ const Value t17526[] = {Value(0.5)}; invoke(t17525, NM(584), SITE(11274), t17526, uint32_t(1)); }); }))) {
{
(void)({ const Value t17527 = S37_12654; ({ const Value t17528[] = {TX(957), Value((-12.0)), a2_12655}; invoke(t17527, NM(882), SITE(11275), t17528, uint32_t(3)); }); });
(void)({ const double t17529 = 0.0; set(a2_12655, NM(127), Value(t17529), SITE(11276)); t17529; });
(void)({ const Value t17530 = S37_12654; ({ const Value t17531[] = {TX(684), add(get(a2_12655, NM(0), SITE(11277)), Value(0.4)), get(G.Z_986, NM(93), SITE(11278)), Value(60.0)}; invoke(t17530, NM(913), SITE(11279), t17531, uint32_t(4)); }); });
(void)({ const Value t17532 = S37_12654; ({ const Value t17533[] = {TX(684), add(get(a2_12655, NM(0), SITE(11280)), Value(0.7)), get(G.Z_986, NM(93), SITE(11281)), Value(60.0)}; invoke(t17532, NM(913), SITE(11282), t17533, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17534 = a2_12655; ({ const Value t17535[] = {TX(995), Value(1.6)}; invoke(t17534, NM(902), SITE(11283), t17535, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17536 = S37_12654; ({ const Value t17537[] = {({ const Value t17538 = a2_12655; ({ const Value t17539[] = {TX(780), Value(3.0)}; invoke(t17538, NM(902), SITE(11284), t17539, uint32_t(2)); }); }), ({ const Value t17540 = b_12657; ({ const Value t17541[] = {TX(752), Value(3.0)}; invoke(t17540, NM(902), SITE(11285), t17541, uint32_t(2)); }); })}; invoke(t17536, NM(240), SITE(11286), t17537, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17542 = a2_12655; ({ const Value t17543[] = {TX(1049), Value(3.0)}; invoke(t17542, NM(902), SITE(11287), t17543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17544 = b_12657; ({ const Value t17545[] = {TX(459), Value(1.6)}; invoke(t17544, NM(902), SITE(11288), t17545, uint32_t(2)); }); })});
(void)({ const Value t17546 = S37_12654; ({ const Value t17547[] = {({ const Value t17548 = a2_12655; invoke(t17548, NM(426), SITE(11289), nullptr, uint32_t(0)); })}; invoke(t17546, NM(291), SITE(11290), t17547, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17549 = b_12657; invoke(t17549, NM(426), SITE(11291), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t17550 = a2_12655; ({ const Value t17551[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17550, NM(904), SITE(11292), t17551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17552 = b_12657; ({ const Value t17553[] = {TX(1030), Value(3.0)}; invoke(t17552, NM(902), SITE(11293), t17553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17554 = b_12657; ({ const Value t17555[] = {TX(913), Value(2.4)}; invoke(t17554, NM(902), SITE(11294), t17555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17556 = b_12657; invoke(t17556, NM(426), SITE(11295), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30624
static Sleeper g1137(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12670 = c[0]; 
Value v_12671 = (co_await Each{({ const Value t17747 = S37_12670; ({ const Value t17748[] = {made(SHAPE(235), {TX(922), Value((num(({ const Value t17749[] = {S37_12670}; call(G.door_970, undefined, t17749, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t17747, NM(910), SITE(11420), t17748, uint32_t(1)); }); })});
if (!truthy(v_12671)) {
co_return undefined;
}
Value l_12672 = listed({({ const Value t17750 = v_12671; ({ const Value t17751[] = {TX(902)}; invoke(t17750, NM(904), SITE(11421), t17751, uint32_t(1)); }); }), ({ const Value t17752 = v_12671; ({ const Value t17753[] = {TX(902), Value(0.7)}; invoke(t17752, NM(904), SITE(11422), t17753, uint32_t(2)); }); })});
(void)({ const Value t17754 = l_12672; ({ const Value t17755[] = {Value(function(w1138, "", 1, {}, 2))}; invoke(t17754, NM(12), SITE(11423), t17755, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17756 = S37_12670; ({ const Value t17757[] = {({ const Value t17758 = element(l_12672, 0.0); ({ const Value t17759[] = {add(get(v_12671, NM(336), SITE(11424)), Value(1.0)), get(v_12671, NM(91), SITE(11425)), made(SHAPE(185), {Value(true)})}; invoke(t17758, NM(898), SITE(11426), t17759, uint32_t(3)); }); }), ({ const Value t17760 = element(l_12672, 1.0); ({ const Value t17761[] = {Value((num(get(v_12671, NM(513), SITE(11427))) - 1.0)), get(v_12671, NM(91), SITE(11428)), made(SHAPE(185), {Value(true)})}; invoke(t17760, NM(898), SITE(11429), t17761, uint32_t(3)); }); })}; invoke(t17756, NM(240), SITE(11430), t17757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17762 = S37_12670; ({ const Value t17763[] = {({ const Value t17764 = element(l_12672, 0.0); ({ const Value t17765[] = {TX(950), Value(3.0), made(SHAPE(181), {Value((-1.0)), TX(950)})}; invoke(t17764, NM(902), SITE(11431), t17765, uint32_t(3)); }); }), ({ const Value t17766 = element(l_12672, 1.0); ({ const Value t17767[] = {TX(725), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t17766, NM(902), SITE(11432), t17767, uint32_t(3)); }); })}; invoke(t17762, NM(240), SITE(11433), t17763, uint32_t(2)); }); })});
(void)({ Value t17769 = element(l_12672, 0.0); ({ const Value t17768 = ({ 0.0; undefined; }); set(t17769, NM(10), t17768, SITE(11434)); t17768; }); });
Value s2_12673 = ({ const Value t17770 = S37_12670; ({ const Value t17771[] = {TX(902), TX(32)}; invoke(t17770, NM(900), SITE(11435), t17771, uint32_t(2)); }); });
(void)({ const Value t17772 = TX(139); set(s2_12673, NM(10), t17772, SITE(11436)); t17772; });
(void)(co_await Each{({ const Value t17773 = s2_12673; ({ const Value t17774[] = {add(get(v_12671, NM(336), SITE(11437)), Value(2.0)), get(v_12671, NM(91), SITE(11438))}; invoke(t17773, NM(898), SITE(11439), t17774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17775 = S37_12670; ({ const Value t17776[] = {({ const Value t17777 = element(l_12672, 0.0); ({ const Value t17778[] = {TX(1101), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t17777, NM(902), SITE(11440), t17778, uint32_t(3)); }); }), ({ const Value t17779 = s2_12673; ({ const Value t17780[] = {TX(1101), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t17779, NM(902), SITE(11441), t17780, uint32_t(3)); }); })}; invoke(t17775, NM(240), SITE(11442), t17776, uint32_t(2)); }); })});
(void)({ const Value t17781 = TX(139); set(s2_12673, NM(10), t17781, SITE(11443)); t17781; });
(void)({ const Value t17782 = S37_12670; ({ const Value t17783[] = {({ const Value t17784 = s2_12673; ({ const Value t17785[] = {Value(1.0), made(SHAPE(175), {Value(2.0)})}; invoke(t17784, NM(904), SITE(11444), t17785, uint32_t(2)); }); })}; invoke(t17782, NM(291), SITE(11445), t17783, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17786 = S37_12670; ({ const Value t17787[] = {({ const Value t17788 = v_12671; ({ const Value t17789[] = {element(l_12672, 0.0)}; invoke(t17788, NM(911), SITE(11446), t17789, uint32_t(1)); }); }), ({ const Value t17790 = v_12671; ({ const Value t17791[] = {element(l_12672, 1.0), Value(0.6)}; invoke(t17790, NM(911), SITE(11447), t17791, uint32_t(2)); }); })}; invoke(t17786, NM(240), SITE(11448), t17787, uint32_t(2)); }); })});
(void)({ const Value t17792 = v_12671; invoke(t17792, NM(912), SITE(11449), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17793 = S37_12670; ({ const Value t17794[] = {Value(0.8)}; invoke(t17793, NM(835), SITE(11450), t17794, uint32_t(1)); }); })});
(void)({ const Value t17795 = v_12671; invoke(t17795, NM(934), SITE(11451), nullptr, uint32_t(0)); });
Value c2_12674 = (co_await Each{({ const Value t17796[] = {S37_12670, Value((num(({ const Value t17797[] = {S37_12670}; call(G.door_970, undefined, t17797, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_5562, undefined, t17796, uint32_t(3)); })});
if (truthy(c2_12674)) {
{
Value p_12676 = ({ const Value t17798 = c2_12674; ({ const Value t17799[] = {({ const Value t17800 = S37_12670; invoke(t17800, NM(932), SITE(11452), nullptr, uint32_t(0)); })}; invoke(t17798, NM(904), SITE(11453), t17799, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17801 = p_12676; ({ const Value t17802[] = {add(get(c2_12674, NM(336), SITE(11454)), Value(1.2)), get(c2_12674, NM(91), SITE(11455))}; invoke(t17801, NM(898), SITE(11456), t17802, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17803 = p_12676; ({ const Value t17804[] = {TX(950), Value(3.0), made(SHAPE(98), {TX(950)})}; invoke(t17803, NM(902), SITE(11457), t17804, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17805 = p_12676; ({ const Value t17806[] = {TX(782), Value(2.0)}; invoke(t17805, NM(902), SITE(11458), t17806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17807 = p_12676; ({ const Value t17808[] = {Value(9.0)}; invoke(t17807, NM(337), SITE(11459), t17808, uint32_t(1)); }); })});
(void)({ const Value t17809 = TX(613); set(p_12676, NM(10), t17809, SITE(11460)); t17809; });
(void)(co_await Each{({ const Value t17810 = p_12676; ({ const Value t17811[] = {TX(664), Value(7.0), made(SHAPE(98), {TX(613)})}; invoke(t17810, NM(902), SITE(11461), t17811, uint32_t(3)); }); })});
(void)({ const Value t17812 = ({ 0.0; undefined; }); set(p_12676, NM(10), t17812, SITE(11462)); t17812; });
(void)(co_await Each{({ const Value t17813 = c2_12674; ({ const Value t17814[] = {p_12676}; invoke(t17813, NM(911), SITE(11463), t17814, uint32_t(1)); }); })});
(void)({ const Value t17815 = c2_12674; invoke(t17815, NM(912), SITE(11464), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17816 = S37_12670; ({ const Value t17817[] = {Value(1.4)}; invoke(t17816, NM(835), SITE(11465), t17817, uint32_t(1)); }); })});
(void)({ const Value t17818 = c2_12674; invoke(t17818, NM(913), SITE(11466), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1137(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1137(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30739
Value w1149(const Call& c) { (void)c;     Value b_12698 = c[0]; 
return ({ const Value t18012 = TX(1139); set(b_12698, NM(926), t18012, SITE(11618)); t18012; });
}
// function 30937
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12733 = c.fn->held_()[0]; const Value i_12745 = c.fn->held_()[1]; const Value m3_12744 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18410 = S37_12733; ({ const Value t18411[] = {Value((num(i_12745) * 0.15))}; invoke(t18410, NM(835), SITE(11917), t18411, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18412 = m3_12744; ({ const Value t18413[] = {add(element(get(S37_12733, NM(296), SITE(11918)), 1.0), Value(3.0)), get(m3_12744, NM(88), SITE(11919)), made(SHAPE(175), {Value(4.4)})}; invoke(t18412, NM(898), SITE(11920), t18413, uint32_t(3)); }); })});
(void)({ const bool t18414 = true; set(m3_12744, NM(908), Value(t18414), SITE(11921)); t18414; });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 31786
static Sleeper g1277(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13010 = c[0]; Value p_13011 = c[1]; Value x12_13012 = c[2]; Value up1_13013 = c[3]; Value high4_13014 = c[4]; 
Value x02_13015 = get(p_13011, NM(0), SITE(12995)); Value u0_13016 = ({ const Value t20106 = get(p_13011, NM(616), SITE(12996)); truthy(t20106) ? t20106 : Value(0.0); }); double g_13017 = 1.62; double T1_13018 = std::sqrt(((2.0 * num(high4_13014)) / g_13017)); double T22_13019 = std::sqrt(((2.0 * (num(add(high4_13014, u0_13016)) - num(up1_13013))) / g_13017)); double T4_13020 = (T1_13018 + T22_13019); double v_13021 = (g_13017 * T1_13018);
double t_13022 = 0.0;
while ((t_13022 < T4_13020)) {
{
(void)(t_13022 = Jmin(T4_13020, num(({ double t20107 = t_13022; add(Value(t20107), (co_await Rest{undefined})); }))));
(void)({ const Value t20109 = add(x02_13015, Value((({ double t20108 = (num(x12_13012) - num(x02_13015)); (t20108 * t_13022); }) / T4_13020))); set(p_13011, NM(0), t20109, SITE(12997)); t20109; });
(void)({ const double t20113 = ({ Value t20112 = (less(up1_13013, u0_13016, 0) ? up1_13013 : Value(0.0)); Jmax(num(t20112), ({ Value t20111 = add(u0_13016, Value((v_13021 * t_13022))); (num(t20111) - ({ double t20110 = ((g_13017 / 2.0) * t_13022); (t20110 * t_13022); })); })); }); set(p_13011, NM(616), Value(t20113), SITE(12998)); t20113; });
}
}
(void)({ const Value t20114 = up1_13013; set(p_13011, NM(616), t20114, SITE(12999)); t20114; });
co_return Value(T4_13020);
}
Value w1277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31818
static Sleeper g1283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13046 = c[0]; 
Value from3_13047 = ({ const Value t20165 = S37_13046; ({ const Value t20166[] = {TX(35), TX(32)}; invoke(t20165, NM(899), SITE(13022), t20166, uint32_t(2)); }); }); Value o_13048 = ({ const Value t20167 = S37_13046; ({ const Value t20168[] = {({ const Value t20169 = S37_13046; ({ const Value t20170[] = {TX(876), TX(662), TX(708), TX(661), TX(16)}; invoke(t20169, NM(899), SITE(13023), t20170, uint32_t(5)); }); }), from3_13047}; invoke(t20167, NM(900), SITE(13024), t20168, uint32_t(2)); }); }); Value d_13049 = ({ const Value t20171 = S37_13046; ({ const Value t20172[] = {({ const Value t20173 = S37_13046; ({ const Value t20174[] = {G.DOGS_981}; invoke(t20173, NM(899), SITE(13025), t20174, uint32_t(1)); }); }), o_13048}; invoke(t20171, NM(901), SITE(13026), t20172, uint32_t(2)); }); });
(void)({ const Value t20175 = ({ 0.0; undefined; }); set(o_13048, NM(10), t20175, SITE(13027)); t20175; });
(void)(co_await Each{({ const Value t20176 = o_13048; ({ const Value t20177[] = {get(S37_13046, NM(0), SITE(13028)), get(S37_13046, NM(88), SITE(13029)), G.slow_980}; invoke(t20176, NM(898), SITE(13030), t20177, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20178 = S37_13046; ({ const Value t20179[] = {({ const Value t20180[] = {S37_13046, d_13049, ({ const Value t20181 = S37_13046; ({ const Value t20182[] = {Value(2.0), Value(3.0)}; invoke(t20181, NM(899), SITE(13031), t20182, uint32_t(2)); }); })}; call(G.sniff_5573, undefined, t20180, uint32_t(3)); }), ({ const Value t20183 = o_13048; ({ const Value t20184[] = {({ const Value t20185 = S37_13046; ({ const Value t20186[] = {TX(49), TX(752), TX(50)}; invoke(t20185, NM(899), SITE(13032), t20186, uint32_t(3)); }); }), Value(6.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t20183, NM(902), SITE(13033), t20184, uint32_t(3)); }); })}; invoke(t20178, NM(240), SITE(13034), t20179, uint32_t(2)); }); })});
if (truthy(({ const Value t20187 = S37_13046; ({ const Value t20188[] = {Value(0.5)}; invoke(t20187, NM(584), SITE(13035), t20188, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20189 = o_13048; ({ const Value t20190[] = {({ Value t20191 = get(S37_13046, NM(0), SITE(13036)); add(t20191, Value((num(get(o_13048, NM(96), SITE(13037))) * 1.6))); }), get(S37_13046, NM(88), SITE(13038)), G.slow_980}; invoke(t20189, NM(898), SITE(13039), t20190, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20192 = S37_13046; ({ const Value t20193[] = {({ const Value t20194[] = {S37_13046, d_13049, Value(2.0)}; call(G.sniff_5573, undefined, t20194, uint32_t(3)); }), ({ const Value t20195 = o_13048; ({ const Value t20196[] = {TX(672), Value(5.0)}; invoke(t20195, NM(902), SITE(13040), t20196, uint32_t(2)); }); })}; invoke(t20192, NM(240), SITE(13041), t20193, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20197 = S37_13046; ({ const Value t20198[] = {Value(0.4)}; invoke(t20197, NM(584), SITE(13042), t20198, uint32_t(1)); }); }))) {
{
(void)({ const bool t20199 = true; set(d_13049, NM(903), Value(t20199), SITE(13043)); t20199; });
(void)(co_await Each{({ const Value t20200 = o_13048; ({ const Value t20201[] = {TX(779), Value(3.0)}; invoke(t20200, NM(902), SITE(13044), t20201, uint32_t(2)); }); })});
(void)({ const bool t20202 = false; set(d_13049, NM(903), Value(t20202), SITE(13045)); t20202; });
}
}
(void)(co_await Each{({ const Value t20203 = o_13048; ({ const Value t20204[] = {Value((equal(from3_13047, TX(35)) ? 1.0 : (-1.0))), G.slow_980}; invoke(t20203, NM(904), SITE(13046), t20204, uint32_t(2)); }); })});
co_return undefined;
}
Value w1283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// parts2 41809
Value f1567(Value i_14689) { Globals& G = *now_; 
if (truthy(element(G.cache_1166, i_14689))) {
return element(G.cache_1166, i_14689);
}
Value d_14690 = element(G.D3_1146, i_14689); Value a2_14691 = element(G.ART_1167, i_14689); Value ax2_14692 = get(a2_14691, NM(557), SITE(16518)); Value voids_14693 = construct(global(NM(348), SITE(16519)), nullptr, uint32_t(0)); Value c2_14695 = made(SHAPE(300), {voids_14693}); Value V3_14696 = ({ const Value t25269[] = {i_14689, d_14690}; call(G.ventsOf_1132, undefined, t25269, uint32_t(2)); }); Value E2_14697 = f1509(i_14689, d_14690);
for (Keys t25270(get(E2_14697, NM(904), SITE(16520))); t25270.next();) { Value k_14701 = t25270.now();
(void)({ Value t25275 = get(V3_14696, NM(904), SITE(16524)); ({ const Value t25274 = ({ const Value t25271[] = {({ Arr* t25272 = array(2); spread(t25272, ({ const Value t25273 = element(get(V3_14696, NM(904), SITE(16521)), k_14701); truthy(t25273) ? t25273 : Value(array()); })); spread(t25272, element(get(E2_14697, NM(904), SITE(16522)), k_14701)); Value{t25272}; })}; construct(global(NM(433), SITE(16523)), t25271, uint32_t(1)); }); put(t25275, k_14701, t25274); t25274; }); });
}
(void)({ const Value t25278 = ({ const Value t25276 = get(E2_14697, NM(1029), SITE(16525)); ({ const Value t25277[] = {Value(function(w1569, "", 1, {ax2_14692}, 2))}; invoke(t25276, NM(41), SITE(16526), t25277, uint32_t(1)); }); }); set(c2_14695, NM(1029), t25278, SITE(16527)); t25278; });
(void)({ const Value t25279 = get(E2_14697, NM(1025), SITE(16528)); set(c2_14695, NM(1025), t25279, SITE(16529)); t25279; });
(void)({ const Value t25280 = ({ const Value t25285 = listed({({ const Value t25284[] = {get(d_14690, NM(1028), SITE(16532)), get(get(V3_14696, NM(904), SITE(16533)), NM(1028), SITE(16534))}; call(G.without_1133, undefined, t25284, uint32_t(2)); }), get(d_14690, NM(1036), SITE(16535))}); ({ const Value t25286[] = {Value(function(w1570, "", 1, {ax2_14692}, 2))}; invoke(t25285, NM(41), SITE(16536), t25286, uint32_t(1)); }); }); const Value t25281 = listOf(t25280); ({ const Value t25282 = element(t25281, 0.0); set(c2_14695, NM(1059), t25282, SITE(16530)); t25282; }); ({ const Value t25283 = element(t25281, 1.0); set(c2_14695, NM(1060), t25283, SITE(16531)); t25283; }); t25280; });
if (truthy(lengthOf(get(V3_14696, NM(168), SITE(16537)), SITE(16538)))) {
(void)({ const Value t25289 = ({ const Value t25287 = get(V3_14696, NM(168), SITE(16539)); ({ const Value t25288[] = {Value(function(w1573, "", 1, {ax2_14692}, 2))}; invoke(t25287, NM(41), SITE(16540), t25288, uint32_t(1)); }); }); set(c2_14695, NM(1061), t25289, SITE(16541)); t25289; });
}
(void)({ const Value t25291 = ({ const Value t25290[] = {get(d_14690, NM(904), SITE(16542)), ax2_14692, voids_14693}; call(G.make3_1151, undefined, t25290, uint32_t(3)); }); set(c2_14695, NM(904), t25291, SITE(16543)); t25291; });
for (Walk t25292(listed({TX(652), TX(1400), TX(1401), TX(1402), TX(1403), TX(1404), TX(770), TX(148), TX(1405), TX(1406), TX(1407), TX(1408), TX(1409), TX(1410), TX(780), TX(1411), TX(1412), TX(1413), TX(1414), TX(1415), TX(1416), TX(1417), TX(1418), TX(22), TX(1419), TX(1420), TX(1421), TX(1422)})); t25292.next();) { Value k_14718 = t25292.now();
(void)({ const Value t25294 = f1568((truthy(element(get(V3_14696, NM(904), SITE(16545)), k_14718)) ? ({ const Value t25293[] = {element(d_14690, k_14718), element(get(V3_14696, NM(904), SITE(16544)), k_14718)}; call(G.without_1133, undefined, t25293, uint32_t(2)); }) : element(d_14690, k_14718)), ax2_14692); put(c2_14695, k_14718, t25294); t25294; });
}
Value K_14698 = ({ const Value t25295[] = {i_14689}; call(G.kindsOf_1083, undefined, t25295, uint32_t(1)); }); Value S37_14699 = ({ const Value t25296 = made(SHAPE(301), {Value(array()), Value(array()), Value(array())}); set(c2_14695, NM(1015), t25296, SITE(16546)); t25296; });
for (Walk t25297(listed({listed({TX(1403), TX(483)}), listed({TX(1401), TX(1423)}), listed({TX(1402), TX(562)})})); t25297.next();) { const Value t25298 = listOf(t25297.now()); Value k_14719 = element(t25298, 0.0); Value z_14720 = element(t25298, 1.0);
{
Value real3_14721 = Value(array());
(void)({ const Value t25306 = ({ const Value t25304 = ({ const Value t25302 = ({ const Value t25299 = Value(array()); ({ const Value t25300[] = {({ const Value t25301 = element(d_14690, k_14719); truthy(t25301) ? t25301 : Value(array()); })}; invoke(t25299, NM(366), SITE(16547), t25300, uint32_t(1)); }); }); ({ const Value t25303[] = {Value(function(w1576, "", 1, {}, 2))}; invoke(t25302, NM(452), SITE(16548), t25303, uint32_t(1)); }); }); ({ const Value t25305[] = {Value(function(w1577, "", 1, {}, 2))}; invoke(t25304, NM(4), SITE(16549), t25305, uint32_t(1)); }); }); ({ const Value t25307[] = {Value(function(w1578, "", 2, {V3_14696, k_14719, K_14698, z_14720, d_14690, real3_14721, ax2_14692, S37_14699}, 2))}; invoke(t25306, NM(12), SITE(16550), t25307, uint32_t(1)); }); });
(void)({ const Value t25308 = (truthy(lengthOf(real3_14721, SITE(16551))) ? f1568(real3_14721, ax2_14692) : null); put(S37_14699, k_14719, t25308); t25308; });
}
}
{
Value F6_14731 = ({ const Value t25309[] = {i_14689}; call(G.formsOf_1090, undefined, t25309, uint32_t(1)); });
(void)({ const Value t25314 = ({ const Value t25312 = ({ const Value t25310 = F6_14731; ({ const Value t25311[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25310, NM(4), SITE(16552), t25311, uint32_t(1)); }); }); ({ const Value t25313[] = {Value(function(w1584, "", 1, {ax2_14692}, 2))}; invoke(t25312, NM(41), SITE(16553), t25313, uint32_t(1)); }); }); set(S37_14699, NM(1016), t25314, SITE(16554)); t25314; });
(void)({ const Value t25315 = (truthy(lengthOf(f1580(TX(1424), F6_14731), SITE(16555))) ? f1568(f1580(TX(1424), F6_14731), ax2_14692) : null); set(S37_14699, NM(275), t25315, SITE(16556)); t25315; });
(void)({ const Value t25316 = (truthy(lengthOf(f1580(TX(1425), F6_14731), SITE(16557))) ? f1568(f1580(TX(1425), F6_14731), ax2_14692) : null); set(S37_14699, NM(1064), t25316, SITE(16558)); t25316; });
}
if (truthy(get(d_14690, NM(543), SITE(16559)))) {
(void)({ const Value t25323 = ({ const Value t25317 = global(NM(2), SITE(16560)); ({ const Value t25318[] = {({ const Value t25321 = ({ const Value t25319 = global(NM(2), SITE(16561)); ({ const Value t25320[] = {get(d_14690, NM(543), SITE(16562))}; invoke(t25319, NM(3), SITE(16563), t25320, uint32_t(1)); }); }); ({ const Value t25322[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t25321, NM(41), SITE(16564), t25322, uint32_t(1)); }); })}; invoke(t25317, NM(1065), SITE(16565), t25318, uint32_t(1)); }); }); set(c2_14695, NM(543), t25323, SITE(16566)); t25323; });
}
for (Walk t25324(listed({TX(1426), TX(1427), TX(1428), TX(1429)})); t25324.next();) { Value k_14741 = t25324.now();
(void)({ const Value t25326 = ({ const Value t25325[] = {element(d_14690, k_14741), ax2_14692}; call(G.kitOf2_1154, undefined, t25325, uint32_t(2)); }); put(c2_14695, k_14741, t25326); t25326; });
}
if (truthy(element(G.MOTOR_1153, i_14689))) {
{
const Value t25327 = listOf(element(G.MOTOR_1153, i_14689)); Value a3_14742 = element(t25327, 0.0); Value b_14743 = element(t25327, 1.0); Value e_14744 = element(t25327, 2.0); Value f3_14745 = element(t25327, 3.0);
for (Walk t25328(listed({TX(1426), TX(1427), TX(1428)})); t25328.next();) { Value k_14746 = t25328.now();
for (Walk t25329(({ const Value t25330 = element(c2_14695, k_14746); truthy(t25330) ? t25330 : Value(array()); })); t25329.next();) { Value q2_14747 = t25329.now();
(void)({ const bool t25331 = ((((!equal(get(q2_14747, NM(1066), SITE(16567)), TX(1430)) && less(element(get(q2_14747, NM(777), SITE(16568)), 0.0), a3_14742, 3)) && less(element(get(q2_14747, NM(777), SITE(16569)), 1.0), b_14743, 3)) && less(element(get(q2_14747, NM(777), SITE(16570)), 2.0), e_14744, 2)) && less(element(get(q2_14747, NM(777), SITE(16571)), 3.0), f3_14745, 2)); set(q2_14747, NM(393), Value(t25331), SITE(16572)); t25331; });
}
}
}
}
(void)({ const Value t25334 = ({ const Value t25332 = ax2_14692; ({ const Value t25333[] = {Value(function(w1586, "", 1, {}, 2))}; invoke(t25332, NM(41), SITE(16573), t25333, uint32_t(1)); }); }); set(c2_14695, NM(1067), t25334, SITE(16574)); t25334; });
return ({ const Value t25335 = c2_14695; put(G.cache_1166, i_14689, t25335); t25335; });
}
// function 42694
Value w1630(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15014 = c.fn->held_()[0]; const double r_15011 = num(c.fn->held_()[1]); const Value base9_14777 = c.fn->held_()[2]; const Value ctx_14749 = c.fn->held_()[3]; const Value lv_14762 = c.fn->held_()[4]; const Value tone3_14767 = c.fn->held_()[5]; const Value line8_15018 = c.fn->held_()[6]; const bool fine_15019 = truthy(c.fn->held_()[7]); const Value P14_14766 = c.fn->held_()[8]; const double u_14775 = num(c.fn->held_()[9]);   
Value col_15039 = (truthy(get(m3_15014, NM(1054), SITE(17599))) ? TX(1538) : f1635(P14_14766));
(void)f1625(Value(r_15011), Value((r_15011 - num(get(m3_15014, NM(192), SITE(17600))))), ctx_14749);
(void)({ const Value t26583 = base9_14777; set(ctx_14749, NM(163), t26583, SITE(17601)); t26583; });
(void)({ const Value t26587 = f1626(listed({({ const Value t26584[] = {col_15039, TX(259), Value(0.55)}; call(G.mix4_1170, undefined, t26584, uint32_t(3)); }), col_15039, ({ const Value t26585[] = {col_15039, TX(1482), Value(0.45)}; call(G.mix4_1170, undefined, t26585, uint32_t(3)); }), ({ const Value t26586[] = {col_15039, TX(259), Value(0.1)}; call(G.mix4_1170, undefined, t26586, uint32_t(3)); })}), Value(r_15011), ctx_14749, tone3_14767); set(ctx_14749, NM(49), t26587, SITE(17602)); t26587; });
(void)({ const Value t26588 = ctx_14749; ({ const Value t26589[] = {TX(201)}; invoke(t26588, NM(143), SITE(17603), t26589, uint32_t(1)); }); });
if (truthy(({ const Value t26590 = get(m3_15014, NM(554), SITE(17604)); !truthy(t26590) ? t26590 : lv_14762; }))) {
{
(void)({ const Value t26591 = ctx_14749; invoke(t26591, NM(141), SITE(17605), nullptr, uint32_t(0)); });
(void)({ const Value t26592 = ctx_14749; ({ const Value t26593[] = {Value(0.0), Value(0.0), Value((r_15011 - 0.55)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26592, NM(158), SITE(17606), t26593, uint32_t(5)); }); });
(void)({ const double t26594 = 0.7; set(ctx_14749, NM(144), Value(t26594), SITE(17607)); t26594; });
(void)({ const Value t26596 = ({ const Value t26595[] = {get(m3_15014, NM(554), SITE(17608))}; call(tone3_14767, undefined, t26595, uint32_t(1)); }); set(ctx_14749, NM(140), t26596, SITE(17609)); t26596; });
(void)({ const Value t26597 = ctx_14749; invoke(t26597, NM(145), SITE(17610), nullptr, uint32_t(0)); });
(void)f1625(Value(r_15011), Value((r_15011 - num(get(m3_15014, NM(192), SITE(17611))))), ctx_14749);
}
}
(void)f1589(Value(0.7), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26600 = (less(({ const Value t26599[] = {col_15039}; call(G.lumOf_1178, undefined, t26599, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26598[] = {TX(1532)}; call(tone3_14767, undefined, t26598, uint32_t(1)); }) : line8_15018); set(ctx_14749, NM(140), t26600, SITE(17612)); t26600; });
(void)({ const Value t26601 = ctx_14749; invoke(t26601, NM(145), SITE(17613), nullptr, uint32_t(0)); });
(void)({ const Value t26602 = base9_14777; set(ctx_14749, NM(163), t26602, SITE(17614)); t26602; });
(void)({ const Value t26603 = ctx_14749; invoke(t26603, NM(141), SITE(17615), nullptr, uint32_t(0)); });
(void)({ const Value t26604 = ctx_14749; ({ const Value t26605[] = {Value(0.0), Value(0.0), get(m3_15014, NM(1055), SITE(17616)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26604, NM(158), SITE(17617), t26605, uint32_t(5)); }); });
(void)({ const Value t26608 = ({ Value t26607 = element(({ Value t26606 = G.STUFF_1152; element(t26606, get(m3_15014, NM(1056), SITE(17618))); }), 0.0); f1626(t26607, get(m3_15014, NM(1055), SITE(17619)), ctx_14749, tone3_14767); }); set(ctx_14749, NM(49), t26608, SITE(17620)); t26608; });
(void)({ const Value t26609 = ctx_14749; invoke(t26609, NM(143), SITE(17621), nullptr, uint32_t(0)); });
(void)f1589(Value(0.6), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26610 = line8_15018; set(ctx_14749, NM(140), t26610, SITE(17622)); t26610; });
(void)({ const Value t26611 = ctx_14749; invoke(t26611, NM(145), SITE(17623), nullptr, uint32_t(0)); });
if (fine_15019) {
{
(void)({ const Value t26612 = ctx_14749; invoke(t26612, NM(141), SITE(17624), nullptr, uint32_t(0)); });
(void)({ const Value t26613 = ctx_14749; ({ const Value t26614[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_15014, NM(1055), SITE(17625))) * 0.4))), Value(0.0), Value(G.TAU21_1139)}; invoke(t26613, NM(158), SITE(17626), t26614, uint32_t(5)); }); });
(void)({ const Value t26615 = base9_14777; set(ctx_14749, NM(163), t26615, SITE(17627)); t26615; });
(void)({ const Value t26617 = ({ const Value t26616[] = {TX(211)}; call(tone3_14767, undefined, t26616, uint32_t(1)); }); set(ctx_14749, NM(49), t26617, SITE(17628)); t26617; });
(void)({ const Value t26618 = ctx_14749; invoke(t26618, NM(143), SITE(17629), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blown 48975
Value f1734(Value p_16249, Value s2_16250) { Globals& G = *now_; if (missing(s2_16250)) s2_16250 = Value(object()); 
(void)f1717(p_16249, Value(1.0), made(SHAPE(325), {Value(0.0), TX(1667)}));
double a2_16251 = (-0.36); Value t_16252 = ({ const Value t28924 = get(s2_16250, NM(104), SITE(18847)); truthy(t28924) ? t28924 : Value(0.0); }); Value on13_16253 = get(s2_16250, NM(311), SITE(18848));
{ double q2_16256 = 0.0;
for (; (q2_16256 < 4.0); (q2_16256 = (q2_16256 + 1.0))) {
{
double x_16257 = ((a2_16251 + 0.1) + (q2_16256 * 0.125));
(void)({ const Value t28926 = p_16249; ({ const Value t28927[] = {glue({TX(1625), Value((x_16257 + 0.03)), TX(1628), Value((x_16257 + 0.02)), TX(1668), Value((x_16257 - 0.05)), TX(1669), Value((x_16257 - 0.13)), TX(1670), Value((x_16257 - 0.16)), TX(1671)}), Value(0.0), G.INK4_1400, Value(0.062)}; invoke(t28926, NM(766), SITE(18849), t28927, uint32_t(4)); }); });
(void)({ const Value t28928 = p_16249; ({ const Value t28929[] = {glue({TX(1625), Value((x_16257 + 0.03)), TX(1628), Value((x_16257 + 0.02)), TX(1668), Value((x_16257 - 0.05)), TX(1669), Value((x_16257 - 0.13)), TX(1670), Value((x_16257 - 0.16)), TX(1671)}), Value(0.0), TX(1672), Value(0.046)}; invoke(t28928, NM(766), SITE(18850), t28929, uint32_t(4)); }); });
(void)({ const Value t28930 = p_16249; ({ const Value t28931[] = {Value((x_16257 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1673), G.INK4_1400, Value(0.003)}; invoke(t28930, NM(599), SITE(18851), t28931, uint32_t(7)); }); });
if (truthy(({ const Value t28933 = on13_16253; !truthy(t28933) ? t28933 : Value((std::sin(({ double t28932 = (num(t_16252) * 40.0); (t28932 + (q2_16256 * 9.0)); })) > 0.1)); }))) {
{
double h4_16258 = (0.1 + (0.09 * std::fabs(std::sin(({ double t28934 = (num(t_16252) * 53.0); (t28934 + (q2_16256 * 5.0)); })))));
(void)({ const Value t28935 = p_16249; ({ const Value t28936[] = {glue({TX(1625), Value((x_16257 - 0.185)), TX(1674), Value((x_16257 - 0.2)), TX(190), Value((0.45 + (h4_16258 * 0.6))), TX(190), Value((x_16257 - 0.19)), TX(190), Value((0.45 + h4_16258)), TX(1507), Value((x_16257 - 0.15)), TX(190), Value((0.45 + (h4_16258 * 0.6))), TX(190), Value((x_16257 - 0.14)), TX(1675)}), TX(1676), Value(0.0)}; invoke(t28935, NM(766), SITE(18852), t28936, uint32_t(3)); }); });
(void)({ const Value t28937 = p_16249; ({ const Value t28938[] = {glue({TX(1625), Value((x_16257 - 0.175)), TX(1674), Value((x_16257 - 0.18)), TX(190), Value((0.45 + (h4_16258 * 0.4))), TX(190), Value((x_16257 - 0.175)), TX(190), Value((0.45 + (h4_16258 * 0.6))), TX(1507), Value((x_16257 - 0.155)), TX(190), Value((0.45 + (h4_16258 * 0.4))), TX(190), Value((x_16257 - 0.15)), TX(1675)}), TX(1677), Value(0.0)}; invoke(t28937, NM(766), SITE(18853), t28938, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t28939 = p_16249; ({ const Value t28940[] = {Value((a2_16251 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t28941 = p_16249; ({ const Value t28942[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1608)}), listed({Value(0.6), TX(1678)}), listed({Value(1.0), TX(1679)})}; invoke(t28941, NM(201), SITE(18854), t28942, uint32_t(7)); }); }), G.INK4_1400, Value(0.025)}; invoke(t28939, NM(108), SITE(18855), t28940, uint32_t(7)); }); });
{ double e_16259 = 0.0;
for (; (e_16259 < 8.0); (e_16259 = (e_16259 + 1.0))) {
(void)({ const Value t28944 = p_16249; ({ const Value t28945[] = {listed({listed({Value(((a2_16251 + 0.1) + (e_16259 * 0.062))), Value(0.515)}), listed({Value(((a2_16251 + 0.1) + (e_16259 * 0.062))), Value(0.685)})}), TX(1680), Value(0.009)}; invoke(t28944, NM(168), SITE(18856), t28945, uint32_t(3)); }); });
} }
(void)({ const Value t28946 = p_16249; ({ const Value t28947[] = {Value((a2_16251 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1618)}; invoke(t28946, NM(108), SITE(18857), t28947, uint32_t(5)); }); });
(void)({ const Value t28948 = p_16249; ({ const Value t28949[] = {glue({TX(1625), Value((a2_16251 + 0.14)), TX(1681), Value((a2_16251 + 0.12)), TX(1682), Value((a2_16251 + 0.3)), TX(1683), Value((a2_16251 + 0.56)), TX(1684), Value((a2_16251 + 0.58)), TX(1685)}), TX(1610), G.INK4_1400, Value(0.012)}; invoke(t28948, NM(766), SITE(18858), t28949, uint32_t(4)); }); });
(void)({ const Value t28950 = p_16249; ({ const Value t28951[] = {glue({TX(1625), Value((a2_16251 + 0.16)), TX(1686), Value((a2_16251 + 0.16)), TX(1687), Value((a2_16251 + 0.3)), TX(1688)}), Value(0.0), TX(1689), Value(0.012)}; invoke(t28950, NM(766), SITE(18859), t28951, uint32_t(4)); }); });
(void)({ const Value t28952 = p_16249; ({ const Value t28953[] = {Value((a2_16251 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1617)}; invoke(t28952, NM(108), SITE(18860), t28953, uint32_t(5)); }); });
for (Walk t28954(listed({Value(0.795), Value(0.855), Value(0.915)})); t28954.next();) { Value y_16260 = t28954.now();
(void)({ const Value t28955 = p_16249; ({ const Value t28956[] = {Value((a2_16251 + 0.562)), y_16260, Value(0.021), TX(1643), G.INK4_1400, Value(0.003)}; invoke(t28955, NM(94), SITE(18861), t28956, uint32_t(6)); }); });
}
(void)({ const Value t28957 = p_16249; ({ const Value t28958[] = {listed({listed({Value((a2_16251 + 0.54)), Value(0.752)}), listed({Value((a2_16251 + 0.67)), Value(0.752)}), listed({Value((a2_16251 + 0.585)), Value(0.79)})}), TX(1690), TX(1691), Value(0.004)}; invoke(t28957, NM(584), SITE(18862), t28958, uint32_t(4)); }); });
for (Walk t28959(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t28959.next();) { const Value t28960 = listOf(t28959.now()); Value x_16261 = element(t28960, 0.0); Value y_16262 = element(t28960, 1.0);
(void)({ const Value t28961 = p_16249; ({ const Value t28962[] = {add(Value(a2_16251), x_16261), y_16262, Value(0.003), TX(1691), Value(0.0)}; invoke(t28961, NM(94), SITE(18863), t28962, uint32_t(5)); }); });
}
double b_16254 = 0.385;
(void)({ const Value t28963 = p_16249; ({ const Value t28964[] = {Value((b_16254 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1692), G.INK4_1400, Value(0.035)}; invoke(t28963, NM(108), SITE(18864), t28964, uint32_t(7)); }); });
{ double y_16263 = 0.16;
for (; (y_16263 < 0.61); (void)(y_16263 = (y_16263 + 0.03))) {
(void)({ const Value t28966 = p_16249; ({ const Value t28967[] = {listed({listed({Value((b_16254 - 0.018)), Value(({ double t28968 = y_16263; (t28968 + (truthy(on13_16253) ? Jmod((num(t_16252) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_16254 + 0.048)), Value(({ double t28969 = y_16263; (t28969 + (truthy(on13_16253) ? Jmod((num(t_16252) * 3.0), 0.03) : 0.0)); }))})}), TX(1693), Value(0.007)}; invoke(t28966, NM(168), SITE(18865), t28967, uint32_t(3)); }); });
} }
for (Walk t28970(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t28970.next();) { const Value t28971 = listOf(t28970.now()); Value y_16264 = element(t28971, 0.0); Value r_16265 = element(t28971, 1.0);
(void)({ const Value t28972 = p_16249; ({ const Value t28973[] = {Value((b_16254 - 0.03)), Value((num(y_16264) - num(r_16265))), Value(0.09), Value((num(r_16265) * 2.0)), TX(1643), G.INK4_1400, Value(0.015)}; invoke(t28972, NM(108), SITE(18866), t28973, uint32_t(7)); }); });
}
if (!equal(get(s2_16250, NM(1257), SITE(18867)), Value(0.0))) {
(void)({ const Value t28974 = p_16249; ({ const Value t28975[] = {Value((b_16254 + 0.03)), Value(0.42), Value(function(w1735, "", 1, {}, 2))}; invoke(t28974, NM(410), SITE(18868), t28975, uint32_t(3)); }); });
}
(void)({ const Value t28976 = p_16249; ({ const Value t28977[] = {Value((a2_16251 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1658), Value(0.0)}; invoke(t28976, NM(108), SITE(18869), t28977, uint32_t(6)); }); });
Value R3_16255 = ({ const Value t28978[] = {Value(8.0)}; call(G.rng_1401, undefined, t28978, uint32_t(1)); });
{ double n3_16268 = 0.0;
for (; (n3_16268 < 12.0); (n3_16268 = (n3_16268 + 1.0))) {
{
double x_16269 = ((a2_16251 + 0.06) + (num(call(R3_16255, undefined, nullptr, uint32_t(0))) * 0.5)); double y_16270 = (0.275 + (num(call(R3_16255, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t28980 = p_16249; ({ const Value t28981[] = {listed({listed({Value(x_16269), Value(y_16270)}), listed({Value(((x_16269 + 0.02) + (num(call(R3_16255, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_16270 + ((num(call(R3_16255, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1694), Value(0.0025)}; invoke(t28980, NM(168), SITE(18870), t28981, uint32_t(3)); }); });
}
} }
(void)({ const Value t28982[] = {p_16249, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1408, undefined, t28982, uint32_t(3)); });
(void)({ const Value t28983 = p_16249; ({ const Value t28984[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1647), Value(0.0), Value(0.008)}; invoke(t28983, NM(108), SITE(18871), t28984, uint32_t(7)); }); });
(void)({ const Value t28985 = p_16249; ({ const Value t28986[] = {TX(1695), Value(0.0), TX(1647), Value(0.007)}; invoke(t28985, NM(766), SITE(18872), t28986, uint32_t(4)); }); });
if ((({ Value t28987 = get(p_16249, NM(117), SITE(18873)); (num(t28987) * num(get(G.Pen2_1335, NM(88), SITE(18874)))); }) > 190.0)) {
(void)({ const Value t28988 = p_16249; ({ const Value t28989[] = {TX(1696), Value((-0.025)), Value(0.132), Value(0.034), TX(1650), TX(34), Value(600.0)}; invoke(t28988, NM(104), SITE(18875), t28989, uint32_t(7)); }); });
}
return undefined;
}
Value w1734(const Call& c) { (void)c;  return Value(f1734(c[0], c[1])); }
// function 49281
Value w1738(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16285 = c.fn->held_()[0]; const Value A3_16286 = c.fn->held_()[1]; const Value o_16284 = c.fn->held_()[2];  Value p_16287 = c[0]; 
return ({ const Value t29060 = get(G.W_1424, NM(1259), SITE(18912)); const Value t29061 = element(t29060, element(q2_16285, 0.0)); ({ const Value t29062[] = {p_16287, made(SHAPE(326), {get(A3_16286, NM(512), SITE(18913)), get(A3_16286, NM(514), SITE(18914)), get(element(get(A3_16286, NM(557), SITE(18915)), 0.0), NM(108), SITE(18916))}), ({ const Value t29063 = get(o_16284, NM(152), SITE(18917)); truthy(t29063) ? t29063 : Value(0.0); }), Value(0.0), made(SHAPE(327), {Value(!!truthy(get(o_16284, NM(311), SITE(18918)))), ({ const Value t29064 = get(o_16284, NM(104), SITE(18919)); truthy(t29064) ? t29064 : Value(0.0); }), Value(1.0), get(o_16284, NM(1002), SITE(18920)), ({ const Value t29065 = get(o_16284, NM(1260), SITE(18921)); truthy(t29065) ? t29065 : Value(0.0); }), get(o_16284, NM(248), SITE(18922))})}; call(t29061, t29060, t29062, uint32_t(5)); }); });
}
// Y02 49298
Value f1740(Value X_16328, Value PY_16296, Value world_16297, Value z_16301) { 
return ({ const Value t29338[] = {({ const Value t29339 = world_16297; ({ const Value t29340[] = {X_16328}; invoke(t29339, NM(344), SITE(19047), t29340, uint32_t(1)); }); }), z_16301}; call(PY_16296, undefined, t29338, uint32_t(2)); });
}
// top2 52221
Value f1929(double up6_18013, double sh3_18014, Box* c2_17714, Value P15_17997, double Y2_17992, double nn_17996, double q2_17994, Value world_17716, Box* i_17988) { 
(void)({ const Value t32925 = c2_17714->v; ({ const Value t32926[] = {add(element(P15_17997, 0.0), Value(sh3_18014)), Value(Y2_17992)}; invoke(t32925, NM(148), SITE(21310), t32926, uint32_t(2)); }); });
double y02_18015 = Y2_17992;
{ double j_18016 = 1.0;
for (; (j_18016 <= nn_17996); (j_18016 = (j_18016 + 1.0))) {
{
double u_18017 = ((j_18016 - 0.5) / nn_17996); double env_18018 = Jpow(std::sin((M_PI * u_18017)), 0.7); double hj_18019 = (((q2_17994 * env_18018) * (0.5 + (1.15 * num(f1928((30.0 + j_18016), world_17716, i_17988))))) * up6_18013); double y12_18020 = ((j_18016 == nn_17996) ? Y2_17992 : (Y2_17992 - ({ double t32928 = ((q2_17994 * up6_18013) * Jpow(std::sin(((M_PI * j_18016) / nn_17996)), 0.8)); (t32928 * (0.28 + (0.4 * num(f1928((50.0 + j_18016), world_17716, i_17988))))); }))); Value a3_18021 = add(element(P15_17997, (j_18016 - 1.0)), Value(sh3_18014)); Value b1_18022 = add(element(P15_17997, j_18016), Value(sh3_18014)); double yt_18023 = (Jmin(y02_18015, y12_18020) - (hj_18019 * 0.62));
(void)({ const Value t32929 = c2_17714->v; ({ const Value t32930[] = {Value((num(a3_18021) - ((num(b1_18022) - num(a3_18021)) * 0.06))), Value(yt_18023), add(b1_18022, Value(((num(b1_18022) - num(a3_18021)) * 0.06))), Value(yt_18023), b1_18022, Value(y12_18020)}; invoke(t32929, NM(340), SITE(21311), t32930, uint32_t(6)); }); });
(void)(y02_18015 = y12_18020);
}
} }
return undefined;
}
// function 53324
Value w1987(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34305 = c2_17714->v; invoke(t34305, NM(143), SITE(22093), nullptr, uint32_t(0)); });
}
// function 53636
Value w2022(const Call& c) { (void)c;   const Value lit6_18691 = c.fn->held_()[0]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18681 = num(c.fn->held_()[3]); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18684 = c.fn->held_()[6]; Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18685 = num(c.fn->held_()[8]); const Value i_18680 = c.fn->held_()[9];  const Value t35199 = listOf(c[0]); Value a2_18730 = element(t35199, 0.0); Value b_18731 = element(t35199, 1.0); Value j_18732 = c[1]; 
(void)({ Value t35201 = c2_17714->v; ({ const Value t35200 = f2017(Value(0.9), j_18732, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35201, NM(49), t35200, SITE(22604)); t35200; }); });
(void)({ const Value t35202 = c2_17714->v; ({ const Value t35203[] = {({ Value t35204 = X_18682->v; add(t35204, Value(((num(a2_18730) * 1.2) * m3_18681))); }), Value(({ Value t35205 = y_18683->v; (num(t35205) - ((num(b_18731) * 1.2) * m3_18681)); })), Value(1.3), Value(1.6)}; invoke(t35202, NM(243), SITE(22605), t35203, uint32_t(4)); }); });
return undefined;
}
// function 51944
Value w2169(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_19769 = c[0]; Value i_19770 = c[1]; 
return ({ const Value t37721[] = {q2_19769, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_19770), (truthy(WX_17772->v) ? ({ const Value t37722[] = {({ const Value t37723 = get(here3_17742->v, NM(826), SITE(24073)); truthy(t37723) ? t37723 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t37722, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t37721, uint32_t(3)); });
}
// frost 51944
Value f2170(Value q2_19771, Value a2_19772, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; if (missing(a2_19772)) a2_19772 = Value(1.0); 
return (truthy(snowy7_17800->v) ? ({ const Value t37724[] = {q2_19771, snowy7_17800->v, Value(((num(white2_17765->v) * 0.86) * num(a2_19772)))}; call(G.mixc_1468, undefined, t37724, uint32_t(3)); }) : q2_19771);
}
Value w2170(const Call& c) { (void)c; Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2170(c[0], c[1], snowy7_17800, white2_17765)); }
// dry6 51944
Value f2171(Value q2_19773, Value world_17716, Box* bare6_17762) { Globals& G = *now_; 
return (truthy(get(get(world_17716, NM(63), SITE(24074)), NM(827), SITE(24075))) ? q2_19773 : ({ const Value t37725[] = {q2_19773, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_17762->v) * 0.3))}; call(G.mixc_1468, undefined, t37725, uint32_t(3)); }));
}
Value w2171(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2171(c[0], world_17716, bare6_17762)); }
// blocked 52445
bool f2205(Value X_19914, Box* tunnels_17856, Box* stations_17857) { 
for (Walk t37960(tunnels_17856->v); t37960.next();) { Value i_19915 = t37960.now();
if ((less(X_19914, Value((num(get(i_19915, NM(64), SITE(24213))) - 6.0)), 1) && less(X_19914, add(get(i_19915, NM(65), SITE(24214)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t37961(stations_17857->v); t37961.next();) { Value i_19916 = t37961.now();
if ((std::fabs((num(X_19914) - num(get(i_19916, NM(64), SITE(24215))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2205(const Call& c) { (void)c; Box* tunnels_17856 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_17857 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2205(c[0], tunnels_17856, stations_17857)); }
// tone 55345
Value w2256(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_17968 = num(c.fn->held_()[0]); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_17967 = c.fn->held_()[3]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17717 = c.fn->held_()[6]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_20144 = c[0]; 
return ({ const Value t38117 = tones_17967; const Value t38118 = q2_20144; Value t38116 = element(t38117, t38118); if (!truthy(t38116)) { t38116 = ({ const Value t38119[] = {({ const Value t38120[] = {({ const Value t38121[] = {({ const Value t38122[] = {Value(kin3_17968), f2174(Value(0.0), ({ const Value t38123 = L2_17771->v; ({ const Value t38124[] = {({ const Value t38125[] = {q2_20144}; call(G.hex3_1466, undefined, t38125, uint32_t(1)); })}; invoke(t38123, NM(237), SITE(24314), t38124, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), ({ const Value t38126[] = {q2_20144}; call(G.hex3_1466, undefined, t38126, uint32_t(1)); })}; call(G.den_1530, undefined, t38122, uint32_t(3)); }), G.BLACK7_1546, Value(0.06)}; call(G.mixc_1468, undefined, t38121, uint32_t(3)); }), ({ const Value t38127[] = {q2_20144}; call(G.hex3_1466, undefined, t38127, uint32_t(1)); }), Value(((0.34 * num(get(L2_17771->v, NM(189), SITE(24315)))) * (1.0 - kin3_17968)))}; call(G.mixc_1468, undefined, t38120, uint32_t(3)); })}; call(G.hexOf2_1531, undefined, t38119, uint32_t(1)); }); put(t38117, t38118, t38116); } t38116; });
}
// function 55749
Value w2263(const Call& c) { (void)c;   const Value T5_20178 = c.fn->held_()[0]; const double y_20171 = num(c.fn->held_()[1]); const double up6_20180 = num(c.fn->held_()[2]);  Value a2_20202 = c[0]; 
return ({ const Value t38233 = listed({get(T5_20178, NM(611), SITE(24431)), get(T5_20178, NM(612), SITE(24432))}); ({ const Value t38234[] = {Value(function(w2264, "", 1, {Value(y_20171), Value(up6_20180), a2_20202}, 2))}; invoke(t38233, NM(41), SITE(24433), t38234, uint32_t(1)); }); });
}
// r 59003
Value f2324(double n4_20560, Value o_20535) { Globals& G = *now_; 
return ({ const Value t39109[] = {get(o_20535, NM(86), SITE(25085)), Value(n4_20560)}; call(G.hash_29, undefined, t39109, uint32_t(2)); });
}
// path4 59222
Value f2345(double up6_20719, Box* pen__20715, Value N8_20684, Value i0_20683, Value dx_20686, Value c2_20691, Value x02_20685, Value SP_20687, Value Y_20688, double m3_20713, Value K_20680) { 
(void)(pen__20715->v = Value(false));
{ double i_20720 = 0.0;
for (; less(Value(i_20720), N8_20684, 0); (i_20720 = (i_20720 + 1.0))) {
{
if (!f2343((num(add(i0_20683, Value(i_20720))) * num(dx_20686)), K_20680)) {
{
(void)(pen__20715->v = Value(false));
continue;
}
}
(void)({ const Value t39367 = c2_20691; const Value t39368 = element(t39367, (truthy(pen__20715->v) ? TX(89) : TX(90))); ({ const Value t39369[] = {add(x02_20685, Value((i_20720 * num(SP_20687)))), Value((num(element(Y_20688, i_20720)) - (up6_20719 * m3_20713)))}; call(t39368, t39367, t39369, uint32_t(2)); }); });
(void)(pen__20715->v = Value(true));
}
} }
return undefined;
}
// dim10 60899
Value f2406(Value q2_21214, Value css11_21202, Value mixc14_21203, Value K_21196, Value o_21200, Value L2_21204) { 
return ({ const Value t40306[] = {({ const Value t40307[] = {({ const Value t40308 = K_21196; ({ const Value t40309[] = {get(o_21200, NM(88), SITE(25799)), ({ const Value t40310 = L2_21204; ({ const Value t40311[] = {q2_21214}; invoke(t40310, NM(237), SITE(25800), t40311, uint32_t(1)); }); })}; invoke(t40308, NM(256), SITE(25801), t40309, uint32_t(2)); }); }), get(L2_21204, NM(63), SITE(25802)), Value((0.5 * (1.0 - num(get(L2_21204, NM(231), SITE(25803))))))}; call(mixc14_21203, undefined, t40307, uint32_t(3)); })}; call(css11_21202, undefined, t40306, uint32_t(1)); });
}
// d 73937
double f2758(double q2_23906, double m3_23893, Value world_23890, Value n3_23878, Value i0_23880, Box* i_23897) { Globals& G = *now_; 
return ((Jmin(q2_23906, 1500.0) * m3_23893) * (0.62 + (0.5 * num(({ const Value t46107[] = {get(world_23890, NM(86), SITE(29272)), add(Value(2520.0), n3_23878), add(i0_23880, i_23897->v)}; call(G.hash_29, undefined, t46107, uint32_t(3)); })))));
}
// function 80110
Value w2852(const Call& c) { (void)c;   const double a2_24782 = num(c.fn->held_()[0]); const double w_24783 = num(c.fn->held_()[1]);  Value __24799 = c[0]; Value e_24800 = c[1]; 
return Value(((a2_24782 - 0.5) + ((num(e_24800) * (w_24783 + 1.0)) / 4.0)));
}
// y 86603
Value f3079(Value X_26459, double h4_26460, Value K_26442, Value Q_26443, double z_26444) { 
return ({ const Value t51991 = K_26442; ({ const Value t51992[] = {add(({ const Value t51993 = Q_26443; ({ const Value t51994[] = {X_26459}; invoke(t51993, NM(342), SITE(32678), t51994, uint32_t(1)); }); }), Value(h4_26460)), Value(z_26444)}; invoke(t51991, NM(269), SITE(32679), t51992, uint32_t(2)); }); });
}
// ripples 86672
Value f3084(Value K_26491, Value Q_26492) { Globals& G = *now_; 
if (truthy(get(K_26491, NM(1574), SITE(32718)))) {
return undefined;
}
const Value t52057 = K_26491; needObject(t52057); Value c2_26493 = get(t52057, NM(110), SITE(32719)); Value l_26494 = Value(array());
{ double i_26495 = 0.0;
for (; (i_26495 < 46.0); (i_26495 = (i_26495 + 1.0))) {
{
double z_26496 = (66.0 * Jpow(6.6, num(({ const Value t52059[] = {Value(9.0), Value(i_26495)}; call(G.hash_29, undefined, t52059, uint32_t(2)); })))); double G15_26497 = (z_26496 * 1.5); double n3_26498 = std::floor((num(({ Value t52061 = get(K_26491, NM(64), SITE(32720)); add(t52061, Value(((num(({ const Value t52060[] = {Value(8.0), Value(i_26495)}; call(G.hash_29, undefined, t52060, uint32_t(2)); })) - 0.5) * G15_26497))); })) / G15_26497)); double X_26499 = ({ double t52066 = (num(({ Value t52064 = add(Value(n3_26498), ({ const Value t52062[] = {Value(7.0), Value(i_26495)}; call(G.hash_29, undefined, t52062, uint32_t(2)); })); add(t52064, Value(((num(({ const Value t52063[] = {Value(6.0), Value(i_26495), Value(n3_26498)}; call(G.hash_29, undefined, t52063, uint32_t(3)); })) - 0.5) * 0.5))); })) * G15_26497); (t52066 + ((std::sin(({ double t52065 = (num(get(K_26491, NM(105), SITE(32721))) * 0.4); (t52065 + i_26495); })) * z_26496) * 0.01)); });
if ((less(Value(X_26499), add(({ const Value t52067 = Q_26492; ({ const Value t52068[] = {Value(z_26496)}; invoke(t52067, NM(75), SITE(32722), t52068, uint32_t(1)); }); }), Value(6.0)), 0) || (X_26499 > (num(({ const Value t52069 = Q_26492; ({ const Value t52070[] = {Value(z_26496)}; invoke(t52069, NM(76), SITE(32723), t52070, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t52071 = l_26494; ({ const Value t52072[] = {listed({({ const Value t52073 = K_26491; ({ const Value t52074[] = {Value(X_26499), Value(z_26496)}; invoke(t52073, NM(268), SITE(32724), t52074, uint32_t(2)); }); }), ({ const Value t52075 = K_26491; ({ const Value t52076[] = {Value(({ Value t52079 = ({ const Value t52077 = Q_26492; ({ const Value t52078[] = {Value(X_26499)}; invoke(t52077, NM(342), SITE(32725), t52078, uint32_t(1)); }); }); (num(t52079) - G.DEEP_2612); })), Value(z_26496)}; invoke(t52075, NM(269), SITE(32726), t52076, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t52080[] = {Value(5.0), Value(i_26495)}; call(G.hash_29, undefined, t52080, uint32_t(2)); })))))})}; invoke(t52071, NM(5), SITE(32727), t52072, uint32_t(1)); }); });
}
} }
(void)({ const Value t52085 = ({ const Value t52081 = K_26491; ({ const Value t52082[] = {({ const Value t52083 = K_26491; ({ const Value t52084[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM17_2519, Value((0.4 * num(get(get(K_26491, NM(154), SITE(32728)), NM(189), SITE(32729)))))}; invoke(t52083, NM(199), SITE(32730), t52084, uint32_t(3)); }); }), Value(0.22)}; invoke(t52081, NM(198), SITE(32731), t52082, uint32_t(2)); }); }); set(c2_26493, NM(49), t52085, SITE(32732)); t52085; });
for (Walk t52086(l_26494); t52086.next();) { const Value t52087 = listOf(t52086.now()); Value x_26500 = element(t52087, 0.0); Value y_26501 = element(t52087, 1.0); Value w_26502 = element(t52087, 2.0);
(void)({ const Value t52088 = c2_26493; ({ const Value t52089[] = {Value((num(x_26500) - (num(w_26502) / 2.0))), y_26501, w_26502, Value(0.9)}; invoke(t52088, NM(243), SITE(32733), t52089, uint32_t(4)); }); });
}
return undefined;
}
// pave 86885
Value f3106(Value K_26645, Value h4_26646) { Globals& G = *now_; 
const Value t52436 = K_26645; needObject(t52436); Value c2_26647 = get(t52436, NM(110), SITE(32955)); Value PX_26648 = get(t52436, NM(268), SITE(32956)); Value PY_26649 = get(t52436, NM(269), SITE(32957)); Value world_26650 = get(t52436, NM(101), SITE(32958)); Value bot_26651 = get(t52436, NM(266), SITE(32959)); Value L2_26652 = get(t52436, NM(154), SITE(32960));
if (({ double t52439 = ({ Value t52437 = get(h4_26646, NM(76), SITE(32961)); Jmin(num(t52437), num(get(K_26645, NM(100), SITE(32962)))); }); (t52439 <= ({ Value t52438 = get(h4_26646, NM(75), SITE(32963)); Jmax(num(t52438), num(get(K_26645, NM(99), SITE(32964)))); })); })) {
return undefined;
}
if (equal(get(h4_26646, NM(9), SITE(32965)), TX(1400))) {
{
(void)({ const Value t52440 = c2_26647; invoke(t52440, NM(54), SITE(32966), nullptr, uint32_t(0)); });
for (Walk t52441(get(K_26645, NM(183), SITE(32967))); t52441.next();) { Value q2_26653 = t52441.now();
{
if ((((!equal(get(q2_26653, NM(9), SITE(32968)), TX(17)) && !equal(get(q2_26653, NM(9), SITE(32969)), TX(18))) || ({ Value t52442 = get(q2_26653, NM(64), SITE(32970)); less(t52442, get(h4_26646, NM(75), SITE(32971)), 0); })) || ({ Value t52443 = get(q2_26653, NM(64), SITE(32972)); less(t52443, get(h4_26646, NM(76), SITE(32973)), 1); }))) {
continue;
}
double R3_26654 = 222.0; double n3_26655 = 74.0;
if ((({ Value t52444 = add(get(q2_26653, NM(64), SITE(32974)), Value(R3_26654)); less(t52444, get(K_26645, NM(99), SITE(32975)), 0); }) || ({ double t52445 = (num(get(q2_26653, NM(64), SITE(32976))) - R3_26654); less(Value(t52445), get(K_26645, NM(100), SITE(32977)), 1); }))) {
continue;
}
(void)({ const Value t52446 = c2_26647; invoke(t52446, NM(141), SITE(32978), nullptr, uint32_t(0)); });
(void)({ const Value t52447 = c2_26647; ({ const Value t52448[] = {Value((num(get(get(K_26645, NM(212), SITE(32979)), NM(0), SITE(32980))) - 40.0)), Value((num(get(get(K_26645, NM(212), SITE(32981)), NM(33), SITE(32982))) - 40.0)), Value((({ Value t52449 = get(K_26645, NM(272), SITE(32983)); (num(t52449) - num(get(get(K_26645, NM(212), SITE(32984)), NM(0), SITE(32985)))); }) + 80.0)), Value(((num(bot_26651) - num(get(get(K_26645, NM(212), SITE(32986)), NM(33), SITE(32987)))) + 80.0))}; invoke(t52447, NM(235), SITE(32988), t52448, uint32_t(4)); }); });
(void)({ const Value t52450 = c2_26647; ({ const Value t52451[] = {({ const Value t52452[] = {Value((num(get(q2_26653, NM(64), SITE(32989))) - R3_26654)), Value(28.2)}; call(PX_26648, undefined, t52452, uint32_t(2)); }), ({ const Value t52453[] = {({ const Value t52454 = world_26650; ({ const Value t52455[] = {Value((num(get(q2_26653, NM(64), SITE(32990))) - R3_26654))}; invoke(t52454, NM(344), SITE(32991), t52455, uint32_t(1)); }); }), Value(28.2)}; call(PY_26649, undefined, t52453, uint32_t(2)); })}; invoke(t52450, NM(148), SITE(32992), t52451, uint32_t(2)); }); });
{ double i_26659 = 0.0;
for (; (i_26659 <= n3_26655); (i_26659 = (i_26659 + 1.0))) {
(void)f3107(Value(({ double t52457 = (num(get(q2_26653, NM(64), SITE(32993))) - R3_26654); (t52457 + (((2.0 * R3_26654) * i_26659) / n3_26655)); })), 28.2, c2_26647, PX_26648, PY_26649, world_26650);
} }
{ double i_26660 = n3_26655;
for (; (i_26660 >= 0.0); (i_26660 = (i_26660 - 1.0))) {
{
double d_26661 = ((-R3_26654) + (((2.0 * R3_26654) * i_26660) / n3_26655));
(void)({ Value t52460 = add(get(q2_26653, NM(64), SITE(32994)), Value(d_26661)); f3107(t52460, Jmin(28.2, num(({ const Value t52459[] = {Value(d_26661)}; call(G.tarmac_869, undefined, t52459, uint32_t(1)); }))), c2_26647, PX_26648, PY_26649, world_26650); });
}
} }
(void)({ const Value t52461 = c2_26647; invoke(t52461, NM(146), SITE(32995), nullptr, uint32_t(0)); });
(void)({ const Value t52462 = c2_26647; ({ const Value t52463[] = {TX(201)}; invoke(t52462, NM(262), SITE(32996), t52463, uint32_t(1)); }); });
}
}
}
}
{
double a2_26662 = ({ Value t52464 = get(h4_26646, NM(75), SITE(32997)); Jmax(num(t52464), num(get(K_26645, NM(99), SITE(32998)))); }); double b_26663 = ({ Value t52465 = get(h4_26646, NM(76), SITE(32999)); Jmin(num(t52465), num(get(K_26645, NM(100), SITE(33000)))); });
if ((b_26663 <= a2_26662)) {
return undefined;
}
double zb_26664 = ({ double t52467 = Jmax(4.0, ({ double t52466 = (4.6 * num(get(K_26645, NM(166), SITE(33001)))); (t52466 / Jmax(1.0, (num(bot_26651) - num(get(K_26645, NM(587), SITE(33002)))))); })); (t52467 - num(get(K_26645, NM(257), SITE(33003)))); }); Value col_26665 = ({ Value t52468 = made(SHAPE(488), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t52468, get(h4_26646, NM(9), SITE(33004))); }); double n3_26666 = Jmax(2.0, std::ceil(((b_26663 - a2_26662) / 8.0)));
(void)({ const Value t52469 = c2_26647; invoke(t52469, NM(141), SITE(33005), nullptr, uint32_t(0)); });
{ double i_26668 = 0.0;
for (; (i_26668 <= n3_26666); (i_26668 = (i_26668 + 1.0))) {
{
Value X_26669 = ({ const Value t52471[] = {Value(a2_26662), Value(b_26663), Value((i_26668 / n3_26666))}; call(G.mix_26, undefined, t52471, uint32_t(3)); });
(void)({ const Value t52472 = c2_26647; ({ const Value t52473[] = {({ const Value t52474[] = {X_26669, Value(28.1)}; call(PX_26648, undefined, t52474, uint32_t(2)); }), ({ const Value t52475[] = {add(({ const Value t52476 = world_26650; ({ const Value t52477[] = {X_26669}; invoke(t52476, NM(344), SITE(33006), t52477, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_26649, undefined, t52475, uint32_t(2)); })}; invoke(t52472, NM(147), SITE(33007), t52473, uint32_t(2)); }); });
}
} }
(void)({ const Value t52478 = c2_26647; ({ const Value t52479[] = {({ const Value t52480[] = {Value(b_26663), Value(zb_26664)}; call(PX_26648, undefined, t52480, uint32_t(2)); }), add(bot_26651, Value(2.0))}; invoke(t52478, NM(147), SITE(33008), t52479, uint32_t(2)); }); });
(void)({ const Value t52481 = c2_26647; ({ const Value t52482[] = {({ const Value t52483[] = {Value(a2_26662), Value(zb_26664)}; call(PX_26648, undefined, t52483, uint32_t(2)); }), add(bot_26651, Value(2.0))}; invoke(t52481, NM(147), SITE(33009), t52482, uint32_t(2)); }); });
(void)({ const Value t52484 = c2_26647; invoke(t52484, NM(146), SITE(33010), nullptr, uint32_t(0)); });
(void)({ const Value t52491 = ({ const Value t52485 = K_26645; ({ const Value t52486[] = {({ const Value t52487 = K_26645; ({ const Value t52488[] = {({ const Value t52489 = L2_26652; ({ const Value t52490[] = {col_26665}; invoke(t52489, NM(237), SITE(33011), t52490, uint32_t(1)); }); }), get(L2_26652, NM(63), SITE(33012)), Value(0.12)}; invoke(t52487, NM(199), SITE(33013), t52488, uint32_t(3)); }); })}; invoke(t52485, NM(198), SITE(33014), t52486, uint32_t(1)); }); }); set(c2_26647, NM(49), t52491, SITE(33015)); t52491; });
(void)({ const Value t52492 = c2_26647; invoke(t52492, NM(143), SITE(33016), nullptr, uint32_t(0)); });
(void)({ const Value t52493 = c2_26647; invoke(t52493, NM(54), SITE(33017), nullptr, uint32_t(0)); });
(void)({ const Value t52494 = c2_26647; invoke(t52494, NM(262), SITE(33018), nullptr, uint32_t(0)); });
for (Walk t52495(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t52497 = made(SHAPE(488), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t52497, get(h4_26646, NM(9), SITE(33019))); })})})); t52495.next();) { const Value t52496 = listOf(t52495.now()); Value z0_26670 = element(t52496, 0.0); Value z1_26671 = element(t52496, 1.0); Value q2_26672 = element(t52496, 2.0);
{
if (less(add(z1_26671, get(K_26645, NM(257), SITE(33020))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t52498 = c2_26647; invoke(t52498, NM(141), SITE(33021), nullptr, uint32_t(0)); });
(void)({ const Value t52499 = c2_26647; ({ const Value t52500[] = {({ const Value t52501[] = {Value(a2_26662), z0_26670}; call(PX_26648, undefined, t52501, uint32_t(2)); }), ({ const Value t52502[] = {({ const Value t52503 = world_26650; ({ const Value t52504[] = {Value(a2_26662)}; invoke(t52503, NM(344), SITE(33022), t52504, uint32_t(1)); }); }), z0_26670}; call(PY_26649, undefined, t52502, uint32_t(2)); })}; invoke(t52499, NM(148), SITE(33023), t52500, uint32_t(2)); }); });
{ double i_26673 = 1.0;
for (; (i_26673 <= n3_26666); (i_26673 = (i_26673 + 1.0))) {
{
Value X_26674 = ({ const Value t52506[] = {Value(a2_26662), Value(b_26663), Value((i_26673 / n3_26666))}; call(G.mix_26, undefined, t52506, uint32_t(3)); });
(void)({ const Value t52507 = c2_26647; ({ const Value t52508[] = {({ const Value t52509[] = {X_26674, z0_26670}; call(PX_26648, undefined, t52509, uint32_t(2)); }), ({ const Value t52510[] = {({ const Value t52511 = world_26650; ({ const Value t52512[] = {X_26674}; invoke(t52511, NM(344), SITE(33024), t52512, uint32_t(1)); }); }), z0_26670}; call(PY_26649, undefined, t52510, uint32_t(2)); })}; invoke(t52507, NM(147), SITE(33025), t52508, uint32_t(2)); }); });
}
} }
{ double i_26675 = n3_26666;
for (; (i_26675 >= 0.0); (i_26675 = (i_26675 - 1.0))) {
{
Value X_26676 = ({ const Value t52514[] = {Value(a2_26662), Value(b_26663), Value((i_26675 / n3_26666))}; call(G.mix_26, undefined, t52514, uint32_t(3)); });
(void)({ const Value t52515 = c2_26647; ({ const Value t52516[] = {({ const Value t52517[] = {X_26676, z1_26671}; call(PX_26648, undefined, t52517, uint32_t(2)); }), ({ const Value t52518[] = {({ const Value t52519 = world_26650; ({ const Value t52520[] = {X_26676}; invoke(t52519, NM(344), SITE(33026), t52520, uint32_t(1)); }); }), z1_26671}; call(PY_26649, undefined, t52518, uint32_t(2)); })}; invoke(t52515, NM(147), SITE(33027), t52516, uint32_t(2)); }); });
}
} }
(void)({ const Value t52521 = c2_26647; invoke(t52521, NM(146), SITE(33028), nullptr, uint32_t(0)); });
(void)({ const Value t52528 = ({ const Value t52522 = K_26645; ({ const Value t52523[] = {({ const Value t52524 = K_26645; ({ const Value t52525[] = {({ const Value t52526 = L2_26652; ({ const Value t52527[] = {q2_26672}; invoke(t52526, NM(237), SITE(33029), t52527, uint32_t(1)); }); }), get(L2_26652, NM(63), SITE(33030)), Value(0.14)}; invoke(t52524, NM(199), SITE(33031), t52525, uint32_t(3)); }); })}; invoke(t52522, NM(198), SITE(33032), t52523, uint32_t(1)); }); }); set(c2_26647, NM(49), t52528, SITE(33033)); t52528; });
(void)({ const Value t52529 = c2_26647; invoke(t52529, NM(143), SITE(33034), nullptr, uint32_t(0)); });
}
}
double calm2_26667 = (1.0 - num(({ const Value t52530[] = {Value((num(get(K_26645, NM(349), SITE(33035))) / 1.1))}; call(G.clamp_25, undefined, t52530, uint32_t(1)); })));
if ((calm2_26667 > 0.04)) {
{
(void)({ const Value t52531 = c2_26647; invoke(t52531, NM(141), SITE(33036), nullptr, uint32_t(0)); });
{ double X_26677 = (std::ceil((a2_26662 / 3.0)) * 3.0);
for (; (X_26677 < b_26663); (void)(X_26677 = (X_26677 + 3.0))) {
{
(void)({ const Value t52533 = c2_26647; ({ const Value t52534[] = {({ const Value t52535[] = {Value(X_26677), Value(28.0)}; call(PX_26648, undefined, t52535, uint32_t(2)); }), ({ const Value t52536[] = {({ const Value t52537 = world_26650; ({ const Value t52538[] = {Value(X_26677)}; invoke(t52537, NM(344), SITE(33037), t52538, uint32_t(1)); }); }), Value(28.0)}; call(PY_26649, undefined, t52536, uint32_t(2)); })}; invoke(t52533, NM(148), SITE(33038), t52534, uint32_t(2)); }); });
(void)({ const Value t52539 = c2_26647; ({ const Value t52540[] = {({ const Value t52541[] = {Value(X_26677), Value(24.7)}; call(PX_26648, undefined, t52541, uint32_t(2)); }), ({ const Value t52542[] = {({ const Value t52543 = world_26650; ({ const Value t52544[] = {Value(X_26677)}; invoke(t52543, NM(344), SITE(33039), t52544, uint32_t(1)); }); }), Value(24.7)}; call(PY_26649, undefined, t52542, uint32_t(2)); })}; invoke(t52539, NM(147), SITE(33040), t52540, uint32_t(2)); }); });
}
} }
(void)({ const Value t52547 = ({ const Value t52545 = K_26645; ({ const Value t52546[] = {get(K_26645, NM(204), SITE(33041)), Value((0.2 * calm2_26667))}; invoke(t52545, NM(198), SITE(33042), t52546, uint32_t(2)); }); }); set(c2_26647, NM(140), t52547, SITE(33043)); t52547; });
(void)({ const double t52548 = 0.8; set(c2_26647, NM(144), Value(t52548), SITE(33044)); t52548; });
(void)({ const Value t52549 = c2_26647; invoke(t52549, NM(145), SITE(33045), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52550 = c2_26647; invoke(t52550, NM(61), SITE(33046), nullptr, uint32_t(0)); });
}
if (equal(get(h4_26646, NM(9), SITE(33047)), TX(1400))) {
(void)({ const Value t52551 = c2_26647; invoke(t52551, NM(61), SITE(33048), nullptr, uint32_t(0)); });
}
return undefined;
}
// lo 91056
Value f3293(double X_28062, Value PY_28046, Value land_28044, Value n3_28031, Value K_28030, double dx2_28052, Value z2_28049) { 
return ({ const Value t55512[] = {({ Value t55516 = get(({ Value t55513 = get(land_28044, NM(586), SITE(34911)); element(t55513, add(n3_28031, Value(1.0))); }), NM(167), SITE(34912)); element(t55516, ({ const Value t55514 = land_28044; ({ const Value t55515[] = {add(n3_28031, Value(1.0)), get(K_28030, NM(166), SITE(34913)), Value(Jround((X_28062 / dx2_28052)))}; invoke(t55514, NM(1363), SITE(34914), t55515, uint32_t(3)); }); })); }), z2_28049}; call(PY_28046, undefined, t55512, uint32_t(2)); });
}
// function 91528
Value w3338(const Call& c) { (void)c;   const Value css11_28413 = c.fn->held_()[0]; const Value mixc14_28414 = c.fn->held_()[1]; const Value tone3_28415 = c.fn->held_()[2]; const Value z_28403 = c.fn->held_()[3]; const Value L2_28412 = c.fn->held_()[4]; const double dim10_28421 = num(c.fn->held_()[5]);  Value q2_28433 = c[0]; 
return ({ const Value t56211[] = {({ const Value t56212[] = {({ const Value t56213[] = {z_28403, ({ const Value t56214 = L2_28412; ({ const Value t56215[] = {q2_28433}; invoke(t56214, NM(237), SITE(35376), t56215, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56213, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35377)), Value(dim10_28421)}; call(mixc14_28414, undefined, t56212, uint32_t(3)); })}; call(css11_28413, undefined, t56211, uint32_t(1)); });
}
// function 91568
Value w3340(const Call& c) { (void)c;   const Value c2_28411 = c.fn->held_()[0];   
return ({ const Value t56222 = c2_28411; invoke(t56222, NM(143), SITE(35381), nullptr, uint32_t(0)); });
}
// function 91737
Value w3351(const Call& c) { (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double w_28567 = num(c.fn->held_()[1]);  Value __28583 = c[0]; Value e_28584 = c[1]; 
return listed({listed({({ Value t56657 = add(a2_28566, Value(0.3)); add(t56657, Value(((num(e_28584) * w_28567) * 0.1))); }), Value(0.9)}), listed({({ Value t56658 = add(a2_28566, Value(0.3)); add(t56658, Value(((num(e_28584) * w_28567) * 0.1))); }), Value(2.25)})});
}
// function 92074
Value w3389(const Call& c) { (void)c;     Value v_28803 = c[0]; 
return Value((num(v_28803) * 0.86));
}
// function 97603
Value w3589(const Call& c) { (void)c;   const Value w_30298 = c.fn->held_()[0]; const double S03_30295 = num(c.fn->held_()[1]); const Value len_30296 = c.fn->held_()[2];  Value u_30301 = c[0]; 
return Value(less(({ const Value t60950 = w_30298; ({ const Value t60951[] = {Value((S03_30295 + (num(u_30301) * num(len_30296)))), Value(function(w3590, "", 1, {}, 2))}; invoke(t60950, NM(274), SITE(37603), t60951, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 98416
Value w3641(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_30633 = c.fn->held_()[0]; const Value at14_30639 = c.fn->held_()[1]; const Value wall4_30638 = c.fn->held_()[2]; const double l_30644 = num(c.fn->held_()[3]); const Value r_30645 = c.fn->held_()[4]; const double am_30650 = num(c.fn->held_()[5]); const double side__30652 = num(c.fn->held_()[6]); const double SPRING_30651 = num(c.fn->held_()[7]); const double sd_30637 = num(c.fn->held_()[8]); const Value L2_30627 = c.fn->held_()[9];  const Value t61512 = listOf(c[0]); Value y02_30679 = element(t61512, 0.0); Value y12_30680 = element(t61512, 1.0); Value i_30681 = c[1]; 

if (less(y02_30679, Value((5.7 + (num(get(B12_30633, NM(1651), SITE(37903))) * 0.5))), 3)) {
{
(void)f3642(l_30644, r_30645, 0.0, B12_30633, i_30681, at14_30639, y02_30679, y12_30680, wall4_30638, sd_30637, L2_30627);
return undefined;
}
}
(void)f3642(l_30644, Value((am_30650 - side__30652)), 0.0, B12_30633, i_30681, at14_30639, y02_30679, y12_30680, wall4_30638, sd_30637, L2_30627);
(void)f3642((am_30650 + side__30652), r_30645, 40.0, B12_30633, i_30681, at14_30639, y02_30679, y12_30680, wall4_30638, sd_30637, L2_30627);
if (less(y12_30680, Value(SPRING_30651), 2)) {
return undefined;
}
double m4_30683 = Jmax(12.0, (Jround((((2.0 * side__30652) / num(get(B12_30633, NM(870), SITE(37904)))) / 2.0)) * 2.0));
{ double k_30694 = 0.0;
for (; (k_30694 < m4_30683); (k_30694 = (k_30694 + 1.0))) {
{
Value a2_30695 = f3643(k_30694, m4_30683, am_30650, side__30652, SPRING_30651, B12_30633); Value b_30696 = f3643((k_30694 + 1.0), m4_30683, am_30650, side__30652, SPRING_30651, B12_30633); Value ya_30697 = ({ const Value t61514[] = {element(a2_30695, 1.0), y02_30679, y12_30680}; call(G.clamp_25, undefined, t61514, uint32_t(3)); }); Value yb_30698 = ({ const Value t61515[] = {element(b_30696, 1.0), y02_30679, y12_30680}; call(G.clamp_25, undefined, t61515, uint32_t(3)); });
if ((Jmin(num(ya_30697), num(yb_30698)) >= (num(y12_30680) - 0.001))) {
continue;
}
(void)({ Value t61522 = ({ const Value t61516[] = {element(a2_30695, 0.0), ya_30697}; call(at14_30639, undefined, t61516, uint32_t(2)); }); Value t61523 = ({ const Value t61517[] = {element(b_30696, 0.0), yb_30698}; call(at14_30639, undefined, t61517, uint32_t(2)); }); Value t61524 = ({ const Value t61518[] = {element(b_30696, 0.0), y12_30680}; call(at14_30639, undefined, t61518, uint32_t(2)); }); Value t61525 = ({ const Value t61519[] = {element(a2_30695, 0.0), y12_30680}; call(at14_30639, undefined, t61519, uint32_t(2)); }); f3639(t61522, t61523, t61524, t61525, ({ double t61521 = (60.0 + double(i32(({ double t61520 = k_30694; (t61520 + double(i32(num(i_30681)) & i32(1.0))); })) >> (u32(((m4_30683 > 12.0) ? 0.0 : 1.0)) & 31))); f3638(wall4_30638, i_30681, t61521, (num(add(y02_30679, y12_30680)) / 2.0), B12_30633, sd_30637); }), L2_30627); });
}
} }
return undefined;
}
// y 98763
double f3692(double t_31059, Value a2_31051, Value b_31052) { 
return (num(({ Value t61940 = element(a2_31051, 1.0); add(t61940, Value((({ Value t61939 = element(b_31052, 1.0); (num(t61939) - num(element(a2_31051, 1.0))); }) * t_31059))); })) - (0.08 * std::sin((t_31059 * M_PI))));
}
// function 99796
Value w3713(const Call& c) { (void)c;   const Value out8_31140 = c.fn->held_()[0];  Value i_31187 = c[0]; Value X_31188 = c[1]; Value h4_31189 = c[2]; 
(void)({ const Value t62206 = out8_31140; ({ const Value t62207[] = {made(SHAPE(576), {listed({listed({X_31188, Value((-2.7))}), listed({add(X_31188, Value(0.6)), Value((-2.7))}), listed({add(X_31188, Value(0.6)), Value((-2.35))}), listed({X_31188, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t62206, NM(5), SITE(38248), t62207, uint32_t(1)); }); });
return undefined;
}
// function 99965
Value w3739(const Call& c) { Globals& G = *now_; (void)c;   const double S03_31234 = num(c.fn->held_()[0]); const Value S110_31235 = c.fn->held_()[1]; const Value P14_31232 = c.fn->held_()[2]; const double step4_31239 = num(c.fn->held_()[3]); const Value at14_31233 = c.fn->held_()[4];  Value q2_31340 = c[0]; 
return ((less(element(q2_31340, 0.0), Value((S03_31234 - 0.000001)), 3) && ({ Value t62457 = element(q2_31340, 0.0); less(t62457, add(S110_31235, Value(0.000001)), 2); })) ? ({ Value t62456 = ({ const Value t62454[] = {Value(S03_31234), ({ const Value t62455[] = {S110_31235, element(q2_31340, 0.0)}; call(G.min10_3142, undefined, t62455, uint32_t(2)); })}; call(G.max10_3143, undefined, t62454, uint32_t(2)); }); f3724(t62456, element(q2_31340, 1.0), P14_31232, S03_31234, step4_31239, at14_31233); }) : null);
}
// t 99985
Value f3742(Value x_31374, Value q2_31364) { 
double u_31375 = ({ double t62468 = (num(x_31374) - num(get(q2_31364, NM(584), SITE(38358)))); (t62468 / ({ Value t62467 = get(q2_31364, NM(108), SITE(38359)); (num(t62467) - num(get(q2_31364, NM(584), SITE(38360)))); })); });
return ({ Value t62470 = get(q2_31364, NM(1275), SITE(38361)); add(t62470, Value((({ Value t62469 = get(q2_31364, NM(1279), SITE(38362)); (num(t62469) - num(get(q2_31364, NM(1275), SITE(38363)))); }) * u_31375))); });
}
// function 102604
Value w3890(const Call& c) { (void)c;     Value s2_32237 = c[0]; 
return get(s2_32237, NM(76), SITE(39873));
}
// function 102709
Value w3897(const Call& c) { (void)c;     Value s2_32272 = c[0]; Value i_32273 = c[1]; 
(void)({ const Value t64262 = i_32273; set(s2_32272, NM(1691), t64262, SITE(39916)); t64262; });
return undefined;
}
// sheet 102780
Value w3909(const Call& c) { (void)c;   const Value f3_32287 = c.fn->held_()[0]; const Value lots_32315 = c.fn->held_()[1]; const Value out8_32283 = c.fn->held_()[2]; const Value X_32306 = c.fn->held_()[3]; const Value ex_32312 = c.fn->held_()[4]; const Value eb_32313 = c.fn->held_()[5]; const Value Z6_32307 = c.fn->held_()[6]; const Value swim2_32286 = c.fn->held_()[7]; const Value i_32282 = c.fn->held_()[8]; const double lat2_32304 = num(c.fn->held_()[9]); const Value sc_32281 = c.fn->held_()[10]; const Value sg_32289 = c.fn->held_()[11]; const double cs2_32298 = num(c.fn->held_()[12]); const double sn_32299 = num(c.fn->held_()[13]);  Value x_32362 = c[0]; Value b_32363 = c[1]; Value low9_32364 = c[2]; 
Value q3_32365 = f3905(x_32362, b_32363, X_32306, ex_32312, eb_32313, Z6_32307);
Value y_32366 = Value(0.0);
if (truthy(low9_32364)) {
(void)(y_32366 = f3904(x_32362, b_32363, swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299));
} else {
{
Value s2_32367 = null;
for (Walk t64382(get(f3_32287, NM(168), SITE(40020))); t64382.next();) { Value e_32368 = t64382.now();
if (((less(x_32362, Value((num(get(e_32368, NM(304), SITE(40021))) - 1.0)), 1) && less(x_32362, add(get(e_32368, NM(610), SITE(40022)), Value(1.0)), 0)) && !truthy(({ const Value t64384 = s2_32367; !truthy(t64384) ? t64384 : Value(({ Value t64383 = get(s2_32367, NM(612), SITE(40023)); less(t64383, get(e_32368, NM(612), SITE(40024)), 1); })); })))) {
(void)(s2_32367 = e_32368);
}
}
(void)(y_32366 = ({ const Value t64391 = ({ const Value t64390 = s2_32367; !truthy(t64390) ? t64390 : ({ Value t64386; t64386 = ({ const Value t64389 = ({ const Value t64387 = lots_32315; ({ const Value t64388[] = {get(s2_32367, NM(1691), SITE(40025))}; invoke(t64387, NM(159), SITE(40026), t64388, uint32_t(1)); }); }); if (t64389.none()) goto L64385; element(t64389, 2.0); }); L64385: t64386; }); }); truthy(t64391) ? t64391 : f3904(x_32362, b_32363, swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); }));
}
}
return listed({element(q3_32365, 0.0), Value(({ Value t64392 = y_32366; (num(t64392) - num(get(out8_32283, NM(33), SITE(40027)))); })), element(q3_32365, 1.0)});
}
// build5 102857
Value f3927(Value sc_32466, Value i_32467, Value out8_32468, Value P14_32469) { 
Value f3_32470 = get(i_32467, NM(361), SITE(40099)); Value c2_32471 = get(i_32467, NM(1690), SITE(40100)); Value t_32472 = get(c2_32471, NM(256), SITE(40101)); Value V3_32473 = ({ Value t64460 = get(P14_32469, NM(32), SITE(40102)); Value t64461 = ({ Obj* t64459 = object(2); copyInto(t64459, t_32472); t64459->put(NM(899), get(c2_32471, NM(899), SITE(40103))); Value{t64459}; }); Value t64462 = ({ 0.0; undefined; }); f3796(f3_32470, c2_32471, t64460, t64461, t64462, get(P14_32469, NM(77), SITE(40104))); });
if (truthy(get(P14_32469, NM(1693), SITE(40105)))) {
(void)f3923(f3_32470, get(({ const Value t64463 = P14_32469; ({ const Value t64464[] = {element(get(f3_32470, NM(168), SITE(40106)), 0.0)}; invoke(t64463, NM(32), SITE(40107), t64464, uint32_t(1)); }); }), NM(6), SITE(40108)), t_32472, V3_32473);
}
(void)({ const Value t64468 = (truthy(get(V3_32473, NM(97), SITE(40112))) ? ({ const Value t64465 = get(sc_32466, NM(286), SITE(40109)); ({ const Value t64466[] = {TX(650), ({ const Value t64467 = V3_32473; invoke(t64467, NM(607), SITE(40110), nullptr, uint32_t(0)); })}; invoke(t64465, NM(1694), SITE(40111), t64466, uint32_t(2)); }); }) : null); set(i_32467, NM(423), t64468, SITE(40113)); t64468; });
Value L2_32476 = Value(array());
Value S37_32477 = (truthy(get(sc_32466, NM(299), SITE(40114))) ? null : Value(array()));
for (Walk t64469(get(f3_32470, NM(1390), SITE(40115))); t64469.next();) { const Value t64470 = listOf(t64469.now()); Box* x02_32480 = box(element(t64470, 0.0)); Value y02_32481 = element(t64470, 1.0); Box* x12_32482 = box(element(t64470, 2.0)); Value y12_32483 = element(t64470, 3.0); Value b_32484 = element(t64470, 4.0); Value mid6_32485 = element(t64470, 5.0); Value low9_32486 = element(t64470, 6.0); Value leafy_32487 = element(t64470, 7.0);
{
if (truthy(get(P14_32469, NM(77), SITE(40116)))) {
{
if (equal(mid6_32485, null)) {
{
(void)(x02_32480->v = Value(({ Value t64471 = x02_32480->v; Jmax(num(t64471), num(element(get(P14_32469, NM(77), SITE(40117)), 0.0))); })));
(void)(x12_32482->v = Value(({ Value t64472 = x12_32482->v; Jmin(num(t64472), num(element(get(P14_32469, NM(77), SITE(40118)), 1.0))); })));
if ((({ Value t64473 = x12_32482->v; (num(t64473) - num(x02_32480->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_32485, element(get(P14_32469, NM(77), SITE(40119)), 0.0), 0) || less(mid6_32485, element(get(P14_32469, NM(77), SITE(40120)), 1.0), 3))) {
continue;
}
}
}
}
Value g_32488 = ({ const Value t64474 = P14_32469; ({ const Value t64475[] = {({ const Value t64477 = mid6_32485; !t64477.none() ? t64477 : Value((num(({ Value t64476 = x02_32480->v; add(t64476, x12_32482->v); })) / 2.0)); }), b_32484, low9_32486}; invoke(t64474, NM(1147), SITE(40121), t64475, uint32_t(3)); }); });
if (truthy(({ const Value t64482 = ({ const Value t64480 = ({ const Value t64479 = ({ const Value t64478 = S37_32477; !truthy(t64478) ? t64478 : low9_32486; }); !truthy(t64479) ? t64479 : Value(less(y12_32483, Value(0.8), 1)); }); !truthy(t64480) ? t64480 : Value(less(get(P14_32469, NM(88), SITE(40122)), Value(420.0), 0)); }); !truthy(t64482) ? t64482 : Value((({ Value t64481 = x12_32482->v; (num(t64481) - num(x02_32480->v)); }) < 60.0)); }))) {
for (Walk t64483(listed({listed({x02_32480->v, y02_32481}), listed({x12_32482->v, y02_32481}), listed({x12_32482->v, y12_32483}), listed({x02_32480->v, y02_32481}), listed({x12_32482->v, y12_32483}), listed({x02_32480->v, y12_32483})})); t64483.next();) { const Value t64484 = listOf(t64483.now()); Value x_32499 = element(t64484, 0.0); Value y_32500 = element(t64484, 1.0);
{
Value q2_32501 = (equal(mid6_32485, null) ? f3931(x_32499, P14_32469, mid6_32485, b_32484, x02_32480, x12_32482, g_32488) : listed({element(g_32488, 0.0), element(g_32488, 2.0)}));
(void)({ const Value t64485 = S37_32477; ({ Arr* t64486 = array(8); t64486->push(element(q2_32501, 0.0)); t64486->push(element(g_32488, 1.0)); t64486->push(element(q2_32501, 1.0)); t64486->push(Value(f3928(x_32499, c2_32471))); t64486->push(Value(f3929(y_32500, c2_32471))); t64486->push(Value((equal(mid6_32485, null) ? 0.0 : (num(x_32499) - num(mid6_32485))))); t64486->push(Value(Jmax(0.0, num(y_32500)))); spread(t64486, get(P14_32469, NM(620), SITE(40123))); const Value t64486r = invoke(t64485, NM(5), SITE(40124), t64486->a, uint32_t(t64486->n)); keep(t64486); t64486r; }); });
}
}
}
if (truthy(leafy_32487)) {
{

(void)({ Value t64487 = f3932(x02_32480->v, g_32488, P14_32469, mid6_32485); f3930(t64487, f3932(x12_32482->v, g_32488, P14_32469, mid6_32485), g_32488, x02_32480, y02_32481, x12_32482, y12_32483, L2_32476, c2_32471); });
continue;
}
}
(void)({ Value t64488 = f3931(x02_32480->v, P14_32469, mid6_32485, b_32484, x02_32480, x12_32482, g_32488); f3930(t64488, f3931(x12_32482->v, P14_32469, mid6_32485, b_32484, x02_32480, x12_32482, g_32488), g_32488, x02_32480, y02_32481, x12_32482, y12_32483, L2_32476, c2_32471); });
if (!equal(mid6_32485, null)) {
{

(void)({ Value t64489 = f3933(x02_32480->v, g_32488, P14_32469, mid6_32485); f3930(t64489, f3933(x12_32482->v, g_32488, P14_32469, mid6_32485), g_32488, x02_32480, y02_32481, x12_32482, y12_32483, L2_32476, c2_32471); });
}
}
}
}
if (truthy(({ Value t64491; t64491 = ({ const Value t64492 = S37_32477; if (t64492.none()) goto L64490; lengthOf(t64492, SITE(40125)); }); L64490: t64491; }))) {
(void)({ const Value t64496 = ({ const Value t64493 = get(sc_32466, NM(286), SITE(40126)); ({ const Value t64494[] = {TX(1344), ({ const Value t64495[] = {S37_32477}; construct(global(NM(490), SITE(40127)), t64495, uint32_t(1)); })}; invoke(t64493, NM(1694), SITE(40128), t64494, uint32_t(2)); }); }); set(i_32467, NM(1016), t64496, SITE(40129)); t64496; });
}
(void)({ const Value t64500 = (truthy(lengthOf(L2_32476, SITE(40133))) ? ({ const Value t64497 = get(sc_32466, NM(286), SITE(40130)); ({ const Value t64498[] = {TX(2382), ({ const Value t64499[] = {L2_32476}; construct(global(NM(490), SITE(40131)), t64499, uint32_t(1)); })}; invoke(t64497, NM(1694), SITE(40132), t64498, uint32_t(2)); }); }) : null); set(i_32467, NM(200), t64500, SITE(40134)); t64500; });
if ((!truthy(get(i_32467, NM(200), SITE(40135))) && !truthy(get(i_32467, NM(423), SITE(40136))))) {
(void)({ const bool t64501 = true; set(i_32467, NM(1695), Value(t64501), SITE(40137)); t64501; });
}
return undefined;
}
// lanes 103499
Value w3954(const Call& c) { (void)c;      
return Value(0.0);
}
// function 103616
Value w3967(const Call& c) { (void)c;   const Value f3_32690 = c.fn->held_()[0];  Value i_32695 = c[0]; 
return Value(((num(element(get(f3_32690, NM(110), SITE(40428)), i_32695)) * 0.42) + 46.0));
}
// fade 106475
Value f4117(double t_33648, Value W22_33629) { 
return ((t_33648 <= 0.0) ? Value(0.5) : ((t_33648 >= 1.0) ? Value(0.0) : element(W22_33629, double(i32((t_33648 * 256.0)) | i32(0.0)))));
}
// function 106583
Value w4141(const Call& c) { (void)c;   const Value k_33749 = c.fn->held_()[0];  Value h4_33752 = c[0]; 
return Value((((-num(h4_33752)) * 100.0) * num(k_33749)));
}
// f3 107003
Value w4220(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34194 = c[0]; 
return ({ double t67455 = (-num(element(p_34194, 0.0))); f4186(Value(t67455), element(p_34194, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// f3 107008
Value w4223(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 107176
Value w4263(const Call& c) { (void)c;     Value q2_34439 = c[0]; 
return Value((({ Value t67592 = element(q2_34439, 0.0); (num(t67592) - (num(element(q2_34439, 2.0)) / 2.0)); }) - 1.0));
}
// function 134308
Value w4449(const Call& c) { (void)c;   const double v_35525 = num(c.fn->held_()[0]);  Value n3_35526 = c[0]; 
return Value((num(n3_35526) * v_35525));
}
// function 134354
Value w4458(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_35555 = c.fn->held_()[0]; const Value g_35557 = c.fn->held_()[1]; const Value s2_35556 = c.fn->held_()[2]; const Value pale2_35559 = c.fn->held_()[3]; const Value x_35547 = c.fn->held_()[4]; const Value k_35549 = c.fn->held_()[5]; const Value cx_35550 = c.fn->held_()[6]; const Value cy_35551 = c.fn->held_()[7];  const Value t69890 = listOf(c[0]); Value X_35563 = element(t69890, 0.0); Value Y_35564 = element(t69890, 1.0); Value big3_35565 = element(t69890, 2.0); Value n3_35566 = c[1]; 
double N8_35567 = 11.0; double L2_35568 = (((22.0 + (46.0 * Jmin(1.0, num(h4_35555)))) * num(big3_35565)) * num(g_35557)); Value ray_35569 = Value(array());
{ double i_35570 = 0.0;
for (; (i_35570 < N8_35567); (i_35570 = (i_35570 + 1.0))) {
{
double a2_35571 = ({ double t69896 = (({ double t69895 = i_35570; (t69895 + (0.7 * num(({ const Value t69892[] = {Value(({ double t69894 = ({ double t69893 = i_35570; (t69893 + (num(n3_35566) * 31.0)); }); (t69894 + (num(element(s2_35556, 5.0)) * 9.0)); }))}; call(G.rand_4065, undefined, t69892, uint32_t(1)); })))); }) / N8_35567); (t69896 * G.TAU62_4062); }); double l_35572 = (L2_35568 * (0.45 + (0.75 * num(({ const Value t69897[] = {Value(({ double t69899 = ({ double t69898 = (i_35570 * 3.0); (t69898 + (num(n3_35566) * 17.0)); }); (t69899 + (num(element(s2_35556, 4.0)) * 9.0)); }))}; call(G.rand_4065, undefined, t69897, uint32_t(1)); }))))); Value pts3_35573 = listed({listed({X_35563, Y_35564})});
{ double q2_35574 = 1.0;
for (; (q2_35574 < 5.0); (q2_35574 = (q2_35574 + 1.0))) {
(void)({ const Value t69901 = pts3_35573; ({ const Value t69902[] = {listed({add(X_35563, Value((({ double t69905 = (std::cos((a2_35571 + ((num(({ const Value t69903[] = {add(Value(({ double t69904 = (i_35570 * 7.0); (t69904 + q2_35574); })), n3_35566)}; call(G.rand_4065, undefined, t69903, uint32_t(1)); })) - 0.5) * 0.28))) * l_35572); (t69905 * q2_35574); }) / 4.0))), add(Y_35564, Value((({ double t69908 = (std::sin((a2_35571 + ((num(({ const Value t69906[] = {add(Value(({ double t69907 = (i_35570 * 9.0); (t69907 + q2_35574); })), n3_35566)}; call(G.rand_4065, undefined, t69906, uint32_t(1)); })) - 0.5) * 0.28))) * l_35572); (t69908 * q2_35574); }) / 4.0)))})}; invoke(t69901, NM(5), SITE(43034), t69902, uint32_t(1)); }); });
} }
(void)({ const Value t69909 = ray_35569; ({ const Value t69910[] = {pts3_35573}; invoke(t69909, NM(5), SITE(43035), t69910, uint32_t(1)); }); });
}
} }
for (Walk t69911(listed({listed({Value(0.12), TX(2549), Value(0.2)}), listed({Value(0.0), glue({TX(75), pale2_35559, TX(25), add(pale2_35559, Value(6.0)), TX(25), add(pale2_35559, Value(10.0)), TX(2550)}), Value(0.13)})})); t69911.next();) { const Value t69912 = listOf(t69911.now()); Value o_35575 = element(t69912, 0.0); Value c2_35576 = element(t69912, 1.0); Value W8_35577 = element(t69912, 2.0);
{
(void)({ const Value t69913 = c2_35576; set(x_35547, NM(140), t69913, SITE(43036)); t69913; });
(void)({ const double t69914 = Jmax(0.6, (num(W8_35577) * num(k_35549))); set(x_35547, NM(144), Value(t69914), SITE(43037)); t69914; });
(void)({ const Value t69915 = x_35547; invoke(t69915, NM(141), SITE(43038), nullptr, uint32_t(0)); });
for (Walk t69916(ray_35569); t69916.next();) { Value r_35578 = t69916.now();
(void)({ const Value t69917 = r_35578; ({ const Value t69918[] = {Value(function(w4459, "", 2, {x_35547, o_35575, cx_35550, k_35549, cy_35551}, 2))}; invoke(t69917, NM(12), SITE(43039), t69918, uint32_t(1)); }); });
}
{ double q2_35582 = 1.0;
for (; (q2_35582 < 4.0); (q2_35582 = (q2_35582 + 1.0))) {
{ double i_35583 = 0.0;
for (; (i_35583 < N8_35567); (i_35583 = (i_35583 + 1.0))) {
if (less(({ const Value t69921[] = {add(Value(({ double t69922 = (i_35583 * 13.0); (t69922 + (q2_35582 * 5.0)); })), n3_35566)}; call(G.rand_4065, undefined, t69921, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_35584 = ({ Value t69923 = element(ray_35569, i_35583); element(t69923, q2_35582); }); Value b_35585 = ({ Value t69924 = element(ray_35569, Jmod((i_35583 + 1.0), N8_35567)); element(t69924, q2_35582); });
(void)({ const Value t69925 = x_35547; ({ Arr* t69926 = array(1); spread(t69926, ({ Value t69927 = add(element(a2_35584, 0.0), o_35575); f4457(t69927, Value((num(element(a2_35584, 1.0)) - num(o_35575))), cx_35550, k_35549, cy_35551); })); const Value t69926r = invoke(t69925, NM(148), SITE(43040), t69926->a, uint32_t(t69926->n)); keep(t69926); t69926r; }); });
(void)({ const Value t69928 = x_35547; ({ Arr* t69929 = array(1); spread(t69929, ({ Value t69930 = add(element(b_35585, 0.0), o_35575); f4457(t69930, Value((num(element(b_35585, 1.0)) - num(o_35575))), cx_35550, k_35549, cy_35551); })); const Value t69929r = invoke(t69928, NM(147), SITE(43041), t69929->a, uint32_t(t69929->n)); keep(t69929); t69929r; }); });
}
}
} }
} }
(void)({ const Value t69931 = x_35547; invoke(t69931, NM(145), SITE(43042), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t69932 = glue({TX(75), pale2_35559, TX(25), add(pale2_35559, Value(6.0)), TX(25), add(pale2_35559, Value(10.0)), TX(1354)}); set(x_35547, NM(49), t69932, SITE(43043)); t69932; });
(void)({ const Value t69933 = x_35547; invoke(t69933, NM(141), SITE(43044), nullptr, uint32_t(0)); });
{ double i_35586 = 0.0;
for (; (i_35586 < N8_35567); (i_35586 = (i_35586 + 1.0))) {
{
Value r_35587 = element(element(ray_35569, i_35586), 1.0);
(void)({ const Value t69935 = x_35547; const Value t69936 = element(t69935, (truthy(i_35586) ? TX(89) : TX(90))); ({ Arr* t69937 = array(1); spread(t69937, ({ Value t69938 = add(X_35563, Value(((num(element(r_35587, 0.0)) - num(X_35563)) * 0.5))); f4457(t69938, add(Y_35564, Value(((num(element(r_35587, 1.0)) - num(Y_35564)) * 0.5))), cx_35550, k_35549, cy_35551); })); const Value t69937r = call(t69936, t69935, t69937->a, uint32_t(t69937->n)); keep(t69937); t69937r; }); });
}
} }
(void)({ const Value t69939 = x_35547; invoke(t69939, NM(143), SITE(43045), nullptr, uint32_t(0)); });
return undefined;
}
// function 135142
Value w4472(const Call& c) { (void)c;     Value g_35649 = c[0]; 
return lengthOf(get(g_35649, NM(1375), SITE(43114)), SITE(43115));
}
// function 143627
Value w4541(const Call& c) { (void)c;   const Value id_36059 = c.fn->held_()[0];  Value c2_36065 = c[0]; 
return Value(!equal(get(c2_36065, NM(1), SITE(43666)), id_36059));
}
// function 143554
Value w4616(const Call& c) { (void)c;     Value x2_36280 = c[0]; 
return get(x2_36280, NM(511), SITE(44321));
}
// pairOff 145873
Value f4780(Value s2_36811, Value e_36812, Value x_36813, Value y_36814) { Globals& G = *now_; 

return (truthy(get(({ const Value t73162[] = {f4781(x_36813, e_36812, s2_36811), f4781(y_36814, e_36812, s2_36811), made(SHAPE(754), {get(e_36812, NM(1955), SITE(45905)), get(e_36812, NM(59), SITE(45906))})}; call(G.decide_6247, undefined, t73162, uint32_t(3)); }), NM(239), SITE(45907))) ? x_36813 : y_36814);
}
// boots 148484
Value f4989(Value c2_37566, Value what_37567) { Globals& G = *now_; 
const Value t75499 = c2_37566; needObject(t75499); Value G15_37568 = get(t75499, NM(404), SITE(47959)); Value X_37569 = ({ const Value t75500[] = {get(G15_37568, NM(212), SITE(47960)), Value((num(get(G15_37568, NM(110), SITE(47961))) - 1.1)), add(get(G15_37568, NM(110), SITE(47962)), Value(1.1))}; call(G.clamp34_4618, undefined, t75500, uint32_t(3)); }); bool clu_37570 = equal(what_37567, TX(2572)); Value mx_37571 = add(X_37569, Value(0.98));
return made(SHAPE(809), {what_37567, listed({add(X_37569, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t75501 = get(c2_37566, NM(1340), SITE(47963)); truthy(t75501) ? t75501 : get(c2_37566, NM(889), SITE(47964)); }), what_37567})}), ({ Arr* t75502 = array(2); spread(t75502, ({ const Value t75503[] = {({ const Value t75504[] = {Value(0.05), Value(1.1)}; call(G.backs2_4609, undefined, t75504, uint32_t(2)); }), TX(3677), Value((-2.0))}; call(G.cue_4613, undefined, t75503, uint32_t(3)); })); spread(t75502, ({ const Value t75505[] = {({ const Value t75506[] = {Value(3.8), Value(4.9)}; call(G.backs2_4609, undefined, t75506, uint32_t(2)); }), TX(3677), Value((-2.0))}; call(G.cue_4613, undefined, t75505, uint32_t(3)); })); Value{t75502}; }), Value(function(w4990, "at", 1, {X_37569, c2_37566, mx_37571, G15_37568, Value(clu_37570)}, 0))});
}
// function 148499
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_37568 = c.fn->held_()[0];  Value p2_37577 = c[0]; 
return ({ const Value t75521[] = {p2_37577, made(SHAPE(807), {get(G15_37568, NM(98), SITE(47970)), Value(1.0)})}; call(G.gearbox_1356, undefined, t75521, uint32_t(2)); });
}
// function 149743
Value w5101(const Call& c) { (void)c;     Value q2_37989 = c[0]; 
return Value((num(q2_37989) * 0.8));
}
// function 149936
Value w5129(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38068 = c[0]; 
return ({ const Value t76849[] = {p3_38068, made(SHAPE(568), {TX(3818)})}; call(G.mug_1371, undefined, t76849, uint32_t(2)); });
}
// function 149947
Value w5132(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38071 = c[0]; 
(void)({ const Value t76861 = p2_38071; ({ const Value t76862[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t76861, NM(289), SITE(48647), t76862, uint32_t(3)); }); });
(void)({ const Value t76863 = p2_38071; ({ const Value t76864[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t76865[] = {TX(3910)}; call(dim10_37963, undefined, t76865, uint32_t(1)); }), G.INK12_4702, Value(0.03)}; invoke(t76863, NM(108), SITE(48648), t76864, uint32_t(7)); }); });
(void)({ const Value t76866 = p2_38071; ({ const Value t76867[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t76868[] = {TX(3911)}; call(dim10_37963, undefined, t76868, uint32_t(1)); }), G.INK12_4702, Value(0.02)}; invoke(t76866, NM(108), SITE(48649), t76867, uint32_t(7)); }); });
(void)({ const Value t76869 = p2_38071; ({ const Value t76870[] = {TX(3912), Value(0.26), Value(0.1), Value(0.07), ({ const Value t76871[] = {TX(3911)}; call(dim10_37963, undefined, t76871, uint32_t(1)); })}; invoke(t76869, NM(104), SITE(48650), t76870, uint32_t(5)); }); });
return undefined;
}
// at14 150552
Value f5152(Value id_38161, Value P14_38111) { 
return element(get(P14_38111, NM(6), SITE(48844)), id_38161);
}
// idle3 150919
Value f5198(Value t_38232, Value P14_38233, Value s2_38234) { 
Value l_38235 = listed({listed({TX(664), made(SHAPE(101), {TX(613), TX(4018)})}), listed({TX(915), made(SHAPE(101), {TX(4060), TX(3813)})}), listed({TX(752)}), listed({TX(978)}), listed({TX(51), made(SHAPE(98), {TX(771)})}), listed({TX(931)}), listed({TX(49), made(SHAPE(98), {TX(49)})})}); double q2_38236 = (num(t_38232) / 7.4); double i_38237 = std::floor(q2_38236); const Value t77471 = listOf(element(l_38235, ({ Value t77470 = add(Value((i_38237 * 3.0)), ({ const Value t77469 = get(s2_38234, NM(97), SITE(48975)); truthy(t77469) ? t77469 : Value(0.0); })); Jmod(num(t77470), num(lengthOf(l_38235, SITE(48976)))); }))); Value pose3_38238 = element(t77471, 0.0); Value o_38239 = element(t77471, 1.0);
return ({ Obj* t77472 = object(6); t77472->put(NM(889), TX(2726)); t77472->put(NM(0), get(P14_38233, NM(426), SITE(48977))); t77472->put(NM(95), pose3_38238); t77472->put(NM(104), Value(((q2_38236 - i_38237) * 7.4))); t77472->put(NM(96), Value(1.0)); copyInto(t77472, o_38239); Value{t77472}; });
}
Value w5198(const Call& c) { (void)c;  return Value(f5198(c[0], c[1], c[2])); }
// function 150930
Value w5201(const Call& c) { (void)c;   const Value p2_38250 = c.fn->held_()[0];  const Value t77499 = listOf(c[0]); Value a2_38251 = element(t77499, 0.0); Value b_38252 = element(t77499, 1.0); Value h4_38253 = element(t77499, 2.0); 
(void)({ const Value t77500 = p2_38250; ({ const Value t77501[] = {Value((num(b_38252) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_38251, Value(0.0)}; invoke(t77500, NM(108), SITE(49016), t77501, uint32_t(6)); }); });
(void)({ const Value t77502 = p2_38250; ({ const Value t77503[] = {b_38252, Value(0.15), Value(0.022), TX(4017), Value(0.0)}; invoke(t77502, NM(94), SITE(49017), t77503, uint32_t(5)); }); });
(void)({ const Value t77504 = p2_38250; ({ const Value t77505[] = {Value((num(b_38252) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_38253, Value(0.0)}; invoke(t77504, NM(108), SITE(49018), t77505, uint32_t(6)); }); });
return undefined;
}
// shedStar 151744
Value w5241(const Call& c) { Globals& G = *now_; (void)c;     const Value t77836 = c[0]; needObject(t77836); Value P14_38370 = get(t77836, NM(614), SITE(49163)); 
Value X_38371 = get(P14_38370, NM(110), SITE(49164)); double y02_38372 = 0.73; Value r_38373 = ({ const Value t77837[] = {TX(2620), add(X_38371, Value(1.3))}; construct(G.Way2_4614, t77837, uint32_t(2)); }); Value z_38374 = ({ const Value t77838[] = {TX(2639), Value((num(X_38371) - 1.2))}; construct(G.Way2_4614, t77838, uint32_t(2)); }); Value y_38375 = ({ const Value t77839[] = {TX(2726), Value((num(X_38371) - 2.7))}; construct(G.Way2_4614, t77839, uint32_t(2)); });
(void)({ const Value t77850 = ({ const Value t77848 = ({ const Value t77846 = ({ const Value t77844 = ({ const Value t77842 = ({ const Value t77840 = r_38373; ({ const Value t77841[] = {Value((-1.0))}; invoke(t77840, NM(625), SITE(49165), t77841, uint32_t(1)); }); }); ({ const Value t77843[] = {TX(752), Value(2.7)}; invoke(t77842, NM(902), SITE(49166), t77843, uint32_t(2)); }); }); ({ const Value t77845[] = {TX(3679), Value(1.2), made(SHAPE(840), {made(SHAPE(841), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t77844, NM(902), SITE(49167), t77845, uint32_t(3)); }); }); ({ const Value t77847[] = {TX(909), Value(9.0)}; invoke(t77846, NM(902), SITE(49168), t77847, uint32_t(2)); }); }); ({ const Value t77849[] = {TX(782), Value(9.0)}; invoke(t77848, NM(902), SITE(49169), t77849, uint32_t(2)); }); }); invoke(t77850, NM(65), SITE(49170), nullptr, uint32_t(0)); });
(void)({ const Value t77861 = ({ const Value t77859 = ({ const Value t77857 = ({ const Value t77855 = ({ const Value t77853 = ({ const Value t77851 = z_38374; ({ const Value t77852[] = {Value((-1.0))}; invoke(t77851, NM(625), SITE(49171), t77852, uint32_t(1)); }); }); ({ const Value t77854[] = {TX(48), Value(2.4)}; invoke(t77853, NM(902), SITE(49172), t77854, uint32_t(2)); }); }); ({ const Value t77856[] = {Value(1.0)}; invoke(t77855, NM(625), SITE(49173), t77856, uint32_t(1)); }); }); ({ const Value t77858[] = {TX(780), Value(2.2)}; invoke(t77857, NM(902), SITE(49174), t77858, uint32_t(2)); }); }); ({ const Value t77860[] = {TX(459), Value(40.0)}; invoke(t77859, NM(902), SITE(49175), t77860, uint32_t(2)); }); }); invoke(t77861, NM(65), SITE(49176), nullptr, uint32_t(0)); });
(void)({ const Value t77870 = ({ const Value t77868 = ({ const Value t77866 = ({ const Value t77864 = ({ const Value t77862 = y_38375; ({ const Value t77863[] = {Value((num(X_38371) - 1.95)), Value(0.9)}; invoke(t77862, NM(898), SITE(49177), t77863, uint32_t(2)); }); }); ({ const Value t77865[] = {Value(1.0)}; invoke(t77864, NM(625), SITE(49178), t77865, uint32_t(1)); }); }); ({ const Value t77867[] = {TX(752), Value(5.4)}; invoke(t77866, NM(902), SITE(49179), t77867, uint32_t(2)); }); }); ({ const Value t77869[] = {TX(4109), Value(40.0)}; invoke(t77868, NM(902), SITE(49180), t77869, uint32_t(2)); }); }); invoke(t77870, NM(65), SITE(49181), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5242, "view", 1, {X_38371, Value(y02_38372)}, 2)), listed({listed({Value(0.2), TX(2639), TX(4110)}), listed({Value(4.0), TX(2639), TX(4111)}), listed({Value(8.2), TX(2620), TX(4116)}), listed({Value(13.5), TX(2639), TX(4118)})}), listed({listed({Value(2.87), TX(616), Value(5.0)}), listed({Value(10.9), TX(976)})}), Value(function(w5243, "at", 1, {z_38374, r_38373, y_38375, X_38371, Value(y02_38372)}, 0))});
}
// function 152112
Value w5349(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38695 = c[0]; 
return ({ const Value t78423[] = {p2_38695, Value(0.5)}; call(G.sack_1418, undefined, t78423, uint32_t(2)); });
}
// at 152189
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38770 = c.fn->held_()[0]; const bool v_38769 = truthy(c.fn->held_()[1]); const Value d_38766 = c.fn->held_()[2]; const Value G15_38768 = c.fn->held_()[3];  Value t_38773 = c[0]; 
Value r_38774 = ({ Value t78545 = listed({listed({Value(0.0), add(X_38770, Value(0.95)), TX(48)}), listed({Value(3.6), add(X_38770, Value(0.95)), TX(3679)}), listed({Value(8.0), add(X_38770, Value(0.95)), TX(51)})}); f4980(t_38773, TX(2620), t78545, made(SHAPE(177), {Value((-1.0))})); }); Value z_38775 = ({ Value t78546 = listed({listed({Value(0.0), add(X_38770, Value(1.6)), TX(51)}), listed({Value((v_38769 ? 8.0 : 5.0)), add(X_38770, Value(1.6)), TX(48)}), listed({Value(9.0), add(X_38770, Value(1.6)), TX(1101)})}); f4980(t_38773, TX(2639), t78546, made(SHAPE(177), {Value((-1.0))})); }); Value y_38776 = made(SHAPE(878), {TX(2726), Value((num(X_38770) - 0.05)), Value(1.0), (less(t_38773, Value(9.0), 0) ? TX(931) : TX(51)), t_38773});
if (equal(get(d_38766, NM(117), SITE(49659)), TX(4125))) {
(void)({ const double t78547 = 1.0; set(r_38774, NM(642), Value(t78547), SITE(49660)); t78547; });
}
if (truthy(({ const Value t78548[] = {t_38773, Value(3.6), Value(8.0)}; call(G.on6_4774, undefined, t78548, uint32_t(3)); }))) {
{
(void)({ const Value t78549 = made(SHAPE(891), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_38774, NM(614), t78549, SITE(49661)); t78549; });
}
}
return ({ Obj* t78550 = object(3); copyInto(t78550, ({ const Value t78551[] = {d_38766, G15_38768, t_38773}; call(G.dead_4801, undefined, t78551, uint32_t(3)); })); t78550->put(NM(2084), listed({z_38775, r_38774, y_38776})); t78550->put(NM(336), listed({Value(function(w5377, "", 1, {t_38773, X_38770, Value(v_38769)}, 2))})); Value{t78550}; });
}
// hoisting 152615
Value f5455(Value c2_39103, Value G15_39104, Value y_39105, double dx_39106, double pump_39107) { Globals& G = *now_; 
const Value t79207 = ({ const Value t79206[] = {G15_39104}; call(G.arch3_4840, undefined, t79206, uint32_t(1)); }); needObject(t79207); Value d_39108 = get(t79207, NM(766), SITE(50053)); Value post2_39109 = get(t79207, NM(861), SITE(50054)); Value out8_39110 = get(t79207, NM(904), SITE(50055)); Value hook_39111 = add(add(y_39105, get(G15_39104, NM(186), SITE(50056))), Value(0.2)); double arm3_39112 = std::asin(num(({ const Value t79208[] = {Value(((num(add(hook_39111, Value(0.1))) - 1.42) / Jmax(num(out8_39110), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp40_4828, undefined, t79208, uint32_t(3)); }))); double L2_39113 = ((num(out8_39110) / std::cos(arm3_39112)) - 0.2); Value X_39114 = add(post2_39109, Value((num(d_39108) * dx_39106)));
return made(SHAPE(931), {X_39114, d_39108, Value(function(w5456, "draw", 2, {X_39114, Value(arm3_39112), Value(L2_39113), Value(pump_39107), y_39105, G15_39104, d_39108, out8_39110}, 2)), Value((num(X_39114) - (num(d_39108) * num(out8_39110))))});
}
// function 155101
Value w5538(const Call& c) { (void)c;   const Value cx_39453 = c.fn->held_()[0]; const Value cy_39454 = c.fn->held_()[1];  Value a2_39460 = c[0]; Value r_39461 = c[1]; 
return listed({add(cx_39453, Value((std::cos(num(a2_39460)) * num(r_39461)))), add(cy_39454, Value((std::sin(num(a2_39460)) * num(r_39461))))});
}
// function 155408
Value w5578(const Call& c) { (void)c;   const Value q3_39645 = c.fn->held_()[0];  Value o2_39646 = c[0]; 
return Value(({ Value t80187 = get(o2_39646, NM(1), SITE(50735)); equal(t80187, get(q3_39645, NM(1), SITE(50736))); }));
}
// dx 155471
double f5593(Value t_39689, double stop2_39684) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t80231[] = {Value((num(t_39689) / stop2_39684))}; call(G.clamp44_4939, undefined, t80231, uint32_t(1)); }))), 2.0));
}
// line 229
Value w5767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(53152)))) {
return undefined;
}
Value G15_40225 = get(self, NM(1287), SITE(53153)); Value n3_40226 = lengthOf(G15_40225, SITE(53154));
if (less(n3_40226, Value(3.0), 1)) {
{
Value s2_40228 = ({ const Value t82470 = G15_40225; ({ const Value t82471[] = {Value(function(w5768, "", 2, {}, 2)), Value(0.0)}; invoke(t82470, NM(478), SITE(53155), t82471, uint32_t(2)); }); });
Value at14_40229 = undefined; Value chip3_40230 = Value(object());
{ try {
(void)(at14_40229 = ({ const Value t82473 = self; invoke(t82473, NM(499), SITE(53156), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t82472) { (void)t82472; 
} }
{ try {
const Value t82476 = ({ const Value t82475 = self; invoke(t82475, NM(2334), SITE(53157), nullptr, uint32_t(0)); }); needObject(t82476); Value F6_40233 = get(t82476, NM(255), SITE(53158)); Value A3_40234 = get(t82476, NM(1369), SITE(53159)); Value ride4_40235 = get(t82476, NM(1453), SITE(53160)); Value pace5_40236 = get(t82476, NM(460), SITE(53161));
double tex2_40237 = 0.0;
if (truthy(F6_40233)) {
for (Walk t82477(({ const Value t82478 = get(F6_40233, NM(1302), SITE(53162)); invoke(t82478, NM(1277), SITE(53163), nullptr, uint32_t(0)); })); t82477.next();) { Value q2_40238 = t82477.now();
(void)(tex2_40237 = ({ double t82481 = tex2_40237; (t82481 + ({ double t82480 = (({ Value t82479 = get(q2_40238, NM(747), SITE(53164)); (num(t82479) * num(get(q2_40238, NM(186), SITE(53165)))); }) * 4.0); (t82480 * (truthy(get(q2_40238, NM(2373), SITE(53166))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_40230 = made(SHAPE(1024), {({ const Value t82482[] = {({ const Value t82483 = pace5_40236; !t82483.none() ? t82483 : Value(0.0); })}; call(G.r1_9, undefined, t82482, uint32_t(1)); }), (truthy(({ Value t82486; t82486 = ({ const Value t82487 = F6_40233; if (t82487.none()) goto L82485; get(t82487, NM(2086), SITE(53177)); }); L82485: t82486; })) ? listed({get(get(F6_40233, NM(609), SITE(53167)), NM(51), SITE(53168)), get(get(F6_40233, NM(609), SITE(53169)), NM(344), SITE(53170)), get(get(F6_40233, NM(2363), SITE(53171)), NM(2374), SITE(53172)), get(get(F6_40233, NM(2363), SITE(53173)), NM(150), SITE(53174)), get(get(F6_40233, NM(1302), SITE(53175)), NM(160), SITE(53176)), ({ const Value t82484[] = {Value((tex2_40237 / 1000000.0))}; call(G.r1_9, undefined, t82484, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_40234) ? listed({get(get(A3_40234, NM(609), SITE(53178)), NM(51), SITE(53179)), get(get(A3_40234, NM(609), SITE(53180)), NM(344), SITE(53181)), get(get(A3_40234, NM(286), SITE(53182)), NM(2375), SITE(53183)), lengthOf(get(get(A3_40234, NM(1740), SITE(53184)), NM(529), SITE(53185)), SITE(53186)), get(get(get(A3_40234, NM(1740), SITE(53187)), NM(94), SITE(53188)), NM(160), SITE(53189)), get(get(get(A3_40234, NM(1740), SITE(53190)), NM(1375), SITE(53191)), NM(160), SITE(53192)), ({ const Value t82488[] = {Value((num(({ const Value t82489 = get(get(A3_40234, NM(286), SITE(53193)), NM(2376), SITE(53194)); truthy(t82489) ? t82489 : Value(0.0); })) / 1000000.0))}; call(G.r1_9, undefined, t82488, uint32_t(1)); }), Value((truthy(({ Value t82491; t82491 = ({ const Value t82492 = ride4_40235; if (t82492.none()) goto L82490; get(t82492, NM(2300), SITE(53195)); }); L82490: t82491; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t82474) { (void)t82474; 
} }
(void)({ const Value t82493 = self; ({ const Value t82494[] = {({ Obj* t82495 = object(15); t82495->put(NM(117), TX(4208)); t82495->put(NM(6), at14_40229); t82495->put(NM(2377), ({ const Value t82496[] = {Value(((num(n3_40226) / num(s2_40228)) * 1000.0))}; call(G.r1_9, undefined, t82496, uint32_t(1)); })); t82495->put(NM(1624), lengthOf(({ const Value t82497 = G15_40225; ({ const Value t82498[] = {Value(function(w5769, "", 1, {}, 2))}; invoke(t82497, NM(4), SITE(53196), t82498, uint32_t(1)); }); }), SITE(53197))); t82495->put(NM(97), n3_40226); t82495->put(NM(167), ({ const Value t82499 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t82500[] = {Value(function(w5770, "", 3, {G15_40225}, 2))}; invoke(t82499, NM(41), SITE(53198), t82500, uint32_t(1)); }); })); t82495->put(NM(260), Value(Jround(num(({ const Value t82501 = global(NM(39), SITE(53199)); ({ Arr* t82502 = array(1); spread(t82502, G15_40225); const Value t82502r = invoke(t82501, NM(260), SITE(53200), t82502->a, uint32_t(t82502->n)); keep(t82502); t82502r; }); }))))); t82495->put(NM(74), listed({({ const Value t82503[] = {get(self, NM(74), SITE(53201)), Value(0.5)}; call(G.mid_10, undefined, t82503, uint32_t(2)); }), ({ const Value t82504[] = {get(self, NM(74), SITE(53202)), Value(0.95)}; call(G.mid_10, undefined, t82504, uint32_t(2)); }), ({ const Value t82505[] = {get(self, NM(74), SITE(53203)), Value(1.0)}; call(G.mid_10, undefined, t82505, uint32_t(2)); })})); t82495->put(NM(511), ({ const Value t82506 = global(NM(2), SITE(53204)); ({ const Value t82507[] = {({ const Value t82510 = ({ const Value t82508 = global(NM(2), SITE(53205)); ({ const Value t82509[] = {get(self, NM(511), SITE(53206))}; invoke(t82508, NM(3), SITE(53207), t82509, uint32_t(1)); }); }); ({ const Value t82511[] = {Value(function(w5772, "", 1, {self}, 2))}; invoke(t82510, NM(41), SITE(53208), t82511, uint32_t(1)); }); })}; invoke(t82506, NM(1065), SITE(53209), t82507, uint32_t(1)); }); })); t82495->put(NM(2325), (truthy(lengthOf(get(self, NM(2325), SITE(53212)), SITE(53213))) ? listed({({ const Value t82512[] = {get(self, NM(2325), SITE(53210)), Value(0.5)}; call(G.mid_10, undefined, t82512, uint32_t(2)); }), ({ const Value t82513[] = {get(self, NM(2325), SITE(53211)), Value(1.0)}; call(G.mid_10, undefined, t82513, uint32_t(2)); })}) : Value(0.0))); t82495->put(NM(1367), get(self, NM(1367), SITE(53214))); t82495->put(NM(616), ({ const Value t82514[] = {Value((num(get(self, NM(616), SITE(53215))) / 1000000.0))}; call(G.r1_9, undefined, t82514, uint32_t(1)); })); t82495->put(NM(2326), get(self, NM(2326), SITE(53216))); t82495->put(NM(503), get(self, NM(503), SITE(53217))); copyInto(t82495, chip3_40230); Value{t82495}; })}; invoke(t82493, NM(5), SITE(53218), t82494, uint32_t(1)); }); });
}
}
Value held6_40227 = get(self, NM(1426), SITE(53219));
(void)({ const Value t82515 = self; invoke(t82515, NM(161), SITE(53220), nullptr, uint32_t(0)); });
(void)({ const Value t82516 = held6_40227; set(self, NM(1426), t82516, SITE(53221)); t82516; });
return undefined;
}
// soilOf 593
Value w5816(const Call& c) { Globals& G = *now_; (void)c;     Value land_40365 = c[0]; Value R3_40366 = c[1]; 
return ({ const Value t82782 = ({ const Value t82781 = get(R3_40366, NM(1269), SITE(53421)); truthy(t82781) ? t82781 : ({ Value t82778; t82778 = ({ const Value t82780 = ({ Value t82779 = G.DIRT_58; element(t82779, get(land_40365, NM(1), SITE(53422))); }); if (t82780.none()) goto L82777; get(t82780, NM(156), SITE(53423)); }); L82777: t82778; }); }); truthy(t82782) ? t82782 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// streak 611
Value w5819(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40373 = c[0]; Value l_40374 = c[1]; Value e_40375 = c[2]; Value n3_40376 = c[3]; 
return (less(l_40374, n3_40376, 0) ? add(Value(({ double t82791 = G.OURS_33; (t82791 + ({ double t82790 = G.LANE_32; (t82790 * Jmin(num(l_40374), (num(get(q2_40373, NM(97), SITE(53429))) - 1.0))); })); })), e_40375) : add(({ Value t82795 = ({ const Value t82792[] = {q2_40373}; call(G.base_39, undefined, t82792, uint32_t(1)); }); add(t82795, Value(({ double t82794 = G.LANE_32; (t82794 * ({ double t82793 = (num(l_40374) - num(n3_40376)); Jmin(t82793, Jmax(0.0, (num(get(q2_40373, NM(200), SITE(53430))) - 1.0))); })); }))); }), e_40375));
}
// function 1863
Value w5948(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_41099 = num(c.fn->held_()[0]); const Value x_41096 = c.fn->held_()[1]; const double cnt_41103 = num(c.fn->held_()[2]); const double W8_41102 = num(c.fn->held_()[3]); const double dx_41104 = num(c.fn->held_()[4]); const Value t_41095 = c.fn->held_()[5]; const Value w_41097 = c.fn->held_()[6];  const Value t84403 = listOf(c[0]); Value k_41109 = element(t84403, 0.0); Value top2_41110 = element(t84403, 2.0); Value col_41111 = element(t84403, 3.0); Value low9_41112 = element(t84403, 4.0); Value mul_41113 = element(t84403, 5.0); Value unit3_41114 = element(t84403, 6.0); Value t84404 = element(t84403, 7.0); if (t84404.undef()) t84404 = Value(0.0); Value plus2_41115 = t84404; Value dec_41116 = element(t84403, 8.0); Value q2_41117 = c[1]; 
double y02_41118 = ((num(add(q2_41117, Value(1.0))) * lh_41099) - 4.0); double H6_41119 = (lh_41099 - 9.0); Value B12_41120 = element(get(self, NM(2449), SITE(54884)), k_41109);
(void)({ const Value t84405 = col_41111; set(x_41096, NM(140), t84405, SITE(54885)); t84405; });
(void)({ const double t84406 = 1.5; set(x_41096, NM(144), Value(t84406), SITE(54886)); t84406; });
(void)({ const Value t84407 = TX(72); set(x_41096, NM(138), t84407, SITE(54887)); t84407; });
(void)({ const Value t84408 = x_41096; invoke(t84408, NM(141), SITE(54888), nullptr, uint32_t(0)); });
{ double j_41123 = 0.0;
for (; (j_41123 < cnt_41103); (j_41123 = (j_41123 + 1.0))) {
{
Value v2_41124 = element(B12_41120, ({ double t84411 = ({ double t84410 = (num(get(self, NM(92), SITE(54889))) - cnt_41103); (t84410 + j_41123); }); Jmod(t84411, num(get(self, NM(97), SITE(54890)))); })); double px3_41125 = (W8_41102 - (((cnt_41103 - 1.0) - j_41123) * dx_41104)); double py2_41126 = (y02_41118 - (num(({ const Value t84412[] = {Value(({ double t84413 = (num(v2_41124) - num(low9_41112)); (t84413 / (num(top2_41110) - num(low9_41112))); }))}; call(G.clamp2_117, undefined, t84412, uint32_t(1)); })) * H6_41119));
if (truthy(j_41123)) { (void)({ const Value t84414 = x_41096; ({ const Value t84415[] = {Value(px3_41125), Value(py2_41126)}; invoke(t84414, NM(147), SITE(54891), t84415, uint32_t(2)); }); });
 } else { (void)({ const Value t84416 = x_41096; ({ const Value t84417[] = {Value(px3_41125), Value(py2_41126)}; invoke(t84416, NM(148), SITE(54892), t84417, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t84418 = x_41096; invoke(t84418, NM(145), SITE(54893), nullptr, uint32_t(0)); });
Value v_41121 = ({ const Value t84419 = element(t_41095, k_41109); !t84419.none() ? t84419 : Value(0.0); });
(void)({ const Value t84420 = col_41111; set(x_41096, NM(49), t84420, SITE(54894)); t84420; });
(void)({ const Value t84421 = x_41096; invoke(t84421, NM(141), SITE(54895), nullptr, uint32_t(0)); });
(void)({ const Value t84422 = x_41096; ({ const Value t84423[] = {Value(W8_41102), Value((y02_41118 - (num(({ const Value t84424[] = {Value(({ double t84425 = (num(v_41121) - num(low9_41112)); (t84425 / (num(top2_41110) - num(low9_41112))); }))}; call(G.clamp2_117, undefined, t84424, uint32_t(1)); })) * H6_41119))), Value(2.6), Value(0.0), Value(G.TAU2_116)}; invoke(t84422, NM(158), SITE(54896), t84423, uint32_t(5)); }); });
(void)({ const Value t84426 = x_41096; invoke(t84426, NM(143), SITE(54897), nullptr, uint32_t(0)); });
Value D9_41122 = ({ const Value t84427 = dec_41116; !t84427.none() ? t84427 : Value((equal(k_41109, TX(1346)) ? 2.0 : 0.0)); });
(void)({ Value t84432 = ({ const Value t84428[] = {({ const Value t84429 = get(self, NM(737), SITE(54898)); ({ const Value t84430[] = {k_41109, add(Value((num(v_41121) * num(mul_41113))), plus2_41115), Value(((num(top2_41110) - num(low9_41112)) * num(mul_41113))), D9_41122}; invoke(t84429, NM(6), SITE(54899), t84430, uint32_t(4)); }); }), D9_41122}; call(G.fix_115, undefined, t84428, uint32_t(2)); }); double t84433 = (num(w_41097) - 2.0); double t84434 = ((num(q2_41117) * lh_41099) + Jmin((lh_41099 - 4.0), 32.0)); Value t84435 = ({ const Value t84431[] = {Value(16.0), Value(600.0)}; call(G.F_114, undefined, t84431, uint32_t(2)); }); f19(x_41096, t84432, Value(t84433), Value(t84434), t84435, get(G.C_113, NM(60), SITE(54900)), undefined); });
if ((lh_41099 > 52.0)) {
(void)({ const Value t84436[] = {x_41096, unit3_41114, Value((num(w_41097) - 2.0)), Value(((num(q2_41117) * lh_41099) + 45.0)), Value(11.0), get(G.C_113, NM(218), SITE(54901)), TX(32)}; call(G.label_133, undefined, t84436, uint32_t(7)); });
}
return undefined;
}
// live 2429
Value w6014(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value num22_41251 = c.fn->held_()[4]; const Value DIN3_41254 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41464 = c[0]; Value S37_41465 = c[1]; Value D9_41466 = c[2]; Value v_41467 = c[3]; 
Value t_41468 = get(v_41467, NM(104), SITE(55442)); Value R3_41469 = TX(4991);
(void)({ const Value t85251 = p_41464; ({ const Value t85252[] = {element(get(self, NM(90), SITE(55443)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t85253[] = {t_41468, D9_41466}; call(fuel2_41248, undefined, t85253, uint32_t(2)); }), R3_41469}; invoke(t85251, NM(2470), SITE(55444), t85252, uint32_t(7)); }); });
(void)({ const Value t85254 = p_41464; ({ const Value t85255[] = {element(get(self, NM(90), SITE(55445)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t85256[] = {t_41468}; call(water5_41247, undefined, t85256, uint32_t(1)); }), R3_41469}; invoke(t85254, NM(2470), SITE(55446), t85255, uint32_t(7)); }); });
Value a2_41470 = ({ const Value t85257[] = {Value((218.0 - (76.0 * num(({ const Value t85258[] = {Value(((num(({ const Value t85259 = get(t_41468, NM(2212), SITE(55447)); !t85259.none() ? t85259 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp51_41244, undefined, t85258, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85257, uint32_t(1)); }); double c2_41471 = std::cos(num(a2_41470)); double s2_41472 = std::sin(num(a2_41470));
(void)({ const Value t85260 = p_41464; ({ const Value t85261[] = {R3_41469, Value(2.4), Value((60.0 + (c2_41471 * 55.0))), Value(((-14.0) + (s2_41472 * 55.0))), Value((60.0 + (c2_41471 * 42.0))), Value(((-14.0) + (s2_41472 * 42.0)))}; invoke(t85260, NM(204), SITE(55448), t85261, uint32_t(6)); }); });
(void)({ const Value t85262[] = {p_41464, get(v_41467, NM(879), SITE(55449)), Value((-60.0)), Value(17.5), Value(17.0), TX(4979), Value(48.0)}; call(num22_41251, undefined, t85262, uint32_t(7)); });
(void)({ const Value t85263 = p_41464; ({ const Value t85264[] = {get(v_41467, NM(57), SITE(55450)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t85265 = v_41467; ({ const Value t85266[] = {TX(4979), TX(4992)}; invoke(t85265, NM(205), SITE(55451), t85266, uint32_t(2)); }); }), ({ Obj* t85267 = object(2); copyInto(t85267, DIN3_41254); t85267->put(NM(2435), Value(18.0)); Value{t85267}; })}; invoke(t85263, NM(2464), SITE(55452), t85264, uint32_t(6)); }); });
(void)({ const Value t85268 = p_41464; ({ const Value t85269[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(4889), ({ const Value t85270 = get(v_41467, NM(81), SITE(55453)); !truthy(t85270) ? t85270 : Value(!truthy(get(t_41468, NM(2211), SITE(55454)))); }), TX(4890)}; invoke(t85268, NM(225), SITE(55455), t85269, uint32_t(6)); }); });
for (Walk t85271(listed({listed({Value((-60.0)), ({ const Value t85273[] = {Value(((-128.0) + (256.0 * num(f5984(v_41467, f5980(D9_41466), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85273, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t85274 = p_41464; ({ const Value t85275[] = {S37_41465, get(v_41467, NM(28), SITE(55456))}; invoke(t85274, NM(1369), SITE(55457), t85275, uint32_t(2)); }); })})})); t85271.next();) { const Value t85272 = listOf(t85271.now()); Value x_41473 = element(t85272, 0.0); Value w_41474 = element(t85272, 1.0);
{
(void)({ const Value t85276 = p_41464; ({ const Value t85277[] = {x_41473, Value((-14.0)), w_41474, TX(924), Value(52.0), Value(3.0), R3_41469, Value(0.0)}; invoke(t85276, NM(527), SITE(55458), t85277, uint32_t(8)); }); });
(void)({ const Value t85278 = p_41464; ({ const Value t85279[] = {x_41473, Value((-14.0)), Value(10.5), TX(4993)}; invoke(t85278, NM(215), SITE(55459), t85279, uint32_t(4)); }); });
(void)({ const Value t85280 = p_41464; ({ const Value t85281[] = {x_41473, Value((-14.0)), Value(10.5), Value(1.0), TX(4994)}; invoke(t85280, NM(313), SITE(55460), t85281, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3523
Value w6099(const Call& c) { (void)c;     Value q2_42098 = c[0]; 
return listed({element(q2_42098, 0.0), element(q2_42098, 1.0), add(element(q2_42098, 5.0), Value(2.0))});
}
// line 4951
Value w6181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_42693 = c[0]; Value w_42694 = c[1]; Value q2_42695 = restArgs(c, 2); 
Value x_42696 = get(self, NM(0), SITE(57098));
(void)({ const Value t88088 = c2_42693; set(x_42696, NM(140), t88088, SITE(57099)); t88088; });
(void)({ const Value t88089 = w_42694; set(x_42696, NM(144), t88089, SITE(57100)); t88089; });
(void)({ const Value t88090 = x_42696; invoke(t88090, NM(141), SITE(57101), nullptr, uint32_t(0)); });
(void)({ const Value t88091 = x_42696; ({ const Value t88092[] = {element(q2_42695, 0.0), element(q2_42695, 1.0)}; invoke(t88091, NM(148), SITE(57102), t88092, uint32_t(2)); }); });
{ double i_42697 = 2.0;
for (; ({ double t88094 = i_42697; less(Value(t88094), lengthOf(q2_42695, SITE(57103)), 0); }); (void)(i_42697 = (i_42697 + 2.0))) {
(void)({ const Value t88095 = x_42696; ({ const Value t88096[] = {element(q2_42695, i_42697), element(q2_42695, (i_42697 + 1.0))}; invoke(t88095, NM(147), SITE(57104), t88096, uint32_t(2)); }); });
} }
(void)({ const Value t88097 = x_42696; invoke(t88097, NM(145), SITE(57105), nullptr, uint32_t(0)); });
return undefined;
}
// back 6005
Value w6275(const Call& c) { Globals& G = *now_; (void)c;     Value p_43211 = c[0]; Value S37_43212 = c[1]; 
Value x_43213 = get(p_43211, NM(0), SITE(58101));
(void)({ const Value t89668 = TX(4914); set(x_43213, NM(49), t89668, SITE(58102)); t89668; });
(void)({ const Value t89669 = TX(5695); set(x_43213, NM(140), t89669, SITE(58103)); t89669; });
(void)({ const double t89670 = 1.6; set(x_43213, NM(144), Value(t89670), SITE(58104)); t89670; });
for (Walk t89671(listed({Value(1.0), Value(0.0)})); t89671.next();) { Value w_43214 = t89671.now();
{
(void)({ const Value t89672 = x_43213; invoke(t89672, NM(141), SITE(58105), nullptr, uint32_t(0)); });
for (Walk t89673(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t89673.next();) { const Value t89674 = listOf(t89673.now()); Value a2_43215 = element(t89674, 0.0); Value b_43216 = element(t89674, 1.0);
{
(void)({ const Value t89675 = x_43213; ({ const Value t89676[] = {Value(((num(a2_43215) * 78.0) + 20.0)), Value((num(b_43216) * 78.0))}; invoke(t89675, NM(148), SITE(58106), t89676, uint32_t(2)); }); });
(void)({ const Value t89677 = x_43213; ({ const Value t89678[] = {Value((num(a2_43215) * 78.0)), Value((num(b_43216) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU3_168)}; invoke(t89677, NM(158), SITE(58107), t89678, uint32_t(5)); }); });
}
}
if (truthy(w_43214)) { (void)({ const Value t89679 = x_43213; invoke(t89679, NM(145), SITE(58108), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t89680 = x_43213; invoke(t89680, NM(143), SITE(58109), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t89681 = p_43211; ({ const Value t89682[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(4914)}; invoke(t89681, NM(215), SITE(58110), t89682, uint32_t(4)); }); });
(void)({ const Value t89683 = p_43211; ({ const Value t89684[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(5695)}; invoke(t89683, NM(313), SITE(58111), t89684, uint32_t(5)); }); });
(void)({ const Value t89685 = p_43211; ({ const Value t89686[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(4914)}; invoke(t89685, NM(235), SITE(58112), t89686, uint32_t(5)); }); });
for (Walk t89687(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t89687.next();) { const Value t89688 = listOf(t89687.now()); Value a2_43217 = element(t89688, 0.0); Value b_43218 = element(t89688, 1.0);
(void)({ const Value t89689 = p_43211; ({ const Value t89690[] = {Value((num(a2_43217) * 80.0)), Value((num(b_43218) * 80.0)), Value(7.5), Value((((num(a2_43217) * num(b_43218)) * 0.9) + 0.2))}; invoke(t89689, NM(2479), SITE(58113), t89690, uint32_t(4)); }); });
}
(void)({ const Value t89691 = p_43211; ({ const Value t89692[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(4904)}; invoke(t89691, NM(215), SITE(58114), t89692, uint32_t(4)); }); });
(void)({ const Value t89693 = p_43211; ({ const Value t89694[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(4819)}; invoke(t89693, NM(313), SITE(58115), t89694, uint32_t(5)); }); });
(void)({ const Value t89695 = p_43211; ({ const Value t89696[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(5696), TX(5613)}; invoke(t89695, NM(661), SITE(58116), t89696, uint32_t(5)); }); });
(void)({ const Value t89697 = p_43211; ({ const Value t89698[] = {S37_43212, Value(75.0), made(SHAPE(1129), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(5697), TX(5697), TX(5698)}), Value((truthy(get(S37_43212, NM(417), SITE(58117))) ? 800.0 : 0.0))})}; invoke(t89697, NM(2465), SITE(58118), t89698, uint32_t(3)); }); });
(void)({ const Value t89699 = p_43211; ({ const Value t89700[] = {S37_43212, Value(43.0), Value(18.5), TX(5697), made(SHAPE(1130), {G.RAF_186, Value((truthy(get(S37_43212, NM(417), SITE(58119))) ? 500.0 : 0.0))})}; invoke(t89699, NM(2466), SITE(58120), t89700, uint32_t(5)); }); });
(void)({ const Value t89701 = p_43211; ({ const Value t89702[] = {TX(5683), Value(0.0), Value((-28.0)), Value(9.6), TX(5697), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89701, NM(60), SITE(58121), t89702, uint32_t(6)); }); });
(void)({ const Value t89703 = p_43211; ({ const Value t89704[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4299), TX(1556)}; invoke(t89703, NM(212), SITE(58122), t89704, uint32_t(7)); }); });
return undefined;
}
// pos 6430
Value w6309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43401 = c[0]; Value r_43402 = c[1]; 
Value f3_43403 = ({ const Value t90255[] = {Value((num(r_43402) / num(get(S37_43401, NM(260), SITE(58473)))))}; call(G.clamp3_169, undefined, t90255, uint32_t(1)); });
return listed({add(({ const Value t90256 = self; ({ const Value t90257[] = {f3_43403}; invoke(t90256, NM(90), SITE(58474), t90257, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t90258 = self; ({ const Value t90259[] = {f3_43403}; invoke(t90258, NM(207), SITE(58475), t90259, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// run 8569
Value w6451(const Call& c) { (void)c;     Value K_44020 = c[0]; Value way2_44021 = c[1]; Value v_44022 = c[2]; Value ph_44023 = c[3]; Value dir_44024 = c[4]; 
return Value((num(dir_44024) * ({ double t91809 = Jmod(num(add(Value(Jmod(({ double t91808 = (num(get(K_44020, NM(105), SITE(59655))) * num(v_44022)); (t91808 + (num(ph_44023) * num(way2_44021))); }), num(way2_44021))), way2_44021)), num(way2_44021)); (t91809 - (num(way2_44021) / 2.0)); })));
}
// function 10728
Value w6631(const Call& c) { (void)c;   const Value K_44942 = c.fn->held_()[0]; const Value z_44944 = c.fn->held_()[1];  Value X12_44947 = c[0]; 
return ({ const Value t93933 = get(K_44942, NM(63), SITE(61089)); ({ const Value t93934[] = {X12_44947, z_44944}; invoke(t93933, NM(6), SITE(61090), t93934, uint32_t(2)); }); });
}
// hospice 11451
Value w6676(const Call& c) { Globals& G = *now_; (void)c;     Value K_45257 = c[0]; Value i_45258 = c[1]; Value T4_45259 = c[2]; 
const Value t94722 = K_45257; needObject(t94722); Value c2_45260 = get(t94722, NM(110), SITE(61613)); Value css11_45261 = get(t94722, NM(198), SITE(61614)); Value L2_45262 = get(t94722, NM(154), SITE(61615)); const Value t94723 = T4_45259; needObject(t94723); Value m3_45263 = get(t94723, NM(200), SITE(61616)); Value X_45264 = get(t94723, NM(90), SITE(61617)); Value y_45265 = get(t94723, NM(33), SITE(61618)); Value mat5_45266 = ({ const Value t94724[] = {K_45257}; call(G.near2_427, undefined, t94724, uint32_t(1)); }); double nw_45267 = (6.0 + Jmod(num(get(i_45258, NM(86), SITE(61619))), 4.0)); double nf_45268 = (2.0 + Jmod(double(i32(num(get(i_45258, NM(86), SITE(61620)))) >> (u32(2.0) & 31)), 3.0)); double w_45269 = (1.0 + (nw_45267 * 2.9)); double H0_45270 = (0.4 + (nf_45268 * 2.6)); double form_45271 = Jmod(double(i32(num(get(i_45258, NM(86), SITE(61621)))) >> (u32(4.0) & 31)), 3.0); Value side7_45272 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form_45271); Value shut3_45273 = ({ Value t94725 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t94725, Jmod(double(i32(num(get(i_45258, NM(86), SITE(61622)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t94726 = get(K_45257, NM(205), SITE(61623)); set(c2_45260, NM(140), t94726, SITE(61624)); t94726; });
(void)({ const double t94727 = 1.0; set(c2_45260, NM(144), Value(t94727), SITE(61625)); t94727; });

(void)({ Value t94730 = ((form_45271 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_45270)}), listed({Value((w_45269 / 2.0)), Value((H0_45270 + (w_45269 * 0.2)))}), listed({Value(w_45269), Value(H0_45270)}), listed({Value(w_45269), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_45270)}), listed({Value(w_45269), Value(H0_45270)}), listed({Value(w_45269), Value(0.0)})})); f6677(t94730, ({ const Value t94728[] = {({ Value t94729 = G.PLASTER_424; element(t94729, Jmod(num(get(i_45258, NM(86), SITE(61626))), 4.0)); })}; call(mat5_45266, undefined, t94728, uint32_t(1)); }), c2_45260, X_45264, m3_45263, y_45265); });
(void)({ Value t94733 = ((form_45271 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_45270 - 0.6))}), listed({Value((w_45269 / 2.0)), Value(((H0_45270 + (w_45269 * 0.2)) + 0.5))}), listed({Value((w_45269 + 1.0)), Value((H0_45270 - 0.6))}), listed({Value((w_45269 / 2.0)), Value(((H0_45270 + (w_45269 * 0.2)) - 0.5))})}) : ((form_45271 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_45270 - 0.2))}), listed({Value(0.6), Value((H0_45270 + 2.6))}), listed({Value(2.4), Value((H0_45270 + 4.0))}), listed({Value((w_45269 - 2.4)), Value((H0_45270 + 4.0))}), listed({Value((w_45269 - 0.6)), Value((H0_45270 + 2.6))}), listed({Value((w_45269 + 0.5)), Value((H0_45270 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_45270 - 0.2))}), listed({Value(1.6), Value((H0_45270 + 3.4))}), listed({Value((w_45269 - 1.6)), Value((H0_45270 + 3.4))}), listed({Value((w_45269 + 0.8)), Value((H0_45270 - 0.2))})}))); f6677(t94733, (less(get(K_45257, NM(307), SITE(61627)), Value(0.3), 1) ? ({ const Value t94731[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_45266, undefined, t94731, uint32_t(1)); }) : ({ const Value t94732[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_45266, undefined, t94732, uint32_t(1)); })), c2_45260, X_45264, m3_45263, y_45265); });
(void)({ Value t94735 = listed({listed({Value(w_45269), Value(0.0)}), listed({Value(w_45269), Value(3.2)}), listed({Value((w_45269 + 7.0)), Value(3.2)}), listed({Value((w_45269 + 7.0)), Value(0.0)})}); f6677(t94735, ({ const Value t94734[] = {side7_45272}; call(mat5_45266, undefined, t94734, uint32_t(1)); }), c2_45260, X_45264, m3_45263, y_45265); });
{ double f3_45280 = 0.0;
for (; (f3_45280 < nf_45268); (f3_45280 = (f3_45280 + 1.0))) {
{ double e_45281 = 0.0;
for (; (e_45281 < nw_45267); (e_45281 = (e_45281 + 1.0))) {
{
(void)({ const Value t94748 = ({ const Value t94738[] = {({ const Value t94739[] = {K_45257, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t94740 = L2_45262; ({ const Value t94741[] = {({ const Value t94742 = T4_45259; ({ const Value t94743[] = {Value(4.0), Value(({ double t94744 = (e_45281 * 3.0); (t94744 + f3_45280); }))}; invoke(t94742, NM(108), SITE(61628), t94743, uint32_t(2)); }); }), ({ const Value t94745 = T4_45259; ({ const Value t94746[] = {Value(14.0), Value(({ double t94747 = (e_45281 * 3.0); (t94747 + f3_45280); }))}; invoke(t94745, NM(108), SITE(61629), t94746, uint32_t(2)); }); })}; invoke(t94740, NM(239), SITE(61630), t94741, uint32_t(2)); }); }))))}; call(G.lamp_429, undefined, t94739, uint32_t(3)); })}; call(css11_45261, undefined, t94738, uint32_t(1)); }); set(c2_45260, NM(49), t94748, SITE(61631)); t94748; });
(void)({ const Value t94749 = c2_45260; ({ const Value t94750[] = {add(X_45264, Value(((1.2 + (e_45281 * 2.9)) * num(m3_45263)))), Value((num(y_45265) - ((2.2 + (f3_45280 * 2.6)) * num(m3_45263)))), Value((1.0 * num(m3_45263))), Value((1.3 * num(m3_45263)))}; invoke(t94749, NM(243), SITE(61632), t94750, uint32_t(4)); }); });
(void)({ const Value t94752 = ({ const Value t94751[] = {shut3_45273}; call(mat5_45266, undefined, t94751, uint32_t(1)); }); set(c2_45260, NM(49), t94752, SITE(61633)); t94752; });
(void)({ const Value t94753 = c2_45260; ({ const Value t94754[] = {add(X_45264, Value(((0.75 + (e_45281 * 2.9)) * num(m3_45263)))), Value((num(y_45265) - ((2.2 + (f3_45280 * 2.6)) * num(m3_45263)))), Value((0.38 * num(m3_45263))), Value((1.3 * num(m3_45263)))}; invoke(t94753, NM(243), SITE(61634), t94754, uint32_t(4)); }); });
(void)({ const Value t94755 = c2_45260; ({ const Value t94756[] = {add(X_45264, Value(((2.27 + (e_45281 * 2.9)) * num(m3_45263)))), Value((num(y_45265) - ((2.2 + (f3_45280 * 2.6)) * num(m3_45263)))), Value((0.38 * num(m3_45263))), Value((1.3 * num(m3_45263)))}; invoke(t94755, NM(243), SITE(61635), t94756, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t94759 = ({ const Value t94757 = K_45257; ({ const Value t94758[] = {Value(Jmin(15.0, (1.9 * num(m3_45263)))), Value(700.0)}; invoke(t94757, NM(255), SITE(61636), t94758, uint32_t(2)); }); }); set(c2_45260, NM(48), t94759, SITE(61637)); t94759; });
(void)({ const Value t94762 = (less(get(K_45257, NM(307), SITE(61638)), Value(0.3), 1) ? ({ const Value t94760[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_45266, undefined, t94760, uint32_t(1)); }) : ({ const Value t94761[] = {((form_45271 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_45266, undefined, t94761, uint32_t(1)); })); set(c2_45260, NM(49), t94762, SITE(61639)); t94762; });
(void)({ const Value t94763 = TX(34); set(c2_45260, NM(52), t94763, SITE(61640)); t94763; });
(void)({ const Value t94764 = c2_45260; ({ const Value t94765[] = {({ Value t94766 = listed({TX(6055), TX(6056), TX(6057), TX(6058), TX(6059)}); element(t94766, Jmod(num(get(i_45258, NM(86), SITE(61641))), 5.0)); }), add(X_45264, Value(((w_45269 / 2.0) * num(m3_45263)))), Value((num(y_45265) - (((form_45271 == 1.0) ? (H0_45270 - 0.1) : (H0_45270 + 0.8)) * num(m3_45263))))}; invoke(t94764, NM(53), SITE(61642), t94765, uint32_t(3)); }); });
(void)({ const Value t94767 = TX(35); set(c2_45260, NM(52), t94767, SITE(61643)); t94767; });
(void)({ const Value t94769 = ({ const Value t94768[] = {G.WARM5_422, Value((0.25 + (0.6 * num(get(L2_45262, NM(189), SITE(61644))))))}; call(css11_45261, undefined, t94768, uint32_t(2)); }); set(c2_45260, NM(49), t94769, SITE(61645)); t94769; });
(void)({ const Value t94770 = c2_45260; ({ const Value t94771[] = {add(X_45264, Value(((w_45269 + 1.0) * num(m3_45263)))), Value((num(y_45265) - (2.5 * num(m3_45263)))), Value((5.0 * num(m3_45263))), Value((1.5 * num(m3_45263)))}; invoke(t94770, NM(243), SITE(61646), t94771, uint32_t(4)); }); });
(void)({ double t94772 = (num(X_45264) - (3.0 * num(m3_45263))); f196(K_45257, Value(t94772), y_45265, m3_45263, 8.0, get(i_45258, NM(86), SITE(61647))); });
(void)({ double t94773 = (num(X_45264) - (5.5 * num(m3_45263))); f196(K_45257, Value(t94773), y_45265, m3_45263, 8.0, add(get(i_45258, NM(86), SITE(61648)), Value(1.0))); });
if (less(get(K_45257, NM(307), SITE(61649)), Value(0.6), 0)) {
{
Value P14_45282 = get(get(get(get(K_45257, NM(101), SITE(61650)), NM(63), SITE(61651)), NM(560), SITE(61652)), NM(237), SITE(61653)); Value H6_45283 = Value(function(w6679, "H6", 1, {K_45257, i_45258}, 2));
{ double e_45285 = 0.0;
for (; (e_45285 < 5.0); (e_45285 = (e_45285 + 1.0))) {
{
Value k_45286 = ({ Value t94776 = listed({TX(1279), TX(1278), TX(2041), TX(2042), TX(1953)}); element(t94776, Jmod(num(({ double t94775 = e_45285; add(Value(t94775), get(i_45258, NM(86), SITE(61654))); })), 5.0)); });
if (!equal(k_45286, TX(1953))) {
(void)({ const Value t94777 = K_45257; ({ const Value t94778[] = {made(SHAPE(430), {k_45286, ({ Value t94779 = add(get(i_45258, NM(64), SITE(61655)), Value(11.0)); add(t94779, Value((e_45285 * 5.6))); }), Value((truthy(double(i32(e_45285) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_45282, ({ Value t94781 = ({ double t94780 = (e_45285 * 5.0); add(Value(t94780), get(i_45258, NM(86), SITE(61656))); }); Jmod(num(t94781), num(lengthOf(P14_45282, SITE(61657)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_45258, NM(88), SITE(61658))) - 3.0)), H6_45283}; invoke(t94777, NM(1454), SITE(61659), t94778, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_45287 = 0.0;
for (; (e_45287 < 6.0); (e_45287 = (e_45287 + 1.0))) {
if (({ Value t94785 = get(L2_45262, NM(328), SITE(61660)); less(t94785, Value(((-1.0) - (5.0 * num(({ const Value t94783 = T4_45259; ({ const Value t94784[] = {Value(8.0), Value(e_45287)}; invoke(t94783, NM(108), SITE(61661), t94784, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_45288 = ({ const Value t94786[] = {K_45257, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t94787 = T4_45259; ({ const Value t94788[] = {Value(9.0), Value(e_45287)}; invoke(t94787, NM(108), SITE(61662), t94788, uint32_t(2)); }); })) * 2.0))}; call(G.loop_430, undefined, t94786, uint32_t(5)); });
(void)({ const Value t94789 = K_45257; ({ const Value t94790[] = {({ Value t94792 = ({ Value t94791 = add(get(i_45258, NM(64), SITE(61663)), Value(2.0)); add(t94791, Value((e_45287 * 5.0))); }); add(t94792, (truthy(double(i32(e_45287) & i32(1.0))) ? get(a2_45288, NM(0), SITE(61664)) : Value(0.0))); }), Value((num(get(i_45258, NM(88), SITE(61665))) - 4.2)), ({ Obj* t94793 = object(6); copyInto(t94793, ({ const Value t94794 = K_45257; ({ const Value t94795[] = {({ Value t94796 = get(i_45258, NM(86), SITE(61666)); add(t94796, Value(e_45287)); })}; invoke(t94794, NM(330), SITE(61667), t94795, uint32_t(1)); }); })); t94793->put(NM(96), get(a2_45288, NM(96), SITE(61668))); t94793->put(NM(93), (truthy(double(i32(e_45287) & i32(1.0))) ? Value(((num(get(a2_45288, NM(1180), SITE(61669))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t94793->put(NM(95), (truthy(double(i32(e_45287) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t94797 = listed({TX(613), TX(614), TX(49)}); element(t94797, Jmod(e_45287, 3.0)); }), TX(49)) ? TX(49) : TX(51)))); t94793->put(NM(10), ({ Value t94798 = listed({TX(613), ({ 0.0; undefined; }), TX(614)}); element(t94798, Jmod(e_45287, 3.0)); })); t94793->put(NM(125), Value(Jmod(e_45287, 3.0))); Value{t94793}; })}; invoke(t94789, NM(107), SITE(61670), t94790, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 11699
Value w6709(const Call& c) { (void)c;   const Value foot7_45444 = c.fn->held_()[0]; const double h4_45440 = num(c.fn->held_()[1]); const Value i_45431 = c.fn->held_()[2]; const Value K_45430 = c.fn->held_()[3]; const double w_45441 = num(c.fn->held_()[4]);  Value a2_45464 = c[0]; 
return Value(({ double t95331 = f6703(a2_45464, h4_45440, i_45431); Jmax(t95331, f6705(a2_45464, i_45431, K_45430, w_45441)); }));
}
// cattledrive 12387
Value w6740(const Call& c) { Globals& G = *now_; (void)c;     Value K_45721 = c[0]; Value q2_45722 = c[1]; Value T4_45723 = c[2]; 
double a2_45724 = (Jmod(({ double t96125 = (num(get(K_45721, NM(105), SITE(62646))) * 1.05); (t96125 + (num(({ const Value t96123 = T4_45723; ({ const Value t96124[] = {Value(1.0)}; invoke(t96123, NM(108), SITE(62647), t96124, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t96126 = K_45721; needObject(t96126); Value c2_45725 = get(t96126, NM(110), SITE(62648)); const Value t96127 = T4_45723; needObject(t96127); Value m3_45726 = get(t96127, NM(200), SITE(62649));
(void)({ const Value t96128 = c2_45725; const Value t96130 = get(t96128, NM(163), SITE(62650)); const double t96131 = (num(t96130) * num(({ const Value t96132[] = {Value(((119.0 - std::fabs(a2_45724)) / 9.0))}; call(G.clamp_25, undefined, t96132, uint32_t(1)); }))); set(t96128, NM(163), Value(t96131), SITE(62651)); t96131; });
{ double j_45727 = 0.0;
for (; (j_45727 < 8.0); (j_45727 = (j_45727 + 1.0))) {
{
double X_45728 = ({ double t96135 = ({ Value t96134 = add(get(q2_45722, NM(64), SITE(62652)), Value(a2_45724)); (num(t96134) - (j_45727 * 3.1)); }); (t96135 - (truthy(j_45727) ? 2.0 : 0.0)); }); const Value t96138 = listOf(({ const Value t96136 = T4_45723; ({ const Value t96137[] = {Value(X_45728)}; invoke(t96136, NM(6), SITE(62653), t96137, uint32_t(1)); }); })); Value x_45729 = element(t96138, 0.0); Value y_45730 = element(t96138, 1.0);
if (!truthy(j_45727)) {
{
(void)({ const Value t96139 = K_45721; ({ const Value t96140[] = {Value((X_45728 + 1.8)), get(q2_45722, NM(88), SITE(62654)), made(SHAPE(1180), {TX(351), TX(6078), Value(2.0), TX(6079), Value((num(get(K_45721, NM(105), SITE(62655))) * 4.6)), TX(924), Value(1.0)})}; invoke(t96139, NM(107), SITE(62656), t96140, uint32_t(3)); }); });
}
}
(void)({ const Value t96141 = K_45721; ({ const Value t96142[] = {TX(440), Value(X_45728), get(q2_45722, NM(88), SITE(62657)), made(SHAPE(1181), {Value(1.0), Value(({ double t96143 = (num(get(K_45721, NM(105), SITE(62658))) * 3.4); (t96143 + (j_45727 * 1.3)); })), ({ Value t96144 = listed({TX(6061), TX(6062), TX(6064)}); element(t96144, Jmod(j_45727, 3.0)); }), ((Jmod(j_45727, 3.0) == 2.0) ? TX(6065) : null), Value(true), ({ Value t96145 = get(K_45721, NM(105), SITE(62659)); add(t96145, Value(j_45727)); })})}; invoke(t96141, NM(926), SITE(62660), t96142, uint32_t(4)); }); });
{ double e_45731 = 0.0;
for (; (e_45731 < 7.0); (e_45731 = (e_45731 + 1.0))) {
{
(void)({ const Value t96151 = ({ const Value t96147 = T4_45723; ({ const Value t96148[] = {({ Value t96150 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t96150, Jmod(({ double t96149 = e_45731; (t96149 + j_45727); }), 4.0)); })}; invoke(t96147, NM(143), SITE(62661), t96148, uint32_t(1)); }); }); set(c2_45725, NM(49), t96151, SITE(62662)); t96151; });
(void)({ const Value t96152 = c2_45725; invoke(t96152, NM(141), SITE(62663), nullptr, uint32_t(0)); });
(void)({ const Value t96153 = c2_45725; ({ const Value t96154[] = {add(x_45729, Value(((1.12 + (Jmod(e_45731, 4.0) * 0.14)) * num(m3_45726)))), Value((num(y_45730) - (({ double t96155 = (1.7 + ((e_45731 > 3.0) ? 0.2 : 0.0)); (t96155 + (truthy(j_45727) ? 0.0 : 0.12)); }) * num(m3_45726)))), Value((0.1 * num(m3_45726))), Value(0.0), Value(G.TAU10_420)}; invoke(t96153, NM(158), SITE(62664), t96154, uint32_t(5)); }); });
(void)({ const Value t96156 = c2_45725; invoke(t96156, NM(143), SITE(62665), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t96157 = K_45721; ({ const Value t96158[] = {({ Obj* t96159 = object(2); copyInto(t96159, q2_45722); t96159->put(NM(64), Value(((num(add(get(q2_45722, NM(64), SITE(62666)), Value(a2_45724))) - 28.0) + 0.0))); Value{t96159}; }), Value(0.01), Value(9.0), ({ Obj* t96160 = object(4); copyInto(t96160, ({ const Value t96161 = K_45721; ({ const Value t96162[] = {get(q2_45722, NM(92), SITE(62667))}; invoke(t96161, NM(330), SITE(62668), t96162, uint32_t(1)); }); })); t96160->put(NM(10), TX(924)); t96160->put(NM(125), Value(2.0)); t96160->put(NM(126), TX(6079)); Value{t96160}; }), null}; invoke(t96157, NM(1456), SITE(62669), t96158, uint32_t(5)); }); });
return undefined;
}
// function 13770
Value w6815(const Call& c) { (void)c;   const double W8_46371 = num(c.fn->held_()[0]);  Value __46375 = c[0]; Value q2_46376 = c[1]; 
return listed({listed({Value(((-W8_46371) + ((num(q2_46376) * W8_46371) / 16.0))), Value(0.7)}), listed({Value((((-W8_46371) + 0.8) + ((num(q2_46376) * W8_46371) / 16.0))), Value(2.7)})});
}
// share 14350
Value w6861(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46709 = c[0]; Value X_46710 = c[1]; Value z_46711 = c[2]; 
return ({ const Value t99317[] = {sd_46709, X_46710, z_46711}; call(G.mesa_470, undefined, t99317, uint32_t(3)); });
}
// r 15098
Value w6920(const Call& c) { (void)c;   const Value h4_47087 = c.fn->held_()[0];   
return h4_47087;
}
// umbrella 15656
Value w6963(const Call& c) { (void)c;     Value P14_47194 = c[0]; Value a2_47195 = c[1]; Value h4_47196 = c[2]; Value w_47197 = c[3]; Value q2_47198 = c[4]; 
(void)({ const Value t100222 = P14_47194; ({ const Value t100223[] = {listed({listed({listed({a2_47195, Value(0.0)}), listed({a2_47195, h4_47196})})}), get(P14_47194, NM(205), SITE(65278)), Value(1.0)}; invoke(t100222, NM(213), SITE(65279), t100223, uint32_t(3)); }); });
(void)({ const Value t100224 = P14_47194; ({ const Value t100225[] = {listed({listed({Value((num(a2_47195) - num(w_47197))), Value((num(h4_47196) - 0.5))}), listed({Value((num(a2_47195) - (num(w_47197) * 0.5))), Value((num(h4_47196) - 0.05))}), listed({a2_47195, add(h4_47196, Value(0.15))}), listed({add(a2_47195, Value((num(w_47197) * 0.5))), Value((num(h4_47196) - 0.05))}), listed({add(a2_47195, w_47197), Value((num(h4_47196) - 0.5))})}), q2_47198}; invoke(t100224, NM(211), SITE(65280), t100225, uint32_t(2)); }); });
return undefined;
}
// beergarden 15902
Value w6985(const Call& c) { Globals& G = *now_; (void)c;     Value K_47337 = c[0]; Value q2_47338 = c[1]; Value T4_47339 = c[2]; 
Value P14_47340 = f92(K_47337, T4_47339, undefined);
(void)({ const Value t100605 = P14_47340; ({ const Value t100606[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(72), Value(2.0)}; invoke(t100605, NM(229), SITE(65513), t100606, uint32_t(5)); }); });
(void)({ const Value t100607 = P14_47340; ({ const Value t100608[] = {Value(9.4), Value(0.0), Value(10.5), TX(72), Value(4.0)}; invoke(t100607, NM(229), SITE(65514), t100608, uint32_t(5)); }); });
{ double e_47341 = 0.0;
for (; (e_47341 < 4.0); (e_47341 = (e_47341 + 1.0))) {
(void)({ const Value t100610[] = {P14_47340, Value(((-6.6) + (e_47341 * 3.6))), Value(2.2)}; call(G.table_527, undefined, t100610, uint32_t(3)); });
} }
if ((!truthy(({ const Value t100611[] = {K_47337}; call(G.warm2_522, undefined, t100611, uint32_t(1)); })) || less(get(get(K_47337, NM(102), SITE(65515)), NM(83), SITE(65516)), Value(0.2), 1))) {
return undefined;
}
for (Walk t100612(listed({Value((-3.6)), Value(3.6)})); t100612.next();) { Value a2_47342 = t100612.now();
(void)({ const Value t100613[] = {P14_47340, a2_47342, Value(2.9), Value(1.7), ({ Value t100614 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t100614, (less(a2_47342, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_526, undefined, t100613, uint32_t(5)); });
}
if (less(get(get(K_47337, NM(154), SITE(65517)), NM(328), SITE(65518)), Value((-9.0)), 1)) {
{
{ double e_47344 = 0.0;
for (; (e_47344 < 8.0); (e_47344 = (e_47344 + 1.0))) {
if (less(({ const Value t100616 = T4_47339; ({ const Value t100617[] = {Value((e_47344 + 3.0))}; invoke(t100616, NM(108), SITE(65519), t100617, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t100618[] = {K_47337, q2_47338, Value(((-7.0) + (e_47344 * 1.85))), made(SHAPE(1215), {TX(856), Value((truthy(double(i32(e_47344) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_47344, 3.0) == 0.0) ? TX(613) : ({ 0.0; undefined; })), Value(((e_47344 == 4.0) ? 2.0 : 0.0)), TX(6135)}), Value(e_47344)}; call(G.one2_523, undefined, t100618, uint32_t(5)); });
}
} }
Value g_47343 = ({ const Value t100619[] = {K_47337, Value(6.0), Value(0.9), ({ const Value t100620 = T4_47339; ({ const Value t100621[] = {Value(1.0)}; invoke(t100620, NM(108), SITE(65520), t100621, uint32_t(1)); }); })}; call(G.toFro_282, undefined, t100619, uint32_t(4)); });
(void)({ const Value t100622 = K_47337; ({ const Value t100623[] = {({ Value t100624 = get(q2_47338, NM(64), SITE(65521)); add(t100624, get(g_47343, NM(0), SITE(65522))); }), get(q2_47338, NM(88), SITE(65523)), made(SHAPE(1216), {TX(345), TX(6136), TX(74), TX(613), Value((num(get(g_47343, NM(1180), SITE(65524))) * 4.4)), get(g_47343, NM(96), SITE(65525))})}; invoke(t100622, NM(107), SITE(65526), t100623, uint32_t(3)); }); });
{ double e_47345 = 0.0;
for (; (e_47345 < 4.0); (e_47345 = (e_47345 + 1.0))) {
(void)({ const Value t100626 = P14_47340; ({ const Value t100627[] = {Value(((-6.0) + (e_47345 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t100626, NM(216), SITE(65527), t100627, uint32_t(6)); }); });
} }
}
}
{ double e_47346 = 0.0;
for (; (e_47346 <= 16.0); (e_47346 = (e_47346 + 1.0))) {
(void)({ const Value t100629 = P14_47340; ({ const Value t100630[] = {Value(((-8.0) + e_47346)), Value((3.7 + (0.5 * std::cos((e_47346 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t100629, NM(225), SITE(65528), t100630, uint32_t(6)); }); });
} }
return undefined;
}
// pt 16183
Value f7009(double a2_47507, Value o_47508, Value T4_47495, Value X_47497, Value d_47498, Value K_47493, Value P14_47501) { 
const Value t101061 = listOf(({ const Value t101058 = T4_47495; ({ const Value t101059[] = {Value(({ double t101060 = (num(X_47497) - (num(d_47498) * 3.8)); (t101060 + (a2_47507 * num(d_47498))); }))}; invoke(t101058, NM(6), SITE(65797), t101059, uint32_t(1)); }); })); Value x12_47509 = element(t101061, 0.0); Value y12_47510 = element(t101061, 1.0);
(void)({ const Value t101062 = K_47493; ({ const Value t101063[] = {get(P14_47501, NM(110), SITE(65798)), x12_47509, Value((num(y12_47510) - (0.62 * num(get(T4_47495, NM(200), SITE(65799)))))), get(T4_47495, NM(200), SITE(65800)), ({ Obj* t101064 = object(9); copyInto(t101064, o_47508); t101064->put(NM(112), ({ const Value t101065 = T4_47495; ({ const Value t101066[] = {get(o_47508, NM(110), SITE(65801))}; invoke(t101065, NM(143), SITE(65802), t101066, uint32_t(1)); }); })); t101064->put(NM(113), ({ const Value t101067 = T4_47495; ({ const Value t101068[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t101067, NM(143), SITE(65803), t101068, uint32_t(1)); }); })); t101064->put(NM(115), ({ const Value t101069 = T4_47495; ({ const Value t101070[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t101069, NM(143), SITE(65804), t101070, uint32_t(1)); }); })); t101064->put(NM(126), ({ const Value t101071 = T4_47495; ({ const Value t101072[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t101071, NM(143), SITE(65805), t101072, uint32_t(1)); }); })); t101064->put(NM(95), TX(856)); t101064->put(NM(96), d_47498); t101064->put(NM(204), get(T4_47495, NM(205), SITE(65806))); t101064->put(NM(105), get(K_47493, NM(105), SITE(65807))); Value{t101064}; })}; invoke(t101062, NM(1464), SITE(65808), t101063, uint32_t(5)); }); });
return undefined;
}
// scots 16491
Value w7039(const Call& c) { (void)c;     Value set7_47686 = c[0]; Value h4_47687 = c[1]; 
return ({ const Value t101602[] = {Value(6.0), Value(function(w7040, "", 1, {h4_47687}, 2))}; call(set7_47686, undefined, t101602, uint32_t(2)); });
}
// yard 18696
Value w7112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_47867 = c[0]; Value z_47868 = c[1]; 
(void)({ const Value t101913 = g_47867; Value t101912 = get(t101913, NM(1), SITE(66300)); if (t101912.none()) { t101912 = get(g_47867, NM(86), SITE(66302)); set(t101913, NM(1), t101912, SITE(66301)); } t101912; });
return ({ const Value t101914 = self; ({ const Value t101915[] = {made(SHAPE(1232), {get(g_47867, NM(117), SITE(66303)), get(g_47867, NM(11), SITE(66304)), get(g_47867, NM(1), SITE(66305)), get(g_47867, NM(64), SITE(66306)), Value(0.0), Value(1.0), z_47868}), ({ const Value t101916 = self; ({ const Value t101917[] = {({ const Value t101918[] = {get(get(self, NM(1135), SITE(66307)), NM(2531), SITE(66308)), ({ const Value t101919 = self; invoke(t101919, NM(1250), SITE(66309), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t101918, uint32_t(2)); })}; invoke(t101916, NM(1305), SITE(66310), t101917, uint32_t(1)); }); }), TX(2693)}; invoke(t101914, NM(2527), SITE(66311), t101915, uint32_t(3)); }); });
}
// ask 18800
Value w7117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow4_47913 = c[0]; 
Value T4_47914 = get(self, NM(809), SITE(66488)); Value s2_47915 = get(T4_47914, NM(64), SITE(66489)); Value me_47916 = ({ const Value t102094 = T4_47914; ({ const Value t102095[] = {Value(({ Value t102096 = get(T4_47914, NM(904), SITE(66490)); Jmax(Jmax(0.0, num(t102096)), num(get(T4_47914, NM(1441), SITE(66491)))); }))}; invoke(t102094, NM(459), SITE(66492), t102095, uint32_t(1)); }); }); Value o_47917 = element(({ const Value t102099 = ({ const Value t102097 = get(T4_47914, NM(168), SITE(66493)); ({ const Value t102098[] = {Value(function(w7118, "", 1, {s2_47915, T4_47914, me_47916}, 2))}; invoke(t102097, NM(4), SITE(66494), t102098, uint32_t(1)); }); }); ({ const Value t102100[] = {Value(function(w7119, "", 2, {}, 2))}; invoke(t102099, NM(21), SITE(66495), t102100, uint32_t(1)); }); }), 0.0);
if (!truthy(o_47917)) {
return null;
}
(void)({ const Value t102102 = o_47917; Value t102101 = get(t102102, NM(2542), SITE(66496)); if (t102101.none()) { t102101 = ({ Value t102104 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t102104, std::floor((num(({ const Value t102103 = self; invoke(t102103, NM(1250), SITE(66498), nullptr, uint32_t(0)); })) * 10.0))); }); set(t102102, NM(2542), t102101, SITE(66497)); } t102101; });
if ((({ Value t102106 = get(T4_47914, NM(105), SITE(66499)); (num(t102106) - num(({ const Value t102105 = get(o_47917, NM(2543), SITE(66500)); !t102105.none() ? t102105 : Value((-9.0)); }))); }) < 0.7)) {
return o_47917;
}
(void)({ const Value t102107 = get(T4_47914, NM(105), SITE(66501)); set(o_47917, NM(2543), t102107, SITE(66502)); t102107; });
(void)({ const Value t102109 = add(({ const Value t102108 = get(o_47917, NM(1294), SITE(66503)); truthy(t102108) ? t102108 : Value(0.0); }), Value(1.0)); set(o_47917, NM(1294), t102109, SITE(66504)); t102109; });
if (({ Value t102110 = get(o_47917, NM(1294), SITE(66505)); less(t102110, get(o_47917, NM(2542), SITE(66506)), 0); })) {
return o_47917;
}
double n3_47918 = (6.0 + (4.0 * num(({ const Value t102111 = self; invoke(t102111, NM(1250), SITE(66507), nullptr, uint32_t(0)); }))));
(void)({ const Value t102112 = get(self, NM(1873), SITE(66508)); ({ const Value t102113[] = {made(SHAPE(1233), {o_47917, Value((truthy(slow4_47913) ? (0.9 + (1.4 * num(({ const Value t102114 = self; invoke(t102114, NM(1250), SITE(66509), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t102115 = self; invoke(t102115, NM(1250), SITE(66510), nullptr, uint32_t(0)); })))))), Value(function(w7120, "do", 1, {Value(n3_47918), T4_47914}, 2))})}; invoke(t102112, NM(5), SITE(66511), t102113, uint32_t(1)); }); });
return o_47917;
}
// function 19284
Value w7157(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_48049 = c.fn->held_()[0];  Value o_48078 = c[0]; 
(void)({ const Value t102553 = self; ({ const Value t102554[] = {o_48078}; invoke(t102553, NM(638), SITE(66982), t102554, uint32_t(1)); }); });
(void)({ const Value t102555 = TX(304); set(o_48078, NM(504), t102555, SITE(66983)); t102555; });
(void)({ const bool t102556 = true; set(o_48078, NM(552), Value(t102556), SITE(66984)); t102556; });
(void)({ const Value t102557 = get(P14_48049, NM(552), SITE(66985)); set(o_48078, NM(882), t102557, SITE(66986)); t102557; });
return undefined;
}
// function 20316
Value w7261(const Call& c) { (void)c;   const Value z0_48635 = c.fn->held_()[0]; const Value to_48638 = c.fn->held_()[1]; const Value h4_48634 = c.fn->held_()[2];  Value e_48641 = c[0]; 
return Value((({ Value t103870 = get(e_48641, NM(76), SITE(68372)); less(t103870, Value((Jmin(num(z0_48635), num(to_48638)) - num(h4_48634))), 1); }) && ({ Value t103871 = get(e_48641, NM(75), SITE(68373)); less(t103871, add(Value(Jmax(num(z0_48635), num(to_48638))), h4_48634), 0); })));
}
// late 20651
Value w7293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48803 = c[0]; 
return ({ Value t104293 = ({ const Value t104290 = o_48803; Value t104289 = get(t104290, NM(1624), SITE(68790)); if (t104289.none()) { t104289 = Value((2.1 + (1.3 * num(({ const Value t104291 = get(self, NM(809), SITE(68792)); invoke(t104291, NM(1250), SITE(68793), nullptr, uint32_t(0)); }))))); set(t104290, NM(1624), t104289, SITE(68791)); } t104289; }); add(t104293, (less(get(o_48803, NM(11), SITE(68794)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t104292[] = {o_48803}; call(G.tailOf_665, undefined, t104292, uint32_t(1)); })) : Value(0.0))); });
}
// function 20715
Value w7300(const Call& c) { (void)c;     Value p_48842 = c[0]; Value q3_48843 = c[1]; 
return Value(({ Value t104436 = get(p_48842, NM(1119), SITE(68959)); (num(t104436) - num(get(q3_48843, NM(1119), SITE(68960)))); }));
}
// function 20892
Value w7307(const Call& c) { (void)c;   const Value s2_48889 = c.fn->held_()[0]; const Value me_48893 = c.fn->held_()[1];  Value o_48920 = c[0]; 
return Value(((((less(get(o_48920, NM(96), SITE(69260)), Value(0.0), 1) && !truthy(get(o_48920, NM(502), SITE(69261)))) && less(get(o_48920, NM(64), SITE(69262)), s2_48889, 1)) && ({ Value t104719 = get(o_48920, NM(64), SITE(69263)); less(t104719, add(s2_48889, Value(260.0)), 0); })) && (std::fabs((num(get(o_48920, NM(6), SITE(69264))) - num(me_48893))) < 0.58)));
}
// gunup 22412
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value t_49490 = c[0]; 
return made(SHAPE(1320), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t106444[] = {Value((num(t_49490) * 70.0))}; call(G.sin2_708, undefined, t106444, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// reach 25942
Value w7541(const Call& c) { (void)c;     Value q2_49747 = c[0]; 
Value x_49748 = Value(0.0); Value y_49749 = Value(0.0); double low9_49750 = 9.0;
double s2_49751 = std::sin((-num(get(q2_49747, NM(738), SITE(71308))))); double k_49752 = std::cos(num(get(q2_49747, NM(738), SITE(71309))));
for (Walk t106868(({ const Value t106870 = get(q2_49747, NM(167), SITE(71310)); ({ const Value t106871[] = {regex(TX(6232), "g")}; invoke(t106870, NM(2171), SITE(71311), t106871, uint32_t(1)); }); })); t106868.next();) { const Value t106869 = listOf(t106868.now()); Value t_49755 = element(t106869, 1.0); Value n3_49756 = element(t106869, 2.0);
{
Value v_49757 = ({ const Value t106875 = ({ const Value t106874 = ({ const Value t106872 = n3_49756; ({ const Value t106873[] = {regex(TX(6231), "g")}; invoke(t106872, NM(1026), SITE(71312), t106873, uint32_t(1)); }); }); truthy(t106874) ? t106874 : Value(array()); }); ({ const Value t106876[] = {global(NM(1024), SITE(71313))}; invoke(t106875, NM(41), SITE(71314), t106876, uint32_t(1)); }); });
if (equal(t_49755, TX(1875))) {
(void)(x_49748 = element(v_49757, 0.0));
} else {
if (equal(t_49755, TX(1604))) {
(void)(y_49749 = element(v_49757, 0.0));
} else {
{
(void)(x_49748 = element(v_49757, (num(lengthOf(v_49757, SITE(71315))) - 2.0)));
(void)(y_49749 = element(v_49757, (num(lengthOf(v_49757, SITE(71316))) - 1.0)));
}
}
}
(void)(low9_49750 = ({ double t106878 = low9_49750; Jmin(t106878, ({ double t106877 = (num(x_49748) * s2_49751); (t106877 + (num(y_49749) * k_49752)); })); }));
}
}
double need3_49753 = Jmax(0.0, (num(({ double t106879 = low9_49750; add(Value(t106879), element(get(q2_49747, NM(584), SITE(71317)), 1.0)); })) - 0.05)); double dip2_49754 = Jmin((0.07 * num(get(q2_49747, NM(407), SITE(71318)))), need3_49753);
(void)({ const double t106880 = Jmin(0.45, ((need3_49753 - dip2_49754) / Jmax(0.1, (-low9_49750)))); set(q2_49747, NM(133), Value(t106880), SITE(71319)); t106880; });
return Value(dip2_49754);
}
// eye 25979
Value w7544(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49767 = c[0]; Value e_49768 = c[1]; Value m3_49769 = c[2]; Value o_49770 = c[3]; 
const Value t106902 = listOf(e_49768); Value X_49771 = element(t106902, 0.0); Value Y_49772 = element(t106902, 1.0); Value r_49773 = element(t106902, 2.0); Value T4_49774 = ({ Value t106905 = ({ const Value t106903 = get(o_49770, NM(105), SITE(71333)); truthy(t106903) ? t106903 : Value(0.0); }); add(t106905, Value((num(({ const Value t106904 = get(o_49770, NM(1), SITE(71334)); truthy(t106904) ? t106904 : Value(0.0); })) * 1.7))); }); double R3_49775 = Jmax(num(r_49773), (0.55 / num(m3_49769)));
(void)({ const Value t106906 = c2_49767; invoke(t106906, NM(141), SITE(71335), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_49774), 4.3) < 0.13)) {
{
(void)({ const Value t106907 = c2_49767; ({ const Value t106908[] = {Value((num(X_49771) - R3_49775)), Y_49772}; invoke(t106907, NM(148), SITE(71336), t106908, uint32_t(2)); }); });
(void)({ const Value t106909 = c2_49767; ({ const Value t106910[] = {add(X_49771, Value(R3_49775)), Y_49772}; invoke(t106909, NM(147), SITE(71337), t106910, uint32_t(2)); }); });
(void)({ const Value t106911 = TX(6237); set(c2_49767, NM(140), t106911, SITE(71338)); t106911; });
(void)({ const double t106912 = (R3_49775 * 0.6); set(c2_49767, NM(144), Value(t106912), SITE(71339)); t106912; });
(void)({ const Value t106913 = c2_49767; invoke(t106913, NM(145), SITE(71340), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t106914 = c2_49767; ({ const Value t106915[] = {X_49771, Y_49772, Value(R3_49775), Value(0.0), Value(G.TAU17_809)}; invoke(t106914, NM(158), SITE(71341), t106915, uint32_t(5)); }); });
(void)({ const Value t106916 = TX(6237); set(c2_49767, NM(49), t106916, SITE(71342)); t106916; });
(void)({ const Value t106917 = c2_49767; invoke(t106917, NM(143), SITE(71343), nullptr, uint32_t(0)); });
if (((num(r_49773) * num(m3_49769)) > 1.1)) {
{
(void)({ const Value t106918 = c2_49767; invoke(t106918, NM(141), SITE(71344), nullptr, uint32_t(0)); });
(void)({ const Value t106919 = c2_49767; ({ const Value t106920[] = {add(X_49771, Value((num(r_49773) * 0.3))), add(Y_49772, Value((num(r_49773) * 0.35))), Value((num(r_49773) * 0.3)), Value(0.0), Value(G.TAU17_809)}; invoke(t106919, NM(158), SITE(71345), t106920, uint32_t(5)); }); });
(void)({ const Value t106921 = TX(517); set(c2_49767, NM(49), t106921, SITE(71346)); t106921; });
(void)({ const Value t106922 = c2_49767; invoke(t106922, NM(143), SITE(71347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// locked 26848
Value w7634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(852), SITE(71817)), NM(897), SITE(71818))) ? ({ const Value t107558 = ({ const Value t107557 = get(self, NM(852), SITE(71814)); invoke(t107557, NM(240), SITE(71815), nullptr, uint32_t(0)); }); ({ const Value t107559[] = {Value(function(w7635, "", 1, {}, 2))}; invoke(t107558, NM(4), SITE(71816), t107559, uint32_t(1)); }); }) : Value(array()));
}
// step 27704
Value w7684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_50259 = c[0]; 
(void)({ const Value t108263 = get(st4_50259, NM(919), SITE(72335)); set(self, NM(919), t108263, SITE(72336)); t108263; });
Value f3_50260 = get(st4_50259, NM(420), SITE(72337)); Value i_50261 = ({ Value t108265; t108265 = ({ const Value t108266 = f3_50260; if (t108266.none()) goto L108264; get(t108266, NM(501), SITE(72338)); }); L108264: t108265; }); Value dt_50262 = ({ const Value t108267[] = {Value(({ Value t108269 = get(st4_50259, NM(105), SITE(72339)); (num(t108269) - num(({ const Value t108268 = get(self, NM(105), SITE(72340)); !t108268.none() ? t108268 : get(st4_50259, NM(105), SITE(72341)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t108267, uint32_t(3)); });
(void)({ const Value t108270 = get(st4_50259, NM(105), SITE(72342)); set(self, NM(105), t108270, SITE(72343)); t108270; });
if ((!truthy(i_50261) || (std::fabs(({ Value t108271 = get(st4_50259, NM(64), SITE(72344)); (num(t108271) - num(get(i_50261, NM(64), SITE(72345)))); })) > 420.0))) {
{
(void)({ const double t108272 = 0.0; set(get(self, NM(168), SITE(72346)), NM(7), Value(t108272), SITE(72347)); t108272; });
(void)({ const Value t108273 = null; set(self, NM(92), t108273, SITE(72348)); t108273; });
(void)({ const double t108274 = 0.0; set(self, NM(81), Value(t108274), SITE(72349)); t108274; });
return undefined;
}
}
if (!equal(i_50261, get(self, NM(92), SITE(72350)))) {
{
(void)({ const Value t108275 = i_50261; set(self, NM(92), t108275, SITE(72351)); t108275; });
(void)({ const double t108276 = 0.0; set(get(self, NM(168), SITE(72352)), NM(7), Value(t108276), SITE(72353)); t108276; });
(void)({ const double t108277 = 0.0; set(self, NM(81), Value(t108277), SITE(72354)); t108277; });
(void)({ const double t108278 = 0.0; set(self, NM(474), Value(t108278), SITE(72355)); t108278; });
(void)({ const double t108279 = Jmod(std::floor(num(get(st4_50259, NM(105), SITE(72356)))), 9973.0); set(self, NM(97), Value(t108279), SITE(72357)); t108279; });
(void)({ const Value t108282 = ({ Value t108280 = get(i_50261, NM(9), SITE(72358)); Value t108281 = get(i_50261, NM(64), SITE(72359)); f716(t108280, t108281, get(get(get(self, NM(30), SITE(72360)), NM(63), SITE(72361)), NM(1), SITE(72362))); }); set(self, NM(733), t108282, SITE(72363)); t108282; });
if (equal(get(i_50261, NM(9), SITE(72364)), TX(18))) {
(void)({ const Value t108283 = self; invoke(t108283, NM(2301), SITE(72365), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t108285 = ({ const Value t108284 = get(f3_50260, NM(862), SITE(72366)); !t108284.none() ? t108284 : Value((-1.0)); }); set(self, NM(862), t108285, SITE(72367)); t108285; });
(void)({ const Value t108289 = (less(get(st4_50259, NM(833), SITE(72373)), Value(0.8), 1) ? made(SHAPE(1338), {get(st4_50259, NM(64), SITE(72368)), get(st4_50259, NM(833), SITE(72369)), ({ const Value t108286 = get(st4_50259, NM(11), SITE(72370)); truthy(t108286) ? t108286 : Value(4.5); }), Value(1.9), ({ const Value t108287 = get(st4_50259, NM(150), SITE(72371)); truthy(t108287) ? t108287 : Value(0.0); }), ({ const Value t108288 = get(st4_50259, NM(576), SITE(72372)); truthy(t108288) ? t108288 : Value(0.0); }), Value(true)}) : null); set(self, NM(825), t108289, SITE(72374)); t108289; });
if (truthy(get(self, NM(825), SITE(72375)))) {
(void)({ Value t108298 = get(self, NM(825), SITE(72387)); ({ const Value t108297 = ({ const Value t108290[] = {get(st4_50259, NM(64), SITE(72376)), get(st4_50259, NM(833), SITE(72377)), get(get(self, NM(825), SITE(72378)), NM(11), SITE(72379)), Value(1.9), ({ Value t108296 = get(get(self, NM(825), SITE(72380)), NM(576), SITE(72381)); add(t108296, ({ const Value t108291[] = {Value(({ Value t108292 = get(st4_50259, NM(64), SITE(72382)); (num(t108292) - num(get(i_50261, NM(64), SITE(72383)))); })), Value(({ Value t108295 = get(st4_50259, NM(833), SITE(72384)); (num(t108295) / Jmax(0.05, num(({ const Value t108293[] = {Value(({ Value t108294 = get(st4_50259, NM(64), SITE(72385)); (num(t108294) - num(get(i_50261, NM(64), SITE(72386)))); }))}; call(G.slip_554, undefined, t108293, uint32_t(1)); })))); }))}; call(G.slope_871, undefined, t108291, uint32_t(2)); })); })}; call(G.box3_874, undefined, t108290, uint32_t(5)); }); set(t108298, NM(212), t108297, SITE(72388)); t108297; }); });
}
if (truthy(get(st4_50259, NM(102), SITE(72389)))) {
{
(void)({ const Value t108299 = self; const Value t108301 = get(t108299, NM(81), SITE(72390)); const Value t108302 = add(t108301, dt_50262); set(t108299, NM(81), t108302, SITE(72391)); t108302; });
if (!truthy(get(self, NM(474), SITE(72392)))) {
(void)({ const double t108304 = (4.0 + (5.0 * num(({ const Value t108303 = self; invoke(t108303, NM(108), SITE(72393), nullptr, uint32_t(0)); })))); set(self, NM(474), Value(t108304), SITE(72394)); t108304; });
}
Value here3_50264 = lengthOf(({ const Value t108305 = get(self, NM(168), SITE(72395)); ({ const Value t108306[] = {Value(function(w7685, "", 1, {}, 2))}; invoke(t108305, NM(4), SITE(72396), t108306, uint32_t(1)); }); }), SITE(72397));
(void)({ const bool t108309 = (({ Value t108307 = get(self, NM(81), SITE(72398)); less(t108307, get(self, NM(474), SITE(72399)), 1); }) && less(here3_50264, ({ const Value t108308 = get(self, NM(941), SITE(72400)); truthy(t108308) ? t108308 : Value(5.0); }), 0)); set(self, NM(2555), Value(t108309), SITE(72401)); t108309; });
if (truthy(({ const Value t108310 = get(self, NM(2555), SITE(72402)); !truthy(t108310) ? t108310 : Value(!truthy(get(self, NM(2274), SITE(72403)))); }))) {
{
(void)({ const bool t108311 = false; set(self, NM(2555), Value(t108311), SITE(72404)); t108311; });
(void)({ const Value t108316 = ({ Value t108315 = get(self, NM(81), SITE(72405)); add(t108315, Value(({ double t108314 = (11.0 + (26.0 * Jpow(num(({ const Value t108312 = self; invoke(t108312, NM(108), SITE(72406), nullptr, uint32_t(0)); })), 2.0))); (t108314 * num(({ const Value t108313 = get(self, NM(503), SITE(72407)); truthy(t108313) ? t108313 : Value(1.0); }))); }))); }); set(self, NM(474), t108316, SITE(72408)); t108316; });
(void)({ const Value t108317 = self; invoke(t108317, NM(2650), SITE(72409), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_50263 = ({ const Value t108323 = ({ const Value t108322 = ({ Value t108319; t108319 = ({ const Value t108320 = self; const Value t108321 = get(t108320, NM(107), SITE(72410)); if (t108321.none()) goto L108318; call(t108321, t108320, nullptr, uint32_t(0)); }); L108318: t108319; }); truthy(t108322) ? t108322 : Value(array()); }); ({ const Value t108324[] = {Value(function(w7686, "", 1, {}, 2))}; invoke(t108323, NM(41), SITE(72411), t108324, uint32_t(1)); }); });
for (Walk t108325(get(self, NM(168), SITE(72412))); t108325.next();) { Value g_50267 = t108325.now();
(void)({ const Value t108327 = ({ const Value t108326[] = {g_50267, get(i_50261, NM(64), SITE(72413))}; call(G.bodyOf2_887, undefined, t108326, uint32_t(2)); }); set(g_50267, NM(212), t108327, SITE(72414)); t108327; });
}
{ double q2_50268 = 0.0; double n3_50269 = Jmax(1.0, std::ceil((num(dt_50262) / 0.12)));
for (; (q2_50268 < n3_50269); (q2_50268 = (q2_50268 + 1.0))) {
{ double q3_50270 = (num(lengthOf(get(self, NM(168), SITE(72415)), SITE(72416))) - 1.0);
for (; (q3_50270 >= 0.0); (q3_50270 = (q3_50270 - 1.0))) {
(void)({ const Value t108330 = self; ({ const Value t108331[] = {({ Value t108332 = get(self, NM(168), SITE(72417)); element(t108332, q3_50270); }), i_50261, st4_50259, f3_50260, Value((num(dt_50262) / n3_50269)), Value(q3_50270), walkers4_50263}; invoke(t108330, NM(2459), SITE(72418), t108331, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 28087
Value w7731(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50450 = c.fn->held_()[0];  Value q2_50451 = c[0]; 
Value o_50452 = ({ const Value t108981 = K_50450; ({ const Value t108982[] = {({ const Value t108983 = get(K_50450, NM(154), SITE(73135)); ({ const Value t108984[] = {q2_50451}; invoke(t108983, NM(237), SITE(73136), t108984, uint32_t(1)); }); }), get(get(K_50450, NM(154), SITE(73137)), NM(63), SITE(73138)), Value(0.12)}; invoke(t108981, NM(199), SITE(73139), t108982, uint32_t(3)); }); });
return (less(get(get(K_50450, NM(154), SITE(73143)), NM(189), SITE(73144)), Value(0.01), 1) ? ({ const Value t108985 = K_50450; ({ const Value t108986[] = {o_50452, ({ const Value t108987[] = {q2_50451}; call(G.lampOn_919, undefined, t108987, uint32_t(1)); }), Value((0.3 * num(get(get(K_50450, NM(154), SITE(73140)), NM(189), SITE(73141)))))}; invoke(t108985, NM(199), SITE(73142), t108986, uint32_t(3)); }); }) : o_50452);
}
// function 32805
static Sleeper g7820(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_50729 = c.fn->held_()[0]; const Value X_50728 = c.fn->held_()[1]; const Value b_50726 = c.fn->held_()[2];  
double t_50730 = 0.0;
while ((t_50730 < 1.0)) {
{
(void)(t_50730 = ({ double t110313 = t_50730; (t110313 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t110315 = add(x02_50729, Value(({ double t110314 = (num(X_50728) - num(x02_50729)); (t110314 * Jmin(1.0, t_50730)); }))); set(b_50726, NM(0), t110315, SITE(74116)); t110315; });
(void)({ const double t110318 = (((({ double t110317 = (4.0 * t_50730); (t110317 * (1.0 - t_50730)); }) * 1.5) > 0.0) ? (({ double t110316 = (4.0 * t_50730); (t110316 * (1.0 - t_50730)); }) * 1.5) : 0.0); set(b_50726, NM(616), Value(t110318), SITE(74117)); t110318; });
}
}
(void)({ const double t110319 = 0.0; set(b_50726, NM(616), Value(t110319), SITE(74118)); t110319; });
co_return undefined;
}
Value w7820(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7820(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33486
static Sleeper g7888(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50911 = c[0]; 
Value a2_50912 = ({ const Value t111697 = S37_50911; ({ const Value t111698[] = {({ const Value t111699 = S37_50911; ({ const Value t111700[] = {TX(662), TX(876), TX(897)}; invoke(t111699, NM(899), SITE(75075), t111700, uint32_t(3)); }); })}; invoke(t111697, NM(900), SITE(75076), t111698, uint32_t(1)); }); });
(void)({ const Value t111701 = TX(972); set(a2_50912, NM(10), t111701, SITE(75077)); t111701; });
(void)(co_await Each{({ const Value t111702 = a2_50912; ({ const Value t111703[] = {get(S37_50911, NM(0), SITE(75078)), get(S37_50911, NM(88), SITE(75079)), made(SHAPE(175), {Value(1.0)})}; invoke(t111702, NM(898), SITE(75080), t111703, uint32_t(3)); }); })});
Value f3_50913 = ({ const Value t111704 = S37_50911; ({ const Value t111705[] = {TX(1103), add(get(S37_50911, NM(0), SITE(75081)), Value(1.0)), get(S37_50911, NM(88), SITE(75082))}; invoke(t111704, NM(907), SITE(75083), t111705, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111706 = a2_50912; ({ const Value t111707[] = {TX(173), Value(4.0), made(SHAPE(177), {Value(1.0)})}; invoke(t111706, NM(902), SITE(75084), t111707, uint32_t(3)); }); })});
(void)({ const Value t111708 = S37_50911; ({ const Value t111709[] = {TX(973), Value((-24.0)), a2_50912}; invoke(t111708, NM(882), SITE(75085), t111709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111710 = a2_50912; ({ const Value t111711[] = {TX(752), Value(3.0)}; invoke(t111710, NM(902), SITE(75086), t111711, uint32_t(2)); }); })});
if (truthy(({ const Value t111712 = S37_50911; ({ const Value t111713[] = {Value(0.4)}; invoke(t111712, NM(584), SITE(75087), t111713, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111714 = a2_50912; ({ const Value t111715[] = {TX(779), Value(5.0), made(SHAPE(177), {Value(1.0)})}; invoke(t111714, NM(902), SITE(75088), t111715, uint32_t(3)); }); })});
}
(void)({ const Value t111716 = TX(972); set(a2_50912, NM(10), t111716, SITE(75089)); t111716; });
(void)(co_await Each{({ const Value t111717 = a2_50912; invoke(t111717, NM(904), SITE(75090), nullptr, uint32_t(0)); })});
(void)({ const bool t111718 = true; set(f3_50913, NM(908), Value(t111718), SITE(75091)); t111718; });
co_return undefined;
}
Value w7888(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7888(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 34525
Value w7927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75524)), NM(825), SITE(75525));
}
// function 34661
Value w7947(const Call& c) { (void)c;     Value q2_51138 = c[0]; 
return Value(!truthy(get(q2_51138, NM(838), SITE(75701))));
}
// x 34680
Value w7952(const Call& c) { (void)c;   const Value g_51141 = c.fn->held_()[0]; const Value L2_51142 = c.fn->held_()[1];   
return Value(({ Value t112466 = get(g_51141, NM(64), SITE(75718)); (num(t112466) - num(get(get(L2_51142, NM(909), SITE(75719)), NM(64), SITE(75720)))); }));
}
// function 35207
Value w8045(const Call& c) { (void)c;     Value a2_51453 = c[0]; 
return ({ const Value t113372 = ({ const Value t113371 = get(a2_51453, NM(410), SITE(76574)); !truthy(t113371) ? t113371 : Value(!truthy(get(a2_51453, NM(931), SITE(76575)))); }); !truthy(t113372) ? t113372 : Value(!truthy(get(a2_51453, NM(908), SITE(76576)))); });
}
// function 43453
Value w8421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_52903 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(30), SITE(78514)), NM(71), SITE(78515)))) {
return Value(array());
}
Value l_52904 = ({ const Value t116310 = self; ({ const Value t116311[] = {j_52903}; invoke(t116310, NM(1010), SITE(78516), t116311, uint32_t(1)); }); });
for (Walk t116312(l_52904); t116312.next();) { Value m3_52905 = t116312.now();
for (Walk t116313(get(m3_52905, NM(584), SITE(78517))); t116313.next();) { Value p_52906 = t116313.now();
{
Value q2_52907 = ({ const Value t116314 = get(self, NM(30), SITE(78518)); ({ const Value t116315[] = {element(p_52906, 0.0)}; invoke(t116314, NM(98), SITE(78519), t116315, uint32_t(1)); }); });
(void)({ const Value t116321 = ({ const Value t116316[] = {element(p_52906, 1.0), Value((({ Value t116318 = ({ const Value t116317[] = {q2_52907}; call(G.nearOf_42, undefined, t116317, uint32_t(1)); }); (num(t116318) - G.OURS_33); }) - 0.05)), Value((({ Value t116320 = ({ const Value t116319[] = {q2_52907}; call(G.farOf_43, undefined, t116319, uint32_t(1)); }); (num(t116320) - G.OURS_33); }) + 0.05))}; call(G.clamp_25, undefined, t116316, uint32_t(3)); }); put(p_52906, Value(1.0), t116321); t116321; });
}
}
}
return l_52904;
}
// bank2 44002
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value l_53319 = c[0]; Value r_53320 = c[1]; Value x02_53321 = c[2]; Value x12_53322 = c[3]; Value foot7_53323 = c[4]; Value tall_53324 = c[5]; Value n3_53325 = c[6]; 
{ double i_53326 = 0.0;
for (; less(Value(i_53326), n3_53325, 0); (i_53326 = (i_53326 + 1.0))) {
{
double u_53327 = (num(({ double t117028 = i_53326; add(Value(t117028), ({ const Value t117027[] = {Value(0.1), Value(0.9)}; call(r_53320, undefined, t117027, uint32_t(2)); })); })) / num(n3_53325)); double e_53328 = Jpow(std::sin((M_PI * num(({ const Value t117029[] = {Value(u_53327)}; call(G.clamp_25, undefined, t117029, uint32_t(1)); })))), 0.55); double R3_53329 = ((num(tall_53324) * (0.25 + (0.75 * Jpow(num(call(r_53320, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_53328)));
(void)({ const Value t117030 = l_53319; ({ const Value t117031[] = {listed({({ const Value t117032[] = {x02_53321, x12_53322, Value(u_53327)}; call(G.mix_26, undefined, t117032, uint32_t(3)); }), add(foot7_53323, Value((R3_53329 * num(({ const Value t117033[] = {Value(0.15), Value(0.55)}; call(r_53320, undefined, t117033, uint32_t(2)); }))))), ({ const Value t117034[] = {Value((-0.05)), Value(0.12)}; call(r_53320, undefined, t117034, uint32_t(2)); }), Value(R3_53329)})}; invoke(t117030, NM(5), SITE(78727), t117031, uint32_t(1)); }); });
}
} }
return undefined;
}
// DOM7 44572
Value w8544(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(31)))), TX(24)) && equal(Value(kindOf(get(global(NM(31), SITE(78783)), NM(604), SITE(78784)))), TX(98))));
}
// function 49193
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value p3_56021 = c[0]; 
for (Walk t123301(listed({Value((-0.8)), Value(0.8)})); t123301.next();) { Value a2_56022 = t123301.now();
(void)({ const Value t123302 = p3_56021; ({ const Value t123303[] = {listed({listed({a2_56022, Value(0.0)}), listed({a2_56022, Value(0.9)})}), TX(1618), Value(0.04)}; invoke(t123302, NM(168), SITE(83268), t123303, uint32_t(3)); }); });
}
(void)({ const Value t123304 = p3_56021; ({ const Value t123305[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1692), G.INK4_1400, Value(0.02)}; invoke(t123304, NM(108), SITE(83269), t123305, uint32_t(7)); }); });
(void)({ const Value t123306 = p3_56021; ({ const Value t123307[] = {TX(6738), Value(0.0), Value(0.7), Value(0.36), TX(6739)}; invoke(t123306, NM(104), SITE(83270), t123307, uint32_t(5)); }); });
return undefined;
}
// ink 56674
Value f9128(Value q2_57310, Value css11_57294, Value K_57288) { Globals& G = *now_; 
return ({ const Value t126266[] = {({ const Value t126267 = K_57288; ({ const Value t126268[] = {({ const Value t126269 = get(K_57288, NM(154), SITE(85109)); ({ const Value t126270[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126269, NM(237), SITE(85110), t126270, uint32_t(1)); }); }), get(get(K_57288, NM(154), SITE(85111)), NM(246), SITE(85112)), Value((0.5 * num(({ const Value t126271[] = {get(q2_57310, NM(200), SITE(85113)), Value(2.0), Value(0.2)}; call(G.ease_28, undefined, t126271, uint32_t(3)); }))))}; invoke(t126267, NM(199), SITE(85114), t126268, uint32_t(3)); }); })}; call(css11_57294, undefined, t126266, uint32_t(1)); });
}
// function 56870
Value w9155(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_57444 = c.fn->held_()[0];  Value p_57448 = c[0]; 
return Value(!truthy(({ const Value t126522[] = {K2_57444, get(p_57448, NM(90), SITE(85293)), Value(9.0)}; call(G.room2_1633, undefined, t126522, uint32_t(3)); })));
}
// behind2 57175
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value K_57600 = c[0]; 
for (Walk t127027(get(K_57600, NM(183), SITE(85593))); t127027.next();) { Value i_57601 = t127027.now();
if (equal(get(i_57601, NM(9), SITE(85594)), TX(165))) {
{
if (equal(get(i_57601, NM(149), SITE(85595)), TX(6756))) {
(void)({ const Value t127028[] = {K_57600, i_57601, Value(7.0), Value(100.0)}; call(G.lift_1639, undefined, t127028, uint32_t(4)); });
}
}
}
}
return undefined;
}
// strip 57289
Value w9210(const Call& c) { (void)c;     Value K_57707 = c[0]; Value l_57708 = c[1]; Value T4_57709 = c[2]; 
const Value t127169 = K_57707; needObject(t127169); Value c2_57710 = get(t127169, NM(110), SITE(85675)); double h4_57711 = (1.9 * num(get(T4_57709, NM(200), SITE(85676)))); double full_57712 = (1.0 - (0.8 * num(get(K_57707, NM(248), SITE(85677)))));
(void)({ const Value t127170 = c2_57710; invoke(t127170, NM(141), SITE(85678), nullptr, uint32_t(0)); });
(void)({ const Value t127171 = l_57708; ({ const Value t127172[] = {Value(function(w9211, "", 2, {c2_57710, Value(h4_57711), Value(full_57712)}, 2))}; invoke(t127171, NM(12), SITE(85679), t127172, uint32_t(1)); }); });
for (Walk t127173(({ const Value t127175 = ({ const Value t127174 = l_57708; invoke(t127174, NM(197), SITE(85680), nullptr, uint32_t(0)); }); invoke(t127175, NM(187), SITE(85681), nullptr, uint32_t(0)); })); t127173.next();) { Value p_57715 = t127173.now();
(void)({ const Value t127176 = c2_57710; ({ const Value t127177[] = {get(p_57715, NM(0), SITE(85682)), Value((num(get(p_57715, NM(33), SITE(85683))) - (0.25 * h4_57711)))}; invoke(t127176, NM(147), SITE(85684), t127177, uint32_t(2)); }); });
}
(void)({ const Value t127178 = c2_57710; invoke(t127178, NM(146), SITE(85685), nullptr, uint32_t(0)); });
(void)({ const Value t127191 = ({ const Value t127179 = K_57707; ({ const Value t127180[] = {({ const Value t127181 = K_57707; ({ const Value t127182[] = {get(T4_57709, NM(88), SITE(85686)), ({ const Value t127183 = K_57707; ({ const Value t127184[] = {({ const Value t127185 = get(K_57707, NM(154), SITE(85687)); ({ const Value t127186[] = {({ const Value t127187 = K_57707; ({ const Value t127188[] = {({ Value t127190 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t127190, ({ double t127189 = Jmod(num(get(T4_57709, NM(201), SITE(85688))), 3.0); (t127189 + ((Jmod(num(get(T4_57709, NM(201), SITE(85689))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_57707, NM(252), SITE(85690))}; invoke(t127187, NM(199), SITE(85691), t127188, uint32_t(3)); }); })}; invoke(t127185, NM(237), SITE(85692), t127186, uint32_t(1)); }); }), Value(0.5)}; invoke(t127183, NM(253), SITE(85693), t127184, uint32_t(2)); }); })}; invoke(t127181, NM(256), SITE(85694), t127182, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_57712)))}; invoke(t127179, NM(198), SITE(85695), t127180, uint32_t(2)); }); }); set(c2_57710, NM(49), t127191, SITE(85696)); t127191; });
(void)({ const Value t127192 = c2_57710; invoke(t127192, NM(143), SITE(85697), nullptr, uint32_t(0)); });
(void)({ const Value t127193 = c2_57710; invoke(t127193, NM(141), SITE(85698), nullptr, uint32_t(0)); });
for (Walk t127194(l_57708); t127194.next();) { Value p_57716 = t127194.now();
{
(void)({ const Value t127195 = c2_57710; ({ const Value t127196[] = {get(p_57716, NM(0), SITE(85699)), get(p_57716, NM(33), SITE(85700))}; invoke(t127195, NM(148), SITE(85701), t127196, uint32_t(2)); }); });
(void)({ const Value t127197 = c2_57710; ({ const Value t127198[] = {get(p_57716, NM(0), SITE(85702)), Value((num(get(p_57716, NM(33), SITE(85703))) - h4_57711))}; invoke(t127197, NM(147), SITE(85704), t127198, uint32_t(2)); }); });
}
}
(void)({ const Value t127201 = ({ const Value t127199 = T4_57709; ({ const Value t127200[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t127199, NM(143), SITE(85705), t127200, uint32_t(1)); }); }); set(c2_57710, NM(140), t127201, SITE(85706)); t127201; });
(void)({ const double t127202 = 0.7; set(c2_57710, NM(144), Value(t127202), SITE(85707)); t127202; });
(void)({ const Value t127203 = c2_57710; invoke(t127203, NM(145), SITE(85708), nullptr, uint32_t(0)); });
return undefined;
}
// function 57473
Value w9233(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57809 = c.fn->held_()[0]; const double H6_57810 = num(c.fn->held_()[1]); const double rise_57813 = num(c.fn->held_()[2]);  Value e_57824 = c[0]; 
return listed({listed({Value(({ double t127433 = (num(w_57809) / 2.0); (t127433 - (0.75 * std::cos(((num(e_57824) * G.TAU6_273) / 6.0)))); })), Value(((H6_57810 + (rise_57813 * 0.3)) - (0.75 * std::sin(((num(e_57824) * G.TAU6_273) / 6.0)))))}), listed({Value(({ double t127434 = (num(w_57809) / 2.0); (t127434 + (0.75 * std::cos(((num(e_57824) * G.TAU6_273) / 6.0)))); })), Value(((H6_57810 + (rise_57813 * 0.3)) + (0.75 * std::sin(((num(e_57824) * G.TAU6_273) / 6.0)))))})});
}
// planes 59628
Value w9418(const Call& c) { Globals& G = *now_; (void)c;     Value K_58643 = c[0]; Value i_58644 = c[1]; Value T4_58645 = c[2]; 
const Value t129263 = T4_58645; needObject(t129263); Value r_58646 = get(t129263, NM(108), SITE(86926)); double n3_58647 = 6.0; Value white2_58648 = ({ const Value t129264 = T4_58645; ({ const Value t129265[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t129264, NM(206), SITE(86927), t129265, uint32_t(1)); }); });
(void)({ const double t129266 = 0.8; set(get(K_58643, NM(110), SITE(86928)), NM(144), Value(t129266), SITE(86929)); t129266; });
{ double j_58649 = 0.0;
for (; (j_58649 < n3_58647); (j_58649 = (j_58649 + 1.0))) {
{
Value P14_58650 = ({ const Value t129268[] = {K_58643, ({ Value t129272 = ({ Value t129270 = get(T4_58645, NM(90), SITE(86930)); add(t129270, Value(({ double t129269 = ((j_58649 - (n3_58647 / 2.0)) * 52.0); (t129269 * num(get(T4_58645, NM(200), SITE(86931)))); }))); }); add(t129272, Value((6.0 * num(({ const Value t129271[] = {Value(j_58649)}; call(r_58646, undefined, t129271, uint32_t(1)); }))))); }), ({ Value t129274 = get(T4_58645, NM(33), SITE(86932)); add(t129274, Value(({ double t129273 = (double(i32(j_58649) & i32(1.0)) * 1.6); (t129273 * num(get(T4_58645, NM(200), SITE(86933)))); }))); }), Value(({ Value t129275 = get(T4_58645, NM(200), SITE(86934)); (num(t129275) * (truthy(double(i32(j_58649) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_58645, NM(204), SITE(86935))}; call(G.pen4_1730, undefined, t129268, uint32_t(5)); }); double big3_58651 = (less(({ const Value t129276[] = {Value((20.0 + j_58649))}; call(r_58646, undefined, t129276, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t129277 = P14_58650; ({ const Value t129278[] = {listed({listed({f9419((-3.0), 0.0, big3_58651), f9419((-3.0), 2.2, big3_58651)}), listed({f9419(3.0, 0.0, big3_58651), f9419(3.0, 2.2, big3_58651)}), listed({f9419(14.0, 0.0, big3_58651), f9419(14.0, 2.2, big3_58651)})}), get(T4_58645, NM(204), SITE(86936)), Value(0.9)}; invoke(t129277, NM(213), SITE(86937), t129278, uint32_t(3)); }); });
(void)({ const Value t129279 = P14_58650; ({ const Value t129280[] = {listed({f9419((-19.0), 5.6, big3_58651), f9419((-24.0), 13.0, big3_58651), f9419((-20.4), 13.0, big3_58651), f9419((-14.0), 6.0, big3_58651)}), ({ const Value t129281 = T4_58645; ({ const Value t129282[] = {({ Value t129284 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t129284, double(i32((num(({ const Value t129283[] = {Value((30.0 + j_58649))}; call(r_58646, undefined, t129283, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t129281, NM(206), SITE(86938), t129282, uint32_t(1)); }); })}; invoke(t129279, NM(211), SITE(86939), t129280, uint32_t(2)); }); });
(void)({ const Value t129285 = P14_58650; ({ const Value t129286[] = {listed({f9419((-21.0), 5.4, big3_58651), f9419((-15.0), 6.0, big3_58651), f9419(15.0, 6.0, big3_58651), f9419(18.4, 4.8, big3_58651), f9419(19.6, 3.6, big3_58651), f9419(17.0, 2.4, big3_58651), f9419((-9.0), 2.2, big3_58651)}), white2_58648}; invoke(t129285, NM(211), SITE(86940), t129286, uint32_t(2)); }); });
(void)({ const Value t129287 = P14_58650; ({ const Value t129288[] = {listed({f9419((-20.0), 5.2, big3_58651), f9419((-25.0), 6.2, big3_58651), f9419((-23.0), 6.4, big3_58651), f9419((-15.0), 5.4, big3_58651)}), white2_58648}; invoke(t129287, NM(211), SITE(86941), t129288, uint32_t(2)); }); });
(void)({ const Value t129289 = P14_58650; ({ const Value t129290[] = {listed({f9419(4.0, 3.0, big3_58651), f9419((-7.0), 2.4, big3_58651), f9419((-9.6), 2.5, big3_58651), f9419((-2.0), 3.2, big3_58651)}), ({ const Value t129291 = T4_58645; ({ const Value t129292[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t129291, NM(206), SITE(86942), t129292, uint32_t(1)); }); })}; invoke(t129289, NM(211), SITE(86943), t129290, uint32_t(2)); }); });
(void)({ const Value t129293 = P14_58650; ({ const Value t129294[] = {Value(((-1.4) * big3_58651)), Value((1.1 * big3_58651)), Value((3.4 * big3_58651)), Value((1.3 * big3_58651)), ({ const Value t129295 = T4_58645; ({ const Value t129296[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t129295, NM(206), SITE(86944), t129296, uint32_t(1)); }); })}; invoke(t129293, NM(212), SITE(86945), t129294, uint32_t(5)); }); });
if (less(get(T4_58645, NM(200), SITE(86946)), Value(0.8), 1)) {
{
(void)({ Value t129300 = get(K_58643, NM(110), SITE(86948)); ({ const Value t129299 = ({ const Value t129297 = K_58643; ({ const Value t129298[] = {G.BLACK8_1725, Value(0.34)}; invoke(t129297, NM(198), SITE(86947), t129298, uint32_t(2)); }); }); set(t129300, NM(49), t129299, SITE(86949)); t129299; }); });
{ double e_58655 = (-10.0);
for (; (e_58655 < 14.0); (void)(e_58655 = (e_58655 + 1.7))) {
(void)({ const Value t129302 = get(K_58643, NM(110), SITE(86950)); ({ const Value t129303[] = {({ const Value t129304 = P14_58650; ({ const Value t129305[] = {Value((e_58655 * big3_58651))}; invoke(t129304, NM(90), SITE(86951), t129305, uint32_t(1)); }); }), ({ const Value t129306 = P14_58650; ({ const Value t129307[] = {Value((4.8 * big3_58651))}; invoke(t129306, NM(207), SITE(86952), t129307, uint32_t(1)); }); }), Value((0.8 * num(get(P14_58650, NM(200), SITE(86953))))), Value((0.7 * num(get(P14_58650, NM(200), SITE(86954)))))}; invoke(t129302, NM(243), SITE(86955), t129303, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 60585
Value w9531(const Call& c) { (void)c;   const Value k_59267 = c.fn->held_()[0];  Value R3_59269 = c[0]; 
return Value((truthy(element(R3_59269, k_59267)) ? 1.0 : 0.0));
}
// lightLine 60956
Value w9557(const Call& c) { Globals& G = *now_; (void)c;     Value K_59363 = c[0]; Value P14_59364 = c[1]; Value l_59365 = c[2]; Value q2_59366 = c[3]; Value t131223 = c[4]; if (t131223.undef()) t131223 = Value(1.6); Value w_59367 = t131223; 
if (equal(Value(kindOf(q2_59366)), TX(1736))) {
return ({ ({ const bool t131225 = less(get(get(K_59363, NM(154), SITE(88153)), NM(189), SITE(88154)), Value(0.02), 0); t131225 ? Value(t131225) : ({ const Value t131224[] = {K_59363, P14_59364, Value(function(w9558, "", 2, {l_59365, q2_59366, w_59367}, 2))}; call(G.alive_1521, undefined, t131224, uint32_t(3)); }); }); undefined; });
}
Value d_59368 = get(get(K_59363, NM(154), SITE(88155)), NM(189), SITE(88156));
if (less(d_59368, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t131226 = P14_59364; ({ const Value t131227[] = {l_59365, ({ const Value t131228 = K_59363; ({ const Value t131229[] = {q2_59366, Value((0.24 * num(d_59368)))}; invoke(t131228, NM(198), SITE(88157), t131229, uint32_t(2)); }); }), Value((num(w_59367) * 3.0))}; invoke(t131226, NM(213), SITE(88158), t131227, uint32_t(3)); }); });
(void)({ const Value t131230 = P14_59364; ({ const Value t131231[] = {l_59365, ({ const Value t131232 = K_59363; ({ const Value t131233[] = {({ const Value t131234 = K_59363; ({ const Value t131235[] = {q2_59366, G.WHITE2_274, Value(0.3)}; invoke(t131234, NM(199), SITE(88159), t131235, uint32_t(3)); }); }), Value((0.92 * num(d_59368)))}; invoke(t131232, NM(198), SITE(88160), t131233, uint32_t(2)); }); }), w_59367}; invoke(t131230, NM(213), SITE(88161), t131231, uint32_t(3)); }); });
return undefined;
}
// floors 60963
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value K_59371 = c[0]; Value P14_59372 = c[1]; Value a2_59373 = c[2]; Value b_59374 = c[3]; Value w_59375 = c[4]; Value h4_59376 = c[5]; Value t131238 = c[6]; if (t131238.undef()) t131238 = Value(3.5); Value fl_59377 = t131238; 
if ((({ Value t131239 = get(P14_59372, NM(200), SITE(88162)); (num(t131239) * num(fl_59377)); }) < 1.6)) {
(void)(fl_59377 = Value((num(fl_59377) * 2.0)));
}
Value l_59378 = Value(array());
{ Value y_59379 = add(b_59374, fl_59377);
for (; ({ Value t131242 = y_59379; less(t131242, Value((num(add(b_59374, h4_59376)) - 1.0)), 0); }); (void)(y_59379 = ({ Value t131240 = y_59379; add(t131240, fl_59377); }))) {
(void)({ const Value t131243 = l_59378; ({ const Value t131244[] = {listed({listed({a2_59373, y_59379}), listed({add(a2_59373, w_59375), y_59379})})}; invoke(t131243, NM(5), SITE(88163), t131244, uint32_t(1)); }); });
} }
(void)({ const Value t131245 = P14_59372; ({ const Value t131246[] = {l_59378, ({ const Value t131247 = K_59371; ({ const Value t131248[] = {G.BLACK2_276, Value((0.2 * (0.4 + (0.6 * num(get(get(K_59371, NM(154), SITE(88164)), NM(231), SITE(88165)))))))}; invoke(t131247, NM(198), SITE(88166), t131248, uint32_t(2)); }); }), Value(0.7)}; invoke(t131245, NM(213), SITE(88167), t131246, uint32_t(3)); }); });
return undefined;
}
// hidden 62364
Value w9645(const Call& c) { (void)c;     Value K_59623 = c[0]; Value X_59624 = c[1]; Value z_59625 = c[2]; Value H6_59626 = c[3]; 
Value eye3_59627 = (truthy(({ Value t131584 = ({ const Value t131580 = K_59623; ({ const Value t131581[] = {Value(0.0), Value(100.0)}; invoke(t131580, NM(269), SITE(88403), t131581, uint32_t(2)); }); }); (num(t131584) - num(({ const Value t131582 = K_59623; ({ const Value t131583[] = {Value(1.0), Value(100.0)}; invoke(t131582, NM(269), SITE(88404), t131583, uint32_t(2)); }); }))); })) ? ({ Value t131579 = ({ const Value t131566 = get(K_59623, NM(101), SITE(88394)); ({ const Value t131567[] = {X_59624}; invoke(t131566, NM(344), SITE(88395), t131567, uint32_t(1)); }); }); add(t131579, Value(({ double t131578 = ({ Value t131572 = get(K_59623, NM(587), SITE(88396)); (num(t131572) - num(({ const Value t131568 = K_59623; ({ const Value t131569[] = {({ const Value t131570 = get(K_59623, NM(101), SITE(88397)); ({ const Value t131571[] = {get(K_59623, NM(64), SITE(88398))}; invoke(t131570, NM(344), SITE(88399), t131571, uint32_t(1)); }); }), Value(100.0)}; invoke(t131568, NM(269), SITE(88400), t131569, uint32_t(2)); }); }))); }); (t131578 / ({ Value t131577 = ({ const Value t131573 = K_59623; ({ const Value t131574[] = {Value(1.0), Value(100.0)}; invoke(t131573, NM(269), SITE(88401), t131574, uint32_t(2)); }); }); (num(t131577) - num(({ const Value t131575 = K_59623; ({ const Value t131576[] = {Value(0.0), Value(100.0)}; invoke(t131575, NM(269), SITE(88402), t131576, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_59628 = 0.0;
{ double e_59629 = 56.0;
for (; ({ double t131586 = e_59629; (t131586 < (num(z_59625) - 20.0)); }); (void)(e_59629 = (e_59629 * 1.12))) {
{
double r_59630 = ({ Value t131588 = ({ double t131587 = e_59629; add(Value(t131587), get(K_59623, NM(257), SITE(88405))); }); (num(t131588) / num(add(z_59625, get(K_59623, NM(257), SITE(88406))))); });
(void)(up6_59628 = ({ double t131591 = up6_59628; Jmax(t131591, (num(add(Value(((num(({ const Value t131589 = get(K_59623, NM(63), SITE(88407)); ({ const Value t131590[] = {X_59624, Value(e_59629)}; invoke(t131589, NM(6), SITE(88408), t131590, uint32_t(2)); }); })) - num(eye3_59627)) / r_59630)), eye3_59627)) - num(H6_59626))); }));
}
} }
return Value(up6_59628);
}
// castlepark 62847
Value w9694(const Call& c) { Globals& G = *now_; (void)c;     Value K_59970 = c[0]; Value i_59971 = c[1]; Value T4_59972 = c[2]; 
Value P14_59973 = ({ const Value t132486[] = {K_59970, T4_59972}; call(G.kit3_1879, undefined, t132486, uint32_t(2)); }); Value W8_59974 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t132487 = P14_59973; ({ const Value t132488[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W8_59974}; invoke(t132487, NM(212), SITE(88924), t132488, uint32_t(5)); }); });
(void)({ const Value t132489 = P14_59973; ({ const Value t132490[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_59971, NM(86), SITE(88925))}; invoke(t132489, NM(222), SITE(88926), t132490, uint32_t(9)); }); });
for (Walk t132491(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t132491.next();) { const Value t132492 = listOf(t132491.now()); Value a2_59979 = element(t132492, 0.0); Value w_59980 = element(t132492, 1.0); Value h4_59981 = element(t132492, 2.0); Value q2_59982 = element(t132492, 3.0);
{
(void)({ const Value t132493 = P14_59973; ({ const Value t132494[] = {a2_59979, Value((-20.0)), w_59980, add(h4_59981, Value(20.0)), W8_59974}; invoke(t132493, NM(212), SITE(88927), t132494, uint32_t(5)); }); });
(void)({ const Value t132495 = P14_59973; ({ const Value t132496[] = {add(a2_59979, Value((num(w_59980) * 0.66))), Value(0.0), Value((num(w_59980) * 0.34)), h4_59981, Value(0.14)}; invoke(t132495, NM(219), SITE(88928), t132496, uint32_t(5)); }); });
(void)({ const Value t132497 = P14_59973; ({ const Value t132498[] = {add(a2_59979, Value((num(w_59980) * 0.3))), Value((num(h4_59981) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_59980) * 0.4)), Value(4.0), add(get(i_59971, NM(86), SITE(88929)), a2_59979), made(SHAPE(423), {Value(1.0)})}; invoke(t132497, NM(222), SITE(88930), t132498, uint32_t(10)); }); });
(void)({ const Value t132499 = P14_59973; ({ const Value t132500[] = {Value((num(a2_59979) - 0.7)), Value((num(h4_59981) - 1.4)), add(w_59980, Value(1.4)), Value(1.6), W8_59974}; invoke(t132499, NM(212), SITE(88931), t132500, uint32_t(5)); }); });
(void)({ const Value t132501 = P14_59973; ({ const Value t132502[] = {listed({listed({Value((num(a2_59979) - 1.0)), h4_59981}), listed({add(a2_59979, Value((num(w_59980) / 2.0))), add(h4_59981, Value(17.0))}), listed({add(add(a2_59979, w_59980), Value(1.0)), h4_59981})}), q2_59982}; invoke(t132501, NM(211), SITE(88932), t132502, uint32_t(2)); }); });
(void)({ const Value t132503 = P14_59973; ({ const Value t132504[] = {listed({listed({a2_59979, Value(0.0)}), listed({a2_59979, h4_59981}), listed({add(a2_59979, w_59980), h4_59981}), listed({add(a2_59979, w_59980), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t132503, NM(220), SITE(88933), t132504, uint32_t(3)); }); });
}
}
Value l_59976 = Value(array()); Value s2_59977 = Value(array());
{ double a2_59984 = (-64.0);
for (; (a2_59984 <= 64.0); (void)(a2_59984 = (a2_59984 + 2.0))) {
(void)({ const Value t132506 = l_59976; ({ const Value t132507[] = {listed({Value(a2_59984), Value(f9695(a2_59984))})}; invoke(t132506, NM(5), SITE(88934), t132507, uint32_t(1)); }); });
} }
{ double a2_59985 = (-64.0);
for (; (a2_59985 <= 64.0); (void)(a2_59985 = (a2_59985 + 6.0))) {
(void)({ const Value t132509 = s2_59977; ({ const Value t132510[] = {listed({listed({Value(a2_59985), Value((-10.0))}), listed({Value(a2_59985), Value(f9695(a2_59985))})})}; invoke(t132509, NM(5), SITE(88935), t132510, uint32_t(1)); }); });
} }
(void)({ const Value t132511 = P14_59973; ({ const Value t132512[] = {s2_59977, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t132511, NM(213), SITE(88936), t132512, uint32_t(3)); }); });
(void)({ const Value t132513 = P14_59973; ({ const Value t132514[] = {listed({l_59976}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_59973, NM(200), SITE(88937))))))}; invoke(t132513, NM(213), SITE(88938), t132514, uint32_t(3)); }); });
Value X_59978 = ({ const Value t132515[] = {K_59970, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_281, undefined, t132515, uint32_t(5)); });
{ double e_59986 = 0.0;
for (; (e_59986 < 5.0); (e_59986 = (e_59986 + 1.0))) {
{
double a2_59987 = (num(X_59978) - (e_59986 * 2.6));
if ((std::fabs(a2_59987) < 63.0)) {
(void)({ const Value t132517 = P14_59973; ({ const Value t132518[] = {Value(a2_59987), Value((f9695(a2_59987) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t132517, NM(212), SITE(88939), t132518, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// megachurch 62980
Value w9704(const Call& c) { Globals& G = *now_; (void)c;     Value K_60037 = c[0]; Value i_60038 = c[1]; Value T4_60039 = c[2]; 
(void)({ const Value t132707[] = {K_60037, i_60038, Value(function(w9705, "", 0, {K_60037, T4_60039, i_60038}, 2))}; call(G.rooted_1888, undefined, t132707, uint32_t(3)); });
(void)({ const Value t132708[] = {K_60037, i_60038, Value(Jmax(53.0, (num(get(i_60038, NM(88), SITE(89070))) - 5.0))), ({ const Value t132709 = global(NM(136), SITE(89071)); ({ const Value t132710[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9707, "", 2, {i_60038}, 2))}; invoke(t132709, NM(80), SITE(89072), t132710, uint32_t(2)); }); })}; call(G.cars2_1886, undefined, t132708, uint32_t(4)); });
return undefined;
}
// farmhouse 63736
Value w9776(const Call& c) { Globals& G = *now_; (void)c;     Value K_60491 = c[0]; Value i_60492 = c[1]; Value T4_60493 = c[2]; 
Value P14_60494 = ({ const Value t134040[] = {K_60491, T4_60493, made(SHAPE(177), {Value((less(({ const Value t134041 = T4_60493; ({ const Value t134042[] = {Value(1.0)}; invoke(t134041, NM(108), SITE(89858), t134042, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t134040, uint32_t(3)); }); Value W8_60495 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t134043 = P14_60494; ({ const Value t134044[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W8_60495, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t134043, NM(221), SITE(89859), t134044, uint32_t(8)); }); });
(void)({ const Value t134045 = P14_60494; ({ const Value t134046[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W8_60495, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t134045, NM(133), SITE(89860), t134046, uint32_t(8)); }); });
(void)({ const Value t134047 = P14_60494; ({ const Value t134048[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_60492, NM(86), SITE(89861))}; invoke(t134047, NM(222), SITE(89862), t134048, uint32_t(9)); }); });
(void)({ const Value t134049 = P14_60494; ({ const Value t134050[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_60492, NM(86), SITE(89863)), Value(1.0))}; invoke(t134049, NM(222), SITE(89864), t134050, uint32_t(9)); }); });
(void)({ const Value t134051 = P14_60494; ({ const Value t134052[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_60492, NM(86), SITE(89865)), Value(2.0))}; invoke(t134051, NM(222), SITE(89866), t134052, uint32_t(9)); }); });
(void)({ const Value t134053 = P14_60494; ({ const Value t134054[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t134053, NM(211), SITE(89867), t134054, uint32_t(2)); }); });
(void)({ const Value t134055 = P14_60494; ({ const Value t134056[] = {({ const Value t134057 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t134058[] = {Value(function(w9777, "", 1, {}, 2))}; invoke(t134057, NM(41), SITE(89868), t134058, uint32_t(1)); }); }), W8_60495, Value(1.4)}; invoke(t134055, NM(213), SITE(89869), t134056, uint32_t(3)); }); });
(void)({ const Value t134059 = P14_60494; ({ const Value t134060[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t134059, NM(221), SITE(89870), t134060, uint32_t(8)); }); });
(void)({ const Value t134061 = P14_60494; ({ const Value t134062[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t134061, NM(212), SITE(89871), t134062, uint32_t(5)); }); });
(void)({ const Value t134063 = P14_60494; ({ const Value t134064[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W8_60495, Value(1.2)}; invoke(t134063, NM(213), SITE(89872), t134064, uint32_t(3)); }); });
(void)({ const Value t134065 = P14_60494; ({ const Value t134066[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t134065, NM(212), SITE(89873), t134066, uint32_t(5)); }); });
Value l_60496 = Value(array());
(void)({ const Value t134067 = P14_60494; ({ const Value t134068[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t134067, NM(213), SITE(89874), t134068, uint32_t(3)); }); });
Value w_60497 = ({ const Value t134069 = K_60491; ({ const Value t134070[] = {TX(7304), Value((0.6 + (num(({ const Value t134071 = get(get(K_60491, NM(102), SITE(89875)), NM(293), SITE(89876)); truthy(t134071) ? t134071 : Value(3.0); })) * 0.3)))}; invoke(t134069, NM(341), SITE(89877), t134070, uint32_t(2)); }); });
{ double e_60499 = 0.0;
for (; (e_60499 < 10.0); (e_60499 = (e_60499 + 1.0))) {
(void)({ const Value t134073 = l_60496; ({ const Value t134074[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_60497, Value((({ double t134075 = e_60499; (t134075 * G.TAU6_273); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_60497, Value((({ double t134076 = e_60499; (t134076 * G.TAU6_273); }) / 10.0))))))))})})}; invoke(t134073, NM(5), SITE(89878), t134074, uint32_t(1)); }); });
} }
(void)({ const Value t134077 = P14_60494; ({ const Value t134078[] = {l_60496, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t134077, NM(213), SITE(89879), t134078, uint32_t(3)); }); });
(void)({ const Value t134079 = P14_60494; ({ const Value t134080[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t134079, NM(211), SITE(89880), t134080, uint32_t(2)); }); });
for (Walk t134081(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t134081.next();) { const Value t134082 = listOf(t134081.now()); Value a2_60500 = element(t134082, 0.0); Value h4_60501 = element(t134082, 1.0);
(void)({ const Value t134083 = P14_60494; ({ const Value t134084[] = {a2_60500, Value((-0.4)), h4_60501, TX(72), Value(double(i32(num(a2_60500)) & i32(7.0)))}; invoke(t134083, NM(229), SITE(89881), t134084, uint32_t(5)); }); });
}
(void)({ const Value t134085[] = {K_60491, i_60492, Value((num(get(i_60492, NM(88), SITE(89882))) - 1.0)), listed({listed({Value(4.0), TX(1274), ({ Value t134086 = G.PAINT_1889; element(t134086, Jmod(num(get(i_60492, NM(86), SITE(89883))), 7.0)); })})})}; call(G.cars2_1886, undefined, t134085, uint32_t(4)); });
if (truthy(({ const Value t134087[] = {K_60491}; call(G.day6_1880, undefined, t134087, uint32_t(1)); }))) {
{
(void)({ const Value t134088 = K_60491; ({ const Value t134089[] = {TX(502), Value((num(get(i_60492, NM(64), SITE(89884))) - 3.0)), Value((num(get(i_60492, NM(88), SITE(89885))) - 1.0)), made(SHAPE(1553), {Value((-1.0)), TX(7305), Value((num(get(K_60491, NM(105), SITE(89886))) * 7.0))})}; invoke(t134088, NM(926), SITE(89887), t134089, uint32_t(4)); }); });
{ double e_60502 = 0.0;
for (; (e_60502 < 5.0); (e_60502 = (e_60502 + 1.0))) {
(void)({ const Value t134091 = P14_60494; ({ const Value t134092[] = {Value((12.6 + (e_60502 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t134093 = (num(get(K_60491, NM(105), SITE(89888))) * 2.0); (t134093 + e_60502); }))))), Value(0.8), Value(0.9), ({ Value t134094 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t134094, Jmod(e_60502, 3.0)); }), Value(false)}; invoke(t134091, NM(212), SITE(89889), t134092, uint32_t(6)); }); });
} }
(void)({ const Value t134095 = P14_60494; ({ const Value t134096[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_60494, NM(205), SITE(89890)), Value(0.8)}; invoke(t134095, NM(213), SITE(89891), t134096, uint32_t(3)); }); });
}
}
return undefined;
}
// function 64131
Value w9829(const Call& c) { (void)c;   const Value K_60767 = c.fn->held_()[0]; const Value q2_60768 = c.fn->held_()[1];  Value X12_60773 = c[0]; 
return ({ const Value t134689 = get(K_60767, NM(63), SITE(90318)); ({ const Value t134690[] = {X12_60773, get(q2_60768, NM(88), SITE(90319))}; invoke(t134689, NM(6), SITE(90320), t134690, uint32_t(2)); }); });
}
// showgirls 64219
Value w9839(const Call& c) { Globals& G = *now_; (void)c;     Value K_60832 = c[0]; Value q2_60833 = c[1]; Value T4_60834 = c[2]; 
if (less(get(get(K_60832, NM(102), SITE(90386)), NM(83), SITE(90387)), Value(0.3), 1)) {
return undefined;
}
Value P14_60835 = f92(K_60832, T4_60834, undefined); Value c2_60836 = ({ Value t134804 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t134804, Jmod(std::fabs(num(get(q2_60833, NM(92), SITE(90388)))), 3.0)); }); double sw_60837 = (0.1 * std::sin((num(get(K_60832, NM(105), SITE(90389))) * 2.0)));
for (Walk t134805(listed({Value((-1.0)), Value(1.0)})); t134805.next();) { Value a2_60838 = t134805.now();
{
{ double e_60839 = 0.0;
for (; (e_60839 < 7.0); (e_60839 = (e_60839 + 1.0))) {
{
double u_60840 = ((-1.3) + ((e_60839 * 2.6) / 6.0));
(void)({ const Value t134807 = P14_60835; ({ const Value t134808[] = {listed({listed({listed({a2_60838, Value(1.4)}), listed({add(a2_60838, Value((std::sin(u_60840) * 0.62))), Value((1.45 + (std::cos(u_60840) * 0.72)))}), listed({add(a2_60838, Value((std::sin(u_60840) * (0.95 + (sw_60837 * 0.3))))), Value((1.35 + (std::cos(u_60840) * 1.1)))})})}), c2_60836, Value(Jmax(2.0, (0.22 * num(get(T4_60834, NM(200), SITE(90390))))))}; invoke(t134807, NM(213), SITE(90391), t134808, uint32_t(3)); }); });
}
} }
(void)({ const Value t134809 = K_60832; ({ const Value t134810[] = {add(get(q2_60833, NM(64), SITE(90392)), a2_60838), get(q2_60833, NM(88), SITE(90393)), ({ Obj* t134811 = object(5); copyInto(t134811, ({ const Value t134812 = K_60832; ({ const Value t134813[] = {add(get(q2_60833, NM(92), SITE(90394)), a2_60838)}; invoke(t134812, NM(330), SITE(90395), t134813, uint32_t(1)); }); })); t134811->put(NM(112), ({ const Value t134814 = K_60832; ({ const Value t134815[] = {c2_60836}; invoke(t134814, NM(198), SITE(90396), t134815, uint32_t(1)); }); })); t134811->put(NM(113), TX(7328)); t134811->put(NM(95), ((std::sin(num(add(Value((num(get(K_60832, NM(105), SITE(90397))) * 0.6)), a2_60838))) > 0.3) ? TX(949) : TX(51))); t134811->put(NM(96), Value((-num(a2_60838)))); Value{t134811}; })}; invoke(t134809, NM(107), SITE(90398), t134810, uint32_t(3)); }); });
(void)({ const Value t134816 = P14_60835; ({ const Value t134817[] = {listed({listed({listed({a2_60838, Value(1.86)}), listed({Value((num(a2_60838) - 0.1)), Value(2.4)})}), listed({listed({a2_60838, Value(1.86)}), listed({add(a2_60838, Value(0.12)), Value(2.42)})}), listed({listed({a2_60838, Value(1.86)}), listed({add(a2_60838, Value(0.02)), Value(2.5)})})}), c2_60836, Value(Jmax(1.6, (0.1 * num(get(T4_60834, NM(200), SITE(90399))))))}; invoke(t134816, NM(213), SITE(90400), t134817, uint32_t(3)); }); });
}
}
(void)({ const Value t134818[] = {K_60832, q2_60833, Value(4.0), made(SHAPE(204), {TX(614), Value((-1.0))}), Value(3.0)}; call(G.one4_1905, undefined, t134818, uint32_t(5)); });
(void)({ const Value t134819[] = {K_60832, q2_60833, Value(0.0), made(SHAPE(1208), {Value(1.0), TX(949)}), Value(4.0)}; call(G.one4_1905, undefined, t134819, uint32_t(5)); });
return undefined;
}
// c0 65342
Value f9955(Value P14_61518, Value q2_61520) { Globals& G = *now_; 
Value l_61525 = ({ const Value t136615[] = {Value(12.0), Value(function(w9956, "", 1, {}, 2))}; call(G.ring_1930, undefined, t136615, uint32_t(2)); });
(void)({ const Value t136616 = P14_61518; ({ const Value t136617[] = {listed({l_61525}), q2_61520, Value(Jmax(1.4, (1.2 * num(get(P14_61518, NM(200), SITE(91501))))))}; invoke(t136616, NM(213), SITE(91502), t136617, uint32_t(3)); }); });
return undefined;
}
// tailor 67322
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K_62566 = c[0]; Value q2_62567 = c[1]; Value T4_62568 = c[2]; 
Value P14_62569 = ({ const Value t138791[] = {K_62566, q2_62567, T4_62568}; call(G.straight2_1998, undefined, t138791, uint32_t(3)); });
(void)({ const Value t138792[] = {K_62566, P14_62569, Value(0.0), Value(3.4), Value(2.2), ({ const Value t138793 = T4_62568; ({ const Value t138794[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t138793, NM(143), SITE(92708), t138794, uint32_t(1)); }); })}; call(G.shade4_2008, undefined, t138792, uint32_t(6)); });
(void)({ const Value t138795 = P14_62569; ({ const Value t138796[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_62568, NM(205), SITE(92709)), Value(0.9)}; invoke(t138795, NM(213), SITE(92710), t138796, uint32_t(3)); }); });
{ Box* e_62570 = box(Value(0.0));
for (bool t138797 = false;; t138797 = true) { if (t138797) { e_62570 = box(e_62570->v); (e_62570->v = Value((num(e_62570->v) + 1.0)));
 } if (!less(e_62570->v, Value(4.0), 0)) break;
{
double a2_62571 = ((-1.5) + (num(e_62570->v) * 0.8)); Value col_62572 = ({ const Value t138798 = T4_62568; ({ const Value t138799[] = {({ const Value t138800 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t138801[] = {Value(function(w10183, "", 1, {q2_62567, Value(reinterpret_cast<uint64_t>(e_62570), 0)}, 2))}; invoke(t138800, NM(41), SITE(92711), t138801, uint32_t(1)); }); })}; invoke(t138798, NM(143), SITE(92712), t138799, uint32_t(1)); }); });
(void)({ const Value t138802 = P14_62569; ({ const Value t138803[] = {listed({listed({Value(a2_62571), Value(1.84)}), listed({Value((a2_62571 - 0.12)), Value(1.6)}), listed({Value((a2_62571 + 0.02)), Value(1.55)}), listed({Value((a2_62571 - 0.08)), Value(0.95)}), listed({Value((a2_62571 + 0.5)), Value(0.95)}), listed({Value((a2_62571 + 0.4)), Value(1.55)}), listed({Value((a2_62571 + 0.54)), Value(1.6)}), listed({Value((a2_62571 + 0.42)), Value(1.84)})}), col_62572}; invoke(t138802, NM(211), SITE(92713), t138803, uint32_t(2)); }); });
}
} }
(void)({ const Value t138804[] = {K_62566, P14_62569, T4_62568, Value(0.5), Value(1.2), ({ const Value t138805 = T4_62568; ({ const Value t138806[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t138805, NM(143), SITE(92714), t138806, uint32_t(1)); }); })}; call(G.table6_2007, undefined, t138804, uint32_t(6)); });
(void)({ const Value t138807 = P14_62569; ({ const Value t138808[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t138809 = T4_62568; ({ const Value t138810[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t138809, NM(143), SITE(92715), t138810, uint32_t(1)); }); })}; invoke(t138807, NM(211), SITE(92716), t138808, uint32_t(2)); }); });
(void)({ const Value t138811 = P14_62569; ({ const Value t138812[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t138813 = T4_62568; ({ const Value t138814[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t138813, NM(143), SITE(92717), t138814, uint32_t(1)); }); }), Value(true)}; invoke(t138811, NM(215), SITE(92718), t138812, uint32_t(5)); }); });
(void)({ const Value t138815 = K_62566; ({ const Value t138816[] = {Value((num(get(q2_62567, NM(64), SITE(92719))) - 0.5)), get(q2_62567, NM(88), SITE(92720)), ({ Obj* t138817 = object(3); copyInto(t138817, ({ const Value t138818 = K_62566; ({ const Value t138819[] = {get(q2_62567, NM(92), SITE(92721))}; invoke(t138818, NM(330), SITE(92722), t138819, uint32_t(1)); }); })); t138817->put(NM(95), TX(856)); t138817->put(NM(517), TX(1034)); Value{t138817}; })}; invoke(t138815, NM(107), SITE(92723), t138816, uint32_t(3)); }); });
return undefined;
}
// function 67730
Value w10234(const Call& c) { (void)c;   const Value K_62834 = c.fn->held_()[0]; const Value i_62835 = c.fn->held_()[1];   
{ double j_62838 = 0.0;
for (; (j_62838 < 3.0); (j_62838 = (j_62838 + 1.0))) {
(void)({ const Value t139578 = K_62834; ({ const Value t139579[] = {TX(7474), Value(({ double t139580 = (num(get(i_62835, NM(64), SITE(93221))) - 3.0); (t139580 + (j_62838 * 2.8)); })), Value((num(get(i_62835, NM(88), SITE(93222))) - 1.0)), made(SHAPE(1635), {Value((truthy(double(i32(j_62838) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t139581 = get(K_62834, NM(105), SITE(93223)); add(t139581, Value(j_62838)); })})}; invoke(t139578, NM(926), SITE(93224), t139579, uint32_t(4)); }); });
} }
return undefined;
}
// shoreline 68339
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value K_63180 = c[0]; Value i_63181 = c[1]; Value T4_63182 = c[2]; Value d_63183 = c[3]; 
Value z_63184 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t140729[] = {get(get(K_63180, NM(101), SITE(94022)), NM(86), SITE(94023)), Value(620.0), Value((num(get(i_63181, NM(64), SITE(94024))) / 900.0))}; call(G.noise_30, undefined, t140729, uint32_t(3)); })))))), d_63183); double m3_63185 = ({ Value t140730 = get(K_63180, NM(166), SITE(94025)); (num(t140730) / num(add(z_63184, get(K_63180, NM(257), SITE(94026))))); });
return ({ Obj* t140731 = object(4); copyInto(t140731, T4_63182); t140731->put(NM(88), z_63184); t140731->put(NM(200), Value(m3_63185)); t140731->put(NM(90), ({ const Value t140732 = K_63180; ({ const Value t140733[] = {get(i_63181, NM(64), SITE(94027)), z_63184}; invoke(t140732, NM(268), SITE(94028), t140733, uint32_t(2)); }); })); Value{t140731}; });
}
// buddha 70618
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64014 = c[0]; Value i_64015 = c[1]; Value T4_64016 = c[2]; 
const Value t142842 = T4_64016; needObject(t142842); Value r_64017 = get(t142842, NM(108), SITE(95291)); double m3_64018 = (num(get(T4_64016, NM(200), SITE(95292))) * 1.5); Value P14_64019 = ({ const Value t142843[] = {K_64014, get(T4_64016, NM(90), SITE(95293)), add(get(T4_64016, NM(33), SITE(95294)), Value(2.0)), Value(m3_64018), get(T4_64016, NM(204), SITE(95295))}; call(G.pen5_2078, undefined, t142843, uint32_t(5)); }); Value q2_64020 = ({ const Value t142844 = T4_64016; ({ const Value t142845[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t142844, NM(206), SITE(95296), t142845, uint32_t(1)); }); }); const Value t142846 = K_64014; needObject(t142846); Value c2_64021 = get(t142846, NM(110), SITE(95297));
(void)({ const double t142847 = 0.9; set(c2_64021, NM(144), Value(t142847), SITE(95298)); t142847; });
(void)({ const Value t142848 = P14_64019; ({ const Value t142849[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t142850 = T4_64016; ({ const Value t142851[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t142850, NM(206), SITE(95299), t142851, uint32_t(1)); }); })}; invoke(t142848, NM(212), SITE(95300), t142849, uint32_t(5)); }); });
(void)({ const Value t142852 = P14_64019; ({ const Value t142853[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_64020}; invoke(t142852, NM(461), SITE(95301), t142853, uint32_t(2)); }); });
{
Value curls_64022 = ({ const Value t142854 = T4_64016; ({ const Value t142855[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t142854, NM(206), SITE(95302), t142855, uint32_t(1)); }); }); Value dk_64023 = ({ const Value t142856 = K_64014; ({ const Value t142857[] = {G.BLACK11_2070, Value(0.34)}; invoke(t142856, NM(198), SITE(95303), t142857, uint32_t(2)); }); });
(void)({ const Value t142858 = P14_64019; ({ const Value t142859[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_64022}; invoke(t142858, NM(461), SITE(95304), t142859, uint32_t(2)); }); });
for (Walk t142860(listed({Value((-1.0)), Value(1.0)})); t142860.next();) { Value d_64024 = t142860.now();
{
(void)({ const Value t142861 = P14_64019; ({ const Value t142862[] = {listed({listed({Value((num(d_64024) * 2.6)), Value(23.9)}), listed({Value((num(d_64024) * 3.2)), Value(23.4), Value((num(d_64024) * 2.95)), Value(21.2)}), listed({Value((num(d_64024) * 2.6)), Value(20.6), Value((num(d_64024) * 2.45)), Value(21.6)})}), q2_64020}; invoke(t142861, NM(461), SITE(95305), t142862, uint32_t(2)); }); });
if ((m3_64018 > 1.2)) {
(void)({ const Value t142863 = P14_64019; ({ const Value t142864[] = {listed({listed({Value((num(d_64024) * 0.55)), Value(23.1)}), listed({Value((num(d_64024) * 1.15)), Value(22.7), Value((num(d_64024) * 1.8)), Value(23.2)})}), null, dk_64023}; invoke(t142863, NM(461), SITE(95306), t142864, uint32_t(3)); }); });
}
if ((m3_64018 > 1.2)) {
(void)({ const Value t142865 = P14_64019; ({ const Value t142866[] = {listed({listed({Value((num(d_64024) * 0.4)), Value(23.8)}), listed({Value((num(d_64024) * 1.1)), Value(24.4), Value((num(d_64024) * 1.95)), Value(23.8)})}), null, dk_64023}; invoke(t142865, NM(461), SITE(95307), t142866, uint32_t(3)); }); });
}
}
}
if ((m3_64018 > 1.2)) {
{
(void)({ const Value t142867 = P14_64019; ({ const Value t142868[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_64023}; invoke(t142867, NM(461), SITE(95308), t142868, uint32_t(3)); }); });
(void)({ const Value t142869 = P14_64019; ({ const Value t142870[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_64023, Value(0.8)}; invoke(t142869, NM(213), SITE(95309), t142870, uint32_t(3)); }); });
}
}
}
if ((m3_64018 > 0.7)) {
(void)({ const Value t142871 = P14_64019; ({ const Value t142872[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t142873 = K_64014; ({ const Value t142874[] = {G.BLACK11_2070, Value(0.28)}; invoke(t142873, NM(198), SITE(95310), t142874, uint32_t(2)); }); }), Value(0.8)}; invoke(t142871, NM(213), SITE(95311), t142872, uint32_t(3)); }); });
}
if (less(get(get(K_64014, NM(154), SITE(95312)), NM(189), SITE(95313)), Value(0.01), 1)) {
{
(void)({ const Value t142875[] = {K_64014, ({ const Value t142876 = P14_64019; ({ const Value t142877[] = {Value(0.0)}; invoke(t142876, NM(90), SITE(95314), t142877, uint32_t(1)); }); }), ({ const Value t142878 = P14_64019; ({ const Value t142879[] = {Value(15.0)}; invoke(t142878, NM(207), SITE(95315), t142879, uint32_t(1)); }); }), Value((20.0 * m3_64018)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_64014, NM(154), SITE(95316)), NM(189), SITE(95317)))))}; call(G.glow2_2079, undefined, t142875, uint32_t(6)); });
(void)({ const Value t142882 = ({ const Value t142880 = K_64014; ({ const Value t142881[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_64014, NM(154), SITE(95318)), NM(189), SITE(95319)))))}; invoke(t142880, NM(198), SITE(95320), t142881, uint32_t(2)); }); }); set(c2_64021, NM(49), t142882, SITE(95321)); t142882; });
(void)({ const Value t142883 = c2_64021; ({ const Value t142884[] = {({ const Value t142885 = P14_64019; ({ const Value t142886[] = {Value((-6.0))}; invoke(t142885, NM(90), SITE(95322), t142886, uint32_t(1)); }); }), ({ const Value t142887 = P14_64019; ({ const Value t142888[] = {Value(26.0)}; invoke(t142887, NM(207), SITE(95323), t142888, uint32_t(1)); }); }), Value((12.0 * m3_64018)), Value((22.0 * m3_64018))}; invoke(t142883, NM(243), SITE(95324), t142884, uint32_t(4)); }); });
}
}
(void)({ r_64017; undefined; });
return undefined;
}
// function 70738
Value w10481(const Call& c) { (void)c;   const Value q2_64091 = c.fn->held_()[0]; Box* j_64088 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_64092 = c[0]; Value e_64093 = c[1]; 
return ({ const Value t143171[] = {add(s2_64092, Value((num(j_64088->v) * 7.0))), e_64093}; call(q2_64091, undefined, t143171, uint32_t(2)); });
}
// ricedry 71398
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_64586 = c[0]; Value q2_64587 = c[1]; Value T4_64588 = c[2]; 
double z_64589 = (num(get(K_64586, NM(1451), SITE(96483))) - 0.2); const Value t144669 = K_64586; needObject(t144669); Value c2_64590 = get(t144669, NM(110), SITE(96484)); Value css11_64591 = get(t144669, NM(198), SITE(96485)); double w_64592 = (7.0 + (5.0 * num(({ const Value t144670 = T4_64588; ({ const Value t144671[] = {Value(1.0)}; invoke(t144670, NM(108), SITE(96486), t144671, uint32_t(1)); }); })))); double a2_64593 = (num(get(q2_64587, NM(64), SITE(96487))) - w_64592); Value b_64594 = add(get(q2_64587, NM(64), SITE(96488)), Value(w_64592));
(void)({ const Value t144672 = c2_64590; invoke(t144672, NM(141), SITE(96489), nullptr, uint32_t(0)); });
{ double e_64597 = 0.0;
for (; (e_64597 <= 10.0); (e_64597 = (e_64597 + 1.0))) {
{
Value X_64598 = ({ const Value t144674[] = {Value(a2_64593), b_64594, Value((e_64597 / 10.0))}; call(G.mix_26, undefined, t144674, uint32_t(3)); });
(void)({ const Value t144675 = c2_64590; ({ const Value t144676[] = {({ const Value t144677 = K_64586; ({ const Value t144678[] = {X_64598, Value((z_64589 + 2.2))}; invoke(t144677, NM(268), SITE(96490), t144678, uint32_t(2)); }); }), ({ const Value t144679 = K_64586; ({ const Value t144680[] = {f10532(X_64598, K_64586), Value((z_64589 + 2.2))}; invoke(t144679, NM(269), SITE(96491), t144680, uint32_t(2)); }); })}; invoke(t144675, NM(147), SITE(96492), t144676, uint32_t(2)); }); });
}
} }
{ double e_64599 = 10.0;
for (; (e_64599 >= 0.0); (e_64599 = (e_64599 - 1.0))) {
{
Value X_64600 = ({ const Value t144682[] = {Value(a2_64593), b_64594, Value((e_64599 / 10.0))}; call(G.mix_26, undefined, t144682, uint32_t(3)); });
(void)({ const Value t144683 = c2_64590; ({ const Value t144684[] = {({ const Value t144685 = K_64586; ({ const Value t144686[] = {X_64600, Value(z_64589)}; invoke(t144685, NM(268), SITE(96493), t144686, uint32_t(2)); }); }), ({ const Value t144687 = K_64586; ({ const Value t144688[] = {f10532(X_64600, K_64586), Value(z_64589)}; invoke(t144687, NM(269), SITE(96494), t144688, uint32_t(2)); }); })}; invoke(t144683, NM(147), SITE(96495), t144684, uint32_t(2)); }); });
}
} }
(void)({ const Value t144689 = c2_64590; invoke(t144689, NM(146), SITE(96496), nullptr, uint32_t(0)); });
(void)({ const Value t144695 = ({ const Value t144690[] = {({ const Value t144691 = K_64586; ({ const Value t144692[] = {({ const Value t144693 = get(K_64586, NM(154), SITE(96497)); ({ const Value t144694[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t144693, NM(237), SITE(96498), t144694, uint32_t(1)); }); }), get(get(K_64586, NM(154), SITE(96499)), NM(63), SITE(96500)), Value(0.08)}; invoke(t144691, NM(199), SITE(96501), t144692, uint32_t(3)); }); })}; call(css11_64591, undefined, t144690, uint32_t(1)); }); set(c2_64590, NM(49), t144695, SITE(96502)); t144695; });
(void)({ const Value t144696 = c2_64590; invoke(t144696, NM(143), SITE(96503), nullptr, uint32_t(0)); });
(void)({ const Value t144698 = ({ const Value t144697[] = {get(K_64586, NM(204), SITE(96504)), Value(0.4)}; call(css11_64591, undefined, t144697, uint32_t(2)); }); set(c2_64590, NM(140), t144698, SITE(96505)); t144698; });
(void)({ const double t144699 = 0.8; set(c2_64590, NM(144), Value(t144699), SITE(96506)); t144699; });
(void)({ const Value t144700 = c2_64590; invoke(t144700, NM(145), SITE(96507), nullptr, uint32_t(0)); });
(void)({ const Value t144701 = c2_64590; invoke(t144701, NM(141), SITE(96508), nullptr, uint32_t(0)); });
{ double e_64601 = 1.0;
for (; (e_64601 < 6.0); (e_64601 = (e_64601 + 1.0))) {
{
double zz_64602 = (z_64589 + ((2.2 * e_64601) / 6.0));
(void)({ const Value t144703 = c2_64590; ({ const Value t144704[] = {({ const Value t144705 = K_64586; ({ const Value t144706[] = {Value((a2_64593 + 0.4)), Value(zz_64602)}; invoke(t144705, NM(268), SITE(96509), t144706, uint32_t(2)); }); }), ({ const Value t144707 = K_64586; ({ const Value t144708[] = {f10532(Value(a2_64593), K_64586), Value(zz_64602)}; invoke(t144707, NM(269), SITE(96510), t144708, uint32_t(2)); }); })}; invoke(t144703, NM(148), SITE(96511), t144704, uint32_t(2)); }); });
(void)({ const Value t144709 = c2_64590; ({ const Value t144710[] = {({ const Value t144711 = K_64586; ({ const Value t144712[] = {Value((num(b_64594) - 0.4)), Value(zz_64602)}; invoke(t144711, NM(268), SITE(96512), t144712, uint32_t(2)); }); }), ({ const Value t144713 = K_64586; ({ const Value t144714[] = {f10532(b_64594, K_64586), Value(zz_64602)}; invoke(t144713, NM(269), SITE(96513), t144714, uint32_t(2)); }); })}; invoke(t144709, NM(147), SITE(96514), t144710, uint32_t(2)); }); });
}
} }
(void)({ const Value t144718 = ({ const Value t144715[] = {({ const Value t144716 = get(K_64586, NM(154), SITE(96515)); ({ const Value t144717[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t144716, NM(237), SITE(96516), t144717, uint32_t(1)); }); }), Value(0.5)}; call(css11_64591, undefined, t144715, uint32_t(2)); }); set(c2_64590, NM(140), t144718, SITE(96517)); t144718; });
(void)({ const double t144719 = 0.7; set(c2_64590, NM(144), Value(t144719), SITE(96518)); t144719; });
(void)({ const Value t144720 = c2_64590; invoke(t144720, NM(145), SITE(96519), nullptr, uint32_t(0)); });
(void)({ const Value t144721[] = {K_64586, ({ Value t144722 = get(q2_64587, NM(64), SITE(96520)); add(t144722, Value(((w_64592 - 1.0) * std::sin((num(get(K_64586, NM(105), SITE(96521))) * 0.08))))); }), Value((z_64589 + 1.4)), get(q2_64587, NM(92), SITE(96522)), made(SHAPE(1683), {Value((num(get(K_64586, NM(105), SITE(96523))) * 1.8)), Value(((std::cos((num(get(K_64586, NM(105), SITE(96524))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(616)})}; call(G.farmer_2121, undefined, t144721, uint32_t(5)); });
return undefined;
}
// tinlake 73248
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value K_65366 = c[0]; Value i_65367 = c[1]; Value T4_65368 = c[2]; 
const Value t146928 = K_65366; needObject(t146928); Value c2_65369 = get(t146928, NM(110), SITE(97910)); Value L2_65370 = get(t146928, NM(154), SITE(97911)); Value css11_65371 = get(t146928, NM(198), SITE(97912)); Value mixc14_65372 = get(t146928, NM(199), SITE(97913)); const Value t146929 = T4_65368; needObject(t146929); Value r_65373 = get(t146929, NM(108), SITE(97914)); Value X_65374 = get(i_65367, NM(64), SITE(97915)); double zf_65375 = 118.0; double zn_65376 = 57.0; Value H6_65377 = ({ const Value t146930 = get(K_65366, NM(63), SITE(97916)); ({ const Value t146931[] = {X_65374, Value(72.0)}; invoke(t146930, NM(6), SITE(97917), t146931, uint32_t(2)); }); }); Value sd_65378 = get(get(K_65366, NM(101), SITE(97918)), NM(86), SITE(97919)); Value pale2_65381 = ({ const Value t146932 = T4_65368; ({ const Value t146933[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t146932, NM(206), SITE(97920), t146933, uint32_t(1)); }); }); Value y02_65382 = element(f10641(0.0, Value(zf_65375), K_65366, X_65374, H6_65377), 1.0); Value y12_65383 = element(f10641(0.0, Value(zn_65376), K_65366, X_65374, H6_65377), 1.0); double m3_65384 = ({ Value t146934 = get(K_65366, NM(166), SITE(97921)); (num(t146934) / num(add(Value(zf_65375), get(K_65366, NM(257), SITE(97922))))); });
{
Value Q_65400 = ({ const Value t146935[] = {K_65366, ({ const Value t146936 = K_65366; ({ const Value t146937[] = {X_65374, Value(zf_65375)}; invoke(t146936, NM(268), SITE(97923), t146937, uint32_t(2)); }); }), y02_65382, Value(m3_65384), get(T4_65368, NM(204), SITE(97924))}; call(G.pen5_2078, undefined, t146935, uint32_t(5)); });
(void)({ const double t146938 = 0.8; set(c2_65369, NM(144), Value(t146938), SITE(97925)); t146938; });
for (Walk t146939(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t146939.next();) { const Value t146940 = listOf(t146939.now()); Value a2_65401 = element(t146940, 0.0); Value w_65402 = element(t146940, 1.0); Value h4_65403 = element(t146940, 2.0);
{
double h1_65404 = (num(h4_65403) * (0.7 + (0.5 * num(({ const Value t146941[] = {add(a2_65401, Value(90.0))}; call(r_65373, undefined, t146941, uint32_t(1)); })))));
(void)({ const Value t146942 = Q_65400; ({ const Value t146943[] = {listed({listed({Value((num(a2_65401) - num(w_65402))), Value((-1.0))}), listed({Value((num(a2_65401) - (num(w_65402) * 0.3))), Value((h1_65404 * 0.8))}), listed({a2_65401, Value(h1_65404)}), listed({add(a2_65401, Value((num(w_65402) * 0.4))), Value((h1_65404 * 0.7))}), listed({add(a2_65401, w_65402), Value((-1.0))})}), pale2_65381}; invoke(t146942, NM(211), SITE(97926), t146943, uint32_t(2)); }); });
(void)({ const Value t146944 = Q_65400; ({ const Value t146945[] = {listed({listed({a2_65401, Value(h1_65404)}), listed({add(a2_65401, Value((num(w_65402) * 0.4))), Value((h1_65404 * 0.7))}), listed({add(a2_65401, w_65402), Value((-1.0))}), listed({add(a2_65401, Value((num(w_65402) * 0.3))), Value((-1.0))}), listed({add(a2_65401, Value((num(w_65402) * 0.16))), Value((h1_65404 * 0.5))})}), ({ const Value t146946[] = {K_65366, Value(0.1)}; call(G.shade5_2149, undefined, t146946, uint32_t(2)); }), Value(false)}; invoke(t146944, NM(211), SITE(97927), t146945, uint32_t(3)); }); });
(void)({ const Value t146947 = Q_65400; ({ const Value t146948[] = {listed({listed({listed({Value((num(a2_65401) - (num(w_65402) * 0.2))), Value((h1_65404 * 0.7))}), listed({Value((num(a2_65401) - (num(w_65402) * 0.4))), Value((h1_65404 * 0.2))})}), listed({listed({add(a2_65401, Value((num(w_65402) * 0.1))), Value((h1_65404 * 0.75))}), listed({a2_65401, Value((h1_65404 * 0.25))})})}), ({ const Value t146949[] = {K_65366, Value(0.16)}; call(G.shade5_2149, undefined, t146949, uint32_t(2)); }), Value(0.7)}; invoke(t146947, NM(213), SITE(97928), t146948, uint32_t(3)); }); });
}
}
}
(void)f10642(1.1, c2_65369, sd_65378, i_65367, zn_65376, zf_65375, K_65366, X_65374, H6_65377);
(void)({ const Value t146950 = pale2_65381; set(c2_65369, NM(49), t146950, SITE(97929)); t146950; });
(void)({ const Value t146951 = c2_65369; invoke(t146951, NM(143), SITE(97930), nullptr, uint32_t(0)); });
(void)f10642(1.0, c2_65369, sd_65378, i_65367, zn_65376, zf_65375, K_65366, X_65374, H6_65377);
Value g_65385 = ({ const Value t146952 = c2_65369; ({ const Value t146953[] = {Value(0.0), y02_65382, Value(0.0), y12_65383}; invoke(t146952, NM(233), SITE(97931), t146953, uint32_t(4)); }); }); Value deep4_65386 = ({ const Value t146954[] = {({ const Value t146955 = L2_65370; ({ const Value t146956[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t146955, NM(237), SITE(97932), t146956, uint32_t(1)); }); }), get(L2_65370, NM(63), SITE(97933)), Value((0.1 + (0.6 * (1.0 - num(get(L2_65370, NM(231), SITE(97934)))))))}; call(mixc14_65372, undefined, t146954, uint32_t(3)); });
(void)({ const Value t146957 = g_65385; ({ const Value t146958[] = {Value(0.0), ({ const Value t146959[] = {({ const Value t146960[] = {deep4_65386, get(L2_65370, NM(246), SITE(97935)), Value(0.4)}; call(mixc14_65372, undefined, t146960, uint32_t(3)); })}; call(css11_65371, undefined, t146959, uint32_t(1)); })}; invoke(t146957, NM(234), SITE(97936), t146958, uint32_t(2)); }); });
(void)({ const Value t146961 = g_65385; ({ const Value t146962[] = {Value(1.0), ({ const Value t146963[] = {deep4_65386}; call(css11_65371, undefined, t146963, uint32_t(1)); })}; invoke(t146961, NM(234), SITE(97937), t146962, uint32_t(2)); }); });
(void)({ const Value t146964 = g_65385; set(c2_65369, NM(49), t146964, SITE(97938)); t146964; });
(void)({ const Value t146965 = c2_65369; invoke(t146965, NM(143), SITE(97939), nullptr, uint32_t(0)); });
(void)({ const Value t146967 = ({ const Value t146966[] = {get(K_65366, NM(204), SITE(97940)), Value(0.4)}; call(css11_65371, undefined, t146966, uint32_t(2)); }); set(c2_65369, NM(140), t146967, SITE(97941)); t146967; });
(void)({ const Value t146968 = c2_65369; invoke(t146968, NM(145), SITE(97942), nullptr, uint32_t(0)); });
{ double e_65405 = 0.0;
for (; (e_65405 < 14.0); (e_65405 = (e_65405 + 1.0))) {
{
const Value t146974 = listOf(({ double t146973 = ((num(({ const Value t146970[] = {Value(e_65405)}; call(r_65373, undefined, t146970, uint32_t(1)); })) - 0.5) * 80.0); f10641(t146973, ({ const Value t146971[] = {Value((zn_65376 + 9.0)), Value((zf_65375 - 16.0)), ({ const Value t146972[] = {Value((e_65405 + 10.0))}; call(r_65373, undefined, t146972, uint32_t(1)); })}; call(G.mix_26, undefined, t146971, uint32_t(3)); }), K_65366, X_65374, H6_65377); })); Value px4_65406 = element(t146974, 0.0); Value py3_65407 = element(t146974, 1.0);
(void)({ const Value t146977 = ({ const Value t146975[] = {({ const Value t146976[] = {get(L2_65370, NM(204), SITE(97943)), G.WHITE13_2144, Value((0.5 * num(get(L2_65370, NM(231), SITE(97944)))))}; call(mixc14_65372, undefined, t146976, uint32_t(3)); }), Value(0.34)}; call(css11_65371, undefined, t146975, uint32_t(2)); }); set(c2_65369, NM(49), t146977, SITE(97945)); t146977; });
(void)({ const Value t146978 = c2_65369; ({ const Value t146979[] = {add(px4_65406, Value((2.0 * std::sin(({ double t146980 = (num(get(K_65366, NM(105), SITE(97946))) * 0.6); (t146980 + e_65405); }))))), py3_65407, Value((6.0 + (9.0 * num(({ const Value t146981[] = {Value((e_65405 + 20.0))}; call(r_65373, undefined, t146981, uint32_t(1)); }))))), Value(0.9)}; invoke(t146978, NM(243), SITE(97947), t146979, uint32_t(4)); }); });
}
} }
double zz_65387 = 84.0; const Value t146983 = listOf(f10641(((num(({ const Value t146982[] = {Value(30.0)}; call(r_65373, undefined, t146982, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_65387), K_65366, X_65374, H6_65377)); Value px3_65388 = element(t146983, 0.0); Value py2_65389 = element(t146983, 1.0); Value P14_65390 = ({ const Value t146984[] = {K_65366, px3_65388, py2_65389, Value(({ Value t146985 = get(K_65366, NM(166), SITE(97948)); (num(t146985) / num(add(Value(zz_65387), get(K_65366, NM(257), SITE(97949))))); })), get(T4_65368, NM(204), SITE(97950)), Value((less(({ const Value t146986[] = {Value(31.0)}; call(r_65373, undefined, t146986, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t146984, uint32_t(6)); }); Value rust2_65391 = ({ const Value t146987 = T4_65368; ({ const Value t146988[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t146987, NM(206), SITE(97951), t146988, uint32_t(1)); }); });
(void)({ const Value t146989[] = {K_65366, px3_65388, py2_65389, Value((10.0 * num(get(P14_65390, NM(200), SITE(97952))))), Value((1.6 * num(get(P14_65390, NM(200), SITE(97953)))))}; call(G.mirrorOf_2125, undefined, t146989, uint32_t(5)); });
(void)({ const Value t146990 = P14_65390; ({ const Value t146991[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_65391}; invoke(t146990, NM(212), SITE(97954), t146991, uint32_t(5)); }); });
(void)({ const Value t146992 = P14_65390; ({ const Value t146993[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t146994 = T4_65368; ({ const Value t146995[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t146994, NM(206), SITE(97955), t146995, uint32_t(1)); }); })}; invoke(t146992, NM(212), SITE(97956), t146993, uint32_t(5)); }); });
(void)({ const Value t146996 = P14_65390; ({ const Value t146997[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_65391}; invoke(t146996, NM(211), SITE(97957), t146997, uint32_t(2)); }); });
(void)({ const Value t146998 = P14_65390; ({ const Value t146999[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_65391, Value(Jmax(1.1, (0.36 * num(get(P14_65390, NM(200), SITE(97958))))))}; invoke(t146998, NM(213), SITE(97959), t146999, uint32_t(3)); }); });
{ double e_65408 = 0.0;
for (; (e_65408 < 4.0); (e_65408 = (e_65408 + 1.0))) {
(void)({ const Value t147001 = P14_65390; ({ const Value t147002[] = {Value(((-5.0) + (e_65408 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t147003[] = {K_65366, Value(0.5)}; call(G.shade5_2149, undefined, t147003, uint32_t(2)); }), Value(false)}; invoke(t147001, NM(212), SITE(97960), t147002, uint32_t(6)); }); });
} }
if (less(get(L2_65370, NM(189), SITE(97961)), Value(0.01), 1)) {
(void)({ const Value t147004[] = {K_65366, P14_65390, listed({listed({Value(0.0), Value(6.0)})}), G.WARM12_2145, Value(0.7), Value(2.0)}; call(G.lampRow_2128, undefined, t147004, uint32_t(6)); });
}
return undefined;
}
// caravan 75039
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value K_66436 = c[0]; Value q2_66437 = c[1]; Value T4_66438 = c[2]; 
double dir_66439 = (less(({ const Value t150003 = T4_66438; ({ const Value t150004[] = {Value(1.0)}; invoke(t150003, NM(108), SITE(99736), t150004, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t150006 = listOf(({ const Value t150005[] = {K_66436, T4_66438, Value(0.9), Value(36.0)}; call(G.pace2_2214, undefined, t150005, uint32_t(4)); })); Value u_66440 = element(t150006, 0.0); Value a2_66441 = element(t150006, 1.0); double n3_66442 = (3.0 + double(i32((num(({ const Value t150007 = T4_66438; ({ const Value t150008[] = {Value(2.0)}; invoke(t150007, NM(108), SITE(99737), t150008, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_66443 = get(T4_66438, NM(143), SITE(99738));
(void)({ const Value t150009[] = {K_66436, a2_66441, Value(function(w10785, "", 0, {K_66436, q2_66437, Value(dir_66439), u_66440, Value(n3_66442), T4_66438, f3_66443}, 2))}; call(G.faded_2215, undefined, t150009, uint32_t(3)); });
return undefined;
}
// function 76538
Value w10871(const Call& c) { (void)c;     Value p_66751 = c[0]; 
return ({ const Value t150535 = Value((num(p_66751) * 15.7)); ({ const Value t150536[] = {Value(2.0)}; invoke(t150535, NM(157), SITE(100043), t150536, uint32_t(1)); }); });
}
// walk 77919
Value w10999(const Call& c) { (void)c;     Value K_67161 = c[0]; Value x_67162 = c[1]; Value z_67163 = c[2]; Value seed2_67164 = c[3]; Value dir_67165 = c[4]; Value u_67166 = c[5]; Value t151490 = c[6]; if (t151490.undef()) t151490 = Value(object()); Value o_67167 = t151490; 
return ({ const Value t151491 = K_67161; ({ const Value t151492[] = {add(x_67162, Value((num(dir_67165) * num(u_67166)))), z_67163, ({ Obj* t151493 = object(4); copyInto(t151493, ({ const Value t151494 = K_67161; ({ const Value t151495[] = {seed2_67164}; invoke(t151494, NM(330), SITE(100597), t151495, uint32_t(1)); }); })); t151493->put(NM(96), dir_67165); t151493->put(NM(93), Value((num(add(Value((num(get(K_67161, NM(105), SITE(100598))) * 1.15)), seed2_67164)) * 4.6))); copyInto(t151493, o_67167); Value{t151493}; })}; invoke(t151491, NM(107), SITE(100599), t151492, uint32_t(3)); }); });
}
// r 79082
Value f11085(double e_67756, Value i_67743, Box* j_67749) { Globals& G = *now_; 
return ({ const Value t153327[] = {get(i_67743, NM(86), SITE(101654)), j_67749->v, Value(e_67756)}; call(G.hash_29, undefined, t153327, uint32_t(3)); });
}
// keydeer 79614
Value w11132(const Call& c) { Globals& G = *now_; (void)c;     Value K_68144 = c[0]; Value q2_68145 = c[1]; Value T4_68146 = c[2]; 
double n3_68147 = (1.0 + double(i32((num(({ const Value t154422 = T4_68146; ({ const Value t154423[] = {Value(1.0)}; invoke(t154422, NM(108), SITE(102338), t154423, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68149 = 0.0;
for (; (j_68149 < n3_68147); (j_68149 = (j_68149 + 1.0))) {
(void)({ const Value t154425 = K_68144; ({ const Value t154426[] = {TX(1809), ({ Value t154427 = get(q2_68145, NM(64), SITE(102339)); add(t154427, Value((j_68149 * 1.8))); }), ({ Value t154428 = get(q2_68145, NM(88), SITE(102340)); add(t154428, Value((0.4 * j_68149))); }), made(SHAPE(1722), {Value((less(({ const Value t154429 = T4_68146; ({ const Value t154430[] = {Value((4.0 + j_68149))}; invoke(t154429, NM(108), SITE(102341), t154430, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t154431 = (num(get(K_68144, NM(105), SITE(102342))) * 0.3); (t154431 + (j_68149 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(7817), Value(({ double t154432 = (num(get(K_68144, NM(105), SITE(102343))) * 2.0); (t154432 + j_68149); }))})}; invoke(t154425, NM(926), SITE(102344), t154426, uint32_t(4)); }); });
} }
Value P14_68148 = ({ const Value t154433[] = {K_68144, T4_68146}; call(G.small5_2316, undefined, t154433, uint32_t(2)); });
(void)({ const Value t154434 = P14_68148; ({ const Value t154435[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t154436 = T4_68146; ({ const Value t154437[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t154436, NM(143), SITE(102345), t154437, uint32_t(1)); }); }), Value(1.6)}; invoke(t154434, NM(213), SITE(102346), t154435, uint32_t(3)); }); });
(void)({ const Value t154438 = P14_68148; ({ const Value t154439[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t154440 = T4_68146; ({ const Value t154441[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t154440, NM(143), SITE(102347), t154441, uint32_t(1)); }); })}; invoke(t154438, NM(211), SITE(102348), t154439, uint32_t(2)); }); });
(void)({ const Value t154442 = P14_68148; ({ const Value t154443[] = {TX(7818), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t154444 = K_68144; ({ const Value t154445[] = {G.BLACK14_2306}; invoke(t154444, NM(198), SITE(102349), t154445, uint32_t(1)); }); })}; invoke(t154442, NM(60), SITE(102350), t154443, uint32_t(5)); }); });
return undefined;
}
// turtlelog 79717
Value w11144(const Call& c) { Globals& G = *now_; (void)c;     Value K_68216 = c[0]; Value q2_68217 = c[1]; Value T4_68218 = c[2]; 
Value lev_68219 = ({ const Value t154674[] = {K_68216, get(q2_68217, NM(64), SITE(102495))}; call(G.lev__2355, undefined, t154674, uint32_t(2)); }); Value P14_68220 = ({ const Value t154675[] = {K_68216, get(T4_68218, NM(0), SITE(102496)), ({ const Value t154676 = K_68216; ({ const Value t154677[] = {lev_68219, get(q2_68217, NM(88), SITE(102497))}; invoke(t154676, NM(269), SITE(102498), t154677, uint32_t(2)); }); }), get(T4_68218, NM(200), SITE(102499)), get(T4_68218, NM(205), SITE(102500))}; call(G.pen5_2078, undefined, t154675, uint32_t(5)); });
(void)({ const Value t154678 = P14_68220; ({ const Value t154679[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t154680 = T4_68218; ({ const Value t154681[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t154680, NM(143), SITE(102501), t154681, uint32_t(1)); }); })}; invoke(t154678, NM(211), SITE(102502), t154679, uint32_t(2)); }); });
double n3_68221 = (3.0 + double(i32((num(({ const Value t154682 = T4_68218; ({ const Value t154683[] = {Value(1.0)}; invoke(t154682, NM(108), SITE(102503), t154683, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68222 = 0.0;
for (; (j_68222 < n3_68221); (j_68222 = (j_68222 + 1.0))) {
(void)({ const Value t154685 = K_68216; ({ const Value t154686[] = {TX(1010), Value(({ double t154687 = (num(get(q2_68217, NM(64), SITE(102504))) - 1.8); (t154687 + (j_68222 * 0.85)); })), get(q2_68217, NM(88), SITE(102505)), made(SHAPE(1725), {({ const Value t154688 = P14_68220; ({ const Value t154689[] = {Value((0.24 + (j_68222 * 0.05)))}; invoke(t154688, NM(207), SITE(102506), t154689, uint32_t(1)); }); }), Value(1.0), TX(7831), Value(1.3)})}; invoke(t154685, NM(926), SITE(102507), t154686, uint32_t(4)); }); });
} }
return undefined;
}
// fruitstand 79788
Value w11155(const Call& c) { Globals& G = *now_; (void)c;     Value K_68287 = c[0]; Value q2_68288 = c[1]; Value T4_68289 = c[2]; 
Value P14_68290 = ({ const Value t154845[] = {K_68287, T4_68289}; call(G.small5_2316, undefined, t154845, uint32_t(2)); }); Value f3_68291 = get(T4_68289, NM(143), SITE(102625)); const Value t154846 = T4_68289; needObject(t154846); Value r_68292 = get(t154846, NM(108), SITE(102626));
(void)({ const Value t154847 = T4_68289; ({ const Value t154848[] = {get(T4_68289, NM(0), SITE(102627)), get(T4_68289, NM(33), SITE(102628)), Value(3.0)}; invoke(t154847, NM(289), SITE(102629), t154848, uint32_t(3)); }); });
(void)({ const Value t154849 = P14_68290; ({ const Value t154850[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t154851[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_68291, undefined, t154851, uint32_t(1)); }), Value(1.6)}; invoke(t154849, NM(213), SITE(102630), t154850, uint32_t(3)); }); });
(void)({ const Value t154852 = P14_68290; ({ const Value t154853[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t154854[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_68291, undefined, t154854, uint32_t(1)); })}; invoke(t154852, NM(211), SITE(102631), t154853, uint32_t(2)); }); });
{ double e_68293 = 0.0;
for (; (e_68293 < 6.0); (e_68293 = (e_68293 + 1.0))) {
if (truthy(double(i32(e_68293) & i32(1.0)))) {
(void)({ const Value t154856 = P14_68290; ({ const Value t154857[] = {listed({listed({Value(((-2.9) + (e_68293 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_68293 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_68293 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_68293 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t154858[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_68291, undefined, t154858, uint32_t(1)); }), Value(false)}; invoke(t154856, NM(211), SITE(102632), t154857, uint32_t(3)); }); });
}
} }
(void)({ const Value t154859 = K_68287; ({ const Value t154860[] = {add(get(q2_68288, NM(64), SITE(102633)), Value(0.4)), add(get(q2_68288, NM(88), SITE(102634)), Value(0.6)), ({ Obj* t154861 = object(3); copyInto(t154861, ({ const Value t154862 = K_68287; ({ const Value t154863[] = {get(q2_68288, NM(92), SITE(102635))}; invoke(t154862, NM(330), SITE(102636), t154863, uint32_t(1)); }); })); t154861->put(NM(125), Value(2.0)); t154861->put(NM(126), TX(7838)); Value{t154861}; })}; invoke(t154859, NM(107), SITE(102637), t154860, uint32_t(3)); }); });
(void)({ const Value t154864 = P14_68290; ({ const Value t154865[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t154866[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_68291, undefined, t154866, uint32_t(1)); })}; invoke(t154864, NM(212), SITE(102638), t154865, uint32_t(5)); }); });
{ double e_68294 = 0.0;
for (; (e_68294 < 11.0); (e_68294 = (e_68294 + 1.0))) {
(void)({ const Value t154868 = P14_68290; ({ const Value t154869[] = {Value(((-2.05) + (e_68294 * 0.41))), Value((1.08 + (double(i32(e_68294) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t154870[] = {({ Value t154871 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t154871, Jmod(double(i32((e_68294 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_68291, undefined, t154870, uint32_t(1)); }), Value(false)}; invoke(t154868, NM(215), SITE(102639), t154869, uint32_t(5)); }); });
} }
(void)({ const Value t154872 = P14_68290; ({ const Value t154873[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t154874[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_68291, undefined, t154874, uint32_t(1)); })}; invoke(t154872, NM(212), SITE(102640), t154873, uint32_t(5)); }); });
(void)({ const Value t154875 = P14_68290; ({ const Value t154876[] = {({ Value t154878 = listed({TX(7839), TX(7840), TX(7841), TX(7842)}); element(t154878, double(i32((num(({ const Value t154877[] = {Value(1.0)}; call(r_68292, undefined, t154877, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t154879 = K_68287; ({ const Value t154880[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t154879, NM(198), SITE(102641), t154880, uint32_t(1)); }); })}; invoke(t154875, NM(60), SITE(102642), t154876, uint32_t(5)); }); });
(void)({ const Value t154881[] = {K_68287, made(SHAPE(430), {TX(1274), Value((num(get(q2_68288, NM(64), SITE(102643))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t154882 = G.COATS4_2320; element(t154882, double(i32(num(get(q2_68288, NM(92), SITE(102644)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_68288, NM(88), SITE(102645))) - 0.4)), (less(get(q2_68288, NM(88), SITE(102648)), Value(52.0), 0) ? get(get(K_68287, NM(101), SITE(102646)), NM(344), SITE(102647)) : Value(function(w11156, "", 1, {K_68287, q2_68288}, 2)))}; call(G.park_2319, undefined, t154881, uint32_t(4)); });
return undefined;
}
// slough 80405
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68571 = c[0]; Value X_68572 = c[1]; 
Value q2_68573 = ({ const Value t155577[] = {sd_68571, Value(std::floor((num(X_68572) / G.POOL2_2402)))}; call(G.pool3_2403, undefined, t155577, uint32_t(2)); });
return Value((truthy(q2_68573) ? Jmax(0.0, (1.0 - (({ double t155578 = std::fabs((num(X_68572) - num(element(q2_68573, 0.0)))); (t155578 / num(element(q2_68573, 1.0))); }) / 0.9))) : 0.0));
}
// person2 80660
Value w11215(const Call& c) { (void)c;     Value K_68593 = c[0]; Value X_68594 = c[1]; Value seed2_68595 = c[2]; Value t155603 = c[3]; if (t155603.undef()) t155603 = Value(object()); Value o_68596 = t155603; 
return ({ const Value t155604 = K_68593; ({ const Value t155605[] = {X_68594, Value(59.4), ({ Obj* t155606 = object(2); copyInto(t155606, ({ const Value t155607 = K_68593; ({ const Value t155608[] = {seed2_68595}; invoke(t155607, NM(330), SITE(103099), t155608, uint32_t(1)); }); })); copyInto(t155606, o_68596); Value{t155606}; })}; invoke(t155604, NM(107), SITE(103100), t155605, uint32_t(3)); }); });
}
// ghostwalk 82334
Value w11354(const Call& c) { Globals& G = *now_; (void)c;     Value K_69596 = c[0]; Value q2_69597 = c[1]; Value T4_69598 = c[2]; 
double dir_69599 = (less(({ const Value t158861 = T4_69598; ({ const Value t158862[] = {Value(1.0)}; invoke(t158861, NM(108), SITE(104845), t158862, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158864 = listOf(({ const Value t158863[] = {K_69596, T4_69598, Value(0.7), Value(34.0)}; call(G.pace3_2422, undefined, t158863, uint32_t(4)); })); Value u_69600 = element(t158864, 0.0); Value a2_69601 = element(t158864, 1.0);
(void)({ const Value t158865[] = {K_69596, a2_69601, Value(function(w11355, "", 0, {K_69596, q2_69597, Value(dir_69599), u_69600, T4_69598}, 2))}; call(G.faded2_2423, undefined, t158865, uint32_t(3)); });
return undefined;
}
// at 82602
Value w11384(const Call& c) { (void)c;   const Value K_69722 = c.fn->held_()[0]; const Value z_69725 = c.fn->held_()[1];  Value Q_69733 = c[0]; 
return listed({({ const Value t159172 = K_69722; ({ const Value t159173[] = {Q_69733, z_69725}; invoke(t159172, NM(268), SITE(105026), t159173, uint32_t(2)); }); }), ({ const Value t159174 = K_69722; ({ const Value t159175[] = {({ const Value t159176 = get(K_69722, NM(63), SITE(105027)); ({ const Value t159177[] = {Q_69733, z_69725}; invoke(t159176, NM(6), SITE(105028), t159177, uint32_t(2)); }); }), z_69725}; invoke(t159174, NM(269), SITE(105029), t159175, uint32_t(2)); }); })});
}
// N32 82803
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69803 = c[0]; Value k_69804 = c[1]; Value X_69805 = c[2]; Value a2_69806 = c[3]; Value b_69807 = c[4]; Value c2_69808 = c[5]; 
return Value(({ double t159392 = ({ double t159390 = (num(({ const Value t159388[] = {sd_69803, k_69804, Value((num(X_69805) / num(a2_69806)))}; call(G.noise_30, undefined, t159388, uint32_t(3)); })) * 0.6); (t159390 + (num(({ const Value t159389[] = {sd_69803, add(k_69804, Value(40.0)), Value((num(X_69805) / num(b_69807)))}; call(G.noise_30, undefined, t159389, uint32_t(3)); })) * 0.27)); }); (t159392 + (num(({ const Value t159391[] = {sd_69803, add(k_69804, Value(80.0)), Value((num(X_69805) / num(c2_69808)))}; call(G.noise_30, undefined, t159391, uint32_t(3)); })) * 0.13)); }));
}
// species 83052
Value w11424(const Call& c) { (void)c;     Value r_69857 = c[0]; 
return (less(r_69857, Value(0.4), 0) ? listed({TX(2034), Value(9.0), Value(15.0)}) : (less(r_69857, Value(0.62), 0) ? listed({TX(7920), Value(13.0), Value(22.0)}) : (less(r_69857, Value(0.9), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : listed({TX(7916), Value(1.0), Value(2.0)}))));
}
// function 83786
Value w11480(const Call& c) { (void)c;      
return construct(global(NM(433), SITE(105302)), nullptr, uint32_t(0));
}
// box 84180
Value w11516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70092 = c[0]; Value y_70093 = c[1]; Value w_70094 = c[2]; Value h4_70095 = c[3]; Value v_70096 = c[4]; Value t159767 = c[5]; if (t159767.undef()) t159767 = Value(0.34); Value s2_70097 = t159767; 
const Value t159768 = self; needObject(t159768); Value c2_70098 = get(t159768, NM(110), SITE(105469));
if (truthy(v_70096)) {
{
(void)({ const Value t159773 = (!truthy(({ const Value t159771 = global(NM(136), SITE(105471)); ({ const Value t159772[] = {v_70096}; invoke(t159771, NM(1445), SITE(105472), t159772, uint32_t(1)); }); })) ? v_70096 : ({ const Value t159769 = self; ({ const Value t159770[] = {v_70096}; invoke(t159769, NM(529), SITE(105470), t159770, uint32_t(1)); }); })); set(c2_70098, NM(49), t159773, SITE(105473)); t159773; });
(void)({ const Value t159774 = c2_70098; ({ const Value t159775[] = {x_70092, y_70093, w_70094, h4_70095}; invoke(t159774, NM(243), SITE(105474), t159775, uint32_t(4)); }); });
}
}
if (truthy(s2_70097)) {
{
(void)({ const Value t159776 = self; ({ const Value t159777[] = {(equal(s2_70097, Value(true)) ? Value(0.34) : s2_70097)}; invoke(t159776, NM(205), SITE(105475), t159777, uint32_t(1)); }); });
(void)({ const Value t159778 = c2_70098; ({ const Value t159779[] = {x_70092, y_70093, w_70094, h4_70095}; invoke(t159778, NM(338), SITE(105476), t159779, uint32_t(4)); }); });
}
}
return undefined;
}
// round 84218
Value w11520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70116 = c[0]; Value y_70117 = c[1]; Value w_70118 = c[2]; Value h4_70119 = c[3]; Value t159824 = c[4]; if (t159824.undef()) t159824 = Value(0.3); Value a2_70120 = t159824; 
const Value t159825 = self; needObject(t159825); Value c2_70121 = get(t159825, NM(110), SITE(105506)); Value g_70122 = ({ const Value t159826 = c2_70121; ({ const Value t159827[] = {x_70116, Value(0.0), add(x_70116, w_70118), Value(0.0)}; invoke(t159826, NM(233), SITE(105507), t159827, uint32_t(4)); }); });
(void)({ const Value t159828 = g_70122; ({ const Value t159829[] = {Value(0.0), ({ const Value t159830[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_70120}; call(G.css2_2517, undefined, t159830, uint32_t(2)); })}; invoke(t159828, NM(234), SITE(105508), t159829, uint32_t(2)); }); });
(void)({ const Value t159831 = g_70122; ({ const Value t159832[] = {Value(0.3), ({ const Value t159833[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(97), SITE(105509)))))))}; call(G.css2_2517, undefined, t159833, uint32_t(2)); })}; invoke(t159831, NM(234), SITE(105510), t159832, uint32_t(2)); }); });
(void)({ const Value t159834 = g_70122; ({ const Value t159835[] = {Value(0.62), ({ const Value t159836[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_70120) * 0.15))}; call(G.css2_2517, undefined, t159836, uint32_t(2)); })}; invoke(t159834, NM(234), SITE(105511), t159835, uint32_t(2)); }); });
(void)({ const Value t159837 = g_70122; ({ const Value t159838[] = {Value(1.0), ({ const Value t159839[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_70120) * 1.25))}; call(G.css2_2517, undefined, t159839, uint32_t(2)); })}; invoke(t159837, NM(234), SITE(105512), t159838, uint32_t(2)); }); });
(void)({ const Value t159840 = g_70122; set(c2_70121, NM(49), t159840, SITE(105513)); t159840; });
(void)({ const Value t159841 = c2_70121; ({ const Value t159842[] = {x_70116, y_70117, w_70118, h4_70119}; invoke(t159841, NM(243), SITE(105514), t159842, uint32_t(4)); }); });
return undefined;
}
// R3 84398
double f11539(double u_70228, Value w_70218) { 
return ({ double t160018 = (num(w_70218) / 2.0); (t160018 - ((num(w_70218) * 0.34) * Jpow(u_70228, 1.3))); });
}
// sport 84802
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70528 = c[0]; Value w_70529 = c[1]; Value h4_70530 = c[2]; Value sd_70531 = c[3]; Value n3_70532 = c[4]; 
double t_70533 = Jmod((Jmod(num(n3_70532), 5.0) + 5.0), 5.0); double H6_70534 = Jmin(num(h4_70530), 10.0); Value st4_70535 = ({ Value t160599 = G.STONE3_2526; element(t160599, Jmod(num(sd_70531), 5.0)); }); double u_70536 = Jmod((Jmod(std::floor((num(n3_70532) / 5.0)), 3.0) + 3.0), 3.0); Value col_70537 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_70533 + (u_70536 * (truthy(t_70533) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t160600 = B12_70528; ({ const Value t160601[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_70534), st4_70535}; invoke(t160600, NM(212), SITE(105820), t160601, uint32_t(5)); }); });
(void)({ const Value t160602 = B12_70528; ({ const Value t160603[] = {listed({listed({Value((-7.2)), Value(H6_70534)}), listed({Value((-7.2)), Value((H6_70534 + 0.8))}), listed({Value(0.0), Value((H6_70534 + 2.0)), Value(7.2), Value((H6_70534 + 0.8))}), listed({Value(7.2), Value(H6_70534)})}), col_70537}; invoke(t160602, NM(211), SITE(105821), t160603, uint32_t(2)); }); });
(void)({ const Value t160604 = B12_70528; ({ const Value t160605[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_70534 - 2.2)), ({ const Value t160606 = B12_70528; ({ const Value t160607[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t160606, NM(81), SITE(105822), t160607, uint32_t(3)); }); }), Value(0.7)}; invoke(t160604, NM(212), SITE(105823), t160605, uint32_t(6)); }); });
Value F6_70538 = (truthy(get(B12_70528, NM(97), SITE(105824))) ? ({ const Value t160608[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css3_2544, undefined, t160608, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_70533 == 0.0)) {
{
(void)({ const Value t160609 = B12_70528; ({ const Value t160610[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t160611[] = {B12_70528, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2545, undefined, t160611, uint32_t(3)); }), Value(0.4)}; invoke(t160609, NM(212), SITE(105825), t160610, uint32_t(6)); }); });
for (Walk t160612(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t160612.next();) { Value x_70543 = t160612.now();
{
(void)({ const Value t160613 = B12_70528; ({ const Value t160614[] = {x_70543, Value(2.0), Value(0.15), F6_70538}; invoke(t160613, NM(215), SITE(105826), t160614, uint32_t(4)); }); });
(void)({ const Value t160615 = B12_70528; ({ const Value t160616[] = {listed({listed({Value((num(x_70543) - 0.2)), Value(1.95)}), listed({Value((num(x_70543) - 0.7)), Value(2.3)})}), F6_70538, Value(0.1)}; invoke(t160615, NM(204), SITE(105827), t160616, uint32_t(3)); }); });
}
}
(void)({ const Value t160617 = B12_70528; ({ const Value t160618[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t160617, NM(204), SITE(105828), t160618, uint32_t(3)); }); });
(void)({ const Value t160619 = B12_70528; ({ const Value t160620[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2539}; invoke(t160619, NM(212), SITE(105829), t160620, uint32_t(5)); }); });
(void)f11583(Value(4.4), Value(4.75), 1.0, B12_70528, F6_70538);
}
} else {
if ((t_70533 == 1.0)) {
{
{ double i_70544 = 0.0;
for (; (i_70544 < 40.0); (i_70544 = (i_70544 + 1.0))) {
(void)({ const Value t160622 = B12_70528; ({ const Value t160623[] = {Value(((-6.2) + (12.4 * num(({ const Value t160624[] = {sd_70531, Value(i_70544)}; call(G.hash_29, undefined, t160624, uint32_t(2)); }))))), Value((1.0 + ((H6_70534 - 3.0) * num(({ const Value t160625[] = {sd_70531, Value(i_70544), Value(2.0)}; call(G.hash_29, undefined, t160625, uint32_t(3)); }))))), Value(0.12), ({ Value t160626 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t160626, double(i32(i_70544) & i32(3.0))); })}; invoke(t160622, NM(215), SITE(105830), t160623, uint32_t(4)); }); });
} }
for (Walk t160627(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t160627.next();) { const Value t160628 = listOf(t160627.now()); Value x_70545 = element(t160628, 0.0); Value y_70546 = element(t160628, 1.0);
{
(void)f11583(x_70545, y_70546, 1.0, B12_70528, F6_70538);
(void)({ const Value t160629 = B12_70528; ({ const Value t160630[] = {listed({listed({x_70545, add(y_70546, Value(1.2))}), listed({add(x_70545, Value(0.1)), Value((H6_70534 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t160629, NM(204), SITE(105831), t160630, uint32_t(3)); }); });
}
}
}
} else {
if ((t_70533 == 2.0)) {
{
for (Walk t160631(listed({Value((-5.6)), Value(4.0)})); t160631.next();) { Value x_70547 = t160631.now();
{
(void)({ const Value t160632 = B12_70528; ({ const Value t160633[] = {listed({listed({x_70547, Value(0.8)}), listed({x_70547, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t160632, NM(204), SITE(105832), t160633, uint32_t(3)); }); });
(void)({ const Value t160634 = B12_70528; ({ const Value t160635[] = {add(x_70547, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2539, Value(0.5)}; invoke(t160634, NM(212), SITE(105833), t160635, uint32_t(6)); }); });
}
}
(void)f11583(Value((-2.8)), Value(2.6), 1.0, B12_70528, F6_70538);
(void)f11583(Value((-0.4)), Value(0.8), MISSING, B12_70528, F6_70538);
(void)f11583(Value(2.0), Value(1.4), 1.0, B12_70528, F6_70538);
(void)({ const Value t160636 = B12_70528; ({ const Value t160637[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t160636, NM(215), SITE(105834), t160637, uint32_t(4)); }); });
}
} else {
if ((t_70533 == 3.0)) {
{
for (Walk t160638(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t160638.next();) { Value x_70548 = t160638.now();
{
(void)f11583(x_70548, Value(0.8), 1.0, B12_70528, F6_70538);
(void)({ const Value t160639 = B12_70528; ({ const Value t160640[] = {listed({listed({Value((num(x_70548) - 0.5)), Value(0.85)}), listed({add(x_70548, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t160639, NM(204), SITE(105835), t160640, uint32_t(3)); }); });
(void)({ const Value t160641 = B12_70528; ({ const Value t160642[] = {listed({listed({add(x_70548, Value(0.9)), Value(1.0)}), listed({add(x_70548, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t160641, NM(204), SITE(105836), t160642, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t160643 = B12_70528; ({ const Value t160644[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t160643, NM(204), SITE(105837), t160644, uint32_t(3)); }); });
for (Walk t160645(listed({Value((-3.0)), Value(3.2)})); t160645.next();) { Value x_70549 = t160645.now();
(void)f11583(x_70549, Value(0.8), 1.0, B12_70528, F6_70538);
}
(void)({ const Value t160646 = B12_70528; ({ const Value t160647[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t160646, NM(204), SITE(105838), t160647, uint32_t(3)); }); });
}
}
}
}
}
{ double x_70550 = (-6.6);
for (; (x_70550 < 6.8); (void)(x_70550 = (x_70550 + 2.2))) {
(void)({ const Value t160649 = B12_70528; ({ const Value t160650[] = {listed({listed({Value(x_70550), Value(0.8)}), listed({Value(x_70550), Value((H6_70534 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t160649, NM(204), SITE(105839), t160650, uint32_t(3)); }); });
} }
(void)({ const Value t160651 = B12_70528; ({ const Value t160652[] = {Value((-3.4)), Value((H6_70534 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B12_70528, NM(97), SITE(105841))) ? ({ const Value t160653[] = {({ const Value t160654 = col_70537; ({ const Value t160655[] = {Value(function(w11584, "", 1, {}, 2))}; invoke(t160654, NM(41), SITE(105840), t160655, uint32_t(1)); }); })}; call(G.css3_2544, undefined, t160653, uint32_t(1)); }) : col_70537), Value(0.4)}; invoke(t160651, NM(212), SITE(105842), t160652, uint32_t(6)); }); });
(void)({ const Value t160656 = B12_70528; ({ const Value t160657[] = {element(element(G.HALLS_2555, u_70536), t_70533), Value(0.0), Value((H6_70534 - 1.05)), Value(0.66), G.WHITE17_2539}; invoke(t160656, NM(60), SITE(105843), t160657, uint32_t(5)); }); });
(void)({ const Value t160658[] = {B12_70528, Value(5.3), Value(1.3), Value(2.3), col_70537}; call(G.door2_2547, undefined, t160658, uint32_t(5)); });
return undefined;
}
// goal 84928
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70590 = c[0]; Value w_70591 = c[1]; 
(void)({ const Value t160771 = B12_70590; ({ const Value t160772[] = {listed({listed({Value(((-num(w_70591)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_70591)) / 2.0)), Value(2.44)}), listed({Value((num(w_70591) / 2.0)), Value(2.44)}), listed({Value((num(w_70591) / 2.0)), Value(0.0)})}), G.WHITE17_2539, Value(0.12)}; invoke(t160771, NM(204), SITE(105888), t160772, uint32_t(3)); }); });
{ double x_70592 = ((-num(w_70591)) / 2.0);
for (; ({ double t160774 = x_70592; (t160774 <= (num(w_70591) / 2.0)); }); (void)(x_70592 = (x_70592 + 0.3))) {
(void)({ const Value t160775 = B12_70590; ({ const Value t160776[] = {listed({listed({Value(x_70592), Value(0.0)}), listed({Value(x_70592), Value(2.44)})}), G.WHITE17_2539, Value(0.02), Value(0.5)}; invoke(t160775, NM(204), SITE(105889), t160776, uint32_t(4)); }); });
} }
{ double y_70593 = 0.3;
for (; (y_70593 < 2.4); (void)(y_70593 = (y_70593 + 0.3))) {
(void)({ const Value t160778 = B12_70590; ({ const Value t160779[] = {listed({listed({Value(((-num(w_70591)) / 2.0)), Value(y_70593)}), listed({Value((num(w_70591) / 2.0)), Value(y_70593)})}), G.WHITE17_2539, Value(0.02), Value(0.5)}; invoke(t160778, NM(204), SITE(105890), t160779, uint32_t(4)); }); });
} }
return undefined;
}
// tea 85065
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70674 = c[0]; 
(void)({ const Value t160982 = get(E2_70674, NM(614), SITE(106000)); ({ const Value t160983[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t160984 = E2_70674; ({ const Value t160985[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t160984, NM(156), SITE(106001), t160985, uint32_t(1)); }); }), Value(true)}; invoke(t160982, NM(212), SITE(106002), t160983, uint32_t(6)); }); });
for (Walk t160986(listed({Value((-0.8)), Value(0.75)})); t160986.next();) { Value x_70675 = t160986.now();
(void)({ const Value t160987 = get(E2_70674, NM(614), SITE(106003)); ({ const Value t160988[] = {listed({listed({listed({x_70675, Value(0.0)}), listed({x_70675, Value(0.7)})})}), ({ const Value t160989 = E2_70674; ({ const Value t160990[] = {G.POST_2559}; invoke(t160989, NM(156), SITE(106004), t160990, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_70674, NM(200), SITE(106005))))))}; invoke(t160987, NM(213), SITE(106006), t160988, uint32_t(3)); }); });
}
if (less(get(E2_70674, NM(903), SITE(106007)), Value(0.25), 1)) {
for (Walk t160991(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(999)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1000)})})); t160991.next();) { const Value t160992 = listOf(t160991.now()); Value k_70676 = element(t160992, 0.0); Value x_70677 = element(t160992, 1.0); Value d_70678 = element(t160992, 2.0); Value p_70679 = element(t160992, 3.0);
{
(void)({ const Value t160993 = get(E2_70674, NM(614), SITE(106008)); ({ const Value t160994[] = {Value((num(x_70677) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t160995 = E2_70674; ({ const Value t160996[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t160995, NM(156), SITE(106009), t160996, uint32_t(1)); }); }), Value(true)}; invoke(t160993, NM(212), SITE(106010), t160994, uint32_t(6)); }); });
(void)({ const Value t160997 = E2_70674; ({ const Value t160998[] = {k_70676, x_70677, ({ Obj* t160999 = object(4); t160999->put(NM(95), p_70679); t160999->put(NM(96), d_70678); t160999->put(NM(127), Value(0.0)); copyInto(t160999, (equal(k_70676, Value(1.0)) ? made(SHAPE(1749), {TX(7350)}) : Value(0.0))); Value{t160999}; })}; invoke(t160997, NM(889), SITE(106011), t160998, uint32_t(3)); }); });
}
}
}
return undefined;
}
// hx5 85452
Value w11657(const Call& c) { (void)c;     Value s2_70814 = c[0]; 
return ({ const Value t161358 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t161359[] = {Value(function(w11658, "", 1, {s2_70814}, 2))}; invoke(t161358, NM(41), SITE(106277), t161359, uint32_t(1)); }); });
}
// domePlace 85491
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value w_70864 = c[0]; Value d_70865 = c[1]; 
return ({ const Value t161416[] = {w_70864, add(TX(5423), Value(Jround(num(get(d_70865, NM(64), SITE(106322)))))), Value(function(w11674, "", 0, {d_70865, w_70864}, 2))}; call(G.remember_2582, undefined, t161416, uint32_t(3)); });
}
// FOUNTAIN 85911
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70908 = c[0]; Value w_70909 = c[1]; 
(void)({ const Value t161493 = B12_70908; ({ const Value t161494[] = {listed({listed({Value(((-num(w_70909)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_70909)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_70909) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_70909) / 2.0)), Value(0.0)})}), element(G.STONE3_2526, 2.0)}; invoke(t161493, NM(211), SITE(106380), t161494, uint32_t(2)); }); });
(void)({ const Value t161495 = B12_70908; ({ const Value t161496[] = {Value(((-num(w_70909)) / 2.0)), Value(0.5), w_70909, Value(0.16), ({ const Value t161497 = B12_70908; ({ const Value t161498[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t161497, NM(81), SITE(106381), t161498, uint32_t(3)); }); }), Value(0.0)}; invoke(t161495, NM(212), SITE(106382), t161496, uint32_t(6)); }); });
(void)({ const Value t161499 = B12_70908; ({ const Value t161500[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2526, 1.0)}; invoke(t161499, NM(211), SITE(106383), t161500, uint32_t(2)); }); });
(void)({ const Value t161501 = B12_70908; ({ const Value t161502[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2526, 1.0)}; invoke(t161501, NM(212), SITE(106384), t161502, uint32_t(5)); }); });
return undefined;
}
// a 86201
Value w11708(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// pumps 87704
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71094 = c[0]; Value w_71095 = c[1]; Value h4_71096 = c[2]; Value sd_71097 = c[3]; 
(void)({ const Value t161841[] = {B12_71094, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161841, uint32_t(3)); });
(void)({ const Value t161842 = B12_71094; ({ const Value t161843[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t161844 = B12_71094; ({ const Value t161845[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t161844, NM(81), SITE(106605), t161845, uint32_t(3)); }); }), Value(0.7)}; invoke(t161842, NM(212), SITE(106606), t161843, uint32_t(6)); }); });
for (Walk t161846(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t161846.next();) { Value x_71098 = t161846.now();
{
(void)({ const Value t161847 = B12_71094; ({ const Value t161848[] = {listed({listed({Value((num(x_71098) - 1.2)), Value(1.5)}), listed({Value((num(x_71098) - 1.2)), Value(2.6)}), listed({Value((num(x_71098) - 1.2)), Value(3.4), x_71098, Value(3.4)}), listed({add(x_71098, Value(1.2)), Value(3.4), add(x_71098, Value(1.2)), Value(2.6)}), listed({add(x_71098, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t161847, NM(211), SITE(106607), t161848, uint32_t(3)); }); });
(void)({ const Value t161849 = B12_71094; ({ const Value t161850[] = {x_71098, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t161849, NM(215), SITE(106608), t161850, uint32_t(5)); }); });
(void)({ const Value t161851 = B12_71094; ({ const Value t161852[] = {x_71098, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t161851, NM(215), SITE(106609), t161852, uint32_t(4)); }); });
(void)({ const Value t161853 = B12_71094; ({ const Value t161854[] = {listed({listed({x_71098, Value(3.4)}), listed({x_71098, Value(4.3)}), listed({add(x_71098, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t161853, NM(204), SITE(106610), t161854, uint32_t(3)); }); });
}
}
for (Walk t161855(listed({Value((-1.7)), Value(1.7)})); t161855.next();) { Value x_71099 = t161855.now();
(void)({ const Value t161856 = B12_71094; ({ const Value t161857[] = {listed({listed({x_71099, Value(1.5)}), listed({x_71099, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t161856, NM(204), SITE(106611), t161857, uint32_t(3)); }); });
}
(void)({ const Value t161858 = B12_71094; ({ const Value t161859[] = {TX(8034), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t161858, NM(60), SITE(106612), t161859, uint32_t(5)); }); });
(void)({ const Value t161860[] = {B12_71094, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2661, undefined, t161860, uint32_t(4)); });
(void)({ const Value t161861[] = {B12_71094, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161861, uint32_t(2)); });
(void)({ sd_71097; undefined; });
return undefined;
}
// function 89276
Value w11860(const Call& c) { (void)c;   const Value v_71688 = c.fn->held_()[0];  Value i_71689 = c[0]; 
return ({ const Value t163561[] = {({ const Value t163562 = v_71688; ({ const Value t163563[] = {i_71689, add(i_71689, Value(2.0))}; invoke(t163562, NM(197), SITE(107589), t163563, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(107588)), undefined, t163561, uint32_t(2)); });
}
// q2 89802
Value f11889(double p_71861, double w_71862, double u_71858, double v_71859) { 
return listed({Value(((3.6 + (p_71861 * u_71858)) - (w_71862 * v_71859))), Value(((14.0 + (p_71861 * v_71859)) + (w_71862 * u_71858)))});
}
// susuki 90824
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72488 = c[0]; 
Value m3_72489 = Value(array());
{ double i_72490 = 0.0;
for (; (i_72490 < 9.0); (i_72490 = (i_72490 + 1.0))) {
{
double a2_72491 = ({ double t165269 = ((-0.5) + (i_72490 / 8.0)); (t165269 + (0.1 * (num(({ const Value t165268[] = {s2_72488, Value(i_72490)}; call(G.hash_29, undefined, t165268, uint32_t(2)); })) - 0.5))); }); double L2_72492 = (0.7 + (0.3 * num(({ const Value t165270[] = {s2_72488, Value(i_72490), Value(2.0)}; call(G.hash_29, undefined, t165270, uint32_t(3)); })))); double x_72493 = ((std::sin(a2_72491) * L2_72492) * 0.8); double y_72494 = (std::cos(a2_72491) * L2_72492);
(void)({ const Value t165271 = m3_72489; ({ const Value t165272[] = {listed({listed({Value(((a2_72491 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_72493 * 0.5)), Value((y_72494 * 0.7))}), listed({Value(x_72493), Value(y_72494)}), listed({Value(((x_72493 * 0.5) + 0.02)), Value((y_72494 * 0.68))}), listed({Value(((a2_72491 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t165271, NM(5), SITE(108520), t165272, uint32_t(1)); }); });
if (truthy(double(i32(i_72490) & i32(1.0)))) {
(void)({ const Value t165273 = m3_72489; ({ const Value t165274[] = {({ const Value t165275[] = {add(s2_72488, Value(i_72490)), Value((x_72493 * 1.06)), Value((y_72494 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2092, undefined, t165275, uint32_t(7)); })}; invoke(t165273, NM(5), SITE(108521), t165274, uint32_t(1)); }); });
}
}
} }
return ({ const Value t165276[] = {m3_72489}; call(G.many3_2088, undefined, t165276, uint32_t(1)); });
}
// goes 92867
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_72945 = c[0]; Value X_72946 = c[1]; Value z_72947 = c[2]; Value seed2_72948 = c[3]; Value len_72949 = c[4]; Value v_72950 = c[5]; Value t165990 = c[6]; if (t165990.undef()) t165990 = Value(object()); Value o_72951 = t165990; Value f3_72952 = c[7]; 
double dir_72953 = (less(({ const Value t165991[] = {seed2_72948, Value(31.0)}; call(G.hash_29, undefined, t165991, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165994 = listOf(({ const Value t165992[] = {get(K_72945, NM(105), SITE(108846)), v_72950, len_72949, Value((num(({ const Value t165993[] = {seed2_72948, Value(32.0)}; call(G.hash_29, undefined, t165993, uint32_t(2)); })) * num(len_72949))), Value(4.0)}; call(G.way_2852, undefined, t165992, uint32_t(5)); })); Value u_72954 = element(t165994, 0.0); Value a2_72955 = element(t165994, 1.0); Value k_72956 = ({ const Value t165995 = K_72945; ({ const Value t165996[] = {seed2_72948}; invoke(t165995, NM(330), SITE(108847), t165996, uint32_t(1)); }); });
if (less(a2_72955, Value(0.02), 0)) {
return undefined;
}
Value c2_72957 = get(K_72945, NM(110), SITE(108848)); Value g_72958 = get(c2_72957, NM(163), SITE(108849));
(void)({ const double t165997 = (num(g_72958) * num(a2_72955)); set(c2_72957, NM(163), Value(t165997), SITE(108850)); t165997; });
if (truthy(f3_72952)) {
(void)({ const Value t165998[] = {add(X_72946, Value((dir_72953 * num(u_72954)))), Value(dir_72953), u_72954}; call(f3_72952, undefined, t165998, uint32_t(3)); });
} else {
(void)({ const Value t165999 = K_72945; ({ const Value t166000[] = {add(X_72946, Value((dir_72953 * num(u_72954)))), z_72947, ({ Obj* t166001 = object(4); copyInto(t166001, k_72956); t166001->put(NM(96), Value(dir_72953)); t166001->put(NM(93), Value(((num(u_72954) / 0.72) * M_PI))); copyInto(t166001, o_72951); Value{t166001}; })}; invoke(t165999, NM(107), SITE(108851), t166000, uint32_t(3)); }); });
}
(void)({ const Value t166002 = g_72958; set(c2_72957, NM(163), t166002, SITE(108852)); t166002; });
return undefined;
}
// pick7 92930
Value f12103(double q2_73009, Value seed2_72997) { Globals& G = *now_; 
return ({ Value t166133 = G.BAND_2788; element(t166133, ({ const Value t166132[] = {add(Value((q2_73009 * 5.0)), seed2_72997), Value(8.0)}; call(G.mod2_2855, undefined, t166132, uint32_t(2)); })); });
}
// footbath 94280
Value w12173(const Call& c) { Globals& G = *now_; (void)c;     Value K_73556 = c[0]; Value i_73557 = c[1]; Value T4_73558 = c[2]; 
Value P14_73559 = ({ const Value t167812[] = {K_73556, T4_73558}; call(G.at6_2906, undefined, t167812, uint32_t(2)); }); Value f3_73560 = ({ const Value t167813[] = {K_73556}; call(G.near6_2075, undefined, t167813, uint32_t(1)); }); Value s2_73561 = get(i_73557, NM(86), SITE(109791));
(void)({ const Value t167814 = P14_73559; ({ const Value t167815[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t167816[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73560, undefined, t167816, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_73559, NM(200), SITE(109792))))))}; invoke(t167814, NM(213), SITE(109793), t167815, uint32_t(3)); }); });
(void)({ const Value t167817 = P14_73559; ({ const Value t167818[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t167819[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_73560, undefined, t167819, uint32_t(1)); })}; invoke(t167817, NM(212), SITE(109794), t167818, uint32_t(5)); }); });
(void)({ const Value t167820 = P14_73559; ({ const Value t167821[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t167822 = K_73556; ({ const Value t167823[] = {({ const Value t167824 = K_73556; ({ const Value t167825[] = {get(get(K_73556, NM(154), SITE(109795)), NM(246), SITE(109796)), ({ const Value t167826 = get(K_73556, NM(154), SITE(109797)); ({ const Value t167827[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t167826, NM(237), SITE(109798), t167827, uint32_t(1)); }); }), Value(0.5)}; invoke(t167824, NM(199), SITE(109799), t167825, uint32_t(3)); }); })}; invoke(t167822, NM(198), SITE(109800), t167823, uint32_t(1)); }); }), Value(false)}; invoke(t167820, NM(212), SITE(109801), t167821, uint32_t(6)); }); });
(void)({ const Value t167828[] = {K_73556, P14_73559, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t167829[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_73560, undefined, t167829, uint32_t(1)); }), made(SHAPE(534), {Value(0.8)})}; call(G.roof2_2810, undefined, t167828, uint32_t(8)); });
(void)({ const Value t167830[] = {K_73556, P14_73559, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8129), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(526), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate3_2807, undefined, t167830, uint32_t(9)); });
Value t_73562 = ({ const Value t167831[] = {K_73556}; call(G.hourOf_2790, undefined, t167831, uint32_t(1)); });
if ((less(t_73562, Value(7.0), 1) && less(t_73562, Value(22.0), 0))) {
{
{ double e_73563 = 0.0;
for (; (e_73563 < 4.0); (e_73563 = (e_73563 + 1.0))) {
if (less(({ const Value t167833 = T4_73558; ({ const Value t167834[] = {Value(e_73563)}; invoke(t167833, NM(108), SITE(109802), t167834, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t167835 = K_73556; ({ const Value t167836[] = {Value(({ double t167837 = (num(get(i_73557, NM(64), SITE(109803))) - 2.8); (t167837 + (e_73563 * 1.8)); })), Value((num(get(i_73557, NM(88), SITE(109804))) - 0.2)), ({ Obj* t167838 = object(4); copyInto(t167838, ({ const Value t167839 = K_73556; ({ const Value t167840[] = {add(s2_73561, Value(e_73563))}; invoke(t167839, NM(330), SITE(109805), t167840, uint32_t(1)); }); })); t167838->put(NM(95), TX(856)); t167838->put(NM(96), Value((truthy(double(i32(e_73563) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t167838, (truthy(double(i32(e_73563) & i32(1.0))) ? made(SHAPE(159), {TX(8130), TX(8130)}) : Value(object()))); Value{t167838}; })}; invoke(t167835, NM(107), SITE(109806), t167836, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t167841[] = {K_73556, P14_73559, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_73561}; call(G.steam_2850, undefined, t167841, uint32_t(8)); });
(void)({ const Value t167842[] = {K_73556, P14_73559, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2267), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2814, undefined, t167842, uint32_t(9)); });
return undefined;
}
// potplants 95258
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value K_74202 = c[0]; Value q2_74203 = c[1]; Value T4_74204 = c[2]; 
Value P14_74205 = ({ const Value t169600[] = {K_74202, T4_74204}; call(G.at7_2945, undefined, t169600, uint32_t(2)); }); Value f3_74206 = ({ const Value t169601[] = {K_74202}; call(G.near6_2075, undefined, t169601, uint32_t(1)); }); double n3_74207 = 6.0; Value d_74208 = ({ const Value t169602[] = {K_74202}; call(G.dayOf2_2789, undefined, t169602, uint32_t(1)); });
(void)({ const Value t169603 = T4_74204; ({ const Value t169604[] = {get(T4_74204, NM(0), SITE(110778)), get(T4_74204, NM(33), SITE(110779)), Value(1.7)}; invoke(t169603, NM(289), SITE(110780), t169604, uint32_t(3)); }); });
{ double e_74209 = 0.0;
for (; (e_74209 < n3_74207); (e_74209 = (e_74209 + 1.0))) {
{
double a2_74210 = ((e_74209 - ((n3_74207 - 1.0) / 2.0)) * 0.55); double h4_74211 = (0.5 + (0.6 * num(({ const Value t169606[] = {get(q2_74203, NM(92), SITE(110781)), Value(e_74209)}; call(G.hash_29, undefined, t169606, uint32_t(2)); }))));
(void)({ const Value t169607 = P14_74205; ({ const Value t169608[] = {Value((a2_74210 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t169609[] = {({ Value t169612 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t169612, ({ const Value t169610[] = {({ Value t169611 = get(q2_74203, NM(92), SITE(110782)); add(t169611, Value(e_74209)); }), Value(3.0)}; call(G.mod2_2855, undefined, t169610, uint32_t(2)); })); })}; call(f3_74206, undefined, t169609, uint32_t(1)); })}; invoke(t169607, NM(212), SITE(110783), t169608, uint32_t(5)); }); });
(void)({ const Value t169613 = P14_74205; ({ const Value t169614[] = {({ const Value t169615[] = {({ Value t169616 = get(q2_74203, NM(92), SITE(110784)); add(t169616, Value(e_74209)); }), Value(a2_74210), Value((0.28 + (h4_74211 * 0.5))), Value(0.26), Value((h4_74211 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2092, undefined, t169615, uint32_t(7)); }), ({ const Value t169617[] = {({ Value t169618 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t169618, Jmod(e_74209, 3.0)); })}; call(f3_74206, undefined, t169617, uint32_t(1)); }), Value(less(get(P14_74205, NM(200), SITE(110785)), Value(12.0), 1))}; invoke(t169613, NM(211), SITE(110786), t169614, uint32_t(3)); }); });
if ((less(({ const Value t169619[] = {get(q2_74203, NM(92), SITE(110787)), Value(e_74209), Value(4.0)}; call(G.hash_29, undefined, t169619, uint32_t(3)); }), Value(0.6), 0) && less(get(K_74202, NM(307), SITE(110788)), Value(0.3), 0))) {
{ double k_74212 = 0.0;
for (; (k_74212 < 4.0); (k_74212 = (k_74212 + 1.0))) {
(void)({ const Value t169621 = P14_74205; ({ const Value t169622[] = {Value((a2_74210 + (0.28 * (num(({ const Value t169623[] = {get(q2_74203, NM(92), SITE(110789)), Value(e_74209), Value((k_74212 + 5.0))}; call(G.hash_29, undefined, t169623, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_74211 * (0.25 + (0.5 * num(({ const Value t169624[] = {get(q2_74203, NM(92), SITE(110790)), Value(e_74209), Value((k_74212 + 9.0))}; call(G.hash_29, undefined, t169624, uint32_t(3)); }))))))), Value(0.055), ({ const Value t169625[] = {((less(d_74208, Value(154.0), 1) && less(d_74208, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_74208, Value(200.0), 1) && less(d_74208, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t169626 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t169626, Jmod(k_74212, 3.0)); })))}; call(f3_74206, undefined, t169625, uint32_t(1)); }), Value(false)}; invoke(t169621, NM(215), SITE(110791), t169622, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// shovellers 95679
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value K_74522 = c[0]; Value q2_74523 = c[1]; Value T4_74524 = c[2]; 
Value P14_74525 = ({ const Value t170520[] = {K_74522, T4_74524}; call(G.at7_2945, undefined, t170520, uint32_t(2)); }); Value w_74526 = ({ const Value t170521 = K_74522; ({ const Value t170522[] = {({ const Value t170523 = K_74522; ({ const Value t170524[] = {({ const Value t170525 = get(K_74522, NM(154), SITE(111309)); ({ const Value t170526[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t170525, NM(237), SITE(111310), t170526, uint32_t(1)); }); }), get(get(K_74522, NM(154), SITE(111311)), NM(63), SITE(111312)), Value(0.1)}; invoke(t170523, NM(199), SITE(111313), t170524, uint32_t(3)); }); })}; invoke(t170521, NM(198), SITE(111314), t170522, uint32_t(1)); }); }); Value f3_74527 = ({ const Value t170527[] = {K_74522}; call(G.near6_2075, undefined, t170527, uint32_t(1)); });
(void)({ const Value t170528 = P14_74525; ({ const Value t170529[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_74526}; invoke(t170528, NM(461), SITE(111315), t170529, uint32_t(2)); }); });
{ double j_74528 = 0.0;
for (; (j_74528 < 2.0); (j_74528 = (j_74528 + 1.0))) {
{
(void)({ const Value t170531 = K_74522; ({ const Value t170532[] = {({ Value t170533 = get(q2_74523, NM(64), SITE(111316)); add(t170533, Value((j_74528 * (-1.8)))); }), get(q2_74523, NM(88), SITE(111317)), ({ Obj* t170534 = object(6); copyInto(t170534, ({ const Value t170535 = K_74522; ({ const Value t170536[] = {({ Value t170537 = get(q2_74523, NM(92), SITE(111318)); add(t170537, Value(j_74528)); })}; invoke(t170535, NM(330), SITE(111319), t170536, uint32_t(1)); }); })); t170534->put(NM(95), TX(615)); t170534->put(NM(105), Value(({ double t170538 = (num(get(K_74522, NM(105), SITE(111320))) * 0.5); (t170538 + (j_74528 * 1.6)); }))); t170534->put(NM(96), Value(1.0)); t170534->put(NM(125), Value(3.0)); t170534->put(NM(126), ({ Value t170539 = listed({TX(8157), TX(8219)}); element(t170539, j_74528); })); Value{t170534}; })}; invoke(t170531, NM(107), SITE(111321), t170532, uint32_t(3)); }); });
(void)({ const Value t170540 = P14_74525; ({ const Value t170541[] = {listed({listed({listed({Value(((j_74528 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_74528 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t170542[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_74527, undefined, t170542, uint32_t(1)); }), Value(1.3)}; invoke(t170540, NM(213), SITE(111322), t170541, uint32_t(3)); }); });
(void)({ const Value t170543 = P14_74525; ({ const Value t170544[] = {Value(((j_74528 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t170545[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_74527, undefined, t170545, uint32_t(1)); })}; invoke(t170543, NM(212), SITE(111323), t170544, uint32_t(5)); }); });
}
} }
return undefined;
}
// behind 96123
Value w12350(const Call& c) { (void)c;     Value K_74661 = c[0]; 
(void)f3466(K_74661);
(void)f3436(K_74661, undefined);
(void)f3529(K_74661);
(void)f3541(K_74661);
return undefined;
}
// nose 98192
Value f12513(double g_75363, double N8_75364, double y02_75365, double y12_75366, double w2_75367, Value c3_75368, double h4_75309, Value L2_75303, double near13_75311, double back4_75312, Value m3_75308, Value U2_75306, Value V3_75307) { 
double a2_75369 = (g_75363 * (h4_75309 - N8_75364)); double z_75370 = (g_75363 * h4_75309); double q2_75371 = (g_75363 * (h4_75309 - (N8_75364 * 0.42))); double y2_75372 = (y12_75366 - ((y12_75366 - y02_75365) * 0.34));
for (Walk t171983(listed({listed({Value(a2_75369), Value(q2_75371), Value(y12_75366), Value(y2_75372)}), listed({Value(q2_75371), Value(z_75370), Value(y2_75372), Value((y02_75365 + 0.5))})})); t171983.next();) { const Value t171984 = listOf(t171983.now()); Value u0_75373 = element(t171984, 0.0); Value u1_75374 = element(t171984, 1.0); Value a1_75375 = element(t171984, 2.0); Value b1_75376 = element(t171984, 3.0);
{
double lo_75377 = 1.0;
(void)({ const Value t171985 = L2_75303; ({ const Value t171986[] = {f12505(u0_75373, Value(lo_75377), Value((near13_75311 * w2_75367)), m3_75308, U2_75306, V3_75307), f12505(u1_75374, Value(lo_75377), Value((near13_75311 * w2_75367)), m3_75308, U2_75306, V3_75307), f12505(u1_75374, b1_75376, Value(((near13_75311 * w2_75367) * 0.96)), m3_75308, U2_75306, V3_75307), f12505(u0_75373, a1_75375, Value((near13_75311 * w2_75367)), m3_75308, U2_75306, V3_75307), c3_75368, Value(3.0)}; invoke(t171985, NM(1605), SITE(112288), t171986, uint32_t(6)); }); });
(void)({ const Value t171987 = L2_75303; ({ const Value t171988[] = {f12505(u0_75373, a1_75375, Value((-w2_75367)), m3_75308, U2_75306, V3_75307), f12505(u0_75373, a1_75375, Value(w2_75367), m3_75308, U2_75306, V3_75307), f12505(u1_75374, b1_75376, Value((w2_75367 * 0.96)), m3_75308, U2_75306, V3_75307), f12505(u1_75374, b1_75376, Value(((-w2_75367) * 0.96)), m3_75308, U2_75306, V3_75307), f12506(c3_75368, 1.04), Value(3.0)}; invoke(t171987, NM(1605), SITE(112289), t171988, uint32_t(6)); }); });
}
}
if ((back4_75312 == g_75363)) {
(void)({ const Value t171989 = L2_75303; ({ const Value t171990[] = {f12505(Value(z_75370), Value(1.0), Value((-w2_75367)), m3_75308, U2_75306, V3_75307), f12505(Value(z_75370), Value(1.0), Value(w2_75367), m3_75308, U2_75306, V3_75307), f12505(Value(z_75370), Value((y02_75365 + 0.5)), Value((w2_75367 * 0.96)), m3_75308, U2_75306, V3_75307), f12505(Value(z_75370), Value((y02_75365 + 0.5)), Value(((-w2_75367) * 0.96)), m3_75308, U2_75306, V3_75307), f12506(c3_75368, 0.82), Value(3.0)}; invoke(t171989, NM(1605), SITE(112290), t171990, uint32_t(6)); }); });
}
return undefined;
}
// reeds 99203
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_75755 = c[0]; Value a2_75756 = c[1]; Value b_75757 = c[2]; Value d_75758 = c[3]; 
{ double X_75759 = (std::ceil((num(a2_75756) / 2.0)) * 2.0);
for (; less(Value(X_75759), b_75757, 0); (void)(X_75759 = (X_75759 + 2.0))) {
{
Value c2_75760 = ({ const Value t172576[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t172577[] = {Value(81.0), Value(X_75759), add(get(K_75755, NM(64), SITE(112623)), Value(2.0))}; call(G.hash_29, undefined, t172577, uint32_t(3)); })))))}; call(G.dim5_3127, undefined, t172576, uint32_t(2)); });
(void)({ const Value t172578 = K_75755; ({ const Value t172579[] = {Value(X_75759), Value((X_75759 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t172580[] = {Value(82.0), Value(X_75759), add(get(K_75755, NM(64), SITE(112624)), Value(2.0))}; call(G.hash_29, undefined, t172580, uint32_t(3)); }))))), d_75758, c2_75760}; invoke(t172578, NM(317), SITE(112625), t172579, uint32_t(6)); }); });
for (Walk t172581(listed({Value(0.25), Value(0.62)})); t172581.next();) { Value y_75761 = t172581.now();
(void)({ const Value t172582 = K_75755; ({ const Value t172583[] = {Value(X_75759), Value((X_75759 + 1.98)), y_75761, add(y_75761, Value(0.05)), Value((num(d_75758) - 0.02)), ({ const Value t172584[] = {c2_75760, Value(0.72)}; call(G.dim5_3127, undefined, t172584, uint32_t(2)); })}; invoke(t172582, NM(317), SITE(112626), t172583, uint32_t(6)); }); });
}
(void)({ const Value t172585 = K_75755; ({ const Value t172586[] = {Value(X_75759), Value((num(d_75758) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3128, NM(195), SITE(112627))}; invoke(t172585, NM(440), SITE(112628), t172586, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 99297
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K_75793 = c[0]; Value X_75794 = c[1]; Value near13_75795 = c[2]; Value s2_75796 = c[3]; 
(void)({ const Value t172729 = K_75793; ({ const Value t172730[] = {add(X_75794, Value(12.0)), Value(5.0)}; invoke(t172729, NM(6), SITE(112708), t172730, uint32_t(2)); }); });
if (less(near13_75795, Value(0.04), 1)) {
(void)({ const Value t172731[] = {K_75793, Value((num(X_75794) - 4.0)), add(X_75794, Value(30.0)), Value(9.0)}; call(G.rope2_3134, undefined, t172731, uint32_t(4)); });
}
Value x_75797 = add(X_75794, Value(1.0));
if ((less(s2_75796, Value(0.0), 0) && equal(get(K_75793, NM(97), SITE(112709)), Value(0.0)))) {
{
(void)({ const Value t172732 = K_75793; ({ const Value t172733[] = {add(x_75797, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3128, NM(1476), SITE(112710)), Value(3.0)}; invoke(t172732, NM(1663), SITE(112711), t172733, uint32_t(5)); }); });
(void)({ const Value t172734 = K_75793; ({ const Value t172735[] = {add(x_75797, Value(2.0)), add(x_75797, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3128, NM(307), SITE(112712))}; invoke(t172734, NM(212), SITE(112713), t172735, uint32_t(7)); }); });
(void)({ const Value t172736 = K_75793; ({ const Value t172737[] = {add(x_75797, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t172736, NM(1638), SITE(112714), t172737, uint32_t(4)); }); });
(void)({ const Value t172738 = K_75793; ({ const Value t172739[] = {add(x_75797, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t172738, NM(1638), SITE(112715), t172739, uint32_t(4)); }); });
(void)({ const Value t172740 = K_75793; ({ const Value t172741[] = {add(x_75797, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t172740, NM(764), SITE(112716), t172741, uint32_t(3)); }); });
(void)({ const Value t172742 = K_75793; ({ const Value t172743[] = {add(x_75797, Value(10.0)), Value(13.0)}; invoke(t172742, NM(1665), SITE(112717), t172743, uint32_t(2)); }); });
(void)(x_75797 = add(x_75797, Value(18.0)));
}
}
while (({ Value t172744 = x_75797; less(t172744, add(X_75794, Value(22.0)), 0); })) {
{
Value q2_75798 = ({ const Value t172745 = K_75793; invoke(t172745, NM(108), SITE(112718), nullptr, uint32_t(0)); });
if (({ Value t172747 = ({ const Value t172746 = K_75793; invoke(t172746, NM(108), SITE(112719), nullptr, uint32_t(0)); }); less(t172747, Value((0.25 + (0.75 * num(near13_75795)))), 1); })) {
{
(void)(x_75797 = add(x_75797, Value(6.0)));
continue;
}
}
if (less(q2_75798, Value(0.3), 0)) {
{
(void)({ const Value t172748 = K_75793; ({ const Value t172749[] = {x_75797, Value((11.0 + (3.0 * num(({ const Value t172750 = K_75793; invoke(t172750, NM(108), SITE(112720), nullptr, uint32_t(0)); }))))), ({ const Value t172751 = K_75793; ({ const Value t172752[] = {G.CARS2_3131}; invoke(t172751, NM(899), SITE(112721), t172752, uint32_t(1)); }); }), Value(3.0)}; invoke(t172748, NM(1666), SITE(112722), t172749, uint32_t(4)); }); });
(void)(x_75797 = add(x_75797, Value(6.4)));
}
} else {
if (less(q2_75798, Value(0.55), 0)) {
{
double d_75799 = (11.0 + (2.0 * num(({ const Value t172753 = K_75793; invoke(t172753, NM(108), SITE(112723), nullptr, uint32_t(0)); }))));
(void)({ const Value t172754 = K_75793; ({ const Value t172755[] = {x_75797, Value(d_75799), Value(3.4), ({ const Value t172756 = K_75793; ({ const Value t172757[] = {G.TENTS_3129}; invoke(t172756, NM(899), SITE(112724), t172757, uint32_t(1)); }); })}; invoke(t172754, NM(1663), SITE(112725), t172755, uint32_t(4)); }); });
{ double i_75800 = 0.0;
for (; (i_75800 < 3.0); (i_75800 = (i_75800 + 1.0))) {
(void)({ const Value t172759 = K_75793; ({ const Value t172760[] = {({ Value t172761 = add(x_75797, Value(0.6)); add(t172761, Value(i_75800)); }), Value((d_75799 + 0.9))}; invoke(t172759, NM(2930), SITE(112726), t172760, uint32_t(2)); }); });
} }
(void)(x_75797 = add(x_75797, Value(4.6)));
}
} else {
if (less(q2_75798, Value(0.72), 0)) {
{
(void)({ const Value t172762 = K_75793; ({ const Value t172763[] = {x_75797, Value((15.0 + (4.0 * num(({ const Value t172764 = K_75793; invoke(t172764, NM(108), SITE(112727), nullptr, uint32_t(0)); })))))}; invoke(t172762, NM(1665), SITE(112728), t172763, uint32_t(2)); }); });
(void)({ const Value t172765 = K_75793; ({ const Value t172766[] = {add(x_75797, Value(5.4)), Value(12.6), ({ const Value t172767 = K_75793; ({ const Value t172768[] = {G.TENTS_3129}; invoke(t172767, NM(899), SITE(112729), t172768, uint32_t(1)); }); })}; invoke(t172765, NM(1661), SITE(112730), t172766, uint32_t(3)); }); });
(void)({ const Value t172769 = K_75793; ({ const Value t172770[] = {add(x_75797, Value(4.5)), Value(12.8)}; invoke(t172769, NM(2930), SITE(112731), t172770, uint32_t(2)); }); });
(void)(x_75797 = add(x_75797, Value(8.0)));
}
} else {
if (less(q2_75798, Value(0.86), 0)) {
{
(void)({ const Value t172771 = K_75793; ({ const Value t172772[] = {x_75797, Value(14.0), ({ const Value t172773 = K_75793; ({ const Value t172774[] = {G.CARS2_3131}; invoke(t172773, NM(899), SITE(112732), t172774, uint32_t(1)); }); })}; invoke(t172771, NM(1662), SITE(112733), t172772, uint32_t(3)); }); });
(void)(x_75797 = add(x_75797, Value(6.6)));
}
} else {
{
(void)({ const Value t172775 = K_75793; ({ const Value t172776[] = {x_75797, Value(12.0)}; invoke(t172775, NM(6), SITE(112734), t172776, uint32_t(2)); }); });
(void)({ const Value t172777 = K_75793; ({ const Value t172778[] = {add(x_75797, Value(1.4)), Value(12.0), ({ const Value t172779 = K_75793; ({ const Value t172780[] = {G.TENTS_3129}; invoke(t172779, NM(899), SITE(112735), t172780, uint32_t(1)); }); })}; invoke(t172777, NM(1661), SITE(112736), t172778, uint32_t(3)); }); });
(void)({ const Value t172781 = K_75793; ({ const Value t172782[] = {add(x_75797, Value(0.7)), Value(12.2)}; invoke(t172781, NM(2930), SITE(112737), t172782, uint32_t(2)); }); });
(void)({ const Value t172783 = K_75793; ({ const Value t172784[] = {add(x_75797, Value(2.0)), Value(12.2)}; invoke(t172783, NM(2930), SITE(112738), t172784, uint32_t(2)); }); });
(void)(x_75797 = add(x_75797, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_75793, NM(97), SITE(112739))), 3.0) == 0.0) && less(X_75794, Value(420.0), 0))) {
(void)({ const Value t172785 = K_75793; ({ const Value t172786[] = {Value((num(X_75794) - 2.6)), Value(3.4)}; invoke(t172785, NM(2928), SITE(112740), t172786, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_75793, NM(97), SITE(112741))), 3.0) == 1.0)) {
(void)({ const Value t172787 = K_75793; ({ const Value t172788[] = {Value((num(X_75794) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t172787, NM(2929), SITE(112742), t172788, uint32_t(4)); }); });
}
return undefined;
}
// dim6 100563
Value w12661(const Call& c) { (void)c;     Value q2_76187 = c[0]; Value k_76188 = c[1]; 
return listed({Value((num(element(q2_76187, 0.0)) * num(k_76188))), Value((num(element(q2_76187, 1.0)) * num(k_76188))), Value((num(element(q2_76187, 2.0)) * num(k_76188)))});
}
// g 100708
Value f12690(Value v_76317, Value f3_76318) { 
return (equal(Value(kindOf(v_76317)), TX(98)) ? ({ const Value t174003[] = {f3_76318}; call(v_76317, undefined, t174003, uint32_t(1)); }) : v_76317);
}
// Q 100971
Value f12767(Value x02_76675, Value x12_76676, double y02_76677, double y12_76678, Value col_76679, Value L2_76601, Value pt_76603, Value p_76672, Value s2_76673) { Globals& G = *now_; 
return ({ const Value t174587 = L2_76601; ({ const Value t174588[] = {({ const Value t174589[] = {p_76672, x02_76675, Value(y02_76677)}; call(pt_76603, undefined, t174589, uint32_t(3)); }), ({ const Value t174590[] = {p_76672, x12_76676, Value(y02_76677)}; call(pt_76603, undefined, t174590, uint32_t(3)); }), ({ const Value t174591[] = {p_76672, x12_76676, Value(y12_76678)}; call(pt_76603, undefined, t174591, uint32_t(3)); }), ({ const Value t174592[] = {p_76672, x02_76675, Value(y12_76678)}; call(pt_76603, undefined, t174592, uint32_t(3)); }), ({ const Value t174593[] = {col_76679, s2_76673}; call(G.dim6_3191, undefined, t174593, uint32_t(2)); }), Value(18.0)}; invoke(t174587, NM(1605), SITE(113835), t174588, uint32_t(6)); }); });
}
// constructor 101386
Value w12887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_77260 = c[0]; Value id_77261 = c[1]; Value q2_77262 = c[2]; 
(void)({ const Value t175272 = M7_77260; set(self, NM(1283), t175272, SITE(114329)); t175272; });
(void)({ const Value t175273 = id_77261; set(self, NM(1), t175273, SITE(114330)); t175273; });
(void)({ const Value t175274 = q2_77262; set(self, NM(529), t175274, SITE(114331)); t175274; });
(void)({ const double t175275 = 0.0; set(self, NM(2950), Value(t175275), SITE(114332)); t175275; });
(void)({ const double t175276 = 0.0; set(self, NM(97), Value(t175276), SITE(114333)); t175276; });
(void)({ const bool t175277 = false; set(self, NM(1802), Value(t175277), SITE(114334)); t175277; });
(void)({ const Value t175278 = null; set(self, NM(104), t175278, SITE(114335)); t175278; });
(void)({ const Value t175279 = null; set(self, NM(840), t175279, SITE(114336)); t175279; });
(void)({ const double t175280 = G.SHEET_3189; set(self, NM(2962), Value(t175280), SITE(114337)); t175280; });
(void)({ const double t175281 = G.SHEET_3189; set(self, NM(2963), Value(t175281), SITE(114338)); t175281; });
return self;
}
// span22 101736
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value p_77543 = c[0]; Value x_77544 = c[1]; 
return ({ const Value t175696[] = {({ const Value t175697 = p_77543; ({ const Value t175698[] = {Value(function(w12938, "", 1, {}, 2))}; invoke(t175697, NM(41), SITE(114773), t175698, uint32_t(1)); }); }), x_77544}; call(G.span5_3213, undefined, t175696, uint32_t(2)); });
}
// tube 104913
Value w13178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78400 = c[0]; Value a2_78401 = c[1]; Value b_78402 = c[2]; Value at14_78403 = c[3]; Value out8_78404 = c[4]; Value R02_78405 = c[5]; Value mid6_78406 = c[6]; Value step4_78407 = c[7]; 
Value W8_78408 = listed({Value(118.0), Value(116.0), Value(108.0)}); double hi_78409 = 5.3; Value A3_78410 = f3632(a2_78401); Value C4_78411 = f3632(b_78402); double n3_78412 = (num(lengthOf(A3_78410, SITE(116257))) - 1.0);
{ double j_78414 = 0.0;
for (; (j_78414 < n3_78412); (j_78414 = (j_78414 + 1.0))) {
{
Value k_78415 = ({ const Value t177490[] = {Value(0.4), Value(0.2), ({ const Value t177491[] = {Value((((num(({ Value t177492 = element(element(A3_78410, j_78414), 1.0); add(t177492, element(element(A3_78410, (j_78414 + 1.0)), 1.0)); })) / 2.0) - 1.3) / 3.6))}; call(G.clamp_25, undefined, t177491, uint32_t(1)); })}; call(G.mix_26, undefined, t177490, uint32_t(3)); }); Value c2_78416 = listed({Value((num(element(W8_78408, 0.0)) * num(k_78415))), Value((num(element(W8_78408, 1.0)) * num(k_78415))), Value((num(element(W8_78408, 2.0)) * num(k_78415)))});
(void)({ const Value t177493 = L2_78400; ({ const Value t177494[] = {({ Arr* t177495 = array(2); t177495->push(a2_78401); spread(t177495, element(A3_78410, j_78414)); const Value t177495r = call(R02_78405, undefined, t177495->a, uint32_t(t177495->n)); keep(t177495); t177495r; }), ({ Arr* t177496 = array(2); t177496->push(b_78402); spread(t177496, element(C4_78411, j_78414)); const Value t177496r = call(R02_78405, undefined, t177496->a, uint32_t(t177496->n)); keep(t177496); t177496r; }), ({ Arr* t177497 = array(2); t177497->push(b_78402); spread(t177497, element(C4_78411, (j_78414 + 1.0))); const Value t177497r = call(R02_78405, undefined, t177497->a, uint32_t(t177497->n)); keep(t177497); t177497r; }), ({ Arr* t177498 = array(2); t177498->push(a2_78401); spread(t177498, element(A3_78410, (j_78414 + 1.0))); const Value t177498r = call(R02_78405, undefined, t177498->a, uint32_t(t177498->n)); keep(t177498); t177498r; }), c2_78416, Value(2.0)}; invoke(t177493, NM(1605), SITE(116258), t177494, uint32_t(6)); }); });
}
} }
for (Walk t177499(listed({Value((-1.0)), Value(1.0)})); t177499.next();) { Value e_78417 = t177499.now();
{

(void)({ const Value t177500 = L2_78400; ({ const Value t177501[] = {({ const Value t177502[] = {a2_78401, f13179(a2_78401, e_78417), Value(0.0)}; call(R02_78405, undefined, t177502, uint32_t(3)); }), ({ const Value t177503[] = {b_78402, f13179(b_78402, e_78417), Value(0.0)}; call(R02_78405, undefined, t177503, uint32_t(3)); }), ({ const Value t177504[] = {b_78402, Value(({ Value t177505 = f13179(b_78402, e_78417); (num(t177505) - (num(e_78417) * 1.2)); })), Value(0.02)}; call(R02_78405, undefined, t177504, uint32_t(3)); }), ({ const Value t177506[] = {a2_78401, Value(({ Value t177507 = f13179(a2_78401, e_78417); (num(t177507) - (num(e_78417) * 1.2)); })), Value(0.02)}; call(R02_78405, undefined, t177506, uint32_t(3)); }), listed({Value(50.0), Value(50.0), Value(48.0)}), Value(2.0)}; invoke(t177500, NM(1605), SITE(116259), t177501, uint32_t(6)); }); });
(void)({ const Value t177508 = L2_78400; ({ const Value t177509[] = {({ const Value t177510[] = {a2_78401, Value(({ Value t177511 = f13179(a2_78401, e_78417); (num(t177511) - (num(e_78417) * 0.02)); })), Value(1.1)}; call(R02_78405, undefined, t177510, uint32_t(3)); }), ({ const Value t177512[] = {b_78402, Value(({ Value t177513 = f13179(b_78402, e_78417); (num(t177513) - (num(e_78417) * 0.02)); })), Value(1.1)}; call(R02_78405, undefined, t177512, uint32_t(3)); }), ({ const Value t177514[] = {b_78402, Value(({ Value t177515 = f13179(b_78402, e_78417); (num(t177515) - (num(e_78417) * 0.02)); })), Value(1.25)}; call(R02_78405, undefined, t177514, uint32_t(3)); }), ({ const Value t177516[] = {a2_78401, Value(({ Value t177517 = f13179(a2_78401, e_78417); (num(t177517) - (num(e_78417) * 0.02)); })), Value(1.25)}; call(R02_78405, undefined, t177516, uint32_t(3)); }), listed({Value(92.0), Value(88.0), Value(70.0)}), Value(2.0)}; invoke(t177508, NM(1605), SITE(116260), t177509, uint32_t(6)); }); });
}
}

if ((Jmod(Jround((num(get(a2_78401, NM(64), SITE(116261))) / num(step4_78407))), 2.0) == 0.0)) {
{
(void)({ const Value t177518 = L2_78400; ({ const Value t177519[] = {({ const Value t177520[] = {a2_78401, Value((f13180(a2_78401) - 0.35)), Value((hi_78409 + 0.2))}; call(R02_78405, undefined, t177520, uint32_t(3)); }), ({ const Value t177521[] = {a2_78401, Value((f13180(a2_78401) + 0.35)), Value((hi_78409 + 0.2))}; call(R02_78405, undefined, t177521, uint32_t(3)); }), (truthy(lengthOf(listed({b_78402, Value(0.0)}), SITE(116262))) ? ({ const Value t177522[] = {({ const Value t177523[] = {a2_78401, Value((f13180(a2_78401) + 0.35)), Value((hi_78409 + 0.2))}; call(R02_78405, undefined, t177523, uint32_t(3)); }), ({ const Value t177524[] = {b_78402, Value((f13180(b_78402) + 0.35)), Value((hi_78409 + 0.2))}; call(R02_78405, undefined, t177524, uint32_t(3)); }), Value(0.5)}; call(mid6_78406, undefined, t177522, uint32_t(3)); }) : Value(0.0)), ({ const Value t177525[] = {({ const Value t177526[] = {a2_78401, Value((f13180(a2_78401) - 0.35)), Value((hi_78409 + 0.2))}; call(R02_78405, undefined, t177526, uint32_t(3)); }), ({ const Value t177527[] = {b_78402, Value((f13180(b_78402) - 0.35)), Value((hi_78409 + 0.2))}; call(R02_78405, undefined, t177527, uint32_t(3)); }), Value(0.5)}; call(mid6_78406, undefined, t177525, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(2.0)}; invoke(t177518, NM(1605), SITE(116263), t177519, uint32_t(6)); }); });
(void)({ const Value t177528 = get(out8_78404, NM(226), SITE(116264)); ({ const Value t177529[] = {made(SHAPE(1863), {({ const Value t177530[] = {a2_78401, Value(f13180(a2_78401)), Value(hi_78409)}; call(R02_78405, undefined, t177530, uint32_t(3)); }), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5), Value(1.0)})}; invoke(t177528, NM(5), SITE(116265), t177529, uint32_t(1)); }); });
}
}
return undefined;
}
// function 105042
Value w13198(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_78529 = c.fn->held_()[0];  Value i_78534 = c[0]; 
return Value(((equal(get(i_78534, NM(9), SITE(116463)), TX(17)) || (equal(get(i_78534, NM(9), SITE(116464)), TX(18)) && ({ Value t177826 = get(i_78534, NM(86), SITE(116465)); !equal(t177826, ({ 0.0; undefined; })); }))) && ({ double t177827 = std::fabs((num(s2_78529) - num(get(i_78534, NM(64), SITE(116466))))); less(Value(t177827), add(get(G.STOP_553, NM(80), SITE(116467)), Value(40.0)), 0); })));
}
// function 105085
Value w13215(const Call& c) { (void)c;   Box* X_78595 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_78596 = c[0]; 
return ({ const Value t177969 = ({ const Value t177967 = get(q2_78596, NM(906), SITE(116590)); !truthy(t177967) ? t177967 : Value(({ Value t177966 = add(X_78595->v, Value(2.6)); less(t177966, get(q2_78596, NM(75), SITE(116591)), 1); })); }); !truthy(t177969) ? t177969 : Value(({ double t177968 = (num(X_78595->v) - 0.9); less(Value(t177968), get(q2_78596, NM(76), SITE(116592)), 0); })); });
}
// u 105581
double f13290(Value m3_79151, Value c2_79131) { 
return ({ double t178969 = (num(m3_79151) - num(get(c2_79131, NM(304), SITE(117750)))); (t178969 / ({ Value t178968 = get(c2_79131, NM(610), SITE(117751)); (num(t178968) - num(get(c2_79131, NM(304), SITE(117752)))); })); });
}
Value w13290(const Call& c) { (void)c; const Value c2_79131 = c.fn->held_()[0]; return Value(f13290(c[0], c2_79131)); }
// row 105655
Value w13299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79253 = c[0]; Value out8_79254 = c[1]; Value solid3_79255 = c[2]; 
Value c2_79256 = get(i_79253, NM(1690), SITE(117855)); Value V3_79257 = Value(array()); double n3_79258 = 5.0; double W8_79259 = 50.0; Value off3_79260 = ({ const Value t179084 = get(i_79253, NM(833), SITE(117856)); truthy(t179084) ? t179084 : Value(11.0); }); Value kw_79261 = ({ const Value t179085 = get(i_79253, NM(1271), SITE(117857)); truthy(t179085) ? t179085 : Value(3.0); }); Value bodies7_79262 = solid3_79255;
Value u_79264 = Value(function(w13301, "u", 1, {c2_79256}, 2)); Value L2_79265 = ({ const Value t179086[] = {Value(120.0)}; construct(G.Heap_3373, t179086, uint32_t(1)); });
if (!truthy(bodies7_79262)) {
{ double j_79268 = 0.0;
for (; (j_79268 < n3_79258); (j_79268 = (j_79268 + 1.0))) {
{
Value a2_79269 = ({ const Value t179088 = self; ({ const Value t179089[] = {({ Value t179090 = get(i_79253, NM(90), SITE(117858)); add(t179090, Value(((W8_79259 * j_79268) / n3_79258))); }), out8_79254}; invoke(t179088, NM(156), SITE(117859), t179089, uint32_t(2)); }); }); Value b_79270 = ({ const Value t179091 = self; ({ const Value t179092[] = {({ Value t179093 = get(i_79253, NM(90), SITE(117860)); add(t179093, Value(((W8_79259 * (j_79268 + 1.0)) / n3_79258))); }), out8_79254}; invoke(t179091, NM(156), SITE(117861), t179092, uint32_t(2)); }); }); double ma_79271 = ((-25.0) + ((W8_79259 * j_79268) / n3_79258)); double mb_79272 = ((-25.0) + ((W8_79259 * (j_79268 + 1.0)) / n3_79258)); double ua_79273 = (less(get(i_79253, NM(91), SITE(117862)), Value(0.0), 0) ? f13301(Value(ma_79271), c2_79256) : f13301(Value((-ma_79271)), c2_79256)); double ub_79274 = (less(get(i_79253, NM(91), SITE(117863)), Value(0.0), 0) ? f13301(Value(mb_79272), c2_79256) : f13301(Value((-mb_79272)), c2_79256));
if (truthy(({ const bool t179099 = ((Jmax(ua_79273, ub_79274) < 0.0) || (Jmin(ua_79273, ub_79274) > 1.0)); t179099 ? Value(t179099) : ({ const Value t179098 = get(i_79253, NM(77), SITE(117864)); !truthy(t179098) ? t179098 : Value(({ double t179097 = std::fabs((less(get(i_79253, NM(91), SITE(117869)), Value(0.0), 0) ? (((ma_79271 + mb_79272) / 2.0) - (num(({ Value t179094 = element(get(i_79253, NM(77), SITE(117865)), 0.0); add(t179094, element(get(i_79253, NM(77), SITE(117866)), 1.0)); })) / 2.0)) : (((ma_79271 + mb_79272) / 2.0) + (num(({ Value t179095 = element(get(i_79253, NM(77), SITE(117867)), 0.0); add(t179095, element(get(i_79253, NM(77), SITE(117868)), 1.0)); })) / 2.0)))); (t179097 > (({ Value t179096 = element(get(i_79253, NM(77), SITE(117870)), 1.0); (num(t179096) - num(element(get(i_79253, NM(77), SITE(117871)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t179100 = V3_79257; ({ Arr* t179101 = array(18); spread(t179101, f13302(a2_79269, get(c2_79256, NM(611), SITE(117872)), out8_79254, i_79253, off3_79260)); t179101->push(Value(ua_79273)); t179101->push(Value(1.0)); spread(t179101, f13302(b_79270, get(c2_79256, NM(611), SITE(117873)), out8_79254, i_79253, off3_79260)); t179101->push(Value(ub_79274)); t179101->push(Value(1.0)); spread(t179101, f13302(b_79270, get(c2_79256, NM(612), SITE(117874)), out8_79254, i_79253, off3_79260)); t179101->push(Value(ub_79274)); t179101->push(Value(0.0)); spread(t179101, f13302(a2_79269, get(c2_79256, NM(611), SITE(117875)), out8_79254, i_79253, off3_79260)); t179101->push(Value(ua_79273)); t179101->push(Value(1.0)); spread(t179101, f13302(b_79270, get(c2_79256, NM(612), SITE(117876)), out8_79254, i_79253, off3_79260)); t179101->push(Value(ub_79274)); t179101->push(Value(0.0)); spread(t179101, f13302(a2_79269, get(c2_79256, NM(612), SITE(117877)), out8_79254, i_79253, off3_79260)); t179101->push(Value(ua_79273)); t179101->push(Value(0.0)); const Value t179101r = invoke(t179100, NM(5), SITE(117878), t179101->a, uint32_t(t179101->n)); keep(t179101); t179101r; }); });
}
} }
}
if (!truthy(bodies7_79262)) {
{
Value sg_79278 = get(i_79253, NM(91), SITE(117879)); Value q2_79279 = ({ const Value t179102 = self; ({ const Value t179103[] = {add(get(i_79253, NM(90), SITE(117880)), Value(25.0)), out8_79254}; invoke(t179102, NM(156), SITE(117881), t179103, uint32_t(2)); }); }); Value g_79280 = ({ const Value t179104[] = {Value((({ Value t179109 = ({ const Value t179105 = get(self, NM(30), SITE(117882)); ({ const Value t179106[] = {add(get(i_79253, NM(90), SITE(117883)), Value(31.0))}; invoke(t179105, NM(344), SITE(117884), t179106, uint32_t(1)); }); }); (num(t179109) - num(({ const Value t179107 = get(self, NM(30), SITE(117885)); ({ const Value t179108[] = {add(get(i_79253, NM(90), SITE(117886)), Value(19.0))}; invoke(t179107, NM(344), SITE(117887), t179108, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t179104, uint32_t(3)); });
(void)({ const Value t179110 = self; ({ const Value t179111[] = {i_79253, Value(function(w13303, "", 2, {i_79253, sg_79278, out8_79254, off3_79260, self}, 2)), Value(25.0), listed({Value((num(get(q2_79279, NM(97), SITE(117888))) * num(g_79280))), Value(((-num(get(q2_79279, NM(110), SITE(117889)))) * num(g_79280)))}), Value(10.0), u_79264}; invoke(t179110, NM(3009), SITE(117890), t179111, uint32_t(6)); }); });
}
}
if (truthy(bodies7_79262)) {
return undefined;
}
if (truthy(lengthOf(V3_79257, SITE(117891)))) {
(void)({ const Value t179115 = ({ const Value t179112 = get(self, NM(286), SITE(117892)); ({ const Value t179113[] = {TX(2382), ({ const Value t179114[] = {V3_79257}; construct(global(NM(490), SITE(117893)), t179114, uint32_t(1)); })}; invoke(t179112, NM(1694), SITE(117894), t179113, uint32_t(2)); }); }); set(i_79253, NM(200), t179115, SITE(117895)); t179115; });
}
if (truthy(get(i_79253, NM(625), SITE(117896)))) {
return undefined;
}
for (Walk t179116(({ const Value t179118 = get(c2_79256, NM(317), SITE(117897)); truthy(t179118) ? t179118 : Value(array()); })); t179116.next();) { const Value t179117 = listOf(t179116.now()); Value m3_79285 = element(t179117, 0.0); Value h4_79286 = element(t179117, 1.0); Value q2_79287 = element(t179117, 2.0); Value s2_79288 = element(t179117, 3.0); Value q0_79289 = element(t179117, 4.0);
{
bool face4_79290 = (less(get(i_79253, NM(91), SITE(117898)), Value(0.0), 0) ? less(s2_79288, Value(0.0), 1) : less(s2_79288, Value(0.0), 0)); Value X_79291 = ({ Value t179119 = add(get(i_79253, NM(90), SITE(117899)), Value(25.0)); add(t179119, (less(get(i_79253, NM(91), SITE(117900)), Value(0.0), 0) ? m3_79285 : Value((-num(m3_79285))))); });
if (((!face4_79290 || less(X_79291, get(i_79253, NM(90), SITE(117901)), 0)) || less(X_79291, add(get(i_79253, NM(90), SITE(117902)), Value(50.0)), 1))) {
continue;
}
Value p_79292 = ({ const Value t179120 = self; ({ const Value t179121[] = {X_79291, out8_79254}; invoke(t179120, NM(156), SITE(117903), t179121, uint32_t(2)); }); }); Value o_79293 = f13300(p_79292, i_79253, off3_79260); Value o2_79294 = add(o_79293, Value((num(get(i_79253, NM(91), SITE(117904))) * 10.0))); Value eave_79298 = (less(h4_79286, Value(4.0), 1) ? Value((num(h4_79286) - 0.35)) : h4_79286);
if (less(h4_79286, Value(4.0), 1)) {
{
(void)f13306(Value((-0.5)), Value(2.9), f13305(({ const Value t179122 = q0_79289; truthy(t179122) ? t179122 : q2_79287; }), 0.82), i_79253, L2_79265, o2_79294, o_79293, kw_79261, p_79292, out8_79254);
(void)f13306(Value(2.9), eave_79298, f13305(q2_79287, 0.82), i_79253, L2_79265, o2_79294, o_79293, kw_79261, p_79292, out8_79254);
(void)f13306(eave_79298, h4_79286, f13305(q2_79287, 0.5), i_79253, L2_79265, o2_79294, o_79293, kw_79261, p_79292, out8_79254);
}
} else {
(void)f13306(Value((-0.5)), h4_79286, f13305(q2_79287, 0.82), i_79253, L2_79265, o2_79294, o_79293, kw_79261, p_79292, out8_79254);
}
if (less(h4_79286, Value(5.0), 1)) {
{
Value P14_79306 = ({ const Value t179123 = self; ({ const Value t179124[] = {Value((num(X_79291) - 0.05)), out8_79254}; invoke(t179123, NM(156), SITE(117905), t179124, uint32_t(2)); }); }); Value O2_79307 = f13300(P14_79306, i_79253, off3_79260); Value W22_79308 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_79313 = 1.0;
for (; less(Value(((f3_79313 * 3.0) + 2.4)), h4_79286, 0); (f3_79313 = (f3_79313 + 1.0))) {
for (Walk t179126(listed({Value(2.2), Value(6.2)})); t179126.next();) { Value v_79314 = t179126.now();
if (less(({ const Value t179127[] = {Value(double(i32(num(X_79291)) | i32(0.0))), Value(f3_79313), v_79314}; call(G.hash_29, undefined, t179127, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_79253, NM(91), SITE(117906)), Value(0.0), 0)) { (void)({ const Value t179128 = L2_79265; ({ const Value t179129[] = {({ Value t179130 = add(v_79314, Value(1.3)); f13307(t179130, ((f3_79313 * 3.0) + 0.6), P14_79306, O2_79307, i_79253, out8_79254); }), f13307(v_79314, ((f3_79313 * 3.0) + 0.6), P14_79306, O2_79307, i_79253, out8_79254), f13307(v_79314, ((f3_79313 * 3.0) + 2.0), P14_79306, O2_79307, i_79253, out8_79254), ({ Value t179131 = add(v_79314, Value(1.3)); f13307(t179131, ((f3_79313 * 3.0) + 2.0), P14_79306, O2_79307, i_79253, out8_79254); }), W22_79308, kw_79261}; invoke(t179128, NM(1605), SITE(117907), t179129, uint32_t(6)); }); });
 } else { (void)({ const Value t179132 = L2_79265; ({ const Value t179133[] = {f13307(v_79314, ((f3_79313 * 3.0) + 0.6), P14_79306, O2_79307, i_79253, out8_79254), ({ Value t179134 = add(v_79314, Value(1.3)); f13307(t179134, ((f3_79313 * 3.0) + 0.6), P14_79306, O2_79307, i_79253, out8_79254); }), ({ Value t179135 = add(v_79314, Value(1.3)); f13307(t179135, ((f3_79313 * 3.0) + 2.0), P14_79306, O2_79307, i_79253, out8_79254); }), f13307(v_79314, ((f3_79313 * 3.0) + 2.0), P14_79306, O2_79307, i_79253, out8_79254), W22_79308, kw_79261}; invoke(t179132, NM(1605), SITE(117908), t179133, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L2_79265, NM(97), SITE(117909)))) {
(void)({ const Value t179139 = ({ const Value t179136 = get(self, NM(286), SITE(117910)); ({ const Value t179137[] = {TX(1745), ({ const Value t179138 = L2_79265; invoke(t179138, NM(607), SITE(117911), nullptr, uint32_t(0)); })}; invoke(t179136, NM(1694), SITE(117912), t179137, uint32_t(2)); }); }); set(i_79253, NM(221), t179139, SITE(117913)); t179139; });
}
return undefined;
}
// function 107352
Value w13403(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79728 = c.fn->held_()[0]; const Value o_79729 = c.fn->held_()[1];  Value q2_79730 = c[0]; Value i_79731 = c[1]; 
if (((!truthy(element(q2_79730, 2.0)) || !truthy(i_79731)) || equal(i_79731, Value((num(lengthOf(p_79728, SITE(118881))) - 1.0))))) {
return ({ const Value t180194 = o_79729; ({ const Value t180195[] = {listed({element(q2_79730, 0.0), element(q2_79730, 1.0)})}; invoke(t180194, NM(5), SITE(118882), t180195, uint32_t(1)); }); });
}
Value a2_79733 = f13404(element(p_79728, (num(i_79731) - 1.0)), q2_79730); Value b_79734 = f13404(element(p_79728, add(i_79731, Value(1.0))), q2_79730);
if ((equal(i_79731, Value((num(lengthOf(p_79728, SITE(118883))) - 2.0))) && !truthy(element(element(p_79728, add(i_79731, Value(1.0))), 0.0)))) {
{
Value h4_79738 = element(element(p_79728, add(i_79731, Value(1.0))), 1.0);
{ double t_79741 = 0.0;
for (; (t_79741 < 1.01); (void)(t_79741 = (t_79741 + 0.2))) {
(void)({ const Value t180197 = o_79729; ({ const Value t180198[] = {listed({({ const Value t180199[] = {Value(({ double t180206 = ({ double t180203 = ({ Value t180200 = element(a2_79733, 0.0); (num(t180200) * Jpow((1.0 - t_79741), 2.0)); }); (t180203 + ({ double t180202 = ({ double t180201 = (2.0 * num(element(q2_79730, 0.0))); (t180201 * t_79741); }); (t180202 * (1.0 - t_79741)); })); }); (t180206 + ({ double t180205 = ({ Value t180204 = element(b_79734, 0.0); (num(t180204) * t_79741); }); (t180205 * t_79741); })); }))}; call(G.N4_3410, undefined, t180199, uint32_t(1)); }), ({ const Value t180207[] = {Value(({ double t180214 = ({ double t180211 = ({ Value t180208 = element(a2_79733, 1.0); (num(t180208) * Jpow((1.0 - t_79741), 2.0)); }); (t180211 + ({ double t180210 = ({ double t180209 = (2.0 * num(element(q2_79730, 1.0))); (t180209 * t_79741); }); (t180210 * (1.0 - t_79741)); })); }); (t180214 + ({ double t180213 = ({ Value t180212 = element(b_79734, 1.0); (num(t180212) * t_79741); }); (t180213 * t_79741); })); }))}; call(G.N4_3410, undefined, t180207, uint32_t(1)); })})}; invoke(t180197, NM(5), SITE(118884), t180198, uint32_t(1)); }); });
} }
const Value t180215 = listOf(element(o_79729, (num(lengthOf(o_79729, SITE(118885))) - 1.0))); Value x_79739 = element(t180215, 0.0); Value y_79740 = element(t180215, 1.0);
for (Walk t180216(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t180216.next();) { Value t_79742 = t180216.now();
(void)({ const Value t180217 = o_79729; ({ const Value t180218[] = {listed({({ const Value t180219[] = {Value((num(x_79739) * num(t_79742)))}; call(G.N4_3410, undefined, t180219, uint32_t(1)); }), ({ const Value t180220[] = {Value((num(h4_79738) - (((num(h4_79738) - num(y_79740)) * num(t_79742)) * num(t_79742))))}; call(G.N4_3410, undefined, t180220, uint32_t(1)); })})}; invoke(t180217, NM(5), SITE(118886), t180218, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_79743 = 0.0;
for (; (t_79743 < 1.01); (void)(t_79743 = (t_79743 + 0.2))) {
(void)({ const Value t180222 = o_79729; ({ const Value t180223[] = {listed({({ const Value t180224[] = {Value(({ double t180231 = ({ double t180228 = ({ Value t180225 = element(a2_79733, 0.0); (num(t180225) * Jpow((1.0 - t_79743), 2.0)); }); (t180228 + ({ double t180227 = ({ double t180226 = (2.0 * num(element(q2_79730, 0.0))); (t180226 * t_79743); }); (t180227 * (1.0 - t_79743)); })); }); (t180231 + ({ double t180230 = ({ Value t180229 = element(b_79734, 0.0); (num(t180229) * t_79743); }); (t180230 * t_79743); })); }))}; call(G.N4_3410, undefined, t180224, uint32_t(1)); }), ({ const Value t180232[] = {Value(({ double t180239 = ({ double t180236 = ({ Value t180233 = element(a2_79733, 1.0); (num(t180233) * Jpow((1.0 - t_79743), 2.0)); }); (t180236 + ({ double t180235 = ({ double t180234 = (2.0 * num(element(q2_79730, 1.0))); (t180234 * t_79743); }); (t180235 * (1.0 - t_79743)); })); }); (t180239 + ({ double t180238 = ({ Value t180237 = element(b_79734, 1.0); (num(t180237) * t_79743); }); (t180238 * t_79743); })); }))}; call(G.N4_3410, undefined, t180232, uint32_t(1)); })})}; invoke(t180222, NM(5), SITE(118887), t180223, uint32_t(1)); }); });
} }
return undefined;
}
// lid 107919
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79847 = c[0]; 
(void)({ const Value t180619 = P14_79847; ({ const Value t180620[] = {({ const Value t180621[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t180621, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.4), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t180619, NM(201), SITE(119009), t180620, uint32_t(4)); }); });
return undefined;
}
// nose 108253
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79920 = c[0]; 
(void)({ const Value t180946 = P14_79920; ({ const Value t180947[] = {({ const Value t180948[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t180948, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.45)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t180946, NM(201), SITE(119109), t180947, uint32_t(4)); }); });
(void)({ const Value t180949[] = {P14_79920, TX(8374), TX(8375)}; call(G.line5_3436, undefined, t180949, uint32_t(3)); });
(void)({ Value t180950 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4330(P14_79920, t180950, TX(35), made(SHAPE(1930), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t180951[] = {P14_79920, Value(92.0)}; call(G.vanface_3466, undefined, t180951, uint32_t(2)); });
Value d_79921 = ({ const Value t180952[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180952, uint32_t(7)); });
(void)({ const Value t180953[] = {P14_79920, d_79921, Value(74.0), Value(97.0)}; call(G.hole2_3438, undefined, t180953, uint32_t(4)); });
(void)({ const Value t180954[] = {P14_79920, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2448), Value(0.8), Value(1.6)}; call(G.slats_3437, undefined, t180954, uint32_t(9)); });
(void)({ const Value t180955[] = {P14_79920, Value(36.0), Value(70.0), TX(2434), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6159, undefined, t180955, uint32_t(7)); });
(void)({ const Value t180956[] = {P14_79920, ({ const Value t180957[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t180957, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3438, undefined, t180956, uint32_t(4)); });
(void)({ const Value t180958 = P14_79920; ({ const Value t180959[] = {({ const Value t180960[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3414, undefined, t180960, uint32_t(4)); }), TX(1414)}; invoke(t180958, NM(76), SITE(119110), t180959, uint32_t(2)); }); });
(void)({ const Value t180961[] = {P14_79920, Value(59.0), TX(1812)}; call(G.plate4_6160, undefined, t180961, uint32_t(3)); });
return undefined;
}
// first 109649
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80152 = c[0]; 
(void)({ const Value t182520 = P14_80152; ({ const Value t182521[] = {TX(8454), Value(2.6), TX(2466), Value(1.0)}; invoke(t182520, NM(168), SITE(119529), t182521, uint32_t(4)); }); });
(void)({ const Value t182522 = P14_80152; ({ const Value t182523[] = {TX(8455), Value(1.6), TX(2466), Value(1.0)}; invoke(t182522, NM(168), SITE(119530), t182523, uint32_t(4)); }); });
(void)({ const Value t182524 = P14_80152; ({ const Value t182525[] = {({ const Value t182526[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3413, undefined, t182526, uint32_t(4)); }), TX(2434)}; invoke(t182524, NM(76), SITE(119531), t182525, uint32_t(2)); }); });
return undefined;
}
// L2 110631
Value w13654(const Call& c) { (void)c;   const Value P14_80336 = c.fn->held_()[0]; const Value dx_80339 = c.fn->held_()[1]; const Value y_80340 = c.fn->held_()[2]; const Value c2_80341 = c.fn->held_()[3];  Value q2_80345 = restArgs(c, 0); 
return ({ const Value t183496 = P14_80336; ({ const Value t183497[] = {add(TX(1625), ({ const Value t183500 = ({ const Value t183498 = q2_80345; ({ const Value t183499[] = {Value(function(w13655, "", 1, {dx_80339, y_80340}, 2))}; invoke(t183498, NM(41), SITE(119837), t183499, uint32_t(1)); }); }); ({ const Value t183501[] = {TX(2426)}; invoke(t183500, NM(42), SITE(119838), t183501, uint32_t(1)); }); })), Value(3.0), c2_80341, Value(1.0)}; invoke(t183496, NM(168), SITE(119839), t183497, uint32_t(4)); }); });
}
// face 110901
Value w13673(const Call& c) { (void)c;     Value P14_80382 = c[0]; 
(void)({ const Value t183815 = P14_80382; ({ const Value t183816[] = {TX(8534), TX(2479), Value(0.9)}; invoke(t183815, NM(166), SITE(119940), t183816, uint32_t(3)); }); });
return undefined;
}
// arm 110998
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80406 = c[0]; Value s2_80407 = c[1]; Value e_80408 = c[2]; Value h4_80409 = c[3]; Value col_80410 = c[4]; Value t183905 = c[5]; if (t183905.undef()) t183905 = Value(10.0); Value w_80411 = t183905; Value t183906 = c[6]; if (t183906.undef()) t183906 = TX(2434); Value glove_80412 = t183906; 
(void)({ const Value t183907 = P14_80406; ({ const Value t183908[] = {glue({TX(1625), element(s2_80407, 0.0), TX(25), element(s2_80407, 1.0), TX(2426), element(e_80408, 0.0), TX(25), element(e_80408, 1.0), TX(2426), element(h4_80409, 0.0), TX(25), element(h4_80409, 1.0)}), w_80411, col_80410, Value(1.0)}; invoke(t183907, NM(1753), SITE(119971), t183908, uint32_t(4)); }); });
(void)({ const Value t183909 = P14_80406; ({ const Value t183910[] = {glue({TX(1625), ({ Value t183911 = element(s2_80407, 0.0); add(t183911, Value((num(w_80411) * 0.2))); }), TX(25), Value((num(element(s2_80407, 1.0)) - 1.0)), TX(2426), ({ Value t183912 = element(e_80408, 0.0); add(t183912, Value((num(w_80411) * 0.2))); }), TX(25), Value((num(element(e_80408, 1.0)) - 1.0)), TX(2426), element(h4_80409, 0.0), TX(25), Value(({ Value t183913 = element(h4_80409, 1.0); (num(t183913) - (num(w_80411) * 0.3)); }))}), Value((num(w_80411) * 0.3)), TX(1414), Value(0.22)}; invoke(t183909, NM(1753), SITE(119972), t183910, uint32_t(4)); }); });
(void)({ const Value t183914 = P14_80406; ({ const Value t183915[] = {({ const Value t183916[] = {element(h4_80409, 0.0), element(h4_80409, 1.0), Value((num(w_80411) * 0.5)), Value((num(w_80411) * 0.46))}; call(G.ov_3414, undefined, t183916, uint32_t(4)); }), glove_80412}; invoke(t183914, NM(76), SITE(119973), t183915, uint32_t(2)); }); });
return undefined;
}
// face 111863
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80581 = c[0]; 
(void)({ const Value t185002 = P14_80581; ({ const Value t185003[] = {({ const Value t185004[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3413, undefined, t185004, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185002, NM(166), SITE(120343), t185003, uint32_t(3)); }); });
return undefined;
}
// function 112148
Value w13761(const Call& c) { (void)c;   const Value P14_80633 = c.fn->held_()[0];   
return f4348(P14_80633, 138.0, 150.0, 80.0);
}
// back 112176
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80637 = c[0]; 
(void)({ const Value t185363 = P14_80637; ({ const Value t185364[] = {({ const Value t185365[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3413, undefined, t185365, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.6)}; invoke(t185363, NM(168), SITE(120446), t185364, uint32_t(4)); }); });
(void)({ const Value t185366[] = {P14_80637, ({ const Value t185367[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3413, undefined, t185367, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one5_3456, undefined, t185366, uint32_t(5)); });
(void)({ const Value t185368 = P14_80637; ({ const Value t185369[] = {({ const Value t185370[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3413, undefined, t185370, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t185368, NM(166), SITE(120447), t185369, uint32_t(2)); }); });
(void)({ const Value t185371 = P14_80637; ({ const Value t185372[] = {({ const Value t185373[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3414, undefined, t185373, uint32_t(4)); }), TX(2448)}; invoke(t185371, NM(166), SITE(120448), t185372, uint32_t(2)); }); });
(void)({ const Value t185374 = P14_80637; ({ const Value t185375[] = {({ const Value t185376[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3414, undefined, t185376, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185374, NM(201), SITE(120449), t185375, uint32_t(4)); }); });
(void)({ const Value t185377 = P14_80637; ({ const Value t185378[] = {({ const Value t185379[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3413, undefined, t185379, uint32_t(4)); }), TX(1414)}; invoke(t185377, NM(166), SITE(120450), t185378, uint32_t(2)); }); });
(void)({ const Value t185380[] = {P14_80637, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3476, undefined, t185380, uint32_t(6)); });
(void)({ const Value t185381[] = {P14_80637, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3476, undefined, t185381, uint32_t(6)); });
(void)({ const Value t185382[] = {P14_80637, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3535, undefined, t185382, uint32_t(5)); });
(void)({ const Value t185383[] = {P14_80637, Value(108.0), Value(82.0)}; call(G.moontail_3533, undefined, t185383, uint32_t(3)); });
return undefined;
}
// rear 112567
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80732 = c[0]; 
Value B12_80733 = ({ const Value t185930[] = {G.S22_3550, TX(8739)}; call(G.hull4_3544, undefined, t185930, uint32_t(2)); });
(void)({ const Value t185931 = P14_80732; ({ const Value t185932[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t185931, NM(518), SITE(120635), t185932, uint32_t(3)); }); });
(void)({ const Value t185933 = P14_80732; ({ const Value t185934[] = {({ const Value t185935[] = {TX(8740)}; call(G.m_3543, undefined, t185935, uint32_t(1)); }), TX(1414)}; invoke(t185933, NM(166), SITE(120636), t185934, uint32_t(2)); }); });
(void)({ const Value t185936 = P14_80732; ({ const Value t185937[] = {B12_80733}; invoke(t185936, NM(166), SITE(120637), t185937, uint32_t(1)); }); });
(void)({ const Value t185938[] = {P14_80732, B12_80733, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3547, undefined, t185938, uint32_t(6)); });
(void)({ const Value t185939 = P14_80732; ({ const Value t185940[] = {({ const Value t185941[] = {TX(8741)}; call(G.m_3543, undefined, t185941, uint32_t(1)); }), TX(1414)}; invoke(t185939, NM(166), SITE(120638), t185940, uint32_t(2)); }); });
(void)({ const Value t185942 = P14_80732; ({ const Value t185943[] = {({ const Value t185944[] = {TX(8742)}; call(G.m_3543, undefined, t185944, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t185942, NM(201), SITE(120639), t185943, uint32_t(4)); }); });
(void)({ const Value t185945 = P14_80732; ({ const Value t185946[] = {({ const Value t185947[] = {TX(8743)}; call(G.s_3542, undefined, t185947, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t185945, NM(1754), SITE(120640), t185946, uint32_t(4)); }); });
(void)({ const Value t185948 = P14_80732; ({ const Value t185949[] = {TX(8744), Value(0.5), TX(1414), Value(0.9)}; invoke(t185948, NM(1753), SITE(120641), t185949, uint32_t(4)); }); });
(void)({ const Value t185950 = P14_80732; ({ const Value t185951[] = {({ const Value t185952[] = {TX(8745)}; call(G.s_3542, undefined, t185952, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.45), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185950, NM(1754), SITE(120642), t185951, uint32_t(4)); }); });
(void)({ const Value t185953 = P14_80732; ({ const Value t185954[] = {({ const Value t185955[] = {TX(8746)}; call(G.s_3542, undefined, t185955, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t185953, NM(1753), SITE(120643), t185954, uint32_t(4)); }); });
(void)({ const Value t185956 = P14_80732; ({ const Value t185957[] = {TX(8747), Value(0.3), TX(2429), Value(0.4)}; invoke(t185956, NM(1753), SITE(120644), t185957, uint32_t(4)); }); });
(void)({ const Value t185958 = P14_80732; ({ const Value t185959[] = {({ const Value t185960[] = {TX(8748)}; call(G.s_3542, undefined, t185960, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185958, NM(1754), SITE(120645), t185959, uint32_t(4)); }); });
Value K_80734 = ({ const Value t185961[] = {TX(8749)}; call(G.m_3543, undefined, t185961, uint32_t(1)); });
(void)({ const Value t185962 = P14_80732; ({ const Value t185963[] = {K_80734, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.7), TX(1345), Value(0.32)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185962, NM(201), SITE(120646), t185963, uint32_t(4)); }); });
(void)({ const Value t185964 = P14_80732; ({ const Value t185965[] = {({ const Value t185966[] = {TX(8750)}; call(G.s_3542, undefined, t185966, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t185964, NM(168), SITE(120647), t185965, uint32_t(4)); }); });
(void)({ const Value t185967 = P14_80732; ({ const Value t185968[] = {({ const Value t185969[] = {TX(8751)}; call(G.s_3542, undefined, t185969, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t185967, NM(168), SITE(120648), t185968, uint32_t(4)); }); });
(void)({ const Value t185970 = P14_80732; ({ const Value t185971[] = {TX(1411), ({ const Value t185972[] = {TX(8752)}; call(G.m_3543, undefined, t185972, uint32_t(1)); }), TX(8325)}; invoke(t185970, NM(225), SITE(120649), t185971, uint32_t(3)); }); });
Value G15_80735 = ({ const Value t185973[] = {TX(8753)}; call(G.s_3542, undefined, t185973, uint32_t(1)); });
(void)({ const Value t185974 = P14_80732; ({ const Value t185975[] = {G15_80735, TX(1414)}; invoke(t185974, NM(76), SITE(120650), t185975, uint32_t(2)); }); });
{ double q2_80738 = 0.0;
for (; (q2_80738 < 15.0); (q2_80738 = (q2_80738 + 1.0))) {
for (Walk t185977(listed({Value(1.0), Value((-1.0))})); t185977.next();) { Value e_80739 = t185977.now();
{
double x_80740 = (34.0 + (q2_80738 * 2.1)); double y02_80741 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_80740 - 31.0)) * 0.88))); double y12_80742 = 81.6;
if (((y12_80742 - y02_80741) > 1.0)) {
(void)({ const Value t185978 = P14_80732; ({ const Value t185979[] = {glue({TX(1625), Value(x_80740), TX(25), Value((less(e_80739, Value(0.0), 1) ? y02_80741 : y12_80742)), TX(2426), Value(Jmin(66.0, (x_80740 + ((y12_80742 - y02_80741) * 0.7)))), TX(25), Value((less(e_80739, Value(0.0), 1) ? y12_80742 : y02_80741))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t185978, NM(1753), SITE(120651), t185979, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185980 = P14_80732; ({ const Value t185981[] = {G15_80735, Value(0.35), TX(2429), Value(0.8)}; invoke(t185980, NM(1753), SITE(120652), t185981, uint32_t(4)); }); });
(void)({ const Value t185982 = P14_80732; ({ const Value t185983[] = {({ const Value t185984[] = {Value(72.4), Value(81.0), Value(7.9)}; call(G.ring3_3545, undefined, t185984, uint32_t(3)); }), TX(1414)}; invoke(t185982, NM(76), SITE(120653), t185983, uint32_t(2)); }); });
(void)({ const Value t185985 = P14_80732; ({ const Value t185986[] = {TX(23), ({ const Value t185987[] = {Value(72.4), Value(81.0), Value(7.5)}; call(G.ring3_3545, undefined, t185987, uint32_t(3)); })}; invoke(t185985, NM(225), SITE(120654), t185986, uint32_t(2)); }); });
{ double q2_80743 = 0.0;
for (; (q2_80743 < 24.0); (q2_80743 = (q2_80743 + 1.0))) {
{
double a2_80744 = ((q2_80743 * M_PI) / 12.0); double c2_80745 = std::cos(a2_80744); double t_80746 = std::sin(a2_80744);
(void)({ const Value t185989 = P14_80732; ({ const Value t185990[] = {({ const Value t185991[] = {Value((72.4 + (c2_80745 * 6.0))), Value((81.0 + (t_80746 * 6.0))), Value(0.42)}; call(G.ring3_3545, undefined, t185991, uint32_t(3)); }), listed({Value(214.0), Value(74.0), Value(62.0)}), Value(0.75)}; invoke(t185989, NM(76), SITE(120655), t185990, uint32_t(3)); }); });
}
} }
(void)({ const Value t185992 = P14_80732; ({ const Value t185993[] = {TX(1838), ({ const Value t185994[] = {Value(72.4), Value(81.0), Value(4.4)}; call(G.ring3_3545, undefined, t185994, uint32_t(3)); }), listed({Value(140.0), Value(148.0), Value(153.0)})}; invoke(t185992, NM(225), SITE(120656), t185993, uint32_t(3)); }); });
(void)({ const Value t185995 = P14_80732; ({ const Value t185996[] = {TX(2459), ({ const Value t185997[] = {Value(72.4), Value(81.0), Value(2.5)}; call(G.ring3_3545, undefined, t185997, uint32_t(3)); }), listed({Value(172.0), Value(179.0), Value(184.0)})}; invoke(t185995, NM(225), SITE(120657), t185996, uint32_t(3)); }); });
(void)({ const Value t185998 = P14_80732; ({ const Value t185999[] = {({ const Value t186000[] = {Value(72.4), Value(81.0), Value(3.5)}; call(G.ring3_3545, undefined, t186000, uint32_t(3)); }), Value(0.3), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.8)}; invoke(t185998, NM(1753), SITE(120658), t185999, uint32_t(4)); }); });
(void)({ const Value t186001[] = {P14_80732, B12_80733, Value(65.0), Value(74.0), TX(1345), Value(0.34)}; call(G.band3_3548, undefined, t186001, uint32_t(6)); });
(void)({ const Value t186002 = P14_80732; ({ const Value t186003[] = {({ const Value t186004[] = {TX(8754)}; call(G.m_3543, undefined, t186004, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t186002, NM(201), SITE(120659), t186003, uint32_t(4)); }); });
(void)({ const Value t186005 = P14_80732; ({ const Value t186006[] = {({ const Value t186007[] = {TX(8755)}; call(G.s_3542, undefined, t186007, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.65)}; invoke(t186005, NM(168), SITE(120660), t186006, uint32_t(4)); }); });
(void)({ const Value t186008 = P14_80732; ({ const Value t186009[] = {({ const Value t186010[] = {TX(8756)}; call(G.s_3542, undefined, t186010, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186008, NM(1753), SITE(120661), t186009, uint32_t(4)); }); });
(void)({ const Value t186011 = P14_80732; ({ const Value t186012[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t186011, NM(547), SITE(120662), t186012, uint32_t(4)); }); });
Value U2_80736 = ({ const Value t186013[] = {TX(8757)}; call(G.m_3543, undefined, t186013, uint32_t(1)); });
(void)({ const Value t186014 = P14_80732; ({ const Value t186015[] = {U2_80736, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.6), TX(1406), Value(0.55)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t186014, NM(201), SITE(120663), t186015, uint32_t(4)); }); });
(void)({ const Value t186016 = P14_80732; ({ const Value t186017[] = {({ const Value t186018[] = {TX(8758)}; call(G.s_3542, undefined, t186018, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t186016, NM(1753), SITE(120664), t186017, uint32_t(4)); }); });
(void)({ const Value t186019 = P14_80732; ({ const Value t186020[] = {({ const Value t186021[] = {TX(8759)}; call(G.s_3542, undefined, t186021, uint32_t(1)); }), TX(1414)}; invoke(t186019, NM(76), SITE(120665), t186020, uint32_t(2)); }); });
(void)({ const Value t186022 = P14_80732; ({ const Value t186023[] = {({ const Value t186024[] = {TX(8760)}; call(G.s_3542, undefined, t186024, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t186022, NM(1754), SITE(120666), t186023, uint32_t(4)); }); });
{ double x_80747 = 27.0;
for (; (x_80747 < 60.0); (void)(x_80747 = (x_80747 + 2.2))) {
(void)({ const Value t186026 = P14_80732; ({ const Value t186027[] = {glue({TX(1625), Value(x_80747), TX(25), Value(((x_80747 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_80747 - 41.0) * 1.0))))), TX(2426), Value((x_80747 + 1.0)), TX(25), Value((39.0 + ((x_80747 - 27.0) * 0.16)))}), Value(0.25), TX(1414), Value(0.7)}; invoke(t186026, NM(1753), SITE(120667), t186027, uint32_t(4)); }); });
} }
(void)({ const Value t186028 = P14_80732; ({ const Value t186029[] = {({ const Value t186030[] = {TX(8761)}; call(G.s_3542, undefined, t186030, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t186028, NM(1753), SITE(120668), t186029, uint32_t(4)); }); });
for (Walk t186031(listed({Value(20.4), Value(32.6), Value(45.0)})); t186031.next();) { Value x_80748 = t186031.now();
(void)({ const Value t186032 = P14_80732; ({ const Value t186033[] = {glue({TX(1625), x_80748, TX(25), Value((less(x_80748, Value(40.0), 1) ? 30.0 : 35.0)), TX(2426), Value((num(x_80748) * 0.98)), TX(8762)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t186032, NM(1753), SITE(120669), t186033, uint32_t(4)); }); });
}
(void)({ const Value t186034 = P14_80732; ({ const Value t186035[] = {({ const Value t186036[] = {TX(8763)}; call(G.s_3542, undefined, t186036, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t186034, NM(76), SITE(120670), t186035, uint32_t(2)); }); });
(void)({ const Value t186037 = P14_80732; ({ const Value t186038[] = {({ const Value t186039[] = {TX(8764)}; call(G.s_3542, undefined, t186039, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t186037, NM(76), SITE(120671), t186038, uint32_t(2)); }); });
(void)({ const Value t186040 = P14_80732; ({ const Value t186041[] = {({ const Value t186042[] = {TX(8764)}; call(G.s_3542, undefined, t186042, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(22), Value(0.9)}), listed({Value(0.5), TX(22), Value(0.0)}), listed({Value(1.0), TX(22), Value(0.5)})})}; invoke(t186040, NM(1754), SITE(120672), t186041, uint32_t(4)); }); });
(void)({ const Value t186043 = P14_80732; ({ const Value t186044[] = {({ const Value t186045[] = {TX(8765)}; call(G.s_3542, undefined, t186045, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t186043, NM(1753), SITE(120673), t186044, uint32_t(4)); }); });
Value O2_80737 = ({ const Value t186046[] = {TX(8766)}; call(G.m_3543, undefined, t186046, uint32_t(1)); });
(void)({ const Value t186047 = P14_80732; ({ const Value t186048[] = {({ const Value t186049[] = {TX(8767)}; call(G.m_3543, undefined, t186049, uint32_t(1)); })}; invoke(t186047, NM(166), SITE(120674), t186048, uint32_t(1)); }); });
(void)({ const Value t186050 = P14_80732; ({ const Value t186051[] = {({ const Value t186052[] = {TX(8767)}; call(G.m_3543, undefined, t186052, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.35), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.25)})})}; invoke(t186050, NM(201), SITE(120675), t186051, uint32_t(4)); }); });
(void)({ const Value t186053 = P14_80732; ({ const Value t186054[] = {O2_80737, TX(1414)}; invoke(t186053, NM(166), SITE(120676), t186054, uint32_t(2)); }); });
(void)({ const Value t186055 = P14_80732; ({ const Value t186056[] = {O2_80737, Value(0.35), TX(2429), Value(0.8)}; invoke(t186055, NM(168), SITE(120677), t186056, uint32_t(4)); }); });
for (Walk t186057(listed({Value(0.0), Value(11.6)})); t186057.next();) { Value x_80749 = t186057.now();
{
(void)({ const Value t186058 = P14_80732; ({ const Value t186059[] = {x_80749, Value(37.4), Value(5.2), Value(5.2), Value(less(x_80749, Value(0.0), 1))}; invoke(t186058, NM(720), SITE(120678), t186059, uint32_t(5)); }); });
(void)({ const Value t186060 = P14_80732; const Value t186061 = element(t186060, (truthy(x_80749) ? TX(8307) : TX(6178))); ({ const Value t186062[] = {({ const Value t186063[] = {x_80749, Value(37.4), Value(4.9)}; call(G.ring3_3545, undefined, t186063, uint32_t(3)); }), Value(0.5), TX(2447), Value(0.9)}; call(t186061, t186060, t186062, uint32_t(4)); }); });
}
}
return undefined;
}
// dress5 114592
Value w13881(const Call& c) { (void)c;     Value P14_81309 = c[0]; Value col_81310 = c[1]; Value f3_81311 = c[2]; 
if (!truthy(col_81310)) {
return call(f3_81311, undefined, nullptr, uint32_t(0));
}
Value k_81312 = get(P14_81309, NM(117), SITE(122065));
(void)({ const Value t190100 = ({ Obj* t190099 = object(6); copyInto(t190099, k_81312); t190099->put(NM(32), col_81310); t190099->put(NM(109), f13882(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_81310)); t190099->put(NM(189), f13882(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_81310)); t190099->put(NM(241), f13882(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_81310)); t190099->put(NM(205), f13882(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_81310)); Value{t190099}; }); set(P14_81309, NM(117), t190100, SITE(122066)); t190100; });
(void)call(f3_81311, undefined, nullptr, uint32_t(0));
(void)({ const Value t190101 = k_81312; set(P14_81309, NM(117), t190101, SITE(122067)); t190101; });
return undefined;
}
// dash 115116
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81488 = c[0]; 
(void)({ const Value t191166 = P14_81488; ({ const Value t191167[] = {({ const Value t191168[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_3572, undefined, t191168, uint32_t(5)); }), TX(1414)}; invoke(t191166, NM(166), SITE(122436), t191167, uint32_t(2)); }); });
(void)({ const Value t191169 = P14_81488; ({ const Value t191170[] = {({ const Value t191171[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_3572, undefined, t191171, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t191169, NM(201), SITE(122437), t191170, uint32_t(4)); }); });
(void)({ const Value t191172 = P14_81488; ({ const Value t191173[] = {({ const Value t191174[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_3572, undefined, t191174, uint32_t(4)); }), TX(1414)}; invoke(t191172, NM(166), SITE(122438), t191173, uint32_t(2)); }); });
Value d_81489 = ({ const Value t191175[] = {TX(9743)}; call(G.shut_3569, undefined, t191175, uint32_t(1)); });
(void)({ const Value t191176 = P14_81488; ({ const Value t191177[] = {d_81489, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t191176, NM(166), SITE(122439), t191177, uint32_t(2)); }); });
(void)({ const Value t191178 = P14_81488; ({ const Value t191179[] = {d_81489, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t191178, NM(201), SITE(122440), t191179, uint32_t(4)); }); });
(void)({ const Value t191180 = P14_81488; ({ const Value t191181[] = {({ const Value t191182[] = {TX(9744)}; call(G.run4_3570, undefined, t191182, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t191180, NM(168), SITE(122441), t191181, uint32_t(4)); }); });
(void)({ const Value t191183 = P14_81488; ({ const Value t191184[] = {({ const Value t191185[] = {TX(9745)}; call(G.shut_3569, undefined, t191185, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t191183, NM(201), SITE(122442), t191184, uint32_t(4)); }); });
(void)({ const Value t191186 = P14_81488; ({ const Value t191187[] = {({ const Value t191188[] = {TX(9746)}; call(G.run4_3570, undefined, t191188, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t191186, NM(168), SITE(122443), t191187, uint32_t(4)); }); });
(void)({ const Value t191189 = P14_81488; ({ const Value t191190[] = {({ const Value t191191[] = {TX(9747)}; call(G.shut_3569, undefined, t191191, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t191189, NM(201), SITE(122444), t191190, uint32_t(4)); }); });
(void)({ const Value t191192 = P14_81488; ({ const Value t191193[] = {({ const Value t191194[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3572, undefined, t191194, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t191192, NM(166), SITE(122445), t191193, uint32_t(2)); }); });
(void)({ const Value t191195 = P14_81488; ({ const Value t191196[] = {({ const Value t191197[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3572, undefined, t191197, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t191195, NM(168), SITE(122446), t191196, uint32_t(4)); }); });
(void)({ const Value t191198 = P14_81488; ({ const Value t191199[] = {({ const Value t191200[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_3572, undefined, t191200, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t191198, NM(166), SITE(122447), t191199, uint32_t(2)); }); });
Value G15_81490 = ({ const Value t191201[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_3572, undefined, t191201, uint32_t(5)); });
(void)({ const Value t191202 = P14_81488; ({ const Value t191203[] = {G15_81490, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t191202, NM(166), SITE(122448), t191203, uint32_t(2)); }); });
(void)({ const Value t191204 = P14_81488; ({ const Value t191205[] = {G15_81490, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1557), Value(0.06)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t191204, NM(201), SITE(122449), t191205, uint32_t(4)); }); });
(void)({ const Value t191206 = P14_81488; ({ const Value t191207[] = {G15_81490, Value(0.3), TX(1414), Value(0.7)}; invoke(t191206, NM(168), SITE(122450), t191207, uint32_t(4)); }); });
for (Walk t191208(listed({Value((-1.0)), Value(1.0)})); t191208.next();) { Value k_81491 = t191208.now();
for (Walk t191209(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t191209.next();) { const Value t191210 = listOf(t191209.now()); Value x_81492 = element(t191210, 0.0); Value y_81493 = element(t191210, 1.0); Value c2_81494 = element(t191210, 2.0);
{
(void)({ const Value t191211 = P14_81488; ({ const Value t191212[] = {({ const Value t191213[] = {Value((1.0 + (num(k_81491) * num(x_81492)))), y_81493, Value(1.05)}; call(G.ov2_3571, undefined, t191213, uint32_t(3)); }), c2_81494}; invoke(t191211, NM(166), SITE(122451), t191212, uint32_t(2)); }); });
(void)({ const Value t191214 = P14_81488; ({ const Value t191215[] = {({ const Value t191216[] = {Value((1.0 + (num(k_81491) * num(x_81492)))), y_81493, Value(1.05)}; call(G.ov2_3571, undefined, t191216, uint32_t(3)); }), Value(0.2), TX(1414), Value(0.7)}; invoke(t191214, NM(168), SITE(122452), t191215, uint32_t(4)); }); });
}
}
}
(void)({ const Value t191217[] = {P14_81488, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_3580, undefined, t191217, uint32_t(7)); });
(void)({ const Value t191218 = P14_81488; ({ const Value t191219[] = {({ const Value t191220[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t191220, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t191218, NM(166), SITE(122453), t191219, uint32_t(2)); }); });
(void)({ const Value t191221 = P14_81488; ({ const Value t191222[] = {({ const Value t191223[] = {TX(9748)}; call(G.shut_3569, undefined, t191223, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t191221, NM(201), SITE(122454), t191222, uint32_t(4)); }); });
(void)({ const Value t191224 = P14_81488; ({ const Value t191225[] = {TX(9749), Value(0.4), TX(1414), Value(0.8)}; invoke(t191224, NM(168), SITE(122455), t191225, uint32_t(4)); }); });
(void)({ const Value t191226 = P14_81488; ({ const Value t191227[] = {TX(9750), Value(0.4), TX(1414), Value(0.8)}; invoke(t191226, NM(168), SITE(122456), t191227, uint32_t(4)); }); });
(void)({ const Value t191228 = P14_81488; ({ const Value t191229[] = {({ const Value t191230[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3572, undefined, t191230, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t191228, NM(166), SITE(122457), t191229, uint32_t(2)); }); });
(void)({ const Value t191231 = P14_81488; ({ const Value t191232[] = {({ const Value t191233[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3572, undefined, t191233, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t191231, NM(168), SITE(122458), t191232, uint32_t(4)); }); });
(void)({ const Value t191234 = P14_81488; ({ const Value t191235[] = {({ const Value t191236[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_3572, undefined, t191236, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t191234, NM(168), SITE(122459), t191235, uint32_t(4)); }); });
(void)({ const Value t191237 = P14_81488; ({ const Value t191238[] = {TX(9751), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t191237, NM(168), SITE(122460), t191238, uint32_t(4)); }); });
{ double i_81495 = 0.0;
for (; (i_81495 < 4.0); (i_81495 = (i_81495 + 1.0))) {
for (Walk t191240(listed({Value(44.4), Value(49.0)})); t191240.next();) { Value x_81496 = t191240.now();
{
Value y_81497 = ({ const Value t191241[] = {Value(((-22.6) - (i_81495 * 1.55)))}; call(G.R_3563, undefined, t191241, uint32_t(1)); });
(void)({ const Value t191242 = P14_81488; ({ const Value t191243[] = {({ const Value t191244[] = {Value((num(x_81496) - 1.0)), Value((num(y_81497) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_3572, undefined, t191244, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t191242, NM(166), SITE(122461), t191243, uint32_t(3)); }); });
(void)({ const Value t191245 = P14_81488; ({ const Value t191246[] = {({ const Value t191247[] = {add(x_81496, Value(1.7)), y_81497, Value(0.25)}; call(G.ov2_3571, undefined, t191247, uint32_t(3)); }), (truthy(i_81495) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t191245, NM(166), SITE(122462), t191246, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t191248 = P14_81488; ({ const Value t191249[] = {({ const Value t191250[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3572, undefined, t191250, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t191248, NM(166), SITE(122463), t191249, uint32_t(2)); }); });
(void)({ const Value t191251 = P14_81488; ({ const Value t191252[] = {({ const Value t191253[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3572, undefined, t191253, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t191251, NM(201), SITE(122464), t191252, uint32_t(4)); }); });
(void)({ const Value t191254 = P14_81488; ({ const Value t191255[] = {({ const Value t191256[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3572, undefined, t191256, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t191254, NM(168), SITE(122465), t191255, uint32_t(4)); }); });
(void)({ const Value t191257 = P14_81488; ({ const Value t191258[] = {({ const Value t191259[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3572, undefined, t191259, uint32_t(5)); }), TX(1414)}; invoke(t191257, NM(166), SITE(122466), t191258, uint32_t(2)); }); });
(void)({ const Value t191260 = P14_81488; ({ const Value t191261[] = {({ const Value t191262[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3572, undefined, t191262, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t191260, NM(168), SITE(122467), t191261, uint32_t(4)); }); });
(void)({ const Value t191263 = P14_81488; ({ const Value t191264[] = {({ const Value t191265[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_3572, undefined, t191265, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t191263, NM(166), SITE(122468), t191264, uint32_t(3)); }); });
(void)({ const Value t191266 = P14_81488; ({ const Value t191267[] = {({ const Value t191268[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3571, undefined, t191268, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t191266, NM(166), SITE(122469), t191267, uint32_t(2)); }); });
(void)({ const Value t191269 = P14_81488; ({ const Value t191270[] = {({ const Value t191271[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3571, undefined, t191271, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t191269, NM(166), SITE(122470), t191270, uint32_t(2)); }); });
{ double i_81498 = 0.0;
for (; (i_81498 < 5.0); (i_81498 = (i_81498 + 1.0))) {
(void)({ const Value t191273 = P14_81488; ({ const Value t191274[] = {({ const Value t191275[] = {Value((39.7 + (i_81498 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_3572, undefined, t191275, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t191273, NM(166), SITE(122471), t191274, uint32_t(2)); }); });
} }
{ double i_81499 = 0.0;
for (; (i_81499 < 5.0); (i_81499 = (i_81499 + 1.0))) {
{
(void)({ const Value t191277 = P14_81488; ({ const Value t191278[] = {({ const Value t191279[] = {Value((35.2 + (i_81499 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_3572, undefined, t191279, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t191277, NM(166), SITE(122472), t191278, uint32_t(2)); }); });
(void)({ const Value t191280 = P14_81488; ({ const Value t191281[] = {glue({TX(1625), Value((36.1 + (i_81499 * 3.75))), TX(9752)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t191280, NM(168), SITE(122473), t191281, uint32_t(4)); }); });
}
} }
(void)({ const Value t191282 = P14_81488; ({ const Value t191283[] = {({ const Value t191284[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_3572, undefined, t191284, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t191282, NM(166), SITE(122474), t191283, uint32_t(2)); }); });
for (Walk t191285(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t191285.next();) { const Value t191286 = listOf(t191285.now()); Value y_81500 = element(t191286, 0.0); Value x_81501 = element(t191286, 1.0); Value c2_81502 = element(t191286, 2.0);
{
(void)({ const Value t191287 = P14_81488; ({ const Value t191288[] = {glue({TX(9753), y_81500, TX(9754)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t191287, NM(168), SITE(122475), t191288, uint32_t(3)); }); });
(void)({ const Value t191289 = P14_81488; ({ const Value t191290[] = {({ const Value t191291[] = {x_81501, Value((num(y_81500) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_3572, undefined, t191291, uint32_t(5)); }), c2_81502, Value(0.85)}; invoke(t191289, NM(166), SITE(122476), t191290, uint32_t(3)); }); });
}
}
(void)({ const Value t191292 = P14_81488; ({ const Value t191293[] = {({ const Value t191294[] = {TX(9755)}; call(G.shut_3569, undefined, t191294, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t191292, NM(166), SITE(122477), t191293, uint32_t(2)); }); });
(void)({ const Value t191295 = P14_81488; ({ const Value t191296[] = {({ const Value t191297[] = {TX(9756)}; call(G.shut_3569, undefined, t191297, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t191295, NM(166), SITE(122478), t191296, uint32_t(2)); }); });
(void)({ const Value t191298 = P14_81488; ({ const Value t191299[] = {TX(9757), Value(1.3), TX(2447)}; invoke(t191298, NM(168), SITE(122479), t191299, uint32_t(3)); }); });
(void)({ const Value t191300 = P14_81488; ({ const Value t191301[] = {({ const Value t191302[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3571, undefined, t191302, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t191300, NM(166), SITE(122480), t191301, uint32_t(2)); }); });
(void)({ const Value t191303 = P14_81488; ({ const Value t191304[] = {({ const Value t191305[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3571, undefined, t191305, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t191303, NM(201), SITE(122481), t191304, uint32_t(4)); }); });
return undefined;
}
// mesh3 119910
Value f14110(double q2_82552, double x02_82553, double x12_82554, double y02_82555, double y12_82556, double w_82557, double h4_82558, Value c3_82559, double a2_82560, Value P14_82542) { 
Value p_82561 = TX(26);
double n3_82562 = (w_82557 / 2.0);
{ double i_82563 = 0.0; Box* x_82564 = box(Value(x02_82553));
for (bool t200014 = false;; t200014 = true) { if (t200014) { x_82564 = box(x_82564->v); (void)(x_82564->v = add(x_82564->v, Value((n3_82562 * 1.5))));
(i_82563 = (i_82563 + 1.0));
 } if (!less(x_82564->v, Value(x12_82554), 0)) break;
{ Box* y_82565 = box(Value((y02_82555 + (truthy(Jmod(i_82563, 2.0)) ? (h4_82558 / 2.0) : 0.0))));
for (bool t200015 = false;; t200015 = true) { if (t200015) { y_82565 = box(y_82565->v); (void)(y_82565->v = add(y_82565->v, Value(h4_82558)));
 } if (!less(y_82565->v, Value(y12_82556), 0)) break;
{
Value v_82566 = ({ const Value t200016 = listed({listed({Value(n3_82562), Value(0.0)}), listed({Value((n3_82562 / 2.0)), Value((h4_82558 / 2.0))}), listed({Value(((-n3_82562) / 2.0)), Value((h4_82558 / 2.0))}), listed({Value((-n3_82562)), Value(0.0)}), listed({Value(((-n3_82562) / 2.0)), Value(((-h4_82558) / 2.0))})}); ({ const Value t200017[] = {Value(function(w14111, "", 1, {Value(reinterpret_cast<uint64_t>(x_82564), 0), Value(reinterpret_cast<uint64_t>(y_82565), 0)}, 2))}; invoke(t200016, NM(41), SITE(125689), t200017, uint32_t(1)); }); });
(void)(p_82561 = ({ Value t200020 = p_82561; add(t200020, add(add(TX(1625), ({ const Value t200018 = v_82566; ({ const Value t200019[] = {TX(2426)}; invoke(t200018, NM(42), SITE(125690), t200019, uint32_t(1)); }); })), TX(190))); }));
}
} }
} }
(void)({ const Value t200021 = P14_82542; ({ const Value t200022[] = {p_82561, Value(q2_82552), c3_82559, Value(a2_82560)}; invoke(t200021, NM(1753), SITE(125691), t200022, uint32_t(4)); }); });
return undefined;
}
// rear 120087
Value w14116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82597 = c[0]; 
(void)({ const Value t200231 = P14_82597; ({ const Value t200232[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t200231, NM(518), SITE(125773), t200232, uint32_t(3)); }); });
(void)({ const Value t200233 = P14_82597; ({ const Value t200234[] = {TX(11530), TX(1414)}; invoke(t200233, NM(166), SITE(125774), t200234, uint32_t(2)); }); });
Value s2_82598 = TX(11531);
(void)({ const Value t200235 = P14_82597; ({ const Value t200236[] = {s2_82598, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t200235, NM(166), SITE(125775), t200236, uint32_t(2)); }); });
(void)({ const Value t200237 = P14_82597; ({ const Value t200238[] = {s2_82598, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.7)})})}; invoke(t200237, NM(201), SITE(125776), t200238, uint32_t(4)); }); });
(void)({ const Value t200239 = P14_82597; ({ const Value t200240[] = {s2_82598, Value(0.4), TX(1414), Value(0.8)}; invoke(t200239, NM(168), SITE(125777), t200240, uint32_t(4)); }); });
Value half5_82599 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_82600 = ({ Arr* t200241 = array(7); t200241->push(listed({Value(0.0), Value(27.4)})); t200241->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t200241->push(listed({Value(35.6), Value(30.8)})); t200241->push(listed({Value(42.0), Value(33.4)})); t200241->push(listed({Value(47.6), Value(31.2)})); t200241->push(listed({Value(50.0), Value(27.0)})); spread(t200241, half5_82599); Value{t200241}; });
(void)({ const Value t200242[] = {P14_82597, ({ const Value t200243[] = {o_82600}; call(G.hull5_3650, undefined, t200243, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1956), {Value(0.5), Value(0.4)})}; call(G.shell3_3654, undefined, t200242, uint32_t(5)); });
(void)({ const Value t200244[] = {P14_82597, TX(11532), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.28)}), listed({Value(0.78), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; call(G.side4_3658, undefined, t200244, uint32_t(5)); });
(void)({ const Value t200245 = P14_82597; ({ const Value t200246[] = {TX(11533), Value(0.5), TX(1345), Value(0.25)}; invoke(t200245, NM(168), SITE(125778), t200246, uint32_t(4)); }); });
Value g_82601 = ({ const Value t200247[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3650, undefined, t200247, uint32_t(1)); });
(void)({ const Value t200248 = P14_82597; ({ const Value t200249[] = {g_82601, TX(1414)}; invoke(t200248, NM(166), SITE(125779), t200249, uint32_t(2)); }); });
Value q2_82602 = ({ const Value t200250[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3650, undefined, t200250, uint32_t(1)); });
(void)({ const Value t200251 = P14_82597; ({ const Value t200252[] = {q2_82602, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t200251, NM(201), SITE(125780), t200252, uint32_t(4)); }); });
(void)({ const Value t200253 = P14_82597; ({ const Value t200254[] = {({ const Value t200255[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3652, undefined, t200255, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t200253, NM(76), SITE(125781), t200254, uint32_t(3)); }); });
{ double y_82606 = 105.0;
for (; (y_82606 < 123.0); (void)(y_82606 = (y_82606 + 1.7))) {
(void)({ const Value t200257 = P14_82597; ({ const Value t200258[] = {glue({TX(8815), Value(y_82606), TX(11534), Value(y_82606)}), Value(0.15), TX(1414), Value(0.4)}; invoke(t200257, NM(168), SITE(125782), t200258, uint32_t(4)); }); });
} }
(void)({ const Value t200259 = P14_82597; ({ const Value t200260[] = {TX(11535), TX(1414)}; invoke(t200259, NM(166), SITE(125783), t200260, uint32_t(2)); }); });
(void)({ const Value t200261 = P14_82597; ({ const Value t200262[] = {TX(11536), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t200261, NM(168), SITE(125784), t200262, uint32_t(4)); }); });
(void)({ const Value t200263 = P14_82597; ({ const Value t200264[] = {({ const Value t200265[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3652, undefined, t200265, uint32_t(5)); }), TX(1414)}; invoke(t200263, NM(166), SITE(125785), t200264, uint32_t(2)); }); });
(void)({ const Value t200266 = P14_82597; ({ const Value t200267[] = {TX(11537), Value(0.45), TX(2429), Value(0.7)}; invoke(t200266, NM(1753), SITE(125786), t200267, uint32_t(4)); }); });
(void)({ const Value t200268 = P14_82597; ({ const Value t200269[] = {({ const Value t200270[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3650, undefined, t200270, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.6), TX(1345), Value(0.15)}), listed({Value(0.75), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t200268, NM(201), SITE(125787), t200269, uint32_t(4)); }); });
(void)({ const Value t200271 = P14_82597; ({ const Value t200272[] = {TX(11538), Value(0.4), TX(1406), Value(0.5)}; invoke(t200271, NM(168), SITE(125788), t200272, uint32_t(4)); }); });
(void)({ const Value t200273 = P14_82597; ({ const Value t200274[] = {TX(11539), Value(0.9), TX(1414), Value(0.85)}; invoke(t200273, NM(168), SITE(125789), t200274, uint32_t(4)); }); });
(void)({ const Value t200275 = P14_82597; ({ const Value t200276[] = {TX(11540), Value(0.6), TX(1414), Value(0.8)}; invoke(t200275, NM(1753), SITE(125790), t200276, uint32_t(4)); }); });
Value t_82603 = TX(11541);
(void)({ const Value t200277 = P14_82597; ({ const Value t200278[] = {t_82603, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t200277, NM(76), SITE(125791), t200278, uint32_t(2)); }); });
(void)({ const Value t200279 = P14_82597; ({ const Value t200280[] = {TX(23), TX(11542), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t200279, NM(225), SITE(125792), t200280, uint32_t(3)); }); });
(void)({ const Value t200281 = P14_82597; ({ const Value t200282[] = {TX(148), TX(11543), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t200281, NM(225), SITE(125793), t200282, uint32_t(3)); }); });
(void)({ const Value t200283 = P14_82597; ({ const Value t200284[] = {TX(148), TX(11544), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t200283, NM(225), SITE(125794), t200284, uint32_t(3)); }); });
if (!truthy(({ const Value t200285[] = {P14_82597, TX(148)}; call(G.on2_3656, undefined, t200285, uint32_t(2)); }))) {
{
(void)({ const Value t200286 = P14_82597; ({ const Value t200287[] = {TX(11542), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t200286, NM(1754), SITE(125795), t200287, uint32_t(4)); }); });
}
}
{ double i_82607 = 0.0;
for (; (i_82607 < 6.0); (i_82607 = (i_82607 + 1.0))) {
(void)({ const Value t200289 = P14_82597; ({ const Value t200290[] = {glue({TX(1625), Value((56.0 + (i_82607 * 1.6))), TX(25), Value((82.0 + (i_82607 * 1.7))), TX(2442), Value((60.0 + i_82607)), TX(25), Value((83.0 + (i_82607 * 1.4))), TX(190), Value((64.0 + (i_82607 * 0.4))), TX(25), Value((83.4 + (i_82607 * 1.3))), TX(190), Value((70.0 - (i_82607 * 0.3))), TX(25), Value((82.6 + (i_82607 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t200289, NM(1753), SITE(125796), t200290, uint32_t(4)); }); });
} }
(void)({ const Value t200291 = P14_82597; ({ const Value t200292[] = {t_82603, Value(0.4), TX(1414), Value(0.7)}; invoke(t200291, NM(1753), SITE(125797), t200292, uint32_t(4)); }); });
Value r_82604 = TX(11545);
(void)({ const Value t200293 = P14_82597; ({ const Value t200294[] = {r_82604, TX(1406), Value(0.55)}; invoke(t200293, NM(76), SITE(125798), t200294, uint32_t(3)); }); });
(void)({ const Value t200295 = P14_82597; ({ const Value t200296[] = {TX(11546), TX(1414)}; invoke(t200295, NM(76), SITE(125799), t200296, uint32_t(2)); }); });
(void)({ const Value t200297 = P14_82597; ({ const Value t200298[] = {TX(2459), TX(11547), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t200297, NM(225), SITE(125800), t200298, uint32_t(3)); }); });
(void)({ const Value t200299 = P14_82597; ({ const Value t200300[] = {TX(1838), TX(11548), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t200299, NM(225), SITE(125801), t200300, uint32_t(3)); }); });
for (Walk t200301(listed({Value(58.6), Value(62.4), Value(66.6)})); t200301.next();) { Value x_82608 = t200301.now();
(void)({ const Value t200302 = P14_82597; ({ const Value t200303[] = {glue({TX(1625), x_82608, TX(11549), x_82608, TX(11550)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t200302, NM(1753), SITE(125802), t200303, uint32_t(4)); }); });
}
Value f3_82605 = TX(11551);
(void)({ const Value t200304 = P14_82597; ({ const Value t200305[] = {f3_82605, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.2), TX(1406), Value(0.15)}), listed({Value(0.7), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t200304, NM(201), SITE(125803), t200305, uint32_t(4)); }); });
(void)({ const Value t200306 = P14_82597; ({ const Value t200307[] = {f3_82605, Value(0.4), TX(2429), Value(0.6)}; invoke(t200306, NM(168), SITE(125804), t200307, uint32_t(4)); }); });
(void)({ const Value t200308 = P14_82597; ({ const Value t200309[] = {({ const Value t200310[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3652, undefined, t200310, uint32_t(5)); }), TX(1414)}; invoke(t200308, NM(166), SITE(125805), t200309, uint32_t(2)); }); });
(void)({ const Value t200311 = P14_82597; ({ const Value t200312[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t200311, NM(547), SITE(125806), t200312, uint32_t(4)); }); });
(void)({ const Value t200313 = P14_82597; ({ const Value t200314[] = {TX(11552), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t200313, NM(76), SITE(125807), t200314, uint32_t(2)); }); });
(void)({ const Value t200315 = P14_82597; ({ const Value t200316[] = {TX(11553), Value(0.5), TX(2429), Value(0.8)}; invoke(t200315, NM(1753), SITE(125808), t200316, uint32_t(4)); }); });
(void)({ const Value t200317 = P14_82597; ({ const Value t200318[] = {({ const Value t200319[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3653, undefined, t200319, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t200317, NM(76), SITE(125809), t200318, uint32_t(2)); }); });
(void)({ const Value t200320 = P14_82597; ({ const Value t200321[] = {({ const Value t200322[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3653, undefined, t200322, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t200320, NM(76), SITE(125810), t200321, uint32_t(2)); }); });
(void)({ const Value t200323 = P14_82597; ({ const Value t200324[] = {({ const Value t200325[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3653, undefined, t200325, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.45)})})}; invoke(t200323, NM(1754), SITE(125811), t200324, uint32_t(4)); }); });
(void)({ const Value t200326 = P14_82597; ({ const Value t200327[] = {({ const Value t200328[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3653, undefined, t200328, uint32_t(3)); }), TX(1414)}; invoke(t200326, NM(76), SITE(125812), t200327, uint32_t(2)); }); });
(void)({ const Value t200329 = P14_82597; ({ const Value t200330[] = {({ const Value t200331[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3653, undefined, t200331, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t200329, NM(1753), SITE(125813), t200330, uint32_t(4)); }); });
(void)({ const Value t200332 = P14_82597; ({ const Value t200333[] = {TX(11554), Value(0.35), TX(2429), Value(0.4)}; invoke(t200332, NM(1753), SITE(125814), t200333, uint32_t(4)); }); });
return undefined;
}
// add9 124373
Value w14320(const Call& c) { (void)c;     Value a2_83964 = c[0]; Value b_83965 = c[1]; Value t208047 = c[2]; if (t208047.undef()) t208047 = Value(1.0); Value k_83966 = t208047; 
return ({ const Value t208048 = a2_83964; ({ const Value t208049[] = {Value(function(w14321, "", 2, {b_83965, k_83966}, 2))}; invoke(t208048, NM(41), SITE(128437), t208049, uint32_t(1)); }); });
}
// function 124455
Value w14350(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_84054 = c.fn->held_()[0]; Box* u_84058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_84063 = c.fn->held_()[2];  Value __84066 = c[0]; Value j_84067 = c[1]; 
double a2_84068 = ({ double t208237 = (num(j_84067) / num(n3_84054)); (t208237 * G.TAU56_3749); });
return ({ const Value t208238[] = {({ const Value t208239 = u_84058->v; ({ const Value t208240[] = {Value(function(w14351, "", 1, {Value(a2_84068)}, 2))}; invoke(t208239, NM(41), SITE(128549), t208240, uint32_t(1)); }); }), w_84063, Value(std::sin(a2_84068))}; call(G.add9_3750, undefined, t208238, uint32_t(3)); });
}
// function 128147
Value w14729(const Call& c) { (void)c;   const Value gone2_86102 = c.fn->held_()[0];  Value c2_86104 = c[0]; 
return Value((equal(get(c2_86104, NM(117), SITE(133127)), TX(4761)) && !equal(c2_86104, gone2_86102)));
}
// mark 128186
Value w14734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86124 = c[0]; Value glow3_86125 = c[1]; 
return ({ Value t213400 = ({ Value t213399 = get(G.U_107, NM(97), SITE(133158)); add(t213399, (truthy(get(self, NM(190), SITE(133159))) ? Value(num(({ const Value t213398[] = {t_86124}; call(G.lit5_3901, undefined, t213398, uint32_t(1)); }))) : TX(26))); }); add(t213400, Value(Jround((num(glow3_86125) * 8.0)))); });
}
// clock 128189
Value w14735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_86126 = Jmod((Jmod(num(get(self, NM(82), SITE(133160))), 24.0) + 24.0), 24.0); double m3_86127 = std::floor(Jmod((h4_86126 * 60.0), 60.0));
return glue({Value(std::floor(h4_86126)), ({ const Value t213401 = Value(toStr(Value(m3_86127))); ({ const Value t213402[] = {Value(2.0), TX(33)}; invoke(t213401, NM(967), SITE(133161), t213402, uint32_t(2)); }); })});
}
// crank5 130034
Value w14893(const Call& c) { (void)c;     Value D9_86880 = c[0]; Value b_86881 = c[1]; Value h4_86882 = c[2]; Value x_86883 = c[3]; Value y_86884 = c[4]; Value t216016 = c[5]; if (t216016.undef()) t216016 = TX(2466); Value col_86885 = t216016; 
(void)({ const Value t216017 = D9_86880; ({ const Value t216018[] = {({ const Value t216019 = D9_86880; ({ const Value t216020[] = {b_86881, h4_86882, Value(2.4)}; invoke(t216019, NM(40), SITE(134772), t216020, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t216017, NM(166), SITE(134773), t216018, uint32_t(4)); }); });
(void)({ const Value t216021 = D9_86880; ({ const Value t216022[] = {({ const Value t216023 = D9_86880; ({ const Value t216024[] = {b_86881, h4_86882, Value(2.4)}; invoke(t216023, NM(40), SITE(134774), t216024, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8), Value(1.0)}; invoke(t216021, NM(313), SITE(134775), t216022, uint32_t(5)); }); });
(void)({ const Value t216025 = D9_86880; ({ const Value t216026[] = {listed({listed({b_86881, h4_86882}), listed({add(b_86881, x_86883), add(h4_86882, y_86884)})}), Value(1.7), col_86885, Value(1.0), Value(3.0)}; invoke(t216025, NM(168), SITE(134776), t216026, uint32_t(5)); }); });
(void)({ const Value t216027 = D9_86880; ({ const Value t216028[] = {({ const Value t216029 = D9_86880; ({ const Value t216030[] = {add(b_86881, x_86883), add(h4_86882, y_86884), Value(2.0)}; invoke(t216029, NM(40), SITE(134777), t216030, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(6.0)}; invoke(t216027, NM(166), SITE(134778), t216028, uint32_t(4)); }); });
(void)({ const Value t216031 = D9_86880; ({ const Value t216032[] = {({ const Value t216033 = D9_86880; ({ const Value t216034[] = {add(b_86881, x_86883), add(h4_86882, y_86884), Value(2.0)}; invoke(t216033, NM(40), SITE(134779), t216034, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7), Value(6.0)}; invoke(t216031, NM(313), SITE(134780), t216032, uint32_t(5)); }); });
return undefined;
}
// clamp17 130961
Value w14966(const Call& c) { (void)c;     Value x_87167 = c[0]; Value t216926 = c[1]; if (t216926.undef()) t216926 = Value(0.0); Value a2_87168 = t216926; Value t216927 = c[2]; if (t216927.undef()) t216927 = Value(1.0); Value b_87169 = t216927; 
return (less(x_87167, a2_87168, 0) ? a2_87168 : (less(x_87167, b_87169, 1) ? b_87169 : x_87167));
}
// function 131174
Value w14989(const Call& c) { (void)c;     Value a2_87303 = c[0]; Value p_87304 = c[1]; 
return add(a2_87303, element(p_87304, 0.0));
}
// busy 132061
Value w15056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(111), SITE(136059)), SITE(136060)), Value(0.0), 1) || !!truthy(get(self, NM(1996), SITE(136061)))) || (!!truthy(get(self, NM(2039), SITE(136062))) && less(get(get(self, NM(2039), SITE(136063)), NM(104), SITE(136064)), Value(3.0), 0))));
}
// beam 132807
Value w15108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87898 = c[0]; Value v_87899 = c[1]; 
Value k_87900 = get(v_87899, NM(117), SITE(137276));
{ double i_87901 = 0.0;
for (; (i_87901 < 2.0); (i_87901 = (i_87901 + 1.0))) {
{
double m3_87902 = (truthy(i_87901) ? 0.0 : (-0.178)); bool on13_87903 = (less(get(self, NM(512), SITE(137277)), Value((m3_87902 - 0.02)), 3) && (({ Value t219279 = get(self, NM(512), SITE(137278)); (num(t219279) - ({ Value t219278 = get(get(self, NM(2975), SITE(137279)), NM(512), SITE(137280)); (num(t219278) - num(get(get(self, NM(2975), SITE(137281)), NM(514), SITE(137282)))); })); }) < m3_87902)); Value p_87904 = ({ const Value t219280 = v_87899; ({ const Value t219281[] = {Value(m3_87902)}; invoke(t219280, NM(90), SITE(137283), t219281, uint32_t(1)); }); }); double h4_87905 = Jmax(4.0, (0.1 * num(k_87900)));
(void)({ const Value t219282 = TX(4754); set(x_87898, NM(140), t219282, SITE(137284)); t219282; });
(void)({ const double t219283 = 1.0; set(x_87898, NM(144), Value(t219283), SITE(137285)); t219283; });
(void)({ const Value t219284 = x_87898; invoke(t219284, NM(141), SITE(137286), nullptr, uint32_t(0)); });
(void)({ const Value t219285 = x_87898; ({ const Value t219286[] = {p_87904, get(v_87899, NM(33), SITE(137287))}; invoke(t219285, NM(148), SITE(137288), t219286, uint32_t(2)); }); });
(void)({ const Value t219287 = x_87898; ({ const Value t219288[] = {p_87904, Value((num(get(v_87899, NM(33), SITE(137289))) - h4_87905))}; invoke(t219287, NM(147), SITE(137290), t219288, uint32_t(2)); }); });
(void)({ const Value t219289 = x_87898; invoke(t219289, NM(145), SITE(137291), nullptr, uint32_t(0)); });
(void)({ const Value t219290 = (on13_87903 ? TX(1451) : TX(2385)); set(x_87898, NM(49), t219290, SITE(137292)); t219290; });
(void)({ const Value t219291 = x_87898; invoke(t219291, NM(141), SITE(137293), nullptr, uint32_t(0)); });
(void)({ const Value t219292 = x_87898; ({ const Value t219293[] = {p_87904, Value((num(get(v_87899, NM(33), SITE(137294))) - h4_87905)), Value(Jmax(1.1, (0.04 * num(k_87900)))), Value(0.0), Value(G.TAU61_3977)}; invoke(t219292, NM(158), SITE(137295), t219293, uint32_t(5)); }); });
(void)({ const Value t219294 = x_87898; invoke(t219294, NM(143), SITE(137296), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 133543
Value w15149(const Call& c) { (void)c;     Value h4_88275 = c[0]; 
return h4_88275;
}
// hex10 133718
Value w15160(const Call& c) { (void)c;     Value s2_88361 = c[0]; 
Value q2_88362 = ({ const Value t220513 = regex(TX(12868), "i"); ({ const Value t220514[] = {({ const Value t220515 = s2_88361; truthy(t220515) ? t220515 : TX(26); })}; invoke(t220513, NM(3056), SITE(138380), t220514, uint32_t(1)); }); });
return (truthy(q2_88362) ? ({ const Value t220516 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t220517[] = {Value(function(w15161, "", 1, {q2_88362}, 2))}; invoke(t220516, NM(41), SITE(138381), t220517, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// wide 134555
Value w15222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88848 = c[0]; Value box10_88849 = c[1]; Value q2_88850 = c[2]; 
double more7_88851 = (truthy(get(q2_88850, NM(2191), SITE(139441))) ? 0.5 : 1.0); double base9_88852 = (truthy(get(q2_88850, NM(1899), SITE(139442))) ? 0.33 : 0.29); Value C4_88853 = ({ const bool t221660 = equal(get(q2_88850, NM(1326), SITE(139443)), Value(2.0)); !t221660 ? Value(t221660) : ({ Value t221658; t221658 = ({ const Value t221659 = element(G.ENDS_3746, i_88848); if (t221659.none()) goto L221657; get(t221659, NM(3204), SITE(139444)); }); L221657: t221658; }); });
if (!truthy(C4_88853)) {
return Value((base9_88852 + (more7_88851 * (equal(get(q2_88850, NM(1326), SITE(139449)), Value(0.0)) ? (truthy(get(q2_88850, NM(1899), SITE(139445))) ? 0.11 : 0.025) : (truthy(({ const bool t221662 = equal(get(q2_88850, NM(1326), SITE(139448)), Value(1.0)); !t221662 ? Value(t221662) : ({ const Value t221661[] = {i_88848}; call(G.lensOf_3964, undefined, t221661, uint32_t(1)); }); })) ? (truthy(get(q2_88850, NM(1899), SITE(139446))) ? 0.09 : 0.07) : (truthy(get(q2_88850, NM(1899), SITE(139447))) ? 0.17 : 0.13))))));
}
return ({ const Value t221663[] = {Value(({ double t221667 = (-num(({ const Value t221664 = G.Cab_3948; ({ const Value t221665[] = {i_88848, box10_88849, ({ const Value t221666[] = {box10_88849}; call(G.scaleOf_4076, undefined, t221666, uint32_t(1)); }), q2_88850}; invoke(t221664, NM(3326), SITE(139450), t221665, uint32_t(4)); }); }))); (t221667 / num(get(box10_88849, NM(167), SITE(139451)))); })), Value(base9_88852), Value((truthy(get(q2_88850, NM(1899), SITE(139452))) ? 0.48 : 0.42))}; call(G.clamp20_4074, undefined, t221663, uint32_t(3)); });
}
// tree 135122
Value w15275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89135 = c[0]; Value l_89136 = c[1]; Value r_89137 = c[2]; Value y_89138 = c[3]; Value H6_89139 = c[4]; Value t_89140 = c[5]; Value rival_89141 = c[6]; Value pos_89142 = c[7]; Value w_89143 = c[8]; Value h4_89144 = c[9]; 
if (truthy(({ const Value t222653 = get(self, NM(1453), SITE(140502)); !truthy(t222653) ? t222653 : ({ const Value t222651 = get(get(global(NM(31), SITE(140503)), NM(32), SITE(140504)), NM(43), SITE(140505)); ({ const Value t222652[] = {TX(4642)}; invoke(t222651, NM(2240), SITE(140506), t222652, uint32_t(1)); }); }); }))) {
(void)(H6_89139 = Value(({ Value t222658 = H6_89139; Value t222659 = (truthy(({ const bool t222655 = less(w_89143, h4_89144, 1); t222655 ? Value(t222655) : get(({ const Value t222654 = self; invoke(t222654, NM(238), SITE(140507), nullptr, uint32_t(0)); }), NM(1899), SITE(140508)); })) ? H6_89139 : Value(136.0)); Jmin(Jmin(num(t222658), num(t222659)), Jmax(88.0, ((num(({ const Value t222656 = get(self, NM(1453), SITE(140509)); ({ const Value t222657[] = {Value((num(r_89137) - (num(H6_89139) * 0.37))), r_89137}; invoke(t222656, NM(217), SITE(140510), t222657, uint32_t(2)); }); })) - num(y_89138)) - 5.0))); })));
}
(void)({ const Value t222660 = listed({Value((num(r_89137) - (num(H6_89139) * 0.37))), y_89138, r_89137, add(y_89138, H6_89139)}); set(self, NM(3345), t222660, SITE(140511)); t222660; });
double W8_89145 = Jround((num(H6_89139) * 0.37)); bool up6_89146 = (equal(get(t_89140, NM(1717), SITE(140512)), Value(0.0)) && ({ Value t222661 = get(t_89140, NM(2291), SITE(140513)); !equal(t222661, ({ 0.0; undefined; })); })); double L2_89147 = ({ double t222665 = (num(r_89137) - W8_89145); Value t222666 = H6_89139; f3934(x_89135, t222665, y_89138, t222666, made(SHAPE(2119), {({ const Value t222662[] = {pos_89142, get(t_89140, NM(1717), SITE(140514)), get(t_89140, NM(1715), SITE(140515))}; call(G.beams2_3257, undefined, t222662, uint32_t(3)); }), (truthy(rival_89141) ? ({ const Value t222663[] = {get(rival_89141, NM(1716), SITE(140516)), get(t_89140, NM(1717), SITE(140517))}; call(G.beams2_3257, undefined, t222663, uint32_t(2)); }) : null), ({ const Value t222664 = get(t_89140, NM(229), SITE(140518)); truthy(t222664) ? t222664 : Value(0.0); }), get(self, NM(1699), SITE(140519)), Value(up6_89146)})); });
(void)({ L2_89147; undefined; });
if ((up6_89146 && equal(get(self, NM(2219), SITE(140520)), Value(2.0)))) {
(void)({ Value t222669 = add(l_89136, Value(142.0)); f3937(x_89135, t222669, ({ Value t222668 = add(y_89138, Value(24.0)); add(t222668, Value((truthy(get(({ const Value t222667 = self; invoke(t222667, NM(238), SITE(140521), nullptr, uint32_t(0)); }), NM(1899), SITE(140522))) ? 58.0 : 0.0))); }), 132.0, pos_89142); });
}
return undefined;
}
// function 135133
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89149 = c[0]; 
return Value(!truthy(({ const Value t222673 = G.GONE_4087; ({ const Value t222674[] = {get(c2_89149, NM(92), SITE(140524))}; invoke(t222673, NM(10), SITE(140525), t222674, uint32_t(1)); }); })));
}
// called 135257
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89203 = c[0]; 
return ({ const Value t222841 = ({ const Value t222840[] = {get(c2_89203, NM(92), SITE(140662))}; call(G.own6_4112, undefined, t222840, uint32_t(1)); }); truthy(t222841) ? t222841 : get(get(c2_89203, NM(1150), SITE(140663)), NM(18), SITE(140664)); });
}
// end 135415
Value w15333(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_89219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_89225 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way2_89227 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_89222 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W8_89226 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_89223 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside4_89231 = c.fn->held_()[6]; const Value settle3_89235 = c.fn->held_()[7]; Box* land_89228 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_89229 = c.fn->held_()[9]; const Value side7_89230 = c.fn->held_()[10];  Value keep4_89249 = c[0]; 
(void)(id_89219->v = null);
if (!truthy(on13_89225->v)) {
return undefined;
}
(void)(on13_89225->v = Value(false));
double d_89250 = num((truthy(({ const Value t222940 = ({ const Value t222937 = keep4_89249; !truthy(t222937) ? t222937 : way2_89227->v; }); !truthy(t222940) ? t222940 : Value((({ double t222938 = std::fabs(num(dx_89222->v)); (t222938 > (num(W8_89226->v) * 0.28)); }) || ((std::fabs(num(vx_89223->v)) > 0.35) && (({ Value t222939 = vx_89223->v; (num(t222939) * num(dx_89222->v)); }) > 0.0)))); })) ? way2_89227->v : Value(0.0))); Value to_89251 = (truthy(d_89250) ? ({ const Value t222941[] = {Value(d_89250)}; call(beside4_89231, undefined, t222941, uint32_t(1)); }) : Value((-1.0))); double ms_89252 = (equal(({ Value t222943; t222943 = ({ const Value t222944 = get(self, NM(3339), SITE(140787)); const Value t222945 = get(t222944, NM(2262), SITE(140788)); if (t222945.none()) goto L222942; call(t222945, t222944, nullptr, uint32_t(0)); }); L222942: t222943; }), Value(false)) ? 0.0 : 200.0);
(void)f15330((((-d_89250) * num(W8_89226->v)) * 1.08), ms_89252, at14_89229);
Value f3_89253 = Value(function(w15334, "f3", 0, {Value(d_89250), to_89251, side7_89230, at14_89229, self}, 2));
(void)(land_89228->v = made(SHAPE(2125), {f3_89253, ({ const Value t222946[] = {settle3_89235, Value(ms_89252)}; call(global(NM(1011), SITE(140789)), undefined, t222946, uint32_t(2)); })}));
return undefined;
}
// function 136214
Value w15407(const Call& c) { (void)c;     Value p_89441 = c[0]; 
return Value(!equal(get(p_89441, NM(3417), SITE(141671)), Value(2.0)));
}
// G15 136637
Value f15466(double v_89641, Value c2_89626) { 
Value g_89642 = ({ const Value t224631 = c2_89626; invoke(t224631, NM(3452), SITE(142466), nullptr, uint32_t(0)); });
(void)({ const double t224632 = v_89641; set(get(g_89642, NM(603), SITE(142467)), NM(475), Value(t224632), SITE(142468)); t224632; });
return g_89642;
}
// function 137289
Value w15857(const Call& c) { (void)c;     Value e_90095 = c[0]; 
return Value((equal(get(e_90095, NM(398), SITE(143984)), TX(1400)) ? 0.8 : (equal(get(e_90095, NM(398), SITE(143983)), TX(2091)) ? 0.6 : (equal(get(e_90095, NM(398), SITE(143982)), TX(144)) ? 0.5 : 0.0))));
}
// cools 137781
Value w15923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90346 = c[0]; Value dt_90347 = c[1]; 
Value t_90348 = get(self, NM(104), SITE(144833));
if (truthy(get(o_90346, NM(2211), SITE(144834)))) {
{
(void)({ const double t228304 = Jmin(1.0, num(({ Value t228303 = ({ const Value t228302 = get(self, NM(1256), SITE(144835)); truthy(t228302) ? t228302 : Value(0.0); }); add(t228303, Value((num(dt_90347) / 90.0))); }))); set(self, NM(1256), Value(t228304), SITE(144836)); t228304; });
(void)({ const Value t228307 = ({ Value t228306 = add(t_90348, Value(7.0)); add(t228306, Value((6.0 * num(({ const Value t228305 = self; invoke(t228305, NM(1250), SITE(144837), nullptr, uint32_t(0)); }))))); }); set(self, NM(3506), t228307, SITE(144838)); t228307; });
return undefined;
}
}
if (!less(get(self, NM(1256), SITE(144839)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t228309 = Jmax(0.0, ({ Value t228308 = get(self, NM(1256), SITE(144840)); (num(t228308) - (num(dt_90347) / 190.0)); })); set(self, NM(1256), Value(t228309), SITE(144841)); t228309; });
if (((less(get(self, NM(502), SITE(144842)), Value(2.0), 0) || less(get(self, NM(1256), SITE(144843)), Value(0.12), 0)) || less(t_90348, ({ const Value t228310 = get(self, NM(3506), SITE(144844)); !t228310.none() ? t228310 : Value(0.0); }), 0))) {
return undefined;
}
Value k_90349 = ({ Value t228313 = ({ const Value t228311 = self; ({ const Value t228312[] = {TX(13622)}; invoke(t228311, NM(3502), SITE(144845), t228312, uint32_t(1)); }); }); element(t228313, (less(get(self, NM(1256), SITE(144846)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t228317 = ({ Value t228316 = add(t_90348, Value(15.0)); add(t228316, Value(({ double t228315 = (30.0 * (1.0 - num(get(self, NM(1256), SITE(144847))))); (t228315 * num(add(Value(1.0), ({ const Value t228314 = self; invoke(t228314, NM(1250), SITE(144848), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3506), t228317, SITE(144849)); t228317; });
if (truthy(k_90349)) {
{
(void)({ Value t228319; t228319 = ({ const Value t228320 = get(self, NM(94), SITE(144850)); const Value t228321 = get(t228320, NM(3430), SITE(144851)); if (t228321.none()) goto L228318; ({ const Value t228322[] = {k_90349, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1256), SITE(144852)))))))}; call(t228321, t228320, t228322, uint32_t(2)); }); }); L228318: t228319; });
(void)({ Value t228324; t228324 = ({ const Value t228325 = self; const Value t228326 = get(t228325, NM(1839), SITE(144853)); if (t228326.none()) goto L228323; ({ const Value t228327[] = {made(SHAPE(2168), {t_90348, k_90349})}; call(t228326, t228325, t228327, uint32_t(1)); }); }); L228323: t228324; });
}
}
return undefined;
}
// tune 138350
Value w15978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_90572 = c[0]; 
bool close3_90573 = less(get(self, NM(183), SITE(145689)), Value(0.02), 1); Value soon2_90574 = ({ const bool t229214 = close3_90573; t229214 ? Value(t229214) : ({ const Value t229212 = listed({TX(199), TX(198), TX(2592), TX(3), TX(197), TX(646), TX(647), TX(648)}); ({ const Value t229213[] = {state4_90572}; invoke(t229212, NM(249), SITE(145690), t229213, uint32_t(1)); }); }); }); Value m3_90575 = get(self, NM(919), SITE(145691));
if (less(get(self, NM(2223), SITE(145692)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t229218 = ({ const bool t229215 = !truthy(m3_90575); !t229215 ? Value(t229215) : soon2_90574; }); !truthy(t229218) ? t229218 : Value(({ Value t229217 = get(self, NM(104), SITE(145693)); less(t229217, ({ const Value t229216 = get(self, NM(3532), SITE(145694)); !t229216.none() ? t229216 : Value((-1.0)); }), 1); })); }))) {
{
Value k_90576 = ({ const Value t229219 = self; invoke(t229219, NM(899), SITE(145695), nullptr, uint32_t(0)); });
if (!truthy(k_90576)) {
return undefined;
}
Value l_90577 = ({ const Value t229220 = get(element(get(self, NM(3517), SITE(145696)), k_90576), NM(410), SITE(145697)); truthy(t229220) ? t229220 : listed({Value(0.0)}); });
(void)({ const Value t229223 = made(SHAPE(2198), {k_90576, (truthy(get(self, NM(1309), SITE(145700))) ? Value(0.0) : element(l_90577, double(i32(({ Value t229222 = ({ const Value t229221 = self; invoke(t229221, NM(1250), SITE(145698), nullptr, uint32_t(0)); }); (num(t229222) * num(lengthOf(l_90577, SITE(145699)))); })) | i32(0.0)))), Value(true)}); set(self, NM(919), t229223, SITE(145701)); t229223; });
(void)({ const bool t229224 = false; set(self, NM(1309), Value(t229224), SITE(145702)); t229224; });
if (truthy(({ const Value t229225 = self; invoke(t229225, NM(3438), SITE(145703), nullptr, uint32_t(0)); }))) {
(void)({ const Value t229226 = self; ({ const Value t229227[] = {add(TX(13663), k_90576)}; invoke(t229226, NM(1189), SITE(145704), t229227, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t229228 = m3_90575; !truthy(t229228) ? t229228 : Value(close3_90573); }))) {
{
(void)({ const Value t229229 = null; set(self, NM(908), t229229, SITE(145705)); t229229; });
if (truthy(get(m3_90575, NM(835), SITE(145706)))) {
{
if (truthy(({ const Value t229231 = get(self, NM(167), SITE(145707)); !truthy(t229231) ? t229231 : Value(!truthy(({ const Value t229230 = self; invoke(t229230, NM(768), SITE(145708), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t229232 = false; set(m3_90575, NM(835), Value(t229232), SITE(145709)); t229232; });
(void)({ const Value t229233 = get(self, NM(104), SITE(145710)); set(m3_90575, NM(80), t229233, SITE(145711)); t229233; });
(void)({ const double t229237 = ({ Value t229236 = ({ Value t229235 = get(self, NM(104), SITE(145712)); add(t229235, get(({ Value t229234 = get(self, NM(3517), SITE(145713)); element(t229234, get(m3_90575, NM(117), SITE(145714))); }), NM(64), SITE(145715))); }); (num(t229236) - num(get(m3_90575, NM(6), SITE(145716)))); }); set(m3_90575, NM(484), Value(t229237), SITE(145717)); t229237; });
(void)({ Value t229239; t229239 = ({ const Value t229240 = self; const Value t229241 = get(t229240, NM(1839), SITE(145718)); if (t229241.none()) goto L229238; ({ const Value t229242[] = {made(SHAPE(2199), {get(self, NM(104), SITE(145719)), get(m3_90575, NM(117), SITE(145720)), get(m3_90575, NM(6), SITE(145721))})}; call(t229241, t229240, t229242, uint32_t(1)); }); }); L229238: t229239; });
(void)({ const Value t229243 = self; ({ const Value t229244[] = {m3_90575}; invoke(t229243, NM(895), SITE(145722), t229244, uint32_t(1)); }); });
}
} else {
if (({ Value t229245 = get(self, NM(104), SITE(145723)); less(t229245, add(get(m3_90575, NM(484), SITE(145724)), Value(1.4)), 1); })) {
{
(void)({ const Value t229246 = null; set(self, NM(919), t229246, SITE(145725)); t229246; });
(void)({ const bool t229247 = true; set(self, NM(1309), Value(t229247), SITE(145726)); t229247; });
}
}
}
}
} else {
if (truthy(({ const Value t229249 = ({ const Value t229248 = m3_90575; !truthy(t229248) ? t229248 : Value(!close3_90573); }); !truthy(t229249) ? t229249 : Value(!truthy(get(m3_90575, NM(835), SITE(145727)))); }))) {
{
(void)({ const Value t229251 = self; Value t229250 = get(t229251, NM(908), SITE(145728)); if (t229250.none()) { t229250 = get(self, NM(104), SITE(145730)); set(t229251, NM(908), t229250, SITE(145729)); } t229250; });
if ((({ Value t229252 = get(self, NM(104), SITE(145731)); (num(t229252) - num(get(self, NM(908), SITE(145732)))); }) > 2.5)) {
{
(void)({ const Value t229253 = self; ({ const Value t229254[] = {Value(0.5)}; invoke(t229253, NM(3522), SITE(145733), t229254, uint32_t(1)); }); });
(void)({ const Value t229255 = null; set(self, NM(908), t229255, SITE(145734)); t229255; });
}
}
}
}
}
}
return undefined;
}
// function 138388
Value w15987(const Call& c) { (void)c;   const Value late_90583 = c.fn->held_()[0];  Value k2_90598 = c[0]; 
return Value(!truthy(({ const Value t229301 = late_90583; ({ const Value t229302[] = {k2_90598}; invoke(t229301, NM(249), SITE(145767), t229302, uint32_t(1)); }); })));
}
// G15 138567
Value f16014(Value v_90664, Value c2_90657) { 
Value g_90665 = ({ const Value t229620 = c2_90657; invoke(t229620, NM(3452), SITE(146128), nullptr, uint32_t(0)); });
(void)({ const Value t229621 = v_90664; set(get(g_90665, NM(603), SITE(146129)), NM(475), t229621, SITE(146130)); t229621; });
return g_90665;
}
// reply 139476
Value w16123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91108 = c[0]; Value t230888 = c[1]; if (t230888.undef()) t230888 = Value(0.5); Value chance_91109 = t230888; 
Value l_91110 = ({ const Value t230889 = global(NM(2), SITE(147278)); ({ const Value t230890[] = {get(self, NM(150), SITE(147279))}; invoke(t230889, NM(421), SITE(147280), t230890, uint32_t(1)); }); });
if (((less(lengthOf(l_91110, SITE(147281)), Value(2.0), 0) || !truthy(get(get(self, NM(162), SITE(147282)), NM(2225), SITE(147283)))) || ({ Value t230893 = ({ const Value t230891 = self; invoke(t230891, NM(1250), SITE(147284), nullptr, uint32_t(0)); }); less(t230893, Value((num(chance_91109) * num(element(({ Value t230892 = G.CHANCE_4209; element(t230892, get(get(self, NM(162), SITE(147285)), NM(2225), SITE(147286))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value who4_91111 = (equal(get(self, NM(889), SITE(147287)), TX(1481)) ? TX(1748) : TX(1481)); Value c2_91112 = ({ const Value t230894 = self; ({ const Value t230895[] = {who4_91111, g_91108}; invoke(t230894, NM(899), SITE(147288), t230895, uint32_t(2)); }); });
return (truthy(c2_91112) ? ({ const Value t230896 = self; ({ const Value t230897[] = {listed({Value(0.18), c2_91112}), Value(false), who4_91111}; invoke(t230896, NM(869), SITE(147289), t230897, uint32_t(3)); }); }) : Value(false));
}
// function 139845
Value w16165(const Call& c) { (void)c;     Value v_91259 = c[0]; 
return Value(!equal(v_91259, ({ 0.0; undefined; })));
}
// function 140799
Value w16214(const Call& c) { (void)c;     Value h4_91646 = c[0]; 
return ({ const Value t232534 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t232535[] = {Value(function(w16215, "", 1, {h4_91646}, 2))}; invoke(t232534, NM(41), SITE(148667), t232535, uint32_t(1)); }); });
}
// step 141561
Value w16318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t233701 = c[0]; needObject(t233701); Value v_92182 = get(t233701, NM(150), SITE(149785)); Value dt_92183 = get(t233701, NM(2309), SITE(149786)); Value dock_92184 = get(t233701, NM(862), SITE(149787)); Value t233702 = get(t233701, NM(1785), SITE(149788)); if (t233702.undef()) t233702 = Value(0.0); Value gas_92185 = t233702; Value t233703 = get(t233701, NM(212), SITE(149789)); if (t233703.undef()) t233703 = Value(0.0); Value box10_92186 = t233703; Value t233704 = get(t233701, NM(57), SITE(149790)); if (t233704.undef()) t233704 = Value(1.0); Value gear_92187 = t233704; Value t233705 = get(t233701, NM(28), SITE(149791)); if (t233705.undef()) t233705 = Value(2000.0); Value rpm_92188 = t233705; Value t233706 = get(t233701, NM(1782), SITE(149792)); if (t233706.undef()) t233706 = Value(800.0); Value idle5_92189 = t233706; Value t233707 = get(t233701, NM(1783), SITE(149793)); if (t233707.undef()) t233707 = Value(6000.0); Value redline_92190 = t233707; Value t233708 = get(t233701, NM(2283), SITE(149794)); if (t233708.undef()) t233708 = Value(0.0); Value shifting_92191 = t233708; Value t233709 = get(t233701, NM(2278), SITE(149795)); if (t233709.undef()) t233709 = Value(0.0); Value cruise_92192 = t233709; Value t233710 = get(t233701, NM(173), SITE(149796)); if (t233710.undef()) t233710 = Value(0.0); Value foot7_92193 = t233710; Value t233711 = get(t233701, NM(74), SITE(149797)); if (t233711.undef()) t233711 = Value(false); Value own8_92194 = t233711; Value t233712 = get(t233701, NM(906), SITE(149798)); if (t233712.undef()) t233712 = null; Value lead_92195 = t233712; 
Value i_92196 = ({ Value t233714; t233714 = ({ const Value t233715 = get(dock_92184, NM(420), SITE(149799)); if (t233715.none()) goto L233713; get(t233715, NM(501), SITE(149800)); }); L233713: t233714; }); Value going2_92197 = ({ const Value t233716 = get(dock_92184, NM(341), SITE(149801)); truthy(t233716) ? t233716 : get(dock_92184, NM(410), SITE(149802)); });
if ((!truthy(going2_92197) || !truthy(i_92196))) {
{
Value v0_92207 = (truthy(({ const Value t233717 = get(self, NM(81), SITE(149804)); !truthy(t233717) ? t233717 : Value(!truthy(get(self, NM(3592), SITE(149805)))); })) ? get(self, NM(1621), SITE(149803)) : Value(0.0));
if (truthy(({ const Value t233719 = ({ const Value t233718 = get(self, NM(81), SITE(149806)); truthy(t233718) ? t233718 : get(self, NM(1696), SITE(149807)); }); truthy(t233719) ? t233719 : get(self, NM(3591), SITE(149808)); }))) {
(void)({ const Value t233720 = self; invoke(t233720, NM(161), SITE(149809), nullptr, uint32_t(0)); });
}
return (((less(v0_92207, Value(0.0), 1) && less(gas_92185, Value(0.05), 0)) && less(foot7_92193, Value(0.05), 0)) ? made(SHAPE(2258), {Value(0.0), Value(0.0), Value(false), listed({TX(4530)}), v0_92207}) : null);
}
}
if (!equal(get(self, NM(3591), SITE(149810)), i_92196)) {
{
(void)({ const Value t233721 = self; invoke(t233721, NM(161), SITE(149811), nullptr, uint32_t(0)); });
(void)({ const Value t233722 = i_92196; set(self, NM(3591), t233722, SITE(149812)); t233722; });
}
}
Value act5_92198 = Value(array());
if (less(dt_92183, Value(0.0), 1)) {
{
(void)({ const Value t233723 = self; const Value t233725 = get(t233723, NM(104), SITE(149813)); const Value t233726 = add(t233725, dt_92183); set(t233723, NM(104), t233726, SITE(149814)); t233726; });
(void)({ const Value t233727 = self; const Value t233729 = get(t233727, NM(835), SITE(149815)); const Value t233730 = add(t233729, dt_92183); set(t233727, NM(835), t233730, SITE(149816)); t233730; });
if (looseEqual(get(self, NM(1181), SITE(149817)), null)) {
{
(void)({ const Value t233731 = v_92182; set(self, NM(1181), t233731, SITE(149818)); t233731; });
(void)({ const double t233732 = 0.0; set(self, NM(835), Value(t233732), SITE(149819)); t233732; });
}
} else {
if (less(get(self, NM(835), SITE(149820)), Value(0.25), 1)) {
{
(void)({ const Value t233733 = self; const Value t233735 = get(t233733, NM(2414), SITE(149821)); const Value t233736 = add(t233735, Value((({ Value t233739 = ({ const Value t233737[] = {Value(({ double t233738 = (num(get(self, NM(1181), SITE(149822))) - num(v_92182)); (t233738 / num(get(self, NM(835), SITE(149823)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp24_4271, undefined, t233737, uint32_t(3)); }); (num(t233739) - num(get(self, NM(2414), SITE(149824)))); }) * 0.6))); set(t233733, NM(2414), t233736, SITE(149825)); t233736; });
(void)({ const Value t233740 = v_92182; set(self, NM(1181), t233740, SITE(149826)); t233740; });
(void)({ const double t233741 = 0.0; set(self, NM(835), Value(t233741), SITE(149827)); t233741; });
if (truthy(shifting_92191)) {
{
}
} else {
if (less(v_92182, Value(5.0), 0)) {
{
if (truthy(({ const Value t233745 = ({ const bool t233742 = (less(v_92182, Value(0.4), 1) && less(get(self, NM(76), SITE(149828)), Value(0.003), 1)); !t233742 ? Value(t233742) : get(self, NM(2175), SITE(149829)); }); !truthy(t233745) ? t233745 : Value(({ Value t233744 = get(self, NM(2414), SITE(149830)); less(t233744, Value((num(({ const Value t233743 = get(self, NM(2202), SITE(149831)); truthy(t233743) ? t233743 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t233747 = Jmin(0.6, ({ Value t233746 = get(self, NM(117), SITE(149832)); (num(t233746) * (less(get(self, NM(76), SITE(149833)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(117), Value(t233747), SITE(149834)); t233747; });
}
}
} else {
if ((less(get(self, NM(76), SITE(149835)), Value(0.008), 0) && less(get(self, NM(201), SITE(149836)), Value(0.02), 0))) {
{
(void)({ const Value t233748 = self; const Value t233750 = get(t233748, NM(3590), SITE(149837)); const Value t233751 = add(t233750, Value((({ Value t233753 = ({ const Value t233752[] = {get(self, NM(2414), SITE(149838)), Value(0.0), Value(9.0)}; call(G.clamp24_4271, undefined, t233752, uint32_t(3)); }); (num(t233753) - num(get(self, NM(3590), SITE(149839)))); }) * 0.5))); set(t233748, NM(3590), t233751, SITE(149840)); t233751; });
(void)({ const Value t233754 = v_92182; set(self, NM(3593), t233754, SITE(149841)); t233754; });
}
} else {
if ((less(get(self, NM(76), SITE(149842)), Value(0.015), 1) && ({ Value t233757 = get(self, NM(2414), SITE(149843)); less(t233757, add(({ const Value t233755 = self; ({ const Value t233756[] = {v_92182}; invoke(t233755, NM(470), SITE(149844), t233756, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t233758 = self; const Value t233760 = get(t233758, NM(117), SITE(149845)); const Value t233761 = add(t233760, Value((({ Value t233767 = ({ const Value t233762[] = {Value(({ Value t233766 = get(self, NM(76), SITE(149846)); (num(t233766) / ({ Value t233765 = get(self, NM(2414), SITE(149847)); (num(t233765) - num(({ const Value t233763 = self; ({ const Value t233764[] = {v_92182}; invoke(t233763, NM(470), SITE(149848), t233764, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp24_4271, undefined, t233762, uint32_t(3)); }); (num(t233767) - num(get(self, NM(117), SITE(149849)))); }) * 0.25))); set(t233758, NM(117), t233761, SITE(149850)); t233761; });
} else {
if (less(get(self, NM(76), SITE(149851)), Value(0.03), 1)) {
(void)({ const double t233772 = ({ double t233771 = (truthy(({ const Value t233770 = get(self, NM(2175), SITE(149853)); !truthy(t233770) ? t233770 : Value(({ Value t233769 = get(self, NM(2414), SITE(149854)); less(t233769, Value((num(({ const Value t233768 = get(self, NM(2202), SITE(149855)); truthy(t233768) ? t233768 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(117), SITE(149852))))); Jmin(t233771, (num(get(self, NM(117), SITE(149856))) * 1.15)); }); set(self, NM(117), Value(t233772), SITE(149857)); t233772; });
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
if (truthy(get(self, NM(1696), SITE(149858)))) {
return null;
}
Value left_92199 = get(get(dock_92184, NM(420), SITE(149859)), NM(37), SITE(149860)); double gate3_92200 = ((num(left_92199) - num(get(G.STOP_553, NM(80), SITE(149861)))) + 6.0); Value inside11_92201 = ({ const Value t233773 = get(dock_92184, NM(410), SITE(149862)); truthy(t233773) ? t233773 : Value((gate3_92200 < 0.0)); });
if (less(v_92182, Value((-0.3)), 0)) {
return null;
}
double a2_92202 = ({ double t233774 = (num(v_92182) * num(v_92182)); (t233774 / (2.0 * Jmax(0.25, (num(left_92199) - 0.2)))); }); double a3_92203 = (truthy(({ const Value t233777 = lead_92195; !truthy(t233777) ? t233777 : Value(less(get(lead_92195, NM(150), SITE(149866)), v_92182, 0)); })) ? Jmin(3.5, ({ double t233776 = ({ double t233775 = Jpow((num(v_92182) - num(get(lead_92195, NM(150), SITE(149863)))), 2.0); (t233775 / (2.0 * Jmax(0.5, (num(get(lead_92195, NM(766), SITE(149864))) - 3.0)))); }); (t233776 + (less(get(lead_92195, NM(766), SITE(149865)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_92204 = Jmax(a2_92202, a3_92203); bool push_92205 = less(gas_92185, Value(0.05), 1);
if (truthy(({ const Value t233778 = inside11_92201; !truthy(t233778) ? t233778 : Value(!truthy(get(self, NM(3592), SITE(149867)))); }))) {
{
(void)({ const bool t233779 = true; set(self, NM(3592), Value(t233779), SITE(149868)); t233779; });
(void)({ const bool t233780 = less(gas_92185, Value(0.05), 1); set(self, NM(1426), Value(t233780), SITE(149869)); t233780; });
(void)({ const bool t233781 = less(foot7_92193, Value(0.05), 1); set(self, NM(2676), Value(t233781), SITE(149870)); t233781; });
}
}
if (less(foot7_92193, Value(0.05), 0)) {
(void)({ const bool t233782 = false; set(self, NM(2676), Value(t233782), SITE(149871)); t233782; });
}
if (less(gas_92185, Value(0.05), 0)) {
(void)({ const bool t233783 = false; set(self, NM(1426), Value(t233783), SITE(149872)); t233783; });
} else {
if (truthy(({ const Value t233785 = ({ const Value t233784 = inside11_92201; !truthy(t233784) ? t233784 : Value(!truthy(get(self, NM(1426), SITE(149873)))); }); !truthy(t233785) ? t233785 : Value(less(gas_92185, Value(0.25), 1)); }))) {
(void)({ const bool t233786 = true; set(self, NM(1696), Value(t233786), SITE(149874)); t233786; });
}
}
if (truthy(get(self, NM(1696), SITE(149875)))) {
{
(void)({ const bool t233787 = false; set(self, NM(81), Value(t233787), SITE(149876)); t233787; });
(void)({ const double t233788 = 0.0; set(self, NM(76), Value(t233788), SITE(149877)); t233788; });
return null;
}
}
if (!truthy(get(self, NM(81), SITE(149878)))) {
{
if ((truthy(inside11_92201) ? ((a2_92202 > (push_92205 ? G.MOST14_4270 : 9.5)) && (a3_92203 < G.EASY_4268)) : (push_92205 && (a3_92203 < G.EASY_4268)))) {
return null;
}
if (((need3_92204 < (truthy(({ const Value t233789 = inside11_92201; truthy(t233789) ? t233789 : Value((a3_92203 >= G.EASY_4268)); })) ? G.EASY_4268 : G.FIRM_4269)) || less(v_92182, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1362), SITE(149879))) && less(gas_92185, Value(0.05), 0)) && less(foot7_92193, Value(0.05), 0)) && !less(cruise_92192, Value(0.0), 1)) && less(v_92182, Value(6.0), 1)) && less(gear_92187, Value(0.0), 1))) {
{
(void)({ const bool t233790 = true; set(self, NM(1362), Value(t233790), SITE(149880)); t233790; });
return made(SHAPE(2259), {Value(0.0), Value(0.0), Value(false), listed({TX(2714)})});
}
}
return null;
}
}
(void)({ const bool t233791 = true; set(self, NM(81), Value(t233791), SITE(149881)); t233791; });
(void)({ const Value t233792 = cruise_92192; set(self, NM(1621), t233792, SITE(149882)); t233792; });
(void)({ const double t233793 = 0.0; set(self, NM(76), Value(t233793), SITE(149883)); t233793; });
(void)({ const Value t233794 = gas_92185; set(self, NM(201), t233794, SITE(149884)); t233794; });
(void)({ const Value t233795 = act5_92198; ({ const Value t233796[] = {TX(4531)}; invoke(t233795, NM(5), SITE(149885), t233796, uint32_t(1)); }); });
}
}
if ((!truthy(inside11_92201) && (push_92205 ? (a3_92203 < 1.0) : (need3_92204 < 1.0)))) {
{
(void)({ const bool t233798 = ({ const bool t233797 = false; set(self, NM(1362), Value(t233797), SITE(149886)); t233797; }); set(self, NM(81), Value(t233798), SITE(149887)); t233798; });
(void)({ const double t233799 = 0.0; set(self, NM(76), Value(t233799), SITE(149888)); t233799; });
return null;
}
}
if (truthy(({ const Value t233802 = ({ const Value t233801 = ({ const Value t233800 = own8_92194; !truthy(t233800) ? t233800 : inside11_92201; }); !truthy(t233801) ? t233801 : Value(!truthy(get(self, NM(2676), SITE(149889)))); }); !truthy(t233802) ? t233802 : Value(less(foot7_92193, Value(0.15), 1)); }))) {
(void)({ const bool t233803 = true; set(self, NM(1696), Value(t233803), SITE(149890)); t233803; });
}
if (truthy(get(self, NM(1696), SITE(149891)))) {
{
(void)({ const bool t233804 = false; set(self, NM(81), Value(t233804), SITE(149892)); t233804; });
(void)({ const double t233805 = 0.0; set(self, NM(76), Value(t233805), SITE(149893)); t233805; });
return null;
}
}
Value wait_92206 = ({ const Value t233809 = ({ const Value t233807 = lead_92195; !truthy(t233807) ? t233807 : Value(({ Value t233806 = get(lead_92195, NM(766), SITE(149894)); less(t233806, Value((4.0 + (num(v_92182) * 0.9))), 0); })); }); !truthy(t233809) ? t233809 : Value(({ Value t233808 = get(lead_92195, NM(150), SITE(149895)); less(t233808, add(v_92182, Value(1.0)), 0); })); });
if (truthy(({ const bool t233810 = less(v_92182, Value(0.12), 0); !t233810 ? Value(t233810) : lead_92195; }))) {
{
(void)({ const double t233811 = (less(get(lead_92195, NM(766), SITE(149896)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(76), Value(t233811), SITE(149897)); t233811; });
(void)({ const double t233813 = (less(get(lead_92195, NM(766), SITE(149899)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t233812 = get(self, NM(201), SITE(149898)); add(t233812, Value((num(dt_92183) * 0.35))); })))); set(self, NM(201), Value(t233813), SITE(149900)); t233813; });
}
} else {
if (less(v_92182, Value(0.12), 0)) {
{
(void)({ const double t233814 = 0.4; set(self, NM(76), Value(t233814), SITE(149901)); t233814; });
if (!truthy(get(self, NM(2651), SITE(149902)))) {
{
(void)({ const bool t233815 = true; set(self, NM(2651), Value(t233815), SITE(149903)); t233815; });
(void)({ const Value t233816 = act5_92198; ({ const Value t233817[] = {(equal(box10_92186, Value(2.0)) ? TX(13747) : TX(26)), TX(7896)}; invoke(t233816, NM(5), SITE(149904), t233817, uint32_t(2)); }); });
}
}
}
} else {
{
double want_92208 = ({ const double t233818 = (less(left_92199, Value(0.4), 0) ? 2.3 : (less(v_92182, Value(2.6), 0) ? Jmin(3.2, need3_92204) : (less(v_92182, Value(6.0), 0) ? Jmin(5.6, need3_92204) : need3_92204))); set(self, NM(2202), Value(t233818), SITE(149905)); t233818; });
Value b_92209 = ((want_92208 < 0.6) ? Value(0.0) : ({ const Value t233819[] = {Value(({ double t233822 = (want_92208 - (0.8 * num(({ const Value t233820 = self; ({ const Value t233821[] = {v_92182}; invoke(t233820, NM(470), SITE(149906), t233821, uint32_t(1)); }); })))); (t233822 * num(get(self, NM(117), SITE(149907)))); }))}; call(G.clamp24_4271, undefined, t233819, uint32_t(1)); })); double slow4_92210 = (num(dt_92183) * ((want_92208 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t233823 = self; const Value t233825 = get(t233823, NM(76), SITE(149908)); const Value t233826 = add(t233825, ({ const Value t233827[] = {Value((num(b_92209) - num(get(self, NM(76), SITE(149909))))), Value((-Jmax(slow4_92210, ((less(v_92182, Value(4.0), 0) && less(get(self, NM(2414), SITE(149910)), Value((want_92208 + 0.8)), 1)) ? (num(dt_92183) * 4.0) : 0.0)))), Value(slow4_92210)}; call(G.clamp24_4271, undefined, t233827, uint32_t(3)); })); set(t233823, NM(76), t233826, SITE(149911)); t233826; });
(void)({ const Value t233829 = ((std::fabs((num(b_92209) - num(get(self, NM(76), SITE(149913))))) < 0.04) ? add(({ const Value t233828 = get(self, NM(162), SITE(149912)); truthy(t233828) ? t233828 : Value(0.0); }), dt_92183) : Value(0.0)); set(self, NM(162), t233829, SITE(149914)); t233829; });
(void)({ const bool t233830 = less(get(self, NM(162), SITE(149915)), Value(0.3), 1); set(self, NM(2175), Value(t233830), SITE(149916)); t233830; });
double more7_92211 = ((num(get(self, NM(2414), SITE(149917))) - want_92208) - 0.2);
if (truthy(wait_92206)) {
(void)({ const double t233832 = Jmax(0.0, ({ Value t233831 = get(self, NM(201), SITE(149918)); (num(t233831) - (num(dt_92183) * 2.5)); })); set(self, NM(201), Value(t233832), SITE(149919)); t233832; });
} else {
if (truthy(({ const Value t233834 = ({ const Value t233833 = inside11_92201; !truthy(t233833) ? t233833 : Value(less(left_92199, Value(30.0), 1)); }); !truthy(t233834) ? t233834 : Value(less(v_92182, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_92199) - 14.0))))), 0)); }))) {
(void)({ const Value t233837 = ({ const Value t233835[] = {({ Value t233836 = get(self, NM(201), SITE(149920)); add(t233836, Value((num(dt_92183) * (less(get(self, NM(2414), SITE(149921)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp24_4271, undefined, t233835, uint32_t(3)); }); set(self, NM(201), t233837, SITE(149922)); t233837; });
} else {
if ((less(v_92182, Value(2.2), 0) && less(left_92199, Value(2.5), 1))) {
(void)({ const Value t233840 = ({ const Value t233838[] = {({ Value t233839 = get(self, NM(201), SITE(149923)); add(t233839, Value((num(dt_92183) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp24_4271, undefined, t233838, uint32_t(3)); }); set(self, NM(201), t233840, SITE(149924)); t233840; });
} else {
if ((less(left_92199, Value(4.0), 0) || less(get(self, NM(76), SITE(149925)), Value(0.03), 1))) {
(void)({ const double t233842 = Jmax(0.0, ({ Value t233841 = get(self, NM(201), SITE(149926)); (num(t233841) - (num(dt_92183) * 2.5)); })); set(self, NM(201), Value(t233842), SITE(149927)); t233842; });
} else {
if (!truthy(shifting_92191)) {
(void)({ const Value t233846 = ({ const Value t233843[] = {({ Value t233845 = get(self, NM(201), SITE(149928)); add(t233845, Value((num(dt_92183) * num(({ const Value t233844[] = {Value((more7_92211 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp24_4271, undefined, t233844, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp24_4271, undefined, t233843, uint32_t(3)); }); set(self, NM(201), t233846, SITE(149929)); t233846; });
}
}
}
}
}
if (truthy(({ const Value t233851 = ({ const Value t233849 = ({ const Value t233848 = ({ const Value t233847 = box10_92186; !truthy(t233847) ? t233847 : Value(less(gear_92187, Value(1.0), 1)); }); !truthy(t233848) ? t233848 : Value(!truthy(shifting_92191)); }); !truthy(t233849) ? t233849 : Value(less(get(self, NM(104), SITE(149930)), Value(0.45), 1)); }); !truthy(t233851) ? t233851 : Value(less(rpm_92188, Value(({ double t233850 = (num(idle5_92189) * 1.7); Jmax(t233850, (num(redline_92190) * 0.24)); })), 0)); }))) {
{
(void)({ const double t233852 = 0.0; set(self, NM(104), Value(t233852), SITE(149931)); t233852; });
(void)({ const Value t233853 = act5_92198; ({ const Value t233854[] = {TX(2568)}; invoke(t233853, NM(5), SITE(149932), t233854, uint32_t(1)); }); });
}
}
if (((equal(box10_92186, Value(2.0)) && less(v_92182, Value(3.0), 0)) && less(gear_92187, Value(0.0), 1))) {
(void)({ const Value t233855 = act5_92198; ({ const Value t233856[] = {TX(13747)}; invoke(t233855, NM(5), SITE(149933), t233856, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2259), {get(self, NM(76), SITE(149934)), ((less(v_92182, Value(0.12), 0) && !truthy(lead_92195)) ? Value(0.0) : get(self, NM(201), SITE(149935))), Value(true), ({ const Value t233857 = act5_92198; ({ const Value t233858[] = {global(NM(481), SITE(149936))}; invoke(t233857, NM(4), SITE(149937), t233858, uint32_t(1)); }); })});
}
// low 142376
Value w16387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_92442 = c[0]; Value w_92443 = c[1]; Value y_92444 = c[2]; Value H6_92445 = c[3]; 
Value B12_92446 = get(get(global(NM(31), SITE(151122)), NM(32), SITE(151123)), NM(43), SITE(151124)); Value on13_92447 = ({ const Value t234807 = ({ const Value t234806 = get(f3_92442, NM(271), SITE(151125)); !truthy(t234806) ? t234806 : Value(equal(get(get(self, NM(162), SITE(151126)), NM(377), SITE(151127)), Value(1.0))); }); !truthy(t234807) ? t234807 : Value(less(get(G.HUD_143, NM(1562), SITE(151128)), Value(2.0), 0)); }); Value cab3_92448 = ({ const Value t234808 = B12_92446; ({ const Value t234809[] = {TX(4642)}; invoke(t234808, NM(2240), SITE(151129), t234809, uint32_t(1)); }); }); double h4_92449 = 58.0; double top2_92450 = ((num(y_92444) - 15.0) - h4_92449);
if (!truthy(get(f3_92442, NM(271), SITE(151130)))) {
{
(void)f17(null, undefined);
return null;
}
}
double e_92451 = (num(w_92443) - num(get(f3_92442, NM(108), SITE(151131)))); Value l_92452 = (truthy(cab3_92448) ? ({ const Value t234813 = ({ Value t234811; t234811 = ({ const Value t234812 = get(f3_92442, NM(3624), SITE(151132)); if (t234812.none()) goto L234810; get(t234812, NM(37), SITE(151133)); }); L234810: t234811; }); !t234813.none() ? t234813 : get(f3_92442, NM(168), SITE(151134)); }) : get(f3_92442, NM(168), SITE(151135)));
const Value t234817 = listOf((truthy(({ const Value t234816 = cab3_92448; !truthy(t234816) ? t234816 : get(self, NM(1453), SITE(151138)); })) ? ({ const Value t234814 = get(self, NM(1453), SITE(151136)); ({ const Value t234815[] = {made(SHAPE(530), {w_92443, H6_92445})}; invoke(t234814, NM(2028), SITE(151137), t234815, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_92453 = element(t234817, 0.0); Value b_92454 = element(t234817, 1.0); bool R3_92455 = !((({ double t234818 = (num(a2_92453) - 12.0); Jmin(t234818, (num(get(f3_92442, NM(168), SITE(151139))) - 22.0)); }) - num(l_92452)) >= 76.0);
Value from3_92456 = (truthy(get(self, NM(2268), SITE(151140))) ? Value((num(w_92443) * 0.6)) : l_92452); Value x_92457 = (truthy(cab3_92448) ? (R3_92455 ? Value(({ double t234819 = (num(w_92443) * 0.6); Jmax(t234819, num(add(b_92454, Value(12.0)))); })) : l_92452) : from3_92456); double W8_92458 = ((truthy(({ const Value t234821 = cab3_92448; !truthy(t234821) ? t234821 : Value(!R3_92455); })) ? ({ double t234820 = (num(a2_92453) - 12.0); Jmin(t234820, (num(get(f3_92442, NM(168), SITE(151141))) - 22.0)); }) : e_92451) - num(x_92457));
(void)({ const Value t234824 = (less(get(G.HUD_143, NM(1562), SITE(151145)), Value(2.0), 1) ? made(SHAPE(2107), {Value((num(w_92443) * 0.25)), Value((num(w_92443) * 0.5)), Value((num(H6_92445) - 12.0))}) : ({ const Value t234822 = self; ({ const Value t234823[] = {get(f3_92442, NM(168), SITE(151142)), Value(e_92451), Value((num(H6_92445) - num(get(f3_92442, NM(947), SITE(151143)))))}; invoke(t234822, NM(204), SITE(151144), t234823, uint32_t(3)); }); })); set(self, NM(805), t234824, SITE(151146)); t234824; });
(void)({ Value t234825 = get(self, NM(805), SITE(151147)); f17(t234825, get(get(self, NM(64), SITE(151148)), NM(298), SITE(151149))); });
return (truthy(on13_92447) ? made(SHAPE(1833), {x_92457, Value(top2_92450), Value(W8_92458), Value(h4_92449)}) : null);
}
// X 142782
double f16437(Value u_92670, double v2_92671, Value m3_92642) { Globals& G = *now_; 
return ({ double t235477 = (num(f16436(get(m3_92642, NM(498), SITE(151821)))) * 0.35); (t235477 + ({ double t235476 = ({ double t235474 = (num(u_92670) - 0.28); (t235474 - (0.44 * num(get(m3_92642, NM(498), SITE(151822))))); }); (t235476 * num(({ const Value t235475[] = {Value(5.0), Value(92.0), Value(v2_92671)}; call(G.mix16_4299, undefined, t235475, uint32_t(3)); }))); })); });
}
// learn 142941
Value w16455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_92711 = c[0]; 
(void)({ const Value t235569 = done2_92711; set(self, NM(835), t235569, SITE(151883)); t235569; });
(void)({ const Value t235570 = null; set(self, NM(67), t235570, SITE(151884)); t235570; });
return undefined;
}
// him 144005
Value w16526(const Call& c) { (void)c;     Value r_92883 = c[0]; 
return (equal(get(r_92883, NM(3662), SITE(152250)), TX(1336)) ? TX(13885) : TX(13886));
}
// text 144672
Value w16665(const Call& c) { (void)c;      
return TX(13942);
}
// fits 145577
Value w16804(const Call& c) { Globals& G = *now_; (void)c;     Value i_93405 = c[0]; 
return Value((less(get(element(G.CARS4_4344, i_93405), NM(1844), SITE(153476)), Value(0.0), 1) || equal(i_93405, Value(1.0))));
}
// function 146657
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93557 = c[0]; 
return ({ const Value t238001[] = {glue({TX(14237), ({ const Value t238002[] = {get(c2_93557, NM(92), SITE(153912))}; call(G.the_4354, undefined, t238002, uint32_t(1)); })}), listed({TX(1100), Value(toStr(get(c2_93557, NM(1), SITE(153913))))}), made(SHAPE(681), {TX(14238)})}; call(G.go_4551, undefined, t238001, uint32_t(3)); });
}
// function 146723
Value w16903(const Call& c) { (void)c;     Value x_93626 = c[0]; 
return Value(!truthy(get(x_93626, NM(833), SITE(154295))));
}
// function 146788
Value w16965(const Call& c) { (void)c;   const Value c2_93718 = c.fn->held_()[0]; const Value now3_93719 = c.fn->held_()[1]; const Value s2_93716 = c.fn->held_()[2];  Value p_93727 = c[0]; 
return ({ Value t238836 = get(p_93727, NM(110), SITE(154736)); f16962(t238836, get(p_93727, NM(97), SITE(154737)), c2_93718, now3_93719, s2_93716); });
}
// function 146799
Value w16977(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93750 = c[0]; 
return get(element(G.FAULTS_4360, f3_93750), NM(110), SITE(154894));
}
// function 146831
Value w17001(const Call& c) { (void)c;     Value c2_93783 = c[0]; 
return glue({TX(13383), ({ const Value t239064 = c2_93783; ({ const Value t239065[] = {Value(0.0)}; invoke(t239064, NM(132), SITE(154987), t239065, uint32_t(1)); }); }), TX(1377)});
}
// quiet 147170
Value w17056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t239575; t239575 = ({ const Value t239576 = get(get(get(self, NM(3339), SITE(155708)), NM(575), SITE(155709)), NM(2191), SITE(155710)); if (t239576.none()) goto L239574; get(t239576, NM(1892), SITE(155711)); }); L239574: t239575; }))) {
return undefined;
}
(void)({ const Value t239577[] = {get(self, NM(179), SITE(155713))}; call(global(NM(2228), SITE(155712)), undefined, t239577, uint32_t(1)); });
(void)({ const double t239578 = 0.0; set(self, NM(179), Value(t239578), SITE(155714)); t239578; });
(void)({ const Value t239579 = get(get(self, NM(3339), SITE(155715)), NM(2086), SITE(155716)); ({ const Value t239580[] = {TX(1134), made(SHAPE(58), {Value(false)})}; invoke(t239579, NM(2207), SITE(155717), t239580, uint32_t(2)); }); });
(void)({ const bool t239581 = true; set(get(get(get(self, NM(3339), SITE(155718)), NM(575), SITE(155719)), NM(2191), SITE(155720)), NM(904), Value(t239581), SITE(155721)); t239581; });
(void)({ const Value t239582 = self; invoke(t239582, NM(61), SITE(155722), nullptr, uint32_t(0)); });
return undefined;
}
// set 147837
Value w17120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94045 = c[0]; Value coat3_94046 = c[1]; Value t239772 = c[2]; if (t239772.undef()) t239772 = Value(object()); Value info_94047 = t239772; 
(void)({ const Value t239773 = i_94045; set(self, NM(92), t239773, SITE(155938)); t239773; });
(void)({ const Value t239774 = coat3_94046; set(self, NM(1002), t239774, SITE(155939)); t239774; });
(void)({ const Value t239775 = get(self, NM(1127), SITE(155940)); ({ const Value t239776[] = {i_94045, ({ Obj* t239777 = object(2); copyInto(t239777, info_94047); t239777->put(NM(1415), null); Value{t239777}; })}; invoke(t239775, NM(2203), SITE(155941), t239776, uint32_t(2)); }); });
(void)({ const double t239778 = 0.0; set(get(self, NM(1127), SITE(155942)), NM(401), Value(t239778), SITE(155943)); t239778; });
(void)({ const Value t239779 = f4956(i_94045, get(self, NM(1127), SITE(155944))); set(self, NM(201), t239779, SITE(155945)); t239779; });
return self;
}
// function 147956
Value w17130(const Call& c) { (void)c;     Value q2_94117 = c[0]; 
return Value((num(q2_94117) / 100.0));
}
// function 148223
Value w17150(const Call& c) { (void)c;   const Value c2_94190 = c.fn->held_()[0];  Value p_94191 = c[0]; 
(void)({ const Value t240179 = p_94191; ({ const Value t240180[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_94190, NM(64), SITE(156297)), NM(2224), SITE(156298)), Value(false)) ? TX(14689) : TX(14690)), Value(0.0)}; invoke(t240179, NM(108), SITE(156299), t240180, uint32_t(6)); }); });
(void)({ const Value t240181 = p_94191; ({ const Value t240182[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_94190, NM(104), SITE(156300))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_94190, NM(104), SITE(156301))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3654), Value(0.006)}; invoke(t240181, NM(168), SITE(156302), t240182, uint32_t(3)); }); });
if (!equal(get(get(c2_94190, NM(64), SITE(156303)), NM(2224), SITE(156304)), Value(false))) {
{
double f3_94192 = Jmod((num(get(c2_94190, NM(104), SITE(156305))) * 0.7), 1.0);
(void)({ const Value t240183 = p_94191; ({ const Value t240184[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_94192 * 0.1))), Value(0.5), Value(1.3), glue({TX(14691), Value((0.5 * (1.0 - f3_94192))), TX(76)}), Value(0.008)}; invoke(t240183, NM(158), SITE(156306), t240184, uint32_t(7)); }); });
}
}
return undefined;
}
// function 148477
Value w17232(const Call& c) { (void)c;   const Value x_94299 = c.fn->held_()[0]; const Value pull2_94301 = c.fn->held_()[1];  Value p_94302 = c[0]; 
(void)({ const Value t240370 = p_94302; ({ const Value t240371[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t240370, NM(289), SITE(156501), t240371, uint32_t(3)); }); });
for (Walk t240372(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t240372.next();) { const Value t240373 = listOf(t240372.now()); Value a2_94303 = element(t240373, 0.0); Value r_94304 = element(t240373, 1.0);
(void)({ const Value t240374 = p_94302; ({ const Value t240375[] = {({ Value t240376 = add(x_94299, a2_94303); add(t240376, Value((0.012 * num(pull2_94301)))); }), Value(0.0), Value(function(w17233, "", 1, {}, 2)), add(r_94304, Value((0.05 * num(pull2_94301))))}; invoke(t240374, NM(410), SITE(156502), t240375, uint32_t(4)); }); });
}
return undefined;
}
// function 149027
Value w17265(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94405 = c[0]; 
for (Walk t240708(listed({Value((-1.12)), Value(1.16)})); t240708.next();) { Value a2_94406 = t240708.now();
{
(void)({ const Value t240709 = p3_94405; ({ const Value t240710[] = {a2_94406, Value(0.27), Value(0.27), TX(5948)}; invoke(t240709, NM(94), SITE(156680), t240710, uint32_t(4)); }); });
(void)({ const Value t240711 = p3_94405; ({ const Value t240712[] = {a2_94406, Value(0.27), Value(0.14), TX(1618)}; invoke(t240711, NM(94), SITE(156681), t240712, uint32_t(4)); }); });
}
}
(void)({ const Value t240713 = p3_94405; ({ const Value t240714[] = {TX(14766), ({ const Value t240715 = p3_94405; ({ const Value t240716[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(14730)}), listed({Value(1.0), TX(14767)})}; invoke(t240715, NM(201), SITE(156682), t240716, uint32_t(6)); }); })}; invoke(t240713, NM(766), SITE(156683), t240714, uint32_t(2)); }); });
(void)({ const Value t240717[] = {p3_94405, listed({TX(14768), TX(14769), TX(14770), TX(14771), TX(14772)})}; call(G.folds_4659, undefined, t240717, uint32_t(2)); });
(void)({ const Value t240718 = p3_94405; ({ const Value t240719[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(14736)}; invoke(t240718, NM(108), SITE(156684), t240719, uint32_t(5)); }); });
(void)({ const Value t240720 = p3_94405; ({ const Value t240721[] = {TX(14773), Value(0.01), Value(0.545), Value(0.085), TX(4044)}; invoke(t240720, NM(104), SITE(156685), t240721, uint32_t(5)); }); });
return undefined;
}
// function 149083
Value w17272(const Call& c) { (void)c;   const Value up6_94432 = c.fn->held_()[0]; const Value deck4_94434 = c.fn->held_()[1]; const Value G15_94431 = c.fn->held_()[2];  Value p2_94436 = c[0]; 
Value h4_94437 = ({ double t240801 = (num(up6_94432) - num(deck4_94434)); add(Value(t240801), get(G15_94431, NM(508), SITE(156723))); });
(void)({ const Value t240802 = p2_94436; ({ const Value t240803[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(14789)}; invoke(t240802, NM(108), SITE(156724), t240803, uint32_t(5)); }); });
(void)({ const Value t240804 = p2_94436; ({ const Value t240805[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_94437) * 0.55)), TX(3725)}; invoke(t240804, NM(108), SITE(156725), t240805, uint32_t(5)); }); });
(void)({ const Value t240806 = p2_94436; ({ const Value t240807[] = {Value((-0.02)), Value((num(h4_94437) * 0.5)), Value(0.04), Value(((num(h4_94437) * 0.5) - 0.03)), TX(14790)}; invoke(t240806, NM(108), SITE(156726), t240807, uint32_t(5)); }); });
(void)({ const Value t240808 = p2_94436; ({ const Value t240809[] = {Value((-0.06)), Value((num(h4_94437) - 0.035)), Value(0.12), Value(0.035), TX(1475)}; invoke(t240808, NM(108), SITE(156727), t240809, uint32_t(5)); }); });
return undefined;
}
// raised 149377
Value w17322(const Call& c) { Globals& G = *now_; (void)c;     Value G15_94584 = c[0]; 
return ({ Obj* t241127 = object(5); copyInto(t241127, G15_94584); t241127->put(NM(2074), ({ Value t241128 = get(G15_94584, NM(2074), SITE(157027)); add(t241128, Value(G.DECK3_4643)); })); t241127->put(NM(407), ({ Value t241129 = get(G15_94584, NM(407), SITE(157028)); add(t241129, Value(G.DECK3_4643)); })); t241127->put(NM(508), ({ Value t241130 = get(G15_94584, NM(508), SITE(157029)); add(t241130, Value(G.DECK3_4643)); })); t241127->put(NM(336), get(G15_94584, NM(336), SITE(157030))); Value{t241127}; });
}
// plan 149658
Value w17425(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6333;
}
// function 150060
Value w17448(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94761 = c[0]; 
if (!truthy(get(get(c2_94761, NM(64), SITE(157378)), NM(2135), SITE(157379)))) {
return undefined;
}
{ Box* n3_94762 = box(Value(0.0));
for (bool t241610 = false;; t241610 = true) { if (t241610) { n3_94762 = box(n3_94762->v); (n3_94762->v = Value((num(n3_94762->v) + 1.0)));
 } if (!less(n3_94762->v, Value(3.0), 0)) break;
{
Value u_94763 = ({ const Value t241611[] = {Value(({ double t241612 = (num(get(get(c2_94761, NM(64), SITE(157380)), NM(2135), SITE(157381))) * 1.6); (t241612 - (num(n3_94762->v) * 0.3)); }))}; call(G.clamp36_4700, undefined, t241611, uint32_t(1)); }); double a2_94764 = ({ double t241613 = (num(element(get(get(c2_94761, NM(614), SITE(157382)), NM(423), SITE(157383)), 0.0)) - 0.42); (t241613 - (num(n3_94762->v) * 0.42)); });
if (less(u_94763, Value(0.0), 1)) {
(void)({ const Value t241614 = get(c2_94761, NM(584), SITE(157384)); ({ const Value t241615[] = {({ const Value t241616 = c2_94761; ({ const Value t241617[] = {Value(a2_94764)}; invoke(t241616, NM(90), SITE(157385), t241617, uint32_t(1)); }); }), Value(({ Value t241621 = get(get(c2_94761, NM(2101), SITE(157386)), NM(67), SITE(157387)); (num(t241621) - ({ double t241620 = ({ double t241619 = (0.62 + (0.3 * num(u_94763))); (t241619 + (0.012 * std::sin(({ double t241618 = (num(get(c2_94761, NM(104), SITE(157388))) * 2.3); (t241618 + (num(n3_94762->v) * 2.0)); })))); }); (t241620 * num(get(get(c2_94761, NM(2101), SITE(157389)), NM(117), SITE(157390)))); })); })), Value(function(w17449, "", 1, {u_94763, Value(reinterpret_cast<uint64_t>(n3_94762), 0)}, 2))}; invoke(t241614, NM(6), SITE(157391), t241615, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 150778
Value w17516(const Call& c) { (void)c;     const Value t242214 = listOf(c[0]); Value k_94956 = element(t242214, 0.0); const Value t242215 = listOf(element(t242214, 1.0)); Value l_94957 = element(t242215, 0.0); Value f3_94958 = element(t242215, 1.0); 
return listed({add(TX(14955), k_94956), listed({l_94957, Value(function(w17517, "", 1, {f3_94958}, 2))})});
}
// function 150820
Value w17528(const Call& c) { (void)c;     Value c2_94987 = c[0]; 
return ({ const Value t242278 = c2_94987; ({ const Value t242279[] = {TX(3932), Value(function(w17529, "", 1, {c2_94987}, 2))}; invoke(t242278, NM(2107), SITE(157843), t242279, uint32_t(2)); }); });
}
// function 151085
Value w17582(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_95110 = c.fn->held_()[0]; const Value u_95115 = c.fn->held_()[1]; const double v_95116 = num(c.fn->held_()[2]);  Value p_95117 = c[0]; 
return ({ const Value t242653 = p_95117; ({ const Value t242654[] = {({ const Value t242655[] = {add(get(P14_95110, NM(168), SITE(158153)), Value(0.5)), add(get(P14_95110, NM(110), SITE(158154)), Value(0.2)), Value((1.0 - ({ double t242656 = (1.0 - num(u_95115)); (t242656 * (1.0 - num(u_95115))); })))}; call(G.mix24_4721, undefined, t242655, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_95116 * 9.0))) * 0.16) * std::exp(((-v_95116) * 2.4))))), Value(function(w17583, "", 1, {}, 2)), Value(((-v_95116) * 9.0))}; invoke(t242653, NM(410), SITE(158155), t242654, uint32_t(4)); }); });
}
// function 151085
Value w17583(const Call& c) { (void)c;     Value p2_95118 = c[0]; 
(void)({ const Value t242657 = p2_95118; ({ const Value t242658[] = {({ const Value t242659 = global(NM(136), SITE(158156)); ({ const Value t242660[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w17584, "", 2, {}, 2))}; invoke(t242659, NM(80), SITE(158157), t242660, uint32_t(2)); }); }), TX(1643)}; invoke(t242657, NM(584), SITE(158158), t242658, uint32_t(2)); }); });
(void)({ const Value t242661 = p2_95118; ({ const Value t242662[] = {Value(0.0), Value(0.0), Value(0.011), TX(204), Value(0.0)}; invoke(t242661, NM(94), SITE(158159), t242662, uint32_t(5)); }); });
return undefined;
}
// function 151141
Value w17605(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151596
Value w17667(const Call& c) { (void)c;     Value p_95340 = c[0]; 
return ({ const Value t243336 = p_95340; ({ const Value t243337[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t243336, NM(288), SITE(158574), t243337, uint32_t(6)); }); });
}
// shed 151695
Value w17696(const Call& c) { Globals& G = *now_; (void)c;     Value d_95430 = c[0]; 
return made(SHAPE(2447), {TX(2614), listed({({ Obj* t243553 = object(6); copyInto(t243553, d_95430); t243553->put(NM(398), TX(4201)); t243553->put(NM(92), Value(19.0)); t243553->put(NM(1855), get(d_95430, NM(117), SITE(158676))); t243553->put(NM(82), Value((truthy(({ const Value t243554[] = {d_95430}; call(G.kin2_4777, undefined, t243554, uint32_t(1)); })) ? 17.0 : 19.6))); t243553->put(NM(869), ({ Value t243555 = made(SHAPE(849), {G.shedV10_6343, G.shedTruck_6344, G.shedStar_6345, G.shedBlown_6346}); element(t243555, get(d_95430, NM(117), SITE(158677))); })); Value{t243553}; })})});
}
// function 151987
Value w17733(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95513 = c.fn->held_()[0];  Value p2_95514 = c[0]; 
(void)({ const Value t243705 = p2_95514; ({ const Value t243706[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(6654), G.INK14_4772, Value(0.004)}; invoke(t243705, NM(599), SITE(158760), t243706, uint32_t(7)); }); });
(void)({ const Value t243707 = p2_95514; ({ const Value t243708[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(15118), Value(0.0)}; invoke(t243707, NM(599), SITE(158761), t243708, uint32_t(6)); }); });
{ double n3_95515 = 0.0;
for (; (n3_95515 < 2.0); (n3_95515 = (n3_95515 + 1.0))) {
(void)({ const Value t243710 = p2_95514; ({ const Value t243711[] = {glue({TX(1625), Value(((-0.04) + (n3_95515 * 0.03))), TX(15119)}), Value(0.0), glue({TX(15120), Value((0.45 + (0.2 * std::sin(({ double t243712 = (num(t_95513) * 5.0); (t243712 + n3_95515); }))))), TX(76)}), Value(0.006)}; invoke(t243710, NM(766), SITE(158762), t243711, uint32_t(4)); }); });
} }
return undefined;
}
// has 153720
Value w17924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95993 = c[0]; 
Value c2_95994 = ({ Value t244736; t244736 = element(({ const Value t244737 = get(self, NM(41), SITE(159600)); if (t244737.none()) goto L244735; get(t244737, NM(3385), SITE(159601)); }), id_95993); L244735: t244736; });
return Value((!!truthy(c2_95994) && !!truthy(({ Value t244739 = get(self, NM(3765), SITE(159602)); element(t244739, ({ const Value t244738 = element(c2_95994, 5.0); truthy(t244738) ? t244738 : Value(0.0); })); }))));
}
// function 153970
Value w17940(const Call& c) { (void)c;   const Value I2_96053 = c.fn->held_()[0];  Value q2_96055 = c[0]; 
return element(I2_96053, q2_96055);
}
// play 154116
Value w17969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96135 = c[0]; Value t245179 = c[1]; if (t245179.undef()) t245179 = Value(0.0); Value dB_96136 = t245179; Value t245180 = c[2]; if (t245180.undef()) t245180 = Value(0.5); Value at14_96137 = t245180; Value t245181 = c[3]; if (t245181.undef()) t245181 = Value(function(w17970, "due2", 0, {}, 2)); Value due2_96138 = t245181; Value t245182 = c[4]; if (t245182.undef()) t245182 = null; Value end_96139 = t245182; Value t245183 = c[5]; if (t245183.undef()) t245183 = Value(object()); Value o_96140 = t245183; 
Value c2_96141 = get(self, NM(3433), SITE(159969));
if ((!truthy(c2_96141) || !truthy(get(self, NM(603), SITE(159970))))) {
return null;
}
Value mine5_96142 = ({ const Value t245184[] = {({ const Value t245185 = get(self, NM(3768), SITE(159971)); truthy(t245185) ? t245185 : Value(object()); }), k_96135}; call(G.takes_4894, undefined, t245184, uint32_t(2)); }); Value all6_96143 = ({ const Value t245188 = (truthy(lengthOf(mine5_96142, SITE(159974))) ? mine5_96142 : ({ const Value t245186[] = {({ const Value t245187 = get(get(self, NM(103), SITE(159972)), NM(3385), SITE(159973)); truthy(t245187) ? t245187 : Value(object()); }), k_96135}; call(G.takes_4894, undefined, t245186, uint32_t(2)); })); ({ const Value t245189[] = {Value(function(w17971, "", 1, {self}, 2))}; invoke(t245188, NM(4), SITE(159975), t245189, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_96143, SITE(159976)))) {
return null;
}
Value n3_96144 = element(all6_96143, double(i32(({ Value t245191 = ({ const Value t245190 = self; invoke(t245190, NM(1250), SITE(159977), nullptr, uint32_t(0)); }); (num(t245191) * num(lengthOf(all6_96143, SITE(159978)))); })) | i32(0.0)));
if ((less(lengthOf(all6_96143, SITE(159979)), Value(1.0), 1) && ({ Value t245192 = n3_96144; equal(t245192, element(get(self, NM(1252), SITE(159980)), k_96135)); }))) {
(void)(n3_96144 = element(all6_96143, ({ Value t245195 = add(({ const Value t245193 = all6_96143; ({ const Value t245194[] = {n3_96144}; invoke(t245193, NM(334), SITE(159981), t245194, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t245195), num(lengthOf(all6_96143, SITE(159982)))); })));
}
(void)({ Value t245197 = get(self, NM(1252), SITE(159983)); ({ const Value t245196 = n3_96144; put(t245197, k_96135, t245196); t245196; }); });
Value q2_96145 = ({ const Value t245198 = self; ({ const Value t245199[] = {n3_96144}; invoke(t245198, NM(3772), SITE(159984), t245199, uint32_t(1)); }); }); Value v_96146 = made(SHAPE(2490), {k_96135, n3_96144, q2_96145, due2_96138, end_96139, o_96140, ({ const Value t245200[] = {add(Value(({ Value t245202 = ({ const Value t245201 = element(G.LEVEL8_4889, k_96135); !t245201.none() ? t245201 : Value((-34.0)); }); (num(t245202) - num(get(q2_96145, NM(168), SITE(159985)))); })), dB_96136)}; call(G.db4_4884, undefined, t245200, uint32_t(1)); }), ({ const Value t245203[] = {Value(((num(at14_96137) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_4885, undefined, t245203, uint32_t(3)); }), ({ const Value t245204 = element(G.SOFT6_4893, k_96135); truthy(t245204) ? t245204 : Value(0.03); })});
(void)({ const Value t245205 = self; ({ const Value t245206[] = {c2_96141, v_96146}; invoke(t245205, NM(1169), SITE(159986), t245206, uint32_t(2)); }); });
(void)({ const Value t245207 = get(self, NM(1341), SITE(159987)); ({ const Value t245208[] = {v_96146}; invoke(t245207, NM(437), SITE(159988), t245208, uint32_t(1)); }); });
return v_96146;
}
// function 154405
Value w18001(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_96226 = c[0]; 
return ({ const Value t245599 = p_96226; ({ const Value t245600[] = {add(get(get(self, NM(424), SITE(160423)), NM(426), SITE(160424)), Value(0.4)), Value(1.5), Value(function(w18002, "", 1, {}, 2))}; invoke(t245599, NM(410), SITE(160425), t245600, uint32_t(3)); }); });
}
// fire4 154431
Value w18004(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_96237 = c[0]; Value a2_96238 = c[1]; Value b_96239 = c[2]; 
for (Walk t245731(get(o_96237, NM(213), SITE(160556))); t245731.next();) { Value l_96240 = t245731.now();
if ((less(element(l_96240, 0.0), a2_96238, 1) && less(element(l_96240, 0.0), b_96239, 2))) {
(void)({ const Value t245732 = self; ({ const Value t245733[] = {element(l_96240, 1.0), element(l_96240, 2.0)}; invoke(t245732, NM(204), SITE(160557), t245733, uint32_t(2)); }); });
}
}
return undefined;
}
// tap 154545
Value w18026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_96279 = box(c[0]); Value Y_96280 = c[1]; 
if (truthy(({ Value t245895; t245895 = ({ const Value t245896 = get(self, NM(150), SITE(160721)); if (t245896.none()) goto L245894; get(t245896, NM(2066), SITE(160722)); }); L245894: t245895; }))) {
(void)(X_96279->v = Value(({ Value t245897 = get(get(self, NM(2101), SITE(160723)), NM(30), SITE(160724)); (num(t245897) - num(X_96279->v)); })));
}
if (truthy(({ const Value t245898 = self; invoke(t245898, NM(1617), SITE(160725), nullptr, uint32_t(0)); }))) {
return TX(15180);
}
if (truthy(({ Value t245900; t245900 = ({ const Value t245901 = get(self, NM(2015), SITE(160726)); if (t245901.none()) goto L245899; get(t245901, NM(1904), SITE(160727)); }); L245899: t245900; }))) {
{
(void)({ const Value t245902 = null; set(self, NM(2015), t245902, SITE(160728)); t245902; });
return TX(15180);
}
}
if (truthy(get(self, NM(484), SITE(160729)))) {
{
(void)({ const Value t245903 = self; invoke(t245903, NM(513), SITE(160730), nullptr, uint32_t(0)); });
return TX(652);
}
}
double m3_96281 = Jmax(16.0, (0.3 * num(get(get(self, NM(2101), SITE(160731)), NM(117), SITE(160732))))); Value near13_96282 = element(({ const Value t245909 = ({ const Value t245907 = ({ const Value t245905 = ({ const Value t245904 = self; invoke(t245904, NM(1344), SITE(160733), nullptr, uint32_t(0)); }); ({ const Value t245906[] = {Value(function(w18027, "", 1, {Value(reinterpret_cast<uint64_t>(X_96279), 0), Y_96280}, 2))}; invoke(t245905, NM(41), SITE(160734), t245906, uint32_t(1)); }); }); ({ const Value t245908[] = {Value(function(w18028, "", 1, {Value(m3_96281)}, 2))}; invoke(t245907, NM(4), SITE(160735), t245908, uint32_t(1)); }); }); ({ const Value t245910[] = {Value(function(w18029, "", 2, {}, 2))}; invoke(t245909, NM(21), SITE(160736), t245910, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_96282)) {
return null;
}
return ({ const Value t245911 = self; ({ const Value t245912[] = {element(near13_96282, 1.0)}; invoke(t245911, NM(855), SITE(160737), t245912, uint32_t(1)); }); });
}
// next 154563
Value w18030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t245921 = self; invoke(t245921, NM(1617), SITE(160746), nullptr, uint32_t(0)); }))) {
return TX(15180);
}
if (truthy(({ Value t245923; t245923 = ({ const Value t245924 = get(self, NM(2015), SITE(160747)); if (t245924.none()) goto L245922; get(t245924, NM(1904), SITE(160748)); }); L245922: t245923; }))) {
{
(void)({ const Value t245925 = null; set(self, NM(2015), t245925, SITE(160749)); t245925; });
return TX(15180);
}
}
Value l_96289 = ({ const Value t245927 = ({ const Value t245926 = self; invoke(t245926, NM(1344), SITE(160750), nullptr, uint32_t(0)); }); ({ const Value t245928[] = {Value(function(w18031, "", 2, {}, 2))}; invoke(t245927, NM(21), SITE(160751), t245928, uint32_t(1)); }); }); Value n3_96290 = ({ const Value t245930 = add(({ const Value t245929 = get(self, NM(6), SITE(160752)); !t245929.none() ? t245929 : Value((-1.0)); }), Value(1.0)); set(self, NM(6), t245930, SITE(160753)); t245930; });
if (less(n3_96290, lengthOf(l_96289, SITE(160754)), 3)) {
{
(void)({ const double t245931 = (-1.0); set(self, NM(6), Value(t245931), SITE(160755)); t245931; });
(void)({ const Value t245932 = self; invoke(t245932, NM(513), SITE(160756), nullptr, uint32_t(0)); });
return TX(652);
}
}
return ({ const Value t245933 = self; ({ const Value t245934[] = {element(l_96289, n3_96290), Value(9.0)}; invoke(t245933, NM(855), SITE(160757), t245934, uint32_t(2)); }); });
}
// paint 154648
Value w18045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96334 = c[0]; Value w_96335 = c[1]; Value h4_96336 = c[2]; Value t246111 = c[3]; if (t246111.undef()) t246111 = Value(1.0); Value d_96337 = t246111; 
(void)({ const Value t246112 = self; ({ const Value t246113[] = {w_96335, h4_96336}; invoke(t246112, NM(3644), SITE(160962), t246113, uint32_t(2)); }); });
Value V3_96338 = get(self, NM(2101), SITE(160963)); Value P14_96339 = get(self, NM(424), SITE(160964)); Value k_96340 = get(V3_96338, NM(117), SITE(160965)); Value run9_96341 = get(self, NM(311), SITE(160966)); Value tell_96342 = get(self, NM(2015), SITE(160967)); Value cam_96343 = get(self, NM(1326), SITE(160968)); Value z_96344 = get(cam_96343, NM(88), SITE(160969)); double ox_96345 = ({ double t246114 = (num(w_96335) / 2.0); (t246114 - (num(get(cam_96343, NM(0), SITE(160970))) * num(z_96344))); }); double oy_96346 = ({ double t246115 = (num(h4_96336) / 2.0); (t246115 - (num(get(cam_96343, NM(33), SITE(160971))) * num(z_96344))); }); Value s2_96347 = ({ const Value t246116 = self; invoke(t246116, NM(499), SITE(160972), nullptr, uint32_t(0)); }); Value G15_96348 = get(self, NM(404), SITE(160973)); bool rudy_96349 = equal(get(self, NM(398), SITE(160974)), TX(2730)); Value R3_96350 = ({ Value t246117 = G.PLACE4_4814; element(t246117, get(self, NM(398), SITE(160975))); }); bool marta_96351 = equal(get(self, NM(398), SITE(160976)), TX(2732)); Value a2_96352 = (truthy(run9_96341) ? ({ const Value t246118 = run9_96341; ({ const Value t246119[] = {get(run9_96341, NM(832), SITE(160977))}; invoke(t246118, NM(6), SITE(160978), t246119, uint32_t(1)); }); }) : ({ const Value t246120 = self; ({ const Value t246121[] = {(truthy(tell_96342) ? ({ const Value t246122 = tell_96342; ({ const Value t246123[] = {get(tell_96342, NM(104), SITE(160979))}; invoke(t246122, NM(6), SITE(160980), t246123, uint32_t(1)); }); }) : Value(object()))}; invoke(t246120, NM(3797), SITE(160981), t246121, uint32_t(1)); }); })); bool busy3_96353 = !!truthy(run9_96341);
(void)({ const Value t246124 = global(NM(2), SITE(160982)); ({ const Value t246125[] = {s2_96347, get(a2_96352, NM(162), SITE(160983))}; invoke(t246124, NM(406), SITE(160984), t246125, uint32_t(2)); }); });
(void)({ const Value t246126 = get(a2_96352, NM(1427), SITE(160985)); set(s2_96347, NM(1427), t246126, SITE(160986)); t246126; });
(void)({ const Value t246127 = s2_96347; set(self, NM(162), t246127, SITE(160987)); t246127; });
(void)({ const Value t246128 = z_96344; set(G.Pen2_1335, NM(88), t246128, SITE(160988)); t246128; });
Value part_96354 = get(get(self, NM(529), SITE(160989)), NM(350), SITE(160990)); Value car3_96355 = ({ Obj* t246129 = object(3); copyInto(t246129, (truthy(({ const bool t246132 = !busy3_96353; !t246132 ? Value(t246132) : part_96354; })) ? (truthy(({ const Value t246130 = listed({TX(2595), TX(2596)}); ({ const Value t246131[] = {part_96354}; invoke(t246130, NM(249), SITE(160992), t246131, uint32_t(1)); }); })) ? made(SHAPE(927), {Value(1.0)}) : made(SHAPE(241), {Value((truthy(get(G15_96348, NM(910), SITE(160991))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t246129, (truthy(({ Value t246134; t246134 = ({ const Value t246135 = tell_96342; if (t246135.none()) goto L246133; get(t246135, NM(616), SITE(160994)); }); L246133: t246134; })) ? made(SHAPE(241), {get(tell_96342, NM(616), SITE(160993))}) : Value(0.0))); copyInto(t246129, get(a2_96352, NM(910), SITE(160995))); Value{t246129}; }); double up6_96356 = ({ Value t246143 = ({ const Value t246136 = get(car3_96355, NM(616), SITE(160996)); truthy(t246136) ? t246136 : Value(0.0); }); Jmax(num(t246143), num(({ const Value t246142 = ({ Value t246138; t246138 = ({ const Value t246139 = R3_96350; if (t246139.none()) goto L246137; const Value t246140 = get(t246139, NM(438), SITE(160997)); if (t246140.none()) goto L246137; ({ const Value t246141[] = {G15_96348}; call(t246140, t246139, t246141, uint32_t(1)); }); }); L246137: t246138; }); truthy(t246142) ? t246142 : Value(0.0); }))); }); Value B12_96357 = get(V3_96338, NM(67), SITE(160998)); Value p_96358 = ({ const Value t246144[] = {x_96334, k_96340}; construct(G.Pen2_1335, t246144, uint32_t(2)); }); Value X_96359 = get(V3_96338, NM(90), SITE(160999));
(void)({ const double t246145 = up6_96356; set(car3_96355, NM(616), Value(t246145), SITE(161000)); t246145; });
(void)({ const Value t246146 = made(SHAPE(2508), {get(a2_96352, NM(353), SITE(161001)), get(a2_96352, NM(1126), SITE(161002))}); set(s2_96347, NM(910), t246146, SITE(161003)); t246146; });
Value april_96360 = get(s2_96347, NM(2066), SITE(161004)); Value plain11_96361 = ({ const Value t246148 = april_96360; !truthy(t246148) ? t246148 : ({ const Value t246147[] = {x_96334}; call(G.readable_4907, undefined, t246147, uint32_t(1)); }); });
(void)({ const Value t246149 = x_96334; invoke(t246149, NM(54), SITE(161005), nullptr, uint32_t(0)); });
if (truthy(april_96360)) {
{
(void)({ const Value t246150 = x_96334; ({ const Value t246151[] = {w_96335, Value(0.0)}; invoke(t246150, NM(165), SITE(161006), t246151, uint32_t(2)); }); });
(void)({ const Value t246152 = x_96334; ({ const Value t246153[] = {Value((-1.0)), Value(1.0)}; invoke(t246152, NM(137), SITE(161007), t246153, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_96352, NM(2141), SITE(161008)))) {
(void)({ const Value t246154 = self; ({ const Value t246155[] = {x_96334, w_96335, h4_96336, d_96337, z_96344, Value(ox_96345), Value(oy_96346), s2_96347, a2_96352}; invoke(t246154, NM(502), SITE(161009), t246155, uint32_t(9)); }); });
}
if (!equal(z_96344, Value(1.0))) {
{
(void)({ const Value t246156 = x_96334; ({ const Value t246157[] = {Value(ox_96345), Value(oy_96346)}; invoke(t246156, NM(165), SITE(161010), t246157, uint32_t(2)); }); });
(void)({ const Value t246158 = x_96334; ({ const Value t246159[] = {z_96344, z_96344}; invoke(t246158, NM(137), SITE(161011), t246159, uint32_t(2)); }); });
}
}
Value live3_96362 = get(({ const Value t246160 = R3_96350; truthy(t246160) ? t246160 : (rudy_96349 ? G.shoprudy_exports_4567 : G.shopmarta_exports_4587); }), NM(3798), SITE(161012)); Value c2_96363 = made(SHAPE(2509), {x_96334, V3_96338, P14_96339, p_96358, get(self, NM(104), SITE(161013)), s2_96347, X_96359, get(self, NM(1563), SITE(161014)), G15_96348, run9_96341, Value(up6_96356), a2_96352, self, Value(function(w18046, "hang", 2, {P14_96339, p_96358, X_96359, B12_96357, k_96340}, 2))});
(void)({ Value t246162 = get(self, NM(1563), SITE(161016)); ({ const Value t246161 = get(self, NM(104), SITE(161015)); set(t246162, NM(105), t246161, SITE(161017)); t246161; }); });
(void)({ Value t246164 = get(get(self, NM(1563), SITE(161021)), NM(150), SITE(161022)); ({ const Value t246163 = get(get(get(self, NM(1563), SITE(161018)), NM(150), SITE(161019)), NM(90), SITE(161020)); set(t246164, NM(90), t246163, SITE(161023)); t246163; }); });
if (marta_96351) {
(void)({ Value t246166 = get(self, NM(1563), SITE(161025)); ({ const Value t246165 = get(V3_96338, NM(1039), SITE(161024)); set(t246166, NM(1039), t246165, SITE(161026)); t246165; }); });
}
(void)f18047(TX(1068), a2_96352, live3_96362, run9_96341, marta_96351, c2_96363);
if (truthy(get(a2_96352, NM(2141), SITE(161027)))) {
(void)({ const Value t246167 = a2_96352; ({ const Value t246168[] = {x_96334, V3_96338, X_96359, w_96335, h4_96336, get(self, NM(104), SITE(161028)), ({ Value t246169 = G.LOOKS4_4860; element(t246169, get(self, NM(398), SITE(161029))); })}; invoke(t246167, NM(2141), SITE(161030), t246168, uint32_t(7)); }); });
} else {
(void)({ const Value t246170 = self; ({ const Value t246171[] = {c2_96363, TX(1068)}; invoke(t246170, NM(3297), SITE(161031), t246171, uint32_t(2)); }); });
}
Value floor9_96365 = Value(function(w18048, "floor9", 1, {p_96358, X_96359, V3_96338}, 2));
if (((rudy_96349 && !truthy(get(a2_96352, NM(2141), SITE(161032)))) && !(less(get(s2_96347, NM(82), SITE(161033)), Value(6.6), 1) && less(get(s2_96347, NM(82), SITE(161034)), Value(19.0), 0)))) {
{
(void)({ const Value t246172 = TX(15198); set(x_96334, NM(49), t246172, SITE(161035)); t246172; });
(void)({ const Value t246173 = x_96334; ({ const Value t246174[] = {Value(0.0), Value(0.0), w_96335, get(V3_96338, NM(33), SITE(161036))}; invoke(t246173, NM(243), SITE(161037), t246174, uint32_t(4)); }); });
}
}
if ((rudy_96349 && !truthy(get(a2_96352, NM(2141), SITE(161038))))) {
{
const Value t246176 = listOf(({ const Value t246175[] = {get(self, NM(104), SITE(161039)), s2_96347}; call(G.lampOf2_4584, undefined, t246175, uint32_t(2)); })); Value la_96377 = element(t246176, 0.0); Value lb_96378 = element(t246176, 1.0); double dk_96379 = (0.24 * (1.0 - (num(add(la_96377, lb_96378)) / 2.0)));
if ((dk_96379 > 0.01)) {
{
(void)({ const Value t246177 = glue({TX(15199), Value(dk_96379), TX(76)}); set(x_96334, NM(49), t246177, SITE(161040)); t246177; });
(void)({ const Value t246178 = x_96334; ({ const Value t246179[] = {Value(0.0), Value(0.0), w_96335, h4_96336}; invoke(t246178, NM(243), SITE(161041), t246179, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_96352, NM(353), SITE(161042)))) {
(void)({ const Value t246180 = p_96358; ({ const Value t246181[] = {({ const Value t246182[] = {element(get(P14_96339, NM(353), SITE(161043)), 0.0)}; call(X_96359, undefined, t246182, uint32_t(1)); }), get(V3_96338, NM(33), SITE(161044)), Value(function(w18050, "", 1, {P14_96339}, 2))}; invoke(t246180, NM(6), SITE(161045), t246181, uint32_t(3)); }); });
} else {
(void)({ const Value t246183 = p_96358; ({ const Value t246184[] = {({ const Value t246185[] = {element(get(P14_96339, NM(353), SITE(161046)), 0.0)}; call(X_96359, undefined, t246185, uint32_t(1)); }), get(V3_96338, NM(33), SITE(161047)), Value(function(w18051, "", 1, {P14_96339}, 2))}; invoke(t246183, NM(6), SITE(161048), t246184, uint32_t(3)); }); });
}
(void)f18047(TX(6115), a2_96352, live3_96362, run9_96341, marta_96351, c2_96363);
}
}
if (truthy(get(a2_96352, NM(3759), SITE(161049)))) {
for (Walk t246186(get(a2_96352, NM(3759), SITE(161050))); t246186.next();) { const Value t246187 = listOf(t246186.now()); Value m3_96382 = element(t246187, 0.0); Value dir_96383 = element(t246187, 1.0); Value side7_96384 = element(t246187, 2.0); Value wet6_96385 = element(t246187, 3.0);
(void)({ Value t246190 = ({ const Value t246188[] = {m3_96382}; call(X_96359, undefined, t246188, uint32_t(1)); }); f4510(x_96334, t246190, ({ Value t246189 = get(V3_96338, NM(33), SITE(161051)); (num(t246189) - ((truthy(side7_96384) ? 0.1 : 0.17) * num(k_96340))); }), k_96340, dir_96383, wet6_96385, undefined); });
}
}
(void)f18047(TX(3523), a2_96352, live3_96362, run9_96341, marta_96351, c2_96363);
(void)f18047(TX(652), a2_96352, live3_96362, run9_96341, marta_96351, c2_96363);
Value men_96367 = ({ const Value t246196 = ({ Arr* t246191 = array(2); spread(t246191, ({ const Value t246192 = get(a2_96352, NM(2084), SITE(161052)); truthy(t246192) ? t246192 : Value(array()); })); t246191->push(((({ Value t246195 = get(a2_96352, NM(2086), SITE(161055)); equal(t246195, ({ 0.0; undefined; })); }) && !busy3_96353) ? ({ const Value t246193 = self; ({ const Value t246194[] = {s2_96347}; invoke(t246193, NM(2533), SITE(161053), t246194, uint32_t(1)); }); }) : get(a2_96352, NM(2086), SITE(161054)))); Value{t246191}; }); ({ const Value t246197[] = {global(NM(481), SITE(161056))}; invoke(t246196, NM(4), SITE(161057), t246197, uint32_t(1)); }); });
(void)({ const Value t246198 = men_96367; set(self, NM(2084), t246198, SITE(161058)); t246198; });
if (truthy(({ Value t246200; t246200 = ({ const Value t246201 = run9_96341; if (t246201.none()) goto L246199; get(t246201, NM(527), SITE(161059)); }); L246199: t246200; }))) {
{
for (Walk t246202(men_96367); t246202.next();) { Value m3_96386 = t246202.now();
if (({ Value t246203 = get(m3_96386, NM(889), SITE(161060)); equal(t246203, get(self, NM(398), SITE(161061))); })) {
(void)({ const Value t246204 = get(run9_96341, NM(527), SITE(161062)); set(m3_96386, NM(70), t246204, SITE(161063)); t246204; });
}
}
}
}
for (Walk t246205(({ const Value t246206 = get(a2_96352, NM(317), SITE(161064)); truthy(t246206) ? t246206 : Value(array()); })); t246205.next();) { Value f3_96387 = t246205.now();
(void)f18049(f3_96387, p_96358, X_96359, V3_96338, marta_96351, k_96340);
}
for (Walk t246207(men_96367); t246207.next();) { Value m3_96388 = t246207.now();
if (truthy(({ const Value t246208 = get(m3_96388, NM(88), SITE(161065)); !truthy(t246208) ? t246208 : Value(!truthy(get(m3_96388, NM(1106), SITE(161066)))); }))) {
(void)({ const Value t246209 = self; ({ const Value t246210[] = {x_96334, m3_96388, s2_96347}; invoke(t246209, NM(1464), SITE(161067), t246210, uint32_t(3)); }); });
}
}
for (Walk t246211(({ const Value t246212 = get(a2_96352, NM(513), SITE(161068)); truthy(t246212) ? t246212 : Value(array()); })); t246211.next();) { Value f3_96389 = t246211.now();
(void)f18049(f3_96389, p_96358, X_96359, V3_96338, marta_96351, k_96340);
}
Value nocar_96368 = ({ const Value t246216 = ({ Value t246214; t246214 = ({ const Value t246215 = R3_96350; if (t246215.none()) goto L246213; get(t246215, NM(2129), SITE(161069)); }); L246213: t246214; }); truthy(t246216) ? t246216 : get(a2_96352, NM(2129), SITE(161070)); });
if (!truthy(nocar_96368)) {
(void)({ Value t246221 = ({ const Value t246217[] = {({ double t246220 = (num(({ Value t246218 = get(G15_96348, NM(514), SITE(161071)); add(t246218, get(G15_96348, NM(512), SITE(161072))); })) / 2.0); add(Value(t246220), ({ const Value t246219 = get(car3_96355, NM(202), SITE(161073)); truthy(t246219) ? t246219 : Value(0.0); })); })}; call(X_96359, undefined, t246217, uint32_t(1)); }); double t246222 = (num(get(V3_96338, NM(33), SITE(161074))) - 1.0); double t246223 = ((num(get(G15_96348, NM(11), SITE(161075))) * (0.56 + (0.06 * up6_96356))) * num(k_96340)); double t246224 = ((0.12 + (0.05 * up6_96356)) * num(k_96340)); f1710(x_96334, t246221, Value(t246222), Value(t246223), Value(t246224), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_96356 * 0.9))))); });
}
if (truthy(({ const bool t246225 = marta_96351; !t246225 ? Value(t246225) : get(a2_96352, NM(626), SITE(161076)); }))) {
(void)f18048(Value(function(w18052, "", 1, {G15_96348, Value(up6_96356)}, 2)), p_96358, X_96359, V3_96338);
}
(void)({ Value t246227; t246227 = ({ const Value t246228 = R3_96350; if (t246228.none()) goto L246226; const Value t246229 = get(t246228, NM(626), SITE(161077)); if (t246229.none()) goto L246226; ({ const Value t246230[] = {floor9_96365, G15_96348, Value(up6_96356), Value(false), P14_96339, s2_96347}; call(t246229, t246228, t246230, uint32_t(6)); }); }); L246226: t246227; });
for (Walk t246231(({ const Value t246232 = get(a2_96352, NM(429), SITE(161078)); truthy(t246232) ? t246232 : Value(array()); })); t246231.next();) { Value f3_96391 = t246231.now();
(void)f18048(f3_96391, p_96358, X_96359, V3_96338);
}
for (Walk t246233(({ const Value t246234 = get(a2_96352, NM(528), SITE(161079)); truthy(t246234) ? t246234 : Value(array()); })); t246233.next();) { Value f3_96392 = t246233.now();
(void)f18048(f3_96392, p_96358, X_96359, V3_96338);
}
for (Walk t246235(({ const Value t246236 = get(a2_96352, NM(1367), SITE(161080)); truthy(t246236) ? t246236 : Value(array()); })); t246235.next();) { Value f3_96393 = t246235.now();
(void)f18048(f3_96393, p_96358, X_96359, V3_96338);
}
for (Walk t246237(men_96367); t246237.next();) { Value m3_96394 = t246237.now();
if (truthy(({ const bool t246239 = !truthy(get(m3_96394, NM(88), SITE(161081))); !t246239 ? Value(t246239) : ({ const bool t246238 = less(get(m3_96394, NM(33), SITE(161082)), Value((-0.1)), 0); t246238 ? Value(t246238) : get(m3_96394, NM(1271), SITE(161083)); }); }))) {
(void)({ const Value t246240 = self; ({ const Value t246241[] = {x_96334, m3_96394, s2_96347}; invoke(t246240, NM(1464), SITE(161084), t246241, uint32_t(3)); }); });
}
}
if (truthy(get(a2_96352, NM(353), SITE(161085)))) {
for (Walk t246242(({ const Value t246243 = get(a2_96352, NM(1271), SITE(161086)); truthy(t246243) ? t246243 : Value(array()); })); t246242.next();) { Value f3_96395 = t246242.now();
(void)f18048(f3_96395, p_96358, X_96359, V3_96338);
}
} else {
for (Walk t246244(({ const Value t246245 = get(a2_96352, NM(1271), SITE(161087)); truthy(t246245) ? t246245 : Value(array()); })); t246244.next();) { Value f3_96396 = t246244.now();
(void)f18048(f3_96396, p_96358, X_96359, V3_96338);
}
}
if (!truthy(nocar_96368)) {
{
(void)({ const Value t246246 = get(self, NM(910), SITE(161088)); ({ const Value t246247[] = {x_96334, V3_96338, ({ Obj* t246248 = object(2); copyInto(t246248, car3_96355); t246248->put(NM(288), ({ Value t246250; t246250 = ({ const Value t246251 = get(a2_96352, NM(644), SITE(161089)); if (t246251.none()) goto L246249; get(t246251, NM(75), SITE(161090)); }); L246249: t246250; })); Value{t246248}; })}; invoke(t246246, NM(279), SITE(161091), t246247, uint32_t(3)); }); });
if (truthy(({ Value t246253; t246253 = ({ const Value t246254 = R3_96350; if (t246254.none()) goto L246252; get(t246254, NM(1669), SITE(161092)); }); L246252: t246253; }))) {
{
if ((up6_96356 > 0.02)) {
(void)f18048(Value(function(w18053, "", 1, {R3_96350, G15_96348, Value(up6_96356), a2_96352}, 2)), p_96358, X_96359, V3_96338);
}
}
} else {
if ((((up6_96356 > 0.02) && (!truthy(get(a2_96352, NM(626), SITE(161093))) || ((!marta_96351 && !truthy(({ Value t246256; t246256 = ({ const Value t246257 = R3_96350; if (t246257.none()) goto L246255; get(t246257, NM(626), SITE(161094)); }); L246255: t246256; }))) && !rudy_96349))) && equal(get(G15_96348, NM(9), SITE(161095)), TX(1216)))) {
(void)f18048(Value(function(w18054, "", 1, {G15_96348, Value(up6_96356)}, 2)), p_96358, X_96359, V3_96338);
} else {
if (((up6_96356 > 0.02) && (!truthy(get(a2_96352, NM(626), SITE(161096))) || ((!marta_96351 && !truthy(({ Value t246259; t246259 = ({ const Value t246260 = R3_96350; if (t246260.none()) goto L246258; get(t246260, NM(626), SITE(161097)); }); L246258: t246259; }))) && !rudy_96349)))) {
(void)f18048(Value(function(w18056, "", 1, {G15_96348, Value(up6_96356)}, 2)), p_96358, X_96359, V3_96338);
} else {
if (((rudy_96349 && (up6_96356 > 0.02)) && equal(get(G15_96348, NM(9), SITE(161098)), TX(1216)))) {
(void)f18048(Value(function(w18058, "", 1, {G15_96348, Value(up6_96356)}, 2)), p_96358, X_96359, V3_96338);
} else {
if ((rudy_96349 && (up6_96356 > 0.02))) {
(void)f18048(Value(function(w18060, "", 1, {G15_96348, Value(up6_96356)}, 2)), p_96358, X_96359, V3_96338);
}
}
}
}
}
if (truthy(({ const bool t246261 = marta_96351; !t246261 ? Value(t246261) : get(a2_96352, NM(626), SITE(161099)); }))) {
(void)f18048(Value(function(w18062, "", 1, {G15_96348, Value(up6_96356)}, 2)), p_96358, X_96359, V3_96338);
}
}
}
(void)({ Value t246263; t246263 = ({ const Value t246264 = R3_96350; if (t246264.none()) goto L246262; const Value t246265 = get(t246264, NM(626), SITE(161100)); if (t246265.none()) goto L246262; ({ const Value t246266[] = {floor9_96365, G15_96348, Value(up6_96356), Value(true), P14_96339, s2_96347}; call(t246265, t246264, t246266, uint32_t(6)); }); }); L246262: t246263; });
if (((!truthy(nocar_96368) && equal(get(G15_96348, NM(9), SITE(161101)), TX(1216))) && !(up6_96356 > 0.02))) {
(void)f18048(Value(function(w18063, "", 1, {G15_96348, car3_96355, self}, 2)), p_96358, X_96359, V3_96338);
}
if (truthy(({ const Value t246267 = get(s2_96347, NM(3794), SITE(161102)); !truthy(t246267) ? t246267 : Value(!busy3_96353); }))) {
(void)({ const Value t246268 = p_96358; ({ const Value t246269[] = {({ const Value t246270[] = {Value((num(get(get(self, NM(404), SITE(161103)), NM(110), SITE(161104))) - 0.3))}; call(X_96359, undefined, t246270, uint32_t(1)); }), Value(({ Value t246271 = get(V3_96338, NM(33), SITE(161105)); (num(t246271) - (num(add(get(G15_96348, NM(407), SITE(161106)), Value(up6_96356))) * num(k_96340))); })), Value(function(w18064, "", 1, {s2_96347, self}, 2))}; invoke(t246268, NM(6), SITE(161107), t246269, uint32_t(3)); }); });
}
if (truthy(get(a2_96352, NM(2110), SITE(161108)))) {
(void)({ const Value t246272 = self; ({ const Value t246273[] = {p_96358, V3_96338, G15_96348, Value(rudy_96349), R3_96350}; invoke(t246272, NM(2110), SITE(161109), t246273, uint32_t(5)); }); });
}
(void)f18047(TX(654), a2_96352, live3_96362, run9_96341, marta_96351, c2_96363);
if (truthy(({ Value t246275; t246275 = ({ const Value t246276 = get(a2_96352, NM(644), SITE(161110)); if (t246276.none()) goto L246274; get(t246276, NM(75), SITE(161111)); }); L246274: t246275; }))) {
{
Value f3_96413 = get(get(a2_96352, NM(644), SITE(161112)), NM(75), SITE(161113)); const Value t246279 = listOf(listed({({ const Value t246277[] = {get(get(a2_96352, NM(644), SITE(161114)), NM(0), SITE(161115))}; call(X_96359, undefined, t246277, uint32_t(1)); }), Value(({ Value t246278 = get(V3_96338, NM(33), SITE(161116)); (num(t246278) - (num(get(get(a2_96352, NM(644), SITE(161117)), NM(33), SITE(161118))) * num(k_96340))); }))})); Value wx_96414 = element(t246279, 0.0); Value wy_96415 = element(t246279, 1.0);
(void)({ const Value t246280 = glue({TX(101), Value((0.42 * num(f3_96413))), TX(76)}); set(x_96334, NM(49), t246280, SITE(161119)); t246280; });
(void)({ const Value t246281 = x_96334; ({ const Value t246282[] = {Value(0.0), Value(0.0), w_96335, h4_96336}; invoke(t246281, NM(243), SITE(161120), t246282, uint32_t(4)); }); });
(void)({ const Value t246283 = x_96334; invoke(t246283, NM(54), SITE(161121), nullptr, uint32_t(0)); });
(void)({ const Value t246284 = TX(290); set(x_96334, NM(281), t246284, SITE(161122)); t246284; });
(void)({ double t246285 = (2.9 * num(k_96340)); double t246286 = (2.1 * num(k_96340)); Value t246287 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1710(x_96334, wx_96414, wy_96415, Value(t246285), Value(t246286), t246287, Value((0.42 * num(f3_96413)))); });
(void)({ Value t246288 = get(V3_96338, NM(33), SITE(161123)); double t246289 = (1.7 * num(k_96340)); double t246290 = (0.16 * num(k_96340)); Value t246291 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1710(x_96334, wx_96414, t246288, Value(t246289), Value(t246290), t246291, Value((0.5 * num(f3_96413)))); });
(void)({ double t246292 = (0.5 * num(k_96340)); double t246293 = (0.5 * num(k_96340)); f1710(x_96334, wx_96414, wy_96415, Value(t246292), Value(t246293), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_96413); });
(void)({ double t246294 = (0.13 * num(k_96340)); double t246295 = (0.13 * num(k_96340)); f1710(x_96334, wx_96414, wy_96415, Value(t246294), Value(t246295), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t246296 = x_96334; invoke(t246296, NM(61), SITE(161124), nullptr, uint32_t(0)); });
{ double n3_96416 = 0.0;
for (; (n3_96416 < 3.0); (n3_96416 = (n3_96416 + 1.0))) {
{
Value u_96417 = ({ Value t246298 = get(self, NM(104), SITE(161125)); f47(t246298, 0.7, n3_96416, Value(3.0), undefined); });
(void)({ Value t246300 = add(wx_96414, Value(((0.1 * std::sin(({ double t246299 = (num(u_96417) * 7.0); (t246299 + n3_96416); }))) * num(k_96340)))); double t246301 = (num(wy_96415) - ((num(u_96417) * 0.9) * num(k_96340))); double t246302 = ((0.08 + (0.2 * num(u_96417))) * num(k_96340)); double t246303 = ((0.08 + (0.2 * num(u_96417))) * num(k_96340)); Value t246304 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1710(x_96334, t246300, Value(t246301), Value(t246302), Value(t246303), t246304, Value((0.16 * (1.0 - num(u_96417))))); });
}
} }
}
}
(void)({ Value t246306; t246306 = ({ const Value t246307 = a2_96352; const Value t246308 = get(t246307, NM(945), SITE(161126)); if (t246308.none()) goto L246305; ({ const Value t246309[] = {x_96334, V3_96338, X_96359}; call(t246308, t246307, t246309, uint32_t(3)); }); }); L246305: t246306; });
for (Walk t246310(({ const Value t246311 = get(a2_96352, NM(336), SITE(161127)); truthy(t246311) ? t246311 : Value(array()); })); t246310.next();) { Value f3_96418 = t246310.now();
(void)f18048(f3_96418, p_96358, X_96359, V3_96338);
}
for (Walk t246312(men_96367); t246312.next();) { Value m3_96419 = t246312.now();
if (((!truthy(get(m3_96419, NM(88), SITE(161128))) && !less(get(m3_96419, NM(33), SITE(161129)), Value((-0.1)), 0)) && !truthy(get(m3_96419, NM(1271), SITE(161130))))) {
(void)({ const Value t246313 = self; ({ const Value t246314[] = {x_96334, m3_96419, s2_96347}; invoke(t246313, NM(1464), SITE(161131), t246314, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_96352, NM(2141), SITE(161132)))) {
(void)({ const Value t246315 = self; ({ const Value t246316[] = {c2_96363, TX(654)}; invoke(t246315, NM(3297), SITE(161133), t246316, uint32_t(2)); }); });
}
if (truthy(get(a2_96352, NM(228), SITE(161134)))) {
(void)({ const Value t246317 = self; ({ const Value t246318[] = {x_96334, V3_96338, get(a2_96352, NM(228), SITE(161135))}; invoke(t246317, NM(228), SITE(161136), t246318, uint32_t(3)); }); });
}
if (truthy(get(a2_96352, NM(2145), SITE(161137)))) {
{
const Value t246319 = listOf(get(a2_96352, NM(2145), SITE(161138))); Value q2_96420 = element(t246319, 0.0); Value b_96421 = element(t246319, 1.0); Value e_96422 = element(t246319, 2.0); Value f3_96423 = element(t246319, 3.0);
(void)({ const Value t246320 = TX(3522); set(x_96334, NM(140), t246320, SITE(161139)); t246320; });
(void)({ const double t246321 = Jmax(1.0, (0.012 * num(k_96340))); set(x_96334, NM(144), Value(t246321), SITE(161140)); t246321; });
(void)({ const Value t246322 = x_96334; invoke(t246322, NM(141), SITE(161141), nullptr, uint32_t(0)); });
(void)({ const Value t246323 = x_96334; ({ const Value t246324[] = {({ const Value t246325[] = {q2_96420}; call(X_96359, undefined, t246325, uint32_t(1)); }), Value(({ Value t246326 = get(V3_96338, NM(33), SITE(161142)); (num(t246326) - (num(b_96421) * num(k_96340))); }))}; invoke(t246323, NM(148), SITE(161143), t246324, uint32_t(2)); }); });
(void)({ const Value t246327 = x_96334; ({ const Value t246328[] = {({ const Value t246329[] = {Value((num(add(q2_96420, e_96422)) / 2.0))}; call(X_96359, undefined, t246329, uint32_t(1)); }), Value(({ double t246331 = ({ Value t246330 = get(V3_96338, NM(33), SITE(161144)); (num(t246330) - (Jmin(num(b_96421), num(f3_96423)) * num(k_96340))); }); (t246331 + (0.4 * num(k_96340))); })), ({ const Value t246332[] = {e_96422}; call(X_96359, undefined, t246332, uint32_t(1)); }), Value(({ Value t246333 = get(V3_96338, NM(33), SITE(161145)); (num(t246333) - (num(f3_96423) * num(k_96340))); }))}; invoke(t246327, NM(329), SITE(161146), t246328, uint32_t(4)); }); });
(void)({ const Value t246334 = x_96334; invoke(t246334, NM(145), SITE(161147), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_96352, NM(88), SITE(161148)))) {
{ double n3_96424 = 0.0;
for (; (n3_96424 < 2.0); (n3_96424 = (n3_96424 + 1.0))) {
{
const Value t246337 = listOf(({ Value t246336 = get(self, NM(104), SITE(161149)); f48(t246336, Value(0.5), Value(n3_96424), Value(3.0)); })); Value f3_96425 = element(t246337, 0.0);
(void)({ const Value t246338 = p_96358; ({ const Value t246339[] = {({ const Value t246340[] = {({ Value t246341 = element(get(a2_96352, NM(88), SITE(161150)), 0.0); add(t246341, Value((num(f3_96425) * 0.2))); })}; call(X_96359, undefined, t246340, uint32_t(1)); }), Value(({ Value t246343 = get(V3_96338, NM(33), SITE(161151)); (num(t246343) - (num(({ Value t246342 = element(get(a2_96352, NM(88), SITE(161152)), 1.0); add(t246342, Value((num(f3_96425) * 0.4))); })) * num(k_96340))); })), Value(function(w18065, "", 1, {f3_96425}, 2))}; invoke(t246338, NM(6), SITE(161153), t246339, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t246344 = x_96334; invoke(t246344, NM(61), SITE(161154), nullptr, uint32_t(0)); });
if (truthy(plain11_96361)) { (void)call(plain11_96361, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_96341)) {
{
double e_96427 = num(({ const Value t246345 = global(NM(39), SITE(161155)); ({ Arr* t246346 = array(3); t246346->push(Value(({ Value t246347 = get(run9_96341, NM(832), SITE(161156)); (num(t246347) - num(get(run9_96341, NM(80), SITE(161157)))); }))); t246346->push(Value(({ Value t246348 = get(run9_96341, NM(484), SITE(161158)); (num(t246348) - num(get(run9_96341, NM(832), SITE(161159)))); }))); spread(t246346, ({ const Value t246350 = ({ const Value t246349 = get(run9_96341, NM(2085), SITE(161160)); truthy(t246349) ? t246349 : Value(array()); }); ({ const Value t246351[] = {Value(function(w18066, "", 1, {run9_96341}, 2))}; invoke(t246350, NM(41), SITE(161161), t246351, uint32_t(1)); }); })); const Value t246346r = invoke(t246345, NM(259), SITE(161162), t246346->a, uint32_t(t246346->n)); keep(t246346); t246346r; }); }));
if ((e_96427 < G.BLINK_4900)) {
{
(void)({ const Value t246353 = glue({TX(15200), Value((0.9 * (1.0 - num(({ const Value t246352[] = {Value((e_96427 / G.BLINK_4900))}; call(G.clamp42_4896, undefined, t246352, uint32_t(1)); }))))), TX(76)}); set(x_96334, NM(49), t246353, SITE(161163)); t246353; });
(void)({ const Value t246354 = x_96334; ({ const Value t246355[] = {Value(0.0), Value(0.0), w_96335, h4_96336}; invoke(t246354, NM(243), SITE(161164), t246355, uint32_t(4)); }); });
}
}
}
}
Value S37_96369 = get(self, NM(1939), SITE(161165));
if (truthy(({ const Value t246357 = ({ const Value t246356 = S37_96369; !truthy(t246356) ? t246356 : Value(less(get(S37_96369, NM(104), SITE(161166)), Value(0.0), 1)); }); !truthy(t246357) ? t246357 : get(self, NM(2262), SITE(161167)); }))) {
{
Value m3_96429 = ({ const Value t246360 = ({ const Value t246358 = men_96367; ({ const Value t246359[] = {Value(function(w18067, "", 1, {S37_96369}, 2))}; invoke(t246358, NM(332), SITE(161168), t246359, uint32_t(1)); }); }); truthy(t246360) ? t246360 : made(SHAPE(73), {(equal(get(S37_96369, NM(889), SITE(161171)), TX(2730)) ? get(P14_96339, NM(426), SITE(161169)) : get(P14_96339, NM(426), SITE(161170))), Value(0.0)}); }); Value top2_96430 = (less(get(m3_96429, NM(33), SITE(161177)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_96429, NM(33), SITE(161172))) : Value((truthy(({ const Value t246365 = ({ const Value t246363 = get(m3_96429, NM(95), SITE(161173)); !truthy(t246363) ? t246363 : ({ const Value t246361 = listed({TX(4243), TX(173), TX(3679), TX(2123), TX(4245), TX(779), TX(1105)}); ({ const Value t246362[] = {get(m3_96429, NM(95), SITE(161174))}; invoke(t246361, NM(249), SITE(161175), t246362, uint32_t(1)); }); }); }); !truthy(t246365) ? t246365 : Value(({ Value t246364 = get(m3_96429, NM(93), SITE(161176)); equal(t246364, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t246380 = ({ Value t246376 = get(S37_96369, NM(60), SITE(161178)); double t246377 = (truthy(april_96360) ? ((num(w_96335) - (num(({ const Value t246366[] = {get(m3_96429, NM(0), SITE(161179))}; call(X_96359, undefined, t246366, uint32_t(1)); })) * num(z_96344))) - ox_96345) : ((num(({ const Value t246367[] = {get(m3_96429, NM(0), SITE(161180))}; call(X_96359, undefined, t246367, uint32_t(1)); })) * num(z_96344)) + ox_96345)); double t246378 = ((({ Value t246368 = get(V3_96338, NM(33), SITE(161181)); (num(t246368) - (num(top2_96430) * num(k_96340))); }) * num(z_96344)) + oy_96346); double t246379 = ({ Value t246372 = ({ const Value t246369[] = {Value((num(get(S37_96369, NM(104), SITE(161182))) * 6.0))}; call(G.clamp42_4896, undefined, t246369, uint32_t(1)); }); (num(t246372) * num(({ const Value t246370[] = {Value((({ Value t246371 = get(S37_96369, NM(64), SITE(161183)); (num(t246371) - num(get(S37_96369, NM(104), SITE(161184)))); }) * 5.0))}; call(G.clamp42_4896, undefined, t246370, uint32_t(1)); }))); }); f4507(x_96334, t246376, Value(t246377), t246378, w_96335, t246379, ({ const Value t246374 = S37_96369; Value t246373 = get(t246374, NM(271), SITE(161185)); if (!truthy(t246373)) { t246373 = ({ const Value t246375[] = {x_96334, get(S37_96369, NM(60), SITE(161187))}; call(G.wideOf_4906, undefined, t246375, uint32_t(2)); }); set(t246374, NM(271), t246373, SITE(161186)); } t246373; })); }); set(self, NM(212), t246380, SITE(161188)); t246380; });
}
}
return undefined;
}
// function 154932
Value w18092(const Call& c) { (void)c;     Value f3_96522 = c[0]; 
return Value(equal(get(f3_96522, NM(166), SITE(161464)), TX(3002)));
}
// lamps 156179
Value w18293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97106 = c[0]; 
Value L2_97107 = ({ const Value t248076 = G.barn_5004; ({ const Value t248077[] = {c2_97106}; invoke(t248076, NM(241), SITE(162505), t248077, uint32_t(1)); }); }); double o_97108 = (truthy(get(c2_97106, NM(81), SITE(162506))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM23_4976, Value((1.25 * num(L2_97107)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM23_4976, Value((0.5 * num(L2_97107)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM23_4976, Value((0.62 * num(L2_97107)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_4977, Value((0.75 * o_97108))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_4977, Value((0.5 * o_97108))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_97108))})});
}
// function 157274
Value w18418(const Call& c) { Globals& G = *now_; (void)c;   const double y_97694 = num(c.fn->held_()[0]); const Value q2_97693 = c.fn->held_()[1];  Value p2_97697 = c[0]; 
(void)({ const Value t249759 = p2_97697; ({ const Value t249760[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM24_5030, Value(0.3)}; invoke(t249759, NM(288), SITE(163910), t249760, uint32_t(5)); }); });
(void)({ const Value t249761 = p2_97697; ({ const Value t249762[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_97694 + 60.0) / num(get(q2_97693, NM(108), SITE(163911))))), TX(15558), Value(0.0)}; invoke(t249761, NM(108), SITE(163912), t249762, uint32_t(6)); }); });
(void)({ const Value t249763 = p2_97697; ({ const Value t249764[] = {TX(15559), TX(14697)}; invoke(t249763, NM(766), SITE(163913), t249764, uint32_t(2)); }); });
(void)({ const Value t249765 = p2_97697; ({ const Value t249766[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(15560), G.INK18_5023, Value(0.02)}; invoke(t249765, NM(599), SITE(163914), t249766, uint32_t(7)); }); });
(void)({ const Value t249767 = p2_97697; ({ const Value t249768[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(15561), Value(0.0)}; invoke(t249767, NM(94), SITE(163915), t249768, uint32_t(5)); }); });
(void)({ const Value t249769 = p2_97697; ({ const Value t249770[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t249769, NM(288), SITE(163916), t249770, uint32_t(5)); }); });
(void)({ const Value t249771 = get(p2_97697, NM(0), SITE(163917)); invoke(t249771, NM(141), SITE(163918), nullptr, uint32_t(0)); });
(void)({ const Value t249772 = get(p2_97697, NM(0), SITE(163919)); ({ const Value t249773[] = {Value((-1.0)), Value((-0.05))}; invoke(t249772, NM(148), SITE(163920), t249773, uint32_t(2)); }); });
(void)({ const Value t249774 = get(p2_97697, NM(0), SITE(163921)); ({ const Value t249775[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t249774, NM(340), SITE(163922), t249775, uint32_t(6)); }); });
(void)({ const Value t249776 = get(p2_97697, NM(0), SITE(163923)); ({ const Value t249777[] = {Value(0.16), Value(0.52)}; invoke(t249776, NM(147), SITE(163924), t249777, uint32_t(2)); }); });
(void)({ const Value t249778 = get(p2_97697, NM(0), SITE(163925)); ({ const Value t249779[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t249778, NM(340), SITE(163926), t249779, uint32_t(6)); }); });
(void)({ const Value t249780 = get(p2_97697, NM(0), SITE(163927)); ({ const Value t249781[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t249780, NM(340), SITE(163928), t249781, uint32_t(6)); }); });
(void)({ const Value t249782 = get(p2_97697, NM(0), SITE(163929)); invoke(t249782, NM(146), SITE(163930), nullptr, uint32_t(0)); });
(void)({ Value t249786 = get(p2_97697, NM(0), SITE(163932)); ({ const Value t249785 = ({ const Value t249783 = p2_97697; ({ const Value t249784[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(15562)}), listed({Value(0.32), TX(15563)}), listed({Value(0.55), TX(15564)}), listed({Value(1.0), TX(15565)})}; invoke(t249783, NM(201), SITE(163931), t249784, uint32_t(8)); }); }); set(t249786, NM(49), t249785, SITE(163933)); t249785; }); });
(void)({ const Value t249787 = get(p2_97697, NM(0), SITE(163934)); invoke(t249787, NM(143), SITE(163935), nullptr, uint32_t(0)); });
(void)({ const Value t249788 = p2_97697; ({ const Value t249789[] = {Value(1.0), Value(0.02)}; invoke(t249788, NM(205), SITE(163936), t249789, uint32_t(2)); }); });
return undefined;
}
// st3 157482
Value w18464(const Call& c) { Globals& G = *now_; (void)c;     Value t_97877 = c[0]; Value a2_97878 = c[1]; Value b_97879 = c[2]; 
return ({ const Value t250106[] = {Value(({ double t250107 = (num(t_97877) - num(a2_97878)); (t250107 / (num(b_97879) - num(a2_97878))); }))}; call(G.ease25_5051, undefined, t250106, uint32_t(1)); });
}
// function 158184
Value w18557(const Call& c) { (void)c;   const Value on13_98198 = c.fn->held_()[0];  Value p2_98224 = c[0]; 
(void)({ const Value t251079 = p2_98224; ({ const Value t251080[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15335), Value(0.0)}; invoke(t251079, NM(108), SITE(164794), t251080, uint32_t(6)); }); });
if (less(on13_98198, Value(0.02), 1)) {
(void)({ const Value t251081 = p2_98224; ({ const Value t251082[] = {on13_98198, Value(function(w18558, "", 1, {}, 2))}; invoke(t251081, NM(964), SITE(164795), t251082, uint32_t(2)); }); });
}
return undefined;
}
// lines2 158494
Value w18600(const Call& c) { Globals& G = *now_; (void)c;     Value p_98444 = c[0]; Value a2_98445 = c[1]; Value y_98446 = c[2]; Value w_98447 = c[3]; Value n3_98448 = c[4]; Value t251483 = c[5]; if (t251483.undef()) t251483 = TX(15761); Value c2_98449 = t251483; 
{ double i_98450 = 0.0;
for (; less(Value(i_98450), n3_98448, 0); (i_98450 = (i_98450 + 1.0))) {
(void)({ const Value t251485 = p_98444; ({ const Value t251486[] = {a2_98445, Value((num(y_98446) - (i_98450 * 0.0095))), Value((num(w_98447) * (({ double t251488 = i_98450; (t251488 == (num(n3_98448) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t251487[] = {Value(i_98450), Value(double(i32((num(a2_98445) * 99.0)) | i32(0.0)))}; call(G.hash_29, undefined, t251487, uint32_t(2)); }))))))), Value(0.0034), c2_98449, Value(0.0)}; invoke(t251485, NM(108), SITE(164992), t251486, uint32_t(6)); }); });
} }
return undefined;
}
// over 158596
Value w18610(const Call& c) { Globals& G = *now_; (void)c;   const double V3_98474 = num(c.fn->held_()[0]);  Value p_98495 = c[0]; Value t_98496 = c[1]; 
double g_98497 = (0.35 + (0.65 * num(({ const Value t251651[] = {Value((0.5 + (0.5 * num(({ const Value t251652[] = {Value(((num(t_98496) * 6.2) - 1.2))}; call(G.sin9_5100, undefined, t251652, uint32_t(1)); }))))), Value(1.0), ({ const Value t251653[] = {t_98496, Value(8.0), Value(8.55)}; call(G.st3_5052, undefined, t251653, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251651, uint32_t(3)); }))));
(void)({ const Value t251654 = p_98495; ({ const Value t251655[] = {Value((V3_98474 + 0.03)), Value(1.21), Value(0.055), glue({TX(15790), Value(g_98497), TX(76)}), Value(0.0)}; invoke(t251654, NM(94), SITE(165069), t251655, uint32_t(5)); }); });
(void)({ const Value t251656 = p_98495; ({ const Value t251657[] = {Value((V3_98474 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_98497))}; invoke(t251656, NM(288), SITE(165070), t251657, uint32_t(5)); }); });
(void)({ const Value t251658 = p_98495; ({ const Value t251659[] = {Value(V3_98474), Value(0.74), Value(0.07), Value(0.36), TX(15791), Value(0.0)}; invoke(t251658, NM(108), SITE(165071), t251659, uint32_t(6)); }); });
(void)({ const Value t251660 = p_98495; ({ const Value t251661[] = {Value(V3_98474), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t251660, NM(288), SITE(165072), t251661, uint32_t(5)); }); });
for (Walk t251662(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t251662.next();) { const Value t251663 = listOf(t251662.now()); Value a2_98498 = element(t251663, 0.0); Value b_98499 = element(t251663, 1.0);
{
double u_98500 = ((num(t_98496) - num(a2_98498)) / 1.5);
if (((u_98500 > 0.0) && (u_98500 < 1.0))) {
{
Value x_98501 = (less(b_98499, Value(0.0), 1) ? ({ const Value t251664[] = {Value((-3.0)), Value(14.0), Value(u_98500)}; call(G.mix38_5097, undefined, t251664, uint32_t(3)); }) : ({ const Value t251665[] = {Value(14.0), Value((-3.0)), Value(u_98500)}; call(G.mix38_5097, undefined, t251665, uint32_t(3)); }));
double z_98502 = (1.0 - num(({ const Value t251666[] = {Value((((num(add(x_98501, Value((num(b_98499) * 2.2)))) - V3_98474) + 0.7) / 0.6))}; call(G.clamp50_5096, undefined, t251666, uint32_t(1)); })));
(void)({ const Value t251667 = p_98495; ({ const Value t251668[] = {add(x_98501, Value((num(b_98499) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_98502)), Value(1.0)}; invoke(t251667, NM(288), SITE(165073), t251668, uint32_t(6)); }); });
(void)({ const Value t251669 = p_98495; ({ const Value t251670[] = {add(x_98501, Value((num(b_98499) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_98502))}; invoke(t251669, NM(288), SITE(165074), t251670, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// back 158807
Value w18646(const Call& c) { Globals& G = *now_; (void)c;     Value p_98569 = c[0]; Value w_98570 = c[1]; Value h4_98571 = c[2]; 
return ({ const Value t251859[] = {p_98569, w_98570, h4_98571, made(SHAPE(2579), {listed({listed({Value(2.0), Value(2.9)})})})}; call(G.fore_5119, undefined, t251859, uint32_t(4)); });
}
// phood 158976
Value w18672(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98649 = c[0]; 
return made(SHAPE(2578), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5120, listed({listed({Value(0.3), TX(1134), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1134), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1122), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(699), Value((-13.0)), Value(0.6)})}), Value(function(w18673, "back", 3, {}, 2)), Value(function(w18674, "live", 2, {}, 2))});
}
// put 159626
Value w18785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98925 = c[0]; 
(void)({ const Value t252894 = get(self, NM(212), SITE(165539)); ({ const Value t252895[] = {TX(4460), get(d_98925, NM(60), SITE(165540))}; invoke(t252894, NM(2249), SITE(165541), t252895, uint32_t(2)); }); });
if (({ Value t252899 = ({ Value t252897; t252897 = ({ const Value t252898 = get(self, NM(766), SITE(165542)); if (t252898.none()) goto L252896; get(t252898, NM(179), SITE(165543)); }); L252896: t252897; }); equal(t252899, get(d_98925, NM(179), SITE(165544))); })) {
return undefined;
}
Value E2_98926 = ({ const Value t252904 = ({ const Value t252900 = G.SHOW2_5129; const Value t252901 = element(t252900, ({ const Value t252902[] = {d_98925}; call(G.pick5_5130, undefined, t252902, uint32_t(1)); })); ({ const Value t252903[] = {d_98925}; call(t252901, t252900, t252903, uint32_t(1)); }); }); set(self, NM(405), t252904, SITE(165545)); t252904; }); Value P14_98927 = made(SHAPE(2601), {add(get(E2_98926, NM(65), SITE(165546)), Value(0.5)), ({ const Value t252906 = ({ const Value t252905 = get(E2_98926, NM(2017), SITE(165547)); truthy(t252905) ? t252905 : Value(array()); }); ({ const Value t252907[] = {Value(function(w18786, "", 1, {}, 2))}; invoke(t252906, NM(41), SITE(165548), t252907, uint32_t(1)); }); }), ({ const Value t252908 = get(E2_98926, NM(527), SITE(165549)); truthy(t252908) ? t252908 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t252909 = get(E2_98926, NM(889), SITE(165550)); truthy(t252909) ? t252909 : TX(2726); })})})});
(void)({ const Value t252914 = ({ Arr* t252910 = array(1); spread(t252910, ({ const Value t252911[] = {({ const Value t252912 = get(P14_98927, NM(2017), SITE(165551)); ({ const Value t252913[] = {Value(function(w18787, "", 1, {}, 2))}; invoke(t252912, NM(41), SITE(165552), t252913, uint32_t(1)); }); })}; construct(global(NM(433), SITE(165553)), t252911, uint32_t(1)); })); Value{t252910}; }); set(self, NM(1821), t252914, SITE(165554)); t252914; });
(void)({ const Value t252915 = self; ({ const Value t252916[] = {d_98925, P14_98927, Value(true)}; invoke(t252915, NM(1169), SITE(165555), t252916, uint32_t(3)); }); });
return undefined;
}
// pic 159695
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value g_98977 = c[0]; 
return glue({TX(15970), get(g_98977, NM(92), SITE(165677)), TX(13474), (truthy(get(g_98977, NM(1484), SITE(165680))) ? glue({TX(15971), ({ const Value t253005[] = {get(g_98977, NM(1484), SITE(165678))}; call(G.idOf_1127, undefined, t253005, uint32_t(1)); }), TX(15972)}) : glue({TX(15973), ({ const Value t253006 = get(g_98977, NM(1002), SITE(165679)); !t253006.none() ? t253006 : Value(0.0); }), TX(15972)})), TX(15974)});
}
// function 159993
Value w18850(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_99043 = c.fn->held_()[0];   
if (({ Value t253421 = get(self, NM(81), SITE(166098)); equal(t253421, get(own8_99043, NM(1), SITE(166099))); })) {
{
(void)({ const Value t253422 = self; invoke(t253422, NM(2006), SITE(166100), nullptr, uint32_t(0)); });
(void)({ const Value t253423 = self; ({ const Value t253424[] = {listed({TX(2752), get(own8_99043, NM(1), SITE(166101))})}; invoke(t253423, NM(902), SITE(166102), t253424, uint32_t(1)); }); });
}
}
return undefined;
}
// thumbs 160271
Value w18940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99243 = c[0]; Value c2_99244 = c[1]; Value shift_99245 = c[2]; 
double L2_99246 = (truthy(get(c2_99244, NM(37), SITE(166806))) ? 47.0 : 3.0); double R3_99247 = (truthy(get(c2_99244, NM(37), SITE(166807))) ? 3.0 : 47.0); Value on13_99248 = element(made(SHAPE(2624), {listed({TX(1423)}), listed({TX(562), TX(1346)}), listed({TX(1346), TX(2419)}), (truthy(shift_99245) ? listed({TX(562), TX(4558)}) : listed({TX(562)}))}), n3_99243); Value up6_99249 = (truthy(({ const Value t254085 = shift_99245; !truthy(t254085) ? t254085 : Value(!truthy(get(c2_99244, NM(183), SITE(166808)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_99250 = (truthy(shift_99245) ? (truthy(get(c2_99244, NM(183), SITE(166809))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_99251 = Value(function(w18941, "box10", 4, {on13_99248}, 2));
return glue({TX(16149), ({ const Value t254086[] = {Value(L2_99246), listed({Value(3.0), Value(10.0)}), TX(1423), (equal(n3_99243, TX(13536)) ? TX(4575) : TX(26))}; call(box10_99251, undefined, t254086, uint32_t(4)); }), (truthy(shift_99245) ? ({ const Value t254087[] = {Value(L2_99246), up6_99249, TX(4558), TX(4436)}; call(box10_99251, undefined, t254087, uint32_t(4)); }) : TX(26)), ({ const Value t254088[] = {Value(L2_99246), br_99250, TX(562), TX(4766)}; call(box10_99251, undefined, t254088, uint32_t(4)); }), ({ const Value t254089[] = {Value(R3_99247), listed({Value(3.0), Value(10.0)}), TX(1734), TX(26)}; call(box10_99251, undefined, t254089, uint32_t(4)); }), ({ const Value t254090[] = {Value(R3_99247), listed({Value(16.0), Value(34.0)}), TX(1346), TX(4592)}; call(box10_99251, undefined, t254090, uint32_t(4)); }), TX(4502)});
}
// function 161650
Value w19147(const Call& c) { Globals& G = *now_; (void)c;     Value d_99501 = c[0]; 
return glue({TX(16394), get(d_99501, NM(1), SITE(167950)), TX(4476), (truthy(get(d_99501, NM(919), SITE(167951))) ? TX(2376) : TX(26)), TX(16060), ({ const Value t255247[] = {get(d_99501, NM(18), SITE(167952))}; call(G.esc_5316, undefined, t255247, uint32_t(1)); }), TX(13843), (truthy(get(d_99501, NM(3352), SITE(167960))) ? ({ const Value t255248[] = {({ const Value t255253 = ({ Value t255250; t255250 = ({ const Value t255252 = ({ const Value t255251[] = {get(d_99501, NM(3352), SITE(167953))}; call(G.summary2_5135, undefined, t255251, uint32_t(1)); }); if (t255252.none()) goto L255249; get(t255252, NM(204), SITE(167954)); }); L255249: t255250; }); truthy(t255253) ? t255253 : TX(26); })}; call(G.esc_5316, undefined, t255248, uint32_t(1)); }) : (truthy(get(d_99501, NM(919), SITE(167959))) ? TX(16395) : add(TX(16396), (truthy(get(d_99501, NM(6), SITE(167958))) ? ({ const Value t255255 = ({ const Value t255254[] = {get(d_99501, NM(6), SITE(167955))}; construct(global(NM(491), SITE(167956)), t255254, uint32_t(1)); }); ({ const Value t255256[] = {TX(1597), made(SHAPE(2632), {TX(16397), TX(16398)})}; invoke(t255255, NM(3849), SITE(167957), t255256, uint32_t(2)); }); }) : TX(14117))))), TX(16077)});
}
// level 161654
Value w19148(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16399), ({ const Value t255259 = ({ const Value t255257 = G.LEVELS3_3784; ({ const Value t255258[] = {Value(function(w19149, "", 2, {}, 2))}; invoke(t255257, NM(41), SITE(167961), t255258, uint32_t(1)); }); }); ({ const Value t255260[] = {TX(26)}; invoke(t255259, NM(42), SITE(167962), t255260, uint32_t(1)); }); }), TX(4426), (truthy(lengthOf(({ const Value t255262[] = {get(G.S36_5175, NM(401), SITE(167966)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.changed_3785, undefined, t255262, uint32_t(2)); }), SITE(167967))) ? glue({TX(16400), get(G.S36_5175, NM(401), SITE(167963)), TX(16401), get(({ Value t255261 = G.LEVELS3_3784; element(t255261, get(G.S36_5175, NM(401), SITE(167964))); }), NM(18), SITE(167965)), TX(16402)}) : TX(26)), TX(16403)});
}
// function 161711
Value w19184(const Call& c) { (void)c;     const Value t255522 = listOf(c[0]); Value n3_99560 = element(t255522, 0.0); Value i_99561 = element(t255522, 1.0); 
return glue({TX(4432), n3_99560, TX(4435), ({ const Value t255529 = ({ const Value t255527 = ({ const Value t255525 = ({ const Value t255523 = listed({listed({TX(4547), i_99561, TX(1362)}), listed({TX(4548), i_99561, TX(4436)}), listed({TX(4545), add(i_99561, Value(1.0)), TX(1362)}), listed({TX(4546), add(i_99561, Value(1.0)), TX(4436)})}); ({ const Value t255524[] = {Value(function(w19185, "", 1, {}, 2))}; invoke(t255523, NM(41), SITE(168236), t255524, uint32_t(1)); }); }); ({ const Value t255526[] = {Value(function(w19186, "", 1, {}, 2))}; invoke(t255525, NM(4), SITE(168237), t255526, uint32_t(1)); }); }); ({ const Value t255528[] = {Value(function(w19187, "", 1, {}, 2))}; invoke(t255527, NM(41), SITE(168238), t255528, uint32_t(1)); }); }); ({ const Value t255530[] = {TX(2701)}; invoke(t255529, NM(42), SITE(168239), t255530, uint32_t(1)); }); }), TX(4438)});
}
// function 161785
Value w19207(const Call& c) { Globals& G = *now_; (void)c;     Value k_99591 = c[0]; 
return ({ const Value t255626 = ({ const Value t255623 = G.SKYSET_5337; ({ const Value t255624[] = {k_99591}; invoke(t255623, NM(249), SITE(168289), t255624, uint32_t(1)); }); }); truthy(t255626) ? t255626 : Value(({ Value t255625 = element(get(G.tour_5348, NM(162), SITE(168290)), k_99591); equal(t255625, element(G.TOUR_4279, k_99591)); })); });
}
// function 161788
Value w19220(const Call& c) { Globals& G = *now_; (void)c;     Value k_99599 = c[0]; 
return Value(({ Value t255672 = element(get(G.S36_5175, NM(2254), SITE(168351)), k_99599); equal(t255672, element(G.CONTROLS_5173, k_99599)); }));
}
// inMenu 162309
Value w19297(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256086 = ({ const Value t256085 = ({ const bool t256084 = !truthy(get(G.S36_5175, NM(2230), SITE(168705))); t256084 ? Value(t256084) : call(G.away2_5347, undefined, nullptr, uint32_t(0)); }); truthy(t256085) ? t256085 : Value(!!truthy(G.sheet8_5305)); }); truthy(t256086) ? t256086 : call(G.open8_5357, undefined, nullptr, uint32_t(0)); });
}
// function 163080
Value w19377(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256358 = get(G.S36_5175, NM(2230), SITE(168968)); !truthy(t256358) ? t256358 : ({ const Value t256357 = G.host3_5156; invoke(t256357, NM(1439), SITE(168969), nullptr, uint32_t(0)); }); });
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f20, "draw.js:70 cell3"},
{(const void*)f217, "alpsview.js:172 r"},
{(const void*)f240, "germanyland.js:84 sun"},
{(const void*)f336, "road.js:31 idOf3"},
{(const void*)f340, "road.js:34 levelOf2"},
{(const void*)f366, "road.js:53 headingAt"},
{(const void*)f472, "massif.js:7 r"},
{(const void*)w523, "figure.js:191 can"},
{(const void*)w575, "figure.js:197 ticket"},
{(const void*)f609, "fauna.js:101 limb2"},
{(const void*)f713, "roadyard.js:32 drive2"},
{(const void*)f837, "restplace.js:70 house"}, {(const void*)w837, "restplace.js:70 house"},
{(const void*)w933, "stationlocal.js:99 n"},
{(const void*)g949, "stationlocal.js:111 function"}, {(const void*)w949, "stationlocal.js:111 function"},
{(const void*)w990, "stationlocal.js:131 function"},
{(const void*)g1087, "stationwild.js:28 function"}, {(const void*)w1087, "stationwild.js:28 function"},
{(const void*)w1106, "stationwild.js:33 function"},
{(const void*)w1110, "stationwild.js:39 function"},
{(const void*)w1126, "stationwild.js:44 function"},
{(const void*)g1133, "stationwild.js:50 function"}, {(const void*)w1133, "stationwild.js:50 function"},
{(const void*)g1137, "stationwild.js:53 function"}, {(const void*)w1137, "stationwild.js:53 function"},
{(const void*)w1149, "stationwild.js:55 function"},
{(const void*)g1176, "stationwild.js:61 function"}, {(const void*)w1176, "stationwild.js:61 function"},
{(const void*)g1277, "stationmoonrest.js:9 lob"}, {(const void*)w1277, "stationmoonrest.js:9 lob"},
{(const void*)g1283, "stationmoonrest.js:15 function"}, {(const void*)w1283, "stationmoonrest.js:15 function"},
{(const void*)f1567, "carart.js:1295 parts2"},
{(const void*)w1630, "carart.js:1416 function"},
{(const void*)f1734, "shopwrecks.js:46 blown"}, {(const void*)w1734, "shopwrecks.js:46 blown"},
{(const void*)w1738, "outside.js:17 function"},
{(const void*)f1740, "roadcut.js:12 Y02"},
{(const void*)f1929, "roadview.js:215 top2"},
{(const void*)w1987, "roadview.js:397 function"},
{(const void*)w2022, "roadview.js:437 function"},
{(const void*)w2169, "roadview.js:167 function"},
{(const void*)f2170, "roadview.js:167 frost"}, {(const void*)w2170, "roadview.js:167 frost"},
{(const void*)f2171, "roadview.js:167 dry6"}, {(const void*)w2171, "roadview.js:167 dry6"},
{(const void*)f2205, "roadview.js:260 blocked"}, {(const void*)w2205, "roadview.js:260 blocked"},
{(const void*)w2256, "roadview.js:676 tone"},
{(const void*)w2263, "roadview.js:735 function"},
{(const void*)f2324, "nevadaview.js:76 r"},
{(const void*)f2345, "nevadaview.js:115 path4"},
{(const void*)f2406, "nevadaland.js:86 dim10"},
{(const void*)f2758, "africaplaces.js:42 d"},
{(const void*)w2852, "floridaview.js:343 function"},
{(const void*)f3079, "mooncity.js:179 y"},
{(const void*)f3084, "mooncity.js:181 ripples"},
{(const void*)f3106, "mooncity.js:203 pave"},
{(const void*)f3293, "japankit.js:141 lo"},
{(const void*)w3338, "japantokyo.js:57 function"},
{(const void*)w3340, "japantokyo.js:61 function"},
{(const void*)w3351, "japantokyo.js:96 function"},
{(const void*)w3389, "japantokyo.js:160 function"},
{(const void*)w3589, "coarse.js:40 function"},
{(const void*)w3641, "portal.js:37 function"},
{(const void*)f3692, "fans.js:19 y"},
{(const void*)w3713, "sites.js:158 function"},
{(const void*)w3739, "mend.js:22 function"},
{(const void*)f3742, "mend.js:24 t"},
{(const void*)w3890, "form3.js:179 function"},
{(const void*)w3897, "houses.js:13 function"},
{(const void*)w3909, "houses.js:23 sheet"},
{(const void*)f3927, "houses.js:42 build5"},
{(const void*)w3954, "meet.js:10 lanes"},
{(const void*)w3967, "meet.js:42 function"},
{(const void*)f4117, "skin.js:28 fade"},
{(const void*)w4141, "solid.js:11 function"},
{(const void*)w4220, "solid.js:70 f3"},
{(const void*)w4223, "solid.js:70 f3"},
{(const void*)w4263, "solid.js:103 function"},
{(const void*)w4449, "crash.js:129 function"},
{(const void*)w4458, "crash.js:137 function"},
{(const void*)w4472, "order.js:11 function"},
{(const void*)w4541, "builder.js:66 function"},
{(const void*)w4616, "builder.js:51 function"},
{(const void*)f4780, "career.js:693 pairOff"},
{(const void*)f4989, "shopunder.js:24 boots"},
{(const void*)w4993, "shopunder.js:28 function"},
{(const void*)w5101, "shopdrive.js:32 function"},
{(const void*)w5129, "shopdrive.js:47 function"},
{(const void*)w5132, "shopdrive.js:47 function"},
{(const void*)f5152, "shophome.js:53 at14"},
{(const void*)f5198, "shophome.js:106 idle3"}, {(const void*)w5198, "shophome.js:106 idle3"},
{(const void*)w5201, "shophome.js:109 function"},
{(const void*)w5241, "shopshed.js:134 shedStar"},
{(const void*)w5349, "shopshed.js:263 function"},
{(const void*)w5376, "shopshed.js:285 at"},
{(const void*)f5455, "shopacts.js:61 hoisting"},
{(const void*)w5538, "shopdeal.js:9 function"},
{(const void*)w5578, "shopdeal.js:113 function"},
{(const void*)f5593, "shopbig.js:23 dx"},
{(const void*)w5767, "report.js:40 line"},
{(const void*)w5816, "roadshape.js:77 soilOf"},
{(const void*)w5819, "motion.js:14 streak"},
{(const void*)w5948, "draw.js:196 function"},
{(const void*)w6014, "dials2.js:82 live"},
{(const void*)w6099, "dials2.js:316 function"},
{(const void*)w6181, "dials.js:63 line"},
{(const void*)w6275, "dials.js:267 back"},
{(const void*)w6309, "dials.js:335 pos"},
{(const void*)w6451, "germanykit.js:41 run"},
{(const void*)w6631, "germanydom.js:56 function"},
{(const void*)w6676, "alpsview.js:42 hospice"},
{(const void*)w6709, "alpsview.js:79 function"},
{(const void*)w6740, "alpsview.js:141 cattledrive"},
{(const void*)w6815, "germanysights.js:99 function"},
{(const void*)w6861, "germanyland.js:11 share"},
{(const void*)w6920, "germanyland.js:153 r"},
{(const void*)w6963, "germanylittles.js:7 umbrella"},
{(const void*)w6985, "germanylittles.js:50 beergarden"},
{(const void*)f7009, "germanylittles.js:91 pt"},
{(const void*)w7039, "europe.js:24 scots"},
{(const void*)w7112, "roadhorn.js:26 yard"},
{(const void*)w7117, "roadhorn.js:56 ask"},
{(const void*)w7157, "roadfast.js:50 function"},
{(const void*)w7261, "roadroom.js:53 function"},
{(const void*)w7293, "roadhand.js:63 late"},
{(const void*)w7300, "roadhand.js:78 function"},
{(const void*)w7307, "roadhand.js:122 function"},
{(const void*)w7475, "figure.js:125 gunup"},
{(const void*)w7541, "roadbeasts.js:33 reach"},
{(const void*)w7544, "roadbeasts.js:41 eye"},
{(const void*)w7634, "stationroom.js:23 locked"},
{(const void*)w7684, "roadstop.js:111 step"},
{(const void*)w7731, "restplace.js:15 function"},
{(const void*)g7820, "stationplays.js:83 function"}, {(const void*)w7820, "stationplays.js:83 function"},
{(const void*)g7888, "stationplays.js:122 function"}, {(const void*)w7888, "stationplays.js:122 function"},
{(const void*)w7927, "stationlife.js:72 me"},
{(const void*)w7947, "stationlife.js:101 function"},
{(const void*)w7952, "stationlife.js:105 x"},
{(const void*)w8045, "stationlife.js:210 function"},
{(const void*)w8421, "roadage.js:85 function"},
{(const void*)w8493, "cloudpaint.js:77 bank2"},
{(const void*)w8544, "skylight.js:14 DOM7"},
{(const void*)w8913, "shopwrecks.js:110 function"},
{(const void*)f9128, "alpssights.js:92 ink"},
{(const void*)w9155, "alpsvillage.js:16 function"},
{(const void*)w9186, "alpsvillage.js:79 behind2"},
{(const void*)w9210, "alpsland.js:20 strip"},
{(const void*)w9233, "alpsland.js:61 function"},
{(const void*)w9418, "nevadaview.js:200 planes"},
{(const void*)w9531, "nevadaland.js:23 function"},
{(const void*)w9557, "nevadaland.js:98 lightLine"},
{(const void*)w9559, "nevadaland.js:99 floors"},
{(const void*)w9645, "nevadasights.js:10 hidden"},
{(const void*)w9694, "nevadasights.js:68 castlepark"},
{(const void*)w9704, "nevadasights.js:81 megachurch"},
{(const void*)w9776, "nevadasights.js:161 farmhouse"},
{(const void*)w9829, "nevadalittles.js:63 function"},
{(const void*)w9839, "nevadalittles.js:78 showgirls"},
{(const void*)f9955, "nevadacity.js:51 c0"},
{(const void*)w10182, "africalittles.js:83 tailor"},
{(const void*)w10234, "africaview.js:35 function"},
{(const void*)w10284, "africaview.js:104 shoreline"},
{(const void*)w10475, "asiaview.js:233 buddha"},
{(const void*)w10481, "asiaview.js:250 function"},
{(const void*)w10531, "asiaview.js:336 ricedry"},
{(const void*)w10640, "asiaplaces.js:203 tinlake"},
{(const void*)w10784, "africaplaces.js:209 caravan"},
{(const void*)w10871, "africa.js:216 function"},
{(const void*)w10999, "floridaview.js:15 walk"},
{(const void*)f11085, "floridaview.js:196 r"},
{(const void*)w11132, "floridaview.js:250 keydeer"},
{(const void*)w11144, "floridaview.js:263 turtlelog"},
{(const void*)w11155, "floridaview.js:276 fruitstand"},
{(const void*)w11209, "floridaplaces.js:38 slough"},
{(const void*)w11215, "floridaplaces.js:89 person2"},
{(const void*)w11354, "floridaplaces.js:282 ghostwalk"},
{(const void*)w11384, "floridacity.js:25 at"},
{(const void*)w11405, "florida.js:7 N32"},
{(const void*)w11424, "florida.js:50 species"},
{(const void*)w11480, "moonlock.js:28 function"},
{(const void*)w11516, "moonstamp.js:16 box"},
{(const void*)w11520, "moonstamp.js:21 round"},
{(const void*)f11539, "moonstamp.js:60 R3"},
{(const void*)w11582, "moontown.js:42 sport"},
{(const void*)w11598, "moontown.js:57 goal"},
{(const void*)w11621, "moontown.js:82 tea"},
{(const void*)w11657, "mooncity.js:5 hx5"},
{(const void*)w11673, "mooncity.js:16 domePlace"},
{(const void*)w11691, "mooncity.js:89 FOUNTAIN"},
{(const void*)w11708, "mooncity.js:127 a"},
{(const void*)w11754, "moonlockview.js:24 pumps"},
{(const void*)w11860, "dreamview.js:15 function"},
{(const void*)f11889, "dreamview.js:117 q2"},
{(const void*)w12006, "japankit.js:99 susuki"},
{(const void*)w12096, "japansights.js:11 goes"},
{(const void*)f12103, "japansights.js:26 pick7"},
{(const void*)w12173, "japanplaces.js:79 footbath"},
{(const void*)w12273, "japanlittles.js:98 potplants"},
{(const void*)w12322, "japanlittles.js:148 shovellers"},
{(const void*)w12350, "japanview.js:37 behind"},
{(const void*)f12513, "rails.js:80 nose"},
{(const void*)w12577, "sites.js:76 reeds"},
{(const void*)w12585, "sites.js:96 build"},
{(const void*)w12661, "moon.js:4 dim6"},
{(const void*)f12690, "moon.js:46 g"},
{(const void*)f12767, "moon.js:105 Q"},
{(const void*)w12887, "moon.js:174 constructor"},
{(const void*)w12937, "form3.js:9 span22"},
{(const void*)w13178, "scene.js:118 tube"},
{(const void*)w13198, "scene.js:144 function"},
{(const void*)w13215, "scene.js:152 function"},
{(const void*)f13290, "scene.js:252 u"}, {(const void*)w13290, "scene.js:252 u"},
{(const void*)w13299, "scene.js:272 row"},
{(const void*)w13403, "traffic.js:14 function"},
{(const void*)w13443, "traffic.js:124 lid"},
{(const void*)w13471, "traffic.js:178 nose"},
{(const void*)w13578, "traffic.js:360 first"},
{(const void*)w13654, "traffic.js:493 L2"},
{(const void*)w13673, "traffic.js:515 face"},
{(const void*)w13679, "traffic.js:535 arm"},
{(const void*)w13737, "traffic.js:637 face"},
{(const void*)w13761, "traffic.js:663 function"},
{(const void*)w13766, "traffic.js:667 back"},
{(const void*)w13802, "eight.js:104 rear"},
{(const void*)w13881, "young.js:22 dress5"},
{(const void*)w13909, "young.js:187 dash"},
{(const void*)f14110, "icons.js:597 mesh3"},
{(const void*)w14116, "icons.js:664 rear"},
{(const void*)w14320, "out.js:6 add9"},
{(const void*)w14350, "out.js:29 function"},
{(const void*)w14729, "clocks.js:222 function"},
{(const void*)w14734, "clocks.js:229 mark"},
{(const void*)w14735, "clocks.js:230 clock"},
{(const void*)w14893, "cars2.js:3 crank5"},
{(const void*)w14966, "heat.js:3 clamp17"},
{(const void*)w14989, "scene.js:87 function"},
{(const void*)w15056, "scene.js:287 busy"},
{(const void*)w15108, "scene.js:518 beam"},
{(const void*)w15149, "scene.js:633 function"},
{(const void*)w15160, "crash.js:9 hex10"},
{(const void*)w15222, "ride.js:38 wide"},
{(const void*)w15275, "strip.js:89 tree"},
{(const void*)w15277, "order.js:3 function"},
{(const void*)w15318, "names.js:6 called"},
{(const void*)w15333, "garage.js:36 end"},
{(const void*)w15407, "crowd.js:141 function"},
{(const void*)f15466, "crowd.js:271 G15"},
{(const void*)w15857, "surround.js:166 function"},
{(const void*)w15923, "surround.js:271 cools"},
{(const void*)w15978, "station.js:117 tune"},
{(const void*)w15987, "station.js:127 function"},
{(const void*)f16014, "station.js:162 G15"},
{(const void*)w16123, "announcer.js:73 reply"},
{(const void*)w16165, "stage.js:74 function"},
{(const void*)w16214, "venue.js:7 function"},
{(const void*)w16318, "roadaid.js:14 step"},
{(const void*)w16387, "tour.js:143 low"},
{(const void*)f16437, "hello.js:30 X"},
{(const void*)w16455, "pad.js:38 learn"},
{(const void*)w16526, "career.js:161 him"},
{(const void*)w16665, "career.js:458 text"},
{(const void*)w16804, "career.js:600 fits"},
{(const void*)w16882, "career.js:895 function"},
{(const void*)w16903, "career.js:927 function"},
{(const void*)w16965, "career.js:957 function"},
{(const void*)w16977, "career.js:965 function"},
{(const void*)w17001, "careerrun.js:7 function"},
{(const void*)w17056, "careerrun.js:111 quiet"},
{(const void*)w17120, "shopcar.js:6 set"},
{(const void*)w17130, "shopcar.js:33 function"},
{(const void*)w17150, "shopmarta.js:36 function"},
{(const void*)w17232, "shopunder.js:23 function"},
{(const void*)w17265, "shopollie.js:81 function"},
{(const void*)w17272, "shopollie.js:85 function"},
{(const void*)w17322, "shopollie.js:136 raised"},
{(const void*)w17425, "shopdrive.js:1 plan"},
{(const void*)w17448, "shopdrive.js:60 function"},
{(const void*)w17516, "shophome.js:85 function"},
{(const void*)w17528, "shophome.js:92 function"},
{(const void*)w17582, "shophome.js:136 function"},
{(const void*)w17583, "shophome.js:136 function"},
{(const void*)w17605, "shophome.js:146 function"},
{(const void*)w17667, "shopshed.js:85 function"},
{(const void*)w17696, "shopshed.js:112 shed"},
{(const void*)w17733, "shopshed.js:213 function"},
{(const void*)w17924, "shopvoice.js:51 has"},
{(const void*)w17940, "shopsound.js:18 function"},
{(const void*)w17969, "shopsound.js:45 play"},
{(const void*)w18001, "shop.js:33 function"},
{(const void*)w18004, "shop.js:38 fire4"},
{(const void*)w18026, "shop.js:58 tap"},
{(const void*)w18030, "shop.js:61 next"},
{(const void*)w18045, "shop.js:79 paint"},
{(const void*)w18092, "shopview.js:13 function"},
{(const void*)w18293, "firstplaces.js:86 lamps"},
{(const void*)w18418, "firstevening.js:154 function"},
{(const void*)w18464, "tin.js:7 st3"},
{(const void*)w18557, "lastweek.js:68 function"},
{(const void*)w18600, "weekcard.js:53 lines2"},
{(const void*)w18610, "weekcard.js:70 over"},
{(const void*)w18646, "weekcard.js:101 back"},
{(const void*)w18672, "weekcard.js:117 phood"},
{(const void*)w18785, "weekcard.js:193 put"},
{(const void*)w18801, "careerview.js:8 pic"},
{(const void*)w18850, "careerview.js:110 function"},
{(const void*)w18940, "careerview.js:215 thumbs"},
{(const void*)w19147, "main.js:303 function"},
{(const void*)w19148, "main.js:307 level"},
{(const void*)w19184, "main.js:333 function"},
{(const void*)w19207, "main.js:353 function"},
{(const void*)w19220, "main.js:353 function"},
{(const void*)w19297, "main.js:431 inMenu"},
{(const void*)w19377, "main.js:587 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
