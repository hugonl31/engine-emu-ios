#include "game.hpp"
// h4 9025
Value f18(double e_7675, Value seed2_7648, Value id_7649, Box* k_7668) { Globals& G = *now_; 
return ({ const Value t218[] = {seed2_7648, Value((990.0 + e_7675)), id_7649, k_7668->v}; call(G.hash_259, undefined, t218, uint32_t(4)); });
}
// function 9028
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7671 = num(c.fn->held_()[0]); const double a2_7670 = num(c.fn->held_()[1]);  Value i_7676 = c[0]; 
return ({ const Value t226 = ({ const Value t223 = ({ const Value t222 = ({ const Value t221 = ({ const Value t219 = G.HARD_283; ({ const Value t220[] = {get(i_7676, NM(57), SITE(139))}; invoke(t219, NM(58), SITE(140), t220, uint32_t(1)); }); }); truthy(t221) ? t221 : Value(equal(get(i_7676, NM(57), SITE(141)), TX(41))); }); truthy(t222) ? t222 : Value(equal(get(i_7676, NM(57), SITE(142)), TX(42))); }); !truthy(t223) ? t223 : Value(less(get(i_7676, NM(7), SITE(143)), Value((b_7671 + 320.0)), 0)); }); !truthy(t226) ? t226 : Value(less(({ Value t225 = get(i_7676, NM(7), SITE(144)); add(t225, ({ const Value t224 = get(i_7676, NM(59), SITE(145)); truthy(t224) ? t224 : Value(0.0); })); }), Value((a2_7670 - 320.0)), 1)); });
}
// trainAt 10203
Value f66(Value i_7969, Value time_7970) { Globals& G = *now_; 
Value k_7971 = ({ Value t656 = G.KINDS2_399; element(t656, get(i_7969, NM(115), SITE(526))); });
if (!truthy(k_7971)) {
return null;
}
Value r_7972 = Value(function(w67, "r", 1, {i_7969}, 2)); double v_7973 = ({ Value t659 = ({ Value t658 = element(get(k_7971, NM(187), SITE(527)), 0.0); add(t658, Value(({ Value t657 = element(get(k_7971, NM(187), SITE(528)), 1.0); (num(t657) * num(f67(Value(1.0), i_7969))); }))); }); (num(t659) * (less(f67(Value(2.0), i_7969), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7974 = ({ const Value t660 = k_7971; ({ const Value t661[] = {r_7972}; invoke(t660, NM(145), SITE(529), t661, uint32_t(1)); }); }); double dir_7975 = Jsign(v_7973); Value S37_7976 = ({ Value t664 = ({ Value t662 = get(k_7971, NM(188), SITE(530)); add(t662, Value((num(n3_7974) * num(get(k_7971, NM(189), SITE(531)))))); }); add(t664, Value((num(({ const Value t663 = get(k_7971, NM(190), SITE(532)); truthy(t663) ? t663 : Value(0.0); })) * std::fabs(v_7973)))); });
return made(SHAPE(13), {get(i_7969, NM(115), SITE(533)), ({ Value t667 = get(i_7969, NM(78), SITE(534)); add(t667, Value((dir_7975 * ({ double t666 = Jmod(num(add(Value(Jmod(({ double t665 = ((dir_7975 * num(time_7970)) * v_7973); (t665 + (num(f67(Value(3.0), i_7969)) * num(S37_7976))); }), num(S37_7976))), S37_7976)), num(S37_7976)); (t666 - (num(get(k_7971, NM(188), SITE(535))) / 2.0)); })))); }), Value(v_7973), Value(dir_7975), n3_7974, get(k_7971, NM(189), SITE(536)), Value((num(n3_7974) * num(get(k_7971, NM(189), SITE(537))))), get(k_7971, NM(188), SITE(538)), get(i_7969, NM(138), SITE(539))});
}
// glows 10895
Value f110(Value q2_8340, Value soft9_8329) { 
Value f4_8341 = get(q2_8340, NM(27), SITE(792));
return ({ const bool t1127 = (!equal(Value(kindOf(f4_8341)), TX(112)) && !!truthy(f4_8341)); !t1127 ? Value(t1127) : ({ const Value t1126 = get(f4_8341, NM(239), SITE(793)); truthy(t1126) ? t1126 : ({ const Value t1124 = soft9_8329; ({ const Value t1125[] = {f4_8341}; invoke(t1124, NM(58), SITE(794), t1125, uint32_t(1)); }); }); }); });
}
Value w110(const Call& c) { (void)c; const Value soft9_8329 = c.fn->held_()[0]; return Value(f110(c[0], soft9_8329)); }
// function 11007
Value w128(const Call& c) { (void)c;   const Value t_8433 = c.fn->held_()[0]; const Value o_8429 = c.fn->held_()[1]; const Value m3_8430 = c.fn->held_()[2]; const Value q2_8431 = c.fn->held_()[3]; const Value z_8432 = c.fn->held_()[4];  Value i_8434 = c[0]; 
return Value(({ double t1267 = ({ double t1265 = ({ double t1262 = ({ double t1259 = Jpow((1.0 - num(t_8433)), 3.0); (t1259 * num(element(o_8429, i_8434))); }); (t1262 + ({ double t1261 = ({ double t1260 = (3.0 * num(t_8433)); (t1260 * Jpow((1.0 - num(t_8433)), 2.0)); }); (t1261 * num(element(m3_8430, i_8434))); })); }); (t1265 + ({ double t1264 = ({ double t1263 = ((3.0 * num(t_8433)) * num(t_8433)); (t1263 * (1.0 - num(t_8433))); }); (t1264 * num(element(q2_8431, i_8434))); })); }); (t1267 + ({ double t1266 = Jpow(num(t_8433), 3.0); (t1266 * num(element(z_8432, i_8434))); })); }));
}
// text 11345
Value w169(const Call& c) { (void)c;   const double m3_8498 = num(c.fn->held_()[0]); const Value c2_8493 = c.fn->held_()[1]; const Value K_8490 = c.fn->held_()[2]; const Value css12_8494 = c.fn->held_()[3]; const Value mixc17_8495 = c.fn->held_()[4]; const Value L3_8496 = c.fn->held_()[5]; const Value X_8504 = c.fn->held_()[6]; const Value Y_8505 = c.fn->held_()[7]; const Value x_8500 = c.fn->held_()[8]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8499 = c.fn->held_()[10]; const double y_8501 = num(c.fn->held_()[11]);  Value t_8702 = c[0]; Value a2_8703 = c[1]; Value b_8704 = c[2]; Value size2_8705 = c[3]; Value t1674 = c[4]; if (t1674.undef()) t1674 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8706 = t1674; Value t1675 = c[5]; if (t1675.undef()) t1675 = TX(11); Value align_8707 = t1675; Value t1676 = c[6]; if (t1676.undef()) t1676 = Value(1.0); Value al_8708 = t1676; 
double px3_8709 = (num(size2_8705) * m3_8498);
if ((px3_8709 < 5.0)) {
return undefined;
}
(void)({ const Value t1677 = c2_8493; invoke(t1677, NM(35), SITE(1075), nullptr, uint32_t(0)); });
(void)({ const Value t1680 = ({ const Value t1678 = K_8490; ({ const Value t1679[] = {Value(px3_8709), Value(700.0)}; invoke(t1678, NM(311), SITE(1076), t1679, uint32_t(2)); }); }); set(c2_8493, NM(26), t1680, SITE(1077)); t1680; });
(void)({ const Value t1681 = align_8707; set(c2_8493, NM(31), t1681, SITE(1078)); t1681; });
(void)({ const Value t1684 = ({ const Value t1682[] = {({ const Value t1683[] = {q2_8706, get(L3_8496, NM(79), SITE(1079)), Value((0.25 * num(get(L3_8496, NM(223), SITE(1080)))))}; call(mixc17_8495, undefined, t1683, uint32_t(3)); }), al_8708}; call(css12_8494, undefined, t1682, uint32_t(2)); }); set(c2_8493, NM(27), t1684, SITE(1081)); t1684; });
(void)({ const Value t1685 = c2_8493; ({ const Value t1686[] = {t_8702, f140(a2_8703, x_8500, ox_8510, m3_8498, dir_8499), Value(f141(b_8704, y_8501, m3_8498))}; invoke(t1685, NM(33), SITE(1082), t1686, uint32_t(3)); }); });
(void)({ const Value t1687 = c2_8493; invoke(t1687, NM(40), SITE(1083), nullptr, uint32_t(0)); });
return undefined;
}
// lane 12075
Value f185(Value K_8854) { Globals& G = *now_; 
if (truthy(get(K_8854, NM(345), SITE(1330)))) {
return get(K_8854, NM(345), SITE(1331));
}
const Value t2021 = K_8854; needObject(t2021); Value sky2_8855 = get(t2021, NM(346), SITE(1332)); Value here3_8856 = get(t2021, NM(150), SITE(1333)); Value L3_8857 = get(t2021, NM(191), SITE(1334)); Value box10_8858 = get(t2021, NM(112), SITE(1335)); Value right_8859 = get(t2021, NM(326), SITE(1336)); Value f3_8860 = get(t2021, NM(201), SITE(1337)); Value view10_8861 = get(t2021, NM(347), SITE(1338)); Value sunEl_8862 = get(t2021, NM(348), SITE(1339)); double w_8863 = (num(right_8859) - num(get(box10_8858, NM(7), SITE(1340)))); Value s2_8865 = ({ Value t2024 = get(sky2_8855, NM(291), SITE(1341)); f186(t2024, (0.8 * num(({ const Value t2022[] = {Value(({ Value t2023 = get(get(sky2_8855, NM(291), SITE(1342)), NM(349), SITE(1343)); (num(t2023) / G.RAD_518); })), Value((-0.6)), Value(1.0)}; call(G.ease_258, undefined, t2022, uint32_t(3)); }))), view10_8861, box10_8858, w_8863, f3_8860, K_8854, here3_8856); }); Value m3_8866 = ({ Value t2028 = get(sky2_8855, NM(350), SITE(1344)); f186(t2028, ({ double t2027 = ({ Value t2025 = get(get(sky2_8855, NM(350), SITE(1345)), NM(224), SITE(1346)); (num(t2025) * num(get(L3_8857, NM(351), SITE(1347)))); }); (t2027 * num(({ const Value t2026[] = {get(get(sky2_8855, NM(350), SITE(1348)), NM(349), SITE(1349)), Value(0.0), Value(0.06)}; call(G.ease_258, undefined, t2026, uint32_t(3)); }))); }), view10_8861, box10_8858, w_8863, f3_8860, K_8854, here3_8856); });
return ({ const Value t2029 = made(SHAPE(26), {s2_8865, m3_8866}); set(K_8854, NM(345), t2029, SITE(1350)); t2029; });
}
// function 12775
Value w212(const Call& c) { (void)c;   const Value c2_9143 = c.fn->held_()[0];  const Value t2611 = listOf(c[0]); Value x_9174 = element(t2611, 0.0); Value y_9175 = element(t2611, 1.0); Value e_9176 = c[1]; 
return ({ const Value t2612 = c2_9143; const Value t2613 = element(t2612, (truthy(e_9176) ? TX(116) : TX(117))); ({ const Value t2614[] = {x_9174, add(y_9175, Value(0.4))}; call(t2613, t2612, t2614, uint32_t(2)); }); });
}
// flag 14511
Value f249(Value K_9426, Value x_9427, Value y_9428, Value m3_9429, double h4_9430, Value seed2_9431) { Globals& G = *now_; 
const Value t3143 = K_9426; needObject(t3143); Value c2_9432 = get(t3143, NM(159), SITE(2050)); Value css12_9433 = get(t3143, NM(262), SITE(2051)); Value L3_9434 = get(t3143, NM(191), SITE(2052)); Value mixc17_9435 = get(t3143, NM(263), SITE(2053)); Value red_9436 = ({ const Value t3145 = ({ const Value t3144[] = {K_9426}; call(G.near2_681, undefined, t3144, uint32_t(1)); }); ({ const Value t3146[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t3145, undefined, t3146, uint32_t(1)); }); }); Value wh_9437 = ({ const Value t3148 = ({ const Value t3147[] = {K_9426}; call(G.near2_681, undefined, t3147, uint32_t(1)); }); ({ const Value t3149[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t3148, undefined, t3149, uint32_t(1)); }); }); double w_9438 = (1.5 * num(m3_9429)); Value t_9439 = add(Value((num(get(K_9426, NM(153), SITE(2054))) * 3.0)), seed2_9431);
(void)({ const Value t3150 = get(K_9426, NM(268), SITE(2055)); set(c2_9432, NM(178), t3150, SITE(2056)); t3150; });
(void)({ const double t3151 = Jmax(0.8, (0.07 * num(m3_9429))); set(c2_9432, NM(182), Value(t3151), SITE(2057)); t3151; });
(void)({ const Value t3152 = c2_9432; invoke(t3152, NM(179), SITE(2058), nullptr, uint32_t(0)); });
(void)({ const Value t3153 = c2_9432; ({ const Value t3154[] = {x_9427, y_9428}; invoke(t3153, NM(186), SITE(2059), t3154, uint32_t(2)); }); });
(void)({ const Value t3155 = c2_9432; ({ const Value t3156[] = {x_9427, Value((num(y_9428) - (h4_9430 * num(m3_9429))))}; invoke(t3155, NM(185), SITE(2060), t3156, uint32_t(2)); }); });
(void)({ const Value t3157 = c2_9432; invoke(t3157, NM(183), SITE(2061), nullptr, uint32_t(0)); });
double d_9440 = (-Jsign(num(({ const Value t3158 = get(get(K_9426, NM(150), SITE(2062)), NM(301), SITE(2063)); truthy(t3158) ? t3158 : Value(1.0); }))));
for (Walk t3159((equal(get(get(get(K_9426, NM(149), SITE(2064)), NM(79), SITE(2065)), NM(50), SITE(2066)), TX(36)) ? (truthy(Jmod(num(seed2_9431), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_9437}), listed({Value(0.5), Value(1.0), ({ const Value t3162 = ({ const Value t3161[] = {K_9426}; call(G.near2_681, undefined, t3161, uint32_t(1)); }); ({ const Value t3163[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t3162, undefined, t3163, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t3165 = ({ const Value t3164[] = {K_9426}; call(G.near2_681, undefined, t3164, uint32_t(1)); }); ({ const Value t3166[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t3165, undefined, t3166, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_9436}), listed({Value(0.67), Value(1.0), ({ const Value t3168 = ({ const Value t3167[] = {K_9426}; call(G.near2_681, undefined, t3167, uint32_t(1)); }); ({ const Value t3169[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t3168, undefined, t3169, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_9431), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_9436}), listed({Value(0.5), Value(1.0), wh_9437})}) : listed({listed({Value(0.0), Value(0.33), red_9436}), listed({Value(0.33), Value(0.67), wh_9437}), listed({Value(0.67), Value(1.0), red_9436})})))); t3159.next();) { const Value t3160 = listOf(t3159.now()); Value a2_9441 = element(t3160, 0.0); Value b_9442 = element(t3160, 1.0); Value col_9443 = element(t3160, 2.0);
{
(void)({ const Value t3170 = col_9443; set(c2_9432, NM(27), t3170, SITE(2067)); t3170; });
(void)({ const Value t3171 = c2_9432; invoke(t3171, NM(179), SITE(2068), nullptr, uint32_t(0)); });
double H6_9444 = (1.1 * num(m3_9429));
{ double e_9445 = 0.0;
for (; (e_9445 <= 6.0); (e_9445 = (e_9445 + 1.0))) {
(void)({ const Value t3173 = c2_9432; ({ const Value t3174[] = {add(x_9427, Value((((d_9440 * e_9445) / 6.0) * w_9438))), Value(({ double t3178 = ({ double t3177 = ({ double t3175 = (num(y_9428) - (h4_9430 * num(m3_9429))); (t3175 + (num(a2_9441) * H6_9444)); }); (t3177 + (({ double t3176 = ((std::sin((num(t_9439) - e_9445)) * 0.07) * num(m3_9429)); (t3176 * e_9445); }) / 3.0)); }); (t3178 + ((e_9445 * 0.04) * num(m3_9429))); }))}; invoke(t3173, NM(185), SITE(2069), t3174, uint32_t(2)); }); });
} }
{ double e_9446 = 6.0;
for (; (e_9446 >= 0.0); (e_9446 = (e_9446 - 1.0))) {
(void)({ const Value t3180 = c2_9432; ({ const Value t3181[] = {add(x_9427, Value((((d_9440 * e_9446) / 6.0) * w_9438))), Value(({ double t3185 = ({ double t3184 = ({ double t3182 = (num(y_9428) - (h4_9430 * num(m3_9429))); (t3182 + (num(b_9442) * H6_9444)); }); (t3184 + (({ double t3183 = ((std::sin((num(t_9439) - e_9446)) * 0.07) * num(m3_9429)); (t3183 * e_9446); }) / 3.0)); }); (t3185 + ((e_9446 * 0.04) * num(m3_9429))); }))}; invoke(t3180, NM(185), SITE(2070), t3181, uint32_t(2)); }); });
} }
(void)({ const Value t3186 = c2_9432; invoke(t3186, NM(181), SITE(2071), nullptr, uint32_t(0)); });
}
}
(void)({ mixc17_9435; undefined; });
(void)({ css12_9433; undefined; });
(void)({ L3_9434; undefined; });
return undefined;
}
// function 20614
Value w358(const Call& c) { (void)c;   const Value x2_10322 = c.fn->held_()[0]; const Value len2_10321 = c.fn->held_()[1];  Value o_10323 = c[0]; 
return ({ const Value t5199 = get(o_10323, NM(462), SITE(3290)); !truthy(t5199) ? t5199 : Value(({ double t5198 = std::fabs((num(get(o_10323, NM(7), SITE(3291))) - num(x2_10322))); (t5198 < ((num(len2_10321) / 2.0) + 120.0)); })); });
}
// seek 20772
Value f437(Value l_10549, double x_10550) { 
double a2_10551 = 0.0;
while ((({ double t5463 = (a2_10551 + 1.0); less(Value(t5463), lengthOf(l_10549, SITE(3503)), 0); }) && less(get(element(l_10549, (a2_10551 + 1.0)), NM(7), SITE(3504)), Value(x_10550), 2))) {
(a2_10551 = (a2_10551 + 1.0));
}
return element(l_10549, a2_10551);
}
// line8 22038
Value f533(Value Xa_11199, Value Ha_11200, Value Xb_11201, Value Hb_11202) { 
double g3_11203 = ({ double t6519 = (num(Hb_11202) - num(Ha_11200)); (t6519 / (num(Xb_11201) - num(Xa_11199))); });
return listed({Value(g3_11203), Value(function(w534, "", 1, {Ha_11200, Value(g3_11203), Xa_11199}, 2))});
}
// function 22040
Value w534(const Call& c) { (void)c;   const Value Ha_11200 = c.fn->held_()[0]; const double g3_11203 = num(c.fn->held_()[1]); const Value Xa_11199 = c.fn->held_()[2];  Value X_11204 = c[0]; 
return add(Ha_11200, Value((g3_11203 * (num(X_11204) - num(Xa_11199)))));
}
// y 26653
double f575(Value h4_11592, Value K_11547, double g_11564) { 
return ({ Value t7649 = get(K_11547, NM(656), SITE(5242)); (num(t7649) - ((num(h4_11592) - num(get(K_11547, NM(657), SITE(5243)))) * g_11564)); });
}
// melon 27759
Value w635(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3];   
return ({ const Value t8569[] = {listed({listed({Value((num(x_11923) - 0.1)), add(y_11924, Value(0.06))}), listed({add(x_11923, Value(0.14)), add(y_11924, Value(0.06))}), listed({add(x_11923, Value(0.02)), Value((num(y_11924) - 0.06))})}), ({ const Value t8570[] = {TX(452)}; call(tint4_11915, undefined, t8570, uint32_t(1)); })}; call(area5_11918, undefined, t8569, uint32_t(2)); });
}
// skis 28028
Value w709(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value it_11925 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
for (Walk t8898(listed({Value(0.0), Value(0.075)})); t8898.next();) { Value q2_11983 = t8898.now();
(void)({ Value t8900 = listed({listed({Value((num(x_11923) - 0.74)), add(add(y_11924, Value(0.02)), q2_11983)}), listed({add(x_11923, Value(0.8)), add(add(y_11924, Value(0.1)), q2_11983)}), listed({add(x_11923, Value(0.9)), add(add(y_11924, Value(0.16)), q2_11983)})}); f619(t8900, 0.035, (truthy(q2_11983) ? it_11925 : ({ const Value t8899[] = {TX(529)}; call(tint4_11915, undefined, t8899, uint32_t(1)); })), line8_11916, c2_11912, w_11913); });
}
(void)({ Value t8902 = listed({listed({Value((num(x_11923) - 0.5)), Value((num(y_11924) - 0.02))}), listed({add(x_11923, Value(0.66)), add(y_11924, Value(0.02))})}); f619(t8902, 0.016, ({ const Value t8901[] = {TX(530)}; call(tint4_11915, undefined, t8901, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// function 33576
Value w931(const Call& c) { (void)c;   const Value near13_13643 = c.fn->held_()[0]; const Value i_13628 = c.fn->held_()[1];  Value X_13674 = c[0]; 
return add(f923(X_13674, i_13628), Value(0.25));
}
// function 33621
Value w943(const Call& c) { (void)c;   const Value look7_13695 = c.fn->held_()[0]; const Value P15_13696 = c.fn->held_()[1]; const Value x_13725 = c.fn->held_()[2];  Value K2_13727 = c[0]; Value B13_13728 = c[1]; 
return (truthy(get(look7_13695, NM(935), SITE(9287))) ? ({ const Value t14334 = look7_13695; ({ const Value t14335[] = {K2_13727, B13_13728, look7_13695, P15_13696, x_13725, Value(0.0)}; invoke(t14334, NM(935), SITE(9286), t14335, uint32_t(6)); }); }) : f971(B13_13728, look7_13695, P15_13696, x_13725, 0.0));
}
// function 34166
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13939 = c[0]; 
Value a2_13940 = ({ const Value t15085 = S37_13939; ({ const Value t15086[] = {({ const Value t15087 = S37_13939; ({ const Value t15088[] = {TX(40), TX(991), TX(766)}; invoke(t15087, NM(959), SITE(9643), t15088, uint32_t(3)); }); }), ({ const Value t15089 = S37_13939; ({ const Value t15090[] = {TX(13), TX(9)}; invoke(t15089, NM(959), SITE(9644), t15090, uint32_t(2)); }); })}; invoke(t15085, NM(960), SITE(9645), t15086, uint32_t(2)); }); });
(void)({ const double t15091 = 1.0; set(a2_13940, NM(166), Value(t15091), SITE(9646)); t15091; });
(void)({ const Value t15092 = TX(1033); set(a2_13940, NM(58), t15092, SITE(9647)); t15092; });
(void)({ const Value t15094 = ({ const Value t15093 = TX(1034); set(a2_13940, NM(143), t15093, SITE(9648)); t15093; }); set(a2_13940, NM(486), t15094, SITE(9649)); t15094; });
(void)(co_await Each{({ const Value t15095 = a2_13940; ({ const Value t15096[] = {get(S37_13939, NM(7), SITE(9650)), get(S37_13939, NM(138), SITE(9651)), made(SHAPE(213), {Value(true), Value(0.9)})}; invoke(t15095, NM(958), SITE(9652), t15096, uint32_t(3)); }); })});
Value c2_13941 = ({ const Value t15097 = S37_13939; ({ const Value t15098[] = {TX(1033), add(get(S37_13939, NM(7), SITE(9653)), Value(0.7)), get(S37_13939, NM(138), SITE(9654))}; invoke(t15097, NM(967), SITE(9655), t15098, uint32_t(3)); }); });
(void)({ const Value t15099 = ({ 0.0; undefined; }); set(a2_13940, NM(58), t15099, SITE(9656)); t15099; });
(void)({ const double t15100 = 0.0; set(a2_13940, NM(486), Value(t15100), SITE(9657)); t15100; });
{ double i_13942 = 0.0;
for (; (i_13942 < 5.0); (i_13942 = (i_13942 + 1.0))) {
{
(void)(co_await Each{({ const Value t15102 = a2_13940; ({ const Value t15103[] = {TX(212), Value(1.3), made(SHAPE(214), {Value(1.0), TX(908)})}; invoke(t15102, NM(962), SITE(9658), t15103, uint32_t(3)); }); })});
(void)({ const Value t15104 = S37_13939; ({ const Value t15105[] = {TX(1035), Value((-20.0)), c2_13941}; invoke(t15104, NM(943), SITE(9659), t15105, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t15106 = a2_13940; ({ const Value t15107[] = {TX(780), Value(1.6)}; invoke(t15106, NM(962), SITE(9660), t15107, uint32_t(2)); }); })});
(void)({ const bool t15108 = true; set(c2_13941, NM(968), Value(t15108), SITE(9661)); t15108; });
(void)({ const Value t15109 = TX(1033); set(a2_13940, NM(58), t15109, SITE(9662)); t15109; });
(void)({ const Value t15111 = ({ const Value t15110 = TX(1034); set(a2_13940, NM(143), t15110, SITE(9663)); t15110; }); set(a2_13940, NM(486), t15111, SITE(9664)); t15111; });
(void)(co_await Each{({ const Value t15112 = a2_13940; ({ const Value t15113[] = {Value(6.0), made(SHAPE(215), {Value(true)})}; invoke(t15112, NM(387), SITE(9665), t15113, uint32_t(2)); }); })});
(void)({ const Value t15114 = ({ 0.0; undefined; }); set(a2_13940, NM(58), t15114, SITE(9666)); t15114; });
(void)({ const double t15115 = 0.0; set(a2_13940, NM(486), Value(t15115), SITE(9667)); t15115; });
(void)(co_await Each{({ const Value t15116 = a2_13940; ({ const Value t15117[] = {TX(856), Value(2.0)}; invoke(t15116, NM(962), SITE(9668), t15117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15118 = a2_13940; invoke(t15118, NM(964), SITE(9669), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35025
static Sleeper g1140(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14249 = c[0]; 
Value l_14250 = ({ const Value t16930[] = {S37_14249, Value(function(w1141, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1348, undefined, t16930, uint32_t(3)); });
(void)({ const Value t16931 = l_14250; ({ const Value t16932[] = {Value(function(w1142, "", 1, {}, 2))}; invoke(t16931, NM(21), SITE(10936), t16932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16933 = S37_14249; ({ Arr* t16934 = array(1); spread(t16934, ({ const Value t16935 = l_14250; ({ const Value t16936[] = {Value(function(w1143, "", 2, {S37_14249}, 2))}; invoke(t16935, NM(16), SITE(10937), t16936, uint32_t(1)); }); })); const Value t16934r = invoke(t16933, NM(299), SITE(10938), t16934->a, uint32_t(t16934->n)); keep(t16934); t16934r; }); })});
(void)(co_await Each{({ const Value t16937 = S37_14249; ({ const Value t16938[] = {({ const Value t16939 = element(l_14250, 0.0); ({ const Value t16940[] = {TX(1064), Value(5.0), made(SHAPE(119), {TX(1064)})}; invoke(t16939, NM(962), SITE(10939), t16940, uint32_t(3)); }); }), ({ const Value t16941 = element(l_14250, 1.0); ({ const Value t16942[] = {TX(714), Value(5.0), made(SHAPE(119), {TX(718)})}; invoke(t16941, NM(962), SITE(10940), t16942, uint32_t(3)); }); }), ({ const Value t16943 = element(l_14250, 2.0); ({ const Value t16944[] = {TX(891), Value(5.0), made(SHAPE(119), {TX(259)})}; invoke(t16943, NM(962), SITE(10941), t16944, uint32_t(3)); }); })}; invoke(t16937, NM(299), SITE(10942), t16938, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16945 = element(l_14250, 0.0); ({ const Value t16946[] = {TX(565), Value(2.0)}; invoke(t16945, NM(962), SITE(10943), t16946, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16947 = S37_14249; ({ const Value t16948[] = {({ const Value t16949 = element(l_14250, 0.0); ({ const Value t16950[] = {TX(565), Value(3.0)}; invoke(t16949, NM(962), SITE(10944), t16950, uint32_t(2)); }); }), ({ const Value t16951 = element(l_14250, 1.0); ({ const Value t16952[] = {TX(714), Value(3.0), made(SHAPE(236), {TX(718), get(element(l_14250, 0.0), NM(144), SITE(10945))})}; invoke(t16951, NM(962), SITE(10946), t16952, uint32_t(3)); }); }), ({ const Value t16953 = element(l_14250, 2.0); ({ const Value t16954[] = {TX(886), Value(3.0)}; invoke(t16953, NM(962), SITE(10947), t16954, uint32_t(2)); }); })}; invoke(t16947, NM(299), SITE(10948), t16948, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16955 = S37_14249; ({ Arr* t16956 = array(1); spread(t16956, ({ const Value t16957 = l_14250; ({ const Value t16958[] = {Value(function(w1144, "", 1, {}, 2))}; invoke(t16957, NM(16), SITE(10949), t16958, uint32_t(1)); }); })); const Value t16956r = invoke(t16955, NM(299), SITE(10950), t16956->a, uint32_t(t16956->n)); keep(t16956); t16956r; }); })});
(void)(co_await Each{({ const Value t16959 = S37_14249; ({ Arr* t16960 = array(1); spread(t16960, ({ const Value t16961 = l_14250; ({ const Value t16962[] = {Value(function(w1145, "", 1, {}, 2))}; invoke(t16961, NM(16), SITE(10951), t16962, uint32_t(1)); }); })); const Value t16960r = invoke(t16959, NM(299), SITE(10952), t16960->a, uint32_t(t16960->n)); keep(t16960); t16960r; }); })});
co_return undefined;
}
Value w1140(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1140(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35752
Value w1248(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14469 = c.fn->held_()[0]; const Value n3_14473 = c.fn->held_()[1];  Value a2_14493 = c[0]; Value i_14494 = c[1]; 
(void)({ const bool t18705 = false; set(a2_14493, NM(992), Value(t18705), SITE(12094)); t18705; });
(void)({ const double t18706 = (num(D10_14469) - (num(i_14494) * 0.6)); set(a2_14493, NM(7), Value(t18706), SITE(12095)); t18706; });
(void)({ const Value t18707 = get(G.Z_1366, NM(141), SITE(12096)); set(a2_14493, NM(138), t18707, SITE(12097)); t18707; });
(void)({ const Value t18709 = (truthy(({ const Value t18708 = i_14494; truthy(t18708) ? t18708 : Value(equal(n3_14473, Value(1.0))); })) ? TX(1245) : TX(1241)); set(a2_14493, NM(58), t18709, SITE(12098)); t18709; });
(void)({ const double t18710 = (-1.0); set(a2_14493, NM(144), Value(t18710), SITE(12099)); t18710; });
return undefined;
}
// function 35790
Value w1252(const Call& c) { (void)c;   const Value outside5_14477 = c.fn->held_()[0];   
return get(outside5_14477, NM(898), SITE(12112));
}
// function 36058
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14542 = c[0]; 
Value v_14543 = (co_await Each{({ const Value t19206 = S37_14542; ({ const Value t19207[] = {made(SHAPE(267), {TX(1036), Value((num(({ const Value t19208[] = {S37_14542}; call(G.door_1350, undefined, t19208, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t19206, NM(970), SITE(12437), t19207, uint32_t(1)); }); })});
if (!truthy(v_14543)) {
co_return undefined;
}
Value l_14544 = listed({({ const Value t19209 = v_14543; ({ const Value t19210[] = {TX(1017)}; invoke(t19209, NM(964), SITE(12438), t19210, uint32_t(1)); }); }), ({ const Value t19211 = v_14543; ({ const Value t19212[] = {TX(1017), Value(0.7)}; invoke(t19211, NM(964), SITE(12439), t19212, uint32_t(2)); }); })});
(void)({ const Value t19213 = l_14544; ({ const Value t19214[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t19213, NM(21), SITE(12440), t19214, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19215 = S37_14542; ({ const Value t19216[] = {({ const Value t19217 = element(l_14544, 0.0); ({ const Value t19218[] = {add(get(v_14543, NM(386), SITE(12441)), Value(1.0)), get(v_14543, NM(114), SITE(12442)), made(SHAPE(219), {Value(true)})}; invoke(t19217, NM(958), SITE(12443), t19218, uint32_t(3)); }); }), ({ const Value t19219 = element(l_14544, 1.0); ({ const Value t19220[] = {Value((num(get(v_14543, NM(576), SITE(12444))) - 1.0)), get(v_14543, NM(114), SITE(12445)), made(SHAPE(219), {Value(true)})}; invoke(t19219, NM(958), SITE(12446), t19220, uint32_t(3)); }); })}; invoke(t19215, NM(299), SITE(12447), t19216, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19221 = S37_14542; ({ const Value t19222[] = {({ const Value t19223 = element(l_14544, 0.0); ({ const Value t19224[] = {TX(1064), Value(3.0), made(SHAPE(214), {Value((-1.0)), TX(1064)})}; invoke(t19223, NM(962), SITE(12448), t19224, uint32_t(3)); }); }), ({ const Value t19225 = element(l_14544, 1.0); ({ const Value t19226[] = {TX(830), Value(3.0), made(SHAPE(119), {TX(68)})}; invoke(t19225, NM(962), SITE(12449), t19226, uint32_t(3)); }); })}; invoke(t19221, NM(299), SITE(12450), t19222, uint32_t(2)); }); })});
(void)({ Value t19228 = element(l_14544, 0.0); ({ const Value t19227 = ({ 0.0; undefined; }); set(t19228, NM(58), t19227, SITE(12451)); t19227; }); });
Value s2_14545 = ({ const Value t19229 = S37_14542; ({ const Value t19230[] = {TX(1017), TX(9)}; invoke(t19229, NM(960), SITE(12452), t19230, uint32_t(2)); }); });
(void)({ const Value t19231 = TX(183); set(s2_14545, NM(58), t19231, SITE(12453)); t19231; });
(void)(co_await Each{({ const Value t19232 = s2_14545; ({ const Value t19233[] = {add(get(v_14543, NM(386), SITE(12454)), Value(2.0)), get(v_14543, NM(114), SITE(12455))}; invoke(t19232, NM(958), SITE(12456), t19233, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19234 = S37_14542; ({ const Value t19235[] = {({ const Value t19236 = element(l_14544, 0.0); ({ const Value t19237[] = {TX(1214), Value(1.6), made(SHAPE(210), {Value(1.0)})}; invoke(t19236, NM(962), SITE(12457), t19237, uint32_t(3)); }); }), ({ const Value t19238 = s2_14545; ({ const Value t19239[] = {TX(1214), Value(1.6), made(SHAPE(210), {Value((-1.0))})}; invoke(t19238, NM(962), SITE(12458), t19239, uint32_t(3)); }); })}; invoke(t19234, NM(299), SITE(12459), t19235, uint32_t(2)); }); })});
(void)({ const Value t19240 = TX(183); set(s2_14545, NM(58), t19240, SITE(12460)); t19240; });
(void)({ const Value t19241 = S37_14542; ({ const Value t19242[] = {({ const Value t19243 = s2_14545; ({ const Value t19244[] = {Value(1.0), made(SHAPE(208), {Value(2.0)})}; invoke(t19243, NM(964), SITE(12461), t19244, uint32_t(2)); }); })}; invoke(t19241, NM(342), SITE(12462), t19242, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19245 = S37_14542; ({ const Value t19246[] = {({ const Value t19247 = v_14543; ({ const Value t19248[] = {element(l_14544, 0.0)}; invoke(t19247, NM(971), SITE(12463), t19248, uint32_t(1)); }); }), ({ const Value t19249 = v_14543; ({ const Value t19250[] = {element(l_14544, 1.0), Value(0.6)}; invoke(t19249, NM(971), SITE(12464), t19250, uint32_t(2)); }); })}; invoke(t19245, NM(299), SITE(12465), t19246, uint32_t(2)); }); })});
(void)({ const Value t19251 = v_14543; invoke(t19251, NM(972), SITE(12466), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t19252 = S37_14542; ({ const Value t19253[] = {Value(0.8)}; invoke(t19252, NM(894), SITE(12467), t19253, uint32_t(1)); }); })});
(void)({ const Value t19254 = v_14543; invoke(t19254, NM(995), SITE(12468), nullptr, uint32_t(0)); });
Value c2_14546 = (co_await Each{({ const Value t19255[] = {S37_14542, Value((num(({ const Value t19256[] = {S37_14542}; call(G.door_1350, undefined, t19256, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6518, undefined, t19255, uint32_t(3)); })});
if (truthy(c2_14546)) {
{
Value p_14548 = ({ const Value t19257 = c2_14546; ({ const Value t19258[] = {({ const Value t19259 = S37_14542; invoke(t19259, NM(993), SITE(12469), nullptr, uint32_t(0)); })}; invoke(t19257, NM(964), SITE(12470), t19258, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19260 = p_14548; ({ const Value t19261[] = {add(get(c2_14546, NM(386), SITE(12471)), Value(1.2)), get(c2_14546, NM(114), SITE(12472))}; invoke(t19260, NM(958), SITE(12473), t19261, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19262 = p_14548; ({ const Value t19263[] = {TX(1064), Value(3.0), made(SHAPE(119), {TX(1064)})}; invoke(t19262, NM(962), SITE(12474), t19263, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19264 = p_14548; ({ const Value t19265[] = {TX(886), Value(2.0)}; invoke(t19264, NM(962), SITE(12475), t19265, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19266 = p_14548; ({ const Value t19267[] = {Value(9.0)}; invoke(t19266, NM(387), SITE(12476), t19267, uint32_t(1)); }); })});
(void)({ const Value t19268 = TX(717); set(p_14548, NM(58), t19268, SITE(12477)); t19268; });
(void)(co_await Each{({ const Value t19269 = p_14548; ({ const Value t19270[] = {TX(768), Value(7.0), made(SHAPE(119), {TX(717)})}; invoke(t19269, NM(962), SITE(12478), t19270, uint32_t(3)); }); })});
(void)({ const Value t19271 = ({ 0.0; undefined; }); set(p_14548, NM(58), t19271, SITE(12479)); t19271; });
(void)(co_await Each{({ const Value t19272 = c2_14546; ({ const Value t19273[] = {p_14548}; invoke(t19272, NM(971), SITE(12480), t19273, uint32_t(1)); }); })});
(void)({ const Value t19274 = c2_14546; invoke(t19274, NM(972), SITE(12481), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t19275 = S37_14542; ({ const Value t19276[] = {Value(1.4)}; invoke(t19275, NM(894), SITE(12482), t19276, uint32_t(1)); }); })});
(void)({ const Value t19277 = c2_14546; invoke(t19277, NM(973), SITE(12483), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36138
Value w1273(const Call& c) { (void)c;   const Value S37_14559 = c.fn->held_()[0];  Value b_14565 = c[0]; Value i_14566 = c[1]; 
return ({ const Value t19453 = b_14565; ({ const Value t19454[] = {Value(({ double t19455 = (num(get(S37_14559, NM(7), SITE(12618))) - 2.0); (t19455 + (num(i_14566) * 0.9)); })), get(b_14565, NM(138), SITE(12619)), made(SHAPE(208), {Value(2.2)})}; invoke(t19453, NM(958), SITE(12620), t19454, uint32_t(3)); }); });
}
// function 36429
static Sleeper g1312(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14626 = c.fn->held_()[0]; const Value k_14628 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19969 = S37_14626; ({ const Value t19970[] = {Value(1.6)}; invoke(t19969, NM(894), SITE(13003), t19970, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19971 = k_14628; ({ const Value t19972[] = {Value(1.0), made(SHAPE(208), {Value(1.2)})}; invoke(t19971, NM(964), SITE(13004), t19972, uint32_t(2)); }); })});
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36448
Value w1316(const Call& c) { (void)c;     Value q2_14642 = c[0]; 
return ({ const Value t20060 = q2_14642; ({ const Value t20061[] = {TX(856), Value(3.0)}; invoke(t20060, NM(962), SITE(13057), t20061, uint32_t(2)); }); });
}
// each 36618
static Sleeper g1330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14681 = c[0]; Value l_14682 = c[1]; 
Value a2_14683 = ({ const Value t20283 = S37_14681; ({ const Value t20284[] = {l_14682}; invoke(t20283, NM(959), SITE(13165), t20284, uint32_t(1)); }); });
(void)({ const Value t20285 = S37_14681; ({ const Value t20286[] = {TX(1156), Value((-26.0)), a2_14683}; invoke(t20285, NM(943), SITE(13166), t20286, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20287 = a2_14683; ({ const Value t20288[] = {TX(1114), Value(2.0)}; invoke(t20287, NM(962), SITE(13167), t20288, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37021
static Sleeper g1385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14830 = c[0]; 
Value a2_14831 = ({ const Value t21162 = S37_14830; ({ const Value t21163[] = {({ const Value t21164 = S37_14830; ({ const Value t21165[] = {TX(40), TX(765), TX(766)}; invoke(t21164, NM(959), SITE(13736), t21165, uint32_t(3)); }); }), ({ const Value t21166 = S37_14830; ({ const Value t21167[] = {TX(13), TX(9)}; invoke(t21166, NM(959), SITE(13737), t21167, uint32_t(2)); }); })}; invoke(t21162, NM(960), SITE(13738), t21163, uint32_t(2)); }); });
(void)({ const double t21168 = 2.0; set(a2_14831, NM(103), Value(t21168), SITE(13739)); t21168; });
(void)({ const Value t21169 = TX(1331); set(a2_14831, NM(104), t21169, SITE(13740)); t21169; });
(void)({ const Value t21170 = TX(1332); set(a2_14831, NM(91), t21170, SITE(13741)); t21170; });
(void)(co_await Each{({ const Value t21171 = a2_14831; ({ const Value t21172[] = {get(S37_14830, NM(7), SITE(13742)), get(S37_14830, NM(138), SITE(13743)), made(SHAPE(208), {Value(0.7)})}; invoke(t21171, NM(958), SITE(13744), t21172, uint32_t(3)); }); })});
{ double i_14833 = 0.0;
for (; (i_14833 < 4.0); (i_14833 = (i_14833 + 1.0))) {
{
(void)(co_await Each{({ const Value t21174 = a2_14831; ({ const Value t21175[] = {TX(1064), ({ const Value t21176 = S37_14830; ({ const Value t21177[] = {Value(5.0), Value(10.0)}; invoke(t21176, NM(145), SITE(13745), t21177, uint32_t(2)); }); }), made(SHAPE(210), {Value((truthy(({ const Value t21178 = S37_14830; ({ const Value t21179[] = {Value(0.5)}; invoke(t21178, NM(253), SITE(13746), t21179, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t21174, NM(962), SITE(13747), t21175, uint32_t(3)); }); })});
if (truthy(({ const Value t21180 = S37_14830; ({ const Value t21181[] = {Value(0.5)}; invoke(t21180, NM(253), SITE(13748), t21181, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21182 = a2_14831; ({ const Value t21183[] = {TX(1025), Value(4.0), made(SHAPE(119), {TX(1313)})}; invoke(t21182, NM(962), SITE(13749), t21183, uint32_t(3)); }); })});
}
}
} }
Value b_14832 = ({ const Value t21184 = S37_14830; ({ const Value t21185[] = {TX(1048), TX(13)}; invoke(t21184, NM(960), SITE(13750), t21185, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21186 = b_14832; ({ const Value t21187[] = {Value((num(get(S37_14830, NM(7), SITE(13751))) - 1.0)), get(S37_14830, NM(138), SITE(13752)), made(SHAPE(219), {Value(true)})}; invoke(t21186, NM(958), SITE(13753), t21187, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21188 = S37_14830; ({ const Value t21189[] = {({ const Value t21190 = a2_14831; ({ const Value t21191[] = {TX(565), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t21190, NM(962), SITE(13754), t21191, uint32_t(3)); }); }), ({ const Value t21192 = b_14832; ({ const Value t21193[] = {TX(565), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t21192, NM(962), SITE(13755), t21193, uint32_t(3)); }); })}; invoke(t21188, NM(299), SITE(13756), t21189, uint32_t(2)); }); })});
(void)({ const Value t21194 = S37_14830; ({ const Value t21195[] = {({ const Value t21196 = b_14832; ({ const Value t21197[] = {Value((-1.0))}; invoke(t21196, NM(964), SITE(13757), t21197, uint32_t(1)); }); })}; invoke(t21194, NM(342), SITE(13758), t21195, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21198 = a2_14831; ({ const Value t21199[] = {Value(0.0), made(SHAPE(208), {Value(0.7)})}; invoke(t21198, NM(964), SITE(13759), t21199, uint32_t(2)); }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 50177
Value w1802(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_17406 = c.fn->held_()[0]; const Value t1_17407 = c.fn->held_()[1]; const double W9_17390 = num(c.fn->held_()[2]); const Value size2_17409 = c.fn->held_()[3]; const Value q2_17405 = c.fn->held_()[4]; const Value wide4_17408 = c.fn->held_()[5]; const Value seed2_17386 = c.fn->held_()[6]; const Value ends4_17410 = c.fn->held_()[7]; const Value p_17388 = c.fn->held_()[8];  Value x_17411 = c[0]; Value y_17412 = c[1]; 
double t_17413 = Jmax(0.02, num(({ const Value t29099[] = {t0_17406, t1_17407, y_17412}; call(G.mix3_256, undefined, t29099, uint32_t(3)); }))); double Z6_17414 = (1.0 / t_17413); double u_17415 = (((num(x_17411) / W9_17390) * 2.0) - 1.0); Value lod_17416 = ({ const Value t29100[] = {Value((t_17413 * num(size2_17409))), Value(0.05), Value(0.2)}; call(G.ease_258, undefined, t29100, uint32_t(3)); });
(void)({ const Value t29101[] = {Value((((u_17415 * num(wide4_17408)) * Z6_17414) * num(size2_17409))), Value((Z6_17414 * num(size2_17409))), lod_17416}; call(q2_17405, undefined, t29101, uint32_t(3)); });
double U2_17417 = std::fabs(u_17415); double e_17418 = ({ double t29115 = ({ double t29112 = (1.0 - num(({ const Value t29102[] = {Value(({ double t29109 = (U2_17417 + (0.22 * num(({ const Value t29103[] = {Value(({ double t29104 = (num(x_17411) * 0.16); (t29104 + (num(seed2_17386) * 0.137)); })), Value(((num(y_17412) * 0.22) + 0.5))}; call(G.fb_1622, undefined, t29103, uint32_t(2)); })))); (t29109 + ((U2_17417 > 0.3) ? ({ double t29108 = (0.34 * num(({ const Value t29105[] = {Value(U2_17417), Value(0.3), Value(0.7)}; call(G.ease_258, undefined, t29105, uint32_t(3)); }))); (t29108 * num(({ const Value t29106[] = {Value(({ double t29107 = (num(x_17411) * 0.5); (t29107 + (num(seed2_17386) * 0.071)); })), Value(((num(y_17412) * 2.6) + (0.4 * u_17415)))}; call(G.fb_1622, undefined, t29106, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_17410) * 3.0))), Value(0.97)}; call(G.ease_258, undefined, t29102, uint32_t(3)); }))); (t29112 * num(({ const Value t29110[] = {y_17412, Value((-0.02)), ({ const Value t29111 = get(p_17388, NM(478), SITE(19146)); !t29111.none() ? t29111 : Value(0.22); })}; call(G.ease_258, undefined, t29110, uint32_t(3)); }))); }); (t29115 * (1.0 - num(({ const Value t29113[] = {y_17412, ({ const Value t29114 = get(p_17388, NM(454), SITE(19147)); !t29114.none() ? t29114 : Value(0.86); }), Value(1.02)}; call(G.ease_258, undefined, t29113, uint32_t(3)); })))); });
(void)(G.A_1624 = Value((num(({ const Value t29116[] = {Value(({ double t29117 = (num(G.A_1624) * ((1.25 * e_17418) - (0.25 * (1.0 - e_17418)))); (t29117 - ((0.35 * (1.0 - e_17418)) * (1.0 - num(G.A_1624)))); }))}; call(G.clamp4_255, undefined, t29116, uint32_t(1)); })) * Jmin(1.0, (e_17418 * 4.0)))));
return undefined;
}
// function 55859
Value w1935(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_18700 = c.fn->held_()[0]; const Value world_18686 = c.fn->held_()[1];  Value X_18716 = c[0]; 
return Value(({ Value t31603 = f1930(X_18716, world_18686); (num(t31603) - G.OURS_264); }));
}
// clouds2 58309
Value f2076(Value world_19757, Box* view10_19793, Box* c2_19755, Box* L3_19812, Value box10_19756, Box* right_19790, Box* w_19760, Box* yh_19788, Box* f3_19776, Box* dz_19768, Box* s2_19778, Value st4_19758, Box* time_19770, Box* here__19810, Box* sky2_19794, Box* sunX_19797, Box* sunEl_19795, Box* carX_19786, Box* here3_19783, Box* k_19775, Box* PX_19791, Box* PY_19792, Box* H0_19785) { Globals& G = *now_; 
if (!truthy(get(get(world_19757, NM(79), SITE(22523)), NM(888), SITE(22524)))) {
{
(void)f1816(made(SHAPE(406), {view10_19793->v, c2_19755->v, G.css2_1875, G.mixc2_1876, L3_19812->v, box10_19756, right_19790->v, w_19760->v, yh_19788->v, f3_19776->v, dz_19768->v, s2_19778->v, st4_19758, time_19770->v, here__19810->v, world_19757, sky2_19794->v, sunX_19797->v, sunEl_19795->v, carX_19786->v}));
return undefined;
}
}
Value deg_20028 = Value(function(w2077, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0)}, 2)); Value tan_20029 = Value(function(w2078, "tan", 1, {box10_19756, Value(reinterpret_cast<uint64_t>(w_19760), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0)}, 2));
if (less(get(L3_19812->v, NM(454), SITE(22525)), Value(0.02), 1)) {
(void)f2082(deg_20028, tan_20029, time_19770, st4_19758, k_19775, dz_19768, f3_19776, s2_19778, carX_19786, box10_19756, right_19790, world_19757, L3_19812, PX_19791, yh_19788, c2_19755, here3_19783);
}
if (less(get(here3_19783->v, NM(206), SITE(22526)), Value(0.004), 0)) {
return undefined;
}
double below4_20030 = (1.0 - num(({ const Value t34688[] = {sunEl_19795->v, Value(1.0), Value(7.0)}; call(G.ease_258, undefined, t34688, uint32_t(3)); })));
for (Walk t34689(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t34689.next();) { const Value t34690 = listOf(t34689.now()); Value z_20033 = element(t34690, 0.0); Value alt_20034 = element(t34690, 1.0); Value lay4_20035 = element(t34690, 2.0);
{
double gap3_20036 = (truthy(lay4_20035) ? 5200.0 : 3100.0); double drift_20037 = ({ double t34691 = (num(time_19770->v) * 6.0); (t34691 + (num(get(st4_19758, NM(152), SITE(22527))) * 9000.0)); }); double more7_20038 = (2.0 + std::ceil(((({ double t34692 = (((truthy(lay4_20035) ? 105.0 : 180.0) * num(k_19775->v)) / 6.0); (t34692 * num(add(z_20033, dz_19768->v))); }) / num(f3_19776->v)) / gap3_20036))); double a2_20039 = (std::floor((({ Value t34694 = add(s2_19778->v, Value(drift_20037)); (num(t34694) - (({ double t34693 = (num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(22528)))); (t34693 * num(add(z_20033, dz_19768->v))); }) / num(f3_19776->v))); }) / gap3_20036)) - more7_20038); double b_20040 = (std::ceil((num(({ Value t34696 = add(s2_19778->v, Value(drift_20037)); add(t34696, Value((({ double t34695 = (num(right_19790->v) - num(carX_19786->v)); (t34695 * num(add(z_20033, dz_19768->v))); }) / num(f3_19776->v)))); })) / gap3_20036)) + more7_20038);
{ Box* i_20041 = box(Value(a2_20039));
for (bool t34697 = false;; t34697 = true) { if (t34697) { i_20041 = box(i_20041->v); (i_20041->v = Value((num(i_20041->v) + 1.0)));
 } if (!less(i_20041->v, Value(b_20040), 2)) break;
{
Value r_20042 = ({ const Value t34698[] = {get(world_19757, NM(136), SITE(22529)), add(Value(900.0), lay4_20035), i_20041->v}; call(G.hash_259, undefined, t34698, uint32_t(3)); }); Value come_20043 = ({ const Value t34699[] = {Value(((((num(get(here3_19783->v, NM(206), SITE(22530))) * 1.05) + 0.045) - num(r_20042)) / 0.09))}; call(G.clamp4_255, undefined, t34699, uint32_t(1)); });
if (less(come_20043, Value(0.0), 2)) {
continue;
}
Value X_20044 = f2357(Value((({ double t34701 = (num(i_20041->v) * gap3_20036); (t34701 + ((num(({ const Value t34700[] = {get(world_19757, NM(136), SITE(22531)), add(Value(902.0), lay4_20035), i_20041->v}; call(G.hash_259, undefined, t34700, uint32_t(3)); })) * gap3_20036) * 0.8)); }) - drift_20037)), z_20033, carX_19786, s2_19778, f3_19776, dz_19768); double Y2_20045 = f2358(add(H0_19785->v, Value((num(alt_20034) * (0.75 + (0.8 * num(({ const Value t34702[] = {get(world_19757, NM(136), SITE(22532)), add(Value(904.0), lay4_20035), i_20041->v}; call(G.hash_259, undefined, t34702, uint32_t(3)); }))))))), z_20033, yh_19788, H0_19785, f3_19776, dz_19768); double W9_20046 = ((({ double t34704 = (truthy(lay4_20035) ? 70.0 : 120.0); (t34704 * num(add(Value(0.5), ({ const Value t34703[] = {get(world_19757, NM(136), SITE(22533)), Value(906.0), i_20041->v}; call(G.hash_259, undefined, t34703, uint32_t(3)); })))); }) * num(k_19775->v)) / 6.0); double q2_20047 = ({ double t34707 = ((({ double t34706 = (truthy(lay4_20035) ? 2.2 : 6.0); (t34706 * num(add(Value(0.5), ({ const Value t34705[] = {get(world_19757, NM(136), SITE(22534)), Value(908.0), i_20041->v}; call(G.hash_259, undefined, t34705, uint32_t(3)); })))); }) * num(k_19775->v)) / 6.0); Jmax(t34707, (truthy(lay4_20035) ? (0.036 * W9_20046) : 0.0)); });
if ((({ Value t34708 = add(X_20044, Value(W9_20046)); less(t34708, Value((num(get(box10_19756, NM(7), SITE(22535))) - 5.0)), 0); }) || ({ double t34709 = (num(X_20044) - W9_20046); less(Value(t34709), add(right_19790->v, Value(5.0)), 1); }))) {
continue;
}
double nn_20049 = ({ double t34712 = (truthy(lay4_20035) ? 4.0 : (6.0 + double(i32((num(f2079(1.0, world_19757, i_20041)) * 4.0)) | i32(0.0)))); (t34712 + Jround(({ double t34711 = (truthy(lay4_20035) ? 6.0 : 4.0); (t34711 * num(({ const Value t34710[] = {Value(((2.0 * W9_20046) / num(w_19760->v))), Value(0.5), Value(2.0)}; call(G.ease_258, undefined, t34710, uint32_t(3)); }))); }))); }); Value P16_20050 = Value(array()); Value edge__20051 = listed({Value(0.0)});
Value sum5_20052 = Value(0.0);
{ double j_20064 = 0.0;
for (; (j_20064 < nn_20049); (j_20064 = (j_20064 + 1.0))) {
{
(void)(sum5_20052 = ({ Value t34714 = sum5_20052; add(t34714, add(Value(0.35), f2079((10.0 + j_20064), world_19757, i_20041))); }));
(void)({ const Value t34715 = edge__20051; ({ const Value t34716[] = {sum5_20052}; invoke(t34715, NM(2), SITE(22536), t34716, uint32_t(1)); }); });
}
} }
{ double j_20065 = 0.0;
for (; (j_20065 <= nn_20049); (j_20065 = (j_20065 + 1.0))) {
(void)({ const Value t34718 = P16_20050; ({ const Value t34719[] = {Value(({ double t34721 = (num(X_20044) - W9_20046); (t34721 + ({ double t34720 = ((2.0 * W9_20046) * num(element(edge__20051, j_20065))); (t34720 / num(sum5_20052)); })); }))}; invoke(t34718, NM(2), SITE(22537), t34719, uint32_t(1)); }); });
} }

const Value t34725 = listOf(({ const Value t34722 = L3_19812->v; ({ const Value t34723[] = {Value(f2078(({ const Value t34724[] = {X_20044, get(box10_19756, NM(7), SITE(22538)), right_19790->v}; call(G.clamp4_255, undefined, t34724, uint32_t(3)); }), box10_19756, w_19760, f3_19776)), Value(f2077(Value(Y2_20045), yh_19788, f3_19776)), lay4_20035}; invoke(t34722, NM(206), SITE(22539), t34723, uint32_t(3)); }); })); Value body3_20054 = element(t34725, 0.0); Value rim4_20055 = element(t34725, 1.0); Value sky3_20056 = ({ const Value t34726 = L3_19812->v; ({ const Value t34727[] = {Value(f2078(({ const Value t34728[] = {X_20044, get(box10_19756, NM(7), SITE(22540)), right_19790->v}; call(G.clamp4_255, undefined, t34728, uint32_t(3)); }), box10_19756, w_19760, f3_19776)), Value(f2077(Value(Y2_20045), yh_19788, f3_19776))}; invoke(t34726, NM(346), SITE(22541), t34727, uint32_t(2)); }); }); double full_20057 = ({ double t34735 = ({ double t34733 = ({ double t34730 = (({ double t34729 = (truthy(lay4_20035) ? 0.34 : 0.62); (t34729 * (0.5 + (0.5 * num(get(here3_19783->v, NM(206), SITE(22542)))))); }) * num(come_20043)); (t34730 * (1.0 - num(get(L3_19812->v, NM(1185), SITE(22543))))); }); (t34733 * (1.0 - num(({ const Value t34731[] = {({ const Value t34732 = get(here3_19783->v, NM(209), SITE(22544)); truthy(t34732) ? t34732 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t34731, uint32_t(3)); })))); }); (t34735 * num(({ const Value t34734[] = {get(here3_19783->v, NM(206), SITE(22545)), Value(0.0), Value(0.04)}; call(G.ease_258, undefined, t34734, uint32_t(3)); }))); });
(void)({ const Value t34736 = c2_19755->v; invoke(t34736, NM(179), SITE(22546), nullptr, uint32_t(0)); });
(void)f2080(1.0, 0.0, c2_19755, P16_20050, Y2_20045, nn_20049, q2_20047, world_19757, i_20041);
(void)({ const Value t34737 = c2_19755->v; ({ const Value t34738[] = {add(X_20044, Value((W9_20046 * 0.72))), Value((Y2_20045 + ((q2_20047 * 0.42) * num(f2079(5.0, world_19757, i_20041))))), add(X_20044, Value((W9_20046 * 0.3))), Value((Y2_20045 + (q2_20047 * ((0.62 * num(f2079(6.0, world_19757, i_20041))) - 0.12)))), add(X_20044, Value((W9_20046 * ((0.2 * num(f2079(7.0, world_19757, i_20041))) - 0.1)))), Value((Y2_20045 + ({ double t34739 = (q2_20047 * (truthy(lay4_20035) ? 0.9 : 0.34)); (t34739 * num(f2079(8.0, world_19757, i_20041))); })))}; invoke(t34737, NM(243), SITE(22547), t34738, uint32_t(6)); }); });
(void)({ const Value t34740 = c2_19755->v; ({ const Value t34741[] = {Value((num(X_20044) - (W9_20046 * 0.3))), Value((Y2_20045 + (q2_20047 * ((0.5 * num(f2079(9.0, world_19757, i_20041))) - 0.14)))), Value((num(X_20044) - (W9_20046 * 0.68))), Value((Y2_20045 + ((q2_20047 * 0.44) * num(f2079(70.0, world_19757, i_20041))))), element(P16_20050, 0.0), Value(Y2_20045)}; invoke(t34740, NM(243), SITE(22548), t34741, uint32_t(6)); }); });
double melt_20058 = ({ Value t34744 = ({ const Value t34742[] = {get(here3_19783->v, NM(206), SITE(22549)), Value(0.5), Value(0.85)}; call(G.ease_258, undefined, t34742, uint32_t(3)); }); Jmax(num(t34744), num(({ const Value t34743[] = {Value(((2.0 * W9_20046) / num(w_19760->v))), Value(0.22), Value(0.5)}; call(G.ease_258, undefined, t34743, uint32_t(3)); }))); });
if (truthy(lay4_20035)) {
{
Value col_20077 = ({ const Value t34745[] = {body3_20054, rim4_20055, ({ const Value t34746[] = {Value(0.5), Value(0.85), Value(below4_20030)}; call(G.mix3_256, undefined, t34746, uint32_t(3)); })}; call(G.mixc2_1876, undefined, t34745, uint32_t(3)); }); double A4_20078 = Jmin(0.9, (full_20057 * num(({ const Value t34747[] = {Value(1.0), Value(1.5), get(L3_19812->v, NM(663), SITE(22550))}; call(G.mix3_256, undefined, t34747, uint32_t(3)); }))));
if ((melt_20058 > 0.02)) {
{
Value g2_20079 = ({ const Value t34748 = c2_19755->v; ({ const Value t34749[] = {Value(0.0), Value((Y2_20045 - (q2_20047 * 1.1))), Value(0.0), Value((Y2_20045 + (q2_20047 * 0.1)))}; invoke(t34748, NM(294), SITE(22551), t34749, uint32_t(4)); }); });
(void)({ const Value t34750 = g2_20079; ({ const Value t34751[] = {Value(0.0), ({ const Value t34752[] = {col_20077, Value(A4_20078)}; call(G.css2_1875, undefined, t34752, uint32_t(2)); })}; invoke(t34750, NM(45), SITE(22552), t34751, uint32_t(2)); }); });
(void)({ const Value t34753 = g2_20079; ({ const Value t34754[] = {Value(0.35), ({ const Value t34755[] = {col_20077, Value(A4_20078)}; call(G.css2_1875, undefined, t34755, uint32_t(2)); })}; invoke(t34753, NM(45), SITE(22553), t34754, uint32_t(2)); }); });
(void)({ const Value t34756 = g2_20079; ({ const Value t34757[] = {Value(1.0), ({ const Value t34758[] = {col_20077, Value((A4_20078 * (1.0 - melt_20058)))}; call(G.css2_1875, undefined, t34758, uint32_t(2)); })}; invoke(t34756, NM(45), SITE(22554), t34757, uint32_t(2)); }); });
(void)({ const Value t34759 = g2_20079; set(c2_19755->v, NM(27), t34759, SITE(22555)); t34759; });
}
} else {
(void)({ Value t34762 = c2_19755->v; ({ const Value t34761 = ({ const Value t34760[] = {col_20077, Value(A4_20078)}; call(G.css2_1875, undefined, t34760, uint32_t(2)); }); set(t34762, NM(27), t34761, SITE(22556)); t34761; }); });
}
(void)({ const Value t34763 = c2_19755->v; invoke(t34763, NM(181), SITE(22557), nullptr, uint32_t(0)); });
continue;
}
}
double hide_20059 = (num(come_20043) * num(({ const Value t34764[] = {get(here3_19783->v, NM(206), SITE(22558)), Value(0.0), Value(0.04)}; call(G.ease_258, undefined, t34764, uint32_t(3)); }))); Value g_20060 = ({ const Value t34765 = c2_19755->v; ({ const Value t34766[] = {Value(0.0), Value((Y2_20045 - (q2_20047 * 1.25))), Value(0.0), Value((Y2_20045 + (q2_20047 * 0.3)))}; invoke(t34765, NM(294), SITE(22559), t34766, uint32_t(4)); }); });
Value w1_20062 = ({ const Value t34767[] = {Value(1.0), Value(1.35), get(L3_19812->v, NM(663), SITE(22560))}; call(G.mix3_256, undefined, t34767, uint32_t(3)); });
(void)f2081(0.0, ({ const Value t34768[] = {Value(0.9), Value(0.22), Value(below4_20030)}; call(G.mix3_256, undefined, t34768, uint32_t(3)); }), w1_20062, 0.96, g_20060, sky3_20056, body3_20054, rim4_20055, full_20057, hide_20059);
(void)({ Value t34770 = ({ const Value t34769[] = {Value(0.5), Value(0.08), Value(below4_20030)}; call(G.mix3_256, undefined, t34769, uint32_t(3)); }); f2081(0.5, t34770, Value((0.9 * num(w1_20062))), 0.95, g_20060, sky3_20056, body3_20054, rim4_20055, full_20057, hide_20059); });
(void)({ Value t34775 = ({ const Value t34771[] = {Value(0.3), Value(0.8), Value(below4_20030)}; call(G.mix3_256, undefined, t34771, uint32_t(3)); }); double t34776 = (0.8 * num(w1_20062)); f2081(0.82, t34775, Value(t34776), ({ Value t34774 = ({ const Value t34772[] = {Value(0.8), Value(0.95), Value(below4_20030)}; call(G.mix3_256, undefined, t34772, uint32_t(3)); }); (num(t34774) * num(({ const Value t34773[] = {Value(1.0), Value(0.45), Value(melt_20058)}; call(G.mix3_256, undefined, t34773, uint32_t(3)); }))); }), g_20060, sky3_20056, body3_20054, rim4_20055, full_20057, hide_20059); });
(void)({ Value t34779 = ({ const Value t34777[] = {Value(0.05), Value(1.0), Value(below4_20030)}; call(G.mix3_256, undefined, t34777, uint32_t(3)); }); double t34780 = (0.62 * num(w1_20062)); f2081(1.0, t34779, Value(t34780), (num(({ const Value t34778[] = {Value(0.6), Value(0.12), Value(below4_20030)}; call(G.mix3_256, undefined, t34778, uint32_t(3)); })) * (1.0 - melt_20058)), g_20060, sky3_20056, body3_20054, rim4_20055, full_20057, hide_20059); });
(void)({ const Value t34781 = g_20060; set(c2_19755->v, NM(27), t34781, SITE(22561)); t34781; });
(void)({ const Value t34782 = c2_19755->v; invoke(t34782, NM(181), SITE(22562), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// edge6 58455
Value f2089(double dir_20156, Value own__20151, Box* s2_19778, double wide4_20150) { 
double q2_20157 = 0.0;
{ double i_20160 = 1.0;
for (; (i_20160 <= 8.0); (i_20160 = (i_20160 + 1.0))) {
if (({ Value t34953 = ({ const Value t34951[] = {add(s2_19778->v, Value((((dir_20156 * wide4_20150) * i_20160) / 8.0)))}; call(own__20151, undefined, t34951, uint32_t(1)); }); !equal(t34953, ({ const Value t34952[] = {s2_19778->v}; call(own__20151, undefined, t34952, uint32_t(1)); })); })) {
{
(void)(q2_20157 = i_20160);
break;
}
}
} }
if (!truthy(q2_20157)) {
return null;
}
double lo_20158 = ((wide4_20150 * (q2_20157 - 1.0)) / 8.0); double hi_20159 = ((wide4_20150 * q2_20157) / 8.0);
{ double i_20161 = 0.0;
for (; (i_20161 < 9.0); (i_20161 = (i_20161 + 1.0))) {
{
double m3_20162 = (({ double t34955 = lo_20158; (t34955 + hi_20159); }) / 2.0);
if (({ Value t34958 = ({ const Value t34956[] = {add(s2_19778->v, Value((dir_20156 * m3_20162)))}; call(own__20151, undefined, t34956, uint32_t(1)); }); !equal(t34958, ({ const Value t34957[] = {s2_19778->v}; call(own__20151, undefined, t34957, uint32_t(1)); })); })) { (void)(hi_20159 = m3_20162);
 } else { (void)(lo_20158 = m3_20162);
 }
}
} }
return add(s2_19778->v, Value((dir_20156 * hi_20159)));
}
// still12 59062
Value f2111(double X_20357, double G17_20340, Value way3_20333, Value R4_20289, Box* land2_19773, double n3_20279, Box* f3_19776, double dx_20281, Value z_20280, Value z2_20296, Value R22_20298, double dx2_20297, Value world_19757) { Globals& G = *now_; 
return ({ const Value t35407[] = {Value(({ double t35414 = ((({ Value t35408 = f2106((X_20357 + G17_20340), R22_20298, land2_19773, n3_20279, f3_19776, dx2_20297, world_19757); (num(t35408) - num(f2106((X_20357 - G17_20340), R22_20298, land2_19773, n3_20279, f3_19776, dx2_20297, world_19757))); }) / (2.0 * G17_20340)) * num(way3_20333)); Jmax(t35414, ({ double t35413 = ({ Value t35412 = ({ Value t35411 = get(R4_20289, NM(202), SITE(22871)); element(t35411, ({ const Value t35409 = land2_19773->v; ({ const Value t35410[] = {Value(n3_20279), f3_19776->v, Value(Jround((X_20357 / dx_20281)))}; invoke(t35409, NM(1414), SITE(22872), t35410, uint32_t(3)); }); })); }); (num(t35412) - num(f2106(X_20357, R22_20298, land2_19773, n3_20279, f3_19776, dx2_20297, world_19757))); }); (t35413 / Jmax(4.0, (num(z_20280) - num(z2_20296)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_258, undefined, t35407, uint32_t(3)); });
}
// to 59315
Value f2138(double u_20556, double v2_20557, Value X_20550, double l_20552, Value x02_20544, Box* SP_19857, double N8_20543, Box* c2_19755, Box* Y_19915, Box* i_20547) { Globals& G = *now_; 
Value x_20558 = add(X_20550, Value((l_20552 * u_20556))); Value j2_20559 = ({ const Value t35786[] = {Value(({ double t35787 = (num(x_20558) - num(x02_20544)); (t35787 / num(SP_19857->v)); })), Value(0.0), Value((N8_20543 - 1.001))}; call(G.clamp4_255, undefined, t35786, uint32_t(3)); }); double a2_20560 = std::floor(num(j2_20559));
(void)({ const Value t35788 = c2_19755->v; ({ const Value t35789[] = {x_20558, Value(({ Value t35791 = add(element(Y_19915->v, i_20547->v), Value((l_20552 * v2_20557))); Jmax(num(t35791), num(add(({ const Value t35790[] = {element(Y_19915->v, a2_20560), element(Y_19915->v, (a2_20560 + 1.0)), Value((num(j2_20559) - a2_20560))}; call(G.mix3_256, undefined, t35790, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t35788, NM(185), SITE(23064), t35789, uint32_t(2)); }); });
return undefined;
}
// lay3 59684
Value f2171(Value n3_20789, Value z_20790, Box* CASTS_19816, Box* c2_19755, Box* ROW6_19817, Box* L3_19812, Box* SUN2_19814, Box* SOFT9_19815, Box* PX_19791, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_19816->v, SITE(23352)))) {
return undefined;
}
Value next3_20791 = ({ const Value t36360 = ({ Value t36359 = G.Z3_1944; element(t36359, add(n3_20789, Value(1.0))); }); !t36360.none() ? t36360 : Value((-1000000000.0)); }); Value far7_20792 = ({ const Value t36361 = CASTS_19816->v; ({ const Value t36362[] = {Value(function(w2172, "", 1, {}, 2))}; invoke(t36361, NM(56), SITE(23353), t36362, uint32_t(1)); }); });
if (truthy(far7_20792)) {
{
(void)({ const Value t36363 = c2_19755->v; invoke(t36363, NM(35), SITE(23354), nullptr, uint32_t(0)); });
(void)({ const Value t36364 = c2_19755->v; invoke(t36364, NM(179), SITE(23355), nullptr, uint32_t(0)); });
Value T6_20796 = get(ROW6_19817->v, NM(13), SITE(23356));
(void)call(T6_20796, undefined, nullptr, uint32_t(0));
(void)({ const Value t36365 = c2_19755->v; invoke(t36365, NM(316), SITE(23357), nullptr, uint32_t(0)); });
}
}
Value N8_20793 = ({ const Value t36366 = CASTS_19816->v; ({ const Value t36367[] = {Value(function(w2173, "", 2, {}, 2)), Value(1.0)}; invoke(t36366, NM(469), SITE(23358), t36367, uint32_t(2)); }); });
(void)({ Value t36381 = c2_19755->v; ({ const Value t36380 = ({ const Value t36368[] = {({ const Value t36369[] = {({ const Value t36370[] = {G.BLACK7_1954, G.SKYDARK_1955, get(L3_19812->v, NM(292), SITE(23359))}; call(G.mixc2_1876, undefined, t36370, uint32_t(3)); }), get(L3_19812->v, NM(79), SITE(23360)), Value((0.3 * num(get(L3_19812->v, NM(1359), SITE(23361)))))}; call(G.mixc2_1876, undefined, t36369, uint32_t(3)); }), ({ const Value t36371[] = {Value(({ double t36379 = ({ double t36378 = ({ double t36374 = (0.3 + (0.16 * num(get(L3_19812->v, NM(1359), SITE(23362))))); (t36374 * ({ double t36373 = (0.8 * num(get(L3_19812->v, NM(1359), SITE(23363)))); Jmax(t36373, ({ double t36372 = (num(get(L3_19812->v, NM(291), SITE(23364))) * 1.5); Jmin(t36372, (0.25 + (0.75 * num(get(L3_19812->v, NM(291), SITE(23365)))))); })); })); }); (t36378 * num(({ const Value t36375[] = {Value(0.62), Value(1.0), Value(({ Value t36377 = get(SUN2_19814->v, NM(203), SITE(23366)); (num(t36377) / num(({ const Value t36376 = get(get(L3_19812->v, NM(1078), SITE(23367)), NM(59), SITE(23368)); truthy(t36376) ? t36376 : Value(1.0); }))); }))}; call(G.mix3_256, undefined, t36375, uint32_t(3)); }))); }); (t36379 * num(get(SOFT9_19815->v, NM(36), SITE(23369)))); })), N8_20793}; call(G.each_422, undefined, t36371, uint32_t(2)); })}; call(G.css2_1875, undefined, t36368, uint32_t(2)); }); set(t36381, NM(27), t36380, SITE(23370)); t36380; }); });
{ double e_20799 = 0.0;
for (; less(Value(e_20799), N8_20793, 0); (e_20799 = (e_20799 + 1.0))) {
{
(void)({ const Value t36383 = c2_19755->v; invoke(t36383, NM(179), SITE(23371), nullptr, uint32_t(0)); });
for (Walk t36384(CASTS_19816->v); t36384.next();) { Value o_20800 = t36384.now();
{
Value q2_20801 = ({ Value t36386 = get(o_20800, NM(219), SITE(23372)); element(t36386, (equal(N8_20793, lengthOf(get(o_20800, NM(219), SITE(23375)), SITE(23376))) ? e_20799 : double(i32((({ double t36385 = e_20799; (t36385 * num(lengthOf(get(o_20800, NM(219), SITE(23373)), SITE(23374)))); }) / num(N8_20793))) | i32(0.0)))); });
{ double i_20802 = 0.0;
for (; ({ double t36388 = i_20802; less(Value(t36388), lengthOf(q2_20801, SITE(23377)), 0); }); (void)(i_20802 = (i_20802 + 3.0))) {
{
Value x_20803 = ({ Value t36389 = element(q2_20801, i_20802); f2357(t36389, element(q2_20801, (i_20802 + 2.0)), carX_19786, s2_19778, f3_19776, dz_19768); }); double y_20804 = (({ Value t36390 = element(q2_20801, (i_20802 + 1.0)); f2358(t36390, element(q2_20801, (i_20802 + 2.0)), yh_19788, H0_19785, f3_19776, dz_19768); }) + 0.8);
if (truthy(i_20802)) { (void)({ const Value t36391 = c2_19755->v; ({ const Value t36392[] = {x_20803, Value(y_20804)}; invoke(t36391, NM(185), SITE(23378), t36392, uint32_t(2)); }); });
 } else { (void)({ const Value t36393 = c2_19755->v; ({ const Value t36394[] = {x_20803, Value(y_20804)}; invoke(t36393, NM(186), SITE(23379), t36394, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36395 = c2_19755->v; invoke(t36395, NM(184), SITE(23380), nullptr, uint32_t(0)); });
(void)({ const Value t36396 = n3_20789; set(o_20800, NM(1414), t36396, SITE(23381)); t36396; });
}
}
(void)({ const Value t36397 = c2_19755->v; invoke(t36397, NM(181), SITE(23382), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_20792)) {
(void)({ const Value t36398 = c2_19755->v; invoke(t36398, NM(40), SITE(23383), nullptr, uint32_t(0)); });
}
double k2_20794 = 0.0;
for (Walk t36399(CASTS_19816->v); t36399.next();) { Value q2_20805 = t36399.now();
if (less(get(q2_20805, NM(76), SITE(23384)), next3_20791, 0)) {
(void)({ const Value t36401 = q2_20805; put(CASTS_19816->v, Value(({ const double t36400 = k2_20794; k2_20794 = (t36400 + 1.0); t36400; })), t36401); t36401; });
}
}
(void)({ const double t36402 = k2_20794; set(CASTS_19816->v, NM(55), Value(t36402), SITE(23385)); t36402; });
return undefined;
}
// little_ 60594
Value f2229(Value q2_21244, Box* f3_19776, Box* dz_19768, Box* PX_19791, Box* PY_19792, Value world_19757, Box* land2_19773, Box* line8_19851, Box* airy2_19853, Box* tone3_19855, Box* L3_19812, Box* c2_19755, Box* SOFT9_19815, Box* herd_19970, Box* time_19770, Box* here3_19783, Box* dust2_19971, Box* veh_20012, Box* turn6_19772, Box* white2_19806, Box* blinkOn_19972, Box* folk3_19966, Box* looks_19965, Box* RG_19769, Box* v_19765, Box* s2_19778, Box* frost_19845, Box* LEAFS2_19840, Box* stroll2_19967, Value st4_19758, Box* carX_19786, Box* yh_19788, Box* H0_19785, Box* keep4_19866, Box* big3_19859, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Value box10_19756, Box* right_19790, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* lives_19962, Box* animal_19968, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862, Box* WX_19813, Box* note2_19860, Box* rests_19759, Box* gone__19771, Box* snowy7_19844, Box* mo_19762, Box* need3_19820, Box* facing_19799, Box* w_19760) { Globals& G = *now_; 
const Value t37740 = q2_21244; needObject(t37740); Value z_21245 = get(t37740, NM(138), SITE(24158)); Value r_21246 = get(t37740, NM(157), SITE(24159)); Value name_21247 = get(t37740, NM(65), SITE(24160)); double m3_21248 = (num(f3_19776->v) / num(add(z_21245, dz_19768->v))); Value X_21249 = get(q2_21244, NM(78), SITE(24161)); Value at15_21250 = Value(function(w2230, "at15", 1, {Value(reinterpret_cast<uint64_t>(PX_19791), 0), z_21245, Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2)); Value ink2_21251 = ({ const Value t37741[] = {line8_19851->v, Value((0.66 * (1.0 - (f2376(z_21245, st4_19758, here3_19783) * 0.8))))}; call(G.css2_1875, undefined, t37741, uint32_t(2)); }); Value fill_21252 = Value(function(w2231, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_19855), 0), z_21245, Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2)); const Value t37743 = listOf((truthy(({ const bool t37742 = less(z_21245, Value(52.0), 3); !t37742 ? Value(t37742) : element(G.SPAN2_1982, name_21247); })) ? listed({f2357(X_21249, z_21245, carX_19786, s2_19778, f3_19776, dz_19768), Value((f2358(f2205(name_21247, X_21249, z_21245, st4_19758, land2_19773), z_21245, yh_19788, H0_19785, f3_19776, dz_19768) + 1.0))}) : f2230(X_21249, PX_19791, z_21245, PY_19792, world_19757, land2_19773, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785))); Value x_21253 = element(t37743, 0.0); Value y_21254 = element(t37743, 1.0);
(void)({ const Value t37744 = c2_19755->v; invoke(t37744, NM(35), SITE(24162), nullptr, uint32_t(0)); });
Value shade8_21255 = Value(function(w2232, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19815), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(m3_21248)}, 2)); Value put7_21256 = Value(function(w2233, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(m3_21248), ink2_21251, fill_21252, Value(reinterpret_cast<uint64_t>(tone3_19855), 0), z_21245, Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2)); Value field4_21257 = Value(function(w2234, "field4", 1, {z_21245, world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0)}, 2)); Value own10_21258 = ({ Value t37746; t37746 = ({ const Value t37747 = get(get(world_19757, NM(79), SITE(24163)), NM(1469), SITE(24164)); if (t37747.none()) goto L37745; element(t37747, name_21247); }); L37745: t37746; });
if (truthy(own10_21258)) {
(void)({ const Value t37748[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), q2_21244, made(SHAPE(419), {x_21253, y_21254, Value(m3_21248), X_21249, z_21245, r_21246, at15_21250, ink2_21251, fill_21252, shade8_21255, put7_21256, field4_21257})}; call(own10_21258, undefined, t37748, uint32_t(3)); });
} else {
if (equal(name_21247, TX(1886))) {
{
double n3_21273 = double(i32((4.0 + (num(({ const Value t37749[] = {Value(1.0)}; call(r_21246, undefined, t37749, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_21274 = 0.0;
for (; (j_21274 < n3_21273); (j_21274 = (j_21274 + 1.0))) {
{
const Value t37753 = listOf(f2230(({ Value t37752 = add(X_21249, Value(((j_21274 - (n3_21273 / 2.0)) * 7.0))); add(t37752, Value((4.0 * num(({ const Value t37751[] = {Value(971.0), Value(j_21274), get(q2_21244, NM(140), SITE(24165))}; call(G.hash_259, undefined, t37751, uint32_t(3)); }))))); }), PX_19791, z_21245, PY_19792, world_19757, land2_19773, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); Value x12_21275 = element(t37753, 0.0); Value y12_21276 = element(t37753, 1.0);
bool side7_21277 = less(({ const Value t37754[] = {Value(972.0), Value(j_21274), get(q2_21244, NM(140), SITE(24166))}; call(G.hash_259, undefined, t37754, uint32_t(3)); }), Value(0.45), 0); Value straw3_21278 = ({ Value t37755 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t37755, double(i32(j_21274) & i32(1.0))); });
(void)f2232(x12_21275, y12_21276, Value((side7_21277 ? 0.75 : 0.7)), L3_19812, SOFT9_19815, c2_19755, m3_21248);
(void)f2233((side7_21277 ? TX(1887) : TX(1888)), x12_21275, y12_21276, straw3_21278, undefined, c2_19755, m3_21248, ink2_21251, fill_21252, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783);
}
} }
}
} else {
if (truthy(element(G.HERD_1992, name_21247))) {
(void)f2245(q2_21244, name_21247, undefined, L3_19812, c2_19755, WX_19813, here3_19783, time_19770, s2_19778, v_19765, land2_19773, animal_19968, lampK_19822, glare2_19829, PX_19791, PY_19792, f3_19776, dz_19768, note2_19860, box10_19756, right_19790, world_19757, tone3_19855, airy2_19853, line8_19851, carX_19786, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
} else {
if (equal(name_21247, TX(1889))) {
{
double T6_21279 = 66.0; double u_21280 = Jmod(num(({ double t37757 = (num(time_19770->v) / T6_21279); add(Value(t37757), ({ const Value t37756[] = {Value(1.0)}; call(r_21246, undefined, t37756, uint32_t(1)); })); })), 2.0); double on13_21281 = ((u_21280 < 1.0) ? u_21280 : (2.0 - u_21280)); double dir_21282 = ((u_21280 < 1.0) ? 1.0 : (-1.0)); double X13_21283 = ((num(X_21249) - 90.0) + (180.0 * on13_21281));
if (less(get(here3_19783->v, NM(519), SITE(24167)), Value(0.3), 0)) {
(void)f2247(Value((X13_21283 - (dir_21282 * 2.5))), field4_21257, z_21245, Value(dir_21282), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_19776, dz_19768, time_19770, c2_19755, PX_19791, PY_19792, tone3_19855, L3_19812, here3_19783, carX_19786, s2_19778, yh_19788, H0_19785, ground5_19848, airy2_19853, st4_19758);
}
(void)f2319(made(SHAPE(420), {(less(({ const Value t37758[] = {Value(3.0)}; call(r_21246, undefined, t37758, uint32_t(1)); }), Value(0.5), 0) ? TX(1890) : TX(1889)), (less(({ const Value t37759[] = {Value(3.0)}; call(r_21246, undefined, t37759, uint32_t(1)); }), Value(0.5), 0) ? TX(1891) : TX(2)), Value(X13_21283), Value(dir_21282), Value(2.7), Value(5.0), (less(({ const Value t37760[] = {Value(2.0)}; call(r_21246, undefined, t37760, uint32_t(1)); }), Value(0.5), 0) ? TX(1892) : TX(1893)), Value((180.0 * on13_21281)), Value(1.0)}), z_21245, field4_21257, undefined, note2_19860, c2_19755, rests_19759, f3_19776, dz_19768, world_19757, tone3_19855, L3_19812, airy2_19853, pale2_19850, time_19770, PX_19791, PY_19792, mo_19762, need3_19820, carX_19786, s2_19778, yh_19788, H0_19785, facing_19799, sunX_19797, w_19760, near13_19899, st4_19758, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862);
}
} else {
if (equal(name_21247, TX(1885))) {
{
double u_21284 = Jmod(num(({ double t37762 = (num(time_19770->v) / 95.0); add(Value(t37762), ({ const Value t37761[] = {Value(1.0)}; call(r_21246, undefined, t37761, uint32_t(1)); })); })), 2.0); double dir_21285 = ((u_21284 < 1.0) ? 1.0 : (-1.0)); double X13_21286 = (num(add(X_21249, Value((((u_21284 < 1.0) ? u_21284 : (2.0 - u_21284)) * 640.0)))) - 320.0);
(void)f2247(Value((X13_21286 - (dir_21285 * 2.0))), field4_21257, z_21245, Value(dir_21285), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_19776, dz_19768, time_19770, c2_19755, PX_19791, PY_19792, tone3_19855, L3_19812, here3_19783, carX_19786, s2_19778, yh_19788, H0_19785, ground5_19848, airy2_19853, st4_19758);
(void)f2319(made(SHAPE(421), {TX(1386), Value(X13_21286), Value(dir_21285), Value(6.7), Value(5.2), TX(1894), Value((640.0 * ((u_21284 < 1.0) ? u_21284 : (2.0 - u_21284))))}), z_21245, field4_21257, undefined, note2_19860, c2_19755, rests_19759, f3_19776, dz_19768, world_19757, tone3_19855, L3_19812, airy2_19853, pale2_19850, time_19770, PX_19791, PY_19792, mo_19762, need3_19820, carX_19786, s2_19778, yh_19788, H0_19785, facing_19799, sunX_19797, w_19760, near13_19899, st4_19758, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862);
}
} else {
if (equal(name_21247, TX(1071))) {
{
double u_21287 = Jmod(num(({ Value t37764 = add(TX(1071), Value(double(i32((num(({ const Value t37763[] = {Value(1.0)}; call(r_21246, undefined, t37763, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2356(t37764, Value((1.2 + (0.35 * num(get(here3_19783->v, NM(344), SITE(24168)))))), gone__19771); })), 340.0); const Value t37765 = listOf(f2230(Value((num(add(X_21249, Value(170.0))) - u_21287)), PX_19791, z_21245, PY_19792, world_19757, land2_19773, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); Value x12_21288 = element(t37765, 0.0); Value y12_21289 = element(t37765, 1.0);
if (less(get(here3_19783->v, NM(519), SITE(24169)), Value(0.3), 0)) {
{
double hop2_21290 = (std::fabs(std::sin((u_21287 * 1.1))) * 0.45); double R4_21291 = (0.45 * m3_21248);
(void)f2232(x12_21288, y12_21289, Value((0.42 * (1.0 - (0.5 * hop2_21290)))), L3_19812, SOFT9_19815, c2_19755, m3_21248);
(void)({ const Value t37766 = c2_19755->v; ({ const Value t37767[] = {x12_21288, Value(((num(y12_21289) - (hop2_21290 * m3_21248)) - R4_21291))}; invoke(t37766, NM(200), SITE(24170), t37767, uint32_t(2)); }); });
(void)({ const Value t37768 = c2_19755->v; ({ const Value t37769[] = {Value(((-u_21287) / 0.45))}; invoke(t37768, NM(597), SITE(24171), t37769, uint32_t(1)); }); });
(void)({ Value t37771 = c2_19755->v; ({ const Value t37770 = f2231(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37771, NM(178), t37770, SITE(24172)); t37770; }); });
(void)({ const double t37772 = 0.8; set(c2_19755->v, NM(182), Value(t37772), SITE(24173)); t37772; });
(void)({ const Value t37773 = c2_19755->v; invoke(t37773, NM(179), SITE(24174), nullptr, uint32_t(0)); });
{ double j_21292 = 0.0;
for (; (j_21292 < 7.0); (j_21292 = (j_21292 + 1.0))) {
{
double a2_21293 = (j_21292 * 0.9);
(void)({ const Value t37775 = c2_19755->v; ({ const Value t37776[] = {Value((std::cos(a2_21293) * R4_21291)), Value((std::sin(a2_21293) * R4_21291))}; invoke(t37775, NM(186), SITE(24175), t37776, uint32_t(2)); }); });
(void)({ const Value t37777 = c2_19755->v; ({ const Value t37778[] = {Value(((std::sin(j_21292) * R4_21291) * 0.7)), Value(((std::cos((j_21292 * 2.0)) * R4_21291) * 0.7)), Value((std::cos((a2_21293 + 2.4)) * R4_21291)), Value((std::sin((a2_21293 + 2.4)) * R4_21291))}; invoke(t37777, NM(242), SITE(24176), t37778, uint32_t(4)); }); });
}
} }
(void)({ const Value t37779 = c2_19755->v; ({ const Value t37780[] = {Value(0.0), Value(0.0), Value((R4_21291 * 0.9)), Value(0.0), Value(G.TAU34_1938)}; invoke(t37779, NM(195), SITE(24177), t37780, uint32_t(5)); }); });
(void)({ const Value t37781 = c2_19755->v; invoke(t37781, NM(183), SITE(24178), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_21247, TX(1895))) {
{
(void)f2232(x_21253, y_21254, Value(3.0), L3_19812, SOFT9_19815, c2_19755, m3_21248);
(void)f2233(TX(1895), x_21253, y_21254, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_19755, m3_21248, ink2_21251, fill_21252, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783);
double a2_21294 = (std::sin(({ double t37783 = (num(time_19770->v) * 0.9); (t37783 + (num(({ const Value t37782[] = {Value(1.0)}; call(r_21246, undefined, t37782, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_21295 = std::sin(a2_21294); double K_21296 = std::cos(a2_21294);
(void)({ const Value t37784 = ink2_21251; set(c2_19755->v, NM(178), t37784, SITE(24179)); t37784; });
(void)({ const double t37785 = Jmax(1.2, (0.28 * m3_21248)); set(c2_19755->v, NM(182), Value(t37785), SITE(24180)); t37785; });
(void)({ const Value t37786 = c2_19755->v; invoke(t37786, NM(179), SITE(24181), nullptr, uint32_t(0)); });
(void)({ const Value t37787 = c2_19755->v; ({ Arr* t37788 = array(1); spread(t37788, f2235((-1.9), 0.0, x_21253, K_21296, S37_21295, m3_21248, y_21254)); const Value t37788r = invoke(t37787, NM(186), SITE(24182), t37788->a, uint32_t(t37788->n)); keep(t37788); t37788r; }); });
(void)({ const Value t37789 = c2_19755->v; ({ Arr* t37790 = array(1); spread(t37790, f2235(2.3, 0.0, x_21253, K_21296, S37_21295, m3_21248, y_21254)); const Value t37790r = invoke(t37789, NM(185), SITE(24183), t37790->a, uint32_t(t37790->n)); keep(t37790); t37790r; }); });
(void)({ const Value t37791 = c2_19755->v; invoke(t37791, NM(183), SITE(24184), nullptr, uint32_t(0)); });
(void)({ const double t37792 = 1.0; set(c2_19755->v, NM(182), Value(t37792), SITE(24185)); t37792; });
(void)({ Value t37794 = c2_19755->v; ({ const Value t37793 = f2231(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37794, NM(27), t37793, SITE(24186)); t37793; }); });
(void)({ const Value t37795 = c2_19755->v; invoke(t37795, NM(179), SITE(24187), nullptr, uint32_t(0)); });
(void)({ const Value t37796 = c2_19755->v; ({ Arr* t37797 = array(1); spread(t37797, f2235(2.2, 0.8, x_21253, K_21296, S37_21295, m3_21248, y_21254)); const Value t37797r = invoke(t37796, NM(186), SITE(24188), t37797->a, uint32_t(t37797->n)); keep(t37797); t37797r; }); });
(void)({ const Value t37798 = c2_19755->v; ({ Arr* t37799 = array(2); spread(t37799, f2235(3.1, 0.0, x_21253, K_21296, S37_21295, m3_21248, y_21254)); spread(t37799, f2235(2.2, (-1.1), x_21253, K_21296, S37_21295, m3_21248, y_21254)); const Value t37799r = invoke(t37798, NM(242), SITE(24189), t37799->a, uint32_t(t37799->n)); keep(t37799); t37799r; }); });
(void)({ const Value t37800 = c2_19755->v; invoke(t37800, NM(184), SITE(24190), nullptr, uint32_t(0)); });
(void)({ const Value t37801 = c2_19755->v; invoke(t37801, NM(181), SITE(24191), nullptr, uint32_t(0)); });
(void)({ const Value t37802 = c2_19755->v; invoke(t37802, NM(183), SITE(24192), nullptr, uint32_t(0)); });
Value e_21298 = f2235(2.65, (-0.4), x_21253, K_21296, S37_21295, m3_21248, y_21254);
(void)({ const Value t37803 = c2_19755->v; invoke(t37803, NM(179), SITE(24193), nullptr, uint32_t(0)); });
(void)({ const Value t37804 = c2_19755->v; ({ const Value t37805[] = {add(x_21253, Value((2.65 * m3_21248))), element(e_21298, 1.0)}; invoke(t37804, NM(186), SITE(24194), t37805, uint32_t(2)); }); });
(void)({ const Value t37806 = c2_19755->v; ({ const Value t37807[] = {add(x_21253, Value((2.65 * m3_21248))), y_21254}; invoke(t37806, NM(185), SITE(24195), t37807, uint32_t(2)); }); });
Value b_21299 = f2235((-1.8), 0.0, x_21253, K_21296, S37_21295, m3_21248, y_21254);
(void)({ const Value t37808 = c2_19755->v; ({ const Value t37809[] = {element(b_21299, 0.0), element(b_21299, 1.0)}; invoke(t37808, NM(186), SITE(24196), t37809, uint32_t(2)); }); });
(void)({ const Value t37810 = c2_19755->v; ({ const Value t37811[] = {Value((num(x_21253) - (1.65 * m3_21248))), Value((num(y_21254) - (1.5 * m3_21248)))}; invoke(t37810, NM(185), SITE(24197), t37811, uint32_t(2)); }); });
(void)({ const Value t37812 = c2_19755->v; invoke(t37812, NM(183), SITE(24198), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21247, TX(1896))) {
{
(void)f2233(TX(1896), x_21253, y_21254, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_19755, m3_21248, ink2_21251, fill_21252, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783);
(void)({ const Value t37813 = ink2_21251; set(c2_19755->v, NM(178), t37813, SITE(24199)); t37813; });
(void)({ const double t37814 = 0.8; set(c2_19755->v, NM(182), Value(t37814), SITE(24200)); t37814; });
(void)({ const Value t37815 = c2_19755->v; invoke(t37815, NM(179), SITE(24201), nullptr, uint32_t(0)); });
Value t_21302 = f2356(TX(1897), Value((num(({ const Value t37816[] = {get(here3_19783->v, NM(344), SITE(24202)), Value(1.0), Value(8.0)}; call(G.clamp4_255, undefined, t37816, uint32_t(3)); })) * 0.35)), gone__19771);
{ double j_21303 = 0.0;
for (; (j_21303 < 9.0); (j_21303 = (j_21303 + 1.0))) {
{
Value a2_21304 = add(t_21302, Value((({ double t37818 = j_21303; (t37818 * G.TAU34_1938); }) / 9.0)));
(void)({ const Value t37819 = c2_19755->v; ({ const Value t37820[] = {x_21253, Value((num(y_21254) - (8.2 * m3_21248)))}; invoke(t37819, NM(186), SITE(24203), t37820, uint32_t(2)); }); });
(void)({ const Value t37821 = c2_19755->v; ({ const Value t37822[] = {add(x_21253, Value(((std::cos(num(a2_21304)) * 1.5) * m3_21248))), Value((num(y_21254) - ((8.2 + (std::sin(num(a2_21304)) * 1.7)) * m3_21248)))}; invoke(t37821, NM(185), SITE(24204), t37822, uint32_t(2)); }); });
}
} }
(void)({ const Value t37823 = c2_19755->v; ({ const Value t37824[] = {x_21253, Value((num(y_21254) - (8.2 * m3_21248)))}; invoke(t37823, NM(186), SITE(24205), t37824, uint32_t(2)); }); });
(void)({ const Value t37825 = c2_19755->v; ({ const Value t37826[] = {Value((num(x_21253) - (2.2 * m3_21248))), Value((num(y_21254) - (8.2 * m3_21248)))}; invoke(t37825, NM(185), SITE(24206), t37826, uint32_t(2)); }); });
(void)({ const Value t37827 = c2_19755->v; ({ const Value t37828[] = {Value((num(x_21253) - (2.2 * m3_21248))), Value((num(y_21254) - (8.7 * m3_21248)))}; invoke(t37827, NM(186), SITE(24207), t37828, uint32_t(2)); }); });
(void)({ const Value t37829 = c2_19755->v; ({ const Value t37830[] = {Value((num(x_21253) - (3.0 * m3_21248))), Value((num(y_21254) - (8.9 * m3_21248)))}; invoke(t37829, NM(185), SITE(24208), t37830, uint32_t(2)); }); });
(void)({ const Value t37831 = c2_19755->v; ({ const Value t37832[] = {Value((num(x_21253) - (3.0 * m3_21248))), Value((num(y_21254) - (7.5 * m3_21248)))}; invoke(t37831, NM(185), SITE(24209), t37832, uint32_t(2)); }); });
(void)({ const Value t37833 = c2_19755->v; ({ const Value t37834[] = {Value((num(x_21253) - (2.2 * m3_21248))), Value((num(y_21254) - (7.7 * m3_21248)))}; invoke(t37833, NM(185), SITE(24210), t37834, uint32_t(2)); }); });
(void)({ const Value t37835 = c2_19755->v; invoke(t37835, NM(184), SITE(24211), nullptr, uint32_t(0)); });
(void)({ const Value t37836 = c2_19755->v; invoke(t37836, NM(183), SITE(24212), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21247, TX(1898))) {
{
Value B14_21305 = ({ const Value t37837 = get(get(world_19757, NM(79), SITE(24213)), NM(1471), SITE(24214)); truthy(t37837) ? t37837 : Value(object()); }); Value l_21306 = ({ const Value t37839 = ({ const Value t37838 = element(B14_21305, get(here3_19783->v, NM(403), SITE(24215))); truthy(t37838) ? t37838 : element(B14_21305, TX(2)); }); truthy(t37839) ? t37839 : listed({TX(1899)}); }); Value t_21307 = element(l_21306, double(i32(({ Value t37841 = ({ const Value t37840[] = {get(world_19757, NM(136), SITE(24216)), get(q2_21244, NM(140), SITE(24217)), Value(5.0)}; call(G.spread_1996, undefined, t37840, uint32_t(3)); }); (num(t37841) * num(lengthOf(l_21306, SITE(24218)))); })) | i32(0.0)));
(void)({ Value t37843 = c2_19755->v; ({ const Value t37842 = f2231(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37843, NM(27), t37842, SITE(24219)); t37842; }); });
for (Walk t37844(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t37844.next();) { Value u_21308 = t37844.now();
(void)({ const Value t37845 = c2_19755->v; ({ const Value t37846[] = {add(x_21253, Value(((num(u_21308) - 0.13) * m3_21248))), Value((num(y_21254) - (2.5 * m3_21248))), Value((0.26 * m3_21248)), Value((2.55 * m3_21248))}; invoke(t37845, NM(46), SITE(24220), t37846, uint32_t(4)); }); });
}
(void)f2233(TX(1898), x_21253, y_21254, ({ Value t37848 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t37848, double(i32((num(({ const Value t37847[] = {Value(2.0)}; call(r_21246, undefined, t37847, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_19755, m3_21248, ink2_21251, fill_21252, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783);
(void)({ Value t37851 = c2_19755->v; ({ const Value t37850 = ({ const Value t37849[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_21248)), ((8.4 * m3_21248) / (num(lengthOf(t_21307, SITE(24221))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t37849, uint32_t(2)); }); set(t37851, NM(26), t37850, SITE(24222)); t37850; }); });
(void)({ const Value t37852 = TX(11); set(c2_19755->v, NM(31), t37852, SITE(24223)); t37852; });
(void)({ Value t37855 = c2_19755->v; ({ const Value t37854 = ({ const Value t37853[] = {G.WHITE9_1951, Value((0.5 + (0.4 * num(get(L3_19812->v, NM(292), SITE(24224))))))}; call(G.css2_1875, undefined, t37853, uint32_t(2)); }); set(t37855, NM(27), t37854, SITE(24225)); t37854; }); });
(void)({ const Value t37856 = c2_19755->v; ({ const Value t37857[] = {t_21307, x_21253, Value((num(y_21254) - (3.45 * m3_21248)))}; invoke(t37856, NM(33), SITE(24226), t37857, uint32_t(3)); }); });
(void)({ const Value t37858 = TX(13); set(c2_19755->v, NM(31), t37858, SITE(24227)); t37858; });
}
} else {
if (equal(name_21247, TX(1900))) {
{
Value l_21309 = ({ const Value t37859 = get(get(get(world_19757, NM(79), SITE(24228)), NM(627), SITE(24229)), NM(1435), SITE(24230)); truthy(t37859) ? t37859 : G.PARK_1997; }); Value K_2_21310 = ({ Value t37862 = G.PARKED2_1998; element(t37862, double(i32(({ Value t37861 = ({ const Value t37860[] = {get(world_19757, NM(136), SITE(24231)), get(q2_21244, NM(140), SITE(24232)), Value(6.0)}; call(G.spread_1996, undefined, t37860, uint32_t(3)); }); (num(t37861) * num(lengthOf(G.PARKED2_1998, SITE(24233)))); })) | i32(0.0))); }); Value k2_21311 = (equal(l_21309, G.PARK_1997) ? K_2_21310 : element(element(l_21309, double(i32(({ Value t37864 = ({ const Value t37863[] = {get(world_19757, NM(136), SITE(24234)), get(q2_21244, NM(140), SITE(24235)), Value(6.0)}; call(G.spread_1996, undefined, t37863, uint32_t(3)); }); (num(t37864) * num(lengthOf(l_21309, SITE(24236)))); })) | i32(0.0))), 0.0)); Value len__21312 = get(f527(k2_21311, undefined), NM(59), SITE(24237)); Value P16_21313 = get(get(get(world_19757, NM(79), SITE(24238)), NM(627), SITE(24239)), NM(296), SITE(24240));
(void)({ Value t37881 = made(SHAPE(422), {k2_21311, X_21249, Value((less(({ const Value t37865[] = {Value(1.0)}; call(r_21246, undefined, t37865, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__21312, element(P16_21313, double(i32(({ Value t37867 = ({ const Value t37866[] = {Value(2.0)}; call(r_21246, undefined, t37866, uint32_t(1)); }); (num(t37867) * num(lengthOf(P16_21313, SITE(24241)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t37878 = less(({ const Value t37874[] = {Value(7.0)}; call(r_21246, undefined, t37874, uint32_t(1)); }), Value(0.3), 0); !t37878 ? Value(t37878) : ({ Value t37876; t37876 = ({ const Value t37877 = get(get(get(world_19757, NM(79), SITE(24251)), NM(627), SITE(24252)), NM(1472), SITE(24253)); if (t37877.none()) goto L37875; element(t37877, k2_21311); }); L37875: t37876; }); })) ? element(element(element(element(get(get(get(world_19757, NM(79), SITE(24242)), NM(627), SITE(24243)), NM(1472), SITE(24244)), k2_21311), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_19757, NM(79), SITE(24248)), NM(627), SITE(24249)), NM(1472), SITE(24250)))), TX(125)) && less(({ const Value t37873[] = {Value(7.0)}; call(r_21246, undefined, t37873, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t37869; t37869 = element(element(({ const Value t37872 = ({ const Value t37870 = get(get(world_19757, NM(79), SITE(24245)), NM(627), SITE(24246)); ({ const Value t37871[] = {k2_21311, made(SHAPE(423), {white2_19806->v})}; invoke(t37870, NM(1472), SITE(24247), t37871, uint32_t(2)); }); }); if (t37872.none()) goto L37868; element(t37872, 0.0); }), 0.0), 0.0); L37868: t37869; }) : null)), Value((({ Value t37880 = get(L3_19812->v, NM(377), SITE(24254)); less(t37880, Value((1.0 - (4.0 * num(({ const Value t37879[] = {Value(13.0)}; call(r_21246, undefined, t37879, uint32_t(1)); }))))), 0); }) && f2248(Value(1.1), time_19770))), Value(1.0)}); f2319(t37881, z_21245, get(world_19757, NM(42), SITE(24255)), undefined, note2_19860, c2_19755, rests_19759, f3_19776, dz_19768, world_19757, tone3_19855, L3_19812, airy2_19853, pale2_19850, time_19770, PX_19791, PY_19792, mo_19762, need3_19820, carX_19786, s2_19778, yh_19788, H0_19785, facing_19799, sunX_19797, w_19760, near13_19899, st4_19758, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862); });
double out__21314 = (1.0 - num(({ const Value t37882[] = {get(L3_19812->v, NM(377), SITE(24256)), ({ const Value t37883[] = {Value(12.0)}; call(r_21246, undefined, t37883, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1911, undefined, t37882, uint32_t(5)); })));
if ((less(({ const Value t37884[] = {Value(4.0)}; call(r_21246, undefined, t37884, uint32_t(1)); }), Value(0.6), 0) && (out__21314 > 0.0))) {
{
(void)({ const double t37885 = out__21314; set(c2_19755->v, NM(30), Value(t37885), SITE(24257)); t37885; });
Value pose3_21315 = ({ Value t37887 = listed({TX(68), TX(70), TX(718), TX(717)}); element(t37887, double(i32((num(({ const Value t37886[] = {Value(5.0)}; call(r_21246, undefined, t37886, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t37892 = ({ Value t37889 = add(add(X_21249, Value((num(len__21312) / 2.0))), Value(1.2)); add(t37889, ({ const Value t37888[] = {Value(6.0)}; call(r_21246, undefined, t37888, uint32_t(1)); })); }); f2238(t37892, z_21245, ({ Obj* t37890 = object(4); copyInto(t37890, f2236(get(q2_21244, NM(140), SITE(24258)), world_19757, s2_19778, here3_19783)); t37890->put(NM(143), (equal(pose3_21315, TX(68)) ? TX(68) : TX(70))); t37890->put(NM(58), ((equal(pose3_21315, TX(718)) || equal(pose3_21315, TX(717))) ? pose3_21315 : ({ 0.0; undefined; }))); t37890->put(NM(144), Value((less(({ const Value t37891[] = {Value(6.0)}; call(r_21246, undefined, t37891, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t37890}; }), note2_19860, c2_19755, PX_19791, box10_19756, right_19790, WX_19813, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, line8_19851, airy2_19853, time_19770, carX_19786, s2_19778, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); });
if (less(({ const Value t37893[] = {Value(8.0)}; call(r_21246, undefined, t37893, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t37896 = ((num(X_21249) - (num(len__21312) / 2.0)) - 1.6); f2238(Value(t37896), z_21245, ({ Obj* t37894 = object(3); copyInto(t37894, f2236(add(get(q2_21244, NM(140), SITE(24259)), Value(7.0)), world_19757, s2_19778, here3_19783)); t37894->put(NM(163), Value((less(({ const Value t37895[] = {Value(9.0)}; call(r_21246, undefined, t37895, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t37894->put(NM(144), Value(1.0)); Value{t37894}; }), note2_19860, c2_19755, PX_19791, box10_19756, right_19790, WX_19813, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, line8_19851, airy2_19853, time_19770, carX_19786, s2_19778, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); });
}
}
}
}
} else {
if (equal(name_21247, TX(400))) {
{
Value arid_21316 = get(element(RG_19769->v, get(here3_19783->v, NM(403), SITE(24260))), NM(508), SITE(24261)); Value fast_21317 = ({ const Value t37899 = ({ const Value t37898 = get(here3_19783->v, NM(496), SITE(24262)); !truthy(t37898) ? t37898 : Value(({ double t37897 = (num(v_19765->v) * 3.6); (t37897 > (num(get(here3_19783->v, NM(496), SITE(24263))) * 1.12)); })); }); !truthy(t37899) ? t37899 : Value((std::fabs((num(s2_19778->v) - num(X_21249))) < 130.0)); });
(void)({ Value t37903 = ({ Obj* t37900 = object(8); copyInto(t37900, ({ const Value t37901[] = {get(get(land2_19773->v, NM(627), SITE(24264)), NM(561), SITE(24265)), ({ const Value t37902[] = {world_19757, X_21249}; call(G.policeAt_971, undefined, t37902, uint32_t(2)); })}; call(G.cop_991, undefined, t37901, uint32_t(2)); })); t37900->put(NM(78), X_21249); t37900->put(NM(144), Value(1.0)); t37900->put(NM(187), Value(0.0)); t37900->put(NM(59), Value(4.7)); t37900->put(NM(564), Value(0.0)); t37900->put(NM(619), fast_21317); t37900->put(NM(892), Value(1.0)); Value{t37900}; }); f2319(t37903, z_21245, get(world_19757, NM(42), SITE(24266)), undefined, note2_19860, c2_19755, rests_19759, f3_19776, dz_19768, world_19757, tone3_19855, L3_19812, airy2_19853, pale2_19850, time_19770, PX_19791, PY_19792, mo_19762, need3_19820, carX_19786, s2_19778, yh_19788, H0_19785, facing_19799, sunX_19797, w_19760, near13_19899, st4_19758, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862); });
if (truthy(fast_21317)) {
{
Value X__21320 = add(x_21253, Value((0.3 * m3_21248))); Value g_21321 = ({ const Value t37904 = c2_19755->v; ({ const Value t37905[] = {X__21320, Value((num(y_21254) - (1.5 * m3_21248))), Value(0.0), X__21320, Value((num(y_21254) - (1.5 * m3_21248))), Value((5.0 * m3_21248))}; invoke(t37904, NM(44), SITE(24267), t37905, uint32_t(6)); }); });
(void)({ const Value t37906 = g_21321; ({ const Value t37907[] = {Value(0.0), ({ const Value t37908[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1875, undefined, t37908, uint32_t(2)); })}; invoke(t37906, NM(45), SITE(24268), t37907, uint32_t(2)); }); });
(void)({ const Value t37909 = g_21321; ({ const Value t37910[] = {Value(1.0), ({ const Value t37911[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1875, undefined, t37911, uint32_t(2)); })}; invoke(t37909, NM(45), SITE(24269), t37910, uint32_t(2)); }); });
(void)({ const Value t37912 = g_21321; set(c2_19755->v, NM(27), t37912, SITE(24270)); t37912; });
(void)({ const Value t37913 = c2_19755->v; ({ const Value t37914[] = {Value((num(x_21253) - (5.0 * m3_21248))), Value((num(y_21254) - (7.0 * m3_21248))), Value((11.0 * m3_21248)), Value((8.0 * m3_21248))}; invoke(t37913, NM(46), SITE(24271), t37914, uint32_t(4)); }); });
}
}
Value n3_21318 = (truthy(arid_21316) ? TX(1901) : TX(97)); Value b_21319 = ({ Value t37916 = element(G.SHAPES2_1981, n3_21318); element(t37916, double(i32((num(({ const Value t37915[] = {Value(3.0)}; call(r_21246, undefined, t37915, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t37917 = c2_19755->v; invoke(t37917, NM(179), SITE(24272), nullptr, uint32_t(0)); });
(void)({ const Value t37918[] = {c2_19755->v, b_21319, Value((num(x_21253) - (2.6 * m3_21248))), add(y_21254, Value(1.5)), Value((2.3 * m3_21248)), Value(1.1)}; call(G.poly_1991, undefined, t37918, uint32_t(6)); });
(void)({ const Value t37919[] = {c2_19755->v, b_21319, Value((num(x_21253) - (0.9 * m3_21248))), add(y_21254, Value(1.5)), Value((1.2 * m3_21248)), Value(1.2)}; call(G.poly_1991, undefined, t37919, uint32_t(6)); });
(void)({ Value t37924 = c2_19755->v; ({ const Value t37923 = ({ const Value t37920[] = {f2374(({ const Value t37921 = L3_19812->v; ({ const Value t37922[] = {element(LEAFS2_19840->v, n3_21318)}; invoke(t37921, NM(296), SITE(24273), t37922, uint32_t(1)); }); }), Value(0.5), snowy7_19844, white2_19806)}; call(G.css2_1875, undefined, t37920, uint32_t(1)); }); set(t37924, NM(27), t37923, SITE(24274)); t37923; }); });
(void)({ const Value t37925 = c2_19755->v; invoke(t37925, NM(181), SITE(24275), nullptr, uint32_t(0)); });
(void)({ Value t37928 = c2_19755->v; ({ const Value t37927 = ({ const Value t37926[] = {line8_19851->v, Value(0.4)}; call(G.css2_1875, undefined, t37926, uint32_t(2)); }); set(t37928, NM(178), t37927, SITE(24276)); t37927; }); });
(void)({ const double t37929 = 0.8; set(c2_19755->v, NM(182), Value(t37929), SITE(24277)); t37929; });
(void)({ const Value t37930 = c2_19755->v; invoke(t37930, NM(183), SITE(24278), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21247, TX(1902))) {
{
double out__21322 = (1.0 - num(({ const Value t37931[] = {get(L3_19812->v, NM(377), SITE(24279)), ({ const Value t37932[] = {Value(12.0)}; call(r_21246, undefined, t37932, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1911, undefined, t37931, uint32_t(5)); })));
(void)({ const double t37933 = out__21322; set(c2_19755->v, NM(30), Value(t37933), SITE(24280)); t37933; });
if ((out__21322 > 0.0)) {
(void)({ Value t37940 = ({ Obj* t37934 = object(4); copyInto(t37934, f2236(get(q2_21244, NM(140), SITE(24281)), world_19757, s2_19778, here3_19783)); t37934->put(NM(58), ({ Value t37936 = listed({TX(81), TX(1038), TX(713), ({ 0.0; undefined; })}); element(t37936, double(i32((num(({ const Value t37935[] = {Value(2.0)}; call(r_21246, undefined, t37935, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t37934->put(NM(103), Value((less(({ const Value t37937[] = {Value(5.0)}; call(r_21246, undefined, t37937, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t37934->put(NM(104), TX(1029)); Value{t37934}; }); Value t37941 = (less(({ const Value t37938[] = {Value(3.0)}; call(r_21246, undefined, t37938, uint32_t(1)); }), Value(0.35), 0) ? TX(608) : null); f2240(q2_21244, Value(60.0), Value(1.3), t37940, t37941, (less(({ const Value t37939[] = {Value(4.0)}; call(r_21246, undefined, t37939, uint32_t(1)); }), Value(0.5), 0) ? f2236(add(get(q2_21244, NM(140), SITE(24282)), Value(3.0)), world_19757, s2_19778, here3_19783) : null), time_19770, folk3_19966, animal_19968, note2_19860, c2_19755, PX_19791, box10_19756, right_19790, WX_19813, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, line8_19851, airy2_19853, carX_19786, s2_19778, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, lives_19962, herd_19970, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); });
}
}
} else {
{
(void)f2232(x_21253, y_21254, Value((equal(name_21247, TX(1904)) ? 2.0 : (equal(name_21247, TX(1903)) ? 2.3 : 0.8))), L3_19812, SOFT9_19815, c2_19755, m3_21248);
(void)f2233(name_21247, x_21253, y_21254, ({ const Value t37942 = element(made(SHAPE(424), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_21247); truthy(t37942) ? t37942 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_19755, m3_21248, ink2_21251, fill_21252, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783);
double out__21323 = (1.0 - num(({ const Value t37943[] = {get(L3_19812->v, NM(377), SITE(24283)), ({ const Value t37944[] = {Value(12.0)}; call(r_21246, undefined, t37944, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1911, undefined, t37943, uint32_t(5)); })));
if (((equal(name_21247, TX(1905)) && less(({ const Value t37945[] = {Value(1.0)}; call(r_21246, undefined, t37945, uint32_t(1)); }), Value(0.55), 0)) && (out__21323 > 0.0))) {
(void)({ const double t37946 = out__21323; set(c2_19755->v, NM(30), Value(t37946), SITE(24284)); t37946; });
(void)({ double t37948 = (num(X_21249) - 0.3); f2238(Value(t37948), z_21245, ({ Obj* t37947 = object(2); copyInto(t37947, f2236(get(q2_21244, NM(140), SITE(24285)), world_19757, s2_19778, here3_19783)); t37947->put(NM(143), TX(969)); Value{t37947}; }), note2_19860, c2_19755, PX_19791, box10_19756, right_19790, WX_19813, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, line8_19851, airy2_19853, time_19770, carX_19786, s2_19778, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); });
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
(void)({ const Value t37949 = c2_19755->v; invoke(t37949, NM(40), SITE(24286), nullptr, uint32_t(0)); });
return undefined;
}
// zf 61146
Value f2257(Value X_21489, Value world_19757) { 
return add(f2401(X_21489, world_19757), Value(0.75));
}
// turn7 58156
Value f2398(Value az_22290, Value el2_22291, Box* view10_19793, Value st4_19758, Box* w_19760, Box* f3_19776, Value cx_22283, Box* yh_19788) { Globals& G = *now_; 
double d_22292 = (num(az_22290) - num(view10_19793->v));
(void)(d_22292 = ({ double t40332 = d_22292; (t40332 - ({ double t40331 = G.TAU34_1938; (t40331 * Jround(({ double t40330 = d_22292; (t40330 / G.TAU34_1938); }))); })); }));
return (truthy(get(st4_19758, NM(15), SITE(25695))) ? (({ double t40333 = std::fabs(d_22292); (t40333 > (((num(w_19760->v) / 2.0) / num(f3_19776->v)) + 0.6)); }) ? null : listed({add(cx_22283, Value((num(f3_19776->v) * d_22292))), Value((num(yh_19788->v) - (num(f3_19776->v) * std::tan(num(el2_22291))))), Value(d_22292)})) : ((std::fabs(d_22292) > 1.25) ? null : listed({add(cx_22283, Value((num(f3_19776->v) * std::tan(d_22292)))), Value((num(yh_19788->v) - ({ double t40334 = (num(f3_19776->v) * std::tan(num(el2_22291))); (t40334 / std::cos(d_22292)); }))), Value(d_22292)})));
}
Value w2398(const Call& c) { (void)c; Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_19758 = c.fn->held_()[1]; Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_22283 = c.fn->held_()[4]; Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2398(c[0], c[1], view10_19793, st4_19758, w_19760, f3_19776, cx_22283, yh_19788)); }
// RZ 60939
Value f2440(double i_22502, Value z_22503) { 
return (equal(Value(kindOf(z_22503)), TX(1846)) ? z_22503 : element(z_22503, i_22502));
}
// h4 64063
Value f2513(double q2_22923, Value K_22900, Value o_22904) { Globals& G = *now_; 
return ({ const Value t41353[] = {get(get(K_22900, NM(149), SITE(26447)), NM(136), SITE(26448)), Value((763.0 + q2_22923)), get(o_22904, NM(140), SITE(26449)), get(o_22904, NM(145), SITE(26450))}; call(G.hash_259, undefined, t41353, uint32_t(4)); });
}
// function 67016
Value w2582(const Call& c) { (void)c;   const Value l_23337 = c.fn->held_()[0]; Box* i_23340 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_23343 = c[0]; 
return Value((((!equal(q2_23343, element(l_23337, (num(i_23340->v) - 1.0))) && !equal(q2_23343, element(l_23337, (num(i_23340->v) - 2.0)))) && !equal(q2_23343, element(l_23337, add(i_23340->v, Value(1.0))))) && !equal(q2_23343, element(l_23337, add(i_23340->v, Value(2.0))))));
}
// function 67036
Value w2586(const Call& c) { (void)c;   Box* i_23364 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_23368 = c.fn->held_()[1]; const Value q2_23369 = c.fn->held_()[2]; const Value world_23346 = c.fn->held_()[3];  Value n3_23372 = c[0]; 
return (equal(i_23364->v, chapel_23368) ? (equal(n3_23372, Value(2.0)) ? Value(0.9) : f2584(n3_23372, world_23346, i_23364)) : (equal(n3_23372, Value(2.0)) ? get(q2_23369, NM(163), SITE(27026)) : (equal(n3_23372, Value(5.0)) ? ({ const Value t42208 = get(q2_23369, NM(1551), SITE(27027)); !t42208.none() ? t42208 : f2584(Value(5.0), world_23346, i_23364); }) : (equal(n3_23372, get(q2_23369, NM(65), SITE(27029))) ? get(q2_23369, NM(54), SITE(27028)) : f2584(n3_23372, world_23346, i_23364)))));
}
// great 67851
Value f2642(Value K_23814, Value zr_23815) { Globals& G = *now_; 
if (truthy(get(K_23814, NM(414), SITE(27516)))) {
return undefined;
}
for (Walk t43100(get(K_23814, NM(217), SITE(27517))); t43100.next();) { Value t_23816 = t43100.now();
if ((equal(get(t_23816, NM(57), SITE(27518)), TX(61)) && !truthy(get(t_23816, NM(124), SITE(27519))))) {
for (Walk t43101(({ const Value t43102[] = {K_23814, t_23816}; call(G.greats_2237, undefined, t43102, uint32_t(2)); })); t43101.next();) { Value q2_23817 = t43101.now();
{
if ((equal(zr_23815, Value(480.0)) ? less(get(q2_23817, NM(138), SITE(27520)), Value(260.0), 0) : less(get(q2_23817, NM(138), SITE(27521)), Value(260.0), 3))) {
continue;
}
double m3_23818 = ({ Value t43104 = get(K_23814, NM(201), SITE(27522)); (num(t43104) / num(({ Value t43103 = get(q2_23817, NM(138), SITE(27523)); add(t43103, get(K_23814, NM(313), SITE(27524))); }))); }); Value X_23819 = ({ const Value t43105 = K_23814; ({ const Value t43106[] = {get(q2_23817, NM(78), SITE(27525)), get(q2_23817, NM(138), SITE(27526))}; invoke(t43105, NM(322), SITE(27527), t43106, uint32_t(2)); }); }); double wide4_23820 = (num(add(({ Value t43107 = G.HALF2_2235; element(t43107, get(q2_23817, NM(115), SITE(27528))); }), Value(20.0))) * m3_23818);
if ((less(X_23819, Value((num(get(get(K_23814, NM(112), SITE(27529)), NM(7), SITE(27530))) - wide4_23820)), 0) || less(X_23819, add(get(K_23814, NM(326), SITE(27531)), Value(wide4_23820)), 1))) {
continue;
}
(void)({ const Value t43108 = get(get(get(K_23814, NM(149), SITE(27532)), NM(79), SITE(27533)), NM(1395), SITE(27534)); const Value t43109 = element(t43108, get(q2_23817, NM(115), SITE(27535))); ({ const Value t43110[] = {K_23814, q2_23817, made(SHAPE(38), {X_23819, add(({ const Value t43111 = K_23814; ({ const Value t43112[] = {({ const Value t43113 = get(K_23814, NM(79), SITE(27536)); ({ const Value t43114[] = {get(q2_23817, NM(78), SITE(27537)), get(q2_23817, NM(138), SITE(27538))}; invoke(t43113, NM(54), SITE(27539), t43114, uint32_t(2)); }); }), get(q2_23817, NM(138), SITE(27540))}; invoke(t43111, NM(323), SITE(27541), t43112, uint32_t(2)); }); }), Value(1.0)), Value(m3_23818), ({ const Value t43115[] = {K_23814, get(q2_23817, NM(138), SITE(27542))}; call(G.near23_2075, undefined, t43115, uint32_t(2)); }), ({ const Value t43116 = K_23814; ({ const Value t43117[] = {({ const Value t43118 = K_23814; ({ const Value t43119[] = {get(K_23814, NM(49), SITE(27543)), get(get(K_23814, NM(191), SITE(27544)), NM(302), SITE(27545)), ({ const Value t43120 = K_23814; ({ const Value t43121[] = {get(q2_23817, NM(138), SITE(27546))}; invoke(t43120, NM(318), SITE(27547), t43121, uint32_t(1)); }); })}; invoke(t43118, NM(263), SITE(27548), t43119, uint32_t(3)); }); }), Value(0.7)}; invoke(t43116, NM(262), SITE(27549), t43117, uint32_t(2)); }); }), Value(function(w2643, "r", 1, {q2_23817}, 2))})}; call(t43109, t43108, t43110, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// over9 75185
Value f2789(Value K_24734, Value n3_24735, Value z_24736, Value i0_24737, Value N8_24738, Value x02_24739, Value dx_24740, Value SP_24741, Value Y_24742) { Globals& G = *now_; 
if ((equal(z_24736, Value(480.0)) && (less(({ Value t45254; t45254 = ({ const Value t45256 = get(({ Value t45255 = get(K_24734, NM(399), SITE(28829)); element(t45255, get(K_24734, NM(400), SITE(28830))); }), NM(447), SITE(28831)); if (t45256.none()) goto L45253; get(t45256, NM(448), SITE(28832)); }); L45253: t45254; }), Value(1.0), 1) || less(({ Value t45258; t45258 = ({ const Value t45260 = get(({ Value t45259 = get(K_24734, NM(399), SITE(28833)); element(t45259, get(K_24734, NM(402), SITE(28834))); }), NM(447), SITE(28835)); if (t45260.none()) goto L45257; get(t45260, NM(448), SITE(28836)); }); L45257: t45258; }), Value(1.0), 1)))) {
(void)f2783(K_24734);
}
Value A3_24743 = ({ Value t45261 = get(K_24734, NM(399), SITE(28837)); element(t45261, get(K_24734, NM(400), SITE(28838))); }); Value B13_24744 = ({ Value t45262 = get(K_24734, NM(399), SITE(28839)); element(t45262, get(K_24734, NM(402), SITE(28840))); }); const Value t45263 = K_24734; needObject(t45263); Value c2_24745 = get(t45263, NM(159), SITE(28841)); Value css12_24746 = get(t45263, NM(262), SITE(28842)); Value mixc17_24747 = get(t45263, NM(263), SITE(28843)); Value L3_24748 = get(t45263, NM(191), SITE(28844)); Value sharp_24749 = ({ const Value t45264[] = {({ const Value t45265 = get(A3_24743, NM(1579), SITE(28845)); truthy(t45265) ? t45265 : Value(0.0); }), ({ const Value t45266 = get(B13_24744, NM(1579), SITE(28846)); truthy(t45266) ? t45266 : Value(0.0); }), ({ const Value t45267 = get(K_24734, NM(1505), SITE(28847)); truthy(t45267) ? t45267 : Value(0.0); })}; call(G.mix3_256, undefined, t45264, uint32_t(3)); }); Value tables_24750 = ({ const Value t45268[] = {({ const Value t45269 = get(A3_24743, NM(1580), SITE(28848)); truthy(t45269) ? t45269 : Value(0.0); }), ({ const Value t45270 = get(B13_24744, NM(1580), SITE(28849)); truthy(t45270) ? t45270 : Value(0.0); }), ({ const Value t45271 = get(K_24734, NM(1505), SITE(28850)); truthy(t45271) ? t45271 : Value(0.0); })}; call(G.mix3_256, undefined, t45268, uint32_t(3)); }); Value air_24751 = ({ const Value t45272 = K_24734; ({ const Value t45273[] = {z_24736}; invoke(t45272, NM(318), SITE(28851), t45273, uint32_t(1)); }); }); Value sun_24752 = ({ const Value t45274[] = {Value(0.35), Value(1.0), ({ const Value t45275[] = {get(L3_24748, NM(291), SITE(28852)), Value(0.01), Value(0.12)}; call(G.ease_258, undefined, t45275, uint32_t(3)); })}; call(G.mix3_256, undefined, t45274, uint32_t(3)); });
if ((less(sharp_24749, Value(0.05), 1) && less(z_24736, Value(200.0), 1))) {
{
double M7_24753 = 100.0; Value R4_24754 = ({ Value t45277; t45277 = ({ const Value t45278 = get(get(K_24734, NM(79), SITE(28853)), NM(655), SITE(28854)); if (t45278.none()) goto L45276; element(t45278, n3_24735); }); L45276: t45277; }); Value lv_24755 = ({ const Value t45286 = ({ const Value t45285 = ({ Value t45280; t45280 = ({ const Value t45281 = get(A3_24743, NM(447), SITE(28855)); if (t45281.none()) goto L45279; get(t45281, NM(448), SITE(28856)); }); L45279: t45280; }); truthy(t45285) ? t45285 : ({ Value t45283; t45283 = ({ const Value t45284 = get(B13_24744, NM(447), SITE(28857)); if (t45284.none()) goto L45282; get(t45284, NM(448), SITE(28858)); }); L45282: t45283; }); }); truthy(t45286) ? t45286 : Value(0.0); }); Value V4_24756 = ({ const Value t45288 = G.over9_6721; Value t45287 = get(t45288, NM(187), SITE(28859)); if (!truthy(t45287)) { t45287 = ({ const Value t45289[] = {Value(1200.0)}; construct(global(NM(539), SITE(28861)), t45289, uint32_t(1)); }); set(t45288, NM(187), t45287, SITE(28860)); } t45287; });
{ double k_24760 = ((-2.0) * M7_24753);
for (; ({ double t45291 = k_24760; less(Value(t45291), add(add(N8_24738, Value(M7_24753)), Value(1.0)), 2); }); (k_24760 = (k_24760 + 1.0))) {
if (((k_24760 >= 0.0) && less(Value(k_24760), N8_24738, 0))) {
(void)({ double t45293 = (k_24760 + (2.0 * M7_24753)); ({ const Value t45292 = element(Y_24742, k_24760); put(V4_24756, Value(t45293), t45292); t45292; }); });
} else {
if (!truthy(R4_24754)) {
(void)({ double t45295 = (k_24760 + (2.0 * M7_24753)); ({ const Value t45294 = element(Y_24742, ((k_24760 < 0.0) ? 0.0 : (num(N8_24738) - 1.0))); put(V4_24756, Value(t45295), t45294); t45294; }); });
} else {
{
Value q2_24761 = ({ const Value t45296 = get(K_24734, NM(79), SITE(28862)); ({ const Value t45297[] = {n3_24735, get(K_24734, NM(201), SITE(28863)), add(i0_24737, Value(k_24760))}; invoke(t45296, NM(1414), SITE(28864), t45297, uint32_t(3)); }); });
(void)({ double t45302 = (k_24760 + (2.0 * M7_24753)); ({ const Value t45301 = ({ const Value t45298 = K_24734; ({ const Value t45299[] = {(truthy(element(get(R4_24754, NM(487), SITE(28868)), q2_24761)) ? Value(({ Value t45300 = element(get(R4_24754, NM(202), SITE(28865)), q2_24761); Jmax(num(t45300), num((less(element(get(R4_24754, NM(487), SITE(28866)), q2_24761), Value(1.0), 1) ? lv_24755 : Value(0.0)))); })) : element(get(R4_24754, NM(202), SITE(28867)), q2_24761)), z_24736}; invoke(t45298, NM(323), SITE(28869), t45299, uint32_t(2)); }); }); put(V4_24756, Value(t45302), t45301); t45301; }); });
}
}
}
} }
double from3_24758 = 0.0;
while (((from3_24758 > (-M7_24753)) && !({ Value t45303 = f2790(from3_24758, V4_24756, M7_24753); less(t45303, Value((num(f2790((from3_24758 - 1.0), V4_24756, M7_24753)) - 0.3)), 0); }))) {
(from3_24758 = (from3_24758 - 1.0));
}
if ((from3_24758 == (-M7_24753))) {
(void)(from3_24758 = ((-Jmod((Jmod(num(i0_24737), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t45304 = c2_24745; invoke(t45304, NM(179), SITE(28870), nullptr, uint32_t(0)); });
{ double i_24762 = from3_24758;
for (; ({ double t45306 = i_24762; less(Value(t45306), add(N8_24738, Value(3.0)), 0); }); (i_24762 = (i_24762 + 1.0))) {
{
if (!(({ Value t45307 = f2790(i_24762, V4_24756, M7_24753); less(t45307, f2790((i_24762 - 1.0), V4_24756, M7_24753), 0); }) && ({ Value t45308 = f2790(i_24762, V4_24756, M7_24753); less(t45308, f2790((i_24762 + 1.0), V4_24756, M7_24753), 2); }))) {
continue;
}
double e_24763 = i_24762; Value top3_24764 = f2790(i_24762, V4_24756, M7_24753);
while ((({ double t45309 = e_24763; less(Value(t45309), add(N8_24738, Value(M7_24753)), 0); }) && ({ Value t45310 = f2790((e_24763 + 1.0), V4_24756, M7_24753); less(t45310, Value((num(f2790(e_24763, V4_24756, M7_24753)) - 0.3)), 3); }))) {
(e_24763 = (e_24763 + 1.0));
}
double fall3_24765 = (num(f2790(e_24763, V4_24756, M7_24753)) - num(top3_24764));
if (((fall3_24765 < 3.0) || (e_24763 < (-1.0)))) {
{
(void)(i_24762 = ({ double t45311 = i_24762; Jmax(t45311, e_24763); }));
continue;
}
}
Value x_24766 = add(x02_24739, Value((i_24762 * num(SP_24741)))); Value xe_24767 = add(x02_24739, Value((e_24763 * num(SP_24741))));
(void)({ const Value t45312 = c2_24745; ({ const Value t45313[] = {x_24766, top3_24764}; invoke(t45312, NM(186), SITE(28871), t45313, uint32_t(2)); }); });
{ double q2_24769 = (i_24762 + 1.0);
for (; ({ double t45315 = q2_24769; (t45315 <= e_24763); }); (q2_24769 = (q2_24769 + 1.0))) {
(void)({ const Value t45316 = c2_24745; ({ const Value t45317[] = {add(x02_24739, Value((q2_24769 * num(SP_24741)))), f2790(q2_24769, V4_24756, M7_24753)}; invoke(t45316, NM(185), SITE(28872), t45317, uint32_t(2)); }); });
} }
double lean5_24768 = (({ double t45319 = (num(({ const Value t45318[] = {get(get(K_24734, NM(149), SITE(28873)), NM(136), SITE(28874)), add(Value(1801.0), n3_24735), add(i0_24737, Value(i_24762))}; call(G.hash_259, undefined, t45318, uint32_t(3)); })) - 0.35); (t45319 * (num(xe_24767) - num(x_24766))); }) * 0.7);
(void)({ const Value t45320 = c2_24745; ({ const Value t45321[] = {({ const Value t45322[] = {x_24766, xe_24767, Value(0.72)}; call(G.mix3_256, undefined, t45322, uint32_t(3)); }), add(f2790(e_24763, V4_24756, M7_24753), Value((fall3_24765 * 0.16))), add(x_24766, Value(lean5_24768)), add(top3_24764, Value((fall3_24765 * 0.9))), add(x_24766, Value((lean5_24768 * 0.4))), add(top3_24764, Value((fall3_24765 * 0.45)))}; invoke(t45320, NM(243), SITE(28875), t45321, uint32_t(6)); }); });
(void)({ const Value t45323 = c2_24745; ({ const Value t45324[] = {Value((num(x_24766) - ((num(xe_24767) - num(x_24766)) * 0.06))), add(top3_24764, Value((fall3_24765 * 0.2))), x_24766, top3_24764}; invoke(t45323, NM(242), SITE(28876), t45324, uint32_t(4)); }); });
(void)(i_24762 = e_24763);
}
} }
(void)({ const Value t45329 = ({ const Value t45325[] = {({ const Value t45326[] = {({ const Value t45327[] = {get(L3_24748, NM(79), SITE(28877)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc17_24747, undefined, t45327, uint32_t(3)); }), get(L3_24748, NM(302), SITE(28878)), Value((num(air_24751) * 0.7))}; call(mixc17_24747, undefined, t45326, uint32_t(3)); }), Value(({ double t45328 = ((0.42 * num(sharp_24749)) * num(sun_24752)); (t45328 * (0.3 + (0.7 * num(get(L3_24748, NM(292), SITE(28879)))))); }))}; call(css12_24746, undefined, t45325, uint32_t(2)); }); set(c2_24745, NM(27), t45329, SITE(28880)); t45329; });
(void)({ const Value t45330 = c2_24745; invoke(t45330, NM(181), SITE(28881), nullptr, uint32_t(0)); });
if (less(z_24736, Value(2700.0), 0)) {
{
(void)({ const Value t45331 = c2_24745; invoke(t45331, NM(179), SITE(28882), nullptr, uint32_t(0)); });
{ double i_24770 = 1.0;
for (; ({ double t45333 = i_24770; (t45333 < (num(N8_24738) - 1.0)); }); (i_24770 = (i_24770 + 1.0))) {
if ((({ Value t45334 = element(Y_24742, i_24770); less(t45334, element(Y_24742, (i_24770 - 1.0)), 0); }) || ({ Value t45335 = element(Y_24742, i_24770); less(t45335, element(Y_24742, (i_24770 + 1.0)), 0); }))) {
{
(void)({ const Value t45336 = c2_24745; ({ const Value t45337[] = {add(x02_24739, Value(((i_24770 - 0.5) * num(SP_24741)))), Value((num(({ Value t45338 = element(Y_24742, i_24770); add(t45338, element(Y_24742, (i_24770 - 1.0))); })) / 2.0))}; invoke(t45336, NM(186), SITE(28883), t45337, uint32_t(2)); }); });
(void)({ const Value t45339 = c2_24745; ({ const Value t45340[] = {add(x02_24739, Value((i_24770 * num(SP_24741)))), element(Y_24742, i_24770)}; invoke(t45339, NM(185), SITE(28884), t45340, uint32_t(2)); }); });
(void)({ const Value t45341 = c2_24745; ({ const Value t45342[] = {add(x02_24739, Value(((i_24770 + 0.5) * num(SP_24741)))), Value((num(({ Value t45343 = element(Y_24742, i_24770); add(t45343, element(Y_24742, (i_24770 + 1.0))); })) / 2.0))}; invoke(t45341, NM(185), SITE(28885), t45342, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t45348 = ({ const Value t45344[] = {({ const Value t45345[] = {G.WARM12_2404, G.WHITE11_2403, Value(0.4)}; call(mixc17_24747, undefined, t45345, uint32_t(3)); }), Value(({ double t45347 = ({ double t45346 = ((0.25 * num(sharp_24749)) * num(sun_24752)); (t45346 * num(get(L3_24748, NM(292), SITE(28886)))); }); (t45347 * (1.0 - num(air_24751))); }))}; call(css12_24746, undefined, t45344, uint32_t(2)); }); set(c2_24745, NM(178), t45348, SITE(28887)); t45348; });
(void)({ const double t45349 = 1.0; set(c2_24745, NM(182), Value(t45349), SITE(28888)); t45349; });
(void)({ const Value t45350 = c2_24745; invoke(t45350, NM(183), SITE(28889), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_24750, Value(0.05), 1) && less(z_24736, Value(1300.0), 1))) {
{
double m3_24771 = ({ Value t45351 = get(K_24734, NM(201), SITE(28890)); (num(t45351) / num(add(z_24736, get(K_24734, NM(313), SITE(28891))))); }); Value base10_24772 = ({ Value t45354 = ({ const Value t45352 = get(K_24734, NM(149), SITE(28892)); ({ const Value t45353[] = {get(K_24734, NM(78), SITE(28893))}; invoke(t45352, NM(42), SITE(28894), t45353, uint32_t(1)); }); }); add(t45354, Value((Jmin((num(z_24736) - 45.0), 5000.0) * 0.004))); }); double sheet10_24773 = (less(z_24736, Value(2600.0), 0) ? 120.0 : (less(z_24736, Value(5000.0), 0) ? 190.0 : (less(z_24736, Value(9000.0), 0) ? 330.0 : (less(z_24736, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_24774 = ({ const Value t45355[] = {({ const Value t45356[] = {get(L3_24748, NM(79), SITE(28895)), ({ const Value t45357 = L3_24748; ({ const Value t45358[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t45357, NM(296), SITE(28896), t45358, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_24747, undefined, t45356, uint32_t(3)); }), get(L3_24748, NM(302), SITE(28897)), Value((num(air_24751) * 0.75))}; call(mixc17_24747, undefined, t45355, uint32_t(3)); }); Value F6_24775 = ({ const Value t45359[] = {Value(0.65), Value(0.3), get(L3_24748, NM(351), SITE(28898))}; call(G.mix3_256, undefined, t45359, uint32_t(3)); });
Value T_2_24776 = ({ const Value t45360[] = {N8_24738}; construct(global(NM(539), SITE(28899)), t45360, uint32_t(1)); });
{ double i_24779 = 0.0;
for (; less(Value(i_24779), N8_24738, 0); (i_24779 = (i_24779 + 1.0))) {
(void)({ double t45365 = i_24779; ({ const double t45364 = ((num(({ const Value t45362 = get(K_24734, NM(79), SITE(28900)); ({ const Value t45363[] = {Value((num(add(i0_24737, Value(i_24779))) * num(dx_24740))), z_24736}; invoke(t45362, NM(54), SITE(28901), t45363, uint32_t(2)); }); })) - num(base10_24772)) / sheet10_24773); put(T_2_24776, Value(t45365), Value(t45364)); t45364; }); });
} }

(void)({ const Value t45366 = c2_24745; invoke(t45366, NM(179), SITE(28902), nullptr, uint32_t(0)); });
Value cr_24778 = Value(array());
{ double i_24781 = 0.0;
for (; less(Value(i_24781), N8_24738, 0); (i_24781 = (i_24781 + 1.0))) {
{
if (less(f2791(i_24781, T_2_24776), Value(0.84), 2)) {
continue;
}
double e_24782 = i_24781;
while ((({ double t45368 = e_24782; (t45368 < (num(N8_24738) - 1.0)); }) && less(f2791((e_24782 + 1.0), T_2_24776), Value(0.84), 1))) {
(e_24782 = (e_24782 + 1.0));
}
double h4_24783 = Jmax(2.0, ((0.34 * sheet10_24773) * m3_24771)); Value u_24786 = ({ double t45369 = i_24781; f2793(t45369, (i_24781 - 1.0), N8_24738, T_2_24776); }); Value v_24787 = ({ double t45370 = e_24782; f2793(t45370, (e_24782 + 1.0), N8_24738, T_2_24776); }); Value P15_24789 = ({ double t45371 = i_24781; f2794(t45371, (i_24781 - 1.0), u_24786, x02_24739, SP_24741, Y_24742, K_24734, n3_24735, i0_24737); }); Value Q5_24790 = ({ double t45372 = e_24782; f2794(t45372, (e_24782 + 1.0), v_24787, x02_24739, SP_24741, Y_24742, K_24734, n3_24735, i0_24737); });
(void)({ const Value t45373 = c2_24745; ({ const Value t45374[] = {Value(({ Value t45375 = element(P15_24789, 0.0); (num(t45375) - (0.4 * num(SP_24741))); })), ({ Value t45376 = element(P15_24789, 1.0); add(t45376, Value((h4_24783 * num(element(P15_24789, 2.0))))); })}; invoke(t45373, NM(186), SITE(28903), t45374, uint32_t(2)); }); });
(void)({ const Value t45377 = c2_24745; ({ const Value t45378[] = {element(P15_24789, 0.0), element(P15_24789, 1.0)}; invoke(t45377, NM(185), SITE(28904), t45378, uint32_t(2)); }); });
{ double q2_24797 = i_24781;
for (; ({ double t45380 = q2_24797; (t45380 <= e_24782); }); (q2_24797 = (q2_24797 + 1.0))) {
(void)({ const Value t45381 = c2_24745; ({ const Value t45382[] = {add(x02_24739, Value((q2_24797 * num(SP_24741)))), element(Y_24742, q2_24797)}; invoke(t45381, NM(185), SITE(28905), t45382, uint32_t(2)); }); });
} }
(void)({ const Value t45383 = c2_24745; ({ const Value t45384[] = {element(Q5_24790, 0.0), element(Q5_24790, 1.0)}; invoke(t45383, NM(185), SITE(28906), t45384, uint32_t(2)); }); });
(void)({ const Value t45385 = c2_24745; ({ const Value t45386[] = {({ Value t45387 = element(Q5_24790, 0.0); add(t45387, Value((0.4 * num(SP_24741)))); }), ({ Value t45388 = element(Q5_24790, 1.0); add(t45388, Value((h4_24783 * num(element(Q5_24790, 2.0))))); })}; invoke(t45385, NM(185), SITE(28907), t45386, uint32_t(2)); }); });
{ double q2_24798 = e_24782;
for (; ({ double t45390 = q2_24798; (t45390 >= i_24781); }); (q2_24798 = (q2_24798 - 1.0))) {
(void)({ const Value t45391 = c2_24745; ({ const Value t45392[] = {add(x02_24739, Value((q2_24798 * num(SP_24741)))), ({ Value t45393 = element(Y_24742, q2_24798); add(t45393, Value((h4_24783 * f2792(q2_24798, K_24734, n3_24735, i0_24737)))); })}; invoke(t45391, NM(185), SITE(28908), t45392, uint32_t(2)); }); });
} }
(void)({ const Value t45394 = c2_24745; invoke(t45394, NM(184), SITE(28909), nullptr, uint32_t(0)); });
{ double q2_24799 = i_24781;
for (; ({ double t45396 = q2_24799; (t45396 <= e_24782); }); (q2_24799 = (q2_24799 + 1.0))) {
if (less(({ const Value t45397[] = {get(get(K_24734, NM(149), SITE(28910)), NM(136), SITE(28911)), add(Value(1812.0), n3_24735), add(i0_24737, Value(q2_24799))}; call(G.hash_259, undefined, t45397, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45398 = cr_24778; ({ const Value t45399[] = {listed({add(x02_24739, Value((q2_24799 * num(SP_24741)))), element(Y_24742, q2_24799), Value((h4_24783 * ({ Value t45404 = (truthy(({ const bool t45401 = ({ double t45400 = q2_24799; (t45400 == i_24781); }); !t45401 ? Value(t45401) : Value(i_24781); })) ? u_24786 : Value(1.0)); Jmin(num(t45404), num(((({ double t45402 = q2_24799; (t45402 == e_24782); }) && ({ double t45403 = e_24782; (t45403 < (num(N8_24738) - 1.0)); })) ? v_24787 : Value(1.0)))); })))})}; invoke(t45398, NM(2), SITE(28912), t45399, uint32_t(1)); }); });
}
} }
(void)(i_24781 = e_24782);
}
} }
(void)({ const Value t45406 = ({ const Value t45405[] = {dark5_24774, Value((num(F6_24775) * num(tables_24750)))}; call(css12_24746, undefined, t45405, uint32_t(2)); }); set(c2_24745, NM(27), t45406, SITE(28913)); t45406; });
(void)({ const Value t45407 = c2_24745; invoke(t45407, NM(181), SITE(28914), nullptr, uint32_t(0)); });
if (less(z_24736, Value(9000.0), 0)) {
{
(void)({ const Value t45408 = c2_24745; invoke(t45408, NM(179), SITE(28915), nullptr, uint32_t(0)); });
for (Walk t45409(cr_24778); t45409.next();) { const Value t45410 = listOf(t45409.now()); Value x_24800 = element(t45410, 0.0); Value y_24801 = element(t45410, 1.0); Value h4_24802 = element(t45410, 2.0);
{
(void)({ const Value t45411 = c2_24745; ({ const Value t45412[] = {x_24800, add(y_24801, Value((num(h4_24802) * 0.2)))}; invoke(t45411, NM(186), SITE(28916), t45412, uint32_t(2)); }); });
(void)({ const Value t45413 = c2_24745; ({ const Value t45414[] = {add(x_24800, Value(1.0)), add(y_24801, Value((num(h4_24802) * 0.9)))}; invoke(t45413, NM(185), SITE(28917), t45414, uint32_t(2)); }); });
}
}
(void)({ const Value t45417 = ({ const Value t45415[] = {({ const Value t45416[] = {dark5_24774, G.BLACK9_2405, Value(0.4)}; call(mixc17_24747, undefined, t45416, uint32_t(3)); }), Value((0.5 * num(tables_24750)))}; call(css12_24746, undefined, t45415, uint32_t(2)); }); set(c2_24745, NM(178), t45417, SITE(28918)); t45417; });
(void)({ const double t45418 = 0.8; set(c2_24745, NM(182), Value(t45418), SITE(28919)); t45418; });
(void)({ const Value t45419 = c2_24745; invoke(t45419, NM(183), SITE(28920), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45420 = c2_24745; invoke(t45420, NM(179), SITE(28921), nullptr, uint32_t(0)); });
{ double i_24803 = 1.0;
for (; less(Value(i_24803), N8_24738, 0); (i_24803 = (i_24803 + 1.0))) {
for (Walk t45422(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t45422.next();) { const Value t45423 = listOf(t45422.now()); Value u_24804 = element(t45423, 0.0); Value t_24805 = element(t45423, 1.0);
{
Value a2_24806 = f2791(i_24803, T_2_24776); Value b_24807 = f2791((i_24803 - 1.0), T_2_24776);
if ((less(a2_24806, add(u_24804, Value(0.05)), 1) && less(b_24807, add(u_24804, Value(0.05)), 1))) {
{
(void)({ const Value t45424 = c2_24745; ({ const Value t45425[] = {add(x02_24739, Value(((i_24803 - 1.0) * num(SP_24741)))), ({ Value t45426 = element(Y_24742, (i_24803 - 1.0)); add(t45426, Value((((num(b_24807) - num(u_24804)) * sheet10_24773) * m3_24771))); })}; invoke(t45424, NM(186), SITE(28922), t45425, uint32_t(2)); }); });
(void)({ const Value t45427 = c2_24745; ({ const Value t45428[] = {add(x02_24739, Value((i_24803 * num(SP_24741)))), ({ Value t45429 = element(Y_24742, i_24803); add(t45429, Value((((num(a2_24806) - num(u_24804)) * sheet10_24773) * m3_24771))); })}; invoke(t45427, NM(185), SITE(28923), t45428, uint32_t(2)); }); });
}
}
(void)({ t_24805; undefined; });
}
}
} }
(void)({ const Value t45432 = ({ const Value t45430[] = {dark5_24774, Value(({ double t45431 = (0.3 * num(tables_24750)); (t45431 * (1.0 - num(air_24751))); }))}; call(css12_24746, undefined, t45430, uint32_t(2)); }); set(c2_24745, NM(178), t45432, SITE(28924)); t45432; });
(void)({ const double t45433 = Jmax(0.8, (5.0 * m3_24771)); set(c2_24745, NM(182), Value(t45433), SITE(28925)); t45433; });
(void)({ const Value t45434 = c2_24745; invoke(t45434, NM(183), SITE(28926), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2789(const Call& c) { (void)c;  return Value(f2789(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// word4 76113
Value f2827(Value t_25096, double x_25097, double y_25098, double h4_25099, Value on13_25100, double ww_25101, Value P15_25077, Value K_25076, Value L3_25084) { Globals& G = *now_; 
return ({ const Value t45995 = P15_25077; ({ const Value t45996[] = {t_25096, Value(x_25097), Value(y_25098), ({ const Value t45997[] = {t_25096, Value(ww_25101), Value(h4_25099)}; call(G.fitOf_351, undefined, t45997, uint32_t(3)); }), ({ const Value t45998 = K_25076; ({ const Value t45999[] = {(f2826(on13_25100) ? ({ const Value t46000 = K_25076; ({ const Value t46001[] = {G.WHITE12_2453, G.WARM13_2452, Value((0.2 * num(get(L3_25084, NM(223), SITE(29296)))))}; invoke(t46000, NM(263), SITE(29297), t46001, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t45998, NM(262), SITE(29298), t45999, uint32_t(2)); }); })}; invoke(t45995, NM(39), SITE(29299), t45996, uint32_t(5)); }); });
}
// function 76116
Value w2829(const Call& c) { (void)c;     Value v_25106 = c[0]; 
return Value((num(v_25106) * 0.8));
}
// function 76961
Value w2881(const Call& c) { (void)c;   const Value tall2_25447 = c.fn->held_()[0];  Value q2_25469 = c[0]; 
return Value(({ Value t46784 = element(q2_25469, 2.0); less(t46784, Value((num(element(tall2_25447, 0.0)) * 0.5)), 1); }));
}
// fronts7 78671
Value f2918(Value K_25775) { Globals& G = *now_; 
const Value t47396 = K_25775; needObject(t47396); Value world_25776 = get(t47396, NM(149), SITE(30138)); Value right_25777 = get(t47396, NM(326), SITE(30139)); Value box10_25778 = get(t47396, NM(112), SITE(30140)); Value PX_25779 = get(t47396, NM(322), SITE(30141)); Value PY_25780 = get(t47396, NM(323), SITE(30142)); Value f3_25781 = get(t47396, NM(201), SITE(30143)); Value dz_25782 = get(t47396, NM(313), SITE(30144)); Value s2_25783 = get(t47396, NM(78), SITE(30145)); Value around2_25784 = get(t47396, NM(217), SITE(30146)); Value clearOf_25785 = get(t47396, NM(331), SITE(30147)); Value c2_25786 = get(t47396, NM(159), SITE(30148)); double z_25787 = 60.0; double m3_25788 = (num(f3_25781) / num(add(Value(z_25787), dz_25782))); double G17_25789 = 5.2; double a2_25790 = std::floor(((num(s2_25783) - ((({ Value t47398 = ({ const Value t47397[] = {s2_25783, Value(z_25787)}; call(PX_25779, undefined, t47397, uint32_t(2)); }); (num(t47398) - num(get(box10_25778, NM(7), SITE(30149)))); }) + 40.0) / m3_25788)) / G17_25789)); double b_25791 = std::ceil((num(add(s2_25783, Value((((num(right_25777) - num(({ const Value t47399[] = {s2_25783, Value(z_25787)}; call(PX_25779, undefined, t47399, uint32_t(2)); }))) + 40.0) / m3_25788)))) / G17_25789)); Value mat5_25792 = ({ const Value t47400[] = {K_25775}; call(G.near6_2489, undefined, t47400, uint32_t(1)); }); Value ink2_25793 = ({ const Value t47401 = K_25775; ({ const Value t47402[] = {get(K_25775, NM(49), SITE(30150)), Value(0.7)}; invoke(t47401, NM(262), SITE(30151), t47402, uint32_t(2)); }); }); Value wide4_25794 = made(SHAPE(471), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t47403 = 0.9; set(c2_25786, NM(182), Value(t47403), SITE(30152)); t47403; });
(void)({ const Value t47404 = ink2_25793; set(c2_25786, NM(178), t47404, SITE(30153)); t47404; });
{ Box* i_25795 = box(Value(a2_25790));
for (bool t47405 = false;; t47405 = true) { if (t47405) { i_25795 = box(i_25795->v); (i_25795->v = Value((num(i_25795->v) + 1.0)));
 } if (!less(i_25795->v, Value(b_25791), 2)) break;
{
double X_25796 = (num(i_25795->v) * G17_25789); Value r_25797 = Value(function(w2919, "r", 1, {world_25776, Value(reinterpret_cast<uint64_t>(i_25795), 0)}, 2)); Value t_25798 = ({ const Value t47406[] = {K_25775, Value(X_25796)}; call(G.homeAt_373, undefined, t47406, uint32_t(2)); });
if (truthy(({ const bool t47410 = ((!truthy(t_25798) || less(f2919(Value(0.0), world_25776, i_25795), Value(0.9), 1)) || !truthy(({ const Value t47407[] = {Value((X_25796 + 2.6)), Value(24.0)}; call(clearOf_25785, undefined, t47407, uint32_t(2)); }))); t47410 ? Value(t47410) : ({ const Value t47408 = around2_25784; ({ const Value t47409[] = {Value(function(w2920, "", 1, {Value(X_25796), wide4_25794}, 2))}; invoke(t47408, NM(56), SITE(30154), t47409, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t47416 = ({ const Value t47411[] = {K_25775, ({ const Value t47412[] = {Value(X_25796), Value(z_25787)}; call(PX_25779, undefined, t47412, uint32_t(2)); }), add(({ const Value t47413[] = {({ const Value t47414 = world_25776; ({ const Value t47415[] = {Value((X_25796 + 2.6))}; invoke(t47414, NM(42), SITE(30155), t47415, uint32_t(1)); }); }), Value(z_25787)}; call(PY_25780, undefined, t47413, uint32_t(2)); }), Value(2.0)), Value(m3_25788), ink2_25793}; call(G.pen5_2492, undefined, t47411, uint32_t(5)); }); f2921(K_25775, t47416, r_25797, mat5_25792, i_25795->v, G17_25789, Value(X_25796)); });
}
} }
(void)f2923(K_25775);
return undefined;
}
Value w2918(const Call& c) { (void)c;  return Value(f2918(c[0])); }
// either3 79247
Value f2949(Value k_26101, Value A3_26098, Value B13_26099) { 
return ({ const Value t48079 = element(A3_26098, k_26101); truthy(t48079) ? t48079 : element(B13_26099, k_26101); });
}
// function 79551
Value w2970(const Call& c) { (void)c;   const Value c2_26284 = c.fn->held_()[0]; const Value PX_26288 = c.fn->held_()[1]; const double z_26293 = num(c.fn->held_()[2]); const double m3_26294 = num(c.fn->held_()[3]); const Value PY_26289 = c.fn->held_()[4]; const Value world_26287 = c.fn->held_()[5];  Value X_26330 = c[0]; Value i_26331 = c[1]; 
return ({ const Value t48692 = c2_26284; const Value t48693 = element(t48692, (truthy(i_26331) ? TX(116) : TX(117))); ({ const Value t48694[] = {({ const Value t48695[] = {X_26330, Value(z_26293)}; call(PX_26288, undefined, t48695, uint32_t(2)); }), Value((f2969(X_26330, PY_26289, world_26287, z_26293, m3_26294) - (1.1 * m3_26294)))}; call(t48693, t48692, t48694, uint32_t(2)); }); });
}
// function 79569
Value w2972(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26338 = num(c.fn->held_()[0]); const double D10_26340 = num(c.fn->held_()[1]);  Value __26341 = c[0]; Value e_26342 = c[1]; 
return listed({listed({Value((((-h4_26338) + 2.0) + ((num(e_26342) * (G.STOPS_2591 - 4.0)) / 8.0))), Value((D10_26340 + 1.2))}), listed({Value((((-h4_26338) + 2.0) + ((num(e_26342) * (G.STOPS_2591 - 4.0)) / 8.0))), Value(((D10_26340 + 5.9) + (std::sin(((num(e_26342) / 8.0) * M_PI)) * 1.0)))})});
}
// P15 90738
Value f3143(Value i2_27945, Value lo_27940, Value q2_27938, Value hi_27941, Value S37_27939) { 
return (less(i2_27945, Value(0.0), 0) ? lo_27940 : (less(i2_27945, get(q2_27938, NM(1620), SITE(32688)), 3) ? hi_27941 : element(get(S37_27939, NM(253), SITE(32687)), i2_27945)));
}
// downs 90863
Value f3157(Box* S37_27959) { 
return ({ const Value t52525 = get(S37_27959->v, NM(142), SITE(32990)); ({ const Value t52526[] = {Value(function(w3158, "", 3, {Value(reinterpret_cast<uint64_t>(S37_27959), 0)}, 2)), Value(0.0)}; invoke(t52525, NM(469), SITE(32991), t52526, uint32_t(2)); }); });
}
// at15 92965
Value f3237(Value z_28635, Value f__28636, Value row7_28580) { 
return ({ const Value t53759 = row7_28580; ({ const Value t53760[] = {listed({z_28635, f__28636})}; invoke(t53759, NM(2), SITE(33820), t53760, uint32_t(1)); }); });
}
Value w3237(const Call& c) { (void)c; const Value row7_28580 = c.fn->held_()[0]; return Value(f3237(c[0], c[1], row7_28580)); }
// r 93606
Value f3315(double n3_29059, Value Q5_29045, Value z_29046, Box* i_29052) { Globals& G = *now_; 
return ({ const Value t54862[] = {get(Q5_29045, NM(136), SITE(34413)), Value((7650.0 + n3_29059)), z_29046, i_29052->v}; call(G.hash_259, undefined, t54862, uint32_t(4)); });
}
// at15 94455
Value f3403(Value az_29667, double h4_29668, Value turn6_29628, Value v0_29661) { 
return ({ const Value t56140[] = {add(v0_29661, az_29667), Value(h4_29668)}; call(turn6_29628, undefined, t56140, uint32_t(2)); });
}
// function 95257
Value w3450(const Call& c) { Globals& G = *now_; (void)c;   const Value w_30049 = c.fn->held_()[0]; const Value time_30054 = c.fn->held_()[1]; const Value q2_30050 = c.fn->held_()[2]; const Value S37_30051 = c.fn->held_()[3]; const Value i_30052 = c.fn->held_()[4]; const Value k_30053 = c.fn->held_()[5];  Value c2_30055 = c[0]; 
return ({ Value t56973 = ({ const Value t56971[] = {c2_30055, w_30049, Value((std::floor((num(time_30054) * 10.0)) / 10.0))}; call(G.FAKE_3094, undefined, t56971, uint32_t(3)); }); Value t56974 = element(get(S37_30051, NM(253), SITE(35731)), i_30052); f3411(t56973, q2_30050, S37_30051, i_30052, k_30053, Value(0.0), Value(0.0), Value(0.0), 20.0, t56974, (truthy(get(q2_30050, NM(114), SITE(35733))) ? ({ const Value t56972[] = {element(get(S37_30051, NM(253), SITE(35732)), i_30052)}; call(G.tone_3075, undefined, t56972, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// r 96392
Value f3482(double n3_30334, Value world_30318, Box* e_30324, Box* i_30330) { Globals& G = *now_; 
return ({ const Value t57629[] = {get(world_30318, NM(136), SITE(36163)), add(add(Value(3400.0), e_30324->v), Value((n3_30334 * 9.0))), i_30330->v}; call(G.hash_259, undefined, t57629, uint32_t(3)); });
}
// baybridge 98694
Value f3586(Value K_31139, Value X_31140, double D10_31141) { Globals& G = *now_; if (missing(D10_31141)) D10_31141 = 960.0; 
const Value t59248 = K_31139; needObject(t59248); Value L3_31142 = get(t59248, NM(191), SITE(37198)); Value mixc17_31143 = get(t59248, NM(263), SITE(37199)); Value css12_31144 = get(t59248, NM(262), SITE(37200)); Value tone3_31145 = get(t59248, NM(312), SITE(37201)); double m3_31146 = ({ Value t59249 = get(K_31139, NM(201), SITE(37202)); (num(t59249) / num(add(Value(D10_31141), get(K_31139, NM(313), SITE(37203))))); }); Value x_31147 = ({ const Value t59250 = K_31139; ({ const Value t59251[] = {X_31140, Value(D10_31141)}; invoke(t59250, NM(322), SITE(37204), t59251, uint32_t(2)); }); }); double W9_31148 = 760.0;
if ((less(x_31147, Value((num(get(get(K_31139, NM(112), SITE(37205)), NM(7), SITE(37206))) - (W9_31148 * m3_31146))), 0) || less(x_31147, add(get(K_31139, NM(326), SITE(37207)), Value((W9_31148 * m3_31146))), 1))) {
return undefined;
}
Value n3_31149 = ({ const Value t59252[] = {K_31139}; call(G.eve3_3224, undefined, t59252, uint32_t(1)); }); double dim15_31150 = (0.3 * (1.0 - num(get(L3_31142, NM(292), SITE(37208))))); Value pale2_31151 = ({ const Value t59253[] = {({ const Value t59254[] = {({ const Value t59255[] = {({ const Value t59256[] = {Value(D10_31141), ({ const Value t59257 = L3_31142; ({ const Value t59258[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t59257, NM(296), SITE(37209), t59258, uint32_t(1)); }); })}; call(tone3_31145, undefined, t59256, uint32_t(2)); }), get(L3_31142, NM(79), SITE(37210)), Value(dim15_31150)}; call(mixc17_31143, undefined, t59255, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_31149)))}; call(mixc17_31143, undefined, t59254, uint32_t(3)); })}; call(css12_31144, undefined, t59253, uint32_t(1)); }); Value steel_31152 = ({ const Value t59259[] = {({ const Value t59260[] = {({ const Value t59261[] = {({ const Value t59262[] = {Value(D10_31141), ({ const Value t59263 = L3_31142; ({ const Value t59264[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t59263, NM(296), SITE(37211), t59264, uint32_t(1)); }); })}; call(tone3_31145, undefined, t59262, uint32_t(2)); }), get(L3_31142, NM(79), SITE(37212)), Value(dim15_31150)}; call(mixc17_31143, undefined, t59261, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_31149)))}; call(mixc17_31143, undefined, t59260, uint32_t(3)); })}; call(css12_31144, undefined, t59259, uint32_t(1)); }); Value P15_31153 = ({ const Value t59265[] = {K_31139, x_31147, ({ const Value t59266 = K_31139; ({ const Value t59267[] = {Value(0.0), Value(D10_31141)}; invoke(t59266, NM(323), SITE(37213), t59267, uint32_t(2)); }); }), Value(m3_31146), TX(1541)}; call(G.pen6_3215, undefined, t59265, uint32_t(5)); }); double T5_31154 = 285.0; Value cab3_31155 = Value(array()); Value han_31156 = Value(array()); Value beads_31157 = Value(array());
{ double a2_31162 = (-399.0);
for (; (a2_31162 <= 399.0); (void)(a2_31162 = (a2_31162 + 14.25))) {
{
(void)({ const Value t59269 = cab3_31155; ({ const Value t59270[] = {listed({Value(a2_31162), f3587(a2_31162, T5_31154)})}; invoke(t59269, NM(2), SITE(37214), t59270, uint32_t(1)); }); });
if ((std::fabs(a2_31162) < 392.0)) {
{
(void)({ const Value t59271 = han_31156; ({ const Value t59272[] = {listed({listed({Value(a2_31162), f3587(a2_31162, T5_31154)}), listed({Value(a2_31162), Value(55.0)})})}; invoke(t59271, NM(2), SITE(37215), t59272, uint32_t(1)); }); });
(void)({ const Value t59273 = beads_31157; ({ const Value t59274[] = {listed({Value(a2_31162), f3587(a2_31162, T5_31154)})}; invoke(t59273, NM(2), SITE(37216), t59274, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t59275 = P15_31153; ({ const Value t59276[] = {listed({listed({Value((-W9_31148)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_31148), Value(4.0)}), listed({Value(W9_31148), Value(0.0)}), listed({Value((W9_31148 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_31148) + 40.0)), Value(0.0)}), listed({Value((-W9_31148)), Value(0.0)})}), steel_31152, Value(false)}; invoke(t59275, NM(274), SITE(37217), t59276, uint32_t(3)); }); });
(void)({ const Value t59277 = P15_31153; ({ const Value t59278[] = {listed({listed({listed({Value((-W9_31148)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_31148), Value(8.0)})})}), pale2_31151, Value(Jmax(1.0, (3.0 * m3_31146)))}; invoke(t59277, NM(275), SITE(37218), t59278, uint32_t(3)); }); });
{ double a2_31163 = ((-W9_31148) + 90.0);
for (; (a2_31163 < W9_31148); (void)(a2_31163 = (a2_31163 + 60.0))) {
if ((std::fabs(a2_31163) > 405.0)) {
(void)({ const Value t59280 = P15_31153; ({ const Value t59281[] = {Value((a2_31163 - 3.0)), Value(0.0), Value(6.0), ({ const Value t59282[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_31163) - 399.0) / (W9_31148 - 399.0)))}; call(G.mix3_256, undefined, t59282, uint32_t(3)); }), steel_31152, Value(false)}; invoke(t59280, NM(112), SITE(37219), t59281, uint32_t(6)); }); });
}
} }
Value tr_31159 = Value(array());
{ double a2_31164 = (-399.0);
for (; (a2_31164 < 399.0); (void)(a2_31164 = (a2_31164 + 14.25))) {
(void)({ const Value t59284 = tr_31159; ({ const Value t59285[] = {listed({listed({Value(a2_31164), Value(44.0)}), listed({Value((a2_31164 + 7.0)), Value(52.0)}), listed({Value((a2_31164 + 14.25)), Value(44.0)})})}; invoke(t59284, NM(2), SITE(37220), t59285, uint32_t(1)); }); });
} }
(void)({ const Value t59286 = P15_31153; ({ const Value t59287[] = {tr_31159, ({ const Value t59288[] = {({ const Value t59289[] = {get(L3_31142, NM(79), SITE(37221)), get(L3_31142, NM(302), SITE(37222)), Value(0.4)}; call(mixc17_31143, undefined, t59289, uint32_t(3)); }), Value(0.5)}; call(css12_31144, undefined, t59288, uint32_t(2)); }), Value(0.5)}; invoke(t59286, NM(275), SITE(37223), t59287, uint32_t(3)); }); });
(void)({ const Value t59290 = P15_31153; ({ const Value t59291[] = {han_31156, pale2_31151, Value(0.45)}; invoke(t59290, NM(275), SITE(37224), t59291, uint32_t(3)); }); });
(void)({ const Value t59292 = P15_31153; ({ const Value t59293[] = {listed({cab3_31155}), pale2_31151, Value(Jmax(1.0, (2.2 * m3_31146)))}; invoke(t59292, NM(275), SITE(37225), t59293, uint32_t(3)); }); });
for (Walk t59294(listed({Value((-1.0)), Value(1.0)})); t59294.next();) { Value d_31165 = t59294.now();
{
(void)({ const Value t59295 = P15_31153; ({ const Value t59296[] = {listed({listed({Value(((num(d_31165) * T5_31154) - 9.0)), Value(0.0)}), listed({Value(((num(d_31165) * T5_31154) - 5.0)), Value(126.0)}), listed({Value(((num(d_31165) * T5_31154) - 1.6)), Value(126.0)}), listed({Value(((num(d_31165) * T5_31154) - 3.6)), Value(0.0)})}), pale2_31151, Value(false)}; invoke(t59295, NM(274), SITE(37226), t59296, uint32_t(3)); }); });
(void)({ const Value t59297 = P15_31153; ({ const Value t59298[] = {listed({listed({Value(((num(d_31165) * T5_31154) + 9.0)), Value(0.0)}), listed({Value(((num(d_31165) * T5_31154) + 5.0)), Value(126.0)}), listed({Value(((num(d_31165) * T5_31154) + 1.6)), Value(126.0)}), listed({Value(((num(d_31165) * T5_31154) + 3.6)), Value(0.0)})}), pale2_31151, Value(false)}; invoke(t59297, NM(274), SITE(37227), t59298, uint32_t(3)); }); });
for (Walk t59299(listed({Value(62.0), Value(96.0), Value(118.0)})); t59299.next();) { Value h4_31166 = t59299.now();
(void)({ const Value t59300 = P15_31153; ({ const Value t59301[] = {Value(((num(d_31165) * T5_31154) - 6.0)), h4_31166, Value(12.0), Value(4.0), pale2_31151, Value(false)}; invoke(t59300, NM(112), SITE(37228), t59301, uint32_t(6)); }); });
}
(void)({ const Value t59302 = P15_31153; ({ const Value t59303[] = {Value(((num(d_31165) * T5_31154) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_31152, Value(false)}; invoke(t59302, NM(112), SITE(37229), t59303, uint32_t(6)); }); });
}
}
if (less(n3_31149, Value(0.03), 1)) {
{
Value d_31167 = ({ const Value t59304[] = {K_31139}; call(G.dayOf2_3212, undefined, t59304, uint32_t(1)); }); Value q2_31168 = ((less(d_31167, Value(80.0), 1) && less(d_31167, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_31169 = ({ Value t59306 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t59306, Jmod(std::floor((num(({ const Value t59305[] = {K_31139}; call(G.hourOf_3213, undefined, t59305, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t59307[] = {K_31139, P15_31153, ({ const Value t59308 = beads_31157; ({ const Value t59309[] = {Value(function(w3588, "", 2, {}, 2))}; invoke(t59308, NM(53), SITE(37230), t59309, uint32_t(1)); }); }), ((less(d_31167, Value(334.0), 1) || less(d_31167, Value(6.0), 0)) ? q22_31169 : q2_31168), n3_31149, Value(1.1)}; call(G.lampRow_2548, undefined, t59307, uint32_t(6)); });
const Value t59310 = K_31139; needObject(t59310); Value c2_31170 = get(t59310, NM(159), SITE(37231));
(void)({ const Value t59312 = ({ const Value t59311[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_31149)))}; call(css12_31144, undefined, t59311, uint32_t(2)); }); set(c2_31170, NM(27), t59312, SITE(37232)); t59312; });
{ double e_31173 = 0.0;
for (; (e_31173 < 26.0); (e_31173 = (e_31173 + 1.0))) {
{
double u_31174 = (Jmod((Jmod(({ double t59317 = ({ double t59315 = ({ Value t59314 = get(K_31139, NM(153), SITE(37233)); (num(t59314) * (truthy(double(i32(e_31173) & i32(1.0))) ? 17.0 : (-15.0))); }); (t59315 + (e_31173 * 61.0)); }); (t59317 + (9.0 * num(({ const Value t59316[] = {Value(4.0), Value(e_31173)}; call(G.hash_259, undefined, t59316, uint32_t(2)); })))); }), (2.0 * W9_31148)) + (2.0 * W9_31148)), (2.0 * W9_31148)) - W9_31148);
(void)({ const Value t59321 = ({ const Value t59318[] = {(truthy(double(i32(e_31173) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t59320 = (0.85 * num(n3_31149)); (t59320 * num(({ const Value t59319[] = {Value(((W9_31148 - std::fabs(u_31174)) / 80.0))}; call(G.clamp4_255, undefined, t59319, uint32_t(1)); }))); }))}; call(css12_31144, undefined, t59318, uint32_t(2)); }); set(c2_31170, NM(27), t59321, SITE(37234)); t59321; });
(void)({ const Value t59322 = c2_31170; ({ const Value t59323[] = {({ const Value t59324 = P15_31153; ({ const Value t59325[] = {Value(u_31174)}; invoke(t59324, NM(113), SITE(37235), t59325, uint32_t(1)); }); }), Value((num(({ const Value t59326 = P15_31153; ({ const Value t59327[] = {({ const Value t59328[] = {Value(54.0), Value(10.0), ({ const Value t59329[] = {Value(std::fabs(u_31174)), Value(399.0), Value(W9_31148)}; call(G.ease_258, undefined, t59329, uint32_t(3)); })}; call(G.mix3_256, undefined, t59328, uint32_t(3)); })}; invoke(t59326, NM(270), SITE(37236), t59327, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t59322, NM(46), SITE(37237), t59323, uint32_t(4)); }); });
}
} }
for (Walk t59330(listed({Value((-1.0)), Value(1.0)})); t59330.next();) { Value e_31175 = t59330.now();
{
(void)({ const Value t59331[] = {K_31139, ({ const Value t59332 = P15_31153; ({ const Value t59333[] = {Value((num(e_31175) * T5_31154))}; invoke(t59332, NM(113), SITE(37238), t59333, uint32_t(1)); }); }), ({ const Value t59334 = P15_31153; ({ const Value t59335[] = {Value(90.0)}; invoke(t59334, NM(270), SITE(37239), t59335, uint32_t(1)); }); }), Value((60.0 * m3_31146)), G.WHITE24_3204, Value((0.3 * num(n3_31149)))}; call(G.glow3_2493, undefined, t59331, uint32_t(6)); });
(void)({ const Value t59336[] = {K_31139, ({ const Value t59337 = P15_31153; ({ const Value t59338[] = {Value((num(e_31175) * T5_31154))}; invoke(t59337, NM(113), SITE(37240), t59338, uint32_t(1)); }); }), ({ const Value t59339 = K_31139; ({ const Value t59340[] = {Value(0.0), Value(D10_31141)}; invoke(t59339, NM(323), SITE(37241), t59340, uint32_t(2)); }); }), Value((12.0 * m3_31146)), Value(26.0), G.WHITE24_3204, Value((0.3 * num(n3_31149)))}; call(G.mirror6_3299, undefined, t59336, uint32_t(7)); });
}
}
}
}
return undefined;
}
// flats_ 98900
Value f3605(Value K_31293, Value P15_31294, Value a2_31295, Value w_31296, Value s2_31297, Value X_31298, Value fl_31299, Value Z6_31300) { Globals& G = *now_; if (missing(Z6_31300)) Z6_31300 = Value(G.FZ_3277); 
const Value t59697 = K_31293; needObject(t59697); Value L3_31301 = get(t59697, NM(191), SITE(37350)); Value f3_31302 = ({ const Value t59698[] = {K_31293}; call(G.near6_2489, undefined, t59698, uint32_t(1)); }); double h4_31304 = 2.95; double g_31305 = 3.6; double top3_31306 = (g_31305 + (num(fl_31299) * h4_31304)); Value ti_31307 = ({ Value t59699 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t59699, double(i32((num(f3606(1.0, s2_31297)) * 5.0)) | i32(0.0))); }); double n3_31308 = Jmax(2.0, double(i32((num(w_31296) / 3.4)) | i32(0.0))); bool fine_31309 = ((less(get(get(K_31293, NM(150), SITE(37351)), NM(133), SITE(37352)), Value(0.05), 0) && less(get(L3_31301, NM(292), SITE(37353)), Value(0.4), 1)) && less(({ const Value t59700[] = {K_31293}; call(G.hourOf_3213, undefined, t59700, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t59701[] = {K_31293, P15_31294, X_31298, a2_31295, w_31296, Value(top3_31306), Z6_31300, Value(11.0), ({ const Value t59702[] = {({ const Value t59703 = ti_31307; ({ const Value t59704[] = {Value(function(w3607, "", 1, {}, 2))}; invoke(t59703, NM(16), SITE(37354), t59704, uint32_t(1)); }); })}; call(f3_31302, undefined, t59702, uint32_t(1)); })}; call(G.flank2_3285, undefined, t59701, uint32_t(9)); });
(void)({ const Value t59705 = P15_31294; ({ const Value t59706[] = {a2_31295, Value(0.0), w_31296, Value(top3_31306), ({ const Value t59707[] = {ti_31307}; call(f3_31302, undefined, t59707, uint32_t(1)); })}; invoke(t59705, NM(112), SITE(37355), t59706, uint32_t(5)); }); });
(void)({ const Value t59708[] = {K_31293, P15_31294, add(a2_31295, Value(0.2)), Value(g_31305), Value((num(w_31296) - 0.4)), Value((num(fl_31299) * h4_31304)), Value((n3_31308 * 2.0)), fl_31299, s2_31297, made(SHAPE(558), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3231, undefined, t59708, uint32_t(10)); });
Value rail3_31310 = ({ const Value t59709[] = {({ const Value t59710 = ti_31307; ({ const Value t59711[] = {Value(function(w3608, "", 1, {}, 2))}; invoke(t59710, NM(16), SITE(37356), t59711, uint32_t(1)); }); })}; call(f3_31302, undefined, t59709, uint32_t(1)); });
{ double e_31314 = 0.0;
for (; less(Value(e_31314), fl_31299, 0); (e_31314 = (e_31314 + 1.0))) {
{
(void)({ const Value t59713 = P15_31294; ({ const Value t59714[] = {add(a2_31295, Value(0.1)), Value(((g_31305 + (e_31314 * h4_31304)) + 0.08)), Value((num(w_31296) - 0.2)), Value(0.92), rail3_31310, Value(false)}; invoke(t59713, NM(112), SITE(37357), t59714, uint32_t(6)); }); });
if (less(get(P15_31294, NM(264), SITE(37358)), Value(5.0), 1)) {
{ double k_31315 = 0.0;
for (; (k_31315 < n3_31308); (k_31315 = (k_31315 + 1.0))) {
{
Value v_31316 = ({ const Value t59716[] = {s2_31297, Value(e_31314), Value((k_31315 + 9.0))}; call(G.hash_259, undefined, t59716, uint32_t(3)); });
if ((fine_31309 && less(v_31316, Value(0.22), 0))) {
(void)({ const Value t59717 = P15_31294; ({ const Value t59718[] = {({ Value t59719 = add(a2_31295, Value(0.4)); add(t59719, Value(((k_31315 * num(w_31296)) / n3_31308))); }), Value(((g_31305 + (e_31314 * h4_31304)) + 0.2)), Value(((num(w_31296) / n3_31308) * 0.5)), Value(0.9), ({ const Value t59720[] = {({ const Value t59721[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_31316) * 4.5))}; call(G.pickOf3_3279, undefined, t59721, uint32_t(2)); })}; call(f3_31302, undefined, t59720, uint32_t(1)); }), Value(false)}; invoke(t59717, NM(112), SITE(37359), t59718, uint32_t(6)); }); });
} else {
if (less(v_31316, Value(0.8), 1)) {
(void)({ const Value t59722 = P15_31294; ({ const Value t59723[] = {({ Value t59724 = add(a2_31295, Value(0.3)); add(t59724, Value((((k_31315 + 0.6) * num(w_31296)) / n3_31308))); }), Value(((g_31305 + (e_31314 * h4_31304)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t59725[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_31302, undefined, t59725, uint32_t(1)); }), Value(false)}; invoke(t59722, NM(112), SITE(37360), t59723, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t59726 = P15_31294; ({ const Value t59727[] = {({ const Value t59730 = ({ const Value t59728 = global(NM(174), SITE(37361)); ({ const Value t59729[] = {made(SHAPE(12), {Value((n3_31308 + 1.0))}), Value(function(w3609, "", 2, {a2_31295, w_31296, Value(n3_31308), Value(g_31305), Value(top3_31306)}, 2))}; invoke(t59728, NM(130), SITE(37362), t59729, uint32_t(2)); }); }); ({ const Value t59731[] = {({ const Value t59732 = global(NM(174), SITE(37363)); ({ const Value t59733[] = {made(SHAPE(12), {fl_31299}), Value(function(w3610, "", 2, {a2_31295, Value(g_31305), Value(h4_31304), w_31296}, 2))}; invoke(t59732, NM(130), SITE(37364), t59733, uint32_t(2)); }); })}; invoke(t59730, NM(412), SITE(37365), t59731, uint32_t(1)); }); }), ({ const Value t59734[] = {K_31293, Value(0.22)}; call(G.shade7_3232, undefined, t59734, uint32_t(2)); }), Value(0.7)}; invoke(t59726, NM(275), SITE(37366), t59727, uint32_t(3)); }); });
(void)({ const Value t59735 = P15_31294; ({ const Value t59736[] = {Value((num(a2_31295) - 0.05)), Value(top3_31306), add(w_31296, Value(0.1)), Value(0.5), ({ const Value t59737[] = {({ const Value t59738 = ti_31307; ({ const Value t59739[] = {Value(function(w3611, "", 1, {}, 2))}; invoke(t59738, NM(16), SITE(37367), t59739, uint32_t(1)); }); })}; call(f3_31302, undefined, t59737, uint32_t(1)); })}; invoke(t59735, NM(112), SITE(37368), t59736, uint32_t(5)); }); });
if (less(f3606(2.0, s2_31297), Value(0.5), 0)) {
(void)({ const Value t59740 = P15_31294; ({ const Value t59741[] = {add(a2_31295, Value((num(w_31296) * 0.3))), Value((top3_31306 + 0.5)), Value(2.6), Value(2.1), ({ const Value t59742[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_31302, undefined, t59742, uint32_t(1)); })}; invoke(t59740, NM(112), SITE(37369), t59741, uint32_t(5)); }); });
}
if (less(f3606(3.0, s2_31297), Value(0.5), 0)) {
{
(void)({ Value t59743 = add(a2_31295, Value(0.2)); double t59744 = (num(w_31296) * 0.5); f3589(K_31293, P15_31294, t59743, t59744, g_31305, add(s2_31297, Value(5.0)), X_31298, undefined); });
(void)({ const Value t59745 = P15_31294; ({ const Value t59746[] = {add(a2_31295, Value((num(w_31296) * 0.56))), Value(0.0), Value((num(w_31296) * 0.4)), Value((g_31305 - 0.6)), ({ const Value t59747 = K_31293; ({ const Value t59748[] = {({ const Value t59749 = K_31293; ({ const Value t59750[] = {({ const Value t59751 = L3_31301; ({ const Value t59752[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t59751, NM(296), SITE(37370), t59752, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t59753[] = {K_31293}; call(G.eve3_3224, undefined, t59753, uint32_t(1)); }))))}; invoke(t59749, NM(263), SITE(37371), t59750, uint32_t(3)); }); })}; invoke(t59747, NM(262), SITE(37372), t59748, uint32_t(1)); }); })}; invoke(t59745, NM(112), SITE(37373), t59746, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59754 = P15_31294; ({ const Value t59755[] = {add(a2_31295, Value(0.2)), Value(0.0), Value((num(w_31296) - 0.4)), Value((g_31305 - 0.3)), ({ const Value t59756[] = {({ const Value t59757 = ti_31307; ({ const Value t59758[] = {Value(function(w3612, "", 1, {}, 2))}; invoke(t59757, NM(16), SITE(37374), t59758, uint32_t(1)); }); })}; call(f3_31302, undefined, t59756, uint32_t(1)); })}; invoke(t59754, NM(112), SITE(37375), t59755, uint32_t(5)); }); });
(void)({ const Value t59759 = P15_31294; ({ const Value t59760[] = {add(a2_31295, Value((num(w_31296) * 0.4))), Value(0.0), Value((num(w_31296) * 0.2)), Value(2.5), ({ const Value t59761 = K_31293; ({ const Value t59762[] = {({ const Value t59763 = K_31293; ({ const Value t59764[] = {({ const Value t59765 = L3_31301; ({ const Value t59766[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59765, NM(296), SITE(37376), t59766, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t59767[] = {K_31293}; call(G.eve3_3224, undefined, t59767, uint32_t(1)); }))))}; invoke(t59763, NM(263), SITE(37377), t59764, uint32_t(3)); }); })}; invoke(t59761, NM(262), SITE(37378), t59762, uint32_t(1)); }); })}; invoke(t59759, NM(112), SITE(37379), t59760, uint32_t(5)); }); });
{ double e_31323 = 0.0;
for (; (e_31323 < 3.0); (e_31323 = (e_31323 + 1.0))) {
(void)({ const Value t59769 = P15_31294; ({ const Value t59770[] = {({ const Value t59771[] = {Value(({ double t59772 = (num(s2_31297) * 3.0); (t59772 + e_31323); })), add(a2_31295, Value((num(w_31296) * (0.1 + (0.12 * e_31323))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t59771, uint32_t(7)); }), ({ const Value t59773[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_31302, undefined, t59773, uint32_t(1)); }), Value(false)}; invoke(t59769, NM(274), SITE(37380), t59770, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3605(const Call& c) { (void)c;  return Value(f3605(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 99084
Value w3627(const Call& c) { (void)c;     Value v_31412 = c[0]; 
return Value((num(v_31412) * 0.82));
}
// wall5 99148
double f3641(Value X_31491, double H6_31451, Value a0_31474, Value b0_31475) { 
return ((f3638(X_31491, H6_31451, a0_31474, b0_31475) < 5.2) ? 0.0 : (f3638(X_31491, H6_31451, a0_31474, b0_31475) - 1.6));
}
Value w3641(const Call& c) { (void)c; const double H6_31451 = num(c.fn->held_()[0]); const Value a0_31474 = c.fn->held_()[1]; const Value b0_31475 = c.fn->held_()[2]; return Value(f3641(c[0], H6_31451, a0_31474, b0_31475)); }
// greenboard 99228
Value f3650(Value K_31528, Value P15_31529, double a2_31530, double b_31531, double w_31532, double h4_31533, double X_31534, Value two8_31535) { Globals& G = *now_; if (missing(two8_31535)) two8_31535 = Value(false); 
Value f3_31536 = ({ const Value t60333[] = {K_31528}; call(G.near6_2489, undefined, t60333, uint32_t(1)); }); Value q2_31537 = ({ const Value t60334[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_31536, undefined, t60334, uint32_t(1)); }); double k_31538 = std::fabs(Jround((X_31534 / 119.0))); Value ink2_31539 = ({ const Value t60335 = K_31528; ({ const Value t60336[] = {({ const Value t60337 = K_31528; ({ const Value t60338[] = {({ const Value t60339 = get(K_31528, NM(191), SITE(37598)); ({ const Value t60340[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t60339, NM(296), SITE(37599), t60340, uint32_t(1)); }); }), G.WHITE24_3204, Value((0.5 * num(({ const Value t60341[] = {K_31528}; call(G.eve3_3224, undefined, t60341, uint32_t(1)); }))))}; invoke(t60337, NM(263), SITE(37600), t60338, uint32_t(3)); }); }), Value(0.97)}; invoke(t60335, NM(262), SITE(37601), t60336, uint32_t(2)); }); });
(void)({ const Value t60342 = P15_31529; ({ const Value t60343[] = {Value(a2_31530), Value(b_31531), Value(w_31532), Value(h4_31533), q2_31537}; invoke(t60342, NM(112), SITE(37602), t60343, uint32_t(5)); }); });
(void)({ const Value t60344 = P15_31529; ({ const Value t60345[] = {listed({listed({listed({Value((a2_31530 + 0.12)), Value((b_31531 + 0.12))}), listed({Value(((a2_31530 + w_31532) - 0.12)), Value((b_31531 + 0.12))}), listed({Value(((a2_31530 + w_31532) - 0.12)), Value(((b_31531 + h4_31533) - 0.12))}), listed({Value((a2_31530 + 0.12)), Value(((b_31531 + h4_31533) - 0.12))}), listed({Value((a2_31530 + 0.12)), Value((b_31531 + 0.12))})})}), ink2_31539, Value(Jmax(0.8, (0.05 * num(get(P15_31529, NM(264), SITE(37603))))))}; invoke(t60344, NM(275), SITE(37604), t60345, uint32_t(3)); }); });
Value n3_31540 = element(G.EXITS_3311, Jmod(k_31538, 12.0));
(void)({ const Value t60346 = P15_31529; ({ const Value t60347[] = {n3_31540, Value((a2_31530 + (w_31532 * 0.56))), Value((b_31531 + (h4_31533 * (truthy(two8_31535) ? 0.56 : 0.42)))), Value(Jmin((h4_31533 * 0.4), ((w_31532 * 0.62) / num(lengthOf(n3_31540, SITE(37605)))))), ink2_31539}; invoke(t60346, NM(39), SITE(37606), t60347, uint32_t(5)); }); });
if (truthy(two8_31535)) {
(void)({ const Value t60348 = P15_31529; ({ const Value t60349[] = {element(G.EXITS_3311, Jmod((k_31538 + 5.0), 12.0)), Value((a2_31530 + (w_31532 * 0.56))), Value((b_31531 + (h4_31533 * 0.14))), Value(Jmin((h4_31533 * 0.3), ((w_31532 * 0.5) / 3.0))), ink2_31539}; invoke(t60348, NM(39), SITE(37607), t60349, uint32_t(5)); }); });
}
(void)({ const Value t60350 = P15_31529; ({ const Value t60351[] = {Value((a2_31530 + 0.3)), Value((b_31531 + (h4_31533 * 0.62))), Value((w_31532 * 0.16)), Value((h4_31533 * 0.24)), ({ const Value t60352 = K_31528; ({ const Value t60353[] = {({ const Value t60354 = get(K_31528, NM(191), SITE(37608)); ({ const Value t60355[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t60354, NM(296), SITE(37609), t60355, uint32_t(1)); }); })}; invoke(t60352, NM(262), SITE(37610), t60353, uint32_t(1)); }); })}; invoke(t60350, NM(112), SITE(37611), t60351, uint32_t(5)); }); });
(void)({ const Value t60356 = P15_31529; ({ const Value t60357[] = {Value(toStr(Value((Jmod(k_31538, 28.0) + 1.0)))), Value(((a2_31530 + 0.3) + (w_31532 * 0.08))), Value((b_31531 + (h4_31533 * 0.66))), Value((h4_31533 * 0.18)), ({ const Value t60358 = K_31528; ({ const Value t60359[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t60358, NM(262), SITE(37612), t60359, uint32_t(1)); }); })}; invoke(t60356, NM(39), SITE(37613), t60357, uint32_t(5)); }); });
(void)({ const Value t60360 = P15_31529; ({ const Value t60361[] = {listed({listed({Value((a2_31530 + (w_31532 * 0.1))), Value((b_31531 + (h4_31533 * 0.14)))}), listed({Value((a2_31530 + (w_31532 * 0.1))), Value((b_31531 + (h4_31533 * 0.34)))}), listed({Value((a2_31530 + (w_31532 * 0.06))), Value((b_31531 + (h4_31533 * 0.34)))}), listed({Value((a2_31530 + (w_31532 * 0.12))), Value((b_31531 + (h4_31533 * 0.5)))}), listed({Value((a2_31530 + (w_31532 * 0.18))), Value((b_31531 + (h4_31533 * 0.34)))}), listed({Value((a2_31530 + (w_31532 * 0.14))), Value((b_31531 + (h4_31533 * 0.34)))}), listed({Value((a2_31530 + (w_31532 * 0.14))), Value((b_31531 + (h4_31533 * 0.14)))})}), ink2_31539, Value(false)}; invoke(t60360, NM(274), SITE(37614), t60361, uint32_t(3)); }); });
return undefined;
}
// function 99690
Value w3695(const Call& c) { (void)c;   const double x_31837 = num(c.fn->held_()[0]); const double w_31838 = num(c.fn->held_()[1]); const double h4_31842 = num(c.fn->held_()[2]);  Value u_31850 = c[0]; 
return listed({listed({Value((x_31837 + (num(u_31850) * w_31838))), Value(0.4)}), listed({Value((x_31837 + (num(u_31850) * w_31838))), Value((0.4 + h4_31842))})});
}
// brush 105046
Value w3873(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33401 = c[0]; Value out10_33402 = c[1]; Value S03_33403 = c[2]; Value S110_33404 = c[3]; Value all6_33405 = c[4]; const Value t64566 = c[5]; needObject(t64566); Value tun_33406 = get(t64566, NM(1710), SITE(39770)); Value bri_33407 = get(t64566, NM(1711), SITE(39771)); Value town2_33408 = get(t64566, NM(129), SITE(39772)); Value stops2_33409 = get(t64566, NM(1712), SITE(39773)); Value rl2_33410 = c[6]; 
Value w_33411 = get(sc_33401, NM(4), SITE(39774)); Value sd_33412 = get(w_33411, NM(136), SITE(39775)); Value was_33413 = ({ const Value t64567 = get(out10_33402, NM(1706), SITE(39776)); truthy(t64567) ? t64567 : Value(0.0); }); Value keep4_33414 = ({ const Value t64576 = ({ const Value t64570 = ({ const Value t64569 = out10_33402; Value t64568 = get(t64569, NM(682), SITE(39777)); if (!truthy(t64568)) { t64568 = construct(global(NM(422), SITE(39779)), nullptr, uint32_t(0)); set(t64569, NM(682), t64568, SITE(39778)); } t64568; }); ({ const Value t64571[] = {S03_33403}; invoke(t64570, NM(196), SITE(39780), t64571, uint32_t(1)); }); }); truthy(t64576) ? t64576 : ({ const Value t64574 = ({ const Value t64572 = get(out10_33402, NM(682), SITE(39781)); ({ const Value t64573[] = {S03_33403, f3860(sc_33401, S03_33403, S110_33404)}; invoke(t64572, NM(199), SITE(39782), t64573, uint32_t(2)); }); }); ({ const Value t64575[] = {S03_33403}; invoke(t64574, NM(196), SITE(39783), t64575, uint32_t(1)); }); }); }); Value look7_33415 = ({ Value t64578 = (less(get(sc_33401, NM(357), SITE(39784)), Value(0.25), 1) ? TX(2183) : TX(2)); add(t64578, ({ const Value t64577 = get(get(sc_33401, NM(151), SITE(39785)), NM(1380), SITE(39786)); truthy(t64577) ? t64577 : TX(2); })); });
for (Walk t64579(bri_33407); t64579.next();) { Value b_33416 = t64579.now();
{
if (truthy(({ const Value t64582 = ({ const Value t64581 = ({ const Value t64580 = get(b_33416, NM(398), SITE(39787)); truthy(t64580) ? t64580 : Value(less(get(b_33416, NM(479), SITE(39788)), Value(7.0), 0)); }); truthy(t64581) ? t64581 : Value(less(S110_33404, Value((num(get(b_33416, NM(78), SITE(39789))) - 45.0)), 0)); }); truthy(t64582) ? t64582 : Value(less(S03_33403, add(get(b_33416, NM(76), SITE(39790)), Value(45.0)), 1)); }))) {
continue;
}
const Value t64586 = listOf(({ const Value t64583 = w_33411; ({ const Value t64584[] = {Value((num(({ Value t64585 = get(b_33416, NM(78), SITE(39791)); add(t64585, get(b_33416, NM(76), SITE(39792))); })) / 2.0))}; invoke(t64583, NM(426), SITE(39793), t64584, uint32_t(1)); }); })); Value ra_33417 = element(t64586, 0.0); Value rb_33418 = element(t64586, 1.0); Value rt_33419 = element(t64586, 2.0); Value L3_33420 = ({ Value t64589 = G.BRUSH_3502; element(t64589, (truthy(({ const bool t64588 = equal(get(get(w_33411, NM(79), SITE(39796)), NM(50), SITE(39797)), TX(79)); !t64588 ? Value(t64588) : get(({ Value t64587 = get(get(sc_33401, NM(79), SITE(39798)), NM(399), SITE(39799)); element(t64587, (less(rt_33419, Value(0.5), 0) ? ra_33417 : rb_33418)); }), NM(1588), SITE(39800)); })) ? TX(938) : get(get(w_33411, NM(79), SITE(39794)), NM(50), SITE(39795)))); });
{ Box* j_33421 = box(Value(0.0)); double d_33422 = 3.6;
for (bool t64591 = false;; t64591 = true) { if (t64591) { j_33421 = box(j_33421->v); (j_33421->v = Value((num(j_33421->v) + 1.0)));
(void)(d_33422 = ({ double t64590 = d_33422; (t64590 + (1.8 + (d_33422 * 0.1))); }));
 } if (!(d_33422 < 27.0)) break;
for (Walk t64592(listed({Value((-1.0)), Value(1.0)})); t64592.next();) { Value side7_33423 = t64592.now();
{
double G17_33424 = (1.8 + (d_33422 * 0.07));
{ Box* i_33425 = box(Value(std::ceil((Jmax(num(S03_33403), (num(get(b_33416, NM(78), SITE(39801))) - 45.0)) / G17_33424))));
for (bool t64593 = false;; t64593 = true) { if (t64593) { i_33425 = box(i_33425->v); (i_33425->v = Value((num(i_33425->v) + 1.0)));
 } if (!({ double t64594 = (num(i_33425->v) * G17_33424); (t64594 < Jmin(num(S110_33404), num(add(get(b_33416, NM(76), SITE(39802)), Value(45.0))))); })) break;
{
if (((num(({ const Value t64595 = get(out10_33402, NM(1706), SITE(39803)); truthy(t64595) ? t64595 : Value(0.0); })) - num(was_33413)) > 1000.0)) {
return undefined;
}
Value r_33426 = Value(function(w3874, "r", 1, {sd_33412, Value(reinterpret_cast<uint64_t>(i_33425), 0), Value(reinterpret_cast<uint64_t>(j_33421), 0), side7_33423}, 2)); double X_33427 = ({ double t64597 = (num(S110_33404) - 0.01); Jmin(t64597, (num(({ Value t64596 = i_33425->v; add(t64596, Value((0.9 * num(f3874(Value(0.0), sd_33412, i_33425, j_33421, side7_33423))))); })) * G17_33424)); }); double D10_33428 = ({ double t64598 = d_33422; (t64598 + ((num(f3874(Value(1.0), sd_33412, i_33425, j_33421, side7_33423)) - 0.3) * 1.4)); }); double away3_33429 = ({ double t64599 = (num(get(b_33416, NM(78), SITE(39804))) - X_33427); Jmax(t64599, (X_33427 - num(get(b_33416, NM(76), SITE(39805))))); }); double z_33430 = ((less(side7_33423, Value(0.0), 0) ? 36.0 : 49.0) + D10_33428);
if (truthy(({ const Value t64616 = ({ const Value t64614 = ({ const Value t64611 = ({ const bool t64607 = (((away3_33429 < 1.5) && (D10_33428 < 7.0)) || ({ Value t64604 = f3874(Value(2.0), sd_33412, i_33425, j_33421, side7_33423); less(t64604, Value(({ double t64603 = (0.9 * (1.0 - num(({ const Value t64600[] = {Value(away3_33429), Value(25.0), Value(45.0)}; call(G.ease_258, undefined, t64600, uint32_t(3)); })))); (t64603 * num(({ const Value t64601[] = {({ const Value t64602[] = {sd_33412, Value(1731.0), Value((X_33427 / 13.0)), Value((z_33430 / 9.0))}; call(G.noise2_261, undefined, t64602, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_258, undefined, t64601, uint32_t(3)); }))); })), 1); })); t64607 ? Value(t64607) : ({ const Value t64605 = tun_33406; ({ const Value t64606[] = {Value(function(w3875, "", 1, {Value(X_33427)}, 2))}; invoke(t64605, NM(56), SITE(39806), t64606, uint32_t(1)); }); }); }); truthy(t64611) ? t64611 : ({ const bool t64610 = less(side7_33423, Value(0.0), 1); !t64610 ? Value(t64610) : ({ const Value t64608 = stops2_33409; ({ const Value t64609[] = {Value(function(w3876, "", 1, {Value(X_33427)}, 2))}; invoke(t64608, NM(56), SITE(39807), t64609, uint32_t(1)); }); }); }); }); truthy(t64614) ? t64614 : ({ const Value t64612 = town2_33408; ({ const Value t64613[] = {Value(function(w3877, "", 1, {Value(X_33427)}, 2))}; invoke(t64612, NM(56), SITE(39808), t64613, uint32_t(1)); }); }); }); truthy(t64616) ? t64616 : ({ const Value t64615[] = {keep4_33414, Value(X_33427), Value(D10_33428), side7_33423}; call(G.held3_3501, undefined, t64615, uint32_t(4)); }); }))) {
continue;
}
Value p_33431 = ({ const Value t64617 = sc_33401; ({ const Value t64618[] = {Value(X_33427), out10_33402}; invoke(t64617, NM(193), SITE(39809), t64618, uint32_t(2)); }); }); Value o_33432 = add((less(side7_33423, Value(0.0), 0) ? get(p_33431, NM(1698), SITE(39810)) : get(p_33431, NM(1699), SITE(39811))), Value(D10_33428)); Value h4_33433 = ({ const Value t64619 = sc_33401; ({ const Value t64620[] = {p_33431, side7_33423, o_33432, Value(X_33427)}; invoke(t64619, NM(1204), SITE(39812), t64620, uint32_t(4)); }); }); double hx7_33434 = (num(({ const Value t64621 = sc_33401; ({ const Value t64622[] = {({ const Value t64623 = sc_33401; ({ const Value t64624[] = {Value((X_33427 + 2.0)), out10_33402}; invoke(t64623, NM(193), SITE(39813), t64624, uint32_t(2)); }); }), side7_33423, o_33432, Value((X_33427 + 2.0))}; invoke(t64621, NM(1204), SITE(39814), t64622, uint32_t(4)); }); })) - num(h4_33433)); double hd_33435 = (num(({ const Value t64625 = sc_33401; ({ const Value t64626[] = {p_33431, side7_33423, add(o_33432, Value(2.0)), Value(X_33427)}; invoke(t64625, NM(1204), SITE(39815), t64626, uint32_t(4)); }); })) - num(h4_33433)); Value at15_33436 = f3895(get(sc_33401, NM(79), SITE(39816)), b_33416, z_33430, side7_33423);
if (truthy(({ const Value t64639 = ({ const bool t64636 = (((Jhypot(hx7_33434, hd_33435) > 3.0) || ((!equal(at15_33436, null) && (std::fabs((X_33427 - num(at15_33436))) < 9.0)) && ({ double t64627 = (num(get(p_33431, NM(220), SITE(39817))) - num(h4_33433)); (t64627 > (num(get(b_33416, NM(479), SITE(39818))) * 0.5)); }))) || !equal(({ const Value t64628 = sc_33401; ({ const Value t64629[] = {Value(X_33427), ({ const Value t64630 = sc_33401; ({ const Value t64631[] = {p_33431, Value((num(side7_33423) * num(o_33432)))}; invoke(t64630, NM(1707), SITE(39819), t64631, uint32_t(2)); }); }), h4_33433}; invoke(t64628, NM(1506), SITE(39820), t64629, uint32_t(3)); }); }), null)); t64636 ? Value(t64636) : ({ const Value t64635 = ({ const bool t64632 = less(side7_33423, Value(0.0), 0); !t64632 ? Value(t64632) : lengthOf(rl2_33410, SITE(39821)); }); !truthy(t64635) ? t64635 : Value(less(({ const Value t64633 = get(sc_33401, NM(1107), SITE(39822)); ({ const Value t64634[] = {rl2_33410, Value(X_33427), add(Value(30.0), o_33432)}; invoke(t64633, NM(198), SITE(39823), t64634, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64639) ? t64639 : get(({ const Value t64637 = sc_33401; ({ const Value t64638[] = {Value(X_33427), Value(z_33430), h4_33433, side7_33423}; invoke(t64637, NM(1703), SITE(39824), t64638, uint32_t(4)); }); }), NM(311), SITE(39825)); }))) {
continue;
}
Value hb_33437 = ({ const Value t64640 = sc_33401; ({ const Value t64641[] = {p_33431, side7_33423, o_33432, Value(X_33427)}; invoke(t64640, NM(1709), SITE(39826), t64641, uint32_t(4)); }); });
if (equal(hb_33437, null)) {
continue;
}
Value u_33438 = f3874(Value(4.0), sd_33412, i_33425, j_33421, side7_33423); const Value t64644 = listOf(({ const Value t64642 = L3_33420; ({ const Value t64643[] = {Value(function(w3878, "", 1, {u_33438}, 2))}; invoke(t64642, NM(380), SITE(39827), t64643, uint32_t(1)); }); })); Value name_33439 = element(t64644, 0.0); Value low9_33440 = element(t64644, 2.0);
for (Walk t64645(((Jhypot(hx7_33434, hd_33435) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t64645.next();) { Value cross5_33446 = t64645.now();
(void)({ Value t64650 = get(sc_33401, NM(151), SITE(39828)); double t64651 = ({ double t64647 = (num(low9_33440) * (1.0 + (0.9 * num(f3874(Value(5.0), sd_33412, i_33425, j_33421, side7_33423))))); (t64647 * (0.75 + (0.5 * num(({ const Value t64646[] = {Value(D10_33428), Value(4.0), Value(14.0)}; call(G.ease_258, undefined, t64646, uint32_t(3)); }))))); }); double t64652 = (truthy(({ const Value t64648 = G.SHRUB_3495; ({ const Value t64649[] = {name_33439}; invoke(t64648, NM(58), SITE(39829), t64649, uint32_t(1)); }); })) ? 0.16 : (equal(name_33439, TX(2413)) ? 0.1 : 0.04)); f3864(out10_33402, all6_33405, t64650, p_33431, side7_33423, o_33432, Value(X_33427), hb_33437, (hx7_33434 * 1.5), (hd_33435 * 1.5), name_33439, t64651, Value(t64652), r_33426, num(i_33425->v), look7_33415, cross5_33446, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// function 105551
Value w3962(const Call& c) { (void)c;   Box* I2_33912 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near13_33914 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33873 = c.fn->held_()[2];  Value e_33940 = c[0]; 
return f3956(e_33940, (({ Value t65558 = get(get(e_33940, NM(1029), SITE(40560)), NM(201), SITE(40561)); equal(t65558, I2_33912->v); }) ? get(e_33940, NM(1029), SITE(40559)) : near13_33914->v), sc_33873);
}
// grass3 105628
Value f3997(Value u_34058, Value sc_34012, Value d_34017, Value c2_34016) { Globals& G = *now_; 
return ({ const Value t65785 = sc_34012; ({ const Value t65786[] = {({ const Value t65787[] = {({ const Value t65788[] = {get(get(d_34017, NM(1029), SITE(40796)), NM(159), SITE(40797)), get(get(d_34017, NM(1029), SITE(40798)), NM(590), SITE(40799))}; call(G.dim3_3518, undefined, t65788, uint32_t(2)); }), ({ const Value t65789[] = {get(get(c2_34016, NM(1029), SITE(40800)), NM(159), SITE(40801)), get(get(c2_34016, NM(1029), SITE(40802)), NM(590), SITE(40803))}; call(G.dim3_3518, undefined, t65789, uint32_t(2)); }), u_34058}; call(G.mixc6_3517, undefined, t65787, uint32_t(3)); })}; invoke(t65785, NM(309), SITE(40804), t65786, uint32_t(1)); }); });
}
// face5 105950
Value f4010(Value d0_34179, Value d1_34180, Value c2_34181, double z_34182, Value S37_34144, double mid5_34152, Value p_34175, Value q2_34176, Value L3_34142, Value a2_34145, Value m3_34147, Value k_34177) { Globals& G = *now_; if (missing(z_34182)) z_34182 = 0.0; 
Value u_34184 = f4011(p_34175, S37_34144, z_34182, mid5_34152); Value w_34185 = f4011(q2_34176, S37_34144, z_34182, mid5_34152);
(void)({ const Value t65899 = L3_34142; ({ const Value t65900[] = {({ const Value t65901[] = {add(m3_34147, element(w_34185, 0.0)), element(w_34185, 1.0), add(({ const Value t65902 = S37_34144; ({ const Value t65903[] = {element(q2_34176, 1.0)}; invoke(t65902, NM(202), SITE(40872), t65903, uint32_t(1)); }); }), d0_34179)}; call(a2_34145, undefined, t65901, uint32_t(3)); }), ({ const Value t65904[] = {add(m3_34147, element(u_34184, 0.0)), element(u_34184, 1.0), add(({ const Value t65905 = S37_34144; ({ const Value t65906[] = {element(p_34175, 1.0)}; invoke(t65905, NM(202), SITE(40873), t65906, uint32_t(1)); }); }), d0_34179)}; call(a2_34145, undefined, t65904, uint32_t(3)); }), ({ const Value t65907[] = {add(m3_34147, element(u_34184, 0.0)), element(u_34184, 1.0), add(({ const Value t65908 = S37_34144; ({ const Value t65909[] = {element(p_34175, 1.0)}; invoke(t65908, NM(202), SITE(40874), t65909, uint32_t(1)); }); }), d1_34180)}; call(a2_34145, undefined, t65907, uint32_t(3)); }), ({ const Value t65910[] = {add(m3_34147, element(w_34185, 0.0)), element(w_34185, 1.0), add(({ const Value t65911 = S37_34144; ({ const Value t65912[] = {element(q2_34176, 1.0)}; invoke(t65911, NM(202), SITE(40875), t65912, uint32_t(1)); }); }), d1_34180)}; call(a2_34145, undefined, t65910, uint32_t(3)); }), ({ const Value t65913[] = {c2_34181, k_34177}; call(G.dim4_3550, undefined, t65913, uint32_t(2)); }), Value(3.0)}; invoke(t65899, NM(1660), SITE(40876), t65900, uint32_t(6)); }); });
return undefined;
}
// one9 106883
Value f4061(double x02_34580, Value x12_34581, double k0_34582, Value B13_34528, Value i_34576, Value at15_34534, Value y02_34574, Value y12_34575, Value wall5_34533, double sd_34532, Value L3_34522) { Globals& G = *now_; 
double n3_34583 = Jmax(1.0, Jround(({ double t66602 = std::fabs((num(x12_34581) - x02_34580)); (t66602 / num(get(B13_34528, NM(933), SITE(41231)))); }))); Value cuts2_34584 = listed({Value(0.0)});
{ double k_34585 = (truthy(double(i32(num(i_34576)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_34585 < n3_34583); (k_34585 = (k_34585 + 1.0))) {
(void)({ const Value t66604 = cuts2_34584; ({ const Value t66605[] = {Value((k_34585 / n3_34583))}; invoke(t66604, NM(2), SITE(41232), t66605, uint32_t(1)); }); });
} }
(void)({ const Value t66606 = cuts2_34584; ({ const Value t66607[] = {Value(1.0)}; invoke(t66606, NM(2), SITE(41233), t66607, uint32_t(1)); }); });
{ double k_34586 = 0.0;
for (; ({ double t66609 = (k_34586 + 1.0); less(Value(t66609), lengthOf(cuts2_34584, SITE(41234)), 0); }); (k_34586 = (k_34586 + 1.0))) {
(void)({ Value t66619 = ({ const Value t66610[] = {({ const Value t66611[] = {Value(x02_34580), x12_34581, element(cuts2_34584, k_34586)}; call(G.mix3_256, undefined, t66611, uint32_t(3)); }), y02_34574}; call(at15_34534, undefined, t66610, uint32_t(2)); }); Value t66620 = ({ const Value t66612[] = {({ const Value t66613[] = {Value(x02_34580), x12_34581, element(cuts2_34584, (k_34586 + 1.0))}; call(G.mix3_256, undefined, t66613, uint32_t(3)); }), y02_34574}; call(at15_34534, undefined, t66612, uint32_t(2)); }); Value t66621 = ({ const Value t66614[] = {({ const Value t66615[] = {Value(x02_34580), x12_34581, element(cuts2_34584, (k_34586 + 1.0))}; call(G.mix3_256, undefined, t66615, uint32_t(3)); }), y12_34575}; call(at15_34534, undefined, t66614, uint32_t(2)); }); Value t66622 = ({ const Value t66616[] = {({ const Value t66617[] = {Value(x02_34580), x12_34581, element(cuts2_34584, k_34586)}; call(G.mix3_256, undefined, t66617, uint32_t(3)); }), y12_34575}; call(at15_34534, undefined, t66616, uint32_t(2)); }); f4058(t66619, t66620, t66621, t66622, ({ double t66618 = (k_34586 + k0_34582); f4057(wall5_34533, i_34576, t66618, (num(add(y02_34574, y12_34575)) / 2.0), B13_34528, sd_34532); }), L3_34522); });
} }
return undefined;
}
// sheet2 107559
Value f4123(Value c2_35157, double w_35158, Value tone3_35159, Value set8_35160) { Globals& G = *now_; if (missing(set8_35160)) set8_35160 = null; 
{ double n3_35161 = 0.0;
for (; ({ double t67378 = n3_35161; (t67378 < G.FANS_3627); }); (n3_35161 = (n3_35161 + 1.0))) {
{ double f3_35162 = 0.0;
for (; ({ double t67380 = f3_35162; (t67380 < G.FRAMES_3628); }); (f3_35162 = (f3_35162 + 1.0))) {
{
(void)({ const Value t67381 = c2_35157; invoke(t67381, NM(35), SITE(41602), nullptr, uint32_t(0)); });
(void)({ const Value t67382 = c2_35157; ({ const Value t67383[] = {Value((w_35158 / num(element(G.CELL13_3629, 0.0)))), Value(0.0), Value(0.0), Value(((-w_35158) / num(element(G.CELL13_3629, 0.0)))), Value(((n3_35161 + 0.5) * w_35158)), Value(((((f3_35162 + 1.0) * 2.0) * w_35158) - (w_35158 * 0.02)))}; invoke(t67382, NM(567), SITE(41603), t67383, uint32_t(6)); }); });
(void)({ const Value t67384 = c2_35157; invoke(t67384, NM(179), SITE(41604), nullptr, uint32_t(0)); });
(void)({ const Value t67385 = c2_35157; ({ const Value t67386[] = {Value((((-num(element(G.CELL13_3629, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL13_3629, 0.0)) - 0.024)), Value((num(element(G.CELL13_3629, 1.0)) - 0.012))}; invoke(t67385, NM(244), SITE(41605), t67386, uint32_t(4)); }); });
(void)({ const Value t67387 = c2_35157; invoke(t67387, NM(316), SITE(41606), nullptr, uint32_t(0)); });
(void)({ double t67388 = n3_35161; f4107(c2_35157, t67388, f3_35162, tone3_35159, set8_35160); });
(void)({ const Value t67389 = c2_35157; invoke(t67389, NM(40), SITE(41607), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// crane2 109470
Value f4129(Value K_35194, Value X_35195, double d_35196) { Globals& G = *now_; 
Value c2_35197 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_35198 = ({ const Value t67515[] = {c2_35197, Value(0.84)}; call(G.dim8_3648, undefined, t67515, uint32_t(2)); });
for (Walk t67516(listed({Value(0.0), Value(16.0)})); t67516.next();) { Value e_35199 = t67516.now();
{
(void)({ const Value t67517 = K_35194; ({ const Value t67518[] = {add(X_35195, e_35199), add(add(X_35195, e_35199), Value(1.2)), Value(d_35196), Value((d_35196 + 1.2)), Value(0.0), Value(30.0), c2_35197}; invoke(t67517, NM(112), SITE(41687), t67518, uint32_t(7)); }); });
(void)({ const Value t67519 = K_35194; ({ const Value t67520[] = {add(X_35195, e_35199), add(add(X_35195, e_35199), Value(1.2)), Value((d_35196 + 16.0)), Value((d_35196 + 17.2)), Value(0.0), Value(30.0), c22_35198}; invoke(t67519, NM(112), SITE(41688), t67520, uint32_t(7)); }); });
(void)({ const Value t67521 = K_35194; ({ const Value t67522[] = {Value((num(add(X_35195, e_35199)) - 0.4)), add(add(X_35195, e_35199), Value(1.6)), Value((d_35196 - 0.6)), Value((d_35196 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3649, NM(223), SITE(41689))}; invoke(t67521, NM(112), SITE(41690), t67522, uint32_t(7)); }); });
}
}
(void)({ const Value t67523 = K_35194; ({ const Value t67524[] = {X_35195, add(X_35195, Value(17.2)), Value(10.0), Value(11.4), Value(d_35196), c2_35197}; invoke(t67523, NM(366), SITE(41691), t67524, uint32_t(6)); }); });
(void)({ const Value t67525 = K_35194; ({ const Value t67526[] = {X_35195, add(X_35195, Value(17.2)), Value(28.6), Value(30.4), Value(d_35196), c2_35197}; invoke(t67525, NM(366), SITE(41692), t67526, uint32_t(6)); }); });
(void)({ const Value t67527 = K_35194; ({ const Value t67528[] = {add(X_35195, Value(1.2)), Value(11.4), Value((d_35196 + 0.1)), add(X_35195, Value(16.0)), Value(28.0), Value((d_35196 + 0.1)), Value(0.5), c22_35198}; invoke(t67527, NM(617), SITE(41693), t67528, uint32_t(8)); }); });
(void)({ const Value t67529 = K_35194; ({ const Value t67530[] = {add(X_35195, Value(6.6)), add(X_35195, Value(8.0)), Value((d_35196 - 6.0)), Value((d_35196 + 34.0)), Value(30.4), Value(32.0), c2_35197}; invoke(t67529, NM(112), SITE(41694), t67530, uint32_t(7)); }); });
(void)({ const Value t67531 = K_35194; ({ const Value t67532[] = {add(X_35195, Value(9.2)), add(X_35195, Value(10.6)), Value((d_35196 - 6.0)), Value((d_35196 + 34.0)), Value(30.4), Value(32.0), c2_35197}; invoke(t67531, NM(112), SITE(41695), t67532, uint32_t(7)); }); });
(void)({ const Value t67533 = K_35194; ({ const Value t67534[] = {add(X_35195, Value(7.0)), Value(32.0), Value(d_35196), add(X_35195, Value(8.4)), Value(42.0), Value((d_35196 + 8.0)), Value(0.5), c22_35198}; invoke(t67533, NM(617), SITE(41696), t67534, uint32_t(8)); }); });
(void)({ const Value t67535 = K_35194; ({ const Value t67536[] = {add(X_35195, Value(6.8)), add(X_35195, Value(10.4)), Value((d_35196 + 2.0)), Value((d_35196 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3649, NM(357), SITE(41697))}; invoke(t67535, NM(112), SITE(41698), t67536, uint32_t(7)); }); });
(void)({ const Value t67537 = K_35194; ({ const Value t67538[] = {add(X_35195, Value(7.2)), add(X_35195, Value(10.0)), Value(27.6), Value(28.8), Value((d_35196 + 1.96)), get(G.C2_3649, NM(295), SITE(41699))}; invoke(t67537, NM(366), SITE(41700), t67538, uint32_t(6)); }); });
(void)({ const Value t67539 = K_35194; ({ const Value t67540[] = {add(X_35195, Value(8.0)), add(X_35195, Value(8.4)), Value(41.6), Value(42.0), Value((d_35196 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t67539, NM(366), SITE(41701), t67540, uint32_t(7)); }); });
{ double i_35200 = 0.0;
for (; (i_35200 < 3.0); (i_35200 = (i_35200 + 1.0))) {
(void)({ const Value t67542 = K_35194; ({ const Value t67543[] = {add(X_35195, Value(2.4)), Value((d_35196 + 3.0)), Value((i_35200 * 2.6)), ({ const Value t67544 = K_35194; ({ const Value t67545[] = {G.BOXES2_3651}; invoke(t67544, NM(959), SITE(41702), t67545, uint32_t(1)); }); })}; invoke(t67542, NM(1759), SITE(41703), t67543, uint32_t(4)); }); });
} }
return undefined;
}
// function 110069
Value w4213(const Call& c) { Globals& G = *now_; (void)c;     Value v_35758 = c[0]; Value n3_35759 = c[1]; 
return ({ const Value t68283[] = {v_35758, element(G.AIR6_3698, n3_35759), Value(0.06)}; call(G.mix3_256, undefined, t68283, uint32_t(3)); });
}
// dim15 110274
Value f4234(Value c2_36022, double k_36023) { 
return listed({Value((num(element(c2_36022, 0.0)) * k_36023)), Value((num(element(c2_36022, 1.0)) * k_36023)), Value((num(element(c2_36022, 2.0)) * k_36023))});
}
// ring7 112651
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36422 = c.fn->held_()[0]; Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_36429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_36430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V4_36404 = c.fn->held_()[5]; Box* at15_36428 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_36526 = c[0]; Value y02_36527 = c[1]; Value y12_36528 = c[2]; Value c2_36529 = c[3]; 
double N8_36530 = 12.0; double x_36531 = (num(({ Value t69973 = get(s2_36422, NM(254), SITE(43387)); add(t69973, get(s2_36422, NM(255), SITE(43388))); })) / 2.0); Value z_36532 = add(B13_36434->v, Value((num(D10_36435->v) / 2.0)));
{ double e_36533 = 0.0;
for (; (e_36533 < N8_36530); (e_36533 = (e_36533 + 1.0))) {
{
double a2_36534 = ((e_36533 / N8_36530) * 6.2832); double b_36535 = (((e_36533 + 1.0) / N8_36530) * 6.2832); Value n3_36537 = f4333(Value(std::sin(((a2_36534 + b_36535) / 2.0))), 0.0, (-std::cos(((a2_36534 + b_36535) / 2.0))), ex_36429, eb_36430);
(void)({ Value t69975 = listed({f4321(a2_36534, y02_36527, x_36531, w_36526, z_36532), f4321(b_36535, y02_36527, x_36531, w_36526, z_36532), f4321(b_36535, y12_36528, x_36531, w_36526, z_36532), f4321(a2_36534, y12_36528, x_36531, w_36526, z_36532)}); f4336(t69975, G.PLAIN5_3796, c2_36529, n3_36537, undefined, undefined, V4_36404, at15_36428); });
}
} }
return undefined;
}
// round14 112657
Value w4322(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_36403 = c.fn->held_()[2]; const Value U2_36412 = c.fn->held_()[3]; const Value card4_36401 = c.fn->held_()[4]; const Value V4_36404 = c.fn->held_()[5]; Box* at15_36428 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_36410 = num(c.fn->held_()[7]); const double T5_36411 = num(c.fn->held_()[8]); Box* ex_36429 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_36430 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_36540 = c[0]; Value q2_36541 = c[1]; Value tube7_36542 = c[2]; 
double xs_36543 = (num(({ Value t69976 = get(q2_36541, NM(254), SITE(43389)); add(t69976, get(q2_36541, NM(255), SITE(43390))); })) / 2.0); Value z_36544 = add(B13_36434->v, Value((num(D10_36435->v) / 2.0))); double N8_36545 = (less(get(q2_36541, NM(4), SITE(43392)), Value(2.5), 0) ? 8.0 : (less(get(q2_36541, NM(4), SITE(43391)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_36546 = (truthy(get(q2_36541, NM(15), SITE(43394))) ? (less(get(q2_36541, NM(4), SITE(43393)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_36547 = ({ const Value t69988 = ({ const Value t69986 = ({ Arr* t69977 = array(1); spread(t69977, ({ const Value t69978[] = {({ const Value t69984 = ({ Arr* t69979 = array(2); spread(t69979, ({ const Value t69980 = p_36540; ({ const Value t69981[] = {Value(function(w4323, "", 1, {}, 2))}; invoke(t69980, NM(16), SITE(43395), t69981, uint32_t(1)); }); })); spread(t69979, ({ const Value t69982 = global(NM(174), SITE(43396)); ({ const Value t69983[] = {made(SHAPE(12), {Value((nl_36546 + 1.0))}), Value(function(w4324, "", 2, {q2_36541, Value(nl_36546)}, 2))}; invoke(t69982, NM(130), SITE(43397), t69983, uint32_t(2)); }); })); Value{t69979}; }); ({ const Value t69985[] = {Value(function(w4325, "", 1, {}, 2))}; invoke(t69984, NM(16), SITE(43398), t69985, uint32_t(1)); }); })}; construct(global(NM(482), SITE(43399)), t69978, uint32_t(1)); })); Value{t69977}; }); ({ const Value t69987[] = {Value(function(w4326, "", 2, {}, 2))}; invoke(t69986, NM(68), SITE(43400), t69987, uint32_t(1)); }); }); ({ const Value t69989[] = {Value(function(w4327, "", 3, {q2_36541}, 2))}; invoke(t69988, NM(53), SITE(43401), t69989, uint32_t(1)); }); }); Value lv_36549 = ({ const Value t69990 = ys_36547; ({ const Value t69991[] = {Value(function(w4329, "", 1, {p_36540, q2_36541}, 2))}; invoke(t69990, NM(16), SITE(43402), t69991, uint32_t(1)); }); });
Value c2_36550 = ({ const Value t69995 = get(q2_36541, NM(159), SITE(43403)); truthy(t69995) ? t69995 : ({ const Value t69992 = tone3_36403; ({ const Value t69993[] = {Value((xs_36543 - (0.1 * num(get(q2_36541, NM(4), SITE(43404)))))), ({ Value t69994 = get(q2_36541, NM(256), SITE(43405)); add(t69994, Value((0.4 * num(get(q2_36541, NM(202), SITE(43406)))))); })}; invoke(t69992, NM(959), SITE(43407), t69993, uint32_t(2)); }); }); });

{ double k_36574 = 0.0;
for (; ({ double t69997 = (k_36574 + 1.0); less(Value(t69997), lengthOf(lv_36549, SITE(43408)), 0); }); (k_36574 = (k_36574 + 1.0))) {
{
const Value t69998 = listOf(element(lv_36549, k_36574)); Value ya_36575 = element(t69998, 0.0); Value a2_36576 = element(t69998, 1.0); const Value t69999 = listOf(element(lv_36549, (k_36574 + 1.0))); Value yb_36577 = element(t69999, 0.0); Value b_36578 = element(t69999, 1.0); double sl_36579 = ({ double t70000 = (num(a2_36576) - num(b_36578)); (t70000 / Jmax(0.05, (num(yb_36577) - num(ya_36575)))); });
{ double e_36580 = 0.0;
for (; (e_36580 < N8_36545); (e_36580 = (e_36580 + 1.0))) {
{
double t0_36581 = ((e_36580 / N8_36545) * 6.2832); double t1_36582 = (((e_36580 + 1.0) / N8_36545) * 6.2832); Value l_36584 = listed({listed({Value(t0_36581), a2_36576, ya_36575}), listed({Value(t1_36582), a2_36576, ya_36575}), listed({Value(t1_36582), b_36578, yb_36577}), listed({Value(t0_36581), a2_36576, ya_36575}), listed({Value(t1_36582), b_36578, yb_36577}), listed({Value(t0_36581), b_36578, yb_36577})});
for (Walk t70002(l_36584); t70002.next();) { const Value t70003 = listOf(t70002.now()); Value t_36586 = element(t70003, 0.0); Value w2_36587 = element(t70003, 1.0); Value y2_36588 = element(t70003, 2.0);
{
Value q3_36589 = f4330(t_36586, Jmin(num(get(card4_36401, NM(257), SITE(43409))), num(y2_36588)), w2_36587, U2_36412, xs_36543, tube7_36542, card4_36401, W9_36410, T5_36411);
(void)({ const Value t70004 = V4_36404; ({ const Value t70005[] = {({ Arr* t70006 = array(1); spread(t70006, f4331(t_36586, w2_36587, y2_36588, xs_36543, z_36544)); const Value t70006r = call(at15_36428->v, undefined, t70006->a, uint32_t(t70006->n)); keep(t70006); t70006r; }), q3_36589, c2_36550, Value(((less(element(q3_36589, 0.0), Value(0.0), 0) || less(element(q3_36589, 0.0), Value(1.0), 1)) ? G.PLAIN5_3796 : G.SKIN7_3793)), f4332(t_36586, sl_36579, ex_36429, eb_36430)}; invoke(t70004, NM(476), SITE(43410), t70005, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t70007 = listOf(element(lv_36549, (num(lengthOf(lv_36549, SITE(43411))) - 1.0))); Value y_36553 = element(t70007, 0.0); Value w_36554 = element(t70007, 1.0);
if (less(w_36554, Value(0.25), 1)) {
{ double e_36590 = 0.0;
for (; (e_36590 < N8_36545); (e_36590 = (e_36590 + 1.0))) {
(void)({ Value t70011 = listed({listed({Value(xs_36543), y_36553, z_36544}), f4331(Value(((e_36590 / N8_36545) * 6.2832)), w_36554, y_36553, xs_36543, z_36544), f4331(Value((((e_36590 + 1.0) / N8_36545) * 6.2832)), w_36554, y_36553, xs_36543, z_36544)}); double t70012 = G.PLAIN5_3796; Value t70013 = ({ const Value t70010 = get(tone3_36403, NM(272), SITE(43412)); truthy(t70010) ? t70010 : ({ const Value t70009[] = {c2_36550, Value(0.85)}; call(G.dark3_3799, undefined, t70009, uint32_t(2)); }); }); f4336(t70011, t70012, t70013, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V4_36404, at15_36428); });
} }
}
return undefined;
}
// edge5 112818
double f4362(Value x_36758, bool hi_36759, Value t_36750) { Globals& G = *now_; 
double y_36760 = (hi_36759 ? (-1000000000.0) : 1000000000.0);
for (Walk t70163(get(t_36750, NM(253), SITE(43517))); t70163.next();) { Value q2_36761 = t70163.now();
if (less(({ const Value t70164[] = {Value((num(element(q2_36761, 0.0)) - num(x_36758)))}; call(G.abs10_3766, undefined, t70164, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_36760 = (hi_36759 ? ({ double t70165 = y_36760; Jmax(t70165, num(element(q2_36761, 1.0))); }) : ({ double t70166 = y_36760; Jmin(t70166, num(element(q2_36761, 1.0))); })));
}
}
return y_36760;
}
// P15 114158
Value f4488(Value X_37539, Value d_37540, Value V4_37517, Value q2_37530) { 
return ({ Value t71502 = ({ const Value t71498 = V4_37517; ({ const Value t71499[] = {get(q2_37530, NM(113), SITE(44621))}; invoke(t71498, NM(113), SITE(44622), t71499, uint32_t(1)); }); }); add(t71502, Value(({ double t71501 = ({ double t71500 = (num(X_37539) - num(get(q2_37530, NM(113), SITE(44623)))); (t71500 * num(get(V4_37517, NM(264), SITE(44624)))); }); (t71501 * f4486(d_37540)); }))); });
}
// at15 114483
Value f4529(Value X_37740, Value o_37741, Value h4_37742, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { 
Value p_37743 = f4528(X_37740, cache2_37625, sc_37618, S03_37622, out10_37620);
return listed({({ Value t72109 = get(p_37743, NM(7), SITE(44890)); add(t72109, Value((num(get(p_37743, NM(159), SITE(44891))) * num(o_37741)))); }), add(Value(({ Value t72110 = get(p_37743, NM(220), SITE(44892)); (num(t72110) - num(get(out10_37620, NM(8), SITE(44893)))); })), h4_37742), ({ Value t72111 = get(p_37743, NM(138), SITE(44894)); add(t72111, Value((num(get(p_37743, NM(145), SITE(44895))) * num(o_37741)))); })});
}
// at15 114928
Value f4565(Value u_38043, Value v_38044, Value p_38034, Value e_38035, Value X_38036, double w_38037, double m3_38033) { Globals& G = *now_; 
return listed({Value(({ double t72551 = ({ Value t72550 = element(p_38034, 0.0); (num(t72550) - num(element(e_38035, 0.0))); }); (t72551 + ((num(element(X_38036, 0.0)) * num(u_38043)) * w_38037)); })), Value((({ double t72553 = ({ Value t72552 = element(p_38034, 1.0); (num(t72552) - num(element(e_38035, 1.0))); }); (t72553 + (num(v_38044) * G.TALL7_3897)); }) - (6.0 / m3_38033))), Value(({ double t72555 = ({ Value t72554 = element(p_38034, 2.0); (num(t72554) - num(element(e_38035, 2.0))); }); (t72555 + ((num(element(X_38036, 2.0)) * num(u_38043)) * w_38037)); })), Value((0.5 + (num(u_38043) * 0.5))), Value((1.0 - num(v_38044)))});
}
// function 118438
Value w4686(const Call& c) { (void)c;   const Value z_38736 = c.fn->held_()[0]; const double d_38737 = num(c.fn->held_()[1]); Box* y_38742 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_38644 = c.fn->held_()[3]; const Value high4_38643 = c.fn->held_()[4]; const Value S37_38642 = c.fn->held_()[5];  Value e_38743 = c[0]; 
return Value(({ Value t73535 = f4672(add(z_38736, Value(((d_38737 * num(e_38743)) * 0.6))), A3_38644); f4671(t73535, f4673(y_38742->v, A3_38644), high4_38643, S37_38642); }));
}
// function 118597
Value w4716(const Call& c) { (void)c;      
return Value(0.0);
}
// at 118639
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const double k_38909 = num(c.fn->held_()[0]); const double W9_38910 = num(c.fn->held_()[1]); const Value top3_38914 = c.fn->held_()[2]; const Value low9_38915 = c.fn->held_()[3];  Value x_38931 = c[0]; 
Value i_38932 = ({ const Value t73672[] = {Value(Jround(((num(x_38931) * k_38909) + 4.0))), Value(4.0), Value((W9_38910 - 5.0))}; call(G.clamp4_255, undefined, t73672, uint32_t(3)); });
Value t_38933 = element(top3_38914, i_38932);
for (Walk t73673(listed({Value((num(i_38932) - 1.0)), add(i_38932, Value(1.0))})); t73673.next();) { Value e_38934 = t73673.now();
(void)(t_38933 = Value(({ Value t73675 = t_38933; Jmax(num(t73675), num(({ const Value t73674 = element(top3_38914, e_38934); !t73674.none() ? t73674 : Value(0.0); }))); })));
}
return listed({t_38933, element(low9_38915, i_38932)});
}
// plain8 118660
Value f4725(double w_38949, double h4_38950, double belt2_38951, Value box10_38952) { 
double W9_38953 = (w_38949 / 2.0); Value sec7_38954 = (truthy(box10_38952) ? listed({listed({Value((W9_38953 * 0.8)), Value(26.0)}), listed({Value((W9_38953 * 0.97)), Value(34.0)}), listed({Value(W9_38953), Value(60.0)}), listed({Value(W9_38953), Value((h4_38950 * 0.93))}), listed({Value((W9_38953 * 0.97)), Value((h4_38950 * 0.98))}), listed({Value((W9_38953 * 0.8)), Value(h4_38950)}), listed({Value(0.0), Value(h4_38950)})}) : listed({listed({Value((W9_38953 * 0.78)), Value(16.0)}), listed({Value((W9_38953 * 0.92)), Value(22.0)}), listed({Value(W9_38953), Value(45.0)}), listed({Value((W9_38953 * 0.99)), Value((belt2_38951 * 0.85))}), listed({Value((W9_38953 * 0.93)), Value(belt2_38951)}), listed({Value((W9_38953 * 0.74)), Value((h4_38950 * 0.93))}), listed({Value((W9_38953 * 0.6)), Value((h4_38950 * 0.985))}), listed({Value((W9_38953 * 0.3)), Value(h4_38950)}), listed({Value(0.0), Value(h4_38950)})}));
Value glass3_38956 = glue({TX(260), Value(((-W9_38953) * 0.68)), TX(1), Value((belt2_38951 + 2.0)), TX(241), Value(((-W9_38953) * 0.56)), TX(1), Value((h4_38950 * 0.93)), TX(241), Value((W9_38953 * 0.56)), TX(1), Value((h4_38950 * 0.93)), TX(241), Value((W9_38953 * 0.68)), TX(1), Value((belt2_38951 + 2.0)), TX(262)}); double low9_38957 = Jmin(belt2_38951, 100.0);
return made(SHAPE(684), {Value(w_38949), Value(h4_38950), Value(belt2_38951), sec7_38954, (truthy(box10_38952) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4731, "rear", 1, {box10_38952, glass3_38956, Value(h4_38950), Value(W9_38953), Value(low9_38957), sec7_38954}, 0)), Value(function(w4732, "front", 1, {box10_38952, Value(W9_38953), Value(h4_38950), glass3_38956, Value(low9_38957), sec7_38954}, 0))});
}
// function 118948
Value w4769(const Call& c) { (void)c;   const Value O2_39211 = c.fn->held_()[0]; const Value len2_38979 = c.fn->held_()[1];  Value __39252 = c[0]; Value i_39253 = c[1]; 
return element(({ const Value t74724 = O2_39211; ({ const Value t74725[] = {Value((num(len2_38979) * (0.36 + (num(i_39253) * 0.012))))}; invoke(t74724, NM(54), SITE(46511), t74725, uint32_t(1)); }); }), 1.0);
}
// function 118980
Value w4775(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_39223 = c.fn->held_()[0]; const Value len2_38979 = c.fn->held_()[1]; const Value E2_38967 = c.fn->held_()[2]; const double M7_39221 = num(c.fn->held_()[3]); const Value W9_39212 = c.fn->held_()[4]; const Value TOP13_39222 = c.fn->held_()[5]; const Value O2_39211 = c.fn->held_()[6]; Box* topH_39014 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_39215 = c.fn->held_()[8]; Box* hem_39220 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof5_39216 = c.fn->held_()[10]; const Value bay4_39217 = c.fn->held_()[11];  Value u_39274 = c[0]; 
Value z_39275 = add(back0_39223, Value((num(u_39274) * (num(len2_38979) - num(back0_39223))))); const Value t74767 = listOf(f4774(z_39275, O2_39211, len2_38979, topH_39014, base10_39215, E2_38967, hem_39220, roof5_39216, bay4_39217)); Value t_39276 = element(t74767, 0.0); Value b_39277 = element(t74767, 1.0); Value pl_39278 = ({ const Value t74768[] = {get(E2_38967, NM(473), SITE(46533)), Value((num(z_39275) / num(len2_38979)))}; call(G.line4_3996, undefined, t74768, uint32_t(2)); }); double d_39279 = Jmin(3.2, ((num(t_39276) - num(b_39277)) * 0.25)); Value l_39280 = Value(array());
{ double k_39282 = 0.0;
for (; (k_39282 <= M7_39221); (k_39282 = (k_39282 + 1.0))) {
{
Value y_39283 = (truthy(get(E2_38967, NM(1866), SITE(46535))) ? Value(({ double t74773 = ({ Value t74771 = add(b_39277, Value((k_39282 * 0.1))); Jmax(num(t74771), num(({ Value t74770 = get(E2_38967, NM(1866), SITE(46534)); element(t74770, k_39282); }))); }); Jmin(t74773, ({ double t74772 = (num(t_39276) - d_39279); (t74772 - ((M7_39221 - k_39282) * 0.1)); })); })) : add(b_39277, Value((({ double t74774 = ((num(t_39276) - d_39279) - num(b_39277)); (t74774 * k_39282); }) / M7_39221))));
(void)({ const Value t74775 = l_39280; ({ const Value t74776[] = {listed({f4773((num(f4767(y_39283, E2_38967)) * num(pl_39278)), y_39283, z_39275, E2_38967), y_39283, z_39275})}; invoke(t74775, NM(2), SITE(46536), t74776, uint32_t(1)); }); });
}
} }
Value we_39281 = element(element(l_39280, M7_39221), 0.0);
for (Walk t74777(TOP13_39222); t74777.next();) { Value q2_39284 = t74777.now();
(void)({ const Value t74778 = l_39280; ({ const Value t74779[] = {listed({Value((num(we_39281) * num(q2_39284))), Value((num(t_39276) - (d_39279 * Jpow(num(q2_39284), 5.0)))), z_39275})}; invoke(t74778, NM(2), SITE(46537), t74779, uint32_t(1)); }); });
}
return l_39280;
}
// quad2 119388
Value f4868(Value l2_39814, Value uv_39815, double k_39816, Value m4_39817, Value out__39245, Value put7_39019, Value V4_39018, Value len2_38979) { 
for (Walk t75160((truthy(({ const Value t75161[] = {element(l2_39814, 0.0), element(l2_39814, 1.0), element(l2_39814, 2.0), element(m4_39817, 0.0)}; call(out__39245, undefined, t75161, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t75160.next();) { Value i_39818 = t75160.now();
(void)({ Value t75162 = element(l2_39814, i_39818); Value t75163 = (truthy(uv_39815) ? element(uv_39815, i_39818) : listed({Value(0.0), Value(0.0)})); f4764(t75162, t75163, Value(k_39816), Value(0.0), element(m4_39817, i_39818), V4_39018, len2_38979); });
}
return undefined;
}
// moonFolk 137764
Value f4990(Value w_40417, Value a2_40418, Value b_40419, Value time_40420, Value hour_40421) { Globals& G = *now_; 
Value out10_40422 = Value(array()); Value T5_40423 = ({ const Value t76610 = get(({ const Value t76606 = w_40417; ({ const Value t76607[] = {Value((num(add(a2_40418, b_40419)) / 2.0))}; invoke(t76606, NM(117), SITE(47372), t76607, uint32_t(1)); }); }), NM(913), SITE(47373)); truthy(t76610) ? t76610 : get(({ const Value t76608 = w_40417; ({ const Value t76609[] = {b_40419}; invoke(t76608, NM(117), SITE(47374), t76609, uint32_t(1)); }); }), NM(913), SITE(47375)); }); double day17_40424 = (0.25 + ({ double t76613 = (0.75 * num(({ const Value t76611[] = {hour_40421, Value(5.5), Value(8.5)}; call(G.ease_258, undefined, t76611, uint32_t(3)); }))); (t76613 * (1.0 - num(({ const Value t76612[] = {hour_40421, Value(20.0), Value(24.0)}; call(G.ease_258, undefined, t76612, uint32_t(3)); })))); })); Value places2_40425 = ({ Arr* t76614 = array(2); spread(t76614, ({ const Value t76617 = ({ const Value t76615 = (truthy(T5_40423) ? get(T5_40423, NM(77), SITE(47376)) : Value(array())); ({ const Value t76616[] = {Value(function(w4991, "", 1, {b_40419, a2_40418}, 2))}; invoke(t76615, NM(53), SITE(47377), t76616, uint32_t(1)); }); }); ({ const Value t76618[] = {Value(function(w4992, "", 1, {w_40417}, 2))}; invoke(t76617, NM(16), SITE(47378), t76618, uint32_t(1)); }); })); spread(t76614, ({ const Value t76620 = ({ const Value t76619[] = {w_40417, a2_40418, b_40419}; call(G.domesNear_2934, undefined, t76619, uint32_t(3)); }); ({ const Value t76621[] = {Value(function(w4993, "", 1, {w_40417}, 2))}; invoke(t76620, NM(16), SITE(47379), t76621, uint32_t(1)); }); })); Value{t76614}; });
for (Walk t76622(places2_40425); t76622.next();) { const Value t76623 = listOf(t76622.now()); Value x_40429 = element(t76623, 0.0); Value y_40430 = element(t76623, 1.0); Value many4_40431 = element(t76623, 2.0); Value tram2_40432 = element(t76623, 3.0);
{ Box* f3_40433 = box(Value((std::floor((Jmax(num(a2_40418), num(x_40429)) / 60.0)) - 1.0)));
for (bool t76624 = false;; t76624 = true) { if (t76624) { f3_40433 = box(f3_40433->v); (f3_40433->v = Value((num(f3_40433->v) + 1.0)));
 } if (!((num(f3_40433->v) * 60.0) < (Jmin(num(b_40419), num(y_40430)) + 60.0))) break;
for (Walk t76625(listed({Value((-1.0)), Value(1.0)})); t76625.next();) { Value side7_40434 = t76625.now();
{
double e_40435 = (less(side7_40434, Value(0.0), 1) ? 40.0 : 0.0); double n3_40436 = std::floor(num(({ double t76629 = ({ double t76627 = (num(many4_40431) * day17_40424); (t76627 * (0.4 + (1.2 * num(({ const Value t76626[] = {get(w_40417, NM(136), SITE(47380)), Value((7840.0 + e_40435)), f3_40433->v}; call(G.hash_259, undefined, t76626, uint32_t(3)); }))))); }); add(Value(t76629), ({ const Value t76628[] = {get(w_40417, NM(136), SITE(47381)), Value((7841.0 + e_40435)), f3_40433->v}; call(G.hash_259, undefined, t76628, uint32_t(3)); })); })));
{ Box* j_40437 = box(Value(0.0));
for (bool t76630 = false;; t76630 = true) { if (t76630) { j_40437 = box(j_40437->v); (j_40437->v = Value((num(j_40437->v) + 1.0)));
 } if (!less(j_40437->v, Value(n3_40436), 0)) break;
{
double L3_40439 = (40.0 + (90.0 * Jpow(num(f4994(0.0, w_40417, e_40435, f3_40433, j_40437)), 2.0))); double x02_40440 = (({ double t76631 = (num(f3_40433->v) * 60.0); (t76631 + (60.0 * num(f4994(1.0, w_40417, e_40435, f3_40433, j_40437)))); }) - (L3_40439 / 2.0)); double x12_40441 = (x02_40440 + L3_40439);
if (truthy(({ const Value t76636 = ({ const bool t76633 = (((less(Value(x02_40440), x_40429, 0) || less(Value(x12_40441), y_40430, 1)) || less(Value(x12_40441), a2_40418, 0)) || less(Value(x02_40440), b_40419, 1)); t76633 ? Value(t76633) : lengthOf(({ const Value t76632[] = {w_40417, Value((x02_40440 - 4.0)), Value((x12_40441 + 4.0))}; call(G.locksNear_2907, undefined, t76632, uint32_t(3)); }), SITE(47382)); }); truthy(t76636) ? t76636 : ({ const bool t76635 = less(side7_40434, Value(0.0), 1); !t76635 ? Value(t76635) : ({ const Value t76634[] = {w_40417, Value(x02_40440), Value(x12_40441)}; call(G.placeNear_387, undefined, t76634, uint32_t(3)); }); }); }))) {
continue;
}
double n12_40442 = std::floor((num(f4994(2.0, w_40417, e_40435, f3_40433, j_40437)) * 16.0)); bool kid3_40443 = (Jmod(n12_40442, 8.0) == 7.0); Value v_40444 = (kid3_40443 ? Value(1.1) : ({ const Value t76637[] = {Value(1.0), Value(1.5), f4994(3.0, w_40417, e_40435, f3_40433, j_40437)}; call(G.mix3_256, undefined, t76637, uint32_t(3)); })); double u_40445 = Jmod(({ double t76638 = ((num(time_40420) * num(v_40444)) / L3_40439); (t76638 + (num(f4994(4.0, w_40417, e_40435, f3_40433, j_40437)) * 2.0)); }), 2.0); double dir_40446 = ((u_40445 < 1.0) ? 1.0 : (-1.0)); double X_40447 = (x02_40440 + (L3_40439 * ((u_40445 < 1.0) ? u_40445 : (2.0 - u_40445)))); Value m3_40448 = f4994(5.0, w_40417, e_40435, f3_40433, j_40437); double z_40449 = (truthy(({ const Value t76639 = tram2_40432; !truthy(t76639) ? t76639 : Value(less(side7_40434, Value(0.0), 0)); })) ? (less(m3_40448, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_40448))) : (50.4 + (4.0 * (num(m3_40448) - 0.7)))) : (41.0 + (9.5 * num(m3_40448)))); double id_40450 = num(({ Value t76641 = ({ double t76640 = (num(f3_40433->v) * 16.0); add(Value(t76640), j_40437->v); }); add(t76641, Value((less(side7_40434, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_40447), a2_40418, 0) || less(Value(X_40447), b_40419, 1))) {
continue;
}
double walk6_40452 = ((((Jmod(u_40445, 1.0) * L3_40439) / (0.72 * (kid3_40443 ? 0.66 : 1.0))) * M_PI) + (num(f4994(6.0, w_40417, e_40435, f3_40433, j_40437)) * 6.0));
(void)f4995(X_40447, z_40449, made(SHAPE(710), {Value(n12_40442), Value(walk6_40452), TX(71)}), side7_40434, w_40417, out10_40422, id_40450, dir_40446);
if (less(f4994(7.0, w_40417, e_40435, f3_40433, j_40437), Value(0.72), 1)) {
(void)f4995((X_40447 - (dir_40446 * 0.2)), (z_40449 + 0.75), made(SHAPE(711), {Value(Jmod((n12_40442 + 5.0), 16.0)), Value((walk6_40452 + 1.1)), TX(71), Value((id_40450 + 0.5))}), side7_40434, w_40417, out10_40422, id_40450, dir_40446);
}
}
} }
}
}
} }
}
return out10_40422;
}
// function 139612
Value w5015(const Call& c) { (void)c;   const Value L3_40673 = c.fn->held_()[0];  Value c2_40691 = c[0]; 
return ({ const Value t77124 = L3_40673; ({ const Value t77125[] = {c2_40691}; invoke(t77124, NM(296), SITE(47751), t77125, uint32_t(1)); }); });
}
// function 148122
Value w5093(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41308 = c[0]; 
return glue({TX(2791), ({ const Value t78411[] = {f3_41308}; call(G.esc_4722, undefined, t78411, uint32_t(1)); }), TX(2733)});
}
// real2 158056
Value w5156(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41631 = restArgs(c, 0); 
if (G.REAL2_4989) {
{
for (Walk t79033(({ const Value t79034 = lists_41631; invoke(t79034, NM(681), SITE(48960), nullptr, uint32_t(0)); })); t79033.next();) { Value c2_41632 = t79033.now();
if (truthy(({ Value t79035 = G.NAMES12_4990; element(t79035, get(c2_41632, NM(140), SITE(48961))); }))) {
{
for (Walk t79036(listed({get(c2_41632, NM(498), SITE(48962)), get(c2_41632, NM(1206), SITE(48963))})); t79036.next();) { Value v_41633 = t79036.now();
if (truthy(v_41633)) {
(void)({ const Value t79038 = ({ Value t79037 = G.NAMES12_4990; element(t79037, get(c2_41632, NM(140), SITE(48964))); }); set(v_41633, NM(65), t79038, SITE(48965)); t79038; });
}
}
}
}
}
}
}
return undefined;
}
// heard 158084
Value f5213(Value s2_41890) { 
return ({ const Value t79546 = get(get(s2_41890, NM(2003), SITE(49596)), NM(1953), SITE(49597)); truthy(t79546) ? t79546 : Value(object()); });
}
// function 158226
Value w5245(const Call& c) { (void)c;     Value x_41963 = c[0]; 
return Value(!equal(x_41963, TX(2833)));
}
// function 158526
Value w5276(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41656 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41668 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_42038 = c[0]; 
return ({ const Value t79972[] = {glue({TX(3036), get(({ Value t79973 = G.KITS_121; element(t79973, get(e2_42038, NM(163), SITE(49969))); }), NM(100), SITE(49970))}), listed({TX(3037), get(e2_42038, NM(50), SITE(49971))}), made(SHAPE(777), {f5225(e2_42038, round53_41668), glue({(truthy(get(e2_42038, NM(429), SITE(49973))) ? TX(3038) : ({ const Value t79974[] = {({ const Value t79975[] = {get(e2_42038, NM(1994), SITE(49972))}; call(cond2_41656->v, undefined, t79975, uint32_t(1)); })}; call(cap4_41665->v, undefined, t79974, uint32_t(1)); })), TX(3039)})})}; call(ch2_41654->v, undefined, t79972, uint32_t(3)); });
}
// text2 159541
Value f5310(Value s2_42165, Value id_42166, Box* ctx_42055, Value run9_42056, Box* n3_42054, Value D10_42053) { Globals& G = *now_; 
Value x_42167 = f5303(s2_42165, n3_42054, D10_42053); Value c2_42168 = element(G.SCENES_5008, id_42166);
return made(SHAPE(784), {id_42166, ({ const Value t80219[] = {get(c2_42168, NM(199), SITE(50244)), x_42167}; call(run9_42056, undefined, t80219, uint32_t(2)); }), ({ const Value t80220[] = {get(c2_42168, NM(2015), SITE(50245)), x_42167}; call(run9_42056, undefined, t80220, uint32_t(2)); }), ({ const Value t80221[] = {get(c2_42168, NM(2085), SITE(50246)), x_42167}; call(run9_42056, undefined, t80221, uint32_t(2)); })});
}
Value w5310(const Call& c) { (void)c; Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_42056 = c.fn->held_()[1]; Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_42053 = c.fn->held_()[3]; return Value(f5310(c[0], c[1], ctx_42055, run9_42056, n3_42054, D10_42053)); }
// function 159778
Value w5324(const Call& c) { (void)c;     Value d_42200 = c[0]; 
return get(d_42200, NM(1935), SITE(50349));
}
// function 159791
Value w5329(const Call& c) { (void)c;     Value c2_42216 = c[0]; 
return get(c2_42216, NM(140), SITE(50354));
}
// ladderWithout 160152
Value f5352(Value s2_42326, Value cls_42327) { Globals& G = *now_; 
Value l_42328 = ({ const Value t80651[] = {s2_42326, f5346(s2_42326, cls_42327)}; call(G.shuffle_5036, undefined, t80651, uint32_t(2)); }); double n3_42329 = 0.0;
Value got_42330 = Value(object());
(void)({ const Value t80652 = l_42328; ({ const Value t80653[] = {Value(function(w5353, "", 1, {got_42330}, 2))}; invoke(t80652, NM(21), SITE(50592), t80653, uint32_t(1)); }); });
while (less(lengthOf(l_42328, SITE(50593)), Value(1.0), 1)) {
{
Value next3_42332 = Value(array());
{ double k_42333 = 0.0;
for (; ({ double t80655 = k_42333; less(Value(t80655), lengthOf(l_42328, SITE(50594)), 0); }); (void)(k_42333 = (k_42333 + 2.0))) {
{
Value w_42334 = (truthy(({ Value t80660 = l_42328; element(t80660, (k_42333 + 1.0)); })) ? ({ const Value t80656[] = {s2_42326, ({ Value t80657 = l_42328; element(t80657, k_42333); }), ({ Value t80658 = l_42328; element(t80658, (k_42333 + 1.0)); }), Value(true)}; call(G.beats_5149, undefined, t80656, uint32_t(4)); }) : ({ Value t80659 = l_42328; element(t80659, k_42333); }));
(void)({ const Value t80661 = got_42330; const Value t80662 = w_42334; const Value t80663 = element(t80661, t80662); const Value t80664 = add(t80663, Value(10.0)); put(t80661, t80662, t80664); t80664; });
(void)({ const Value t80665 = next3_42332; ({ const Value t80666[] = {w_42334}; invoke(t80665, NM(2), SITE(50595), t80666, uint32_t(1)); }); });
if (equal(lengthOf(l_42328, SITE(50596)), Value(2.0))) {
{
(void)({ const Value t80667 = got_42330; const Value t80668 = w_42334; const Value t80669 = element(t80667, t80668); const Value t80670 = add(t80669, Value(5.0)); put(t80667, t80668, t80670); t80670; });
(void)({ const Value t80671 = got_42330; const Value t80672 = (equal(w_42334, ({ Value t80677 = l_42328; element(t80677, k_42333); })) ? ({ Value t80675 = l_42328; element(t80675, (k_42333 + 1.0)); }) : ({ Value t80676 = l_42328; element(t80676, k_42333); })); const Value t80673 = element(t80671, t80672); const Value t80674 = add(t80673, Value(2.0)); put(t80671, t80672, t80674); t80674; });
}
}
}
} }
(void)(l_42328 = next3_42332);
(n3_42329 = (n3_42329 + 1.0));
}
}
for (Keys t80678(got_42330); t80678.next();) { Value id_42335 = t80678.now();
(void)({ const Value t80679[] = {s2_42326, cls_42327, id_42335, element(got_42330, id_42335)}; call(G.score_5150, undefined, t80679, uint32_t(4)); });
}
return element(l_42328, 0.0);
}
// grudgeOffers 160530
Value f5404(Value s2_42487) { Globals& G = *now_; 
Value car3_42488 = element(({ const Value t81262 = ({ const Value t81260 = get(s2_42487, NM(1427), SITE(51104)); ({ const Value t81261[] = {Value(function(w5405, "", 1, {s2_42487}, 2))}; invoke(t81260, NM(53), SITE(51105), t81261, uint32_t(1)); }); }); ({ const Value t81263[] = {Value(function(w5406, "", 2, {}, 2))}; invoke(t81262, NM(68), SITE(51106), t81263, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_42488)) {
return Value(array());
}
Value now4_42489 = ({ const Value t81264[] = {s2_42487}; call(G.stamp2_5142, undefined, t81264, uint32_t(1)); }); Value out10_42490 = Value(array());
for (Walk t81265(({ const Value t81266[] = {s2_42487, ({ const Value t81267 = global(NM(51), SITE(51107)); ({ const Value t81268[] = {G.RIVALS_5092}; invoke(t81267, NM(468), SITE(51108), t81268, uint32_t(1)); }); })}; call(G.shuffle_5036, undefined, t81266, uint32_t(2)); })); t81265.next();) { Value id_42494 = t81265.now();
{
Value r_42495 = element(G.RIVALS_5092, id_42494); Value m3_42496 = element(get(s2_42487, NM(2027), SITE(51109)), id_42494);
if ((((less(lengthOf(out10_42490, SITE(51110)), Value(2.0), 3) || less(get(m3_42496, NM(964), SITE(51111)), now4_42489, 1)) || less(get(m3_42496, NM(2095), SITE(51112)), Value(50.0), 0)) || less(get(m3_42496, NM(2120), SITE(51113)), now4_42489, 1))) {
continue;
}
double theirs_42497 = ({ Value t81270 = element(get(({ Value t81269 = G.T4_5044; element(t81269, get(r_42495, NM(140), SITE(51114))); }), NM(1935), SITE(51115)), 0.0); (num(t81270) * num(get(r_42495, NM(892), SITE(51116)))); }); double mine5_42498 = f5338(car3_42488, Value(0.0), undefined); double gap3_42499 = (theirs_42497 - mine5_42498);
if (((std::fabs(gap3_42499) > 1.6) && ({ Value t81271 = get(r_42495, NM(140), SITE(51117)); !equal(t81271, get(car3_42488, NM(140), SITE(51118))); }))) {
continue;
}
if (!truthy(({ const Value t81272[] = {s2_42487, Value(({ double t81275 = ({ double t81273 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_42496, NM(2118), SITE(51119)))))); (t81273 + (num(get(s2_42487, NM(65), SITE(51120))) / 500.0)); }); (t81275 + (((num(now4_42489) - num(({ const Value t81274 = get(get(s2_42487, NM(2003), SITE(51121)), NM(1164), SITE(51122)); truthy(t81274) ? t81274 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5035, undefined, t81272, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t81276 = out10_42490; ({ const Value t81277[] = {f5403(s2_42487, id_42494, car3_42488)}; invoke(t81276, NM(2), SITE(51123), t81277, uint32_t(1)); }); });
}
}
return out10_42490;
}
// function 160652
Value w5416(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_42531 = c.fn->held_()[0]; const Value s2_42530 = c.fn->held_()[1];  Value k2_42537 = c[0]; 
return ({ const bool t81399 = (!truthy(get(element(G.SITS2_5208, k2_42537), NM(438), SITE(51229))) && !truthy(({ const Value t81395 = seen2_42531; ({ const Value t81396[] = {k2_42537}; invoke(t81395, NM(305), SITE(51230), t81396, uint32_t(1)); }); }))); !t81399 ? Value(t81399) : ({ const Value t81397 = element(G.SITS2_5208, k2_42537); ({ const Value t81398[] = {s2_42530}; invoke(t81397, NM(1251), SITE(51231), t81398, uint32_t(1)); }); }); });
}
// function 162671
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43017 = c.fn->held_()[0];  Value c2_43021 = c[0]; 
return ({ const Value t83513[] = {s2_43017, c2_43021}; call(G.ready6_5140, undefined, t83513, uint32_t(2)); });
}
// view 164678
Value w5708(const Call& c) { (void)c;   const Value G17_43548 = c.fn->held_()[0]; const Value a2_43559 = c.fn->held_()[1];  Value t_43575 = c[0]; 
return (less(t_43575, Value(8.7), 0) ? listed({add(get(G17_43548, NM(577), SITE(54153)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t84695 = a2_43559; ({ const Value t84696[] = {t_43575}; invoke(t84695, NM(347), SITE(54154), t84696, uint32_t(1)); }); }));
}
// function 165123
Value w5747(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43708 = c[0]; 
return ({ const Value t85077 = p2_43708; ({ const Value t85078[] = {TX(4137), G.SHEET3_5388}; invoke(t85077, NM(247), SITE(54344), t85078, uint32_t(2)); }); });
}
// function 166752
Value w5866(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44117 = c[0]; 
(void)({ const Value t86367 = p2_44117; ({ const Value t86368[] = {TX(4352), TX(4341)}; invoke(t86367, NM(247), SITE(55023), t86368, uint32_t(2)); }); });
(void)({ const Value t86369 = p2_44117; ({ const Value t86370[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_5462, Value(0.005)}; invoke(t86369, NM(203), SITE(55024), t86370, uint32_t(3)); }); });
(void)({ const Value t86371 = p2_44117; ({ const Value t86372[] = {TX(4353), Value(0.15), Value(0.003), Value(0.017), TX(4323)}; invoke(t86371, NM(152), SITE(55025), t86372, uint32_t(5)); }); });
return undefined;
}
// function 167317
Value w5911(const Call& c) { (void)c;     Value p3_44225 = c[0]; 
return ({ const Value t86688 = p3_44225; ({ const Value t86689[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4430), Value(0.005)}; invoke(t86688, NM(203), SITE(55200), t86689, uint32_t(3)); }); });
}
// function 167878
Value w5941(const Call& c) { (void)c;     Value p2_44309 = c[0]; 
(void)({ const Value t86960 = p2_44309; ({ const Value t86961[] = {TX(4447), TX(4438)}; invoke(t86960, NM(247), SITE(55313), t86961, uint32_t(2)); }); });
return undefined;
}
// at 168093
Value w5986(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44452 = c.fn->held_()[0]; const bool v_44451 = truthy(c.fn->held_()[1]); const Value d_44448 = c.fn->held_()[2]; const Value G17_44450 = c.fn->held_()[3];  Value t_44456 = c[0]; 
Value y_44457 = ({ Value t87221 = listed({listed({Value(0.0), X_44452, TX(70)}), listed({Value(1.4), X_44452, (v_44451 ? TX(1213) : TX(1031))}), listed({Value(4.6), X_44452, TX(1092)})}); f5674(t_44456, TX(2963), t87221, made(SHAPE(210), {Value((-1.0))})); }); Value m3_44458 = ({ Value t87222 = listed({listed({Value(0.0), add(X_44452, Value(0.85)), TX(1045)})}); f5674(t_44456, TX(2969), t87222, made(SHAPE(210), {Value((-1.0))})); });
(void)({ const Value t87223 = made(SHAPE(951), {Value(((less(t_44456, Value(3.0), 1) && less(t_44456, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_44456) * 4.0)))) : 0.0))}); set(m3_44458, NM(677), t87223, SITE(55510)); t87223; });
if ((equal(get(d_44448, NM(163), SITE(55511)), TX(2667)) || equal(get(d_44448, NM(163), SITE(55512)), TX(4472)))) {
return ({ Obj* t87224 = object(4); t87224->put(NM(2266), null); t87224->put(NM(2264), listed({m3_44458, y_44457})); copyInto(t87224, ({ const Value t87225[] = {d_44448, G17_44450, t_44456, Value(equal(get(d_44448, NM(163), SITE(55513)), TX(4472)))}; call(G.dead_5540, undefined, t87225, uint32_t(4)); })); t87224->put(NM(1005), Value(function(w5987, "fx", 2, {d_44448, G17_44450, t_44456}, 2))); Value{t87224}; });
}
return made(SHAPE(952), {null, listed({m3_44458, y_44457}), ({ Obj* t87226 = object(4); t87226->put(NM(1314), Value((v_44451 ? 1.0 : 0.0))); t87226->put(NM(304), Value(!v_44451)); copyInto(t87226, (v_44451 ? Value(object()) : ({ const Value t87227[] = {d_44448}; call(G.lying4_5535, undefined, t87227, uint32_t(1)); }))); t87226->put(NM(2290), Value((v_44451 ? 0.0 : (0.012 * std::sin((num(t_44456) * 34.0)))))); Value{t87226}; }), listed({({ const Value t87228[] = {d_44448, G17_44450, Value(G.CHIN_5533)}; call(G.ghost_5537, undefined, t87228, uint32_t(3)); })}), listed({Value(function(w5988, "", 1, {Value(v_44451), G17_44450, t_44456}, 2))})});
}
// function 168172
Value w6018(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44547 = c.fn->held_()[0];  Value p2_44553 = c[0]; 
return ({ const Value t87348[] = {p2_44553, made(SHAPE(957), {Value(1.0), t_44547, Value(1.0)})}; call(G.hung_1820, undefined, t87348, uint32_t(2)); });
}
// function 171682
Value w6313(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_45698 = c.fn->held_()[0]; const Value t_45701 = c.fn->held_()[1]; const double B13_45697 = num(c.fn->held_()[2]); const Value d_45690 = c.fn->held_()[3]; const Value pour_45702 = c.fn->held_()[4]; const bool late3_45703 = truthy(c.fn->held_()[5]);  Value p_45718 = c[0]; 
(void)({ const Value t89398 = p_45718; ({ const Value t89399[] = {table10_45698, Value(0.0), Value(function(w6314, "", 1, {t_45701, Value(B13_45697), d_45690}, 2))}; invoke(t89398, NM(457), SITE(56969), t89399, uint32_t(3)); }); });
Value q2_45719 = (truthy(pour_45702) ? listed({add(table10_45698, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_45703 ? null : listed({add(table10_45698, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_45719)) {
(void)({ const Value t89400 = p_45718; ({ const Value t89401[] = {element(q2_45719, 0.0), element(q2_45719, 1.0), Value(function(w6317, "", 1, {}, 2)), element(q2_45719, 2.0)}; invoke(t89400, NM(457), SITE(56970), t89401, uint32_t(4)); }); });
}
if (truthy(({ const Value t89402[] = {t_45701, Value((B13_45697 + 0.9)), Value((B13_45697 + 3.0))}; call(G.on11_5683, undefined, t89402, uint32_t(3)); }))) {
(void)({ const Value t89403 = p_45718; ({ const Value t89404[] = {listed({listed({add(table10_45698, Value(0.06)), Value(1.33)}), listed({add(table10_45698, Value(0.03)), Value(1.12)}), listed({add(table10_45698, Value(0.02)), Value(0.95)})}), TX(4689), Value(0.012)}; invoke(t89403, NM(203), SITE(56971), t89404, uint32_t(3)); }); });
}
return undefined;
}
// function 171941
Value w6325(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45750 = c.fn->held_()[0]; const Value s2_45751 = c.fn->held_()[1]; const Value n3_45752 = c.fn->held_()[2];   
return f6268(a2_45750, s2_45751, n3_45752, G.coatOf_5118);
}
// function 182228
Value w6435(const Call& c) { (void)c;   const Value used_46150 = c.fn->held_()[0];  Value n3_46158 = c[0]; 
return Value(!truthy(({ const Value t91039 = used_46150; ({ const Value t91040[] = {n3_46158}; invoke(t91039, NM(305), SITE(58586), t91040, uint32_t(1)); }); })));
}
// back 89
Value w6490(const Call& c) { (void)c; Value self = c.self;    Value kind3_46291 = c[0]; Value v_46292 = c[1]; 
const Value t91952 = listOf(element(get(self, NM(595), SITE(59668)), kind3_46291)); Value k_46293 = element(t91952, 0.0); Value t91953 = element(t91952, 2.0); if (t91953.undef()) t91953 = Value(0.0); Value p_46294 = t91953;
return Value(((num(v_46292) - num(p_46294)) / num(k_46293)));
}
// function 116
Value w6493(const Call& c) { (void)c;   const double a2_46304 = num(c.fn->held_()[0]); const double b_46305 = num(c.fn->held_()[1]); const Value n3_46303 = c.fn->held_()[2];  Value __46306 = c[0]; Value i_46307 = c[1]; 
return Value((a2_46304 + ({ double t91971 = ((b_46305 - a2_46304) * num(i_46307)); (t91971 / (num(n3_46303) - 1.0)); })));
}
// raced 719
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46518 = c[0]; Value t_46519 = c[1]; Value calm2_46520 = c[2]; Value all__46521 = c[3]; 
Value id_46522 = ({ Value t92614 = ({ Value t92611 = ({ Value t92608 = get(G.U_21, NM(1060), SITE(60328)); add(t92608, get(G.U_21, NM(145), SITE(60329))); }); add(t92611, ({ const Value t92609 = G.U_21; ({ const Value t92610[] = {TX(5044)}; invoke(t92609, NM(65), SITE(60330), t92610, uint32_t(1)); }); })); }); add(t92614, ({ const Value t92612 = G.U_21; ({ const Value t92613[] = {TX(2753)}; invoke(t92612, NM(65), SITE(60331), t92613, uint32_t(1)); }); })); });
if ((!equal(({ Value t92616; t92616 = ({ const Value t92617 = G.ran_85; if (t92617.none()) goto L92615; get(t92617, NM(970), SITE(60332)); }); L92615: t92616; }), car3_46518) || !equal(get(G.ran_85, NM(50), SITE(60333)), id_46522))) {
{
Value all6_46525 = ({ const Value t92618[] = {car3_46518}; call(G.byKey_81, undefined, t92618, uint32_t(1)); });
(void)(G.ran_85 = made(SHAPE(1131), {car3_46518, id_46522, ({ const Value t92621 = ({ const Value t92619 = G.RUN_83; ({ const Value t92620[] = {Value(0.0), Value(4.0)}; invoke(t92619, NM(231), SITE(60334), t92620, uint32_t(2)); }); }); ({ const Value t92622[] = {Value(function(w6565, "", 1, {all6_46525}, 2))}; invoke(t92621, NM(16), SITE(60335), t92622, uint32_t(1)); }); })}));
}
}
Value dry6_46523 = ({ const Value t92623[] = {t_46519, car3_46518}; call(G.thirsty_84, undefined, t92623, uint32_t(2)); }); double n3_46524 = (equal(get(G.HUD_66, NM(248), SITE(60337)), Value(0.0)) ? 4.0 : (truthy(({ const bool t92624 = equal(get(G.HUD_66, NM(248), SITE(60336)), Value(1.0)); t92624 ? Value(t92624) : all__46521; })) ? 2.0 : 0.0));
return ({ Arr* t92625 = array(2); spread(t92625, ({ const Value t92628 = ({ const Value t92626 = get(G.ran_85, NM(191), SITE(60338)); ({ const Value t92627[] = {Value(0.0), Value(n3_46524)}; invoke(t92626, NM(231), SITE(60339), t92627, uint32_t(2)); }); }); ({ const Value t92629[] = {Value(function(w6566, "", 1, {t_46519, calm2_46520}, 2))}; invoke(t92628, NM(16), SITE(60340), t92629, uint32_t(1)); }); })); spread(t92625, (truthy(({ const bool t92633 = (n3_46524 == 4.0); t92633 ? Value(t92633) : dry6_46523; })) ? listed({listed({TX(4967), ({ const Value t92630[] = {get(t_46519, NM(2445), SITE(60341))}; call(G.litres_82, undefined, t92630, uint32_t(1)); }), ({ const Value t92631 = G.U_21; ({ const Value t92632[] = {TX(5069)}; invoke(t92631, NM(65), SITE(60342), t92632, uint32_t(1)); }); }), (truthy(dry6_46523) ? get(G.C_30, NM(32), SITE(60343)) : get(G.C_30, NM(39), SITE(60344))), TX(5181)})}) : Value(array()))); Value{t92625}; });
}
// function 916
Value w6594(const Call& c) { (void)c;     Value g_46654 = c[0]; 
return element(g_46654, 1.0);
}
// function 1170
Value w6632(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at15_46838 = c.fn->held_()[0]; const double ch2_46834 = num(c.fn->held_()[1]); const Value t_46812 = c.fn->held_()[2]; const Value cw_46824 = c.fn->held_()[3]; const Value x_46811 = c.fn->held_()[4]; const Value B13_46813 = c.fn->held_()[5]; const Value fz_46835 = c.fn->held_()[6]; const Value desk_46819 = c.fn->held_()[7]; const Value grey2_46839 = c.fn->held_()[8];  const Value t93313 = listOf(c[0]); Value k_46860 = element(t93313, 0.0); Value name_46861 = element(t93313, 1.0); Value unit3_46862 = element(t93313, 2.0); Value dec_46863 = element(t93313, 3.0); Value top3_46864 = element(t93313, 4.0); Value warn_46865 = element(t93313, 5.0); Value alarm_46866 = element(t93313, 6.0); Value t93314 = element(t93313, 7.0); if (t93314.undef()) t93314 = Value(0.0); Value lowest_46867 = t93314; Value t93315 = element(t93313, 8.0); if (t93315.undef()) t93315 = Value(1.0); Value mul_46868 = t93315; Value t93316 = element(t93313, 9.0); if (t93316.undef()) t93316 = Value(0.0); Value plus2_46869 = t93316; Value i_46870 = c[1]; 
const Value t93318 = listOf(({ const Value t93317[] = {i_46870}; call(at15_46838, undefined, t93317, uint32_t(1)); })); Value px3_46871 = element(t93318, 0.0); Value py2_46872 = element(t93318, 1.0); double y_46873 = (num(add(py2_46872, Value(ch2_46834))) - 6.0); Value v_46874 = add(Value((num(({ const Value t93319 = element(t_46812, k_46860); !t93319.none() ? t93319 : Value(0.0); })) * num(mul_46868))), plus2_46869); double p_46876 = f6633(v_46874, lowest_46867, top3_46864, cw_46824); double z_46877 = f6633((less(lowest_46867, Value(0.0), 0) ? Value(0.0) : lowest_46867), lowest_46867, top3_46864, cw_46824); Value c2_46878 = (truthy(({ const Value t93323 = ({ const bool t93321 = equal(k_46860, TX(5148)); !t93321 ? Value(t93321) : get(G.EYE_104, NM(1847), SITE(60976)); }); !truthy(t93323) ? t93323 : ({ const Value t93322[] = {t_46812, get(self, NM(970), SITE(60977))}; call(G.thirsty_84, undefined, t93322, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(60975)) : ({ const Value t93320[] = {k_46860, v_46874, warn_46865, alarm_46866}; call(G.worry_110, undefined, t93320, uint32_t(4)); }));
if (less(({ const Value t93327 = (truthy(({ const Value t93325 = G.RUN_83; ({ const Value t93326[] = {k_46860}; invoke(t93325, NM(305), SITE(60978), t93326, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t93324[] = {c2_46878}; call(G.still_106, undefined, t93324, uint32_t(1)); })); set(x_46811, NM(30), t93327, SITE(60979)); t93327; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t93328[] = {x_46811, name_46861, px3_46871, Value(((y_46873 - 5.0) - (truthy(B13_46813) ? (num(fz_46835) * 1.02) : (truthy(desk_46819) ? ((num(fz_46835) * 0.72) + 6.0) : (num(fz_46835) * 0.85))))), Value((truthy(desk_46819) ? 12.5 : 11.5)), grey2_46839}; call(G.label_55, undefined, t93328, uint32_t(6)); });
(void)({ const Value t93330 = ({ const Value t93329[] = {Value(10.5)}; call(G.F_31, undefined, t93329, uint32_t(1)); }); set(x_46811, NM(26), t93330, SITE(60980)); t93330; });
(void)({ const Value t93331[] = {x_46811, unit3_46862, add(px3_46871, cw_46824), Value((y_46873 - 4.5)), Value((truthy(desk_46819) ? 11.5 : 10.5)), grey2_46839, TX(9)}; call(G.label_55, undefined, t93331, uint32_t(7)); });
(void)({ Value t93336 = ({ const Value t93332[] = {({ const Value t93333 = get(self, NM(803), SITE(60981)); ({ const Value t93334[] = {k_46860, v_46874, Value((num(top3_46864) - num(lowest_46867))), dec_46863}; invoke(t93333, NM(54), SITE(60982), t93334, uint32_t(4)); }); }), dec_46863}; call(G.fix_32, undefined, t93332, uint32_t(2)); }); Value t93337 = ({ const Value t93335[] = {fz_46835, Value(600.0)}; call(G.F_31, undefined, t93335, uint32_t(2)); }); f4(x_46811, t93336, px3_46871, Value((y_46873 - 4.5)), t93337, (equal(c2_46878, get(G.C_30, NM(895), SITE(60984))) ? get(G.C_30, NM(39), SITE(60983)) : c2_46878), TX(13)); });
(void)({ const Value t93338 = TX(5190); set(x_46811, NM(27), t93338, SITE(60985)); t93338; });
(void)({ const Value t93339 = x_46811; ({ const Value t93340[] = {px3_46871, Value(y_46873), cw_46824, Value(2.0)}; invoke(t93339, NM(46), SITE(60986), t93340, uint32_t(4)); }); });
(void)({ const Value t93341 = c2_46878; set(x_46811, NM(27), t93341, SITE(60987)); t93341; });
(void)({ const Value t93342 = x_46811; ({ const Value t93343[] = {add(px3_46871, Value(Jmin(p_46876, z_46877))), Value(y_46873), Value(std::fabs((p_46876 - z_46877))), Value(2.0)}; invoke(t93342, NM(46), SITE(60988), t93343, uint32_t(4)); }); });
(void)({ const Value t93344 = get(G.C_30, NM(39), SITE(60989)); set(x_46811, NM(27), t93344, SITE(60990)); t93344; });
(void)({ const Value t93345 = x_46811; ({ const Value t93346[] = {Value((num(add(px3_46871, Value(p_46876))) - 1.0)), Value((y_46873 - 1.5)), Value(2.0), Value(5.0)}; invoke(t93345, NM(46), SITE(60991), t93346, uint32_t(4)); }); });
return undefined;
}
// plot3 1344
Value f6659(Value d_46982, Value ys2_46983, Value c2_46984, double lw_46985, Value dash_46986, Value b_46970, Value X_46964, Value Y_46977) { 
(void)({ const Value t93607 = b_46970; ({ const Value t93608[] = {dash_46986}; invoke(t93607, NM(1163), SITE(61227), t93608, uint32_t(1)); }); });
(void)({ const Value t93609 = c2_46984; set(b_46970, NM(178), t93609, SITE(61228)); t93609; });
(void)({ const double t93610 = lw_46985; set(b_46970, NM(182), Value(t93610), SITE(61229)); t93610; });
(void)({ const Value t93611 = TX(91); set(b_46970, NM(176), t93611, SITE(61230)); t93611; });
(void)({ const Value t93612 = b_46970; invoke(t93612, NM(179), SITE(61231), nullptr, uint32_t(0)); });
(void)({ const Value t93613 = get(d_46982, NM(0), SITE(61232)); ({ const Value t93614[] = {Value(function(w6660, "", 2, {b_46970, X_46964, Y_46977, ys2_46983}, 2))}; invoke(t93613, NM(21), SITE(61233), t93614, uint32_t(1)); }); });
(void)({ const Value t93615 = b_46970; invoke(t93615, NM(183), SITE(61234), nullptr, uint32_t(0)); });
(void)({ const Value t93616 = b_46970; ({ const Value t93617[] = {Value(array())}; invoke(t93616, NM(1163), SITE(61235), t93617, uint32_t(1)); }); });
return undefined;
}
// function 2364
Value w6749(const Call& c) { (void)c;   const Value p_47557 = c.fn->held_()[0];  const Value t95035 = listOf(c[0]); Value c2_47568 = element(t95035, 0.0); Value on13_47569 = element(t95035, 1.0); Value i_47570 = c[1]; 
return ({ const Value t95036 = p_47557; ({ const Value t95037[] = {Value((38.0 + (num(i_47570) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_47569) ? c2_47568 : TX(5449))}; invoke(t95036, NM(112), SITE(62086), t95037, uint32_t(6)); }); });
}
// max 3462
Value w6847(const Call& c) { (void)c;     Value r_48278 = c[0]; 
return Value((std::ceil(((num(r_48278) * 1.2) / 1000.0)) * 1000.0));
}
// rnd5 4567
double f6907(Box* s2_48655) { 
return (num((s2_48655->v = Value(Jmod((num(s2_48655->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// crackle 4843
Value w6947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 5549
Value w7005(const Call& c) { (void)c; Value self = c.self;    Value p_49160 = c[0]; Value S37_49161 = c[1]; Value D10_49162 = c[2]; Value v_49163 = c[3]; 
(void)({ const Value t98882 = TX(6109); set(get(p_49160, NM(7), SITE(64450)), NM(27), t98882, SITE(64451)); t98882; });
{ double i_49164 = 0.0;
for (; (i_49164 < 40.0); (i_49164 = (i_49164 + 1.0))) {
if (truthy(({ const Value t98884 = v_49163; ({ const Value t98885[] = {Value(({ double t98886 = ((i_49164 + 0.5) / 40.0); (t98886 * num(get(S37_49161, NM(250), SITE(64452)))); }))}; invoke(t98884, NM(224), SITE(64453), t98885, uint32_t(1)); }); }))) {
{
Value u_49165 = ({ const Value t98887 = self; ({ const Value t98888[] = {Value((i_49164 / 40.0))}; invoke(t98887, NM(679), SITE(64454), t98888, uint32_t(1)); }); });
(void)({ const Value t98889 = get(p_49160, NM(7), SITE(64455)); ({ const Value t98890[] = {({ const Value t98891 = self; ({ const Value t98892[] = {Value((i_49164 / 40.0))}; invoke(t98891, NM(113), SITE(64456), t98892, uint32_t(1)); }); }), add(Value(10.0), u_49165), Value(3.4), Value((36.0 - num(u_49165)))}; invoke(t98889, NM(46), SITE(64457), t98890, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t98893 = p_49160; ({ const Value t98894[] = {get(v_49163, NM(38), SITE(64458)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t98895 = v_49163; ({ const Value t98896[] = {TX(6109), TX(6110)}; invoke(t98895, NM(268), SITE(64459), t98896, uint32_t(2)); }); }), TX(6111), made(SHAPE(1165), {Value(20.0)})}; invoke(t98893, NM(2587), SITE(64460), t98894, uint32_t(7)); }); });
(void)({ const Value t98897 = p_49160; ({ const Value t98898[] = {get(v_49163, NM(940), SITE(64461)), Value(4.0), Value((-32.0)), Value(24.0), TX(6109), TX(6111), made(SHAPE(1166), {Value(3.0), Value(50.0)})}; invoke(t98897, NM(2587), SITE(64462), t98898, uint32_t(7)); }); });
return undefined;
}
// unit 6807
Value w7132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(145), SITE(65619));
}
// function 8032
Value w7273(const Call& c) { (void)c;   const Value g_50397 = c.fn->held_()[0]; const Value ink2_50376 = c.fn->held_()[1]; const Value tone3_50368 = c.fn->held_()[2]; const Value glow4_50369 = c.fn->held_()[3];  const Value t102075 = listOf(c[0]); Value a2_50398 = element(t102075, 0.0); Value q2_50399 = element(t102075, 1.0); 
return ({ const Value t102076 = g_50397; ({ const Value t102077[] = {a2_50398, f7271(q2_50399, undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102076, NM(45), SITE(67098), t102077, uint32_t(2)); }); });
}
// lcd 8199
Value w7292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50522 = c[0]; Value c2_50523 = c[1]; Value ink2_50524 = c[2]; Value on13_50525 = c[3]; 
const Value t102323 = c2_50523; needObject(t102323); Value X_50526 = get(t102323, NM(7), SITE(67295)); Value Y_50527 = get(t102323, NM(270), SITE(67296)); Value w_50528 = get(t102323, NM(4), SITE(67297)); Value h4_50529 = get(t102323, NM(202), SITE(67298));
(void)({ const Value t102324 = p_50522; ({ const Value t102325[] = {Value((num(X_50526) - (num(w_50528) / 2.0))), Value((num(Y_50527) - (num(h4_50529) / 2.0))), w_50528, h4_50529, Value(0.3), (truthy(get(c2_50523, NM(224), SITE(67302))) ? ({ const Value t102326[] = {get(c2_50523, NM(385), SITE(67299))}; call(ink2_50524, undefined, t102326, uint32_t(1)); }) : (truthy(on13_50525) ? ({ const Value t102327[] = {get(c2_50523, NM(385), SITE(67300)), get(c2_50523, NM(2631), SITE(67301))}; call(ink2_50524, undefined, t102327, uint32_t(2)); }) : ({ const Value t102328[] = {TX(6513)}; call(ink2_50524, undefined, t102328, uint32_t(1)); })))}; invoke(t102324, NM(112), SITE(67303), t102325, uint32_t(6)); }); });
(void)({ Value t102331 = get(p_50522, NM(7), SITE(67304)); ({ const Value t102330 = ({ const Value t102329[] = {TX(5260)}; call(ink2_50524, undefined, t102329, uint32_t(1)); }); set(t102331, NM(178), t102330, SITE(67305)); t102330; }); });
(void)({ const double t102332 = 0.2; set(get(p_50522, NM(7), SITE(67306)), NM(182), Value(t102332), SITE(67307)); t102332; });
(void)({ const Value t102333 = get(p_50522, NM(7), SITE(67308)); invoke(t102333, NM(183), SITE(67309), nullptr, uint32_t(0)); });
(void)({ const Value t102337 = (truthy(get(c2_50523, NM(224), SITE(67312))) ? ({ const Value t102334[] = {({ const Value t102335[] = {get(c2_50523, NM(224), SITE(67310))}; call(G.rgb_183, undefined, t102335, uint32_t(1)); })}; call(G.css_184, undefined, t102334, uint32_t(1)); }) : ({ const Value t102336[] = {get(c2_50523, NM(2635), SITE(67311))}; call(ink2_50524, undefined, t102336, uint32_t(1)); })); set(c2_50523, NM(193), t102337, SITE(67313)); t102337; });
return undefined;
}
// function 8477
Value w7323(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_50681 = c[0]; 
return ({ const Value t102794 = self; ({ const Value t102795[] = {TX(6538), ({ const Value t102799 = ({ Value t102797; t102797 = ({ const Value t102798 = get(e_50681, NM(2669), SITE(67785)); if (t102798.none()) goto L102796; get(t102798, NM(1526), SITE(67786)); }); L102796: t102797; }); truthy(t102799) ? t102799 : glue({get(e_50681, NM(2665), SITE(67787)), TX(231), get(e_50681, NM(2670), SITE(67788)), TX(129), get(e_50681, NM(2671), SITE(67789))}); })}; invoke(t102794, NM(2668), SITE(67790), t102795, uint32_t(2)); }); });
}
// say 8770
Value w7366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_50790 = c[0]; 
(void)({ const Value t103158 = self; invoke(t103158, NM(892), SITE(68147), nullptr, uint32_t(0)); });
(void)({ const Value t103159 = words2_50790; set(self, NM(2705), t103159, SITE(68148)); t103159; });
(void)({ const double t103160 = 6.0; set(self, NM(12), Value(t103160), SITE(68149)); t103160; });
return undefined;
}
// ec 9645
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value p_51350 = c[0]; 
return ({ const Value t104219[] = {Value((Jround((num(p_51350) * 168.6)) * 10.0)), TX(1)}; call(G.dots_338, undefined, t104219, uint32_t(2)); });
}
// round 10600
Value w7522(const Call& c) { Globals& G = *now_; (void)c;     Value l_51553 = c[0]; 
double p_51554 = 0.0;
{ double i_51555 = 0.0; double j_51556 = (num(lengthOf(l_51553, SITE(69146))) - 1.0);
for (; ({ double t104491 = i_51555; less(Value(t104491), lengthOf(l_51553, SITE(69147)), 0); }); (void)(j_51556 = ({ const double t104489 = i_51555; i_51555 = (t104489 + 1.0); t104489; }))) {
(void)(p_51554 = ({ double t104495 = p_51554; (t104495 + ({ double t104494 = ({ Value t104492 = element(element(l_51553, i_51555), 0.0); (num(t104492) - num(element(element(l_51553, j_51556), 0.0))); }); Jhypot(t104494, ({ Value t104493 = element(element(l_51553, i_51555), 1.0); (num(t104493) - num(element(element(l_51553, j_51556), 1.0))); })); })); }));
} }
return Value(({ Value t104499 = ({ const Value t104496[] = {l_51553}; call(G.area_435, undefined, t104496, uint32_t(1)); }); (num(t104499) / ({ const double t104498 = ({ double t104497 = p_51554; (t104497 * p_51554); }); truthy(t104498) ? t104498 : 1.0; })); }));
}
// function 11988
Value w7587(const Call& c) { (void)c;     Value p_51800 = c[0]; Value q2_51801 = c[1]; 
return Value(({ bool t104874 = equal(get(q2_51801, NM(57), SITE(69441)), TX(2168)); (double(t104874) - double(equal(get(p_51800, NM(57), SITE(69442)), TX(2168)))); }));
}
// dep 13682
double f7731(Value e_52669) { 
return (1.0 - (1.0 / (1.0 + (num(e_52669) * 0.34))));
}
// function 14367
Value w7836(const Call& c) { (void)c;     Value __53080 = c[0]; Value e_53081 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_53081) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_53081) * 0.5))), Value(3.95)})});
}
// mower 15591
Value w7932(const Call& c) { Globals& G = *now_; (void)c;     Value K_53637 = c[0]; Value q2_53638 = c[1]; Value T5_53639 = c[2]; 
Value a2_53640 = ({ const Value t109671[] = {K_53637, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t109672 = T5_53639; ({ const Value t109673[] = {Value(1.0)}; invoke(t109672, NM(157), SITE(72611), t109673, uint32_t(1)); }); })) * 2.0))}; call(G.loop_684, undefined, t109671, uint32_t(5)); }); Value X_53641 = ({ Value t109674 = get(q2_53638, NM(78), SITE(72612)); add(t109674, get(a2_53640, NM(7), SITE(72613))); }); const Value t109677 = listOf(({ const Value t109675 = T5_53639; ({ const Value t109676[] = {add(X_53641, Value((num(get(a2_53640, NM(144), SITE(72614))) * 1.6)))}; invoke(t109675, NM(54), SITE(72615), t109676, uint32_t(1)); }); })); Value x_53642 = element(t109677, 0.0); Value y_53643 = element(t109677, 1.0); const Value t109678 = K_53637; needObject(t109678); Value c2_53644 = get(t109678, NM(159), SITE(72616)); const Value t109679 = T5_53639; needObject(t109679); Value m3_53645 = get(t109679, NM(264), SITE(72617));
if (less(({ const Value t109680 = T5_53639; ({ const Value t109681[] = {Value(2.0)}; invoke(t109680, NM(157), SITE(72618), t109681, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t109682 = K_53637; ({ const Value t109683[] = {X_53641, get(q2_53638, NM(138), SITE(72619)), ({ Obj* t109684 = object(6); copyInto(t109684, ({ const Value t109685 = K_53637; ({ const Value t109686[] = {get(q2_53638, NM(140), SITE(72620))}; invoke(t109685, NM(378), SITE(72621), t109686, uint32_t(1)); }); })); t109684->put(NM(143), TX(719)); t109684->put(NM(58), TX(1038)); t109684->put(NM(103), Value(2.0)); t109684->put(NM(104), TX(6661)); t109684->put(NM(144), get(a2_53640, NM(144), SITE(72622))); Value{t109684}; })}; invoke(t109682, NM(156), SITE(72623), t109683, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t109687 = K_53637; ({ const Value t109688[] = {X_53641, get(q2_53638, NM(138), SITE(72624)), ({ Obj* t109689 = object(4); copyInto(t109689, ({ const Value t109690 = K_53637; ({ const Value t109691[] = {get(q2_53638, NM(140), SITE(72625))}; invoke(t109690, NM(378), SITE(72626), t109691, uint32_t(1)); }); })); t109689->put(NM(141), Value(((num(get(a2_53640, NM(110), SITE(72627))) / 0.72) * M_PI))); t109689->put(NM(144), get(a2_53640, NM(144), SITE(72628))); t109689->put(NM(103), Value(1.0)); Value{t109689}; })}; invoke(t109687, NM(156), SITE(72629), t109688, uint32_t(3)); }); });
(void)({ const Value t109694 = ({ const Value t109692 = T5_53639; ({ const Value t109693[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t109692, NM(181), SITE(72630), t109693, uint32_t(1)); }); }); set(c2_53644, NM(27), t109694, SITE(72631)); t109694; });
(void)({ const Value t109695 = get(T5_53639, NM(268), SITE(72632)); set(c2_53644, NM(178), t109695, SITE(72633)); t109695; });
(void)({ const double t109696 = 0.8; set(c2_53644, NM(182), Value(t109696), SITE(72634)); t109696; });
(void)({ const Value t109697 = c2_53644; invoke(t109697, NM(179), SITE(72635), nullptr, uint32_t(0)); });
(void)({ const Value t109698 = c2_53644; ({ const Value t109699[] = {Value((num(x_53642) - (0.4 * num(m3_53645)))), Value((num(y_53643) - (0.75 * num(m3_53645)))), Value((0.8 * num(m3_53645))), Value((0.45 * num(m3_53645)))}; invoke(t109698, NM(244), SITE(72636), t109699, uint32_t(4)); }); });
(void)({ const Value t109700 = c2_53644; invoke(t109700, NM(181), SITE(72637), nullptr, uint32_t(0)); });
(void)({ const Value t109701 = c2_53644; invoke(t109701, NM(183), SITE(72638), nullptr, uint32_t(0)); });
(void)({ const Value t109702 = c2_53644; invoke(t109702, NM(179), SITE(72639), nullptr, uint32_t(0)); });
(void)({ const Value t109703 = c2_53644; ({ const Value t109704[] = {x_53642, Value((num(y_53643) - (0.28 * num(m3_53645)))), Value((0.28 * num(m3_53645))), Value(0.0), Value(G.TAU11_674)}; invoke(t109703, NM(195), SITE(72640), t109704, uint32_t(5)); }); });
(void)({ const Value t109705 = TX(6662); set(c2_53644, NM(27), t109705, SITE(72641)); t109705; });
(void)({ const Value t109706 = c2_53644; invoke(t109706, NM(181), SITE(72642), nullptr, uint32_t(0)); });
(void)({ const Value t109707 = c2_53644; invoke(t109707, NM(183), SITE(72643), nullptr, uint32_t(0)); });
(void)({ const Value t109708 = c2_53644; invoke(t109708, NM(179), SITE(72644), nullptr, uint32_t(0)); });
(void)({ const Value t109709 = c2_53644; ({ const Value t109710[] = {Value((num(x_53642) - ((num(get(a2_53640, NM(144), SITE(72645))) * 0.4) * num(m3_53645)))), Value((num(y_53643) - (0.6 * num(m3_53645))))}; invoke(t109709, NM(186), SITE(72646), t109710, uint32_t(2)); }); });
(void)({ const Value t109711 = c2_53644; ({ const Value t109712[] = {Value((num(x_53642) - ((num(get(a2_53640, NM(144), SITE(72647))) * 1.25) * num(m3_53645)))), Value((num(y_53643) - (1.0 * num(m3_53645))))}; invoke(t109711, NM(185), SITE(72648), t109712, uint32_t(2)); }); });
(void)({ const Value t109713 = c2_53644; ({ const Value t109714[] = {add(x_53642, Value(((num(get(a2_53640, NM(144), SITE(72649))) * 0.4) * num(m3_53645)))), Value((num(y_53643) - (0.1 * num(m3_53645))))}; invoke(t109713, NM(186), SITE(72650), t109714, uint32_t(2)); }); });
(void)({ const Value t109715 = c2_53644; ({ const Value t109716[] = {add(x_53642, Value(((num(get(a2_53640, NM(144), SITE(72651))) * 1.1) * num(m3_53645)))), Value((num(y_53643) - (0.1 * num(m3_53645))))}; invoke(t109715, NM(185), SITE(72652), t109716, uint32_t(2)); }); });
(void)({ const Value t109717 = c2_53644; invoke(t109717, NM(183), SITE(72653), nullptr, uint32_t(0)); });
return undefined;
}
// oldskyline 17015
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value K_54275 = c[0]; Value i_54276 = c[1]; Value T5_54277 = c[2]; 
Value g_54278 = ({ const Value t111782 = K_54275; ({ const Value t111783[] = {Value(0.5), get(T5_54277, NM(264), SITE(74087))}; invoke(t111782, NM(34), SITE(74088), t111783, uint32_t(2)); }); }); Value P15_54279 = f139(K_54275, T5_54277, made(SHAPE(850), {g_54278})); Value sand3_54280 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_54281 = (less(get(K_54275, NM(357), SITE(74089)), Value(0.4), 1) ? null : G.TILE_463);
for (Walk t111784(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t111784.next();) { const Value t111785 = listOf(t111784.now()); Value h0_54282 = element(t111785, 0.0); Value k_54283 = element(t111785, 1.0);
{ double e_54284 = 0.0;
for (; (e_54284 < 26.0); (e_54284 = (e_54284 + 1.0))) {
{
double a2_54285 = ({ double t111789 = ((e_54284 - 13.0) * 13.0); (t111789 + (6.0 * num(({ const Value t111787 = T5_54277; ({ const Value t111788[] = {add(Value(1.0), k_54283), Value(e_54284)}; invoke(t111787, NM(157), SITE(74090), t111788, uint32_t(2)); }); })))); }); double w_54286 = (9.0 + (5.0 * num(({ const Value t111790 = T5_54277; ({ const Value t111791[] = {add(Value(2.0), k_54283), Value(e_54284)}; invoke(t111790, NM(157), SITE(74091), t111791, uint32_t(2)); }); })))); double h4_54287 = (8.0 + (5.0 * num(({ const Value t111792 = T5_54277; ({ const Value t111793[] = {add(Value(3.0), k_54283), Value(e_54284)}; invoke(t111792, NM(157), SITE(74092), t111793, uint32_t(2)); }); }))));
(void)({ const Value t111794 = P15_54279; ({ const Value t111795[] = {Value(a2_54285), Value((-2.0)), Value(w_54286), add(Value(h4_54287), h0_54282), ({ Value t111798 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t111798, double(i32((num(({ const Value t111796 = T5_54277; ({ const Value t111797[] = {add(Value(4.0), k_54283), Value(e_54284)}; invoke(t111796, NM(157), SITE(74093), t111797, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t111794, NM(112), SITE(74094), t111795, uint32_t(5)); }); });
(void)({ const Value t111799 = P15_54279; ({ const Value t111800[] = {listed({listed({Value((a2_54285 - 0.5)), Value((num(add(Value(h4_54287), h0_54282)) - 2.0))}), listed({Value((a2_54285 + (w_54286 / 2.0))), add(add(Value(h4_54287), h0_54282), Value(6.0))}), listed({Value(((a2_54285 + w_54286) + 0.5)), Value((num(add(Value(h4_54287), h0_54282)) - 2.0))})}), ({ const Value t111801 = P15_54279; ({ const Value t111802[] = {({ const Value t111803 = q2_54281; truthy(t111803) ? t111803 : G.TILE_463; })}; invoke(t111801, NM(278), SITE(74095), t111802, uint32_t(1)); }); })}; invoke(t111799, NM(274), SITE(74096), t111800, uint32_t(2)); }); });
if (((num(get(T5_54277, NM(264), SITE(74097))) * num(g_54278)) > 0.4)) {
(void)({ const Value t111804 = P15_54279; ({ const Value t111805[] = {Value((a2_54285 + 1.6)), add(h0_54282, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t111806 = get(i_54276, NM(136), SITE(74098)); add(t111806, Value(e_54284)); }), k_54283), made(SHAPE(1290), {Value(0.8)})}; invoke(t111804, NM(283), SITE(74099), t111805, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t111807 = P15_54279; ({ const Value t111808[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_54275, NM(357), SITE(74101)), Value(0.4), 1) ? get(T5_54277, NM(1323), SITE(74100)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t111807, NM(274), SITE(74102), t111808, uint32_t(2)); }); });
(void)({ const Value t111809 = P15_54279; ({ const Value t111810[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_54280}; invoke(t111809, NM(112), SITE(74103), t111810, uint32_t(5)); }); });
(void)({ const Value t111811 = P15_54279; ({ const Value t111812[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t111813 = P15_54279; ({ const Value t111814[] = {G.TILE_463}; invoke(t111813, NM(278), SITE(74104), t111814, uint32_t(1)); }); })}; invoke(t111811, NM(274), SITE(74105), t111812, uint32_t(2)); }); });
(void)({ const Value t111815 = P15_54279; ({ const Value t111816[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_54280}; invoke(t111815, NM(284), SITE(74106), t111816, uint32_t(5)); }); });
(void)({ const Value t111817 = P15_54279; ({ const Value t111818[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t111819 = P15_54279; ({ const Value t111820[] = {G.TILE_463}; invoke(t111819, NM(278), SITE(74107), t111820, uint32_t(1)); }); })}; invoke(t111817, NM(274), SITE(74108), t111818, uint32_t(2)); }); });
(void)({ const Value t111821 = P15_54279; ({ const Value t111822[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_54276, NM(136), SITE(74109)), Value(7.0))}; invoke(t111821, NM(283), SITE(74110), t111822, uint32_t(9)); }); });
for (Walk t111823(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t111823.next();) { const Value t111824 = listOf(t111823.now()); Value a2_54288 = element(t111824, 0.0); Value h4_54289 = element(t111824, 1.0);
{
(void)({ const Value t111825 = P15_54279; ({ const Value t111826[] = {add(a2_54288, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_54280}; invoke(t111825, NM(112), SITE(74111), t111826, uint32_t(5)); }); });
(void)({ const Value t111827 = P15_54279; ({ const Value t111828[] = {listed({listed({add(a2_54288, Value(12.0)), Value(23.0)}), listed({add(a2_54288, Value(15.0)), Value(40.0)}), listed({add(a2_54288, Value(46.0)), Value(40.0)}), listed({add(a2_54288, Value(47.0)), Value(23.0)})}), ({ const Value t111829 = P15_54279; ({ const Value t111830[] = {G.TILE_463}; invoke(t111829, NM(278), SITE(74112), t111830, uint32_t(1)); }); })}; invoke(t111827, NM(274), SITE(74113), t111828, uint32_t(2)); }); });
for (Walk t111831((less(a2_54288, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t111831.next();) { Value d_54290 = t111831.now();
{
(void)({ const Value t111832 = P15_54279; ({ const Value t111833[] = {add(a2_54288, d_54290), Value(0.0), Value(8.4), Value((num(h4_54289) * 0.62)), sand3_54280}; invoke(t111832, NM(112), SITE(74114), t111833, uint32_t(5)); }); });
(void)({ const Value t111834 = P15_54279; ({ const Value t111835[] = {listed({listed({Value((num(add(a2_54288, d_54290)) - 0.4)), Value((num(h4_54289) * 0.62))}), listed({add(add(a2_54288, d_54290), Value(4.2)), h4_54289}), listed({add(add(a2_54288, d_54290), Value(8.8)), Value((num(h4_54289) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t111834, NM(274), SITE(74115), t111835, uint32_t(2)); }); });
}
}
(void)({ const Value t111836 = P15_54279; ({ const Value t111837[] = {listed({listed({a2_54288, Value(0.0)}), listed({a2_54288, Value((num(h4_54289) * 0.62))}), listed({add(a2_54288, Value((less(a2_54288, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_54289) * 0.62))}), listed({add(a2_54288, Value((less(a2_54288, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t111836, NM(281), SITE(74116), t111837, uint32_t(3)); }); });
}
}
(void)({ const Value t111838 = P15_54279; ({ const Value t111839[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t111838, NM(281), SITE(74117), t111839, uint32_t(3)); }); });
(void)({ const Value t111840 = P15_54279; ({ const Value t111841[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t111840, NM(112), SITE(74118), t111841, uint32_t(5)); }); });
{ double e_54291 = 0.0;
for (; (e_54291 < 5.0); (e_54291 = (e_54291 + 1.0))) {
{
double a2_54292 = ((-160.0) + (e_54291 * 78.0));
(void)({ const Value t111843 = P15_54279; ({ const Value t111844[] = {Value(a2_54292), Value((-4.0)), Value(11.0), Value(22.0), sand3_54280}; invoke(t111843, NM(284), SITE(74119), t111844, uint32_t(5)); }); });
(void)({ const Value t111845 = P15_54279; ({ const Value t111846[] = {listed({listed({Value((a2_54292 - 1.0)), Value(18.0)}), listed({Value((a2_54292 + 5.5)), Value(28.0)}), listed({Value((a2_54292 + 12.0)), Value(18.0)})}), ({ const Value t111847 = P15_54279; ({ const Value t111848[] = {G.TILE_463}; invoke(t111847, NM(278), SITE(74120), t111848, uint32_t(1)); }); })}; invoke(t111845, NM(274), SITE(74121), t111846, uint32_t(2)); }); });
}
} }
return undefined;
}
// panels 17076
Value w8007(const Call& c) { Globals& G = *now_; (void)c;     Value K_54307 = c[0]; Value i_54308 = c[1]; Value T5_54309 = c[2]; 
double n3_54310 = 3.0; Value C6_54311 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_54312 = 0.0;
for (; (e_54312 < n3_54310); (e_54312 = (e_54312 + 1.0))) {
{
Value h4_54313 = ({ Value t111920 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t111920, double(i32((num(({ const Value t111918 = T5_54309; ({ const Value t111919[] = {Value(1.0), Value(e_54312)}; invoke(t111918, NM(157), SITE(74161), t111919, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_54314 = (34.0 + (22.0 * num(({ const Value t111921 = T5_54309; ({ const Value t111922[] = {Value(2.0), Value(e_54312)}; invoke(t111921, NM(157), SITE(74162), t111922, uint32_t(2)); }); })))); Value P15_54315 = f139(K_54307, T5_54309, made(SHAPE(1323), {Value(({ double t111925 = ((e_54312 - (n3_54310 / 2.0)) * 66.0); (t111925 + (6.0 * num(({ const Value t111923 = T5_54309; ({ const Value t111924[] = {Value(3.0), Value(e_54312)}; invoke(t111923, NM(157), SITE(74163), t111924, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_54316 = Jround((num(h4_54313) / 2.8)); double nx_54317 = Jround((w_54314 / 3.0));
(void)({ const Value t111926 = P15_54315; ({ const Value t111927[] = {Value(0.0), Value((-0.4)), Value(w_54314), add(h4_54313, Value(0.4)), element(C6_54311, Jmod(double(i32(({ double t111930 = (num(({ const Value t111928 = T5_54309; ({ const Value t111929[] = {Value(4.0)}; invoke(t111928, NM(157), SITE(74164), t111929, uint32_t(1)); }); })) * 5.0); (t111930 + e_54312); })) | i32(0.0)), 5.0))}; invoke(t111926, NM(112), SITE(74165), t111927, uint32_t(5)); }); });
(void)({ const Value t111931 = P15_54315; ({ const Value t111932[] = {Value((w_54314 - 6.0)), Value((-0.4)), Value(6.0), add(h4_54313, Value(0.4)), element(C6_54311, Jmod(double(i32((({ double t111935 = (num(({ const Value t111933 = T5_54309; ({ const Value t111934[] = {Value(4.0)}; invoke(t111933, NM(157), SITE(74166), t111934, uint32_t(1)); }); })) * 5.0); (t111935 + e_54312); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t111931, NM(112), SITE(74167), t111932, uint32_t(5)); }); });
(void)({ const Value t111936 = P15_54315; ({ const Value t111937[] = {Value(1.0), Value(1.0), Value((nx_54317 - 2.0)), Value(f3_54316), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t111938 = get(i_54308, NM(136), SITE(74168)); add(t111938, Value((e_54312 * 3.0))); })}; invoke(t111936, NM(283), SITE(74169), t111937, uint32_t(9)); }); });
if (less(get(T5_54309, NM(264), SITE(74170)), Value(0.9), 1)) {
{
Value l_54318 = Value(array());
{ double q2_54319 = 1.0;
for (; (q2_54319 < f3_54316); (q2_54319 = (q2_54319 + 1.0))) {
(void)({ const Value t111940 = l_54318; ({ const Value t111941[] = {listed({listed({Value(0.0), Value((q2_54319 * 2.8))}), listed({Value(w_54314), Value((q2_54319 * 2.8))})})}; invoke(t111940, NM(2), SITE(74171), t111941, uint32_t(1)); }); });
} }
(void)({ const Value t111942 = P15_54315; ({ const Value t111943[] = {l_54318, ({ const Value t111944 = K_54307; ({ const Value t111945[] = {G.BLACK2_460, Value(0.16)}; invoke(t111944, NM(262), SITE(74172), t111945, uint32_t(2)); }); }), Value(0.6)}; invoke(t111942, NM(275), SITE(74173), t111943, uint32_t(3)); }); });
{ double q2_54320 = 0.0;
for (; (q2_54320 < f3_54316); (q2_54320 = (q2_54320 + 1.0))) {
{ double u_54321 = 0.0;
for (; (u_54321 < 3.0); (u_54321 = (u_54321 + 1.0))) {
(void)({ const Value t111948 = P15_54315; ({ const Value t111949[] = {Value((w_54314 * (0.12 + (u_54321 * 0.26)))), Value((0.5 + (q2_54320 * 2.8))), Value(3.2), Value(1.0), ({ Value t111952 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t111952, double(i32((num(({ const Value t111950 = T5_54309; ({ const Value t111951[] = {Value(5.0)}; invoke(t111950, NM(157), SITE(74174), t111951, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t111948, NM(112), SITE(74175), t111949, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t111953 = P15_54315; ({ const Value t111954[] = {Value((w_54314 * 0.4)), h4_54313, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t111953, NM(112), SITE(74176), t111954, uint32_t(5)); }); });
(void)({ const Value t111955 = P15_54315; ({ const Value t111956[] = {Value((w_54314 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t111955, NM(112), SITE(74177), t111956, uint32_t(5)); }); });
(void)({ const Value t111957 = P15_54315; ({ const Value t111958[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t111959 = T5_54309; ({ const Value t111960[] = {Value(6.0), Value(e_54312)}; invoke(t111959, NM(157), SITE(74178), t111960, uint32_t(2)); }); }))))), TX(91), Value((e_54312 + 1.0))}; invoke(t111957, NM(290), SITE(74179), t111958, uint32_t(5)); }); });
(void)({ const Value t111961 = P15_54315; ({ const Value t111962[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(91), Value((e_54312 + 3.0))}; invoke(t111961, NM(290), SITE(74180), t111962, uint32_t(5)); }); });
}
} }
return undefined;
}
// lookOf2 18256
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value w_55072 = c[0]; Value X_55073 = c[1]; Value i_55074 = c[2]; 
Value c2_55075 = ({ const Value t113923 = w_55072; ({ const Value t113924[] = {X_55073}; invoke(t113923, NM(117), SITE(75348), t113924, uint32_t(1)); }); }); Value own9_55076 = ({ Value t113925 = G.LOOK_743; element(t113925, get(c2_55075, NM(119), SITE(75349))); });
if (truthy(own9_55076)) {
return own9_55076;
}
Value q2_55077 = get(({ const Value t113929 = ({ const Value t113926 = w_55072; ({ const Value t113927[] = {(less(X_55073, Value((num(({ Value t113928 = get(c2_55075, NM(128), SITE(75352)); add(t113928, get(c2_55075, NM(76), SITE(75353))); })) / 2.0)), 0) ? Value((num(get(c2_55075, NM(128), SITE(75350))) - 1.0)) : add(get(c2_55075, NM(76), SITE(75351)), Value(1.0)))}; invoke(t113926, NM(117), SITE(75354), t113927, uint32_t(1)); }); }); truthy(t113929) ? t113929 : Value(object()); }), NM(119), SITE(75355));
return (less(({ const Value t113931[] = {get(w_55072, NM(136), SITE(75356)), Value(1730.0), i_55074}; call(G.hash_259, undefined, t113931, uint32_t(3)); }), Value(0.3), 0) ? TX(202) : ({ const Value t113930 = element(G.LOOK_743, q2_55077); truthy(t113930) ? t113930 : TX(202); }));
}
// firstOld 18468
Value w8122(const Call& c) { (void)c;     Value world_55105 = c[0]; Value s2_55106 = c[1]; 
Value c2_55107 = ({ const Value t113959 = world_55105; ({ const Value t113960[] = {s2_55106}; invoke(t113959, NM(117), SITE(75372), t113960, uint32_t(1)); }); });
while (less(get(c2_55107, NM(128), SITE(75373)), Value(0.0), 1)) {
{
(void)(c2_55107 = ({ const Value t113961 = world_55105; ({ const Value t113962[] = {Value((num(get(c2_55107, NM(128), SITE(75374))) - 1.0))}; invoke(t113961, NM(117), SITE(75375), t113962, uint32_t(1)); }); }));
if (equal(get(c2_55107, NM(119), SITE(75376)), TX(6710))) {
return Value(false);
}
}
}
return Value(true);
}
// bikes 19265
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value K_55318 = c[0]; Value q2_55319 = c[1]; Value T5_55320 = c[2]; 
Value P15_55321 = f139(K_55318, T5_55320, undefined);
(void)({ const Value t114440 = P15_55321; ({ const Value t114441[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_55321, NM(268), SITE(75709)), Value(1.2)}; invoke(t114440, NM(275), SITE(75710), t114441, uint32_t(3)); }); });
{ double e_55322 = 0.0;
for (; (e_55322 < 7.0); (e_55322 = (e_55322 + 1.0))) {
{
double a2_55323 = ((-3.6) + (e_55322 * 1.2));
(void)({ const Value t114443 = P15_55321; ({ const Value t114444[] = {Value((a2_55323 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t114443, NM(261), SITE(75711), t114444, uint32_t(4)); }); });
(void)({ const Value t114445 = P15_55321; ({ const Value t114446[] = {Value((a2_55323 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t114445, NM(261), SITE(75712), t114446, uint32_t(4)); }); });
(void)({ const Value t114447 = P15_55321; ({ const Value t114448[] = {listed({listed({listed({Value((a2_55323 - 0.3)), Value(0.34)}), listed({Value(a2_55323), Value(0.8)}), listed({Value((a2_55323 + 0.45)), Value(0.8)}), listed({Value((a2_55323 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_55323), Value(0.8)}), listed({Value((a2_55323 + 0.2)), Value(0.34)}), listed({Value((a2_55323 + 0.45)), Value(0.8)})})}), ({ Value t114449 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t114449, Jmod(e_55322, 3.0)); }), Value(1.2)}; invoke(t114447, NM(275), SITE(75713), t114448, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114452 = ({ const Value t114450[] = {K_55318}; call(G.out_779, undefined, t114450, uint32_t(1)); }); !truthy(t114452) ? t114452 : ({ const Value t114451[] = {K_55318}; call(G.warm3_780, undefined, t114451, uint32_t(1)); }); }))) {
{
Value g_55324 = ({ const Value t114453[] = {K_55318, Value(60.0), Value(4.2), Value((num(({ const Value t114454 = T5_55320; ({ const Value t114455[] = {Value(1.0)}; invoke(t114454, NM(157), SITE(75714), t114455, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t114453, uint32_t(4)); });
(void)({ const Value t114456[] = {K_55318, q2_55319, ({ Value t114457 = get(q2_55319, NM(78), SITE(75715)); add(t114457, get(g_55324, NM(7), SITE(75716))); }), get(g_55324, NM(144), SITE(75717)), get(g_55324, NM(110), SITE(75718)), Value(1.0)}; call(G.cyc_782, undefined, t114456, uint32_t(6)); });
(void)({ const Value t114458[] = {K_55318, q2_55319, Value(({ Value t114460 = ({ Value t114459 = get(q2_55319, NM(78), SITE(75719)); add(t114459, get(g_55324, NM(7), SITE(75720))); }); (num(t114460) - (num(get(g_55324, NM(144), SITE(75721))) * 3.0)); })), get(g_55324, NM(144), SITE(75722)), get(g_55324, NM(110), SITE(75723)), Value(2.0)}; call(G.cyc_782, undefined, t114458, uint32_t(6)); });
}
}
return undefined;
}
// function 19896
Value w8239(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55682 = c.fn->held_()[0]; const Value late3_55679 = c.fn->held_()[1]; const Value b_55681 = c.fn->held_()[2]; const double on13_55678 = num(c.fn->held_()[3]);  Value v_55683 = c[0]; Value q2_55684 = c[1]; 
return ({ const Value t115507[] = {({ const Value t115508[] = {v_55683, element(g_55682, q2_55684), Value((0.6 * num(late3_55679)))}; call(G.mix3_256, undefined, t115508, uint32_t(3)); }), element(b_55681, q2_55684), Value(on13_55678)}; call(G.mix3_256, undefined, t115507, uint32_t(3)); });
}
// spray 21287
Value w8299(const Call& c) { (void)c;     Value q2_55888 = c[0]; Value top3_55889 = c[1]; 
return Value(function(w8300, "", 3, {q2_55888, top3_55889}, 2));
}
// function 21287
Value w8300(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55888 = c.fn->held_()[0]; const Value top3_55889 = c.fn->held_()[1];  Value P15_55890 = c[0]; Value w_55891 = c[1]; Value h4_55892 = c[2]; 
{ double e_55893 = 0.0;
for (; (e_55893 < 9.0); (e_55893 = (e_55893 + 1.0))) {
{
double a2_55894 = (((e_55893 / 8.0) - 0.5) * 1.9); double l_55895 = (num(h4_55892) * (0.72 + (0.24 * num(({ const Value t115761[] = {Value(e_55893), Value(5.0)}; call(G.hash_259, undefined, t115761, uint32_t(2)); }))))); double X_55896 = ((num(w_55891) / 2.0) + ((l_55895 * 0.62) * std::sin(a2_55894))); double Y_55897 = (l_55895 * std::cos((a2_55894 * 0.75))); double k_55898 = (0.7 + (0.4 * num(({ const Value t115762[] = {Value(e_55893), Value(8.0)}; call(G.hash_259, undefined, t115762, uint32_t(2)); }))));
(void)({ const Value t115763 = P15_55890; ({ const Value t115764[] = {glue({TX(260), Value(((num(w_55891) / 2.0) - 2.0)), TX(6769), Value(((((num(w_55891) / 2.0) + X_55896) / 2.0) - 5.0)), TX(1), Value((Y_55897 * 0.6)), TX(231), Value(X_55896), TX(1), Value(Y_55897), TX(261), Value(((((num(w_55891) / 2.0) + X_55896) / 2.0) + 5.0)), TX(1), Value((Y_55897 * 0.5)), TX(231), Value(((num(w_55891) / 2.0) + 2.0)), TX(6770)}), ({ const Value t115765 = q2_55888; ({ const Value t115766[] = {Value(function(w8301, "", 1, {Value(k_55898)}, 2))}; invoke(t115765, NM(16), SITE(76457), t115766, uint32_t(1)); }); })}; invoke(t115763, NM(201), SITE(76458), t115764, uint32_t(2)); }); });
if (truthy(top3_55889)) {
(void)({ const Value t115767 = P15_55890; ({ const Value t115768[] = {({ const Value t115769[] = {Value(X_55896), Value((Y_55897 - 1.0)), Value(4.2)}; call(G.ov_859, undefined, t115769, uint32_t(3)); }), ({ const Value t115770 = top3_55889; ({ const Value t115771[] = {Value(function(w8302, "", 1, {Value(k_55898)}, 2))}; invoke(t115770, NM(16), SITE(76459), t115771, uint32_t(1)); }); })}; invoke(t115767, NM(201), SITE(76460), t115768, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// drive 23054
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value o_56170 = c[0]; 
return Value(({ double t116427 = ({ double t116425 = ({ double t116423 = (num(get(o_56170, NM(635), SITE(76949))) / 5.0); Jmax(t116423, G.CRAWL_957); }); Jmin(t116425, ({ Value t116424 = get(o_56170, NM(635), SITE(76950)); (num(t116424) / Jmax(0.8, num(get(o_56170, NM(187), SITE(76951))))); })); }); (t116427 * (1.0 - Jpow(({ Value t116426 = get(o_56170, NM(187), SITE(76952)); (num(t116426) / num(get(o_56170, NM(13), SITE(76953)))); }), 3.0))); }));
}
// at 23061
Value w8392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56172 = c[0]; 
double k_56173 = std::floor((num(s2_56172) / G.STEP_959));
Value q2_56174 = ({ const Value t116430 = get(self, NM(264), SITE(76957)); ({ const Value t116431[] = {Value(k_56173)}; invoke(t116430, NM(196), SITE(76958), t116431, uint32_t(1)); }); });
if (!truthy(q2_56174)) {
{
if (less(get(get(self, NM(264), SITE(76959)), NM(197), SITE(76960)), Value(1500.0), 1)) {
for (Walk t116432(({ const Value t116433 = get(self, NM(264), SITE(76961)); invoke(t116433, NM(468), SITE(76962), nullptr, uint32_t(0)); })); t116432.next();) { Value n3_56177 = t116432.now();
{
(void)({ const Value t116434 = get(self, NM(264), SITE(76963)); ({ const Value t116435[] = {n3_56177}; invoke(t116434, NM(527), SITE(76964), t116435, uint32_t(1)); }); });
if (less(get(get(self, NM(264), SITE(76965)), NM(197), SITE(76966)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_56175 = ({ const Value t116436 = get(self, NM(4), SITE(76967)); ({ const Value t116437[] = {Value(((k_56173 + 0.5) * G.STEP_959)), Value(0.0)}; invoke(t116436, NM(54), SITE(76968), t116437, uint32_t(2)); }); }); Value c2_56176 = ({ const Value t116438 = get(self, NM(4), SITE(76969)); ({ const Value t116439[] = {Value(((k_56173 + 0.5) * G.STEP_959))}; invoke(t116438, NM(146), SITE(76970), t116439, uint32_t(1)); }); });
(void)(q2_56174 = made(SHAPE(1371), {Value(std::floor(num(add(get(c2_56176, NM(145), SITE(76971)), Value(0.02))))), Value(std::floor(num(add(get(c2_56176, NM(264), SITE(76972)), Value(0.02))))), ({ const Value t116440 = get(self, NM(4), SITE(76973)); ({ const Value t116441[] = {Value(((k_56173 + 0.5) * G.STEP_959))}; invoke(t116440, NM(429), SITE(76974), t116441, uint32_t(1)); }); }), get(p_56175, NM(496), SITE(76975)), get(p_56175, NM(438), SITE(76976)), Value(equal(get(p_56175, NM(438), SITE(76977)), TX(206))), get(p_56175, NM(403), SITE(76978)), get(p_56175, NM(129), SITE(76979)), get(p_56175, NM(481), SITE(76980)), get(p_56175, NM(417), SITE(76981)), Value(std::fabs(num(get(p_56175, NM(512), SITE(76982))))), Value(k_56173), Value(false)}));
(void)({ const Value t116442 = get(self, NM(264), SITE(76983)); ({ const Value t116443[] = {Value(k_56173), q2_56174}; invoke(t116442, NM(199), SITE(76984), t116443, uint32_t(2)); }); });
}
}
return q2_56174;
}
// usual 25465
Value w8609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_57344 = c[0]; 
Value R4_57345 = ({ Value t119587 = get(get(get(self, NM(4), SITE(80242)), NM(79), SITE(80243)), NM(418), SITE(80244)); element(t119587, get(p_57344, NM(403), SITE(80245))); }); Value v_57346 = (truthy(get(p_57344, NM(129), SITE(80255))) ? get(get(get(self, NM(561), SITE(80246)), NM(940), SITE(80247)), NM(129), SITE(80248)) : (truthy(({ const Value t119590 = get(R4_57345, NM(511), SITE(80253)); !truthy(t119590) ? t119590 : Value(!equal(get(p_57344, NM(438), SITE(80254)), TX(206))); })) ? get(R4_57345, NM(511), SITE(80249)) : ({ const Value t119589 = ({ Value t119588 = get(get(self, NM(561), SITE(80250)), NM(940), SITE(80251)); element(t119588, get(p_57344, NM(438), SITE(80252))); }); truthy(t119589) ? t119589 : Value(25.0); })));
return Value(({ double t119595 = (num(v_57346) * (truthy(get(p_57344, NM(496), SITE(80257))) ? Jmin(1.0, (((num(get(p_57344, NM(496), SITE(80256))) / 3.6) * 1.04) / num(v_57346))) : 1.0)); (t119595 * (1.0 - num(({ const Value t119594 = ({ Value t119592; t119592 = ({ const Value t119593 = get(get(self, NM(4), SITE(80258)), NM(436), SITE(80259)); if (t119593.none()) goto L119591; get(t119593, NM(511), SITE(80260)); }); L119591: t119592; }); truthy(t119594) ? t119594 : Value(0.0); })))); }));
}
// pick 25481
Value w8612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_57351 = c[0]; 
Value e_57352 = ({ const Value t119616 = self; ({ const Value t119617[] = {p_57351}; invoke(t119616, NM(2861), SITE(80290), t119617, uint32_t(1)); }); });
if (truthy(({ const bool t119618 = equal(element(e_57352, 0.0), TX(402)); !t119618 ? Value(t119618) : get(get(self, NM(561), SITE(80291)), NM(630), SITE(80292)); }))) {
(void)(e_57352 = ({ Arr* t119619 = array(2); t119619->push(element(({ const Value t119620[] = {({ const Value t119621 = get(get(get(self, NM(561), SITE(80293)), NM(630), SITE(80294)), NM(1427), SITE(80295)); ({ const Value t119622[] = {Value(function(w8613, "", 1, {self}, 2))}; invoke(t119621, NM(53), SITE(80296), t119622, uint32_t(1)); }); }), ({ const Value t119623 = self; invoke(t119623, NM(1305), SITE(80297), nullptr, uint32_t(0)); })}; call(G.pick2_929, undefined, t119620, uint32_t(2)); }), 0.0)); spread(t119619, ({ const Value t119624 = e_57352; ({ const Value t119625[] = {Value(1.0)}; invoke(t119624, NM(231), SITE(80298), t119625, uint32_t(1)); }); })); Value{t119619}; }));
}
return (truthy(({ const bool t119632 = equal(Value(kindOf(element(e_57352, 0.0))), TX(1846)); t119632 ? Value(t119632) : ({ const Value t119631[] = {element(e_57352, 0.0)}; call(G.isCar_919, undefined, t119631, uint32_t(1)); }); })) ? e_57352 : ({ Arr* t119626 = array(2); t119626->push(({ const Value t119628 = ({ Value t119627 = G.STAND_953; element(t119627, element(e_57352, 0.0)); }); truthy(t119628) ? t119628 : TX(2047); })); spread(t119626, ({ const Value t119629 = e_57352; ({ const Value t119630[] = {Value(1.0)}; invoke(t119629, NM(231), SITE(80299), t119630, uint32_t(1)); }); })); Value{t119626}; }));
}
// leads 31327
Value w8901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58461 = c[0]; 
return ({ const Value t122484 = ({ const Value t122482 = G.TRACKS_1208; ({ const Value t122483[] = {name_58461}; invoke(t122482, NM(58), SITE(82966), t122483, uint32_t(1)); }); }); !truthy(t122484) ? t122484 : Value(!(equal(name_58461, TX(6851)) && !equal(get(get(get(self, NM(4), SITE(82967)), NM(79), SITE(82968)), NM(50), SITE(82969)), TX(62)))); });
}
// function 32359
Value w9002(const Call& c) { (void)c;   const Value B13_58793 = c.fn->held_()[0]; const Value x_58815 = c.fn->held_()[1]; const double w_58809 = num(c.fn->held_()[2]); const Value P15_58795 = c.fn->held_()[3]; const double t_58810 = num(c.fn->held_()[4]); const Value n3_58817 = c.fn->held_()[5];  Value c2_58826 = c[0]; Value e_58827 = c[1]; 
return ({ double t123559 = (num(e_58827) * 0.6); f9001(t123559, ((num(e_58827) * 0.6) + 0.6), 6.05, 7.25, c2_58826, B13_58793, x_58815, w_58809, P15_58795, t_58810, n3_58817); });
}
// function 33465
Value w9094(const Call& c) { (void)c;   const Value K_59271 = c.fn->held_()[0]; const Value g_59273 = c.fn->held_()[1]; const Value z_59274 = c.fn->held_()[2]; const double k_59275 = num(c.fn->held_()[3]);   
Value X_59277 = ({ const Value t125095 = K_59271; ({ const Value t125096[] = {get(g_59273, NM(78), SITE(84905)), z_59274}; invoke(t125095, NM(322), SITE(84906), t125096, uint32_t(2)); }); });
(void)({ const Value t125097 = get(K_59271, NM(159), SITE(84907)); invoke(t125097, NM(35), SITE(84908), nullptr, uint32_t(0)); });
(void)({ const Value t125098 = get(K_59271, NM(159), SITE(84909)); ({ const Value t125099[] = {X_59277, Value(0.0)}; invoke(t125098, NM(200), SITE(84910), t125099, uint32_t(2)); }); });
(void)({ const Value t125100 = get(K_59271, NM(159), SITE(84911)); ({ const Value t125101[] = {Value(k_59275), Value(1.0)}; invoke(t125100, NM(175), SITE(84912), t125101, uint32_t(2)); }); });
(void)({ const Value t125102 = get(K_59271, NM(159), SITE(84913)); ({ const Value t125103[] = {Value((-num(X_59277))), Value(0.0)}; invoke(t125102, NM(200), SITE(84914), t125103, uint32_t(2)); }); });
(void)({ const Value t125104 = K_59271; ({ const Value t125105[] = {g_59273, z_59274}; invoke(t125104, NM(1509), SITE(84915), t125105, uint32_t(2)); }); });
(void)({ const Value t125106 = get(K_59271, NM(159), SITE(84916)); invoke(t125106, NM(40), SITE(84917), nullptr, uint32_t(0)); });
return undefined;
}
// function 33893
static Sleeper g9115(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_59331 = c.fn->held_()[0]; const Value i_59349 = c.fn->held_()[1]; const Value c2_59348 = c.fn->held_()[2]; const Value s2_59333 = c.fn->held_()[3]; const Value scared_59339 = c.fn->held_()[4]; const Value v_59337 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t125310 = S37_59331; ({ const Value t125311[] = {Value((num(i_59349) * 0.25))}; invoke(t125310, NM(894), SITE(85067), t125311, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t125312 = c2_59348; ({ const Value t125313[] = {(less(s2_59333, Value(0.0), 1) ? add(element(get(S37_59331, NM(347), SITE(85068)), 1.0), Value(2.0)) : Value((num(element(get(S37_59331, NM(347), SITE(85069)), 0.0)) - 2.0))), get(c2_59348, NM(138), SITE(85070)), made(SHAPE(208), {(truthy(scared_59339) ? Value((num(v_59337) * 3.2)) : v_59337)})}; invoke(t125312, NM(958), SITE(85071), t125313, uint32_t(3)); }); })});
(void)({ const bool t125314 = true; set(c2_59348, NM(968), Value(t125314), SITE(85072)); t125314; });
co_return undefined;
}
Value w9115(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9115(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P8 37656
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value id_59478 = c[0]; Value r_59479 = c[1]; Value o_59480 = c[2]; Value play_59481 = c[3]; 
return ({ const Value t125924 = G.PLAYS_1364; ({ const Value t125925[] = {({ Obj* t125926 = object(4); t125926->put(NM(50), id_59478); t125926->put(NM(157), r_59479); copyInto(t125926, o_59480); t125926->put(NM(932), play_59481); Value{t125926}; })}; invoke(t125924, NM(2), SITE(85517), t125925, uint32_t(1)); }); });
}
// function 38013
static Sleeper g9171(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59493 = c[0]; 
Value a2_59494 = ({ const Value t125964 = S37_59493; ({ const Value t125965[] = {TX(778), ({ const Value t125966 = S37_59493; ({ const Value t125967[] = {TX(13), TX(9)}; invoke(t125966, NM(959), SITE(85551), t125967, uint32_t(2)); }); })}; invoke(t125964, NM(960), SITE(85552), t125965, uint32_t(2)); }); });
if (truthy(({ const Value t125968 = S37_59493; ({ const Value t125969[] = {Value(0.5)}; invoke(t125968, NM(253), SITE(85553), t125969, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125970 = a2_59494; ({ const Value t125971[] = {get(S37_59493, NM(7), SITE(85554))}; invoke(t125970, NM(958), SITE(85555), t125971, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t125972[] = {S37_59493, a2_59494, ({ const Value t125973 = S37_59493; ({ const Value t125974[] = {Value(3.0), Value(9.0)}; invoke(t125973, NM(145), SITE(85556), t125974, uint32_t(2)); }); })}; call(G.idle_6536, undefined, t125972, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t125975 = a2_59494; ({ const Value t125976[] = {Value((equal(get(a2_59494, NM(130), SITE(85557)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t125975, NM(964), SITE(85558), t125976, uint32_t(1)); }); })});
co_return undefined;
}
Value w9171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38590
static Sleeper g9216(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59630 = c[0]; 
if (!truthy(get(S37_59630, NM(886), SITE(86355)))) {
co_return undefined;
}
Value a2_59631 = ({ const Value t127108 = S37_59630; ({ const Value t127109[] = {({ const Value t127110 = S37_59630; ({ const Value t127111[] = {TX(766), TX(812), TX(40), TX(1048), TX(991)}; invoke(t127110, NM(959), SITE(86356), t127111, uint32_t(5)); }); }), ({ const Value t127112 = S37_59630; ({ const Value t127113[] = {TX(13), TX(9)}; invoke(t127112, NM(959), SITE(86357), t127113, uint32_t(2)); }); })}; invoke(t127108, NM(960), SITE(86358), t127109, uint32_t(2)); }); }); Value m3_59632 = get(S37_59630, NM(886), SITE(86359)); Value F6_59633 = add(({ Value t127114 = get(m3_59632, NM(7), SITE(86360)); add(t127114, Value((num(get(m3_59632, NM(59), SITE(86361))) / 2.0))); }), Value(0.9)); double B13_59634 = (({ Value t127115 = get(m3_59632, NM(7), SITE(86362)); (num(t127115) - (num(get(m3_59632, NM(59), SITE(86363))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t127116 = a2_59631; ({ const Value t127117[] = {Value(B13_59634), get(G.Z_1366, NM(217), SITE(86364))}; invoke(t127116, NM(958), SITE(86365), t127117, uint32_t(2)); }); })});
(void)({ const double t127118 = 1.0; set(a2_59631, NM(144), Value(t127118), SITE(86366)); t127118; });
(void)(co_await Each{({ const Value t127119 = a2_59631; ({ const Value t127120[] = {TX(856), Value(2.5)}; invoke(t127119, NM(962), SITE(86367), t127120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127121 = a2_59631; ({ const Value t127122[] = {({ Value t127125 = get(m3_59632, NM(7), SITE(86368)); add(t127125, ({ const Value t127123 = S37_59630; ({ const Value t127124[] = {Value((-0.6)), Value(0.6)}; invoke(t127123, NM(145), SITE(86369), t127124, uint32_t(2)); }); })); }), get(G.Z_1366, NM(217), SITE(86370)), made(SHAPE(208), {Value(0.7)})}; invoke(t127121, NM(958), SITE(86371), t127122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127126 = a2_59631; ({ const Value t127127[] = {({ const Value t127128 = S37_59630; ({ const Value t127129[] = {TX(212), TX(714), TX(883)}; invoke(t127128, NM(959), SITE(86372), t127129, uint32_t(3)); }); }), Value(3.0), made(SHAPE(119), {(truthy(({ const Value t127130 = S37_59630; ({ const Value t127131[] = {Value(0.5)}; invoke(t127130, NM(253), SITE(86373), t127131, uint32_t(1)); }); })) ? TX(718) : ({ 0.0; undefined; }))})}; invoke(t127126, NM(962), SITE(86374), t127127, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127132 = a2_59631; ({ const Value t127133[] = {F6_59633, get(G.Z_1366, NM(217), SITE(86375)), made(SHAPE(208), {Value(0.8)})}; invoke(t127132, NM(958), SITE(86376), t127133, uint32_t(3)); }); })});
(void)({ const double t127134 = (-1.0); set(a2_59631, NM(144), Value(t127134), SITE(86377)); t127134; });
(void)(co_await Each{({ const Value t127135 = a2_59631; ({ const Value t127136[] = {({ const Value t127137 = S37_59630; ({ const Value t127138[] = {TX(910), TX(714), TX(856)}; invoke(t127137, NM(959), SITE(86378), t127138, uint32_t(3)); }); }), Value(2.6), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t127135, NM(962), SITE(86379), t127136, uint32_t(3)); }); })});
Value t_59635 = Value(0.0);

while ((less(t_59635, Value(6.0), 0) && !f9217(S37_59630))) {
(void)(t_59635 = ({ Value t127139 = t_59635; add(t127139, (co_await Rest{undefined})); }));
}
if (f9217(S37_59630)) {
{
(void)({ const Value t127140 = S37_59630; ({ const Value t127141[] = {TX(885), Value((-20.0)), a2_59631}; invoke(t127140, NM(943), SITE(86380), t127141, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127142 = a2_59631; ({ const Value t127143[] = {TX(885), Value(3.0)}; invoke(t127142, NM(962), SITE(86381), t127143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127144 = a2_59631; ({ const Value t127145[] = {TX(910), Value(2.0)}; invoke(t127144, NM(962), SITE(86382), t127145, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t127146 = S37_59630; ({ const Value t127147[] = {Value(0.3)}; invoke(t127146, NM(253), SITE(86383), t127147, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127148 = a2_59631; ({ const Value t127149[] = {TX(886), Value(2.4)}; invoke(t127148, NM(962), SITE(86384), t127149, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t127150 = a2_59631; invoke(t127150, NM(964), SITE(86385), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp6 39692
Value w9272(const Call& c) { (void)c;     Value x_59797 = c[0]; Value t128030 = c[1]; if (t128030.undef()) t128030 = Value(0.0); Value a2_59798 = t128030; Value t128031 = c[2]; if (t128031.undef()) t128031 = Value(1.0); Value b_59799 = t128031; 
return (less(x_59797, a2_59798, 0) ? a2_59798 : (less(x_59797, b_59799, 1) ? b_59799 : x_59797));
}
// n 39999
Value w9299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59908 = c[0]; Value b_59909 = c[1]; 
return add(a2_59908, Value(({ double t128388 = (num(b_59909) - num(a2_59908)); (t128388 * num(({ const Value t128387 = self; invoke(t128387, NM(157), SITE(87337), nullptr, uint32_t(0)); }))); })));
}
// who 40010
Value w9302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t128396 = c[0]; if (t128396.undef()) t128396 = TX(778); Value kind3_59912 = t128396; Value t128397 = c[1]; if (t128397.undef()) t128397 = Value(object()); Value o_59913 = t128397; 
Value N8_59914 = get(self, NM(979), SITE(87344)); Value P15_59915 = ({ Obj* t128398 = object(2); copyInto(t128398, G.CLOTH2_1412); copyInto(t128398, get(get(get(get(self, NM(909), SITE(87345)), NM(4), SITE(87346)), NM(79), SITE(87347)), NM(160), SITE(87348))); Value{t128398}; }); Value L3_59916 = get(N8_59914, NM(79), SITE(87349)); Value q2_59917 = Value(function(w9303, "q2", 1, {self}, 2)); bool warm16_59918 = less(get(N8_59914, NM(134), SITE(87350)), Value(21.0), 1); bool cold3_59919 = less(get(N8_59914, NM(134), SITE(87351)), Value(8.0), 0);
if (equal(kind3_59912, TX(778))) {
(void)(kind3_59912 = ({ const Value t128399 = self; ({ const Value t128400[] = {TX(766), TX(766), TX(991), TX(991), TX(40), TX(765), TX(812)}; invoke(t128399, NM(959), SITE(87352), t128400, uint32_t(7)); }); }));
}
Value she_59920 = ({ const Value t128404 = ({ const Value t128403 = ({ const Value t128401 = regex(TX(6910), ""); ({ const Value t128402[] = {kind3_59912}; invoke(t128401, NM(230), SITE(87353), t128402, uint32_t(1)); }); }); !truthy(t128403) ? t128403 : Value(!equal(kind3_59912, TX(773))); }); !truthy(t128404) ? t128404 : Value(!equal(kind3_59912, TX(853))); }); Value old3_59921 = ({ const Value t128405 = kind3_59912; ({ const Value t128406[] = {TX(40)}; invoke(t128405, NM(379), SITE(87354), t128406, uint32_t(1)); }); }); bool kid3_59922 = ((equal(kind3_59912, TX(1048)) || equal(kind3_59912, TX(815))) || equal(kind3_59912, TX(1224)));
Value a2_59923 = made(SHAPE(1499), {({ const Value t128407[] = {(truthy(({ const bool t128412 = kid3_59922; t128412 ? Value(t128412) : ({ const bool t128411 = equal(L3_59916, TX(34)); !t128411 ? Value(t128411) : ({ const Value t128409 = self; ({ const Value t128410[] = {Value(0.5)}; invoke(t128409, NM(253), SITE(87357), t128410, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1413 : ({ const Value t128408 = get(P15_59915, NM(90), SITE(87355)); truthy(t128408) ? t128408 : get(G.CLOTH2_1412, NM(90), SITE(87356)); }))}; call(q2_59917, undefined, t128407, uint32_t(1)); }), ({ const Value t128413[] = {({ const Value t128414 = get(P15_59915, NM(97), SITE(87358)); truthy(t128414) ? t128414 : get(G.CLOTH2_1412, NM(97), SITE(87359)); })}; call(q2_59917, undefined, t128413, uint32_t(1)); }), (truthy(old3_59921) ? ({ const Value t128415 = self; ({ const Value t128416[] = {TX(72), TX(6911), TX(6912)}; invoke(t128415, NM(959), SITE(87360), t128416, uint32_t(3)); }); }) : ({ const Value t128417[] = {({ const Value t128418 = get(P15_59915, NM(161), SITE(87361)); truthy(t128418) ? t128418 : get(G.CLOTH2_1412, NM(161), SITE(87362)); })}; call(q2_59917, undefined, t128417, uint32_t(1)); })), ({ const Value t128419[] = {({ const Value t128420 = get(P15_59915, NM(89), SITE(87363)); truthy(t128420) ? t128420 : get(G.CLOTH2_1412, NM(89), SITE(87364)); })}; call(q2_59917, undefined, t128419, uint32_t(1)); }), ({ const Value t128421 = self; ({ const Value t128422[] = {TX(73), TX(74), TX(75)}; invoke(t128421, NM(959), SITE(87365), t128422, uint32_t(3)); }); })});
if ((warm16_59918 && !truthy(old3_59921))) {
{
(void)({ const double t128423 = 1.0; set(a2_59923, NM(100), Value(t128423), SITE(87366)); t128423; });
if (truthy(({ const Value t128424 = self; ({ const Value t128425[] = {Value((equal(L3_59916, TX(34)) ? 0.75 : ((equal(L3_59916, TX(36)) || equal(L3_59916, TX(43))) ? 0.45 : 0.3)))}; invoke(t128424, NM(253), SITE(87367), t128425, uint32_t(1)); }); }))) {
(void)({ const double t128426 = 1.0; set(a2_59923, NM(93), Value(t128426), SITE(87368)); t128426; });
}
}
}
if (cold3_59919) {
{
if (truthy(({ const Value t128427 = self; ({ const Value t128428[] = {Value(0.6)}; invoke(t128427, NM(253), SITE(87369), t128428, uint32_t(1)); }); }))) {
{
(void)({ const double t128429 = 3.0; set(a2_59923, NM(103), Value(t128429), SITE(87370)); t128429; });
(void)({ const Value t128431 = ({ const Value t128430[] = {G.BRIGHT2_1413}; call(q2_59917, undefined, t128430, uint32_t(1)); }); set(a2_59923, NM(104), t128431, SITE(87371)); t128431; });
}
}
(void)({ const double t128432 = 0.25; set(a2_59923, NM(165), Value(t128432), SITE(87372)); t128432; });
}
}
if (truthy(she_59920)) {
{
(void)({ const double t128435 = 1.0; put(a2_59923, ({ const Value t128433 = self; ({ const Value t128434[] = {TX(76), TX(192), TX(78), TX(76)}; invoke(t128433, NM(959), SITE(87373), t128434, uint32_t(4)); }); }), Value(t128435)); t128435; });
if (truthy(({ const Value t128436 = self; ({ const Value t128437[] = {Value((equal(L3_59916, TX(62)) ? 0.7 : 0.35))}; invoke(t128436, NM(253), SITE(87374), t128437, uint32_t(1)); }); }))) {
{
(void)({ const Value t128440 = ({ const Value t128438 = self; ({ const Value t128439[] = {Value(0.55), Value(1.05)}; invoke(t128438, NM(145), SITE(87375), t128439, uint32_t(2)); }); }); set(a2_59923, NM(94), t128440, SITE(87376)); t128440; });
(void)({ const double t128441 = 0.0; set(a2_59923, NM(93), Value(t128441), SITE(87377)); t128441; });
(void)({ const Value t128444 = ({ const Value t128442[] = {((equal(L3_59916, TX(62)) || warm16_59918) ? G.BRIGHT2_1413 : ({ const Value t128443 = get(P15_59915, NM(97), SITE(87378)); truthy(t128443) ? t128443 : get(G.CLOTH2_1412, NM(97), SITE(87379)); }))}; call(q2_59917, undefined, t128442, uint32_t(1)); }); set(a2_59923, NM(97), t128444, SITE(87380)); t128444; });
}
}
}
} else {
{
if (truthy(({ const Value t128448 = ({ const Value t128447 = ({ const Value t128445 = self; ({ const Value t128446[] = {Value(0.22)}; invoke(t128445, NM(253), SITE(87381), t128446, uint32_t(1)); }); }); !truthy(t128447) ? t128447 : Value(!kid3_59922); }); !truthy(t128448) ? t128448 : Value(!equal(kind3_59912, TX(812))); }))) {
(void)({ const double t128449 = 1.0; set(a2_59923, NM(164), Value(t128449), SITE(87382)); t128449; });
}
if (truthy(({ const Value t128452 = ({ const Value t128450 = self; ({ const Value t128451[] = {Value((truthy(old3_59921) ? 0.5 : 0.12))}; invoke(t128450, NM(253), SITE(87383), t128451, uint32_t(1)); }); }); !truthy(t128452) ? t128452 : Value(!kid3_59922); }))) {
(void)({ const double t128453 = 1.0; set(a2_59923, NM(710), Value(t128453), SITE(87384)); t128453; });
}
if (truthy(({ const Value t128456 = ({ const Value t128454 = self; ({ const Value t128455[] = {Value(0.18)}; invoke(t128454, NM(253), SITE(87385), t128455, uint32_t(1)); }); }); !truthy(t128456) ? t128456 : Value(!kid3_59922); }))) {
(void)({ const Value t128459 = ({ const Value t128457 = self; ({ const Value t128458[] = {Value(0.4), Value(1.0)}; invoke(t128457, NM(145), SITE(87386), t128458, uint32_t(2)); }); }); set(a2_59923, NM(165), t128459, SITE(87387)); t128459; });
}
}
}
if (kid3_59922) {
(void)({ const Value t128462 = (equal(kind3_59912, TX(1224)) ? Value(0.5) : ({ const Value t128460 = self; ({ const Value t128461[] = {Value(0.6), Value(0.76)}; invoke(t128460, NM(145), SITE(87388), t128461, uint32_t(2)); }); })); set(a2_59923, NM(163), t128462, SITE(87389)); t128462; });
} else {
if (equal(kind3_59912, TX(812))) {
(void)({ const double t128463 = 0.93; set(a2_59923, NM(163), Value(t128463), SITE(87390)); t128463; });
} else {
(void)({ const double t128467 = ({ double t128466 = (truthy(she_59920) ? 0.94 : 1.0); (t128466 * num(({ const Value t128464 = self; ({ const Value t128465[] = {Value(0.96), Value(1.05)}; invoke(t128464, NM(145), SITE(87391), t128465, uint32_t(2)); }); }))); }); set(a2_59923, NM(163), Value(t128467), SITE(87392)); t128467; });
}
}
if (truthy(old3_59921)) {
{
(void)({ const double t128468 = 0.8; set(a2_59923, NM(988), Value(t128468), SITE(87393)); t128468; });
if (truthy(({ const Value t128469 = self; ({ const Value t128470[] = {Value(0.35)}; invoke(t128469, NM(253), SITE(87394), t128470, uint32_t(1)); }); }))) {
(void)({ const Value t128471 = TX(6856); set(a2_59923, NM(58), t128471, SITE(87395)); t128471; });
}
}
}
if (truthy(({ const bool t128474 = !truthy(get(a2_59923, NM(103), SITE(87396))); !t128474 ? Value(t128474) : ({ const Value t128472 = self; ({ const Value t128473[] = {Value((warm16_59918 ? 0.3 : 0.14))}; invoke(t128472, NM(253), SITE(87397), t128473, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t128484 = (truthy(({ const bool t128483 = equal(L3_59916, TX(35)); !t128483 ? Value(t128483) : ({ const Value t128481 = self; ({ const Value t128482[] = {Value(0.5)}; invoke(t128481, NM(253), SITE(87400), t128482, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t128480 = equal(L3_59916, TX(79)); !t128480 ? Value(t128480) : ({ const Value t128478 = self; ({ const Value t128479[] = {Value(0.5)}; invoke(t128478, NM(253), SITE(87399), t128479, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t128477 = equal(L3_59916, TX(62)); !t128477 ? Value(t128477) : she_59920; })) ? Value(8.0) : ({ const Value t128475 = self; ({ const Value t128476[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t128475, NM(959), SITE(87398), t128476, uint32_t(3)); }); })))); set(a2_59923, NM(103), t128484, SITE(87401)); t128484; });
(void)({ const Value t128488 = (equal(get(a2_59923, NM(103), SITE(87404)), Value(6.0)) ? TX(80) : (equal(get(a2_59923, NM(103), SITE(87403)), Value(5.0)) ? ({ const Value t128485 = self; ({ const Value t128486[] = {TX(54), TX(55), TX(56)}; invoke(t128485, NM(959), SITE(87402), t128486, uint32_t(3)); }); }) : ({ const Value t128487[] = {G.BRIGHT2_1413}; call(q2_59917, undefined, t128487, uint32_t(1)); }))); set(a2_59923, NM(104), t128488, SITE(87405)); t128488; });
}
}
if (truthy(({ const bool t128491 = (less(get(N8_59914, NM(134), SITE(87406)), Value(17.0), 1) && !truthy(get(N8_59914, NM(223), SITE(87407)))); !t128491 ? Value(t128491) : ({ const Value t128489 = self; ({ const Value t128490[] = {Value(((equal(L3_59916, TX(34)) || equal(L3_59916, TX(35))) ? 0.4 : 0.12))}; invoke(t128489, NM(253), SITE(87408), t128490, uint32_t(1)); }); }); }))) {
(void)({ const double t128492 = 1.0; set(a2_59923, NM(711), Value(t128492), SITE(87409)); t128492; });
}
Value W9_59924 = get(get(self, NM(909), SITE(87410)), NM(155), SITE(87411));
if (truthy(W9_59924)) {
{
Value k_59927 = ({ const Value t128493 = self; invoke(t128493, NM(157), SITE(87412), nullptr, uint32_t(0)); });
(void)({ Value t128494 = Value(function(w9304, "", 1, {k_59927}, 2)); Value t128495 = made(SHAPE(11), {she_59920, Value(kid3_59922), old3_59921, Value(warm16_59918), Value(cold3_59919)}); f27(a2_59923, W9_59924, t128494, t128495, G.BRIGHT2_1413); });
}
}
Value J4_59925 = ({ Value t128516 = made(SHAPE(1500), {made(SHAPE(1501), {TX(1431), Value(4.0), TX(2273), Value(1.0), ({ const Value t128496 = self; ({ const Value t128497[] = {Value(0.0), Value(0.5)}; invoke(t128496, NM(959), SITE(87413), t128497, uint32_t(2)); }); })}), made(SHAPE(1502), {TX(6913), Value(1.0), TX(6914), (truthy(({ const Value t128498 = self; ({ const Value t128499[] = {Value(0.4)}; invoke(t128498, NM(253), SITE(87414), t128499, uint32_t(1)); }); })) ? TX(1329) : Value(0.0)), Value(1.0)}), made(SHAPE(1503), {TX(89), TX(89), Value(8.0), TX(6915)}), made(SHAPE(1504), {TX(83), TX(83), Value(1.0), TX(6916), Value(1.02)}), made(SHAPE(1505), {({ const Value t128500 = self; ({ const Value t128501[] = {Value(0.5), Value(1.0)}; invoke(t128500, NM(145), SITE(87415), t128501, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t128502 = self; ({ const Value t128503[] = {Value(0.4)}; invoke(t128502, NM(253), SITE(87416), t128503, uint32_t(1)); }); })) ? TX(6917) : Value(0.0)), Value((truthy(({ const Value t128504 = self; ({ const Value t128505[] = {Value(0.6)}; invoke(t128504, NM(253), SITE(87417), t128505, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1506), {TX(660), TX(6918), ({ const Value t128506 = self; ({ const Value t128507[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t128506, NM(959), SITE(87418), t128507, uint32_t(3)); }); }), ({ const Value t128508 = self; ({ const Value t128509[] = {Value(0.0), Value(0.6)}; invoke(t128508, NM(959), SITE(87419), t128509, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t128510 = self; ({ const Value t128511[] = {Value(0.3)}; invoke(t128510, NM(253), SITE(87420), t128511, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1507), {TX(2500), TX(2500), TX(805), Value(0.0), Value(0.0), TX(5284)}), made(SHAPE(1508), {Value(5.0), ({ const Value t128512 = self; ({ const Value t128513[] = {TX(54), TX(55)}; invoke(t128512, NM(959), SITE(87421), t128513, uint32_t(2)); }); }), TX(93), TX(6895), TX(505), Value(0.0), Value(1.03)}), made(SHAPE(1509), {Value(1.0), TX(1246), TX(6919), Value(0.0), Value(0.0), Value(0.0), ({ const Value t128514 = self; ({ const Value t128515[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t128514, NM(959), SITE(87422), t128515, uint32_t(3)); }); })})}); element(t128516, kind3_59912); });
return ({ Obj* t128517 = object(5); t128517->put(NM(57), kind3_59912); t128517->put(NM(84), she_59920); copyInto(t128517, a2_59923); copyInto(t128517, J4_59925); copyInto(t128517, o_59913); Value{t128517}; });
}
// run 40405
Value w9352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60078 = c[0]; Value gen_60079 = c[1]; 
(void)({ const Value t129056 = get(self, NM(2926), SITE(87939)); ({ const Value t129057[] = {S37_60078}; invoke(t129056, NM(2), SITE(87940), t129057, uint32_t(1)); }); });
(void)({ const Value t129058 = get(self, NM(152), SITE(87941)); set(S37_60078, NM(130), t129058, SITE(87942)); t129058; });
Value q2_60080 = made(SHAPE(1512), {gen_60079, Value(false)});
if (!truthy(get(({ const Value t129059 = gen_60079; invoke(t129059, NM(525), SITE(87943), nullptr, uint32_t(0)); }), NM(898), SITE(87944)))) {
(void)({ const Value t129060 = get(S37_60078, NM(1529), SITE(87945)); ({ const Value t129061[] = {q2_60080}; invoke(t129060, NM(2), SITE(87946), t129061, uint32_t(1)); }); });
}
(void)({ Value t129063; t129063 = ({ const Value t129064 = self; const Value t129065 = get(t129064, NM(1990), SITE(87947)); if (t129065.none()) goto L129062; ({ const Value t129066[] = {made(SHAPE(1520), {get(self, NM(152), SITE(87948)), get(get(S37_60078, NM(932), SITE(87949)), NM(50), SITE(87950)), get(get(S37_60078, NM(932), SITE(87951)), NM(157), SITE(87952))})}; call(t129065, t129064, t129066, uint32_t(1)); }); }); L129062: t129063; });
return undefined;
}
// locked 40721
Value w9421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t129632 = ({ const Value t129630 = ({ const Value t129629 = self; invoke(t129629, NM(299), SITE(88478), nullptr, uint32_t(0)); }); ({ const Value t129631[] = {Value(function(w9422, "", 1, {}, 2))}; invoke(t129630, NM(53), SITE(88479), t129631, uint32_t(1)); }); }); ({ const Value t129633[] = {Value(function(w9423, "", 1, {self}, 2))}; invoke(t129632, NM(16), SITE(88480), t129633, uint32_t(1)); }); });
}
// blanket 40987
Value w9468(const Call& c) { Globals& G = *now_; (void)c;     Value K_60550 = c[0]; Value a2_60551 = c[1]; Value x_60552 = c[2]; Value y_60553 = c[3]; Value m3_60554 = c[4]; Value t_60555 = c[5]; 
Value P15_60556 = ({ const Value t130006[] = {K_60550, a2_60551, x_60552, y_60553, m3_60554}; call(G.pen2_1427, undefined, t130006, uint32_t(5)); });
(void)({ const Value t130007 = P15_60556; ({ const Value t130008[] = {Value(0.0), Value(0.01), ({ const Value t130009 = get(a2_60551, NM(197), SITE(88702)); truthy(t130009) ? t130009 : Value(1.1); }), Value(0.055), ({ const Value t130010[] = {({ const Value t130011 = get(a2_60551, NM(170), SITE(88703)); truthy(t130011) ? t130011 : TX(1315); })}; call(t_60555, undefined, t130010, uint32_t(1)); })}; invoke(t130007, NM(277), SITE(88704), t130008, uint32_t(5)); }); });
return undefined;
}
// kite 41217
Value w9504(const Call& c) { Globals& G = *now_; (void)c;     Value K_60839 = c[0]; Value a2_60840 = c[1]; Value x_60841 = c[2]; Value y_60842 = c[3]; Value m3_60843 = c[4]; Value t_60844 = c[5]; Value line8_60845 = c[6]; 
Value P15_60846 = ({ const Value t130424[] = {K_60839, a2_60840, x_60841, y_60842, m3_60843, line8_60845}; call(G.pen2_1427, undefined, t130424, uint32_t(6)); }); double s2_60847 = std::sin((num(get(K_60839, NM(153), SITE(88926))) * 1.4)); double X_60848 = (2.6 + (0.5 * s2_60847)); double Y_60849 = (4.2 + (0.3 * std::cos((num(get(K_60839, NM(153), SITE(88927))) * 1.9))));
(void)({ const Value t130425 = P15_60846; ({ const Value t130426[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_60848), Value(Y_60849)})}), ({ const Value t130427 = K_60839; ({ const Value t130428[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t130427, NM(262), SITE(88928), t130428, uint32_t(2)); }); }), Value(0.008)}; invoke(t130425, NM(49), SITE(88929), t130426, uint32_t(3)); }); });
(void)({ const Value t130429 = P15_60846; ({ const Value t130430[] = {listed({listed({Value(X_60848), Value((Y_60849 + 0.45))}), listed({Value((X_60848 + 0.3)), Value(Y_60849)}), listed({Value(X_60848), Value((Y_60849 - 0.5))}), listed({Value((X_60848 - 0.3)), Value(Y_60849)})}), ({ const Value t130431[] = {TX(933)}; call(t_60844, undefined, t130431, uint32_t(1)); })}; invoke(t130429, NM(306), SITE(88930), t130430, uint32_t(2)); }); });
(void)({ const Value t130432 = P15_60846; ({ const Value t130433[] = {listed({listed({Value(X_60848), Value((Y_60849 - 0.5))}), listed({Value(((X_60848 - 0.25) + (0.1 * s2_60847))), Value((Y_60849 - 0.95))}), listed({Value((X_60848 - 0.1)), Value((Y_60849 - 1.4))})}), ({ const Value t130434[] = {TX(485)}; call(t_60844, undefined, t130434, uint32_t(1)); })}; invoke(t130432, NM(49), SITE(88931), t130433, uint32_t(2)); }); });
return undefined;
}
// at 42884
Value w9573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t131496 = get(self, NM(595), SITE(89833)); element(t131496, (num(lengthOf(get(self, NM(595), SITE(89834)), SITE(89835))) - 1.0)); });
}
// section 49121
Value w9802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61750 = c[0]; 
Value i_61751 = add(({ const Value t132536[] = {Value((num(s2_61750) / G.G6_1587))}; call(G.floor4_1588, undefined, t132536, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t132537 = self; ({ const Value t132538[] = {i_61751}; invoke(t132537, NM(76), SITE(90384), t132538, uint32_t(1)); }); }), s2_61750, 1) || less(({ const Value t132539 = self; ({ const Value t132540[] = {Value(1.0), i_61751}; invoke(t132539, NM(202), SITE(90385), t132540, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_61751 = Value((num(i_61751) - 1.0)));
}
return i_61751;
}
// dice3 49584
Value w9896(const Call& c) { (void)c;     Value seed2_62230 = c[0]; Value k_62231 = c[1]; 
Box* n3_62232 = box(Value(0.0));
return Value(function(w9897, "", 0, {seed2_62230, k_62231, Value(reinterpret_cast<uint64_t>(n3_62232), 0)}, 2));
}
// function 52461
Value w10077(const Call& c) { (void)c;   const Value P15_63400 = c.fn->held_()[0]; const bool west_63404 = truthy(c.fn->held_()[1]); const Value h4_63402 = c.fn->held_()[2]; const Value c2_63395 = c.fn->held_()[3]; const bool white2_63410 = truthy(c.fn->held_()[4]); const Value snow2_63411 = c.fn->held_()[5]; const Value L3_63397 = c.fn->held_()[6]; const Value K_63391 = c.fn->held_()[7];   
Value wall5_63423 = ({ const Value t136280[] = {(west_63404 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t136282 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t136282, double(i32((num(({ const Value t136281[] = {Value(1.0)}; call(h4_63402, undefined, t136281, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_63400, undefined, t136280, uint32_t(1)); });
(void)({ const Value t136283 = wall5_63423; set(c2_63395, NM(27), t136283, SITE(92710)); t136283; });
if (west_63404) {
{
(void)({ const Value t136284 = c2_63395; invoke(t136284, NM(179), SITE(92711), nullptr, uint32_t(0)); });
(void)({ const Value t136285 = c2_63395; ({ const Value t136286[] = {Value((-3.4)), Value(0.5)}; invoke(t136285, NM(186), SITE(92712), t136286, uint32_t(2)); }); });
(void)({ const Value t136287 = c2_63395; ({ const Value t136288[] = {Value((-3.4)), Value(2.3)}; invoke(t136287, NM(185), SITE(92713), t136288, uint32_t(2)); }); });
(void)({ const Value t136289 = c2_63395; ({ const Value t136290[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t136289, NM(242), SITE(92714), t136290, uint32_t(4)); }); });
(void)({ const Value t136291 = c2_63395; ({ const Value t136292[] = {Value(2.7), Value(2.8)}; invoke(t136291, NM(185), SITE(92715), t136292, uint32_t(2)); }); });
(void)({ const Value t136293 = c2_63395; ({ const Value t136294[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t136293, NM(242), SITE(92716), t136294, uint32_t(4)); }); });
(void)({ const Value t136295 = c2_63395; ({ const Value t136296[] = {Value(3.4), Value(0.5)}; invoke(t136295, NM(185), SITE(92717), t136296, uint32_t(2)); }); });
(void)({ const Value t136297 = c2_63395; invoke(t136297, NM(184), SITE(92718), nullptr, uint32_t(0)); });
(void)({ const Value t136298 = c2_63395; invoke(t136298, NM(181), SITE(92719), nullptr, uint32_t(0)); });
(void)({ const Value t136299 = c2_63395; invoke(t136299, NM(183), SITE(92720), nullptr, uint32_t(0)); });
(void)({ const Value t136301 = ({ const Value t136300[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_63400, undefined, t136300, uint32_t(1)); }); set(c2_63395, NM(27), t136301, SITE(92721)); t136301; });
(void)({ const Value t136302 = c2_63395; ({ const Value t136303[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t136302, NM(46), SITE(92722), t136303, uint32_t(4)); }); });
(void)({ const Value t136304 = c2_63395; ({ const Value t136305[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t136304, NM(46), SITE(92723), t136305, uint32_t(4)); }); });
(void)({ const Value t136306 = c2_63395; ({ const Value t136307[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t136306, NM(388), SITE(92724), t136307, uint32_t(4)); }); });
if (white2_63410) {
{
(void)({ const Value t136308 = snow2_63411; set(c2_63395, NM(27), t136308, SITE(92725)); t136308; });
(void)({ const Value t136309 = c2_63395; ({ const Value t136310[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t136309, NM(46), SITE(92726), t136310, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t136311 = c2_63395; invoke(t136311, NM(179), SITE(92727), nullptr, uint32_t(0)); });
(void)({ const Value t136312 = c2_63395; ({ const Value t136313[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t136312, NM(244), SITE(92728), t136313, uint32_t(4)); }); });
(void)({ const Value t136314 = c2_63395; invoke(t136314, NM(181), SITE(92729), nullptr, uint32_t(0)); });
(void)({ const Value t136315 = c2_63395; invoke(t136315, NM(183), SITE(92730), nullptr, uint32_t(0)); });
(void)({ const Value t136317 = ({ const Value t136316[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_63400, undefined, t136316, uint32_t(1)); }); set(c2_63395, NM(27), t136317, SITE(92731)); t136317; });
(void)({ const Value t136318 = c2_63395; invoke(t136318, NM(179), SITE(92732), nullptr, uint32_t(0)); });
(void)({ const Value t136319 = c2_63395; ({ const Value t136320[] = {Value((-2.0)), Value(2.05)}; invoke(t136319, NM(186), SITE(92733), t136320, uint32_t(2)); }); });
(void)({ const Value t136321 = c2_63395; ({ const Value t136322[] = {Value(0.0), Value(3.1)}; invoke(t136321, NM(185), SITE(92734), t136322, uint32_t(2)); }); });
(void)({ const Value t136323 = c2_63395; ({ const Value t136324[] = {Value(2.0), Value(2.05)}; invoke(t136323, NM(185), SITE(92735), t136324, uint32_t(2)); }); });
(void)({ const Value t136325 = c2_63395; invoke(t136325, NM(184), SITE(92736), nullptr, uint32_t(0)); });
(void)({ const Value t136326 = c2_63395; invoke(t136326, NM(181), SITE(92737), nullptr, uint32_t(0)); });
(void)({ const Value t136327 = snow2_63411; set(c2_63395, NM(27), t136327, SITE(92738)); t136327; });
(void)({ const Value t136328 = c2_63395; invoke(t136328, NM(181), SITE(92739), nullptr, uint32_t(0)); });
(void)({ const Value t136329 = c2_63395; invoke(t136329, NM(183), SITE(92740), nullptr, uint32_t(0)); });
(void)({ const Value t136334 = ((less(get(L3_63397, NM(223), SITE(92743)), Value(0.4), 1) && less(({ const Value t136333[] = {Value(2.0)}; call(h4_63402, undefined, t136333, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t136330 = K_63391; ({ const Value t136331[] = {get(K_63391, NM(666), SITE(92741)), Value(0.9)}; invoke(t136330, NM(262), SITE(92742), t136331, uint32_t(2)); }); }) : ({ const Value t136332[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_63400, undefined, t136332, uint32_t(1)); })); set(c2_63395, NM(27), t136334, SITE(92744)); t136334; });
(void)({ const Value t136335 = c2_63395; ({ const Value t136336[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t136335, NM(46), SITE(92745), t136336, uint32_t(4)); }); });
(void)({ const Value t136337 = c2_63395; ({ const Value t136338[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t136337, NM(388), SITE(92746), t136338, uint32_t(4)); }); });
(void)({ const Value t136339 = c2_63395; ({ const Value t136340[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t136339, NM(388), SITE(92747), t136340, uint32_t(4)); }); });
}
}
return undefined;
}
// herd 53198
Value w10133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63757 = c[0]; 
return ({ const Value t137309 = get(self, NM(1083), SITE(93547)); ({ const Value t137310[] = {o_63757}; invoke(t137309, NM(1482), SITE(93548), t137310, uint32_t(1)); }); });
}
// at 53967
Value w10187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64532 = c[0]; Value Y_64533 = c[1]; Value f3_64534 = c[2]; Value t138603 = c[3]; if (t138603.undef()) t138603 = Value(object()); Value o_64535 = t138603; 
Value x_64536 = get(self, NM(7), SITE(94634));
(void)({ const Value t138604 = x_64536; invoke(t138604, NM(35), SITE(94635), nullptr, uint32_t(0)); });
(void)({ const Value t138605 = x_64536; ({ const Value t138606[] = {X_64532, Y_64533}; invoke(t138605, NM(200), SITE(94636), t138606, uint32_t(2)); }); });
(void)({ const Value t138607 = x_64536; ({ const Value t138608[] = {Value(({ double t138612 = ({ Value t138610 = get(self, NM(163), SITE(94637)); (num(t138610) * num(({ const Value t138609 = get(o_64535, NM(144), SITE(94638)); truthy(t138609) ? t138609 : Value(1.0); }))); }); (t138612 * num(({ const Value t138611 = get(o_64535, NM(78), SITE(94639)); truthy(t138611) ? t138611 : Value(1.0); }))); })), Value(({ double t138614 = (-num(get(self, NM(163), SITE(94640)))); (t138614 * num(({ const Value t138613 = get(o_64535, NM(78), SITE(94641)); truthy(t138613) ? t138613 : Value(1.0); }))); }))}; invoke(t138607, NM(175), SITE(94642), t138608, uint32_t(2)); }); });
if (truthy(get(o_64535, NM(680), SITE(94643)))) {
(void)({ const Value t138615 = x_64536; ({ const Value t138616[] = {get(o_64535, NM(680), SITE(94644))}; invoke(t138615, NM(597), SITE(94645), t138616, uint32_t(1)); }); });
}
Value was_64537 = get(self, NM(163), SITE(94646));
if (truthy(get(o_64535, NM(78), SITE(94647)))) {
(void)({ const Value t138617 = self; const Value t138619 = get(t138617, NM(163), SITE(94648)); const double t138620 = (num(t138619) * num(get(o_64535, NM(78), SITE(94649)))); set(t138617, NM(163), Value(t138620), SITE(94650)); t138620; });
}
(void)({ const Value t138622 = ({ const Value t138621 = TX(91); set(x_64536, NM(177), t138621, SITE(94651)); t138621; }); set(x_64536, NM(176), t138622, SITE(94652)); t138622; });
(void)({ const Value t138623[] = {self}; call(f3_64534, undefined, t138623, uint32_t(1)); });
(void)({ const Value t138624 = was_64537; set(self, NM(163), t138624, SITE(94653)); t138624; });
(void)({ const Value t138625 = x_64536; invoke(t138625, NM(40), SITE(94654), nullptr, uint32_t(0)); });
return undefined;
}
// w 53992
Value w10189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_64529 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t138643 = c[0]; if (t138643.undef()) t138643 = Value(0.0); Value m3_64546 = t138643; 
return Value(Jmax(num(m3_64546), ({ double t138644 = (0.9 / num(get(self, NM(163), SITE(94665)))); (t138644 / std::sqrt(num(get(_Pen_64529->v, NM(138), SITE(94666))))); })));
}
// function 54405
Value w10233(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64736 = c.fn->held_()[0];  Value p2_64738 = c[0]; 
(void)({ const Value t139049 = p2_64738; ({ const Value t139050[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t139051 = p2_64738; ({ const Value t139052[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7168)}), listed({Value(0.6), TX(7169)}), listed({Value(1.0), TX(7170)})}; invoke(t139051, NM(265), SITE(94908), t139052, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t139049, NM(157), SITE(94909), t139050, uint32_t(7)); }); });
(void)({ const Value t139053 = p2_64738; ({ const Value t139054[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5674)}; invoke(t139053, NM(157), SITE(94910), t139054, uint32_t(5)); }); });
(void)({ const Value t139055 = p2_64738; ({ const Value t139056[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1730), Value(1.0), Value(0.02)}; invoke(t139055, NM(157), SITE(94911), t139056, uint32_t(7)); }); });
{ double n3_64739 = 0.0;
for (; (n3_64739 < 5.0); (n3_64739 = (n3_64739 + 1.0))) {
(void)({ const Value t139058 = p2_64738; ({ const Value t139059[] = {listed({listed({Value(0.17), Value((0.48 + (n3_64739 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_64739 * 0.024)))})}), G.BLACK5_1750, Value(0.007)}; invoke(t139058, NM(203), SITE(94912), t139059, uint32_t(3)); }); });
} }
(void)({ const Value t139060 = p2_64738; ({ const Value t139061[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1719), Value(1.0), Value(0.02)}; invoke(t139060, NM(157), SITE(94913), t139061, uint32_t(7)); }); });
(void)({ const Value t139062 = p2_64738; ({ const Value t139063[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1723), Value(1.0), Value(0.05)}; invoke(t139062, NM(157), SITE(94914), t139063, uint32_t(7)); }); });
(void)({ const Value t139064 = p2_64738; ({ const Value t139065[] = {Value(0.47), Value(0.56), Value(0.13), TX(1722)}; invoke(t139064, NM(142), SITE(94915), t139065, uint32_t(4)); }); });
(void)({ const Value t139066 = p2_64738; ({ const Value t139067[] = {Value(0.47), Value(0.56), Value(0.1), TX(7135), Value(0.0)}; invoke(t139066, NM(142), SITE(94916), t139067, uint32_t(5)); }); });
(void)({ const Value t139068 = p2_64738; ({ const Value t139069[] = {Value(0.47), Value(0.56), Value(function(w10234, "", 1, {}, 2)), Value((truthy(get(s2_64736, NM(131), SITE(94918))) ? (num(get(s2_64736, NM(152), SITE(94917))) * 41.0) : 0.4))}; invoke(t139068, NM(457), SITE(94919), t139069, uint32_t(4)); }); });
(void)({ const Value t139070 = p2_64738; ({ const Value t139071[] = {Value(0.95), Value(0.5), Value(0.045), TX(432)}; invoke(t139070, NM(142), SITE(94920), t139071, uint32_t(4)); }); });
(void)({ const Value t139072 = p2_64738; ({ const Value t139073[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t139074 = get(s2_64736, NM(617), SITE(94921)); !t139074.none() ? t139074 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t139075 = get(s2_64736, NM(617), SITE(94922)); !t139075.none() ? t139075 : Value(0.6); }))))) * 0.035)))})}), G.RED7_1751, Value(0.008)}; invoke(t139072, NM(203), SITE(94923), t139073, uint32_t(3)); }); });
return undefined;
}
// brick 54762
Value w10285(const Call& c) { (void)c;     Value p_64902 = c[0]; Value t139646 = c[1]; if (t139646.undef()) t139646 = TX(3859); Value c2_64903 = t139646; 
(void)({ const Value t139647 = p_64902; ({ const Value t139648[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_64903}; invoke(t139647, NM(157), SITE(95236), t139648, uint32_t(5)); }); });
(void)({ const Value t139649 = p_64902; ({ const Value t139650[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5506), Value(0.008)}; invoke(t139649, NM(203), SITE(95237), t139650, uint32_t(3)); }); });
return undefined;
}
// baseOf 55848
Value w10383(const Call& c) { Globals& G = *now_; (void)c;     Value K_65313 = c[0]; Value a2_65314 = c[1]; Value b_65315 = c[2]; 
Value l_65316 = ({ const Value t140415 = ({ const Value t140414[] = {get(K_65313, NM(149), SITE(95773))}; call(G.ageOf_1609, undefined, t140414, uint32_t(1)); }); ({ const Value t140416[] = {a2_65314, b_65315}; invoke(t140415, NM(378), SITE(95774), t140416, uint32_t(2)); }); }); Value q2_65317 = ({ const Value t140417 = l_65316; ({ const Value t140418[] = {Value(function(w10384, "", 2, {}, 2))}; invoke(t140417, NM(469), SITE(95775), t140418, uint32_t(1)); }); });
(void)({ Value t140420 = G.R0_1864; ({ const Value t140419 = get(q2_65317, NM(163), SITE(95776)); set(t140420, NM(163), t140419, SITE(95777)); t140419; }); });
return ({ const Value t140421[] = {K_65313, get(get(q2_65317, NM(163), SITE(95778)), NM(317), SITE(95779))}; call(G.tarCol_1860, undefined, t140421, uint32_t(2)); });
}
// stutter 56863
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value u_65426 = c[0]; 
return Value((less(u_65426, Value(0.0), 2) ? 0.0 : (less(u_65426, Value(1.0), 3) ? 1.0 : (less(u_65426, Value(0.22), 0) ? (num(({ const Value t140590[] = {Value((num(u_65426) / 0.22))}; call(G.S6_1912, undefined, t140590, uint32_t(1)); })) * 0.5) : (less(u_65426, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t140591[] = {Value(((num(u_65426) - 0.22) / 0.18))}; call(G.S6_1912, undefined, t140591, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t140592[] = {Value(((num(u_65426) - 0.4) / 0.6))}; call(G.S6_1912, undefined, t140592, uint32_t(1)); })))))))));
}
// height 57557
Value w10459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65689 = c[0]; Value z_65690 = c[1]; Value k_65691 = c[2]; 
Value w_65692 = get(self, NM(4), SITE(96217)); Value B0_65693 = ({ const Value t141186 = w_65692; ({ const Value t141187[] = {X_65689}; invoke(t141186, NM(426), SITE(96218), t141187, uint32_t(1)); }); }); Value dp_65694 = ({ const Value t141192 = ({ const Value t141188 = get(get(w_65692, NM(79), SITE(96219)), NM(158), SITE(96220)); !truthy(t141188) ? t141188 : Value(less(element(B0_65693, 2.0), Value(0.0), 1)); }); !truthy(t141192) ? t141192 : Value(({ bool t141191 = !!truthy(get(({ Value t141189 = get(self, NM(399), SITE(96221)); element(t141189, element(B0_65693, 0.0)); }), NM(158), SITE(96222))); !(t141191 == !!truthy(get(({ Value t141190 = get(self, NM(399), SITE(96223)); element(t141190, element(B0_65693, 1.0)); }), NM(158), SITE(96224)))); })); }); const Value t141201 = listOf((truthy(({ const Value t141200 = ({ const Value t141196 = get(get(w_65692, NM(79), SITE(96228)), NM(158), SITE(96229)); !truthy(t141196) ? t141196 : Value(less(z_65690, Value(1500.0), 1)); }); !truthy(t141200) ? t141200 : get(({ Value t141199 = get(self, NM(399), SITE(96230)); element(t141199, get(({ const Value t141197 = w_65692; ({ const Value t141198[] = {X_65689}; invoke(t141197, NM(117), SITE(96231), t141198, uint32_t(1)); }); }), NM(119), SITE(96232))); }), NM(158), SITE(96233)); })) ? ({ const Value t141193 = self; ({ const Value t141194[] = {X_65689}; invoke(t141193, NM(1019), SITE(96225), t141194, uint32_t(1)); }); }) : (truthy(dp_65694) ? (truthy(get(({ Value t141195 = get(self, NM(399), SITE(96226)); element(t141195, element(B0_65693, 0.0)); }), NM(158), SITE(96227))) ? listed({element(B0_65693, 1.0), element(B0_65693, 1.0), Value(0.0)}) : listed({element(B0_65693, 0.0), element(B0_65693, 0.0), Value(0.0)})) : B0_65693))); Value a2_65695 = element(t141201, 0.0); Value b_65696 = element(t141201, 1.0); Value t_65697 = element(t141201, 2.0); double r_65698 = Jmin((num(z_65690) * 0.5), 2600.0); Value base10_65699 = (less(z_65690, Value(100.0), 0) ? ({ const Value t141202 = w_65692; ({ const Value t141203[] = {X_65689}; invoke(t141202, NM(42), SITE(96234), t141203, uint32_t(1)); }); }) : Value((num(({ Value t141211 = ({ Value t141208 = ({ const Value t141204 = w_65692; ({ const Value t141205[] = {Value((num(X_65689) - r_65698))}; invoke(t141204, NM(42), SITE(96235), t141205, uint32_t(1)); }); }); add(t141208, ({ const Value t141206 = w_65692; ({ const Value t141207[] = {add(X_65689, Value(r_65698))}; invoke(t141206, NM(42), SITE(96236), t141207, uint32_t(1)); }); })); }); add(t141211, Value((2.0 * num(({ const Value t141209 = w_65692; ({ const Value t141210[] = {X_65689}; invoke(t141209, NM(42), SITE(96237), t141210, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_65700 = ({ const Value t141212 = self; ({ const Value t141213[] = {a2_65695, X_65689, z_65690, base10_65699, k_65691}; invoke(t141212, NM(643), SITE(96238), t141213, uint32_t(5)); }); });
if (less(t_65697, Value(0.002), 1)) {
(void)(h4_65700 = ({ const Value t141214[] = {h4_65700, ({ const Value t141215 = self; ({ const Value t141216[] = {b_65696, X_65689, z_65690, base10_65699, k_65691}; invoke(t141215, NM(643), SITE(96239), t141216, uint32_t(5)); }); }), t_65697}; call(G.mix3_256, undefined, t141214, uint32_t(3)); }));
}
Value A3_65701 = element(get(self, NM(399), SITE(96240)), a2_65695); Value B13_65702 = element(get(self, NM(399), SITE(96241)), b_65696); Value sea_65703 = (truthy(({ const bool t141220 = equal(get(self, NM(3039), SITE(96245)), Value(false)); t141220 ? Value(t141220) : get(get(w_65692, NM(79), SITE(96246)), NM(158), SITE(96247)); })) ? ({ double t141217 = (truthy(get(A3_65701, NM(487), SITE(96242))) ? (1.0 - num(t_65697)) : 0.0); add(Value(t141217), (truthy(get(B13_65702, NM(487), SITE(96243))) ? t_65697 : Value(0.0))); }) : ({ const Value t141218 = self; ({ const Value t141219[] = {X_65689, z_65690}; invoke(t141218, NM(3040), SITE(96244), t141219, uint32_t(2)); }); }));
double water5_65704 = 0.0;
Value rv_65705 = ({ const Value t141221 = get(A3_65701, NM(447), SITE(96248)); truthy(t141221) ? t141221 : get(B13_65702, NM(447), SITE(96249)); });
if ((less(z_65690, Value(2600.0), 0) && !truthy(get(get(w_65692, NM(79), SITE(96250)), NM(888), SITE(96251))))) {
{
Value road6_65706 = ({ const Value t141222 = w_65692; ({ const Value t141223[] = {X_65689}; invoke(t141222, NM(42), SITE(96252), t141223, uint32_t(1)); }); }); Value high4_65707 = (truthy(rv_65705) ? ({ const Value t141224[] = {Value((num(road6_65706) - num(({ const Value t141225 = get(rv_65705, NM(448), SITE(96253)); truthy(t141225) ? t141225 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_258, undefined, t141224, uint32_t(3)); }) : Value(1.0)); double tw_65708 = (num(({ const Value t141226[] = {({ double t141227 = (truthy(get(A3_65701, NM(129), SITE(96254))) ? (1.0 - num(t_65697)) : 0.0); add(Value(t141227), (truthy(get(B13_65702, NM(129), SITE(96255))) ? t_65697 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_258, undefined, t141226, uint32_t(3)); })) * num(high4_65707));
if (((tw_65708 > 0.0) && ({ Value t141228 = h4_65700; less(t141228, Value((num(road6_65706) - 2.0)), 0); }))) {
(void)(h4_65700 = Value(({ Value t141231 = h4_65700; Jmax(num(t141231), num(({ const Value t141229[] = {h4_65700, Value(({ double t141230 = (num(road6_65706) - 2.0); (t141230 - (num(z_65690) * 0.035)); })), Value(tw_65708)}; call(G.mix3_256, undefined, t141229, uint32_t(3)); }))); })));
}
Value own9_65709 = ({ double t141234 = (truthy(({ const Value t141232 = get(A3_65701, NM(443), SITE(96256)); truthy(t141232) ? t141232 : get(A3_65701, NM(3041), SITE(96257)); })) ? (1.0 - num(t_65697)) : 0.0); add(Value(t141234), (truthy(({ const Value t141233 = get(B13_65702, NM(443), SITE(96258)); truthy(t141233) ? t141233 : get(B13_65702, NM(3041), SITE(96259)); })) ? t_65697 : Value(0.0))); });
if (truthy(({ const Value t141236 = ({ const Value t141235 = rv_65705; !truthy(t141235) ? t141235 : Value(less(high4_65707, Value(0.0), 1)); }); !truthy(t141236) ? t141236 : Value(less(own9_65709, Value(0.5), 0)); }))) {
(void)(h4_65700 = Value(({ Value t141239 = h4_65700; Jmax(num(t141239), num(({ const Value t141237[] = {h4_65700, Value((num(road6_65706) - (Jmax(0.0, (num(z_65690) - 44.0)) * 0.4))), Value((num(high4_65707) * (1.0 - num(({ const Value t141238[] = {own9_65709, Value(0.02), Value(0.5)}; call(G.ease_258, undefined, t141238, uint32_t(3)); })))))}; call(G.mix3_256, undefined, t141237, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_65705)) {
{
Value u_65710 = (truthy(get(A3_65701, NM(447), SITE(96261))) ? Value((truthy(get(B13_65702, NM(447), SITE(96260))) ? 1.0 : (1.0 - num(t_65697)))) : t_65697);
if (less(u_65710, Value(0.5), 0)) {
(void)(h4_65700 = ({ const Value t141240[] = {h4_65700, Value(({ Value t141243 = h4_65700; Jmax(num(t141243), ({ Value t141242 = add(get(rv_65705, NM(448), SITE(96262)), Value(3.0)); (num(t141242) - (9.0 * num(({ const Value t141241[] = {u_65710, Value(0.36), Value(0.5)}; call(G.ease_258, undefined, t141241, uint32_t(3)); })))); })); })), ({ const Value t141244[] = {u_65710, Value(0.1), Value(0.34)}; call(G.ease_258, undefined, t141244, uint32_t(3)); })}; call(G.mix3_256, undefined, t141240, uint32_t(3)); }));
}
double up6_65711 = ({ Value t141247 = add(get(rv_65705, NM(448), SITE(96263)), Value(0.5)); (num(t141247) - num(({ const Value t141245 = w_65692; ({ const Value t141246[] = {X_65689}; invoke(t141245, NM(42), SITE(96264), t141246, uint32_t(1)); }); }))); });
if ((up6_65711 > 0.0)) {
(void)(h4_65700 = ({ const Value t141248[] = {h4_65700, Value(({ Value t141252 = h4_65700; Jmin(num(t141252), num(({ Value t141251 = add(({ const Value t141249 = w_65692; ({ const Value t141250[] = {X_65689}; invoke(t141249, NM(42), SITE(96265), t141250, uint32_t(1)); }); }), Value(2.0)); add(t141251, Value((num(z_65690) * 0.025))); }))); })), ({ const Value t141253[] = {Value(up6_65711), Value(0.0), Value(5.0)}; call(G.ease_258, undefined, t141253, uint32_t(3)); })}; call(G.mix3_256, undefined, t141248, uint32_t(3)); }));
}
if (truthy(({ const Value t141254 = get(rv_65705, NM(448), SITE(96266)); !truthy(t141254) ? t141254 : Value((up6_65711 > (-7.0))); }))) {
(void)(h4_65700 = Value(({ Value t141261 = h4_65700; Jmax(num(t141261), num(({ const Value t141255[] = {h4_65700, Value(({ Value t141259 = add(get(rv_65705, NM(448), SITE(96267)), Value(0.8)); (num(t141259) - (1.6 * Jmax(0.0, ({ double t141258 = (((-up6_65711) - 0.5) - (num(z_65690) * 0.008)); (t141258 - (0.7 * num(({ const Value t141256[] = {get(w_65692, NM(136), SITE(96268)), Value(1710.0), Value(({ double t141257 = (num(X_65689) / 90.0); (t141257 + (num(z_65690) * 0.01)); }))}; call(G.noise_260, undefined, t141256, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t141260[] = {Value(up6_65711), Value(1.0), Value(6.0)}; call(G.ease_258, undefined, t141260, uint32_t(3)); }))))}; call(G.mix3_256, undefined, t141255, uint32_t(3)); }))); })));
}
return listed({h4_65700, Value((((({ Value t141262 = h4_65700; less(t141262, get(rv_65705, NM(448), SITE(96269)), 0); }) && less(u_65710, Value(0.36), 1)) && (up6_65711 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_65703, Value(0.02), 1)) {
{
Value cliff_65712 = ({ double t141263 = (truthy(get(A3_65701, NM(3042), SITE(96270))) ? (1.0 - num(t_65697)) : 0.0); add(Value(t141263), (truthy(get(B13_65702, NM(3042), SITE(96271))) ? t_65697 : Value(0.0))); }); Value shore6_65713 = (truthy(({ const Value t141267 = get(A3_65701, NM(64), SITE(96273)); truthy(t141267) ? t141267 : get(B13_65702, NM(64), SITE(96274)); })) ? Value(120.0) : ({ const Value t141264[] = {Value((110.0 + (90.0 * num(({ const Value t141265[] = {get(w_65692, NM(136), SITE(96272)), Value(620.0), Value((num(X_65689) / 900.0))}; call(G.noise_260, undefined, t141265, uint32_t(3)); }))))), Value(46.0), ({ const Value t141266[] = {cliff_65712, Value(0.0), Value(0.6)}; call(G.ease_258, undefined, t141266, uint32_t(3)); })}; call(G.mix3_256, undefined, t141264, uint32_t(3)); }));
if (less(sea_65703, Value(0.5), 1)) {
(void)(water5_65704 = 1.0);
}
if (less(z_65690, Value((num(shore6_65713) - 20.0)), 1)) {
{
Value wind_65714 = ({ const Value t141268[] = {z_65690, Value(150.0), Value(900.0)}; call(G.ease_258, undefined, t141268, uint32_t(3)); }); double cape2_65715 = ({ double t141281 = ({ double t141275 = (num(({ const Value t141269[] = {get(w_65692, NM(136), SITE(96275)), add(k_65691, Value(200.0)), Value(({ double t141273 = (num(X_65689) / ((num(z_65690) * 0.55) + 500.0)); (t141273 + ({ double t141272 = (num(wind_65714) * 0.45); (t141272 * num(({ const Value t141270[] = {get(w_65692, NM(136), SITE(96276)), Value(629.0), Value(({ double t141271 = (num(z_65690) / 520.0); (t141271 + (num(X_65689) / 2600.0)); }))}; call(G.noise_260, undefined, t141270, uint32_t(3)); }))); })); }))}; call(G.noise_260, undefined, t141269, uint32_t(3)); })) - 0.28); (t141275 + (0.1 * num(({ const Value t141274[] = {get(w_65692, NM(136), SITE(96277)), add(k_65691, Value(240.0)), Value((num(X_65689) / ((num(z_65690) * 0.1) + 60.0)))}; call(G.noise_260, undefined, t141274, uint32_t(3)); })))); }); (t141281 + (num(wind_65714) * ({ double t141280 = (0.16 * num(({ const Value t141276[] = {get(w_65692, NM(136), SITE(96278)), Value(631.0), Value(({ double t141277 = (num(z_65690) / 170.0); (t141277 + (num(X_65689) / 410.0)); }))}; call(G.noise_260, undefined, t141276, uint32_t(3)); }))); (t141280 + (0.08 * num(({ const Value t141278[] = {get(w_65692, NM(136), SITE(96279)), Value(632.0), Value(({ double t141279 = (num(z_65690) / 61.0); (t141279 - (num(X_65689) / 130.0)); }))}; call(G.noise_260, undefined, t141278, uint32_t(3)); })))); }))); }); double H6_65716 = ((cape2_65715 > 0.0) ? ({ double t141286 = ({ double t141285 = ((1.0 - std::exp(((-cape2_65715) * 2.6))) * num(({ const Value t141282[] = {Value((truthy(({ const Value t141283 = get(A3_65701, NM(64), SITE(96280)); truthy(t141283) ? t141283 : get(B13_65702, NM(64), SITE(96281)); })) ? (3.0 + (num(z_65690) * 0.0022)) : (22.0 + (num(z_65690) * 0.035)))), Value((60.0 + (num(z_65690) * 0.085))), ({ const Value t141284[] = {cliff_65712, Value(0.3), Value(0.7)}; call(G.ease_258, undefined, t141284, uint32_t(3)); })}; call(G.mix3_256, undefined, t141282, uint32_t(3)); }))); (t141285 * (less(z_65690, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t141286 * (less(z_65690, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_65700 = ({ const Value t141287[] = {h4_65700, Value(H6_65716), Value(({ Value t141290 = ({ const Value t141288[] = {sea_65703, Value(0.2), Value(0.5)}; call(G.ease_258, undefined, t141288, uint32_t(3)); }); (num(t141290) * num(({ const Value t141289[] = {Value((num(z_65690) - num(shore6_65713))), Value((-20.0)), Value(6.0)}; call(G.ease_258, undefined, t141289, uint32_t(3)); }))); }))}; call(G.mix3_256, undefined, t141287, uint32_t(3)); }));
}
}
if (truthy(({ const bool t141292 = less(z_65690, Value(200.0), 0); !t141292 ? Value(t141292) : ({ const Value t141291 = get(A3_65701, NM(64), SITE(96282)); truthy(t141291) ? t141291 : get(B13_65702, NM(64), SITE(96283)); }); }))) {
{
double D10_65717 = ({ Value t141296 = ({ const Value t141293 = self; ({ const Value t141294[] = {X_65689}; invoke(t141293, NM(64), SITE(96284), t141294, uint32_t(1)); }); }); (num(t141296) * num(({ const Value t141295[] = {sea_65703, Value(0.7), Value(1.0)}; call(G.ease_258, undefined, t141295, uint32_t(3)); }))); });
if (less(z_65690, Value(120.0), 1)) {
{
(void)(h4_65700 = ({ const Value t141297[] = {h4_65700, ({ Value t141300 = ({ const Value t141298 = get(A3_65701, NM(64), SITE(96285)); truthy(t141298) ? t141298 : get(B13_65702, NM(64), SITE(96286)); }); add(t141300, Value((0.25 * num(({ const Value t141299[] = {get(w_65692, NM(136), SITE(96287)), Value(626.0), Value((num(X_65689) / 160.0))}; call(G.noise_260, undefined, t141299, uint32_t(3)); }))))); }), Value(D10_65717)}; call(G.mix3_256, undefined, t141297, uint32_t(3)); }));
if ((D10_65717 > 0.3)) {
(void)(water5_65704 = 0.0);
}
}
} else {
(void)(h4_65700 = ({ const Value t141301[] = {h4_65700, Value(({ Value t141305 = h4_65700; Jmin(num(t141305), num(({ Value t141304 = ({ const Value t141302[] = {Value(Jmax(2.4, (num(base10_65699) - 3.3))), Value(2.6), Value(D10_65717)}; call(G.mix3_256, undefined, t141302, uint32_t(3)); }); add(t141304, Value((0.5 * num(({ const Value t141303[] = {get(w_65692, NM(136), SITE(96288)), Value(627.0), add(Value((num(X_65689) / 60.0)), k_65691)}; call(G.noise_260, undefined, t141303, uint32_t(3)); }))))); }))); })), Value(({ Value t141308 = ({ const Value t141306[] = {sea_65703, Value(0.7), Value(1.0)}; call(G.ease_258, undefined, t141306, uint32_t(3)); }); (num(t141308) * num(({ const Value t141307[] = {z_65690, Value(56.0), Value(90.0)}; call(G.ease_258, undefined, t141307, uint32_t(3)); }))); }))}; call(G.mix3_256, undefined, t141301, uint32_t(3)); }));
}
}
}
if ((less(h4_65700, Value(0.0), 0) && less(z_65690, Value((num(shore6_65713) - 20.0)), 1))) {
(void)(water5_65704 = 1.0);
}
}
} else {
(void)(h4_65700 = ({ const Value t141309 = get(self, NM(359), SITE(96289)); ({ const Value t141310[] = {X_65689, z_65690, Value(Jmax(num(h4_65700), 1.0))}; invoke(t141309, NM(391), SITE(96290), t141310, uint32_t(3)); }); }));
}
return listed({Value(({ Value t141315 = ({ const Value t141311 = self; ({ const Value t141312[] = {X_65689, z_65690, h4_65700}; invoke(t141311, NM(367), SITE(96291), t141312, uint32_t(3)); }); }); (num(t141315) - num(({ const Value t141313 = self; ({ const Value t141314[] = {X_65689, z_65690}; invoke(t141313, NM(332), SITE(96292), t141314, uint32_t(2)); }); }))); })), Value(water5_65704)});
}
// function 57921
Value w10503(const Call& c) { (void)c;   Box* l_65961 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_65965 = c[0]; Value b_65966 = c[1]; 
return Value(less(lengthOf(({ const Value t141747 = l_65961->v; ({ const Value t141748[] = {a3_65965, b_65966}; invoke(t141747, NM(1390), SITE(96545), t141748, uint32_t(2)); }); }), SITE(96546)), Value(0.0), 1));
}
// species 64454
Value w10703(const Call& c) { (void)c;     Value r_67090 = c[0]; 
return (less(r_67090, Value(0.16), 0) ? listed({TX(1865), Value(4.0), Value(9.0)}) : (less(r_67090, Value(0.4), 0) ? listed({TX(7514), Value(0.8), Value(1.8)}) : listed({TX(124), Value(0.7), Value(3.4)})));
}
// function 65200
Value w10783(const Call& c) { (void)c;     Value e_67432 = c[0]; 
return Value(less(get(get(e_67432, NM(150), SITE(98663)), NM(42), SITE(98664)), Value(1700.0), 0));
}
// sage 65653
Value w10835(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145675[] = {Value(6.0), G.sagebush_2160}; call(G.set4_2149, undefined, t145675, uint32_t(2)); });
}
// night_ 66061
Value w10852(const Call& c) { Globals& G = *now_; (void)c;     Value K_67711 = c[0]; Value r_67712 = c[1]; Value t145720 = c[2]; if (t145720.undef()) t145720 = Value(1.0); Value from3_67713 = t145720; Value t145721 = c[3]; if (t145721.undef()) t145721 = Value((-5.0)); Value to_67714 = t145721; 
return ({ const Value t145722[] = {get(get(K_67711, NM(191), SITE(98931)), NM(377), SITE(98932)), r_67712, from3_67713, to_67714, Value(1.2)}; call(G.lampAt_1911, undefined, t145722, uint32_t(5)); });
}
// solar 66314
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value K_67860 = c[0]; Value i_67861 = c[1]; Value T5_67862 = c[2]; 
const Value t146264 = K_67860; needObject(t146264); Value c2_67863 = get(t146264, NM(159), SITE(99251)); Value css12_67864 = get(t146264, NM(262), SITE(99252)); Value L3_67865 = get(t146264, NM(191), SITE(99253)); Value sun_67866 = get(L3_67865, NM(291), SITE(99254));
(void)({ const double t146265 = 0.8; set(get(K_67860, NM(159), SITE(99255)), NM(182), Value(t146265), SITE(99256)); t146265; });
{ double j_67867 = 0.0;
for (; (j_67867 < 3.0); (j_67867 = (j_67867 + 1.0))) {
{
Value x_67868 = ({ const Value t146267 = K_67860; ({ const Value t146268[] = {({ Value t146272 = ({ Value t146269 = get(i_67861, NM(78), SITE(99257)); add(t146269, Value(((j_67867 - 1.0) * 900.0))); }); add(t146272, Value((200.0 * num(({ const Value t146270 = T5_67862; ({ const Value t146271[] = {Value(j_67867)}; invoke(t146270, NM(157), SITE(99258), t146271, uint32_t(1)); }); }))))); }), get(i_67861, NM(138), SITE(99259))}; invoke(t146267, NM(322), SITE(99260), t146268, uint32_t(2)); }); }); Value P15_67869 = ({ const Value t146273[] = {K_67860, x_67868, get(T5_67862, NM(8), SITE(99261)), Value((num(get(T5_67862, NM(264), SITE(99262))) * 1.5)), get(T5_67862, NM(49), SITE(99263))}; call(G.pen4_2144, undefined, t146273, uint32_t(5)); });
(void)({ const Value t146277 = ({ const Value t146274[] = {({ const Value t146275 = K_67860; ({ const Value t146276[] = {get(L3_67865, NM(302), SITE(99264)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_67865, NM(292), SITE(99265)))))}; invoke(t146275, NM(263), SITE(99266), t146276, uint32_t(3)); }); }), Value(0.7)}; call(css12_67864, undefined, t146274, uint32_t(2)); }); set(c2_67863, NM(27), t146277, SITE(99267)); t146277; });
{ double e_67870 = 0.0;
for (; (e_67870 < 26.0); (e_67870 = (e_67870 + 1.0))) {
{
double a2_67871 = ((e_67870 - 12.5) * 22.0);
(void)({ const Value t146279 = c2_67863; ({ const Value t146280[] = {({ const Value t146281 = P15_67869; ({ const Value t146282[] = {Value(a2_67871)}; invoke(t146281, NM(113), SITE(99268), t146282, uint32_t(1)); }); }), ({ const Value t146283 = P15_67869; ({ const Value t146284[] = {Value(((-1.0) - (6.0 * num(({ const Value t146285[] = {Value(e_67870), Value(3.0)}; call(G.hash_259, undefined, t146285, uint32_t(2)); })))))}; invoke(t146283, NM(270), SITE(99269), t146284, uint32_t(1)); }); }), Value((15.0 * num(get(P15_67869, NM(264), SITE(99270))))), Value(1.1)}; invoke(t146279, NM(46), SITE(99271), t146280, uint32_t(4)); }); });
}
} }
(void)({ const Value t146286 = P15_67869; ({ const Value t146287[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t146288 = T5_67862; ({ const Value t146289[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t146288, NM(269), SITE(99272), t146289, uint32_t(1)); }); })}; invoke(t146286, NM(274), SITE(99273), t146287, uint32_t(2)); }); });
(void)({ const Value t146290 = P15_67869; ({ const Value t146291[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_67866, Value(0.2), 1) ? ({ const Value t146292[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_67866))))}; call(css12_67864, undefined, t146292, uint32_t(2)); }) : ({ const Value t146293 = T5_67862; ({ const Value t146294[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t146293, NM(269), SITE(99274), t146294, uint32_t(1)); }); }))}; invoke(t146290, NM(112), SITE(99275), t146291, uint32_t(5)); }); });
if (less(sun_67866, Value(0.2), 1)) {
(void)({ const Value t146295[] = {K_67860, x_67868, ({ const Value t146296 = P15_67869; ({ const Value t146297[] = {Value(131.0)}; invoke(t146296, NM(270), SITE(99276), t146297, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_67866)))}; call(G.glow2_2145, undefined, t146295, uint32_t(6)); });
}
(void)({ const Value t146298 = T5_67862; ({ const Value t146299[] = {Value(({ double t146302 = ((j_67867 - 1.0) * 900.0); (t146302 + (200.0 * num(({ const Value t146300 = T5_67862; ({ const Value t146301[] = {Value(j_67867)}; invoke(t146300, NM(157), SITE(99277), t146301, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t146298, NM(24), SITE(99278), t146299, uint32_t(2)); }); });
}
} }
return undefined;
}
// highland 67296
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value X_68485 = c[0]; Value z_68486 = c[1]; Value base10_68487 = c[2]; Value k_68488 = c[3]; Value sd_68489 = c[4]; 
double off3_68490 = Jmax(0.0, (num(z_68486) - 36.0)); Value R4_68491 = ({ const Value t148160[] = {sd_68489, add(Value(1430.0), k_68488), Value((num(X_68485) / ((num(z_68486) * 0.9) + 320.0)))}; call(G.noise_260, undefined, t148160, uint32_t(3)); }); Value q2_68492 = ({ const Value t148161[] = {sd_68489, add(Value(1440.0), k_68488), Value((num(X_68485) / ((num(z_68486) * 0.2) + 60.0)))}; call(G.noise_260, undefined, t148161, uint32_t(3)); });
if (less(z_68486, Value(1200.0), 0)) {
return Value(({ Value t148164 = ({ Value t148162 = add(base10_68487, Value((off3_68490 * (0.03 + (0.06 * num(R4_68491)))))); add(t148162, Value(((1.0 + (off3_68490 * 0.01)) * num(q2_68492)))); }); (num(t148164) - (2.0 * num(({ const Value t148163[] = {Value(off3_68490), Value(0.0), Value(30.0)}; call(G.ease_258, undefined, t148163, uint32_t(3)); })))); }));
}
return ({ Value t148165 = add(base10_68487, Value((less(z_68486, Value(2500.0), 0) ? (120.0 + (90.0 * num(R4_68491))) : (less(z_68486, Value(5000.0), 0) ? (270.0 + (170.0 * num(R4_68491))) : (420.0 + (330.0 * num(R4_68491))))))); add(t148165, Value((16.0 * num(q2_68492)))); });
}
// jeffrey 67373
Value w11000(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148244[] = {Value(6.0), G.jeffrey_2216}; call(G.set5_2211, undefined, t148244, uint32_t(2)); });
}
// edge3 68671
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68765 = c[0]; Value X_68766 = c[1]; 
Value q2_68767 = ({ Value t148561 = ({ const Value t148559[] = {sd_68765, Value(1961.0), Value((num(X_68766) / 760.0))}; call(G.noise_260, undefined, t148559, uint32_t(3)); }); add(t148561, Value((0.35 * num(({ const Value t148560[] = {sd_68765, Value(1962.0), Value((num(X_68766) / 190.0))}; call(G.noise_260, undefined, t148560, uint32_t(3)); }))))); });
return Value((less(q2_68767, Value((-0.34)), 1) ? 56.0 : ({ double t148564 = (56.0 + (290.0 * num(({ const Value t148562[] = {Value(((-0.34) - num(q2_68767))), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t148562, uint32_t(3)); })))); (t148564 + (14.0 * num(({ const Value t148563[] = {sd_68765, Value(1963.0), Value((num(X_68766) / 60.0))}; call(G.noise_260, undefined, t148563, uint32_t(3)); })))); })));
}
// silvercamp 69390
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value K_69079 = c[0]; Value i_69080 = c[1]; Value T5_69081 = c[2]; 
Value P15_69082 = ({ const Value t149174[] = {K_69079, T5_69081}; call(G.kit3_2296, undefined, t149174, uint32_t(2)); });
(void)({ const Value t149175 = P15_69082; ({ const Value t149176[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_69082, NM(268), SITE(101044)), Value(1.2)}; invoke(t149175, NM(275), SITE(101045), t149176, uint32_t(3)); }); });
{ double j_69084 = 0.0;
for (; (j_69084 < 2.0); (j_69084 = (j_69084 + 1.0))) {
{ double e_69085 = 0.0;
for (; (e_69085 <= 10.0); (e_69085 = (e_69085 + 1.0))) {
{
double u_69086 = (e_69085 / 10.0); double a2_69087 = (((-20.0) + (j_69084 * 16.0)) + (16.0 * u_69086)); double b_69088 = (4.3 - (1.1 * std::sin((M_PI * u_69086))));
(void)({ const Value t149179 = P15_69082; ({ const Value t149180[] = {Value(a2_69087), Value(b_69088), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t149179, NM(286), SITE(101046), t149180, uint32_t(6)); }); });
}
} }
} }
{ double e_69089 = 0.0;
for (; (e_69089 < 3.0); (e_69089 = (e_69089 + 1.0))) {
{
Value a2_69090 = ({ Value t149182 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t149182, e_69089); }); Value w_69091 = ({ Value t149183 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t149183, e_69089); }); Value q2_69092 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t149184 = P15_69082; ({ const Value t149185[] = {listed({listed({a2_69090, Value(0.6)}), listed({Value((num(a2_69090) - 0.1)), Value(1.8)}), listed({add(a2_69090, Value(0.7)), Value(2.7)}), listed({add(a2_69090, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_69090, w_69091)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_69090, w_69091)) - 0.5)), Value(2.6)}), listed({add(a2_69090, w_69091), Value(1.6)}), listed({Value((num(add(a2_69090, w_69091)) - 0.2)), Value(0.6)})}), q2_69092}; invoke(t149184, NM(274), SITE(101047), t149185, uint32_t(2)); }); });
(void)({ const Value t149186 = P15_69082; ({ const Value t149187[] = {listed({listed({add(a2_69090, Value(0.5)), Value(2.4)}), listed({add(a2_69090, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_69090, w_69091)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_69090, w_69091)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t149186, NM(274), SITE(101048), t149187, uint32_t(3)); }); });
(void)({ const Value t149188 = P15_69082; ({ const Value t149189[] = {listed({listed({listed({a2_69090, Value(1.1)}), listed({add(a2_69090, w_69091), Value(1.1)})}), listed({listed({add(a2_69090, Value(2.4)), Value(0.6)}), listed({add(a2_69090, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_69090, Value(3.4)), Value(0.6)}), listed({add(a2_69090, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_69090, Value(2.4)), Value(2.4)}), listed({add(a2_69090, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t149188, NM(275), SITE(101049), t149189, uint32_t(3)); }); });
(void)({ const Value t149190 = P15_69082; ({ const Value t149191[] = {add(a2_69090, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t149192 = get(i_69080, NM(136), SITE(101050)); add(t149192, Value(e_69089)); })}; invoke(t149190, NM(283), SITE(101051), t149191, uint32_t(9)); }); });
(void)({ const Value t149193 = P15_69082; ({ const Value t149194[] = {add(a2_69090, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t149195 = get(i_69080, NM(136), SITE(101052)); add(t149195, Value(e_69089)); }), Value(5.0))}; invoke(t149193, NM(283), SITE(101053), t149194, uint32_t(9)); }); });
(void)({ const Value t149196 = P15_69082; ({ const Value t149197[] = {add(a2_69090, Value((num(w_69091) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149196, NM(261), SITE(101054), t149197, uint32_t(4)); }); });
(void)({ const Value t149198 = P15_69082; ({ const Value t149199[] = {listed({listed({listed({add(a2_69090, w_69091), Value(0.7)}), listed({add(add(a2_69090, w_69091), Value(1.3)), Value(0.6)})})}), get(P15_69082, NM(268), SITE(101055)), Value(1.0)}; invoke(t149198, NM(275), SITE(101056), t149199, uint32_t(3)); }); });
}
} }
(void)({ const Value t149200 = P15_69082; ({ const Value t149201[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t149200, NM(261), SITE(101057), t149201, uint32_t(4)); }); });
Value fire4_69083 = ({ const Value t149202 = get(K_69079, NM(191), SITE(101058)); ({ const Value t149203[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149202, NM(131), SITE(101059), t149203, uint32_t(4)); }); });
if (less(fire4_69083, Value(0.02), 1)) {
{
(void)({ const Value t149204 = P15_69082; ({ const Value t149205[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t149204, NM(288), SITE(101060), t149205, uint32_t(5)); }); });
(void)({ const Value t149206 = P15_69082; ({ const Value t149207[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_69079, NM(153), SITE(101061))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_69079, NM(153), SITE(101062))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t149208 = K_69079; ({ const Value t149209[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_69083)))}; invoke(t149208, NM(262), SITE(101063), t149209, uint32_t(2)); }); }), Value(false)}; invoke(t149206, NM(274), SITE(101064), t149207, uint32_t(3)); }); });
}
}
for (Walk t149210(listed({listed({Value(2.2), made(SHAPE(4), {TX(969), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(969), Value((-1.0))})})})); t149210.next();) { const Value t149211 = listOf(t149210.now()); Value d_69093 = element(t149211, 0.0); Value o_69094 = element(t149211, 1.0);
if (less(get(get(K_69079, NM(150), SITE(101065)), NM(133), SITE(101066)), Value(0.2), 0)) {
{
(void)({ const Value t149212[] = {K_69079, add(get(i_69080, NM(78), SITE(101067)), d_69093), Value((num(get(i_69080, NM(138), SITE(101068))) - 1.0)), get(o_69094, NM(144), SITE(101069)), get(i_69080, NM(136), SITE(101070))}; call(G.chair_2316, undefined, t149212, uint32_t(5)); });
(void)({ const Value t149213 = K_69079; ({ const Value t149214[] = {add(get(i_69080, NM(78), SITE(101071)), d_69093), Value((num(get(i_69080, NM(138), SITE(101072))) - 1.0)), ({ Obj* t149215 = object(2); copyInto(t149215, ({ const Value t149216 = K_69079; ({ const Value t149217[] = {Value(double(i32(num(({ Value t149218 = get(i_69080, NM(136), SITE(101073)); add(t149218, Value((num(d_69093) * 3.0))); }))) | i32(0.0)))}; invoke(t149216, NM(378), SITE(101074), t149217, uint32_t(1)); }); })); copyInto(t149215, o_69094); Value{t149215}; })}; invoke(t149213, NM(156), SITE(101075), t149214, uint32_t(3)); }); });
}
}
}
(void)({ const Value t149219[] = {K_69079, i_69080, Value((num(get(i_69080, NM(138), SITE(101076))) - 1.0)), listed({listed({Value((-12.0)), TX(2047), element(G.PAINT_2306, 1.0)}), listed({Value(20.0), TX(2139), element(G.PAINT_2306, 5.0), Value((-1.0))})})}; call(G.cars2_2303, undefined, t149219, uint32_t(4)); });
return undefined;
}
// houseboats 69815
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value K_69331 = c[0]; Value i_69332 = c[1]; Value T5_69333 = c[2]; 
Value o_69334 = ({ const Value t149930[] = {K_69331, i_69332, T5_69333, Value(0.8), Value(400.0)}; call(G.afloat2_2019, undefined, t149930, uint32_t(5)); });
if (!truthy(o_69334)) {
return undefined;
}
Value P15_69335 = ({ const Value t149931[] = {K_69331, get(o_69334, NM(561), SITE(101521)), made(SHAPE(1641), {get(o_69334, NM(144), SITE(101522)), Value(Jmax(1.0, (2.1 / num(get(o_69334, NM(264), SITE(101523))))))})}; call(G.kit3_2296, undefined, t149931, uint32_t(3)); }); Value q2_69336 = ({ Value t149932 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t149932, Jmod(num(get(i_69332, NM(136), SITE(101524))), 3.0)); });
(void)({ const Value t149933 = P15_69335; ({ const Value t149934[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t149933, NM(274), SITE(101525), t149934, uint32_t(2)); }); });
(void)({ const Value t149935 = P15_69335; ({ const Value t149936[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t149935, NM(112), SITE(101526), t149936, uint32_t(5)); }); });
(void)({ const Value t149937 = P15_69335; ({ const Value t149938[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_69332, NM(136), SITE(101527)), made(SHAPE(459), {Value(0.9)})}; invoke(t149937, NM(283), SITE(101528), t149938, uint32_t(10)); }); });
(void)({ const Value t149939 = P15_69335; ({ const Value t149940[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_69336}; invoke(t149939, NM(112), SITE(101529), t149940, uint32_t(5)); }); });
(void)({ const Value t149941 = P15_69335; ({ const Value t149942[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_69335, NM(268), SITE(101530)), Value(0.9)}; invoke(t149941, NM(275), SITE(101531), t149942, uint32_t(3)); }); });
(void)({ const Value t149943 = P15_69335; ({ const Value t149944[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_69336}; invoke(t149943, NM(274), SITE(101532), t149944, uint32_t(2)); }); });
(void)({ const Value t149945 = P15_69335; ({ const Value t149946[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_69335, NM(264), SITE(101533))))))}; invoke(t149945, NM(275), SITE(101534), t149946, uint32_t(3)); }); });
if (truthy(({ const Value t149947[] = {K_69331}; call(G.day6_2297, undefined, t149947, uint32_t(1)); }))) {
{ double e_69337 = 0.0;
for (; (e_69337 < 3.0); (e_69337 = (e_69337 + 1.0))) {
(void)({ const Value t149949 = P15_69335; ({ const Value t149950[] = {listed({listed({listed({Value(((-7.0) + (e_69337 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_69337 * 4.0))), Value(5.4)})})}), ({ Value t149951 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t149951, e_69337); }), Value(Jmax(1.6, (0.4 * num(get(P15_69335, NM(264), SITE(101535))))))}; invoke(t149949, NM(275), SITE(101536), t149950, uint32_t(3)); }); });
} }
}
(void)({ const Value t149952 = P15_69335; ({ const Value t149953[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_69335, NM(268), SITE(101537)), Value(0.9)}; invoke(t149952, NM(275), SITE(101538), t149953, uint32_t(3)); }); });
(void)({ const Value t149954[] = {K_69331, P15_69335, Value((-11.0)), Value(14.0)}; call(G.wake3_2020, undefined, t149954, uint32_t(4)); });
(void)({ const Value t149955[] = {K_69331, P15_69335, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_470, undefined, t149955, uint32_t(5)); });
(void)({ const double t149956 = 1.0; set(get(K_69331, NM(159), SITE(101539)), NM(30), Value(t149956), SITE(101540)); t149956; });
return undefined;
}
// saltphoto 70735
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_69940 = c[0]; Value q2_69941 = c[1]; Value T5_69942 = c[2]; 
(void)({ const Value t151581[] = {K_69940, q2_69941, Value((-2.6)), made(SHAPE(236), {TX(718), Value(1.0)})}; call(G.one4_2322, undefined, t151581, uint32_t(4)); });
(void)({ const Value t151582[] = {K_69940, q2_69941, Value(1.0), made(SHAPE(1346), {TX(1063), Value((-1.0)), Value(2.0), TX(6749)}), Value(1.0)}; call(G.one4_2322, undefined, t151582, uint32_t(5)); });
(void)({ const Value t151583[] = {K_69940, q2_69941, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t151584 = (num(get(K_69940, NM(153), SITE(102549))) * 0.4); add(Value(t151584), get(q2_69941, NM(140), SITE(102550))); }))) > 0.4) ? TX(1063) : TX(70)), Value((-1.0))}), Value(2.0)}; call(G.one4_2322, undefined, t151583, uint32_t(5)); });
(void)({ const Value t151585[] = {K_69940, q2_69941, Value(9.0), TX(2139), Value(4.8), ({ Value t151586 = G.PAINT2_2326; element(t151586, Jmod(std::fabs(num(get(q2_69941, NM(140), SITE(102551)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2327, undefined, t151585, uint32_t(7)); });
return undefined;
}
// function 71489
Value w11350(const Call& c) { (void)c;   const Value K_70377 = c.fn->held_()[0]; const Value q2_70378 = c.fn->held_()[1];  Value X_70383 = c[0]; 
return ({ const Value t152670 = get(K_70377, NM(79), SITE(103219)); ({ const Value t152671[] = {X_70383, get(q2_70378, NM(138), SITE(103220))}; invoke(t152670, NM(54), SITE(103221), t152671, uint32_t(2)); }); });
}
// quiver 73356
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71320 = c[0]; 
Value L3_71322 = Value(array()); Value W9_71323 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t154798(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t154798.next();) { Value d_71336 = t154798.now();
(void)f11508(0.0, 0.46, (num(d_71336) * 0.5), 0.19, 2.0, W9_71323, L3_71322, s2_71320);
}
return ({ const Value t154799[] = {L3_71322, W9_71323}; call(G.many2_2372, undefined, t154799, uint32_t(2)); });
}
// function 73382
Value w11515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71345 = c[0]; 
return ({ const Value t154823[] = {s2_71345, made(SHAPE(1767), {Value(0.3), Value(0.44)})}; call(G.round6_2380, undefined, t154823, uint32_t(2)); });
}
// meerkats 73855
Value w11601(const Call& c) { Globals& G = *now_; (void)c;     Value K_71628 = c[0]; Value q2_71629 = c[1]; Value T5_71630 = c[2]; 
Value P15_71631 = ({ const Value t155255[] = {K_71628, q2_71629, T5_71630}; call(G.straight2_2415, undefined, t155255, uint32_t(3)); }); Value n3_71632 = ({ const Value t155256[] = {T5_71630, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2416, undefined, t155256, uint32_t(4)); });
(void)({ const Value t155257 = P15_71631; ({ const Value t155258[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t155259 = T5_71630; ({ const Value t155260[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t155259, NM(181), SITE(104678), t155260, uint32_t(1)); }); })}; invoke(t155257, NM(274), SITE(104679), t155258, uint32_t(2)); }); });
{ double j_71633 = 0.0;
for (; less(Value(j_71633), n3_71632, 0); (j_71633 = (j_71633 + 1.0))) {
(void)({ const Value t155262 = K_71628; ({ const Value t155263[] = {TX(989), Value(({ double t155267 = ({ double t155264 = (num(get(q2_71629, NM(78), SITE(104680))) - 1.2); (t155264 + ((j_71633 * 2.6) / num(n3_71632))); }); (t155267 + (0.2 * num(({ const Value t155265 = T5_71630; ({ const Value t155266[] = {Value((20.0 + j_71633))}; invoke(t155265, NM(157), SITE(104681), t155266, uint32_t(1)); }); })))); })), get(q2_71629, NM(138), SITE(104682)), made(SHAPE(1793), {Value(((std::sin(({ double t155268 = (num(get(K_71628, NM(153), SITE(104683))) * 0.7); (t155268 + (j_71633 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t155269 = P15_71631; ({ const Value t155270[] = {Value((0.12 + (0.1 * double(i32(j_71633) & i32(1.0)))))}; invoke(t155269, NM(270), SITE(104684), t155270, uint32_t(1)); }); }), Value(1.15)})}; invoke(t155262, NM(986), SITE(104685), t155263, uint32_t(4)); }); });
} }
return undefined;
}
// on13 73881
Value f11606(Value q3_71662, Value c2_71654, Value e_71656) { 
(void)({ const Value t155327 = c2_71654; invoke(t155327, NM(179), SITE(104733), nullptr, uint32_t(0)); });
(void)({ const Value t155328 = e_71656; ({ const Value t155329[] = {Value(function(w11607, "", 2, {c2_71654}, 2))}; invoke(t155328, NM(21), SITE(104734), t155329, uint32_t(1)); }); });
(void)({ const Value t155330 = c2_71654; invoke(t155330, NM(184), SITE(104735), nullptr, uint32_t(0)); });
(void)({ const Value t155331 = q3_71662; set(c2_71654, NM(27), t155331, SITE(104736)); t155331; });
(void)({ const Value t155332 = c2_71654; invoke(t155332, NM(181), SITE(104737), nullptr, uint32_t(0)); });
return undefined;
}
// fruitstall 73934
Value w11615(const Call& c) { Globals& G = *now_; (void)c;     Value K_71709 = c[0]; Value q2_71710 = c[1]; Value T5_71711 = c[2]; 
Value P15_71712 = ({ const Value t155469[] = {K_71709, q2_71710, T5_71711}; call(G.straight2_2415, undefined, t155469, uint32_t(3)); }); Value wood4_71713 = ({ const Value t155470 = T5_71711; ({ const Value t155471[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t155470, NM(181), SITE(104807), t155471, uint32_t(1)); }); }); Value cl_71714 = ({ const Value t155472 = T5_71711; ({ const Value t155473[] = {({ Value t155476 = G.STRONG_2406; element(t155476, double(i32((num(({ const Value t155474 = T5_71711; ({ const Value t155475[] = {Value(2.0)}; invoke(t155474, NM(157), SITE(104808), t155475, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t155472, NM(181), SITE(104809), t155473, uint32_t(1)); }); });
if (less(({ const Value t155477 = T5_71711; ({ const Value t155478[] = {Value(3.0)}; invoke(t155477, NM(157), SITE(104810), t155478, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155479[] = {K_71709, P15_71712, Value(0.0), Value(3.6), Value(2.15), cl_71714}; call(G.shade4_2425, undefined, t155479, uint32_t(6)); });
} else {
(void)({ const Value t155480[] = {K_71709, P15_71712, Value(0.2), cl_71714}; call(G.parasol_2426, undefined, t155480, uint32_t(4)); });
}
(void)({ const Value t155481[] = {K_71709, P15_71712, T5_71711, Value(0.0), Value(3.0), wood4_71713}; call(G.table6_2424, undefined, t155481, uint32_t(6)); });
(void)({ const Value t155482[] = {T5_71711, P15_71712, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2428, undefined, t155482, uint32_t(6)); });
{ double e_71715 = 0.0;
for (; (e_71715 < 3.0); (e_71715 = (e_71715 + 1.0))) {
{
(void)({ const Value t155484 = P15_71712; ({ const Value t155485[] = {Value(((-1.4) + (e_71715 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t155486 = T5_71711; ({ const Value t155487[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t155486, NM(181), SITE(104811), t155487, uint32_t(1)); }); })}; invoke(t155484, NM(112), SITE(104812), t155485, uint32_t(5)); }); });
(void)({ const Value t155488[] = {T5_71711, P15_71712, Value(((-1.38) + (e_71715 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2428, undefined, t155488, uint32_t(7)); });
}
} }
(void)({ Value t155489 = add(get(q2_71710, NM(78), SITE(104813)), Value(0.5)); Value t155490 = add(get(q2_71710, NM(138), SITE(104814)), Value(0.6)); Value t155491 = get(q2_71710, NM(140), SITE(104815)); f2754(K_71709, t155489, t155490, t155491, made(SHAPE(578), {((Jmod(num(get(K_71709, NM(153), SITE(104816))), 9.0) < 2.0) ? TX(1063) : TX(70))})); });
if (less(({ const Value t155492 = T5_71711; ({ const Value t155493[] = {Value(5.0)}; invoke(t155492, NM(157), SITE(104817), t155493, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t155494 = K_71709; ({ const Value t155495[] = {Value((num(get(q2_71710, NM(78), SITE(104818))) - 2.6)), get(q2_71710, NM(138), SITE(104819)), ({ Obj* t155496 = object(2); copyInto(t155496, ({ const Value t155497 = K_71709; ({ const Value t155498[] = {add(get(q2_71710, NM(140), SITE(104820)), Value(4.0))}; invoke(t155497, NM(378), SITE(104821), t155498, uint32_t(1)); }); })); t155496->put(NM(144), Value(1.0)); Value{t155496}; })}; invoke(t155494, NM(156), SITE(104822), t155495, uint32_t(3)); }); });
}
}
if (less(({ const Value t155499 = T5_71711; ({ const Value t155500[] = {Value(6.0)}; invoke(t155499, NM(157), SITE(104823), t155500, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155501[] = {K_71709, q2_71710, made(SHAPE(1796), {TX(1389), add(get(q2_71710, NM(78), SITE(104824)), Value(6.4)), Value(5.0), TX(8113)})}; call(G.van_2429, undefined, t155501, uint32_t(3)); });
}
return undefined;
}
// kopje 74365
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_71998 = c[0]; Value i_71999 = c[1]; Value T5_72000 = c[2]; 
if (!truthy(({ const Value t156352[] = {K_71998, i_71999, Value((-40.0)), Value(40.0)}; call(G.wide2_2436, undefined, t156352, uint32_t(4)); }))) {
return undefined;
}
Value P15_72001 = ({ const Value t156353[] = {K_71998, i_71999, T5_72000}; call(G.at6_2435, undefined, t156353, uint32_t(3)); }); double k_72002 = (1.0 + (0.8 * num(({ const Value t156354 = T5_72000; ({ const Value t156355[] = {Value(1.0)}; invoke(t156354, NM(157), SITE(105378), t156355, uint32_t(1)); }); })))); Value l_72003 = Value(array());
{ double e_72005 = 0.0;
for (; (e_72005 < 13.0); (e_72005 = (e_72005 + 1.0))) {
{
double u_72006 = ((num(({ const Value t156357 = T5_72000; ({ const Value t156358[] = {Value((10.0 + e_72005))}; invoke(t156357, NM(157), SITE(105379), t156358, uint32_t(1)); }); })) * 2.0) - 1.0); double y_72007 = (((1.0 - std::fabs(u_72006)) * 13.0) * num(({ const Value t156359 = T5_72000; ({ const Value t156360[] = {Value((30.0 + e_72005))}; invoke(t156359, NM(157), SITE(105380), t156360, uint32_t(1)); }); })));
(void)({ const Value t156361 = l_72003; ({ const Value t156362[] = {listed({Value(((u_72006 * 17.0) * k_72002)), Value(y_72007), Value((((2.4 + (3.6 * num(({ const Value t156363 = T5_72000; ({ const Value t156364[] = {Value((50.0 + e_72005))}; invoke(t156363, NM(157), SITE(105381), t156364, uint32_t(1)); }); })))) * k_72002) * (1.0 - (0.3 * std::fabs(u_72006)))))})}; invoke(t156361, NM(2), SITE(105382), t156362, uint32_t(1)); }); });
}
} }
(void)({ const Value t156365 = l_72003; ({ const Value t156366[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_72002))}), listed({Value(((-6.0) * k_72002)), Value(1.6), Value((4.6 * k_72002))}), listed({Value((7.0 * k_72002)), Value(1.8), Value((5.0 * k_72002))}), listed({Value((0.9 * k_72002)), Value((7.6 * k_72002)), Value((3.4 * k_72002)), Value(0.9)})}; invoke(t156365, NM(2), SITE(105383), t156366, uint32_t(4)); }); });
double top3_72004 = num(({ const Value t156367 = global(NM(14), SITE(105384)); ({ Arr* t156368 = array(1); spread(t156368, ({ const Value t156369 = l_72003; ({ const Value t156370[] = {Value(function(w11667, "", 1, {Value(k_72002)}, 2))}; invoke(t156369, NM(16), SITE(105385), t156370, uint32_t(1)); }); })); const Value t156368r = invoke(t156367, NM(250), SITE(105386), t156368->a, uint32_t(t156368->n)); keep(t156368); t156368r; }); }));
(void)({ const Value t156371 = l_72003; ({ const Value t156372[] = {listed({Value(k_72002), Value((top3_72004 + (2.0 * k_72002))), Value((2.4 * k_72002)), Value(0.95)})}; invoke(t156371, NM(2), SITE(105387), t156372, uint32_t(1)); }); });
(void)({ const Value t156373 = l_72003; ({ const Value t156374[] = {Value(function(w11668, "", 2, {}, 2))}; invoke(t156373, NM(68), SITE(105388), t156374, uint32_t(1)); }); });
(void)({ const Value t156375[] = {K_71998, P15_72001, get(T5_72000, NM(269), SITE(105389)), l_72003, get(i_71999, NM(136), SITE(105390))}; call(G.rocks2_2440, undefined, t156375, uint32_t(5)); });
(void)({ double t156376 = (num(get(i_71999, NM(78), SITE(105391))) - (9.0 * k_72002)); double t156377 = (num(get(i_71999, NM(138), SITE(105392))) - 2.0); Value t156378 = get(i_71999, NM(136), SITE(105393)); f2750(K_71998, TX(8135), Value(t156376), Value(t156377), Value(8.0), t156378, get(T5_72000, NM(269), SITE(105394)), undefined, undefined); });
(void)({ Value t156379 = add(get(i_71999, NM(78), SITE(105395)), Value((13.0 * k_72002))); double t156380 = (num(get(i_71999, NM(138), SITE(105396))) - 3.0); Value t156381 = get(i_71999, NM(136), SITE(105397)); f2750(K_71998, TX(8136), t156379, Value(t156380), Value(3.0), t156381, get(T5_72000, NM(269), SITE(105398)), undefined, undefined); });
if (less(({ const Value t156382 = T5_72000; ({ const Value t156383[] = {Value(4.0)}; invoke(t156382, NM(157), SITE(105399), t156383, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156384[] = {K_71998, ({ const Value t156385[] = {K_71998, get(i_71999, NM(136), SITE(105400)), Value(0.0)}; call(G.day10_2398, undefined, t156385, uint32_t(3)); }), Value(function(w11669, "", 0, {K_71998, i_71999, P15_72001, Value(top3_72004), Value(k_72002)}, 2))}; call(G.show_2400, undefined, t156384, uint32_t(3)); });
}
return undefined;
}
// quivers 74975
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_72383 = c[0]; Value i_72384 = c[1]; Value T5_72385 = c[2]; 
if (!truthy(({ const Value t157688[] = {K_72383, i_72384, Value((-40.0)), Value(40.0)}; call(G.wide2_2436, undefined, t157688, uint32_t(4)); }))) {
return undefined;
}
Value P15_72386 = ({ const Value t157689[] = {K_72383, i_72384, T5_72385}; call(G.at6_2435, undefined, t157689, uint32_t(3)); }); Value l_72387 = Value(array());
{ double e_72388 = 0.0;
for (; (e_72388 < 11.0); (e_72388 = (e_72388 + 1.0))) {
{
bool big3_72389 = less(({ const Value t157691 = T5_72385; ({ const Value t157692[] = {Value((e_72388 + 50.0))}; invoke(t157691, NM(157), SITE(106314), t157692, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t157693 = l_72387; ({ const Value t157694[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t157697 = (e_72388 * 0.618); add(Value(t157697), ({ const Value t157695 = T5_72385; ({ const Value t157696[] = {Value(70.0)}; invoke(t157695, NM(157), SITE(106315), t157696, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_72389 ? (3.0 + (2.4 * num(({ const Value t157698 = T5_72385; ({ const Value t157699[] = {Value(e_72388)}; invoke(t157698, NM(157), SITE(106316), t157699, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t157700 = T5_72385; ({ const Value t157701[] = {Value(e_72388)}; invoke(t157700, NM(157), SITE(106317), t157701, uint32_t(1)); }); }))))))})}; invoke(t157693, NM(2), SITE(106318), t157694, uint32_t(1)); }); });
}
} }
(void)({ const Value t157702[] = {K_72383, P15_72386, get(T5_72385, NM(269), SITE(106319)), l_72387, get(i_72384, NM(136), SITE(106320)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2440, undefined, t157702, uint32_t(6)); });
{ double e_72390 = 0.0;
for (; (e_72390 < 8.0); (e_72390 = (e_72390 + 1.0))) {
(void)({ double t157711 = ({ double t157707 = ({ double t157704 = (num(get(i_72384, NM(78), SITE(106321))) - 30.0); (t157704 + (e_72390 * 8.4)); }); (t157707 + (3.0 * num(({ const Value t157705 = T5_72385; ({ const Value t157706[] = {Value((e_72390 + 20.0))}; invoke(t157705, NM(157), SITE(106322), t157706, uint32_t(1)); }); })))); }); double t157712 = (num(get(i_72384, NM(138), SITE(106323))) - 1.0); double t157713 = (4.5 + (3.0 * num(({ const Value t157708 = T5_72385; ({ const Value t157709[] = {Value((e_72390 + 30.0))}; invoke(t157708, NM(157), SITE(106324), t157709, uint32_t(1)); }); })))); Value t157714 = ({ Value t157710 = get(i_72384, NM(136), SITE(106325)); add(t157710, Value(e_72390)); }); f2750(K_72383, TX(8161), Value(t157711), Value(t157712), Value(t157713), t157714, get(T5_72385, NM(269), SITE(106326)), undefined, undefined); });
} }
return undefined;
}
// function 75569
Value w11768(const Call& c) { (void)c;   const Value K_72542 = c.fn->held_()[0]; const Value n3_72564 = c.fn->held_()[1]; const Value X_72565 = c.fn->held_()[2]; const Value z_72566 = c.fn->held_()[3]; const Value o_72567 = c.fn->held_()[4];   
return ({ const Value t158239 = K_72542; ({ const Value t158240[] = {n3_72564, X_72565, z_72566, o_72567}; invoke(t158239, NM(986), SITE(106669), t158240, uint32_t(4)); }); });
}
// function 75570
Value w11770(const Call& c) { (void)c;   const Value K_72542 = c.fn->held_()[0]; const Value i_72543 = c.fn->held_()[1];   
return ({ const Value t158243 = get(K_72542, NM(149), SITE(106671)); ({ const Value t158244[] = {get(i_72543, NM(78), SITE(106672))}; invoke(t158243, NM(42), SITE(106673), t158244, uint32_t(1)); }); });
}
// tea 75922
Value w11820(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72715 = c[0]; 
const Value t158677 = S37_72715; needObject(t158677); Value P15_72716 = get(t158677, NM(677), SITE(106929)); Value mat5_72717 = get(t158677, NM(269), SITE(106930)); Value K_72718 = get(t158677, NM(1029), SITE(106931));
(void)({ const Value t158678[] = {S37_72715, Value(0.0), Value(3.4), Value(2.15), ({ const Value t158679 = S37_72715; ({ const Value t158680[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158679, NM(959), SITE(106932), t158680, uint32_t(2)); }); })}; call(G.tarp_6725, undefined, t158678, uint32_t(5)); });
(void)({ const Value t158681[] = {S37_72715, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2461, undefined, t158681, uint32_t(4)); });
(void)({ const Value t158682 = P15_72716; ({ const Value t158683[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t158684[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_72717, undefined, t158684, uint32_t(1)); })}; invoke(t158682, NM(274), SITE(106933), t158683, uint32_t(2)); }); });
(void)({ const Value t158685 = S37_72715; ({ const Value t158686[] = {Value(function(w11821, "", 0, {P15_72716, S37_72715, K_72718}, 2))}; invoke(t158685, NM(1077), SITE(106934), t158686, uint32_t(1)); }); });
(void)f2820(S37_72715, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t158687 = S37_72715; ({ const Value t158688[] = {Value((-0.3)), Value(2.0)}; invoke(t158687, NM(1581), SITE(106935), t158688, uint32_t(2)); }); });
return undefined;
}
// function 75975
Value w11828(const Call& c) { (void)c;   const Value P15_72743 = c.fn->held_()[0]; const Value mat5_72744 = c.fn->held_()[1]; const Value S37_72742 = c.fn->held_()[2];   
(void)({ const Value t158760 = P15_72743; ({ const Value t158761[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t158762[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_72744, undefined, t158762, uint32_t(1)); }), Value(false)}; invoke(t158760, NM(112), SITE(106970), t158761, uint32_t(6)); }); });
{ double e_72746 = 0.0;
for (; (e_72746 < 8.0); (e_72746 = (e_72746 + 1.0))) {
{
double x_72747 = ((-1.45) + (e_72746 * 0.41)); Value q2_72748 = ({ Value t158765 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t158765, Jmod(num(({ double t158764 = e_72746; add(Value(t158764), get(S37_72742, NM(140), SITE(106971))); })), 3.0)); });
(void)({ const Value t158766 = P15_72743; ({ const Value t158767[] = {listed({listed({Value((x_72747 - 0.19)), Value(0.82)}), listed({Value((x_72747 - 0.05)), Value(0.92)}), listed({Value((x_72747 + 0.12)), Value(0.84)}), listed({Value((x_72747 + 0.2)), Value(0.92)}), listed({Value((x_72747 + 0.2)), Value(0.76)}), listed({Value((x_72747 + 0.12)), Value(0.8)}), listed({Value((x_72747 - 0.05)), Value(0.75)})}), ({ const Value t158768[] = {q2_72748}; call(mat5_72744, undefined, t158768, uint32_t(1)); })}; invoke(t158766, NM(274), SITE(106972), t158767, uint32_t(2)); }); });
}
} }
(void)f2819(S37_72742, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// S_wood 76168
Value w11847(const Call& c) { (void)c;     Value mat5_72800 = c[0]; 
return ({ const Value t158953[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_72800, undefined, t158953, uint32_t(1)); });
}
// function 76582
Value w11903(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_73117 = c.fn->held_()[0];  Value s2_73118 = c[0]; 
Value g_73119 = ({ const Value t159524[] = {s2_73118}; call(f3_73117, undefined, t159524, uint32_t(1)); });
(void)(G.FINE2_2504 = 0.0);
(void)({ const Value t159526 = ({ const Value t159525[] = {s2_73118}; call(f3_73117, undefined, t159525, uint32_t(1)); }); set(g_73119, NM(594), t159526, SITE(107341)); t159526; });
(void)(G.FINE2_2504 = 1.0);
return g_73119;
}
// reed 76589
Value w11912(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159542[] = {Value(5.0), G.reed2_2516}; call(G.set7_2500, undefined, t159542, uint32_t(2)); });
}
// heads 76603
Value w11922(const Call& c) { (void)c;     Value l_73125 = c[0]; 
return ({ const Value t159563 = ({ const Value t159561 = l_73125; ({ const Value t159562[] = {Value(function(w11923, "", 1, {}, 2))}; invoke(t159561, NM(16), SITE(107342), t159562, uint32_t(1)); }); }); ({ const Value t159564[] = {TX(2)}; invoke(t159563, NM(17), SITE(107343), t159564, uint32_t(1)); }); });
}
// fan 78944
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74221 = c[0]; Value x_74222 = c[1]; Value y_74223 = c[2]; Value r_74224 = c[3]; Value t162772 = c[4]; if (t162772.undef()) t162772 = Value(15.0); Value n3_74225 = t162772; 
Value l_74226 = Value(array());
{ double i_74227 = 0.0;
for (; ({ double t162774 = i_74227; (t162774 < (num(n3_74225) * 2.0)); }); (i_74227 = (i_74227 + 1.0))) {
{
double a2_74228 = ({ double t162776 = ({ double t162775 = i_74227; (t162775 / (num(n3_74225) * 2.0)); }); (t162776 * G.TAU41_2563); }); double q2_74229 = (truthy(double(i32(i_74227) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t162777[] = {s2_74221, Value(i_74227)}; call(G.hash_259, undefined, t162777, uint32_t(2)); })))));
(void)({ const Value t162778 = l_74226; ({ const Value t162779[] = {listed({add(x_74222, Value(((std::cos(a2_74228) * num(r_74224)) * q2_74229))), add(y_74223, Value((((std::sin(a2_74228) * num(r_74224)) * q2_74229) * 0.92)))})}; invoke(t162778, NM(2), SITE(109558), t162779, uint32_t(1)); }); });
}
} }
return l_74226;
}
// coneAt 78988
Value w12058(const Call& c) { (void)c;     Value d_74251 = c[0]; Value h4_74252 = c[1]; Value n3_74253 = c[2]; 
return Value(({ double t162823 = (num(h4_74252) * (less(d_74251, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_74251)))) : ({ double t162822 = std::exp(((-(num(d_74251) - 300.0)) / 1750.0)); (t162822 * (1.0 - (0.05 * num(n3_74253)))); }))); (t162823 - (num(h4_74252) * 0.05)); }));
}
// function 80302
Value w12131(const Call& c) { (void)c;   const Value q2_74850 = c.fn->held_()[0]; const Value K_74849 = c.fn->held_()[1];  Value X_74851 = c[0]; 
return (less(get(q2_74850, NM(138), SITE(110595)), Value(52.0), 0) ? ({ const Value t164611 = get(K_74849, NM(149), SITE(110590)); ({ const Value t164612[] = {X_74851}; invoke(t164611, NM(42), SITE(110591), t164612, uint32_t(1)); }); }) : ({ const Value t164613 = get(K_74849, NM(79), SITE(110592)); ({ const Value t164614[] = {X_74851, get(q2_74850, NM(138), SITE(110593))}; invoke(t164613, NM(54), SITE(110594), t164614, uint32_t(2)); }); }));
}
// X 81209
Value f12185(double a2_75247, Value K_75237, Value i_75238, Value d_75241) { 
return ({ const Value t165544 = K_75237; ({ const Value t165545[] = {({ Value t165546 = get(i_75238, NM(78), SITE(111161)); add(t165546, Value((num(d_75241) * a2_75247))); }), get(i_75238, NM(138), SITE(111162))}; invoke(t165544, NM(322), SITE(111163), t165545, uint32_t(2)); }); });
}
// viewstalls 81428
Value w12206(const Call& c) { Globals& G = *now_; (void)c;     Value K_75399 = c[0]; Value i_75400 = c[1]; Value T5_75401 = c[2]; 
const Value t166025 = T5_75401; needObject(t166025); Value r_75402 = get(t166025, NM(157), SITE(111441)); Value P15_75403 = ({ const Value t166026[] = {K_75399, T5_75401, ({ const Value t166027[] = {T5_75401}; call(G.flip_2609, undefined, t166027, uint32_t(1)); })}; call(G.P02_2606, undefined, t166026, uint32_t(3)); }); Value wood4_75404 = ({ const Value t166028 = T5_75401; ({ const Value t166029[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t166028, NM(269), SITE(111442), t166029, uint32_t(1)); }); });
{ double e_75405 = 0.0;
for (; (e_75405 < 4.0); (e_75405 = (e_75405 + 1.0))) {
{
double a2_75406 = ((-20.0) + (e_75405 * 7.0)); Value q2_75407 = ({ const Value t166031 = T5_75401; ({ const Value t166032[] = {({ Value t166034 = G.STRONG_2406; element(t166034, Jmod(num(({ double t166033 = (e_75405 * 2.0); add(Value(t166033), get(i_75400, NM(136), SITE(111443))); })), 9.0)); })}; invoke(t166031, NM(269), SITE(111444), t166032, uint32_t(1)); }); });
(void)({ const Value t166035 = P15_75403; ({ const Value t166036[] = {listed({listed({listed({Value(a2_75406), Value(0.0)}), listed({Value(a2_75406), Value(2.7)})}), listed({listed({Value((a2_75406 + 5.4)), Value(0.0)}), listed({Value((a2_75406 + 5.4)), Value(2.5)})})}), wood4_75404, Value(Jmax(1.1, (0.14 * num(get(T5_75401, NM(264), SITE(111445))))))}; invoke(t166035, NM(275), SITE(111446), t166036, uint32_t(3)); }); });
(void)({ const Value t166037 = P15_75403; ({ const Value t166038[] = {listed({listed({Value((a2_75406 - 0.5)), Value(2.6)}), listed({Value((a2_75406 - 0.1)), Value(3.1)}), listed({Value((a2_75406 + 5.6)), Value(2.9)}), listed({Value((a2_75406 + 6.0)), Value(2.4)})}), ({ const Value t166039 = T5_75401; ({ const Value t166040[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t166039, NM(269), SITE(111447), t166040, uint32_t(1)); }); })}; invoke(t166037, NM(274), SITE(111448), t166038, uint32_t(2)); }); });
{ double k_75408 = 0.0;
for (; (k_75408 < 5.0); (k_75408 = (k_75408 + 1.0))) {
(void)({ const Value t166042 = P15_75403; ({ const Value t166043[] = {Value(((a2_75406 + 0.3) + k_75408)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t166044 = T5_75401; ({ const Value t166045[] = {({ Value t166048 = G.STRONG_2406; element(t166048, Jmod(num(({ double t166047 = ({ double t166046 = e_75405; (t166046 + k_75408); }); add(Value(t166047), get(i_75400, NM(136), SITE(111449))); })), 9.0)); })}; invoke(t166044, NM(269), SITE(111450), t166045, uint32_t(1)); }); }), Value(less(get(T5_75401, NM(264), SITE(111451)), Value(4.0), 1))}; invoke(t166042, NM(112), SITE(111452), t166043, uint32_t(6)); }); });
} }
(void)({ const Value t166049 = P15_75403; ({ const Value t166050[] = {Value((a2_75406 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_75404}; invoke(t166049, NM(112), SITE(111453), t166050, uint32_t(5)); }); });
{ double k_75409 = 0.0;
for (; (k_75409 < 6.0); (k_75409 = (k_75409 + 1.0))) {
(void)({ const Value t166052 = P15_75403; ({ const Value t166053[] = {listed({listed({Value(((a2_75406 + 0.4) + (k_75409 * 0.8))), Value(0.9)}), listed({Value(((a2_75406 + 0.5) + (k_75409 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t166054[] = {Value(({ double t166055 = k_75409; (t166055 + (e_75405 * 7.0)); }))}; call(r_75402, undefined, t166054, uint32_t(1)); })))))}), listed({Value(((a2_75406 + 0.8) + (k_75409 * 0.8))), Value(0.9)})}), ({ const Value t166056 = T5_75401; ({ const Value t166057[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t166056, NM(269), SITE(111454), t166057, uint32_t(1)); }); }), Value(false)}; invoke(t166052, NM(274), SITE(111455), t166053, uint32_t(3)); }); });
} }
if (less(({ const Value t166058[] = {K_75399, ({ Value t166059 = get(i_75400, NM(136), SITE(111456)); add(t166059, Value(e_75405)); })}; call(G.day10_2398, undefined, t166058, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t166060 = K_75399; ({ const Value t166061[] = {({ Value t166062 = get(i_75400, NM(78), SITE(111457)); add(t166062, Value((num(get(P15_75403, NM(144), SITE(111458))) * (a2_75406 + 2.6)))); }), Value((num(get(i_75400, NM(138), SITE(111459))) - 0.8)), ({ Obj* t166063 = object(3); copyInto(t166063, ({ const Value t166064 = K_75399; ({ const Value t166065[] = {({ Value t166066 = get(i_75400, NM(136), SITE(111460)); add(t166066, Value(e_75405)); })}; invoke(t166064, NM(378), SITE(111461), t166065, uint32_t(1)); }); })); t166063->put(NM(143), (truthy(double(i32(e_75405) & i32(1.0))) ? TX(1063) : TX(70))); t166063->put(NM(144), Value((truthy(double(i32(e_75405) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t166063}; })}; invoke(t166060, NM(156), SITE(111462), t166061, uint32_t(3)); }); });
}
(void)({ q2_75407; undefined; });
}
} }
(void)({ const Value t166067 = P15_75403; ({ const Value t166068[] = {({ Arr* t166069 = array(3); t166069->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t166069->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t166069, ({ const Value t166070 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t166071[] = {Value(function(w12207, "", 1, {}, 2))}; invoke(t166070, NM(16), SITE(111463), t166071, uint32_t(1)); }); })); Value{t166069}; }), ({ const Value t166072 = T5_75401; ({ const Value t166073[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t166072, NM(269), SITE(111464), t166073, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75401, NM(264), SITE(111465))))))}; invoke(t166067, NM(275), SITE(111466), t166068, uint32_t(3)); }); });
(void)({ const Value t166074 = P15_75403; ({ const Value t166075[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t166076 = T5_75401; ({ const Value t166077[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t166076, NM(269), SITE(111467), t166077, uint32_t(1)); }); })}; invoke(t166074, NM(112), SITE(111468), t166075, uint32_t(5)); }); });
(void)({ const Value t166078 = P15_75403; ({ const Value t166079[] = {TX(8252), Value(21.5), Value(2.3), Value(0.9), ({ const Value t166080 = K_75399; ({ const Value t166081[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t166080, NM(262), SITE(111469), t166081, uint32_t(2)); }); })}; invoke(t166078, NM(39), SITE(111470), t166079, uint32_t(5)); }); });
(void)({ const Value t166082 = P15_75403; ({ const Value t166083[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_75404, Value(1.4)}; invoke(t166082, NM(275), SITE(111471), t166083, uint32_t(3)); }); });
if (less(({ const Value t166084[] = {K_75399, get(i_75400, NM(136), SITE(111472))}; call(G.day10_2398, undefined, t166084, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t166085 = K_75399; ({ const Value t166086[] = {({ Value t166087 = get(i_75400, NM(78), SITE(111473)); add(t166087, Value((num(get(P15_75403, NM(144), SITE(111474))) * 12.0))); }), Value((num(get(i_75400, NM(138), SITE(111475))) - 0.6)), ({ Obj* t166088 = object(3); copyInto(t166088, ({ const Value t166089 = K_75399; ({ const Value t166090[] = {add(get(i_75400, NM(136), SITE(111476)), Value(11.0))}; invoke(t166089, NM(378), SITE(111477), t166090, uint32_t(1)); }); })); t166088->put(NM(58), TX(718)); t166088->put(NM(144), get(P15_75403, NM(144), SITE(111478))); Value{t166088}; })}; invoke(t166085, NM(156), SITE(111479), t166086, uint32_t(3)); }); });
(void)({ const Value t166091 = K_75399; ({ const Value t166092[] = {({ Value t166093 = get(i_75400, NM(78), SITE(111480)); add(t166093, Value((num(get(P15_75403, NM(144), SITE(111481))) * 13.4))); }), Value((num(get(i_75400, NM(138), SITE(111482))) - 0.6)), ({ Obj* t166094 = object(2); copyInto(t166094, ({ const Value t166095 = K_75399; ({ const Value t166096[] = {add(get(i_75400, NM(136), SITE(111483)), Value(12.0))}; invoke(t166095, NM(378), SITE(111484), t166096, uint32_t(1)); }); })); t166094->put(NM(144), get(P15_75403, NM(144), SITE(111485))); Value{t166094}; })}; invoke(t166091, NM(156), SITE(111486), t166092, uint32_t(3)); }); });
}
}
return undefined;
}
// nightfood 81796
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value K_75673 = c[0]; Value i_75674 = c[1]; Value T5_75675 = c[2]; 
Value P15_75676 = ({ const Value t166941[] = {K_75673, i_75674, T5_75675}; call(G.PT2_2607, undefined, t166941, uint32_t(3)); }); const Value t166942 = K_75673; needObject(t166942); Value L3_75677 = get(t166942, NM(191), SITE(111967)); Value c2_75678 = get(t166942, NM(159), SITE(111968)); Value time_75679 = get(t166942, NM(153), SITE(111969)); double t_75681 = Jmod((Jmod(num(get(get(K_75673, NM(151), SITE(111970)), NM(152), SITE(111971))), 24.0) + 24.0), 24.0); Value eve6_75682 = ({ Value t166945 = ({ const Value t166943[] = {Value(t_75681), Value(16.8), Value(18.6)}; call(G.ease_258, undefined, t166943, uint32_t(3)); }); add(t166945, Value(((t_75681 < 6.0) ? (1.0 - num(({ const Value t166944[] = {Value(t_75681), Value(0.0), Value(1.4)}; call(G.ease_258, undefined, t166944, uint32_t(3)); }))) : 0.0))); });
{ double e_75686 = 0.0;
for (; (e_75686 < 9.0); (e_75686 = (e_75686 + 1.0))) {
{
double a2_75687 = ((-22.0) + (e_75686 * 5.0));
(void)({ const Value t166947 = P15_75676; ({ const Value t166948[] = {listed({listed({listed({Value((a2_75687 + 1.9)), Value(0.8)}), listed({Value((a2_75687 + 1.9)), Value(2.7)})})}), ({ const Value t166949 = T5_75675; ({ const Value t166950[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t166949, NM(269), SITE(111972), t166950, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75675, NM(264), SITE(111973))))))}; invoke(t166947, NM(275), SITE(111974), t166948, uint32_t(3)); }); });
(void)({ const Value t166951 = P15_75676; ({ const Value t166952[] = {listed({listed({Value((a2_75687 - 0.1)), Value(2.3)}), listed({Value((a2_75687 + 0.5)), Value(2.75)}), listed({Value((a2_75687 + 1.9)), Value(2.95)}), listed({Value((a2_75687 + 3.3)), Value(2.75)}), listed({Value((a2_75687 + 3.9)), Value(2.3)})}), ({ const Value t166953 = T5_75675; ({ const Value t166954[] = {({ Value t166955 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t166955, Jmod(e_75686, 4.0)); })}; invoke(t166953, NM(269), SITE(111975), t166954, uint32_t(1)); }); })}; invoke(t166951, NM(274), SITE(111976), t166952, uint32_t(2)); }); });
(void)({ const Value t166956 = P15_75676; ({ const Value t166957[] = {Value(a2_75687), Value(0.0), Value(3.8), Value(0.85), ({ const Value t166958 = T5_75675; ({ const Value t166959[] = {({ Value t166960 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t166960, Jmod(e_75686, 3.0)); })}; invoke(t166958, NM(269), SITE(111977), t166959, uint32_t(1)); }); })}; invoke(t166956, NM(112), SITE(111978), t166957, uint32_t(5)); }); });
if (less(eve6_75682, Value(0.3), 1)) {
{ double k_75688 = 0.0;
for (; (k_75688 < 8.0); (k_75688 = (k_75688 + 1.0))) {
(void)({ const Value t166962 = P15_75676; ({ const Value t166963[] = {Value(((a2_75687 + 0.3) + (k_75688 * 0.45))), Value(1.0), Value(0.16), ({ const Value t166964 = T5_75675; ({ const Value t166965[] = {({ Value t166967 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t166967, Jmod(({ double t166966 = e_75686; (t166966 + k_75688); }), 3.0)); })}; invoke(t166964, NM(269), SITE(111979), t166965, uint32_t(1)); }); }), Value(false)}; invoke(t166962, NM(261), SITE(111980), t166963, uint32_t(5)); }); });
} }
}
if (less(eve6_75682, Value(0.05), 1)) {
{
(void)({ const Value t166968 = P15_75676; ({ const Value t166969[] = {listed({listed({listed({Value((a2_75687 + 0.2)), Value(0.85)}), listed({Value((a2_75687 + 0.2)), Value(2.0)})})}), get(T5_75675, NM(49), SITE(111981)), Value(0.9)}; invoke(t166968, NM(275), SITE(111982), t166969, uint32_t(3)); }); });
(void)({ Value t166974 = add(add(get(i_75674, NM(78), SITE(111983)), Value(a2_75687)), Value(2.0)); Value t166975 = add(get(i_75674, NM(138), SITE(111984)), Value(0.5)); f12244(t166974, t166975, ({ Obj* t166970 = object(3); copyInto(t166970, ({ const Value t166971 = K_75673; ({ const Value t166972[] = {({ Value t166973 = get(i_75674, NM(136), SITE(111985)); add(t166973, Value(e_75686)); })}; invoke(t166971, NM(378), SITE(111986), t166972, uint32_t(1)); }); })); t166970->put(NM(144), Value((truthy(double(i32(e_75686) & i32(1.0))) ? 1.0 : (-1.0)))); t166970->put(NM(91), TX(7991)); Value{t166970}; }), c2_75678, P15_75676, K_75673); });
{ double q2_75689 = 0.0;
for (; (q2_75689 < 4.0); (q2_75689 = (q2_75689 + 1.0))) {
{
Value u_75690 = ({ double t166977 = q2_75689; f61(time_75679, 0.2, t166977, Value(4.0), Value((e_75686 * 0.13))); });
if ((Jmod(e_75686, 2.0) == 0.0)) {
(void)({ Value t166986 = ({ const Value t166978 = P15_75676; ({ const Value t166979[] = {add(Value((a2_75687 + 1.5)), u_75690)}; invoke(t166978, NM(113), SITE(111987), t166979, uint32_t(1)); }); }); Value t166987 = ({ const Value t166980 = P15_75676; ({ const Value t166981[] = {Value((1.2 + (4.6 * num(u_75690))))}; invoke(t166980, NM(270), SITE(111988), t166981, uint32_t(1)); }); }); double t166988 = ({ double t166982 = (0.3 + (1.3 * num(u_75690))); (t166982 * num(get(T5_75675, NM(264), SITE(111989)))); }); Value t166989 = ({ const Value t166983 = K_75673; ({ const Value t166984[] = {get(L3_75677, NM(302), SITE(111990)), G.WARM16_2602, Value((0.4 * num(get(L3_75677, NM(223), SITE(111991)))))}; invoke(t166983, NM(263), SITE(111992), t166984, uint32_t(3)); }); }); double t166990 = ({ double t166985 = (0.36 * num(eve6_75682)); (t166985 * (1.0 - num(u_75690))); }); f69(c2_75678, t166986, t166987, t166988, t166989, Value(t166990), Value(q2_75689)); });
}
}
} }
}
}
}
} }
{ double e_75691 = 0.0;
for (; (e_75691 < 8.0); (e_75691 = (e_75691 + 1.0))) {
if ((less(eve6_75682, Value(0.3), 1) || (e_75691 < 2.0))) {
(void)({ double t167001 = ({ double t166994 = ({ double t166992 = (num(get(i_75674, NM(78), SITE(111993))) - 20.0); (t166992 + (e_75691 * 5.6)); }); (t166994 + (1.6 * std::sin(({ double t166993 = (num(time_75679) * 0.15); (t166993 + (e_75691 * 2.0)); })))); }); double t167002 = (num(get(i_75674, NM(138), SITE(111994))) - 1.8); f12244(Value(t167001), Value(t167002), ({ Obj* t166995 = object(3); copyInto(t166995, ({ const Value t166996 = K_75673; ({ const Value t166997[] = {Value(({ double t166998 = Jmod(num(get(i_75674, NM(136), SITE(111995))), 50.0); (t166998 + e_75691); }))}; invoke(t166996, NM(378), SITE(111996), t166997, uint32_t(1)); }); })); t166995->put(NM(144), Value(((std::cos(({ double t166999 = (num(time_75679) * 0.15); (t166999 + (e_75691 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t166995->put(NM(141), (truthy(Jmod(e_75691, 3.0)) ? Value(({ double t167000 = (num(time_75679) * 2.4); (t167000 + e_75691); })) : ({ 0.0; undefined; }))); Value{t166995}; }), c2_75678, P15_75676, K_75673); });
}
} }
for (Walk t167003(listed({Value((-26.0)), Value(25.0)})); t167003.next();) { Value a2_75692 = t167003.now();
(void)({ Value t167006 = add(get(i_75674, NM(78), SITE(111997)), a2_75692); Value t167007 = get(i_75674, NM(138), SITE(111998)); double t167008 = double(i32(num(a2_75692)) & i32(7.0)); Value t167009 = get(T5_75675, NM(269), SITE(111999)); Value t167010 = ({ 0.0; undefined; }); f2750(K_75673, TX(2131), t167006, t167007, Value(10.0), Value(t167008), t167009, t167010, ({ const Value t167004 = P15_75676; ({ const Value t167005[] = {Value(0.0)}; invoke(t167004, NM(270), SITE(112000), t167005, uint32_t(1)); }); })); });
}
if (less(get(L3_75677, NM(223), SITE(112001)), Value(0.01), 1)) {
{
(void)({ const Value t167011[] = {K_75673, P15_75676, ({ const Value t167012 = global(NM(174), SITE(112002)); ({ const Value t167013[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12245, "", 2, {}, 2))}; invoke(t167012, NM(130), SITE(112003), t167013, uint32_t(2)); }); }), G.OIL_2605, eve6_75682, Value(2.4)}; call(G.lampRow_2548, undefined, t167011, uint32_t(6)); });
(void)({ const Value t167014[] = {K_75673, ({ const Value t167015 = P15_75676; ({ const Value t167016[] = {Value(0.0)}; invoke(t167015, NM(113), SITE(112004), t167016, uint32_t(1)); }); }), ({ const Value t167017 = P15_75676; ({ const Value t167018[] = {Value(2.0)}; invoke(t167017, NM(270), SITE(112005), t167018, uint32_t(1)); }); }), Value((25.0 * num(get(T5_75675, NM(264), SITE(112006))))), G.OIL_2605, Value(({ double t167019 = (0.3 * num(eve6_75682)); (t167019 * num(get(L3_75677, NM(223), SITE(112007)))); }))}; call(G.glow3_2493, undefined, t167014, uint32_t(6)); });
}
}
return undefined;
}
// woolstore 81867
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value K_75718 = c[0]; Value i_75719 = c[1]; Value T5_75720 = c[2]; 
Value P15_75721 = ({ const Value t167131[] = {K_75718, T5_75720, ({ const Value t167132[] = {T5_75720}; call(G.flip_2609, undefined, t167132, uint32_t(1)); })}; call(G.P02_2606, undefined, t167131, uint32_t(3)); }); const Value t167133 = T5_75720; needObject(t167133); Value r_75722 = get(t167133, NM(157), SITE(112073));
(void)({ const Value t167134 = P15_75721; ({ const Value t167135[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t167136 = T5_75720; ({ const Value t167137[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t167136, NM(269), SITE(112074), t167137, uint32_t(1)); }); })}; invoke(t167134, NM(112), SITE(112075), t167135, uint32_t(5)); }); });
(void)({ const Value t167138 = P15_75721; ({ const Value t167139[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t167140 = T5_75720; ({ const Value t167141[] = {({ Value t167143 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t167143, double(i32((num(({ const Value t167142[] = {Value(1.0)}; call(r_75722, undefined, t167142, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t167140, NM(269), SITE(112076), t167141, uint32_t(1)); }); })}; invoke(t167138, NM(274), SITE(112077), t167139, uint32_t(2)); }); });
(void)({ const Value t167144 = P15_75721; ({ const Value t167145[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t167146[] = {K_75718, Value(0.5)}; call(G.shade6_2608, undefined, t167146, uint32_t(2)); })}; invoke(t167144, NM(112), SITE(112078), t167145, uint32_t(5)); }); });
(void)({ const Value t167147 = P15_75721; ({ const Value t167148[] = {TX(8261), Value(0.0), Value(4.4), Value(1.1), ({ const Value t167149 = K_75718; ({ const Value t167150[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t167149, NM(262), SITE(112079), t167150, uint32_t(2)); }); })}; invoke(t167147, NM(39), SITE(112080), t167148, uint32_t(5)); }); });
(void)({ const Value t167151 = P15_75721; ({ const Value t167152[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t167153[] = {K_75718, Value(0.3)}; call(G.pane3_2491, undefined, t167153, uint32_t(2)); })}; invoke(t167151, NM(112), SITE(112081), t167152, uint32_t(5)); }); });
(void)({ const Value t167154 = P15_75721; ({ const Value t167155[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t167156[] = {K_75718, Value(0.6)}; call(G.pane3_2491, undefined, t167156, uint32_t(2)); })}; invoke(t167154, NM(112), SITE(112082), t167155, uint32_t(5)); }); });
{ double e_75723 = 0.0;
for (; (e_75723 < 7.0); (e_75723 = (e_75723 + 1.0))) {
(void)({ const Value t167158 = P15_75721; ({ const Value t167159[] = {listed({listed({Value(((-15.0) + (Jmod(e_75723, 4.0) * 1.4))), Value((double(i32(e_75723) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_75723, 4.0) * 1.4))), Value((1.0 + double(i32(e_75723) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_75723, 4.0) * 1.4))), Value((1.0 + double(i32(e_75723) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_75723, 4.0) * 1.4))), Value((1.0 + double(i32(e_75723) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_75723, 4.0) * 1.4))), Value((double(i32(e_75723) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t167160 = T5_75720; ({ const Value t167161[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t167160, NM(269), SITE(112083), t167161, uint32_t(1)); }); })}; invoke(t167158, NM(512), SITE(112084), t167159, uint32_t(2)); }); });
} }
(void)({ const Value t167162 = P15_75721; ({ const Value t167163[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t167164 = T5_75720; ({ const Value t167165[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t167164, NM(269), SITE(112085), t167165, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_75720, NM(264), SITE(112086))))))}; invoke(t167162, NM(275), SITE(112087), t167163, uint32_t(3)); }); });
(void)({ const Value t167166[] = {K_75718, ({ const Value t167167[] = {K_75718, get(i_75719, NM(136), SITE(112088))}; call(G.day10_2398, undefined, t167167, uint32_t(2)); }), Value(function(w12250, "", 0, {K_75718, i_75719, P15_75721}, 2))}; call(G.show_2400, undefined, t167166, uint32_t(3)); });
return undefined;
}
// greens 83551
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76150 = c[0]; 
const Value t167999 = S37_76150; needObject(t167999); Value P15_76151 = get(t167999, NM(677), SITE(112596)); Value mat5_76152 = get(t167999, NM(269), SITE(112597)); Value K_76153 = get(t167999, NM(1029), SITE(112598));
(void)({ const Value t168000 = P15_76151; ({ const Value t168001[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t168002[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_76152, undefined, t168002, uint32_t(1)); })}; invoke(t168000, NM(274), SITE(112599), t168001, uint32_t(2)); }); });
(void)({ const Value t168003 = S37_76150; ({ const Value t168004[] = {Value(function(w12364, "", 0, {S37_76150, K_76153}, 2))}; invoke(t168003, NM(1077), SITE(112600), t168004, uint32_t(1)); }); });
(void)({ const Value t168005[] = {S37_76150, listed({Value((-0.4))})}; call(G.buyers2_2675, undefined, t168005, uint32_t(2)); });
return undefined;
}
// function 83678
Value w12382(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76205 = c.fn->held_()[0]; const Value K_76207 = c.fn->held_()[1]; const Value S37_76204 = c.fn->held_()[2]; const Value cane2_76208 = c.fn->held_()[3]; const Value mat5_76206 = c.fn->held_()[4];   
{ double e_76209 = 0.0;
for (; (e_76209 < 3.0); (e_76209 = (e_76209 + 1.0))) {
{
double x_76210 = ((-1.7) + (e_76209 * 1.4));
(void)({ const Value t168219 = P15_76205; ({ const Value t168220[] = {listed({listed({Value((x_76210 - 0.6)), Value(0.0)}), listed({Value((x_76210 - 0.56)), Value(0.42)}), listed({Value((x_76210 - 0.28)), Value(0.72)}), listed({Value((x_76210 + 0.28)), Value(0.72)}), listed({Value((x_76210 + 0.56)), Value(0.42)}), listed({Value((x_76210 + 0.6)), Value(0.0)})}), ({ const Value t168221 = K_76207; ({ const Value t168222[] = {({ const Value t168223 = get(K_76207, NM(191), SITE(112718)); ({ const Value t168224[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t168223, NM(296), SITE(112719), t168224, uint32_t(1)); }); }), Value(0.3)}; invoke(t168221, NM(262), SITE(112720), t168222, uint32_t(2)); }); })}; invoke(t168219, NM(274), SITE(112721), t168220, uint32_t(2)); }); });
(void)({ const Value t168225 = K_76207; ({ const Value t168226[] = {TX(1132), Value((num(add(get(S37_76204, NM(113), SITE(112722)), Value(x_76210))) - 0.1)), get(S37_76204, NM(138), SITE(112723)), made(SHAPE(1800), {Value((truthy(double(i32(e_76209) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t168227 = (num(get(K_76207, NM(153), SITE(112724))) * 1.6); (t168227 + (e_76209 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t168229 = listed({TX(8117), TX(56), TX(8282)}); element(t168229, Jmod(num(({ double t168228 = e_76209; add(Value(t168228), get(S37_76204, NM(140), SITE(112725))); })), 3.0)); })})}; invoke(t168225, NM(986), SITE(112726), t168226, uint32_t(4)); }); });
(void)({ const Value t168230 = P15_76205; ({ const Value t168231[] = {({ const Value t168234 = ({ const Value t168232 = global(NM(174), SITE(112727)); ({ const Value t168233[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12383, "", 2, {Value(x_76210)}, 2))}; invoke(t168232, NM(130), SITE(112728), t168233, uint32_t(2)); }); }); ({ const Value t168235[] = {listed({listed({listed({Value((x_76210 - 0.58)), Value(0.3)}), listed({Value((x_76210 + 0.58)), Value(0.3)})})})}; invoke(t168234, NM(412), SITE(112729), t168235, uint32_t(1)); }); }), cane2_76208, Value(1.0)}; invoke(t168230, NM(275), SITE(112730), t168231, uint32_t(3)); }); });
}
} }
(void)({ const Value t168236 = P15_76205; ({ const Value t168237[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t168238[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_76206, undefined, t168238, uint32_t(1)); })}; invoke(t168236, NM(112), SITE(112731), t168237, uint32_t(5)); }); });
(void)({ const Value t168239[] = {K_76207, add(get(S37_76204, NM(113), SITE(112732)), Value(2.7)), add(get(S37_76204, NM(138), SITE(112733)), Value(0.2)), Value(double(i32(num(get(S37_76204, NM(140), SITE(112734)))) & i32(4095.0))), made(SHAPE(1343), {Value((-1.0)), TX(969)})}; call(G.farmer_2541, undefined, t168239, uint32_t(5)); });
return undefined;
}
// bridgefishers 86527
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K_77489 = c[0]; Value q2_77490 = c[1]; Value T5_77491 = c[2]; 
{ double j_77492 = 0.0;
for (; (j_77492 < 3.0); (j_77492 = (j_77492 + 1.0))) {
{
double a2_77493 = ((-3.0) + (j_77492 * 3.0)); Value P15_77494 = ({ const Value t171682[] = {K_77489, T5_77491}; call(G.small6_2738, undefined, t171682, uint32_t(2)); });
(void)({ const Value t171683 = K_77489; ({ const Value t171684[] = {add(get(q2_77490, NM(78), SITE(114750)), Value(a2_77493)), get(q2_77490, NM(138), SITE(114751)), ({ Obj* t171685 = object(4); copyInto(t171685, ({ const Value t171686 = K_77489; ({ const Value t171687[] = {({ Value t171688 = get(q2_77490, NM(140), SITE(114752)); add(t171688, Value(j_77492)); })}; invoke(t171686, NM(378), SITE(114753), t171687, uint32_t(1)); }); })); t171685->put(NM(103), Value((truthy(double(i32(j_77492) & i32(1.0))) ? 2.0 : 1.0))); t171685->put(NM(104), TX(8156)); t171685->put(NM(143), ((j_77492 == 1.0) ? TX(969) : TX(70))); Value{t171685}; })}; invoke(t171683, NM(156), SITE(114754), t171684, uint32_t(3)); }); });
double Y_77495 = ((j_77492 == 1.0) ? (-0.4) : 0.0); Value tip2_77496 = listed({({ const Value t171689 = P15_77494; ({ const Value t171690[] = {Value((a2_77493 + 1.5))}; invoke(t171689, NM(113), SITE(114755), t171690, uint32_t(1)); }); }), ({ const Value t171691 = P15_77494; ({ const Value t171692[] = {Value((2.9 + Y_77495))}; invoke(t171691, NM(270), SITE(114756), t171692, uint32_t(1)); }); })}); Value far7_77497 = listed({({ const Value t171693 = K_77489; ({ const Value t171694[] = {add(add(get(q2_77490, NM(78), SITE(114757)), Value(a2_77493)), Value(3.4)), Value(104.0)}; invoke(t171693, NM(322), SITE(114758), t171694, uint32_t(2)); }); }), ({ const Value t171695 = K_77489; ({ const Value t171696[] = {Value(0.0), Value(104.0)}; invoke(t171695, NM(323), SITE(114759), t171696, uint32_t(2)); }); })});
(void)({ const Value t171697 = P15_77494; ({ const Value t171698[] = {listed({listed({listed({Value((a2_77493 + 0.22)), Value((1.0 + Y_77495))}), listed({Value((a2_77493 + 1.5)), Value((2.9 + Y_77495))})})}), ({ const Value t171699 = K_77489; ({ const Value t171700[] = {get(K_77489, NM(49), SITE(114760)), Value(0.8)}; invoke(t171699, NM(262), SITE(114761), t171700, uint32_t(2)); }); }), Value(0.9)}; invoke(t171697, NM(275), SITE(114762), t171698, uint32_t(3)); }); });
(void)({ Value t171704 = get(K_77489, NM(159), SITE(114765)); ({ const Value t171703 = ({ const Value t171701 = K_77489; ({ const Value t171702[] = {get(K_77489, NM(49), SITE(114763)), Value(0.45)}; invoke(t171701, NM(262), SITE(114764), t171702, uint32_t(2)); }); }); set(t171704, NM(178), t171703, SITE(114766)); t171703; }); });
(void)({ const double t171705 = 0.6; set(get(K_77489, NM(159), SITE(114767)), NM(182), Value(t171705), SITE(114768)); t171705; });
(void)({ const Value t171706 = get(K_77489, NM(159), SITE(114769)); invoke(t171706, NM(179), SITE(114770), nullptr, uint32_t(0)); });
(void)({ const Value t171707 = get(K_77489, NM(159), SITE(114771)); ({ Arr* t171708 = array(1); spread(t171708, tip2_77496); const Value t171708r = invoke(t171707, NM(186), SITE(114772), t171708->a, uint32_t(t171708->n)); keep(t171708); t171708r; }); });
(void)({ const Value t171709 = get(K_77489, NM(159), SITE(114773)); ({ Arr* t171710 = array(3); t171710->push(({ Value t171712 = element(tip2_77496, 0.0); add(t171712, Value((({ Value t171711 = element(far7_77497, 0.0); (num(t171711) - num(element(tip2_77496, 0.0))); }) * 0.7))); })); t171710->push(element(tip2_77496, 1.0)); spread(t171710, far7_77497); const Value t171710r = invoke(t171709, NM(242), SITE(114774), t171710->a, uint32_t(t171710->n)); keep(t171710); t171710r; }); });
(void)({ const Value t171713 = get(K_77489, NM(159), SITE(114775)); invoke(t171713, NM(183), SITE(114776), nullptr, uint32_t(0)); });
(void)({ const Value t171714 = P15_77494; ({ const Value t171715[] = {Value((a2_77493 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t171716 = T5_77491; ({ const Value t171717[] = {({ Value t171719 = G.SHADE_2733; element(t171719, Jmod(num(({ double t171718 = j_77492; add(Value(t171718), get(q2_77490, NM(140), SITE(114777))); })), 6.0)); })}; invoke(t171716, NM(181), SITE(114778), t171717, uint32_t(1)); }); })}; invoke(t171714, NM(112), SITE(114779), t171715, uint32_t(5)); }); });
}
} }
return undefined;
}
// heron 86606
Value w12623(const Call& c) { (void)c;     Value K_77546 = c[0]; Value q2_77547 = c[1]; Value T5_77548 = c[2]; 
(void)({ const Value t171868 = K_77546; ({ const Value t171869[] = {TX(8487), get(q2_77547, NM(78), SITE(114882)), get(q2_77547, NM(138), SITE(114883)), made(SHAPE(1683), {Value((less(({ const Value t171870 = T5_77548; ({ const Value t171871[] = {Value(1.0)}; invoke(t171870, NM(157), SITE(114884), t171871, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t171872 = T5_77548; ({ const Value t171873[] = {Value(2.0)}; invoke(t171872, NM(157), SITE(114885), t171873, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8488) : TX(8489))})}; invoke(t171868, NM(986), SITE(114886), t171869, uint32_t(4)); }); });
return undefined;
}
// shade 87107
Value w12666(const Call& c) { (void)c;      
return undefined;
}
// grid 87272
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value K_77843 = c[0]; Value P15_77844 = c[1]; Value a2_77845 = c[2]; Value y_77846 = c[3]; Value w_77847 = c[4]; Value h4_77848 = c[5]; Value n3_77849 = c[6]; Value fl_77850 = c[7]; Value col_77851 = c[8]; Value s2_77852 = c[9]; Value t172763 = c[10]; if (t172763.undef()) t172763 = Value(0.68); Value u_77853 = t172763; Value t172764 = c[11]; if (t172764.undef()) t172764 = Value(0.56); Value v_77854 = t172764; 
Value g_77855 = Value(object()); const Value t172765 = K_77843; needObject(t172765); Value L3_77856 = get(t172765, NM(191), SITE(115512)); Value c2_77857 = get(t172765, NM(159), SITE(115513));
{ double e_77858 = 0.0;
for (; less(Value(e_77858), fl_77850, 0); (e_77858 = (e_77858 + 1.0))) {
{ double k_77859 = 0.0;
for (; less(Value(k_77859), n3_77849, 0); (k_77859 = (k_77859 + 1.0))) {
(void)({ const Value t172772 = ({ const Value t172769 = g_77855; const Value t172770 = Value(std::floor((num(({ const Value t172771[] = {s2_77852, Value(e_77858), Value(k_77859)}; call(G.hash_259, undefined, t172771, uint32_t(3)); })) * 6.0))); Value t172768 = element(t172769, t172770); if (!truthy(t172768)) { t172768 = Value(array()); put(t172769, t172770, t172768); } t172768; }); ({ const Value t172773[] = {listed({add(a2_77845, Value(((({ double t172774 = k_77859; (t172774 + ((1.0 - num(u_77853)) / 2.0)); }) * num(w_77847)) / num(n3_77849)))), add(y_77846, Value((((e_77858 + 0.24) * num(h4_77848)) / num(fl_77850))))})}; invoke(t172772, NM(2), SITE(115514), t172773, uint32_t(1)); }); });
} }
} }
for (Keys t172775(g_77855); t172775.next();) { Value key7_77860 = t172775.now();
{
(void)({ const Value t172776 = c2_77857; invoke(t172776, NM(179), SITE(115515), nullptr, uint32_t(0)); });
for (Walk t172777(element(g_77855, key7_77860)); t172777.next();) { const Value t172778 = listOf(t172777.now()); Value x_77861 = element(t172778, 0.0); Value b_77862 = element(t172778, 1.0);
(void)({ const Value t172779 = c2_77857; ({ const Value t172780[] = {({ const Value t172781 = P15_77844; ({ const Value t172782[] = {x_77861}; invoke(t172781, NM(113), SITE(115516), t172782, uint32_t(1)); }); }), ({ const Value t172783 = P15_77844; ({ const Value t172784[] = {add(b_77862, Value(((num(h4_77848) / num(fl_77850)) * num(v_77854))))}; invoke(t172783, NM(270), SITE(115517), t172784, uint32_t(1)); }); }), Value(({ double t172785 = ((num(w_77847) / num(n3_77849)) * num(u_77853)); (t172785 * num(get(P15_77844, NM(264), SITE(115518)))); })), Value(({ double t172786 = ((num(h4_77848) / num(fl_77850)) * num(v_77854)); (t172786 * num(get(P15_77844, NM(264), SITE(115519)))); }))}; invoke(t172779, NM(244), SITE(115520), t172780, uint32_t(4)); }); });
}
(void)({ const Value t172797 = ({ const Value t172787 = K_77843; ({ const Value t172788[] = {({ const Value t172789 = K_77843; ({ const Value t172790[] = {({ const Value t172791 = K_77843; ({ const Value t172792[] = {({ const Value t172793 = L3_77856; ({ const Value t172794[] = {col_77851}; invoke(t172793, NM(296), SITE(115521), t172794, uint32_t(1)); }); }), get(L3_77856, NM(302), SITE(115522)), Value((0.16 + (0.05 * num(key7_77860))))}; invoke(t172791, NM(263), SITE(115523), t172792, uint32_t(3)); }); }), ((Jmod(num(key7_77860), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM18_2794), Value((0.9 * num(({ const Value t172795 = L3_77856; ({ const Value t172796[] = {Value(((num(key7_77860) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_77860))))}; invoke(t172795, NM(298), SITE(115524), t172796, uint32_t(2)); }); }))))}; invoke(t172789, NM(263), SITE(115525), t172790, uint32_t(3)); }); })}; invoke(t172787, NM(262), SITE(115526), t172788, uint32_t(1)); }); }); set(c2_77857, NM(27), t172797, SITE(115527)); t172797; });
(void)({ const Value t172798 = c2_77857; invoke(t172798, NM(181), SITE(115528), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// swamp 87343
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value X_77927 = c[0]; Value z_77928 = c[1]; Value base10_77929 = c[2]; Value k_77930 = c[3]; Value sd_77931 = c[4]; 
double up6_77932 = Jmax(0.0, (num(base10_77929) - 5.5)); Value q2_77933 = ({ const Value t172895[] = {sd_77931, add(Value(1440.0), k_77930), Value((num(X_77927) / ((num(z_77928) * 0.3) + 60.0)))}; call(G.noise_260, undefined, t172895, uint32_t(3)); });
return Value((less(z_77928, Value(57.0), 0) ? ((G.SWAMP_2822 + up6_77932) + 0.65) : ((less(z_77928, Value(70.0), 0) && less(({ const Value t172899[] = {sd_77931, X_77927}; call(G.slough_2826, undefined, t172899, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2822 + up6_77932) - 0.5) : ({ double t172898 = (({ double t172897 = G.SWAMP_2822; (t172897 + (up6_77932 * num(({ const Value t172896[] = {z_77928, Value(700.0), Value(90.0)}; call(G.ease_258, undefined, t172896, uint32_t(3)); })))); }) + 0.74); (t172898 + (0.4 * num(q2_77933))); }))));
}
// teatro 88127
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value K_78138 = c[0]; Value i_78139 = c[1]; Value T5_78140 = c[2]; 
Value P15_78141 = ({ const Value t173483[] = {K_78138, i_78139, T5_78140}; call(G.PT3_2802, undefined, t173483, uint32_t(3)); }); Value mat5_78142 = ({ const Value t173484[] = {K_78138}; call(G.near6_2489, undefined, t173484, uint32_t(1)); }); const Value t173485 = K_78138; needObject(t173485); Value L3_78143 = get(t173485, NM(191), SITE(115879)); Value q2_78144 = ({ Value t173489 = listed({({ const Value t173486[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_78142, undefined, t173486, uint32_t(1)); }), ({ const Value t173487[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_78142, undefined, t173487, uint32_t(1)); }), ({ const Value t173488[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_78142, undefined, t173488, uint32_t(1)); })}); element(t173489, Jmod(num(get(i_78139, NM(136), SITE(115880))), 3.0)); }); Value pale2_78145 = ({ const Value t173490[] = {G.CREAM5_2800}; call(mat5_78142, undefined, t173490, uint32_t(1)); }); Value on13_78146 = ({ const Value t173491[] = {get(L3_78143, NM(223), SITE(115881)), Value(0.02), Value(0.4)}; call(G.ease_258, undefined, t173491, uint32_t(3)); });
(void)({ const Value t173492 = P15_78141; ({ const Value t173493[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_78144}; invoke(t173492, NM(112), SITE(115882), t173493, uint32_t(5)); }); });
(void)({ const Value t173494 = P15_78141; ({ const Value t173495[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_78144}; invoke(t173494, NM(274), SITE(115883), t173495, uint32_t(2)); }); });
{ double e_78147 = 0.0;
for (; (e_78147 < 5.0); (e_78147 = (e_78147 + 1.0))) {
(void)({ const Value t173497 = P15_78141; ({ const Value t173498[] = {Value(((-11.4) + (e_78147 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_78145, Value(false)}; invoke(t173497, NM(112), SITE(115884), t173498, uint32_t(6)); }); });
} }
{ double e_78148 = 0.0;
for (; (e_78148 < 5.0); (e_78148 = (e_78148 + 1.0))) {
(void)({ const Value t173500 = P15_78141; ({ const Value t173501[] = {Value((4.6 + (e_78148 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_78145, Value(false)}; invoke(t173500, NM(112), SITE(115885), t173501, uint32_t(6)); }); });
} }
(void)({ const Value t173502 = P15_78141; ({ const Value t173503[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t173504 = K_78138; ({ const Value t173505[] = {({ const Value t173506 = K_78138; ({ const Value t173507[] = {({ const Value t173508 = L3_78143; ({ const Value t173509[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t173508, NM(296), SITE(115886), t173509, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_78143, NM(223), SITE(115887)))))}; invoke(t173506, NM(263), SITE(115888), t173507, uint32_t(3)); }); })}; invoke(t173504, NM(262), SITE(115889), t173505, uint32_t(1)); }); })}; invoke(t173502, NM(112), SITE(115890), t173503, uint32_t(5)); }); });
(void)({ const Value t173510 = P15_78141; ({ const Value t173511[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t173512[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_78142, undefined, t173512, uint32_t(1)); })}; invoke(t173510, NM(112), SITE(115891), t173511, uint32_t(5)); }); });
(void)({ const Value t173513 = P15_78141; ({ const Value t173514[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t173515 = K_78138; ({ const Value t173516[] = {({ const Value t173517 = K_78138; ({ const Value t173518[] = {({ const Value t173519 = L3_78143; ({ const Value t173520[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t173519, NM(296), SITE(115892), t173520, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_78146}; invoke(t173517, NM(263), SITE(115893), t173518, uint32_t(3)); }); })}; invoke(t173515, NM(262), SITE(115894), t173516, uint32_t(1)); }); })}; invoke(t173513, NM(274), SITE(115895), t173514, uint32_t(2)); }); });
(void)({ const Value t173521 = P15_78141; ({ const Value t173522[] = {({ Value t173523 = listed({TX(8530), TX(8531), TX(8532)}); element(t173523, Jmod(num(get(i_78139, NM(136), SITE(115896))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t173524[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_78142, undefined, t173524, uint32_t(1)); })}; invoke(t173521, NM(39), SITE(115897), t173522, uint32_t(5)); }); });
(void)({ const Value t173525 = P15_78141; ({ const Value t173526[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t173527[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_78142, undefined, t173527, uint32_t(1)); })}; invoke(t173525, NM(112), SITE(115898), t173526, uint32_t(5)); }); });
(void)({ const Value t173530 = ({ const Value t173528 = TX(8533); ({ const Value t173529[] = {TX(2)}; invoke(t173528, NM(20), SITE(115899), t173529, uint32_t(1)); }); }); ({ const Value t173531[] = {Value(function(w12725, "", 2, {K_78138, P15_78141}, 2))}; invoke(t173530, NM(21), SITE(115900), t173531, uint32_t(1)); }); });
(void)({ const Value t173532[] = {K_78138, P15_78141, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2487, NM(937), SITE(115901)), Value(1.4)}; call(G.tube4_2494, undefined, t173532, uint32_t(5)); });
(void)({ const Value t173533[] = {K_78138, P15_78141, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2487, NM(1571), SITE(115902)), Value(1.3)}; call(G.tube4_2494, undefined, t173533, uint32_t(5)); });
if (less(get(L3_78143, NM(223), SITE(115903)), Value(0.01), 1)) {
{
(void)({ const Value t173534[] = {K_78138, ({ const Value t173535 = P15_78141; ({ const Value t173536[] = {Value(0.0)}; invoke(t173535, NM(113), SITE(115904), t173536, uint32_t(1)); }); }), ({ const Value t173537 = P15_78141; ({ const Value t173538[] = {Value(12.0)}; invoke(t173537, NM(270), SITE(115905), t173538, uint32_t(1)); }); }), Value((13.0 * num(get(P15_78141, NM(264), SITE(115906))))), get(G.NEON3_2487, NM(849), SITE(115907)), Value((0.3 * num(get(L3_78143, NM(223), SITE(115908)))))}; call(G.glow3_2493, undefined, t173534, uint32_t(6)); });
(void)({ const Value t173539[] = {K_78138, P15_78141, ({ const Value t173540 = global(NM(174), SITE(115909)); ({ const Value t173541[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12726, "", 2, {}, 2))}; invoke(t173540, NM(130), SITE(115910), t173541, uint32_t(2)); }); }), G.WARM18_2794, Value(1.0), Value(0.8)}; call(G.lampRow_2548, undefined, t173539, uint32_t(6)); });
}
}
{ double e_78153 = 0.0;
for (; (e_78153 < 4.0); (e_78153 = (e_78153 + 1.0))) {
(void)({ const Value t173543[] = {K_78138, P15_78141, Value(({ double t173544 = (num(get(i_78139, NM(78), SITE(115911))) - 7.0); (t173544 + (e_78153 * 1.1)); })), Value(59.4), ({ Obj* t173545 = object(2); copyInto(t173545, ({ const Value t173546 = K_78138; ({ const Value t173547[] = {({ Value t173548 = get(i_78139, NM(136), SITE(115912)); add(t173548, Value(e_78153)); })}; invoke(t173546, NM(378), SITE(115913), t173547, uint32_t(1)); }); })); t173545->put(NM(144), Value(1.0)); Value{t173545}; })}; call(G.folkAt_2808, undefined, t173543, uint32_t(5)); });
} }
return undefined;
}
// garrison 89262
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value K_78948 = c[0]; Value q2_78949 = c[1]; Value T5_78950 = c[2]; 
double dir_78951 = (less(({ const Value t176161 = T5_78950; ({ const Value t176162[] = {Value(1.0)}; invoke(t176161, NM(157), SITE(117300), t176162, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176164 = listOf(({ const Value t176163[] = {K_78948, T5_78950, Value(0.9), Value(34.0)}; call(G.pace3_2844, undefined, t176163, uint32_t(4)); })); Value u_78952 = element(t176164, 0.0); Value a2_78953 = element(t176164, 1.0);
(void)({ const Value t176165[] = {K_78948, a2_78953, Value(function(w12838, "", 0, {q2_78949, Value(dir_78951), u_78952, K_78948, T5_78950}, 2))}; call(G.faded2_2845, undefined, t176165, uint32_t(3)); });
return undefined;
}
// day15 89743
Value w12887(const Call& c) { (void)c;     Value e_79165 = c[0]; 
return Value(less(get(e_79165, NM(223), SITE(117620)), Value(0.6), 0));
}
// function 90281
Value w12928(const Call& c) { (void)c;     Value e_79241 = c[0]; 
return Value((less(get(e_79241, NM(358), SITE(117662)), Value(110.0), 1) && less(get(e_79241, NM(358), SITE(117663)), Value(300.0), 0)));
}
// box 91133
Value w13002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79458 = c[0]; Value y_79459 = c[1]; Value w_79460 = c[2]; Value h4_79461 = c[3]; Value v_79462 = c[4]; Value t177101 = c[5]; if (t177101.undef()) t177101 = Value(0.34); Value s2_79463 = t177101; 
const Value t177102 = self; needObject(t177102); Value c2_79464 = get(t177102, NM(159), SITE(117939));
if (truthy(v_79462)) {
{
(void)({ const Value t177107 = (!truthy(({ const Value t177105 = global(NM(174), SITE(117941)); ({ const Value t177106[] = {v_79462}; invoke(t177105, NM(1501), SITE(117942), t177106, uint32_t(1)); }); })) ? v_79462 : ({ const Value t177103 = self; ({ const Value t177104[] = {v_79462}; invoke(t177103, NM(595), SITE(117940), t177104, uint32_t(1)); }); })); set(c2_79464, NM(27), t177107, SITE(117943)); t177107; });
(void)({ const Value t177108 = c2_79464; ({ const Value t177109[] = {x_79458, y_79459, w_79460, h4_79461}; invoke(t177108, NM(46), SITE(117944), t177109, uint32_t(4)); }); });
}
}
if (truthy(s2_79463)) {
{
(void)({ const Value t177110 = self; ({ const Value t177111[] = {(equal(s2_79463, Value(true)) ? Value(0.34) : s2_79463)}; invoke(t177110, NM(268), SITE(117945), t177111, uint32_t(1)); }); });
(void)({ const Value t177112 = c2_79464; ({ const Value t177113[] = {x_79458, y_79459, w_79460, h4_79461}; invoke(t177112, NM(388), SITE(117946), t177113, uint32_t(4)); }); });
}
}
return undefined;
}
// function 91311
Value w13017(const Call& c) { (void)c;   const double s2_79552 = num(c.fn->held_()[0]);  Value p_79555 = c[0]; 
return ((s2_79552 < 0.0) ? ({ const Value t177285 = p_79555; ({ const Value t177286[] = {Value(function(w13018, "", 2, {}, 2))}; invoke(t177285, NM(16), SITE(118037), t177286, uint32_t(1)); }); }) : p_79555);
}
// tank 91453
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79659 = c[0]; Value w_79660 = c[1]; Value h4_79661 = c[2]; Value sd_79662 = c[3]; 
double n3_79663 = (2.0 + Jmod(num(sd_79662), 2.0)); double W9_79664 = (num(w_79660) / n3_79663);
{ double i_79665 = 0.0;
for (; (i_79665 < n3_79663); (i_79665 = (i_79665 + 1.0))) {
{
double x_79666 = ({ double t177462 = ((-num(w_79660)) / 2.0); (t177462 + (W9_79664 * (i_79665 + 0.5))); }); double H6_79667 = (num(h4_79661) * (0.7 + (0.3 * num(({ const Value t177463[] = {sd_79662, Value(i_79665)}; call(G.hash_259, undefined, t177463, uint32_t(2)); }))))); Value q2_79668 = ({ Value t177464 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t177464, Jmod(num(add(sd_79662, Value(i_79665))), 3.0)); }); double R4_79669 = (W9_79664 * 0.44);
(void)({ const Value t177465 = B13_79659; ({ const Value t177466[] = {listed({listed({Value((x_79666 - R4_79669)), Value(0.0)}), listed({Value((x_79666 - R4_79669)), Value((H6_79667 - (R4_79669 * 0.5)))}), listed({Value((x_79666 - R4_79669)), Value(H6_79667), Value(x_79666), Value(H6_79667)}), listed({Value((x_79666 + R4_79669)), Value(H6_79667), Value((x_79666 + R4_79669)), Value((H6_79667 - (R4_79669 * 0.5)))}), listed({Value((x_79666 + R4_79669)), Value(0.0)})}), q2_79668}; invoke(t177465, NM(274), SITE(118110), t177466, uint32_t(2)); }); });
(void)({ const Value t177467 = B13_79659; ({ const Value t177468[] = {Value((x_79666 - R4_79669)), Value(0.0), Value((2.0 * R4_79669)), Value((H6_79667 - (R4_79669 * 0.3))), Value(0.4)}; invoke(t177467, NM(15), SITE(118111), t177468, uint32_t(5)); }); });
{ double y_79670 = (H6_79667 * 0.2);
for (; (y_79670 < (H6_79667 * 0.9)); (void)(y_79670 = (y_79670 + (H6_79667 * 0.22)))) {
(void)({ const Value t177470 = B13_79659; ({ const Value t177471[] = {listed({listed({Value((x_79666 - R4_79669)), Value(y_79670)}), listed({Value((x_79666 + R4_79669)), Value(y_79670)})}), null, Value(0.0), Value(0.5)}; invoke(t177470, NM(49), SITE(118112), t177471, uint32_t(4)); }); });
} }
(void)({ const Value t177472 = B13_79659; ({ const Value t177473[] = {listed({listed({Value(((x_79666 + R4_79669) + 0.6)), Value(0.0)}), listed({Value(((x_79666 + R4_79669) + 0.6)), Value((H6_79667 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t177472, NM(49), SITE(118113), t177473, uint32_t(3)); }); });
(void)({ const Value t177474 = B13_79659; ({ const Value t177475[] = {Value((x_79666 - (R4_79669 * 0.7))), Value((H6_79667 * 0.52)), Value((R4_79669 * 1.4)), Value((H6_79667 * 0.07)), (truthy(Jmod(num(sd_79662), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t177474, NM(112), SITE(118114), t177475, uint32_t(6)); }); });
}
} }
(void)({ const Value t177476 = B13_79659; ({ const Value t177477[] = {listed({listed({Value(((-num(w_79660)) / 2.0)), Value((num(h4_79661) * 0.3))}), listed({Value((num(w_79660) / 2.0)), Value((num(h4_79661) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t177476, NM(49), SITE(118115), t177477, uint32_t(3)); }); });
return undefined;
}
// old 91809
Value w13072(const Call& c) { (void)c;     Value r_79919 = c[0]; 
return Value((9.6 + (5.4 * num(r_79919))));
}
// slide 91873
Value w13083(const Call& c) { (void)c;     Value B13_79954 = c[0]; 
(void)({ const Value t178090 = B13_79954; ({ const Value t178091[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t178090, NM(49), SITE(118351), t178091, uint32_t(3)); }); });
(void)({ const Value t178092 = B13_79954; ({ const Value t178093[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t178092, NM(49), SITE(118352), t178093, uint32_t(3)); }); });
{ double y_79955 = 0.4;
for (; (y_79955 < 3.4); (void)(y_79955 = (y_79955 + 0.36))) {
(void)({ const Value t178095 = B13_79954; ({ const Value t178096[] = {listed({listed({Value((-2.0)), Value(y_79955)}), listed({Value((-1.2)), Value(y_79955)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t178095, NM(49), SITE(118353), t178096, uint32_t(3)); }); });
} }
(void)({ const Value t178097 = B13_79954; ({ const Value t178098[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t178097, NM(112), SITE(118354), t178098, uint32_t(5)); }); });
(void)({ const Value t178099 = B13_79954; ({ const Value t178100[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t178099, NM(274), SITE(118355), t178100, uint32_t(2)); }); });
(void)({ const Value t178101 = B13_79954; ({ const Value t178102[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t178101, NM(49), SITE(118356), t178102, uint32_t(3)); }); });
(void)({ const Value t178103 = B13_79954; ({ const Value t178104[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t178103, NM(49), SITE(118357), t178104, uint32_t(3)); }); });
return undefined;
}
// vine 95770
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K_80829 = c[0]; Value P15_80830 = c[1]; Value x_80831 = c[2]; Value y_80832 = c[3]; Value l_80833 = c[4]; Value sd_80834 = c[5]; Value mat5_80835 = c[6]; 
const Value t180215 = K_80829; needObject(t180215); Value c2_80836 = get(t180215, NM(159), SITE(119676));
(void)({ const Value t180218 = ({ const Value t180216[] = {({ Value t180217 = G.LEAF4_3121; element(t180217, Jmod(num(sd_80834), 3.0)); })}; call(mat5_80835, undefined, t180216, uint32_t(1)); }); set(c2_80836, NM(27), t180218, SITE(119677)); t180218; });
(void)({ const Value t180219 = c2_80836; invoke(t180219, NM(179), SITE(119678), nullptr, uint32_t(0)); });
{ double e_80837 = 0.0;
for (; ({ double t180221 = e_80837; (t180221 < (num(l_80833) / 0.24)); }); (e_80837 = (e_80837 + 1.0))) {
{
Value u_80838 = add(x_80831, Value((0.12 * std::sin(num(add(Value((e_80837 * 1.3)), sd_80834)))))); double v_80839 = (num(y_80832) - (e_80837 * 0.24)); double r_80840 = (0.15 - (0.02 * double(i32(e_80837) & i32(1.0))));
(void)({ const Value t180222 = c2_80836; ({ const Value t180223[] = {({ Value t180226 = ({ const Value t180224 = P15_80830; ({ const Value t180225[] = {u_80838}; invoke(t180224, NM(113), SITE(119679), t180225, uint32_t(1)); }); }); add(t180226, Value((r_80840 * num(get(P15_80830, NM(264), SITE(119680)))))); }), ({ const Value t180227 = P15_80830; ({ const Value t180228[] = {Value(v_80839)}; invoke(t180227, NM(270), SITE(119681), t180228, uint32_t(1)); }); })}; invoke(t180222, NM(186), SITE(119682), t180223, uint32_t(2)); }); });
(void)({ const Value t180229 = c2_80836; ({ const Value t180230[] = {({ const Value t180231 = P15_80830; ({ const Value t180232[] = {u_80838}; invoke(t180231, NM(113), SITE(119683), t180232, uint32_t(1)); }); }), ({ const Value t180233 = P15_80830; ({ const Value t180234[] = {Value(v_80839)}; invoke(t180233, NM(270), SITE(119684), t180234, uint32_t(1)); }); }), Value((r_80840 * num(get(P15_80830, NM(264), SITE(119685))))), Value(0.0), Value(G.TAU52_3113)}; invoke(t180229, NM(195), SITE(119686), t180230, uint32_t(5)); }); });
}
} }
(void)({ const Value t180235 = c2_80836; invoke(t180235, NM(181), SITE(119687), nullptr, uint32_t(0)); });
return undefined;
}
// function 97230
Value w13420(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_81498 = c.fn->held_()[0];  Value X_81499 = c[0]; Value z_81500 = c[1]; Value base10_81501 = c[2]; Value k_81502 = c[3]; Value sd_81503 = c[4]; Value w_81504 = c[5]; 
Value h4_81505 = ({ const Value t182020[] = {X_81499, z_81500, base10_81501, k_81502, sd_81503}; call(f3_81498, undefined, t182020, uint32_t(5)); });
if (!truthy(w_81504)) {
return h4_81505;
}
Value q2_81506 = (less(z_81500, Value(2400.0), 0) ? ({ const Value t182021[] = {w_81504, X_81499, ((equal(k_81502, Value(706.0)) || equal(k_81502, Value(711.0))) ? Value((63.7 - num(z_81500))) : z_81500)}; call(G.levelled_2935, undefined, t182021, uint32_t(3)); }) : Value(0.0));
if (less(q2_81506, Value(0.0), 1)) {
(void)(h4_81505 = ({ const Value t182022[] = {h4_81505, Value((num(base10_81501) - 0.35)), q2_81506}; call(G.mix3_256, undefined, t182022, uint32_t(3)); }));
}
Value m3_81507 = ({ const Value t182023[] = {w_81504, X_81499}; call(G.massifAt_2936, undefined, t182023, uint32_t(2)); });
if (less(m3_81507, Value(0.0), 1)) {
{
Value t_81508 = ({ const Value t182024[] = {w_81504, X_81499}; call(G.underAt_2923, undefined, t182024, uint32_t(2)); }); double d_81509 = (truthy(t_81508) ? ({ double t182025 = (num(X_81499) - num(get(t_81508, NM(78), SITE(120736)))); Jmin(t182025, (num(get(t_81508, NM(76), SITE(120737))) - num(X_81499))); }) : ((-1400.0) * (1.0 - num(m3_81507)))); double u_81510 = ((d_81509 + ({ double t182027 = (num(z_81500) - 34.0); (t182027 * (0.7 + (0.5 * num(({ const Value t182026[] = {sd_81503, Value(1810.0), add(Value((num(X_81499) / 700.0)), z_81500)}; call(G.noise_260, undefined, t182026, uint32_t(3)); }))))); })) - 14.0);
if ((u_81510 > 0.0)) {
(void)(h4_81505 = Value(({ Value t182033 = h4_81505; Jmax(num(t182033), num(add(base10_81501, Value(({ double t182032 = (num(({ const Value t182028[] = {m3_81507, Value(0.0), Value(0.4)}; call(G.ease_258, undefined, t182028, uint32_t(3)); })) * Jmin((u_81510 * 0.82), (240.0 + (Jmin(num(z_81500), 1800.0) * 0.42)))); (t182032 * ({ double t182031 = (0.8 + (0.3 * num(({ const Value t182029[] = {sd_81503, add(k_81502, Value(1820.0)), Value((num(X_81499) / ((num(z_81500) * 0.2) + 60.0)))}; call(G.noise_260, undefined, t182029, uint32_t(3)); })))); (t182031 + (0.08 * num(({ const Value t182030[] = {sd_81503, add(k_81502, Value(1821.0)), Value((num(X_81499) / ((num(z_81500) * 0.05) + 14.0)))}; call(G.noise_260, undefined, t182030, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_81505;
}
// function 97514
Value w13454(const Call& c) { Globals& G = *now_; (void)c;   const Value g_81570 = c.fn->held_()[0]; const Value w_81571 = c.fn->held_()[1];  Value d_81572 = c[0]; 
return ({ const Value t182087[] = {g_81570, w_81571, Value(({ Value t182090 = ({ const Value t182088[] = {d_81572, Value(312.0), Value(350.0)}; call(G.ease_258, undefined, t182088, uint32_t(3)); }); Jmax(num(t182090), (1.0 - num(({ const Value t182089[] = {d_81572, Value(78.0), Value(116.0)}; call(G.ease_258, undefined, t182089, uint32_t(3)); })))); }))}; call(G.rgb7_3219, undefined, t182087, uint32_t(3)); });
}
// down2 97530
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value K_81573 = c[0]; Value P15_81574 = c[1]; Value t_81575 = c[2]; Value a2_81576 = c[3]; Value top3_81577 = c[4]; Value h4_81578 = c[5]; Value col_81579 = c[6]; Value t182091 = c[7]; if (t182091.undef()) t182091 = Value(700.0); Value w_81580 = t182091; Value t182092 = c[8]; if (t182092.undef()) t182092 = Value(1.08); Value pitch_81581 = t182092; 
if (((num(h4_81578) * num(get(P15_81574, NM(264), SITE(120761)))) < 3.0)) {
return undefined;
}
const Value t182093 = K_81573; needObject(t182093); Value c2_81582 = get(t182093, NM(159), SITE(120762));
(void)({ const Value t182095 = ({ const Value t182094[] = {Value((num(h4_81578) * num(get(P15_81574, NM(264), SITE(120763))))), w_81580}; call(G.JF_3214, undefined, t182094, uint32_t(2)); }); set(c2_81582, NM(26), t182095, SITE(120764)); t182095; });
(void)({ const Value t182096 = TX(11); set(c2_81582, NM(31), t182096, SITE(120765)); t182096; });
(void)({ const Value t182097 = col_81579; set(c2_81582, NM(27), t182097, SITE(120766)); t182097; });
double y_81583 = (num(top3_81577) - (num(h4_81578) * 0.86));
for (Walk t182098(t_81575); t182098.next();) { Value q2_81584 = t182098.now();
{
if (equal(q2_81584, TX(8730))) {
{
(void)({ const Value t182099 = c2_81582; ({ const Value t182100[] = {Value(({ Value t182104 = ({ const Value t182101 = P15_81574; ({ const Value t182102[] = {a2_81576}; invoke(t182101, NM(113), SITE(120767), t182102, uint32_t(1)); }); }); (num(t182104) - ({ double t182103 = (0.05 * num(h4_81578)); (t182103 * num(get(P15_81574, NM(264), SITE(120768)))); })); })), ({ const Value t182105 = P15_81574; ({ const Value t182106[] = {Value(({ double t182107 = y_81583; (t182107 + (num(h4_81578) * 0.78)); }))}; invoke(t182105, NM(270), SITE(120769), t182106, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t182108 = (0.1 * num(h4_81578)); (t182108 * num(get(P15_81574, NM(264), SITE(120770)))); }))), Value(({ double t182109 = (num(h4_81578) * 0.8); (t182109 * num(get(P15_81574, NM(264), SITE(120771)))); }))}; invoke(t182099, NM(46), SITE(120772), t182100, uint32_t(4)); }); });
}
} else {
{
double s2_81585 = (truthy(({ const Value t182110 = G.SMALL4_3222; ({ const Value t182111[] = {q2_81584}; invoke(t182110, NM(305), SITE(120773), t182111, uint32_t(1)); }); })) ? (0.1 * num(h4_81578)) : 0.0);
(void)({ const Value t182112 = c2_81582; ({ const Value t182113[] = {q2_81584, ({ const Value t182114 = P15_81574; ({ const Value t182115[] = {add(a2_81576, Value(s2_81585))}; invoke(t182114, NM(113), SITE(120774), t182115, uint32_t(1)); }); }), ({ const Value t182116 = P15_81574; ({ const Value t182117[] = {Value((y_81583 + s2_81585))}; invoke(t182116, NM(270), SITE(120775), t182117, uint32_t(1)); }); })}; invoke(t182112, NM(33), SITE(120776), t182113, uint32_t(3)); }); });
}
}
(void)(y_81583 = ({ double t182118 = y_81583; (t182118 - (num(h4_81578) * num(pitch_81581))); }));
}
}
(void)({ const Value t182119 = TX(13); set(c2_81582, NM(31), t182119, SITE(120777)); t182119; });
return undefined;
}
// torii 97665
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value K_81712 = c[0]; Value P15_81713 = c[1]; Value x_81714 = c[2]; Value h4_81715 = c[3]; Value t182369 = c[4]; if (t182369.undef()) t182369 = G.VERM_3209; Value q2_81716 = t182369; Value t182370 = c[5]; if (t182370.undef()) t182370 = Value(object()); Value o_81717 = t182370; 
Value f3_81718 = ({ const Value t182372 = get(o_81717, NM(181), SITE(120914)); truthy(t182372) ? t182372 : ({ const Value t182371[] = {K_81712}; call(G.near6_2489, undefined, t182371, uint32_t(1)); }); }); Value col_81719 = ({ const Value t182373[] = {q2_81716}; call(f3_81718, undefined, t182373, uint32_t(1)); }); Value dk_81720 = ({ const Value t182374[] = {((equal(get(o_81717, NM(208), SITE(120916)), Value(1.0)) || !truthy(get(o_81717, NM(208), SITE(120917)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_81717, NM(208), SITE(120915)))}; call(f3_81718, undefined, t182374, uint32_t(1)); }); double s2_81721 = (num(h4_81715) * 0.36); double w_81722 = (num(h4_81715) * 0.042); double W9_81723 = (num(h4_81715) * 0.66); double y_81724 = (num(h4_81715) * 0.9); Value P210_81725 = P15_81713;

(void)({ const Value t182375 = P15_81713; ({ const Value t182376[] = {Value(({ double t182377 = (num(x_81714) - s2_81721); (t182377 - (num(h4_81715) * 0.1)); })), Value((num(h4_81715) * 0.7)), Value(((s2_81721 + (num(h4_81715) * 0.1)) * 2.0)), Value((num(h4_81715) * 0.056)), col_81719}; invoke(t182375, NM(112), SITE(120918), t182376, uint32_t(5)); }); });
(void)f13473((-1.0), P210_81725, x_81714, s2_81721, w_81722, y_81724, col_81719);
(void)f13473(1.0, P210_81725, x_81714, s2_81721, w_81722, y_81724, col_81719);
(void)({ const Value t182378 = P15_81713; ({ const Value t182379[] = {Value((num(x_81714) - (num(h4_81715) * 0.03))), Value((num(h4_81715) * 0.75)), Value((num(h4_81715) * 0.06)), Value((num(h4_81715) * 0.14)), col_81719}; invoke(t182378, NM(112), SITE(120919), t182379, uint32_t(5)); }); });
(void)({ const Value t182380 = P15_81713; ({ const Value t182381[] = {Value((num(x_81714) - (W9_81723 * 0.9))), Value((num(h4_81715) * 0.88)), Value((W9_81723 * 1.8)), Value((num(h4_81715) * 0.046)), col_81719}; invoke(t182380, NM(112), SITE(120920), t182381, uint32_t(5)); }); });
(void)({ const Value t182382 = P15_81713; ({ const Value t182383[] = {listed({listed({Value((num(x_81714) - W9_81723)), Value(({ double t182384 = (num(h4_81715) * 0.965); (t182384 + (num(h4_81715) * 0.03)); }))}), listed({Value((num(x_81714) - (W9_81723 * 0.5))), Value((num(h4_81715) * 0.925)), x_81714, Value((num(h4_81715) * 0.925))}), listed({add(x_81714, Value((W9_81723 * 0.5))), Value((num(h4_81715) * 0.925)), add(x_81714, Value(W9_81723)), Value(({ double t182385 = (num(h4_81715) * 0.965); (t182385 + (num(h4_81715) * 0.03)); }))}), listed({add(x_81714, Value((W9_81723 * 1.02))), Value(({ double t182386 = (num(h4_81715) * 1.02); (t182386 + (num(h4_81715) * 0.02)); }))}), listed({add(x_81714, Value((W9_81723 * 0.5))), Value((num(h4_81715) * 0.985)), x_81714, Value((num(h4_81715) * 0.985))}), listed({Value((num(x_81714) - (W9_81723 * 0.5))), Value((num(h4_81715) * 0.985)), Value((num(x_81714) - (W9_81723 * 1.02))), Value(({ double t182387 = (num(h4_81715) * 1.02); (t182387 + (num(h4_81715) * 0.02)); }))})}), (truthy(get(o_81717, NM(933), SITE(120921))) ? col_81719 : dk_81720)}; invoke(t182382, NM(512), SITE(120922), t182383, uint32_t(2)); }); });
if (!truthy(get(o_81717, NM(933), SITE(120923)))) {
for (Walk t182388(listed({Value((-1.0)), Value(1.0)})); t182388.next();) { Value d_81728 = t182388.now();
(void)({ const Value t182389 = P15_81713; ({ const Value t182390[] = {Value((num(add(x_81714, Value((num(d_81728) * s2_81721)))) - (w_81722 * 1.15))), Value(0.0), Value((w_81722 * 2.3)), Value((num(h4_81715) * 0.075)), dk_81720}; invoke(t182389, NM(112), SITE(120924), t182390, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t182391 = get(o_81717, NM(65), SITE(120925)); !truthy(t182391) ? t182391 : Value(((num(h4_81715) * num(get(P15_81713, NM(264), SITE(120926)))) > 34.0)); }))) {
{
(void)({ const Value t182392 = P15_81713; ({ const Value t182393[] = {Value((num(x_81714) - (num(h4_81715) * 0.055))), Value((num(h4_81715) * 0.745)), Value((num(h4_81715) * 0.11)), Value((num(h4_81715) * 0.15)), ({ const Value t182394[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_81718, undefined, t182394, uint32_t(1)); })}; invoke(t182392, NM(112), SITE(120927), t182393, uint32_t(5)); }); });
(void)({ const Value t182395[] = {K_81712, P15_81713, get(o_81717, NM(65), SITE(120928)), x_81714, Value((num(h4_81715) * 0.89)), Value((num(h4_81715) * 0.065)), ({ const Value t182396 = K_81712; ({ const Value t182397[] = {({ const Value t182398 = get(K_81712, NM(191), SITE(120929)); ({ const Value t182399[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t182398, NM(296), SITE(120930), t182399, uint32_t(1)); }); })}; invoke(t182396, NM(262), SITE(120931), t182397, uint32_t(1)); }); })}; call(G.down2_3223, undefined, t182395, uint32_t(7)); });
}
}
if (truthy(get(o_81717, NM(1689), SITE(120932)))) {
(void)({ const Value t182400[] = {K_81712, P15_81713, Value((num(x_81714) - s2_81721)), add(x_81714, Value(s2_81721)), Value((num(h4_81715) * 0.7)), Value((num(h4_81715) * 0.06))}; call(G.rope_3236, undefined, t182400, uint32_t(6)); });
}
return undefined;
}
// cherrypicnic 102426
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value K_83689 = c[0]; Value q2_83690 = c[1]; Value T5_83691 = c[2]; 
Value P15_83692 = ({ const Value t187308[] = {K_83689, T5_83691}; call(G.at8_3370, undefined, t187308, uint32_t(2)); }); Value f3_83693 = ({ const Value t187309[] = {K_83689}; call(G.near6_2489, undefined, t187309, uint32_t(1)); });
(void)({ const Value t187310[] = {K_83689, P15_83692, Value((-1.4)), Value(7.0), TX(2396), ({ const Value t187311[] = {get(q2_83690, NM(140), SITE(123516)), Value(6.0)}; call(G.mod2_3278, undefined, t187311, uint32_t(2)); })}; call(G.grow2_3265, undefined, t187310, uint32_t(6)); });
(void)({ const Value t187312[] = {K_83689, P15_83692, Value(4.6), Value(6.0), TX(2396), ({ const Value t187313[] = {add(get(q2_83690, NM(140), SITE(123517)), Value(1.0)), Value(6.0)}; call(G.mod2_3278, undefined, t187313, uint32_t(2)); })}; call(G.grow2_3265, undefined, t187312, uint32_t(6)); });
(void)({ const Value t187314 = P15_83692; ({ const Value t187315[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t187316[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_83693, undefined, t187316, uint32_t(1)); })}; invoke(t187314, NM(274), SITE(123518), t187315, uint32_t(2)); }); });
{ double e_83694 = 0.0;
for (; (e_83694 < 5.0); (e_83694 = (e_83694 + 1.0))) {
(void)({ const Value t187318[] = {K_83689, Value(({ double t187319 = (num(get(q2_83690, NM(78), SITE(123519))) - 2.5); (t187319 + (e_83694 * 1.25)); })), Value((num(get(q2_83690, NM(138), SITE(123520))) - 0.25)), ({ Obj* t187320 = object(3); copyInto(t187320, ({ const Value t187321 = K_83689; ({ const Value t187322[] = {({ Value t187323 = get(q2_83690, NM(140), SITE(123521)); add(t187323, Value((e_83694 * 13.0))); })}; invoke(t187321, NM(378), SITE(123522), t187322, uint32_t(1)); }); })); t187320->put(NM(143), ({ Value t187326 = listed({TX(723), TX(8676), TX(8676), TX(723), TX(8676)}); element(t187326, ({ const Value t187324[] = {({ double t187325 = e_83694; add(Value(t187325), get(q2_83690, NM(140), SITE(123523))); }), Value(5.0)}; call(G.mod2_3278, undefined, t187324, uint32_t(2)); })); })); t187320->put(NM(144), Value((((e_83694 > 2.0) || (e_83694 == 1.0)) ? (-1.0) : 1.0))); Value{t187320}; })}; call(G.onFloor_3369, undefined, t187318, uint32_t(4)); });
} }
(void)({ const Value t187327 = P15_83692; ({ const Value t187328[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t187329[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_83693, undefined, t187329, uint32_t(1)); })}; invoke(t187327, NM(112), SITE(123524), t187328, uint32_t(5)); }); });
(void)({ const Value t187330 = P15_83692; ({ const Value t187331[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t187332[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_83693, undefined, t187332, uint32_t(1)); })}; invoke(t187330, NM(112), SITE(123525), t187331, uint32_t(5)); }); });
return undefined;
}
// tetrapods 102507
Value w13788(const Call& c) { Globals& G = *now_; (void)c;     Value K_83755 = c[0]; Value q2_83756 = c[1]; Value T5_83757 = c[2]; 
if (less(({ const Value t187466 = get(K_83755, NM(79), SITE(123606)); ({ const Value t187467[] = {get(q2_83756, NM(78), SITE(123607)), Value(92.0)}; invoke(t187466, NM(54), SITE(123608), t187467, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_83758 = ({ const Value t187468[] = {K_83755, T5_83757}; call(G.at8_3370, undefined, t187468, uint32_t(2)); }); Value f3_83759 = ({ const Value t187469[] = {K_83755}; call(G.near6_2489, undefined, t187469, uint32_t(1)); });
{ double e_83760 = 0.0;
for (; (e_83760 < 13.0); (e_83760 = (e_83760 + 1.0))) {
(void)({ const Value t187471[] = {P15_83758, Value(((-8.0) + (e_83760 * 1.35))), Value((0.3 + (0.7 * double(i32(e_83760) & i32(1.0))))), ({ const Value t187472[] = {({ const Value t187473[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t187474[] = {get(q2_83756, NM(140), SITE(123609)), Value(e_83760)}; call(G.hash_259, undefined, t187474, uint32_t(2)); })}; call(G.rgb7_3219, undefined, t187473, uint32_t(3)); })}; call(f3_83759, undefined, t187472, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3352, undefined, t187471, uint32_t(5)); });
} }
return undefined;
}
// logs 102601
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value K_83826 = c[0]; Value q2_83827 = c[1]; Value T5_83828 = c[2]; 
Value P15_83829 = ({ const Value t187668[] = {K_83826, T5_83828}; call(G.at8_3370, undefined, t187668, uint32_t(2)); }); Value f3_83830 = ({ const Value t187669[] = {K_83826}; call(G.near6_2489, undefined, t187669, uint32_t(1)); });
(void)({ const Value t187670 = T5_83828; ({ const Value t187671[] = {get(T5_83828, NM(7), SITE(123698)), get(T5_83828, NM(8), SITE(123699)), Value(2.4)}; invoke(t187670, NM(340), SITE(123700), t187671, uint32_t(3)); }); });
{ double y_83831 = 0.0;
for (; (y_83831 < 3.0); (y_83831 = (y_83831 + 1.0))) {
{ double e_83832 = 0.0;
for (; ({ double t187674 = e_83832; (t187674 < (5.0 - y_83831)); }); (e_83832 = (e_83832 + 1.0))) {
(void)({ const Value t187675 = P15_83829; ({ const Value t187676[] = {Value(({ double t187677 = ((-1.8) + (e_83832 * 0.82)); (t187677 + (y_83831 * 0.41)); })), Value((0.4 + (y_83831 * 0.7))), Value(0.4), ({ const Value t187678[] = {({ const Value t187679[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t187680[] = {get(q2_83827, NM(140), SITE(123701)), Value(e_83832), Value(y_83831)}; call(G.hash_259, undefined, t187680, uint32_t(3)); })}; call(G.rgb7_3219, undefined, t187679, uint32_t(3)); })}; call(f3_83830, undefined, t187678, uint32_t(1)); })}; invoke(t187675, NM(261), SITE(123702), t187676, uint32_t(4)); }); });
} }
} }
(void)({ const Value t187681 = P15_83829; ({ const Value t187682[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t187683[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_83830, undefined, t187683, uint32_t(1)); }), Value(1.8)}; invoke(t187681, NM(275), SITE(123703), t187682, uint32_t(3)); }); });
return undefined;
}
// city3 103193
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value X_84096 = c[0]; Value z_84097 = c[1]; Value base10_84098 = c[2]; Value k_84099 = c[3]; Value sd_84100 = c[4]; 
return Value(({ double t188281 = (num(base10_84098) - 0.5); (t188281 + (less(z_84097, Value(9000.0), 1) ? (260.0 * num(({ const Value t188280[] = {sd_84100, add(k_84099, Value(100.0)), X_84096, Value((num(z_84097) * 0.3))}; call(G.ribs2_3421, undefined, t188280, uint32_t(4)); }))) : 0.0)); }));
}
// hills3 103211
Value w13864(const Call& c) { Globals& G = *now_; (void)c;     Value X_84119 = c[0]; Value z_84120 = c[1]; Value base10_84121 = c[2]; Value k_84122 = c[3]; Value sd_84123 = c[4]; Value w_84124 = c[5]; 
Value n3_84125 = ({ const Value t188304[] = {sd_84123, k_84122, X_84119, Value(((num(z_84120) * 0.4) + 180.0)), Value(((num(z_84120) * 0.15) + 60.0)), Value(((num(z_84120) * 0.05) + 20.0))}; call(G.N34_3419, undefined, t188304, uint32_t(6)); }); double off3_84126 = Jmax(0.0, (num(z_84120) - 42.0)); Value r_84127 = ({ const Value t188305[] = {sd_84123, add(k_84122, Value(100.0)), X_84119, Value(((num(z_84120) * 0.24) + 190.0))}; call(G.ribs2_3421, undefined, t188305, uint32_t(4)); }); Value view10_84128 = ({ const Value t188306[] = {w_84124, X_84119}; call(G.open6_3427, undefined, t188306, uint32_t(2)); }); double side7_84129 = ({ Value t188309 = ({ const Value t188307[] = {({ const Value t188308[] = {sd_84123, Value(610.0), Value((num(X_84119) / 900.0))}; call(G.noise_260, undefined, t188308, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_258, undefined, t188307, uint32_t(3)); }); (num(t188309) * (1.0 - (0.95 * num(view10_84128)))); });
if (less(z_84120, Value(60.0), 0)) {
return add(base10_84121, Value(((off3_84126 * 0.06) * side7_84129)));
}
return ({ Value t188313 = ({ Value t188312 = add(base10_84121, Value((((side7_84129 * Jmin(off3_84126, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_84127)))))); add(t188312, Value(({ double t188311 = (less(z_84120, Value(420.0), 1) ? ({ double t188310 = (60.0 + ((Jmin(num(z_84120), 6000.0) * 0.052) * num(r_84127))); (t188310 + (less(z_84120, Value(8000.0), 1) ? (500.0 * num(r_84127)) : 0.0)); }) : 0.0); (t188311 * (1.0 - (0.9 * num(view10_84128)))); }))); }); add(t188313, Value(((Jmin(off3_84126, 300.0) * 0.04) * num(n3_84125)))); });
}
// grow 103949
Value w13898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_84222 = c[0]; 
while (less(get(self, NM(145), SITE(124077)), n3_84222, 2)) {
{
if (({ Value t188436 = ({ Value t188435 = get(self, NM(142), SITE(124078)); add(t188435, get(self, NM(145), SITE(124079))); }); less(t188436, lengthOf(get(self, NM(113), SITE(124080)), SITE(124081)), 3); })) {
(void)({ const Value t188437 = self; ({ const Value t188438[] = {Value(0.0), Value((G.BLOCK2_3449 * 4.0))}; invoke(t188437, NM(445), SITE(124082), t188438, uint32_t(2)); }); });
}
Value i_84223 = ({ Value t188439 = get(self, NM(142), SITE(124083)); add(t188439, get(self, NM(145), SITE(124084))); }); Value s2_84224 = ({ Value t188441 = get(self, NM(128), SITE(124085)); add(t188441, Value(({ Value t188440 = get(self, NM(145), SITE(124086)); (num(t188440) * G.STEP9_3448); }))); }); Value a0_84225 = ({ Value t188442 = get(self, NM(1421), SITE(124087)); element(t188442, (num(i_84223) - 1.0)); }); Value want_84226 = ({ const Value t188443 = self; ({ const Value t188444[] = {s2_84224}; invoke(t188443, NM(3158), SITE(124088), t188444, uint32_t(1)); }); }); Value was_84227 = ({ const Value t188445 = self; ({ const Value t188446[] = {Value((num(s2_84224) - G.STEP9_3448))}; invoke(t188445, NM(3158), SITE(124089), t188446, uint32_t(1)); }); }); Value k1_84228 = ({ const Value t188447[] = {({ Value t188448 = get(self, NM(1029), SITE(124090)); element(t188448, (num(i_84223) - 1.0)); }), a0_84225, want_84226, was_84227}; call(G.turn3_3454, undefined, t188447, uint32_t(4)); }); Value a2_84229 = add(a0_84225, Value((num(k1_84228) * G.STEP9_3448)));
(void)({ const Value t188449 = k1_84228; put(get(self, NM(1029), SITE(124091)), i_84223, t188449); t188449; });
(void)({ const Value t188450 = a2_84229; put(get(self, NM(1421), SITE(124092)), i_84223, t188450); t188450; });
(void)({ Value t188455 = get(self, NM(113), SITE(124094)); ({ const Value t188454 = ({ Value t188453 = ({ Value t188451 = get(self, NM(113), SITE(124093)); element(t188451, (num(i_84223) - 1.0)); }); add(t188453, Value(({ double t188452 = std::sin((num(add(a2_84229, a0_84225)) / 2.0)); (t188452 * G.STEP9_3448); }))); }); put(t188455, i_84223, t188454); t188454; }); });
(void)({ Value t188460 = get(self, NM(667), SITE(124096)); ({ const double t188459 = ({ Value t188458 = ({ Value t188456 = get(self, NM(667), SITE(124095)); element(t188456, (num(i_84223) - 1.0)); }); (num(t188458) - ({ double t188457 = std::cos((num(add(a2_84229, a0_84225)) / 2.0)); (t188457 * G.STEP9_3448); })); }); put(t188460, i_84223, Value(t188459)); t188459; }); });
({ const Value t188461 = self; const Value t188463 = get(t188461, NM(145), SITE(124097)); const double t188464 = (num(t188463) + 1.0); set(t188461, NM(145), Value(t188464), SITE(124098)); t188464; });
}
}
return undefined;
}
// stone 106069
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value l_85066 = c[0]; Value i_85067 = c[1]; 
(void)({ const Value t189834[] = {l_85066, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t189837 = G.STONE6_3560; element(t189837, (truthy(({ const Value t189835 = G.LOWLAND_615; ({ const Value t189836[] = {get(i_85067, NM(403), SITE(124989))}; invoke(t189835, NM(58), SITE(124990), t189836, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_3556, undefined, t189834, uint32_t(8)); });
return undefined;
}
// function 106472
Value w14081(const Call& c) { (void)c;   const double a2_85152 = num(c.fn->held_()[0]);  Value t_85156 = c[0]; 
return Value(less(get(t_85156, NM(76), SITE(125096)), Value(a2_85152), 1));
}
// r 107628
Value w14141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85502 = restArgs(c, 0); 
return ({ Arr* t190408 = array(4); t190408->push(Value(({ double t190409 = (num(get(self, NM(145), SITE(125385))) * 2.0); (t190409 + (less(get(self, NM(78), SITE(125386)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t190408->push(Value(611.0)); spread(t190408, e_85502); t190408->push(Value(({ const Value t190410 = self; const double t190412 = num(get(t190410, NM(140), SITE(125387))); const double t190413 = (t190412 + 1.0); set(t190410, NM(140), Value(t190413), SITE(125388)); t190412; }))); const Value t190408r = call(G.hash_259, undefined, t190408->a, uint32_t(t190408->n)); keep(t190408); t190408r; });
}
// across3 110945
Value f14408(Value s2_87046, Value a2_87047, Value b_87048, Value y02_87049, Value y12_87050, Value col_87051, Value k_87052, Value y2_87053, Value y3_87054, Value F6_87012, Value L3_87003, Value pt_87014, Value cache2_87011, Value sc_87002, Value out10_87004) { if (missing(y2_87053)) y2_87053 = y02_87049; if (missing(y3_87054)) y3_87054 = y12_87050; 
Value f3_87055 = f14403(s2_87046, cache2_87011, sc_87002, out10_87004);
(void)({ const Value t193955 = L3_87003; ({ Arr* t193956 = array(7); t193956->push(f14404(f3_87055, a2_87047, y02_87049, out10_87004)); t193956->push(f14404(f3_87055, b_87048, y2_87053, out10_87004)); t193956->push(f14404(f3_87055, b_87048, y3_87054, out10_87004)); t193956->push(f14404(f3_87055, a2_87047, y12_87050, out10_87004)); t193956->push(col_87051); t193956->push(k_87052); spread(t193956, (equal(k_87052, Value(18.0)) ? Value(array()) : listed({listed({a2_87047, y02_87049}), listed({b_87048, y2_87053}), listed({b_87048, y3_87054}), listed({a2_87047, y12_87050})}))); const Value t193956r = invoke(t193955, NM(1660), SITE(127379), t193956->a, uint32_t(t193956->n)); keep(t193956); t193956r; }); });
return undefined;
}
Value w14408(const Call& c) { (void)c; const Value F6_87012 = c.fn->held_()[0]; const Value L3_87003 = c.fn->held_()[1]; const Value pt_87014 = c.fn->held_()[2]; const Value cache2_87011 = c.fn->held_()[3]; const Value sc_87002 = c.fn->held_()[4]; const Value out10_87004 = c.fn->held_()[5]; return Value(f14408(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_87012, L3_87003, pt_87014, cache2_87011, sc_87002, out10_87004)); }
// function 111044
Value w14431(const Call& c) { (void)c;     Value f3_87160 = c[0]; 
return Value(((-num(get(f3_87160, NM(1698), SITE(127469)))) - 0.5));
}
// function 111231
Value w14478(const Call& c) { (void)c;   Box* s2_87419 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_87420 = c[0]; 
return Value((std::fabs((num(g_87420) - num(s2_87419->v))) < 1.1));
}
// dome 111315
Value w14488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87497 = c[0]; Value d_87498 = c[1]; 
const Value t194647 = k_87497; needObject(t194647); Value sc_87499 = get(t194647, NM(1184), SITE(127657)); Value L3_87500 = get(t194647, NM(191), SITE(127658)); Value F6_87501 = get(t194647, NM(311), SITE(127659)); Value pt_87502 = get(t194647, NM(3210), SITE(127660)); Value band7_87503 = get(t194647, NM(609), SITE(127661)); Value line8_87504 = get(t194647, NM(49), SITE(127662)); Value fine_87505 = get(t194647, NM(872), SITE(127663)); Value out10_87506 = get(t194647, NM(964), SITE(127664)); Value S03_87507 = get(t194647, NM(3211), SITE(127665)); Value S110_87508 = get(t194647, NM(3212), SITE(127666)); Value M7_87509 = get(t194647, NM(1334), SITE(127667)); Value w_87510 = get(self, NM(4), SITE(127668)); double a2_87511 = Jmax(num(S03_87507), (({ Value t194648 = get(d_87498, NM(1099), SITE(127669)); (num(t194648) - num(get(d_87498, NM(120), SITE(127670)))); }) + 1.0)); double b_87512 = Jmin(num(S110_87508), (num(({ Value t194649 = get(d_87498, NM(1099), SITE(127671)); add(t194649, get(d_87498, NM(120), SITE(127672))); })) - 1.0)); Value G17_87513 = ({ const Value t194650 = w_87510; ({ const Value t194651[] = {get(d_87498, NM(1099), SITE(127673))}; invoke(t194650, NM(42), SITE(127674), t194651, uint32_t(1)); }); }); double nu_87514 = 40.0; double nv_87515 = 7.0; Value stops2_87516 = ({ const Value t194652 = get(out10_87506, NM(75), SITE(127675)); ({ const Value t194653[] = {Value(function(w14489, "", 1, {}, 2))}; invoke(t194652, NM(53), SITE(127676), t194653, uint32_t(1)); }); }); Value stopNear_87517 = Value(function(w14490, "stopNear", 1, {stops2_87516}, 2));
if ((b_87512 > a2_87511)) {
{
Value l_87531 = ({ const Value t194654[] = {Value(a2_87511), Value(b_87512), Value((truthy(fine_87505) ? 10.0 : 40.0)), ({ const Value t194655 = get(M7_87509, NM(3116), SITE(127677)); ({ const Value t194656[] = {Value(function(w14492, "", 1, {}, 2))}; invoke(t194655, NM(500), SITE(127678), t194656, uint32_t(1)); }); })}; call(line8_87504, undefined, t194654, uint32_t(4)); }); Value Z6_87533 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows4_87534 = ({ const Value t194659 = ({ const Value t194657 = Z6_87533; ({ const Value t194658[] = {Value(function(w14494, "", 2, {}, 2))}; invoke(t194657, NM(16), SITE(127679), t194658, uint32_t(1)); }); }); invoke(t194659, NM(221), SITE(127680), nullptr, uint32_t(0)); });
(void)({ const Value t194660 = rows4_87534; ({ const Value t194661[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t194660, NM(2), SITE(127681), t194661, uint32_t(1)); }); });
(void)({ const Value t194662 = self; ({ const Value t194663[] = {k_87497, l_87531, ({ const Value t194664[] = {made(SHAPE(1692), {w_87510}), ({ const Value t194665[] = {w_87510, d_87498, Value((-1.0))}; call(G.place32_3040, undefined, t194665, uint32_t(3)); })}; call(G.lookAt_3042, undefined, t194664, uint32_t(2)); }), rows4_87534, Value(2600.0), Value(0.0), stopNear_87517, Value(function(w14495, "", 3, {d_87498}, 2))}; invoke(t194662, NM(391), SITE(127682), t194663, uint32_t(8)); }); });
double p_87535 = Jmax(a2_87511, num(get(d_87498, NM(78), SITE(127683)))); double q2_87536 = Jmin(b_87512, num(get(d_87498, NM(76), SITE(127684))));
if ((q2_87536 > p_87535)) {
(void)({ const Value t194666 = self; ({ const Value t194667[] = {k_87497, d_87498, Value(p_87535), Value(q2_87536), Value(0.0), stopNear_87517}; invoke(t194666, NM(3215), SITE(127685), t194667, uint32_t(6)); }); });
}
(void)({ const Value t194668 = self; ({ const Value t194669[] = {k_87497, d_87498, l_87531, Value(a2_87511), Value(b_87512), Value(3.0)}; invoke(t194668, NM(124), SITE(127686), t194669, uint32_t(6)); }); });
}
}
Value C6_87519 = ({ const Value t194670[] = {({ const Value t194671[] = {get(d_87498, NM(1099), SITE(127687))}; call(F6_87501, undefined, t194671, uint32_t(1)); }), Value((30.0 - num(get(d_87498, NM(1656), SITE(127688))))), Value(0.0)}; call(pt_87502, undefined, t194670, uint32_t(3)); }); Value pts3_87525 = construct(global(NM(422), SITE(127689)), nullptr, uint32_t(0));

{ double i_87582 = 0.0;
for (; (i_87582 < nu_87514); (i_87582 = (i_87582 + 1.0))) {
{
double u_87583 = ((((i_87582 + 0.5) / nu_87514) * M_PI) * 2.0);
if ((!f14502(({ Value t194673 = get(d_87498, NM(1099), SITE(127690)); add(t194673, Value((num(get(d_87498, NM(120), SITE(127691))) * std::cos(u_87583)))); }), S03_87507, S110_87508) && ({ double t194675 = std::fabs(({ Value t194674 = get(d_87498, NM(1099), SITE(127692)); (num(t194674) - (num(add(S03_87507, S110_87508)) / 2.0)); })); less(Value(t194675), add(get(d_87498, NM(120), SITE(127693)), Value(500.0)), 1); }))) {
continue;
}
{ double j_87584 = 0.0;
for (; (j_87584 < nv_87515); (j_87584 = (j_87584 + 1.0))) {
{
Value p_87585 = ({ double t194677 = i_87582; f14503(t194677, j_87584, nu_87514, pts3_87525, nv_87515, d_87498, F6_87501, pt_87502, G17_87513, out10_87506); }); Value q2_87586 = ({ double t194678 = (i_87582 + 1.0); f14503(t194678, j_87584, nu_87514, pts3_87525, nv_87515, d_87498, F6_87501, pt_87502, G17_87513, out10_87506); }); Value r_87587 = ({ double t194679 = (i_87582 + 1.0); f14503(t194679, (j_87584 + 1.0), nu_87514, pts3_87525, nv_87515, d_87498, F6_87501, pt_87502, G17_87513, out10_87506); }); Value g_87588 = ({ double t194680 = i_87582; f14503(t194680, (j_87584 + 1.0), nu_87514, pts3_87525, nv_87515, d_87498, F6_87501, pt_87502, G17_87513, out10_87506); }); double X_87589 = (num(({ Value t194683 = ({ Value t194682 = ({ Value t194681 = element(p_87585, 3.0); add(t194681, element(q2_87586, 3.0)); }); add(t194682, element(r_87587, 3.0)); }); add(t194683, element(g_87588, 3.0)); })) / 4.0);
if (!f14502(Value(X_87589), S03_87507, S110_87508)) {
continue;
}
bool main_87590 = !truthy(Jmod(i_87582, 4.0)); Value st4_87591 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_87592 = ({ const Value t194684[] = {get(d_87498, NM(136), SITE(127694)), Value(i_87582), Value(j_87584)}; call(G.hash_259, undefined, t194684, uint32_t(3)); });
if (truthy(({ const bool t194685 = main_87590; t194685 ? Value(t194685) : fine_87505; }))) {
(void)f14504(p_87585, g_87588, (main_87590 ? (truthy(fine_87505) ? 2.4 : 3.4) : 1.1), st4_87591, C6_87519, d_87498, L3_87500);
}
bool cut3_87594 = (((j_87584 == 0.0) && (({ Value t194686 = element(p_87585, 4.0); Jmin(num(t194686), num(element(q2_87586, 4.0))); }) < 4.6)) && (({ Value t194687 = element(p_87585, 4.0); Jmax(num(t194687), num(element(q2_87586, 4.0))); }) > (-9.6))); Value ts_87595 = (cut3_87594 ? ({ const Value t194690 = ({ const Value t194688 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t194689[] = {Value(function(w14507, "", 1, {p_87585, q2_87586}, 2))}; invoke(t194688, NM(16), SITE(127695), t194689, uint32_t(1)); }); }); ({ const Value t194691[] = {Value(function(w14508, "", 2, {}, 2))}; invoke(t194690, NM(68), SITE(127696), t194691, uint32_t(1)); }); }) : null); Value runs5_87596 = (cut3_87594 ? ({ const Value t194692 = listed({listed({Value(0.0), element(ts_87595, 0.0)}), listed({element(ts_87595, 1.0), Value(1.0)})}); ({ const Value t194693[] = {Value(function(w14509, "", 1, {}, 2))}; invoke(t194692, NM(53), SITE(127697), t194693, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t194695 = ({ const bool t194694 = (j_87584 == 0.0); t194694 ? Value(t194694) : fine_87505; }); truthy(t194695) ? t194695 : Value((Jmod(j_87584, 2.0) == 0.0)); }))) {
for (Walk t194696(runs5_87596); t194696.next();) { const Value t194697 = listOf(t194696.now()); Value t0_87604 = element(t194697, 0.0); Value t1_87605 = element(t194697, 1.0);
(void)({ Value t194698 = f14506(p_87585, q2_87586, t0_87604); Value t194699 = f14506(p_87585, q2_87586, t1_87605); f14504(t194698, t194699, ((j_87584 == 0.0) ? 3.0 : (truthy(fine_87505) ? 1.1 : 1.8)), st4_87591, C6_87519, d_87498, L3_87500); });
}
}
if (truthy(get(self, NM(895), SITE(127698)))) {
{
Value c2_87606 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_87607 = (0.035 + ((0.075 * num(die2_87592)) * num(die2_87592)));
if (!cut3_87594) {
(void)({ const Value t194700 = self; ({ const Value t194701[] = {p_87585, q2_87586, r_87587, g_87588, c2_87606, Value(al_87607)}; invoke(t194700, NM(876), SITE(127699), t194701, uint32_t(6)); }); });
} else {
{
for (Walk t194702(runs5_87596); t194702.next();) { const Value t194703 = listOf(t194702.now()); Value t02_87615 = element(t194703, 0.0); Value t12_87616 = element(t194703, 1.0);
(void)({ const Value t194704 = self; ({ const Value t194705[] = {f14506(p_87585, q2_87586, t02_87615), f14506(p_87585, q2_87586, t12_87616), f14506(g_87588, r_87587, t12_87616), f14506(g_87588, r_87587, t02_87615), c2_87606, Value(al_87607)}; invoke(t194704, NM(876), SITE(127700), t194705, uint32_t(6)); }); });
}
const Value t194706 = listOf(ts_87595); Value t0_87608 = element(t194706, 0.0); Value t1_87609 = element(t194706, 1.0); Value A3_87610 = f14506(p_87585, q2_87586, t0_87608); Value B13_87611 = f14506(p_87585, q2_87586, t1_87609); Value C22_87612 = f14506(g_87588, r_87587, t1_87609); Value D22_87613 = f14506(g_87588, r_87587, t0_87608); double h4_87614 = (9.9 / Jmax(10.0, ({ Value t194707 = element(D22_87613, 1.0); (num(t194707) - num(element(A3_87610, 1.0))); })));
(void)({ const Value t194708 = self; ({ const Value t194709[] = {f14506(A3_87610, D22_87613, Value(h4_87614)), f14506(B13_87611, C22_87612, Value(h4_87614)), C22_87612, D22_87613, c2_87606, Value(al_87607)}; invoke(t194708, NM(876), SITE(127701), t194709, uint32_t(6)); }); });
}
}
}
}
if ((main_87590 && (j_87584 < nv_87515))) {
(void)({ const Value t194710 = get(out10_87506, NM(287), SITE(127702)); ({ const Value t194711[] = {made(SHAPE(2037), {({ const Value t194712 = g_87588; ({ const Value t194713[] = {Value(0.0), Value(3.0)}; invoke(t194712, NM(231), SITE(127703), t194713, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t194714 = (i_87582 * 9.0); (t194714 + j_87584); }))})}; invoke(t194710, NM(2), SITE(127704), t194711, uint32_t(1)); }); });
}
if ((j_87584 == 0.0)) {
for (Walk t194715(runs5_87596); t194715.next();) { const Value t194716 = listOf(t194715.now()); Value t0_87617 = element(t194716, 0.0); Value t1_87618 = element(t194716, 1.0);
{
Value p__87619 = p_87585; Value q__87620 = q2_87586;
{
Value p2_87621 = f14506(p__87619, q__87620, t0_87617); Value q3_87622 = f14506(p__87619, q__87620, t1_87618);

(void)({ const Value t194717 = L3_87500; ({ const Value t194718[] = {f14510(p2_87621), f14510(q3_87622), f14511(q3_87622), f14511(p2_87621), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t194717, NM(1660), SITE(127705), t194718, uint32_t(6)); }); });
Value o_87625 = f14501(p2_87621, f14499(f14497(p2_87621, C6_87519)), 6.0); Value e_87626 = f14501(q3_87622, f14499(f14497(q3_87622, C6_87519)), 6.0);
(void)({ const Value t194719 = L3_87500; ({ const Value t194720[] = {f14511(p2_87621), f14511(q3_87622), listed({element(e_87626, 0.0), Value((num(element(e_87626, 1.0)) - 3.0)), element(e_87626, 2.0)}), listed({element(o_87625, 0.0), Value((num(element(o_87625, 1.0)) - 3.0)), element(o_87625, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t194719, NM(1660), SITE(127706), t194720, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 111490
Value w14547(const Call& c) { (void)c;   const Value h4_87781 = c.fn->held_()[0];  Value s2_87796 = c[0]; 
return Value((less(s2_87796, add(get(h4_87781, NM(125), SITE(127930)), Value(18.0)), 1) && less(s2_87796, Value((num(get(h4_87781, NM(126), SITE(127931))) - 18.0)), 0)));
}
// measure 111793
Value w14618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_88095 = c[0]; 
Value W9_88096 = get(d_88095, NM(4), SITE(128333)); double H6_88097 = ({ Value t195448 = get(d_88095, NM(668), SITE(128334)); (num(t195448) - num(get(d_88095, NM(1095), SITE(128335)))); }); double q2_88098 = Jmin(4.0, (110.0 / Jmax(num(W9_88096), H6_88097))); Value c2_88099 = get(get(self, NM(1334), SITE(128336)), NM(159), SITE(128337)); double w_88100 = Jmax(2.0, std::ceil((num(W9_88096) * q2_88098))); double h4_88101 = Jmax(2.0, std::ceil((H6_88097 * q2_88098)));
(void)({ const double t195449 = w_88100; set(get(c2_88099, NM(1532), SITE(128338)), NM(29), Value(t195449), SITE(128339)); t195449; });
(void)({ const double t195450 = h4_88101; set(get(c2_88099, NM(1532), SITE(128340)), NM(42), Value(t195450), SITE(128341)); t195450; });
(void)({ const Value t195451 = c2_88099; ({ const Value t195452[] = {Value(q2_88098), Value(0.0), Value(0.0), Value((-q2_88098)), Value((w_88100 / 2.0)), Value((h4_88101 + (num(get(d_88095, NM(1095), SITE(128342))) * q2_88098)))}; invoke(t195451, NM(567), SITE(128343), t195452, uint32_t(6)); }); });
{ try {
(void)({ const Value t195454 = d_88095; ({ const Value t195455[] = {({ const Value t195456[] = {c2_88099, Value(0.0), Value((1.0 / q2_88098))}; construct(G.Brush_2951, t195456, uint32_t(3)); })}; invoke(t195454, NM(296), SITE(128344), t195455, uint32_t(1)); }); });
}
 catch (Thrown& t195453) { (void)t195453; Value e_88112 = t195453.v;
(void)({ const Value t195457 = global(NM(2351), SITE(128345)); ({ const Value t195458[] = {TX(8962), get(d_88095, NM(213), SITE(128346)), get(e_88112, NM(2665), SITE(128347))}; invoke(t195457, NM(32), SITE(128348), t195458, uint32_t(3)); }); });
return undefined;
} }
Value p_88102 = ({ const Value t195459[] = {get(get(({ const Value t195460 = c2_88099; ({ const Value t195461[] = {Value(0.0), Value(0.0), Value(w_88100), Value(h4_88101)}; invoke(t195460, NM(1082), SITE(128349), t195461, uint32_t(4)); }); }), NM(673), SITE(128350)), NM(1695), SITE(128351))}; construct(global(NM(1696), SITE(128352)), t195459, uint32_t(1)); });
double x02_88103 = w_88100; double x12_88104 = (-1.0); double y02_88105 = h4_88101; double y12_88106 = (-1.0);
Value rows4_88107 = Value(array());
{ double y_88113 = 0.0;
for (; (y_88113 < h4_88101); (y_88113 = (y_88113 + 1.0))) {
{
double a2_88114 = w_88100; double b_88115 = (-1.0); double n3_88116 = 0.0;
{ double x_88117 = 0.0; double i_88118 = (y_88113 * w_88100);
for (; (x_88117 < w_88100); (x_88117 = (x_88117 + 1.0)), (i_88118 = (i_88118 + 1.0))) {
{
double v_88119 = double(u32(num(element(p_88102, i_88118))) >> (u32(24.0) & 31));
if ((v_88119 > 20.0)) {
{
if (({ double t195464 = x_88117; (t195464 < x02_88103); })) {
(void)(x02_88103 = x_88117);
}
if (({ double t195465 = x_88117; (t195465 > x12_88104); })) {
(void)(x12_88104 = x_88117);
}
if (({ double t195466 = y_88113; (t195466 < y02_88105); })) {
(void)(y02_88105 = y_88113);
}
if (({ double t195467 = y_88113; (t195467 > y12_88106); })) {
(void)(y12_88106 = y_88113);
}
}
}
if ((v_88119 > 150.0)) {
{
if (({ double t195468 = x_88117; (t195468 < a2_88114); })) {
(void)(a2_88114 = x_88117);
}
if (({ double t195469 = x_88117; (t195469 > b_88115); })) {
(void)(b_88115 = x_88117);
}
(n3_88116 = (n3_88116 + 1.0));
}
}
}
} }
(void)({ const Value t195470 = rows4_88107; ({ const Value t195471[] = {listed({Value(a2_88114), Value(b_88115), Value(n3_88116)})}; invoke(t195470, NM(2), SITE(128353), t195471, uint32_t(1)); }); });
}
} }
if ((x12_88104 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t195472 = G.GLOWS_3758; ({ const Value t195473[] = {get(d_88095, NM(213), SITE(128354))}; invoke(t195472, NM(230), SITE(128355), t195473, uint32_t(1)); }); }))) {
{
double m3_88122 = (5.0 * q2_88098);
(void)(x02_88103 = Jmax(1.0, (x02_88103 - m3_88122)));
(void)(x12_88104 = Jmin((w_88100 - 2.0), (x12_88104 + m3_88122)));
(void)(y02_88105 = Jmax(1.0, (y02_88105 - m3_88122)));
}
}
(void)({ const Value t195478 = listed({Value(({ double t195474 = ((-num(W9_88096)) / 2.0); Jmax(t195474, f14619(Value((x02_88103 - 1.0)), w_88100, q2_88098)); })), Value(({ Value t195475 = get(d_88095, NM(1095), SITE(128356)); Jmax(num(t195475), num(f14620((y12_88106 + 2.0), h4_88101, q2_88098, d_88095))); })), Value(({ double t195476 = (num(W9_88096) / 2.0); Jmin(t195476, f14619(Value((x12_88104 + 2.0)), w_88100, q2_88098)); })), Value(({ Value t195477 = get(d_88095, NM(668), SITE(128357)); Jmin(num(t195477), num(f14620((y02_88105 - 1.0), h4_88101, q2_88098, d_88095))); }))}); set(d_88095, NM(112), t195478, SITE(128358)); t195478; });
if (!truthy(({ const Value t195479 = G.BOX4_3757; ({ const Value t195480[] = {get(d_88095, NM(57), SITE(128359))}; invoke(t195479, NM(58), SITE(128360), t195480, uint32_t(1)); }); }))) {
return undefined;
}
Value l_88110 = Value(array());
Value cur_88111 = null;
{ double y_88123 = (h4_88101 - 1.0);
for (; (y_88123 >= 0.0); (y_88123 = (y_88123 - 1.0))) {
{
const Value t195482 = listOf(element(rows4_88107, y_88123)); Value a2_88124 = element(t195482, 0.0); Value b_88125 = element(t195482, 1.0); Value n3_88126 = element(t195482, 2.0);
if ((((((num(b_88125) - num(a2_88124)) < ((2.0 / q2_88098) * q2_88098)) && less(b_88125, a2_88124, 0)) || ((((num(b_88125) - num(a2_88124)) + 1.0) / q2_88098) < 3.0)) || less(n3_88126, Value(((num(b_88125) - num(a2_88124)) * 0.55)), 0))) {
{
(void)(cur_88111 = null);
continue;
}
}
double L3_88127 = f14619(a2_88124, w_88100, q2_88098); double R4_88128 = f14619(add(b_88125, Value(1.0)), w_88100, q2_88098);
if (truthy(({ const Value t195484 = ({ const Value t195483 = cur_88111; !truthy(t195483) ? t195483 : Value((std::fabs((L3_88127 - num(element(cur_88111, 2.0)))) < (1.1 + (1.0 / q2_88098)))); }); !truthy(t195484) ? t195484 : Value((std::fabs((R4_88128 - num(element(cur_88111, 3.0)))) < (1.1 + (1.0 / q2_88098)))); }))) {
(void)({ Value t195486 = cur_88111; ({ const Value t195485 = f14620(y_88123, h4_88101, q2_88098, d_88095); put(t195486, Value(1.0), t195485); t195485; }); });
} else {
(void)({ const Value t195487 = l_88110; ({ const Value t195488[] = {(cur_88111 = listed({f14620((y_88123 + 1.0), h4_88101, q2_88098, d_88095), f14620(y_88123, h4_88101, q2_88098, d_88095), Value(L3_88127), Value(R4_88128)}))}; invoke(t195487, NM(2), SITE(128361), t195488, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t195493 = ({ const Value t195491 = ({ const Value t195489 = l_88110; ({ const Value t195490[] = {Value(function(w14621, "", 1, {}, 2))}; invoke(t195489, NM(53), SITE(128362), t195490, uint32_t(1)); }); }); ({ const Value t195492[] = {Value(0.0), Value(14.0)}; invoke(t195491, NM(231), SITE(128363), t195492, uint32_t(2)); }); }); set(d_88095, NM(1866), t195493, SITE(128364)); t195493; });
return undefined;
}
// w 111976
double f14646(Value m3_88269, double u0_88264, double u1_88265) { 
return (u0_88264 + (((u1_88265 - u0_88264) * num(add(m3_88269, Value(1.0)))) / 2.0));
}
// function 112573
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88440 = c[0]; Value b_88441 = c[1]; 
return Value(({ Value t195964 = ({ const Value t195962[] = {a2_88440}; call(G.lum_3771, undefined, t195962, uint32_t(1)); }); (num(t195964) - num(({ const Value t195963[] = {b_88441}; call(G.lum_3771, undefined, t195963, uint32_t(1)); }))); }));
}
// over 114280
Value w14763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88676 = c[0]; 
return Value(({ Value t196561 = ({ const Value t196560 = get(q2_88676, NM(264), SITE(129149)); truthy(t196560) ? t196560 : Value(0.0); }); Jmin(num(t196561), G.WAY3_3865); }));
}
// function 116172
Value w14893(const Call& c) { (void)c;     Value i_89370 = c[0]; 
return Value(equal(get(i_89370, NM(57), SITE(130597)), TX(48)));
}
// function 116507
Value w14964(const Call& c) { (void)c;   const Value p_89638 = c.fn->held_()[0];  Value q2_89644 = c[0]; 
return Value((({ Value t198587 = get(p_89638, NM(78), SITE(130908)); less(t198587, Value((num(get(q2_89644, NM(125), SITE(130909))) - 0.1)), 1); }) && ({ Value t198588 = get(p_89638, NM(78), SITE(130910)); less(t198588, add(get(q2_89644, NM(126), SITE(130911)), Value(0.1)), 0); })));
}
// f 118197
Value w15188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91038 = c[0]; Value t201636 = c[1]; if (t201636.undef()) t201636 = TX(1544); Value col_91039 = t201636; Value t201637 = c[2]; if (t201637.undef()) t201637 = Value(1.0); Value a2_91040 = t201637; 
if (truthy(({ const Value t201638 = get(self, NM(1204), SITE(134040)); !truthy(t201638) ? t201638 : Value(equal(col_91039, TX(1544))); }))) {
(void)({ const Value t201640 = element(({ const Value t201639[] = {d_91038}; call(G.path3_3981, undefined, t201639, uint32_t(1)); }), 0.0); set(self, NM(89), t201640, SITE(134041)); t201640; });
}
(void)({ const Value t201641 = self; ({ const Value t201642[] = {element(({ const Value t201643[] = {d_91038}; call(G.path3_3981, undefined, t201643, uint32_t(1)); }), 0.0), col_91039, a2_91040}; invoke(t201641, NM(3329), SITE(134042), t201642, uint32_t(3)); }); });
return undefined;
}
// function 119557
Value w15242(const Call& c) { (void)c;     const Value t202013 = listOf(c[0]); Value x_91262 = element(t202013, 0.0); Value y_91263 = element(t202013, 1.0); 
return listed({Value((-num(x_91262))), y_91263});
}
// nose 120225
Value w15290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91381 = c[0]; 
(void)({ Value t202485 = ({ const Value t202484[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_4002, undefined, t202484, uint32_t(4)); }); f4907(P15_91381, t202485, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t202486 = P15_91381; ({ const Value t202487[] = {TX(1946), ({ const Value t202488[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_4002, undefined, t202488, uint32_t(4)); })}; invoke(t202486, NM(286), SITE(134368), t202487, uint32_t(2)); }); });
Value d_91382 = ({ const Value t202489[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t202489, uint32_t(7)); });
(void)({ const Value t202490[] = {P15_91381, d_91382, Value(62.0), Value(77.0)}; call(G.hole2_4028, undefined, t202490, uint32_t(4)); });
(void)({ const Value t202491[] = {P15_91381, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2632), Value(0.55), Value(0.9)}; call(G.slats_4027, undefined, t202491, uint32_t(9)); });
(void)({ const Value t202492 = P15_91381; ({ const Value t202493[] = {d_91382, Value(1.4), TX(1523), Value(0.8)}; invoke(t202492, NM(203), SITE(134369), t202493, uint32_t(4)); }); });
(void)({ const Value t202494[] = {P15_91381, ({ const Value t202495[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_4005, undefined, t202495, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_4028, undefined, t202494, uint32_t(4)); });
(void)({ const Value t202496 = P15_91381; ({ const Value t202497[] = {({ const Value t202498[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx2_4003, undefined, t202498, uint32_t(5)); }), TX(2594)}; invoke(t202496, NM(201), SITE(134370), t202497, uint32_t(2)); }); });
(void)({ const Value t202499 = P15_91381; ({ const Value t202500[] = {({ const Value t202501[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx2_4003, undefined, t202501, uint32_t(5)); }), TX(2594)}; invoke(t202499, NM(126), SITE(134371), t202500, uint32_t(2)); }); });
(void)({ const Value t202502 = P15_91381; ({ const Value t202503[] = {({ const Value t202504[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx2_4003, undefined, t202504, uint32_t(5)); }), TX(2594)}; invoke(t202502, NM(201), SITE(134372), t202503, uint32_t(2)); }); });
(void)({ const Value t202505 = P15_91381; ({ const Value t202506[] = {({ const Value t202507[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx2_4003, undefined, t202507, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t202505, NM(1869), SITE(134373), t202506, uint32_t(4)); }); });
(void)({ const Value t202508 = P15_91381; ({ const Value t202509[] = {({ const Value t202510[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov2_4004, undefined, t202510, uint32_t(4)); }), TX(2632), Value(0.85)}; invoke(t202508, NM(126), SITE(134374), t202509, uint32_t(3)); }); });
(void)({ const Value t202511 = P15_91381; ({ const Value t202512[] = {TX(9056), Value(1.4), TX(2594), Value(1.0)}; invoke(t202511, NM(569), SITE(134375), t202512, uint32_t(4)); }); });
return undefined;
}
// nose 121087
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91535 = c[0]; 
(void)({ Value t203455 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4927(P15_91535, t203455, TX(13), made(SHAPE(2118), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t203456 = P15_91535; ({ const Value t203457[] = {({ const Value t203458[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4005, undefined, t203458, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t203456, NM(265), SITE(134636), t203457, uint32_t(4)); }); });
(void)({ const Value t203459 = P15_91535; ({ const Value t203460[] = {({ const Value t203461[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4005, undefined, t203461, uint32_t(7)); }), Value(0.5), TX(2589), Value(0.5)}; invoke(t203459, NM(203), SITE(134637), t203460, uint32_t(4)); }); });
Value d_91536 = ({ const Value t203462[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_4005, undefined, t203462, uint32_t(5)); });
(void)({ const Value t203463[] = {P15_91535, d_91536, Value(76.0), Value(100.0)}; call(G.hole2_4028, undefined, t203463, uint32_t(4)); });
(void)({ const Value t203464[] = {P15_91535, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2632), Value(0.7), Value(1.0)}; call(G.slats_4027, undefined, t203464, uint32_t(9)); });
(void)({ const Value t203465 = P15_91535; ({ const Value t203466[] = {d_91536, Value(1.2), TX(1523), Value(0.8)}; invoke(t203465, NM(203), SITE(134638), t203466, uint32_t(4)); }); });
(void)f4906(P15_91535, TX(212), Value(72.0), 90.0, 10.4, TX(1523), undefined);
(void)({ const Value t203467 = P15_91535; ({ const Value t203468[] = {TX(1946), ({ const Value t203469[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx2_4003, undefined, t203469, uint32_t(5)); })}; invoke(t203467, NM(286), SITE(134639), t203468, uint32_t(2)); }); });
(void)({ const Value t203470[] = {P15_91535, Value(40.0), Value(60.0), TX(1523), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7179, undefined, t203470, uint32_t(7)); });
(void)({ const Value t203471 = P15_91535; ({ const Value t203472[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t203471, NM(614), SITE(134640), t203472, uint32_t(4)); }); });
return undefined;
}
// back 121354
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91587 = c[0]; 
(void)({ const Value t203802 = P15_91587; ({ const Value t203803[] = {({ const Value t203804[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx2_4003, undefined, t203804, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t203802, NM(201), SITE(134739), t203803, uint32_t(2)); }); });
(void)({ const Value t203805 = P15_91587; ({ const Value t203806[] = {({ const Value t203807[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx2_4003, undefined, t203807, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t203805, NM(201), SITE(134740), t203806, uint32_t(3)); }); });
(void)({ const Value t203808[] = {P15_91587, ({ const Value t203809[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx2_4003, undefined, t203809, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_4046, undefined, t203808, uint32_t(5)); });
(void)({ const Value t203810[] = {P15_91587, ({ const Value t203811[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx2_4003, undefined, t203811, uint32_t(5)); }), Value(function(w15373, "", 0, {P15_91587}, 2))}; call(G.inside10_4010, undefined, t203810, uint32_t(3)); });
(void)({ const Value t203812 = P15_91587; ({ const Value t203813[] = {({ const Value t203814[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx2_4003, undefined, t203814, uint32_t(5)); }), Value(0.8), TX(2589), Value(0.6)}; invoke(t203812, NM(203), SITE(134741), t203813, uint32_t(4)); }); });
(void)({ const Value t203815[] = {P15_91587, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_4066, undefined, t203815, uint32_t(6)); });
(void)({ const Value t203816 = P15_91587; ({ const Value t203817[] = {({ const Value t203818[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx2_4003, undefined, t203818, uint32_t(5)); }), TX(2594)}; invoke(t203816, NM(201), SITE(134742), t203817, uint32_t(2)); }); });
(void)({ const Value t203819[] = {P15_91587, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(9131), Value(false), Value(1.0), TX(2594)}; call(G.lam_7176, undefined, t203819, uint32_t(6)); });
(void)({ const Value t203820 = P15_91587; ({ const Value t203821[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t203820, NM(614), SITE(134743), t203821, uint32_t(4)); }); });
(void)({ const Value t203822 = P15_91587; ({ const Value t203823[] = {({ const Value t203824[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx2_4003, undefined, t203824, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t203822, NM(201), SITE(134744), t203823, uint32_t(2)); }); });
(void)({ const Value t203825[] = {P15_91587, Value(38.0), Value(58.0), TX(2594), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_7179, undefined, t203825, uint32_t(7)); });
(void)({ const Value t203826 = P15_91587; ({ const Value t203827[] = {({ const Value t203828[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx2_4003, undefined, t203828, uint32_t(5)); }), TX(46)}; invoke(t203826, NM(126), SITE(134745), t203827, uint32_t(2)); }); });
(void)({ const Value t203829 = P15_91587; ({ const Value t203830[] = {TX(1522), ({ const Value t203831[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx2_4003, undefined, t203831, uint32_t(5)); })}; invoke(t203829, NM(286), SITE(134746), t203830, uint32_t(2)); }); });
(void)({ const Value t203832[] = {P15_91587, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_4018, undefined, t203832, uint32_t(4)); });
return undefined;
}
// back 121983
Value w15427(const Call& c) { (void)c;     Value P15_91692 = c[0]; 
(void)f4941(P15_91692, 1.0);
(void)f4931(P15_91692, 104.0, undefined);
return undefined;
}
// nose 122233
Value w15440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91721 = c[0]; 
(void)({ const Value t204579 = P15_91721; ({ const Value t204580[] = {({ const Value t204581[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx2_4003, undefined, t204581, uint32_t(4)); }), TX(242), Value(0.12)}; invoke(t204579, NM(201), SITE(134956), t204580, uint32_t(3)); }); });
(void)f4943(P15_91721, made(SHAPE(2126), {Value(121.0), Value(48.0), Value(296.0), TX(2645), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2594)}), ({ const Value t204582[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4088, undefined, t204582, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t204583[] = {P15_91721, Value(92.0), Value(284.0), TX(1525)}; call(G.tops_4082, undefined, t204583, uint32_t(4)); });
return undefined;
}
// drawbar 122773
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91841 = c[0]; Value t205131 = c[1]; if (t205131.undef()) t205131 = Value(46.0); Value y_91842 = t205131; Value t205132 = c[2]; if (t205132.undef()) t205132 = Value(46.0); Value w_91843 = t205132; 
(void)({ const Value t205133 = P15_91841; ({ const Value t205134[] = {glue({TX(260), w_91843, TX(1), add(y_91842, Value(6.0)), TX(9203), Value((num(y_91842) - 2.0))}), Value(6.0), TX(2616), Value(1.0)}; invoke(t205133, NM(569), SITE(135131), t205134, uint32_t(4)); }); });
(void)({ const Value t205135 = P15_91841; ({ const Value t205136[] = {glue({TX(260), w_91843, TX(1), add(y_91842, Value(3.4)), TX(9203), Value((num(y_91842) - 4.6))}), Value(1.2), TX(242), Value(0.5)}; invoke(t205135, NM(569), SITE(135132), t205136, uint32_t(4)); }); });
(void)({ const Value t205137 = P15_91841; ({ const Value t205138[] = {({ const Value t205139[] = {Value((-6.0)), Value((num(y_91842) - 9.0)), Value(6.0), add(y_91842, Value(7.0)), Value(3.0)}; call(G.bx2_4003, undefined, t205139, uint32_t(5)); }), TX(2594)}; invoke(t205137, NM(201), SITE(135133), t205138, uint32_t(2)); }); });
(void)({ const Value t205140 = P15_91841; ({ const Value t205141[] = {({ const Value t205142[] = {Value(12.0), Value(4.0), Value(17.0), add(y_91842, Value(14.0)), Value(1.0)}; call(G.bx2_4003, undefined, t205142, uint32_t(5)); }), TX(2615)}; invoke(t205140, NM(201), SITE(135134), t205141, uint32_t(2)); }); });
(void)({ const Value t205143 = P15_91841; ({ const Value t205144[] = {({ const Value t205145[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov2_4004, undefined, t205145, uint32_t(4)); }), TX(2634)}; invoke(t205143, NM(201), SITE(135135), t205144, uint32_t(2)); }); });
return undefined;
}
// vanback 122780
Value w15486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91844 = c[0]; 
(void)({ const Value t205146 = P15_91844; ({ const Value t205147[] = {({ const Value t205148[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx2_4003, undefined, t205148, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t205146, NM(201), SITE(135136), t205147, uint32_t(3)); }); });
(void)({ const Value t205149 = P15_91844; ({ const Value t205150[] = {({ const Value t205151[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx2_4003, undefined, t205151, uint32_t(4)); }), TX(2645), Value(0.6)}; invoke(t205149, NM(201), SITE(135137), t205150, uint32_t(3)); }); });
(void)({ const Value t205152[] = {P15_91844, ({ const Value t205153[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_4005, undefined, t205153, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_4046, undefined, t205152, uint32_t(5)); });
(void)({ const Value t205154[] = {P15_91844, ({ const Value t205155[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_4005, undefined, t205155, uint32_t(5)); }), Value(function(w15487, "", 0, {P15_91844}, 2))}; call(G.inside10_4010, undefined, t205154, uint32_t(3)); });
(void)({ const Value t205156 = P15_91844; ({ const Value t205157[] = {({ const Value t205158[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx2_4003, undefined, t205158, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.5)}; invoke(t205156, NM(203), SITE(135138), t205157, uint32_t(4)); }); });
Value d_91845 = ({ const Value t205159[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_4005, undefined, t205159, uint32_t(5)); });
(void)({ const Value t205160 = P15_91844; ({ const Value t205161[] = {d_91845, TX(1517), Value(0.5)}; invoke(t205160, NM(201), SITE(135139), t205161, uint32_t(3)); }); });
(void)({ const Value t205162 = P15_91844; ({ const Value t205163[] = {d_91845, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t205162, NM(265), SITE(135140), t205163, uint32_t(4)); }); });
(void)({ const Value t205164 = P15_91844; ({ const Value t205165[] = {d_91845, Value(0.5), TX(2589), Value(0.6)}; invoke(t205164, NM(203), SITE(135141), t205165, uint32_t(4)); }); });
(void)({ const Value t205166[] = {P15_91844, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(9143), Value(false), Value(2.4)}; call(G.lam_7176, undefined, t205166, uint32_t(5)); });
(void)({ const Value t205167 = P15_91844; ({ const Value t205168[] = {({ const Value t205169[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_4002, undefined, t205169, uint32_t(3)); }), TX(46)}; invoke(t205167, NM(126), SITE(135142), t205168, uint32_t(2)); }); });
(void)({ const Value t205170[] = {P15_91844, Value(67.0)}; call(G.plate5_7180, undefined, t205170, uint32_t(2)); });
(void)({ const Value t205171 = P15_91844; ({ const Value t205172[] = {TX(1522), ({ const Value t205173[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx2_4003, undefined, t205173, uint32_t(5)); })}; invoke(t205171, NM(286), SITE(135143), t205172, uint32_t(2)); }); });
(void)({ const Value t205174[] = {P15_91844, Value(98.0), Value(238.0)}; call(G.tops_4082, undefined, t205174, uint32_t(3)); });
(void)({ const Value t205175 = P15_91844; ({ const Value t205176[] = {TX(9204), Value(3.0), TX(263), Value(1.0)}; invoke(t205175, NM(569), SITE(135144), t205176, uint32_t(4)); }); });
(void)({ const Value t205177 = P15_91844; ({ const Value t205178[] = {TX(9205), Value(0.7), TX(242), Value(0.5)}; invoke(t205177, NM(569), SITE(135145), t205178, uint32_t(4)); }); });
return undefined;
}
// lid 124067
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92107 = c[0]; 
(void)({ const Value t206764 = P15_92107; ({ const Value t206765[] = {({ const Value t206766[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx2_4003, undefined, t206766, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206764, NM(201), SITE(135692), t206765, uint32_t(3)); }); });
return undefined;
}
// function 126737
Value w15702(const Call& c) { (void)c;     Value t_92748 = c[0]; 
Value c2_92749 = ({ const Value t211740 = t_92748; ({ const Value t211741[] = {TX(1497)}; invoke(t211740, NM(1100), SITE(137393), t211741, uint32_t(1)); }); }); const Value t211748 = listOf(({ const Value t211746 = ({ const Value t211744 = ({ const Value t211742 = t_92748; ({ const Value t211743[] = {TX(1497), TX(2)}; invoke(t211742, NM(1570), SITE(137394), t211743, uint32_t(2)); }); }); ({ const Value t211745[] = {TX(1)}; invoke(t211744, NM(20), SITE(137395), t211745, uint32_t(1)); }); }); ({ const Value t211747[] = {global(NM(1085), SITE(137396))}; invoke(t211746, NM(16), SITE(137397), t211747, uint32_t(1)); }); })); Value x_92750 = element(t211748, 0.0); Value y_92751 = element(t211748, 1.0);
return listed({x_92750, y_92751, c2_92749});
}
// front 127450
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93034 = c[0]; 
(void)({ const Value t213200 = P15_93034; ({ const Value t213201[] = {({ const Value t213202[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_4164, undefined, t213202, uint32_t(4)); }), TX(242)}; invoke(t213200, NM(201), SITE(137877), t213201, uint32_t(2)); }); });
(void)({ const Value t213203 = P15_93034; ({ const Value t213204[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t213203, NM(582), SITE(137878), t213204, uint32_t(3)); }); });
(void)({ const Value t213205 = P15_93034; ({ const Value t213206[] = {({ const Value t213207[] = {G.E56f_4193}; call(G.half2_4159, undefined, t213207, uint32_t(1)); }), TX(1544)}; invoke(t213205, NM(201), SITE(137879), t213206, uint32_t(2)); }); });
(void)({ const Value t213208[] = {P15_93034, ({ const Value t213209[] = {TX(10473)}; call(G.half2_4159, undefined, t213209, uint32_t(1)); }), ({ const Value t213210[] = {TX(10474)}; call(G.half2_4159, undefined, t213210, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_4168, undefined, t213208, uint32_t(5)); });
(void)({ const Value t213211 = P15_93034; ({ const Value t213212[] = {({ const Value t213213[] = {TX(10475)}; call(G.shut_4161, undefined, t213213, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t213211, NM(126), SITE(137880), t213212, uint32_t(3)); }); });
(void)({ const Value t213214 = P15_93034; ({ const Value t213215[] = {({ const Value t213216[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_4164, undefined, t213216, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t213214, NM(201), SITE(137881), t213215, uint32_t(3)); }); });
Value b_93035 = ({ const Value t213217[] = {TX(10476)}; call(G.half2_4159, undefined, t213217, uint32_t(1)); });
(void)({ const Value t213218 = P15_93034; ({ const Value t213219[] = {b_93035}; invoke(t213218, NM(201), SITE(137882), t213219, uint32_t(1)); }); });
(void)({ const Value t213220 = P15_93034; ({ const Value t213221[] = {b_93035, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1857), Value(0.85)}), listed({Value(0.18), TX(1857), Value(0.42)}), listed({Value(0.4), TX(1857), Value(0.04)}), listed({Value(0.62), TX(1456), Value(0.05)}), listed({Value(0.66), TX(1456), Value(0.4)}), listed({Value(0.86), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1456), Value(0.02)})})}; invoke(t213220, NM(265), SITE(137883), t213221, uint32_t(4)); }); });
(void)({ const Value t213222 = P15_93034; ({ const Value t213223[] = {b_93035, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.09), TX(1857), Value(0.2)}), listed({Value(0.2), TX(1857), Value(0.0)}), listed({Value(0.8), TX(1857), Value(0.0)}), listed({Value(0.91), TX(1857), Value(0.2)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t213222, NM(1868), SITE(137884), t213223, uint32_t(4)); }); });
(void)({ const Value t213224 = P15_93034; ({ const Value t213225[] = {({ const Value t213226[] = {TX(10477)}; call(G.half2_4159, undefined, t213226, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t213224, NM(201), SITE(137885), t213225, uint32_t(3)); }); });
(void)({ const Value t213227 = P15_93034; ({ const Value t213228[] = {({ const Value t213229[] = {TX(10478)}; call(G.run4_4162, undefined, t213229, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t213227, NM(569), SITE(137886), t213228, uint32_t(4)); }); });
(void)({ const Value t213230 = P15_93034; ({ const Value t213231[] = {({ const Value t213232[] = {TX(10479)}; call(G.arch2_4160, undefined, t213232, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t213230, NM(203), SITE(137887), t213231, uint32_t(4)); }); });
(void)({ const Value t213233 = P15_93034; ({ const Value t213234[] = {({ const Value t213235[] = {TX(10480)}; call(G.run4_4162, undefined, t213235, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.75)}; invoke(t213233, NM(569), SITE(137888), t213234, uint32_t(4)); }); });
(void)({ const Value t213236 = P15_93034; ({ const Value t213237[] = {({ const Value t213238[] = {TX(10481)}; call(G.run4_4162, undefined, t213238, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.28)}; invoke(t213236, NM(569), SITE(137889), t213237, uint32_t(4)); }); });
(void)({ const Value t213239 = P15_93034; ({ const Value t213240[] = {({ const Value t213241[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov3_4163, undefined, t213241, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.5), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t213239, NM(265), SITE(137890), t213240, uint32_t(4)); }); });
Value lid6_93036 = ({ const Value t213242[] = {TX(10482)}; call(G.shut_4161, undefined, t213242, uint32_t(1)); });
(void)({ const Value t213243 = P15_93034; ({ const Value t213244[] = {lid6_93036, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1456), Value(0.02)})})}; invoke(t213243, NM(1869), SITE(137891), t213244, uint32_t(4)); }); });
(void)({ const Value t213245 = P15_93034; ({ const Value t213246[] = {lid6_93036, Value(0.5), TX(2589), Value(0.75)}; invoke(t213245, NM(569), SITE(137892), t213246, uint32_t(4)); }); });
if (truthy(({ const Value t213247[] = {P15_93034}; call(G.LIT4_4174, undefined, t213247, uint32_t(1)); }))) {
{
(void)({ const Value t213248 = P15_93034; ({ const Value t213249[] = {({ const Value t213250[] = {TX(10483)}; call(G.shut_4161, undefined, t213250, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.7), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t213248, NM(1869), SITE(137893), t213249, uint32_t(4)); }); });
(void)({ const Value t213251 = P15_93034; ({ const Value t213252[] = {({ const Value t213253[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov3_4163, undefined, t213253, uint32_t(3)); }), TX(242)}; invoke(t213251, NM(126), SITE(137894), t213252, uint32_t(2)); }); });
(void)({ const Value t213254 = P15_93034; ({ const Value t213255[] = {TX(212), ({ const Value t213256[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov3_4163, undefined, t213256, uint32_t(3)); })}; invoke(t213254, NM(286), SITE(137895), t213255, uint32_t(2)); }); });
}
} else {
(void)({ Value t213258; t213258 = ({ const Value t213259 = get(get(P15_93034, NM(142), SITE(137896)), NM(506), SITE(137897)); if (t213259.none()) goto L213257; ({ const Value t213260[] = {made(SHAPE(2116), {TX(212), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t213259, NM(2), SITE(137898), t213260, uint32_t(1)); }); }); L213257: t213258; });
}
(void)({ const Value t213261 = P15_93034; ({ const Value t213262[] = {({ const Value t213263[] = {TX(10484)}; call(G.arch2_4160, undefined, t213263, uint32_t(1)); }), Value(0.6), TX(2589), Value(0.8)}; invoke(t213261, NM(203), SITE(137899), t213262, uint32_t(4)); }); });
(void)({ const Value t213264 = P15_93034; ({ const Value t213265[] = {({ const Value t213266[] = {TX(10485)}; call(G.half2_4159, undefined, t213266, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1517), Value(0.12)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t213264, NM(265), SITE(137900), t213265, uint32_t(4)); }); });
Value lamp8_93037 = TX(10486);
(void)({ const Value t213267 = P15_93034; ({ const Value t213268[] = {({ const Value t213269[] = {TX(10487)}; call(G.shut_4161, undefined, t213269, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t213267, NM(126), SITE(137901), t213268, uint32_t(3)); }); });
(void)({ const Value t213270 = P15_93034; ({ const Value t213271[] = {TX(1946), ({ const Value t213272[] = {lamp8_93037}; call(G.shut_4161, undefined, t213272, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t213270, NM(286), SITE(137902), t213271, uint32_t(3)); }); });
(void)({ const Value t213273 = P15_93034; ({ const Value t213274[] = {TX(9002), ({ const Value t213275[] = {TX(10488)}; call(G.shut_4161, undefined, t213275, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t213273, NM(286), SITE(137903), t213274, uint32_t(3)); }); });
for (Walk t213276(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t213276.next();) { Value x_93038 = t213276.now();
(void)({ const Value t213277 = P15_93034; ({ const Value t213278[] = {glue({TX(260), x_93038, TX(10489)}), Value(0.3), TX(2616), Value(0.5)}; invoke(t213277, NM(569), SITE(137904), t213278, uint32_t(4)); }); });
}
(void)({ const Value t213279 = P15_93034; ({ const Value t213280[] = {({ const Value t213281[] = {TX(10490)}; call(G.half2_4159, undefined, t213281, uint32_t(1)); }), TX(242)}; invoke(t213279, NM(201), SITE(137905), t213280, uint32_t(2)); }); });
(void)({ const Value t213282 = P15_93034; ({ const Value t213283[] = {({ const Value t213284[] = {TX(10491)}; call(G.half2_4159, undefined, t213284, uint32_t(1)); }), TX(2594)}; invoke(t213282, NM(201), SITE(137906), t213283, uint32_t(2)); }); });
(void)({ const Value t213285 = P15_93034; ({ const Value t213286[] = {({ const Value t213287[] = {TX(10492)}; call(G.arch2_4160, undefined, t213287, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t213285, NM(203), SITE(137907), t213286, uint32_t(4)); }); });
(void)({ const Value t213288 = P15_93034; ({ const Value t213289[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t213288, NM(614), SITE(137908), t213289, uint32_t(4)); }); });
(void)({ const Value t213290 = P15_93034; ({ const Value t213291[] = {({ const Value t213292[] = {TX(10493)}; call(G.shut_4161, undefined, t213292, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t213290, NM(126), SITE(137909), t213291, uint32_t(2)); }); });
(void)({ const Value t213293 = P15_93034; ({ const Value t213294[] = {({ const Value t213295[] = {TX(10494)}; call(G.run4_4162, undefined, t213295, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.75)}; invoke(t213293, NM(569), SITE(137910), t213294, uint32_t(4)); }); });
return undefined;
}
// sp 131389
Value f15924(Value a2_93910, Value w_93911, Value P15_93908) { 
double q2_93912 = ((num(a2_93910) * M_PI) / 180.0); double c2_93913 = std::cos(q2_93912); double s2_93914 = std::sin(q2_93912); Value d_93916 = glue({TX(260), f15925(4.0, 2.4, c2_93913, s2_93914), TX(241), f15925(15.0, 1.5, c2_93913, s2_93914), TX(261), f15925(18.0, 1.6, c2_93913, s2_93914), TX(231), f15925(19.4, 3.8, c2_93913, s2_93914), TX(241), f15925(19.4, (-3.8), c2_93913, s2_93914), TX(261), f15925(18.0, (-1.6), c2_93913, s2_93914), TX(231), f15925(15.0, (-1.5), c2_93913, s2_93914), TX(241), f15925(4.0, (-2.4), c2_93913, s2_93914), TX(262)});
(void)({ const Value t220473 = P15_93908; ({ const Value t220474[] = {d_93916, TX(2615)}; invoke(t220473, NM(201), SITE(140527), t220474, uint32_t(2)); }); });
(void)({ const Value t220475 = P15_93908; ({ const Value t220476[] = {d_93916, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t220475, NM(265), SITE(140528), t220476, uint32_t(4)); }); });
(void)({ const Value t220477 = P15_93908; ({ const Value t220478[] = {d_93916, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t220477, NM(203), SITE(140529), t220478, uint32_t(4)); }); });
(void)({ const Value t220479 = P15_93908; ({ const Value t220480[] = {glue({TX(260), f15925(5.0, 0.0, c2_93913, s2_93914), TX(241), f15925(16.0, 0.0, c2_93913, s2_93914)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t220479, NM(203), SITE(140530), t220480, uint32_t(4)); }); });
return undefined;
}
// able 137517
Value w16307(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4701;
}
// step 138303
Value w16387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96515 = c[0]; Value K_96516 = c[1]; Value st4_96517 = c[2]; 
(void)({ const Value t232023 = get(get(A3_96515, NM(1020), SITE(145660)), NM(114), SITE(145661)); set(self, NM(1799), t232023, SITE(145662)); t232023; });
Value w_96518 = get(A3_96515, NM(4), SITE(145663)); Value land2_96519 = get(K_96516, NM(79), SITE(145664)); Value L3_96520 = get(K_96516, NM(191), SITE(145665)); Value here3_96521 = get(K_96516, NM(150), SITE(145666)); Value s2_96522 = get(st4_96517, NM(78), SITE(145667)); Value off3_96523 = ({ const Value t232024 = get(st4_96517, NM(892), SITE(145668)); truthy(t232024) ? t232024 : Value(0.0); }); Value v_96524 = ({ const Value t232025[] = {({ const Value t232026 = get(st4_96517, NM(187), SITE(145669)); truthy(t232026) ? t232026 : Value(0.0); })}; call(G.abs11_4417, undefined, t232025, uint32_t(1)); }); Value i_96525 = ({ Value t232028; t232028 = ({ const Value t232029 = get(st4_96517, NM(467), SITE(145670)); if (t232029.none()) goto L232027; get(t232029, NM(551), SITE(145671)); }); L232027: t232028; }); Value at15_96526 = (truthy(({ const Value t232031 = i_96525; !truthy(t232031) ? t232031 : Value(less(({ const Value t232030[] = {Value((num(get(i_96525, NM(78), SITE(145672))) - num(s2_96522)))}; call(G.abs11_4417, undefined, t232030, uint32_t(1)); }), Value(300.0), 0)); })) ? i_96525 : null); bool stand8_96527 = ((!!truthy(at15_96526) && less(v_96524, Value(0.3), 0)) && less(off3_96523, Value(9.0), 1)); Value len2_96528 = ({ const Value t232032 = get(st4_96517, NM(59), SITE(145673)); truthy(t232032) ? t232032 : Value(4.5); }); bool rest5_96529 = equal(({ Value t232034; t232034 = ({ const Value t232035 = at15_96526; if (t232035.none()) goto L232033; get(t232035, NM(57), SITE(145674)); }); L232033: t232034; }), TX(42));
if (!truthy(get(land2_96519, NM(909), SITE(145675)))) {
return undefined;
}
bool air_96530 = (!!truthy(at15_96526) && !!truthy(({ Value t232037; t232037 = ({ const Value t232038 = get(w_96518, NM(79), SITE(145676)); const Value t232039 = get(t232038, NM(384), SITE(145677)); if (t232039.none()) goto L232036; ({ const Value t232040[] = {w_96518, get(at15_96526, NM(78), SITE(145678))}; call(t232039, t232038, t232040, uint32_t(2)); }); }); L232036: t232037; })));
if (truthy(({ const Value t232045 = at15_96526; !truthy(t232045) ? t232045 : Value(({ Value t232044 = ({ Value t232042; t232042 = ({ const Value t232043 = get(self, NM(867), SITE(145679)); if (t232043.none()) goto L232041; get(t232043, NM(78), SITE(145680)); }); L232041: t232042; }); !equal(t232044, get(at15_96526, NM(78), SITE(145681))); })); }))) {
(void)({ const Value t232049 = made(SHAPE(2203), {get(at15_96526, NM(78), SITE(145682)), (rest5_96529 ? TX(42) : TX(41)), get(at15_96526, NM(136), SITE(145683)), (rest5_96529 ? get(G.WC_1321, NM(899), SITE(145684)) : ({ const Value t232046[] = {w_96518, at15_96526}; call(G.doorOf_1308, undefined, t232046, uint32_t(2)); })), (rest5_96529 ? null : ({ const Value t232047[] = {w_96518, at15_96526}; call(G.roomOf_1302, undefined, t232047, uint32_t(2)); })), ({ const Value t232048[] = {get(get(w_96518, NM(79), SITE(145685)), NM(50), SITE(145686)), at15_96526, Value(true)}; call(G.roofTop_1307, undefined, t232048, uint32_t(3)); })}); set(self, NM(867), t232049, SITE(145687)); t232049; });
}
(void)({ const Value t232050 = get(land2_96519, NM(909), SITE(145688)); ({ const Value t232051[] = {made(SHAPE(398), {({ 0.0; undefined; }), Value(0.0), ({ const Value t232052 = get(st4_96517, NM(153), SITE(145689)); truthy(t232052) ? t232052 : Value(0.0); }), ({ const Value t232053 = get(st4_96517, NM(187), SITE(145690)); truthy(t232053) ? t232053 : Value(0.0); }), Value(stand8_96527), listed({Value((-30.0)), Value(30.0)}), ({ const Value t232054 = at15_96526; !truthy(t232054) ? t232054 : get(self, NM(867), SITE(145691)); }), (truthy(({ const Value t232055 = at15_96526; !truthy(t232055) ? t232055 : Value(less(off3_96523, Value(8.0), 1)); })) ? made(SHAPE(400), {Value((num(s2_96522) - num(get(at15_96526, NM(78), SITE(145692))))), Value((30.0 - num(off3_96523))), len2_96528}) : null), made(SHAPE(401), {get(get(w_96518, NM(79), SITE(145693)), NM(50), SITE(145694)), Value(air_96530), (air_96530 ? Value(21.0) : get(here3_96521, NM(134), SITE(145695))), (less(get(here3_96521, NM(272), SITE(145697)), Value(0.1), 1) ? Value(0.0) : get(here3_96521, NM(133), SITE(145696))), Value((less(get(here3_96521, NM(272), SITE(145698)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_96516, NM(357), SITE(145699)), get(L3_96520, NM(223), SITE(145700)), Value(Jmod(num(({ const Value t232056 = get(st4_96517, NM(152), SITE(145701)); !t232056.none() ? t232056 : Value(13.0); })), 24.0)), ({ const Value t232061 = ({ const Value t232060 = ({ Value t232058; t232058 = ({ const Value t232059 = get(here3_96521, NM(301), SITE(145702)); if (t232059.none()) goto L232057; get(t232059, NM(940), SITE(145703)); }); L232057: t232058; }); !t232060.none() ? t232060 : get(here3_96521, NM(301), SITE(145704)); }); !t232061.none() ? t232061 : Value(3.0); }), ({ const Value t232062 = get(here3_96521, NM(1202), SITE(145705)); truthy(t232062) ? t232062 : Value(0.0); }), get(K_96516, NM(358), SITE(145706)), ({ const Value t232063 = get(st4_96517, NM(987), SITE(145707)); truthy(t232063) ? t232063 : Value(0.0); }), Value(!!truthy(get(st4_96517, NM(829), SITE(145708)))), get(L3_96520, NM(291), SITE(145709))})})}; invoke(t232050, NM(423), SITE(145710), t232051, uint32_t(1)); }); });
(void)({ const Value t232064 = at15_96526; set(self, NM(54), t232064, SITE(145711)); t232064; });
(void)({ const bool t232065 = stand8_96527; set(self, NM(150), Value(t232065), SITE(145712)); t232065; });
return undefined;
}
// function 140737
Value w16577(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_97634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t235298 = listOf(c[0]); Value x_97645 = element(t235298, 0.0); Value o_97646 = element(t235298, 1.0); 
return ({ const Value t235299 = get(self, NM(1468), SITE(148600)); ({ const Value t235300[] = {add(get(i_97634->v, NM(78), SITE(148601)), x_97645), o_97646}; invoke(t235299, NM(867), SITE(148602), t235300, uint32_t(2)); }); });
}
// S37 141169
Value w16646(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_98068 = c.fn->held_()[0]; const Value u_98061 = c.fn->held_()[1]; const Value v_98062 = c.fn->held_()[2];  Value m3_98078 = c[0]; 
return ({ const Value t236176 = self; ({ const Value t236177[] = {({ const Value t236178 = f5033(a2_98068, m3_98078); ({ const Value t236179[] = {Value(function(w16647, "", 1, {u_98061, v_98062}, 2))}; invoke(t236178, NM(16), SITE(149172), t236179, uint32_t(1)); }); })}; invoke(t236176, NM(253), SITE(149173), t236177, uint32_t(1)); }); });
}
// function 143060
Value w16783(const Call& c) { (void)c;   const Value cx_98557 = c.fn->held_()[0]; const Value D10_98524 = c.fn->held_()[1]; Box* q2_98521 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_98558 = num(c.fn->held_()[3]);  const Value t238615 = listOf(c[0]); Value X_98579 = element(t238615, 0.0); Value Y_98580 = element(t238615, 1.0); Value R5_98581 = element(t238615, 2.0); 
return listed({add(cx_98557, Value(({ double t238616 = (num(X_98579) - num(get(D10_98524, NM(7), SITE(150686)))); (t238616 * num(get(q2_98521->v, NM(163), SITE(150687)))); }))), Value((cy_98558 - ({ double t238617 = (num(Y_98580) - num(get(D10_98524, NM(8), SITE(150688)))); (t238617 * num(get(q2_98521->v, NM(163), SITE(150689)))); }))), Value((num(R5_98581) * num(get(q2_98521->v, NM(163), SITE(150690)))))});
}
// css7 143126
Value w16792(const Call& c) { (void)c;     Value q2_98613 = c[0]; Value a2_98614 = c[1]; 
return glue({TX(94), ({ const Value t238631 = q2_98613; ({ const Value t238632[] = {Value(function(w16793, "", 1, {}, 2))}; invoke(t238631, NM(16), SITE(150702), t238632, uint32_t(1)); }); }), TX(1), a2_98614, TX(22)});
}
// skip 144583
Value w16904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239680 = self; invoke(t239680, NM(2490), SITE(151388), nullptr, uint32_t(0)); });
Value c2_99062 = get(self, NM(1376), SITE(151389));
(void)({ const double t239681 = 1.0; set(c2_99062, NM(1373), Value(t239681), SITE(151390)); t239681; });
(void)({ const double t239682 = 0.36; set(c2_99062, NM(54), Value(t239682), SITE(151391)); t239682; });
(void)({ const double t239683 = 0.0; set(c2_99062, NM(892), Value(t239683), SITE(151392)); t239683; });
(void)({ const Value t239684 = get(self, NM(575), SITE(151393)); set(c2_99062, NM(3510), t239684, SITE(151394)); t239684; });
return undefined;
}
// step 144961
Value w16943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99270 = c[0]; Value dt_99271 = c[1]; Value t240445 = c[2]; if (t240445.undef()) t240445 = ({ const Value t240446 = get(t_99270, NM(1819), SITE(151921)); truthy(t240446) ? t240446 : Value(0.0); }); Value nose2_99272 = t240445; 
(void)({ const Value t240447 = t_99270; set(self, NM(979), t240447, SITE(151922)); t240447; });
if (!truthy(get(self, NM(3231), SITE(151923)))) {
return undefined;
}
(void)(dt_99271 = Value(Jmin(num(dt_99271), 0.05)));
if (!less(dt_99271, Value(0.0), 1)) {
return undefined;
}
Value g_99273 = get(self, NM(3231), SITE(151924)); Value ps_99274 = get(self, NM(2474), SITE(151925)); double v_99275 = (num(({ const Value t240448 = get(t_99270, NM(1904), SITE(151926)); truthy(t240448) ? t240448 : Value(0.0); })) / 3.6);
if (truthy(get(g_99273, NM(812), SITE(151927)))) {
(void)({ const Value t240449 = self; const Value t240451 = get(t240449, NM(1044), SITE(151928)); const Value t240452 = add(t240451, Value(({ double t240455 = ({ Value t240454 = ({ const Value t240453[] = {Value(((v_99275 - 14.0) / 12.0))}; call(G.ease9_4615, undefined, t240453, uint32_t(1)); }); (num(t240454) - num(get(self, NM(1044), SITE(151929)))); }); (t240455 * Jmin(1.0, (num(dt_99271) * 3.0))); }))); set(t240449, NM(1044), t240452, SITE(151930)); t240452; });
}
double w_99276 = (num(({ const Value t240456 = get(t_99270, NM(2621), SITE(151931)); truthy(t240456) ? t240456 : Value(0.0); })) / 3.6); Value ph_99277 = ({ const Value t240457 = get(t_99270, NM(1820), SITE(151932)); truthy(t240457) ? t240457 : Value(0.0); });
(void)({ const double t240458 = v_99275; set(self, NM(187), Value(t240458), SITE(151933)); t240458; });
if ((!equal(get(self, NM(3513), SITE(151934)), null) && (less(nose2_99272, Value((num(get(self, NM(3513), SITE(151935))) - 4.0)), 0) || (less(ph_99277, get(self, NM(3514), SITE(151936)), 0) && less(ph_99277, Value(2.0), 0))))) {
{
(void)({ const Value t240459 = nose2_99272; set(self, NM(575), t240459, SITE(151937)); t240459; });
(void)({ const Value t240460 = self; invoke(t240460, NM(1671), SITE(151938), nullptr, uint32_t(0)); });
}
}
bool hurt_99278 = (((less(get(t_99270, NM(1914), SITE(151939)), Value(0.0), 2) || less(get(t_99270, NM(1921), SITE(151940)), Value(0.0), 2)) || less(get(t_99270, NM(2147), SITE(151941)), Value(0.0), 1)) || less(get(t_99270, NM(2445), SITE(151942)), Value(0.0), 2));
if (truthy(({ const Value t240463 = ({ const Value t240462 = ({ const Value t240461 = get(self, NM(3563), SITE(151943)); !truthy(t240461) ? t240461 : Value(!hurt_99278); }); !truthy(t240462) ? t240462 : Value((v_99275 < 1.0)); }); !truthy(t240463) ? t240463 : Value(!truthy(get(self, NM(2058), SITE(151944)))); }))) {
{
(void)({ const Value t240464 = nose2_99272; set(self, NM(575), t240464, SITE(151945)); t240464; });
(void)({ const Value t240465 = self; invoke(t240465, NM(1671), SITE(151946), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t240466 = hurt_99278; set(self, NM(3563), Value(t240466), SITE(151947)); t240466; });
if (truthy(({ const Value t240468 = ({ const Value t240467 = get(self, NM(2147), SITE(151948)); !truthy(t240467) ? t240467 : Value(!less(get(t_99270, NM(2147), SITE(151949)), Value(0.0), 1)); }); !truthy(t240468) ? t240468 : Value(less(get(get(self, NM(2147), SITE(151950)), NM(152), SITE(151951)), Value(0.4), 1)); }))) {
{
(void)({ const Value t240469 = null; set(self, NM(2147), t240469, SITE(151952)); t240469; });
(void)({ const Value t240470 = get(self, NM(1029), SITE(151953)); ({ const Value t240471[] = {Value(0.0)}; invoke(t240470, NM(181), SITE(151954), t240471, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t240473 = ({ const Value t240472 = get(self, NM(112), SITE(151955)); !truthy(t240472) ? t240472 : Value(less(get(t_99270, NM(1921), SITE(151956)), Value(0.0), 1)); }); !truthy(t240473) ? t240473 : Value(less(get(get(self, NM(112), SITE(151957)), NM(152), SITE(151958)), Value(0.4), 1)); }))) {
{
(void)({ const Value t240474 = null; set(self, NM(112), t240474, SITE(151959)); t240474; });
(void)({ const Value t240475 = get(self, NM(1029), SITE(151960)); ({ const Value t240476[] = {Value(0.0)}; invoke(t240475, NM(181), SITE(151961), t240476, uint32_t(1)); }); });
}
}
(void)({ const Value t240477 = nose2_99272; set(self, NM(3513), t240477, SITE(151962)); t240477; });
(void)({ const Value t240478 = ph_99277; set(self, NM(3514), t240478, SITE(151963)); t240478; });
(void)({ const Value t240479 = nose2_99272; set(self, NM(575), t240479, SITE(151964)); t240479; });
(void)({ const Value t240480 = self; const Value t240482 = get(t240480, NM(153), SITE(151965)); const Value t240483 = add(t240482, dt_99271); set(t240480, NM(153), t240483, SITE(151966)); t240483; });
Value R4_99279 = ({ const Value t240484 = get(self, NM(3542), SITE(151967)); truthy(t240484) ? t240484 : Value(0.0); });
(void)({ const Value t240485 = ps_99274; const Value t240487 = get(t240485, NM(564), SITE(151968)); const Value t240488 = add(t240487, Value(({ double t240490 = ({ Value t240489 = (equal(get(self, NM(1922), SITE(151969)), Value(1.0)) ? Value(v_99275) : add(Value(w_99276), R4_99279)); (num(t240489) * num(dt_99271)); }); (t240490 / num(get(g_99273, NM(157), SITE(151970)))); }))); set(t240485, NM(564), t240488, SITE(151971)); t240488; });
(void)({ const Value t240491 = ps_99274; const Value t240493 = get(t240491, NM(498), SITE(151972)); const Value t240494 = add(t240493, Value(({ double t240496 = ({ Value t240495 = (truthy(get(self, NM(1922), SITE(151973))) ? add(Value(w_99276), R4_99279) : Value(v_99275)); (num(t240495) * num(dt_99271)); }); (t240496 / num(get(g_99273, NM(3235), SITE(151974)))); }))); set(t240491, NM(498), t240494, SITE(151975)); t240494; });
if ((equal(get(self, NM(57), SITE(151976)), TX(144)) && !truthy(get(self, NM(2058), SITE(151977))))) {
(void)({ const Value t240497 = ps_99274; const Value t240499 = get(t240497, NM(967), SITE(151978)); const Value t240500 = add(t240499, Value(({ double t240503 = (({ double t240502 = (num(({ const Value t240501 = get(t_99270, NM(0), SITE(151979)); truthy(t240501) ? t240501 : Value(0.0); })) * 0.45); (t240502 * G.TAU63_4608); }) / 60.0); (t240503 * num(dt_99271)); }))); set(t240497, NM(967), t240500, SITE(151980)); t240500; });
}
if (!truthy(get(self, NM(448), SITE(151981)))) {
{
Value c2_99280 = get(self, NM(1376), SITE(151982));
(void)({ const double t240504 = 1.0; set(c2_99280, NM(1373), Value(t240504), SITE(151983)); t240504; });
(void)({ const Value t240505 = nose2_99272; set(c2_99280, NM(3510), t240505, SITE(151984)); t240505; });
(void)({ const double t240506 = 0.36; set(c2_99280, NM(54), Value(t240506), SITE(151985)); t240506; });
(void)({ const double t240507 = 0.0; set(c2_99280, NM(1042), Value(t240507), SITE(151986)); t240507; });
return undefined;
}
}
(void)({ const double t240509 = ({ double t240508 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(153), SITE(151987))) * 0.31)))); (t240508 + (0.2 * std::sin((num(get(self, NM(153), SITE(151988))) * 0.83)))); }); set(self, NM(301), Value(t240509), SITE(151989)); t240509; });
if (truthy(get(self, NM(2058), SITE(151990)))) {
(void)({ const Value t240510 = self; ({ const Value t240511[] = {dt_99271, t_99270}; invoke(t240510, NM(3564), SITE(151991), t240511, uint32_t(2)); }); });
} else {
(void)({ const double t240512 = 0.0; set(self, NM(266), Value(t240512), SITE(151992)); t240512; });
}
if (less(get(self, NM(448), SITE(151993)), Value(1.0), 1)) {
(void)({ const Value t240513 = get(self, NM(2387), SITE(151994)); ({ const Value t240514[] = {t_99270, dt_99271, add(Value(std::fabs(v_99275)), ({ const Value t240515 = get(self, NM(3565), SITE(151995)); truthy(t240515) ? t240515 : Value(0.0); }))}; invoke(t240513, NM(423), SITE(151996), t240514, uint32_t(3)); }); });
}
(void)({ const Value t240516 = self; ({ const Value t240517[] = {t_99270, dt_99271, Value(v_99275), Value(w_99276)}; invoke(t240516, NM(6), SITE(151997), t240517, uint32_t(4)); }); });
(void)({ const Value t240518 = self; ({ const Value t240519[] = {t_99270, dt_99271, Value(v_99275), Value(w_99276)}; invoke(t240518, NM(1755), SITE(151998), t240519, uint32_t(4)); }); });
(void)({ const Value t240520 = self; ({ const Value t240521[] = {t_99270, dt_99271, Value(v_99275), Value(w_99276)}; invoke(t240520, NM(3566), SITE(151999), t240521, uint32_t(4)); }); });
(void)({ const Value t240522 = self; ({ const Value t240523[] = {t_99270, dt_99271, Value(v_99275)}; invoke(t240522, NM(3001), SITE(152000), t240523, uint32_t(3)); }); });
(void)({ const Value t240524 = self; ({ const Value t240525[] = {t_99270, dt_99271, Value(v_99275)}; invoke(t240524, NM(493), SITE(152001), t240525, uint32_t(3)); }); });
(void)({ const Value t240526 = self; ({ const Value t240527[] = {dt_99271}; invoke(t240526, NM(2576), SITE(152002), t240527, uint32_t(1)); }); });
(void)({ const Value t240528 = self; ({ const Value t240529[] = {t_99270, dt_99271, Value(v_99275)}; invoke(t240528, NM(935), SITE(152003), t240529, uint32_t(3)); }); });
(void)({ const Value t240530 = self; const Value t240532 = get(t240530, NM(3523), SITE(152004)); const Value t240533 = add(t240532, Value(({ double t240535 = ({ Value t240534 = get(self, NM(3522), SITE(152005)); (num(t240534) - num(get(self, NM(3523), SITE(152006)))); }); (t240535 * Jmin(1.0, (num(dt_99271) * 5.0))); }))); set(t240530, NM(3523), t240533, SITE(152007)); t240533; });
if (truthy(({ const Value t240536 = get(self, NM(1444), SITE(152008)); !truthy(t240536) ? t240536 : Value(less(get(self, NM(3523), SITE(152009)), Value(0.985), 1)); }))) {
{
Value was_99281 = get(self, NM(985), SITE(152010));
(void)({ const Value t240537 = self; const Value t240539 = get(t240537, NM(985), SITE(152011)); const Value t240540 = add(t240539, dt_99271); set(t240537, NM(985), t240540, SITE(152012)); t240540; });
if ((less(was_99281, Value(0.5), 0) && less(get(self, NM(985), SITE(152013)), Value(0.5), 3))) {
{
{ double n3_99282 = 0.0;
for (; (n3_99282 < 7.0); (n3_99282 = (n3_99282 + 1.0))) {
(void)({ const Value t240542 = self; ({ const Value t240543[] = {Value(5.0), Value(({ Value t240545 = ({ Value t240544 = get(self, NM(254), SITE(152014)); add(t240544, get(get(self, NM(891), SITE(152015)), NM(1902), SITE(152016))); }); (num(t240545) - (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t240542, NM(836), SITE(152017), t240543, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t240546 = self; const Value t240548 = get(t240546, NM(1314), SITE(152018)); const Value t240549 = add(t240548, Value(({ double t240551 = ({ Value t240550 = get(self, NM(3521), SITE(152019)); (num(t240550) - num(get(self, NM(1314), SITE(152020)))); }); (t240551 * Jmin(1.0, (num(dt_99271) * 4.0))); }))); set(t240546, NM(1314), t240549, SITE(152021)); t240549; });
(void)({ const double t240552 = 0.0; set(self, NM(1725), Value(t240552), SITE(152022)); t240552; });
{ Value i_99283 = lengthOf(get(self, NM(160), SITE(152023)), SITE(152024));
for (; truthy(({ const double t240554 = num(i_99283); i_99283 = Value((t240554 - 1.0)); t240554; })); ) {
{
Value a2_99284 = ({ Value t240555 = get(self, NM(160), SITE(152025)); element(t240555, i_99283); }); Value u_99285 = get(a2_99284, NM(152), SITE(152026));
(void)({ const Value t240556 = a2_99284; const Value t240558 = get(t240556, NM(1174), SITE(152027)); const Value t240559 = add(t240558, dt_99271); set(t240556, NM(1174), t240559, SITE(152028)); t240559; });
(void)({ const Value t240560 = a2_99284; ({ const Value t240561[] = {dt_99271}; invoke(t240560, NM(423), SITE(152029), t240561, uint32_t(1)); }); });
Value n3_99286 = ({ const Value t240562 = get(a2_99284, NM(253), SITE(152030)); !truthy(t240562) ? t240562 : get(get(a2_99284, NM(253), SITE(152031)), NM(145), SITE(152032)); });
if (equal(n3_99286, TX(860))) {
(void)({ const Value t240563 = self; ({ const Value t240564[] = {a2_99284, dt_99271}; invoke(t240563, NM(3567), SITE(152033), t240564, uint32_t(2)); }); });
}
if (((equal(n3_99286, TX(859)) && less(u_99285, Value(0.5), 2)) && less(get(a2_99284, NM(152), SITE(152034)), Value(0.5), 1))) {
{
(void)({ const Value t240565 = ps_99274; const Value t240567 = get(t240565, NM(3537), SITE(152035)); const Value t240568 = add(t240567, Value(0.22)); set(t240565, NM(3537), t240568, SITE(152036)); t240568; });
(void)({ const Value t240569 = ps_99274; const Value t240571 = get(t240569, NM(3536), SITE(152037)); const double t240572 = (num(t240571) - 0.15); set(t240569, NM(3536), Value(t240572), SITE(152038)); t240572; });
(void)({ const Value t240573 = self; ({ const Value t240574[] = {a2_99284}; invoke(t240573, NM(2343), SITE(152039), t240574, uint32_t(1)); }); });
}
}
if (truthy(get(a2_99284, NM(898), SITE(152040)))) {
(void)({ const Value t240575 = get(self, NM(160), SITE(152041)); ({ const Value t240576[] = {i_99283, Value(1.0)}; invoke(t240575, NM(343), SITE(152042), t240576, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_99277, Value(4.0), 3) || (((less(ph_99277, Value(2.0), 3) || !truthy(get(self, NM(76), SITE(152043)))) && (v_99275 < 0.3)) && (((less(get(t_99270, NM(1914), SITE(152044)), Value(0.0), 2) || less(get(t_99270, NM(1921), SITE(152045)), Value(0.0), 2)) || less(get(t_99270, NM(2445), SITE(152046)), Value(0.0), 2)) || ((less(get(t_99270, NM(2147), SITE(152047)), Value(0.0), 1) && !truthy(get(self, NM(76), SITE(152048)))) && !less(({ const Value t240578 = ({ const Value t240577 = get(t_99270, NM(588), SITE(152049)); !t240577.none() ? t240577 : get(t_99270, NM(2712), SITE(152050)); }); !t240578.none() ? t240578 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2058), SITE(152051)))) && !truthy(get(self, NM(2408), SITE(152052)))) && !truthy(get(self, NM(1479), SITE(152053)))) && less(({ const Value t240579 = self; const Value t240581 = get(t240579, NM(3520), SITE(152054)); const Value t240582 = add(t240581, dt_99271); set(t240579, NM(3520), t240582, SITE(152055)); t240582; }), Value(0.7), 1))) {
{
(void)({ const bool t240583 = true; set(self, NM(2408), Value(t240583), SITE(152056)); t240583; });
(void)({ const Value t240584 = self; ({ const Value t240585[] = {t_99270}; invoke(t240584, NM(486), SITE(152057), t240585, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t240590 = get(self, NM(2935), SITE(152058)); !truthy(t240590) ? t240590 : Value(less(({ const Value t240586 = get(self, NM(2935), SITE(152059)); const Value t240588 = get(t240586, NM(152), SITE(152060)); const Value t240589 = add(t240588, dt_99271); set(t240586, NM(152), t240589, SITE(152061)); t240589; }), Value(4.2), 1)); }))) {
(void)({ const Value t240591 = null; set(self, NM(2935), t240591, SITE(152062)); t240591; });
}
if (truthy(({ const Value t240600 = ({ const Value t240597 = ({ const Value t240596 = ({ const Value t240595 = ({ const Value t240594 = ({ const Value t240593 = ({ const Value t240592 = get(self, NM(1692), SITE(152063)); !truthy(t240592) ? t240592 : Value(!truthy(get(self, NM(2058), SITE(152064)))); }); !truthy(t240593) ? t240593 : Value(!truthy(get(self, NM(76), SITE(152065)))); }); !truthy(t240594) ? t240594 : Value(less(get(t_99270, NM(2147), SITE(152066)), Value(0.0), 1)); }); !truthy(t240595) ? t240595 : Value(less(get(t_99270, NM(1914), SITE(152067)), Value(0.0), 1)); }); !truthy(t240596) ? t240596 : Value(less(get(t_99270, NM(1921), SITE(152068)), Value(0.0), 1)); }); !truthy(t240597) ? t240597 : Value(less(get(t_99270, NM(2445), SITE(152069)), Value(0.0), 1)); }); !truthy(t240600) ? t240600 : Value(less(({ const Value t240599 = ({ const Value t240598 = get(t_99270, NM(588), SITE(152070)); !t240598.none() ? t240598 : get(t_99270, NM(2712), SITE(152071)); }); !t240599.none() ? t240599 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t240601 = 0.0; set(get(self, NM(160), SITE(152072)), NM(55), Value(t240601), SITE(152073)); t240601; });
(void)({ const Value t240602 = null; set(self, NM(1692), t240602, SITE(152074)); t240602; });
(void)({ const bool t240603 = true; set(ps_99274, NM(1141), Value(t240603), SITE(152075)); t240603; });
(void)({ const double t240605 = ({ const double t240604 = 0.0; set(self, NM(3523), Value(t240604), SITE(152076)); t240604; }); set(self, NM(3522), Value(t240605), SITE(152077)); t240605; });
(void)({ const bool t240606 = false; set(self, NM(2408), Value(t240606), SITE(152078)); t240606; });
(void)({ const double t240607 = 0.0; set(self, NM(3520), Value(t240607), SITE(152079)); t240607; });
}
}
if (truthy(({ const Value t240613 = ({ const Value t240609 = ({ const bool t240608 = less(get(self, NM(448), SITE(152080)), Value(1.0), 1); !t240608 ? Value(t240608) : get(self, NM(1692), SITE(152081)); }); !truthy(t240609) ? t240609 : Value(!truthy(get(self, NM(908), SITE(152082)))); }); !truthy(t240613) ? t240613 : ({ const Value t240612 = get(self, NM(2171), SITE(152083)); truthy(t240612) ? t240612 : ({ const Value t240610 = self; ({ const Value t240611[] = {t_99270}; invoke(t240610, NM(1784), SITE(152084), t240611, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240614 = self; ({ const Value t240615[] = {dt_99271}; invoke(t240614, NM(3568), SITE(152085), t240615, uint32_t(1)); }); });
}
(void)({ const Value t240616 = self; ({ const Value t240617[] = {t_99270, dt_99271}; invoke(t240616, NM(730), SITE(152086), t240617, uint32_t(2)); }); });
return undefined;
}
// function 145955
Value w16987(const Call& c) { (void)c;   const Value x_99743 = c.fn->held_()[0]; const Value P15_99751 = c.fn->held_()[1]; const Value k_99746 = c.fn->held_()[2]; const Value hx7_99756 = c.fn->held_()[3]; const double C1_99754 = num(c.fn->held_()[4]); const double S110_99755 = num(c.fn->held_()[5]); const double hy2_99757 = num(c.fn->held_()[6]);  Value p_99772 = c[0]; 
return ({ const Value t242025 = x_99743; ({ Arr* t242026 = array(1); spread(t242026, f16984(p_99772, 0.012, P15_99751, k_99746, hx7_99756, C1_99754, S110_99755, hy2_99757)); const Value t242026r = invoke(t242025, NM(185), SITE(153413), t242026->a, uint32_t(t242026->n)); keep(t242026); t242026r; }); });
}
// cheer 145974
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_99784 = get(self, NM(2935), SITE(153428));
return (truthy(f3_99784) ? made(SHAPE(2282), {Value(({ Value t242043 = ({ const Value t242041[] = {Value((num(get(f3_99784, NM(152), SITE(153429))) * 3.0))}; call(G.ease9_4615, undefined, t242041, uint32_t(1)); }); (num(t242043) * (1.0 - num(({ const Value t242042[] = {Value(((num(get(f3_99784, NM(152), SITE(153430))) * 3.0) - 11.0))}; call(G.ease9_4615, undefined, t242042, uint32_t(1)); })))); })), Value((equal(get(f3_99784, NM(57), SITE(153432)), TX(1063)) ? std::sin((({ Value t242044 = get(f3_99784, NM(152), SITE(153431)); (num(t242044) * G.TAU63_4608); }) * 1.6)) : 0.0)), Value((equal(get(f3_99784, NM(57), SITE(153434)), TX(13909)) ? (std::sin((({ Value t242045 = get(f3_99784, NM(152), SITE(153433)); (num(t242045) * G.TAU63_4608); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_99784, NM(57), SITE(153435)), TX(13909)))}) : null);
}
// function 147549
Value w17128(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100692 = c[0]; Value i_100693 = c[1]; Value L3_100694 = c[2]; 
return Value(!truthy(({ const Value t244667 = get(G.HUD_66, NM(2408), SITE(155929)); ({ const Value t244668[] = {(equal(element(q2_100692, 0.0), TX(4967)) ? TX(5148) : element(listed({TX(5173), TX(2831), TX(2793), TX(1457)}), i_100693))}; invoke(t244667, NM(305), SITE(155930), t244668, uint32_t(1)); }); })));
}
// frame 147850
Value w17140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_100782 = get(self, NM(78), SITE(156209));
if ((({ Value t244965 = get(self, NM(1733), SITE(156210)); equal(t244965, get(q2_100782, NM(4), SITE(156211))); }) && ({ Value t244966 = get(self, NM(2633), SITE(156212)); equal(t244966, get(q2_100782, NM(202), SITE(156213))); }))) {
return get(self, NM(3631), SITE(156214));
}
(void)({ const Value t244967 = get(q2_100782, NM(4), SITE(156215)); set(self, NM(1733), t244967, SITE(156216)); t244967; });
(void)({ const Value t244968 = get(q2_100782, NM(202), SITE(156217)); set(self, NM(2633), t244968, SITE(156218)); t244968; });
Value r0_100783 = ({ const Value t244969 = get(q2_100782, NM(349), SITE(156219)); invoke(t244969, NM(11), SITE(156220), nullptr, uint32_t(0)); }); Value r_100784 = (truthy(get(q2_100782, NM(577), SITE(156227))) ? made(SHAPE(2322), {get(r0_100783, NM(12), SITE(156221)), get(r0_100783, NM(326), SITE(156222)), get(r0_100783, NM(13), SITE(156223)), get(r0_100783, NM(29), SITE(156224)), Value(({ Value t244970 = get(r0_100783, NM(1946), SITE(156225)); (num(t244970) - num(get(q2_100782, NM(577), SITE(156226)))); }))}) : r0_100783); bool full_100785 = ({ Value t244971 = get(r_100784, NM(29), SITE(156228)); less(t244971, Value((num(global(NM(9), SITE(156229))) - 2.0)), 3); }); bool wide4_100786 = (full_100785 && less(global(NM(10), SITE(156230)), Value(520.0), 2)); Value hands2_100788 = ({ const Value t244977 = ({ const Value t244972 = get(get(global(NM(5), SITE(156231)), NM(6), SITE(156232)), NM(18), SITE(156233)); ({ const Value t244973[] = {TX(4832)}; invoke(t244972, NM(2413), SITE(156234), t244973, uint32_t(1)); }); }); truthy(t244977) ? t244977 : ({ const bool t244976 = !wide4_100786; !t244976 ? Value(t244976) : ({ const Value t244974 = get(get(global(NM(5), SITE(156235)), NM(6), SITE(156236)), NM(18), SITE(156237)); ({ const Value t244975[] = {TX(1835)}; invoke(t244974, NM(2413), SITE(156238), t244975, uint32_t(1)); }); }); }); });
Value open11_100789 = ({ const bool t244978 = wide4_100786; !t244978 ? Value(t244978) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); Value L3_100790 = (wide4_100786 ? f17141(TX(4883)) : null); Value R4_100791 = (wide4_100786 ? f17141(TX(4884)) : null); Value both_100792 = (truthy(({ const Value t244981 = L3_100790; !truthy(t244981) ? t244981 : Value(!truthy(hands2_100788)); })) ? listed({Value(({ Value t244979 = get(L3_100790, NM(326), SITE(156239)); Jmin(num(t244979), num(get(R4_100791, NM(326), SITE(156240)))); })), Value(({ Value t244980 = get(L3_100790, NM(12), SITE(156241)); Jmax(num(t244980), num(get(R4_100791, NM(12), SITE(156242)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(156243))) - 6.0))}));
return ({ const Value t245018 = made(SHAPE(2323), {get(r_100784, NM(12), SITE(156244)), get(r_100784, NM(13), SITE(156245)), Value(wide4_100786), hands2_100788, Value(full_100785), Value((truthy(({ const bool t244985 = !wide4_100786; !t244985 ? Value(t244985) : ({ const Value t244983 = get(get(global(NM(5), SITE(156248)), NM(6), SITE(156249)), NM(18), SITE(156250)); ({ const Value t244984[] = {TX(1835)}; invoke(t244983, NM(2413), SITE(156251), t244984, uint32_t(1)); }); }); })) ? ({ Value t244982 = get(f17141(TX(4883)), NM(13), SITE(156246)); (num(t244982) - num(get(r_100784, NM(13), SITE(156247)))); }) : 0.0)), (truthy(({ const bool t244987 = wide4_100786; !t244987 ? Value(t244987) : hands2_100788; })) ? get(f17141(TX(13985)), NM(12), SITE(156252)) : ({ Value t244986 = element(both_100792, 0.0); add(t244986, Value(((wide4_100786 && !truthy(hands2_100788)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t244991 = wide4_100786; !t244991 ? Value(t244991) : hands2_100788; })) ? ({ Value t244988 = global(NM(9), SITE(156253)); (num(t244988) - num(get(f17141(TX(13985)), NM(326), SITE(156254)))); }) : ({ double t244990 = ({ Value t244989 = global(NM(9), SITE(156255)); (num(t244989) - num(element(both_100792, 1.0))); }); (t244990 + ((wide4_100786 && !truthy(hands2_100788)) ? 8.0 : 0.0)); }))), (wide4_100786 ? add(get(f17141(TX(13986)), NM(12), SITE(156256)), Value(2.0)) : Value((full_100785 ? 14.0 : 6.0))), Value((wide4_100786 ? (({ Value t244992 = global(NM(9), SITE(156257)); (num(t244992) - num(get(f17141(TX(13986)), NM(326), SITE(156258)))); }) + 2.0) : (full_100785 ? 14.0 : 6.0))), (wide4_100786 ? get(f17141(TX(13985)), NM(1946), SITE(156259)) : Value(((full_100785 && less(global(NM(9), SITE(156262)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t244993 = get(f17141(TX(13985)), NM(1946), SITE(156260)); (num(t244993) - num(get(r_100784, NM(13), SITE(156261)))); })) : 0.0))), ({ const Value t244997 = ({ Value t244995; t244995 = ({ const Value t244996 = f17141(TX(13985)); if (t244996.none()) goto L244994; get(t244996, NM(42), SITE(156263)); }); L244994: t244995; }); truthy(t244997) ? t244997 : Value(0.0); }), ({ const Value t245002 = ({ const bool t245001 = wide4_100786; !t245001 ? Value(t245001) : ({ Value t244999; t244999 = ({ const Value t245000 = f17141(TX(13987)); if (t245000.none()) goto L244998; get(t245000, NM(326), SITE(156264)); }); L244998: t244999; }); }); truthy(t245002) ? t245002 : global(NM(9), SITE(156265)); }), Value(0.597), (truthy(open11_100789) ? add(({ Value t245003 = get(f17141(TX(13988)), NM(12), SITE(156266)); add(t245003, call(G.block_73, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_100786 ? ({ double t245006 = ({ Value t245004 = global(NM(10), SITE(156267)); (num(t245004) - num(get(f17141(TX(13986)), NM(1946), SITE(156268)))); }); (t245006 + (truthy(({ const Value t245005 = open11_100789; !truthy(t245005) ? t245005 : hands2_100788; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_100786 ? ({ Value t245008 = global(NM(10), SITE(156269)); (num(t245008) - num((truthy(({ const Value t245007 = open11_100789; !truthy(t245007) ? t245007 : hands2_100788; })) ? add(get(f17141(TX(13986)), NM(1946), SITE(156270)), Value(5.0)) : Value((num(get(f17141(TX(13989)), NM(13), SITE(156271))) - 5.0))))); }) : 0.0)), (((wide4_100786 || !truthy(get(G.HUD_66, NM(215), SITE(156283)))) || !truthy(call(G.band_76, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t245009 = get(r_100784, NM(1946), SITE(156272)); (num(t245009) - num(get(f17141(TX(13990)), NM(13), SITE(156273)))); }) - 8.0))) : (truthy(hands2_100788) ? ({ Value t245015 = ({ const Value t245010[] = {({ const Value t245014 = get(({ const Value t245011[] = {({ const Value t245012 = global(NM(5), SITE(156276)); ({ const Value t245013[] = {TX(4962)}; invoke(t245012, NM(2436), SITE(156277), t245013, uint32_t(1)); }); })}; call(global(NM(2483), SITE(156275)), undefined, t245011, uint32_t(1)); }), NM(2537), SITE(156278)); truthy(t245014) ? t245014 : Value(0.0); })}; call(global(NM(258), SITE(156274)), undefined, t245010, uint32_t(1)); }); add(t245015, Value((less(global(NM(10), SITE(156279)), Value(680.0), 1) ? 34.0 : 28.0))); }) : Value(Jmax(0.0, ({ double t245017 = ({ Value t245016 = get(r_100784, NM(1946), SITE(156280)); (num(t245016) - num(get(f17141(TX(4831)), NM(13), SITE(156281)))); }); (t245017 + (less(global(NM(10), SITE(156282)), Value(680.0), 1) ? 12.0 : 8.0)); }))))))}); set(self, NM(3631), t245018, SITE(156284)); t245018; });
}
// set 148173
Value w17179(const Call& c) { Globals& G = *now_; (void)c;     Value k_100902 = c[0]; Value v_100903 = c[1]; 
return ({ const Value t245250[] = {add(({ const Value t245251[] = {get(G.D8_4746, NM(979), SITE(156473))}; call(G.pre_4742, undefined, t245251, uint32_t(1)); }), k_100902), v_100903}; call(G.write_4740, undefined, t245250, uint32_t(2)); });
}
// function 148506
Value w17231(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245670 = self; invoke(t245670, NM(3662), SITE(156898), nullptr, uint32_t(0)); });
}
// function 150081
Value w17505(const Call& c) { Globals& G = *now_; (void)c;     Value e_101590 = c[0]; 
return Value((({ Value t248413 = ({ Value t248411 = ({ const Value t248409[] = {e_101590, TX(14226), TX(938), TX(14222), TX(14227)}; call(G.at13_4799, undefined, t248409, uint32_t(5)); }); add(t248411, Value((equal(get(e_101590, NM(79), SITE(159117)), TX(2488)) ? (0.5 * num(({ const Value t248410[] = {e_101590, TX(8381), TX(8330), TX(938), TX(14216)}; call(G.at13_4799, undefined, t248410, uint32_t(5)); }))) : 0.0))); }); (num(t248413) * num(({ const Value t248412[] = {e_101590, Value(1.6), Value(3.5)}; call(G.airy_4804, undefined, t248412, uint32_t(3)); }))); }) * 0.8));
}
// function 150291
Value w17651(const Call& c) { (void)c;     Value e_101744 = c[0]; 
return Value(({ double t249335 = ({ double t249334 = ({ Value t249331 = ({ const Value t249327 = e_101744; ({ const Value t249328[] = {TX(97), TX(8141), TX(1890), TX(214), TX(1991), TX(1838), TX(61)}; invoke(t249327, NM(54), SITE(159558), t249328, uint32_t(7)); }); }); (num(t249331) * (truthy(({ const Value t249329 = e_101744; ({ const Value t249330[] = {TX(1835)}; invoke(t249329, NM(54), SITE(159559), t249330, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249334 * num(({ const Value t249332 = e_101744; ({ const Value t249333[] = {Value((-3.0)), Value(2.0)}; invoke(t249332, NM(404), SITE(159560), t249333, uint32_t(2)); }); }))); }); (t249335 * (truthy(get(e_101744, NM(1794), SITE(159561))) ? 0.5 : 1.4)); }));
}
// function 150336
Value w17693(const Call& c) { (void)c;     Value e_101786 = c[0]; 
return Value((({ Value t249585 = ({ Value t249582 = ({ const Value t249578 = e_101786; ({ const Value t249579[] = {TX(233), TX(66)}; invoke(t249578, NM(54), SITE(159704), t249579, uint32_t(2)); }); }); add(t249582, Value((0.45 * num(({ const Value t249580 = e_101786; ({ const Value t249581[] = {TX(1852), TX(3416)}; invoke(t249580, NM(54), SITE(159705), t249581, uint32_t(2)); }); }))))); }); (num(t249585) * num(({ const Value t249583 = e_101786; ({ const Value t249584[] = {Value(6.0), Value(14.0)}; invoke(t249583, NM(404), SITE(159706), t249584, uint32_t(2)); }); }))); }) * 1.1));
}
// dogs 150745
Value w17792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_102012 = c[0]; Value chance_102013 = c[1]; Value t250677 = c[2]; if (t250677.undef()) t250677 = Value(1.0); Value most_102014 = t250677; 
if (truthy(({ const Value t250679 = get(get(self, NM(246), SITE(160579)), NM(481), SITE(160580)); truthy(t250679) ? t250679 : Value(less(({ const Value t250678 = self; invoke(t250678, NM(1305), SITE(160581), nullptr, uint32_t(0)); }), chance_102013, 1)); }))) {
return undefined;
}
Value v_102015 = ({ const Value t250680 = listed({TX(608), TX(14248), TX(14249), TX(14250)}); ({ const Value t250681[] = {Value(function(w17793, "", 1, {self}, 2))}; invoke(t250680, NM(380), SITE(160582), t250681, uint32_t(1)); }); });
if (((!truthy(v_102015) || !truthy(lengthOf(({ const Value t250682 = self; ({ const Value t250683[] = {v_102015}; invoke(t250682, NM(2886), SITE(160583), t250683, uint32_t(1)); }); }), SITE(160584)))) || !truthy(({ const Value t250688 = ({ const Value t250684 = self; ({ const Value t250685[] = {Value(1500.0)}; invoke(t250684, NM(475), SITE(160585), t250685, uint32_t(1)); }); }); truthy(t250688) ? t250688 : ({ const Value t250686 = get(self, NM(832), SITE(160586)); ({ const Value t250687[] = {Value(function(w17794, "", 1, {v_102015}, 2))}; invoke(t250686, NM(56), SITE(160587), t250687, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_102016 = ({ const Value t250689 = get(self, NM(832), SITE(160588)); ({ const Value t250690[] = {Value(function(w17795, "", 1, {v_102015}, 2))}; invoke(t250689, NM(53), SITE(160589), t250690, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102016, SITE(160590)))) {
(void)(L3_102016 = listed({({ const Value t250691 = self; ({ const Value t250692[] = {v_102015}; invoke(t250691, NM(17), SITE(160591), t250692, uint32_t(1)); }); })}));
}
for (Walk t250693(({ const Value t250694 = L3_102016; ({ const Value t250695[] = {Value(0.0), most_102014}; invoke(t250694, NM(231), SITE(160592), t250695, uint32_t(2)); }); })); t250693.next();) { Value r_102020 = t250693.now();
{
(void)({ const double t250697 = (2.0 + double(i32((3.0 * num(({ const Value t250696 = self; invoke(t250696, NM(1305), SITE(160593), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_102020, NM(145), Value(t250697), SITE(160594)); t250697; });
(void)({ const Value t250700 = ({ Value t250699 = get(self, NM(152), SITE(160595)); add(t250699, Value((num(wait_102012) * (0.7 + (0.8 * num(({ const Value t250698 = self; invoke(t250698, NM(1305), SITE(160596), nullptr, uint32_t(0)); }))))))); }); set(r_102020, NM(525), t250700, SITE(160597)); t250700; });
}
}
(void)({ const Value t250701 = null; put(get(self, NM(3769), SITE(160598)), v_102015, t250701); t250701; });
return undefined;
}
// function 150749
Value w17795(const Call& c) { (void)c;   const Value v_102015 = c.fn->held_()[0];  Value r_102019 = c[0]; 
return Value(equal(get(r_102019, NM(187), SITE(160603)), v_102015));
}
// live_ 151286
static Sleeper g17855(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102270 = c[0]; Value b_102271 = c[1]; 
Value all6_102272 = ({ const Value t251611 = self; ({ const Value t251612[] = {get(q2_102270, NM(163), SITE(161447))}; invoke(t251611, NM(945), SITE(161448), t251612, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_102272, SITE(161449))) || !truthy(({ const Value t251613 = self; invoke(t251613, NM(3728), SITE(161450), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t251614 = self; invoke(t251614, NM(3544), SITE(161451), nullptr, uint32_t(0)); });
Value c2_102273 = get(self, NM(2068), SITE(161452)); Value buf2_102274 = (co_await Wait{({ const Value t251615 = self; ({ const Value t251616[] = {element(all6_102272, double(i32(({ Value t251618 = ({ const Value t251617 = self; invoke(t251617, NM(1305), SITE(161453), nullptr, uint32_t(0)); }); (num(t251618) * num(lengthOf(all6_102272, SITE(161454)))); })) | i32(0.0)))}; invoke(t251615, NM(3746), SITE(161455), t251616, uint32_t(1)); }); })});
if (truthy(({ const Value t251620 = ({ const bool t251619 = !truthy(buf2_102274); t251619 ? Value(t251619) : get(b_102271, NM(2208), SITE(161456)); }); truthy(t251620) ? t251620 : Value(!equal(c2_102273, get(self, NM(2068), SITE(161457)))); }))) {
co_return undefined;
}
Value s2_102275 = ({ const Value t251621 = c2_102273; invoke(t251621, NM(3747), SITE(161458), nullptr, uint32_t(0)); }); Value g_102276 = ({ const Value t251622 = c2_102273; invoke(t251622, NM(3742), SITE(161459), nullptr, uint32_t(0)); });
(void)({ const Value t251623 = buf2_102274; set(s2_102275, NM(1695), t251623, SITE(161460)); t251623; });
(void)({ const bool t251624 = true; set(s2_102275, NM(977), Value(t251624), SITE(161461)); t251624; });
(void)({ const double t251625 = 0.0; set(get(g_102276, NM(671), SITE(161462)), NM(526), Value(t251625), SITE(161463)); t251625; });
(void)({ const Value t251626 = s2_102275; ({ const Value t251627[] = {g_102276}; invoke(t251626, NM(3734), SITE(161464), t251627, uint32_t(1)); }); });
if (truthy(get(c2_102273, NM(3752), SITE(161465)))) {
{
(void)({ const Value t251629 = ({ const Value t251628 = c2_102273; invoke(t251628, NM(3752), SITE(161466), nullptr, uint32_t(0)); }); set(b_102271, NM(784), t251629, SITE(161467)); t251629; });
(void)({ const Value t251630 = g_102276; ({ const Value t251631[] = {get(b_102271, NM(784), SITE(161468))}; invoke(t251630, NM(3734), SITE(161469), t251631, uint32_t(1)); }); });
(void)({ const Value t251632 = get(b_102271, NM(784), SITE(161470)); ({ const Value t251633[] = {get(self, NM(312), SITE(161471))}; invoke(t251632, NM(3734), SITE(161472), t251633, uint32_t(1)); }); });
}
} else {
(void)({ const Value t251634 = g_102276; ({ const Value t251635[] = {get(self, NM(312), SITE(161473))}; invoke(t251634, NM(3734), SITE(161474), t251635, uint32_t(1)); }); });
}
(void)({ const Value t251636 = s2_102275; invoke(t251636, NM(972), SITE(161475), nullptr, uint32_t(0)); });
(void)({ const Value t251637 = s2_102275; set(b_102271, NM(885), t251637, SITE(161476)); t251637; });
(void)({ const Value t251638 = g_102276; set(b_102271, NM(671), t251638, SITE(161477)); t251638; });
co_return undefined;
}
Value w17855(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17855(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// F6 151653
Value f17902(Value type_102408, Value f3_102409, Value q2_102410, Value c2_102399) { 
Value b_102411 = ({ const Value t252199 = c2_102399; invoke(t252199, NM(3743), SITE(162061), nullptr, uint32_t(0)); });
(void)({ const Value t252200 = type_102408; set(b_102411, NM(119), t252200, SITE(162062)); t252200; });
(void)({ const Value t252201 = f3_102409; set(get(b_102411, NM(3744), SITE(162063)), NM(526), t252201, SITE(162064)); t252201; });
if (truthy(q2_102410)) {
(void)({ const Value t252202 = q2_102410; set(get(b_102411, NM(1192), SITE(162065)), NM(526), t252202, SITE(162066)); t252202; });
}
return b_102411;
}
// out10 152057
Value w17933(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_102609 = c[0]; 
return ({ ({ const Value t252764 = g2_102609; ({ const Value t252765[] = {get(self, NM(2228), SITE(162571))}; invoke(t252764, NM(3734), SITE(162572), t252765, uint32_t(1)); }); }); (g2_102609); });
}
// constructor 152386
Value w17963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_102727 = c[0]; Value t253137 = c[1]; if (t253137.undef()) t253137 = get(global(NM(14), SITE(162953)), NM(1306), SITE(162954)); Value rnd5_102728 = t253137; 
(void)({ const Value t253138 = host4_102727; set(self, NM(202), t253138, SITE(162955)); t253138; });
(void)({ const Value t253139 = rnd5_102728; set(self, NM(1305), t253139, SITE(162956)); t253139; });
(void)({ const Value t253140 = made(SHAPE(2424), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(199), t253140, SITE(162957)); t253140; });
(void)({ const Value t253141 = Value(array()); set(self, NM(1020), t253141, SITE(162958)); t253141; });
(void)({ const Value t253142 = Value(object()); set(self, NM(187), t253142, SITE(162959)); t253142; });
(void)({ const Value t253143 = self; invoke(t253143, NM(3856), SITE(162960), nullptr, uint32_t(0)); });
(void)({ const double t253144 = 0.0; set(self, NM(975), Value(t253144), SITE(162961)); t253144; });
(void)({ const Value t253146 = ({ const Value t253145 = global(NM(1071), SITE(162962)); invoke(t253145, NM(979), SITE(162963), nullptr, uint32_t(0)); }); set(self, NM(2179), t253146, SITE(162964)); t253146; });
(void)({ const Value t253147 = Value(array()); set(self, NM(1990), t253147, SITE(162965)); t253147; });
return self;
}
// function 152625
Value w18024(const Call& c) { (void)c;   const Value ago_102879 = c.fn->held_()[0]; const Value old3_102880 = c.fn->held_()[1]; const Value past_102877 = c.fn->held_()[2]; const double rare4_102878 = num(c.fn->held_()[3]);  Value c2_102900 = c[0]; 
return Value(less(Value(f18022(c2_102900, past_102877, rare4_102878)), old3_102880, 3));
}
// floor 153066
Value w18095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103096 = c[0]; 
const Value t254283 = get(self, NM(187), SITE(163949)); needObject(t254283); Value k_103097 = get(t254283, NM(163), SITE(163950)); Value X_103098 = get(t254283, NM(113), SITE(163951)); Value g_103099 = get(get(self, NM(187), SITE(163952)), NM(8), SITE(163953));
if (less(get(self, NM(1727), SITE(163954)), Value(0.02), 1)) {
{
Value a2_103100 = ({ const Value t254284[] = {get(self, NM(3865), SITE(163955))}; call(X_103098, undefined, t254284, uint32_t(1)); }); double r_103101 = ((0.14 + (0.64 * num(get(self, NM(1727), SITE(163956))))) * num(k_103097)); double b_103102 = Jmax(1.6, ({ double t254285 = (0.055 * num(k_103097)); (t254285 * (0.5 + (0.5 * num(get(self, NM(1727), SITE(163957)))))); })); double y_103103 = (num(g_103099) - (0.055 * num(k_103097)));
(void)({ const Value t254286 = TX(14319); set(x_103096, NM(27), t254286, SITE(163958)); t254286; });
(void)({ const Value t254287 = x_103096; invoke(t254287, NM(179), SITE(163959), nullptr, uint32_t(0)); });
(void)({ const Value t254288 = x_103096; ({ const Value t254289[] = {a2_103100, Value(y_103103), Value(r_103101), Value(b_103102), Value(0.0), Value(0.0), Value(G.TAU66_4875)}; invoke(t254288, NM(180), SITE(163960), t254289, uint32_t(7)); }); });
(void)({ const Value t254290 = x_103096; ({ const Value t254291[] = {add(a2_103100, Value((r_103101 * 0.7))), Value((y_103103 + (b_103102 * 0.3))), Value((r_103101 * 0.5)), Value((b_103102 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_4875)}; invoke(t254290, NM(180), SITE(163961), t254291, uint32_t(7)); }); });
(void)({ const Value t254292 = x_103096; invoke(t254292, NM(181), SITE(163962), nullptr, uint32_t(0)); });
(void)({ const Value t254293 = TX(14320); set(x_103096, NM(178), t254293, SITE(163963)); t254293; });
(void)({ const double t254294 = 0.8; set(x_103096, NM(182), Value(t254294), SITE(163964)); t254294; });
(void)({ const Value t254295 = x_103096; invoke(t254295, NM(179), SITE(163965), nullptr, uint32_t(0)); });
(void)({ const Value t254296 = x_103096; ({ const Value t254297[] = {Value((num(a2_103100) - (r_103101 * 0.1))), Value((y_103103 - (b_103102 * 0.1))), Value((r_103101 * 0.6)), Value((b_103102 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t254296, NM(180), SITE(163966), t254297, uint32_t(7)); }); });
(void)({ const Value t254298 = x_103096; invoke(t254298, NM(183), SITE(163967), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(670), SITE(163968)))) {
for (Walk t254299(get(self, NM(670), SITE(163969))); t254299.next();) { const Value t254300 = listOf(t254299.now()); Value m3_103104 = element(t254300, 0.0); Value d_103105 = element(t254300, 1.0); Value side7_103106 = element(t254300, 2.0); Value wet7_103107 = element(t254300, 3.0);
(void)({ Value t254302 = ({ const Value t254301[] = {m3_103104}; call(X_103098, undefined, t254301, uint32_t(1)); }); f5148(x_103096, t254302, (num(g_103099) - ((truthy(side7_103106) ? 0.045 : 0.13) * num(k_103097))), k_103097, d_103105, wet7_103107, undefined); });
}
}
return undefined;
}
// function 153996
Value w18147(const Call& c) { (void)c;     Value h4_103505 = c[0]; 
return ({ const Value t255528 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255529[] = {Value(function(w18148, "", 1, {h4_103505}, 2))}; invoke(t255528, NM(16), SITE(164899), t255529, uint32_t(1)); }); });
}
// site 154136
Value w18167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t255771 = c[0]; if (t255771.undef()) t255771 = null; Value id_103553 = t255771; 
if (equal(({ const Value t255772 = get(self, NM(3873), SITE(165106)); !t255772.none() ? t255772 : null; }), id_103553)) {
return undefined;
}
(void)({ const Value t255773 = id_103553; set(self, NM(3873), t255773, SITE(165107)); t255773; });
(void)({ const Value t255774 = null; set(self, NM(149), t255774, SITE(165108)); t255774; });
return undefined;
}
// function 157066
Value w18477(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105109 = c.fn->held_()[0];  Value n3_105117 = c[0]; 
return ({ const Value t260166[] = {n3_105117, ({ Value t260169 = get(o_105109, NM(941), SITE(169667)); element(t260169, ({ const Value t260167 = G.INDEX_4964; ({ const Value t260168[] = {n3_105117}; invoke(t260167, NM(382), SITE(169668), t260168, uint32_t(1)); }); })); })}; call(G.pic2_4969, undefined, t260166, uint32_t(2)); });
}
// get 157608
Value w18535(const Call& c) { (void)c;      
return ({ const Value t260761 = ({ Value t260758; t260758 = ({ const Value t260759 = global(NM(2492), SITE(170227)); const Value t260760 = get(t260759, NM(3955), SITE(170228)); if (t260760.none()) goto L260757; call(t260760, t260759, nullptr, uint32_t(0)); }); L260757: t260758; }); truthy(t260761) ? t260761 : Value(array()); });
}
// function 157719
Value w18557(const Call& c) { Globals& G = *now_; (void)c;     Value b_105401 = c[0]; 
return ({ const Value t260950 = get(b_105401, NM(3917), SITE(170403)); truthy(t260950) ? t260950 : Value(({ Value t260949 = get(b_105401, NM(526), SITE(170404)); less(t260949, Value(G.ON2_4983), 1); })); });
}
// tease 158670
Value w18620(const Call& c) { (void)c;      
return TX(14743);
}
// log 158814
Value w18664(const Call& c) { (void)c;      
return TX(14908);
}
// lines 158961
Value w18711(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3248), TX(15108), TX(3057)}), listed({TX(2), glue({({ const Value t261251[] = {G.FOOT3_5000}; call(G.cap2_5002, undefined, t261251, uint32_t(1)); }), TX(2884)})}), listed({TX(3248), TX(15109), TX(3057)}), listed({TX(2), TX(15110)}), listed({TX(3248), TX(15111), TX(3057)}), listed({TX(2), TX(15112)}), listed({TX(3248), TX(15113), TX(3057)}), listed({TX(3248), TX(15114), TX(3057)})});
}
// function 159410
Value w18837(const Call& c) { Globals& G = *now_; (void)c;     Value x_105720 = c[0]; 
return Value(!truthy(({ const Value t261354[] = {x_105720, TX(3043)}; call(G.out7_5016, undefined, t261354, uint32_t(2)); })));
}
// shortK 160053
Value w18947(const Call& c) { Globals& G = *now_; (void)c;     Value i_105907 = c[0]; 
return Value((truthy(element(G.T4_5044, i_105907)) ? (1.0 - ({ double t261620 = ({ double t261619 = G.SHORT5_5130; (t261619 / (num(element(get(element(G.T4_5044, i_105907), NM(1936), SITE(171124)), 2.0)) / 3.6)); }); (t261620 / num(element(get(element(G.T4_5044, i_105907), NM(1935), SITE(171125)), 2.0))); })) : 1.0));
}
// useHorns2 160175
Value w18981(const Call& c) { Globals& G = *now_; (void)c;     Value f3_105985 = c[0]; 
Value l_105986 = ({ const Value t261746 = ({ const Value t261745 = ({ Value t261743; t261743 = ({ const Value t261744 = f3_105985; if (t261744.none()) goto L261742; get(t261744, NM(3188), SITE(171206)); }); L261742: t261743; }); truthy(t261745) ? t261745 : Value(array()); }); ({ const Value t261747[] = {Value(function(w18982, "", 1, {}, 2))}; invoke(t261746, NM(53), SITE(171207), t261747, uint32_t(1)); }); });
if (truthy(lengthOf(l_105986, SITE(171208)))) {
(void)(G.HORNS2_5152 = l_105986);
}
(void)(G.BUILT_5153 = ({ const Value t261751 = ({ Value t261749; t261749 = ({ const Value t261750 = f3_105985; if (t261750.none()) goto L261748; get(t261750, NM(1427), SITE(171209)); }); L261748: t261749; }); truthy(t261751) ? t261751 : Value(object()); }));
return undefined;
}
// feelAt 160191
Value w18989(const Call& c) { Globals& G = *now_; (void)c;     Value car3_105994 = c[0]; 
return ({ const Value t261778 = G.FEEL_5159; ({ const Value t261779[] = {Value(function(w18990, "", 1, {car3_105994}, 2))}; invoke(t261778, NM(3989), SITE(171226), t261779, uint32_t(1)); }); });
}
// function 160453
Value w19024(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106044 = c[0]; 
return ({ const bool t261892 = equal(get(q2_106044, NM(163), SITE(171306)), TX(1327)); t261892 ? Value(t261892) : ({ const Value t261890 = G.TWOSEATS_5191; ({ const Value t261891[] = {get(q2_106044, NM(140), SITE(171307))}; invoke(t261890, NM(305), SITE(171308), t261891, uint32_t(1)); }); }); });
}
// function 160453
Value w19026(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106046 = c[0]; 
return ({ const Value t261893 = G.LOWDOWN_5192; ({ const Value t261894[] = {get(q2_106046, NM(140), SITE(171310))}; invoke(t261893, NM(305), SITE(171311), t261894, uint32_t(1)); }); });
}
// text 160628
Value w19073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106105 = c[0]; 
Value c2_106106 = ({ const Value t261987 = get(s2_106105, NM(1427), SITE(171392)); ({ const Value t261988[] = {Value(function(w19074, "", 1, {s2_106105}, 2))}; invoke(t261987, NM(380), SITE(171393), t261988, uint32_t(1)); }); });
return glue({TX(15668), ({ const Value t261989[] = {get(c2_106106, NM(140), SITE(171394))}; call(G.ours2_5048, undefined, t261989, uint32_t(1)); }), TX(15669), ({ const Value t261990[] = {({ const Value t261991[] = {Value(f5337(c2_106106))}; call(G.round52_5029, undefined, t261991, uint32_t(1)); })}; call(G.money_5028, undefined, t261990, uint32_t(1)); }), TX(15670)});
}
// function 160637
Value w19092(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106114 = c.fn->held_()[0];  Value c2_106115 = c[0]; 
return ({ const Value t262006[] = {s2_106114, c2_106115}; call(G.fit2_5207, undefined, t262006, uint32_t(2)); });
}
// winter 161548
Value w19227(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106426 = c[0]; Value k_106427 = c[1]; 
(void)({ const Value t263251[] = {({ const Value t263252 = get(s2_106426, NM(510), SITE(172356)); !truthy(t263252) ? t263252 : Value(!truthy(get(s2_106426, NM(2070), SITE(172357)))); }), TX(15911)}; call(G.need2_5215, undefined, t263251, uint32_t(2)); });
(void)f5512(s2_106426, k_106427);
return undefined;
}
// suits3 162629
Value w19299(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106572 = c[0]; Value q2_106573 = c[1]; 
return Value((truthy(get(c2_106572, NM(2028), SITE(172616))) ? 1000000.0 : (truthy(({ const Value t263536 = get(q2_106573, NM(2129), SITE(172614)); truthy(t263536) ? t263536 : get(q2_106573, NM(895), SITE(172615)); })) ? ({ double t263534 = ({ Value t263530 = get(c2_106572, NM(1914), SITE(172606)); Value t263531 = get(c2_106572, NM(1921), SITE(172607)); Value t263532 = get(c2_106572, NM(1996), SITE(172608)); Jmin(Jmin(Jmin(Jmin(num(t263530), num(t263531)), num(t263532)), (num(get(get(c2_106572, NM(1755), SITE(172609)), NM(12), SITE(172610))) * 2.0)), 85.0); }); (t263534 + (num(({ const Value t263533 = get(c2_106572, NM(2049), SITE(172611)); truthy(t263533) ? t263533 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t263535[] = {c2_106572, get(q2_106573, NM(1370), SITE(172612)), get(q2_106573, NM(391), SITE(172613))}; call(G.expected_5136, undefined, t263535, uint32_t(3)); })) * 10.0)))));
}
// function 162630
Value w19301(const Call& c) { (void)c;     Value c2_106575 = c[0]; 
return get(c2_106575, NM(50), SITE(172622));
}
// fits3 162711
Value f19318(Value x_106609, Value refs_106605, Value s2_106601) { 
return ({ const Value t263699 = get(get(x_106609, NM(595), SITE(172804)), NM(950), SITE(172805)); truthy(t263699) ? t263699 : ({ const Value t263697 = refs_106605; ({ const Value t263698[] = {Value(function(w19319, "", 1, {s2_106601, x_106609}, 2))}; invoke(t263697, NM(56), SITE(172806), t263698, uint32_t(1)); }); }); });
}
Value w19318(const Call& c) { (void)c; const Value refs_106605 = c.fn->held_()[0]; const Value s2_106601 = c.fn->held_()[1]; return Value(f19318(c[0], refs_106605, s2_106601)); }
// function 162800
Value w19364(const Call& c) { (void)c;     Value x_106713 = c[0]; 
return element(x_106713, 1.0);
}
// function 163910
Value w19573(const Call& c) { (void)c;   const double L3_107134 = num(c.fn->held_()[0]); const Value c2_107132 = c.fn->held_()[1]; const double a2_107133 = num(c.fn->held_()[2]);  Value p_107137 = c[0]; 
return ({ const Value t265665 = p_107137; ({ const Value t265666[] = {Value(0.0), Value(0.0), Value(function(w19574, "", 1, {Value(L3_107134), c2_107132}, 2)), Value(a2_107133)}; invoke(t265665, NM(457), SITE(174993), t265666, uint32_t(4)); }); });
}
// function 164320
Value w19612(const Call& c) { (void)c;     Value c2_107286 = c[0]; 
Value w_107287 = get(get(c2_107286, NM(1527), SITE(175359)), NM(366), SITE(175360));
(void)({ const Value t266080 = get(c2_107286, NM(1527), SITE(175361)); ({ Arr* t266081 = array(3); t266081->push(get(c2_107286, NM(7), SITE(175362))); t266081->push(made(SHAPE(2647), {({ const Value t266082 = get(get(c2_107286, NM(78), SITE(175363)), NM(0), SITE(175364)); truthy(t266082) ? t266082 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_107286, NM(78), SITE(175365)), NM(361), SITE(175366))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t266081, w_107287); const Value t266081r = invoke(t266080, NM(2031), SITE(175367), t266081->a, uint32_t(t266081->n)); keep(t266081); t266081r; }); });
const Value t266083 = listOf(w_107287); Value a2_107288 = element(t266083, 0.0); Value b_107289 = element(t266083, 1.0); Value W9_107290 = element(t266083, 2.0); Value H6_107291 = element(t266083, 3.0); double u_107292 = (Jmod(num(get(c2_107286, NM(152), SITE(175368))), 9.0) / 7.0);
if (truthy(get(get(c2_107286, NM(78), SITE(175369)), NM(4034), SITE(175370)))) {
{
(void)({ const Value t266084 = TX(16504); set(get(c2_107286, NM(7), SITE(175371)), NM(27), t266084, SITE(175372)); t266084; });
(void)({ const Value t266085 = get(c2_107286, NM(7), SITE(175373)); ({ const Value t266086[] = {add(a2_107288, Value(3.0)), add(b_107289, Value(3.0)), Value((num(W9_107290) - 6.0)), Value(17.0)}; invoke(t266085, NM(46), SITE(175374), t266086, uint32_t(4)); }); });
(void)({ const Value t266087 = get(c2_107286, NM(253), SITE(175375)); ({ const Value t266088[] = {add(a2_107288, Value((num(W9_107290) / 2.0))), add(b_107289, Value(15.0)), Value(function(w19613, "", 1, {c2_107286}, 2))}; invoke(t266087, NM(54), SITE(175376), t266088, uint32_t(3)); }); });
}
}
if ((u_107292 < 1.0)) {
{
(void)({ const Value t266089 = TX(16505); set(get(c2_107286, NM(7), SITE(175377)), NM(27), t266089, SITE(175378)); t266089; });
(void)({ const Value t266090 = get(c2_107286, NM(7), SITE(175379)); ({ const Value t266091[] = {({ Value t266092 = add(a2_107288, Value(6.0)); add(t266092, Value(((num(W9_107290) - 12.0) * u_107292))); }), add(b_107289, Value(22.0)), Value(1.4), Value((num(H6_107291) - 36.0))}; invoke(t266090, NM(46), SITE(175380), t266091, uint32_t(4)); }); });
}
}
return undefined;
}
// function 164354
Value w19620(const Call& c) { (void)c;   const Value c2_107303 = c.fn->held_()[0];  Value p_107304 = c[0]; 
(void)({ const Value t266121 = p_107304; ({ const Value t266122[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2713), Value(1.0), Value(0.01)}; invoke(t266121, NM(157), SITE(175419), t266122, uint32_t(7)); }); });
(void)({ const Value t266123 = p_107304; ({ const Value t266124[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_107303, NM(152), SITE(175420))), 1.6) < 0.8) ? TX(3992) : TX(16511)), Value(0.0)}; invoke(t266123, NM(142), SITE(175421), t266124, uint32_t(5)); }); });
(void)({ const Value t266125 = p_107304; ({ const Value t266126[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3860), Value(0.012)}; invoke(t266125, NM(203), SITE(175422), t266126, uint32_t(3)); }); });
(void)({ const Value t266127 = p_107304; ({ const Value t266128[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14342), Value(1.0), Value(0.01)}; invoke(t266127, NM(157), SITE(175423), t266128, uint32_t(7)); }); });
return undefined;
}
// answer 164531
Value w19669(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_5423;
}
// plan 164542
Value w19680(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_7366;
}
// S17 164688
Value w19703(const Call& c) { Globals& G = *now_; (void)c;     Value t_107419 = c[0]; Value a2_107420 = c[1]; Value b_107421 = c[2]; 
return ({ const Value t266315[] = {Value(({ double t266316 = (num(t_107419) - num(a2_107420)); (t266316 / (num(b_107421) - num(a2_107420))); }))}; call(G.ease15_5372, undefined, t266315, uint32_t(1)); });
}
// side5 165509
Value w19794(const Call& c) { (void)c;     Value G17_107703 = c[0]; 
return Value((truthy(get(G17_107703, NM(596), SITE(176140))) ? (-1.0) : 1.0));
}
// function 165608
Value w19810(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107741 = c[0]; 
const Value t267129 = c2_107741; needObject(t267129); Value P15_107742 = get(t267129, NM(677), SITE(176167)); double x_107743 = (num(get(get(get(P15_107742, NM(54), SITE(176168)), NM(2281), SITE(176169)), NM(7), SITE(176170))) - 0.1); Value w_107744 = ({ const Value t267130[] = {TX(2968), get(P15_107742, NM(475), SITE(176171)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t267130, uint32_t(3)); });
(void)({ const Value t267133 = ({ const Value t267131 = w_107744; ({ const Value t267132[] = {Value(x_107743), Value(1.0)}; invoke(t267131, NM(958), SITE(176172), t267132, uint32_t(2)); }); }); ({ const Value t267134[] = {Value(1.0)}; invoke(t267133, NM(688), SITE(176173), t267134, uint32_t(1)); }); });
Value t0_107745 = get(w_107744, NM(152), SITE(176174));
(void)({ const Value t267143 = ({ const Value t267141 = ({ const Value t267139 = ({ const Value t267137 = ({ const Value t267135 = w_107744; ({ const Value t267136[] = {TX(565), Value(1.4), made(SHAPE(927), {made(SHAPE(2660), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t267135, NM(962), SITE(176175), t267136, uint32_t(3)); }); }); ({ const Value t267138[] = {TX(1030), Value(2.6), made(SHAPE(927), {made(SHAPE(2660), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t267137, NM(962), SITE(176176), t267138, uint32_t(3)); }); }); ({ const Value t267140[] = {TX(1092), Value(1.4)}; invoke(t267139, NM(962), SITE(176177), t267140, uint32_t(2)); }); }); ({ const Value t267142[] = {get(P15_107742, NM(475), SITE(176178)), Value(1.0)}; invoke(t267141, NM(958), SITE(176179), t267142, uint32_t(2)); }); }); invoke(t267143, NM(76), SITE(176180), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107744, NM(152), SITE(176181)), listed({listed({add(t0_107745, Value(3.2)), TX(2968), TX(16636)})}), listed({listed({add(t0_107745, Value(4.0)), TX(4486), Value((-8.0))})}), Value(function(w19811, "at", 1, {w_107744, t0_107745, Value(x_107743)}, 2))});
}
// key6 166852
Value w19974(const Call& c) { (void)c;     Value s2_108035 = c[0]; 
return ({ const Value t268068 = listed({get(s2_108035, NM(2249), SITE(176848)), get(s2_108035, NM(2299), SITE(176849)), get(s2_108035, NM(2300), SITE(176850)), get(s2_108035, NM(4052), SITE(176851)), get(s2_108035, NM(4053), SITE(176852)), get(s2_108035, NM(2296), SITE(176853))}); invoke(t268068, NM(17), SITE(176854), nullptr, uint32_t(0)); });
}
// function 167792
Value w20153(const Call& c) { (void)c;     Value a3_108513 = c[0]; Value b_108514 = c[1]; 
return (({ Value t269428 = element(b_108514, 0.0); less(t269428, element(a3_108513, 0.0), 1); }) ? b_108514 : a3_108513);
}
// close2 168399
Value w20207(const Call& c) { (void)c;     Value G17_108639 = c[0]; 
return Value(({ double t269658 = (Jmax(3.9, num(get(G17_108639, NM(59), SITE(177872)))) + 4.5); (t269658 / (({ Value t269657 = get(G17_108639, NM(59), SITE(177873)); Jmax(num(t269657), (num(get(G17_108639, NM(454), SITE(177874))) * 1.72)); }) + 1.75)); }));
}
// at 168973
Value w20234(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_108716 = c.fn->held_()[0];  Value t_108730 = c[0]; 
return ({ const Value t269775 = a2_108716; ({ const Value t269776[] = {Value(({ double t269777 = G.HALF8_5585; Jmax(t269777, num(add(t_108730, Value(G.HALF8_5585)))); }))}; invoke(t269775, NM(54), SITE(177967), t269776, uint32_t(1)); }); });
}
// function 169315
Value w20248(const Call& c) { (void)c;     Value c2_108750 = c[0]; 
const Value t269790 = c2_108750; needObject(t269790); Value P15_108751 = get(t269790, NM(677), SITE(177974)); Value a2_108752 = add(get(P15_108751, NM(157), SITE(177975)), Value(1.34)); double hole5_108753 = (num(get(P15_108751, NM(203), SITE(177976))) - 1.72); double z_108754 = 5.5;

return made(SHAPE(2697), {Value(13.0), Value(array()), Value(array()), Value(function(w20250, "view", 1, {P15_108751, Value(hole5_108753), a2_108752}, 2)), Value(function(w20251, "at", 1, {Value(hole5_108753), a2_108752}, 0))});
}
// at 169385
Value w20273(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108811 = c.fn->held_()[0]; const Value x02_108809 = c.fn->held_()[1]; const Value x12_108810 = c.fn->held_()[2];  Value t_108812 = c[0]; 
bool back5_108813 = less(t_108812, Value((num(get(w_108811, NM(152), SITE(178087))) - 3.4)), 1); Value u_108814 = (back5_108813 ? Value((1.0 - num(({ const Value t269933[] = {Value((((num(t_108812) - num(get(w_108811, NM(152), SITE(178088)))) + 3.4) / 1.2))}; call(G.clamp43_5593, undefined, t269933, uint32_t(1)); })))) : ({ const Value t269934[] = {Value(((num(t_108812) - 0.8) / 1.2))}; call(G.clamp43_5593, undefined, t269934, uint32_t(1)); })); Value x_108815 = ({ const Value t269935[] = {add(x02_108809, Value(0.2)), x12_108810, u_108814}; call(G.mix28_5594, undefined, t269935, uint32_t(3)); }); bool sit2_108816 = (!back5_108813 && less(t_108812, Value(2.0), 1));
return made(SHAPE(2705), {({ const Value t269936 = w_108811; ({ const Value t269937[] = {t_108812}; invoke(t269936, NM(54), SITE(178089), t269937, uint32_t(1)); }); }), made(SHAPE(2706), {Value(1.0)}), listed({Value(function(w20274, "", 1, {x_108815, t_108812, Value(sit2_108816), u_108814, Value(back5_108813)}, 2))})});
}
// hush 169958
Value w20400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_109155 = c[0]; 
Value q2_109156 = ({ const Value t270852 = get(self, NM(131), SITE(178858)); ({ const Value t270853[] = {who4_109155}; invoke(t270852, NM(196), SITE(178859), t270853, uint32_t(1)); }); });
if (!truthy(q2_109156)) {
return undefined;
}
(void)({ const Value t270854 = get(self, NM(131), SITE(178860)); ({ const Value t270855[] = {who4_109155}; invoke(t270854, NM(527), SITE(178861), t270855, uint32_t(1)); }); });
{ try {
Value t_109157 = get(get(self, NM(2068), SITE(178862)), NM(3724), SITE(178863));
(void)({ const Value t270857 = get(get(q2_109156, NM(187), SITE(178864)), NM(671), SITE(178865)); ({ const Value t270858[] = {Value(0.0), t_109157, Value(0.02)}; invoke(t270857, NM(3726), SITE(178866), t270858, uint32_t(3)); }); });
(void)({ const Value t270859 = get(q2_109156, NM(78), SITE(178867)); ({ const Value t270860[] = {add(t_109157, Value(0.12))}; invoke(t270859, NM(984), SITE(178868), t270860, uint32_t(1)); }); });
}
 catch (Thrown& t270856) { (void)t270856; 
} }
return undefined;
}
// tune 170180
Value w20429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109210 = c[0]; Value b_109211 = c[1]; 
return undefined;
Value f3_109212 = ({ const Value t271021 = b_109211; ({ const Value t271022[] = {Value(0.0)}; invoke(t271021, NM(3845), SITE(179007), t271022, uint32_t(1)); }); }); double n3_109213 = double(i32((num(get(b_109211, NM(3843), SITE(179008))) * 0.003)) | i32(0.0)); Value e_109214 = Value(array());
Box* top3_109215 = box(Value(0.0));
{ double i_109220 = 0.0;
for (; ({ double t271024 = (i_109220 + n3_109213); less(Value(t271024), lengthOf(f3_109212, SITE(179009)), 2); }); (void)(i_109220 = (i_109220 + n3_109213))) {
{
double s2_109221 = 0.0;
{ double j_109222 = i_109220;
for (; ({ double t271026 = j_109222; (t271026 < (i_109220 + n3_109213)); }); (j_109222 = (j_109222 + 1.0))) {
(void)(s2_109221 = ({ double t271028 = s2_109221; (t271028 + ({ Value t271027 = element(f3_109212, j_109222); (num(t271027) * num(element(f3_109212, j_109222))); })); }));
} }
(void)({ const Value t271029 = e_109214; ({ const Value t271030[] = {Value(s2_109221)}; invoke(t271029, NM(2), SITE(179010), t271030, uint32_t(1)); }); });
if (({ double t271031 = s2_109221; less(Value(t271031), top3_109215->v, 1); })) {
(void)(top3_109215->v = Value(s2_109221));
}
}
} }
double at15_109216 = (num(({ const Value t271032 = e_109214; ({ const Value t271033[] = {Value(function(w20430, "", 1, {Value(reinterpret_cast<uint64_t>(top3_109215), 0)}, 2))}; invoke(t271032, NM(470), SITE(179011), t271033, uint32_t(1)); }); })) * 0.003); Value d_109217 = ({ double t271036 = (at15_109216 - num(get(({ const Value t271034 = self; ({ const Value t271035[] = {k_109210}; invoke(t271034, NM(4078), SITE(179012), t271035, uint32_t(1)); }); }), NM(202), SITE(179013)))); add(Value(t271036), get(self, NM(966), SITE(179014))); });
if ((std::fabs(num(d_109217)) < 0.1)) {
(void)({ const Value t271037 = get(self, NM(2100), SITE(179015)); ({ const Value t271038[] = {d_109217}; invoke(t271037, NM(2), SITE(179016), t271038, uint32_t(1)); }); });
}
Value l_109218 = ({ const Value t271040 = ({ Arr* t271039 = array(1); spread(t271039, get(self, NM(2100), SITE(179017))); Value{t271039}; }); ({ const Value t271041[] = {Value(function(w20431, "", 2, {}, 2))}; invoke(t271040, NM(68), SITE(179018), t271041, uint32_t(1)); }); }); Value m3_109219 = ({ const Value t271042 = element(l_109218, double(i32(num(lengthOf(l_109218, SITE(179019)))) >> (u32(1.0) & 31))); truthy(t271042) ? t271042 : Value(0.0); });
(void)({ const Value t271043 = ((std::fabs(num(m3_109219)) > 0.006) ? m3_109219 : Value(0.0)); set(self, NM(966), t271043, SITE(179020)); t271043; });
}
// function 170657
Value w20489(const Call& c) { (void)c;     Value q2_109382 = c[0]; 
return Value(!truthy(({ const Value t271811 = listed({TX(182), TX(3876), TX(3983), TX(183)}); ({ const Value t271812[] = {get(q2_109382, NM(50), SITE(179804))}; invoke(t271811, NM(305), SITE(179805), t271812, uint32_t(1)); }); })));
}
// function 171522
Value w20652(const Call& c) { (void)c;   const Value d_109848 = c.fn->held_()[0];  Value c2_109849 = c[0]; 
return f6248(c2_109849, d_109848);
}
// function 172487
Value w20797(const Call& c) { Globals& G = *now_; (void)c;   const double g_110373 = num(c.fn->held_()[0]); const Value q2_110370 = c.fn->held_()[1];  Value p2_110374 = c[0]; 
(void)({ const Value t274356 = p2_110374; ({ const Value t274357[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2489), Value(double(i32((236.0 * g_110373)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_110373)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_110373)) | i32(0.0))), TX(22)}), G.INK17_5708, Value(0.012)}; invoke(t274356, NM(253), SITE(181827), t274357, uint32_t(4)); }); });
(void)({ const Value t274358 = p2_110374; ({ const Value t274359[] = {get(q2_110370, NM(507), SITE(181828)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2489), Value(double(i32((90.0 * g_110373)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_110373)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_110373)) | i32(0.0))), TX(22)})}; invoke(t274358, NM(152), SITE(181829), t274359, uint32_t(5)); }); });
return undefined;
}
// engine 172980
Value w20852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110537 = get(self, NM(1993), SITE(182358));
if ((!truthy(e_110537) || !equal(get(self, NM(131), SITE(182359)), TX(3097)))) {
return undefined;
}
Value t_110538 = get(self, NM(152), SITE(182360)); Value go4_110539 = ({ const Value t275029 = get(get(self, NM(3625), SITE(182361)), NM(972), SITE(182362)); invoke(t275029, NM(1485), SITE(182363), nullptr, uint32_t(0)); }); Value want_110540 = ({ const bool t275038 = !truthy(go4_110539); !t275038 ? Value(t275038) : ({ const Value t275037 = ({ const Value t275030 = G.TRY2_5735; ({ const Value t275031[] = {Value(function(w20853, "", 1, {t_110538}, 2))}; invoke(t275030, NM(56), SITE(182364), t275031, uint32_t(1)); }); }); truthy(t275037) ? t275037 : Value((less(t_110538, Value(G.START4_5736), 3) && ({ ({ const Value t275033 = e_110537; Value t275032 = get(t275033, NM(2372), SITE(182365)); if (t275032.none()) { t275032 = ({ const Value t275034 = global(NM(1071), SITE(182367)); invoke(t275034, NM(979), SITE(182368), nullptr, uint32_t(0)); }); set(t275033, NM(2372), t275032, SITE(182366)); } t275032; }); ((({ Value t275036 = ({ const Value t275035 = global(NM(1071), SITE(182369)); invoke(t275035, NM(979), SITE(182370), nullptr, uint32_t(0)); }); (num(t275036) - num(get(e_110537, NM(2372), SITE(182371)))); }) < 6000.0)); }))); }); });
if (!equal(want_110540, get(e_110537, NM(131), SITE(182372)))) {
{
(void)({ const Value t275039 = want_110540; set(e_110537, NM(131), t275039, SITE(182373)); t275039; });
(void)({ const Value t275040 = get(get(self, NM(3625), SITE(182374)), NM(972), SITE(182375)); ({ const Value t275041[] = {want_110540}; invoke(t275040, NM(390), SITE(182376), t275041, uint32_t(1)); }); });
}
}
return undefined;
}
// function 173542
Value w20911(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_110917 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_110914 = c.fn->held_()[1];  Value p2_110922 = c[0]; 
return ({ const Value t275976 = self; ({ const Value t275977[] = {p2_110922, Value((({ Value t275978 = i_110917->v; equal(t275978, Value((num(m3_110914) - 1.0))); }) || ({ Value t275979 = i_110917->v; equal(t275979, Value((num(m3_110914) - 2.0))); })))}; invoke(t275976, NM(506), SITE(183209), t275977, uint32_t(2)); }); });
}
// face5 173551
Value w20912(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_110901 = num(c.fn->held_()[0]); const double h4_110902 = num(c.fn->held_()[1]); const double rot_110903 = num(c.fn->held_()[2]);  Value z_110925 = c[0]; Value col_110926 = c[1]; Value t275980 = c[2]; if (t275980.undef()) t275980 = Value(1.0); Value line8_110927 = t275980; 
return ({ const Value t275981 = self; ({ const Value t275982[] = {Value(1.0), z_110925, Value(function(w20913, "", 1, {Value(w_110901), Value(h4_110902), col_110926, line8_110927, Value(rot_110903)}, 2))}; invoke(t275981, NM(1230), SITE(183210), t275982, uint32_t(3)); }); });
}
// constructor 173900
Value w20967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_111094 = c[0]; 
(void)({ const Value t276330[] = {app_111094, TX(17445), listed({TX(786), TX(1055), TX(767), TX(4486), TX(4481)})}; superCall(self, c.fn, t276330, uint32_t(3), fresh); });
return self;
}
// function 174012
Value w20983(const Call& c) { (void)c;   const Value w_111147 = c.fn->held_()[0]; const Value h4_111148 = c.fn->held_()[1];  Value p2_111150 = c[0]; 
return ({ const Value t276527 = p2_111150; ({ const Value t276528[] = {Value(((-num(w_111147)) / 2.0)), Value((-num(h4_111148))), w_111147, h4_111148, TX(17470), Value(0.0)}; invoke(t276527, NM(157), SITE(183631), t276528, uint32_t(6)); }); });
}
// function 174285
Value w21023(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_111272 = c.fn->held_()[0]; const Value b_111270 = c.fn->held_()[1];  Value p_111294 = c[0]; 
for (Walk t276913(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t276913.next();) { const Value t276914 = listOf(t276913.now()); Value a2_111295 = element(t276914, 0.0); Value W0_111296 = element(t276914, 1.0); Value H0_111297 = element(t276914, 2.0); Value r_111298 = element(t276914, 3.0);
{
Value m3_111299 = add(a2_111295, Value((num(W0_111296) / 2.0)));
(void)({ const Value t276915 = p_111294; ({ const Value t276916[] = {listed({listed({Value((num(a2_111295) - 0.3)), Value((num(H0_111297) - 0.08))}), listed({m3_111299, add(add(H0_111297, r_111298), Value(0.08))}), listed({add(add(a2_111295, W0_111296), Value(0.3)), Value((num(H0_111297) - 0.08))}), listed({add(add(a2_111295, W0_111296), Value(0.1)), Value((num(H0_111297) - 0.05))}), listed({m3_111299, Value((num(add(H0_111297, r_111298)) - 0.5))}), listed({Value((num(a2_111295) - 0.1)), Value((num(H0_111297) - 0.05))})}), W9_111272, Value(0.0)}; invoke(t276915, NM(253), SITE(183867), t276916, uint32_t(3)); }); });
(void)({ const Value t276917 = p_111294; ({ const Value t276918[] = {Value((num(add(a2_111295, Value((num(W0_111296) * 0.68)))) - 0.04)), Value((num(add(H0_111297, Value((num(r_111298) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_111272, Value(0.0), Value(0.05)}; invoke(t276917, NM(157), SITE(183868), t276918, uint32_t(7)); }); });
}
}
(void)({ const Value t276919 = get(p_111294, NM(7), SITE(183869)); invoke(t276919, NM(179), SITE(183870), nullptr, uint32_t(0)); });
(void)({ const Value t276920 = get(p_111294, NM(7), SITE(183871)); ({ const Value t276921[] = {element(b_111270, 0.0), Value((-4.0))}; invoke(t276920, NM(186), SITE(183872), t276921, uint32_t(2)); }); });
{ Value a2_111300 = element(b_111270, 0.0);
for (; ({ Value t276923 = a2_111300; less(t276923, element(b_111270, 1.0), 2); }); (void)(a2_111300 = add(a2_111300, Value(0.15)))) {
(void)({ const Value t276924 = get(p_111294, NM(7), SITE(183873)); ({ const Value t276925[] = {a2_111300, Value(({ double t276926 = (0.2 + (0.05 * std::sin((num(a2_111300) * 1.7)))); (t276926 + (0.03 * std::sin((num(a2_111300) * 4.1)))); }))}; invoke(t276924, NM(185), SITE(183874), t276925, uint32_t(2)); }); });
} }
(void)({ const Value t276927 = get(p_111294, NM(7), SITE(183875)); ({ const Value t276928[] = {element(b_111270, 1.0), Value((-4.0))}; invoke(t276927, NM(185), SITE(183876), t276928, uint32_t(2)); }); });
(void)({ const Value t276929 = get(p_111294, NM(7), SITE(183877)); invoke(t276929, NM(184), SITE(183878), nullptr, uint32_t(0)); });
(void)({ Value t276933 = get(p_111294, NM(7), SITE(183880)); ({ const Value t276932 = ({ const Value t276930 = p_111294; ({ const Value t276931[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17517)}), listed({Value(1.0), TX(17518)})}; invoke(t276930, NM(265), SITE(183879), t276931, uint32_t(6)); }); }); set(t276933, NM(27), t276932, SITE(183881)); t276932; }); });
(void)({ const Value t276934 = get(p_111294, NM(7), SITE(183882)); invoke(t276934, NM(181), SITE(183883), nullptr, uint32_t(0)); });
{ double i_111301 = 0.0;
for (; (i_111301 < 26.0); (i_111301 = (i_111301 + 1.0))) {
(void)({ const Value t276936 = p_111294; ({ const Value t276937[] = {({ const Value t276938[] = {element(b_111270, 0.0), element(b_111270, 1.0), ({ const Value t276939[] = {Value(41.0), Value(i_111301)}; call(G.hash_259, undefined, t276939, uint32_t(2)); })}; call(G.mix37_5817, undefined, t276938, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t276940[] = {Value(42.0), Value(i_111301)}; call(G.hash_259, undefined, t276940, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t276941[] = {Value(43.0), Value(i_111301)}; call(G.hash_259, undefined, t276941, uint32_t(2)); }))))), Value(0.025), TX(17519), Value(0.0)}; invoke(t276936, NM(246), SITE(183884), t276937, uint32_t(6)); }); });
} }
{ Value a2_111302 = element(b_111270, 0.0);
for (; ({ Value t276943 = a2_111302; less(t276943, element(b_111270, 1.0), 0); }); (void)(a2_111302 = add(a2_111302, Value(0.16)))) {
if (((std::fabs(num(add(a2_111302, Value(1.55)))) > 0.16) && (std::fabs((num(a2_111302) - 1.55)) > 0.12))) {
(void)({ const Value t276944 = p_111294; ({ const Value t276945[] = {a2_111302, Value(({ double t276947 = (1.14 + (0.06 * std::sin((num(a2_111302) * 3.0)))); (t276947 + (0.03 * num(({ const Value t276946[] = {Value(44.0), Value(Jround((num(a2_111302) * 9.0)))}; call(G.hash_259, undefined, t276946, uint32_t(2)); })))); })), Value(0.11), W9_111272, Value(0.0)}; invoke(t276944, NM(142), SITE(183885), t276945, uint32_t(5)); }); });
}
} }
{ double a2_111303 = std::ceil(num(element(b_111270, 0.0)));
for (; ({ double t276949 = a2_111303; less(Value(t276949), element(b_111270, 1.0), 0); }); (void)(a2_111303 = (a2_111303 + 1.5))) {
(void)({ const Value t276950 = p_111294; ({ const Value t276951[] = {Value((a2_111303 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_111272, Value(0.0), Value(0.04)}; invoke(t276950, NM(157), SITE(183886), t276951, uint32_t(7)); }); });
} }
for (Walk t276952(listed({Value(0.42), Value(0.92)})); t276952.next();) { Value y_111304 = t276952.now();
(void)({ const Value t276953 = p_111294; ({ const Value t276954[] = {listed({listed({element(b_111270, 0.0), y_111304}), listed({element(b_111270, 1.0), y_111304})}), W9_111272, Value(0.045)}; invoke(t276953, NM(203), SITE(183887), t276954, uint32_t(3)); }); });
}
(void)({ const Value t276955 = p_111294; ({ const Value t276956[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_111272, Value(0.0), Value(0.07)}; invoke(t276955, NM(157), SITE(183888), t276956, uint32_t(7)); }); });
(void)({ const Value t276957 = p_111294; ({ const Value t276958[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_111272, Value(0.0), Value(0.05)}; invoke(t276957, NM(157), SITE(183889), t276958, uint32_t(7)); }); });
(void)({ const Value t276959 = p_111294; ({ const Value t276960[] = {TX(17520), W9_111272, Value(0.0)}; invoke(t276959, NM(247), SITE(183890), t276960, uint32_t(3)); }); });
return undefined;
}
// back 175347
Value w21179(const Call& c) { Globals& G = *now_; (void)c;     Value p_111870 = c[0]; Value w_111871 = c[1]; Value h4_111872 = c[2]; 
(void)({ const Value t278279[] = {p_111870, Value((-0.1)), add(w_111871, Value(0.2)), h4_111872, TX(17674)}; call(G.block6_5859, undefined, t278279, uint32_t(5)); });
(void)({ const Value t278280 = p_111870; ({ const Value t278281[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17675), G.INK21_5837}; invoke(t278280, NM(157), SITE(184502), t278281, uint32_t(6)); }); });
(void)({ const Value t278282 = p_111870; ({ const Value t278283[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17676), Value(0.0)}; invoke(t278282, NM(157), SITE(184503), t278283, uint32_t(6)); }); });
for (Walk t278284(listed({Value(0.86), Value(1.32)})); t278284.next();) { Value y_111873 = t278284.now();
{
(void)({ const Value t278285 = p_111870; ({ const Value t278286[] = {Value(0.2), y_111873, Value(2.9), Value(0.04), TX(17677)}; invoke(t278285, NM(157), SITE(184504), t278286, uint32_t(5)); }); });
for (Walk t278287(listed({Value(0.4), Value(2.8)})); t278287.next();) { Value a2_111874 = t278287.now();
(void)({ const Value t278288 = p_111870; ({ const Value t278289[] = {listed({listed({a2_111874, y_111873}), listed({add(a2_111874, Value(0.04)), y_111873}), listed({add(a2_111874, Value(0.04)), Value((num(y_111873) - 0.14))})}), TX(7176)}; invoke(t278288, NM(253), SITE(184505), t278289, uint32_t(2)); }); });
}
}
}
{ double i_111875 = 0.0;
for (; (i_111875 < 17.0); (i_111875 = (i_111875 + 1.0))) {
{
double r_111876 = ((i_111875 > 8.0) ? 1.0 : 0.0); double a2_111877 = (0.28 + ((i_111875 - (r_111876 * 9.0)) * (truthy(r_111876) ? 0.35 : 0.31))); double H6_111878 = (0.17 + (0.07 * num(({ const Value t278291[] = {Value(2.0), Value(i_111875)}; call(G.hash_259, undefined, t278291, uint32_t(2)); })))); double y_111879 = (truthy(r_111876) ? 1.36 : 0.9);
(void)({ const Value t278292 = p_111870; ({ const Value t278293[] = {Value(a2_111877), Value(y_111879), Value(0.19), Value(H6_111878), ({ const Value t278294 = p_111870; ({ const Value t278295[] = {Value(a2_111877), Value(0.0), Value((a2_111877 + 0.19)), Value(0.0), listed({Value(0.0), TX(5442)}), listed({Value(0.35), ({ Value t278297 = listed({TX(17546), TX(17678), TX(17679), TX(17680), TX(17681)}); element(t278297, double(i32((num(({ const Value t278296[] = {Value(i_111875), Value(6.0)}; call(G.hash_259, undefined, t278296, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17682)})}; invoke(t278294, NM(265), SITE(184506), t278295, uint32_t(7)); }); }), G.INK21_5837, Value(0.012)}; invoke(t278292, NM(157), SITE(184507), t278293, uint32_t(7)); }); });
(void)({ const Value t278298 = p_111870; ({ const Value t278299[] = {Value((a2_111877 + 0.02)), Value((y_111879 + (H6_111878 * 0.32))), Value(0.15), Value((H6_111878 * 0.34)), TX(17683), Value(0.0)}; invoke(t278298, NM(157), SITE(184508), t278299, uint32_t(6)); }); });
(void)({ const Value t278300 = p_111870; ({ const Value t278301[] = {Value((a2_111877 - 0.005)), Value(((y_111879 + H6_111878) - 0.03)), Value(0.2), Value(0.035), TX(4243), G.INK21_5837, Value(0.008)}; invoke(t278300, NM(157), SITE(184509), t278301, uint32_t(7)); }); });
}
} }
(void)({ const Value t278302 = p_111870; ({ const Value t278303[] = {Value(3.45), Value(0.95), Value(function(w21180, "", 1, {}, 2))}; invoke(t278302, NM(457), SITE(184510), t278303, uint32_t(3)); }); });
(void)({ const Value t278304[] = {p_111870, w_111871, TX(17684), Value(0.08)}; call(G.tarmac2_5858, undefined, t278304, uint32_t(4)); });
(void)({ const Value t278305 = p_111870; ({ const Value t278306[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7176), G.INK21_5837}; invoke(t278305, NM(157), SITE(184511), t278306, uint32_t(6)); }); });
(void)({ const Value t278307 = p_111870; ({ const Value t278308[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17685), Value(0.0)}; invoke(t278307, NM(157), SITE(184512), t278308, uint32_t(6)); }); });
(void)({ const Value t278309 = p_111870; ({ const Value t278310[] = {Value(5.2), Value(0.98), Value(function(w21182, "", 1, {}, 2))}; invoke(t278309, NM(457), SITE(184513), t278310, uint32_t(3)); }); });
return undefined;
}
// kid 175392
Value w21188(const Call& c) { (void)c;     Value q2_111893 = c[0]; 
return made(SHAPE(2832), {Value(8.6), Value(9.0), listed({TX(6707), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1088), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4013), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1088), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4013), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1088), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4013), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4499), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6889), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w21189, "live", 2, {}, 2)), Value(function(w21196, "over", 1, {}, 2))});
}
// count 175829
Value w21264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t278964 = get(self, NM(112), SITE(184756)); ({ const bool t278963 = !truthy(get(self, NM(963), SITE(184755))); set(t278964, NM(2456), Value(t278963), SITE(184757)); t278963; }); });
return undefined;
}
// mickrain 176810
Value w21401(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280056[] = {Value(true)}; call(G.SHED_5924, undefined, t280056, uint32_t(1)); });
}
// function 176957
Value w21423(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112584 = c[0]; 
(void)({ const Value t280274 = p2_112584; ({ const Value t280275[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t280274, NM(340), SITE(185435), t280275, uint32_t(4)); }); });
(void)({ const Value t280276 = p2_112584; ({ const Value t280277[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18025), G.INK22_5892, Value(0.05)}; invoke(t280276, NM(157), SITE(185436), t280277, uint32_t(7)); }); });
(void)({ const Value t280278 = p2_112584; ({ const Value t280279[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18025), G.INK22_5892, Value(0.04)}; invoke(t280278, NM(157), SITE(185437), t280279, uint32_t(7)); }); });
(void)({ const Value t280280 = p2_112584; ({ const Value t280281[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5674), Value(0.04)}; invoke(t280280, NM(284), SITE(185438), t280281, uint32_t(3)); }); });
for (Walk t280282(listed({Value((-0.52)), Value(0.32)})); t280282.next();) { Value x_112585 = t280282.now();
(void)({ const Value t280283 = p2_112584; ({ const Value t280284[] = {x_112585, Value(0.13), Value(0.13), TX(5282)}; invoke(t280283, NM(142), SITE(185439), t280284, uint32_t(4)); }); });
}
(void)({ const Value t280285 = p2_112584; ({ const Value t280286[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17757)}; invoke(t280285, NM(246), SITE(185440), t280286, uint32_t(5)); }); });
return undefined;
}
// over 176967
Value w21424(const Call& c) { Globals& G = *now_; (void)c;     Value p_112586 = c[0]; Value t_112587 = c[1]; Value q3_112588 = c[2]; 
for (Walk t280287(listed({Value(0.8), Value(3.6), Value(6.4)})); t280287.next();) { Value a2_112590 = t280287.now();
{
double f3_112591 = ((equal(a2_112590, Value(6.4)) && (({ Value t280290 = ({ const Value t280288[] = {Value((num(t_112587) * 11.0))}; call(G.sin11_5895, undefined, t280288, uint32_t(1)); }); (num(t280290) * num(({ const Value t280289[] = {Value((num(t_112587) * 1.7))}; call(G.sin11_5895, undefined, t280289, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t280291 = p_112586; ({ const Value t280292[] = {add(a2_112590, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_112591)), Value(0.4)}; invoke(t280291, NM(239), SITE(185441), t280292, uint32_t(6)); }); });
}
}
Value g_112589 = ({ Value t280294; t280294 = ({ const Value t280295 = get(q3_112588, NM(485), SITE(185442)); if (t280295.none()) goto L280293; get(t280295, NM(4126), SITE(185443)); }); L280293: t280294; });
if (!equal(g_112589, ({ 0.0; undefined; }))) {
(void)({ const Value t280296 = p_112586; ({ const Value t280297[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t280298[] = {Value((num(t_112587) * 7.0))}; call(G.sin11_5895, undefined, t280298, uint32_t(1)); }))))))}; invoke(t280296, NM(239), SITE(185444), t280297, uint32_t(5)); }); });
}
return undefined;
}
// live 176985
Value w21427(const Call& c) { Globals& G = *now_; (void)c;     Value p_112595 = c[0]; Value t_112596 = c[1]; Value q2_112597 = c[2]; 
double a2_112598 = (2.2 - (0.9 * num(({ const Value t280311[] = {Value((num(t_112596) - num(({ const Value t280312 = get(q2_112597, NM(2179), SITE(185449)); !t280312.none() ? t280312 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5794, undefined, t280311, uint32_t(3)); }))));
(void)({ const Value t280313[] = {p_112595, made(SHAPE(1087), {Value(13.0), Value(1.0)}), Value(a2_112598), Value(1.0), made(SHAPE(2874), {Value(false)})}; call(G.auto_5851, undefined, t280313, uint32_t(5)); });
(void)({ const Value t280314 = q2_112597; ({ const Value t280315[] = {p_112595, t_112596, TX(2540), Value((a2_112598 - 0.22)), made(SHAPE(2875), {Value(1.0), Value(1.0), TX(969), TX(1114), Value(0.0), (truthy(({ const Value t280316 = q2_112597; ({ const Value t280317[] = {TX(2540), t_112596}; invoke(t280316, NM(2356), SITE(185450), t280317, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1459), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t280314, NM(2053), SITE(185451), t280315, uint32_t(6)); }); });
return undefined;
}
// over 177832
Value w21583(const Call& c) { Globals& G = *now_; (void)c;     Value p_113055 = c[0]; Value t_113056 = c[1]; 
(void)({ const Value t281514 = p_113055; ({ const Value t281515[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t281514, NM(239), SITE(185989), t281515, uint32_t(6)); }); });
{ double i_113057 = 0.0;
for (; (i_113057 < 6.0); (i_113057 = (i_113057 + 1.0))) {
{
double u_113058 = Jmod(num(({ double t281518 = (num(t_113056) * 0.12); add(Value(t281518), ({ const Value t281517[] = {Value(i_113057), Value(5.0)}; call(G.hash_259, undefined, t281517, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281519 = p_113055; ({ const Value t281520[] = {Value((1.1 + (0.7 * num(({ const Value t281521[] = {Value(i_113057), Value(1.0)}; call(G.hash_259, undefined, t281521, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_113058))), Value(0.006), glue({TX(1579), Value((0.6 * (1.0 - u_113058))), TX(22)}), Value(0.0)}; invoke(t281519, NM(142), SITE(185990), t281520, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 178281
Value w21683(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113361 = c[0]; 
(void)({ const Value t282197 = p2_113361; ({ const Value t282198[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1754), Value(0.005)}; invoke(t282197, NM(142), SITE(186321), t282198, uint32_t(6)); }); });
(void)({ const Value t282199 = p2_113361; ({ const Value t282200[] = {Value(0.0), Value((-0.04)), Value(function(w21684, "", 1, {}, 2)), Value(0.25)}; invoke(t282199, NM(457), SITE(186322), t282200, uint32_t(4)); }); });
(void)({ const Value t282201 = p2_113361; ({ const Value t282202[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17571), Value(0.005)}; invoke(t282201, NM(203), SITE(186323), t282202, uint32_t(3)); }); });
(void)({ const Value t282203 = p2_113361; ({ const Value t282204[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18179), G.INK22_5892, Value(0.006), Value(0.002)}; invoke(t282203, NM(157), SITE(186324), t282204, uint32_t(8)); }); });
(void)({ const Value t282205 = p2_113361; ({ const Value t282206[] = {TX(4678), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17859)}; invoke(t282205, NM(152), SITE(186325), t282206, uint32_t(5)); }); });
return undefined;
}
// constructor 178767
Value w21755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113527 = c[0]; Value app_113528 = c[1]; 
(void)({ const Value t282842 = el2_113527; set(self, NM(349), t282842, SITE(186973)); t282842; });
(void)({ const Value t282843 = app_113528; set(self, NM(3625), t282843, SITE(186974)); t282843; });
(void)({ Value t282845 = ({ const Value t282844 = get(app_113528, NM(299), SITE(186975)); truthy(t282844) ? t282844 : get(app_113528, NM(1427), SITE(186976)); }); f5322(t282845, get(app_113528, NM(4103), SITE(186977))); });
(void)({ const Value t282846[] = {G.own7_4753}; call(G.useNames_5047, undefined, t282846, uint32_t(1)); });
(void)({ const Value t282853 = ({ const Value t282851 = ({ const Value t282849 = ({ const Value t282847[] = {({ const Value t282848[] = {TX(18380), TX(13572)}; construct(global(NM(3348), SITE(186979)), t282848, uint32_t(2)); })}; call(global(NM(1244), SITE(186978)), undefined, t282847, uint32_t(1)); }); ({ const Value t282850[] = {Value(function(w21756, "", 1, {}, 2))}; invoke(t282849, NM(1255), SITE(186980), t282850, uint32_t(1)); }); }); ({ const Value t282852[] = {Value(function(w21757, "", 1, {}, 2))}; invoke(t282851, NM(1255), SITE(186981), t282852, uint32_t(1)); }); }); ({ const Value t282854[] = {Value(function(w21758, "", 0, {}, 2))}; invoke(t282853, NM(2664), SITE(186982), t282854, uint32_t(1)); }); });
(void)({ const Value t282855 = listed({TX(2975)}); set(self, NM(54), t282855, SITE(186983)); t282855; });
(void)({ const Value t282856 = Value(object()); set(self, NM(1903), t282856, SITE(186984)); t282856; });
if (!truthy(({ const Value t282857 = global(NM(5), SITE(186985)); ({ const Value t282858[] = {TX(18381)}; invoke(t282857, NM(4134), SITE(186986), t282858, uint32_t(1)); }); }))) {
{
Value s2_113531 = ({ const Value t282859 = global(NM(5), SITE(186987)); ({ const Value t282860[] = {TX(18382)}; invoke(t282859, NM(41), SITE(186988), t282860, uint32_t(1)); }); });
(void)({ const Value t282861 = TX(18381); set(s2_113531, NM(50), t282861, SITE(186989)); t282861; });
(void)({ const Value t282869 = ({ Value t282868 = ({ Value t282867 = ({ Value t282866 = ({ Value t282865 = ({ Value t282864 = ({ Value t282863 = ({ Value t282862 = G.CSS8_5970; add(t282862, G.CSS_5648); }); add(t282863, G.CSS2_5699); }); add(t282864, G.CSS3_5773); }); add(t282865, G.CSS4_5805); }); add(t282866, G.CSS5_5830); }); add(t282867, G.CSS6_5844); }); add(t282868, G.CSS7_5958); }); set(s2_113531, NM(83), t282869, SITE(186990)); t282869; });
(void)({ const Value t282870 = get(global(NM(5), SITE(186991)), NM(584), SITE(186992)); ({ const Value t282871[] = {s2_113531}; invoke(t282870, NM(2414), SITE(186993), t282871, uint32_t(1)); }); });
}
}
(void)({ const Value t282873 = ({ const Value t282872[] = {app_113528}; construct(G.ShopView_5650, t282872, uint32_t(1)); }); set(self, NM(387), t282873, SITE(186994)); t282873; });
(void)({ const Value t282875 = ({ const Value t282874[] = {app_113528, el2_113527, get(get(self, NM(387), SITE(186995)), NM(943), SITE(186996))}; construct(G.FilmView_5702, t282874, uint32_t(3)); }); set(self, NM(538), t282875, SITE(186997)); t282875; });
(void)({ const Value t282878 = ({ const Value t282876[] = {({ Obj* t282877 = object(3); copyInto(t282877, app_113528); t282877->put(NM(260), G.h3_5968); t282877->put(NM(943), get(get(self, NM(387), SITE(186998)), NM(943), SITE(186999))); Value{t282877}; }), Value(function(w21759, "", 1, {self}, 2))}; construct(G.FirstEvening_5787, t282876, uint32_t(2)); }); set(self, NM(4135), t282878, SITE(187000)); t282878; });
(void)({ const Value t282881 = ({ const Value t282879[] = {({ Obj* t282880 = object(2); copyInto(t282880, app_113528); t282880->put(NM(943), get(get(self, NM(387), SITE(187001)), NM(943), SITE(187002))); Value{t282880}; })}; construct(G.LastWeek_5834, t282879, uint32_t(1)); }); set(self, NM(76), t282881, SITE(187003)); t282881; });
(void)({ const Value t282884 = ({ const Value t282882[] = {({ Obj* t282883 = object(2); copyInto(t282883, app_113528); t282883->put(NM(943), get(get(self, NM(387), SITE(187004)), NM(943), SITE(187005))); Value{t282883}; })}; construct(G.WeekCard_5876, t282882, uint32_t(1)); }); set(self, NM(979), t282884, SITE(187006)); t282884; });
(void)({ const Value t282887 = ({ const Value t282885[] = {({ Obj* t282886 = object(3); copyInto(t282886, app_113528); t282886->put(NM(943), get(get(self, NM(387), SITE(187007)), NM(943), SITE(187008))); t282886->put(NM(1888), Value(function(w21760, "count", 1, {el2_113527}, 2))); Value{t282886}; })}; construct(G.Tin_5812, t282885, uint32_t(1)); }); set(self, NM(1806), t282887, SITE(187009)); t282887; });
(void)({ const Value t282890 = ({ const Value t282888[] = {el2_113527, ({ Obj* t282889 = object(9); copyInto(t282889, app_113528); t282889->put(NM(260), G.h3_5968); t282889->put(NM(943), get(get(self, NM(387), SITE(187010)), NM(943), SITE(187011))); t282889->put(NM(2068), Value(function(w21761, "ctx", 0, {self}, 2))); t282889->put(NM(886), Value(function(w21762, "me", 0, {self}, 2))); t282889->put(NM(2065), Value(function(w21763, "scene", 1, {self}, 2))); t282889->put(NM(1361), Value(function(w21764, "after", 2, {self}, 2))); t282889->put(NM(898), Value(function(w21765, "done", 2, {self}, 2))); t282889->put(NM(2345), Value(function(w21766, "closed", 0, {self}, 2))); Value{t282889}; })}; construct(G.StoryView_5960, t282888, uint32_t(2)); }); set(self, NM(2408), t282890, SITE(187012)); t282890; });
(void)({ const Value t282891 = get(el2_113527, NM(18), SITE(187013)); ({ const Value t282892[] = {TX(4609)}; invoke(t282891, NM(240), SITE(187014), t282892, uint32_t(1)); }); });
(void)({ const Value t282893 = el2_113527; ({ const Value t282894[] = {TX(4486), Value(function(w21767, "", 1, {self}, 2))}; invoke(t282893, NM(2421), SITE(187015), t282894, uint32_t(2)); }); });
(void)({ const Value t282895[] = {TX(18383), Value(function(w21768, "", 0, {el2_113527, self}, 2))}; call(global(NM(2421), SITE(187016)), undefined, t282895, uint32_t(2)); });
for (Walk t282896(listed({TX(4887), TX(4889), TX(4890), TX(18384)})); t282896.next();) { Value n3_113543 = t282896.now();
(void)({ const Value t282897 = el2_113527; ({ const Value t282898[] = {n3_113543, Value(function(w21769, "", 1, {n3_113543, app_113528}, 2)), Value(true)}; invoke(t282897, NM(2421), SITE(187017), t282898, uint32_t(3)); }); });
}
return self;
}
// function 178915
Value w21780(const Call& c) { (void)c;   const double id_113557 = num(c.fn->held_()[0]);  Value l_113561 = c[0]; 
return Value(equal(get(l_113561, NM(50), SITE(187225)), Value(id_113557)));
}
// function 179021
Value w21792(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_113581 = c[0]; 
return Value(({ Value t283248 = get(x_113581, NM(50), SITE(187396)); equal(t283248, get(self, NM(131), SITE(187397))); }));
}
// function 179518
Value w21962(const Call& c) { (void)c;      
return Value(array());
}
// function 180563
Value w22051(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t285234 = G.byUp_6088; !truthy(t285234) ? Value(t285234) : Value(equal(get(get(G.host3_5989, NM(979), SITE(189416)), NM(38), SITE(189417)), Value(0.0))); }))) {
{
(void)(G.footOnly_6085 = Value(true));
(void)({ const Value t285235 = G.host3_5989; ({ const Value t285236[] = {TX(4969), made(SHAPE(67), {Value(1.0)})}; invoke(t285235, NM(2386), SITE(189418), t285236, uint32_t(2)); }); });
}
}
return undefined;
}
// muchKey 181036
Value w22141(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6008, NM(347), SITE(189793)), TX(2870)) ? TX(18766) : (equal(get(G.S36_6008, NM(347), SITE(189792)), TX(39)) ? TX(18767) : TX(2)));
}
// function 181310
Value w22191(const Call& c) { (void)c;   const Value k_114207 = c.fn->held_()[0];  Value r_114211 = c[0]; 
return Value(equal(element(r_114211, 0.0), k_114207));
}
// function 181443
Value w22251(const Call& c) { Globals& G = *now_; (void)c;   const Value l_114293 = c.fn->held_()[0];  Value k_114294 = c[0]; 
return Value(({ Value t286203 = element(get(G.S36_6008, NM(2395), SITE(190333)), k_114294); equal(t286203, element(l_114293, k_114294)); }));
}
// function 181501
Value w22272(const Call& c) { (void)c;   const Value code_114314 = c.fn->held_()[0];  Value c2_114318 = c[0]; 
return Value(!equal(c2_114318, code_114314));
}
// function 181655
Value w22278(const Call& c) { (void)c;   const Value v_114311 = c.fn->held_()[0];  Value x_114328 = c[0]; 
return Value(!equal(x_114328, v_114311));
}
// here2 182012
Value w22345(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114372 = call(G.things20_6273, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t286689 = G.focusOn_6274; !truthy(t286689) ? t286689 : ({ const Value t286687 = l_114372; ({ const Value t286688[] = {G.focusOn_6274}; invoke(t286687, NM(305), SITE(190767), t286688, uint32_t(1)); }); }); })) ? G.focusOn_6274 : null);
}
// function 182073
Value w22379(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_6285, undefined, nullptr, uint32_t(0));
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f18, "roadshape.js:67 h4"},
{(const void*)w19, "roadshape.js:67 function"},
{(const void*)f66, "trains.js:10 trainAt"},
{(const void*)f110, "mould.js:23 glows"}, {(const void*)w110, "mould.js:23 glows"},
{(const void*)w128, "mould.js:36 function"},
{(const void*)w169, "germanykit.js:37 text"},
{(const void*)f185, "waterface.js:8 lane"},
{(const void*)w212, "germanyview.js:108 function"},
{(const void*)f249, "alpsview.js:10 flag"},
{(const void*)w358, "road.js:139 function"},
{(const void*)f437, "road.js:174 seek"},
{(const void*)f533, "roadcars.js:75 line8"},
{(const void*)w534, "roadcars.js:75 function"},
{(const void*)f575, "massif.js:22 y"},
{(const void*)w635, "figure.js:207 melon"},
{(const void*)w709, "figure.js:215 skis"},
{(const void*)w931, "restplace.js:26 function"},
{(const void*)w943, "restplace.js:43 function"},
{(const void*)g989, "stationlocal.js:56 function"}, {(const void*)w989, "stationlocal.js:56 function"},
{(const void*)g1140, "stationlocal.js:149 function"}, {(const void*)w1140, "stationlocal.js:149 function"},
{(const void*)w1248, "stationwild.js:40 function"},
{(const void*)w1252, "stationwild.js:42 function"},
{(const void*)g1265, "stationwild.js:53 function"}, {(const void*)w1265, "stationwild.js:53 function"},
{(const void*)w1273, "stationwild.js:55 function"},
{(const void*)g1312, "stationwild.js:63 function"}, {(const void*)w1312, "stationwild.js:63 function"},
{(const void*)w1316, "stationwild.js:64 function"},
{(const void*)g1330, "stationrest.js:44 each"}, {(const void*)w1330, "stationrest.js:44 each"},
{(const void*)g1385, "stationrest.js:67 function"}, {(const void*)w1385, "stationrest.js:67 function"},
{(const void*)w1802, "cloudpaint.js:191 f3"},
{(const void*)w1935, "roadpaint.js:18 function"},
{(const void*)f2076, "roadview.js:244 clouds2"},
{(const void*)f2089, "roadview.js:274 edge6"},
{(const void*)f2111, "roadview.js:380 still12"},
{(const void*)f2138, "roadview.js:415 to"},
{(const void*)f2171, "roadview.js:468 lay3"},
{(const void*)f2229, "roadview.js:570 little_"},
{(const void*)f2257, "roadview.js:662 zf"},
{(const void*)f2398, "roadview.js:227 turn7"}, {(const void*)w2398, "roadview.js:227 turn7"},
{(const void*)f2440, "roadview.js:626 RZ"},
{(const void*)f2513, "alpsland.js:50 h4"},
{(const void*)w2582, "nevadaview.js:310 function"},
{(const void*)w2586, "nevadaview.js:315 function"},
{(const void*)f2642, "nevadaland.js:126 great"},
{(const void*)f2789, "africaview.js:115 over9"}, {(const void*)w2789, "africaview.js:115 over9"},
{(const void*)f2827, "africamarket.js:63 word4"},
{(const void*)w2829, "africamarket.js:63 function"},
{(const void*)w2881, "asiaview.js:145 function"},
{(const void*)f2918, "asiaview.js:404 fronts7"}, {(const void*)w2918, "asiaview.js:404 fronts7"},
{(const void*)f2949, "asiaplaces.js:78 either3"},
{(const void*)w2970, "asiaplaces.js:133 function"},
{(const void*)w2972, "asiaplaces.js:135 function"},
{(const void*)f3143, "moonlock.js:33 P15"},
{(const void*)f3157, "moonlock.js:61 downs"},
{(const void*)f3237, "mooncity.js:104 at15"}, {(const void*)w3237, "mooncity.js:104 at15"},
{(const void*)f3315, "mooncity.js:180 r"},
{(const void*)f3403, "moonsky.js:77 at15"},
{(const void*)w3450, "moonlockview.js:131 function"},
{(const void*)f3482, "dreamview.js:51 r"},
{(const void*)f3586, "japantokyo.js:81 baybridge"},
{(const void*)f3605, "japantokyo.js:135 flats_"}, {(const void*)w3605, "japantokyo.js:135 flats_"},
{(const void*)w3627, "japantokyo.js:161 function"},
{(const void*)f3641, "japantokyo.js:174 wall5"}, {(const void*)w3641, "japantokyo.js:174 wall5"},
{(const void*)f3650, "japantokyo.js:185 greenboard"},
{(const void*)w3695, "japantowns.js:23 function"},
{(const void*)w3873, "gorge.js:78 brush"},
{(const void*)w3962, "earth.js:83 function"},
{(const void*)f3997, "earth.js:114 grass3"},
{(const void*)f4010, "roofs.js:80 face5"},
{(const void*)f4061, "portal.js:37 one9"},
{(const void*)f4123, "fans.js:63 sheet2"},
{(const void*)f4129, "sites.js:296 crane2"},
{(const void*)w4213, "canyon.js:30 function"},
{(const void*)f4234, "stop.js:35 dim15"},
{(const void*)w4320, "form3.js:156 ring7"},
{(const void*)w4322, "form3.js:157 round14"},
{(const void*)f4362, "form3.js:138 edge5"},
{(const void*)f4488, "storypeople.js:36 P15"},
{(const void*)f4529, "meet.js:17 at15"},
{(const void*)f4565, "meet.js:120 at15"},
{(const void*)w4686, "skin.js:26 function"},
{(const void*)w4716, "solid.js:12 function"},
{(const void*)w4720, "solid.js:20 at"},
{(const void*)f4725, "solid.js:22 plain8"},
{(const void*)w4769, "solid.js:62 function"},
{(const void*)w4775, "solid.js:65 function"},
{(const void*)f4868, "solid.js:134 quad2"},
{(const void*)f4990, "moonview.js:27 moonFolk"},
{(const void*)w5015, "rear.js:25 function"},
{(const void*)w5093, "carbook.js:20 function"},
{(const void*)w5156, "realnames.js:20 real2"},
{(const void*)f5213, "builder.js:14 heard"},
{(const void*)w5245, "builder.js:46 function"},
{(const void*)w5276, "builder.js:135 function"},
{(const void*)f5310, "story.js:549 text2"}, {(const void*)w5310, "story.js:549 text2"},
{(const void*)w5324, "career.js:73 function"},
{(const void*)w5329, "career.js:76 function"},
{(const void*)f5352, "career.js:289 ladderWithout"},
{(const void*)f5404, "career.js:438 grudgeOffers"},
{(const void*)w5416, "career.js:506 function"},
{(const void*)w5563, "career.js:941 function"},
{(const void*)w5708, "shopunder.js:49 view"},
{(const void*)w5747, "shopollie.js:73 function"},
{(const void*)w5866, "shophome.js:63 function"},
{(const void*)w5911, "shopshed.js:17 function"},
{(const void*)w5941, "shopshed.js:138 function"},
{(const void*)w5986, "shopshed.js:208 at"},
{(const void*)w6018, "shopshed.js:240 function"},
{(const void*)w6313, "shopbig.js:54 function"},
{(const void*)w6325, "shopfilm.js:51 function"},
{(const void*)w6435, "main.js:524 function"},
{(const void*)w6490, "units.js:25 back"},
{(const void*)w6493, "tune.js:20 function"},
{(const void*)w6564, "draw.js:194 raced"},
{(const void*)w6594, "draw.js:245 function"},
{(const void*)w6632, "draw.js:295 function"},
{(const void*)f6659, "draw.js:352 plot3"},
{(const void*)w6749, "dials2.js:194 function"},
{(const void*)w6847, "dials2.js:431 max"},
{(const void*)f6907, "dials.js:91 rnd5"},
{(const void*)w6947, "dials.js:148 crackle"},
{(const void*)w7005, "dials.js:289 live"},
{(const void*)w7132, "dials.js:492 unit"},
{(const void*)w7273, "clocks.js:252 function"},
{(const void*)w7292, "clocks.js:295 lcd"},
{(const void*)w7323, "report.js:17 function"},
{(const void*)w7366, "ready.js:17 say"},
{(const void*)w7458, "peoples.js:19 ec"},
{(const void*)w7522, "leafwork.js:10 round"},
{(const void*)w7587, "water.js:64 function"},
{(const void*)f7731, "germanydom.js:81 dep"},
{(const void*)w7836, "germanystation.js:81 function"},
{(const void*)w7932, "alpsview.js:139 mower"},
{(const void*)w8005, "germanysights.js:86 oldskyline"},
{(const void*)w8007, "germanysights.js:90 panels"},
{(const void*)w8114, "germanyland.js:102 lookOf2"},
{(const void*)w8122, "germanyland.js:144 firstOld"},
{(const void*)w8185, "germanylittles.js:36 bikes"},
{(const void*)w8239, "europe.js:14 function"},
{(const void*)w8299, "loads.js:22 spray"},
{(const void*)w8300, "loads.js:22 function"},
{(const void*)w8390, "roaddrivers.js:77 drive"},
{(const void*)w8392, "roaddrivers.js:81 at"},
{(const void*)w8609, "traffic.js:22 usual"},
{(const void*)w8612, "traffic.js:27 pick"},
{(const void*)w8901, "roadside.js:75 leads"},
{(const void*)w9002, "stationkinds.js:59 function"},
{(const void*)w9094, "roadstop.js:185 function"},
{(const void*)g9115, "stationlocal.js:11 function"}, {(const void*)w9115, "stationlocal.js:11 function"},
{(const void*)w9165, "stationplays.js:12 P8"},
{(const void*)g9171, "stationplays.js:74 function"}, {(const void*)w9171, "stationplays.js:74 function"},
{(const void*)g9216, "stationplays.js:105 function"}, {(const void*)w9216, "stationplays.js:105 function"},
{(const void*)w9272, "stationlife.js:17 clamp6"},
{(const void*)w9299, "stationlife.js:73 n"},
{(const void*)w9302, "stationlife.js:75 who"},
{(const void*)w9352, "stationlife.js:140 run"},
{(const void*)w9421, "stationlife.js:219 locked"},
{(const void*)w9468, "stationlife.js:262 blanket"},
{(const void*)w9504, "stationlife.js:267 kite"},
{(const void*)w9573, "carlines.js:69 at"},
{(const void*)w9802, "roadage.js:56 section"},
{(const void*)w9896, "cloudpaint.js:24 dice3"},
{(const void*)w10077, "wild.js:85 function"},
{(const void*)w10133, "weatherview.js:58 herd"},
{(const void*)w10187, "shopthings.js:21 at"},
{(const void*)w10189, "shopthings.js:23 w"},
{(const void*)w10233, "shopthings.js:95 function"},
{(const void*)w10285, "shopthings.js:140 brick"},
{(const void*)w10383, "roadpaint.js:14 baseOf"},
{(const void*)w10411, "light.js:150 stutter"},
{(const void*)w10459, "roadview.js:97 height"},
{(const void*)w10503, "roadview.js:164 function"},
{(const void*)w10703, "alpsregions.js:32 species"},
{(const void*)w10783, "alps.js:45 function"},
{(const void*)w10835, "nevadaview.js:42 sage"},
{(const void*)w10852, "nevadaview.js:151 night_"},
{(const void*)w10868, "nevadaview.js:199 solar"},
{(const void*)w10979, "nevadaland.js:18 highland"},
{(const void*)w11000, "nevadaland.js:31 jeffrey"},
{(const void*)w11068, "nevadacanyon.js:12 edge3"},
{(const void*)w11128, "nevadasights.js:44 silvercamp"},
{(const void*)w11166, "nevadasights.js:86 houseboats"},
{(const void*)w11267, "nevadalittles.js:34 saltphoto"},
{(const void*)w11350, "nevadalittles.js:138 function"},
{(const void*)w11506, "africaplants.js:29 quiver"},
{(const void*)w11515, "africaplants.js:32 function"},
{(const void*)w11601, "africalittles.js:52 meerkats"},
{(const void*)f11606, "africalittles.js:56 on13"},
{(const void*)w11615, "africalittles.js:64 fruitstall"},
{(const void*)w11666, "africaview.js:18 kopje"},
{(const void*)w11733, "africaview.js:74 quivers"},
{(const void*)w11768, "stalls.js:18 function"},
{(const void*)w11770, "stalls.js:18 function"},
{(const void*)w11820, "africamarket.js:31 tea"},
{(const void*)w11828, "africamarket.js:37 function"},
{(const void*)w11847, "africamarket.js:70 S_wood"},
{(const void*)w11903, "asiaview.js:60 function"},
{(const void*)w11912, "asiaview.js:61 reed"},
{(const void*)w11922, "asiaview.js:76 heads"},
{(const void*)w12049, "asiaplaces.js:12 fan"},
{(const void*)w12058, "asiaplaces.js:24 coneAt"},
{(const void*)w12131, "asiaplaces.js:218 function"},
{(const void*)f12185, "africaplaces.js:120 X"},
{(const void*)w12206, "africaplaces.js:144 viewstalls"},
{(const void*)w12243, "africaplaces.js:184 nightfood"},
{(const void*)w12249, "africaplaces.js:190 woolstore"},
{(const void*)w12363, "asiabazaar.js:17 greens"},
{(const void*)w12382, "asiabazaar.js:32 function"},
{(const void*)w12615, "floridaview.js:251 bridgefishers"},
{(const void*)w12623, "floridaview.js:259 heron"},
{(const void*)w12666, "floridaview.js:353 shade"},
{(const void*)w12681, "floridaplaces.js:16 grid"},
{(const void*)w12692, "floridaplaces.js:36 swamp"},
{(const void*)w12724, "floridaplaces.js:165 teatro"},
{(const void*)w12837, "floridaplaces.js:280 garrison"},
{(const void*)w12887, "florida.js:5 day15"},
{(const void*)w12928, "florida.js:81 function"},
{(const void*)w13002, "moonstamp.js:16 box"},
{(const void*)w13017, "moonstamp.js:54 function"},
{(const void*)w13036, "moonstamp.js:72 tank"},
{(const void*)w13072, "moontown.js:46 old"},
{(const void*)w13083, "moontown.js:57 slide"},
{(const void*)w13307, "moonstation.js:16 vine"},
{(const void*)w13420, "dream.js:17 function"},
{(const void*)w13454, "japankit.js:21 function"},
{(const void*)w13455, "japankit.js:39 down2"},
{(const void*)w13472, "japankit.js:73 torii"},
{(const void*)w13780, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13788, "japanlittles.js:122 tetrapods"},
{(const void*)w13800, "japanlittles.js:134 logs"},
{(const void*)w13859, "japan.js:11 city3"},
{(const void*)w13864, "japan.js:19 hills3"},
{(const void*)w13898, "track.js:11 grow"},
{(const void*)w14059, "roofs.js:113 stone"},
{(const void*)w14081, "rails.js:19 function"},
{(const void*)w14141, "sites.js:20 r"},
{(const void*)f14408, "moon.js:50 across3"}, {(const void*)w14408, "moon.js:50 across3"},
{(const void*)w14431, "moon.js:74 function"},
{(const void*)w14478, "moon.js:113 function"},
{(const void*)w14488, "moon.js:125 dome"},
{(const void*)w14547, "moon.js:157 function"},
{(const void*)w14618, "moon.js:205 measure"},
{(const void*)f14646, "moon.js:238 w"},
{(const void*)w14683, "form3.js:105 function"},
{(const void*)w14763, "cast.js:30 over"},
{(const void*)w14893, "scene.js:177 function"},
{(const void*)w14964, "scene.js:223 function"},
{(const void*)w15188, "pen.js:25 f"},
{(const void*)w15242, "traffic.js:16 function"},
{(const void*)w15290, "traffic.js:138 nose"},
{(const void*)w15352, "traffic.js:261 nose"},
{(const void*)w15372, "traffic.js:285 back"},
{(const void*)w15427, "traffic.js:375 back"},
{(const void*)w15440, "traffic.js:412 nose"},
{(const void*)w15485, "traffic.js:483 drawbar"},
{(const void*)w15486, "traffic.js:484 vanback"},
{(const void*)w15576, "traffic.js:640 lid"},
{(const void*)w15702, "young.js:6 function"},
{(const void*)w15752, "young.js:237 front"},
{(const void*)f15924, "icons.js:309 sp"},
{(const void*)w16307, "ride.js:1 able"},
{(const void*)w16387, "yard.js:8 step"},
{(const void*)w16577, "view.js:128 function"},
{(const void*)w16646, "room.js:65 S37"},
{(const void*)w16783, "cab.js:72 function"},
{(const void*)w16792, "glass.js:3 css7"},
{(const void*)w16904, "scene.js:286 skip"},
{(const void*)w16943, "scene.js:414 step"},
{(const void*)w16987, "scene.js:614 function"},
{(const void*)w16991, "scene.js:621 cheer"},
{(const void*)w17128, "strip.js:43 function"},
{(const void*)w17140, "strip.js:90 frame"},
{(const void*)w17179, "profile.js:8 set"},
{(const void*)w17231, "garage.js:63 function"},
{(const void*)w17505, "surroundlife.js:144 function"},
{(const void*)w17651, "surround.js:87 function"},
{(const void*)w17693, "surround.js:131 function"},
{(const void*)w17792, "surround.js:246 dogs"},
{(const void*)w17795, "surround.js:246 function"},
{(const void*)g17855, "station.js:87 live_"}, {(const void*)w17855, "station.js:87 live_"},
{(const void*)f17902, "station.js:162 F6"},
{(const void*)w17933, "station.js:226 out10"},
{(const void*)w17963, "announcer.js:21 constructor"},
{(const void*)w18024, "announcer.js:82 function"},
{(const void*)w18095, "stage.js:63 floor"},
{(const void*)w18147, "venue.js:7 function"},
{(const void*)w18167, "venue.js:45 site"},
{(const void*)w18477, "hello.js:25 function"},
{(const void*)w18535, "pad.js:26 get"},
{(const void*)w18557, "pad.js:49 function"},
{(const void*)w18620, "story.js:86 tease"},
{(const void*)w18664, "story.js:163 log"},
{(const void*)w18711, "story.js:253 lines"},
{(const void*)w18837, "story.js:462 function"},
{(const void*)w18947, "career.js:237 shortK"},
{(const void*)w18981, "career.js:298 useHorns2"},
{(const void*)w18989, "career.js:312 feelAt"},
{(const void*)w19024, "career.js:407 function"},
{(const void*)w19026, "career.js:407 function"},
{(const void*)w19073, "career.js:490 text"},
{(const void*)w19092, "career.js:496 function"},
{(const void*)w19227, "career.js:635 winter"},
{(const void*)w19299, "career.js:918 suits3"},
{(const void*)w19301, "career.js:920 function"},
{(const void*)f19318, "career.js:963 fits3"}, {(const void*)w19318, "career.js:963 fits3"},
{(const void*)w19364, "career.js:1006 function"},
{(const void*)w19573, "shoprudy.js:72 function"},
{(const void*)w19612, "shopmarta.js:33 function"},
{(const void*)w19620, "shopmarta.js:37 function"},
{(const void*)w19669, "shopollie.js:1 answer"},
{(const void*)w19680, "shopollie.js:1 plan"},
{(const void*)w19703, "shopollie.js:5 S17"},
{(const void*)w19794, "shopollie.js:138 side5"},
{(const void*)w19810, "shopollie.js:178 function"},
{(const void*)w19974, "shophome.js:74 key6"},
{(const void*)w20153, "shopshed.js:101 function"},
{(const void*)w20207, "shoppaint.js:6 close2"},
{(const void*)w20234, "shopacts.js:169 at"},
{(const void*)w20248, "shoplife.js:20 function"},
{(const void*)w20273, "shoplife.js:25 at"},
{(const void*)w20400, "shopvoice.js:70 hush"},
{(const void*)w20429, "shopsound.js:36 tune"},
{(const void*)w20489, "shop.js:57 function"},
{(const void*)w20652, "shopdeal.js:105 function"},
{(const void*)w20797, "firstplaces.js:126 function"},
{(const void*)w20852, "firstevening.js:76 engine"},
{(const void*)w20911, "firstevening.js:176 function"},
{(const void*)w20912, "firstevening.js:178 face5"},
{(const void*)w20967, "tin.js:69 constructor"},
{(const void*)w20983, "tin.js:99 function"},
{(const void*)w21023, "lastweek.js:55 function"},
{(const void*)w21179, "weekcard.js:146 back"},
{(const void*)w21188, "weekcard.js:149 kid"},
{(const void*)w21264, "weekcard.js:201 count"},
{(const void*)w21401, "storyart.js:105 mickrain"},
{(const void*)w21423, "storyart.js:119 function"},
{(const void*)w21424, "storyart.js:119 over"},
{(const void*)w21427, "storyart.js:120 live"},
{(const void*)w21583, "storyart.js:195 over"},
{(const void*)w21683, "storyart.js:230 function"},
{(const void*)w21755, "careerview.js:68 constructor"},
{(const void*)w21780, "careerview.js:92 function"},
{(const void*)w21792, "careerview.js:112 function"},
{(const void*)w21962, "main.js:20 function"},
{(const void*)w22051, "main.js:254 function"},
{(const void*)w22141, "main.js:312 muchKey"},
{(const void*)w22191, "main.js:370 function"},
{(const void*)w22251, "main.js:416 function"},
{(const void*)w22272, "main.js:429 function"},
{(const void*)w22278, "main.js:442 function"},
{(const void*)w22345, "main.js:498 here2"},
{(const void*)w22379, "main.js:505 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
