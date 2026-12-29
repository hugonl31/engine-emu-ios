#include "game.hpp"
// function 7453
Value w26(const Call& c) { (void)c;     Value p_6820 = c[0]; Value q2_6821 = c[1]; 
return Value(({ const double t272 = ({ Value t270 = get(p_6820, NM(90), SITE(220)); (num(t270) - num(get(q2_6821, NM(90), SITE(221)))); }); truthy(t272) ? t272 : ({ Value t271 = get(p_6820, NM(92), SITE(222)); (num(t271) - num(get(q2_6821, NM(92), SITE(223)))); }); }));
}
// arm3 7582
Value f44(double d_6959, double s2_6923, Value o_6917, double fat_6932, double sh3_6926, double sway_6931, Value L3_6927) { 
double swing3_6960 = ((d_6959 > 0.0) ? (-s2_6923) : s2_6923); Value held6_6961 = ({ const bool t427 = (d_6959 > 0.0); !t427 ? Value(t427) : get(o_6917, NM(130), SITE(374)); }); Value e_6962 = listed({Value(((d_6959 * 0.265) * fat_6932)), Value((sh3_6926 - 0.27))}); Value q2_6963 = (truthy(held6_6961) ? listed({Value((d_6959 * 0.16)), Value((sh3_6926 - 0.06))}) : listed({Value(((d_6959 * (0.25 - (0.03 * std::fabs(swing3_6960)))) * fat_6932)), Value(((sh3_6926 - 0.5) + (0.07 * Jmax(0.0, swing3_6960))))}));
(void)({ Value t428 = listed({listed({Value((((d_6959 * 0.185) * fat_6932) + sway_6931)), Value((sh3_6926 - 0.04))}), e_6962, q2_6963}); f40(t428, 0.085, (truthy(get(o_6917, NM(122), SITE(377))) ? get(o_6917, NM(115), SITE(375)) : get(o_6917, NM(112), SITE(376))), L3_6927); });
if (truthy(get(o_6917, NM(122), SITE(378)))) {
(void)({ Value t429 = listed({listed({Value((((d_6959 * 0.185) * fat_6932) + sway_6931)), Value((sh3_6926 - 0.04))}), listed({Value(((d_6959 * 0.235) * fat_6932)), Value((sh3_6926 - 0.18))})}); f40(t429, 0.1, get(o_6917, NM(112), SITE(379)), L3_6927); });
}
(void)({ Value t430 = element(q2_6963, 0.0); Value t431 = element(q2_6963, 1.0); f41(t430, t431, 0.042, 0.042, get(o_6917, NM(115), SITE(380)), L3_6927); });
if (truthy(({ const bool t432 = (d_6959 < 0.0); !t432 ? Value(t432) : get(o_6917, NM(127), SITE(381)); }))) {
{
(void)f40(listed({q2_6963, listed({element(q2_6963, 0.0), Value((num(element(q2_6963, 1.0)) - 0.1))})}), 0.02, TX(73), L3_6927);
(void)({ Value t434 = listed({listed({Value((num(element(q2_6963, 0.0)) - 0.11)), Value((num(element(q2_6963, 1.0)) - 0.1))}), listed({add(element(q2_6963, 0.0), Value(0.11)), Value((num(element(q2_6963, 1.0)) - 0.1))}), listed({add(element(q2_6963, 0.0), Value(0.12)), Value((num(element(q2_6963, 1.0)) - 0.34))}), listed({Value((num(element(q2_6963, 0.0)) - 0.12)), Value((num(element(q2_6963, 1.0)) - 0.34))})}); f42(t434, ({ const Value t433 = get(o_6917, NM(128), SITE(382)); truthy(t433) ? t433 : TX(74); }), L3_6927); });
}
}
return q2_6963;
}
// function 9443
Value w154(const Call& c) { Globals& G = *now_; (void)c;   const Value u_7929 = c.fn->held_()[0]; const Value b_7850 = c.fn->held_()[1]; const Value c2_7851 = c.fn->held_()[2];  Value p_7930 = c[0]; Value i_7931 = c[1]; 
Value y_7932 = ({ Value t1993 = ({ const Value t1990[] = {element(p_7930, 3.0), element(p_7930, 1.0), u_7929}; call(G.mix_26, undefined, t1990, uint32_t(3)); }); add(t1993, Value((1.2 * num(({ const Value t1991[] = {get(b_7850, NM(92), SITE(1367)), Value(3110.0), Value(({ Value t1992 = element(p_7930, 4.0); (num(t1992) / (num(get(b_7850, NM(183), SITE(1368))) * 0.3)); }))}; call(G.noise_30, undefined, t1991, uint32_t(3)); }))))); }); Value x_7933 = ({ const Value t1994[] = {element(p_7930, 2.0), element(p_7930, 0.0), u_7929}; call(G.mix_26, undefined, t1994, uint32_t(3)); });
(void)({ const Value t1995 = c2_7851; const Value t1996 = element(t1995, (truthy(i_7931) ? TX(89) : TX(90))); ({ const Value t1997[] = {x_7933, y_7932}; call(t1996, t1995, t1997, uint32_t(2)); }); });
return undefined;
}
// function 14985
Value w254(const Call& c) { (void)c;     Value v_8778 = c[0]; 
return Value((num(v_8778) * 0.9));
}
// open_ 17182
Value f302(Value sights8_8968, Value seen2_8967, Box* x2_9143, Value was_8969, Value put__8970) { 
Value l_9150 = ({ const Value t4639 = sights8_8968; ({ const Value t4640[] = {Value(function(w303, "", 1, {seen2_8967, Value(reinterpret_cast<uint64_t>(x2_9143), 0), put__8970}, 2))}; invoke(t4639, NM(4), SITE(2911), t4640, uint32_t(1)); }); }); Value n4_9151 = ({ const Value t4641 = l_9150; ({ const Value t4642[] = {Value(function(w304, "", 1, {was_8969}, 2))}; invoke(t4641, NM(4), SITE(2912), t4642, uint32_t(1)); }); });
return (truthy(lengthOf(n4_9151, SITE(2913))) ? n4_9151 : l_9150);
}
// function 17412
Value w386(const Call& c) { (void)c;     Value R3_9409 = c[0]; 
return ({ const Value t4991 = get(R3_9409, NM(486), SITE(3219)); truthy(t4991) ? t4991 : Value(0.0); });
}
// z 17504
Value w405(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8898 = c.fn->held_()[0]; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_9469 = c[0]; Value at15_9470 = c[1]; Value t5042 = c[2]; if (t5042.undef()) t5042 = Value(1.0); Value dir_9471 = t5042; 
return ({ const Value t5043[] = {f374(s2_9469, find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887, land_8853, REG_8854), at15_9470, dir_9471}; call(G.zOf_40, undefined, t5043, uint32_t(3)); });
}
// spraygun 23141
Value w587(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3]; const Value it_10402 = c.fn->held_()[4]; const Value line8_10393 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7];   
(void)({ Value t7658 = listed({listed({Value((num(x_10400) - 0.02)), Value((num(y_10401) - 0.09))}), listed({add(x_10400, Value(0.015)), add(y_10401, Value(0.015))})}); f516(t7658, 0.034, ({ const Value t7657[] = {TX(387)}; call(tint4_10392, undefined, t7657, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ double t7660 = (num(x_10400) - 0.035); Value t7661 = add(y_10401, Value(0.005)); f515(Value(t7660), t7661, 0.125, 0.034, ({ const Value t7659[] = {TX(385)}; call(tint4_10392, undefined, t7659, uint32_t(1)); }), undefined, area5_10395); });
(void)({ Value t7663 = listed({listed({add(x_10400, Value(0.09)), add(y_10401, Value(0.022))}), listed({add(x_10400, Value(0.115)), add(y_10401, Value(0.022))})}); f516(t7663, 0.046, ({ const Value t7662[] = {TX(408)}; call(tint4_10392, undefined, t7662, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7665 = listed({listed({add(x_10400, Value(0.045)), add(y_10401, Value(0.035))}), listed({add(x_10400, Value(0.045)), add(y_10401, Value(0.06))})}); f516(t7665, 0.022, ({ const Value t7664[] = {TX(387)}; call(tint4_10392, undefined, t7664, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7666[] = {listed({listed({add(x_10400, Value(0.02)), add(y_10401, Value(0.058))}), listed({add(x_10400, Value(0.07)), add(y_10401, Value(0.058))}), listed({add(x_10400, Value(0.095)), add(y_10401, Value(0.1))}), listed({add(x_10400, Value(0.095)), add(y_10401, Value(0.17))}), listed({Value((num(x_10400) - 0.005)), add(y_10401, Value(0.17))}), listed({Value((num(x_10400) - 0.005)), add(y_10401, Value(0.1))})}), it_10402}; call(area5_10395, undefined, t7666, uint32_t(2)); });
(void)({ double t7668 = (num(x_10400) - 0.01); Value t7669 = add(y_10401, Value(0.165)); f515(Value(t7668), t7669, 0.11, 0.016, ({ const Value t7667[] = {TX(65)}; call(tint4_10392, undefined, t7667, uint32_t(1)); }), Value(false), area5_10395); });
return undefined;
}
// leg3 23563
Value f613(Value l_10601, Box* c2_10474) { 
(void)({ Value t8208 = c2_10474->v; Value t8209 = get(l_10601, NM(584), SITE(5324)); f609(t8208, t8209, get(l_10601, NM(30), SITE(5325))); });
return undefined;
}
Value w613(const Call& c) { (void)c; Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f613(c[0], c2_10474)); }
// ear 23619
Value f617(Value e_10615, bool far6_10616, Value sg_10617, Value base10_10618, Value hcol_10500, double flick22_10510, double flick3_10509, Value face4_10548, Value ha_10542, bool step4_10488, double ph_10514, Value eat_10513, Box* c2_10474, bool near13_10490, Value al_10512, Value line8_10493, double lw_10492, double hs_10539) { Globals& G = *now_; if (missing(sg_10617)) sg_10617 = Value(1.0); if (missing(base10_10618)) base10_10618 = hcol_10500; 
const Value t8267 = listOf(e_10615); Value X_10619 = element(t8267, 0.0); Value Y_10620 = element(t8267, 1.0); Value l_10621 = element(t8267, 2.0); Value w_10622 = element(t8267, 3.0); Value a2_10623 = element(t8267, 4.0); Value t_10624 = element(t8267, 5.0);
(void)(a2_10623 = ({ Value t8272 = a2_10623; add(t8272, Value(({ double t8271 = ({ double t8270 = (((far6_10616 ? (-0.22) : 0.0) + ((far6_10616 ? flick22_10510 : flick3_10509) * 0.5)) - (((!equal(t_10624, TX(458)) && !equal(t_10624, TX(459))) && !truthy(face4_10548)) ? (num(ha_10542) * 0.8) : 0.0)); (t8270 + ((equal(t_10624, TX(458)) && !truthy(face4_10548)) ? ({ double t8269 = (-num(ha_10542)); (t8269 + (step4_10488 ? (0.22 * num(({ const Value t8268[] = {Value(((ph_10514 * G.TAU15_728) * 2.0))}; call(G.sin3_729, undefined, t8268, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8271 + (truthy(eat_10513) ? 0.0 : 0.0)); }))); }));
double dx_10625 = (num(({ const Value t8273[] = {a2_10623}; call(G.cos3_730, undefined, t8273, uint32_t(1)); })) * num(sg_10617)); Value dy_10626 = ({ const Value t8274[] = {a2_10623}; call(G.sin3_729, undefined, t8274, uint32_t(1)); }); double nx_10627 = ((-num(dy_10626)) * num(w_10622)); double ny_10628 = (dx_10625 * num(w_10622));
(void)(X_10619 = ({ Value t8275 = X_10619; add(t8275, Value(((far6_10616 && !truthy(face4_10548)) ? 0.035 : 0.0))); }));
(void)({ const Value t8276 = c2_10474->v; invoke(t8276, NM(141), SITE(5353), nullptr, uint32_t(0)); });
if (equal(t_10624, TX(459))) {
{
(void)({ const Value t8277 = c2_10474->v; ({ const Value t8278[] = {({ Value t8279 = X_10619; add(t8279, Value(((dx_10625 * num(l_10621)) * 0.5))); }), add(Y_10620, Value(((num(dy_10626) * num(l_10621)) * 0.5))), w_10622, Value((num(l_10621) * 0.62)), Value((std::atan2(num(dy_10626), dx_10625) - (num(G.PI4_738) / 2.0))), Value(0.0), Value(G.TAU15_728)}; invoke(t8277, NM(142), SITE(5354), t8278, uint32_t(7)); }); });
}
} else {
if (equal(t_10624, TX(72))) {
(void)({ const Value t8280 = c2_10474->v; ({ const Value t8281[] = {({ Value t8282 = X_10619; add(t8282, Value(((dx_10625 * num(l_10621)) * 0.35))); }), add(Y_10620, Value(((num(dy_10626) * num(l_10621)) * 0.35))), Value((num(l_10621) * 0.62)), Value(0.0), Value(G.TAU15_728)}; invoke(t8280, NM(158), SITE(5355), t8281, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8283 = c2_10474->v; ({ const Value t8284[] = {Value((num(X_10619) - (nx_10627 * 0.7))), Value((num(Y_10620) - (ny_10628 * 0.7)))}; invoke(t8283, NM(148), SITE(5356), t8284, uint32_t(2)); }); });
(void)({ const Value t8285 = c2_10474->v; ({ const Value t8286[] = {Value(({ Value t8288 = ({ Value t8287 = X_10619; add(t8287, Value(((dx_10625 * num(l_10621)) * 0.5))); }); (num(t8288) - (nx_10627 * (equal(t_10624, TX(460)) ? 0.9 : 1.25))); })), Value(({ Value t8289 = add(Y_10620, Value(((num(dy_10626) * num(l_10621)) * 0.5))); (num(t8289) - (ny_10628 * (equal(t_10624, TX(460)) ? 0.9 : 1.25))); })), ({ Value t8290 = X_10619; add(t8290, Value((dx_10625 * num(l_10621)))); }), add(Y_10620, Value((num(dy_10626) * num(l_10621))))}; invoke(t8285, NM(329), SITE(5357), t8286, uint32_t(4)); }); });
(void)({ const Value t8291 = c2_10474->v; ({ const Value t8292[] = {({ Value t8294 = ({ Value t8293 = X_10619; add(t8293, Value(((dx_10625 * num(l_10621)) * 0.5))); }); add(t8294, Value((nx_10627 * (equal(t_10624, TX(460)) ? 0.9 : 1.25)))); }), ({ Value t8295 = add(Y_10620, Value(((num(dy_10626) * num(l_10621)) * 0.5))); add(t8295, Value((ny_10628 * (equal(t_10624, TX(460)) ? 0.9 : 1.25)))); }), add(X_10619, Value((nx_10627 * 0.7))), add(Y_10620, Value((ny_10628 * 0.7)))}; invoke(t8291, NM(329), SITE(5358), t8292, uint32_t(4)); }); });
(void)({ const Value t8296 = c2_10474->v; invoke(t8296, NM(146), SITE(5359), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8299 = c2_10474->v; ({ const Value t8298 = (far6_10616 ? ({ const Value t8297[] = {base10_10618, TX(461), Value(0.28)}; call(G.blend2_743, undefined, t8297, uint32_t(3)); }) : base10_10618); set(t8299, NM(49), t8298, SITE(5360)); t8298; }); });
(void)({ const Value t8300 = c2_10474->v; invoke(t8300, NM(143), SITE(5361), nullptr, uint32_t(0)); });
if (near13_10490) {
{
(void)({ Value t8302 = c2_10474->v; ({ const double t8301 = (num(al_10512) * 0.5); set(t8302, NM(163), Value(t8301), SITE(5362)); t8301; }); });
(void)({ const Value t8303 = line8_10493; set(c2_10474->v, NM(140), t8303, SITE(5363)); t8303; });
(void)({ const double t8304 = (lw_10492 / hs_10539); set(c2_10474->v, NM(144), Value(t8304), SITE(5364)); t8304; });
(void)({ const Value t8305 = c2_10474->v; invoke(t8305, NM(145), SITE(5365), nullptr, uint32_t(0)); });
(void)({ const Value t8306 = al_10512; set(c2_10474->v, NM(163), t8306, SITE(5366)); t8306; });
}
}
if (((near13_10490 && !far6_10616) && (equal(t_10624, TX(81)) || equal(t_10624, TX(460))))) {
{
(void)({ const Value t8307 = c2_10474->v; invoke(t8307, NM(141), SITE(5367), nullptr, uint32_t(0)); });
(void)({ const Value t8308 = c2_10474->v; ({ const Value t8309[] = {({ Value t8310 = X_10619; add(t8310, Value(((dx_10625 * num(l_10621)) * 0.18))); }), add(Y_10620, Value(((num(dy_10626) * num(l_10621)) * 0.18)))}; invoke(t8308, NM(148), SITE(5368), t8309, uint32_t(2)); }); });
(void)({ const Value t8311 = c2_10474->v; ({ const Value t8312[] = {add(({ Value t8313 = X_10619; add(t8313, Value(((dx_10625 * num(l_10621)) * 0.5))); }), Value((nx_10627 * 0.55))), add(add(Y_10620, Value(((num(dy_10626) * num(l_10621)) * 0.5))), Value((ny_10628 * 0.55))), ({ Value t8314 = X_10619; add(t8314, Value(((dx_10625 * num(l_10621)) * 0.84))); }), add(Y_10620, Value(((num(dy_10626) * num(l_10621)) * 0.84)))}; invoke(t8311, NM(329), SITE(5369), t8312, uint32_t(4)); }); });
(void)({ const Value t8315 = c2_10474->v; ({ const Value t8316[] = {Value((num(({ Value t8317 = X_10619; add(t8317, Value(((dx_10625 * num(l_10621)) * 0.5))); })) - (nx_10627 * 0.4))), Value((num(add(Y_10620, Value(((num(dy_10626) * num(l_10621)) * 0.5)))) - (ny_10628 * 0.4))), ({ Value t8318 = X_10619; add(t8318, Value(((dx_10625 * num(l_10621)) * 0.18))); }), add(Y_10620, Value(((num(dy_10626) * num(l_10621)) * 0.18)))}; invoke(t8315, NM(329), SITE(5370), t8316, uint32_t(4)); }); });
(void)({ Value t8321 = c2_10474->v; ({ const Value t8320 = ({ const Value t8319[] = {base10_10618, TX(462), Value(0.45)}; call(G.blend2_743, undefined, t8319, uint32_t(3)); }); set(t8321, NM(49), t8320, SITE(5371)); t8320; }); });
(void)({ const Value t8322 = c2_10474->v; invoke(t8322, NM(143), SITE(5372), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// F6 27100
Value f729(Value v_11591, Value a2_11592, Value css11_11566, Value I2_11581, Value T4_11559, Value n3_11571) { 
return ({ const Value t12130[] = {f727(v_11591, T4_11559, n3_11571), a2_11592}; call(css11_11566, undefined, t12130, uint32_t(2)); });
}
// function 27136
Value w733(const Call& c) { (void)c;     Value v_11628 = c[0]; 
return Value((num(v_11628) * 0.8));
}
// house 28358
Value f837(Value K_12158, Value B12_12159, Value look7_12160, Value P14_12161, Value warm14_12162, Value i_12163) { Globals& G = *now_; 
const Value t13084 = K_12158; needObject(t13084); Value c2_12164 = get(t13084, NM(110), SITE(8404)); const Value t13085 = G.WC_945; needObject(t13085); Value a2_12165 = get(t13085, NM(75), SITE(8405)); Value b_12166 = get(t13085, NM(76), SITE(8406)); double w_12167 = (num(b_12166) - num(a2_12165)); Value m3_12168 = get(B12_12159, NM(200), SITE(8407));
(void)({ const Value t13086 = B12_12159; ({ const Value t13087[] = {a2_12165, Value(0.0), Value(w_12167), Value(2.7), ({ const Value t13088[] = {get(look7_12160, NM(317), SITE(8408))}; call(P14_12161, undefined, t13088, uint32_t(1)); })}; invoke(t13086, NM(235), SITE(8409), t13087, uint32_t(5)); }); });
if (!equal(get(look7_12160, NM(9), SITE(8410)), TX(150))) {
(void)({ const Value t13089 = B12_12159; ({ const Value t13090[] = {a2_12165, Value(0.0), Value(w_12167), Value(0.5), ({ const Value t13091[] = {({ const Value t13092 = get(look7_12160, NM(317), SITE(8411)); ({ const Value t13093[] = {Value(function(w838, "", 1, {}, 2))}; invoke(t13092, NM(41), SITE(8412), t13093, uint32_t(1)); }); })}; call(P14_12161, undefined, t13091, uint32_t(1)); }), Value(false)}; invoke(t13089, NM(235), SITE(8413), t13090, uint32_t(6)); }); });
}
if (truthy(get(look7_12160, NM(872), SITE(8414)))) {
(void)({ const Value t13094 = B12_12159; ({ const Value t13095[] = {({ const Value t13096 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t13097[] = {Value(function(w839, "", 1, {a2_12165, b_12166}, 2))}; invoke(t13096, NM(41), SITE(8415), t13097, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t13094, NM(213), SITE(8416), t13095, uint32_t(3)); }); });
}
for (Walk t13098(listed({listed({Value((num(get(G.WC_945, NM(841), SITE(8417))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_945, NM(841), SITE(8418)), Value(1.6)), Value(1.0)})})); t13098.next();) { const Value t13099 = listOf(t13098.now()); Value x_12171 = element(t13099, 0.0); Value who4_12172 = element(t13099, 1.0);
{
(void)({ const Value t13100 = B12_12159; ({ const Value t13101[] = {x_12171, Value(0.0), Value(1.0), Value(2.1), ({ const Value t13102[] = {(truthy(who4_12172) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_12161, undefined, t13102, uint32_t(1)); })}; invoke(t13100, NM(235), SITE(8419), t13101, uint32_t(5)); }); });
(void)({ const Value t13103 = B12_12159; ({ const Value t13104[] = {add(x_12171, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t13105 = K_12158; ({ const Value t13106[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t13105, NM(198), SITE(8420), t13106, uint32_t(2)); }); })}; invoke(t13103, NM(215), SITE(8421), t13104, uint32_t(4)); }); });
(void)({ const Value t13107 = B12_12159; ({ const Value t13108[] = {(truthy(who4_12172) ? listed({listed({add(x_12171, Value(0.5)), Value(1.64)}), listed({add(x_12171, Value(0.34)), Value(1.3)}), listed({add(x_12171, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_12171, Value(0.38)), Value(1.62)}), listed({add(x_12171, Value(0.62)), Value(1.62)}), listed({add(x_12171, Value(0.57)), Value(1.3)}), listed({add(x_12171, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t13107, NM(250), SITE(8422), t13108, uint32_t(3)); }); });
(void)({ const Value t13109 = B12_12159; ({ const Value t13110[] = {add(x_12171, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t13111 = K_12158; ({ const Value t13112[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t13111, NM(198), SITE(8423), t13112, uint32_t(2)); }); })}; invoke(t13109, NM(215), SITE(8424), t13110, uint32_t(4)); }); });
}
}
for (Walk t13113(listed({add(a2_12165, Value(0.3)), Value((num(b_12166) - 1.0))})); t13113.next();) { Value x_12173 = t13113.now();
{
(void)({ const Value t13114 = B12_12159; ({ const Value t13115[] = {x_12173, Value(1.85), Value(0.7), Value(0.42), call(warm14_12162, undefined, nullptr, uint32_t(0))}; invoke(t13114, NM(235), SITE(8425), t13115, uint32_t(5)); }); });
(void)({ const Value t13116 = B12_12159; ({ const Value t13117[] = {listed({listed({listed({add(x_12173, Value(0.35)), Value(1.85)}), listed({add(x_12173, Value(0.35)), Value(2.27)})})})}; invoke(t13116, NM(213), SITE(8426), t13117, uint32_t(1)); }); });
}
}
(void)({ const Value t13118[] = {B12_12159, look7_12160, P14_12161, a2_12165, b_12166, Value(2.7), Value(1.15)}; call(G.lid_959, undefined, t13118, uint32_t(7)); });
(void)({ const Value t13119 = B12_12159; ({ const Value t13120[] = {Value((num(add(a2_12165, Value((w_12167 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t13121 = K_12158; ({ const Value t13122[] = {({ const Value t13123[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_12161, undefined, t13123, uint32_t(1)); })}; invoke(t13121, NM(198), SITE(8427), t13122, uint32_t(1)); }); })}; invoke(t13119, NM(235), SITE(8428), t13120, uint32_t(5)); }); });
(void)({ const Value t13124 = B12_12159; ({ const Value t13125[] = {({ const Value t13131 = ({ Value t13127; t13127 = ({ const Value t13128 = get(get(get(K_12158, NM(101), SITE(8429)), NM(63), SITE(8430)), NM(850), SITE(8431)); if (t13128.none()) goto L13126; element(t13128, get(({ const Value t13129 = get(K_12158, NM(101), SITE(8432)); ({ const Value t13130[] = {get(i_12163, NM(64), SITE(8433))}; invoke(t13129, NM(66), SITE(8434), t13130, uint32_t(1)); }); }), NM(68), SITE(8435))); }); L13126: t13127; }); truthy(t13131) ? t13131 : get(look7_12160, NM(359), SITE(8436)); }), add(a2_12165, Value((w_12167 / 2.0))), Value(2.35), Value(0.27), ({ const Value t13132 = K_12158; ({ const Value t13133[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t13132, NM(198), SITE(8437), t13133, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t13124, NM(60), SITE(8438), t13125, uint32_t(7)); }); });
(void)({ const Value t13134 = B12_12159; ({ const Value t13135[] = {add(b_12166, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t13136[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12161, undefined, t13136, uint32_t(1)); })}; invoke(t13134, NM(235), SITE(8439), t13135, uint32_t(5)); }); });
(void)({ const Value t13137 = B12_12159; ({ const Value t13138[] = {listed({listed({listed({add(b_12166, Value(0.35)), Value(0.72)}), listed({add(b_12166, Value(0.35)), Value(0.94)}), listed({add(b_12166, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_12168)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t13137, NM(213), SITE(8440), t13138, uint32_t(4)); }); });
if (less(get(get(K_12158, NM(154), SITE(8441)), NM(189), SITE(8442)), Value(0.01), 1)) {
{
Value X_12174 = ({ const Value t13139 = B12_12159; ({ const Value t13140[] = {add(get(G.WC_945, NM(841), SITE(8443)), Value(0.8))}; invoke(t13139, NM(90), SITE(8444), t13140, uint32_t(1)); }); }); Value Y_12175 = ({ const Value t13141 = B12_12159; ({ const Value t13142[] = {Value(2.3), get(G.WC_945, NM(841), SITE(8445))}; invoke(t13141, NM(207), SITE(8446), t13142, uint32_t(2)); }); }); Value g_12176 = ({ const Value t13143 = c2_12164; ({ const Value t13144[] = {X_12174, Y_12175, Value(0.0), X_12174, Y_12175, Value((3.4 * num(m3_12168)))}; invoke(t13143, NM(244), SITE(8447), t13144, uint32_t(6)); }); });
(void)({ const Value t13145 = g_12176; ({ const Value t13146[] = {Value(0.0), ({ const Value t13147 = K_12158; ({ const Value t13148[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_12158, NM(154), SITE(8448)), NM(189), SITE(8449)))))}; invoke(t13147, NM(198), SITE(8450), t13148, uint32_t(2)); }); })}; invoke(t13145, NM(234), SITE(8451), t13146, uint32_t(2)); }); });
(void)({ const Value t13149 = g_12176; ({ const Value t13150[] = {Value(1.0), ({ const Value t13151 = K_12158; ({ const Value t13152[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t13151, NM(198), SITE(8452), t13152, uint32_t(2)); }); })}; invoke(t13149, NM(234), SITE(8453), t13150, uint32_t(2)); }); });
(void)({ const Value t13153 = g_12176; set(c2_12164, NM(49), t13153, SITE(8454)); t13153; });
(void)({ const Value t13154 = c2_12164; ({ const Value t13155[] = {Value((num(X_12174) - (3.4 * num(m3_12168)))), Value((num(Y_12175) - (3.4 * num(m3_12168)))), Value((6.8 * num(m3_12168))), Value((6.8 * num(m3_12168)))}; invoke(t13154, NM(243), SITE(8455), t13155, uint32_t(4)); }); });
}
}
return undefined;
}
Value w837(const Call& c) { (void)c;  return Value(f837(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 28738
static Sleeper g859(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12247 = c.fn->held_()[0]; const Value i_12261 = c.fn->held_()[1]; const Value a2_12260 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t13612 = S37_12247; ({ const Value t13613[] = {Value((num(i_12261) * 0.3))}; invoke(t13612, NM(837), SITE(8626), t13613, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13614 = a2_12260; ({ const Value t13615[] = {Value(1.0), made(SHAPE(175), {Value((1.0 - (0.05 * num(i_12261))))})}; invoke(t13614, NM(906), SITE(8627), t13615, uint32_t(2)); }); })});
co_return undefined;
}
Value w859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28958
Value w904(const Call& c) { (void)c;   const Value L3_12347 = c.fn->held_()[0];  Value a2_12356 = c[0]; Value i_12357 = c[1]; 
(void)({ const double t14129 = 1.0; set(a2_12356, NM(96), Value(t14129), SITE(8968)); t14129; });
(void)({ const Value t14131 = ({ const Value t14130 = element(element(L3_12347, i_12357), 1.0); set(a2_12356, NM(438), t14130, SITE(8969)); t14130; }); set(a2_12356, NM(95), t14131, SITE(8970)); t14131; });
return undefined;
}
// function 28982
static Sleeper g911(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12364 = c[0]; 
Value o_12365 = ({ const Value t14157 = S37_12364; ({ const Value t14158[] = {TX(750), TX(35)}; invoke(t14157, NM(902), SITE(8987), t14158, uint32_t(2)); }); }); Value h4_12366 = ({ const Value t14159 = S37_12364; ({ const Value t14160[] = {TX(968), o_12365, made(SHAPE(189), {({ const Value t14161 = S37_12364; ({ const Value t14162[] = {TX(969), TX(970), TX(971)}; invoke(t14161, NM(901), SITE(8988), t14162, uint32_t(3)); }); }), TX(972)})}; invoke(t14159, NM(903), SITE(8989), t14160, uint32_t(3)); }); });
(void)({ const double t14163 = (-1.6); set(h4_12366, NM(920), Value(t14163), SITE(8990)); t14163; });
(void)(co_await Each{({ const Value t14164 = o_12365; ({ const Value t14165[] = {add(get(S37_12364, NM(0), SITE(8991)), Value(1.8)), get(S37_12364, NM(88), SITE(8992)), made(SHAPE(175), {Value(1.0)})}; invoke(t14164, NM(900), SITE(8993), t14165, uint32_t(3)); }); })});
(void)({ const double t14166 = (-1.0); set(o_12365, NM(96), Value(t14166), SITE(8994)); t14166; });
Value b_12367 = ({ const Value t14167 = S37_12364; ({ const Value t14168[] = {TX(973), add(get(S37_12364, NM(0), SITE(8995)), Value(0.9)), Value((num(get(S37_12364, NM(88), SITE(8996))) - 0.05))}; invoke(t14167, NM(909), SITE(8997), t14168, uint32_t(3)); }); });
(void)({ const Value t14169 = S37_12364; ({ const Value t14170[] = {TX(974), Value((-22.0)), b_12367}; invoke(t14169, NM(884), SITE(8998), t14170, uint32_t(3)); }); });
(void)({ const bool t14171 = true; set(h4_12366, NM(905), Value(t14171), SITE(8999)); t14171; });
(void)(co_await Each{({ const Value t14172 = h4_12366; ({ const Value t14173[] = {Value((num(get(S37_12364, NM(0), SITE(9000))) - 0.35)), Value((num(get(S37_12364, NM(88), SITE(9001))) - 0.08)), made(SHAPE(175), {Value(0.7)})}; invoke(t14172, NM(900), SITE(9002), t14173, uint32_t(3)); }); })});
(void)({ const double t14174 = 1.0; set(h4_12366, NM(96), Value(t14174), SITE(9003)); t14174; });
(void)({ const double t14175 = 1.0; set(h4_12366, NM(740), Value(t14175), SITE(9004)); t14175; });
(void)(co_await Each{({ const Value t14176 = o_12365; ({ const Value t14177[] = {TX(753), ({ const Value t14178 = S37_12364; ({ const Value t14179[] = {Value(8.0), Value(14.0)}; invoke(t14178, NM(97), SITE(9005), t14179, uint32_t(2)); }); })}; invoke(t14176, NM(904), SITE(9006), t14177, uint32_t(2)); }); })});
if (truthy(({ const Value t14180 = S37_12364; ({ const Value t14181[] = {Value(0.6)}; invoke(t14180, NM(584), SITE(9007), t14181, uint32_t(1)); }); }))) {
(void)({ const Value t14182 = S37_12364; ({ const Value t14183[] = {TX(968), Value((-14.0)), h4_12366}; invoke(t14182, NM(884), SITE(9008), t14183, uint32_t(3)); }); });
}
(void)({ const double t14184 = 0.0; set(h4_12366, NM(740), Value(t14184), SITE(9009)); t14184; });
if (truthy(({ const Value t14185 = S37_12364; ({ const Value t14186[] = {Value(0.5)}; invoke(t14185, NM(584), SITE(9010), t14186, uint32_t(1)); }); }))) {
{
Value p_12368 = ({ const Value t14187 = S37_12364; ({ const Value t14188[] = {TX(5), Value((num(get(h4_12366, NM(0), SITE(9011))) - 1.0)), get(S37_12364, NM(88), SITE(9012)), Value(160.0), made(SHAPE(190), {Value(2.2)})}; invoke(t14187, NM(915), SITE(9013), t14188, uint32_t(5)); }); });
(void)({ p_12368; undefined; });
(void)({ const Value t14189 = S37_12364; ({ const Value t14190[] = {TX(975), Value((-26.0)), h4_12366}; invoke(t14189, NM(884), SITE(9014), t14190, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14191 = o_12365; ({ const Value t14192[] = {TX(783), Value(2.0)}; invoke(t14191, NM(904), SITE(9015), t14192, uint32_t(2)); }); })});
}
}
(void)({ const bool t14193 = true; set(b_12367, NM(910), Value(t14193), SITE(9016)); t14193; });
(void)({ const bool t14194 = false; set(h4_12366, NM(905), Value(t14194), SITE(9017)); t14194; });
(void)(co_await Each{({ const Value t14195 = o_12365; ({ const Value t14196[] = {Value(1.0), made(SHAPE(175), {Value(1.0)})}; invoke(t14195, NM(906), SITE(9018), t14196, uint32_t(2)); }); })});
co_return undefined;
}
Value w911(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g911(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31308
Value w1215(const Call& c) { (void)c;   const Value l_13038 = c.fn->held_()[0]; const Value S37_13036 = c.fn->held_()[1];  Value a2_13042 = c[0]; Value i_13043 = c[1]; 
return ({ const Value t19040 = Value(function(w1216, "", 0, {a2_13042, i_13043, l_13038, S37_13036}, 0)); call(t19040, undefined, nullptr, uint32_t(0)); });
}
// function 31592
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13144 = c.fn->held_()[0]; const Value o_13148 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19718 = S37_13144; ({ const Value t19719[] = {Value(9.0)}; invoke(t19718, NM(837), SITE(12735), t19719, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19720 = o_13148; ({ const Value t19721[] = {Value((num(get(S37_13144, NM(0), SITE(12736))) - 1.2)), get(S37_13144, NM(88), SITE(12737))}; invoke(t19720, NM(900), SITE(12738), t19721, uint32_t(2)); }); })});
(void)({ const double t19722 = 1.0; set(o_13148, NM(96), Value(t19722), SITE(12739)); t19722; });
(void)(co_await Each{({ const Value t19723 = o_13148; ({ const Value t19724[] = {TX(753), Value(5.0)}; invoke(t19723, NM(904), SITE(12740), t19724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19725 = o_13148; ({ const Value t19726[] = {TX(807), Value(2.0)}; invoke(t19725, NM(904), SITE(12741), t19726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19727 = o_13148; ({ const Value t19728[] = {Value((-1.0))}; invoke(t19727, NM(906), SITE(12742), t19728, uint32_t(1)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 32353
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13400 = c[0]; Value car3_13401 = c[1]; 
Value N8_13402 = get(S37_13400, NM(921), SITE(13734)); Value work2_13403 = ({ const Value t21268 = listed({TX(1275), TX(937), TX(1276), TX(1277), TX(1278)}); ({ const Value t21269[] = {get(get(car3_13401, NM(201), SITE(13735)), NM(117), SITE(13736))}; invoke(t21268, NM(249), SITE(13737), t21269, uint32_t(1)); }); }); Value who4_13404 = (truthy(({ const Value t21276 = work2_13403; !truthy(t21276) ? t21276 : ({ const Value t21274 = S37_13400; ({ const Value t21275[] = {Value(0.6)}; invoke(t21274, NM(584), SITE(13740), t21275, uint32_t(1)); }); }); })) ? ({ const Value t21270 = S37_13400; ({ const Value t21271[] = {TX(670), TX(680), TX(978)}; invoke(t21270, NM(901), SITE(13738), t21271, uint32_t(3)); }); }) : ({ const Value t21272 = S37_13400; ({ const Value t21273[] = {TX(663), TX(877), TX(663), TX(877), TX(16), TX(662), TX(709), TX(903)}; invoke(t21272, NM(901), SITE(13739), t21273, uint32_t(8)); }); })); Value d_13405 = ({ const Value t21277 = car3_13401; ({ const Value t21278[] = {who4_13404}; invoke(t21277, NM(906), SITE(13741), t21278, uint32_t(1)); }); }); Value others_13406 = (((equal(get(get(car3_13401, NM(201), SITE(13743)), NM(117), SITE(13744)), TX(1279)) || equal(get(get(car3_13401, NM(201), SITE(13745)), NM(117), SITE(13746)), TX(1280))) || equal(get(get(car3_13401, NM(201), SITE(13747)), NM(117), SITE(13748)), TX(1151))) ? Value(0.0) : ({ const Value t21279 = S37_13400; ({ const Value t21280[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t21279, NM(901), SITE(13742), t21280, uint32_t(7)); }); })); Value more7_13407 = Value(array());
{ double i_13410 = 0.0;
for (; less(Value(i_13410), others_13406, 0); (i_13410 = (i_13410 + 1.0))) {
(void)({ const Value t21282 = more7_13407; ({ const Value t21283[] = {({ const Value t21284 = S37_13400; ({ const Value t21285[] = {({ const Value t21286[] = {S37_13400, car3_13401, Value(i_13410), d_13405}; call(G.rider2_5748, undefined, t21286, uint32_t(4)); })}; invoke(t21284, NM(291), SITE(13749), t21285, uint32_t(1)); }); })}; invoke(t21282, NM(5), SITE(13750), t21283, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21290 = ({ const Value t21289 = ({ const Value t21287 = S37_13400; ({ const Value t21288[] = {Value(0.22)}; invoke(t21287, NM(584), SITE(13751), t21288, uint32_t(1)); }); }); !truthy(t21289) ? t21289 : Value(!truthy(work2_13403)); }); !truthy(t21290) ? t21290 : Value(!truthy(get(get(S37_13400, NM(854), SITE(13752)), NM(899), SITE(13753)))); }))) {
(void)({ const Value t21291 = more7_13407; ({ const Value t21292[] = {({ const Value t21293 = S37_13400; ({ const Value t21294[] = {({ const Value t21295[] = {S37_13400, car3_13401}; call(G.walkies_5749, undefined, t21295, uint32_t(2)); })}; invoke(t21293, NM(291), SITE(13754), t21294, uint32_t(1)); }); })}; invoke(t21291, NM(5), SITE(13755), t21292, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t21296 = d_13405; ({ const Value t21297[] = {({ const Value t21298 = S37_13400; ({ const Value t21299[] = {TX(721), TX(1045), TX(50), TX(51)}; invoke(t21298, NM(901), SITE(13756), t21299, uint32_t(4)); }); }), ({ const Value t21300 = S37_13400; ({ const Value t21301[] = {Value(1.0), Value(3.0)}; invoke(t21300, NM(97), SITE(13757), t21301, uint32_t(2)); }); })}; invoke(t21296, NM(904), SITE(13758), t21297, uint32_t(2)); }); })});
Value X_13408 = add(get(car3_13401, NM(513), SITE(13759)), Value(0.5)); Value F6_13409 = (less(get(car3_13401, NM(88), SITE(13762)), Value(18.0), 1) ? get(car3_13401, NM(91), SITE(13760)) : get(car3_13401, NM(91), SITE(13761)));
if (!equal(get(get(S37_13400, NM(911), SITE(13763)), NM(9), SITE(13764)), TX(18))) {
{
(void)(co_await Each{({ const Value t21302 = d_13405; ({ const Value t21303[] = {X_13408, F6_13409}; invoke(t21302, NM(900), SITE(13765), t21303, uint32_t(2)); }); })});
(void)({ const double t21304 = (-1.0); set(d_13405, NM(96), Value(t21304), SITE(13766)); t21304; });
(void)(co_await Each{({ const Value t21305 = d_13405; ({ const Value t21306[] = {TX(648), Value(1.5)}; invoke(t21305, NM(904), SITE(13767), t21306, uint32_t(2)); }); })});
Value T4_13411 = ({ const Value t21307 = S37_13400; ({ const Value t21308[] = {Value(16.0), Value(44.0)}; invoke(t21307, NM(97), SITE(13768), t21308, uint32_t(2)); }); });
if (truthy(({ const Value t21309 = S37_13400; ({ const Value t21310[] = {Value(0.3)}; invoke(t21309, NM(584), SITE(13769), t21310, uint32_t(1)); }); }))) {
{
Value t0_13412 = get(S37_13400, NM(104), SITE(13770));
(void)(co_await Each{({ const Value t21311 = d_13405; ({ const Value t21312[] = {Value((num(get(car3_13401, NM(336), SITE(13771))) - 0.8)), F6_13409}; invoke(t21311, NM(900), SITE(13772), t21312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21313[] = {S37_13400, d_13405, car3_13401}; call(G.wash_5745, undefined, t21313, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21314 = S37_13400; ({ const Value t21315[] = {Value(function(w1334, "", 0, {S37_13400, t0_13412, T4_13411}, 2)), Value(60.0)}; invoke(t21314, NM(917), SITE(13773), t21315, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t21316 = S37_13400; ({ const Value t21317[] = {Value(0.2)}; invoke(t21316, NM(584), SITE(13774), t21317, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21318 = d_13405; ({ const Value t21319[] = {TX(648), Value((num(T4_13411) * 0.4)), made(SHAPE(98), {TX(1073)})}; invoke(t21318, NM(904), SITE(13775), t21319, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21320 = d_13405; ({ const Value t21321[] = {Value((num(get(car3_13401, NM(336), SITE(13776))) - 0.4)), F6_13409}; invoke(t21320, NM(900), SITE(13777), t21321, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21322[] = {S37_13400, d_13405, car3_13401}; call(G.oil_5746, undefined, t21322, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t21323 = d_13405; ({ const Value t21324[] = {TX(648), T4_13411, made(SHAPE(266), {TX(1073), Value(60.0)})}; invoke(t21323, NM(904), SITE(13778), t21324, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t21325 = S37_13400; ({ const Value t21326[] = {Value(0.12)}; invoke(t21325, NM(584), SITE(13779), t21326, uint32_t(1)); }); }))) {
{
(void)({ const Value t21327 = S37_13400; ({ const Value t21328[] = {TX(977), Value((-22.0)), d_13405}; invoke(t21327, NM(884), SITE(13780), t21328, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21329 = d_13405; ({ const Value t21330[] = {TX(917), Value(2.2)}; invoke(t21329, NM(904), SITE(13781), t21330, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21331 = S37_13400; ({ const Value t21332[] = {Value(0.1)}; invoke(t21331, NM(584), SITE(13782), t21332, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21333 = d_13405; ({ const Value t21334[] = {TX(677), Value(2.0)}; invoke(t21333, NM(904), SITE(13783), t21334, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21335 = S37_13400; ({ const Value t21336[] = {Value(0.75)}; invoke(t21335, NM(584), SITE(13784), t21336, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21337 = d_13405; ({ const Value t21338[] = {({ const Value t21339 = S37_13400; ({ const Value t21340[] = {Value(9.0), Value(34.0)}; invoke(t21339, NM(97), SITE(13785), t21340, uint32_t(2)); }); })}; invoke(t21337, NM(337), SITE(13786), t21338, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21341[] = {S37_13400, d_13405, car3_13401}; call(G.bought_5747, undefined, t21341, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t21342 = S37_13400; ({ const Value t21343[] = {Value(0.5)}; invoke(t21342, NM(584), SITE(13787), t21343, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21344 = d_13405; ({ const Value t21345[] = {({ const Value t21346 = S37_13400; ({ const Value t21347[] = {Value(14.0), Value(40.0)}; invoke(t21346, NM(97), SITE(13788), t21347, uint32_t(2)); }); })}; invoke(t21344, NM(337), SITE(13789), t21345, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t21348[] = {S37_13400, d_13405, ({ const Value t21349 = S37_13400; ({ const Value t21350[] = {Value(20.0), Value(60.0)}; invoke(t21349, NM(97), SITE(13790), t21350, uint32_t(2)); }); })}; call(G.idle_5742, undefined, t21348, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t21351 = S37_13400; ({ const Value t21352[] = {Value(function(w1335, "", 0, {more7_13407}, 2)), Value(150.0)}; invoke(t21351, NM(917), SITE(13791), t21352, uint32_t(2)); }); })});
if (truthy(({ const Value t21353 = S37_13400; ({ const Value t21354[] = {Value(0.15)}; invoke(t21353, NM(584), SITE(13792), t21354, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21355 = d_13405; ({ const Value t21356[] = {Value((num(get(car3_13401, NM(513), SITE(13793))) - 0.5)), F6_13409}; invoke(t21355, NM(900), SITE(13794), t21356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21357 = d_13405; ({ const Value t21358[] = {TX(756), Value(1.6)}; invoke(t21357, NM(904), SITE(13795), t21358, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21359 = d_13405; ({ const Value t21360[] = {TX(753), Value(1.5)}; invoke(t21359, NM(904), SITE(13796), t21360, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21361 = car3_13401; ({ const Value t21362[] = {d_13405}; invoke(t21361, NM(913), SITE(13797), t21362, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21363 = S37_13400; ({ const Value t21364[] = {Value(1.0)}; invoke(t21363, NM(837), SITE(13798), t21364, uint32_t(1)); }); })});
(void)({ const Value t21365 = car3_13401; invoke(t21365, NM(914), SITE(13799), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21366 = S37_13400; ({ const Value t21367[] = {Value(1.4)}; invoke(t21366, NM(837), SITE(13800), t21367, uint32_t(1)); }); })});
(void)({ const Value t21368 = car3_13401; invoke(t21368, NM(915), SITE(13801), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36593
Value w1455(const Call& c) { (void)c;   const Value c2_13876 = c.fn->held_()[0]; const Value q2_13882 = c.fn->held_()[1]; const double turn5_13901 = num(c.fn->held_()[2]); const Value f3_13933 = c.fn->held_()[3];   
(void)({ const Value t23375 = c2_13876; ({ Arr* t23376 = array(1); spread(t23376, get(q2_13882, NM(584), SITE(15256))); const Value t23376r = invoke(t23375, NM(165), SITE(15257), t23376->a, uint32_t(t23376->n)); keep(t23376); t23376r; }); });
(void)({ const Value t23377 = c2_13876; ({ const Value t23378[] = {Value(turn5_13901)}; invoke(t23377, NM(531), SITE(15258), t23378, uint32_t(1)); }); });
(void)call(f3_13933, undefined, nullptr, uint32_t(0));
return undefined;
}
// of3 41874
Value f1580(Value k_14928, Value F6_14926) { 
return ({ const Value t25419 = ({ const Value t25417 = F6_14926; ({ const Value t25418[] = {Value(function(w1581, "", 1, {k_14928}, 2))}; invoke(t25417, NM(4), SITE(16644), t25418, uint32_t(1)); }); }); ({ const Value t25420[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25419, NM(41), SITE(16645), t25420, uint32_t(1)); }); });
}
// function 41889
Value w1586(const Call& c) { (void)c;     Value w_14943 = c[0]; 
return f1557(get(w_14943, NM(46), SITE(16652)));
}
// function 50053
Value w1805(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16879 = c.fn->held_()[0]; const double l_16978 = num(c.fn->held_()[1]); const double n3_16974 = num(c.fn->held_()[2]);  Value X_16979 = c[0]; 
return Value(({ double t29931 = ({ Value t29930 = ({ const Value t29927[] = {({ const Value t29928 = world_16879; ({ const Value t29929[] = {X_16979}; invoke(t29928, NM(98), SITE(19459), t29929, uint32_t(1)); }); })}; call(G.base_39, undefined, t29927, uint32_t(1)); }); (num(t29930) - G.OURS_33); }); (t29931 + (G.LANE_32 * (l_16978 - n3_16974))); }));
}
// mistOf 51193
Value f1909(Value K_17726) { Globals& G = *now_; 
const Value t31251 = K_17726; needObject(t31251); Value L3_17727 = get(t31251, NM(154), SITE(20061)); Value here3_17728 = get(t31251, NM(102), SITE(20062)); Value world_17729 = get(t31251, NM(101), SITE(20063)); Value st4_17730 = get(t31251, NM(103), SITE(20064)); double die2_17731 = ((num(({ const Value t31252[] = {get(world_17729, NM(86), SITE(20065)), Value(887.0), Value(((num(get(st4_17730, NM(104), SITE(20066))) / 24.0) + 0.3))}; call(G.noise_30, undefined, t31252, uint32_t(3)); })) * 0.5) + 0.5); double still11_17732 = (1.0 - num(({ const Value t31253[] = {Value(std::fabs(num(({ const Value t31254 = get(here3_17728, NM(245), SITE(20067)); truthy(t31254) ? t31254 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t31253, uint32_t(3)); }))); double dawn_17733 = ({ Value t31257 = ({ const Value t31255[] = {get(L3_17727, NM(298), SITE(20068)), Value((-12.0)), Value((-3.0))}; call(G.ease_28, undefined, t31255, uint32_t(3)); }); (num(t31257) * (1.0 - num(({ const Value t31256[] = {get(L3_17727, NM(298), SITE(20069)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t31256, uint32_t(3)); })))); });
return ({ const Value t31258[] = {Value(({ double t31269 = ({ double t31267 = ({ double t31265 = ({ double t31263 = (({ double t31262 = (dawn_17733 * num(({ const Value t31259[] = {Value(0.2), Value(1.0), ({ const Value t31260[] = {Value((-num(get(L3_17727, NM(321), SITE(20070))))), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t31260, uint32_t(3)); })}; call(G.mix_26, undefined, t31259, uint32_t(3)); }))); (t31262 * (1.0 - (0.7 * num(({ const Value t31261[] = {get(here3_17728, NM(171), SITE(20071)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t31261, uint32_t(3)); }))))); }) * still11_17732); (t31263 * (1.0 - num(get(here3_17728, NM(83), SITE(20072))))); }); (t31265 * (1.0 - num(({ const Value t31264 = get(here3_17728, NM(175), SITE(20073)); truthy(t31264) ? t31264 : Value(0.0); })))); }); (t31267 * num(({ const Value t31266[] = {Value((die2_17731 + (0.35 * num(get(here3_17728, NM(468), SITE(20074)))))), Value(0.12), Value(0.62)}; call(G.ease_28, undefined, t31266, uint32_t(3)); }))); }); (t31269 * (truthy(get(({ Value t31268 = get(K_17726, NM(351), SITE(20075)); element(t31268, get(here3_17728, NM(355), SITE(20076))); }), NM(458), SITE(20077))) ? 0.1 : 1.0)); }))}; call(G.clamp_25, undefined, t31258, uint32_t(1)); });
}
// function 53136
Value w1971(const Call& c) { (void)c;     Value R4_18581 = c[0]; 
return get(R4_18581, NM(62), SITE(21815));
}
// zf 54736
Value f2063(Value X_19326, Value world_17913) { 
return add(f2197(X_19326, world_17913), Value(0.75));
}
// function 52002
Value w2163(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19966 = c[0]; Value i_19967 = c[1]; 
return Value(Jmax(num(q2_19966), num(({ const Value t37759[] = {Value((num(get(i_19967, NM(65), SITE(24093))) - num(own8_17919->v))), Value(6.0), Value(60.0)}; call(G.ease_28, undefined, t37759, uint32_t(3)); }))));
}
// inCut 52513
bool f2207(double X_20124, Value cuts2_18059) { 
for (Walk t38008(cuts2_18059); t38008.next();) { Value q2_20125 = t38008.now();
if (((X_20124 > (num(get(q2_20125, NM(75), SITE(24252))) - 4.0)) && less(Value(X_20124), add(get(q2_20125, NM(76), SITE(24253)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// inTown2 55031
Value f2253(Value X_20359, Box* near13_18051) { 
return ({ const Value t38169 = near13_18051->v; ({ const Value t38170[] = {Value(function(w2254, "", 1, {X_20359}, 2))}; invoke(t38169, NM(8), SITE(24334), t38170, uint32_t(1)); }); });
}
// function 55432
Value w2259(const Call& c) { (void)c;   const Value world_17913 = c.fn->held_()[0]; const Value g_20375 = c.fn->held_()[1]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17912 = c.fn->held_()[10]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17914 = c.fn->held_()[13]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t38180; t38180 = ({ const Value t38181 = get(world_17913, NM(63), SITE(24343)); const Value t38182 = get(t38181, NM(1367), SITE(24344)); if (t38182.none()) goto L38179; ({ const Value t38183[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), g_20375, Value(true)}; call(t38182, t38181, t38183, uint32_t(3)); }); }); L38179: t38180; });
}
// line8 55924
Value f2277(Value l_20479, Value c2_20460, Value x_20464, double a2_20469, Value b_20470, Value w_20466, double base9_20484, Box* lo_20480, double span6_20483, Value h4_20467, Value air_20482) { 
return ({ const Value t38527 = l_20479; ({ const Value t38528[] = {Value(function(w2278, "", 2, {c2_20460, x_20464, Value(a2_20469), b_20470, w_20466, Value(base9_20484), Value(reinterpret_cast<uint64_t>(lo_20480), 0), Value(span6_20483), h4_20467, air_20482}, 2))}; invoke(t38527, NM(12), SITE(24676), t38528, uint32_t(1)); }); });
}
// hut3 57484
Value f2299(Value K_20630, Value x_20631, Value y_20632, Value m3_20633, Value o_20634) { Globals& G = *now_; 
const Value t38777 = K_20630; needObject(t38777); Value c2_20635 = get(t38777, NM(110), SITE(24836)); Value css11_20636 = get(t38777, NM(198), SITE(24837)); Value mixc14_20637 = get(t38777, NM(199), SITE(24838)); Value L3_20638 = get(t38777, NM(154), SITE(24839)); Value type_20640 = get(({ const Value t38778 = get(K_20630, NM(101), SITE(24840)); ({ const Value t38779[] = {get(o_20634, NM(90), SITE(24841)), Value(12.0)}; invoke(t38778, NM(6), SITE(24842), t38779, uint32_t(2)); }); }), NM(355), SITE(24843)); Value k_20641 = ({ const Value t38780 = element(G.HOUSE_1669, type_20640); !t38780.none() ? t38780 : Value(5.0); }); Value dim11_20642 = Value(function(w2301, "dim11", 1, {css11_20636, mixc14_20637, K_20630, o_20634, L3_20638}, 2)); Value X_20644 = Value(function(w2303, "X", 1, {x_20631, m3_20633}, 2)); Value Yb_20645 = Value(function(w2304, "Yb", 1, {y_20632, m3_20633}, 2));
(void)({ const Value t38785 = ({ const Value t38781[] = {({ const Value t38782[] = {get(K_20630, NM(204), SITE(24844)), get(L3_20638, NM(246), SITE(24845)), ({ const Value t38783 = K_20630; ({ const Value t38784[] = {get(o_20634, NM(88), SITE(24846))}; invoke(t38783, NM(264), SITE(24847), t38784, uint32_t(1)); }); })}; call(mixc14_20637, undefined, t38782, uint32_t(3)); }), Value((less(get(o_20634, NM(88), SITE(24848)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_20636, undefined, t38781, uint32_t(2)); }); set(c2_20635, NM(140), t38785, SITE(24849)); t38785; });
(void)({ const double t38786 = 0.7; set(c2_20635, NM(144), Value(t38786), SITE(24850)); t38786; });
Value walls2_20647 = Value(array()); Value WOOD7_20650 = ({ Value t38787 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t38787, double(i32((num(f2300(3.0, K_20630, o_20634)) * 4.0)) | i32(0.0))); }); double w_20651 = (9.0 + (4.0 * num(f2300(2.0, K_20630, o_20634))));
double W8_20652 = w_20651;
if (equal(k_20641, Value(0.0))) {
{
Value q2_20674 = ({ Value t38788 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t38788, double(i32((num(f2300(4.0, K_20630, o_20634)) * 5.0)) | i32(0.0))); });
(void)({ double t38789 = (W8_20652 = w_20651); double t38790 = (6.0 + (3.0 * double(less(f2300(5.0, K_20630, o_20634), Value(0.4), 0)))); f2307(0.0, t38789, t38790, 1.8, q2_20674, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
if (truthy(get(o_20634, NM(356), SITE(24851)))) {
{
(void)({ Value t38791 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2307((w_20651 + 0.4), 7.0, 5.0, 1.4, t38791, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
(void)(W8_20652 = (W8_20652 + 7.0));
}
}
if ((less(f2300(6.0, K_20630, o_20634), Value(0.5), 0) && less(m3_20633, Value(0.5), 1))) {
(void)({ Value t38792 = listed({listed({Value((W8_20652 + 2.0)), Value(0.0)}), listed({Value((W8_20652 + 1.2)), Value(4.0)}), listed({Value((W8_20652 + 2.4)), Value(13.0)}), listed({Value((W8_20652 + 3.6)), Value(4.0)}), listed({Value((W8_20652 + 2.8)), Value(0.0)})}); f2305(t38792, f2301(listed({Value(48.0), Value(68.0), Value(48.0)}), css11_20636, mixc14_20637, K_20630, o_20634, L3_20638), c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
}
}
} else {
if (equal(k_20641, Value(1.0))) {
{
(void)({ double t38794 = (W8_20652 = (w_20651 + 3.0)); Value t38795 = ({ Value t38793 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t38793, double(i32((num(f2300(4.0, K_20630, o_20634)) * 3.0)) | i32(0.0))); }); f2306(0.0, t38794, 7.4, 2.8, t38795, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
if (truthy(get(o_20634, NM(356), SITE(24852)))) {
(void)({ double t38796 = W8_20652; f2307(t38796, 12.0, 6.0, 2.4, WOOD7_20650, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
}
}
} else {
if (equal(k_20641, Value(2.0))) {
{
(void)({ double t38797 = (W8_20652 = (w_20651 * 0.7)); Value t38798 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2306(0.0, t38797, 2.6, 2.0, t38798, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
}
} else {
if (equal(k_20641, Value(3.0))) {
{
(void)({ double t38799 = (W8_20652 = (w_20651 * 0.85)); Value t38800 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2306(0.0, t38799, 5.0, 2.4, t38800, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_20650, walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
if (truthy(get(o_20634, NM(356), SITE(24853)))) {
(void)({ double t38801 = (W8_20652 + 3.0); f2307(t38801, 11.0, 3.6, 2.6, WOOD7_20650, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
}
}
} else {
if (equal(k_20641, Value(4.0))) {
{
if (less(f2300(4.0, K_20630, o_20634), Value(0.5), 0)) {
(void)({ double t38802 = (W8_20652 = (w_20651 * 0.8)); Value t38803 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2306(0.0, t38802, 7.0, 2.8, t38803, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
} else {
(void)({ double t38804 = (W8_20652 = (w_20651 * 0.8)); Value t38805 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t38806 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2306(0.0, t38804, 6.4, 2.8, t38805, t38806, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
}
if (truthy(get(o_20634, NM(356), SITE(24854)))) {
(void)({ double t38807 = (W8_20652 + 1.0); Value t38808 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2306(t38807, 6.0, 5.0, 2.4, t38808, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
}
}
} else {
{
(void)({ double t38809 = (W8_20652 = (w_20651 + 1.0)); Value t38810 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2306(0.0, t38809, 6.0, 3.2, t38810, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_20650, walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
if (truthy(get(o_20634, NM(356), SITE(24855)))) {
(void)({ double t38811 = W8_20652; f2307(t38811, 13.0, 4.8, 3.2, WOOD7_20650, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_20647, dim11_20642, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638, c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
}
}
}
}
}
}
}
if (less(m3_20633, Value(0.6), 1)) {
(void)({ const Value t38812[] = {c2_20635, walls2_20647, X_20644, Yb_20645, m3_20633, dim11_20642}; call(G.panes_489, undefined, t38812, uint32_t(6)); });
}
if (less(get(o_20634, NM(190), SITE(24856)), Value(0.01), 1)) {
{
Value s2_20675 = ({ const Value t38813[] = {Value((1.5 * num(m3_20633))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t38813, uint32_t(3)); });
(void)({ const Value t38815 = ({ const Value t38814[] = {G.WARM3_276, get(o_20634, NM(190), SITE(24857))}; call(css11_20636, undefined, t38814, uint32_t(2)); }); set(c2_20635, NM(49), t38815, SITE(24858)); t38815; });
(void)({ const Value t38816 = c2_20635; ({ const Value t38817[] = {f2303(Value((W8_20652 * 0.2)), x_20631, m3_20633), Value(f2304(Value(2.6), y_20632, m3_20633)), s2_20675, Value((num(s2_20675) * 1.1))}; invoke(t38816, NM(243), SITE(24859), t38817, uint32_t(4)); }); });
if (less(f2300(8.0, K_20630, o_20634), Value(0.6), 0)) {
(void)({ const Value t38818 = c2_20635; ({ const Value t38819[] = {f2303(Value((W8_20652 * 0.62)), x_20631, m3_20633), Value(f2304(Value(2.6), y_20632, m3_20633)), s2_20675, Value((num(s2_20675) * 1.1))}; invoke(t38818, NM(243), SITE(24860), t38819, uint32_t(4)); }); });
}
if (less(f2300(9.0, K_20630, o_20634), Value(0.4), 0)) {
(void)({ const Value t38820 = c2_20635; ({ const Value t38821[] = {f2303(Value((W8_20652 * 0.4)), x_20631, m3_20633), Value(f2304(Value(5.0), y_20632, m3_20633)), s2_20675, s2_20675}; invoke(t38820, NM(243), SITE(24861), t38821, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2299(const Call& c) { (void)c;  return Value(f2299(c[0], c[1], c[2], c[3], c[4])); }
// wash2 59384
Value f2357(Value K_21000, Value Y_21001, Value i0_21002, Value N8_21003, Value x02_21004, Value dx_21005, Value SP_21006) { Globals& G = *now_; 
const Value t39489 = K_21000; needObject(t39489); Value c2_21007 = get(t39489, NM(110), SITE(25314)); Value css11_21008 = get(t39489, NM(198), SITE(25315)); Value mixc14_21009 = get(t39489, NM(199), SITE(25316)); Value L3_21010 = get(t39489, NM(154), SITE(25317)); Value busy3_21011 = ({ const Value t39490 = get(K_21000, NM(183), SITE(25318)); ({ const Value t39491[] = {Value(function(w2358, "", 1, {}, 2))}; invoke(t39490, NM(4), SITE(25319), t39491, uint32_t(1)); }); }); Value sd_21013 = get(get(K_21000, NM(101), SITE(25320)), NM(86), SITE(25321)); double z_21014 = 62.0; double m3_21015 = ({ Value t39492 = get(K_21000, NM(166), SITE(25322)); (num(t39492) / num(add(Value(z_21014), get(K_21000, NM(257), SITE(25323))))); }); Value wet6_21016 = ({ const Value t39493[] = {get(get(K_21000, NM(102), SITE(25324)), NM(468), SITE(25325)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t39493, uint32_t(3)); }); Value top2_21017 = Value(array()); Value low9_21018 = Value(array());
{ double i_21035 = 0.0;
for (; less(Value(i_21035), N8_21003, 0); (i_21035 = (i_21035 + 1.0))) {
{
double X_21036 = (num(add(i0_21002, Value(i_21035))) * num(dx_21005)); double on13_21037 = ({ Value t39497 = ({ const Value t39495[] = {({ const Value t39496[] = {sd_21013, Value(1810.0), Value((X_21036 / 900.0))}; call(G.noise_30, undefined, t39496, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_28, undefined, t39495, uint32_t(3)); }); (num(t39497) * num(f2359(X_21036, busy3_21011))); });
if ((on13_21037 < 0.05)) {
{
(void)f2361(top2_21017, c2_21007, low9_21018, css11_21008, K_21000, z_21014, L3_21010, mixc14_21009, wet6_21016, sd_21013, m3_21015);
continue;
}
}
Value x_21038 = add(x02_21004, Value((i_21035 * num(SP_21006)))); Value y_21039 = ({ Value t39499 = element(Y_21001, i_21035); add(t39499, Value(((1.4 + (1.3 * num(({ const Value t39498[] = {sd_21013, Value(1811.0), Value((X_21036 / 46.0))}; call(G.noise_30, undefined, t39498, uint32_t(3)); })))) * m3_21015))); }); double w_21040 = ((((2.2 + (1.2 * num(({ const Value t39500[] = {sd_21013, Value(1813.0), Value((X_21036 / 31.0))}; call(G.noise_30, undefined, t39500, uint32_t(3)); })))) * m3_21015) * 0.62) * on13_21037);
(void)({ const Value t39501 = top2_21017; ({ const Value t39502[] = {listed({x_21038, y_21039, Value(X_21036), Value(on13_21037)})}; invoke(t39501, NM(5), SITE(25326), t39502, uint32_t(1)); }); });
(void)({ const Value t39503 = low9_21018; ({ const Value t39504[] = {listed({x_21038, add(add(y_21039, Value(w_21040)), Value(((0.5 * m3_21015) * on13_21037)))})}; invoke(t39503, NM(5), SITE(25327), t39504, uint32_t(1)); }); });
}
} }
(void)f2361(top2_21017, c2_21007, low9_21018, css11_21008, K_21000, z_21014, L3_21010, mixc14_21009, wet6_21016, sd_21013, m3_21015);
return undefined;
}
// function 61393
Value w2449(const Call& c) { Globals& G = *now_; (void)c;   const Value i_21604 = c.fn->held_()[0];  Value K3_21648 = c[0]; Value P15_21649 = c[1]; 
return ({ const Value t40873 = P15_21649; ({ const Value t40874[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t40875 = K3_21648; ({ const Value t40876[] = {({ const Value t40877 = K3_21648; ({ const Value t40878[] = {({ const Value t40879 = get(K3_21648, NM(154), SITE(26105)); ({ const Value t40880[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t40879, NM(237), SITE(26106), t40880, uint32_t(1)); }); }), ({ const Value t40881[] = {K3_21648, Value(double(i32(num(i_21604)) & i32(7.0))), Value(11.0)}; call(G.hue_1815, undefined, t40881, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_21648, NM(154), SITE(26107)), NM(189), SITE(26108))))))}; invoke(t40877, NM(199), SITE(26109), t40878, uint32_t(3)); }); })}; invoke(t40875, NM(198), SITE(26110), t40876, uint32_t(1)); }); })}; invoke(t40873, NM(212), SITE(26111), t40874, uint32_t(5)); }); });
}
// path4 70141
Value f2657(Value c2_23117, Value top2_23130, Value y12_23133) { 
(void)({ const Value t44023 = c2_23117; invoke(t44023, NM(141), SITE(28067), nullptr, uint32_t(0)); });
(void)({ const Value t44024 = c2_23117; ({ const Value t44025[] = {element(element(top2_23130, 0.0), 0.0), y12_23133}; invoke(t44024, NM(148), SITE(28068), t44025, uint32_t(2)); }); });
for (Walk t44026(top2_23130); t44026.next();) { const Value t44027 = listOf(t44026.now()); Value x_23146 = element(t44027, 0.0); Value y_23147 = element(t44027, 1.0);
(void)({ const Value t44028 = c2_23117; ({ const Value t44029[] = {x_23146, y_23147}; invoke(t44028, NM(147), SITE(28069), t44029, uint32_t(2)); }); });
}
(void)({ const Value t44030 = c2_23117; ({ const Value t44031[] = {element(({ const Value t44032 = top2_23130; ({ const Value t44033[] = {Value((-1.0))}; invoke(t44032, NM(6), SITE(28070), t44033, uint32_t(1)); }); }), 0.0), y12_23133}; invoke(t44030, NM(147), SITE(28071), t44031, uint32_t(2)); }); });
(void)({ const Value t44034 = c2_23117; invoke(t44034, NM(146), SITE(28072), nullptr, uint32_t(0)); });
return undefined;
}
// function 72599
Value w2739(const Call& c) { (void)c;   const double X_23900 = num(c.fn->held_()[0]); const Value wide4_23895 = c.fn->held_()[1];  Value q2_23904 = c[0]; 
return Value(((equal(get(q2_23904, NM(9), SITE(29002)), TX(165)) && less(get(q2_23904, NM(88), SITE(29003)), Value(90.0), 0)) && ({ double t45715 = std::fabs(((X_23900 + 3.2) - num(get(q2_23904, NM(64), SITE(29004))))); less(Value(t45715), ({ const Value t45714 = element(wide4_23895, get(q2_23904, NM(149), SITE(29005))); truthy(t45714) ? t45714 : Value(11.0); }), 0); })));
}
// function 72812
Value w2758(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24091 = c.fn->held_()[0]; const Value y_24092 = c.fn->held_()[1]; const double m3_24079 = num(c.fn->held_()[2]); const Value ink_24084 = c.fn->held_()[3];  Value K2_24097 = c[0]; 
return ({ const Value t46130[] = {K2_24097, x_24091, y_24092, Value(m3_24079), ink_24084}; call(G.pen5_2079, undefined, t46130, uint32_t(5)); });
}
// function 83966
Value w2927(const Call& c) { (void)c;   const Value q2_25652 = c.fn->held_()[0];  Value o_25704 = c[0]; 
return Value(((!truthy(get(o_25704, NM(502), SITE(31324))) && ({ Value t49845 = get(o_25704, NM(64), SITE(31325)); less(t49845, Value((num(get(q2_25652, NM(75), SITE(31326))) - 260.0)), 1); })) && ({ Value t49846 = get(o_25704, NM(64), SITE(31327)); less(t49846, add(get(q2_25652, NM(76), SITE(31328)), Value(260.0)), 0); })));
}
// lay 84427
Value w2944(const Call& c) { Globals& G = *now_; (void)c;     Value K_25812 = c[0]; Value key7_25813 = c[1]; Value w_25814 = c[2]; Value lo_25815 = c[3]; Value hi_25816 = c[4]; Value x_25817 = c[5]; Value y_25818 = c[6]; Value m3_25819 = c[7]; Value paint4_25820 = c[8]; Value t49934 = c[9]; if (t49934.undef()) t49934 = get(get(K_25812, NM(154), SITE(31391)), NM(189), SITE(31392)); Value n3_25821 = t49934; Value t49935 = c[10]; if (t49935.undef()) t49935 = Value(object()); const Value t49936 = t49935; needObject(t49936); Value t49937 = get(t49936, NM(743), SITE(31393)); if (t49937.undef()) t49937 = Value(false); Value down5_25822 = t49937; Value t49938 = get(t49936, NM(75), SITE(31394)); if (t49938.undef()) t49938 = Value(1.0); Value a2_25823 = t49938; Value t49939 = get(t49936, NM(967), SITE(31395)); if (t49939.undef()) t49939 = Value(false); Value flip4_25824 = t49939; 
if (truthy(get(K_25812, NM(1575), SITE(31396)))) {
{
(void)({ const Value t49940 = K_25812; ({ const Value t49941[] = {TX(2093), made(SHAPE(457), {key7_25813, w_25814, lo_25815, hi_25816, x_25817, Value((1.0 / num(m3_25819))), Value((-num(y_25818))), paint4_25820, down5_25822, a2_25823, flip4_25824})}; invoke(t49940, NM(1575), SITE(31397), t49941, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t49943 = ({ Value t49942 = x_25817; add(t49942, Value(((num(w_25814) * num(m3_25819)) / 2.0))); }); less(t49943, Value((num(get(get(K_25812, NM(212), SITE(31398)), NM(0), SITE(31399))) - 2.0)), 0); }) || ({ double t49945 = ({ Value t49944 = x_25817; (num(t49944) - ((num(w_25814) * num(m3_25819)) / 2.0)); }); less(Value(t49945), add(get(K_25812, NM(272), SITE(31400)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t49946 = K_25812; needObject(t49946); Value c2_25825 = get(t49946, NM(110), SITE(31401)); Value S37_25826 = f2942(key7_25813, w_25814, lo_25815, hi_25816, m3_25819, paint4_25820); Value o_25827 = get(c2_25825, NM(163), SITE(31402));
if (!truthy(S37_25826)) {
{
(void)({ const Value t49947 = c2_25825; invoke(t49947, NM(54), SITE(31403), nullptr, uint32_t(0)); });
(void)({ const Value t49948 = c2_25825; ({ const Value t49949[] = {x_25817, y_25818}; invoke(t49948, NM(165), SITE(31404), t49949, uint32_t(2)); }); });
(void)({ const Value t49950 = c2_25825; ({ const Value t49951[] = {(truthy(flip4_25824) ? Value((-num(m3_25819))) : m3_25819), (truthy(down5_25822) ? m3_25819 : Value((-num(m3_25819))))}; invoke(t49950, NM(137), SITE(31405), t49951, uint32_t(2)); }); });
(void)({ const double t49952 = (num(o_25827) * num(a2_25823)); set(c2_25825, NM(163), Value(t49952), SITE(31406)); t49952; });
(void)({ const Value t49953[] = {({ const Value t49954[] = {c2_25825, Value((less(n3_25821, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_25819)))}; construct(G.Brush_2530, t49954, uint32_t(3)); })}; call(paint4_25820, undefined, t49953, uint32_t(1)); });
(void)({ const Value t49955 = c2_25825; invoke(t49955, NM(61), SITE(31407), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t49956 = down5_25822; truthy(t49956) ? t49956 : flip4_25824; }))) {
{
(void)({ const Value t49957 = c2_25825; invoke(t49957, NM(54), SITE(31408), nullptr, uint32_t(0)); });
(void)({ const Value t49958 = c2_25825; ({ const Value t49959[] = {x_25817, y_25818}; invoke(t49958, NM(165), SITE(31409), t49959, uint32_t(2)); }); });
(void)({ const Value t49960 = c2_25825; ({ const Value t49961[] = {Value((truthy(flip4_25824) ? (-1.0) : 1.0)), Value((truthy(down5_25822) ? (-1.0) : 1.0))}; invoke(t49960, NM(137), SITE(31410), t49961, uint32_t(2)); }); });
(void)(x_25817 = (y_25818 = Value(0.0)));
}
}
double X_25828 = ({ Value t49962 = x_25817; (num(t49962) - ((num(get(S37_25826, NM(30), SITE(31411))) / 2.0) * num(m3_25819))); }); double Y_25829 = ({ Value t49963 = y_25818; (num(t49963) - (num(get(S37_25826, NM(616), SITE(31412))) * num(m3_25819))); }); double W8_25830 = (num(get(S37_25826, NM(30), SITE(31413))) * num(m3_25819)); double H6_25831 = (num(get(S37_25826, NM(167), SITE(31414))) * num(m3_25819));
(void)({ const double t49964 = (num(o_25827) * num(a2_25823)); set(c2_25825, NM(163), Value(t49964), SITE(31415)); t49964; });
if ((less(n3_25821, Value(0.995), 0) || less(a2_25823, Value(1.0), 0))) {
(void)({ const Value t49965 = c2_25825; ({ const Value t49966[] = {get(S37_25826, NM(231), SITE(31416)), Value(X_25828), Value(Y_25829), Value(W8_25830), Value(H6_25831)}; invoke(t49965, NM(164), SITE(31417), t49966, uint32_t(5)); }); });
}
if (less(n3_25821, Value(0.005), 1)) {
{
(void)({ const double t49967 = ((num(o_25827) * num(a2_25823)) * num(n3_25821)); set(c2_25825, NM(163), Value(t49967), SITE(31418)); t49967; });
(void)({ const Value t49968 = c2_25825; ({ const Value t49969[] = {get(S37_25826, NM(300), SITE(31419)), Value(X_25828), Value(Y_25829), Value(W8_25830), Value(H6_25831)}; invoke(t49968, NM(164), SITE(31420), t49969, uint32_t(5)); }); });
}
}
(void)({ const Value t49970 = o_25827; set(c2_25825, NM(163), t49970, SITE(31421)); t49970; });
if (truthy(({ const Value t49971 = down5_25822; truthy(t49971) ? t49971 : flip4_25824; }))) {
(void)({ const Value t49972 = c2_25825; invoke(t49972, NM(61), SITE(31422), nullptr, uint32_t(0)); });
}
return undefined;
}
// look 86221
Value w3032(const Call& c) { (void)c;     Value id_26367 = c[0]; 
return ({ Obj* t51171 = object(6); copyInto(t51171, f2985(id_26367)); t51171->put(NM(123), ({ Value t51172 = listed({TX(2115), TX(2116), TX(2101)}); element(t51172, Jmod(num(id_26367), 3.0)); })); t51171->put(NM(120), Value(0.0)); t51171->put(NM(127), Value(0.0)); t51171->put(NM(129), Value(0.0)); t51171->put(NM(117), Value(0.97)); Value{t51171}; });
}
// function 86257
Value w3042(const Call& c) { (void)c;   const double end_26402 = num(c.fn->held_()[0]);  Value p_26405 = c[0]; 
return listed({Value((num(element(p_26405, 0.0)) * end_26402)), element(p_26405, 1.0)});
}
// function 86321
Value w3048(const Call& c) { (void)c;   const Value U2_26436 = c.fn->held_()[0]; const Value out9_26438 = c.fn->held_()[1]; const Value K_26434 = c.fn->held_()[2]; const Value Q_26435 = c.fn->held_()[3];  Value i_26439 = c[0]; Value r_26440 = c[1]; 
double X_26441 = (num(add(i_26439, Value(0.5))) * 26.0);
if (!truthy(({ const Value t51343 = U2_26436; ({ const Value t51344[] = {Value(X_26441), Value(56.0), Value(16.0)}; invoke(t51343, NM(1107), SITE(32307), t51344, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t51345[] = {Value(0.0)}; call(r_26440, undefined, t51345, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t51346 = out9_26438; ({ const Value t51347[] = {listed({Value(56.0), Value(function(w3049, "", 0, {U2_26436, Value(X_26441), r_26440}, 2))})}; invoke(t51346, NM(5), SITE(32308), t51347, uint32_t(1)); }); });
} else {
if (less(({ const Value t51348[] = {Value(0.0)}; call(r_26440, undefined, t51348, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t51349 = out9_26438; ({ const Value t51350[] = {listed({Value(55.0), Value(function(w3050, "", 0, {r_26440, K_26434, Q_26435, U2_26436, Value(X_26441), i_26439}, 2))})}; invoke(t51349, NM(5), SITE(32309), t51350, uint32_t(1)); }); });
} else {
(void)({ const Value t51351 = out9_26438; ({ const Value t51352[] = {listed({Value(55.0), Value(function(w3051, "", 0, {K_26434, Q_26435, U2_26436, Value(X_26441), i_26439}, 2))})}; invoke(t51351, NM(5), SITE(32310), t51352, uint32_t(1)); }); });
}
}
return undefined;
}
// belt 86436
Value f3063(Value K_26530, Value Q_26531, Value U2_26532, double z_26533) { Globals& G = *now_; 
if (truthy(get(K_26530, NM(1575), SITE(32420)))) {
{
(void)({ const Value t51605 = K_26530; ({ const Value t51606[] = {TX(499), made(SHAPE(474), {Value(z_26533), Value(5.2)})}; invoke(t51605, NM(1575), SITE(32421), t51606, uint32_t(2)); }); });
return undefined;
}
}
const Value t51607 = K_26530; needObject(t51607); Value c2_26534 = get(t51607, NM(110), SITE(32422)); Value time_26535 = get(t51607, NM(105), SITE(32423)); const Value t51609 = listOf(({ const Value t51608[] = {K_26530, Value(z_26533), Value(6.0)}; call(G.span3_2577, undefined, t51608, uint32_t(3)); })); Value x02_26536 = element(t51609, 0.0); Value x12_26537 = element(t51609, 1.0); double a2_26538 = Jmax(num(x02_26536), num(add(({ const Value t51610 = Q_26531; ({ const Value t51611[] = {Value(z_26533)}; invoke(t51610, NM(75), SITE(32424), t51611, uint32_t(1)); }); }), Value(14.0)))); double b_26539 = Jmin(num(x12_26537), (num(({ const Value t51612 = Q_26531; ({ const Value t51613[] = {Value(z_26533)}; invoke(t51612, NM(76), SITE(32425), t51613, uint32_t(1)); }); })) - 14.0)); double m3_26540 = ({ Value t51614 = get(K_26530, NM(166), SITE(32426)); (num(t51614) / num(add(Value(z_26533), get(K_26530, NM(257), SITE(32427))))); }); double H6_26541 = 5.2;
if ((b_26539 <= a2_26538)) {
return undefined;
}

(void)({ const Value t51615 = c2_26534; invoke(t51615, NM(141), SITE(32428), nullptr, uint32_t(0)); });
{ double X_26547 = (std::ceil((a2_26538 / 9.0)) * 9.0);
for (; (X_26547 < b_26539); (void)(X_26547 = (X_26547 + 9.0))) {
{
(void)({ const Value t51617 = c2_26534; ({ const Value t51618[] = {({ const Value t51619 = K_26530; ({ const Value t51620[] = {Value((X_26547 - 0.7)), Value(z_26533)}; invoke(t51619, NM(268), SITE(32429), t51620, uint32_t(2)); }); }), f3064(X_26547, 0.0, K_26530, Q_26531, z_26533)}; invoke(t51617, NM(148), SITE(32430), t51618, uint32_t(2)); }); });
(void)({ const Value t51621 = c2_26534; ({ const Value t51622[] = {({ const Value t51623 = K_26530; ({ const Value t51624[] = {Value(X_26547), Value(z_26533)}; invoke(t51623, NM(268), SITE(32431), t51624, uint32_t(2)); }); }), f3064(X_26547, H6_26541, K_26530, Q_26531, z_26533)}; invoke(t51621, NM(147), SITE(32432), t51622, uint32_t(2)); }); });
(void)({ const Value t51625 = c2_26534; ({ const Value t51626[] = {({ const Value t51627 = K_26530; ({ const Value t51628[] = {Value((X_26547 + 0.7)), Value(z_26533)}; invoke(t51627, NM(268), SITE(32433), t51628, uint32_t(2)); }); }), f3064(X_26547, 0.0, K_26530, Q_26531, z_26533)}; invoke(t51625, NM(147), SITE(32434), t51626, uint32_t(2)); }); });
}
} }
(void)({ const Value t51629 = f3065(listed({Value(112.0), Value(118.0), Value(124.0)}), K_26530, U2_26532); set(c2_26534, NM(140), t51629, SITE(32435)); t51629; });
(void)({ const double t51630 = Jmax(1.2, (0.16 * m3_26540)); set(c2_26534, NM(144), Value(t51630), SITE(32436)); t51630; });
(void)({ const Value t51631 = c2_26534; invoke(t51631, NM(145), SITE(32437), nullptr, uint32_t(0)); });
{ double i_26548 = std::floor(((a2_26538 - (num(time_26535) * 1.9)) / 1.3));
for (; ({ double t51633 = i_26548; (t51633 < ((b_26539 - (num(time_26535) * 1.9)) / 1.3)); }); (i_26548 = (i_26548 + 1.0))) {
{
Value r_26549 = ({ const Value t51634[] = {Value(77.0), Value(i_26548)}; call(G.hash_29, undefined, t51634, uint32_t(2)); });
if (less(r_26549, Value(0.8), 1)) {
continue;
}
double X_26550 = ({ double t51635 = (i_26548 * 1.3); (t51635 + (num(time_26535) * 1.9)); });
if (((X_26550 < a2_26538) || (X_26550 > b_26539))) {
continue;
}
(void)({ const Value t51636 = f3065((less(r_26549, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_26530, U2_26532); set(c2_26534, NM(49), t51636, SITE(32438)); t51636; });
(void)({ const Value t51637 = c2_26534; invoke(t51637, NM(141), SITE(32439), nullptr, uint32_t(0)); });
{ double e_26551 = 0.0;
for (; (e_26551 < 6.0); (e_26551 = (e_26551 + 1.0))) {
{
double a3_26552 = ({ double t51641 = (({ double t51640 = e_26551; (t51640 + (0.5 * num(({ const Value t51639[] = {Value(i_26548), Value(78.0), Value(e_26551)}; call(G.hash_29, undefined, t51639, uint32_t(3)); })))); }) / 6.0); (t51641 * G.TAU46_2573); }); double R3_26553 = (({ double t51643 = (0.26 + (0.3 * num(r_26549))); (t51643 * (0.8 + (0.4 * num(({ const Value t51642[] = {Value(i_26548), Value(79.0), Value(e_26551)}; call(G.hash_29, undefined, t51642, uint32_t(3)); }))))); }) * m3_26540);
(void)({ const Value t51644 = c2_26534; ({ const Value t51645[] = {add(({ const Value t51646 = K_26530; ({ const Value t51647[] = {Value(X_26550), Value(z_26533)}; invoke(t51646, NM(268), SITE(32440), t51647, uint32_t(2)); }); }), Value(((std::cos(a3_26552) * R3_26553) * 1.15))), add(f3064(X_26550, ((H6_26541 + 0.45) + (0.28 * num(r_26549))), K_26530, Q_26531, z_26533), Value(((std::sin(a3_26552) * R3_26553) * 0.9)))}; invoke(t51644, NM(147), SITE(32441), t51645, uint32_t(2)); }); });
}
} }
(void)({ const Value t51648 = c2_26534; invoke(t51648, NM(146), SITE(32442), nullptr, uint32_t(0)); });
(void)({ const Value t51649 = c2_26534; invoke(t51649, NM(143), SITE(32443), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51650 = c2_26534; invoke(t51650, NM(141), SITE(32444), nullptr, uint32_t(0)); });
(void)({ const Value t51651 = c2_26534; ({ const Value t51652[] = {({ const Value t51653 = K_26530; ({ const Value t51654[] = {Value(a2_26538), Value(z_26533)}; invoke(t51653, NM(268), SITE(32445), t51654, uint32_t(2)); }); }), f3064(a2_26538, H6_26541, K_26530, Q_26531, z_26533)}; invoke(t51651, NM(148), SITE(32446), t51652, uint32_t(2)); }); });
(void)({ const Value t51655 = c2_26534; ({ const Value t51656[] = {({ const Value t51657 = K_26530; ({ const Value t51658[] = {Value(b_26539), Value(z_26533)}; invoke(t51657, NM(268), SITE(32447), t51658, uint32_t(2)); }); }), f3064(b_26539, H6_26541, K_26530, Q_26531, z_26533)}; invoke(t51655, NM(147), SITE(32448), t51656, uint32_t(2)); }); });
(void)({ const Value t51659 = f3065(listed({Value(62.0), Value(66.0), Value(72.0)}), K_26530, U2_26532); set(c2_26534, NM(140), t51659, SITE(32449)); t51659; });
(void)({ const double t51660 = Jmax(2.4, (0.5 * m3_26540)); set(c2_26534, NM(144), Value(t51660), SITE(32450)); t51660; });
(void)({ const Value t51661 = c2_26534; invoke(t51661, NM(145), SITE(32451), nullptr, uint32_t(0)); });
(void)({ const Value t51662 = c2_26534; invoke(t51662, NM(141), SITE(32452), nullptr, uint32_t(0)); });
(void)({ const Value t51663 = c2_26534; ({ const Value t51664[] = {({ const Value t51665 = K_26530; ({ const Value t51666[] = {Value(a2_26538), Value(z_26533)}; invoke(t51665, NM(268), SITE(32453), t51666, uint32_t(2)); }); }), f3064(a2_26538, (H6_26541 + 0.3), K_26530, Q_26531, z_26533)}; invoke(t51663, NM(148), SITE(32454), t51664, uint32_t(2)); }); });
(void)({ const Value t51667 = c2_26534; ({ const Value t51668[] = {({ const Value t51669 = K_26530; ({ const Value t51670[] = {Value(b_26539), Value(z_26533)}; invoke(t51669, NM(268), SITE(32455), t51670, uint32_t(2)); }); }), f3064(b_26539, (H6_26541 + 0.3), K_26530, Q_26531, z_26533)}; invoke(t51667, NM(147), SITE(32456), t51668, uint32_t(2)); }); });
(void)({ const Value t51671 = f3065(listed({Value(214.0), Value(164.0), Value(62.0)}), K_26530, U2_26532); set(c2_26534, NM(140), t51671, SITE(32457)); t51671; });
(void)({ const double t51672 = 1.0; set(c2_26534, NM(144), Value(t51672), SITE(32458)); t51672; });
(void)({ const Value t51673 = c2_26534; invoke(t51673, NM(145), SITE(32459), nullptr, uint32_t(0)); });
return undefined;
}
// comet 87417
Value f3169(Value c2_27210, double w_27211) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return undefined;
}
Value el2_27212 = ({ const Value t53194 = G.tails_2634; ({ const Value t53195[] = {TX(1580)}; invoke(t53194, NM(159), SITE(33459), t53195, uint32_t(1)); }); });
if (!truthy(el2_27212)) {
{
(void)(el2_27212 = ({ const Value t53196 = global(NM(31), SITE(33460)); ({ const Value t53197[] = {TX(310)}; invoke(t53196, NM(604), SITE(33461), t53197, uint32_t(1)); }); }));
(void)({ const double t53198 = 300.0; set(el2_27212, NM(51), Value(t53198), SITE(33462)); t53198; });
(void)({ const double t53199 = 110.0; set(el2_27212, NM(344), Value(t53199), SITE(33463)); t53199; });
Value g_27214 = ({ const Value t53200 = el2_27212; ({ const Value t53201[] = {TX(311)}; invoke(t53200, NM(605), SITE(33464), t53201, uint32_t(1)); }); });
Value im_27215 = ({ Value t53203; t53203 = ({ const Value t53204 = g_27214; if (t53204.none()) goto L53202; const Value t53205 = get(t53204, NM(606), SITE(33465)); if (t53205.none()) goto L53202; ({ const Value t53206[] = {Value(300.0), Value(110.0)}; call(t53205, t53204, t53206, uint32_t(2)); }); }); L53202: t53203; });
if (!truthy(({ Value t53208; t53208 = ({ const Value t53209 = im_27215; if (t53209.none()) goto L53207; get(t53209, NM(607), SITE(33466)); }); L53207: t53208; }))) {
return undefined;
}
{ double j_27216 = 0.0;
for (; (j_27216 < 110.0); (j_27216 = (j_27216 + 1.0))) {
{ double i_27217 = 0.0;
for (; (i_27217 < 300.0); (i_27217 = (i_27217 + 1.0))) {
{
double u_27218 = ((i_27217 - 14.0) / 286.0); double v_27219 = (j_27216 - 55.0); double o_27220 = (({ double t53212 = (j_27216 * 300.0); (t53212 + i_27217); }) * 4.0);
Box* R3_27221 = box(Value(0.0)); Box* G15_27222 = box(Value(0.0)); Box* B12_27223 = box(Value(0.0));

if ((u_27218 > 0.0)) {
{
(void)f3170(((-6.0) * u_27218), (1.3 + (8.0 * u_27218)), (0.75 * Jpow((1.0 - u_27218), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_27219, u_27218, R3_27221, G15_27222, B12_27223);
(void)f3170(((9.0 * u_27218) + ((24.0 * u_27218) * u_27218)), (1.8 + (21.0 * u_27218)), (0.62 * Jpow((1.0 - u_27218), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_27219, u_27218, R3_27221, G15_27222, B12_27223);
}
}
double r_27225 = Jhypot((i_27217 - 14.0), v_27219);
double h5_27226 = ((1.25 * std::exp((-Jpow((r_27225 / 3.2), 2.0)))) + (0.5 * std::exp(((-r_27225) / 7.0))));
(void)(R3_27221->v = add(R3_27221->v, Value((236.0 * h5_27226))));
(void)(G15_27222->v = add(G15_27222->v, Value((248.0 * h5_27226))));
(void)(B12_27223->v = add(B12_27223->v, Value((255.0 * h5_27226))));
double a2_27227 = Jmin(1.0, (({ Value t53213 = R3_27221->v; Value t53214 = G15_27222->v; Jmax(Jmax(num(t53213), num(t53214)), num(B12_27223->v)); }) / 255.0));
(void)({ Value t53216 = get(im_27215, NM(607), SITE(33467)); ({ const double t53215 = (truthy(a2_27227) ? (num(R3_27221->v) / a2_27227) : 0.0); put(t53216, Value(o_27220), Value(t53215)); t53215; }); });
(void)({ Value t53218 = get(im_27215, NM(607), SITE(33468)); ({ const double t53217 = (truthy(a2_27227) ? (num(G15_27222->v) / a2_27227) : 0.0); put(t53218, Value((o_27220 + 1.0)), Value(t53217)); t53217; }); });
(void)({ Value t53220 = get(im_27215, NM(607), SITE(33469)); ({ const double t53219 = (truthy(a2_27227) ? (num(B12_27223->v) / a2_27227) : 0.0); put(t53220, Value((o_27220 + 2.0)), Value(t53219)); t53219; }); });
(void)({ const double t53221 = (255.0 * a2_27227); put(get(im_27215, NM(607), SITE(33470)), Value((o_27220 + 3.0)), Value(t53221)); t53221; });
}
} }
} }
(void)({ const Value t53222 = g_27214; ({ const Value t53223[] = {im_27215, Value(0.0), Value(0.0)}; invoke(t53222, NM(608), SITE(33471), t53223, uint32_t(3)); }); });
(void)({ const Value t53224 = G.tails_2634; ({ const Value t53225[] = {TX(1580), el2_27212}; invoke(t53224, NM(162), SITE(33472), t53225, uint32_t(2)); }); });
}
}
(void)({ const bool t53226 = true; set(c2_27210, NM(1137), Value(t53226), SITE(33473)); t53226; });
double h4_27213 = (w_27211 * 0.5);
(void)({ const Value t53227 = c2_27210; ({ const Value t53228[] = {el2_27212, Value((((-w_27211) * 14.0) / 300.0)), Value((((-h4_27213) * 55.0) / 110.0)), Value(w_27211), Value(((h4_27213 * 0.74) / 0.74))}; invoke(t53227, NM(164), SITE(33474), t53228, uint32_t(5)); }); });
return undefined;
}
// nebula 87463
Value f3171(Value sd_27235) { Globals& G = *now_; 
if (!equal(({ Value t53234; t53234 = ({ const Value t53235 = G.cloudy2_2635; if (t53235.none()) goto L53233; get(t53235, NM(1579), SITE(33475)); }); L53233: t53234; }), sd_27235)) {
{
(void)(G.cloudy2_2635 = null);
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
Value el2_27239 = ({ const Value t53236 = global(NM(31), SITE(33476)); ({ const Value t53237[] = {TX(310)}; invoke(t53236, NM(604), SITE(33477), t53237, uint32_t(1)); }); });
(void)({ const double t53238 = G.NW_2636; set(el2_27239, NM(51), Value(t53238), SITE(33478)); t53238; });
(void)({ const double t53239 = G.NT_2638; set(el2_27239, NM(344), Value(t53239), SITE(33479)); t53239; });
Value g_27240 = ({ const Value t53240 = el2_27239; ({ const Value t53241[] = {TX(311)}; invoke(t53240, NM(605), SITE(33480), t53241, uint32_t(1)); }); }); Value im2_27241 = ({ Value t53243; t53243 = ({ const Value t53244 = g_27240; if (t53244.none()) goto L53242; const Value t53245 = get(t53244, NM(606), SITE(33481)); if (t53245.none()) goto L53242; ({ const Value t53246[] = {Value(G.NW_2636), Value(G.NT_2638)}; call(t53245, t53244, t53246, uint32_t(2)); }); }); L53242: t53243; });
if (!truthy(({ Value t53248; t53248 = ({ const Value t53249 = im2_27241; if (t53249.none()) goto L53247; get(t53249, NM(607), SITE(33482)); }); L53247: t53248; }))) {
return null;
}
(void)(G.cloudy2_2635 = made(SHAPE(495), {sd_27235, el2_27239, g_27240, im2_27241, Value(0.0)}));
}
}
Value q2_27236 = G.cloudy2_2635;
if (({ Value t53250 = get(q2_27236, NM(333), SITE(33483)); less(t53250, Value(G.NT_2638), 3); })) {
return get(q2_27236, NM(298), SITE(33484));
}
Value im_27238 = get(q2_27236, NM(1605), SITE(33485));
{ double n3_27251 = 0.0;
for (; ((n3_27251 < 6.0) && ({ Value t53256 = get(q2_27236, NM(333), SITE(33488)); less(t53256, Value(G.NT_2638), 0); })); (n3_27251 = (n3_27251 + 1.0)), ({ const Value t53251 = q2_27236; const Value t53253 = get(t53251, NM(333), SITE(33486)); const double t53254 = (num(t53253) + 1.0); set(t53251, NM(333), Value(t53254), SITE(33487)); t53254; })) {
{ double i_27252 = 0.0;
for (; ({ double t53258 = i_27252; (t53258 < G.NW_2636); }); (i_27252 = (i_27252 + 1.0))) {
{
Value j_27253 = get(q2_27236, NM(333), SITE(33489)); double x_27254 = ({ double t53260 = ({ double t53259 = i_27252; (t53259 / G.NW_2636); }); (t53260 * G.TAU47_2622); }); double y_27255 = (((num(j_27253) / G.NH_2637) - 0.5) * 2.0); double line8_27256 = ((y_27255 + 0.42) - (0.52 * std::sin((x_27254 + 1.0)))); double o_27257 = (({ double t53261 = (num(j_27253) * G.NW_2636); (t53261 + i_27252); }) * 4.0);
if ((std::fabs(line8_27256) > 0.75)) {
{
(void)({ const double t53262 = 0.0; put(get(im_27238, NM(607), SITE(33490)), Value((o_27257 + 3.0)), Value(t53262)); t53262; });
continue;
}
}
double f1_27258 = f3172(3300.0, (x_27254 * 1.4), (y_27255 * 2.4), sd_27235); double f22_27259 = f3172(3330.0, ((x_27254 * 2.0) + 2.0), (y_27255 * 3.0), sd_27235); double band5_27260 = ((0.8 * std::exp((-Jpow((line8_27256 / 0.13), 2.0)))) + (0.34 * std::exp((-Jpow((line8_27256 / 0.34), 2.0))))); double core_27261 = (std::exp((-Jpow((line8_27256 / 0.1), 2.0))) * std::exp((-Jpow((std::sin(((x_27254 - 1.2) / 2.0)) / 0.34), 2.0)))); double dust2_27262 = (num(({ const Value t53263[] = {Value((f22_27259 + (0.35 * f1_27258))), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t53263, uint32_t(3)); })) * std::exp((-Jpow(((line8_27256 - (0.05 * f1_27258)) / 0.085), 2.0)))); double k_27263 = (Jmax(0.0, ((band5_27260 * (0.55 + (0.75 * num(({ const Value t53264[] = {Value(f1_27258), Value((-0.45)), Value(0.6)}; call(G.ease_28, undefined, t53264, uint32_t(3)); }))))) + (0.75 * core_27261))) * (1.0 - (0.84 * dust2_27262)));
(void)({ const double t53265 = 150.0; put(get(im_27238, NM(607), SITE(33491)), Value(o_27257), Value(t53265)); t53265; });
(void)({ const double t53266 = (152.0 - (6.0 * core_27261)); put(get(im_27238, NM(607), SITE(33492)), Value((o_27257 + 1.0)), Value(t53266)); t53266; });
(void)({ const double t53267 = (170.0 - (40.0 * core_27261)); put(get(im_27238, NM(607), SITE(33493)), Value((o_27257 + 2.0)), Value(t53267)); t53267; });
(void)({ const double t53268 = Jmin(230.0, (176.0 * k_27263)); put(get(im_27238, NM(607), SITE(33494)), Value((o_27257 + 3.0)), Value(t53268)); t53268; });
}
} }
} }
if (({ Value t53269 = get(q2_27236, NM(333), SITE(33495)); less(t53269, Value(G.NT_2638), 3); })) {
(void)({ const Value t53270 = get(q2_27236, NM(201), SITE(33496)); ({ const Value t53271[] = {im_27238, Value(0.0), Value(0.0)}; invoke(t53270, NM(608), SITE(33497), t53271, uint32_t(3)); }); });
}
return null;
}
// pet 89402
Value f3243(Value K_27865, Value X_27866, double z_27867, Value kind3_27868, double id_27869, Value o_27870) { Globals& G = *now_; if (missing(o_27870)) o_27870 = Value(object()); 
Value B12_27871 = element(G.BEASTS_813, kind3_27868); Value q2_27872 = ({ const Value t54684[] = {Value(id_27869)}; call(G.coat_899, undefined, t54684, uint32_t(1)); }); Value t_27873 = ({ const Value t54685[] = {K_27865}; call(G.tone__2743, undefined, t54685, uint32_t(1)); }); double m3_27874 = ({ Value t54686 = get(K_27865, NM(166), SITE(34318)); (num(t54686) / num(add(Value(z_27867), get(K_27865, NM(257), SITE(34319))))); }); Value l_27875 = ({ const Value t54687 = element(G.COATS_1001, kind3_27868); truthy(t54687) ? t54687 : listed({TX(372)}); });
if (!truthy(({ const Value t54688[] = {B12_27871}; call(G.DRESS_898, undefined, t54688, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t54717 = get(K_27865, NM(110), SITE(34320)); Value t54718 = ({ const Value t54689 = K_27865; ({ const Value t54690[] = {X_27866, Value(z_27867)}; invoke(t54689, NM(268), SITE(34321), t54690, uint32_t(2)); }); }); double t54719 = ({ Value t54698 = add(({ const Value t54691 = K_27865; ({ const Value t54692[] = {((z_27867 < 52.0) ? ({ const Value t54693 = get(K_27865, NM(101), SITE(34322)); ({ const Value t54694[] = {X_27866}; invoke(t54693, NM(344), SITE(34323), t54694, uint32_t(1)); }); }) : ({ const Value t54695 = get(K_27865, NM(63), SITE(34324)); ({ const Value t54696[] = {X_27866, Value(z_27867)}; invoke(t54695, NM(6), SITE(34325), t54696, uint32_t(2)); }); })), Value(z_27867)}; invoke(t54691, NM(269), SITE(34326), t54692, uint32_t(2)); }); }), Value(1.0)); (num(t54698) - (num(({ const Value t54697 = get(o_27870, NM(616), SITE(34327)); truthy(t54697) ? t54697 : Value(0.0); })) * m3_27874)); }); f694(t54717, kind3_27868, t54718, Value(t54719), Value(m3_27874), ({ Obj* t54699 = object(8); t54699->put(NM(30), Value(0.75)); t54699->put(NM(204), ({ const Value t54700 = K_27865; ({ const Value t54701[] = {get(K_27865, NM(204), SITE(34328)), Value(0.7)}; invoke(t54700, NM(198), SITE(34329), t54701, uint32_t(2)); }); })); t54699->put(NM(733), Value(((num(get(K_27865, NM(105), SITE(34330))) * 5.0) + id_27869))); copyInto(t54699, o_27870); t54699->put(NM(143), ({ const Value t54702[] = {get(q2_27872, NM(156), SITE(34331))}; call(t_27873, undefined, t54702, uint32_t(1)); })); t54699->put(NM(289), ({ const Value t54703 = K_27865; ({ const Value t54704[] = {({ const Value t54705 = K_27865; ({ const Value t54706[] = {({ const Value t54707 = get(K_27865, NM(154), SITE(34332)); ({ const Value t54708[] = {({ const Value t54710 = ({ const Value t54709[] = {get(q2_27872, NM(156), SITE(34333))}; call(G.hx6_2744, undefined, t54709, uint32_t(1)); }); ({ const Value t54711[] = {Value(function(w3244, "", 1, {}, 2))}; invoke(t54710, NM(41), SITE(34334), t54711, uint32_t(1)); }); })}; invoke(t54707, NM(237), SITE(34335), t54708, uint32_t(1)); }); }), get(get(K_27865, NM(154), SITE(34336)), NM(63), SITE(34337)), Value((0.2 * num(get(get(K_27865, NM(154), SITE(34338)), NM(189), SITE(34339)))))}; invoke(t54705, NM(199), SITE(34340), t54706, uint32_t(3)); }); })}; invoke(t54703, NM(198), SITE(34341), t54704, uint32_t(1)); }); })); t54699->put(NM(520), ({ const Value t54712[] = {element(l_27875, Jmod(id_27869, num(lengthOf(l_27875, SITE(34342)))))}; call(t_27873, undefined, t54712, uint32_t(1)); })); t54699->put(NM(622), made(SHAPE(275), {({ const Value t54713[] = {get(q2_27872, NM(755), SITE(34343))}; call(t_27873, undefined, t54713, uint32_t(1)); }), ({ const Value t54714[] = {get(q2_27872, NM(129), SITE(34344))}; call(t_27873, undefined, t54714, uint32_t(1)); }), ({ const Value t54716 = get(q2_27872, NM(554), SITE(34345)); !truthy(t54716) ? t54716 : ({ const Value t54715[] = {get(q2_27872, NM(554), SITE(34346))}; call(t_27873, undefined, t54715, uint32_t(1)); }); })})); Value{t54699}; })); });
return undefined;
}
// r 93667
Value f3532(double n3_30073, Value s2_30066) { Globals& G = *now_; 
return ({ const Value t60195[] = {s2_30066, Value(n3_30073), Value(85.0)}; call(G.hash_29, undefined, t60195, uint32_t(3)); });
}
// X 93690
double f3537(double u_30093, double a2_30076, Value L__30084, Value w_30080) { Globals& G = *now_; 
return ((a2_30076 + 0.15) + ({ double t60233 = (num(L__30084) * u_30093); (t60233 * num(({ const Value t60232[] = {Value(0.42), Value(1.0), w_30080}; call(G.mix_26, undefined, t60232, uint32_t(3)); }))); }));
}
// h4 97784
Value f3613(double q2_30657, Value w_30648, double k_30653, Value n3_30649) { Globals& G = *now_; 
return ({ const Value t61188[] = {get(w_30648, NM(86), SITE(37685)), Value((1400.0 + q2_30657)), Value(k_30653), n3_30649}; call(G.hash_29, undefined, t61188, uint32_t(4)); });
}
// mid6 98769
Value f3682(Value z_31204, Value side7_31205, double c0_31195, Value sc_31186, Value b_31192, double turn5_31196) { 
return ({ Value t62007 = add(Value(c0_31195), ({ const Value t62005 = get(sc_31186, NM(63), SITE(38110)); ({ const Value t62006[] = {b_31192, z_31204, side7_31205}; invoke(t62005, NM(620), SITE(38111), t62006, uint32_t(3)); }); })); add(t62007, Value(f3681(z_31204, turn5_31196))); });
}
// function 101626
Value w3798(const Call& c) { Globals& G = *now_; (void)c;     Value x2_32009 = c[0]; 
return listed({x2_32009, Value(G.TZ_944)});
}
// across 105373
Value w4020(const Call& c) { (void)c;   const Value WAY5_33296 = c.fn->held_()[0];   
return WAY5_33296;
}
// hall4 105438
double f4055(double n3_33475, Value s2_33476) { Globals& G = *now_; 
return ((less(s2_33476, Value(0.0), 0) && (n3_33475 == 1.0)) ? 0.0 : ((less(s2_33476, Value(0.0), 0) && (n3_33475 == 0.0)) ? 1.0 : ((less(({ const Value t66171[] = {Value(5.0), Value(n3_33475), add(s2_33476, Value(2.0))}; call(G.hash_29, undefined, t66171, uint32_t(3)); }), Value(0.3), 0) && ((n3_33475 * G.G11_3338) < 330.0)) ? 2.0 : 1.0)));
}
// horizon 106196
Value f4131(Value sc_34014, Value w_34015, Value s2_34016) { Globals& G = *now_; 
Value id_34017 = get(get(w_34015, NM(63), SITE(41518)), NM(1), SITE(41519)); Value rows3_34018 = element(G.ROWS7_3381, id_34017); Value marks5_34019 = element(G.MARKS3_3383, id_34017); Value out9_34020 = Value(array());
if (truthy(({ const Value t66968 = get(w_34015, NM(71), SITE(41520)); truthy(t66968) ? t66968 : Value((!truthy(rows3_34018) && !truthy(marks5_34019))); }))) {
return out9_34020;
}
{ Value X_34021 = Value((num(s2_34016) - 1500.0)); double n3_34022 = 0.0;
for (; (({ Value t66970 = X_34021; less(t66970, add(s2_34016, Value(14000.0)), 0); }) && (n3_34022 < 40.0)); (n3_34022 = (n3_34022 + 1.0))) {
{
Value c2_34023 = ({ const Value t66971 = w_34015; ({ const Value t66972[] = {X_34021}; invoke(t66971, NM(66), SITE(41521), t66972, uint32_t(1)); }); });
(void)(X_34021 = add(get(c2_34023, NM(65), SITE(41522)), Value(0.5)));
Value l_34024 = ({ const Value t66974 = c2_34023; Value t66973 = get(t66974, NM(1755), SITE(41523)); if (!truthy(t66973)) { t66973 = ({ Arr* t66975 = array(2); spread(t66975, ({ const Value t66981 = ({ const Value t66980 = ({ Value t66977; t66977 = ({ const Value t66978 = marks5_34019; if (t66978.none()) goto L66976; ({ const Value t66979[] = {c2_34023}; call(t66978, undefined, t66979, uint32_t(1)); }); }); L66976: t66977; }); truthy(t66980) ? t66980 : Value(array()); }); ({ const Value t66982[] = {Value(function(w4132, "", 1, {}, 2))}; invoke(t66981, NM(41), SITE(41525), t66982, uint32_t(1)); }); })); spread(t66975, ({ const Value t66988 = ({ const Value t66987 = ({ Value t66984; t66984 = ({ const Value t66985 = rows3_34018; if (t66985.none()) goto L66983; ({ const Value t66986[] = {get(c2_34023, NM(69), SITE(41526))}; call(t66985, undefined, t66986, uint32_t(1)); }); }); L66983: t66984; }); truthy(t66987) ? t66987 : Value(array()); }); ({ const Value t66989[] = {Value(function(w4133, "", 1, {c2_34023, id_34017}, 2))}; invoke(t66988, NM(452), SITE(41527), t66989, uint32_t(1)); }); })); Value{t66975}; }); set(t66974, NM(1755), t66973, SITE(41524)); } t66973; });
for (Walk t66990(l_34024); t66990.next();) { Value g_34039 = t66990.now();
{
(void)({ const bool t66991 = true; set(g_34039, NM(312), Value(t66991), SITE(41528)); t66991; });
(void)({ const Value t66992 = TX(2478); set(g_34039, NM(149), t66992, SITE(41529)); t66992; });
(void)({ const Value t66994 = ({ Value t66993 = add(add(TX(2478), get(g_34039, NM(88), SITE(41530))), TX(103)); add(t66993, Value(Jround(num(get(g_34039, NM(64), SITE(41531)))))); }); set(g_34039, NM(179), t66994, SITE(41532)); t66994; });
if ((({ Value t66996 = ({ Value t66995 = get(g_34039, NM(64), SITE(41533)); add(t66995, Value((num(element(get(g_34039, NM(160), SITE(41534)), 0.0)) / 2.0))); }); less(t66996, Value((num(s2_34016) - 60.0)), 1); }) && ({ double t66997 = (num(get(g_34039, NM(64), SITE(41535))) - num(s2_34016)); (t66997 < ((num(get(g_34039, NM(88), SITE(41536))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t66998 = out9_34020; ({ const Value t66999[] = {g_34039}; invoke(t66998, NM(5), SITE(41537), t66999, uint32_t(1)); }); });
}
}
}
}
} }
return out9_34020;
}
// X 106242
double f4141(double i2_34084, double s0_34047, Value l_34059, Value P14_34042) { 
return ({ Value t67074 = add(Value(s0_34047), get(element(l_34059, i2_34084), NM(64), SITE(41603))); (num(t67074) - num(get(element(P14_34042, 0.0), NM(64), SITE(41604)))); });
}
// function 106267
Value w4152(const Call& c) { (void)c;   const Value k_34137 = c.fn->held_()[0];  Value q2_34138 = c[0]; 
return Value((truthy(element(q2_34138, k_34137)) ? 1.0 : 0.0));
}
// tone 108599
Value w4219(const Call& c) { (void)c;     Value q2_34530 = c[0]; 
return q2_34530;
}
// slim2 108929
Value f4281(double x_34880, Value y_34881, Value z_34882, Value E2_34614) { Globals& G = *now_; 
Value g_34883 = get(E2_34614, NM(1757), SITE(42373));
if ((!truthy(g_34883) || less(z_34882, element(({ const Value t68474 = get(g_34883, NM(6), SITE(42374)); ({ const Value t68475[] = {Value((-1.0))}; invoke(t68474, NM(6), SITE(42375), t68475, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_34880);
}
double f3_34884 = ({ Value t68480 = ({ const Value t68476[] = {g_34883, y_34881}; call(G.round8_3440, undefined, t68476, uint32_t(2)); }); (num(t68480) * num(({ const Value t68477[] = {Value(((num(element(({ const Value t68478 = get(g_34883, NM(6), SITE(42376)); ({ const Value t68479[] = {Value((-1.0))}; invoke(t68478, NM(6), SITE(42377), t68479, uint32_t(1)); }); }), 0.0)) - num(z_34882)) / 14.0))}; call(G.clamp_25, undefined, t68477, uint32_t(1)); }))); });
return (truthy(f3_34884) ? ({ const Value t68481[] = {Value(x_34880), Value(Jmin(x_34880, num(({ const Value t68482[] = {get(g_34883, NM(6), SITE(42378)), z_34882}; call(G.line4_3444, undefined, t68482, uint32_t(2)); })))), Value(f3_34884)}; call(G.mix_26, undefined, t68481, uint32_t(3)); }) : Value(x_34880));
}
// f3 108977
Value w4296(const Call& c) { (void)c;   const double kS_34627 = num(c.fn->held_()[0]); const double S37_34619 = num(c.fn->held_()[1]); const double sideY_34628 = num(c.fn->held_()[2]); const double TT_34621 = num(c.fn->held_()[3]);  Value p_34943 = c[0]; 
return ({ Value t68618 = element(p_34943, 2.0); f4273(t68618, element(p_34943, 1.0), kS_34627, S37_34619, sideY_34628, TT_34621); });
}
// function 109082
Value w4323(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_34837 = c.fn->held_()[0]; const Value l_35034 = c.fn->held_()[1];  Value y_35035 = c[0]; 
Value v_35036 = ({ const Value t68710[] = {Value((num(y_35035) - num(base9_34837))), Value(0.0), Value((num(lengthOf(l_35034, SITE(42462))) - 1.0))}; call(G.clamp_25, undefined, t68710, uint32_t(3)); }); double a2_35037 = std::floor(num(v_35036)); double b_35038 = Jmin((num(lengthOf(l_35034, SITE(42463))) - 1.0), (a2_35037 + 1.0));
return ((equal(element(l_35034, a2_35037), null) || equal(element(l_35034, b_35038), null)) ? null : ((std::fabs(({ Value t68712 = element(l_35034, a2_35037); (num(t68712) - num(element(l_35034, b_35038))); })) > 4.0) ? element(l_35034, a2_35037) : ({ const Value t68711[] = {element(l_35034, a2_35037), element(l_35034, b_35038), Value((num(v_35036) - a2_35037))}; call(G.mix_26, undefined, t68711, uint32_t(3)); })));
}
// function 146429
Value w4732(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_37135 = c[0]; 
return ({ const Value t72742[] = {get(({ Value t72743 = G.KITS_164; element(t72743, get(e2_37135, NM(117), SITE(45073))); }), NM(122), SITE(45074))}; call(cap4_36764->v, undefined, t72742, uint32_t(1)); });
}
// function 148281
Value w4842(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37526 = c.fn->held_()[0]; const Value i_37527 = c.fn->held_()[1];  Value m3_37535 = c[0]; Value x_37536 = c[1]; 
return add(m3_37535, Value((truthy(({ const bool t73846 = less(get(({ Value t73844 = G.FAULTS_4428; element(t73844, get(x_37536, NM(166), SITE(46049))); }), NM(505), SITE(46050)), Value(0.05), 1); !t73846 ? Value(t73846) : ({ const Value t73845[] = {s2_37526, Value(0.6)}; call(G.hit_4408, undefined, t73845, uint32_t(2)); }); })) ? (({ Value t73843 = get(({ Value t73838 = G.FAULTS_4428; element(t73838, get(x_37536, NM(166), SITE(46045))); }), NM(505), SITE(46046)); (num(t73843) * num(({ const Value t73842 = ({ Value t73841 = ({ const Value t73839[] = {i_37527}; call(G.baseOf2_4475, undefined, t73839, uint32_t(1)); }); element(t73841, get(({ Value t73840 = G.FAULTS_4428; element(t73840, get(x_37536, NM(166), SITE(46047))); }), NM(1759), SITE(46048))); }); truthy(t73842) ? t73842 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 150384
Value w4979(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38012 = c.fn->held_()[0];  Value c2_38031 = c[0]; 
return ({ const Value t75995[] = {s2_38012, c2_38031}; call(G.ready6_4500, undefined, t75995, uint32_t(2)); });
}
// row7 150390
Value f4992(Value r_38054, Value s2_38012) { Globals& G = *now_; 
return ({ const Value t76048[] = {get(get(r_38054, NM(529), SITE(48268)), NM(18), SITE(48269)), listed({TX(3516), get(get(r_38054, NM(529), SITE(48270)), NM(179), SITE(48271))}), made(SHAPE(807), {({ const Value t76049[] = {get(r_38054, NM(529), SITE(48272)), s2_38012}; call(G.shortly_4620, undefined, t76049, uint32_t(2)); }), get(r_38054, NM(2045), SITE(48273)), get(r_38054, NM(835), SITE(48274))})}; call(G.go_4626, undefined, t76048, uint32_t(3)); });
}
Value w4992(const Call& c) { (void)c; const Value s2_38012 = c.fn->held_()[0]; return Value(f4992(c[0], s2_38012)); }
// function 150639
Value w5013(const Call& c) { (void)c;     Value l_38086 = c[0]; 
return get(l_38086, NM(912), SITE(48380));
}
// function 151425
Value w5061(const Call& c) { (void)c;     Value p2_38314 = c[0]; 
return ({ const Value t76651 = p2_38314; ({ const Value t76652[] = {Value(0.26), Value(0.72), Value(function(w5062, "", 1, {}, 2)), Value(0.05)}; invoke(t76651, NM(410), SITE(48678), t76652, uint32_t(4)); }); });
}
// function 152349
Value w5134(const Call& c) { (void)c;   const Value c2_38555 = c.fn->held_()[0];  const Value t77172 = listOf(c[0]); Value t_38566 = element(t77172, 0.0); Value q2_38567 = element(t77172, 2.0); 
return listed({t_38566, ({ const Value t77173 = get(c2_38555, NM(1341), SITE(49034)); truthy(t77173) ? t77173 : get(c2_38555, NM(891), SITE(49035)); }), q2_38567});
}
// function 152819
Value w5183(const Call& c) { (void)c;   const Value p2_38744 = c.fn->held_()[0];  const Value t77618 = listOf(c[0]); Value n3_38745 = element(t77618, 0.0); Value z_38746 = element(t77618, 1.0); Value i_38747 = c[1]; 
double a2_38748 = (0.1 + (num(i_38747) * 0.2));
(void)({ const Value t77619 = p2_38744; ({ const Value t77620[] = {Value(a2_38748), Value(0.4), Value(function(w5184, "", 1, {}, 2)), Value(0.0), Value((num(z_38746) * 0.8))}; invoke(t77619, NM(410), SITE(49259), t77620, uint32_t(5)); }); });
(void)({ const Value t77621 = p2_38744; ({ const Value t77622[] = {Value((a2_38748 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3854), TX(3855), Value(0.005)}; invoke(t77621, NM(108), SITE(49260), t77622, uint32_t(7)); }); });
(void)({ const Value t77623 = p2_38744; ({ const Value t77624[] = {n3_38745, Value(a2_38748), Value(0.03), Value(0.034), TX(3856)}; invoke(t77623, NM(104), SITE(49261), t77624, uint32_t(5)); }); });
return undefined;
}
// extras 153188
Value f5205(Value c2_38807, Value where_38808, Value at14_38809) { 
const Value t77772 = c2_38807; needObject(t77772); Value p_38810 = get(t77772, NM(584), SITE(49322)); Value P14_38811 = get(t77772, NM(614), SITE(49323)); Value V3_38812 = get(t77772, NM(2150), SITE(49324)); Value X_38813 = get(t77772, NM(90), SITE(49325)); Value s2_38814 = get(t77772, NM(64), SITE(49326)); Value t_38815 = get(t77772, NM(104), SITE(49327)); Value k_38816 = get(V3_38812, NM(117), SITE(49328)); Value G15_38817 = get(c2_38807, NM(404), SITE(49329));
if (equal(where_38808, TX(1069))) {
{
if (truthy(get(s2_38814, NM(2151), SITE(49330)))) {
(void)({ const Value t77773[] = {add(get(get(get(P14_38811, NM(6), SITE(49331)), NM(2152), SITE(49332)), NM(0), SITE(49333)), Value(0.1)), Value((num(get(get(get(P14_38811, NM(6), SITE(49334)), NM(2152), SITE(49335)), NM(33), SITE(49336))) - 0.2)), Value(function(w5206, "", 1, {}, 2))}; call(at14_38809, undefined, t77773, uint32_t(3)); });
}
if (truthy(get(s2_38814, NM(2114), SITE(49337)))) {
(void)({ const Value t77774[] = {add(add(add(get(get(get(P14_38811, NM(6), SITE(49338)), NM(2153), SITE(49339)), NM(0), SITE(49340)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_38811, NM(6), SITE(49341)), NM(2153), SITE(49342)), NM(33), SITE(49343)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5207, "", 1, {}, 2))}; call(at14_38809, undefined, t77774, uint32_t(3)); });
}
}
}
if (equal(where_38808, TX(655))) {
{
if (truthy(({ const bool t77775 = equal(get(s2_38814, NM(2154), SITE(49344)), TX(1100)); !t77775 ? Value(t77775) : get(s2_38814, NM(1712), SITE(49345)); }))) {
{
const Value t77776 = listOf(get(s2_38814, NM(1712), SITE(49346))); Value x_38821 = element(t77776, 0.0); Value y_38822 = element(t77776, 1.0); Value r_38823 = element(t77776, 2.0);
(void)({ const Value t77777 = p_38810; ({ const Value t77778[] = {({ const Value t77779[] = {x_38821}; call(X_38813, undefined, t77779, uint32_t(1)); }), Value(({ Value t77781 = get(V3_38812, NM(33), SITE(49347)); (num(t77781) - (num(add(y_38822, ({ const Value t77780 = get(c2_38807, NM(616), SITE(49348)); truthy(t77780) ? t77780 : Value(0.0); }))) * num(k_38816))); })), Value(function(w5209, "", 1, {t_38815, s2_38814, r_38823}, 2))}; invoke(t77777, NM(6), SITE(49349), t77778, uint32_t(3)); }); });
}
}
if (truthy(get(s2_38814, NM(2155), SITE(49350)))) {
(void)({ const Value t77782 = c2_38807; ({ const Value t77783[] = {TX(3806), Value(function(w5211, "", 1, {}, 2))}; invoke(t77782, NM(2156), SITE(49351), t77783, uint32_t(2)); }); });
}
if (truthy(get(s2_38814, NM(2157), SITE(49352)))) {
(void)({ const Value t77784 = c2_38807; ({ const Value t77785[] = {TX(3796), Value(function(w5213, "", 1, {}, 2))}; invoke(t77784, NM(2156), SITE(49353), t77785, uint32_t(2)); }); });
}
if (truthy(({ const Value t77786 = get(s2_38814, NM(300), SITE(49354)); !truthy(t77786) ? t77786 : Value(!truthy(get(c2_38807, NM(311), SITE(49355)))); }))) {
(void)({ const Value t77787 = c2_38807; ({ const Value t77788[] = {TX(3796), Value(function(w5215, "", 1, {t_38815}, 2))}; invoke(t77787, NM(2156), SITE(49356), t77788, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5205(const Call& c) { (void)c;  return Value(f5205(c[0], c[1], c[2])); }
// function 153198
Value w5208(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38820 = c[0]; 
return ({ const Value t77799[] = {p3_38820, Value(0.14), TX(3933)}; call(G.spanner_1370, undefined, t77799, uint32_t(3)); });
}
// put6 154042
Value f5276(Value id_39074, double x_39075, double y_39076, Value on13_39077, Value more7_39078, Value W8_39070) { Globals& G = *now_; 
const Value t78602 = listOf(({ const Value t78601 = ({ const Value t78600 = ({ Value t78593; t78593 = ({ const Value t78594 = more7_39078; if (t78594.none()) goto L78592; get(t78594, NM(160), SITE(49750)); }); L78592: t78593; }); truthy(t78600) ? t78600 : ({ Value t78599 = G.SIZE6_4801; element(t78599, ({ const Value t78598 = ({ Value t78596; t78596 = ({ const Value t78597 = more7_39078; if (t78597.none()) goto L78595; get(t78597, NM(2110), SITE(49751)); }); L78595: t78596; }); truthy(t78598) ? t78598 : id_39074; })); }); }); truthy(t78601) ? t78601 : listed({Value(0.3), Value(0.3)}); })); Value w_39079 = element(t78602, 0.0); Value h5_39080 = element(t78602, 1.0);
(void)({ const Value t78603 = W8_39070; ({ const Value t78604[] = {({ Obj* t78605 = object(7); t78605->put(NM(1), id_39074); t78605->put(NM(0), Value(x_39075)); t78605->put(NM(33), Value(y_39076)); t78605->put(NM(30), w_39079); t78605->put(NM(167), h5_39080); t78605->put(NM(81), on13_39077); copyInto(t78605, more7_39078); Value{t78605}; })}; invoke(t78603, NM(5), SITE(49752), t78604, uint32_t(1)); }); });
return undefined;
}
// function 154780
Value w5339(const Call& c) { (void)c;     Value p2_39230 = c[0]; 
(void)({ const Value t79143 = listed({listed({Value(0.5), TX(4178)}), listed({Value(0.62), TX(4179)}), listed({Value(0.71), TX(4180)}), listed({Value(0.7), TX(4181)})}); ({ const Value t79144[] = {Value(function(w5340, "", 1, {p2_39230}, 2))}; invoke(t79143, NM(12), SITE(50072), t79144, uint32_t(1)); }); });
(void)({ const Value t79145 = p2_39230; ({ const Value t79146[] = {TX(4182), Value(0.0), Value(0.84), Value(0.045), TX(4101), TX(35)}; invoke(t79145, NM(104), SITE(50073), t79146, uint32_t(6)); }); });
return undefined;
}
// view 155684
Value w5403(const Call& c) { (void)c;   const Value c1_39409 = c.fn->held_()[0]; const Value c3_39411 = c.fn->held_()[1]; const Value P14_39402 = c.fn->held_()[2]; const Value c22_39410 = c.fn->held_()[3]; const double hx7_39414 = num(c.fn->held_()[4]); const double hy2_39415 = num(c.fn->held_()[5]); const Value d_39401 = c.fn->held_()[6]; const Value G15_39403 = c.fn->held_()[7];  Value t_39416 = c[0]; 
return ((less(t_39416, c1_39409, 0) || less(t_39416, c3_39411, 1)) ? listed({add(get(P14_39402, NM(110), SITE(50339)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_39416, c22_39410, 0) ? listed({Value(hx7_39414), Value((hy2_39415 + 0.12)), Value(9.0)}) : (equal(get(d_39401, NM(117), SITE(50342)), TX(2555)) ? listed({add(get(G15_39403, NM(110), SITE(50340)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G15_39403, NM(110), SITE(50341)), Value(1.3), Value(5.0)}))));
}
// leaves3 155869
Value f5449(Value c2_39559, Value d_39560) { 
const Value t79875 = c2_39559; needObject(t79875); Value P14_39561 = get(t79875, NM(614), SITE(50483)); Value G15_39562 = get(t79875, NM(404), SITE(50484)); Value X_39563 = add(get(G15_39562, NM(512), SITE(50485)), Value(0.42)); double t0_39564 = 5.0; double t1_39565 = 5.55; double len_39566 = 15.0; double x02_39567 = (num(get(G15_39562, NM(514), SITE(50486))) - 0.3); double mid6_39568 = (num(add(add(Value((num(get(G15_39562, NM(514), SITE(50487))) - 1.2)), X_39563), Value(1.1))) / 2.0);
return made(SHAPE(874), {Value(len_39566), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len_39566 - 0.1)), Value(function(w5450, "view", 1, {Value(mid6_39568), G15_39562}, 2)), listed({listed({Value(1.4), TX(2675), TX(4257)}), listed({Value(9.4), TX(2675), TX(4258)})}), listed({listed({Value(0.8), TX(4259), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4259), Value(0.0), Value(0.3)}), listed({Value((t0_39564 - 0.5)), TX(4260), Value(4.0), Value(0.4), Value((t0_39564 - 0.2))}), listed({Value(t0_39564), TX(1397), Value(5.0), Value(0.3)}), listed({Value(t1_39565), TX(4261), Value(4.0), Value(0.7)}), listed({Value((t1_39565 + 0.02)), TX(3793), Value(2.0), Value(0.7)})}), Value(function(w5451, "at", 1, {Value(t0_39564), Value(t1_39565), X_39563, d_39560, G15_39562, Value(x02_39567)}, 0))});
}
Value w5449(const Call& c) { (void)c;  return Value(f5449(c[0], c[1])); }
// at 159190
Value w5700(const Call& c) { Globals& G = *now_; (void)c;   const double walk4_40560 = num(c.fn->held_()[0]); const Value a2_40556 = c.fn->held_()[1]; const Value w_40561 = c.fn->held_()[2]; const Value q2_40555 = c.fn->held_()[3]; const Value c2_40551 = c.fn->held_()[4]; const Value G15_40554 = c.fn->held_()[5]; const Value d_40552 = c.fn->held_()[6]; const double t1_40558 = num(c.fn->held_()[7]); const double t2_40559 = num(c.fn->held_()[8]); const Value go4_40562 = c.fn->held_()[9]; const double bank6_40557 = num(c.fn->held_()[10]); const Value P14_40553 = c.fn->held_()[11]; const Value foot7_40564 = c.fn->held_()[12];  Value t_40567 = c[0]; 
Value y_40568 = (less(t_40567, Value(walk4_40560), 0) ? made(SHAPE(901), {TX(2781), add(a2_40556, Value(0.1)), Value(1.0), TX(51), t_40567}) : ({ const Value t81674 = w_40561; ({ const Value t81675[] = {t_40567}; invoke(t81674, NM(6), SITE(51670), t81675, uint32_t(1)); }); })); Value s2_40569 = made(SHAPE(901), {get(q2_40555, NM(891), SITE(51671)), add(a2_40556, Value(1.05)), Value((-1.0)), TX(51), t_40567}); Value o_40570 = ({ const Value t81676[] = {q2_40555, c2_40551, t_40567, Value(99.0)}; call(G.props_5003, undefined, t81676, uint32_t(4)); }); Value z_40571 = ({ const Value t81677[] = {G15_40554, get(d_40552, NM(200), SITE(51672)), t_40567}; call(G.see2_5008, undefined, t81677, uint32_t(3)); });
if (truthy(({ const Value t81678 = y_40568; !truthy(t81678) ? t81678 : Value(less(t_40567, Value(walk4_40560), 3)); }))) {
(void)({ const double t81679 = 1.0; set(y_40568, NM(88), Value(t81679), SITE(51673)); t81679; });
}
Value it_40572 = Value(array());
if (less(t_40567, Value(walk4_40560), 0)) {
{
(void)({ const Value t81680 = it_40572; ({ const Value t81681[] = {f5696(y_40568, s2_40569, t_40567, Value(t1_40558), TX(2915)), f5696(s2_40569, y_40568, t_40567, Value(t2_40559), TX(4431))}; invoke(t81680, NM(5), SITE(51674), t81681, uint32_t(2)); }); });
if (truthy(({ const Value t81682[] = {t_40567, Value((t1_40558 + 1.6)), Value((t2_40559 - 0.6))}; call(G.on10_4995, undefined, t81682, uint32_t(3)); }))) {
{
(void)({ const Value t81683 = TX(51); set(s2_40569, NM(95), t81683, SITE(51675)); t81683; });
(void)({ const Value t81684 = TX(2915); set(s2_40569, NM(10), t81684, SITE(51676)); t81684; });
(void)({ const Value t81685 = made(SHAPE(79), {listed({Value((0.3 + (0.03 * std::sin((num(t_40567) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_40569, NM(614), t81685, SITE(51677)); t81685; });
}
}
}
} else {
(void)({ const Value t81686 = (less(t_40567, add(go4_40562, Value(1.0)), 0) ? TX(807) : TX(950)); set(s2_40569, NM(95), t81686, SITE(51678)); t81686; });
}
if (truthy(({ const double t81687 = bank6_40557; !truthy(t81687) ? Value(t81687) : Value(less(t_40567, Value((t1_40558 - 0.4)), 0)); }))) {
{
(void)({ const Value t81688 = TX(911); set(y_40568, NM(95), t81688, SITE(51679)); t81688; });
(void)({ const Value t81689 = TX(684); set(y_40568, NM(10), t81689, SITE(51680)); t81689; });
}
}
Value g_40573 = f5699(t_40567, G15_40554, go4_40562); Value clerk_40574 = (truthy(bank6_40557) ? ({ Value t81690 = listed({listed({Value(0.0), add(a2_40556, Value(0.62)), TX(51), made(SHAPE(863), {made(SHAPE(79), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_40556, Value(0.62)), TX(51), made(SHAPE(98), {TX(684)})}), listed({Value(4.2), add(get(P14_40553, NM(272), SITE(51681)), Value(0.6)), TX(51)})}); f5117(t_40567, TX(4427), t81690, made(SHAPE(852), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(983), {made(SHAPE(989), {g_40573, Value((num(g_40573) / num(get(get(G15_40554, NM(336), SITE(51682)), NM(108), SITE(51683))))), Value((num(g_40573) / num(get(get(G15_40554, NM(336), SITE(51684)), NM(108), SITE(51685))))), Value(0.0), Value((less(t_40567, go4_40562, 1) && !truthy(foot7_40564))), Value(((less(t_40567, get(w_40561, NM(104), SITE(51686)), 1) && !truthy(foot7_40564)) ? 1.0 : 0.0))}), ({ Arr* t81691 = array(5); spread(t81691, get(o_40570, NM(2133), SITE(51687))); spread(t81691, (truthy(({ const Value t81693 = foot7_40564; !truthy(t81693) ? t81693 : Value(less(t_40567, get(w_40561, NM(104), SITE(51688)), 1)); })) ? listed({({ const Value t81692[] = {TX(2781), G15_40554, t_40567, g_40573}; call(G.leads_5011, undefined, t81692, uint32_t(4)); })}) : Value(array()))); spread(t81691, (truthy(({ const Value t81694 = clerk_40574; !truthy(t81694) ? t81694 : Value(less(t_40567, Value(4.2), 0)); })) ? listed({clerk_40574}) : Value(array()))); t81691->push(s2_40569); spread(t81691, (truthy(y_40568) ? listed({y_40568}) : Value(array()))); Value{t81691}; }), get(o_40570, NM(513), SITE(51689)), get(z_40571, NM(429), SITE(51690)), ({ Arr* t81695 = array(3); t81695->push(Value(function(w5701, "", 1, {g_40573, G15_40554, d_40552, t_40567}, 2))); spread(t81695, get(o_40570, NM(336), SITE(51691))); spread(t81695, ({ const Value t81696 = it_40572; ({ const Value t81697[] = {global(NM(481), SITE(51692))}; invoke(t81696, NM(4), SITE(51693), t81697, uint32_t(1)); }); })); Value{t81695}; })});
}
// hushed 167176
Value f5822() { Globals& G = *now_; 
Value own8_41030 = get(get(G.S36_5332, NM(562), SITE(52594)), NM(74), SITE(52595));
{ Box* n3_41031 = box(Value(1.0));
for (bool t82725 = false;; t82725 = true) { if (t82725) { n3_41031 = box(n3_41031->v); (n3_41031->v = Value((num(n3_41031->v) + 1.0)));
 } if (!less(n3_41031->v, Value(6.0), 0)) break;
(void)({ const Value t82726[] = {Value(function(w5823, "", 0, {own8_41030, Value(reinterpret_cast<uint64_t>(n3_41031), 0)}, 2)), Value((num(n3_41031->v) * 22.0))}; call(global(NM(1012), SITE(52596)), undefined, t82726, uint32_t(2)); });
} }
(void)({ const Value t82727[] = {G.sets_6617, Value(140.0)}; call(global(NM(1012), SITE(52597)), undefined, t82727, uint32_t(2)); });
return undefined;
}
// setRule 168128
Value f5850(Value k_41128, Value v_41129) { Globals& G = *now_; 
if (truthy(({ const Value t83089 = get(G.S36_5332, NM(2253), SITE(52976)); !truthy(t83089) ? t83089 : Value(!truthy(({ const Value t83087 = G.OURS3_5457; ({ const Value t83088[] = {k_41128}; invoke(t83087, NM(249), SITE(52977), t83088, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_41128, TX(242)) && equal(get(G.S36_5332, NM(1001), SITE(52978)), TX(15)))) {
{
if ((!truthy(v_41129) || equal(v_41129, call(G.boxNow_5385, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t83090 = v_41129; set(G.S36_5332, NM(2321), t83090, SITE(52979)); t83090; });
(void)({ const Value t83091 = G.store4_4149; ({ const Value t83092[] = {TX(4674), v_41129}; invoke(t83091, NM(162), SITE(52980), t83092, uint32_t(2)); }); });
if (truthy(get(G.S36_5332, NM(2253), SITE(52981)))) {
{
(void)f5820();
(void)f5857();
}
} else {
(void)f5848(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5332, NM(2279), SITE(52982)), k_41128), v_41129)) {
return undefined;
}
(void)({ const Value t83093 = v_41129; put(get(G.S36_5332, NM(2279), SITE(52983)), k_41128, t83093); t83093; });
if (truthy(({ const Value t83096 = ({ const Value t83094 = G.TASTE_3821; ({ const Value t83095[] = {k_41128}; invoke(t83094, NM(249), SITE(52984), t83095, uint32_t(1)); }); }); !truthy(t83096) ? t83096 : Value(!equal(k_41128, TX(502))); }))) {
{
(void)({ const Value t83097 = G.store4_4149; ({ const Value t83098[] = {TX(4673), (truthy(get(G.S36_5332, NM(2253), SITE(52990))) ? ({ Value t83101 = get(G.runs4_5516, NM(1363), SITE(52987)); ({ const Value t83100 = ({ Obj* t83099 = object(2); copyInto(t83099, get(get(G.runs4_5516, NM(1363), SITE(52985)), NM(2279), SITE(52986))); { const Name k_ = nameOf(k_41128); t83099->put(k_, v_41129); } Value{t83099}; }); set(t83101, NM(2279), t83100, SITE(52988)); t83100; }); }) : get(G.S36_5332, NM(2279), SITE(52989)))}; invoke(t83097, NM(162), SITE(52991), t83098, uint32_t(2)); }); });
if ((!truthy(v_41129) && equal(k_41128, TX(4675)))) {
(void)({ const Value t83102[] = {Value(false)}; call(G.hand6_5397, undefined, t83102, uint32_t(1)); });
}
(void)f5820();
(void)f5857();
return undefined;
}
}
(void)f5848(undefined);
return undefined;
}
Value w5850(const Call& c) { (void)c;  return Value(f5850(c[0], c[1])); }
// function 169566
Value w5886(const Call& c) { Globals& G = *now_; (void)c;   Box* t_41252 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t84132 = G.tour_5510; ({ const Value t84133[] = {t_41252->v}; invoke(t84132, NM(279), SITE(54180), t84133, uint32_t(1)); }); });
}
// way 62
Value w5908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1911), SITE(54240))) ? TX(4862) : (truthy(({ const Value t84198 = ({ const Value t84197 = ({ const Value t84193 = regex(TX(4864), ""); ({ const Value t84194[] = {get(global(NM(2389), SITE(54232)), NM(369), SITE(54233))}; invoke(t84193, NM(196), SITE(54234), t84194, uint32_t(1)); }); }); !truthy(t84197) ? t84197 : ({ const Value t84195 = get(global(NM(2389), SITE(54235)), NM(2390), SITE(54236)); ({ const Value t84196[] = {TX(4865)}; invoke(t84195, NM(331), SITE(54237), t84196, uint32_t(1)); }); }); }); !truthy(t84198) ? t84198 : Value(!equal(get(global(NM(2389), SITE(54238)), NM(2391), SITE(54239)), TX(4866))); })) ? TX(4863) : (truthy(get(global(NM(1093), SITE(54230)), NM(2388), SITE(54231))) ? TX(3118) : TX(26))));
}
// usual 513
Value w5981(const Call& c) { Globals& G = *now_; (void)c;     Value land_41464 = c[0]; Value R3_41465 = c[1]; Value road6_41466 = c[2]; 
Value q2_41467 = ({ const Value t84759[] = {land_41464, R3_41465, road6_41466}; call(G.wantOf_53, undefined, t84759, uint32_t(3)); });
for (Keys t84760(q2_41467); t84760.next();) { Value k_41468 = t84760.now();
if (truthy(({ const bool t84761 = less(element(q2_41467, k_41468), Value(1.0), 3); !t84761 ? Value(t84761) : element(G.SHAPES_36, k_41468); }))) {
return ((equal(road6_41466, TX(40)) && equal(k_41468, TX(4890))) ? TX(2098) : k_41468);
}
}
return ((equal(road6_41466, TX(40)) && equal(get(land_41464, NM(1), SITE(54733)), TX(43))) ? TX(3476) : ({ const Value t84762 = element(G.USUAL_46, road6_41466); truthy(t84762) ? t84762 : TX(3476); }));
}
// draw 1619
Value w6076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_42031 = c[0]; Value dt_42032 = c[1]; 
Value x_42033 = ({ const Value t86043 = get(self, NM(64), SITE(55875)); invoke(t86043, NM(1170), SITE(55876), nullptr, uint32_t(0)); });
if ((!truthy(x_42033) || !truthy(get(self, NM(201), SITE(55877))))) {
return undefined;
}
if (truthy(({ const Value t86044 = get(get(self, NM(64), SITE(55878)), NM(2320), SITE(55879)); truthy(t86044) ? t86044 : Value(!truthy(get(self, NM(584), SITE(55880)))); }))) {
(void)({ const Value t86046 = ({ const Value t86045 = self; invoke(t86045, NM(424), SITE(55881), nullptr, uint32_t(0)); }); set(self, NM(584), t86046, SITE(55882)); t86046; });
}
const Value t86047 = get(self, NM(584), SITE(55883)); needObject(t86047); Value cw_42034 = get(t86047, NM(594), SITE(55884)); Value row7_42035 = get(t86047, NM(1364), SITE(55885)); Value out9_42036 = get(t86047, NM(906), SITE(55886)); double pad2_42037 = 8.0; bool tight2_42038 = less(row7_42035, Value(27.0), 0); Value big3_42039 = (tight2_42038 ? ({ const Value t86048[] = {Value((num(row7_42035) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp2_118, undefined, t86048, uint32_t(3)); }) : Value(17.0)); Value small10_42040 = (tight2_42038 ? ({ const Value t86049[] = {Value((num(row7_42035) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp2_118, undefined, t86049, uint32_t(3)); }) : Value(12.5)); double foot7_42041 = (tight2_42038 ? 4.0 : 6.0); double base9_42042 = (foot7_42041 + (tight2_42038 ? 3.5 : 5.0));
(void)({ const Value t86050 = get(self, NM(64), SITE(55887)); ({ const Value t86051[] = {Value(function(w6077, "", 1, {out9_42036, cw_42034, Value(pad2_42037), row7_42035, Value(base9_42042), small10_42040, Value(foot7_42041)}, 2))}; invoke(t86050, NM(2501), SITE(55888), t86051, uint32_t(1)); }); });
for (Walk t86052(out9_42036); t86052.next();) { Value i_42049 = t86052.now();
if (truthy(get(i_42049, NM(110), SITE(55889)))) {
{
const Value t86053 = listOf(get(i_42049, NM(110), SITE(55890))); Value k_42050 = element(t86053, 0.0); Value unit3_42051 = element(t86053, 2.0); Value dec_42052 = element(t86053, 3.0); Value top2_42053 = element(t86053, 4.0); Value warn_42054 = element(t86053, 5.0); Value alarm_42055 = element(t86053, 6.0); Value t86054 = element(t86053, 7.0); if (t86054.undef()) t86054 = Value(0.0); Value low9_42056 = t86054; Value t86055 = element(t86053, 8.0); if (t86055.undef()) t86055 = Value(1.0); Value mul_42057 = t86055; Value t86056 = element(t86053, 9.0); if (t86056.undef()) t86056 = Value(0.0); Value plus2_42058 = t86056; Value v_42059 = add(Value((num(({ const Value t86057 = element(t_42031, k_42050); !t86057.none() ? t86057 : Value(0.0); })) * num(mul_42057))), plus2_42058); double px3_42060 = ((num(get(i_42049, NM(156), SITE(55891))) * num(cw_42034)) + pad2_42037); double W8_42061 = (num(cw_42034) - (pad2_42037 * 2.0)); double y_42062 = (num(add(get(i_42049, NM(33), SITE(55892)), row7_42035)) - foot7_42041); double p_42064 = f6078(v_42059, low9_42056, top2_42053, W8_42061); double z_42065 = f6078((less(Value(0.0), low9_42056, 1) ? Value(0.0) : low9_42056), low9_42056, top2_42053, W8_42061);
Value c2_42066 = ({ const Value t86058[] = {k_42050, v_42059, warn_42054, alarm_42055}; call(G.worry_153, undefined, t86058, uint32_t(4)); });
Value pk_42067 = ({ const Value t86059 = element(get(self, NM(2500), SITE(55893)), k_42050); !t86059.none() ? t86059 : Value(p_42064); });
(void)(pk_42067 = (less(Value(p_42064), pk_42067, 1) ? Value(p_42064) : ({ Value t86061 = pk_42067; add(t86061, Value(({ double t86060 = (p_42064 - num(pk_42067)); (t86060 * Jmin(1.0, (num(dt_42032) * 0.7))); }))); })));
(void)({ Value t86063 = get(self, NM(2500), SITE(55894)); ({ const Value t86062 = pk_42067; put(t86063, k_42050, t86062); t86062; }); });
(void)({ const Value t86064 = c2_42066; set(x_42033, NM(49), t86064, SITE(55895)); t86064; });
(void)({ const Value t86065 = x_42033; ({ const Value t86066[] = {Value((px3_42060 + Jmin(p_42064, z_42065))), Value(y_42062), Value(std::fabs((p_42064 - z_42065))), Value(2.0)}; invoke(t86065, NM(243), SITE(55896), t86066, uint32_t(4)); }); });
(void)({ const Value t86067 = get(G.C_114, NM(218), SITE(55897)); set(x_42033, NM(49), t86067, SITE(55898)); t86067; });
(void)({ const Value t86068 = x_42033; ({ const Value t86069[] = {Value((num(add(Value(px3_42060), pk_42067)) - 0.5)), Value((y_42062 - (tight2_42038 ? 1.0 : 2.0))), Value(1.0), Value((tight2_42038 ? 4.0 : 5.0))}; invoke(t86068, NM(243), SITE(55899), t86069, uint32_t(4)); }); });
(void)({ const Value t86070 = get(G.C_114, NM(60), SITE(55900)); set(x_42033, NM(49), t86070, SITE(55901)); t86070; });
(void)({ const Value t86071 = x_42033; ({ const Value t86072[] = {Value(((px3_42060 + p_42064) - 1.0)), Value((y_42062 - (tight2_42038 ? 2.0 : 3.0))), Value(2.0), Value((tight2_42038 ? 5.0 : 7.0))}; invoke(t86071, NM(243), SITE(55902), t86072, uint32_t(4)); }); });
(void)({ const Value t86074 = ({ const Value t86073[] = {Value(Jmin(11.0, num(small10_42040)))}; call(G.F_115, undefined, t86073, uint32_t(1)); }); set(x_42033, NM(48), t86074, SITE(55903)); t86074; });
Value uw_42068 = get(({ const Value t86075 = x_42033; ({ const Value t86076[] = {unit3_42051}; invoke(t86075, NM(50), SITE(55904), t86076, uint32_t(1)); }); }), NM(51), SITE(55905));
(void)({ Value t86081 = ({ const Value t86077[] = {({ const Value t86078 = get(self, NM(739), SITE(55906)); ({ const Value t86079[] = {k_42050, v_42059, Value((num(top2_42053) - num(low9_42056))), dec_42052}; invoke(t86078, NM(6), SITE(55907), t86079, uint32_t(4)); }); }), dec_42052}; call(G.fix_116, undefined, t86077, uint32_t(2)); }); double t86082 = (((px3_42060 + W8_42061) - num(uw_42068)) - 4.0); Value t86083 = ({ const Value t86080[] = {big3_42039, Value(600.0)}; call(G.F_115, undefined, t86080, uint32_t(2)); }); f19(x_42033, t86081, Value(t86082), Value((y_42062 - (tight2_42038 ? 3.5 : 5.0))), t86083, (equal(c2_42066, get(G.C_114, NM(59), SITE(55909))) ? get(G.C_114, NM(60), SITE(55908)) : c2_42066), undefined); });
}
}
}
return undefined;
}
// function 2344
Value w6177(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_42532 = c.fn->held_()[0];  Value f3_42537 = c[0]; Value i_42538 = c[1]; 
return ({ const Value t87128 = p_42532; ({ Arr* t87129 = array(6); spread(t87129, element(get(self, NM(186), SITE(56693)), i_42538)); t87129->push(Value(20.0)); t87129->push(Value((-125.0))); t87129->push(Value(125.0)); t87129->push(f3_42537); t87129->push(TX(5165)); const Value t87129r = invoke(t87128, NM(2527), SITE(56694), t87129->a, uint32_t(t87129->n)); keep(t87129); t87129r; }); });
}
// live 2430
Value w6181(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_42354 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value clamp52_42350 = c.fn->held_()[3]; const Value num22_42357 = c.fn->held_()[4]; const Value DIN3_42360 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6];  Value p_42570 = c[0]; Value S37_42571 = c[1]; Value D9_42572 = c[2]; Value v_42573 = c[3]; 
Value t_42574 = get(v_42573, NM(104), SITE(56757)); Value R3_42575 = TX(5201);
(void)({ const Value t87242 = p_42570; ({ const Value t87243[] = {element(get(self, NM(90), SITE(56758)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t87244[] = {t_42574, D9_42572}; call(fuel2_42354, undefined, t87244, uint32_t(2)); }), R3_42575}; invoke(t87242, NM(2527), SITE(56759), t87243, uint32_t(7)); }); });
(void)({ const Value t87245 = p_42570; ({ const Value t87246[] = {element(get(self, NM(90), SITE(56760)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t87247[] = {t_42574}; call(water5_42353, undefined, t87247, uint32_t(1)); }), R3_42575}; invoke(t87245, NM(2527), SITE(56761), t87246, uint32_t(7)); }); });
Value a2_42576 = ({ const Value t87248[] = {Value((218.0 - (76.0 * num(({ const Value t87249[] = {Value(((num(({ const Value t87250 = get(t_42574, NM(2274), SITE(56762)); !t87250.none() ? t87250 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp52_42350, undefined, t87249, uint32_t(1)); })))))}; call(clk2_42348, undefined, t87248, uint32_t(1)); }); double c2_42577 = std::cos(num(a2_42576)); double s2_42578 = std::sin(num(a2_42576));
(void)({ const Value t87251 = p_42570; ({ const Value t87252[] = {R3_42575, Value(2.4), Value((60.0 + (c2_42577 * 55.0))), Value(((-14.0) + (s2_42578 * 55.0))), Value((60.0 + (c2_42577 * 42.0))), Value(((-14.0) + (s2_42578 * 42.0)))}; invoke(t87251, NM(204), SITE(56763), t87252, uint32_t(6)); }); });
(void)({ const Value t87253[] = {p_42570, get(v_42573, NM(881), SITE(56764)), Value((-60.0)), Value(17.5), Value(17.0), TX(5189), Value(48.0)}; call(num22_42357, undefined, t87253, uint32_t(7)); });
(void)({ const Value t87254 = p_42570; ({ const Value t87255[] = {get(v_42573, NM(57), SITE(56765)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t87256 = v_42573; ({ const Value t87257[] = {TX(5189), TX(5202)}; invoke(t87256, NM(205), SITE(56766), t87257, uint32_t(2)); }); }), ({ Obj* t87258 = object(2); copyInto(t87258, DIN3_42360); t87258->put(NM(2493), Value(18.0)); Value{t87258}; })}; invoke(t87254, NM(2521), SITE(56767), t87255, uint32_t(6)); }); });
(void)({ const Value t87259 = p_42570; ({ const Value t87260[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5099), ({ const Value t87261 = get(v_42573, NM(81), SITE(56768)); !truthy(t87261) ? t87261 : Value(!truthy(get(t_42574, NM(2273), SITE(56769)))); }), TX(5100)}; invoke(t87259, NM(225), SITE(56770), t87260, uint32_t(6)); }); });
for (Walk t87262(listed({listed({Value((-60.0)), ({ const Value t87264[] = {Value(((-128.0) + (256.0 * num(f6151(v_42573, f6147(D9_42572), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87264, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t87265 = p_42570; ({ const Value t87266[] = {S37_42571, get(v_42573, NM(28), SITE(56771))}; invoke(t87265, NM(1370), SITE(56772), t87266, uint32_t(2)); }); })})})); t87262.next();) { const Value t87263 = listOf(t87262.now()); Value x_42579 = element(t87263, 0.0); Value w_42580 = element(t87263, 1.0);
{
(void)({ const Value t87267 = p_42570; ({ const Value t87268[] = {x_42579, Value((-14.0)), w_42580, TX(925), Value(52.0), Value(3.0), R3_42575, Value(0.0)}; invoke(t87267, NM(527), SITE(56773), t87268, uint32_t(8)); }); });
(void)({ const Value t87269 = p_42570; ({ const Value t87270[] = {x_42579, Value((-14.0)), Value(10.5), TX(5203)}; invoke(t87269, NM(215), SITE(56774), t87270, uint32_t(4)); }); });
(void)({ const Value t87271 = p_42570; ({ const Value t87272[] = {x_42579, Value((-14.0)), Value(10.5), Value(1.0), TX(5204)}; invoke(t87271, NM(313), SITE(56775), t87272, uint32_t(5)); }); });
}
}
return undefined;
}
// cut3 2756
Value f6201(Value X_42728, double y_42729, double w_42730, double h4_42731, double c2_42732) { 
return listed({Value(((num(X_42728) - (w_42730 / 2.0)) + c2_42732)), Value((y_42729 - (h4_42731 / 2.0))), Value((num(add(X_42728, Value((w_42730 / 2.0)))) - c2_42732)), Value((y_42729 - (h4_42731 / 2.0))), add(X_42728, Value((w_42730 / 2.0))), Value(((y_42729 - (h4_42731 / 2.0)) + c2_42732)), add(X_42728, Value((w_42730 / 2.0))), Value(((y_42729 + (h4_42731 / 2.0)) - c2_42732)), Value((num(add(X_42728, Value((w_42730 / 2.0)))) - c2_42732)), Value((y_42729 + (h4_42731 / 2.0))), Value(((num(X_42728) - (w_42730 / 2.0)) + c2_42732)), Value((y_42729 + (h4_42731 / 2.0))), Value((num(X_42728) - (w_42730 / 2.0))), Value(((y_42729 + (h4_42731 / 2.0)) - c2_42732)), Value((num(X_42728) - (w_42730 / 2.0))), Value(((y_42729 - (h4_42731 / 2.0)) + c2_42732))});
}
// volt 5219
Value w6382(const Call& c) { (void)c;     Value t_44006 = c[0]; 
return Value((truthy(get(t_44006, NM(2273), SITE(58675))) ? 0.72 : (truthy(get(t_44006, NM(1379), SITE(58674))) ? 0.52 : 0.0)));
}
// up 5900
Value w6431(const Call& c) { (void)c;     Value f3_44273 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_44273) * 1.5)))));
}
// live 6035
Value w6444(const Call& c) { Globals& G = *now_; (void)c;     Value p_44330 = c[0]; Value S37_44331 = c[1]; Value D9_44332 = c[2]; Value v_44333 = c[3]; 
(void)({ const Value t91700 = p_44330; ({ const Value t91701[] = {get(v_44333, NM(57), SITE(59441)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t91702 = v_44333; ({ const Value t91703[] = {TX(5907), TX(5219)}; invoke(t91702, NM(205), SITE(59442), t91703, uint32_t(2)); }); }), ({ Obj* t91704 = object(2); copyInto(t91704, G.AIR2_197); t91704->put(NM(2493), Value(16.0)); Value{t91704}; })}; invoke(t91700, NM(2521), SITE(59443), t91701, uint32_t(6)); }); });
(void)({ const Value t91705 = p_44330; ({ const Value t91706[] = {get(v_44333, NM(881), SITE(59444)), Value(1.0), Value(86.5), Value(15.0), TX(5907), ({ Obj* t91707 = object(2); copyInto(t91707, G.AIR2_197); t91707->put(NM(2493), Value(46.0)); Value{t91707}; })}; invoke(t91705, NM(2521), SITE(59445), t91706, uint32_t(6)); }); });
(void)({ const Value t91708 = p_44330; ({ const Value t91709[] = {get(v_44333, NM(2530), SITE(59446)), Value(38.0), Value(87.5), Value(7.6), TX(5908), made(SHAPE(1109), {Value(23.0)})}; invoke(t91708, NM(60), SITE(59447), t91709, uint32_t(6)); }); });
(void)({ const Value t91710 = p_44330; ({ const Value t91711[] = {Value(0.0), Value((-11.0)), ({ const Value t91712 = p_44330; ({ const Value t91713[] = {S37_44331, get(v_44333, NM(28), SITE(59448))}; invoke(t91712, NM(1370), SITE(59449), t91713, uint32_t(2)); }); }), TX(5123), Value(72.0), Value(7.0), TX(5909), Value(24.0)}; invoke(t91710, NM(527), SITE(59450), t91711, uint32_t(8)); }); });
(void)({ const Value t91714 = p_44330; ({ const Value t91715[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(5910)}; invoke(t91714, NM(215), SITE(59451), t91715, uint32_t(4)); }); });
(void)({ const Value t91716 = p_44330; ({ const Value t91717[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(5911)}; invoke(t91716, NM(215), SITE(59452), t91717, uint32_t(4)); }); });
return undefined;
}
// pos 7014
Value w6547(const Call& c) { (void)c; Value self = c.self;    Value S37_44785 = c[0]; Value r_44786 = c[1]; Value now4_44787 = c[2]; 
const Value t93098 = listOf(({ const Value t93096 = self; ({ const Value t93097[] = {S37_44785, r_44786, now4_44787}; invoke(t93096, NM(614), SITE(60362), t93097, uint32_t(3)); }); })); Value a2_44788 = element(t93098, 0.0); Value x_44789 = element(t93098, 1.0);
return ((std::fabs(num(a2_44788)) > 0.95) ? null : listed({x_44789, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// function 7837
Value w6600(const Call& c) { (void)c;   const Value c2_45054 = c.fn->held_()[0];  const Value t93718 = listOf(c[0]); Value x_45056 = element(t93718, 0.0); Value y_45057 = element(t93718, 1.0); Value i_45058 = c[1]; 
return (truthy(i_45058) ? ({ const Value t93719 = c2_45054; ({ const Value t93720[] = {x_45056, y_45057}; invoke(t93719, NM(147), SITE(60930), t93720, uint32_t(2)); }); }) : ({ const Value t93721 = c2_45054; ({ const Value t93722[] = {x_45056, y_45057}; invoke(t93721, NM(148), SITE(60931), t93722, uint32_t(2)); }); }));
}
// rings 7920
Value w6604(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_45067 = c[0]; 
return ({ Value t93725 = G.RINGS_252; element(t93725, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_45067) / 1.6))))); });
}
// function 9521
Value w6687(const Call& c) { (void)c;   const Value c2_45380 = c.fn->held_()[0]; const Value X_45381 = c.fn->held_()[1]; const Value Y_45382 = c.fn->held_()[2]; const Value x_45375 = c.fn->held_()[3]; const Value m3_45377 = c.fn->held_()[4]; const Value dir_45379 = c.fn->held_()[5]; const Value y_45376 = c.fn->held_()[6];  const Value t94228 = listOf(c[0]); Value a2_45388 = element(t94228, 0.0); Value b_45389 = element(t94228, 1.0); Value i_45390 = c[1]; 
return ({ const Value t94229 = c2_45380; const Value t94230 = element(t94229, (truthy(i_45390) ? TX(89) : TX(90))); ({ const Value t94231[] = {f6684(a2_45388, x_45375, m3_45377, dir_45379), Value(f6685(b_45389, y_45376, m3_45377))}; call(t94230, t94229, t94231, uint32_t(2)); }); });
}
// heartOf 10407
Value w6762(const Call& c) { Globals& G = *now_; (void)c;     Value world_45889 = c[0]; Value lookAt3_45890 = c[1]; Value X_45891 = c[2]; 
double j_45892 = std::floor((num(X_45891) / G.J_390)); Value id_45893 = add(add(get(world_45889, NM(86), SITE(62159)), TX(103)), Value(j_45892));
Value m3_45894 = ({ const Value t95569 = G.hearts_389; ({ const Value t95570[] = {id_45893}; invoke(t95569, NM(159), SITE(62160), t95570, uint32_t(1)); }); });
if (!truthy(m3_45894)) {
{
(void)(m3_45894 = construct(global(NM(375), SITE(62161)), nullptr, uint32_t(0)));
Value used_45895 = Value(array());
{ Value x_45896 = Value(((j_45892 * G.J_390) + 1.0)); double n3_45897 = 0.0;
for (; (({ Value t95572 = x_45896; less(t95572, Value(((j_45892 + 1.0) * G.J_390)), 0); }) && (n3_45897 < 60.0)); (n3_45897 = (n3_45897 + 1.0))) {
{
Value c2_45898 = ({ const Value t95573 = world_45889; ({ const Value t95574[] = {x_45896}; invoke(t95573, NM(66), SITE(62162), t95574, uint32_t(1)); }); }); double mid6_45899 = (num(({ Value t95575 = get(c2_45898, NM(78), SITE(62163)); add(t95575, get(c2_45898, NM(65), SITE(62164))); })) / 2.0); Value look7_45900 = ({ const Value t95576[] = {Value(mid6_45899)}; call(lookAt3_45890, undefined, t95576, uint32_t(1)); });
if (truthy(({ const Value t95577 = look7_45900; !truthy(t95577) ? t95577 : element(G.HEARTS_388, look7_45900); }))) {
{
Value l_45901 = element(G.HEARTS_388, look7_45900); double at14_45902 = double(i32(({ Value t95579 = ({ const Value t95578[] = {get(world_45889, NM(86), SITE(62165)), Value(1830.0), Value(j_45892), Value(n3_45897)}; call(G.hash_29, undefined, t95578, uint32_t(4)); }); (num(t95579) * num(lengthOf(l_45901, SITE(62166)))); })) | i32(0.0)); Value turn5_45903 = ({ const Value t95580 = l_45901; ({ const Value t95581[] = {Value(function(w6763, "", 2, {l_45901, Value(at14_45902)}, 2))}; invoke(t95580, NM(41), SITE(62167), t95581, uint32_t(1)); }); }); Value k_45905 = ({ const Value t95582 = turn5_45903; ({ const Value t95583[] = {Value(function(w6765, "", 2, {used_45895}, 2))}; invoke(t95582, NM(478), SITE(62168), t95583, uint32_t(1)); }); });
(void)({ const Value t95584 = used_45895; ({ const Value t95585[] = {k_45905}; invoke(t95584, NM(5), SITE(62169), t95585, uint32_t(1)); }); });
(void)({ const Value t95586 = m3_45894; ({ const Value t95587[] = {get(c2_45898, NM(78), SITE(62170)), k_45905}; invoke(t95586, NM(162), SITE(62171), t95587, uint32_t(2)); }); });
}
}
(void)(x_45896 = add(get(c2_45898, NM(65), SITE(62172)), Value(1.0)));
}
} }
if (less(get(G.hearts_389, NM(160), SITE(62173)), Value(20.0), 1)) {
(void)({ const Value t95588 = G.hearts_389; invoke(t95588, NM(161), SITE(62174), nullptr, uint32_t(0)); });
}
(void)({ const Value t95589 = G.hearts_389; ({ const Value t95590[] = {id_45893, m3_45894}; invoke(t95589, NM(162), SITE(62175), t95590, uint32_t(2)); }); });
}
}
return ({ const Value t95595 = ({ const Value t95591 = m3_45894; ({ const Value t95592[] = {get(({ const Value t95593 = world_45889; ({ const Value t95594[] = {X_45891}; invoke(t95593, NM(66), SITE(62176), t95594, uint32_t(1)); }); }), NM(78), SITE(62177))}; invoke(t95591, NM(159), SITE(62178), t95592, uint32_t(1)); }); }); truthy(t95595) ? t95595 : TX(6217); });
}
// H6 11488
Value f6846(Value Q_46391, Value K_46364, Value i_46365) { 
return ({ const Value t96801 = get(K_46364, NM(63), SITE(62993)); ({ const Value t96802[] = {Q_46391, Value((num(get(i_46365, NM(88), SITE(62994))) - 3.0))}; invoke(t96801, NM(6), SITE(62995), t96802, uint32_t(2)); }); });
}
Value w6846(const Call& c) { (void)c; const Value K_46364 = c.fn->held_()[0]; const Value i_46365 = c.fn->held_()[1]; return Value(f6846(c[0], K_46364, i_46365)); }
// hill2 11802
Value f6880(double d_46621, Value c2_46611, Value X_46615, double w_46617, Value m3_46614, Value y_46616, double h4_46618, double top2_46619, Value i_46609, Value K_46608, Value L3_46613, Value T4_46610, Value css11_46612) { Globals& G = *now_; 
(void)({ const Value t97384 = c2_46611; invoke(t97384, NM(141), SITE(63398), nullptr, uint32_t(0)); });
(void)({ const Value t97385 = c2_46611; ({ const Value t97386[] = {add(X_46615, Value((((d_46621 * w_46617) * 0.55) * num(m3_46614)))), add(y_46616, Value((8.0 * num(m3_46614))))}; invoke(t97385, NM(148), SITE(63399), t97386, uint32_t(2)); }); });
(void)({ const Value t97387 = c2_46611; ({ const Value t97388[] = {add(X_46615, Value((((d_46621 * w_46617) * 0.8) * num(m3_46614)))), Value((num(y_46616) - ((h4_46618 * 0.5) * num(m3_46614))))}; invoke(t97387, NM(147), SITE(63400), t97388, uint32_t(2)); }); });
(void)({ const Value t97389 = c2_46611; ({ const Value t97390[] = {add(X_46615, Value((((d_46621 * w_46617) * 0.97) * num(m3_46614)))), Value((top2_46619 - (3.0 * num(m3_46614))))}; invoke(t97389, NM(147), SITE(63401), t97390, uint32_t(2)); }); });
{ double e_46624 = 1.0;
for (; (e_46624 <= 6.0); (e_46624 = (e_46624 + 1.0))) {
(void)({ const Value t97392 = c2_46611; ({ const Value t97393[] = {add(X_46615, Value(((d_46621 * (w_46617 + (e_46624 * 34.0))) * num(m3_46614)))), Value((top2_46619 - (({ double t97397 = ({ double t97395 = (10.0 + (26.0 * std::sin((e_46624 * 0.52)))); (t97395 - (({ double t97394 = e_46624; (t97394 * e_46624); }) * 1.6)); }); (t97397 + (9.0 * num(({ const Value t97396[] = {add(get(i_46609, NM(86), SITE(63402)), Value(d_46621)), Value(5.0), Value((e_46624 * 1.3))}; call(G.noise_30, undefined, t97396, uint32_t(3)); })))); }) * num(m3_46614))))}; invoke(t97392, NM(147), SITE(63403), t97393, uint32_t(2)); }); });
} }
Value g_46622 = ({ const Value t97398 = c2_46611; ({ const Value t97399[] = {Value(0.0), Value(top2_46619), Value(0.0), add(y_46616, Value((8.0 * num(m3_46614))))}; invoke(t97398, NM(233), SITE(63404), t97399, uint32_t(4)); }); }); Value far6_46623 = ({ const Value t97400 = K_46608; ({ const Value t97401[] = {get(K_46608, NM(342), SITE(63405)), get(L3_46613, NM(246), SITE(63406)), get(T4_46610, NM(343), SITE(63407))}; invoke(t97400, NM(199), SITE(63408), t97401, uint32_t(3)); }); });
(void)({ const Value t97402 = g_46622; ({ const Value t97403[] = {Value(0.0), ({ const Value t97404[] = {K_46608, get(i_46609, NM(88), SITE(63409)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__435, undefined, t97404, uint32_t(3)); })}; invoke(t97402, NM(234), SITE(63410), t97403, uint32_t(2)); }); });
(void)({ const Value t97405 = g_46622; ({ const Value t97406[] = {Value(0.72), ({ const Value t97407[] = {K_46608, get(i_46609, NM(88), SITE(63411)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__435, undefined, t97407, uint32_t(3)); })}; invoke(t97405, NM(234), SITE(63412), t97406, uint32_t(2)); }); });
(void)({ const Value t97408 = g_46622; ({ const Value t97409[] = {Value(1.0), ({ const Value t97410[] = {far6_46623}; call(css11_46612, undefined, t97410, uint32_t(1)); })}; invoke(t97408, NM(234), SITE(63413), t97409, uint32_t(2)); }); });
(void)({ const Value t97411 = get(T4_46610, NM(204), SITE(63414)); set(c2_46611, NM(140), t97411, SITE(63415)); t97411; });
(void)({ const double t97412 = 0.8; set(c2_46611, NM(144), Value(t97412), SITE(63416)); t97412; });
(void)({ const Value t97413 = c2_46611; invoke(t97413, NM(145), SITE(63417), nullptr, uint32_t(0)); });
(void)({ const Value t97414 = c2_46611; ({ const Value t97415[] = {add(X_46615, Value(((d_46621 * (w_46617 + 260.0)) * num(m3_46614)))), add(y_46616, Value((8.0 * num(m3_46614))))}; invoke(t97414, NM(147), SITE(63418), t97415, uint32_t(2)); }); });
(void)({ const Value t97416 = c2_46611; invoke(t97416, NM(146), SITE(63419), nullptr, uint32_t(0)); });
(void)({ const Value t97417 = g_46622; set(c2_46611, NM(49), t97417, SITE(63420)); t97417; });
(void)({ const Value t97418 = c2_46611; invoke(t97418, NM(143), SITE(63421), nullptr, uint32_t(0)); });
return undefined;
}
// busstop 12514
Value w6916(const Call& c) { Globals& G = *now_; (void)c;     Value K_46894 = c[0]; Value q2_46895 = c[1]; Value T4_46896 = c[2]; 
const Value t98369 = K_46894; needObject(t98369); Value c2_46897 = get(t98369, NM(110), SITE(64154)); Value css11_46898 = get(t98369, NM(198), SITE(64155)); Value L3_46899 = get(t98369, NM(154), SITE(64156)); const Value t98370 = T4_46896; needObject(t98370); Value x_46900 = get(t98370, NM(0), SITE(64157)); Value y_46901 = get(t98370, NM(33), SITE(64158)); Value m3_46902 = get(t98370, NM(200), SITE(64159)); Value ink_46903 = get(t98370, NM(205), SITE(64160));
(void)({ const Value t98371 = ink_46903; set(c2_46897, NM(140), t98371, SITE(64161)); t98371; });
(void)({ const double t98372 = 1.0; set(c2_46897, NM(144), Value(t98372), SITE(64162)); t98372; });
(void)({ const Value t98375 = ({ const Value t98373 = T4_46896; ({ const Value t98374[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t98373, NM(143), SITE(64163), t98374, uint32_t(1)); }); }); set(c2_46897, NM(49), t98375, SITE(64164)); t98375; });
(void)({ const Value t98376 = c2_46897; invoke(t98376, NM(141), SITE(64165), nullptr, uint32_t(0)); });
(void)({ const Value t98377 = c2_46897; ({ const Value t98378[] = {Value((num(x_46900) - (1.8 * num(m3_46902)))), Value((num(y_46901) - (2.3 * num(m3_46902)))), Value((3.4 * num(m3_46902))), Value((2.3 * num(m3_46902)))}; invoke(t98377, NM(235), SITE(64166), t98378, uint32_t(4)); }); });
(void)({ const Value t98379 = c2_46897; invoke(t98379, NM(143), SITE(64167), nullptr, uint32_t(0)); });
(void)({ const Value t98380 = c2_46897; invoke(t98380, NM(145), SITE(64168), nullptr, uint32_t(0)); });
(void)({ const Value t98386 = ({ const Value t98381[] = {({ const Value t98382 = K_46894; ({ const Value t98383[] = {({ const Value t98384 = L3_46899; ({ const Value t98385[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t98384, NM(237), SITE(64169), t98385, uint32_t(1)); }); }), G.WARM5_423, Value((0.3 * num(get(L3_46899, NM(189), SITE(64170)))))}; invoke(t98382, NM(199), SITE(64171), t98383, uint32_t(3)); }); })}; call(css11_46898, undefined, t98381, uint32_t(1)); }); set(c2_46897, NM(49), t98386, SITE(64172)); t98386; });
(void)({ const Value t98387 = c2_46897; ({ const Value t98388[] = {Value((num(x_46900) - (1.6 * num(m3_46902)))), Value((num(y_46901) - (2.0 * num(m3_46902)))), Value((3.0 * num(m3_46902))), Value((1.9 * num(m3_46902)))}; invoke(t98387, NM(243), SITE(64173), t98388, uint32_t(4)); }); });
(void)({ const Value t98389 = c2_46897; invoke(t98389, NM(141), SITE(64174), nullptr, uint32_t(0)); });
(void)({ const Value t98390 = c2_46897; ({ const Value t98391[] = {Value((num(x_46900) - (2.2 * num(m3_46902)))), Value((num(y_46901) - (2.25 * num(m3_46902))))}; invoke(t98390, NM(148), SITE(64175), t98391, uint32_t(2)); }); });
(void)({ const Value t98392 = c2_46897; ({ const Value t98393[] = {add(x_46900, Value((2.0 * num(m3_46902)))), Value((num(y_46901) - (2.25 * num(m3_46902))))}; invoke(t98392, NM(147), SITE(64176), t98393, uint32_t(2)); }); });
(void)({ const Value t98394 = c2_46897; ({ const Value t98395[] = {add(x_46900, Value((1.6 * num(m3_46902)))), Value((num(y_46901) - (3.0 * num(m3_46902))))}; invoke(t98394, NM(147), SITE(64177), t98395, uint32_t(2)); }); });
(void)({ const Value t98396 = c2_46897; ({ const Value t98397[] = {Value((num(x_46900) - (1.8 * num(m3_46902)))), Value((num(y_46901) - (3.0 * num(m3_46902))))}; invoke(t98396, NM(147), SITE(64178), t98397, uint32_t(2)); }); });
(void)({ const Value t98398 = c2_46897; invoke(t98398, NM(146), SITE(64179), nullptr, uint32_t(0)); });
(void)({ const Value t98401 = ({ const Value t98399 = T4_46896; ({ const Value t98400[] = {(less(get(K_46894, NM(307), SITE(64180)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t98399, NM(143), SITE(64181), t98400, uint32_t(1)); }); }); set(c2_46897, NM(49), t98401, SITE(64182)); t98401; });
(void)({ const Value t98402 = c2_46897; invoke(t98402, NM(143), SITE(64183), nullptr, uint32_t(0)); });
(void)({ const Value t98403 = c2_46897; invoke(t98403, NM(145), SITE(64184), nullptr, uint32_t(0)); });
(void)({ const Value t98404 = c2_46897; invoke(t98404, NM(141), SITE(64185), nullptr, uint32_t(0)); });
(void)({ const Value t98405 = c2_46897; ({ const Value t98406[] = {add(x_46900, Value((2.8 * num(m3_46902)))), y_46901}; invoke(t98405, NM(148), SITE(64186), t98406, uint32_t(2)); }); });
(void)({ const Value t98407 = c2_46897; ({ const Value t98408[] = {add(x_46900, Value((2.8 * num(m3_46902)))), Value((num(y_46901) - (2.4 * num(m3_46902))))}; invoke(t98407, NM(147), SITE(64187), t98408, uint32_t(2)); }); });
(void)({ const Value t98409 = c2_46897; invoke(t98409, NM(145), SITE(64188), nullptr, uint32_t(0)); });
(void)({ const Value t98410 = c2_46897; invoke(t98410, NM(141), SITE(64189), nullptr, uint32_t(0)); });
(void)({ const Value t98411 = c2_46897; ({ const Value t98412[] = {add(x_46900, Value((2.8 * num(m3_46902)))), Value((num(y_46901) - (2.7 * num(m3_46902)))), Value((0.34 * num(m3_46902))), Value(0.0), Value(G.TAU10_421)}; invoke(t98411, NM(158), SITE(64190), t98412, uint32_t(5)); }); });
(void)({ const Value t98415 = ({ const Value t98413 = T4_46896; ({ const Value t98414[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t98413, NM(143), SITE(64191), t98414, uint32_t(1)); }); }); set(c2_46897, NM(49), t98415, SITE(64192)); t98415; });
(void)({ const Value t98416 = c2_46897; invoke(t98416, NM(143), SITE(64193), nullptr, uint32_t(0)); });
(void)({ const Value t98417 = c2_46897; invoke(t98417, NM(145), SITE(64194), nullptr, uint32_t(0)); });
(void)({ const Value t98420 = ({ const Value t98418 = T4_46896; ({ const Value t98419[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t98418, NM(143), SITE(64195), t98419, uint32_t(1)); }); }); set(c2_46897, NM(49), t98420, SITE(64196)); t98420; });
(void)({ const Value t98421 = c2_46897; ({ const Value t98422[] = {Value((num(x_46900) - (1.5 * num(m3_46902)))), Value((num(y_46901) - (0.46 * num(m3_46902)))), Value((2.8 * num(m3_46902))), Value((0.09 * num(m3_46902)))}; invoke(t98421, NM(243), SITE(64197), t98422, uint32_t(4)); }); });
for (Walk t98423(listed({Value((-1.35)), Value(1.05)})); t98423.next();) { Value a2_46904 = t98423.now();
(void)({ const Value t98424 = c2_46897; ({ const Value t98425[] = {add(x_46900, Value((num(a2_46904) * num(m3_46902)))), Value((num(y_46901) - (0.4 * num(m3_46902)))), Value((0.1 * num(m3_46902))), Value((0.4 * num(m3_46902)))}; invoke(t98424, NM(243), SITE(64198), t98425, uint32_t(4)); }); });
}
if (less(get(L3_46899, NM(328), SITE(64199)), Value((-4.0)), 1)) {
{
(void)({ const Value t98426 = K_46894; ({ const Value t98427[] = {Value((num(get(q2_46895, NM(64), SITE(64200))) - 0.8)), get(q2_46895, NM(88), SITE(64201)), ({ Obj* t98428 = object(2); copyInto(t98428, ({ const Value t98429 = K_46894; ({ const Value t98430[] = {get(q2_46895, NM(92), SITE(64202))}; invoke(t98429, NM(330), SITE(64203), t98430, uint32_t(1)); }); })); t98428->put(NM(95), TX(857)); Value{t98428}; })}; invoke(t98426, NM(107), SITE(64204), t98427, uint32_t(3)); }); });
if (less(({ const Value t98431 = T4_46896; ({ const Value t98432[] = {Value(1.0)}; invoke(t98431, NM(108), SITE(64205), t98432, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t98433 = K_46894; ({ const Value t98434[] = {add(get(q2_46895, NM(64), SITE(64206)), Value(0.9)), get(q2_46895, NM(88), SITE(64207)), ({ Obj* t98435 = object(3); copyInto(t98435, ({ const Value t98436 = K_46894; ({ const Value t98437[] = {add(get(q2_46895, NM(92), SITE(64208)), Value(2.0))}; invoke(t98436, NM(330), SITE(64209), t98437, uint32_t(1)); }); })); t98435->put(NM(95), TX(49)); t98435->put(NM(10), ({ 0.0; undefined; })); Value{t98435}; })}; invoke(t98433, NM(107), SITE(64210), t98434, uint32_t(3)); }); });
}
}
}
return undefined;
}
// kindOf 12958
Value w6933(const Call& c) { Globals& G = *now_; (void)c;     Value name_47047 = c[0]; Value t98942 = c[1]; if (t98942.undef()) t98942 = Value(0.0); Value seed2_47048 = t98942; 
return ({ const Value t98950 = ({ Value t98944; t98944 = ({ const Value t98947 = ({ const Value t98945 = G.KIND3_450; ({ const Value t98946[] = {Value(function(w6934, "", 1, {name_47047}, 2))}; invoke(t98945, NM(332), SITE(64612), t98946, uint32_t(1)); }); }); if (t98947.none()) goto L98943; element(t98947, 1.0); }); L98943: t98944; }); truthy(t98950) ? t98950 : ({ Value t98949 = G.ALL_451; element(t98949, double(i32((num(({ const Value t98948[] = {seed2_47048, Value(71.0)}; call(G.hash_29, undefined, t98948, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// house7 14203
Value w7010(const Call& c) { (void)c;   const Value K_47705 = c.fn->held_()[0]; const Value T4_47707 = c.fn->held_()[1]; const double m3_47709 = num(c.fn->held_()[2]); const Value i_47706 = c.fn->held_()[3];  const Value t100964 = listOf(c[0]); Value a2_47721 = element(t100964, 0.0); Value up6_47722 = element(t100964, 1.0); Value e_47723 = element(t100964, 2.0); 
return ({ const Value t100965 = get(get(K_47705, NM(101), SITE(65813)), NM(63), SITE(65814)); ({ const Value t100966[] = {K_47705, ({ Value t100967 = get(T4_47707, NM(90), SITE(65815)); add(t100967, Value((num(a2_47721) * m3_47709))); }), Value((({ Value t100968 = get(T4_47707, NM(33), SITE(65816)); (num(t100968) - (num(up6_47722) * m3_47709)); }) + 1.0)), Value((m3_47709 * (0.94 + (0.12 * num(({ const Value t100969 = T4_47707; ({ const Value t100970[] = {Value(3.0), e_47723}; invoke(t100969, NM(108), SITE(65817), t100970, uint32_t(2)); }); })))))), made(SHAPE(379), {({ Value t100971 = get(i_47706, NM(86), SITE(65818)); add(t100971, Value((num(e_47723) * 7.0))); }), Value((21.0 + Jmod(num(e_47723), 3.0))), get(i_47706, NM(88), SITE(65819)), get(i_47706, NM(64), SITE(65820)), ({ const Value t100972 = get(K_47705, NM(154), SITE(65821)); ({ const Value t100973[] = {({ const Value t100974 = T4_47707; ({ const Value t100975[] = {Value(4.0), e_47723}; invoke(t100974, NM(108), SITE(65822), t100975, uint32_t(2)); }); }), ({ const Value t100976 = T4_47707; ({ const Value t100977[] = {Value(5.0), e_47723}; invoke(t100976, NM(108), SITE(65823), t100977, uint32_t(2)); }); })}; invoke(t100972, NM(239), SITE(65824), t100973, uint32_t(2)); }); }), Value((less(({ const Value t100978 = T4_47707; ({ const Value t100979[] = {Value(6.0), e_47723}; invoke(t100978, NM(108), SITE(65825), t100979, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_47722)))})}; invoke(t100965, NM(1397), SITE(65826), t100966, uint32_t(5)); }); });
}
// combine 16234
Value w7181(const Call& c) { Globals& G = *now_; (void)c;     Value K_48637 = c[0]; Value q2_48638 = c[1]; Value T4_48639 = c[2]; 
Value doy_48640 = ({ const Value t103125[] = {K_48637}; call(G.doyOf_284, undefined, t103125, uint32_t(1)); }); bool on13_48641 = (less(doy_48640, Value(186.0), 1) && less(doy_48640, Value(236.0), 0));
Value g_48642 = ({ const Value t103126[] = {K_48637, Value(70.0), Value(1.5), Value((num(({ const Value t103127 = T4_48639; ({ const Value t103128[] = {Value(1.0)}; invoke(t103127, NM(108), SITE(67163), t103128, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t103126, uint32_t(4)); }); Value X_48643 = ((on13_48641 && less(get(get(K_48637, NM(102), SITE(67167)), NM(468), SITE(67168)), Value(0.3), 0)) ? ({ Value t103129 = get(q2_48638, NM(64), SITE(67164)); add(t103129, get(g_48642, NM(0), SITE(67165))); }) : get(q2_48638, NM(64), SITE(67166))); Value d_48644 = (on13_48641 ? get(g_48642, NM(96), SITE(67169)) : Value(1.0)); const Value t103132 = listOf(({ const Value t103130 = T4_48639; ({ const Value t103131[] = {X_48643}; invoke(t103130, NM(6), SITE(67170), t103131, uint32_t(1)); }); })); Value x_48645 = element(t103132, 0.0); Value y_48646 = element(t103132, 1.0); Value P14_48647 = ({ Value t103134 = ({ Obj* t103133 = object(3); copyInto(t103133, T4_48639); t103133->put(NM(0), x_48645); t103133->put(NM(33), y_48646); Value{t103133}; }); f92(K_48637, t103134, made(SHAPE(177), {d_48644})); }); Value col_48648 = ({ Value t103135 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t103135, Jmod(std::fabs(num(get(q2_48638, NM(92), SITE(67171)))), 3.0)); });
(void)({ const Value t103136 = T4_48639; ({ const Value t103137[] = {x_48645, y_48646, Value(4.0)}; invoke(t103136, NM(289), SITE(67172), t103137, uint32_t(3)); }); });
if (!on13_48641) {
{
(void)({ const Value t103138 = K_48637; ({ const Value t103139[] = {made(SHAPE(430), {TX(1781), get(q2_48638, NM(64), SITE(67173)), Value(1.0), Value(0.0), Value(4.4), TX(6361), Value(0.0), Value(1.0), Value(true)}), get(q2_48638, NM(88), SITE(67174)), get(T4_48639, NM(1418), SITE(67175))}; invoke(t103138, NM(1455), SITE(67176), t103139, uint32_t(3)); }); });
(void)({ const Value t103140 = P14_48647; ({ const Value t103141[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t103140, NM(212), SITE(67177), t103141, uint32_t(5)); }); });
for (Walk t103142(listed({Value((-8.0)), Value((-4.0))})); t103142.next();) { Value a2_48649 = t103142.now();
(void)({ const Value t103143 = P14_48647; ({ const Value t103144[] = {a2_48649, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t103143, NM(215), SITE(67178), t103144, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t103145 = P14_48647; ({ const Value t103146[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_48648}; invoke(t103145, NM(211), SITE(67179), t103146, uint32_t(2)); }); });
(void)({ const Value t103147 = P14_48647; ({ const Value t103148[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t103147, NM(212), SITE(67180), t103148, uint32_t(5)); }); });
(void)({ const Value t103149 = P14_48647; ({ const Value t103150[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t103149, NM(215), SITE(67181), t103150, uint32_t(4)); }); });
(void)({ const Value t103151 = P14_48647; ({ const Value t103152[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t103151, NM(215), SITE(67182), t103152, uint32_t(4)); }); });
(void)({ const Value t103153 = P14_48647; ({ const Value t103154[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t103153, NM(215), SITE(67183), t103154, uint32_t(4)); }); });
(void)({ const Value t103155 = P14_48647; ({ const Value t103156[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t103155, NM(211), SITE(67184), t103156, uint32_t(2)); }); });
(void)({ const Value t103157 = P14_48647; ({ const Value t103158[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t103157, NM(215), SITE(67185), t103158, uint32_t(4)); }); });
{ double e_48650 = 0.0;
for (; (e_48650 < 3.0); (e_48650 = (e_48650 + 1.0))) {
{
double u_48651 = ({ double t103161 = (num(get(K_48637, NM(105), SITE(67186))) * 2.0); (t103161 + (({ double t103160 = e_48650; (t103160 * G.TAU6_274); }) / 3.0)); });
(void)({ const Value t103162 = P14_48647; ({ const Value t103163[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_48651) * 0.75))), Value((1.1 + (std::sin(u_48651) * 0.75)))})})}), get(P14_48647, NM(205), SITE(67187)), Value(1.0)}; invoke(t103162, NM(213), SITE(67188), t103163, uint32_t(3)); }); });
}
} }
{ double e_48652 = 0.0;
for (; (e_48652 < 7.0); (e_48652 = (e_48652 + 1.0))) {
{
Value u_48653 = ({ Value t103165 = get(K_48637, NM(105), SITE(67189)); f47(t103165, 0.4, e_48652, Value(7.0), undefined); });
(void)({ Value t103176 = get(K_48637, NM(110), SITE(67190)); Value t103177 = ({ const Value t103166 = P14_48647; ({ const Value t103167[] = {Value(((-4.0) - (num(u_48653) * 7.0)))}; invoke(t103166, NM(90), SITE(67191), t103167, uint32_t(1)); }); }); Value t103178 = ({ const Value t103168 = P14_48647; ({ const Value t103169[] = {Value((1.0 + (num(u_48653) * 1.6)))}; invoke(t103168, NM(207), SITE(67192), t103169, uint32_t(1)); }); }); double t103179 = ({ double t103170 = (0.3 + (1.5 * num(u_48653))); (t103170 * num(get(T4_48639, NM(200), SITE(67193)))); }); Value t103180 = ({ const Value t103171 = K_48637; ({ const Value t103172[] = {get(get(K_48637, NM(154), SITE(67194)), NM(246), SITE(67195)), ({ const Value t103173 = get(K_48637, NM(154), SITE(67196)); ({ const Value t103174[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t103173, NM(237), SITE(67197), t103174, uint32_t(1)); }); }), Value(0.7)}; invoke(t103171, NM(199), SITE(67198), t103172, uint32_t(3)); }); }); double t103181 = ({ double t103175 = (0.3 * (1.0 - num(u_48653))); (t103175 * Jmin(1.0, (num(u_48653) * 8.0))); }); f55(t103176, t103177, t103178, t103179, t103180, Value(t103181), Value(e_48652)); });
}
} }
return undefined;
}
// dice2 16849
Value w7218(const Call& c) { (void)c;     Value a2_48820 = c[0]; Value b_48821 = c[1]; Value c2_48822 = c[2]; 
Box* n3_48823 = box(Value(0.0));
Value r_48824 = Value(function(w7219, "r", 0, {a2_48820, b_48821, c2_48822, Value(reinterpret_cast<uint64_t>(n3_48823), 0)}, 2));
(void)({ const Value t103615 = Value(function(w7220, "", 2, {r_48824, a2_48820, b_48821, c2_48822, Value(reinterpret_cast<uint64_t>(n3_48823), 0)}, 2)); set(r_48824, NM(410), t103615, SITE(67435)); t103615; });
(void)({ const Value t103616 = Value(function(w7221, "", 1, {r_48824, a2_48820, b_48821, c2_48822, Value(reinterpret_cast<uint64_t>(n3_48823), 0)}, 2)); set(r_48824, NM(274), t103616, SITE(67436)); t103616; });
(void)({ const Value t103617 = Value(function(w7222, "", 1, {r_48824, a2_48820, b_48821, c2_48822, Value(reinterpret_cast<uint64_t>(n3_48823), 0)}, 2)); set(r_48824, NM(409), t103617, SITE(67437)); t103617; });
(void)({ const Value t103618 = Value(function(w7223, "", 0, {r_48824, a2_48820, b_48821, c2_48822, Value(reinterpret_cast<uint64_t>(n3_48823), 0)}, 2)); set(r_48824, NM(359), t103618, SITE(67438)); t103618; });
return r_48824;
}
// function 17978
Value w7244(const Call& c) { (void)c;     Value i_48886 = c[0]; 
return glue({TX(1626), Value(((-10.7) + (num(i_48886) * 1.36))), TX(6384)});
}
// flee 20682
Value w7464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49924 = c[0]; Value r_49925 = c[1]; Value t_49926 = c[2]; Value why_49927 = c[3]; Value how_49928 = c[4]; 
Value T4_49929 = get(self, NM(811), SITE(70163)); Value S37_49930 = get(self, NM(575), SITE(70164)); bool first3_49931 = ({ Value t106331 = get(o_49924, NM(2632), SITE(70165)); equal(t106331, ({ 0.0; undefined; })); });
if (truthy(get(r_49925, NM(291), SITE(70166)))) {
{
Value q2_49933 = get(r_49925, NM(291), SITE(70167)); Value was_49934 = get(q2_49933, NM(2632), SITE(70168));
(void)({ const Value t106332 = ({ 0.0; undefined; }); set(q2_49933, NM(1944), t106332, SITE(70169)); t106332; });
(void)({ const double t106333 = 0.0; set(q2_49933, NM(2630), Value(t106333), SITE(70170)); t106333; });
(void)({ const Value t106336 = ({ const Value t106334 = S37_49930; ({ const Value t106335[] = {q2_49933, get(r_49925, NM(484), SITE(70171))}; invoke(t106334, NM(1944), SITE(70172), t106335, uint32_t(2)); }); }); set(q2_49933, NM(2632), t106336, SITE(70173)); t106336; });
(void)({ const Value t106337 = get(T4_49929, NM(814), SITE(70174)); ({ const Value t106338[] = {q2_49933, get(q2_49933, NM(2632), SITE(70175)), Value(1.1), Value(true)}; invoke(t106337, NM(1944), SITE(70176), t106338, uint32_t(4)); }); });
if (truthy(({ const bool t106339 = equal(was_49934, ({ 0.0; undefined; })); t106339 ? Value(t106339) : get(r_49925, NM(1181), SITE(70177)); }))) {
{
({ const Value t106340 = get(self, NM(2224), SITE(70178)); const Value t106341 = (truthy(get(r_49925, NM(1181), SITE(70179))) ? TX(6415) : TX(6416)); const Value t106342 = element(t106340, t106341); const double t106343 = (num(t106342) + 1.0); put(t106340, t106341, Value(t106343)); t106343; });
(void)({ const Value t106344 = self; ({ const Value t106345[] = {q2_49933, Value(G.LONG_627), TX(6414), Value(0.15)}; invoke(t106344, NM(2061), SITE(70180), t106345, uint32_t(4)); }); });
}
}
if (truthy(get(r_49925, NM(1181), SITE(70181)))) {
(void)({ const Value t106346 = get(get(r_49925, NM(1181), SITE(70182)), NM(835), SITE(70183)); set(q2_49933, NM(835), t106346, SITE(70184)); t106346; });
}
(void)({ const Value t106347 = add(get(T4_49929, NM(105), SITE(70185)), Value(1.2)); set(q2_49933, NM(2672), t106347, SITE(70186)); t106347; });
(void)({ Value t106349; t106349 = ({ const Value t106350 = self; const Value t106351 = get(t106350, NM(1862), SITE(70187)); if (t106351.none()) goto L106348; ({ const Value t106352[] = {made(SHAPE(1306), {q2_49933, (truthy(get(r_49925, NM(1181), SITE(70188))) ? Value(9.0) : t_49926), ({ const Value t106353 = get(r_49925, NM(1181), SITE(70189)); truthy(t106353) ? t106353 : made(SHAPE(1307), {get(r_49925, NM(484), SITE(70190)), Value(false)}); }), (truthy(get(r_49925, NM(1181), SITE(70191))) ? TX(6415) : TX(6416))})}; call(t106351, t106350, t106352, uint32_t(1)); }); }); L106348: t106349; });
}
}
Value l_49932 = ({ const Value t106354 = S37_49930; ({ const Value t106355[] = {o_49924, get(r_49925, NM(88), SITE(70192))}; invoke(t106354, NM(1944), SITE(70193), t106355, uint32_t(2)); }); });
(void)({ const Value t106356 = ({ 0.0; undefined; }); set(o_49924, NM(1944), t106356, SITE(70194)); t106356; });
(void)({ const double t106357 = 0.0; set(o_49924, NM(2630), Value(t106357), SITE(70195)); t106357; });
(void)({ const Value t106358 = l_49932; set(o_49924, NM(2632), t106358, SITE(70196)); t106358; });
(void)({ const Value t106359 = get(r_49925, NM(835), SITE(70197)); set(o_49924, NM(2673), t106359, SITE(70198)); t106359; });
(void)({ const Value t106360 = (truthy(get(r_49925, NM(1253), SITE(70200))) ? get(r_49925, NM(88), SITE(70199)) : ({ 0.0; undefined; })); set(o_49924, NM(2669), t106360, SITE(70201)); t106360; });
(void)({ const Value t106361 = get(T4_49929, NM(814), SITE(70202)); ({ const Value t106362[] = {o_49924, l_49932, Value(Jmax(0.7, Jmin(3.0, num(add(t_49926, Value(0.5)))))), Value(true)}; invoke(t106361, NM(1944), SITE(70203), t106362, uint32_t(4)); }); });
if ((((!truthy(get(r_49925, NM(835), SITE(70204))) && (std::fabs((num(l_49932) - Jround(num(l_49932)))) < 0.2)) && less(l_49932, Value((-0.2)), 1)) && less(l_49932, Value((num(({ const Value t106363[] = {get(o_49924, NM(529), SITE(70205)), get(o_49924, NM(96), SITE(70206))}; call(G.lanesOf_44, undefined, t106363, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t106364 = Jround(num(l_49932)); set(o_49924, NM(498), Value(t106364), SITE(70207)); t106364; });
(void)({ const double t106365 = 0.0; set(o_49924, NM(2647), Value(t106365), SITE(70208)); t106365; });
}
}
(void)({ Value t106367; t106367 = ({ const Value t106368 = self; const Value t106369 = get(t106368, NM(1862), SITE(70209)); if (t106369.none()) goto L106366; ({ const Value t106370[] = {made(SHAPE(1306), {o_49924, t_49926, r_49925, why_49927})}; call(t106369, t106368, t106370, uint32_t(1)); }); }); L106366: t106367; });
if (!first3_49931) {
return undefined;
}
({ const Value t106371 = get(self, NM(2224), SITE(70210)); const Value t106372 = why_49927; const Value t106373 = element(t106371, t106372); const double t106374 = (num(t106373) + 1.0); put(t106371, t106372, Value(t106374)); t106374; });
(void)({ const double t106375 = 1.0; set(self, NM(2161), Value(t106375), SITE(70211)); t106375; });
(void)({ const Value t106376 = why_49927; set(self, NM(1253), t106376, SITE(70212)); t106376; });
if (!equal(how_49928, ({ 0.0; undefined; }))) {
(void)({ const Value t106377 = self; ({ const Value t106378[] = {o_49924, how_49928, TX(6414)}; invoke(t106377, NM(2061), SITE(70213), t106378, uint32_t(3)); }); });
}
return undefined;
}
// steer 21170
Value w7501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50146 = c[0]; Value to_50147 = c[1]; Value on13_50148 = c[2]; Value dt_50149 = c[3]; Value rate_50150 = c[4]; Value sharp_50151 = c[5]; 
double d_50152 = (truthy(on13_50148) ? (num(to_50147) - num(get(o_50146, NM(6), SITE(71007)))) : 0.0); double acc_50153 = (equal(sharp_50151, Value(2.0)) ? 14.0 : (truthy(sharp_50151) ? 3.4 : 1.2)); Value u_50154 = ({ const Value t107119[] = {Value((Jsign(d_50152) * Jmin(((equal(sharp_50151, Value(2.0)) ? 14.0 : 7.0) * std::fabs(d_50152)), std::sqrt(((1.7 * acc_50153) * std::fabs(d_50152)))))), Value((-num(rate_50150))), rate_50150}; call(G.clamp_25, undefined, t107119, uint32_t(3)); }); Value V3_50155 = ({ const Value t107120 = get(o_50146, NM(2656), SITE(71008)); truthy(t107120) ? t107120 : Value(0.0); }); double a2_50156 = ((acc_50153 * (((std::fabs(num(u_50154)) < std::fabs(num(V3_50155))) || ((num(u_50154) * num(V3_50155)) < 0.0)) ? 1.7 : 1.0)) * num(dt_50149));
(void)({ const Value t107122 = add(V3_50155, ({ const Value t107121[] = {Value((num(u_50154) - num(V3_50155))), Value((-a2_50156)), Value(a2_50156)}; call(G.clamp_25, undefined, t107121, uint32_t(3)); })); set(o_50146, NM(2656), t107122, SITE(71009)); t107122; });
Value n3_50157 = ({ Value t107123 = get(o_50146, NM(6), SITE(71010)); add(t107123, Value((num(get(o_50146, NM(2656), SITE(71011))) * num(dt_50149)))); });
if (truthy(({ const Value t107124 = on13_50148; !truthy(t107124) ? t107124 : Value((((num(to_50147) - num(n3_50157)) * d_50152) <= 0.0)); }))) {
{
(void)({ const Value t107125 = to_50147; set(o_50146, NM(6), t107125, SITE(71012)); t107125; });
(void)({ const double t107126 = ((std::fabs(num(get(o_50146, NM(2656), SITE(71014)))) < 0.3) ? 0.0 : (num(get(o_50146, NM(2656), SITE(71013))) * 0.5)); set(o_50146, NM(2656), Value(t107126), SITE(71015)); t107126; });
}
} else {
(void)({ const Value t107127 = n3_50157; set(o_50146, NM(6), t107127, SITE(71016)); t107127; });
}
return undefined;
}
// lick 22239
Value w7543(const Call& c) { Globals& G = *now_; (void)c;     Value t_50476 = c[0]; 
return made(SHAPE(1321), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t108232[] = {Value((num(t_50476) * 3.0))}; call(G.sin2_709, undefined, t108232, uint32_t(1)); })))))}), G.E_723, Value((0.08 * num(({ const Value t108233[] = {Value((num(t_50476) * 3.0))}; call(G.sin2_709, undefined, t108233, uint32_t(1)); }))))});
}
// smoke 22241
Value w7545(const Call& c) { Globals& G = *now_; (void)c;     Value t_50478 = c[0]; 
Value u_50479 = ({ const Value t108236[] = {t_50478, Value(6.5), Value(0.9)}; call(G.tog_720, undefined, t108236, uint32_t(3)); });
return made(SHAPE(601), {({ const Value t108237[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_50479}; call(G.mid2_721, undefined, t108237, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// f3 23266
double f7663(Value v_50645) { 
return num(({ const Value t108525 = v_50645; ({ const Value t108526[] = {Value(4.0)}; invoke(t108525, NM(157), SITE(72459), t108526, uint32_t(1)); }); }));
}
// bend 23385
Value w7667(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_50670 = c[0]; Value ay2_50671 = c[1]; Value bx2_50672 = c[2]; Value by2_50673 = c[3]; Value la_50674 = c[4]; Value lb_50675 = c[5]; Value sg_50676 = c[6]; 
double dx_50677 = (num(bx2_50672) - num(ax2_50670)); double dy_50678 = (num(by2_50673) - num(ay2_50671)); Value d_50679 = ({ const Value t108578 = ({ const Value t108577[] = {Value(dx_50677), Value(dy_50678)}; call(G.hypot3_736, undefined, t108577, uint32_t(2)); }); truthy(t108578) ? t108578 : Value(0.000001); });
double m3_50680 = (num(add(la_50674, lb_50675)) * 0.9995);
if (less(d_50679, Value(m3_50680), 1)) {
(void)(d_50679 = Value(m3_50680));
}
Value a2_50681 = ({ const Value t108579[] = {Value(({ double t108583 = ({ double t108582 = ({ double t108580 = (num(la_50674) * num(la_50674)); (t108580 - (num(lb_50675) * num(lb_50675))); }); (t108582 + ({ Value t108581 = d_50679; (num(t108581) * num(d_50679)); })); }); (t108583 / (2.0 * num(d_50679))); })), Value((-num(la_50674))), la_50674}; call(G.clamp_25, undefined, t108579, uint32_t(3)); }); Value h4_50682 = ({ const Value t108584[] = {({ const Value t108585[] = {Value(0.0), Value(({ double t108586 = (num(la_50674) * num(la_50674)); (t108586 - (num(a2_50681) * num(a2_50681))); }))}; call(G.max3_732, undefined, t108585, uint32_t(2)); })}; call(G.sqrt3_734, undefined, t108584, uint32_t(1)); }); Value l_50683 = ({ const Value t108588 = ({ const Value t108587[] = {Value(dx_50677), Value(dy_50678)}; call(G.hypot3_736, undefined, t108587, uint32_t(2)); }); truthy(t108588) ? t108588 : Value(0.000001); });
(void)(dx_50677 = (dx_50677 / num(l_50683)));
(void)(dy_50678 = (dy_50678 / num(l_50683)));
return listed({Value(({ Value t108589 = add(ax2_50670, Value((dx_50677 * num(a2_50681)))); (num(t108589) - ((dy_50678 * num(h4_50682)) * num(sg_50676))); })), ({ Value t108590 = add(ay2_50671, Value((dy_50678 * num(a2_50681)))); add(t108590, Value(((dx_50677 * num(h4_50682)) * num(sg_50676)))); })});
}
// postOff 26333
Value w7721(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50903 = c[0]; Value side7_50904 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t108940[] = {q2_50903, side7_50904}; call(G.paved_843, undefined, t108940, uint32_t(2)); })))));
}
// function 28110
Value w7899(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51559 = c.fn->held_()[0];  Value q2_51560 = c[0]; 
Value o_51561 = ({ const Value t110981 = K_51559; ({ const Value t110982[] = {({ const Value t110983 = get(K_51559, NM(154), SITE(74451)); ({ const Value t110984[] = {q2_51560}; invoke(t110983, NM(237), SITE(74452), t110984, uint32_t(1)); }); }), get(get(K_51559, NM(154), SITE(74453)), NM(63), SITE(74454)), Value(0.12)}; invoke(t110981, NM(199), SITE(74455), t110982, uint32_t(3)); }); });
return (less(get(get(K_51559, NM(154), SITE(74459)), NM(189), SITE(74460)), Value(0.01), 1) ? ({ const Value t110985 = K_51559; ({ const Value t110986[] = {o_51561, ({ const Value t110987[] = {q2_51560}; call(G.lampOn_920, undefined, t110987, uint32_t(1)); }), Value((0.3 * num(get(get(K_51559, NM(154), SITE(74456)), NM(189), SITE(74457)))))}; invoke(t110985, NM(199), SITE(74458), t110986, uint32_t(3)); }); }) : o_51561);
}
// oddPet 28578
Value w7927(const Call& c) { (void)c;     Value kind3_51661 = c[0]; Value t111393 = c[1]; if (t111393.undef()) t111393 = Value(object()); Value o_51662 = t111393; 
return Value(function(w7928, "", 1, {o_51662, kind3_51661}, 0));
}
// function 31142
static Sleeper g7951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_51728 = c.fn->held_()[0]; const Value Q_51720 = c.fn->held_()[1]; const Value i_51729 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t111717 = a2_51728; ({ const Value t111718[] = {element(element(Q_51720, i_51729), 0.0), element(element(Q_51720, i_51729), 1.0)}; invoke(t111717, NM(900), SITE(74984), t111718, uint32_t(2)); }); })});
(void)({ const Value t111719 = element(element(Q_51720, i_51729), 2.0); set(a2_51728, NM(96), t111719, SITE(74985)); t111719; });
(void)({ const Value t111721 = ({ const Value t111720 = TX(857); set(a2_51728, NM(95), t111720, SITE(74986)); t111720; }); set(a2_51728, NM(438), t111721, SITE(74987)); t111721; });
co_return undefined;
}
Value w7951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32607
static Sleeper g7972(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51776 = c[0]; 
Value a2_51777 = ({ const Value t111867 = S37_51776; ({ const Value t111868[] = {TX(898), TX(678)}; invoke(t111867, NM(902), SITE(75098), t111868, uint32_t(2)); }); });
(void)({ const Value t111869 = TX(617); set(a2_51777, NM(10), t111869, SITE(75099)); t111869; });
{ double i_51778 = 0.0;
for (; (i_51778 < 7.0); (i_51778 = (i_51778 + 1.0))) {
{
(void)(co_await Each{({ const Value t111871 = a2_51777; ({ const Value t111872[] = {({ Value t111875 = get(S37_51776, NM(0), SITE(75100)); add(t111875, ({ const Value t111873 = S37_51776; ({ const Value t111874[] = {Value((-3.0)), Value(3.0)}; invoke(t111873, NM(97), SITE(75101), t111874, uint32_t(2)); }); })); }), get(S37_51776, NM(88), SITE(75102)), made(SHAPE(175), {Value(0.7)})}; invoke(t111871, NM(900), SITE(75103), t111872, uint32_t(3)); }); })});
if (truthy(({ const Value t111876 = S37_51776; ({ const Value t111877[] = {Value(0.5)}; invoke(t111876, NM(584), SITE(75104), t111877, uint32_t(1)); }); }))) {
(void)({ const Value t111878 = S37_51776; ({ const Value t111879[] = {TX(618), Value((-26.0)), a2_51777}; invoke(t111878, NM(884), SITE(75105), t111879, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t111880 = a2_51777; ({ const Value t111881[] = {TX(618), ({ const Value t111882 = S37_51776; ({ const Value t111883[] = {Value(3.0), Value(7.0)}; invoke(t111882, NM(97), SITE(75106), t111883, uint32_t(2)); }); })}; invoke(t111880, NM(904), SITE(75107), t111881, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t111884 = a2_51777; ({ const Value t111885[] = {TX(673), Value(3.0)}; invoke(t111884, NM(904), SITE(75108), t111885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111886 = a2_51777; invoke(t111886, NM(426), SITE(75109), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7972(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7972(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32668
static Sleeper g7978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51792 = c[0]; 
Value a2_51793 = ({ const Value t111959 = S37_51792; ({ const Value t111960[] = {({ const Value t111961 = S37_51792; ({ const Value t111962[] = {TX(16), TX(663), TX(903), TX(662)}; invoke(t111961, NM(901), SITE(75171), t111962, uint32_t(4)); }); })}; invoke(t111959, NM(902), SITE(75172), t111960, uint32_t(1)); }); }); Value b_51794 = ({ const Value t111963 = S37_51792; ({ const Value t111964[] = {TX(1797), get(S37_51792, NM(0), SITE(75173)), add(get(S37_51792, NM(88), SITE(75174)), Value(0.1))}; invoke(t111963, NM(909), SITE(75175), t111964, uint32_t(3)); }); });
(void)({ const Value t111965 = TX(684); set(a2_51793, NM(10), t111965, SITE(75176)); t111965; });
(void)(co_await Each{({ const Value t111966 = a2_51793; ({ const Value t111967[] = {Value((num(get(S37_51792, NM(0), SITE(75177))) - 0.1)), get(S37_51792, NM(88), SITE(75178))}; invoke(t111966, NM(900), SITE(75179), t111967, uint32_t(2)); }); })});
(void)({ const double t111968 = 1.0; set(a2_51793, NM(96), Value(t111968), SITE(75180)); t111968; });
Value t_51795 = ({ const Value t111969 = S37_51792; ({ const Value t111970[] = {Value(25.0), Value(60.0)}; invoke(t111969, NM(97), SITE(75181), t111970, uint32_t(2)); }); });
(void)({ const Value t111971 = TX(857); set(a2_51793, NM(438), t111971, SITE(75182)); t111971; });
{ double u_51796 = 0.0;
for (; less(Value(u_51796), t_51795, 0); (void)(u_51796 = (u_51796 + 8.0))) {
{
(void)(co_await Each{({ const Value t111973 = a2_51793; ({ const Value t111974[] = {TX(1001), Value(0.8), made(SHAPE(98), {TX(684)})}; invoke(t111973, NM(904), SITE(75183), t111974, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111975 = a2_51793; ({ const Value t111976[] = {TX(857), Value(7.0), made(SHAPE(98), {TX(684)})}; invoke(t111975, NM(904), SITE(75184), t111976, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t111977 = S37_51792; ({ const Value t111978[] = {Value(0.4)}; invoke(t111977, NM(584), SITE(75185), t111978, uint32_t(1)); }); }))) {
{
(void)({ const Value t111979 = a2_51793; ({ const Value t111980[] = {TX(998), Value((-26.0))}; invoke(t111979, NM(949), SITE(75186), t111980, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111981 = a2_51793; ({ const Value t111982[] = {TX(1002), ({ const Value t111983 = S37_51792; ({ const Value t111984[] = {Value(8.0), Value(20.0)}; invoke(t111983, NM(97), SITE(75187), t111984, uint32_t(2)); }); })}; invoke(t111981, NM(904), SITE(75188), t111982, uint32_t(2)); }); })});
(void)({ const Value t111985 = S37_51792; ({ const Value t111986[] = {TX(977), Value((-28.0)), a2_51793}; invoke(t111985, NM(884), SITE(75189), t111986, uint32_t(3)); }); });
}
}
(void)({ const double t111987 = 0.0; set(a2_51793, NM(438), Value(t111987), SITE(75190)); t111987; });
(void)({ const Value t111988 = TX(51); set(a2_51793, NM(95), t111988, SITE(75191)); t111988; });
(void)(co_await Each{({ const Value t111989 = a2_51793; ({ const Value t111990[] = {TX(721), Value(3.0)}; invoke(t111989, NM(904), SITE(75192), t111990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111991 = a2_51793; invoke(t111991, NM(906), SITE(75193), nullptr, uint32_t(0)); })});
(void)({ const bool t111992 = true; set(b_51794, NM(910), Value(t111992), SITE(75194)); t111992; });
co_return undefined;
}
Value w7978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33465
static Sleeper g8049(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_52005 = c[0]; 
Value a2_52006 = ({ const Value t113596 = S37_52005; ({ const Value t113597[] = {TX(709)}; invoke(t113596, NM(902), SITE(76330), t113597, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113598 = a2_52006; ({ const Value t113599[] = {get(S37_52005, NM(0), SITE(76331)), get(S37_52005, NM(88), SITE(76332))}; invoke(t113598, NM(900), SITE(76333), t113599, uint32_t(2)); }); })});
(void)({ const Value t113600 = TX(620); set(a2_52006, NM(438), t113600, SITE(76334)); t113600; });
(void)(co_await Each{({ const Value t113601 = a2_52006; ({ const Value t113602[] = {TX(620), ({ const Value t113603 = S37_52005; ({ const Value t113604[] = {Value(20.0), Value(50.0)}; invoke(t113603, NM(97), SITE(76335), t113604, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t113601, NM(904), SITE(76336), t113602, uint32_t(3)); }); })});
(void)({ const double t113605 = 0.0; set(a2_52006, NM(438), Value(t113605), SITE(76337)); t113605; });
(void)(co_await Each{({ const Value t113606 = a2_52006; ({ const Value t113607[] = {TX(677), Value(1.4)}; invoke(t113606, NM(904), SITE(76338), t113607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113608 = a2_52006; invoke(t113608, NM(906), SITE(76339), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8049(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8049(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit2 35143
Value f8199(Value g_52491, Value u_52492, Value w_52493, Value P14_52489) { Globals& G = *now_; 
return ({ const Value t115223[] = {g_52491, add(u_52492, P14_52489), w_52493, Value(((num(({ const Value t115224[] = {g_52491}; call(G.width_874, undefined, t115224, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_52491, NM(836), SITE(77792)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1040, undefined, t115223, uint32_t(5)); });
}
// gasflask 35419
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value K_52681 = c[0]; Value a2_52682 = c[1]; Value x_52683 = c[2]; Value y_52684 = c[3]; Value m3_52685 = c[4]; Value t_52686 = c[5]; Value line8_52687 = c[6]; 
Value P14_52688 = ({ const Value t115605[] = {K_52681, a2_52682, x_52683, y_52684, m3_52685, line8_52687}; call(G.pen2_1046, undefined, t115605, uint32_t(6)); });
(void)({ const Value t115606 = P14_52688; ({ const Value t115607[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t115608[] = {({ const Value t115609 = get(a2_52682, NM(131), SITE(78059)); truthy(t115609) ? t115609 : TX(6525); })}; call(t_52686, undefined, t115608, uint32_t(1)); })}; invoke(t115606, NM(250), SITE(78060), t115607, uint32_t(2)); }); });
(void)({ const Value t115610 = P14_52688; ({ const Value t115611[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t115612[] = {TX(6526)}; call(t_52686, undefined, t115612, uint32_t(1)); })}; invoke(t115610, NM(212), SITE(78061), t115611, uint32_t(5)); }); });
(void)({ const Value t115613 = P14_52688; ({ const Value t115614[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t115615[] = {TX(6527)}; call(t_52686, undefined, t115615, uint32_t(1)); }), Value(0.07)}; invoke(t115613, NM(204), SITE(78062), t115614, uint32_t(3)); }); });
return undefined;
}
// tint2 36905
Value w8333(const Call& c) { (void)c;     Value q2_53305 = c[0]; Value f3_53306 = c[1]; Value t116906 = c[2]; if (t116906.undef()) t116906 = Value(object()); Value o_53307 = t116906; 
Value n3_53308 = ({ const Value t116907 = get(o_53307, NM(289), SITE(78879)); !t116907.none() ? t116907 : Value(1.0); }); Value C5_53310 = ({ const Value t116908 = get(o_53307, NM(156), SITE(78880)); truthy(t116908) ? t116908 : get(q2_53305, NM(156), SITE(78881)); });
return made(SHAPE(1435), {f8334(get(C5_53310, NM(166), SITE(78882)), MISSING, f3_53306, n3_53308), f8334(get(C5_53310, NM(166), SITE(78883)), 0.74, f3_53306, n3_53308), f8334(get(C5_53310, NM(768), SITE(78884)), MISSING, f3_53306, n3_53308), f8334(get(C5_53310, NM(168), SITE(78885)), MISSING, f3_53306, n3_53308), f8334(get(C5_53310, NM(168), SITE(78886)), 0.74, f3_53306, n3_53308), f8334(get(C5_53310, NM(167), SITE(78887)), MISSING, f3_53306, n3_53308), f8334(({ const Value t116909 = get(q2_53305, NM(248), SITE(78888)); truthy(t116909) ? t116909 : get(C5_53310, NM(168), SITE(78889)); }), MISSING, f3_53306, n3_53308), f8334(({ const Value t116910 = get(q2_53305, NM(248), SITE(78890)); truthy(t116910) ? t116910 : get(C5_53310, NM(168), SITE(78891)); }), 0.74, f3_53306, n3_53308), get(o_53307, NM(204), SITE(78892))});
}
// cost 37064
double f8351(Value z_53419, Value q2_53406, Value a2_53411, Value b_53412, Value K_53390, double T4_53417) { Globals& G = *now_; 
return ({ double t117170 = ({ double t117168 = ({ double t117165 = ({ double t117162 = std::fabs((num(z_53419) - num(get(q2_53406, NM(88), SITE(79151))))); (t117162 + (equal(z_53419, Value(G.MID_1076)) ? 1.2 : 0.0)); }); (t117165 + ((less(a2_53411, Value(2.4), 0) && (({ double t117164 = (num(z_53419) - G.OURS2_1072); (t117164 * ({ Value t117163 = get(q2_53406, NM(88), SITE(79152)); (num(t117163) - G.OURS2_1072); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t117168 + ((less(b_53412, Value(2.4), 0) && (({ double t117167 = (num(z_53419) - G.THEIRS_1073); (t117167 * ({ Value t117166 = get(q2_53406, NM(88), SITE(79153)); (num(t117166) - G.THEIRS_1073); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t117170 + (({ double t117169 = std::fabs((num(z_53419) - num(get(q2_53406, NM(88), SITE(79154))))); (t117169 > (num(get(K_53390, NM(311), SITE(79155))) * (T4_53417 - 0.15))); }) ? 9.0 : 0.0)); });
}
// VISOR 41791
Value w8441(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t117885 = G.visor_1159; if (t117885.none()) { t117885 = ({ const Value t117886[] = {TX(6658)}; call(G.make3_1152, undefined, t117886, uint32_t(1)); }); G.visor_1159 = t117885; } t117885; });
}
// function 41948
Value w8466(const Call& c) { (void)c;     Value t_53869 = c[0]; 
return ({ const Value t118026[] = {element(({ const Value t118027 = t_53869; ({ const Value t118028[] = {TX(25)}; invoke(t118027, NM(45), SITE(79651), t118028, uint32_t(1)); }); }), 1.0)}; call(global(NM(1058), SITE(79650)), undefined, t118026, uint32_t(1)); });
}
// fb 43852
Value w8653(const Call& c) { Globals& G = *now_; (void)c;     Value x_54385 = c[0]; Value y_54386 = c[1]; 
return ({ const Value t118968[] = {G.F3_1212, x_54385, y_54386}; call(G.read2_1219, undefined, t118968, uint32_t(3)); });
}
// DOM7 44595
Value w8712(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(31)))), TX(24)) && equal(Value(kindOf(get(global(NM(31), SITE(80099)), NM(604), SITE(80100)))), TX(98))));
}
// function 45702
Value w8754(const Call& c) { (void)c;     Value a2_55148 = c[0]; Value e_55149 = c[1]; 
return add(a2_55148, element(e_55149, 1.0));
}
// h 46543
Value w8812(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_55462 = c.fn->held_()[0]; const Value i_55459 = c.fn->held_()[1];  Value n3_55468 = c[0]; 
return ({ const Value t121583[] = {S37_55462, add(Value(1310.0), n3_55468), i_55459}; call(G.hash_29, undefined, t121583, uint32_t(3)); });
}
// draw 46551
Value w8814(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_55469 = c.fn->held_()[0]; const Value e_55472 = c.fn->held_()[1];   
return ({ const Value t121604 = self; ({ const Value t121605[] = {K_55469, e_55472}; invoke(t121604, NM(922), SITE(81861), t121605, uint32_t(2)); }); });
}
// wide4 47041
double f8854(Value h4_55698, Value q2_55665, double slim2_55680, double H6_55676, Value time_55671, double tip2_55679) { Globals& G = *now_; 
return ({ double t122434 = ({ double t122432 = ({ double t122429 = ({ double t122428 = ({ double t122427 = (num(get(q2_55665, NM(108), SITE(82504))) * slim2_55680); (t122427 * (0.55 + (0.45 * num(get(q2_55665, NM(834), SITE(82505)))))); }); (t122428 + (95.0 * Jpow((num(h4_55698) / H6_55676), 3.1))); }); (t122429 + (26.0 * Jpow((num(h4_55698) / H6_55676), 1.2))); }); (t122432 * (1.0 + (0.07 * num(({ const Value t122430[] = {Value(8.0), Value(2.0), Value(({ double t122431 = (num(h4_55698) / 24.0); (t122431 - (num(time_55671) * 1.8)); }))}; call(G.noise_30, undefined, t122430, uint32_t(3)); }))))); }); (t122434 * num(({ const Value t122433[] = {Value((num(h4_55698) - tip2_55679)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_55665, NM(834), SITE(82506))))) + 8.0))}; call(G.ease_28, undefined, t122433, uint32_t(3)); }))); });
}
// function 47402
Value w8886(const Call& c) { (void)c;   const double w_55937 = num(c.fn->held_()[0]);  Value q2_55939 = c[0]; 
return Value((num(q2_55939) - w_55937));
}
// function 48806
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value p2_56954 = c[0]; 
return ({ const Value t124908[] = {p2_56954, Value(0.14), TX(3614)}; call(G.spanner_1370, undefined, t124908, uint32_t(3)); });
}
// lamp3 48867
Value w9029(const Call& c) { Globals& G = *now_; (void)c;     Value p_56984 = c[0]; 
(void)({ const Value t125006 = p_56984; ({ const Value t125007[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(3928)}; invoke(t125006, NM(108), SITE(84412), t125007, uint32_t(5)); }); });
(void)({ const Value t125008 = p_56984; ({ const Value t125009[] = {TX(6858), TX(6859), TX(1619), Value(0.01)}; invoke(t125008, NM(768), SITE(84413), t125009, uint32_t(4)); }); });
(void)({ const Value t125010 = p_56984; ({ const Value t125011[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU27_1328), G.STEEL3_1337, Value(0.008)}; invoke(t125010, NM(158), SITE(84414), t125011, uint32_t(7)); }); });
return undefined;
}
// draw 51123
Value w9176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_57563 = c[0]; Value key7_57564 = c[1]; Value x_57565 = c[2]; Value y_57566 = c[3]; Value m3_57567 = c[4]; Value box10_57568 = c[5]; Value turn5_57569 = c[6]; Value paint4_57570 = c[7]; Value again3_57571 = c[8]; Value t126109 = c[9]; if (t126109.undef()) t126109 = Value(1000000000.0); Value high4_57572 = t126109; 
if (truthy(({ const Value t126112 = ({ const Value t126110 = get(self, NM(1997), SITE(85089)); ({ const Value t126111[] = {key7_57564}; invoke(t126110, NM(10), SITE(85090), t126111, uint32_t(1)); }); }); truthy(t126112) ? t126112 : Value(equal(Value(kindOf(globalOr(NM(31)))), TX(24))); }))) {
return call(paint4_57570, undefined, nullptr, uint32_t(0));
}
Value e_57573 = ({ const Value t126113 = get(self, NM(200), SITE(85091)); ({ const Value t126114[] = {key7_57564}; invoke(t126113, NM(159), SITE(85092), t126114, uint32_t(1)); }); });
if (truthy(({ const Value t126116 = e_57573; !truthy(t126116) ? t126116 : Value(({ Value t126115 = get(get(e_57573, NM(298), SITE(85093)), NM(255), SITE(85094)); !equal(t126115, (equal(get(c2_57563, NM(286), SITE(85096)), Value(true)) ? get(c2_57563, NM(255), SITE(85095)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t126117 = self; ({ const Value t126118[] = {key7_57564, e_57573}; invoke(t126117, NM(895), SITE(85097), t126118, uint32_t(2)); }); });
(void)(e_57573 = null);
}
}
if (truthy(e_57573)) {
{
(void)({ Value t126120 = e_57573; ({ const Value t126119 = get(self, NM(97), SITE(85098)); set(t126120, NM(2759), t126119, SITE(85099)); t126119; }); });
(void)({ const Value t126121 = m3_57567; set(e_57573, NM(2834), t126121, SITE(85100)); t126121; });
if ((({ Value t126122 = get(e_57573, NM(616), SITE(85101)); less(t126122, element(box10_57568, 1.0), 0); }) && less(get(e_57573, NM(616), SITE(85102)), high4_57572, 0))) {
{
(void)({ const Value t126123 = self; ({ const Value t126124[] = {key7_57564, e_57573}; invoke(t126123, NM(895), SITE(85103), t126124, uint32_t(2)); }); });
(void)(e_57573 = null);
}
}
}
}
if (!truthy(e_57573)) {
{
Value d_57575 = get(self, NM(768), SITE(85104)); double up6_57576 = ({ Value t126125 = element(box10_57568, 1.0); Jmin(num(t126125), num(add(high4_57572, Value((60.0 / num(m3_57567)))))); }); double ox_57577 = (std::ceil((((-num(element(box10_57568, 0.0))) * num(m3_57567)) * num(d_57575))) + 3.0); double oy_57578 = (std::ceil(((up6_57576 * num(m3_57567)) * num(d_57575))) + 3.0); double W8_57579 = ((ox_57577 + std::ceil(((num(element(box10_57568, 2.0)) * num(m3_57567)) * num(d_57575)))) + 3.0); double H6_57580 = ((oy_57578 + std::ceil(((num(element(box10_57568, 3.0)) * num(m3_57567)) * num(d_57575)))) + 3.0);
if ((((!((W8_57579 > 0.0) && (H6_57580 > 0.0)) || ((W8_57579 * H6_57580) > G.BIG3_1526)) || less(get(self, NM(37), SITE(85105)), Value(0.0), 2)) || ({ Value t126126 = add(get(self, NM(2832), SITE(85106)), Value(((W8_57579 * H6_57580) * 4.0))); less(t126126, Value(G.MOST7_1525), 1); }))) {
return call(paint4_57570, undefined, nullptr, uint32_t(0));
}
Value el2_57581 = (equal(get(c2_57563, NM(286), SITE(85111)), Value(true)) ? ({ const Value t126127 = get(c2_57563, NM(255), SITE(85107)); ({ const Value t126128[] = {Value(W8_57579), Value(H6_57580)}; invoke(t126127, NM(1148), SITE(85108), t126128, uint32_t(2)); }); }) : ({ const Value t126129 = global(NM(31), SITE(85109)); ({ const Value t126130[] = {TX(310)}; invoke(t126129, NM(604), SITE(85110), t126130, uint32_t(1)); }); }));
(void)({ const double t126131 = W8_57579; set(el2_57581, NM(51), Value(t126131), SITE(85112)); t126131; });
(void)({ const double t126132 = H6_57580; set(el2_57581, NM(344), Value(t126132), SITE(85113)); t126132; });
Value X_57582 = ({ const Value t126133 = el2_57581; ({ const Value t126134[] = {TX(311)}; invoke(t126133, NM(605), SITE(85114), t126134, uint32_t(1)); }); });
if (!truthy(X_57582)) {
return call(paint4_57570, undefined, nullptr, uint32_t(0));
}
(void)(e_57573 = made(SHAPE(1524), {el2_57581, X_57582, Value(up6_57576), Value(W8_57579), Value(H6_57580), Value(ox_57577), Value(oy_57578), m3_57567, m3_57567, m3_57567, null, null, get(self, NM(97), SITE(85115))}));
if (truthy(({ const Value t126135 = self; ({ const Value t126136[] = {e_57573, x_57565, y_57566, turn5_57569, paint4_57570}; invoke(t126135, NM(143), SITE(85116), t126136, uint32_t(5)); }); }))) {
{
(void)({ const Value t126137 = get(self, NM(1997), SITE(85117)); ({ const Value t126138[] = {key7_57564}; invoke(t126137, NM(437), SITE(85118), t126138, uint32_t(1)); }); });
(void)({ const double t126140 = ({ const double t126139 = 0.0; set(el2_57581, NM(344), Value(t126139), SITE(85119)); t126139; }); set(el2_57581, NM(51), Value(t126140), SITE(85120)); t126140; });
return call(paint4_57570, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t126141 = get(self, NM(200), SITE(85121)); ({ const Value t126142[] = {key7_57564, e_57573}; invoke(t126141, NM(162), SITE(85122), t126142, uint32_t(2)); }); });
(void)({ const Value t126143 = self; const Value t126145 = get(t126143, NM(2832), SITE(85123)); const Value t126146 = add(t126145, Value(((W8_57579 * H6_57580) * 4.0))); set(t126143, NM(2832), t126146, SITE(85124)); t126146; });
}
} else {
if (truthy(({ const bool t126150 = (less(get(self, NM(37), SITE(85125)), Value(0.0), 1) && ({ Value t126147 = get(e_57573, NM(6), SITE(85126)); !equal(t126147, get(self, NM(97), SITE(85127))); })); !t126150 ? Value(t126150) : ({ const Value t126148 = self; ({ const Value t126149[] = {e_57573}; invoke(t126148, NM(365), SITE(85128), t126149, uint32_t(1)); }); }); }))) {
{
double q3_57583 = (num(m3_57567) / num(get(e_57573, NM(2837), SITE(85129))));
if (((q3_57583 > 1.008) || (q3_57583 < 0.97))) {
{
(void)({ const Value t126151 = self; ({ const Value t126152[] = {key7_57564, e_57573}; invoke(t126151, NM(895), SITE(85130), t126152, uint32_t(2)); }); });
return ({ const Value t126153 = self; ({ const Value t126154[] = {c2_57563, key7_57564, x_57565, y_57566, m3_57567, box10_57568, turn5_57569, paint4_57570, again3_57571, high4_57572}; invoke(t126153, NM(279), SITE(85131), t126154, uint32_t(10)); }); });
}
}
(void)({ const Value t126155 = m3_57567; set(e_57573, NM(200), t126155, SITE(85132)); t126155; });
(void)({ const Value t126156 = get(e_57573, NM(90), SITE(85133)); ({ const Value t126157[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t126156, NM(1021), SITE(85134), t126157, uint32_t(6)); }); });
(void)({ const Value t126158 = get(e_57573, NM(90), SITE(85135)); ({ const Value t126159[] = {Value(0.0), Value(0.0), get(e_57573, NM(749), SITE(85136)), get(e_57573, NM(186), SITE(85137))}; invoke(t126158, NM(1746), SITE(85138), t126159, uint32_t(4)); }); });
(void)({ const Value t126160 = self; ({ const Value t126161[] = {e_57573, x_57565, y_57566, turn5_57569, paint4_57570}; invoke(t126160, NM(143), SITE(85139), t126161, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_57573, NM(479), SITE(85140)), NM(1272), SITE(85141)), SITE(85142)))) {
(void)({ const Value t126162[] = {get(get(e_57573, NM(479), SITE(85143)), NM(1272), SITE(85144))}; call(again3_57571, undefined, t126162, uint32_t(1)); });
}
double q2_57574 = ({ double t126163 = (num(m3_57567) / num(get(e_57573, NM(200), SITE(85145)))); (t126163 / num(get(self, NM(768), SITE(85146)))); });
(void)({ const Value t126164 = c2_57563; ({ const Value t126165[] = {get(e_57573, NM(298), SITE(85147)), Value((num(x_57565) - (num(get(e_57573, NM(2835), SITE(85148))) * q2_57574))), Value((num(y_57566) - (num(get(e_57573, NM(2836), SITE(85149))) * q2_57574))), Value((num(get(e_57573, NM(749), SITE(85150))) * q2_57574)), Value((num(get(e_57573, NM(186), SITE(85151))) * q2_57574))}; invoke(t126164, NM(164), SITE(85152), t126165, uint32_t(5)); }); });
({ const Value t126166 = self; const Value t126168 = get(t126166, NM(303), SITE(85153)); const double t126169 = (num(t126168) + 1.0); set(t126166, NM(303), Value(t126169), SITE(85154)); t126169; });
if (truthy(lengthOf(get(e_57573, NM(479), SITE(85155)), SITE(85156)))) {
(void)({ const Value t126170[] = {get(e_57573, NM(479), SITE(85157))}; call(again3_57571, undefined, t126170, uint32_t(1)); });
}
return undefined;
}
// open 51502
Value w9192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57643 = c[0]; Value z_57644 = c[1]; 
Value seen2_57645 = ({ const Value t126289 = get(self, NM(309), SITE(85264)); ({ const Value t126290[] = {X_57643, z_57644}; invoke(t126289, NM(296), SITE(85265), t126290, uint32_t(2)); }); });
if (less(seen2_57645, Value(1.0), 0)) {
return seen2_57645;
}
(void)({ const Value t126291 = self; ({ const Value t126292[] = {X_57643, Value(1000000000.0), Value(0.0)}; invoke(t126291, NM(318), SITE(85266), t126292, uint32_t(3)); }); });
for (Walk t126293(get(self, NM(161), SITE(85267))); t126293.next();) { Value i_57646 = t126293.now();
if ((less(z_57644, get(i_57646, NM(88), SITE(85268)), 0) && ({ double t126295 = std::fabs((num(X_57643) - num(get(i_57646, NM(64), SITE(85269))))); (t126295 < ({ double t126294 = (equal(get(i_57646, NM(149), SITE(85270)), TX(174)) ? 230.0 : 45.0); (t126294 + (num(z_57644) * 0.42)); })); }))) {
return Value((((equal(get(i_57646, NM(149), SITE(85271)), TX(174)) || equal(get(i_57646, NM(149), SITE(85272)), TX(6954))) || equal(get(i_57646, NM(149), SITE(85273)), TX(6955))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// LANDS 56074
Value w9246(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_3023;
}
// function 56263
Value w9265(const Call& c) { (void)c;     Value __58137 = c[0]; Value e_58138 = c[1]; 
return listed({add(Value(6.0), e_58138), Value((8.0 - (double(i32(num(e_58138)) & i32(1.0)) * 0.5)))});
}
// at14 56762
Value f9301(double u_58454, Value i_58440, double z1_58447, Value K_58439, Value s0_58446, double dir_58442) { 
double z_58455 = ({ Value t128327 = get(i_58440, NM(88), SITE(86456)); (num(t128327) * Jpow((z1_58447 / num(get(i_58440, NM(88), SITE(86457)))), u_58454)); }); double m3_58456 = ({ Value t128328 = get(K_58439, NM(166), SITE(86458)); (num(t128328) / num(add(Value(z_58455), get(K_58439, NM(257), SITE(86459))))); }); Value a2_58457 = add(s0_58446, Value((dir_58442 * (13.0 + (0.42 * (z_58455 - num(get(i_58440, NM(88), SITE(86460)))))))));
return made(SHAPE(1533), {Value(m3_58456), ({ const Value t128329 = K_58439; ({ const Value t128330[] = {a2_58457, Value(z_58455)}; invoke(t128329, NM(268), SITE(86461), t128330, uint32_t(2)); }); }), ({ const Value t128331 = K_58439; ({ const Value t128332[] = {({ const Value t128333 = get(K_58439, NM(63), SITE(86462)); ({ const Value t128334[] = {a2_58457, Value(z_58455)}; invoke(t128333, NM(6), SITE(86463), t128334, uint32_t(2)); }); }), Value(z_58455)}; invoke(t128331, NM(269), SITE(86464), t128332, uint32_t(2)); }); })});
}
// over6 57405
Value w9387(const Call& c) { (void)c;     Value first3_58868 = c[0]; 
return Value(function(w9388, "", 9, {first3_58868}, 2));
}
// function 57677
Value w9424(const Call& c) { (void)c;   const double y_59005 = num(c.fn->held_()[0]); const Value k_59006 = c.fn->held_()[1];  Value q2_59009 = c[0]; Value e_59010 = c[1]; 
return Value((less(Value(y_59005), element(q2_59009, 0.0), 3) && less(Value(y_59005), element(element(k_59006, add(e_59010, Value(1.0))), 0.0), 2)));
}
// species 57820
Value w9429(const Call& c) { (void)c;     Value r_59021 = c[0]; 
return (less(r_59021, Value(0.5), 0) ? listed({TX(92), Value(9.0), Value(18.0)}) : (less(r_59021, Value(0.8), 0) ? listed({TX(1757), Value(9.0), Value(18.0)}) : (less(r_59021, Value(0.9), 0) ? listed({TX(7078), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.6)}))));
}
// set3 58940
Value w9544(const Call& c) { (void)c;     Value n3_59502 = c[0]; Value f3_59503 = c[1]; 
return ({ const Value t130594 = global(NM(136), SITE(87891)); ({ const Value t130595[] = {made(SHAPE(10), {n3_59502}), Value(function(w9545, "", 2, {f3_59503}, 2))}; invoke(t130594, NM(80), SITE(87892), t130595, uint32_t(2)); }); });
}
// paloverde 58975
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59542 = c[0]; 
Value m3_59543 = listed({({ const Value t130627[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1739, undefined, t130627, uint32_t(6)); }), ({ const Value t130628[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1739, undefined, t130628, uint32_t(6)); })});
{ double i_59544 = 0.0;
for (; (i_59544 < 6.0); (i_59544 = (i_59544 + 1.0))) {
{
double x_59545 = ((num(({ const Value t130630[] = {s2_59542, Value(i_59544)}; call(G.hash_29, undefined, t130630, uint32_t(2)); })) - 0.5) * 0.74); double y_59546 = ((0.5 + (0.3 * num(({ const Value t130631[] = {s2_59542, Value(i_59544), Value(2.0)}; call(G.hash_29, undefined, t130631, uint32_t(3)); })))) - (std::fabs(x_59545) * 0.3)); Value l_59547 = Value(array());
{ double e_59548 = 0.0;
for (; (e_59548 < 13.0); (e_59548 = (e_59548 + 1.0))) {
{
double a2_59549 = ({ double t130633 = (e_59548 / 13.0); (t130633 * G.TAU33_1723); }); double r_59550 = (truthy(double(i32(e_59548) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t130634 = l_59547; ({ const Value t130635[] = {listed({Value((x_59545 + ((std::cos(a2_59549) * 0.24) * r_59550))), Value((y_59546 + ((std::sin(a2_59549) * 0.15) * r_59550)))})}; invoke(t130634, NM(5), SITE(87900), t130635, uint32_t(1)); }); });
}
} }
(void)({ const Value t130636 = m3_59543; ({ const Value t130637[] = {l_59547}; invoke(t130636, NM(5), SITE(87901), t130637, uint32_t(1)); }); });
}
} }
return ({ const Value t130638[] = {m3_59543}; call(G.many_1737, undefined, t130638, uint32_t(1)); });
}
// function 59834
Value w9600(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59825 = c.fn->held_()[0]; const Value i_59826 = c.fn->held_()[1];   
return ({ const Value t131595[] = {K_59825, i_59826, Value((-7.8)), Value((num(get(i_59826, NM(88), SITE(88426))) - 1.0)), Value((31.0 + Jmod(num(get(i_59826, NM(86), SITE(88427))), 60.0))), made(SHAPE(1248), {TX(857), TX(1961)})}; call(G.people2_1765, undefined, t131595, uint32_t(6)); });
}
// function 60639
Value w9695(const Call& c) { Globals& G = *now_; (void)c;   const Value near__60349 = c.fn->held_()[0]; const Value far__60350 = c.fn->held_()[1]; const Value w_60351 = c.fn->held_()[2];  Value X_60352 = c[0]; Value z_60353 = c[1]; Value base9_60354 = c[2]; Value k_60355 = c[3]; Value sd_60356 = c[4]; 
Value top2_60357 = (less(z_60353, Value(9000.0), 0) ? near__60349 : (less(z_60353, Value(20000.0), 0) ? far__60350 : Value((num(far__60350) * 1.6)))); double u_60358 = ({ double t133101 = (num(w_60351) * 0.34); (t133101 + (num(z_60353) * 0.06)); }); double a2_60359 = (1.0 - std::fabs(num(({ const Value t133102[] = {sd_60356, add(k_60355, Value(100.0)), Value((num(X_60352) / u_60358))}; call(G.noise_30, undefined, t133102, uint32_t(3)); })))); double b_60360 = (1.0 - std::fabs(num(({ const Value t133103[] = {sd_60356, add(k_60355, Value(120.0)), Value((num(X_60352) / (u_60358 * 0.36)))}; call(G.noise_30, undefined, t133103, uint32_t(3)); })))); double d_60361 = (1.0 - std::fabs(num(({ const Value t133104[] = {sd_60356, add(k_60355, Value(140.0)), Value((num(X_60352) / (u_60358 * 0.13)))}; call(G.noise_30, undefined, t133104, uint32_t(3)); })))); Value on13_60362 = ({ const Value t133105[] = {({ const Value t133106[] = {sd_60356, add(k_60355, Value(160.0)), Value((num(X_60352) / (num(w_60351) * 1.4)))}; call(G.noise_30, undefined, t133106, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t133105, uint32_t(3)); });
return add(base9_60354, Value(((num(top2_60357) * num(on13_60362)) * (((0.16 + (0.58 * Jpow(a2_60359, 3.0))) + (((0.3 * b_60360) * b_60360) * a2_60359)) + ((0.13 * d_60361) * b_60360)))));
}
// feather 60736
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60476 = c[0]; 
Value l_60477 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_60478 = 0.0;
for (; (e_60478 <= 14.0); (e_60478 = (e_60478 + 1.0))) {
{
double u_60479 = (e_60478 / 14.0);
(void)({ const Value t133215 = l_60477; ({ const Value t133216[] = {listed({Value(((u_60479 - 0.5) * 1.1)), Value(({ double t133218 = ((0.55 + (0.45 * std::sin((M_PI * u_60479)))) * (truthy(double(i32(e_60478) & i32(1.0))) ? 1.0 : 0.8)); (t133218 * (0.85 + (0.25 * num(({ const Value t133217[] = {s2_60476, Value(e_60478)}; call(G.hash_29, undefined, t133217, uint32_t(2)); }))))); }))})}; invoke(t133215, NM(5), SITE(89489), t133216, uint32_t(1)); }); });
}
} }
(void)({ const Value t133219 = l_60477; ({ const Value t133220[] = {listed({Value(0.3), Value(0.0)})}; invoke(t133219, NM(5), SITE(89490), t133220, uint32_t(1)); }); });
return l_60477;
}
// fall 61485
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value e_60627 = c[0]; 
return ({ const bool t133475 = (less(get(e_60627, NM(308), SITE(89666)), Value(255.0), 1) && less(get(e_60627, NM(308), SITE(89667)), Value(300.0), 0)); !t133475 ? Value(t133475) : ({ const Value t133474[] = {e_60627}; call(G.day4_1839, undefined, t133474, uint32_t(1)); }); });
}
// function 63565
Value w9921(const Call& c) { (void)c;     Value a2_61460 = c[0]; 
return listed({listed({Value((num(a2_61460) - 18.0)), Value((53.0 - ((num(a2_61460) - 10.0) * 0.3)))}), listed({a2_61460, Value((-6.0))})});
}
// skaters 64440
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K_62045 = c[0]; Value q2_62046 = c[1]; Value T4_62047 = c[2]; 
Value P14_62048 = f92(K_62045, T4_62047, undefined);
for (Walk t137036(listed({Value((-1.0)), Value(1.0)})); t137036.next();) { Value d_62050 = t137036.now();
(void)({ const Value t137037 = P14_62048; ({ const Value t137038[] = {({ const Value t137039 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t137040[] = {Value(function(w10026, "", 1, {d_62050}, 2))}; invoke(t137039, NM(41), SITE(91856), t137040, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t137037, NM(211), SITE(91857), t137038, uint32_t(2)); }); });
}
Value g_62049 = ({ const Value t137041[] = {K_62045, Value(2.1), Value(2.4), ({ const Value t137042 = T4_62047; ({ const Value t137043[] = {Value(1.0)}; invoke(t137042, NM(108), SITE(91858), t137043, uint32_t(1)); }); })}; call(G.toFro_283, undefined, t137041, uint32_t(4)); });
(void)({ const Value t137044 = P14_62048; ({ const Value t137045[] = {listed({listed({listed({Value((num(get(g_62049, NM(0), SITE(91859))) - 0.4)), Value(0.14)}), listed({add(get(g_62049, NM(0), SITE(91860)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_62047, NM(200), SITE(91861))))))}; invoke(t137044, NM(213), SITE(91862), t137045, uint32_t(3)); }); });
for (Walk t137046(listed({Value((-0.24)), Value(0.24)})); t137046.next();) { Value a2_62053 = t137046.now();
(void)({ const Value t137047 = P14_62048; ({ const Value t137048[] = {add(get(g_62049, NM(0), SITE(91863)), a2_62053), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t137047, NM(215), SITE(91864), t137048, uint32_t(5)); }); });
}
(void)({ const Value t137049[] = {K_62045, get(q2_62046, NM(88), SITE(91865)), ({ const Value t137050 = P14_62048; ({ const Value t137051[] = {get(g_62049, NM(0), SITE(91866))}; invoke(t137050, NM(90), SITE(91867), t137051, uint32_t(1)); }); }), ({ const Value t137052 = P14_62048; ({ const Value t137053[] = {Value(0.15)}; invoke(t137052, NM(207), SITE(91868), t137053, uint32_t(1)); }); }), get(q2_62046, NM(92), SITE(91869)), made(SHAPE(1621), {({ const Value t137054 = get(g_62049, NM(96), SITE(91870)); truthy(t137054) ? t137054 : Value(1.0); }), Value(0.88), Value(4.0), TX(2312), TX(995)})}; call(G.manAt_1907, undefined, t137049, uint32_t(6)); });
(void)({ const Value t137055[] = {K_62045, q2_62046, Value(5.6), made(SHAPE(1622), {Value((-1.0)), Value(0.85), TX(857)}), Value(1.0)}; call(G.one4_1906, undefined, t137055, uint32_t(5)); });
(void)({ const Value t137056[] = {K_62045, q2_62046, Value((-5.4)), made(SHAPE(1616), {Value(1.0), Value(0.86), TX(614)}), Value(2.0)}; call(G.one4_1906, undefined, t137056, uint32_t(5)); });
return undefined;
}
// elk 64600
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K_62133 = c[0]; Value q2_62134 = c[1]; Value T4_62135 = c[2]; 
(void)({ const Value t137289[] = {K_62133, q2_62134, TX(1811), Value((4.0 + double(i32((num(({ const Value t137290 = T4_62135; ({ const Value t137291[] = {Value(1.0)}; invoke(t137290, NM(108), SITE(91990), t137291, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1629), {TX(1810), listed({TX(7550), TX(7551)}), TX(7552), Value(1.22)})}; call(G.flock_1916, undefined, t137289, uint32_t(6)); });
return undefined;
}
// function 65425
Value w10134(const Call& c) { (void)c;   const double s2_62679 = num(c.fn->held_()[0]);  Value u_62682 = c[0]; 
return listed({Value((s2_62679 * num(f10132((num(u_62682) * 56.0))))), Value(({ double t138707 = (num(u_62682) * 56.0); (t138707 - (truthy(u_62682) ? 0.0 : 8.0)); }))});
}
// canalpalace 65464
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K_62694 = c[0]; Value i_62695 = c[1]; Value T4_62696 = c[2]; 
Value P14_62697 = ({ const Value t138712[] = {K_62694, T4_62696}; call(G.kit4_1922, undefined, t138712, uint32_t(2)); }); Value d_62698 = get(get(K_62694, NM(154), SITE(92871)), NM(189), SITE(92872)); Value W8_62699 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_62700 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t138713 = P14_62697; ({ const Value t138714[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t138713, NM(212), SITE(92873), t138714, uint32_t(5)); }); });
(void)({ const Value t138715 = P14_62697; ({ const Value t138716[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_62695, NM(86), SITE(92874))}; invoke(t138715, NM(222), SITE(92875), t138716, uint32_t(9)); }); });
(void)({ const Value t138717 = P14_62697; ({ const Value t138718[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t138717, NM(212), SITE(92876), t138718, uint32_t(5)); }); });
(void)({ const Value t138719[] = {K_62694, P14_62697, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_1927, undefined, t138719, uint32_t(5)); });
(void)({ const Value t138720 = P14_62697; ({ const Value t138721[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_62700}; invoke(t138720, NM(212), SITE(92877), t138721, uint32_t(5)); }); });
(void)({ const Value t138722 = P14_62697; ({ const Value t138723[] = {({ const Value t138724 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t138725[] = {Value(function(w10139, "", 1, {}, 2))}; invoke(t138724, NM(41), SITE(92878), t138725, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t138722, NM(213), SITE(92879), t138723, uint32_t(3)); }); });
(void)({ const Value t138726 = P14_62697; ({ const Value t138727[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W8_62699}; invoke(t138726, NM(212), SITE(92880), t138727, uint32_t(5)); }); });
{ double e_62705 = 0.0;
for (; (e_62705 < 4.0); (e_62705 = (e_62705 + 1.0))) {
(void)({ const Value t138729 = P14_62697; ({ const Value t138730[] = {listed({listed({Value((37.0 + (e_62705 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_62705 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_62705 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_62705 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_62705 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t138729, NM(211), SITE(92881), t138730, uint32_t(3)); }); });
} }
(void)({ const Value t138731 = P14_62697; ({ const Value t138732[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W8_62699}; invoke(t138731, NM(212), SITE(92882), t138732, uint32_t(5)); }); });
(void)({ const Value t138733 = P14_62697; ({ const Value t138734[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t138735 = P14_62697; ({ const Value t138736[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t138735, NM(217), SITE(92883), t138736, uint32_t(1)); }); })}; invoke(t138733, NM(211), SITE(92884), t138734, uint32_t(2)); }); });
(void)({ const Value t138737[] = {K_62694, P14_62697, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_1927, undefined, t138737, uint32_t(5)); });
(void)({ const Value t138738 = P14_62697; ({ const Value t138739[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W8_62699}; invoke(t138738, NM(212), SITE(92885), t138739, uint32_t(5)); }); });
(void)({ const Value t138740 = P14_62697; ({ const Value t138741[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t138740, NM(212), SITE(92886), t138741, uint32_t(5)); }); });
{ double e_62706 = 0.0;
for (; (e_62706 < 13.0); (e_62706 = (e_62706 + 1.0))) {
{
double a2_62707 = ((-32.6) + (e_62706 * 4.7));
(void)({ const Value t138743 = P14_62697; ({ const Value t138744[] = {listed({listed({Value(a2_62707), Value(1.0)}), listed({Value(a2_62707), Value(5.4)}), listed({Value((a2_62707 + 1.7)), Value(7.6)}), listed({Value((a2_62707 + 3.4)), Value(5.4)}), listed({Value((a2_62707 + 3.4)), Value(1.0)})}), ({ const Value t138745 = K_62694; ({ const Value t138746[] = {({ const Value t138747 = K_62694; ({ const Value t138748[] = {({ const Value t138749 = get(K_62694, NM(154), SITE(92887)); ({ const Value t138750[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t138749, NM(237), SITE(92888), t138750, uint32_t(1)); }); }), G.WARM3_276, Value((0.74 * num(({ const Value t138751 = get(K_62694, NM(154), SITE(92889)); ({ const Value t138752[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t138751, NM(81), SITE(92890), t138752, uint32_t(4)); }); }))))}; invoke(t138747, NM(199), SITE(92891), t138748, uint32_t(3)); }); })}; invoke(t138745, NM(198), SITE(92892), t138746, uint32_t(1)); }); }), Value(false)}; invoke(t138743, NM(211), SITE(92893), t138744, uint32_t(3)); }); });
if (truthy(Jmod(e_62706, 2.0))) {
(void)({ const Value t138753 = P14_62697; ({ const Value t138754[] = {listed({listed({Value((a2_62707 + 0.4)), Value(11.0)}), listed({Value((a2_62707 + 0.4)), Value(14.4)}), listed({Value((a2_62707 + 1.7)), Value(16.4)}), listed({Value((a2_62707 + 3.0)), Value(14.4)}), listed({Value((a2_62707 + 3.0)), Value(11.0)})}), ({ const Value t138755 = K_62694; ({ const Value t138756[] = {({ const Value t138757 = K_62694; ({ const Value t138758[] = {({ const Value t138759 = get(K_62694, NM(154), SITE(92894)); ({ const Value t138760[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t138759, NM(237), SITE(92895), t138760, uint32_t(1)); }); }), G.WARM3_276, Value((0.6 * num(({ const Value t138761 = get(K_62694, NM(154), SITE(92896)); ({ const Value t138762[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t138761, NM(81), SITE(92897), t138762, uint32_t(4)); }); }))))}; invoke(t138757, NM(199), SITE(92898), t138758, uint32_t(3)); }); })}; invoke(t138755, NM(198), SITE(92899), t138756, uint32_t(1)); }); })}; invoke(t138753, NM(211), SITE(92900), t138754, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t138763 = P14_62697; ({ const Value t138764[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t138763, NM(213), SITE(92901), t138764, uint32_t(3)); }); });
{ double e_62708 = 0.0;
for (; (e_62708 < 21.0); (e_62708 = (e_62708 + 1.0))) {
(void)({ const Value t138766 = P14_62697; ({ const Value t138767[] = {listed({listed({Value(((-34.0) + (e_62708 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_62708 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_62708 * 3.0))), Value(19.0)})}), W8_62699, Value(false)}; invoke(t138766, NM(211), SITE(92902), t138767, uint32_t(3)); }); });
} }
(void)({ const Value t138768[] = {K_62694, P14_62697, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_1927, undefined, t138768, uint32_t(5)); });
(void)({ const Value t138769[] = {K_62694, P14_62697, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_1932, undefined, t138769, uint32_t(5)); });
(void)({ const Value t138770 = P14_62697; ({ const Value t138771[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W8_62699}; invoke(t138770, NM(211), SITE(92903), t138771, uint32_t(2)); }); });
(void)({ const Value t138772 = P14_62697; ({ const Value t138773[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W8_62699}; invoke(t138772, NM(212), SITE(92904), t138773, uint32_t(5)); }); });
{ double e_62709 = 0.0;
for (; (e_62709 < 3.0); (e_62709 = (e_62709 + 1.0))) {
(void)({ const Value t138775 = P14_62697; ({ const Value t138776[] = {listed({listed({Value((8.8 + (e_62709 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_62709 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_62709 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_62709 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_62709 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t138775, NM(211), SITE(92905), t138776, uint32_t(3)); }); });
} }
(void)({ const Value t138777 = P14_62697; ({ const Value t138778[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t138779 = P14_62697; ({ const Value t138780[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t138779, NM(217), SITE(92906), t138780, uint32_t(1)); }); })}; invoke(t138777, NM(211), SITE(92907), t138778, uint32_t(2)); }); });
{ double e_62710 = 0.0;
for (; (e_62710 < 8.0); (e_62710 = (e_62710 + 1.0))) {
(void)({ const Value t138782 = P14_62697; ({ const Value t138783[] = {listed({listed({listed({Value(((-46.0) + (e_62710 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_62710 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_62710) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t138782, NM(213), SITE(92908), t138783, uint32_t(3)); }); });
} }
Value g_62701 = ({ const Value t138784[] = {K_62694, Value(30.0), Value(0.8), Value((num(({ const Value t138785 = T4_62696; ({ const Value t138786[] = {Value(4.0)}; invoke(t138785, NM(108), SITE(92909), t138786, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t138784, uint32_t(4)); }); double x_62702 = ((-8.0) + (num(get(g_62701, NM(0), SITE(92910))) * 0.8)); Value s2_62703 = ({ const Value t138787 = get(g_62701, NM(96), SITE(92911)); truthy(t138787) ? t138787 : Value(1.0); });
(void)({ const Value t138788 = P14_62697; ({ const Value t138789[] = {listed({listed({Value((x_62702 - (5.6 * num(s2_62703)))), Value(2.0)}), listed({Value((x_62702 - (5.0 * num(s2_62703)))), Value(0.9)}), listed({Value((x_62702 + (4.6 * num(s2_62703)))), Value(0.9)}), listed({Value((x_62702 + (5.8 * num(s2_62703)))), Value(2.6)}), listed({Value((x_62702 + (5.2 * num(s2_62703)))), Value(1.5)}), listed({Value((x_62702 - (4.6 * num(s2_62703)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t138788, NM(211), SITE(92912), t138789, uint32_t(2)); }); });
if (truthy(({ const bool t138791 = less(get(P14_62697, NM(200), SITE(92913)), Value(1.6), 1); !t138791 ? Value(t138791) : ({ const Value t138790[] = {K_62694}; call(G.day8_1923, undefined, t138790, uint32_t(1)); }); }))) {
{
(void)({ const Value t138792 = K_62694; ({ const Value t138793[] = {({ Value t138795 = get(i_62695, NM(64), SITE(92914)); add(t138795, Value(({ double t138794 = (x_62702 - (4.2 * num(s2_62703))); (t138794 * num(get(P14_62697, NM(96), SITE(92915)))); }))); }), Value((num(get(i_62695, NM(88), SITE(92916))) - 1.0)), made(SHAPE(1611), {s2_62703, TX(7556), TX(7611), Value(2.0), TX(6364)})}; invoke(t138792, NM(107), SITE(92917), t138793, uint32_t(3)); }); });
}
}
(void)({ const Value t138796[] = {K_62694, i_62695, Value((num(get(i_62695, NM(88), SITE(92918))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(181), {Value(1.0), TX(615)})}), listed({Value((-28.0)), made(SHAPE(177), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(177), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1246), {Value(1.0), TX(950)})})})}; call(G.people4_1925, undefined, t138796, uint32_t(4)); });
for (Walk t138797(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t138797.next();) { Value a2_62711 = t138797.now();
(void)({ const Value t138798[] = {P14_62697, a2_62711, Value(0.0), Value(11.0), Value(double(i32(num(a2_62711)) & i32(15.0)))}; call(G.palm_1614, undefined, t138798, uint32_t(5)); });
}
return undefined;
}
// banana 66598
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63141 = c[0]; 
Value L3_63142 = Value(array()); double n3_63143 = 7.0;
{ double i_63144 = 0.0;
for (; (i_63144 < n3_63143); (i_63144 = (i_63144 + 1.0))) {
{
double a2_63145 = ({ double t139649 = ((-1.15) + ((2.3 * i_63144) / (n3_63143 - 1.0))); (t139649 + (0.2 * (num(({ const Value t139648[] = {s2_63141, Value(i_63144)}; call(G.hash_29, undefined, t139648, uint32_t(2)); })) - 0.5))); }); double r_63146 = (0.62 + (0.2 * num(({ const Value t139650[] = {s2_63141, Value(i_63144), Value(2.0)}; call(G.hash_29, undefined, t139650, uint32_t(3)); })))); double x_63147 = ((std::sin(a2_63145) * r_63146) * 0.8); double y_63148 = (0.28 + ((std::cos(a2_63145) * r_63146) * 0.86)); double w_63149 = 0.07;
(void)({ const Value t139651 = L3_63142; ({ const Value t139652[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_63147 * 0.5) - w_63149)), Value((0.26 + ((y_63148 - 0.22) * 0.62)))}), listed({Value(((x_63147 * 0.86) - (w_63149 * 0.4))), Value(y_63148)}), listed({Value(x_63147), Value((y_63148 - 0.1))}), listed({Value(((x_63147 * 0.8) + w_63149)), Value((y_63148 - 0.16))}), listed({Value(((x_63147 * 0.4) + w_63149)), Value((0.26 + ((y_63148 - 0.3) * 0.4)))})})}; invoke(t139651, NM(5), SITE(93381), t139652, uint32_t(1)); }); });
}
} }
return ({ const Value t139653[] = {L3_63142, listed({({ const Value t139654[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_1957, undefined, t139654, uint32_t(6)); }), ({ const Value t139655[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_1957, undefined, t139655, uint32_t(6)); })})}; call(G.many2_1956, undefined, t139653, uint32_t(2)); });
}
// lamp4 66714
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value K_63236 = c[0]; Value t139779 = c[1]; if (t139779.undef()) t139779 = Value(0.0); Value s2_63237 = t139779; 
return ({ const Value t139780 = get(K_63236, NM(154), SITE(93403)); ({ const Value t139781[] = {({ const Value t139782[] = {s2_63237, Value(772.0)}; call(G.hash_29, undefined, t139782, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t139780, NM(81), SITE(93404), t139781, uint32_t(4)); }); });
}
// P25 66878
Value w10262(const Call& c) { (void)c;     Value t_63274 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_63274 : ({ const Value t139831[] = {t_63274}; construct(global(NM(348), SITE(93435)), t139831, uint32_t(1)); }));
}
// craft 67330
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value K_63647 = c[0]; Value q2_63648 = c[1]; Value T4_63649 = c[2]; 
Value P14_63650 = ({ const Value t140614[] = {K_63647, q2_63648, T4_63649}; call(G.straight2_1999, undefined, t140614, uint32_t(3)); }); Value wood4_63651 = ({ const Value t140615 = T4_63649; ({ const Value t140616[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t140615, NM(143), SITE(93898), t140616, uint32_t(1)); }); });
(void)({ const Value t140617[] = {K_63647, P14_63650, Value(0.0), Value(4.4), Value(2.2), ({ const Value t140618 = T4_63649; ({ const Value t140619[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t140618, NM(143), SITE(93899), t140619, uint32_t(1)); }); })}; call(G.shade4_2009, undefined, t140617, uint32_t(6)); });
(void)({ const Value t140620 = P14_63650; ({ const Value t140621[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_63651, Value(1.4)}; invoke(t140620, NM(213), SITE(93900), t140621, uint32_t(3)); }); });
{ double e_63652 = 0.0;
for (; (e_63652 < 6.0); (e_63652 = (e_63652 + 1.0))) {
{
double a2_63653 = ((-1.85) + (e_63652 * 0.66)); Value col_63654 = ({ const Value t140623 = T4_63649; ({ const Value t140624[] = {({ Value t140627 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t140627, double(i32((num(({ const Value t140625 = T4_63649; ({ const Value t140626[] = {Value((10.0 + e_63652))}; invoke(t140625, NM(108), SITE(93901), t140626, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t140623, NM(143), SITE(93902), t140624, uint32_t(1)); }); });
(void)({ const Value t140628 = P14_63650; ({ const Value t140629[] = {listed({listed({Value(a2_63653), Value(1.56)}), listed({Value(a2_63653), Value(0.86)}), listed({Value((a2_63653 + 0.5)), Value(0.88)}), listed({Value((a2_63653 + 0.5)), Value(1.58)})}), col_63654}; invoke(t140628, NM(211), SITE(93903), t140629, uint32_t(2)); }); });
(void)({ const Value t140630 = P14_63650; ({ const Value t140631[] = {listed({listed({listed({Value(a2_63653), Value(1.34)}), listed({Value((a2_63653 + 0.25)), Value(1.12)}), listed({Value((a2_63653 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_63653), Value(1.16)}), listed({Value((a2_63653 + 0.25)), Value(0.94)}), listed({Value((a2_63653 + 0.5)), Value(1.16)})})}), ({ const Value t140632 = K_63647; ({ const Value t140633[] = {G.BLACK9_1989, Value(0.4)}; invoke(t140632, NM(198), SITE(93904), t140633, uint32_t(2)); }); }), Value(0.9)}; invoke(t140630, NM(213), SITE(93905), t140631, uint32_t(3)); }); });
}
} }
{ double e_63655 = 0.0;
for (; (e_63655 < 5.0); (e_63655 = (e_63655 + 1.0))) {
{
double a2_63656 = ((-1.7) + (e_63655 * 0.8));
(void)({ const Value t140635 = P14_63650; ({ const Value t140636[] = {listed({listed({Value((a2_63656 - 0.2)), Value(0.0)}), listed({Value((a2_63656 - 0.28)), Value(0.2)}), listed({Value((a2_63656 - 0.12)), Value(0.42)}), listed({Value((a2_63656 + 0.12)), Value(0.42)}), listed({Value((a2_63656 + 0.28)), Value(0.2)}), listed({Value((a2_63656 + 0.2)), Value(0.0)})}), ({ const Value t140637 = T4_63649; ({ const Value t140638[] = {({ Value t140639 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t140639, Jmod(e_63655, 3.0)); })}; invoke(t140637, NM(143), SITE(93906), t140638, uint32_t(1)); }); })}; invoke(t140635, NM(211), SITE(93907), t140636, uint32_t(2)); }); });
}
} }
(void)({ Value t140640 = add(get(q2_63648, NM(64), SITE(93908)), Value(2.9)); Value t140641 = get(q2_63648, NM(88), SITE(93909)); Value t140642 = get(q2_63648, NM(92), SITE(93910)); f2535(K_63647, t140640, t140641, t140642, made(SHAPE(1203), {TX(857), TX(1035), Value((-1.0))})); });
if (less(({ const Value t140643 = T4_63649; ({ const Value t140644[] = {Value(4.0)}; invoke(t140643, NM(108), SITE(93911), t140644, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140645 = K_63647; ({ const Value t140646[] = {Value((num(get(q2_63648, NM(64), SITE(93912))) - 2.9)), Value((num(get(q2_63648, NM(88), SITE(93913))) - 0.4)), ({ Obj* t140647 = object(4); copyInto(t140647, ({ const Value t140648 = K_63647; ({ const Value t140649[] = {add(get(q2_63648, NM(92), SITE(93914)), Value(5.0))}; invoke(t140648, NM(330), SITE(93915), t140649, uint32_t(1)); }); })); t140647->put(NM(115), TX(1798)); t140647->put(NM(114), TX(7698)); t140647->put(NM(10), TX(615)); Value{t140647}; })}; invoke(t140645, NM(107), SITE(93916), t140646, uint32_t(3)); }); });
}
return undefined;
}
// farm 67882
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value K_64014 = c[0]; Value i_64015 = c[1]; Value T4_64016 = c[2]; 
if (!truthy(({ const Value t141752[] = {K_64014, i_64015, Value((-50.0)), Value(50.0)}; call(G.wide2_2020, undefined, t141752, uint32_t(4)); }))) {
return undefined;
}
Value white2_64017 = ({ const Value t141753 = T4_64016; ({ const Value t141754[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t141753, NM(206), SITE(94664), t141754, uint32_t(1)); }); }); Value th_64018 = ({ const Value t141755 = T4_64016; ({ const Value t141756[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t141755, NM(206), SITE(94665), t141756, uint32_t(1)); }); }); Value lit6_64019 = ({ const Value t141757[] = {K_64014, get(i_64015, NM(86), SITE(94666))}; call(G.inside6_2018, undefined, t141757, uint32_t(2)); }); Value P14_64020 = ({ const Value t141758[] = {K_64014, i_64015, T4_64016}; call(G.at5_2019, undefined, t141758, uint32_t(3)); });
for (Walk t141759(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t141759.next();) { const Value t141760 = listOf(t141759.now()); Value a2_64022 = element(t141760, 0.0); Value h4_64023 = element(t141760, 1.0);
(void)({ Value t141761 = add(get(i_64015, NM(64), SITE(94667)), a2_64022); Value t141762 = add(get(i_64015, NM(88), SITE(94668)), Value(3.0)); Value t141763 = add(get(i_64015, NM(86), SITE(94669)), a2_64022); f2531(K_64014, TX(7723), t141761, t141762, h4_64023, t141763, get(T4_64016, NM(206), SITE(94670)), undefined, undefined); });
}
(void)({ const Value t141764 = P14_64020; ({ const Value t141765[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th_64018}; invoke(t141764, NM(211), SITE(94671), t141765, uint32_t(2)); }); });
(void)({ const Value t141766 = P14_64020; ({ const Value t141767[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_64017}; invoke(t141766, NM(212), SITE(94672), t141767, uint32_t(5)); }); });
for (Walk t141768(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t141768.next();) { Value x_64024 = t141768.now();
{
double c2_64025 = (truthy(x_64024) ? 0.8 : 1.15);
(void)({ const Value t141769 = P14_64020; ({ const Value t141770[] = {listed({listed({Value((num(x_64024) - (2.6 * c2_64025))), Value(3.0)}), listed({Value((num(x_64024) - (2.5 * c2_64025))), Value(4.0)}), listed({Value((num(x_64024) - (1.9 * c2_64025))), Value(4.3)}), listed({Value((num(x_64024) - (1.8 * c2_64025))), Value(5.4)}), listed({Value((num(x_64024) - (1.1 * c2_64025))), Value(5.7)}), listed({Value((num(x_64024) - (0.8 * c2_64025))), Value(6.8)}), listed({x_64024, Value(7.3)}), listed({add(x_64024, Value((0.8 * c2_64025))), Value(6.8)}), listed({add(x_64024, Value((1.1 * c2_64025))), Value(5.7)}), listed({add(x_64024, Value((1.8 * c2_64025))), Value(5.4)}), listed({add(x_64024, Value((1.9 * c2_64025))), Value(4.3)}), listed({add(x_64024, Value((2.5 * c2_64025))), Value(4.0)}), listed({add(x_64024, Value((2.6 * c2_64025))), Value(3.0)})}), white2_64017}; invoke(t141769, NM(211), SITE(94673), t141770, uint32_t(2)); }); });
(void)({ const Value t141771 = P14_64020; ({ const Value t141772[] = {Value((num(x_64024) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t141773 = K_64014; ({ const Value t141774[] = {({ const Value t141775 = K_64014; ({ const Value t141776[] = {({ const Value t141777 = get(K_64014, NM(154), SITE(94674)); ({ const Value t141778[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t141777, NM(237), SITE(94675), t141778, uint32_t(1)); }); }), G.WARM9_1988, lit6_64019}; invoke(t141775, NM(199), SITE(94676), t141776, uint32_t(3)); }); })}; invoke(t141773, NM(198), SITE(94677), t141774, uint32_t(1)); }); })}; invoke(t141771, NM(212), SITE(94678), t141772, uint32_t(5)); }); });
}
}
for (Walk t141779(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t141779.next();) { Value x_64026 = t141779.now();
(void)({ const Value t141780 = P14_64020; ({ const Value t141781[] = {x_64026, Value(0.9), Value(1.1), Value(1.6), ({ const Value t141782 = K_64014; ({ const Value t141783[] = {({ const Value t141784 = K_64014; ({ const Value t141785[] = {({ const Value t141786 = get(K_64014, NM(154), SITE(94679)); ({ const Value t141787[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t141786, NM(237), SITE(94680), t141787, uint32_t(1)); }); }), G.WARM9_1988, Value((less(({ const Value t141788 = T4_64016; ({ const Value t141789[] = {add(x_64026, Value(40.0))}; invoke(t141788, NM(108), SITE(94681), t141789, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_64019)) : 0.0))}; invoke(t141784, NM(199), SITE(94682), t141785, uint32_t(3)); }); })}; invoke(t141782, NM(198), SITE(94683), t141783, uint32_t(1)); }); })}; invoke(t141780, NM(212), SITE(94684), t141781, uint32_t(5)); }); });
}
(void)({ const Value t141790 = P14_64020; ({ const Value t141791[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t141792 = T4_64016; ({ const Value t141793[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t141792, NM(206), SITE(94685), t141793, uint32_t(1)); }); })}; invoke(t141790, NM(212), SITE(94686), t141791, uint32_t(5)); }); });
(void)({ const Value t141794 = P14_64020; ({ const Value t141795[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t141796 = T4_64016; ({ const Value t141797[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t141796, NM(206), SITE(94687), t141797, uint32_t(1)); }); })}; invoke(t141794, NM(212), SITE(94688), t141795, uint32_t(5)); }); });
Value Q_64021 = ({ const Value t141798[] = {K_64014, i_64015, T4_64016, Value(42.0)}; call(G.at5_2019, undefined, t141798, uint32_t(4)); });
(void)({ const Value t141799[] = {K_64014, Q_64021, get(T4_64016, NM(206), SITE(94689)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2022, undefined, t141799, uint32_t(5)); });
(void)({ const Value t141800[] = {K_64014, Q_64021, get(T4_64016, NM(206), SITE(94690)), Value(2.6), Value(7.0)}; call(G.dam_2023, undefined, t141800, uint32_t(5)); });
{ double j_64027 = 0.0;
for (; (j_64027 < 6.0); (j_64027 = (j_64027 + 1.0))) {
(void)({ const Value t141802 = K_64014; ({ const Value t141803[] = {TX(1226), Value(({ double t141804 = (num(get(i_64015, NM(64), SITE(94691))) - 44.0); (t141804 + (j_64027 * 2.4)); })), Value((num(get(i_64015, NM(88), SITE(94692))) - 2.0)), made(SHAPE(1697), {Value((truthy(double(i32(j_64027) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7719), TX(7719)})}; invoke(t141802, NM(928), SITE(94693), t141803, uint32_t(4)); }); });
} }
(void)({ const Value t141805 = K_64014; ({ const Value t141806[] = {made(SHAPE(430), {TX(1275), add(get(i_64015, NM(64), SITE(94694)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7502), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64015, NM(88), SITE(94695))) - 2.0)), get(get(K_64014, NM(101), SITE(94696)), NM(344), SITE(94697))}; invoke(t141805, NM(1455), SITE(94698), t141806, uint32_t(3)); }); });
return undefined;
}
// function 67992
Value w10425(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2028 + 0.95));
}
// g 68062
Value f10434(Value z_64138, Value PY_64134, Value y_64135) { 
return ({ const Value t142187[] = {y_64135, z_64138}; call(PY_64134, undefined, t142187, uint32_t(2)); });
}
// function 68238
Value w10445(const Call& c) { (void)c;   const double x_64234 = num(c.fn->held_()[0]); const double w_64236 = num(c.fn->held_()[1]); const double h4_64235 = num(c.fn->held_()[2]);  Value u_64237 = c[0]; 
return listed({listed({Value((x_64234 - (w_64236 * 0.84))), Value((h4_64235 * num(u_64237)))}), listed({Value((x_64234 + (w_64236 * 0.74))), Value((h4_64235 * (num(u_64237) - 0.02)))})});
}
// function 68859
Value w10478(const Call& c) { Globals& G = *now_; (void)c;   const Value w_64410 = c.fn->held_()[0]; const Value g_64409 = c.fn->held_()[1];  Value k_64423 = c[0]; Value j_64424 = c[1]; Value t_64425 = c[2]; 
(void)({ const Value t143083[] = {k_64423, j_64424, t_64425, w_64410}; call(G.bank3_2043, undefined, t143083, uint32_t(4)); });
(void)({ const Value t143084[] = {k_64423, j_64424, t_64425}; call(g_64409, undefined, t143084, uint32_t(3)); });
return undefined;
}
// fern 69826
Value w10619(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144316[] = {Value(5.0), ({ const Value t144317[] = {G.fern_2101}; call(G.mid3_2104, undefined, t144317, uint32_t(1)); })}; call(G.set6_2087, undefined, t144316, uint32_t(2)); });
}
// longhouses 70690
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value K_65128 = c[0]; Value i_65129 = c[1]; Value T4_65130 = c[2]; 
const Value t144801 = T4_65130; needObject(t144801); Value r_65131 = get(t144801, NM(108), SITE(96574)); Value P14_65132 = ({ const Value t144802[] = {K_65128, get(T4_65130, NM(90), SITE(96575)), add(get(T4_65130, NM(33), SITE(96576)), Value(1.0)), get(T4_65130, NM(200), SITE(96577)), get(T4_65130, NM(204), SITE(96578))}; call(G.pen5_2079, undefined, t144802, uint32_t(5)); }); double n3_65133 = (2.0 + double(i32((num(({ const Value t144803[] = {Value(1.0)}; call(r_65131, undefined, t144803, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t144804 = 0.9; set(get(K_65128, NM(110), SITE(96579)), NM(144), Value(t144804), SITE(96580)); t144804; });
{ double j_65134 = 0.0;
for (; (j_65134 < n3_65133); (j_65134 = (j_65134 + 1.0))) {
{
double a2_65135 = ({ double t144807 = ((j_65134 - (n3_65133 / 2.0)) * 17.0); (t144807 + (5.0 * num(({ const Value t144806[] = {Value((4.0 + j_65134))}; call(r_65131, undefined, t144806, uint32_t(1)); })))); }); double w_65136 = (9.0 + (4.0 * num(({ const Value t144808[] = {Value((8.0 + j_65134))}; call(r_65131, undefined, t144808, uint32_t(1)); })))); double up6_65137 = 1.7; double y_65138 = (1.5 * double(i32(j_65134) & i32(1.0))); Value wood4_65139 = ({ const Value t144809 = T4_65130; ({ const Value t144810[] = {({ Value t144812 = G.TEAK_2118; element(t144812, double(i32((num(({ const Value t144811[] = {Value((12.0 + j_65134))}; call(r_65131, undefined, t144811, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t144809, NM(206), SITE(96581), t144810, uint32_t(1)); }); }); Value l_65140 = Value(array());
{ double e_65141 = 0.0;
for (; (e_65141 <= 5.0); (e_65141 = (e_65141 + 1.0))) {
(void)({ const Value t144814 = l_65140; ({ const Value t144815[] = {listed({listed({Value((a2_65135 + ((w_65136 * e_65141) / 5.0))), Value((y_65138 - 1.0))}), listed({Value((a2_65135 + ((w_65136 * e_65141) / 5.0))), Value((y_65138 + up6_65137))})})}; invoke(t144814, NM(5), SITE(96582), t144815, uint32_t(1)); }); });
} }
(void)({ const Value t144816 = P14_65132; ({ const Value t144817[] = {l_65140, ({ const Value t144818 = T4_65130; ({ const Value t144819[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t144818, NM(206), SITE(96583), t144819, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_65130, NM(200), SITE(96584))))))}; invoke(t144816, NM(213), SITE(96585), t144817, uint32_t(3)); }); });
(void)({ const Value t144820 = P14_65132; ({ const Value t144821[] = {Value(a2_65135), Value((y_65138 + up6_65137)), Value(w_65136), Value(2.1), wood4_65139}; invoke(t144820, NM(212), SITE(96586), t144821, uint32_t(5)); }); });
(void)({ const Value t144822 = P14_65132; ({ const Value t144823[] = {Value((a2_65135 + (w_65136 * 0.4))), Value((y_65138 + up6_65137)), Value(0.9), Value(1.7), ({ const Value t144824[] = {K_65128, ({ const Value t144825[] = {Value((16.0 + j_65134))}; call(r_65131, undefined, t144825, uint32_t(1)); }), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t144824, uint32_t(3)); })}; invoke(t144822, NM(212), SITE(96587), t144823, uint32_t(5)); }); });
(void)({ const Value t144826 = P14_65132; ({ const Value t144827[] = {listed({listed({Value((a2_65135 - 1.5)), Value(((y_65138 + up6_65137) + 1.3))}), listed({Value((a2_65135 + 1.1)), Value(((y_65138 + up6_65137) + 4.9))}), listed({Value(((a2_65135 + w_65136) - 1.1)), Value(((y_65138 + up6_65137) + 4.9))}), listed({Value(((a2_65135 + w_65136) + 1.5)), Value(((y_65138 + up6_65137) + 1.3))})}), ({ const Value t144828 = T4_65130; ({ const Value t144829[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t144828, NM(206), SITE(96588), t144829, uint32_t(1)); }); })}; invoke(t144826, NM(211), SITE(96589), t144827, uint32_t(2)); }); });
if (less(get(T4_65130, NM(200), SITE(96590)), Value(2.2), 1)) {
(void)({ const Value t144830 = P14_65132; ({ const Value t144831[] = {({ const Value t144832 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t144833[] = {Value(function(w10646, "", 1, {Value(a2_65135), Value(w_65136), Value(y_65138), Value(up6_65137)}, 2))}; invoke(t144832, NM(41), SITE(96591), t144833, uint32_t(1)); }); }), ({ const Value t144834 = K_65128; ({ const Value t144835[] = {G.BLACK11_2071, Value(0.16)}; invoke(t144834, NM(198), SITE(96592), t144835, uint32_t(2)); }); }), Value(0.6)}; invoke(t144830, NM(213), SITE(96593), t144831, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// buffaloking 71454
Value w10701(const Call& c) { Globals& G = *now_; (void)c;     Value K_65691 = c[0]; Value q2_65692 = c[1]; Value T4_65693 = c[2]; 
(void)({ const Value t146601 = K_65691; ({ const Value t146602[] = {TX(1097), get(q2_65692, NM(64), SITE(97736)), get(q2_65692, NM(88), SITE(97737)), made(SHAPE(1720), {Value(1.0), Value(0.1), TX(7787), get(K_65691, NM(105), SITE(97738)), TX(7788)})}; invoke(t146601, NM(928), SITE(97739), t146602, uint32_t(4)); }); });
Value P14_65694 = ({ const Value t146603[] = {K_65691, get(T4_65693, NM(0), SITE(97740)), get(T4_65693, NM(33), SITE(97741)), get(T4_65693, NM(200), SITE(97742)), get(T4_65693, NM(205), SITE(97743))}; call(G.pen5_2079, undefined, t146603, uint32_t(5)); });
(void)({ const Value t146604 = P14_65694; ({ const Value t146605[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t146606 = T4_65693; ({ const Value t146607[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t146606, NM(143), SITE(97744), t146607, uint32_t(1)); }); })}; invoke(t146604, NM(461), SITE(97745), t146605, uint32_t(2)); }); });
(void)({ const Value t146608 = P14_65694; ({ const Value t146609[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t146610 = T4_65693; ({ const Value t146611[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t146610, NM(143), SITE(97746), t146611, uint32_t(1)); }); })}; invoke(t146608, NM(461), SITE(97747), t146609, uint32_t(3)); }); });
{ double e_65695 = 0.0;
for (; (e_65695 < 5.0); (e_65695 = (e_65695 + 1.0))) {
(void)({ const Value t146613 = K_65691; ({ const Value t146614[] = {({ Value t146616 = get(q2_65692, NM(64), SITE(97748)); add(t146616, ({ Value t146615 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t146615, e_65695); })); }), Value((num(get(q2_65692, NM(88), SITE(97749))) - 0.5)), ({ Obj* t146617 = object(5); copyInto(t146617, ({ const Value t146618 = K_65691; ({ const Value t146619[] = {({ Value t146620 = get(q2_65692, NM(92), SITE(97750)); add(t146620, Value(e_65695)); })}; invoke(t146618, NM(330), SITE(97751), t146619, uint32_t(1)); }); })); t146617->put(NM(96), Value(((e_65695 < 2.0) ? 1.0 : (-1.0)))); t146617->put(NM(95), ((e_65695 == 3.0) ? TX(51) : TX(950))); t146617->put(NM(10), ((e_65695 == 3.0) ? TX(615) : ({ 0.0; undefined; }))); t146617->put(NM(117), Value(((e_65695 == 4.0) ? 0.66 : 1.0))); Value{t146617}; })}; invoke(t146613, NM(107), SITE(97752), t146614, uint32_t(3)); }); });
} }
return undefined;
}
// ricedry 71512
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_65737 = c[0]; Value q2_65738 = c[1]; Value T4_65739 = c[2]; 
double z_65740 = (num(get(K_65737, NM(1452), SITE(97839))) - 0.2); const Value t146738 = K_65737; needObject(t146738); Value c2_65741 = get(t146738, NM(110), SITE(97840)); Value css11_65742 = get(t146738, NM(198), SITE(97841)); double w_65743 = (7.0 + (5.0 * num(({ const Value t146739 = T4_65739; ({ const Value t146740[] = {Value(1.0)}; invoke(t146739, NM(108), SITE(97842), t146740, uint32_t(1)); }); })))); double a2_65744 = (num(get(q2_65738, NM(64), SITE(97843))) - w_65743); Value b_65745 = add(get(q2_65738, NM(64), SITE(97844)), Value(w_65743));
(void)({ const Value t146741 = c2_65741; invoke(t146741, NM(141), SITE(97845), nullptr, uint32_t(0)); });
{ double e_65748 = 0.0;
for (; (e_65748 <= 10.0); (e_65748 = (e_65748 + 1.0))) {
{
Value X_65749 = ({ const Value t146743[] = {Value(a2_65744), b_65745, Value((e_65748 / 10.0))}; call(G.mix_26, undefined, t146743, uint32_t(3)); });
(void)({ const Value t146744 = c2_65741; ({ const Value t146745[] = {({ const Value t146746 = K_65737; ({ const Value t146747[] = {X_65749, Value((z_65740 + 2.2))}; invoke(t146746, NM(268), SITE(97846), t146747, uint32_t(2)); }); }), ({ const Value t146748 = K_65737; ({ const Value t146749[] = {f10707(X_65749, K_65737), Value((z_65740 + 2.2))}; invoke(t146748, NM(269), SITE(97847), t146749, uint32_t(2)); }); })}; invoke(t146744, NM(147), SITE(97848), t146745, uint32_t(2)); }); });
}
} }
{ double e_65750 = 10.0;
for (; (e_65750 >= 0.0); (e_65750 = (e_65750 - 1.0))) {
{
Value X_65751 = ({ const Value t146751[] = {Value(a2_65744), b_65745, Value((e_65750 / 10.0))}; call(G.mix_26, undefined, t146751, uint32_t(3)); });
(void)({ const Value t146752 = c2_65741; ({ const Value t146753[] = {({ const Value t146754 = K_65737; ({ const Value t146755[] = {X_65751, Value(z_65740)}; invoke(t146754, NM(268), SITE(97849), t146755, uint32_t(2)); }); }), ({ const Value t146756 = K_65737; ({ const Value t146757[] = {f10707(X_65751, K_65737), Value(z_65740)}; invoke(t146756, NM(269), SITE(97850), t146757, uint32_t(2)); }); })}; invoke(t146752, NM(147), SITE(97851), t146753, uint32_t(2)); }); });
}
} }
(void)({ const Value t146758 = c2_65741; invoke(t146758, NM(146), SITE(97852), nullptr, uint32_t(0)); });
(void)({ const Value t146764 = ({ const Value t146759[] = {({ const Value t146760 = K_65737; ({ const Value t146761[] = {({ const Value t146762 = get(K_65737, NM(154), SITE(97853)); ({ const Value t146763[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t146762, NM(237), SITE(97854), t146763, uint32_t(1)); }); }), get(get(K_65737, NM(154), SITE(97855)), NM(63), SITE(97856)), Value(0.08)}; invoke(t146760, NM(199), SITE(97857), t146761, uint32_t(3)); }); })}; call(css11_65742, undefined, t146759, uint32_t(1)); }); set(c2_65741, NM(49), t146764, SITE(97858)); t146764; });
(void)({ const Value t146765 = c2_65741; invoke(t146765, NM(143), SITE(97859), nullptr, uint32_t(0)); });
(void)({ const Value t146767 = ({ const Value t146766[] = {get(K_65737, NM(204), SITE(97860)), Value(0.4)}; call(css11_65742, undefined, t146766, uint32_t(2)); }); set(c2_65741, NM(140), t146767, SITE(97861)); t146767; });
(void)({ const double t146768 = 0.8; set(c2_65741, NM(144), Value(t146768), SITE(97862)); t146768; });
(void)({ const Value t146769 = c2_65741; invoke(t146769, NM(145), SITE(97863), nullptr, uint32_t(0)); });
(void)({ const Value t146770 = c2_65741; invoke(t146770, NM(141), SITE(97864), nullptr, uint32_t(0)); });
{ double e_65752 = 1.0;
for (; (e_65752 < 6.0); (e_65752 = (e_65752 + 1.0))) {
{
double zz_65753 = (z_65740 + ((2.2 * e_65752) / 6.0));
(void)({ const Value t146772 = c2_65741; ({ const Value t146773[] = {({ const Value t146774 = K_65737; ({ const Value t146775[] = {Value((a2_65744 + 0.4)), Value(zz_65753)}; invoke(t146774, NM(268), SITE(97865), t146775, uint32_t(2)); }); }), ({ const Value t146776 = K_65737; ({ const Value t146777[] = {f10707(Value(a2_65744), K_65737), Value(zz_65753)}; invoke(t146776, NM(269), SITE(97866), t146777, uint32_t(2)); }); })}; invoke(t146772, NM(148), SITE(97867), t146773, uint32_t(2)); }); });
(void)({ const Value t146778 = c2_65741; ({ const Value t146779[] = {({ const Value t146780 = K_65737; ({ const Value t146781[] = {Value((num(b_65745) - 0.4)), Value(zz_65753)}; invoke(t146780, NM(268), SITE(97868), t146781, uint32_t(2)); }); }), ({ const Value t146782 = K_65737; ({ const Value t146783[] = {f10707(b_65745, K_65737), Value(zz_65753)}; invoke(t146782, NM(269), SITE(97869), t146783, uint32_t(2)); }); })}; invoke(t146778, NM(147), SITE(97870), t146779, uint32_t(2)); }); });
}
} }
(void)({ const Value t146787 = ({ const Value t146784[] = {({ const Value t146785 = get(K_65737, NM(154), SITE(97871)); ({ const Value t146786[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t146785, NM(237), SITE(97872), t146786, uint32_t(1)); }); }), Value(0.5)}; call(css11_65742, undefined, t146784, uint32_t(2)); }); set(c2_65741, NM(140), t146787, SITE(97873)); t146787; });
(void)({ const double t146788 = 0.7; set(c2_65741, NM(144), Value(t146788), SITE(97874)); t146788; });
(void)({ const Value t146789 = c2_65741; invoke(t146789, NM(145), SITE(97875), nullptr, uint32_t(0)); });
(void)({ const Value t146790[] = {K_65737, ({ Value t146791 = get(q2_65738, NM(64), SITE(97876)); add(t146791, Value(((w_65743 - 1.0) * std::sin((num(get(K_65737, NM(105), SITE(97877))) * 0.08))))); }), Value((z_65740 + 1.4)), get(q2_65738, NM(92), SITE(97878)), made(SHAPE(1722), {Value((num(get(K_65737, NM(105), SITE(97879))) * 1.8)), Value(((std::cos((num(get(K_65737, NM(105), SITE(97880))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(617)})}; call(G.farmer_2122, undefined, t146790, uint32_t(5)); });
return undefined;
}
// fan 72165
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66015 = c[0]; Value x_66016 = c[1]; Value y_66017 = c[2]; Value r_66018 = c[3]; Value t147519 = c[4]; if (t147519.undef()) t147519 = Value(15.0); Value n3_66019 = t147519; 
Value l_66020 = Value(array());
{ double i_66021 = 0.0;
for (; ({ double t147521 = i_66021; (t147521 < (num(n3_66019) * 2.0)); }); (i_66021 = (i_66021 + 1.0))) {
{
double a2_66022 = ({ double t147523 = ({ double t147522 = i_66021; (t147522 / (num(n3_66019) * 2.0)); }); (t147523 * G.TAU39_2144); }); double q2_66023 = (truthy(double(i32(i_66021) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t147524[] = {s2_66015, Value(i_66021)}; call(G.hash_29, undefined, t147524, uint32_t(2)); })))));
(void)({ const Value t147525 = l_66020; ({ const Value t147526[] = {listed({add(x_66016, Value(((std::cos(a2_66022) * num(r_66018)) * q2_66023))), add(y_66017, Value((((std::sin(a2_66022) * num(r_66018)) * q2_66023) * 0.92)))})}; invoke(t147525, NM(5), SITE(98440), t147526, uint32_t(1)); }); });
}
} }
return l_66020;
}
// coveredbridge 72983
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value K_66227 = c[0]; Value i_66228 = c[1]; Value T4_66229 = c[2]; 
Value P14_66230 = ({ const Value t148087[] = {K_66227, i_66228, ({ Obj* t148088 = object(2); copyInto(t148088, T4_66229); t148088->put(NM(200), Value((num(get(T4_66229, NM(200), SITE(98746))) * 0.82))); Value{t148088}; })}; call(G.PT_2151, undefined, t148087, uint32_t(3)); }); const Value t148089 = K_66227; needObject(t148089); Value c2_66231 = get(t148089, NM(110), SITE(98747)); Value L3_66232 = get(t148089, NM(154), SITE(98748)); Value st4_66233 = ({ const Value t148090 = T4_66229; ({ const Value t148091[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t148090, NM(206), SITE(98749), t148091, uint32_t(1)); }); }); Value pink_66234 = ({ const Value t148092 = T4_66229; ({ const Value t148093[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t148092, NM(206), SITE(98750), t148093, uint32_t(1)); }); }); Value tile_66235 = ({ const Value t148094 = T4_66229; ({ const Value t148095[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t148094, NM(206), SITE(98751), t148095, uint32_t(1)); }); }); Value wood4_66236 = ({ const Value t148096 = T4_66229; ({ const Value t148097[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t148096, NM(206), SITE(98752), t148097, uint32_t(1)); }); });
(void)({ const Value t148098 = P14_66230; ({ const Value t148099[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_66233}; invoke(t148098, NM(211), SITE(98753), t148099, uint32_t(2)); }); });
for (Walk t148100(listed({Value((-5.2)), Value(5.2)})); t148100.next();) { Value a2_66237 = t148100.now();
{
(void)({ const Value t148101 = P14_66230; ({ const Value t148102[] = {listed({listed({Value((num(a2_66237) - 3.6)), Value(0.0)}), listed({Value((num(a2_66237) - 3.6)), Value(2.3), a2_66237, Value(2.6)}), listed({add(a2_66237, Value(3.6)), Value(2.3), add(a2_66237, Value(3.6)), Value(0.0)})}), ({ const Value t148103 = K_66227; ({ const Value t148104[] = {({ const Value t148105 = K_66227; ({ const Value t148106[] = {G.BLACK12_2147, get(L3_66232, NM(63), SITE(98754)), Value(0.4)}; invoke(t148105, NM(199), SITE(98755), t148106, uint32_t(3)); }); }), Value(0.8)}; invoke(t148103, NM(198), SITE(98756), t148104, uint32_t(2)); }); })}; invoke(t148101, NM(461), SITE(98757), t148102, uint32_t(2)); }); });
(void)({ const Value t148107 = P14_66230; ({ const Value t148108[] = {Value((num(a2_66237) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_66233}; invoke(t148107, NM(212), SITE(98758), t148108, uint32_t(5)); }); });
(void)({ const Value t148109 = P14_66230; ({ const Value t148110[] = {Value((num(a2_66237) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_66233}; invoke(t148109, NM(212), SITE(98759), t148110, uint32_t(5)); }); });
if (less(get(T4_66229, NM(200), SITE(98760)), Value(3.0), 1)) {
(void)({ const Value t148111 = P14_66230; ({ const Value t148112[] = {({ const Value t148113 = global(NM(136), SITE(98761)); ({ const Value t148114[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10777, "", 2, {a2_66237}, 2))}; invoke(t148113, NM(80), SITE(98762), t148114, uint32_t(2)); }); }), ({ const Value t148115[] = {K_66227, Value(0.2)}; call(G.shade5_2150, undefined, t148115, uint32_t(2)); }), Value(0.8)}; invoke(t148111, NM(213), SITE(98763), t148112, uint32_t(3)); }); });
}
}
}
(void)({ const Value t148116 = P14_66230; ({ const Value t148117[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_66234}; invoke(t148116, NM(212), SITE(98764), t148117, uint32_t(5)); }); });
{ double e_66240 = 0.0;
for (; (e_66240 < 7.0); (e_66240 = (e_66240 + 1.0))) {
{
double a2_66241 = ((-9.4) + (e_66240 * 2.9));
(void)({ const Value t148119 = P14_66230; ({ const Value t148120[] = {Value(a2_66241), Value(3.9), Value(1.5), Value(1.7), ({ const Value t148121[] = {K_66227, Value((0.1 + (0.1 * e_66240))), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t148121, uint32_t(3)); })}; invoke(t148119, NM(212), SITE(98765), t148120, uint32_t(5)); }); });
(void)({ const Value t148122 = P14_66230; ({ const Value t148123[] = {({ const Value t148124 = listed({Value(0.5), Value(1.0)}); ({ const Value t148125[] = {Value(function(w10778, "", 1, {Value(a2_66241)}, 2))}; invoke(t148124, NM(41), SITE(98766), t148125, uint32_t(1)); }); }), wood4_66236, Value(1.0)}; invoke(t148122, NM(213), SITE(98767), t148123, uint32_t(3)); }); });
}
} }
(void)({ const Value t148126 = P14_66230; ({ const Value t148127[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_66235}; invoke(t148126, NM(461), SITE(98768), t148127, uint32_t(2)); }); });
if (less(get(T4_66229, NM(200), SITE(98769)), Value(3.0), 1)) {
(void)({ const Value t148128 = P14_66230; ({ const Value t148129[] = {({ const Value t148130 = global(NM(136), SITE(98770)); ({ const Value t148131[] = {made(SHAPE(10), {Value(16.0)}), Value(function(w10779, "", 2, {}, 2))}; invoke(t148130, NM(80), SITE(98771), t148131, uint32_t(2)); }); }), ({ const Value t148132[] = {K_66227, Value(0.18)}; call(G.shade5_2150, undefined, t148132, uint32_t(2)); }), Value(0.6)}; invoke(t148128, NM(213), SITE(98772), t148129, uint32_t(3)); }); });
}
for (Walk t148133(listed({Value((-1.0)), Value(1.0)})); t148133.next();) { Value d_66245 = t148133.now();
(void)({ const Value t148134 = P14_66230; ({ const Value t148135[] = {listed({listed({Value((num(d_66245) * 10.6)), Value(8.2)}), listed({Value((num(d_66245) * 11.6)), Value(8.2), Value((num(d_66245) * 11.8)), Value(9.2)})}), null, wood4_66236}; invoke(t148134, NM(461), SITE(98773), t148135, uint32_t(3)); }); });
}
(void)({ const Value t148136 = P14_66230; ({ const Value t148137[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_66234}; invoke(t148136, NM(212), SITE(98774), t148137, uint32_t(5)); }); });
(void)({ const Value t148138 = P14_66230; ({ const Value t148139[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t148140 = T4_66229; ({ const Value t148141[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t148140, NM(206), SITE(98775), t148141, uint32_t(1)); }); })}; invoke(t148138, NM(212), SITE(98776), t148139, uint32_t(5)); }); });
(void)({ const Value t148142 = P14_66230; ({ const Value t148143[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t148144[] = {K_66227, Value(0.05), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t148144, uint32_t(3)); })}; invoke(t148142, NM(212), SITE(98777), t148143, uint32_t(5)); }); });
for (Walk t148145(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t148145.next();) { Value a2_66246 = t148145.now();
(void)({ const Value t148146[] = {K_66227, P14_66230, a2_66246, Value(5.4), ({ Value t148147 = G.NEON3_2074; element(t148147, (less(a2_66246, Value(0.0), 0) ? TX(22) : TX(1968))); }), Value(0.34)}; call(G.silk_2169, undefined, t148146, uint32_t(6)); });
}
for (Walk t148148(listed({Value((-1.0)), Value(1.0)})); t148148.next();) { Value d_66247 = t148148.now();
(void)({ const Value t148149 = P14_66230; ({ const Value t148150[] = {listed({listed({Value((num(d_66247) * 13.0)), Value(1.4)}), listed({Value((num(d_66247) * 13.0)), Value(2.5)}), listed({Value((num(d_66247) * 24.0)), Value(2.2)}), listed({Value((num(d_66247) * 24.0)), Value(1.2)})}), st4_66233}; invoke(t148149, NM(211), SITE(98778), t148150, uint32_t(2)); }); });
}
if (less(get(T4_66229, NM(200), SITE(98779)), Value(3.0), 1)) {
(void)({ const Value t148151 = K_66227; ({ const Value t148152[] = {add(get(i_66228, NM(64), SITE(98780)), Value(17.0)), Value((num(get(i_66228, NM(88), SITE(98781))) - 2.0)), ({ Obj* t148153 = object(3); copyInto(t148153, ({ const Value t148154 = K_66227; ({ const Value t148155[] = {get(i_66228, NM(86), SITE(98782))}; invoke(t148154, NM(330), SITE(98783), t148155, uint32_t(1)); }); })); t148153->put(NM(96), Value((-1.0))); t148153->put(NM(10), TX(615)); Value{t148153}; })}; invoke(t148151, NM(107), SITE(98784), t148152, uint32_t(3)); }); });
}
if (less(get(L3_66232, NM(189), SITE(98785)), Value(0.01), 1)) {
(void)({ const Value t148156[] = {K_66227, ({ const Value t148157 = P14_66230; ({ const Value t148158[] = {Value(0.0)}; invoke(t148157, NM(90), SITE(98786), t148158, uint32_t(1)); }); }), ({ const Value t148159 = P14_66230; ({ const Value t148160[] = {Value(5.0)}; invoke(t148159, NM(207), SITE(98787), t148160, uint32_t(1)); }); }), Value((12.0 * num(get(T4_66229, NM(200), SITE(98788))))), G.WARM12_2146, Value((0.22 * num(get(L3_66232, NM(189), SITE(98789)))))}; call(G.glow2_2080, undefined, t148156, uint32_t(6)); });
}
(void)({ c2_66231; undefined; });
return undefined;
}
// berrystall 73667
Value w10836(const Call& c) { Globals& G = *now_; (void)c;     Value K_66742 = c[0]; Value q2_66743 = c[1]; Value T4_66744 = c[2]; 
Value P14_66745 = ({ const Value t149624[] = {K_66742, get(T4_66744, NM(0), SITE(99641)), get(T4_66744, NM(33), SITE(99642)), get(T4_66744, NM(200), SITE(99643)), get(T4_66744, NM(205), SITE(99644))}; call(G.pen5_2079, undefined, t149624, uint32_t(5)); }); Value f3_66746 = get(T4_66744, NM(143), SITE(99645)); const Value t149625 = K_66742; needObject(t149625); Value L3_66747 = get(t149625, NM(154), SITE(99646));
(void)({ const Value t149626 = T4_66744; ({ const Value t149627[] = {get(T4_66744, NM(0), SITE(99647)), get(T4_66744, NM(33), SITE(99648)), Value(2.4)}; invoke(t149626, NM(289), SITE(99649), t149627, uint32_t(3)); }); });
(void)({ const double t149628 = 0.9; set(get(K_66742, NM(110), SITE(99650)), NM(144), Value(t149628), SITE(99651)); t149628; });
(void)({ const Value t149629 = P14_66745; ({ const Value t149630[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t149631[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_66746, undefined, t149631, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_66744, NM(200), SITE(99652))))))}; invoke(t149629, NM(213), SITE(99653), t149630, uint32_t(3)); }); });
{ double e_66748 = 0.0;
for (; (e_66748 < 8.0); (e_66748 = (e_66748 + 1.0))) {
(void)({ const Value t149633 = P14_66745; ({ const Value t149634[] = {listed({listed({Value(((-2.6) + (e_66748 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_66748 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_66748 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_66748 * 0.65))), Value(2.3)})}), ({ const Value t149635[] = {(truthy(double(i32(e_66748) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_66746, undefined, t149635, uint32_t(1)); }), Value(false)}; invoke(t149633, NM(211), SITE(99654), t149634, uint32_t(3)); }); });
} }
(void)({ const Value t149636 = P14_66745; ({ const Value t149637[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t149636, NM(213), SITE(99655), t149637, uint32_t(1)); }); });
(void)({ const Value t149638 = K_66742; ({ const Value t149639[] = {add(get(q2_66743, NM(64), SITE(99656)), Value(0.5)), add(get(q2_66743, NM(88), SITE(99657)), Value(0.4)), ({ Obj* t149640 = object(4); copyInto(t149640, ({ const Value t149641 = K_66742; ({ const Value t149642[] = {get(q2_66743, NM(92), SITE(99658))}; invoke(t149641, NM(330), SITE(99659), t149642, uint32_t(1)); }); })); t149640->put(NM(96), Value((-1.0))); t149640->put(NM(125), Value(3.0)); t149640->put(NM(95), TX(51)); Value{t149640}; })}; invoke(t149638, NM(107), SITE(99660), t149639, uint32_t(3)); }); });
(void)({ const Value t149643 = P14_66745; ({ const Value t149644[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t149645[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_66746, undefined, t149645, uint32_t(1)); })}; invoke(t149643, NM(212), SITE(99661), t149644, uint32_t(5)); }); });
{ double j_66749 = 0.0;
for (; (j_66749 < 4.0); (j_66749 = (j_66749 + 1.0))) {
{
(void)({ const Value t149647 = P14_66745; ({ const Value t149648[] = {Value(((-1.9) + j_66749)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t149649[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_66746, undefined, t149649, uint32_t(1)); })}; invoke(t149647, NM(212), SITE(99662), t149648, uint32_t(5)); }); });
{ double e_66750 = 0.0;
for (; (e_66750 < 5.0); (e_66750 = (e_66750 + 1.0))) {
(void)({ const Value t149651 = P14_66745; ({ const Value t149652[] = {Value(({ double t149653 = ((-1.76) + j_66749); (t149653 + (e_66750 * 0.13)); })), Value((1.02 + (double(i32(e_66750) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t149654[] = {((j_66749 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_66749 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_66746, undefined, t149654, uint32_t(1)); }), Value(false)}; invoke(t149651, NM(215), SITE(99663), t149652, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t149655 = T4_66744; ({ const Value t149656[] = {Value(1.0)}; invoke(t149655, NM(108), SITE(99664), t149656, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149657 = K_66742; ({ const Value t149658[] = {Value((num(get(q2_66743, NM(64), SITE(99665))) - 3.0)), get(q2_66743, NM(88), SITE(99666)), ({ Obj* t149659 = object(3); copyInto(t149659, ({ const Value t149660 = K_66742; ({ const Value t149661[] = {add(get(q2_66743, NM(92), SITE(99667)), Value(2.0))}; invoke(t149660, NM(330), SITE(99668), t149661, uint32_t(1)); }); })); t149659->put(NM(96), Value(1.0)); t149659->put(NM(10), TX(614)); Value{t149659}; })}; invoke(t149657, NM(107), SITE(99669), t149658, uint32_t(3)); }); });
}
if (less(get(L3_66747, NM(189), SITE(99670)), Value(0.01), 1)) {
(void)({ const Value t149662[] = {K_66742, P14_66745, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM12_2146, Value(1.0), Value(1.8)}; call(G.lampRow_2129, undefined, t149662, uint32_t(6)); });
}
return undefined;
}
// teeth 74936
Value f10934(double a2_67440, Value b_67441, Value y_67442, Value q2_67443, Value P14_67436) { 
{ double x_67444 = a2_67440;
for (; ({ double t151634 = x_67444; (t151634 < (num(b_67441) - 0.5)); }); (void)(x_67444 = (x_67444 + 1.6))) {
(void)({ const Value t151635 = P14_67436; ({ const Value t151636[] = {Value(x_67444), y_67442, Value(0.9), Value(1.0), q2_67443}; invoke(t151635, NM(212), SITE(100815), t151636, uint32_t(5)); }); });
} }
return undefined;
}
// penguins 75097
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value K_67537 = c[0]; Value q2_67538 = c[1]; Value T4_67539 = c[2]; 
double n3_67540 = (7.0 + double(i32((num(({ const Value t151946 = T4_67539; ({ const Value t151947[] = {Value(1.0)}; invoke(t151946, NM(108), SITE(101011), t151947, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_67541 = get(T4_67539, NM(143), SITE(101012));
{ double j_67542 = 0.0;
for (; (j_67542 < n3_67540); (j_67542 = (j_67542 + 1.0))) {
{
bool still11_67543 = (Jmod(j_67542, 3.0) == 0.0); double w_67544 = 0.35; double dir_67545 = (truthy(double(i32(j_67542) & i32(1.0))) ? 1.0 : (-1.0)); double off3_67546 = (still11_67543 ? 0.0 : (3.0 * std::sin(({ double t151949 = ((num(get(K_67537, NM(105), SITE(101013))) * w_67544) * 0.3); (t151949 + j_67542); })))); double go4_67547 = (still11_67543 ? dir_67545 : ((std::cos(({ double t151950 = ((num(get(K_67537, NM(105), SITE(101014))) * w_67544) * 0.3); (t151950 + j_67542); })) > 0.0) ? 1.0 : (-1.0))); Value X_67548 = add(({ Value t151951 = get(q2_67538, NM(64), SITE(101015)); add(t151951, Value(((j_67542 - (n3_67540 / 2.0)) * 1.15))); }), Value(off3_67546)); Value z_67549 = ({ Value t151952 = get(q2_67538, NM(88), SITE(101016)); add(t151952, Value((Jmod(j_67542, 3.0) * 0.8))); }); const Value t151954 = listOf(({ const Value t151953[] = {K_67537, X_67548, z_67549}; call(G.foot4_2121, undefined, t151953, uint32_t(3)); })); Value x_67550 = element(t151954, 0.0); Value y_67551 = element(t151954, 1.0); Value m3_67552 = element(t151954, 2.0); Value P14_67553 = ({ const Value t151955[] = {K_67537, x_67550, y_67551, m3_67552, get(T4_67539, NM(205), SITE(101017)), Value(go4_67547)}; call(G.pen5_2079, undefined, t151955, uint32_t(6)); }); double s2_67554 = (still11_67543 ? 0.0 : (0.06 * std::sin(({ double t151956 = (num(get(K_67537, NM(105), SITE(101018))) * 6.0); (t151956 + j_67542); }))));
(void)({ const double t151957 = 0.7; set(get(K_67537, NM(110), SITE(101019)), NM(144), Value(t151957), SITE(101020)); t151957; });
(void)({ const Value t151958 = P14_67553; ({ const Value t151959[] = {listed({listed({Value(((-0.13) + s2_67554)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_67554)), Value(0.5)}), listed({Value((0.0 + s2_67554)), Value(0.62), Value((0.08 + s2_67554)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_67554)), Value(0.02)})}), ({ const Value t151960[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_67541, undefined, t151960, uint32_t(1)); })}; invoke(t151958, NM(461), SITE(101021), t151959, uint32_t(2)); }); });
(void)({ const Value t151961 = P14_67553; ({ const Value t151962[] = {listed({listed({Value((0.02 + s2_67554)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_67554)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_67554)), Value(0.05)})}), ({ const Value t151963[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_67541, undefined, t151963, uint32_t(1)); }), Value(false)}; invoke(t151961, NM(461), SITE(101022), t151962, uint32_t(3)); }); });
(void)({ const Value t151964 = P14_67553; ({ const Value t151965[] = {listed({listed({Value((0.08 + s2_67554)), Value(0.53)}), listed({Value((0.2 + s2_67554)), Value(0.5)}), listed({Value((0.08 + s2_67554)), Value(0.48)})}), ({ const Value t151966[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_67541, undefined, t151966, uint32_t(1)); }), Value(false)}; invoke(t151964, NM(211), SITE(101023), t151965, uint32_t(3)); }); });
(void)({ const Value t151967 = P14_67553; ({ const Value t151968[] = {listed({listed({listed({Value(((-0.1) + s2_67554)), Value(0.4)}), listed({Value(((-0.2) + s2_67554)), Value(0.2)})})}), ({ const Value t151969[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_67541, undefined, t151969, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_67552))))}; invoke(t151967, NM(213), SITE(101024), t151968, uint32_t(3)); }); });
}
} }
return undefined;
}
// dunes 75357
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value X_67765 = c[0]; Value z_67766 = c[1]; Value base9_67767 = c[2]; Value k_67768 = c[3]; Value sd_67769 = c[4]; 
if (less(z_67766, Value(60.0), 0)) {
return base9_67767;
}
Value n3_67770 = ({ const Value t152480[] = {sd_67769, k_67768, X_67765, z_67766}; call(G.roll2_2230, undefined, t152480, uint32_t(4)); }); double W8_67771 = 410.0; double u_67772 = (({ double t152485 = ({ double t152483 = ({ double t152481 = (num(z_67766) * 0.86); (t152481 + (num(X_67765) * 0.62)); }); (t152483 + (60.0 * num(({ const Value t152482[] = {sd_67769, Value(612.0), Value((num(X_67765) / 900.0))}; call(G.noise_30, undefined, t152482, uint32_t(3)); })))); }); (t152485 + (46.0 * num(({ const Value t152484[] = {sd_67769, Value(613.0), Value((num(z_67766) / 700.0))}; call(G.noise_30, undefined, t152484, uint32_t(3)); })))); }) / W8_67771); double a2_67773 = (1.0 - std::fabs((((u_67772 - std::floor(u_67772)) * 2.0) - 1.0))); double tall_67774 = (14.0 + (7.0 * num(({ const Value t152486[] = {sd_67769, Value(614.0), Value(((std::floor(u_67772) * 3.7) + (num(X_67765) / 5200.0)))}; call(G.noise_30, undefined, t152486, uint32_t(3)); })))); double far6_67775 = (less(z_67766, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t152491 = (num(add(base9_67767, Value(({ double t152490 = ({ double t152489 = ((tall_67774 * far6_67775) * num(({ const Value t152487[] = {z_67766, Value(60.0), Value(130.0)}; call(G.ease_28, undefined, t152487, uint32_t(3)); }))); (t152489 * num(({ const Value t152488[] = {Value(a2_67773), Value(0.16), Value(1.0)}; call(G.ease_28, undefined, t152488, uint32_t(3)); }))); }); (t152490 * (0.84 + (0.22 * num(n3_67770)))); })))) - 2.0); (t152491 + (less(z_67766, Value(9000.0), 1) ? (30.0 * num(n3_67770)) : 0.0)); }));
}
// species 76296
Value w11035(const Call& c) { (void)c;     Value r_67884 = c[0]; 
return (less(r_67884, Value(0.7), 0) ? listed({TX(7828), Value(8.0), Value(14.0)}) : listed({TX(1964), Value(4.0), Value(7.0)}));
}
// function 76723
Value w11060(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67937 = c.fn->held_()[0]; const Value K_67940 = c.fn->held_()[1];   
{ double e_67941 = 0.0;
for (; (e_67941 < 5.0); (e_67941 = (e_67941 + 1.0))) {
{
double x_67942 = ((-1.55) + (e_67941 * 0.7));
(void)f2599(S37_67937, x_67942, 0.04, 0.64, 0.16, undefined);
(void)({ double t152740 = (0.24 + (0.14 * num(({ const Value t152736 = S37_67937; ({ const Value t152737[] = {Value((20.0 + e_67941))}; invoke(t152736, NM(108), SITE(101473), t152737, uint32_t(1)); }); })))); Value t152741 = ({ Value t152739 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t152739, Jmod(double(i32(num(({ double t152738 = e_67941; add(Value(t152738), get(S37_67937, NM(92), SITE(101474))); }))) & i32(31.0)), 5.0)); }); f2597(S37_67937, x_67942, 0.18, 0.56, t152740, t152741, 5.0, (e_67941 * 7.0)); });
}
} }
(void)({ const Value t152742[] = {K_67940, add(get(S37_67937, NM(90), SITE(101475)), Value(2.2)), add(get(S37_67937, NM(88), SITE(101476)), Value(0.2)), Value(double(i32(num(get(S37_67937, NM(92), SITE(101477)))) & i32(4095.0))), made(SHAPE(1246), {Value((-1.0)), TX(857)})}; call(G.farmer_2122, undefined, t152742, uint32_t(5)); });
return undefined;
}
// royal 78048
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68334 = c[0]; 
Value m3_68335 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_68337 = 0.0;
for (; (i_68337 < 10.0); (i_68337 = (i_68337 + 1.0))) {
{
Value a2_68338 = ({ Value t153590 = ({ const Value t153588[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_68337 / 9.0))}; call(G.mix_26, undefined, t153588, uint32_t(3)); }); add(t153590, Value((0.1 * (num(({ const Value t153589[] = {s2_68334, Value(i_68337)}; call(G.hash_29, undefined, t153589, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t153591 = m3_68335; ({ const Value t153592[] = {({ const Value t153593[] = {Value(0.0), Value(0.84), a2_68338, Value((0.19 + (0.03 * num(({ const Value t153594[] = {s2_68334, Value(i_68337), Value(2.0)}; call(G.hash_29, undefined, t153594, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_68338)))))), Value(0.03)}; call(G.frond_2094, undefined, t153593, uint32_t(6)); })}; invoke(t153591, NM(5), SITE(101979), t153592, uint32_t(1)); }); });
}
} }
Value g_68336 = ({ const Value t153595[] = {m3_68335}; call(G.many3_2089, undefined, t153595, uint32_t(1)); });
(void)({ const Value t153596 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_68336, NM(195), t153596, SITE(101980)); t153596; });
(void)({ const double t153597 = 13.0; set(g_68336, NM(1403), Value(t153597), SITE(101981)); t153597; });
(void)({ const Value t153598 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_68336, NM(312), t153598, SITE(101982)); t153598; });
return g_68336;
}
// palmetto 78183
Value w11196(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153750[] = {G.palmetto_2331}; call(G.soft4_2334, undefined, t153750, uint32_t(1)); });
}
// rows_ 81067
Value w11392(const Call& c) { (void)c;     Value P14_69759 = c[0]; Value a2_69760 = c[1]; Value b_69761 = c[2]; Value n3_69762 = c[3]; Value y02_69763 = c[4]; Value y12_69764 = c[5]; 
return ({ const Value t157698 = global(NM(136), SITE(104467)); ({ const Value t157699[] = {made(SHAPE(10), {add(n3_69762, Value(1.0))}), Value(function(w11393, "", 2, {a2_69760, b_69761, n3_69762, y02_69763, y12_69764}, 2))}; invoke(t157698, NM(80), SITE(104468), t157699, uint32_t(2)); }); });
}
// function 81479
Value w11429(const Call& c) { (void)c;     Value x_70041 = c[0]; 
return listed({listed({x_70041, Value(1.6)}), listed({x_70041, Value(4.6)})});
}
// mareandfoal 82466
Value w11533(const Call& c) { (void)c;     Value K_70766 = c[0]; Value q2_70767 = c[1]; Value T4_70768 = c[2]; 
double d_70769 = (less(({ const Value t160978 = T4_70768; ({ const Value t160979[] = {Value(1.0)}; invoke(t160978, NM(108), SITE(106221), t160979, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_70770 = ({ Value t160980 = listed({TX(7142), TX(7143), TX(7980), TX(2074)}); element(t160980, Jmod(double(i32(num(get(q2_70767, NM(92), SITE(106222)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t160981 = K_70766; ({ const Value t160982[] = {TX(968), get(q2_70767, NM(64), SITE(106223)), get(q2_70767, NM(88), SITE(106224)), made(SHAPE(1565), {Value(d_70769), Value(((std::sin((num(get(K_70766, NM(105), SITE(106225))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_70770, TX(561), get(K_70766, NM(105), SITE(106226))})}; invoke(t160981, NM(928), SITE(106227), t160982, uint32_t(4)); }); });
(void)({ const Value t160983 = K_70766; ({ const Value t160984[] = {TX(968), add(get(q2_70767, NM(64), SITE(106228)), Value((2.8 * d_70769))), Value((num(get(q2_70767, NM(88), SITE(106229))) - 0.6)), made(SHAPE(1771), {Value((-d_70769)), Value(0.0), Value(0.56), TX(8098), TX(8099), Value((num(get(K_70766, NM(105), SITE(106230))) * 2.0))})}; invoke(t160983, NM(928), SITE(106231), t160984, uint32_t(4)); }); });
if (less(({ const Value t160985 = T4_70768; ({ const Value t160986[] = {Value(3.0)}; invoke(t160985, NM(108), SITE(106232), t160986, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t160987 = K_70766; ({ const Value t160988[] = {TX(968), Value((num(get(q2_70767, NM(64), SITE(106233))) - (6.0 * d_70769))), add(get(q2_70767, NM(88), SITE(106234)), Value(5.0)), made(SHAPE(1565), {Value(d_70769), Value(1.0), TX(373), TX(473), add(get(K_70766, NM(105), SITE(106235)), Value(2.0))})}; invoke(t160987, NM(928), SITE(106236), t160988, uint32_t(4)); }); });
}
return undefined;
}
// football 85310
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71887 = c[0]; 
(void)({ const Value t163243 = E2_71887; ({ const Value t163244[] = {TX(8218), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t163243, NM(427), SITE(107501), t163244, uint32_t(5)); }); });
(void)({ Value t163248 = get(get(E2_71887, NM(970), SITE(107503)), NM(110), SITE(107504)); ({ const Value t163247 = ({ const Value t163245 = E2_71887; ({ const Value t163246[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t163245, NM(156), SITE(107502), t163246, uint32_t(1)); }); }); set(t163248, NM(140), t163247, SITE(107505)); t163247; }); });
if (less(get(E2_71887, NM(905), SITE(107506)), Value(0.25), 0)) {
return undefined;
}
double t_71888 = (num(get(E2_71887, NM(104), SITE(107507))) * 0.5); double bx2_71889 = ((6.0 * std::sin((t_71888 * 0.9))) + (1.5 * std::sin((t_71888 * 2.3)))); Value b_71890 = ({ const Value t163249[] = {get(E2_71887, NM(104), SITE(107508)), Value(1.7)}; call(G.flight2_2562, undefined, t163249, uint32_t(2)); });
{ double k_71891 = 0.0;
for (; (k_71891 < 7.0); (k_71891 = (k_71891 + 1.0))) {
{
double T4_71892 = ((t_71888 - 0.25) - (0.13 * k_71891)); Value x_71893 = ((k_71891 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_71888)))) : ({ const Value t163251[] = {Value(({ double t163252 = (((6.0 * std::sin((T4_71892 * 0.9))) + (1.5 * std::sin((T4_71892 * 2.3)))) * (0.6 + (0.1 * k_71891))); (t163252 + ((k_71891 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp_25, undefined, t163251, uint32_t(3)); })); double v_71894 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_71892 * 0.9))) + (1.7 * std::cos((T4_71892 * 2.3)))); bool go4_71895 = ((std::fabs(v_71894) > 0.5) && (k_71891 < 6.0));
(void)({ const Value t163253 = E2_71887; ({ const Value t163254[] = {Value((1.0 + k_71891)), x_71893, made(SHAPE(1799), {Value(go4_71895), (go4_71895 ? Value(({ double t163255 = (num(get(E2_71887, NM(104), SITE(107509))) * 5.0); (t163255 + k_71891); })) : ({ 0.0; undefined; })), (go4_71895 ? ({ 0.0; undefined; }) : TX(50)), Value(((k_71891 == 6.0) ? (-1.0) : ((v_71894 > 0.0) ? 1.0 : (-1.0)))), ((k_71891 == 6.0) ? TX(8219) : (truthy(double(i32(k_71891) & i32(1.0))) ? TX(6285) : TX(2116))), (truthy(double(i32(k_71891) & i32(1.0))) ? TX(2115) : TX(7567)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_71891, 3.0) - 1.0) * 1.0))}; invoke(t163253, NM(891), SITE(107510), t163254, uint32_t(5)); }); });
}
} }
(void)({ const Value t163256[] = {E2_71887, Value(bx2_71889), Value((0.12 + (num(get(b_71890, NM(167), SITE(107511))) * 0.5))), G.WHITE17_2540, Value(0.12)}; call(G.ball2_2565, undefined, t163256, uint32_t(5)); });
return undefined;
}
// angler 85387
Value w11819(const Call& c) { (void)c;     Value E2_71928 = c[0]; 
for (Walk t163332(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t163332.next();) { const Value t163333 = listOf(t163332.now()); Value k_71929 = element(t163333, 0.0); Value x_71930 = element(t163333, 1.0);
{
if ((less(({ const Value t163334 = E2_71928; ({ const Value t163335[] = {add(Value(5.0), k_71929)}; invoke(t163334, NM(108), SITE(107572), t163335, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_71928, NM(905), SITE(107573)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t163336 = get(E2_71928, NM(614), SITE(107574)); ({ const Value t163337[] = {Value((num(x_71930) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t163338 = E2_71928; ({ const Value t163339[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t163338, NM(156), SITE(107575), t163339, uint32_t(1)); }); }), Value(true)}; invoke(t163336, NM(212), SITE(107576), t163337, uint32_t(6)); }); });
(void)({ const Value t163340 = E2_71928; ({ const Value t163341[] = {k_71929, x_71930, made(SHAPE(1806), {TX(857), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t163340, NM(891), SITE(107577), t163341, uint32_t(3)); }); });
(void)({ const Value t163342 = get(E2_71928, NM(614), SITE(107578)); ({ const Value t163343[] = {listed({listed({listed({add(x_71930, Value(0.35)), Value(1.0)}), listed({add(x_71930, Value(2.4)), Value(2.6)})})}), ({ const Value t163344 = E2_71928; ({ const Value t163345[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t163344, NM(156), SITE(107579), t163345, uint32_t(1)); }); }), Value(1.2)}; invoke(t163342, NM(213), SITE(107580), t163343, uint32_t(3)); }); });
}
}
return undefined;
}
// PX 86315
Value w11877(const Call& c) { (void)c;   const double S37_72097 = num(c.fn->held_()[0]);  Value x_72100 = c[0]; 
return Value((num(x_72100) * S37_72097));
}
// space 87255
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value y_72154 = c[0]; 
return ({ const Value t163725[] = {G.LOW7_2625, G.TOP3_2624, ({ const Value t163726[] = {y_72154, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t163726, uint32_t(3)); })}; call(G.mixc_1469, undefined, t163725, uint32_t(3)); });
}
// function 87722
Value w11920(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72190 = c.fn->held_()[0];  Value q2_72191 = c[0]; 
return ({ const Value t163787[] = {K_72190, Value((num(get(q2_72191, NM(75), SITE(107913))) - 3.0)), add(get(q2_72191, NM(76), SITE(107914)), Value(3.0))}; call(G.spanIn_2656, undefined, t163787, uint32_t(3)); });
}
// function 89805
Value w12057(const Call& c) { (void)c;     Value __72939 = c[0]; Value e_72940 = c[1]; 
return Value((Jmod(num(e_72940), 2.0) == 0.0));
}
// dish 90137
Value w12085(const Call& c) { Globals& G = *now_; (void)c;     Value K_73175 = c[0]; Value q2_73176 = c[1]; Value T4_73177 = c[2]; 
Value P14_73178 = ({ const Value t166503[] = {K_73175, T4_73177}; call(G.small7_2738, undefined, t166503, uint32_t(2)); }); Value mat5_73179 = get(T4_73177, NM(143), SITE(109476));
(void)({ const Value t166504 = T4_73177; ({ const Value t166505[] = {get(T4_73177, NM(0), SITE(109477)), get(T4_73177, NM(33), SITE(109478)), Value(2.4)}; invoke(t166504, NM(289), SITE(109479), t166505, uint32_t(3)); }); });
(void)({ double t166510 = (0.5 + (0.5 * num(({ const Value t166506 = q2_73176; ({ const Value t166507[] = {Value(1.0)}; invoke(t166506, NM(108), SITE(109480), t166507, uint32_t(1)); }); })))); Value t166511 = ({ const Value t166508[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_73179, undefined, t166508, uint32_t(1)); }); f3269(K_73175, P14_73178, 0.0, Value(3.6), Value(2.5), Value(t166510), t166511, ({ const Value t166509[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_73179, undefined, t166509, uint32_t(1)); })); });
(void)({ const Value t166512 = P14_73178; ({ const Value t166513[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t166514[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_73179, undefined, t166514, uint32_t(1)); })}; invoke(t166512, NM(212), SITE(109481), t166513, uint32_t(5)); }); });
(void)({ const Value t166515[] = {K_73175, P14_73178, Value((-2.6)), Value(1.4), G.MINT2_2733, Value(((Jmod(num(({ Value t166516 = get(K_73175, NM(105), SITE(109482)); add(t166516, get(q2_73176, NM(92), SITE(109483))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2756, undefined, t166515, uint32_t(6)); });
return undefined;
}
// chaRow 90929
Value w12180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73631 = c[0]; 
Value l_73632 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_73633 = (5.0 + Jmod(num(s2_73631), 3.0)); double p_73634 = (3.0 * num(({ const Value t167328[] = {s2_73631, Value(7.0)}; call(G.hash_29, undefined, t167328, uint32_t(2)); })));
{ double i_73635 = 0.0;
for (; (i_73635 <= 44.0); (i_73635 = (i_73635 + 1.0))) {
{
double a2_73636 = (M_PI * (1.0 - (i_73635 / 44.0))); double k_73637 = ({ double t167331 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_73633 * a2_73636) + p_73634))))) + (0.035 * (num(({ const Value t167330[] = {s2_73631, Value(i_73635)}; call(G.hash_29, undefined, t167330, uint32_t(2)); })) - 0.5))); (t167331 + (truthy(double(i32(i_73635) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_73638 = std::cos(a2_73636);
(void)({ const Value t167332 = l_73632; ({ const Value t167333[] = {listed({Value((((Jsign(q2_73638) * Jpow(std::fabs(q2_73638), 0.85)) * 0.72) * k_73637)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_73636), 0.72)) * k_73637)))})}; invoke(t167332, NM(5), SITE(109874), t167333, uint32_t(1)); }); });
}
} }
(void)({ const Value t167334 = l_73632; ({ const Value t167335[] = {listed({Value(0.54), Value(0.0)})}; invoke(t167334, NM(5), SITE(109875), t167335, uint32_t(1)); }); });
return l_73632;
}
// function 91016
Value w12194(const Call& c) { (void)c;   const Value c2_73695 = c.fn->held_()[0]; const Value at14_73698 = c.fn->held_()[1];  Value p_73704 = c[0]; Value i_73705 = c[1]; 
return ({ const Value t167475 = c2_73695; const Value t167476 = element(t167475, (truthy(i_73705) ? TX(89) : TX(90))); ({ Arr* t167477 = array(1); spread(t167477, ({ const Value t167478[] = {p_73704}; call(at14_73698, undefined, t167478, uint32_t(1)); })); const Value t167477r = call(t167476, t167475, t167477->a, uint32_t(t167477->n)); keep(t167477); t167477r; }); });
}
// fishmarket 94254
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value K_74592 = c[0]; Value i_74593 = c[1]; Value T4_74594 = c[2]; 
Value P14_74595 = ({ const Value t169469[] = {K_74592, T4_74594}; call(G.at6_2908, undefined, t169469, uint32_t(2)); }); Value f3_74596 = ({ const Value t169470[] = {K_74592}; call(G.near6_2076, undefined, t169470, uint32_t(1)); }); Value s2_74597 = get(i_74593, NM(86), SITE(110952)); Value t_74598 = ({ const Value t169471[] = {K_74592}; call(G.hourOf_2791, undefined, t169471, uint32_t(1)); });
(void)({ const Value t169472 = P14_74595; ({ const Value t169473[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t169474[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_74596, undefined, t169474, uint32_t(1)); })}; invoke(t169472, NM(212), SITE(110953), t169473, uint32_t(5)); }); });
(void)({ const Value t169475 = P14_74595; ({ const Value t169476[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t169477 = K_74592; ({ const Value t169478[] = {({ const Value t169479 = K_74592; ({ const Value t169480[] = {({ const Value t169481 = get(K_74592, NM(154), SITE(110954)); ({ const Value t169482[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t169481, NM(237), SITE(110955), t169482, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t169483[] = {K_74592}; call(G.eve3_2802, undefined, t169483, uint32_t(1)); }))))}; invoke(t169479, NM(199), SITE(110956), t169480, uint32_t(3)); }); })}; invoke(t169477, NM(198), SITE(110957), t169478, uint32_t(1)); }); })}; invoke(t169475, NM(212), SITE(110958), t169476, uint32_t(5)); }); });
(void)({ const Value t169484 = P14_74595; ({ const Value t169485[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t169486[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_74596, undefined, t169486, uint32_t(1)); })}; invoke(t169484, NM(211), SITE(110959), t169485, uint32_t(2)); }); });
(void)({ const Value t169487 = P14_74595; ({ const Value t169488[] = {TX(8322), Value(0.0), Value(4.25), Value(1.05), ({ const Value t169489[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_74596, undefined, t169489, uint32_t(1)); })}; invoke(t169487, NM(60), SITE(110960), t169488, uint32_t(5)); }); });
{ double e_74599 = 0.0;
for (; (e_74599 < 14.0); (e_74599 = (e_74599 + 1.0))) {
{
double a2_74600 = ((-13.0) + (e_74599 * 1.9));
(void)({ const Value t169491 = P14_74595; ({ const Value t169492[] = {Value(a2_74600), Value(0.0), Value(1.5), Value(0.5), ({ const Value t169493[] = {({ Value t169494 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t169494, double(i32(e_74599) & i32(1.0))); })}; call(f3_74596, undefined, t169493, uint32_t(1)); })}; invoke(t169491, NM(212), SITE(110961), t169492, uint32_t(5)); }); });
(void)({ const Value t169495 = P14_74595; ({ const Value t169496[] = {listed({listed({listed({Value((a2_74600 + 0.2)), Value(0.55)}), listed({Value((a2_74600 + 1.2)), Value(0.6)})})}), ({ const Value t169497[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_74596, undefined, t169497, uint32_t(1)); }), Value(1.6)}; invoke(t169495, NM(213), SITE(110962), t169496, uint32_t(3)); }); });
}
} }
if ((less(t_74598, Value(3.0), 1) && less(t_74598, Value(13.0), 0))) {
(void)({ const Value t169498[] = {K_74592, get(i_74593, NM(64), SITE(110963)), Value((num(get(i_74593, NM(88), SITE(110964))) - 0.6)), Value(5.0), s2_74597, Value(22.0), made(SHAPE(1858), {Value(1.0), TX(8323), TX(7784)})}; call(G.crowd_2910, undefined, t169498, uint32_t(7)); });
}
(void)({ const Value t169499[] = {K_74592, add(get(i_74593, NM(64), SITE(110965)), Value(19.0)), Value((num(get(i_74593, NM(88), SITE(110966))) - 2.0)), TX(2331), Value((-1.0)), s2_74597}; call(G.park3_2911, undefined, t169499, uint32_t(6)); });
{ double e_74601 = 0.0;
for (; (e_74601 < 4.0); (e_74601 = (e_74601 + 1.0))) {
(void)G.goes_2912;
} }
(void)({ const Value t169501[] = {K_74592, P14_74595, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8324), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(524), {Value(0.8)})}; call(G.plate3_2808, undefined, t169501, uint32_t(9)); });
return undefined;
}
// stonelantern 95002
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value K_75044 = c[0]; Value q2_75045 = c[1]; Value T4_75046 = c[2]; 
Value P14_75047 = ({ const Value t170727[] = {K_75044, T4_75046}; call(G.at7_2947, undefined, t170727, uint32_t(2)); }); double n3_75048 = (1.0 + double(i32((num(({ const Value t170728 = T4_75046; ({ const Value t170729[] = {Value(1.0)}; invoke(t170728, NM(108), SITE(111587), t170729, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t170730 = T4_75046; ({ const Value t170731[] = {get(T4_75046, NM(0), SITE(111588)), get(T4_75046, NM(33), SITE(111589)), Value(0.6)}; invoke(t170730, NM(289), SITE(111590), t170731, uint32_t(3)); }); });
{ double e_75049 = 0.0;
for (; (e_75049 < n3_75048); (e_75049 = (e_75049 + 1.0))) {
(void)({ const Value t170733[] = {K_75044, P14_75047, Value(((e_75049 - ((n3_75048 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t170734[] = {get(q2_75045, NM(92), SITE(111591)), Value(e_75049)}; call(G.hash_29, undefined, t170734, uint32_t(2)); })))))}; call(G.lantern_2902, undefined, t170733, uint32_t(4)); });
} }
return undefined;
}
// kiosk 95312
Value w12437(const Call& c) { Globals& G = *now_; (void)c;     Value K_75290 = c[0]; Value q2_75291 = c[1]; Value T4_75292 = c[2]; 
(void)({ const Value t171443[] = {K_75290, ({ const Value t171444[] = {K_75290, T4_75292}; call(G.at7_2947, undefined, t171444, uint32_t(2)); }), Value(3.0), TX(8379), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_75291, NM(92), SITE(112019))}; call(G.stand4_2954, undefined, t171443, uint32_t(7)); });
return undefined;
}
// deliveryman 95340
Value w12442(const Call& c) { Globals& G = *now_; (void)c;     Value K_75318 = c[0]; Value q2_75319 = c[1]; Value T4_75320 = c[2]; 
(void)({ const Value t171505[] = {K_75318, get(q2_75319, NM(64), SITE(112058)), get(q2_75319, NM(88), SITE(112059)), get(q2_75319, NM(92), SITE(112060)), Value(36.0), Value(1.3), Value(object()), Value(function(w12443, "", 3, {K_75318, q2_75319, T4_75320}, 2))}; call(G.goes_2912, undefined, t171505, uint32_t(8)); });
return undefined;
}
// truckshow 95480
Value w12456(const Call& c) { Globals& G = *now_; (void)c;     Value K_75407 = c[0]; Value q2_75408 = c[1]; Value T4_75409 = c[2]; 
Value H6_75410 = get(get(K_75407, NM(101), SITE(112255)), NM(344), SITE(112256)); Value P14_75411 = get(get(get(get(K_75407, NM(101), SITE(112257)), NM(63), SITE(112258)), NM(560), SITE(112259)), NM(237), SITE(112260));
{ double e_75412 = 0.0;
for (; (e_75412 < 1.0); (e_75412 = (e_75412 + 1.0))) {
(void)({ const Value t171857 = K_75407; ({ const Value t171858[] = {made(SHAPE(473), {TX(8399), add(Value(40.0), ({ const Value t171859[] = {get(q2_75408, NM(92), SITE(112261)), Value(60.0)}; call(G.mod2_2856, undefined, t171859, uint32_t(2)); })), ({ Value t171860 = get(q2_75408, NM(64), SITE(112262)); add(t171860, Value((e_75412 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_75411, ({ const Value t171861[] = {get(q2_75408, NM(92), SITE(112263)), lengthOf(P14_75411, SITE(112264))}; call(G.mod2_2856, undefined, t171861, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_75408, NM(88), SITE(112265)), H6_75410}; invoke(t171857, NM(1455), SITE(112266), t171858, uint32_t(3)); }); });
} }
return undefined;
}
// squiddry 95607
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value K_75501 = c[0]; Value q2_75502 = c[1]; Value T4_75503 = c[2]; 
Value P14_75504 = ({ const Value t172127[] = {K_75501, T4_75503}; call(G.at7_2947, undefined, t172127, uint32_t(2)); }); Value f3_75505 = ({ const Value t172128[] = {K_75501}; call(G.near6_2076, undefined, t172128, uint32_t(1)); });
for (Walk t172129(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t172129.next();) { Value a2_75506 = t172129.now();
(void)({ const Value t172130 = P14_75504; ({ const Value t172131[] = {listed({listed({listed({a2_75506, Value(0.0)}), listed({a2_75506, Value(1.9)})})}), ({ const Value t172132[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_75505, undefined, t172132, uint32_t(1)); }), Value(1.4)}; invoke(t172130, NM(213), SITE(112450), t172131, uint32_t(3)); }); });
}
(void)({ const Value t172133 = P14_75504; ({ const Value t172134[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_75503, NM(205), SITE(112451)), Value(0.8)}; invoke(t172133, NM(213), SITE(112452), t172134, uint32_t(3)); }); });
{ double e_75507 = 0.0;
for (; (e_75507 < 26.0); (e_75507 = (e_75507 + 1.0))) {
{
double a2_75508 = ((-2.9) + (Jmod(e_75507, 13.0) * 0.47)); double y_75509 = ((e_75507 < 13.0) ? 1.8 : 1.1); double sw_75510 = (0.05 * std::sin(({ double t172136 = (num(get(K_75501, NM(105), SITE(112453))) * 2.2); (t172136 + e_75507); })));
(void)({ const Value t172137 = P14_75504; ({ const Value t172138[] = {listed({listed({Value((a2_75508 - 0.1)), Value(y_75509)}), listed({Value((a2_75508 + 0.1)), Value(y_75509)}), listed({Value(((a2_75508 + 0.16) + sw_75510)), Value((y_75509 - 0.14))}), listed({Value(((a2_75508 + 0.07) + sw_75510)), Value((y_75509 - 0.42))}), listed({Value(((a2_75508 - 0.05) + sw_75510)), Value((y_75509 - 0.42))}), listed({Value(((a2_75508 - 0.14) + sw_75510)), Value((y_75509 - 0.14))})}), ({ const Value t172139[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_75505, undefined, t172139, uint32_t(1)); }), Value(false)}; invoke(t172137, NM(211), SITE(112454), t172138, uint32_t(3)); }); });
}
} }
return undefined;
}
// parse 97150
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value f3_76021 = c[0]; 
if (!equal(Value(kindOf(f3_76021)), TX(88))) {
return listed({null, Value((truthy(({ const Value t173244 = G.SOFT3_3034; ({ const Value t173245[] = {f3_76021}; invoke(t173244, NM(10), SITE(113022), t173245, uint32_t(1)); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_76021, 0.0), TX(1332))) {
return listed({({ const Value t173246 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t173247[] = {Value(function(w12590, "", 1, {f3_76021}, 2))}; invoke(t173246, NM(41), SITE(113023), t173247, uint32_t(1)); }); }), Value((less(lengthOf(f3_76021, SITE(113026)), Value(7.0), 1) ? (num(({ const Value t173248[] = {({ const Value t173249 = f3_76021; ({ const Value t173250[] = {Value(7.0), Value(9.0)}; invoke(t173249, NM(197), SITE(113025), t173250, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(113024)), undefined, t173248, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_76022 = ({ const Value t173257 = ({ const Value t173255 = ({ const Value t173251 = f3_76021; ({ const Value t173252[] = {add(({ const Value t173253 = f3_76021; ({ const Value t173254[] = {TX(1385)}; invoke(t173253, NM(334), SITE(113027), t173254, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t173251, NM(197), SITE(113028), t173252, uint32_t(2)); }); }); ({ const Value t173256[] = {TX(25)}; invoke(t173255, NM(45), SITE(113029), t173256, uint32_t(1)); }); }); ({ const Value t173258[] = {global(NM(1025), SITE(113030))}; invoke(t173257, NM(41), SITE(113031), t173258, uint32_t(1)); }); });
return listed({({ const Value t173259 = q2_76022; ({ const Value t173260[] = {Value(0.0), Value(3.0)}; invoke(t173259, NM(197), SITE(113032), t173260, uint32_t(2)); }); }), ({ const Value t173261 = element(q2_76022, 3.0); !t173261.none() ? t173261 : Value(1.0); })});
}
// function 97551
Value w12623(const Call& c) { (void)c;      
return undefined;
}
// up 100089
Value w12823(const Call& c) { (void)c;      
return TX(8472);
}
// function 101812
Value w12909(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_77824 = c.fn->held_()[0];  Value c2_77826 = c[0]; Value p_77827 = c[1]; 
Value n3_77828 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_77824); Value g_77829 = ({ const Value t177087 = self; ({ const Value t177088[] = {c2_77826}; invoke(t177087, NM(289), SITE(115222), t177088, uint32_t(1)); }); });
{ double i_77830 = 0.0;
for (; less(Value(i_77830), n3_77828, 0); (i_77830 = (i_77830 + 1.0))) {
{
double u_77831 = (num(({ const Value t177090[] = {p_77827, Value(i_77830), add(Value(3.0), kind3_77824)}; call(G.hash_29, undefined, t177090, uint32_t(3)); })) - 0.5); double x_77832 = (u_77831 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_77824))); double h4_77833 = ((0.45 + (0.55 * num(({ const Value t177091[] = {p_77827, Value(i_77830), Value(5.0)}; call(G.hash_29, undefined, t177091, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_77831)))); double lean5_77834 = ({ double t177094 = (u_77831 * (0.5 + (0.5 * num(({ const Value t177092[] = {p_77827, Value(i_77830), Value(7.0)}; call(G.hash_29, undefined, t177092, uint32_t(3)); }))))); (t177094 + ((num(({ const Value t177093[] = {p_77827, Value(i_77830), Value(8.0)}; call(G.hash_29, undefined, t177093, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_77835 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_77824);
(void)({ const Value t177095 = c2_77826; invoke(t177095, NM(141), SITE(115223), nullptr, uint32_t(0)); });
(void)({ const Value t177096 = c2_77826; ({ const Value t177097[] = {Value((x_77832 - num(w_77835))), Value(0.0)}; invoke(t177096, NM(148), SITE(115224), t177097, uint32_t(2)); }); });
(void)({ const Value t177098 = c2_77826; ({ const Value t177099[] = {Value(((x_77832 - (num(w_77835) * 0.8)) + (lean5_77834 * 0.2))), Value((h4_77833 * 0.6)), Value((x_77832 + lean5_77834)), Value(h4_77833)}; invoke(t177098, NM(329), SITE(115225), t177099, uint32_t(4)); }); });
(void)({ const Value t177100 = c2_77826; ({ const Value t177101[] = {Value(((x_77832 + (num(w_77835) * 0.8)) + (lean5_77834 * 0.3))), Value((h4_77833 * 0.55)), add(Value(x_77832), w_77835), Value(0.0)}; invoke(t177100, NM(329), SITE(115226), t177101, uint32_t(4)); }); });
(void)({ const Value t177102 = c2_77826; invoke(t177102, NM(146), SITE(115227), nullptr, uint32_t(0)); });
(void)({ const Value t177103 = (truthy(Jmod(i_77830, 3.0)) ? g_77829 : TX(8487)); set(c2_77826, NM(49), t177103, SITE(115228)); t177103; });
(void)({ const Value t177104 = c2_77826; invoke(t177104, NM(143), SITE(115229), nullptr, uint32_t(0)); });
if ((equal(kind3_77824, Value(1.0)) && (Jmod(i_77830, 3.0) == 0.0))) {
{
(void)({ const Value t177105 = c2_77826; invoke(t177105, NM(141), SITE(115230), nullptr, uint32_t(0)); });
(void)({ const Value t177106 = c2_77826; ({ const Value t177107[] = {Value((x_77832 + lean5_77834)), Value((h4_77833 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_77834)), Value(0.0), Value(7.0)}; invoke(t177106, NM(142), SITE(115231), t177107, uint32_t(7)); }); });
(void)({ const Value t177108 = TX(1348); set(c2_77826, NM(49), t177108, SITE(115232)); t177108; });
(void)({ const Value t177109 = c2_77826; invoke(t177109, NM(143), SITE(115233), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// stopNear 102296
Value f13011(Value s2_78285, Value stops2_78280) { 
return ({ const Value t178029 = stops2_78280; ({ const Value t178030[] = {Value(function(w13012, "", 1, {s2_78285}, 2))}; invoke(t178029, NM(8), SITE(115832), t178030, uint32_t(1)); }); });
}
Value w13011(const Call& c) { (void)c; const Value stops2_78280 = c.fn->held_()[0]; return Value(f13011(c[0], stops2_78280)); }
// function 102670
Value w13122(const Call& c) { (void)c;   const Value o_78845 = c.fn->held_()[0]; const Value e_78853 = c.fn->held_()[1];  Value f3_78857 = c[0]; 
return ({ Value t178659 = ({ const Value t178658[] = {f3_78857}; call(o_78845, undefined, t178658, uint32_t(1)); }); add(t178659, Value((num(e_78853) * 0.84))); });
}
// put 103045
Value w13182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79170 = c[0]; 
const Value t179124 = get(self, NM(1284), SITE(116643)); needObject(t179124); Value c2_79171 = get(t179124, NM(110), SITE(116644)); Value c22_79172 = get(t179124, NM(2976), SITE(116645)); Value gl_79173 = get(t179124, NM(286), SITE(116646));
Value n3_79175 = (equal(get(d_79170, NM(230), SITE(116648)), Value(false)) ? Value(0.0) : get(self, NM(97), SITE(116647)));
if (less(n3_79175, Value(0.99), 1)) {
(void)f13183(c2_79171, 1.0, d_79170);
} else {
{
(void)f13183(c2_79171, 0.0, d_79170);
if (less(n3_79175, Value(0.01), 1)) {
{
(void)f13183(c22_79172, 1.0, d_79170);
(void)({ const Value t179125 = c2_79171; ({ const Value t179126[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t179125, NM(1021), SITE(116649), t179126, uint32_t(6)); }); });
(void)({ const Value t179127 = n3_79175; set(c2_79171, NM(163), t179127, SITE(116650)); t179127; });
(void)({ const Value t179128 = c2_79171; ({ const Value t179129[] = {get(c22_79172, NM(1477), SITE(116651)), Value(0.0), Value(0.0)}; invoke(t179128, NM(164), SITE(116652), t179129, uint32_t(3)); }); });
(void)({ const double t179130 = 1.0; set(c2_79171, NM(163), Value(t179130), SITE(116653)); t179130; });
}
}
}
}
if (truthy(({ const Value t179131 = G.GLOWS_3224; ({ const Value t179132[] = {get(d_79170, NM(179), SITE(116654))}; invoke(t179131, NM(196), SITE(116655), t179132, uint32_t(1)); }); }))) {
{
double e_79178 = ({ double t179133 = (4.0 * num(get(d_79170, NM(529), SITE(116656)))); Jmin(t179133, (num(get(d_79170, NM(749), SITE(116657))) * 0.2)); }); double f3_79179 = ({ double t179134 = (4.0 * num(get(d_79170, NM(529), SITE(116658)))); Jmin(t179134, (num(get(d_79170, NM(186), SITE(116659))) * 0.3)); });
(void)({ const Value t179135 = c2_79171; ({ const Value t179136[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t179135, NM(1021), SITE(116660), t179136, uint32_t(6)); }); });
(void)({ const Value t179137 = TX(1851); set(c2_79171, NM(281), t179137, SITE(116661)); t179137; });
Value g_79180 = ({ const Value t179138 = c2_79171; ({ const Value t179139[] = {Value(0.0), Value(0.0), get(d_79170, NM(749), SITE(116662)), Value(0.0)}; invoke(t179138, NM(233), SITE(116663), t179139, uint32_t(4)); }); });
for (Walk t179140(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_79178 / num(get(d_79170, NM(749), SITE(116664))))), Value(1.0)}), listed({Value((1.0 - (e_79178 / num(get(d_79170, NM(749), SITE(116665)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t179140.next();) { const Value t179141 = listOf(t179140.now()); Value u_79182 = element(t179141, 0.0); Value v_79183 = element(t179141, 1.0);
(void)({ const Value t179142 = g_79180; ({ const Value t179143[] = {u_79182, glue({TX(4966), v_79183, TX(76)})}; invoke(t179142, NM(234), SITE(116666), t179143, uint32_t(2)); }); });
}
(void)({ const Value t179144 = g_79180; set(c2_79171, NM(49), t179144, SITE(116667)); t179144; });
(void)({ const Value t179145 = c2_79171; ({ const Value t179146[] = {Value(0.0), Value(0.0), get(d_79170, NM(749), SITE(116668)), get(d_79170, NM(186), SITE(116669))}; invoke(t179145, NM(243), SITE(116670), t179146, uint32_t(4)); }); });
bool up6_79181 = !equal(get(d_79170, NM(9), SITE(116671)), TX(2131));
(void)(g_79180 = ({ const Value t179147 = c2_79171; ({ const Value t179148[] = {Value(0.0), (up6_79181 ? Value(0.0) : get(d_79170, NM(186), SITE(116672))), Value(0.0), (up6_79181 ? get(d_79170, NM(186), SITE(116673)) : Value(0.0))}; invoke(t179147, NM(233), SITE(116674), t179148, uint32_t(4)); }); }));
for (Walk t179149(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_79179 / num(get(d_79170, NM(186), SITE(116675))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t179149.next();) { const Value t179150 = listOf(t179149.now()); Value u_79184 = element(t179150, 0.0); Value v_79185 = element(t179150, 1.0);
(void)({ const Value t179151 = g_79180; ({ const Value t179152[] = {u_79184, glue({TX(4966), v_79185, TX(76)})}; invoke(t179151, NM(234), SITE(116676), t179152, uint32_t(2)); }); });
}
(void)({ const Value t179153 = g_79180; set(c2_79171, NM(49), t179153, SITE(116677)); t179153; });
(void)({ const Value t179154 = c2_79171; ({ const Value t179155[] = {Value(0.0), Value(0.0), get(d_79170, NM(749), SITE(116678)), get(d_79170, NM(186), SITE(116679))}; invoke(t179154, NM(243), SITE(116680), t179155, uint32_t(4)); }); });
}
}
(void)({ const Value t179156 = gl_79173; ({ const Value t179157[] = {get(self, NM(104), SITE(116681)), get(c2_79171, NM(1477), SITE(116682)), get(d_79170, NM(0), SITE(116683)), get(d_79170, NM(33), SITE(116684)), Value(false)}; invoke(t179156, NM(143), SITE(116685), t179157, uint32_t(5)); }); });
return undefined;
}
// apartX 103934
Value w13244(const Call& c) { (void)c;     Value a2_79469 = c[0]; Value b_79470 = c[1]; 
return Value(({ double t179567 = ({ double t179563 = ({ Value t179561 = element(a2_79469, 0.0); (num(t179561) - num(element(b_79470, 2.0))); }); Jmax(Jmax(0.0, t179563), ({ Value t179562 = element(b_79470, 0.0); (num(t179562) - num(element(a2_79469, 2.0))); })); }); Jhypot(t179567, ({ double t179566 = ({ Value t179564 = element(a2_79469, 1.0); (num(t179564) - num(element(b_79470, 3.0))); }); Jmax(Jmax(0.0, t179566), ({ Value t179565 = element(b_79470, 1.0); (num(t179565) - num(element(a2_79469, 3.0))); })); })); }));
}
// wallAt 104686
Value w13295(const Call& c) { (void)c;     Value c2_79552 = c[0]; Value u_79553 = c[1]; 
return Value(({ Value t179684 = ({ Value t179682 = get(c2_79552, NM(201), SITE(117085)); add(t179682, Value((0.28 * Jmin(1.0, (num(u_79553) / Jmax(0.02, num(get(c2_79552, NM(811), SITE(117086))))))))); }); Jmax(Jmax(num(t179684), (({ Value t179683 = get(c2_79552, NM(202), SITE(117087)); (num(t179683) - num(get(c2_79552, NM(166), SITE(117088)))); }) + 0.08)), 0.0); }));
}
// right_ 106535
Value w13373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79852 = c[0]; Value z_79853 = c[1]; 
Value H6_79854 = ({ const Value t180547 = get(self, NM(30), SITE(117730)); ({ const Value t180548[] = {X_79852}; invoke(t180547, NM(344), SITE(117731), t180548, uint32_t(1)); }); }); Value h4_79855 = ({ const Value t180549 = self; ({ const Value t180550[] = {X_79852, z_79853, Value(1.0), (less(z_79853, Value(53.0), 3) ? ({ const Value t180551 = self; ({ const Value t180552[] = {X_79852, z_79853}; invoke(t180551, NM(3055), SITE(117732), t180552, uint32_t(2)); }); }) : (less(z_79853, Value(45.0), 2) ? Value((num(H6_79854) - 0.06)) : ({ const Value t180553[] = {H6_79854, ({ const Value t180554 = self; ({ const Value t180555[] = {X_79852, Value(53.0)}; invoke(t180554, NM(3055), SITE(117733), t180555, uint32_t(2)); }); }), Value(((num(z_79853) - 45.0) / 8.0))}; call(G.mix_26, undefined, t180553, uint32_t(3)); })))}; invoke(t180549, NM(1272), SITE(117734), t180550, uint32_t(4)); }); });
return (less(z_79853, Value(340.0), 0) ? ({ Value t180556 = get(self, NM(30), SITE(117735)); f3643(t180556, X_79852, Value((num(z_79853) - 35.6)), h4_79855, Value(1.0)); }) : h4_79855);
}
// woods 106629
Value w13388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79945 = c[0]; Value z_79946 = c[1]; Value h4_79947 = c[2]; Value side7_79948 = c[3]; 
if (truthy(f3612(self, X_79945, z_79946, side7_79948))) {
return Value(0.0);
}
Value w_79949 = get(self, NM(30), SITE(117844)); const Value t180701 = listOf(({ const Value t180699 = w_79949; ({ const Value t180700[] = {X_79945}; invoke(t180699, NM(379), SITE(117845), t180700, uint32_t(1)); }); })); Value a2_79950 = element(t180701, 0.0); Value b_79951 = element(t180701, 1.0); Value t_79952 = element(t180701, 2.0); Value A3_79953 = element(get(get(self, NM(63), SITE(117846)), NM(351), SITE(117847)), a2_79950); Value B12_79954 = element(get(get(self, NM(63), SITE(117848)), NM(351), SITE(117849)), b_79951);
Box* k_79955 = box(Value(0.0));

(void)f13389(A3_79953, Value((1.0 - num(t_79952))), side7_79948, w_79949, X_79945, z_79946, h4_79947, k_79955);
(void)f13389(B12_79954, t_79952, side7_79948, w_79949, X_79945, z_79946, h4_79947, k_79955);
return Value(({ double t180704 = ({ Value t180703 = k_79955->v; (num(t180703) * num(({ const Value t180702[] = {z_79946, Value(78.0), Value(130.0)}; call(G.ease_28, undefined, t180702, uint32_t(3)); }))); }); Jmax(t180704, f3598(self, X_79945, z_79946, h4_79947, side7_79948)); }));
}
// function 106834
Value w13438(const Call& c) { Globals& G = *now_; (void)c;   const Value bore_80159 = c.fn->held_()[0]; const Value a2_80155 = c.fn->held_()[1]; const Value b_80156 = c.fn->held_()[2]; const double ds_80157 = num(c.fn->held_()[3]);  Value v_80169 = c[0]; 
return Value((num(v_80169) * num((truthy(bore_80159) ? ({ const Value t181224[] = {Value((1.0 + ((({ Value t181225 = get(a2_80155, NM(747), SITE(118380)); (num(t181225) - num(get(b_80156, NM(747), SITE(118381)))); }) / Jmax(0.1, ds_80157)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t181224, uint32_t(3)); }) : Value(0.62)))));
}
// up6 107102
Value f13506(Value X_80451, Box* gb_80440, Value g_80438, Box* ga_80439) { 
return (((({ Value t181796 = gb_80440->v; less(t181796, get(g_80438, NM(76), SITE(118830)), 1); }) && less(X_80451, Value((num(get(g_80438, NM(76), SITE(118831))) - 12.0)), 1)) || (({ Value t181797 = ga_80439->v; less(t181797, get(g_80438, NM(75), SITE(118832)), 0); }) && less(X_80451, add(get(g_80438, NM(75), SITE(118833)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t181794 = g_80438; ({ const Value t181795[] = {X_80451}; invoke(t181794, NM(616), SITE(118829), t181795, uint32_t(1)); }); }));
}
// function 107463
Value w13567(const Call& c) { (void)c;   const Value i_80774 = c.fn->held_()[0];  Value t_80860 = c[0]; 
return Value((((equal(get(t_80860, NM(9), SITE(119765)), TX(40)) && !truthy(get(t_80860, NM(74), SITE(119766)))) && ({ Value t182593 = get(i_80774, NM(90), SITE(119767)); less(t182593, add(get(t_80860, NM(64), SITE(119768)), Value(70.0)), 1); })) && ({ Value t182594 = get(i_80774, NM(90), SITE(119769)); less(t182594, Value((num(get(t_80860, NM(65), SITE(119770))) - 120.0)), 0); })));
}
// function 107464
Value w13568(const Call& c) { (void)c;   const bool sight_80796 = truthy(c.fn->held_()[0]); const Value q2_80792 = c.fn->held_()[1]; const Value i_80774 = c.fn->held_()[2];  Value K_80861 = c[0]; 
return (sight_80796 ? ({ const Value t182595 = K_80861; ({ const Value t182596[] = {q2_80792}; invoke(t182595, NM(918), SITE(119771), t182596, uint32_t(1)); }); }) : (truthy(get(i_80774, NM(3070), SITE(119774))) ? ({ const Value t182597 = K_80861; ({ const Value t182598[] = {q2_80792}; invoke(t182597, NM(1456), SITE(119772), t182598, uint32_t(1)); }); }) : ({ const Value t182599 = K_80861; ({ const Value t182600[] = {q2_80792}; invoke(t182599, NM(1349), SITE(119773), t182600, uint32_t(1)); }); })));
}
// quad2 107614
Value f13587(Value L3_81024, Value a2_81025, Value b_81026, Value y02_81027, Value y12_81028, double ua_81029, double ub_81030, Value c2_80999) { 
double va_81031 = ({ double t182831 = (num(get(c2_80999, NM(612), SITE(120023))) - num(y02_81027)); (t182831 / ({ Value t182830 = get(c2_80999, NM(612), SITE(120024)); (num(t182830) - num(get(c2_80999, NM(611), SITE(120025)))); })); }); double vb_81032 = ({ double t182833 = (num(get(c2_80999, NM(612), SITE(120026))) - num(y12_81028)); (t182833 / ({ Value t182832 = get(c2_80999, NM(612), SITE(120027)); (num(t182832) - num(get(c2_80999, NM(611), SITE(120028)))); })); });
(void)({ const Value t182834 = L3_81024; ({ const Value t182835[] = {element(a2_81025, 0.0), add(element(a2_81025, 2.0), y02_81027), element(a2_81025, 1.0), Value(ua_81029), Value(va_81031), element(b_81026, 0.0), add(element(b_81026, 2.0), y02_81027), element(b_81026, 1.0), Value(ub_81030), Value(va_81031), element(b_81026, 0.0), add(element(b_81026, 2.0), y12_81028), element(b_81026, 1.0), Value(ub_81030), Value(vb_81032), element(a2_81025, 0.0), add(element(a2_81025, 2.0), y02_81027), element(a2_81025, 1.0), Value(ua_81029), Value(va_81031), element(b_81026, 0.0), add(element(b_81026, 2.0), y12_81028), element(b_81026, 1.0), Value(ub_81030), Value(vb_81032), element(a2_81025, 0.0), add(element(a2_81025, 2.0), y12_81028), element(a2_81025, 1.0), Value(ua_81029), Value(vb_81032)}; invoke(t182834, NM(5), SITE(120029), t182835, uint32_t(30)); }); });
return undefined;
}
// lat2 107686
Value f13595(Value e_81134, Value i_81121, Value off3_81128) { 
return (less(get(i_81121, NM(91), SITE(120181)), Value(0.0), 0) ? Value(((-num(get(e_81134, NM(1647), SITE(120179)))) - num(off3_81128))) : add(get(e_81134, NM(1648), SITE(120180)), off3_81128));
}
// got 107984
Value w13625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_81287 = c[0]; Value q2_81288 = c[1]; 
if (equal(n3_81287, get(self, NM(2610), SITE(120608)))) {
{
(void)({ const Value t183360 = q2_81288; set(self, NM(1611), t183360, SITE(120609)); t183360; });
(void)({ const double t183361 = 0.0; set(self, NM(1364), Value(t183361), SITE(120610)); t183361; });
}
}
return undefined;
}
// face 111286
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81955 = c[0]; 
(void)({ const Value t186049 = P14_81955; ({ const Value t186050[] = {({ const Value t186051[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3451, undefined, t186051, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t186049, NM(166), SITE(121719), t186050, uint32_t(3)); }); });
return undefined;
}
// back 111999
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82062 = c[0]; 
Value l_82063 = ({ const Value t186616[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3451, undefined, t186616, uint32_t(5)); });
(void)f4421(P14_82062, 104.0, 198.0, 312.0, made(SHAPE(1997), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t186617 = P14_82062; ({ const Value t186618[] = {l_82063, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t186617, NM(166), SITE(121873), t186618, uint32_t(2)); }); });
(void)({ const Value t186619 = P14_82062; ({ const Value t186620[] = {l_82063, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.5), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.18)})})}; invoke(t186619, NM(201), SITE(121874), t186620, uint32_t(4)); }); });
{ double x_82064 = 8.0;
for (; (x_82064 < 104.0); (void)(x_82064 = (x_82064 + 12.0))) {
(void)({ const Value t186622 = P14_82062; ({ const Value t186623[] = {glue({TX(1626), Value(x_82064), TX(8708), Value(x_82064), TX(8709)}), Value(0.8), TX(1415), Value(0.22)}; invoke(t186622, NM(1775), SITE(121875), t186623, uint32_t(4)); }); });
} }
(void)({ const Value t186624 = P14_82062; ({ const Value t186625[] = {l_82063, Value(0.9), TX(1415), Value(0.7)}; invoke(t186624, NM(168), SITE(121876), t186625, uint32_t(4)); }); });
(void)({ const Value t186626 = P14_82062; ({ const Value t186627[] = {({ const Value t186628[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3451, undefined, t186628, uint32_t(5)); }), TX(2489)}; invoke(t186626, NM(76), SITE(121877), t186627, uint32_t(2)); }); });
(void)({ const Value t186629 = P14_82062; ({ const Value t186630[] = {TX(8710), Value(3.0), TX(2521), Value(0.9)}; invoke(t186629, NM(1775), SITE(121878), t186630, uint32_t(4)); }); });
(void)f4435(P14_82062, 92.0, made(SHAPE(1122), {Value(104.0)}));
(void)({ const Value t186631[] = {P14_82062, Value(100.0), Value(312.0)}; call(G.tops_3530, undefined, t186631, uint32_t(3)); });
(void)({ const Value t186632 = P14_82062; ({ const Value t186633[] = {({ const Value t186634[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3450, undefined, t186634, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t186632, NM(76), SITE(121879), t186633, uint32_t(2)); }); });
return undefined;
}
// back 112856
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82240 = c[0]; 
(void)({ const Value t187563[] = {P14_82240, ({ const Value t187564[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t187564, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_3494, undefined, t187563, uint32_t(5)); });
(void)({ const Value t187565[] = {P14_82240, ({ const Value t187566[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3453, undefined, t187566, uint32_t(5)); }), Value(function(w13964, "", 0, {P14_82240}, 2))}; call(G.inside9_3458, undefined, t187565, uint32_t(3)); });
(void)({ const Value t187567[] = {P14_82240, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_3514, undefined, t187567, uint32_t(6)); });
(void)({ const Value t187568 = P14_82240; ({ const Value t187569[] = {({ const Value t187570[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3451, undefined, t187570, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.7)}; invoke(t187568, NM(168), SITE(122176), t187569, uint32_t(4)); }); });
(void)({ const Value t187571[] = {P14_82240, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(8767), Value(true), Value(3.0)}; call(G.lam_6332, undefined, t187571, uint32_t(5)); });
(void)({ const Value t187572[] = {P14_82240, Value(36.0), Value(66.0), TX(1437), Value(126.0), Value(121.0)}; call(G.bump2_6335, undefined, t187572, uint32_t(6)); });
(void)({ const Value t187573 = P14_82240; ({ const Value t187574[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t187573, NM(547), SITE(122177), t187574, uint32_t(4)); }); });
(void)({ const Value t187575 = P14_82240; ({ const Value t187576[] = {TX(1412), ({ const Value t187577[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3451, undefined, t187577, uint32_t(5)); })}; invoke(t187575, NM(225), SITE(122178), t187576, uint32_t(2)); }); });
for (Walk t187578(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t187578.next();) { Value x_82241 = t187578.now();
(void)({ const Value t187579 = P14_82240; ({ const Value t187580[] = {({ const Value t187581[] = {Value((num(x_82241) - 4.0)), Value(349.0), add(x_82241, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3451, undefined, t187581, uint32_t(5)); }), TX(22)}; invoke(t187579, NM(166), SITE(122179), t187580, uint32_t(2)); }); });
}
(void)({ const Value t187582[] = {P14_82240, Value(108.0), Value(340.0)}; call(G.tops_3530, undefined, t187582, uint32_t(3)); });
(void)({ const Value t187583[] = {P14_82240, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2521)}; call(G.rungs_3495, undefined, t187583, uint32_t(7)); });
(void)({ const Value t187584[] = {P14_82240, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3466, undefined, t187584, uint32_t(4)); });
(void)({ const Value t187585 = P14_82240; ({ const Value t187586[] = {({ const Value t187587[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3451, undefined, t187587, uint32_t(5)); }), TX(8564)}; invoke(t187585, NM(76), SITE(122180), t187586, uint32_t(2)); }); });
(void)({ const Value t187588 = P14_82240; ({ const Value t187589[] = {({ const Value t187590[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3451, undefined, t187590, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t187588, NM(166), SITE(122181), t187589, uint32_t(3)); }); });
return undefined;
}
// nose 112955
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82258 = c[0]; 
(void)({ const Value t187719 = P14_82258; ({ const Value t187720[] = {({ const Value t187721[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3451, undefined, t187721, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t187719, NM(166), SITE(122226), t187720, uint32_t(2)); }); });
(void)({ const Value t187722 = P14_82258; ({ const Value t187723[] = {({ const Value t187724[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3450, undefined, t187724, uint32_t(4)); }), TX(1346), Value(0.9)}; invoke(t187722, NM(166), SITE(122227), t187723, uint32_t(3)); }); });
(void)({ const Value t187725 = P14_82258; ({ const Value t187726[] = {({ const Value t187727[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3450, undefined, t187727, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t187725, NM(1776), SITE(122228), t187726, uint32_t(4)); }); });
(void)({ const Value t187728 = P14_82258; ({ const Value t187729[] = {({ const Value t187730[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3451, undefined, t187730, uint32_t(5)); }), TX(2521)}; invoke(t187728, NM(166), SITE(122229), t187729, uint32_t(2)); }); });
(void)({ const Value t187731 = P14_82258; ({ const Value t187732[] = {({ const Value t187733[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3451, undefined, t187733, uint32_t(5)); }), TX(2489)}; invoke(t187731, NM(166), SITE(122230), t187732, uint32_t(2)); }); });
(void)({ const Value t187734 = P14_82258; ({ const Value t187735[] = {TX(8775), Value(2.2), TX(2521), Value(1.0)}; invoke(t187734, NM(168), SITE(122231), t187735, uint32_t(4)); }); });
(void)({ const Value t187736 = P14_82258; ({ const Value t187737[] = {({ const Value t187738[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3451, undefined, t187738, uint32_t(5)); }), TX(1417)}; invoke(t187736, NM(76), SITE(122232), t187737, uint32_t(2)); }); });
(void)({ const Value t187739[] = {P14_82258, Value(46.0), Value(40.0)}; call(G.drawbar_3547, undefined, t187739, uint32_t(3)); });
return undefined;
}
// bars2 113070
Value w13979(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82307 = c[0]; Value y_82308 = c[1]; Value w_82309 = c[2]; Value t187841 = c[3]; if (t187841.undef()) t187841 = Value(118.0); Value m3_82310 = t187841; 
(void)({ const Value t187842 = P14_82307; ({ const Value t187843[] = {glue({TX(1626), Value((-num(w_82309))), TX(25), y_82308, TX(8781), Value((num(y_82308) - 3.0)), TX(8782), Value((num(y_82308) - 3.0)), TX(2481), w_82309, TX(25), y_82308}), Value(3.0), TX(2489), Value(1.0)}; invoke(t187842, NM(168), SITE(122272), t187843, uint32_t(4)); }); });
if (truthy(m3_82310)) {
{
(void)({ const Value t187844 = P14_82307; ({ const Value t187845[] = {glue({TX(1626), Value((num(w_82309) * 0.74)), TX(25), y_82308, TX(2481), Value((num(w_82309) * 0.92)), TX(25), Value((num(m3_82310) - 4.0))}), Value(1.6), TX(2489), Value(1.0)}; invoke(t187844, NM(1775), SITE(122273), t187845, uint32_t(4)); }); });
(void)({ const Value t187846 = P14_82307; ({ const Value t187847[] = {({ const Value t187848[] = {Value((num(w_82309) * 0.98)), m3_82310, Value(6.4), Value(4.4)}; call(G.ov_3452, undefined, t187848, uint32_t(4)); }), TX(2489)}; invoke(t187846, NM(76), SITE(122274), t187847, uint32_t(2)); }); });
}
}
return undefined;
}
// back 113714
Value w14015(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82408 = c[0]; 
Value d_82409 = ({ const Value t188712[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3451, undefined, t188712, uint32_t(5)); });
(void)({ const Value t188713 = P14_82408; ({ const Value t188714[] = {d_82409, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t188713, NM(166), SITE(122572), t188714, uint32_t(2)); }); });
(void)({ const Value t188715 = P14_82408; ({ const Value t188716[] = {({ const Value t188717[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3451, undefined, t188717, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t188715, NM(166), SITE(122573), t188716, uint32_t(3)); }); });
{ double y_82410 = 74.0;
for (; (y_82410 < 204.0); (void)(y_82410 = (y_82410 + 14.0))) {
{
(void)({ const Value t188719 = P14_82408; ({ const Value t188720[] = {glue({TX(8848), Value(y_82410), TX(8849), Value(y_82410)}), Value(0.9), TX(1415), Value(0.3)}; invoke(t188719, NM(168), SITE(122574), t188720, uint32_t(4)); }); });
(void)({ const Value t188721 = P14_82408; ({ const Value t188722[] = {glue({TX(8848), Value((y_82410 - 1.2)), TX(8849), Value((y_82410 - 1.2))}), Value(0.7), TX(1558), Value(0.4)}; invoke(t188721, NM(168), SITE(122575), t188722, uint32_t(4)); }); });
}
} }
(void)({ const Value t188723 = P14_82408; ({ const Value t188724[] = {d_82409, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.5), TX(1415), Value(0.0)})})}; invoke(t188723, NM(201), SITE(122576), t188724, uint32_t(4)); }); });
(void)({ const Value t188725 = P14_82408; ({ const Value t188726[] = {d_82409, Value(1.2), TX(2489), Value(0.8)}; invoke(t188725, NM(168), SITE(122577), t188726, uint32_t(4)); }); });
(void)({ const Value t188727 = P14_82408; ({ const Value t188728[] = {({ const Value t188729[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3451, undefined, t188729, uint32_t(5)); }), TX(2489)}; invoke(t188727, NM(166), SITE(122578), t188728, uint32_t(2)); }); });
(void)({ const Value t188730[] = {P14_82408, TX(23), ({ const Value t188731[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3451, undefined, t188731, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188730, uint32_t(3)); });
(void)({ const Value t188732[] = {P14_82408, TX(1839), ({ const Value t188733[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3451, undefined, t188733, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188732, uint32_t(3)); });
(void)({ const Value t188734 = P14_82408; ({ const Value t188735[] = {TX(1412), ({ const Value t188736[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3451, undefined, t188736, uint32_t(5)); })}; invoke(t188734, NM(225), SITE(122579), t188735, uint32_t(2)); }); });
(void)({ const Value t188737[] = {P14_82408, Value(36.0), Value(54.0), TX(2503), Value(86.0), Value(80.0)}; call(G.bump2_6335, undefined, t188737, uint32_t(6)); });
(void)({ const Value t188738 = P14_82408; ({ const Value t188739[] = {TX(2514), ({ const Value t188740[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3451, undefined, t188740, uint32_t(5)); })}; invoke(t188738, NM(225), SITE(122580), t188739, uint32_t(2)); }); });
return undefined;
}
// nose 113731
Value w14016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82411 = c[0]; 
(void)({ Value t188741 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4418(P14_82411, t188741, TX(35), made(SHAPE(651), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_82412 = ({ const Value t188742[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3450, undefined, t188742, uint32_t(6)); });
(void)({ const Value t188743 = P14_82411; ({ const Value t188744[] = {n3_82412, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3459, Value(0.1)}), listed({Value(0.8), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t188743, NM(201), SITE(122581), t188744, uint32_t(4)); }); });
(void)({ const Value t188745 = P14_82411; ({ const Value t188746[] = {n3_82412, Value(0.6), TX(2484), Value(0.6)}; invoke(t188745, NM(168), SITE(122582), t188746, uint32_t(4)); }); });
(void)({ const Value t188747 = P14_82411; ({ const Value t188748[] = {({ const Value t188749[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3453, undefined, t188749, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t188747, NM(166), SITE(122583), t188748, uint32_t(2)); }); });
(void)({ const Value t188750[] = {P14_82411, TX(173), ({ const Value t188751[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3451, undefined, t188751, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188750, uint32_t(3)); });
(void)({ const Value t188752[] = {P14_82411, TX(1839), ({ const Value t188753[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3451, undefined, t188753, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188752, uint32_t(3)); });
(void)({ const Value t188754 = P14_82411; ({ const Value t188755[] = {({ const Value t188756[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3451, undefined, t188756, uint32_t(5)); }), TX(2534)}; invoke(t188754, NM(166), SITE(122584), t188755, uint32_t(2)); }); });
(void)({ const Value t188757[] = {P14_82411, Value(36.0), Value(54.0), TX(2503), Value(86.0), Value(80.0)}; call(G.bump2_6335, undefined, t188757, uint32_t(6)); });
return undefined;
}
// first 113944
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82456 = c[0]; Value back4_82457 = c[1]; 
(void)({ const Value t188922[] = {P14_82456, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_3566, undefined, t188922, uint32_t(4)); });
(void)({ const Value t188923 = P14_82456; ({ const Value t188924[] = {TX(8855), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t188923, NM(76), SITE(122631), t188924, uint32_t(2)); }); });
(void)({ const Value t188925 = P14_82456; ({ const Value t188926[] = {TX(8856), Value(4.0), TX(2521), Value(1.0)}; invoke(t188925, NM(1775), SITE(122632), t188926, uint32_t(4)); }); });
(void)({ const Value t188927 = P14_82456; ({ const Value t188928[] = {TX(8857), Value(2.6), TX(2521), Value(1.0)}; invoke(t188927, NM(168), SITE(122633), t188928, uint32_t(4)); }); });
Value e_82458 = ({ const Value t188929[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3452, undefined, t188929, uint32_t(4)); });
(void)f14036(P14_82456, e_82458, back4_82457);
(void)({ const Value t188930 = P14_82456; ({ const Value t188931[] = {TX(8858), Value(1.6), TX(2521), Value(1.0)}; invoke(t188930, NM(168), SITE(122634), t188931, uint32_t(4)); }); });
(void)({ const Value t188932 = P14_82456; ({ const Value t188933[] = {({ const Value t188934[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3451, undefined, t188934, uint32_t(5)); }), TX(1558)}; invoke(t188932, NM(166), SITE(122635), t188933, uint32_t(2)); }); });
if (!truthy(back4_82457)) {
{
for (Walk t188935(listed({Value((-34.0)), Value(34.0)})); t188935.next();) { Value x_82462 = t188935.now();
(void)f4446(P14_82456, x_82462, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t188936 = P14_82456; ({ const Value t188937[] = {({ const Value t188938[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3451, undefined, t188938, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t188936, NM(76), SITE(122636), t188937, uint32_t(2)); }); });
(void)({ const Value t188939 = P14_82456; ({ const Value t188940[] = {({ const Value t188941[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3451, undefined, t188941, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t188939, NM(76), SITE(122637), t188940, uint32_t(2)); }); });
(void)({ const Value t188942 = P14_82456; ({ const Value t188943[] = {({ const Value t188944[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3451, undefined, t188944, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t188942, NM(166), SITE(122638), t188943, uint32_t(2)); }); });
(void)({ const Value t188945 = P14_82456; ({ const Value t188946[] = {({ const Value t188947[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3451, undefined, t188947, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t188945, NM(166), SITE(122639), t188946, uint32_t(2)); }); });
}
}
return undefined;
}
// q2 115382
Value f14121(Value t_82798, Value k_82796) { Globals& G = *now_; 
return ({ const Value t191520[] = {({ const Value t191525 = ({ const Value t191523 = ({ const Value t191521 = t_82798; ({ const Value t191522[] = {TX(190)}; invoke(t191521, NM(45), SITE(123489), t191522, uint32_t(1)); }); }); ({ const Value t191524[] = {Value(function(w14122, "", 1, {k_82796}, 2))}; invoke(t191523, NM(41), SITE(123490), t191524, uint32_t(1)); }); }); ({ const Value t191526[] = {TX(190)}; invoke(t191525, NM(42), SITE(123491), t191526, uint32_t(1)); }); })}; call(G.s_3580, undefined, t191520, uint32_t(1)); });
}
// spoke2 116638
Value w14180(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83194 = c[0]; const Value t193986 = listOf(c[1]); const Value t193987 = listOf(element(t193986, 0.0)); Value a2_83195 = element(t193987, 0.0); Value b_83196 = element(t193987, 1.0); const Value t193988 = listOf(element(t193986, 1.0)); Value c2_83197 = element(t193988, 0.0); Value d_83198 = element(t193988, 1.0); Value w_83199 = c[2]; Value v_83200 = c[3]; Value col_83201 = c[4]; 
double l_83202 = ({ double t193989 = (num(c2_83197) - num(a2_83195)); Jhypot(t193989, (num(d_83198) - num(b_83196))); }); double x_83203 = (((-(num(d_83198) - num(b_83196))) / l_83202) / 2.0); double y_83204 = (((num(c2_83197) - num(a2_83195)) / l_83202) / 2.0); Value q2_83205 = glue({TX(1626), ({ const Value t193990[] = {add(a2_83195, Value((x_83203 * num(w_83199))))}; call(G.R_3601, undefined, t193990, uint32_t(1)); }), TX(25), ({ const Value t193991[] = {add(b_83196, Value((y_83204 * num(w_83199))))}; call(G.R_3601, undefined, t193991, uint32_t(1)); }), TX(2481), ({ const Value t193992[] = {add(c2_83197, Value((x_83203 * num(v_83200))))}; call(G.R_3601, undefined, t193992, uint32_t(1)); }), TX(25), ({ const Value t193993[] = {add(d_83198, Value((y_83204 * num(v_83200))))}; call(G.R_3601, undefined, t193993, uint32_t(1)); }), TX(2481), ({ const Value t193994[] = {Value((num(c2_83197) - (x_83203 * num(v_83200))))}; call(G.R_3601, undefined, t193994, uint32_t(1)); }), TX(25), ({ const Value t193995[] = {Value((num(d_83198) - (y_83204 * num(v_83200))))}; call(G.R_3601, undefined, t193995, uint32_t(1)); }), TX(2481), ({ const Value t193996[] = {Value((num(a2_83195) - (x_83203 * num(w_83199))))}; call(G.R_3601, undefined, t193996, uint32_t(1)); }), TX(25), ({ const Value t193997[] = {Value((num(b_83196) - (y_83204 * num(w_83199))))}; call(G.R_3601, undefined, t193997, uint32_t(1)); }), TX(2482)});
(void)({ const Value t193998 = P14_83194; ({ const Value t193999[] = {q2_83205, col_83201}; invoke(t193998, NM(166), SITE(124346), t193999, uint32_t(2)); }); });
(void)({ const Value t194000 = P14_83194; ({ const Value t194001[] = {q2_83205, Value(0.3), TX(1415), Value(0.5)}; invoke(t194000, NM(168), SITE(124347), t194001, uint32_t(4)); }); });
return undefined;
}
// tread 116717
Value w14192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83264 = c[0]; Value r_83265 = c[1]; Value w_83266 = c[2]; Value k_83267 = c[3]; 
Value d_83268 = ({ const Value t194123[] = {Value(((-num(w_83266)) / 2.0)), Value(0.0), w_83266, Value((2.0 * num(r_83265))), Value((num(w_83266) * 0.46))}; call(G.box6_3610, undefined, t194123, uint32_t(5)); });
(void)({ const Value t194124 = P14_83264; ({ const Value t194125[] = {d_83268, TX(2523)}; invoke(t194124, NM(166), SITE(124405), t194125, uint32_t(2)); }); });
(void)({ const Value t194126 = P14_83264; ({ const Value t194127[] = {d_83268, Value(((-num(w_83266)) / 2.0)), Value((num(w_83266) / 2.0)), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.25), TX(1415), Value(0.1)}), listed({Value(0.5), TX(1558), Value(0.07)}), listed({Value(0.75), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.75)})})}; invoke(t194126, NM(1774), SITE(124406), t194127, uint32_t(4)); }); });
if (truthy(k_83267)) {
{ double y_83269 = 2.4; double n3_83270 = 0.0;
for (; ({ double t194129 = y_83269; (t194129 < ((2.0 * num(r_83265)) - 2.0)); }); (void)(y_83269 = (y_83269 + 4.4)), (n3_83270 = (n3_83270 + 1.0))) {
{
double o_83271 = Jmod(n3_83270, 2.0);
(void)({ const Value t194130 = P14_83264; ({ const Value t194131[] = {({ const Value t194132[] = {Value((truthy(o_83271) ? (num(w_83266) * 0.02) : (num(w_83266) * 0.16))), ({ const Value t194133[] = {Value(y_83269)}; call(G.R_3601, undefined, t194133, uint32_t(1)); }), Value((num(w_83266) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_3610, undefined, t194132, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t194130, NM(76), SITE(124407), t194131, uint32_t(2)); }); });
(void)({ const Value t194134 = P14_83264; ({ const Value t194135[] = {({ const Value t194136[] = {Value((num(w_83266) * 0.4)), ({ const Value t194137[] = {Value((y_83269 + 1.0))}; call(G.R_3601, undefined, t194137, uint32_t(1)); }), Value((num(w_83266) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_3610, undefined, t194136, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194134, NM(76), SITE(124408), t194135, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t194138 = P14_83264; ({ const Value t194139[] = {glue({TX(1626), ({ const Value t194140[] = {Value((num(w_83266) * 0.2))}; call(G.R_3601, undefined, t194140, uint32_t(1)); }), TX(25), ({ const Value t194141[] = {Value((num(w_83266) * 0.3))}; call(G.R_3601, undefined, t194141, uint32_t(1)); }), TX(9307), ({ const Value t194142[] = {Value(({ double t194143 = (2.0 * num(r_83265)); (t194143 - (num(w_83266) * 0.3)); }))}; call(G.R_3601, undefined, t194142, uint32_t(1)); })}), Value(0.5), TX(1415), Value(0.8)}; invoke(t194138, NM(1775), SITE(124409), t194139, uint32_t(4)); }); });
{ double y_83272 = 5.0;
for (; ({ double t194145 = y_83272; (t194145 < ((2.0 * num(r_83265)) - 5.0)); }); (void)(y_83272 = (y_83272 + 7.0))) {
(void)({ const Value t194146 = P14_83264; ({ const Value t194147[] = {glue({TX(1626), ({ const Value t194148[] = {Value((num(w_83266) * 0.24))}; call(G.R_3601, undefined, t194148, uint32_t(1)); }), TX(25), Value(y_83272), TX(2481), ({ const Value t194149[] = {Value((num(w_83266) * 0.4))}; call(G.R_3601, undefined, t194149, uint32_t(1)); }), TX(25), Value((y_83272 + 3.4))}), Value(0.5), TX(1415), Value(0.7)}; invoke(t194146, NM(1775), SITE(124410), t194147, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// w 118287
Value f14243(Value d_83528, double y02_83529, double y12_83530, Value P14_83525) { 
(void)({ const Value t197511 = P14_83525; ({ const Value t197512[] = {d_83528, TX(1836)}; invoke(t197511, NM(166), SITE(125526), t197512, uint32_t(2)); }); });
(void)({ const Value t197513 = P14_83525; ({ const Value t197514[] = {d_83528, Value(y02_83529), Value(y12_83530), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t197513, NM(201), SITE(125527), t197514, uint32_t(4)); }); });
(void)({ const Value t197515 = P14_83525; ({ const Value t197516[] = {d_83528, Value(0.5), TX(1415), Value(0.8)}; invoke(t197515, NM(168), SITE(125528), t197516, uint32_t(4)); }); });
return undefined;
}
// front 118386
Value w14247(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83546 = c[0]; 
(void)({ const Value t197660 = P14_83546; ({ const Value t197661[] = {({ const Value t197662[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_3610, undefined, t197662, uint32_t(5)); }), TX(1415)}; invoke(t197660, NM(76), SITE(125575), t197661, uint32_t(2)); }); });
(void)({ const Value t197663 = P14_83546; ({ const Value t197664[] = {TX(10485), Value(0.4), TX(1414), Value(0.6)}; invoke(t197663, NM(1775), SITE(125576), t197664, uint32_t(4)); }); });
(void)({ const Value t197665 = P14_83546; ({ const Value t197666[] = {({ const Value t197667[] = {TX(10486)}; call(G.shut_3607, undefined, t197667, uint32_t(1)); }), TX(1414)}; invoke(t197665, NM(166), SITE(125577), t197666, uint32_t(2)); }); });
(void)({ const Value t197668 = P14_83546; ({ const Value t197669[] = {({ const Value t197670[] = {TX(10486)}; call(G.shut_3607, undefined, t197670, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t197668, NM(201), SITE(125578), t197669, uint32_t(4)); }); });
(void)({ const Value t197671 = P14_83546; ({ const Value t197672[] = {({ const Value t197673[] = {TX(10487)}; call(G.half2_3605, undefined, t197673, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t197671, NM(166), SITE(125579), t197672, uint32_t(2)); }); });
(void)({ const Value t197674 = P14_83546; ({ const Value t197675[] = {({ const Value t197676[] = {TX(10488)}; call(G.shut_3607, undefined, t197676, uint32_t(1)); }), TX(1414)}; invoke(t197674, NM(166), SITE(125580), t197675, uint32_t(2)); }); });
(void)({ const Value t197677 = P14_83546; ({ const Value t197678[] = {({ const Value t197679[] = {TX(10488)}; call(G.shut_3607, undefined, t197679, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t197677, NM(201), SITE(125581), t197678, uint32_t(4)); }); });
(void)({ const Value t197680[] = {P14_83546, ({ const Value t197681[] = {TX(10489)}; call(G.half2_3605, undefined, t197681, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3624, undefined, t197680, uint32_t(4)); });
(void)({ const Value t197682 = P14_83546; ({ const Value t197683[] = {TX(10490), Value(0.5), TX(1415), Value(0.6)}; invoke(t197682, NM(168), SITE(125582), t197683, uint32_t(4)); }); });
(void)({ const Value t197684[] = {P14_83546, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3623, undefined, t197684, uint32_t(2)); });
(void)({ const Value t197685[] = {P14_83546, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t197685, uint32_t(3)); });
(void)({ const Value t197686[] = {P14_83546, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3623, undefined, t197686, uint32_t(2)); });
(void)({ const Value t197687[] = {P14_83546, Value(143.0), Value(1.0)}; call(G.hat2_3626, undefined, t197687, uint32_t(3)); });
{ double y_83550 = 46.0;
for (; (y_83550 < 68.0); (void)(y_83550 = (y_83550 + 2.4))) {
(void)({ const Value t197689 = P14_83546; ({ const Value t197690[] = {glue({TX(10491), ({ const Value t197691[] = {Value(y_83550)}; call(G.R_3601, undefined, t197691, uint32_t(1)); }), TX(10492)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t197689, NM(168), SITE(125583), t197690, uint32_t(4)); }); });
} }
(void)({ const Value t197692 = P14_83546; ({ const Value t197693[] = {({ const Value t197694[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3610, undefined, t197694, uint32_t(5)); }), TX(1414)}; invoke(t197692, NM(166), SITE(125584), t197693, uint32_t(2)); }); });
(void)({ const Value t197695 = P14_83546; ({ const Value t197696[] = {({ const Value t197697[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3610, undefined, t197697, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t197695, NM(201), SITE(125585), t197696, uint32_t(4)); }); });
(void)({ const Value t197698 = P14_83546; ({ const Value t197699[] = {TX(10493), Value(2.4), TX(1415), Value(1.0)}; invoke(t197698, NM(1775), SITE(125586), t197699, uint32_t(4)); }); });
Value t_83547 = ({ const Value t197700[] = {TX(10494)}; call(G.half2_3605, undefined, t197700, uint32_t(1)); });
(void)({ const Value t197701 = P14_83546; ({ const Value t197702[] = {t_83547}; invoke(t197701, NM(166), SITE(125587), t197702, uint32_t(1)); }); });
(void)({ const Value t197703 = P14_83546; ({ const Value t197704[] = {t_83547, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.5), TX(1437), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.8)})})}; invoke(t197703, NM(201), SITE(125588), t197704, uint32_t(4)); }); });
(void)({ const Value t197705 = P14_83546; ({ const Value t197706[] = {t_83547, Value(0.4), TX(2484), Value(0.7)}; invoke(t197705, NM(168), SITE(125589), t197706, uint32_t(4)); }); });
(void)({ const Value t197707[] = {P14_83546, ({ const Value t197708[] = {TX(10495)}; call(G.run4_3608, undefined, t197708, uint32_t(1)); }), Value(2.5), TX(1414)}; call(G.tube6_3631, undefined, t197707, uint32_t(4)); });
(void)({ const Value t197709 = P14_83546; ({ const Value t197710[] = {TX(10463), Value(0.9), TX(1414), Value(1.0)}; invoke(t197709, NM(1775), SITE(125590), t197710, uint32_t(4)); }); });
(void)({ const Value t197711 = P14_83546; ({ const Value t197712[] = {({ const Value t197713[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3609, undefined, t197713, uint32_t(4)); }), TX(1414)}; invoke(t197711, NM(76), SITE(125591), t197712, uint32_t(2)); }); });
(void)({ const Value t197714 = P14_83546; ({ const Value t197715[] = {({ const Value t197716[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3609, undefined, t197716, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t197714, NM(1776), SITE(125592), t197715, uint32_t(4)); }); });
(void)({ const Value t197717[] = {P14_83546, TX(10496), Value(3.8), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t197717, uint32_t(5)); });
(void)({ const Value t197718[] = {P14_83546, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t197718, uint32_t(3)); });
(void)({ const Value t197719[] = {P14_83546, Value(32.0), Value(13.0)}; call(G.tread_3630, undefined, t197719, uint32_t(3)); });
(void)({ const Value t197720 = P14_83546; ({ const Value t197721[] = {TX(10497), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t197720, NM(1775), SITE(125593), t197721, uint32_t(4)); }); });
Value g_83548 = ({ const Value t197722[] = {TX(10498)}; call(G.half2_3605, undefined, t197722, uint32_t(1)); });
(void)({ const Value t197723 = P14_83546; ({ const Value t197724[] = {({ const Value t197725[] = {TX(10499)}; call(G.shut_3607, undefined, t197725, uint32_t(1)); }), TX(1407)}; invoke(t197723, NM(76), SITE(125594), t197724, uint32_t(2)); }); });
(void)({ const Value t197726 = P14_83546; ({ const Value t197727[] = {g_83548}; invoke(t197726, NM(166), SITE(125595), t197727, uint32_t(1)); }); });
(void)({ const Value t197728 = P14_83546; ({ const Value t197729[] = {g_83548, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.6), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.9)})})}; invoke(t197728, NM(201), SITE(125596), t197729, uint32_t(4)); }); });
(void)({ const Value t197730 = P14_83546; ({ const Value t197731[] = {g_83548, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.25), TX(1749), Value(0.0)}), listed({Value(0.45), TX(1346), Value(0.4)}), listed({Value(0.6), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t197730, NM(1774), SITE(125597), t197731, uint32_t(4)); }); });
(void)({ const Value t197732 = P14_83546; ({ const Value t197733[] = {g_83548, Value(0.4), TX(2484), Value(0.8)}; invoke(t197732, NM(168), SITE(125598), t197733, uint32_t(4)); }); });
(void)({ const Value t197734 = P14_83546; ({ const Value t197735[] = {({ const Value t197736[] = {TX(10500)}; call(G.run4_3608, undefined, t197736, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t197734, NM(1775), SITE(125599), t197735, uint32_t(4)); }); });
for (Walk t197737(listed({listed({TX(10501), Value(5.0)}), listed({TX(10502), Value(6.8)})})); t197737.next();) { const Value t197738 = listOf(t197737.now()); Value d_83551 = element(t197738, 0.0); Value w_83552 = element(t197738, 1.0);
{
(void)({ const Value t197739 = P14_83546; ({ const Value t197740[] = {d_83551, add(w_83552, Value(0.5)), TX(1415), Value(0.6)}; invoke(t197739, NM(1775), SITE(125600), t197740, uint32_t(4)); }); });
(void)({ const Value t197741 = P14_83546; ({ const Value t197742[] = {d_83551, w_83552, TX(2502), Value(1.0)}; invoke(t197741, NM(1775), SITE(125601), t197742, uint32_t(4)); }); });
(void)({ const Value t197743 = P14_83546; ({ const Value t197744[] = {d_83551, Value((num(w_83552) * 0.5)), TX(1414), Value(1.0)}; invoke(t197743, NM(1775), SITE(125602), t197744, uint32_t(4)); }); });
(void)({ const Value t197745 = P14_83546; ({ const Value t197746[] = {d_83551, Value((num(w_83552) * 0.16)), TX(1558), Value(0.8)}; invoke(t197745, NM(1775), SITE(125603), t197746, uint32_t(4)); }); });
}
}
(void)({ const Value t197747 = P14_83546; ({ const Value t197748[] = {({ const Value t197749[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3609, undefined, t197749, uint32_t(3)); }), TX(1414)}; invoke(t197747, NM(76), SITE(125604), t197748, uint32_t(2)); }); });
(void)({ const Value t197750 = P14_83546; ({ const Value t197751[] = {({ const Value t197752[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3609, undefined, t197752, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t197750, NM(1775), SITE(125605), t197751, uint32_t(4)); }); });
(void)({ const Value t197753 = P14_83546; ({ const Value t197754[] = {({ const Value t197755[] = {TX(10503)}; call(G.run4_3608, undefined, t197755, uint32_t(1)); }), Value(1.8), TX(1414), Value(1.0)}; invoke(t197753, NM(1775), SITE(125606), t197754, uint32_t(4)); }); });

(void)f14248(18.4, 83.4, 6.2, TX(8540), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_83546);
(void)f14248(25.6, 77.6, 3.6, TX(1839), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_83546);
(void)({ const Value t197756 = P14_83546; ({ const Value t197757[] = {({ const Value t197758[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3609, undefined, t197758, uint32_t(3)); }), TX(1414)}; invoke(t197756, NM(166), SITE(125607), t197757, uint32_t(2)); }); });
(void)({ const Value t197759 = P14_83546; ({ const Value t197760[] = {({ const Value t197761[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3609, undefined, t197761, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t197759, NM(201), SITE(125608), t197760, uint32_t(4)); }); });
(void)({ const Value t197762 = P14_83546; ({ const Value t197763[] = {({ const Value t197764[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3609, undefined, t197764, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t197762, NM(168), SITE(125609), t197763, uint32_t(4)); }); });
(void)({ const Value t197765 = P14_83546; ({ const Value t197766[] = {TX(173), glue({TX(10504)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t197765, NM(225), SITE(125610), t197766, uint32_t(3)); }); });
(void)({ const Value t197767 = P14_83546; ({ const Value t197768[] = {({ const Value t197769[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3609, undefined, t197769, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t197767, NM(201), SITE(125611), t197768, uint32_t(4)); }); });
for (Walk t197770(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t197770.next();) { Value x_83559 = t197770.now();
(void)({ const Value t197771 = P14_83546; ({ const Value t197772[] = {glue({TX(1626), x_83559, TX(25), ({ const Value t197773[] = {Value((93.4 - std::sqrt((74.0 - (num(x_83559) * num(x_83559))))))}; call(G.R_3601, undefined, t197773, uint32_t(1)); }), TX(9307), ({ const Value t197774[] = {Value((93.4 + std::sqrt((74.0 - (num(x_83559) * num(x_83559))))))}; call(G.R_3601, undefined, t197774, uint32_t(1)); })}), Value(0.25), TX(2489), Value(0.4)}; invoke(t197771, NM(168), SITE(125612), t197772, uint32_t(4)); }); });
}
return undefined;
}
// front 121123
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84234 = c[0]; 
(void)({ const Value t202398 = P14_84234; ({ const Value t202399[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t202398, NM(518), SITE(127384), t202399, uint32_t(3)); }); });
(void)({ const Value t202400 = P14_84234; ({ const Value t202401[] = {TX(11441), TX(1415)}; invoke(t202400, NM(166), SITE(127385), t202401, uint32_t(2)); }); });
Value O2_84235 = ({ const Value t202402[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3688, undefined, t202402, uint32_t(1)); });
(void)({ const Value t202403[] = {P14_84234, O2_84235, Value(80.0), Value(121.0), made(SHAPE(649), {Value(0.4)})}; call(G.shell3_3692, undefined, t202403, uint32_t(5)); });
(void)({ const Value t202404[] = {P14_84234, ({ const Value t202405[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3688, undefined, t202405, uint32_t(1)); }), ({ const Value t202406[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3688, undefined, t202406, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3693, undefined, t202404, uint32_t(6)); });
(void)({ const Value t202407 = P14_84234; ({ const Value t202408[] = {TX(11442), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t202407, NM(76), SITE(127386), t202408, uint32_t(2)); }); });
(void)({ const Value t202409 = P14_84234; ({ const Value t202410[] = {TX(11443), Value(0.8), TX(1414), Value(0.85)}; invoke(t202409, NM(1775), SITE(127387), t202410, uint32_t(4)); }); });
(void)({ const Value t202411 = P14_84234; ({ const Value t202412[] = {TX(11444), Value(0.8), TX(1414), Value(0.7)}; invoke(t202411, NM(168), SITE(127388), t202412, uint32_t(4)); }); });
(void)({ const Value t202413 = P14_84234; ({ const Value t202414[] = {TX(11445), TX(1415)}; invoke(t202413, NM(76), SITE(127389), t202414, uint32_t(2)); }); });
(void)({ const Value t202415 = P14_84234; ({ const Value t202416[] = {TX(11446), Value(0.7), TX(2502)}; invoke(t202415, NM(168), SITE(127390), t202416, uint32_t(3)); }); });
(void)({ const Value t202417 = P14_84234; ({ const Value t202418[] = {TX(11447), Value(0.7), TX(2502)}; invoke(t202417, NM(168), SITE(127391), t202418, uint32_t(3)); }); });
(void)({ const Value t202419 = P14_84234; ({ const Value t202420[] = {({ const Value t202421[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3688, undefined, t202421, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.18)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t202419, NM(201), SITE(127392), t202420, uint32_t(4)); }); });
(void)({ const Value t202422[] = {P14_84234, TX(11448), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1749), Value(0.0)}), listed({Value(0.45), TX(1749), Value(0.5)}), listed({Value(1.0), TX(1749), Value(0.2)})})}; call(G.side4_3696, undefined, t202422, uint32_t(5)); });
(void)({ const Value t202423 = P14_84234; ({ const Value t202424[] = {TX(11449), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t202423, NM(1776), SITE(127393), t202424, uint32_t(4)); }); });
(void)({ const Value t202425 = P14_84234; ({ const Value t202426[] = {TX(11450), Value(0.4), TX(2484), Value(0.7)}; invoke(t202425, NM(168), SITE(127394), t202426, uint32_t(4)); }); });
(void)({ const Value t202427 = P14_84234; ({ const Value t202428[] = {TX(11451), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(0.4), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.75)})})}; invoke(t202427, NM(201), SITE(127395), t202428, uint32_t(4)); }); });
(void)({ const Value t202429 = P14_84234; ({ const Value t202430[] = {TX(11451), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1749), Value(0.1)}), listed({Value(0.14), TX(1749), Value(0.4)}), listed({Value(0.4), TX(1749), Value(0.0)}), listed({Value(0.6), TX(1749), Value(0.0)}), listed({Value(0.86), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1749), Value(0.1)})})}; invoke(t202429, NM(1774), SITE(127396), t202430, uint32_t(4)); }); });
(void)({ const Value t202431 = P14_84234; ({ const Value t202432[] = {({ const Value t202433[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3691, undefined, t202433, uint32_t(4)); }), TX(1414)}; invoke(t202431, NM(76), SITE(127397), t202432, uint32_t(2)); }); });
(void)({ const Value t202434 = P14_84234; ({ const Value t202435[] = {TX(11452), Value(0.5), TX(1414), Value(0.9)}; invoke(t202434, NM(1775), SITE(127398), t202435, uint32_t(4)); }); });
for (Walk t202436(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t202436.next();) { const Value t202437 = listOf(t202436.now()); Value x_84236 = element(t202437, 0.0); Value y_84237 = element(t202437, 1.0);
{
(void)({ const Value t202438 = P14_84234; ({ const Value t202439[] = {glue({TX(1626), Value((num(x_84236) - 9.0)), TX(25), add(y_84237, Value(2.6)), TX(2481), add(x_84236, Value(9.0)), TX(25), add(y_84237, Value(2.6)), TX(2497), add(x_84236, Value(9.0)), TX(25), Value((num(y_84237) - 3.6)), TX(190), Value((num(x_84236) - 9.0)), TX(25), Value((num(y_84237) - 3.6)), TX(190), Value((num(x_84236) - 9.0)), TX(25), add(y_84237, Value(2.6))}), Value(0.35), TX(2484), Value(0.65)}; invoke(t202438, NM(168), SITE(127399), t202439, uint32_t(4)); }); });
(void)({ const Value t202440 = P14_84234; ({ const Value t202441[] = {({ const Value t202442[] = {x_84236, Value((num(y_84237) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3691, undefined, t202442, uint32_t(4)); }), TX(1414)}; invoke(t202440, NM(166), SITE(127400), t202441, uint32_t(2)); }); });
}
}
(void)({ const Value t202443 = P14_84234; ({ const Value t202444[] = {TX(11453), Value(0.35), TX(2484), Value(0.6)}; invoke(t202443, NM(168), SITE(127401), t202444, uint32_t(4)); }); });
(void)({ const Value t202445 = P14_84234; ({ const Value t202446[] = {({ const Value t202447[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3691, undefined, t202447, uint32_t(4)); }), TX(1414)}; invoke(t202445, NM(166), SITE(127402), t202446, uint32_t(2)); }); });
(void)({ const Value t202448 = P14_84234; ({ const Value t202449[] = {({ const Value t202450[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3691, undefined, t202450, uint32_t(4)); }), TX(1415), Value(0.9)}; invoke(t202448, NM(76), SITE(127403), t202449, uint32_t(3)); }); });
(void)({ const Value t202451 = P14_84234; ({ const Value t202452[] = {({ const Value t202453[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3691, undefined, t202453, uint32_t(4)); }), TX(1414)}; invoke(t202451, NM(76), SITE(127404), t202452, uint32_t(2)); }); });
(void)({ const Value t202454 = P14_84234; ({ const Value t202455[] = {({ const Value t202456[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3691, undefined, t202456, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2502), Value(0.9)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t202454, NM(1776), SITE(127405), t202455, uint32_t(4)); }); });
(void)({ const Value t202457 = P14_84234; ({ const Value t202458[] = {({ const Value t202459[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3691, undefined, t202459, uint32_t(4)); }), TX(1407)}; invoke(t202457, NM(76), SITE(127406), t202458, uint32_t(2)); }); });
(void)({ const Value t202460 = P14_84234; ({ const Value t202461[] = {({ const Value t202462[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3691, undefined, t202462, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1346), Value(0.25)}), listed({Value(0.35), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1749), Value(0.9)})})}; invoke(t202460, NM(1776), SITE(127407), t202461, uint32_t(4)); }); });
(void)({ const Value t202463[] = {P14_84234, Value(61.2), Value(58.8), Value(8.2), TX(173)}; call(G.glassRound_3698, undefined, t202463, uint32_t(5)); });
(void)({ const Value t202464 = P14_84234; ({ const Value t202465[] = {TX(11454), TX(1558), Value(0.4)}; invoke(t202464, NM(76), SITE(127408), t202465, uint32_t(3)); }); });
(void)({ const Value t202466 = P14_84234; ({ const Value t202467[] = {({ const Value t202468[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3691, undefined, t202468, uint32_t(4)); }), TX(1414)}; invoke(t202466, NM(166), SITE(127409), t202467, uint32_t(2)); }); });
(void)({ const Value t202469 = P14_84234; ({ const Value t202470[] = {({ const Value t202471[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3691, undefined, t202471, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2502), Value(0.8)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t202469, NM(201), SITE(127410), t202470, uint32_t(4)); }); });
(void)({ const Value t202472 = P14_84234; ({ const Value t202473[] = {({ const Value t202474[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3691, undefined, t202474, uint32_t(4)); }), TX(1415)}; invoke(t202472, NM(166), SITE(127411), t202473, uint32_t(2)); }); });
{ double x_84238 = (-23.6);
for (; (x_84238 < 25.0); (void)(x_84238 = (x_84238 + 1.9))) {
{
double h4_84239 = ((6.0 * std::sqrt((1.0 - Jpow((x_84238 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t202476 = P14_84234; ({ const Value t202477[] = {glue({TX(1626), Value(x_84238), TX(25), Value((39.8 - h4_84239)), TX(2481), Value(x_84238), TX(25), Value((39.8 + h4_84239))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t202476, NM(168), SITE(127412), t202477, uint32_t(4)); }); });
}
} }
for (Walk t202478(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t202478.next();) { Value y_84240 = t202478.now();
{
double h4_84241 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_84240) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t202479 = P14_84234; ({ const Value t202480[] = {glue({TX(1626), Value((-h4_84241)), TX(25), y_84240, TX(2481), Value(h4_84241), TX(25), y_84240}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t202479, NM(168), SITE(127413), t202480, uint32_t(4)); }); });
}
}
(void)({ const Value t202481 = P14_84234; ({ const Value t202482[] = {({ const Value t202483[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3690, undefined, t202483, uint32_t(5)); }), TX(1415)}; invoke(t202481, NM(76), SITE(127414), t202482, uint32_t(2)); }); });
(void)({ const Value t202484 = P14_84234; ({ const Value t202485[] = {({ const Value t202486[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3690, undefined, t202486, uint32_t(5)); }), TX(1414)}; invoke(t202484, NM(76), SITE(127415), t202485, uint32_t(2)); }); });
(void)({ const Value t202487 = P14_84234; ({ const Value t202488[] = {({ const Value t202489[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3690, undefined, t202489, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t202487, NM(76), SITE(127416), t202488, uint32_t(2)); }); });
{ double x_84242 = 37.4;
for (; (x_84242 < 48.6); (void)(x_84242 = (x_84242 + 1.5))) {
(void)({ const Value t202491 = P14_84234; ({ const Value t202492[] = {glue({TX(1626), Value(x_84242), TX(11455), Value(x_84242), TX(11456)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t202491, NM(1775), SITE(127417), t202492, uint32_t(4)); }); });
} }
(void)({ const Value t202493 = P14_84234; ({ const Value t202494[] = {({ const Value t202495[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3691, undefined, t202495, uint32_t(3)); }), TX(1415)}; invoke(t202493, NM(76), SITE(127418), t202494, uint32_t(2)); }); });
(void)({ const Value t202496 = P14_84234; ({ const Value t202497[] = {TX(11457), Value(0.4), TX(1346), Value(0.5)}; invoke(t202496, NM(1775), SITE(127419), t202497, uint32_t(4)); }); });
(void)({ const Value t202498 = P14_84234; ({ const Value t202499[] = {({ const Value t202500[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3691, undefined, t202500, uint32_t(3)); }), TX(1415)}; invoke(t202498, NM(76), SITE(127420), t202499, uint32_t(2)); }); });
(void)({ const Value t202501 = P14_84234; ({ const Value t202502[] = {({ const Value t202503[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3691, undefined, t202503, uint32_t(3)); }), TX(1414)}; invoke(t202501, NM(76), SITE(127421), t202502, uint32_t(2)); }); });
(void)({ const Value t202504 = P14_84234; ({ const Value t202505[] = {TX(1839), ({ const Value t202506[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3691, undefined, t202506, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t202504, NM(225), SITE(127422), t202505, uint32_t(3)); }); });
(void)({ const Value t202507 = P14_84234; ({ const Value t202508[] = {TX(11458), TX(1415)}; invoke(t202507, NM(166), SITE(127423), t202508, uint32_t(2)); }); });
(void)({ const Value t202509 = P14_84234; ({ const Value t202510[] = {TX(11459), TX(1415), Value(0.85)}; invoke(t202509, NM(166), SITE(127424), t202510, uint32_t(3)); }); });
return undefined;
}
// draw 122529
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84600 = c[0]; 
(void)({ const Value t204772 = P14_84600; ({ const Value t204773[] = {({ const Value t204774[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3658, undefined, t204774, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t204772, NM(168), SITE(128309), t204773, uint32_t(4)); }); });
(void)({ const Value t204775 = P14_84600; ({ const Value t204776[] = {({ const Value t204777[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3658, undefined, t204777, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t204775, NM(168), SITE(128310), t204776, uint32_t(4)); }); });
(void)({ const Value t204778 = P14_84600; ({ const Value t204779[] = {({ const Value t204780[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3658, undefined, t204780, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t204778, NM(168), SITE(128311), t204779, uint32_t(4)); }); });
{ double i_84601 = 0.0;
for (; (i_84601 < 40.0); (i_84601 = (i_84601 + 1.0))) {
{
double a2_84602 = (i_84601 * 0.157); double r_84603 = 19.4;
(void)({ const Value t204782 = P14_84600; ({ const Value t204783[] = {glue({TX(1626), ({ const Value t204784 = Value((r_84603 * std::cos(a2_84602))); ({ const Value t204785[] = {Value(2.0)}; invoke(t204784, NM(157), SITE(128312), t204785, uint32_t(1)); }); }), TX(25), ({ const Value t204786 = Value((r_84603 * std::sin(a2_84602))); ({ const Value t204787[] = {Value(2.0)}; invoke(t204786, NM(157), SITE(128313), t204787, uint32_t(1)); }); }), TX(2481), ({ const Value t204788 = Value((r_84603 * std::cos((a2_84602 + 0.1)))); ({ const Value t204789[] = {Value(2.0)}; invoke(t204788, NM(157), SITE(128314), t204789, uint32_t(1)); }); }), TX(25), ({ const Value t204790 = Value((r_84603 * std::sin((a2_84602 + 0.1)))); ({ const Value t204791[] = {Value(2.0)}; invoke(t204790, NM(157), SITE(128315), t204791, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t204782, NM(168), SITE(128316), t204783, uint32_t(4)); }); });
}
} }
for (Walk t204792(listed({Value(90.0), Value(210.0), Value(330.0)})); t204792.next();) { Value a2_84604 = t204792.now();
{
double c2_84605 = std::cos(((num(a2_84604) * M_PI) / 180.0)); double s2_84606 = std::sin(((num(a2_84604) * M_PI) / 180.0)); Value S37_84608 = glue({TX(1626), f14432(Value(3.0), 1.9, c2_84605, s2_84606), TX(2481), f14432(Value(18.4), 1.4, c2_84605, s2_84606), TX(2481), f14432(Value(18.4), (-1.4), c2_84605, s2_84606), TX(2481), f14432(Value(3.0), (-1.9), c2_84605, s2_84606), TX(2482)});
(void)({ const Value t204793 = P14_84600; ({ const Value t204794[] = {S37_84608, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t204793, NM(166), SITE(128317), t204794, uint32_t(2)); }); });
(void)({ const Value t204795 = P14_84600; ({ const Value t204796[] = {S37_84608, Value(0.35), TX(2484), Value(0.6)}; invoke(t204795, NM(168), SITE(128318), t204796, uint32_t(4)); }); });
(void)({ const Value t204797 = P14_84600; ({ const Value t204798[] = {glue({TX(1626), f14432(Value(5.0), 1.45, c2_84605, s2_84606), TX(2481), f14432(Value(18.0), 1.05, c2_84605, s2_84606)}), Value(0.25), TX(1558), Value(0.7)}; invoke(t204797, NM(168), SITE(128319), t204798, uint32_t(4)); }); });
for (Walk t204799(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t204799.next();) { const Value t204800 = listOf(t204799.now()); Value f3_84611 = element(t204800, 0.0); Value t_84612 = element(t204800, 1.0);
(void)({ const Value t204801 = P14_84600; ({ const Value t204802[] = {glue({TX(1626), f14432(f3_84611, 0.72, c2_84605, s2_84606), TX(2481), f14432(t_84612, 0.6, c2_84605, s2_84606), TX(2481), f14432(t_84612, (-0.6), c2_84605, s2_84606), TX(2481), f14432(f3_84611, (-0.72), c2_84605, s2_84606), TX(2482)}), TX(1415)}; invoke(t204801, NM(166), SITE(128320), t204802, uint32_t(2)); }); });
}
}
}
(void)({ const Value t204803 = P14_84600; ({ const Value t204804[] = {({ const Value t204805[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3658, undefined, t204805, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t204803, NM(166), SITE(128321), t204804, uint32_t(2)); }); });
(void)({ const Value t204806 = P14_84600; ({ const Value t204807[] = {({ const Value t204808[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3658, undefined, t204808, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t204806, NM(201), SITE(128322), t204807, uint32_t(4)); }); });
(void)({ const Value t204809 = P14_84600; ({ const Value t204810[] = {({ const Value t204811[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3658, undefined, t204811, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t204809, NM(168), SITE(128323), t204810, uint32_t(4)); }); });
(void)({ const Value t204812 = P14_84600; ({ const Value t204813[] = {({ const Value t204814[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3658, undefined, t204814, uint32_t(3)); }), TX(1414)}; invoke(t204812, NM(166), SITE(128324), t204813, uint32_t(2)); }); });
(void)({ const Value t204815 = P14_84600; ({ const Value t204816[] = {({ const Value t204817[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3658, undefined, t204817, uint32_t(3)); }), TX(1415)}; invoke(t204815, NM(166), SITE(128325), t204816, uint32_t(2)); }); });
(void)({ const Value t204818 = P14_84600; ({ const Value t204819[] = {({ const Value t204820[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3658, undefined, t204820, uint32_t(3)); }), Value(0.25), TX(1415), Value(0.5)}; invoke(t204818, NM(168), SITE(128326), t204819, uint32_t(4)); }); });
return undefined;
}
// rear 124475
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85084 = c[0]; 
(void)({ const Value t208325 = P14_85084; ({ const Value t208326[] = {({ const Value t208327[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_3610, undefined, t208327, uint32_t(4)); }), TX(1415)}; invoke(t208325, NM(166), SITE(129651), t208326, uint32_t(2)); }); });
(void)({ const Value t208328 = P14_85084; ({ const Value t208329[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t208328, NM(518), SITE(129652), t208329, uint32_t(3)); }); });
(void)({ const Value t208330[] = {P14_85084, ({ const Value t208331[] = {G.E48r_3749}; call(G.half2_3605, undefined, t208331, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3612, undefined, t208330, uint32_t(6)); });
(void)({ const Value t208332[] = {P14_85084, ({ const Value t208333[] = {TX(12613)}; call(G.half2_3605, undefined, t208333, uint32_t(1)); }), ({ const Value t208334[] = {TX(12614)}; call(G.half2_3605, undefined, t208334, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3614, undefined, t208332, uint32_t(5)); });
for (Walk t208335(listed({Value((-30.0)), Value(30.0)})); t208335.next();) { Value x_85088 = t208335.now();
(void)({ const Value t208336 = P14_85084; ({ const Value t208337[] = {({ const Value t208338[] = {glue({Value((num(x_85088) - 9.0)), TX(12615), Value((num(x_85088) - 8.0)), TX(12616), Value((num(x_85088) - 4.6)), TX(12617), add(x_85088, Value(4.6)), TX(12617), add(x_85088, Value(8.0)), TX(12616), add(x_85088, Value(9.0)), TX(12618)})}; call(G.shut_3607, undefined, t208338, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t208336, NM(76), SITE(129653), t208337, uint32_t(3)); }); });
}
for (Walk t208339(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t208339.next();) { Value y_85089 = t208339.now();
(void)({ const Value t208340 = P14_85084; ({ const Value t208341[] = {({ const Value t208342[] = {glue({TX(9152), add(y_85089, Value(0.5)), TX(190), Value((64.0 - ((num(y_85089) - 97.0) * 0.6))), TX(25), y_85089})}; call(G.arch2_3606, undefined, t208342, uint32_t(1)); }), Value(0.2), TX(2503), Value(0.3)}; invoke(t208340, NM(168), SITE(129654), t208341, uint32_t(4)); }); });
}
(void)({ const Value t208343 = P14_85084; ({ const Value t208344[] = {({ const Value t208345[] = {TX(12619)}; call(G.run4_3608, undefined, t208345, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.95)}; invoke(t208343, NM(168), SITE(129655), t208344, uint32_t(4)); }); });
(void)({ const Value t208346 = P14_85084; ({ const Value t208347[] = {({ const Value t208348[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3609, undefined, t208348, uint32_t(4)); }), TX(1415)}; invoke(t208346, NM(166), SITE(129656), t208347, uint32_t(2)); }); });
Value B12_85085 = ({ const Value t208349[] = {TX(12620)}; call(G.half2_3605, undefined, t208349, uint32_t(1)); });
(void)({ const Value t208350 = P14_85084; ({ const Value t208351[] = {B12_85085, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t208350, NM(166), SITE(129657), t208351, uint32_t(2)); }); });
(void)({ const Value t208352 = P14_85084; ({ const Value t208353[] = {B12_85085, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t208352, NM(201), SITE(129658), t208353, uint32_t(4)); }); });
(void)({ const Value t208354 = P14_85084; ({ const Value t208355[] = {({ const Value t208356[] = {TX(12621)}; call(G.arch2_3606, undefined, t208356, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.7)}; invoke(t208354, NM(168), SITE(129659), t208355, uint32_t(4)); }); });
(void)({ const Value t208357 = P14_85084; ({ const Value t208358[] = {({ const Value t208359[] = {TX(12622)}; call(G.half2_3605, undefined, t208359, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.5), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t208357, NM(201), SITE(129660), t208358, uint32_t(4)); }); });
(void)({ const Value t208360 = P14_85084; ({ const Value t208361[] = {({ const Value t208362[] = {TX(12623)}; call(G.arch2_3606, undefined, t208362, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t208360, NM(168), SITE(129661), t208361, uint32_t(4)); }); });
(void)({ const Value t208363 = P14_85084; ({ const Value t208364[] = {TX(12624), Value(0.4), TX(2484), Value(0.7)}; invoke(t208363, NM(1775), SITE(129662), t208364, uint32_t(4)); }); });
(void)({ const Value t208365 = P14_85084; ({ const Value t208366[] = {({ const Value t208367[] = {TX(12625)}; call(G.run4_3608, undefined, t208367, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.35)}; invoke(t208365, NM(1775), SITE(129663), t208366, uint32_t(4)); }); });
(void)({ const Value t208368 = P14_85084; ({ const Value t208369[] = {({ const Value t208370[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3609, undefined, t208370, uint32_t(3)); }), TX(1415), Value(0.8)}; invoke(t208368, NM(166), SITE(129664), t208369, uint32_t(3)); }); });
Value L3_85086 = ({ const Value t208371[] = {TX(12626)}; call(G.shut_3607, undefined, t208371, uint32_t(1)); });
(void)({ const Value t208372 = P14_85084; ({ const Value t208373[] = {L3_85086, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t208372, NM(76), SITE(129665), t208373, uint32_t(2)); }); });
(void)({ const Value t208374 = P14_85084; ({ const Value t208375[] = {TX(148), ({ const Value t208376[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_3610, undefined, t208376, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t208374, NM(225), SITE(129666), t208375, uint32_t(3)); }); });
(void)({ const Value t208377 = P14_85084; ({ const Value t208378[] = {TX(2514), ({ const Value t208379[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_3610, undefined, t208379, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t208377, NM(225), SITE(129667), t208378, uint32_t(3)); }); });
(void)({ const Value t208380 = P14_85084; ({ const Value t208381[] = {TX(1839), ({ const Value t208382[] = {TX(12627)}; call(G.shut_3607, undefined, t208382, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t208380, NM(225), SITE(129668), t208381, uint32_t(3)); }); });
(void)({ const Value t208383 = P14_85084; ({ const Value t208384[] = {TX(23), ({ const Value t208385[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_3610, undefined, t208385, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t208383, NM(225), SITE(129669), t208384, uint32_t(3)); }); });
(void)({ const Value t208386 = P14_85084; ({ const Value t208387[] = {TX(23), ({ const Value t208388[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_3610, undefined, t208388, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t208386, NM(225), SITE(129670), t208387, uint32_t(3)); }); });
(void)({ const Value t208389 = P14_85084; ({ const Value t208390[] = {TX(148), ({ const Value t208391[] = {TX(12628)}; call(G.shut_3607, undefined, t208391, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t208389, NM(225), SITE(129671), t208390, uint32_t(3)); }); });
(void)({ const Value t208392 = P14_85084; ({ const Value t208393[] = {L3_85086, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1415), Value(0.26)}), listed({Value(0.55), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t208392, NM(1776), SITE(129672), t208393, uint32_t(4)); }); });
{ double y_85090 = 61.6;
for (; (y_85090 < 75.0); (void)(y_85090 = (y_85090 + 1.7))) {
(void)({ const Value t208395 = P14_85084; ({ const Value t208396[] = {glue({TX(12224), Value(y_85090), TX(12629)}), Value(0.18), TX(1415), Value(0.35)}; invoke(t208395, NM(1775), SITE(129673), t208396, uint32_t(4)); }); });
} }
(void)({ const Value t208397 = P14_85084; ({ const Value t208398[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t208397, NM(547), SITE(129674), t208398, uint32_t(4)); }); });
for (Walk t208399(listed({Value(51.4), Value(53.4), Value(55.4)})); t208399.next();) { Value y_85091 = t208399.now();
(void)({ const Value t208400 = P14_85084; ({ const Value t208401[] = {({ const Value t208402[] = {glue({TX(9152), y_85091, TX(12630), y_85091})}; call(G.arch2_3606, undefined, t208402, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.6)}; invoke(t208400, NM(168), SITE(129675), t208401, uint32_t(4)); }); });
}
(void)({ const Value t208403 = P14_85084; ({ const Value t208404[] = {({ const Value t208405[] = {TX(12631)}; call(G.half2_3605, undefined, t208405, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.0)})})}; invoke(t208403, NM(201), SITE(129676), t208404, uint32_t(4)); }); });
Value R3_85087 = ({ const Value t208406[] = {TX(12632)}; call(G.half2_3605, undefined, t208406, uint32_t(1)); });
(void)({ const Value t208407 = P14_85084; ({ const Value t208408[] = {R3_85087, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t208407, NM(166), SITE(129677), t208408, uint32_t(2)); }); });
(void)({ const Value t208409 = P14_85084; ({ const Value t208410[] = {R3_85087, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t208409, NM(201), SITE(129678), t208410, uint32_t(4)); }); });
(void)({ const Value t208411 = P14_85084; ({ const Value t208412[] = {({ const Value t208413[] = {TX(12633)}; call(G.half2_3605, undefined, t208413, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1407), Value(0.35)}), listed({Value(1.0), TX(1407), Value(0.55)})})}; invoke(t208411, NM(201), SITE(129679), t208412, uint32_t(4)); }); });
(void)({ const Value t208414 = P14_85084; ({ const Value t208415[] = {({ const Value t208416[] = {TX(12634)}; call(G.half2_3605, undefined, t208416, uint32_t(1)); }), TX(1415)}; invoke(t208414, NM(166), SITE(129680), t208415, uint32_t(2)); }); });
(void)({ const Value t208417 = P14_85084; ({ const Value t208418[] = {({ const Value t208419[] = {TX(12635)}; call(G.half2_3605, undefined, t208419, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.7), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t208417, NM(201), SITE(129681), t208418, uint32_t(4)); }); });
(void)({ const Value t208420 = P14_85084; ({ const Value t208421[] = {({ const Value t208422[] = {TX(12636)}; call(G.run4_3608, undefined, t208422, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t208420, NM(1775), SITE(129682), t208421, uint32_t(4)); }); });
(void)({ const Value t208423 = P14_85084; ({ const Value t208424[] = {({ const Value t208425[] = {TX(12637)}; call(G.shut_3607, undefined, t208425, uint32_t(1)); }), TX(1415)}; invoke(t208423, NM(166), SITE(129683), t208424, uint32_t(2)); }); });
(void)({ const Value t208426 = P14_85084; ({ const Value t208427[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t208426, NM(722), SITE(129684), t208427, uint32_t(5)); }); });
(void)({ const Value t208428 = P14_85084; ({ const Value t208429[] = {({ const Value t208430[] = {TX(12638)}; call(G.run4_3608, undefined, t208430, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.6)}; invoke(t208428, NM(1775), SITE(129685), t208429, uint32_t(4)); }); });
return undefined;
}
// draw 125895
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85521 = c[0]; Value L3_85522 = c[1]; Value X_85523 = c[2]; 
const Value t211094 = listOf(({ const Value t211093[] = {P14_85521, L3_85522, X_85523, made(SHAPE(2025), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3770, undefined, t211093, uint32_t(4)); })); Value x_85524 = element(t211094, 0.0); Value y_85525 = element(t211094, 1.0);
(void)({ const Value t211095[] = {P14_85521, ({ const Value t211096[] = {Value((num(x_85524) * 0.74)), Value(0.0), Value((num(x_85524) * 0.3)), y_85525}; call(G.between4_3780, undefined, t211096, uint32_t(4)); }), Value(0.0), y_85525, Value(0.1)}; call(G.raise_3773, undefined, t211095, uint32_t(5)); });
(void)({ const Value t211097[] = {P14_85521, ({ const Value t211098[] = {Value((num(x_85524) * 0.74)), Value(0.0), Value((num(x_85524) * 0.3)), y_85525}; call(G.two5_3778, undefined, t211098, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3772, undefined, t211097, uint32_t(4)); });
(void)({ const Value t211099[] = {P14_85521, ({ const Value t211100[] = {Value((num(x_85524) * 1.34)), Value(0.0), Value((num(x_85524) * 1.22)), Value((num(y_85525) - 8.0)), Value(3.0)}; call(G.two5_3778, undefined, t211100, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3772, undefined, t211099, uint32_t(4)); });
(void)({ const Value t211101[] = {P14_85521, Value((num(x_85524) * 1.62)), Value((num(x_85524) * 1.6)), Value(0.0), add(L3_85522, Value(20.0)), Value(5.0), Value(26.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211101, uint32_t(8)); });
(void)({ const Value t211102 = P14_85521; ({ const Value t211103[] = {glue({TX(1626), ({ const Value t211104[] = {Value((num(x_85524) * 0.3))}; call(G.N5_3766, undefined, t211104, uint32_t(1)); }), TX(25), ({ const Value t211105[] = {add(y_85525, Value(11.0))}; call(G.N5_3766, undefined, t211105, uint32_t(1)); }), TX(2481), ({ const Value t211106[] = {Value((num(x_85524) * 0.92))}; call(G.N5_3766, undefined, t211106, uint32_t(1)); }), TX(25), ({ const Value t211107[] = {add(y_85525, Value(5.0))}; call(G.N5_3766, undefined, t211107, uint32_t(1)); }), TX(2481), ({ const Value t211108[] = {Value((num(x_85524) * 0.86))}; call(G.N5_3766, undefined, t211108, uint32_t(1)); }), TX(25), ({ const Value t211109[] = {add(y_85525, Value(9.0))}; call(G.N5_3766, undefined, t211109, uint32_t(1)); }), TX(2481), ({ const Value t211110[] = {Value((num(x_85524) * 0.34))}; call(G.N5_3766, undefined, t211110, uint32_t(1)); }), TX(25), ({ const Value t211111[] = {add(y_85525, Value(15.0))}; call(G.N5_3766, undefined, t211111, uint32_t(1)); }), TX(2482)}), TX(1415), Value(0.9)}; invoke(t211102, NM(76), SITE(130599), t211103, uint32_t(3)); }); });
return undefined;
}
// function 126589
Value w14672(const Call& c) { Globals& G = *now_; (void)c;   const Value place8_86070 = c.fn->held_()[0]; const Value tail3_86071 = c.fn->held_()[1];  Value t_86072 = c[0]; 
return ({ const Value t212242 = G.SHAPES3_3797; const Value t212243 = element(t212242, element(element(G.OUT2_1423, place8_86070), 0.0)); ({ const Value t212244[] = {({ const Value t212245[] = {t_86072}; construct(G.Shape_3794, t212245, uint32_t(1)); }), t_86072, tail3_86071}; call(t212243, t212242, t212244, uint32_t(3)); }); });
}
// face4 127476
Value f14769(Value y_86451, Value z_86452, Value w0_86453, Value w1_86454, Value c2_86455, Value q2_86456, double o_86457, Value L3_86414, double g_86436, double back4_86424, Value C5_86419, Value U2_86417, Value V3_86418) { if (missing(o_86457)) o_86457 = 0.0; 
return ({ const Value t213281 = L3_86414; ({ const Value t213282[] = {f14767((g_86436 + (back4_86424 * o_86457)), y_86451, Value((-num(w0_86453))), C5_86419, U2_86417, V3_86418), f14767((g_86436 + (back4_86424 * o_86457)), y_86451, w0_86453, C5_86419, U2_86417, V3_86418), f14767((g_86436 + (back4_86424 * o_86457)), z_86452, w1_86454, C5_86419, U2_86417, V3_86418), f14767((g_86436 + (back4_86424 * o_86457)), z_86452, Value((-num(w1_86454))), C5_86419, U2_86417, V3_86418), c2_86455, q2_86456}; invoke(t213281, NM(1606), SITE(131899), t213282, uint32_t(6)); }); });
}
// function 127641
Value w14789(const Call& c) { (void)c;     Value a2_86538 = c[0]; Value b_86539 = c[1]; 
return Value(({ Value t213569 = get(b_86539, NM(75), SITE(132144)); (num(t213569) - num(get(a2_86538, NM(75), SITE(132145)))); }));
}
// pools 127878
Value w14807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86702 = c[0]; Value K_86703 = c[1]; Value s2_86704 = c[2]; 
Value dark4_86705 = ({ const Value t213843 = get(get(K_86703, NM(154), SITE(132298)), NM(189), SITE(132299)); truthy(t213843) ? t213843 : Value(0.0); });
if (truthy(({ const bool t213848 = less(dark4_86705, Value(0.06), 0); t213848 ? Value(t213848) : ({ const bool t213847 = !truthy(get(A3_86702, NM(299), SITE(132300))); !t213847 ? Value(t213847) : ({ const Value t213846 = get(K_86703, NM(106), SITE(132301)); truthy(t213846) ? t213846 : Value((!truthy(({ const Value t213844[] = {get(A3_86702, NM(30), SITE(132302)), add(s2_86704, Value(60.0))}; call(G.glowOf_222, undefined, t213844, uint32_t(2)); })) && !truthy(({ const Value t213845[] = {get(A3_86702, NM(30), SITE(132303)), s2_86704}; call(G.glowOf_222, undefined, t213845, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_86706 = (truthy(get(A3_86702, NM(299), SITE(132306))) ? ({ Value t213849 = get(A3_86702, NM(30), SITE(132304)); double t213850 = (num(s2_86704) - 4.0); f4487(t213849, t213850, add(s2_86704, Value(260.0))); }) : ({ Value t213851 = get(A3_86702, NM(30), SITE(132305)); double t213852 = (num(s2_86704) - 4.0); f34(t213851, t213852, add(s2_86704, Value(260.0))); }));
if (!truthy(lengthOf(l_86706, SITE(132307)))) {
return undefined;
}
const Value t213853 = self; needObject(t213853); Value gl_86707 = get(t213853, NM(286), SITE(132308)); Value g_86708 = get(gl_86707, NM(201), SITE(132309)); Value w_86709 = get(A3_86702, NM(30), SITE(132310)); const Value t213854 = A3_86702; needObject(t213854); Value T4_86710 = get(t213854, NM(1416), SITE(132311)); Value eye4_86711 = get(t213854, NM(785), SITE(132312)); Value F6_86712 = ({ const Value t213856 = self; Value t213855 = get(t213856, NM(599), SITE(132313)); if (!truthy(t213855)) { t213855 = ({ const Value t213857[] = {Value((54.0 * 96.0))}; construct(global(NM(490), SITE(132315)), t213857, uint32_t(1)); }); set(t213856, NM(599), t213855, SITE(132314)); } t213855; });
Box* n3_86713 = box(Value(0.0));

for (Walk t213858(l_86706); t213858.next();) { Value q2_86725 = t213858.now();
{
if (less(n3_86713->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t213859(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t213859.next();) { const Value t213860 = listOf(t213859.now()); Value u_86726 = element(t213860, 0.0); Value v_86727 = element(t213860, 1.0);
(void)({ Value t213863 = ({ Value t213861 = get(q2_86725, NM(90), SITE(132316)); add(t213861, Value((num(u_86726) * num(get(q2_86725, NM(108), SITE(132317)))))); }); Value t213864 = ({ Value t213862 = get(q2_86725, NM(94), SITE(132318)); add(t213862, Value((num(v_86727) * num(get(q2_86725, NM(109), SITE(132319)))))); }); Value t213865 = get(q2_86725, NM(110), SITE(132320)); f14808(t213863, t213864, u_86726, v_86727, t213865, get(q2_86725, NM(75), SITE(132321)), T4_86710, n3_86713, eye4_86711, F6_86712, w_86709, dark4_86705); });
}
}
}
Value cull_86715 = ({ const Value t213866 = g_86708; ({ const Value t213867[] = {get(g_86708, NM(3149), SITE(132322))}; invoke(t213866, NM(3150), SITE(132323), t213867, uint32_t(1)); }); });
(void)({ const Value t213868 = g_86708; ({ const Value t213869[] = {get(g_86708, NM(3149), SITE(132324))}; invoke(t213868, NM(3095), SITE(132325), t213869, uint32_t(1)); }); });
(void)({ const Value t213870 = g_86708; ({ const Value t213871[] = {Value(false)}; invoke(t213870, NM(1727), SITE(132326), t213871, uint32_t(1)); }); });
(void)({ const Value t213872 = g_86708; ({ const Value t213873[] = {get(g_86708, NM(3106), SITE(132327)), get(g_86708, NM(3151), SITE(132328))}; invoke(t213872, NM(3152), SITE(132329), t213873, uint32_t(2)); }); });
(void)({ const Value t213874 = gl_86707; ({ const Value t213875[] = {TX(13129)}; invoke(t213874, NM(573), SITE(132330), t213875, uint32_t(1)); }); });
(void)({ const Value t213876 = g_86708; ({ const Value t213877[] = {element(get(get(get(get(gl_86707, NM(584), SITE(132331)), NM(288), SITE(132332)), NM(834), SITE(132333)), NM(6), SITE(132334)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t213876, NM(1728), SITE(132335), t213877, uint32_t(4)); }); });
(void)({ const Value t213878 = gl_86707; ({ const Value t213879[] = {TX(13129), F6_86712, Value((num(n3_86713->v) * 9.0))}; invoke(t213878, NM(770), SITE(132336), t213879, uint32_t(3)); }); });
(void)({ const Value t213880 = g_86708; ({ const Value t213881[] = {Value(true)}; invoke(t213880, NM(1727), SITE(132337), t213881, uint32_t(1)); }); });
(void)({ const Value t213882 = g_86708; ({ const Value t213883[] = {get(g_86708, NM(3106), SITE(132338)), get(g_86708, NM(3107), SITE(132339))}; invoke(t213882, NM(3152), SITE(132340), t213883, uint32_t(2)); }); });
if (truthy(cull_86715)) {
(void)({ const Value t213884 = g_86708; ({ const Value t213885[] = {get(g_86708, NM(3149), SITE(132341))}; invoke(t213884, NM(1726), SITE(132342), t213885, uint32_t(1)); }); });
}
(void)({ const Value t213886 = gl_86707; ({ const Value t213887[] = {TX(2406)}; invoke(t213886, NM(573), SITE(132343), t213887, uint32_t(1)); }); });
return undefined;
}
// draw 129037
Value w14908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87343 = c[0]; Value box10_87344 = c[1]; Value st4_87345 = c[2]; 
const Value t215575 = box10_87344; needObject(t215575); Value w_87346 = get(t215575, NM(30), SITE(133827)); Value h4_87347 = get(t215575, NM(167), SITE(133828)); Value s2_87348 = get(st4_87345, NM(64), SITE(133829)); Value gl_87349 = get(self, NM(286), SITE(133830)); Value g_87350 = get(gl_87349, NM(201), SITE(133831)); Value T4_87351 = get(self, NM(1416), SITE(133832)); Value W8_87352 = get(self, NM(30), SITE(133833)); Value time_87353 = ({ const Value t215576 = get(st4_87345, NM(105), SITE(133834)); truthy(t215576) ? t215576 : Value(0.0); }); Value dt_87354 = ({ const Value t215577[] = {Value((num(time_87353) - num(get(self, NM(1253), SITE(133835))))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t215577, uint32_t(3)); });
(void)({ const Value t215578 = time_87353; set(self, NM(1253), t215578, SITE(133836)); t215578; });
if (truthy(({ const Value t215579 = gl_87349; invoke(t215579, NM(1104), SITE(133837), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_87355 = (std::fabs((num(s2_87348) - num(({ const Value t215580 = get(self, NM(1182), SITE(133838)); !t215580.none() ? t215580 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t215581 = s2_87348; set(self, NM(1182), t215581, SITE(133839)); t215581; });
if (less(time_87353, Value((num(({ const Value t215582 = get(self, NM(1107), SITE(133840)); !t215582.none() ? t215582 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t215583(({ const Value t215584[] = {self}; call(G.sc0_3896, undefined, t215584, uint32_t(1)); })); t215583.next();) { Value q2_87421 = t215583.now();
{
(void)({ const double t215585 = (-9.0); set(q2_87421, NM(1186), Value(t215585), SITE(133841)); t215585; });
if (truthy(get(q2_87421, NM(910), SITE(133842)))) {
(void)({ const double t215586 = (-9.0); set(q2_87421, NM(910), Value(t215586), SITE(133843)); t215586; });
}
}
}
}
(void)({ const Value t215587 = time_87353; set(self, NM(1107), t215587, SITE(133844)); t215587; });
if (truthy(({ const Value t215591 = ({ const Value t215590 = ({ const Value t215588 = T4_87351; ({ const Value t215589[] = {s2_87348}; invoke(t215588, NM(183), SITE(133845), t215589, uint32_t(1)); }); }); truthy(t215590) ? t215590 : Value(jumped_87355); }); truthy(t215591) ? t215591 : Value(!truthy(get(get(self, NM(1763), SITE(133846)), NM(2424), SITE(133847)))); }))) {
{
({ const Value t215592 = get(self, NM(1763), SITE(133848)); const Value t215594 = get(t215592, NM(2424), SITE(133849)); const double t215595 = (num(t215594) + 1.0); set(t215592, NM(2424), Value(t215595), SITE(133850)); t215595; });
(void)({ const Value t215596 = get(self, NM(1763), SITE(133851)); invoke(t215596, NM(161), SITE(133852), nullptr, uint32_t(0)); });
(void)({ const Value t215597 = listed({get(get(self, NM(1763), SITE(133853)), NM(2424), SITE(133854)), get(T4_87351, NM(78), SITE(133855))}); set(self, NM(2061), t215597, SITE(133856)); t215597; });
(void)({ const Value t215598 = get(self, NM(295), SITE(133857)); invoke(t215598, NM(2958), SITE(133858), nullptr, uint32_t(0)); });
(void)({ const Value t215599 = null; set(self, NM(576), t215599, SITE(133859)); t215599; });
}
}
bool cock_87356 = equal(get(st4_87345, NM(785), SITE(133860)), TX(13164)); bool hood_87357 = equal(get(st4_87345, NM(785), SITE(133861)), TX(2380)); bool in__87358 = (cock_87356 || hood_87357);
if (truthy(({ const Value t215600 = get(st4_87345, NM(770), SITE(133862)); !truthy(t215600) ? t215600 : Value(!truthy(get(st4_87345, NM(479), SITE(133863)))); }))) {
{
if ((!truthy(get(self, NM(970), SITE(133864))) || jumped_87355)) {
(void)({ const Value t215601 = self; ({ const Value t215602[] = {({ Obj* t215603 = object(2); copyInto(t215603, st4_87345); t215603->put(NM(6), Value(0.5)); Value{t215603}; }), get(({ const Value t215604 = T4_87351; ({ const Value t215605[] = {s2_87348, Value(object())}; invoke(t215604, NM(6), SITE(133865), t215605, uint32_t(2)); }); }), NM(75), SITE(133866))}; invoke(t215601, NM(3191), SITE(133867), t215602, uint32_t(2)); }); });
}
(void)({ const Value t215606 = get(self, NM(961), SITE(133868)); ({ const Value t215607[] = {self, get(self, NM(970), SITE(133869)), st4_87345}; invoke(t215606, NM(376), SITE(133870), t215607, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(30), SITE(133871)), NM(71), SITE(133872)))) {
(void)({ const Value t215608 = get(self, NM(1398), SITE(133873)); ({ const Value t215609[] = {self, get(self, NM(970), SITE(133874)), st4_87345}; invoke(t215608, NM(376), SITE(133875), t215609, uint32_t(3)); }); });
}
}
}
Box* hd_87359 = box(({ const bool t215613 = hood_87357; !t215613 ? Value(t215613) : ({ Value t215611; t215611 = get(({ const Value t215612 = get(get(self, NM(961), SITE(133876)), NM(827), SITE(133877)); if (t215612.none()) goto L215610; get(t215612, NM(584), SITE(133878)); }), NM(1261), SITE(133879)); L215610: t215611; }); }));
if (truthy(({ Value t215615; t215615 = ({ const Value t215616 = hd_87359->v; if (t215616.none()) goto L215614; get(t215616, NM(383), SITE(133880)); }); L215614: t215615; }))) {
{
Value q2_87422 = ({ const Value t215617[] = {hd_87359->v, Value((({ double t215620 = ((1.0 - num(({ const Value t215618 = get(st4_87345, NM(3192), SITE(133881)); !t215618.none() ? t215618 : Value((less(w_87346, h4_87347, 1) ? 0.36 : 0.4)); }))) * num(h4_87347)); (t215620 / (num(({ const Value t215619 = get(st4_87345, NM(166), SITE(133882)); !t215619.none() ? t215619 : Value((less(w_87346, h4_87347, 1) ? (num(h4_87347) * 0.86) : (num(w_87346) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3446, undefined, t215617, uint32_t(2)); });
(void)(hd_87359->v = made(SHAPE(643), {element(q2_87422, 0.0), Value((num(element(q2_87422, 1.0)) - 0.34))}));
}
}
Value back4_87360 = (cock_87356 ? Value((-0.1)) : (hood_87357 ? (truthy(hd_87359->v) ? get(hd_87359->v, NM(88), SITE(133883)) : Value((-1.0))) : ({ double t215623 = (6.4 - (0.9 * num(({ const Value t215621 = get(st4_87345, NM(183), SITE(133884)); truthy(t215621) ? t215621 : Value(0.0); })))); add(Value(t215623), ({ const Value t215622 = get(st4_87345, NM(513), SITE(133885)); truthy(t215622) ? t215622 : Value(0.0); })); }))); Value side7_87361 = ({ Value t215631 = (truthy(get(st4_87345, NM(770), SITE(133889))) ? get(get(self, NM(961), SITE(133886)), NM(91), SITE(133887)) : ({ const Value t215624 = get(st4_87345, NM(91), SITE(133888)); truthy(t215624) ? t215624 : Value(0.0); })); add(t215631, (cock_87356 ? Value(({ Value t215626 = ({ const Value t215625 = get(st4_87345, NM(517), SITE(133890)); truthy(t215625) ? t215625 : Value(0.0); }); (num(t215626) * (truthy(get(self, NM(37), SITE(133891))) ? (-1.0) : 1.0)); })) : ({ const Value t215630 = ({ Value t215628; t215628 = ({ const Value t215629 = hd_87359->v; if (t215629.none()) goto L215627; get(t215629, NM(0), SITE(133892)); }); L215627: t215628; }); truthy(t215630) ? t215630 : Value(0.0); }))); }); Value me_87362 = ({ const Value t215632 = T4_87351; ({ const Value t215633[] = {s2_87348, Value(object())}; invoke(t215632, NM(6), SITE(133893), t215633, uint32_t(2)); }); }); Value at14_87363 = ({ const Value t215634 = T4_87351; ({ const Value t215635[] = {Value((num(s2_87348) - num(back4_87360))), Value(object())}; invoke(t215634, NM(6), SITE(133894), t215635, uint32_t(2)); }); }); Value ahead2_87364 = ({ const Value t215636 = T4_87351; ({ const Value t215637[] = {add(s2_87348, Value(28.0)), Value(object())}; invoke(t215636, NM(6), SITE(133895), t215637, uint32_t(2)); }); }); Value up6_87365 = (cock_87356 ? ({ const Value t215638 = get(st4_87345, NM(407), SITE(133896)); truthy(t215638) ? t215638 : Value(1.12); }) : (hood_87357 ? ({ const Value t215639 = get(st4_87345, NM(3193), SITE(133897)); truthy(t215639) ? t215639 : (truthy(hd_87359->v) ? add(get(hd_87359->v, NM(33), SITE(133898)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t215640 = get(st4_87345, NM(626), SITE(133899)); truthy(t215640) ? t215640 : Value(0.0); })))); double gr_87366 = (({ Value t215645 = ({ const Value t215641 = W8_87352; ({ const Value t215642[] = {add(s2_87348, Value(40.0))}; invoke(t215641, NM(344), SITE(133900), t215642, uint32_t(1)); }); }); (num(t215645) - num(({ const Value t215643 = W8_87352; ({ const Value t215644[] = {Value((num(s2_87348) - 6.0))}; invoke(t215643, NM(344), SITE(133901), t215644, uint32_t(1)); }); }))); }) / 46.0); Value want_87367 = (in__87358 ? ({ Value t215646 = get(me_87362, NM(75), SITE(133902)); add(t215646, Value((truthy(get(st4_87345, NM(770), SITE(133905))) ? (num(get(get(self, NM(961), SITE(133903)), NM(341), SITE(133904))) * 0.5) : 0.0))); }) : ({ const Value t215647[] = {get(me_87362, NM(75), SITE(133906)), get(ahead2_87364, NM(75), SITE(133907)), Value(0.6)}; call(G.mix_26, undefined, t215647, uint32_t(3)); }));
(void)({ const Value t215651 = (({ Value t215650 = get(st4_87345, NM(3194), SITE(133912)); !equal(t215650, ({ 0.0; undefined; })); }) ? get(st4_87345, NM(3194), SITE(133908)) : (equal(get(self, NM(576), SITE(133911)), null) ? want_87367 : ({ Value t215649 = get(self, NM(576), SITE(133909)); add(t215649, Value(({ double t215648 = (num(want_87367) - num(get(self, NM(576), SITE(133910)))); (t215648 * (1.0 - std::exp(((-num(dt_87354)) * (in__87358 ? 9.0 : 5.0))))); }))); }))); set(self, NM(576), t215651, SITE(133913)); t215651; });
(void)({ const Value t215655 = ((({ Value t215654 = get(self, NM(2888), SITE(133916)); equal(t215654, ({ 0.0; undefined; })); }) || jumped_87355) ? Value(gr_87366) : ({ Value t215653 = get(self, NM(2888), SITE(133914)); add(t215653, Value(({ double t215652 = (gr_87366 - num(get(self, NM(2888), SITE(133915)))); (t215652 * (1.0 - std::exp(((-num(dt_87354)) * 3.0)))); }))); })); set(self, NM(2888), t215655, SITE(133917)); t215655; });
Value yard2_87368 = (truthy(get(st4_87345, NM(770), SITE(133919))) ? ({ const Value t215656 = get(st4_87345, NM(835), SITE(133918)); truthy(t215656) ? t215656 : Value(0.0); }) : Value(0.0)); Value off3_87369 = (in__87358 ? side7_87361 : Value(({ double t215657 = ((num(side7_87361) - num(yard2_87368)) * 0.82); (t215657 + (num(yard2_87368) * 1.05)); }))); Value eye4_87370 = ({ const Value t215666 = listed({({ Value t215658 = get(at14_87363, NM(0), SITE(133920)); add(t215658, Value((std::cos(num(get(at14_87363, NM(75), SITE(133921)))) * num(off3_87369)))); }), ({ Value t215664 = ({ Value t215662 = add(Value(({ Value t215660 = get(at14_87363, NM(33), SITE(133922)); Jmax(num(t215660), ({ Value t215659 = get(me_87362, NM(33), SITE(133923)); (num(t215659) - (gr_87366 * num(back4_87360))); })); })), up6_87365); add(t215662, ({ const Value t215661 = get(st4_87345, NM(134), SITE(133924)); truthy(t215661) ? t215661 : Value(0.0); })); }); add(t215664, (truthy(({ const bool t215663 = in__87358; !t215663 ? Value(t215663) : get(st4_87345, NM(770), SITE(133927)); })) ? get(get(self, NM(961), SITE(133925)), NM(3179), SITE(133926)) : Value(0.0))); }), ({ Value t215665 = get(at14_87363, NM(88), SITE(133928)); add(t215665, Value((std::sin(num(get(at14_87363, NM(75), SITE(133929)))) * num(off3_87369)))); })}); set(self, NM(785), t215666, SITE(133930)); t215666; }); Value J4_87371 = ({ const Value t215669 = ({ const Value t215667 = self; ({ const Value t215668[] = {st4_87345, Value(cock_87356), Value(hood_87357), back4_87360, off3_87369, up6_87365}; invoke(t215667, NM(70), SITE(133931), t215668, uint32_t(6)); }); }); set(self, NM(2771), t215669, SITE(133932)); t215669; }); const Value t215670 = listOf(eye4_87370); Value ex_87372 = element(t215670, 0.0); Value ey_87373 = element(t215670, 1.0); Value ez_87374 = element(t215670, 2.0); Value pitch_87375 = ({ double t215673 = ({ double t215672 = (std::atan(num(get(self, NM(2888), SITE(133933)))) * 0.9); (t215672 + (truthy(({ const bool t215671 = in__87358; !t215671 ? Value(t215671) : get(st4_87345, NM(770), SITE(133936)); })) ? (num(get(get(self, NM(961), SITE(133934)), NM(578), SITE(133935))) * 0.7) : 0.0)); }); add(Value(t215673), (truthy(J4_87371) ? get(J4_87371, NM(152), SITE(133937)) : Value(0.0))); }); double hy2_87376 = (num(({ const Value t215674 = get(st4_87345, NM(3192), SITE(133938)); !t215674.none() ? t215674 : Value((less(w_87346, h4_87347, 1) ? 0.36 : 0.4)); })) * num(h4_87347)); Value f3_87377 = ({ const Value t215680 = get(st4_87345, NM(166), SITE(133939)); !t215680.none() ? t215680 : Value(({ double t215679 = ({ double t215677 = (less(w_87346, h4_87347, 1) ? (num(h4_87347) * 0.86) : (num(w_87346) * 0.76)); (t215677 * (1.0 - (0.15 * num(({ const Value t215675[] = {Value(std::fabs(num(({ const Value t215676 = get(st4_87345, NM(150), SITE(133940)); truthy(t215676) ? t215676 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_28, undefined, t215675, uint32_t(3)); }))))); }); (t215679 * (1.0 + (0.28 * num(({ const Value t215678 = get(st4_87345, NM(183), SITE(133941)); truthy(t215678) ? t215678 : Value(0.0); }))))); })); }); Value yaw_87378 = ({ Value t215681 = get(self, NM(576), SITE(133942)); add(t215681, (truthy(J4_87371) ? get(J4_87371, NM(576), SITE(133943)) : Value(0.0))); });
(void)({ const Value t215682 = listed({Value(std::sin(num(yaw_87378))), Value(0.0), Value((-std::cos(num(yaw_87378))))}); set(self, NM(2319), t215682, SITE(133944)); t215682; });
(void)({ const Value t215683 = listed({Value(std::cos(num(yaw_87378))), Value(0.0), Value(std::sin(num(yaw_87378)))}); set(self, NM(1450), t215683, SITE(133945)); t215683; });
if ((!truthy(get(self, NM(970), SITE(133946))) || jumped_87355)) {
(void)({ const Value t215684 = self; ({ const Value t215685[] = {({ Obj* t215686 = object(2); copyInto(t215686, st4_87345); t215686->put(NM(6), Value(0.5)); Value{t215686}; }), yaw_87378}; invoke(t215684, NM(3191), SITE(133947), t215685, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(97), SITE(133948))), 2.0) == 0.0)) {
(void)({ const Value t215687 = self; ({ const Value t215688[] = {({ Obj* t215689 = object(2); copyInto(t215689, st4_87345); t215689->put(NM(6), Value(0.5)); Value{t215689}; }), yaw_87378}; invoke(t215687, NM(3191), SITE(133949), t215688, uint32_t(2)); }); });
}
Value K_87379 = get(self, NM(970), SITE(133950)); Value L3_87380 = get(K_87379, NM(154), SITE(133951)); Value here3_87381 = get(K_87379, NM(102), SITE(133952)); Value open__87382 = ({ const Value t215690 = get(K_87379, NM(906), SITE(133953)); truthy(t215690) ? t215690 : here3_87381; }); double kin3_87383 = f1919(W8_87352, s2_87348); Value tar__87384 = (truthy(get(self, NM(299), SITE(133958))) ? get(K_87379, NM(307), SITE(133954)) : Value(({ double t215692 = (0.3 * num(get(K_87379, NM(307), SITE(133955)))); Jmax(t215692, Jmin(1.0, num(({ const Value t215691 = get(open__87382, NM(2782), SITE(133956)); !t215691.none() ? t215691 : get(K_87379, NM(307), SITE(133957)); })))); }))); Value visible_87385 = (truthy(get(here3_87381, NM(432), SITE(133962))) ? Value((1.0 / num(({ const Value t215693[] = {Value((1.0 / num(get(open__87382, NM(169), SITE(133959))))), Value((1.0 / num(get(here3_87381, NM(169), SITE(133960))))), Value(kin3_87383)}; call(G.mix_26, undefined, t215693, uint32_t(3)); })))) : get(here3_87381, NM(169), SITE(133961))); Value wet__87386 = ({ const Value t215694 = get(open__87382, NM(468), SITE(133963)); truthy(t215694) ? t215694 : Value(0.0); });
({ const Value t215695 = self; const Value t215697 = get(t215695, NM(97), SITE(133964)); const double t215698 = (num(t215697) + 1.0); set(t215695, NM(97), Value(t215698), SITE(133965)); t215698; });
Value sc_87387 = get(self, NM(1763), SITE(133966)); Value lit6_87388 = ({ const Value t215699[] = {({ const Value t215700 = L3_87380; ({ const Value t215701[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t215700, NM(237), SITE(133967), t215701, uint32_t(1)); }); })}; call(G.unit2_3897, undefined, t215699, uint32_t(1)); });
if (truthy(({ const Value t215703 = ({ const Value t215702 = get(self, NM(2061), SITE(133968)); truthy(t215702) ? t215702 : Value((Jmod(num(get(self, NM(97), SITE(133969))), 6.0) == 1.0)); }); truthy(t215703) ? t215703 : get(st4_87345, NM(502), SITE(133970)); }))) {
{
Value q2_87423 = ({ const Value t215704 = self; ({ const Value t215705[] = {st4_87345}; invoke(t215704, NM(1053), SITE(133971), t215705, uint32_t(1)); }); });
(void)({ const Value t215706 = sc_87387; ({ const Value t215707[] = {({ Obj* t215708 = object(8); copyInto(t215708, q2_87423); t215708->put(NM(105), time_87353); t215708->put(NM(307), get(K_87379, NM(307), SITE(133972))); t215708->put(NM(308), get(K_87379, NM(308), SITE(133973))); t215708->put(NM(570), get(K_87379, NM(209), SITE(133974))); t215708->put(NM(190), lit6_87388); t215708->put(NM(189), get(L3_87380, NM(189), SITE(133975))); t215708->put(NM(2958), get(self, NM(2061), SITE(133976))); Value{t215708}; })}; invoke(t215706, NM(6), SITE(133977), t215707, uint32_t(1)); }); });
(void)({ const Value t215709 = null; set(self, NM(2061), t215709, SITE(133978)); t215709; });
}
}
Value dpr2_87389 = ({ const Value t215710 = get(st4_87345, NM(2399), SITE(133979)); truthy(t215710) ? t215710 : Value(Jmin(2.0, (num(get(get(c2_87343, NM(1477), SITE(133980)), NM(51), SITE(133981))) / Jmax(1.0, num(w_87346))))); }); double PW2_87390 = Jround((num(w_87346) * num(dpr2_87389))); double PH2_87391 = Jround((num(h4_87347) * num(dpr2_87389)));
if ((!equal(get(get(self, NM(609), SITE(133982)), NM(51), SITE(133983)), Value(PW2_87390)) || !equal(get(get(self, NM(609), SITE(133984)), NM(344), SITE(133985)), Value(PH2_87391)))) {
{
(void)({ const double t215711 = PW2_87390; set(get(self, NM(609), SITE(133986)), NM(51), Value(t215711), SITE(133987)); t215711; });
(void)({ const double t215712 = PH2_87391; set(get(self, NM(609), SITE(133988)), NM(344), Value(t215712), SITE(133989)); t215712; });
}
}
(void)({ const Value t215713 = g_87350; ({ const Value t215714[] = {Value(0.0), Value(0.0), Value(PW2_87390), Value(PH2_87391)}; invoke(t215713, NM(3092), SITE(133990), t215714, uint32_t(4)); }); });
(void)({ const Value t215715 = get(self, NM(295), SITE(133991)); ({ const Value t215716[] = {w_87346, h4_87347, f3_87377, dpr2_87389}; invoke(t215715, NM(160), SITE(133992), t215716, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3195), SITE(133993))) || !truthy(element(get(get(self, NM(295), SITE(133994)), NM(117), SITE(133995)), 0.0))) || jumped_87355)) {
(void)({ const Value t215717 = get(self, NM(295), SITE(133996)); ({ const Value t215718[] = {({ Obj* t215719 = object(3); copyInto(t215719, st4_87345); t215719->put(NM(11), Value(4.5)); t215719->put(NM(171), get(open__87382, NM(171), SITE(133997))); Value{t215719}; }), yaw_87378, dt_87354}; invoke(t215717, NM(376), SITE(133998), t215718, uint32_t(3)); }); });
}
if (truthy(({ const Value t215720 = get(st4_87345, NM(770), SITE(133999)); !truthy(t215720) ? t215720 : get(st4_87345, NM(912), SITE(134000)); }))) {
(void)({ const Value t215721 = get(self, NM(1763), SITE(134001)); ({ const Value t215722[] = {get(get(st4_87345, NM(912), SITE(134002)), NM(179), SITE(134003)), get(get(st4_87345, NM(912), SITE(134004)), NM(2155), SITE(134005))}; invoke(t215721, NM(912), SITE(134006), t215722, uint32_t(2)); }); });
}
if (truthy(get(st4_87345, NM(502), SITE(134007)))) {
(void)({ const Value t215723 = self; ({ const Value t215724[] = {get(st4_87345, NM(502), SITE(134008))}; invoke(t215723, NM(3196), SITE(134009), t215724, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_87345, NM(479), SITE(134010)))) {
(void)({ const Value t215725 = sc_87387; ({ const Value t215726[] = {Value((truthy(({ const bool t215727 = jumped_87355; t215727 ? Value(t215727) : get(self, NM(3195), SITE(134011)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3195), SITE(134012))) ? 11.0 : 5.0))}; invoke(t215725, NM(376), SITE(134013), t215726, uint32_t(3)); }); });
}
}
(void)({ const Value t215728 = null; set(gl_87349, NM(921), t215728, SITE(134014)); t215728; });
(void)({ const Value t215729 = get(self, NM(295), SITE(134015)); ({ const Value t215730[] = {gl_87349, get(sc_87387, NM(1303), SITE(134016)), get(st4_87345, NM(502), SITE(134017))}; invoke(t215729, NM(2363), SITE(134018), t215730, uint32_t(3)); }); });
(void)({ const Value t215731 = g_87350; ({ const Value t215732[] = {Value(0.0), Value(0.0), Value(PW2_87390), Value(PH2_87391)}; invoke(t215731, NM(3092), SITE(134019), t215732, uint32_t(4)); }); });
if (jumped_87355) {
{
(void)({ const Value t215734 = ({ const Value t215733 = global(NM(1010), SITE(134020)); invoke(t215733, NM(921), SITE(134021), nullptr, uint32_t(0)); }); set(self, NM(80), t215734, SITE(134022)); t215734; });
(void)({ const bool t215735 = true; set(self, NM(3195), Value(t215735), SITE(134023)); t215735; });
}
}
if (truthy(({ const bool t215745 = !truthy(get(st4_87345, NM(502), SITE(134024))); !t215745 ? Value(t215745) : ({ const bool t215744 = !truthy(({ const Value t215736 = sc_87387; ({ const Value t215737[] = {s2_87348, Value((truthy(get(self, NM(3195), SITE(134025))) ? 700.0 : 40.0))}; invoke(t215736, NM(1661), SITE(134026), t215737, uint32_t(2)); }); })); t215744 ? Value(t215744) : ({ Value t215739; t215739 = ({ const Value t215740 = get(self, NM(299), SITE(134027)); if (t215740.none()) goto L215738; ({ const Value t215741[] = {s2_87348, Value(({ Value t215743 = ({ const Value t215742 = global(NM(1010), SITE(134028)); invoke(t215742, NM(921), SITE(134029), nullptr, uint32_t(0)); }); (num(t215743) - num(get(self, NM(80), SITE(134030)))); }))}; invoke(t215740, NM(1568), SITE(134031), t215741, uint32_t(2)); }); }); L215738: t215739; }); }); }))) {
return null;
}
if (truthy(({ const Value t215752 = ({ const Value t215749 = ({ const Value t215746 = get(self, NM(3195), SITE(134032)); !truthy(t215746) ? t215746 : Value(!truthy(get(st4_87345, NM(502), SITE(134033)))); }); !truthy(t215749) ? t215749 : Value(!truthy(({ const Value t215747 = sc_87387; ({ const Value t215748[] = {s2_87348}; invoke(t215747, NM(840), SITE(134034), t215748, uint32_t(1)); }); }))); }); !truthy(t215752) ? t215752 : Value((({ Value t215751 = ({ const Value t215750 = global(NM(1010), SITE(134035)); invoke(t215750, NM(921), SITE(134036), nullptr, uint32_t(0)); }); (num(t215751) - num(get(self, NM(80), SITE(134037)))); }) < 5000.0)); }))) {
return null;
}
(void)({ const bool t215753 = false; set(self, NM(3195), Value(t215753), SITE(134038)); t215753; });
Value hor_87392 = ({ const Value t215754[] = {get(L3_87380, NM(246), SITE(134039))}; call(G.unit2_3897, undefined, t215754, uint32_t(1)); }); double F6_87393 = ((2.0 * num(f3_87377)) / num(w_87346)); Value roll4_87394 = ({ Value t215758 = ({ Value t215757 = ({ const Value t215755 = get(st4_87345, NM(521), SITE(134040)); truthy(t215755) ? t215755 : Value(0.0); }); add(t215757, Value((truthy(({ const bool t215756 = in__87358; !t215756 ? Value(t215756) : get(st4_87345, NM(770), SITE(134043)); })) ? (num(get(get(self, NM(961), SITE(134041)), NM(521), SITE(134042))) * 0.5) : 0.0))); }); add(t215758, (truthy(J4_87371) ? get(J4_87371, NM(521), SITE(134044)) : Value(0.0))); }); Value view10_87395 = ({ const Value t215759[] = {made(SHAPE(2080), {yaw_87378, pitch_87375, roll4_87394, Value(F6_87393), Value((num(w_87346) / num(h4_87347))), Value((1.0 - ((2.0 * hy2_87376) / num(h4_87347)))), Value((in__87358 ? 0.15 : 0.5))})}; call(G.lens2_6372, undefined, t215759, uint32_t(1)); }); double yh_87396 = (hy2_87376 + (std::tan(num(pitch_87375)) * num(f3_87377))); Value sunAz_87397 = get(get(get(K_87379, NM(295), SITE(134045)), NM(230), SITE(134046)), NM(301), SITE(134047)); Value white1_87398 = ({ const Value t215760[] = {({ const Value t215761 = L3_87380; ({ const Value t215762[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t215761, NM(237), SITE(134048), t215762, uint32_t(1)); }); })}; call(G.unit2_3897, undefined, t215760, uint32_t(1)); }); Value M7_87399 = ({ const Value t215763[] = {get(W8_87352, NM(63), SITE(134049))}; call(G.marksOf_50, undefined, t215763, uint32_t(1)); }); Value road6_87400 = get(({ const Value t215764 = W8_87352; ({ const Value t215765[] = {s2_87348, get(st4_87345, NM(104), SITE(134050))}; invoke(t215764, NM(6), SITE(134051), t215765, uint32_t(2)); }); }), NM(391), SITE(134052)); Value kind3_87401 = (equal(road6_87400, TX(167)) ? TX(167) : (equal(road6_87400, TX(40)) ? TX(40) : TX(4))); Value dash_87402 = element(M7_87399, kind3_87401); double glowK_87403 = ({ double t215769 = (num(get(L3_87380, NM(1308), SITE(134053))) * 0.9); (t215769 + ({ double t215768 = (0.25 * num(({ const Value t215766 = get(L3_87380, NM(254), SITE(134054)); truthy(t215766) ? t215766 : Value(0.0); }))); (t215768 * (1.0 - num(({ const Value t215767[] = {get(K_87379, NM(297), SITE(134055)), Value(12.0), Value(40.0)}; call(G.ease_28, undefined, t215767, uint32_t(3)); })))); })); });
(void)({ const double t215770 = 0.0; set(gl_87349, NM(2433), Value(t215770), SITE(134056)); t215770; });
(void)({ const Value t215771 = null; set(gl_87349, NM(921), t215771, SITE(134057)); t215771; });
if (truthy(get(st4_87345, NM(770), SITE(134058)))) {
{
(void)({ const bool t215772 = (cock_87356 || (hood_87357 && !truthy(hd_87359->v))); set(self, NM(3185), Value(t215772), SITE(134059)); t215772; });
(void)({ const Value t215773 = self; ({ const Value t215774[] = {TX(13166), Value(function(w14909, "", 0, {K_87379, s2_87348, st4_87345, self}, 2))}; invoke(t215773, NM(273), SITE(134060), t215774, uint32_t(2)); }); });
}
} else {
(void)({ const double t215775 = 0.0; set(get(get(self, NM(961), SITE(134061)), NM(168), SITE(134062)), NM(7), Value(t215775), SITE(134063)); t215775; });
}
(void)({ const Value t215776 = get(self, NM(230), SITE(134064)); ({ const Value t215777[] = {self, K_87379, L3_87380, s2_87348, ({ const Value t215782 = ({ const Value t215778 = get(K_87379, NM(106), SITE(134065)); truthy(t215778) ? t215778 : get(here3_87381, NM(217), SITE(134066)); }); truthy(t215782) ? t215782 : ({ Value t215780; t215780 = ({ const Value t215781 = get(W8_87352, NM(1716), SITE(134067)); if (t215781.none()) goto L215779; get(t215781, NM(217), SITE(134068)); }); L215779: t215780; }); })}; invoke(t215776, NM(70), SITE(134069), t215777, uint32_t(5)); }); });
Value lamps3_87404 = ({ const Value t215783 = self; ({ const Value t215784[] = {K_87379, s2_87348, st4_87345, dt_87354, made(SHAPE(2081), {me_87362, side7_87361, Value(gr_87366)})}; invoke(t215783, NM(3198), SITE(134070), t215784, uint32_t(5)); }); });
(void)({ const Value t215785 = g_87350; ({ const Value t215786[] = {Value(0.0), Value(0.0), Value(PW2_87390), Value(PH2_87391)}; invoke(t215785, NM(3092), SITE(134071), t215786, uint32_t(4)); }); });
(void)({ const Value t215807 = ({ Obj* t215787 = object(17); t215787->put(NM(296), view10_87395); t215787->put(NM(190), ({ const Value t215788 = self; ({ const Value t215789[] = {L3_87380}; invoke(t215788, NM(3199), SITE(134072), t215789, uint32_t(1)); }); })); t215787->put(NM(3200), ({ const Value t215790 = self; ({ const Value t215791[] = {K_87379, L3_87380, here3_87381}; invoke(t215790, NM(870), SITE(134073), t215791, uint32_t(3)); }); })); t215787->put(NM(343), ({ Arr* t215792 = array(2); spread(t215792, hor_87392); t215792->push(Value(Jmax(30.0, num(visible_87385)))); Value{t215792}; })); t215787->put(NM(3144), ({ Arr* t215793 = array(2); spread(t215793, ({ const Value t215794[] = {({ const Value t215795 = get(L3_87380, NM(288), SITE(134074)); truthy(t215795) ? t215795 : get(L3_87380, NM(246), SITE(134075)); })}; call(G.unit2_3897, undefined, t215794, uint32_t(1)); })); t215793->push(Value((0.55 * num(get(L3_87380, NM(231), SITE(134076)))))); Value{t215793}; })); t215787->put(NM(288), listed({Value(std::sin(num(sunAz_87397))), Value((-std::cos(num(sunAz_87397)))), Value(glowK_87403), Value(0.0)})); t215787->put(NM(105), time_87353); t215787->put(NM(220), (truthy(get(W8_87352, NM(71), SITE(134086))) ? listed({Value(({ double t215800 = (truthy(({ Value t215797; t215797 = ({ const Value t215798 = get(W8_87352, NM(1716), SITE(134077)); if (t215798.none()) goto L215796; get(t215798, NM(217), SITE(134078)); }); L215796: t215797; })) ? 0.16 : 0.62); (t215800 * num(({ const Value t215799[] = {get(L3_87380, NM(189), SITE(134079)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t215799, uint32_t(3)); }))); })), Value(((num(get(get(W8_87352, NM(71), SITE(134080)), NM(64), SITE(134081))) - 40.0) - num(s2_87348))), Value((num(({ Value t215801 = get(get(W8_87352, NM(71), SITE(134082)), NM(64), SITE(134083)); add(t215801, get(get(W8_87352, NM(71), SITE(134084)), NM(65), SITE(134085))); })) - num(s2_87348)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t215787->put(NM(3147), white1_87398); t215787->put(NM(295), ({ const Value t215802[] = {({ const Value t215803 = L3_87380; ({ const Value t215804[] = {Value(0.0), Value(5.0)}; invoke(t215803, NM(295), SITE(134087), t215804, uint32_t(2)); }); })}; call(G.unit2_3897, undefined, t215802, uint32_t(1)); })); t215787->put(NM(38), ({ const Value t215805[] = {get(L3_87380, NM(38), SITE(134088))}; call(G.unit2_3897, undefined, t215805, uint32_t(1)); })); t215787->put(NM(215), ({ const Value t215806[] = {get(L3_87380, NM(215), SITE(134089))}; call(G.unit2_3897, undefined, t215806, uint32_t(1)); })); t215787->put(NM(248), Value(1.0)); t215787->put(NM(3143), Value(1.0)); t215787->put(NM(1759), Value(1.0)); copyInto(t215787, get(get(self, NM(230), SITE(134090)), NM(3165), SITE(134091))); copyInto(t215787, lamps3_87404); Value{t215787}; }); set(gl_87349, NM(3146), t215807, SITE(134092)); t215807; });
(void)({ const Value t215808 = null; set(gl_87349, NM(921), t215808, SITE(134093)); t215808; });
(void)({ Value t215810 = get(gl_87349, NM(3146), SITE(134096)); ({ const Value t215809 = get(get(gl_87349, NM(3146), SITE(134094)), NM(190), SITE(134095)); set(t215810, NM(3142), t215809, SITE(134097)); t215809; }); });
(void)({ const Value t215811 = get(self, NM(97), SITE(134098)); set(gl_87349, NM(2425), t215811, SITE(134099)); t215811; });
{
Value t_87424 = ({ const bool t215812 = hood_87357; !t215812 ? Value(t215812) : get(gl_87349, NM(3201), SITE(134100)); }); Value on13_87425 = ({ const Value t215815 = ({ const Value t215814 = t_87424; !truthy(t215814) ? t215814 : Value((({ Value t215813 = get(self, NM(97), SITE(134101)); (num(t215813) - num(get(t_87424, NM(6), SITE(134102)))); }) < 4.0)); }); !truthy(t215815) ? t215815 : Value(!truthy(get(self, NM(299), SITE(134103)))); });
(void)({ const Value t215816 = (truthy(on13_87425) ? listed({Value(1.0), Value((1.0 - ((yh_87396 - (0.004 * num(h4_87347))) / num(h4_87347)))), Value(Jmax(0.0, std::log2((PW2_87390 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE6_3903); set(self, NM(3202), t215816, SITE(134104)); t215816; });
if (truthy(on13_87425)) {
(void)({ const Value t215817 = gl_87349; ({ const Value t215818[] = {t_87424, Value(5.0)}; invoke(t215817, NM(901), SITE(134105), t215818, uint32_t(2)); }); });
}
}
(void)({ Value t215820; t215820 = ({ const Value t215821 = get(self, NM(299), SITE(134106)); if (t215821.none()) goto L215819; ({ const Value t215822[] = {get(gl_87349, NM(3146), SITE(134107)), K_87379, st4_87345, s2_87348}; invoke(t215821, NM(241), SITE(134108), t215822, uint32_t(4)); }); }); L215819: t215820; });
(void)({ const Value t215823 = g_87350; ({ Arr* t215824 = array(2); spread(t215824, hor_87392); t215824->push(Value(1.0)); const Value t215824r = invoke(t215823, NM(3170), SITE(134109), t215824->a, uint32_t(t215824->n)); keep(t215824); t215824r; }); });
(void)({ const Value t215825 = g_87350; ({ const Value t215826[] = {get(g_87350, NM(3093), SITE(134110))}; invoke(t215825, NM(3095), SITE(134111), t215826, uint32_t(1)); }); });
(void)({ const Value t215827 = g_87350; ({ const Value t215828[] = {Value(true)}; invoke(t215827, NM(1727), SITE(134112), t215828, uint32_t(1)); }); });
(void)({ const Value t215829 = g_87350; ({ const Value t215830[] = {Value(0.0)}; invoke(t215829, NM(3203), SITE(134113), t215830, uint32_t(1)); }); });
(void)({ const Value t215831 = g_87350; ({ const Value t215832[] = {Value(({ double t215834 = ({ Value t215833 = get(g_87350, NM(3175), SITE(134114)); double(i32(num(t215833)) | i32(num(get(g_87350, NM(3176), SITE(134115))))); }); double(i32(t215834) | i32(num(get(g_87350, NM(3204), SITE(134116))))); }))}; invoke(t215831, NM(161), SITE(134117), t215832, uint32_t(1)); }); });
(void)({ const Value t215835 = get(self, NM(295), SITE(134118)); ({ const Value t215836[] = {gl_87349, made(SHAPE(2082), {yaw_87378, f3_87377, w_87346, h4_87347, Value(yh_87396), roll4_87394, Value((1.0 - ((2.0 * hy2_87376) / num(h4_87347)))), hor_87392, Value((1.0 - num(({ const Value t215837[] = {visible_87385, Value(5000.0), Value(16000.0)}; call(G.ease_28, undefined, t215837, uint32_t(3)); })))), ({ const Value t215838[] = {visible_87385, Value(900.0), Value(4500.0)}; call(G.ease_28, undefined, t215838, uint32_t(3)); }), time_87353, get(L3_87380, NM(189), SITE(134119))})}; invoke(t215835, NM(279), SITE(134120), t215836, uint32_t(2)); }); });
(void)({ const Value t215839 = g_87350; ({ const Value t215840[] = {get(g_87350, NM(1725), SITE(134121))}; invoke(t215839, NM(1726), SITE(134122), t215840, uint32_t(1)); }); });
(void)({ const Value t215841 = g_87350; ({ const Value t215842[] = {get(g_87350, NM(3106), SITE(134123)), get(g_87350, NM(3107), SITE(134124))}; invoke(t215841, NM(3152), SITE(134125), t215842, uint32_t(2)); }); });
Value buried_87405 = ({ const Value t215844 = ({ const Value t215843 = get(K_87379, NM(106), SITE(134126)); !truthy(t215843) ? t215843 : get(here3_87381, NM(432), SITE(134127)); }); !truthy(t215844) ? t215844 : Value(((num(get(get(here3_87381, NM(432), SITE(134128)), NM(65), SITE(134129))) - num(s2_87348)) > 700.0)); });
(void)({ const Value t215845 = g_87350; ({ const Value t215846[] = {get(g_87350, NM(3096), SITE(134130))}; invoke(t215845, NM(1726), SITE(134131), t215846, uint32_t(1)); }); });
(void)({ const Value t215847 = g_87350; ({ const Value t215848[] = {get(g_87350, NM(3167), SITE(134132))}; invoke(t215847, NM(3168), SITE(134133), t215848, uint32_t(1)); }); });
(void)({ const Value t215849 = g_87350; ({ const Value t215850[] = {get(g_87350, NM(1725), SITE(134134))}; invoke(t215849, NM(3095), SITE(134135), t215850, uint32_t(1)); }); });
Value O2_87406 = Value(function(w14910, "O2", 1, {ex_87372, ey_87373, ez_87374}, 2));
(void)({ const Value t215851 = gl_87349; ({ const Value t215852[] = {TX(1746), made(SHAPE(2083), {view10_87395})}; invoke(t215851, NM(573), SITE(134136), t215852, uint32_t(2)); }); });
Value near13_87407 = ({ const Value t215857 = ({ const Value t215855 = ({ Arr* t215853 = array(1); spread(t215853, ({ const Value t215854 = get(sc_87387, NM(183), SITE(134137)); invoke(t215854, NM(1278), SITE(134138), nullptr, uint32_t(0)); })); Value{t215853}; }); ({ const Value t215856[] = {Value(function(w14911, "", 1, {s2_87348, back4_87360}, 2))}; invoke(t215855, NM(4), SITE(134139), t215856, uint32_t(1)); }); }); ({ const Value t215858[] = {Value(function(w14912, "", 2, {}, 2))}; invoke(t215857, NM(21), SITE(134140), t215858, uint32_t(1)); }); }); Value wide4_87408 = Value(array()); Value once3_87409 = ({ const Value t215859 = get(sc_87387, NM(1255), SITE(134141)); truthy(t215859) ? t215859 : get(st4_87345, NM(502), SITE(134142)); });
for (Walk t215860(({ const Value t215861 = get(sc_87387, NM(183), SITE(134143)); invoke(t215861, NM(1278), SITE(134144), nullptr, uint32_t(0)); })); t215860.next();) { Value q2_87430 = t215860.now();
(void)({ const double t215862 = 1.0; set(q2_87430, NM(1759), Value(t215862), SITE(134145)); t215862; });
}
for (Walk t215863(({ const Value t215864 = get(sc_87387, NM(271), SITE(134146)); invoke(t215864, NM(1278), SITE(134147), nullptr, uint32_t(0)); })); t215863.next();) { Value q2_87431 = t215863.now();
{
bool all6_87432 = true;
{ double k_87434 = 0.0;
for (; ({ double t215867 = k_87434; (t215867 < ({ double t215866 = G.DEEP3_3392; (t215866 / G.PIECE_3390); })); }); (k_87434 = (k_87434 + 1.0))) {
if ((!truthy(({ const Value t215868 = get(sc_87387, NM(183), SITE(134148)); ({ const Value t215869[] = {Value(({ double t215872 = ({ double t215871 = ({ Value t215870 = get(q2_87431, NM(117), SITE(134149)); (num(t215870) * G.DEEP3_3392); }); (t215871 / G.PIECE_3390); }); (t215872 + k_87434); }))}; invoke(t215868, NM(10), SITE(134150), t215869, uint32_t(1)); }); })) && ({ double t215877 = ({ double t215876 = (({ double t215875 = ({ double t215874 = ({ Value t215873 = get(q2_87431, NM(117), SITE(134151)); (num(t215873) * G.DEEP3_3392); }); (t215874 / G.PIECE_3390); }); (t215875 + k_87434); }) + 1.0); (t215876 * G.PIECE_3390); }); (t215877 > (num(s2_87348) - 40.0)); }))) {
(void)(all6_87432 = false);
}
} }
(void)({ const Value t215879 = q2_87431; Value t215878 = get(t215879, NM(1186), SITE(134152)); if (t215878.none()) { t215878 = (truthy(once3_87409) ? Value((-9.0)) : time_87353); set(t215879, NM(1186), t215878, SITE(134153)); } t215878; });
if (all6_87432) {
(void)({ const Value t215881 = q2_87431; Value t215880 = get(t215881, NM(910), SITE(134154)); if (t215880.none()) { t215880 = (truthy(once3_87409) ? Value((-9.0)) : time_87353); set(t215881, NM(910), t215880, SITE(134155)); } t215880; });
} else {
if ((({ Value t215882 = get(q2_87431, NM(910), SITE(134156)); !equal(t215882, ({ 0.0; undefined; })); }) && !truthy(get(q2_87431, NM(365), SITE(134157))))) {
{
(void)({ const Value t215883 = ({ 0.0; undefined; }); set(q2_87431, NM(910), t215883, SITE(134158)); t215883; });
(void)({ const double t215884 = (-9.0); set(q2_87431, NM(1186), Value(t215884), SITE(134159)); t215884; });
}
}
}
Value f4_87433 = (({ Value t215886 = get(q2_87431, NM(910), SITE(134161)); equal(t215886, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t215885[] = {Value(((num(time_87353) - num(get(q2_87431, NM(910), SITE(134160)))) / 1.2))}; call(G.clamp_25, undefined, t215885, uint32_t(1)); }));
if (less(f4_87433, Value(1.0), 3)) {
{
if (truthy(get(q2_87431, NM(365), SITE(134162)))) {
(void)({ const Value t215887 = get(sc_87387, NM(271), SITE(134163)); ({ const Value t215888[] = {get(q2_87431, NM(117), SITE(134164))}; invoke(t215887, NM(476), SITE(134165), t215888, uint32_t(1)); }); });
}
continue;
}
}
{ double k_87435 = 0.0;
for (; ({ double t215891 = k_87435; (t215891 < ({ double t215890 = G.DEEP3_3392; (t215890 / G.PIECE_3390); })); }); (k_87435 = (k_87435 + 1.0))) {
{
Value n3_87436 = ({ const Value t215892 = get(sc_87387, NM(183), SITE(134166)); ({ const Value t215893[] = {Value(({ double t215896 = ({ double t215895 = ({ Value t215894 = get(q2_87431, NM(117), SITE(134167)); (num(t215894) * G.DEEP3_3392); }); (t215895 / G.PIECE_3390); }); (t215896 + k_87435); }))}; invoke(t215892, NM(159), SITE(134168), t215893, uint32_t(1)); }); });
if (truthy(n3_87436)) {
(void)({ const Value t215897 = f4_87433; set(n3_87436, NM(1759), t215897, SITE(134169)); t215897; });
}
}
} }
(void)({ const Value t215900 = (less(f4_87433, Value(0.0), 1) ? Value((-num(f4_87433))) : (({ Value t215899 = get(q2_87431, NM(910), SITE(134171)); !equal(t215899, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t215898[] = {Value(((num(time_87353) - num(get(q2_87431, NM(1186), SITE(134170)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp_25, undefined, t215898, uint32_t(3)); }))); set(q2_87431, NM(1759), t215900, SITE(134172)); t215900; });
(void)({ const Value t215901 = wide4_87408; ({ const Value t215902[] = {q2_87431}; invoke(t215901, NM(5), SITE(134173), t215902, uint32_t(1)); }); });
}
}
(void)({ const bool t215903 = false; set(sc_87387, NM(1255), Value(t215903), SITE(134174)); t215903; });
Value wood4_87410 = ({ const Value t215908 = ({ const Value t215906 = ({ Arr* t215904 = array(1); spread(t215904, ({ const Value t215905 = get(sc_87387, NM(596), SITE(134175)); invoke(t215905, NM(1278), SITE(134176), nullptr, uint32_t(0)); })); Value{t215904}; }); ({ const Value t215907[] = {Value(function(w14913, "", 1, {s2_87348, back4_87360}, 2))}; invoke(t215906, NM(4), SITE(134177), t215907, uint32_t(1)); }); }); ({ const Value t215909[] = {Value(function(w14914, "", 2, {}, 2))}; invoke(t215908, NM(21), SITE(134178), t215909, uint32_t(1)); }); });
{ Value i_87440 = lengthOf(near13_87407, SITE(134179));
for (; truthy(({ const double t215911 = num(i_87440); i_87440 = Value((t215911 - 1.0)); t215911; })); ) {
{
Value q2_87441 = element(near13_87407, i_87440);
(void)({ const Value t215912 = gl_87349; ({ const Value t215913[] = {TX(2477), f14910(q2_87441, ex_87372, ey_87373, ez_87374)}; invoke(t215912, NM(162), SITE(134180), t215913, uint32_t(2)); }); });
(void)({ const Value t215914 = gl_87349; ({ const Value t215915[] = {TX(2475), get(q2_87441, NM(1759), SITE(134181))}; invoke(t215914, NM(162), SITE(134182), t215915, uint32_t(2)); }); });
(void)({ const Value t215916 = gl_87349; ({ const Value t215917[] = {get(q2_87441, NM(63), SITE(134183))}; invoke(t215916, NM(279), SITE(134184), t215917, uint32_t(1)); }); });
for (Walk t215918(get(q2_87441, NM(419), SITE(134185))); t215918.next();) { Value i2_87442 = t215918.now();
if (truthy(({ Value t215920; t215920 = ({ const Value t215921 = i2_87442; if (t215921.none()) goto L215919; get(t215921, NM(221), SITE(134186)); }); L215919: t215920; }))) {
(void)({ const Value t215922 = gl_87349; ({ const Value t215923[] = {get(i2_87442, NM(221), SITE(134187))}; invoke(t215922, NM(279), SITE(134188), t215923, uint32_t(1)); }); });
}
}
}
} }
for (Walk t215924(wide4_87408); t215924.next();) { Value q2_87443 = t215924.now();
{
(void)({ const Value t215925 = gl_87349; ({ const Value t215926[] = {TX(2477), f14910(q2_87443, ex_87372, ey_87373, ez_87374)}; invoke(t215925, NM(162), SITE(134189), t215926, uint32_t(2)); }); });
(void)({ const Value t215927 = gl_87349; ({ const Value t215928[] = {TX(2475), get(q2_87443, NM(1759), SITE(134190))}; invoke(t215927, NM(162), SITE(134191), t215928, uint32_t(2)); }); });
(void)({ const Value t215929 = gl_87349; ({ const Value t215930[] = {get(q2_87443, NM(63), SITE(134192))}; invoke(t215929, NM(279), SITE(134193), t215930, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(299), SITE(134194)))) {
(void)({ const Value t215931 = self; ({ const Value t215932[] = {TX(1560), Value(function(w14915, "", 0, {st4_87345, s2_87348, time_87353, self}, 2))}; invoke(t215931, NM(273), SITE(134195), t215932, uint32_t(2)); }); });
}
if (truthy(({ const bool t215935 = (!truthy(get(W8_87352, NM(71), SITE(134196))) && !truthy(get(self, NM(299), SITE(134197)))); !t215935 ? Value(t215935) : ({ const Value t215933 = self; ({ const Value t215934[] = {TX(13167), Value(function(w14916, "", 0, {K_87379, s2_87348, time_87353, self}, 2))}; invoke(t215933, NM(273), SITE(134198), t215934, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t215936 = gl_87349; ({ const Value t215937[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t215936, NM(162), SITE(134199), t215937, uint32_t(2)); }); });
(void)({ const Value t215938 = gl_87349; ({ const Value t215939[] = {TX(2475), Value(1.0)}; invoke(t215938, NM(162), SITE(134200), t215939, uint32_t(2)); }); });
(void)({ const Value t215940 = gl_87349; ({ const Value t215941[] = {TX(1746), get(get(get(self, NM(3177), SITE(134201)), NM(154), SITE(134202)), NM(166), SITE(134203)), Value((num(get(get(get(self, NM(3177), SITE(134204)), NM(154), SITE(134205)), NM(97), SITE(134206))) * 6.0))}; invoke(t215940, NM(770), SITE(134207), t215941, uint32_t(3)); }); });
}
}
(void)({ const Value t215942 = gl_87349; ({ const Value t215943[] = {TX(2686), made(SHAPE(2084), {({ Value t215945 = G.NAMED_3898; element(t215945, (equal(kind3_87401, TX(40)) ? ({ const Value t215944 = get(M7_87399, NM(1286), SITE(134208)); truthy(t215944) ? t215944 : get(M7_87399, NM(528), SITE(134209)); }) : get(M7_87399, NM(528), SITE(134210)))); }), ({ Value t215949 = G.NAMED_3898; element(t215949, ({ const Value t215948 = ({ const Value t215947 = ({ const bool t215946 = equal(kind3_87401, TX(40)); !t215946 ? Value(t215946) : get(M7_87399, NM(1286), SITE(134211)); }); truthy(t215947) ? t215947 : get(M7_87399, NM(960), SITE(134212)); }); truthy(t215948) ? t215948 : get(M7_87399, NM(528), SITE(134213)); })); }), Value((truthy(get(M7_87399, NM(1285), SITE(134214))) ? 1.0 : 0.0)), ({ Value t215950 = G.NAMED_3898; element(t215950, get(M7_87399, NM(172), SITE(134215))); }), listed({element(dash_87402, 0.0), element(dash_87402, 1.0), element(dash_87402, 0.0), element(dash_87402, 1.0)}), wet__87386, Value((num(tar__87384) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t215942, NM(573), SITE(134216), t215943, uint32_t(2)); }); });
for (Walk t215951(({ Arr* t215952 = array(2); spread(t215952, near13_87407); spread(t215952, wide4_87408); Value{t215952}; })); t215951.next();) { Value q2_87444 = t215951.now();
{
(void)({ const Value t215953 = gl_87349; ({ const Value t215954[] = {TX(2477), f14910(q2_87444, ex_87372, ey_87373, ez_87374)}; invoke(t215953, NM(162), SITE(134217), t215954, uint32_t(2)); }); });
(void)({ const Value t215955 = gl_87349; ({ const Value t215956[] = {TX(2475), get(q2_87444, NM(1759), SITE(134218))}; invoke(t215955, NM(162), SITE(134219), t215956, uint32_t(2)); }); });
if (truthy(get(q2_87444, NM(391), SITE(134220)))) {
(void)({ const Value t215957 = gl_87349; ({ const Value t215958[] = {get(q2_87444, NM(391), SITE(134221))}; invoke(t215957, NM(279), SITE(134222), t215958, uint32_t(1)); }); });
}
}
}
(void)({ const Value t215959 = g_87350; ({ const Value t215960[] = {get(g_87350, NM(1725), SITE(134223))}; invoke(t215959, NM(1726), SITE(134224), t215960, uint32_t(1)); }); });
{
double cover3_87445 = (1.0 - (0.9 * num(({ const Value t215961[] = {Value(((num(tar__87384) * 1.4) - 0.2))}; call(G.clamp_25, undefined, t215961, uint32_t(1)); }))));
if ((cover3_87445 > 0.1)) {
{
(void)({ const Value t215962 = g_87350; ({ const Value t215963[] = {get(g_87350, NM(3209), SITE(134225)), get(g_87350, NM(3210), SITE(134226)), get(g_87350, NM(3108), SITE(134227)), get(g_87350, NM(3106), SITE(134228))}; invoke(t215962, NM(3109), SITE(134229), t215963, uint32_t(4)); }); });
(void)({ const Value t215964 = g_87350; ({ const Value t215965[] = {Value(false)}; invoke(t215964, NM(1727), SITE(134230), t215965, uint32_t(1)); }); });
(void)({ const Value t215966 = g_87350; ({ const Value t215967[] = {get(g_87350, NM(3211), SITE(134231))}; invoke(t215966, NM(1726), SITE(134232), t215967, uint32_t(1)); }); });
(void)({ const Value t215968 = g_87350; ({ const Value t215969[] = {Value((-1.0)), Value((-2.0))}; invoke(t215968, NM(3212), SITE(134233), t215969, uint32_t(2)); }); });
double run9_87446 = (num(({ const Value t215970 = get(st4_87345, NM(150), SITE(134234)); truthy(t215970) ? t215970 : Value(0.0); })) * 0.01);
(void)({ const Value t215971 = gl_87349; ({ const Value t215972[] = {TX(8530), made(SHAPE(2085), {listed({Value((1.0 / (num(f3_87377) * num(dpr2_87389)))), Value((std::sin(num(get(me_87362, NM(75), SITE(134235)))) * run9_87446)), Value(((-std::cos(num(get(me_87362, NM(75), SITE(134236))))) * run9_87446)), Value((3.912 / Jmax(30.0, num(visible_87385))))}), Value(cover3_87445)})}; invoke(t215971, NM(573), SITE(134237), t215972, uint32_t(2)); }); });
for (Walk t215973(near13_87407); t215973.next();) { Value q2_87447 = t215973.now();
if (truthy(({ const Value t215975 = get(q2_87447, NM(2348), SITE(134238)); !truthy(t215975) ? t215975 : Value(({ Value t215974 = get(q2_87447, NM(64), SITE(134239)); less(t215974, add(s2_87348, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t215976 = gl_87349; ({ const Value t215977[] = {TX(2477), f14910(q2_87447, ex_87372, ey_87373, ez_87374)}; invoke(t215976, NM(162), SITE(134240), t215977, uint32_t(2)); }); });
(void)({ const Value t215978 = gl_87349; ({ const Value t215979[] = {get(q2_87447, NM(2348), SITE(134241))}; invoke(t215978, NM(279), SITE(134242), t215979, uint32_t(1)); }); });
}
}
}
(void)({ const Value t215980 = g_87350; ({ const Value t215981[] = {get(g_87350, NM(3211), SITE(134243))}; invoke(t215980, NM(3095), SITE(134244), t215981, uint32_t(1)); }); });
(void)({ const Value t215982 = g_87350; ({ const Value t215983[] = {Value(true)}; invoke(t215982, NM(1727), SITE(134245), t215983, uint32_t(1)); }); });
(void)({ const Value t215984 = g_87350; ({ const Value t215985[] = {get(g_87350, NM(3106), SITE(134246)), get(g_87350, NM(3107), SITE(134247))}; invoke(t215984, NM(3152), SITE(134248), t215985, uint32_t(2)); }); });
}
}
}
if (truthy(get(W8_87352, NM(71), SITE(134249)))) {
{
(void)f4059(self, st4_87345);
(void)({ const Value t215986 = self; ({ const Value t215987[] = {TX(13168), Value(function(w14917, "", 0, {st4_87345, self}, 2))}; invoke(t215986, NM(273), SITE(134250), t215987, uint32_t(2)); }); });
(void)({ const Value t215988 = self; ({ const Value t215989[] = {TX(13169), Value(function(w14918, "", 0, {st4_87345, self}, 2))}; invoke(t215988, NM(273), SITE(134251), t215989, uint32_t(2)); }); });
(void)f4064(self, st4_87345);
}
}
for (Walk t215990(({ const Value t215992 = get(st4_87345, NM(3214), SITE(134252)); truthy(t215992) ? t215992 : Value(array()); })); t215990.next();) { const Value t215991 = listOf(t215990.now()); Value w2_87448 = element(t215991, 0.0); Value q2_87449 = element(t215991, 1.0);
(void)({ const Value t215993 = w2_87448; ({ const Value t215994[] = {self, q2_87449, L3_87380, Value((((num(s2_87348) - num(get(q2_87449, NM(6), SITE(134253)))) - num(back4_87360)) - 3.0))}; invoke(t215993, NM(994), SITE(134254), t215994, uint32_t(4)); }); });
}
(void)({ const Value t215995 = self; ({ const Value t215996[] = {near13_87407, (truthy(buried_87405) ? Value(array()) : ({ const Value t215999 = ({ Arr* t215997 = array(1); spread(t215997, ({ const Value t215998 = get(sc_87387, NM(312), SITE(134255)); invoke(t215998, NM(1278), SITE(134256), nullptr, uint32_t(0)); })); Value{t215997}; }); ({ const Value t216000[] = {Value(function(w14919, "", 1, {s2_87348}, 2))}; invoke(t215999, NM(4), SITE(134257), t216000, uint32_t(1)); }); })), K_87379, L3_87380, lit6_87388, O2_87406, Value((G.SEE2_3391 * 0.98)), get(self, NM(299), SITE(134258))}; invoke(t215995, NM(958), SITE(134259), t215996, uint32_t(8)); }); });
if (truthy(get(st4_87345, NM(770), SITE(134260)))) {
(void)({ const Value t216001 = self; ({ const Value t216002[] = {TX(13170), Value(function(w14920, "", 0, {K_87379, L3_87380, self}, 2))}; invoke(t216001, NM(273), SITE(134261), t216002, uint32_t(2)); }); });
}
for (Walk t216003(({ const Value t216005 = get(st4_87345, NM(3214), SITE(134262)); truthy(t216005) ? t216005 : Value(array()); })); t216003.next();) { const Value t216004 = listOf(t216003.now()); Value w2_87451 = element(t216004, 0.0); Value q2_87452 = element(t216004, 1.0);
(void)({ const Value t216006 = w2_87451; ({ const Value t216007[] = {self, q2_87452}; invoke(t216006, NM(2828), SITE(134263), t216007, uint32_t(2)); }); });
}
(void)({ const Value t216008 = g_87350; ({ const Value t216009[] = {get(g_87350, NM(1725), SITE(134264))}; invoke(t216008, NM(1726), SITE(134265), t216009, uint32_t(1)); }); });
(void)({ const Value t216010 = Value(array()); set(self, NM(441), t216010, SITE(134266)); t216010; });
{
Value on13_87453 = ({ const Value t216011[] = {get(L3_87380, NM(189), SITE(134267)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t216011, uint32_t(3)); });
if (less(on13_87453, Value(0.02), 1)) {
{
for (Walk t216012(near13_87407); t216012.next();) { Value q2_87454 = t216012.now();
if (((num(get(q2_87454, NM(64), SITE(134268))) - num(s2_87348)) < 260.0)) {
{
for (Walk t216013(get(q2_87454, NM(226), SITE(134269))); t216013.next();) { Value l_87455 = t216013.now();
if (truthy(get(l_87455, NM(1650), SITE(134270)))) {
(void)({ const Value t216014 = get(self, NM(441), SITE(134271)); ({ const Value t216015[] = {listed({Value((num(({ Value t216016 = element(get(l_87455, NM(584), SITE(134272)), 0.0); add(t216016, get(q2_87454, NM(0), SITE(134273))); })) - num(ex_87372))), Value((num(({ Value t216017 = element(get(l_87455, NM(584), SITE(134274)), 1.0); add(t216017, get(q2_87454, NM(33), SITE(134275))); })) - num(ey_87373))), Value((num(({ Value t216018 = element(get(l_87455, NM(584), SITE(134276)), 2.0); add(t216018, get(q2_87454, NM(88), SITE(134277))); })) - num(ez_87374))), Value(({ double t216020 = (num(on13_87453) * Jmin(1.0, (num(get(l_87455, NM(75), SITE(134278))) / 0.7))); (t216020 * num(({ const Value t216019 = get(l_87455, NM(117), SITE(134279)); !t216019.none() ? t216019 : Value(1.0); }))); })), get(l_87455, NM(110), SITE(134280))})}; invoke(t216014, NM(5), SITE(134281), t216015, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t216021 = self; ({ const Value t216022[] = {s2_87348}; invoke(t216021, NM(2143), SITE(134282), t216022, uint32_t(1)); }); });
if (truthy(get(st4_87345, NM(1016), SITE(134283)))) {
{
Value q2_87456 = ({ const Value t216023 = T4_87351; ({ const Value t216024[] = {s2_87348, Value(object())}; invoke(t216023, NM(6), SITE(134284), t216024, uint32_t(2)); }); });
(void)({ const Value t216025 = self; ({ const Value t216026[] = {get(get(st4_87345, NM(1016), SITE(134285)), NM(1790), SITE(134286)), listed({({ Value t216027 = get(q2_87456, NM(0), SITE(134287)); add(t216027, Value((std::cos(num(get(q2_87456, NM(75), SITE(134288)))) * num(side7_87361)))); }), get(q2_87456, NM(33), SITE(134289)), ({ Value t216028 = get(q2_87456, NM(88), SITE(134290)); add(t216028, Value((std::sin(num(get(q2_87456, NM(75), SITE(134291)))) * num(side7_87361)))); })}), ({ Value t216030 = get(q2_87456, NM(75), SITE(134292)); add(t216030, ({ const Value t216029 = get(get(st4_87345, NM(1016), SITE(134293)), NM(75), SITE(134294)); truthy(t216029) ? t216029 : Value(0.0); })); }), Value(std::atan(gr_87366)), Value(0.0), listed({get(K_87379, NM(1296), SITE(134295)), ({ const Value t216031 = get(get(st4_87345, NM(1016), SITE(134296)), NM(515), SITE(134297)); truthy(t216031) ? t216031 : Value(0.0); }), get(K_87379, NM(1296), SITE(134298))}), K_87379, L3_87380}; invoke(t216025, NM(32), SITE(134299), t216026, uint32_t(8)); }); });
}
}
(void)({ const Value t216032 = gl_87349; ({ const Value t216033[] = {TX(2406), made(SHAPE(614), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3391 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t216032, NM(573), SITE(134300), t216033, uint32_t(2)); }); });

bool glowing_87412 = less(get(L3_87380, NM(189), SITE(134301)), Value(0.03), 1);
if (!truthy(buried_87405)) {
{
(void)f14923(Value(function(w14924, "", 1, {gl_87349, sc_87387, s2_87348, eye4_87370, lit6_87388, self}, 2)), glowing_87412, g_87350);
(void)({ const Value t216034 = gl_87349; ({ const Value t216035[] = {TX(498), listed({Value(0.0), Value(0.0)})}; invoke(t216034, NM(162), SITE(134302), t216035, uint32_t(2)); }); });
}
}
(void)({ const Value t216036 = gl_87349; ({ const Value t216037[] = {TX(2905), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t216036, NM(162), SITE(134303), t216037, uint32_t(2)); }); });
(void)({ const Value t216038 = gl_87349; ({ const Value t216039[] = {TX(13130), listed({Value(1.0), Value(0.0), Value((G.TREES3_3395 * 0.96)), Value(0.0)})}; invoke(t216038, NM(162), SITE(134304), t216039, uint32_t(2)); }); });
if (truthy(get(sc_87387, NM(2445), SITE(134305)))) {
{
(void)({ const Value t216040 = gl_87349; ({ const Value t216041[] = {({ const Value t216042 = get(sc_87387, NM(1303), SITE(134306)); ({ const Value t216043[] = {get(sc_87387, NM(2445), SITE(134307))}; invoke(t216042, NM(159), SITE(134308), t216043, uint32_t(1)); }); })}; invoke(t216040, NM(901), SITE(134309), t216041, uint32_t(1)); }); });
for (Walk t216044(wood4_87410); t216044.next();) { Value q2_87467 = t216044.now();
{
(void)({ const Value t216045 = g_87350; ({ const Value t216046[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_87467, NM(64), SITE(134310))) - num(s2_87348)) < 160.0))}; invoke(t216045, NM(3215), SITE(134311), t216046, uint32_t(4)); }); });
(void)({ const Value t216047 = gl_87349; ({ const Value t216048[] = {TX(2477), f14910(q2_87467, ex_87372, ey_87373, ez_87374)}; invoke(t216047, NM(162), SITE(134312), t216048, uint32_t(2)); }); });
(void)({ const Value t216049 = gl_87349; ({ const Value t216050[] = {get(q2_87467, NM(873), SITE(134313))}; invoke(t216049, NM(279), SITE(134314), t216050, uint32_t(1)); }); });
}
}
(void)({ const Value t216051 = g_87350; ({ const Value t216052[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t216051, NM(3215), SITE(134315), t216052, uint32_t(4)); }); });
}
}
(void)({ Value t216054; t216054 = ({ const Value t216055 = get(self, NM(299), SITE(134316)); if (t216055.none()) goto L216053; ({ const Value t216056[] = {near13_87407, wide4_87408, O2_87406}; invoke(t216055, NM(312), SITE(134317), t216056, uint32_t(3)); }); }); L216053: t216054; });
if (truthy(get(self, NM(299), SITE(134318)))) {
{
(void)({ const Value t216057 = gl_87349; ({ const Value t216058[] = {TX(2406)}; invoke(t216057, NM(573), SITE(134319), t216058, uint32_t(1)); }); });
(void)({ const Value t216059 = gl_87349; ({ const Value t216060[] = {TX(13130), listed({Value(0.0), Value(0.0), Value((G.SEE2_3391 * 0.98)), Value(0.0)})}; invoke(t216059, NM(162), SITE(134320), t216060, uint32_t(2)); }); });
}
}
(void)f14923(Value(function(w14927, "", 1, {gl_87349, near13_87407, s2_87348, O2_87406, lit6_87388, ex_87372, ey_87373, ez_87374}, 2)), glowing_87412, g_87350);
(void)({ const Value t216061 = gl_87349; ({ const Value t216062[] = {TX(13130), listed({Value(0.0), Value(0.0), Value((G.SEE2_3391 * 0.98)), Value(0.0)})}; invoke(t216061, NM(162), SITE(134321), t216062, uint32_t(2)); }); });
(void)({ Value t216064; t216064 = ({ const Value t216065 = get(self, NM(299), SITE(134322)); if (t216065.none()) goto L216063; ({ const Value t216066[] = {near13_87407, wide4_87408, O2_87406}; invoke(t216065, NM(3216), SITE(134323), t216066, uint32_t(3)); }); }); L216063: t216064; });
(void)({ const Value t216067 = gl_87349; ({ const Value t216068[] = {TX(2406)}; invoke(t216067, NM(573), SITE(134324), t216068, uint32_t(1)); }); });
if (truthy(({ const Value t216069 = get(st4_87345, NM(770), SITE(134325)); !truthy(t216069) ? t216069 : Value(!truthy(get(W8_87352, NM(71), SITE(134326)))); }))) {
{
(void)({ const Value t216070 = gl_87349; ({ const Value t216071[] = {TX(2905), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t216070, NM(162), SITE(134327), t216071, uint32_t(2)); }); });
Value yard3_87473 = ({ const Value t216074 = ({ const Value t216072 = self; ({ const Value t216073[] = {TX(2748), Value(function(w14929, "", 0, {K_87379, st4_87345, s2_87348, self}, 2))}; invoke(t216072, NM(273), SITE(134328), t216073, uint32_t(2)); }); }); truthy(t216074) ? t216074 : Value(array()); }); Value alive2_87474 = ({ const Value t216077 = ({ const Value t216075 = self; ({ const Value t216076[] = {TX(3940), Value(function(w14930, "", 0, {K_87379, st4_87345, s2_87348, self}, 2))}; invoke(t216075, NM(273), SITE(134329), t216076, uint32_t(2)); }); }); truthy(t216077) ? t216077 : Value(array()); });
(void)({ const Value t216078 = self; ({ const Value t216079[] = {TX(1842), Value(function(w14931, "", 0, {K_87379, s2_87348, yard3_87473, alive2_87474, self}, 2))}; invoke(t216078, NM(273), SITE(134330), t216079, uint32_t(2)); }); });
(void)({ const Value t216080 = self; ({ const Value t216081[] = {TX(1799), Value(function(w14932, "", 0, {K_87379, st4_87345, s2_87348, self}, 2))}; invoke(t216080, NM(273), SITE(134331), t216081, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t216085 = get(st4_87345, NM(770), SITE(134332)); !truthy(t216085) ? t216085 : ({ Value t216083; t216083 = ({ const Value t216084 = get(st4_87345, NM(71), SITE(134333)); if (t216084.none()) goto L216082; get(t216084, NM(1017), SITE(134334)); }); L216082: t216083; }); }))) {
{
(void)({ const Value t216086 = gl_87349; ({ const Value t216087[] = {TX(2905), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t216086, NM(162), SITE(134335), t216087, uint32_t(2)); }); });
(void)({ const Value t216088 = self; ({ const Value t216089[] = {TX(13171), Value(function(w14933, "", 0, {st4_87345, K_87379, L3_87380, self}, 2))}; invoke(t216088, NM(273), SITE(134336), t216089, uint32_t(2)); }); });
(void)({ const Value t216090 = self; ({ const Value t216091[] = {TX(1059), Value(function(w14934, "", 0, {st4_87345, self}, 2))}; invoke(t216090, NM(273), SITE(134337), t216091, uint32_t(2)); }); });
}
}
Value fwd_87414 = listed({Value(std::sin(num(get(me_87362, NM(75), SITE(134338))))), Value(0.0), Value((-std::cos(num(get(me_87362, NM(75), SITE(134339))))))}); Value rgt_87415 = listed({Value(std::cos(num(get(me_87362, NM(75), SITE(134340))))), Value(0.0), Value(std::sin(num(get(me_87362, NM(75), SITE(134341)))))}); double gust2_87416 = (truthy(get(here3_87381, NM(432), SITE(134343))) ? 0.0 : (truthy(get(here3_87381, NM(217), SITE(134342))) ? 0.5 : 1.0)); Value wind_87417 = ({ const Value t216092 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t216093[] = {Value(function(w14935, "", 1, {Value(gust2_87416), here3_87381, fwd_87414, rgt_87415}, 2))}; invoke(t216092, NM(41), SITE(134344), t216093, uint32_t(1)); }); }); Value v_87418 = ({ const Value t216094 = get(st4_87345, NM(150), SITE(134345)); truthy(t216094) ? t216094 : Value(0.0); });
(void)({ const Value t216095 = gl_87349; ({ const Value t216096[] = {TX(1725), made(SHAPE(2086), {Value(0.0), Value(150.0), ({ const Value t216097 = wind_87417; ({ const Value t216098[] = {Value(function(w14936, "", 1, {}, 2))}; invoke(t216097, NM(41), SITE(134346), t216098, uint32_t(1)); }); })})}; invoke(t216095, NM(573), SITE(134347), t216096, uint32_t(2)); }); });
for (Walk t216099(near13_87407); t216099.next();) { Value q2_87477 = t216099.now();
if (truthy(({ const Value t216101 = get(q2_87477, NM(814), SITE(134348)); !truthy(t216101) ? t216101 : Value(({ Value t216100 = get(q2_87477, NM(64), SITE(134349)); less(t216100, add(s2_87348, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t216102 = gl_87349; ({ const Value t216103[] = {get(q2_87477, NM(3138), SITE(134350))}; invoke(t216102, NM(901), SITE(134351), t216103, uint32_t(1)); }); });
(void)({ const Value t216104 = gl_87349; ({ const Value t216105[] = {TX(2477), f14910(q2_87477, ex_87372, ey_87373, ez_87374)}; invoke(t216104, NM(162), SITE(134352), t216105, uint32_t(2)); }); });
(void)({ const Value t216106 = gl_87349; ({ const Value t216107[] = {get(q2_87477, NM(814), SITE(134353))}; invoke(t216106, NM(279), SITE(134354), t216107, uint32_t(1)); }); });
}
}
}
if (truthy(get(W8_87352, NM(71), SITE(134355)))) {
{
(void)({ const Value t216108 = gl_87349; ({ const Value t216109[] = {TX(2468), made(SHAPE(2087), {Value(0.0), ({ const Value t216113 = ({ Value t216111; t216111 = ({ const Value t216112 = get(st4_87345, NM(71), SITE(134356)); if (t216112.none()) goto L216110; get(t216112, NM(2226), SITE(134357)); }); L216110: t216111; }); !t216113.none() ? t216113 : Value(0.2); })})}; invoke(t216108, NM(573), SITE(134358), t216109, uint32_t(2)); }); });
for (Walk t216114(near13_87407); t216114.next();) { Value q2_87478 = t216114.now();
if (truthy(({ const Value t216115 = get(q2_87478, NM(1720), SITE(134359)); !truthy(t216115) ? t216115 : get(q2_87478, NM(3139), SITE(134360)); }))) {
{
(void)({ const Value t216116 = gl_87349; ({ const Value t216117[] = {get(q2_87478, NM(3139), SITE(134361))}; invoke(t216116, NM(901), SITE(134362), t216117, uint32_t(1)); }); });
(void)({ const Value t216118 = gl_87349; ({ const Value t216119[] = {TX(2477), f14910(q2_87478, ex_87372, ey_87373, ez_87374)}; invoke(t216118, NM(162), SITE(134363), t216119, uint32_t(2)); }); });
(void)({ const Value t216120 = gl_87349; ({ const Value t216121[] = {get(q2_87478, NM(1720), SITE(134364))}; invoke(t216120, NM(279), SITE(134365), t216121, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t216122 = get(st4_87345, NM(770), SITE(134366)); !truthy(t216122) ? t216122 : Value(!truthy(get(st4_87345, NM(479), SITE(134367)))); }))) {
(void)({ const Value t216123 = self; ({ const Value t216124[] = {K_87379, L3_87380, st4_87345, s2_87348, side7_87361, wind_87417, time_87353}; invoke(t216123, NM(3217), SITE(134368), t216124, uint32_t(7)); }); });
}
double px3_87419 = (1.0 / (num(f3_87377) * num(dpr2_87389)));
(void)({ const Value t216125 = get(self, NM(1879), SITE(134369)); ({ const Value t216126[] = {self, K_87379, L3_87380, made(SHAPE(2088), {eye4_87370, listed({Value((num(element(fwd_87414, 0.0)) * num(v_87418))), Value((num(v_87418) * gr_87366)), Value((num(element(fwd_87414, 2.0)) * num(v_87418)))}), wind_87417, dt_87354, Value(px3_87419), get(self, NM(2319), SITE(134370)), Value((num(add(get(me_87362, NM(33), SITE(134371)), Value(0.02))) - num(ey_87373))), Value(gr_87366)})}; invoke(t216125, NM(279), SITE(134372), t216126, uint32_t(4)); }); });
(void)({ const Value t216127 = g_87350; ({ const Value t216128[] = {get(g_87350, NM(3149), SITE(134373))}; invoke(t216127, NM(3095), SITE(134374), t216128, uint32_t(1)); }); });
(void)({ const double t216129 = 0.0; set(self, NM(3189), Value(t216129), SITE(134375)); t216129; });
(void)({ const bool t216130 = !in__87358; set(self, NM(3186), Value(t216130), SITE(134376)); t216130; });
{
double k_87479 = (truthy(get(st4_87345, NM(770), SITE(134380))) ? ({ double t216136 = (truthy(({ Value t216134; t216134 = ({ const Value t216135 = get(W8_87352, NM(1716), SITE(134377)); if (t216135.none()) goto L216133; get(t216135, NM(217), SITE(134378)); }); L216133: t216134; })) ? (0.045 * num(({ const Value t216131[] = {v_87418, Value(9.0), Value(30.0)}; call(G.ease_28, undefined, t216131, uint32_t(3)); }))) : (0.17 * num(({ const Value t216132[] = {v_87418, Value(50.0), Value(90.0)}; call(G.ease_28, undefined, t216132, uint32_t(3)); })))); (t216136 * num(get(L3_87380, NM(189), SITE(134379)))); }) : 0.0);
(void)({ const double t216137 = k_87479; set(self, NM(362), Value(t216137), SITE(134381)); t216137; });
(void)({ const Value t216138 = ((k_87479 > 0.004) ? listed({Value(((num(element(fwd_87414, 0.0)) * num(v_87418)) * k_87479)), Value(((num(v_87418) * gr_87366) * k_87479)), Value(((num(element(fwd_87414, 2.0)) * num(v_87418)) * k_87479))}) : null); set(self, NM(805), t216138, SITE(134382)); t216138; });
}
(void)({ const Value t216139 = self; ({ const Value t216140[] = {near13_87407, K_87379, L3_87380, s2_87348, time_87353}; invoke(t216139, NM(26), SITE(134383), t216140, uint32_t(5)); }); });
(void)({ Value t216142; t216142 = ({ const Value t216143 = get(self, NM(299), SITE(134384)); if (t216143.none()) goto L216141; invoke(t216143, NM(1449), SITE(134385), nullptr, uint32_t(0)); }); L216141: t216142; });
if (truthy(get(W8_87352, NM(71), SITE(134386)))) {
(void)f4066(self, st4_87345);
}
for (Walk t216144(({ const Value t216146 = get(st4_87345, NM(3214), SITE(134387)); truthy(t216146) ? t216146 : Value(array()); })); t216144.next();) { const Value t216145 = listOf(t216144.now()); Value w2_87480 = element(t216145, 0.0); Value q2_87481 = element(t216145, 1.0);
(void)({ const Value t216147 = w2_87480; ({ const Value t216148[] = {self, q2_87481}; invoke(t216147, NM(3218), SITE(134388), t216148, uint32_t(2)); }); });
}
for (Walk t216149(({ const Value t216151 = get(get(self, NM(3177), SITE(134389)), NM(226), SITE(134390)); truthy(t216151) ? t216151 : Value(array()); })); t216149.next();) { const Value t216150 = listOf(t216149.now()); Value p_87482 = element(t216150, 0.0); Value c3_87483 = element(t216150, 1.0); Value a2_87484 = element(t216150, 2.0);
(void)({ const Value t216152 = self; ({ const Value t216153[] = {({ const Value t216154 = p_87482; ({ const Value t216155[] = {Value(function(w14937, "", 2, {self}, 2))}; invoke(t216154, NM(41), SITE(134391), t216155, uint32_t(1)); }); }), Value((1.1 + (({ Value t216156 = element(p_87482, 0.0); Jhypot(num(t216156), num(element(p_87482, 2.0))); }) * 0.006))), c3_87483, Value((num(a2_87484) * num(get(get(self, NM(3177), SITE(134392)), NM(189), SITE(134393)))))}; invoke(t216152, NM(807), SITE(134394), t216153, uint32_t(4)); }); });
}
if (truthy(get(st4_87345, NM(770), SITE(134395)))) {
(void)({ const Value t216157 = get(self, NM(961), SITE(134396)); ({ const Value t216158[] = {self, K_87379, L3_87380, time_87353}; invoke(t216157, NM(288), SITE(134397), t216158, uint32_t(4)); }); });
}
(void)({ const Value t216159 = g_87350; ({ const Value t216160[] = {Value(false)}; invoke(t216159, NM(1727), SITE(134398), t216160, uint32_t(1)); }); });
(void)({ const Value t216161 = g_87350; ({ const Value t216162[] = {get(g_87350, NM(3106), SITE(134399)), get(g_87350, NM(3151), SITE(134400))}; invoke(t216161, NM(3152), SITE(134401), t216162, uint32_t(2)); }); });
(void)({ const Value t216163 = gl_87349; ({ const Value t216164[] = {TX(13129)}; invoke(t216163, NM(573), SITE(134402), t216164, uint32_t(1)); }); });
(void)({ const Value t216165 = g_87350; ({ const Value t216166[] = {element(get(get(get(get(gl_87349, NM(584), SITE(134403)), NM(288), SITE(134404)), NM(834), SITE(134405)), NM(6), SITE(134406)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t216165, NM(1728), SITE(134407), t216166, uint32_t(4)); }); });
(void)({ const Value t216167 = gl_87349; ({ const Value t216168[] = {TX(13129), get(self, NM(3187), SITE(134408)), get(self, NM(3189), SITE(134409))}; invoke(t216167, NM(770), SITE(134410), t216168, uint32_t(3)); }); });
(void)({ const Value t216169 = g_87350; ({ const Value t216170[] = {Value(true)}; invoke(t216169, NM(1727), SITE(134411), t216170, uint32_t(1)); }); });
(void)({ const Value t216171 = g_87350; ({ const Value t216172[] = {get(g_87350, NM(3106), SITE(134412)), get(g_87350, NM(3107), SITE(134413))}; invoke(t216171, NM(3152), SITE(134414), t216172, uint32_t(2)); }); });
(void)({ const Value t216173 = self; ({ const Value t216174[] = {gl_87349, g_87350, made(SHAPE(2089), {v_87418, f3_87377, w_87346, h4_87347, Value(yh_87396), Value(gr_87366), up6_87365, Value((num(get(me_87362, NM(75), SITE(134415))) - num(yaw_87378))), ({ const Value t216176 = ({ const bool t216175 = !cock_87356; !t216175 ? Value(t216175) : get(st4_87345, NM(770), SITE(134416)); }); !truthy(t216176) ? t216176 : get(get(self, NM(961), SITE(134417)), NM(827), SITE(134418)); }), ({ const bool t216177 = hood_87357; !t216177 ? Value(t216177) : hd_87359->v; }), K_87379, L3_87380})}; invoke(t216173, NM(311), SITE(134419), t216174, uint32_t(3)); }); });
if (truthy(({ const Value t216182 = ({ const Value t216181 = ({ Value t216179; t216179 = ({ const Value t216180 = get(W8_87352, NM(1716), SITE(134420)); if (t216180.none()) goto L216178; get(t216180, NM(217), SITE(134421)); }); L216178: t216179; }); !truthy(t216181) ? t216181 : Value(in__87358); }); !truthy(t216182) ? t216182 : get(st4_87345, NM(770), SITE(134422)); }))) {
(void)({ const Value t216183 = self; ({ const Value t216184[] = {TX(8477), Value(function(w14938, "", 0, {gl_87349, g_87350, s2_87348, me_87362, Value(hood_87357), Value(reinterpret_cast<uint64_t>(hd_87359), 0), Value(cock_87356), off3_87369, f3_87377, h4_87347, self}, 2))}; invoke(t216183, NM(273), SITE(134423), t216184, uint32_t(2)); }); });
}
if (truthy(get(W8_87352, NM(71), SITE(134424)))) {
{
(void)f4083(self, st4_87345, lit6_87388);
if (!in__87358) {
(void)f4086(self, st4_87345, lit6_87388);
}
}
}
for (Walk t216185(({ const Value t216187 = get(st4_87345, NM(3214), SITE(134425)); truthy(t216187) ? t216187 : Value(array()); })); t216185.next();) { const Value t216186 = listOf(t216185.now()); Value w2_87487 = element(t216186, 0.0); Value q2_87488 = element(t216186, 1.0);
{
(void)({ const Value t216188 = w2_87487; ({ const Value t216189[] = {self, q2_87488, time_87353, Value(in__87358)}; invoke(t216188, NM(786), SITE(134426), t216189, uint32_t(4)); }); });
if (!cock_87356) {
(void)({ const Value t216190 = w2_87487; ({ const Value t216191[] = {self, q2_87488, lit6_87388}; invoke(t216190, NM(543), SITE(134427), t216191, uint32_t(3)); }); });
}
}
}
(void)({ const Value t216192 = g_87350; ({ const Value t216193[] = {null}; invoke(t216192, NM(3097), SITE(134428), t216193, uint32_t(1)); }); });
(void)({ Value t216195; t216195 = ({ const Value t216196 = g_87350; const Value t216197 = get(t216196, NM(3219), SITE(134429)); if (t216197.none()) goto L216194; ({ const Value t216198[] = {get(g_87350, NM(3090), SITE(134430)), listed({get(g_87350, NM(3220), SITE(134431)), get(g_87350, NM(3221), SITE(134432))})}; call(t216197, t216196, t216198, uint32_t(2)); }); }); L216194: t216195; });
(void)({ Value t216201 = get(self, NM(609), SITE(134435)); ({ const Value t216200 = add(({ const Value t216199 = get(get(self, NM(609), SITE(134433)), NM(965), SITE(134434)); truthy(t216199) ? t216199 : Value(0.0); }), Value(1.0)); set(t216201, NM(965), t216200, SITE(134436)); t216200; }); });
if (truthy(({ const Value t216202 = get(st4_87345, NM(248), SITE(134437)); truthy(t216202) ? t216202 : Value(less(get(st4_87345, NM(583), SITE(134438)), Value(0.001), 2)); }))) {
(void)({ const Value t216203 = g_87350; invoke(t216203, NM(2429), SITE(134439), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t216204 = c2_87343; invoke(t216204, NM(54), SITE(134440), nullptr, uint32_t(0)); });
if (({ Value t216205 = get(st4_87345, NM(583), SITE(134441)); !equal(t216205, ({ 0.0; undefined; })); })) {
(void)({ const Value t216206 = get(st4_87345, NM(583), SITE(134442)); set(c2_87343, NM(163), t216206, SITE(134443)); t216206; });
}
(void)({ const bool t216207 = true; set(c2_87343, NM(1137), Value(t216207), SITE(134444)); t216207; });
if (truthy(get(self, NM(37), SITE(134445)))) {
{
(void)({ const Value t216208 = c2_87343; ({ const Value t216209[] = {add(Value((2.0 * num(get(box10_87344, NM(0), SITE(134446))))), w_87346), Value(0.0)}; invoke(t216208, NM(165), SITE(134447), t216209, uint32_t(2)); }); });
(void)({ const Value t216210 = c2_87343; ({ const Value t216211[] = {Value((-1.0)), Value(1.0)}; invoke(t216210, NM(137), SITE(134448), t216211, uint32_t(2)); }); });
}
}
(void)({ const Value t216212 = c2_87343; ({ const Value t216213[] = {get(self, NM(609), SITE(134449)), get(box10_87344, NM(0), SITE(134450)), get(box10_87344, NM(33), SITE(134451)), w_87346, h4_87347}; invoke(t216212, NM(164), SITE(134452), t216213, uint32_t(5)); }); });
(void)({ const Value t216214 = c2_87343; invoke(t216214, NM(61), SITE(134453), nullptr, uint32_t(0)); });
}
}
Value mixc14_87420 = get(K_87379, NM(199), SITE(134454));
return made(SHAPE(2090), {here3_87381, get(K_87379, NM(307), SITE(134455)), Value((num(w_87346) / 2.0)), Value((num(h4_87347) * 0.8)), Value((num(f3_87377) / num(back4_87360))), Value(false), null, L3_87380, Value(({ Value t216215 = get(K_87379, NM(1296), SITE(134456)); Jmax(num(t216215), num(get(K_87379, NM(1357), SITE(134457)))); })), get(K_87379, NM(1356), SITE(134458)), Value(function(w14939, "tone", 1, {}, 2)), TX(288), f3_87377, Value(yh_87396), Value(hy2_87376), get(gl_87349, NM(2433), SITE(134459)), mixc14_87420});
}
// function 129341
Value w14938(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_87349 = c.fn->held_()[0]; const Value g_87350 = c.fn->held_()[1]; const Value s2_87348 = c.fn->held_()[2]; const Value me_87362 = c.fn->held_()[3]; const bool hood_87357 = truthy(c.fn->held_()[4]); Box* hd_87359 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_87356 = truthy(c.fn->held_()[6]); const Value off3_87369 = c.fn->held_()[7]; const Value f3_87377 = c.fn->held_()[8]; const Value h4_87347 = c.fn->held_()[9];   
return ({ const Value t216311 = self; ({ const Value t216312[] = {gl_87349, g_87350, s2_87348, me_87362, ({ const bool t216313 = hood_87357; !t216313 ? Value(t216313) : hd_87359->v; }), Value(cock_87356), off3_87369, Value((num(f3_87377) / num(h4_87347)))}; invoke(t216311, NM(820), SITE(134544), t216312, uint32_t(8)); }); });
}
// function 129389
Value w14945(const Call& c) { (void)c;     Value i_87514 = c[0]; 
return ({ Value t216375; t216375 = ({ const Value t216376 = i_87514; if (t216376.none()) goto L216374; get(t216376, NM(423), SITE(134595)); }); L216374: t216375; });
}
// function 129716
Value w14976(const Call& c) { Globals& G = *now_; (void)c;     Value n3_87757 = c[0]; 
return Value(Jround(num(({ const Value t216950[] = {n3_87757, Value(0.0), Value(255.0)}; call(G.clamp13_3906, undefined, t216950, uint32_t(3)); }))));
}
// num 129804
Value w14995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87829 = c[0]; Value x_87830 = c[1]; Value y_87831 = c[2]; Value h4_87832 = c[3]; Value c2_87833 = c[4]; Value t217031 = c[5]; if (t217031.undef()) t217031 = G.DIN2_3914; Value st4_87834 = t217031; 
return Value((({ double t217034 = (num(h4_87832) * num(get(self, NM(3239), SITE(135186)))); (t217034 < (G.LEAST_3912 * 0.98)); }) ? 0.0 : ({ ({ const Value t217032 = self; ({ const Value t217033[] = {s2_87829, x_87830, y_87831, h4_87832, c2_87833, st4_87834}; invoke(t217032, NM(2521), SITE(135185), t217033, uint32_t(6)); }); }); (1.0); })));
}
// size2 130486
double f15062(Value s2_88165, Value far6_88144, Value c2_88119, Box* h4_88141) { 
return ({ double t217737 = (({ double t217736 = (num(lengthOf(s2_88165, SITE(135829))) * num(far6_88144)); (t217736 - num(({ const Value t217735 = get(get(c2_88119, NM(103), SITE(135830)), NM(275), SITE(135831)); !t217735.none() ? t217735 : Value(0.24); }))); }) + 0.1); (t217737 * num(h4_88141->v)); });
}
// p 130789
Value w15093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88378 = c[0]; Value t218189 = c[1]; if (t218189.undef()) t218189 = Value(true); Value shut3_88379 = t218189; 
return ({ const Value t218190[] = {({ const Value t218192 = (equal(Value(kindOf(t_88378)), TX(88)) ? ({ const Value t218191[] = {t_88378}; call(G.list2_3950, undefined, t218191, uint32_t(1)); }) : t_88378); ({ const Value t218193[] = {Value(function(w15094, "", 1, {self}, 2))}; invoke(t218192, NM(41), SITE(136249), t218193, uint32_t(1)); }); }), shut3_88379}; call(G.curve3_3951, undefined, t218190, uint32_t(2)); });
}
// function 132308
Value w15213(const Call& c) { (void)c;   Box* u_88837 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t220227 = listOf(c[0]); Value a2_88838 = element(t220227, 0.0); Value b_88839 = element(t220227, 1.0); 
return listed({add(u_88837->v, a2_88838), add(Value(((-28.0) - ((num(u_88837->v) - 46.0) * 0.12))), b_88839)});
}
// constructor 132544
Value w15240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220449 = call(G.sheet6_3976, undefined, nullptr, uint32_t(0)); set(self, NM(513), t220449, SITE(137401)); t220449; });
(void)({ const Value t220450 = call(G.sheet6_3976, undefined, nullptr, uint32_t(0)); set(self, NM(192), t220450, SITE(137402)); t220450; });
(void)({ const Value t220451 = call(G.sheet6_3976, undefined, nullptr, uint32_t(0)); set(self, NM(3272), t220451, SITE(137403)); t220451; });
(void)({ const Value t220452 = call(G.sheet6_3976, undefined, nullptr, uint32_t(0)); set(self, NM(3273), t220452, SITE(137404)); t220452; });
(void)({ const Value t220453 = TX(26); set(self, NM(3274), t220453, SITE(137405)); t220453; });
(void)({ const Value t220454 = construct(G.Clock_3987, nullptr, uint32_t(0)); set(self, NM(1949), t220454, SITE(137406)); t220454; });
(void)({ const Value t220456 = ({ const Value t220455[] = {G.chief_3942}; construct(G.Clocks_3943, t220455, uint32_t(1)); }); set(self, NM(2076), t220456, SITE(137407)); t220456; });
(void)({ const Value t220457 = TX(26); set(self, NM(1182), t220457, SITE(137408)); t220457; });
(void)({ const double t220458 = 0.0; set(self, NM(6), Value(t220458), SITE(137409)); t220458; });
return self;
}
// shrug 133421
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value o_89264 = c[0]; Value u_89265 = c[1]; 
double s2_89266 = ({ Value t221218 = ({ const Value t221216[] = {Value((num(u_89265) * 4.0))}; call(G.ease9_4028, undefined, t221216, uint32_t(1)); }); (num(t221218) * (1.0 - num(({ const Value t221217[] = {Value(((num(u_89265) * 4.0) - 4.4))}; call(G.ease9_4028, undefined, t221217, uint32_t(1)); })))); });
(void)({ const Value t221219[] = {o_89264, Value(G.STAND2_4045), Value((-2.0)), Value((6.0 - (10.0 * s2_89266))), TX(2096), TX(2096)}; call(G.pose2_4061, undefined, t221219, uint32_t(6)); });
{ double h4_89267 = 9.0;
for (; (h4_89267 < 13.0); (void)(h4_89267 = (h4_89267 + 2.0))) {
{
(void)({ double t221223 = h4_89267; ({ const Value t221222 = ({ const Value t221221[] = {element(o_89264, h4_89267), element(get(G.SPOTS_4059, NM(906), SITE(138062)), 0.0), Value(s2_89266)}; call(G.mix13_4027, undefined, t221221, uint32_t(3)); }); put(o_89264, Value(t221223), t221222); t221222; }); });
(void)({ double t221226 = (h4_89267 + 1.0); ({ const Value t221225 = ({ const Value t221224[] = {element(o_89264, (h4_89267 + 1.0)), Value((num(element(get(G.SPOTS_4059, NM(906), SITE(138063)), 1.0)) - 0.06)), Value(s2_89266)}; call(G.mix13_4027, undefined, t221224, uint32_t(3)); }); put(o_89264, Value(t221226), t221225); t221225; }); });
}
} }
(void)({ const double t221227 = (1.0 + s2_89266); put(o_89264, Value(13.0), Value(t221227)); t221227; });
return undefined;
}
// helmOff 133557
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value o_89326 = c[0]; Value u_89327 = c[1]; Value d_89328 = c[2]; 
Value s2_89329 = ({ const Value t221384[] = {Value(((num(u_89327) / num(d_89328)) * 2.0))}; call(G.ease9_4028, undefined, t221384, uint32_t(1)); }); Value e_89330 = ({ const Value t221385[] = {Value((((num(u_89327) / num(d_89328)) * 2.0) - 1.0))}; call(G.ease9_4028, undefined, t221385, uint32_t(1)); });
(void)({ const Value t221386[] = {o_89326, Value(G.STAND2_4045), Value((4.0 * (1.0 - num(e_89330)))), Value(({ double t221387 = (12.0 * num(s2_89329)); (t221387 * (1.0 - num(e_89330))); })), TX(23), TX(23)}; call(G.pose2_4061, undefined, t221386, uint32_t(6)); });
{ double h4_89331 = 9.0;
for (; (h4_89331 < 13.0); (void)(h4_89331 = (h4_89331 + 2.0))) {
{
(void)({ double t221391 = h4_89331; ({ const Value t221390 = ({ const Value t221389[] = {element(o_89326, h4_89331), Value(0.24), e_89330}; call(G.mix13_4027, undefined, t221389, uint32_t(3)); }); put(o_89326, Value(t221391), t221390); t221390; }); });
(void)({ double t221395 = (h4_89331 + 1.0); ({ const Value t221394 = ({ const Value t221392[] = {({ Value t221393 = element(o_89326, (h4_89331 + 1.0)); add(t221393, Value((0.08 * num(s2_89329)))); }), Value((-0.3)), e_89330}; call(G.mix13_4027, undefined, t221392, uint32_t(3)); }); put(o_89326, Value(t221395), t221394); t221394; }); });
}
} }
return undefined;
}
// constructor 133584
Value w15338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_89340 = c[0]; Value x_89341 = c[1]; Value layer_89342 = c[2]; 
(void)({ const Value t221417 = ({ const Value t221416 = element(G.LOOKS3_4065, what_89340); set(self, NM(67), t221416, SITE(138067)); t221416; }); set(self, NM(70), t221417, SITE(138068)); t221417; });
(void)({ const Value t221418 = what_89340; set(self, NM(149), t221418, SITE(138069)); t221418; });
(void)({ const Value t221420 = ({ const Value t221419[] = {Value((G.N7_4058 + 1.0))}; construct(global(NM(490), SITE(138070)), t221419, uint32_t(1)); }); set(self, NM(64), t221420, SITE(138071)); t221420; });
(void)({ const Value t221422 = ({ const Value t221421[] = {Value((G.N7_4058 + 1.0))}; construct(global(NM(490), SITE(138072)), t221421, uint32_t(1)); }); set(self, NM(94), t221422, SITE(138073)); t221422; });
(void)({ const Value t221424 = ({ const Value t221423[] = {Value((G.N7_4058 + 1.0))}; construct(global(NM(490), SITE(138074)), t221423, uint32_t(1)); }); set(self, NM(97), t221424, SITE(138075)); t221424; });
(void)({ const Value t221425 = x_89341; set(self, NM(0), t221425, SITE(138076)); t221425; });
(void)({ const double t221426 = 0.0; set(self, NM(33), Value(t221426), SITE(138077)); t221426; });
(void)({ const double t221427 = 0.0; set(self, NM(625), Value(t221427), SITE(138078)); t221427; });
(void)({ const Value t221428 = layer_89342; set(self, NM(2501), t221428, SITE(138079)); t221428; });
(void)({ const Value t221429 = TX(26); set(self, NM(10), t221429, SITE(138080)); t221429; });
(void)({ const bool t221430 = true; set(self, NM(1028), Value(t221430), SITE(138081)); t221430; });
(void)({ const Value t221431 = Value(array()); set(self, NM(529), t221431, SITE(138082)); t221431; });
(void)({ const double t221432 = (-1.0); set(self, NM(117), Value(t221432), SITE(138083)); t221432; });
(void)({ const double t221434 = ({ const double t221433 = 0.0; set(self, NM(1118), Value(t221433), SITE(138084)); t221433; }); set(self, NM(104), Value(t221434), SITE(138085)); t221434; });
(void)({ const bool t221435 = false; set(self, NM(840), Value(t221435), SITE(138086)); t221435; });
(void)({ const double t221437 = ({ const double t221436 = 0.0; set(self, NM(963), Value(t221436), SITE(138087)); t221436; }); set(self, NM(3287), Value(t221437), SITE(138088)); t221437; });
(void)({ const double t221439 = ({ const double t221438 = 0.0; set(self, NM(581), Value(t221438), SITE(138089)); t221438; }); set(self, NM(1796), Value(t221439), SITE(138090)); t221439; });
(void)({ const Value t221440 = G.DO_4063; ({ const Value t221441[] = {get(self, NM(64), SITE(138091)), Value(0.0)}; invoke(t221440, NM(613), SITE(138092), t221441, uint32_t(2)); }); });
return self;
}
// T4 134399
double f15389(double s2_89579, double w_89565) { 
return (s2_89579 / w_89565);
}
// lean 135950
Value w15481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90323 = c[0]; Value a2_90324 = c[1]; Value d_90325 = c[2]; 
(void)({ const Value t224689 = p_90323; const Value t224691 = get(t224689, NM(152), SITE(140933)); const Value t224692 = add(t224691, a2_90324); set(t224689, NM(152), t224692, SITE(140934)); t224692; });
(void)({ const Value t224693 = p_90323; const Value t224695 = get(t224693, NM(616), SITE(140935)); const Value t224696 = add(t224695, Value(((-num(d_90325)) * std::sin(num(a2_90324))))); set(t224693, NM(616), t224696, SITE(140936)); t224696; });
(void)({ const Value t224697 = p_90323; const Value t224699 = get(t224697, NM(345), SITE(140937)); const Value t224700 = add(t224699, Value((num(d_90325) * (1.0 - std::cos(num(a2_90324)))))); set(t224697, NM(345), t224700, SITE(140938)); t224700; });
return undefined;
}
// function 135965
Value w15483(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_90329 = c.fn->held_()[0];  Value i_90333 = c[0]; 
return Value(((num(({ const Value t224753[] = {add(Value((num(n3_90329) * 7.0)), i_90333)}; call(G.rand_4108, undefined, t224753, uint32_t(1)); })) * 2.0) - 1.0));
}
// under 136699
Value w15538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90793 = c[0]; Value t_90794 = c[1]; Value r_90795 = c[2]; Value b_90796 = c[3]; 
return ({ const Value t225721 = get(self, NM(2358), SITE(141857)); !truthy(t225721) ? t225721 : ({ const Value t225719 = ({ const Value t225718 = get(get(self, NM(3266), SITE(141858)), NM(781), SITE(141859)); truthy(t225718) ? t225718 : Value(array()); }); ({ const Value t225720[] = {Value(function(w15539, "", 1, {l_90793, r_90795, t_90794, b_90796}, 2))}; invoke(t225719, NM(8), SITE(141860), t225720, uint32_t(1)); }); }); });
}
// function 136700
Value w15539(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90793 = c.fn->held_()[0]; const Value r_90795 = c.fn->held_()[1]; const Value t_90794 = c.fn->held_()[2]; const Value b_90796 = c.fn->held_()[3];  const Value t225722 = listOf(c[0]); Value x_90797 = element(t225722, 0.0); Value y_90798 = element(t225722, 1.0); Value q2_90799 = element(t225722, 2.0); 
return Value(({ double t225726 = ({ double t225725 = (num(({ const Value t225723[] = {x_90797, l_90793, r_90795}; call(G.clamp20_4117, undefined, t225723, uint32_t(3)); })) - num(x_90797)); Jhypot(t225725, (num(({ const Value t225724[] = {y_90798, t_90794, b_90796}; call(G.clamp20_4117, undefined, t225724, uint32_t(3)); })) - num(y_90798))); }); (t225726 < (num(q2_90799) * 0.94)); }));
}
// function 137583
Value w15651(const Call& c) { (void)c;   Box* id_91164 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_91165 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_91170 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_91166 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at14_91174 = c.fn->held_()[4]; Box* last3_91169 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_91167 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_91168 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W8_91171 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way2_91172 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show3_91177 = c.fn->held_()[10];  Value e_91200 = c[0]; 
if (({ Value t227033 = get(e_91200, NM(2312), SITE(143226)); !equal(t227033, id_91164->v); })) {
return undefined;
}
double n3_91201 = ({ Value t227034 = get(e_91200, NM(2484), SITE(143227)); (num(t227034) - num(x02_91165->v)); });
if (!truthy(on13_91170->v)) {
{
if (((std::fabs(n3_91201) < 8.0) || (std::fabs(n3_91201) < std::fabs(({ Value t227035 = get(e_91200, NM(2310), SITE(143228)); (num(t227035) - num(y02_91166->v)); }))))) {
return undefined;
}
if (!truthy(call(at14_91174, undefined, nullptr, uint32_t(0)))) {
return ({ (id_91164->v = null); undefined; });
}
(void)(on13_91170->v = Value(true));
(void)(x02_91165->v = add(x02_91165->v, Value((Jsign(n3_91201) * 8.0))));
return undefined;
}
}
double dt_91202 = Jmax(1.0, ({ Value t227036 = get(e_91200, NM(3426), SITE(143229)); (num(t227036) - num(last3_91169->v)); }));
(void)(vx_91168->v = ({ Value t227038 = vx_91168->v; add(t227038, Value((({ double t227037 = ((n3_91201 - num(dx_91167->v)) / dt_91202); (t227037 - num(vx_91168->v)); }) * Jmin(1.0, (dt_91202 / 40.0))))); }));
(void)(last3_91169->v = get(e_91200, NM(3426), SITE(143230)));
(void)(dx_91167->v = Value(({ double t227039 = (-num(W8_91171->v)); Jmax(t227039, Jmin(num(W8_91171->v), n3_91201)); })));
(void)(way2_91172->v = Value((-Jsign(num(dx_91167->v)))));
if (truthy(way2_91172->v)) {
(void)({ const Value t227040[] = {way2_91172->v}; call(show3_91177, undefined, t227040, uint32_t(1)); });
}
(void)f15645(num(dx_91167->v), MISSING, at14_91174);
return undefined;
}
// pulledUp 138496
Value w15733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_91413 = c[0]; 
Value n3_91414 = get(self, NM(921), SITE(144188));
if (truthy(get(n3_91414, NM(838), SITE(144189)))) {
return undefined;
}
if ((less(left_91413, Value(8.0), 0) && !truthy(get(n3_91414, NM(3486), SITE(144190))))) {
{
(void)({ const bool t227996 = true; set(n3_91414, NM(3486), Value(t227996), SITE(144191)); t227996; });
if (less(left_91413, Value(3.0), 0)) {
(void)({ const Value t227997 = self; ({ const Value t227998[] = {Value(2.0), TX(13774), made(SHAPE(2193), {Value(0.7)})}; invoke(t227997, NM(2668), SITE(144192), t227998, uint32_t(3)); }); });
} else {
(void)({ const Value t227999 = self; ({ const Value t228000[] = {Value(0.8), Value(2.0), listed({TX(13774), TX(722), TX(13761)}), made(SHAPE(2193), {Value(0.5)})}; invoke(t227999, NM(3467), SITE(144193), t228000, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t228002 = ({ const Value t228001 = get(n3_91414, NM(935), SITE(144194)); truthy(t228001) ? t228001 : get(n3_91414, NM(1880), SITE(144195)); }); !truthy(t228002) ? t228002 : Value(!truthy(get(n3_91414, NM(1188), SITE(144196)))); }))) {
return ({ const Value t228003 = self; invoke(t228003, NM(3477), SITE(144197), nullptr, uint32_t(0)); });
}
(void)({ const Value t228004 = self; ({ const Value t228005[] = {Value(0.25), Value(1.0), listed({TX(965), TX(1211)}), made(SHAPE(2198), {Value(0.15), Value(0.6)})}; invoke(t228004, NM(3467), SITE(144198), t228005, uint32_t(4)); }); });
return undefined;
}
// function 138726
Value w15761(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_91532 = c[0]; 
return Value(((num(get(self, NM(104), SITE(144672))) - num(t_91532)) < 60.0));
}
// function 139089
Value w15817(const Call& c) { (void)c;     Value e_91685 = c[0]; 
return Value(({ double t229049 = ({ double t229048 = ({ Value t229045 = ({ const Value t229041 = e_91685; ({ const Value t229042[] = {TX(1836)}; invoke(t229041, NM(6), SITE(145187), t229042, uint32_t(1)); }); }); (num(t229045) * num(({ const Value t229043 = e_91685; ({ const Value t229044[] = {Value((-1.0)), Value(4.0)}; invoke(t229043, NM(357), SITE(145188), t229044, uint32_t(2)); }); }))); }); (t229048 * (0.15 + (0.6 * num(({ const Value t229046 = e_91685; ({ const Value t229047[] = {Value(25.0), Value(150.0)}; invoke(t229046, NM(374), SITE(145189), t229047, uint32_t(2)); }); }))))); }); (t229049 * double(less(get(e_91685, NM(167), SITE(145190)), Value(1900.0), 0))); }));
}
// function 139091
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value e_91687 = c[0]; 
return Value(({ double t229065 = ({ double t229064 = ({ Value t229061 = ({ const Value t229058[] = {e_91687, TX(2007), TX(13788), TX(6318), TX(6317), TX(154)}; call(G.at12_4200, undefined, t229058, uint32_t(6)); }); (num(t229061) * num(({ const Value t229059 = e_91687; ({ const Value t229060[] = {Value((-3.0)), Value(2.0)}; invoke(t229059, NM(357), SITE(145194), t229060, uint32_t(2)); }); }))); }); (t229064 * num(({ const Value t229062 = e_91687; ({ const Value t229063[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t229062, NM(374), SITE(145195), t229063, uint32_t(3)); }); }))); }); (t229065 * (truthy(get(e_91687, NM(2967), SITE(145196))) ? 0.5 : 1.0)); }));
}
// function 139122
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value e_91717 = c[0]; 
return Value(({ double t229317 = ({ Value t229314 = ({ const Value t229311[] = {e_91717, TX(1892), TX(1893), TX(13797)}; call(G.at12_4200, undefined, t229311, uint32_t(4)); }); (num(t229314) * num(({ const Value t229312 = e_91717; ({ const Value t229313[] = {Value((-1.0)), Value(4.0)}; invoke(t229312, NM(357), SITE(145321), t229313, uint32_t(2)); }); }))); }); (t229317 * (0.5 + (0.5 * num(({ const Value t229315 = e_91717; ({ const Value t229316[] = {Value(20.0), Value(190.0)}; invoke(t229315, NM(374), SITE(145322), t229316, uint32_t(2)); }); }))))); }));
}
// function 139181
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value e_91771 = c[0]; 
return Value((({ Value t229673 = ({ const Value t229670[] = {e_91771, TX(13818), TX(1888), TX(13819), TX(13820), TX(7930)}; call(G.at12_4200, undefined, t229670, uint32_t(6)); }); (num(t229673) * num(({ Value t229672 = ({ double t229671 = (0.7 * num(get(e_91771, NM(231), SITE(145495)))); add(Value(t229671), get(e_91771, NM(3535), SITE(145496))); }); add(t229672, Value((0.5 * num(get(e_91771, NM(300), SITE(145497)))))); }))); }) * 0.9));
}
// function 139199
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value e_91788 = c[0]; 
return Value(({ double t229777 = ({ Value t229774 = ({ const Value t229771[] = {e_91788, TX(2007), TX(2340), TX(168), TX(13824), TX(8275)}; call(G.at12_4200, undefined, t229771, uint32_t(6)); }); (num(t229774) * num(({ const Value t229772 = e_91788; ({ const Value t229773[] = {Value((-5.0)), Value(1.0)}; invoke(t229772, NM(357), SITE(145549), t229773, uint32_t(2)); }); }))); }); (t229777 * num(({ const Value t229775 = e_91788; ({ const Value t229776[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t229775, NM(374), SITE(145550), t229776, uint32_t(3)); }); }))); }));
}
// function 139308
Value w16015(const Call& c) { Globals& G = *now_; (void)c;     Value e_91886 = c[0]; 
return Value(({ Value t230429 = get(e_91886, NM(828), SITE(145848)); (num(t230429) * num(({ const Value t230427 = ({ const Value t230426[] = {Value(8.6), Value(16.4)}; call(G.run6_4217, undefined, t230426, uint32_t(2)); }); ({ const Value t230428[] = {e_91886}; call(t230427, undefined, t230428, uint32_t(1)); }); }))); }));
}
// function 139386
Value w16044(const Call& c) { (void)c;     Value e_91920 = c[0]; 
return Value((({ double t230546 = ({ Value t230543 = ({ const Value t230539 = e_91920; ({ const Value t230540[] = {TX(40), TX(13787)}; invoke(t230539, NM(6), SITE(145891), t230540, uint32_t(2)); }); }); (num(t230543) * num(({ const Value t230541 = e_91920; ({ const Value t230542[] = {Value(0.0), Value(5.0)}; invoke(t230541, NM(357), SITE(145892), t230542, uint32_t(2)); }); }))); }); (t230546 * num(({ const Value t230544 = e_91920; ({ const Value t230545[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t230544, NM(374), SITE(145893), t230545, uint32_t(3)); }); }))); }) * 1.2));
}
// function 139390
Value w16048(const Call& c) { (void)c;     Value e_91924 = c[0]; 
return Value((({ double t230577 = ({ Value t230575 = ({ const Value t230571 = e_91924; ({ const Value t230572[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t230571, NM(374), SITE(145905), t230572, uint32_t(3)); }); }); (num(t230575) * num(({ const Value t230573 = e_91924; ({ const Value t230574[] = {TX(198), TX(13791), TX(1782)}; invoke(t230573, NM(6), SITE(145906), t230574, uint32_t(3)); }); }))); }); (t230577 * num(({ Value t230576 = get(e_91924, NM(231), SITE(145907)); add(t230576, get(e_91924, NM(3535), SITE(145908))); }))); }) * 0.7));
}
// function 139398
Value w16056(const Call& c) { (void)c;     Value e_91932 = c[0]; 
return Value((({ double t230627 = ({ bool t230624 = less(get(e_91932, NM(167), SITE(145932)), Value(1700.0), 1); (double(t230624) * num(({ const Value t230622 = e_91932; ({ const Value t230623[] = {TX(13793), TX(1744)}; invoke(t230622, NM(6), SITE(145933), t230623, uint32_t(2)); }); }))); }); (t230627 * num(({ const Value t230625 = e_91932; ({ const Value t230626[] = {Value(0.0), Value(6.0)}; invoke(t230625, NM(357), SITE(145934), t230626, uint32_t(2)); }); }))); }) * 1.4));
}
// function 139429
Value w16084(const Call& c) { (void)c;     Value e_91960 = c[0]; 
return Value(({ double t230848 = ({ double t230847 = ({ Value t230844 = ({ const Value t230840 = e_91960; ({ const Value t230841[] = {TX(79), TX(7718), TX(1782), TX(175), TX(1888), TX(1729), TX(40)}; invoke(t230840, NM(6), SITE(146054), t230841, uint32_t(7)); }); }); (num(t230844) * (truthy(({ const Value t230842 = e_91960; ({ const Value t230843[] = {TX(1726)}; invoke(t230842, NM(6), SITE(146055), t230843, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t230847 * num(({ const Value t230845 = e_91960; ({ const Value t230846[] = {Value((-3.0)), Value(2.0)}; invoke(t230845, NM(357), SITE(146056), t230846, uint32_t(2)); }); }))); }); (t230848 * (truthy(get(e_91960, NM(2967), SITE(146057))) ? 0.5 : 1.4)); }));
}
// function 140241
Value w16263(const Call& c) { (void)c;     Value v_92386 = c[0]; 
return ({ const Value t232736 = get(get(v_92386, NM(584), SITE(147604)), NM(6), SITE(147605)); !truthy(t232736) ? t232736 : Value(!truthy(({ Value t232733; t232733 = ({ const Value t232734 = get(get(v_92386, NM(584), SITE(147606)), NM(150), SITE(147607)); if (t232734.none()) goto L232732; ({ const Value t232735[] = {TX(1386)}; invoke(t232734, NM(1041), SITE(147608), t232735, uint32_t(1)); }); }); L232732: t232733; }))); });
}
// whereabouts 140894
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92654 = c[0]; 
Value p_92655 = get(v_92654, NM(584), SITE(148619)); Value e_92656 = ({ const Value t233767 = get(get(self, NM(3583), SITE(148620)), NM(599), SITE(148621)); truthy(t233767) ? t233767 : made(SHAPE(2268), {Value(15.0), TX(12), TX(198)}); }); double dx_92657 = ({ Value t233768 = get(get(p_92655, NM(6), SITE(148622)), NM(0), SITE(148623)); (num(t233768) - num(get(get(self, NM(3583), SITE(148624)), NM(1730), SITE(148625)))); }); double d_92658 = Jmax(5.0, ({ Value t233769 = get(get(p_92655, NM(6), SITE(148626)), NM(88), SITE(148627)); Jhypot({dx_92657, num(t233769), num(get(get(p_92655, NM(6), SITE(148628)), NM(167), SITE(148629)))}); })); Value t_92659 = get(self, NM(104), SITE(148630)); double sway_92660 = (Jmin(3.2, (d_92658 / 260.0)) * ({ double t233774 = ({ double t233772 = (std::sin(num(({ double t233770 = (num(t_92659) * 0.83); add(Value(t233770), get(p_92655, NM(86), SITE(148631))); }))) * 0.5); (t233772 + (std::sin(({ double t233771 = (num(t_92659) * 2.1); (t233771 + (num(get(p_92655, NM(86), SITE(148632))) * 3.0)); })) * 0.3)); }); (t233774 + (std::sin(({ double t233773 = (num(t_92659) * 0.31); (t233773 + (num(get(p_92655, NM(86), SITE(148633))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2269), {Value(d_92658), ({ const Value t233775[] = {Value(({ double t233781 = (num(({ const Value t233776 = self; ({ const Value t233777[] = {Value(dx_92657), get(get(p_92655, NM(6), SITE(148634)), NM(88), SITE(148635)), get(p_92655, NM(80), SITE(148636))}; invoke(t233776, NM(3611), SITE(148637), t233777, uint32_t(3)); }); })) * 0.85); (t233781 * (1.0 - ({ Value t233780 = ({ const Value t233778 = get(p_92655, NM(271), SITE(148638)); truthy(t233778) ? t233778 : Value(0.0); }); (num(t233780) / num(add(add(Value(d_92658), ({ const Value t233779 = get(p_92655, NM(271), SITE(148639)); truthy(t233779) ? t233779 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4232, undefined, t233775, uint32_t(3)); }), Value(({ double t233783 = (({ Value t233782 = get(p_92655, NM(885), SITE(148640)); (num(t233782) - (14.0 * std::log10((d_92658 / num(get(p_92655, NM(285), SITE(148641))))))); }) + (sway_92660 * 0.8)); (t233783 + (8.0 * num(get(get(self, NM(3583), SITE(148642)), NM(777), SITE(148643))))); })), Value(({ double t233790 = ({ Value t233787 = get(e_92656, NM(84), SITE(148644)); f4593(Value(d_92658), t233787, ({ Value t233786 = ({ Value t233784 = G.HUMID_4243; element(t233784, get(self, NM(63), SITE(148645))); }); add(t233786, Value((20.0 * num(({ const Value t233785[] = {Value((num(get(self, NM(83), SITE(148646))) * 2.0))}; call(G.lim5_4232, undefined, t233785, uint32_t(1)); }))))); })); }); (t233790 * num(({ const Value t233788 = self; ({ const Value t233789[] = {Value(d_92658), get(p_92655, NM(86), SITE(148647))}; invoke(t233788, NM(3612), SITE(148648), t233789, uint32_t(2)); }); }))); })), ({ const Value t233791 = self; ({ const Value t233792[] = {Value(d_92658), get(get(p_92655, NM(6), SITE(148649)), NM(167), SITE(148650))}; invoke(t233791, NM(342), SITE(148651), t233792, uint32_t(2)); }); }), Value(({ Value t233794 = add(get(({ Value t233793 = G.ECHO_4224; element(t233793, get(e_92656, NM(3549), SITE(148652))); }), NM(468), SITE(148653)), Value((7.0 * std::log10((d_92658 / 300.0))))); (num(t233794) - (truthy(get(e_92656, NM(3548), SITE(148654))) ? 9.0 : 0.0)); })), (truthy(get(p_92655, NM(2458), SITE(148658))) ? Value(({ double t233797 = ({ Value t233795 = get(p_92655, NM(1570), SITE(148655)); (num(t233795) * G.SOUND_4235); }); (t233797 / ({ double t233796 = G.SOUND_4235; (t233796 + ((dx_92657 * num(get(p_92655, NM(2458), SITE(148656)))) / d_92658)); })); })) : get(p_92655, NM(1570), SITE(148657)))});
}
// function 141584
Value w16405(const Call& c) { (void)c;   const Value m3_92966 = c.fn->held_()[0];  Value c3_92972 = c[0]; 
return Value(!truthy(({ const Value t234759 = ({ const bool t234756 = equal(get(c3_92972, NM(889), SITE(149554)), TX(2867)); !t234756 ? Value(t234756) : ({ Value t234754; t234754 = ({ const Value t234755 = m3_92966; if (t234755.none()) goto L234753; get(t234755, NM(231), SITE(149555)); }); L234753: t234754; }); }); truthy(t234759) ? t234759 : ({ const Value t234758 = ({ const bool t234757 = equal(get(c3_92972, NM(889), SITE(149556)), TX(8540)); !t234757 ? Value(t234757) : m3_92966; }); !truthy(t234758) ? t234758 : Value(!truthy(get(m3_92966, NM(231), SITE(149557)))); }); })));
}
// screen 142490
Value w16522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93401 = c[0]; Value t_93402 = c[1]; Value X02_93403 = c[2]; Value Y02_93404 = c[3]; Value w_93405 = c[4]; Value h4_93406 = c[5]; 
(void)({ const Value t236104 = TX(13940); set(x_93401, NM(49), t236104, SITE(150654)); t236104; });
(void)({ const Value t236105 = G.INK8_4278; set(x_93401, NM(140), t236105, SITE(150655)); t236105; });
(void)({ const double t236106 = 2.0; set(x_93401, NM(144), Value(t236106), SITE(150656)); t236106; });
(void)({ const Value t236107 = x_93401; invoke(t236107, NM(141), SITE(150657), nullptr, uint32_t(0)); });
(void)({ const Value t236108 = x_93401; ({ const Value t236109[] = {X02_93403, Y02_93404, w_93405, h4_93406}; invoke(t236108, NM(235), SITE(150658), t236109, uint32_t(4)); }); });
(void)({ const Value t236110 = x_93401; invoke(t236110, NM(143), SITE(150659), nullptr, uint32_t(0)); });
(void)({ const Value t236111 = x_93401; invoke(t236111, NM(145), SITE(150660), nullptr, uint32_t(0)); });
(void)({ const Value t236112 = TX(13945); set(x_93401, NM(140), t236112, SITE(150661)); t236112; });
(void)({ const double t236113 = 0.8; set(x_93401, NM(144), Value(t236113), SITE(150662)); t236113; });
(void)({ const Value t236114 = x_93401; ({ const Value t236115[] = {add(X02_93403, Value(1.5)), add(Y02_93404, Value(1.5)), Value((num(w_93405) - 3.0)), Value((num(h4_93406) - 3.0))}; invoke(t236114, NM(338), SITE(150663), t236115, uint32_t(4)); }); });
if (!truthy(get(self, NM(2047), SITE(150664)))) {
return undefined;
}
Value a2_93407 = ({ const Value t236116 = G.U_107; ({ const Value t236117[] = {TX(4596), element(get(self, NM(38), SITE(150665)), 0.0)}; invoke(t236116, NM(274), SITE(150666), t236117, uint32_t(2)); }); }); Value b_93408 = ({ const Value t236118 = G.U_107; ({ const Value t236119[] = {TX(4355), element(get(self, NM(38), SITE(150667)), 1.0)}; invoke(t236118, NM(274), SITE(150668), t236119, uint32_t(2)); }); }); double one8_93409 = Jmax(num(a2_93407), num(b_93408)); Value tops2_93410 = (((one8_93409 / Jmin(num(a2_93407), num(b_93408))) < 2.2) ? listed({Value(one8_93409), Value(one8_93409)}) : listed({a2_93407, b_93408})); double max13_93411 = ({ Value t236123 = ({ const Value t236120 = get(get(self, NM(2047), SITE(150669)), NM(28), SITE(150670)); ({ const Value t236121[] = {Value((-1.0))}; invoke(t236120, NM(6), SITE(150671), t236121, uint32_t(1)); }); }); Jmax(num(t236123), num(({ const Value t236122 = get(get(self, NM(912), SITE(150672)), NM(1811), SITE(150673)); truthy(t236122) ? t236122 : Value(0.0); }))); }); double axis_93412 = (less(h4_93406, Value(56.0), 1) ? 13.0 : 3.0); Value x02_93413 = add(X02_93403, Value(6.0)); double y12_93414 = (num(add(Y02_93404, h4_93406)) - axis_93412); double H6_93415 = ((num(h4_93406) - (less(h4_93406, Value(56.0), 1) ? 29.0 : 23.0)) - axis_93412); Value P14_93416 = Value(function(w16523, "P14", 3, {x02_93413, w_93405, Value(max13_93411), Value(y12_93414), Value(H6_93415), tops2_93410}, 2));
double step4_93418 = ((max13_93411 > 9000.0) ? 3000.0 : ((max13_93411 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t236124 = TX(34); set(x_93401, NM(52), t236124, SITE(150674)); t236124; });
(void)({ const Value t236126 = ({ const Value t236125[] = {Value(10.0), Value(500.0)}; call(G.F_115, undefined, t236125, uint32_t(2)); }); set(x_93401, NM(48), t236126, SITE(150675)); t236126; });
{ double r_93431 = step4_93418;
for (; (r_93431 < (max13_93411 * 0.97)); (void)(r_93431 = (r_93431 + step4_93418))) {
{
Value q2_93432 = element(({ const Value t236128[] = {Value(r_93431), Value(0.0), Value(0.0)}; call(P14_93416, undefined, t236128, uint32_t(3)); }), 0.0);
(void)({ const Value t236129 = TX(13946); set(x_93401, NM(49), t236129, SITE(150676)); t236129; });
(void)({ const Value t236130 = x_93401; ({ const Value t236131[] = {q2_93432, Value((y12_93414 - H6_93415)), Value(1.0), Value(H6_93415)}; invoke(t236130, NM(243), SITE(150677), t236131, uint32_t(4)); }); });
if ((axis_93412 > 5.0)) {
{
(void)({ const Value t236132 = get(G.C_114, NM(218), SITE(150678)); set(x_93401, NM(49), t236132, SITE(150679)); t236132; });
(void)({ const Value t236133 = x_93401; ({ const Value t236134[] = {add(Value((r_93431 / 1000.0)), TX(2368)), q2_93432, Value((y12_93414 + 9.0))}; invoke(t236133, NM(53), SITE(150680), t236134, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t236135 = TX(13947); set(x_93401, NM(49), t236135, SITE(150681)); t236135; });
(void)({ const Value t236136 = x_93401; ({ const Value t236137[] = {x02_93413, Value(y12_93414), Value((num(w_93405) - 12.0)), Value(1.0)}; invoke(t236136, NM(243), SITE(150682), t236137, uint32_t(4)); }); });
Value now4_93421 = f16526(get(self, NM(2137), SITE(150683))); Value was_93422 = (truthy(lengthOf(get(self, NM(1253), SITE(150685)), SITE(150686))) ? f16526(get(self, NM(1253), SITE(150684))) : Value(array()));
for (Walk t236138(listed({Value(1.0), Value(0.0)})); t236138.next();) { Value n3_93445 = t236138.now();
{
(void)f16525(({ const Value t236141 = ({ const Value t236139 = get(get(self, NM(2047), SITE(150687)), NM(28), SITE(150688)); ({ const Value t236140[] = {Value(function(w16529, "", 2, {self}, 2))}; invoke(t236139, NM(41), SITE(150689), t236140, uint32_t(1)); }); }); ({ const Value t236142[] = {Value(function(w16530, "", 1, {}, 2))}; invoke(t236141, NM(4), SITE(150690), t236142, uint32_t(1)); }); }), n3_93445, TX(13948), 1.0, x_93401, P14_93416);
if (truthy(lengthOf(was_93422, SITE(150691)))) {
(void)f16525(was_93422, n3_93445, (truthy(n3_93445) ? TX(13949) : TX(13950)), 1.0, x_93401, P14_93416);
}
(void)f16525(now4_93421, n3_93445, (truthy(n3_93445) ? get(G.C_114, NM(881), SITE(150692)) : get(G.C_114, NM(1488), SITE(150693))), 1.8, x_93401, P14_93416);
}
}
Value live3_93423 = ({ const Value t236143 = get(self, NM(1661), SITE(150694)); truthy(t236143) ? t236143 : Value(less(lengthOf(now4_93421, SITE(150695)), Value(4.0), 0)); }); Value best2_93424 = ({ const Value t236144 = listed({Value(0.0), Value(1.0)}); ({ const Value t236145[] = {Value(function(w16531, "", 1, {now4_93421}, 2))}; invoke(t236144, NM(41), SITE(150696), t236145, uint32_t(1)); }); }); Value say5_93425 = Value(function(w16533, "say5", 2, {live3_93423, t_93402, tops2_93410, best2_93424, x_93401, Y02_93404, self}, 2));
(void)({ const Value t236146[] = {Value(1.0), add(({ const Value t236147[] = {Value(0.0), add(X02_93403, Value(7.0))}; call(say5_93425, undefined, t236147, uint32_t(2)); }), Value(7.0))}; call(say5_93425, undefined, t236146, uint32_t(2)); });
(void)({ const Value t236148 = TX(32); set(x_93401, NM(52), t236148, SITE(150697)); t236148; });
(void)({ const Value t236149 = get(G.C_114, NM(218), SITE(150698)); set(x_93401, NM(49), t236149, SITE(150699)); t236149; });
(void)({ const Value t236151 = ({ const Value t236150[] = {Value(11.0), Value(500.0)}; call(G.F_115, undefined, t236150, uint32_t(2)); }); set(x_93401, NM(48), t236151, SITE(150700)); t236151; });
(void)({ const Value t236152 = x_93401; ({ const Value t236153[] = {(!truthy(live3_93423) ? TX(13951) : (equal(get(get(self, NM(1939), SITE(150703)), NM(9), SITE(150704)), TX(8520)) ? TX(26) : (less(get(t_93402, NM(57), SITE(150702)), Value(0.0), 1) ? glue({TX(13952), get(t_93402, NM(57), SITE(150701))}) : TX(13777)))), Value((num(add(X02_93403, w_93405)) - 7.0)), add(Y02_93404, Value(15.0))}; invoke(t236152, NM(53), SITE(150705), t236153, uint32_t(3)); }); });
if (!truthy(live3_93423)) {
for (Walk t236154(listed({Value(1.0), Value(0.0)})); t236154.next();) { Value n3_93459 = t236154.now();
{
Value p_93460 = ({ Arr* t236155 = array(2); spread(t236155, element(best2_93424, n3_93459)); t236155->push(n3_93459); const Value t236155r = call(P14_93416, undefined, t236155->a, uint32_t(t236155->n)); keep(t236155); t236155r; });
(void)({ const Value t236156 = get(G.C_114, NM(60), SITE(150706)); set(x_93401, NM(49), t236156, SITE(150707)); t236156; });
(void)({ const Value t236157 = x_93401; invoke(t236157, NM(141), SITE(150708), nullptr, uint32_t(0)); });
(void)({ const Value t236158 = x_93401; ({ Arr* t236159 = array(4); spread(t236159, p_93460); t236159->push(Value(2.1)); t236159->push(Value(0.0)); t236159->push(Value(G.TAU65_4276)); const Value t236159r = invoke(t236158, NM(158), SITE(150709), t236159->a, uint32_t(t236159->n)); keep(t236159); t236159r; }); });
(void)({ const Value t236160 = x_93401; invoke(t236160, NM(143), SITE(150710), nullptr, uint32_t(0)); });
if ((H6_93415 > 26.0)) {
{
(void)({ const Value t236162 = ({ const Value t236161[] = {Value(10.0), Value(500.0)}; call(G.F_115, undefined, t236161, uint32_t(2)); }); set(x_93401, NM(48), t236162, SITE(150711)); t236162; });
(void)({ const Value t236163 = TX(34); set(x_93401, NM(52), t236163, SITE(150712)); t236163; });
(void)({ const Value t236164 = x_93401; ({ const Value t236165[] = {Value(toStr(element(element(best2_93424, n3_93459), 0.0))), Value(({ Value t236166 = element(p_93460, 0.0); Jmin(num(t236166), (num(add(X02_93403, w_93405)) - 16.0)); })), ({ Value t236171 = element(p_93460, 1.0); add(t236171, Value(((({ Value t236168 = element(p_93460, 1.0); less(t236168, element(({ Arr* t236167 = array(2); spread(t236167, element(best2_93424, (1.0 - num(n3_93459)))); t236167->push(Value((1.0 - num(n3_93459)))); const Value t236167r = call(P14_93416, undefined, t236167->a, uint32_t(t236167->n)); keep(t236167); t236167r; }), 1.0), 1); }) || (!truthy(n3_93459) && ({ Value t236170 = element(p_93460, 1.0); equal(t236170, element(({ Arr* t236169 = array(2); spread(t236169, element(best2_93424, 1.0)); t236169->push(Value(1.0)); const Value t236169r = call(P14_93416, undefined, t236169->a, uint32_t(t236169->n)); keep(t236169); t236169r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t236164, NM(53), SITE(150713), t236165, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_93402, NM(28), SITE(150714)), Value(200.0), 1) && less(get(t_93402, NM(1800), SITE(150715)), Value(0.0), 1))) {
{
(void)({ const Value t236172 = get(G.C_114, NM(60), SITE(150716)); set(x_93401, NM(49), t236172, SITE(150717)); t236172; });
for (Walk t236173(listed({Value(1.0), Value(0.0)})); t236173.next();) { Value n3_93461 = t236173.now();
{
(void)({ const Value t236174 = x_93401; invoke(t236174, NM(141), SITE(150718), nullptr, uint32_t(0)); });
(void)({ const Value t236175 = x_93401; ({ Arr* t236176 = array(4); spread(t236176, ({ const Value t236177[] = {get(t_93402, NM(28), SITE(150719)), (truthy(n3_93461) ? get(t_93402, NM(29), SITE(150720)) : get(t_93402, NM(1800), SITE(150721))), n3_93461}; call(P14_93416, undefined, t236177, uint32_t(3)); })); t236176->push(Value(2.0)); t236176->push(Value(0.0)); t236176->push(Value(G.TAU65_4276)); const Value t236176r = invoke(t236175, NM(158), SITE(150722), t236176->a, uint32_t(t236176->n)); keep(t236176); t236176r; }); });
(void)({ const Value t236178 = x_93401; invoke(t236178, NM(143), SITE(150723), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t236179 = TX(35); set(x_93401, NM(52), t236179, SITE(150724)); t236179; });
return undefined;
}
// day17 143449
Value f16610(Value q2_93919, Value tone3_93853, Value L3_93844, Value lit6_93848, double hazy2_93852) { 
return f16603(q2_93919, undefined, L3_93844, lit6_93848, hazy2_93852);
}
// to 144097
double f16689(Value x_94386, Value goes2_94381) { Globals& G = *now_; 
return (truthy(goes2_94381) ? ({ Value t238618 = ({ const Value t238617[] = {x_94386}; call(G.slip_555, undefined, t238617, uint32_t(1)); }); (num(t238618) * num(get(G.STOP_554, NM(835), SITE(152850)))); }) : 0.0);
}
// codes 145504
Value w16819(const Call& c) { (void)c;     Value s2_94921 = c[0]; 
return (truthy(s2_94921) ? ({ const Value t240438 = s2_94921; ({ const Value t240439[] = {TX(25)}; invoke(t240438, NM(45), SITE(154919), t240439, uint32_t(1)); }); }) : Value(array()));
}
// cap2 146464
Value w16874(const Call& c) { (void)c;     Value t_95055 = c[0]; 
return ({ Value t240886 = ({ const Value t240883 = element(t_95055, 0.0); invoke(t240883, NM(1543), SITE(155306), nullptr, uint32_t(0)); }); add(t240886, ({ const Value t240884 = t_95055; ({ const Value t240885[] = {Value(1.0)}; invoke(t240884, NM(197), SITE(155307), t240885, uint32_t(1)); }); })); });
}
// then 146709
Value w16946(const Call& c) { (void)c;     Value x_95121 = c[0]; Value k_95122 = c[1]; 
return (equal(k_95122, TX(653)) ? listed({listed({TX(26), TX(14407)})}) : listed({listed({TX(26), TX(14408)})}));
}
// none 146852
Value w16992(const Call& c) { (void)c;      
return TX(14604);
}
// lines 146945
Value w17025(const Call& c) { (void)c;      
return listed({listed({TX(26), TX(14697)}), listed({TX(2876), TX(14698), TX(14699)}), listed({TX(1383), TX(14700)}), listed({TX(2876), TX(14701), TX(13244)}), listed({TX(2876), TX(14702), TX(13244)}), listed({TX(2876), TX(14703), TX(14704)})});
}
// none 146988
Value w17037(const Call& c) { (void)c;     Value x_95205 = c[0]; 
(void)({ const Value t240973 = TX(2682); set(get(x_95205, NM(166), SITE(155447)), NM(424), t240973, SITE(155448)); t240973; });
return TX(14768);
}
// only 146995
Value w17038(const Call& c) { (void)c;     Value x_95206 = c[0]; 
return Value(equal(get(get(x_95206, NM(166), SITE(155449)), NM(424), SITE(155450)), TX(2867)));
}
// tease 147147
Value w17070(const Call& c) { (void)c;      
return TX(14892);
}
// flatK 147917
Value w17215(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95455 = c[0]; Value e_95456 = c[1]; Value i_95457 = c[2]; Value dist_95458 = c[3]; 
return (truthy(({ const Value t241286[] = {s2_95455, e_95456, dist_95458}; call(G.flat8_4496, undefined, t241286, uint32_t(3)); })) ? ({ const Value t241285[] = {i_95457}; call(G.shortK_4494, undefined, t241285, uint32_t(1)); }) : Value(1.0));
}
// show 148375
Value w17279(const Call& c) { (void)c;     Value s2_95576 = c[0]; Value t241534 = c[1]; if (t241534.undef()) t241534 = Value(4.0); Value n3_95577 = t241534; 
return made(SHAPE(2382), {TX(3064), n3_95577, glue({TX(15115), n3_95577, TX(15116)}), Value(true)});
}
// ok 148450
Value w17329(const Call& c) { (void)c;     Value s2_95618 = c[0]; 
return ({ const Value t241601 = get(s2_95618, NM(1376), SITE(156042)); ({ const Value t241602[] = {Value(function(w17330, "", 1, {s2_95618}, 2))}; invoke(t241601, NM(8), SITE(156043), t241602, uint32_t(1)); }); });
}
// function 148626
Value w17384(const Call& c) { (void)c;   const Value id_95679 = c.fn->held_()[0];  Value x_95687 = c[0]; 
return Value(({ Value t241773 = get(x_95687, NM(1), SITE(156184)); equal(t241773, Value(num(id_95679))); }));
}
// advertise 148718
Value w17401(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95725 = c[0]; Value id_95726 = c[1]; 
(void)({ const Value t241912[] = {s2_95725}; call(G.free2_4568, undefined, t241912, uint32_t(1)); });
Value c2_95727 = ({ const Value t241913[] = {s2_95725, id_95726}; call(G.own7_4503, undefined, t241913, uint32_t(2)); });
(void)({ const Value t241914[] = {Value(!truthy(({ Value t241916; t241916 = ({ const Value t241917 = c2_95727; if (t241917.none()) goto L241915; get(t241917, NM(1878), SITE(156285)); }); L241915: t241916; }))), TX(15202)}; call(G.need2_4567, undefined, t241914, uint32_t(2)); });
(void)({ const Value t241918[] = {({ const Value t241923 = ({ const Value t241922 = ({ const Value t241919 = c2_95727; !truthy(t241919) ? t241919 : Value(!truthy(get(c2_95727, NM(1864), SITE(156286)))); }); !truthy(t241922) ? t241922 : Value(({ Value t241921 = get(c2_95727, NM(906), SITE(156287)); less(t241921, ({ const Value t241920[] = {s2_95725}; call(G.stamp2_4502, undefined, t241920, uint32_t(1)); }), 2); })); }); !truthy(t241923) ? t241923 : Value(!truthy(get(c2_95727, NM(1909), SITE(156288)))); }), TX(15208)}; call(G.need2_4567, undefined, t241918, uint32_t(2)); });
(void)({ const Value t241924[] = {Value(!truthy(get(c2_95727, NM(2037), SITE(156289)))), ({ const Value t241925[] = {c2_95727}; call(G.NOTYOURS_4610, undefined, t241925, uint32_t(1)); })}; call(G.need2_4567, undefined, t241924, uint32_t(2)); });
(void)({ const Value t241926[] = {s2_95725, Value(40.0)}; call(G.cash_4570, undefined, t241926, uint32_t(2)); });
(void)f4791(s2_95725, Value((-40.0)), TX(3277));
(void)({ const Value t241928 = add(({ const Value t241927[] = {s2_95725}; call(G.stamp2_4502, undefined, t241927, uint32_t(1)); }), Value(1.0)); set(c2_95727, NM(1909), t241928, SITE(156290)); t241928; });
return undefined;
}
// southern 150251
Value w17509(const Call& c) { (void)c;     Value s2_96013 = c[0]; 
return made(SHAPE(2394), {Value(Jpow(({ Value t242991 = add(get(get(s2_96013, NM(1862), SITE(157128)), NM(1958), SITE(157129)), Value(2.0)); (num(t242991) / num(add(get(get(s2_96013, NM(1862), SITE(157130)), NM(944), SITE(157131)), Value(5.0)))); }), 1.5)), ({ Value t242993 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t242993, ({ const Value t242992 = get(get(s2_96013, NM(1875), SITE(157132)), NM(2071), SITE(157133)); truthy(t242992) ? t242992 : Value(0.0); })); })});
}
// function 150584
Value w17620(const Call& c) { (void)c;   const Value c2_96192 = c.fn->held_()[0];  Value x_96236 = c[0]; 
return Value(!truthy(element(get(c2_96192, NM(1998), SITE(158224)), x_96236)));
}
// wait 150930
Value w17717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_96439 = c[0]; 
return Value(({ Value t244684 = get(get(run9_96439, NM(837), SITE(159025)), NM(1933), SITE(159026)); (num(t244684) - num(get(get(run9_96439, NM(837), SITE(159027)), NM(2009), SITE(159028)))); }));
}
// blip 151010
Value w17732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_96501 = c[0]; 
if (truthy(({ Value t244838; t244838 = ({ const Value t244839 = get(get(get(self, NM(3402), SITE(159255)), NM(575), SITE(159256)), NM(2253), SITE(159257)); if (t244839.none()) goto L244837; get(t244839, NM(1915), SITE(159258)); }); L244837: t244838; }))) {
(void)({ const Value t244840 = get(get(self, NM(3402), SITE(159259)), NM(2135), SITE(159260)); ({ const Value t244841[] = {TX(4598), made(SHAPE(1035), {Value((truthy(on13_96501) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t244840, NM(2269), SITE(159261), t244841, uint32_t(2)); }); });
}
return undefined;
}
// still 151034
Value w17742(const Call& c) { Globals& G = *now_; (void)c;      
return G.still5_6488;
}
// HIGH 153492
Value w18093(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4781);
}
// function 153555
Value w18116(const Call& c) { (void)c;   const Value d_97283 = c.fn->held_()[0]; const Value dusk4_97284 = c.fn->held_()[1];  Value q2_97288 = c[0]; Value n3_97289 = c[1]; 
return Value(double(i32((num(q2_97288) * ({ double t246806 = (0.24 + (0.76 * num(d_97283))); (t246806 + (truthy(n3_97289) ? 0.0 : (0.05 * num(dusk4_97284)))); }))) | i32(0.0)));
}
// function 153886
Value w18121(const Call& c) { (void)c;     Value c2_97301 = c[0]; 
return ({ const Value t246842 = c2_97301; ({ const Value t246843[] = {TX(3942), Value(function(w18122, "", 1, {c2_97301}, 2))}; invoke(t246842, NM(2156), SITE(160905), t246843, uint32_t(2)); }); });
}
// function 154039
Value w18157(const Call& c) { (void)c;   const Value k_97399 = c.fn->held_()[0];  Value q2_97400 = c[0]; 
return Value(equal(element(q2_97400, 1.0), k_97399));
}
// function 155509
Value w18354(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_97937 = c.fn->held_()[0];   
Value g_97938 = get(({ Value t248733 = G.ART_1168; element(t248733, get(G15_97937, NM(92), SITE(162178))); }), NM(236), SITE(162179)); Value l_97939 = ({ const Value t248739 = ({ const Value t248738 = ({ const Value t248736 = (truthy(({ const Value t248734 = global(NM(136), SITE(162180)); ({ const Value t248735[] = {g_97938}; invoke(t248734, NM(1446), SITE(162181), t248735, uint32_t(1)); }); })) ? g_97938 : listed({g_97938})); ({ const Value t248737[] = {Value(function(w18355, "", 1, {}, 2))}; invoke(t248736, NM(41), SITE(162182), t248737, uint32_t(1)); }); }); invoke(t248738, NM(618), SITE(162183), nullptr, uint32_t(0)); }); ({ const Value t248740[] = {Value(function(w18358, "", 1, {G15_97937}, 2))}; invoke(t248739, NM(4), SITE(162184), t248740, uint32_t(1)); }); });
if ((!equal(get(G15_97937, NM(9), SITE(162185)), TX(2496)) || !truthy(lengthOf(l_97939, SITE(162186))))) {
return listed({Value((num(get(get(G15_97937, NM(336), SITE(162187)), NM(0), SITE(162188))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot7_97940 = ({ const Value t248741 = l_97939; ({ const Value t248742[] = {Value(function(w18359, "", 2, {}, 2))}; invoke(t248741, NM(478), SITE(162189), t248742, uint32_t(1)); }); }); double top2_97941 = num(({ const Value t248743 = global(NM(39), SITE(162190)); ({ Arr* t248744 = array(1); spread(t248744, ({ const Value t248745 = l_97939; ({ const Value t248746[] = {Value(function(w18360, "", 1, {}, 2))}; invoke(t248745, NM(41), SITE(162191), t248746, uint32_t(1)); }); })); const Value t248744r = invoke(t248743, NM(260), SITE(162192), t248744->a, uint32_t(t248744->n)); keep(t248744); t248744r; }); })); Value head6_97942 = ({ const Value t248749 = ({ const Value t248747 = l_97939; ({ const Value t248748[] = {Value(function(w18361, "", 1, {Value(top2_97941)}, 2))}; invoke(t248747, NM(4), SITE(162193), t248748, uint32_t(1)); }); }); ({ const Value t248750[] = {Value(function(w18362, "", 2, {}, 2))}; invoke(t248749, NM(478), SITE(162194), t248750, uint32_t(1)); }); }); double a2_97943 = ({ double t248753 = ({ Value t248751 = element(head6_97942, 1.0); (num(t248751) - num(element(foot7_97940, 1.0))); }); std::atan2(t248753, ({ Value t248752 = element(foot7_97940, 0.0); (num(t248752) - num(element(head6_97942, 0.0))); })); });
return listed({Value((num(element(foot7_97940, 0.0)) - 0.06)), add(element(foot7_97940, 1.0), Value(0.13)), Value(a2_97943)});
}
// function 155510
Value w18356(const Call& c) { (void)c;     Value m3_97945 = c[0]; 
return listed({Value((num(element(m3_97945, 1.0)) / 100.0)), Value((num(element(m3_97945, 2.0)) / 100.0))});
}
// function 156693
Value w18437(const Call& c) { Globals& G = *now_; (void)c;     Value t_98158 = c[0]; 
return Value(less(t_98158, Value(G.HALF7_4923), 1));
}
// function 157050
Value w18464(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98204 = c[0]; 
const Value t249145 = c2_98204; needObject(t249145); Value P14_98205 = get(t249145, NM(614), SITE(162436)); double way2_98206 = Jmod(num(get(c2_98204, NM(97), SITE(162437))), 3.0); Value w_98207 = ({ const Value t249146[] = {TX(2785), get(P14_98205, NM(426), SITE(162438))}; construct(G.Way2_4691, t249146, uint32_t(2)); });
(void)({ const Value t249149 = ({ const Value t249147 = w_98207; ({ const Value t249148[] = {Value(1.0)}; invoke(t249147, NM(625), SITE(162439), t249148, uint32_t(1)); }); }); ({ const Value t249150[] = {TX(979), Value(2.2)}; invoke(t249149, NM(904), SITE(162440), t249150, uint32_t(2)); }); });
Value t1_98208 = get(w_98207, NM(104), SITE(162441));
(void)({ const Value t249153 = ({ const Value t249151 = w_98207; ({ const Value t249152[] = {Value((-1.0))}; invoke(t249151, NM(625), SITE(162442), t249152, uint32_t(1)); }); }); ({ const Value t249154[] = {TX(753), Value(1.6)}; invoke(t249153, NM(904), SITE(162443), t249154, uint32_t(2)); }); });
(void)({ const Value t249155 = w_98207; ({ const Value t249156[] = {TX(460), Value(1.6)}; invoke(t249155, NM(904), SITE(162444), t249156, uint32_t(2)); }); });
if ((way2_98206 == 0.0)) {
{
(void)({ const Value t249159 = ({ const Value t249157 = w_98207; ({ const Value t249158[] = {Value(1.0)}; invoke(t249157, NM(625), SITE(162445), t249158, uint32_t(1)); }); }); ({ const Value t249160[] = {TX(979), Value(2.2)}; invoke(t249159, NM(904), SITE(162446), t249160, uint32_t(2)); }); });
}
} else {
if ((way2_98206 == 1.0)) {
{
(void)({ const Value t249165 = ({ const Value t249163 = ({ const Value t249161 = w_98207; ({ const Value t249162[] = {add(get(P14_98205, NM(108), SITE(162447)), Value(0.52))}; invoke(t249161, NM(900), SITE(162448), t249162, uint32_t(1)); }); }); ({ const Value t249164[] = {TX(173), Value(3.0)}; invoke(t249163, NM(904), SITE(162449), t249164, uint32_t(2)); }); }); ({ const Value t249166[] = {get(P14_98205, NM(426), SITE(162450))}; invoke(t249165, NM(900), SITE(162451), t249166, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t249171 = ({ const Value t249169 = ({ const Value t249167 = w_98207; ({ const Value t249168[] = {Value((num(get(P14_98205, NM(110), SITE(162452))) - 0.4))}; invoke(t249167, NM(900), SITE(162453), t249168, uint32_t(1)); }); }); ({ const Value t249170[] = {TX(3938), Value(1.4), made(SHAPE(863), {made(SHAPE(912), {listed({Value(0.3), Value(0.3)})})})}; invoke(t249169, NM(904), SITE(162454), t249170, uint32_t(3)); }); }); ({ const Value t249172[] = {get(P14_98205, NM(426), SITE(162455))}; invoke(t249171, NM(900), SITE(162456), t249172, uint32_t(1)); }); });
}
}
}
(void)({ const Value t249175 = ({ const Value t249173 = w_98207; ({ const Value t249174[] = {TX(807), Value(1.4)}; invoke(t249173, NM(904), SITE(162457), t249174, uint32_t(2)); }); }); invoke(t249175, NM(65), SITE(162458), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98207, NM(104), SITE(162459)), listed({listed({Value(0.3), TX(2785), TX(3760)}), listed({((way2_98206 == 0.0) ? add(t1_98208, Value(3.6)) : ((way2_98206 == 1.0) ? ({ Value t249177 = add(t1_98208, Value(4.0)); add(t249177, Value((({ Value t249176 = add(get(P14_98205, NM(108), SITE(162460)), Value(0.52)); (num(t249176) - num(get(P14_98205, NM(426), SITE(162461)))); }) / 1.15))); }) : ({ Value t249179 = add(t1_98208, Value(3.4)); add(t249179, Value((({ double t249178 = (num(get(P14_98205, NM(110), SITE(162462))) - 0.4); (t249178 - num(get(P14_98205, NM(426), SITE(162463)))); }) / 1.15))); }))), TX(2785), element(listed({TX(16330), TX(16331), TX(16332)}), way2_98206)})}), Value(array()), Value(function(w18465, "at", 1, {w_98207, Value(way2_98206), t1_98208, P14_98205, c2_98204}, 0))});
}
// function 157122
Value w18487(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98265 = c[0]; 
Value w_98266 = ({ const Value t249309[] = {TX(2785), get(get(c2_98265, NM(614), SITE(162565)), NM(426), SITE(162566))}; construct(G.Way2_4691, t249309, uint32_t(2)); });
(void)({ const Value t249318 = ({ const Value t249316 = ({ const Value t249314 = ({ const Value t249312 = ({ const Value t249310 = w_98266; ({ const Value t249311[] = {Value(1.0)}; invoke(t249310, NM(625), SITE(162567), t249311, uint32_t(1)); }); }); ({ const Value t249313[] = {TX(50), Value(7.0), made(SHAPE(863), {made(SHAPE(2538), {Value(0.1), Value(0.75)})})}; invoke(t249312, NM(904), SITE(162568), t249313, uint32_t(3)); }); }); ({ const Value t249315[] = {TX(917), Value(0.8)}; invoke(t249314, NM(904), SITE(162569), t249315, uint32_t(2)); }); }); ({ const Value t249317[] = {TX(677), Value(2.0)}; invoke(t249316, NM(904), SITE(162570), t249317, uint32_t(2)); }); }); invoke(t249318, NM(65), SITE(162571), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98266, NM(104), SITE(162572)), listed({listed({Value(8.0), TX(2785), TX(16339)})}), listed({listed({Value(0.98), TX(998), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(998), Value(0.0), Value(0.2)})}), Value(function(w18488, "at", 1, {w_98266, c2_98265}, 2))});
}
// function 157237
Value w18519(const Call& c) { (void)c;     Value p2_98368 = c[0]; 
return ({ const Value t249569 = p2_98368; ({ const Value t249570[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t249569, NM(289), SITE(162786), t249570, uint32_t(3)); }); });
}
// at 157283
Value w18536(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98410 = c.fn->held_()[0];  Value t_98411 = c[0]; 
return made(SHAPE(2500), {({ const Value t249697 = w_98410; ({ const Value t249698[] = {t_98411}; invoke(t249697, NM(6), SITE(162883), t249698, uint32_t(1)); }); }), made(SHAPE(2551), {Value((0.06 * (1.0 - num(({ const Value t249699[] = {t_98411, Value(2.0), Value(3.0)}; call(G.S23_4935, undefined, t249699, uint32_t(3)); })))))})});
}
// function 157895
Value w18637(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98622 = c.fn->held_()[0];  Value k_98647 = c[0]; 
return ({ const Value t250353[] = {({ const Value t250354 = get(s2_98622, NM(3448), SITE(163454)); truthy(t250354) ? t250354 : Value(object()); }), k_98647}; call(G.takes_4971, undefined, t250353, uint32_t(2)); });
}
// sat 158485
Value w18721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_98745 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_98882 = c[0]; 
if ((!truthy(get(get(self, NM(529), SITE(164503)), NM(1878), SITE(164504))) || !truthy(get(_Shop_98745->v, NM(1941), SITE(164505))))) {
return a2_98882;
}
Value q2_98883 = ({ const Value t251373 = _Shop_98745->v; ({ const Value t251374[] = {get(get(self, NM(529), SITE(164506)), NM(1878), SITE(164507)), get(self, NM(404), SITE(164508)), get(get(self, NM(529), SITE(164509)), NM(2077), SITE(164510))}; invoke(t251373, NM(1941), SITE(164511), t251374, uint32_t(3)); }); });
return ({ Obj* t251375 = object(3); copyInto(t251375, a2_98882); t251375->put(NM(429), ({ Arr* t251376 = array(2); spread(t251376, get(q2_98883, NM(429), SITE(164512))); spread(t251376, ({ const Value t251377 = get(a2_98882, NM(429), SITE(164513)); truthy(t251377) ? t251377 : Value(array()); })); Value{t251376}; })); t251375->put(NM(912), ({ Obj* t251378 = object(2); copyInto(t251378, get(q2_98883, NM(912), SITE(164514))); copyInto(t251378, get(a2_98882, NM(912), SITE(164515))); Value{t251378}; })); Value{t251375}; });
}
// swap 158877
Value w18802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99127 = c[0]; Value was_99128 = c[1]; Value next3_99129 = c[2]; 
const Value t252130 = listOf(a2_99127); Value n3_99130 = element(t252130, 0.0); Value id_99131 = element(t252130, 1.0); Value x_99132 = element(t252130, 2.0); Value w_99133 = element(t252130, 3.0); Value b_99134 = ({ const Value t252131 = get(was_99128, NM(1376), SITE(165236)); ({ const Value t252132[] = {Value(function(w18803, "", 1, {id_99131}, 2))}; invoke(t252131, NM(332), SITE(165237), t252132, uint32_t(1)); }); }); Value c2_99135 = ({ const Value t252133 = get(next3_99129, NM(1376), SITE(165238)); ({ const Value t252134[] = {Value(function(w18804, "", 1, {id_99131}, 2))}; invoke(t252133, NM(332), SITE(165239), t252134, uint32_t(1)); }); });
if ((!truthy(b_99134) || !truthy(c2_99135))) {
return ({ 0.0; undefined; });
}
if (equal(n3_99130, TX(43))) {
{
Value k_99148 = ({ const Value t252141 = ({ Value t252136; t252136 = ({ const Value t252137 = get(get(next3_99129, NM(1875), SITE(165240)), NM(1878), SITE(165241)); if (t252137.none()) goto L252135; get(t252137, NM(117), SITE(165242)); }); L252135: t252136; }); truthy(t252141) ? t252141 : ({ Value t252139; t252139 = ({ const Value t252140 = get(get(was_99128, NM(1875), SITE(165243)), NM(1878), SITE(165244)); if (t252140.none()) goto L252138; get(t252140, NM(117), SITE(165245)); }); L252138: t252139; }); }); Value say5_99149 = ({ const Value t252147 = element(({ const Value t252142[] = {x_99132, add(TX(16432), k_99148)}; call(G.about_4930, undefined, t252142, uint32_t(2)); }), 0.0); truthy(t252147) ? t252147 : ({ Value t252144; t252144 = ({ const Value t252146 = ({ const Value t252145 = element(G.DOOMED_165, k_99148); if (t252145.none()) goto L252143; get(t252145, NM(2038), SITE(165246)); }); if (t252146.none()) goto L252143; element(t252146, x_99132); }); L252143: t252144; }); });
return (truthy(({ const Value t252148 = element(G.ROOM12_4979, x_99132); !truthy(t252148) ? t252148 : say5_99149; })) ? Value(function(w18805, "", 0, {x_99132, next3_99129, id_99131, say5_99149, self}, 2)) : null);
}
}
if (equal(n3_99130, TX(1101))) {
return null;
}
Value job3_99136 = (equal(({ Value t252150; t252150 = ({ const Value t252151 = get(b_99134, NM(1864), SITE(165248)); if (t252151.none()) goto L252149; get(t252151, NM(149), SITE(165249)); }); L252149: t252150; }), TX(2641)) ? get(b_99134, NM(1864), SITE(165247)) : null);
if ((!truthy(({ const Value t252152 = listed({TX(2755), TX(147), TX(18), TX(2722)}); ({ const Value t252153[] = {n3_99130}; invoke(t252152, NM(249), SITE(165250), t252153, uint32_t(1)); }); })) && !truthy(({ const bool t252154 = equal(n3_99130, TX(2766)); !t252154 ? Value(t252154) : job3_99136; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_99130, TX(147)) && equal(w_99133, TX(2769)))) {
return null;
}
Value build8_99137 = ({ const Value t252155 = get(c2_99135, NM(428), SITE(165251)); truthy(t252155) ? t252155 : get(b_99134, NM(428), SITE(165252)); }); Value kit5_99138 = ({ const Value t252157 = build8_99137; !truthy(t252157) ? t252157 : ({ Value t252156 = G.KITS_164; element(t252156, get(build8_99137, NM(117), SITE(165253))); }); }); Value step4_99139 = (equal(n3_99130, TX(2766)) ? get(job3_99136, NM(376), SITE(165254)) : (equal(n3_99130, TX(2755)) ? ({ const Value t252161 = ({ Value t252159; t252159 = ({ const Value t252160 = get(c2_99135, NM(1864), SITE(165255)); if (t252160.none()) goto L252158; get(t252160, NM(376), SITE(165256)); }); L252158: t252159; }); truthy(t252161) ? t252161 : TX(2642); }) : (equal(n3_99130, TX(147)) ? x_99132 : (equal(n3_99130, TX(18)) ? TX(2649) : TX(653))))); bool done2_99140 = !truthy(({ Value t252163; t252163 = ({ const Value t252164 = get(c2_99135, NM(1864), SITE(165257)); if (t252164.none()) goto L252162; get(t252164, NM(37), SITE(165258)); }); L252162: t252163; })); Value who4_99141 = (equal(n3_99130, TX(147)) ? w_99133 : (equal(n3_99130, TX(18)) ? TX(2787) : TX(2781))); Value act5_99142 = (equal(step4_99139, TX(653)) ? TX(2641) : ({ Value t252166; t252166 = ({ const Value t252170 = ({ const Value t252168 = ({ const Value t252167 = kit5_99138; if (t252167.none()) goto L252165; get(t252167, NM(602), SITE(165259)); }); ({ const Value t252169[] = {Value(function(w18806, "", 1, {step4_99139}, 2))}; invoke(t252168, NM(332), SITE(165260), t252169, uint32_t(1)); }); }); if (t252170.none()) goto L252165; get(t252170, NM(1927), SITE(165261)); }); L252165: t252166; }));
if ((!truthy(act5_99142) || (equal(act5_99142, TX(2641)) && !done2_99140))) {
return null;
}
bool whole2_99143 = (equal(step4_99139, TX(653)) ? ({ Value t252171 = get(b_99134, NM(92), SITE(165262)); !equal(t252171, get(c2_99135, NM(92), SITE(165263))); }) : !!truthy(({ Value t252173; t252173 = ({ const Value t252174 = get(get(build8_99137, NM(1865), SITE(165264)), NM(1078), SITE(165265)); if (t252174.none()) goto L252172; get(t252174, NM(240), SITE(165266)); }); L252172: t252173; }))); Value room8_99144 = ({ const Value t252175 = self; ({ const Value t252176[] = {who4_99141}; invoke(t252175, NM(6), SITE(165267), t252176, uint32_t(1)); }); }); Value last3_99145 = ({ const Value t252177[] = {next3_99129}; call(G.jobShow_4565, undefined, t252177, uint32_t(1)); });
return ({ const Value t252178 = self; ({ const Value t252179[] = {next3_99129, id_99131, room8_99144, act5_99142, made(SHAPE(2590), {Value((equal(act5_99142, TX(2641)) && !whole2_99143)), (equal(step4_99139, TX(653)) ? ({ const Value t252180[] = {get(b_99134, NM(92), SITE(165268))}; call(G.engineOf_162, undefined, t252180, uint32_t(1)); }) : ({ const Value t252181[] = {get(b_99134, NM(92), SITE(165269))}; call(G.bodyOf_161, undefined, t252181, uint32_t(1)); })), (equal(step4_99139, TX(653)) ? ({ const Value t252182[] = {get(b_99134, NM(92), SITE(165270))}; call(G.bodyOf_161, undefined, t252182, uint32_t(1)); }) : get(kit5_99138, NM(1840), SITE(165271))), (equal(({ const Value t252183[] = {room8_99144}; call(G.HOST_4981, undefined, t252183, uint32_t(1)); }), who4_99141) ? null : who4_99141), Value((equal(who4_99141, TX(2785)) && !!truthy(({ Value t252185; t252185 = ({ const Value t252186 = last3_99145; if (t252186.none()) goto L252184; get(t252186, NM(3761), SITE(165272)); }); L252184: t252185; })))), Value(function(w18807, "engine", 1, {next3_99129, c2_99135, self}, 2))})}; invoke(t252178, NM(871), SITE(165273), t252179, uint32_t(5)); }); });
}
// buy 159244
Value w18862(const Call& c) { Globals& G = *now_; (void)c;     Value d_99287 = c[0]; 
return made(SHAPE(2519), {TX(15020), listed({({ const Value t252448[] = {d_99287, Value(function(w18863, "", 1, {d_99287}, 2)), Value(16.2)}; call(G.scene2_5007, undefined, t252448, uint32_t(3)); })})});
}
// play 159449
Value w18887(const Call& c) { (void)c;   const Value d_99355 = c.fn->held_()[0];  Value c2_99357 = c[0]; 
return f5725(c2_99357, d_99355);
}
// function 159662
Value w18923(const Call& c) { (void)c;   const Value id_99416 = c.fn->held_()[0];  Value l2_99418 = c[0]; 
return Value(({ Value t252873 = get(l2_99418, NM(1), SITE(165851)); equal(t252873, Value(num(id_99416))); }));
}
// function 160073
Value w18979(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_99707 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_99708 = c[0]; 
Value A3_99709 = ({ Value t253417 = G.ART_1168; element(t253417, get(q2_99708, NM(92), SITE(166092))); }); double x_99710 = ({ Value t253418 = a2_99707->v; (num(t253418) - num(get(A3_99709, NM(514), SITE(166093)))); }); Value m3_99711 = ({ Value t253419 = a2_99707->v; add(t253419, Value((num(lengthOf(A3_99709, SITE(166094))) / 2.0))); });
(void)(a2_99707->v = ({ Value t253420 = a2_99707->v; add(t253420, add(lengthOf(A3_99709, SITE(166095)), Value(1.05))); }));
return ({ Obj* t253421 = object(4); copyInto(t253421, q2_99708); t253421->put(NM(0), Value(x_99710)); t253421->put(NM(200), m3_99711); t253421->put(NM(1370), A3_99709); Value{t253421}; });
}
// cam 160087
Value w18983(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99719 = c[0]; 
Value l_99720 = ({ const Value t253441 = G.lot3_5085; ({ const Value t253442[] = {c2_99719}; invoke(t253441, NM(781), SITE(166110), t253442, uint32_t(1)); }); }); Value e_99721 = ({ const Value t253443 = G.lot3_5085; ({ const Value t253444[] = {l_99720}; invoke(t253443, NM(65), SITE(166111), t253444, uint32_t(1)); }); }); double f3_99722 = Jmin(1.0, ({ Value t253445 = get(c2_99719, NM(150), SITE(166112)); (num(t253445) / num(add(e_99721, Value(2.4)))); }));
if (truthy(get(c2_99719, NM(429), SITE(166113)))) {
return made(SHAPE(191), {Value((num(e_99721) / 2.0)), Value(f3_99722)});
}
Value at14_99723 = ({ const Value t253446 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t253447[] = {Value(function(w18984, "", 2, {l_99720, c2_99719}, 2)), Value(0.0)}; invoke(t253446, NM(478), SITE(166114), t253447, uint32_t(2)); }); }); Value u_99724 = ({ const Value t253448[] = {get(c2_99719, NM(104), SITE(166115)), Value((G.SIGN2_5083 + 0.1)), Value((G.SIGN2_5083 + 1.9))}; call(G.st_5048, undefined, t253448, uint32_t(3)); }); double z_99725 = Jmax(0.6, f3_99722);
return made(SHAPE(191), {({ const Value t253449[] = {at14_99723, ({ const Value t253450[] = {Value((num(get(element(l_99720, 3.0), NM(200), SITE(166116))) - 0.6)), Value(0.0), e_99721}; call(G.clamp46_5045, undefined, t253450, uint32_t(3)); }), u_99724}; call(G.mix34_5046, undefined, t253449, uint32_t(3)); }), ({ const Value t253451[] = {Value(1.0), Value(z_99725), u_99724}; call(G.mix34_5046, undefined, t253451, uint32_t(3)); })});
}
// box10 160794
Value f19072(Value a2_100050, Value b_100051, Value c3_100052, Value d_100053, Value col_100054, Value x_100032) { Globals& G = *now_; 
(void)({ const Value t254548 = col_100054; set(x_100032, NM(49), t254548, SITE(167032)); t254548; });
(void)({ const Value t254549 = x_100032; ({ const Value t254550[] = {a2_100050, b_100051, c3_100052, d_100053}; invoke(t254549, NM(243), SITE(167033), t254550, uint32_t(4)); }); });
(void)({ const Value t254551 = G.INK18_5100; set(x_100032, NM(140), t254551, SITE(167034)); t254551; });
(void)({ const double t254552 = 1.0; set(x_100032, NM(144), Value(t254552), SITE(167035)); t254552; });
(void)({ const Value t254553 = x_100032; ({ const Value t254554[] = {a2_100050, b_100051, c3_100052, d_100053}; invoke(t254553, NM(338), SITE(167036), t254554, uint32_t(4)); }); });
return undefined;
}
// lamp 161111
Value w19094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t255013 = self; needObject(t255013); Value x_100240 = get(t255013, NM(0), SITE(167447)); Value L3_100241 = get(t255013, NM(154), SITE(167448)); Value T4_100242 = get(t255013, NM(811), SITE(167449)); Value q2_100243 = get(L3_100241, NM(225), SITE(167450)); double y_100244 = ({ Value t255016 = get(q2_100243, NM(33), SITE(167451)); (num(t255016) - ({ Value t255015 = get(get(self, NM(1327), SITE(167452)), NM(834), SITE(167453)); (num(t255015) * num(({ Value t255014 = get(q2_100243, NM(33), SITE(167454)); add(t255014, Value((num(get(q2_100243, NM(108), SITE(167455))) * 2.2))); }))); })); }); double a2_100245 = ({ double t255017 = (0.0042 * std::sin((num(T4_100242) * 0.71))); (t255017 + (0.0028 * std::sin(((num(T4_100242) * 0.43) + 1.3)))); }); Value p_100246 = ({ const Value t255018[] = {x_100240, get(q2_100243, NM(108), SITE(167456))}; construct(G.Pen5_5098, t255018, uint32_t(2)); });
if ((y_100244 < ((-num(get(q2_100243, NM(108), SITE(167457)))) * 1.9))) {
return undefined;
}
(void)({ const Value t255019 = x_100240; invoke(t255019, NM(54), SITE(167458), nullptr, uint32_t(0)); });
(void)({ const Value t255020 = x_100240; ({ const Value t255021[] = {get(q2_100243, NM(0), SITE(167459)), Value((-40.0))}; invoke(t255020, NM(165), SITE(167460), t255021, uint32_t(2)); }); });
(void)({ const Value t255022 = x_100240; ({ const Value t255023[] = {Value(a2_100245)}; invoke(t255022, NM(531), SITE(167461), t255023, uint32_t(1)); }); });
(void)({ const Value t255024 = p_100246; ({ const Value t255025[] = {Value(0.0), Value((y_100244 + 40.0)), Value(function(w19095, "", 1, {Value(y_100244), q2_100243}, 2))}; invoke(t255024, NM(6), SITE(167462), t255025, uint32_t(3)); }); });
(void)({ const Value t255026 = x_100240; invoke(t255026, NM(61), SITE(167463), nullptr, uint32_t(0)); });
return undefined;
}
// rain 162203
Value w19256(const Call& c) { Globals& G = *now_; (void)c;     Value p_100869 = c[0]; Value t_100870 = c[1]; Value w_100871 = c[2]; Value h4_100872 = c[3]; Value n3_100873 = c[4]; Value t256510 = c[5]; if (t256510.undef()) t256510 = Value(0.0); Value seed2_100874 = t256510; 
Value x_100875 = get(p_100869, NM(0), SITE(168467));
(void)({ const Value t256511 = TX(16916); set(x_100875, NM(140), t256511, SITE(168468)); t256511; });
(void)({ const Value t256514 = ({ const Value t256512 = p_100869; ({ const Value t256513[] = {Value(0.011)}; invoke(t256512, NM(30), SITE(168469), t256513, uint32_t(1)); }); }); set(x_100875, NM(144), t256514, SITE(168470)); t256514; });
(void)({ const Value t256515 = x_100875; invoke(t256515, NM(141), SITE(168471), nullptr, uint32_t(0)); });
{ double i_100876 = 0.0;
for (; less(Value(i_100876), n3_100873, 0); (i_100876 = (i_100876 + 1.0))) {
{
const Value t256517 = listOf(f48(t_100870, Value(1.5), Value(i_100876), seed2_100874)); Value u_100877 = element(t256517, 0.0); Value r_100878 = element(t256517, 1.0); double a2_100879 = ({ Value t256519 = ({ const Value t256518[] = {Value(1.0)}; call(r_100878, undefined, t256518, uint32_t(1)); }); (num(t256519) * num(add(w_100871, Value(0.5)))); }); Value y_100880 = ({ const Value t256520[] = {add(h4_100872, Value(0.2)), Value(((-0.3) * num(({ const Value t256521[] = {Value(2.0)}; call(r_100878, undefined, t256521, uint32_t(1)); })))), u_100877}; call(G.mix38_5174, undefined, t256520, uint32_t(3)); });
(void)({ const Value t256522 = x_100875; ({ const Value t256523[] = {Value(a2_100879), y_100880}; invoke(t256522, NM(148), SITE(168472), t256523, uint32_t(2)); }); });
(void)({ const Value t256524 = x_100875; ({ const Value t256525[] = {Value((a2_100879 - 0.035)), ({ Value t256527 = add(y_100880, Value(0.17)); add(t256527, Value((0.08 * num(({ const Value t256526[] = {Value(3.0)}; call(r_100878, undefined, t256526, uint32_t(1)); }))))); })}; invoke(t256524, NM(147), SITE(168473), t256525, uint32_t(2)); }); });
}
} }
(void)({ const Value t256528 = x_100875; invoke(t256528, NM(145), SITE(168474), nullptr, uint32_t(0)); });
return undefined;
}
// heardcard 162564
Value w19303(const Call& c) { (void)c;     Value q2_101084 = c[0]; 
return made(SHAPE(2643), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3202), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(684), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(684), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4450), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w19304, "back", 1, {}, 2)), Value(function(w19306, "live", 2, {}, 2))});
}
// back 162714
Value w19337(const Call& c) { Globals& G = *now_; (void)c;     Value p_101158 = c[0]; Value w_101159 = c[1]; Value h4_101160 = c[2]; 
return ({ const Value t257175[] = {p_101158, w_101159, Value(0.6), Value(2.1)}; call(G.counter_5198, undefined, t257175, uint32_t(4)); });
}
// live 162752
Value w19343(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101169 = c.fn->held_()[0];  Value p_101176 = c[0]; Value t_101177 = c[1]; 
return ({ const Value t257217 = p_101176; ({ const Value t257218[] = {({ const Value t257219[] = {Value(0.72), Value(0.56), ({ const Value t257220[] = {t_101177, Value(1.15), Value(2.1)}; call(G.st3_5129, undefined, t257220, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257219, uint32_t(3)); }), Value(0.045), Value(function(w19344, "", 1, {q2_101169}, 2)), Value(0.05)}; invoke(t257217, NM(410), SITE(168737), t257218, uint32_t(4)); }); });
}
// live 163173
Value w19411(const Call& c) { Globals& G = *now_; (void)c;     Value p_101345 = c[0]; Value t_101346 = c[1]; 
Value C5_101347 = listed({TX(16200), TX(3929), TX(17105), TX(17104), TX(1721), TX(16940), TX(17106), TX(17107)}); Value H6_101348 = listed({TX(17108), TX(6031), TX(4175), TX(4327), TX(17109), TX(17016)}); Value K_101349 = listed({TX(4328), TX(17110), TX(3690), TX(17111), TX(17112)}); Value A3_101350 = listed({TX(950), TX(941), TX(460), TX(2186), TX(50), TX(782), TX(965), TX(48), TX(979), TX(2186), TX(50), TX(722)});
{ double r_101351 = 1.0;
for (; (r_101351 >= 0.0); (r_101351 = (r_101351 - 1.0))) {
{ double i_101352 = 0.0;
for (; (i_101352 < 12.0); (i_101352 = (i_101352 + 1.0))) {
{
double n3_101353 = ({ double t257776 = (r_101351 * 12.0); (t257776 + i_101352); }); double a2_101354 = ({ double t257779 = ({ double t257777 = (2.35 + (i_101352 * 0.57)); (t257777 + (truthy(r_101351) ? 0.28 : 0.0)); }); (t257779 + (0.1 * (num(({ const Value t257778[] = {Value(n3_101353), Value(1.0)}; call(G.hash_29, undefined, t257778, uint32_t(2)); })) - 0.5))); }); double z_101355 = std::floor(({ Value t257782 = add(t_101346, Value((9.0 * num(({ const Value t257780[] = {Value(n3_101353), Value(2.0)}; call(G.hash_29, undefined, t257780, uint32_t(2)); }))))); (num(t257782) / (1.6 + (1.5 * num(({ const Value t257781[] = {Value(n3_101353), Value(3.0)}; call(G.hash_29, undefined, t257781, uint32_t(2)); }))))); })); Value act5_101356 = element(A3_101350, double(i32(({ Value t257784 = ({ const Value t257783[] = {Value(n3_101353), Value(z_101355), Value(4.0)}; call(G.hash_29, undefined, t257783, uint32_t(3)); }); (num(t257784) * num(lengthOf(A3_101350, SITE(168954)))); })) | i32(0.0))); Value g_101357 = add(t_101346, Value((7.0 * num(({ const Value t257785[] = {Value(n3_101353), Value(5.0)}; call(G.hash_29, undefined, t257785, uint32_t(2)); }))))); bool girl_101358 = less(({ const Value t257786[] = {Value(n3_101353), Value(6.0)}; call(G.hash_29, undefined, t257786, uint32_t(2)); }), Value(0.5), 0);
Value o_101359 = (equal(act5_101356, TX(2186)) ? made(SHAPE(863), {made(SHAPE(601), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t257787[] = {Value((num(g_101357) * 4.0))}; call(G.sin9_5177, undefined, t257787, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t257788[] = {Value((num(g_101357) * 4.0))}; call(G.sin9_5177, undefined, t257788, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(547), {act5_101356}));
(void)({ const Value t257789[] = {p_101345, Value(a2_101354), TX(935), ({ Obj* t257790 = object(11); t257790->put(NM(104), g_101357); t257790->put(NM(117), Value((0.6 + (0.1 * num(({ const Value t257791[] = {Value(n3_101353), Value(7.0)}; call(G.hash_29, undefined, t257791, uint32_t(2)); })))))); t257790->put(NM(96), Value((less(({ const Value t257792[] = {Value(n3_101353), Value(z_101355), Value(8.0)}; call(G.hash_29, undefined, t257792, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t257790->put(NM(112), element(C5_101347, double(i32((num(({ const Value t257793[] = {Value(n3_101353), Value(9.0)}; call(G.hash_29, undefined, t257793, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t257790->put(NM(113), (less(({ const Value t257794[] = {Value(n3_101353), Value(10.0)}; call(G.hash_29, undefined, t257794, uint32_t(2)); }), Value(0.5), 0) ? TX(17113) : TX(17002))); t257790->put(NM(114), element(H6_101348, double(i32((num(({ const Value t257795[] = {Value(n3_101353), Value(11.0)}; call(G.hash_29, undefined, t257795, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t257790->put(NM(115), element(K_101349, double(i32((num(({ const Value t257796[] = {Value(n3_101353), Value(12.0)}; call(G.hash_29, undefined, t257796, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t257790->put(NM(514), Value(((girl_101358 && less(({ const Value t257797[] = {Value(n3_101353), Value(13.0)}; call(G.hash_29, undefined, t257797, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t257790->put(NM(134), Value((girl_101358 ? 1.0 : 0.0))); copyInto(t257790, o_101359); t257790->put(NM(289), Value(0.0)); Value{t257790}; }), Value((truthy(r_101351) ? 0.17 : 0.0))}; call(G.man2_5182, undefined, t257789, uint32_t(5)); });
(void)({ const Value t257798 = p_101345; ({ const Value t257799[] = {Value(a2_101354), Value(0.2), Value(0.3), Value(0.03)}; invoke(t257798, NM(289), SITE(168955), t257799, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t257800[] = {p_101345, Value(1.72), TX(17114), ({ Obj* t257801 = object(4); t257801->put(NM(104), t_101346); t257801->put(NM(96), Value(((less(t_101346, Value(3.0), 1) && less(t_101346, Value(5.4), 0)) ? 1.0 : (-1.0)))); t257801->put(NM(95), TX(932)); copyInto(t257801, (less(t_101346, Value(5.4), 1) ? made(SHAPE(863), {made(SHAPE(1346), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t257801}; })}; call(G.man2_5182, undefined, t257800, uint32_t(4)); });
return undefined;
}
// live 163397
Value w19449(const Call& c) { Globals& G = *now_; (void)c;     Value p_101442 = c[0]; Value t_101443 = c[1]; 
double X_101444 = 0.74; double Y_101445 = 0.022; double W8_101446 = 0.52; double H6_101447 = 0.375; Value u_101448 = ({ const Value t258072[] = {t_101443, Value(1.1), Value(2.3)}; call(G.st3_5129, undefined, t258072, uint32_t(3)); }); double c2_101449 = std::cos((M_PI * num(u_101448)));
(void)({ const Value t258073 = p_101442; ({ const Value t258074[] = {listed({listed({Value(((X_101444 - W8_101446) + 0.01)), Value((Y_101445 - 0.008))}), listed({Value(((X_101444 + W8_101446) + 0.01)), Value((Y_101445 - 0.008))}), listed({Value(((X_101444 + W8_101446) + 0.01)), Value(((Y_101445 + H6_101447) - 0.01))}), listed({Value(((X_101444 - W8_101446) + 0.01)), Value(((Y_101445 + H6_101447) - 0.01))})}), TX(17033), Value(0.0)}; invoke(t258073, NM(584), SITE(169053), t258074, uint32_t(3)); }); });
Value left_101450 = Value(function(w19450, "left", 1, {Value(W8_101446), Value(H6_101447)}, 2)); Value eleven_101451 = Value(function(w19452, "eleven", 1, {Value(W8_101446), Value(H6_101447)}, 2));
Value front6_101452 = Value(function(w19455, "front6", 1, {Value(W8_101446), Value(H6_101447)}, 2));

if (less(u_101448, Value(1.0), 3)) {
(void)({ const Value t258075 = p_101442; ({ const Value t258076[] = {Value((X_101444 - W8_101446)), Value(Y_101445), left_101450}; invoke(t258075, NM(410), SITE(169054), t258076, uint32_t(3)); }); });
} else {
(void)({ const Value t258077 = p_101442; ({ const Value t258078[] = {Value((X_101444 - W8_101446)), Value(Y_101445), Value(function(w19458, "", 1, {Value(W8_101446), Value(H6_101447), Value(Y_101445)}, 2))}; invoke(t258077, NM(410), SITE(169055), t258078, uint32_t(3)); }); });
}
(void)f19457(1.0, eleven_101451, p_101442, X_101444, Y_101445);
if (less(u_101448, Value(1.0), 0)) {
{
if ((c2_101449 > 0.0)) {
(void)f19457(Jmax(0.01, c2_101449), front6_101452, p_101442, X_101444, Y_101445);
} else {
(void)({ const Value t258079 = p_101442; ({ const Value t258080[] = {Value((X_101444 + (c2_101449 * W8_101446))), Value(Y_101445), left_101450, Value(0.0), Value(Jmax(0.01, (-c2_101449))), Value(1.0)}; invoke(t258079, NM(410), SITE(169056), t258080, uint32_t(6)); }); });
}
(void)({ const Value t258081 = p_101442; ({ const Value t258082[] = {Value(Jmin(X_101444, (X_101444 + (c2_101449 * W8_101446)))), Value(Y_101445), Value((std::fabs(c2_101449) * W8_101446)), Value(H6_101447), glue({TX(17145), Value((0.28 * (1.0 - std::fabs(c2_101449)))), TX(76)}), Value(0.0)}; invoke(t258081, NM(108), SITE(169057), t258082, uint32_t(6)); }); });
}
}
Value n3_101454 = ({ const Value t258083[] = {Value(((num(t_101443) - 4.1) / 1.1))}; call(G.clamp50_5173, undefined, t258083, uint32_t(1)); });
if (less(n3_101454, Value(0.0), 1)) {
{
Value P14_101469 = Value(array());
{ double i_101470 = 0.0;
for (; ({ double t258085 = i_101470; (t258085 <= (40.0 * num(n3_101454))); }); (i_101470 = (i_101470 + 1.0))) {
{
double a2_101471 = (0.75 - ((i_101470 / 40.0) * 6.7));
(void)({ const Value t258086 = P14_101469; ({ const Value t258087[] = {listed({Value((((X_101444 + 0.285) + (0.136 * std::cos(a2_101471))) + (0.003 * num(({ const Value t258088[] = {Value(i_101470)}; call(G.sin9_5177, undefined, t258088, uint32_t(1)); }))))), Value((((Y_101445 + 0.199) + (0.113 * std::sin(a2_101471))) + ((0.004 * i_101470) / 40.0)))})}; invoke(t258086, NM(5), SITE(169058), t258087, uint32_t(1)); }); });
}
} }
(void)({ const Value t258089 = p_101442; ({ const Value t258090[] = {P14_101469, TX(16513), Value(0.006)}; invoke(t258089, NM(168), SITE(169059), t258090, uint32_t(3)); }); });
}
}
return undefined;
}
// live 165077
Value w19708(const Call& c) { Globals& G = *now_; (void)c;     Value p_102217 = c[0]; Value t_102218 = c[1]; Value q3_102219 = c[2]; 
bool away3_102220 = (equal(get(q3_102219, NM(901), SITE(170044)), TX(14575)) && less(({ const Value t260080[] = {q3_102219, t_102218}; call(G.now3_5272, undefined, t260080, uint32_t(2)); }), Value(0.4), 1)); Value b_102221 = add(({ const Value t260081[] = {q3_102219, Value(1.9)}; call(G.pit2_5270, undefined, t260081, uint32_t(2)); }), Value(0.06));
if (away3_102220) {
(void)({ const Value t260082 = p_102217; ({ const Value t260083[] = {Value(0.1), Value(((num(get(q3_102219, NM(186), SITE(170045))) * 0.3) - 0.04)), Value(function(w19709, "", 1, {}, 2))}; invoke(t260082, NM(410), SITE(170046), t260083, uint32_t(3)); }); });
}
(void)f5780(p_102217, TX(2438), (away3_102220 ? 0.74 : 0.4), b_102221, 1.9, made(SHAPE(2734), {t_102218, TX(2096), Value((away3_102220 ? (-1.0) : 1.0)), Value(((({ Value t260087 = ({ Value t260085; t260085 = ({ const Value t260086 = get(q3_102219, NM(436), SITE(170047)); if (t260086.none()) goto L260084; get(t260086, NM(1952), SITE(170048)); }); L260084: t260085; }); !equal(t260087, ({ 0.0; undefined; })); }) && !away3_102220) ? 0.06 : 0.0)), ({ const Value t260088 = q3_102219; ({ const Value t260089[] = {TX(2438), t_102218}; invoke(t260088, NM(2233), SITE(170049), t260089, uint32_t(2)); }); }), (truthy(get(q3_102219, NM(901), SITE(170050))) ? TX(26) : TX(4502)), (away3_102220 ? TX(26) : (((Jmod(num(t_102218), 9.0) > 6.6) && (Jmod(num(t_102218), 9.0) < 7.4)) ? TX(4488) : TX(26))), Value((!truthy(get(q3_102219, NM(901), SITE(170051))) && !truthy(get(q3_102219, NM(502), SITE(170052))))), Value(0.4)}));
return undefined;
}
// tick 165623
Value w19822(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102584 = c[0]; 
return ({ const Value t260995[] = {Value(0.56), Value(0.0), Value(function(w19823, "", 3, {}, 2)), made(SHAPE(2729), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(684), Value((-6.0)), Value(0.5)})}), Value(function(w19825, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260995, uint32_t(4)); });
}
// card 166053
Value w19898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102803 = c[0]; 
Value h4_102804 = get(self, NM(167), SITE(170911));
if (truthy(get(t_102803, NM(1896), SITE(170912)))) {
return glue({TX(17694), get(t_102803, NM(1), SITE(170913)), TX(17695), ({ const Value t261569[] = {get(t_102803, NM(1888), SITE(170914))}; call(h4_102804, undefined, t261569, uint32_t(1)); }), TX(17696)});
}
return glue({TX(17697), get(t_102803, NM(1), SITE(170915)), TX(17695), ({ const Value t261570[] = {get(t_102803, NM(1888), SITE(170916))}; call(h4_102804, undefined, t261570, uint32_t(1)); }), TX(14094), ({ const Value t261571[] = {get(t_102803, NM(1959), SITE(170917))}; call(h4_102804, undefined, t261571, uint32_t(1)); }), TX(17698), get(t_102803, NM(1), SITE(170918)), TX(17699)});
}
// open 166071
Value w19902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102811 = c[0]; 
Value S37_102812 = ({ const Value t261594 = ({ const Value t261592 = get(self, NM(3402), SITE(170942)); ({ const Value t261593[] = {id_102811}; invoke(t261592, NM(1939), SITE(170943), t261593, uint32_t(1)); }); }); set(self, NM(575), t261594, SITE(170944)); t261594; });
(void)({ const Value t261595 = id_102811; set(self, NM(1), t261595, SITE(170945)); t261595; });
(void)({ const bool t261596 = true; set(self, NM(81), Value(t261596), SITE(170946)); t261596; });
(void)({ const bool t261597 = false; set(self, NM(2295), Value(t261597), SITE(170947)); t261597; });
(void)({ const Value t261599 = ({ const Value t261598 = get(S37_102812, NM(213), SITE(170948)); invoke(t261598, NM(197), SITE(170949), nullptr, uint32_t(0)); }); set(self, NM(213), t261599, SITE(170950)); t261599; });
(void)({ const Value t261600 = get(S37_102812, NM(497), SITE(170951)); set(self, NM(497), t261600, SITE(170952)); t261600; });
(void)({ Value t261602 = get(self, NM(1888), SITE(170954)); ({ const Value t261601 = get(S37_102812, NM(1888), SITE(170953)); set(t261602, NM(2267), t261601, SITE(170955)); t261601; }); });
(void)({ const Value t261603 = TX(26); set(get(self, NM(2038), SITE(170956)), NM(2306), t261603, SITE(170957)); t261603; });
(void)({ const Value t261604 = TX(26); set(self, NM(1182), t261604, SITE(170958)); t261604; });
(void)({ const bool t261605 = false; set(get(self, NM(0), SITE(170959)), NM(933), Value(t261605), SITE(170960)); t261605; });
(void)({ const Value t261606 = get(self, NM(212), SITE(170961)); ({ const Value t261607[] = {TX(4671), get(S37_102812, NM(1888), SITE(170962))}; invoke(t261606, NM(2309), SITE(170963), t261607, uint32_t(2)); }); });
(void)({ const Value t261608 = get(get(self, NM(298), SITE(170964)), NM(43), SITE(170965)); ({ const Value t261609[] = {TX(17704)}; invoke(t261608, NM(437), SITE(170966), t261609, uint32_t(1)); }); });
(void)({ const Value t261610 = get(self, NM(298), SITE(170967)); ({ const Value t261611[] = {get(self, NM(212), SITE(170968))}; invoke(t261610, NM(2301), SITE(170969), t261611, uint32_t(1)); }); });
(void)({ Value t261613; t261613 = ({ const Value t261614 = get(get(self, NM(3402), SITE(170970)), NM(884), SITE(170971)); if (t261614.none()) goto L261612; invoke(t261614, NM(3839), SITE(170972), nullptr, uint32_t(0)); }); L261612: t261613; });
(void)({ const Value t261615 = self; ({ const Value t261616[] = {get(self, NM(1378), SITE(170973)), S37_102812}; invoke(t261615, NM(427), SITE(170974), t261616, uint32_t(2)); }); });
(void)({ const Value t261617 = self; invoke(t261617, NM(474), SITE(170975), nullptr, uint32_t(0)); });
(void)({ const Value t261618 = self; invoke(t261618, NM(2527), SITE(170976), nullptr, uint32_t(0)); });
return undefined;
}
// shelf 166657
Value w19996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_102963 = c[0]; Value moves_102964 = c[1]; Value to_102965 = c[2]; 
Value s2_102966 = get(self, NM(64), SITE(171886)); Value car3_102967 = ({ const Value t262417 = ({ const Value t262415 = get(s2_102966, NM(1376), SITE(171887)); ({ const Value t262416[] = {Value(function(w19997, "", 1, {}, 2))}; invoke(t262415, NM(332), SITE(171888), t262416, uint32_t(1)); }); }); truthy(t262417) ? t262417 : element(get(s2_102966, NM(1376), SITE(171889)), 0.0); }); Value l_102968 = ({ const Value t262423 = ({ const Value t262418 = global(NM(2), SITE(171890)); ({ const Value t262419[] = {({ const Value t262421 = ({ const Value t262420 = moves_102964; truthy(t262420) ? t262420 : Value(array()); }); ({ const Value t262422[] = {Value(function(w19998, "", 2, {}, 2)), Value(object())}; invoke(t262421, NM(478), SITE(171891), t262422, uint32_t(2)); }); })}; invoke(t262418, NM(3), SITE(171892), t262419, uint32_t(1)); }); }); ({ const Value t262424[] = {Value(function(w19999, "", 1, {}, 2))}; invoke(t262423, NM(4), SITE(171893), t262424, uint32_t(1)); }); }); Value b_102969 = get(get(self, NM(1711), SITE(171894)), NM(212), SITE(171895));
if (truthy(to_102965)) {
(void)({ Value t262428 = get(b_102969, NM(2316), SITE(171898)); ({ const Value t262427 = ({ const Value t262425 = global(NM(2406), SITE(171896)); ({ const Value t262426[] = {to_102965}; invoke(t262425, NM(2407), SITE(171897), t262426, uint32_t(1)); }); }); set(t262428, NM(900), t262427, SITE(171899)); t262427; }); });
} else {
(void)eraseName(get(b_102969, NM(2316), SITE(171900)), NM(900));
}
(void)({ const Value t262429 = b_102969; ({ const Value t262430[] = {TX(16695), (truthy(to_102965) ? TX(13630) : TX(16895))}; invoke(t262429, NM(2309), SITE(171901), t262430, uint32_t(2)); }); });
(void)({ const Value t262431 = get(self, NM(1711), SITE(171902)); ({ const Value t262432[] = {made(SHAPE(2781), {key7_102963, get(s2_102966, NM(866), SITE(171903)), Value(({ Value t262435 = get(s2_102966, NM(866), SITE(171904)); (num(t262435) - num(({ const Value t262433 = l_102968; ({ const Value t262434[] = {Value(function(w20000, "", 2, {}, 2)), Value(0.0)}; invoke(t262433, NM(478), SITE(171905), t262434, uint32_t(2)); }); }))); })), l_102968, ({ const Value t262439 = ({ Value t262437; t262437 = ({ const Value t262438 = get(s2_102966, NM(1910), SITE(171906)); if (t262438.none()) goto L262436; get(t262438, NM(37), SITE(171907)); }); L262436: t262437; }); truthy(t262439) ? t262439 : Value(0.0); }), ({ const Value t262441 = car3_102967; !truthy(t262441) ? t262441 : made(SHAPE(1022), {get(car3_102967, NM(92), SITE(171908)), ({ const Value t262440[] = {car3_102967}; call(G.coatOf_4481, undefined, t262440, uint32_t(1)); })}); }), Value(function(w20001, "words", 1, {}, 2)), G.___5298})}; invoke(t262431, NM(427), SITE(171909), t262432, uint32_t(1)); }); });
return TX(17779);
}
// function 166731
Value w20033(const Call& c) { (void)c;     Value g_103046 = c[0]; 
return get(g_103046, NM(1902), SITE(172175));
}
// w 166779
Value f20058(Value x_103100, Value y_103101, double lead_103090) { 
return (less(x_103100, y_103101, 1) ? TX(17875) : (less(x_103100, y_103101, 0) ? glue({TX(17876), ({ const Value t262868 = Value(std::fabs(lead_103090)); ({ const Value t262869[] = {Value(2.0)}; invoke(t262868, NM(157), SITE(172329), t262869, uint32_t(1)); }); }), TX(15827)}) : TX(17877)));
}
// warmth 167491
Value w20157(const Call& c) { (void)c;     Value t_103273 = c[0]; 
return Value((({ Value t263595 = get(t_103273, NM(2350), SITE(173010)); less(t263595, ({ const Value t263594 = get(t_103273, NM(2351), SITE(173011)); !t263594.none() ? t263594 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t263593 = get(t_103273, NM(2350), SITE(173008)); less(t263593, ({ const Value t263592 = get(t_103273, NM(3350), SITE(173009)); !t263592.none() ? t263592 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 167754
Value w20185(const Call& c) { Globals& G = *now_; (void)c;     Value j_103305 = c[0]; 
(void)(G.hornBook_5403 = j_103305);
(void)({ Value t263724 = G.tour_5510; ({ const Value t263723 = get(j_103305, NM(367), SITE(173146)); set(t263724, NM(367), t263723, SITE(173147)); t263723; }); });
return undefined;
}
// down4 167895
Value w20212(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t263827 = true; set(G.S36_5332, NM(1693), Value(t263827), SITE(173241)); t263827; });
(void)({ const Value t263828 = G.host3_5313; ({ const Value t263829[] = {TX(4776), made(SHAPE(58), {Value((-1.0))})}; invoke(t263828, NM(2269), SITE(173242), t263829, uint32_t(2)); }); });
return undefined;
}
// open 168808
Value w20421(const Call& c) { Globals& G = *now_; (void)c;     Value car3_103546 = c[0]; 
if (!truthy(get(G.S36_5332, NM(2291), SITE(174244)))) {
return Value(false);
}
(void)({ const Value t264897 = G.host3_5313; ({ const Value t264898[] = {f5665(TX(2748), ({ const Value t264902 = ({ Value t264900; t264900 = ({ const Value t264901 = get(G.host3_5313, NM(1942), SITE(174245)); if (t264901.none()) goto L264899; get(t264901, NM(3617), SITE(174246)); }); L264899: t264900; }); truthy(t264902) ? t264902 : Value(48000.0); }), undefined)}; invoke(t264897, NM(1368), SITE(174247), t264898, uint32_t(1)); }); });
if (truthy(({ const Value t264903 = G.runs4_5516; ({ const Value t264904[] = {car3_103546, null, Value(true)}; invoke(t264903, NM(1919), SITE(174248), t264904, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t264905 = G.host3_5313; ({ const Value t264906[] = {null}; invoke(t264905, NM(1368), SITE(174249), t264906, uint32_t(1)); }); });
return Value(false);
}
// function 168950
Value w20456(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5450, undefined, nullptr, uint32_t(0));
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w26, "townfolk.js:24 function"},
{(const void*)f44, "townfolk.js:64 arm3"},
{(const void*)w154, "waterface.js:43 function"},
{(const void*)w254, "germanyland.js:130 function"},
{(const void*)f302, "road.js:138 open_"},
{(const void*)w386, "road.js:190 function"},
{(const void*)w405, "road.js:211 z"},
{(const void*)w587, "figure.js:202 spraygun"},
{(const void*)f613, "fauna.js:150 leg3"}, {(const void*)w613, "fauna.js:150 leg3"},
{(const void*)f617, "fauna.js:157 ear"},
{(const void*)f729, "stationroom.js:73 F6"},
{(const void*)w733, "stationroom.js:79 function"},
{(const void*)f837, "restplace.js:70 house"}, {(const void*)w837, "restplace.js:70 house"},
{(const void*)g859, "stationlocal.js:54 function"}, {(const void*)w859, "stationlocal.js:54 function"},
{(const void*)w904, "stationlocal.js:80 function"},
{(const void*)g911, "stationlocal.js:83 function"}, {(const void*)w911, "stationlocal.js:83 function"},
{(const void*)w1215, "stationrest.js:51 function"},
{(const void*)g1256, "stationrest.js:66 function"}, {(const void*)w1256, "stationrest.js:66 function"},
{(const void*)g1333, "stationplays.js:28 visit"}, {(const void*)w1333, "stationplays.js:28 visit"},
{(const void*)w1455, "africabeasts.js:95 function"},
{(const void*)f1580, "carart.js:1300 of3"},
{(const void*)w1586, "carart.js:1304 function"},
{(const void*)w1805, "roadpaint.js:36 function"},
{(const void*)f1909, "lightview.js:8 mistOf"},
{(const void*)w1971, "roadview.js:364 function"},
{(const void*)f2063, "roadview.js:574 zf"},
{(const void*)w2163, "roadview.js:168 function"},
{(const void*)f2207, "roadview.js:263 inCut"},
{(const void*)f2253, "roadview.js:618 inTown2"},
{(const void*)w2259, "roadview.js:680 function"},
{(const void*)f2277, "roadview.js:768 line8"},
{(const void*)f2299, "alpsland.js:40 hut3"}, {(const void*)w2299, "alpsland.js:40 hut3"},
{(const void*)f2357, "nevadaview.js:129 wash2"},
{(const void*)w2449, "nevadaland.js:160 function"},
{(const void*)f2657, "asiaview.js:127 path4"},
{(const void*)w2739, "asiaplaces.js:104 function"},
{(const void*)w2758, "asiaplaces.js:139 function"},
{(const void*)w2927, "moonlock.js:46 function"},
{(const void*)w2944, "moonstamp.js:42 lay"},
{(const void*)w3032, "mooncity.js:111 look"},
{(const void*)w3042, "mooncity.js:117 function"},
{(const void*)w3048, "mooncity.js:128 function"},
{(const void*)f3063, "mooncity.js:142 belt"},
{(const void*)f3169, "moonsky.js:47 comet"},
{(const void*)f3171, "moonsky.js:54 nebula"},
{(const void*)f3243, "dreamview.js:21 pet"},
{(const void*)f3532, "japanplaces.js:9 r"},
{(const void*)f3537, "japanplaces.js:11 X"},
{(const void*)f3613, "coarse.js:52 h4"},
{(const void*)f3682, "bridges.js:37 mid6"},
{(const void*)w3798, "stop.js:33 function"},
{(const void*)w4020, "meet.js:10 across"},
{(const void*)f4055, "meet.js:27 hall4"},
{(const void*)f4131, "skyline.js:12 horizon"},
{(const void*)f4141, "cliffs.js:13 X"},
{(const void*)w4152, "wetland.js:10 function"},
{(const void*)w4219, "solid.js:8 tone"},
{(const void*)f4281, "solid.js:58 slim2"},
{(const void*)w4296, "solid.js:64 f3"},
{(const void*)w4323, "solid.js:72 function"},
{(const void*)w4732, "builder.js:135 function"},
{(const void*)w4842, "career.js:382 function"},
{(const void*)w4979, "career.js:870 function"},
{(const void*)f4992, "career.js:872 row7"}, {(const void*)w4992, "career.js:872 row7"},
{(const void*)w5013, "career.js:991 function"},
{(const void*)w5061, "shoprudy.js:36 function"},
{(const void*)w5134, "shopunder.js:33 function"},
{(const void*)w5183, "shopollie.js:70 function"},
{(const void*)f5205, "shopollie.js:128 extras"}, {(const void*)w5205, "shopollie.js:128 extras"},
{(const void*)w5208, "shopollie.js:129 function"},
{(const void*)f5276, "shophome.js:15 put6"},
{(const void*)w5339, "shophome.js:110 function"},
{(const void*)w5403, "shopshed.js:171 view"},
{(const void*)f5449, "shopshed.js:229 leaves3"}, {(const void*)w5449, "shopshed.js:229 leaves3"},
{(const void*)w5700, "shopdeal.js:88 at"},
{(const void*)f5822, "main.js:95 hushed"},
{(const void*)f5850, "main.js:283 setRule"}, {(const void*)w5850, "main.js:283 setRule"},
{(const void*)w5886, "main.js:583 function"},
{(const void*)w5908, "report.js:13 way"},
{(const void*)w5981, "roadshape.js:47 usual"},
{(const void*)w6076, "draw.js:125 draw"},
{(const void*)w6177, "dials2.js:65 function"},
{(const void*)w6181, "dials2.js:82 live"},
{(const void*)f6201, "dials2.js:145 cut3"},
{(const void*)w6382, "dials.js:111 volt"},
{(const void*)w6431, "dials.js:247 up"},
{(const void*)w6444, "dials.js:272 live"},
{(const void*)w6547, "dials.js:411 pos"},
{(const void*)w6600, "sightnames.js:48 function"},
{(const void*)w6604, "shadows.js:11 rings"},
{(const void*)w6687, "germanyview.js:6 function"},
{(const void*)w6762, "germanchurches.js:61 heartOf"},
{(const void*)f6846, "alpsview.js:47 H6"}, {(const void*)w6846, "alpsview.js:47 H6"},
{(const void*)f6880, "alpsview.js:90 hill2"},
{(const void*)w6916, "alpsview.js:149 busstop"},
{(const void*)w6933, "window.js:6 kindOf"},
{(const void*)w7010, "germanysights.js:151 house7"},
{(const void*)w7181, "germanylittles.js:99 combine"},
{(const void*)w7218, "road.js:7 dice2"},
{(const void*)w7244, "roadcars.js:15 function"},
{(const void*)w7464, "roadhand.js:72 flee"},
{(const void*)w7501, "traffic.js:54 steer"},
{(const void*)w7543, "figure.js:25 lick"},
{(const void*)w7545, "figure.js:27 smoke"},
{(const void*)f7663, "fauna.js:13 f3"},
{(const void*)w7667, "fauna.js:99 bend"},
{(const void*)w7721, "roadside.js:14 postOff"},
{(const void*)w7899, "restplace.js:15 function"},
{(const void*)w7927, "stationlocal.js:29 oddPet"},
{(const void*)g7951, "stationrest.js:30 function"}, {(const void*)w7951, "stationrest.js:30 function"},
{(const void*)g7972, "stationplays.js:72 function"}, {(const void*)w7972, "stationplays.js:72 function"},
{(const void*)g7978, "stationplays.js:76 function"}, {(const void*)w7978, "stationplays.js:76 function"},
{(const void*)g8049, "stationplays.js:119 function"}, {(const void*)w8049, "stationplays.js:119 function"},
{(const void*)f8199, "stationlife.js:194 hit2"},
{(const void*)w8248, "stationlife.js:248 gasflask"},
{(const void*)w8333, "africabeasts.js:121 tint2"},
{(const void*)f8351, "roadherd.js:47 cost"},
{(const void*)w8441, "carart.js:1283 VISOR"},
{(const void*)w8466, "carart.js:1331 function"},
{(const void*)w8653, "cloudpaint.js:19 fb"},
{(const void*)w8712, "skylight.js:14 DOM7"},
{(const void*)w8754, "weather.js:57 function"},
{(const void*)w8812, "wild.js:77 h"},
{(const void*)w8814, "wild.js:79 draw"},
{(const void*)f8854, "wild.js:145 wide4"},
{(const void*)w8886, "weatherview.js:77 function"},
{(const void*)w9016, "shopthings.js:130 function"},
{(const void*)w9029, "shopthings.js:139 lamp3"},
{(const void*)w9176, "stills.js:24 draw"},
{(const void*)w9192, "roadview.js:58 open"},
{(const void*)w9246, "index.js:1 LANDS"},
{(const void*)w9265, "alpssights.js:33 function"},
{(const void*)f9301, "alpssights.js:91 at14"},
{(const void*)w9387, "alpsland.js:22 over6"},
{(const void*)w9424, "alpsregions.js:7 function"},
{(const void*)w9429, "alpsregions.js:28 species"},
{(const void*)w9544, "nevadaview.js:24 set3"},
{(const void*)w9552, "nevadaview.js:32 paloverde"},
{(const void*)w9600, "nevadaview.js:212 function"},
{(const void*)w9695, "nevadaland.js:8 function"},
{(const void*)w9717, "nevadaland.js:30 feather"},
{(const void*)w9767, "nevadaregions.js:6 fall"},
{(const void*)w9921, "nevadasights.js:130 function"},
{(const void*)w10025, "nevadalittles.js:93 skaters"},
{(const void*)w10042, "nevadalittles.js:111 elk"},
{(const void*)w10134, "nevadacity.js:51 function"},
{(const void*)w10138, "nevadacity.js:56 canalpalace"},
{(const void*)w10215, "africaplants.js:21 banana"},
{(const void*)w10255, "africahouses.js:6 lamp4"},
{(const void*)w10262, "africahouses.js:39 P25"},
{(const void*)w10346, "africalittles.js:74 craft"},
{(const void*)w10414, "africaview.js:42 farm"},
{(const void*)w10425, "africaview.js:53 function"},
{(const void*)f10434, "africaview.js:59 g"},
{(const void*)w10445, "africaview.js:68 function"},
{(const void*)w10478, "stalls.js:15 function"},
{(const void*)w10619, "asiaview.js:53 fern"},
{(const void*)w10645, "asiaview.js:228 longhouses"},
{(const void*)w10701, "asiaview.js:327 buffaloking"},
{(const void*)w10706, "asiaview.js:336 ricedry"},
{(const void*)w10747, "asiaplaces.js:12 fan"},
{(const void*)w10776, "asiaplaces.js:168 coveredbridge"},
{(const void*)w10836, "asiaplaces.js:233 berrystall"},
{(const void*)f10934, "africaplaces.js:176 teeth"},
{(const void*)w10951, "africaplaces.js:199 penguins"},
{(const void*)w10992, "africa.js:16 dunes"},
{(const void*)w11035, "africa.js:142 species"},
{(const void*)w11060, "asiabazaar.js:17 function"},
{(const void*)w11177, "floridaview.js:20 royal"},
{(const void*)w11196, "floridaview.js:31 palmetto"},
{(const void*)w11392, "floridaplaces.js:142 rows_"},
{(const void*)w11429, "floridaplaces.js:181 function"},
{(const void*)w11533, "floridaplaces.js:286 mareandfoal"},
{(const void*)w11812, "moontown.js:103 football"},
{(const void*)w11819, "moontown.js:111 angler"},
{(const void*)w11877, "mooncity.js:127 PX"},
{(const void*)w11908, "moonsky.js:8 space"},
{(const void*)w11920, "moonlockview.js:13 function"},
{(const void*)w12057, "dreamview.js:109 function"},
{(const void*)w12085, "dreamview.js:153 dish"},
{(const void*)w12180, "japankit.js:98 chaRow"},
{(const void*)w12194, "japankit.js:116 function"},
{(const void*)w12332, "japanplaces.js:65 fishmarket"},
{(const void*)w12404, "japanlittles.js:58 stonelantern"},
{(const void*)w12437, "japanlittles.js:88 kiosk"},
{(const void*)w12442, "japanlittles.js:91 deliveryman"},
{(const void*)w12456, "japanlittles.js:106 truckshow"},
{(const void*)w12470, "japanlittles.js:120 squiddry"},
{(const void*)w12589, "mould.js:8 parse"},
{(const void*)w12623, "stamps.js:49 function"},
{(const void*)w12823, "sites.js:162 up"},
{(const void*)w12909, "close.js:14 function"},
{(const void*)f13011, "moon.js:77 stopNear"}, {(const void*)w13011, "moon.js:77 stopNear"},
{(const void*)w13122, "moon.js:146 function"},
{(const void*)w13182, "moon.js:204 put"},
{(const void*)w13244, "form3.js:149 apartX"},
{(const void*)w13295, "loose.js:27 wallAt"},
{(const void*)w13373, "scene.js:41 right_"},
{(const void*)w13388, "scene.js:68 woods"},
{(const void*)w13438, "scene.js:95 function"},
{(const void*)f13506, "scene.js:151 up6"},
{(const void*)w13567, "scene.js:223 function"},
{(const void*)w13568, "scene.js:223 function"},
{(const void*)f13587, "scene.js:252 quad2"},
{(const void*)f13595, "scene.js:273 lat2"},
{(const void*)w13625, "sky.js:35 got"},
{(const void*)w13842, "traffic.js:293 face"},
{(const void*)w13893, "traffic.js:405 back"},
{(const void*)w13963, "traffic.js:510 back"},
{(const void*)w13970, "traffic.js:517 nose"},
{(const void*)w13979, "traffic.js:543 bars2"},
{(const void*)w14015, "traffic.js:612 back"},
{(const void*)w14016, "traffic.js:613 nose"},
{(const void*)w14035, "traffic.js:642 first"},
{(const void*)f14121, "eight.js:378 q2"},
{(const void*)w14180, "young.js:25 spoke2"},
{(const void*)w14192, "young.js:44 tread"},
{(const void*)f14243, "young.js:591 w"},
{(const void*)w14247, "young.js:622 front"},
{(const void*)w14375, "icons.js:271 front"},
{(const void*)w14431, "cars3.js:96 draw"},
{(const void*)w14496, "cars2.js:214 rear"},
{(const void*)w14556, "hoods.js:31 draw"},
{(const void*)w14672, "out.js:71 function"},
{(const void*)f14769, "moonview.js:23 face4"},
{(const void*)w14789, "moonview.js:72 function"},
{(const void*)w14807, "folk.js:14 pools"},
{(const void*)w14908, "view.js:30 draw"},
{(const void*)w14938, "view.js:75 function"},
{(const void*)w14945, "view.js:85 function"},
{(const void*)w14976, "clocks.js:7 function"},
{(const void*)w14995, "clocks.js:42 num"},
{(const void*)f15062, "clocks.js:268 size2"},
{(const void*)w15093, "room.js:25 p"},
{(const void*)w15213, "cars2.js:40 function"},
{(const void*)w15240, "cab.js:30 constructor"},
{(const void*)w15311, "scene.js:130 shrug"},
{(const void*)w15333, "scene.js:152 helmOff"},
{(const void*)w15338, "scene.js:158 constructor"},
{(const void*)f15389, "scene.js:358 T4"},
{(const void*)w15481, "crash.js:29 lean"},
{(const void*)w15483, "crash.js:33 function"},
{(const void*)w15538, "ride.js:46 under"},
{(const void*)w15539, "ride.js:46 function"},
{(const void*)w15651, "garage.js:39 function"},
{(const void*)w15733, "crowd.js:157 pulledUp"},
{(const void*)w15761, "crowd.js:240 function"},
{(const void*)w15817, "surroundlife.js:17 function"},
{(const void*)w15819, "surroundlife.js:19 function"},
{(const void*)w15849, "surroundlife.js:50 function"},
{(const void*)w15903, "surroundlife.js:107 function"},
{(const void*)w15920, "surroundlife.js:125 function"},
{(const void*)w16015, "surroundlife.js:210 function"},
{(const void*)w16044, "surround.js:45 function"},
{(const void*)w16048, "surround.js:49 function"},
{(const void*)w16056, "surround.js:57 function"},
{(const void*)w16084, "surround.js:87 function"},
{(const void*)w16263, "station.js:37 function"},
{(const void*)w16341, "station.js:178 whereabouts"},
{(const void*)w16405, "announcer.js:38 function"},
{(const void*)w16522, "stage.js:113 screen"},
{(const void*)f16610, "venue.js:101 day17"},
{(const void*)f16689, "roaddock.js:45 to"},
{(const void*)w16819, "pad.js:11 codes"},
{(const void*)w16874, "story.js:21 cap2"},
{(const void*)w16946, "story.js:160 then"},
{(const void*)w16992, "story.js:248 none"},
{(const void*)w17025, "story.js:300 lines"},
{(const void*)w17037, "story.js:321 none"},
{(const void*)w17038, "story.js:325 only"},
{(const void*)w17070, "story.js:375 tease"},
{(const void*)w17215, "career.js:228 flatK"},
{(const void*)w17279, "career.js:431 show"},
{(const void*)w17329, "career.js:467 ok"},
{(const void*)w17384, "career.js:526 function"},
{(const void*)w17401, "career.js:534 advertise"},
{(const void*)w17509, "career.js:842 southern"},
{(const void*)w17620, "career.js:962 function"},
{(const void*)w17717, "careerrun.js:81 wait"},
{(const void*)w17732, "careerrun.js:110 blip"},
{(const void*)w17742, "shoprudy.js:1 still"},
{(const void*)w18093, "shopdrive.js:1 HIGH"},
{(const void*)w18116, "shopdrive.js:26 function"},
{(const void*)w18121, "shopdrive.js:59 function"},
{(const void*)w18157, "shophome.js:12 function"},
{(const void*)w18354, "shopshed.js:101 function"},
{(const void*)w18356, "shopshed.js:101 function"},
{(const void*)w18437, "shopacts.js:169 function"},
{(const void*)w18464, "shoplife.js:21 function"},
{(const void*)w18487, "shoplife.js:27 function"},
{(const void*)w18519, "shoplife.js:36 function"},
{(const void*)w18536, "shoplife.js:41 at"},
{(const void*)w18637, "shopsound.js:33 function"},
{(const void*)w18721, "shop.js:78 sat"},
{(const void*)w18802, "shopview.js:43 swap"},
{(const void*)w18862, "shopdeal.js:106 buy"},
{(const void*)w18887, "shopbig.js:61 play"},
{(const void*)w18923, "shopfilm.js:56 function"},
{(const void*)w18979, "firstplaces.js:101 function"},
{(const void*)w18983, "firstplaces.js:106 cam"},
{(const void*)f19072, "firstevening.js:103 box10"},
{(const void*)w19094, "firstevening.js:153 lamp"},
{(const void*)w19256, "weekcard.js:28 rain"},
{(const void*)w19303, "weekcard.js:90 heardcard"},
{(const void*)w19337, "weekcard.js:108 back"},
{(const void*)w19343, "weekcard.js:113 live"},
{(const void*)w19411, "weekcard.js:158 live"},
{(const void*)w19449, "weekcard.js:183 live"},
{(const void*)w19708, "storyart.js:159 live"},
{(const void*)w19822, "storyart.js:200 tick"},
{(const void*)w19898, "storyview.js:34 card"},
{(const void*)w19902, "storyview.js:41 open"},
{(const void*)w19996, "careerview.js:144 shelf"},
{(const void*)w20033, "careerview.js:188 function"},
{(const void*)f20058, "careerview.js:205 w"},
{(const void*)w20157, "main.js:158 warmth"},
{(const void*)w20185, "main.js:228 function"},
{(const void*)w20212, "main.js:246 down4"},
{(const void*)w20421, "main.js:426 open"},
{(const void*)w20456, "main.js:448 function"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
