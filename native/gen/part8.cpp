#include "game.hpp"
// shiftPoints 101
Value f1(Value dyno_7013, Value ratios_7014, Value redline_7015, Value limiter_7016) { Globals& G = *now_; if (missing(limiter_7016)) limiter_7016 = Value(1.0); 
Value out10_7017 = Value(array()); double top2_7018 = (num(redline_7015) * Jmin((num(limiter_7016) * 0.975), 1.02));
{ double g_7019 = 0.0;
for (; ({ double t2 = (g_7019 + 1.0); less(Value(t2), lengthOf(ratios_7014, SITE(0)), 0); }); (g_7019 = (g_7019 + 1.0))) {
{
double step4_7020 = ({ Value t3 = element(ratios_7014, (g_7019 + 1.0)); (num(t3) / num(element(ratios_7014, g_7019))); });
double best2_7021 = 0.0;
{ double r_7022 = (num(redline_7015) * 0.5);
for (; (r_7022 < top2_7018); (void)(r_7022 = ({ double t4 = r_7022; (t4 + (num(redline_7015) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7013, NM(0), SITE(1)), get(dyno_7013, NM(1), SITE(2)), Value(r_7022)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7013, NM(0), SITE(3)), get(dyno_7013, NM(1), SITE(4)), Value((r_7022 * step4_7020))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7020)), 1); })) {
(void)(best2_7021 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7021); if (!truthy(t9)) { t9 = Value(r_7022); best2_7021 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7017; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7021; truthy(t12) ? t12 : top2_7018; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7017;
}
// h4 9334
Value f35(double e_7287, Value w_7254, Value side7_7258, double f3_7256, double j_7257) { Globals& G = *now_; 
return ({ const Value t386[] = {get(w_7254, NM(106), SITE(286)), Value(((5210.0 + e_7287) + (less(side7_7258, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7256), Value(j_7257)}; call(G.hash_226, undefined, t386, uint32_t(4)); });
}
// fill 10789
Value w164(const Call& c) { (void)c;   const Value K_8206 = c.fn->held_()[0]; const Value o_8207 = c.fn->held_()[1];  Value q2_8235 = c[0]; 
return ({ const Value t1772 = K_8206; ({ const Value t1773[] = {({ const Value t1774 = K_8206; ({ const Value t1775[] = {({ const Value t1776 = K_8206; ({ const Value t1777[] = {get(o_8207, NM(108), SITE(1131)), ({ const Value t1778 = get(K_8206, NM(171), SITE(1132)); ({ const Value t1779[] = {q2_8235}; invoke(t1778, NM(267), SITE(1133), t1779, uint32_t(1)); }); })}; invoke(t1776, NM(284), SITE(1134), t1777, uint32_t(2)); }); }), get(get(K_8206, NM(171), SITE(1135)), NM(78), SITE(1136)), Value((0.35 * num(get(get(K_8206, NM(171), SITE(1137)), NM(203), SITE(1138)))))}; invoke(t1774, NM(234), SITE(1139), t1775, uint32_t(3)); }); })}; invoke(t1772, NM(233), SITE(1140), t1773, uint32_t(1)); }); });
}
// ruffle 11460
Value f178(Value K_8372, double a2_8373) { Globals& G = *now_; if (missing(a2_8373)) a2_8373 = 1.0; 
const Value t1998 = K_8372; needObject(t1998); Value c2_8374 = get(t1998, NM(128), SITE(1303)); Value css12_8375 = get(t1998, NM(233), SITE(1304)); Value mixc16_8376 = get(t1998, NM(234), SITE(1305)); Value L3_8377 = get(t1998, NM(171), SITE(1306)); Value here3_8378 = get(t1998, NM(120), SITE(1307)); Value r_8379 = ({ const Value t1999[] = {K_8372}; call(G.roughOf_455, undefined, t1999, uint32_t(1)); });
if (less(r_8379, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2003 = ({ const Value t2000[] = {({ const Value t2001[] = {({ const Value t2002[] = {get(L3_8377, NM(13), SITE(1308)), get(L3_8377, NM(274), SITE(1309)), Value((0.55 * num(get(here3_8378, NM(186), SITE(1310)))))}; call(mixc16_8376, undefined, t2002, uint32_t(3)); }), get(L3_8377, NM(78), SITE(1311)), Value(0.22)}; call(mixc16_8376, undefined, t2001, uint32_t(3)); }), Value(((0.42 * num(r_8379)) * a2_8373))}; call(css12_8375, undefined, t2000, uint32_t(2)); }); set(c2_8374, NM(25), t2003, SITE(1312)); t2003; });
(void)({ const Value t2004 = c2_8374; invoke(t2004, NM(161), SITE(1313), nullptr, uint32_t(0)); });
return undefined;
}
// function 11559
Value w188(const Call& c) { Globals& G = *now_; (void)c;   const Value u_8486 = c.fn->held_()[0]; const Value b_8407 = c.fn->held_()[1]; const Value c2_8408 = c.fn->held_()[2];  Value p_8487 = c[0]; Value i_8488 = c[1]; 
Value y_8489 = ({ Value t2270 = ({ const Value t2267[] = {element(p_8487, 3.0), element(p_8487, 1.0), u_8486}; call(G.mix3_223, undefined, t2267, uint32_t(3)); }); add(t2270, Value((1.2 * num(({ const Value t2268[] = {get(b_8407, NM(110), SITE(1512)), Value(3110.0), Value(({ Value t2269 = element(p_8487, 4.0); (num(t2269) / (num(get(b_8407, NM(197), SITE(1513))) * 0.3)); }))}; call(G.noise_227, undefined, t2268, uint32_t(3)); }))))); }); Value x_8490 = ({ const Value t2271[] = {element(p_8487, 2.0), element(p_8487, 0.0), u_8486}; call(G.mix3_223, undefined, t2271, uint32_t(3)); });
(void)({ const Value t2272 = c2_8408; const Value t2273 = element(t2272, (truthy(i_8488) ? TX(102) : TX(103))); ({ const Value t2274[] = {x_8490, y_8489}; call(t2273, t2272, t2274, uint32_t(2)); }); });
return undefined;
}
// function 12102
Value w200(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8571 = c.fn->held_()[0];  Value p_8605 = c[0]; Value e_8606 = c[1]; 
return ({ const Value t2470 = c2_8571; const Value t2471 = element(t2470, (truthy(e_8606) ? TX(102) : TX(103))); ({ const Value t2472[] = {({ const Value t2473[] = {element(p_8605, 0.0), element(p_8605, 3.0), Value(0.62)}; call(G.mix3_223, undefined, t2473, uint32_t(3)); }), ({ const Value t2474[] = {element(p_8605, 1.0), element(p_8605, 4.0), Value(0.62)}; call(G.mix3_223, undefined, t2474, uint32_t(3)); })}; call(t2471, t2470, t2472, uint32_t(2)); }); });
}
// at14 19571
Value f361(Value s2_9788, Value t_9789, Box* find2_9466, Box* sky2_9481, Box* windAt_9484, Box* land_9428, Box* self2_9492, Box* here3_9465, Box* seed2_9426, Box* of3_9480, Box* day0_9434, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* blend4_9470, Box* REG_9429, Box* EDGE6_9469) { Globals& G = *now_; if (missing(t_9789)) t_9789 = Value(12.0); 
Value c2_9790 = f405(s2_9788, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double x_9791 = (num(s2_9788) - num(get(c2_9790, NM(98), SITE(3119)))); const Value t4976 = listOf(({ const Value t4974 = c2_9790; ({ const Value t4975[] = {Value(x_9791)}; invoke(t4974, NM(428), SITE(3120), t4975, uint32_t(1)); }); })); Value h4_9792 = element(t4976, 0.0); Value g_9793 = element(t4976, 1.0); Value bend22_9794 = element(t4976, 2.0); const Value t4979 = listOf(({ const Value t4977 = c2_9790; ({ const Value t4978[] = {Value(x_9791)}; invoke(t4977, NM(438), SITE(3121), t4978, uint32_t(1)); }); })); Value k_9795 = element(t4979, 0.0); Value psi_9796 = element(t4979, 1.0); Value w_9797 = f421(s2_9788, t_9789, seed2_9426, of3_9480, day0_9434, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462); double T4_9798 = f425(s2_9788, h4_9792, t_9789, w_9797, day0_9434, of3_9480, land_9428, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double p_9799 = f429(h4_9792); const Value t4980 = listOf(f430(s2_9788, t_9789, of3_9480, seed2_9426, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462)); Value w10_9800 = element(t4980, 0.0); Value dir_9801 = element(t4980, 1.0); Value tun_9802 = f432(c2_9790, TX(47), s2_9788); Value top2_9803 = f406(get(c2_9790, NM(463), SITE(3122)), x_9791); bool snow2_9804 = (less(get(w_9797, NM(103), SITE(3123)), Value(0.0), 1) && (T4_9798 < 1.2));
Value o_9805 = made(SHAPE(63), {s2_9788, h4_9792, g_9793, bend22_9794, k_9795, psi_9796, get(c2_9790, NM(89), SITE(3124)), get(get(c2_9790, NM(90), SITE(3125)), NM(64), SITE(3126)), get(c2_9790, NM(413), SITE(3127)), get(f406(get(c2_9790, NM(473), SITE(3128)), x_9791), NM(167), SITE(3129)), (truthy(tun_9802) ? TX(29) : get(top2_9803, NM(64), SITE(3130))), ((!truthy(tun_9802) && equal(get(top2_9803, NM(66), SITE(3133)), TX(32))) ? Value((Jround((num(({ Value t4981 = get(c2_9790, NM(98), SITE(3131)); add(t4981, get(top2_9803, NM(7), SITE(3132))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_9802) ? TX(29) : ({ const Value t4982 = get(top2_9803, NM(66), SITE(3134)); truthy(t4982) ? t4982 : (equal(get(top2_9803, NM(64), SITE(3135)), TX(194)) ? TX(28) : TX(29)); })), get(top2_9803, NM(65), SITE(3136)), tun_9802, f432(c2_9790, TX(48), s2_9788), f432(c2_9790, TX(56), s2_9788), f432(c2_9790, TX(52), s2_9788), Value(T4_9798), Value(p_9799), Value((p_9799 / (287.05 * (T4_9798 + 273.15)))), (truthy(tun_9802) ? Value(0.0) : get(w_9797, NM(488), SITE(3137))), (truthy(tun_9802) ? Value(0.0) : get(w_9797, NM(103), SITE(3138))), Value(snow2_9804), get(w_9797, NM(186), SITE(3139)), get(w_9797, NM(365), SITE(3140)), Value((truthy(tun_9802) ? 0.0 : ({ double t4984 = ((-num(w10_9800)) * 0.72); (t4984 * std::cos(({ double t4983 = (num(dir_9801) - num(psi_9796)); (t4983 + G.PI2_659); }))); }))), w10_9800, (snow2_9804 ? ({ const Value t4985[] = {Value(9000.0), Value(2600.0), get(w_9797, NM(103), SITE(3141))}; call(G.mix3_223, undefined, t4985, uint32_t(3)); }) : ({ const Value t4986[] = {Value((42000.0 * std::exp(({ double t4988 = ((-2.6) * num(get(w_9797, NM(365), SITE(3142)))); (t4988 * num(({ const Value t4987 = get(land_9428->v, NM(489), SITE(3143)); !t4987.none() ? t4987 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_9797, NM(365), SITE(3144)))))), get(w_9797, NM(103), SITE(3145))}; call(G.mix3_223, undefined, t4986, uint32_t(3)); }))});
if (truthy(get(self2_9492->v, NM(490), SITE(3146)))) {
{
(void)({ const Value t4989 = get(w_9797, NM(103), SITE(3147)); set(o_9805, NM(491), t4989, SITE(3148)); t4989; });
(void)({ const Value t4990 = get(w_9797, NM(488), SITE(3149)); set(o_9805, NM(492), t4990, SITE(3150)); t4990; });
(void)({ const Value t4991 = self2_9492->v; ({ const Value t4992[] = {o_9805, s2_9788, t_9789}; invoke(t4991, NM(490), SITE(3151), t4992, uint32_t(3)); }); });
}
}
(void)({ Value t4994; t4994 = ({ const Value t4995 = land_9428->v; const Value t4996 = get(t4995, NM(493), SITE(3152)); if (t4996.none()) goto L4993; ({ const Value t4997[] = {o_9805, self2_9492->v, s2_9788, t_9789}; call(t4996, t4995, t4997, uint32_t(4)); }); }); L4993: t4994; });
return o_9805;
}
Value w361(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_9481 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_9484 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_9492 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f361(c[0], c[1], find2_9466, sky2_9481, windAt_9484, land_9428, self2_9492, here3_9465, seed2_9426, of3_9480, day0_9434, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462, blend4_9470, REG_9429, EDGE6_9469)); }
// function 19083
Value w401(const Call& c) { (void)c;   const Value j_9898 = c.fn->held_()[0]; const Value key7_9899 = c.fn->held_()[1]; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5140 = ({ Value t5137; t5137 = ({ const Value t5139 = f397(j_9898, key7_9899, listed({f396(Value((num(j_9898) - 1.0)), key7_9899, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430), ({ double t5138 = (num(j_9898) - 1.0); f397(Value(t5138), key7_9899, listed({f396(Value((num(j_9898) - 2.0)), key7_9899, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430)}), seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430); })}), seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430); if (t5139.none()) goto L5136; get(t5139, NM(110), SITE(3246)); }); L5136: t5137; }); !t5140.none() ? t5140 : Value((-1.0)); });
}
// function 19674
Value w451(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10084 = c.fn->held_()[0]; const Value E2_10085 = c.fn->held_()[1]; const double e_10076 = num(c.fn->held_()[2]); const double lst_10079 = num(c.fn->held_()[3]); const double lat2_10059 = num(c.fn->held_()[4]);  const Value t5348 = listOf(c[0]); Value name_10098 = element(t5348, 0.0); Value col_10099 = element(t5348, 1.0); Value mag_10100 = element(t5348, 2.0); Value o_10101 = tail(t5348, 3); 
Value p_10102 = ({ const Value t5349[] = {o_10101}; call(orbit_10084, undefined, t5349, uint32_t(1)); }); double x_10103 = ({ Value t5350 = element(p_10102, 0.0); (num(t5350) - num(element(E2_10085, 0.0))); }); double y__10104 = ({ Value t5351 = element(p_10102, 1.0); (num(t5351) - num(element(E2_10085, 1.0))); }); Value z_10105 = element(p_10102, 2.0); double far7_10106 = Jhypot({x_10103, y__10104, num(z_10105)}); double l_10107 = std::atan2(y__10104, x_10103); double b_10108 = std::asin((num(z_10105) / far7_10106)); double pr_10109 = std::atan2(((std::sin(l_10107) * std::cos(e_10076)) - (std::tan(b_10108) * std::sin(e_10076))), std::cos(l_10107)); double pd_10110 = std::asin(((std::sin(b_10108) * std::cos(e_10076)) + ((std::cos(b_10108) * std::sin(e_10076)) * std::sin(l_10107))));
return ({ Obj* t5352 = object(4); t5352->put(NM(64), name_10098); t5352->put(NM(173), col_10099); t5352->put(NM(516), (equal(name_10098, TX(202)) ? mag_10100 : add(mag_10100, Value((5.0 * std::log10((num(element(p_10102, 3.0)) * far7_10106))))))); copyInto(t5352, ({ const Value t5353[] = {Value((lst_10079 - pr_10109)), Value(pd_10110), Value(lat2_10059)}; call(G.altaz_672, undefined, t5353, uint32_t(3)); })); Value{t5352}; });
}
// fuelStop 19693
Value w452(const Call& c) { Globals& G = *now_; (void)c;     Value world_10111 = c[0]; Value a2_10112 = c[1]; Value b_10113 = c[2]; Value dt_10114 = c[3]; Value t5354 = c[4]; if (t5354.undef()) t5354 = Value(object()); const Value t5355 = t5354; needObject(t5355); Value t5356 = get(t5355, NM(517), SITE(3426)); if (t5356.undef()) t5356 = Value(false); Value ask2_10115 = t5356; Value t5357 = get(t5355, NM(419), SITE(3427)); if (t5357.undef()) t5357 = Value(1000000000.0); Value room8_10116 = t5357; Value t5358 = get(t5355, NM(518), SITE(3428)); if (t5358.undef()) t5358 = Value(60.0); Value tank3_10117 = t5358; 
double v_10118 = (less(dt_10114, Value(0.0), 1) ? ((num(b_10113) - num(a2_10112)) / num(dt_10114)) : 0.0); Value hit2_10119 = ({ const Value t5361 = ({ const Value t5359 = world_10111; ({ const Value t5360[] = {Value((num(a2_10112) - num(get(G.FUEL_681, NM(519), SITE(3429))))), add(b_10113, get(G.FUEL_681, NM(379), SITE(3430))), TX(40)}; invoke(t5359, NM(74), SITE(3431), t5360, uint32_t(3)); }); }); ({ const Value t5362[] = {Value(function(w453, "", 1, {a2_10112}, 2))}; invoke(t5361, NM(355), SITE(3432), t5362, uint32_t(1)); }); });
if (!truthy(hit2_10119)) {
return made(SHAPE(69), {TX(203), Value(0.0), null, Value(0.0)});
}
double from3_10120 = ({ Value t5363 = get(hit2_10119, NM(77), SITE(3433)); (num(t5363) - num(get(G.FUEL_681, NM(519), SITE(3434)))); }); Value to_10121 = ({ Value t5364 = get(hit2_10119, NM(77), SITE(3435)); add(t5364, get(G.FUEL_681, NM(519), SITE(3436))); }); double left_10122 = (num(get(hit2_10119, NM(77), SITE(3437))) - num(b_10113)); bool still12_10123 = ((less(Value(std::fabs(v_10118)), get(G.FUEL_681, NM(523), SITE(3438)), 0) && less(b_10113, Value(from3_10120), 3)) && less(b_10113, to_10121, 2));
Value state4_10124 = (still12_10123 ? TX(204) : (less(b_10113, to_10121, 1) ? TX(203) : (less(b_10113, Value(from3_10120), 3) ? TX(26) : (less(Value(left_10122), get(G.FUEL_681, NM(371), SITE(3439)), 2) ? TX(205) : TX(206)))));
double litres_10125 = 0.0;
if (still12_10123) {
(void)(litres_10125 = (truthy(ask2_10115) ? ((num(tank3_10117) / num(get(G.FUEL_681, NM(524), SITE(3440)))) * num(dt_10114)) : 0.0));
}
(void)(litres_10125 = Jmin(Jmax(0.0, num(room8_10116)), litres_10125));
return made(SHAPE(70), {state4_10124, Value(litres_10125), hit2_10119, Value(left_10122), Value(({ double t5365 = litres_10125; (t5365 * num(get(hit2_10119, NM(477), SITE(3441)))); })), Value(((v_10118 > 0.0) ? (Jmax(0.0, (num(to_10121) - num(b_10113))) / v_10118) : INFINITY))});
}
// bubble 25339
Value w552(const Call& c) { Globals& G = *now_; (void)c;     Value K_10944 = c[0]; const Value t7450 = listOf(c[1]); Value X_10945 = element(t7450, 0.0); Value Y_10946 = element(t7450, 1.0); Value R3_10947 = c[2]; Value col_10948 = c[3]; Value n3_10949 = c[4]; Value dark5_10950 = c[5]; 
const Value t7451 = K_10944; needObject(t7451); Value c2_10951 = get(t7451, NM(128), SITE(5059)); Value w_10952 = get(t7451, NM(4), SITE(5060)); bool big3_10953 = less(w_10952, Value(0.11), 0);
(void)({ const Value t7452 = c2_10951; invoke(t7452, NM(159), SITE(5061), nullptr, uint32_t(0)); });
(void)({ const Value t7453 = c2_10951; ({ const Value t7454[] = {Value((num(X_10945) - (num(R3_10947) * 0.62))), Value((num(Y_10946) - (num(R3_10947) * 0.86)))}; invoke(t7453, NM(166), SITE(5062), t7454, uint32_t(2)); }); });
(void)({ const Value t7455 = c2_10951; ({ const Value t7456[] = {add(X_10945, Value((num(R3_10947) * 0.56))), Value((num(Y_10946) - (num(R3_10947) * 0.9)))}; invoke(t7455, NM(165), SITE(5063), t7456, uint32_t(2)); }); });
(void)({ const Value t7457 = col_10948; set(c2_10951, NM(158), t7457, SITE(5064)); t7457; });
(void)({ const Value t7459 = ({ const Value t7458[] = {Value(0.05), Value((1.1 * num(w_10952)))}; call(G.max2_849, undefined, t7458, uint32_t(2)); }); set(c2_10951, NM(162), t7459, SITE(5065)); t7459; });
(void)({ const Value t7460 = c2_10951; invoke(t7460, NM(163), SITE(5066), nullptr, uint32_t(0)); });
(void)({ const Value t7461 = c2_10951; invoke(t7461, NM(159), SITE(5067), nullptr, uint32_t(0)); });
(void)({ const Value t7462 = c2_10951; ({ const Value t7463[] = {X_10945, Y_10946, R3_10947, Value(0.0), Value(G.TAU15_845)}; invoke(t7462, NM(175), SITE(5068), t7463, uint32_t(5)); }); });
(void)({ const Value t7466 = (truthy(dark5_10950) ? TX(322) : glue({TX(85), Value(double(i32((178.0 + (77.0 * num(n3_10949)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_10949)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_10949)))) | i32(0.0))), TX(1), ({ const Value t7464 = Value((0.15 + (0.16 * num(n3_10949)))); ({ const Value t7465[] = {Value(3.0)}; invoke(t7464, NM(174), SITE(5069), t7465, uint32_t(1)); }); }), TX(21)})); set(c2_10951, NM(25), t7466, SITE(5070)); t7466; });
(void)({ const Value t7467 = c2_10951; invoke(t7467, NM(161), SITE(5071), nullptr, uint32_t(0)); });
(void)({ const Value t7468 = TX(323); set(c2_10951, NM(158), t7468, SITE(5072)); t7468; });
(void)({ const Value t7470 = ({ const Value t7469[] = {Value(0.011), Value((0.8 * num(w_10952)))}; call(G.max2_849, undefined, t7469, uint32_t(2)); }); set(c2_10951, NM(162), t7470, SITE(5073)); t7470; });
(void)({ const Value t7471 = c2_10951; invoke(t7471, NM(163), SITE(5074), nullptr, uint32_t(0)); });
if (big3_10953) {
{
(void)({ const Value t7472 = c2_10951; invoke(t7472, NM(159), SITE(5075), nullptr, uint32_t(0)); });
(void)({ const Value t7473 = c2_10951; ({ const Value t7474[] = {X_10945, Y_10946, Value((num(R3_10947) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7473, NM(175), SITE(5076), t7474, uint32_t(5)); }); });
(void)({ const Value t7475 = TX(324); set(c2_10951, NM(158), t7475, SITE(5077)); t7475; });
(void)({ const Value t7477 = ({ const Value t7476[] = {Value(0.018), Value((0.9 * num(w_10952)))}; call(G.max2_849, undefined, t7476, uint32_t(2)); }); set(c2_10951, NM(162), t7477, SITE(5078)); t7477; });
(void)({ const Value t7478 = c2_10951; invoke(t7478, NM(163), SITE(5079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hammer 25815
Value w610(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7985 = listed({listed({Value((num(x_10991) - 0.02)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.2))})}); f556(t7985, 0.03, ({ const Value t7984[] = {TX(393)}; call(tint4_10983, undefined, t7984, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7987 = listed({listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.23))}), listed({add(x_10991, Value(0.22)), add(y_10992, Value(0.14))})}); f556(t7987, 0.07, ({ const Value t7986[] = {TX(81)}; call(tint4_10983, undefined, t7986, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// tray 25852
Value w621(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t8029 = (num(x_10991) - 0.1); Value t8030 = add(y_10992, Value(0.03)); f555(Value(t8029), t8030, 0.4, 0.03, ({ const Value t8028[] = {TX(81)}; call(tint4_10983, undefined, t8028, uint32_t(1)); }), undefined, area5_10986); });
for (Walk t8031(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t8031.next();) { Value a2_11040 = t8031.now();
(void)({ Value t8033 = add(x_10991, a2_11040); Value t8034 = add(y_10992, Value(0.06)); f555(t8033, t8034, 0.06, 0.1, ({ const Value t8032[] = {TX(404)}; call(tint4_10983, undefined, t8032, uint32_t(1)); }), Value(false), area5_10986); });
}
return undefined;
}
// horn3 26402
Value f661(bool far7_11227, Value q2_11078, bool young_11083, Value o_11077, bool near13_11088, double m3_11081, Box* c2_11072, bool close3_11089, Value face4_11146, Value id_11084) { Globals& G = *now_; 
if ((!truthy(get(q2_11078, NM(787), SITE(5659))) || (young_11083 && !equal(get(q2_11078, NM(787), SITE(5660)), TX(451))))) {
return undefined;
}
Value col_11228 = ({ const Value t8753 = get(o_11077, NM(787), SITE(5661)); truthy(t8753) ? t8753 : TX(473); }); Value H6_11229 = ({ const Value t8754[] = {col_11228, TX(471), Value(((truthy(get(q2_11078, NM(758), SITE(5666))) ? 0.5 : (truthy(get(o_11077, NM(787), SITE(5665))) ? 0.0 : (equal(get(q2_11078, NM(787), SITE(5664)), TX(474)) ? 0.62 : (truthy(({ const Value t8755 = get(q2_11078, NM(139), SITE(5662)); !truthy(t8755) ? t8755 : get(q2_11078, NM(788), SITE(5663)); })) ? 0.5 : 0.0)))) + (far7_11227 ? 0.3 : 0.0)))}; call(G.blend3_882, undefined, t8754, uint32_t(3)); }); Value rings4_11231 = Value(array()); double e_11232 = (far7_11227 ? 0.035 : 0.0);
Value F6_11233 = face4_11146; double sg_11234 = (far7_11227 ? (-1.0) : 1.0);
(void)({ const Value t8756 = c2_11072->v; invoke(t8756, NM(159), SITE(5667), nullptr, uint32_t(0)); });
if (equal(get(q2_11078, NM(787), SITE(5668)), TX(475))) {
{
if (less(({ const Value t8757[] = {id_11084, Value(47.0)}; call(G.hash_226, undefined, t8757, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_11249 = (0.7 + (0.6 * num(({ const Value t8758[] = {id_11084, Value(48.0)}; call(G.hash_226, undefined, t8758, uint32_t(2)); }))));
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.035)), Value(0.1)}), listed({Value((sg_11234 * 0.06)), Value((0.1 + (0.14 * l_11249)))}), listed({Value((sg_11234 * 0.15)), Value((0.1 + (0.2 * l_11249)))})}), 0.034, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.035 + e_11232)), Value(0.095)}), listed({Value((0.02 + e_11232)), Value((0.1 + (0.17 * l_11249)))}), listed({Value((((-0.13) * l_11249) + e_11232)), Value((0.1 + (0.2 * l_11249)))})}), 0.038, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
}
if (equal(get(q2_11078, NM(787), SITE(5669)), TX(451))) {
{
if (young_11083) {
return undefined;
}
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.085)), Value(0.09)}), listed({Value((sg_11234 * 0.19)), Value(0.1)}), listed({Value((sg_11234 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11232)), Value(0.1)}), listed({Value((0.05 + e_11232)), Value(0.19)}), listed({Value((0.12 + e_11232)), Value(0.2)})}), 0.038, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
}
if (equal(get(q2_11078, NM(787), SITE(5670)), TX(476))) {
(void)f662(listed({listed({Value((0.0 + e_11232)), Value(0.065)}), listed({Value(((-0.085) + e_11232)), Value(0.035)}), listed({Value(((-0.175) + e_11232)), Value((0.125 + e_11232))})}), 0.05, 0.014, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
}
if (equal(get(q2_11078, NM(787), SITE(5671)), TX(474))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.08)), Value(0.09)}), listed({Value((sg_11234 * 0.42)), Value(0.08)}), listed({Value((sg_11234 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.0 + e_11232)), Value(0.07)}), listed({Value(((-0.34) + e_11232)), Value(0.02)}), listed({Value(((-0.52) + e_11232)), Value(0.2)})}), 0.07, 0.016, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5672)), TX(477))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.07)), Value(0.1)}), listed({Value((sg_11234 * 0.2)), Value(0.2)}), listed({Value((sg_11234 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11232)), Value(0.1)}), listed({Value(((-0.02) + e_11232)), Value(0.25)}), listed({Value((0.06 + e_11232)), Value(0.34)})}), 0.04, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5673)), TX(67))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.09)), Value(0.09)}), listed({Value((sg_11234 * 0.5)), Value(0.04)}), listed({Value((sg_11234 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { if (far7_11227) { (void)f662(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
 }
}
if (equal(get(q2_11078, NM(787), SITE(5674)), TX(478))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.025)), Value(0.09)}), listed({Value((sg_11234 * 0.03)), Value(0.2)}), listed({Value((sg_11234 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.03 + e_11232)), Value(0.085)}), listed({Value((0.09 + e_11232)), Value(0.24)}), listed({Value((0.06 + e_11232)), Value(0.34)}), listed({Value((0.0 + e_11232)), Value(0.25)})}), 0.022, 0.01, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5675)), TX(479))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.035)), Value(0.1)}), listed({Value((sg_11234 * 0.1)), Value(0.34)}), listed({Value((sg_11234 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.05 + e_11232)), Value(0.1)}), listed({Value((0.02 + e_11232)), Value(0.5)}), listed({Value(((-0.34) + e_11232)), Value(0.62)}), listed({Value(((-0.42) + e_11232)), Value(0.34)})}), 0.07, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5676)), TX(480))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.04)), Value(0.1)}), listed({Value((sg_11234 * 0.22)), Value(0.2)}), listed({Value((sg_11234 * 0.26)), Value((-0.08))}), listed({Value((sg_11234 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.04 + e_11232)), Value(0.1)}), listed({Value(((-0.16) + e_11232)), Value(0.3)}), listed({Value(((-0.26) + e_11232)), Value((-0.12))}), listed({Value((0.08 + e_11232)), Value((-0.08))})}), 0.085, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5677)), TX(481))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.035)), Value(0.09)}), listed({Value((sg_11234 * 0.06)), Value(0.22)}), listed({Value((sg_11234 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.05 + e_11232)), Value(0.09)}), listed({Value((0.07 + e_11232)), Value(0.2)}), listed({Value((0.02 + e_11232)), Value(0.3)})}), 0.03, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
(void)f662(listed({listed({Value((0.06 + e_11232)), Value(0.17)}), listed({Value((0.1 + e_11232)), Value(0.19)}), listed({Value((0.12 + e_11232)), Value(0.22)})}), 0.02, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5678)), TX(482))) {
{
Value A3_11250 = (truthy(F6_11233) ? listed({listed({Value((sg_11234 * 0.03)), Value(0.09)}), listed({Value((sg_11234 * 0.22)), Value(0.26)}), listed({Value((sg_11234 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_11232)), Value(0.09)}), listed({Value(((-0.2) + e_11232)), Value(0.34)}), listed({Value(((-0.04) + e_11232)), Value(0.66)})}));
(void)f662(A3_11250, 0.03, 0.014, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
for (Walk t8759(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t8759.next();) { const Value t8760 = listOf(t8759.now()); Value t_11251 = element(t8760, 0.0); Value dx_11252 = element(t8760, 1.0); Value dy_11253 = element(t8760, 2.0);
{
double u_11254 = (1.0 - num(t_11251)); double X_11255 = ({ double t8764 = ({ double t8762 = ((u_11254 * u_11254) * num(element(element(A3_11250, 0.0), 0.0))); (t8762 + ({ double t8761 = ((2.0 * u_11254) * num(t_11251)); (t8761 * num(element(element(A3_11250, 1.0), 0.0))); })); }); (t8764 + ({ double t8763 = (num(t_11251) * num(t_11251)); (t8763 * num(element(element(A3_11250, 2.0), 0.0))); })); }); double Y_11256 = ({ double t8768 = ({ double t8766 = ((u_11254 * u_11254) * num(element(element(A3_11250, 0.0), 1.0))); (t8766 + ({ double t8765 = ((2.0 * u_11254) * num(t_11251)); (t8765 * num(element(element(A3_11250, 1.0), 1.0))); })); }); (t8768 + ({ double t8767 = (num(t_11251) * num(t_11251)); (t8767 * num(element(element(A3_11250, 2.0), 1.0))); })); }); double d_11257 = (truthy(F6_11233) ? ((-sg_11234) * 0.6) : 1.0);
(void)f662(listed({listed({Value(X_11255), Value(Y_11256)}), listed({Value((X_11255 + ((num(dx_11252) * d_11257) * 0.7))), Value((Y_11256 + (num(dy_11253) * 0.2)))}), listed({Value((X_11255 + (num(dx_11252) * d_11257))), add(Value(Y_11256), dy_11253)})}), 0.02, 0.009, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
}
}
}
}
(void)({ const Value t8769 = H6_11229; set(c2_11072->v, NM(25), t8769, SITE(5679)); t8769; });
(void)({ const Value t8770 = c2_11072->v; invoke(t8770, NM(161), SITE(5680), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_11231, SITE(5681)))) {
{
(void)({ const Value t8771 = c2_11072->v; invoke(t8771, NM(159), SITE(5682), nullptr, uint32_t(0)); });
for (Walk t8772(rings4_11231); t8772.next();) { Value v_11258 = t8772.now();
{
(void)({ const Value t8773 = c2_11072->v; ({ const Value t8774[] = {element(v_11258, 0.0), element(v_11258, 1.0)}; invoke(t8773, NM(166), SITE(5683), t8774, uint32_t(2)); }); });
(void)({ const Value t8775 = c2_11072->v; ({ const Value t8776[] = {element(v_11258, 2.0), element(v_11258, 3.0)}; invoke(t8775, NM(165), SITE(5684), t8776, uint32_t(2)); }); });
}
}
(void)({ Value t8779 = c2_11072->v; ({ const Value t8778 = ({ const Value t8777[] = {col_11228, TX(483), Value(0.45)}; call(G.blend3_882, undefined, t8777, uint32_t(3)); }); set(t8779, NM(158), t8778, SITE(5685)); t8778; }); });
(void)({ const double t8780 = 0.008; set(c2_11072->v, NM(162), Value(t8780), SITE(5686)); t8780; });
(void)({ const Value t8781 = c2_11072->v; invoke(t8781, NM(163), SITE(5687), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26753
Value w683(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_11340 = c.fn->held_()[1];  Value g2_11341 = c[0]; 
Value k2_11342 = c2_11072->v;
(void)(c2_11072->v = g2_11341);
(void)call(f3_11340, undefined, nullptr, uint32_t(0));
(void)(c2_11072->v = k2_11342);
return undefined;
}
// trunk3 27609
Value f704(Value a2_11466, Value b_11467, Value c2_11432, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471) { 
Value A3_11575 = f696(a2_11466, Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471); Value Z6_11576 = f696(Value((-num(a2_11466))), Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471); Value t_11577 = f696(Value(0.0), Value((num(b_11467) * 1.32)), bx2_11464, ct_11473, st4_11474, by3_11471); Value u_11578 = f696(Value(0.0), Value(((-num(b_11467)) * 1.32)), bx2_11464, ct_11473, st4_11474, by3_11471); Value a1_11579 = f696(a2_11466, Value((num(b_11467) * 1.05)), bx2_11464, ct_11473, st4_11474, by3_11471); Value a22_11580 = ({ double t10494 = (-num(a2_11466)); f696(Value(t10494), Value((num(b_11467) * 0.75)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value a3_11581 = f696(a2_11466, Value(((-num(b_11467)) * 1.1)), bx2_11464, ct_11473, st4_11474, by3_11471); Value a4_11582 = ({ double t10495 = (-num(a2_11466)); f696(Value(t10495), Value(((-num(b_11467)) * 0.75)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ t_11577; undefined; });
(void)({ u_11578; undefined; });
(void)({ const Value t10496 = c2_11432; ({ Arr* t10497 = array(1); spread(t10497, A3_11575); const Value t10497r = invoke(t10496, NM(166), SITE(6773), t10497->a, uint32_t(t10497->n)); keep(t10497); t10497r; }); });
(void)({ const Value t10498 = c2_11432; ({ Arr* t10499 = array(4); t10499->push(element(a1_11579, 0.0)); t10499->push(element(a1_11579, 1.0)); spread(t10499, ({ double t10500 = (num(a2_11466) * 0.3); f696(Value(t10500), Value((num(b_11467) * 1.1)), bx2_11464, ct_11473, st4_11474, by3_11471); })); spread(t10499, f696(Value(((-num(a2_11466)) * 0.1)), b_11467, bx2_11464, ct_11473, st4_11474, by3_11471)); const Value t10499r = invoke(t10498, NM(213), SITE(6774), t10499->a, uint32_t(t10499->n)); keep(t10499); t10499r; }); });
(void)({ const Value t10501 = c2_11432; ({ Arr* t10502 = array(4); spread(t10502, ({ double t10503 = ((-num(a2_11466)) * 0.5); f696(Value(t10503), Value((num(b_11467) * 0.9)), bx2_11464, ct_11473, st4_11474, by3_11471); })); t10502->push(element(a22_11580, 0.0)); t10502->push(element(a22_11580, 1.0)); spread(t10502, Z6_11576); const Value t10502r = invoke(t10501, NM(213), SITE(6775), t10502->a, uint32_t(t10502->n)); keep(t10502); t10502r; }); });
(void)({ const Value t10504 = c2_11432; ({ Arr* t10505 = array(4); t10505->push(element(a4_11582, 0.0)); t10505->push(element(a4_11582, 1.0)); spread(t10505, ({ double t10506 = ((-num(a2_11466)) * 0.4); f696(Value(t10506), Value(((-num(b_11467)) * 1.05)), bx2_11464, ct_11473, st4_11474, by3_11471); })); spread(t10505, ({ double t10507 = (num(a2_11466) * 0.1); f696(Value(t10507), Value((-num(b_11467))), bx2_11464, ct_11473, st4_11474, by3_11471); })); const Value t10505r = invoke(t10504, NM(213), SITE(6776), t10505->a, uint32_t(t10505->n)); keep(t10505); t10505r; }); });
(void)({ const Value t10508 = c2_11432; ({ Arr* t10509 = array(4); spread(t10509, ({ double t10510 = (num(a2_11466) * 0.55); f696(Value(t10510), Value((-num(b_11467))), bx2_11464, ct_11473, st4_11474, by3_11471); })); t10509->push(element(a3_11581, 0.0)); t10509->push(element(a3_11581, 1.0)); spread(t10509, A3_11575); const Value t10509r = invoke(t10508, NM(213), SITE(6777), t10509->a, uint32_t(t10509->n)); keep(t10509); t10509r; }); });
(void)({ const Value t10511 = c2_11432; invoke(t10511, NM(164), SITE(6778), nullptr, uint32_t(0)); });
return undefined;
}
// eye 27967
Value w712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_11616 = num(c.fn->held_()[0]); Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_11626 = truthy(c.fn->held_()[2]);  Value X_11637 = c[0]; Value Y_11638 = c[1]; Value r_11639 = c[2]; Value iris_11640 = c[3]; 
if (((num(r_11639) * m3_11616) < 0.2)) {
return undefined;
}
Value R3_11641 = ({ const Value t10572[] = {Value((num(r_11639) * 1.5)), ({ const Value t10573[] = {r_11639, Value((0.5 / m3_11616))}; call(G.max4_922, undefined, t10573, uint32_t(2)); })}; call(G.min4_923, undefined, t10572, uint32_t(2)); });
(void)({ const Value t10574 = c2_11611->v; invoke(t10574, NM(159), SITE(6819), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(835), SITE(6820)))) {
{
(void)({ const Value t10575 = c2_11611->v; ({ const Value t10576[] = {Value((num(X_11637) - num(R3_11641))), Y_11638}; invoke(t10575, NM(166), SITE(6821), t10576, uint32_t(2)); }); });
(void)({ const Value t10577 = c2_11611->v; ({ const Value t10578[] = {X_11637, Value((num(Y_11638) - (num(R3_11641) * 0.7))), add(X_11637, R3_11641), Y_11638}; invoke(t10577, NM(212), SITE(6822), t10578, uint32_t(4)); }); });
(void)({ const Value t10579 = self; ({ const Value t10580[] = {TX(568), Value((num(R3_11641) * 0.5))}; invoke(t10579, NM(307), SITE(6823), t10580, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t10581 = c2_11611->v; ({ const Value t10582[] = {X_11637, Y_11638, R3_11641, Value(0.0), Value(G.TAU17_919)}; invoke(t10581, NM(175), SITE(6824), t10582, uint32_t(5)); }); });
if (truthy(({ const Value t10583 = iris_11640; !truthy(t10583) ? t10583 : Value(close3_11626); }))) {
{
(void)({ const Value t10584 = self; ({ const Value t10585[] = {iris_11640}; invoke(t10584, NM(161), SITE(6825), t10585, uint32_t(1)); }); });
(void)({ const Value t10586 = c2_11611->v; invoke(t10586, NM(159), SITE(6826), nullptr, uint32_t(0)); });
(void)({ const Value t10587 = c2_11611->v; ({ const Value t10588[] = {add(X_11637, Value((num(r_11639) * 0.12))), Y_11638, Value((num(r_11639) * 0.62)), Value(0.0), Value(G.TAU17_919)}; invoke(t10587, NM(175), SITE(6827), t10588, uint32_t(5)); }); });
}
}
(void)({ const Value t10589 = self; ({ const Value t10590[] = {TX(568)}; invoke(t10589, NM(161), SITE(6828), t10590, uint32_t(1)); }); });
if (((num(r_11639) * m3_11616) > 1.1)) {
{
(void)({ const Value t10591 = c2_11611->v; invoke(t10591, NM(159), SITE(6829), nullptr, uint32_t(0)); });
(void)({ const Value t10592 = c2_11611->v; ({ const Value t10593[] = {add(X_11637, Value((num(r_11639) * 0.3))), add(Y_11638, Value((num(r_11639) * 0.36))), Value((num(r_11639) * 0.28)), Value(0.0), Value(G.TAU17_919)}; invoke(t10592, NM(175), SITE(6830), t10593, uint32_t(5)); }); });
(void)({ const Value t10594 = self; ({ const Value t10595[] = {TX(569)}; invoke(t10594, NM(161), SITE(6831), t10595, uint32_t(1)); }); });
}
}
return undefined;
}
// run9 28504
Value f732(double off3_11851, double a2_11852, double b_11853, double x02_11854, double x12_11855, double lift6_11856, double f3_11830, double big3_11831) { Globals& G = *now_; 
double u_11857 = Jmod((Jmod((f3_11830 - off3_11851), 1.0) + 1.0), 1.0);
if (((u_11857 >= a2_11852) && (u_11857 < b_11853))) {
return listed({Value((num(({ const Value t11390[] = {Value(x02_11854), Value(x12_11855), Value(((u_11857 - a2_11852) / (b_11853 - a2_11852)))}; call(G.mix3_223, undefined, t11390, uint32_t(3)); })) * big3_11831)), Value(0.0), Value(((u_11857 - a2_11852) / (b_11853 - a2_11852)))});
}
double v_11858 = (((u_11857 < a2_11852) ? ((u_11857 + 1.0) - b_11853) : (u_11857 - b_11853)) / ((1.0 - b_11853) + a2_11852)); double e_11859 = ((v_11858 * v_11858) * (3.0 - (2.0 * v_11858)));
return listed({Value((num(({ const Value t11391[] = {Value(x12_11855), Value(x02_11854), Value(e_11859)}; call(G.mix3_223, undefined, t11391, uint32_t(3)); })) * big3_11831)), Value(((lift6_11856 * num(({ const Value t11392[] = {Value((v_11858 * num(G.PI5_925)))}; call(G.sin4_920, undefined, t11392, uint32_t(1)); }))) * big3_11831)), Value((1.0 - v_11858))});
}
// function 31987
Value w987(const Call& c) { (void)c;     Value S38_13051 = c[0]; 
return ({ Obj* t15106 = object(5); copyInto(t15106, ({ const Value t15107 = S38_13051; ({ const Value t15108[] = {({ const Value t15109 = S38_13051; ({ const Value t15110[] = {TX(39), TX(671)}; invoke(t15109, NM(919), SITE(9634), t15110, uint32_t(2)); }); })}; invoke(t15107, NM(909), SITE(9635), t15108, uint32_t(1)); }); })); t15106->put(NM(667), Value(1.0)); t15106->put(NM(143), Value(2.0)); t15106->put(NM(144), TX(1008)); t15106->put(NM(141), Value(1.0)); Value{t15106}; });
}
// function 32055
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13072 = c[0]; 
Value kind3_13073 = (equal(get(get(S37_13072, NM(939), SITE(9717)), NM(78), SITE(9718)), TX(33)) ? TX(1020) : (equal(get(get(S37_13072, NM(939), SITE(9715)), NM(78), SITE(9716)), TX(34)) ? TX(1021) : TX(1022))); Value t_13074 = ({ const Value t15233 = S37_13072; ({ const Value t15234[] = {kind3_13073, null, made(SHAPE(197), {Value((num(get(S37_13072, NM(7), SITE(9719))) - 1.2)), get(S37_13072, NM(108), SITE(9720))})}; invoke(t15233, NM(921), SITE(9721), t15234, uint32_t(3)); }); });
(void)({ const double t15235 = 1.0; set(t_13074, NM(114), Value(t15235), SITE(9722)); t15235; });
(void)({ const bool t15236 = true; set(t_13074, NM(470), Value(t15236), SITE(9723)); t15236; });
Value go4_13075 = ({ const Value t15237 = S37_13072; ({ const Value t15238[] = {({ const Value t15239 = t_13074; ({ const Value t15240[] = {add(get(S37_13072, NM(7), SITE(9724)), Value(0.6)), get(S37_13072, NM(108), SITE(9725)), made(SHAPE(181), {Value(0.1)})}; invoke(t15239, NM(918), SITE(9726), t15240, uint32_t(3)); }); })}; invoke(t15237, NM(317), SITE(9727), t15238, uint32_t(1)); }); });
Value a2_13076 = ({ const Value t15241 = S37_13072; ({ const Value t15242[] = {TX(684), TX(9)}; invoke(t15241, NM(920), SITE(9728), t15242, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15243 = a2_13076; ({ const Value t15244[] = {add(get(S37_13072, NM(7), SITE(9729)), Value(1.9)), get(S37_13072, NM(108), SITE(9730))}; invoke(t15243, NM(918), SITE(9731), t15244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15245 = a2_13076; ({ const Value t15246[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15245, NM(922), SITE(9732), t15246, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15247 = a2_13076; ({ const Value t15248[] = {add(get(t_13074, NM(7), SITE(9733)), Value(0.6)), get(S37_13072, NM(108), SITE(9734))}; invoke(t15247, NM(918), SITE(9735), t15248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15249 = a2_13076; ({ const Value t15250[] = {TX(789), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15249, NM(922), SITE(9736), t15250, uint32_t(3)); }); })});
(void)({ const bool t15251 = true; set(go4_13075, NM(860), Value(t15251), SITE(9737)); t15251; });
(void)({ const Value t15252 = get(go4_13075, NM(942), SITE(9738)); invoke(t15252, NM(943), SITE(9739), nullptr, uint32_t(0)); });
(void)({ const Value t15253 = t_13074; invoke(t15253, NM(523), SITE(9740), nullptr, uint32_t(0)); });
(void)({ const double t15254 = 0.75; set(t_13074, NM(635), Value(t15254), SITE(9741)); t15254; });
(void)({ const double t15255 = (num(get(a2_13076, NM(7), SITE(9742))) - 0.3); set(t_13074, NM(7), Value(t15255), SITE(9743)); t15255; });
(void)({ const Value t15257 = ({ const Value t15256 = TX(919); set(a2_13076, NM(458), t15256, SITE(9744)); t15256; }); set(a2_13076, NM(113), t15257, SITE(9745)); t15257; });
Value carry_13077 = ({ const Value t15258 = S37_13072; ({ const Value t15259[] = {({ const Value t15260 = Value(function(w998, "", 0, {t_13074, a2_13076}, 0)); call(t15260, undefined, nullptr, uint32_t(0)); })}; invoke(t15258, NM(317), SITE(9746), t15259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15261 = a2_13076; ({ const Value t15262[] = {add(get(S37_13072, NM(7), SITE(9747)), Value(3.2)), get(S37_13072, NM(108), SITE(9748)), made(SHAPE(202), {Value(0.8), Value(true)})}; invoke(t15261, NM(918), SITE(9749), t15262, uint32_t(3)); }); })});
(void)({ const double t15263 = 0.0; set(a2_13076, NM(458), Value(t15263), SITE(9750)); t15263; });
(void)({ const double t15264 = 0.0; set(t_13074, NM(635), Value(t15264), SITE(9751)); t15264; });
(void)({ carry_13077; undefined; });
(void)(co_await Each{({ const Value t15265 = a2_13076; ({ const Value t15266[] = {TX(789), Value(1.5)}; invoke(t15265, NM(922), SITE(9752), t15266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15267 = a2_13076; ({ const Value t15268[] = {TX(959), Value(2.0)}; invoke(t15267, NM(922), SITE(9753), t15268, uint32_t(2)); }); })});
(void)({ const Value t15269 = S37_13072; ({ const Value t15270[] = {({ const Value t15271 = a2_13076; ({ const Value t15272[] = {Value((-1.0))}; invoke(t15271, NM(924), SITE(9754), t15272, uint32_t(1)); }); })}; invoke(t15269, NM(317), SITE(9755), t15270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15273 = t_13074; ({ const Value t15274[] = {add(element(get(S37_13072, NM(322), SITE(9756)), 1.0), Value(1.0)), get(S37_13072, NM(108), SITE(9757)), made(SHAPE(203), {Value(0.35), Value(function(w999, "stop", 0, {S37_13072}, 2))})}; invoke(t15273, NM(918), SITE(9758), t15274, uint32_t(3)); }); })});
(void)({ const bool t15275 = true; set(t_13074, NM(928), Value(t15275), SITE(9759)); t15275; });
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32422
Value w1067(const Call& c) { (void)c;     Value a2_13206 = c[0]; 
return get(a2_13206, NM(928), SITE(10297));
}
// function 32905
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13361 = c[0]; 
Value v_13362 = (co_await Each{({ const Value t17176 = S37_13361; ({ const Value t17177[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17176, NM(930), SITE(11002), t17177, uint32_t(1)); }); })});
if (!truthy(v_13362)) {
co_return undefined;
}
Value a2_13363 = ({ const Value t17178 = v_13362; ({ const Value t17179[] = {TX(684)}; invoke(t17178, NM(924), SITE(11003), t17179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17180 = a2_13363; ({ const Value t17181[] = {({ const Value t17182 = S37_13361; ({ const Value t17183[] = {Value(8.0), Value(14.0)}; invoke(t17182, NM(115), SITE(11004), t17183, uint32_t(2)); }); })}; invoke(t17180, NM(360), SITE(11005), t17181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17184 = a2_13363; ({ const Value t17185[] = {add(get(v_13362, NM(7), SITE(11006)), Value(0.3)), get(v_13362, NM(84), SITE(11007))}; invoke(t17184, NM(918), SITE(11008), t17185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17186 = a2_13363; ({ const Value t17187[] = {TX(927), Value(2.0)}; invoke(t17186, NM(922), SITE(11009), t17187, uint32_t(2)); }); })});
(void)({ const Value t17188 = S37_13361; ({ const Value t17189[] = {TX(984), Value((-18.0)), a2_13363}; invoke(t17188, NM(902), SITE(11010), t17189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17190 = a2_13363; ({ const Value t17191[] = {TX(988), Value(2.0)}; invoke(t17190, NM(922), SITE(11011), t17191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17192 = a2_13363; ({ const Value t17193[] = {TX(926), Value(2.0)}; invoke(t17192, NM(922), SITE(11012), t17193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17194 = a2_13363; ({ const Value t17195[] = {TX(180), Value(3.0)}; invoke(t17194, NM(922), SITE(11013), t17195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17196 = a2_13363; ({ const Value t17197[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t17196, NM(922), SITE(11014), t17197, uint32_t(3)); }); })});
Value b_13364 = ({ const Value t17198 = S37_13361; ({ const Value t17199[] = {TX(987), ({ const Value t17200 = S37_13361; ({ const Value t17201[] = {TX(12), TX(9)}; invoke(t17200, NM(919), SITE(11015), t17201, uint32_t(2)); }); })}; invoke(t17198, NM(920), SITE(11016), t17199, uint32_t(2)); }); });
(void)({ const Value t17202 = TX(1126); set(b_13364, NM(57), t17202, SITE(11017)); t17202; });
(void)(co_await Each{({ const Value t17203 = b_13364; ({ const Value t17204[] = {add(get(v_13362, NM(7), SITE(11018)), Value(1.2)), get(v_13362, NM(84), SITE(11019))}; invoke(t17203, NM(918), SITE(11020), t17204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17205 = S37_13361; ({ const Value t17206[] = {({ const Value t17207 = b_13364; ({ const Value t17208[] = {TX(180), Value(7.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17207, NM(922), SITE(11021), t17208, uint32_t(3)); }); }), ({ const Value t17209 = a2_13363; ({ const Value t17210[] = {TX(780), Value(7.0)}; invoke(t17209, NM(922), SITE(11022), t17210, uint32_t(2)); }); })}; invoke(t17205, NM(270), SITE(11023), t17206, uint32_t(2)); }); })});
(void)({ const Value t17211 = S37_13361; ({ const Value t17212[] = {TX(1127), Value((-14.0)), v_13362}; invoke(t17211, NM(902), SITE(11024), t17212, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17213 = S37_13361; ({ const Value t17214[] = {({ const Value t17215 = a2_13363; ({ const Value t17216[] = {TX(791), Value(2.0)}; invoke(t17215, NM(922), SITE(11025), t17216, uint32_t(2)); }); }), ({ const Value t17217 = b_13364; ({ const Value t17218[] = {TX(816), Value(2.0)}; invoke(t17217, NM(922), SITE(11026), t17218, uint32_t(2)); }); })}; invoke(t17213, NM(270), SITE(11027), t17214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17219 = S37_13361; ({ const Value t17220[] = {({ const Value t17221 = a2_13363; ({ const Value t17222[] = {TX(1111), Value(1.6)}; invoke(t17221, NM(922), SITE(11028), t17222, uint32_t(2)); }); }), ({ const Value t17223 = b_13364; ({ const Value t17224[] = {TX(1111), Value(1.6)}; invoke(t17223, NM(922), SITE(11029), t17224, uint32_t(2)); }); })}; invoke(t17219, NM(270), SITE(11030), t17220, uint32_t(2)); }); })});
(void)({ const Value t17225 = S37_13361; ({ const Value t17226[] = {({ const Value t17227 = b_13364; invoke(t17227, NM(924), SITE(11031), nullptr, uint32_t(0)); })}; invoke(t17225, NM(317), SITE(11032), t17226, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17228 = v_13362; ({ const Value t17229[] = {a2_13363}; invoke(t17228, NM(931), SITE(11033), t17229, uint32_t(1)); }); })});
(void)({ const Value t17230 = v_13362; invoke(t17230, NM(932), SITE(11034), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17231 = S37_13361; ({ const Value t17232[] = {Value(1.4)}; invoke(t17231, NM(856), SITE(11035), t17232, uint32_t(1)); }); })});
(void)({ const Value t17233 = v_13362; invoke(t17233, NM(933), SITE(11036), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32985
Value w1139(const Call& c) { (void)c;     Value a2_13383 = c[0]; 
(void)({ const Value t17370 = TX(470); set(a2_13383, NM(113), t17370, SITE(11138)); t17370; });
(void)({ const Value t17371 = TX(470); set(a2_13383, NM(458), t17371, SITE(11139)); t17371; });
return undefined;
}
// function 33091
static Sleeper g1160(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13409 = c.fn->held_()[0]; const Value i_13428 = c.fn->held_()[1]; const Value a2_13427 = c.fn->held_()[2]; const Value D9_13411 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17714 = S37_13409; ({ const Value t17715[] = {Value((num(i_13428) * 0.5))}; invoke(t17714, NM(856), SITE(11375), t17715, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17716 = a2_13427; ({ const Value t17717[] = {D9_13411, get(G.Z_1127, NM(341), SITE(11376)), made(SHAPE(191), {Value(true)})}; invoke(t17716, NM(918), SITE(11377), t17717, uint32_t(3)); }); })});
if (truthy(get(get(S37_13409, NM(873), SITE(11378)), NM(419), SITE(11379)))) {
(void)(co_await Each{({ const Value t17718 = a2_13427; ({ const Value t17719[] = {Value(({ Value t17720 = get(get(get(get(S37_13409, NM(873), SITE(11380)), NM(419), SITE(11381)), NM(221), SITE(11382)), NM(863), SITE(11383)); (num(t17720) - ((num(get(get(get(get(S37_13409, NM(873), SITE(11384)), NM(419), SITE(11385)), NM(221), SITE(11386)), NM(77), SITE(11387))) * num(i_13428)) * 0.8)); })), Value(26.4), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17718, NM(918), SITE(11388), t17719, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1160(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1160(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33810
Value w1233(const Call& c) { (void)c;     Value q2_13579 = c[0]; Value i_13580 = c[1]; 
return Value(({ const double t19084 = (truthy(i_13580) ? (-1.0) : 1.0); set(q2_13579, NM(114), Value(t19084), SITE(12366)); t19084; }));
}
// function 44384
Value w1592(const Call& c) { (void)c;     Value t_15362 = c[0]; 
return ({ const Value t25561 = t_15362; invoke(t25561, NM(1056), SITE(16762), nullptr, uint32_t(0)); });
}
// function 45648
Value w1682(const Call& c) { (void)c;   const Value g_15881 = c.fn->held_()[0]; const Value S37_15880 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value h4_15882 = c[0]; Value n3_15883 = c[1]; 
return ({ const Value t27187 = g_15881; ({ const Value t27188[] = {Value((num(n3_15883) / (num(lengthOf(S37_15880, SITE(18027))) - 1.0))), ({ const Value t27189[] = {h4_15882}; call(tone3_15581, undefined, t27189, uint32_t(1)); })}; invoke(t27187, NM(43), SITE(18028), t27188, uint32_t(2)); }); });
}
// done2 53259
Value f1911(Box* l_17877, Value z0_17873, Value Q2_17733, Value c2_17721, Value PX_17722, Value X02_17735, Value dX_17737, Value PY_17723, Value P14_17738, double a2_17875, Value z1_17874, double b_17876) { 
if (less(lengthOf(l_17877->v, SITE(20050)), Value(1.0), 1)) {
{
(void)({ const Value t30822 = l_17877->v; ({ const Value t30823[] = {Value(function(w1912, "", 2, {z0_17873, Q2_17733, c2_17721, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, Value(a2_17875)}, 2))}; invoke(t30822, NM(21), SITE(20051), t30823, uint32_t(1)); }); });
for (Walk t30824(({ const Value t30825 = l_17877->v; invoke(t30825, NM(201), SITE(20052), nullptr, uint32_t(0)); })); t30824.next();) { Value i_17882 = t30824.now();
{
Value z_17883 = ({ const Value t30826[] = {element(Q2_17733, i_17882)}; call(z1_17874, undefined, t30826, uint32_t(1)); });
(void)({ const Value t30827 = c2_17721; ({ const Value t30828[] = {({ const Value t30829[] = {add(X02_17735, Value((num(i_17882) * num(dX_17737)))), z_17883}; call(PX_17722, undefined, t30829, uint32_t(2)); }), ({ const Value t30830[] = {add(element(P14_17738, i_17882), Value(b_17876)), z_17883}; call(PY_17723, undefined, t30830, uint32_t(2)); })}; invoke(t30827, NM(165), SITE(20053), t30828, uint32_t(2)); }); });
}
}
(void)({ const Value t30831 = c2_17721; invoke(t30831, NM(164), SITE(20054), nullptr, uint32_t(0)); });
}
}
(void)(l_17877->v = Value(array()));
return undefined;
}
// function 53327
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17901 = c.fn->held_()[0];  Value i_17909 = c[0]; 
return ({ const Value t30856[] = {element(get(R3_17901, NM(1154), SITE(20074)), i_17909)}; call(G.farOf_240, undefined, t30856, uint32_t(1)); });
}
// pole2 53387
Value f1929(Value z_17980, Value X_17981, double high4_17982, double arm3_17983, Value out10_17956, Value f3_17965, Value dz_17966, Value PX_17958, Value PY_17959, Value world_17960, Value mixc16_17962, Value L3_17963, Value kind3_17971, Value smear_17970, Value css12_17961, Value c2_17957, Value BLACK22_17967, Value now4_17976) { 
return ({ const Value t30956 = out10_17956; ({ const Value t30957[] = {listed({z_17980, Value(function(w1930, "", 0, {f3_17965, z_17980, dz_17966, PX_17958, X_17981, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, Value(high4_17982), Value(arm3_17983), BLACK22_17967, now4_17976}, 2))})}; invoke(t30956, NM(2), SITE(20167), t30957, uint32_t(1)); }); });
}
// function 53884
Value w1949(const Call& c) { (void)c;   const Value M0_18148 = c.fn->held_()[0]; const double grey_18127 = num(c.fn->held_()[1]); const Value land_18151 = c.fn->held_()[2]; const Value dusty2_18129 = c.fn->held_()[3]; const Value share__18136 = c.fn->held_()[4];  Value o_18286 = c[0]; 
return f1948(o_18286, M0_18148, grey_18127, land_18151, dusty2_18129, share__18136);
}
// pave2 56233
Value f2026(Value t_19269, Box* X02_18707, Box* X12_18708, Box* along3_18784, Value world_18575, Box* frost_18662, Box* L3_18630, Box* FARS2_18702, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* smear_18673, Box* line8_18668, Box* snowy7_18661, Box* white2_18624, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double a2_19270 = ({ double t34460 = (num(X02_18707->v) - 12.0); Jmax(t34460, num(add(get(t_19269, NM(77), SITE(22198)), Value(60.0)))); }); double b_19271 = ({ Value t34461 = add(X12_18708->v, Value(12.0)); Jmin(num(t34461), (num(get(t_19269, NM(75), SITE(22199))) - 80.0)); });
if ((b_19271 <= a2_19270)) {
return undefined;
}
Value XS_19272 = f2108(Value(a2_19270), Value(b_19271), Value(5.0)); double n3_19273 = (num(lengthOf(XS_19272, SITE(22200))) - 1.0); double z0_19274 = 60.5; Value yd_19275 = ({ const Value t34465 = get(get(({ const Value t34462 = world_18575; ({ const Value t34463[] = {Value((num(({ Value t34464 = get(t_19269, NM(77), SITE(22201)); add(t34464, get(t_19269, NM(75), SITE(22202))); })) / 2.0))}; invoke(t34462, NM(87), SITE(22203), t34463, uint32_t(1)); }); }), NM(90), SITE(22204)), NM(1415), SITE(22205)); !t34465.none() ? t34465 : get(get(world_18575, NM(78), SITE(22206)), NM(1415), SITE(22207)); }); Value q2_19276 = f2232(({ const Value t34466 = L3_18630->v; ({ const Value t34467[] = {({ const Value t34468 = yd_19275; truthy(t34468) ? t34468 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t34466, NM(267), SITE(22208), t34467, uint32_t(1)); }); }), Value(0.7), snowy7_18661, white2_18624); Value z1_19277 = add(FARS2_18702->v, Value(0.4));
(void)({ const Value t34469 = c2_18573->v; invoke(t34469, NM(159), SITE(22209), nullptr, uint32_t(0)); });
{ double i_19278 = 0.0;
for (; (i_19278 <= n3_19273); (i_19278 = (i_19278 + 1.0))) {
{
Value X_19279 = element(XS_19272, i_19278);
(void)({ const Value t34471 = c2_18573->v; ({ const Value t34472[] = {f2216(X_19279, Value(z0_19274), carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t34473 = world_18575; ({ const Value t34474[] = {X_19279}; invoke(t34473, NM(40), SITE(22210), t34474, uint32_t(1)); }); }), Value(z0_19274), yh_18606, H0_18603, f3_18594, dz_18586) + 1.5))}; invoke(t34471, NM(165), SITE(22211), t34472, uint32_t(2)); }); });
}
} }
{ double i_19280 = n3_19273;
for (; (i_19280 >= 0.0); (i_19280 = (i_19280 - 1.0))) {
{
Value X_19281 = element(XS_19272, i_19280);
(void)({ const Value t34476 = c2_18573->v; ({ const Value t34477[] = {f2216(X_19281, z1_19277, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t34478 = world_18575; ({ const Value t34479[] = {X_19281}; invoke(t34478, NM(40), SITE(22212), t34479, uint32_t(1)); }); }), z1_19277, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t34476, NM(165), SITE(22213), t34477, uint32_t(2)); }); });
}
} }
(void)({ const Value t34480 = c2_18573->v; invoke(t34480, NM(164), SITE(22214), nullptr, uint32_t(0)); });
(void)({ Value t34484 = c2_18573->v; ({ const Value t34483 = ({ const Value t34481[] = {({ const Value t34482[] = {q2_19276, get(L3_18630->v, NM(78), SITE(22215)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22216))))))}; call(G.mixc2_1629, undefined, t34482, uint32_t(3)); })}; call(G.css2_1628, undefined, t34481, uint32_t(1)); }); set(t34484, NM(25), t34483, SITE(22217)); t34483; }); });
(void)({ const Value t34485[] = {Value(function(w2027, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34485, uint32_t(1)); });
if (truthy(yd_19275)) {
return undefined;
}
(void)({ const Value t34486 = c2_18573->v; invoke(t34486, NM(159), SITE(22218), nullptr, uint32_t(0)); });
{ double X_19282 = (std::ceil((a2_19270 / 3.0)) * 3.0);
for (; (X_19282 < b_19271); (void)(X_19282 = (X_19282 + 3.0))) {
{
(void)({ const Value t34488 = c2_18573->v; ({ const Value t34489[] = {f2216(Value(X_19282), Value(z0_19274), carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t34490 = world_18575; ({ const Value t34491[] = {Value(X_19282)}; invoke(t34490, NM(40), SITE(22219), t34491, uint32_t(1)); }); }), Value(z0_19274), yh_18606, H0_18603, f3_18594, dz_18586) + 1.5))}; invoke(t34488, NM(166), SITE(22220), t34489, uint32_t(2)); }); });
(void)({ const Value t34492 = c2_18573->v; ({ const Value t34493[] = {f2216(Value(X_19282), z1_19277, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t34494 = world_18575; ({ const Value t34495[] = {Value(X_19282)}; invoke(t34494, NM(40), SITE(22221), t34495, uint32_t(1)); }); }), z1_19277, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t34492, NM(165), SITE(22222), t34493, uint32_t(2)); }); });
}
} }
for (Walk t34496(listed({Value(52.0), Value(45.0), Value(40.0)})); t34496.next();) { Value z_19283 = t34496.now();
{ double i_19284 = 0.0;
for (; (i_19284 <= n3_19273); (i_19284 = (i_19284 + 1.0))) {
{
Value X_19285 = element(XS_19272, i_19284);
(void)({ const Value t34498 = c2_18573->v; const Value t34499 = element(t34498, (truthy(i_19284) ? TX(102) : TX(103))); ({ const Value t34500[] = {f2216(X_19285, z_19283, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t34501 = world_18575; ({ const Value t34502[] = {X_19285}; invoke(t34501, NM(40), SITE(22223), t34502, uint32_t(1)); }); }), z_19283, yh_18606, H0_18603, f3_18594, dz_18586))}; call(t34499, t34498, t34500, uint32_t(2)); }); });
}
} }
}
(void)({ Value t34506 = c2_18573->v; ({ const Value t34505 = ({ const Value t34503[] = {G.BLACK7_1705, Value((0.13 * (1.0 - num(({ const Value t34504[] = {Value(((num(smear_18673->v) - 0.6) / 0.6))}; call(G.clamp4_222, undefined, t34504, uint32_t(1)); })))))}; call(G.css2_1628, undefined, t34503, uint32_t(2)); }); set(t34506, NM(158), t34505, SITE(22224)); t34505; }); });
(void)({ const double t34507 = 0.7; set(c2_18573->v, NM(162), Value(t34507), SITE(22225)); t34507; });
(void)({ const Value t34508 = c2_18573->v; invoke(t34508, NM(163), SITE(22226), nullptr, uint32_t(0)); });
(void)({ const Value t34509 = c2_18573->v; invoke(t34509, NM(159), SITE(22227), nullptr, uint32_t(0)); });
{ double i_19286 = 0.0;
for (; (i_19286 <= n3_19273); (i_19286 = (i_19286 + 1.0))) {
{
Value X_19287 = element(XS_19272, i_19286);
(void)({ const Value t34511 = c2_18573->v; const Value t34512 = element(t34511, (truthy(i_19286) ? TX(102) : TX(103))); ({ const Value t34513[] = {f2216(X_19287, z1_19277, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(({ const Value t34514 = world_18575; ({ const Value t34515[] = {X_19287}; invoke(t34514, NM(40), SITE(22228), t34515, uint32_t(1)); }); }), Value(0.12)), z1_19277, yh_18606, H0_18603, f3_18594, dz_18586))}; call(t34512, t34511, t34513, uint32_t(2)); }); });
}
} }
(void)({ Value t34519 = c2_18573->v; ({ const Value t34518 = ({ const Value t34516[] = {({ const Value t34517[] = {line8_18668->v, get(L3_18630->v, NM(78), SITE(22229)), Value(0.3)}; call(G.mixc2_1629, undefined, t34517, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t34516, uint32_t(2)); }); set(t34519, NM(158), t34518, SITE(22230)); t34518; }); });
(void)({ const double t34520 = 1.2; set(c2_18573->v, NM(162), Value(t34520), SITE(22231)); t34520; });
(void)({ const Value t34521 = c2_18573->v; invoke(t34521, NM(163), SITE(22232), nullptr, uint32_t(0)); });
return undefined;
}
// function 56518
Value w2044(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34963 = c2_18573->v; invoke(t34963, NM(161), SITE(22511), nullptr, uint32_t(0)); });
}
// sunk 57164
bool f2079(double X_19730, Value z_19731, Value world_18575, Box* land_18591) { Globals& G = *now_; 
Value e_19732 = get(G.CAM_1693, NM(805), SITE(23012));
return ({ double t35858 = ({ Value t35855 = add(({ const Value t35853 = world_18575; ({ const Value t35854[] = {Value(X_19730)}; invoke(t35853, NM(40), SITE(23013), t35854, uint32_t(1)); }); }), e_19732); (num(t35855) - ((num(e_19732) * num(add(z_19731, Value(1.0)))) / 52.0)); }); less(Value(t35858), add(({ const Value t35856 = land_18591->v; ({ const Value t35857[] = {Value(X_19730), z_19731}; invoke(t35856, NM(53), SITE(23014), t35857, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// rested 57171
Value f2081(Value a2_19738, Value b_19739, Value side7_19740, Box* land_18591, Box* L3_18630, Box* white2_18624, Box* here3_18601, Box* bare6_18621, Box* autumn2_18620, Box* sunEl_18613, Box* doy_18619) { 
Value out11_19741 = Value(array());
for (Walk t35902(({ const Value t35904 = get(land_18591->v, NM(84), SITE(23036)); ({ const Value t35905[] = {a2_19738, b_19739, side7_19740}; invoke(t35904, NM(1430), SITE(23037), t35905, uint32_t(3)); }); })); t35902.next();) { const Value t35903 = t35902.now(); needObject(t35903); Value q2_19742 = get(t35903, NM(554), SITE(23035));
if (truthy(({ const Value t35909 = q2_19742; !truthy(t35909) ? t35909 : ({ const bool t35908 = !truthy(get(q2_19742, NM(907), SITE(23038))); t35908 ? Value(t35908) : ({ const Value t35906 = q2_19742; ({ const Value t35907[] = {made(SHAPE(390), {get(L3_18630->v, NM(203), SITE(23039)), white2_18624->v, here3_18601->v, Value((1.0 - num(bare6_18621->v))), autumn2_18620->v, sunEl_18613->v, doy_18619->v})}; invoke(t35906, NM(907), SITE(23040), t35907, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t35910 = out11_19741; ({ const Value t35911[] = {q2_19742}; invoke(t35910, NM(2), SITE(23041), t35911, uint32_t(1)); }); });
}
}
return out11_19741;
}
Value w2081(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2081(c[0], c[1], c[2], land_18591, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619)); }
// dust2 57459
Value f2106(Value X_19927, Value H6_19928, Value z_19929, Value dir_19930, Value n3_19931, Value long5_19932, Value tall2_19933, Value a0_19934, Value fast_19935, Box* f3_18594, Box* dz_18586, Box* time_18588, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* tone3_18672, Box* L3_18630, Box* here3_18601, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* ground5_18665, Box* airy2_18670, Value st4_18576) { Globals& G = *now_; if (missing(fast_19935)) fast_19935 = Value(5.0); 
double m3_19936 = (num(f3_18594->v) / num(add(z_19929, dz_18586->v)));
{ double j_19937 = 0.0;
for (; less(Value(j_19937), n3_19931, 0); (j_19937 = (j_19937 + 1.0))) {
{
double go4_19938 = ({ double t36438 = ((num(time_18588->v) * num(fast_19935)) / num(long5_19932)); (t36438 + (j_19937 / num(n3_19931))); }); Value a2_19939 = ({ Value t36441 = ({ const Value t36439[] = {Value(go4_19938)}; call(G.frac__1754, undefined, t36439, uint32_t(1)); }); add(t36441, Value((((num(({ const Value t36440[] = {Value(j_19937), Value(78.0), Value(std::floor(go4_19938))}; call(G.hash_226, undefined, t36440, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_19931)))); });
if ((less(a2_19939, Value(0.0), 0) || less(a2_19939, Value(1.0), 1))) {
continue;
}
double X13_19940 = (num(X_19927) - ((num(dir_19930) * num(a2_19939)) * num(long5_19932)));
double r_19941 = (({ double t36443 = Jmin(0.9, (0.12 + (num(tall2_19933) * 0.5))); (t36443 + ({ double t36442 = (num(tall2_19933) * 0.7); (t36442 * Jpow(num(a2_19939), 0.7)); })); }) * m3_19936);
for (Walk t36444(listed({Value(0.0), Value(1.0), Value(2.0)})); t36444.next();) { Value e_19942 = t36444.now();
(void)({ Value t36455 = c2_18573->v; double t36456 = ({ Value t36445 = f2216(Value(X13_19940), z_19929, carX_18604, s2_18596, f3_18594, dz_18586); (num(t36445) - (((((num(dir_19930) * num(e_19942)) * num(long5_19932)) / num(n3_19931)) / 3.0) * m3_19936)); }); double t36457 = ({ double t36449 = f2217(({ const Value t36446[] = {Value(X13_19940)}; call(H6_19928, undefined, t36446, uint32_t(1)); }), z_19929, yh_18606, H0_18603, f3_18594, dz_18586); (t36449 - Jmax((r_19941 * 0.72), ((0.35 + ({ double t36448 = (num(a2_19939) * num(tall2_19933)); (t36448 * (0.55 + (0.5 * num(({ const Value t36447[] = {Value(j_19937), e_19942, Value(77.0)}; call(G.hash_226, undefined, t36447, uint32_t(3)); }))))); })) * m3_19936))); }); double t36458 = (r_19941 * (1.0 - (0.14 * num(e_19942)))); Value t36459 = ({ const Value t36450[] = {f2236(z_19929, undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), ({ const Value t36451[] = {get(L3_18630->v, NM(274), SITE(23367)), G.WARM8_1701, Value(0.15)}; call(G.mixc2_1629, undefined, t36451, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1629, undefined, t36450, uint32_t(3)); }); double t36460 = ({ double t36454 = ({ double t36453 = ({ double t36452 = (num(a0_19934) * 0.85); (t36452 * (1.0 - num(a2_19939))); }); (t36453 * Jmin(1.0, (num(a2_19939) * 14.0))); }); (t36454 * (1.0 - num(get(here3_18601->v, NM(488), SITE(23368))))); }); f66(t36455, Value(t36456), Value(t36457), t36458, t36459, Value(t36460), add(Value(j_19937), e_19942)); });
}
}
} }
return undefined;
}
Value w2106(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_18576 = c.fn->held_()[15]; return Value(f2106(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_18594, dz_18586, time_18588, c2_18573, PX_18609, PY_18610, tone3_18672, L3_18630, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, ground5_18665, airy2_18670, st4_18576)); }
// top2 57782
double f2117(double X_20016, Value world_18575, Box* white2_18624) { Globals& G = *now_; 
Value h5_20017 = ({ const Value t36656 = world_18575; ({ const Value t36657[] = {Value(X_20016)}; invoke(t36656, NM(40), SITE(23492), t36657, uint32_t(1)); }); }); double high4_20018 = ({ double t36662 = ({ Value t36661 = ({ const Value t36658[] = {h5_20017, Value(1500.0), Value(2150.0)}; call(G.ease_225, undefined, t36658, uint32_t(3)); }); (num(t36661) * num(({ const Value t36659[] = {({ const Value t36660[] = {get(world_18575, NM(106), SITE(23493)), Value(830.0), Value((X_20016 / 700.0))}; call(G.noise_227, undefined, t36660, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_225, undefined, t36659, uint32_t(3)); }))); }); (t36662 * (less(white2_18624->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t36667 = (({ double t36665 = (0.32 + (0.22 * num(({ const Value t36663[] = {get(world_18575, NM(106), SITE(23494)), Value(831.0), Value((X_20016 / 7.0))}; call(G.noise_227, undefined, t36663, uint32_t(3)); })))); (t36665 + (0.1 * num(({ const Value t36664[] = {get(world_18575, NM(106), SITE(23495)), Value(832.0), Value((X_20016 / 1.7))}; call(G.noise_227, undefined, t36664, uint32_t(3)); })))); }) * num(white2_18624->v)); (t36667 + (high4_20018 * (1.7 + (0.25 * num(({ const Value t36666[] = {get(world_18575, NM(106), SITE(23496)), Value(833.0), Value((X_20016 / 60.0))}; call(G.noise_227, undefined, t36666, uint32_t(3)); })))))); });
}
// zf 57829
Value f2125(Value X_20037, Value world_18575) { Globals& G = *now_; 
Value q2_20038 = ({ const Value t36740 = world_18575; ({ const Value t36741[] = {X_20037}; invoke(t36740, NM(116), SITE(23542), t36741, uint32_t(1)); }); });
return ({ Value t36744 = ({ const Value t36742[] = {q2_20038}; call(G.farOf_240, undefined, t36742, uint32_t(1)); }); add(t36744, ({ const Value t36743[] = {q2_20038, Value((-1.0))}; call(G.railOff_983, undefined, t36743, uint32_t(2)); })); });
}
Value w2125(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; return Value(f2125(c[0], world_18575)); }
// function 57842
Value w2129(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20041 = c.fn->held_()[2]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20040 = c.fn->held_()[11]; const double m3_20044 = num(c.fn->held_()[12]);  Value X_20052 = c[0]; Value i_20053 = c[1]; 
const Value t36797 = listOf(f2127(X_20052, PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20054 = element(t36797, 0.0); Value y_20055 = element(t36797, 1.0);
(void)({ const Value t36798 = c2_18573->v; const Value t36799 = element(t36798, (truthy(i_20053) ? TX(102) : TX(103))); ({ const Value t36800[] = {x_20054, Value((num(y_20055) - f2128(X_20052, g_20040, m3_20044)))}; call(t36799, t36798, t36800, uint32_t(2)); }); });
return undefined;
}
// wallY 58055
Value f2154(Value X_20190, Value world_18575) { 
return ({ const Value t37172 = world_18575; ({ const Value t37173[] = {X_20190}; invoke(t37172, NM(40), SITE(23778), t37173, uint32_t(1)); }); });
}
// inCut 55529
bool f2269(double X_20889, Value cuts2_18723) { 
for (Walk t38782(cuts2_18723); t38782.next();) { Value q2_20890 = t38782.now();
if (((X_20889 > (num(get(q2_20890, NM(95), SITE(24739))) - 4.0)) && less(Value(X_20889), add(get(q2_20890, NM(96), SITE(24740)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 59125
Value w2346(const Call& c) { (void)c;   const Value q2_21306 = c.fn->held_()[0]; const double per_21259 = num(c.fn->held_()[1]);  Value o_21307 = c[0]; 
return ({ const Value t39339 = ({ const Value t39337 = ({ const bool t39335 = !equal(o_21307, q2_21306); !t39335 ? Value(t39335) : get(o_21307, NM(1503), SITE(25181)); }); !truthy(t39337) ? t39337 : Value((std::fabs(({ Value t39336 = get(o_21307, NM(77), SITE(25182)); (num(t39336) - num(get(q2_21306, NM(77), SITE(25183)))); })) < (13.5 * per_21259))); }); !truthy(t39339) ? t39339 : Value(({ Value t39338 = get(o_21307, NM(126), SITE(25184)); less(t39338, get(q2_21306, NM(126), SITE(25185)), 1); })); });
}
// at14 64032
Value f2464(Value q2_22040, Value K_22014, Box* x_22034, Value PX_22017) { 
return ({ Value t40902 = get(K_22014, NM(77), SITE(26154)); add(t40902, Value(({ double t40901 = ({ double t40900 = ({ Value t40899 = x_22034->v; (num(t40899) - num(({ const Value t40898[] = {get(K_22014, NM(77), SITE(26155)), Value(30.0)}; call(PX_22017, undefined, t40898, uint32_t(2)); }))); }); (t40900 * num(add(q2_22040, get(K_22014, NM(285), SITE(26156))))); }); (t40901 / num(get(K_22014, NM(181), SITE(26157)))); }))); });
}
// smoke3 72241
Value f2679(Value S37_23590, double x_23591, double y_23592, double tall2_23593, double al_23594) { Globals& G = *now_; if (missing(tall2_23593)) tall2_23593 = 4.0; if (missing(al_23594)) al_23594 = 0.18; 
const Value t44096 = S37_23590; needObject(t44096); Value K_23595 = get(t44096, NM(988), SITE(28134)); Value P14_23596 = get(t44096, NM(633), SITE(28135)); Value c2_23597 = get(K_23595, NM(128), SITE(28136)); double w_23598 = ((-num(({ const Value t44097 = get(get(K_23595, NM(120), SITE(28137)), NM(273), SITE(28138)); truthy(t44097) ? t44097 : Value(0.0); }))) * 0.22);
if (less(get(S37_23590, NM(924), SITE(28139)), Value(0.1), 0)) {
return undefined;
}
{ double e_23599 = 0.0;
for (; (e_23599 < 5.0); (e_23599 = (e_23599 + 1.0))) {
{
const Value t44100 = listOf(({ Value t44099 = get(K_23595, NM(123), SITE(28140)); f59(t44099, Value(0.16), Value(e_23599), Value(((x_23591 * 13.0) + 400.0))); })); Value u_23600 = element(t44100, 0.0); Value r_23601 = element(t44100, 1.0);
(void)({ Value t44115 = ({ const Value t44101 = P14_23596; ({ const Value t44102[] = {Value(({ double t44106 = ({ double t44104 = (x_23591 + (((w_23598 * num(u_23600)) * num(u_23600)) * 2.0)); (t44104 + ((0.3 * (num(({ const Value t44103[] = {Value(1.0)}; call(r_23601, undefined, t44103, uint32_t(1)); })) - 0.5)) * num(u_23600))); }); (t44106 + (0.25 * num(({ const Value t44105[] = {Value(e_23599), Value(3.0), Value((num(get(K_23595, NM(123), SITE(28141))) * 0.5))}; call(G.noise_227, undefined, t44105, uint32_t(3)); })))); }))}; invoke(t44101, NM(83), SITE(28142), t44102, uint32_t(1)); }); }); Value t44116 = ({ const Value t44107 = P14_23596; ({ const Value t44108[] = {Value((y_23592 + (num(u_23600) * tall2_23593)))}; invoke(t44107, NM(241), SITE(28143), t44108, uint32_t(1)); }); }); double t44117 = ({ double t44110 = (0.2 + (num(u_23600) * (0.6 + (0.5 * num(({ const Value t44109[] = {Value(2.0)}; call(r_23601, undefined, t44109, uint32_t(1)); })))))); (t44110 * num(get(S37_23590, NM(235), SITE(28144)))); }); Value t44118 = ({ const Value t44111 = K_23595; ({ const Value t44112[] = {get(get(K_23595, NM(171), SITE(28145)), NM(274), SITE(28146)), G.WHITE11_2201, Value((0.4 * num(get(get(K_23595, NM(171), SITE(28147)), NM(263), SITE(28148)))))}; invoke(t44111, NM(234), SITE(28149), t44112, uint32_t(3)); }); }); double t44119 = ({ double t44114 = ({ double t44113 = ((1.3 * al_23594) * num(get(S37_23590, NM(924), SITE(28150)))); (t44113 * Jmin(1.0, (num(u_23600) * 6.0))); }); (t44114 * Jpow((1.0 - num(u_23600)), 1.3)); }); f66(c2_23597, t44115, t44116, t44117, t44118, Value(t44119), Value(e_23599)); });
}
} }
return undefined;
}
// function 73156
Value w2712(const Call& c) { (void)c;   const Value c2_23727 = c.fn->held_()[0];   
return ({ const Value t44517 = c2_23727; invoke(t44517, NM(161), SITE(28397), nullptr, uint32_t(0)); });
}
// r 75673
Value f2801(double e_24618, Value sd_24604, Value z_24592, Box* i_24610) { Globals& G = *now_; 
return ({ const Value t46297[] = {sd_24604, add(add(Value(2340.0), z_24592), Value(e_24618)), i_24610->v}; call(G.hash_226, undefined, t46297, uint32_t(3)); });
}
// function 75677
Value w2803(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_24607 = c.fn->held_()[0]; const Value y_24617 = c.fn->held_()[1]; const double h4_24614 = num(c.fn->held_()[2]); const double m3_24606 = num(c.fn->held_()[3]); const Value x_24616 = c.fn->held_()[4]; const double w_24615 = num(c.fn->held_()[5]); const Value ink_24608 = c.fn->held_()[6]; const Value sd_24604 = c.fn->held_()[7]; Box* i_24610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_24592 = c.fn->held_()[9]; const Value L3_24600 = c.fn->held_()[10]; const Value css12_24601 = c.fn->held_()[11];  Value K2_24620 = c[0]; 
const Value t46299 = K2_24620; needObject(t46299); Value c3_24621 = get(t46299, NM(128), SITE(29454)); Value lit6_24622 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t46300 = 0.7; set(c3_24621, NM(162), Value(t46300), SITE(29455)); t46300; });
(void)({ const Value t46301 = element(q0_24607, double(i32((num(f2801(4.0, sd_24604, z_24592, i_24610)) * 4.0)) | i32(0.0))); set(c3_24621, NM(25), t46301, SITE(29456)); t46301; });
(void)({ const Value t46302 = c3_24621; invoke(t46302, NM(159), SITE(29457), nullptr, uint32_t(0)); });
double top2_24623 = (num(y_24617) - (h4_24614 * m3_24606));
if ((less(f2801(5.0, sd_24604, z_24592, i_24610), Value(0.25), 0) && (h4_24614 > 60.0))) {
{
(void)({ const Value t46303 = c3_24621; ({ const Value t46304[] = {x_24616, y_24617}; invoke(t46303, NM(166), SITE(29458), t46304, uint32_t(2)); }); });
(void)({ const Value t46305 = c3_24621; ({ const Value t46306[] = {x_24616, Value((top2_24623 + (8.0 * m3_24606)))}; invoke(t46305, NM(165), SITE(29459), t46306, uint32_t(2)); }); });
(void)({ const Value t46307 = c3_24621; ({ const Value t46308[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.3))), Value(top2_24623)}; invoke(t46307, NM(165), SITE(29460), t46308, uint32_t(2)); }); });
(void)({ const Value t46309 = c3_24621; ({ const Value t46310[] = {add(x_24616, Value((w_24615 * m3_24606))), Value(top2_24623)}; invoke(t46309, NM(165), SITE(29461), t46310, uint32_t(2)); }); });
(void)({ const Value t46311 = c3_24621; ({ const Value t46312[] = {add(x_24616, Value((w_24615 * m3_24606))), y_24617}; invoke(t46311, NM(165), SITE(29462), t46312, uint32_t(2)); }); });
}
} else {
if ((less(f2801(5.0, sd_24604, z_24592, i_24610), Value(0.5), 0) && (h4_24614 > 60.0))) {
{
(void)({ const Value t46313 = c3_24621; ({ const Value t46314[] = {x_24616, y_24617}; invoke(t46313, NM(166), SITE(29463), t46314, uint32_t(2)); }); });
(void)({ const Value t46315 = c3_24621; ({ const Value t46316[] = {x_24616, Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46315, NM(165), SITE(29464), t46316, uint32_t(2)); }); });
(void)({ const Value t46317 = c3_24621; ({ const Value t46318[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.18))), Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46317, NM(165), SITE(29465), t46318, uint32_t(2)); }); });
(void)({ const Value t46319 = c3_24621; ({ const Value t46320[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.18))), Value(top2_24623)}; invoke(t46319, NM(165), SITE(29466), t46320, uint32_t(2)); }); });
(void)({ const Value t46321 = c3_24621; ({ const Value t46322[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.82))), Value(top2_24623)}; invoke(t46321, NM(165), SITE(29467), t46322, uint32_t(2)); }); });
(void)({ const Value t46323 = c3_24621; ({ const Value t46324[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.82))), Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46323, NM(165), SITE(29468), t46324, uint32_t(2)); }); });
(void)({ const Value t46325 = c3_24621; ({ const Value t46326[] = {add(x_24616, Value((w_24615 * m3_24606))), Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46325, NM(165), SITE(29469), t46326, uint32_t(2)); }); });
(void)({ const Value t46327 = c3_24621; ({ const Value t46328[] = {add(x_24616, Value((w_24615 * m3_24606))), y_24617}; invoke(t46327, NM(165), SITE(29470), t46328, uint32_t(2)); }); });
}
} else {
(void)({ const Value t46329 = c3_24621; ({ const Value t46330[] = {x_24616, Value(top2_24623), Value((w_24615 * m3_24606)), Value((h4_24614 * m3_24606))}; invoke(t46329, NM(214), SITE(29471), t46330, uint32_t(4)); }); });
}
}
(void)({ const Value t46331 = c3_24621; invoke(t46331, NM(161), SITE(29472), nullptr, uint32_t(0)); });
if (((h4_24614 * m3_24606) > 9.0)) {
{
(void)({ const Value t46332 = ink_24608; set(c3_24621, NM(158), t46332, SITE(29473)); t46332; });
(void)({ const Value t46333 = c3_24621; invoke(t46333, NM(163), SITE(29474), nullptr, uint32_t(0)); });
}
}
double rows3_24624 = Jmin(16.0, double(i32(((h4_24614 * m3_24606) / 4.4)) | i32(0.0))); double cols_24625 = Jmin(5.0, double(i32(((w_24615 * m3_24606) / 3.4)) | i32(0.0)));
{ double e_24626 = 0.0;
for (; (e_24626 < rows3_24624); (e_24626 = (e_24626 + 1.0))) {
{ double k_24627 = 0.0;
for (; (k_24627 < cols_24625); (k_24627 = (k_24627 + 1.0))) {
{
Value v_24628 = ({ const Value t46336[] = {sd_24604, add(Value((num(i_24610->v) * 31.0)), z_24592), Value(e_24626), Value(k_24627)}; call(G.hash_226, undefined, t46336, uint32_t(4)); });
if (less(v_24628, Value(0.5), 0)) {
(void)({ const Value t46337 = element(lit6_24622, (less(v_24628, Value(0.34), 0) ? 0.0 : (less(v_24628, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t46338[] = {listed({add(x_24616, Value((((w_24615 * m3_24606) * (k_24627 + 0.5)) / cols_24625))), Value((top2_24623 + (((h4_24614 * m3_24606) * (e_24626 + 0.6)) / (rows3_24624 + 0.6))))})}; invoke(t46337, NM(2), SITE(29475), t46338, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_24614 > 120.0) && less(get(L3_24600, NM(203), SITE(29476)), Value(0.01), 1))) {
{
(void)({ const Value t46340 = ({ const Value t46339[] = {G.RED11_2311, get(L3_24600, NM(203), SITE(29477))}; call(css12_24601, undefined, t46339, uint32_t(2)); }); set(c3_24621, NM(25), t46340, SITE(29478)); t46340; });
(void)({ const Value t46341 = c3_24621; ({ const Value t46342[] = {Value((num(add(x_24616, Value(((w_24615 * m3_24606) / 2.0)))) - 0.8)), Value((top2_24623 - 1.4)), Value(1.6), Value(1.6)}; invoke(t46341, NM(44), SITE(29479), t46342, uint32_t(4)); }); });
}
}
if (less(get(L3_24600, NM(203), SITE(29480)), Value(0.01), 1)) {
for (Walk t46343(({ const Value t46345 = listed({G.WARM13_2309, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2236, NM(808), SITE(29481))}); invoke(t46345, NM(51), SITE(29482), nullptr, uint32_t(0)); })); t46343.next();) { const Value t46344 = listOf(t46343.now()); Value e_24629 = element(t46344, 0.0); Value q2_24630 = element(t46344, 1.0);
{
(void)({ const Value t46346 = c3_24621; invoke(t46346, NM(159), SITE(29483), nullptr, uint32_t(0)); });
for (Walk t46347(element(lit6_24622, e_24629)); t46347.next();) { const Value t46348 = listOf(t46347.now()); Value x2_24631 = element(t46348, 0.0); Value y2_24632 = element(t46348, 1.0);
(void)({ const Value t46349 = c3_24621; ({ const Value t46350[] = {Value((num(x2_24631) - 0.6)), Value((num(y2_24632) - 0.6)), Value(1.25), Value(1.25)}; invoke(t46349, NM(214), SITE(29484), t46350, uint32_t(4)); }); });
}
(void)({ const Value t46355 = ({ const Value t46351[] = {q2_24630, Value(({ double t46354 = (0.8 * num(get(L3_24600, NM(203), SITE(29485)))); (t46354 * num(({ const Value t46352 = L3_24600; ({ const Value t46353[] = {Value(0.5), Value(0.5)}; invoke(t46352, NM(269), SITE(29486), t46353, uint32_t(2)); }); }))); }))}; call(css12_24601, undefined, t46351, uint32_t(2)); }); set(c3_24621, NM(25), t46355, SITE(29487)); t46355; });
(void)({ const Value t46356 = c3_24621; invoke(t46356, NM(161), SITE(29488), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_24592, Value(600.0), 0)) {
{
(void)({ const Value t46357 = c3_24621; invoke(t46357, NM(159), SITE(29489), nullptr, uint32_t(0)); });
for (Walk t46358(lit6_24622); t46358.next();) { Value l_24633 = t46358.now();
for (Walk t46359(l_24633); t46359.next();) { const Value t46360 = listOf(t46359.now()); Value x2_24634 = element(t46360, 0.0); Value y2_24635 = element(t46360, 1.0);
(void)({ const Value t46361 = c3_24621; ({ const Value t46362[] = {Value((num(x2_24634) - 0.7)), Value((num(y2_24635) - 0.6)), Value(1.4), Value(1.0)}; invoke(t46361, NM(214), SITE(29490), t46362, uint32_t(4)); }); });
}
}
(void)({ const Value t46364 = ({ const Value t46363[] = {G.BLACK12_2310, Value(0.22)}; call(css12_24601, undefined, t46363, uint32_t(2)); }); set(c3_24621, NM(25), t46364, SITE(29491)); t46364; });
(void)({ const Value t46365 = c3_24621; invoke(t46365, NM(161), SITE(29492), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 77646
Value w2874(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_25279 = c.fn->held_()[0]; const Value draw4_25260 = c.fn->held_()[1]; const Value r_25282 = c.fn->held_()[2]; Box* i_25280 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G16_25259 = num(c.fn->held_()[4]); const double X_25281 = num(c.fn->held_()[5]);  Value K2_25288 = c[0]; Value P14_25289 = c[1]; 
(void)({ const double t47763 = 0.9; set(get(K2_25288, NM(128), SITE(30181)), NM(162), Value(t47763), SITE(30182)); t47763; });
(void)({ const Value t47764 = ink_25279; set(get(K2_25288, NM(128), SITE(30183)), NM(158), t47764, SITE(30184)); t47764; });
(void)({ const Value t47765[] = {K2_25288, P14_25289, r_25282, ({ const Value t47766[] = {K2_25288}; call(G.near6_2238, undefined, t47766, uint32_t(1)); }), i_25280->v, Value(G16_25259), Value(X_25281)}; call(draw4_25260, undefined, t47765, uint32_t(7)); });
return undefined;
}
// done2 83924
Value f2953(Box* l_26022, Value c2_26003, Value PX_26007, double z1_26015, Value PY_26008, Value K_26002, double z0_26016, Value css12_26004, Value mixc16_26005, Value L3_26006, Value sky2_26021) { Globals& G = *now_; 
if (less(lengthOf(l_26022->v, SITE(31065)), Value(2.0), 0)) {
{
(void)(l_26022->v = Value(array()));
return undefined;
}
}
(void)({ const Value t49207 = c2_26003; invoke(t49207, NM(159), SITE(31066), nullptr, uint32_t(0)); });
(void)({ const Value t49208 = l_26022->v; ({ const Value t49209[] = {Value(function(w2954, "", 2, {c2_26003, PX_26007, Value(z1_26015), PY_26008, K_26002}, 2))}; invoke(t49208, NM(21), SITE(31067), t49209, uint32_t(1)); }); });
for (Walk t49210(({ const Value t49212 = ({ const Value t49211 = l_26022->v; invoke(t49211, NM(211), SITE(31068), nullptr, uint32_t(0)); }); invoke(t49212, NM(201), SITE(31069), nullptr, uint32_t(0)); })); t49210.next();) { Value X_26028 = t49210.now();
(void)({ const Value t49213 = c2_26003; ({ const Value t49214[] = {({ const Value t49215[] = {X_26028, Value(z0_26016)}; call(PX_26007, undefined, t49215, uint32_t(2)); }), add(({ const Value t49216[] = {({ const Value t49217[] = {K_26002, X_26028}; call(G.levOf_2572, undefined, t49217, uint32_t(2)); }), Value(z0_26016)}; call(PY_26008, undefined, t49216, uint32_t(2)); }), Value(1.0))}; invoke(t49213, NM(165), SITE(31070), t49214, uint32_t(2)); }); });
}
(void)({ const Value t49218 = c2_26003; invoke(t49218, NM(164), SITE(31071), nullptr, uint32_t(0)); });
Value g_26025 = ({ const Value t49219 = c2_26003; ({ const Value t49220[] = {Value(0.0), ({ const Value t49221[] = {({ const Value t49222[] = {K_26002, element(l_26022->v, 0.0)}; call(G.levOf_2572, undefined, t49222, uint32_t(2)); }), Value(z1_26015)}; call(PY_26008, undefined, t49221, uint32_t(2)); }), Value(0.0), ({ const Value t49223[] = {({ const Value t49224[] = {K_26002, element(l_26022->v, 0.0)}; call(G.levOf_2572, undefined, t49224, uint32_t(2)); }), Value(z0_26016)}; call(PY_26008, undefined, t49223, uint32_t(2)); })}; invoke(t49219, NM(265), SITE(31072), t49220, uint32_t(4)); }); });
(void)({ const Value t49225 = g_26025; ({ const Value t49226[] = {Value(0.0), ({ const Value t49227[] = {({ const Value t49228[] = {({ const Value t49229[] = {({ const Value t49230 = L3_26006; ({ const Value t49231[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t49230, NM(267), SITE(31073), t49231, uint32_t(1)); }); }), sky2_26021, Value(0.24)}; call(mixc16_26005, undefined, t49229, uint32_t(3)); }), get(L3_26006, NM(78), SITE(31074)), Value(0.25)}; call(mixc16_26005, undefined, t49228, uint32_t(3)); })}; call(css12_26004, undefined, t49227, uint32_t(1)); })}; invoke(t49225, NM(43), SITE(31075), t49226, uint32_t(2)); }); });
(void)({ const Value t49232 = g_26025; ({ const Value t49233[] = {Value(0.3), ({ const Value t49234[] = {({ const Value t49235[] = {({ const Value t49236 = L3_26006; ({ const Value t49237[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t49236, NM(267), SITE(31076), t49237, uint32_t(1)); }); }), sky2_26021, Value(0.16)}; call(mixc16_26005, undefined, t49235, uint32_t(3)); })}; call(css12_26004, undefined, t49234, uint32_t(1)); })}; invoke(t49232, NM(43), SITE(31077), t49233, uint32_t(2)); }); });
(void)({ const Value t49238 = g_26025; ({ const Value t49239[] = {Value(1.0), ({ const Value t49240[] = {({ const Value t49241[] = {({ const Value t49242 = L3_26006; ({ const Value t49243[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t49242, NM(267), SITE(31078), t49243, uint32_t(1)); }); }), sky2_26021, Value(0.12)}; call(mixc16_26005, undefined, t49241, uint32_t(3)); })}; call(css12_26004, undefined, t49240, uint32_t(1)); })}; invoke(t49238, NM(43), SITE(31079), t49239, uint32_t(2)); }); });
(void)({ const Value t49244 = g_26025; set(c2_26003, NM(25), t49244, SITE(31080)); t49244; });
(void)({ const Value t49245 = c2_26003; invoke(t49245, NM(161), SITE(31081), nullptr, uint32_t(0)); });
(void)(l_26022->v = Value(array()));
return undefined;
}
// P14 87386
Value f3019(Value i_26619, Value lo_26533, Value q2_26504, Value hi_26534, Box* S37_26505) { 
return (less(i_26619, Value(0.0), 0) ? lo_26533 : (less(i_26619, get(q2_26504, NM(1586), SITE(31961)), 3) ? hi_26534 : element(get(S37_26505->v, NM(221), SITE(31960)), i_26619)));
}
// function 91605
Value w3290(const Call& c) { (void)c;     Value v_28501 = c[0]; 
return Value((num(v_28501) * 0.7));
}
// stands 91636
Value f3295(Value K_28527, Value w_28528) { Globals& G = *now_; 
double m3_28529 = ({ Value t55135 = get(K_28527, NM(181), SITE(34601)); (num(t55135) / num(({ Value t55134 = get(w_28528, NM(108), SITE(34602)); add(t55134, get(K_28527, NM(285), SITE(34603))); }))); }); Value x_28530 = ({ const Value t55136 = K_28527; ({ const Value t55137[] = {get(w_28528, NM(83), SITE(34604)), get(w_28528, NM(108), SITE(34605))}; invoke(t55136, NM(296), SITE(34606), t55137, uint32_t(2)); }); });
if ((less(x_28530, Value((num(get(get(K_28527, NM(82), SITE(34607)), NM(7), SITE(34608))) - 20.0)), 0) || less(x_28530, add(get(K_28527, NM(300), SITE(34609)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_28528, NM(641), SITE(34610)))) {
(void)({ Value t55144 = ({ const Value t55138 = K_28527; ({ const Value t55139[] = {add(({ const Value t55140 = get(K_28527, NM(119), SITE(34611)); ({ const Value t55141[] = {get(w_28528, NM(83), SITE(34612))}; invoke(t55140, NM(40), SITE(34613), t55141, uint32_t(1)); }); }), Value(0.22)), get(w_28528, NM(108), SITE(34614))}; invoke(t55138, NM(297), SITE(34615), t55139, uint32_t(2)); }); }); f3323(K_28527, x_28530, t55144, m3_28529, made(SHAPE(508), {get(w_28528, NM(49), SITE(34616)), get(w_28528, NM(114), SITE(34617)), get(w_28528, NM(113), SITE(34618)), ({ const Value t55142 = K_28527; ({ const Value t55143[] = {G.BLACK17_2811, Value(0.55)}; invoke(t55142, NM(233), SITE(34619), t55143, uint32_t(2)); }); }), Value(function(w3296, "tone", 1, {K_28527}, 2))})); });
} else {
(void)({ Value t55146 = get(w_28528, NM(83), SITE(34620)); Value t55147 = get(w_28528, NM(108), SITE(34621)); f3070(K_28527, t55146, t55147, ({ Obj* t55145 = object(7); copyInto(t55145, f3067(get(w_28528, NM(49), SITE(34622)))); copyInto(t55145, (truthy(get(w_28528, NM(1627), SITE(34623))) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t55145, (truthy(get(w_28528, NM(550), SITE(34624))) ? made(SHAPE(510), {Value(4.0), TX(2190), TX(1330)}) : Value(0.0))); t55145->put(NM(114), get(w_28528, NM(114), SITE(34625))); t55145->put(NM(113), get(w_28528, NM(113), SITE(34626))); t55145->put(NM(49), Value(Jmod(num(get(w_28528, NM(49), SITE(34627))), 97.0))); t55145->put(NM(1055), Value(0.8)); Value{t55145}; }), 0.22); });
}
return undefined;
}
// function 96921
Value w3605(const Call& c) { (void)c;   const double a2_30887 = num(c.fn->held_()[0]); const double h4_30888 = num(c.fn->held_()[1]);  Value __30889 = c[0]; Value k_30890 = c[1]; 
return listed({listed({Value((a2_30887 - 1.0)), Value(((h4_30888 * num(add(k_30890, Value(1.0)))) / 7.0))}), listed({Value((a2_30887 + 6.0)), Value(((h4_30888 * num(add(k_30890, Value(1.0)))) / 7.0))})});
}
// most 100842
Value f3650(double x_31241, Value s2_31242, double h0_31243, double h1_31244, double k_31212, Value m3_31214, double k2_31213, double foot8_31219, double W8_31210, Value d_31217) { 
if ((h1_31244 <= h0_31243)) {
return null;
}
Value n4_31245 = construct(global(NM(396), SITE(38161)), nullptr, uint32_t(0)); double dx_31246 = Jmax(1.0, double(i32(((k_31212 * num(m3_31214)) * 0.22)) | i32(0.0))); double dy_31247 = Jmax(1.0, double(i32(((k2_31213 * num(m3_31214)) * 0.16)) | i32(0.0)));
Value best2_31248 = null;
{ double y_31249 = Jmax(0.0, (foot8_31219 - Jround(((h1_31244 * k2_31213) * num(m3_31214)))));
for (; ({ double t61835 = y_31249; (t61835 < (foot8_31219 - ((h0_31243 * k2_31213) * num(m3_31214)))); }); (void)(y_31249 = (y_31249 + dy_31247))) {
{ double e_31250 = 0.0;
for (; ({ double t61837 = e_31250; (t61837 < ((5.0 * k_31212) * num(m3_31214))); }); (void)(e_31250 = (e_31250 + dx_31246))) {
{
double X_31251 = (x_31241 + (num(s2_31242) * e_31250));
if (((X_31251 < 0.0) || (X_31251 >= W8_31210))) {
break;
}
double q2_31252 = (((y_31249 * W8_31210) + X_31251) * 4.0);
if ((less(element(d_31217, (q2_31252 + 3.0)), Value(200.0), 0) || (({ Value t61838 = element(d_31217, (q2_31252 + 2.0)); less(t61838, Value((num(element(d_31217, q2_31252)) - 8.0)), 1); }) && less(({ Value t61840 = ({ Value t61839 = element(d_31217, q2_31252); add(t61839, element(d_31217, (q2_31252 + 1.0))); }); add(t61840, element(d_31217, (q2_31252 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_31253 = ({ double t61842 = ({ double t61841 = double(int32_t(u32(double(i32(num(element(d_31217, q2_31252))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t61841) | i32(double(int32_t(u32(double(i32(num(element(d_31217, (q2_31252 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t61842) | i32(double(i32(num(element(d_31217, (q2_31252 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_31254 = ({ const Value t61843 = n4_31245; ({ const Value t61844[] = {Value(id_31253)}; invoke(t61843, NM(176), SITE(38162), t61844, uint32_t(1)); }); });
if (!truthy(v_31254)) {
(void)({ const Value t61845 = n4_31245; ({ const Value t61846[] = {Value(id_31253), (v_31254 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t61845, NM(179), SITE(38163), t61846, uint32_t(2)); }); });
}
(void)({ const Value t61847 = v_31254; const Value t61848 = Value(0.0); const Value t61849 = element(t61847, t61848); const Value t61850 = add(t61849, element(d_31217, q2_31252)); put(t61847, t61848, t61850); t61850; });
(void)({ const Value t61851 = v_31254; const Value t61852 = Value(1.0); const Value t61853 = element(t61851, t61852); const Value t61854 = add(t61853, element(d_31217, (q2_31252 + 1.0))); put(t61851, t61852, t61854); t61854; });
(void)({ const Value t61855 = v_31254; const Value t61856 = Value(2.0); const Value t61857 = element(t61855, t61856); const Value t61858 = add(t61857, element(d_31217, (q2_31252 + 2.0))); put(t61855, t61856, t61858); t61858; });
({ const Value t61859 = v_31254; const Value t61860 = Value(3.0); const Value t61861 = element(t61859, t61860); const double t61862 = (num(t61861) + 1.0); put(t61859, t61860, Value(t61862)); t61862; });
if ((!truthy(best2_31248) || ({ Value t61863 = element(v_31254, 3.0); less(t61863, element(best2_31248, 3.0), 1); }))) {
(void)(best2_31248 = v_31254);
}
}
} }
} }
return ({ const Value t61867 = best2_31248; !truthy(t61867) ? t61867 : listed({Value(({ Value t61864 = element(best2_31248, 0.0); (num(t61864) / num(element(best2_31248, 3.0))); })), Value(({ Value t61865 = element(best2_31248, 1.0); (num(t61865) / num(element(best2_31248, 3.0))); })), Value(({ Value t61866 = element(best2_31248, 2.0); (num(t61866) / num(element(best2_31248, 3.0))); }))}); });
}
// function 100936
Value w3657(const Call& c) { (void)c;     Value q2_31303 = c[0]; 
return ({ const Value t61924 = get(q2_31303, NM(1555), SITE(38184)); truthy(t61924) ? t61924 : Value(0.0); });
}
// vines2 101002
Value f3674(Value sc_31404, Value X_31405, Value z_31406, Value side7_31407) { Globals& G = *now_; 
Value w_31408 = get(sc_31404, NM(4), SITE(38228));
if ((!equal(get(get(w_31408, NM(78), SITE(38229)), NM(49), SITE(38230)), TX(35)) || less(z_31406, Value(260.0), 0))) {
return null;
}
Value n3_31409 = ({ const Value t62029[] = {z_31406}; call(G.rowOf2_3206, undefined, t62029, uint32_t(1)); }); Value Q2_31410 = element(G.Z4_3202, n3_31409); Value W8_31411 = element(G.PANEL2_3212, Q2_31410);
if (!truthy(W8_31411)) {
return null;
}
double i_31412 = std::floor((num(X_31405) / num(W8_31411))); double k_31413 = (i_31412 + (less(side7_31407, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); Value R3_31415 = ({ const Value t62030 = w_31408; ({ const Value t62031[] = {Value(({ double t62032 = (i_31412 * num(W8_31411)); (t62032 + (num(W8_31411) / 2.0)); })), Value(function(w3676, "", 1, {}, 2))}; invoke(t62030, NM(302), SITE(38231), t62031, uint32_t(2)); }); });
if (((!truthy(R3_31415) || ({ Value t62033 = f3675(0.0, w_31408, k_31413, n3_31409); less(t62033, Value((equal(Q2_31410, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_31405, Value(({ double t62034 = (i_31412 * num(W8_31411)); (t62034 + (num(W8_31411) * (0.82 + (0.18 * num(f3675(1.0, w_31408, k_31413, n3_31409)))))); })), 1))) {
return null;
}
double v_31416 = ({ double t62036 = (num(Q2_31410) - num(z_31406)); (t62036 / (num(Q2_31410) - num(({ Value t62035 = G.Z4_3202; element(t62035, add(n3_31409, Value(1.0))); })))); });
if ((equal(Q2_31410, Value(480.0)) ? ((v_31416 < 0.1) || (v_31416 > 0.6)) : (v_31416 < (0.1 + (0.22 * num(f3675(2.0, w_31408, k_31413, n3_31409))))))) {
return null;
}
return made(SHAPE(568), {({ const Value t62040 = f742(({ const Value t62038 = ({ const Value t62037[] = {get(sc_31404, NM(333), SITE(38232))}; call(G.VINES_473, undefined, t62037, uint32_t(1)); }); ({ const Value t62039[] = {Value(double(i32((num(f3675(3.0, w_31408, k_31413, n3_31409)) * 3.0)) | i32(0.0)))}; call(t62038, undefined, t62039, uint32_t(1)); }); }), undefined); ({ const Value t62041[] = {Value(function(w3677, "", 1, {}, 2))}; invoke(t62040, NM(16), SITE(38233), t62041, uint32_t(1)); }); }), Value(1.0), Value((num(W8_31411) / 26.0)), Value(1.0)});
}
// function 104810
Value w3850(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32816 = c[0]; Value X_32817 = c[1]; Value h4_32818 = c[2]; 
for (Walk t64179(listed({listed({L3_32661, Value(1.0), Value(0.0)}), listed({R3_32662, Value((-1.0)), Value(1.0)})})); t64179.next();) { const Value t64180 = listOf(t64179.now()); Value e_32819 = element(t64180, 0.0); Value g_32820 = element(t64180, 1.0); Value j_32821 = element(t64180, 2.0);
if (less(({ const Value t64181[] = {j_32821}; call(h4_32818, undefined, t64181, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_32822 = ((0.7 + (1.3 * num(({ const Value t64182[] = {j_32821, Value(1.0)}; call(h4_32818, undefined, t64182, uint32_t(2)); })))) * num(g_32820)); double l_32823 = (5.0 + (7.0 * num(({ const Value t64183[] = {j_32821, Value(2.0)}; call(h4_32818, undefined, t64183, uint32_t(2)); })))); Value x_32824 = add(X_32817, Value((4.0 * num(({ const Value t64184[] = {j_32821, Value(3.0)}; call(h4_32818, undefined, t64184, uint32_t(2)); })))));
for (Walk t64185(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t64185.next();) { const Value t64186 = listOf(t64185.now()); Value k_32825 = element(t64186, 0.0); Value c2_32826 = element(t64186, 1.0); Value z_32827 = element(t64186, 2.0);
{
(void)({ const Value t64187 = out10_32660; ({ const Value t64188[] = {made(SHAPE(586), {listed({listed({add(x_32824, Value(((l_32823 * (1.0 - num(k_32825))) * 0.4))), e_32819}), listed({add(x_32824, Value((l_32823 * num(k_32825)))), e_32819}), listed({add(x_32824, Value(((l_32823 * num(k_32825)) * 0.74))), add(e_32819, Value(((w_32822 * num(k_32825)) * 0.7)))}), listed({add(x_32824, Value((l_32823 * (0.2 + (0.2 * (1.0 - num(k_32825))))))), add(e_32819, Value((w_32822 * num(k_32825))))})}), c2_32826, z_32827, j_32821})}; invoke(t64187, NM(2), SITE(39263), t64188, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 107164
Value w3934(const Call& c) { (void)c;     Value a2_33456 = c[0]; Value b_33457 = c[1]; 
return Value(({ double t65390 = ({ Value t65388 = get(a2_33456, NM(4), SITE(40073)); (num(t65388) * num(get(a2_33456, NM(182), SITE(40074)))); }); (t65390 - ({ Value t65389 = get(b_33457, NM(4), SITE(40075)); (num(t65389) * num(get(b_33457, NM(182), SITE(40076)))); })); }));
}
// rest2 107344
Value f3948(Value s2_33531) { Globals& G = *now_; 
Value u_33532 = get(s2_33531, NM(1290), SITE(40300));
if ((equal(get(u_33532, NM(1714), SITE(40301)), TX(2415)) && !truthy(get(u_33532, NM(179), SITE(40302))))) {
(void)f3948(u_33532);
}
(void)({ const bool t65595 = true; set(s2_33531, NM(179), Value(t65595), SITE(40303)); t65595; });
bool small11_33533 = (less(get(s2_33531, NM(4), SITE(40304)), Value(1.7), 0) && !truthy(get(s2_33531, NM(249), SITE(40305)))); Value mid5_33534 = ({ Value t65596 = get(u_33532, NM(96), SITE(40306)); add(t65596, Value((num(get(u_33532, NM(862), SITE(40307))) / 2.0))); });
if (small11_33533) {
{
(void)({ const double t65597 = Jmin(num(get(s2_33531, NM(4), SITE(40308))), 1.2); set(s2_33531, NM(862), Value(t65597), SITE(40309)); t65597; });
(void)({ const Value t65603 = ({ const Value t65598[] = {({ const Value t65599[] = {u_33532, Value(({ Value t65600 = add(get(s2_33531, NM(224), SITE(40310)), Value(0.3)); Jmin(num(t65600), num((truthy(get(u_33532, NM(249), SITE(40313))) ? get(get(u_33532, NM(249), SITE(40311)), NM(225), SITE(40312)) : Value(0.0)))); }))}; call(G.lean2_3419, undefined, t65599, uint32_t(2)); }), get(u_33532, NM(96), SITE(40314)), Value(({ Value t65602 = ({ Value t65601 = get(u_33532, NM(96), SITE(40315)); add(t65601, get(u_33532, NM(862), SITE(40316))); }); (num(t65602) - num(get(s2_33531, NM(862), SITE(40317)))); }))}; call(G.clamp4_222, undefined, t65598, uint32_t(3)); }); set(s2_33531, NM(96), t65603, SITE(40318)); t65603; });
if (truthy(({ const Value t65605 = get(u_33532, NM(249), SITE(40319)); !truthy(t65605) ? t65605 : Value(({ Value t65604 = get(s2_33531, NM(224), SITE(40320)); less(t65604, Value((num(get(get(u_33532, NM(249), SITE(40321)), NM(225), SITE(40322))) - 0.8)), 1); })); }))) {
(void)({ const double t65606 = (num(mid5_33534) - (num(get(s2_33531, NM(862), SITE(40323))) / 2.0)); set(s2_33531, NM(96), Value(t65606), SITE(40324)); t65606; });
}
if (!truthy(get(u_33532, NM(249), SITE(40325)))) {
(void)({ const double t65607 = (num(mid5_33534) - (num(get(s2_33531, NM(862), SITE(40326))) / 2.0)); set(s2_33531, NM(96), Value(t65607), SITE(40327)); t65607; });
}
return undefined;
}
}
if (truthy(({ const Value t65612 = ({ const Value t65611 = ({ const Value t65609 = get(u_33532, NM(249), SITE(40328)); !truthy(t65609) ? t65609 : Value(({ Value t65608 = get(s2_33531, NM(224), SITE(40329)); less(t65608, Value((num(get(get(u_33532, NM(249), SITE(40330)), NM(225), SITE(40331))) - 0.3)), 0); })); }); !truthy(t65611) ? t65611 : Value(({ Value t65610 = get(s2_33531, NM(4), SITE(40332)); less(t65610, Value((0.7 * num(get(u_33532, NM(4), SITE(40333))))), 0); })); }); !truthy(t65612) ? t65612 : Value(!equal(get(get(u_33532, NM(249), SITE(40334)), NM(56), SITE(40335)), TX(1857))); }))) {
{
(void)({ const double t65615 = ({ Value t65614 = get(u_33532, NM(96), SITE(40336)); Jmax(num(t65614), num(({ const Value t65613[] = {u_33532, get(s2_33531, NM(224), SITE(40337))}; call(G.lean2_3419, undefined, t65613, uint32_t(2)); }))); }); set(s2_33531, NM(96), Value(t65615), SITE(40338)); t65615; });
(void)({ const double t65616 = Jmax(0.5, (num(mid5_33534) - num(get(s2_33531, NM(96), SITE(40339))))); set(s2_33531, NM(862), Value(t65616), SITE(40340)); t65616; });
(void)({ const bool t65617 = true; set(s2_33531, NM(1721), Value(t65617), SITE(40341)); t65617; });
return undefined;
}
}
if (({ Value t65618 = get(s2_33531, NM(4), SITE(40342)); less(t65618, Value((0.82 * num(get(u_33532, NM(4), SITE(40343))))), 0); })) {
{
(void)({ const double t65621 = ({ Value t65620 = get(s2_33531, NM(862), SITE(40344)); Jmin(num(t65620), ({ Value t65619 = get(u_33532, NM(862), SITE(40345)); (num(t65619) * (less(get(s2_33531, NM(4), SITE(40346)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_33531, NM(862), Value(t65621), SITE(40347)); t65621; });
(void)({ const double t65622 = (num(mid5_33534) - (num(get(s2_33531, NM(862), SITE(40348))) / 2.0)); set(s2_33531, NM(96), Value(t65622), SITE(40349)); t65622; });
}
} else {
{
(void)({ const Value t65623 = get(u_33532, NM(862), SITE(40350)); set(s2_33531, NM(862), t65623, SITE(40351)); t65623; });
(void)({ const Value t65624 = get(u_33532, NM(96), SITE(40352)); set(s2_33531, NM(96), t65624, SITE(40353)); t65624; });
}
}
return undefined;
}
// drawn2 107831
double f4041(Value p_33995, Value q2_33996, double near24_33970, double near13_33969) { Globals& G = *now_; 
double n3_33997 = (truthy(({ const Value t66341 = get(p_33995, NM(235), SITE(40941)); !truthy(t66341) ? t66341 : get(q2_33996, NM(235), SITE(40942)); })) ? near24_33970 : near13_33969);
if (less(({ const Value t66342[] = {get(p_33995, NM(7), SITE(40943)), get(q2_33996, NM(7), SITE(40944))}; call(G.apartX_3436, undefined, t66342, uint32_t(2)); }), Value(n3_33997), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t66343 = get(p_33995, NM(77), SITE(40945)); !truthy(t66343) ? t66343 : Value(!truthy(get(q2_33996, NM(77), SITE(40946)))); }))) {
(void)({ const Value t66344 = listed({q2_33996, p_33995}); const Value t66345 = listOf(t66344); p_33995 = element(t66345, 0.0); q2_33996 = element(t66345, 1.0); t66344; });
}
double g_33998 = 1000000000.0;
for (Walk t66346(f4038(p_33995)); t66346.next();) { Value l_33999 = t66346.now();
if (truthy(get(q2_33996, NM(235), SITE(40947)))) {
{
for (Walk t66347(get(get(q2_33996, NM(235), SITE(40948)), NM(183), SITE(40949))); t66347.next();) { Value e_34000 = t66347.now();
(void)(g_33998 = ({ double t66349 = g_33998; Jmin(t66349, num(({ const Value t66348[] = {l_33999, e_34000}; call(G.apartX_3436, undefined, t66348, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t66350(listed({get(get(q2_33996, NM(77), SITE(40950)), NM(221), SITE(40951)), ({ Value t66352; t66352 = ({ const Value t66353 = get(get(q2_33996, NM(77), SITE(40952)), NM(249), SITE(40953)); if (t66353.none()) goto L66351; get(t66353, NM(221), SITE(40954)); }); L66351: t66352; }), ({ Value t66355; t66355 = ({ const Value t66356 = get(get(q2_33996, NM(77), SITE(40955)), NM(1169), SITE(40956)); if (t66356.none()) goto L66354; get(t66356, NM(221), SITE(40957)); }); L66354: t66355; })})); t66350.next();) { Value e_34001 = t66350.now();
if (truthy(e_34001)) {
(void)(g_33998 = ({ double t66358 = g_33998; Jmin(t66358, num(({ const Value t66357[] = {e_34001, l_33999}; call(G.beside3_3435, undefined, t66357, uint32_t(2)); }))); }));
}
}
}
}
return ((g_33998 > n3_33997) ? 9000000000.0 : g_33998);
}
// y 109608
double f4185(double u_34867) { 
return ((4.35 - (0.32 * std::sin((u_34867 * M_PI)))) + (0.1 * u_34867));
}
// function 109677
Value w4202(const Call& c) { (void)c;   const double f3_35021 = num(c.fn->held_()[0]);  Value v_35022 = c[0]; 
return Value((num(v_35022) * f3_35021));
}
// function 112936
Value w4357(const Call& c) { (void)c;   const Value p_35989 = c.fn->held_()[0];  Value v_35996 = c[0]; Value e_35997 = c[1]; 
return Value((num(element(p_35989, e_35997)) - num(v_35996)));
}
// inside 113036
Value w4382(const Call& c) { Globals& G = *now_; (void)c;   const double H6_36044 = num(c.fn->held_()[0]); const double k_36042 = num(c.fn->held_()[1]); const double W8_36043 = num(c.fn->held_()[2]); const Value d_36045 = c.fn->held_()[3];  Value y_36076 = c[0]; Value x_36077 = c[1]; Value dir_36078 = c[2]; 
double r_36079 = Jround(((H6_36044 - 2.0) - (num(y_36076) * k_36042)));
if (((r_36079 < 0.0) || (r_36079 >= H6_36044))) {
return x_36077;
}
{ double q2_36080 = 0.0;
for (; (q2_36080 < 18.0); (void)(q2_36080 = (q2_36080 + (1.0 / k_36042)))) {
{
Value i_36081 = ({ const Value t69634[] = {Value(Jround(((num(add(x_36077, Value((num(dir_36078) * q2_36080)))) * k_36042) + 4.0))), Value(0.0), Value((W8_36043 - 1.0))}; call(G.clamp4_222, undefined, t69634, uint32_t(3)); });
if (less(element(d_36045, add(Value((r_36079 * W8_36043)), i_36081)), Value(150.0), 1)) {
return add(x_36077, Value((num(dir_36078) * q2_36080)));
}
}
} }
return x_36077;
}
// function 113224
Value w4411(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_36131 = c.fn->held_()[0]; const Value wideOf2_36143 = c.fn->held_()[1]; const Value form2_36140 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3];  Value x_36226 = c[0]; Value y_36227 = c[1]; 
Value v_36228 = ({ const Value t70594[] = {y_36227, Value(0.0), Value((num(Lh_36131) - 1.0))}; call(G.clamp4_222, undefined, t70594, uint32_t(3)); }); Value W8_36229 = ({ const Value t70595[] = {element(wideOf2_36143, std::floor(num(v_36228))), element(wideOf2_36143, (std::floor(num(v_36228)) + 1.0)), Value(Jmod(num(v_36228), 1.0))}; call(G.mix3_223, undefined, t70595, uint32_t(3)); }); double a2_36230 = std::fabs(num(x_36226)); double q2_36231 = Jmin(1.0, (a2_36230 / num(W8_36229)));
double h5_36232 = 0.0;
for (Walk t70596(form2_36140); t70596.next();) { Value e_36233 = t70596.now();
{
Value t_36234 = ({ const Value t70597[] = {Value(({ double t70599 = (num(y_36227) - num(get(e_36233, NM(224), SITE(43679)))); (t70599 / ({ Value t70598 = get(e_36233, NM(225), SITE(43680)); (num(t70598) - num(get(e_36233, NM(224), SITE(43681)))); })); }))}; call(G.clamp4_222, undefined, t70597, uint32_t(1)); }); Value m3_36235 = ({ Value t70604 = ({ const Value t70600[] = {get(e_36233, NM(222), SITE(43682)), get(e_36233, NM(223), SITE(43683)), t_36234}; call(G.mix3_223, undefined, t70600, uint32_t(3)); }); add(t70604, Value(({ double t70603 = ({ double t70601 = (2.0 * num(t_36234)); (t70601 * (1.0 - num(t_36234))); }); (t70603 * num(({ const Value t70602 = get(e_36233, NM(1799), SITE(43684)); truthy(t70602) ? t70602 : Value(0.0); }))); }))); }); double b_36236 = (truthy(get(e_36233, NM(53), SITE(43686))) ? ({ double t70605 = std::fabs((a2_36230 - num(m3_36235))); (t70605 / num(get(e_36233, NM(77), SITE(43685)))); }) : 0.0);
(void)(h5_36232 = ({ double t70614 = h5_36232; (t70614 + ({ double t70613 = ({ double t70610 = ({ Value t70607 = get(e_36233, NM(182), SITE(43687)); (num(t70607) * (truthy(get(e_36233, NM(53), SITE(43689))) ? ((b_36236 < 1.0) ? ((1.0 + std::cos((b_36236 * M_PI))) / 2.0) : 0.0) : (1.0 - f4408(Value((({ double t70606 = (a2_36230 - num(m3_36235)); (t70606 / num(get(e_36233, NM(77), SITE(43688)))); }) + 0.5)))))); }); (t70610 * (less(get(e_36233, NM(224), SITE(43692)), Value(0.0), 1) ? f4408(Value(({ double t70609 = (num(y_36227) - num(get(e_36233, NM(224), SITE(43690)))); (t70609 / num(({ const Value t70608 = get(e_36233, NM(1800), SITE(43691)); truthy(t70608) ? t70608 : Value(8.0); }))); }))) : 1.0)); }); (t70613 * f4408(Value(({ double t70612 = (num(get(e_36233, NM(225), SITE(43693))) - num(y_36227)); (t70612 / num(({ const Value t70611 = get(e_36233, NM(216), SITE(43694)); truthy(t70611) ? t70611 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t70618 = ({ double t70616 = h5_36232; (t70616 * num(({ const Value t70615[] = {Value(((num(W8_36229) - a2_36230) / 5.0))}; call(G.clamp4_222, undefined, t70615, uint32_t(1)); }))); }); (t70618 + (num(({ const Value t70617 = get(get(E2_36100, NM(1279), SITE(43695)), NM(1801), SITE(43696)); !t70617.none() ? t70617 : Value(2.4); })) * (1.0 - (q2_36231 * q2_36231)))); }));
}
// function 113379
Value w4439(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value a2_36432 = c[0]; 
return Value(less(({ const Value t70740[] = {get(E2_36100, NM(445), SITE(43745)), Value((num(get(a2_36432, NM(7), SITE(43746))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70740, uint32_t(2)); }), Value(0.8), 0));
}
// bump2 114000
Value w4566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37133 = c[0]; Value y02_37134 = c[1]; Value y12_37135 = c[2]; Value kind3_37136 = c[3]; Value w_37137 = c[4]; Value t71257 = c[5]; if (t71257.undef()) t71257 = Value((num(w_37137) - 3.0)); Value w0_37138 = t71257; Value t71258 = c[6]; if (t71258.undef()) t71258 = Value(0.0); Value b_37139 = t71258; 
Value d_37140 = ({ const Value t71259[] = {y02_37134, w0_37138, y12_37135, w_37137, Value(Jmin(4.0, ((num(y12_37135) - num(y02_37134)) / 3.0))), Value(0.0), b_37139}; call(G.pan2_3630, undefined, t71259, uint32_t(7)); }); const Value t71260 = listOf(element(G.COLB_3641, kind3_37136)); Value lo_37141 = element(t71260, 0.0); Value hi_37142 = element(t71260, 1.0);
if (!equal(kind3_37136, TX(1446))) {
(void)({ const Value t71261 = P14_37133; ({ const Value t71262[] = {d_37140, lo_37141}; invoke(t71261, NM(181), SITE(43970), t71262, uint32_t(2)); }); });
}
(void)({ const Value t71263 = P14_37133; ({ const Value t71264[] = {d_37140, y02_37134, add(y12_37135, b_37139), (equal(kind3_37136, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37142, Value(0.9)}), listed({Value(0.8), hi_37142, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.6), hi_37142, Value(0.0)}), listed({Value(1.0), hi_37142, Value((equal(kind3_37136, TX(1446)) ? 0.3 : 0.75))})}))}; invoke(t71263, NM(236), SITE(43971), t71264, uint32_t(4)); }); });
if (!equal(kind3_37136, TX(1446))) {
(void)({ const Value t71265 = P14_37133; ({ const Value t71266[] = {d_37140, Value((-num(w_37137))), w_37137, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.1), TX(1424), Value(0.0)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t71265, NM(1804), SITE(43972), t71266, uint32_t(4)); }); });
}
(void)({ const Value t71267 = P14_37133; ({ const Value t71268[] = {d_37140, Value(0.45), TX(1424), Value(0.5)}; invoke(t71267, NM(183), SITE(43973), t71268, uint32_t(4)); }); });
return undefined;
}
// function 131817
Value w4644(const Call& c) { Globals& G = *now_; (void)c;     Value e_37543 = c[0]; 
return ({ const Value t72527 = G.SPECIAL_4001; ({ const Value t72528[] = {element(e_37543, 1.0)}; invoke(t72527, NM(57), SITE(44565), t72528, uint32_t(1)); }); });
}
// V3 136592
Value f4693(Value a2_37832, Value b_37833, double s2_37829, double y_37830) { 
return glue({TX(1643), Value((num(a2_37832) * s2_37829)), TX(1), Value((y_37830 + 2.4)), TX(2611), Value(((less(b_37833, a2_37832, 1) ? 2.4 : (-2.4)) * s2_37829)), TX(2612), Value(((num(b_37833) - (less(b_37833, a2_37832, 1) ? 2.4 : (-2.4))) * s2_37829)), TX(1), Value(y_37830), TX(2613), Value(((less(b_37833, a2_37832, 1) ? 2.4 : (-2.4)) * s2_37829)), TX(2614), Value(((less(b_37833, a2_37832, 1) ? 2.4 : (-2.4)) * s2_37829)), TX(2615), Value(((num(b_37833) - 1.0) * s2_37829)), TX(1), Value((y_37830 + 14.0)), TX(2502), Value((num(add(a2_37832, Value(1.0))) * s2_37829)), TX(1), Value((y_37830 + 14.0)), TX(2503)});
}
// P14 137175
Value w4695(const Call& c) { (void)c;   const Value B12_37840 = c.fn->held_()[0]; const double turn5_37844 = num(c.fn->held_()[1]); const Value cx_37843 = c.fn->held_()[2]; const Value f3_37841 = c.fn->held_()[3]; const Value box10_37838 = c.fn->held_()[4]; const Value hy2_37842 = c.fn->held_()[5];  Value X_37853 = c[0]; Value h4_37854 = c[1]; Value z_37855 = c[2]; 
double Z6_37856 = Jmax(0.12, num(z_37855)); Value a2_37857 = add(X_37853, Value(((num(z_37855) - (num(get(B12_37840, NM(53), SITE(45092))) * 0.55)) * turn5_37844)));
return listed({add(cx_37843, Value(((num(a2_37857) / Z6_37856) * num(f3_37841)))), ({ Value t73253 = add(get(box10_37838, NM(8), SITE(45093)), hy2_37842); add(t73253, Value((((num(get(B12_37840, NM(635), SITE(45094))) - num(h4_37854)) / Z6_37856) * num(f3_37841)))); })});
}
// function 140929
Value w4736(const Call& c) { (void)c;     Value v_38232 = c[0]; 
return Value((num(v_38232) * 0.8));
}
// level 152645
Value w4967(const Call& c) { (void)c;   Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1];  Value s2_39122 = c[0]; 
return Value((!!truthy(({ Value t75815; t75815 = get(({ const Value t75816 = get(s2_39122, NM(1984), SITE(47227)); if (t75816.none()) goto L75814; get(t75816, NM(181), SITE(47228)); }), NM(422), SITE(47229)); L75814: t75815; })) || (f4950(s2_39122, D9_38983) > 8.0)));
}
// function 152765
Value w4977(const Call& c) { (void)c;     Value c2_39146 = c[0]; 
return get(c2_39146, NM(110), SITE(47302));
}
// within3 153412
Value f5033(Value l_39368, double most_39369) { 
Value c2_39370 = get(l_39368, NM(930), SITE(47905));
while ((((f4985(c2_39370) * 1.06) > most_39369) && less(get(c2_39370, NM(6), SITE(47906)), Value(40.0), 1))) {
(void)({ const Value t76642 = c2_39370; const Value t76644 = get(t76642, NM(6), SITE(47907)); const double t76645 = (num(t76644) - 4.0); set(t76642, NM(6), Value(t76645), SITE(47908)); t76645; });
}
while ((((f4985(c2_39370) * 1.06) > most_39369) && less(get(c2_39370, NM(1847), SITE(47909)), Value(30.0), 1))) {
(void)({ const Value t76646 = c2_39370; const Value t76648 = get(t76646, NM(1847), SITE(47910)); const double t76649 = (num(t76648) - 4.0); set(t76646, NM(1847), Value(t76649), SITE(47911)); t76649; });
}
while ((((f4985(c2_39370) * 1.06) > most_39369) && less(get(c2_39370, NM(1840), SITE(47912)), Value(30.0), 1))) {
(void)({ const Value t76650 = c2_39370; const Value t76652 = get(t76650, NM(1840), SITE(47913)); const double t76653 = (num(t76652) - 4.0); set(t76650, NM(1840), Value(t76653), SITE(47914)); t76653; });
}
(void)({ const double t76654 = Jmin(num(get(l_39368, NM(517), SITE(47915))), most_39369); set(l_39368, NM(517), Value(t76654), SITE(47916)); t76654; });
return l_39368;
}
// function 153436
Value w5037(const Call& c) { (void)c;     Value l_39382 = c[0]; 
return get(l_39382, NM(100), SITE(47931));
}
// function 154611
Value w5079(const Call& c) { Globals& G = *now_; (void)c;     Value i_39532 = c[0]; 
return ({ const Value t77145 = ({ Value t77143; t77143 = element(({ const Value t77144 = element(G.T3_4620, i_39532); if (t77144.none()) goto L77142; get(t77144, NM(1861), SITE(48354)); }), 2.0); L77142: t77143; }); !t77145.none() ? t77145 : Value(99.0); });
}
// function 155608
Value w5185(const Call& c) { Globals& G = *now_; (void)c;     Value i_39911 = c[0]; 
return element(get(element(G.T3_4620, i_39911), NM(1861), SITE(50253)), 2.0);
}
// P14 156300
Value f5225(Value x_40002, double y_40003, double at14_39990, double S37_39979, double g_39991) { 
return listed({Value((at14_39990 + (num(x_40002) * S37_39979))), Value((g_39991 + (y_40003 * S37_39979)))});
}
// function 157591
Value w5334(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40432 = c[0]; 
(void)({ const Value t80123 = p2_40432; ({ const Value t80124[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80123, NM(315), SITE(51040), t80124, uint32_t(3)); }); });
(void)({ const Value t80125[] = {p2_40432, Value(0.16), Value(0.4)}; call(G.jack_1510, undefined, t80125, uint32_t(3)); });
(void)({ const Value t80126[] = {p2_40432, Value(0.16)}; call(G.wood3_4941, undefined, t80126, uint32_t(2)); });
return undefined;
}
// function 158985
Value w5468(const Call& c) { (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const Value R3_40816 = c.fn->held_()[2]; const Value d_40818 = c.fn->held_()[3];  Value p2_40909 = c[0]; 
double S03_40910 = (L3_40822 * 0.1);
(void)({ const Value t81351 = p2_40909; ({ const Value t81352[] = {listed({listed({Value(S03_40910), Value(0.82)}), listed({Value((S03_40910 + 3.1)), Value(0.82)}), listed({Value((S03_40910 + 3.1)), Value(2.15)}), listed({Value((S03_40910 + 2.7)), Value(2.15)})}), ({ const Value t81353[] = {TX(4139)}; call(dim12_40819, undefined, t81353, uint32_t(1)); })}; invoke(t81351, NM(221), SITE(51679), t81352, uint32_t(2)); }); });
{ double r_40912 = 0.0;
for (; (r_40912 < 6.0); (r_40912 = (r_40912 + 1.0))) {
{
double y_40913 = (0.95 + (r_40912 * 0.2)); double a2_40914 = ((S03_40910 + 0.4) + (r_40912 * 0.42));
{ double q2_40915 = a2_40914;
for (; (q2_40915 < (S03_40910 + 3.0)); (void)(q2_40915 = (q2_40915 + 0.13))) {
if (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t81356 = p2_40909; ({ const Value t81357[] = {Value(q2_40915), Value((y_40913 + 0.1)), Value(0.05), ({ const Value t81358[] = {({ Value t81359 = listed({TX(4140), TX(1630), TX(3852), TX(1738), TX(4141), TX(210)}); element(t81359, double(i32((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim12_40819, undefined, t81358, uint32_t(1)); }), Value(0.0)}; invoke(t81356, NM(112), SITE(51680), t81357, uint32_t(5)); }); });
(void)({ const Value t81360 = p2_40909; ({ const Value t81361[] = {Value(q2_40915), Value((y_40913 + 0.19)), Value(0.034), ({ const Value t81362[] = {({ Value t81363 = listed({TX(4142), TX(4143), TX(3834)}); element(t81363, double(i32((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim12_40819, undefined, t81362, uint32_t(1)); }), Value(0.0)}; invoke(t81360, NM(112), SITE(51681), t81361, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t81364 = p2_40909; ({ const Value t81365[] = {listed({listed({Value((S03_40910 + 2.2)), Value(2.55)}), listed({Value((S03_40910 + 3.35)), Value(2.75)}), listed({Value((S03_40910 + 3.35)), Value(2.68)}), listed({Value((S03_40910 + 2.2)), Value(2.47)})}), ({ const Value t81366[] = {TX(3823)}; call(dim12_40819, undefined, t81366, uint32_t(1)); })}; invoke(t81364, NM(221), SITE(51682), t81365, uint32_t(2)); }); });
(void)({ const Value t81367 = p2_40909; ({ const Value t81368[] = {Value((S03_40910 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t81369[] = {TX(1679)}; call(dim12_40819, undefined, t81369, uint32_t(1)); }), Value(0.0)}; invoke(t81367, NM(126), SITE(51683), t81368, uint32_t(6)); }); });
double T03_40911 = (L3_40822 * 0.56);
(void)({ const Value t81370 = p2_40909; ({ const Value t81371[] = {Value(T03_40911), Value(0.8), Value(0.9), Value(2.5), ({ const Value t81372[] = {TX(1631)}; call(dim12_40819, undefined, t81372, uint32_t(1)); })}; invoke(t81370, NM(126), SITE(51684), t81371, uint32_t(5)); }); });
(void)({ const Value t81373 = p2_40909; ({ const Value t81374[] = {Value((T03_40911 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t81375[] = {TX(1663)}; call(dim12_40819, undefined, t81375, uint32_t(1)); })}; invoke(t81373, NM(126), SITE(51685), t81374, uint32_t(5)); }); });
(void)({ const Value t81376 = p2_40909; ({ const Value t81377[] = {Value((T03_40911 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_40818, Value(0.5), 0) ? TX(4109) : ({ const Value t81378[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim12_40819, undefined, t81378, uint32_t(1)); }))}; invoke(t81376, NM(126), SITE(51686), t81377, uint32_t(5)); }); });
(void)({ const Value t81379 = p2_40909; ({ const Value t81380[] = {Value((T03_40911 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1447)}; invoke(t81379, NM(126), SITE(51687), t81380, uint32_t(5)); }); });
(void)({ const Value t81381 = p2_40909; ({ const Value t81382[] = {TX(4144), Value((T03_40911 + 0.45)), Value(2.5), Value(0.2), TX(4145), TX(11), Value(600.0)}; invoke(t81381, NM(122), SITE(51688), t81382, uint32_t(7)); }); });
(void)({ const Value t81383 = p2_40909; ({ const Value t81384[] = {TX(4146), Value((T03_40911 + 0.45)), Value(2.12), Value(0.085), ({ const Value t81385[] = {TX(4147)}; call(dim12_40819, undefined, t81385, uint32_t(1)); })}; invoke(t81383, NM(122), SITE(51689), t81384, uint32_t(5)); }); });
(void)({ const Value t81386 = p2_40909; ({ const Value t81387[] = {TX(4148), Value((T03_40911 + 0.45)), Value(2.0), Value(0.085), ({ const Value t81388[] = {TX(4147)}; call(dim12_40819, undefined, t81388, uint32_t(1)); })}; invoke(t81386, NM(122), SITE(51690), t81387, uint32_t(5)); }); });
for (Walk t81389(listed({Value((L3_40822 * 0.04)), Value((L3_40822 * 0.5)), Value((L3_40822 * 0.97))})); t81389.next();) { Value a2_40916 = t81389.now();
{
(void)({ const Value t81390 = p2_40909; ({ const Value t81391[] = {a2_40916, Value(0.8), Value(0.07), Value(3.3), ({ const Value t81392[] = {TX(1636)}; call(dim12_40819, undefined, t81392, uint32_t(1)); }), Value(0.0)}; invoke(t81390, NM(126), SITE(51691), t81391, uint32_t(6)); }); });
(void)({ const Value t81393 = p2_40909; ({ const Value t81394[] = {Value((num(a2_40916) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t81395[] = {TX(4149)}; call(dim12_40819, undefined, t81395, uint32_t(1)); })}; invoke(t81393, NM(126), SITE(51692), t81394, uint32_t(5)); }); });
for (Walk t81396(listed({Value((-0.1)), Value(0.14)})); t81396.next();) { Value q2_40917 = t81396.now();
{
(void)({ const Value t81397 = p2_40909; ({ const Value t81398[] = {add(a2_40916, q2_40917), Value(4.1), Value(0.07), (less(d_40818, Value(0.5), 0) ? TX(4150) : ({ const Value t81399[] = {TX(4151)}; call(dim12_40819, undefined, t81399, uint32_t(1)); })), Value(0.0)}; invoke(t81397, NM(112), SITE(51693), t81398, uint32_t(5)); }); });
if (less(d_40818, Value(0.5), 0)) {
(void)({ const Value t81400 = p2_40909; ({ const Value t81401[] = {add(a2_40916, q2_40917), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t81400, NM(314), SITE(51694), t81401, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t81402 = p2_40909; ({ const Value t81403[] = {Value(0.0), Value(0.0), Value(L3_40822), Value(0.86), ({ const Value t81404[] = {TX(4152)}; call(dim12_40819, undefined, t81404, uint32_t(1)); })}; invoke(t81402, NM(126), SITE(51695), t81403, uint32_t(5)); }); });
{ double a2_40918 = 0.0;
for (; (a2_40918 < L3_40822); (void)(a2_40918 = (a2_40918 + 1.2))) {
(void)({ const Value t81406 = p2_40909; ({ const Value t81407[] = {listed({listed({Value(a2_40918), Value(0.0)}), listed({Value(a2_40918), Value(0.86)})}), TX(4153), Value(0.012)}; invoke(t81406, NM(183), SITE(51696), t81407, uint32_t(3)); }); });
} }
(void)({ const Value t81408 = p2_40909; ({ const Value t81409[] = {Value(0.0), Value(0.8), Value(L3_40822), Value(0.07), ({ const Value t81410[] = {TX(4068)}; call(dim12_40819, undefined, t81410, uint32_t(1)); }), Value(0.0)}; invoke(t81408, NM(126), SITE(51697), t81409, uint32_t(6)); }); });
(void)({ const Value t81411 = p2_40909; ({ const Value t81412[] = {TX(4154), Value((L3_40822 * 0.3)), Value(0.36), Value(0.22), ({ const Value t81413[] = {TX(4155)}; call(dim12_40819, undefined, t81413, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t81411, NM(122), SITE(51698), t81412, uint32_t(7)); }); });
return undefined;
}
// function 159051
Value w5475(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1]; const Value s2_40808 = c.fn->held_()[2];  Value p2_40928 = c[0]; 
(void)({ const Value t81478 = p2_40928; ({ const Value t81479[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t81478, NM(315), SITE(51723), t81479, uint32_t(3)); }); });
(void)({ const Value t81480 = p2_40928; ({ const Value t81481[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t81482[] = {TX(4168)}; call(dim12_40819, undefined, t81482, uint32_t(1)); })}; invoke(t81480, NM(221), SITE(51724), t81481, uint32_t(2)); }); });
(void)({ const Value t81483 = p2_40928; ({ const Value t81484[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t81485[] = {TX(4169)}; call(dim12_40819, undefined, t81485, uint32_t(1)); })}; invoke(t81483, NM(221), SITE(51725), t81484, uint32_t(2)); }); });
(void)({ const Value t81486 = p2_40928; ({ const Value t81487[] = {Value(0.1), Value(0.08), Value(0.08), TX(1710)}; invoke(t81486, NM(112), SITE(51726), t81487, uint32_t(4)); }); });
(void)({ const Value t81488 = p2_40928; ({ const Value t81489[] = {get(D9_40817, NM(1186), SITE(51727)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t81490[] = {TX(4158)}; call(dim12_40819, undefined, t81490, uint32_t(1)); })}; invoke(t81488, NM(122), SITE(51728), t81489, uint32_t(5)); }); });
(void)({ const Value t81491 = p2_40928; ({ const Value t81492[] = {(truthy(get(s2_40808, NM(2219), SITE(51729))) ? TX(4170) : TX(4171)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t81493[] = {TX(4158)}; call(dim12_40819, undefined, t81493, uint32_t(1)); })}; invoke(t81491, NM(122), SITE(51730), t81492, uint32_t(5)); }); });
return undefined;
}
// function 160813
Value w5573(const Call& c) { (void)c;     Value p2_41211 = c[0]; 
(void)({ const Value t82384 = p2_41211; ({ const Value t82385[] = {TX(4369), TX(4360)}; invoke(t82384, NM(217), SITE(52210), t82385, uint32_t(2)); }); });
(void)({ const Value t82386 = p2_41211; ({ const Value t82387[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4361), Value(0.02)}; invoke(t82386, NM(183), SITE(52211), t82387, uint32_t(3)); }); });
return undefined;
}
// found 160932
Value f5607(Value c2_41280, Value d_41281) { Globals& G = *now_; 
const Value t82635 = c2_41280; needObject(t82635); Value P14_41282 = get(t82635, NM(633), SITE(52340)); Value G16_41283 = get(t82635, NM(425), SITE(52341)); Value w_41284 = ({ const Value t82636[] = {G16_41283}; call(G.screen4_5106, undefined, t82636, uint32_t(1)); }); Value y_41285 = ({ const Value t82637[] = {TX(2880), add(get(get(get(P14_41282, NM(53), SITE(52342)), NM(2235), SITE(52343)), NM(7), SITE(52344)), Value(0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t82637, uint32_t(3)); }); bool v_41286 = equal(get(d_41281, NM(135), SITE(52345)), TX(4380)); Value X_41287 = (equal(get(d_41281, NM(135), SITE(52349)), TX(2585)) ? add(get(G16_41283, NM(532), SITE(52346)), Value(0.75)) : Value(({ Value t82638 = add(element(w_41284, 0.0), Value(0.62)); Jmax(num(t82638), num(add(get(get(G16_41283, NM(359), SITE(52347)), NM(7), SITE(52348)), Value(0.1)))); })));
(void)({ const Value t82643 = ({ const Value t82641 = ({ const Value t82639 = y_41285; ({ const Value t82640[] = {TX(674), Value(1.5), made(SHAPE(104), {TX(623)})}; invoke(t82639, NM(922), SITE(52350), t82640, uint32_t(3)); }); }); ({ const Value t82642[] = {X_41287, Value(1.0), made(SHAPE(104), {TX(623)})}; invoke(t82641, NM(918), SITE(52351), t82642, uint32_t(3)); }); }); ({ const Value t82644[] = {Value((-1.0))}; invoke(t82643, NM(644), SITE(52352), t82644, uint32_t(1)); }); });
Value t0_41288 = get(y_41285, NM(122), SITE(52353));
(void)({ const Value t82649 = ({ const Value t82647 = ({ const Value t82645 = y_41285; ({ const Value t82646[] = {TX(4082), Value(0.9)}; invoke(t82645, NM(922), SITE(52354), t82646, uint32_t(2)); }); }); ({ const Value t82648[] = {TX(925), Value(40.0)}; invoke(t82647, NM(922), SITE(52355), t82648, uint32_t(2)); }); }); invoke(t82649, NM(75), SITE(52356), nullptr, uint32_t(0)); });
Value c1_41289 = add(t0_41288, Value(2.0)); Value c22_41290 = add(c1_41289, Value(3.4)); Value c3_41291 = add(c22_41290, Value(2.8)); Value len2_41292 = add(c3_41291, Value(3.0)); Value l_41293 = ({ Value t82650 = made(SHAPE(892), {listed({TX(4381), TX(4382), TX(2), TX(4383)}), listed({TX(4384), TX(4385), TX(4386), TX(4387)}), listed({TX(4388), TX(4389), TX(4390), TX(4383)}), listed({TX(4391), TX(4392), TX(4393), TX(4383)})}); element(t82650, get(d_41281, NM(135), SITE(52357))); }); double hx7_41294 = (num(X_41287) - 0.39); double hy2_41295 = 1.24;
return made(SHAPE(885), {len2_41292, listed({c1_41289, c22_41290, c3_41291}), Value(function(w5608, "view", 1, {c1_41289, c3_41291, P14_41282, c22_41290, Value(hx7_41294), Value(hy2_41295), d_41281, G16_41283}, 2)), Value(array()), ({ Arr* t82651 = array(2); t82651->push(listed({add(t0_41288, Value(0.8)), TX(693)})); spread(t82651, (v_41286 ? Value(array()) : listed({listed({add(c3_41291, Value(0.04)), TX(986)})}))); Value{t82651}; }), Value(function(w5609, "at", 1, {y_41285, t0_41288, w_41284, c3_41291, Value(v_41286), d_41281, G16_41283, Value(hx7_41294), Value(hy2_41295), l_41293, c22_41290}, 0))});
}
// loses 161140
Value f5660(Value c2_41464, Value d_41465) { 
const Value t82877 = c2_41464; needObject(t82877); Value P14_41466 = get(t82877, NM(633), SITE(52520)); Value G16_41467 = get(t82877, NM(425), SITE(52521)); double t0_41469 = 2.6; double x02_41470 = (num(({ double t82878 = f5661(Value(t0_41469)); add(Value(t82878), get(G16_41467, NM(534), SITE(52522))); })) - 0.3); double len2_41472 = 12.0; Value end_41473 = f5662(Value(99.0), x02_41470, G16_41467, t0_41469);
return made(SHAPE(916), {Value(len2_41472), listed({Value(0.6)}), Value((len2_41472 - 0.2)), Value(function(w5663, "view", 1, {P14_41466, end_41473, G16_41467}, 2)), listed({listed({Value(8.4), TX(4339), TX(4411)})}), listed({listed({Value(t0_41469), TX(1406), Value(5.0), Value(0.3)}), listed({Value((t0_41469 + 0.28)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((t0_41469 + 0.29)), TX(3937), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1127)})}), Value(function(w5664, "at", 1, {G16_41467, P14_41466, Value(t0_41469), d_41465, Value(x02_41470)}, 0))});
}
Value w5660(const Call& c) { (void)c;  return Value(f5660(c[0], c[1])); }
// function 161279
Value w5715(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41619 = c[0]; 
return ({ const Value t83146[] = {p2_41619, Value(0.28)}; call(G.cheese_5093, undefined, t83146, uint32_t(2)); });
}
// num 76
Value w6125(const Call& c) { (void)c; Value self = c.self;    Value kind3_43199 = c[0]; Value v_43200 = c[1]; Value t87410 = c[2]; if (t87410.undef()) t87410 = Value(0.0); Value d_43201 = t87410; 
return ({ const Value t87417 = ({ const Value t87413 = ({ const Value t87411 = self; ({ const Value t87412[] = {kind3_43199, v_43200}; invoke(t87411, NM(302), SITE(56518), t87412, uint32_t(2)); }); }); ({ const Value t87414[] = {({ const Value t87415 = self; ({ const Value t87416[] = {kind3_43199, d_43201}; invoke(t87415, NM(2437), SITE(56519), t87416, uint32_t(2)); }); })}; invoke(t87413, NM(174), SITE(56520), t87414, uint32_t(1)); }); }); ({ const Value t87418[] = {regex(TX(5031), ""), TX(2)}; invoke(t87417, NM(1537), SITE(56521), t87418, uint32_t(2)); }); });
}
// roomy 648
Value w6184(const Call& c) { (void)c;      
return ({ const Value t87976 = get(get(global(NM(5), SITE(57082)), NM(6), SITE(57083)), NM(18), SITE(57084)); ({ const Value t87977[] = {TX(4820)}; invoke(t87976, NM(2345), SITE(57085), t87977, uint32_t(1)); }); });
}
// back 1215
Value w6276(const Call& c) { (void)c;   const Value LEAN4_43714 = c.fn->held_()[0];  Value p_43836 = c[0]; Value S37_43837 = c[1]; Value D9_43838 = c[2]; 
(void)({ const Value t88779 = p_43836; ({ const Value t88780[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5182), TX(5183), Value(1.4)}; invoke(t88779, NM(278), SITE(57764), t88780, uint32_t(5)); }); });
(void)({ const Value t88781 = p_43836; ({ const Value t88782[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5158)}; invoke(t88781, NM(231), SITE(57765), t88782, uint32_t(4)); }); });
(void)({ const Value t88783 = p_43836; ({ const Value t88784[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1636)}; invoke(t88783, NM(47), SITE(57766), t88784, uint32_t(5)); }); });
(void)({ const Value t88785 = p_43836; ({ const Value t88786[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5184), TX(5185)}; invoke(t88785, NM(683), SITE(57767), t88786, uint32_t(5)); }); });
(void)({ const Value t88787 = p_43836; ({ const Value t88788[] = {S37_43837, get(S37_43837, NM(1097), SITE(57768)), get(S37_43837, NM(288), SITE(57769)), Value(87.0), Value(8.0), TX(5186)}; invoke(t88787, NM(901), SITE(57770), t88788, uint32_t(6)); }); });
(void)({ const Value t88789 = p_43836; ({ const Value t88790[] = {S37_43837, Value(91.0), made(SHAPE(1114), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5187), TX(5187), TX(269)})})}; invoke(t88789, NM(2509), SITE(57771), t88790, uint32_t(3)); }); });
(void)({ const Value t88791 = p_43836; ({ const Value t88792[] = {S37_43837, Value(65.0), Value(14.5), TX(5187), made(SHAPE(1112), {LEAN4_43714, TX(5188)})}; invoke(t88791, NM(2510), SITE(57772), t88792, uint32_t(5)); }); });
(void)({ const Value t88793 = p_43836; ({ const Value t88794[] = {add(add(TX(5175), get(S37_43837, NM(2511), SITE(57773))), TX(2674)), Value((-56.0)), Value(32.0), Value(8.0), TX(5189), made(SHAPE(1062), {Value(1.0)})}; invoke(t88793, NM(596), SITE(57774), t88794, uint32_t(6)); }); });
(void)({ const Value t88795 = p_43836; ({ const Value t88796[] = {TX(5190), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5191), made(SHAPE(1062), {Value(1.0)})}; invoke(t88795, NM(596), SITE(57775), t88796, uint32_t(6)); }); });
(void)({ const Value t88797 = p_43836; ({ const Value t88798[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5192), TX(5193)}; invoke(t88797, NM(269), SITE(57776), t88798, uint32_t(7)); }); });
(void)({ const Value t88799 = p_43836; ({ const Value t88800[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4509), TX(5194), Value(1.2)}; invoke(t88799, NM(82), SITE(57777), t88800, uint32_t(8)); }); });
(void)({ const Value t88801 = p_43836; ({ const Value t88802[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5195), TX(5196)}; invoke(t88801, NM(82), SITE(57778), t88802, uint32_t(7)); }); });
{ double i_43839 = 0.0;
for (; (i_43839 < 5.0); (i_43839 = (i_43839 + 1.0))) {
(void)({ const Value t88804 = p_43836; ({ const Value t88805[] = {Value((58.0 + (i_43839 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5197)}; invoke(t88804, NM(82), SITE(57779), t88805, uint32_t(6)); }); });
} }
return undefined;
}
// back 1756
Value w6312(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_43713 = c.fn->held_()[0]; const Value TAU87_43708 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44074 = c[0]; Value S37_44075 = c[1]; Value D9_44076 = c[2]; 
Value x_44077 = get(p_44074, NM(7), SITE(58231)); Value W8_44078 = TX(5412);
(void)({ const Value t89596 = p_44074; ({ const Value t89597[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5413), TX(218), Value(1.4)}; invoke(t89596, NM(82), SITE(58232), t89597, uint32_t(8)); }); });
(void)({ const Value t89598 = p_44074; ({ const Value t89599[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t89600 = p_44074; ({ const Value t89601[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5414), TX(5415), TX(5416)}; invoke(t89600, NM(1062), SITE(58233), t89601, uint32_t(7)); }); }), TX(5417), Value(1.6)}; invoke(t89598, NM(82), SITE(58234), t89599, uint32_t(8)); }); });
(void)({ const Value t89602 = x_44077; invoke(t89602, NM(31), SITE(58235), nullptr, uint32_t(0)); });
(void)({ const Value t89603 = x_44077; invoke(t89603, NM(290), SITE(58236), nullptr, uint32_t(0)); });
if (!truthy(get(p_44074, NM(204), SITE(58237)))) {
{ double i_44079 = 0.0;
for (; (i_44079 < 88.0); (i_44079 = (i_44079 + 1.0))) {
{
double y_44080 = ((-86.0) + (i_44079 * 2.0));
(void)({ const Value t89605 = x_44077; invoke(t89605, NM(159), SITE(58238), nullptr, uint32_t(0)); });
(void)({ const Value t89606 = x_44077; ({ const Value t89607[] = {Value((-180.0)), Value(y_44080)}; invoke(t89606, NM(166), SITE(58239), t89607, uint32_t(2)); }); });
(void)({ const Value t89608 = x_44077; ({ const Value t89609[] = {Value((-70.0)), Value((y_44080 + (std::sin((i_44079 * 1.7)) * 3.0))), Value(50.0), Value((y_44080 - (std::cos((i_44079 * 2.3)) * 3.0))), Value(180.0), Value((y_44080 + (std::sin(i_44079) * 1.5)))}; invoke(t89608, NM(213), SITE(58240), t89609, uint32_t(6)); }); });
(void)({ const double t89610 = 0.8; set(x_44077, NM(162), Value(t89610), SITE(58241)); t89610; });
(void)({ const Value t89611 = (truthy(Jmod(i_44079, 3.0)) ? TX(5418) : TX(5419)); set(x_44077, NM(158), t89611, SITE(58242)); t89611; });
(void)({ const Value t89612 = x_44077; invoke(t89612, NM(163), SITE(58243), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t89613 = x_44077; invoke(t89613, NM(38), SITE(58244), nullptr, uint32_t(0)); });
for (Walk t89614(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t89614.next();) { const Value t89615 = listOf(t89614.now()); Value m3_44081 = element(t89615, 0.0); Value r_44082 = element(t89615, 1.0);
{
double y_44083 = (less(m3_44081, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t89616 = p_44074; ({ const Value t89617[] = {m3_44081, Value(y_44083), r_44082, TX(5168)}; invoke(t89616, NM(231), SITE(58245), t89617, uint32_t(4)); }); });
(void)({ const Value t89618 = p_44074; ({ const Value t89619[] = {m3_44081, Value(y_44083), Value((num(r_44082) - 1.4)), Value(2.6), ({ const Value t89620 = p_44074; ({ const Value t89621[] = {m3_44081, Value(y_44083), r_44082}; invoke(t89620, NM(1047), SITE(58246), t89621, uint32_t(3)); }); })}; invoke(t89618, NM(47), SITE(58247), t89619, uint32_t(5)); }); });
(void)({ const Value t89622 = p_44074; ({ const Value t89623[] = {m3_44081, Value(y_44083), Value((num(r_44082) - 4.0)), TX(5420), TX(5168)}; invoke(t89622, NM(683), SITE(58248), t89623, uint32_t(5)); }); });
}
}
(void)({ const Value t89624 = p_44074; ({ const Value t89625[] = {S37_44075, Value(64.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W8_44078, W8_44078, TX(5170)}), TX(5171)})}; invoke(t89624, NM(2509), SITE(58249), t89625, uint32_t(3)); }); });
(void)({ const Value t89626 = p_44074; ({ const Value t89627[] = {S37_44075, get(S37_44075, NM(1097), SITE(58250)), get(S37_44075, NM(288), SITE(58251)), Value(64.6), Value(2.4), TX(5171)}; invoke(t89626, NM(901), SITE(58252), t89627, uint32_t(6)); }); });
(void)({ const Value t89628 = p_44074; ({ const Value t89629[] = {S37_44075, Value(46.6), Value(10.6), W8_44078, made(SHAPE(1112), {TALL9_43713, TX(5172)})}; invoke(t89628, NM(2510), SITE(58253), t89629, uint32_t(5)); }); });
(void)({ const Value t89630 = p_44074; ({ const Value t89631[] = {add(TX(5421), get(S37_44075, NM(2511), SITE(58254))), Value((-110.0)), Value(57.0), Value(7.0), TX(5174), made(SHAPE(1115), {Value(52.0)})}; invoke(t89630, NM(596), SITE(58255), t89631, uint32_t(6)); }); });
(void)({ const Value t89632 = p_44074; ({ const Value t89633[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5413)}; invoke(t89632, NM(231), SITE(58256), t89633, uint32_t(4)); }); });
(void)({ const Value t89634 = p_44074; ({ const Value t89635[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W8_44078}; invoke(t89634, NM(47), SITE(58257), t89635, uint32_t(5)); }); });
{ double i_44084 = 0.0;
for (; (i_44084 < 60.0); (i_44084 = (i_44084 + 1.0))) {
{
double a2_44085 = ((i_44084 * num(TAU87_43708)) / 60.0); double c2_44086 = std::cos(a2_44085); double s2_44087 = std::sin(a2_44085); bool h4_44088 = (Jmod(i_44084, 5.0) == 0.0);
(void)({ const Value t89637 = p_44074; ({ const Value t89638[] = {W8_44078, Value((h4_44088 ? 1.6 : 0.8)), Value(((-110.0) + (c2_44086 * 32.0))), Value((2.0 + (s2_44087 * 32.0))), Value(((-110.0) + (c2_44086 * (h4_44088 ? 26.5 : 29.0)))), Value((2.0 + (s2_44087 * (h4_44088 ? 26.5 : 29.0))))}; invoke(t89637, NM(48), SITE(58258), t89638, uint32_t(6)); }); });
}
} }
(void)f6269(p_44074, 26.0, 2.0, 60.0, f6258(D9_44076, TOP13_43720, bodyOf3_43710), undefined, figured_43728, LEAN0_43718, U2_43709);
(void)({ const Value t89639 = p_44074; ({ const Value t89640[] = {get(U2_43709, NM(115), SITE(58259)), Value(26.0), Value((-16.0)), Value(7.4), TX(5174)}; invoke(t89639, NM(596), SITE(58260), t89640, uint32_t(5)); }); });
for (Walk t89641(get(self, NM(1154), SITE(58261))); t89641.next();) { const Value t89642 = listOf(t89641.now()); Value X_44089 = element(t89642, 0.0); Value y_44090 = element(t89642, 1.0); Value n3_44091 = element(t89642, 2.0);
{
(void)({ const Value t89643 = p_44074; ({ const Value t89644[] = {X_44089, y_44090, Value(21.5), TX(5168)}; invoke(t89643, NM(231), SITE(58262), t89644, uint32_t(4)); }); });
(void)({ const Value t89645 = p_44074; ({ const Value t89646[] = {X_44089, y_44090, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44091, TX(5422), Value(1.6), W8_44078, Value(7.2), Value(0.5), (equal(n3_44091, TX(5132)) ? TX(5171) : null)})}; invoke(t89645, NM(1133), SITE(58263), t89646, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2135
Value w6344(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value p_44301 = c.fn->held_()[2]; const Value N8_44306 = c.fn->held_()[3]; const Value l_44307 = c.fn->held_()[4]; const Value q2_44309 = c.fn->held_()[5]; const Value m3_44308 = c.fn->held_()[6];  const Value t90166 = listOf(c[0]); Value f3_44316 = element(t90166, 0.0); Value s2_44317 = element(t90166, 1.0); 
Value w_44318 = ({ const Value t90167[] = {add(s2_44317, Value((76.0 * num(({ const Value t90168[] = {f3_44316, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90168, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90167, uint32_t(1)); });
(void)({ const Value t90169 = p_44301; ({ const Value t90170[] = {N8_44306, Value(2.4), add(l_44307, Value(((std::cos(num(w_44318)) * num(q2_44309)) * 0.7))), add(m3_44308, Value(((std::sin(num(w_44318)) * num(q2_44309)) * 0.7))), add(l_44307, Value((std::cos(num(w_44318)) * (num(q2_44309) - 3.0)))), add(m3_44308, Value((std::sin(num(w_44318)) * (num(q2_44309) - 3.0))))}; invoke(t90169, NM(48), SITE(58579), t90170, uint32_t(6)); }); });
return undefined;
}
// max 2537
Value w6375(const Call& c) { (void)c;      
return Value(9000.0);
}
// win 4152
Value w6480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45267 = restArgs(c, 0); 
if (!truthy(get(self, NM(2103), SITE(59798)))) {
(void)({ const Value t92227 = self; ({ Arr* t92228 = array(1); spread(t92228, q2_45267); const Value t92228r = invoke(t92227, NM(82), SITE(59799), t92228->a, uint32_t(t92228->n)); keep(t92228); t92228r; }); });
}
return undefined;
}
// live 4767
Value w6564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45656 = c[0]; Value S37_45657 = c[1]; Value D9_45658 = c[2]; Value v_45659 = c[3]; 
{ double i_45660 = 0.0;
for (; (i_45660 < 9.0); (i_45660 = (i_45660 + 1.0))) {
{
Value c2_45661 = ((i_45660 < 3.0) ? TX(5875) : ((i_45660 < 6.0) ? TX(5876) : TX(5877))); Value on13_45662 = ({ const bool t93134 = ({ Value t93133 = get(v_45659, NM(161), SITE(60390)); less(t93133, Value(((i_45660 + 0.5) / 9.0)), 1); }); t93134 ? Value(t93134) : get(v_45659, NM(242), SITE(60391)); });
(void)({ const Value t93135 = p_45656; ({ const Value t93136[] = {Value(((-72.0) + (i_45660 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_45662) ? c2_45661 : TX(5878))}; invoke(t93135, NM(231), SITE(60392), t93136, uint32_t(4)); }); });
if (truthy(on13_45662)) {
(void)({ const Value t93137 = p_45656; ({ const Value t93138[] = {Value(((-73.4) + (i_45660 * 18.0))), Value((-83.6)), Value(2.0), TX(324)}; invoke(t93137, NM(231), SITE(60393), t93138, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93139 = TX(5879); set(get(p_45656, NM(7), SITE(60394)), NM(25), t93139, SITE(60395)); t93139; });
{ double i_45663 = 0.0;
for (; (i_45663 < 44.0); (i_45663 = (i_45663 + 1.0))) {
if (truthy(({ const Value t93141 = v_45659; ({ const Value t93142[] = {Value(({ double t93143 = ((i_45663 + 0.5) / 44.0); (t93143 * num(get(S37_45657, NM(288), SITE(60396)))); }))}; invoke(t93141, NM(204), SITE(60397), t93142, uint32_t(1)); }); }))) {
(void)({ const Value t93144 = get(p_45656, NM(7), SITE(60398)); ({ const Value t93145[] = {({ const Value t93146 = self; ({ const Value t93147[] = {Value((i_45663 / 44.0))}; invoke(t93146, NM(83), SITE(60399), t93147, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t93144, NM(44), SITE(60400), t93145, uint32_t(4)); }); });
}
} }
if (({ Value t93148 = get(p_45656, NM(135), SITE(60401)); less(t93148, Value(G.SMALL_146), 0); })) {
{
(void)({ const Value t93149 = p_45656; ({ const Value t93150[] = {get(v_45659, NM(35), SITE(60402)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t93151 = v_45659; ({ const Value t93152[] = {TX(5879), TX(5880)}; invoke(t93151, NM(239), SITE(60403), t93152, uint32_t(2)); }); }), TX(5608), made(SHAPE(1115), {Value(44.0)})}; invoke(t93149, NM(2516), SITE(60404), t93150, uint32_t(7)); }); });
(void)({ const Value t93153 = p_45656; ({ const Value t93154[] = {get(v_45659, NM(899), SITE(60405)), Value((-36.0)), Value(3.0), Value(36.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t93153, NM(2516), SITE(60406), t93154, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t93155 = p_45656; ({ const Value t93156[] = {get(v_45659, NM(35), SITE(60407)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t93157 = v_45659; ({ const Value t93158[] = {TX(5879), TX(5880)}; invoke(t93157, NM(239), SITE(60408), t93158, uint32_t(2)); }); }), TX(5608), made(SHAPE(1115), {Value(44.0)})}; invoke(t93155, NM(2516), SITE(60409), t93156, uint32_t(7)); }); });
(void)({ const Value t93159 = p_45656; ({ const Value t93160[] = {get(v_45659, NM(899), SITE(60410)), Value((-54.0)), Value(6.0), Value(30.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(3.0), Value(54.0)})}; invoke(t93159, NM(2516), SITE(60411), t93160, uint32_t(7)); }); });
(void)({ const Value t93161 = p_45656; ({ const Value t93162[] = {get(v_45659, NM(2539), SITE(60412)), Value(54.0), Value(7.0), Value(21.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(5.0), Value(54.0)})}; invoke(t93161, NM(2516), SITE(60413), t93162, uint32_t(7)); }); });
return undefined;
}
// live 5021
Value w6577(const Call& c) { Globals& G = *now_; (void)c;     Value p_45752 = c[0]; Value S37_45753 = c[1]; Value D9_45754 = c[2]; Value v_45755 = c[3]; 
Value t_45756 = get(v_45755, NM(122), SITE(60627));
(void)({ const Value t93522 = p_45752; ({ const Value t93523[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93524[] = {t_45756, D9_45754}; call(G.press_120, undefined, t93524, uint32_t(2)); }), TX(5623)}; invoke(t93522, NM(2514), SITE(60628), t93523, uint32_t(7)); }); });
(void)({ const Value t93525 = p_45752; ({ const Value t93526[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93527[] = {t_45756}; call(G.oilP_116, undefined, t93527, uint32_t(1)); }), TX(5623)}; invoke(t93525, NM(2514), SITE(60629), t93526, uint32_t(7)); }); });
(void)({ const Value t93528 = p_45752; ({ const Value t93529[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93530[] = {t_45756}; call(G.water_118, undefined, t93530, uint32_t(1)); }), TX(5623)}; invoke(t93528, NM(2514), SITE(60630), t93529, uint32_t(7)); }); });
(void)({ const Value t93531 = p_45752; ({ const Value t93532[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93533[] = {t_45756, D9_45754}; call(G.fuel_119, undefined, t93533, uint32_t(2)); }), TX(5623)}; invoke(t93531, NM(2514), SITE(60631), t93532, uint32_t(7)); }); });
(void)({ const Value t93534 = p_45752; ({ const Value t93535[] = {get(v_45755, NM(35), SITE(60632)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t93536 = v_45755; ({ const Value t93537[] = {TX(5961), TX(5967)}; invoke(t93536, NM(239), SITE(60633), t93537, uint32_t(2)); }); }), ({ Obj* t93538 = object(2); copyInto(t93538, G.SANS_128); t93538->put(NM(2461), Value(19.0)); Value{t93538}; })}; invoke(t93534, NM(2508), SITE(60634), t93535, uint32_t(6)); }); });
(void)({ const Value t93539 = p_45752; ({ const Value t93540[] = {get(v_45755, NM(899), SITE(60635)), Value(61.0), Value(57.0), Value(13.0), TX(5961), ({ Obj* t93541 = object(2); copyInto(t93541, G.SANS_128); t93541->put(NM(2461), Value(32.0)); Value{t93541}; })}; invoke(t93539, NM(2508), SITE(60636), t93540, uint32_t(6)); }); });
(void)({ const Value t93542 = p_45752; ({ const Value t93543[] = {get(v_45755, NM(2517), SITE(60637)), Value(61.0), Value(69.6), Value(6.4), TX(5964), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93542, NM(37), SITE(60638), t93543, uint32_t(6)); }); });
(void)({ const Value t93544 = p_45752; ({ const Value t93545[] = {Value(50.0), Value(3.0), ({ const Value t93546 = p_45752; ({ const Value t93547[] = {S37_45753, get(v_45755, NM(0), SITE(60639))}; invoke(t93546, NM(1385), SITE(60640), t93547, uint32_t(2)); }); }), TX(5178), Value(79.0), Value(5.0), TX(5623), Value(0.0), made(SHAPE(1166), {TX(5961)})}; invoke(t93544, NM(552), SITE(60641), t93545, uint32_t(9)); }); });
Value x_45757 = get(p_45752, NM(7), SITE(60642));
(void)({ const Value t93548 = p_45752; ({ const Value t93549[] = {Value(50.0), Value(3.0), Value(17.0), TX(5968)}; invoke(t93548, NM(231), SITE(60643), t93549, uint32_t(4)); }); });
(void)({ const Value t93550 = p_45752; ({ const Value t93551[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5959)}; invoke(t93550, NM(47), SITE(60644), t93551, uint32_t(5)); }); });
(void)({ const Value t93552 = x_45757; invoke(t93552, NM(31), SITE(60645), nullptr, uint32_t(0)); });
(void)({ const Value t93553 = x_45757; ({ const Value t93554[] = {Value(50.0), Value(3.0)}; invoke(t93553, NM(180), SITE(60646), t93554, uint32_t(2)); }); });
(void)({ const Value t93555 = x_45757; ({ const Value t93556[] = {get(D9_45754, NM(363), SITE(60647))}; invoke(t93555, NM(556), SITE(60648), t93556, uint32_t(1)); }); });
(void)({ const Value t93557 = TX(5969); set(x_45757, NM(25), t93557, SITE(60649)); t93557; });
(void)({ const Value t93558 = x_45757; invoke(t93558, NM(159), SITE(60650), nullptr, uint32_t(0)); });
{ double i_45758 = 0.0;
for (; (i_45758 < 3.0); (i_45758 = (i_45758 + 1.0))) {
{
double a2_45759 = (({ double t93560 = i_45758; (t93560 * G.TAU2_97); }) / 3.0); double b_45760 = (a2_45759 + (G.TAU2_97 / 3.0)); double m3_45761 = (a2_45759 + (G.TAU2_97 / 6.0));
if (!truthy(i_45758)) {
(void)({ const Value t93561 = x_45757; ({ const Value t93562[] = {Value((std::cos(a2_45759) * 15.0)), Value((std::sin(a2_45759) * 15.0))}; invoke(t93561, NM(166), SITE(60651), t93562, uint32_t(2)); }); });
}
(void)({ const Value t93563 = x_45757; ({ const Value t93564[] = {Value((std::cos(m3_45761) * 13.0)), Value((std::sin(m3_45761) * 13.0)), Value((std::cos(b_45760) * 15.0)), Value((std::sin(b_45760) * 15.0))}; invoke(t93563, NM(212), SITE(60652), t93564, uint32_t(4)); }); });
}
} }
(void)({ const Value t93565 = x_45757; invoke(t93565, NM(161), SITE(60653), nullptr, uint32_t(0)); });
(void)({ const Value t93566 = x_45757; invoke(t93566, NM(38), SITE(60654), nullptr, uint32_t(0)); });
(void)({ const Value t93567 = p_45752; ({ const Value t93568[] = {Value(50.0), Value(3.0), Value(5.4), TX(5968)}; invoke(t93567, NM(231), SITE(60655), t93568, uint32_t(4)); }); });
(void)({ const Value t93569 = p_45752; ({ const Value t93570[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5811)}; invoke(t93569, NM(47), SITE(60656), t93570, uint32_t(5)); }); });
return undefined;
}
// function 5948
Value w6659(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46158 = c.fn->held_()[0]; const Value S37_46159 = c.fn->held_()[1];  Value i_46164 = c[0]; Value f3_46165 = c[1]; 
(void)({ const Value t94903 = self; ({ const Value t94904[] = {p_46158, Value((-1.0)), f3_46165, (({ double t94905 = (num(f3_46165) * num(get(S37_46159, NM(288), SITE(61504)))); less(Value(t94905), get(S37_46159, NM(1097), SITE(61505)), 3); }) ? TX(6207) : TX(6208))}; invoke(t94903, NM(1602), SITE(61506), t94904, uint32_t(4)); }); });
return undefined;
}
// function 6370
Value w6709(const Call& c) { (void)c;   const Value S37_46367 = c.fn->held_()[0];  Value f3_46368 = c[0]; 
return (less(f3_46368, get(S37_46367, NM(1097), SITE(61920)), 3) ? TX(6308) : TX(6309));
}
// put6 6801
double f6747(Value i_46597, Value p2_46598, Value few_46592, bool on13_46587, Value all6_46586, Value x_46583, double y_46590) { 
if (truthy(({ const Value t96105 = few_46592; !truthy(t96105) ? t96105 : Value(!truthy(({ const bool t96104 = on13_46587; !t96104 ? Value(t96104) : ({ const Value t96103 = element(i_46597, 1.0); truthy(t96103) ? t96103 : all6_46586; }); }))); }))) {
return 0.0;
}
(void)({ const Value t96108 = (truthy(({ const bool t96107 = on13_46587; !t96107 ? Value(t96107) : ({ const Value t96106 = element(i_46597, 1.0); truthy(t96106) ? t96106 : all6_46586; }); })) ? element(i_46597, 2.0) : TX(6325)); set(x_46583, NM(25), t96108, SITE(62558)); t96108; });
(void)({ const Value t96109 = x_46583; ({ const Value t96110[] = {element(i_46597, 0.0), p2_46598, Value(y_46590)}; invoke(t96109, NM(29), SITE(62559), t96110, uint32_t(3)); }); });
return 1.0;
}
// on 7350
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value p_46850 = c[0]; Value v_46851 = c[1]; Value t_46852 = c[2]; Value c2_46853 = c[3]; 
Value I2_46854 = TX(6382); Value x_46855 = get(p_46850, NM(7), SITE(62892));
if (truthy(get(c2_46853, NM(533), SITE(62893)))) {
{
(void)({ const Value t96497 = x_46855; invoke(t96497, NM(159), SITE(62894), nullptr, uint32_t(0)); });
(void)({ const Value t96498 = x_46855; ({ const Value t96499[] = {Value((-7.7)), Value(3.6)}; invoke(t96498, NM(166), SITE(62895), t96499, uint32_t(2)); }); });
(void)({ const Value t96500 = x_46855; ({ const Value t96501[] = {Value((-7.7)), Value((-0.4))}; invoke(t96500, NM(165), SITE(62896), t96501, uint32_t(2)); }); });
(void)({ const Value t96502 = x_46855; ({ const Value t96503[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t96502, NM(212), SITE(62897), t96503, uint32_t(4)); }); });
(void)({ const Value t96504 = x_46855; ({ const Value t96505[] = {Value(5.1), Value((-3.2))}; invoke(t96504, NM(165), SITE(62898), t96505, uint32_t(2)); }); });
(void)({ const Value t96506 = x_46855; ({ const Value t96507[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t96506, NM(212), SITE(62899), t96507, uint32_t(4)); }); });
(void)({ const Value t96508 = x_46855; ({ const Value t96509[] = {Value(7.7), Value(3.6)}; invoke(t96508, NM(165), SITE(62900), t96509, uint32_t(2)); }); });
(void)({ const Value t96510 = x_46855; invoke(t96510, NM(164), SITE(62901), nullptr, uint32_t(0)); });
(void)({ const Value t96511 = get(c2_46853, NM(533), SITE(62902)); set(x_46855, NM(25), t96511, SITE(62903)); t96511; });
(void)({ const Value t96512 = x_46855; invoke(t96512, NM(161), SITE(62904), nullptr, uint32_t(0)); });
}
}
Value f3_46856 = ({ const Value t96513[] = {Value(((({ Value t96514 = get(v_46851, NM(0), SITE(62905)); (num(t96514) / num(get(v_46851, NM(1097), SITE(62906)))); }) - 0.72) / 0.26))}; call(G.clamp3_150, undefined, t96513, uint32_t(1)); });
{ double i_46857 = 0.0;
for (; (i_46857 < 9.0); (i_46857 = (i_46857 + 1.0))) {
{
double a2_46858 = (M_PI * (0.12 + (0.095 * i_46857)));
if (({ double t96516 = (num(f3_46856) * 9.0); (t96516 > i_46857); })) {
(void)({ const Value t96517 = p_46850; ({ const Value t96518[] = {Value(((-std::cos(a2_46858)) * 9.0)), Value((1.6 - (std::sin(a2_46858) * 7.6))), Value(0.46), ((i_46857 < 4.0) ? TX(6385) : ((i_46857 < 7.0) ? TX(6386) : TX(5473)))}; invoke(t96517, NM(231), SITE(62907), t96518, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t96519[] = {p_46850, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t96520 = get(v_46851, NM(0), SITE(62908)); (num(t96520) / num(get(v_46851, NM(288), SITE(62909)))); })), I2_46854, TX(6387)}; call(G.bar_176, undefined, t96519, uint32_t(8)); });
(void)({ const Value t96521 = p_46850; ({ const Value t96522[] = {get(v_46851, NM(35), SITE(62910)), Value(0.0), Value(1.0), Value(2.9), I2_46854}; invoke(t96521, NM(2438), SITE(62911), t96522, uint32_t(5)); }); });
(void)({ const Value t96523 = p_46850; ({ const Value t96524[] = {({ const Value t96525 = G.U_21; ({ const Value t96526[] = {TX(4965), get(v_46851, NM(1472), SITE(62912))}; invoke(t96525, NM(2438), SITE(62913), t96526, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_46854}; invoke(t96523, NM(2438), SITE(62914), t96524, uint32_t(5)); }); });
(void)({ const Value t96527 = p_46850; ({ const Value t96528[] = {TX(5135), Value((-4.9)), Value(2.4), Value(0.8), I2_46854}; invoke(t96527, NM(2553), SITE(62915), t96528, uint32_t(5)); }); });
(void)({ const Value t96529 = p_46850; ({ const Value t96530[] = {({ const Value t96531 = G.U_21; ({ const Value t96532[] = {TX(4965), get(v_46851, NM(2323), SITE(62916))}; invoke(t96531, NM(2438), SITE(62917), t96532, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_46854}; invoke(t96529, NM(2438), SITE(62918), t96530, uint32_t(5)); }); });
(void)({ const Value t96533 = p_46850; ({ const Value t96534[] = {TX(3837), Value(4.9), Value(2.4), Value(0.8), I2_46854}; invoke(t96533, NM(2553), SITE(62919), t96534, uint32_t(5)); }); });
return undefined;
}
// small 7428
Value w6824(const Call& c) { Globals& G = *now_; (void)c;     Value i_46888 = c[0]; Value C5_46889 = c[1]; 
Value q2_46890 = ({ const Value t96588 = G.minor_188; ({ const Value t96589[] = {i_46888}; invoke(t96588, NM(176), SITE(62973), t96589, uint32_t(1)); }); });
if (!truthy(q2_46890)) {
{
Value D9_46891 = ({ const Value t96590[] = {i_46888, C5_46889}; call(G.chief_194, undefined, t96590, uint32_t(2)); });
(void)({ const Value t96591 = G.minor_188; ({ const Value t96592[] = {i_46888, (q2_46890 = ({ const Value t96596 = ({ const Value t96594 = ({ const Value t96593[] = {i_46888}; call(G.norm_183, undefined, t96593, uint32_t(1)); }); ({ const Value t96595[] = {Value(function(w6825, "", 2, {D9_46891}, 2))}; invoke(t96594, NM(52), SITE(62974), t96595, uint32_t(1)); }); }); ({ const Value t96597[] = {Value(function(w6826, "", 1, {}, 2))}; invoke(t96596, NM(16), SITE(62975), t96597, uint32_t(1)); }); }))}; invoke(t96591, NM(179), SITE(62976), t96592, uint32_t(2)); }); });
}
}
return q2_46890;
}
// function 8334
Value w6941(const Call& c) { (void)c;   const Value v_47388 = c.fn->held_()[0];  const Value t97968 = listOf(c[0]); Value w_47392 = element(t97968, 0.0); Value g_47393 = element(t97968, 1.0); Value i_47394 = c[1]; 
return listed({w_47392, element(v_47388, i_47394), g_47393});
}
// setTransform 11051
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48239 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99438 = get(G.P2_406, NM(1039), SITE(65450)); ({ const Value t99439[] = {self, l_48239}; invoke(t99438, NM(227), SITE(65451), t99439, uint32_t(2)); }); });
return undefined;
}
// partOf 11114
Value w7116(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48250 = c[0]; Value b_48251 = c[1]; Value d_48252 = c[2]; Value e_48253 = c[3]; Value f3_48254 = c[4]; 
if (!truthy(G.c_408)) {
return call(f3_48254, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_408, NM(312), SITE(65466)), Value(true))) {
{
Value o_48256 = G.c_408; Value was2_48257 = listed({get(o_48256, NM(2655), SITE(65467)), get(o_48256, NM(2656), SITE(65468)), get(o_48256, NM(2657), SITE(65469)), get(o_48256, NM(2658), SITE(65470))});
(void)({ const Value t99455 = a2_48250; set(o_48256, NM(2655), t99455, SITE(65471)); t99455; });
(void)({ const Value t99456 = b_48251; set(o_48256, NM(2656), t99456, SITE(65472)); t99456; });
(void)({ const Value t99457 = d_48252; set(o_48256, NM(2657), t99457, SITE(65473)); t99457; });
(void)({ const Value t99458 = e_48253; set(o_48256, NM(2658), t99458, SITE(65474)); t99458; });
(void)call(f3_48254, undefined, nullptr, uint32_t(0));
(void)({ const Value t99459 = was2_48257; const Value t99460 = listOf(t99459); ({ const Value t99461 = element(t99460, 0.0); set(o_48256, NM(2655), t99461, SITE(65475)); t99461; }); ({ const Value t99462 = element(t99460, 1.0); set(o_48256, NM(2656), t99462, SITE(65476)); t99462; }); ({ const Value t99463 = element(t99460, 2.0); set(o_48256, NM(2657), t99463, SITE(65477)); t99463; }); ({ const Value t99464 = element(t99460, 3.0); set(o_48256, NM(2658), t99464, SITE(65478)); t99464; }); t99459; });
return undefined;
}
}
Value was_48255 = listed({G.x0_409, G.y0_410, G.x1_411, G.y1_412});
(void)(G.x0_409 = a2_48250);
(void)(G.y0_410 = b_48251);
(void)(G.x1_411 = d_48252);
(void)(G.y1_412 = e_48253);
(void)call(f3_48254, undefined, nullptr, uint32_t(0));
(void)({ const Value t99465 = was_48255; const Value t99466 = listOf(t99465); G.x0_409 = element(t99466, 0.0); G.y0_410 = element(t99466, 1.0); G.x1_411 = element(t99466, 2.0); G.y1_412 = element(t99466, 3.0); t99465; });
return undefined;
}
// at 11367
Value w7138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48374 = c[0]; Value z_48375 = c[1]; 
if (((({ Value t99692 = get(self, NM(95), SITE(65697)); equal(t99692, ({ 0.0; undefined; })); }) || less(X_48374, get(self, NM(95), SITE(65698)), 0)) || less(X_48374, get(self, NM(96), SITE(65699)), 1))) {
(void)({ const Value t99693 = self; ({ const Value t99694[] = {X_48374, X_48374}; invoke(t99693, NM(74), SITE(65700), t99694, uint32_t(2)); }); });
}
for (Walk t99695(get(self, NM(183), SITE(65701))); t99695.next();) { Value b_48376 = t99695.now();
{
Value S37_48377 = ({ const Value t99696 = self; ({ const Value t99697[] = {b_48376, X_48374}; invoke(t99696, NM(347), SITE(65702), t99697, uint32_t(2)); }); });
if (truthy(({ const Value t99699 = ({ const Value t99698 = S37_48377; !truthy(t99698) ? t99698 : Value(less(z_48375, element(S37_48377, 0.0), 3)); }); !truthy(t99699) ? t99699 : Value(less(z_48375, element(S37_48377, 1.0), 2)); }))) {
return get(b_48376, NM(171), SITE(65703));
}
}
}
return null;
}
// function 15070
Value w7399(const Call& c) { (void)c;   const Value name_50067 = c.fn->held_()[0];  Value q2_50069 = c[0]; 
return ({ const Value t104469 = element(q2_50069, 0.0); ({ const Value t104470[] = {({ const Value t104471 = name_50067; truthy(t104471) ? t104471 : TX(2); })}; invoke(t104469, NM(210), SITE(69014), t104470, uint32_t(1)); }); });
}
// launch 15457
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value K_50250 = c[0]; Value i_50251 = c[1]; Value T4_50252 = c[2]; 
Value A3_50253 = ({ const Value t104914[] = {K_50250, i_50251, T4_50252, Value(6.0), Value(620.0)}; call(G.afloat_576, undefined, t104914, uint32_t(5)); });
if (!truthy(A3_50253)) {
return undefined;
}
Value P14_50254 = ({ Value t104915 = get(A3_50253, NM(830), SITE(69277)); f126(K_50250, t104915, made(SHAPE(183), {get(A3_50253, NM(114), SITE(69278))})); }); bool f3_50255 = less(({ const Value t104916 = T4_50252; ({ const Value t104917[] = {Value(5.0)}; invoke(t104916, NM(126), SITE(69279), t104917, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t104918[] = {K_50250, P14_50254, Value((-14.0)), Value(24.0)}; call(G.wake2_575, undefined, t104918, uint32_t(4)); });
if (f3_50255) {
{
(void)({ const Value t104919 = P14_50254; ({ const Value t104920[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t104919, NM(245), SITE(69280), t104920, uint32_t(2)); }); });
(void)({ const Value t104921 = P14_50254; ({ const Value t104922[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104921, NM(82), SITE(69281), t104922, uint32_t(5)); }); });
(void)({ const Value t104923 = P14_50254; ({ const Value t104924[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t104923, NM(82), SITE(69282), t104924, uint32_t(5)); }); });
(void)({ const Value t104925 = P14_50254; ({ const Value t104926[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_50251, NM(106), SITE(69283)), made(SHAPE(427), {Value(1.0)})}; invoke(t104925, NM(254), SITE(69284), t104926, uint32_t(10)); }); });
(void)({ const Value t104927 = P14_50254; ({ const Value t104928[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104927, NM(82), SITE(69285), t104928, uint32_t(5)); }); });
{ double e_50256 = 0.0;
for (; (e_50256 < 9.0); (e_50256 = (e_50256 + 1.0))) {
if (((less(({ const Value t104930 = T4_50252; ({ const Value t104931[] = {Value(6.0), Value(e_50256)}; invoke(t104930, NM(126), SITE(69286), t104931, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_50250, NM(120), SITE(69287)), NM(103), SITE(69288)), Value(0.1), 0)) && less(get(get(K_50250, NM(171), SITE(69289)), NM(352), SITE(69290)), Value((-4.0)), 1))) {
(void)({ const Value t104932 = P14_50254; ({ const Value t104933[] = {Value(((-11.0) + (e_50256 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t104934 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t104934, Jmod(e_50256, 3.0)); }), Value(false)}; invoke(t104932, NM(82), SITE(69291), t104933, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t104935 = P14_50254; ({ const Value t104936[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t104935, NM(245), SITE(69292), t104936, uint32_t(2)); }); });
(void)({ const Value t104937 = P14_50254; ({ const Value t104938[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t104937, NM(82), SITE(69293), t104938, uint32_t(5)); }); });
(void)({ const Value t104939 = P14_50254; ({ const Value t104940[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t104939, NM(245), SITE(69294), t104940, uint32_t(2)); }); });
(void)({ const Value t104941 = P14_50254; ({ const Value t104942[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_50251, NM(106), SITE(69295)), made(SHAPE(427), {Value(1.0)})}; invoke(t104941, NM(254), SITE(69296), t104942, uint32_t(10)); }); });
(void)({ const Value t104943 = P14_50254; ({ const Value t104944[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_50254, NM(239), SITE(69297)), Value(0.8)}; invoke(t104943, NM(246), SITE(69298), t104944, uint32_t(3)); }); });
}
}
(void)({ const Value t104945[] = {K_50250, P14_50254, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_405, undefined, t104945, uint32_t(5)); });
return undefined;
}
// share 16469
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50839 = c[0]; Value X_50840 = c[1]; Value z_50841 = c[2]; 
return ({ const Value t106829[] = {({ const Value t106830[] = {sd_50839, Value((1670.0 + (less(z_50841, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_50840) / 420.0))}; call(G.noise_227, undefined, t106830, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_225, undefined, t106829, uint32_t(3)); });
}
// snowless 17337
Value w7571(const Call& c) { (void)c;     Value e_51288 = c[0]; 
return Value(less(get(e_51288, NM(332), SITE(70979)), Value(0.3), 0));
}
// limb 20006
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51898 = c[0]; Value b_51899 = c[1]; Value p_51900 = c[2]; Value q2_51901 = c[3]; Value s2_51902 = c[4]; 
double dx_51903 = ({ Value t109198 = element(b_51899, 0.0); (num(t109198) - num(element(a2_51898, 0.0))); }); double dy_51904 = ({ Value t109199 = element(b_51899, 1.0); (num(t109199) - num(element(a2_51898, 1.0))); }); Value d_51905 = ({ const Value t109200[] = {({ const Value t109202 = ({ const Value t109201[] = {Value(dx_51903), Value(dy_51904)}; call(G.hypot_688, undefined, t109201, uint32_t(2)); }); truthy(t109202) ? t109202 : Value(0.000001); }), Value((num(add(p_51900, q2_51901)) * 0.999))}; call(G.min_686, undefined, t109200, uint32_t(2)); }); Value D9_51906 = ({ const Value t109204 = ({ const Value t109203[] = {Value(dx_51903), Value(dy_51904)}; call(G.hypot_688, undefined, t109203, uint32_t(2)); }); truthy(t109204) ? t109204 : Value(0.000001); }); double u_51907 = ({ double t109207 = ({ double t109206 = ({ double t109205 = (num(p_51900) * num(p_51900)); (t109205 - (num(q2_51901) * num(q2_51901))); }); (t109206 + (num(d_51905) * num(d_51905))); }); (t109207 / (2.0 * num(d_51905))); }); Value v_51908 = ({ const Value t109208[] = {({ const Value t109209[] = {Value(0.0), Value(((num(p_51900) * num(p_51900)) - (u_51907 * u_51907)))}; call(G.max_687, undefined, t109209, uint32_t(2)); })}; call(G.sqrt_689, undefined, t109208, uint32_t(1)); });
return listed({a2_51898, listed({Value(({ Value t109211 = ({ Value t109210 = element(a2_51898, 0.0); add(t109210, Value(((dx_51903 / num(D9_51906)) * u_51907))); }); (num(t109211) - (((dy_51904 / num(D9_51906)) * num(v_51908)) * num(s2_51902))); })), ({ Value t109213 = ({ Value t109212 = element(a2_51898, 1.0); add(t109212, Value(((dy_51904 / num(D9_51906)) * u_51907))); }); add(t109213, Value((((dx_51903 / num(D9_51906)) * num(v_51908)) * num(s2_51902)))); })}), listed({({ Value t109214 = element(a2_51898, 0.0); add(t109214, Value(((dx_51903 / num(D9_51906)) * num(d_51905)))); }), ({ Value t109215 = element(a2_51898, 1.0); add(t109215, Value(((dy_51904 / num(D9_51906)) * num(d_51905)))); })})});
}
// hashOf 20118
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51910 = c[0]; Value b_51911 = c[1]; 
return ({ const Value t109217[] = {Value(double(i32(num(a2_51910)) | i32(0.0))), Value(47.0), b_51911}; call(G.hash_226, undefined, t109217, uint32_t(3)); });
}
// badge 21462
Value w7795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52222 = c[0]; 
(void)({ const Value t110085 = global(NM(50), SITE(72711)); ({ const Value t110086[] = {o_52222, ({ const Value t110087[] = {get(get(self, NM(830), SITE(72712)), NM(830), SITE(72713))}; call(G.cop_774, undefined, t110087, uint32_t(1)); })}; invoke(t110085, NM(427), SITE(72714), t110086, uint32_t(2)); }); });
return undefined;
}
// at14 22453
Value w7898(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_52743 = c.fn->held_()[0]; const double hi_52744 = num(c.fn->held_()[1]); const Value o_52735 = c.fn->held_()[2]; const Value z0_52742 = c.fn->held_()[3]; const Value h4_52741 = c.fn->held_()[4]; const Value list5_52739 = c.fn->held_()[5]; const Value gap3_52745 = c.fn->held_()[6]; const Value E2_52740 = c.fn->held_()[7]; const Value me_52737 = c.fn->held_()[8]; Box* best2_52746 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_52748 = c[0]; Value k_52749 = c[1]; 
if ((less(z_52748, Value((num(lo_52743) - 0.000001)), 0) || less(z_52748, Value((hi_52744 + 0.000001)), 1))) {
return undefined;
}
Value slack_52750 = ({ const Value t111360 = self; ({ const Value t111361[] = {o_52735, z0_52742, z_52748, h4_52741, list5_52739, gap3_52745}; invoke(t111360, NM(210), SITE(74058), t111361, uint32_t(6)); }); });
if (truthy(({ const bool t111364 = equal(slack_52750, null); t111364 ? Value(t111364) : ({ const Value t111362 = self; ({ const Value t111363[] = {o_52735, z_52748, get(E2_52740, NM(553), SITE(74059))}; invoke(t111362, NM(2758), SITE(74060), t111363, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_52751 = (less(get(o_52735, NM(114), SITE(74063)), Value(0.0), 1) ? less(z_52748, get(E2_52740, NM(553), SITE(74061)), 1) : less(z_52748, get(E2_52740, NM(553), SITE(74062)), 0)); Value u_52752 = ({ Value t111375 = ({ Value t111372 = add(({ Value t111368 = ({ const Value t111365 = self; ({ const Value t111366[] = {o_52735, Value((num(z_52748) - num(z0_52742)))}; invoke(t111365, NM(2521), SITE(74064), t111366, uint32_t(2)); }); }); add(t111368, Value((wrong_52751 ? (0.9 + (6.0 * num(({ const Value t111367 = get(self, NM(760), SITE(74065)); truthy(t111367) ? t111367 : Value(0.0); })))) : 0.0))); }), k_52749); add(t111372, Value(((({ double t111371 = (num(z_52748) - (num(({ Value t111369 = get(me_52737, NM(95), SITE(74066)); add(t111369, get(me_52737, NM(96), SITE(74067))); })) / 2.0)); (t111371 * (num(z0_52742) - (num(({ Value t111370 = get(me_52737, NM(95), SITE(74068)); add(t111370, get(me_52737, NM(96), SITE(74069))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t111375, Value((0.4 * Jmax(0.0, (1.0 - ({ double t111374 = ({ double t111373 = (num(z_52748) - num(h4_52741)); (t111373 - num(get(me_52737, NM(96), SITE(74070)))); }); Jmax(t111374, ((num(get(me_52737, NM(95), SITE(74071))) - num(z_52748)) - num(h4_52741))); })))))); });
if ((!truthy(best2_52746->v) || less(u_52752, get(best2_52746->v, NM(853), SITE(74072)), 0))) {
(void)(best2_52746->v = made(SHAPE(1340), {z_52748, slack_52750, u_52752, Value(wrong_52751), Value(false), get(self, NM(457), SITE(74073))}));
}
return undefined;
}
// y 22610
Value w7921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52845 = c[0]; Value t111589 = c[1]; if (t111589.undef()) t111589 = get(get(self, NM(830), SITE(74257)), NM(467), SITE(74258)); Value q2_52846 = t111589; 
return Value(({ Value t111591 = ({ const Value t111590[] = {q2_52846, out10_52845}; call(G.oursAt_238, undefined, t111590, uint32_t(2)); }); (num(t111591) / G.LANE_229); }));
}
// home 23514
Value w7993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53278 = c[0]; Value lane3_53279 = c[1]; Value q2_53280 = c[2]; 
double edge5_53281 = (equal(get(o_53278, NM(135), SITE(75684)), TX(1969)) ? 0.4 : 0.0);
return (less(get(o_53278, NM(114), SITE(75688)), Value(0.0), 1) ? ({ const Value t112922 = lane3_53279; truthy(t112922) ? t112922 : Value((-edge5_53281)); }) : Value(((truthy(get(o_53278, NM(2737), SITE(75687))) ? (num(lane3_53279) - num(get(q2_53280, NM(235), SITE(75685)))) : Jmin((-1.0), (num(lane3_53279) - num(get(q2_53280, NM(235), SITE(75686)))))) - edge5_53281)));
}
// own2 28965
Value w8226(const Call& c) { (void)c;     Value o_54161 = c[0]; 
Value q2_54162 = glue({({ const Value t115275 = get(o_54161, NM(49), SITE(77919)); !t115275.none() ? t115275 : TX(2); }), get(o_54161, NM(130), SITE(77920)), get(o_54161, NM(131), SITE(77921)), get(o_54161, NM(133), SITE(77922))});
double h4_54163 = 7.0;
{ double i_54164 = 0.0;
for (; ({ double t115277 = i_54164; less(Value(t115277), lengthOf(q2_54162, SITE(77923)), 0); }); (i_54164 = (i_54164 + 1.0))) {
(void)(h4_54163 = double(i32(num(({ double t115280 = (h4_54163 * 31.0); add(Value(t115280), ({ const Value t115278 = q2_54162; ({ const Value t115279[] = {Value(i_54164)}; invoke(t115278, NM(150), SITE(77924), t115279, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_54163) >> (u32(0.0) & 31)), 997.0));
}
// function 29646
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value u_54508 = c[0]; 
return made(SHAPE(185), {({ Value t115967 = get(u_54508, NM(7), SITE(78459)); add(t115967, Value((num(get(u_54508, NM(4), SITE(78460))) / 2.0))); }), get(G.IN_1051, NM(533), SITE(78461)), get(u_54508, NM(135), SITE(78462))});
}
// hx3 30124
Value w8344(const Call& c) { (void)c;     Value s2_54569 = c[0]; 
return ({ const Value t116332 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116333[] = {Value(function(w8345, "", 1, {s2_54569}, 2))}; invoke(t116332, NM(16), SITE(78758), t116333, uint32_t(1)); }); });
}
// function 30563
Value w8385(const Call& c) { (void)c;   const Value x_54704 = c.fn->held_()[0];  const Value t116825 = listOf(c[0]); Value s2_54706 = element(t116825, 0.0); 
return Value(less(s2_54706, x_54704, 1));
}
// function 35627
static Sleeper g8505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55126 = c[0]; 
Value a2_55127 = ({ const Value t118688 = S37_55126; ({ const Value t118689[] = {({ const Value t118690 = S37_55126; ({ const Value t118691[] = {TX(886), TX(672), TX(671)}; invoke(t118690, NM(919), SITE(80701), t118691, uint32_t(3)); }); }), ({ const Value t118692 = S37_55126; ({ const Value t118693[] = {TX(12), TX(9)}; invoke(t118692, NM(919), SITE(80702), t118693, uint32_t(2)); }); })}; invoke(t118688, NM(920), SITE(80703), t118689, uint32_t(2)); }); }); Value c2_55128 = ({ const Value t118694 = S37_55126; ({ const Value t118695[] = {TX(1221), ({ Value t118696 = get(a2_55127, NM(7), SITE(80704)); add(t118696, Value((num(get(a2_55127, NM(114), SITE(80705))) * 0.7))); }), Value((num(get(S37_55126, NM(108), SITE(80706))) - 0.05)), made(SHAPE(189), {({ const Value t118697 = S37_55126; ({ const Value t118698[] = {TX(6736), TX(857), TX(6633)}; invoke(t118697, NM(919), SITE(80707), t118698, uint32_t(3)); }); })})}; invoke(t118694, NM(927), SITE(80708), t118695, uint32_t(4)); }); });
(void)({ const Value t118699 = S37_55126; ({ const Value t118700[] = {({ const Value t118701 = Value(function(w8506, "", 0, {a2_55127, c2_55128}, 0)); call(t118701, undefined, nullptr, uint32_t(0)); })}; invoke(t118699, NM(317), SITE(80709), t118700, uint32_t(1)); }); });
(void)({ const Value t118702 = TX(919); set(a2_55127, NM(113), t118702, SITE(80710)); t118702; });
(void)({ const double t118703 = 1.0; set(a2_55127, NM(638), Value(t118703), SITE(80711)); t118703; });
(void)(co_await Each{({ const Value t118704 = a2_55127; ({ const Value t118705[] = {get(S37_55126, NM(7), SITE(80712)), get(S37_55126, NM(108), SITE(80713)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118704, NM(918), SITE(80714), t118705, uint32_t(3)); }); })});
if (truthy(({ const Value t118706 = S37_55126; ({ const Value t118707[] = {Value(0.6)}; invoke(t118706, NM(221), SITE(80715), t118707, uint32_t(1)); }); }))) {
{
(void)({ const Value t118708 = S37_55126; ({ const Value t118709[] = {TX(1222), Value((-22.0)), c2_55128}; invoke(t118708, NM(902), SITE(80716), t118709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118710 = a2_55127; ({ const Value t118711[] = {TX(180), Value(3.0)}; invoke(t118710, NM(922), SITE(80717), t118711, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118712 = a2_55127; ({ const Value t118713[] = {TX(1223), ({ const Value t118714 = S37_55126; ({ const Value t118715[] = {Value(8.0), Value(16.0)}; invoke(t118714, NM(115), SITE(80718), t118715, uint32_t(2)); }); }), made(SHAPE(104), {TX(6737)})}; invoke(t118712, NM(922), SITE(80719), t118713, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118716 = a2_55127; ({ const Value t118717[] = {TX(180), Value(2.0)}; invoke(t118716, NM(922), SITE(80720), t118717, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t118718 = a2_55127; ({ const Value t118719[] = {TX(180), Value(3.0)}; invoke(t118718, NM(922), SITE(80721), t118719, uint32_t(2)); }); })});
}
(void)({ const Value t118720 = TX(919); set(a2_55127, NM(113), t118720, SITE(80722)); t118720; });
(void)(co_await Each{({ const Value t118721 = a2_55127; ({ const Value t118722[] = {Value((equal(get(a2_55127, NM(100), SITE(80723)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118721, NM(924), SITE(80724), t118722, uint32_t(2)); }); })});
co_return undefined;
}
Value w8505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37627
Value w8657(const Call& c) { (void)c;     Value a2_55599 = c[0]; 
return Value(((((!truthy(get(a2_55599, NM(936), SITE(82509))) && !truthy(get(a2_55599, NM(431), SITE(82510)))) && !truthy(get(a2_55599, NM(952), SITE(82511)))) && !truthy(get(a2_55599, NM(928), SITE(82512)))) && less(get(a2_55599, NM(108), SITE(82513)), Value(24.0), 0)));
}
// function 37785
Value w8680(const Call& c) { (void)c;   const double h4_55658 = num(c.fn->held_()[0]);  Value q3_55665 = c[0]; 
return Value(less(element(q3_55665, 0.0), Value(h4_55658), 1));
}
// function 37918
Value w8711(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55752 = c.fn->held_()[0]; const Value h4_55756 = c.fn->held_()[1]; const Value z_55753 = c.fn->held_()[2];  Value b_55758 = c[0]; 
return Value(((({ Value t121596 = get(get(b_55758, NM(95), SITE(83048)), NM(111), SITE(83049)); equal(t121596, ({ 0.0; undefined; })); }) && ({ Value t121598 = ({ const Value t121597[] = {Value((num(get(get(b_55758, NM(95), SITE(83050)), NM(7), SITE(83051))) - num(x_55752)))}; call(G.abs7_1164, undefined, t121597, uint32_t(1)); }); less(t121598, add(get(b_55758, NM(4), SITE(83052)), h4_55756), 0); })) && ({ Value t121600 = ({ const Value t121599[] = {Value((num(get(get(b_55758, NM(95), SITE(83053)), NM(108), SITE(83054))) - num(z_55753)))}; call(G.abs7_1164, undefined, t121599, uint32_t(1)); }); less(t121600, add(get(b_55758, NM(217), SITE(83055)), Value(0.22)), 0); })));
}
// function 41403
Value w8913(const Call& c) { (void)c;   const Value g_56921 = c.fn->held_()[0];  const Value t123927 = listOf(c[0]); Value c2_56922 = element(t123927, 0.0); Value p_56923 = element(t123927, 1.0); 
return ({ const Value t123928 = g_56921; ({ const Value t123929[] = {p_56923, c2_56922}; invoke(t123928, NM(43), SITE(84692), t123929, uint32_t(2)); }); });
}
// draw 41429
Value w8917(const Call& c) { (void)c;     Value x_56941 = c[0]; Value w_56942 = c[1]; Value h4_56943 = c[2]; 
Value g_56944 = ({ const Value t123953 = x_56941; ({ const Value t123954[] = {Value(0.0), Value(0.0), Value(0.0), h4_56943}; invoke(t123953, NM(265), SITE(84705), t123954, uint32_t(4)); }); });
(void)({ const Value t123955 = listed({listed({TX(6887), Value(0.0)}), listed({TX(6888), Value(0.34)}), listed({TX(6889), Value(0.47)}), listed({TX(6890), Value(0.53)}), listed({TX(6891), Value(0.75)}), listed({TX(6892), Value(1.0)})}); ({ const Value t123956[] = {Value(function(w8918, "", 1, {g_56944}, 2))}; invoke(t123955, NM(21), SITE(84706), t123956, uint32_t(1)); }); });
(void)({ const Value t123957 = g_56944; set(x_56941, NM(25), t123957, SITE(84707)); t123957; });
(void)({ const Value t123958 = x_56941; ({ const Value t123959[] = {Value(0.0), Value(0.0), w_56942, h4_56943}; invoke(t123958, NM(44), SITE(84708), t123959, uint32_t(4)); }); });
return undefined;
}
// split2 41711
Value w8939(const Call& c) { (void)c;     Value t_57031 = c[0]; 
return ({ const Value t124162 = ({ const Value t124160 = ({ const Value t124158 = ({ const Value t124155 = Value(array()); ({ const Value t124156[] = {({ const Value t124157 = t_57031; truthy(t124157) ? t124157 : Value(array()); })}; invoke(t124155, NM(386), SITE(84793), t124156, uint32_t(1)); }); }); ({ const Value t124159[] = {Value(function(w8940, "", 1, {}, 2))}; invoke(t124158, NM(472), SITE(84794), t124159, uint32_t(1)); }); }); ({ const Value t124161[] = {Value(function(w8941, "", 1, {}, 2))}; invoke(t124160, NM(16), SITE(84795), t124161, uint32_t(1)); }); }); ({ const Value t124163[] = {global(NM(501), SITE(84796))}; invoke(t124162, NM(52), SITE(84797), t124163, uint32_t(1)); }); });
}
// box 46158
Value w9042(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1542;
}
// look 46310
Value w9114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57304 = c[0]; Value t124722 = c[1]; if (t124722.undef()) t124722 = Value(1.0); Value side7_57305 = t124722; 
Value n3_57306 = ({ const Value t124723[] = {Value((num(s2_57304) / G.STEP5_1341))}; call(G.floor4_1344, undefined, t124723, uint32_t(1)); }); double k_57307 = ({ double t124724 = (num(n3_57306) * 2.0); (t124724 + (less(side7_57305, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t124725 = self; ({ const Value t124726[] = {get(self, NM(171), SITE(85128)), Value(k_57307), Value(function(w9115, "", 0, {n3_57306, side7_57305, self}, 2)), Value(1500.0)}; invoke(t124725, NM(638), SITE(85129), t124726, uint32_t(4)); }); });
}
// function 46898
Value w9209(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_57782 = c.fn->held_()[0]; const Value ox_57794 = c.fn->held_()[1]; const Value oy_57795 = c.fn->held_()[2]; const Value foot8_57787 = c.fn->held_()[3]; const Value torn_57789 = c.fn->held_()[4]; const Value crisp_57788 = c.fn->held_()[5]; const Value base10_57792 = c.fn->held_()[6]; const Value hazy2_57793 = c.fn->held_()[7]; const Value Z6_57783 = c.fn->held_()[8]; const Value dark5_57790 = c.fn->held_()[9]; const Value high4_57791 = c.fn->held_()[10]; const Value C5_57784 = c.fn->held_()[11];  Value x_57796 = c[0]; Value y_57797 = c[1]; Value o_57798 = c[2]; 
Value s2_57799 = element(S37_57782, o_57798);
if (less(s2_57799, Value((-0.075)), 0)) {
{
(void)(G.A_1380 = (G.H2_1381 = (G.O_1382 = Value(0.0))));
(void)(G.F__1383 = Value(0.0));
return undefined;
}
}
(void)(G.F__1383 = ({ const Value t125581[] = {s2_57799, Value((-0.012)), Value(0.035)}; call(G.ease_225, undefined, t125581, uint32_t(3)); }));
Value g_57800 = ({ const Value t125582[] = {add(Value((num(x_57796) * 0.95)), ox_57794), add(Value((num(y_57797) * 0.95)), oy_57795)}; call(G.wo_1379, undefined, t125582, uint32_t(2)); }); Value f3_57801 = ({ const Value t125583[] = {add(Value((num(x_57796) * 1.3)), ox_57794), add(Value((num(y_57797) * 1.3)), oy_57795)}; call(G.fb_1378, undefined, t125583, uint32_t(2)); }); Value f22_57802 = ({ const Value t125584[] = {add(Value((num(x_57796) * 4.3)), oy_57795), add(Value((num(y_57797) * 4.3)), ox_57794)}; call(G.fb_1378, undefined, t125584, uint32_t(2)); }); Value f32_57803 = ({ const Value t125585[] = {add(Value((num(x_57796) * 9.1)), ox_57794), add(Value((num(y_57797) * 9.1)), oy_57795)}; call(G.fb_1378, undefined, t125585, uint32_t(2)); }); double low9_57804 = (1.0 - num(({ const Value t125586[] = {y_57797, foot8_57787, add(foot8_57787, Value(0.22))}; call(G.ease_225, undefined, t125586, uint32_t(3)); }))); Value t_57805 = ({ const Value t125587[] = {add(torn_57789, Value((0.5 * low9_57804)))}; call(G.clamp4_222, undefined, t125587, uint32_t(1)); }); double q2_57806 = (num(({ Value t125590 = ({ Value t125589 = ({ Value t125588 = add(s2_57799, Value((0.012 * (num(g_57800) - 0.52)))); add(t125588, Value(((0.012 + (0.022 * num(t_57805))) * num(f22_57802)))); }); add(t125589, Value(((0.008 + (0.008 * num(t_57805))) * num(f32_57803)))); }); add(t125590, Value((num(torn_57789) * ((0.05 * num(f3_57801)) - 0.012)))); })) - (0.01 * low9_57804)); double e_57807 = ({ double t125591 = ((0.022 + (0.035 * (1.0 - num(crisp_57788)))) + (0.055 * low9_57804)); (t125591 + (0.045 * num(torn_57789))); });
(void)(G.A_1380 = Value(({ double t125605 = ({ double t125602 = ({ Value t125598 = ({ const Value t125592[] = {Value(q2_57806), Value((-0.004)), Value(e_57807)}; call(G.ease_225, undefined, t125592, uint32_t(3)); }); Jmax(num(t125598), ({ double t125597 = (0.42 * num(({ const Value t125593[] = {({ Value t125594 = add(s2_57799, Value((0.03 * num(f3_57801)))); add(t125594, Value((0.034 * num(f22_57802)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_225, undefined, t125593, uint32_t(3)); }))); (t125597 * num(({ const Value t125595[] = {({ Value t125596 = add(Value(0.55), f3_57801); add(t125596, Value((0.8 * num(f22_57802)))); })}; call(G.clamp4_222, undefined, t125595, uint32_t(1)); }))); })); }); (t125602 * num(({ const Value t125599[] = {y_57797, Value(({ double t125600 = (num(foot8_57787) - 0.016); (t125600 + (num(base10_57792) * num(f3_57801))); })), ({ Value t125601 = add(foot8_57787, Value(0.03)); add(t125601, Value((num(base10_57792) * num(add(Value(1.4), f3_57801))))); })}; call(G.ease_225, undefined, t125599, uint32_t(3)); }))); }); (t125605 * num(({ const Value t125603[] = {Value((1.0 - num(hazy2_57793))), Value(1.0), ({ const Value t125604[] = {y_57797, foot8_57787, add(foot8_57787, Value(0.3))}; call(G.ease_225, undefined, t125604, uint32_t(3)); })}; call(G.mix3_223, undefined, t125603, uint32_t(3)); }))); })));
(void)(G.H2_1381 = ({ Value t125607 = ({ Value t125606 = element(Z6_57783, o_57798); add(t125606, Value((0.004 * num(g_57800)))); }); add(t125607, Value((0.01 * num(f3_57801)))); }));
(void)(G.O_1382 = ({ const Value t125608[] = {({ Value t125614 = ({ Value t125613 = ({ Value t125612 = ({ double t125611 = (num(dark5_57790) * (1.0 - num(({ const Value t125609[] = {y_57797, foot8_57787, add(foot8_57787, high4_57791)}; call(G.ease_225, undefined, t125609, uint32_t(3)); })))); add(Value(t125611), ({ const Value t125610[] = {element(C5_57784, o_57798)}; call(G.clamp4_222, undefined, t125610, uint32_t(1)); })); }); add(t125612, Value((0.5 * Jmin(0.0, num(element(C5_57784, o_57798)))))); }); add(t125613, Value((0.05 * (1.0 - num(g_57800))))); }); add(t125614, Value((0.1 * num(f3_57801)))); })}; call(G.clamp4_222, undefined, t125608, uint32_t(1)); }));
return undefined;
}
// awning 49171
Value w9346(const Call& c) { (void)c;     Value c2_58720 = c[0]; Value r_58721 = c[1]; Value h4_58722 = c[2]; 
(void)({ const Value t127710 = c2_58720; invoke(t127710, NM(159), SITE(86889), nullptr, uint32_t(0)); });
(void)({ const Value t127711 = c2_58720; ({ const Value t127712[] = {Value((-num(r_58721))), Value(0.0)}; invoke(t127711, NM(166), SITE(86890), t127712, uint32_t(2)); }); });
(void)({ const Value t127713 = c2_58720; ({ const Value t127714[] = {Value(((-num(r_58721)) * 0.8)), h4_58722, Value(0.0), h4_58722}; invoke(t127713, NM(212), SITE(86891), t127714, uint32_t(4)); }); });
(void)({ const Value t127715 = c2_58720; ({ const Value t127716[] = {Value((num(r_58721) * 0.8)), h4_58722, r_58721, Value(0.0)}; invoke(t127715, NM(212), SITE(86892), t127716, uint32_t(4)); }); });
{ double i_58723 = 3.0;
for (; (i_58723 >= 0.0); (i_58723 = (i_58723 - 1.0))) {
{
double x_58724 = ({ double t127718 = (-num(r_58721)); (t127718 + ((i_58723 * num(r_58721)) / 2.0)); });
(void)({ const Value t127719 = c2_58720; ({ const Value t127720[] = {Value((x_58724 + (num(r_58721) / 4.0))), Value((num(h4_58722) * 0.22)), Value(x_58724), Value(0.0)}; invoke(t127719, NM(212), SITE(86893), t127720, uint32_t(4)); }); });
}
} }
(void)({ const Value t127721 = c2_58720; invoke(t127721, NM(164), SITE(86894), nullptr, uint32_t(0)); });
return undefined;
}
// bin 49395
Value w9363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58826 = c[0]; Value e_58827 = c[1]; Value c2_58828 = c[2]; Value P14_58829 = c[3]; Value t_58830 = c[4]; 
(void)({ const Value t128052 = c2_58828; ({ const Value t128053[] = {Value(0.0), Value(0.45)}; invoke(t128052, NM(180), SITE(87173), t128053, uint32_t(2)); }); });
(void)({ const Value t128054 = c2_58828; ({ const Value t128055[] = {Value(({ double t128056 = ((-num(t_58830)) * 3.4); (t128056 * Jsign(num(get(e_58827, NM(2917), SITE(87174))))); }))}; invoke(t128054, NM(556), SITE(87175), t128055, uint32_t(1)); }); });
(void)({ const Value t128057 = self; ({ const Value t128058[] = {c2_58828, ({ const Value t128059[] = {({ Value t128060 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t128060, double(i32((num(get(e_58827, NM(990), SITE(87176))) * 4.0)) | i32(0.0))); })}; call(P14_58829, undefined, t128059, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_58830) * 8.0)))))}; invoke(t128057, NM(2922), SITE(87177), t128058, uint32_t(4)); }); });
return undefined;
}
// function 50648
Value w9466(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_59532 = c.fn->held_()[0]; const double X_59569 = num(c.fn->held_()[1]);   
const Value t129978 = K_59532; needObject(t129978); Value c3_59570 = get(t129978, NM(128), SITE(88747)); Value was_59571 = get(c3_59570, NM(45), SITE(88748));
(void)({ const double t129980 = (num(was_59571) * num(({ const Value t129979[] = {get(get(get(self, NM(770), SITE(88749)), NM(364), SITE(88750)), NM(252), SITE(88751)), Value(3.0), Value(7.0)}; call(G.ease_225, undefined, t129979, uint32_t(3)); }))); set(c3_59570, NM(45), Value(t129980), SITE(88752)); t129980; });
(void)({ const Value t129981 = self; ({ const Value t129982[] = {K_59532, Value(X_59569)}; invoke(t129981, NM(379), SITE(88753), t129982, uint32_t(2)); }); });
(void)({ const Value t129983 = was_59571; set(c3_59570, NM(45), t129983, SITE(88754)); t129983; });
return undefined;
}
// sign 50670
Value w9468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59590 = c[0]; Value X_59591 = c[1]; 
const Value t130004 = K_59590; needObject(t130004); Value c2_59592 = get(t130004, NM(128), SITE(88772)); Value css12_59593 = get(t130004, NM(233), SITE(88773)); Value PX_59594 = get(t130004, NM(296), SITE(88774)); Value PY_59595 = get(t130004, NM(297), SITE(88775)); Value world_59596 = get(t130004, NM(119), SITE(88776)); Value f3_59597 = get(t130004, NM(181), SITE(88777)); Value dz_59598 = get(t130004, NM(285), SITE(88778)); Value L3_59599 = get(t130004, NM(171), SITE(88779)); Value WHITE32_59600 = get(t130004, NM(1023), SITE(88780)); Value BLACK22_59601 = get(t130004, NM(1024), SITE(88781)); double z_59602 = 26.6; double m3_59603 = (num(f3_59597) / num(add(Value(z_59602), dz_59598))); Value x_59604 = ({ const Value t130005[] = {X_59591, Value(z_59602)}; call(PX_59594, undefined, t130005, uint32_t(2)); }); Value y_59605 = ({ const Value t130006[] = {({ const Value t130007 = world_59596; ({ const Value t130008[] = {X_59591}; invoke(t130007, NM(40), SITE(88782), t130008, uint32_t(1)); }); }), Value(z_59602)}; call(PY_59595, undefined, t130006, uint32_t(2)); });
if ((less(x_59604, Value((num(get(get(K_59590, NM(82), SITE(88783)), NM(7), SITE(88784))) - 30.0)), 0) || less(x_59604, add(get(K_59590, NM(300), SITE(88785)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t130010 = ({ const Value t130009[] = {get(K_59590, NM(48), SITE(88786)), Value(0.9)}; call(css12_59593, undefined, t130009, uint32_t(2)); }); set(c2_59592, NM(158), t130010, SITE(88787)); t130010; });
(void)({ const double t130011 = 1.5; set(c2_59592, NM(162), Value(t130011), SITE(88788)); t130011; });
(void)({ const Value t130012 = c2_59592; invoke(t130012, NM(159), SITE(88789), nullptr, uint32_t(0)); });
(void)({ const Value t130013 = c2_59592; ({ const Value t130014[] = {x_59604, y_59605}; invoke(t130013, NM(166), SITE(88790), t130014, uint32_t(2)); }); });
(void)({ const Value t130015 = c2_59592; ({ const Value t130016[] = {x_59604, Value((num(y_59605) - (1.3 * m3_59603)))}; invoke(t130015, NM(165), SITE(88791), t130016, uint32_t(2)); }); });
(void)({ const Value t130017 = c2_59592; invoke(t130017, NM(163), SITE(88792), nullptr, uint32_t(0)); });
double r_59606 = (0.62 * m3_59603); double Y_59607 = (num(y_59605) - (1.75 * m3_59603)); double lum2_59608 = (0.45 + (0.55 * ({ Value t130018 = get(L3_59599, NM(263), SITE(88793)); Jmax(num(t130018), (truthy(get(K_59590, NM(258), SITE(88794))) ? 0.7 : 0.0)); })));
(void)({ const Value t130019 = TX(82); set(c2_59592, NM(156), t130019, SITE(88795)); t130019; });
(void)({ const Value t130020 = c2_59592; invoke(t130020, NM(159), SITE(88796), nullptr, uint32_t(0)); });
{ double i_59609 = 0.0;
for (; (i_59609 < 3.0); (i_59609 = (i_59609 + 1.0))) {
{
double a2_59610 = (((-M_PI) / 2.0) + (({ double t130022 = i_59609; (t130022 * G.TAU27_1480); }) / 3.0));
(void)({ const Value t130023 = c2_59592; const Value t130024 = element(t130023, (truthy(i_59609) ? TX(102) : TX(103))); ({ const Value t130025[] = {add(x_59604, Value((std::cos(a2_59610) * r_59606))), Value((Y_59607 + (std::sin(a2_59610) * r_59606)))}; call(t130024, t130023, t130025, uint32_t(2)); }); });
}
} }
(void)({ const Value t130026 = c2_59592; invoke(t130026, NM(164), SITE(88797), nullptr, uint32_t(0)); });
(void)({ const Value t130028 = ({ const Value t130027[] = {listed({Value((238.0 * lum2_59608)), Value((238.0 * lum2_59608)), Value((232.0 * lum2_59608))})}; call(css12_59593, undefined, t130027, uint32_t(1)); }); set(c2_59592, NM(25), t130028, SITE(88798)); t130028; });
(void)({ const Value t130029 = c2_59592; invoke(t130029, NM(161), SITE(88799), nullptr, uint32_t(0)); });
(void)({ const Value t130031 = ({ const Value t130030[] = {listed({Value((206.0 * lum2_59608)), Value((44.0 * lum2_59608)), Value((38.0 * lum2_59608))})}; call(css12_59593, undefined, t130030, uint32_t(1)); }); set(c2_59592, NM(158), t130031, SITE(88800)); t130031; });
(void)({ const double t130032 = (0.15 * m3_59603); set(c2_59592, NM(162), Value(t130032), SITE(88801)); t130032; });
(void)({ const Value t130033 = c2_59592; invoke(t130033, NM(163), SITE(88802), nullptr, uint32_t(0)); });
(void)({ const Value t130035 = ({ const Value t130034[] = {BLACK22_59601, Value(0.9)}; call(css12_59593, undefined, t130034, uint32_t(2)); }); set(c2_59592, NM(158), t130035, SITE(88803)); t130035; });
(void)({ const double t130036 = Jmax(1.0, (0.07 * m3_59603)); set(c2_59592, NM(162), Value(t130036), SITE(88804)); t130036; });
(void)({ const Value t130037 = c2_59592; invoke(t130037, NM(159), SITE(88805), nullptr, uint32_t(0)); });
for (Walk t130038(listed({Value(0.02), Value(0.2)})); t130038.next();) { Value e_59611 = t130038.now();
{
(void)({ const Value t130039 = c2_59592; ({ const Value t130040[] = {Value((num(x_59604) - (r_59606 * 0.42))), Value((Y_59607 + (r_59606 * num(e_59611))))}; invoke(t130039, NM(166), SITE(88806), t130040, uint32_t(2)); }); });
(void)({ const Value t130041 = c2_59592; ({ const Value t130042[] = {Value((num(x_59604) - (r_59606 * 0.2))), Value((Y_59607 + (r_59606 * (num(e_59611) - 0.14)))), x_59604, Value((Y_59607 + (r_59606 * num(e_59611))))}; invoke(t130041, NM(212), SITE(88807), t130042, uint32_t(4)); }); });
(void)({ const Value t130043 = c2_59592; ({ const Value t130044[] = {add(x_59604, Value((r_59606 * 0.2))), Value((Y_59607 + (r_59606 * num(add(e_59611, Value(0.14)))))), add(x_59604, Value((r_59606 * 0.42))), Value((Y_59607 + (r_59606 * num(e_59611))))}; invoke(t130043, NM(212), SITE(88808), t130044, uint32_t(4)); }); });
}
}
(void)({ const Value t130045 = c2_59592; invoke(t130045, NM(163), SITE(88809), nullptr, uint32_t(0)); });
return undefined;
}
// function 51574
Value w9545(const Call& c) { (void)c;   const Value s2_60252 = c.fn->held_()[0]; const Value p_60251 = c.fn->held_()[1];  Value n3_60255 = c[0]; Value i_60256 = c[1]; 
double X_60257 = (0.1 + (num(i_60256) * 0.083)); double L3_60258 = (0.11 + (num(n3_60255) * 0.0078));
if ((equal(n3_60255, Value(10.0)) && !truthy(get(s2_60252, NM(2172), SITE(89646))))) {
{
(void)({ const Value t131238 = get(p_60251, NM(7), SITE(89647)); ({ const Value t131239[] = {listed({Value(0.018), Value(0.014)})}; invoke(t131238, NM(1124), SITE(89648), t131239, uint32_t(1)); }); });
(void)({ const Value t131240 = p_60251; ({ const Value t131241[] = {listed({listed({Value((X_60257 - 0.025)), Value((0.7 - L3_60258))}), listed({Value((X_60257 - 0.025)), Value(0.72)}), listed({Value((X_60257 + 0.025)), Value(0.72)}), listed({Value((X_60257 + 0.025)), Value((0.7 - L3_60258))}), listed({Value((X_60257 - 0.025)), Value((0.7 - L3_60258))})}), TX(4042), Value(0.007)}; invoke(t131240, NM(183), SITE(89649), t131241, uint32_t(3)); }); });
(void)({ const Value t131242 = get(p_60251, NM(7), SITE(89650)); ({ const Value t131243[] = {Value(array())}; invoke(t131242, NM(1124), SITE(89651), t131243, uint32_t(1)); }); });
}
} else {
(void)({ const Value t131244 = p_60251; ({ const Value t131245[] = {Value(X_60257), Value((0.7 - L3_60258)), Value(function(w9546, "", 1, {Value(L3_60258), n3_60255}, 2))}; invoke(t131244, NM(431), SITE(89652), t131245, uint32_t(3)); }); });
}
(void)({ const Value t131246 = p_60251; ({ const Value t131247[] = {Value(toStr(n3_60255)), Value(X_60257), Value(0.33), Value(0.035), (equal(n3_60255, Value(10.0)) ? TX(7027) : TX(4039)), TX(11), Value(600.0)}; invoke(t131246, NM(122), SITE(89653), t131247, uint32_t(7)); }); });
return undefined;
}
// plan 52204
Value w9636(const Call& c) { (void)c;     Value i_60524 = c[0]; Value wide4_60525 = c[1]; Value G16_60526 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), add(get(G16_60526, NM(128), SITE(90048)), Value(0.2)), Value((num(get(G16_60526, NM(534), SITE(90049))) - 0.5)), add(get(G16_60526, NM(532), SITE(90050)), Value(0.9)), add(get(G16_60526, NM(532), SITE(90051)), Value(1.4)), add(get(G16_60526, NM(532), SITE(90052)), Value(0.02))});
}
// function 52718
Value w9658(const Call& c) { (void)c;   Box* seed2_60577 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_60577->v = Value(({ Value t132078 = seed2_60577->v; double(i32(num(t132078)) ^ i32(double(int32_t(u32(num(seed2_60577->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_60577->v = Value(({ Value t132079 = seed2_60577->v; double(i32(num(t132079)) ^ i32(double(u32(num(seed2_60577->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_60577->v = Value(({ Value t132080 = seed2_60577->v; double(i32(num(t132080)) ^ i32(double(int32_t(u32(num(seed2_60577->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_60577->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 53589
Value w9703(const Call& c) { Globals& G = *now_; (void)c;      
Value i_60884 = ({ const Value t132600 = G.SE_1620; ({ const Value t132601[] = {Value(G.NOON_1650)}; invoke(t132600, NM(357), SITE(90459), t132601, uint32_t(1)); }); }); double j_60885 = (num(i_60884) * 3.0);
return listed({element(G.LUX_1626, (j_60885 + 1.0)), element(G.LUX_1626, (j_60885 + 2.0)), ({ Value t132602 = G.SUN_1625; element(t132602, ((num(i_60884) * 12.0) + 1.0)); }), ({ Value t132603 = G.SUN_1625; element(t132603, ((num(i_60884) * 12.0) + 2.0)); })});
}
// tan 54617
Value w9757(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61115 = c.fn->held_()[0]; const Value H6_61130 = c.fn->held_()[1];  Value q2_61134 = c[0]; 
return Value(((num(({ const Value t133198 = self; ({ const Value t133199[] = {get(i_61115, NM(77), SITE(90917)), q2_61134}; invoke(t133198, NM(53), SITE(90918), t133199, uint32_t(2)); }); })) - num(H6_61130)) / num(q2_61134)));
}
// crown 54674
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61163 = c[0]; Value w_61164 = c[1]; Value lo_61165 = c[2]; 
Value l_61166 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61165, Value(0.08))})}); Value cy_61167 = add(lo_61165, Value(((1.0 - num(lo_61165)) * 0.46))); double ry_61168 = ((1.0 - num(lo_61165)) * 0.54); double nb_61169 = (6.0 + Jmod(num(s2_61163), 3.0)); Value B12_61170 = Value(array());
{ double i_61171 = 0.0;
for (; (i_61171 < nb_61169); (i_61171 = (i_61171 + 1.0))) {
{
double a2_61172 = (({ double t133268 = G.TAU33_1691; (t133268 * ({ double t133267 = i_61171; (t133267 + (0.6 * num(({ const Value t133266[] = {s2_61163, Value(i_61171)}; call(G.hash_226, undefined, t133266, uint32_t(2)); })))); })); }) / nb_61169); double d_61173 = (0.42 + (0.16 * num(({ const Value t133269[] = {s2_61163, Value(i_61171), Value(2.0)}; call(G.hash_226, undefined, t133269, uint32_t(3)); }))));
(void)({ const Value t133270 = B12_61170; ({ const Value t133271[] = {listed({Value((std::cos(a2_61172) * d_61173)), Value(((std::sin(a2_61172) * d_61173) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t133272[] = {s2_61163, Value(i_61171), Value(3.0)}; call(G.hash_226, undefined, t133272, uint32_t(3)); })))))})}; invoke(t133270, NM(2), SITE(90973), t133271, uint32_t(1)); }); });
}
} }
{ double i_61174 = 0.0;
for (; (i_61174 <= 30.0); (i_61174 = (i_61174 + 1.0))) {
{
double a2_61175 = ((((-M_PI) / 2.0) - 0.16) - (({ double t133274 = (G.TAU33_1691 - 0.32); (t133274 * i_61174); }) / 30.0)); double u_61176 = std::cos(a2_61175); double v_61177 = std::sin(a2_61175);
double r_61178 = 0.5;
for (Walk t133275(B12_61170); t133275.next();) { const Value t133276 = listOf(t133275.now()); Value x_61179 = element(t133276, 0.0); Value y_61180 = element(t133276, 1.0); Value q2_61181 = element(t133276, 2.0);
{
double p_61182 = ({ double t133277 = (num(x_61179) * u_61176); (t133277 + (num(y_61180) * v_61177)); }); double e_61183 = ({ double t133279 = (num(q2_61181) * num(q2_61181)); (t133279 - (({ double t133278 = (num(x_61179) * num(x_61179)); (t133278 + (num(y_61180) * num(y_61180))); }) - (p_61182 * p_61182))); });
if ((e_61183 > 0.0)) {
(void)(r_61178 = Jmax(r_61178, (p_61182 + std::sqrt(e_61183))));
}
}
}
(void)({ const Value t133280 = l_61166; ({ const Value t133281[] = {listed({Value((({ double t133282 = (u_61176 * num(w_61164)); (t133282 * r_61178); }) * 1.05)), add(cy_61167, Value((((v_61177 * ry_61168) * r_61178) * ((v_61177 < 0.0) ? 0.86 : 1.0))))})}; invoke(t133280, NM(2), SITE(90974), t133281, uint32_t(1)); }); });
}
} }
(void)({ const Value t133283 = l_61166; ({ const Value t133284[] = {listed({Value(0.02), add(lo_61165, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t133283, NM(2), SITE(90975), t133284, uint32_t(3)); }); });
(void)({ const Value t133285 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61165, Value(0.05))}), listed({Value(0.02), add(lo_61165, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_61166, NM(209), t133285, SITE(90976)); t133285; });
return l_61166;
}
// poplar 54749
Value w9770(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61228 = c[0]; 
Value l_61229 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_61230 = 0.0;
for (; (i_61230 <= 6.0); (i_61230 = (i_61230 + 1.0))) {
(void)({ const Value t133348 = l_61229; ({ const Value t133349[] = {listed({Value(({ double t133351 = (-(0.085 + (0.03 * num(({ const Value t133350[] = {s2_61228, Value(i_61230)}; call(G.hash_226, undefined, t133350, uint32_t(2)); }))))); (t133351 * std::sin((M_PI * (0.12 + ((0.88 * i_61230) / 6.0))))); })), Value((0.1 + ((0.9 * i_61230) / 6.0)))})}; invoke(t133348, NM(2), SITE(91000), t133349, uint32_t(1)); }); });
} }
{ double i_61231 = 5.0;
for (; (i_61231 >= 0.0); (i_61231 = (i_61231 - 1.0))) {
(void)({ const Value t133353 = l_61229; ({ const Value t133354[] = {listed({Value(({ double t133356 = (0.085 + (0.03 * num(({ const Value t133355[] = {s2_61228, Value(i_61231), Value(1.0)}; call(G.hash_226, undefined, t133355, uint32_t(3)); })))); (t133356 * std::sin((M_PI * (0.12 + ((0.88 * i_61231) / 6.0))))); })), Value((0.1 + ((0.9 * i_61231) / 6.0)))})}; invoke(t133353, NM(2), SITE(91001), t133354, uint32_t(1)); }); });
} }
(void)({ const Value t133357 = l_61229; ({ const Value t133358[] = {listed({Value(0.015), Value(0.0)})}; invoke(t133357, NM(2), SITE(91002), t133358, uint32_t(1)); }); });
(void)({ const Value t133359 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_61229, NM(209), t133359, SITE(91003)); t133359; });
return l_61229;
}
// topOf 54841
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value l_61308 = c[0]; 
Value y_61309 = ({ const Value t133451 = G.TOPS3_1729; ({ const Value t133452[] = {l_61308}; invoke(t133451, NM(176), SITE(91037), t133452, uint32_t(1)); }); });
if (({ Value t133453 = y_61309; equal(t133453, ({ 0.0; undefined; })); })) {
{
(void)(y_61309 = Value(1.0));
for (Walk t133454(({ const Value t133455 = get(l_61308, NM(208), SITE(91038)); truthy(t133455) ? t133455 : Value(array()); })); t133454.next();) { Value q2_61310 = t133454.now();
if (less(lengthOf(q2_61310, SITE(91039)), Value(5.0), 1)) {
{ double i_61311 = 0.0;
for (; ({ double t133457 = i_61311; less(Value(t133457), lengthOf(q2_61310, SITE(91040)), 0); }); (i_61311 = (i_61311 + 1.0))) {
{
Value a2_61312 = element(q2_61310, i_61311); Value b_61313 = element(q2_61310, ({ double t133458 = (i_61311 + 1.0); Jmod(t133458, num(lengthOf(q2_61310, SITE(91041)))); }));
if (({ bool t133459 = less(element(a2_61312, 0.0), Value(0.0), 2); !(t133459 == less(element(b_61313, 0.0), Value(0.0), 2)); })) {
{
Value v_61314 = ({ Value t133464 = element(a2_61312, 1.0); add(t133464, Value(({ double t133463 = ({ double t133461 = ({ Value t133460 = element(b_61313, 1.0); (num(t133460) - num(element(a2_61312, 1.0))); }); (t133461 * (0.0 - num(element(a2_61312, 0.0)))); }); (t133463 / ({ Value t133462 = element(b_61313, 0.0); (num(t133462) - num(element(a2_61312, 0.0))); })); }))); });
if (less(v_61314, Value(0.1), 1)) {
(void)(y_61309 = Value(Jmin(num(y_61309), num(v_61314))));
}
}
}
}
} }
}
}
(void)({ const Value t133465 = G.TOPS3_1729; ({ const Value t133466[] = {l_61308, (y_61309 = (less(y_61309, Value(1.0), 0) ? add(y_61309, Value(0.015)) : Value(0.42)))}; invoke(t133465, NM(179), SITE(91042), t133466, uint32_t(2)); }); });
}
}
return y_61309;
}
// function 59707
Value w9842(const Call& c) { (void)c;   const Value T4_61692 = c.fn->held_()[0];  Value q2_61695 = c[0]; 
return Value(({ double t134463 = (num(element(q2_61695, 1.0)) - 0.8); (t134463 - (1.4 * num(({ const Value t134461 = T4_61692; ({ const Value t134462[] = {Value(5.0), add(element(q2_61695, 0.0), Value(50.0))}; invoke(t134461, NM(126), SITE(91611), t134462, uint32_t(2)); }); })))); }));
}
// foot3 60324
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_62080 = c[0]; Value i_62081 = c[1]; 
double z_62082 = 66.0; Value sd_62083 = get(i_62081, NM(106), SITE(92283)); Value P14_62084 = ({ const Value t135507[] = {K_62080, get(i_62081, NM(77), SITE(92284)), Value(z_62082), sd_62083}; call(G.at3_1787, undefined, t135507, uint32_t(4)); });
if (truthy(({ const Value t135508[] = {K_62080}; call(G.snowy_1788, undefined, t135508, uint32_t(1)); }))) {
{
(void)({ const Value t135509 = P14_62084; ({ const Value t135510[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135509, NM(82), SITE(92285), t135510, uint32_t(5)); }); });
(void)({ const Value t135511 = P14_62084; ({ const Value t135512[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135513 = P14_62084; ({ const Value t135514[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135513, NM(249), SITE(92286), t135514, uint32_t(1)); }); })}; invoke(t135511, NM(245), SITE(92287), t135512, uint32_t(2)); }); });
(void)({ const Value t135515 = P14_62084; ({ const Value t135516[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135517 = K_62080; ({ const Value t135518[] = {({ const Value t135519 = K_62080; ({ const Value t135520[] = {({ const Value t135521 = get(K_62080, NM(171), SITE(92288)); ({ const Value t135522[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135521, NM(267), SITE(92289), t135522, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t135523 = get(K_62080, NM(171), SITE(92290)); ({ const Value t135524[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135523, NM(101), SITE(92291), t135524, uint32_t(4)); }); }))))}; invoke(t135519, NM(234), SITE(92292), t135520, uint32_t(3)); }); })}; invoke(t135517, NM(233), SITE(92293), t135518, uint32_t(1)); }); })}; invoke(t135515, NM(82), SITE(92294), t135516, uint32_t(5)); }); });
(void)({ const Value t135525 = P14_62084; ({ const Value t135526[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED8_1782}; invoke(t135525, NM(82), SITE(92295), t135526, uint32_t(5)); }); });
(void)({ const Value t135527 = P14_62084; ({ const Value t135528[] = {TX(7235), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135527, NM(37), SITE(92296), t135528, uint32_t(4)); }); });
(void)({ const Value t135529 = P14_62084; ({ const Value t135530[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t135529, NM(245), SITE(92297), t135530, uint32_t(2)); }); });
(void)({ const Value t135531 = P14_62084; ({ const Value t135532[] = {({ Arr* t135533 = array(2); t135533->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t135533, ({ const Value t135534 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t135535[] = {Value(function(w9905, "", 1, {}, 2))}; invoke(t135534, NM(16), SITE(92298), t135535, uint32_t(1)); }); })); Value{t135533}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t135531, NM(246), SITE(92299), t135532, uint32_t(3)); }); });
if (truthy(({ const Value t135537 = ({ const Value t135536[] = {K_62080}; call(G.out3_1789, undefined, t135536, uint32_t(1)); }); !truthy(t135537) ? t135537 : Value(less(get(get(K_62080, NM(171), SITE(92300)), NM(352), SITE(92301)), Value((-3.0)), 1)); }))) {
{
{ double e_62089 = 0.0;
for (; (e_62089 < 6.0); (e_62089 = (e_62089 + 1.0))) {
{
double u_62090 = Jmod(({ double t135541 = ((num(get(K_62080, NM(123), SITE(92302))) * 0.6) / 26.0); (t135541 + (({ double t135540 = e_62089; (t135540 + (0.7 * num(({ const Value t135539[] = {sd_62083, Value(e_62089), Value(41.0)}; call(G.hash_226, undefined, t135539, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_62091 = ((-20.0) + (26.0 * u_62090)); double y_62092 = (0.5 + (2.1 * u_62090)); double w_62093 = (1.1 * num(get(P14_62084, NM(235), SITE(92303))));
(void)({ const Value t135542[] = {K_62080, ({ const Value t135543 = P14_62084; ({ const Value t135544[] = {Value(x_62091)}; invoke(t135543, NM(83), SITE(92304), t135544, uint32_t(1)); }); }), ({ const Value t135545 = P14_62084; ({ const Value t135546[] = {Value(y_62092)}; invoke(t135545, NM(241), SITE(92305), t135546, uint32_t(1)); }); }), Value(w_62093), Value(0.0), ({ const Value t135547 = K_62080; ({ const Value t135548[] = {({ const Value t135549 = get(K_62080, NM(171), SITE(92306)); ({ const Value t135550[] = {({ const Value t135551[] = {({ Value t135552 = G.SUITS2_1785; element(t135552, Jmod(num(add(Value((e_62089 * 2.0)), sd_62083)), 9.0)); })}; call(G.hex4_1803, undefined, t135551, uint32_t(1)); })}; invoke(t135549, NM(267), SITE(92307), t135550, uint32_t(1)); }); })}; invoke(t135547, NM(233), SITE(92308), t135548, uint32_t(1)); }); })}; call(G.rider3_1802, undefined, t135542, uint32_t(6)); });
}
} }
Value g_62088 = ({ const Value t135553[] = {K_62080, Value(9.0), Value(0.8), Value((num(f9904(1.0, sd_62083)) * 2.0))}; call(G.toFro_401, undefined, t135553, uint32_t(4)); });
{ double e_62094 = 0.0;
for (; (e_62094 < 6.0); (e_62094 = (e_62094 + 1.0))) {
{
double x_62095 = ({ Value t135556 = add(Value(20.0), get(g_62088, NM(7), SITE(92309))); (num(t135556) - (({ Value t135555 = get(g_62088, NM(114), SITE(92310)); (num(t135555) * e_62094); }) * 1.9)); });
(void)({ const Value t135557[] = {K_62080, ({ const Value t135558 = P14_62084; ({ const Value t135559[] = {Value(x_62095)}; invoke(t135558, NM(83), SITE(92311), t135559, uint32_t(1)); }); }), ({ const Value t135560 = P14_62084; ({ const Value t135561[] = {Value((-0.3))}; invoke(t135560, NM(241), SITE(92312), t135561, uint32_t(1)); }); }), Value(({ double t135562 = (truthy(e_62094) ? 1.12 : 1.76); (t135562 * num(get(P14_62084, NM(235), SITE(92313)))); })), Value((0.5 * std::sin(({ double t135563 = (num(get(K_62080, NM(123), SITE(92314))) * 1.4); (t135563 + e_62094); })))), ({ const Value t135564 = K_62080; ({ const Value t135565[] = {({ const Value t135566 = get(K_62080, NM(171), SITE(92315)); ({ const Value t135567[] = {(truthy(e_62094) ? ({ const Value t135568[] = {({ Value t135569 = G.SUITS2_1785; element(t135569, Jmod(num(add(Value(e_62094), sd_62083)), 9.0)); })}; call(G.hex4_1803, undefined, t135568, uint32_t(1)); }) : G.RED8_1782)}; invoke(t135566, NM(267), SITE(92316), t135567, uint32_t(1)); }); })}; invoke(t135564, NM(233), SITE(92317), t135565, uint32_t(1)); }); })}; call(G.rider3_1802, undefined, t135557, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t135570 = P14_62084; ({ const Value t135571[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t135570, NM(255), SITE(92318), t135571, uint32_t(5)); }); });
(void)({ const Value t135572 = P14_62084; ({ const Value t135573[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t135572, NM(247), SITE(92319), t135573, uint32_t(6)); }); });
(void)({ const Value t135574 = P14_62084; ({ const Value t135575[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t135574, NM(231), SITE(92320), t135575, uint32_t(4)); }); });
if ((less(get(get(K_62080, NM(120), SITE(92321)), NM(104), SITE(92322)), Value((-1.5)), 0) && (less(get(get(K_62080, NM(171), SITE(92323)), NM(203), SITE(92324)), Value(0.2), 1) || less(f9904(2.0, sd_62083), Value(0.4), 0)))) {
{ double e_62096 = 0.0;
for (; (e_62096 < 16.0); (e_62096 = (e_62096 + 1.0))) {
{
Value u_62097 = ({ Value t135577 = get(K_62080, NM(123), SITE(92325)); f58(t135577, 0.32, e_62096, Value(16.0), sd_62083); });
(void)({ Value t135586 = get(K_62080, NM(128), SITE(92326)); Value t135587 = ({ const Value t135578 = P14_62084; ({ const Value t135579[] = {Value((37.0 - (13.0 * num(u_62097))))}; invoke(t135578, NM(83), SITE(92327), t135579, uint32_t(1)); }); }); Value t135588 = ({ const Value t135580 = P14_62084; ({ const Value t135581[] = {Value(({ double t135582 = (2.6 + (5.2 * num(u_62097))); (t135582 - ((5.4 * num(u_62097)) * num(u_62097))); }))}; invoke(t135580, NM(241), SITE(92328), t135581, uint32_t(1)); }); }); double t135589 = ({ double t135583 = (0.5 + (2.6 * num(u_62097))); (t135583 * num(get(P14_62084, NM(235), SITE(92329)))); }); Value t135590 = ({ const Value t135584 = K_62080; ({ const Value t135585[] = {get(get(K_62080, NM(171), SITE(92330)), NM(274), SITE(92331)), G.WHITE2_393, Value(0.5)}; invoke(t135584, NM(234), SITE(92332), t135585, uint32_t(3)); }); }); double t135591 = (0.3 * (1.0 - num(u_62097))); f66(t135586, t135587, t135588, t135589, t135590, Value(t135591), Value(e_62096)); });
}
} }
}
for (Walk t135592(listed({Value(27.0), Value(31.6)})); t135592.next();) { Value a2_62098 = t135592.now();
{
(void)({ const Value t135593 = P14_62084; ({ const Value t135594[] = {listed({listed({listed({a2_62098, Value(0.9)}), listed({add(a2_62098, Value(3.6)), Value(0.9)})}), listed({listed({a2_62098, Value(0.0)}), listed({a2_62098, Value(0.9)})}), listed({listed({add(a2_62098, Value(3.6)), Value(0.0)}), listed({add(a2_62098, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t135593, NM(246), SITE(92333), t135594, uint32_t(3)); }); });
(void)({ const Value t135595 = P14_62084; ({ const Value t135596[] = {({ const Value t135597 = global(NM(154), SITE(92334)); ({ const Value t135598[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w9906, "", 2, {a2_62098}, 2))}; invoke(t135597, NM(100), SITE(92335), t135598, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t135595, NM(246), SITE(92336), t135596, uint32_t(3)); }); });
(void)({ const Value t135599 = P14_62084; ({ const Value t135600[] = {({ const Value t135601 = global(NM(154), SITE(92337)); ({ const Value t135602[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w9907, "", 2, {a2_62098}, 2))}; invoke(t135601, NM(100), SITE(92338), t135602, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t135599, NM(246), SITE(92339), t135600, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t135603 = P14_62084; ({ const Value t135604[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135603, NM(82), SITE(92340), t135604, uint32_t(5)); }); });
(void)({ const Value t135605 = P14_62084; ({ const Value t135606[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135607 = P14_62084; ({ const Value t135608[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135607, NM(249), SITE(92341), t135608, uint32_t(1)); }); })}; invoke(t135605, NM(245), SITE(92342), t135606, uint32_t(2)); }); });
(void)({ const Value t135609 = P14_62084; ({ const Value t135610[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135611 = K_62080; ({ const Value t135612[] = {({ const Value t135613 = K_62080; ({ const Value t135614[] = {({ const Value t135615 = get(K_62080, NM(171), SITE(92343)); ({ const Value t135616[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135615, NM(267), SITE(92344), t135616, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t135617 = get(K_62080, NM(171), SITE(92345)); ({ const Value t135618[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135617, NM(101), SITE(92346), t135618, uint32_t(4)); }); }))))}; invoke(t135613, NM(234), SITE(92347), t135614, uint32_t(3)); }); })}; invoke(t135611, NM(233), SITE(92348), t135612, uint32_t(1)); }); })}; invoke(t135609, NM(82), SITE(92349), t135610, uint32_t(5)); }); });
(void)({ const Value t135619 = P14_62084; ({ const Value t135620[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t135619, NM(82), SITE(92350), t135620, uint32_t(5)); }); });
(void)({ const Value t135621 = P14_62084; ({ const Value t135622[] = {TX(7236), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135621, NM(37), SITE(92351), t135622, uint32_t(4)); }); });
(void)({ const Value t135623 = P14_62084; ({ const Value t135624[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t135623, NM(245), SITE(92352), t135624, uint32_t(2)); }); });
(void)({ const Value t135625 = P14_62084; ({ const Value t135626[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_62084, NM(239), SITE(92353)), Value(1.0)}; invoke(t135625, NM(246), SITE(92354), t135626, uint32_t(3)); }); });
(void)({ const Value t135627 = P14_62084; ({ const Value t135628[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t135627, NM(246), SITE(92355), t135628, uint32_t(3)); }); });
for (Walk t135629(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t135629.next();) { const Value t135630 = listOf(t135629.now()); Value b_62103 = element(t135630, 0.0); Value d_62104 = element(t135630, 1.0);
(void)({ const Value t135631 = P14_62084; ({ const Value t135632[] = {listed({listed({Value(14.0), b_62103}), listed({Value(14.0), add(b_62103, Value(0.36))}), listed({Value((14.0 + (num(d_62104) * 1.5))), add(b_62103, Value(0.36))}), listed({Value((14.0 + (num(d_62104) * 1.8))), add(b_62103, Value(0.18))}), listed({Value((14.0 + (num(d_62104) * 1.5))), b_62103})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t135631, NM(245), SITE(92356), t135632, uint32_t(2)); }); });
}
if (truthy(({ const Value t135633[] = {K_62080}; call(G.out3_1789, undefined, t135633, uint32_t(1)); }))) {
{ double e_62105 = 0.0;
for (; (e_62105 < 8.0); (e_62105 = (e_62105 + 1.0))) {
{
Value v_62106 = ({ const Value t135635[] = {K_62080, Value(13.0), Value(1.25), Value((num(f9904((e_62105 + 30.0), sd_62083)) * 2.0))}; call(G.toFro_401, undefined, t135635, uint32_t(4)); }); Value x_62107 = ({ double t135636 = ((-16.0) + (e_62105 * 6.0)); add(Value(t135636), (truthy(Jmod(e_62105, 3.0)) ? get(v_62106, NM(7), SITE(92357)) : Value(0.0))); });
(void)({ const Value t135637 = K_62080; ({ const Value t135638[] = {add(get(i_62081, NM(77), SITE(92358)), x_62107), Value((z_62082 - 1.0)), ({ Obj* t135639 = object(6); copyInto(t135639, ({ const Value t135640 = K_62080; ({ const Value t135641[] = {Value(double(i32(num(add(sd_62083, Value((e_62105 * 3.0))))) & i32(4095.0)))}; invoke(t135640, NM(353), SITE(92359), t135641, uint32_t(1)); }); })); t135639->put(NM(114), get(v_62106, NM(114), SITE(92360))); t135639->put(NM(111), (truthy(Jmod(e_62105, 3.0)) ? Value(((num(get(v_62106, NM(80), SITE(92361))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t135639->put(NM(57), ((Jmod(e_62105, 3.0) == 1.0) ? TX(619) : ({ 0.0; undefined; }))); t135639->put(NM(147), (truthy(double(i32(e_62105) & i32(1.0))) ? ({ Value t135642 = G.SUITS2_1785; element(t135642, Jmod(e_62105, 9.0)); }) : ({ 0.0; undefined; }))); t135639->put(NM(143), Value(((Jmod(e_62105, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t135639}; })}; invoke(t135637, NM(125), SITE(92362), t135638, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// head3 62226
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63013 = c[0]; Value x_63014 = c[1]; Value y_63015 = c[2]; Value r_63016 = c[3]; Value n3_63017 = c[4]; 
Value l_63018 = Value(array());
{ double e_63019 = 0.0;
for (; less(Value(e_63019), n3_63017, 0); (e_63019 = (e_63019 + 1.0))) {
{
double a2_63020 = ({ double t137415 = (e_63019 / num(n3_63017)); (t137415 * G.TAU34_1884); }); double k_63021 = (num(r_63016) * ({ double t137417 = (truthy(double(i32(e_63019) & i32(1.0))) ? 0.8 : 1.04); (t137417 + (0.14 * (num(({ const Value t137416[] = {s2_63013, Value(e_63019), n3_63017}; call(G.hash_226, undefined, t137416, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t137418 = l_63018; ({ const Value t137419[] = {listed({add(x_63014, Value((std::cos(a2_63020) * k_63021))), Value(Jmax(0.02, num(add(y_63015, Value(((std::sin(a2_63020) * k_63021) * 0.8))))))})}; invoke(t137418, NM(2), SITE(93445), t137419, uint32_t(1)); }); });
}
} }
return l_63018;
}
// function 63212
Value w10181(const Call& c) { (void)c;   const Value K_63379 = c.fn->held_()[0]; const Value i_63380 = c.fn->held_()[1];  Value X_63388 = c[0]; 
return ({ const Value t138771 = get(K_63379, NM(78), SITE(94250)); ({ const Value t138772[] = {X_63388, Value((num(get(i_63380, NM(108), SITE(94251))) - 2.0))}; invoke(t138771, NM(53), SITE(94252), t138772, uint32_t(2)); }); });
}
// nosedown 63541
Value w10230(const Call& c) { Globals& G = *now_; (void)c;     Value K_63668 = c[0]; Value q2_63669 = c[1]; Value T4_63670 = c[2]; 
Value cols_63671 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_63672 = 0.0;
for (; (j_63672 < 7.0); (j_63672 = (j_63672 + 1.0))) {
{
const Value t139551 = listOf(({ const Value t139548 = T4_63670; ({ const Value t139549[] = {({ Value t139550 = get(q2_63669, NM(77), SITE(94815)); add(t139550, Value(((j_63672 - 3.0) * 3.1))); })}; invoke(t139548, NM(53), SITE(94816), t139549, uint32_t(1)); }); })); Value x_63673 = element(t139551, 0.0); Value y_63674 = element(t139551, 1.0); Value P14_63675 = ({ const Value t139552[] = {K_63668, x_63673, y_63674, get(T4_63670, NM(235), SITE(94817)), get(T4_63670, NM(239), SITE(94818))}; call(G.pen4_1892, undefined, t139552, uint32_t(5)); });
(void)({ const Value t139553 = T4_63670; ({ const Value t139554[] = {x_63673, y_63674, Value(0.9)}; invoke(t139553, NM(315), SITE(94819), t139554, uint32_t(3)); }); });
Value l_63676 = ({ const Value t139555 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t139556[] = {Value(function(w10231, "", 1, {}, 2))}; invoke(t139555, NM(16), SITE(94820), t139556, uint32_t(1)); }); });
(void)({ const Value t139557 = P14_63675; ({ const Value t139558[] = {l_63676, ({ const Value t139559 = T4_63670; ({ const Value t139560[] = {element(cols_63671, Jmod(num(({ double t139561 = j_63672; add(Value(t139561), get(q2_63669, NM(110), SITE(94821))); })), 7.0))}; invoke(t139559, NM(161), SITE(94822), t139560, uint32_t(1)); }); })}; invoke(t139557, NM(245), SITE(94823), t139558, uint32_t(2)); }); });
(void)({ const Value t139562 = P14_63675; ({ const Value t139563[] = {({ const Value t139564 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t139565[] = {Value(function(w10232, "", 1, {}, 2))}; invoke(t139564, NM(16), SITE(94824), t139565, uint32_t(1)); }); }), ({ const Value t139566 = T4_63670; ({ const Value t139567[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t139566, NM(161), SITE(94825), t139567, uint32_t(1)); }); })}; invoke(t139562, NM(245), SITE(94826), t139563, uint32_t(2)); }); });
for (Walk t139568(listed({Value(1.0), Value(3.7)})); t139568.next();) { Value b_63681 = t139568.now();
{
(void)({ const Value t139569 = P14_63675; ({ const Value t139570[] = {Value((0.55 + (num(b_63681) * 0.2))), b_63681, Value(0.36), ({ const Value t139571 = T4_63670; ({ const Value t139572[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t139571, NM(161), SITE(94827), t139572, uint32_t(1)); }); }), Value(true)}; invoke(t139569, NM(231), SITE(94828), t139570, uint32_t(5)); }); });
(void)({ const Value t139573 = P14_63675; ({ const Value t139574[] = {Value((0.55 + (num(b_63681) * 0.2))), b_63681, Value(0.17), ({ const Value t139575 = T4_63670; ({ const Value t139576[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t139575, NM(161), SITE(94829), t139576, uint32_t(1)); }); })}; invoke(t139573, NM(231), SITE(94830), t139574, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_63672) & i32(1.0)))) {
(void)({ const Value t139577 = P14_63675; ({ const Value t139578[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t139579 = T4_63670; ({ const Value t139580[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t139579, NM(161), SITE(94831), t139580, uint32_t(1)); }); }), Value(1.5)}; invoke(t139577, NM(246), SITE(94832), t139578, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// sierra 63837
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63768 = c[0]; Value X_63769 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t139832[] = {sd_63768, Value(1428.0), Value((num(X_63769) / 3200.0))}; call(G.noise_227, undefined, t139832, uint32_t(3)); })))));
}
// range2 63851
Value w10258(const Call& c) { (void)c;     Value near__63791 = c[0]; Value far__63792 = c[1]; Value w_63793 = c[2]; 
return Value(function(w10259, "", 5, {near__63791, far__63792, w_63793}, 2));
}
// LIT3 64324
Value w10299(const Call& c) { (void)c;     Value K_63988 = c[0]; Value P14_63989 = c[1]; Value l_63990 = c[2]; Value col_63991 = c[3]; Value t140094 = c[4]; if (t140094.undef()) t140094 = Value(0.5); Value al_63992 = t140094; 
double v_63993 = (num(get(get(K_63988, NM(171), SITE(95069)), NM(203), SITE(95070))) * num(al_63992));
if ((v_63993 < 0.02)) {
return undefined;
}
double a0_63994 = 1000000000.0; double a1_63995 = (-1000000000.0);
for (Walk t140095(l_63990); t140095.next();) { const Value t140096 = listOf(t140095.now()); Value b_63997 = element(t140096, 1.0);
{
(void)(a0_63994 = Jmin(a0_63994, Jmax(0.0, num(b_63997))));
(void)(a1_63995 = Jmax(a1_63995, num(b_63997)));
}
}
Value g_63996 = ({ const Value t140097 = get(K_63988, NM(128), SITE(95071)); ({ const Value t140098[] = {Value(0.0), ({ const Value t140099 = P14_63989; ({ const Value t140100[] = {Value(a0_63994)}; invoke(t140099, NM(241), SITE(95072), t140100, uint32_t(1)); }); }), Value(0.0), ({ const Value t140101 = P14_63989; ({ const Value t140102[] = {Value(a1_63995)}; invoke(t140101, NM(241), SITE(95073), t140102, uint32_t(1)); }); })}; invoke(t140097, NM(265), SITE(95074), t140098, uint32_t(4)); }); });
(void)({ const Value t140103 = g_63996; ({ const Value t140104[] = {Value(0.0), ({ const Value t140105 = K_63988; ({ const Value t140106[] = {col_63991, Value(v_63993)}; invoke(t140105, NM(233), SITE(95075), t140106, uint32_t(2)); }); })}; invoke(t140103, NM(43), SITE(95076), t140104, uint32_t(2)); }); });
(void)({ const Value t140107 = g_63996; ({ const Value t140108[] = {Value(0.5), ({ const Value t140109 = K_63988; ({ const Value t140110[] = {col_63991, Value((v_63993 * 0.5))}; invoke(t140109, NM(233), SITE(95077), t140110, uint32_t(2)); }); })}; invoke(t140107, NM(43), SITE(95078), t140108, uint32_t(2)); }); });
(void)({ const Value t140111 = g_63996; ({ const Value t140112[] = {Value(1.0), ({ const Value t140113 = K_63988; ({ const Value t140114[] = {col_63991, Value((v_63993 * 0.26))}; invoke(t140113, NM(233), SITE(95079), t140114, uint32_t(2)); }); })}; invoke(t140111, NM(43), SITE(95080), t140112, uint32_t(2)); }); });
(void)({ const Value t140115 = P14_63989; ({ const Value t140116[] = {l_63990}; invoke(t140115, NM(244), SITE(95081), t140116, uint32_t(1)); }); });
(void)({ const Value t140117 = g_63996; set(get(K_63988, NM(128), SITE(95082)), NM(25), t140117, SITE(95083)); t140117; });
(void)({ const Value t140118 = get(K_63988, NM(128), SITE(95084)); invoke(t140118, NM(161), SITE(95085), nullptr, uint32_t(0)); });
return undefined;
}
// rockdome 65903
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value K_64388 = c[0]; Value i_64389 = c[1]; Value T4_64390 = c[2]; 
Value P14_64391 = ({ const Value t140781[] = {K_64388, T4_64390, made(SHAPE(1274), {({ const Value t140782 = K_64388; ({ const Value t140783[] = {Value(0.62), get(T4_64390, NM(235), SITE(95492))}; invoke(t140782, NM(30), SITE(95493), t140783, uint32_t(2)); }); }), Value((less(({ const Value t140784 = T4_64390; ({ const Value t140785[] = {Value(1.0)}; invoke(t140784, NM(126), SITE(95494), t140785, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140781, uint32_t(3)); }); Value s2_64392 = get(i_64389, NM(106), SITE(95495)); Value l_64393 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_64395 = 0.0;
for (; (e_64395 <= 18.0); (e_64395 = (e_64395 + 1.0))) {
{
double u_64396 = (e_64395 / 18.0);
(void)({ const Value t140787 = l_64393; ({ const Value t140788[] = {listed({Value(((-74.0) + (150.0 * u_64396))), Value(({ double t140791 = ((52.0 * Jpow(std::sin((M_PI * ((u_64396 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t140789[] = {s2_64392, Value(double(i32(e_64395) >> (u32(1.0) & 31)))}; call(G.hash_226, undefined, t140789, uint32_t(2)); }))))); (t140791 + (2.0 * num(({ const Value t140790[] = {s2_64392, Value(e_64395), Value(3.0)}; call(G.hash_226, undefined, t140790, uint32_t(3)); })))); }))})}; invoke(t140787, NM(2), SITE(95496), t140788, uint32_t(1)); }); });
}
} }
(void)({ const Value t140792 = l_64393; ({ const Value t140793[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t140792, NM(2), SITE(95497), t140793, uint32_t(2)); }); });
(void)({ const Value t140794 = P14_64391; ({ const Value t140795[] = {l_64393, ({ const Value t140796 = K_64388; ({ const Value t140797[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t140796, NM(281), SITE(95498), t140797, uint32_t(2)); }); })}; invoke(t140794, NM(245), SITE(95499), t140795, uint32_t(2)); }); });
(void)({ const Value t140798[] = {K_64388, P14_64391, l_64393, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2055, undefined, t140798, uint32_t(5)); });
Value c2_64394 = Value(array());
{ double e_64397 = 0.0;
for (; (e_64397 < 7.0); (e_64397 = (e_64397 + 1.0))) {
{
double a2_64398 = ({ double t140801 = ((-56.0) + (e_64397 * 18.0)); (t140801 + (8.0 * num(({ const Value t140800[] = {s2_64392, Value(e_64397), Value(5.0)}; call(G.hash_226, undefined, t140800, uint32_t(3)); })))); }); double top2_64399 = (44.0 * std::cos((a2_64398 / 60.0)));
(void)({ const Value t140802 = c2_64394; ({ const Value t140803[] = {listed({listed({Value(a2_64398), Value(top2_64399)}), listed({Value((a2_64398 + (3.0 * (num(({ const Value t140804[] = {s2_64392, Value(e_64397), Value(6.0)}; call(G.hash_226, undefined, t140804, uint32_t(3)); })) - 0.5)))), Value((top2_64399 * 0.55))}), listed({Value((a2_64398 + (6.0 * (num(({ const Value t140805[] = {s2_64392, Value(e_64397), Value(7.0)}; call(G.hash_226, undefined, t140805, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t140802, NM(2), SITE(95500), t140803, uint32_t(1)); }); });
}
} }
(void)({ const Value t140806 = P14_64391; ({ const Value t140807[] = {c2_64394, ({ const Value t140808 = K_64388; ({ const Value t140809[] = {get(get(K_64388, NM(171), SITE(95501)), NM(78), SITE(95502)), Value(0.36)}; invoke(t140808, NM(233), SITE(95503), t140809, uint32_t(2)); }); }), Value(1.0)}; invoke(t140806, NM(246), SITE(95504), t140807, uint32_t(3)); }); });
(void)({ const Value t140810 = P14_64391; ({ const Value t140811[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t140812 = K_64388; ({ const Value t140813[] = {get(get(K_64388, NM(171), SITE(95505)), NM(78), SITE(95506)), Value(0.22)}; invoke(t140812, NM(233), SITE(95507), t140813, uint32_t(2)); }); }), Value(0.9)}; invoke(t140810, NM(246), SITE(95508), t140811, uint32_t(3)); }); });
{ double e_64400 = 0.0;
for (; (e_64400 < 9.0); (e_64400 = (e_64400 + 1.0))) {
(void)({ const Value t140815[] = {K_64388, P14_64391, Value(({ double t140817 = ((-78.0) + (e_64400 * 19.0)); (t140817 + (6.0 * num(({ const Value t140816[] = {s2_64392, Value(e_64400), Value(9.0)}; call(G.hash_226, undefined, t140816, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t140818[] = {s2_64392, Value(e_64400), Value(10.0)}; call(G.hash_226, undefined, t140818, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t140819[] = {s2_64392, Value(e_64400), Value(11.0)}; call(G.hash_226, undefined, t140819, uint32_t(3)); }))))), add(s2_64392, Value((e_64400 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2053, undefined, t140815, uint32_t(8)); });
} }
if (truthy(({ const Value t140821 = ({ const Value t140820[] = {K_64388}; call(G.day6_2043, undefined, t140820, uint32_t(1)); }); !truthy(t140821) ? t140821 : Value(less(get(P14_64391, NM(235), SITE(95509)), Value(0.55), 1)); }))) {
{ double e_64401 = 0.0;
for (; (e_64401 < 2.0); (e_64401 = (e_64401 + 1.0))) {
{
double b_64402 = ({ double t140824 = (14.0 + (e_64401 * 13.0)); (t140824 + (3.0 * std::sin(({ double t140823 = (num(get(K_64388, NM(123), SITE(95510))) * 0.05); (t140823 + e_64401); })))); }); double a2_64403 = ((-20.0) + (e_64401 * 2.0));
(void)({ const Value t140825 = P14_64391; ({ const Value t140826[] = {listed({listed({listed({Value(a2_64403), Value(b_64402)}), listed({Value((a2_64403 + 0.3)), Value((b_64402 + 1.5))})})}), (truthy(e_64401) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t140825, NM(246), SITE(95511), t140826, uint32_t(3)); }); });
(void)({ const Value t140827 = P14_64391; ({ const Value t140828[] = {listed({listed({listed({Value(a2_64403), Value((b_64402 + 1.4))}), listed({Value((a2_64403 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t140827, NM(246), SITE(95512), t140828, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// stripmall 66244
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value K_64603 = c[0]; Value i_64604 = c[1]; Value T4_64605 = c[2]; 
Value P14_64606 = ({ const Value t141412[] = {K_64603, T4_64605}; call(G.kit3_2042, undefined, t141412, uint32_t(2)); }); Value Q2_64607 = ({ const Value t141413[] = {K_64603, get(T4_64605, NM(83), SITE(95867)), get(T4_64605, NM(8), SITE(95868)), get(T4_64605, NM(235), SITE(95869)), get(T4_64605, NM(48), SITE(95870))}; call(G.pen4_1892, undefined, t141413, uint32_t(5)); }); Value W8_64608 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_64609 = listed({TX(7756), TX(7757), TX(7758), TX(1957), TX(7759), TX(7760), TX(7033), TX(7761), TX(7762), TX(7763)});
(void)({ const Value t141414 = P14_64606; ({ const Value t141415[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W8_64608}; invoke(t141414, NM(82), SITE(95871), t141415, uint32_t(5)); }); });
(void)({ const Value t141416 = P14_64606; ({ const Value t141417[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t141416, NM(245), SITE(95872), t141417, uint32_t(2)); }); });
(void)({ const Value t141418 = P14_64606; ({ const Value t141419[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W8_64608}; invoke(t141418, NM(245), SITE(95873), t141419, uint32_t(2)); }); });
{ double e_64610 = 0.0;
for (; (e_64610 < 6.0); (e_64610 = (e_64610 + 1.0))) {
{
double a2_64611 = ((-23.4) + (e_64610 * 8.0)); Value w_64612 = element(n3_64609, Jmod(num(({ Value t141421 = get(i_64604, NM(106), SITE(95874)); add(t141421, Value((e_64610 * 3.0))); })), 10.0));
(void)({ const Value t141422 = P14_64606; ({ const Value t141423[] = {Value(a2_64611), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t141424 = get(i_64604, NM(106), SITE(95875)); add(t141424, Value(e_64610)); }), made(SHAPE(432), {Value(0.85)})}; invoke(t141422, NM(254), SITE(95876), t141423, uint32_t(10)); }); });
(void)({ const Value t141425 = P14_64606; ({ const Value t141426[] = {Value((a2_64611 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t141425, NM(82), SITE(95877), t141426, uint32_t(5)); }); });
(void)({ const Value t141427[] = {K_64603, Q2_64607, w_64612, Value((a2_64611 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_64612, SITE(95878)))))), ({ Value t141429 = listed({get(G.NEON2_1889, NM(1097), SITE(95879)), get(G.NEON2_1889, NM(1538), SITE(95880)), get(G.NEON2_1889, NM(896), SITE(95881)), get(G.NEON2_1889, NM(808), SITE(95882)), get(G.NEON2_1889, NM(71), SITE(95883)), get(G.NEON2_1889, NM(332), SITE(95884))}); element(t141429, Jmod(num(({ double t141428 = e_64610; add(Value(t141428), get(i_64604, NM(106), SITE(95885))); })), 6.0)); })}; call(G.neonText_1895, undefined, t141427, uint32_t(7)); });
}
} }
(void)({ const Value t141430[] = {P14_64606, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1773, undefined, t141430, uint32_t(5)); });
(void)({ const Value t141431[] = {P14_64606, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1773, undefined, t141431, uint32_t(5)); });
(void)({ const Value t141432[] = {K_64603, i_64604, Value((num(get(i_64604, NM(108), SITE(95886))) - 1.0)), listed({listed({Value((-20.0)), TX(2056), ({ Value t141433 = G.PAINT_2052; element(t141433, Jmod(num(get(i_64604, NM(106), SITE(95887))), 7.0)); })}), listed({Value((-13.0)), TX(1959), ({ Value t141434 = G.PAINT_2052; element(t141434, Jmod(num(add(get(i_64604, NM(106), SITE(95888)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1284), ({ Value t141435 = G.PAINT_2052; element(t141435, Jmod(num(add(get(i_64604, NM(106), SITE(95889)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2057), ({ Value t141436 = G.PAINT_2052; element(t141436, Jmod(num(add(get(i_64604, NM(106), SITE(95890)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(946), TX(7764)})})}; call(G.cars2_2049, undefined, t141432, uint32_t(4)); });
(void)({ const Value t141437[] = {K_64603, i_64604, Value((num(get(i_64604, NM(108), SITE(95891))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(10.0), made(SHAPE(187), {Value((-1.0)), TX(321)})})})}; call(G.people3_2048, undefined, t141437, uint32_t(4)); });
return undefined;
}
// lakesail 66676
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64826 = c[0]; Value i_64827 = c[1]; Value T4_64828 = c[2]; 
if (less(get(({ const Value t142138 = get(K_64826, NM(119), SITE(96350)); ({ const Value t142139[] = {get(i_64827, NM(77), SITE(96351)), Value(13.0)}; invoke(t142138, NM(53), SITE(96352), t142139, uint32_t(2)); }); }), NM(104), SITE(96353)), Value(5.0), 0)) {
return undefined;
}
Value o_64829 = ({ const Value t142140[] = {K_64826, i_64827, T4_64828, Value(1.2), Value(420.0)}; call(G.afloat2_1770, undefined, t142140, uint32_t(5)); });
if (!truthy(o_64829)) {
return undefined;
}
Value P14_64830 = ({ const Value t142141[] = {K_64826, get(o_64829, NM(830), SITE(96354)), made(SHAPE(1583), {get(o_64829, NM(114), SITE(96355)), Value(Jmax(1.0, (1.6 / num(get(o_64829, NM(235), SITE(96356))))))})}; call(G.kit3_2042, undefined, t142141, uint32_t(3)); });
for (Walk t142142(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t142142.next();) { const Value t142143 = listOf(t142142.now()); Value a2_64831 = element(t142143, 0.0); Value k_64832 = element(t142143, 1.0); Value q2_64833 = element(t142143, 2.0);
{
double e_64834 = (0.04 * std::sin(num(add(Value((num(get(K_64826, NM(123), SITE(96357))) * 0.8)), a2_64831))));
(void)({ const Value t142144 = P14_64830; ({ const Value t142145[] = {listed({listed({Value((num(a2_64831) - (3.4 * num(k_64832)))), Value(0.0)}), listed({Value((num(a2_64831) - (3.7 * num(k_64832)))), Value((0.8 * num(k_64832)))}), listed({add(a2_64831, Value((3.6 * num(k_64832)))), Value((0.9 * num(k_64832)))}), listed({add(a2_64831, Value((2.8 * num(k_64832)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t142144, NM(245), SITE(96358), t142145, uint32_t(2)); }); });
(void)({ const Value t142146 = P14_64830; ({ const Value t142147[] = {listed({listed({Value(({ double t142148 = (num(a2_64831) - 0.1); (t142148 + ((10.0 * num(k_64832)) * e_64834)); })), Value((10.4 * num(k_64832)))}), listed({Value((num(a2_64831) - 0.1)), Value((1.4 * num(k_64832)))}), listed({Value((num(a2_64831) - (3.2 * num(k_64832)))), Value((1.5 * num(k_64832)))})}), q2_64833}; invoke(t142146, NM(245), SITE(96359), t142147, uint32_t(2)); }); });
(void)({ const Value t142149 = P14_64830; ({ const Value t142150[] = {listed({listed({({ Value t142151 = add(a2_64831, Value(0.2)); add(t142151, Value(((9.0 * num(k_64832)) * e_64834))); }), Value((9.0 * num(k_64832)))}), listed({add(a2_64831, Value(0.2)), Value((1.5 * num(k_64832)))}), listed({add(a2_64831, Value((3.2 * num(k_64832)))), Value((1.3 * num(k_64832)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t142149, NM(245), SITE(96360), t142150, uint32_t(2)); }); });
(void)({ const Value t142152[] = {K_64826, P14_64830, Value((num(a2_64831) - (3.0 * num(k_64832)))), add(a2_64831, Value((3.0 * num(k_64832)))), Value(1.1)}; call(G.mirror_405, undefined, t142152, uint32_t(5)); });
}
}
(void)({ const double t142153 = 1.0; set(get(K_64826, NM(128), SITE(96361)), NM(45), Value(t142153), SITE(96362)); t142153; });
return undefined;
}
// yoga 67430
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_65348 = c[0]; Value q2_65349 = c[1]; Value T4_65350 = c[2]; 
if ((less(get(get(K_65348, NM(120), SITE(97189)), NM(103), SITE(97190)), Value(0.1), 1) || !truthy(({ const Value t143484[] = {K_65348}; call(G.day7_2067, undefined, t143484, uint32_t(1)); })))) {
return undefined;
}
Value P14_65351 = f126(K_65348, T4_65350, undefined);
{ double e_65352 = 0.0;
for (; (e_65352 < 3.0); (e_65352 = (e_65352 + 1.0))) {
{
(void)({ const Value t143486 = P14_65351; ({ const Value t143487[] = {Value(((-3.6) + (e_65352 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t143488 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t143488, e_65352); }), Value(false)}; invoke(t143486, NM(82), SITE(97191), t143487, uint32_t(6)); }); });
(void)({ const Value t143489[] = {K_65348, q2_65349, Value(((-2.7) + (e_65352 * 2.6))), made(SHAPE(4), {({ Value t143491 = listed({TX(1035), TX(256), TX(7798)}); element(t143491, Jmod(({ double t143490 = e_65352; (t143490 + std::fabs(num(get(q2_65349, NM(110), SITE(97192))))); }), 3.0)); }), Value(1.0)}), Value(e_65352)}; call(G.doer_2070, undefined, t143489, uint32_t(5)); });
}
} }
return undefined;
}
// planepole 68019
Value w10628(const Call& c) { (void)c;     Value K_65693 = c[0]; Value q2_65694 = c[1]; Value T4_65695 = c[2]; 
Value P14_65696 = f126(K_65693, T4_65695, made(SHAPE(183), {Value((less(({ const Value t144322 = T4_65695; ({ const Value t144323[] = {Value(1.0)}; invoke(t144322, NM(126), SITE(97690), t144323, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144324 = P14_65696; ({ const Value t144325[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t144324, NM(82), SITE(97691), t144325, uint32_t(5)); }); });
(void)({ const Value t144326 = P14_65696; ({ const Value t144327[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t144326, NM(245), SITE(97692), t144327, uint32_t(2)); }); });

(void)({ const Value t144328 = P14_65696; ({ const Value t144329[] = {f10629(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t144328, NM(245), SITE(97693), t144329, uint32_t(2)); }); });
(void)({ const Value t144330 = P14_65696; ({ const Value t144331[] = {f10629(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t144330, NM(245), SITE(97694), t144331, uint32_t(2)); }); });
(void)({ const Value t144332 = P14_65696; ({ const Value t144333[] = {f10629(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t144332, NM(245), SITE(97695), t144333, uint32_t(3)); }); });
(void)({ const Value t144334 = P14_65696; ({ const Value t144335[] = {f10629(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t144334, NM(245), SITE(97696), t144335, uint32_t(3)); }); });
(void)({ const Value t144336 = P14_65696; ({ Arr* t144337 = array(4); spread(t144337, element(f10629(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t144337->push(Value(0.32)); t144337->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t144337->push(Value(false)); const Value t144337r = invoke(t144336, NM(231), SITE(97697), t144337->a, uint32_t(t144337->n)); keep(t144337); t144337r; }); });
return undefined;
}
// function 68023
Value w10630(const Call& c) { (void)c;     const Value t144340 = listOf(c[0]); Value a2_65699 = element(t144340, 0.0); Value b_65700 = element(t144340, 1.0); 
return listed({Value(({ double t144341 = (num(a2_65699) * 0.95); (t144341 - (num(b_65700) * 0.3)); })), Value(({ double t144342 = (4.8 + (num(b_65700) * 0.95)); (t144342 + (num(a2_65699) * 0.3)); }))});
}
// function 68934
Value w10722(const Call& c) { (void)c;     Value __66297 = c[0]; Value j_66298 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_66298) * 0.52))}), listed({Value(5.0), Value((num(j_66298) * 0.52))})});
}
// species 69663
Value w10755(const Call& c) { (void)c;     Value r_66440 = c[0]; 
return (less(r_66440, Value(0.6), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_66440, Value(0.82), 0) ? listed({TX(7718), Value(2.0), Value(4.6)}) : listed({TX(7540), Value(0.8), Value(1.8)})));
}
// maize 69859
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66606 = c[0]; 
Value L3_66607 = Value(array());
{ double i_66608 = 0.0;
for (; (i_66608 < 6.0); (i_66608 = (i_66608 + 1.0))) {
{
double x_66609 = ({ double t146445 = ((i_66608 - 2.5) * 0.22); (t146445 + (0.06 * num(({ const Value t146444[] = {s2_66606, Value(i_66608)}; call(G.hash_226, undefined, t146444, uint32_t(2)); })))); }); double t_66610 = (0.82 + (0.18 * num(({ const Value t146446[] = {s2_66606, Value(i_66608), Value(2.0)}; call(G.hash_226, undefined, t146446, uint32_t(3)); }))));
(void)({ const Value t146447 = L3_66607; ({ const Value t146448[] = {({ const Value t146449[] = {Value(x_66609), Value(0.0), Value(x_66609), Value(t_66610), Value(0.014), Value(0.008)}; call(G.stick2_2119, undefined, t146449, uint32_t(6)); })}; invoke(t146447, NM(2), SITE(98932), t146448, uint32_t(1)); }); });
{ double e_66611 = 0.0;
for (; (e_66611 < 4.0); (e_66611 = (e_66611 + 1.0))) {
{
double y_66612 = (0.2 + (e_66611 * 0.17)); double d_66613 = (truthy(double(i32(({ double t146451 = e_66611; (t146451 + i_66608); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t146452 = L3_66607; ({ const Value t146453[] = {listed({listed({Value(x_66609), Value(y_66612)}), listed({Value((x_66609 + (d_66613 * 0.09))), Value((y_66612 + 0.12))}), listed({Value((x_66609 + (d_66613 * 0.19))), Value((y_66612 + 0.05))}), listed({Value((x_66609 + (d_66613 * 0.09))), Value((y_66612 + 0.07))})})}; invoke(t146452, NM(2), SITE(98933), t146453, uint32_t(1)); }); });
}
} }
(void)({ const Value t146454 = L3_66607; ({ const Value t146455[] = {listed({listed({Value((x_66609 - 0.02)), Value(t_66610)}), listed({Value((x_66609 - 0.04)), Value((t_66610 + 0.06))}), listed({Value(x_66609), Value((t_66610 + 0.1))}), listed({Value((x_66609 + 0.04)), Value((t_66610 + 0.05))})})}; invoke(t146454, NM(2), SITE(98934), t146455, uint32_t(1)); }); });
}
} }
return ({ const Value t146456[] = {({ const Value t146457[] = {L3_66607}; call(G.many2_2118, undefined, t146457, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2122, undefined, t146456, uint32_t(2)); });
}
// grow3 69921
Value f10792(double x_66665, double y_66666, double a2_66667, double r_66668, double deep4_66669, Value W8_66662, Value L3_66661, Value s2_66659) { Globals& G = *now_; 
double X_66670 = (x_66665 + (std::sin(a2_66667) * r_66668)); double Y_66671 = (y_66666 + (std::cos(a2_66667) * r_66668));
(void)({ const Value t146517 = W8_66662; ({ const Value t146518[] = {({ const Value t146519[] = {Value(x_66665), Value(y_66666), Value(X_66670), Value(Y_66671), Value((0.012 + (0.009 * deep4_66669))), Value((0.009 + (0.007 * deep4_66669)))}; call(G.stick2_2119, undefined, t146519, uint32_t(6)); })}; invoke(t146517, NM(2), SITE(98945), t146518, uint32_t(1)); }); });
if (truthy(deep4_66669)) {
for (Walk t146520(listed({Value((-1.0)), Value(1.0)})); t146520.next();) { Value d_66672 = t146520.now();
(void)f10792(X_66670, Y_66671, ((a2_66667 * 0.8) + (num(d_66672) * (0.34 + (0.12 * num(f10791(lengthOf(W8_66662, SITE(98946)), s2_66659)))))), (r_66668 * 0.74), (deep4_66669 - 1.0), W8_66662, L3_66661, s2_66659);
}
} else {
{ double e_66673 = 0.0;
for (; (e_66673 < 7.0); (e_66673 = (e_66673 + 1.0))) {
{
double q2_66674 = ((-1.6) + ((3.2 * e_66673) / 6.0));
(void)({ const Value t146522 = L3_66661; ({ const Value t146523[] = {listed({listed({Value((X_66670 - 0.012)), Value(Y_66671)}), listed({Value((X_66670 + (std::sin(q2_66674) * 0.1))), Value((Y_66671 + (std::cos(q2_66674) * 0.09)))}), listed({Value((X_66670 + 0.012)), Value(Y_66671)})})}; invoke(t146522, NM(2), SITE(98947), t146523, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// roofbags 70188
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66760 = c[0]; Value a2_66761 = c[1]; Value b_66762 = c[2]; Value y_66763 = c[3]; 
Value x_66764 = a2_66761;
{ double i_66765 = 0.0;
for (; ({ Value t146680 = x_66764; less(t146680, Value((num(b_66762) - 0.3)), 0); }); (i_66765 = (i_66765 + 1.0))) {
{
double w_66766 = (0.42 + (0.4 * num(({ const Value t146681[] = {Value(i_66765), Value(5.0)}; call(G.hash_226, undefined, t146681, uint32_t(2)); })))); double h4_66767 = (0.26 + (0.34 * num(({ const Value t146682[] = {Value(i_66765), Value(6.0)}; call(G.hash_226, undefined, t146682, uint32_t(2)); }))));
(void)({ const Value t146683 = c2_66760; ({ const Value t146684[] = {x_66764, add(y_66763, Value(0.05)), Value(Jmin(w_66766, (num(b_66762) - num(x_66764)))), Value(h4_66767)}; invoke(t146683, NM(214), SITE(99007), t146684, uint32_t(4)); }); });
if (less(({ const Value t146685[] = {Value(i_66765), Value(7.0)}; call(G.hash_226, undefined, t146685, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t146686 = c2_66760; ({ const Value t146687[] = {add(x_66764, Value(0.06)), add(add(y_66763, Value(0.05)), Value(h4_66767)), Value((w_66766 * 0.6)), Value(0.2)}; invoke(t146686, NM(214), SITE(99008), t146687, uint32_t(4)); }); });
}
(void)(x_66764 = add(x_66764, Value((w_66766 + 0.03))));
}
} }
(void)({ const Value t146688 = c2_66760; ({ const Value t146689[] = {a2_66761, add(y_66763, Value(0.05))}; invoke(t146688, NM(166), SITE(99009), t146689, uint32_t(2)); }); });
(void)({ const Value t146690 = c2_66760; ({ const Value t146691[] = {b_66762, add(y_66763, Value(0.05))}; invoke(t146690, NM(165), SITE(99010), t146691, uint32_t(2)); }); });
return Value(true);
}
// fruitstall 70498
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value K_67048 = c[0]; Value q2_67049 = c[1]; Value T4_67050 = c[2]; 
Value P14_67051 = ({ const Value t147185[] = {K_67048, q2_67049, T4_67050}; call(G.straight2_2161, undefined, t147185, uint32_t(3)); }); Value wood4_67052 = ({ const Value t147186 = T4_67050; ({ const Value t147187[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t147186, NM(161), SITE(99314), t147187, uint32_t(1)); }); }); Value cl_67053 = ({ const Value t147188 = T4_67050; ({ const Value t147189[] = {({ Value t147192 = G.STRONG_2152; element(t147192, double(i32((num(({ const Value t147190 = T4_67050; ({ const Value t147191[] = {Value(2.0)}; invoke(t147190, NM(126), SITE(99315), t147191, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t147188, NM(161), SITE(99316), t147189, uint32_t(1)); }); });
if (less(({ const Value t147193 = T4_67050; ({ const Value t147194[] = {Value(3.0)}; invoke(t147193, NM(126), SITE(99317), t147194, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147195[] = {K_67048, P14_67051, Value(0.0), Value(3.6), Value(2.15), cl_67053}; call(G.shade4_2171, undefined, t147195, uint32_t(6)); });
} else {
(void)({ const Value t147196[] = {K_67048, P14_67051, Value(0.2), cl_67053}; call(G.parasol_2172, undefined, t147196, uint32_t(4)); });
}
(void)({ const Value t147197[] = {K_67048, P14_67051, T4_67050, Value(0.0), Value(3.0), wood4_67052}; call(G.table6_2170, undefined, t147197, uint32_t(6)); });
(void)({ const Value t147198[] = {T4_67050, P14_67051, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2174, undefined, t147198, uint32_t(6)); });
{ double e_67054 = 0.0;
for (; (e_67054 < 3.0); (e_67054 = (e_67054 + 1.0))) {
{
(void)({ const Value t147200 = P14_67051; ({ const Value t147201[] = {Value(((-1.4) + (e_67054 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t147202 = T4_67050; ({ const Value t147203[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t147202, NM(161), SITE(99318), t147203, uint32_t(1)); }); })}; invoke(t147200, NM(82), SITE(99319), t147201, uint32_t(5)); }); });
(void)({ const Value t147204[] = {T4_67050, P14_67051, Value(((-1.38) + (e_67054 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2174, undefined, t147204, uint32_t(7)); });
}
} }
(void)({ Value t147205 = add(get(q2_67049, NM(77), SITE(99320)), Value(0.5)); Value t147206 = add(get(q2_67049, NM(108), SITE(99321)), Value(0.6)); Value t147207 = get(q2_67049, NM(110), SITE(99322)); f2612(K_67048, t147205, t147206, t147207, made(SHAPE(551), {((Jmod(num(get(K_67048, NM(123), SITE(99323))), 9.0) < 2.0) ? TX(959) : TX(61))})); });
if (less(({ const Value t147208 = T4_67050; ({ const Value t147209[] = {Value(5.0)}; invoke(t147208, NM(126), SITE(99324), t147209, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147210 = K_67048; ({ const Value t147211[] = {Value((num(get(q2_67049, NM(77), SITE(99325))) - 2.6)), get(q2_67049, NM(108), SITE(99326)), ({ Obj* t147212 = object(2); copyInto(t147212, ({ const Value t147213 = K_67048; ({ const Value t147214[] = {add(get(q2_67049, NM(110), SITE(99327)), Value(4.0))}; invoke(t147213, NM(353), SITE(99328), t147214, uint32_t(1)); }); })); t147212->put(NM(114), Value(1.0)); Value{t147212}; })}; invoke(t147210, NM(125), SITE(99329), t147211, uint32_t(3)); }); });
}
}
if (less(({ const Value t147215 = T4_67050; ({ const Value t147216[] = {Value(6.0)}; invoke(t147215, NM(126), SITE(99330), t147216, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147217[] = {K_67048, q2_67049, made(SHAPE(1738), {TX(1287), add(get(q2_67049, NM(77), SITE(99331)), Value(6.4)), Value(5.0), TX(7965)})}; call(G.van_2175, undefined, t147217, uint32_t(3)); });
}
return undefined;
}
// bakkie 70634
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value K_67140 = c[0]; Value q2_67141 = c[1]; Value T4_67142 = c[2]; 
(void)({ const Value t147528[] = {K_67140, q2_67141, made(SHAPE(1743), {TX(1287), get(q2_67141, NM(77), SITE(99530)), Value((less(({ const Value t147529 = T4_67142; ({ const Value t147530[] = {Value(1.0)}; invoke(t147529, NM(126), SITE(99531), t147530, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t147533 = listed({TX(362), TX(7974), TX(7975)}); element(t147533, double(i32((num(({ const Value t147531 = T4_67142; ({ const Value t147532[] = {Value(2.0)}; invoke(t147531, NM(126), SITE(99532), t147532, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t147536 = listed({TX(7346), TX(7976), TX(3647)}); element(t147536, double(i32((num(({ const Value t147534 = T4_67142; ({ const Value t147535[] = {Value(3.0)}; invoke(t147534, NM(126), SITE(99533), t147535, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2175, undefined, t147528, uint32_t(3)); });
(void)({ const Value t147537 = K_67140; ({ const Value t147538[] = {add(get(q2_67141, NM(77), SITE(99534)), Value(3.4)), get(q2_67141, NM(108), SITE(99535)), ({ Obj* t147539 = object(3); copyInto(t147539, ({ const Value t147540 = K_67140; ({ const Value t147541[] = {get(q2_67141, NM(110), SITE(99536))}; invoke(t147540, NM(353), SITE(99537), t147541, uint32_t(1)); }); })); t147539->put(NM(143), Value(2.0)); t147539->put(NM(144), TX(7977)); Value{t147539}; })}; invoke(t147537, NM(125), SITE(99538), t147538, uint32_t(3)); }); });
return undefined;
}
// church 71187
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value K_67506 = c[0]; Value i_67507 = c[1]; Value T4_67508 = c[2]; 
if (!truthy(({ const Value t148660[] = {K_67506, i_67507, Value((-18.0)), Value(18.0)}; call(G.wide2_2182, undefined, t148660, uint32_t(4)); }))) {
return undefined;
}
Value w_67509 = ({ const Value t148661 = T4_67508; ({ const Value t148662[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t148661, NM(240), SITE(100291), t148662, uint32_t(1)); }); }); Value roof4_67510 = ({ const Value t148663 = T4_67508; ({ const Value t148664[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t148663, NM(240), SITE(100292), t148664, uint32_t(1)); }); }); Value P14_67511 = ({ const Value t148665[] = {K_67506, i_67507, T4_67508}; call(G.at5_2181, undefined, t148665, uint32_t(3)); }); Value lit6_67512 = ({ const Value t148666[] = {K_67506, get(i_67507, NM(106), SITE(100293))}; call(G.inside6_2180, undefined, t148666, uint32_t(2)); });
(void)({ const Value t148667 = P14_67511; ({ const Value t148668[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_67509}; invoke(t148667, NM(82), SITE(100294), t148668, uint32_t(5)); }); });
(void)({ const Value t148669 = P14_67511; ({ const Value t148670[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_67510}; invoke(t148669, NM(245), SITE(100295), t148670, uint32_t(2)); }); });
for (Walk t148671(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t148671.next();) { Value x_67513 = t148671.now();
(void)({ const Value t148672 = P14_67511; ({ const Value t148673[] = {listed({listed({x_67513, Value(1.3)}), listed({x_67513, Value(3.0)}), listed({add(x_67513, Value(0.5)), Value(3.7)}), listed({add(x_67513, Value(1.0)), Value(3.0)}), listed({add(x_67513, Value(1.0)), Value(1.3)})}), ({ const Value t148674 = T4_67508; ({ const Value t148675[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t148674, NM(240), SITE(100296), t148675, uint32_t(1)); }); })}; invoke(t148672, NM(245), SITE(100297), t148673, uint32_t(2)); }); });
if (less(lit6_67512, Value(0.02), 1)) { (void)({ const Value t148676 = P14_67511; ({ const Value t148677[] = {listed({listed({x_67513, Value(1.3)}), listed({x_67513, Value(3.0)}), listed({add(x_67513, Value(0.5)), Value(3.7)}), listed({add(x_67513, Value(1.0)), Value(3.0)}), listed({add(x_67513, Value(1.0)), Value(1.3)})}), ({ const Value t148678 = K_67506; ({ const Value t148679[] = {G.WARM10_2150, Value((0.8 * num(lit6_67512)))}; invoke(t148678, NM(233), SITE(100298), t148679, uint32_t(2)); }); }), Value(false)}; invoke(t148676, NM(245), SITE(100299), t148677, uint32_t(3)); }); });
 }
}
(void)({ const Value t148680 = P14_67511; ({ const Value t148681[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_67509}; invoke(t148680, NM(82), SITE(100300), t148681, uint32_t(5)); }); });
(void)({ const Value t148682 = P14_67511; ({ const Value t148683[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_67510}; invoke(t148682, NM(245), SITE(100301), t148683, uint32_t(2)); }); });
(void)({ const Value t148684 = P14_67511; ({ const Value t148685[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_67508, NM(48), SITE(100302)), Value(1.0)}; invoke(t148684, NM(246), SITE(100303), t148685, uint32_t(3)); }); });
(void)({ const Value t148686 = P14_67511; ({ const Value t148687[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148688 = T4_67508; ({ const Value t148689[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t148688, NM(240), SITE(100304), t148689, uint32_t(1)); }); })}; invoke(t148686, NM(82), SITE(100305), t148687, uint32_t(5)); }); });
(void)({ const Value t148690 = P14_67511; ({ const Value t148691[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t148692 = T4_67508; ({ const Value t148693[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t148692, NM(240), SITE(100306), t148693, uint32_t(1)); }); })}; invoke(t148690, NM(245), SITE(100307), t148691, uint32_t(2)); }); });
(void)({ double t148694 = (num(get(i_67507, NM(77), SITE(100308))) - 12.0); Value t148695 = add(get(i_67507, NM(108), SITE(100309)), Value(2.0)); Value t148696 = get(i_67507, NM(106), SITE(100310)); f2608(K_67506, TX(7998), Value(t148694), t148695, Value(14.0), t148696, get(T4_67508, NM(240), SITE(100311)), undefined, undefined); });
(void)({ const Value t148697[] = {K_67506, ({ const Value t148698[] = {K_67506, get(i_67507, NM(106), SITE(100312)), Value(0.8)}; call(G.day10_2144, undefined, t148698, uint32_t(3)); }), Value(function(w10987, "", 0, {K_67506, i_67507}, 2))}; call(G.show_2146, undefined, t148697, uint32_t(3)); });
return undefined;
}
// roof 72042
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value K_67818 = c[0]; Value i_67819 = c[1]; Value B12_67820 = c[2]; Value T4_67821 = c[3]; Value box10_67822 = c[4]; 
Value k_67823 = ({ const Value t149703[] = {i_67819}; call(G.look2_2196, undefined, t149703, uint32_t(1)); }); Value P14_67824 = ({ const Value t149704[] = {K_67818, ({ const Value t149705 = B12_67820; ({ const Value t149706[] = {Value(0.0)}; invoke(t149705, NM(83), SITE(101008), t149706, uint32_t(1)); }); }), ({ const Value t149707 = B12_67820; ({ const Value t149708[] = {Value(0.0)}; invoke(t149707, NM(241), SITE(101009), t149708, uint32_t(1)); }); }), get(B12_67820, NM(235), SITE(101010)), get(T4_67821, NM(239), SITE(101011))}; call(G.pen4_1892, undefined, t149704, uint32_t(5)); }); Value F6_67825 = ({ const Value t149709[] = {Value(22.0)}; call(box10_67822, undefined, t149709, uint32_t(1)); }); double y_67826 = 4.5; const Value t149710 = K_67818; needObject(t149710); Value c2_67828 = get(t149710, NM(128), SITE(101012)); Value L3_67829 = get(t149710, NM(171), SITE(101013));
if (equal(k_67823, TX(8022))) {
{
Value wood4_67836 = f11035(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67818, T4_67821);
(void)f11037(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_67828, B12_67820, y_67826, F6_67825, K_67818, T4_67821, L3_67829);
for (Walk t149711(listed({Value((-11.5)), Value(11.5)})); t149711.next();) { Value a2_67838 = t149711.now();
(void)({ const Value t149712 = P14_67824; ({ const Value t149713[] = {Value((num(a2_67838) - 0.2)), Value(0.0), Value(0.4), Value(y_67826), wood4_67836}; invoke(t149712, NM(82), SITE(101014), t149713, uint32_t(5)); }); });
}
Value l_67837 = listed({listed({Value((-13.6)), Value((y_67826 - 0.35))}), listed({Value((-8.6)), Value((y_67826 + 2.6))}), listed({Value(0.0), Value((y_67826 + 3.5))}), listed({Value(8.6), Value((y_67826 + 2.6))}), listed({Value(13.6), Value((y_67826 - 0.35))})});
{ double e_67839 = 0.0;
for (; (e_67839 <= 26.0); (e_67839 = (e_67839 + 1.0))) {
(void)({ const Value t149715 = l_67837; ({ const Value t149716[] = {listed({Value((13.2 - (e_67839 * 1.02))), Value(((y_67826 - 0.1) - (truthy(double(i32(e_67839) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t149715, NM(2), SITE(101015), t149716, uint32_t(1)); }); });
} }
(void)({ const Value t149717 = P14_67824; ({ const Value t149718[] = {l_67837, f11035(listed({Value(176.0), Value(146.0), Value(96.0)}), K_67818, T4_67821)}; invoke(t149717, NM(245), SITE(101016), t149718, uint32_t(2)); }); });
(void)({ const Value t149719 = P14_67824; ({ const Value t149720[] = {({ const Value t149721 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t149722[] = {Value(function(w11038, "", 1, {Value(y_67826)}, 2))}; invoke(t149721, NM(16), SITE(101017), t149722, uint32_t(1)); }); }), ({ const Value t149723 = K_67818; ({ const Value t149724[] = {G.BLACK9_2151, Value(0.15)}; invoke(t149723, NM(233), SITE(101018), t149724, uint32_t(2)); }); }), Value(0.8)}; invoke(t149719, NM(246), SITE(101019), t149720, uint32_t(3)); }); });
(void)({ const Value t149725 = P14_67824; ({ const Value t149726[] = {listed({listed({Value((-3.0)), Value((y_67826 + 3.1))}), listed({Value((-2.6)), Value((y_67826 + 3.7))}), listed({Value(2.6), Value((y_67826 + 3.7))}), listed({Value(3.0), Value((y_67826 + 3.1))})}), f11035(listed({Value(134.0), Value(104.0), Value(70.0)}), K_67818, T4_67821)}; invoke(t149725, NM(245), SITE(101020), t149726, uint32_t(2)); }); });
}
} else {
if (equal(k_67823, TX(1799))) {
{
(void)f11037(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_67828, B12_67820, y_67826, F6_67825, K_67818, T4_67821, L3_67829);
for (Walk t149727(listed({Value((-11.5)), Value(11.5)})); t149727.next();) { Value a2_67842 = t149727.now();
(void)({ const Value t149728 = P14_67824; ({ const Value t149729[] = {Value((num(a2_67842) - 0.16)), Value(0.0), Value(0.32), Value(y_67826), f11035(listed({Value(214.0), Value(206.0), Value(186.0)}), K_67818, T4_67821)}; invoke(t149728, NM(82), SITE(101021), t149729, uint32_t(5)); }); });
}
(void)({ const Value t149730 = P14_67824; ({ const Value t149731[] = {listed({listed({Value((-13.4)), Value((y_67826 - 0.1))}), listed({Value((-12.2)), Value((y_67826 + 1.5))}), listed({Value(12.2), Value((y_67826 + 1.5))}), listed({Value(13.4), Value((y_67826 - 0.1))})}), f11035(listed({Value(150.0), Value(82.0), Value(62.0)}), K_67818, T4_67821)}; invoke(t149730, NM(245), SITE(101022), t149731, uint32_t(2)); }); });
Value l_67841 = Value(array());
{ double a2_67843 = (-12.6);
for (; (a2_67843 < 12.8); (void)(a2_67843 = (a2_67843 + 0.9))) {
(void)({ const Value t149733 = l_67841; ({ const Value t149734[] = {listed({listed({Value((a2_67843 * 1.03)), Value(y_67826)}), listed({Value((a2_67843 * 0.95)), Value((y_67826 + 1.45))})})}; invoke(t149733, NM(2), SITE(101023), t149734, uint32_t(1)); }); });
} }
(void)({ const Value t149735 = P14_67824; ({ const Value t149736[] = {l_67841, ({ const Value t149737 = K_67818; ({ const Value t149738[] = {G.BLACK9_2151, Value(0.16)}; invoke(t149737, NM(233), SITE(101024), t149738, uint32_t(2)); }); }), Value(0.7)}; invoke(t149735, NM(246), SITE(101025), t149736, uint32_t(3)); }); });
}
} else {
{
Value w_67844 = f11035(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67818, T4_67821);
for (Walk t149739(listed({Value((-11.5)), Value(11.5)})); t149739.next();) { Value a2_67846 = t149739.now();
{
(void)({ const Value t149740 = P14_67824; ({ const Value t149741[] = {Value((num(a2_67846) - 0.3)), Value(0.0), Value(0.6), Value(y_67826), w_67844}; invoke(t149740, NM(82), SITE(101026), t149741, uint32_t(5)); }); });
(void)({ const Value t149742 = P14_67824; ({ const Value t149743[] = {Value((num(a2_67846) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11035(get(T4_67821, NM(867), SITE(101027)), K_67818, T4_67821), Value(false)}; invoke(t149742, NM(82), SITE(101028), t149743, uint32_t(6)); }); });
}
}
(void)f11037(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_67828, B12_67820, y_67826, F6_67825, K_67818, T4_67821, L3_67829);
(void)({ const Value t149744 = P14_67824; ({ const Value t149745[] = {Value((-13.5)), Value((y_67826 - 0.1)), Value(27.0), Value(1.35), w_67844}; invoke(t149744, NM(82), SITE(101029), t149745, uint32_t(5)); }); });
(void)({ const Value t149746 = P14_67824; ({ const Value t149747[] = {Value((-13.5)), Value((y_67826 - 0.1)), Value(27.0), Value(0.34), f11035(get(T4_67821, NM(867), SITE(101030)), K_67818, T4_67821), Value(false)}; invoke(t149746, NM(82), SITE(101031), t149747, uint32_t(6)); }); });
double n3_67845 = 18.0;
{ double e_67847 = 0.0;
for (; (e_67847 < n3_67845); (e_67847 = (e_67847 + 1.0))) {
{
double a2_67848 = ((-13.5) + ((27.0 * e_67847) / n3_67845));
(void)({ const Value t149749 = P14_67824; ({ const Value t149750[] = {listed({listed({Value(a2_67848), Value((y_67826 + 0.34))}), listed({Value((a2_67848 + 0.75)), Value((y_67826 + 1.02))}), listed({Value((a2_67848 + 1.5)), Value((y_67826 + 0.34))})}), f11035(((Jmod(e_67847, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_67847, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_67818, T4_67821), Value(false)}; invoke(t149749, NM(245), SITE(101032), t149750, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L3_67829, NM(203), SITE(101033)), Value(0.01), 1)) {
for (Walk t149751(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t149751.next();) { Value a2_67849 = t149751.now();
(void)({ const Value t149752[] = {K_67818, ({ const Value t149753 = P14_67824; ({ const Value t149754[] = {a2_67849}; invoke(t149753, NM(83), SITE(101034), t149754, uint32_t(1)); }); }), ({ const Value t149755 = P14_67824; ({ const Value t149756[] = {Value((y_67826 - 0.3))}; invoke(t149755, NM(241), SITE(101035), t149756, uint32_t(1)); }); }), Value((5.0 * num(get(B12_67820, NM(235), SITE(101036))))), G.WARM10_2150, Value((0.34 * num(get(L3_67829, NM(203), SITE(101037)))))}; call(G.glow_1893, undefined, t149752, uint32_t(6)); });
}
}
return undefined;
}
// X 72097
double f11040(Value e_67861, Value i_67851, Value w_67853, double n3_67856) { 
return ({ double t149830 = (num(get(i_67851, NM(77), SITE(101090))) - num(w_67853)); (t149830 + (((2.0 * num(w_67853)) * num(e_67861)) / n3_67856)); });
}
// bikes 72641
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68113 = c[0]; 
const Value t150563 = S37_68113; needObject(t150563); Value P14_68114 = get(t150563, NM(633), SITE(101518)); Value mat5_68115 = get(t150563, NM(240), SITE(101519)); Value K_68116 = get(t150563, NM(988), SITE(101520));
(void)({ const Value t150564[] = {S37_68113, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6263, undefined, t150564, uint32_t(5)); });
{ double e_68117 = 0.0;
for (; (e_68117 < 4.0); (e_68117 = (e_68117 + 1.0))) {
{
(void)({ const double t150566 = 1.2; set(get(K_68116, NM(128), SITE(101521)), NM(162), Value(t150566), SITE(101522)); t150566; });
(void)({ const Value t150567 = P14_68114; ({ const Value t150568[] = {Value(((-2.2) + (e_68117 * 0.1))), Value((0.36 + (e_68117 * 0.02))), Value(0.34), ({ const Value t150569 = K_68116; ({ const Value t150570[] = {({ const Value t150571 = get(K_68116, NM(171), SITE(101523)); ({ const Value t150572[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t150571, NM(267), SITE(101524), t150572, uint32_t(1)); }); }), Value((truthy(e_68117) ? 0.5 : 0.9))}; invoke(t150569, NM(233), SITE(101525), t150570, uint32_t(2)); }); }), Value(false)}; invoke(t150567, NM(231), SITE(101526), t150568, uint32_t(5)); }); });
(void)({ const Value t150573 = P14_68114; ({ const Value t150574[] = {Value(((-2.2) + (e_68117 * 0.1))), Value((0.36 + (e_68117 * 0.02))), Value(0.26), ({ const Value t150575[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_68115, undefined, t150575, uint32_t(1)); }), Value(false)}; invoke(t150573, NM(231), SITE(101527), t150574, uint32_t(5)); }); });
}
} }
(void)({ const Value t150576 = S37_68113; ({ const Value t150577[] = {Value(function(w11125, "", 0, {K_68116, S37_68113}, 2))}; invoke(t150576, NM(1034), SITE(101528), t150577, uint32_t(1)); }); });
(void)({ const Value t150578 = P14_68114; ({ const Value t150579[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t150580[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_68115, undefined, t150580, uint32_t(1)); })}; invoke(t150578, NM(82), SITE(101529), t150579, uint32_t(5)); }); });
(void)({ const Value t150581[] = {S37_68113, listed({Value(2.6)})}; call(G.buyers_2219, undefined, t150581, uint32_t(2)); });
return undefined;
}
// Y 72802
double f11145(Value b_68177, Value y_68169, Value m3_68170) { 
return (num(y_68169) - (num(b_68177) * num(m3_68170)));
}
Value w11145(const Call& c) { (void)c; const Value y_68169 = c.fn->held_()[0]; const Value m3_68170 = c.fn->held_()[1]; return Value(f11145(c[0], y_68169, m3_68170)); }
// buffaloking 74716
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value K_69149 = c[0]; Value q2_69150 = c[1]; Value T4_69151 = c[2]; 
(void)({ const Value t153390 = K_69149; ({ const Value t153391[] = {TX(1106), get(q2_69150, NM(77), SITE(103296)), get(q2_69150, NM(108), SITE(103297)), made(SHAPE(1775), {Value(1.0), Value(0.1), TX(8062), get(K_69149, NM(123), SITE(103298)), TX(8063)})}; invoke(t153390, NM(946), SITE(103299), t153391, uint32_t(4)); }); });
Value P14_69152 = ({ const Value t153392[] = {K_69149, get(T4_69151, NM(7), SITE(103300)), get(T4_69151, NM(8), SITE(103301)), get(T4_69151, NM(235), SITE(103302)), get(T4_69151, NM(239), SITE(103303))}; call(G.pen5_2241, undefined, t153392, uint32_t(5)); });
(void)({ const Value t153393 = P14_69152; ({ const Value t153394[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t153395 = T4_69151; ({ const Value t153396[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t153395, NM(161), SITE(103304), t153396, uint32_t(1)); }); })}; invoke(t153393, NM(481), SITE(103305), t153394, uint32_t(2)); }); });
(void)({ const Value t153397 = P14_69152; ({ const Value t153398[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t153399 = T4_69151; ({ const Value t153400[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t153399, NM(161), SITE(103306), t153400, uint32_t(1)); }); })}; invoke(t153397, NM(481), SITE(103307), t153398, uint32_t(3)); }); });
{ double e_69153 = 0.0;
for (; (e_69153 < 5.0); (e_69153 = (e_69153 + 1.0))) {
(void)({ const Value t153402 = K_69149; ({ const Value t153403[] = {({ Value t153405 = get(q2_69150, NM(77), SITE(103308)); add(t153405, ({ Value t153404 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t153404, e_69153); })); }), Value((num(get(q2_69150, NM(108), SITE(103309))) - 0.5)), ({ Obj* t153406 = object(5); copyInto(t153406, ({ const Value t153407 = K_69149; ({ const Value t153408[] = {({ Value t153409 = get(q2_69150, NM(110), SITE(103310)); add(t153409, Value(e_69153)); })}; invoke(t153407, NM(353), SITE(103311), t153408, uint32_t(1)); }); })); t153406->put(NM(114), Value(((e_69153 < 2.0) ? 1.0 : (-1.0)))); t153406->put(NM(113), ((e_69153 == 3.0) ? TX(61) : TX(959))); t153406->put(NM(57), ((e_69153 == 3.0) ? TX(624) : ({ 0.0; undefined; }))); t153406->put(NM(135), Value(((e_69153 == 4.0) ? 0.66 : 1.0))); Value{t153406}; })}; invoke(t153402, NM(125), SITE(103312), t153403, uint32_t(3)); }); });
} }
return undefined;
}
// dragonboat 77115
Value w11419(const Call& c) { Globals& G = *now_; (void)c;     Value K_70338 = c[0]; Value q2_70339 = c[1]; Value T4_70340 = c[2]; 
Value river4_70341 = ({ const Value t156850 = ({ Value t156847; t156847 = ({ const Value t156849 = get(({ Value t156848 = get(K_70338, NM(372), SITE(105500)); element(t156848, get(K_70338, NM(373), SITE(105501))); }), NM(421), SITE(105502)); if (t156849.none()) goto L156846; get(t156849, NM(422), SITE(105503)); }); L156846: t156847; }); truthy(t156850) ? t156850 : Value(0.0); }); Value z_70342 = get(q2_70339, NM(108), SITE(105504)); double dir_70343 = (less(({ const Value t156851 = T4_70340; ({ const Value t156852[] = {Value(1.0)}; invoke(t156851, NM(126), SITE(105505), t156852, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70344 = (Jmod((Jmod(({ double t156855 = (num(get(K_70338, NM(123), SITE(105506))) * 3.4); (t156855 + (num(({ const Value t156853 = T4_70340; ({ const Value t156854[] = {Value(2.0)}; invoke(t156853, NM(126), SITE(105507), t156854, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_70345 = ({ Value t156856 = get(K_70338, NM(181), SITE(105508)); (num(t156856) / num(add(z_70342, get(K_70338, NM(285), SITE(105509))))); }); Value P14_70346 = ({ const Value t156857[] = {K_70338, ({ const Value t156858 = K_70338; ({ const Value t156859[] = {add(get(q2_70339, NM(77), SITE(105510)), Value((dir_70343 * u_70344))), z_70342}; invoke(t156858, NM(296), SITE(105511), t156859, uint32_t(2)); }); }), ({ const Value t156860 = K_70338; ({ const Value t156861[] = {river4_70341, z_70342}; invoke(t156860, NM(297), SITE(105512), t156861, uint32_t(2)); }); }), Value(m3_70345), get(T4_70340, NM(239), SITE(105513)), Value(dir_70343)}; call(G.pen5_2241, undefined, t156857, uint32_t(6)); }); Value f3_70347 = get(T4_70340, NM(161), SITE(105514)); double b_70348 = (num(get(K_70338, NM(123), SITE(105515))) * 5.4); const Value t156862 = K_70338; needObject(t156862); Value c2_70349 = get(t156862, NM(128), SITE(105516)); Value a2_70350 = get(c2_70349, NM(45), SITE(105517));
(void)({ const double t156864 = (num(a2_70350) * num(({ const Value t156863[] = {Value(std::fabs(u_70344)), Value(64.0), Value(54.0)}; call(G.ease_225, undefined, t156863, uint32_t(3)); }))); set(c2_70349, NM(45), Value(t156864), SITE(105518)); t156864; });
(void)({ const double t156865 = 0.9; set(c2_70349, NM(162), Value(t156865), SITE(105519)); t156865; });
(void)({ const Value t156866[] = {K_70338, ({ const Value t156867 = P14_70346; ({ const Value t156868[] = {Value(0.0)}; invoke(t156867, NM(83), SITE(105520), t156868, uint32_t(1)); }); }), ({ const Value t156869 = P14_70346; ({ const Value t156870[] = {Value(0.0)}; invoke(t156869, NM(241), SITE(105521), t156870, uint32_t(1)); }); }), Value((19.0 * m3_70345)), Value((0.8 * m3_70345))}; call(G.mirrorOf_2289, undefined, t156866, uint32_t(5)); });
(void)({ const Value t156871 = P14_70346; ({ const Value t156872[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t156873[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_70347, undefined, t156873, uint32_t(1)); })}; invoke(t156871, NM(481), SITE(105522), t156872, uint32_t(2)); }); });
(void)({ const Value t156874 = P14_70346; ({ const Value t156875[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t156876[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70347, undefined, t156876, uint32_t(1)); }), Value(1.2)}; invoke(t156874, NM(246), SITE(105523), t156875, uint32_t(3)); }); });
(void)({ const Value t156877 = P14_70346; ({ const Value t156878[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t156879[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_70347, undefined, t156879, uint32_t(1)); })}; invoke(t156877, NM(481), SITE(105524), t156878, uint32_t(2)); }); });
(void)({ const Value t156880 = P14_70346; ({ const Value t156881[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t156882[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70347, undefined, t156882, uint32_t(1)); }), Value(1.4)}; invoke(t156880, NM(246), SITE(105525), t156881, uint32_t(3)); }); });
(void)({ const Value t156883 = P14_70346; ({ const Value t156884[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t156885[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_70347, undefined, t156885, uint32_t(1)); }), Value(false)}; invoke(t156883, NM(231), SITE(105526), t156884, uint32_t(5)); }); });
{ double e_70351 = 0.0;
for (; (e_70351 < 9.0); (e_70351 = (e_70351 + 1.0))) {
{
double x_70352 = ((-6.4) + (e_70351 * 1.45)); double s2_70353 = (std::sin(b_70348) * 0.3);
(void)({ const Value t156887 = P14_70346; ({ const Value t156888[] = {listed({listed({Value((x_70352 - 0.2)), Value(0.5)}), listed({Value(((x_70352 - 0.08) + (s2_70353 * 0.5))), Value(1.24)}), listed({Value(((x_70352 + 0.22) + (s2_70353 * 0.5))), Value(1.24)}), listed({Value((x_70352 + 0.22)), Value(0.5)})}), ({ const Value t156889[] = {(truthy(double(i32(e_70351) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_70347, undefined, t156889, uint32_t(1)); }), Value(false)}; invoke(t156887, NM(245), SITE(105527), t156888, uint32_t(3)); }); });
(void)({ const Value t156890 = P14_70346; ({ const Value t156891[] = {Value(((x_70352 + 0.1) + (s2_70353 * 0.6))), Value(1.42), Value(0.13), ({ const Value t156892[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70347, undefined, t156892, uint32_t(1)); }), Value(false)}; invoke(t156890, NM(231), SITE(105528), t156891, uint32_t(5)); }); });
(void)({ const Value t156893 = P14_70346; ({ const Value t156894[] = {listed({listed({listed({Value(((x_70352 + 0.2) + (s2_70353 * 0.5))), Value(1.1)}), listed({Value(((x_70352 + 0.5) + (s2_70353 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_70348))))))})})}), get(T4_70340, NM(239), SITE(105529)), Value(1.0)}; invoke(t156893, NM(246), SITE(105530), t156894, uint32_t(3)); }); });
}
} }
(void)({ const Value t156895 = a2_70350; set(c2_70349, NM(45), t156895, SITE(105531)); t156895; });
return undefined;
}
// wins 77490
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value K_70463 = c[0]; Value P14_70464 = c[1]; Value a2_70465 = c[2]; Value w_70466 = c[3]; Value y_70467 = c[4]; Value n3_70468 = c[5]; Value h4_70469 = c[6]; Value r_70470 = c[7]; Value k0_70471 = c[8]; Value sh3_70472 = c[9]; Value arch4_70473 = c[10]; 
{ double e_70474 = 0.0;
for (; less(Value(e_70474), n3_70468, 0); (e_70474 = (e_70474 + 1.0))) {
{
Value x_70475 = add(a2_70465, Value(((num(w_70466) * (e_70474 + 0.5)) / num(n3_70468)))); Value q2_70476 = ({ const Value t157024[] = {add(k0_70471, Value(e_70474))}; call(r_70470, undefined, t157024, uint32_t(1)); });
if (truthy(arch4_70473)) {
(void)({ const Value t157025 = P14_70464; ({ const Value t157026[] = {listed({listed({Value((num(x_70475) - 0.42)), y_70467}), listed({Value((num(x_70475) - 0.42)), add(y_70467, Value((num(h4_70469) * 0.6)))}), listed({Value((num(x_70475) - 0.5)), add(y_70467, Value((num(h4_70469) * 0.95))), x_70475, add(y_70467, h4_70469)}), listed({add(x_70475, Value(0.5)), add(y_70467, Value((num(h4_70469) * 0.95))), add(x_70475, Value(0.42)), add(y_70467, Value((num(h4_70469) * 0.6)))}), listed({add(x_70475, Value(0.42)), y_70467})}), (less(q2_70476, Value(0.7), 0) ? ({ const Value t157027[] = {K_70463, q2_70476}; call(G.pane3_2240, undefined, t157027, uint32_t(2)); }) : sh3_70472)}; invoke(t157025, NM(481), SITE(105568), t157026, uint32_t(2)); }); });
} else {
(void)({ const Value t157028 = P14_70464; ({ const Value t157029[] = {Value((num(x_70475) - 0.42)), y_70467, Value(0.84), h4_70469, (less(q2_70476, Value(0.7), 0) ? ({ const Value t157030[] = {K_70463, q2_70476}; call(G.pane3_2240, undefined, t157030, uint32_t(2)); }) : sh3_70472)}; invoke(t157028, NM(82), SITE(105569), t157029, uint32_t(5)); }); });
}
if (truthy(({ const Value t157032 = ({ const bool t157031 = less(get(P14_70464, NM(235), SITE(105570)), Value(4.0), 1); !t157031 ? Value(t157031) : sh3_70472; }); !truthy(t157032) ? t157032 : Value(!truthy(arch4_70473)); }))) {
{
(void)({ const Value t157033 = P14_70464; ({ const Value t157034[] = {Value((num(x_70475) - 0.84)), y_70467, Value(0.4), h4_70469, sh3_70472}; invoke(t157033, NM(82), SITE(105571), t157034, uint32_t(5)); }); });
(void)({ const Value t157035 = P14_70464; ({ const Value t157036[] = {add(x_70475, Value(0.44)), y_70467, Value(0.4), h4_70469, sh3_70472}; invoke(t157035, NM(82), SITE(105572), t157036, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 78262
Value w11504(const Call& c) { (void)c;     Value __70918 = c[0]; Value e_70919 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70919) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_70919) * 3.44))), Value(14.6)})});
}
// runners 78437
Value w11524(const Call& c) { Globals& G = *now_; (void)c;     Value K_71033 = c[0]; Value q2_71034 = c[1]; Value T4_71035 = c[2]; 
double dir_71036 = (less(({ const Value t158822 = T4_71035; ({ const Value t158823[] = {Value(1.0)}; invoke(t158822, NM(126), SITE(106622), t158823, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158825 = listOf(({ const Value t158824[] = {K_71033, T4_71035, Value(4.6), Value(38.0)}; call(G.pace2_2378, undefined, t158824, uint32_t(4)); })); Value u_71037 = element(t158825, 0.0); Value a2_71038 = element(t158825, 1.0); double n3_71039 = (4.0 + double(i32((num(({ const Value t158826 = T4_71035; ({ const Value t158827[] = {Value(2.0)}; invoke(t158826, NM(126), SITE(106623), t158827, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_71040 = listed({TX(8114), TX(8115), TX(8116), TX(8117), TX(8003)});
(void)({ const Value t158828[] = {K_71033, a2_71038, Value(function(w11525, "", 0, {Value(n3_71039), K_71033, q2_71034, Value(dir_71036), u_71037, S37_71040}, 2))}; call(G.faded_2379, undefined, t158828, uint32_t(3)); });
return undefined;
}
// longhorns 78539
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value K_71104 = c[0]; Value q2_71105 = c[1]; Value T4_71106 = c[2]; 
double dir_71107 = (less(({ const Value t159019 = T4_71106; ({ const Value t159020[] = {Value(1.0)}; invoke(t159019, NM(126), SITE(106769), t159020, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159022 = listOf(({ const Value t159021[] = {K_71104, T4_71106, Value(0.7), Value(36.0)}; call(G.pace2_2378, undefined, t159021, uint32_t(4)); })); Value u_71108 = element(t159022, 0.0); Value a2_71109 = element(t159022, 1.0); double n3_71110 = (4.0 + double(i32((num(({ const Value t159023 = T4_71106; ({ const Value t159024[] = {Value(2.0)}; invoke(t159023, NM(126), SITE(106770), t159024, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t159025[] = {K_71104, a2_71109, Value(function(w11536, "", 0, {Value(n3_71110), K_71104, q2_71105, Value(dir_71107), u_71108, T4_71106}, 2))}; call(G.faded_2379, undefined, t159025, uint32_t(3)); });
return undefined;
}
// function 78609
Value w11543(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71162 = c.fn->held_()[0]; const Value q2_71163 = c.fn->held_()[1]; const double dir_71165 = num(c.fn->held_()[2]); const Value u_71166 = c.fn->held_()[3]; const Value T4_71164 = c.fn->held_()[4]; const Value f3_71168 = c.fn->held_()[5];   
(void)({ Value t159185 = ({ Value t159184 = get(q2_71163, NM(77), SITE(106887)); add(t159184, Value((dir_71165 * num(add(u_71166, Value(2.2)))))); }); Value t159186 = get(q2_71163, NM(108), SITE(106888)); Value t159187 = get(q2_71163, NM(110), SITE(106889)); f2884(K_71162, t159185, t159186, t159187, Value(dir_71165), Value((num(u_71166) * 4.0))); });
{ double j_71169 = 0.0;
for (; (j_71169 < 2.0); (j_71169 = (j_71169 + 1.0))) {
{
Value X_71170 = ({ Value t159189 = get(q2_71163, NM(77), SITE(106890)); add(t159189, Value((dir_71165 * (num(u_71166) - (j_71169 * 2.8))))); }); const Value t159191 = listOf(({ const Value t159190[] = {K_71162, X_71170, get(q2_71163, NM(108), SITE(106891))}; call(G.foot4_2283, undefined, t159190, uint32_t(3)); })); Value x_71171 = element(t159191, 0.0); Value y_71172 = element(t159191, 1.0); Value m3_71173 = element(t159191, 2.0); Value P14_71174 = ({ const Value t159192[] = {K_71162, x_71171, y_71172, m3_71173, get(T4_71164, NM(239), SITE(106892)), Value(dir_71165)}; call(G.pen5_2241, undefined, t159192, uint32_t(6)); });
(void)({ const Value t159193 = K_71162; ({ const Value t159194[] = {TX(7967), X_71170, get(q2_71163, NM(108), SITE(106893)), made(SHAPE(1802), {Value(dir_71165), Value(({ double t159195 = (num(u_71166) * 1.8); (t159195 + j_71169); })), ({ Value t159196 = get(K_71162, NM(123), SITE(106894)); add(t159196, Value(j_71169)); }), (truthy(j_71169) ? TX(8105) : TX(8104)), Value(1.14)})}; invoke(t159193, NM(946), SITE(106895), t159194, uint32_t(4)); }); });
(void)({ const Value t159197 = P14_71174; ({ const Value t159198[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t159199[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_71168, undefined, t159199, uint32_t(1)); })}; invoke(t159197, NM(481), SITE(106896), t159198, uint32_t(2)); }); });
(void)({ const Value t159200 = P14_71174; ({ const Value t159201[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_71164, NM(239), SITE(106897)), Value(0.7)}; invoke(t159200, NM(246), SITE(106898), t159201, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 80323
Value w11673(const Call& c) { (void)c;   const double x_71551 = num(c.fn->held_()[0]);  Value __71552 = c[0]; Value k_71553 = c[1]; 
return listed({listed({Value((x_71551 + 0.1)), Value((4.0 + (num(k_71553) * 0.5)))}), listed({Value((x_71551 + 2.1)), Value((4.0 + (num(k_71553) * 0.5)))})});
}
// function 80361
Value w11676(const Call& c) { (void)c;     Value __71574 = c[0]; Value e_71575 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_71575) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_71575) * 2.0))), Value(2.2)})});
}
// function 81339
Value w11740(const Call& c) { (void)c;   const Value z_71763 = c.fn->held_()[0]; const Value K_71761 = c.fn->held_()[1];  Value X_71769 = c[0]; 
return (less(z_71763, Value(52.0), 0) ? ({ const Value t160356 = get(K_71761, NM(119), SITE(107510)); ({ const Value t160357[] = {X_71769}; invoke(t160356, NM(40), SITE(107511), t160357, uint32_t(1)); }); }) : ({ const Value t160358 = get(K_71761, NM(78), SITE(107512)); ({ const Value t160359[] = {X_71769, z_71763}; invoke(t160358, NM(53), SITE(107513), t160359, uint32_t(2)); }); }));
}
// trainingtrack 84876
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73550 = c[0]; Value i_73551 = c[1]; Value T4_73552 = c[2]; 
Value P14_73553 = ({ const Value t165623[] = {K_73550, T4_73552}; call(G.P04_2543, undefined, t165623, uint32_t(2)); }); const Value t165624 = T4_73552; needObject(t165624); Value mat5_73554 = get(t165624, NM(240), SITE(110614)); Value r_73555 = get(t165624, NM(126), SITE(110615));
(void)({ const Value t165625 = P14_73553; ({ const Value t165626[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t165627[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_73554, undefined, t165627, uint32_t(1)); }), Value(false)}; invoke(t165625, NM(245), SITE(110616), t165626, uint32_t(3)); }); });
Value w_73556 = ({ const Value t165628[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_73554, undefined, t165628, uint32_t(1)); });
(void)({ const Value t165629 = P14_73553; ({ const Value t165630[] = {({ Arr* t165631 = array(2); t165631->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t165631, ({ const Value t165632[] = {P14_73553, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2583, undefined, t165632, uint32_t(6)); })); Value{t165631}; }), w_73556, Value(1.1)}; invoke(t165629, NM(246), SITE(110617), t165630, uint32_t(3)); }); });
{ double e_73558 = 0.0;
for (; (e_73558 < 5.0); (e_73558 = (e_73558 + 1.0))) {
{
double x_73559 = ((-80.0) + (e_73558 * 40.0));
(void)({ const Value t165634 = P14_73553; ({ const Value t165635[] = {Value((x_73559 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_73556}; invoke(t165634, NM(82), SITE(110618), t165635, uint32_t(5)); }); });
(void)({ const Value t165636 = P14_73553; ({ const Value t165637[] = {Value((x_73559 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t165638[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73554, undefined, t165638, uint32_t(1)); }), Value(false)}; invoke(t165636, NM(82), SITE(110619), t165637, uint32_t(6)); }); });
(void)({ const Value t165639 = P14_73553; ({ const Value t165640[] = {Value((x_73559 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t165641[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73554, undefined, t165641, uint32_t(1)); }), Value(false)}; invoke(t165639, NM(82), SITE(110620), t165640, uint32_t(6)); }); });
}
} }
(void)({ const Value t165642 = P14_73553; ({ const Value t165643[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t165644[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_73554, undefined, t165644, uint32_t(1)); })}; invoke(t165642, NM(82), SITE(110621), t165643, uint32_t(5)); }); });
(void)({ const Value t165645 = P14_73553; ({ const Value t165646[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_73556, Value(1.3)}; invoke(t165645, NM(246), SITE(110622), t165646, uint32_t(3)); }); });
(void)({ const Value t165647 = P14_73553; ({ const Value t165648[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t165649[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_73554, undefined, t165649, uint32_t(1)); })}; invoke(t165647, NM(245), SITE(110623), t165648, uint32_t(2)); }); });
{ double e_73560 = 0.0;
for (; (e_73560 < 3.0); (e_73560 = (e_73560 + 1.0))) {
(void)({ const Value t165651[] = {K_73550, P14_73553, Value(((-12.4) + (e_73560 * 2.6))), Value(5.4), ({ const Value t165652[] = {({ Value t165654 = G.SHADE_2475; element(t165654, Jmod(num(({ Value t165653 = get(i_73551, NM(106), SITE(110624)); add(t165653, Value(e_73560)); })), 6.0)); })}; call(mat5_73554, undefined, t165652, uint32_t(1)); }), ({ const Value t165655[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73554, undefined, t165655, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t165651, uint32_t(7)); });
} }
bool early2_73557 = (less(get(get(K_73550, NM(121), SITE(110625)), NM(122), SITE(110626)), Value(6.0), 1) && less(get(get(K_73550, NM(121), SITE(110627)), NM(122), SITE(110628)), Value(12.5), 0));
if ((early2_73557 || (less(get(get(K_73550, NM(121), SITE(110629)), NM(122), SITE(110630)), Value(17.0), 0) && less(get(get(K_73550, NM(121), SITE(110631)), NM(122), SITE(110632)), Value(14.0), 1)))) {
{
Value t_73561 = ({ Value t165657 = get(K_73550, NM(123), SITE(110633)); add(t165657, Value((num(({ const Value t165656[] = {Value(1.0)}; call(r_73555, undefined, t165656, uint32_t(1)); })) * 50.0))); });
{ double e_73562 = 2.0;
for (; (e_73562 >= 0.0); (e_73562 = (e_73562 - 1.0))) {
{
const Value t165660 = listOf(({ const Value t165659[] = {Value((num(t_73561) - (e_73562 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2036, undefined, t165659, uint32_t(4)); })); Value u_73563 = element(t165660, 0.0); Value off3_73564 = element(t165660, 1.0); Value h4_73565 = element(t165660, 2.0);
(void)({ Value t165665 = add(get(i_73551, NM(77), SITE(110634)), u_73563); double t165666 = ({ double t165662 = ({ double t165661 = (num(get(i_73551, NM(108), SITE(110635))) - 3.0); (t165661 - (e_73562 * 1.1)); }); (t165662 + (num(off3_73564) * 0.4)); }); Value t165667 = ({ Value t165663 = get(i_73551, NM(106), SITE(110636)); add(t165663, Value(e_73562)); }); double t165668 = (less(h4_73565, Value(0.0), 0) ? (-1.0) : 1.0); f2986(K_73550, t165665, Value(t165666), t165667, t165668, ({ double t165664 = ((num(t_73561) * 12.0) * 0.55); (t165664 + e_73562); }), T4_73552, true); });
}
} }
}
}
(void)({ const Value t165669 = P14_73553; ({ const Value t165670[] = {({ Arr* t165671 = array(2); t165671->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t165671, ({ const Value t165672[] = {P14_73553, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2583, undefined, t165672, uint32_t(6)); })); Value{t165671}; }), w_73556, Value(1.1)}; invoke(t165669, NM(246), SITE(110637), t165670, uint32_t(3)); }); });
return undefined;
}
// function 84926
Value w12006(const Call& c) { (void)c;     Value x_73590 = c[0]; 
return listed({listed({x_73590, Value(0.0)}), listed({x_73590, Value(3.4)})});
}
// function 85311
Value w12046(const Call& c) { (void)c;     Value __73887 = c[0]; Value e_73888 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_73888) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_73888) * 20.0)))})});
}
// manatees 85537
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value K_74040 = c[0]; Value q2_74041 = c[1]; Value T4_74042 = c[2]; 
double n3_74043 = (1.0 + double(i32((num(({ const Value t167238 = T4_74042; ({ const Value t167239[] = {Value(1.0)}; invoke(t167238, NM(126), SITE(111480), t167239, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74044 = 0.0;
for (; (e_74044 < n3_74043); (e_74044 = (e_74044 + 1.0))) {
{
Value z_74045 = ({ Value t167241 = get(q2_74041, NM(108), SITE(111481)); add(t167241, Value((e_74044 * 3.2))); }); const Value t167246 = listOf(({ const Value t167242[] = {({ Value t167245 = get(K_74040, NM(123), SITE(111482)); add(t167245, Value((num(({ const Value t167243 = T4_74042; ({ const Value t167244[] = {Value((e_74044 + 4.0))}; invoke(t167243, NM(126), SITE(111483), t167244, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2512, undefined, t167242, uint32_t(3)); })); Value u_74046 = element(t167246, 0.0); Value dir_74047 = element(t167246, 1.0); Value X_74048 = ({ Value t167247 = add(get(q2_74041, NM(77), SITE(111484)), u_74046); add(t167247, Value((e_74044 * 3.0))); });
(void)({ Value t167254 = ({ const Value t167248 = K_74040; ({ const Value t167249[] = {X_74048, z_74045}; invoke(t167248, NM(296), SITE(111485), t167249, uint32_t(2)); }); }); Value t167255 = ({ const Value t167250 = K_74040; ({ const Value t167251[] = {({ const Value t167252[] = {K_74040, X_74048}; call(G.levOf_2572, undefined, t167252, uint32_t(2)); }), z_74045}; invoke(t167250, NM(297), SITE(111486), t167251, uint32_t(2)); }); }); double t167256 = ({ Value t167253 = get(K_74040, NM(181), SITE(111487)); (num(t167253) / num(add(z_74045, get(K_74040, NM(285), SITE(111488))))); }); f2987(K_74040, t167254, t167255, t167256, dir_74047, ((e_74044 == 1.0) ? 0.55 : 1.0), T4_74042); });
}
} }
return undefined;
}
// on 87579
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74692 = c[0]; Value t168591 = c[1]; if (t168591.undef()) t168591 = Value(1.0); Value a2_74693 = t168591; Value t168592 = c[2]; if (t168592.undef()) t168592 = Value(0.3); Value idle5_74694 = t168592; 
return ({ const Value t168593[] = {(truthy(get(self, NM(115), SITE(112346))) ? v_74692 : ({ const Value t168594[] = {G.GLASS4_2692, v_74692, idle5_74694}; call(G.mixc3_2682, undefined, t168594, uint32_t(3)); })), a2_74693}; call(G.css3_2681, undefined, t168593, uint32_t(2)); });
}
// sail 87821
Value w12279(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74827 = c[0]; Value w_74828 = c[1]; Value h4_74829 = c[2]; Value sd_74830 = c[3]; 
double s2_74831 = (truthy(double(i32(num(sd_74830)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_74834 = Value(array()); double n3_74835 = 14.0;
{ double i_74839 = 0.0;
for (; (i_74839 <= n3_74835); (i_74839 = (i_74839 + 1.0))) {
(void)({ const Value t168840 = l_74834; ({ const Value t168841[] = {listed({Value((s2_74831 * f12280((i_74839 / n3_74835), w_74828))), Value(((num(h4_74829) * i_74839) / n3_74835))})}; invoke(t168840, NM(2), SITE(112481), t168841, uint32_t(1)); }); });
} }
{ double i_74840 = n3_74835;
for (; (i_74840 >= 0.0); (i_74840 = (i_74840 - 1.0))) {
(void)({ const Value t168843 = l_74834; ({ const Value t168844[] = {listed({Value((s2_74831 * f12281((i_74840 / n3_74835), w_74828))), Value(((num(h4_74829) * i_74840) / n3_74835))})}; invoke(t168843, NM(2), SITE(112482), t168844, uint32_t(1)); }); });
} }
(void)({ const Value t168845 = B12_74827; ({ const Value t168846[] = {l_74834, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t168845, NM(245), SITE(112483), t168846, uint32_t(2)); }); });
Value c2_74836 = get(B12_74827, NM(128), SITE(112484));
(void)({ const Value t168847 = c2_74836; invoke(t168847, NM(31), SITE(112485), nullptr, uint32_t(0)); });
(void)({ const Value t168848 = B12_74827; ({ const Value t168849[] = {l_74834}; invoke(t168848, NM(244), SITE(112486), t168849, uint32_t(1)); }); });
(void)({ const Value t168850 = c2_74836; invoke(t168850, NM(164), SITE(112487), nullptr, uint32_t(0)); });
(void)({ const Value t168851 = c2_74836; invoke(t168851, NM(290), SITE(112488), nullptr, uint32_t(0)); });
(void)({ const Value t168852 = B12_74827; ({ const Value t168853[] = {Value(((-num(w_74828)) / 2.0)), Value((num(w_74828) / 2.0)), Value(3.0), Value((num(h4_74829) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_74830, Value(0.56), (truthy(Jmod(num(sd_74830), 3.0)) ? G.WARM18_2683 : G.TEAL_2686)}; invoke(t168852, NM(1606), SITE(112489), t168853, uint32_t(11)); }); });
{ double y_74841 = (-num(w_74828));
for (; ({ double t168856 = y_74841; less(Value(t168856), add(h4_74829, w_74828), 0); }); (void)(y_74841 = ({ double t168854 = y_74841; (t168854 + (num(w_74828) * 0.62)); }))) {
{
(void)({ const Value t168857 = B12_74827; ({ const Value t168858[] = {listed({listed({Value(((-num(w_74828)) / 2.0)), Value(y_74841)}), listed({Value((num(w_74828) / 2.0)), Value(({ double t168859 = y_74841; (t168859 + (num(w_74828) * 0.8)); }))})}), element(G.STONE3_2690, 2.0), Value(0.8), Value(0.9)}; invoke(t168857, NM(48), SITE(112490), t168858, uint32_t(4)); }); });
(void)({ const Value t168860 = B12_74827; ({ const Value t168861[] = {listed({listed({Value((num(w_74828) / 2.0)), Value(y_74841)}), listed({Value(((-num(w_74828)) / 2.0)), Value(({ double t168862 = y_74841; (t168862 + (num(w_74828) * 0.8)); }))})}), element(G.STONE3_2690, 2.0), Value(0.8), Value(0.9)}; invoke(t168860, NM(48), SITE(112491), t168861, uint32_t(4)); }); });
}
} }
(void)({ const Value t168863 = c2_74836; invoke(t168863, NM(38), SITE(112492), nullptr, uint32_t(0)); });
(void)({ const Value t168864 = B12_74827; ({ const Value t168865[] = {({ const Value t168866 = l_74834; ({ const Value t168867[] = {Value(0.0), Value((n3_74835 + 1.0))}; invoke(t168866, NM(211), SITE(112493), t168867, uint32_t(2)); }); }), element(G.STONE3_2690, 2.0), Value(1.1)}; invoke(t168864, NM(48), SITE(112494), t168865, uint32_t(3)); }); });
(void)({ const Value t168868 = B12_74827; ({ const Value t168869[] = {({ const Value t168870 = l_74834; ({ const Value t168871[] = {Value((n3_74835 + 1.0))}; invoke(t168870, NM(211), SITE(112495), t168871, uint32_t(1)); }); }), element(G.STONE3_2690, 2.0), Value(1.1)}; invoke(t168868, NM(48), SITE(112496), t168869, uint32_t(3)); }); });
return undefined;
}
// market 88194
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75114 = c[0]; Value w_75115 = c[1]; Value h4_75116 = c[2]; Value sd_75117 = c[3]; Value n3_75118 = c[4]; 
Value S37_75119 = listed({listed({TX(8456), G.TEAL_2686}), listed({TX(8457), G.AMBER_2687}), listed({TX(8458), G.WARM18_2683}), listed({TX(8459), G.ROSE_2685}), listed({TX(8460), G.VIOLET_2688}), listed({TX(8461), G.AMBER_2687}), listed({TX(8462), G.WARM18_2683}), listed({TX(8463), G.ROSE_2685}), listed({TX(8464), G.AMBER_2687}), listed({TX(8465), G.TEAL_2686}), listed({TX(8466), G.COOL2_2684}), listed({TX(8467), G.TEAL_2686}), listed({TX(8468), G.ROSE_2685}), listed({TX(2080), G.VIOLET_2688}), listed({TX(8469), G.COOL2_2684}), listed({TX(8470), G.TEAL_2686}), listed({TX(8471), G.AMBER_2687}), listed({TX(8472), G.WARM18_2683}), listed({TX(8473), G.AMBER_2687}), listed({TX(8474), G.ROSE_2685}), listed({TX(8475), G.COOL2_2684}), listed({TX(4004), G.VIOLET_2688})});
{ Box* s2_75120 = box(Value(0.0));
for (bool t169401 = false;; t169401 = true) { if (t169401) { s2_75120 = box(s2_75120->v); (s2_75120->v = Value((num(s2_75120->v) + 1.0)));
 } if (!less(s2_75120->v, Value(3.0), 0)) break;
{
double W8_75122 = 4.76; double x_75123 = ((-7.2) + (num(s2_75120->v) * 4.82)); double H6_75124 = ({ double t169402 = (num(h4_75116) - 1.4); (t169402 - (2.6 * num(f12322(1.0, sd_75117, s2_75120)))); }); Value wall4_75125 = ({ Value t169403 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t169403, std::floor((5.0 * num(f12322(2.0, sd_75117, s2_75120))))); }); const Value t169406 = listOf(({ const Value t169404[] = {S37_75119, ({ double t169405 = (num(n3_75118) * 3.0); add(Value(t169405), s2_75120->v); })}; call(G.nameAt_2716, undefined, t169404, uint32_t(2)); })); Value name_75126 = element(t169406, 0.0); Value q2_75127 = element(t169406, 1.0);
(void)({ const Value t169407 = B12_75114; ({ const Value t169408[] = {Value(x_75123), Value(0.0), Value(W8_75122), Value(H6_75124), wall4_75125}; invoke(t169407, NM(82), SITE(112706), t169408, uint32_t(5)); }); });
(void)({ const Value t169409 = B12_75114; ({ const Value t169410[] = {Value((x_75123 + 0.2)), Value(0.3), Value((W8_75122 - 0.4)), Value(2.6), ({ const Value t169411 = B12_75114; ({ const Value t169412[] = {G.WARM18_2683, Value(1.0), Value(0.5)}; invoke(t169411, NM(101), SITE(112707), t169412, uint32_t(3)); }); }), Value(0.6)}; invoke(t169409, NM(82), SITE(112708), t169410, uint32_t(6)); }); });
{ double e_75131 = 0.0;
for (; (e_75131 < 3.0); (e_75131 = (e_75131 + 1.0))) {
{
(void)({ const Value t169414 = B12_75114; ({ const Value t169415[] = {listed({listed({Value(((x_75123 + 0.3) + (e_75131 * 1.45))), Value(0.0)}), listed({Value(((x_75123 + 0.25) + (e_75131 * 1.45))), Value(0.8)}), listed({Value(((x_75123 + 1.6) + (e_75131 * 1.45))), Value(0.8)}), listed({Value(((x_75123 + 1.55) + (e_75131 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t169414, NM(245), SITE(112709), t169415, uint32_t(3)); }); });
{ double k_75132 = 0.0;
for (; (k_75132 < 7.0); (k_75132 = (k_75132 + 1.0))) {
(void)({ const Value t169417 = B12_75114; ({ const Value t169418[] = {Value(({ double t169419 = ((x_75123 + 0.4) + (e_75131 * 1.45)); (t169419 + (k_75132 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_75132) & i32(1.0))))), Value(0.13), ({ const Value t169420[] = {B12_75114, ({ Value t169422 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t169422, Jmod(num(add(({ double t169421 = e_75131; add(Value(t169421), s2_75120->v); }), sd_75117)), 5.0)); }), Value(0.75)}; call(G.dim_2709, undefined, t169420, uint32_t(3)); })}; invoke(t169417, NM(231), SITE(112710), t169418, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t169423 = B12_75114; ({ const Value t169424[] = {Value((x_75123 + 0.1)), Value(3.2), Value((W8_75122 - 0.2)), Value(0.8), (truthy(get(B12_75114, NM(115), SITE(112712))) ? ({ const Value t169425[] = {({ const Value t169426 = q2_75127; ({ const Value t169427[] = {Value(function(w12323, "", 1, {}, 2))}; invoke(t169426, NM(16), SITE(112711), t169427, uint32_t(1)); }); })}; call(G.css4_2708, undefined, t169425, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t169423, NM(82), SITE(112713), t169424, uint32_t(6)); }); });
(void)({ const Value t169428 = B12_75114; ({ const Value t169429[] = {name_75126, Value((x_75123 + (W8_75122 / 2.0))), Value(3.38), Value(0.52), q2_75127}; invoke(t169428, NM(37), SITE(112714), t169429, uint32_t(5)); }); });
Value A3_75128 = ({ Value t169430 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t169430, std::floor((4.0 * num(f12322(3.0, sd_75117, s2_75120))))); });
{ double e_75134 = 0.0;
for (; (e_75134 < 8.0); (e_75134 = (e_75134 + 1.0))) {
(void)({ const Value t169432 = B12_75114; ({ const Value t169433[] = {listed({listed({Value((x_75123 + ((e_75134 * W8_75122) / 8.0))), Value(3.15)}), listed({Value(((x_75123 - 0.15) + ((e_75134 * (W8_75122 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_75123 - 0.15) + (((e_75134 + 1.0) * (W8_75122 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_75123 + (((e_75134 + 1.0) * W8_75122) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_75134) & i32(1.0))) ? A3_75128 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t169432, NM(245), SITE(112715), t169433, uint32_t(3)); }); });
} }
double f3_75129 = Jmax(1.0, std::floor(((H6_75124 - 4.4) / 2.8)));
{ double i_75135 = 0.0;
for (; (i_75135 < f3_75129); (i_75135 = (i_75135 + 1.0))) {
{
(void)({ const Value t169435[] = {B12_75114, Value((x_75123 + 0.5)), Value((4.6 + (i_75135 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2683, Value(less(f12322((10.0 + i_75135), sd_75117, s2_75120), Value(0.7), 0))}; call(G.win2_2710, undefined, t169435, uint32_t(7)); });
(void)({ const Value t169436[] = {B12_75114, Value((x_75123 + 2.8)), Value((4.6 + (i_75135 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2683, Value(less(f12322((14.0 + i_75135), sd_75117, s2_75120), Value(0.7), 0))}; call(G.win2_2710, undefined, t169436, uint32_t(7)); });
if (less(f12322((18.0 + i_75135), sd_75117, s2_75120), Value(0.6), 0)) {
{
double y_75136 = (6.5 + (i_75135 * 2.8));
(void)({ const Value t169437 = B12_75114; ({ const Value t169438[] = {listed({listed({Value((x_75123 + 0.2)), Value(y_75136)}), listed({Value(((x_75123 + W8_75122) - 0.2)), Value((y_75136 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t169437, NM(48), SITE(112716), t169438, uint32_t(3)); }); });
{ double k_75137 = 0.0;
for (; (k_75137 < 6.0); (k_75137 = (k_75137 + 1.0))) {
(void)({ const Value t169440 = B12_75114; ({ const Value t169441[] = {Value(((x_75123 + 0.4) + (k_75137 * 0.7))), Value(((y_75136 - 0.62) - (0.1 * double(i32(k_75137) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t169442[] = {B12_75114, ({ Value t169444 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t169444, double(i32(num(({ double t169443 = k_75137; add(Value(t169443), s2_75120->v); }))) & i32(3.0))); })}; call(G.dim_2709, undefined, t169442, uint32_t(2)); }), Value(0.0)}; invoke(t169440, NM(82), SITE(112717), t169441, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f12322(4.0, sd_75117, s2_75120), Value(0.6), 0)) {
(void)({ const Value t169445 = B12_75114; ({ const Value t169446[] = {Value(x_75123), Value(H6_75124), Value(W8_75122), Value(0.9), add(sd_75117, s2_75120->v), Value(1.0)}; invoke(t169445, NM(71), SITE(112718), t169446, uint32_t(6)); }); });
} else {
{
(void)({ const Value t169447 = B12_75114; ({ const Value t169448[] = {Value((x_75123 + 1.0)), Value(H6_75124), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t169447, NM(82), SITE(112719), t169448, uint32_t(5)); }); });
(void)({ const Value t169449 = B12_75114; ({ const Value t169450[] = {Value((x_75123 + 1.2)), Value((H6_75124 + 0.3)), Value(1.2), Value(0.5), ({ const Value t169451 = B12_75114; ({ const Value t169452[] = {G.COOL2_2684, Value(0.7), Value(0.3)}; invoke(t169451, NM(101), SITE(112720), t169452, uint32_t(3)); }); })}; invoke(t169449, NM(82), SITE(112721), t169450, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// painter 88560
Value w12371(const Call& c) { (void)c;     Value E2_75319 = c[0]; 
if ((less(get(E2_75319, NM(923), SITE(112984)), Value(0.35), 0) || !truthy(get(E2_75319, NM(263), SITE(112985))))) {
return undefined;
}
(void)({ const Value t169947 = E2_75319; ({ const Value t169948[] = {TX(8488), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t169947, NM(448), SITE(112986), t169948, uint32_t(5)); }); });
(void)({ const Value t169949 = E2_75319; ({ const Value t169950[] = {Value(1.0), Value((-0.95)), made(SHAPE(1848), {TX(920), Value(1.0), Value(2.0), TX(8489), Value(0.0)})}; invoke(t169949, NM(909), SITE(112987), t169950, uint32_t(3)); }); });
if (less(({ const Value t169951 = E2_75319; ({ const Value t169952[] = {Value(4.0)}; invoke(t169951, NM(126), SITE(112988), t169952, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169953 = E2_75319; ({ const Value t169954[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(762), Value(1.0)})}; invoke(t169953, NM(909), SITE(112989), t169954, uint32_t(3)); }); });
}
return undefined;
}
// class 88591
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75337 = c[0]; 
if ((!truthy(get(E2_75337, NM(263), SITE(113024))) || less(get(E2_75337, NM(923), SITE(113025)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t169993 = E2_75337; ({ const Value t169994[] = {Value(1.0), Value((-2.2)), made(SHAPE(1840), {TX(470), Value(1.0), Value(0.0)})}; invoke(t169993, NM(909), SITE(113026), t169994, uint32_t(3)); }); });
{ double k_75338 = 0.0;
for (; (k_75338 < 6.0); (k_75338 = (k_75338 + 1.0))) {
(void)({ const Value t169996[] = {E2_75337, Value((2.0 + k_75338)), Value(((-0.8) + (k_75338 * 0.62))), made(SHAPE(1850), {({ Value t169997 = listed({TX(60), TX(790), TX(58), TX(60), TX(790), TX(920)}); element(t169997, k_75338); }), Value((-1.0)), TX(837)})}; call(G.kid2_2729, undefined, t169996, uint32_t(4)); });
} }
return undefined;
}
// paint 91673
Value w12521(const Call& c) { (void)c;     Value q2_75809 = c[0]; 
return q2_75809;
}
// begin2 92688
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K_76284 = c[0]; Value i_76285 = c[1]; Value T4_76286 = c[2]; 
(void)({ const double t172400 = 0.9; set(get(K_76284, NM(128), SITE(114465)), NM(162), Value(t172400), SITE(114466)); t172400; });
return ({ const Value t172401[] = {K_76284, get(T4_76286, NM(83), SITE(114467)), add(get(T4_76286, NM(8), SITE(114468)), Value(1.0)), get(T4_76286, NM(235), SITE(114469)), get(T4_76286, NM(48), SITE(114470))}; call(G.pen5_2241, undefined, t172401, uint32_t(5)); });
}
// veil2 92889
Value w12607(const Call& c) { (void)c;     Value K_76319 = c[0]; 
(void)f3221(K_76319);
(void)f3297(K_76319);
return undefined;
}
// ropeway 93266
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_76482 = c[0]; Value i_76483 = c[1]; Value T4_76484 = c[2]; 
Value P14_76485 = ({ const Value t172925[] = {K_76482, i_76483, T4_76484}; call(G.begin2_2900, undefined, t172925, uint32_t(3)); }); Value mat5_76486 = ({ const Value t172926[] = {K_76482, T4_76484}; call(G.matOf_2917, undefined, t172926, uint32_t(2)); }); bool red_76487 = false; Value A3_76488 = listed({Value((-88.0)), Value(22.0)}); Value B12_76489 = listed({Value(92.0), Value(50.0)});
for (Walk t172927(listed({A3_76488, B12_76489})); t172927.next();) { const Value t172928 = listOf(t172927.now()); Value x_76491 = element(t172928, 0.0); Value h4_76492 = element(t172928, 1.0);
{
(void)({ const Value t172929 = P14_76485; ({ const Value t172930[] = {f3355(P14_76485, x_76491, 4.0, 2.0, h4_76492, 6.0), null, Value(1.0)}; invoke(t172929, NM(246), SITE(114784), t172930, uint32_t(3)); }); });
(void)({ const Value t172931 = P14_76485; ({ const Value t172932[] = {Value((num(x_76491) - 5.0)), h4_76492, Value(10.0), Value(2.4), ({ const Value t172933[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_76486, undefined, t172933, uint32_t(1)); })}; invoke(t172931, NM(82), SITE(114785), t172932, uint32_t(5)); }); });
(void)({ const Value t172934[] = {K_76482, P14_76485, x_76491, add(h4_76492, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_76491}; call(G.blinker_2918, undefined, t172934, uint32_t(7)); });
}
}

(void)({ const Value t172935 = P14_76485; ({ const Value t172936[] = {listed({({ const Value t172937 = global(NM(154), SITE(114786)); ({ const Value t172938[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w12635, "", 2, {A3_76488, B12_76489}, 2))}; invoke(t172937, NM(100), SITE(114787), t172938, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_76488, 0.0), add(element(A3_76488, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B12_76489, 0.0), add(element(B12_76489, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t172935, NM(246), SITE(114788), t172936, uint32_t(3)); }); });
for (Walk t172939(listed({Value(0.0), Value(1.0)})); t172939.next();) { Value o_76496 = t172939.now();
{
const Value t172942 = listOf(({ const Value t172940[] = {({ Value t172941 = get(K_76482, NM(123), SITE(114789)); add(t172941, Value((num(o_76496) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2903, undefined, t172940, uint32_t(3)); })); Value d_76497 = element(t172942, 0.0); const Value t172943 = listOf(f12634(add(Value(0.5), (truthy(o_76496) ? Value((-num(d_76497))) : d_76497)), A3_76488, B12_76489)); Value x_76498 = element(t172943, 0.0); Value y_76499 = element(t172943, 1.0); Value c2_76500 = get(K_76482, NM(128), SITE(114790));
(void)({ const Value t172944 = P14_76485; ({ const Value t172945[] = {listed({listed({listed({x_76498, y_76499}), listed({x_76498, Value((num(y_76499) - 3.4))})})}), null, Value(1.0)}; invoke(t172944, NM(246), SITE(114791), t172945, uint32_t(3)); }); });
(void)({ const Value t172946 = P14_76485; ({ const Value t172947[] = {listed({listed({Value((num(x_76498) - 4.0)), Value((num(y_76499) - 8.0))}), listed({Value((num(x_76498) - 4.4)), Value((num(y_76499) - 4.6))}), listed({Value((num(x_76498) - 3.6)), Value((num(y_76499) - 3.4)), x_76498, Value((num(y_76499) - 3.4))}), listed({add(x_76498, Value(3.6)), Value((num(y_76499) - 3.4)), add(x_76498, Value(4.4)), Value((num(y_76499) - 4.6))}), listed({add(x_76498, Value(4.0)), Value((num(y_76499) - 8.0))})}), ({ const Value t172948[] = {(red_76487 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_76486, undefined, t172948, uint32_t(1)); })}; invoke(t172946, NM(481), SITE(114792), t172947, uint32_t(2)); }); });
(void)({ const Value t172950 = ({ const Value t172949[] = {K_76482, Value((0.3 + (0.2 * num(o_76496))))}; call(G.pane3_2240, undefined, t172949, uint32_t(2)); }); set(c2_76500, NM(25), t172950, SITE(114793)); t172950; });
(void)({ const Value t172951 = c2_76500; ({ const Value t172952[] = {({ const Value t172953 = P14_76485; ({ const Value t172954[] = {Value((num(x_76498) - 3.4))}; invoke(t172953, NM(83), SITE(114794), t172954, uint32_t(1)); }); }), ({ const Value t172955 = P14_76485; ({ const Value t172956[] = {Value((num(y_76499) - 4.4))}; invoke(t172955, NM(241), SITE(114795), t172956, uint32_t(1)); }); }), Value((6.8 * num(get(P14_76485, NM(235), SITE(114796))))), Value((1.9 * num(get(P14_76485, NM(235), SITE(114797)))))}; invoke(t172951, NM(44), SITE(114798), t172952, uint32_t(4)); }); });
}
}
return undefined;
}
// placeOf 94378
Value w12764(const Call& c) { (void)c;     Value w_77176 = c[0]; Value s2_77177 = c[1]; 
Value m3_77178 = ({ const Value t174286 = w_77176; Value t174285 = get(t174286, NM(3064), SITE(115481)); if (!truthy(t174285)) { t174285 = construct(global(NM(396), SITE(115483)), nullptr, uint32_t(0)); set(t174286, NM(3064), t174285, SITE(115482)); } t174285; }); Value c2_77179 = ({ const Value t174287 = w_77176; ({ const Value t174288[] = {s2_77177}; invoke(t174287, NM(87), SITE(115484), t174288, uint32_t(1)); }); }); Value RG_77180 = get(get(w_77176, NM(78), SITE(115485)), NM(392), SITE(115486));
Value q2_77181 = ({ const Value t174289 = m3_77178; ({ const Value t174290[] = {get(c2_77179, NM(356), SITE(115487))}; invoke(t174289, NM(176), SITE(115488), t174290, uint32_t(1)); }); });
if (({ Value t174291 = q2_77181; equal(t174291, ({ 0.0; undefined; })); })) {
{
Value a2_77182 = ({ const Value t174292 = w_77176; ({ const Value t174293[] = {Value(((num(get(c2_77179, NM(356), SITE(115489))) * 230000.0) + 100.0))}; invoke(t174292, NM(87), SITE(115490), t174293, uint32_t(1)); }); }); Value best2_77183 = null;
Value l_77184 = Value(array());
{ Value x_77187 = Value(((num(get(c2_77179, NM(356), SITE(115491))) * 230000.0) + 100.0)); double n3_77188 = 0.0;
for (; (n3_77188 < 40.0); (n3_77188 = (n3_77188 + 1.0))) {
{
(void)(a2_77182 = ({ const Value t174295 = w_77176; ({ const Value t174296[] = {x_77187}; invoke(t174295, NM(87), SITE(115492), t174296, uint32_t(1)); }); }));
if (({ Value t174297 = get(a2_77182, NM(356), SITE(115493)); !equal(t174297, get(c2_77179, NM(356), SITE(115494))); })) {
break;
}
(void)({ const Value t174298 = l_77184; ({ const Value t174299[] = {listed({get(a2_77182, NM(89), SITE(115495)), get(a2_77182, NM(98), SITE(115496)), get(a2_77182, NM(171), SITE(115497))})}; invoke(t174298, NM(2), SITE(115498), t174299, uint32_t(1)); }); });
(void)(x_77187 = add(({ Value t174300 = get(a2_77182, NM(98), SITE(115499)); add(t174300, get(a2_77182, NM(171), SITE(115500))); }), Value(50.0)));
}
} }
for (Walk t174301(listed({TX(2022), TX(1985), TX(8550), TX(155)})); t174301.next();) { Value k_77189 = t174301.now();
if (!truthy(best2_77183)) {
(void)(best2_77183 = ({ const Value t174304 = ({ const Value t174302 = l_77184; ({ const Value t174303[] = {Value(function(w12765, "", 1, {k_77189, RG_77180}, 2))}; invoke(t174302, NM(355), SITE(115501), t174303, uint32_t(1)); }); }); truthy(t174304) ? t174304 : null; }));
}
}
Value mid5_77185 = ({ const Value t174306 = best2_77183; !truthy(t174306) ? t174306 : ({ Value t174305 = element(best2_77183, 1.0); add(t174305, Value((num(element(best2_77183, 2.0)) * 0.5))); }); }); Value rest5_77186 = ({ const Value t174312 = best2_77183; !truthy(t174312) ? t174312 : element(({ const Value t174310 = ({ const Value t174307 = w_77176; ({ const Value t174308[] = {element(best2_77183, 1.0), ({ Value t174309 = element(best2_77183, 1.0); add(t174309, element(best2_77183, 2.0)); }), TX(41)}; invoke(t174307, NM(74), SITE(115502), t174308, uint32_t(3)); }); }); ({ const Value t174311[] = {Value(function(w12766, "", 2, {mid5_77185}, 2))}; invoke(t174310, NM(67), SITE(115503), t174311, uint32_t(1)); }); }), 0.0); });
(void)(q2_77181 = (truthy(best2_77183) ? (truthy(rest5_77186) ? add(get(rest5_77186, NM(77), SITE(115504)), Value(300.0)) : mid5_77185) : null));
(void)({ const Value t174313 = m3_77178; ({ const Value t174314[] = {get(c2_77179, NM(356), SITE(115505)), q2_77181}; invoke(t174313, NM(179), SITE(115506), t174314, uint32_t(2)); }); });
if (less(get(m3_77178, NM(177), SITE(115507)), Value(12.0), 1)) {
(void)({ const Value t174315 = m3_77178; ({ const Value t174316[] = {get(({ const Value t174318 = ({ const Value t174317 = m3_77178; invoke(t174317, NM(442), SITE(115508), nullptr, uint32_t(0)); }); invoke(t174318, NM(494), SITE(115509), nullptr, uint32_t(0)); }), NM(495), SITE(115510))}; invoke(t174315, NM(496), SITE(115511), t174316, uint32_t(1)); }); });
}
}
}
return q2_77181;
}
// tanukis 98584
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K_78699 = c[0]; Value q2_78700 = c[1]; Value T4_78701 = c[2]; 
double n3_78702 = (1.0 + double(i32((num(({ const Value t178113 = T4_78701; ({ const Value t178114[] = {Value(1.0)}; invoke(t178113, NM(126), SITE(117507), t178114, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178115[] = {K_78699, get(q2_78700, NM(77), SITE(117508)), get(q2_78700, NM(108), SITE(117509)), get(q2_78700, NM(110), SITE(117510)), Value(24.0), Value(0.8), Value(object()), Value(function(w13000, "", 3, {Value(n3_78702), K_78699, q2_78700}, 2))}; call(G.goes_3076, undefined, t178115, uint32_t(8)); });
if (less(({ const Value t178116[] = {K_78699}; call(G.eve3_2965, undefined, t178116, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_78707 = ({ const Value t178117[] = {K_78699, T4_78701}; call(G.at7_3111, undefined, t178117, uint32_t(2)); });
(void)({ const Value t178118 = P14_78707; ({ const Value t178119[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t178121 = ({ const Value t178120[] = {K_78699}; call(G.near6_2238, undefined, t178120, uint32_t(1)); }); ({ const Value t178122[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t178121, undefined, t178122, uint32_t(1)); }); }), Value(1.0)}; invoke(t178118, NM(246), SITE(117511), t178119, uint32_t(3)); }); });
}
}
return undefined;
}
// one8 98826
Value f13029(Value X_78886, Value d_78887, Value u_78888, Value K_78882, Value q2_78883, Value T4_78884) { Globals& G = *now_; 
Value P14_78889 = ({ const Value t178681[] = {K_78882, ({ const Value t178682 = K_78882; ({ const Value t178683[] = {X_78886, get(q2_78883, NM(108), SITE(117849))}; invoke(t178682, NM(296), SITE(117850), t178683, uint32_t(2)); }); }), ({ const Value t178684 = K_78882; ({ const Value t178685[] = {({ const Value t178686 = get(K_78882, NM(119), SITE(117851)); ({ const Value t178687[] = {X_78886}; invoke(t178686, NM(40), SITE(117852), t178687, uint32_t(1)); }); }), get(q2_78883, NM(108), SITE(117853))}; invoke(t178684, NM(297), SITE(117854), t178685, uint32_t(2)); }); }), get(T4_78884, NM(235), SITE(117855)), get(T4_78884, NM(239), SITE(117856)), d_78887}; call(G.pen6_2956, undefined, t178681, uint32_t(6)); }); Value f3_78890 = ({ const Value t178688[] = {K_78882}; call(G.near6_2238, undefined, t178688, uint32_t(1)); }); const Value t178689 = K_78882; needObject(t178689); Value c2_78891 = get(t178689, NM(128), SITE(117857));
(void)({ const double t178690 = 0.9; set(c2_78891, NM(162), Value(t178690), SITE(117858)); t178690; });
(void)({ const Value t178691 = P14_78889; ({ const Value t178692[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t178693[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_78890, undefined, t178693, uint32_t(1)); })}; invoke(t178691, NM(481), SITE(117859), t178692, uint32_t(2)); }); });
(void)({ const Value t178694 = P14_78889; ({ const Value t178695[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t178696[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_78890, undefined, t178696, uint32_t(1)); })}; invoke(t178694, NM(82), SITE(117860), t178695, uint32_t(5)); }); });
(void)({ const Value t178697 = get(K_78882, NM(128), SITE(117861)); invoke(t178697, NM(31), SITE(117862), nullptr, uint32_t(0)); });
(void)({ const Value t178698 = get(K_78882, NM(128), SITE(117863)); ({ const Value t178699[] = {Value(0.0), Value(((-0.5) * num(get(T4_78884, NM(235), SITE(117864)))))}; invoke(t178698, NM(180), SITE(117865), t178699, uint32_t(2)); }); });
(void)({ const Value t178700 = K_78882; ({ const Value t178701[] = {Value((num(X_78886) - (num(d_78887) * 0.62))), get(q2_78883, NM(108), SITE(117866)), ({ Obj* t178702 = object(5); copyInto(t178702, ({ const Value t178703 = K_78882; ({ const Value t178704[] = {get(q2_78883, NM(110), SITE(117867))}; invoke(t178703, NM(353), SITE(117868), t178704, uint32_t(1)); }); })); t178702->put(NM(130), ({ const Value t178705[] = {({ Value t178707 = G.SILK2_3113; element(t178707, ({ const Value t178706[] = {get(q2_78883, NM(110), SITE(117869)), Value(6.0)}; call(G.mod2_3019, undefined, t178706, uint32_t(2)); })); })}; call(G.hex5_3112, undefined, t178705, uint32_t(1)); })); t178702->put(NM(131), ({ const Value t178708[] = {({ Value t178710 = G.SILK2_3113; element(t178710, ({ const Value t178709[] = {get(q2_78883, NM(110), SITE(117870)), Value(6.0)}; call(G.mod2_3019, undefined, t178709, uint32_t(2)); })); })}; call(G.hex5_3112, undefined, t178708, uint32_t(1)); })); t178702->put(NM(113), TX(866)); t178702->put(NM(114), d_78887); Value{t178702}; })}; invoke(t178700, NM(125), SITE(117871), t178701, uint32_t(3)); }); });
(void)({ const Value t178711 = get(K_78882, NM(128), SITE(117872)); invoke(t178711, NM(38), SITE(117873), nullptr, uint32_t(0)); });
(void)({ const Value t178713 = ({ const Value t178712[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_78890, undefined, t178712, uint32_t(1)); }); set(c2_78891, NM(158), t178713, SITE(117874)); t178713; });
(void)({ const double t178714 = Jmax(1.2, (0.07 * num(get(P14_78889, NM(235), SITE(117875))))); set(c2_78891, NM(162), Value(t178714), SITE(117876)); t178714; });
(void)({ const Value t178715 = c2_78891; invoke(t178715, NM(159), SITE(117877), nullptr, uint32_t(0)); });
(void)({ const Value t178716 = c2_78891; ({ const Value t178717[] = {({ const Value t178718 = P14_78889; ({ const Value t178719[] = {Value((-0.85))}; invoke(t178718, NM(83), SITE(117878), t178719, uint32_t(1)); }); }), ({ const Value t178720 = P14_78889; ({ const Value t178721[] = {Value(0.55)}; invoke(t178720, NM(241), SITE(117879), t178721, uint32_t(1)); }); }), Value((0.55 * num(get(P14_78889, NM(235), SITE(117880))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t178716, NM(175), SITE(117881), t178717, uint32_t(5)); }); });
{ double e_78892 = 0.0;
for (; (e_78892 < 4.0); (e_78892 = (e_78892 + 1.0))) {
{
double a2_78893 = ({ double t178723 = ((num(u_78888) / 0.55) * num(d_78887)); (t178723 + ((e_78892 * M_PI) / 4.0)); });
(void)({ const Value t178724 = c2_78891; ({ const Value t178725[] = {({ Value t178728 = ({ const Value t178726 = P14_78889; ({ const Value t178727[] = {Value((-0.85))}; invoke(t178726, NM(83), SITE(117882), t178727, uint32_t(1)); }); }); add(t178728, Value(((std::cos(a2_78893) * 0.55) * num(get(P14_78889, NM(235), SITE(117883)))))); }), ({ Value t178731 = ({ const Value t178729 = P14_78889; ({ const Value t178730[] = {Value(0.55)}; invoke(t178729, NM(241), SITE(117884), t178730, uint32_t(1)); }); }); add(t178731, Value(((std::sin(a2_78893) * 0.55) * num(get(P14_78889, NM(235), SITE(117885)))))); })}; invoke(t178724, NM(166), SITE(117886), t178725, uint32_t(2)); }); });
(void)({ const Value t178732 = c2_78891; ({ const Value t178733[] = {Value(({ Value t178736 = ({ const Value t178734 = P14_78889; ({ const Value t178735[] = {Value((-0.85))}; invoke(t178734, NM(83), SITE(117887), t178735, uint32_t(1)); }); }); (num(t178736) - ((std::cos(a2_78893) * 0.55) * num(get(P14_78889, NM(235), SITE(117888))))); })), Value(({ Value t178739 = ({ const Value t178737 = P14_78889; ({ const Value t178738[] = {Value(0.55)}; invoke(t178737, NM(241), SITE(117889), t178738, uint32_t(1)); }); }); (num(t178739) - ((std::sin(a2_78893) * 0.55) * num(get(P14_78889, NM(235), SITE(117890))))); }))}; invoke(t178732, NM(165), SITE(117891), t178733, uint32_t(2)); }); });
}
} }
(void)({ const Value t178740 = c2_78891; invoke(t178740, NM(163), SITE(117892), nullptr, uint32_t(0)); });
(void)({ const Value t178741 = P14_78889; ({ const Value t178742[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t178743[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_78890, undefined, t178743, uint32_t(1)); }), Value(1.8)}; invoke(t178741, NM(246), SITE(117893), t178742, uint32_t(3)); }); });
(void)({ const Value t178744 = K_78882; ({ const Value t178745[] = {add(X_78886, Value((num(d_78887) * 1.2))), get(q2_78883, NM(108), SITE(117894)), ({ Obj* t178746 = object(8); copyInto(t178746, ({ const Value t178747 = K_78882; ({ const Value t178748[] = {add(get(q2_78883, NM(110), SITE(117895)), Value(1.0))}; invoke(t178747, NM(353), SITE(117896), t178748, uint32_t(1)); }); })); t178746->put(NM(130), TX(8677)); t178746->put(NM(131), TX(7810)); t178746->put(NM(143), Value(2.0)); t178746->put(NM(144), TX(8678)); t178746->put(NM(114), d_78887); t178746->put(NM(111), Value(((num(u_78888) / 0.9) * M_PI))); t178746->put(NM(336), Value(1.0)); Value{t178746}; })}; invoke(t178744, NM(125), SITE(117897), t178745, uint32_t(3)); }); });
return undefined;
}
Value w13029(const Call& c) { (void)c; const Value K_78882 = c.fn->held_()[0]; const Value q2_78883 = c.fn->held_()[1]; const Value T4_78884 = c.fn->held_()[2]; return Value(f13029(c[0], c[1], c[2], K_78882, q2_78883, T4_78884)); }
// white 99616
Value w13101(const Call& c) { (void)c;     Value e_79282 = c[0]; 
return Value(less(get(e_79282, NM(332), SITE(118439)), Value(0.4), 1));
}
// place9 101599
Value f13254(Value X_79959, Value h4_79950, Value o_79951, Value l_79949, Value T4_79952, Value k_79956, Value E2_79953) { Globals& G = *now_; 
double n3_79960 = std::floor((num(X_79959) / 100.0)); Value H6_79961 = ({ const Value t180803 = h4_79950; ({ const Value t180804[] = {Value(n3_79960)}; invoke(t180803, NM(176), SITE(119217), t180804, uint32_t(1)); }); }); Value O2_79962 = ({ const Value t180805 = o_79951; ({ const Value t180806[] = {Value(n3_79960)}; invoke(t180805, NM(176), SITE(119218), t180806, uint32_t(1)); }); });
if ((((!truthy(H6_79961) || !truthy(O2_79962)) || less(X_79959, get(l_79949, NM(100), SITE(119219)), 0)) || less(X_79959, get(l_79949, NM(504), SITE(119220)), 1))) {
return null;
}
double u_79963 = ({ double t180807 = (num(X_79959) - (n3_79960 * 100.0)); (t180807 / G.PACE2_3242); }); double i_79964 = Jmin((num(lengthOf(H6_79961, SITE(119221))) - 2.0), std::floor(u_79963)); Value p_79965 = ({ const Value t180808 = T4_79952; ({ const Value t180809[] = {X_79959, Value(object())}; invoke(t180808, NM(53), SITE(119222), t180809, uint32_t(2)); }); }); Value b_79966 = ({ const Value t180810[] = {({ Obj* t180811 = object(2); copyInto(t180811, p_79965); copyInto(t180811, ({ const Value t180812 = T4_79952; ({ const Value t180813[] = {X_79959, Value(object())}; invoke(t180812, NM(981), SITE(119223), t180813, uint32_t(2)); }); })); Value{t180811}; }), Value(({ Value t180815 = ({ const Value t180814[] = {element(O2_79962, i_79964), element(O2_79962, (i_79964 + 1.0)), Value((u_79963 - i_79964))}; call(G.mix3_223, undefined, t180814, uint32_t(3)); }); (num(t180815) - num(element(get(l_79949, NM(1433), SITE(119224)), k_79956))); }))}; call(G.bow2_3193, undefined, t180810, uint32_t(2)); });
return listed({Value(({ Value t180817 = ({ Value t180816 = get(p_79965, NM(7), SITE(119225)); add(t180816, Value((std::cos(num(get(p_79965, NM(95), SITE(119226)))) * num(b_79966)))); }); (num(t180817) - num(element(E2_79953, 0.0))); })), Value(({ Value t180819 = ({ const Value t180818[] = {element(H6_79961, i_79964), element(H6_79961, (i_79964 + 1.0)), Value((u_79963 - i_79964))}; call(G.mix3_223, undefined, t180818, uint32_t(3)); }); (num(t180819) - num(element(E2_79953, 1.0))); })), Value(({ Value t180821 = ({ Value t180820 = get(p_79965, NM(108), SITE(119227)); add(t180820, Value((std::sin(num(get(p_79965, NM(95), SITE(119228)))) * num(b_79966)))); }); (num(t180821) - num(element(E2_79953, 2.0))); }))});
}
// tea 103373
Value w13355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80634 = c[0]; Value d_80635 = c[1]; Value c2_80636 = c[2]; 
(void)({ const Value t181926 = self; ({ const Value t181927[] = {X_80634, d_80635, Value(2.6), c2_80636, made(SHAPE(1945), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t181926, NM(1691), SITE(119757), t181927, uint32_t(5)); }); });
(void)({ const Value t181928 = self; ({ const Value t181929[] = {add(X_80634, Value(0.6)), Value(1.18), Value(0.2), add(d_80635, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181928, NM(231), SITE(119758), t181929, uint32_t(5)); }); });
(void)({ const Value t181930 = self; ({ const Value t181931[] = {add(X_80634, Value(0.78)), Value(1.2), add(d_80635, Value(0.16)), add(X_80634, Value(0.98)), Value(1.32), add(d_80635, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181930, NM(576), SITE(119759), t181931, uint32_t(8)); }); });
{ double i_80637 = 0.0;
for (; (i_80637 < 4.0); (i_80637 = (i_80637 + 1.0))) {
(void)({ const Value t181933 = self; ({ const Value t181934[] = {({ Value t181935 = add(X_80634, Value(1.4)); add(t181935, Value((i_80637 * 0.16))); }), ({ Value t181936 = add(X_80634, Value(1.5)); add(t181936, Value((i_80637 * 0.16))); }), Value(0.97), Value(1.1), add(d_80635, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t181933, NM(341), SITE(119760), t181934, uint32_t(6)); }); });
} }
(void)({ const Value t181937 = get(self, NM(1763), SITE(119761)); ({ const Value t181938[] = {made(SHAPE(1944), {add(X_80634, Value(0.62)), add(d_80635, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t181937, NM(2), SITE(119762), t181938, uint32_t(1)); }); });
return undefined;
}
// function 105805
Value w13525(const Call& c) { (void)c;   const Value a2_81554 = c.fn->held_()[0]; const Value b_81555 = c.fn->held_()[1];  Value d_81564 = c[0]; 
return Value((({ Value t184348 = ({ Value t184347 = get(d_81564, NM(1058), SITE(121114)); add(t184347, get(d_81564, NM(90), SITE(121115))); }); less(t184348, Value((num(a2_81554) - 60.0)), 1); }) && ({ double t184350 = ({ Value t184349 = get(d_81564, NM(1058), SITE(121116)); (num(t184349) - num(get(d_81564, NM(90), SITE(121117)))); }); less(Value(t184350), add(b_81555, Value(60.0)), 0); })));
}
// narrow 105814
Value w13529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81569 = c[0]; 
if (truthy(({ const Value t184357 = ({ const Value t184356[] = {get(self, NM(4), SITE(121124)), Value((num(s2_81569) - 2.0)), add(s2_81569, Value(2.0))}; call(G.locksNear_2649, undefined, t184356, uint32_t(3)); }); ({ const Value t184358[] = {Value(function(w13530, "", 1, {s2_81569}, 2))}; invoke(t184357, NM(55), SITE(121125), t184358, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_81570 = get(({ const Value t184359 = get(self, NM(4), SITE(121126)); ({ const Value t184360[] = {s2_81569}; invoke(t184359, NM(87), SITE(121127), t184360, uint32_t(1)); }); }), NM(1290), SITE(121128));
return ({ const bool t184367 = (((!!truthy(t_81570) && less(s2_81569, get(t_81570, NM(77), SITE(121129)), 1)) && less(s2_81569, get(t_81570, NM(75), SITE(121130)), 0)) && !truthy(({ const Value t184361 = get(t_81570, NM(76), SITE(121131)); ({ const Value t184362[] = {Value(function(w13531, "", 1, {s2_81569}, 2))}; invoke(t184361, NM(55), SITE(121132), t184362, uint32_t(1)); }); }))); t184367 ? Value(t184367) : ({ const Value t184365 = ({ const Value t184363 = get(self, NM(4), SITE(121133)); ({ const Value t184364[] = {Value((num(s2_81569) - 1.0)), add(s2_81569, Value(1.0)), TX(47)}; invoke(t184363, NM(74), SITE(121134), t184364, uint32_t(3)); }); }); ({ const Value t184366[] = {Value(function(w13532, "", 1, {s2_81569}, 2))}; invoke(t184365, NM(55), SITE(121135), t184366, uint32_t(1)); }); }); });
}
// V3 105983
Value f13568(Value f3_81768, Value u_81769, Value d_81770, Value pt_81751, Value A3_81761) { 
return ({ Arr* t184710 = array(2); t184710->push(f3_81768); spread(t184710, ({ const Value t184711[] = {f3_81768, u_81769, d_81770}; call(A3_81761, undefined, t184711, uint32_t(3)); })); const Value t184710r = call(pt_81751, undefined, t184710->a, uint32_t(t184710->n)); keep(t184710); t184710r; });
}
// function 106187
Value w13618(const Call& c) { (void)c;     Value f3_82039 = c[0]; 
return add(get(f3_82039, NM(1678), SITE(121543)), Value(0.5));
}
// half5 106281
double f13634(Value s2_82164, Value d_82124) { 
return std::sqrt(Jmax(0.0, ({ double t185287 = Jpow((num(get(d_82124, NM(90), SITE(121626))) - 3.0), 2.0); (t185287 - Jpow((num(s2_82164) - num(get(d_82124, NM(1058), SITE(121627)))), 2.0)); })));
}
// board 108356
Value w13848(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_6641;
}
// wallAt 108674
Value w13883(const Call& c) { (void)c;     Value c2_83164 = c[0]; Value u_83165 = c[1]; 
return Value(({ Value t186672 = ({ Value t186670 = get(c2_83164, NM(236), SITE(122778)); add(t186670, Value((0.28 * Jmin(1.0, (num(u_83165) / Jmax(0.02, num(get(c2_83164, NM(830), SITE(122779))))))))); }); Jmax(Jmax(num(t186672), (({ Value t186671 = get(c2_83164, NM(237), SITE(122780)); (num(t186671) - num(get(c2_83164, NM(181), SITE(122781)))); }) + 0.08)), 0.0); }));
}
// now 110491
Value w13949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83433 = c[0]; 
return (equal(Value(kindOf(q2_83433)), TX(111)) ? ({ const Value t187457[] = {get(self, NM(333), SITE(123366))}; call(q2_83433, undefined, t187457, uint32_t(1)); }) : q2_83433);
}
// left 110508
Value w13952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83442 = c[0]; Value z_83443 = c[1]; 
Value h4_83444 = ({ const Value t187473 = self; ({ const Value t187474[] = {X_83442, z_83443}; invoke(t187473, NM(3172), SITE(123380), t187474, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123382)), NM(92), SITE(123383))) ? ({ const Value t187475 = self; ({ const Value t187476[] = {X_83442, Value((num(z_83443) - 30.0)), h4_83444}; invoke(t187475, NM(3173), SITE(123381), t187476, uint32_t(3)); }); }) : h4_83444);
}
// woods 110690
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83612 = c[0]; Value z_83613 = c[1]; Value h4_83614 = c[2]; Value side7_83615 = c[3]; 
if (truthy(f3674(self, X_83612, z_83613, side7_83615))) {
return Value(0.0);
}
Value w_83616 = get(self, NM(4), SITE(123635)); const Value t187792 = listOf(({ const Value t187790 = w_83616; ({ const Value t187791[] = {X_83612}; invoke(t187790, NM(400), SITE(123636), t187791, uint32_t(1)); }); })); Value a2_83617 = element(t187792, 0.0); Value b_83618 = element(t187792, 1.0); Value t_83619 = element(t187792, 2.0); Value A3_83620 = element(get(get(self, NM(78), SITE(123637)), NM(372), SITE(123638)), a2_83617); Value B12_83621 = element(get(get(self, NM(78), SITE(123639)), NM(372), SITE(123640)), b_83618);
Box* k_83622 = box(Value(0.0));

(void)f13981(A3_83620, Value((1.0 - num(t_83619))), side7_83615, w_83616, X_83612, z_83613, h4_83614, k_83622);
(void)f13981(B12_83621, t_83619, side7_83615, w_83616, X_83612, z_83613, h4_83614, k_83622);
return Value(({ double t187795 = ({ Value t187794 = k_83622->v; (num(t187794) * num(({ const Value t187793[] = {z_83613, Value(78.0), Value(130.0)}; call(G.ease_225, undefined, t187793, uint32_t(3)); }))); }); Jmax(t187795, f3660(self, X_83612, z_83613, h4_83614, side7_83615)); }));
}
// function 110916
Value w14029(const Call& c) { (void)c;   const Value sh3_83849 = c.fn->held_()[0];  Value v_83852 = c[0]; 
return Value((num(v_83852) * num(sh3_83849)));
}
// function 111334
Value w14126(const Call& c) { (void)c;   const Value X_84297 = c.fn->held_()[0]; const Value side7_84284 = c.fn->held_()[1]; const Value z_84287 = c.fn->held_()[2];  Value q3_84323 = c[0]; 
return Value(((((std::fabs((num(X_84297) - num(get(q3_84323, NM(77), SITE(124897))))) < 24.0) && less(side7_84284, Value(0.0), 1)) && less(z_84287, Value(110.0), 0)) && equal(get(q3_84323, NM(56), SITE(124898)), TX(40))));
}
// function 111491
Value w14151(const Call& c) { (void)c;     Value i_84510 = c[0]; 
return Value(equal(get(i_84510, NM(56), SITE(125251)), TX(56)));
}
// foot8 111869
Value f14196(Value X_84812, Value o_84813, double dx_84814, Value dy_84815, Value F6_84781, Value land_84787) { 
double r_84816 = 0.0; Value h4_84817 = F6_84781;
{ double e_84818 = 0.0;
for (; (e_84818 < 3.0); (e_84818 = (e_84818 + 1.0))) {
{
(void)(h4_84817 = Value(({ double t190255 = (num(F6_84781) - 0.05); Jmin(t190255, num(({ const Value t190254[] = {add(X_84812, Value((dx_84814 * r_84816))), add(o_84813, Value((num(dy_84815) * r_84816)))}; call(land_84787, undefined, t190254, uint32_t(2)); }))); })));
(void)(r_84816 = f14190(Jmax(0.0, (num(F6_84781) - num(h4_84817)))));
}
} }
return listed({add(X_84812, Value((dx_84814 * r_84816))), add(o_84813, Value((num(dy_84815) * r_84816))), Value((num(h4_84817) - 0.15))});
}
// pt 111982
Value f14212(Value p_84981, Value y_84982, Value out10_84958, Value i_84957, Value off3_84964) { 
return listed({({ Value t190520 = get(p_84981, NM(7), SITE(126423)); add(t190520, Value(({ Value t190519 = get(p_84981, NM(128), SITE(126424)); (num(t190519) * num(f14210(p_84981, i_84957, off3_84964))); }))); }), add(Value(({ Value t190521 = get(p_84981, NM(200), SITE(126425)); (num(t190521) - num(get(out10_84958, NM(8), SITE(126426)))); })), y_84982), ({ Value t190523 = get(p_84981, NM(108), SITE(126427)); add(t190523, Value(({ Value t190522 = get(p_84981, NM(115), SITE(126428)); (num(t190522) * num(f14210(p_84981, i_84957, off3_84964))); }))); })});
}
// shade8 112004
Value f14215(Value q3_85008, double f3_85009) { 
return listed({Value((num(element(q3_85008, 0.0)) * f3_85009)), Value((num(element(q3_85008, 1.0)) * f3_85009)), Value((num(element(q3_85008, 2.0)) * f3_85009))});
}
// function 112053
Value w14221(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85049 = c[0]; 
return ({ const Value t190589 = self; ({ const Value t190590[] = {k_85049, Value(G.PIECE_3563), Value(10.0), G.NEARD_3573, Value(true)}; invoke(t190589, NM(3205), SITE(126481), t190590, uint32_t(5)); }); });
}
// nose 115242
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85742 = c[0]; 
(void)({ const Value t192976 = P14_85742; ({ const Value t192977[] = {({ const Value t192978[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3628, undefined, t192978, uint32_t(5)); }), TX(1424), Value(0.06)}; invoke(t192976, NM(181), SITE(127870), t192977, uint32_t(3)); }); });
(void)({ const Value t192979[] = {P14_85742, ({ const Value t192980[] = {G.BOXC_3685}; call(G.shell2_3633, undefined, t192980, uint32_t(1)); }), Value(function(w14415, "", 0, {P14_85742}, 2))}; call(G.inside9_3635, undefined, t192979, uint32_t(3)); });
Value c2_85743 = ({ const Value t192981[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3627, undefined, t192981, uint32_t(10)); });
(void)({ const Value t192982 = P14_85742; ({ const Value t192983[] = {c2_85743}; invoke(t192982, NM(181), SITE(127871), t192983, uint32_t(1)); }); });
(void)({ const Value t192984 = P14_85742; ({ const Value t192985[] = {c2_85743, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3636, Value(0.55)}), listed({Value(0.3), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t192984, NM(236), SITE(127872), t192985, uint32_t(4)); }); });
(void)({ const Value t192986 = P14_85742; ({ const Value t192987[] = {c2_85743, Value(0.6), TX(2505), Value(0.6)}; invoke(t192986, NM(183), SITE(127873), t192987, uint32_t(4)); }); });
(void)({ const Value t192988[] = {P14_85742, ({ const Value t192989[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3628, undefined, t192989, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_3671, undefined, t192988, uint32_t(5)); });
(void)({ Value t192990 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4585(P14_85742, t192990, TX(12), made(SHAPE(2053), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192991 = P14_85742; ({ const Value t192992[] = {({ const Value t192993[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3630, undefined, t192993, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192991, NM(236), SITE(127874), t192992, uint32_t(4)); }); });
(void)({ const Value t192994 = P14_85742; ({ const Value t192995[] = {({ const Value t192996[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3630, undefined, t192996, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t192994, NM(183), SITE(127875), t192995, uint32_t(4)); }); });
Value d_85744 = ({ const Value t192997[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3628, undefined, t192997, uint32_t(5)); });
(void)({ const Value t192998[] = {P14_85742, d_85744, Value(98.0), Value(124.0)}; call(G.hole2_3653, undefined, t192998, uint32_t(4)); });
(void)({ const Value t192999[] = {P14_85742, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2532), Value(0.8), Value(1.8)}; call(G.slats_3652, undefined, t192999, uint32_t(9)); });
(void)({ Value t193001 = ({ const Value t193000[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3628, undefined, t193000, uint32_t(5)); }); f4565(P14_85742, t193001, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t193002 = P14_85742; ({ const Value t193003[] = {TX(1857), ({ const Value t193004[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3628, undefined, t193004, uint32_t(5)); })}; invoke(t193002, NM(257), SITE(127876), t193003, uint32_t(2)); }); });
(void)({ const Value t193005[] = {P14_85742, Value(66.0), Value(92.0), TX(2510), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_6676, undefined, t193005, uint32_t(7)); });
(void)({ const Value t193006 = P14_85742; ({ const Value t193007[] = {TX(8916), Value(3.6), TX(2510), Value(1.0)}; invoke(t193006, NM(183), SITE(127877), t193007, uint32_t(4)); }); });
for (Walk t193008(listed({Value(24.0)})); t193008.next();) { Value x_85745 = t193008.now();
(void)({ const Value t193009 = P14_85742; ({ const Value t193010[] = {glue({TX(1643), x_85745, TX(8917), x_85745, TX(8918)}), Value(2.4), TX(2510), Value(1.0)}; invoke(t193009, NM(1805), SITE(127878), t193010, uint32_t(4)); }); });
}
(void)({ const Value t193011[] = {P14_85742, Value(78.0), TX(1830)}; call(G.plate4_6677, undefined, t193011, uint32_t(3)); });
(void)({ const Value t193012 = P14_85742; ({ const Value t193013[] = {({ const Value t193014[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t193014, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t193012, NM(96), SITE(127879), t193013, uint32_t(3)); }); });
return undefined;
}
// first 117442
Value w14589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86129 = c[0]; Value back5_86130 = c[1]; 
(void)({ const Value t195257 = P14_86129; ({ const Value t195258[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t195257, NM(539), SITE(128538), t195258, uint32_t(3)); }); });
(void)({ const Value t195259 = P14_86129; ({ const Value t195260[] = {({ const Value t195261[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3628, undefined, t195261, uint32_t(5)); }), TX(2549)}; invoke(t195259, NM(96), SITE(128539), t195260, uint32_t(2)); }); });
(void)({ const Value t195262 = P14_86129; ({ const Value t195263[] = {({ const Value t195264[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3628, undefined, t195264, uint32_t(5)); }), TX(2549)}; invoke(t195262, NM(96), SITE(128540), t195263, uint32_t(2)); }); });
(void)({ const Value t195265 = P14_86129; ({ const Value t195266[] = {({ const Value t195267[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3628, undefined, t195267, uint32_t(5)); }), TX(2549)}; invoke(t195265, NM(181), SITE(128541), t195266, uint32_t(2)); }); });
(void)({ const Value t195268 = P14_86129; ({ const Value t195269[] = {({ const Value t195270[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3628, undefined, t195270, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195268, NM(236), SITE(128542), t195269, uint32_t(4)); }); });
(void)({ const Value t195271 = P14_86129; ({ const Value t195272[] = {({ const Value t195273[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3627, undefined, t195273, uint32_t(4)); }), TX(2532)}; invoke(t195271, NM(96), SITE(128543), t195272, uint32_t(2)); }); });
(void)({ const Value t195274 = P14_86129; ({ const Value t195275[] = {({ const Value t195276[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3628, undefined, t195276, uint32_t(4)); }), TX(2549)}; invoke(t195274, NM(96), SITE(128544), t195275, uint32_t(2)); }); });
(void)({ const Value t195277 = P14_86129; ({ const Value t195278[] = {TX(9045), Value(0.9), TX(1424), Value(0.4)}; invoke(t195277, NM(1805), SITE(128545), t195278, uint32_t(4)); }); });
Value t_86131 = ({ const Value t195279[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3630, undefined, t195279, uint32_t(7)); });
(void)({ const Value t195280 = P14_86129; ({ const Value t195281[] = {t_86131, TX(1355)}; invoke(t195280, NM(181), SITE(128546), t195281, uint32_t(2)); }); });
(void)({ const Value t195282 = P14_86129; ({ const Value t195283[] = {t_86131, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195282, NM(236), SITE(128547), t195283, uint32_t(4)); }); });
(void)({ const Value t195284 = P14_86129; ({ const Value t195285[] = {t_86131, Value(0.5), TX(2505), Value(0.6)}; invoke(t195284, NM(183), SITE(128548), t195285, uint32_t(4)); }); });
Value c2_86132 = ({ const Value t195286[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3627, undefined, t195286, uint32_t(4)); });
(void)({ const Value t195287 = P14_86129; ({ const Value t195288[] = {c2_86132, TX(1355)}; invoke(t195287, NM(181), SITE(128549), t195288, uint32_t(2)); }); });
(void)({ const Value t195289 = P14_86129; ({ const Value t195290[] = {c2_86132, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195289, NM(236), SITE(128550), t195290, uint32_t(4)); }); });
(void)({ const Value t195291 = P14_86129; ({ const Value t195292[] = {c2_86132, Value(0.5), TX(2505), Value(0.6)}; invoke(t195291, NM(183), SITE(128551), t195292, uint32_t(4)); }); });
(void)({ const Value t195293 = P14_86129; ({ const Value t195294[] = {({ const Value t195295[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3630, undefined, t195295, uint32_t(5)); }), G.SKY3_3638, Value(0.85)}; invoke(t195293, NM(181), SITE(128552), t195294, uint32_t(3)); }); });
(void)({ const Value t195296 = P14_86129; ({ const Value t195297[] = {({ const Value t195298[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3630, undefined, t195298, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.9)}; invoke(t195296, NM(183), SITE(128553), t195297, uint32_t(4)); }); });
if (truthy(back5_86130)) {
{
(void)({ const Value t195299 = P14_86129; ({ const Value t195300[] = {({ const Value t195301[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3628, undefined, t195301, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t195299, NM(181), SITE(128554), t195300, uint32_t(2)); }); });
(void)({ const Value t195302 = P14_86129; ({ const Value t195303[] = {({ const Value t195304[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3628, undefined, t195304, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t195302, NM(183), SITE(128555), t195303, uint32_t(4)); }); });
}
}
for (Walk t195305(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t195305.next();) { Value x_86133 = t195305.now();
(void)({ const Value t195306 = P14_86129; ({ const Value t195307[] = {glue({TX(1643), x_86133, TX(9046), Value((num(x_86133) * 1.3)), TX(9047)}), Value(2.0), TX(2510), Value(1.0)}; invoke(t195306, NM(183), SITE(128556), t195307, uint32_t(4)); }); });
}
return undefined;
}
// lid 117467
Value w14590(const Call& c) { (void)c;     Value P14_86134 = c[0]; 
(void)({ const Value t195308 = P14_86134; ({ const Value t195309[] = {TX(9048), TX(2562), Value(0.9)}; invoke(t195308, NM(181), SITE(128557), t195309, uint32_t(3)); }); });
return undefined;
}
// first 118629
Value w14672(const Call& c) { (void)c;     Value P14_86365 = c[0]; 
(void)({ const Value t196725 = P14_86365; ({ const Value t196726[] = {TX(9142), Value(1.2), TX(2549), Value(1.0)}; invoke(t196725, NM(183), SITE(129024), t196726, uint32_t(4)); }); });
(void)({ const Value t196727 = P14_86365; ({ const Value t196728[] = {TX(9143), TX(2562)}; invoke(t196727, NM(181), SITE(129025), t196728, uint32_t(2)); }); });
(void)({ const Value t196729 = P14_86365; ({ const Value t196730[] = {TX(9143), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196729, NM(236), SITE(129026), t196730, uint32_t(4)); }); });
return undefined;
}
// first 118773
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86392 = c[0]; 
(void)({ const Value t196881 = P14_86392; ({ const Value t196882[] = {TX(9148), Value(2.8), TX(2549), Value(1.0)}; invoke(t196881, NM(183), SITE(129069), t196882, uint32_t(4)); }); });
(void)({ const Value t196883 = P14_86392; ({ const Value t196884[] = {({ const Value t196885[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3627, undefined, t196885, uint32_t(4)); }), TX(2510)}; invoke(t196883, NM(96), SITE(129070), t196884, uint32_t(2)); }); });
return undefined;
}
// face 118780
Value w14688(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86394 = c[0]; 
(void)({ const Value t196889 = P14_86394; ({ const Value t196890[] = {({ const Value t196891[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3628, undefined, t196891, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196889, NM(181), SITE(129072), t196890, uint32_t(3)); }); });
return undefined;
}
// flip2 121118
Value w14785(const Call& c) { (void)c;     Value a2_87001 = c[0]; 
return ({ const Value t201517 = ({ const Value t201515 = a2_87001; ({ const Value t201516[] = {Value(function(w14786, "", 1, {}, 2))}; invoke(t201515, NM(16), SITE(130667), t201516, uint32_t(1)); }); }); invoke(t201517, NM(201), SITE(130668), nullptr, uint32_t(0)); });
}
// front 122540
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87358 = c[0]; 
(void)({ const Value t204503 = P14_87358; ({ const Value t204504[] = {({ const Value t204505[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_3787, undefined, t204505, uint32_t(4)); }), TX(1424)}; invoke(t204503, NM(181), SITE(131661), t204504, uint32_t(2)); }); });
(void)({ const Value t204506 = P14_87358; ({ const Value t204507[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204506, NM(539), SITE(131662), t204507, uint32_t(3)); }); });
Value b_87359 = ({ const Value t204508[] = {TX(10637)}; call(G.half2_3782, undefined, t204508, uint32_t(1)); });
(void)({ const Value t204509[] = {P14_87358, b_87359, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3789, undefined, t204509, uint32_t(6)); });
(void)({ const Value t204510 = P14_87358; ({ const Value t204511[] = {({ const Value t204512[] = {TX(10638)}; call(G.half2_3782, undefined, t204512, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204510, NM(236), SITE(131663), t204511, uint32_t(4)); }); });
(void)({ const Value t204513 = P14_87358; ({ const Value t204514[] = {({ const Value t204515[] = {TX(10639)}; call(G.arch2_3783, undefined, t204515, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204513, NM(183), SITE(131664), t204514, uint32_t(4)); }); });
(void)({ const Value t204516[] = {P14_87358, ({ const Value t204517[] = {TX(10640)}; call(G.half2_3782, undefined, t204517, uint32_t(1)); }), ({ const Value t204518[] = {TX(10641)}; call(G.half2_3782, undefined, t204518, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3791, undefined, t204516, uint32_t(5)); });
(void)({ const Value t204519 = P14_87358; ({ const Value t204520[] = {({ const Value t204521[] = {TX(10642)}; call(G.shut_3784, undefined, t204521, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204519, NM(96), SITE(131665), t204520, uint32_t(3)); }); });
(void)({ const Value t204522 = P14_87358; ({ const Value t204523[] = {({ const Value t204524[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_3787, undefined, t204524, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204522, NM(181), SITE(131666), t204523, uint32_t(3)); }); });
(void)({ const Value t204525 = P14_87358; ({ const Value t204526[] = {({ const Value t204527[] = {TX(10643)}; call(G.shut_3784, undefined, t204527, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204525, NM(183), SITE(131667), t204526, uint32_t(4)); }); });
(void)({ const Value t204528 = P14_87358; ({ const Value t204529[] = {({ const Value t204530[] = {TX(10644)}; call(G.run4_3785, undefined, t204530, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204528, NM(183), SITE(131668), t204529, uint32_t(4)); }); });
(void)({ const Value t204531 = P14_87358; ({ const Value t204532[] = {({ const Value t204533[] = {TX(10645)}; call(G.run4_3785, undefined, t204533, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204531, NM(183), SITE(131669), t204532, uint32_t(4)); }); });
(void)({ const Value t204534 = P14_87358; ({ const Value t204535[] = {({ const Value t204536[] = {TX(10646)}; call(G.half2_3782, undefined, t204536, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.12)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t204534, NM(236), SITE(131670), t204535, uint32_t(4)); }); });
(void)({ const Value t204537 = P14_87358; ({ const Value t204538[] = {({ const Value t204539[] = {TX(10647)}; call(G.arch2_3783, undefined, t204539, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204537, NM(183), SITE(131671), t204538, uint32_t(4)); }); });
(void)({ const Value t204540 = P14_87358; ({ const Value t204541[] = {({ const Value t204542[] = {TX(10648)}; call(G.run4_3785, undefined, t204542, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t204540, NM(1805), SITE(131672), t204541, uint32_t(4)); }); });
(void)({ const Value t204543 = P14_87358; ({ const Value t204544[] = {({ const Value t204545[] = {TX(10649)}; call(G.arch2_3783, undefined, t204545, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204543, NM(183), SITE(131673), t204544, uint32_t(4)); }); });
(void)({ const Value t204546 = P14_87358; ({ const Value t204547[] = {({ const Value t204548[] = {TX(10650)}; call(G.shut_3784, undefined, t204548, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204546, NM(1806), SITE(131674), t204547, uint32_t(4)); }); });
(void)({ const Value t204549 = P14_87358; ({ const Value t204550[] = {({ const Value t204551[] = {TX(10651)}; call(G.half2_3782, undefined, t204551, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t204549, NM(236), SITE(131675), t204550, uint32_t(4)); }); });
(void)({ const Value t204552 = P14_87358; ({ const Value t204553[] = {({ const Value t204554[] = {TX(10651)}; call(G.half2_3782, undefined, t204554, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204552, NM(183), SITE(131676), t204553, uint32_t(4)); }); });
(void)({ const Value t204555 = P14_87358; ({ const Value t204556[] = {({ const Value t204557[] = {TX(10652)}; call(G.half2_3782, undefined, t204557, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t204555, NM(236), SITE(131677), t204556, uint32_t(4)); }); });
(void)({ const Value t204558 = P14_87358; ({ const Value t204559[] = {({ const Value t204560[] = {TX(10653)}; call(G.half2_3782, undefined, t204560, uint32_t(1)); }), TX(1424)}; invoke(t204558, NM(181), SITE(131678), t204559, uint32_t(2)); }); });
{ double y_87361 = 50.6;
for (; (y_87361 < 64.0); (void)(y_87361 = (y_87361 + 2.3))) {
(void)({ const Value t204562 = P14_87358; ({ const Value t204563[] = {glue({TX(1643), ({ const Value t204564[] = {Value(((-45.6) + ((y_87361 - 50.0) * 0.2)))}; call(G.R_3778, undefined, t204564, uint32_t(1)); }), TX(1), ({ const Value t204565[] = {Value(y_87361)}; call(G.R_3778, undefined, t204565, uint32_t(1)); }), TX(9242), ({ const Value t204566[] = {Value((45.6 - ((y_87361 - 50.0) * 0.2)))}; call(G.R_3778, undefined, t204566, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t204562, NM(183), SITE(131679), t204563, uint32_t(4)); }); });
} }
{ double x_87362 = 5.6;
for (; (x_87362 < 44.0); (void)(x_87362 = (x_87362 + 5.6))) {
(void)({ const Value t204568 = P14_87358; ({ const Value t204569[] = {glue({TX(1643), ({ const Value t204570[] = {Value(x_87362)}; call(G.R_3778, undefined, t204570, uint32_t(1)); }), TX(10654), ({ const Value t204571[] = {Value((x_87362 * 0.97))}; call(G.R_3778, undefined, t204571, uint32_t(1)); }), TX(10655)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t204568, NM(1805), SITE(131680), t204569, uint32_t(4)); }); });
} }
(void)({ const Value t204572 = P14_87358; ({ const Value t204573[] = {({ const Value t204574[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3786, undefined, t204574, uint32_t(3)); }), TX(1355), Value(0.3)}; invoke(t204572, NM(96), SITE(131681), t204573, uint32_t(3)); }); });
(void)({ const Value t204575 = P14_87358; ({ const Value t204576[] = {({ const Value t204577[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3786, undefined, t204577, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t204575, NM(1805), SITE(131682), t204576, uint32_t(4)); }); });
(void)({ const Value t204578 = P14_87358; ({ const Value t204579[] = {({ const Value t204580[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3786, undefined, t204580, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204578, NM(1806), SITE(131683), t204579, uint32_t(4)); }); });
(void)({ const Value t204581 = P14_87358; ({ const Value t204582[] = {({ const Value t204583[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3786, undefined, t204583, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t204581, NM(1805), SITE(131684), t204582, uint32_t(4)); }); });
(void)({ const Value t204584 = P14_87358; ({ const Value t204585[] = {TX(180), ({ const Value t204586[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3786, undefined, t204586, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t204584, NM(257), SITE(131685), t204585, uint32_t(3)); }); });
(void)({ const Value t204587 = P14_87358; ({ const Value t204588[] = {({ const Value t204589[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3786, undefined, t204589, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204587, NM(1806), SITE(131686), t204588, uint32_t(4)); }); });
for (Walk t204590(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t204590.next();) { Value x_87363 = t204590.now();
(void)({ const Value t204591 = P14_87358; ({ const Value t204592[] = {glue({TX(1643), x_87363, TX(1), ({ const Value t204593[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_87363) - 60.0), 2.0)))))}; call(G.R_3778, undefined, t204593, uint32_t(1)); }), TX(9582), ({ const Value t204594[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_87363) - 60.0), 2.0)))))}; call(G.R_3778, undefined, t204594, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.4)}; invoke(t204591, NM(1805), SITE(131687), t204592, uint32_t(4)); }); });
}
(void)({ const Value t204595 = P14_87358; ({ const Value t204596[] = {({ const Value t204597[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_3787, undefined, t204597, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204595, NM(96), SITE(131688), t204596, uint32_t(3)); }); });
(void)({ const Value t204598 = P14_87358; ({ const Value t204599[] = {TX(1857), ({ const Value t204600[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t204600, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t204598, NM(257), SITE(131689), t204599, uint32_t(3)); }); });
Value u_87360 = ({ const Value t204601[] = {TX(10634)}; call(G.half2_3782, undefined, t204601, uint32_t(1)); });
(void)({ const Value t204602 = P14_87358; ({ const Value t204603[] = {u_87360, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204602, NM(236), SITE(131690), t204603, uint32_t(4)); }); });
(void)({ const Value t204604 = P14_87358; ({ const Value t204605[] = {u_87360, Value(0.4), TX(1424), Value(0.7)}; invoke(t204604, NM(183), SITE(131691), t204605, uint32_t(4)); }); });
(void)({ const Value t204606 = P14_87358; ({ const Value t204607[] = {({ const Value t204608[] = {TX(10635)}; call(G.arch2_3783, undefined, t204608, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204606, NM(183), SITE(131692), t204607, uint32_t(4)); }); });
(void)({ const Value t204609 = P14_87358; ({ const Value t204610[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t204609, NM(573), SITE(131693), t204610, uint32_t(4)); }); });
(void)({ const Value t204611 = P14_87358; ({ const Value t204612[] = {({ const Value t204613[] = {TX(10656)}; call(G.run4_3785, undefined, t204613, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204611, NM(1805), SITE(131694), t204612, uint32_t(4)); }); });
return undefined;
}
// w 122822
Value f14866(Value d_87407, double y02_87408, double y12_87409, Value P14_87404) { 
(void)({ const Value t205127 = P14_87404; ({ const Value t205128[] = {d_87407, TX(1854)}; invoke(t205127, NM(181), SITE(131870), t205128, uint32_t(2)); }); });
(void)({ const Value t205129 = P14_87404; ({ const Value t205130[] = {d_87407, Value(y02_87408), Value(y12_87409), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t205129, NM(236), SITE(131871), t205130, uint32_t(4)); }); });
(void)({ const Value t205131 = P14_87404; ({ const Value t205132[] = {d_87407, Value(0.5), TX(1424), Value(0.8)}; invoke(t205131, NM(183), SITE(131872), t205132, uint32_t(4)); }); });
return undefined;
}
// round11 123524
Value w14897(const Call& c) { (void)c;     Value P14_87565 = c[0]; Value d_87566 = c[1]; Value w_87567 = c[2]; Value y02_87568 = c[3]; Value y12_87569 = c[4]; Value t206361 = c[5]; if (t206361.undef()) t206361 = Value(1.0); Value k_87570 = t206361; 
(void)({ const Value t206362 = P14_87565; ({ const Value t206363[] = {d_87566, y02_87568, y12_87569, listed({listed({Value(0.0), TX(1766), Value((0.7 * num(k_87570)))}), listed({Value(0.2), TX(1766), Value((0.24 * num(k_87570)))}), listed({Value(0.46), TX(1766), Value(0.0)}), listed({Value(0.74), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.4 * num(k_87570)))})})}; invoke(t206362, NM(236), SITE(132282), t206363, uint32_t(4)); }); });
for (Walk t206364(listed({Value(1.0), Value((-1.0))})); t206364.next();) { Value s2_87571 = t206364.now();
(void)({ const Value t206365 = P14_87565; ({ const Value t206366[] = {d_87566, Value(((num(s2_87571) * num(w_87567)) * 0.7)), Value((num(s2_87571) * num(w_87567))), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value((0.16 * num(k_87570)))}), listed({Value(1.0), TX(1766), Value((0.55 * num(k_87570)))})})}; invoke(t206365, NM(1804), SITE(132283), t206366, uint32_t(4)); }); });
}
return undefined;
}
// dash 124183
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87725 = c[0]; 
(void)({ const Value t207403 = P14_87725; ({ const Value t207404[] = {TX(11193), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t207403, NM(181), SITE(132705), t207404, uint32_t(2)); }); });
(void)({ const Value t207405 = P14_87725; ({ const Value t207406[] = {TX(11194), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t207405, NM(236), SITE(132706), t207406, uint32_t(4)); }); });
(void)({ const Value t207407 = P14_87725; ({ const Value t207408[] = {TX(11195), TX(1424)}; invoke(t207407, NM(181), SITE(132707), t207408, uint32_t(2)); }); });
(void)({ const Value t207409 = P14_87725; ({ const Value t207410[] = {TX(11196), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t207409, NM(183), SITE(132708), t207410, uint32_t(4)); }); });
(void)({ const Value t207411[] = {P14_87725, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2549)}; call(G.slats2_3862, undefined, t207411, uint32_t(7)); });
(void)({ const Value t207412 = P14_87725; ({ const Value t207413[] = {({ const Value t207414[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_3836, undefined, t207414, uint32_t(5)); }), TX(1424)}; invoke(t207412, NM(181), SITE(132709), t207413, uint32_t(2)); }); });
(void)({ const Value t207415 = P14_87725; ({ const Value t207416[] = {({ const Value t207417[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3835, undefined, t207417, uint32_t(3)); }), TX(2510)}; invoke(t207415, NM(181), SITE(132710), t207416, uint32_t(2)); }); });
(void)({ const Value t207418 = P14_87725; ({ const Value t207419[] = {({ const Value t207420[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3835, undefined, t207420, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207418, NM(183), SITE(132711), t207419, uint32_t(4)); }); });
(void)({ const Value t207421 = P14_87725; ({ const Value t207422[] = {TX(11197), Value(0.7), TX(2549), Value(0.9)}; invoke(t207421, NM(183), SITE(132712), t207422, uint32_t(4)); }); });
(void)({ const Value t207423 = P14_87725; ({ const Value t207424[] = {TX(11198), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207423, NM(181), SITE(132713), t207424, uint32_t(2)); }); });
(void)({ const Value t207425[] = {P14_87725, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3862, undefined, t207425, uint32_t(7)); });
(void)({ const Value t207426[] = {P14_87725, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3862, undefined, t207426, uint32_t(7)); });
(void)({ const Value t207427 = P14_87725; ({ const Value t207428[] = {TX(11199), TX(45)}; invoke(t207427, NM(181), SITE(132714), t207428, uint32_t(2)); }); });
(void)({ const Value t207429 = P14_87725; ({ const Value t207430[] = {({ const Value t207431[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_3836, undefined, t207431, uint32_t(5)); }), TX(1424)}; invoke(t207429, NM(181), SITE(132715), t207430, uint32_t(2)); }); });
(void)({ const Value t207432 = P14_87725; ({ const Value t207433[] = {({ const Value t207434[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_3836, undefined, t207434, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t207432, NM(236), SITE(132716), t207433, uint32_t(4)); }); });
for (Walk t207435(listed({Value(28.6), Value(51.4)})); t207435.next();) { Value x_87726 = t207435.now();
(void)({ const Value t207436 = P14_87725; ({ const Value t207437[] = {({ const Value t207438[] = {x_87726, Value((-40.0)), Value(1.3)}; call(G.ell_3835, undefined, t207438, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t207436, NM(181), SITE(132717), t207437, uint32_t(3)); }); });
}
for (Walk t207439(listed({Value(30.6), Value(40.0), Value(49.4)})); t207439.next();) { Value x_87727 = t207439.now();
{
(void)({ const Value t207440 = P14_87725; ({ const Value t207441[] = {({ const Value t207442[] = {x_87727, Value((-47.4)), Value(2.8)}; call(G.ell_3835, undefined, t207442, uint32_t(3)); }), TX(1424)}; invoke(t207440, NM(181), SITE(132718), t207441, uint32_t(2)); }); });
(void)({ const Value t207443 = P14_87725; ({ const Value t207444[] = {({ const Value t207445[] = {x_87727, Value((-47.4)), Value(2.8)}; call(G.ell_3835, undefined, t207445, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207443, NM(183), SITE(132719), t207444, uint32_t(4)); }); });
}
}
(void)({ const Value t207446 = P14_87725; ({ const Value t207447[] = {TX(11200), TX(1424)}; invoke(t207446, NM(181), SITE(132720), t207447, uint32_t(2)); }); });
(void)({ const Value t207448 = P14_87725; ({ const Value t207449[] = {TX(11201), Value(0.6), TX(2549), Value(0.7)}; invoke(t207448, NM(183), SITE(132721), t207449, uint32_t(4)); }); });
(void)({ const Value t207450[] = {P14_87725, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2549)}; call(G.slats2_3862, undefined, t207450, uint32_t(7)); });
(void)({ const Value t207451 = P14_87725; ({ const Value t207452[] = {TX(11202), Value(0.35), TX(1424), Value(0.7)}; invoke(t207451, NM(183), SITE(132722), t207452, uint32_t(4)); }); });
(void)({ const Value t207453[] = {P14_87725, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3841, undefined, t207453, uint32_t(5)); });
return undefined;
}
// rear 125424
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88085 = c[0]; 
(void)({ const Value t209564 = P14_88085; ({ const Value t209565[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t209564, NM(539), SITE(133554), t209565, uint32_t(3)); }); });
(void)({ const Value t209566[] = {P14_88085, ({ const Value t209567[] = {G.S25_3885}; call(G.hull5_3865, undefined, t209567, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3869, undefined, t209566, uint32_t(5)); });
(void)({ const Value t209568[] = {P14_88085, ({ const Value t209569[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3865, undefined, t209569, uint32_t(1)); }), ({ const Value t209570[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3865, undefined, t209570, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t209568, uint32_t(6)); });
(void)({ const Value t209571 = P14_88085; ({ const Value t209572[] = {TX(11630), TX(1424)}; invoke(t209571, NM(181), SITE(133555), t209572, uint32_t(2)); }); });
(void)({ const Value t209573 = P14_88085; ({ const Value t209574[] = {TX(11631), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t209573, NM(183), SITE(133556), t209574, uint32_t(4)); }); });
Value lidd_88086 = ({ const Value t209575[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3865, undefined, t209575, uint32_t(1)); });
(void)({ const Value t209576 = P14_88085; ({ const Value t209577[] = {({ const Value t209578[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3865, undefined, t209578, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t209576, NM(236), SITE(133557), t209577, uint32_t(4)); }); });
(void)({ const Value t209579 = P14_88085; ({ const Value t209580[] = {TX(11632), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t209579, NM(236), SITE(133558), t209580, uint32_t(4)); }); });
(void)({ const Value t209581 = P14_88085; ({ const Value t209582[] = {TX(11633), Value(0.4), TX(2505), Value(0.4)}; invoke(t209581, NM(183), SITE(133559), t209582, uint32_t(4)); }); });
(void)({ const Value t209583 = P14_88085; ({ const Value t209584[] = {TX(1421), ({ const Value t209585[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_3867, undefined, t209585, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t209583, NM(257), SITE(133560), t209584, uint32_t(3)); }); });
(void)({ const Value t209586 = P14_88085; ({ const Value t209587[] = {lidd_88086, Value(0.55), TX(2505), Value(0.85)}; invoke(t209586, NM(183), SITE(133561), t209587, uint32_t(4)); }); });
(void)({ const Value t209588 = P14_88085; ({ const Value t209589[] = {TX(11634), Value(0.55), TX(2505), Value(0.8)}; invoke(t209588, NM(1805), SITE(133562), t209589, uint32_t(4)); }); });
(void)({ const Value t209590 = P14_88085; ({ const Value t209591[] = {({ const Value t209592[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3868, undefined, t209592, uint32_t(3)); }), TX(1424)}; invoke(t209590, NM(181), SITE(133563), t209591, uint32_t(2)); }); });
(void)({ const Value t209593 = P14_88085; ({ const Value t209594[] = {({ const Value t209595[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3868, undefined, t209595, uint32_t(3)); }), TX(1423)}; invoke(t209593, NM(181), SITE(133564), t209594, uint32_t(2)); }); });
(void)({ const Value t209596 = P14_88085; ({ const Value t209597[] = {({ const Value t209598[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3868, undefined, t209598, uint32_t(3)); }), TX(1424)}; invoke(t209596, NM(96), SITE(133565), t209597, uint32_t(2)); }); });
(void)({ const Value t209599 = P14_88085; ({ const Value t209600[] = {TX(46), ({ const Value t209601[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3868, undefined, t209601, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t209599, NM(257), SITE(133566), t209600, uint32_t(3)); }); });
(void)({ const Value t209602 = P14_88085; ({ const Value t209603[] = {({ const Value t209604[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3868, undefined, t209604, uint32_t(3)); }), TX(1424)}; invoke(t209602, NM(96), SITE(133567), t209603, uint32_t(2)); }); });
(void)({ const Value t209605 = P14_88085; ({ const Value t209606[] = {TX(160), ({ const Value t209607[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3868, undefined, t209607, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t209605, NM(257), SITE(133568), t209606, uint32_t(3)); }); });
if (!truthy(({ const Value t209608[] = {P14_88085, TX(160)}; call(G.on2_3871, undefined, t209608, uint32_t(2)); }))) {
{
(void)({ const Value t209609 = P14_88085; ({ const Value t209610[] = {({ const Value t209611[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3868, undefined, t209611, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209609, NM(1806), SITE(133569), t209610, uint32_t(4)); }); });
(void)({ const Value t209612 = P14_88085; ({ const Value t209613[] = {({ const Value t209614[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3868, undefined, t209614, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t209612, NM(96), SITE(133570), t209613, uint32_t(2)); }); });
(void)({ const Value t209615 = P14_88085; ({ const Value t209616[] = {({ const Value t209617[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3868, undefined, t209617, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t209615, NM(1805), SITE(133571), t209616, uint32_t(4)); }); });
(void)({ const Value t209618 = P14_88085; ({ const Value t209619[] = {({ const Value t209620[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3868, undefined, t209620, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209618, NM(1806), SITE(133572), t209619, uint32_t(4)); }); });
}
}
(void)({ const Value t209621 = P14_88085; ({ const Value t209622[] = {({ const Value t209623[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3868, undefined, t209623, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t209621, NM(96), SITE(133573), t209622, uint32_t(2)); }); });
(void)({ const Value t209624 = P14_88085; ({ const Value t209625[] = {TX(1857), ({ const Value t209626[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3868, undefined, t209626, uint32_t(3)); })}; invoke(t209624, NM(257), SITE(133574), t209625, uint32_t(2)); }); });
(void)({ const Value t209627 = P14_88085; ({ const Value t209628[] = {TX(11635), TX(1575), Value(0.35)}; invoke(t209627, NM(96), SITE(133575), t209628, uint32_t(3)); }); });
(void)({ const Value t209629 = P14_88085; ({ const Value t209630[] = {TX(11636), TX(1575), Value(0.3)}; invoke(t209629, NM(96), SITE(133576), t209630, uint32_t(3)); }); });
(void)({ const Value t209631 = P14_88085; ({ const Value t209632[] = {({ const Value t209633[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3865, undefined, t209633, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209631, NM(236), SITE(133577), t209632, uint32_t(4)); }); });
(void)({ const Value t209634 = P14_88085; ({ const Value t209635[] = {({ const Value t209636[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3865, undefined, t209636, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t209634, NM(236), SITE(133578), t209635, uint32_t(4)); }); });
(void)({ const Value t209637 = P14_88085; ({ const Value t209638[] = {TX(11637), Value(0.4), TX(2505), Value(0.45)}; invoke(t209637, NM(183), SITE(133579), t209638, uint32_t(4)); }); });
(void)({ const Value t209639 = P14_88085; ({ const Value t209640[] = {TX(11638), TX(1424)}; invoke(t209639, NM(181), SITE(133580), t209640, uint32_t(2)); }); });
(void)({ const Value t209641[] = {P14_88085, TX(2524), ({ const Value t209642[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3867, undefined, t209642, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_3874, undefined, t209641, uint32_t(4)); });
(void)({ const Value t209643 = P14_88085; ({ const Value t209644[] = {({ const Value t209645[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3867, undefined, t209645, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t209643, NM(181), SITE(133581), t209644, uint32_t(2)); }); });
(void)({ const Value t209646 = P14_88085; ({ const Value t209647[] = {({ const Value t209648[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3867, undefined, t209648, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.55)}; invoke(t209646, NM(183), SITE(133582), t209647, uint32_t(4)); }); });
{ double x_88088 = 23.0;
for (; (x_88088 < 36.0); (void)(x_88088 = (x_88088 + 1.9))) {
(void)({ const Value t209650 = P14_88085; ({ const Value t209651[] = {glue({TX(1643), Value(x_88088), TX(11639), Value(x_88088), TX(11640)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209650, NM(1805), SITE(133583), t209651, uint32_t(4)); }); });
} }
for (Walk t209652(listed({Value(44.7), Value(46.4), Value(48.1)})); t209652.next();) { Value y_88089 = t209652.now();
(void)({ const Value t209653 = P14_88085; ({ const Value t209654[] = {glue({TX(11641), y_88089, TX(11642), y_88089}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209653, NM(1805), SITE(133584), t209654, uint32_t(4)); }); });
}
(void)({ const Value t209655 = P14_88085; ({ const Value t209656[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t209655, NM(573), SITE(133585), t209656, uint32_t(4)); }); });
Value du_88087 = TX(11643);
(void)({ const Value t209657 = P14_88085; ({ const Value t209658[] = {TX(11644), TX(1424)}; invoke(t209657, NM(181), SITE(133586), t209658, uint32_t(2)); }); });
(void)({ const Value t209659 = P14_88085; ({ const Value t209660[] = {du_88087, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209659, NM(181), SITE(133587), t209660, uint32_t(2)); }); });
(void)({ const Value t209661 = P14_88085; ({ const Value t209662[] = {du_88087, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(0.35), TX(1424), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t209661, NM(236), SITE(133588), t209662, uint32_t(4)); }); });
(void)({ const Value t209663 = P14_88085; ({ const Value t209664[] = {TX(11645), TX(1424)}; invoke(t209663, NM(181), SITE(133589), t209664, uint32_t(2)); }); });
(void)({ const Value t209665 = P14_88085; ({ const Value t209666[] = {TX(11646), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209665, NM(96), SITE(133590), t209666, uint32_t(2)); }); });
(void)({ const Value t209667 = P14_88085; ({ const Value t209668[] = {TX(11647), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t209667, NM(1805), SITE(133591), t209668, uint32_t(4)); }); });
(void)({ const Value t209669 = P14_88085; ({ const Value t209670[] = {TX(11648), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t209669, NM(181), SITE(133592), t209670, uint32_t(2)); }); });
(void)({ const Value t209671 = P14_88085; ({ const Value t209672[] = {TX(11649), TX(1446)}; invoke(t209671, NM(96), SITE(133593), t209672, uint32_t(2)); }); });
(void)({ const Value t209673 = P14_88085; ({ const Value t209674[] = {TX(11649), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209673, NM(1806), SITE(133594), t209674, uint32_t(4)); }); });
(void)({ const Value t209675 = P14_88085; ({ const Value t209676[] = {TX(11650), Value(0.5), TX(2505), Value(0.8)}; invoke(t209675, NM(1805), SITE(133595), t209676, uint32_t(4)); }); });
(void)({ const Value t209677 = P14_88085; ({ const Value t209678[] = {TX(11651), TX(1424)}; invoke(t209677, NM(181), SITE(133596), t209678, uint32_t(2)); }); });
for (Walk t209679(listed({Value((-48.0)), Value((-38.4))})); t209679.next();) { Value x_88090 = t209679.now();
{
(void)({ const Value t209680 = P14_88085; ({ const Value t209681[] = {x_88090, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t209680, NM(743), SITE(133597), t209681, uint32_t(5)); }); });
(void)({ const Value t209682 = P14_88085; ({ const Value t209683[] = {({ const Value t209684[] = {x_88090, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_3868, undefined, t209684, uint32_t(4)); }), Value(0.6), TX(1423), Value(0.7)}; invoke(t209682, NM(183), SITE(133598), t209683, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P14_88085, NM(112), SITE(133599)), NM(978), SITE(133600)))) {
{
(void)({ const Value t209685 = P14_88085; ({ const Value t209686[] = {TX(11652), TX(1446)}; invoke(t209685, NM(96), SITE(133601), t209686, uint32_t(2)); }); });
(void)({ const Value t209687 = P14_88085; ({ const Value t209688[] = {TX(11652), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t209687, NM(1806), SITE(133602), t209688, uint32_t(4)); }); });
(void)({ const Value t209689 = P14_88085; ({ const Value t209690[] = {TX(11653), Value(0.4), TX(2505), Value(0.7)}; invoke(t209689, NM(1805), SITE(133603), t209690, uint32_t(4)); }); });
(void)({ const Value t209691 = P14_88085; ({ const Value t209692[] = {TX(11654), TX(1416)}; invoke(t209691, NM(181), SITE(133604), t209692, uint32_t(2)); }); });
(void)({ const Value t209693 = P14_88085; ({ const Value t209694[] = {TX(11655), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1446), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.7)})})}; invoke(t209693, NM(236), SITE(133605), t209694, uint32_t(4)); }); });
(void)({ const Value t209695 = P14_88085; ({ const Value t209696[] = {TX(11656), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t209695, NM(236), SITE(133606), t209696, uint32_t(4)); }); });
(void)({ const Value t209697 = P14_88085; ({ const Value t209698[] = {TX(11657), Value(0.4), TX(2505), Value(0.8)}; invoke(t209697, NM(183), SITE(133607), t209698, uint32_t(4)); }); });
Value pl_88091 = TX(11658);
(void)({ const Value t209699 = P14_88085; ({ const Value t209700[] = {pl_88091, TX(1446)}; invoke(t209699, NM(96), SITE(133608), t209700, uint32_t(2)); }); });
(void)({ const Value t209701 = P14_88085; ({ const Value t209702[] = {pl_88091, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209701, NM(1806), SITE(133609), t209702, uint32_t(4)); }); });
(void)({ const Value t209703 = P14_88085; ({ const Value t209704[] = {pl_88091, Value(0.4), TX(2505), Value(0.7)}; invoke(t209703, NM(1805), SITE(133610), t209704, uint32_t(4)); }); });
}
}
return undefined;
}
// front 128578
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88904 = c[0]; 
(void)({ const Value t214983 = P14_88904; ({ const Value t214984[] = {({ const Value t214985[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t214985, uint32_t(4)); }), TX(1424)}; invoke(t214983, NM(181), SITE(135670), t214984, uint32_t(2)); }); });
(void)({ const Value t214986 = P14_88904; ({ const Value t214987[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t214986, NM(539), SITE(135671), t214987, uint32_t(3)); }); });
(void)({ const Value t214988[] = {P14_88904, ({ const Value t214989[] = {G.E45f_3925}; call(G.half2_3782, undefined, t214989, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3789, undefined, t214988, uint32_t(6)); });
Value T4_88905 = ({ const Value t214990[] = {TX(12696)}; call(G.half2_3782, undefined, t214990, uint32_t(1)); });
(void)({ const Value t214991 = P14_88904; ({ const Value t214992[] = {T4_88905, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214991, NM(181), SITE(135672), t214992, uint32_t(2)); }); });
(void)({ const Value t214993 = P14_88904; ({ const Value t214994[] = {T4_88905, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t214993, NM(236), SITE(135673), t214994, uint32_t(4)); }); });
(void)({ const Value t214995[] = {P14_88904, ({ const Value t214996[] = {TX(12697)}; call(G.half2_3782, undefined, t214996, uint32_t(1)); }), ({ const Value t214997[] = {TX(12698)}; call(G.half2_3782, undefined, t214997, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3791, undefined, t214995, uint32_t(5)); });
(void)({ const Value t214998 = P14_88904; ({ const Value t214999[] = {({ const Value t215000[] = {TX(12699)}; call(G.shut_3784, undefined, t215000, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t214998, NM(96), SITE(135674), t214999, uint32_t(3)); }); });
(void)({ const Value t215001 = P14_88904; ({ const Value t215002[] = {({ const Value t215003[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_3787, undefined, t215003, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t215001, NM(181), SITE(135675), t215002, uint32_t(3)); }); });
(void)({ const Value t215004 = P14_88904; ({ const Value t215005[] = {({ const Value t215006[] = {TX(12700)}; call(G.run4_3785, undefined, t215006, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t215004, NM(183), SITE(135676), t215005, uint32_t(4)); }); });
(void)({ const Value t215007 = P14_88904; ({ const Value t215008[] = {({ const Value t215009[] = {TX(12701)}; call(G.half2_3782, undefined, t215009, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t215007, NM(236), SITE(135677), t215008, uint32_t(4)); }); });
(void)({ const Value t215010 = P14_88904; ({ const Value t215011[] = {({ const Value t215012[] = {TX(12702)}; call(G.run4_3785, undefined, t215012, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215010, NM(183), SITE(135678), t215011, uint32_t(4)); }); });
Value O2_88906 = ({ const Value t215013[] = {TX(12703)}; call(G.shut_3784, undefined, t215013, uint32_t(1)); });
(void)({ const Value t215014 = P14_88904; ({ const Value t215015[] = {O2_88906, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215014, NM(96), SITE(135679), t215015, uint32_t(2)); }); });
for (Walk t215016(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t215016.next();) { Value y_88910 = t215016.now();
(void)({ const Value t215017 = P14_88904; ({ const Value t215018[] = {glue({TX(8972), y_88910, TX(9242), Value(Jround((40.0 + ((num(y_88910) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t215017, NM(1805), SITE(135680), t215018, uint32_t(4)); }); });
}
(void)({ const Value t215019 = P14_88904; ({ const Value t215020[] = {O2_88906, Value(0.5), TX(2505), Value(0.8)}; invoke(t215019, NM(1805), SITE(135681), t215020, uint32_t(4)); }); });
(void)({ const Value t215021 = P14_88904; ({ const Value t215022[] = {({ const Value t215023[] = {TX(12704)}; call(G.shut_3784, undefined, t215023, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t215021, NM(1806), SITE(135682), t215022, uint32_t(4)); }); });
Value L3_88907 = ({ const Value t215024[] = {TX(12705)}; call(G.shut_3784, undefined, t215024, uint32_t(1)); });
(void)({ const Value t215025 = P14_88904; ({ const Value t215026[] = {L3_88907, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t215025, NM(96), SITE(135683), t215026, uint32_t(2)); }); });
(void)({ const Value t215027 = P14_88904; ({ const Value t215028[] = {({ const Value t215029[] = {TX(12706)}; call(G.shut_3784, undefined, t215029, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t215027, NM(1806), SITE(135684), t215028, uint32_t(4)); }); });
(void)({ const Value t215030 = P14_88904; ({ const Value t215031[] = {({ const Value t215032[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3786, undefined, t215032, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215030, NM(96), SITE(135685), t215031, uint32_t(2)); }); });
(void)({ const Value t215033 = P14_88904; ({ const Value t215034[] = {TX(180), ({ const Value t215035[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3786, undefined, t215035, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t215033, NM(257), SITE(135686), t215034, uint32_t(3)); }); });
(void)({ const Value t215036 = P14_88904; ({ const Value t215037[] = {({ const Value t215038[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3786, undefined, t215038, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t215036, NM(1805), SITE(135687), t215037, uint32_t(4)); }); });
(void)({ const Value t215039 = P14_88904; ({ const Value t215040[] = {({ const Value t215041[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3786, undefined, t215041, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215039, NM(96), SITE(135688), t215040, uint32_t(2)); }); });
(void)({ const Value t215042 = P14_88904; ({ const Value t215043[] = {TX(1491), ({ const Value t215044[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3786, undefined, t215044, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t215042, NM(257), SITE(135689), t215043, uint32_t(3)); }); });
(void)({ const Value t215045 = P14_88904; ({ const Value t215046[] = {({ const Value t215047[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3786, undefined, t215047, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t215045, NM(1805), SITE(135690), t215046, uint32_t(4)); }); });
(void)({ const Value t215048 = P14_88904; ({ const Value t215049[] = {TX(1857), ({ const Value t215050[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3786, undefined, t215050, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t215048, NM(257), SITE(135691), t215049, uint32_t(3)); }); });
(void)({ const Value t215051 = P14_88904; ({ const Value t215052[] = {L3_88907, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t215051, NM(1806), SITE(135692), t215052, uint32_t(4)); }); });
(void)({ const Value t215053 = P14_88904; ({ const Value t215054[] = {L3_88907, Value(0.55), TX(2505), Value(0.8)}; invoke(t215053, NM(1805), SITE(135693), t215054, uint32_t(4)); }); });
Value e_88908 = ({ const Value t215055[] = {TX(12707)}; call(G.shut_3784, undefined, t215055, uint32_t(1)); });
(void)({ const Value t215056 = P14_88904; ({ const Value t215057[] = {e_88908, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t215056, NM(96), SITE(135694), t215057, uint32_t(2)); }); });
(void)({ const Value t215058 = P14_88904; ({ const Value t215059[] = {TX(8816), ({ const Value t215060[] = {TX(12708)}; call(G.shut_3784, undefined, t215060, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t215058, NM(257), SITE(135695), t215059, uint32_t(3)); }); });
(void)({ const Value t215061 = P14_88904; ({ const Value t215062[] = {e_88908, Value(0.4), TX(2505), Value(0.7)}; invoke(t215061, NM(1805), SITE(135696), t215062, uint32_t(4)); }); });
(void)({ const Value t215063 = P14_88904; ({ const Value t215064[] = {({ const Value t215065[] = {TX(12709)}; call(G.shut_3784, undefined, t215065, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215063, NM(96), SITE(135697), t215064, uint32_t(2)); }); });
for (Walk t215066(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t215066.next();) { Value x_88911 = t215066.now();
(void)({ const Value t215067 = P14_88904; ({ const Value t215068[] = {glue({TX(1643), x_88911, TX(12710)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t215067, NM(1805), SITE(135698), t215068, uint32_t(4)); }); });
}
for (Walk t215069(listed({Value(33.0), Value(37.4)})); t215069.next();) { Value y_88912 = t215069.now();
(void)({ const Value t215070 = P14_88904; ({ const Value t215071[] = {glue({TX(12711), y_88912, TX(12712)}), Value(0.6), TX(1446), Value(0.8)}; invoke(t215070, NM(1805), SITE(135699), t215071, uint32_t(4)); }); });
}
Value G16_88909 = ({ const Value t215072[] = {TX(12713)}; call(G.half2_3782, undefined, t215072, uint32_t(1)); });
(void)({ const Value t215073 = P14_88904; ({ const Value t215074[] = {G16_88909, TX(1424)}; invoke(t215073, NM(181), SITE(135700), t215074, uint32_t(2)); }); });
for (Walk t215075(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t215075.next();) { Value x_88913 = t215075.now();
{
(void)({ const Value t215076 = P14_88904; ({ const Value t215077[] = {glue({TX(1643), x_88913, TX(12714)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215076, NM(183), SITE(135701), t215077, uint32_t(4)); }); });
if (truthy(x_88913)) {
(void)({ const Value t215078 = P14_88904; ({ const Value t215079[] = {glue({TX(1643), Value((-num(x_88913))), TX(12714)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215078, NM(183), SITE(135702), t215079, uint32_t(4)); }); });
}
}
}
for (Walk t215080(listed({Value(27.4), Value(31.8), Value(36.2)})); t215080.next();) { Value y_88914 = t215080.now();
(void)({ const Value t215081 = P14_88904; ({ const Value t215082[] = {glue({TX(11614), y_88914, TX(12715)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215081, NM(183), SITE(135703), t215082, uint32_t(4)); }); });
}
(void)({ const Value t215083 = P14_88904; ({ const Value t215084[] = {({ const Value t215085[] = {TX(12713)}; call(G.half2_3782, undefined, t215085, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t215083, NM(183), SITE(135704), t215084, uint32_t(4)); }); });
(void)({ const Value t215086 = P14_88904; ({ const Value t215087[] = {({ const Value t215088[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3786, undefined, t215088, uint32_t(3)); }), TX(1424)}; invoke(t215086, NM(96), SITE(135705), t215087, uint32_t(2)); }); });
(void)({ const Value t215089 = P14_88904; ({ const Value t215090[] = {({ const Value t215091[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3786, undefined, t215091, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215089, NM(96), SITE(135706), t215090, uint32_t(2)); }); });
(void)({ const Value t215092 = P14_88904; ({ const Value t215093[] = {({ const Value t215094[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3786, undefined, t215094, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215092, NM(1806), SITE(135707), t215093, uint32_t(4)); }); });
(void)({ const Value t215095 = P14_88904; ({ const Value t215096[] = {({ const Value t215097[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3786, undefined, t215097, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.7)}; invoke(t215095, NM(1805), SITE(135708), t215096, uint32_t(4)); }); });
(void)({ const Value t215098 = P14_88904; ({ const Value t215099[] = {({ const Value t215100[] = {TX(12716)}; call(G.half2_3782, undefined, t215100, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t215098, NM(236), SITE(135709), t215099, uint32_t(4)); }); });
(void)({ const Value t215101 = P14_88904; ({ const Value t215102[] = {({ const Value t215103[] = {TX(12717)}; call(G.arch2_3783, undefined, t215103, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215101, NM(183), SITE(135710), t215102, uint32_t(4)); }); });
(void)({ const Value t215104 = P14_88904; ({ const Value t215105[] = {({ const Value t215106[] = {TX(12718)}; call(G.half2_3782, undefined, t215106, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215104, NM(181), SITE(135711), t215105, uint32_t(3)); }); });
(void)({ const Value t215107 = P14_88904; ({ const Value t215108[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t215107, NM(573), SITE(135712), t215108, uint32_t(4)); }); });
(void)({ const Value t215109 = P14_88904; ({ const Value t215110[] = {({ const Value t215111[] = {TX(12719)}; call(G.run4_3785, undefined, t215111, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215109, NM(1805), SITE(135713), t215110, uint32_t(4)); }); });
return undefined;
}
// constructor 131028
Value w15264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89780 = c[0]; 
(void)({ const Value t219540 = t_89780; set(self, NM(122), t219540, SITE(137091)); t219540; });
(void)({ const Value t219541 = Value(object()); set(self, NM(3246), t219541, SITE(137092)); t219541; });
(void)({ const Value t219542 = Value(array()); set(self, NM(74), t219542, SITE(137093)); t219542; });
Value c2_89781 = get(t_89780, NM(128), SITE(137094)); double w_89782 = std::floor((num(get(t_89780, NM(601), SITE(137095))) / 34.0)); double h4_89783 = std::floor((num(get(t_89780, NM(601), SITE(137096))) * 0.017)); double y_89784 = ((num(get(t_89780, NM(601), SITE(137097))) - h4_89783) - 1.0);
(void)({ const Value t219543 = c2_89781; invoke(t219543, NM(31), SITE(137098), nullptr, uint32_t(0)); });
(void)({ const Value t219544 = c2_89781; ({ const Value t219545[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t219544, NM(1039), SITE(137099), t219545, uint32_t(6)); }); });
(void)({ const Value t219548 = ({ const Value t219546 = global(NM(50), SITE(137100)); ({ const Value t219547[] = {G.TONES_3980}; invoke(t219546, NM(442), SITE(137101), t219547, uint32_t(1)); }); }); ({ const Value t219549[] = {Value(function(w15265, "", 2, {t_89780, Value(w_89782), c2_89781, Value(y_89784), Value(h4_89783), self}, 2))}; invoke(t219548, NM(21), SITE(137102), t219549, uint32_t(1)); }); });
(void)({ const Value t219550 = c2_89781; invoke(t219550, NM(38), SITE(137103), nullptr, uint32_t(0)); });
return self;
}
// function 131102
Value w15287(const Call& c) { (void)c;   const double a2_89868 = num(c.fn->held_()[0]);  Value v_89869 = c[0]; 
return Value((num(v_89869) * std::cos(a2_89868)));
}
// T4 131182
Value f15308(double a3_89980, double b2_89981, double u_89982, Value d_89976, double C5_89977, double y_89961) { 
return listed({Value((num(d_89976) * ((18.0 + (a3_89980 * C5_89977)) + (b2_89981 * C5_89977)))), Value((((y_89961 + 34.0) - (a3_89980 * C5_89977)) + (b2_89981 * C5_89977))), Value(f15306(Value(u_89982)))});
}
// function 131203
Value w15313(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_90000 = c.fn->held_()[0]; const Value tail3_90001 = c.fn->held_()[1];  Value t_90002 = c[0]; 
return ({ const Value t219847 = G.SHAPES3_3984; const Value t219848 = element(t219847, element(element(G.OUT2_1583, place9_90000), 0.0)); ({ const Value t219849[] = {({ const Value t219850[] = {t_90002}; construct(G.Shape_3981, t219850, uint32_t(1)); }), t_90002, tail3_90001}; call(t219848, t219847, t219849, uint32_t(3)); }); });
}
// free 131340
Value w15323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_90034 = c[0]; 
if (truthy(m3_90034)) {
(void)({ const Value t219903 = get(self, NM(3250), SITE(137298)); ({ const Value t219904[] = {listed({TX(4740), get(m3_90034, NM(49), SITE(137299))})}; invoke(t219903, NM(2), SITE(137300), t219904, uint32_t(1)); }); });
}
return undefined;
}
// KEEP 131876
Value w15381(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4296);
}
// function 131896
Value w15388(const Call& c) { (void)c;   const Value size2_90199 = c.fn->held_()[0];  Value t_90201 = c[0]; 
return Value(equal(get(t_90201, NM(4), SITE(137973)), size2_90199));
}
// FS 132826
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value out10_90855 = c[0]; Value body3_90856 = c[1]; 
return glue({TX(13405), G.COMMON_4047, TX(197), ({ const Value t221987 = out10_90855; ({ const Value t221988[] = {regex(TX(13407), "g"), TX(1422)}; invoke(t221987, NM(1537), SITE(139177), t221988, uint32_t(2)); }); }), TX(13410), body3_90856});
}
// tall 133548
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value o_91248 = c[0]; 
return (truthy(get(o_91248, NM(1393), SITE(140178))) ? ({ const Value t223047 = ({ Value t223044; t223044 = ({ const Value t223046 = ({ Value t223045 = G.ART_1315; element(t223045, get(o_91248, NM(135), SITE(140168))); }); if (t223046.none()) goto L223043; get(t223046, NM(40), SITE(140169)); }); L223043: t223044; }); truthy(t223047) ? t223047 : Value(1.3); }) : Value((truthy(({ const Value t223053 = regex(TX(13439), ""); ({ const Value t223054[] = {get(o_91248, NM(135), SITE(140176))}; invoke(t223053, NM(210), SITE(140177), t223054, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t223052 = get(o_91248, NM(593), SITE(140174)); !truthy(t223052) ? t223052 : Value(less(get(o_91248, NM(58), SITE(140175)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t223050 = regex(TX(13438), ""); ({ const Value t223051[] = {get(o_91248, NM(135), SITE(140172))}; invoke(t223050, NM(210), SITE(140173), t223051, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t223048 = regex(TX(13437), ""); ({ const Value t223049[] = {get(o_91248, NM(135), SITE(140170))}; invoke(t223048, NM(210), SITE(140171), t223049, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// matrix 134020
Value w15570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_91396 = c[0]; 
double k__91397 = ({ double t223414 = (0.3 * num(({ const Value t223412 = get(L3_91396, NM(619), SITE(140460)); truthy(t223412) ? t223412 : Value(0.0); }))); (t223414 * (1.0 - (0.8 * num(({ const Value t223413 = get(L3_91396, NM(635), SITE(140461)); truthy(t223413) ? t223413 : Value(0.0); }))))); }); Value S37_91398 = (truthy(get(L3_91396, NM(314), SITE(140465))) ? ({ const Value t223415 = get(L3_91396, NM(274), SITE(140462)); ({ const Value t223416[] = {Value(function(w15571, "", 2, {L3_91396}, 2))}; invoke(t223415, NM(16), SITE(140463), t223416, uint32_t(1)); }); }) : get(L3_91396, NM(274), SITE(140464))); Value z_91400 = f15572(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_91396, k__91397, S37_91398); Value m3_91401 = ({ const Value t223418 = self; Value t223417 = get(t223418, NM(204), SITE(140466)); if (!truthy(t223417)) { t223417 = ({ const Value t223419[] = {Value(16.0)}; construct(global(NM(510), SITE(140468)), t223419, uint32_t(1)); }); set(t223418, NM(204), t223417, SITE(140467)); } t223417; });
(void)({ const Value t223420 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t223421[] = {Value(function(w15574, "", 2, {z_91400, m3_91401, L3_91396, Value(k__91397), S37_91398}, 2))}; invoke(t223420, NM(21), SITE(140469), t223421, uint32_t(1)); }); });
{ double k_91411 = 0.0;
for (; (k_91411 < 3.0); (k_91411 = (k_91411 + 1.0))) {
(void)({ double t223424 = (12.0 + k_91411); ({ const double t223423 = (num(element(z_91400, k_91411)) / 255.0); put(m3_91401, Value(t223424), Value(t223423)); t223423; }); });
} }
(void)({ const double t223425 = 1.0; put(m3_91401, Value(15.0), Value(t223425)); t223425; });
return m3_91401;
}
// spot 134037
Value w15576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91421 = c[0]; Value r_91422 = c[1]; Value c2_91423 = c[2]; Value a2_91424 = c[3]; Value flat10_91425 = c[4]; 
Value l_91426 = get(self, NM(3315), SITE(140475)); Value i_91427 = get(self, NM(3318), SITE(140476));
if ((({ Value t223444 = add(i_91427, Value(54.0)); less(t223444, lengthOf(l_91426, SITE(140477)), 1); }) || less(a2_91424, Value(0.01), 0))) {
return undefined;
}
Value e_91428 = get(self, NM(805), SITE(140478)); double x_91429 = ({ Value t223445 = element(p_91421, 0.0); (num(t223445) - num(element(e_91428, 0.0))); }); double y_91430 = ({ Value t223446 = element(p_91421, 1.0); (num(t223446) - num(element(e_91428, 1.0))); }); double z_91431 = ({ Value t223447 = element(p_91421, 2.0); (num(t223447) - num(element(e_91428, 2.0))); });
if ((({ double t223448 = (x_91429 * num(element(get(self, NM(1670), SITE(140479)), 0.0))); (t223448 + (z_91431 * num(element(get(self, NM(1670), SITE(140480)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_91432 = (truthy(flat10_91425) ? listed({r_91422, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1471), SITE(140481)), 0.0)) * num(r_91422))), Value(0.0), Value((num(element(get(self, NM(1471), SITE(140482)), 2.0)) * num(r_91422)))})); Value Y_91433 = (truthy(flat10_91425) ? listed({Value(0.0), Value((num(element(flat10_91425, 1.0)) * num(r_91422))), r_91422}) : listed({Value(0.0), r_91422, Value(0.0)}));
if (truthy(flat10_91425)) {
(void)({ const double t223449 = (num(element(flat10_91425, 0.0)) * num(r_91422)); put(X_91432, Value(1.0), Value(t223449)); t223449; });
}
Value j_91434 = i_91427;
for (Walk t223450(G.CORN2_4121); t223450.next();) { const Value t223451 = listOf(t223450.now()); Value u_91435 = element(t223451, 0.0); Value v_91436 = element(t223451, 1.0);
{
(void)({ double t223455 = ({ const double t223453 = num(j_91434); j_91434 = Value((t223453 + 1.0)); t223453; }); ({ const double t223454 = ({ double t223452 = (x_91429 + (num(element(X_91432, 0.0)) * num(u_91435))); (t223452 + (num(element(Y_91433, 0.0)) * num(v_91436))); }); put(l_91426, Value(t223455), Value(t223454)); t223454; }); });
(void)({ double t223459 = ({ const double t223457 = num(j_91434); j_91434 = Value((t223457 + 1.0)); t223457; }); ({ const double t223458 = ({ double t223456 = (y_91430 + (num(element(X_91432, 1.0)) * num(u_91435))); (t223456 + (num(element(Y_91433, 1.0)) * num(v_91436))); }); put(l_91426, Value(t223459), Value(t223458)); t223458; }); });
(void)({ double t223463 = ({ const double t223461 = num(j_91434); j_91434 = Value((t223461 + 1.0)); t223461; }); ({ const double t223462 = ({ double t223460 = (z_91431 + (num(element(X_91432, 2.0)) * num(u_91435))); (t223460 + (num(element(Y_91433, 2.0)) * num(v_91436))); }); put(l_91426, Value(t223463), Value(t223462)); t223462; }); });
(void)({ const Value t223465 = u_91435; put(l_91426, Value(({ const double t223464 = num(j_91434); j_91434 = Value((t223464 + 1.0)); t223464; })), t223465); t223465; });
(void)({ const Value t223467 = v_91436; put(l_91426, Value(({ const double t223466 = num(j_91434); j_91434 = Value((t223466 + 1.0)); t223466; })), t223467); t223467; });
(void)({ double t223470 = ({ const double t223468 = num(j_91434); j_91434 = Value((t223468 + 1.0)); t223468; }); ({ const Value t223469 = element(c2_91423, 0.0); put(l_91426, Value(t223470), t223469); t223469; }); });
(void)({ double t223473 = ({ const double t223471 = num(j_91434); j_91434 = Value((t223471 + 1.0)); t223471; }); ({ const Value t223472 = element(c2_91423, 1.0); put(l_91426, Value(t223473), t223472); t223472; }); });
(void)({ double t223476 = ({ const double t223474 = num(j_91434); j_91434 = Value((t223474 + 1.0)); t223474; }); ({ const Value t223475 = element(c2_91423, 2.0); put(l_91426, Value(t223476), t223475); t223475; }); });
(void)({ const Value t223478 = a2_91424; put(l_91426, Value(({ const double t223477 = num(j_91434); j_91434 = Value((t223477 + 1.0)); t223477; })), t223478); t223478; });
}
}
(void)({ const Value t223479 = j_91434; set(self, NM(3318), t223479, SITE(140483)); t223479; });
return undefined;
}
// w 134481
double f15618(double i_91652, Value L3_91640) { 
return Jmin(1.0, num(({ const Value t224398 = L3_91640; ({ const Value t224399[] = {Value(((i_91652 + 0.5) / 6.0)), Value(0.55)}; invoke(t224398, NM(269), SITE(141338), t224399, uint32_t(2)); }); })));
}
// function 134879
Value w15655(const Call& c) { (void)c;     Value t_91946 = c[0]; 
const Value t225083 = listOf(({ const Value t225081 = ({ const Value t225079 = ({ const Value t225077 = t_91946; ({ const Value t225078[] = {TX(1396), TX(2)}; invoke(t225077, NM(1537), SITE(141947), t225078, uint32_t(2)); }); }); ({ const Value t225080[] = {TX(1)}; invoke(t225079, NM(20), SITE(141948), t225080, uint32_t(1)); }); }); ({ const Value t225082[] = {global(NM(1043), SITE(141949))}; invoke(t225081, NM(16), SITE(141950), t225082, uint32_t(1)); }); })); Value x_91947 = element(t225083, 0.0); Value y_91948 = element(t225083, 1.0);
return listed({x_91947, y_91948, ({ const Value t225084 = t_91946; ({ const Value t225085[] = {TX(1396)}; invoke(t225084, NM(1059), SITE(141951), t225085, uint32_t(1)); }); })});
}
// pane 137316
Value w15863(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_6735;
}
// scratch 137696
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value o_92973 = c[0]; Value u_92974 = c[1]; 
(void)({ const Value t228450[] = {o_92973, Value(G.STAND2_4228), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t228451[] = {u_92974}; call(G.ease9_4208, undefined, t228451, uint32_t(1)); }))))), TX(762), TX(780)}; call(G.pose2_4244, undefined, t228450, uint32_t(6)); });
(void)({ const Value t228452 = o_92973; const Value t228453 = Value(11.0); const Value t228454 = element(t228452, t228453); const Value t228455 = add(t228454, Value(({ double t228457 = (0.025 * std::sin((num(u_92974) * 19.0))); (t228457 * num(({ const Value t228456[] = {Value(((num(u_92974) * 3.0) - 0.8))}; call(G.ease9_4208, undefined, t228456, uint32_t(1)); }))); }))); put(t228452, t228453, t228455); t228455; });
(void)({ const Value t228458 = o_92973; const Value t228459 = Value(12.0); const Value t228460 = element(t228458, t228459); const Value t228461 = add(t228460, Value((0.02 * std::cos((num(u_92974) * 19.0))))); put(t228458, t228459, t228461); t228461; });
return undefined;
}
// marshal 138683
Value w15976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93262 = c[0]; 
Value a2_93263 = ({ const Value t229393[] = {TX(2621), x_93262, Value(1.0)}; construct(G.Actor2_4249, t229393, uint32_t(3)); });
(void)({ const Value t229394 = get(self, NM(129), SITE(144751)); ({ const Value t229395[] = {a2_93263}; invoke(t229394, NM(2), SITE(144752), t229395, uint32_t(1)); }); });
return a2_93263;
}
// hole 139659
Value w16024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93764 = c[0]; Value ox_93765 = c[1]; Value y_93766 = c[2]; Value k_93767 = c[3]; 
Value q2_93768 = get(self, NM(851), SITE(146207));
for (Walk t231121(get(q2_93768, NM(183), SITE(146208))); t231121.next();) { Value p_93769 = t231121.now();
(void)({ const Value t231122 = x_93764; ({ const Value t231123[] = {add(ox_93765, Value((num(element(p_93769, 0.0)) * num(k_93767)))), Value((num(y_93766) - (num(element(p_93769, 1.0)) * num(k_93767))))}; invoke(t231122, NM(165), SITE(146209), t231123, uint32_t(2)); }); });
}
{ Value i_93770 = lengthOf(get(q2_93768, NM(126), SITE(146210)), SITE(146211));
for (; truthy(({ const double t231125 = num(i_93770); i_93770 = Value((t231125 - 1.0)); t231125; })); ) {
(void)({ const Value t231126 = x_93764; ({ const Value t231127[] = {add(ox_93765, Value((num(element(({ Value t231128 = get(q2_93768, NM(126), SITE(146212)); element(t231128, i_93770); }), 0.0)) * num(k_93767)))), Value((num(y_93766) - (num(element(({ Value t231129 = get(q2_93768, NM(126), SITE(146213)); element(t231129, i_93770); }), 1.0)) * num(k_93767))))}; invoke(t231126, NM(165), SITE(146214), t231127, uint32_t(2)); }); });
} }
(void)({ const Value t231130 = x_93764; invoke(t231130, NM(164), SITE(146215), nullptr, uint32_t(0)); });
return undefined;
}
// has6 141899
Value w16199(const Call& c) { Globals& G = *now_; (void)c;     Value i_94914 = c[0]; 
return Value(!!truthy(element(G.BOOK_4312, i_94914)));
}
// function 143349
Value w16369(const Call& c) { (void)c;     Value a2_95336 = c[0]; Value b_95337 = c[1]; 
return add(a2_95336, b_95337);
}
// start 143362
Value w16372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95350 = c[0]; 
if (((less(get(self, NM(3583), SITE(150888)), Value(0.5), 1) && !truthy(get(p_95350, NM(3597), SITE(150889)))) && less(get(p_95350, NM(3609), SITE(150890)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2138), SITE(150891)), Value(0.5), 1) && less(get(p_95350, NM(3609), SITE(150892)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t236097 = equal(get(p_95350, NM(3609), SITE(150893)), Value(0.0)); !t236097 ? Value(t236097) : lengthOf(get(self, NM(1358), SITE(150894)), SITE(150895)); }))) {
return undefined;
}
if (truthy(({ const Value t236104 = ({ const Value t236101 = ({ const Value t236098 = get(get(self, NM(939), SITE(150896)), NM(1206), SITE(150897)); !truthy(t236098) ? t236098 : Value(!truthy(get(get(self, NM(939), SITE(150898)), NM(2048), SITE(150899)))); }); !truthy(t236101) ? t236101 : Value(!truthy(({ const Value t236099 = G.SAD_4377; ({ const Value t236100[] = {get(get(p_95350, NM(128), SITE(150900)), NM(2093), SITE(150901))}; invoke(t236099, NM(57), SITE(150902), t236100, uint32_t(1)); }); }))); }); !truthy(t236104) ? t236104 : Value(!truthy(({ const Value t236102 = listed({TX(13975), TX(13977)}); ({ const Value t236103[] = {get(get(p_95350, NM(128), SITE(150903)), NM(2093), SITE(150904))}; invoke(t236102, NM(277), SITE(150905), t236103, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t236108 = ({ const Value t236105 = get(get(p_95350, NM(128), SITE(150906)), NM(909), SITE(150907)); !truthy(t236105) ? t236105 : Value(less(get(p_95350, NM(3609), SITE(150908)), Value(3.0), 0)); }); !truthy(t236108) ? t236108 : ({ const Value t236106 = self; ({ const Value t236107[] = {get(p_95350, NM(128), SITE(150909))}; invoke(t236106, NM(3623), SITE(150910), t236107, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t236112 = ({ const Value t236110 = ({ const Value t236109 = get(self, NM(3624), SITE(150911)); truthy(t236109) ? t236109 : Value(array()); }); ({ const Value t236111[] = {Value(function(w16373, "", 1, {self}, 2))}; invoke(t236110, NM(52), SITE(150912), t236111, uint32_t(1)); }); }); set(self, NM(3624), t236112, SITE(150913)); t236112; });
if ((less(get(p_95350, NM(3609), SITE(150914)), Value(2.0), 0) && ({ Value t236114 = lengthOf(get(self, NM(3624), SITE(150915)), SITE(150916)); less(t236114, ({ Value t236113 = listed({Value(9.0), Value(13.0)}); element(t236113, get(p_95350, NM(3609), SITE(150917))); }), 3); }))) {
return undefined;
}
Value many4_95351 = element(({ Value t236115 = G.KIND12_4375; element(t236115, get(get(p_95350, NM(128), SITE(150918)), NM(2093), SITE(150919))); }), 3.0); Value out10_95352 = Value(array()); bool shock_95353 = less(get(p_95350, NM(3609), SITE(150920)), Value(2.0), 1); Value young_95354 = Value(function(w16374, "young", 1, {Value(shock_95353), self}, 2)); Value same_95355 = ({ const Value t236118 = ({ const Value t236116 = get(self, NM(1358), SITE(150921)); ({ const Value t236117[] = {Value(function(w16375, "", 1, {many4_95351}, 2))}; invoke(t236116, NM(52), SITE(150922), t236117, uint32_t(1)); }); }); ({ const Value t236119[] = {Value(function(w16376, "", 2, {}, 2))}; invoke(t236118, NM(67), SITE(150923), t236119, uint32_t(1)); }); });
if (truthy(many4_95351)) {
for (Walk t236120(same_95355); t236120.next();) { Value v2_95362 = t236120.now();
{
if (({ Value t236125 = ({ const Value t236121 = G.SAD_4377; ({ const Value t236122[] = {get(v2_95362, NM(2093), SITE(150924))}; invoke(t236121, NM(57), SITE(150925), t236122, uint32_t(1)); }); }); !equal(t236125, ({ const Value t236123 = G.SAD_4377; ({ const Value t236124[] = {get(get(p_95350, NM(128), SITE(150926)), NM(2093), SITE(150927))}; invoke(t236123, NM(57), SITE(150928), t236124, uint32_t(1)); }); })); })) {
(void)({ const Value t236126 = out10_95352; ({ const Value t236127[] = {listed({v2_95362, Value(0.6)})}; invoke(t236126, NM(2), SITE(150929), t236127, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_95350, NM(2469), SITE(150930))) && ({ Value t236128 = get(v2_95362, NM(3609), SITE(150931)); less(t236128, get(p_95350, NM(3609), SITE(150932)), 0); }))) {
(void)({ const Value t236129 = out10_95352; ({ const Value t236130[] = {listed({v2_95362, Value((({ Value t236131 = get(v2_95362, NM(2093), SITE(150933)); equal(t236131, get(get(p_95350, NM(128), SITE(150934)), NM(2093), SITE(150935))); }) ? 0.95 : 0.7))})}; invoke(t236129, NM(2), SITE(150936), t236130, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t236133 = ({ Value t236132 = lengthOf(same_95355, SITE(150937)); (num(t236132) - num(lengthOf(out10_95352, SITE(150938)))); }); (t236133 >= (truthy(many4_95351) ? 3.0 : 2.0)); })) {
{
Value v2_95363 = ({ const Value t236134 = same_95355; ({ const Value t236135[] = {Value(function(w16377, "", 1, {out10_95352}, 2))}; invoke(t236134, NM(355), SITE(150939), t236135, uint32_t(1)); }); });
if (({ Value t236136 = get(v2_95363, NM(3609), SITE(150940)); less(t236136, get(p_95350, NM(3609), SITE(150941)), 1); })) {
return undefined;
}
(void)({ const Value t236137 = out10_95352; ({ const Value t236138[] = {listed({v2_95363, Value(0.5)})}; invoke(t236137, NM(2), SITE(150942), t236138, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t236139 = out10_95352; ({ const Value t236140[] = {Value(function(w16379, "", 1, {young_95354}, 2))}; invoke(t236139, NM(55), SITE(150943), t236140, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t236143 = get(p_95350, NM(2469), SITE(150944)); truthy(t236143) ? t236143 : Value(less(({ const Value t236142 = add(({ const Value t236141 = get(p_95350, NM(1645), SITE(150945)); truthy(t236141) ? t236141 : Value(0.0); }), Value(1.0)); set(p_95350, NM(1645), t236142, SITE(150946)); t236142; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t236144 = add(get(self, NM(122), SITE(150947)), Value(0.7)); set(p_95350, NM(53), t236144, SITE(150948)); t236144; });
(void)({ const Value t236145 = get(self, NM(445), SITE(150949)); ({ const Value t236146[] = {p_95350}; invoke(t236145, NM(2), SITE(150950), t236146, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t236147(out10_95352); t236147.next();) { const Value t236148 = listOf(t236147.now()); Value v2_95367 = element(t236148, 0.0); Value f3_95368 = element(t236148, 1.0);
(void)({ const Value t236149 = self; ({ const Value t236150[] = {v2_95367, f3_95368}; invoke(t236149, NM(913), SITE(150951), t236150, uint32_t(2)); }); });
}
Value v_95356 = made(SHAPE(2280), {get(get(p_95350, NM(128), SITE(150952)), NM(49), SITE(150953)), get(get(p_95350, NM(128), SITE(150954)), NM(2093), SITE(150955)), get(p_95350, NM(3609), SITE(150956)), many4_95351, get(self, NM(122), SITE(150957)), ({ Value t236153 = get(self, NM(122), SITE(150958)); add(t236153, Value(({ double t236152 = ({ Value t236151 = get(get(p_95350, NM(128), SITE(150959)), NM(58), SITE(150960)); (num(t236151) / num(get(p_95350, NM(1590), SITE(150961)))); }); Jmin(t236152, num(get(p_95350, NM(914), SITE(150962)))); }))); }), p_95350});
(void)({ const Value t236154 = get(self, NM(1358), SITE(150963)); ({ const Value t236155[] = {v_95356}; invoke(t236154, NM(2), SITE(150964), t236155, uint32_t(1)); }); });
(void)({ const Value t236156 = get(self, NM(3624), SITE(150965)); ({ const Value t236157[] = {get(self, NM(122), SITE(150966))}; invoke(t236156, NM(2), SITE(150967), t236157, uint32_t(1)); }); });
(void)({ Value t236159 = get(self, NM(3580), SITE(150969)); Value t236160 = get(v_95356, NM(49), SITE(150970)); ({ const Value t236158 = get(self, NM(122), SITE(150968)); put(t236159, t236160, t236158); t236158; }); });
if (truthy(get(get(p_95350, NM(128), SITE(150971)), NM(909), SITE(150972)))) {
{
(void)({ const Value t236161 = get(self, NM(3581), SITE(150973)); ({ const Value t236162[] = {get(self, NM(122), SITE(150974))}; invoke(t236161, NM(2), SITE(150975), t236162, uint32_t(1)); }); });
(void)({ Value t236164 = get(self, NM(2039), SITE(150977)); Value t236165 = get(get(p_95350, NM(128), SITE(150978)), NM(967), SITE(150979)); ({ const Value t236163 = get(self, NM(122), SITE(150976)); put(t236164, t236165, t236163); t236163; }); });
}
}
(void)({ Value t236167; t236167 = ({ const Value t236168 = self; const Value t236169 = get(t236168, NM(1913), SITE(150980)); if (t236169.none()) goto L236166; ({ const Value t236170[] = {made(SHAPE(2281), {get(self, NM(122), SITE(150981)), get(self, NM(336), SITE(150982)), get(v_95356, NM(49), SITE(150983)), get(v_95356, NM(2093), SITE(150984)), get(v_95356, NM(3609), SITE(150985)), get(get(p_95350, NM(128), SITE(150986)), NM(177), SITE(150987)), get(get(p_95350, NM(128), SITE(150988)), NM(1041), SITE(150989)), Value(({ Value t236171 = get(v_95356, NM(504), SITE(150990)); (num(t236171) - num(get(v_95356, NM(100), SITE(150991)))); })), get(p_95350, NM(903), SITE(150992)), get(self, NM(2645), SITE(150993)), get(self, NM(3583), SITE(150994)), get(self, NM(2138), SITE(150995)), get(p_95350, NM(2469), SITE(150996)), get(get(p_95350, NM(128), SITE(150997)), NM(909), SITE(150998)), get(get(p_95350, NM(128), SITE(150999)), NM(967), SITE(151000)), get(p_95350, NM(741), SITE(151001)), get(p_95350, NM(337), SITE(151002))})}; call(t236169, t236168, t236170, uint32_t(1)); }); }); L236166: t236167; });
(void)({ const Value t236172 = self; ({ const Value t236173[] = {v_95356}; invoke(t236172, NM(2116), SITE(151003), t236173, uint32_t(1)); }); });
return undefined;
}
// function 143802
Value w16496(const Call& c) { Globals& G = *now_; (void)c;     Value e_95577 = c[0]; 
return Value(({ Value t237233 = ({ const Value t237231[] = {e_95577, TX(175), TX(1903), TX(14026), TX(7989)}; call(G.at12_4391, undefined, t237231, uint32_t(5)); }); (num(t237233) * num(({ Value t237232 = get(e_95577, NM(326), SITE(151771)); add(t237232, Value((0.3 * num(get(e_95577, NM(3664), SITE(151772)))))); }))); }));
}
// function 143847
Value w16537(const Call& c) { (void)c;     Value e_95618 = c[0]; 
return Value(({ double t237492 = ({ double t237491 = ({ Value t237488 = ({ const Value t237484 = e_95618; ({ const Value t237485[] = {TX(3334), TX(182)}; invoke(t237484, NM(53), SITE(151901), t237485, uint32_t(2)); }); }); (num(t237488) * num(({ const Value t237486 = e_95618; ({ const Value t237487[] = {Value(0.0), Value(5.0)}; invoke(t237486, NM(377), SITE(151902), t237487, uint32_t(2)); }); }))); }); (t237491 * num(add(({ const Value t237489 = e_95618; ({ const Value t237490[] = {Value(262.0), Value(335.0)}; invoke(t237489, NM(395), SITE(151903), t237490, uint32_t(2)); }); }), Value(0.1)))); }); (t237492 * (truthy(get(e_95618, NM(3665), SITE(151904))) ? 1.2 : 0.6)); }));
}
// function 143871
Value w16559(const Call& c) { Globals& G = *now_; (void)c;     Value e_95640 = c[0]; 
return Value((({ Value t237670 = ({ const Value t237667 = e_95640; ({ const Value t237668[] = {TX(52)}; invoke(t237667, NM(53), SITE(151973), t237668, uint32_t(1)); }); }); (num(t237670) * num(({ const Value t237669[] = {e_95640}; call(G.work_4394, undefined, t237669, uint32_t(1)); }))); }) * 0.22));
}
// function 143887
Value w16575(const Call& c) { Globals& G = *now_; (void)c;     Value e_95656 = c[0]; 
return Value((({ double t237834 = ({ Value t237832 = ({ const Value t237830[] = {e_95656, TX(52), TX(1906), TX(54), TX(2024), TX(14022)}; call(G.at12_4391, undefined, t237830, uint32_t(6)); }); (num(t237832) * num(({ const Value t237831[] = {e_95656, Value(13.5), Value(19.0)}; call(G.hours_4392, undefined, t237831, uint32_t(3)); }))); }); (t237834 * num(({ const Value t237833[] = {get(e_95656, NM(104), SITE(152040)), Value(20.0), Value(26.0)}; call(G.up3_4389, undefined, t237833, uint32_t(3)); }))); }) * 0.4));
}
// function 144735
Value w16859(const Call& c) { (void)c;     Value d_96161 = c[0]; 
return ({ const Value t240257 = get(d_96161, NM(49), SITE(153777)); ({ const Value t240258[] = {TX(14091)}; invoke(t240257, NM(354), SITE(153778), t240258, uint32_t(1)); }); });
}
// any 145057
Value w16897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96303 = c[0]; 
Value L3_96304 = ({ const Value t240773 = ({ const Value t240772 = self; Value t240771 = get(t240772, NM(3721), SITE(154258)); if (!truthy(t240771)) { t240771 = construct(global(NM(396), SITE(154260)), nullptr, uint32_t(0)); set(t240772, NM(3721), t240771, SITE(154259)); } t240771; }); ({ const Value t240774[] = {name_96303}; invoke(t240773, NM(176), SITE(154261), t240774, uint32_t(1)); }); });
if (!truthy(L3_96304)) {
(void)({ const Value t240775 = get(self, NM(3721), SITE(154262)); ({ const Value t240776[] = {name_96303, (L3_96304 = ({ const Value t240779 = ({ const Value t240777 = global(NM(50), SITE(154263)); ({ const Value t240778[] = {get(self, NM(3577), SITE(154264))}; invoke(t240777, NM(442), SITE(154265), t240778, uint32_t(1)); }); }); ({ const Value t240780[] = {Value(function(w16898, "", 1, {name_96303}, 2))}; invoke(t240779, NM(52), SITE(154266), t240780, uint32_t(1)); }); }))}; invoke(t240775, NM(179), SITE(154267), t240776, uint32_t(2)); }); });
}
return L3_96304;
}
// function 146353
Value w17049(const Call& c) { (void)c;   const Value n3_96884 = c.fn->held_()[0];  Value e_96885 = c[0]; 
return ({ const Value t242715 = global(NM(2281), SITE(156084)); ({ const Value t242716[] = {TX(14128), n3_96884, e_96885}; invoke(t242715, NM(36), SITE(156085), t242716, uint32_t(3)); }); });
}
// function 146533
Value w17111(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_97038 = c.fn->held_()[0];  Value a2_97039 = c[0]; Value v_97040 = c[1]; 
return add(a2_97039, ({ const Value t243146 = ({ Value t243143; t243143 = lengthOf(({ const Value t243144 = element(v_97040, k2_97038); if (t243144.none()) goto L243142; ({ const Value t243145[] = {Value(function(w17112, "", 1, {self}, 2))}; invoke(t243144, NM(52), SITE(156397), t243145, uint32_t(1)); }); }), SITE(156398)); L243142: t243143; }); truthy(t243146) ? t243146 : Value(0.0); }));
}
// blower 147508
Value w17182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97435 = c[0]; 
const Value t244332 = get(self, NM(167), SITE(157422)); needObject(t244332); Value k_97436 = get(t244332, NM(135), SITE(157423)); Value X_97437 = get(t244332, NM(83), SITE(157424)); Value g_97438 = get(get(self, NM(167), SITE(157425)), NM(8), SITE(157426)); Value A3_97439 = ({ Value t244333 = G.ART_1315; element(t244333, get(self, NM(110), SITE(157427))); });
if (equal(get(get(self, NM(1989), SITE(157428)), NM(56), SITE(157429)), TX(8796))) {
return undefined;
}
Value l_97440 = ({ Value t244335 = ({ const Value t244334[] = {get(A3_97439, NM(532), SITE(157430))}; call(X_97437, undefined, t244334, uint32_t(1)); }); add(t244335, Value((0.84 * num(k_97436)))); }); double y_97441 = (num(g_97438) - (0.66 * num(k_97436))); double R3_97442 = (0.47 * num(k_97436)); double D9_97443 = (0.42 * num(k_97436)); Value b_97444 = ({ const Value t244336[] = {Value((num(get(self, NM(490), SITE(157431))) * 1.5))}; call(G.clamp22_4466, undefined, t244336, uint32_t(1)); });
(void)({ Value t244337 = add(l_97440, Value((D9_97443 * 0.5))); double t244338 = (0.42 * num(k_97436)); double t244339 = Jmax(2.0, (0.06 * num(k_97436))); f1760(x_97435, t244337, g_97438, Value(t244338), Value(t244339), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t244340 = G.DARK11_4473; set(x_97435, NM(158), t244340, SITE(157432)); t244340; });
(void)({ const double t244341 = Jmax(1.4, (0.05 * num(k_97436))); set(x_97435, NM(162), Value(t244341), SITE(157433)); t244341; });
(void)({ const Value t244342 = x_97435; invoke(t244342, NM(159), SITE(157434), nullptr, uint32_t(0)); });
(void)({ const Value t244343 = x_97435; ({ const Value t244344[] = {add(l_97440, Value((D9_97443 * 0.55))), Value(y_97441)}; invoke(t244343, NM(166), SITE(157435), t244344, uint32_t(2)); }); });
(void)({ const Value t244345 = x_97435; ({ const Value t244346[] = {add(l_97440, Value((0.02 * num(k_97436)))), Value((num(g_97438) - (0.07 * num(k_97436))))}; invoke(t244345, NM(165), SITE(157436), t244346, uint32_t(2)); }); });
(void)({ const Value t244347 = x_97435; ({ const Value t244348[] = {add(l_97440, Value((D9_97443 * 0.55))), Value(y_97441)}; invoke(t244347, NM(166), SITE(157437), t244348, uint32_t(2)); }); });
(void)({ const Value t244349 = x_97435; ({ const Value t244350[] = {add(l_97440, Value((D9_97443 * 1.05))), Value((num(g_97438) - (0.07 * num(k_97436))))}; invoke(t244349, NM(165), SITE(157438), t244350, uint32_t(2)); }); });
(void)({ const Value t244351 = x_97435; invoke(t244351, NM(163), SITE(157439), nullptr, uint32_t(0)); });
(void)({ const Value t244352 = G.INK7_4469; set(x_97435, NM(25), t244352, SITE(157440)); t244352; });
for (Walk t244353(listed({add(l_97440, Value((0.02 * num(k_97436)))), add(l_97440, Value((D9_97443 * 1.05)))})); t244353.next();) { Value q2_97447 = t244353.now();
{
(void)({ const Value t244354 = x_97435; invoke(t244354, NM(159), SITE(157441), nullptr, uint32_t(0)); });
(void)({ const Value t244355 = x_97435; ({ const Value t244356[] = {q2_97447, Value((num(g_97438) - (0.06 * num(k_97436)))), Value((0.055 * num(k_97436))), Value(0.0), Value(G.TAU65_4467)}; invoke(t244355, NM(175), SITE(157442), t244356, uint32_t(5)); }); });
(void)({ const Value t244357 = x_97435; invoke(t244357, NM(161), SITE(157443), nullptr, uint32_t(0)); });
}
}
Value G16_97445 = ({ const Value t244358 = x_97435; ({ const Value t244359[] = {Value(0.0), Value((y_97441 - R3_97442)), Value(0.0), Value((y_97441 + R3_97442))}; invoke(t244358, NM(265), SITE(157444), t244359, uint32_t(4)); }); });
(void)({ const Value t244360 = G16_97445; ({ const Value t244361[] = {Value(0.0), TX(14184)}; invoke(t244360, NM(43), SITE(157445), t244361, uint32_t(2)); }); });
(void)({ const Value t244362 = G16_97445; ({ const Value t244363[] = {Value(0.3), TX(14185)}; invoke(t244362, NM(43), SITE(157446), t244363, uint32_t(2)); }); });
(void)({ const Value t244364 = G16_97445; ({ const Value t244365[] = {Value(1.0), TX(14186)}; invoke(t244364, NM(43), SITE(157447), t244365, uint32_t(2)); }); });
(void)({ const Value t244366 = G16_97445; set(x_97435, NM(25), t244366, SITE(157448)); t244366; });
(void)({ const Value t244367 = G.INK7_4469; set(x_97435, NM(158), t244367, SITE(157449)); t244367; });
(void)({ const double t244368 = 1.0; set(x_97435, NM(162), Value(t244368), SITE(157450)); t244368; });
(void)({ const Value t244369 = x_97435; invoke(t244369, NM(159), SITE(157451), nullptr, uint32_t(0)); });
(void)({ const Value t244370 = x_97435; ({ const Value t244371[] = {l_97440, Value((y_97441 - R3_97442))}; invoke(t244370, NM(166), SITE(157452), t244371, uint32_t(2)); }); });
(void)({ const Value t244372 = x_97435; ({ const Value t244373[] = {add(l_97440, Value(D9_97443)), Value((y_97441 - (R3_97442 * 0.94)))}; invoke(t244372, NM(165), SITE(157453), t244373, uint32_t(2)); }); });
(void)({ const Value t244374 = x_97435; ({ const Value t244375[] = {add(l_97440, Value(D9_97443)), Value(y_97441), Value((0.1 * num(k_97436))), Value((R3_97442 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t244374, NM(160), SITE(157454), t244375, uint32_t(7)); }); });
(void)({ const Value t244376 = x_97435; ({ const Value t244377[] = {l_97440, Value((y_97441 + R3_97442))}; invoke(t244376, NM(165), SITE(157455), t244377, uint32_t(2)); }); });
(void)({ const Value t244378 = x_97435; invoke(t244378, NM(164), SITE(157456), nullptr, uint32_t(0)); });
(void)({ const Value t244379 = x_97435; invoke(t244379, NM(161), SITE(157457), nullptr, uint32_t(0)); });
(void)({ const Value t244380 = x_97435; invoke(t244380, NM(163), SITE(157458), nullptr, uint32_t(0)); });
(void)({ const Value t244381 = TX(1484); set(x_97435, NM(25), t244381, SITE(157459)); t244381; });
(void)({ const Value t244382 = x_97435; ({ const Value t244383[] = {add(l_97440, Value((D9_97443 * 0.42))), Value((y_97441 - (R3_97442 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_97436)))), Value((R3_97442 * 1.94))}; invoke(t244382, NM(44), SITE(157460), t244383, uint32_t(4)); }); });
(void)({ const Value t244384 = x_97435; invoke(t244384, NM(159), SITE(157461), nullptr, uint32_t(0)); });
(void)({ const Value t244385 = x_97435; ({ const Value t244386[] = {l_97440, Value(y_97441), Value((0.13 * num(k_97436))), Value(R3_97442), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244385, NM(160), SITE(157462), t244386, uint32_t(7)); }); });
(void)({ const Value t244387 = TX(5851); set(x_97435, NM(25), t244387, SITE(157463)); t244387; });
(void)({ const Value t244388 = x_97435; invoke(t244388, NM(161), SITE(157464), nullptr, uint32_t(0)); });
(void)({ const Value t244389 = x_97435; invoke(t244389, NM(163), SITE(157465), nullptr, uint32_t(0)); });
(void)({ const Value t244390 = x_97435; invoke(t244390, NM(31), SITE(157466), nullptr, uint32_t(0)); });
(void)({ const Value t244391 = x_97435; invoke(t244391, NM(159), SITE(157467), nullptr, uint32_t(0)); });
(void)({ const Value t244392 = x_97435; ({ const Value t244393[] = {l_97440, Value(y_97441), Value((0.125 * num(k_97436))), Value((R3_97442 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244392, NM(160), SITE(157468), t244393, uint32_t(7)); }); });
(void)({ const Value t244394 = x_97435; invoke(t244394, NM(290), SITE(157469), nullptr, uint32_t(0)); });
Value whole3_97446 = ({ const Value t244395[] = {Value(((num(get(self, NM(490), SITE(157470))) - 0.1) / 0.34))}; call(G.clamp22_4466, undefined, t244395, uint32_t(1)); });
(void)({ const Value t244396 = glue({TX(14187), Value((1.0 - num(whole3_97446))), TX(21)}); set(x_97435, NM(158), t244396, SITE(157471)); t244396; });
(void)({ const double t244397 = Jmax(2.0, (0.09 * num(k_97436))); set(x_97435, NM(162), Value(t244397), SITE(157472)); t244397; });
(void)({ const Value t244398 = x_97435; invoke(t244398, NM(159), SITE(157473), nullptr, uint32_t(0)); });
if (less(whole3_97446, Value(1.0), 0)) {
{ double n3_97448 = 0.0;
for (; (n3_97448 < 5.0); (n3_97448 = (n3_97448 + 1.0))) {
{
Value u_97449 = ({ Value t244401 = get(self, NM(2156), SITE(157474)); add(t244401, Value((({ double t244400 = n3_97448; (t244400 * G.TAU65_4467); }) / 5.0))); });
(void)({ const Value t244402 = x_97435; ({ const Value t244403[] = {l_97440, Value(y_97441)}; invoke(t244402, NM(166), SITE(157475), t244403, uint32_t(2)); }); });
(void)({ const Value t244404 = x_97435; ({ const Value t244405[] = {add(l_97440, Value(((std::cos(num(u_97449)) * 0.12) * num(k_97436)))), Value((y_97441 + ((std::sin(num(u_97449)) * R3_97442) * 0.9)))}; invoke(t244404, NM(165), SITE(157476), t244405, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t244406 = x_97435; invoke(t244406, NM(163), SITE(157477), nullptr, uint32_t(0)); });
if (truthy(whole3_97446)) {
{
(void)({ const Value t244407 = glue({TX(14187), Value((0.3 * num(whole3_97446))), TX(21)}); set(x_97435, NM(25), t244407, SITE(157478)); t244407; });
(void)({ const Value t244408 = x_97435; ({ const Value t244409[] = {Value((num(l_97440) - R3_97442)), Value((y_97441 - R3_97442)), Value((2.0 * R3_97442)), Value((2.0 * R3_97442))}; invoke(t244408, NM(44), SITE(157479), t244409, uint32_t(4)); }); });
}
}
(void)({ const Value t244410 = x_97435; invoke(t244410, NM(38), SITE(157480), nullptr, uint32_t(0)); });
(void)({ const Value t244411 = TX(14188); set(x_97435, NM(158), t244411, SITE(157481)); t244411; });
(void)({ const double t244412 = 0.7; set(x_97435, NM(162), Value(t244412), SITE(157482)); t244412; });
(void)({ const Value t244413 = x_97435; invoke(t244413, NM(159), SITE(157483), nullptr, uint32_t(0)); });
for (Walk t244414(listed({Value(0.4), Value(0.72), Value(1.0)})); t244414.next();) { Value q2_97450 = t244414.now();
{
(void)({ const Value t244415 = x_97435; ({ const Value t244416[] = {add(l_97440, Value(((0.13 * num(k_97436)) * num(q2_97450)))), Value(y_97441)}; invoke(t244415, NM(166), SITE(157484), t244416, uint32_t(2)); }); });
(void)({ const Value t244417 = x_97435; ({ const Value t244418[] = {l_97440, Value(y_97441), Value(((0.13 * num(k_97436)) * num(q2_97450))), Value((R3_97442 * num(q2_97450))), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244417, NM(160), SITE(157485), t244418, uint32_t(7)); }); });
}
}
(void)({ const Value t244419 = x_97435; invoke(t244419, NM(163), SITE(157486), nullptr, uint32_t(0)); });
(void)({ const Value t244420 = TX(14189); set(x_97435, NM(158), t244420, SITE(157487)); t244420; });
(void)({ const double t244421 = Jmax(1.1, (0.028 * num(k_97436))); set(x_97435, NM(162), Value(t244421), SITE(157488)); t244421; });
for (Walk t244422(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t244422.next();) { const Value t244423 = listOf(t244422.now()); Value q2_97451 = element(t244423, 0.0); Value L3_97452 = element(t244423, 1.0);
{
double y02_97453 = (y_97441 + (num(q2_97451) * R3_97442)); double T4_97454 = ({ Value t244424 = get(self, NM(3763), SITE(157489)); (num(t244424) * (less(q2_97451, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t244425 = x_97435; invoke(t244425, NM(159), SITE(157490), nullptr, uint32_t(0)); });
(void)({ const Value t244426 = x_97435; ({ const Value t244427[] = {Value((num(l_97440) - (0.1 * num(k_97436)))), Value(y02_97453)}; invoke(t244426, NM(166), SITE(157491), t244427, uint32_t(2)); }); });
{ double n3_97455 = 1.0;
for (; (n3_97455 <= 5.0); (n3_97455 = (n3_97455 + 1.0))) {
{
double f3_97456 = (n3_97455 / 5.0); Value flow2_97457 = ({ const Value t244429[] = {Value((num(b_97444) * 2.4))}; call(G.clamp22_4466, undefined, t244429, uint32_t(1)); });
(void)({ const Value t244430 = x_97435; ({ const Value t244431[] = {Value(({ double t244432 = (num(l_97440) - (0.1 * num(k_97436))); (t244432 - (((num(L3_97452) * num(k_97436)) * f3_97456) * num(flow2_97457))); })), Value(({ double t244435 = (y02_97453 + ({ double t244433 = ((num(L3_97452) * num(k_97436)) * f3_97456); (t244433 * (1.0 - num(flow2_97457))); })); (t244435 + ((((({ double t244434 = std::sin(((T4_97454 - (f3_97456 * 5.0)) + (num(q2_97451) * 4.0))); (t244434 + (0.55 * std::sin(num(add(Value(((T4_97454 * 1.73) - (f3_97456 * 8.0))), q2_97451))))); }) * 0.028) * num(k_97436)) * f3_97456) * num(flow2_97457))); }))}; invoke(t244430, NM(165), SITE(157492), t244431, uint32_t(2)); }); });
}
} }
(void)({ const Value t244436 = x_97435; invoke(t244436, NM(163), SITE(157493), nullptr, uint32_t(0)); });
}
}
if (less(b_97444, Value(0.05), 1)) {
{
(void)({ const Value t244437 = TX(82); set(x_97435, NM(157), t244437, SITE(157494)); t244437; });
Value hair_97458 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t244438 = get(self, NM(928), SITE(157495)); f61(t244438, 30.0, 1.15, 611.0, Value(function(w17183, "", 3, {b_97444, l_97440, k_97436, Value(y_97441), Value(R3_97442), hair_97458}, 2))); });
(void)({ const Value t244439 = hair_97458; ({ const Value t244440[] = {Value(function(w17184, "", 2, {b_97444, x_97435, k_97436}, 2))}; invoke(t244439, NM(21), SITE(157496), t244440, uint32_t(1)); }); });
(void)({ const Value t244441 = TX(666); set(x_97435, NM(157), t244441, SITE(157497)); t244441; });
}
}
return undefined;
}
// pane 147695
Value w17190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_97512 = c[0]; Value t_97513 = c[1]; 
const Value t244581 = listOf(get(self, NM(341), SITE(157586))); Value X_97514 = element(t244581, 0.0); Value Y_97515 = element(t244581, 1.0); Value W8_97516 = element(t244581, 2.0); Value H6_97517 = element(t244581, 3.0); Value d_97518 = get(get(self, NM(77), SITE(157587)), NM(217), SITE(157588)); double x02_97519 = Jmax(0.0, std::floor(((num(X_97514) - 6.0) * num(d_97518)))); double y02_97520 = Jmax(0.0, std::floor(((num(Y_97515) - 6.0) * num(d_97518)))); double w_97521 = ({ double t244582 = (num(get(get(self, NM(2571), SITE(157589)), NM(27), SITE(157590))) - x02_97519); Jmin(t244582, std::ceil((num(add(W8_97516, Value(12.0))) * num(d_97518)))); }); double h4_97522 = ({ double t244583 = (num(get(get(self, NM(2571), SITE(157591)), NM(40), SITE(157592))) - y02_97520); Jmin(t244583, std::ceil((num(add(H6_97517, Value(12.0))) * num(d_97518)))); });
Value c2_97523 = get(self, NM(266), SITE(157593));
if ((!truthy(c2_97523) || ({ Value t244584 = get(c2_97523, NM(302), SITE(157594)); !equal(t244584, get(self, NM(2571), SITE(157595))); }))) {
{
(void)(c2_97523 = ({ const Value t244587 = ({ const Value t244585 = global(NM(5), SITE(157596)); ({ const Value t244586[] = {TX(18)}; invoke(t244585, NM(39), SITE(157597), t244586, uint32_t(1)); }); }); set(self, NM(266), t244587, SITE(157598)); t244587; }));
(void)({ Value t244589 = c2_97523; ({ const Value t244588 = get(self, NM(2571), SITE(157599)); set(t244589, NM(302), t244588, SITE(157600)); t244588; }); });
(void)({ const double t244590 = w_97521; set(c2_97523, NM(27), Value(t244590), SITE(157601)); t244590; });
(void)({ const double t244591 = h4_97522; set(c2_97523, NM(40), Value(t244591), SITE(157602)); t244591; });
(void)({ const Value t244594 = ({ const Value t244592 = c2_97523; ({ const Value t244593[] = {TX(19)}; invoke(t244592, NM(41), SITE(157603), t244593, uint32_t(1)); }); }); ({ const Value t244595[] = {get(self, NM(2571), SITE(157604)), Value(x02_97519), Value(y02_97520), Value(w_97521), Value(h4_97522), Value(0.0), Value(0.0), Value(w_97521), Value(h4_97522)}; invoke(t244594, NM(46), SITE(157605), t244595, uint32_t(9)); }); });
}
}
Value g_97524 = ({ const Value t244596 = c2_97523; ({ const Value t244597[] = {TX(19)}; invoke(t244596, NM(41), SITE(157606), t244597, uint32_t(1)); }); });
(void)({ const Value t244598 = g_97524; ({ const Value t244599[] = {d_97518, Value(0.0), Value(0.0), d_97518, Value((-x02_97519)), Value((-y02_97520))}; invoke(t244598, NM(1039), SITE(157607), t244599, uint32_t(6)); }); });
(void)({ const Value t244600 = self; ({ const Value t244601[] = {g_97524, t_97513, X_97514, Y_97515, W8_97516, H6_97517}; invoke(t244600, NM(1955), SITE(157608), t244601, uint32_t(6)); }); });
(void)({ const Value t244604 = ({ const Value t244602 = F6_97512; ({ const Value t244603[] = {get(self, NM(2571), SITE(157609)), c2_97523, Value(x02_97519), Value(y02_97520)}; invoke(t244602, NM(661), SITE(157610), t244603, uint32_t(4)); }); }); set(self, NM(1403), t244604, SITE(157611)); t244604; });
return undefined;
}
// roofed 147894
Value w17205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244913; t244913 = ({ const Value t244914 = get(self, NM(3776), SITE(157900)); if (t244914.none()) goto L244912; get(t244914, NM(249), SITE(157901)); }); L244912: t244913; })));
}
// q_ 148158
double f17247(Value v_97802) { 
return (Jround((num(v_97802) / 10.0)) * 10.0);
}
Value w17247(const Call& c) { (void)c;  return Value(f17247(c[0])); }
// part 148244
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97849 = c[0]; Value finish2_97850 = c[1]; 
Value S37_97851 = get(get(self, NM(988), SITE(158445)), NM(1746), SITE(158446)); Value key7_97852 = n3_97849;
Value M7_97853 = get(self, NM(1379), SITE(158447));
if (((!truthy(M7_97853) || !equal(get(M7_97853, NM(1746), SITE(158448)), S37_97851)) || !equal(get(M7_97853, NM(1704), SITE(158449)), finish2_97850))) {
{
(void)(M7_97853 = ({ const Value t245541 = construct(global(NM(396), SITE(158450)), nullptr, uint32_t(0)); set(self, NM(1379), t245541, SITE(158451)); t245541; }));
(void)({ const Value t245542 = S37_97851; set(M7_97853, NM(1746), t245542, SITE(158452)); t245542; });
(void)({ const Value t245543 = finish2_97850; set(M7_97853, NM(1704), t245543, SITE(158453)); t245543; });
}
}
Value q2_97854 = ({ const Value t245544 = M7_97853; ({ const Value t245545[] = {key7_97852}; invoke(t245544, NM(176), SITE(158454), t245545, uint32_t(1)); }); });
if (!truthy(q2_97854)) {
{
Value k_97855 = f3824(S37_97851, n3_97849, Value((-1.0)), finish2_97850, MISSING);
(void)({ const Value t245546 = get(k_97855, NM(181), SITE(158455)); ({ const Value t245547[] = {Value(function(w17257, "", 2, {}, 2))}; invoke(t245546, NM(21), SITE(158456), t245547, uint32_t(1)); }); });
Value l_97856 = ({ const Value t245548 = get(k_97855, NM(181), SITE(158457)); ({ const Value t245549[] = {Value(function(w17258, "", 2, {}, 2))}; invoke(t245548, NM(67), SITE(158458), t245549, uint32_t(1)); }); });
(void)(q2_97854 = made(SHAPE(2393), {({ const Value t245550 = l_97856; ({ const Value t245551[] = {Value(function(w17259, "", 1, {}, 2))}; invoke(t245550, NM(52), SITE(158459), t245551, uint32_t(1)); }); }), ({ const Value t245552 = l_97856; ({ const Value t245553[] = {Value(function(w17260, "", 1, {}, 2))}; invoke(t245552, NM(52), SITE(158460), t245553, uint32_t(1)); }); }), ({ const Value t245554 = get(k_97855, NM(125), SITE(158461)); ({ const Value t245555[] = {Value(function(w17261, "", 2, {}, 2))}; invoke(t245554, NM(67), SITE(158462), t245555, uint32_t(1)); }); }), get(k_97855, NM(258), SITE(158463)), get(k_97855, NM(1763), SITE(158464))}));
(void)({ const Value t245556 = M7_97853; ({ const Value t245557[] = {key7_97852, q2_97854}; invoke(t245556, NM(179), SITE(158465), t245557, uint32_t(2)); }); });
if (less(get(M7_97853, NM(177), SITE(158466)), Value(60.0), 1)) {
(void)({ const Value t245558 = M7_97853; ({ const Value t245559[] = {get(({ const Value t245561 = ({ const Value t245560 = M7_97853; invoke(t245560, NM(442), SITE(158467), nullptr, uint32_t(0)); }); invoke(t245561, NM(494), SITE(158468), nullptr, uint32_t(0)); }), NM(495), SITE(158469))}; invoke(t245558, NM(496), SITE(158470), t245559, uint32_t(1)); }); });
}
}
}
return q2_97854;
}
// function 148408
Value w17282(const Call& c) { (void)c;   const double k_98017 = num(c.fn->held_()[0]);  Value v_98028 = c[0]; 
return Value((num(v_98028) * (0.62 + (0.38 * k_98017))));
}
// lies 148499
Value w17296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_98108 = c[0]; Value S37_98109 = c[1]; 
Value M7_98110 = get(self, NM(3785), SITE(158870));
if (((!truthy(M7_98110) || !equal(get(M7_98110, NM(1746), SITE(158871)), S37_98109)) || ({ Value t246041 = get(M7_98110, NM(1632), SITE(158872)); !equal(t246041, get(self, NM(1632), SITE(158873))); }))) {
{
(void)(M7_98110 = ({ const Value t246042 = construct(global(NM(396), SITE(158874)), nullptr, uint32_t(0)); set(self, NM(3785), t246042, SITE(158875)); t246042; }));
(void)({ const Value t246043 = S37_98109; set(M7_98110, NM(1746), t246043, SITE(158876)); t246043; });
(void)({ Value t246045 = M7_98110; ({ const Value t246044 = get(self, NM(1632), SITE(158877)); set(t246045, NM(1632), t246044, SITE(158878)); t246044; }); });
}
}
Value l_98111 = ({ const Value t246046 = M7_98110; ({ const Value t246047[] = {n3_98108}; invoke(t246046, NM(176), SITE(158879), t246047, uint32_t(1)); }); });
if (!truthy(l_98111)) {
{
if (less(get(M7_98110, NM(177), SITE(158880)), Value(40.0), 1)) {
(void)({ const Value t246048 = M7_98110; invoke(t246048, NM(178), SITE(158881), nullptr, uint32_t(0)); });
}
(void)({ const Value t246049 = M7_98110; ({ const Value t246050[] = {n3_98108, (l_98111 = ({ const Value t246053 = ({ double t246051 = (num(n3_98108) * 50.0); double t246052 = ((num(n3_98108) * 50.0) + 50.0); f3825(S37_98109, Value(t246051), Value(t246052), get(self, NM(1632), SITE(158882))); }); ({ const Value t246054[] = {Value(function(w17297, "", 1, {n3_98108}, 2))}; invoke(t246053, NM(52), SITE(158883), t246054, uint32_t(1)); }); }))}; invoke(t246049, NM(179), SITE(158884), t246050, uint32_t(2)); }); });
}
}
return l_98111;
}
// function 148639
Value w17314(const Call& c) { (void)c;     Value v_98213 = c[0]; 
return Value((num(v_98213) * 255.0));
}
// outside 149570
Value w17396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_98522 = ({ const Value t247356 = get(self, NM(119), SITE(160258)); !truthy(t247356) ? t247356 : get(({ const Value t247355[] = {get(self, NM(119), SITE(160259))}; call(G.liveOf_1740, undefined, t247355, uint32_t(1)); }), NM(586), SITE(160260)); });
return ({ const bool t247359 = !!truthy(T4_98522); !t247359 ? Value(t247359) : ({ const Value t247358 = ({ const Value t247357 = get(T4_98522, NM(12), SITE(160261)); truthy(t247357) ? t247357 : Value(less(get(T4_98522, NM(918), SITE(160262)), Value(0.0), 1)); }); truthy(t247358) ? t247358 : get(T4_98522, NM(1735), SITE(160263)); }); });
}
// side7 149974
Value f17433(Value n3_98700) { 
return ({ Value t248033; t248033 = ({ const Value t248036 = ({ const Value t248034 = global(NM(5), SITE(161150)); ({ const Value t248035[] = {n3_98700}; invoke(t248034, NM(2369), SITE(161151), t248035, uint32_t(1)); }); }); if (t248036.none()) goto L248032; invoke(t248036, NM(11), SITE(161152), nullptr, uint32_t(0)); }); L248032: t248033; });
}
// paint 149986
Value w17435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98702 = c[0]; 
Box* wedge2_98736 = box();
Box* pour_98742 = box();
Box* fuel2_98743 = box();
Box* level2_98745 = box();
if (truthy(({ const bool t248052 = !truthy(({ const Value t248047 = get(self, NM(1701), SITE(161161)); !truthy(t248047) ? t248047 : get(self, NM(1475), SITE(161162)); })); !t248052 ? Value(t248052) : ({ const Value t248048 = get(get(self, NM(77), SITE(161163)), NM(480), SITE(161164)); ({ const Value t248049[] = {({ const Value t248050 = G.TICK_206; invoke(t248050, NM(53), SITE(161165), nullptr, uint32_t(0)); }), ({ const Value t248051 = get(t_98702, NM(1402), SITE(161166)); !t248051.none() ? t248051 : Value((num(get(t_98702, NM(1830), SITE(161167))) / 3.6)); })}; invoke(t248048, NM(397), SITE(161168), t248049, uint32_t(2)); }); }); }))) {
(void)({ const Value t248053 = get(self, NM(77), SITE(161169)); invoke(t248053, NM(2461), SITE(161170), nullptr, uint32_t(0)); });
}
Value x_98703 = ({ const Value t248054 = get(self, NM(77), SITE(161171)); invoke(t248054, NM(1188), SITE(161172), nullptr, uint32_t(0)); });
if ((!truthy(x_98703) || !truthy(get(self, NM(119), SITE(161173))))) {
return undefined;
}
const Value t248055 = get(self, NM(77), SITE(161174)); needObject(t248055); Value w_98704 = get(t248055, NM(4), SITE(161175)); Value h4_98705 = get(t248055, NM(182), SITE(161176)); Value i_98706 = ({ const Value t248056 = get(self, NM(3526), SITE(161177)); invoke(t248056, NM(930), SITE(161178), nullptr, uint32_t(0)); }); Value g_98707 = ({ const Value t248057 = get(self, NM(3526), SITE(161179)); invoke(t248057, NM(3808), SITE(161180), nullptr, uint32_t(0)); }); bool mph_98708 = less(get(G.U_21, NM(135), SITE(161181)), Value(1.0), 0);
(void)({ g_98707; undefined; });
(void)({ const Value t248058 = self; ({ const Value t248059[] = {i_98706}; invoke(t248058, NM(866), SITE(161182), t248059, uint32_t(1)); }); });
(void)({ const Value t248061 = ({ const Value t248060 = get(t_98702, NM(1402), SITE(161183)); !t248060.none() ? t248060 : Value((num(get(t_98702, NM(1830), SITE(161184))) / 3.6)); }); set(self, NM(899), t248061, SITE(161185)); t248061; });
Value f3_98709 = ({ const Value t248062 = self; invoke(t248062, NM(268), SITE(161186), nullptr, uint32_t(0)); }); Value much2_98710 = get(G.HUD_63, NM(218), SITE(161187)); Value two7_98711 = ({ const bool t248065 = (less(h4_98705, Value(170.0), 1) && ({ Value t248063 = get(t_98702, NM(3828), SITE(161188)); !equal(t248063, ({ 0.0; undefined; })); })); !t248065 ? Value(t248065) : ({ const bool t248064 = !truthy(much2_98710); t248064 ? Value(t248064) : get(f3_98709, NM(299), SITE(161189)); }); }); double info_98712 = (truthy(two7_98711) ? 38.0 : (less(much2_98710, Value(1.0), 1) ? 0.0 : 20.0)); double prof_98713 = (truthy(({ const Value t248069 = ({ const Value t248068 = ({ const Value t248067 = ({ const Value t248066 = get(get(self, NM(179), SITE(161190)), NM(398), SITE(161191)); !truthy(t248066) ? t248066 : Value(less(much2_98710, Value(2.0), 0)); }); !truthy(t248067) ? t248067 : Value(less(h4_98705, Value(190.0), 1)); }); !truthy(t248068) ? t248068 : Value(!truthy(get(f3_98709, NM(299), SITE(161192)))); }); !truthy(t248069) ? t248069 : Value(less(global(NM(10), SITE(161193)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_98714 = (num(h4_98705) - prof_98713); double foot8_98715 = (truthy(get(f3_98709, NM(299), SITE(161194))) ? (H6_98714 * 0.33) : 0.0);
{
Value wide4_98762 = ({ const Value t248072 = ({ const Value t248071 = ({ const Value t248070 = get(f3_98709, NM(299), SITE(161195)); !truthy(t248070) ? t248070 : Value(!truthy(get(f3_98709, NM(1972), SITE(161196)))); }); !truthy(t248071) ? t248071 : Value(!truthy(get(f3_98709, NM(371), SITE(161197)))); }); !truthy(t248072) ? t248072 : get(f3_98709, NM(3827), SITE(161198)); }); double room8_98763 = (truthy(wide4_98762) ? ({ double t248078 = (num(get(get(f3_98709, NM(3827), SITE(161199)), NM(27), SITE(161200))) - 2.0); Jmin(t248078, ({ double t248077 = Jround((num(w_98704) * (truthy(({ const Value t248075 = G.SLIM_4532; ({ const Value t248076[] = {i_98706}; invoke(t248075, NM(277), SITE(161202), t248076, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t248073 = G.PLATE_4533; ({ const Value t248074[] = {i_98706}; invoke(t248073, NM(277), SITE(161201), t248074, uint32_t(1)); }); })) ? 0.423 : (equal(i_98706, Value(15.0)) ? 0.396 : 0.406))))); (t248077 - Jround(num(get(get(f3_98709, NM(3827), SITE(161203)), NM(12), SITE(161204))))); })); }) : 0.0);
(void)({ Value t248080 = G.HUD_63; ({ const double t248079 = (((room8_98763 >= 186.0) && less(get(G.HUD_63, NM(2471), SITE(161205)), Value(3.0), 1)) ? room8_98763 : 0.0); set(t248080, NM(2470), Value(t248079), SITE(161206)); t248079; }); });
Value B12_98764 = get(get(global(NM(5), SITE(161207)), NM(6), SITE(161208)), NM(18), SITE(161209)); bool on13_98765 = less(call(G.eights_70, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t248081 = B12_98764; ({ const Value t248082[] = {TX(46)}; invoke(t248081, NM(2345), SITE(161210), t248082, uint32_t(1)); }); }), Value(on13_98765))) {
(void)({ const Value t248083 = B12_98764; ({ const Value t248084[] = {TX(46), Value(on13_98765)}; invoke(t248083, NM(19), SITE(161211), t248084, uint32_t(2)); }); });
}
}
Value st4_98716 = made(SHAPE(2432), {get(self, NM(1701), SITE(161212)), ({ const Value t248085 = get(self, NM(3814), SITE(161213)); truthy(t248085) ? t248085 : Value(0.0); }), (truthy(get(self, NM(1701), SITE(161214))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t248086 = get(t_98702, NM(1394), SITE(161215)); equal(t248086, ({ 0.0; undefined; })); }) || less(get(t_98702, NM(1394), SITE(161216)), Value(0.0), 1))), get(self, NM(1755), SITE(161217)), ({ const Value t248087 = get(t_98702, NM(1402), SITE(161218)); !t248087.none() ? t248087 : Value((num(get(t_98702, NM(1830), SITE(161219))) / 3.6)); }), lengthOf(element(G.ART_1315, i_98706), SITE(161220)), i_98706, get(self, NM(53), SITE(161221)), get(get(self, NM(883), SITE(161222)), NM(854), SITE(161223)), get(get(self, NM(883), SITE(161224)), NM(1288), SITE(161225)), get(get(self, NM(883), SITE(161226)), NM(606), SITE(161227)), get(get(get(self, NM(883), SITE(161228)), NM(2233), SITE(161229)), NM(602), SITE(161230)), get(self, NM(3829), SITE(161231)), (truthy(get(f3_98709, NM(299), SITE(161238))) ? Value(({ Value t248088 = get(f3_98709, NM(450), SITE(161232)); (num(t248088) - (0.12 * num(get(self, NM(833), SITE(161233))))); })) : (less(much2_98710, Value(2.0), 1) ? Value(0.64) : ((H6_98714 > 200.0) ? Value((({ double t248089 = (((H6_98714 - info_98712) - 14.0) - (74.0 * num(get(self, NM(833), SITE(161234))))); Jmin(t248089, ((less(get(f3_98709, NM(479), SITE(161236)), Value(200.0), 1) && !truthy(get(self, NM(1701), SITE(161237)))) ? (num(get(f3_98709, NM(479), SITE(161235))) - 24.0) : H6_98714)); }) / H6_98714)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(833), SITE(161239))))), Value(({ double t248093 = (truthy(get(f3_98709, NM(1972), SITE(161240))) ? 1.16 : 1.0); (t248093 * (1.0 + ({ Value t248092 = get(self, NM(833), SITE(161241)); (num(t248092) * num(({ const Value t248091 = ({ Value t248090 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t248090, get(self, NM(1096), SITE(161242))); }); !t248091.none() ? t248091 : Value(0.0); }))); }))); })), get(self, NM(91), SITE(161243)), Value(function(w17436, "laid", 4, {self}, 2)), Value(Jmin(1.0, ({ Value t248097 = ({ const Value t248094 = get(t_98702, NM(0), SITE(161244)); truthy(t248094) ? t248094 : Value(0.0); }); (num(t248097) / num(({ const Value t248096 = get(({ const Value t248095 = get(self, NM(3526), SITE(161245)); invoke(t248095, NM(2211), SITE(161246), nullptr, uint32_t(0)); }), NM(1845), SITE(161247)); truthy(t248096) ? t248096 : Value(7000.0); }))); }))), get(self, NM(2406), SITE(161248)), get(self, NM(441), SITE(161249)), ({ const Value t248099 = self; Value t248098 = get(t248099, NM(1395), SITE(161250)); if (t248098.none()) { t248098 = ({ const Value t248100 = self; invoke(t248100, NM(1431), SITE(161252), nullptr, uint32_t(0)); }); set(t248099, NM(1395), t248098, SITE(161251)); } t248098; }), get(self, NM(1339), SITE(161253)), ({ const Value t248101 = get(self, NM(3809), SITE(161254)); !truthy(t248101) ? t248101 : Value((std::fabs(num(get(t_98702, NM(1830), SITE(161255)))) > 1.0)); }), ({ const Value t248103 = get(self, NM(258), SITE(161256)); !truthy(t248103) ? t248103 : made(SHAPE(2244), {(truthy(({ const Value t248102 = get(get(self, NM(258), SITE(161259)), NM(1372), SITE(161260)); !truthy(t248102) ? t248102 : Value(less(get(t_98702, NM(1394), SITE(161261)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(258), SITE(161257)), NM(450), SITE(161258))), get(get(self, NM(258), SITE(161262)), NM(428), SITE(161263)), get(get(self, NM(258), SITE(161264)), NM(535), SITE(161265)), Value((less(get(t_98702, NM(1394), SITE(161266)), Value(0.0), 1) && less(get(t_98702, NM(35), SITE(161267)), Value(0.0), 0)))}); }), get(self, NM(102), SITE(161268)), get(self, NM(123), SITE(161269)), (mph_98708 ? TX(659) : ({ 0.0; undefined; })), ({ const Value t248105 = ({ Value t248104 = G.SHARE3_4524; element(t248104, get(get(self, NM(179), SITE(161270)), NM(586), SITE(161271))); }); !t248105.none() ? t248105 : Value(0.85); }), get(g_98707, NM(422), SITE(161272)), Value(function(w17437, "car", 6, {i_98706, w_98704, Value(H6_98714), self}, 2))}); Value box10_98717 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_98704, Value(H6_98714)}); Value flat10_98718 = Value(function(w17439, "flat10", 0, {x_98703, box10_98717, st4_98716, self}, 2)); Value r_98719 = (truthy(({ const Value t248115 = get(self, NM(1701), SITE(161290)); !truthy(t248115) ? t248115 : get(self, NM(1475), SITE(161291)); })) ? ({ const Value t248106 = get(self, NM(1475), SITE(161273)); ({ const Value t248107[] = {x_98703, box10_98717, st4_98716, made(SHAPE(2433), {get(g_98707, NM(726), SITE(161274)), t_98702, ({ double t248108 = (((equal(much2_98710, Value(2.0)) && !truthy(get(f3_98709, NM(299), SITE(161275)))) ? 20.0 : info_98712) + 4.0); add(Value(t248108), (equal(get(g_98707, NM(726), SITE(161276)), Value(2.0)) ? call(G.stoop_62, undefined, nullptr, uint32_t(0)) : Value(0.0))); }), Value((less(much2_98710, Value(2.0), 1) && !truthy(get(f3_98709, NM(299), SITE(161277))))), ({ Value t248110; t248110 = ({ const Value t248111 = get(self, NM(3526), SITE(161278)); const Value t248112 = get(t248111, NM(2211), SITE(161279)); if (t248112.none()) goto L248109; call(t248112, t248111, nullptr, uint32_t(0)); }); L248109: t248110; }), (((!truthy(get(f3_98709, NM(299), SITE(161282))) && less(much2_98710, Value(3.0), 0)) && less(get(element(G.ART_1315, i_98706), NM(40), SITE(161283)), Value(1.9), 1)) ? Value(({ double t248113 = (less(get(element(G.ART_1315, i_98706), NM(40), SITE(161280)), Value(3.0), 1) ? 0.58 : 0.48); (t248113 * (less(global(NM(10), SITE(161281)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_98713) / H6_98714)) : 1.0)); })) : ({ 0.0; undefined; })), Value((((!truthy(get(f3_98709, NM(299), SITE(161284))) && less(much2_98710, Value(3.0), 0)) && less(get(element(G.ART_1315, i_98706), NM(40), SITE(161285)), Value(3.0), 1)) ? (num(w_98704) * 0.46) : 0.0)), get(f3_98709, NM(299), SITE(161286)), get(f3_98709, NM(1972), SITE(161287)), Value(function(w17440, "floor", 0, {f3_98709}, 2)), Value((truthy(({ const Value t248114 = self; invoke(t248114, NM(259), SITE(161288), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat10_98718}; invoke(t248106, NM(307), SITE(161289), t248107, uint32_t(5)); }); }) : call(flat10_98718, undefined, nullptr, uint32_t(0)));
{
Value c2_98782 = ({ const Value t248117 = self; Value t248116 = get(t248117, NM(847), SITE(161292)); if (!truthy(t248116)) { t248116 = construct(G.Cover_221, nullptr, uint32_t(0)); set(t248117, NM(847), t248116, SITE(161293)); } t248116; });
if (less(({ const Value t248118 = c2_98782; ({ const Value t248119[] = {({ const Value t248121 = ({ const Value t248120 = get(self, NM(1701), SITE(161294)); !truthy(t248120) ? t248120 : Value(!truthy(get(self, NM(3520), SITE(161295)))); }); !truthy(t248121) ? t248121 : Value(!truthy(get(self, NM(924), SITE(161296)))); }), get(self, NM(1475), SITE(161297)), ({ const Value t248122 = get(t_98702, NM(1402), SITE(161298)); !t248122.none() ? t248122 : Value((num(get(t_98702, NM(1830), SITE(161299))) / 3.6)); }), ({ const Value t248123 = get(self, NM(3819), SITE(161300)); truthy(t248123) ? t248123 : Value(0.0); })}; invoke(t248118, NM(397), SITE(161301), t248119, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C5_98783 = ({ const Value t248124 = get(self, NM(119), SITE(161302)); ({ const Value t248125[] = {get(self, NM(1755), SITE(161303))}; invoke(t248124, NM(87), SITE(161304), t248125, uint32_t(1)); }); }); Value q2_98784 = ({ const Value t248128 = ({ const Value t248126 = listed({get(get(C5_98783, NM(90), SITE(161305)), NM(364), SITE(161306)), get(get(C5_98783, NM(90), SITE(161307)), NM(1347), SITE(161308))}); ({ const Value t248127[] = {Value(function(w17441, "", 1, {}, 2))}; invoke(t248126, NM(355), SITE(161309), t248127, uint32_t(1)); }); }); truthy(t248128) ? t248128 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_98785 = ({ Value t248130; t248130 = ({ const Value t248132 = ({ Value t248131 = G.GO3_4527; element(t248131, get(get(self, NM(179), SITE(161310)), NM(78), SITE(161311))); }); if (t248132.none()) goto L248129; ({ const Value t248133[] = {Value(function(w17442, "", 1, {C5_98783}, 2))}; invoke(t248132, NM(355), SITE(161312), t248133, uint32_t(1)); }); }); L248129: t248130; });
(void)({ const double t248134 = (truthy(get(f3_98709, NM(299), SITE(161313))) ? (H6_98714 * 0.42) : (((Jmin(112.0, (H6_98714 * 0.3)) + H6_98714) - info_98712) / 2.0)); set(c2_98782, NM(553), Value(t248134), SITE(161314)); t248134; });
(void)({ const Value t248135 = c2_98782; ({ const Value t248136[] = {x_98703, box10_98717, get(r_98719, NM(271), SITE(161315)), ({ Value t248138; t248138 = ({ const Value t248139 = get(r_98719, NM(271), SITE(161316)); if (t248139.none()) goto L248137; const Value t248140 = get(t248139, NM(267), SITE(161317)); if (t248140.none()) goto L248137; ({ const Value t248141[] = {q2_98784}; call(t248140, t248139, t248141, uint32_t(1)); }); }); L248137: t248138; }), ({ const Value t248145 = ({ Value t248143; t248143 = ({ const Value t248144 = get(self, NM(1475), SITE(161318)); if (t248144.none()) goto L248142; get(t248144, NM(274), SITE(161319)); }); L248142: t248143; }); !t248145.none() ? t248145 : Value((truthy(get(f3_98709, NM(299), SITE(161320))) ? 0.3 : 0.5)); }), ({ const Value t248150 = ({ const Value t248149 = ({ Value t248147; t248147 = ({ const Value t248148 = pick7_98785; if (t248148.none()) goto L248146; element(t248148, 1.0); }); L248146: t248147; }); truthy(t248149) ? t248149 : get(get(C5_98783, NM(90), SITE(161321)), NM(64), SITE(161322)); }); truthy(t248150) ? t248150 : TX(2); }), Value(Jmod(num(get(C5_98783, NM(98), SITE(161323))), 9973.0)), get(c2_98782, NM(553), SITE(161324))}; invoke(t248135, NM(307), SITE(161325), t248136, uint32_t(8)); }); });
}
}
}
(void)({ const Value t248151 = get(r_98719, NM(155), SITE(161326)); set(self, NM(3799), t248151, SITE(161327)); t248151; });
(void)({ const bool t248153 = ({ Value t248152 = get(r_98719, NM(1405), SITE(161328)); less(t248152, Value((truthy(get(self, NM(203), SITE(161329))) ? 0.12 : 0.3)), 1); }); set(self, NM(203), Value(t248153), SITE(161330)); t248153; });
(void)({ const Value t248154 = get(r_98719, NM(1405), SITE(161331)); set(self, NM(1405), t248154, SITE(161332)); t248154; });
(void)({ const Value t248156 = (truthy(get(r_98719, NM(271), SITE(161336))) ? ({ const Value t248155[] = {get(r_98719, NM(271), SITE(161333)), get(self, NM(119), SITE(161334)), get(self, NM(1755), SITE(161335))}; call(G.within_292, undefined, t248155, uint32_t(3)); }) : null); set(self, NM(490), t248156, SITE(161337)); t248156; });
(void)({ const Value t248157 = get(r_98719, NM(239), SITE(161338)); set(self, NM(239), t248157, SITE(161339)); t248157; });
(void)({ const Value t248158 = get(r_98719, NM(284), SITE(161340)); set(self, NM(284), t248158, SITE(161341)); t248158; });
(void)({ const Value t248159 = get(r_98719, NM(204), SITE(161342)); set(self, NM(204), t248159, SITE(161343)); t248159; });
(void)({ const Value t248162 = ({ const Value t248161 = self; Value t248160 = get(t248161, NM(1973), SITE(161344)); if (!truthy(t248160)) { t248160 = construct(G.RoadFeel_4522, nullptr, uint32_t(0)); set(t248161, NM(1973), t248160, SITE(161345)); } t248160; }); ({ const Value t248163[] = {made(SHAPE(2434), {get(self, NM(119), SITE(161346)), get(r_98719, NM(120), SITE(161347)), get(self, NM(1755), SITE(161348)), ({ const Value t248164 = get(t_98702, NM(1402), SITE(161349)); !t248164.none() ? t248164 : Value((num(get(t_98702, NM(1830), SITE(161350))) / 3.6)); }), Value(({ Value t248168 = get(({ const Value t248165 = get(element(G.ART_1315, i_98706), NM(583), SITE(161351)); ({ const Value t248166[] = {Value((-1.0))}; invoke(t248165, NM(53), SITE(161352), t248166, uint32_t(1)); }); }), NM(7), SITE(161353)); (num(t248168) - (num(({ Value t248167 = get(element(G.ART_1315, i_98706), NM(532), SITE(161354)); add(t248167, get(element(G.ART_1315, i_98706), NM(534), SITE(161355))); })) / 2.0)); })), get(self, NM(3819), SITE(161356)), get(({ const Value t248169[] = {get(self, NM(119), SITE(161357))}; call(G.liveOf_1740, undefined, t248169, uint32_t(1)); }), NM(586), SITE(161358)), get(r_98719, NM(332), SITE(161359)), get(get(r_98719, NM(120), SITE(161360)), NM(488), SITE(161361)), Value((less(get(get(self, NM(883), SITE(161362)), NM(854), SITE(161363)), Value(0.4), 1) || !!truthy(get(self, NM(924), SITE(161364))))), (truthy(get(self, NM(924), SITE(161366))) ? null : get(self, NM(883), SITE(161365)))}), Value(function(w17443, "", 2, {self}, 2))}; invoke(t248162, NM(397), SITE(161367), t248163, uint32_t(2)); }); });
{
Value A3_98790 = get(self, NM(490), SITE(161368)); double l2_98791 = (truthy(A3_98790) ? (num(({ Value t248171 = ({ Value t248170 = element(A3_98790, 0.0); add(t248170, element(A3_98790, 1.0)); }); add(t248171, element(A3_98790, 2.0)); })) / 3.0) : 0.0); double p_98792 = (l2_98791 * ({ Value t248182 = ({ const Value t248172 = get(r_98719, NM(332), SITE(161369)); truthy(t248172) ? t248172 : Value(0.0); }); Value t248183 = ({ const Value t248176 = ({ Value t248174; t248174 = ({ const Value t248175 = get(r_98719, NM(271), SITE(161370)); if (t248175.none()) goto L248173; get(t248175, NM(1147), SITE(161371)); }); L248173: t248174; }); truthy(t248176) ? t248176 : Value(0.0); }); Value t248184 = ({ const Value t248177 = get(get(r_98719, NM(120), SITE(161372)), NM(189), SITE(161373)); truthy(t248177) ? t248177 : Value(0.0); }); Jmax(Jmax(Jmax(Jmax(num(t248182), num(t248183)), num(t248184)), (truthy(({ Value t248179; t248179 = ({ const Value t248181 = ({ const Value t248180 = get(get(get(self, NM(119), SITE(161374)), NM(78), SITE(161375)), NM(392), SITE(161376)); if (t248180.none()) goto L248178; element(t248180, get(get(r_98719, NM(120), SITE(161377)), NM(376), SITE(161378))); }); if (t248181.none()) goto L248178; get(t248181, NM(478), SITE(161379)); }); L248178: t248179; })) ? 0.7 : 0.0)), 0.3); }));
(void)({ const Value t248185 = G.EYE_75; const Value t248187 = get(t248185, NM(32), SITE(161380)); const Value t248188 = add(t248187, Value((({ Value t248190 = ({ const Value t248189[] = {Value(((p_98792 - 0.3) / 0.2))}; call(G.clamp26_4535, undefined, t248189, uint32_t(1)); }); (num(t248190) - num(get(G.EYE_75, NM(32), SITE(161381)))); }) * 0.06))); set(t248185, NM(32), t248188, SITE(161382)); t248188; });
(void)({ const double t248191 = p_98792; set(self, NM(1055), Value(t248191), SITE(161383)); t248191; });
Value B12_98793 = get(get(global(NM(5), SITE(161384)), NM(6), SITE(161385)), NM(18), SITE(161386)); Value on13_98794 = ({ const Value t248192 = B12_98793; ({ const Value t248193[] = {TX(1428)}; invoke(t248192, NM(2345), SITE(161387), t248193, uint32_t(1)); }); });
if ((truthy(on13_98794) ? less(get(G.EYE_75, NM(32), SITE(161388)), Value(0.35), 0) : less(get(G.EYE_75, NM(32), SITE(161389)), Value(0.65), 1))) {
(void)({ const Value t248194 = B12_98793; ({ const Value t248195[] = {TX(1428), Value(!truthy(on13_98794))}; invoke(t248194, NM(19), SITE(161390), t248195, uint32_t(2)); }); });
}
}
(void)({ const Value t248197 = ({ const Value t248196 = get(get(r_98719, NM(120), SITE(161391)), NM(488), SITE(161392)); truthy(t248196) ? t248196 : Value(0.0); }); set(self, NM(3806), t248197, SITE(161393)); t248197; });
(void)({ const Value t248199 = ({ const Value t248198 = get(r_98719, NM(332), SITE(161394)); truthy(t248198) ? t248198 : Value(0.0); }); set(self, NM(3807), t248199, SITE(161395)); t248199; });
(void)({ const Value t248200 = get(get(r_98719, NM(120), SITE(161396)), NM(65), SITE(161397)); set(self, NM(65), t248200, SITE(161398)); t248200; });
(void)({ const bool t248201 = !!truthy(get(get(r_98719, NM(120), SITE(161399)), NM(485), SITE(161400))); set(self, NM(293), Value(t248201), SITE(161401)); t248201; });
(void)({ const bool t248202 = !!truthy(get(get(r_98719, NM(120), SITE(161402)), NM(453), SITE(161403))); set(self, NM(453), Value(t248202), SITE(161404)); t248202; });
Value o_98720 = ({ const Value t248203 = get(self, NM(119), SITE(161405)); ({ const Value t248204[] = {get(self, NM(1755), SITE(161406)), get(self, NM(102), SITE(161407))}; invoke(t248203, NM(53), SITE(161408), t248204, uint32_t(2)); }); }); double hh_98721 = std::floor(Jmod(num(get(self, NM(102), SITE(161409))), 24.0)); double mm_98722 = std::floor((Jmod(num(get(self, NM(102), SITE(161410))), 1.0) * 60.0)); double y_98723 = (((H6_98714 - info_98712) - (truthy(get(f3_98709, NM(299), SITE(161412))) ? (num(get(f3_98709, NM(3531), SITE(161411))) - info_98712) : 0.0)) + 12.0); Value up6_98724 = ({ const Value t248205 = self; ({ const Value t248206[] = {Value((num(get(o_98720, NM(391), SITE(161413))) * 100.0))}; invoke(t248205, NM(418), SITE(161414), t248206, uint32_t(1)); }); });
(void)({ const Value t248207 = TX(12); set(x_98703, NM(28), t248207, SITE(161415)); t248207; });
{

{
double go4_98802 = (truthy(get(self, NM(178), SITE(161416))) ? 0.3 : 1.0);
(void)({ const Value t248210 = (({ Value t248209 = get(self, NM(836), SITE(161419)); equal(t248209, ({ 0.0; undefined; })); }) ? Value(go4_98802) : ({ Value t248208 = get(self, NM(836), SITE(161417)); add(t248208, Value(((go4_98802 - num(get(self, NM(836), SITE(161418)))) * 0.08))); })); set(self, NM(836), t248210, SITE(161420)); t248210; });
}
if (truthy(get(f3_98709, NM(13), SITE(161421)))) {
(void)({ double t248212 = ({ Value t248211 = add(get(f3_98709, NM(13), SITE(161422)), Value(34.0)); (num(t248211) * (0.35 + (0.3 * num(get(self, NM(836), SITE(161423)))))); }); f17445(0.0, t248212, (0.5 * num(get(self, NM(836), SITE(161424)))), Value(0.0), x_98703, w_98704); });
}
if (truthy(({ const Value t248215 = ({ const Value t248214 = ({ const double t248213 = foot8_98715; !truthy(t248213) ? Value(t248213) : Value(less(much2_98710, Value(3.0), 0)); }); !truthy(t248214) ? t248214 : get(self, NM(1701), SITE(161425)); }); !truthy(t248215) ? t248215 : Value(equal(get(g_98707, NM(726), SITE(161426)), Value(1.0))); }))) {
{
double s2_98803 = ((H6_98714 - num(get(f3_98709, NM(3531), SITE(161427)))) - 14.0);
(void)f17445((s2_98803 - 40.0), s2_98803, 0.0, Value(0.56), x_98703, w_98704);
(void)f17445(s2_98803, H6_98714, 0.56, Value(0.82), x_98703, w_98704);
}
} else {
if (truthy(foot8_98715)) {
(void)f17445((H6_98714 - foot8_98715), H6_98714, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(178), SITE(161428))) ? 0.0 : 0.5))}), much2_98710), x_98703, w_98704);
} else {
if (truthy(info_98712)) {
{
double a2_98804 = (truthy(({ const Value t248216 = get(self, NM(1701), SITE(161429)); !truthy(t248216) ? t248216 : Value(equal(get(g_98707, NM(726), SITE(161430)), Value(1.0))); })) ? 0.86 : 0.62);
(void)f17445(((H6_98714 - info_98712) - 22.0), (H6_98714 - info_98712), 0.0, Value(a2_98804), x_98703, w_98704);
(void)({ const Value t248217 = glue({TX(20), Value(a2_98804), TX(21)}); set(x_98703, NM(25), t248217, SITE(161431)); t248217; });
(void)({ const Value t248218 = x_98703; ({ const Value t248219[] = {Value(0.0), Value((H6_98714 - info_98712)), w_98704, Value(info_98712)}; invoke(t248218, NM(44), SITE(161432), t248219, uint32_t(4)); }); });
}
}
}
}
{
Value L3_98805 = ({ const Value t248220 = self; ({ const Value t248221[] = {f3_98709, w_98704, Value(y_98723), Value(H6_98714)}; invoke(t248220, NM(450), SITE(161433), t248221, uint32_t(4)); }); }); Value a2_98806 = (truthy(({ const Value t248224 = ({ const Value t248223 = get(f3_98709, NM(299), SITE(161435)); !truthy(t248223) ? t248223 : get(get(self, NM(179), SITE(161436)), NM(398), SITE(161437)); }); !truthy(t248224) ? t248224 : Value(less(much2_98710, Value(2.0), 0)); })) ? (truthy(L3_98805) ? Value(1.0) : ({ const Value t248222[] = {Value(((1.0 - num(get(self, NM(836), SITE(161434)))) / 0.7))}; call(G.clamp26_4535, undefined, t248222, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t248225 = L3_98805; set(self, NM(190), t248225, SITE(161438)); t248225; });
if (truthy(({ const Value t248232 = ({ const Value t248231 = ({ const Value t248228 = ({ const Value t248227 = ({ const Value t248226 = get(f3_98709, NM(299), SITE(161439)); !truthy(t248226) ? t248226 : Value(!truthy(much2_98710)); }); !truthy(t248227) ? t248227 : get(self, NM(1701), SITE(161440)); }); !truthy(t248228) ? t248228 : get(self, NM(1475), SITE(161441)); }); !truthy(t248231) ? t248231 : ({ const Value t248229 = get(get(global(NM(5), SITE(161442)), NM(6), SITE(161443)), NM(18), SITE(161444)); ({ const Value t248230[] = {TX(4824)}; invoke(t248229, NM(2345), SITE(161445), t248230, uint32_t(1)); }); }); }); !truthy(t248232) ? t248232 : get(f3_98709, NM(3827), SITE(161446)); }))) {
{
Value m4_98807 = get(f3_98709, NM(3827), SITE(161447));
(void)({ double t248234 = (num(get(m4_98807, NM(12), SITE(161448))) - 12.0); double t248235 = ({ Value t248233 = get(m4_98807, NM(1870), SITE(161449)); (num(t248233) - (truthy(get(f3_98709, NM(371), SITE(161450))) ? 80.0 : 114.0)); }); Value t248236 = add(get(m4_98807, NM(300), SITE(161451)), Value(12.0)); f7(x_98703, t248234, t248235, t248236, add(get(m4_98807, NM(1870), SITE(161452)), Value(6.0)), MISSING); });
}
}
if (less(a2_98806, Value(0.02), 1)) {
{
(void)({ const Value t248237 = x_98703; invoke(t248237, NM(31), SITE(161453), nullptr, uint32_t(0)); });
(void)({ const Value t248238 = a2_98806; set(x_98703, NM(45), t248238, SITE(161454)); t248238; });
if (truthy(({ const Value t248241 = L3_98805; !truthy(t248241) ? t248241 : ({ const Value t248239 = get(get(global(NM(5), SITE(161455)), NM(6), SITE(161456)), NM(18), SITE(161457)); ({ const Value t248240[] = {TX(4824)}; invoke(t248239, NM(2345), SITE(161458), t248240, uint32_t(1)); }); }); }))) {
(void)({ double t248244 = (num(get(L3_98805, NM(7), SITE(161459))) - 12.0); double t248245 = (num(get(L3_98805, NM(8), SITE(161460))) - 4.0); Value t248246 = add(({ Value t248242 = get(L3_98805, NM(7), SITE(161461)); add(t248242, get(L3_98805, NM(4), SITE(161462))); }), Value(12.0)); f7(x_98703, t248244, t248245, t248246, add(({ Value t248243 = get(L3_98805, NM(8), SITE(161463)); add(t248243, get(L3_98805, NM(182), SITE(161464))); }), Value(4.0)), MISSING); });
}
(void)({ Value t248249 = ({ const Value t248247 = L3_98805; truthy(t248247) ? t248247 : made(SHAPE(1927), {Value((num(w_98704) * 0.22)), Value(1.0), Value((num(w_98704) * 0.56)), Value(48.0)}); }); Value t248250 = get(self, NM(119), SITE(161465)); f2335(x_98703, t248249, t248250, made(SHAPE(2435), {get(self, NM(1755), SITE(161466)), get(self, NM(102), SITE(161467)), Value(((mph_98708 ? 10.0 : 8.0) * (truthy(({ const Value t248248 = L3_98805; !truthy(t248248) ? t248248 : Value(less(get(L3_98805, NM(4), SITE(161469)), Value(300.0), 0)); })) ? (less(get(L3_98805, NM(4), SITE(161468)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_98708 ? TX(659) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t248251 = x_98703; invoke(t248251, NM(38), SITE(161470), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_98710, Value(2.0), 0)) {
(void)({ const Value t248252 = self; ({ const Value t248253[] = {x_98703, (truthy(get(f3_98709, NM(299), SITE(161473))) ? Value(((2.0 * num(get(get(self, NM(826), SITE(161471)), NM(7), SITE(161472)))) + 40.0)) : w_98704), Value((truthy(get(f3_98709, NM(299), SITE(161476))) ? (num(get(get(self, NM(826), SITE(161474)), NM(8), SITE(161475))) - 12.0) : (y_98723 - 44.0)))}; invoke(t248252, NM(3830), SITE(161477), t248253, uint32_t(3)); }); });
}
Value soft9_98726 = (truthy(get(f3_98709, NM(299), SITE(161479))) ? call(G.pastel_76, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(857), SITE(161478)));
(void)({ const Value t248255 = ({ const Value t248254[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248254, uint32_t(2)); }); set(x_98703, NM(24), t248255, SITE(161480)); t248255; });
(void)({ const Value t248256 = TX(12); set(x_98703, NM(28), t248256, SITE(161481)); t248256; });
Value l_98727 = get(f3_98709, NM(183), SITE(161482)); double e_98728 = (num(w_98704) - num(get(f3_98709, NM(126), SITE(161483)))); double m3_98729 = (e_98728 - num(l_98727));
Value inside12_98730 = ({ const bool t248259 = !!truthy(get(self, NM(1475), SITE(161484))); !t248259 ? Value(t248259) : ({ const Value t248257 = get(get(global(NM(5), SITE(161485)), NM(6), SITE(161486)), NM(18), SITE(161487)); ({ const Value t248258[] = {TX(4824)}; invoke(t248257, NM(2345), SITE(161488), t248258, uint32_t(1)); }); }); });
Value trip3_98731 = (({ Value t248263 = get(self, NM(1463), SITE(161493)); less(t248263, get(self, NM(2573), SITE(161494)), 1); }) ? glue({({ const Value t248261 = Value(f17444(Value(({ Value t248260 = get(self, NM(1463), SITE(161489)); (num(t248260) - num(get(self, NM(2573), SITE(161490)))); })), mph_98708)); ({ const Value t248262[] = {Value(1.0)}; invoke(t248261, NM(174), SITE(161491), t248262, uint32_t(1)); }); }), TX(197), (mph_98708 ? TX(14284) : TX(2729)), TX(2442)}) : (truthy(get(self, NM(1463), SITE(161492))) ? TX(3160) : TX(2))); Value TRIP0_98732 = TX(14285);
Value lay3_98733 = Value(function(w17446, "lay3", 2, {l_98727, x_98703, Value(e_98728), Value(reinterpret_cast<uint64_t>(wedge2_98736), 0), inside12_98730, soft9_98726, Value(reinterpret_cast<uint64_t>(pour_98742), 0), Value(reinterpret_cast<uint64_t>(fuel2_98743), 0), Value(reinterpret_cast<uint64_t>(level2_98745), 0), self}, 2));

Value peak3_98735 = Value(function(w17454, "peak3", 2, {x_98703, soft9_98726}, 2));
if ((std::fabs(num(up6_98724)) > 0.4)) {
(void)({ const bool t248264 = less(up6_98724, Value(0.0), 0); set(self, NM(1159), Value(t248264), SITE(161495)); t248264; });
}
wedge2_98736->v = Value(function(w17455, "wedge2", 2, {x_98703, soft9_98726, self}, 2));
bool narrow2_98737 = (m3_98729 < 380.0);
if (narrow2_98737) {
(void)({ const Value t248266 = ({ const Value t248265[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t248265, uint32_t(2)); }); set(x_98703, NM(24), t248266, SITE(161496)); t248266; });
}
Value ft_98738 = (mph_98708 ? TX(14286) : TX(1393)); Value len2_98739 = (mph_98708 ? TX(14284) : TX(2729)); Value limit_98740 = (truthy(get(o_98720, NM(468), SITE(161499))) ? glue({TX(14287), (mph_98708 ? Value((Jround(((num(get(o_98720, NM(468), SITE(161497))) / 1.609) / 5.0)) * 5.0)) : get(o_98720, NM(468), SITE(161498)))}) : TX(14288)); Value dry6_98741 = (truthy(({ const Value t248268 = ({ const Value t248267 = get(t_98702, NM(2522), SITE(161501)); truthy(t248267) ? t248267 : Value(less(get(t_98702, NM(2388), SITE(161502)), Value(30.0), 0)); }); !truthy(t248268) ? t248268 : Value(less(get(t_98702, NM(2388), SITE(161503)), Value(0.0), 3)); })) ? glue({TX(14289), Value(Jround(f17444(Value((num(get(t_98702, NM(2388), SITE(161500))) * 1000.0)), mph_98708))), TX(197), len2_98739}) : TX(2));
pour_98742->v = Value((less(get(self, NM(1170), SITE(161504)), Value(0.0), 1) && less(get(t_98702, NM(2378), SITE(161505)), Value(0.0), 1))); fuel2_98743->v = glue({TX(14290), ({ const Value t248269 = G.U_21; ({ const Value t248270[] = {TX(4988), get(t_98702, NM(2378), SITE(161506)), Value(1.0)}; invoke(t248269, NM(77), SITE(161507), t248270, uint32_t(3)); }); })}); Value FUEL0_98744 = glue({TX(14290), ({ const Value t248271 = G.U_21; ({ const Value t248272[] = {TX(4988), Value(88.8), Value(1.0)}; invoke(t248271, NM(77), SITE(161508), t248272, uint32_t(3)); }); })}); level2_98745->v = Value(function(w17456, "level2", 2, {x_98703, FUEL0_98744, t_98702, self}, 2));
Value L0_98747 = (truthy(({ const Value t248280 = ({ const Value t248279 = get(f3_98709, NM(299), SITE(161513)); !truthy(t248279) ? t248279 : ({ const Value t248277 = get(get(global(NM(5), SITE(161514)), NM(6), SITE(161515)), NM(18), SITE(161516)); ({ const Value t248278[] = {TX(4824)}; invoke(t248277, NM(2345), SITE(161517), t248278, uint32_t(1)); }); }); }); !truthy(t248280) ? t248280 : get(self, NM(1475), SITE(161518)); })) ? Value(Jmin((e_98728 - 104.0), num(({ const Value t248273 = get(self, NM(1475), SITE(161509)); ({ const Value t248274[] = {({ Value t248275 = add(l_98727, Value(G.BIG_57)); add(t248275, Value((truthy(get(f3_98709, NM(371), SITE(161510))) ? 10.0 : 16.0))); }), Value((y_98723 - 11.0)), Value(e_98728), Value((y_98723 + 20.0))}; invoke(t248273, NM(470), SITE(161511), t248274, uint32_t(4)); }); })))) : ({ Value t248276 = add(l_98727, Value(G.BIG_57)); add(t248276, Value((truthy(get(f3_98709, NM(371), SITE(161512))) ? 10.0 : 16.0))); }));
Value seen2_98748 = ({ const Value t248288 = ({ const Value t248283 = get(f3_98709, NM(299), SITE(161519)); !truthy(t248283) ? t248283 : ({ const Value t248281 = get(get(global(NM(5), SITE(161520)), NM(6), SITE(161521)), NM(18), SITE(161522)); ({ const Value t248282[] = {TX(4824)}; invoke(t248281, NM(2345), SITE(161523), t248282, uint32_t(1)); }); }); }); !truthy(t248288) ? t248288 : Value(!!truthy(({ Value t248285; t248285 = ({ const Value t248286 = get(self, NM(1475), SITE(161524)); if (t248286.none()) goto L248284; ({ const Value t248287[] = {l_98727, Value((y_98723 - 14.0)), Value((num(add(l_98727, Value(G.BIG_57))) - 4.0)), Value((y_98723 + 18.0))}; invoke(t248286, NM(1290), SITE(161525), t248287, uint32_t(4)); }); }); L248284: t248285; }))); });
Value inCab_98749 = ({ const Value t248293 = ({ const Value t248292 = ({ const Value t248289 = get(f3_98709, NM(299), SITE(161526)); !truthy(t248289) ? t248289 : Value(less(much2_98710, Value(3.0), 0)); }); !truthy(t248292) ? t248292 : ({ const Value t248290 = get(get(global(NM(5), SITE(161527)), NM(6), SITE(161528)), NM(18), SITE(161529)); ({ const Value t248291[] = {TX(4824)}; invoke(t248290, NM(2345), SITE(161530), t248291, uint32_t(1)); }); }); }); !truthy(t248293) ? t248293 : Value(!!truthy(get(self, NM(1475), SITE(161531)))); }); Value swift_98750 = (truthy(inCab_98749) ? Value(function(w17458, "", 0, {x_98703, seen2_98748, L0_98747, l_98727, Value(y_98723), Value(e_98728), t_98702, self}, 2)) : Value(function(w17459, "", 0, {f3_98709, seen2_98748, x_98703, t_98702, Value(e_98728), l_98727, Value(y_98723), self}, 2)));
Value dry0_98751 = ({ const Value t248303 = ({ const Value t248299 = ({ const Value t248294 = get(get(global(NM(5), SITE(161532)), NM(6), SITE(161533)), NM(18), SITE(161534)); ({ const Value t248295[] = {TX(4824)}; invoke(t248294, NM(2345), SITE(161535), t248295, uint32_t(1)); }); }); !truthy(t248299) ? t248299 : Value(!!truthy(({ Value t248297; t248297 = ({ const Value t248298 = get(self, NM(1475), SITE(161536)); if (t248298.none()) goto L248296; get(t248298, NM(2404), SITE(161537)); }); L248296: t248297; }))); }); !truthy(t248303) ? t248303 : Value(equal(({ Value t248301; t248301 = ({ const Value t248302 = get(get(self, NM(1475), SITE(161538)), NM(1451), SITE(161539)); if (t248302.none()) goto L248300; get(t248302, NM(441), SITE(161540)); }); L248300: t248301; }), Value(false))); });
if (less(much2_98710, Value(2.0), 1)) {
return undefined;
}
Value time_98752 = glue({Value(hh_98721), TX(115), ({ const Value t248304 = Value(toStr(Value(mm_98722))); ({ const Value t248305[] = {Value(2.0), TX(10)}; invoke(t248304, NM(987), SITE(161541), t248305, uint32_t(2)); }); })}); Value warm15_98753 = ({ const Value t248306 = G.U_21; ({ const Value t248307[] = {TX(4965), ({ const Value t248313 = ({ Value t248309; t248309 = ({ const Value t248310 = get(get(self, NM(119), SITE(161542)), NM(78), SITE(161543)); const Value t248311 = get(t248310, NM(3831), SITE(161544)); if (t248311.none()) goto L248308; ({ const Value t248312[] = {get(self, NM(119), SITE(161545)), get(self, NM(1755), SITE(161546)), get(self, NM(102), SITE(161547))}; call(t248311, t248310, t248312, uint32_t(3)); }); }); L248308: t248309; }); !t248313.none() ? t248313 : get(o_98720, NM(104), SITE(161548)); })}; invoke(t248306, NM(77), SITE(161549), t248307, uint32_t(2)); }); }); Value range3_98754 = (less(get(t_98702, NM(2388), SITE(161551)), Value(0.0), 1) ? glue({TX(14289), Value(Jround(f17444(Value((num(get(t_98702, NM(2388), SITE(161550))) * 1000.0)), mph_98708))), TX(197), len2_98739}) : TX(2)); Value RANGE0_98755 = glue({TX(14291), len2_98739}); Value high4_98756 = glue({Value(Jround((num(get(o_98720, NM(40), SITE(161552))) * (mph_98708 ? 3.2808 : 1.0)))), TX(197), ft_98738}); Value tilt2_98757 = glue({(less(up6_98724, Value(0.05), 1) ? TX(4795) : (less(up6_98724, Value((-0.05)), 0) ? TX(4796) : TX(2))), ({ const Value t248314 = Value(std::fabs(num(up6_98724))); ({ const Value t248315[] = {Value(1.0)}; invoke(t248314, NM(174), SITE(161553), t248315, uint32_t(1)); }); }), TX(1873)}); Value thirst2_98758 = ({ const Value t248319 = ({ Value t248317; t248317 = ({ const Value t248318 = get(self, NM(3803), SITE(161554)); if (t248318.none()) goto L248316; get(t248318, NM(37), SITE(161555)); }); L248316: t248317; }); truthy(t248319) ? t248319 : TX(2); }); Value THIRST0_98759 = ({ const Value t248322 = ({ const Value t248320 = G.U_21; ({ const Value t248321[] = {Value(88.8)}; invoke(t248320, NM(441), SITE(161556), t248321, uint32_t(1)); }); }); ({ const Value t248323[] = {regex(TX(14292), ""), TX(14293)}; invoke(t248322, NM(1537), SITE(161557), t248323, uint32_t(2)); }); }); Value low9_98760 = (truthy(dry6_98741) ? get(G.C_30, NM(36), SITE(161558)) : Value(0.0));
if (truthy(get(f3_98709, NM(371), SITE(161559)))) {
{
Value cab3_98844 = ({ const Value t248326 = ({ const Value t248324 = get(get(global(NM(5), SITE(161560)), NM(6), SITE(161561)), NM(18), SITE(161562)); ({ const Value t248325[] = {TX(4824)}; invoke(t248324, NM(2345), SITE(161563), t248325, uint32_t(1)); }); }); !truthy(t248326) ? t248326 : get(self, NM(1475), SITE(161564)); }); bool rest5_98845 = (std::fabs(num(({ const Value t248327 = get(t_98702, NM(1830), SITE(161565)); truthy(t248327) ? t248327 : Value(0.0); }))) < 4.0); Value q2_98846 = ({ const Value t248328 = get(self, NM(2415), SITE(161566)); truthy(t248328) ? t248328 : Value(object()); }); double fast_98847 = (mph_98708 ? 60.0 : 100.0);
(void)call(swift_98750, undefined, nullptr, uint32_t(0));
(void)({ const Value t248330 = ({ const Value t248329[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248329, uint32_t(2)); }); set(x_98703, NM(24), t248330, SITE(161567)); t248330; });
(void)({ const Value t248331 = TX(15); set(x_98703, NM(33), t248331, SITE(161568)); t248331; });
(void)({ const double t248332 = 5.0; set(x_98703, NM(34), Value(t248332), SITE(161569)); t248332; });

Value x02_98850 = L0_98747; Value F0_98851 = listed({fuel2_98743->v, FUEL0_98744, Value(1.0)}); Value way3_98852 = ({ Arr* t248333 = array(4); t248333->push(listed({warm15_98753, TX(14294), Value(1.0)})); t248333->push(listed({high4_98756, (mph_98708 ? TX(14295) : TX(14296)), Value(3.0), Value(0.0), peak3_98735})); t248333->push(listed({tilt2_98757, TX(14297), Value(0.0), Value(0.0), wedge2_98736->v})); spread(t248333, (truthy(trip3_98731) ? Value(array()) : listed({listed({glue({TX(14298), ({ const Value t248334 = Value(f17444(get(self, NM(2573), SITE(161570)), mph_98708)); ({ const Value t248335[] = {Value(1.0)}; invoke(t248334, NM(174), SITE(161571), t248335, uint32_t(1)); }); }), TX(197), len2_98739}), glue({TX(14299), len2_98739}), Value(2.0)})}))); Value{t248333}; });
if (less(much2_98710, Value(2.0), 0)) {
(void)f17461(x02_98850, e_98728, y_98723, ({ Arr* t248336 = array(3); t248336->push((truthy(trip3_98731) ? listed({trip3_98731, TRIP0_98732, Value(0.0), get(G.C_30, NM(37), SITE(161572))}) : listed({time_98752, TX(14300), Value(2.0), get(G.C_30, NM(37), SITE(161573))}))); spread(t248336, (truthy(({ const Value t248338 = ({ const Value t248337 = much2_98710; truthy(t248337) ? t248337 : pour_98742->v; }); truthy(t248338) ? t248338 : trip3_98731; })) ? Value(array()) : listed({F0_98851}))); t248336->push(listed({limit_98740, TX(14301), Value(0.0), get(G.C_30, NM(37), SITE(161574))})); Value{t248336}; }), soft9_98726, x_98703, pour_98742, fuel2_98743, level2_98745);
}
if (less(much2_98710, Value(1.0), 1)) {
(void)f17461(x02_98850, e_98728, (y_98723 + 18.0), listed({listed({(truthy(pour_98742->v) ? fuel2_98743->v : TX(2)), FUEL0_98744, Value(1.0)}), listed({dry6_98741, RANGE0_98755, Value(0.0), get(G.C_30, NM(36), SITE(161575))})}), soft9_98726, x_98703, pour_98742, fuel2_98743, level2_98745);
} else {
(void)f17461(x02_98850, e_98728, (y_98723 + 18.0), ({ Arr* t248339 = array(3); t248339->push((truthy(({ const Value t248341 = pour_98742->v; truthy(t248341) ? t248341 : ({ const Value t248340 = dry0_98751; !truthy(t248340) ? t248340 : much2_98710; }); })) ? listed({fuel2_98743->v, FUEL0_98744, Value(0.0)}) : listed({thirst2_98758, THIRST0_98759, Value(1.0), get(G.C_30, NM(37), SITE(161576))}))); spread(t248339, (truthy(({ const bool t248346 = !rest5_98845; t248346 ? Value(t248346) : much2_98710; })) ? Value(array()) : listed({listed({(!looseEqual(get(q2_98846, NM(939), SITE(161580)), null) ? glue({TX(14302), Value(fast_98847), TX(197), ({ const Value t248342 = get(q2_98846, NM(939), SITE(161577)); ({ const Value t248343[] = {Value((less(get(q2_98846, NM(939), SITE(161578)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248342, NM(174), SITE(161579), t248343, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14302), Value(fast_98847), TX(14303)}), Value(3.0)}), listed({(less(get(q2_98846, NM(13), SITE(161583)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248344 = G.U_21; ({ const Value t248345[] = {get(q2_98846, NM(13), SITE(161581))}; invoke(t248344, NM(167), SITE(161582), t248345, uint32_t(1)); }); })}) : TX(2)), TX(14304), Value(4.0)})}))); t248339->push(listed({range3_98754, RANGE0_98755, Value(0.0), low9_98760})); Value{t248339}; }), soft9_98726, x_98703, pour_98742, fuel2_98743, level2_98745);
}
if (!truthy(much2_98710)) {
{
if (truthy(cab3_98844)) {
(void)({ Value t248349 = ({ const Value t248347 = get(self, NM(1475), SITE(161584)); ({ const Value t248348[] = {get(f3_98709, NM(553), SITE(161585)), Value((y_98723 + 7.0)), l_98727, Value((y_98723 + 20.0))}; invoke(t248347, NM(470), SITE(161586), t248348, uint32_t(4)); }); }); f17461(t248349, (num(l_98727) - 14.0), (y_98723 + 18.0), way3_98852, soft9_98726, x_98703, pour_98742, fuel2_98743, level2_98745); });
} else {
(void)f17461(l_98727, e_98728, (y_98723 - 18.0), way3_98852, soft9_98726, x_98703, pour_98742, fuel2_98743, level2_98745);
}
}
}
(void)({ const Value t248350 = TX(101); set(x_98703, NM(33), t248350, SITE(161587)); t248350; });
(void)({ const double t248351 = 0.0; set(x_98703, NM(34), Value(t248351), SITE(161588)); t248351; });
return undefined;
}
}
if (truthy(({ const Value t248353 = get(f3_98709, NM(299), SITE(161589)); !truthy(t248353) ? t248353 : ({ const Value t248352 = much2_98710; truthy(t248352) ? t248352 : two7_98711; }); }))) {
{
Value q0_98874 = ({ const Value t248354 = get(self, NM(2415), SITE(161590)); truthy(t248354) ? t248354 : Value(object()); }); double fast_98875 = (mph_98708 ? 60.0 : 100.0); bool rest5_98876 = (std::fabs(num(({ const Value t248355 = get(t_98702, NM(1830), SITE(161591)); truthy(t248355) ? t248355 : Value(0.0); }))) < 4.0);
(void)call(swift_98750, undefined, nullptr, uint32_t(0));
(void)({ const Value t248357 = ({ const Value t248356[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248356, uint32_t(2)); }); set(x_98703, NM(24), t248357, SITE(161592)); t248357; });
(void)({ const Value t248358 = TX(15); set(x_98703, NM(33), t248358, SITE(161593)); t248358; });
(void)({ const double t248359 = 5.0; set(x_98703, NM(34), Value(t248359), SITE(161594)); t248359; });
Value at14_98877 = ({ const Value t248360 = self; ({ const Value t248361[] = {f3_98709}; invoke(t248360, NM(2316), SITE(161595), t248361, uint32_t(1)); }); });
if (truthy(at14_98877)) {
{
double a2_98901 = (e_98728 - 134.0); bool none2_98902 = less(much2_98710, Value(1.0), 1);
if (!none2_98902) {
(void)f17468((y_98723 - 14.0), listed({listed({(truthy(much2_98710) ? TX(2) : tilt2_98757), TX(14297), Value(1.0), Value(0.0), (truthy(much2_98710) ? Value(0.0) : wedge2_98736->v)}), listed({limit_98740, TX(14301), Value(0.0), get(G.C_30, NM(37), SITE(161596))})}), Value(a2_98901), L0_98747, e_98728, x_98703, at14_98877, soft9_98726, range3_98754, pour_98742, fuel2_98743, level2_98745);
}
(void)f17468((y_98723 + 2.0), listed({listed({(none2_98902 ? TX(2) : time_98752), TX(14300), Value(1.0), get(G.C_30, NM(37), SITE(161597))}), (truthy(pour_98742->v) ? listed({fuel2_98743->v, FUEL0_98744, Value(0.0), TX(14305)}) : listed({(none2_98902 ? TX(2) : thirst2_98758), THIRST0_98759, Value(0.0), get(G.C_30, NM(37), SITE(161598))}))}), Value(a2_98901), L0_98747, e_98728, x_98703, at14_98877, soft9_98726, range3_98754, pour_98742, fuel2_98743, level2_98745);
(void)f17468((y_98723 + 18.0), listed({listed({(truthy(much2_98710) ? TX(2) : warm15_98753), TX(14294), Value(1.0)}), listed({(none2_98902 ? dry6_98741 : range3_98754), RANGE0_98755, Value(0.0), (none2_98902 ? get(G.C_30, NM(36), SITE(161599)) : low9_98760)})}), Value(a2_98901), L0_98747, e_98728, x_98703, at14_98877, soft9_98726, range3_98754, pour_98742, fuel2_98743, level2_98745);
(void)({ const Value t248362 = TX(101); set(x_98703, NM(33), t248362, SITE(161600)); t248362; });
(void)({ const double t248363 = 0.0; set(x_98703, NM(34), Value(t248363), SITE(161601)); t248363; });
return undefined;
}
}
if (less(much2_98710, Value(2.0), 0)) {
(void)f17468(y_98723, ({ Arr* t248364 = array(4); t248364->push(listed({time_98752, TX(14300), Value(3.0), get(G.C_30, NM(37), SITE(161602))})); spread(t248364, (truthy(trip3_98731) ? listed({listed({trip3_98731, TRIP0_98732, Value(0.0), get(G.C_30, NM(37), SITE(161603))})}) : Value(array()))); spread(t248364, (truthy(much2_98710) ? Value(array()) : listed({listed({warm15_98753, TX(14294), Value(5.0)}), listed({high4_98756, (mph_98708 ? TX(14295) : TX(14296)), Value(6.0), Value(0.0), peak3_98735}), listed({tilt2_98757, TX(14297), Value(4.0), Value(0.0), wedge2_98736->v})}))); t248364->push(listed({limit_98740, TX(14301), Value(0.0), get(G.C_30, NM(37), SITE(161604))})); Value{t248364}; }), undefined, L0_98747, e_98728, x_98703, at14_98877, soft9_98726, range3_98754, pour_98742, fuel2_98743, level2_98745);
}
(void)f17468((y_98723 + 18.0), (less(much2_98710, Value(1.0), 1) ? listed({listed({(truthy(pour_98742->v) ? fuel2_98743->v : TX(2)), FUEL0_98744, Value(1.0)}), listed({dry6_98741, RANGE0_98755, Value(0.0), get(G.C_30, NM(36), SITE(161605))})}) : ({ Arr* t248365 = array(3); t248365->push((truthy(({ const Value t248367 = pour_98742->v; truthy(t248367) ? t248367 : ({ const Value t248366 = dry0_98751; !truthy(t248366) ? t248366 : much2_98710; }); })) ? listed({fuel2_98743->v, FUEL0_98744, Value(0.0)}) : listed({thirst2_98758, THIRST0_98759, Value(2.0), get(G.C_30, NM(37), SITE(161606))}))); spread(t248365, (truthy(much2_98710) ? Value(array()) : ({ Arr* t248368 = array(3); spread(t248368, (truthy(pour_98742->v) ? Value(array()) : listed({listed({fuel2_98743->v, FUEL0_98744, Value(3.0)})}))); spread(t248368, (rest5_98876 ? listed({listed({(!looseEqual(get(q0_98874, NM(939), SITE(161610)), null) ? glue({TX(14302), Value(fast_98875), TX(197), ({ const Value t248369 = get(q0_98874, NM(939), SITE(161607)); ({ const Value t248370[] = {Value((less(get(q0_98874, NM(939), SITE(161608)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248369, NM(174), SITE(161609), t248370, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14302), Value(fast_98875), TX(14303)}), Value(4.0)}), listed({(less(get(q0_98874, NM(13), SITE(161613)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248371 = G.U_21; ({ const Value t248372[] = {get(q0_98874, NM(13), SITE(161611))}; invoke(t248371, NM(167), SITE(161612), t248372, uint32_t(1)); }); })}) : TX(2)), TX(14304), Value(5.0)})}) : Value(array()))); spread(t248368, (truthy(trip3_98731) ? Value(array()) : listed({listed({glue({TX(14298), ({ const Value t248373 = Value(f17444(get(self, NM(2573), SITE(161614)), mph_98708)); ({ const Value t248374[] = {Value(1.0)}; invoke(t248373, NM(174), SITE(161615), t248374, uint32_t(1)); }); }), TX(197), len2_98739}), glue({TX(14299), len2_98739}), Value((rest5_98876 ? 6.0 : 4.0))})}))); Value{t248368}; }))); t248365->push(listed({range3_98754, RANGE0_98755, Value(1.0), low9_98760})); Value{t248365}; })), undefined, L0_98747, e_98728, x_98703, at14_98877, soft9_98726, range3_98754, pour_98742, fuel2_98743, level2_98745);
(void)({ const Value t248375 = TX(101); set(x_98703, NM(33), t248375, SITE(161616)); t248375; });
(void)({ const double t248376 = 0.0; set(x_98703, NM(34), Value(t248376), SITE(161617)); t248376; });
return undefined;
}
}
if (truthy(({ const bool t248379 = (!truthy(get(f3_98709, NM(299), SITE(161618))) && !truthy(get(self, NM(178), SITE(161619)))); !t248379 ? Value(t248379) : ({ const Value t248377 = get(get(global(NM(5), SITE(161620)), NM(6), SITE(161621)), NM(18), SITE(161622)); ({ const Value t248378[] = {TX(1743)}; invoke(t248377, NM(2345), SITE(161623), t248378, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(much2_98710)) {
{
if (equal(much2_98710, Value(2.0))) {
{
if (truthy(({ const Value t248380 = pour_98742->v; truthy(t248380) ? t248380 : dry6_98741; }))) {
{
if (truthy(get(self, NM(1701), SITE(161624)))) {
{
Value q2_98903 = ({ const Value t248381 = x_98703; ({ const Value t248382[] = {Value(0.0), Value(((num(h4_98705) - prof_98713) - 46.0)), Value(0.0), Value(((num(h4_98705) - prof_98713) - 28.0))}; invoke(t248381, NM(265), SITE(161625), t248382, uint32_t(4)); }); });
(void)({ const Value t248383 = q2_98903; ({ const Value t248384[] = {Value(0.0), TX(13785)}; invoke(t248383, NM(43), SITE(161626), t248384, uint32_t(2)); }); });
(void)({ const Value t248385 = q2_98903; ({ const Value t248386[] = {Value(1.0), TX(14306)}; invoke(t248385, NM(43), SITE(161627), t248386, uint32_t(2)); }); });
(void)({ const Value t248387 = q2_98903; set(x_98703, NM(25), t248387, SITE(161628)); t248387; });
(void)({ const Value t248388 = x_98703; ({ const Value t248389[] = {Value(0.0), Value(((num(h4_98705) - prof_98713) - 46.0)), w_98704, Value(18.0)}; invoke(t248388, NM(44), SITE(161629), t248389, uint32_t(4)); }); });
(void)({ const Value t248390 = TX(14306); set(x_98703, NM(25), t248390, SITE(161630)); t248390; });
(void)({ const Value t248391 = x_98703; ({ const Value t248392[] = {Value(0.0), Value(((num(h4_98705) - prof_98713) - 28.0)), w_98704, Value(28.0)}; invoke(t248391, NM(44), SITE(161631), t248392, uint32_t(4)); }); });
}
}
(void)({ const Value t248393 = TX(15); set(x_98703, NM(33), t248393, SITE(161632)); t248393; });
(void)({ const double t248394 = 5.0; set(x_98703, NM(34), Value(t248394), SITE(161633)); t248394; });
if (truthy(pour_98742->v)) {
(void)f17457(l_98727, ((num(h4_98705) - prof_98713) - 12.0), x_98703, fuel2_98743, level2_98745);
}
if (truthy(dry6_98741)) {
{
(void)({ const Value t248395 = get(G.C_30, NM(36), SITE(161634)); set(x_98703, NM(25), t248395, SITE(161635)); t248395; });
(void)({ const Value t248396 = TX(9); set(x_98703, NM(28), t248396, SITE(161636)); t248396; });
(void)({ const Value t248397 = x_98703; ({ const Value t248398[] = {dry6_98741, Value(e_98728), Value(((num(h4_98705) - prof_98713) - 12.0))}; invoke(t248397, NM(29), SITE(161637), t248398, uint32_t(3)); }); });
(void)({ const Value t248399 = TX(12); set(x_98703, NM(28), t248399, SITE(161638)); t248399; });
}
}
(void)({ const Value t248400 = TX(101); set(x_98703, NM(33), t248400, SITE(161639)); t248400; });
(void)({ const double t248401 = 0.0; set(x_98703, NM(34), Value(t248401), SITE(161640)); t248401; });
}
}
return undefined;
}
}
(void)({ const Value t248402[] = {Value(y_98723), listed({listed({time_98752, TX(14300), Value(1.0)}), listed({limit_98740, TX(14301), Value(1.0)}), (truthy(({ const Value t248403 = pour_98742->v; truthy(t248403) ? t248403 : dry0_98751; })) ? listed({fuel2_98743->v, FUEL0_98744}) : (truthy(trip3_98731) ? listed({trip3_98731, TRIP0_98732, Value(1.0)}) : listed({thirst2_98758, THIRST0_98759}))), listed({range3_98754, RANGE0_98755, low9_98760})})}; call(lay3_98733, undefined, t248402, uint32_t(2)); });
if (truthy(prof_98713)) {
(void)({ Value t248404 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98705) - prof_98713)), w_98704, Value(prof_98713)}); Value t248405 = get(self, NM(119), SITE(161641)); f2335(x_98703, t248404, t248405, made(SHAPE(2436), {get(self, NM(1755), SITE(161642)), get(self, NM(102), SITE(161643)), Value((mph_98708 ? 16.0 : 12.0)), (mph_98708 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_98761 = (truthy(({ const Value t248411 = ({ const Value t248410 = get(f3_98709, NM(299), SITE(161646)); !truthy(t248410) ? t248410 : ({ const Value t248408 = get(get(global(NM(5), SITE(161647)), NM(6), SITE(161648)), NM(18), SITE(161649)); ({ const Value t248409[] = {TX(4824)}; invoke(t248408, NM(2345), SITE(161650), t248409, uint32_t(1)); }); }); }); !truthy(t248411) ? t248411 : get(self, NM(1475), SITE(161651)); })) ? Value(Jmin((e_98728 - 104.0), num(({ const Value t248406 = get(self, NM(1475), SITE(161644)); ({ const Value t248407[] = {l_98727, Value((y_98723 - 11.0)), Value(e_98728), Value((y_98723 + 20.0))}; invoke(t248406, NM(470), SITE(161645), t248407, uint32_t(4)); }); })))) : l_98727);
(void)({ const Value t248412[] = {Value(y_98723), listed({listed({time_98752, TX(14300), Value(1.0)}), listed({warm15_98753, TX(14294)}), listed({high4_98756, (mph_98708 ? TX(14295) : TX(14296)), Value(0.0), peak3_98735}), listed({tilt2_98757, TX(14297), Value(0.0), wedge2_98736->v}), listed({limit_98740, TX(14301)}), (truthy(trip3_98731) ? listed({trip3_98731, TRIP0_98732, Value(1.0)}) : listed({glue({TX(14298), ({ const Value t248413 = Value(f17444(get(self, NM(2573), SITE(161652)), mph_98708)); ({ const Value t248414[] = {Value(1.0)}; invoke(t248413, NM(174), SITE(161653), t248414, uint32_t(1)); }); }), TX(197), len2_98739}), glue({TX(14299), len2_98739})}))}), l1_98761}; call(lay3_98733, undefined, t248412, uint32_t(3)); });
if (truthy(two7_98711)) {
{
Value q2_98904 = ({ const Value t248415 = get(self, NM(2415), SITE(161654)); truthy(t248415) ? t248415 : Value(object()); }); double fast_98905 = (mph_98708 ? 60.0 : 100.0);
(void)({ const Value t248416[] = {Value((y_98723 + 18.0)), listed({listed({fuel2_98743->v, FUEL0_98744}), listed({thirst2_98758, THIRST0_98759}), listed({(!looseEqual(get(q2_98904, NM(939), SITE(161658)), null) ? glue({TX(14302), Value(fast_98905), TX(197), ({ const Value t248417 = get(q2_98904, NM(939), SITE(161655)); ({ const Value t248418[] = {Value((less(get(q2_98904, NM(939), SITE(161656)), Value(99.9), 0) ? (1.0 + double((m3_98729 > 400.0))) : 0.0))}; invoke(t248417, NM(174), SITE(161657), t248418, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14302), Value(fast_98905), TX(14307), ((m3_98729 > 400.0) ? Value(8.0) : TX(2)), TX(2683)})}), listed({(less(get(q2_98904, NM(13), SITE(161661)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248419 = G.U_21; ({ const Value t248420[] = {get(q2_98904, NM(13), SITE(161659))}; invoke(t248419, NM(167), SITE(161660), t248420, uint32_t(1)); }); })}) : TX(2)), TX(14304)}), listed({(less(get(t_98702, NM(2388), SITE(161663)), Value(0.0), 1) ? glue({TX(14289), Value(Jround(f17444(Value((num(get(t_98702, NM(2388), SITE(161662))) * 1000.0)), mph_98708))), (narrow2_98737 ? TX(2) : add(TX(197), len2_98739))}) : TX(2)), glue({TX(14308), (narrow2_98737 ? TX(2) : add(TX(197), len2_98739))}), low9_98760})}), l1_98761}; call(lay3_98733, undefined, t248416, uint32_t(3)); });
}
}
if (truthy(prof_98713)) {
(void)({ Value t248421 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98705) - prof_98713)), w_98704, Value(prof_98713)}); Value t248422 = get(self, NM(119), SITE(161664)); f2335(x_98703, t248421, t248422, made(SHAPE(2436), {get(self, NM(1755), SITE(161665)), get(self, NM(102), SITE(161666)), Value((mph_98708 ? 16.0 : 12.0)), (mph_98708 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// tease 151746
Value w17618(const Call& c) { (void)c;      
return TX(14582);
}
// then 151759
Value w17621(const Call& c) { (void)c;     Value x_99179 = c[0]; Value k_99180 = c[1]; 
return ({ Arr* t249392 = array(4); spread(t249392, (equal(k_99180, TX(14600)) ? listed({listed({TX(2776), TX(14606), TX(14607)}), listed({TX(2), TX(14608)}), listed({TX(2776), TX(14609), TX(14595)})}) : listed({listed({TX(2), TX(14610)}), listed({TX(2776), TX(14611), TX(14595)}), listed({TX(2776), TX(14612), TX(14595)})}))); t249392->push(listed({TX(1392), TX(192)})); t249392->push(listed({TX(2), TX(14613)})); t249392->push(listed({TX(14614), TX(14615), TX(14616)})); Value{t249392}; });
}
// lines 152346
Value w17795(const Call& c) { (void)c;      
return listed({listed({TX(3569), TX(15308), TX(14387)}), listed({TX(15309), TX(15310), TX(15311)}), listed({TX(2), TX(15312)}), listed({TX(15309), TX(15313), TX(15314)})});
}
// clamp29 152658
Value w17838(const Call& c) { (void)c;     Value x_99393 = c[0]; Value t249572 = c[1]; if (t249572.undef()) t249572 = Value(0.0); Value a2_99394 = t249572; Value t249573 = c[2]; if (t249573.undef()) t249573 = Value(1.0); Value b_99395 = t249573; 
return (less(x_99393, a2_99394, 0) ? a2_99394 : (less(x_99393, b_99395, 1) ? b_99395 : x_99393));
}
// tyreName 152788
Value w17867(const Call& c) { Globals& G = *now_; (void)c;     Value i_99455 = c[0]; Value t_99456 = c[1]; 
return ((equal(i_99455, Value(14.0)) && equal(t_99456, TX(3027))) ? TX(15341) : get(element(G.TYRES2_4634, t_99456), NM(64), SITE(162831)));
}
// him 152885
Value w17880(const Call& c) { (void)c;     Value r_99477 = c[0]; 
return (equal(get(r_99477, NM(3875), SITE(162859)), TX(1346)) ? TX(15342) : TX(15343));
}
// wet5 153424
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99669 = c[0]; 
return ({ const bool t250064 = equal(get(q2_99669, NM(135), SITE(163117)), TX(1226)); t250064 ? Value(t250064) : ({ const Value t250062 = G.OPEN4_4766; ({ const Value t250063[] = {get(q2_99669, NM(110), SITE(163118))}; invoke(t250062, NM(277), SITE(163119), t250063, uint32_t(1)); }); }); });
}
// useLands 153444
Value w18001(const Call& c) { Globals& G = *now_; (void)c;     Value l_99691 = c[0]; Value now4_99692 = c[1]; 
Value k_99693 = ({ const Value t250105 = ({ Arr* t250100 = array(1); spread(t250100, ({ const Value t250101[] = {({ const Value t250103 = ({ const Value t250102 = l_99691; truthy(t250102) ? t250102 : Value(array()); }); ({ const Value t250104[] = {G.landOf3_4751}; invoke(t250103, NM(16), SITE(163166), t250104, uint32_t(1)); }); })}; construct(global(NM(454), SITE(163167)), t250101, uint32_t(1)); })); Value{t250100}; }); ({ const Value t250106[] = {Value(function(w18002, "", 1, {}, 2))}; invoke(t250105, NM(52), SITE(163168), t250106, uint32_t(1)); }); });
if (truthy(lengthOf(k_99693, SITE(163169)))) {
(void)(G.lands2_4775 = k_99693);
}
(void)(G.here_4776 = ({ const Value t250107[] = {now4_99692}; call(G.landOf3_4751, undefined, t250107, uint32_t(1)); }));
return undefined;
}
// function 153612
Value w18063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99751 = c.fn->held_()[0];  Value c2_99752 = c[0]; 
return ({ const Value t250192 = ({ const Value t250191[] = {s2_99751, c2_99752}; call(G.fit_4783, undefined, t250191, uint32_t(2)); }); !truthy(t250192) ? t250192 : Value(!truthy(get(c2_99752, NM(1920), SITE(163236)))); });
}
// text 153617
Value w18088(const Call& c) { (void)c;      
return TX(15428);
}
// dial 154456
Value w18186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100038 = c[0]; Value v_100039 = c[1]; 
Value e_100040 = get(s2_100038, NM(2035), SITE(164111));
(void)({ const Value t251361[] = {({ const Value t251363 = ({ const Value t251362 = e_100040; !truthy(t251362) ? t251362 : Value(equal(get(e_100040, NM(1756), SITE(164112)), TX(3316))); }); !truthy(t251363) ? t251363 : get(e_100040, NM(2053), SITE(164113)); }), TX(15628)}; call(G.need2_4791, undefined, t251361, uint32_t(2)); });
(void)(v_100039 = ({ const Value t251364[] = {Value(num(v_100039))}; call(G.r2_4601, undefined, t251364, uint32_t(1)); }));
Value c2_100041 = ({ Value t251365 = G.CLASSES_4651; element(t251365, get(e_100040, NM(2058), SITE(164114))); });
if (truthy(({ const Value t251366 = c2_100041; !truthy(t251366) ? t251366 : Value(equal(get(e_100040, NM(1337), SITE(164115)), Value(2.0))); }))) {
(void)(v_100039 = ({ const Value t251367[] = {v_100039, get(c2_100041, NM(1054), SITE(164116)), get(c2_100041, NM(624), SITE(164117))}; call(G.clamp29_4600, undefined, t251367, uint32_t(3)); }));
}
(void)({ const Value t251368 = v_100039; set(e_100040, NM(2054), t251368, SITE(164118)); t251368; });
return undefined;
}
// function 155542
Value w18253(const Call& c) { (void)c;     Value t_100179 = c[0]; const Value t251659 = listOf(c[1]); Value a2_100180 = element(t251659, 0.0); Value b_100181 = element(t251659, 1.0); 
return ({ const Value t251660 = t_100179; ({ const Value t251661[] = {a2_100180, b_100181}; invoke(t251660, NM(1537), SITE(164373), t251661, uint32_t(2)); }); });
}
// function 155696
Value w18293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100257 = c[0]; 
return ({ const Value t251898[] = {glue({TX(15742), ({ const Value t251899[] = {get(c2_100257, NM(110), SITE(164665))}; call(G.the_4625, undefined, t251899, uint32_t(1)); })}), listed({TX(2865), get(c2_100257, NM(49), SITE(164666))}), made(SHAPE(2494), {glue({get(get(c2_100257, NM(1915), SITE(164667)), NM(12), SITE(164668)), TX(2948), (less(get(get(c2_100257, NM(1915), SITE(164669)), NM(12), SITE(164670)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), Value(1.0)})}; call(G.ch_4861, undefined, t251898, uint32_t(3)); });
}
// function 155777
Value w18332(const Call& c) { (void)c;     Value x_100351 = c[0]; 
return element(x_100351, 1.0);
}
// function 155797
Value w18353(const Call& c) { (void)c;     Value x_100389 = c[0]; 
return Value(!truthy(({ const Value t252738 = regex(TX(16019), ""); ({ const Value t252739[] = {get(get(x_100389, NM(554), SITE(165467)), NM(854), SITE(165468))}; invoke(t252738, NM(210), SITE(165469), t252739, uint32_t(1)); }); })));
}
// market 155853
Value w18391(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100453 = c[0]; Value id_100454 = c[1]; 
Value l_100455 = ({ const Value t252889 = get(s2_100453, NM(1730), SITE(165633)); ({ const Value t252890[] = {Value(function(w18392, "", 1, {id_100454}, 2))}; invoke(t252889, NM(355), SITE(165634), t252890, uint32_t(1)); }); });
if (!truthy(l_100455)) {
return made(SHAPE(2544), {TX(3634), TX(3646), ({ Value t252892 = listed({TX(16055), TX(16056), TX(16057), TX(16058)}); element(t252892, ({ const Value t252891[] = {s2_100453}; call(G.tier_4774, undefined, t252891, uint32_t(1)); })); }), G.SCREENS_4864, ({ Arr* t252893 = array(3); spread(t252893, ({ const Value t252897 = ({ const Value t252895 = ({ Arr* t252894 = array(1); spread(t252894, get(s2_100453, NM(1730), SITE(165635))); Value{t252894}; }); ({ const Value t252896[] = {Value(function(w18393, "", 2, {}, 2))}; invoke(t252895, NM(67), SITE(165636), t252896, uint32_t(1)); }); }); ({ const Value t252898[] = {Value(function(w18394, "", 1, {s2_100453}, 2))}; invoke(t252897, NM(16), SITE(165637), t252898, uint32_t(1)); }); })); t252893->push(made(SHAPE(705), {TX(2), listed({made(SHAPE(2527), {TX(16048), listed({TX(16047)}), TX(16059)})})})); t252893->push(made(SHAPE(733), {Value(1.0), TX(16060), (truthy(({ const Value t252904 = lengthOf(get(s2_100453, NM(2032), SITE(165642)), SITE(165643)); !truthy(t252904) ? t252904 : Value(!truthy(get(s2_100453, NM(2027), SITE(165644)))); })) ? glue({TX(15972), ({ const Value t252899[] = {({ const Value t252900 = global(NM(14), SITE(165638)); ({ Arr* t252901 = array(1); spread(t252901, ({ const Value t252902 = get(s2_100453, NM(2032), SITE(165639)); ({ const Value t252903[] = {Value(function(w18395, "", 1, {}, 2))}; invoke(t252902, NM(16), SITE(165640), t252903, uint32_t(1)); }); })); const Value t252901r = invoke(t252900, NM(287), SITE(165641), t252901->a, uint32_t(t252901->n)); keep(t252901); t252901r; }); })}; call(G.money_4604, undefined, t252899, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_100453, NM(2027), SITE(165647))) ? glue({TX(16061), ({ const Value t252905[] = {get(get(s2_100453, NM(2027), SITE(165645)), NM(110), SITE(165646))}; call(G.a_4633, undefined, t252905, uint32_t(1)); }), TX(16062)}) : TX(16063)), (truthy(({ const Value t252908 = get(s2_100453, NM(2027), SITE(165650)); truthy(t252908) ? t252908 : get(s2_100453, NM(2026), SITE(165651)); })) ? Value(array()) : ({ const Value t252906 = get(s2_100453, NM(2032), SITE(165648)); ({ const Value t252907[] = {Value(function(w18396, "", 2, {s2_100453}, 2))}; invoke(t252906, NM(472), SITE(165649), t252907, uint32_t(1)); }); }))})); Value{t252893}; })});
}
Value c2_100456 = get(l_100455, NM(930), SITE(165652)); Value clues_100457 = ({ const Value t252909 = get(l_100455, NM(1896), SITE(165653)); ({ const Value t252910[] = {Value(function(w18397, "", 1, {c2_100456}, 2))}; invoke(t252909, NM(16), SITE(165654), t252910, uint32_t(1)); }); }); Value k_100458 = get(l_100455, NM(2081), SITE(165655));
return made(SHAPE(2545), {TX(3634), glue({({ const Value t252911[] = {get(c2_100456, NM(110), SITE(165656))}; call(G.carName_4621, undefined, t252911, uint32_t(1)); }), TX(2680), get(({ Value t252912 = G.CARS4_4615; element(t252912, get(c2_100456, NM(110), SITE(165657))); }), NM(395), SITE(165658))}), glue({get(l_100455, NM(100), SITE(165659)), TX(197), (truthy(get(l_100455, NM(1200), SITE(165661))) ? glue({TX(16064), ({ const Value t252913[] = {get(l_100455, NM(1200), SITE(165660))}; call(G.money_4604, undefined, t252913, uint32_t(1)); }), TX(2801)}) : TX(2))}), get(c2_100456, NM(110), SITE(165662)), ({ const Value t252914[] = {c2_100456}; call(G.coatOf_4694, undefined, t252914, uint32_t(1)); }), get(l_100455, NM(49), SITE(165663)), (truthy(get(l_100455, NM(3890), SITE(165664))) ? TX(2) : TX(16065)), listed({listed({TX(16066), ({ const Value t252915[] = {get(l_100455, NM(517), SITE(165665))}; call(G.money_4604, undefined, t252915, uint32_t(1)); })}), listed({TX(16067), glue({({ const Value t252916[] = {get(({ Value t252917 = G.CARS4_4615; element(t252917, get(c2_100456, NM(110), SITE(165666))); }), NM(2012), SITE(165667))}; call(G.money_4604, undefined, t252916, uint32_t(1)); }), TX(2829), ({ const Value t252918[] = {get(({ Value t252919 = G.CARS4_4615; element(t252919, get(c2_100456, NM(110), SITE(165668))); }), NM(2016), SITE(165669))}; call(G.money_4604, undefined, t252918, uint32_t(1)); })})}), listed({TX(2692), glue({({ const Value t252920[] = {get(c2_100456, NM(110), SITE(165670)), get(get(c2_100456, NM(1696), SITE(165671)), NM(56), SITE(165672))}; call(G.tyreName_4635, undefined, t252920, uint32_t(2)); }), TX(2680), get(get(c2_100456, NM(1696), SITE(165673)), NM(12), SITE(165674)), TX(4815)})}), listed({TX(3653), ({ const Value t252921[] = {get(s2_100453, NM(885), SITE(165675))}; call(G.money_4604, undefined, t252921, uint32_t(1)); })})}), f5114(s2_100453, c2_100456), listed({TX(3634)}), listed({made(SHAPE(708), {TX(16068), ({ const Value t252940 = ({ Arr* t252922 = array(3); spread(t252922, (truthy(({ const Value t252923 = get(l_100455, NM(3890), SITE(165679)); truthy(t252923) ? t252923 : get(l_100455, NM(2080), SITE(165680)); })) ? (truthy(lengthOf(clues_100457, SITE(165677))) ? clues_100457 : listed({(truthy(get(l_100455, NM(2080), SITE(165676))) ? TX(15956) : TX(16069))})) : (truthy(get(l_100455, NM(3563), SITE(165678))) ? Value(array()) : listed({TX(16070)})))); spread(t252922, (truthy(get(l_100455, NM(3563), SITE(165688))) ? listed({(truthy(lengthOf(get(l_100455, NM(3563), SITE(165686)), SITE(165687))) ? ({ const Value t252928 = ({ const Value t252926 = ({ const Value t252924 = get(l_100455, NM(3563), SITE(165681)); ({ const Value t252925[] = {Value(function(w18398, "", 1, {c2_100456}, 2))}; invoke(t252924, NM(16), SITE(165682), t252925, uint32_t(1)); }); }); ({ const Value t252927[] = {global(NM(501), SITE(165683))}; invoke(t252926, NM(52), SITE(165684), t252927, uint32_t(1)); }); }); ({ const Value t252929[] = {TX(197)}; invoke(t252928, NM(17), SITE(165685), t252929, uint32_t(1)); }); }) : TX(16071))}) : Value(array()))); spread(t252922, (truthy(k_100458) ? listed({glue({get(({ Value t252930 = G.HANDS_4649; element(t252930, get(k_100458, NM(909), SITE(165689))); }), NM(64), SITE(165690)), TX(16072), ({ const Value t252931[] = {get(k_100458, NM(1840), SITE(165691))}; call(G.cond_4860, undefined, t252931, uint32_t(1)); }), TX(16073), ({ const Value t252932[] = {get(k_100458, NM(1847), SITE(165692))}; call(G.cond_4860, undefined, t252932, uint32_t(1)); }), TX(16074), ({ const Value t252933[] = {get(k_100458, NM(1919), SITE(165693))}; call(G.cond_4860, undefined, t252933, uint32_t(1)); }), TX(2762), (truthy(({ const Value t252939 = lengthOf(get(k_100458, NM(3891), SITE(165699)), SITE(165700)); truthy(t252939) ? t252939 : get(l_100455, NM(982), SITE(165701)); })) ? add(({ const Value t252937 = ({ const Value t252935 = ({ Arr* t252934 = array(2); spread(t252934, get(k_100458, NM(3891), SITE(165694))); spread(t252934, (truthy(get(l_100455, NM(982), SITE(165696))) ? listed({get(l_100455, NM(982), SITE(165695))}) : Value(array()))); Value{t252934}; }); ({ const Value t252936[] = {Value(function(w18399, "", 1, {c2_100456}, 2))}; invoke(t252935, NM(16), SITE(165697), t252936, uint32_t(1)); }); }); ({ const Value t252938[] = {TX(2762)}; invoke(t252937, NM(17), SITE(165698), t252938, uint32_t(1)); }); }), TX(2801)) : TX(16075))})}) : Value(array()))); Value{t252922}; }); ({ const Value t252941[] = {TX(197)}; invoke(t252940, NM(17), SITE(165702), t252941, uint32_t(1)); }); }), listed({({ const Value t252942[] = {TX(16076), listed({TX(16077), get(l_100455, NM(49), SITE(165703))}), made(SHAPE(718), {TX(16065), (truthy(get(l_100455, NM(3890), SITE(165704))) ? TX(16078) : TX(2))})}; call(G.ch_4861, undefined, t252942, uint32_t(3)); }), ({ const Value t252943[] = {TX(16079), listed({TX(16080), get(l_100455, NM(49), SITE(165705))}), made(SHAPE(714), {Value(1.0), TX(16081), (truthy(get(l_100455, NM(2080), SITE(165706))) ? TX(15432) : TX(2))})}; call(G.ch_4861, undefined, t252943, uint32_t(3)); }), ({ const Value t252944[] = {TX(16082), listed({TX(13735), get(l_100455, NM(49), SITE(165707)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(16083), (truthy(k_100458) ? TX(15433) : TX(2))})}; call(G.ch_4861, undefined, t252944, uint32_t(3)); }), ({ const Value t252945[] = {TX(16084), listed({TX(13735), get(l_100455, NM(49), SITE(165708)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15964), (truthy(k_100458) ? TX(15433) : TX(2))})}; call(G.ch_4861, undefined, t252945, uint32_t(3)); })})}), made(SHAPE(708), {TX(16085), ({ const Value t252946[] = {s2_100453, c2_100456}; call(G.toRace_4721, undefined, t252946, uint32_t(2)); }), Value(array())}), made(SHAPE(705), {TX(16086), ({ Arr* t252947 = array(3); t252947->push(({ const Value t252948[] = {TX(16087), listed({TX(4584), get(l_100455, NM(49), SITE(165709))}), made(SHAPE(718), {TX(16088), (truthy(get(l_100455, NM(2082), SITE(165710))) ? TX(15434) : TX(2))})}; call(G.ch_4861, undefined, t252948, uint32_t(3)); })); t252947->push(({ const Value t252949[] = {TX(16089), listed({TX(4586), get(l_100455, NM(49), SITE(165711))}), made(SHAPE(2546), {get(l_100455, NM(517), SITE(165712)), Value(true), (less(lengthOf(get(s2_100453, NM(1391), SITE(165713)), SITE(165714)), Value(4.0), 3) ? TX(16090) : TX(2))})}; call(G.ch_4861, undefined, t252949, uint32_t(3)); })); spread(t252947, (less(get(l_100455, NM(517), SITE(165725)), Value(12000.0), 3) ? listed({({ const Value t252950[] = {TX(16091), listed({TX(4587), get(l_100455, NM(49), SITE(165715))}), made(SHAPE(713), {({ const Value t252951[] = {Value((num(get(l_100455, NM(517), SITE(165716))) * 0.35))}; call(G.round52_4605, undefined, t252951, uint32_t(1)); }), glue({TX(16092), ({ const Value t252952[] = {Value((({ Value t252954 = get(l_100455, NM(517), SITE(165717)); (num(t252954) - num(({ const Value t252953[] = {Value((num(get(l_100455, NM(517), SITE(165718))) * 0.35))}; call(G.round52_4605, undefined, t252953, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4604, undefined, t252952, uint32_t(1)); }), TX(16093)}), (less(get(s2_100453, NM(64), SITE(165724)), Value(40.0), 0) ? TX(16094) : (truthy(get(s2_100453, NM(1960), SITE(165723))) ? TX(16095) : (({ Value t252956 = get(get(s2_100453, NM(1926), SITE(165721)), NM(3892), SITE(165722)); less(t252956, ({ const Value t252955[] = {s2_100453}; call(G.stamp2_4718, undefined, t252955, uint32_t(1)); }), 1); }) ? TX(15523) : (less(lengthOf(get(s2_100453, NM(1391), SITE(165719)), SITE(165720)), Value(4.0), 3) ? TX(16090) : TX(2)))))})}; call(G.ch_4861, undefined, t252950, uint32_t(3)); })}) : Value(array()))); Value{t252947}; })})})});
}
// function 156800
Value w18509(const Call& c) { (void)c;   const Value c2_100708 = c.fn->held_()[0];  Value p_100709 = c[0]; 
return ({ const Value t253699 = p_100709; ({ const Value t253700[] = {Value(0.37), Value(0.28), Value(function(w18510, "", 1, {}, 2)), ({ Value t253702 = ({ const Value t253701 = get(get(c2_100708, NM(77), SITE(166648)), NM(3010), SITE(166649)); !t253701.none() ? t253701 : Value((-0.02)); }); add(t253702, Value((0.003 * std::sin((num(get(c2_100708, NM(122), SITE(166650))) * 2.2))))); })}; invoke(t253699, NM(431), SITE(166651), t253700, uint32_t(4)); }); });
}
// cat2 157846
Value w18688(const Call& c) { (void)c;     Value p_101109 = c[0]; Value t_101110 = c[1]; Value t254720 = c[2]; if (t254720.undef()) t254720 = Value(object()); Value s2_101111 = t254720; 
Value f3_101112 = TX(16296); Value d_101113 = TX(16297); double br_101114 = (std::sin((num(t_101110) * 1.7)) * 0.006); double ear_101115 = ((Jmod(num(t_101110), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_101111, NM(769), SITE(167546)))) {
{
(void)({ const Value t254721 = p_101109; ({ const Value t254722[] = {glue({TX(16298), Value((0.06 + (0.03 * std::sin((num(t_101110) * 1.6)))))}), Value(0.0), f3_101112, Value(0.035)}; invoke(t254721, NM(217), SITE(167547), t254722, uint32_t(4)); }); });
(void)({ const Value t254723 = p_101109; ({ const Value t254724[] = {TX(16299), f3_101112}; invoke(t254723, NM(217), SITE(167548), t254724, uint32_t(2)); }); });
(void)({ const Value t254725 = p_101109; ({ const Value t254726[] = {Value((-0.03)), Value(0.34), Value(function(w18689, "", 1, {t_101110, f3_101112, d_101113, Value(ear_101115)}, 2))}; invoke(t254725, NM(431), SITE(167549), t254726, uint32_t(3)); }); });
(void)({ const Value t254727 = p_101109; ({ const Value t254728[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16300), Value(0.0)}; invoke(t254727, NM(126), SITE(167550), t254728, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t254729 = p_101109; ({ const Value t254730[] = {glue({TX(16301), Value((0.2 + br_101114)), TX(3734), Value((0.25 + br_101114)), TX(16302)}), f3_101112}; invoke(t254729, NM(217), SITE(167551), t254730, uint32_t(2)); }); });
for (Walk t254731(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t254731.next();) { const Value t254732 = listOf(t254731.now()); Value a2_101117 = element(t254732, 0.0); Value b_101118 = element(t254732, 1.0);
(void)({ const Value t254733 = p_101109; ({ const Value t254734[] = {listed({listed({a2_101117, add(b_101118, Value(br_101114))}), listed({add(a2_101117, Value(0.015)), Value((num(b_101118) - 0.07))})}), d_101113, Value(0.014)}; invoke(t254733, NM(183), SITE(167552), t254734, uint32_t(3)); }); });
}
(void)({ const Value t254735 = p_101109; ({ const Value t254736[] = {glue({TX(16303), Value(((-0.02) + (truthy(get(s2_101111, NM(2214), SITE(167553))) ? (0.02 * std::sin((num(t_101110) * 9.0))) : 0.0))), TX(16304)}), Value(0.0), f3_101112, Value(0.045)}; invoke(t254735, NM(217), SITE(167554), t254736, uint32_t(4)); }); });
(void)({ const Value t254737 = p_101109; ({ const Value t254738[] = {TX(16305), Value(0.0), TX(16300), Value(0.045)}; invoke(t254737, NM(217), SITE(167555), t254738, uint32_t(4)); }); });
(void)({ const Value t254739 = p_101109; ({ const Value t254740[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_101111, NM(635), SITE(167556))) ? 0.07 : 0.0))), Value(function(w18690, "", 1, {t_101110, f3_101112, d_101113, s2_101111, Value(ear_101115)}, 2))}; invoke(t254739, NM(431), SITE(167557), t254740, uint32_t(3)); }); });
return undefined;
}
// function 158293
Value w18725(const Call& c) { (void)c;     Value c2_101224 = c[0]; 
return ({ const Value t255024 = c2_101224; ({ const Value t255025[] = {TX(3948), Value(function(w18726, "", 1, {c2_101224}, 2))}; invoke(t255024, NM(2212), SITE(167742), t255025, uint32_t(2)); }); });
}
// function 158327
Value w18738(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101249 = c.fn->held_()[0];  Value p2_101251 = c[0]; 
return ({ const Value t255069[] = {p2_101251, get(c2_101249, NM(122), SITE(167792)), made(SHAPE(864), {get(get(c2_101249, NM(77), SITE(167793)), NM(2187), SITE(167794)), get(get(c2_101249, NM(77), SITE(167795)), NM(2187), SITE(167796))})}; call(G.cat2_4977, undefined, t255069, uint32_t(3)); });
}
// function 159481
Value w18935(const Call& c) { (void)c;   Box* n3_101650 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_101651 = c[0]; 
return ({ const Value t256195 = p2_101651; ({ const Value t256196[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_101650->v)) & i32(1.0))) ? TX(16479) : TX(3980)), Value(0.017)}; invoke(t256195, NM(183), SITE(168642), t256196, uint32_t(3)); }); });
}
// function 160385
Value w19057(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_101941 = c.fn->held_()[0]; const double L3_101940 = num(c.fn->held_()[1]); const Value R3_101938 = c.fn->held_()[2]; const bool truck3_101943 = truthy(c.fn->held_()[3]); const Value day17_101942 = c.fn->held_()[4]; const Value shop2_101931 = c.fn->held_()[5];  Value p2_101946 = c[0]; 
double W8_101947 = (num(E2_101941) - L3_101940);
{ double a2_101948 = 0.0; double n3_101949 = 0.0;
for (; (a2_101948 < W8_101947); (n3_101949 = (n3_101949 + 1.0))) {
{
double b_101950 = (0.15 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_101943 && (a2_101948 > 0.3)) && (a2_101948 < 1.95))) {
(void)({ const Value t257003 = p2_101946; ({ const Value t257004[] = {Value(a2_101948), Value(0.0), Value(Jmin((b_101950 - 0.008), (W8_101947 - a2_101948))), Value(2.72), glue({TX(2404), Value(double(i32((62.0 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257003, NM(126), SITE(169226), t257004, uint32_t(6)); }); });
} else {
if ((a2_101948 < 1.95)) {
(void)({ const Value t257005 = p2_101946; ({ const Value t257006[] = {Value(a2_101948), Value(2.32), Value(Jmin(b_101950, (1.95 - a2_101948))), Value(0.4), TX(7018), Value(0.0)}; invoke(t257005, NM(126), SITE(169227), t257006, uint32_t(6)); }); });
}
}
{ double e_101951 = 0.0;
for (; (e_101951 < 3.0); (e_101951 = (e_101951 + 1.0))) {
if (!((truck3_101943 && (a2_101948 > 0.3)) && (a2_101948 < 1.95))) {
(void)({ const Value t257008 = p2_101946; ({ const Value t257009[] = {listed({listed({Value(({ double t257010 = a2_101948; (t257010 + (b_101950 * num(call(R3_101938, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t257011 = a2_101948; (t257011 + (b_101950 * num(call(R3_101938, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16557), Value(0.006)}; invoke(t257008, NM(183), SITE(169228), t257009, uint32_t(3)); }); });
}
} }
(void)(a2_101948 = (a2_101948 + b_101950));
}
} }
for (Walk t257012(listed({Value(0.55), Value(1.95)})); t257012.next();) { Value y_101952 = t257012.now();
(void)({ const Value t257013 = p2_101946; ({ const Value t257014[] = {Value((truck3_101943 ? 1.95 : 0.0)), y_101952, Value((truck3_101943 ? (W8_101947 - 1.95) : W8_101947)), Value(0.07), TX(16558), Value(0.0)}; invoke(t257013, NM(126), SITE(169229), t257014, uint32_t(6)); }); });
}
(void)({ const Value t257015 = p2_101946; ({ const Value t257016[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W8_101947 + 0.35)), Value(2.6)}), listed({Value((W8_101947 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16559), Value(0.0)}; invoke(t257015, NM(221), SITE(169230), t257016, uint32_t(3)); }); });
{ double a2_101953 = (-0.3);
for (; (a2_101953 < (W8_101947 + 0.3)); (void)(a2_101953 = (a2_101953 + 0.09))) {
(void)({ const Value t257018 = p2_101946; ({ const Value t257019[] = {listed({listed({Value(a2_101953), Value(2.6)}), listed({({ const Value t257020[] = {Value(a2_101953), Value((W8_101947 / 2.0)), Value(0.06)}; call(G.mix25_5083, undefined, t257020, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_101953, 0.18) < 0.09) ? TX(16560) : TX(3768)), Value(0.02)}; invoke(t257018, NM(183), SITE(169231), t257019, uint32_t(3)); }); });
} }
(void)({ const Value t257021 = p2_101946; ({ const Value t257022[] = {Value((-0.35)), Value(2.55), Value((W8_101947 + 0.7)), Value(0.1), TX(7018)}; invoke(t257021, NM(126), SITE(169232), t257022, uint32_t(5)); }); });
(void)({ const Value t257023 = p2_101946; ({ const Value t257024[] = {Value(0.0), Value(3.5), Value(W8_101947), Value(3.0), TX(16550), Value(0.0)}; invoke(t257023, NM(126), SITE(169233), t257024, uint32_t(6)); }); });
if (truck3_101943) {
{
(void)({ const Value t257025 = p2_101946; ({ const Value t257026[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7018)}; invoke(t257025, NM(126), SITE(169234), t257026, uint32_t(5)); }); });
(void)({ const Value t257027 = p2_101946; ({ const Value t257028[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7018)}; invoke(t257027, NM(126), SITE(169235), t257028, uint32_t(5)); }); });
(void)({ const Value t257029 = p2_101946; ({ const Value t257030[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_101942, Value(0.5), 1) ? TX(16561) : TX(16562)), Value(0.0)}; invoke(t257029, NM(126), SITE(169236), t257030, uint32_t(6)); }); });
{ double n3_101954 = 0.0;
for (; (n3_101954 < 40.0); (n3_101954 = (n3_101954 + 1.0))) {
{
double a2_101955 = (0.3 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t257032 = p2_101946; ({ const Value t257033[] = {listed({listed({Value(a2_101955), Value(0.4)}), listed({Value((a2_101955 + (0.05 * (num(call(R3_101938, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_101942, Value(0.5), 1) ? TX(16563) : TX(16564)), Value(0.012)}; invoke(t257032, NM(183), SITE(169237), t257033, uint32_t(3)); }); });
}
} }
(void)({ const Value t257034 = p2_101946; ({ const Value t257035[] = {Value(1.2), Value(0.5), Value(function(w19058, "", 1, {day17_101942}, 2))}; invoke(t257034, NM(431), SITE(169238), t257035, uint32_t(3)); }); });
for (Walk t257036(listed({Value(0.62), Value(1.5)})); t257036.next();) { Value y_101957 = t257036.now();
for (Walk t257037(listed({Value(0.24)})); t257037.next();) { Value a2_101958 = t257037.now();
(void)({ const Value t257038 = p2_101946; ({ const Value t257039[] = {Value((num(a2_101958) - 0.02)), y_101957, Value(0.05), Value(0.12), TX(1625), Value(0.0)}; invoke(t257038, NM(126), SITE(169239), t257039, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t257040 = p2_101946; ({ const Value t257041[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3985), G.INK13_5087, Value(0.02)}; invoke(t257040, NM(126), SITE(169240), t257041, uint32_t(7)); }); });
{ double a2_101959 = 0.24;
for (; (a2_101959 < 1.7); (void)(a2_101959 = (a2_101959 + 0.24))) {
(void)({ const Value t257043 = p2_101946; ({ const Value t257044[] = {Value(a2_101959), Value(0.02), Value(0.22), Value(2.16), glue({TX(2404), Value(double(i32((78.0 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R3_101938, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257043, NM(126), SITE(169241), t257044, uint32_t(6)); }); });
} }
(void)({ const Value t257045 = p2_101946; ({ const Value t257046[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3820), Value(0.1)}; invoke(t257045, NM(183), SITE(169242), t257046, uint32_t(3)); }); });
for (Walk t257047(listed({Value(0.35), Value(1.85)})); t257047.next();) { Value y_101960 = t257047.now();
(void)({ const Value t257048 = p2_101946; ({ const Value t257049[] = {Value(0.24), y_101960, Value(1.46), Value(0.1), TX(3820), Value(0.0)}; invoke(t257048, NM(126), SITE(169243), t257049, uint32_t(6)); }); });
}
(void)({ const Value t257050 = p2_101946; ({ const Value t257051[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1625)}; invoke(t257050, NM(126), SITE(169244), t257051, uint32_t(5)); }); });
}
}
(void)({ const Value t257052 = p2_101946; ({ const Value t257053[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7019)}; invoke(t257052, NM(126), SITE(169245), t257053, uint32_t(5)); }); });
{ Box* n3_101961 = box(Value(0.0));
for (bool t257054 = false;; t257054 = true) { if (t257054) { n3_101961 = box(n3_101961->v); (n3_101961->v = Value((num(n3_101961->v) + 1.0)));
 } if (!less(n3_101961->v, Value(7.0), 0)) break;
(void)({ const Value t257055 = p2_101946; ({ const Value t257056[] = {Value((2.36 + (num(n3_101961->v) * 0.235))), Value(1.66), Value(function(w19059, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101961), 0)}, 2))}; invoke(t257055, NM(431), SITE(169246), t257056, uint32_t(3)); }); });
} }
{ Box* n3_101963 = box(Value(0.0));
for (bool t257057 = false;; t257057 = true) { if (t257057) { n3_101963 = box(n3_101963->v); (n3_101963->v = Value((num(n3_101963->v) + 1.0)));
 } if (!less(n3_101963->v, Value(5.0), 0)) break;
(void)({ const Value t257058 = p2_101946; ({ const Value t257059[] = {Value((2.34 + (num(n3_101963->v) * 0.24))), Value(1.28), Value(function(w19060, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101963), 0)}, 2))}; invoke(t257058, NM(431), SITE(169247), t257059, uint32_t(3)); }); });
} }
(void)({ const Value t257060 = p2_101946; ({ const Value t257061[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7019)}; invoke(t257060, NM(126), SITE(169248), t257061, uint32_t(5)); }); });
if ((({ Value t257062 = get(p2_101946, NM(135), SITE(169249)); (num(t257062) * num(get(G.Pen2_1496, NM(108), SITE(169250)))); }) > 90.0)) {
(void)({ const Value t257063 = p2_101946; ({ const Value t257064[] = {TX(16565), Value(2.95), Value(1.19), Value(0.05), TX(4361)}; invoke(t257063, NM(122), SITE(169251), t257064, uint32_t(5)); }); });
}
(void)({ const Value t257065 = p2_101946; ({ const Value t257066[] = {Value(4.35), Value(2.08), Value(function(w19061, "", 1, {shop2_101931, Value(truck3_101943)}, 2))}; invoke(t257065, NM(431), SITE(169252), t257066, uint32_t(3)); }); });
(void)({ const Value t257067 = p2_101946; ({ const Value t257068[] = {Value(4.2), Value(0.3), Value(function(w19062, "", 1, {}, 2))}; invoke(t257067, NM(431), SITE(169253), t257068, uint32_t(3)); }); });
return undefined;
}
// play 160793
Value w19132(const Call& c) { (void)c;   const Value d_102175 = c.fn->held_()[0];  Value c2_102176 = c[0]; 
return f5600(c2_102176, d_102175);
}
// function 160990
Value w19161(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102229 = c[0]; 
(void)({ const Value t257781 = p3_102229; ({ const Value t257782[] = {TX(16663), TX(16664), G.INK13_5087, Value(0.012)}; invoke(t257781, NM(217), SITE(169674), t257782, uint32_t(4)); }); });
{ double n3_102230 = 0.0;
for (; (n3_102230 < 9.0); (n3_102230 = (n3_102230 + 1.0))) {
(void)({ const Value t257784 = p3_102229; ({ const Value t257785[] = {listed({listed({Value(((-0.5) + (n3_102230 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_102230 * 0.112))), Value(0.14)})}), TX(16665), Value(0.012)}; invoke(t257784, NM(183), SITE(169675), t257785, uint32_t(3)); }); });
} }
return undefined;
}
// stream5 161862
Value w19188(const Call& c) { (void)c;     Value x_102326 = c[0]; Value X_102327 = c[1]; Value Y_102328 = c[2]; Value k_102329 = c[3]; Value t_102330 = c[4]; Value high4_102331 = c[5]; 
(void)({ const Value t257906 = TX(82); set(x_102326, NM(157), t257906, SITE(169761)); t257906; });
{ double i_102332 = 0.0;
for (; (i_102332 < 26.0); (i_102332 = (i_102332 + 1.0))) {
{
const Value t257908 = listOf(f59(t_102330, Value(5.0), Value(i_102332), Value(7.0))); Value u_102333 = element(t257908, 0.0); Value r_102334 = element(t257908, 1.0); double v_102335 = (1.1 + (1.5 * num(({ const Value t257909[] = {Value(1.0)}; call(r_102334, undefined, t257909, uint32_t(1)); })))); double h4_102336 = (0.1 + (0.5 * num(({ const Value t257910[] = {Value(2.0)}; call(r_102334, undefined, t257910, uint32_t(1)); })))); double a2_102337 = ((v_102335 * num(u_102333)) * 0.75); double b_102338 = ({ double t257911 = ((h4_102336 * num(u_102333)) * 0.6); (t257911 - (((1.1 * num(u_102333)) * num(u_102333)) * 0.5)); });
if ((b_102338 < (-num(high4_102331)))) {
continue;
}
(void)({ const Value t257912 = glue({TX(1480), Value(double(i32((225.0 - (95.0 * num(u_102333)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_102333)))) | i32(0.0))), TX(1), Value((1.0 - num(u_102333))), TX(21)}); set(x_102326, NM(158), t257912, SITE(169762)); t257912; });
(void)({ const double t257913 = Jmax(1.0, (0.009 * num(k_102329))); set(x_102326, NM(162), Value(t257913), SITE(169763)); t257913; });
(void)({ const Value t257914 = x_102326; invoke(t257914, NM(159), SITE(169764), nullptr, uint32_t(0)); });
(void)({ const Value t257915 = x_102326; ({ const Value t257916[] = {add(X_102327, Value((a2_102337 * num(k_102329)))), Value((num(Y_102328) - (b_102338 * num(k_102329))))}; invoke(t257915, NM(166), SITE(169765), t257916, uint32_t(2)); }); });
(void)({ const Value t257917 = x_102326; ({ const Value t257918[] = {add(X_102327, Value(((a2_102337 + (0.09 * v_102335)) * num(k_102329)))), Value((num(Y_102328) - ((b_102338 + ((h4_102336 - (1.8 * num(u_102333))) * 0.05)) * num(k_102329))))}; invoke(t257917, NM(165), SITE(169766), t257918, uint32_t(2)); }); });
(void)({ const Value t257919 = x_102326; invoke(t257919, NM(163), SITE(169767), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 162289
Value w19214(const Call& c) { (void)c;     Value c2_102383 = c[0]; 
const Value t257965 = c2_102383; needObject(t257965); Value P14_102384 = get(t257965, NM(633), SITE(169796)); Value a2_102385 = add(get(P14_102384, NM(126), SITE(169797)), Value(1.34)); double hole5_102386 = (num(get(P14_102384, NM(183), SITE(169798))) - 1.72); double z_102387 = 5.5;

return made(SHAPE(2619), {Value(13.0), Value(array()), Value(array()), Value(function(w19216, "view", 1, {P14_102384, Value(hole5_102386), a2_102385}, 2)), Value(function(w19217, "at", 1, {Value(hole5_102386), a2_102385}, 0))});
}
// function 162356
Value w19238(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102440 = c[0]; 
const Value t258095 = c2_102440; needObject(t258095); Value P14_102441 = get(t258095, NM(633), SITE(169896)); Value x02_102442 = add(get(P14_102441, NM(126), SITE(169897)), Value(0.72)); Value x12_102443 = add(get(P14_102441, NM(126), SITE(169898)), Value(1.12)); Value w_102444 = ({ const Value t258096[] = {TX(2884), get(P14_102441, NM(447), SITE(169899))}; construct(G.Way2_4929, t258096, uint32_t(2)); });
(void)({ const Value t258107 = ({ const Value t258105 = ({ const Value t258103 = ({ const Value t258101 = ({ const Value t258099 = ({ const Value t258097 = w_102444; ({ const Value t258098[] = {TX(61), Value(3.0)}; invoke(t258097, NM(922), SITE(169900), t258098, uint32_t(2)); }); }); ({ const Value t258100[] = {add(get(P14_102441, NM(126), SITE(169901)), Value(0.1))}; invoke(t258099, NM(918), SITE(169902), t258100, uint32_t(1)); }); }); ({ const Value t258102[] = {Value(1.0)}; invoke(t258101, NM(644), SITE(169903), t258102, uint32_t(1)); }); }); ({ const Value t258104[] = {TX(762), Value(2.6)}; invoke(t258103, NM(922), SITE(169904), t258104, uint32_t(2)); }); }); ({ const Value t258106[] = {get(P14_102441, NM(447), SITE(169905))}; invoke(t258105, NM(918), SITE(169906), t258106, uint32_t(1)); }); }); invoke(t258107, NM(75), SITE(169907), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {add(get(w_102444, NM(122), SITE(169908)), Value(0.5)), listed({listed({Value(4.2), TX(2884), TX(513)})}), listed({listed({Value(5.2), TX(1146), Value(0.0), Value(0.85)})}), Value(function(w19239, "at", 1, {w_102444, x02_102442, x12_102443}, 0))});
}
// function 162399
Value w19249(const Call& c) { (void)c;   const double x_102477 = num(c.fn->held_()[0]); const Value r_102466 = c.fn->held_()[1]; const Value G16_102465 = c.fn->held_()[2]; const Value a2_102467 = c.fn->held_()[3]; const Value c2_102463 = c.fn->held_()[4];  Value p_102479 = c[0]; 
(void)({ const Value t258184 = p_102479; ({ const Value t258185[] = {Value(x_102477), Value(0.0), Value(function(w19250, "", 1, {}, 2))}; invoke(t258184, NM(431), SITE(169974), t258185, uint32_t(3)); }); });
(void)({ const Value t258186 = p_102479; ({ const Value t258187[] = {Value(x_102477), r_102466, Value(function(w19251, "", 1, {G16_102465, Value(x_102477), a2_102467, r_102466, c2_102463}, 2))}; invoke(t258186, NM(431), SITE(169975), t258187, uint32_t(3)); }); });
return undefined;
}
// at 162545
Value w19295(const Call& c) { (void)c;   const Value h4_102609 = c.fn->held_()[0]; const Value g_102608 = c.fn->held_()[1];  Value t_102612 = c[0]; 
return made(SHAPE(2590), {({ const Value t258567 = h4_102609; ({ const Value t258568[] = {t_102612}; invoke(t258567, NM(53), SITE(170274), t258568, uint32_t(1)); }); }), listed({({ const Value t258569 = g_102608; ({ const Value t258570[] = {t_102612}; invoke(t258569, NM(53), SITE(170275), t258570, uint32_t(1)); }); })})});
}
// function 162785
Value w19352(const Call& c) { (void)c;     Value r_102724 = c[0]; 
if (!truthy(get(r_102724, NM(1215), SITE(170507)))) {
throw Thrown{get(r_102724, NM(2635), SITE(170508))};
}
return ({ const Value t258823 = r_102724; invoke(t258823, NM(1216), SITE(170509), nullptr, uint32_t(0)); });
}
// gain 163089
Value w19378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(121), SITE(170739))) ? ({ double t259085 = (num(get(get(self, NM(121), SITE(170735)), NM(119), SITE(170736))) / 0.8); (t259085 * num(get(get(self, NM(121), SITE(170737)), NM(2329), SITE(170738)))); }) : 0.0));
}
// function 163297
Value w19410(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1358), SITE(171086)), NM(177), SITE(171087)))) {
{
(void)({ const Value t259456[] = {get(self, NM(2077), SITE(171089))}; call(global(NM(2335), SITE(171088)), undefined, t259456, uint32_t(1)); });
(void)({ const Value t259457 = null; set(self, NM(2077), t259457, SITE(171090)); t259457; });
}
} else {
if ((!truthy(get(self, NM(1992), SITE(171091))) || (({ Value t259458 = get(get(self, NM(1992), SITE(171092)), NM(3625), SITE(171093)); (num(t259458) - num(get(self, NM(820), SITE(171094)))); }) > 0.4))) {
(void)({ const Value t259459 = self; invoke(t259459, NM(3966), SITE(171095), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 163817
Value w19486(const Call& c) { (void)c;   const Value R3_103093 = c.fn->held_()[0]; const Value G16_103091 = c.fn->held_()[1]; const double up6_103099 = num(c.fn->held_()[2]); const Value a2_103095 = c.fn->held_()[3];  Value p2_103140 = c[0]; 
return ({ const Value t260507 = R3_103093; ({ const Value t260508[] = {p2_103140, G16_103091, Value(up6_103099), a2_103095}; invoke(t260507, NM(1702), SITE(172128), t260508, uint32_t(4)); }); });
}
// loose2 164027
Value w19524(const Call& c) { (void)c;     Value c2_103264 = c[0]; 
return ({ const Value t260754 = ({ Value t260750; t260750 = lengthOf(({ const Value t260752 = ({ const Value t260751 = c2_103264; if (t260751.none()) goto L260749; get(t260751, NM(1912), SITE(172391)); }); if (t260752.none()) goto L260749; ({ const Value t260753[] = {Value(function(w19525, "", 1, {}, 2))}; invoke(t260752, NM(52), SITE(172392), t260753, uint32_t(1)); }); }), SITE(172393)); L260749: t260750; }); truthy(t260754) ? t260754 : Value(0.0); });
}
// shows 164059
Value w19537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103278 = c[0]; 
return ({ const Value t260828 = ({ const bool t260827 = equal(({ Value t260822; t260822 = ({ const Value t260823 = v_103278; if (t260823.none()) goto L260821; get(t260823, NM(1955), SITE(172451)); }); L260821: t260822; }), TX(192)); t260827 ? Value(t260827) : ({ Value t260825; t260825 = ({ const Value t260826 = v_103278; if (t260826.none()) goto L260824; get(t260826, NM(419), SITE(172452)); }); L260824: t260825; }); }); !truthy(t260828) ? t260828 : Value(!looseEqual(get(v_103278, NM(110), SITE(172453)), null)); });
}
// function 164077
Value w19542(const Call& c) { (void)c;   const Value c2_103283 = c.fn->held_()[0];  Value q2_103290 = c[0]; 
return Value(({ Value t260887 = get(q2_103290, NM(110), SITE(172522)); equal(t260887, get(c2_103283, NM(110), SITE(172523))); }));
}
// live 165254
Value w19725(const Call& c) { Globals& G = *now_; (void)c;     Value p_103842 = c[0]; Value c2_103843 = c[1]; 
const Value t262166 = c2_103843; needObject(t262166); Value t_103844 = get(t262166, NM(122), SITE(173434)); Value T4_103845 = get(t262166, NM(830), SITE(173435)); Value L3_103846 = ({ const Value t262167 = G.barn_5321; ({ const Value t262168[] = {c2_103843}; invoke(t262167, NM(271), SITE(173436), t262168, uint32_t(1)); }); }); Value car3_103847 = ({ const Value t262170 = c2_103843; Value t262169 = get(t262170, NM(930), SITE(173437)); if (!truthy(t262169)) { t262169 = ({ const Value t262171 = construct(G.ShopCar_4907, nullptr, uint32_t(0)); ({ const Value t262172[] = {get(get(get(c2_103843, NM(217), SITE(173439)), NM(2023), SITE(173440)), NM(110), SITE(173441)), get(get(get(c2_103843, NM(217), SITE(173442)), NM(2023), SITE(173443)), NM(1021), SITE(173444)), ({ const Value t262178 = ({ Value t262174; t262174 = ({ const Value t262175 = get(c2_103843, NM(217), SITE(173445)); const Value t262176 = get(t262175, NM(3420), SITE(173446)); if (t262176.none()) goto L262173; ({ const Value t262177[] = {get(get(get(c2_103843, NM(217), SITE(173447)), NM(2023), SITE(173448)), NM(110), SITE(173449))}; call(t262176, t262175, t262177, uint32_t(1)); }); }); L262173: t262174; }); truthy(t262178) ? t262178 : Value(object()); })}; invoke(t262171, NM(179), SITE(173450), t262172, uint32_t(3)); }); }); set(t262170, NM(930), t262169, SITE(173438)); } t262169; }); double u_103848 = Jpow(num(({ const Value t262179[] = {t_103844, Value((G.PULL_5309 + 0.1)), Value((G.PULL_5309 + 1.35))}; call(G.st_5288, undefined, t262179, uint32_t(3)); })), 1.25); Value run9_103849 = get(c2_103843, NM(336), SITE(173451)); Value turn5_103850 = get(c2_103843, NM(3998), SITE(173452)); double jolt_103851 = (truthy(turn5_103850) ? ({ double t262180 = (std::sin((num(T4_103845) * 46.0)) * 0.006); (t262180 + (std::sin((num(T4_103845) * 31.0)) * 0.004)); }) : (truthy(run9_103849) ? ({ double t262182 = (std::sin((num(T4_103845) * 83.0)) * 0.0022); (t262182 * (1.0 + (2.5 * std::exp(((-num(({ const Value t262181 = get(c2_103843, NM(2136), SITE(173453)); truthy(t262181) ? t262181 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t262183 = p_103842; ({ const Value t262184[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262185 = G.D1_5314; (t262185 - G.D0_5313); })), Value((({ double t262186 = G.DH_5315; (t262186 - G.FLOOR2_5316); }) + 0.0)), Value(function(w19726, "", 1, {t_103844, Value(jolt_103851), car3_103847, c2_103843, Value(u_103848), T4_103845, L3_103846}, 2))}; invoke(t262183, NM(290), SITE(173454), t262184, uint32_t(5)); }); });
(void)({ const Value t262187[] = {p_103842, c2_103843, Value(true)}; call(G.hens_5320, undefined, t262187, uint32_t(3)); });
return undefined;
}
// box 165528
Value w19766(const Call& c) { (void)c;     Value v_104020 = c[0]; 
return listed({Value((((-num(v_104020)) / 2.0) - 0.5)), Value(((num(v_104020) / 2.0) + 1.8))});
}
// function 165788
Value w19803(const Call& c) { (void)c;      
return Value(0.0);
}
// function 165808
Value w19806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104140 = c[0]; 
return Value(({ Value t263014 = element(q2_104140, 0.0); less(t263014, get(self, NM(122), SITE(173993)), 3); }));
}
// function 166542
Value w19886(const Call& c) { (void)c;   const Value b_104534 = c.fn->held_()[0]; const double h4_104530 = num(c.fn->held_()[1]); Box* z_104564 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104528 = num(c.fn->held_()[3]); const double rot_104531 = num(c.fn->held_()[4]);  Value p_104565 = c[0]; 
return ({ const Value t264174 = p_104565; ({ const Value t264175[] = {Value(0.0), Value(0.0), Value(function(w19887, "", 1, {b_104534, Value(h4_104530), Value(reinterpret_cast<uint64_t>(z_104564), 0), Value(th2_104528)}, 2)), Value(rot_104531)}; invoke(t264174, NM(431), SITE(175031), t264175, uint32_t(4)); }); });
}
// function 167243
Value w19985(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104898 = c.fn->held_()[0];  Value p_104904 = c[0]; 
return ({ const Value t265075 = get(G.PLACES7_5335, NM(2924), SITE(175674)); ({ const Value t265076[] = {p_104904, b_104898}; invoke(t265075, NM(88), SITE(175675), t265076, uint32_t(2)); }); });
}
// function 167302
Value w19993(const Call& c) { (void)c;   const Value t_104936 = c.fn->held_()[0]; const Value P14_104937 = c.fn->held_()[1];  Value q2_104974 = c[0]; 
return listed({Value(({ double t265236 = (num(t_104936) - num(get(P14_104937, NM(1206), SITE(175773)))); (t265236 - num(element(q2_104974, 0.0))); })), q2_104974});
}
// counter 167584
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value p_105171 = c[0]; Value w_105172 = c[1]; Value y02_105173 = c[2]; Value y12_105174 = c[3]; 
(void)({ const Value t265570 = p_105171; ({ const Value t265571[] = {Value((-0.1)), y02_105173, add(w_105172, Value(0.2)), Value(((num(y12_105174) - num(y02_105173)) + 0.1)), TX(17292), Value(0.0)}; invoke(t265570, NM(126), SITE(175947), t265571, uint32_t(6)); }); });
for (Walk t265572(listed({Value(1.2), Value(1.56)})); t265572.next();) { Value y_105175 = t265572.now();
{
(void)({ const Value t265573 = p_105171; ({ const Value t265574[] = {Value(0.2), y_105175, Value(2.3), Value(0.03), TX(17293)}; invoke(t265573, NM(126), SITE(175948), t265574, uint32_t(5)); }); });
{ double i_105176 = 0.0;
for (; (i_105176 < 15.0); (i_105176 = (i_105176 + 1.0))) {
(void)({ const Value t265576 = p_105171; ({ const Value t265577[] = {Value((0.25 + (i_105176 * 0.15))), add(y_105175, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t265578[] = {Value(double(i32((num(y_105175) * 9.0)) | i32(0.0))), Value(i_105176), Value(2.0)}; call(G.hash_226, undefined, t265578, uint32_t(3)); }))))), ({ Value t265580 = listed({TX(17280), TX(17281), TX(16544), TX(17282), TX(3856), TX(17283)}); element(t265580, double(i32((num(({ const Value t265579[] = {Value(i_105176), Value(double(i32((num(y_105175) * 5.0)) | i32(0.0)))}; call(G.hash_226, undefined, t265579, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK20_5413, Value(0.01)}; invoke(t265576, NM(126), SITE(175949), t265577, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t265581 = p_105171; ({ const Value t265582[] = {Value(3.5), Value(0.99), Value(function(w20032, "", 1, {}, 2))}; invoke(t265581, NM(431), SITE(175950), t265582, uint32_t(3)); }); });
return undefined;
}
// function 167872
Value w20067(const Call& c) { Globals& G = *now_; (void)c;   const Value w_105302 = c.fn->held_()[0]; const Value h4_105303 = c.fn->held_()[1]; const Value c2_105304 = c.fn->held_()[2];  Value p2_105306 = c[0]; 
(void)({ const Value t265957 = p2_105306; ({ const Value t265958[] = {Value(0.0), Value(0.0), w_105302, h4_105303, c2_105304, G.INK20_5413, Value(0.004)}; invoke(t265957, NM(126), SITE(176106), t265958, uint32_t(7)); }); });
(void)({ const Value t265959[] = {(truthy(get(p2_105306, NM(431), SITE(176107))) ? p2_105306 : p2_105306), Value(0.03), Value((num(h4_105303) - 0.06)), Value((num(w_105302) - 0.07)), Value(4.0)}; call(G.lines3_5447, undefined, t265959, uint32_t(5)); });
(void)({ const Value t265960 = p2_105306; ({ const Value t265961[] = {Value((num(w_105302) / 2.0)), Value((num(h4_105303) - 0.015)), Value(0.012), TX(16857), Value(0.0)}; invoke(t265960, NM(112), SITE(176108), t265961, uint32_t(5)); }); });
return undefined;
}
// function 167967
Value w20088(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105336 = c.fn->held_()[0];  Value p2_105346 = c[0]; 
return ({ const Value t266067[] = {p2_105346, Value(2.2), TX(638), made(SHAPE(1044), {t_105336, TX(58)})}; call(G.man2_5423, undefined, t266067, uint32_t(4)); });
}
// function 168232
Value w20132(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105464 = c[0]; 
(void)({ const Value t266355[] = {p3_105464, made(SHAPE(570), {TX(17395)})}; call(G.drum_1535, undefined, t266355, uint32_t(2)); });
(void)({ const Value t266356 = p3_105464; ({ const Value t266357[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17396), G.INK20_5413, Value(0.01)}; invoke(t266356, NM(126), SITE(176278), t266357, uint32_t(7)); }); });
(void)({ const Value t266358 = p3_105464; ({ const Value t266359[] = {TX(17397), TX(6975), G.INK20_5413, Value(0.008)}; invoke(t266358, NM(217), SITE(176279), t266359, uint32_t(4)); }); });
(void)({ const Value t266360 = p3_105464; ({ const Value t266361[] = {Value(0.255), Value(0.465), Value(0.011), TX(17339), Value(0.0)}; invoke(t266360, NM(112), SITE(176280), t266361, uint32_t(5)); }); });
(void)({ const Value t266362 = p3_105464; ({ const Value t266363[] = {Value(0.325), Value(0.465), Value(0.011), TX(17339), Value(0.0)}; invoke(t266362, NM(112), SITE(176281), t266363, uint32_t(5)); }); });
(void)({ const Value t266364 = p3_105464; ({ const Value t266365[] = {Value(0.29), Value(0.37), Value(0.014), TX(1710), Value(0.0)}; invoke(t266364, NM(112), SITE(176282), t266365, uint32_t(5)); }); });
return undefined;
}
// function 168375
Value w20157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105527 = c[0]; 
(void)({ const Value t266551[] = {p2_105527, Value(0.3)}; call(G.boxstand_1507, undefined, t266551, uint32_t(2)); });
return undefined;
}
// KITCHEN 169320
Value w20282(const Call& c) { (void)c;     Value t267571 = c[0]; if (t267571.undef()) t267571 = Value(object()); const Value t267572 = t267571; needObject(t267572); Value stop2_105965 = get(t267572, NM(944), SITE(176843)); Value morning_105966 = get(t267572, NM(4015), SITE(176844)); 
return made(SHAPE(2769), {(truthy(morning_105966) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_105966) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_105966) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_105965) ? listed({listed({Value(1.4), TX(4399), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4408), Value((-18.0)), Value(0.7)})})), Value(function(w20283, "back", 3, {morning_105966, stop2_105965}, 2)), Value(function(w20286, "live", 3, {stop2_105965, morning_105966}, 2)), (truthy(morning_105966) ? null : Value(function(w20289, "", 1, {}, 2)))});
}
// back 169667
Value w20345(const Call& c) { Globals& G = *now_; (void)c;     Value p_106117 = c[0]; Value w_106118 = c[1]; Value h4_106119 = c[2]; 
(void)({ const Value t268079[] = {p_106117, w_106118, h4_106119, made(SHAPE(2781), {listed({TX(4729), TX(17673)}), listed({TX(17674), TX(17675)}), TX(17676), TX(17677), Value(0.7), Value(0.2)})}; call(G.strip3_5505, undefined, t268079, uint32_t(4)); });
(void)({ const Value t268080[] = {p_106117, Value(4.5), Value(0.42)}; call(G.eye3_5482, undefined, t268080, uint32_t(3)); });
(void)({ const Value t268081[] = {p_106117, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5483, undefined, t268081, uint32_t(4)); });
(void)({ const Value t268082[] = {p_106117, w_106118, Value((-0.42)), TX(17625), TX(17626), Value(30.0)}; call(G.grass2_5476, undefined, t268082, uint32_t(6)); });
return undefined;
}
// function 169723
Value w20353(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106138 = c[0]; 
(void)({ const Value t268169 = p3_106138; ({ const Value t268170[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1661), G.INK21_5468, Value(0.01)}; invoke(t268169, NM(126), SITE(177134), t268170, uint32_t(7)); }); });
(void)({ const Value t268171 = p3_106138; ({ const Value t268172[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17685), Value(0.0)}; invoke(t268171, NM(126), SITE(177135), t268172, uint32_t(6)); }); });
return undefined;
}
// holdline 170159
Value w20429(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20430, "back", 3, {}, 2)), Value(function(w20431, "live", 3, {}, 2)), Value(function(w20432, "over", 1, {}, 2))});
}
// function 170323
Value w20455(const Call& c) { (void)c;   const Value q3_106375 = c.fn->held_()[0];  Value b_106379 = c[0]; 
return ({ const Value t268987 = q3_106375; ({ const Value t268988[] = {b_106379}; invoke(t268987, NM(57), SITE(177471), t268988, uint32_t(1)); }); });
}
// pit2 170431
Value w20463(const Call& c) { (void)c;     Value q2_106398 = c[0]; Value s2_106399 = c[1]; 
return Value(({ Value t269017 = get(q2_106398, NM(200), SITE(177485)); (num(t269017) - (0.385 * num(s2_106399))); }));
}
// finger 170635
Value w20512(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106561 = c[0]; 
return ({ const Value t269362[] = {Value(0.78), Value(0.0), Value(function(w20513, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4416), Value((-16.0)), Value(0.5)})}), Value(function(w20514, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269362, uint32_t(4)); });
}
// function 170969
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value p_106797 = c[0]; Value w_106798 = c[1]; Value h4_106799 = c[2]; 
(void)({ const Value t269937[] = {p_106797, Value((-0.1)), add(w_106798, Value(0.2)), add(h4_106799, Value(0.2)), TX(17991), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5435, undefined, t269937, uint32_t(8)); });
(void)({ const Value t269938 = p_106797; ({ const Value t269939[] = {Value(1.1), Value((num(h4_106799) * 0.1)), Value(0.5), Value((num(h4_106799) * 0.5)), TX(16857), G.INK21_5468, Value(0.03)}; invoke(t269938, NM(126), SITE(177926), t269939, uint32_t(7)); }); });
(void)({ const Value t269940 = p_106797; ({ const Value t269941[] = {Value(1.35), Value((num(h4_106799) * 0.4)), Value(0.08), TX(17591), G.INK21_5468, Value(0.004)}; invoke(t269940, NM(112), SITE(177927), t269941, uint32_t(6)); }); });
(void)({ const Value t269942 = p_106797; ({ const Value t269943[] = {listed({listed({Value(1.35), Value((num(h4_106799) * 0.4))}), listed({Value(1.39), Value(((num(h4_106799) * 0.4) + 0.04))})}), TX(5340), Value(0.008)}; invoke(t269942, NM(183), SITE(177928), t269943, uint32_t(3)); }); });
return undefined;
}
// function 171132
Value w20619(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106900 = c.fn->held_()[0];  Value p2_106901 = c[0]; 
if (less(u_106900, Value(1.0), 0)) {
(void)({ const Value t270195 = p2_106901; ({ const Value t270196[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18036), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t270195, NM(126), SITE(178036), t270196, uint32_t(8)); }); });
}
return undefined;
}
// function 172000
Value w20760(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_107208 = c.fn->held_()[0];   
if (({ Value t271418 = get(self, NM(101), SITE(179209)); equal(t271418, get(own8_107208, NM(49), SITE(179210))); })) {
{
(void)({ const Value t271419 = self; invoke(t271419, NM(2103), SITE(179211), nullptr, uint32_t(0)); });
(void)({ const Value t271420 = self; ({ const Value t271421[] = {listed({TX(2904), get(own8_107208, NM(49), SITE(179212))})}; invoke(t271420, NM(922), SITE(179213), t271421, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172246
Value w20833(const Call& c) { (void)c;     Value c2_107378 = c[0]; 
return get(c2_107378, NM(1962), SITE(179951));
}
// function 172339
Value w20873(const Call& c) { (void)c;     Value p_107480 = c[0]; Value k_107481 = c[1]; 
return (truthy(p_107480) ? listed({Value(((2.0 * num(k_107481)) + 2.0))}) : Value(array()));
}
// helped 173258
Value w20988(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107670 = c[0]; 
if ((!truthy(a2_107670) && !truthy(G.aided_5629))) {
return undefined;
}
Value was_107671 = G.aided_5629;
(void)(G.aided_5629 = (truthy(({ Value t273195; t273195 = ({ const Value t273196 = a2_107670; if (t273196.none()) goto L273194; get(t273196, NM(97), SITE(181001)); }); L273194: t273195; })) ? a2_107670 : null));
if (truthy(({ const Value t273197 = G.aided_5629; truthy(t273197) ? t273197 : was_107671; }))) {
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
}
for (Walk t273198(({ const Value t273202 = ({ Value t273200; t273200 = ({ const Value t273201 = a2_107670; if (t273201.none()) goto L273199; get(t273201, NM(1977), SITE(181002)); }); L273199: t273200; }); truthy(t273202) ? t273202 : Value(array()); })); t273198.next();) { Value k_107672 = t273198.now();
if (equal(k_107672, TX(8377))) { if (!truthy(G.handOn_5673)) { (void)(G.handSelf_5676 = true);
(void)({ const Value t273203[] = {Value(true)}; call(G.hand6_5677, undefined, t273203, uint32_t(1)); });
 }
 } else { if (((equal(k_107672, TX(2868)) || equal(k_107672, TX(4894))) || equal(k_107672, TX(4737)))) { (void)({ const Value t273204 = G.host3_5565; ({ const Value t273205[] = {TX(4894), made(SHAPE(61), {(equal(k_107672, TX(2868)) ? Value(Jmax(50.0, num(get(get(G.host3_5565, NM(939), SITE(181003)), NM(1830), SITE(181004))))) : ({ const Value t273206 = get(a2_107670, NM(1830), SITE(181005)); truthy(t273206) ? t273206 : Value(0.0); }))})}; invoke(t273204, NM(2318), SITE(181006), t273205, uint32_t(2)); }); });
 } else { (void)({ const Value t273207 = G.host3_5565; ({ const Value t273208[] = {TX(4889), made(SHAPE(61), {Value((equal(k_107672, TX(2724)) ? (-1.0) : 0.0))})}; invoke(t273207, NM(2318), SITE(181007), t273208, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// slide4 173327
Value f20995(bool v_107683, Box* gone2_107681, Value el2_107674, Value out10_107677) { 
(void)(gone2_107681->v = Value(v_107683));
(void)({ const Value t273227 = get(el2_107674, NM(18), SITE(181022)); ({ const Value t273228[] = {TX(2958), Value(!v_107683)}; invoke(t273227, NM(19), SITE(181023), t273228, uint32_t(2)); }); });
(void)({ const Value t273229[] = {Value(v_107683)}; call(out10_107677, undefined, t273229, uint32_t(1)); });
return undefined;
}
// upUp 173523
Value w21017(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273399[] = {G.inT_5661}; call(global(NM(1214), SITE(181223)), undefined, t273399, uint32_t(1)); });
if (truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t273400 = !truthy(G.footOnly_5660); !t273400 ? Value(t273400) : Value(G.byUp_5663); }))) {
(void)({ const Value t273401 = G.host3_5565; ({ const Value t273402[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273401, NM(2318), SITE(181224), t273402, uint32_t(2)); }); });
}
(void)(G.footOnly_5660 = Value(false));
(void)(G.byUp_5663 = 0.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 173659
Value w21036(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273478[] = {Value(false)}; call(G.horn2_5700, undefined, t273478, uint32_t(1)); });
}
// function 173792
Value w21062(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273590 = G.host3_5565; ({ const Value t273591[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273590, NM(2318), SITE(181394), t273591, uint32_t(2)); }); });
}
// sky 174352
Value w21205(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t274319(G.SKYSET_5818); t274319.next();) { Value k_107915 = t274319.now();
(void)({ const Value t274320 = G.tour_5829; ({ const Value t274321[] = {k_107915, element(G.TOUR_4523, k_107915)}; invoke(t274320, NM(448), SITE(182105), t274321, uint32_t(2)); }); });
}
(void)({ const Value t274322 = G.tour_5829; invoke(t274322, NM(371), SITE(182106), nullptr, uint32_t(0)); });
return undefined;
}
// road 174363
Value w21207(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274330 = ({ const Value t274328 = global(NM(50), SITE(182109)); ({ const Value t274329[] = {G.TOUR_4523}; invoke(t274328, NM(442), SITE(182110), t274329, uint32_t(1)); }); }); ({ const Value t274331[] = {Value(function(w21208, "", 1, {}, 2))}; invoke(t274330, NM(304), SITE(182111), t274331, uint32_t(1)); }); });
}
// controls 174366
Value w21223(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274391 = ({ const Value t274385 = ({ const Value t274383 = global(NM(50), SITE(182177)); ({ const Value t274384[] = {G.CONTROLS_5582}; invoke(t274383, NM(442), SITE(182178), t274384, uint32_t(1)); }); }); ({ const Value t274386[] = {Value(function(w21224, "", 1, {}, 2))}; invoke(t274385, NM(304), SITE(182179), t274386, uint32_t(1)); }); }); !truthy(t274391) ? t274391 : Value(!truthy(lengthOf(({ const Value t274387 = global(NM(50), SITE(182180)); ({ const Value t274388[] = {({ const Value t274389 = G.store4_4339; ({ const Value t274390[] = {TX(93), Value(object())}; invoke(t274389, NM(176), SITE(182181), t274390, uint32_t(2)); }); })}; invoke(t274387, NM(442), SITE(182182), t274388, uint32_t(1)); }); }), SITE(182183)))); });
}
// function 174989
Value w21337(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5766, undefined, nullptr, uint32_t(0));
}
// function 174996
Value w21342(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274890 = G.host3_5565; ({ const Value t274891[] = {TX(3036)}; invoke(t274890, NM(2318), SITE(182595), t274891, uint32_t(1)); }); });
}
// wake4 175227
Value w21369(const Call& c) { Globals& G = *now_; (void)c;     Value t_108048 = c[0]; 
return (less(get(t_108048, NM(1402), SITE(182729)), Value((-2.0)), 0) ? TX(4996) : ((less(get(t_108048, NM(2378), SITE(182727)), Value(0.0), 2) && equal(get(G.S36_5584, NM(1019), SITE(182728)), TX(2787))) ? (less(get(t_108048, NM(1830), SITE(182714)), Value(2.0), 0) ? TX(14271) : G.DRY3_5874) : (truthy(({ const bool t274997 = less(get(t_108048, NM(1830), SITE(182726)), Value(8.0), 1); !t274997 ? Value(t274997) : call(G.live2_5671, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_108048, NM(1394), SITE(182716)), Value(0.0), 1) ? (less(get(t_108048, NM(35), SITE(182715)), Value(0.0), 1) ? TX(18955) : TX(18956)) : TX(18957)) : (truthy(({ const Value t274996 = ({ const Value t274994 = ({ const Value t274993 = call(G.easy_5737, undefined, nullptr, uint32_t(0)); !truthy(t274993) ? t274993 : Value(!less(get(t_108048, NM(2391), SITE(182723)), Value(0.0), 1)); }); !truthy(t274994) ? t274994 : Value(less(get(t_108048, NM(2378), SITE(182724)), Value(0.0), 1)); }); !truthy(t274996) ? t274996 : Value(!truthy(({ const Value t274995[] = {get(t_108048, NM(35), SITE(182725))}; call(G.stuckIn_5873, undefined, t274995, uint32_t(1)); }))); })) ? (truthy(({ const Value t274990 = call(G.live2_5671, undefined, nullptr, uint32_t(0)); !truthy(t274990) ? t274990 : Value(less(get(t_108048, NM(1394), SITE(182717)), Value(0.0), 1)); })) ? TX(18958) : TX(18959)) : (!less(get(t_108048, NM(1394), SITE(182722)), Value(0.0), 1) ? (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))) ? TX(18960) : TX(18961)) : (less(get(t_108048, NM(2378), SITE(182721)), Value(0.0), 2) ? TX(18962) : ({ const Value t274992 = ({ const Value t274991[] = {get(t_108048, NM(35), SITE(182718))}; call(G.stuckIn_5873, undefined, t274991, uint32_t(1)); }); truthy(t274992) ? t274992 : (less(get(t_108048, NM(2391), SITE(182720)), Value(0.0), 1) ? (less(get(t_108048, NM(2323), SITE(182719)), Value(45.0), 0) ? TX(18963) : TX(18964)) : TX(18965)); })))))));
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)f35, "townfolk.js:32 h4"},
{(const void*)w164, "germanykit.js:65 fill"},
{(const void*)f178, "waterface.js:25 ruffle"},
{(const void*)w188, "waterface.js:43 function"},
{(const void*)w200, "germanyview.js:108 function"},
{(const void*)f361, "road.js:198 at14"}, {(const void*)w361, "road.js:198 at14"},
{(const void*)w401, "road.js:51 function"},
{(const void*)w451, "road.js:230 function"},
{(const void*)w452, "road.js:252 fuelStop"},
{(const void*)w552, "figure.js:179 bubble"},
{(const void*)w610, "figure.js:212 hammer"},
{(const void*)w621, "figure.js:212 tray"},
{(const void*)f661, "fauna.js:159 horn3"},
{(const void*)w683, "fauna.js:196 function"},
{(const void*)f704, "fauna.js:294 trunk3"},
{(const void*)w712, "wildkin.js:21 eye"},
{(const void*)f732, "wildkin.js:118 run9"},
{(const void*)w987, "stationlocal.js:109 function"},
{(const void*)g997, "stationlocal.js:113 function"}, {(const void*)w997, "stationlocal.js:113 function"},
{(const void*)w1067, "stationlocal.js:149 function"},
{(const void*)g1132, "stationwild.js:27 function"}, {(const void*)w1132, "stationwild.js:27 function"},
{(const void*)w1139, "stationwild.js:30 function"},
{(const void*)g1160, "stationwild.js:39 function"}, {(const void*)w1160, "stationwild.js:39 function"},
{(const void*)w1233, "stationwild.js:64 function"},
{(const void*)w1592, "carart.js:1234 function"},
{(const void*)w1682, "carart.js:1439 function"},
{(const void*)f1911, "roadpaint.js:82 done2"},
{(const void*)w1921, "roadpaint.js:90 function"},
{(const void*)f1929, "roadpaint.js:106 pole2"},
{(const void*)w1949, "light.js:127 function"},
{(const void*)f2026, "roadview.js:376 pave2"},
{(const void*)w2044, "roadview.js:419 function"},
{(const void*)f2079, "roadview.js:476 sunk"},
{(const void*)f2081, "roadview.js:480 rested"}, {(const void*)w2081, "roadview.js:480 rested"},
{(const void*)f2106, "roadview.js:520 dust2"}, {(const void*)w2106, "roadview.js:520 dust2"},
{(const void*)f2117, "roadview.js:580 top2"},
{(const void*)f2125, "roadview.js:586 zf"}, {(const void*)w2125, "roadview.js:586 zf"},
{(const void*)w2129, "roadview.js:589 function"},
{(const void*)f2154, "roadview.js:620 wallY"},
{(const void*)f2269, "roadview.js:265 inCut"},
{(const void*)w2346, "roadview.js:796 function"},
{(const void*)f2464, "nevadaland.js:47 at14"},
{(const void*)f2679, "stalls.js:46 smoke3"},
{(const void*)w2712, "asiaview.js:87 function"},
{(const void*)f2801, "asiaplaces.js:71 r"},
{(const void*)w2803, "asiaplaces.js:72 function"},
{(const void*)w2874, "africaplaces.js:108 function"},
{(const void*)f2953, "floridaplaces.js:63 done2"},
{(const void*)f3019, "moonlock.js:72 P14"},
{(const void*)w3290, "moonlockview.js:101 function"},
{(const void*)f3295, "moonlockview.js:108 stands"},
{(const void*)w3605, "japansights.js:86 function"},
{(const void*)f3650, "stamps.js:70 most"},
{(const void*)w3657, "coarse.js:22 function"},
{(const void*)f3674, "coarse.js:51 vines2"},
{(const void*)w3850, "sites.js:330 function"},
{(const void*)w3934, "form3.js:39 function"},
{(const void*)f3948, "form3.js:74 rest2"},
{(const void*)f4041, "form3.js:169 drawn2"},
{(const void*)f4185, "meet.js:68 y"},
{(const void*)w4202, "meet.js:82 function"},
{(const void*)w4357, "skin.js:39 function"},
{(const void*)w4382, "solid.js:20 inside"},
{(const void*)w4411, "solid.js:47 function"},
{(const void*)w4439, "solid.js:67 function"},
{(const void*)w4566, "traffic.js:35 bump2"},
{(const void*)w4644, "rows.js:10 function"},
{(const void*)f4693, "sides.js:15 V3"},
{(const void*)w4695, "fork.js:13 P14"},
{(const void*)w4736, "crash.js:144 function"},
{(const void*)w4967, "story.js:588 level"},
{(const void*)w4977, "career.js:76 function"},
{(const void*)f5033, "career.js:402 within3"},
{(const void*)w5037, "career.js:413 function"},
{(const void*)w5079, "career.js:676 function"},
{(const void*)w5185, "career.js:923 function"},
{(const void*)f5225, "shopcal.js:10 P14"},
{(const void*)w5334, "shopunder.js:28 function"},
{(const void*)w5468, "shopdrive.js:44 function"},
{(const void*)w5475, "shopdrive.js:49 function"},
{(const void*)w5573, "shopshed.js:123 function"},
{(const void*)f5607, "shopshed.js:169 found"},
{(const void*)f5660, "shopshed.js:236 loses"}, {(const void*)w5660, "shopshed.js:236 loses"},
{(const void*)w5715, "shopshed.js:280 function"},
{(const void*)w6125, "units.js:22 num"},
{(const void*)w6184, "draw.js:168 roomy"},
{(const void*)w6276, "dials2.js:33 back"},
{(const void*)w6312, "dials2.js:138 back"},
{(const void*)w6344, "dials2.js:221 function"},
{(const void*)w6375, "dials2.js:308 max"},
{(const void*)w6480, "dials.js:82 win"},
{(const void*)w6564, "dials.js:212 live"},
{(const void*)w6577, "dials.js:260 live"},
{(const void*)w6659, "dials.js:411 function"},
{(const void*)w6709, "dials.js:462 function"},
{(const void*)f6747, "dials.js:575 put6"},
{(const void*)w6806, "clocks.js:181 on"},
{(const void*)w6824, "clocks.js:210 small"},
{(const void*)w6941, "ready.js:12 function"},
{(const void*)w7110, "form.js:44 setTransform"},
{(const void*)w7116, "form.js:54 partOf"},
{(const void*)w7138, "water.js:83 at"},
{(const void*)w7399, "window.js:6 function"},
{(const void*)w7420, "germanysights.js:58 launch"},
{(const void*)w7494, "germanyland.js:12 share"},
{(const void*)w7571, "germanyregions.js:7 snowless"},
{(const void*)w7707, "roadfine.js:56 limb"},
{(const void*)w7709, "roadcars.js:5 hashOf"},
{(const void*)w7795, "roadfast.js:53 badge"},
{(const void*)w7898, "roadroom.js:42 at14"},
{(const void*)w7921, "roadhand.js:15 y"},
{(const void*)w7993, "traffic.js:31 home"},
{(const void*)w8226, "roadbeasts.js:61 own2"},
{(const void*)w8326, "stationroom.js:26 function"},
{(const void*)w8344, "roadstop.js:11 hx3"},
{(const void*)w8385, "roadstop.js:129 function"},
{(const void*)g8505, "stationplays.js:84 function"}, {(const void*)w8505, "stationplays.js:84 function"},
{(const void*)w8657, "stationlife.js:124 function"},
{(const void*)w8680, "stationlife.js:155 function"},
{(const void*)w8711, "stationlife.js:189 function"},
{(const void*)w8913, "paint.js:79 function"},
{(const void*)w8917, "paint.js:82 draw"},
{(const void*)w8939, "carpipes.js:18 split2"},
{(const void*)w9042, "shopthings.js:1 box"},
{(const void*)w9114, "roadage.js:57 look"},
{(const void*)w9209, "cloudpaint.js:64 function"},
{(const void*)w9346, "wild.js:24 awning"},
{(const void*)w9363, "wild.js:66 bin"},
{(const void*)w9466, "weatherview.js:111 function"},
{(const void*)w9468, "weatherview.js:115 sign"},
{(const void*)w9545, "shopthings.js:103 function"},
{(const void*)w9636, "shopwrecks.js:107 plan"},
{(const void*)w9658, "roaddust.js:6 function"},
{(const void*)w9703, "light.js:33 function"},
{(const void*)w9757, "roadview.js:87 tan"},
{(const void*)w9763, "roadview.js:100 crown"},
{(const void*)w9770, "roadview.js:107 poplar"},
{(const void*)w9785, "roadview.js:124 topOf"},
{(const void*)w9842, "alpssights.js:59 function"},
{(const void*)w9903, "alpsvillage.js:49 foot3"},
{(const void*)w10120, "nevadaview.js:36 head3"},
{(const void*)w10181, "nevadaview.js:235 function"},
{(const void*)w10230, "nevadaview.js:295 nosedown"},
{(const void*)w10252, "nevadaland.js:4 sierra"},
{(const void*)w10258, "nevadaland.js:8 range2"},
{(const void*)w10299, "nevadaland.js:106 LIT3"},
{(const void*)w10409, "nevadasights.js:38 rockdome"},
{(const void*)w10438, "nevadasights.js:73 stripmall"},
{(const void*)w10475, "nevadasights.js:115 lakesail"},
{(const void*)w10563, "nevadalittles.js:53 yoga"},
{(const void*)w10628, "nevadalittles.js:134 planepole"},
{(const void*)w10630, "nevadalittles.js:134 function"},
{(const void*)w10722, "nevadacity.js:95 function"},
{(const void*)w10755, "nevada.js:57 species"},
{(const void*)w10782, "africaplants.js:22 maize"},
{(const void*)f10792, "africaplants.js:29 grow3"},
{(const void*)w10833, "africahouses.js:58 roofbags"},
{(const void*)w10899, "africalittles.js:64 fruitstall"},
{(const void*)w10918, "africalittles.js:78 bakkie"},
{(const void*)w10986, "africaview.js:47 church"},
{(const void*)w11034, "africaview.js:163 roof"},
{(const void*)f11040, "stalls.js:9 X"},
{(const void*)w11124, "africamarket.js:47 bikes"},
{(const void*)f11145, "asiaview.js:11 Y"}, {(const void*)w11145, "asiaview.js:11 Y"},
{(const void*)w11268, "asiaview.js:329 buffaloking"},
{(const void*)w11419, "asiaplaces.js:254 dragonboat"},
{(const void*)w11443, "africaplaces.js:82 wins"},
{(const void*)w11504, "africaplaces.js:182 function"},
{(const void*)w11524, "africaplaces.js:209 runners"},
{(const void*)w11535, "africaplaces.js:223 longhorns"},
{(const void*)w11543, "africaplaces.js:233 function"},
{(const void*)w11673, "asiabazaar.js:66 function"},
{(const void*)w11676, "asiabazaar.js:71 function"},
{(const void*)w11740, "floridaview.js:13 function"},
{(const void*)w12002, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12006, "floridaplaces.js:194 function"},
{(const void*)w12046, "floridaplaces.js:229 function"},
{(const void*)w12073, "floridaplaces.js:254 manatees"},
{(const void*)w12254, "moonstamp.js:12 on"},
{(const void*)w12279, "moonstamp.js:60 sail"},
{(const void*)w12321, "moontown.js:39 market"},
{(const void*)w12371, "moontown.js:92 painter"},
{(const void*)w12375, "moontown.js:97 class"},
{(const void*)w12521, "moonlockview.js:118 paint"},
{(const void*)w12595, "dreamview.js:8 begin2"},
{(const void*)w12607, "dreamview.js:54 veil2"},
{(const void*)w12633, "dreamview.js:122 ropeway"},
{(const void*)w12764, "japankit.js:121 placeOf"},
{(const void*)w12999, "japanlittles.js:81 tanukis"},
{(const void*)f13029, "japanlittles.js:109 one8"}, {(const void*)w13029, "japanlittles.js:109 one8"},
{(const void*)w13101, "japan.js:4 white"},
{(const void*)f13254, "rails.js:69 place9"},
{(const void*)w13355, "sites.js:108 tea"},
{(const void*)w13525, "moon.js:23 function"},
{(const void*)w13529, "moon.js:26 narrow"},
{(const void*)f13568, "moon.js:69 V3"},
{(const void*)w13618, "moon.js:112 function"},
{(const void*)f13634, "moon.js:127 half5"},
{(const void*)w13848, "meet.js:1 board"},
{(const void*)w13883, "loose.js:27 wallAt"},
{(const void*)w13949, "scene.js:32 now"},
{(const void*)w13952, "scene.js:37 left"},
{(const void*)w13980, "scene.js:89 woods"},
{(const void*)w14029, "scene.js:118 function"},
{(const void*)w14126, "scene.js:197 function"},
{(const void*)w14151, "scene.js:237 function"},
{(const void*)f14196, "scene.js:296 foot8"},
{(const void*)f14212, "scene.js:324 pt"},
{(const void*)f14215, "scene.js:326 shade8"},
{(const void*)w14221, "scene.js:336 function"},
{(const void*)w14414, "traffic.js:232 nose"},
{(const void*)w14589, "traffic.js:514 first"},
{(const void*)w14590, "traffic.js:515 lid"},
{(const void*)w14672, "traffic.js:657 first"},
{(const void*)w14686, "traffic.js:669 first"},
{(const void*)w14688, "traffic.js:669 face"},
{(const void*)w14785, "young.js:11 flip2"},
{(const void*)w14858, "young.js:509 front"},
{(const void*)f14866, "young.js:591 w"},
{(const void*)w14897, "street.js:9 round11"},
{(const void*)w14924, "street.js:247 dash"},
{(const void*)w14992, "icons.js:174 rear"},
{(const void*)w15105, "cars2.js:39 front"},
{(const void*)w15264, "out.js:10 constructor"},
{(const void*)w15287, "out.js:29 function"},
{(const void*)f15308, "out.js:62 T4"},
{(const void*)w15313, "out.js:71 function"},
{(const void*)w15323, "maker.js:10 free"},
{(const void*)w15381, "ride.js:1 KEEP"},
{(const void*)w15388, "herd.js:9 function"},
{(const void*)w15474, "gl.js:53 FS"},
{(const void*)w15533, "rear.js:6 tall"},
{(const void*)w15570, "view.js:18 matrix"},
{(const void*)w15576, "view.js:23 spot"},
{(const void*)f15618, "view.js:86 w"},
{(const void*)w15655, "room.js:10 function"},
{(const void*)w15863, "crash.js:1 pane"},
{(const void*)w15901, "scene.js:129 scratch"},
{(const void*)w15976, "scene.js:359 marshal"},
{(const void*)w16024, "scene.js:591 hole"},
{(const void*)w16199, "carbook.js:15 has6"},
{(const void*)w16369, "crowd.js:231 function"},
{(const void*)w16372, "crowd.js:238 start"},
{(const void*)w16496, "surroundlife.js:87 function"},
{(const void*)w16537, "surroundlife.js:130 function"},
{(const void*)w16559, "surroundlife.js:154 function"},
{(const void*)w16575, "surroundlife.js:170 function"},
{(const void*)w16859, "surround.js:286 function"},
{(const void*)w16897, "station.js:85 any"},
{(const void*)w17049, "announcer.js:67 function"},
{(const void*)w17111, "announcer.js:117 function"},
{(const void*)w17182, "stage.js:150 blower"},
{(const void*)w17190, "stage.js:167 pane"},
{(const void*)w17205, "venue.js:36 roofed"},
{(const void*)f17247, "venue.js:107 q_"}, {(const void*)w17247, "venue.js:107 q_"},
{(const void*)w17256, "venue.js:119 part"},
{(const void*)w17282, "venue.js:147 function"},
{(const void*)w17296, "venue.js:161 lies"},
{(const void*)w17314, "venue.js:178 function"},
{(const void*)w17396, "tour.js:66 outside"},
{(const void*)f17433, "tour.js:171 side7"},
{(const void*)w17435, "tour.js:175 paint"},
{(const void*)w17618, "story.js:140 tease"},
{(const void*)w17621, "story.js:148 then"},
{(const void*)w17795, "story.js:441 lines"},
{(const void*)w17838, "career.js:14 clamp29"},
{(const void*)w17867, "career.js:91 tyreName"},
{(const void*)w17880, "career.js:170 him"},
{(const void*)w17982, "career.js:404 wet5"},
{(const void*)w18001, "career.js:416 useLands"},
{(const void*)w18063, "career.js:497 function"},
{(const void*)w18088, "career.js:502 text"},
{(const void*)w18186, "career.js:628 dial"},
{(const void*)w18253, "career.js:895 function"},
{(const void*)w18293, "career.js:967 function"},
{(const void*)w18332, "career.js:1007 function"},
{(const void*)w18353, "career.js:1016 function"},
{(const void*)w18391, "career.js:1042 market"},
{(const void*)w18509, "shoprudy.js:61 function"},
{(const void*)w18688, "shopollie.js:41 cat2"},
{(const void*)w18725, "shopollie.js:105 function"},
{(const void*)w18738, "shopollie.js:109 function"},
{(const void*)w18935, "shophome.js:36 function"},
{(const void*)w19057, "shopshed.js:43 function"},
{(const void*)w19132, "shopshed.js:113 play"},
{(const void*)w19161, "shopshed.js:178 function"},
{(const void*)w19188, "shopacts.js:127 stream5"},
{(const void*)w19214, "shoplife.js:20 function"},
{(const void*)w19238, "shoplife.js:25 function"},
{(const void*)w19249, "shoplife.js:28 function"},
{(const void*)w19295, "shoplife.js:42 at"},
{(const void*)w19352, "shopvoice.js:40 function"},
{(const void*)w19378, "shopsound.js:22 gain"},
{(const void*)w19410, "shopsound.js:58 function"},
{(const void*)w19486, "shop.js:92 function"},
{(const void*)w19524, "shopview.js:13 loose2"},
{(const void*)w19537, "shopview.js:21 shows"},
{(const void*)w19542, "shopview.js:26 function"},
{(const void*)w19725, "firstplaces.js:77 live"},
{(const void*)w19766, "firstplaces.js:142 box"},
{(const void*)w19803, "firstevening.js:45 function"},
{(const void*)w19806, "firstevening.js:48 function"},
{(const void*)w19886, "firstevening.js:181 function"},
{(const void*)w19985, "lastweek.js:52 function"},
{(const void*)w19993, "lastweek.js:66 function"},
{(const void*)w20031, "weekcard.js:47 counter"},
{(const void*)w20067, "weekcard.js:94 function"},
{(const void*)w20088, "weekcard.js:108 function"},
{(const void*)w20132, "weekcard.js:135 function"},
{(const void*)w20157, "weekcard.js:150 function"},
{(const void*)w20282, "storyart.js:51 KITCHEN"},
{(const void*)w20345, "storyart.js:95 back"},
{(const void*)w20353, "storyart.js:99 function"},
{(const void*)w20429, "storyart.js:136 holdline"},
{(const void*)w20455, "storyart.js:145 function"},
{(const void*)w20463, "storyart.js:157 pit2"},
{(const void*)w20512, "storyart.js:185 finger"},
{(const void*)w20587, "storyart.js:209 function"},
{(const void*)w20619, "storyart.js:219 function"},
{(const void*)w20760, "careerview.js:112 function"},
{(const void*)w20833, "careerview.js:197 function"},
{(const void*)w20873, "careerview.js:247 function"},
{(const void*)w20988, "main.js:203 helped"},
{(const void*)f20995, "main.js:221 slide4"},
{(const void*)w21017, "main.js:254 upUp"},
{(const void*)w21036, "main.js:269 function"},
{(const void*)w21062, "main.js:287 function"},
{(const void*)w21205, "main.js:409 sky"},
{(const void*)w21207, "main.js:412 road"},
{(const void*)w21223, "main.js:412 controls"},
{(const void*)w21337, "main.js:501 function"},
{(const void*)w21342, "main.js:501 function"},
{(const void*)w21369, "main.js:545 wake4"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
