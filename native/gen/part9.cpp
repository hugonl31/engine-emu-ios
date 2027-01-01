#include "game.hpp"
// function 9619
Value w51(const Call& c) { (void)c;   const Value seed2_9046 = c.fn->held_()[0]; const Value id_9047 = c.fn->held_()[1]; const Value top3_9042 = c.fn->held_()[2]; const Value L5_9048 = c.fn->held_()[3]; const Value out10_9050 = c.fn->held_()[4]; const Value land2_9043 = c.fn->held_()[5];  Value q2_9053 = c[0]; Value i_9054 = c[1]; 
Value end2_9056 = ({ const Value t660 = ({ Value t658; t658 = ({ const Value t659 = element(top3_9042, add(i_9054, Value(1.0))); if (t659.none()) goto L657; get(t659, NM(7), SITE(310)); }); L657: t658; }); !t660.none() ? t660 : L5_9048; });
if (((!equal(get(q2_9053, NM(91), SITE(311)), TX(43)) && !equal(get(q2_9053, NM(91), SITE(312)), TX(44))) && !equal(get(q2_9053, NM(91), SITE(313)), TX(45)))) {
{
(void)({ const Value t661 = out10_9050; ({ const Value t662[] = {q2_9053}; invoke(t661, NM(2), SITE(314), t662, uint32_t(1)); }); });
return undefined;
}
}
Value all6_9057 = (equal(get(q2_9053, NM(91), SITE(320)), TX(44)) ? listed({listed({TX(46), ({ const Value t663 = get(land2_9043, NM(94), SITE(315)); !t663.none() ? t663 : Value((equal(get(land2_9043, NM(80), SITE(318)), TX(49)) ? 0.6 : (equal(get(land2_9043, NM(80), SITE(317)), TX(48)) ? 0.5 : (equal(get(land2_9043, NM(80), SITE(316)), TX(47)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_9053, NM(91), SITE(319)), TX(43)) ? listed({listed({TX(50), Value(0.3)})}) : listed({listed({TX(51), Value(0.4)}), listed({TX(52), Value(0.3)}), listed({TX(53), Value(0.3)})})));
Value u_9058 = f52(0.0, seed2_9046, id_9047, i_9054); Value made5_9059 = (equal(get(q2_9053, NM(91), SITE(321)), TX(44)) ? TX(44) : TX(43));
for (Walk t664(all6_9057); t664.next();) { const Value t665 = listOf(t664.now()); Value k_9061 = element(t665, 0.0); Value p_9062 = element(t665, 1.0);
if (less((u_9058 = Value((num(u_9058) - num(p_9062)))), Value(0.0), 0)) {
{
(void)(made5_9059 = k_9061);
break;
}
}
}
(void)({ const Value t666 = out10_9050; ({ const Value t667[] = {({ Obj* t668 = object(3); copyInto(t668, q2_9053); t668->put(NM(93), made5_9059); t668->put(NM(92), ({ Value t669 = get(q2_9053, NM(92), SITE(322)); add(t669, Value((equal(made5_9059, TX(46)) ? 0.15 : (equal(made5_9059, TX(50)) ? (-0.08) : 0.0)))); })); Value{t668}; })}; invoke(t666, NM(2), SITE(323), t667, uint32_t(1)); }); });
if (equal(get(q2_9053, NM(91), SITE(324)), TX(43))) {
{ Value x_9063 = ({ Value t671 = add(get(q2_9053, NM(7), SITE(325)), Value(1200.0)); add(t671, Value((2500.0 * num(f52(1.0, seed2_9046, id_9047, i_9054))))); }); double k_9064 = 0.0;
for (; ({ Value t672 = x_9063; less(t672, Value((num(end2_9056) - 900.0)), 0); }); (k_9064 = (k_9064 + 1.0))) {
{
double len3_9065 = (180.0 + (700.0 * num(f52((10.0 + (2.0 * k_9064)), seed2_9046, id_9047, i_9054))));
if (less(f52((11.0 + (2.0 * k_9064)), seed2_9046, id_9047, i_9054), Value(0.45), 0)) {
(void)({ const Value t673 = out10_9050; ({ const Value t674[] = {made(SHAPE(5), {x_9063, TX(43), Value(0.14), TX(50)}), ({ Obj* t675 = object(5); t675->put(NM(7), add(x_9063, Value(len3_9065))); copyInto(t675, q2_9053); t675->put(NM(7), add(x_9063, Value(len3_9065))); t675->put(NM(93), made5_9059); t675->put(NM(92), get(q2_9053, NM(92), SITE(326))); Value{t675}; })}; invoke(t673, NM(2), SITE(327), t674, uint32_t(2)); }); });
}
(void)(x_9063 = ({ Value t676 = x_9063; add(t676, Value(((len3_9065 + 1800.0) + (3500.0 * num(f52((12.0 + (2.0 * k_9064)), seed2_9046, id_9047, i_9054)))))); }));
}
} }
}
return undefined;
}
// h4 9640
Value f53(double e_9073, Value seed2_9046, Value id_9047, Box* k_9066) { Globals& G = *now_; 
return ({ const Value t678[] = {seed2_9046, Value((990.0 + e_9073)), id_9047, k_9066->v}; call(G.hash_268, undefined, t678, uint32_t(4)); });
}
// function 11509
Value w105(const Call& c) { (void)c;   const Value q2_9359 = c.fn->held_()[0]; const Value P15_9375 = c.fn->held_()[1];   
return ({ Value t1192; t1192 = ({ const Value t1193 = q2_9359; const Value t1194 = get(t1193, NM(169), SITE(568)); if (t1194.none()) goto L1191; ({ const Value t1195[] = {P15_9375}; call(t1194, t1193, t1195, uint32_t(1)); }); }); L1191: t1192; });
}
// stack 13733
Value f125(Value P15_9450, double o_9451) { Globals& G = *now_; if (missing(o_9451)) o_9451 = 0.0; 
(void)({ const Value t1481 = P15_9450; ({ const Value t1482[] = {({ const Value t1483[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_445, undefined, t1483, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t1481, NM(116), SITE(697), t1482, uint32_t(2)); }); });
Value R6_9452 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t1484 = R6_9452; ({ const Value t1485[] = {Value(function(w126, "", 2, {Value(o_9451), P15_9450}, 2))}; invoke(t1484, NM(21), SITE(698), t1485, uint32_t(1)); }); });
return undefined;
}
// Y 19430
double f177(double r4_9867, Value high4_9821, double cm_9824) { 
return (num(high4_9821) - (r4_9867 * cm_9824));
}
// go4 23572
Value f258(Value P15_10534, Value Q6_10535, double d2_10536) { 
double l_10537 = ({ const double t3597 = ({ double t3596 = ({ Value t3594 = element(Q6_10535, 0.0); (num(t3594) - num(element(P15_10534, 0.0))); }); Jhypot(t3596, ({ Value t3595 = element(Q6_10535, 1.0); (num(t3595) - num(element(P15_10534, 1.0))); })); }); truthy(t3597) ? t3597 : 1.0; }); double m3_10538 = (Jmin(d2_10536, (l_10537 * 0.4)) / l_10537);
return listed({({ Value t3599 = element(P15_10534, 0.0); add(t3599, Value((({ Value t3598 = element(Q6_10535, 0.0); (num(t3598) - num(element(P15_10534, 0.0))); }) * m3_10538))); }), ({ Value t3601 = element(P15_10534, 1.0); add(t3601, Value((({ Value t3600 = element(Q6_10535, 1.0); (num(t3600) - num(element(P15_10534, 1.0))); }) * m3_10538))); })});
}
// function 24083
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const Value g_10836 = c.fn->held_()[0]; const Value lum2_10778 = c.fn->held_()[1]; const Value fill_10777 = c.fn->held_()[2]; const Value pale2_10780 = c.fn->held_()[3]; const Value own9_10837 = c.fn->held_()[4];  Value t_10838 = c[0]; Value n3_10839 = c[1]; 
return ({ const Value t4336 = g_10836; ({ const Value t4337[] = {t_10838, (less(lum2_10778, Value(0.2), 0) ? (truthy(n3_10839) ? ({ const Value t4338[] = {fill_10777, TX(358), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_10839)}; call(G.mix4_712, undefined, t4338, uint32_t(3)); }) : ({ const Value t4339[] = {fill_10777, pale2_10780, Value(0.16)}; call(G.mix4_712, undefined, t4339, uint32_t(3)); })) : ({ const Value t4340[] = {own9_10837, TX(359), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_10839)}; call(G.mix4_712, undefined, t4340, uint32_t(3)); }))}; invoke(t4336, NM(45), SITE(2417), t4337, uint32_t(2)); }); });
}
// function 24917
Value w348(const Call& c) { (void)c;   const Value g_11087 = c.fn->held_()[0]; const Value S44_11086 = c.fn->held_()[1]; const Value tone3_10775 = c.fn->held_()[2];  Value h4_11088 = c[0]; Value n3_11089 = c[1]; 
return ({ const Value t5400 = g_11087; ({ const Value t5401[] = {Value((num(n3_11089) / (num(lengthOf(S44_11086, SITE(3228))) - 1.0))), ({ const Value t5402[] = {h4_11088}; call(tone3_10775, undefined, t5402, uint32_t(1)); })}; invoke(t5400, NM(45), SITE(3229), t5401, uint32_t(2)); }); });
}
// function 38361
Value w452(const Call& c) { (void)c;   const Value Y_11735 = c.fn->held_()[0];  Value d_11755 = c[0]; Value i_11756 = c[1]; 
return add(element(Y_11735, i_11756), d_11755);
}
// function 47570
Value w620(const Call& c) { (void)c;   const Value s2_13124 = c.fn->held_()[0];  Value a2_13127 = c[0]; Value b_13128 = c[1]; 
return Value(({ double t9491 = std::fabs((num(get(a2_13127, NM(103), SITE(5796))) - num(s2_13124))); (t9491 - std::fabs((num(get(b_13128, NM(103), SITE(5797))) - num(s2_13124)))); }));
}
// build9 47655
Value f623(Value id_13200, Box* REG_13135, Box* seed2_13132, Value opt_13133, Box* land2_13134, Box* NAMES14_13137, Box* N8_13150, Box* journeys9_13142, Box* JOURNEYS_13136, Box* levels_13143, Box* wished_13156, Box* owners_13159) { Globals& G = *now_; 
Value c2_13201 = f705(id_13200, N8_13150, journeys9_13142, JOURNEYS_13136, seed2_13132); Value R6_13202 = element(REG_13135->v, get(c2_13201, NM(199), SITE(5815))); Value r4_13203 = ({ const Value t9500[] = {seed2_13132->v, add(Value(100.0), get(c2_13201, NM(532), SITE(5816))), get(c2_13201, NM(580), SITE(5817))}; call(G.dice2_1411, undefined, t9500, uint32_t(3)); }); Value n3_13204 = f706(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132); Value L5_13205 = get(c2_13201, NM(207), SITE(5818)); Value Ha_13206 = f720(c2_13201, levels_13143, wished_13156, REG_13135, journeys9_13142, JOURNEYS_13136, seed2_13132); Value Hb_13207 = f720(n3_13204, levels_13143, wished_13156, REG_13135, journeys9_13142, JOURNEYS_13136, seed2_13132); Value out10_13208 = ({ Obj* t9501 = object(4); copyInto(t9501, c2_13201); t9501->put(NM(80), id_13200); t9501->put(NM(329), R6_13202); t9501->put(NM(101), add(get(c2_13201, NM(461), SITE(5819)), L5_13205)); Value{t9501}; });
(void)({ const Value t9504 = ({ const Value t9502 = r4_13203; ({ const Value t9503[] = {get(R6_13202, NM(670), SITE(5820))}; invoke(t9502, NM(267), SITE(5821), t9503, uint32_t(1)); }); }); set(out10_13208, NM(671), t9504, SITE(5822)); t9504; });
if (truthy(get(R6_13202, NM(366), SITE(5823)))) {
(void)({ const Value t9505 = TX(593); set(out10_13208, NM(671), t9505, SITE(5824)); t9505; });
}
double lim9_13209 = (num((equal(get(out10_13208, NM(671), SITE(5827)), TX(593)) ? Value(Jmin(num(get(R6_13202, NM(130), SITE(5825))), 4.5)) : get(R6_13202, NM(130), SITE(5826)))) / 100.0); Value Kc_13210 = get(R6_13202, NM(672), SITE(5828)); Value Ks_13211 = get(R6_13202, NM(673), SITE(5829)); double mean_13212 = ((num(Hb_13207) - num(Ha_13206)) / num(L5_13205));
Box* peak3_13213 = box(Value(0.0)); Box* top3_13214 = box(Value(0.0)); Value foot8_13215 = listed({Value(0.0), Value(0.0)}); Box* trend_13216 = box(undefined);
if (truthy(get(R6_13202, NM(674), SITE(5830)))) {
{
const Value t9506 = get(R6_13202, NM(674), SITE(5831)); needObject(t9506); Value sl_13266 = get(t9506, NM(675), SITE(5832)); Value rm_13267 = get(t9506, NM(647), SITE(5833)); Value pk_13268 = get(t9506, NM(298), SITE(5834));
(void)(top3_13214->v = Value((num(L5_13205) * num(({ const Value t9507[] = {Value(0.46), Value(0.54), call(r4_13203, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9507, uint32_t(3)); })))));
Value slope2_13269 = listed({({ Arr* t9508 = array(2); spread(t9508, sl_13266); t9508->push(call(r4_13203, undefined, nullptr, uint32_t(0))); const Value t9508r = call(G.mix3_265, undefined, t9508->a, uint32_t(t9508->n)); keep(t9508); t9508r; }), ({ Arr* t9509 = array(2); spread(t9509, sl_13266); t9509->push(call(r4_13203, undefined, nullptr, uint32_t(0))); const Value t9509r = call(G.mix3_265, undefined, t9509->a, uint32_t(t9509->n)); keep(t9509); t9509r; })}); Value room9_13270 = listed({Value((num(top3_13214->v) - num(rm_13267))), Value(((num(L5_13205) - num(top3_13214->v)) - num(rm_13267)))});
(void)(peak3_13213->v = Value(({ Value t9513 = ({ Arr* t9510 = array(2); spread(t9510, pk_13268); t9510->push(call(r4_13203, undefined, nullptr, uint32_t(0))); const Value t9510r = call(G.mix3_265, undefined, t9510->a, uint32_t(t9510->n)); keep(t9510); t9510r; }); Value t9514 = add(Ha_13206, Value(({ Value t9511 = element(slope2_13269, 0.0); (num(t9511) * num(element(room9_13270, 0.0))); }))); Jmin(Jmin(num(t9513), num(t9514)), num(add(Hb_13207, Value(({ Value t9512 = element(slope2_13269, 1.0); (num(t9512) * num(element(room9_13270, 1.0))); }))))); })));
Value run9_13271 = listed({Value(({ double t9515 = (num(peak3_13213->v) - num(Ha_13206)); (t9515 / num(element(slope2_13269, 0.0))); })), Value(({ double t9516 = (num(peak3_13213->v) - num(Hb_13207)); (t9516 / num(element(slope2_13269, 1.0))); }))});
(void)(foot8_13215 = listed({Value(({ Value t9517 = top3_13214->v; (num(t9517) - num(element(run9_13271, 0.0))); })), ({ Value t9518 = top3_13214->v; add(t9518, element(run9_13271, 1.0)); })}));
(void)(trend_13216->v = Value(function(w626, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_13214), 0), Ha_13206, Value(reinterpret_cast<uint64_t>(peak3_13213), 0), run9_13271, Hb_13207}, 2)));
}
} else {
if (truthy(get(R6_13202, NM(676), SITE(5835)))) {
{
Value V5_13277 = get(R6_13202, NM(677), SITE(5836)); double a2_13279 = ({ double t9519 = f627(Ha_13206, V5_13277, R6_13202); Jmin(t9519, (num(L5_13205) * 0.45)); }); double b_13280 = ({ double t9520 = f627(Hb_13207, V5_13277, R6_13202); Jmin(t9520, (num(L5_13205) * 0.45)); });
(void)(trend_13216->v = Value(function(w628, "trend", 1, {V5_13277, Ha_13206, Value(a2_13279), Hb_13207, L5_13205, Value(b_13280)}, 2)));
}
} else {
{
Value level2_13283 = (truthy(({ const Value t9521 = get(R6_13202, NM(462), SITE(5837)); truthy(t9521) ? t9521 : get(R6_13202, NM(88), SITE(5838)); })) ? Value((num(add(Ha_13206, Hb_13207)) / 2.0)) : f708(c2_13201, REG_13135, seed2_13132)); double bulge_13284 = ((num(level2_13283) - (num(add(Ha_13206, Hb_13207)) / 2.0)) * 1.9);
(void)(trend_13216->v = Value(function(w629, "trend", 1, {L5_13205, Ha_13206, Hb_13207, Value(bulge_13284)}, 2)));
}
}
}
Value floor9_13217 = ({ const Value t9522 = get(R6_13202, NM(175), SITE(5839)); !t9522.none() ? t9522 : Value(20.0); });
Value X_13219 = listed({Value(0.0)});
while (less(({ const Value t9523 = X_13219; ({ const Value t9524[] = {Value((-1.0))}; invoke(t9523, NM(81), SITE(5840), t9524, uint32_t(1)); }); }), L5_13205, 0)) {
(void)({ const Value t9525 = X_13219; ({ const Value t9526[] = {({ Value t9531 = ({ Value t9529 = ({ const Value t9527 = X_13219; ({ const Value t9528[] = {Value((-1.0))}; invoke(t9527, NM(81), SITE(5841), t9528, uint32_t(1)); }); }); add(t9529, element(get(R6_13202, NM(655), SITE(5842)), 0.0)); }); add(t9531, Value((({ Value t9530 = element(get(R6_13202, NM(655), SITE(5843)), 1.0); (num(t9530) * (-std::log((1.0 - (0.97 * num(call(r4_13203, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t9525, NM(2), SITE(5844), t9526, uint32_t(1)); }); });
}
double k_13220 = (num(L5_13205) / num(({ const Value t9532 = X_13219; ({ const Value t9533[] = {Value((-1.0))}; invoke(t9532, NM(81), SITE(5845), t9533, uint32_t(1)); }); })));
{ double i_13288 = 1.0;
for (; ({ double t9535 = i_13288; less(Value(t9535), lengthOf(X_13219, SITE(5846)), 0); }); (i_13288 = (i_13288 + 1.0))) {
(void)({ const Value t9536 = X_13219; const Value t9537 = Value(i_13288); const Value t9538 = element(t9536, t9537); const double t9539 = (num(t9538) * k_13220); put(t9536, t9537, Value(t9539)); t9539; });
} }
(void)({ const Value t9540 = L5_13205; put(X_13219, Value((num(lengthOf(X_13219, SITE(5847))) - 1.0)), t9540); t9540; });
double m3_13221 = (num(lengthOf(X_13219, SITE(5848))) - 1.0);
Value ga_13223 = ({ const Value t9541[] = {Value(((mean_13212 + ({ double t9542 = (num(Ha_13206) - num(f720(f707(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132), levels_13143, wished_13156, REG_13135, journeys9_13142, JOURNEYS_13136, seed2_13132))); (t9542 / num(get(f707(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132), NM(207), SITE(5849)))); })) / 2.0)), Value((-f631(f707(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132), c2_13201, REG_13135))), Value(f631(f707(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132), c2_13201, REG_13135))}; call(G.clamp4_264, undefined, t9541, uint32_t(3)); }); Value gb_13224 = ({ const Value t9543[] = {Value(((mean_13212 + ({ double t9544 = (num(f720(f706(n3_13204, journeys9_13142, JOURNEYS_13136, seed2_13132), levels_13143, wished_13156, REG_13135, journeys9_13142, JOURNEYS_13136, seed2_13132)) - num(Hb_13207)); (t9544 / num(get(n3_13204, NM(207), SITE(5850)))); })) / 2.0)), Value((-f631(c2_13201, n3_13204, REG_13135))), Value(f631(c2_13201, n3_13204, REG_13135))}; call(G.clamp4_264, undefined, t9543, uint32_t(3)); });
Value H7_13225 = ({ const Value t9545 = X_13219; ({ const Value t9546[] = {Value(function(w632, "", 2, {L5_13205, floor9_13217, Value(reinterpret_cast<uint64_t>(trend_13216), 0), R6_13202, Value(reinterpret_cast<uint64_t>(seed2_13132), 0), id_13200}, 2))}; invoke(t9545, NM(16), SITE(5851), t9546, uint32_t(1)); }); });
if (truthy(get(R6_13202, NM(674), SITE(5852)))) {
{
Box* b_13294 = box(Value(0.0));
(void)({ const Value t9547 = X_13219; ({ const Value t9548[] = {Value(function(w633, "", 2, {Value(reinterpret_cast<uint64_t>(top3_13214), 0), X_13219, Value(reinterpret_cast<uint64_t>(b_13294), 0)}, 2))}; invoke(t9547, NM(21), SITE(5853), t9548, uint32_t(1)); }); });
(void)({ Value t9550 = b_13294->v; ({ const Value t9549 = peak3_13213->v; put(H7_13225, t9550, t9549); t9549; }); });
(void)(top3_13214->v = element(X_13219, b_13294->v));
}
}
(void)({ const Value t9551 = Ha_13206; put(H7_13225, Value(0.0), t9551); t9551; });
(void)({ const Value t9552 = Hb_13207; put(H7_13225, Value(m3_13221), t9552); t9552; });
(void)({ const Value t9553 = add(Ha_13206, Value((num(ga_13223) * num(element(X_13219, 1.0))))); put(H7_13225, Value(1.0), t9553); t9553; });
(void)({ const double t9554 = (num(Hb_13207) - (num(gb_13224) * (num(L5_13205) - num(element(X_13219, (m3_13221 - 1.0)))))); put(H7_13225, Value((m3_13221 - 1.0)), Value(t9554)); t9554; });
Value G23_13226 = ({ const Value t9555[] = {Value(m3_13221)}; construct(global(NM(213), SITE(5854)), t9555, uint32_t(1)); }); Value E2_13227 = ({ const Value t9556[] = {Value((m3_13221 + 1.0))}; construct(global(NM(213), SITE(5855)), t9556, uint32_t(1)); });

{ double round14_13303 = 0.0;
for (; (round14_13303 < 60.0); (round14_13303 = (round14_13303 + 1.0))) {
{
(void)f635(0.985, m3_13221, lim9_13209, X_13219, H7_13225);
(void)f634(m3_13221, H7_13225, X_13219, G23_13226);
double tight2_13304 = 0.0;
{ double i_13305 = 1.0;
for (; (i_13305 < m3_13221); (i_13305 = (i_13305 + 1.0))) {
{
double A3_13306 = (({ Value t9559 = element(G23_13226, i_13305); (num(t9559) - num(element(G23_13226, (i_13305 - 1.0)))); }) * 100.0); double need3_13307 = ((1.5 * num(((A3_13306 < 0.0) ? Kc_13210 : Ks_13211))) * std::fabs(A3_13306)); double have3_13308 = ({ double t9562 = ({ Value t9560 = element(X_13219, i_13305); (num(t9560) - num(element(X_13219, (i_13305 - 1.0)))); }); Jmin(t9562, ({ Value t9561 = element(X_13219, (i_13305 + 1.0)); (num(t9561) - num(element(X_13219, i_13305))); })); });
if ((need3_13307 > (have3_13308 * 1.0001))) {
{
(tight2_13304 = (tight2_13304 + 1.0));
double u_13309 = ({ double t9565 = ({ Value t9563 = element(X_13219, i_13305); (num(t9563) - num(element(X_13219, (i_13305 - 1.0)))); }); (t9565 / ({ Value t9564 = element(X_13219, (i_13305 + 1.0)); (num(t9564) - num(element(X_13219, (i_13305 - 1.0)))); })); }); Value chord_13310 = ({ const Value t9566[] = {element(H7_13225, (i_13305 - 1.0)), element(H7_13225, (i_13305 + 1.0)), Value(u_13309)}; call(G.mix3_265, undefined, t9566, uint32_t(3)); }); double q2_13311 = (1.0 - ((0.97 * have3_13308) / need3_13307));
if (((i_13305 > 1.0) && (i_13305 < (m3_13221 - 1.0)))) {
(void)({ double t9569 = i_13305; ({ const Value t9568 = ({ const Value t9567[] = {element(H7_13225, i_13305), chord_13310, Value(q2_13311)}; call(G.mix3_265, undefined, t9567, uint32_t(3)); }); put(H7_13225, Value(t9569), t9568); t9568; }); });
} else {
if (((i_13305 == 1.0) && (m3_13221 > 3.0))) {
(void)({ const Value t9574 = ({ const Value t9570[] = {element(H7_13225, 2.0), ({ Value t9573 = element(H7_13225, 1.0); add(t9573, Value(({ Value t9572 = element(G23_13226, 0.0); (num(t9572) * ({ Value t9571 = element(X_13219, 2.0); (num(t9571) - num(element(X_13219, 1.0))); })); }))); }), Value(q2_13311)}; call(G.mix3_265, undefined, t9570, uint32_t(3)); }); put(H7_13225, Value(2.0), t9574); t9574; });
} else {
if ((m3_13221 > 3.0)) {
(void)({ const Value t9579 = ({ const Value t9575[] = {element(H7_13225, (m3_13221 - 2.0)), Value(({ Value t9578 = element(H7_13225, (m3_13221 - 1.0)); (num(t9578) - ({ Value t9577 = element(G23_13226, (m3_13221 - 1.0)); (num(t9577) * ({ Value t9576 = element(X_13219, (m3_13221 - 1.0)); (num(t9576) - num(element(X_13219, (m3_13221 - 2.0)))); })); })); })), Value(q2_13311)}; call(G.mix3_265, undefined, t9575, uint32_t(3)); }); put(H7_13225, Value((m3_13221 - 2.0)), t9579); t9579; });
}
}
}
}
}
}
} }
if (!truthy(tight2_13304)) {
break;
}
}
} }
(void)f635(0.985, m3_13221, lim9_13209, X_13219, H7_13225);
(void)f634(m3_13221, H7_13225, X_13219, G23_13226);
{ double i_13312 = 1.0;
for (; (i_13312 < m3_13221); (i_13312 = (i_13312 + 1.0))) {
{
double A3_13313 = (std::fabs(({ Value t9581 = element(G23_13226, i_13312); (num(t9581) - num(element(G23_13226, (i_13312 - 1.0)))); })) * 100.0); Value K2_13314 = (({ Value t9582 = element(G23_13226, i_13312); less(t9582, element(G23_13226, (i_13312 - 1.0)), 0); }) ? Kc_13210 : Ks_13211); double have3_13315 = ({ double t9585 = ({ Value t9583 = element(X_13219, i_13312); (num(t9583) - num(element(X_13219, (i_13312 - 1.0)))); }); Jmin(t9585, ({ Value t9584 = element(X_13219, (i_13312 + 1.0)); (num(t9584) - num(element(X_13219, i_13312))); })); });
(void)({ double t9590 = i_13312; ({ const double t9589 = (num(({ const Value t9586[] = {Value(({ double t9588 = ((1.5 * num(K2_13314)) * A3_13313); (t9588 * num(({ const Value t9587[] = {Value(1.0), Value(2.2), call(r4_13203, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9587, uint32_t(3)); }))); })), Value(Jmin(120.0, have3_13315)), Value(have3_13315)}; call(G.clamp4_264, undefined, t9586, uint32_t(3)); })) / 2.0); put(E2_13227, Value(t9590), Value(t9589)); t9589; }); });
}
} }
(void)({ const Value t9591 = global(NM(50), SITE(5856)); ({ const Value t9592[] = {out10_13208, made(SHAPE(90), {X_13219, H7_13225, G23_13226, E2_13227, Value(m3_13221), top3_13214->v, peak3_13213->v})}; invoke(t9591, NM(55), SITE(5857), t9592, uint32_t(2)); }); });
Value humps_13230 = Value(array());
Value high4_13232 = Value(function(w637, "high4", 1, {humps_13230, Value(m3_13221), X_13219, E2_13227, H7_13225, G23_13226}, 2));
(void)({ const Value t9593 = high4_13232; set(out10_13208, NM(227), t9593, SITE(5858)); t9593; });
Value arcs_13233 = Value(array()); Value want_13234 = listed({Value(f734(c2_13201, seed2_13132)), Value(f734(n3_13204, seed2_13132))}); double turn8_13235 = ({ Value t9594 = element(want_13234, 1.0); (num(t9594) - num(element(want_13234, 0.0))); }); double tail4_13236 = Jmin(2400.0, (num(L5_13205) * 0.3)); double stop2_13237 = ((num(L5_13205) - tail4_13236) - 60.0);
Value x_13238 = Value(200.0); double psi_13239 = 0.0; Value side8_13240 = ({ const Value t9595 = r4_13203; invoke(t9595, NM(626), SITE(5859), nullptr, uint32_t(0)); }); double pins_13241 = 0.0;
while (true) {
{
Value pin_13332 = ({ const Value t9622 = ({ const Value t9614 = ({ const Value t9607 = ({ const Value t9601 = get(R6_13202, NM(674), SITE(5860)); !truthy(t9601) ? t9601 : Value(({ Value t9600 = x_13238; less(t9600, ({ const Value t9599 = ({ Value t9597; t9597 = ({ const Value t9598 = get(get(R6_13202, NM(674), SITE(5861)), NM(680), SITE(5862)); if (t9598.none()) goto L9596; element(t9598, 0.0); }); L9596: t9597; }); !t9599.none() ? t9599 : Value(6000.0); }), 1); })); }); !truthy(t9607) ? t9607 : Value(({ double t9606 = (num(L5_13205) - num(x_13238)); less(Value(t9606), ({ const Value t9605 = ({ Value t9603; t9603 = ({ const Value t9604 = get(get(R6_13202, NM(674), SITE(5863)), NM(680), SITE(5864)); if (t9604.none()) goto L9602; element(t9604, 0.0); }); L9602: t9603; }); !t9605.none() ? t9605 : Value(7000.0); }), 1); })); }); !truthy(t9614) ? t9614 : Value(({ double t9613 = std::fabs(({ Value t9608 = x_13238; (num(t9608) - num(top3_13214->v)); })); less(Value(t9613), ({ const Value t9612 = ({ Value t9610; t9610 = ({ const Value t9611 = get(get(R6_13202, NM(674), SITE(5865)), NM(680), SITE(5866)); if (t9611.none()) goto L9609; element(t9611, 1.0); }); L9609: t9610; }); !t9612.none() ? t9612 : Value(1300.0); }), 1); })); }); !truthy(t9622) ? t9622 : ({ const bool t9621 = (pins_13241 > 0.0); t9621 ? Value(t9621) : ({ const Value t9615 = r4_13203; ({ const Value t9616[] = {({ const Value t9620 = ({ Value t9618; t9618 = ({ const Value t9619 = get(get(R6_13202, NM(674), SITE(5867)), NM(680), SITE(5868)); if (t9619.none()) goto L9617; element(t9619, 2.0); }); L9617: t9618; }); !t9620.none() ? t9620 : Value(0.16); })}; invoke(t9615, NM(642), SITE(5869), t9616, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t9623 = pin_13332; !truthy(t9623) ? t9623 : Value(!truthy(pins_13241)); }))) {
(void)(pins_13241 = (2.0 + std::floor((num(call(r4_13203, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_13332)) {
(pins_13241 = (pins_13241 - 1.0));
} else {
(void)(pins_13241 = 0.0);
}
Value rad3_13333 = (truthy(pin_13332) ? ({ const Value t9624 = r4_13203; ({ const Value t9625[] = {Value(13.0), Value(19.0)}; invoke(t9624, NM(638), SITE(5870), t9625, uint32_t(2)); }); }) : Value(({ Value t9628 = element(get(R6_13202, NM(61), SITE(5871)), 0.0); (num(t9628) * ({ double t9627 = ({ Value t9626 = element(get(R6_13202, NM(61), SITE(5872)), 1.0); (num(t9626) / num(element(get(R6_13202, NM(61), SITE(5873)), 0.0))); }); Jpow(t9627, num(call(r4_13203, undefined, nullptr, uint32_t(0)))); })); }))); double want2_13334 = (turn8_13235 * num(({ const Value t9629[] = {Value((num(x_13238) / stop2_13237))}; call(G.clamp4_264, undefined, t9629, uint32_t(1)); }))); double err_13335 = (want2_13334 - psi_13239); Value free4_13336 = (truthy(pin_13332) ? side8_13240 : ((std::fabs(err_13335) > 0.5) ? Value(Jsign(err_13335)) : (truthy(({ const Value t9630 = r4_13203; ({ const Value t9631[] = {Value(0.62)}; invoke(t9630, NM(642), SITE(5874), t9631, uint32_t(1)); }); })) ? Value((-num(side8_13240))) : side8_13240)));
(void)(side8_13240 = free4_13336);
Value angle_13337 = (truthy(pin_13332) ? ({ const Value t9632 = r4_13203; ({ const Value t9633[] = {Value(2.5), Value(3.0)}; invoke(t9632, NM(638), SITE(5875), t9633, uint32_t(2)); }); }) : Value(({ double t9637 = ({ Value t9636 = ({ const Value t9634 = r4_13203; ({ const Value t9635[] = {Value(0.1), Value(0.62)}; invoke(t9634, NM(638), SITE(5876), t9635, uint32_t(2)); }); }); (num(t9636) * (truthy(get(R6_13202, NM(681), SITE(5877))) ? 1.6 : 1.0)); }); Jmin(t9637, (900.0 / num(rad3_13333))); }))); Value ramp_13338 = (truthy(pin_13332) ? Value(14.0) : ({ const Value t9638[] = {Value((num(rad3_13333) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_264, undefined, t9638, uint32_t(3)); })); double len3_13339 = ({ double t9640 = ({ double t9639 = ((num(angle_13337) * num(rad3_13333)) - num(ramp_13338)); Jmax(t9639, (num(ramp_13338) * 0.2)); }); (t9640 + (2.0 * num(ramp_13338))); });
if (less(add(x_13238, Value(len3_13339)), Value(stop2_13237), 1)) {
break;
}
(void)({ const Value t9641 = arcs_13233; ({ const Value t9642[] = {made(SHAPE(91), {x_13238, Value(len3_13339), ramp_13338, Value((num(side8_13240) / num(rad3_13333))), Value(psi_13239), rad3_13333, pin_13332})}; invoke(t9641, NM(2), SITE(5878), t9642, uint32_t(1)); }); });
(void)(psi_13239 = ({ double t9644 = psi_13239; (t9644 + ({ double t9643 = (num(side8_13240) / num(rad3_13333)); (t9643 * (len3_13339 - num(ramp_13338))); })); }));
if (truthy(pin_13332)) {
(void)(side8_13240 = Value((-num(side8_13240))));
}
(void)(x_13238 = ({ Value t9651 = x_13238; add(t9651, add(Value(len3_13339), (truthy(pin_13332) ? ({ const Value t9645 = r4_13203; ({ const Value t9646[] = {Value(90.0), Value(260.0)}; invoke(t9645, NM(638), SITE(5879), t9646, uint32_t(2)); }); }) : Value(({ double t9650 = ({ double t9649 = (num(({ const Value t9647 = r4_13203; ({ const Value t9648[] = {Value(0.2), Value(1.8)}; invoke(t9647, NM(638), SITE(5880), t9648, uint32_t(2)); }); })) * len3_13339); (t9649 * num(get(R6_13202, NM(682), SITE(5881)))); }); (t9650 / (1.0 - num(get(R6_13202, NM(682), SITE(5882))))); }))))); }));
}
}
{
double ramp_13340 = Jmin(300.0, (tail4_13236 / 4.0)); double len3_13341 = (tail4_13236 - 100.0);
(void)({ const Value t9652 = arcs_13233; ({ const Value t9653[] = {made(SHAPE(88), {Value((num(L5_13205) - tail4_13236)), Value(len3_13341), Value(ramp_13340), Value(((turn8_13235 - psi_13239) / (len3_13341 - ramp_13340))), Value(psi_13239), Value(std::fabs(((len3_13341 - ramp_13340) / ({ const double t9654 = (turn8_13235 - psi_13239); truthy(t9654) ? t9654 : 1e-9; }))))})}; invoke(t9652, NM(2), SITE(5883), t9653, uint32_t(1)); }); });
}
Value racing2_13242 = ({ const Value t9657 = ({ const Value t9656 = ({ const Value t9655 = get(opt_13133, NM(654), SITE(5884)); !truthy(t9655) ? t9655 : Value(!truthy(get(R6_13202, NM(462), SITE(5885)))); }); !truthy(t9656) ? t9656 : Value(!equal(get(out10_13208, NM(671), SITE(5886)), TX(486))); }); !truthy(t9657) ? t9657 : Value(!equal(get(out10_13208, NM(671), SITE(5887)), TX(593))); });
if (truthy(racing2_13242)) {
(void)({ const double t9658 = 0.0; set(arcs_13233, NM(82), Value(t9658), SITE(5888)); t9658; });
} else {
if (((!truthy(get(R6_13202, NM(462), SITE(5889))) && !equal(get(out10_13208, NM(671), SITE(5890)), TX(486))) && !truthy(({ const Value t9659 = arcs_13233; ({ const Value t9660[] = {Value(function(w638, "", 1, {}, 2))}; invoke(t9659, NM(73), SITE(5891), t9660, uint32_t(1)); }); })))) {
{
Value d_13343 = ({ const Value t9661[] = {seed2_13132->v, add(Value(9100.0), get(c2_13201, NM(532), SITE(5892))), get(c2_13201, NM(580), SITE(5893))}; call(G.dice2_1411, undefined, t9661, uint32_t(3)); }); bool hilly_13344 = (!!truthy(({ const Value t9662 = get(R6_13202, NM(681), SITE(5894)); truthy(t9662) ? t9662 : get(R6_13202, NM(674), SITE(5895)); })) && !truthy(get(R6_13202, NM(366), SITE(5896)))); bool vast_13345 = (!hilly_13344 && less(get(R6_13202, NM(682), SITE(5897)), Value(0.64), 3)); const Value t9663 = listOf((equal(get(out10_13208, NM(671), SITE(5898)), TX(593)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_13344 ? listed({Value(640.0), Value(1500.0)}) : (vast_13345 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_13346 = element(t9663, 0.0); Value hi_13347 = element(t9663, 1.0); double most2_13348 = 1.0;
(void)({ const double t9664 = 0.0; set(arcs_13233, NM(82), Value(t9664), SITE(5899)); t9664; });
Value x2_13349 = ({ const Value t9665 = d_13343; ({ const Value t9666[] = {Value(120.0), Value(500.0)}; invoke(t9665, NM(638), SITE(5900), t9666, uint32_t(2)); }); }); double psi2_13350 = 0.0; Value side9_13351 = ({ const Value t9667 = d_13343; invoke(t9667, NM(626), SITE(5901), nullptr, uint32_t(0)); }); double run9_13352 = 0.0;
double room9_13353 = (hilly_13344 ? 0.62 : 0.55);
{ double n4_13358 = 0.0;
for (; (n4_13358 < 400.0); (n4_13358 = (n4_13358 + 1.0))) {
{
double rad3_13359 = (num(lo_13346) * ({ double t9669 = (num(hi_13347) / num(lo_13346)); Jpow(t9669, num(call(d_13343, undefined, nullptr, uint32_t(0)))); })); double err_13360 = ({ double t9671 = (turn8_13235 * num(({ const Value t9670[] = {Value((num(x2_13349) / stop2_13237))}; call(G.clamp4_264, undefined, t9670, uint32_t(1)); }))); (t9671 - psi2_13350); });
(void)(side9_13351 = ((std::fabs(err_13360) > 0.3) ? Value(Jsign(err_13360)) : (truthy(({ const Value t9672 = d_13343; ({ const Value t9673[] = {Value(0.72)}; invoke(t9672, NM(642), SITE(5902), t9673, uint32_t(1)); }); })) ? Value((-num(side9_13351))) : side9_13351)));
if (((room9_13353 + (num(side9_13351) * err_13360)) < 0.16)) {
(void)(side9_13351 = Value((-num(side9_13351))));
}
double angle_13361 = ({ double t9678 = (room9_13353 + (num(side9_13351) * err_13360)); Jmin(Jmin(t9678, num((hilly_13344 ? ({ const Value t9674 = d_13343; ({ const Value t9675[] = {Value(0.3), Value(most2_13348)}; invoke(t9674, NM(638), SITE(5903), t9675, uint32_t(2)); }); }) : ({ const Value t9676 = d_13343; ({ const Value t9677[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_13343, undefined, nullptr, uint32_t(0))))))}; invoke(t9676, NM(638), SITE(5904), t9677, uint32_t(2)); }); })))), (2100.0 / rad3_13359)); }); Value ramp2_13362 = ({ const Value t9679[] = {Value(((rad3_13359 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_13359))), Value(Jmax(330.0, (80000.0 / rad3_13359)))}; call(G.clamp4_264, undefined, t9679, uint32_t(3)); }); double len4_13363 = ({ Value t9680 = add(Value((angle_13361 * rad3_13359)), ramp2_13362); Jmax(num(t9680), (2.2 * num(ramp2_13362))); });
if (less(add(x2_13349, Value(len4_13363)), Value(stop2_13237), 1)) {
break;
}
(void)({ const Value t9681 = arcs_13233; ({ const Value t9682[] = {made(SHAPE(88), {x2_13349, Value(len4_13363), ramp2_13362, Value((num(side9_13351) / rad3_13359)), Value(psi2_13350), Value(rad3_13359)})}; invoke(t9681, NM(2), SITE(5905), t9682, uint32_t(1)); }); });
(void)(psi2_13350 = ({ double t9684 = psi2_13350; (t9684 + ({ double t9683 = (num(side9_13351) / rad3_13359); (t9683 * (len4_13363 - num(ramp2_13362))); })); }));
if ((run9_13352 <= 0.0)) {
(void)(run9_13352 = (1.0 + std::floor((num(call(d_13343, undefined, nullptr, uint32_t(0))) * (vast_13345 ? 1.7 : 4.5)))));
}
(void)(x2_13349 = ({ Value t9691 = x2_13349; add(t9691, add(Value(len4_13363), (((run9_13352 = (run9_13352 - 1.0)) > 0.0) ? ({ const Value t9685 = d_13343; ({ const Value t9686[] = {Value(20.0), Value(170.0)}; invoke(t9685, NM(638), SITE(5906), t9686, uint32_t(2)); }); }) : (vast_13345 ? ({ const Value t9687 = d_13343; ({ const Value t9688[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R6_13202, NM(682), SITE(5907))) - 0.6)))))}; invoke(t9687, NM(638), SITE(5908), t9688, uint32_t(2)); }); }) : ({ const Value t9689 = d_13343; ({ const Value t9690[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R6_13202, NM(682), SITE(5909))))))}; invoke(t9689, NM(638), SITE(5910), t9690, uint32_t(2)); }); }))))); }));
}
} }
double from4_13354 = Jmax(num((less(x2_13349, Value(stop2_13237), 1) ? Value((num(L5_13205) - tail4_13236)) : x2_13349)), (stop2_13237 - 1500.0)); double rest5_13355 = ((num(L5_13205) - from4_13354) - 120.0); double ramp_13356 = Jmin(320.0, (rest5_13355 / 4.0)); double len3_13357 = rest5_13355;
(void)({ const Value t9692 = arcs_13233; ({ const Value t9693[] = {made(SHAPE(88), {Value(from4_13354), Value(len3_13357), Value(ramp_13356), Value(((turn8_13235 - psi2_13350) / (len3_13357 - ramp_13356))), Value(psi2_13350), Value(std::fabs(((len3_13357 - ramp_13356) / ({ const double t9694 = (turn8_13235 - psi2_13350); truthy(t9694) ? t9694 : 1e-9; }))))})}; invoke(t9692, NM(2), SITE(5911), t9693, uint32_t(1)); }); });
}
}
}
Value bend4_13243 = Value(function(w639, "bend4", 1, {arcs_13233, want_13234}, 2));
(void)({ const Value t9695 = bend4_13243; set(out10_13208, NM(683), t9695, SITE(5912)); t9695; });
(void)({ const Value t9696 = arcs_13233; set(out10_13208, NM(684), t9696, SITE(5913)); t9696; });
Value items_13244 = Value(array()); Value taken2_13245 = Value(array());
(void)({ const Value t9697 = items_13244; set(out10_13208, NM(637), t9697, SITE(5914)); t9697; });

Value put7_13247 = Value(function(w642, "put7", 2, {c2_13201, items_13244}, 2));
Value fuelAt_13248 = ((!truthy(get(R6_13202, NM(685), SITE(5922))) && !truthy(get(R6_13202, NM(674), SITE(5923)))) ? Value(array()) : (truthy(get(R6_13202, NM(674), SITE(5921))) ? listed({Value(Jmax(1900.0, ({ Value t9700 = element(foot8_13215, 0.0); (num(t9700) - num(({ const Value t9698 = r4_13203; ({ const Value t9699[] = {Value(900.0), Value(1800.0)}; invoke(t9698, NM(638), SITE(5915), t9699, uint32_t(2)); }); }))); }))), Value(({ double t9704 = (num(L5_13205) - 1900.0); Jmin(t9704, num(({ Value t9703 = element(foot8_13215, 1.0); add(t9703, ({ const Value t9701 = r4_13203; ({ const Value t9702[] = {Value(900.0), Value(1800.0)}; invoke(t9701, NM(638), SITE(5916), t9702, uint32_t(2)); }); })); }))); }))}) : ({ const Value t9709 = ({ Arr* t9705 = array(1); spread(t9705, ({ const Value t9708 = ({ const Value t9706[] = {Value(Jmax(1.0, Jround((({ double t9707 = (num(L5_13205) / G.KM_1410); (t9707 / num(get(R6_13202, NM(685), SITE(5918)))); }) + 0.15))))}; call(global(NM(122), SITE(5917)), undefined, t9706, uint32_t(1)); }); invoke(t9708, NM(112), SITE(5919), nullptr, uint32_t(0)); })); Value{t9705}; }); ({ const Value t9710[] = {Value(function(w643, "", 3, {r4_13203, L5_13205}, 2))}; invoke(t9709, NM(16), SITE(5920), t9710, uint32_t(1)); }); })));
Value nth2_13249 = ({ const Value t9711 = f699(get(c2_13201, NM(580), SITE(5924)), journeys9_13142, JOURNEYS_13136, seed2_13132); ({ const Value t9712[] = {Value(function(w644, "", 2, {c2_13201, Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2)), get(c2_13201, NM(580), SITE(5925))}; invoke(t9711, NM(132), SITE(5926), t9712, uint32_t(2)); }); });
Value towny_13250 = f693(c2_13201, TX(486), REG_13135); bool first4_13251 = ({ Value t9715 = get(c2_13201, NM(532), SITE(5927)); equal(t9715, ({ const Value t9713 = f699(get(c2_13201, NM(580), SITE(5928)), journeys9_13142, JOURNEYS_13136, seed2_13132); ({ const Value t9714[] = {Value(function(w645, "", 1, {c2_13201}, 2))}; invoke(t9713, NM(686), SITE(5929), t9714, uint32_t(1)); }); })); });
(void)({ const Value t9716 = fuelAt_13248; ({ const Value t9717[] = {Value(function(w648, "", 2, {L5_13205, high4_13232, taken2_13245, R6_13202, put7_13247, r4_13203, c2_13201, Value(first4_13251), nth2_13249, out10_13208, Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13137), 0), towny_13250, Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), items_13244, humps_13230, Value(m3_13221), X_13219, E2_13227, H7_13225, G23_13226}, 2))}; invoke(t9716, NM(21), SITE(5930), t9717, uint32_t(1)); }); });
if (truthy(get(R6_13202, NM(674), SITE(5931)))) {
{
(void)({ Value t9724 = top3_13214->v; f642(TX(594), t9724, made(SHAPE(92), {({ Value t9723 = ({ const Value t9718 = r4_13203; ({ const Value t9719[] = {({ const Value t9720 = get(NAMES14_13137->v, NM(674), SITE(5932)); truthy(t9720) ? t9720 : get(NAMES14_13137->v, NM(60), SITE(5933)); })}; invoke(t9718, NM(267), SITE(5934), t9719, uint32_t(1)); }); }); add(t9723, (truthy(({ const Value t9721 = r4_13203; ({ const Value t9722[] = {Value(0.7)}; invoke(t9721, NM(642), SITE(5937), t9722, uint32_t(1)); }); })) ? element(get(NAMES14_13137->v, NM(687), SITE(5935)), 0.0) : element(get(NAMES14_13137->v, NM(687), SITE(5936)), 1.0))); }), Value(Jround(num(element(f637(top3_13214->v, humps_13230, m3_13221, X_13219, E2_13227, H7_13225, G23_13226), 0.0))))}), c2_13201, items_13244); });
(void)({ Value t9725 = add(top3_13214->v, Value(130.0)); f642(TX(595), t9725, made(SHAPE(93), {TX(596)}), c2_13201, items_13244); });
if (truthy(get(get(R6_13202, NM(674), SITE(5938)), NM(688), SITE(5939)))) {
(void)({ Value t9729 = add(top3_13214->v, Value(40.0)); f642(TX(587), t9729, made(SHAPE(94), {get(get(R6_13202, NM(674), SITE(5940)), NM(688), SITE(5941)), Value(62.0), Value(std::floor((num(call(r4_13203, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t9726 = r4_13203; ({ const Value t9727[] = {({ const Value t9728 = get(NAMES14_13137->v, NM(674), SITE(5942)); truthy(t9728) ? t9728 : get(NAMES14_13137->v, NM(60), SITE(5943)); })}; invoke(t9726, NM(267), SITE(5944), t9727, uint32_t(1)); }); })}), c2_13201, items_13244); });
}
(void)({ const Value t9730 = taken2_13245; ({ const Value t9731[] = {listed({Value((num(top3_13214->v) - 500.0)), add(top3_13214->v, Value(500.0))})}; invoke(t9730, NM(2), SITE(5945), t9731, uint32_t(1)); }); });
}
}
if (truthy(get(R6_13202, NM(674), SITE(5946)))) {
{
Value pins2_13407 = ({ const Value t9732 = arcs_13233; ({ const Value t9733[] = {Value(function(w652, "", 1, {}, 2))}; invoke(t9732, NM(70), SITE(5947), t9733, uint32_t(1)); }); });
(void)({ const Value t9734 = pins2_13407; ({ const Value t9735[] = {Value(function(w653, "", 2, {put7_13247, Value(reinterpret_cast<uint64_t>(top3_13214), 0), pins2_13407, high4_13232, humps_13230, Value(m3_13221), X_13219, E2_13227, H7_13225, G23_13226, c2_13201, items_13244}, 2))}; invoke(t9734, NM(21), SITE(5948), t9735, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t9736 = get(R6_13202, NM(462), SITE(5949)); !truthy(t9736) ? t9736 : Value(!truthy(get(R6_13202, NM(142), SITE(5950)))); }))) {
{
Value name_13413 = f698(r4_13203, ({ const Value t9737 = get(R6_13202, NM(689), SITE(5951)); truthy(t9737) ? t9737 : get(NAMES14_13137->v, NM(690), SITE(5952)); }), NAMES14_13137);
const Value t9743 = listOf((truthy(({ const Value t9742 = get(land2_13134->v, NM(458), SITE(5953)); !truthy(t9742) ? t9742 : get(R6_13202, NM(256), SITE(5954)); })) ? listed({Value(({ double t9739 = ({ double t9738 = G.OPEN_991; (t9738 - num(element(G.PAVED_992, 0.0))); }); (t9739 - (truthy(f693(f707(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132), TX(597), REG_13135)) ? G.OPEN_991 : 0.0)); })), Value(({ double t9741 = ({ double t9740 = G.OPEN_991; (t9740 - num(element(G.PAVED_992, 1.0))); }); (t9741 - (truthy(f693(f706(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132), TX(597), REG_13135)) ? G.OPEN_991 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_13414 = element(t9743, 0.0); Value b_13415 = element(t9743, 1.0);
(void)f642(TX(486), a2_13414, made(SHAPE(95), {name_13413, Value((num(add(get(c2_13201, NM(461), SITE(5955)), L5_13205)) - num(b_13415)))}), c2_13201, items_13244);
}
}
if (truthy(get(R6_13202, NM(142), SITE(5956)))) {
(void)({ const Value t9744 = R6_13202; ({ const Value t9745[] = {out10_13208, made(SHAPE(96), {put7_13247, r4_13203, seed2_13132->v, Value(function(w656, "name", 0, {r4_13203, c2_13201, Value(reinterpret_cast<uint64_t>(NAMES14_13137), 0)}, 2)), Value(function(w657, "fuel", 2, {taken2_13245, put7_13247, r4_13203, c2_13201, Value(reinterpret_cast<uint64_t>(NAMES14_13137), 0), items_13244}, 2))})}; invoke(t9744, NM(142), SITE(5957), t9745, uint32_t(2)); }); });
}
Value build10_13253 = ({ const Value t9746 = get(R6_13202, NM(692), SITE(5958)); truthy(t9746) ? t9746 : Value(array()); });
for (Walk t9747(build10_13253); t9747.next();) { const Value t9748 = listOf(t9747.now()); Value kind4_13418 = element(t9748, 0.0); Value n4_13419 = element(t9748, 1.0); Value a2_13420 = element(t9748, 2.0); Value b_13421 = element(t9748, 3.0); Value da_13422 = element(t9748, 4.0); Value db5_13423 = element(t9748, 5.0);
{ double q2_13424 = std::floor(num(add(n4_13419, call(r4_13203, undefined, nullptr, uint32_t(0)))));
for (; (q2_13424 > 0.0); (q2_13424 = (q2_13424 - 1.0))) {
{ double t_13425 = 0.0;
for (; (t_13425 < 14.0); (t_13425 = (t_13425 + 1.0))) {
{
Value len3_13426 = ({ const Value t9751 = r4_13203; ({ const Value t9752[] = {a2_13420, b_13421}; invoke(t9751, NM(638), SITE(5959), t9752, uint32_t(2)); }); }); Value x2_13427 = ({ const Value t9753 = r4_13203; ({ const Value t9754[] = {Value(900.0), Value((num(L5_13205) - 900.0))}; invoke(t9753, NM(638), SITE(5960), t9754, uint32_t(2)); }); });
if (truthy(({ const Value t9757 = ({ const Value t9755 = arcs_13233; ({ const Value t9756[] = {Value(function(w658, "", 1, {x2_13427, len3_13426}, 2))}; invoke(t9755, NM(73), SITE(5961), t9756, uint32_t(1)); }); }); truthy(t9757) ? t9757 : Value(!f640(x2_13427, len3_13426, 260.0, L5_13205, taken2_13245)); }))) {
continue;
}
if (equal(kind4_13418, TX(592))) {
{
double depth2_13429 = ({ Value t9762 = ({ const Value t9758 = r4_13203; ({ const Value t9759[] = {da_13422, db5_13423}; invoke(t9758, NM(638), SITE(5962), t9759, uint32_t(2)); }); }); Jmin(num(t9762), ({ Value t9761 = element(f637(x2_13427, humps_13230, m3_13221, X_13219, E2_13227, H7_13225, G23_13226), 0.0); (num(t9761) - num(({ const Value t9760 = get(R6_13202, NM(433), SITE(5963)); !t9760.none() ? t9760 : Value((-99.0)); }))); })); });
Value it_13430 = ({ double t9766 = (num(x2_13427) - (num(len3_13426) / 2.0)); f642(kind4_13418, Value(t9766), made(SHAPE(97), {len3_13426, Value(depth2_13429), ({ Value t9763 = add(get(c2_13201, NM(461), SITE(5964)), x2_13427); add(t9763, Value((num(len3_13426) / 2.0))); }), ({ const Value t9764 = r4_13203; ({ const Value t9765[] = {get(NAMES14_13137->v, NM(676), SITE(5965))}; invoke(t9764, NM(267), SITE(5966), t9765, uint32_t(1)); }); })}), c2_13201, items_13244); });
if (truthy(get(R6_13202, NM(89), SITE(5967)))) {
{
(void)({ const bool t9767 = true; set(it_13430, NM(137), Value(t9767), SITE(5968)); t9767; });
if (less(len3_13426, Value(1450.0), 1)) {
{
Value H8_13431 = ({ const Value t9768 = r4_13203; ({ Arr* t9769 = array(1); spread(t9769, get(R6_13202, NM(89), SITE(5969))); const Value t9769r = invoke(t9768, NM(638), SITE(5970), t9769->a, uint32_t(t9769->n)); keep(t9769); t9769r; }); }); double half6_13432 = Jmax(((num(H8_13431) * G.PI2_1408) / 0.084), 500.0);
(void)({ const Value t9770 = humps_13230; ({ const Value t9771[] = {listed({add(x2_13427, Value(({ double t9772 = (((num(len3_13426) / 2.0) - half6_13432) - 60.0); (t9772 * ((num(call(r4_13203, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_13432), H8_13431})}; invoke(t9770, NM(2), SITE(5971), t9771, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t9777 = (num(x2_13427) - (num(len3_13426) / 2.0)); f642(kind4_13418, Value(t9777), made(SHAPE(98), {len3_13426, ({ Value t9773 = add(get(c2_13201, NM(461), SITE(5972)), x2_13427); add(t9773, Value((num(len3_13426) / 2.0))); }), ({ Value t9776 = f698(r4_13203, ({ const Value t9774 = get(R6_13202, NM(694), SITE(5973)); truthy(t9774) ? t9774 : get(c2_13201, NM(199), SITE(5974)); }), NAMES14_13137); add(t9776, ({ const Value t9775 = get(land2_13134->v, NM(695), SITE(5975)); !t9775.none() ? t9775 : TX(598); })); })}), c2_13201, items_13244); });
}
break;
}
} }
} }
}
Value seen4_13254 = construct(global(NM(306), SITE(5976)), nullptr, uint32_t(0)); Value sights9_13255 = ({ const Value t9778 = get(R6_13202, NM(696), SITE(5977)); ({ const Value t9779[] = {Value(function(w659, "", 1, {c2_13201, Value(reinterpret_cast<uint64_t>(owners_13159), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0)}, 2))}; invoke(t9778, NM(70), SITE(5978), t9779, uint32_t(1)); }); });
Value was_13256 = Value(array());
Value put__13257 = Value(array());
if (truthy(lengthOf(sights9_13255, SITE(5979)))) {
{ Box* x2_13437 = box((truthy(get(R6_13202, NM(177), SITE(5987))) ? ({ const Value t9788 = r4_13203; ({ Arr* t9789 = array(1); spread(t9789, get(R6_13202, NM(177), SITE(5984))); const Value t9789r = invoke(t9788, NM(638), SITE(5985), t9789->a, uint32_t(t9789->n)); keep(t9789); t9789r; }); }) : ({ const Value t9790 = r4_13203; ({ const Value t9791[] = {Value(2500.0), Value(7000.0)}; invoke(t9790, NM(638), SITE(5986), t9791, uint32_t(2)); }); })));
for (bool t9787 = false;; t9787 = true) { if (t9787) { x2_13437 = box(x2_13437->v); (void)(x2_13437->v = ({ Value t9786 = x2_13437->v; add(t9786, (truthy(get(R6_13202, NM(462), SITE(5983))) ? ({ const Value t9780 = r4_13203; ({ const Value t9781[] = {Value(1400.0), Value(2400.0)}; invoke(t9780, NM(638), SITE(5980), t9781, uint32_t(2)); }); }) : ({ Value t9785 = ({ const Value t9782 = get(R6_13202, NM(359), SITE(5981)); truthy(t9782) ? t9782 : Value(3200.0); }); add(t9785, Value(({ Value t9784 = ({ const Value t9783 = get(R6_13202, NM(697), SITE(5982)); truthy(t9783) ? t9783 : Value(5200.0); }); (num(t9784) * (-std::log((1.0 - (0.95 * num(call(r4_13203, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t9792 = x2_13437->v; less(t9792, Value((num(L5_13205) - (truthy(get(R6_13202, NM(177), SITE(5988))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f662(sights9_13255, seen4_13254, x2_13437, was_13256, put__13257), SITE(5989)))) {
{
if (truthy(({ const Value t9793 = sights9_13255; ({ const Value t9794[] = {Value(function(w665, "", 1, {seen4_13254}, 2))}; invoke(t9793, NM(529), SITE(5990), t9794, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t9797 = listOf(({ const Value t9795 = r4_13203; ({ const Value t9796[] = {f662(sights9_13255, seen4_13254, x2_13437, was_13256, put__13257)}; invoke(t9795, NM(267), SITE(5991), t9796, uint32_t(1)); }); })); Value what_13439 = element(t9797, 0.0); Value a2_13440 = element(t9797, 1.0); Value b_13441 = element(t9797, 2.0); Value flat12_13442 = element(t9797, 3.0); Value z_13443 = ({ const Value t9798 = r4_13203; ({ const Value t9799[] = {a2_13440, b_13441}; invoke(t9798, NM(638), SITE(5992), t9799, uint32_t(2)); }); });
(void)({ const Value t9800 = was_13256; ({ const Value t9801[] = {what_13439}; invoke(t9800, NM(2), SITE(5993), t9801, uint32_t(1)); }); });
if (truthy(({ const bool t9804 = !truthy(({ const Value t9802 = G.MANY2_985; ({ const Value t9803[] = {what_13439}; invoke(t9802, NM(84), SITE(5994), t9803, uint32_t(1)); }); })); t9804 ? Value(t9804) : get(R6_13202, NM(462), SITE(5995)); }))) {
(void)({ const Value t9805 = seen4_13254; ({ const Value t9806[] = {what_13439}; invoke(t9805, NM(307), SITE(5996), t9806, uint32_t(1)); }); });
}
if (truthy(({ const Value t9810 = ({ const Value t9807 = get(R6_13202, NM(89), SITE(5997)); !truthy(t9807) ? t9807 : Value(less(z_13443, Value(130.0), 0)); }); !truthy(t9810) ? t9810 : ({ const Value t9808 = items_13244; ({ const Value t9809[] = {Value(function(w666, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13437), 0)}, 2))}; invoke(t9808, NM(73), SITE(5998), t9809, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t9811 = was_13256; invoke(t9811, NM(79), SITE(5999), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_13442, TX(117))) {
{
if (({ Value t9812 = element(f637(x2_13437->v, humps_13230, m3_13221, X_13219, E2_13227, H7_13225, G23_13226), 0.0); less(t9812, add(get(get(R6_13202, NM(676), SITE(6000)), NM(677), SITE(6001)), Value(14.0)), 1); })) {
{
(void)({ const Value t9813 = was_13256; invoke(t9813, NM(79), SITE(6002), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_13442)) {
{
double low9_13450 = 9.0; Value x12_13451 = x2_13437->v;
{ double q2_13452 = (-10.0);
for (; (q2_13452 <= 10.0); (q2_13452 = (q2_13452 + 1.0))) {
{
Value e_13453 = ({ const Value t9815[] = {({ Value t9816 = x2_13437->v; add(t9816, Value((q2_13452 * 120.0))); }), Value(Jmin(1500.0, num(x2_13437->v))), Value(({ double t9817 = (num(L5_13205) - 1500.0); Jmax(t9817, num(x2_13437->v)); }))}; call(G.clamp4_264, undefined, t9815, uint32_t(3)); }); double v_13454 = num(({ Value t9822 = ({ const Value t9818 = global(NM(14), SITE(6003)); ({ Arr* t9819 = array(1); spread(t9819, ({ const Value t9820 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t9821[] = {Value(function(w667, "", 1, {high4_13232, e_13453, humps_13230, Value(m3_13221), X_13219, E2_13227, H7_13225, G23_13226}, 2))}; invoke(t9820, NM(16), SITE(6004), t9821, uint32_t(1)); }); })); const Value t9819r = invoke(t9818, NM(130), SITE(6005), t9819->a, uint32_t(t9819->n)); keep(t9819); t9819r; }); }); add(t9822, Value((std::fabs(q2_13452) * 0.0004))); }));
if ((v_13454 < low9_13450)) {
{
(void)(low9_13450 = v_13454);
(void)(x12_13451 = e_13453);
}
}
}
} }
if ((low9_13450 > 0.034)) {
{
(void)({ const Value t9823 = was_13256; invoke(t9823, NM(79), SITE(6006), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_13437->v = x12_13451);
}
}
}
if (({ Value t9827 = lengthOf(was_13256, SITE(6007)); less(t9827, Value(Jmin(4.0, (num(get(({ const Value t9824[] = {({ const Value t9825 = sights9_13255; ({ const Value t9826[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t9825, NM(16), SITE(6008), t9826, uint32_t(1)); }); })}; construct(global(NM(306), SITE(6009)), t9824, uint32_t(1)); }), NM(111), SITE(6010))) - 1.0))), 1); })) {
(void)({ const Value t9828 = was_13256; invoke(t9828, NM(224), SITE(6011), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t9831 = f660(what_13439, x2_13437->v, put__13257); truthy(t9831) ? t9831 : ({ const Value t9829 = put__13257; ({ const Value t9830[] = {Value(function(w669, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13437), 0)}, 2))}; invoke(t9829, NM(73), SITE(6012), t9830, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t9832 = was_13256; invoke(t9832, NM(79), SITE(6013), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t9833 = x2_13437->v; add(t9833, Value((num(z_13443) * 0.9))); }), L5_13205, 0) && !(equal(what_13439, TX(599)) && !f640(x2_13437->v, Value(900.0), 100.0, L5_13205, taken2_13245)))) {
(void)({ const Value t9834 = put__13257; ({ const Value t9835[] = {listed({what_13439, x2_13437->v})}; invoke(t9834, NM(2), SITE(6014), t9835, uint32_t(1)); }); });
(void)({ Value t9838 = x2_13437->v; f642(TX(587), t9838, made(SHAPE(94), {what_13439, z_13443, Value(std::floor((num(call(r4_13203, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t9836 = listed({TX(600), TX(601), TX(602), TX(603), TX(604), TX(605)}); ({ const Value t9837[] = {what_13439}; invoke(t9836, NM(443), SITE(6016), t9837, uint32_t(1)); }); })) ? f698(r4_13203, get(c2_13201, NM(199), SITE(6015)), NAMES14_13137) : TX(2))}), c2_13201, items_13244); });
}
}
} }
}
{ double x2_13458 = ({ Value t9846 = ({ const Value t9844 = r4_13203; ({ const Value t9845[] = {Value(3.0), Value(7.0)}; invoke(t9844, NM(638), SITE(6018), t9845, uint32_t(2)); }); }); (num(t9846) * G.KM_1410); });
for (; ({ double t9847 = x2_13458; (t9847 < (num(L5_13205) - 2000.0)); }); (void)(x2_13458 = ({ double t9842 = x2_13458; (t9842 + ({ Value t9841 = ({ const Value t9839 = r4_13203; ({ const Value t9840[] = {Value(9.0), Value(15.0)}; invoke(t9839, NM(638), SITE(6017), t9840, uint32_t(2)); }); }); (num(t9841) * G.KM_1410); })); }))) {
{
double at20_13459 = 0.0; double low9_13460 = 1.0;
if ((!equal(get(land2_13134->v, NM(698), SITE(6019)), Value(false)) && !equal(get(opt_13133, NM(654), SITE(6020)), Value(1.0)))) {
{ double q2_13461 = 0.0;
for (; (q2_13461 < 17.0); (q2_13461 = (q2_13461 + 1.0))) {
{
double y_13462 = ({ double t9850 = x2_13458; (t9850 + (({ double t9849 = (truthy(double(i32(q2_13461) & i32(1.0))) ? 1.0 : (-1.0)); (t9849 * double(i32((q2_13461 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_13462 < 1500.0) || (y_13462 > (num(L5_13205) - 1500.0))) || equal(({ Value t9852; t9852 = ({ const Value t9853 = land2_13134->v; const Value t9854 = get(t9853, NM(647), SITE(6021)); if (t9854.none()) goto L9851; ({ const Value t9855[] = {out10_13208, Value(y_13462)}; call(t9854, t9853, t9855, uint32_t(2)); }); }); L9851: t9852; }), Value(false)))) {
continue;
}
double v_13463 = num(({ Value t9860 = ({ const Value t9856 = global(NM(14), SITE(6022)); ({ Arr* t9857 = array(1); spread(t9857, ({ const Value t9858 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t9859[] = {Value(function(w670, "", 1, {high4_13232, Value(y_13462), humps_13230, Value(m3_13221), X_13219, E2_13227, H7_13225, G23_13226}, 2))}; invoke(t9858, NM(16), SITE(6023), t9859, uint32_t(1)); }); })); const Value t9857r = invoke(t9856, NM(130), SITE(6024), t9857->a, uint32_t(t9857->n)); keep(t9857); t9857r; }); }); add(t9860, Value((q2_13461 * 0.0004))); }));
if (((v_13463 < low9_13460) && !truthy(({ const Value t9861 = taken2_13245; ({ const Value t9862[] = {Value(function(w671, "", 1, {Value(y_13462)}, 2))}; invoke(t9861, NM(73), SITE(6025), t9862, uint32_t(1)); }); })))) {
{
(void)(low9_13460 = v_13463);
(void)(at20_13459 = y_13462);
}
}
}
} }
}
if (truthy(({ const Value t9864 = ({ const double t9863 = at20_13459; !truthy(t9863) ? Value(t9863) : Value((low9_13460 < 0.06)); }); !truthy(t9864) ? t9864 : Value(f640(Value(at20_13459), Value(200.0), 200.0, L5_13205, taken2_13245)); }))) {
(void)({ double t9866 = at20_13459; f642(TX(55), Value(t9866), made(SHAPE(99), {f698(r4_13203, get(c2_13201, NM(199), SITE(6026)), NAMES14_13137), Value(std::floor((num(({ const Value t9865[] = {seed2_13132->v, Value(77.0), Value(Jround(at20_13459))}; call(G.hash_268, undefined, t9865, uint32_t(3)); })) * 1000000.0)))}), c2_13201, items_13244); });
}
}
} }
if (truthy(get(R6_13202, NM(699), SITE(6027)))) {
{ double q2_13466 = 0.0;
for (; (q2_13466 < 2.0); (q2_13466 = (q2_13466 + 1.0))) {
{
Value x2_13467 = ({ const Value t9868 = r4_13203; ({ const Value t9869[] = {Value(3000.0), Value((num(L5_13205) - 2500.0))}; invoke(t9868, NM(638), SITE(6028), t9869, uint32_t(2)); }); });
if (f640(x2_13467, Value(100.0), 150.0, L5_13205, taken2_13245)) {
(void)f642(TX(595), x2_13467, made(SHAPE(93), {f698(r4_13203, get(c2_13201, NM(199), SITE(6029)), NAMES14_13137)}), c2_13201, items_13244);
}
}
} }
}
(void)({ const Value t9870 = Value(array()); set(out10_13208, NM(156), t9870, SITE(6030)); t9870; });
{ double x2_13468 = ({ Value t9874 = ({ const Value t9872 = r4_13203; ({ const Value t9873[] = {Value(1.0), Value(9.0)}; invoke(t9872, NM(638), SITE(6031), t9873, uint32_t(2)); }); }); (num(t9874) * G.KM_1410); });
for (; ({ double t9875 = x2_13468; (t9875 < (num(L5_13205) - 3000.0)); }); ) {
{
double len3_13469 = ({ Value t9878 = ({ const Value t9876 = r4_13203; ({ const Value t9877[] = {Value(3.0), Value(11.0)}; invoke(t9876, NM(638), SITE(6032), t9877, uint32_t(2)); }); }); (num(t9878) * G.KM_1410); });
(void)({ const Value t9879 = get(out10_13208, NM(156), SITE(6033)); ({ const Value t9880[] = {made(SHAPE(100), {Value(x2_13468), Value(({ double t9881 = (num(L5_13205) - 500.0); Jmin(t9881, (x2_13468 + len3_13469)); })), ({ const bool t9884 = !!truthy(get(R6_13202, NM(701), SITE(6034))); t9884 ? Value(t9884) : ({ const Value t9882 = r4_13203; ({ const Value t9883[] = {Value(0.3)}; invoke(t9882, NM(642), SITE(6035), t9883, uint32_t(1)); }); }); })})}; invoke(t9879, NM(2), SITE(6036), t9880, uint32_t(1)); }); });
(void)(x2_13468 = ({ double t9888 = x2_13468; (t9888 + (len3_13469 + ({ Value t9887 = ({ const Value t9885 = r4_13203; ({ const Value t9886[] = {Value(4.0), Value(16.0)}; invoke(t9885, NM(638), SITE(6037), t9886, uint32_t(2)); }); }); (num(t9887) * G.KM_1410); }))); }));
}
} }
if (truthy(({ const Value t9890 = ({ const Value t9889 = get(R6_13202, NM(674), SITE(6038)); truthy(t9889) ? t9889 : get(R6_13202, NM(462), SITE(6039)); }); truthy(t9890) ? t9890 : get(R6_13202, NM(702), SITE(6040)); }))) {
(void)({ const double t9891 = 0.0; set(get(out10_13208, NM(156), SITE(6041)), NM(82), Value(t9891), SITE(6042)); t9891; });
}
(void)({ const Value t9892 = Value(array()); set(out10_13208, NM(703), t9892, SITE(6043)); t9892; });
{ double x2_13470 = 0.0;
for (; less(Value(x2_13470), L5_13205, 0); (void)(x2_13470 = ({ double t9896 = x2_13470; (t9896 + ({ Value t9895 = ({ const Value t9893 = r4_13203; ({ const Value t9894[] = {Value(3.0), Value(12.0)}; invoke(t9893, NM(638), SITE(6044), t9894, uint32_t(2)); }); }); (num(t9895) * G.KM_1410); })); }))) {
(void)({ const Value t9898 = get(out10_13208, NM(703), SITE(6045)); ({ const Value t9899[] = {({ Obj* t9900 = object(2); t9900->put(NM(7), Value(x2_13470)); copyInto(t9900, ({ const Value t9901 = r4_13203; ({ const Value t9902[] = {(equal(get(out10_13208, NM(671), SITE(6048)), TX(593)) ? listed({G.ASPHALT_1414, G.ASPHALT_1414, G.CONCRETE_1415}) : (truthy(get(R6_13202, NM(705), SITE(6047))) ? listed({G.WORN_1416, G.BROKEN_1417, G.BROKEN_1417}) : (truthy(get(R6_13202, NM(704), SITE(6046))) ? listed({G.ASPHALT_1414, G.WORN_1416, G.WORN_1416}) : listed({G.ASPHALT_1414, G.ASPHALT_1414, G.WORN_1416}))))}; invoke(t9901, NM(267), SITE(6049), t9902, uint32_t(1)); }); })); Value{t9900}; })}; invoke(t9898, NM(2), SITE(6050), t9899, uint32_t(1)); }); });
} }
if (truthy(get(R6_13202, NM(706), SITE(6051)))) {
(void)({ const Value t9903 = get(out10_13208, NM(703), SITE(6052)); ({ const Value t9904[] = {Value(function(w672, "", 2, {r4_13203, R6_13202}, 2))}; invoke(t9903, NM(21), SITE(6053), t9904, uint32_t(1)); }); });
}
(void)({ const Value t9907 = ({ Value t9905 = get(out10_13208, NM(703), SITE(6054)); Value t9906 = get(out10_13208, NM(671), SITE(6055)); f50(t9905, land2_13134->v, R6_13202, t9906, seed2_13132->v, id_13200, L5_13205, items_13244); }); set(out10_13208, NM(703), t9907, SITE(6056)); t9907; });
for (Walk t9908(get(out10_13208, NM(703), SITE(6057))); t9908.next();) { Value q2_13473 = t9908.now();
if (less(get(q2_13473, NM(7), SITE(6058)), Value(0.0), 1)) {
(void)({ const double t9911 = ({ double t9910 = (Jround((num(({ Value t9909 = get(c2_13201, NM(461), SITE(6059)); add(t9909, get(q2_13473, NM(7), SITE(6060))); })) / 10.0)) * 10.0); (t9910 - num(get(c2_13201, NM(461), SITE(6061)))); }); set(q2_13473, NM(7), Value(t9911), SITE(6062)); t9911; });
}
}
(void)({ const Value t9913 = ({ Value t9912 = get(out10_13208, NM(671), SITE(6063)); f44(land2_13134->v, R6_13202, t9912, seed2_13132->v, id_13200, L5_13205, items_13244); }); set(out10_13208, NM(707), t9913, SITE(6064)); t9913; });
if (truthy(get(R6_13202, NM(98), SITE(6065)))) {
(void)f690(out10_13208, put7_13247, seed2_13132);
}
if (truthy(racing2_13242)) {
(void)({ const Value t9914 = arcs_13233; ({ Arr* t9915 = array(1); spread(t9915, ({ const Value t9916[] = {({ const Value t9917[] = {seed2_13132->v, add(Value(9200.0), get(c2_13201, NM(532), SITE(6066))), get(c2_13201, NM(580), SITE(6067))}; call(G.dice2_1411, undefined, t9917, uint32_t(3)); }), made(SHAPE(101), {L5_13205, Value(turn8_13235), R6_13202, items_13244})}; call(G.raceBends_7390, undefined, t9916, uint32_t(2)); })); const Value t9915r = invoke(t9914, NM(2), SITE(6068), t9915->a, uint32_t(t9915->n)); keep(t9915); t9915r; }); });
}
Value tunnels_13259 = ({ const Value t9918 = items_13244; ({ const Value t9919[] = {Value(function(w673, "", 1, {}, 2))}; invoke(t9918, NM(70), SITE(6069), t9919, uint32_t(1)); }); }); Value base11_13260 = (equal(get(out10_13208, NM(671), SITE(6083)), TX(593)) ? ({ const Value t9926 = ({ Value t9921; t9921 = ({ const Value t9922 = get(land2_13134->v, NM(708), SITE(6070)); if (t9922.none()) goto L9920; get(t9922, NM(709), SITE(6071)); }); L9920: t9921; }); !t9926.none() ? t9926 : Value((truthy(({ const Value t9925 = ({ const Value t9923 = r4_13203; ({ const Value t9924[] = {Value((truthy(get(R6_13202, NM(137), SITE(6073))) ? 0.6 : 0.35))}; invoke(t9923, NM(642), SITE(6074), t9924, uint32_t(1)); }); }); !truthy(t9925) ? t9925 : get(land2_13134->v, NM(710), SITE(6075)); })) ? 0.0 : (truthy(get(R6_13202, NM(137), SITE(6072))) ? 130.0 : 120.0))); }) : (equal(get(out10_13208, NM(671), SITE(6082)), TX(486)) ? ({ const Value t9930 = ({ Value t9928; t9928 = ({ const Value t9929 = get(land2_13134->v, NM(708), SITE(6076)); if (t9929.none()) goto L9927; get(t9929, NM(462), SITE(6077)); }); L9927: t9928; }); !t9930.none() ? t9930 : Value(50.0); }) : ({ const Value t9935 = get(R6_13202, NM(708), SITE(6078)); !t9935.none() ? t9935 : (equal(get(out10_13208, NM(671), SITE(6081)), TX(594)) ? Value(80.0) : ({ const Value t9934 = ({ Value t9932; t9932 = ({ const Value t9933 = get(land2_13134->v, NM(708), SITE(6079)); if (t9933.none()) goto L9931; get(t9933, NM(711), SITE(6080)); }); L9931: t9932; }); !t9934.none() ? t9934 : Value(100.0); })); })));
Value zones_13261 = listed({listed({Value(0.0), base11_13260})});
for (Walk t9936(arcs_13233); t9936.next();) { Value o_13478 = t9936.now();
if (truthy(({ const bool t9937 = less(get(o_13478, NM(646), SITE(6084)), Value(900.0), 0); !t9937 ? Value(t9937) : base11_13260; }))) {
{
double v_13479 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_13478, NM(646), SITE(6085))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_13479), base11_13260, 0)) {
(void)({ double t9939 = (num(get(o_13478, NM(7), SITE(6086))) - 120.0); f674(Value(t9939), ({ Value t9938 = get(o_13478, NM(7), SITE(6087)); add(t9938, get(o_13478, NM(85), SITE(6088))); }), Jmax(30.0, v_13479), zones_13261); });
}
}
}
}
for (Walk t9940(tunnels_13259); t9940.next();) { Value t_13480 = t9940.now();
(void)({ double t9942 = (num(get(t_13480, NM(7), SITE(6089))) - 250.0); Value t9943 = ({ Value t9941 = get(t_13480, NM(7), SITE(6090)); add(t9941, get(t_13480, NM(85), SITE(6091))); }); f674(Value(t9942), t9943, (equal(get(out10_13208, NM(671), SITE(6092)), TX(593)) ? 100.0 : 70.0), zones_13261); });
}
(void)({ const Value t9944 = get(out10_13208, NM(703), SITE(6093)); ({ const Value t9945[] = {Value(function(w675, "", 2, {out10_13208, L5_13205, zones_13261}, 2))}; invoke(t9944, NM(21), SITE(6094), t9945, uint32_t(1)); }); });
if (equal(get(out10_13208, NM(671), SITE(6095)), TX(486))) {
{
(void)f674(Value(0.0), Value(600.0), 70.0, zones_13261);
(void)f674(Value((num(L5_13205) - 600.0)), L5_13205, 70.0, zones_13261);
}
}
Value cuts2_13263 = ({ const Value t9946 = zones_13261; ({ const Value t9947[] = {Value(1.0)}; invoke(t9946, NM(74), SITE(6096), t9947, uint32_t(1)); }); }); Value marks5_13264 = ({ const Value t9955 = ({ const Value t9953 = ({ Arr* t9948 = array(1); spread(t9948, ({ const Value t9949[] = {({ Arr* t9950 = array(2); t9950->push(Value(0.0)); spread(t9950, ({ const Value t9951 = cuts2_13263; ({ const Value t9952[] = {Value(function(w676, "", 1, {}, 2))}; invoke(t9951, NM(206), SITE(6097), t9952, uint32_t(1)); }); })); Value{t9950}; })}; construct(global(NM(306), SITE(6098)), t9949, uint32_t(1)); })); Value{t9948}; }); ({ const Value t9954[] = {Value(function(w677, "", 2, {}, 2))}; invoke(t9953, NM(78), SITE(6099), t9954, uint32_t(1)); }); }); ({ const Value t9956[] = {Value(function(w678, "", 1, {L5_13205}, 2))}; invoke(t9955, NM(70), SITE(6100), t9956, uint32_t(1)); }); }); Value lim22_13265 = ({ const Value t9957 = marks5_13264; ({ const Value t9958[] = {Value(function(w679, "", 1, {base11_13260, cuts2_13263}, 2))}; invoke(t9957, NM(16), SITE(6101), t9958, uint32_t(1)); }); });
(void)({ const Value t9959 = Value(array()); set(out10_13208, NM(712), t9959, SITE(6102)); t9959; });
{ double i_13492 = 0.0;
for (; ({ double t9961 = i_13492; less(Value(t9961), lengthOf(marks5_13264, SITE(6103)), 0); }); (i_13492 = (i_13492 + 1.0))) {
{
Value l_13493 = ({ const Value t9962 = get(out10_13208, NM(712), SITE(6104)); ({ const Value t9963[] = {Value((-1.0))}; invoke(t9962, NM(81), SITE(6105), t9963, uint32_t(1)); }); });
if (truthy(({ const Value t9973 = l_13493; !truthy(t9973) ? t9973 : ({ const bool t9972 = ({ Value t9964 = get(l_13493, NM(296), SITE(6106)); equal(t9964, element(lim22_13265, i_13492)); }); t9972 ? Value(t9972) : ({ const Value t9971 = ({ const Value t9969 = ({ const bool t9966 = (({ Value t9965 = element(lim22_13265, i_13492); less(t9965, get(l_13493, NM(296), SITE(6107)), 1); }) || !truthy(element(lim22_13265, i_13492))); !t9966 ? Value(t9966) : get(l_13493, NM(296), SITE(6108)); }); !truthy(t9969) ? t9969 : Value((({ Value t9968 = ({ const Value t9967 = element(marks5_13264, (i_13492 + 1.0)); !t9967.none() ? t9967 : L5_13205; }); (num(t9968) - num(element(marks5_13264, i_13492))); }) < 400.0)); }); !truthy(t9971) ? t9971 : Value(({ double t9970 = (i_13492 + 1.0); less(Value(t9970), lengthOf(marks5_13264, SITE(6109)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t9974 = get(out10_13208, NM(712), SITE(6110)); ({ const Value t9975[] = {made(SHAPE(102), {element(marks5_13264, i_13492), element(lim22_13265, i_13492)})}; invoke(t9974, NM(2), SITE(6111), t9975, uint32_t(1)); }); });
}
} }
(void)({ const Value t9976 = get(out10_13208, NM(712), SITE(6112)); ({ const Value t9977[] = {Value(function(w680, "", 2, {c2_13201, put7_13247, items_13244, Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0)}, 2))}; invoke(t9976, NM(21), SITE(6113), t9977, uint32_t(1)); }); });
if (truthy(get(R6_13202, NM(713), SITE(6114)))) {
(void)f682(out10_13208, put7_13247, seed2_13132);
}
(void)({ const Value t9978 = items_13244; ({ const Value t9979[] = {Value(function(w681, "", 2, {}, 2))}; invoke(t9978, NM(78), SITE(6115), t9979, uint32_t(1)); }); });
return out10_13208;
}
Value w623(const Call& c) { (void)c; Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_13133 = c.fn->held_()[2]; Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_13137 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_13143 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_13156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_13159 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f623(c[0], REG_13135, seed2_13132, opt_13133, land2_13134, NAMES14_13137, N8_13150, journeys9_13142, JOURNEYS_13136, levels_13143, wished_13156, owners_13159)); }
// function 47946
Value w671(const Call& c) { (void)c;   const double y_13462 = num(c.fn->held_()[0]);  Value t_13465 = c[0]; 
return Value((less(Value((y_13462 + 300.0)), element(t_13465, 0.0), 1) && less(Value((y_13462 - 300.0)), element(t_13465, 1.0), 0)));
}
// tops2 48083
Value f743(Value a2_13681, Value b_13682, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { 
Value out10_13683 = Value(array());
Value c2_13684 = f736(a2_13681, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168);
{ double n3_13685 = 0.0;
for (; truthy(({ const bool t10464 = (n3_13685 < 9.0); !t10464 ? Value(t10464) : c2_13684; })); (n3_13685 = (n3_13685 + 1.0))) {
{
Value l_13686 = get(c2_13684, NM(703), SITE(6466));
{ double i_13687 = 0.0;
for (; ({ double t10466 = i_13687; less(Value(t10466), lengthOf(l_13686, SITE(6467)), 0); }); (i_13687 = (i_13687 + 1.0))) {
{
Value x02_13688 = ({ Value t10467 = get(c2_13684, NM(461), SITE(6468)); add(t10467, get(element(l_13686, i_13687), NM(7), SITE(6469))); }); Value x12_13689 = (({ double t10469 = (i_13687 + 1.0); less(Value(t10469), lengthOf(l_13686, SITE(6473)), 0); }) ? ({ Value t10468 = get(c2_13684, NM(461), SITE(6470)); add(t10468, get(element(l_13686, (i_13687 + 1.0)), NM(7), SITE(6471))); }) : get(c2_13684, NM(101), SITE(6472)));
if ((less(x12_13689, a2_13681, 2) || less(x02_13688, b_13682, 3))) {
continue;
}
Value made6_13690 = ({ const Value t10470 = get(element(l_13686, i_13687), NM(93), SITE(6474)); truthy(t10470) ? t10470 : (equal(get(element(l_13686, i_13687), NM(91), SITE(6475)), TX(613)) ? TX(613) : TX(43)); }); Value q2_13691 = ({ const Value t10471 = out10_13683; ({ const Value t10472[] = {Value((-1.0))}; invoke(t10471, NM(81), SITE(6476), t10472, uint32_t(1)); }); });
if (truthy(({ const Value t10474 = ({ const Value t10473 = q2_13691; !truthy(t10473) ? t10473 : Value(equal(get(q2_13691, NM(93), SITE(6477)), made6_13690)); }); !truthy(t10474) ? t10474 : Value(!equal(made6_13690, TX(46))); }))) {
(void)({ const Value t10475 = x12_13689; set(q2_13691, NM(129), t10475, SITE(6478)); t10475; });
} else {
(void)({ const Value t10476 = out10_13683; ({ const Value t10477[] = {made(SHAPE(111), {x02_13688, x12_13689, made6_13690, get(element(l_13686, i_13687), NM(91), SITE(6479)), get(element(l_13686, i_13687), NM(92), SITE(6480))})}; invoke(t10476, NM(2), SITE(6481), t10477, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_13684, NM(101), SITE(6482)), b_13682, 3)) {
break;
}
(void)(c2_13684 = f736(add(get(c2_13684, NM(101), SITE(6483)), Value(1.0)), here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168));
}
} }
return out10_13683;
}
Value w743(const Call& c) { (void)c; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f743(c[0], c[1], find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// profile2 48228
Value f771(Value a2_13780, Value b_13781, Value n3_13782, Value height_13175, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { 
Value l_13783 = ({ const Value t10587[] = {add(n3_13782, Value(1.0))}; construct(global(NM(205), SITE(6571)), t10587, uint32_t(1)); });
{ double i_13784 = 0.0;
for (; less(Value(i_13784), n3_13782, 2); (i_13784 = (i_13784 + 1.0))) {
(void)({ double t10591 = i_13784; ({ const Value t10590 = f738(add(a2_13780, Value((({ double t10589 = (num(b_13781) - num(a2_13780)); (t10589 * i_13784); }) / num(n3_13782)))), find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); put(l_13783, Value(t10591), t10590); t10590; }); });
} }
return l_13783;
}
Value w771(const Call& c) { (void)c; const Value height_13175 = c.fn->held_()[0]; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f771(c[0], c[1], c[2], height_13175, find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// put7 49247
Value f821(Value every2_14132, double from4_14133, Value sides3_14134, Value what_14135, double a2_14126, Value t_14125, double len3_14130, double b_14127, Value l_14129) { 
if (!truthy(every2_14132)) {
return undefined;
}
{ double n3_14136 = Jmax(0.0, std::floor((((a2_14126 - num(get(t_14125, NM(103), SITE(6881)))) - from4_14133) / num(every2_14132))));
for (; ((from4_14133 + (n3_14136 * num(every2_14132))) < (len3_14130 - 14.0)); (n3_14136 = (n3_14136 + 1.0))) {
{
Value X_14137 = ({ Value t11032 = add(get(t_14125, NM(103), SITE(6882)), Value(from4_14133)); add(t11032, Value((n3_14136 * num(every2_14132)))); });
if (less(X_14137, Value(b_14127), 3)) {
break;
}
if ((less(X_14137, Value(a2_14126), 0) || less(X_14137, add(get(t_14125, NM(103), SITE(6883)), Value(14.0)), 0))) {
continue;
}
for (Walk t11033(sides3_14134); t11033.next();) { Value side8_14138 = t11033.now();
if (!truthy(({ const Value t11034 = l_14129; ({ const Value t11035[] = {Value(function(w822, "", 1, {side8_14138, X_14137}, 2))}; invoke(t11034, NM(73), SITE(6884), t11035, uint32_t(1)); }); }))) {
(void)({ const Value t11036 = l_14129; ({ const Value t11037[] = {made(SHAPE(123), {X_14137, side8_14138, what_14135})}; invoke(t11036, NM(2), SITE(6885), t11037, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// manners 51801
Value f911(Value land2_14912) { Globals& G = *now_; 
Value T6_14913 = get(land2_14912, NM(843), SITE(8173)); Value D11_14914 = ({ const Value t12610 = ({ Value t12609 = G.PLACES2_1721; element(t12609, get(T6_14913, NM(844), SITE(8174))); }); truthy(t12610) ? t12610 : get(G.PLACES2_1721, NM(816), SITE(8175)); }); Value out10_14915 = ({ Obj* t12611 = object(2); copyInto(t12611, D11_14914); copyInto(t12611, T6_14913); Value{t12611}; });
for (Walk t12612(listed({TX(759), TX(760), TX(761), TX(762), TX(763), TX(764)})); t12612.next();) { Value k_14916 = t12612.now();
if (truthy(({ const Value t12613 = element(D11_14914, k_14916); !truthy(t12613) ? t12613 : Value(!equal(element(T6_14913, k_14916), null)); }))) {
(void)({ const Value t12615 = ({ Obj* t12614 = object(2); copyInto(t12614, element(D11_14914, k_14916)); copyInto(t12614, element(T6_14913, k_14916)); Value{t12614}; }); put(out10_14915, k_14916, t12615); t12615; });
}
}
if (truthy(({ const Value t12616 = get(out10_14915, NM(845), SITE(8176)); !truthy(t12616) ? t12616 : get(out10_14915, NM(846), SITE(8177)); }))) {
{
Value C7_14917 = get(out10_14915, NM(846), SITE(8178)); Value mix40_14918 = Value(object());
for (Keys t12617(get(out10_14915, NM(845), SITE(8179))); t12617.next();) { Value k_14919 = t12617.now();
{
Value l_14920 = ({ const Value t12618 = element(get(out10_14915, NM(845), SITE(8180)), k_14919); ({ const Value t12619[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t12618, NM(70), SITE(8181), t12619, uint32_t(1)); }); }); Value all6_14921 = ({ const Value t12620 = l_14920; ({ const Value t12621[] = {Value(function(w913, "", 2, {}, 2)), Value(0.0)}; invoke(t12620, NM(132), SITE(8182), t12621, uint32_t(2)); }); }); Value q2_14922 = (equal(k_14919, TX(594)) ? get(C7_14917, NM(674), SITE(8183)) : (equal(k_14919, TX(486)) ? Value((num(get(C7_14917, NM(87), SITE(8184))) * 0.5)) : get(C7_14917, NM(87), SITE(8185))));
(void)({ const Value t12624 = ({ Arr* t12622 = array(2); spread(t12622, l_14920); t12622->push(listed({TX(765), Value(({ double t12623 = (num(all6_14921) * num(q2_14922)); (t12623 / (1.0 - num(q2_14922))); })), Value((equal(k_14919, TX(594)) ? 0.82 : 0.93))})); Value{t12622}; }); put(mix40_14918, k_14919, t12624); t12624; });
}
}
(void)({ const Value t12625 = mix40_14918; set(out10_14915, NM(845), t12625, SITE(8186)); t12625; });
}
}
if (!truthy(get(land2_14912, NM(710), SITE(8187)))) {
{
(void)({ const Value t12627 = ({ const Value t12626 = get(T6_14913, NM(847), SITE(8188)); truthy(t12626) ? t12626 : null; }); set(out10_14915, NM(847), t12627, SITE(8189)); t12627; });
(void)({ const Value t12628 = null; set(out10_14915, NM(848), t12628, SITE(8190)); t12628; });
}
}
return out10_14915;
}
// function 57917
Value w985(const Call& c) { (void)c;   const Value c2_15485 = c.fn->held_()[0];  Value q2_15512 = c[0]; Value i_15513 = c[1]; 
return ({ const Value t14041 = c2_15485; const Value t14042 = element(t14041, (truthy(i_15513) ? TX(257) : TX(258))); ({ const Value t14043[] = {element(q2_15512, 0.0), element(q2_15512, 1.0)}; call(t14042, t14041, t14043, uint32_t(2)); }); });
}
// harp 58213
Value w1056(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value tint4_15488 = c.fn->held_()[1]; const Value area6_15491 = c.fn->held_()[2];   
return ({ Value t14387 = add(element(S44_15493, 0.0), Value(0.12)); Value t14388 = add(element(S44_15493, 1.0), Value(0.13)); f983(t14387, t14388, 0.06, 0.045, ({ const Value t14386[] = {TX(845)}; call(tint4_15488, undefined, t14386, uint32_t(1)); }), undefined, area6_15491); });
}
// gongs 58249
Value w1065(const Call& c) { (void)c;   const Value tint4_15488 = c.fn->held_()[0]; const Value disc2_15492 = c.fn->held_()[1]; const Value line10_15489 = c.fn->held_()[2]; const Value c2_15485 = c.fn->held_()[3]; const Value w_15486 = c.fn->held_()[4]; const Value area6_15491 = c.fn->held_()[5];   
(void)({ Value t14431 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f984(t14431, 0.03, ({ const Value t14430[] = {TX(884)}; call(tint4_15488, undefined, t14430, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14433 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f984(t14433, 0.03, ({ const Value t14432[] = {TX(884)}; call(tint4_15488, undefined, t14432, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)f983(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t14434[] = {TX(885)}; call(tint4_15488, undefined, t14434, uint32_t(1)); }), undefined, area6_15491);
{ double i_15554 = 0.0;
for (; (i_15554 < 4.0); (i_15554 = (i_15554 + 1.0))) {
(void)({ const Value t14436[] = {Value((0.2 + (i_15554 * 0.15))), Value(0.6), Value(0.065), ({ const Value t14437[] = {TX(886)}; call(tint4_15488, undefined, t14437, uint32_t(1)); })}; call(disc2_15492, undefined, t14436, uint32_t(4)); });
} }
return undefined;
}
// at19 59195
Value f1114(double t_15871, Value crest3_15646) { 
double u_15872 = (1.0 - t_15871);
return listed({Value(({ double t15542 = ({ double t15541 = ((u_15872 * u_15872) * num(element(crest3_15646, 0.0))); (t15541 + (((2.0 * u_15872) * t_15871) * num(element(crest3_15646, 2.0)))); }); (t15542 + ((t_15871 * t_15871) * num(element(crest3_15646, 4.0)))); })), Value(({ double t15544 = ({ double t15543 = ((u_15872 * u_15872) * num(element(crest3_15646, 1.0))); (t15543 + (((2.0 * u_15872) * t_15871) * num(element(crest3_15646, 3.0)))); }); (t15544 + ((t_15871 * t_15871) * num(element(crest3_15646, 5.0)))); }))});
}
// function 59748
Value w1125(const Call& c) { (void)c;     Value p_16031 = c[0]; 
return Value((less(p_16031, Value(0.5), 0) ? (1.0 - (num(p_16031) * 4.0)) : ((-3.0) + (num(p_16031) * 4.0))));
}
// P15 62928
Value f1268(Value q2_17102, Value mixc18_17090, Value L5_17091) { Globals& G = *now_; 
Value o_17103 = ({ const Value t19447[] = {({ const Value t19448 = L5_17091; ({ const Value t19449[] = {q2_17102}; invoke(t19448, NM(193), SITE(12352), t19449, uint32_t(1)); }); }), get(L5_17091, NM(104), SITE(12353)), Value(0.12)}; call(mixc18_17090, undefined, t19447, uint32_t(3)); });
return (less(get(L5_17091, NM(65), SITE(12355)), Value(0.01), 1) ? ({ const Value t19450[] = {o_17103, ({ const Value t19451[] = {q2_17102}; call(G.lampOn_2103, undefined, t19451, uint32_t(1)); }), Value((0.42 * num(get(L5_17091, NM(65), SITE(12354)))))}; call(mixc18_17090, undefined, t19450, uint32_t(3)); }) : o_17103);
}
Value w1268(const Call& c) { (void)c; const Value mixc18_17090 = c.fn->held_()[0]; const Value L5_17091 = c.fn->held_()[1]; return Value(f1268(c[0], mixc18_17090, L5_17091)); }
// function 63657
Value w1299(const Call& c) { (void)c;   const Value c2_17236 = c.fn->held_()[0]; const Value K2_17234 = c.fn->held_()[1]; const Value i_17235 = c.fn->held_()[2]; const Value key7_17260 = c.fn->held_()[3]; const Value B14_17267 = c.fn->held_()[4]; const double x_17268 = num(c.fn->held_()[5]); const double w_17269 = num(c.fn->held_()[6]); const double up6_17264 = num(c.fn->held_()[7]); const Value draw5_17265 = c.fn->held_()[8]; const Value ink2_17243 = c.fn->held_()[9]; const Value z_17261 = c.fn->held_()[10];   
(void)({ const Value t19844 = c2_17236; invoke(t19844, NM(35), SITE(12642), nullptr, uint32_t(0)); });
(void)({ const Value t19845 = K2_17234; ({ const Value t19846[] = {glue({TX(55), Value(Jround(num(get(i_17235, NM(103), SITE(12643))))), TX(115), key7_17260}), ({ const Value t19847 = B14_17267; ({ const Value t19848[] = {Value(x_17268)}; invoke(t19847, NM(481), SITE(12644), t19848, uint32_t(1)); }); }), ({ const Value t19849 = B14_17267; ({ const Value t19850[] = {Value(0.0), Value(x_17268)}; invoke(t19849, NM(485), SITE(12645), t19850, uint32_t(2)); }); }), get(B14_17267, NM(302), SITE(12646)), listed({Value((-w_17269)), Value(up6_17264), Value(w_17269), Value(1.6)}), Value(function(w1300, "", 2, {draw5_17265}, 2)), Value(function(w1301, "", 1, {i_17235, ink2_17243, z_17261}, 2))}; invoke(t19845, NM(400), SITE(12647), t19846, uint32_t(7)); }); });
(void)({ const Value t19851 = c2_17236; invoke(t19851, NM(40), SITE(12648), nullptr, uint32_t(0)); });
return undefined;
}
// warm16 63662
Value f1302(Value a2_17273, Value css12_17238, Value n3_17249) { if (missing(a2_17273)) a2_17273 = Value(1.0); 
return ({ const Value t19855[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17249))) * num(a2_17273)))}; call(css12_17238, undefined, t19855, uint32_t(2)); });
}
Value w1302(const Call& c) { (void)c; const Value css12_17238 = c.fn->held_()[0]; const Value n3_17249 = c.fn->held_()[1]; return Value(f1302(c[0], css12_17238, n3_17249)); }
// function 64275
static Sleeper g1360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17511 = c[0]; 
Value a2_17512 = ({ const Value t20771 = S44_17511; ({ const Value t20772[] = {TX(1122)}; invoke(t20771, NM(1138), SITE(13104), t20772, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20773 = a2_17512; ({ const Value t20774[] = {get(S44_17511, NM(7), SITE(13105)), get(S44_17511, NM(522), SITE(13106))}; invoke(t20773, NM(1136), SITE(13107), t20774, uint32_t(2)); }); })});
Value l_17513 = ({ const Value t20775 = S44_17511; ({ const Value t20776[] = {TX(1395), get(S44_17511, NM(7), SITE(13108)), Value((num(get(S44_17511, NM(522), SITE(13109))) - 0.02)), made(SHAPE(280), {TX(1396)})}; invoke(t20775, NM(411), SITE(13110), t20776, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20777 = a2_17512; ({ const Value t20778[] = {TX(1216), Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t20777, NM(1140), SITE(13111), t20778, uint32_t(3)); }); })});
Value t_17514 = ({ const Value t20779 = S44_17511; ({ const Value t20780[] = {TX(1397), add(get(S44_17511, NM(7), SITE(13112)), Value(0.3)), Value((num(get(S44_17511, NM(522), SITE(13113))) - 0.06)), made(SHAPE(281), {TX(1398), Value(0.8), Value(0.28)})}; invoke(t20779, NM(411), SITE(13114), t20780, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20781 = a2_17512; ({ const Value t20782[] = {TX(1264), Value(1.6)}; invoke(t20781, NM(1140), SITE(13115), t20782, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20783 = a2_17512; ({ const Value t20784[] = {Value((num(element(get(S44_17511, NM(545), SITE(13116)), 0.0)) - 1.0)), get(S44_17511, NM(522), SITE(13117))}; invoke(t20783, NM(1136), SITE(13118), t20784, uint32_t(2)); }); })});
Value b_17515 = ({ const Value t20785 = S44_17511; ({ const Value t20786[] = {TX(1121), TX(9)}; invoke(t20785, NM(1138), SITE(13119), t20786, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20787 = b_17515; ({ const Value t20788[] = {add(get(S44_17511, NM(7), SITE(13120)), Value(1.0)), get(S44_17511, NM(522), SITE(13121))}; invoke(t20787, NM(1136), SITE(13122), t20788, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20789 = b_17515; ({ const Value t20790[] = {TX(928), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t20789, NM(1140), SITE(13123), t20790, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20791 = b_17515; ({ const Value t20792[] = {TX(1399), Value(3.0)}; invoke(t20791, NM(1140), SITE(13124), t20792, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20793 = a2_17512; ({ const Value t20794[] = {Value((num(get(S44_17511, NM(7), SITE(13125))) - 1.2)), get(S44_17511, NM(522), SITE(13126))}; invoke(t20793, NM(1136), SITE(13127), t20794, uint32_t(2)); }); })});
(void)({ const double t20795 = 1.0; set(a2_17512, NM(370), Value(t20795), SITE(13128)); t20795; });
(void)(co_await Each{({ const Value t20796 = S44_17511; ({ const Value t20797[] = {({ const Value t20798 = a2_17512; ({ const Value t20799[] = {TX(1382), Value(3.0)}; invoke(t20798, NM(1140), SITE(13129), t20799, uint32_t(2)); }); }), ({ const Value t20800 = b_17515; ({ const Value t20801[] = {TX(1382), Value(3.0)}; invoke(t20800, NM(1140), SITE(13130), t20801, uint32_t(2)); }); })}; invoke(t20796, NM(292), SITE(13131), t20797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20802 = a2_17512; ({ const Value t20803[] = {TX(928), Value(2.0)}; invoke(t20802, NM(1140), SITE(13132), t20803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20804 = S44_17511; ({ const Value t20805[] = {({ const Value t20806 = b_17515; ({ const Value t20807[] = {Value(1.0)}; invoke(t20806, NM(143), SITE(13133), t20807, uint32_t(1)); }); }), ({ const Value t20808 = a2_17512; ({ const Value t20809[] = {TX(1400), Value(12.0)}; invoke(t20808, NM(1140), SITE(13134), t20809, uint32_t(2)); }); })}; invoke(t20804, NM(292), SITE(13135), t20805, uint32_t(2)); }); })});
(void)({ const bool t20811 = ({ const bool t20810 = true; set(t_17514, NM(1144), Value(t20810), SITE(13136)); t20810; }); set(l_17513, NM(1144), Value(t20811), SITE(13137)); t20811; });
(void)(co_await Each{({ const Value t20812 = a2_17512; ({ const Value t20813[] = {Value((-1.0))}; invoke(t20812, NM(143), SITE(13138), t20813, uint32_t(1)); }); })});
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64589
Value w1423(const Call& c) { (void)c;     Value S44_17635 = c[0]; 
return ({ Obj* t21467 = object(4); copyInto(t21467, ({ const Value t21468 = S44_17635; ({ const Value t21469[] = {({ const Value t21470 = S44_17635; ({ const Value t21471[] = {TX(1122), TX(1345), TX(1168)}; invoke(t21470, NM(1137), SITE(13569), t21471, uint32_t(3)); }); })}; invoke(t21468, NM(425), SITE(13570), t21469, uint32_t(1)); }); })); t21467->put(NM(590), Value(1.0)); t21467->put(NM(594), Value(1.0)); t21467->put(NM(286), Value(1.0)); Value{t21467}; });
}
// function 64993
Value w1491(const Call& c) { (void)c;   const Value S44_17772 = c.fn->held_()[0];  Value a2_17778 = c[0]; Value i_17779 = c[1]; 
return ({ const Value t22335 = a2_17778; ({ const Value t22336[] = {Value(({ Value t22337 = add(get(S44_17772, NM(7), SITE(14197)), Value(1.2)); (num(t22337) - (num(i_17779) * 0.8)); })), get(S44_17772, NM(522), SITE(14198))}; invoke(t22335, NM(1136), SITE(14199), t22336, uint32_t(2)); }); });
}
// function 65697
static Sleeper g1588(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_18001 = c.fn->held_()[0]; const Value S44_17996 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23930 = o_18001; ({ const Value t23931[] = {add(get(S44_17996, NM(7), SITE(15239)), Value(2.0)), get(S44_17996, NM(522), SITE(15240))}; invoke(t23930, NM(1136), SITE(15241), t23931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23932 = o_18001; ({ const Value t23933[] = {TX(1212), Value(2.0)}; invoke(t23932, NM(1140), SITE(15242), t23933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23934 = o_18001; invoke(t23934, NM(143), SITE(15243), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65837
Value w1615(const Call& c) { (void)c;   const Value outside5_18030 = c.fn->held_()[0];   
return get(outside5_18030, NM(1082), SITE(15478));
}
// toilet 66645
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18227 = c[0]; Value a2_18228 = c[1]; Value t25723 = c[2]; if (t25723.undef()) t25723 = ({ const Value t25724 = S44_18227; ({ const Value t25725[] = {Value(15.0), Value(40.0)}; invoke(t25724, NM(126), SITE(16516), t25725, uint32_t(2)); }); }); Value secs2_18229 = t25723; 
(void)(co_await Each{({ const Value t25726 = a2_18228; ({ const Value t25727[] = {get(G.WC_2129, NM(1083), SITE(16517)), get(G.Z_2173, NM(568), SITE(16518))}; invoke(t25726, NM(1136), SITE(16519), t25727, uint32_t(2)); }); })});
(void)({ const Value t25728 = S44_18227; ({ const Value t25729[] = {TX(1583), Value((-26.0)), a2_18228}; invoke(t25728, NM(1122), SITE(16520), t25729, uint32_t(3)); }); });
(void)({ const bool t25730 = true; set(a2_18228, NM(1167), Value(t25730), SITE(16521)); t25730; });
(void)({ const Value t25731 = S44_18227; ({ const Value t25732[] = {TX(1620), Value((-28.0)), ({ const Value t25733[] = {S44_18227}; call(G.wc_2164, undefined, t25733, uint32_t(1)); }), Value((num(secs2_18229) * 0.8))}; invoke(t25731, NM(1122), SITE(16522), t25732, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25734 = S44_18227; ({ const Value t25735[] = {secs2_18229}; invoke(t25734, NM(1079), SITE(16523), t25735, uint32_t(1)); }); })});
(void)({ const bool t25736 = false; set(a2_18228, NM(1167), Value(t25736), SITE(16524)); t25736; });
(void)({ const Value t25737 = S44_18227; ({ const Value t25738[] = {TX(1621), Value((-24.0)), a2_18228}; invoke(t25737, NM(1122), SITE(16525), t25738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25739 = a2_18228; ({ const Value t25740[] = {TX(1136), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t25739, NM(1140), SITE(16526), t25740, uint32_t(3)); }); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 67298
Value f1770(Value P15_18461) { Globals& G = *now_; 

(void)({ Value t27133 = made(SHAPE(348), {listed({TX(1119), TX(1128), TX(637)}), Value(1.0)}); f1771(TX(1688), 0.0, t27133, Value(function(w1774, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27134 = made(SHAPE(349), {listed({TX(1119), TX(1128), TX(272)}), Value(6.0)}); f1771(TX(1689), 0.0, t27134, Value(function(w1775, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27135 = made(SHAPE(349), {listed({TX(1119), TX(1128), TX(272)}), Value(8.0)}); f1771(TX(1690), 1.0, t27135, Value(function(w1776, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27136 = made(SHAPE(349), {listed({TX(637), TX(1128), TX(1119)}), Value(4.0)}); f1771(TX(1691), 1.0, t27136, Value(function(w1777, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27138 = made(SHAPE(350), {TX(1112)}); f1772(TX(1692), 0.0, t27138, ({ const Value t27137[] = {made(SHAPE(340), {listed({TX(1122), TX(1345), TX(1402), TX(1171), TX(1168)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1622), TX(1126), TX(1693)}), listed({TX(1466), TX(1077), TX(1694)}), listed({TX(1466), TX(1262), TX(1695)})})})}; call(G.meal_2163, undefined, t27137, uint32_t(1)); }), P15_18461); });
(void)({ Value t27140 = made(SHAPE(350), {TX(1112)}); f1772(TX(1696), 0.0, t27140, ({ const Value t27139[] = {made(SHAPE(351), {listed({TX(53), TX(1121), TX(1122), TX(1345)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1466), TX(1262), TX(1697)}), listed({TX(1622), TX(1126), TX(868)})})})}; call(G.meal_2163, undefined, t27139, uint32_t(1)); }), P15_18461); });
(void)({ Value t27142 = made(SHAPE(350), {TX(1112)}); f1772(TX(1698), 0.0, t27142, ({ const Value t27141[] = {made(SHAPE(351), {listed({TX(1129), TX(1444), TX(1138)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1622), TX(1282), TX(1699)}), listed({TX(1466), TX(1143), TX(1286)})})})}; call(G.meal_2163, undefined, t27141, uint32_t(1)); }), P15_18461); });
(void)({ Value t27144 = made(SHAPE(350), {TX(1112)}); f1772(TX(1700), 1.0, t27144, ({ const Value t27143[] = {made(SHAPE(351), {listed({TX(53), TX(1121), TX(1122)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1467), TX(1142)}), listed({TX(1323), TX(1142)}), listed({TX(1466), TX(1143), TX(1695)})})})}; call(G.meal_2163, undefined, t27143, uint32_t(1)); }), P15_18461); });
(void)({ Value t27145 = made(SHAPE(350), {TX(1112)}); f1772(TX(1701), 0.0, t27145, Value(function(w1778, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27146 = made(SHAPE(350), {TX(1112)}); f1772(TX(1702), 0.0, t27146, Value(function(w1779, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27147 = made(SHAPE(350), {TX(1112)}); f1772(TX(1703), 2.0, t27147, Value(function(w1780, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27148 = made(SHAPE(352), {TX(637), Value(1.0), TX(1705)}); f1772(TX(1704), 1.0, t27148, Value(function(w1781, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27149 = made(SHAPE(353), {get(G.WC_2129, NM(1083), SITE(17397)), TX(637), Value(1.0)}); f1772(TX(1706), 0.0, t27149, Value(function(w1782, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27150 = made(SHAPE(353), {Value((num(get(G.WC_2129, NM(1083), SITE(17398))) - 2.0)), TX(637), Value(1.0)}); f1772(TX(1707), 0.0, t27150, Value(function(w1783, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27151 = made(SHAPE(353), {get(G.WC_2129, NM(129), SITE(17399)), TX(637), Value(1.0)}); f1772(TX(1708), 0.0, t27151, Value(function(w1787, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27152 = made(SHAPE(353), {Value(G.BOARD2_2132), TX(637), Value(1.0)}); f1772(TX(1709), 0.0, t27152, Value(function(w1788, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27153 = made(SHAPE(353), {Value(G.SCOPE_2133), TX(272), Value(1.0)}); f1772(TX(1710), 0.0, t27153, Value(function(w1793, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27154 = made(SHAPE(349), {TX(272), Value(3.0)}); f1772(TX(1711), 0.0, t27154, Value(function(w1794, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27155 = made(SHAPE(349), {listed({TX(637), TX(1148), TX(1128)}), Value(2.4)}); f1772(TX(1712), 0.0, t27155, Value(function(w1797, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27156 = made(SHAPE(349), {listed({TX(272), TX(1119)}), Value(3.4)}); f1772(TX(1713), 0.0, t27156, Value(function(w1798, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27157 = made(SHAPE(349), {TX(272), Value(8.0)}); f1772(TX(1714), 0.0, t27157, Value(function(w1799, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27158 = made(SHAPE(349), {TX(272), Value(4.0)}); f1772(TX(1715), 1.0, t27158, Value(function(w1803, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27159 = made(SHAPE(349), {TX(272), Value(4.6)}); f1772(TX(1716), 1.0, t27159, Value(function(w1808, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27160 = made(SHAPE(349), {TX(272), Value(4.0)}); f1772(TX(1717), 1.0, t27160, Value(function(w1814, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27161 = made(SHAPE(353), {get(G.WC_2129, NM(1083), SITE(17400)), TX(637), Value(1.0)}); f1772(TX(1718), 2.0, t27161, Value(function(w1815, "", 1, {}, 0)), P15_18461); });
(void)({ Value t27162 = made(SHAPE(354), {TX(1112), Value(true), TX(1720)}); f1772(TX(1719), 3.0, t27162, Value(function(w1816, "", 1, {}, 0)), P15_18461); });
return undefined;
}
// function 69255
static Sleeper g1866(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18781 = c[0]; 
Value v_18782 = ({ const Value t29166 = S44_18781; ({ const Value t29167[] = {({ Obj* t29168 = object(4); copyInto(t29168, ({ const Value t29169 = S44_18781; ({ const Value t29170[] = {TX(1122)}; invoke(t29169, NM(425), SITE(18701), t29170, uint32_t(1)); }); })); t29168->put(NM(297), Value(0.0)); t29168->put(NM(786), Value(0.0)); t29168->put(NM(787), Value(0.0)); Value{t29168}; }), TX(9)}; invoke(t29166, NM(1138), SITE(18702), t29167, uint32_t(2)); }); });
(void)({ const double t29171 = 0.82; set(v_18782, NM(152), Value(t29171), SITE(18703)); t29171; });
(void)({ const double t29172 = 1.0; set(v_18782, NM(1185), Value(t29172), SITE(18704)); t29172; });
(void)(co_await Each{({ const Value t29173 = v_18782; ({ const Value t29174[] = {add(get(S44_18781, NM(7), SITE(18705)), Value(1.6)), get(S44_18781, NM(522), SITE(18706)), made(SHAPE(271), {Value(0.5)})}; invoke(t29173, NM(1136), SITE(18707), t29174, uint32_t(3)); }); })});
(void)({ const double t29175 = (-1.0); set(v_18782, NM(370), Value(t29175), SITE(18708)); t29175; });
Value a2_18783 = ({ const Value t29176 = S44_18781; ({ const Value t29177[] = {TX(1129), TX(13), Value(14.1)}; invoke(t29176, NM(1138), SITE(18709), t29177, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29178 = S44_18781; ({ const Value t29179[] = {({ const Value t29180 = v_18782; ({ const Value t29181[] = {TX(509), Value(9.0)}; invoke(t29180, NM(1140), SITE(18710), t29181, uint32_t(2)); }); }), ({ const Value t29182 = a2_18783; ({ const Value t29183[] = {Value((num(get(S44_18781, NM(7), SITE(18711))) - 3.0)), Value(14.1), G.slow3_2185}; invoke(t29182, NM(1136), SITE(18712), t29183, uint32_t(3)); }); })}; invoke(t29178, NM(292), SITE(18713), t29179, uint32_t(2)); }); })});
(void)({ const double t29184 = 1.0; set(a2_18783, NM(370), Value(t29184), SITE(18714)); t29184; });
(void)(co_await Each{({ const Value t29185 = a2_18783; ({ const Value t29186[] = {TX(1385), Value(1.6)}; invoke(t29185, NM(1140), SITE(18715), t29186, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29187 = S44_18781; ({ const Value t29188[] = {({ const Value t29189 = v_18782; ({ const Value t29190[] = {TX(286), Value(2.6)}; invoke(t29189, NM(1140), SITE(18716), t29190, uint32_t(2)); }); }), ({ const Value t29191 = a2_18783; ({ const Value t29192[] = {TX(636), Value(3.0)}; invoke(t29191, NM(1140), SITE(18717), t29192, uint32_t(2)); }); })}; invoke(t29187, NM(292), SITE(18718), t29188, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29193 = a2_18783; ({ const Value t29194[] = {TX(1416), Value(2.4)}; invoke(t29193, NM(1140), SITE(18719), t29194, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29195 = v_18782; ({ const Value t29196[] = {TX(1367), Value(2.2)}; invoke(t29195, NM(1140), SITE(18720), t29196, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29197 = a2_18783; ({ const Value t29198[] = {TX(1186), Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(635)})}; invoke(t29197, NM(1140), SITE(18721), t29198, uint32_t(3)); }); })});
(void)({ const double t29199 = 1.0; set(v_18782, NM(370), Value(t29199), SITE(18722)); t29199; });
(void)(co_await Each{({ const Value t29200 = v_18782; ({ const Value t29201[] = {add(element(get(S44_18781, NM(545), SITE(18723)), 1.0), Value(3.0)), get(S44_18781, NM(522), SITE(18724)), made(SHAPE(271), {Value(0.9)})}; invoke(t29200, NM(1136), SITE(18725), t29201, uint32_t(3)); }); })});
(void)({ const bool t29202 = true; set(v_18782, NM(1144), Value(t29202), SITE(18726)); t29202; });
(void)(co_await Each{({ const Value t29203 = a2_18783; ({ const Value t29204[] = {TX(1132), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29203, NM(1140), SITE(18727), t29204, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29205 = a2_18783; ({ const Value t29206[] = {TX(1445), Value(2.4)}; invoke(t29205, NM(1140), SITE(18728), t29206, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29207 = a2_18783; ({ const Value t29208[] = {TX(1240), Value(2.0)}; invoke(t29207, NM(1140), SITE(18729), t29208, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29209 = a2_18783; ({ const Value t29210[] = {Value((-1.0)), G.slow3_2185}; invoke(t29209, NM(143), SITE(18730), t29210, uint32_t(2)); }); })});
co_return undefined;
}
Value w1866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69279
Value w1868(const Call& c) { (void)c;     Value a2_18786 = c[0]; 
return ({ const Value t29229 = ({ 0.0; undefined; }); set(a2_18786, NM(84), t29229, SITE(18739)); t29229; });
}
// function 69282
static Sleeper g1872(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18784 = c.fn->held_()[0]; const Value i_18792 = c.fn->held_()[1]; const Value a2_18791 = c.fn->held_()[2]; const Value p_18790 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t29235 = S44_18784; ({ const Value t29236[] = {Value((num(i_18792) * 0.3))}; invoke(t29235, NM(1079), SITE(18744), t29236, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29237 = a2_18791; ({ const Value t29238[] = {p_18790, Value((4.2 - (num(i_18792) * 0.3))), made(SHAPE(273), {Value(1.0)})}; invoke(t29237, NM(1140), SITE(18745), t29238, uint32_t(3)); }); })});
co_return undefined;
}
Value w1872(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1872(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69701
Value w1928(const Call& c) { (void)c;   const Value last4_18997 = c.fn->held_()[0];  Value q2_19024 = c[0]; 
return Value(((num(q2_19024) * num(last4_18997)) < 0.0));
}
// one11 74892
Value f2015(Value q2_20191, Value n3_20192, Value z2_20178, Value f3_19999, Value dz_20000, Value id_20172, Value stay_20013, Value X_20174, Value m4_20177, Value carX_20006, Value S44_20170, double come_20183, Value H7_20007, double on14_20184, bool swift_20026, Value r4_20153, double seed2_20181, double half0_20027, Value box11_19995, Value right2_19996, Value yh_19998, double soon2_20019, Value here3_20004, double clear2_20011, Value L5_19994, Value K2_19992, Value cx_20009, Value rain2_20012, Box* SPOT2_20035, Box* drawn2_20023, Value time_20003, Value c2_19993) { 
Value Z7_20193 = add(z2_20178, element(q2_20191, 2.0)); double M7_20194 = (num(f3_19999) / num(add(Z7_20193, dz_20000))); Value key7_20195 = add(id_20172, Value((num(add(n3_20192, Value(1.0))) * 100000000.0))); Value x_20196 = (truthy(stay_20013) ? add(X_20174, Value((num(element(q2_20191, 1.0)) * num(m4_20177)))) : add(carX_20006, Value((num(({ double t32423 = ((num(X_20174) - num(carX_20006)) / num(m4_20177)); add(Value(t32423), element(q2_20191, 1.0)); })) * M7_20194)))); Value in__20197 = ({ const Value t32425 = get(S44_20170, NM(446), SITE(20956)); !truthy(t32425) ? t32425 : Value(({ double t32424 = (num(x_20196) - ((num(element(q2_20191, 3.0)) * M7_20194) / 2.0)); f2005(t32424, add(x_20196, Value(((num(element(q2_20191, 3.0)) * M7_20194) / 2.0))), stay_20013, carX_20006, half0_20027, box11_19995, right2_19996); })); });
Value e_20198 = Value(come_20183); Value k_20199 = undefined;
if (equal(element(q2_20191, 0.0), TX(1803))) {
{
(void)(k_20199 = ({ const Value t32426 = H7_20007; ({ const Value t32427[] = {key7_20195}; invoke(t32426, NM(1318), SITE(20957), t32427, uint32_t(1)); }); }));
(void)({ const Value t32428 = H7_20007; ({ const Value t32429[] = {k_20199, TX(1803), Value(on14_20184), in__20197, Value(swift_20026), get(S44_20170, NM(1314), SITE(20958))}; invoke(t32428, NM(1319), SITE(20959), t32429, uint32_t(6)); }); });
if (!less(get(k_20199, NM(296), SITE(20960)), Value(0.0), 1)) {
return undefined;
}
(void)(e_20198 = Value(({ Value t32430 = get(k_20199, NM(296), SITE(20961)); (num(t32430) * num(get(k_20199, NM(116), SITE(20962)))); })));
}
} else {
(void)(e_20198 = ({ const Value t32431 = H7_20007; ({ const Value t32432[] = {key7_20195, Value(come_20183), in__20197, Value(swift_20026)}; invoke(t32431, NM(589), SITE(20963), t32432, uint32_t(4)); }); }));
}
if (less(e_20198, Value(0.0), 1)) {
(void)({ Value t32434 = element(q2_20191, 0.0); double t32435 = (seed2_20181 + (17.0 * num(add(n3_20192, Value(1.0))))); Value t32436 = element(q2_20191, 3.0); Value t32437 = element(q2_20191, 4.0); Value t32438 = element(q2_20191, 5.0); Value t32439 = e_20198; double t32440 = ({ Value t32433 = element(q2_20191, 6.0); (num(t32433) * num(get(r4_20153, NM(1307), SITE(20964)))); }); Value t32441 = ({ 0.0; undefined; }); Value t32442 = ({ 0.0; undefined; }); Value t32443 = ({ 0.0; undefined; }); f2013(r4_20153, t32434, key7_20195, t32435, Z7_20193, Value(M7_20194), x_20196, t32436, t32437, t32438, t32439, Value(t32440), t32441, t32442, t32443, k_20199, f3_19999, yh_19998, dz_20000, box11_19995, soon2_20019, right2_19996, here3_20004, clear2_20011, L5_19994, H7_20007, K2_19992, cx_20009, stay_20013, rain2_20012, carX_20006, SPOT2_20035, drawn2_20023, time_20003, c2_19993); });
}
return undefined;
}
// cropAt 79111
Value f2075(Value w_20625, Value X_20626, Value side8_20627) { Globals& G = *now_; 
Value T6_20628 = ({ Value t33293 = G.SOWN_2524; element(t33293, get(get(w_20625, NM(104), SITE(21472)), NM(80), SITE(21473))); });
if (truthy(({ const bool t33294 = !truthy(T6_20628); t33294 ? Value(t33294) : get(w_20625, NM(457), SITE(21474)); }))) {
return null;
}
const Value t33297 = listOf(({ const Value t33295 = w_20625; ({ const Value t33296[] = {X_20626}; invoke(t33295, NM(658), SITE(21475), t33296, uint32_t(1)); }); })); Value a2_20629 = element(t33297, 0.0); Value b_20630 = element(t33297, 1.0); Value t_20631 = element(t33297, 2.0); Value RG_20632 = get(get(w_20625, NM(104), SITE(21476)), NM(649), SITE(21477)); Value R6_20633 = element(RG_20632, (less(t_20631, Value(0.5), 0) ? a2_20629 : b_20630));
Box* flag3_20634 = box(null);
for (Keys t33298(T6_20628); t33298.next();) { Value k2_20645 = t33298.now();
if (truthy(element(R6_20633, k2_20645))) {
(void)(flag3_20634->v = k2_20645);
}
}
if (!truthy(flag3_20634->v)) {
return null;
}
Value kind3_20635 = element(T6_20628, flag3_20634->v); Value K2_20636 = element(G.KINDS8_2525, kind3_20635); double i_20637 = std::floor((num(X_20626) / num(get(K2_20636, NM(85), SITE(21478))))); double l_20638 = ({ double t33299 = (i_20637 * num(get(K2_20636, NM(85), SITE(21479)))); (t33299 + (num(get(K2_20636, NM(359), SITE(21480))) / 2.0)); }); double r4_20639 = ({ Value t33300 = add(Value(l_20638), get(K2_20636, NM(85), SITE(21481))); (num(t33300) - num(get(K2_20636, NM(359), SITE(21482)))); });
if ((less(X_20626, Value(l_20638), 0) || less(X_20626, Value(r4_20639), 1))) {
return null;
}
Value M7_20640 = ({ const Value t33302 = w_20625; Value t33301 = get(t33302, NM(1403), SITE(21483)); if (!truthy(t33301)) { t33301 = construct(global(NM(653), SITE(21485)), nullptr, uint32_t(0)); set(t33302, NM(1403), t33301, SITE(21484)); } t33301; }); double key7_20641 = ((i_20637 * 2.0) + (less(side8_20627, Value(0.0), 1) ? 1.0 : 0.0));
Value v_20642 = ({ const Value t33303 = M7_20640; ({ const Value t33304[] = {Value(key7_20641)}; invoke(t33303, NM(75), SITE(21486), t33304, uint32_t(1)); }); });
if ((({ Value t33305 = v_20642; !equal(t33305, ({ 0.0; undefined; })); }) && (!truthy(v_20642) || equal(get(v_20642, NM(83), SITE(21487)), kind3_20635)))) {
return v_20642;
}
if (less(get(M7_20640, NM(111), SITE(21488)), Value(4000.0), 1)) {
(void)({ const Value t33306 = M7_20640; invoke(t33306, NM(478), SITE(21489), nullptr, uint32_t(0)); });
}
double k_20643 = (i_20637 + (less(side8_20627, Value(0.0), 1) ? G.OTHER_2526 : 0.0)); Value h4_20644 = Value(function(w2076, "h4", 1, {w_20625, Value(k_20643)}, 2));
(void)(v_20642 = (((({ Value t33307 = f2076(Value(0.0), w_20625, k_20643); less(t33307, get(K2_20636, NM(87), SITE(21490)), 0); }) && less(({ const Value t33308 = w_20625; ({ const Value t33309[] = {Value(l_20638), Value(function(w2077, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20634), 0)}, 2))}; invoke(t33308, NM(267), SITE(21491), t33309, uint32_t(2)); }); }), Value(0.8), 1)) && less(({ const Value t33310 = w_20625; ({ const Value t33311[] = {Value(r4_20639), Value(function(w2078, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20634), 0)}, 2))}; invoke(t33310, NM(267), SITE(21492), t33311, uint32_t(2)); }); }), Value(0.8), 1)) ? made(SHAPE(407), {kind3_20635, K2_20636, Value(l_20638), Value(r4_20639), Value(k_20643), h4_20644}) : null));
if (truthy(v_20642)) {
for (Walk t33312(({ const Value t33313 = w_20625; ({ const Value t33314[] = {Value((l_20638 - 330.0)), Value((r4_20639 + 330.0))}; invoke(t33313, NM(100), SITE(21493), t33314, uint32_t(2)); }); })); t33312.next();) { Value q2_20649 = t33312.now();
{
Value e_20650 = ((({ Value t33315 = get(q2_20649, NM(101), SITE(21496)); !equal(t33315, ({ 0.0; undefined; })); }) && ({ Value t33316 = get(q2_20649, NM(101), SITE(21497)); less(t33316, get(q2_20649, NM(103), SITE(21498)), 1); })) ? get(q2_20649, NM(101), SITE(21494)) : get(q2_20649, NM(103), SITE(21495))); double free4_20651 = (equal(get(q2_20649, NM(83), SITE(21507)), TX(486)) ? 50.0 : ((equal(get(q2_20649, NM(83), SITE(21505)), TX(54)) || equal(get(q2_20649, NM(83), SITE(21506)), TX(55))) ? (less(side8_20627, Value(0.0), 1) ? 210.0 : 0.0) : (equal(get(q2_20649, NM(83), SITE(21504)), TX(595)) ? (less(side8_20627, Value(0.0), 0) ? 70.0 : 0.0) : (equal(get(q2_20649, NM(83), SITE(21503)), TX(587)) ? (truthy(({ const Value t33318 = ({ const Value t33317 = get(q2_20649, NM(522), SITE(21499)); !truthy(t33317) ? t33317 : Value(less(get(q2_20649, NM(522), SITE(21500)), Value(120.0), 1)); }); truthy(t33318) ? t33318 : Value(less(side8_20627, Value(0.0), 1)); })) ? 0.0 : 60.0) : ((equal(get(q2_20649, NM(83), SITE(21501)), TX(592)) || equal(get(q2_20649, NM(83), SITE(21502)), TX(61))) ? 16.0 : 0.0)))));
if (truthy(({ const Value t33320 = ({ const double t33319 = free4_20651; !truthy(t33319) ? Value(t33319) : Value(((num(get(q2_20649, NM(103), SITE(21508))) - free4_20651) < r4_20639)); }); !truthy(t33320) ? t33320 : Value(less(add(e_20650, Value(free4_20651)), Value(l_20638), 1)); }))) {
{
(void)(v_20642 = null);
break;
}
}
}
}
}
if (truthy(({ const Value t33327 = ({ const Value t33321 = v_20642; !truthy(t33321) ? t33321 : Value(!equal(kind3_20635, TX(1947))); }); !truthy(t33327) ? t33327 : Value((({ Value t33325 = ({ const Value t33322[] = {w_20625, Value((l_20638 + 10.0)), side8_20627}; call(G.outlook_1493, undefined, t33322, uint32_t(3)); }); Value t33326 = ({ const Value t33323[] = {w_20625, Value(((l_20638 + r4_20639) / 2.0)), side8_20627}; call(G.outlook_1493, undefined, t33323, uint32_t(3)); }); Jmax(Jmax(num(t33325), num(t33326)), num(({ const Value t33324[] = {w_20625, Value((r4_20639 - 10.0)), side8_20627}; call(G.outlook_1493, undefined, t33324, uint32_t(3)); }))); }) > 0.5)); }))) {
(void)(v_20642 = null);
}
(void)({ const Value t33328 = M7_20640; ({ const Value t33329[] = {Value(key7_20641), v_20642}; invoke(t33328, NM(76), SITE(21509), t33329, uint32_t(2)); }); });
return v_20642;
}
// grow3 79521
Value f2114(double i_20952, Value sd_20933, double n3_20905, Value G23_20932, Value world_20915, Value RG_20923, Value z_20906, Value z2_20907, Value land2_20916, Value seaNow_20930, Value rill_20931) { Globals& G = *now_; 
double X_20953 = (num(add(Value(i_20952), ({ const Value t33855[] = {sd_20933, Value((1200.0 + n3_20905)), Value(i_20952)}; call(G.hash_268, undefined, t33855, uint32_t(3)); }))) * num(G23_20932)); const Value t33858 = listOf(({ const Value t33856 = world_20915; ({ const Value t33857[] = {Value(X_20953)}; invoke(t33856, NM(658), SITE(21745), t33857, uint32_t(1)); }); })); Value ka_20954 = element(t33858, 0.0); Value kb_20955 = element(t33858, 1.0); Value t_20956 = element(t33858, 2.0); Value R6_20957 = element(RG_20923, (less(({ const Value t33859[] = {sd_20933, Value((1220.0 + n3_20905)), Value(i_20952)}; call(G.hash_268, undefined, t33859, uint32_t(3)); }), t_20956, 0) ? kb_20955 : ka_20954));
if (truthy(({ const Value t33860 = get(R6_20957, NM(462), SITE(21746)); truthy(t33860) ? t33860 : get(R6_20957, NM(176), SITE(21747)); }))) {
return null;
}
double u_20958 = (0.06 + (0.88 * num(({ const Value t33861[] = {sd_20933, Value((1240.0 + n3_20905)), Value(i_20952)}; call(G.hash_268, undefined, t33861, uint32_t(3)); })))); Value zz_20959 = ({ const Value t33862[] = {z_20906, z2_20907, Value(u_20958)}; call(G.mix3_265, undefined, t33862, uint32_t(3)); });
if (truthy(({ const Value t33867 = ({ const Value t33863 = get(land2_20916, NM(561), SITE(21748)); ({ const Value t33864[] = {Value(X_20953), zz_20959}; invoke(t33863, NM(729), SITE(21749), t33864, uint32_t(2)); }); }); truthy(t33867) ? t33867 : Value(less(({ const Value t33865 = land2_20916; ({ const Value t33866[] = {Value(X_20953), zz_20959}; invoke(t33865, NM(531), SITE(21750), t33866, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_20961 = ({ const Value t33868 = land2_20916; ({ const Value t33869[] = {Value(X_20953), z_20906}; invoke(t33868, NM(81), SITE(21751), t33869, uint32_t(2)); }); }); Value h22_20962 = f2115(X_20953, z2_20907, world_20915, land2_20916);
if (truthy(({ const Value t33872 = ({ const Value t33870 = seaNow_20930; !truthy(t33870) ? t33870 : Value((Jmin(num(h1_20961), num(h22_20962)) < 2.0)); }); truthy(t33872) ? t33872 : ({ const Value t33871 = rill_20931; !truthy(t33871) ? t33871 : Value(less(Value(Jmin(num(h1_20961), num(h22_20962))), add(rill_20931, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_20963 = ({ const Value t33873[] = {R6_20957}; call(G.bears_2542, undefined, t33873, uint32_t(1)); }); Value r4_20964 = ({ const Value t33874[] = {sd_20933, Value((1260.0 + n3_20905)), Value(i_20952)}; call(G.hash_268, undefined, t33874, uint32_t(3)); }); Value k_20965 = (less(r4_20964, element(q2_20963, 0.0), 0) ? TX(85) : (less(r4_20964, ({ Value t33880 = element(q2_20963, 0.0); add(t33880, element(q2_20963, 1.0)); }), 0) ? TX(25) : (less(r4_20964, ({ Value t33879 = ({ Value t33878 = element(q2_20963, 0.0); add(t33878, element(q2_20963, 1.0)); }); add(t33879, element(q2_20963, 2.0)); }), 0) ? TX(1951) : (less(r4_20964, ({ Value t33877 = ({ Value t33876 = ({ Value t33875 = element(q2_20963, 0.0); add(t33875, element(q2_20963, 1.0)); }); add(t33876, element(q2_20963, 2.0)); }); add(t33877, element(q2_20963, 3.0)); }), 0) ? TX(86) : null)))); double W9_20966 = (5.0 + (15.0 * Jpow(num(({ const Value t33881[] = {sd_20933, Value((1280.0 + n3_20905)), Value(i_20952)}; call(G.hash_268, undefined, t33881, uint32_t(3)); })), 2.0))); Value e_20967 = ({ const Value t33882 = land2_20916; ({ const Value t33883[] = {Value((X_20953 + W9_20966)), z_20906}; invoke(t33882, NM(81), SITE(21752), t33883, uint32_t(2)); }); }); Value e2_20968 = f2115((X_20953 + W9_20966), z2_20907, world_20915, land2_20916);
return made(SHAPE(412), {Value(X_20953), Value(u_20958), zz_20959, listed({h1_20961, h22_20962}), listed({e_20967, e2_20968}), k_20965, Value(W9_20966), Value((less(({ const Value t33884[] = {sd_20933, Value(1300.0), Value(((X_20953 / 60.0) + (n3_20905 * 5.0)))}; call(G.noise_269, undefined, t33884, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t33885[] = {sd_20933, Value((1310.0 + n3_20905)), Value(i_20952)}; call(G.hash_268, undefined, t33885, uint32_t(3)); }), Value(i_20952)});
}
// Y 79557
Value f2118(Value u_20991, Value y_20984, Value y2_20987) { Globals& G = *now_; 
return ({ const Value t33922[] = {y_20984, y2_20987, u_20991}; call(G.mix3_265, undefined, t33922, uint32_t(3)); });
}
// dirt 80181
Value f2156(Value K2_21217, Value R6_21218, Value t_21219, double a2_21220, double b_21221) { Globals& G = *now_; 
const Value t34297 = K2_21217; needObject(t34297); Value c2_21222 = get(t34297, NM(186), SITE(22108)); Value PX_21223 = get(t34297, NM(523), SITE(22109)); Value PY_21224 = get(t34297, NM(524), SITE(22110)); Value world_21225 = get(t34297, NM(515), SITE(22111)); Value css12_21226 = get(t34297, NM(479), SITE(22112)); Value mixc18_21227 = get(t34297, NM(480), SITE(22113)); Value L5_21228 = get(t34297, NM(207), SITE(22114)); Value frost_21229 = get(t34297, NM(512), SITE(22115)); Value smear_21230 = get(t34297, NM(618), SITE(22116)); Value WHITE36_21231 = get(t34297, NM(1234), SITE(22117)); Value BLACK23_21232 = get(t34297, NM(1235), SITE(22118)); Value hash3_21233 = get(t34297, NM(1420), SITE(22119)); Value noise4_21234 = get(t34297, NM(1423), SITE(22120)); Value here3_21235 = get(t34297, NM(504), SITE(22121)); Value white2_21236 = get(t34297, NM(559), SITE(22122)); Value H7_21237 = get(world_21225, NM(42), SITE(22123)); Value sd_21238 = get(world_21225, NM(516), SITE(22124)); Value RR_21239 = ({ const Value t34298 = world_21225; ({ const Value t34299[] = {Value(a2_21220)}; invoke(t34298, NM(665), SITE(22125), t34299, uint32_t(1)); }); }); Value q2_21240 = ({ const Value t34300[] = {get(world_21225, NM(104), SITE(22126)), RR_21239}; call(G.soilOf_312, undefined, t34300, uint32_t(2)); }); Value soil_21241 = ({ const Value t34301[] = {({ const Value t34302[] = {({ const Value t34303 = L5_21228; ({ const Value t34304[] = {q2_21240}; invoke(t34303, NM(193), SITE(22127), t34304, uint32_t(1)); }); }), Value(0.7)}; call(frost_21229, undefined, t34302, uint32_t(2)); }), get(L5_21228, NM(104), SITE(22128)), Value((0.18 * num(get(L5_21228, NM(65), SITE(22129)))))}; call(mixc18_21227, undefined, t34301, uint32_t(3)); }); Value wet7_21242 = ({ const Value t34305[] = {({ const Value t34306 = get(here3_21235, NM(729), SITE(22130)); truthy(t34306) ? t34306 : Value(0.0); })}; call(G.clamp12_2557, undefined, t34305, uint32_t(1)); }); Value body3_21243 = ({ const Value t34307[] = {soil_21241, ({ const Value t34308[] = {({ const Value t34309[] = {soil_21241, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc18_21227, undefined, t34309, uint32_t(3)); }), BLACK23_21232, Value(0.3)}; call(mixc18_21227, undefined, t34308, uint32_t(3)); }), Value((0.75 * num(wet7_21242)))}; call(mixc18_21227, undefined, t34307, uint32_t(3)); }); Value calm2_21244 = ({ const Value t34310[] = {Value((1.0 - (num(smear_21230) / 2.0)))}; call(G.clamp12_2557, undefined, t34310, uint32_t(1)); }); Value e0_21245 = Value(function(w2157, "e0", 1, {world_21225, noise4_21234, sd_21238, calm2_21244}, 2)); Value e1_21246 = Value(function(w2158, "e1", 1, {world_21225, noise4_21234, sd_21238, calm2_21244}, 2));
Value g_21248 = Value(function(w2160, "g", 1, {t_21219}, 2));
(void)({ g_21248; undefined; });
(void)({ const Value t34311[] = {K2_21217, R6_21218, e0_21245, e1_21246, Value(a2_21220), Value(b_21221)}; call(G.band4_2559, undefined, t34311, uint32_t(6)); });
(void)({ const Value t34313 = ({ const Value t34312[] = {body3_21243}; call(css12_21226, undefined, t34312, uint32_t(1)); }); set(c2_21222, NM(27), t34313, SITE(22131)); t34313; });
(void)({ const Value t34314 = c2_21222; invoke(t34314, NM(204), SITE(22132), nullptr, uint32_t(0)); });
if ((({ Value t34315 = get(t_21219, NM(60), SITE(22133)); less(t34315, get(R6_21218, NM(613), SITE(22134)), 1); }) || ({ Value t34316 = get(t_21219, NM(129), SITE(22135)); less(t34316, get(R6_21218, NM(614), SITE(22136)), 0); }))) {
{
for (Walk t34317(listed({get(t_21219, NM(60), SITE(22137)), get(t_21219, NM(129), SITE(22138))})); t34317.next();) { Value e_21254 = t34317.now();
if ((less(e_21254, get(R6_21218, NM(613), SITE(22139)), 1) && less(e_21254, get(R6_21218, NM(614), SITE(22140)), 0))) {
{
double d_21255 = (equal(e_21254, get(t_21219, NM(60), SITE(22141))) ? (-1.0) : 1.0);
(void)({ const Value t34318 = c2_21222; invoke(t34318, NM(119), SITE(22142), nullptr, uint32_t(0)); });
Value l_21256 = Value(array());
{ double k_21257 = 0.0;
for (; (k_21257 <= 9.0); (k_21257 = (k_21257 + 1.0))) {
{
double z_21258 = (28.0 + ((8.0 * k_21257) / 9.0));
(void)({ const Value t34320 = l_21256; ({ const Value t34321[] = {listed({add(e_21254, Value((d_21255 * (1.2 + (3.4 * num(({ const Value t34322[] = {sd_21238, Value(1745.0), Value(Jround(num(e_21254))), Value(k_21257)}; call(hash3_21233, undefined, t34322, uint32_t(4)); }))))))), Value(z_21258)})}; invoke(t34320, NM(2), SITE(22143), t34321, uint32_t(1)); }); });
}
} }
(void)({ const Value t34323 = c2_21222; ({ const Value t34324[] = {({ const Value t34325[] = {Value((num(e_21254) - (d_21255 * 0.1))), Value(28.0)}; call(PX_21223, undefined, t34325, uint32_t(2)); }), ({ const Value t34326[] = {({ const Value t34327[] = {e_21254}; call(H7_21237, undefined, t34327, uint32_t(1)); }), Value(28.0)}; call(PY_21224, undefined, t34326, uint32_t(2)); })}; invoke(t34323, NM(326), SITE(22144), t34324, uint32_t(2)); }); });
for (Walk t34328(l_21256); t34328.next();) { const Value t34329 = listOf(t34328.now()); Value X_21259 = element(t34329, 0.0); Value z_21260 = element(t34329, 1.0);
(void)({ const Value t34330 = c2_21222; ({ const Value t34331[] = {({ const Value t34332[] = {X_21259, z_21260}; call(PX_21223, undefined, t34332, uint32_t(2)); }), ({ const Value t34333[] = {({ const Value t34334[] = {X_21259}; call(H7_21237, undefined, t34334, uint32_t(1)); }), z_21260}; call(PY_21224, undefined, t34333, uint32_t(2)); })}; invoke(t34330, NM(276), SITE(22145), t34331, uint32_t(2)); }); });
}
(void)({ const Value t34335 = c2_21222; ({ const Value t34336[] = {({ const Value t34337[] = {Value((num(e_21254) - (d_21255 * 0.1))), Value(36.0)}; call(PX_21223, undefined, t34337, uint32_t(2)); }), ({ const Value t34338[] = {({ const Value t34339[] = {e_21254}; call(H7_21237, undefined, t34339, uint32_t(1)); }), Value(36.0)}; call(PY_21224, undefined, t34338, uint32_t(2)); })}; invoke(t34335, NM(276), SITE(22146), t34336, uint32_t(2)); }); });
(void)({ const Value t34340 = c2_21222; invoke(t34340, NM(277), SITE(22147), nullptr, uint32_t(0)); });
(void)({ const Value t34342 = ({ const Value t34341[] = {body3_21243, Value(0.75)}; call(css12_21226, undefined, t34341, uint32_t(2)); }); set(c2_21222, NM(27), t34342, SITE(22148)); t34342; });
(void)({ const Value t34343 = c2_21222; invoke(t34343, NM(204), SITE(22149), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34344(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t34344.next();) { const Value t34345 = listOf(t34344.now()); Value z_21261 = element(t34345, 0.0); Value w_21262 = element(t34345, 1.0); Value k_21263 = element(t34345, 2.0);
{
(void)({ const Value t34346[] = {K2_21217, R6_21218, Value(function(w2161, "", 1, {z_21261, w_21262, noise4_21234, sd_21238}, 2)), Value(function(w2162, "", 1, {z_21261, w_21262, noise4_21234, sd_21238}, 2)), Value(a2_21220), Value(b_21221)}; call(G.band4_2559, undefined, t34346, uint32_t(6)); });
(void)({ const Value t34349 = ({ const Value t34347[] = {({ const Value t34348[] = {body3_21243, BLACK23_21232, Value(0.5)}; call(mixc18_21227, undefined, t34348, uint32_t(3)); }), add(k_21263, Value((0.12 * num(wet7_21242))))}; call(css12_21226, undefined, t34347, uint32_t(2)); }); set(c2_21222, NM(27), t34349, SITE(22150)); t34349; });
(void)({ const Value t34350 = c2_21222; invoke(t34350, NM(204), SITE(22151), nullptr, uint32_t(0)); });
}
}
for (Walk t34351(listed({Value(30.0), Value(31.9), Value(33.7)})); t34351.next();) { Value z_21266 = t34351.now();
{
(void)({ const Value t34352[] = {K2_21217, R6_21218, Value(function(w2163, "", 1, {z_21266, noise4_21234, sd_21238}, 2)), Value(function(w2164, "", 1, {z_21266}, 2)), Value(a2_21220), Value(b_21221)}; call(G.band4_2559, undefined, t34352, uint32_t(6)); });
(void)({ const Value t34355 = ({ const Value t34353[] = {({ const Value t34354[] = {body3_21243, WHITE36_21231, Value(0.35)}; call(mixc18_21227, undefined, t34354, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_21242))))}; call(css12_21226, undefined, t34353, uint32_t(2)); }); set(c2_21222, NM(27), t34355, SITE(22152)); t34355; });
(void)({ const Value t34356 = c2_21222; invoke(t34356, NM(204), SITE(22153), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34357 = c2_21222; invoke(t34357, NM(119), SITE(22154), nullptr, uint32_t(0)); });
{ double i_21269 = std::floor((a2_21220 / 0.8));
for (; ((i_21269 * 0.8) < b_21221); (i_21269 = (i_21269 + 1.0))) {
{
Value h4_21270 = ({ const Value t34359[] = {sd_21238, Value(1759.0), Value(i_21269)}; call(hash3_21233, undefined, t34359, uint32_t(3)); });
if (less(h4_21270, Value(0.62), 1)) {
continue;
}
double X_21271 = (({ double t34360 = i_21269; (t34360 + (num(h4_21270) / 0.62)); }) * 0.8); Value z_21272 = ({ Value t34365 = ({ const Value t34361[] = {({ const Value t34362 = world_21225; ({ const Value t34363[] = {Value(X_21271)}; invoke(t34362, NM(661), SITE(22155), t34363, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34361, uint32_t(1)); }); add(t34365, Value((7.6 * num(({ const Value t34364[] = {sd_21238, Value(1760.0), Value(i_21269)}; call(hash3_21233, undefined, t34364, uint32_t(3)); }))))); }); double w_21273 = ({ double t34367 = (0.05 + ((0.12 * Jpow(num(({ const Value t34366[] = {sd_21238, Value(1761.0), Value(i_21269)}; call(hash3_21233, undefined, t34366, uint32_t(3)); })), 3.0)) * 2.0)); (t34367 + (num(smear_21230) * 0.16)); }); double m3_21274 = ({ Value t34368 = get(K2_21217, NM(116), SITE(22156)); (num(t34368) / num(add(z_21272, get(K2_21217, NM(517), SITE(22157))))); });
if (((X_21271 > a2_21220) && (X_21271 < b_21221))) {
(void)({ const Value t34369 = c2_21222; ({ const Value t34370[] = {Value((num(({ const Value t34371[] = {Value(X_21271), z_21272}; call(PX_21223, undefined, t34371, uint32_t(2)); })) - (w_21273 * m3_21274))), Value((num(({ const Value t34372[] = {({ const Value t34373[] = {Value(X_21271)}; call(H7_21237, undefined, t34373, uint32_t(1)); }), z_21272}; call(PY_21224, undefined, t34372, uint32_t(2)); })) - (0.05 * m3_21274))), Value(((2.0 * w_21273) * m3_21274)), Value(Jmax(0.7, (0.05 * m3_21274)))}; invoke(t34369, NM(120), SITE(22158), t34370, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t34376 = ({ const Value t34374[] = {({ const Value t34375[] = {body3_21243, (less(white2_21236, Value(0.3), 1) ? WHITE36_21231 : BLACK23_21232), Value(0.42)}; call(mixc18_21227, undefined, t34375, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_21244)))))}; call(css12_21226, undefined, t34374, uint32_t(2)); }); set(c2_21222, NM(27), t34376, SITE(22159)); t34376; });
(void)({ const Value t34377 = c2_21222; invoke(t34377, NM(204), SITE(22160), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34379 = less(wet7_21242, Value(0.25), 1); t34379 ? Value(t34379) : ({ const Value t34378[] = {world_21225}; call(G.soilWet_2566, undefined, t34378, uint32_t(1)); }); }))) {
{
double W9_21275 = Jmax(num(wet7_21242), 0.3);
(void)({ const Value t34380 = c2_21222; invoke(t34380, NM(119), SITE(22161), nullptr, uint32_t(0)); });
{ Box* i_21276 = box(Value(std::floor((a2_21220 / 21.0))));
for (bool t34381 = false;; t34381 = true) { if (t34381) { i_21276 = box(i_21276->v); (i_21276->v = Value((num(i_21276->v) + 1.0)));
 } if (!((num(i_21276->v) * 21.0) < b_21221)) break;
{

if (less(f2165(0.0, hash3_21233, sd_21238, i_21276), Value((0.25 + (0.6 * W9_21275))), 1)) {
continue;
}
double X_21278 = (num(({ Value t34382 = i_21276->v; add(t34382, f2165(1.0, hash3_21233, sd_21238, i_21276)); })) * 21.0); Value z_21279 = ({ Value t34383 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t34383, double(i32((num(f2165(2.0, hash3_21233, sd_21238, i_21276)) * 4.0)) | i32(0.0))); }); double m3_21280 = ({ Value t34384 = get(K2_21217, NM(116), SITE(22162)); (num(t34384) / num(add(z_21279, get(K2_21217, NM(517), SITE(22163))))); }); double r4_21281 = ((0.7 + (1.5 * num(f2165(3.0, hash3_21233, sd_21238, i_21276)))) * m3_21280);
if (((X_21278 < (a2_21220 + 2.0)) || (X_21278 > (b_21221 - 2.0)))) {
continue;
}
(void)({ const Value t34385 = c2_21222; ({ const Value t34386[] = {add(({ const Value t34387[] = {Value(X_21278), z_21279}; call(PX_21223, undefined, t34387, uint32_t(2)); }), Value(r4_21281)), ({ const Value t34388[] = {({ const Value t34389[] = {Value(X_21278)}; call(H7_21237, undefined, t34389, uint32_t(1)); }), z_21279}; call(PY_21224, undefined, t34388, uint32_t(2)); })}; invoke(t34385, NM(326), SITE(22164), t34386, uint32_t(2)); }); });
(void)({ const Value t34390 = c2_21222; ({ const Value t34391[] = {({ const Value t34392[] = {Value(X_21278), z_21279}; call(PX_21223, undefined, t34392, uint32_t(2)); }), ({ const Value t34393[] = {({ const Value t34394[] = {Value(X_21278)}; call(H7_21237, undefined, t34394, uint32_t(1)); }), z_21279}; call(PY_21224, undefined, t34393, uint32_t(2)); }), Value((r4_21281 + ((num(smear_21230) * m3_21280) * 0.3))), Value(Jmax(0.9, (r4_21281 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t34390, NM(324), SITE(22165), t34391, uint32_t(7)); }); });
}
} }
(void)({ const Value t34397 = ({ const Value t34395[] = {({ const Value t34396[] = {get(L5_21228, NM(506), SITE(22166)), body3_21243, Value(0.35)}; call(mixc18_21227, undefined, t34396, uint32_t(3)); }), Value(0.5)}; call(css12_21226, undefined, t34395, uint32_t(2)); }); set(c2_21222, NM(27), t34397, SITE(22167)); t34397; });
(void)({ const Value t34398 = c2_21222; invoke(t34398, NM(204), SITE(22168), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// marks 80240
Value f2166(Value K2_21283, Value R6_21284) { Globals& G = *now_; 
Box* mid6_21325 = box();
const Value t34421 = K2_21283; needObject(t34421); Value c2_21285 = get(t34421, NM(186), SITE(22173)); Value PX_21286 = get(t34421, NM(523), SITE(22174)); Value PY_21287 = get(t34421, NM(524), SITE(22175)); Value world_21288 = get(t34421, NM(515), SITE(22176)); Value css12_21289 = get(t34421, NM(479), SITE(22177)); Value mixc18_21290 = get(t34421, NM(480), SITE(22178)); Value L5_21291 = get(t34421, NM(207), SITE(22179)); Value WHITE36_21292 = get(t34421, NM(1234), SITE(22180)); Value BLACK23_21293 = get(t34421, NM(1235), SITE(22181)); Value smear_21294 = get(t34421, NM(618), SITE(22182)); Value ground8_21295 = get(t34421, NM(611), SITE(22183)); Value v_21296 = get(t34421, NM(296), SITE(22184)); const Value t34422 = R6_21284; needObject(t34422); Value Q6_21297 = get(t34422, NM(1262), SITE(22185)); Value M7_21298 = get(t34422, NM(1424), SITE(22186)); Value X0_21299 = get(t34422, NM(613), SITE(22187)); Value X1_21300 = get(t34422, NM(614), SITE(22188)); Value dX_21301 = get(t34422, NM(1422), SITE(22189)); Value P15_21302 = get(t34422, NM(887), SITE(22190)); Value H7_21303 = get(world_21288, NM(42), SITE(22191)); Value S44_21304 = f785(world_21288, Value((num(add(X0_21299, X1_21300)) / 2.0))); Value land2_21305 = get(world_21288, NM(104), SITE(22192)); bool uniform_21306 = (({ Value t34423 = element(Q6_21297, 0.0); equal(t34423, element(Q6_21297, M7_21298)); }) && ({ Value t34424 = element(Q6_21297, 0.0); equal(t34424, element(Q6_21297, double(i32(num(M7_21298)) >> (u32(1.0) & 31)))); })); Value white2_21308 = ({ const Value t34425[] = {get(L5_21291, NM(49), SITE(22193)), WHITE36_21292, Value(({ double t34426 = (0.45 + (0.3 * num(get(L5_21291, NM(502), SITE(22194))))); (t34426 - (0.27 * num(get(L5_21291, NM(65), SITE(22195))))); }))}; call(mixc18_21290, undefined, t34425, uint32_t(3)); }); Value at19_21310 = Value(function(w2169, "at19", 1, {Q6_21297, X0_21299, dX_21301, M7_21298}, 2));
Value bare6_21311 = get(R6_21284, NM(86), SITE(22196));
Value A_3_21312 = ({ const Value t34427[] = {world_21288}; call(G.ageOf_1885, undefined, t34427, uint32_t(1)); }); Value parts5_21313 = ({ const Value t34428 = A_3_21312; ({ const Value t34429[] = {X0_21299, X1_21300}; invoke(t34428, NM(578), SITE(22197), t34429, uint32_t(2)); }); });

Value kinds4_21317 = Value(array());
{ double k_21360 = std::floor((num(X0_21299) / G.PATCH_1440));
for (; less(Value(({ double t34431 = k_21360; (t34431 * G.PATCH_1440); })), X1_21300, 0); (k_21360 = (k_21360 + 1.0))) {
{
Value q2_21361 = f785(world_21288, Value(({ double t34432 = k_21360; (t34432 * G.PATCH_1440); })));
if (!truthy(({ const Value t34433 = kinds4_21317; ({ const Value t34434[] = {q2_21361}; invoke(t34433, NM(443), SITE(22198), t34434, uint32_t(1)); }); }))) {
(void)({ const Value t34435 = kinds4_21317; ({ const Value t34436[] = {q2_21361}; invoke(t34435, NM(2), SITE(22199), t34436, uint32_t(1)); }); });
}
}
} }


Value loose3_21321 = Value(function(w2178, "loose3", 1, {S44_21304}, 2)); Value rim0_21322 = Value(function(w2179, "rim0", 1, {}, 2)); Value rim1_21323 = Value(function(w2180, "rim1", 1, {}, 2));
(void)({ Value t34437 = Value(function(w2181, "", 1, {rim0_21322, Q6_21297}, 2)); Value t34438 = get(S44_21304, NM(452), SITE(22200)); double t34439 = (0.6 * num(get(element(Q6_21297, double(i32(num(M7_21298)) >> (u32(1.0) & 31))), NM(452), SITE(22201)))); f2172(t34437, t34438, t34439, 1.0, Value(function(w2182, "", 1, {loose3_21321, S44_21304}, 2)), 2.0, parts5_21313, c2_21285, M7_21298, bare6_21311, Q6_21297, PX_21286, PY_21287, H7_21303, X0_21299, dX_21301, css12_21289, smear_21294, A_3_21312, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308); });
(void)({ Value t34440 = Value(function(w2183, "", 1, {rim1_21323, Q6_21297}, 2)); Value t34441 = get(S44_21304, NM(452), SITE(22202)); double t34442 = (0.95 * num(get(element(Q6_21297, double(i32(num(M7_21298)) >> (u32(1.0) & 31))), NM(452), SITE(22203)))); f2172(t34440, t34441, t34442, 1.6, Value(function(w2184, "", 1, {loose3_21321, S44_21304}, 2)), 0.0, parts5_21313, c2_21285, M7_21298, bare6_21311, Q6_21297, PX_21286, PY_21287, H7_21303, X0_21299, dX_21301, css12_21289, smear_21294, A_3_21312, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308); });
if (truthy(f2175(loose3_21321, uniform_21306, Q6_21297, M7_21298))) {
{
(void)f2174(rim0_21322, get(S44_21304, NM(452), SITE(22204)), 0.6, loose3_21321, 1.0, MISSING, kinds4_21317, parts5_21313, smear_21294, v_21296, c2_21285, at19_21310, X0_21299, dX_21301, M7_21298, bare6_21311, world_21288, PX_21286, PY_21287, H7_21303, css12_21289, A_3_21312, Q6_21297, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308);
(void)f2174(rim1_21323, get(S44_21304, NM(452), SITE(22205)), 0.95, loose3_21321, 1.0, MISSING, kinds4_21317, parts5_21313, smear_21294, v_21296, c2_21285, at19_21310, X0_21299, dX_21301, M7_21298, bare6_21311, world_21288, PX_21286, PY_21287, H7_21303, css12_21289, A_3_21312, Q6_21297, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308);
}
}
if (truthy(({ const bool t34443 = !truthy(f2175(Value(function(w2185, "", 1, {}, 2)), uniform_21306, Q6_21297, M7_21298)); t34443 ? Value(t34443) : f2175(Value(function(w2186, "", 1, {}, 2)), uniform_21306, Q6_21297, M7_21298); }))) {
(void)f2224(K2_21283, R6_21284);
}
if (truthy(get(S44_21304, NM(387), SITE(22206)))) {
{ Box* l_21401 = box(Value(1.0));
for (bool t34444 = false;; t34444 = true) { if (t34444) { l_21401 = box(l_21401->v); (l_21401->v = Value((num(l_21401->v) + 1.0)));
 } if (!({ Value t34445 = l_21401->v; less(t34445, Value(f2177(TX(1960), M7_21298, Q6_21297)), 0); })) break;
(void)({ Value t34446 = Value(function(w2187, "", 0, {Value(reinterpret_cast<uint64_t>(l_21401), 0)}, 2)); Value t34447 = Value(function(w2188, "", 1, {Value(reinterpret_cast<uint64_t>(l_21401), 0)}, 2)); f2174(t34446, TX(70), 0.75, t34447, num(add(Value(2.0), l_21401->v)), 1.0, kinds4_21317, parts5_21313, smear_21294, v_21296, c2_21285, at19_21310, X0_21299, dX_21301, M7_21298, bare6_21311, world_21288, PX_21286, PY_21287, H7_21303, css12_21289, A_3_21312, Q6_21297, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308); });
} }
}
{ Box* l_21403 = box(Value(1.0));
for (bool t34448 = false;; t34448 = true) { if (t34448) { l_21403 = box(l_21403->v); (l_21403->v = Value((num(l_21403->v) + 1.0)));
 } if (!({ Value t34449 = l_21403->v; less(t34449, Value(f2177(TX(1960), M7_21298, Q6_21297)), 0); })) break;
(void)({ Value t34450 = Value(function(w2189, "", 0, {Value(reinterpret_cast<uint64_t>(l_21403), 0)}, 2)); Value t34451 = Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(l_21403), 0)}, 2)); f2174(t34450, TX(92), 0.9, t34451, num(add(Value(2.0), l_21403->v)), MISSING, kinds4_21317, parts5_21313, smear_21294, v_21296, c2_21285, at19_21310, X0_21299, dX_21301, M7_21298, bare6_21311, world_21288, PX_21286, PY_21287, H7_21303, css12_21289, A_3_21312, Q6_21297, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308); });
} }
{ Box* l_21405 = box(Value(1.0));
for (bool t34452 = false;; t34452 = true) { if (t34452) { l_21405 = box(l_21405->v); (l_21405->v = Value((num(l_21405->v) + 1.0)));
 } if (!({ Value t34453 = l_21405->v; less(t34453, Value(f2177(TX(249), M7_21298, Q6_21297)), 0); })) break;
(void)({ Value t34454 = Value(function(w2191, "", 1, {Value(reinterpret_cast<uint64_t>(l_21405), 0)}, 2)); Value t34455 = Value(function(w2192, "", 1, {Value(reinterpret_cast<uint64_t>(l_21405), 0)}, 2)); f2174(t34454, TX(92), 0.8, t34455, num(add(Value(4.0), l_21405->v)), MISSING, kinds4_21317, parts5_21313, smear_21294, v_21296, c2_21285, at19_21310, X0_21299, dX_21301, M7_21298, bare6_21311, world_21288, PX_21286, PY_21287, H7_21303, css12_21289, A_3_21312, Q6_21297, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308); });
} }

mid6_21325->v = Value(function(w2197, "mid6", 1, {}, 2)); Value blind_21326 = get(R6_21284, NM(662), SITE(22207));
if (truthy(f2175(Value(function(w2199, "", 1, {}, 2)), uniform_21306, Q6_21297, M7_21298))) {
{
Value two11_21422 = get(S44_21304, NM(1425), SITE(22208));
{
Value K0_21423 = get(S44_21304, NM(1426), SITE(22209)); Value k_21424 = get(S44_21304, NM(1194), SITE(22210));
if (truthy(({ const Value t34456 = get(S44_21304, NM(97), SITE(22211)); !truthy(t34456) ? t34456 : f2175(Value(function(w2201, "", 1, {}, 2)), uniform_21306, Q6_21297, M7_21298); }))) {
(void)f2193(Value(function(w2202, "", 1, {}, 2)), Q6_21297, c2_21285, PX_21286, X0_21299, dX_21301, mid6_21325, PY_21287, H7_21303, css12_21289, M7_21298, bare6_21311, mixc18_21290, L5_21291);
}
(void)f2174(mid6_21325->v, K0_21423, 0.92, Value(function(w2203, "", 2, {blind_21326}, 2)), MISSING, MISSING, kinds4_21317, parts5_21313, smear_21294, v_21296, c2_21285, at19_21310, X0_21299, dX_21301, M7_21298, bare6_21311, world_21288, PX_21286, PY_21287, H7_21303, css12_21289, A_3_21312, Q6_21297, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308);
for (Walk t34457((truthy(two11_21422) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t34457.next();) { Value e_21431 = t34457.now();
(void)({ Value t34458 = Value(function(w2204, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21325), 0), Q6_21297, e_21431}, 2)); double t34459 = (truthy(two11_21422) ? 0.95 : 1.5); f2172(t34458, k_21424, 0.9, t34459, Value(function(w2205, "", 2, {blind_21326}, 2)), MISSING, parts5_21313, c2_21285, M7_21298, bare6_21311, Q6_21297, PX_21286, PY_21287, H7_21303, X0_21299, dX_21301, css12_21289, smear_21294, A_3_21312, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308); });
}
for (Walk t34460(listed({Value((-1.0)), Value(1.0)})); t34460.next();) { Value e_21435 = t34460.now();
(void)({ Value t34461 = Value(function(w2206, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21325), 0), Q6_21297, e_21435}, 2)); Value t34462 = (equal(K0_21423, TX(58)) ? TX(58) : k_21424); f2172(t34461, t34462, 0.85, 1.1, Value(function(w2207, "", 1, {}, 2)), MISSING, parts5_21313, c2_21285, M7_21298, bare6_21311, Q6_21297, PX_21286, PY_21287, H7_21303, X0_21299, dX_21301, css12_21289, smear_21294, A_3_21312, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308); });
}
}
if (!uniform_21306) {
{
(void)({ const Value t34463 = c2_21285; invoke(t34463, NM(119), SITE(22212), nullptr, uint32_t(0)); });
{ double j_21438 = std::floor((num(X0_21299) / 5.0));
for (; less(Value((j_21438 * 5.0)), X1_21300, 0); (j_21438 = (j_21438 + 1.0))) {
{
double X_21439 = (j_21438 * 5.0); Value i_21440 = ({ const Value t34465[] = {Value(Jround(((X_21439 - num(X0_21299)) / num(dX_21301)))), Value(0.0), M7_21298}; call(G.clamp12_2557, undefined, t34465, uint32_t(3)); }); Value q2_21441 = element(Q6_21297, i_21440);
if (truthy(({ const bool t34466 = ((!less(get(q2_21441, NM(4), SITE(22213)), Value(0.02), 1) || less(get(q2_21441, NM(740), SITE(22214)), Value(0.1), 1)) || !f2198(q2_21441)); t34466 ? Value(t34466) : element(bare6_21311, i_21440); }))) {
continue;
}
double z_21442 = f2197(q2_21441);
(void)({ const Value t34467 = c2_21285; ({ const Value t34468[] = {({ const Value t34469[] = {Value(X_21439), Value((z_21442 - 0.3))}; call(PX_21286, undefined, t34469, uint32_t(2)); }), ({ const Value t34470[] = {({ const Value t34471[] = {Value(X_21439)}; call(H7_21303, undefined, t34471, uint32_t(1)); }), Value((z_21442 - 0.3))}; call(PY_21287, undefined, t34470, uint32_t(2)); })}; invoke(t34467, NM(326), SITE(22215), t34468, uint32_t(2)); }); });
(void)({ const Value t34472 = c2_21285; ({ const Value t34473[] = {({ const Value t34474[] = {Value((X_21439 + 2.4)), Value((z_21442 + 0.5))}; call(PX_21286, undefined, t34474, uint32_t(2)); }), ({ const Value t34475[] = {({ const Value t34476[] = {Value(X_21439)}; call(H7_21303, undefined, t34476, uint32_t(1)); }), Value((z_21442 + 0.5))}; call(PY_21287, undefined, t34475, uint32_t(2)); })}; invoke(t34472, NM(276), SITE(22216), t34473, uint32_t(2)); }); });
}
} }
(void)({ const Value t34478 = ({ const Value t34477[] = {f2168(get(S44_21304, NM(1426), SITE(22217)), mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308), Value((0.6 / (1.0 + (num(smear_21294) * 0.8))))}; call(css12_21289, undefined, t34477, uint32_t(2)); }); set(c2_21285, NM(289), t34478, SITE(22218)); t34478; });
(void)({ const double t34479 = 1.2; set(c2_21285, NM(290), Value(t34479), SITE(22219)); t34479; });
(void)({ const Value t34480 = c2_21285; invoke(t34480, NM(291), SITE(22220), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2175(Value(function(w2208, "", 1, {}, 2)), uniform_21306, Q6_21297, M7_21298))) {
{
Value k_21446 = get(S44_21304, NM(1427), SITE(22221));
(void)({ Value t34481 = Value(function(w2211, "", 1, {Q6_21297}, 2)); f2172(t34481, k_21446, 0.75, 1.2, Value(function(w2212, "", 1, {}, 2)), MISSING, parts5_21313, c2_21285, M7_21298, bare6_21311, Q6_21297, PX_21286, PY_21287, H7_21303, X0_21299, dX_21301, css12_21289, smear_21294, A_3_21312, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308); });
(void)({ Value t34482 = Value(function(w2213, "", 1, {Q6_21297}, 2)); f2172(t34482, k_21446, 0.4, 0.9, Value(function(w2214, "", 1, {}, 2)), MISSING, parts5_21313, c2_21285, M7_21298, bare6_21311, Q6_21297, PX_21286, PY_21287, H7_21303, X0_21299, dX_21301, css12_21289, smear_21294, A_3_21312, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308); });

Value grass4_21448 = Value(function(w2218, "grass4", 1, {}, 2)); Value wall6_21449 = Value(function(w2219, "wall6", 1, {}, 2));
(void)({ Value t34483 = Value(function(w2220, "", 1, {}, 2)); f2215(grass4_21448, t34483, Value(function(w2221, "", 1, {}, 2)), 0.0, 0.0, c2_21285, Q6_21297, PX_21286, X0_21299, dX_21301, PY_21287, P15_21302, M7_21298); });
(void)({ const Value t34486 = ({ const Value t34484[] = {(truthy(get(R6_21284, NM(528), SITE(22223))) ? ({ const Value t34485[] = {get(R6_21284, NM(1428), SITE(22222)), BLACK23_21293, Value(0.35)}; call(mixc18_21290, undefined, t34485, uint32_t(3)); }) : ground8_21295)}; call(css12_21289, undefined, t34484, uint32_t(1)); }); set(c2_21285, NM(27), t34486, SITE(22224)); t34486; });
(void)({ const Value t34487 = c2_21285; invoke(t34487, NM(204), SITE(22225), nullptr, uint32_t(0)); });
Value zw_21450 = Value(function(w2222, "zw", 1, {}, 2));
if (truthy(f2175(wall6_21449, uniform_21306, Q6_21297, M7_21298))) {
{
(void)f2215(wall6_21449, zw_21450, zw_21450, 0.0, 0.85, c2_21285, Q6_21297, PX_21286, X0_21299, dX_21301, PY_21287, P15_21302, M7_21298);
(void)({ const Value t34492 = ({ const Value t34488[] = {({ const Value t34489[] = {({ const Value t34490 = L5_21291; ({ const Value t34491[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t34490, NM(193), SITE(22226), t34491, uint32_t(1)); }); }), get(L5_21291, NM(104), SITE(22227)), Value(0.22)}; call(mixc18_21290, undefined, t34489, uint32_t(3)); })}; call(css12_21289, undefined, t34488, uint32_t(1)); }); set(c2_21285, NM(27), t34492, SITE(22228)); t34492; });
(void)({ const Value t34493 = c2_21285; invoke(t34493, NM(204), SITE(22229), nullptr, uint32_t(0)); });
(void)f2215(wall6_21449, zw_21450, zw_21450, 0.78, 0.87, c2_21285, Q6_21297, PX_21286, X0_21299, dX_21301, PY_21287, P15_21302, M7_21298);
(void)({ const Value t34498 = ({ const Value t34494[] = {({ const Value t34495[] = {({ const Value t34496 = L5_21291; ({ const Value t34497[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t34496, NM(193), SITE(22230), t34497, uint32_t(1)); }); }), get(L5_21291, NM(104), SITE(22231)), Value(0.15)}; call(mixc18_21290, undefined, t34495, uint32_t(3)); })}; call(css12_21289, undefined, t34494, uint32_t(1)); }); set(c2_21285, NM(27), t34498, SITE(22232)); t34498; });
(void)({ const Value t34499 = c2_21285; invoke(t34499, NM(204), SITE(22233), nullptr, uint32_t(0)); });
Value fade_21475 = ({ const Value t34500[] = {Value((1.0 - (num(smear_21294) / 2.4)))}; call(G.clamp12_2557, undefined, t34500, uint32_t(1)); });
if (less(fade_21475, Value(0.05), 1)) {
{
(void)({ const Value t34501 = c2_21285; invoke(t34501, NM(119), SITE(22234), nullptr, uint32_t(0)); });
{ double X_21476 = (std::ceil((num(X0_21299) / 6.0)) * 6.0);
for (; less(Value(X_21476), X1_21300, 0); (void)(X_21476 = (X_21476 + 6.0))) {
{
Value q2_21477 = f2169(Value(X_21476), Q6_21297, X0_21299, dX_21301, M7_21298);
if (!f2219(q2_21477)) {
continue;
}
double z_21478 = f2222(q2_21477);
(void)({ const Value t34503 = c2_21285; ({ const Value t34504[] = {({ const Value t34505[] = {Value(X_21476), Value(z_21478)}; call(PX_21286, undefined, t34505, uint32_t(2)); }), ({ const Value t34506[] = {({ const Value t34507[] = {Value(X_21476)}; call(H7_21303, undefined, t34507, uint32_t(1)); }), Value(z_21478)}; call(PY_21287, undefined, t34506, uint32_t(2)); })}; invoke(t34503, NM(326), SITE(22235), t34504, uint32_t(2)); }); });
(void)({ const Value t34508 = c2_21285; ({ const Value t34509[] = {({ const Value t34510[] = {Value(X_21476), Value(z_21478)}; call(PX_21286, undefined, t34510, uint32_t(2)); }), ({ const Value t34511[] = {add(({ const Value t34512[] = {Value(X_21476)}; call(H7_21303, undefined, t34512, uint32_t(1)); }), Value(0.8)), Value(z_21478)}; call(PY_21287, undefined, t34511, uint32_t(2)); })}; invoke(t34508, NM(276), SITE(22236), t34509, uint32_t(2)); }); });
}
} }
(void)({ const Value t34514 = ({ const Value t34513[] = {BLACK23_21293, Value((0.3 * num(fade_21475)))}; call(css12_21289, undefined, t34513, uint32_t(2)); }); set(c2_21285, NM(289), t34514, SITE(22237)); t34514; });
(void)({ const double t34515 = 0.9; set(c2_21285, NM(290), Value(t34515), SITE(22238)); t34515; });
(void)({ const Value t34516 = c2_21285; invoke(t34516, NM(291), SITE(22239), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2175(grass4_21448, uniform_21306, Q6_21297, M7_21298))) {
{
if (uniform_21306) {
(void)({ const Value t34517 = R6_21284; ({ const Value t34518[] = {X0_21299, X1_21300, Value(f2222(element(Q6_21297, 0.0))), Value(0.78), Value(1.0)}; invoke(t34517, NM(740), SITE(22240), t34518, uint32_t(5)); }); });
} else {
{
Box* a2_21479 = box(null);

{ double i_21483 = 0.0;
for (; less(Value(i_21483), M7_21298, 2); (i_21483 = (i_21483 + 1.0))) {
{
Value X_21484 = add(X0_21299, Value((i_21483 * num(dX_21301))));
if (f2218(element(Q6_21297, i_21483))) {
(void)({ Value t34520 = a2_21479->v; if (t34520.none()) { t34520 = X_21484; a2_21479->v = t34520; } t34520; });
} else {
(void)f2223(X_21484, a2_21479, R6_21284, zw_21450, at19_21310, Q6_21297, X0_21299, dX_21301, M7_21298);
}
}
} }
(void)f2223(X1_21300, a2_21479, R6_21284, zw_21450, at19_21310, Q6_21297, X0_21299, dX_21301, M7_21298);
}
}
}
}
}
}
(void)f2228(K2_21283, R6_21284, f2168(TX(92), mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308), at19_21310);
(void)f2230(K2_21283, R6_21284, white2_21308);
(void)({ land2_21305; undefined; });
return undefined;
}
// function 80327
Value w2188(const Call& c) { (void)c;   Box* l_21401 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21402 = c[0]; 
return Value(({ Value t34610 = get(q2_21402, NM(126), SITE(22294)); less(t34610, add(l_21401->v, Value(0.55)), 1); }));
}
// across4 83472
Value f2332(Value z_22892, Value q2_22893, Value flat12_22894, Value al_22895, Box* ground8_22252, Box* c2_22158, Value box11_22159, Box* right2_22193, Box* L5_22216, Box* w_22163, Box* sunX_22200, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; if (missing(q2_22893)) q2_22893 = ground8_22252->v; if (missing(flat12_22894)) flat12_22894 = Value(false); if (missing(al_22895)) al_22895 = Value(1.0); 
Value g_22896 = ({ const Value t38258 = c2_22158->v; ({ const Value t38259[] = {get(box11_22159, NM(7), SITE(24450)), Value(0.0), right2_22193->v, Value(0.0)}; invoke(t38258, NM(301), SITE(24451), t38259, uint32_t(4)); }); }); double a2_22897 = f2610(z_22892, airy2_22257, L5_22216, st6_22161, here3_22186);
double lit__22898 = (less(get(L5_22216->v, NM(874), SITE(24453)), Value(0.01), 1) ? ({ double t38261 = (0.14 + (0.11 * num(({ const Value t38260[] = {z_22892, Value(60.0), Value(600.0)}; call(G.ease_267, undefined, t38260, uint32_t(3)); })))); (t38261 * num(get(L5_22216->v, NM(874), SITE(24452)))); }) : 0.0);
{ double i_22899 = 0.0;
for (; (i_22899 <= 4.0); (i_22899 = (i_22899 + 1.0))) {
{
double d_22900 = ({ double t38264 = (num(({ Value t38263 = get(box11_22159, NM(7), SITE(24454)); add(t38263, Value(((num(w_22163->v) * i_22899) / 4.0))); })) - num(sunX_22200->v)); (t38264 / (num(w_22163->v) * 0.42)); });
(void)({ const Value t38265 = g_22896; ({ const Value t38266[] = {Value((i_22899 / 4.0)), ({ const Value t38267[] = {({ const Value t38268[] = {({ const Value t38269[] = {q2_22893, (truthy(flat12_22894) ? get(L5_22216->v, NM(57), SITE(24455)) : ({ const Value t38270 = L5_22216->v; ({ const Value t38271[] = {Value((i_22899 / 4.0))}; invoke(t38270, NM(1446), SITE(24456), t38271, uint32_t(1)); }); })), Value(a2_22897)}; call(G.mixc3_2577, undefined, t38269, uint32_t(3)); }), ({ const Value t38272 = L5_22216->v; ({ const Value t38273[] = {Value((i_22899 / 4.0))}; invoke(t38272, NM(573), SITE(24457), t38273, uint32_t(1)); }); }), Value((lit__22898 + ((0.16 * num(get(L5_22216->v, NM(1447), SITE(24458)))) * std::exp(((-d_22900) * d_22900)))))}; call(G.mixc3_2577, undefined, t38268, uint32_t(3)); }), al_22895}; call(G.css2_2576, undefined, t38267, uint32_t(2)); })}; invoke(t38265, NM(45), SITE(24459), t38266, uint32_t(2)); }); });
}
} }
return g_22896;
}
Value w2332(const Call& c) { (void)c; Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22159 = c.fn->held_()[2]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22161 = c.fn->held_()[8]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2332(c[0], c[1], c[2], c[3], ground8_22252, c2_22158, box11_22159, right2_22193, L5_22216, w_22163, sunX_22200, airy2_22257, st6_22161, here3_22186)); }
// low9 86733
Value f2583(Value X_24744, Value A4_24729, Value B15_24730, Value world_22160) { Globals& G = *now_; 
return ({ const Value t43212[] = {Value(({ double t43215 = ({ double t43213 = (num(X_24744) - num(A4_24729)); Jmin(t43213, (num(B15_24730) - num(X_24744))); }); (t43215 + (1.6 * num(({ const Value t43214[] = {get(world_22160, NM(516), SITE(27315)), Value(745.0), Value((num(X_24744) * 0.9))}; call(G.noise_269, undefined, t43214, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_267, undefined, t43212, uint32_t(3)); });
}
// function 85481
Value w2685(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22293 = num(c.fn->held_()[2]); const Value A3_22299 = c.fn->held_()[3]; Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22160 = c.fn->held_()[5]; Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22297 = c.fn->held_()[8]; const Value V5_22298 = c.fn->held_()[9]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25153 = c[0]; Value k2_25154 = c[1]; 
return ({ const Value t43664 = c2_22158->v; const Value t43665 = element(t43664, (truthy(k2_25154) ? TX(257) : TX(258))); ({ Arr* t43666 = array(1); spread(t43666, f2683(i_25153, X0_22294, dX_22293, A3_22299, seaNow_22284, world_22160, PX_22194, PY_22195, P15_22297, V5_22298, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); const Value t43666r = call(t43665, t43664, t43666->a, uint32_t(t43666->n)); keep(t43666); t43666r; }); });
}
// end2 86922
Value f2720(Value s2_25390, double D11_25348, Value H7_25353, double i0_25350, double R6_25349) { 
double q2_25391 = std::floor((num(s2_25390) / D11_25348)); double f3_25392 = ((num(s2_25390) / D11_25348) - q2_25391);
return ({ Value t44112 = f2719(q2_25391, H7_25353, i0_25350, R6_25349); add(t44112, Value((({ Value t44111 = f2719((q2_25391 + 1.0), H7_25353, i0_25350, R6_25349); (num(t44111) - num(f2719(q2_25391, H7_25353, i0_25350, R6_25349))); }) * f3_25392))); });
}
// X 86934
Value f2721(Value s2_25395, Value x_25341, double a2_25346, Value b_25347, Value w_25343) { 
return add(x_25341, Value((({ double t44113 = (num(s2_25395) - a2_25346); (t44113 / (num(b_25347) - a2_25346)); }) * num(w_25343))));
}
// function 86968
Value w2729(const Call& c) { (void)c;   const Value q2_25414 = c.fn->held_()[0]; const double per_25367 = num(c.fn->held_()[1]);  Value o_25415 = c[0]; 
return ({ const Value t44129 = ({ const Value t44127 = ({ const bool t44125 = !equal(o_25415, q2_25414); !t44125 ? Value(t44125) : get(o_25415, NM(1630), SITE(27979)); }); !truthy(t44127) ? t44127 : Value((std::fabs(({ Value t44126 = get(o_25415, NM(103), SITE(27980)); (num(t44126) - num(get(q2_25414, NM(103), SITE(27981)))); })) < (13.5 * per_25367))); }); !truthy(t44129) ? t44129 : Value(({ Value t44128 = get(o_25415, NM(61), SITE(27982)); less(t44128, get(q2_25414, NM(61), SITE(27983)), 1); })); });
}
// function 86973
Value w2732(const Call& c) { (void)c;     Value q2_25423 = c[0]; 
return get(q2_25423, NM(91), SITE(27989));
}
// function 99795
Value w3039(const Call& c) { (void)c;   const Value c2_27394 = c.fn->held_()[0];  const Value t48455 = listOf(c[0]); Value x_27430 = element(t48455, 0.0); Value y_27431 = element(t48455, 1.0); Value e_27432 = c[1]; 
return ({ const Value t48456 = c2_27394; const Value t48457 = element(t48456, (truthy(e_27432) ? TX(257) : TX(258))); ({ const Value t48458[] = {x_27430, y_27431}; call(t48457, t48456, t48458, uint32_t(2)); }); });
}
// function 108443
Value w3281(const Call& c) { (void)c;   const double G23_29516 = num(c.fn->held_()[0]);  Value y_29542 = c[0]; 
return listed({listed({Value(0.25), y_29542}), listed({Value((G23_29516 - 0.25)), y_29542})});
}
// out10 109831
bool f3291(double X_29683, Value gone2_29678, double G23_29672) { 
return (std::fabs((X_29683 - num(gone2_29678))) < (G23_29672 * 1.2));
}
// function 117492
Value w3475(const Call& c) { (void)c;     Value v_31285 = c[0]; 
return Value((num(v_31285) * 0.35));
}
// function 117646
Value w3488(const Call& c) { Globals& G = *now_; (void)c;   const Value X_31366 = c.fn->held_()[0]; const Value d_31367 = c.fn->held_()[1]; const Value a2_31358 = c.fn->held_()[2]; const Value Q6_31288 = c.fn->held_()[3]; const double z_31357 = num(c.fn->held_()[4]); const Value K2_31287 = c.fn->held_()[5]; const Value j_31368 = c.fn->held_()[6]; const double zz_31369 = num(c.fn->held_()[7]); const Value L5_31291 = c.fn->held_()[8]; const double m3_31359 = num(c.fn->held_()[9]);   
{ Box* e_31370 = box(Value(0.0));
for (bool t57007 = false;; t57007 = true) { if (t57007) { e_31370 = box(e_31370->v); (e_31370->v = Value((num(e_31370->v) + 1.0)));
 } if (!less(e_31370->v, Value(3.0), 0)) break;
{
double C7_31371 = (num(X_31366) - ((num(d_31367) * num(e_31370->v)) * 9.7));
if (((C7_31371 < (num(a2_31358) - 2.0)) || less(Value(C7_31371), add(({ const Value t57008 = Q6_31288; ({ const Value t57009[] = {Value(z_31357)}; invoke(t57008, NM(129), SITE(35600), t57009, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t57010[] = {K2_31287, glue({TX(2315), Value((equal(e_31370->v, Value(0.0)) ? 1.0 : (equal(e_31370->v, Value(2.0)) ? 2.0 : 0.0))), TX(254), j_31368}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t57011 = K2_31287; ({ const Value t57012[] = {Value(C7_31371), Value(zz_31369)}; invoke(t57011, NM(523), SITE(35601), t57012, uint32_t(2)); }); }), ({ const Value t57013 = K2_31287; ({ const Value t57014[] = {add(({ const Value t57015 = Q6_31288; ({ const Value t57016[] = {Value(C7_31371)}; invoke(t57015, NM(611), SITE(35602), t57016, uint32_t(1)); }); }), Value(0.3)), Value(zz_31369)}; invoke(t57013, NM(524), SITE(35603), t57014, uint32_t(2)); }); }), Value(({ Value t57017 = get(K2_31287, NM(116), SITE(35604)); (num(t57017) / num(add(Value(zz_31369), get(K2_31287, NM(517), SITE(35605))))); })), Value(function(w3489, "", 1, {Value(reinterpret_cast<uint64_t>(e_31370), 0), j_31368}, 2)), get(L5_31291, NM(65), SITE(35606)), made(SHAPE(551), {Value(less(d_31367, Value(0.0), 0))})}; call(G.lay2_7809, undefined, t57010, uint32_t(11)); });
}
} }
(void)({ m3_31359; undefined; });
return undefined;
}
// function 117826
Value w3526(const Call& c) { (void)c;   const Value K2_31466 = c.fn->held_()[0]; const Value Q6_31467 = c.fn->held_()[1]; const Value U2_31468 = c.fn->held_()[2]; const double X_31473 = num(c.fn->held_()[3]); const Value i_31471 = c.fn->held_()[4];   
return f3532(K2_31466, Q6_31467, U2_31468, Value(X_31473), i_31471);
}
// t 117943
Value f3540(Value q2_31578, Value K2_31562, Value U2_31564) { 
return ({ const Value t57593 = K2_31562; ({ const Value t57594[] = {({ const Value t57595 = U2_31564; ({ const Value t57596[] = {q2_31578}; invoke(t57595, NM(887), SITE(35893), t57596, uint32_t(1)); }); })}; invoke(t57593, NM(479), SITE(35894), t57594, uint32_t(1)); }); });
}
// function 118394
Value w3577(const Call& c) { (void)c;     Value v_31866 = c[0]; 
return Value((num(v_31866) * 0.5));
}
// traincar 123956
Value f3906(Value K2_34313, Value x_34314, Value y_34315, double m3_34316, Value q2_34317, Value dir_34318, double end2_34319, double e_34320, Value o_34321) { Globals& G = *now_; if (missing(o_34321)) o_34321 = Value(object()); 
const Value t63746 = K2_34313; needObject(t63746); Value c2_34322 = get(t63746, NM(186), SITE(39440)); Value L5_34323 = get(t63746, NM(207), SITE(39441)); Value css12_34324 = get(t63746, NM(479), SITE(39442)); Value P15_34325 = ({ const Value t63747[] = {K2_34313, x_34314, y_34315, Value(m3_34316), ({ const Value t63748[] = {get(K2_34313, NM(49), SITE(39443)), Value(0.55)}; call(css12_34324, undefined, t63748, uint32_t(2)); })}; call(G.pen6_3917, undefined, t63747, uint32_t(5)); }); Value f3_34326 = ({ const Value t63749[] = {K2_34313}; call(G.near6_3193, undefined, t63749, uint32_t(1)); }); double h4_34327 = 3.62; double w_34328 = 9.85;
(void)({ const Value t63750 = P15_34325; ({ const Value t63751[] = {Value((-w_34328)), Value(0.55), Value((2.0 * w_34328)), Value((h4_34327 - 0.75)), ({ const Value t63752[] = {({ const Value t63753 = get(o_34321, NM(6), SITE(39444)); truthy(t63753) ? t63753 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_34326, undefined, t63752, uint32_t(1)); })}; invoke(t63750, NM(488), SITE(39445), t63751, uint32_t(5)); }); });
(void)({ const Value t63754 = P15_34325; ({ const Value t63755[] = {Value((-w_34328)), Value(((h4_34327 - 0.75) + 0.5)), Value((2.0 * w_34328)), Value(0.28), ({ const Value t63756[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_34326, undefined, t63756, uint32_t(1)); }), Value(false)}; invoke(t63754, NM(488), SITE(39446), t63755, uint32_t(6)); }); });
if (!equal(get(o_34321, NM(417), SITE(39447)), Value(false))) {
(void)({ const Value t63757 = P15_34325; ({ const Value t63758[] = {Value((-w_34328)), Value(2.95), Value((2.0 * w_34328)), Value(0.34), ({ const Value t63759[] = {q2_34317}; call(f3_34326, undefined, t63759, uint32_t(1)); }), Value(false)}; invoke(t63757, NM(488), SITE(39448), t63758, uint32_t(6)); }); });
}
(void)({ const Value t63760 = P15_34325; ({ const Value t63761[] = {Value(((-w_34328) + 0.5)), Value(0.1), Value(((2.0 * w_34328) - 1.0)), Value(0.5), ({ const Value t63762[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_34326, undefined, t63762, uint32_t(1)); }), Value(false)}; invoke(t63760, NM(488), SITE(39449), t63761, uint32_t(6)); }); });
Value g_34329 = ({ const Value t63763[] = {({ const Value t63764 = K2_34313; ({ const Value t63765[] = {({ const Value t63766 = L5_34323; ({ const Value t63767[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t63766, NM(193), SITE(39450), t63767, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t63768[] = {K2_34313}; call(G.eve3_3926, undefined, t63768, uint32_t(1)); }))))}; invoke(t63764, NM(480), SITE(39451), t63765, uint32_t(3)); }); })}; call(css12_34324, undefined, t63763, uint32_t(1)); });
(void)({ const Value t63769 = c2_34322; invoke(t63769, NM(119), SITE(39452), nullptr, uint32_t(0)); });
{ double j_34330 = 0.0;
for (; (j_34330 < 4.0); (j_34330 = (j_34330 + 1.0))) {
{
double a2_34331 = (((-w_34328) + 1.6) + (j_34330 * 4.95));
(void)({ const Value t63771 = c2_34322; ({ const Value t63772[] = {({ const Value t63773 = P15_34325; ({ const Value t63774[] = {Value((a2_34331 + 1.9))}; invoke(t63773, NM(481), SITE(39453), t63774, uint32_t(1)); }); }), ({ const Value t63775 = P15_34325; ({ const Value t63776[] = {Value(2.72)}; invoke(t63775, NM(485), SITE(39454), t63776, uint32_t(1)); }); }), Value((2.0 * m3_34316)), Value((1.05 * m3_34316))}; invoke(t63771, NM(120), SITE(39455), t63772, uint32_t(4)); }); });
}
} }
(void)({ const Value t63777 = g_34329; set(c2_34322, NM(27), t63777, SITE(39456)); t63777; });
(void)({ const Value t63778 = c2_34322; invoke(t63778, NM(204), SITE(39457), nullptr, uint32_t(0)); });
(void)({ const Value t63779 = c2_34322; invoke(t63779, NM(119), SITE(39458), nullptr, uint32_t(0)); });
{ double j_34332 = 0.0;
for (; (j_34332 < 4.0); (j_34332 = (j_34332 + 1.0))) {
{
double a2_34333 = (((-w_34328) + 1.5) + (j_34332 * 4.95));
(void)({ const Value t63781 = c2_34322; ({ const Value t63782[] = {({ const Value t63783 = P15_34325; ({ const Value t63784[] = {Value(a2_34333)}; invoke(t63783, NM(481), SITE(39459), t63784, uint32_t(1)); }); }), ({ const Value t63785 = P15_34325; ({ const Value t63786[] = {Value(2.75)}; invoke(t63785, NM(485), SITE(39460), t63786, uint32_t(1)); }); }), Value((0.62 * m3_34316)), Value((1.1 * m3_34316))}; invoke(t63781, NM(120), SITE(39461), t63782, uint32_t(4)); }); });
(void)({ const Value t63787 = c2_34322; ({ const Value t63788[] = {({ const Value t63789 = P15_34325; ({ const Value t63790[] = {Value((a2_34333 + 0.7))}; invoke(t63789, NM(481), SITE(39462), t63790, uint32_t(1)); }); }), ({ const Value t63791 = P15_34325; ({ const Value t63792[] = {Value(2.75)}; invoke(t63791, NM(485), SITE(39463), t63792, uint32_t(1)); }); }), Value((0.62 * m3_34316)), Value((1.1 * m3_34316))}; invoke(t63787, NM(120), SITE(39464), t63788, uint32_t(4)); }); });
}
} }
(void)({ const Value t63793 = c2_34322; invoke(t63793, NM(204), SITE(39465), nullptr, uint32_t(0)); });
if ((m3_34316 > 4.0)) {
{
Value l_34334 = Value(array());
{ double j_34335 = 0.0;
for (; (j_34335 < 4.0); (j_34335 = (j_34335 + 1.0))) {
{
double a2_34336 = (((-w_34328) + 1.42) + (j_34335 * 4.95));
(void)({ const Value t63795 = P15_34325; ({ const Value t63796[] = {Value(a2_34336), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_34321, NM(417), SITE(39466)), Value(false)) ? ({ const Value t63797[] = {q2_34317}; call(f3_34326, undefined, t63797, uint32_t(1)); }) : TX(308))}; invoke(t63795, NM(488), SITE(39467), t63796, uint32_t(5)); }); });
if (!equal(get(o_34321, NM(417), SITE(39468)), Value(false))) {
(void)({ const Value t63798 = P15_34325; ({ const Value t63799[] = {Value(a2_34336), Value(0.7), Value(1.48), Value(0.85), ({ const Value t63800[] = {q2_34317}; call(f3_34326, undefined, t63800, uint32_t(1)); }), Value(false)}; invoke(t63798, NM(488), SITE(39469), t63799, uint32_t(6)); }); });
}
(void)({ const Value t63801 = l_34334; ({ const Value t63802[] = {listed({listed({Value((a2_34336 + 0.74)), Value(0.7)}), listed({Value((a2_34336 + 0.74)), Value(2.9)})})}; invoke(t63801, NM(2), SITE(39470), t63802, uint32_t(1)); }); });
}
} }
(void)({ const Value t63803 = P15_34325; ({ const Value t63804[] = {l_34334, ({ const Value t63805[] = {get(K2_34313, NM(49), SITE(39471)), Value(0.4)}; call(css12_34324, undefined, t63805, uint32_t(2)); }), Value(0.7)}; invoke(t63803, NM(210), SITE(39472), t63804, uint32_t(3)); }); });
}
}
if (truthy(end2_34319)) {
{
double d_34337 = (end2_34319 * num(dir_34318));
(void)({ const Value t63806 = P15_34325; ({ const Value t63807[] = {listed({listed({Value((d_34337 * w_34328)), Value(0.5)}), listed({Value((d_34337 * (w_34328 + 0.1))), Value((h4_34327 - 0.3))}), listed({Value((d_34337 * (w_34328 - 1.0))), Value((h4_34327 - 0.3))}), listed({Value((d_34337 * (w_34328 - 1.0))), Value(0.5)})}), ({ const Value t63808[] = {q2_34317}; call(f3_34326, undefined, t63808, uint32_t(1)); })}; invoke(t63806, NM(487), SITE(39473), t63807, uint32_t(2)); }); });
(void)({ const Value t63809 = P15_34325; ({ const Value t63810[] = {listed({listed({Value((d_34337 * (w_34328 + 0.08))), Value(1.6)}), listed({Value((d_34337 * (w_34328 + 0.08))), Value(3.0)}), listed({Value((d_34337 * (w_34328 - 0.8))), Value(3.0)}), listed({Value((d_34337 * (w_34328 - 0.8))), Value(1.6)})}), ({ const Value t63811[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_34326, undefined, t63811, uint32_t(1)); })}; invoke(t63809, NM(487), SITE(39474), t63810, uint32_t(2)); }); });
if (less(({ const Value t63812[] = {K2_34313}; call(G.eve3_3926, undefined, t63812, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t63813[] = {K2_34313, ({ const Value t63814 = P15_34325; ({ const Value t63815[] = {Value((d_34337 * w_34328))}; invoke(t63814, NM(481), SITE(39475), t63815, uint32_t(1)); }); }), ({ const Value t63816 = P15_34325; ({ const Value t63817[] = {Value(1.2)}; invoke(t63816, NM(485), SITE(39476), t63817, uint32_t(1)); }); }), Value((((end2_34319 > 0.0) ? 5.0 : 2.0) * m3_34316)), ((end2_34319 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED17_3910), Value((0.7 * num(({ const Value t63818[] = {K2_34313}; call(G.eve3_3926, undefined, t63818, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t63813, uint32_t(6)); });
}
}
}
if ((Jmod(e_34320, 3.0) == 1.0)) {
(void)({ const Value t63819 = P15_34325; ({ const Value t63820[] = {listed({listed({listed({Value((-1.4)), Value(h4_34327)}), listed({Value(0.0), Value((h4_34327 + 1.3))}), listed({Value(1.4), Value(h4_34327)})}), listed({listed({Value((-0.9)), Value((h4_34327 + 1.3))}), listed({Value(0.9), Value((h4_34327 + 1.3))})})}), ({ const Value t63821[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_34326, undefined, t63821, uint32_t(1)); }), Value(1.2)}; invoke(t63819, NM(210), SITE(39477), t63820, uint32_t(3)); }); });
}
return undefined;
}
// bathhouse 124485
Value f3960(Value K2_34670, Value P15_34671, double x_34672, double w_34673, Value s2_34674) { Globals& G = *now_; 
Value f3_34675 = ({ const Value t64599[] = {K2_34670}; call(G.near6_3193, undefined, t64599, uint32_t(1)); }); Value wood5_34676 = ({ const Value t64600[] = {element(G.WOOD5_4023, 1.0)}; call(f3_34675, undefined, t64600, uint32_t(1)); }); Value tile2_34677 = ({ const Value t64601[] = {({ Value t64603 = G.TILE5_4022; element(t64603, ({ const Value t64602[] = {s2_34674, Value(3.0)}; call(G.mod2_3980, undefined, t64602, uint32_t(2)); })); })}; call(f3_34675, undefined, t64601, uint32_t(1)); });
(void)({ const Value t64604 = P15_34671; ({ const Value t64605[] = {listed({listed({listed({Value((x_34672 + (w_34673 * 0.4))), Value(4.0)}), listed({Value((x_34672 + (w_34673 * 0.4))), Value(19.0)})})}), ({ const Value t64606[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_34675, undefined, t64606, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_34671, NM(302), SITE(39888))))))}; invoke(t64604, NM(210), SITE(39889), t64605, uint32_t(3)); }); });
(void)({ const Value t64607 = P15_34671; ({ const Value t64608[] = {TX(2468), Value((x_34672 + (w_34673 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t64607, NM(39), SITE(39890), t64608, uint32_t(5)); }); });
(void)({ const Value t64609 = P15_34671; ({ const Value t64610[] = {Value((x_34672 - (w_34673 / 2.0))), Value(0.0), Value(w_34673), Value(3.6), ({ const Value t64611[] = {G.PLASTER4_4024}; call(f3_34675, undefined, t64611, uint32_t(1)); })}; invoke(t64609, NM(488), SITE(39891), t64610, uint32_t(5)); }); });
(void)({ const Value t64612[] = {K2_34670, P15_34671, Value((x_34672 - (w_34673 * 0.44))), Value(0.8), Value((w_34673 * 0.22)), Value(1.8), Value(3.0), s2_34674, wood5_34676}; call(G.shoji_4026, undefined, t64612, uint32_t(9)); });
(void)({ const Value t64613[] = {K2_34670, P15_34671, Value((x_34672 + (w_34673 * 0.22))), Value(0.8), Value((w_34673 * 0.22)), Value(1.8), Value(3.0), add(s2_34674, Value(1.0)), wood5_34676}; call(G.shoji_4026, undefined, t64613, uint32_t(9)); });
(void)({ const Value t64614[] = {K2_34670, P15_34671, Value(x_34672), Value(w_34673), Value(3.5), Value(2.8), tile2_34677, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3935, undefined, t64614, uint32_t(8)); });
double y_34678 = 3.2;
(void)({ const Value t64615 = P15_34671; ({ const Value t64616[] = {Value((x_34672 - (w_34673 * 0.2))), Value(0.0), Value((w_34673 * 0.4)), Value(2.7), ({ const Value t64617 = K2_34670; ({ const Value t64618[] = {({ const Value t64619 = K2_34670; ({ const Value t64620[] = {({ const Value t64621 = get(K2_34670, NM(207), SITE(39892)); ({ const Value t64622[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t64621, NM(193), SITE(39893), t64622, uint32_t(1)); }); }), G.WARM25_3907, Value((0.85 * num(({ const Value t64623[] = {K2_34670}; call(G.eve3_3926, undefined, t64623, uint32_t(1)); }))))}; invoke(t64619, NM(480), SITE(39894), t64620, uint32_t(3)); }); })}; invoke(t64617, NM(479), SITE(39895), t64618, uint32_t(1)); }); })}; invoke(t64615, NM(488), SITE(39896), t64616, uint32_t(5)); }); });
(void)({ const Value t64624 = P15_34671; ({ const Value t64625[] = {listed({listed({Value((x_34672 - (w_34673 * 0.3))), Value(y_34678)}), listed({Value((x_34672 - (w_34673 * 0.2))), Value(y_34678), Value((x_34672 - (w_34673 * 0.1))), Value((y_34678 + 1.0))}), listed({Value(x_34672), Value((y_34678 + 2.0)), Value((x_34672 + (w_34673 * 0.1))), Value((y_34678 + 1.0))}), listed({Value((x_34672 + (w_34673 * 0.2))), Value(y_34678), Value((x_34672 + (w_34673 * 0.3))), Value(y_34678)}), listed({Value((x_34672 + (w_34673 * 0.2))), Value((y_34678 - 0.6)), Value((x_34672 + (w_34673 * 0.1))), Value((y_34678 + 0.4))}), listed({Value(x_34672), Value((y_34678 + 1.0)), Value((x_34672 - (w_34673 * 0.1))), Value((y_34678 + 0.4))}), listed({Value((x_34672 - (w_34673 * 0.2))), Value((y_34678 - 0.6)), Value((x_34672 - (w_34673 * 0.3))), Value(y_34678)})}), tile2_34677}; invoke(t64624, NM(722), SITE(39897), t64625, uint32_t(2)); }); });
(void)({ const Value t64626[] = {K2_34670, P15_34671, Value((x_34672 - (w_34673 * 0.19))), Value(2.8), Value((w_34673 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2479)}; call(G.noren_3940, undefined, t64626, uint32_t(8)); });
(void)({ const Value t64627[] = {K2_34670, P15_34671, Value((x_34672 + (w_34673 * 0.01))), Value(2.8), Value((w_34673 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2480)}; call(G.noren_3940, undefined, t64627, uint32_t(8)); });
(void)({ const Value t64628[] = {K2_34670, P15_34671, Value((x_34672 + (w_34673 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_34674}; call(G.steam_3975, undefined, t64628, uint32_t(8)); });
return undefined;
}
// farm 125181
Value f4007(Value K2_35112, Value P15_35113, double x_35114, Value s2_35115, Value o_35116) { Globals& G = *now_; if (missing(o_35116)) o_35116 = Value(object()); 
Value f3_35117 = ({ const Value t66072[] = {K2_35112}; call(G.near6_3193, undefined, t66072, uint32_t(1)); }); Value tile2_35119 = ({ const Value t66073[] = {({ Value t66075 = G.TILE5_4022; element(t66075, ({ const Value t66074[] = {s2_35115, Value(3.0)}; call(G.mod2_3980, undefined, t66074, uint32_t(2)); })); })}; call(f3_35117, undefined, t66073, uint32_t(1)); }); Value wood5_35120 = ({ const Value t66076[] = {({ Value t66078 = G.WOOD5_4023; element(t66078, ({ const Value t66077[] = {add(s2_35115, Value(1.0)), Value(3.0)}; call(G.mod2_3980, undefined, t66077, uint32_t(2)); })); })}; call(f3_35117, undefined, t66076, uint32_t(1)); }); double w_35121 = 15.0;
(void)({ const Value t66079 = P15_35113; ({ const Value t66080[] = {Value((x_35114 - (w_35121 / 2.0))), Value(0.0), Value(w_35121), Value(3.4), ({ const Value t66081[] = {G.PLASTER4_4024}; call(f3_35117, undefined, t66081, uint32_t(1)); })}; invoke(t66079, NM(488), SITE(40589), t66080, uint32_t(5)); }); });
(void)({ const Value t66082[] = {K2_35112, P15_35113, Value((x_35114 - (w_35121 * 0.44))), Value(0.7), Value((w_35121 * 0.42)), Value(1.9), Value(6.0), s2_35115, wood5_35120}; call(G.shoji_4026, undefined, t66082, uint32_t(9)); });
(void)({ const Value t66083[] = {K2_35112, P15_35113, Value((x_35114 + (w_35121 * 0.04))), Value(0.7), Value((w_35121 * 0.26)), Value(1.9), Value(4.0), add(s2_35115, Value(1.0)), wood5_35120}; call(G.shoji_4026, undefined, t66083, uint32_t(9)); });
(void)({ const Value t66084 = P15_35113; ({ const Value t66085[] = {Value((x_35114 + (w_35121 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_35120}; invoke(t66084, NM(488), SITE(40590), t66085, uint32_t(5)); }); });
(void)({ const Value t66086 = P15_35113; ({ const Value t66087[] = {Value((x_35114 - (w_35121 / 2.0))), Value(0.0), Value(w_35121), Value(0.6), wood5_35120, Value(false)}; invoke(t66086, NM(488), SITE(40591), t66087, uint32_t(6)); }); });
(void)({ const Value t66088[] = {K2_35112, P15_35113, Value(x_35114), Value(w_35121), Value(3.3), Value(2.2), tile2_35119, made(SHAPE(648), {Value(1.3), TX(578), Value(false)})}; call(G.roof4_3935, undefined, t66088, uint32_t(8)); });
(void)({ const Value t66089 = P15_35113; ({ const Value t66090[] = {Value((x_35114 - (w_35121 * 0.27))), Value(4.9), Value((w_35121 * 0.54)), Value(1.7), ({ const Value t66091[] = {G.PLASTER4_4024}; call(f3_35117, undefined, t66091, uint32_t(1)); })}; invoke(t66089, NM(488), SITE(40592), t66090, uint32_t(5)); }); });
(void)({ const Value t66092[] = {K2_35112, P15_35113, Value((x_35114 - (w_35121 * 0.22))), Value(5.2), Value((w_35121 * 0.44)), Value(1.1), Value(6.0), add(s2_35115, Value(2.0)), wood5_35120}; call(G.shoji_4026, undefined, t66092, uint32_t(9)); });
(void)({ const Value t66093[] = {K2_35112, P15_35113, Value(x_35114), Value((w_35121 * 0.54)), Value(6.5), Value(2.4), tile2_35119, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3935, undefined, t66093, uint32_t(8)); });
(void)({ const Value t66094[] = {K2_35112, P15_35113, Value((x_35114 + (w_35121 * 0.72))), Value(6.0), add(s2_35115, Value(1.0))}; call(G.storehouse_4033, undefined, t66094, uint32_t(5)); });
(void)({ const Value t66095 = P15_35113; ({ const Value t66096[] = {Value(((x_35114 - w_35121) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t66097[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_35117, undefined, t66097, uint32_t(1)); })}; invoke(t66095, NM(488), SITE(40593), t66096, uint32_t(5)); }); });
(void)({ const Value t66098 = P15_35113; ({ const Value t66099[] = {Value(((x_35114 - w_35121) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t66100[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_35117, undefined, t66100, uint32_t(1)); })}; invoke(t66098, NM(488), SITE(40594), t66099, uint32_t(5)); }); });
(void)({ const Value t66101 = P15_35113; ({ const Value t66102[] = {listed({listed({Value(((x_35114 - w_35121) - 3.6)), Value(3.1)}), listed({Value(((x_35114 - w_35121) - 3.0)), Value(4.2)}), listed({Value(((x_35114 - w_35121) + 5.0)), Value(4.4)}), listed({Value(((x_35114 - w_35121) + 5.6)), Value(3.1)})}), ({ const Value t66103[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_35117, undefined, t66103, uint32_t(1)); })}; invoke(t66101, NM(487), SITE(40595), t66102, uint32_t(2)); }); });
(void)({ const Value t66104[] = {K2_35112, P15_35113, Value((x_35114 - (w_35121 * 0.56))), Value(4.4), TX(2539), ({ const Value t66105[] = {s2_35115, Value(6.0)}; call(G.mod2_3980, undefined, t66105, uint32_t(2)); })}; call(G.grow2_3967, undefined, t66104, uint32_t(6)); });
(void)({ const Value t66106[] = {K2_35112, P15_35113, Value((x_35114 + (w_35121 * 1.24))), Value(5.4), TX(2440), ({ const Value t66107[] = {add(s2_35115, Value(2.0)), Value(6.0)}; call(G.mod2_3980, undefined, t66107, uint32_t(2)); })}; call(G.grow2_3967, undefined, t66106, uint32_t(6)); });
if (truthy(({ const Value t66112 = ({ const bool t66111 = !equal(get(o_35116, NM(1783), SITE(40596)), Value(false)); !t66111 ? Value(t66111) : ({ const Value t66108 = G.WHEN_3919; ({ const Value t66109[] = {({ const Value t66110[] = {K2_35112}; call(G.dayOf2_3914, undefined, t66110, uint32_t(1)); })}; invoke(t66108, NM(1783), SITE(40597), t66109, uint32_t(1)); }); }); }); !truthy(t66112) ? t66112 : Value(less(f4008(5.0, s2_35115), Value(0.55), 0)); }))) {
(void)f4009(K2_35112, P15_35113, (x_35114 - (w_35121 * 0.8)), 11.0, s2_35115);
}
return undefined;
}
// function 129760
Value w4103(const Call& c) { (void)c;   const Value p_35921 = c.fn->held_()[0]; const Value sc_35913 = c.fn->held_()[1]; const Value s2_35918 = c.fn->held_()[2];  Value side8_35938 = c[0]; 
Value o_35939 = (less(side8_35938, Value(0.0), 0) ? get(p_35921, NM(768), SITE(41349)) : get(p_35921, NM(770), SITE(41350)));
return ({ const Value t67456 = sc_35913; ({ const Value t67457[] = {p_35921, side8_35938, o_35939, s2_35918}; invoke(t67456, NM(775), SITE(41351), t67457, uint32_t(4)); }); });
}
// W9 129836
Value f4119(double e_36035, Value X_36006, Value z_36005) { 
return listed({Value((Jmod(num(X_36006), 4000.0) + e_36035)), z_36005});
}
// own9 130099
Value f4154(Value e_36280, Value tiled2_36278, double j_36263, Value c2_36276) { Globals& G = *now_; 
return (truthy(tiled2_36278) ? ((less(get(e_36280, NM(473), SITE(41939)), Value(0.1), 0) || (j_36263 == 0.0)) ? G.KERBS_4237 : ({ const Value t68178[] = {c2_36276, Value(1.04)}; call(G.dim6_4213, undefined, t68178, uint32_t(2)); })) : c2_36276);
}
// function 130369
Value w4221(const Call& c) { (void)c;   const Value sc_36551 = c.fn->held_()[0]; const double X_36556 = num(c.fn->held_()[1]); const double z_36557 = num(c.fn->held_()[2]); const Value side8_36554 = c.fn->held_()[3];  Value v_36585 = c[0]; Value i_36586 = c[1]; 
return Value((({ double t68604 = (0.72 * num(v_36585)); (t68604 + (0.28 * num(element(({ const Value t68602 = sc_36551; ({ const Value t68603[] = {Value(X_36556), Value(z_36557), side8_36554}; invoke(t68602, NM(1542), SITE(42327), t68603, uint32_t(3)); }); }), i_36586)))); }) * 0.94));
}
// W9 130878
Value f4322(Value X_37337, Value d_37338) { 
return listed({X_37337, d_37338});
}
// function 130995
Value w4335(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37477 = c.fn->held_()[0]; const Value S03_37478 = c.fn->held_()[1]; const Value list5_37480 = c.fn->held_()[2]; const Value S110_37479 = c.fn->held_()[3];  Value d_37485 = c[0]; 
return ({ const Value t70108 = ({ const Value t70106[] = {w_37477, add(S03_37478, Value(5.0)), list5_37480, d_37485}; call(G.deckOn_1470, undefined, t70106, uint32_t(4)); }); truthy(t70108) ? t70108 : ({ const Value t70107[] = {w_37477, Value((num(S110_37479) - 5.0)), list5_37480, d_37485}; call(G.deckOn_1470, undefined, t70107, uint32_t(4)); }); });
}
// at19 132159
Value w4375(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_37830 = c.fn->held_()[0]; const Value out10_37822 = c.fn->held_()[1]; const Value C7_37828 = c.fn->held_()[2]; const Value sc_37820 = c.fn->held_()[3]; const Value m3_37824 = c.fn->held_()[4]; const Value dir_37825 = c.fn->held_()[5];  Value o_37857 = c[0]; Value y_37858 = c[1]; Value t70761 = c[2]; if (t70761.undef()) t70761 = Value((-0.45)); Value e_37859 = t70761; 
Value p_37860 = f4374(e_37859, C7_37828, sc_37820, m3_37824, dir_37825, out10_37822); Value v_37861 = ({ const Value t70762[] = {p_37860, o_37857}; call(G.aside_4170, undefined, t70762, uint32_t(2)); });
return listed({({ Value t70763 = get(p_37860, NM(7), SITE(43711)); add(t70763, element(v_37861, 0.0)); }), add(Value(({ Value t70764 = get(P15_37830, NM(552), SITE(43712)); (num(t70764) - num(get(out10_37822, NM(8), SITE(43713)))); })), y_37858), ({ Value t70765 = get(p_37860, NM(522), SITE(43714)); add(t70765, element(v_37861, 1.0)); })});
}
// frameOf 132863
double f4444(Value time_38464, Value die2_38465, Value cheer_38466) { 
double t_38467 = ({ double t71576 = (num(time_38464) * (0.45 + (0.5 * num(die2_38465)))); (t71576 + (num(die2_38465) * 37.0)); }); double k_38468 = std::floor(t_38467); double r4_38469 = Jmod(std::fabs((std::sin(((k_38468 * 12.9898) + (num(die2_38465) * 78.233))) * 43758.5453)), 1.0);
if ((r4_38469 > (0.1 + (0.86 * num(cheer_38466))))) {
return 0.0;
}
double q2_38470 = Jmod((r4_38469 * 7.3), 1.0);
return ((q2_38470 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t71577 = (num(time_38464) * (3.2 + (2.2 * num(die2_38465)))); (t71577 + (num(die2_38465) * 9.0)); })), 2.0)));
}
// function 135044
Value w4492(const Call& c) { (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value R6_38529 = c.fn->held_()[1]; const Value out10_38527 = c.fn->held_()[2];  Value i_38778 = c[0]; Value X_38779 = c[1]; Value h4_38780 = c[2]; 
Value o_38781 = ({ Value t72092 = listed({add(L5_38528, Value(0.2)), Value((-2.2)), Value((num(R6_38529) - 1.2))}); element(t72092, double(i32((num(({ const Value t72091[] = {Value(0.0)}; call(h4_38780, undefined, t72091, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_38782 = listed({X_38779, o_38781});
{ double k_38783 = 0.0;
for (; (k_38783 < 3.0); (k_38783 = (k_38783 + 1.0))) {
{
Value t_38784 = listed({({ Value t72095 = add(element(p_38782, 0.0), Value(1.0)); add(t72095, Value((1.4 * num(({ const Value t72094[] = {Value(1.0), Value(k_38783)}; call(h4_38780, undefined, t72094, uint32_t(2)); }))))); }), add(o_38781, Value((1.3 * num(({ const Value t72096[] = {Value(2.0), Value(k_38783)}; call(h4_38780, undefined, t72096, uint32_t(2)); })))))});
(void)({ const Value t72097 = out10_38527; ({ const Value t72098[] = {made(SHAPE(684), {listed({p_38782, t_38784}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t72097, NM(2), SITE(44252), t72098, uint32_t(1)); }); });
(void)(p_38782 = t_38784);
}
} }
if (less(({ const Value t72099[] = {Value(4.0)}; call(h4_38780, undefined, t72099, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t72103 = add(L5_38528, Value((9.0 * num(({ const Value t72100[] = {Value(5.0)}; call(h4_38780, undefined, t72100, uint32_t(1)); }))))); double t72104 = (2.0 + (2.0 * num(({ const Value t72101[] = {Value(6.0)}; call(h4_38780, undefined, t72101, uint32_t(1)); })))); double t72105 = (0.6 + (0.5 * num(({ const Value t72102[] = {Value(7.0)}; call(h4_38780, undefined, t72102, uint32_t(1)); })))); f4453(X_38779, t72103, t72104, t72105, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_38527); });
}
return undefined;
}
// on14 135119
Value f4500(Value s2_38824, Value o_38825, Value P15_38807, double S03_38809, double step5_38814, Value at19_38808) { Globals& G = *now_; 
Value i_38826 = ({ const Value t72209[] = {Value(0.0), ({ const Value t72210[] = {Value((num(lengthOf(P15_38807, SITE(44332))) - 2.0)), ({ const Value t72211[] = {Value(((num(s2_38824) - S03_38809) / step5_38814))}; call(G.floor7_4418, undefined, t72211, uint32_t(1)); })}; call(G.min10_4416, undefined, t72210, uint32_t(2)); })}; call(G.max10_4417, undefined, t72209, uint32_t(2)); }); double u_38827 = ((num(s2_38824) - num(get(element(P15_38807, i_38826), NM(103), SITE(44333)))) / step5_38814); Value a2_38828 = ({ const Value t72212[] = {element(P15_38807, i_38826), Value((-num(o_38825))), get(element(P15_38807, i_38826), NM(552), SITE(44334))}; call(at19_38808, undefined, t72212, uint32_t(3)); }); Value b_38829 = ({ const Value t72213[] = {element(P15_38807, add(i_38826, Value(1.0))), Value((-num(o_38825))), get(element(P15_38807, add(i_38826, Value(1.0))), NM(552), SITE(44335))}; call(at19_38808, undefined, t72213, uint32_t(3)); });
return listed({({ Value t72215 = element(a2_38828, 0.0); add(t72215, Value((({ Value t72214 = element(b_38829, 0.0); (num(t72214) - num(element(a2_38828, 0.0))); }) * u_38827))); }), ({ Value t72217 = element(a2_38828, 1.0); add(t72217, Value((({ Value t72216 = element(b_38829, 1.0); (num(t72216) - num(element(a2_38828, 1.0))); }) * u_38827))); }), ({ Value t72219 = element(a2_38828, 2.0); add(t72219, Value((({ Value t72218 = element(b_38829, 2.0); (num(t72218) - num(element(a2_38828, 2.0))); }) * u_38827))); })});
}
// line10 135190
Value f4515(Value p_38905, Value wide4_38906, Value f3_38907, Value shut3_38908, double step5_38814, double S03_38809, Value S110_38810, Value V5_38813, Value P15_38807, Value at19_38808) { Globals& G = *now_; 
Value l_38909 = Value(array());
for (Walk t72311(({ const Value t72313 = p_38905; invoke(t72313, NM(71), SITE(44363), nullptr, uint32_t(0)); })); t72311.next();) { const Value t72312 = listOf(t72311.now()); Value i_38914 = element(t72312, 0.0); Value q2_38915 = element(t72312, 1.0);
{
if (truthy(i_38914)) {
{
Value r4_38916 = element(p_38905, (num(i_38914) - 1.0)); double d_38917 = ({ Value t72314 = element(q2_38915, 0.0); (num(t72314) - num(element(r4_38916, 0.0))); }); Value n3_38918 = ({ const Value t72315[] = {Value(1.0), ({ const Value t72316[] = {Value((std::fabs(d_38917) / step5_38814))}; call(G.ceil_4419, undefined, t72316, uint32_t(1)); }), Value(((std::fabs(({ Value t72317 = element(q2_38915, 1.0); (num(t72317) - num(element(r4_38916, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_4417, undefined, t72315, uint32_t(3)); });
{ double k_38919 = 1.0;
for (; less(Value(k_38919), n3_38918, 0); (k_38919 = (k_38919 + 1.0))) {
(void)({ const Value t72319 = l_38909; ({ const Value t72320[] = {listed({({ Value t72321 = element(r4_38916, 0.0); add(t72321, Value(((d_38917 * k_38919) / num(n3_38918)))); }), ({ Value t72324 = element(r4_38916, 1.0); add(t72324, Value((({ double t72323 = ({ Value t72322 = element(q2_38915, 1.0); (num(t72322) - num(element(r4_38916, 1.0))); }); (t72323 * k_38919); }) / num(n3_38918)))); })})}; invoke(t72319, NM(2), SITE(44364), t72320, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t72325 = l_38909; ({ const Value t72326[] = {q2_38915}; invoke(t72325, NM(2), SITE(44365), t72326, uint32_t(1)); }); });
}
}
if (truthy(shut3_38908)) {
(void)({ const Value t72327 = l_38909; ({ const Value t72328[] = {element(l_38909, 0.0)}; invoke(t72327, NM(2), SITE(44366), t72328, uint32_t(1)); }); });
}
Value c2_38910 = f4502(f3_38907, undefined); Value N8_38911 = lengthOf(l_38909, SITE(44367)); Value X_38912 = ({ const Value t72329 = l_38909; ({ const Value t72330[] = {Value(function(w4516, "", 1, {Value(S03_38809), S110_38810, P15_38807, Value(step5_38814), at19_38808}, 2))}; invoke(t72329, NM(16), SITE(44368), t72330, uint32_t(1)); }); });
{ Box* i_38928 = box(Value(1.0));
for (bool t72331 = false;; t72331 = true) { if (t72331) { i_38928 = box(i_38928->v); (i_38928->v = Value((num(i_38928->v) + 1.0)));
 } if (!less(i_38928->v, N8_38911, 0)) break;
{
Value a2_38929 = element(X_38912, (num(i_38928->v) - 1.0)); Value b_38930 = element(X_38912, i_38928->v); Value n3_38931 = ({ double t72332 = (num(i_38928->v) - 1.0); f4517(t72332, num(i_38928->v), X_38912); });
if (!truthy(n3_38931)) {
continue;
}
Value p2_38933 = f4518((num(i_38928->v) - 1.0), N8_38911, i_38928, n3_38931, X_38912); Value q2_38934 = f4518(num(i_38928->v), N8_38911, i_38928, n3_38931, X_38912); double h4_38935 = (num(wide4_38906) / 2.0);
for (Walk t72333(listed({listed({a2_38929, p2_38933, Value((-1.0))}), listed({a2_38929, p2_38933, Value(1.0)}), listed({b_38930, q2_38934, Value(1.0)}), listed({a2_38929, p2_38933, Value((-1.0))}), listed({b_38930, q2_38934, Value(1.0)}), listed({b_38930, q2_38934, Value((-1.0))})})); t72333.next();) { const Value t72334 = listOf(t72333.now()); Value v_38941 = element(t72334, 0.0); Value m3_38942 = element(t72334, 1.0); Value e_38943 = element(t72334, 2.0);
(void)({ double t72335 = (num(element(m3_38942, 0.0)) * num(e_38943)); double t72336 = (num(element(m3_38942, 1.0)) * num(e_38943)); f4501(v_38941, t72335, t72336, (h4_38935 * (less(e_38943, Value(0.0), 0) ? (-1.0) : 1.0)), c2_38910, V5_38813); });
}
}
} }
return undefined;
}
// function 135599
Value w4558(const Call& c) { Globals& G = *now_; (void)c;     Value x_39350 = c[0]; 
return listed({x_39350, Value(G.TZ_2128)});
}
// go4 137770
Value f4604(Value s2_39673) { 
if (truthy(get(s2_39673, NM(1878), SITE(45595)))) {
return get(s2_39673, NM(1878), SITE(45596));
}
Value u_39674 = get(s2_39673, NM(176), SITE(45597)); Value d_39675 = (truthy(u_39674) ? (equal(get(u_39674, NM(1870), SITE(45599)), TX(2613)) ? f4604(u_39674) : get(u_39674, NM(129), SITE(45598))) : Value(0.0));
(void)({ const Value t73816 = ({ const Value t73815 = d_39675; truthy(t73815) ? t73815 : Value(1e-9); }); set(s2_39673, NM(1878), t73816, SITE(45600)); t73816; });
(void)({ const Value t73817 = s2_39673; const Value t73819 = get(t73817, NM(129), SITE(45601)); const Value t73820 = add(t73819, d_39675); set(t73817, NM(129), t73820, SITE(45602)); t73820; });
return get(s2_39673, NM(1878), SITE(45603));
}
// function 137885
Value w4617(const Call& c) { (void)c;     Value a2_39715 = c[0]; Value b_39716 = c[1]; 
return Value((num(a2_39715) - num(b_39716)));
}
// function 138122
Value w4676(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_39734 = c.fn->held_()[0]; const Value s2_39744 = c.fn->held_()[1]; const Value c0_39728 = c.fn->held_()[2]; const Value c1_39729 = c.fn->held_()[3]; const Value b0_40023 = c.fn->held_()[4]; const Value b1_40024 = c.fn->held_()[5]; const Value card5_39723 = c.fn->held_()[6]; const double W9_39732 = num(c.fn->held_()[7]); const double T6_39733 = num(c.fn->held_()[8]);  Value a2_40029 = c[0]; Value y_40030 = c[1]; Value b_40031 = c[2]; 
return f4626(({ const Value t74328[] = {Value(Jmax(num(get(s2_39744, NM(321), SITE(45989))), num(c0_39728))), Value(Jmin(num(get(s2_39744, NM(322), SITE(45990))), num(c1_39729))), Value(({ double t74329 = (num(b_40031) - num(b0_40023)); (t74329 / (num(b1_40024) - num(b0_40023))); }))}; call(G.mix3_265, undefined, t74328, uint32_t(3)); }), y_40030, card5_39723, W9_39732, T6_39733);
}
// function 138149
Value w4684(const Call& c) { (void)c;   Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_40069 = c[0]; Value y_40070 = c[1]; Value b2_40071 = c[2]; 
return listed({Value((num(b2_40071) - num(B14_39756->v))), Value((num(y_40070) * 1.3))});
}
// dim15 140121
Value f4866(Value q2_41201, double f3_41202) { 
return ({ const Value t76442 = q2_41201; ({ const Value t76443[] = {Value(function(w4867, "", 1, {Value(f3_41202)}, 2))}; invoke(t76442, NM(16), SITE(47480), t76443, uint32_t(1)); }); });
}
// wetland 140922
Value f4979(Value sc_41964, Value L5_41965, Value P15_41966, Value at19_41967, Value out10_41968, Value fine2_41969, Value free4_41970) { Globals& G = *now_; 
Value w_41971 = get(sc_41964, NM(4), SITE(48262)); Value sd_41972 = get(w_41971, NM(516), SITE(48263)); Value S03_41973 = get(out10_41968, NM(103), SITE(48264)); Value S110_41974 = add(S03_41973, get(out10_41968, NM(85), SITE(48265)));

for (Keys t77577(G.STRIP4_4684); t77577.next();) { Value k_42021 = t77577.now();
if (f4987(k_42021, S03_41973, S110_41974, w_41971)) {
{
const Value t77578 = listOf(element(G.STRIP4_4684, k_42021)); Value z0_42022 = element(t77578, 0.0); Value z1_42023 = element(t77578, 1.0); Value near14_42024 = element(t77578, 2.0); Value far8_42025 = element(t77578, 3.0);
{ double i_42031 = 0.0;
for (; ({ double t77580 = (i_42031 + 1.0); less(Value(t77580), lengthOf(P15_41966, SITE(48266)), 0); }); (i_42031 = (i_42031 + 1.0))) {
{
Value a2_42032 = element(P15_41966, i_42031); Value b_42033 = element(P15_41966, (i_42031 + 1.0));
if (truthy(({ const Value t77582 = ({ const bool t77581 = (less(f4985(get(a2_42032, NM(103), SITE(48267)), k_42021, w_41971), Value(0.6), 0) || less(f4985(get(b_42033, NM(103), SITE(48268)), k_42021, w_41971), Value(0.6), 0)); t77581 ? Value(t77581) : get(a2_42032, NM(1797), SITE(48269)); }); truthy(t77582) ? t77582 : get(b_42033, NM(1797), SITE(48270)); }))) {
continue;
}
Value m3_42034 = ({ const Value t77583[] = {z0_42022, z1_42023, Value(0.55)}; call(G.mix3_265, undefined, t77583, uint32_t(3)); }); Value mid6_42036 = ({ const Value t77584 = near14_42024; ({ const Value t77585[] = {Value(function(w4993, "", 2, {far8_42025}, 2))}; invoke(t77584, NM(16), SITE(48271), t77585, uint32_t(1)); }); });
(void)({ const Value t77586 = L5_41965; ({ const Value t77587[] = {f4992(a2_42032, z0_42022, at19_41967, sc_41964), f4992(b_42033, z0_42022, at19_41967, sc_41964), f4992(b_42033, m3_42034, at19_41967, sc_41964), f4992(a2_42032, m3_42034, at19_41967, sc_41964), near14_42024, Value(1.0), f4991(a2_42032, z0_42022, S03_41973), f4991(b_42033, z0_42022, S03_41973), f4991(b_42033, m3_42034, S03_41973), f4991(a2_42032, m3_42034, S03_41973), mid6_42036}; invoke(t77586, NM(767), SITE(48272), t77587, uint32_t(11)); }); });
(void)({ const Value t77588 = L5_41965; ({ const Value t77589[] = {f4992(a2_42032, m3_42034, at19_41967, sc_41964), f4992(b_42033, m3_42034, at19_41967, sc_41964), f4992(b_42033, z1_42023, at19_41967, sc_41964), f4992(a2_42032, z1_42023, at19_41967, sc_41964), mid6_42036, Value(1.0), f4991(a2_42032, m3_42034, S03_41973), f4991(b_42033, m3_42034, S03_41973), f4991(b_42033, z1_42023, S03_41973), f4991(a2_42032, z1_42023, S03_41973), far8_42025}; invoke(t77588, NM(767), SITE(48273), t77589, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_41979 = ({ const Value t77590 = sc_41964; ({ const Value t77591[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t77590, NM(512), SITE(48274), t77591, uint32_t(1)); }); });
if (truthy(fine2_41969)) {
{
for (Keys t77592(G.POOLS2_4685); t77592.next();) { Value k_42070 = t77592.now();
if (f4987(k_42070, S03_41973, S110_41974, w_41971)) {
for (Walk t77593(listed({Value((-1.0)), Value(1.0)})); t77593.next();) { Value side8_42071 = t77593.now();
for (Keys t77594(element(G.POOLS2_4685, k_42070)); t77594.next();) { Value key7_42072 = t77594.now();
{
double z_42073 = num(key7_42072); Value G23_42074 = element(element(G.POOLS2_4685, k_42070), z_42073); Value n3_42075 = ({ const Value t77595[] = {Value(z_42073)}; call(G.rowOf2_4187, undefined, t77595, uint32_t(1)); }); bool swamp2_42076 = equal(k_42070, TX(2249));
{ double i_42077 = (std::floor((num(S03_41973) / num(G23_42074))) - 1.0);
for (; less(Value((i_42077 * num(G23_42074))), S110_41974, 0); (i_42077 = (i_42077 + 1.0))) {
{
double j_42078 = ({ double t77597 = i_42077; (t77597 + (less(side8_42071, Value(0.0), 1) ? G.OTHER4_4687 : 0.0)); });
if (less(f4998(0.0, sd_41972, swamp2_42076, n3_42075, j_42078), Value((swamp2_42076 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_42080 = (num(({ double t77598 = i_42077; add(Value(t77598), f4998(1.0, sd_41972, swamp2_42076, n3_42075, j_42078)); })) * num(G23_42074));
if ((((less(Value(X_42080), S03_41973, 0) || less(Value(X_42080), S110_41974, 3)) || less(f4985(Value(X_42080), k_42070, w_41971), Value((swamp2_42076 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t77599[] = {Value(X_42080), Value(30.0)}; call(free4_41970, undefined, t77599, uint32_t(2)); })))) {
continue;
}
double wide4_42081 = (num(G23_42074) * (swamp2_42076 ? (0.4 + (0.4 * num(f4998(2.0, sd_41972, swamp2_42076, n3_42075, j_42078)))) : (0.22 + (0.3 * num(f4998(2.0, sd_41972, swamp2_42076, n3_42075, j_42078)))))); double v_42082 = (z_42073 * (swamp2_42076 ? (0.97 - (0.14 * num(f4998(3.0, sd_41972, swamp2_42076, n3_42075, j_42078)))) : (0.9 - (0.1 * num(f4998(3.0, sd_41972, swamp2_42076, n3_42075, j_42078)))))); Value s2_42083 = f4988(X_42080, Value(v_42082), side8_42071, sc_41964, out10_41968);
if ((({ double t77601 = std::fabs(num(({ const Value t77600[] = {get(s2_42083, NM(124), SITE(48275)), Value((num(side8_42071) * num(get(s2_42083, NM(171), SITE(48276)))))}; call(G.bow2_4173, undefined, t77600, uint32_t(2)); }))); (t77601 < (num(get(s2_42083, NM(171), SITE(48277))) * 0.7)); }) || less(get(s2_42083, NM(140), SITE(48278)), Value(1.5), 0))) {
continue;
}
(void)f4994(X_42080, v_42082, side8_42071, wide4_42081, Jmin((z_42073 * 0.085), (wide4_42081 * 0.7)), (swamp2_42076 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_41979, L5_41965, sc_41964, out10_41968);
}
} }
}
}
}
}
}
}
}
if (f4987(TX(2238), S03_41973, S110_41974, w_41971)) {
for (Walk t77602(listed({Value((-1.0)), Value(1.0)})); t77602.next();) { Value side8_42085 = t77602.now();
for (Keys t77603(G.DOME2_4686); t77603.next();) { Value key7_42086 = t77603.now();
{
double z_42087 = num(key7_42086); Value G23_42088 = element(G.DOME2_4686, z_42087); Value n3_42089 = ({ const Value t77604[] = {Value(z_42087)}; call(G.rowOf2_4187, undefined, t77604, uint32_t(1)); });
{ double i_42090 = (std::floor((num(S03_41973) / num(G23_42088))) - 1.0);
for (; less(Value((i_42090 * num(G23_42088))), S110_41974, 0); (i_42090 = (i_42090 + 1.0))) {
{
double j_42091 = ({ double t77606 = i_42090; (t77606 + (less(side8_42085, Value(0.0), 1) ? G.OTHER4_4687 : 0.0)); });
if (less(f4999(0.0, sd_41972, n3_42089, j_42091), Value(0.52), 1)) {
continue;
}
double X_42093 = (num(({ double t77607 = i_42090; add(Value(t77607), f4999(1.0, sd_41972, n3_42089, j_42091)); })) * num(G23_42088));
if (((less(Value(X_42093), S03_41973, 0) || less(Value(X_42093), S110_41974, 3)) || less(f4985(Value(X_42093), TX(2238), w_41971), Value(0.5), 0))) {
continue;
}
Value s2_42094 = f4988(X_42093, Value(z_42087), side8_42085, sc_41964, out10_41968);
if (({ double t77609 = std::fabs(num(({ const Value t77608[] = {get(s2_42094, NM(124), SITE(48279)), Value((num(side8_42085) * num(get(s2_42094, NM(171), SITE(48280)))))}; call(G.bow2_4173, undefined, t77608, uint32_t(2)); }))); (t77609 < (num(get(s2_42094, NM(171), SITE(48281))) * 0.7)); })) {
continue;
}
(void)({ double t77610 = (num(G23_42088) * (0.16 + (0.26 * num(f4999(2.0, sd_41972, n3_42089, j_42091))))); double t77611 = ((z_42087 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4999(3.0, sd_41972, n3_42089, j_42091))))); f4980(X_42093, z_42087, side8_42085, t77610, t77611, add(Value((j_42091 * 7.0)), n3_42089), sc_41964, L5_41965, out10_41968); });
}
} }
}
}
}
}
if (truthy(({ const Value t77612 = fine2_41969; !truthy(t77612) ? t77612 : Value(f4987(TX(2252), S03_41973, S110_41974, w_41971)); }))) {
for (Walk t77613(listed({Value((-1.0)), Value(1.0)})); t77613.next();) { Value side8_42096 = t77613.now();
for (Walk t77614(listed({Value(68.0), Value(150.0)})); t77614.next();) { Value z_42097 = t77614.now();
{
Value n3_42098 = ({ const Value t77615[] = {z_42097}; call(G.rowOf2_4187, undefined, t77615, uint32_t(1)); }); double D11_42099 = 5.0;
{ double X_42103 = (std::ceil((num(S03_41973) / D11_42099)) * D11_42099);
for (; less(Value(X_42103), S110_41974, 0); (void)(X_42103 = (X_42103 + D11_42099))) {
{
double q2_42104 = f5000(X_42103, side8_42096, sd_41972, n3_42098, free4_41970, sc_41964, z_42097, w_41971);
if (!truthy(q2_42104)) {
continue;
}
Value col_42105 = ({ const Value t77617 = sc_41964; ({ const Value t77618[] = {((q2_42104 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t77617, NM(512), SITE(48282), t77618, uint32_t(2)); }); }); Value a2_42106 = f4988(X_42103, z_42097, side8_42096, sc_41964, out10_41968); Value post2_42107 = ({ Obj* t77619 = object(2); copyInto(t77619, get(a2_42106, NM(124), SITE(48283))); t77619->put(NM(552), get(a2_42106, NM(140), SITE(48284))); Value{t77619}; });
(void)({ const Value t77620 = sc_41964; ({ const Value t77621[] = {L5_41965, post2_42107, at19_41967, Value((num(side8_42096) * num(get(a2_42106, NM(171), SITE(48285))))), Value(0.16), Value(1.5), Value(0.16), col_42105}; invoke(t77620, NM(766), SITE(48286), t77621, uint32_t(8)); }); });
if (!(f5000((X_42103 + D11_42099), side8_42096, sd_41972, n3_42098, free4_41970, sc_41964, z_42097, w_41971) == q2_42104)) {
continue;
}
Value b_42108 = f4988((X_42103 + D11_42099), z_42097, side8_42096, sc_41964, out10_41968);
for (Walk t77622((less(z_42097, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t77622.next();) { Value h4_42109 = t77622.now();
(void)({ const Value t77623 = L5_41965; ({ const Value t77624[] = {({ const Value t77625 = a2_42106; ({ const Value t77626[] = {Value((num(add(get(a2_42106, NM(140), SITE(48287)), h4_42109)) - 0.08))}; invoke(t77625, NM(472), SITE(48288), t77626, uint32_t(1)); }); }), ({ const Value t77627 = b_42108; ({ const Value t77628[] = {Value((num(add(get(b_42108, NM(140), SITE(48289)), h4_42109)) - 0.08))}; invoke(t77627, NM(472), SITE(48290), t77628, uint32_t(1)); }); }), ({ const Value t77629 = b_42108; ({ const Value t77630[] = {add(add(get(b_42108, NM(140), SITE(48291)), h4_42109), Value(0.08))}; invoke(t77629, NM(472), SITE(48292), t77630, uint32_t(1)); }); }), ({ const Value t77631 = a2_42106; ({ const Value t77632[] = {add(add(get(a2_42106, NM(140), SITE(48293)), h4_42109), Value(0.08))}; invoke(t77631, NM(472), SITE(48294), t77632, uint32_t(1)); }); }), ({ const Value t77633 = col_42105; ({ const Value t77634[] = {Value(function(w5001, "", 1, {}, 2))}; invoke(t77633, NM(16), SITE(48295), t77634, uint32_t(1)); }); }), Value(3.0)}; invoke(t77623, NM(767), SITE(48296), t77624, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 144124
Value w5010(const Call& c) { (void)c;   const Value base11_42132 = c.fn->held_()[0];  Value __42160 = c[0]; Value i_42161 = c[1]; 
return add(base11_42132, i_42161);
}
// rear 144127
Value w5013(const Call& c) { (void)c;   const Value rear2_42142 = c.fn->held_()[0]; const Value base11_42132 = c.fn->held_()[1]; const double N8_42136 = num(c.fn->held_()[2]);  Value y_42164 = c[0]; 
return f5007(rear2_42142, y_42164, base11_42132, N8_42136);
}
// Q6 145054
Value f5207(Value q2_43195, double k_43196, Value n4_43197, Value put7_42583, Value V5_42582, Value len3_42541) { 
for (Walk t79781(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79781.next();) { Value i_43198 = t79781.now();
(void)({ Value t79782 = element(q2_43195, i_43198); f5117(t79782, listed({Value(0.0), Value(0.0)}), Value(k_43196), Value(0.0), n4_43197, V5_42582, len3_42541); });
}
return undefined;
}
// m4 145210
Value f5229(Value p_43415, Value s2_43410) { 
return listed({Value((num(s2_43410) * num(element(p_43415, 0.0)))), element(p_43415, 1.0), element(p_43415, 2.0)});
}
Value w5229(const Call& c) { (void)c; const Value s2_43410 = c.fn->held_()[0]; return Value(f5229(c[0], s2_43410)); }
// V32 145246
Value f5237(Value p_43471, Value from4_43458) { 
return listed({element(p_43471, 2.0), element(p_43471, 1.0), Value((num(element(p_43471, 0.0)) - num(from4_43458)))});
}
Value w5237(const Call& c) { (void)c; const Value from4_43458 = c.fn->held_()[0]; return Value(f5237(c[0], from4_43458)); }
// function 148743
Value w5343(const Call& c) { (void)c;     Value n3_44123 = c[0]; 
return Value((num(n3_44123) * 0.92));
}
// part2 156928
Value f5445(Value a2_44898, Value b_44899, double ds_44900, double dy_44901, double ox_44902, double oy_44903, double hs_44904, Value hw_44905, Value S44_44906) { if (missing(S44_44906)) S44_44906 = Value(f5441(a2_44898, b_44899, ds_44900, dy_44901, ox_44902, oy_44903, hs_44904, hw_44905)); 
double wa_44907 = (truthy(get(a2_44898, NM(1072), SITE(51372))) ? 0.0 : (truthy(get(b_44899, NM(1072), SITE(51371))) ? 1.0 : (truthy(({ const Value t82601 = get(a2_44898, NM(2039), SITE(51369)); !truthy(t82601) ? t82601 : Value(!truthy(get(b_44899, NM(2039), SITE(51370)))); })) ? 0.0 : (truthy(({ const Value t82600 = get(b_44899, NM(2039), SITE(51367)); !truthy(t82600) ? t82600 : Value(!truthy(get(a2_44898, NM(2039), SITE(51368)))); })) ? 1.0 : ({ Value t82599 = get(b_44899, NM(2011), SITE(51364)); (num(t82599) / num(({ Value t82598 = get(a2_44898, NM(2011), SITE(51365)); add(t82598, get(b_44899, NM(2011), SITE(51366))); }))); }))))); double e_44908 = 0.004;
if (truthy(({ const Value t82604 = ({ const Value t82602 = get(a2_44898, NM(1072), SITE(51373)); !truthy(t82602) ? t82602 : get(b_44899, NM(1614), SITE(51374)); }); truthy(t82604) ? t82604 : ({ const Value t82603 = get(b_44899, NM(1072), SITE(51375)); !truthy(t82603) ? t82603 : get(a2_44898, NM(1614), SITE(51376)); }); }))) {
(void)({ Value t82605 = (truthy(get(a2_44898, NM(1072), SITE(51377))) ? a2_44898 : b_44899); f5446(t82605, (truthy(get(a2_44898, NM(1072), SITE(51378))) ? b_44899 : a2_44898), ox_44902, oy_44903, S44_44906); });
}
if (truthy(S44_44906)) {
{
double d_44909 = ((ds_44900 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t82606 = a2_44898; const Value t82608 = get(t82606, NM(103), SITE(51379)); const double t82609 = (num(t82608) - ((d_44909 * (ox_44902 + e_44908)) * wa_44907)); set(t82606, NM(103), Value(t82609), SITE(51380)); t82609; });
(void)({ const Value t82610 = b_44899; const Value t82612 = get(t82610, NM(103), SITE(51381)); const Value t82613 = add(t82612, Value(((d_44909 * (ox_44902 + e_44908)) * (1.0 - wa_44907)))); set(t82610, NM(103), t82613, SITE(51382)); t82613; });
}
} else {
{
double d_44910 = ((dy_44901 >= 0.0) ? 1.0 : (-1.0)); Value free4_44911 = (truthy(get(a2_44898, NM(1072), SITE(51384))) ? b_44899 : (truthy(get(b_44899, NM(1072), SITE(51383))) ? a2_44898 : null)); double D11_44912 = (equal(free4_44911, a2_44898) ? (-d_44910) : d_44910); Value stuck_44913 = ({ const Value t82616 = free4_44911; !truthy(t82616) ? t82616 : Value((((D11_44912 > 0.0) ? ({ Value t82614 = get(free4_44911, NM(2046), SITE(51385)); (num(t82614) - num(get(free4_44911, NM(8), SITE(51386)))); }) : ({ Value t82615 = get(free4_44911, NM(8), SITE(51387)); (num(t82615) - num(get(free4_44911, NM(2047), SITE(51388)))); })) < (oy_44903 + e_44908))); });
if (truthy(stuck_44913)) {
{
Value m3_44914 = (truthy(get(a2_44898, NM(1072), SITE(51389))) ? a2_44898 : b_44899); double x_44915 = (((D11_44912 > 0.0) ? (-1.0) : 1.0) * (oy_44903 + e_44908));
(void)({ const Value t82617 = m3_44914; const Value t82619 = get(t82617, NM(8), SITE(51390)); const Value t82620 = add(t82619, Value(x_44915)); set(t82617, NM(8), t82620, SITE(51391)); t82620; });
(void)({ const Value t82622 = add(({ const Value t82621 = get(m3_44914, NM(2048), SITE(51392)); truthy(t82621) ? t82621 : Value(0.0); }), Value(x_44915)); set(m3_44914, NM(2048), t82622, SITE(51393)); t82622; });
}
} else {
{
(void)({ const Value t82623 = a2_44898; const Value t82625 = get(t82623, NM(8), SITE(51394)); const double t82626 = (num(t82625) - ((d_44910 * (oy_44903 + e_44908)) * wa_44907)); set(t82623, NM(8), Value(t82626), SITE(51395)); t82626; });
(void)({ const Value t82627 = b_44899; const Value t82629 = get(t82627, NM(8), SITE(51396)); const Value t82630 = add(t82629, Value(((d_44910 * (oy_44903 + e_44908)) * (1.0 - wa_44907)))); set(t82627, NM(8), t82630, SITE(51397)); t82630; });
}
}
}
}
return undefined;
}
// on14 171512
Value f5558(Value f3_45752, Box* canHave2_45677, Value place9_45742) { 
return ({ const Value t84162 = ({ const Value t84161[] = {place9_45742}; call(canHave2_45677->v, undefined, t84161, uint32_t(1)); }); ({ const Value t84163[] = {f3_45752}; invoke(t84162, NM(443), SITE(52759), t84163, uint32_t(1)); }); });
}
// function 171523
Value w5561(const Call& c) { (void)c;   const Value f3_45754 = c.fn->held_()[0]; Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45738 = c.fn->held_()[2];  Value x2_45755 = c[0]; 
return ({ const Value t84171 = ({ const bool t84170 = (equal(get(x2_45755, NM(116), SITE(52765)), f3_45754) && equal(get(element(FAULTS2_45639->v, f3_45754), NM(1946), SITE(52766)), TX(178))); !t84170 ? Value(t84170) : get(b_45738, NM(400), SITE(52767)); }); !truthy(t84171) ? t84171 : Value(!truthy(f5608(b_45738))); });
}
// dream 171696
Value w5647(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45675 = c.fn->held_()[0]; Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45646 = c.fn->held_()[2]; Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_45653 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_45642 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_45655 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45999 = c[0]; Value id_46000 = c[1]; Value who3_46001 = c[2]; 
(void)({ const Value t84906[] = {s2_45999}; call(free4_45675, undefined, t84906, uint32_t(1)); });
Value c2_46002 = ({ const Value t84907[] = {s2_45999, id_46000}; call(own9_45650->v, undefined, t84907, uint32_t(2)); }); Value k_46003 = ({ const Value t84908 = c2_46002; !truthy(t84908) ? t84908 : f5613(s2_45999, c2_46002, die2_45655); });
(void)({ const Value t84909[] = {({ const Value t84910 = k_46003; !truthy(t84910) ? t84910 : f5602(s2_45999, c2_46002, stamp3_45649); }), TX(3185)}; call(need3_45646, undefined, t84909, uint32_t(2)); });
(void)({ const Value t84911[] = {element(get(element(G.DOOMED_131, k_46003), NM(1291), SITE(53499)), who3_46001), TX(3216)}; call(need3_45646, undefined, t84911, uint32_t(2)); });
Value d_46004 = ({ const Value t84913 = get(s2_45999, NM(2158), SITE(53502)); Value t84912 = get(t84913, NM(2161), SITE(53500)); if (!truthy(t84912)) { t84912 = made(SHAPE(871), {k_46003, get(c2_46002, NM(80), SITE(53503)), TX(191), Value(array()), Value(0.0)}); set(t84913, NM(2161), t84912, SITE(53501)); } t84912; });
(void)({ const Value t84914[] = {Value((equal(get(d_46004, NM(1621), SITE(53504)), TX(191)) && !truthy(({ const Value t84915 = get(d_46004, NM(2193), SITE(53505)); ({ const Value t84916[] = {who3_46001}; invoke(t84915, NM(443), SITE(53506), t84916, uint32_t(1)); }); })))), TX(3217)}; call(need3_45646, undefined, t84914, uint32_t(2)); });
(void)({ const Value t84917 = get(d_46004, NM(2193), SITE(53507)); ({ const Value t84918[] = {who3_46001}; invoke(t84917, NM(2), SITE(53508), t84918, uint32_t(1)); }); });
if (less(lengthOf(get(d_46004, NM(2193), SITE(53509)), SITE(53510)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t84919 = TX(3068); set(d_46004, NM(1621), t84919, SITE(53511)); t84919; });
(void)({ const Value t84923 = ({ Value t84922 = add(({ const Value t84920[] = {s2_45999}; call(stamp3_45649->v, undefined, t84920, uint32_t(1)); }), Value(3.0)); add(t84922, Value(std::floor(num(({ const Value t84921[] = {s2_45999, Value(0.0), Value(4.0)}; call(between6_45653->v, undefined, t84921, uint32_t(3)); }))))); }); set(d_46004, NM(81), t84923, SITE(53512)); t84923; });
(void)({ const Value t84924[] = {s2_45999, glue({TX(3218), get(element(G.DOOMED_131, k_46003), NM(594), SITE(53513)), TX(3219)})}; call(note2_45642->v, undefined, t84924, uint32_t(2)); });
return undefined;
}
// idle 171709
Value w5648(const Call& c) { (void)c;   const Value free4_45675 = c.fn->held_()[0]; Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45646 = c.fn->held_()[2]; Box* ready7_45651 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_45705 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_45642 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_46005 = c[0]; Value id_46006 = c[1]; 
(void)({ const Value t84925[] = {s2_46005}; call(free4_45675, undefined, t84925, uint32_t(1)); });
Value c2_46007 = ({ const Value t84926[] = {s2_46005, id_46006}; call(own9_45650->v, undefined, t84926, uint32_t(2)); });
(void)({ const Value t84927[] = {({ const Value t84932 = ({ Value t84929; t84929 = ({ const Value t84930 = c2_46007; if (t84930.none()) goto L84928; get(t84930, NM(2161), SITE(53514)); }); L84928: t84929; }); !truthy(t84932) ? t84932 : ({ const Value t84931[] = {s2_46005, c2_46007}; call(ready7_45651->v, undefined, t84931, uint32_t(2)); }); }), TX(3220)}; call(need3_45646, undefined, t84927, uint32_t(2)); });
(void)f5563(s2_46005, c2_46007, TX(3179), stamp3_45649, note2_45642);
return undefined;
}
// function 173304
Value w5757(const Call& c) { (void)c;   const Value c2_46359 = c.fn->held_()[0];  Value x_46369 = c[0]; 
return Value(!equal(x_46369, c2_46359));
}
// function 175436
Value w5891(const Call& c) { (void)c;     Value x_46844 = c[0]; 
return get(x_46844, NM(126), SITE(55786));
}
// go4 175529
Value f5906(Value id_46891, Value e_46887, Value s2_46886) { Globals& G = *now_; 
Value f3_46892 = ({ const Value t87493[] = {e_46887, id_46891}; call(G.fieldOf_5963, undefined, t87493, uint32_t(2)); }); Value p_46893 = ({ const Value t87494[] = {s2_46886, id_46891}; call(G.person5_5857, undefined, t87494, uint32_t(2)); });
return ({ const Value t87495[] = {s2_46886, id_46891, get(e_46887, NM(1458), SITE(55904)), made(SHAPE(954), {({ const Value t87496 = get(e_46887, NM(2305), SITE(55905)); !truthy(t87496) ? t87496 : Value(!truthy(get(e_46887, NM(211), SITE(55906)))); }), Value((truthy(f3_46892) ? ({ double t87507 = ({ double t87501 = ({ Value t87499 = ({ Value t87498 = get(({ Value t87497 = G.T5_5754; element(t87497, get(f3_46892, NM(532), SITE(55907))); }), NM(2022), SITE(55908)); element(t87498, get(e_46887, NM(1458), SITE(55909))); }); (num(t87499) * num(get(f3_46892, NM(152), SITE(55910)))); }); (t87501 * num(({ const Value t87500[] = {s2_46886, e_46887, get(f3_46892, NM(532), SITE(55911)), get(e_46887, NM(1458), SITE(55912))}; call(G.flatK_5844, undefined, t87500, uint32_t(4)); }))); }); (t87507 / ({ double t87506 = ({ Value t87504 = ({ Value t87503 = get(({ Value t87502 = G.T5_5754; element(t87502, get(p_46893, NM(532), SITE(55913))); }), NM(2022), SITE(55914)); element(t87503, get(e_46887, NM(1458), SITE(55915))); }); (num(t87504) * num(get(p_46893, NM(442), SITE(55916)))); }); (t87506 * num(({ const Value t87505[] = {s2_46886, e_46887, get(p_46893, NM(532), SITE(55917)), get(e_46887, NM(1458), SITE(55918))}; call(G.flatK_5844, undefined, t87505, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_8290, undefined, t87495, uint32_t(4)); });
}
// winter2 176145
Value f5953(Value s2_47104, Value k_47105) { Globals& G = *now_; 
Value w_47106 = element(made(SHAPE(979), {Value(function(w5954, "work", 0, {s2_47104}, 2)), Value(function(w5955, "build", 0, {s2_47104}, 2)), Value(function(w5958, "south", 0, {s2_47104}, 2))}), k_47105);
(void)({ const Value t88567[] = {w_47106, TX(3910)}; call(G.need2_5925, undefined, t88567, uint32_t(2)); });
(void)call(w_47106, undefined, nullptr, uint32_t(0));
(void)({ const Value t88568 = null; set(s2_47104, NM(159), t88568, SITE(57089)); t88568; });
({ const Value t88569 = s2_47104; const Value t88571 = get(t88569, NM(652), SITE(57090)); const double t88572 = (num(t88571) + 1.0); set(t88569, NM(652), Value(t88572), SITE(57091)); t88572; });
(void)({ const double t88573 = 1.0; set(s2_47104, NM(2136), Value(t88573), SITE(57092)); t88573; });
(void)({ const Value t88574 = Value(object()); set(s2_47104, NM(2179), t88574, SITE(57093)); t88574; });
(void)({ const Value t88577 = ({ const Value t88575 = global(NM(50), SITE(57094)); ({ const Value t88576[] = {G.CLASSES_5785}; invoke(t88575, NM(112), SITE(57095), t88576, uint32_t(1)); }); }); ({ const Value t88578[] = {Value(function(w5960, "", 1, {s2_47104}, 2))}; invoke(t88577, NM(21), SITE(57096), t88578, uint32_t(1)); }); });
for (Keys t88579(get(s2_47104, NM(2181), SITE(57097))); t88579.next();) { Value id_47120 = t88579.now();
{
Value m3_47121 = element(get(s2_47104, NM(2181), SITE(57098)), id_47120);
(void)({ const Value t88580 = get(element(G.RIVALS_5802, id_47120), NM(2248), SITE(57099)); set(m3_47121, NM(2248), t88580, SITE(57100)); t88580; });
(void)({ const double t88581 = 0.0; set(m3_47121, NM(143), Value(t88581), SITE(57101)); t88581; });
(void)({ const double t88582 = 0.0; set(m3_47121, NM(2299), Value(t88582), SITE(57102)); t88582; });
(void)({ const double t88583 = 0.0; set(m3_47121, NM(2389), Value(t88583), SITE(57103)); t88583; });
(void)({ const double t88584 = Jmax(0.0, (num(get(m3_47121, NM(2297), SITE(57104))) - 1.0)); set(m3_47121, NM(2297), Value(t88584), SITE(57105)); t88584; });
}
}
(void)({ const double t88585 = Jmax(0.0, (num(get(s2_47104, NM(2286), SITE(57106))) - 1.0)); set(s2_47104, NM(2286), Value(t88585), SITE(57107)); t88585; });
(void)({ const double t88586 = 0.0; set(s2_47104, NM(2287), Value(t88586), SITE(57108)); t88586; });
(void)({ const Value t88587 = Value(array()); set(s2_47104, NM(2160), t88587, SITE(57109)); t88587; });
(void)({ const Value t88588 = Value(array()); set(s2_47104, NM(2159), t88588, SITE(57110)); t88588; });
(void)({ const double t88589 = 0.0; set(s2_47104, NM(2292), Value(t88589), SITE(57111)); t88589; });
for (Walk t88590(get(s2_47104, NM(1516), SITE(57112))); t88590.next();) { Value c2_47122 = t88590.now();
{
(void)({ const double t88591 = 0.0; set(c2_47122, NM(143), Value(t88591), SITE(57113)); t88591; });
(void)({ const Value t88592 = null; set(c2_47122, NM(2113), t88592, SITE(57114)); t88592; });
(void)eraseName(c2_47122, NM(2334));
if (truthy(({ const Value t88593 = get(c2_47122, NM(2148), SITE(57115)); !truthy(t88593) ? t88593 : Value(!equal(get(get(c2_47122, NM(2148), SITE(57116)), NM(603), SITE(57117)), TX(3020))); }))) {
(void)({ Value t88595 = get(c2_47122, NM(2148), SITE(57120)); ({ const double t88594 = Jmax(1.0, num(get(get(c2_47122, NM(2148), SITE(57118)), NM(12), SITE(57119)))); set(t88595, NM(12), Value(t88594), SITE(57121)); t88594; }); });
}
}
}
for (Walk t88596(({ const Value t88597 = global(NM(50), SITE(57122)); ({ const Value t88598[] = {get(s2_47104, NM(2158), SITE(57123))}; invoke(t88597, NM(112), SITE(57124), t88598, uint32_t(1)); }); })); t88596.next();) { Value x_47123 = t88596.now();
if (truthy(({ const Value t88601 = ({ const Value t88599 = x_47123; ({ const Value t88600[] = {TX(3059)}; invoke(t88599, NM(201), SITE(57125), t88600, uint32_t(1)); }); }); !truthy(t88601) ? t88601 : Value(!equal(x_47123, TX(3911))); }))) {
(void)eraseAt(get(s2_47104, NM(2158), SITE(57126)), x_47123);
}
}
(void)f5833(s2_47104);
(void)({ const Value t88602[] = {s2_47104, glue({TX(3912), get(s2_47104, NM(652), SITE(57127)), TX(3039), ({ const Value t88603[] = {s2_47104, TX(2865), listed({TX(3913), TX(3914), TX(3915)})}; call(G.say3_5747, undefined, t88603, uint32_t(3)); })})}; call(G.note_5815, undefined, t88602, uint32_t(2)); });
return undefined;
}
// function 179664
Value w6249(const Call& c) { (void)c;   const Value d_48075 = c.fn->held_()[0]; const Value dim15_48076 = c.fn->held_()[1];  Value p2_48134 = c[0]; 
(void)({ const Value t91154 = p2_48134; ({ const Value t91155[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(660)}; invoke(t91154, NM(61), SITE(58767), t91155, uint32_t(5)); }); });
(void)({ const Value t91156 = p2_48134; ({ const Value t91157[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_48075, Value(0.4), 0) ? TX(4427) : ({ const Value t91158[] = {TX(4428)}; call(dim15_48076, undefined, t91158, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t91156, NM(61), SITE(58768), t91157, uint32_t(7)); }); });
if (less(d_48075, Value(0.4), 0)) {
(void)({ const Value t91159 = p2_48134; ({ const Value t91160[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t91159, NM(470), SITE(58769), t91160, uint32_t(5)); }); });
}
return undefined;
}
// function 179788
Value w6264(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48181 = c[0]; 
return ({ const Value t91395[] = {p3_48181, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2463, undefined, t91395, uint32_t(2)); });
}
// function 180437
Value w6299(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48291 = c[0]; 
return ({ const Value t91795[] = {p2_48291}; call(G.helmet_6200, undefined, t91795, uint32_t(1)); });
}
// function 181078
Value w6355(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48428 = c.fn->held_()[0];  Value p2_48430 = c[0]; 
if (equal(n3_48428, Value(0.0))) {
(void)({ const Value t92203 = p2_48430; ({ const Value t92204[] = {({ const Value t92205 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92206[] = {Value(function(w6356, "", 1, {}, 2))}; invoke(t92205, NM(16), SITE(59296), t92206, uint32_t(1)); }); }), TX(1866), G.INK14_6223, Value(0.004)}; invoke(t92203, NM(124), SITE(59297), t92204, uint32_t(4)); }); });
}
if (equal(n3_48428, Value(1.0))) {
{
(void)({ const Value t92207 = p2_48430; ({ const Value t92208[] = {Value(0.0), Value(0.0), Value(0.022), TX(1841), G.INK14_6223, Value(0.004)}; invoke(t92207, NM(171), SITE(59298), t92208, uint32_t(6)); }); });
(void)({ const Value t92209 = p2_48430; ({ const Value t92210[] = {Value(0.0), Value(0.0), Value(0.009), TX(4655), Value(0.0)}; invoke(t92209, NM(171), SITE(59299), t92210, uint32_t(5)); }); });
}
}
if (equal(n3_48428, Value(2.0))) {
{
(void)({ const Value t92211 = p2_48430; ({ const Value t92212[] = {Value(0.0), Value(0.0), Value(0.022), TX(1865), G.INK14_6223, Value(0.004)}; invoke(t92211, NM(171), SITE(59300), t92212, uint32_t(6)); }); });
(void)({ const Value t92213 = p2_48430; ({ const Value t92214[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4658), Value(0.007)}; invoke(t92213, NM(117), SITE(59301), t92214, uint32_t(3)); }); });
}
}
if (equal(n3_48428, Value(3.0))) {
{
(void)({ const Value t92215 = p2_48430; ({ const Value t92216[] = {Value(0.0), Value(0.0), Value(0.013), TX(4656), G.INK14_6223, Value(0.004)}; invoke(t92215, NM(171), SITE(59302), t92216, uint32_t(6)); }); });
for (Walk t92217(listed({Value((-1.0)), Value(1.0)})); t92217.next();) { Value d_48432 = t92217.now();
(void)({ const Value t92218 = p2_48430; ({ const Value t92219[] = {Value((num(d_48432) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4657), G.INK14_6223, Value(0.004)}; invoke(t92218, NM(472), SITE(59303), t92219, uint32_t(7)); }); });
}
}
}
return undefined;
}
// ribbonAt 181635
Value f6392(Value G23_48511) { 
return listed({Value((({ double t92507 = (num(get(G23_48511, NM(166), SITE(59420))) - 1.2); Jmin(t92507, ((num(({ Value t92506 = get(get(G23_48511, NM(149), SITE(59421)), NM(7), SITE(59422)); add(t92506, get(G23_48511, NM(186), SITE(59423))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 181681
Value w6399(const Call& c) { (void)c;     Value p2_48536 = c[0]; 
(void)({ const Value t92573 = p2_48536; ({ const Value t92574[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4477)}; invoke(t92573, NM(124), SITE(59476), t92574, uint32_t(2)); }); });
return undefined;
}
// function 181790
Value w6416(const Call& c) { (void)c;     Value p2_48608 = c[0]; 
return ({ const Value t92673 = p2_48608; ({ const Value t92674[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1831), Value(0.035)}; invoke(t92673, NM(496), SITE(59551), t92674, uint32_t(3)); }); });
}
// fx 181855
Value w6438(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48661 = c.fn->held_()[0]; const double dies_48654 = num(c.fn->held_()[1]); const Value G23_48652 = c.fn->held_()[2]; const Value d_48650 = c.fn->held_()[3]; const double len3_48655 = num(c.fn->held_()[4]);  Value x_48673 = c[0]; Value V5_48674 = c[1]; 
if ((less(t_48661, Value(0.7), 1) && less(t_48661, Value((dies_48654 + 1.5)), 0))) {
(void)({ const Value t92755[] = {x_48673, V5_48674, G23_48652, get(d_48650, NM(532), SITE(59616)), t_48661, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t92756[] = {t_48661, Value(dies_48654), Value((dies_48654 + 1.5))}; call(G.S37_6224, undefined, t92756, uint32_t(3)); })))))}; call(G.hazy_6240, undefined, t92755, uint32_t(8)); });
}
if (less(t_48661, Value(2.6), 1)) {
(void)({ const Value t92757[] = {x_48673, V5_48674, G23_48652, t_48661, Value(({ double t92760 = (0.55 * num(({ const Value t92758[] = {t_48661, Value(2.6), Value(5.0)}; call(G.S37_6224, undefined, t92758, uint32_t(3)); }))); (t92760 * (1.0 - (0.8 * num(({ const Value t92759[] = {t_48661, Value((dies_48654 + 2.0)), Value(len3_48655)}; call(G.S37_6224, undefined, t92759, uint32_t(3)); }))))); }))}; call(G.fumes2_6257, undefined, t92757, uint32_t(5)); });
}
return undefined;
}
// function 181935
Value w6470(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48774 = c[0]; 
return ({ const Value t92919[] = {p2_48774, Value(1.0)}; call(G.shadesOn_6231, undefined, t92919, uint32_t(2)); });
}
// function 182029
Value w6506(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48855 = c.fn->held_()[0]; const Value up6_48861 = c.fn->held_()[1]; const double s2_48857 = num(c.fn->held_()[2]);  Value p2_48872 = c[0]; 
return ({ const Value t93081[] = {p2_48872, t_48855, up6_48861, Value((s2_48857 > 3.7))}; call(G.loader_6238, undefined, t93081, uint32_t(4)); });
}
// function 182457
Value w6587(const Call& c) { (void)c;   const Value G23_49199 = c.fn->held_()[0];  Value p3_49213 = c[0]; 
return ({ Value t93746 = get(G23_49199, NM(532), SITE(60260)); f2053(p3_49213, t93746, made(SHAPE(992), {Value(0.0)})); });
}
// actFor 182723
Value f6654(Value a2_49455) { 
const Value t94152 = listOf(a2_49455); Value n3_49456 = element(t94152, 0.0); Value x_49457 = element(t94152, 2.0);
if (equal(n3_49456, TX(1079))) {
return ({ const Value t94153 = element(made(SHAPE(1151), {TX(4240), TX(1566), TX(1566), TX(3006), TX(3007), TX(2876), TX(916), TX(4240), TX(4240), TX(1566), TX(1566), TX(1566), TX(1566), TX(3006), TX(3006), TX(3007), TX(2876), TX(4240), TX(916)}), x_49457); truthy(t94153) ? t94153 : TX(4240); });
}
if (equal(n3_49456, TX(1216))) {
return TX(528);
}
if ((equal(n3_49456, TX(3303)) || equal(n3_49456, TX(3020)))) {
return TX(3303);
}
if (equal(n3_49456, TX(2785))) {
return (truthy(({ const Value t94154 = listed({TX(3365), TX(3364), TX(3362)}); ({ const Value t94155[] = {element(a2_49455, 1.0)}; invoke(t94154, NM(443), SITE(60499), t94155, uint32_t(1)); }); })) ? TX(4823) : TX(4818));
}
if (equal(n3_49456, TX(2688))) {
return (equal(x_49457, TX(4836)) ? TX(3303) : TX(4818));
}
if (equal(n3_49456, TX(4837))) {
return TX(3006);
}
if (equal(n3_49456, TX(4838))) {
return TX(2558);
}
if (equal(n3_49456, TX(2583))) {
return TX(2583);
}
if (equal(n3_49456, TX(4839))) {
return TX(3020);
}
return null;
}
// applyCar 194301
Value f6823(Value load_50182) { Globals& G = *now_; if (missing(load_50182)) load_50182 = Value(true); 
{
Value k_50184 = call(G.seated2_6810, undefined, nullptr, uint32_t(0));
if ((!equal(k_50184, ({ 0.0; undefined; })) && !equal(get(G.S43_6792, NM(532), SITE(61609)), k_50184))) {
{
(void)({ const Value t95585 = k_50184; set(G.S43_6792, NM(532), t95585, SITE(61610)); t95585; });
(void)({ const Value t95586[] = {TX(5046), TX(2), Value(3000.0)}; call(G.say4_8494, undefined, t95586, uint32_t(3)); });
return undefined;
}
}
}
(void)f6817();
(void)call(G.mineNow_6809, undefined, nullptr, uint32_t(0));
if (truthy(load_50182)) {
(void)f6883();
}
Value car3_50183 = ({ Value t95589 = G.S43_6792; ({ const Value t95588 = ({ Value t95587 = get(G.S43_6792, NM(532), SITE(61611)); f6820(t95587, get(G.S43_6792, NM(1230), SITE(61612))); }); set(t95589, NM(1146), t95588, SITE(61613)); t95588; }); });
(void)({ Value t95593 = G.S43_6792; ({ const Value t95592 = ({ const Value t95590 = G.BIKE_6888; ({ const Value t95591[] = {get(G.S43_6792, NM(532), SITE(61614))}; invoke(t95590, NM(443), SITE(61615), t95591, uint32_t(1)); }); }); set(t95593, NM(1905), t95592, SITE(61616)); t95592; }); });
if (!truthy(get(G.S43_6792, NM(654), SITE(61617)))) {
(void)({ const Value t95594 = G.store4_5158; ({ const Value t95595[] = {TX(2744), get(G.S43_6792, NM(532), SITE(61618))}; invoke(t95594, NM(76), SITE(61619), t95595, uint32_t(2)); }); });
}
(void)({ const Value t95596 = G.U_21; ({ const Value t95597[] = {get(get(G.S43_6792, NM(233), SITE(61620)), NM(1087), SITE(61621)), ({ Value t95598 = G.cars5_6770; element(t95598, get(G.S43_6792, NM(532), SITE(61622))); })}; invoke(t95596, NM(76), SITE(61623), t95597, uint32_t(2)); }); });
(void)({ Value t95600 = G.mini_6780; ({ const Value t95599 = call(G.sideWant_7008, undefined, nullptr, uint32_t(0)); set(t95600, NM(2537), t95599, SITE(61624)); t95599; }); });
for (Walk t95601(listed({G.tach_6778, G.mini_6780, G.chan_6779, G.traces2_6781, G.cyl_6782})); t95601.next();) { Value g_50185 = t95601.now();
(void)({ const Value t95602 = g_50185; ({ const Value t95603[] = {car3_50183, get(get(car3_50183, NM(2359), SITE(61625)), NM(2007), SITE(61626))}; invoke(t95602, NM(2538), SITE(61627), t95603, uint32_t(2)); }); });
}
(void)({ Value t95605 = G.chan_6779; ({ const Value t95604 = (truthy(get(get(G.mini_6780, NM(103), SITE(61629)), NM(4), SITE(61630))) ? get(G.mini_6780, NM(112), SITE(61628)) : null); set(t95605, NM(432), t95604, SITE(61631)); t95604; }); });
(void)({ const Value t95606 = G.curve8_6783; ({ const Value t95607[] = {car3_50183, get(car3_50183, NM(2066), SITE(61632)), get(car3_50183, NM(2102), SITE(61633))}; invoke(t95606, NM(76), SITE(61634), t95607, uint32_t(3)); }); });
(void)({ const Value t95608 = G.strip5_6784; ({ const Value t95609[] = {get(G.S43_6792, NM(532), SITE(61635)), car3_50183, get(car3_50183, NM(1565), SITE(61636))}; invoke(t95608, NM(2538), SITE(61637), t95609, uint32_t(3)); }); });
(void)({ const Value t95610 = G.stage_6785; ({ const Value t95611[] = {get(G.S43_6792, NM(532), SITE(61638)), car3_50183}; invoke(t95610, NM(2538), SITE(61639), t95611, uint32_t(2)); }); });
(void)({ Value t95614 = ({ const Value t95612[] = {TX(5047)}; call(G.__6765, undefined, t95612, uint32_t(1)); }); ({ const Value t95613 = get(car3_50183, NM(91), SITE(61640)); set(t95614, NM(109), t95613, SITE(61641)); t95613; }); });
(void)({ Value t95619 = ({ const Value t95617[] = {TX(5048)}; call(G.__6765, undefined, t95617, uint32_t(1)); }); ({ const Value t95618 = (truthy(({ const Value t95616 = get(G.S43_6792, NM(654), SITE(61646)); !truthy(t95616) ? t95616 : Value(!truthy(get(get(G.S43_6792, NM(654), SITE(61647)), NM(2194), SITE(61648)))); })) ? ({ const Value t95615 = G.runs4_7117; invoke(t95615, NM(107), SITE(61642), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6792, NM(1230), SITE(61644)), TX(3063)) || equal(get(G.S43_6792, NM(1230), SITE(61645)), TX(52))) ? TX(2) : get(car3_50183, NM(1994), SITE(61643)))); set(t95619, NM(109), t95618, SITE(61649)); t95618; }); });
(void)({ const Value t95620 = get(G.body2_6766, NM(18), SITE(61650)); ({ const Value t95621[] = {TX(5049), Value(!!truthy(get(G.S43_6792, NM(654), SITE(61651))))}; invoke(t95620, NM(19), SITE(61652), t95621, uint32_t(2)); }); });
(void)({ const Value t95622 = get(G.body2_6766, NM(18), SITE(61653)); ({ const Value t95623[] = {TX(5050), Value(!truthy(get(get(G.S43_6792, NM(233), SITE(61654)), NM(91), SITE(61655))))}; invoke(t95622, NM(19), SITE(61656), t95623, uint32_t(2)); }); });
if (({ Value t95624 = G.wasCar_7010; !equal(t95624, get(G.S43_6792, NM(532), SITE(61657))); })) {
{
if (less(G.wasCar_7010, Value(0.0), 3)) {
(void)call(G.showName_7011, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_7010 = get(G.S43_6792, NM(532), SITE(61658)));
}
}
if ((!equal(get(G.S43_6792, NM(1230), SITE(61659)), TX(3063)) && G.handSelf_6894)) {
{
(void)(G.handSelf_6894 = false);
(void)({ const Value t95625[] = {Value(false)}; call(G.hand6_6895, undefined, t95625, uint32_t(1)); });
}
}
if (truthy(load_50182)) {
{
(void)f6825(car3_50183);
(void)call(G.parkIt_6910, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t95626 = G.host4_6773; ({ const Value t95627[] = {TX(3303), made(SHAPE(1208), {get(get(car3_50183, NM(2359), SITE(61660)), NM(990), SITE(61661)), get(get(car3_50183, NM(2359), SITE(61662)), NM(62), SITE(61663))})}; invoke(t95626, NM(2539), SITE(61664), t95627, uint32_t(2)); }); });
(void)({ const Value t95628 = G.host4_6773; ({ const Value t95629[] = {TX(5051), made(SHAPE(1209), {get(car3_50183, NM(2359), SITE(61665)), get(car3_50183, NM(2069), SITE(61666))})}; invoke(t95628, NM(2539), SITE(61667), t95629, uint32_t(2)); }); });
}
}
(void)f6831();
(void)f6839();
(void)f6873();
return undefined;
}
Value w6823(const Call& c) { (void)c;  return Value(f6823(c[0])); }
// newRun 194521
Value f6839() { Globals& G = *now_; 
(void)f6838(undefined);
(void)({ Value t95793 = G.S43_6792; ({ const Value t95792 = ({ Value t95790; t95790 = ({ const Value t95791 = G.place8_6795; if (t95791.none()) goto L95789; get(t95791, NM(611), SITE(61899)); }); L95789: t95790; }); set(t95793, NM(1528), t95792, SITE(61900)); t95792; }); });
(void)({ const bool t95794 = false; set(G.S43_6792, NM(1878), Value(t95794), SITE(61901)); t95794; });
(void)({ Value t95797 = G.S43_6792; ({ const Value t95796 = made(SHAPE(1219), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t95795[] = {get(G.S43_6792, NM(532), SITE(61902))}; call(G.bestKey_6798, undefined, t95795, uint32_t(1)); })}); set(t95797, NM(563), t95796, SITE(61903)); t95796; }); });
(void)f6844(false, undefined);
(void)({ const Value t95798[] = {TX(2)}; call(G.say4_8494, undefined, t95798, uint32_t(1)); });
(void)f6840();
(void)({ Value t95800 = G.S43_6792; ({ const Value t95799 = Value(object()); set(t95800, NM(2251), t95799, SITE(61904)); t95799; }); });
Value k_50216 = ({ const Value t95801[] = {get(G.S43_6792, NM(532), SITE(61905))}; call(G.track2_6797, undefined, t95801, uint32_t(1)); });
(void)({ const Value t95802 = G.stand8_6775; ({ const Value t95803[] = {made(SHAPE(1220), {get(G.S43_6792, NM(532), SITE(61906)), get(k_50216, NM(1853), SITE(61907)), ({ Value t95804 = get(k_50216, NM(1853), SITE(61908)); add(t95804, get(k_50216, NM(2024), SITE(61909))); })})}; invoke(t95802, NM(2217), SITE(61910), t95803, uint32_t(1)); }); });
(void)({ const Value t95805 = G.stand8_6775; ({ const Value t95806[] = {TX(5055)}; invoke(t95805, NM(220), SITE(61911), t95806, uint32_t(1)); }); });
return undefined;
}
// nook 703
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50795 = c[0]; Value y_50796 = c[1]; 
Value o_50797 = ({ const Value t98599 = G.nk_72; ({ const Value t98600[] = {get(c2_50795, NM(80), SITE(64889))}; invoke(t98599, NM(75), SITE(64890), t98600, uint32_t(1)); }); }); Value key7_50798 = glue({y_50796, TX(1), get(c2_50795, NM(29), SITE(64891)), TX(1), get(c2_50795, NM(42), SITE(64892)), TX(1), global(NM(9), SITE(64893)), TX(1), global(NM(10), SITE(64894)), TX(1), get(G.HUD_71, NM(474), SITE(64895)), TX(1), get(get(global(NM(5), SITE(64896)), NM(6), SITE(64897)), NM(2566), SITE(64898))});
if ((equal(({ Value t98602; t98602 = ({ const Value t98603 = o_50797; if (t98603.none()) goto L98601; get(t98603, NM(221), SITE(64899)); }); L98601: t98602; }), key7_50798) && (({ const Value t98604 = o_50797; const Value t98606 = get(t98604, NM(12), SITE(64900)); const double t98607 = (num(t98606) - 1.0); set(t98604, NM(12), Value(t98607), SITE(64901)); t98607; }) > 0.0))) {
return get(o_50797, NM(296), SITE(64902));
}
Value R6_50799 = ({ const Value t98608 = c2_50795; invoke(t98608, NM(11), SITE(64903), nullptr, uint32_t(0)); }); double e_50800 = (({ Value t98609 = global(NM(10), SITE(64904)); (num(t98609) - num(get(R6_50799, NM(13), SITE(64905)))); }) - num(y_50796)); bool round14_50801 = (less(({ const Value t98610[] = {get(({ const Value t98611[] = {get(global(NM(5), SITE(64908)), NM(6), SITE(64909))}; call(global(NM(2659), SITE(64907)), undefined, t98611, uint32_t(1)); }), NM(2709), SITE(64910))}; call(global(NM(352), SITE(64906)), undefined, t98610, uint32_t(1)); }), Value(0.0), 1) && (e_50800 < 62.0)); double bite_50802 = (round14_50801 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_50800)), 2.0)))) + 3.0) : 0.0);
Value v_50803 = listed({Value(Jmax(0.0, (bite_50802 - num(get(R6_50799, NM(12), SITE(64911)))))), Value(Jmax(0.0, (bite_50802 - ({ Value t98612 = global(NM(9), SITE(64912)); (num(t98612) - num(get(R6_50799, NM(526), SITE(64913)))); }))))});
(void)({ const Value t98613 = G.nk_72; ({ const Value t98614[] = {get(c2_50795, NM(80), SITE(64914)), made(SHAPE(1263), {key7_50798, v_50803, Value(90.0)})}; invoke(t98613, NM(76), SITE(64915), t98614, uint32_t(2)); }); });
return v_50803;
}
// eights 906
Value w7065(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98938 = ({ const Value t98935 = ({ const Value t98934 = ({ const bool t98933 = (!truthy(get(G.EYE_113, NM(654), SITE(65147))) && !truthy(get(G.HUD_71, NM(474), SITE(65148)))); !t98933 ? Value(t98933) : get(G.low_68, NM(2579), SITE(65149)); }); !truthy(t98934) ? t98934 : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98935) ? t98935 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t98938) ? t98938 : Value(!truthy(({ const Value t98936 = get(get(global(NM(5), SITE(65150)), NM(6), SITE(65151)), NM(18), SITE(65152)); ({ const Value t98937[] = {TX(5117)}; invoke(t98936, NM(2097), SITE(65153), t98937, uint32_t(1)); }); }))); })) ? get(G.HUD_71, NM(641), SITE(65146)) : Value(0.0));
}
// at19 1510
Value f7165(Value v_51427, Value km_51428, Value clamp66_51380, Value U2_51389) { 
return ({ const Value t99885[] = {Value(({ double t99887 = ({ Value t99886 = get(v_51427, NM(1992), SITE(66047)); (num(t99886) / (f7163(U2_51389) ? 1.609 : 1.0)); }); (t99887 / num(f7164(km_51428, U2_51389))); })), Value(0.0), Value(1.03)}; call(clamp66_51380, undefined, t99885, uint32_t(3)); });
}
// function 1560
Value w7173(const Call& c) { (void)c;   const double room9_51494 = num(c.fn->held_()[0]); const Value top3_51489 = c.fn->held_()[1]; const double h4_51493 = num(c.fn->held_()[2]);  Value e_51496 = c[0]; 
return Value(((room9_51494 / (num(top3_51489) / num(e_51496))) > (2.25 * h4_51493)));
}
// back 2234
Value w7220(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_51793 = c[0]; Value S44_51794 = c[1]; Value D11_51795 = c[2]; 
Value W9_51796 = TX(5787); Value st6_51797 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100924 = p_51793; ({ const Value t100925[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t100926 = p_51793; ({ const Value t100927[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5788), TX(5789), TX(5790)}; invoke(t100926, NM(335), SITE(66648), t100927, uint32_t(7)); }); }), TX(5791), Value(1.4)}; invoke(t100924, NM(509), SITE(66649), t100925, uint32_t(5)); }); });
for (Walk t100928(listed({Value((-96.0)), Value(40.0)})); t100928.next();) { Value X_51804 = t100928.now();
{
(void)({ const Value t100929 = p_51793; ({ const Value t100930[] = {f7221(X_51804, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5792)}; invoke(t100929, NM(509), SITE(66650), t100930, uint32_t(3)); }); });
(void)({ const Value t100931 = p_51793; ({ const Value t100932[] = {f7221(X_51804, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t100933 = p_51793; ({ const Value t100934[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1915), TX(5699)}; invoke(t100933, NM(335), SITE(66651), t100934, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100931, NM(509), SITE(66652), t100932, uint32_t(5)); }); });
}
}
(void)({ const Value t100935 = p_51793; ({ const Value t100936[] = {f7221(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5792)}; invoke(t100935, NM(509), SITE(66653), t100936, uint32_t(3)); }); });
(void)({ const Value t100937 = p_51793; ({ const Value t100938[] = {f7221(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t100939 = p_51793; ({ const Value t100940[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1915), TX(5699)}; invoke(t100939, NM(335), SITE(66654), t100940, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100937, NM(509), SITE(66655), t100938, uint32_t(5)); }); });
(void)({ const Value t100941[] = {p_51793, Value((-96.0)), Value((-6.0)), Value(57.0), f7161(D11_51795, TOP17_51400, bodyOf3_51390), made(SHAPE(1322), {Value((-132.0)), Value(132.0), Value(8.4), st6_51797, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_51408, undefined, t100941, uint32_t(6)); });
(void)({ const Value t100942 = p_51793; ({ const Value t100943[] = {get(U2_51389, NM(126), SITE(66656)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_51796}; invoke(t100942, NM(440), SITE(66657), t100943, uint32_t(5)); }); });
(void)({ const Value t100944 = p_51793; ({ const Value t100945[] = {S44_51794, Value(57.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_51796, W9_51796, W9_51796}), TX(5793)})}; invoke(t100944, NM(2748), SITE(66658), t100945, uint32_t(3)); }); });
(void)({ const Value t100946 = p_51793; ({ const Value t100947[] = {S44_51794, get(S44_51794, NM(24), SITE(66659)), get(S44_51794, NM(130), SITE(66660)), Value(58.4), Value(3.0), TX(5794)}; invoke(t100946, NM(1121), SITE(66661), t100947, uint32_t(6)); }); });
(void)({ const Value t100948 = p_51793; ({ const Value t100949[] = {S44_51794, Value(41.0), Value(10.4), W9_51796, made(SHAPE(1298), {st6_51797, TX(5795)})}; invoke(t100948, NM(2749), SITE(66662), t100949, uint32_t(5)); }); });
(void)({ const Value t100950 = p_51793; ({ const Value t100951[] = {add(TX(5796), get(S44_51794, NM(2750), SITE(66663))), Value(40.0), Value((-26.0)), Value(7.0), W9_51796, made(SHAPE(1301), {Value(48.0)})}; invoke(t100950, NM(440), SITE(66664), t100951, uint32_t(6)); }); });
(void)({ const Value t100952 = get(self, NM(1262), SITE(66665)); ({ const Value t100953[] = {Value(function(w7222, "", 2, {clk2_51378, p_51793, W9_51796}, 2))}; invoke(t100952, NM(21), SITE(66666), t100953, uint32_t(1)); }); });
{ double i_51813 = 0.0;
for (; (i_51813 < 4.0); (i_51813 = (i_51813 + 1.0))) {
{
(void)({ const Value t100955 = p_51793; ({ const Value t100956[] = {Value(((-158.0) + (i_51813 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_51813 < 2.0) ? TX(5797) : TX(5798)), TX(5799), Value(0.8)}; invoke(t100955, NM(488), SITE(66667), t100956, uint32_t(8)); }); });
if ((i_51813 < 2.0)) {
(void)({ const Value t100957 = p_51793; ({ const Value t100958[] = {Value(((-155.4) + (i_51813 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_51813) ? TX(660) : TX(5800))}; invoke(t100957, NM(488), SITE(66668), t100958, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2546
Value w7248(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value p_51987 = c.fn->held_()[2]; const Value N8_51992 = c.fn->held_()[3]; const Value l_51993 = c.fn->held_()[4]; const Value q2_51995 = c.fn->held_()[5]; const Value m3_51994 = c.fn->held_()[6];  const Value t101409 = listOf(c[0]); Value f3_52002 = element(t101409, 0.0); Value s2_52003 = element(t101409, 1.0); 
Value w_52004 = ({ const Value t101410[] = {add(s2_52003, Value((76.0 * num(({ const Value t101411[] = {f3_52002, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t101411, uint32_t(3)); })))))}; call(clk2_51378, undefined, t101410, uint32_t(1)); });
(void)({ const Value t101412 = p_51987; ({ const Value t101413[] = {N8_51992, Value(2.4), add(l_51993, Value(((std::cos(num(w_52004)) * num(q2_51995)) * 0.7))), add(m3_51994, Value(((std::sin(num(w_52004)) * num(q2_51995)) * 0.7))), add(l_51993, Value((std::cos(num(w_52004)) * (num(q2_51995) - 3.0)))), add(m3_51994, Value((std::sin(num(w_52004)) * (num(q2_51995) - 3.0))))}; invoke(t101412, NM(49), SITE(66939), t101413, uint32_t(6)); }); });
return undefined;
}
// tape2 2885
Value f7276(Value s2_52210, Value x_52211, Value y_52212, double w_52213, Value p_52203) { if (missing(w_52213)) w_52213 = 40.0; 
if (((6.0 * num(get(p_52203, NM(152), SITE(67250)))) <= 5.0)) {
{
Value k_52214 = element(made(SHAPE(1331), {TX(5976), TX(5977), TX(622)}), s2_52210);
if (truthy(k_52214)) {
(void)({ const Value t101959 = p_52203; ({ const Value t101960[] = {k_52214, (equal(s2_52210, TX(5975)) ? x_52211 : add(x_52211, Value(10.0))), (equal(s2_52210, TX(5975)) ? add(y_52212, Value(4.0)) : Value((num(y_52212) - 15.4))), Value((8.6 / num(get(p_52203, NM(152), SITE(67251))))), TX(5978)}; invoke(t101959, NM(626), SITE(67252), t101960, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t101961 = p_52203; ({ const Value t101962[] = {Value((num(x_52211) - (w_52213 / 2.0))), Value((num(y_52212) - 4.6)), Value(w_52213), Value(9.2), Value(1.0), TX(5685), TX(5724), Value(0.5)}; invoke(t101961, NM(488), SITE(67253), t101962, uint32_t(8)); }); });
(void)({ const Value t101963 = p_52203; ({ const Value t101964[] = {s2_52210, x_52211, y_52212, Value(6.0), TX(5978), made(SHAPE(1332), {TX(5979), Value(700.0), Value((w_52213 - 5.0)), Value(5.0)})}; invoke(t101963, NM(440), SITE(67254), t101964, uint32_t(6)); }); });
return undefined;
}
// function 2987
Value w7283(const Call& c) { (void)c;   const Value p_52259 = c.fn->held_()[0]; const Value v_52262 = c.fn->held_()[1]; const Value on14_52266 = c.fn->held_()[2];  const Value t102101 = listOf(c[0]); Value x_52267 = element(t102101, 0.0); Value y_52268 = element(t102101, 1.0); Value c2_52269 = element(t102101, 2.0); Value i_52270 = c[1]; 
(void)({ const Value t102102 = p_52259; ({ const Value t102103[] = {x_52267, y_52268, Value(7.4), TX(4832)}; invoke(t102102, NM(349), SITE(67341), t102103, uint32_t(4)); }); });
(void)({ const Value t102104 = p_52259; ({ const Value t102105[] = {x_52267, y_52268, Value(6.0), c2_52269, ({ const Value t102106 = get(v_52262, NM(72), SITE(67342)); truthy(t102106) ? t102106 : element(on14_52266, i_52270); }), TX(5986)}; invoke(t102104, NM(133), SITE(67343), t102105, uint32_t(6)); }); });
return undefined;
}
// screw 4993
Value w7440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// top 5622
Value w7492(const Call& c) { (void)c;     Value f3_53502 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_53502) * 1.9))), 1.7))));
}
// function 7488
Value w7676(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54441 = c.fn->held_()[0]; const Value q2_54442 = c.fn->held_()[1]; const Value f3_54440 = c.fn->held_()[2];  Value i_54443 = c[0]; 
return ({ const Value t107732[] = {element(p_54441, i_54443), element(q2_54442, i_54443), f3_54440}; call(G.mix2_189, undefined, t107732, uint32_t(3)); });
}
// a2 7763
Value f7713(double f3_54593) { Globals& G = *now_; 
return ({ const Value t107968[] = {({ const Value t107969[] = {Value((-92.0)), Value(92.0), Value(f3_54593)}; call(G.mix2_189, undefined, t107969, uint32_t(3)); })}; call(G.rad_190, undefined, t107968, uint32_t(1)); });
}
// units 8103
Value w7757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t108255 = get(self, NM(125), SITE(71777)); equal(t108255, ({ Value t108254 = get(G.U_21, NM(126), SITE(71778)); add(t108254, get(self, NM(221), SITE(71779))); })); })) {
return undefined;
}
(void)({ const Value t108257 = ({ Value t108256 = get(G.U_21, NM(126), SITE(71780)); add(t108256, get(self, NM(221), SITE(71781))); }); set(self, NM(125), t108257, SITE(71782)); t108257; });
bool mi_54739 = less(get(G.U_21, NM(152), SITE(71783)), Value(1.0), 0);
for (Walk t108258(get(self, NM(207), SITE(71784))); t108258.next();) { Value c2_54741 = t108258.now();
if (equal(get(c2_54741, NM(152), SITE(71785)), TX(5464))) {
{
const Value t108259 = listOf(get(c2_54741, NM(2790), SITE(71786))); Value a2_54742 = element(t108259, 0.0); Value b_54743 = element(t108259, 1.0); Value d_54744 = element(t108259, 2.0); Value e_54745 = element(t108259, 3.0);
(void)({ const Value t108260 = global(NM(50), SITE(71787)); ({ const Value t108261[] = {c2_54741, made(SHAPE(1394), {(mi_54739 ? d_54744 : a2_54742), (mi_54739 ? e_54745 : b_54743), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_54739 ? (equal(e_54745, Value(10.0)) ? 2.0 : 4.0) : (equal(b_54743, Value(40.0)) ? 4.0 : (truthy(get(c2_54741, NM(2794), SITE(71788))) ? 2.0 : 4.0))))})}; invoke(t108260, NM(55), SITE(71789), t108261, uint32_t(2)); }); });
}
}
}
Value s2_54740 = ({ const Value t108262 = get(self, NM(207), SITE(71790)); ({ const Value t108263[] = {Value(function(w7758, "", 1, {}, 2))}; invoke(t108262, NM(208), SITE(71791), t108263, uint32_t(1)); }); });
(void)({ const double t108264 = (mi_54739 ? 220.0 : 350.0); set(self, NM(765), Value(t108264), SITE(71792)); t108264; });
if (truthy(s2_54740)) {
(void)({ const Value t108265 = get(s2_54740, NM(320), SITE(71793)); set(self, NM(765), t108265, SITE(71794)); t108265; });
}
return undefined;
}
// hash 9031
Value w7878(const Call& c) { (void)c;     Value a2_55247 = c[0]; Value t109684 = c[1]; if (t109684.undef()) t109684 = Value(0.0); Value b_55248 = t109684; Value t109685 = c[2]; if (t109685.undef()) t109685 = Value(0.0); Value c2_55249 = t109685; Value t109686 = c[3]; if (t109686.undef()) t109686 = Value(0.0); Value d_55250 = t109686; 
double h4_55251 = ({ double t109689 = ({ double t109688 = ({ double t109687 = Jimul(double(i32(num(a2_55247)) | i32(0.0)), 2654435761.0); double(i32(t109687) ^ i32(Jimul((double(i32(num(b_55248)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t109688) ^ i32(Jimul((double(i32(num(c2_55249)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t109689) ^ i32(Jimul((double(i32(num(d_55250)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_55251 = Jimul(({ double t109690 = h4_55251; double(i32(t109690) ^ i32(double(u32(h4_55251) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_55251 = Jimul(({ double t109691 = h4_55251; double(i32(t109691) ^ i32(double(u32(h4_55251) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_55251 = Jimul(({ double t109692 = h4_55251; double(i32(t109692) ^ i32(double(u32(h4_55251) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t109693 = h4_55251; double(i32(t109693) ^ i32(double(u32(h4_55251) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// span7 10047
Value f7939(double z_55635, Value s2_55605, Value PX_55602, Value box11_55610, Value dz_55601, Value f3_55600, Value right2_55611) { 
return listed({Value(((num(s2_55605) - (({ double t110473 = ({ Value t110472 = ({ const Value t110471[] = {s2_55605, Value(z_55635)}; call(PX_55602, undefined, t110471, uint32_t(2)); }); (num(t110472) - num(get(box11_55610, NM(7), SITE(73703)))); }); (t110473 * num(add(Value(z_55635), dz_55601))); }) / num(f3_55600))) - 2.0)), add(add(s2_55605, Value((({ double t110475 = (num(right2_55611) - num(({ const Value t110474[] = {s2_55605, Value(z_55635)}; call(PX_55602, undefined, t110474, uint32_t(2)); }))); (t110475 * num(add(Value(z_55635), dz_55601))); }) / num(f3_55600)))), Value(2.0))});
}
// c2 11328
Value f8085(Value a2_56306, Value b_56307, double t_56308) { Globals& G = *now_; 
return ({ const Value t111579[] = {({ const Value t111580[] = {a2_56306, b_56307, Value(t_56308)}; call(G.I_443, undefined, t111580, uint32_t(3)); })}; call(G.N2_442, undefined, t111579, uint32_t(1)); });
}
// vents 12435
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56537 = c[0]; Value x02_56538 = c[1]; Value x12_56539 = c[2]; Value y02_56540 = c[3]; Value y12_56541 = c[4]; Value n3_56542 = c[5]; Value t112575 = c[6]; if (t112575.undef()) t112575 = TX(70); Value col_56543 = t112575; 
Value d_56544 = ({ const Value t112576[] = {x02_56538, y02_56540, x12_56539, y12_56541, Value(1.5)}; call(G.bx3_445, undefined, t112576, uint32_t(5)); });
(void)({ const Value t112577 = P15_56537; ({ const Value t112578[] = {d_56544, TX(119), Value(0.55)}; invoke(t112577, NM(116), SITE(74487), t112578, uint32_t(3)); }); });
{ double i_56545 = 0.0;
for (; less(Value(i_56545), n3_56542, 0); (i_56545 = (i_56545 + 1.0))) {
{
Value y_56546 = ({ const Value t112580[] = {({ const Value t112581[] = {y02_56540, y12_56541, Value(((i_56545 + 0.5) / num(n3_56542)))}; call(G.I_443, undefined, t112581, uint32_t(3)); })}; call(G.N2_442, undefined, t112580, uint32_t(1)); });
(void)({ const Value t112582 = P15_56537; ({ const Value t112583[] = {glue({TX(89), add(x02_56538, Value(1.5)), TX(1), y_56546, TX(69), Value((num(x12_56539) - 1.5)), TX(1), y_56546}), Value(1.3), col_56543, Value(0.9)}; invoke(t112582, NM(117), SITE(74488), t112583, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 12787
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56585 = c[0]; 
(void)({ const Value t112993[] = {P15_56585, TX(7031)}; call(G.line_468, undefined, t112993, uint32_t(2)); });
(void)({ const Value t112994[] = {P15_56585, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(7032), Value(true), Value(2.0), TX(6947)}; call(G.lam_7263, undefined, t112994, uint32_t(6)); });
(void)({ const Value t112995 = P15_56585; ({ const Value t112996[] = {({ const Value t112997[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_445, undefined, t112997, uint32_t(5)); }), TX(116)}; invoke(t112995, NM(116), SITE(74603), t112996, uint32_t(2)); }); });
(void)({ const Value t112998 = P15_56585; ({ const Value t112999[] = {TX(287), ({ const Value t113000[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_445, undefined, t113000, uint32_t(5)); })}; invoke(t112998, NM(133), SITE(74604), t112999, uint32_t(2)); }); });
(void)({ const Value t113001 = P15_56585; ({ const Value t113002[] = {({ const Value t113003[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_445, undefined, t113003, uint32_t(5)); }), TX(6947)}; invoke(t113001, NM(129), SITE(74605), t113002, uint32_t(2)); }); });
return undefined;
}
// front 15175
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57041 = c[0]; 
Value sk_57042 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_57041, NM(171), SITE(75446)), NM(172), SITE(75447)))) {
{
(void)({ const Value t115626 = P15_57041; ({ const Value t115627[] = {TX(7189), Value(10.4), sk_57042, Value(1.0)}; invoke(t115626, NM(117), SITE(75448), t115627, uint32_t(4)); }); });
(void)({ const Value t115628 = P15_57041; ({ const Value t115629[] = {TX(7190), Value(10.4), sk_57042, Value(1.0)}; invoke(t115628, NM(117), SITE(75449), t115629, uint32_t(4)); }); });
(void)({ const Value t115630 = P15_57041; ({ const Value t115631[] = {({ const Value t115632[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_445, undefined, t115632, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115630, NM(116), SITE(75450), t115631, uint32_t(2)); }); });
(void)({ const Value t115633 = P15_57041; ({ const Value t115634[] = {({ const Value t115635[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115635, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115633, NM(116), SITE(75451), t115634, uint32_t(2)); }); });
(void)({ const Value t115636 = P15_57041; ({ const Value t115637[] = {TX(7191), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115636, NM(117), SITE(75452), t115637, uint32_t(4)); }); });
(void)({ const Value t115638 = P15_57041; ({ const Value t115639[] = {TX(7192), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115638, NM(117), SITE(75453), t115639, uint32_t(4)); }); });
(void)({ const Value t115640[] = {P15_57041, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115640, uint32_t(6)); });
(void)({ const Value t115641 = P15_57041; ({ const Value t115642[] = {TX(7193), Value(0.6), TX(70), Value(0.6)}; invoke(t115641, NM(117), SITE(75454), t115642, uint32_t(4)); }); });
}
}
(void)({ const Value t115643[] = {P15_57041, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115643, uint32_t(4)); });
(void)({ const Value t115644 = P15_57041; ({ const Value t115645[] = {TX(7194), Value(2.2), TX(165), Value(1.0)}; invoke(t115644, NM(128), SITE(75455), t115645, uint32_t(4)); }); });
(void)({ const Value t115646 = P15_57041; ({ const Value t115647[] = {TX(7195), Value(3.6), TX(165), Value(1.0)}; invoke(t115646, NM(117), SITE(75456), t115647, uint32_t(4)); }); });
(void)({ const Value t115648 = P15_57041; ({ const Value t115649[] = {TX(7180), Value(2.8), TX(119), Value(1.0)}; invoke(t115648, NM(117), SITE(75457), t115649, uint32_t(4)); }); });
(void)({ const Value t115650[] = {P15_57041, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(120), Value(7.6), sk_57042}; call(G.arm_550, undefined, t115650, uint32_t(7)); });
(void)({ const Value t115651 = P15_57041; ({ const Value t115652[] = {TX(7196), Value(2.4), TX(119), Value(1.0)}; invoke(t115651, NM(128), SITE(75458), t115652, uint32_t(4)); }); });
(void)({ const Value t115653 = P15_57041; ({ const Value t115654[] = {({ const Value t115655[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_446, undefined, t115655, uint32_t(3)); }), TX(70)}; invoke(t115653, NM(116), SITE(75459), t115654, uint32_t(2)); }); });
(void)({ const Value t115656 = P15_57041; ({ const Value t115657[] = {({ const Value t115658[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_446, undefined, t115658, uint32_t(3)); }), TX(118)}; invoke(t115656, NM(116), SITE(75460), t115657, uint32_t(2)); }); });
if (truthy(get(get(P15_57041, NM(171), SITE(75461)), NM(66), SITE(75462)))) {
(void)({ const Value t115659 = P15_57041; ({ const Value t115660[] = {({ const Value t115661[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_446, undefined, t115661, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t115659, NM(116), SITE(75463), t115660, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_57041, NM(171), SITE(75464)), NM(172), SITE(75465)))) {
{
(void)({ const Value t115662 = P15_57041; ({ const Value t115663[] = {({ const Value t115664[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_445, undefined, t115664, uint32_t(5)); }), sk_57042}; invoke(t115662, NM(116), SITE(75466), t115663, uint32_t(2)); }); });
(void)({ const Value t115665 = P15_57041; ({ const Value t115666[] = {({ const Value t115667[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_446, undefined, t115667, uint32_t(4)); }), sk_57042}; invoke(t115665, NM(116), SITE(75467), t115666, uint32_t(2)); }); });
(void)({ const Value t115668 = P15_57041; ({ const Value t115669[] = {({ const Value t115670[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_445, undefined, t115670, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t115668, NM(116), SITE(75468), t115669, uint32_t(2)); }); });
}
}
(void)f141(P15_57041, 157.0, 1.0);
return undefined;
}
// wire 15372
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57077 = c[0]; Value x_57078 = c[1]; Value r4_57079 = c[2]; Value w_57080 = c[3]; 
Value d_57081 = ({ const Value t115900[] = {Value((num(x_57078) - (num(w_57080) / 2.0))), Value(0.0), add(x_57078, Value((num(w_57080) / 2.0))), Value((2.0 * num(r4_57079))), Value((num(w_57080) * 0.3))}; call(G.bx3_445, undefined, t115900, uint32_t(5)); });
(void)({ const Value t115901 = P15_57077; ({ const Value t115902[] = {d_57081, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115901, NM(129), SITE(75563), t115902, uint32_t(2)); }); });
(void)({ const Value t115903 = P15_57077; ({ const Value t115904[] = {d_57081, Value(0.0), Value((2.0 * num(r4_57079))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115903, NM(135), SITE(75564), t115904, uint32_t(4)); }); });
{ double i_57082 = 0.0;
for (; (i_57082 < 9.0); (i_57082 = (i_57082 + 1.0))) {
{
Value y_57083 = ({ const Value t115906[] = {Value(2.0), Value(((2.0 * num(r4_57079)) - 6.0)), Value((i_57082 / 8.0))}; call(G.I_443, undefined, t115906, uint32_t(3)); });
(void)({ const Value t115907 = P15_57077; ({ const Value t115908[] = {glue({TX(89), Value(((num(x_57078) - (num(w_57080) / 2.0)) + 1.0)), TX(1), ({ const Value t115909[] = {y_57083}; call(G.N2_442, undefined, t115909, uint32_t(1)); }), TX(69), x_57078, TX(1), ({ const Value t115910[] = {add(y_57083, Value(5.0))}; call(G.N2_442, undefined, t115910, uint32_t(1)); }), TX(69), Value((num(add(x_57078, Value((num(w_57080) / 2.0)))) - 1.0)), TX(1), ({ const Value t115911[] = {y_57083}; call(G.N2_442, undefined, t115911, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t115907, NM(128), SITE(75565), t115908, uint32_t(4)); }); });
}
} }
(void)({ const Value t115912 = P15_57077; ({ const Value t115913[] = {d_57081, Value(0.7), TX(70), Value(0.8)}; invoke(t115912, NM(128), SITE(75566), t115913, uint32_t(4)); }); });
return undefined;
}
// lid 15574
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57111 = c[0]; 
(void)({ const Value t116090 = P15_57111; ({ const Value t116091[] = {({ const Value t116092[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_445, undefined, t116092, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116090, NM(116), SITE(75626), t116091, uint32_t(3)); }); });
return undefined;
}
// first 16087
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57213 = c[0]; 
(void)({ const Value t116625 = P15_57213; ({ const Value t116626[] = {TX(7247), Value(2.8), TX(152), Value(1.0)}; invoke(t116625, NM(117), SITE(75778), t116626, uint32_t(4)); }); });
(void)({ const Value t116627 = P15_57213; ({ const Value t116628[] = {({ const Value t116629[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_444, undefined, t116629, uint32_t(4)); }), TX(119)}; invoke(t116627, NM(129), SITE(75779), t116628, uint32_t(2)); }); });
return undefined;
}
// quadraticCurveTo 18522
Value w8542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57818 = c[0]; Value b_57819 = c[1]; Value x_57820 = c[2]; Value y_57821 = c[3]; 
const Value t121242 = listOf(get(self, NM(81), SITE(77391))); Value X_57822 = element(t121242, 0.0); Value Y_57823 = element(t121242, 1.0);
(void)({ const Value t121243 = self; ({ const Value t121244[] = {add(X_57822, Value((((num(a2_57818) - num(X_57822)) * 2.0) / 3.0))), add(Y_57823, Value((((num(b_57819) - num(Y_57823)) * 2.0) / 3.0))), add(x_57820, Value((((num(a2_57818) - num(x_57820)) * 2.0) / 3.0))), add(y_57821, Value((((num(b_57819) - num(y_57821)) * 2.0) / 3.0))), x_57820, y_57821}; invoke(t121243, NM(338), SITE(77392), t121244, uint32_t(6)); }); });
return undefined;
}
// lamp 19595
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value f3_57871 = c[0]; Value dim15_57872 = c[1]; 
double up6_57873 = ({ double t121329 = std::sin(({ Value t121328 = ({ const Value t121327[] = {add(f3_57871, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t121327, uint32_t(3)); }); (num(t121328) * G.RAD_609); })); (t121329 / std::sin((48.0 * G.RAD_609))); }); Value seen4_57874 = ({ const Value t121330[] = {Value((2.0 * num(f3_57871)))}; call(G.round4_615, undefined, t121330, uint32_t(1)); }); double coat3_57875 = ({ double t121333 = (0.05 + (0.15 * num(({ const Value t121331[] = {Value(5.0), Value(14.0), f3_57871}; call(G.soft2_611, undefined, t121331, uint32_t(3)); })))); (t121333 + (0.3 * Jpow(std::sin(({ double t121332 = Jmax(0.0, (num(f3_57871) - 3.0)); (t121332 * G.RAD_609); })), 2.0))); });
return listed({({ const Value t121334[] = {Value(({ double t121336 = (coat3_57875 * num(seen4_57874)); (t121336 + (0.08 * num(({ const Value t121335[] = {Value(20.0), Value(70.0), f3_57871}; call(G.soft2_611, undefined, t121335, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_610, undefined, t121334, uint32_t(3)); }), ({ const Value t121337[] = {Value(({ double t121341 = ((up6_57873 < 1.0) ? (((1.0 - up6_57873) * 0.82) * num(dim15_57872)) : 0.0); (t121341 + ({ double t121340 = (0.1 * (1.0 - num(({ const Value t121338[] = {Value(0.03), Value(0.3), seen4_57874}; call(G.soft2_611, undefined, t121338, uint32_t(3)); })))); (t121340 * num(({ const Value t121339[] = {Value((-24.0)), Value((-4.0)), f3_57871}; call(G.soft2_611, undefined, t121339, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_610, undefined, t121337, uint32_t(3)); })});
}
// armTo 19689
Value w8563(const Call& c) { Globals& G = *now_; (void)c;     Value sh4_57899 = c[0]; Value g_57900 = c[1]; Value pole3_57901 = c[2]; 
Value w_57902 = g_57900; Value r4_57903 = undefined;
{ double i_57904 = 0.0;
for (; (i_57904 < 4.0); (i_57904 = (i_57904 + 1.0))) {
{
(void)(r4_57903 = ({ const Value t121377[] = {sh4_57899, w_57902, get(G.BODY_624, NM(2891), SITE(77433)), get(G.BODY_624, NM(2892), SITE(77434)), pole3_57901}; call(G.two2_632, undefined, t121377, uint32_t(5)); }));
(void)(w_57902 = ({ const Value t121378[] = {g_57900, ({ const Value t121379[] = {({ const Value t121380[] = {g_57900, get(r4_57903, NM(58), SITE(77435))}; call(G.sub_627, undefined, t121380, uint32_t(2)); })}; call(G.unit2_630, undefined, t121379, uint32_t(1)); }), Value((-num(get(G.BODY_624, NM(1520), SITE(77436)))))}; call(G.add_626, undefined, t121378, uint32_t(3)); }));
}
} }
(void)(r4_57903 = ({ const Value t121381[] = {sh4_57899, w_57902, get(G.BODY_624, NM(2891), SITE(77437)), get(G.BODY_624, NM(2892), SITE(77438)), pole3_57901}; call(G.two2_632, undefined, t121381, uint32_t(5)); }));
return made(SHAPE(1442), {sh4_57899, get(r4_57903, NM(58), SITE(77439)), get(r4_57903, NM(101), SITE(77440)), g_57900, get(r4_57903, NM(214), SITE(77441))});
}
// function 23971
Value w8661(const Call& c) { (void)c;   const Value d_58189 = c.fn->held_()[0];  Value m3_58198 = c[0]; 
return Value(({ double t121983 = ({ Value t121980 = element(m3_58198, 1.0); (num(t121980) * std::cos(num(get(d_58189, NM(244), SITE(77821))))); }); (t121983 - ({ double t121982 = ({ Value t121981 = element(m3_58198, 2.0); (num(t121981) - num(element(element(get(d_58189, NM(236), SITE(77822)), 0.0), 1.0))); }); (t121982 * std::sin(num(get(d_58189, NM(244), SITE(77823))))); })); }));
}
// pane3 28253
Value w8860(const Call& c) { (void)c;     Value P15_58984 = c[0]; Value frame5_58985 = c[1]; Value glass3_58986 = c[2]; Value y02_58987 = c[3]; Value y12_58988 = c[4]; 
(void)({ const Value t126941 = P15_58984; ({ const Value t126942[] = {frame5_58985, TX(70)}; invoke(t126941, NM(116), SITE(79543), t126942, uint32_t(2)); }); });
(void)({ const Value t126943 = P15_58984; ({ const Value t126944[] = {glass3_58986, y02_58987, y12_58988, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t126943, NM(127), SITE(79544), t126944, uint32_t(4)); }); });
return undefined;
}
// glassRound 29799
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59398 = c[0]; Value x_59399 = c[1]; Value y_59400 = c[2]; Value r4_59401 = c[3]; Value kind3_59402 = c[4]; Value t129498 = c[5]; if (t129498.undef()) t129498 = TX(116); Value ring7_59403 = t129498; 
(void)({ const Value t129499 = P15_59398; ({ const Value t129500[] = {({ const Value t129501[] = {x_59399, y_59400, Value((num(r4_59401) * 1.2))}; call(G.el_838, undefined, t129501, uint32_t(3)); }), TX(70)}; invoke(t129499, NM(129), SITE(80577), t129500, uint32_t(2)); }); });
(void)({ const Value t129502 = P15_59398; ({ const Value t129503[] = {({ const Value t129504[] = {x_59399, y_59400, Value((num(r4_59401) * 1.12))}; call(G.el_838, undefined, t129504, uint32_t(3)); }), ring7_59403}; invoke(t129502, NM(129), SITE(80578), t129503, uint32_t(2)); }); });
(void)({ const Value t129505 = P15_59398; ({ const Value t129506[] = {({ const Value t129507[] = {x_59399, y_59400, Value((num(r4_59401) * 1.12))}; call(G.el_838, undefined, t129507, uint32_t(3)); }), Value((num(y_59400) - num(r4_59401))), add(y_59400, r4_59401), listed({listed({Value(0.0), TX(128), Value(0.7)}), listed({Value(0.6), ring7_59403, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129505, NM(135), SITE(80579), t129506, uint32_t(4)); }); });
if (truthy(kind3_59402)) {
(void)({ const Value t129508 = P15_59398; ({ const Value t129509[] = {kind3_59402, ({ const Value t129510[] = {x_59399, y_59400, r4_59401}; call(G.el_838, undefined, t129510, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129508, NM(133), SITE(80580), t129509, uint32_t(3)); }); });
} else {
(void)({ const Value t129511 = P15_59398; ({ const Value t129512[] = {({ const Value t129513[] = {x_59399, y_59400, r4_59401}; call(G.el_838, undefined, t129513, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129511, NM(129), SITE(80581), t129512, uint32_t(2)); }); });
}
if (truthy(({ const Value t129515 = kind3_59402; !truthy(t129515) ? t129515 : ({ const Value t129514[] = {P15_59398, kind3_59402}; call(G.on_841, undefined, t129514, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t129516 = P15_59398; ({ const Value t129517[] = {({ const Value t129518[] = {x_59399, y_59400, r4_59401}; call(G.el_838, undefined, t129518, uint32_t(3)); }), Value((num(y_59400) - num(r4_59401))), add(y_59400, r4_59401), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t129516, NM(135), SITE(80582), t129517, uint32_t(4)); }); });
(void)({ const Value t129519 = P15_59398; ({ const Value t129520[] = {({ const Value t129521[] = {x_59399, Value((num(y_59400) - (num(r4_59401) * 0.06))), Value((num(r4_59401) * 0.42))}; call(G.el_838, undefined, t129521, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t129519, NM(129), SITE(80583), t129520, uint32_t(3)); }); });
(void)({ const Value t129522 = P15_59398; ({ const Value t129523[] = {({ const Value t129524[] = {x_59399, y_59400, Value((num(r4_59401) * 0.17))}; call(G.el_838, undefined, t129524, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t129522, NM(129), SITE(80584), t129523, uint32_t(3)); }); });
{ double i_59404 = (-3.0);
for (; (i_59404 < 4.0); (i_59404 = (i_59404 + 1.0))) {
{
double h4_59405 = ((num(r4_59401) * std::sqrt((1.0 - Jpow((i_59404 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t129526 = P15_59398; ({ const Value t129527[] = {glue({TX(89), add(x_59399, Value(((i_59404 * num(r4_59401)) / 4.0))), TX(1), Value((num(y_59400) - h4_59405)), TX(69), add(x_59399, Value(((i_59404 * num(r4_59401)) / 4.0))), TX(1), add(y_59400, Value(h4_59405))}), Value((num(r4_59401) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t129526, NM(128), SITE(80585), t129527, uint32_t(4)); }); });
}
} }
(void)({ const Value t129528 = P15_59398; ({ const Value t129529[] = {glue({TX(89), Value((num(x_59399) - (num(r4_59401) * 0.72))), TX(1), add(y_59400, Value((num(r4_59401) * 0.2))), TX(90), Value((num(x_59399) - (num(r4_59401) * 0.5))), TX(1), add(y_59400, Value((num(r4_59401) * 0.74))), TX(67), add(x_59399, Value((num(r4_59401) * 0.1))), TX(1), add(y_59400, Value((num(r4_59401) * 0.82))), TX(90), Value((num(x_59399) - (num(r4_59401) * 0.3))), TX(1), add(y_59400, Value((num(r4_59401) * 0.5))), TX(67), Value((num(x_59399) - (num(r4_59401) * 0.72))), TX(1), add(y_59400, Value((num(r4_59401) * 0.2))), TX(91)}), TX(92), Value(0.5)}; invoke(t129528, NM(129), SITE(80586), t129529, uint32_t(3)); }); });
return undefined;
}
// draw 35584
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61150 = c[0]; Value L5_61151 = c[1]; Value X_61152 = c[2]; 
const Value t139823 = listOf(({ const Value t139822[] = {P15_61150, L5_61151, X_61152, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139822, uint32_t(4)); })); Value x_61153 = element(t139823, 0.0); Value y_61154 = element(t139823, 1.0);
if (truthy(get(get(P15_61150, NM(171), SITE(84244)), NM(628), SITE(84245)))) {
(void)({ const Value t139824[] = {P15_61150, Value(0.0), Value(0.0), Value(0.0), add(L5_61151, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_924, undefined, t139824, uint32_t(7)); });
} else {
(void)({ const Value t139825 = P15_61150; ({ const Value t139826[] = {glue({TX(11325), ({ const Value t139827[] = {add(y_61154, Value(4.0))}; call(G.N3_922, undefined, t139827, uint32_t(1)); })}), Value(2.4), TX(92), Value(0.22)}; invoke(t139825, NM(117), SITE(84246), t139826, uint32_t(4)); }); });
}
(void)({ const Value t139828[] = {P15_61150, ({ const Value t139829[] = {Value((num(x_61153) * 0.86)), Value(0.0), Value((num(x_61153) * 0.84)), Value((num(y_61154) - 14.0))}; call(G.two3_935, undefined, t139829, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139828, uint32_t(4)); });
return undefined;
}
// post 35782
Value w9262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61369 = c[0]; Value u1_61370 = c[1]; Value v_61371 = c[2]; Value t140211 = c[3]; if (t140211.undef()) t140211 = Value(1.6); Value w_61372 = t140211; Value t140212 = c[4]; if (t140212.undef()) t140212 = TX(70); Value col_61373 = t140212; 
Value a2_61374 = ({ const Value t140213 = self; ({ const Value t140214[] = {u0_61369}; invoke(t140213, NM(13), SITE(84444), t140214, uint32_t(1)); }); }); const Value t140215 = listOf(get(get(self, NM(780), SITE(84445)), NM(191), SITE(84446))); Value vf_61375 = element(t140215, 1.0); Value vt_61376 = element(get(get(self, NM(780), SITE(84447)), NM(13), SITE(84448)), 1.0); Value fr_61377 = (truthy(get(get(self, NM(780), SITE(84451)), NM(386), SITE(84452))) ? element(get(get(self, NM(780), SITE(84449)), NM(386), SITE(84450)), 0.0) : Value(0.0));
double o_61378 = ({ double t140216 = (num(w_61372) * 0.5); (t140216 / num(get(self, NM(103), SITE(84453)))); }); double W9_61379 = (std::fabs(o_61378) + 0.3);
Value u_61380 = u1_61370; Value y_61381 = v_61371;
{ double i_61384 = 1.0;
for (; (i_61384 <= 240.0); (i_61384 = (i_61384 + 1.0))) {
{
Value n3_61385 = ({ const Value t140218[] = {a2_61374, v_61371, Value((i_61384 / 40.0))}; call(G.mix5_947, undefined, t140218, uint32_t(3)); }); Value x_61386 = ({ const Value t140219[] = {u0_61369, u1_61370, Value((i_61384 / 40.0))}; call(G.mix5_947, undefined, t140219, uint32_t(3)); });
(void)(u_61380 = x_61386);
(void)(y_61381 = n3_61385);
if ((({ Value t140223 = add(element(({ const Value t140220 = self; ({ const Value t140221[] = {Value(({ double t140222 = (num(n3_61385) - num(vf_61375)); (t140222 / (num(vt_61376) - num(vf_61375))); })), Value(1.0)}; invoke(t140220, NM(1081), SITE(84454), t140221, uint32_t(2)); }); }), 0.0), fr_61377); less(t140223, add(x_61386, Value(W9_61379)), 3); }) || less(n3_61385, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_61381) - num(a2_61374)) < 6.0)) {
return undefined;
}
Value b_61382 = add(({ const Value t140224 = self; ({ const Value t140225[] = {Value((num(u0_61369) - o_61378))}; invoke(t140224, NM(13), SITE(84455), t140225, uint32_t(1)); }); }), Value(0.1)); Value d_61383 = add(({ const Value t140226 = self; ({ const Value t140227[] = {add(u0_61369, Value(o_61378))}; invoke(t140226, NM(13), SITE(84456), t140227, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t140228 = get(self, NM(887), SITE(84457)); ({ const Value t140229[] = {({ const Value t140230 = self; ({ const Value t140231[] = {listed({listed({Value((num(u0_61369) - o_61378)), b_61382, Value(true)}), listed({Value((num(u_61380) - o_61378)), y_61381, Value(true)}), listed({add(u_61380, Value(o_61378)), y_61381, Value(true)}), listed({add(u0_61369, Value(o_61378)), d_61383, Value(true)})})}; invoke(t140230, NM(124), SITE(84458), t140231, uint32_t(1)); }); }), col_61373}; invoke(t140228, NM(116), SITE(84459), t140229, uint32_t(2)); }); });
(void)({ const Value t140232 = get(self, NM(887), SITE(84460)); ({ const Value t140233[] = {({ const Value t140234 = self; ({ const Value t140235[] = {listed({listed({Value((num(u0_61369) - (o_61378 * 0.5))), add(b_61382, Value(0.2))}), listed({Value((num(u_61380) - (o_61378 * 0.5))), y_61381})}), Value(false)}; invoke(t140234, NM(124), SITE(84461), t140235, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t140232, NM(117), SITE(84462), t140233, uint32_t(4)); }); });
return undefined;
}
// grown2 37753
Value w9396(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61864 = c[0]; Value x_61865 = c[1]; Value y_61866 = c[2]; Value T6_61867 = c[3]; Value l_61868 = c[4]; 
if (!truthy(G.plant_1011)) {
return undefined;
}
double w_61869 = 0.12;
for (Walk t142428(l_61868); t142428.next();) { Value p_61870 = t142428.now();
{
double e_61871 = std::fabs(num(element(p_61870, 0.0)));
if ((e_61871 > w_61869)) {
(void)(w_61869 = e_61871);
}
}
}
(void)({ const Value t142429[] = {c2_61864, Value((num(x_61865) - (w_61869 * num(T6_61867)))), Value((num(y_61866) - num(T6_61867))), add(x_61865, Value((w_61869 * num(T6_61867)))), add(y_61866, Value((0.02 * num(T6_61867))))}; call(G.plant_1011, undefined, t142429, uint32_t(5)); });
return undefined;
}
// bezierCurveTo 38640
Value w9421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61987 = c[0]; Value b_61988 = c[1]; Value d_61989 = c[2]; Value e_61990 = c[3]; Value x_61991 = c[4]; Value y_61992 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_61991);
(void)(G.ay_1061 = y_61992);
(void)({ const Value t142603[] = {Value((num(add(a2_61987, d_61989)) / 2.0)), Value((num(add(b_61988, e_61990)) / 2.0))}; call(G.see_1056, undefined, t142603, uint32_t(2)); });
(void)({ const Value t142604[] = {x_61991, y_61992}; call(G.see_1056, undefined, t142604, uint32_t(2)); });
(void)({ const Value t142605 = get(G.P2_1043, NM(338), SITE(85727)); ({ const Value t142606[] = {self, a2_61987, b_61988, d_61989, e_61990, x_61991, y_61992}; invoke(t142605, NM(467), SITE(85728), t142606, uint32_t(7)); }); });
return undefined;
}
// lines 39312
Value w9477(const Call& c) { (void)c;   const Value c2_62186 = c.fn->held_()[0]; const Value X_62187 = c.fn->held_()[1]; const Value Y_62188 = c.fn->held_()[2]; const Value x_62181 = c.fn->held_()[3]; const Value m3_62183 = c.fn->held_()[4]; const Value dir_62185 = c.fn->held_()[5]; const Value y_62182 = c.fn->held_()[6];  Value l_62198 = c[0]; Value col_62199 = c[1]; Value w_62200 = c[2]; 
(void)({ const Value t142960 = c2_62186; invoke(t142960, NM(119), SITE(86057), nullptr, uint32_t(0)); });
for (Walk t142961(l_62198); t142961.next();) { Value q2_62201 = t142961.now();
(void)({ const Value t142962 = q2_62201; ({ const Value t142963[] = {Value(function(w9478, "", 2, {c2_62186, X_62187, Y_62188, x_62181, m3_62183, dir_62185, y_62182}, 2))}; invoke(t142962, NM(21), SITE(86058), t142963, uint32_t(1)); }); });
}
(void)({ const Value t142964 = col_62199; set(c2_62186, NM(289), t142964, SITE(86059)); t142964; });
(void)({ const Value t142965 = w_62200; set(c2_62186, NM(290), t142965, SITE(86060)); t142965; });
(void)({ const Value t142966 = c2_62186; invoke(t142966, NM(291), SITE(86061), nullptr, uint32_t(0)); });
return undefined;
}
// draw 40075
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62656 = c[0]; Value r4_62657 = c[1]; Value s2_62658 = c[2]; 
Value q2_62659 = (less(({ const Value t144149[] = {Value(1.0)}; call(r4_62657, undefined, t144149, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1121 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_62660 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t144150 = P15_62656; ({ const Value t144151[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_62659}; invoke(t144150, NM(488), SITE(86805), t144151, uint32_t(5)); }); });
(void)({ const Value t144152 = P15_62656; ({ const Value t144153[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t144154 = P15_62656; ({ const Value t144155[] = {G.TILE2_1125}; invoke(t144154, NM(491), SITE(86806), t144155, uint32_t(1)); }); })}; invoke(t144152, NM(487), SITE(86807), t144153, uint32_t(2)); }); });
(void)({ const Value t144156[] = {P15_62656, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_62658, Value(0.3)}; call(G.win_1128, undefined, t144156, uint32_t(9)); });
(void)({ const Value t144157 = P15_62656; ({ const Value t144158[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_62659}; invoke(t144157, NM(488), SITE(86808), t144158, uint32_t(5)); }); });
(void)({ const Value t144159 = P15_62656; ({ const Value t144160[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_62659}; invoke(t144159, NM(487), SITE(86809), t144160, uint32_t(2)); }); });
(void)({ const Value t144161 = P15_62656; ({ const Value t144162[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK4_1134}; invoke(t144161, NM(349), SITE(86810), t144162, uint32_t(4)); }); });
(void)({ const Value t144163 = P15_62656; ({ const Value t144164[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144163, NM(488), SITE(86811), t144164, uint32_t(5)); }); });
(void)({ const Value t144165[] = {P15_62656, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_62658, Value(1.0)), Value(0.3)}; call(G.win_1128, undefined, t144165, uint32_t(9)); });
for (Walk t144166(listed({Value(0.0), Value(19.0)})); t144166.next();) { Value a2_62661 = t144166.now();
{
(void)({ const Value t144167 = P15_62656; ({ const Value t144168[] = {a2_62661, Value((-2.0)), Value(7.6), Value(34.0), q2_62659}; invoke(t144167, NM(488), SITE(86812), t144168, uint32_t(5)); }); });
for (Walk t144169(listed({Value(11.0), Value(22.0), Value(31.0)})); t144169.next();) { Value b_62662 = t144169.now();
(void)({ const Value t144170 = P15_62656; ({ const Value t144171[] = {Value((num(a2_62661) - 0.3)), b_62662, Value(8.2), Value(0.8), w_62660}; invoke(t144170, NM(488), SITE(86813), t144171, uint32_t(5)); }); });
}
(void)({ const Value t144172[] = {P15_62656, add(a2_62661, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_62658, a2_62661), Value(0.2)}; call(G.win_1128, undefined, t144172, uint32_t(9)); });
(void)({ const Value t144173[] = {P15_62656, add(a2_62661, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_62658, a2_62661), Value(1.0)), Value(0.2)}; call(G.win_1128, undefined, t144173, uint32_t(9)); });
(void)({ const Value t144174[] = {P15_62656, add(a2_62661, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_1130, undefined, t144174, uint32_t(4)); });
(void)({ const Value t144175[] = {P15_62656, a2_62661, Value(32.0), Value(7.6), G.COPPER_1123}; call(G.onion_1132, undefined, t144175, uint32_t(5)); });
}
}
return undefined;
}
// function 40517
Value w9589(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62862 = c.fn->held_()[0]; const Value i_62863 = c.fn->held_()[1];  Value z_62864 = c[0]; 
(void)({ const Value t144654[] = {K2_62862, add(get(i_62863, NM(103), SITE(87121)), Value(40.0)), z_62864, TX(771), TX(11609)}; call(G.cab_1166, undefined, t144654, uint32_t(5)); });
for (Walk t144655(listed({Value(0.0), Value(1.0)})); t144655.next();) { Value e_62865 = t144655.now();
{
Value P15_62866 = f419(K2_62862, made(SHAPE(76), {({ const Value t144656 = K2_62862; ({ const Value t144657[] = {Value(({ double t144658 = (num(get(i_62863, NM(103), SITE(87122))) - 40.0); (t144658 + (num(e_62865) * 26.0)); })), z_62864}; invoke(t144656, NM(523), SITE(87123), t144657, uint32_t(2)); }); }), add(({ const Value t144659 = K2_62862; ({ const Value t144660[] = {({ const Value t144661 = get(K2_62862, NM(104), SITE(87124)); ({ const Value t144662[] = {Value(({ double t144663 = (num(get(i_62863, NM(103), SITE(87125))) - 40.0); (t144663 + (num(e_62865) * 26.0)); })), z_62864}; invoke(t144661, NM(81), SITE(87126), t144662, uint32_t(2)); }); }), z_62864}; invoke(t144659, NM(524), SITE(87127), t144660, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t144664 = get(K2_62862, NM(116), SITE(87128)); (num(t144664) / num(add(z_62864, get(K2_62862, NM(517), SITE(87129))))); })), ({ const Value t144665[] = {K2_62862, z_62864}; call(G.matAt_1150, undefined, t144665, uint32_t(2)); }), ({ const Value t144666 = K2_62862; ({ const Value t144667[] = {get(K2_62862, NM(49), SITE(87130)), Value(0.5)}; invoke(t144666, NM(479), SITE(87131), t144667, uint32_t(2)); }); }), Value(function(w9590, "r", 1, {i_62863, e_62865}, 2))}), undefined);
(void)({ const Value t144668 = P15_62866; ({ const Value t144669[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t144668, NM(488), SITE(87132), t144669, uint32_t(5)); }); });
(void)({ const Value t144670 = P15_62866; ({ const Value t144671[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t144672 = K2_62862; ({ const Value t144673[] = {({ const Value t144674 = K2_62862; ({ const Value t144675[] = {({ const Value t144676 = get(K2_62862, NM(207), SITE(87133)); ({ const Value t144677[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t144676, NM(193), SITE(87134), t144677, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t144678 = get(K2_62862, NM(207), SITE(87135)); ({ const Value t144679[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144678, NM(220), SITE(87136), t144679, uint32_t(4)); }); }))))}; invoke(t144674, NM(480), SITE(87137), t144675, uint32_t(3)); }); })}; invoke(t144672, NM(479), SITE(87138), t144673, uint32_t(1)); }); })}; invoke(t144670, NM(488), SITE(87139), t144671, uint32_t(5)); }); });
(void)({ const Value t144680 = P15_62866; ({ const Value t144681[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t144680, NM(487), SITE(87140), t144681, uint32_t(2)); }); });
(void)({ const Value t144682 = P15_62866; ({ const Value t144683[] = {(truthy(e_62865) ? TX(11610) : TX(11611)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t144682, NM(39), SITE(87141), t144683, uint32_t(4)); }); });
}
}
return undefined;
}
// oldmarket 40758
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63048 = c[0]; Value i_63049 = c[1]; Value T6_63050 = c[2]; 
Value P15_63051 = f419(K2_63048, T6_63050, undefined); Value doy_63052 = ({ const Value t145140[] = {K2_63048}; call(G.doyOf_1039, undefined, t145140, uint32_t(1)); });
double a2_63053 = (-31.0);
{ double e_63057 = 0.0;
for (; (e_63057 < 8.0); (e_63057 = (e_63057 + 1.0))) {
{
double w_63058 = (6.6 + (2.0 * num(({ const Value t145142[] = {get(i_63049, NM(516), SITE(87410)), Value(e_63057), Value(1.0)}; call(G.hash_268, undefined, t145142, uint32_t(3)); }))));
(void)({ double t145147 = a2_63053; double t145148 = (14.0 + (4.5 * num(({ const Value t145143[] = {get(i_63049, NM(516), SITE(87411)), Value(e_63057), Value(2.0)}; call(G.hash_268, undefined, t145143, uint32_t(3)); })))); Value t145149 = ({ Value t145145 = G.TINTS_1158; element(t145145, Jmod(num(({ double t145144 = (e_63057 * 4.0); add(Value(t145144), get(i_63049, NM(516), SITE(87412))); })), 9.0)); }); double t145150 = double(i32(num(({ Value t145146 = get(i_63049, NM(516), SITE(87413)); add(t145146, Value((e_63057 * 5.0))); }))) & i32(4095.0)); f518(P15_63051, t145147, w_63058, t145148, t145149, t145150, get(P15_63051, NM(302), SITE(87414))); });
(void)({ const Value t145151 = P15_63051; ({ const Value t145152[] = {Value((a2_63053 + 0.5)), Value(0.1), Value((w_63058 - 1.0)), Value(2.7), ({ const Value t145153 = K2_63048; ({ const Value t145154[] = {({ const Value t145155 = K2_63048; ({ const Value t145156[] = {({ const Value t145157 = get(K2_63048, NM(207), SITE(87415)); ({ const Value t145158[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t145157, NM(193), SITE(87416), t145158, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t145159 = get(K2_63048, NM(207), SITE(87417)); ({ const Value t145160[] = {Value((0.3 + (0.05 * e_63057))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t145159, NM(220), SITE(87418), t145160, uint32_t(4)); }); }))))}; invoke(t145155, NM(480), SITE(87419), t145156, uint32_t(3)); }); })}; invoke(t145153, NM(479), SITE(87420), t145154, uint32_t(1)); }); })}; invoke(t145151, NM(488), SITE(87421), t145152, uint32_t(5)); }); });
(void)({ const Value t145161 = P15_63051; ({ const Value t145162[] = {Value((a2_63053 + 0.2)), Value(2.7), Value((w_63058 - 0.4)), Value(1.15), ({ Value t145163 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t145163, Jmod(e_63057, 4.0)); })}; invoke(t145161, NM(488), SITE(87422), t145162, uint32_t(5)); }); });
(void)({ const Value t145164 = P15_63051; ({ const Value t145165[] = {({ Value t145167 = listed({TX(11616), TX(11617), TX(11618), TX(11619), TX(564), TX(11620), TX(11621), TX(11622)}); element(t145167, Jmod(num(({ double t145166 = e_63057; add(Value(t145166), get(i_63049, NM(516), SITE(87423))); })), 8.0)); }), Value((a2_63053 + (w_63058 / 2.0))), Value(2.88), Value(1.06)}; invoke(t145164, NM(39), SITE(87424), t145165, uint32_t(4)); }); });
(void)(a2_63053 = (a2_63053 + w_63058));
}
} }
double fz_63054 = (num(get(i_63049, NM(522), SITE(87425))) - 4.0); Value F6_63055 = f419(K2_63048, ({ Obj* t145168 = object(4); copyInto(t145168, T6_63050); t145168->put(NM(481), ({ const Value t145169 = K2_63048; ({ const Value t145170[] = {add(get(i_63049, NM(103), SITE(87426)), Value(2.0)), Value(fz_63054)}; invoke(t145169, NM(523), SITE(87427), t145170, uint32_t(2)); }); })); t145168->put(NM(8), add(({ const Value t145171 = K2_63048; ({ const Value t145172[] = {({ const Value t145173 = get(K2_63048, NM(515), SITE(87428)); ({ const Value t145174[] = {get(i_63049, NM(103), SITE(87429))}; invoke(t145173, NM(42), SITE(87430), t145174, uint32_t(1)); }); }), Value(fz_63054)}; invoke(t145171, NM(524), SITE(87431), t145172, uint32_t(2)); }); }), Value(1.0))); t145168->put(NM(302), Value(({ Value t145175 = get(K2_63048, NM(116), SITE(87432)); (num(t145175) / num(add(Value(fz_63054), get(K2_63048, NM(517), SITE(87433))))); }))); Value{t145168}; }), undefined);
(void)({ const Value t145176 = F6_63055; ({ const Value t145177[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t145176, NM(488), SITE(87434), t145177, uint32_t(5)); }); });
(void)({ const Value t145178 = F6_63055; ({ const Value t145179[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t145178, NM(496), SITE(87435), t145179, uint32_t(5)); }); });
(void)({ const Value t145180 = F6_63055; ({ const Value t145181[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t145180, NM(349), SITE(87436), t145181, uint32_t(4)); }); });
if (less(get(get(K2_63048, NM(504), SITE(87437)), NM(608), SITE(87438)), Value(2.0), 1)) {
for (Walk t145182(listed({Value((-1.0)), Value(1.0)})); t145182.next();) { Value d_63059 = t145182.now();
{
(void)({ const Value t145183 = get(F6_63055, NM(186), SITE(87439)); invoke(t145183, NM(119), SITE(87440), nullptr, uint32_t(0)); });
(void)({ const Value t145184 = get(F6_63055, NM(186), SITE(87441)); ({ const Value t145185[] = {({ const Value t145186 = F6_63055; ({ const Value t145187[] = {Value((num(d_63059) * 0.4))}; invoke(t145186, NM(481), SITE(87442), t145187, uint32_t(1)); }); }), ({ const Value t145188 = F6_63055; ({ const Value t145189[] = {Value(3.4)}; invoke(t145188, NM(485), SITE(87443), t145189, uint32_t(1)); }); })}; invoke(t145184, NM(326), SITE(87444), t145185, uint32_t(2)); }); });
(void)({ const Value t145190 = get(F6_63055, NM(186), SITE(87445)); ({ const Value t145191[] = {({ const Value t145192 = F6_63055; ({ const Value t145193[] = {Value((num(d_63059) * 1.6))}; invoke(t145192, NM(481), SITE(87446), t145193, uint32_t(1)); }); }), ({ const Value t145194 = F6_63055; ({ const Value t145195[] = {Value(3.8)}; invoke(t145194, NM(485), SITE(87447), t145195, uint32_t(1)); }); }), ({ const Value t145196 = F6_63055; ({ const Value t145197[] = {Value((num(d_63059) * 1.9))}; invoke(t145196, NM(481), SITE(87448), t145197, uint32_t(1)); }); }), ({ const Value t145198 = F6_63055; ({ const Value t145199[] = {Value(0.9)}; invoke(t145198, NM(485), SITE(87449), t145199, uint32_t(1)); }); })}; invoke(t145190, NM(327), SITE(87450), t145191, uint32_t(4)); }); });
(void)({ Value t145205 = get(F6_63055, NM(186), SITE(87455)); ({ const Value t145204 = ({ const Value t145200 = K2_63048; ({ const Value t145201[] = {({ const Value t145202 = K2_63048; ({ const Value t145203[] = {get(get(K2_63048, NM(207), SITE(87451)), NM(506), SITE(87452)), G.WHITE3_1030, Value(0.5)}; invoke(t145202, NM(480), SITE(87453), t145203, uint32_t(3)); }); }), Value(0.7)}; invoke(t145200, NM(479), SITE(87454), t145201, uint32_t(2)); }); }); set(t145205, NM(289), t145204, SITE(87456)); t145204; }); });
(void)({ const double t145206 = 1.1; set(get(F6_63055, NM(186), SITE(87457)), NM(290), Value(t145206), SITE(87458)); t145206; });
(void)({ const Value t145207 = get(F6_63055, NM(186), SITE(87459)); invoke(t145207, NM(291), SITE(87460), nullptr, uint32_t(0)); });
}
}
}
bool mad_63056 = (less(doy_63052, Value(38.0), 1) && less(doy_63052, Value(62.0), 0));
if (mad_63056) {
{ double e_63060 = 0.0;
for (; (e_63060 < 18.0); (e_63060 = (e_63060 + 1.0))) {
{
double u_63061 = ({ double t145209 = (num(get(K2_63048, NM(507), SITE(87461))) * 0.8); (t145209 + e_63060); });
(void)({ const Value t145210 = K2_63048; ({ const Value t145211[] = {Value(({ double t145212 = (num(get(i_63049, NM(103), SITE(87462))) - 24.0); (t145212 + (e_63060 * 2.8)); })), Value((fz_63054 - (0.6 * Jmod(e_63060, 2.0)))), made(SHAPE(1525), {({ Value t145213 = listed({TX(11623), TX(11624), TX(11625), TX(11626), TX(11627), TX(11628)}); element(t145213, Jmod(e_63060, 6.0)); }), ({ Value t145214 = listed({TX(11625), TX(11623), TX(11624)}); element(t145214, Jmod(e_63060, 3.0)); }), TX(11629), Value((((Jmod(e_63060, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_63060, 3.0) + 1.0))), ({ Value t145215 = listed({TX(11624), TX(11625), TX(11623)}); element(t145215, Jmod((e_63060 + 1.0), 3.0)); }), ((std::sin(u_63061) > 0.0) ? TX(1416) : TX(509)), Value((truthy(double(i32(e_63060) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t145210, NM(579), SITE(87463), t145211, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K2_63048, NM(504), SITE(87464)), NM(608), SITE(87465)), Value(9.0), 1) && less(get(get(K2_63048, NM(504), SITE(87466)), NM(542), SITE(87467)), Value(0.2), 0)) && less(get(get(K2_63048, NM(207), SITE(87468)), NM(577), SITE(87469)), Value((-14.0)), 1))) {
{ double e_63062 = 0.0;
for (; (e_63062 < 5.0); (e_63062 = (e_63062 + 1.0))) {
{
Value x_63063 = ({ Value t145217 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t145217, e_63062); }); Value U2_63064 = F6_63055;
(void)({ const Value t145218 = U2_63064; ({ const Value t145219[] = {listed({listed({listed({Value((num(x_63063) - 2.0)), Value(0.0)}), listed({Value((num(x_63063) - 2.0)), Value(2.5)})})}), get(P15_63051, NM(190), SITE(87470)), Value(1.1)}; invoke(t145218, NM(210), SITE(87471), t145219, uint32_t(3)); }); });
(void)({ const Value t145220 = U2_63064; ({ const Value t145221[] = {listed({listed({Value((num(x_63063) - 3.6)), Value(2.2)}), listed({Value((num(x_63063) - 2.0)), Value(3.0)}), listed({Value((num(x_63063) - 0.4)), Value(2.2)})}), ({ Value t145222 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t145222, Jmod(e_63062, 3.0)); })}; invoke(t145220, NM(487), SITE(87472), t145221, uint32_t(2)); }); });
(void)({ const Value t145223 = U2_63064; ({ const Value t145224[] = {Value((num(x_63063) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t145223, NM(488), SITE(87473), t145224, uint32_t(5)); }); });
(void)({ const Value t145225[] = {K2_63048, ({ Obj* t145226 = object(2); copyInto(t145226, i_63049); t145226->put(NM(103), add(add(get(i_63049, NM(103), SITE(87474)), Value(2.0)), x_63063)); Value{t145226}; }), Value((fz_63054 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1526), {TX(1323), TX(1500), Value(1.0), TX(1077)})}), listed({Value((-1.0)), made(SHAPE(1527), {TX(1323), TX(1500), Value((-1.0))}), Value(7.0)})})}; call(G.people_1164, undefined, t145225, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t145227[] = {K2_63048, i_63049, Value(fz_63054), listed({listed({Value((-12.0)), made(SHAPE(1524), {Value(1.0), Value((num(get(K2_63048, NM(507), SITE(87475))) * 5.0))})}), listed({Value(8.0), made(SHAPE(636), {TX(509)})}), listed({Value(14.0), made(SHAPE(636), {TX(635)})})})}; call(G.people_1164, undefined, t145227, uint32_t(4)); });
}
}
(void)({ const Value t145228 = P15_63051; ({ const Value t145229[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_1031, Value(0.28)}; invoke(t145228, NM(498), SITE(87476), t145229, uint32_t(5)); }); });
(void)({ const Value t145230 = P15_63051; ({ const Value t145231[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_1031, Value(0.28)}; invoke(t145230, NM(498), SITE(87477), t145231, uint32_t(5)); }); });
return undefined;
}
// h 40901
Value w9613(const Call& c) { (void)c;     Value o_63071 = c[0]; 
return Value((3.75 + ((17.4 - num(o_63071)) * 0.085)));
}
// peopleOf 40932
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63076 = c[0]; Value type_63077 = c[1]; 
Value l_63078 = element(G.OF_1182, land2_63076);
return ({ const Value t145246 = ({ const Value t145245 = ({ const Value t145244 = l_63078; !truthy(t145244) ? t145244 : element(l_63078, type_63077); }); truthy(t145245) ? t145245 : element(G.ALL_1183, land2_63076); }); truthy(t145246) ? t145246 : TX(2); });
}
// own2 41006
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value t_63123 = c[0]; 
return Value(!equal(({ const Value t145300[] = {t_63123}; call(G.script_1200, undefined, t145300, uint32_t(1)); }), TX(2)));
}
// h 41152
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value x_63165 = c[0]; Value o_63166 = c[1]; 
return Value(({ double t145399 = ({ double t145396 = (5.35 - (0.04 * num(x_63165))); (t145396 - (0.06 * (num(o_63166) - 11.8))); }); (t145399 + ({ double t145398 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_63165))), 2.0)); (t145398 * num(({ const Value t145397[] = {Value(((20.0 - num(o_63166)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145397, uint32_t(3)); }))); })); }));
}
// larkOf 41168
Value w9668(const Call& c) { Globals& G = *now_; (void)c;     Value i_63178 = c[0]; 
return (equal(({ const Value t145424[] = {TX(531), i_63178}; call(G.kindOf2_1242, undefined, t145424, uint32_t(2)); }), TX(532)) ? TX(11667) : (truthy(Jmod(num(({ const Value t145423 = get(i_63178, NM(516), SITE(87612)); truthy(t145423) ? t145423 : Value(0.0); })), 2.0)) ? TX(11668) : TX(11669)));
}
// n 41656
Value w9751(const Call& c) { (void)c;      
return Value(11.0);
}
// sledge 42869
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64074 = c[0]; Value q2_64075 = c[1]; Value T6_64076 = c[2]; 
const Value t147865 = K2_64074; needObject(t147865); Value c2_64077 = get(t147865, NM(186), SITE(89261)); const Value t147866 = T6_64076; needObject(t147866); Value m3_64078 = get(t147866, NM(302), SITE(89262));
{ double j_64079 = 0.0;
for (; (j_64079 < 4.0); (j_64079 = (j_64079 + 1.0))) {
{
double u_64080 = Jmod(num(({ double t147870 = (num(get(K2_64074, NM(507), SITE(89263))) / 17.0); add(Value(t147870), ({ const Value t147868 = T6_64076; ({ const Value t147869[] = {Value(j_64079)}; invoke(t147868, NM(61), SITE(89264), t147869, uint32_t(1)); }); })); })), 1.0); double d_64081 = (less(({ const Value t147871 = T6_64076; ({ const Value t147872[] = {Value(9.0)}; invoke(t147871, NM(61), SITE(89265), t147872, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_64080 < 0.3)) {
{
double g_64082 = (u_64080 / 0.3); Value X_64083 = ({ Value t147874 = get(q2_64075, NM(103), SITE(89266)); add(t147874, Value((d_64081 * num(({ const Value t147873[] = {Value((-13.0)), Value(13.0), Value((g_64082 * g_64082))}; call(G.mix3_265, undefined, t147873, uint32_t(3)); }))))); }); const Value t147877 = listOf(({ const Value t147875 = T6_64076; ({ const Value t147876[] = {X_64083}; invoke(t147875, NM(81), SITE(89267), t147876, uint32_t(1)); }); })); Value x_64084 = element(t147877, 0.0); Value y_64085 = element(t147877, 1.0);
(void)({ const Value t147880 = ({ const Value t147878 = T6_64076; ({ const Value t147879[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t147878, NM(204), SITE(89268), t147879, uint32_t(1)); }); }); set(c2_64077, NM(289), t147880, SITE(89269)); t147880; });
(void)({ const double t147881 = Jmax(1.0, (0.1 * num(m3_64078))); set(c2_64077, NM(290), Value(t147881), SITE(89270)); t147881; });
(void)({ const Value t147882 = c2_64077; invoke(t147882, NM(119), SITE(89271), nullptr, uint32_t(0)); });
(void)({ const Value t147883 = c2_64077; ({ const Value t147884[] = {Value((num(x_64084) - (0.6 * num(m3_64078)))), Value((num(y_64085) - (0.3 * num(m3_64078))))}; invoke(t147883, NM(326), SITE(89272), t147884, uint32_t(2)); }); });
(void)({ const Value t147885 = c2_64077; ({ const Value t147886[] = {add(x_64084, Value((0.6 * num(m3_64078)))), Value((num(y_64085) - (0.3 * num(m3_64078))))}; invoke(t147885, NM(276), SITE(89273), t147886, uint32_t(2)); }); });
(void)({ const Value t147887 = c2_64077; ({ const Value t147888[] = {Value((num(x_64084) - (0.6 * num(m3_64078)))), y_64085}; invoke(t147887, NM(326), SITE(89274), t147888, uint32_t(2)); }); });
(void)({ const Value t147889 = c2_64077; ({ const Value t147890[] = {add(x_64084, Value(((d_64081 * 0.6) * num(m3_64078)))), y_64085}; invoke(t147889, NM(276), SITE(89275), t147890, uint32_t(2)); }); });
(void)({ const Value t147891 = c2_64077; ({ const Value t147892[] = {add(x_64084, Value(((d_64081 * 0.8) * num(m3_64078)))), Value((num(y_64085) - (0.3 * num(m3_64078))))}; invoke(t147891, NM(276), SITE(89276), t147892, uint32_t(2)); }); });
(void)({ const Value t147893 = c2_64077; invoke(t147893, NM(291), SITE(89277), nullptr, uint32_t(0)); });
(void)({ const Value t147894 = K2_64074; ({ const Value t147895[] = {X_64083, get(q2_64075, NM(522), SITE(89278)), ({ const Value t147896[] = {K2_64074, ({ Value t147897 = get(q2_64075, NM(532), SITE(89279)); add(t147897, Value(j_64079)); }), made(SHAPE(124), {TX(1323), Value(d_64081)})}; call(G.kid_1299, undefined, t147896, uint32_t(3)); })}; invoke(t147894, NM(579), SITE(89280), t147895, uint32_t(3)); }); });
}
} else {
{
double g_64086 = ((u_64080 - 0.3) / 0.7); Value X_64087 = ({ Value t147899 = get(q2_64075, NM(103), SITE(89281)); add(t147899, Value((d_64081 * num(({ const Value t147898[] = {Value(13.0), Value((-13.0)), Value(g_64086)}; call(G.mix3_265, undefined, t147898, uint32_t(3)); }))))); });
(void)({ const Value t147900 = K2_64074; ({ const Value t147901[] = {X_64087, get(q2_64075, NM(522), SITE(89282)), ({ const Value t147902[] = {K2_64074, ({ Value t147903 = get(q2_64075, NM(532), SITE(89283)); add(t147903, Value(j_64079)); }), made(SHAPE(1543), {Value((((g_64086 * 26.0) / 0.46) * M_PI)), Value((-d_64081))})}; call(G.kid_1299, undefined, t147902, uint32_t(3)); })}; invoke(t147900, NM(579), SITE(89284), t147901, uint32_t(3)); }); });
const Value t147906 = listOf(({ const Value t147904 = T6_64076; ({ const Value t147905[] = {add(X_64087, Value((d_64081 * 1.3)))}; invoke(t147904, NM(81), SITE(89285), t147905, uint32_t(1)); }); })); Value x_64088 = element(t147906, 0.0); Value y_64089 = element(t147906, 1.0);
(void)({ const Value t147909 = ({ const Value t147907 = T6_64076; ({ const Value t147908[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t147907, NM(204), SITE(89286), t147908, uint32_t(1)); }); }); set(c2_64077, NM(289), t147909, SITE(89287)); t147909; });
(void)({ const double t147910 = 1.0; set(c2_64077, NM(290), Value(t147910), SITE(89288)); t147910; });
(void)({ const Value t147911 = c2_64077; invoke(t147911, NM(119), SITE(89289), nullptr, uint32_t(0)); });
(void)({ const Value t147912 = c2_64077; ({ const Value t147913[] = {Value((num(x_64088) - (0.6 * num(m3_64078)))), Value((num(y_64089) - (0.3 * num(m3_64078))))}; invoke(t147912, NM(326), SITE(89290), t147913, uint32_t(2)); }); });
(void)({ const Value t147914 = c2_64077; ({ const Value t147915[] = {add(x_64088, Value((0.6 * num(m3_64078)))), Value((num(y_64089) - (0.3 * num(m3_64078))))}; invoke(t147914, NM(276), SITE(89291), t147915, uint32_t(2)); }); });
(void)({ const Value t147916 = c2_64077; ({ const Value t147917[] = {Value((num(x_64088) - (0.6 * num(m3_64078)))), Value((num(y_64089) - 1.0))}; invoke(t147916, NM(326), SITE(89292), t147917, uint32_t(2)); }); });
(void)({ const Value t147918 = c2_64077; ({ const Value t147919[] = {add(x_64088, Value((0.6 * num(m3_64078)))), Value((num(y_64089) - 1.0))}; invoke(t147918, NM(276), SITE(89293), t147919, uint32_t(2)); }); });
(void)({ const Value t147920 = c2_64077; ({ const Value t147921[] = {Value((num(x_64088) - ((d_64081 * 0.6) * num(m3_64078)))), Value((num(y_64089) - (0.3 * num(m3_64078))))}; invoke(t147920, NM(326), SITE(89294), t147921, uint32_t(2)); }); });
(void)({ const Value t147922 = c2_64077; ({ const Value t147923[] = {Value((num(x_64088) - ((d_64081 * 1.2) * num(m3_64078)))), Value((num(y_64089) - (0.6 * num(m3_64078))))}; invoke(t147922, NM(276), SITE(89295), t147923, uint32_t(2)); }); });
(void)({ const Value t147924 = c2_64077; invoke(t147924, NM(291), SITE(89296), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// krampus 43219
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64230 = c[0]; Value q2_64231 = c[1]; Value T6_64232 = c[2]; 
{ double j_64236 = 0.0;
for (; (j_64236 < 5.0); (j_64236 = (j_64236 + 1.0))) {
{
Value X_64237 = ({ Value t148509 = ({ Value t148507 = get(q2_64231, NM(103), SITE(89736)); add(t148507, Value(((j_64236 - 2.0) * 1.7))); }); add(t148509, Value((0.5 * std::sin(({ double t148508 = (num(get(K2_64230, NM(507), SITE(89737))) * 1.4); (t148508 + (j_64236 * 2.0)); }))))); }); const Value t148512 = listOf(({ const Value t148510 = T6_64232; ({ const Value t148511[] = {X_64237}; invoke(t148510, NM(81), SITE(89738), t148511, uint32_t(1)); }); })); Value x2_64238 = element(t148512, 0.0); Value y2_64239 = element(t148512, 1.0); const Value t148513 = K2_64230; needObject(t148513); Value c3_64240 = get(t148513, NM(186), SITE(89739)); const Value t148514 = T6_64232; needObject(t148514); Value m3_64241 = get(t148514, NM(302), SITE(89740));
(void)({ const Value t148515 = K2_64230; ({ const Value t148516[] = {X_64237, get(q2_64231, NM(522), SITE(89741)), made(SHAPE(1550), {TX(378), TX(11714), TX(1614), Value(({ double t148517 = (num(get(K2_64230, NM(507), SITE(89742))) * 5.0); (t148517 + j_64236); })), Value(((std::sin(({ double t148518 = (num(get(K2_64230, NM(507), SITE(89743))) * 0.7); (t148518 + j_64236); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t148515, NM(579), SITE(89744), t148516, uint32_t(3)); }); });
(void)({ const Value t148521 = ({ const Value t148519 = T6_64232; ({ const Value t148520[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t148519, NM(204), SITE(89745), t148520, uint32_t(1)); }); }); set(c3_64240, NM(289), t148521, SITE(89746)); t148521; });
(void)({ const double t148522 = Jmax(1.0, (0.07 * num(m3_64241))); set(c3_64240, NM(290), Value(t148522), SITE(89747)); t148522; });
(void)({ const Value t148523 = c3_64240; invoke(t148523, NM(119), SITE(89748), nullptr, uint32_t(0)); });
(void)({ const Value t148524 = c3_64240; ({ const Value t148525[] = {Value((num(x2_64238) - (0.07 * num(m3_64241)))), Value((num(y2_64239) - (1.64 * num(m3_64241))))}; invoke(t148524, NM(326), SITE(89749), t148525, uint32_t(2)); }); });
(void)({ const Value t148526 = c3_64240; ({ const Value t148527[] = {Value((num(x2_64238) - (0.26 * num(m3_64241)))), Value((num(y2_64239) - (1.86 * num(m3_64241)))), Value((num(x2_64238) - (0.14 * num(m3_64241)))), Value((num(y2_64239) - (2.14 * num(m3_64241))))}; invoke(t148526, NM(327), SITE(89750), t148527, uint32_t(4)); }); });
(void)({ const Value t148528 = c3_64240; ({ const Value t148529[] = {add(x2_64238, Value((0.09 * num(m3_64241)))), Value((num(y2_64239) - (1.64 * num(m3_64241))))}; invoke(t148528, NM(326), SITE(89751), t148529, uint32_t(2)); }); });
(void)({ const Value t148530 = c3_64240; ({ const Value t148531[] = {add(x2_64238, Value((0.28 * num(m3_64241)))), Value((num(y2_64239) - (1.86 * num(m3_64241)))), add(x2_64238, Value((0.16 * num(m3_64241)))), Value((num(y2_64239) - (2.14 * num(m3_64241))))}; invoke(t148530, NM(327), SITE(89752), t148531, uint32_t(4)); }); });
(void)({ const Value t148532 = c3_64240; invoke(t148532, NM(291), SITE(89753), nullptr, uint32_t(0)); });
}
} }
const Value t148535 = listOf(({ const Value t148533 = T6_64232; ({ const Value t148534[] = {add(get(q2_64231, NM(103), SITE(89754)), Value(5.0))}; invoke(t148533, NM(81), SITE(89755), t148534, uint32_t(1)); }); })); Value x_64233 = element(t148535, 0.0); Value y_64234 = element(t148535, 1.0); const Value t148536 = K2_64230; needObject(t148536); Value c2_64235 = get(t148536, NM(186), SITE(89756));
if (less(get(get(K2_64230, NM(207), SITE(89757)), NM(65), SITE(89758)), Value(0.01), 1)) {
{
(void)({ const Value t148541 = ({ const Value t148537 = K2_64230; ({ const Value t148538[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t148539 = get(K2_64230, NM(207), SITE(89759)); ({ const Value t148540[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148539, NM(220), SITE(89760), t148540, uint32_t(4)); }); }))))}; invoke(t148537, NM(479), SITE(89761), t148538, uint32_t(2)); }); }); set(c2_64235, NM(27), t148541, SITE(89762)); t148541; });
(void)({ const Value t148542 = c2_64235; invoke(t148542, NM(119), SITE(89763), nullptr, uint32_t(0)); });
(void)({ const Value t148543 = c2_64235; ({ const Value t148544[] = {x_64233, Value((num(y_64234) - (0.5 * num(get(T6_64232, NM(302), SITE(89764)))))), Value(({ double t148545 = (0.4 + (0.1 * std::sin((num(get(K2_64230, NM(507), SITE(89765))) * 12.0)))); (t148545 * num(get(T6_64232, NM(302), SITE(89766)))); })), Value(0.0), Value(G.TAU11_1281)}; invoke(t148543, NM(275), SITE(89767), t148544, uint32_t(5)); }); });
(void)({ const Value t148546 = c2_64235; invoke(t148546, NM(204), SITE(89768), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44820
Value w9956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65030 = c[0]; Value i_65031 = c[1]; Value T6_65032 = c[2]; 
double g_65033 = (num(({ const Value t150991 = K2_65030; ({ const Value t150992[] = {Value(0.55), get(T6_65032, NM(302), SITE(91309))}; invoke(t150991, NM(34), SITE(91310), t150992, uint32_t(2)); }); })) * 1.15); Value B14_65034 = f419(K2_65030, T6_65032, made(SHAPE(965), {Value(g_65033)})); double up6_65035 = 30.0; double k_65036 = double(i32((num(({ const Value t150993 = T6_65032; ({ const Value t150994[] = {Value(1.0)}; invoke(t150993, NM(61), SITE(91311), t150994, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65037 = (less(({ const Value t150995 = T6_65032; ({ const Value t150996[] = {Value(2.0)}; invoke(t150995, NM(61), SITE(91312), t150996, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65038 = f419(K2_65030, T6_65032, made(SHAPE(1559), {Value(g_65033), Value(up6_65035), Value(dir_65037)})); Value wall6_65039 = ({ Value t150999 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t150999, double(i32((num(({ const Value t150997 = T6_65032; ({ const Value t150998[] = {Value(3.0)}; invoke(t150997, NM(61), SITE(91313), t150998, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade10_65040 = ({ const Value t151000 = wall6_65039; ({ const Value t151001[] = {Value(function(w9957, "", 1, {}, 2))}; invoke(t151000, NM(16), SITE(91314), t151001, uint32_t(1)); }); }); Value roof6_65041 = (less(({ const Value t151002 = T6_65032; ({ const Value t151003[] = {Value(4.0)}; invoke(t151002, NM(61), SITE(91315), t151003, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_1035 : G.SLATE_1034);
(void)({ const Value t151004 = B14_65034; ({ const Value t151005[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_65035 + 1.0))}), listed({Value(44.0), Value((up6_65035 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T6_65032, NM(1413), SITE(91316))}; invoke(t151004, NM(487), SITE(91317), t151005, uint32_t(2)); }); });
(void)({ const Value t151006 = B14_65034; ({ const Value t151007[] = {listed({listed({Value(30.0), Value(up6_65035)}), listed({Value(44.0), Value((up6_65035 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t151006, NM(215), SITE(91318), t151007, uint32_t(2)); }); });
{ double e_65051 = 0.0;
for (; (e_65051 < 9.0); (e_65051 = (e_65051 + 1.0))) {
{
double a2_65052 = ({ double t151011 = ((-92.0) + (e_65051 * 23.0)); (t151011 + (9.0 * num(({ const Value t151009 = T6_65032; ({ const Value t151010[] = {Value(5.0), Value(e_65051)}; invoke(t151009, NM(61), SITE(91319), t151010, uint32_t(2)); }); })))); }); double b_65053 = ((std::fabs(a2_65052) < 44.0) ? (10.0 + (8.0 * num(({ const Value t151012 = T6_65032; ({ const Value t151013[] = {Value(6.0), Value(e_65051)}; invoke(t151012, NM(61), SITE(91320), t151013, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_65052) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t151014 = B14_65034; ({ const Value t151015[] = {Value(a2_65052), Value(b_65053), Value((9.0 + (6.0 * num(({ const Value t151016 = T6_65032; ({ const Value t151017[] = {Value(7.0), Value(e_65051)}; invoke(t151016, NM(61), SITE(91321), t151017, uint32_t(2)); }); }))))), (less(({ const Value t151018 = T6_65032; ({ const Value t151019[] = {Value(8.0), Value(e_65051)}; invoke(t151018, NM(61), SITE(91322), t151019, uint32_t(2)); }); }), Value(0.4), 0) ? TX(499) : TX(225)), Value(e_65051)}; invoke(t151014, NM(500), SITE(91323), t151015, uint32_t(5)); }); });
}
} }
(void)({ const Value t151020 = P15_65038; ({ const Value t151021[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t151020, NM(487), SITE(91324), t151021, uint32_t(2)); }); });
if ((k_65036 == 0.0)) {
{
(void)({ const Value t151022 = P15_65038; ({ const Value t151023[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade10_65040}; invoke(t151022, NM(496), SITE(91325), t151023, uint32_t(5)); }); });
(void)({ const Value t151024 = P15_65038; ({ const Value t151025[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t151026 = P15_65038; ({ const Value t151027[] = {roof6_65041}; invoke(t151026, NM(491), SITE(91326), t151027, uint32_t(1)); }); })}; invoke(t151024, NM(487), SITE(91327), t151025, uint32_t(2)); }); });
(void)({ const Value t151028 = P15_65038; ({ const Value t151029[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_65031, NM(516), SITE(91328))}; invoke(t151028, NM(495), SITE(91329), t151029, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t151030 = P15_65038; ({ const Value t151031[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_65036 == 1.0) ? 29.0 : 32.0)), shade10_65040}; invoke(t151030, NM(488), SITE(91330), t151031, uint32_t(5)); }); });
(void)({ const Value t151032 = P15_65038; ({ const Value t151033[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_65031, NM(516), SITE(91331))}; invoke(t151032, NM(495), SITE(91332), t151033, uint32_t(9)); }); });
if ((k_65036 == 1.0)) {
(void)({ const Value t151034 = P15_65038; ({ const Value t151035[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t151036 = P15_65038; ({ const Value t151037[] = {roof6_65041}; invoke(t151036, NM(491), SITE(91333), t151037, uint32_t(1)); }); })}; invoke(t151034, NM(487), SITE(91334), t151035, uint32_t(2)); }); });
} else {
{
(void)({ const Value t151038 = P15_65038; ({ const Value t151039[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade10_65040}; invoke(t151038, NM(488), SITE(91335), t151039, uint32_t(5)); }); });
(void)f9958((-7.8), 32.4, 12.6, shade10_65040, P15_65038, T6_65032, g_65033);
}
}
}
}
(void)({ const Value t151040 = P15_65038; ({ const Value t151041[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall6_65039, roof6_65041, Value(1.5)}; invoke(t151040, NM(282), SITE(91336), t151041, uint32_t(8)); }); });
(void)({ const Value t151042 = P15_65038; ({ const Value t151043[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_65031, NM(516), SITE(91337)), Value(1.0))}; invoke(t151042, NM(495), SITE(91338), t151043, uint32_t(9)); }); });
(void)({ const Value t151044 = P15_65038; ({ const Value t151045[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_65031, NM(516), SITE(91339)), Value(2.0))}; invoke(t151044, NM(495), SITE(91340), t151045, uint32_t(9)); }); });
(void)({ const Value t151046 = P15_65038; ({ const Value t151047[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall6_65039, roof6_65041, Value(1.0)}; invoke(t151046, NM(282), SITE(91341), t151047, uint32_t(8)); }); });
(void)({ const Value t151048 = P15_65038; ({ const Value t151049[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_65031, NM(516), SITE(91342)), Value(3.0))}; invoke(t151048, NM(495), SITE(91343), t151049, uint32_t(9)); }); });
(void)({ const Value t151050 = P15_65038; ({ const Value t151051[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall6_65039}; invoke(t151050, NM(488), SITE(91344), t151051, uint32_t(5)); }); });
(void)f9958((-38.0), 5.6, 80.0, wall6_65039, P15_65038, T6_65032, g_65033);
(void)({ const Value t151052 = P15_65038; ({ const Value t151053[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_65031, NM(516), SITE(91345)), Value(5.0)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t151052, NM(495), SITE(91346), t151053, uint32_t(10)); }); });
for (Walk t151054(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t151054.next();) { const Value t151055 = listOf(t151054.now()); Value a2_65054 = element(t151055, 0.0); Value h4_65055 = element(t151055, 1.0);
{
(void)({ const Value t151056 = P15_65038; ({ const Value t151057[] = {a2_65054, Value((-5.0)), Value(8.0), add(h4_65055, Value(5.0)), wall6_65039}; invoke(t151056, NM(496), SITE(91347), t151057, uint32_t(5)); }); });
(void)({ const Value t151058 = P15_65038; ({ const Value t151059[] = {listed({listed({Value((num(a2_65054) - 0.7)), Value((num(h4_65055) - 0.2))}), listed({add(a2_65054, Value(4.0)), add(h4_65055, Value(8.0))}), listed({add(a2_65054, Value(8.7)), Value((num(h4_65055) - 0.2))})}), ({ const Value t151060 = P15_65038; ({ const Value t151061[] = {roof6_65041}; invoke(t151060, NM(491), SITE(91348), t151061, uint32_t(1)); }); })}; invoke(t151058, NM(487), SITE(91349), t151059, uint32_t(2)); }); });
(void)({ const Value t151062 = P15_65038; ({ const Value t151063[] = {add(a2_65054, Value(3.3)), Value((num(h4_65055) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_65031, NM(516), SITE(91350)), a2_65054)}; invoke(t151062, NM(495), SITE(91351), t151063, uint32_t(9)); }); });
}
}
(void)({ const Value t151064 = P15_65038; ({ const Value t151065[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall6_65039}; invoke(t151064, NM(488), SITE(91352), t151065, uint32_t(5)); }); });
(void)({ const Value t151066 = P15_65038; ({ const Value t151067[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t151068 = P15_65038; ({ const Value t151069[] = {roof6_65041}; invoke(t151068, NM(491), SITE(91353), t151069, uint32_t(1)); }); })}; invoke(t151066, NM(487), SITE(91354), t151067, uint32_t(2)); }); });
(void)({ const Value t151070 = P15_65038; ({ const Value t151071[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t151070, NM(487), SITE(91355), t151071, uint32_t(2)); }); });
(void)({ const Value t151072 = P15_65038; ({ const Value t151073[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_65036)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_65036)})})}), get(P15_65038, NM(190), SITE(91356)), Value(0.9)}; invoke(t151072, NM(210), SITE(91357), t151073, uint32_t(3)); }); });
Value f3_65043 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_65036); double t_65044 = (num(get(K2_65030, NM(507), SITE(91358))) * 2.6);
(void)({ const Value t151074 = P15_65038; ({ const Value t151075[] = {listed({listed({Value((-1.5)), f3_65043}), listed({Value(2.6), Value(((num(f3_65043) - 0.4) + (0.3 * std::sin(t_65044))))}), listed({Value(2.6), Value(((num(f3_65043) - 2.2) + (0.3 * std::sin(t_65044))))}), listed({Value((-1.5)), Value((num(f3_65043) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t151074, NM(487), SITE(91359), t151075, uint32_t(2)); }); });
(void)({ const Value t151076 = P15_65038; ({ const Value t151077[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t151076, NM(493), SITE(91360), t151077, uint32_t(3)); }); });
(void)({ const Value t151078 = P15_65038; ({ const Value t151079[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t151078, NM(493), SITE(91361), t151079, uint32_t(3)); }); });
(void)({ const Value t151080 = P15_65038; ({ const Value t151081[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t151080, NM(493), SITE(91362), t151081, uint32_t(3)); }); });
return undefined;
}
// slew 45222
Value w9995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65326 = c[0]; Value r4_65327 = c[1]; Value s2_65328 = c[2]; 
for (Walk t151697(listed({Value((-30.0)), Value(6.0)})); t151697.next();) { Value a2_65329 = t151697.now();
{
double d_65330 = (less(({ const Value t151698[] = {s2_65328, a2_65329}; call(G.hash_268, undefined, t151698, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_65331 = ({ Value t151700 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t151700, double(i32((num(({ const Value t151699[] = {Value(2.0)}; call(r4_65327, undefined, t151699, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_65332 = (0.9 + (0.25 * num(({ const Value t151701[] = {s2_65328, a2_65329, Value(1.0)}; call(G.hash_268, undefined, t151701, uint32_t(3)); }))));
(void)({ const Value t151702 = P15_65326; ({ const Value t151703[] = {listed({listed({listed({Value((num(a2_65329) - 4.0)), Value(0.0)}), listed({Value((num(a2_65329) - 2.0)), Value(14.0)})}), listed({listed({add(a2_65329, Value(4.0)), Value(0.0)}), listed({add(a2_65329, Value(2.0)), Value(14.0)})})}), q2_65331, Value(Jmax(1.2, (1.2 * num(get(P15_65326, NM(302), SITE(91701))))))}; invoke(t151702, NM(210), SITE(91702), t151703, uint32_t(3)); }); });
(void)({ const Value t151704 = P15_65326; ({ const Value t151705[] = {Value((num(a2_65329) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_65331}; invoke(t151704, NM(488), SITE(91703), t151705, uint32_t(5)); }); });
(void)({ const Value t151706 = P15_65326; ({ const Value t151707[] = {listed({listed({add(a2_65329, Value((d_65330 * 3.0))), Value(19.0)}), listed({add(a2_65329, Value((d_65330 * (3.0 + (30.0 * std::cos(u_65332)))))), Value((19.0 + (34.0 * std::sin(u_65332))))})}), listed({listed({add(a2_65329, Value((d_65330 * 5.0))), Value(17.0)}), listed({add(a2_65329, Value((d_65330 * (3.6 + (30.0 * std::cos(u_65332)))))), Value((18.0 + (34.0 * std::sin(u_65332))))})}), Value(7.0), q2_65331, Value(0.8)}; invoke(t151706, NM(497), SITE(91704), t151707, uint32_t(5)); }); });
(void)({ const Value t151708 = P15_65326; ({ const Value t151709[] = {listed({listed({listed({add(a2_65329, Value((d_65330 * (3.0 + (30.0 * std::cos(u_65332)))))), Value((19.0 + (34.0 * std::sin(u_65332))))}), listed({add(a2_65329, Value((d_65330 * (3.0 + (30.0 * std::cos(u_65332)))))), Value(11.0)})})}), get(P15_65326, NM(190), SITE(91705)), Value(0.8)}; invoke(t151708, NM(210), SITE(91706), t151709, uint32_t(3)); }); });
}
}
(void)({ const Value t151710 = P15_65326; ({ const Value t151711[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t151710, NM(282), SITE(91707), t151711, uint32_t(8)); }); });
(void)({ const Value t151712 = P15_65326; ({ const Value t151713[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_65328, made(SHAPE(519), {Value(0.5)})}; invoke(t151712, NM(495), SITE(91708), t151713, uint32_t(10)); }); });
return undefined;
}
// wood 45256
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65349 = c[0]; Value r4_65350 = c[1]; Value s2_65351 = c[2]; 
{ double e_65352 = 0.0;
for (; (e_65352 < 9.0); (e_65352 = (e_65352 + 1.0))) {
(void)({ const Value t151750 = P15_65349; ({ const Value t151751[] = {Value(({ double t151753 = ((-40.0) + (e_65352 * 10.0)); (t151753 + (4.0 * num(({ const Value t151752[] = {s2_65351, Value(e_65352)}; call(G.hash_268, undefined, t151752, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t151754[] = {s2_65351, Value(e_65352), Value(1.0)}; call(G.hash_268, undefined, t151754, uint32_t(3)); }))))), (less(({ const Value t151755[] = {s2_65351, Value(e_65352), Value(2.0)}; call(G.hash_268, undefined, t151755, uint32_t(3)); }), Value(0.7), 0) ? TX(225) : TX(11728)), Value(e_65352)}; invoke(t151750, NM(500), SITE(91722), t151751, uint32_t(5)); }); });
} }
return undefined;
}
// cyclists 46472
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65719 = c[0]; Value q2_65720 = c[1]; Value T6_65721 = c[2]; 
if (((less(get(get(K2_65719, NM(207), SITE(92236)), NM(577), SITE(92237)), Value((-3.0)), 0) || less(get(get(K2_65719, NM(504), SITE(92238)), NM(542), SITE(92239)), Value(0.3), 1)) || less(get(get(K2_65719, NM(504), SITE(92240)), NM(608), SITE(92241)), Value(3.0), 0))) {
return undefined;
}
Value g_65722 = ({ const Value t152483[] = {K2_65719, Value(110.0), Value(4.4), Value((num(({ const Value t152484 = T6_65721; ({ const Value t152485[] = {Value(1.0)}; invoke(t152484, NM(61), SITE(92242), t152485, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152483, uint32_t(4)); });
{ double e_65723 = 0.0;
for (; ({ double t152489 = e_65723; (t152489 < (3.0 + double(i32((num(({ const Value t152487 = T6_65721; ({ const Value t152488[] = {Value(2.0)}; invoke(t152487, NM(61), SITE(92243), t152488, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_65723 = (e_65723 + 1.0))) {
(void)({ const Value t152490[] = {K2_65719, q2_65720, Value(({ Value t152493 = ({ Value t152491 = get(q2_65720, NM(103), SITE(92244)); add(t152491, get(g_65722, NM(7), SITE(92245))); }); (num(t152493) - (({ Value t152492 = get(g_65722, NM(370), SITE(92246)); (num(t152492) * e_65723); }) * 3.4)); })), get(g_65722, NM(370), SITE(92247)), ({ Value t152494 = get(g_65722, NM(762), SITE(92248)); add(t152494, Value(e_65723)); }), Value(({ double t152495 = e_65723; (t152495 + double(i32(num(get(q2_65720, NM(532), SITE(92249)))) & i32(3.0))); }))}; call(G.cyc_1389, undefined, t152490, uint32_t(6)); });
} }
return undefined;
}
// bordertower 47065
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66063 = c[0]; Value q2_66064 = c[1]; Value T6_66065 = c[2]; 
Value P15_66066 = f419(K2_66063, T6_66065, undefined);
(void)({ const Value t153502 = P15_66066; ({ const Value t153503[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t153502, NM(488), SITE(92887), t153503, uint32_t(5)); }); });
(void)({ const Value t153504 = P15_66066; ({ const Value t153505[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t153504, NM(488), SITE(92888), t153505, uint32_t(5)); }); });
(void)({ const Value t153506 = P15_66066; ({ const Value t153507[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_66064, NM(532), SITE(92889))}; invoke(t153506, NM(495), SITE(92890), t153507, uint32_t(9)); }); });
(void)({ const Value t153508 = P15_66066; ({ const Value t153509[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t153508, NM(488), SITE(92891), t153509, uint32_t(5)); }); });
(void)({ const Value t153510 = P15_66066; ({ const Value t153511[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_66064, NM(532), SITE(92892)), Value(1.0))}; invoke(t153510, NM(495), SITE(92893), t153511, uint32_t(9)); }); });
Value l_66067 = Value(array());
{ double e_66068 = 0.0;
for (; (e_66068 < 9.0); (e_66068 = (e_66068 + 1.0))) {
(void)({ const Value t153513 = l_66067; ({ const Value t153514[] = {listed({listed({Value((3.0 + (e_66068 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_66068 * 1.6))), Value(2.7)})})}; invoke(t153513, NM(2), SITE(92894), t153514, uint32_t(1)); }); });
} }
for (Walk t153515(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t153515.next();) { Value b_66069 = t153515.now();
(void)({ const Value t153516 = l_66067; ({ const Value t153517[] = {listed({listed({Value(3.0), b_66069}), listed({Value(15.8), b_66069})})}; invoke(t153516, NM(2), SITE(92895), t153517, uint32_t(1)); }); });
}
(void)({ const Value t153518 = P15_66066; ({ const Value t153519[] = {l_66067, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t153518, NM(210), SITE(92896), t153519, uint32_t(3)); }); });
if (truthy(({ const Value t153520[] = {K2_66063}; call(G.out_1386, undefined, t153520, uint32_t(1)); }))) {
{
(void)({ const Value t153521[] = {K2_66063, q2_66064, Value((-3.0)), made(SHAPE(299), {TX(1078), Value(1.0)})}; call(G.one4_1388, undefined, t153521, uint32_t(4)); });
(void)({ const Value t153522[] = {K2_66063, q2_66064, Value((-4.0)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one4_1388, undefined, t153522, uint32_t(5)); });
}
}
return undefined;
}
// feelOf 47487
Value w10168(const Call& c) { (void)c;     Value R6_66137 = c[0]; 
return (truthy(get(R6_66137, NM(2201), SITE(92914))) ? get(R6_66137, NM(2201), SITE(92910)) : (truthy(({ const Value t153605 = get(R6_66137, NM(681), SITE(92912)); truthy(t153605) ? t153605 : get(R6_66137, NM(674), SITE(92913)); })) ? TX(364) : (less(get(R6_66137, NM(682), SITE(92911)), Value(0.64), 3) ? TX(11793) : TX(265))));
}
// function 48956
Value w10250(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66430 = c[0]; Value q2_66431 = c[1]; 
return add(a2_66430, ({ const Value t154141[] = {q2_66431}; call(G.much_1521, undefined, t154141, uint32_t(1)); }));
}
// seats 50583
Value w10391(const Call& c) { Globals& G = *now_; (void)c;     Value key7_67142 = c[0]; Value ride6_67143 = c[1]; Value bench2_67144 = c[2]; 
(void)({ const Value t155319 = ride6_67143; put(G.RIDER_1658, key7_67142, t155319); t155319; });
(void)eraseAt(G.RODE_1659, add(key7_67142, Value(0.0)));
(void)({ Value t155321 = G.BENCH_1649; ({ const Value t155320 = made(SHAPE(336), {bench2_67144}); put(t155321, key7_67142, t155320); t155320; }); });
return undefined;
}
// hear 52193
Value w10516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67570 = c[0]; 
Value T6_67571 = get(self, NM(807), SITE(95133)); Value t_67572 = get(T6_67571, NM(507), SITE(95134));
if ((less(t_67572, get(self, NM(2131), SITE(95135)), 3) && ((num(t_67572) - num(get(self, NM(2131), SITE(95136)))) < 0.095))) {
return undefined;
}
(void)({ const Value t156450 = t_67572; set(self, NM(2131), t156450, SITE(95137)); t156450; });
Value L5_67573 = get(T6_67571, NM(117), SITE(95138)); Value S44_67574 = get(self, NM(2989), SITE(95139)); Value gone2_67576 = Value(array());
for (Walk t156451(S44_67574); t156451.next();) { const Value t156452 = listOf(t156451.now()); Value o_67580 = element(t156452, 0.0); Value id_67581 = element(t156452, 1.0);
if (truthy(({ const Value t156459 = ({ const Value t156456 = ({ const bool t156455 = !truthy(({ const Value t156453 = L5_67573; ({ const Value t156454[] = {o_67580}; invoke(t156453, NM(443), SITE(95140), t156454, uint32_t(1)); }); })); t156455 ? Value(t156455) : get(o_67580, NM(757), SITE(95141)); }); truthy(t156456) ? t156456 : Value(!truthy(get(o_67580, NM(1122), SITE(95142)))); }); truthy(t156459) ? t156459 : Value(({ double t156458 = std::fabs(({ Value t156457 = get(o_67580, NM(103), SITE(95143)); (num(t156457) - num(get(T6_67571, NM(103), SITE(95144)))); })); (t156458 > (f10517(o_67580) * 1.06)); })); }))) {
{
(void)({ const Value t156460 = S44_67574; ({ const Value t156461[] = {o_67580}; invoke(t156460, NM(115), SITE(95145), t156461, uint32_t(1)); }); });
(void)({ const Value t156462 = gone2_67576; ({ const Value t156463[] = {id_67581}; invoke(t156462, NM(2), SITE(95146), t156463, uint32_t(1)); }); });
}
}
}
Value want_67577 = ({ const Value t156466 = ({ const Value t156464 = L5_67573; ({ const Value t156465[] = {Value(function(w10518, "", 1, {S44_67574, T6_67571}, 2))}; invoke(t156464, NM(70), SITE(95147), t156465, uint32_t(1)); }); }); ({ const Value t156467[] = {Value(function(w10519, "", 2, {T6_67571}, 2))}; invoke(t156466, NM(78), SITE(95148), t156467, uint32_t(1)); }); });
for (Walk t156468(want_67577); t156468.next();) { Value o_67585 = t156468.now();
{
Value used_67586 = ({ const Value t156469[] = {({ Arr* t156470 = array(3); spread(t156470, ({ const Value t156471 = S44_67574; invoke(t156471, NM(1419), SITE(95149), nullptr, uint32_t(0)); })); spread(t156470, gone2_67576); spread(t156470, ({ const Value t156472 = get(self, NM(1176), SITE(95150)); ({ const Value t156473[] = {Value(function(w10520, "", 1, {}, 2))}; invoke(t156472, NM(16), SITE(95151), t156473, uint32_t(1)); }); })); Value{t156470}; })}; construct(global(NM(306), SITE(95152)), t156469, uint32_t(1)); });
Value id_67587 = ({ const Value t156474 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t156475[] = {Value(function(w10521, "", 1, {used_67586}, 2))}; invoke(t156474, NM(208), SITE(95153), t156475, uint32_t(1)); }); });
if (truthy(({ const bool t156476 = !truthy(id_67587); !t156476 ? Value(t156476) : get(o_67585, NM(838), SITE(95154)); }))) {
{
Value b_67590 = element(({ const Value t156481 = ({ const Value t156479 = ({ Arr* t156477 = array(1); spread(t156477, ({ const Value t156478 = S44_67574; invoke(t156478, NM(112), SITE(95155), nullptr, uint32_t(0)); })); Value{t156477}; }); ({ const Value t156480[] = {Value(function(w10522, "", 1, {}, 2))}; invoke(t156479, NM(70), SITE(95156), t156480, uint32_t(1)); }); }); ({ const Value t156482[] = {Value(function(w10523, "", 2, {T6_67571}, 2))}; invoke(t156481, NM(78), SITE(95157), t156482, uint32_t(1)); }); }), 0.0);
if (truthy(b_67590)) {
{
(void)({ const Value t156483 = gone2_67576; ({ const Value t156484[] = {({ const Value t156485 = S44_67574; ({ const Value t156486[] = {b_67590}; invoke(t156485, NM(75), SITE(95158), t156486, uint32_t(1)); }); })}; invoke(t156483, NM(2), SITE(95159), t156484, uint32_t(1)); }); });
(void)({ const Value t156487 = S44_67574; ({ const Value t156488[] = {b_67590}; invoke(t156487, NM(115), SITE(95160), t156488, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_67587)) {
(void)({ const Value t156489 = S44_67574; ({ const Value t156490[] = {o_67585, id_67587}; invoke(t156489, NM(76), SITE(95161), t156490, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156493 = ({ const Value t156491 = get(self, NM(1176), SITE(95162)); ({ const Value t156492[] = {Value(function(w10524, "", 1, {}, 2))}; invoke(t156491, NM(70), SITE(95163), t156492, uint32_t(1)); }); }); set(self, NM(1176), t156493, SITE(95164)); t156493; });
for (Walk t156494(gone2_67576); t156494.next();) { Value id_67595 = t156494.now();
(void)({ const Value t156495 = get(self, NM(1176), SITE(95165)); ({ const Value t156496[] = {made(SHAPE(1633), {id_67595, Value(3.0)})}; invoke(t156495, NM(2), SITE(95166), t156496, uint32_t(1)); }); });
}
Value out10_67578 = Value(array());
for (Walk t156497(S44_67574); t156497.next();) { const Value t156498 = listOf(t156497.now()); Value o_67596 = element(t156498, 0.0); Value id_67597 = element(t156498, 1.0);
{
double full_67598 = ({ Value t156499 = get(o_67596, NM(851), SITE(95167)); (num(t156499) / Jmax(5.0, num(get(o_67596, NM(296), SITE(95168))))); }); Value pull2_67599 = ({ Value t156502 = ({ const Value t156500 = get(o_67596, NM(60), SITE(95169)); truthy(t156500) ? t156500 : Value(0.0); }); add(t156502, Value((full_67598 * Jpow(({ Value t156501 = get(o_67596, NM(296), SITE(95170)); (num(t156501) / num(get(o_67596, NM(13), SITE(95171)))); }), 3.0)))); });
(void)({ const Value t156503 = out10_67578; ({ const Value t156504[] = {made(SHAPE(1634), {id_67597, get(o_67596, NM(1122), SITE(95172)), Value(({ Value t156505 = get(o_67596, NM(103), SITE(95173)); (num(t156505) - num(get(T6_67571, NM(103), SITE(95174)))); })), ({ const Value t156506 = get(T6_67571, NM(1454), SITE(95175)); ({ const Value t156507[] = {o_67596}; invoke(t156506, NM(271), SITE(95176), t156507, uint32_t(1)); }); }), Value(({ Value t156508 = get(o_67596, NM(296), SITE(95177)); (num(t156508) * num(get(o_67596, NM(370), SITE(95178)))); })), (truthy(get(o_67596, NM(838), SITE(95179))) ? Value(1.0) : ({ const Value t156509[] = {Value((num(pull2_67599) / full_67598)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t156509, uint32_t(3)); }))})}; invoke(t156503, NM(2), SITE(95180), t156504, uint32_t(1)); }); });
}
}
for (Walk t156510(get(self, NM(1176), SITE(95181))); t156510.next();) { Value q2_67600 = t156510.now();
(void)({ const Value t156511 = out10_67578; ({ const Value t156512[] = {made(SHAPE(1634), {get(q2_67600, NM(80), SITE(95182)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156511, NM(2), SITE(95183), t156512, uint32_t(1)); }); });
}
(void)({ const Value t156513 = self; ({ const Value t156514[] = {out10_67578, t_67572}; invoke(t156513, NM(698), SITE(95184), t156514, uint32_t(2)); }); });
(void)({ const Value t156515 = out10_67578; set(T6_67571, NM(450), t156515, SITE(95185)); t156515; });
(void)({ st6_67570; undefined; });
return undefined;
}
// drop4 52228
Value w10527(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_67605 = c.fn->held_()[0]; const Value t_67602 = c.fn->held_()[1];  Value o_67611 = c[0]; 
(void)({ const Value t156580 = get(self, NM(12), SITE(95242)); ({ const Value t156581[] = {made(SHAPE(1635), {({ const Value t156582 = M7_67605; ({ const Value t156583[] = {o_67611}; invoke(t156582, NM(75), SITE(95243), t156583, uint32_t(1)); }); }), t_67602, Value(3.0)})}; invoke(t156580, NM(2), SITE(95244), t156581, uint32_t(1)); }); });
(void)({ const Value t156584 = M7_67605; ({ const Value t156585[] = {o_67611}; invoke(t156584, NM(115), SITE(95245), t156585, uint32_t(1)); }); });
return undefined;
}
// function 52610
Value w10563(const Call& c) { (void)c;   const Value o_67801 = c.fn->held_()[0]; const Value v_67796 = c.fn->held_()[1];  Value q2_67806 = c[0]; 
return Value((((((!equal(q2_67806, o_67801) && less(get(q2_67806, NM(370), SITE(95814)), Value(0.0), 1)) && !truthy(get(q2_67806, NM(757), SITE(95815)))) && ({ Value t157081 = get(q2_67806, NM(296), SITE(95816)); less(t157081, Value((num(v_67796) - 2.5)), 0); })) && (std::fabs(({ Value t157082 = get(q2_67806, NM(103), SITE(95817)); (num(t157082) - num(get(o_67801, NM(103), SITE(95818)))); })) < 14.0)) && (std::fabs(({ Value t157083 = get(q2_67806, NM(81), SITE(95819)); (num(t157083) - num(get(o_67801, NM(81), SITE(95820)))); })) > 0.6)));
}
// constructor 52669
Value w10567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67826 = c[0]; 
(void)({ const Value t157116 = T6_67826; set(self, NM(807), t157116, SITE(95860)); t157116; });
(void)({ const Value t157117 = Value(array()); set(self, NM(117), t157117, SITE(95861)); t157117; });
(void)({ const Value t157118 = listed({Value(0.0), Value(0.0)}); set(self, NM(3023), t157118, SITE(95862)); t157118; });
(void)({ const double t157119 = 0.0; set(self, NM(158), Value(t157119), SITE(95863)); t157119; });
return self;
}
// past 53066
Value w10599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67984 = c[0]; Value d_67985 = c[1]; Value dz_67986 = c[2]; 
(void)(d_67985 = Value(({ double t157539 = Jmax(0.0, std::fabs(num(d_67985))); (t157539 / G.LANE_288); })));
double D11_67987 = ({ Value t157540 = d_67985; Jmax(num(t157540), (std::fabs(num(dz_67986)) / G.LANE_288)); }); double a2_67988 = ({ double t157544 = ({ Value t157542 = ({ const Value t157541[] = {o_67984, Value(2.0)}; call(G.sway_1763, undefined, t157541, uint32_t(2)); }); (num(t157542) * num(get(self, NM(183), SITE(96303)))); }); (t157544 * num(({ const Value t157543 = self; invoke(t157543, NM(3032), SITE(96304), nullptr, uint32_t(0)); }))); }); double k_67989 = 0.98;
if (truthy(({ const Value t157548 = ({ const Value t157545[] = {o_67984}; call(G.two5_1615, undefined, t157545, uint32_t(1)); }); !truthy(t157548) ? t157548 : Value(({ Value t157547 = get(o_67984, NM(296), SITE(96305)); less(t157547, ({ const Value t157546[] = {o_67984}; call(G.walk_1621, undefined, t157546, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t157549 = self; ({ const Value t157550[] = {o_67984, Value(({ double t157551 = Jmin(num(d_67985), (D11_67987 * 0.97)); (t157551 * G.LANE_288); })), dz_67986, Value(a2_67988)}; invoke(t157549, NM(3033), SITE(96306), t157550, uint32_t(4)); }); });
}
double V5_67990 = Jmin(num(({ const Value t157552 = self; ({ const Value t157553[] = {o_67984}; invoke(t157552, NM(1723), SITE(96307), t157553, uint32_t(1)); }); })), std::sqrt(((D11_67987 * a2_67988) / k_67989))); double A3_67991 = (((V5_67990 * V5_67990) / 2.0) / a2_67988); double B14_67992 = ((((k_67989 * V5_67990) * V5_67990) / a2_67988) - A3_67991); double back6_67993 = (D11_67987 - num(d_67985));
return add(({ Value t157556 = ({ const Value t157554 = self; ({ const Value t157555[] = {o_67984, dz_67986, Value(a2_67988)}; invoke(t157554, NM(1173), SITE(96308), t157555, uint32_t(3)); }); }); add(t157556, Value((less(d_67985, Value(A3_67991), 0) ? std::sqrt(((2.0 * num(d_67985)) / a2_67988)) : ((back6_67993 >= B14_67992) ? ((V5_67990 / a2_67988) + ((num(d_67985) - A3_67991) / V5_67990)) : (((V5_67990 / a2_67988) + (((D11_67987 - A3_67991) - B14_67992) / V5_67990)) + ((((V5_67990 - std::sqrt((((V5_67990 * V5_67990) * Jmax(0.0, back6_67993)) / Jmax(0.000001, B14_67992)))) * 2.0) * B14_67992) / (V5_67990 * V5_67990))))))); }), Value(0.04));
}
// clear 54474
Value w10714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68727 = c[0]; Value at19_68728 = c[1]; Value g_68729 = c[2]; 
Value need3_68730 = ({ const Value t159585 = self; ({ const Value t159586[] = {o_68727}; invoke(t159585, NM(1328), SITE(98348), t159586, uint32_t(1)); }); });
if ((less(at19_68728, Value((num(need3_68730) - 0.03)), 3) || ({ Value t159589 = ({ double t159588 = (num(at19_68728) * G.LANE4_1780); add(Value(t159588), ({ const Value t159587[] = {o_68727}; call(G.halfOf_1757, undefined, t159587, uint32_t(1)); })); }); less(t159589, get(self, NM(526), SITE(98349)), 0); }))) {
return Value(true);
}
Value to2_68731 = (equal(get(o_68727, NM(3007), SITE(98352)), Value(2.0)) ? get(o_68727, NM(1145), SITE(98350)) : get(o_68727, NM(3008), SITE(98351)));
if (((equal(to2_68731, ({ 0.0; undefined; })) || less(at19_68728, Value((num(get(o_68727, NM(81), SITE(98353))) - 0.01)), 0)) || !less(to2_68731, Value((num(need3_68730) - 0.03)), 3))) {
return Value(false);
}
double miss_68732 = (num(need3_68730) - num(get(o_68727, NM(81), SITE(98354)))); double u_68733 = ({ Value t159590 = get(o_68727, NM(296), SITE(98355)); (num(t159590) - num(get(get(self, NM(807), SITE(98356)), NM(296), SITE(98357)))); });
return Value(((miss_68732 <= 0.0) || (less(g_68729, Value(0.0), 1) && (less(get(o_68727, NM(296), SITE(98360)), Value(4.0), 0) ? ({ double t159593 = (num(g_68729) - 0.3); less(Value(t159593), ({ const Value t159591 = self; ({ const Value t159592[] = {o_68727, Value(miss_68732)}; invoke(t159591, NM(563), SITE(98358), t159592, uint32_t(2)); }); }), 1); }) : ({ double t159596 = (num(g_68729) / Jmax(0.5, u_68733)); less(Value(t159596), ({ const Value t159594 = self; ({ const Value t159595[] = {o_68727, Value(miss_68732)}; invoke(t159594, NM(2758), SITE(98359), t159595, uint32_t(2)); }); }), 1); })))));
}
// at5 54751
Value w10733(const Call& c) { Globals& G = *now_; (void)c;     Value l_68846 = c[0]; Value h4_68847 = c[1]; 
double i_68848 = Jmod(std::floor(num(h4_68847)), 24.0); double f3_68849 = (num(h4_68847) - std::floor(num(h4_68847)));
return ({ const Value t159969[] = {element(l_68846, i_68848), element(l_68846, Jmod((i_68848 + 1.0), 24.0)), Value(f3_68849)}; call(G.mix3_265, undefined, t159969, uint32_t(3)); });
}
// within2 54763
Value w10734(const Call& c) { (void)c;     Value d_68850 = c[0]; Value l_68851 = c[1]; 
return Value((({ Value t159970 = element(l_68851, 0.0); less(t159970, element(l_68851, 1.0), 2); }) ? (less(d_68850, element(l_68851, 0.0), 3) && less(d_68850, element(l_68851, 1.0), 2)) : (less(d_68850, element(l_68851, 0.0), 3) || less(d_68850, element(l_68851, 1.0), 2))));
}
// pick 54895
Value w10746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68874 = c[0]; 
Value e_68875 = ({ const Value t160082 = self; ({ const Value t160083[] = {p_68874}; invoke(t160082, NM(3090), SITE(98887), t160083, uint32_t(1)); }); });
if (truthy(({ const bool t160084 = equal(element(e_68875, 0.0), TX(765)); !t160084 ? Value(t160084) : get(get(self, NM(807), SITE(98888)), NM(846), SITE(98889)); }))) {
(void)(e_68875 = ({ Arr* t160085 = array(2); t160085->push(element(({ const Value t160086[] = {({ const Value t160087 = get(get(get(self, NM(807), SITE(98890)), NM(846), SITE(98891)), NM(1516), SITE(98892)); ({ const Value t160088[] = {Value(function(w10747, "", 1, {self}, 2))}; invoke(t160087, NM(70), SITE(98893), t160088, uint32_t(1)); }); }), ({ const Value t160089 = self; invoke(t160089, NM(1391), SITE(98894), nullptr, uint32_t(0)); })}; call(G.pick2_1696, undefined, t160086, uint32_t(2)); }), 0.0)); spread(t160085, ({ const Value t160090 = e_68875; ({ const Value t160091[] = {Value(1.0)}; invoke(t160090, NM(74), SITE(98895), t160091, uint32_t(1)); }); })); Value{t160085}; }));
}
return (truthy(({ const bool t160098 = equal(Value(kindOf(element(e_68875, 0.0))), TX(1962)); t160098 ? Value(t160098) : ({ const Value t160097[] = {element(e_68875, 0.0)}; call(G.isCar_1684, undefined, t160097, uint32_t(1)); }); })) ? e_68875 : ({ Arr* t160092 = array(2); t160092->push(({ const Value t160094 = ({ Value t160093 = G.STAND_1720; element(t160093, element(e_68875, 0.0)); }); truthy(t160094) ? t160094 : TX(139); })); spread(t160092, ({ const Value t160095 = e_68875; ({ const Value t160096[] = {Value(1.0)}; invoke(t160095, NM(74), SITE(98896), t160096, uint32_t(1)); }); })); Value{t160092}; }));
}
// free 56014
Value w10812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69351 = c[0]; 
Value r4_69352 = ({ const Value t161793 = self; ({ const Value t161794[] = {o_69351, Value(1.0), G.F25_1823}; invoke(t161793, NM(256), SITE(101018), t161794, uint32_t(3)); }); });
return Value((less(get(r4_69352, NM(149), SITE(101019)), Value(4.0), 1) && ({ Value t161796 = get(r4_69352, NM(158), SITE(101020)); less(t161796, Value((6.0 + (Jmax(0.0, ({ Value t161795 = get(r4_69352, NM(3094), SITE(101021)); (num(t161795) - num(get(o_69351, NM(296), SITE(101022)))); })) * 3.0))), 1); })));
}
// function 56067
Value w10815(const Call& c) { (void)c;   const Value o_69353 = c.fn->held_()[0];  Value x_69379 = c[0]; 
return Value(((((less(get(x_69379, NM(370), SITE(101207)), Value(0.0), 1) && !truthy(get(x_69379, NM(757), SITE(101208)))) && less(get(x_69379, NM(81), SITE(101209)), Value(0.4), 1)) && (({ Value t161946 = get(o_69353, NM(103), SITE(101210)); (num(t161946) - num(get(x_69379, NM(103), SITE(101211)))); }) > (-8.0))) && ({ double t161949 = ({ Value t161947 = get(o_69353, NM(103), SITE(101212)); (num(t161947) - num(get(x_69379, NM(103), SITE(101213)))); }); (t161949 < (60.0 + (num(({ Value t161948 = get(o_69353, NM(296), SITE(101214)); add(t161948, get(x_69379, NM(296), SITE(101215))); })) * 5.0))); })));
}
// hips 57183
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value t_70041 = c[0]; 
return made(SHAPE(1704), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t163184[] = {t_70041}; call(G.sin3_1887, undefined, t163184, uint32_t(1)); }))))});
}
// stretch 57217
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value t_70064 = c[0]; 
double a2_70065 = ({ Value t163230 = ({ const Value t163228[] = {t_70064, Value(0.1), Value(0.9)}; call(G.ease3_1897, undefined, t163228, uint32_t(3)); }); (num(t163230) * (1.0 - num(({ const Value t163229[] = {t_70064, Value(2.6), Value(3.4)}; call(G.ease3_1897, undefined, t163229, uint32_t(3)); })))); });
return made(SHAPE(1707), {Value(((-0.12) * a2_70065)), ({ const Value t163231[] = {G.D4_1900, listed({Value(0.1), Value(0.54)}), Value(a2_70065)}; call(G.mid2_1899, undefined, t163231, uint32_t(3)); }), ({ const Value t163232[] = {G.E_1901, listed({Value((-0.08)), Value(0.54)}), Value(a2_70065)}; call(G.mid2_1899, undefined, t163232, uint32_t(3)); }), Value(((-0.25) * a2_70065)), Value((0.03 * a2_70065))});
}
// knees 57356
Value w11050(const Call& c) { Globals& G = *now_; (void)c;     Value t_70157 = c[0]; 
return made(SHAPE(1736), {Value((0.74 + (0.1 * num(({ const Value t163384[] = {Value((num(t_70157) * 2.4))}; call(G.sin3_1887, undefined, t163384, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// r 62922
Value w11268(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70981 = c.fn->held_()[0];  Value n3_70991 = c[0]; 
return ({ const Value t165469[] = {({ const Value t165470 = get(i_70981, NM(516), SITE(103086)); truthy(t165470) ? t165470 : Value(1.0); }), n3_70991}; call(G.hash_268, undefined, t165469, uint32_t(2)); });
}
// function 63081
Value w11275(const Call& c) { Globals& G = *now_; (void)c;   const Value front7_71027 = c.fn->held_()[0]; const Value id_71025 = c.fn->held_()[1]; const Value i_71026 = c.fn->held_()[2];  Value x_71029 = c[0]; 
if (truthy(front7_71027)) {
return ({ const Value t165623 = element(G.AHEAD_2114, id_71025); !t165623.none() ? t165623 : Value(5.35); });
}
if (equal(id_71025, TX(487))) {
{
Value k_71030 = ({ const Value t165624[] = {get(i_71026, NM(623), SITE(103162)), get(i_71026, NM(716), SITE(103163))}; call(G.pumpsOf_1187, undefined, t165624, uint32_t(2)); });
if (!equal(k_71030, TX(1105))) {
return Value((equal(k_71030, TX(179)) ? 6.0 : 5.75));
}
double n3_71031 = 0.0;
while (((n3_71031 < 3.0) && less(x_71029, element(({ Value t165625 = G.THATCH3_2113; element(t165625, (n3_71031 + 1.0)); }), 0.0), 1))) {
(n3_71031 = (n3_71031 + 1.0));
}
const Value t165627 = listOf(({ Value t165626 = G.THATCH3_2113; element(t165626, n3_71031); })); Value a2_71032 = element(t165627, 0.0); Value h4_71033 = element(t165627, 1.0); const Value t165629 = listOf(({ Value t165628 = G.THATCH3_2113; element(t165628, (n3_71031 + 1.0)); })); Value b_71034 = element(t165629, 0.0); Value j_71035 = element(t165629, 1.0);
return Value((num(add(h4_71033, Value(({ double t165631 = ({ double t165630 = (num(j_71035) - num(h4_71033)); (t165630 * (num(x_71029) - num(a2_71032))); }); (t165631 / (num(b_71034) - num(a2_71032))); })))) - 0.08));
}
}
return ({ const Value t165634 = element(G.TOPS2_2111, id_71025); !t165634.none() ? t165634 : (equal(get(i_71026, NM(256), SITE(103166)), TX(608)) ? Value((5.25 + (num(x_71029) * 0.0136))) : ({ const Value t165633 = ({ Value t165632 = G.OWN3_2112; element(t165632, get(i_71026, NM(256), SITE(103164))); }); !t165633.none() ? t165633 : get(G.OWN3_2112, NM(756), SITE(103165)); })); });
}
// function 63251
Value w11305(const Call& c) { (void)c;   const Value x_71126 = c.fn->held_()[0]; const Value len3_71104 = c.fn->held_()[1]; const Value l_71111 = c.fn->held_()[2];  Value g_71127 = c[0]; 
return ({ const bool t165981 = (equal(get(g_71127, NM(753), SITE(103472)), TX(1390)) && !truthy(get(g_71127, NM(1144), SITE(103473)))); !t165981 ? Value(t165981) : ({ const bool t165980 = ({ double t165977 = std::fabs((num(get(g_71127, NM(1132), SITE(103474))) - num(x_71126))); (t165977 < ((num(add(get(g_71127, NM(85), SITE(103475)), len3_71104)) / 2.0) + 0.6)); }); t165980 ? Value(t165980) : ({ const Value t165978 = l_71111; ({ const Value t165979[] = {Value(function(w11306, "", 1, {x_71126}, 2))}; invoke(t165978, NM(73), SITE(103476), t165979, uint32_t(1)); }); }); }); });
}
// busker 64005
Value w11356(const Call& c) { (void)c;     Value o_71352 = c[0]; 
return Value(function(w11357, "", 1, {o_71352}, 0));
}
// breed 67707
Value w11401(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71467 = c[0]; 
return ({ const Value t167314 = S44_71467; ({ const Value t167315[] = {({ const Value t167317 = ({ Value t167316 = G.DOGS2_2174; element(t167316, get(get(S44_71467, NM(219), SITE(104669)), NM(104), SITE(104670))); }); truthy(t167317) ? t167317 : get(G.DOGS2_2174, NM(816), SITE(104671)); })}; invoke(t167314, NM(1137), SITE(104672), t167315, uint32_t(1)); }); });
}
// p 70049
Value w11535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71895 = c[0]; 
return Value(less(({ const Value t169776 = self; invoke(t169776, NM(61), SITE(106493), nullptr, uint32_t(0)); }), q2_71895, 0));
}
// function 70716
Value w11646(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72242 = c.fn->held_()[0]; const Value P15_72244 = c.fn->held_()[1]; const Value z_72243 = c.fn->held_()[2];  Value g_72245 = c[0]; 
return ({ const bool t170904 = less(get(g_72245, NM(174), SITE(107576)), Value(0.0), 3); !t170904 ? Value(t170904) : ({ const Value t170902[] = {g_72245, add(x_72242, P15_72244), z_72243, Value(((num(({ const Value t170903[] = {g_72245}; call(G.width_2037, undefined, t170903, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near4_2228, undefined, t170902, uint32_t(5)); }); });
}
// courier 70947
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72402 = c[0]; Value a2_72403 = c[1]; Value x_72404 = c[2]; Value y_72405 = c[3]; Value m3_72406 = c[4]; Value t_72407 = c[5]; Value line10_72408 = c[6]; 
Value P15_72409 = ({ const Value t171232[] = {K2_72402, a2_72403, x_72404, y_72405, m3_72406, line10_72408}; call(G.pen2_2234, undefined, t171232, uint32_t(6)); });
(void)({ const Value t171233 = P15_72409; ({ const Value t171234[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(11969)}; invoke(t171233, NM(490), SITE(107801), t171234, uint32_t(5)); }); });
for (Walk t171235(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t171235.next();) { Value q2_72410 = t171235.now();
(void)({ const Value t171236[] = {P15_72409, t_72407, q2_72410, Value(0.12)}; call(G.wheel3_2235, undefined, t171236, uint32_t(4)); });
}
(void)({ const Value t171237 = P15_72409; ({ const Value t171238[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t171239[] = {({ const Value t171240 = get(a2_72403, NM(792), SITE(107802)); truthy(t171240) ? t171240 : TX(11970); })}; call(t_72407, undefined, t171239, uint32_t(1)); })}; invoke(t171237, NM(509), SITE(107803), t171238, uint32_t(2)); }); });
(void)({ const Value t171241 = P15_72409; ({ const Value t171242[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t171243[] = {TX(11971)}; call(t_72407, undefined, t171243, uint32_t(1)); })}; invoke(t171241, NM(509), SITE(107804), t171242, uint32_t(2)); }); });
(void)({ const Value t171244 = P15_72409; ({ const Value t171245[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t171246[] = {TX(11972)}; call(t_72407, undefined, t171246, uint32_t(1)); }), Value(0.05)}; invoke(t171244, NM(49), SITE(107805), t171245, uint32_t(3)); }); });
(void)({ const Value t171247 = P15_72409; ({ const Value t171248[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line10_72408, Value(0.014)}; invoke(t171247, NM(49), SITE(107806), t171248, uint32_t(3)); }); });
(void)({ const Value t171249 = P15_72409; ({ const Value t171250[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t171251[] = {TX(1503)}; call(t_72407, undefined, t171251, uint32_t(1)); })}; invoke(t171249, NM(509), SITE(107807), t171250, uint32_t(2)); }); });
(void)({ const Value t171252 = P15_72409; ({ const Value t171253[] = {Value(0.4), Value(0.36), Value(0.03), TX(11973), Value(false)}; invoke(t171252, NM(349), SITE(107808), t171253, uint32_t(5)); }); });
return undefined;
}
// helicopter 71647
Value w11763(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72967 = c[0]; Value x_72968 = c[1]; Value y_72969 = c[2]; Value m3_72970 = c[3]; Value d_72971 = c[4]; Value o_72972 = c[5]; 
double k_72973 = Jmax(num(m3_72970), 0.8);
(void)({ const Value t172342 = c2_72967; invoke(t172342, NM(35), SITE(108506), nullptr, uint32_t(0)); });
(void)({ const Value t172343 = c2_72967; ({ const Value t172344[] = {x_72968, y_72969}; invoke(t172343, NM(187), SITE(108507), t172344, uint32_t(2)); }); });
(void)({ const Value t172345 = c2_72967; ({ const Value t172346[] = {Value((num(d_72971) * 0.07))}; invoke(t172345, NM(279), SITE(108508), t172346, uint32_t(1)); }); });
(void)({ const Value t172347 = c2_72967; ({ const Value t172348[] = {Value((num(d_72971) * k_72973)), Value(k_72973)}; invoke(t172347, NM(188), SITE(108509), t172348, uint32_t(2)); }); });
(void)({ const Value t172351 = ({ const Value t172349 = o_72972; ({ const Value t172350[] = {(less(get(o_72972, NM(1206), SITE(108510)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t172349, NM(178), SITE(108511), t172350, uint32_t(1)); }); }); set(c2_72967, NM(27), t172351, SITE(108512)); t172351; });
(void)({ const Value t172352 = get(o_72972, NM(190), SITE(108513)); set(c2_72967, NM(289), t172352, SITE(108514)); t172352; });
(void)({ const double t172353 = (0.7 / k_72973); set(c2_72967, NM(290), Value(t172353), SITE(108515)); t172353; });
(void)({ const Value t172354 = c2_72967; invoke(t172354, NM(119), SITE(108516), nullptr, uint32_t(0)); });
(void)({ const Value t172355 = c2_72967; ({ const Value t172356[] = {Value(2.9), Value(0.5)}; invoke(t172355, NM(326), SITE(108517), t172356, uint32_t(2)); }); });
(void)({ const Value t172357 = c2_72967; ({ const Value t172358[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t172357, NM(327), SITE(108518), t172358, uint32_t(4)); }); });
(void)({ const Value t172359 = c2_72967; ({ const Value t172360[] = {Value((-1.2)), Value((-1.1))}; invoke(t172359, NM(276), SITE(108519), t172360, uint32_t(2)); }); });
(void)({ const Value t172361 = c2_72967; ({ const Value t172362[] = {Value((-6.0)), Value((-0.6))}; invoke(t172361, NM(276), SITE(108520), t172362, uint32_t(2)); }); });
(void)({ const Value t172363 = c2_72967; ({ const Value t172364[] = {Value((-6.6)), Value((-1.8))}; invoke(t172363, NM(276), SITE(108521), t172364, uint32_t(2)); }); });
(void)({ const Value t172365 = c2_72967; ({ const Value t172366[] = {Value((-6.1)), Value((-1.8))}; invoke(t172365, NM(276), SITE(108522), t172366, uint32_t(2)); }); });
(void)({ const Value t172367 = c2_72967; ({ const Value t172368[] = {Value((-5.4)), Value((-0.2))}; invoke(t172367, NM(276), SITE(108523), t172368, uint32_t(2)); }); });
(void)({ const Value t172369 = c2_72967; ({ const Value t172370[] = {Value((-1.3)), Value(0.7)}; invoke(t172369, NM(276), SITE(108524), t172370, uint32_t(2)); }); });
(void)({ const Value t172371 = c2_72967; ({ const Value t172372[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t172371, NM(327), SITE(108525), t172372, uint32_t(4)); }); });
(void)({ const Value t172373 = c2_72967; invoke(t172373, NM(204), SITE(108526), nullptr, uint32_t(0)); });
(void)({ const Value t172374 = c2_72967; invoke(t172374, NM(291), SITE(108527), nullptr, uint32_t(0)); });
(void)({ const Value t172377 = ({ const Value t172375 = o_72972; ({ const Value t172376[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t172375, NM(178), SITE(108528), t172376, uint32_t(1)); }); }); set(c2_72967, NM(27), t172377, SITE(108529)); t172377; });
(void)({ const Value t172378 = c2_72967; invoke(t172378, NM(119), SITE(108530), nullptr, uint32_t(0)); });
(void)({ const Value t172379 = c2_72967; ({ const Value t172380[] = {Value(2.6), Value((-0.1))}; invoke(t172379, NM(326), SITE(108531), t172380, uint32_t(2)); }); });
(void)({ const Value t172381 = c2_72967; ({ const Value t172382[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t172381, NM(327), SITE(108532), t172382, uint32_t(4)); }); });
(void)({ const Value t172383 = c2_72967; ({ const Value t172384[] = {Value(0.5), Value((-0.98))}; invoke(t172383, NM(276), SITE(108533), t172384, uint32_t(2)); }); });
(void)({ const Value t172385 = c2_72967; ({ const Value t172386[] = {Value(0.5), Value((-0.1))}; invoke(t172385, NM(276), SITE(108534), t172386, uint32_t(2)); }); });
(void)({ const Value t172387 = c2_72967; invoke(t172387, NM(277), SITE(108535), nullptr, uint32_t(0)); });
(void)({ const Value t172388 = c2_72967; ({ const Value t172389[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t172388, NM(120), SITE(108536), t172389, uint32_t(4)); }); });
(void)({ const Value t172390 = c2_72967; invoke(t172390, NM(204), SITE(108537), nullptr, uint32_t(0)); });
(void)({ const Value t172391 = c2_72967; invoke(t172391, NM(119), SITE(108538), nullptr, uint32_t(0)); });
(void)({ const Value t172392 = c2_72967; ({ const Value t172393[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_2240)}; invoke(t172392, NM(275), SITE(108539), t172393, uint32_t(5)); }); });
(void)({ const Value t172394 = c2_72967; ({ const Value t172395[] = {Value((-1.6)), Value(1.6)}; invoke(t172394, NM(326), SITE(108540), t172395, uint32_t(2)); }); });
(void)({ const Value t172396 = c2_72967; ({ const Value t172397[] = {Value(2.2), Value(1.6)}; invoke(t172396, NM(276), SITE(108541), t172397, uint32_t(2)); }); });
(void)({ const Value t172398 = c2_72967; ({ const Value t172399[] = {Value((-0.6)), Value(0.9)}; invoke(t172398, NM(326), SITE(108542), t172399, uint32_t(2)); }); });
(void)({ const Value t172400 = c2_72967; ({ const Value t172401[] = {Value((-0.7)), Value(1.6)}; invoke(t172400, NM(276), SITE(108543), t172401, uint32_t(2)); }); });
(void)({ const Value t172402 = c2_72967; ({ const Value t172403[] = {Value(1.2), Value(0.9)}; invoke(t172402, NM(326), SITE(108544), t172403, uint32_t(2)); }); });
(void)({ const Value t172404 = c2_72967; ({ const Value t172405[] = {Value(1.3), Value(1.6)}; invoke(t172404, NM(276), SITE(108545), t172405, uint32_t(2)); }); });
(void)({ const Value t172406 = c2_72967; ({ const Value t172407[] = {Value(0.0), Value((-1.2))}; invoke(t172406, NM(326), SITE(108546), t172407, uint32_t(2)); }); });
(void)({ const Value t172408 = c2_72967; ({ const Value t172409[] = {Value(0.0), Value((-1.8))}; invoke(t172408, NM(276), SITE(108547), t172409, uint32_t(2)); }); });
(void)({ const Value t172410 = c2_72967; invoke(t172410, NM(291), SITE(108548), nullptr, uint32_t(0)); });
double w_72974 = (5.4 * std::cos((num(get(o_72972, NM(507), SITE(108549))) * 31.0)));
(void)({ const double t172411 = 0.35; set(c2_72967, NM(30), Value(t172411), SITE(108550)); t172411; });
(void)({ const Value t172412 = get(o_72972, NM(190), SITE(108551)); set(c2_72967, NM(27), t172412, SITE(108552)); t172412; });
(void)({ const Value t172413 = c2_72967; ({ const Value t172414[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t172413, NM(46), SITE(108553), t172414, uint32_t(4)); }); });
(void)({ const double t172415 = 1.0; set(c2_72967, NM(30), Value(t172415), SITE(108554)); t172415; });
(void)({ const Value t172416 = c2_72967; invoke(t172416, NM(119), SITE(108555), nullptr, uint32_t(0)); });
(void)({ const Value t172417 = c2_72967; ({ const Value t172418[] = {Value((-w_72974)), Value((-1.85))}; invoke(t172417, NM(326), SITE(108556), t172418, uint32_t(2)); }); });
(void)({ const Value t172419 = c2_72967; ({ const Value t172420[] = {Value(w_72974), Value((-1.85))}; invoke(t172419, NM(276), SITE(108557), t172420, uint32_t(2)); }); });
(void)({ const Value t172421 = c2_72967; invoke(t172421, NM(291), SITE(108558), nullptr, uint32_t(0)); });
(void)({ const Value t172422 = c2_72967; invoke(t172422, NM(40), SITE(108559), nullptr, uint32_t(0)); });
if (less(get(o_72972, NM(65), SITE(108560)), Value(0.1), 1)) {
(void)({ const Value t172423[] = {c2_72967, x_72968, y_72969, o_72972}; call(G.blink_2243, undefined, t172423, uint32_t(4)); });
}
return undefined;
}
// begin 74251
Value w11963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73890 = c[0]; 
Value dt_73891 = (equal(get(self, NM(507), SITE(109117)), null) ? Value(0.0) : ({ const Value t173839[] = {Value(({ Value t173840 = get(K2_73890, NM(507), SITE(109115)); (num(t173840) - num(get(self, NM(507), SITE(109116)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t173839, uint32_t(3)); }));
if (((!equal(get(self, NM(507), SITE(109118)), null) && !truthy(get(get(K2_73890, NM(268), SITE(109119)), NM(1132), SITE(109120)))) && (({ Value t173841 = get(K2_73890, NM(507), SITE(109121)); (num(t173841) - num(get(self, NM(507), SITE(109122)))); }) > 0.4))) {
(void)({ const Value t173842 = add(get(self, NM(126), SITE(109123)), Value(24.0)); set(self, NM(1322), t173842, SITE(109124)); t173842; });
}
(void)({ const Value t173843 = get(K2_73890, NM(507), SITE(109125)); set(self, NM(507), t173843, SITE(109126)); t173843; });
({ const Value t173844 = self; const Value t173846 = get(t173844, NM(126), SITE(109127)); const double t173847 = (num(t173846) + 1.0); set(t173844, NM(126), Value(t173847), SITE(109128)); t173847; });
const Value t173848 = K2_73890; needObject(t173848); Value here3_73892 = get(t173848, NM(504), SITE(109129)); Value world_73893 = get(t173848, NM(515), SITE(109130)); Value s2_73894 = get(t173848, NM(103), SITE(109131)); Value st6_73895 = get(t173848, NM(268), SITE(109132)); Value sky3_73896 = get(t173848, NM(544), SITE(109133)); Value wind_73897 = ({ const Value t173849 = get(here3_73892, NM(541), SITE(109134)); !t173849.none() ? t173849 : Value(4.0); }); Value stay_73898 = get(st6_73895, NM(1132), SITE(109135));
if (truthy(stay_73898)) {
{
Value go4_73901 = ({ const Value t173850[] = {Value(({ Value t173852 = get(stay_73898, NM(219), SITE(109136)); (num(t173852) - num(({ const Value t173851 = get(self, NM(219), SITE(109137)); !t173851.none() ? t173851 : get(stay_73898, NM(219), SITE(109138)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t173850, uint32_t(3)); });
(void)({ const Value t173853 = get(stay_73898, NM(219), SITE(109139)); set(self, NM(219), t173853, SITE(109140)); t173853; });
(void)({ const Value t173858 = listed({Value(({ Value t173855 = ({ const Value t173854[] = {Value((3.0 + (num(wind_73897) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_264, undefined, t173854, uint32_t(3)); }); (num(t173855) * (truthy(double(i32(num(get(self, NM(516), SITE(109141)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t173856[] = {Value((num(({ const Value t173857 = get(here3_73892, NM(505), SITE(109142)); truthy(t173857) ? t173857 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173856, uint32_t(3)); })}); set(self, NM(1377), t173858, SITE(109143)); t173858; });
(void)({ const Value t173859 = get(self, NM(1308), SITE(109144)); const Value t173860 = Value(0.0); const Value t173861 = element(t173859, t173860); const Value t173862 = add(t173861, Value((num(go4_73901) * num(element(get(self, NM(1377), SITE(109145)), 0.0))))); put(t173859, t173860, t173862); t173862; });
(void)({ const Value t173863 = get(self, NM(1308), SITE(109146)); const Value t173864 = Value(1.0); const Value t173865 = element(t173863, t173864); const Value t173866 = add(t173865, Value((num(go4_73901) * num(({ const Value t173867[] = {Value((9.0 + (num(wind_73897) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173867, uint32_t(3)); }))))); put(t173863, t173864, t173866); t173866; });
(void)({ const Value t173868 = get(self, NM(1308), SITE(109147)); const Value t173869 = Value(2.0); const Value t173870 = element(t173868, t173869); const Value t173871 = add(t173870, Value((num(go4_73901) * num(({ const Value t173872[] = {Value((num(({ const Value t173873 = get(here3_73892, NM(505), SITE(109148)); truthy(t173873) ? t173873 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173872, uint32_t(3)); }))))); put(t173868, t173869, t173871); t173871; });
}
} else {
(void)({ const Value t173874 = get(self, NM(1308), SITE(109149)); const Value t173875 = Value(0.0); const Value t173876 = element(t173874, t173875); const Value t173877 = add(t173876, Value((num(dt_73891) * num(({ const Value t173878[] = {Value((num(({ const Value t173879 = get(here3_73892, NM(505), SITE(109150)); truthy(t173879) ? t173879 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173878, uint32_t(3)); }))))); put(t173874, t173875, t173877); t173877; });
}
if (!truthy(stay_73898)) {
(void)({ const Value t173880 = get(self, NM(1308), SITE(109151)); const Value t173881 = Value(1.0); const Value t173882 = element(t173880, t173881); const Value t173883 = add(t173882, Value((num(dt_73891) * num(({ const Value t173884[] = {Value((9.0 + (num(wind_73897) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173884, uint32_t(3)); }))))); put(t173880, t173881, t173883); t173883; });
}
Value W9_73899 = get(world_73893, NM(668), SITE(109152)); Value kind3_73900 = ({ const Value t173888 = ({ Value t173886; t173886 = ({ const Value t173887 = W9_73899; if (t173887.none()) goto L173885; get(t173887, NM(83), SITE(109153)); }); L173885: t173886; }); truthy(t173888) ? t173888 : TX(2); });
(void)({ const Value t173892 = ({ Value t173891 = made(SHAPE(1839), {get(get(world_73893, NM(104), SITE(109154)), NM(80), SITE(109155)), made(SHAPE(1840), {Value(function(w11964, "blend_", 1, {world_73893, s2_73894}, 2))}), get(world_73893, NM(516), SITE(109156)), s2_73894, get(st6_73895, NM(174), SITE(109157)), get(world_73893, NM(576), SITE(109158)), get(world_73893, NM(651), SITE(109159)), Value(({ Value t173889 = get(get(sky3_73896, NM(501), SITE(109160)), NM(547), SITE(109161)); (num(t173889) / G.RAD5_2325); }))}); f1995(here3_73892, t173891, ({ const Value t173890 = get(self, NM(329), SITE(109162)); truthy(t173890) ? t173890 : Value(object()); })); }); set(self, NM(329), t173892, SITE(109163)); t173892; });
(void)({ const Value t173893 = self; ({ const Value t173894[] = {kind3_73900, W9_73899, dt_73891, here3_73892}; invoke(t173893, NM(2652), SITE(109164), t173894, uint32_t(4)); }); });
if (truthy(get(st6_73895, NM(3180), SITE(109165)))) {
{
for (Keys t173895(get(get(self, NM(329), SITE(109166)), NM(60), SITE(109167))); t173895.next();) { Value k_73904 = t173895.now();
(void)({ const double t173896 = 0.0; put(get(get(self, NM(329), SITE(109168)), NM(60), SITE(109169)), k_73904, Value(t173896)); t173896; });
}
(void)({ Value t173901 = get(self, NM(329), SITE(109174)); ({ const double t173900 = ({ Value t173899 = get(self, NM(329), SITE(109172)); ({ const double t173898 = ({ const double t173897 = 0.0; set(get(self, NM(329), SITE(109170)), NM(1289), Value(t173897), SITE(109171)); t173897; }); set(t173899, NM(531), Value(t173898), SITE(109173)); t173898; }); }); set(t173901, NM(1255), Value(t173900), SITE(109175)); t173900; }); });
for (Keys t173902(get(st6_73895, NM(3180), SITE(109176))); t173902.next();) { Value k_73905 = t173902.now();
if (isIn(k_73905, get(self, NM(329), SITE(109177)))) {
(void)({ Value t173904 = get(self, NM(329), SITE(109179)); ({ const Value t173903 = element(get(st6_73895, NM(3180), SITE(109178)), k_73905); put(t173904, k_73905, t173903); t173903; }); });
} else {
(void)({ Value t173906 = get(get(self, NM(329), SITE(109181)), NM(60), SITE(109182)); ({ const Value t173905 = element(get(st6_73895, NM(3180), SITE(109180)), k_73905); put(t173906, k_73905, t173905); t173905; }); });
}
}
}
}
return undefined;
}
// fly 75988
Value w12063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74405 = c[0]; Value e_74406 = c[1]; 
Value R6_74407 = ({ Value t175656 = G.RATES2_2403; element(t175656, get(e_74406, NM(152), SITE(110913))); }); const Value t175657 = K2_74405; needObject(t175657); Value c2_74408 = get(t175657, NM(186), SITE(110914)); double m3_74409 = ({ Value t175659 = get(K2_74405, NM(116), SITE(110915)); (num(t175659) / num(({ Value t175658 = get(e_74406, NM(522), SITE(110916)); add(t175658, get(K2_74405, NM(517), SITE(110917))); }))); }); Value t_74410 = get(e_74406, NM(174), SITE(110918)); Value x_74411 = ({ const Value t175660 = K2_74405; ({ const Value t175661[] = {get(e_74406, NM(481), SITE(110919)), get(e_74406, NM(522), SITE(110920))}; invoke(t175660, NM(523), SITE(110921), t175661, uint32_t(2)); }); }); double hop2_74412 = (truthy(get(R6_74407, NM(1048), SITE(110927))) ? ({ double t175663 = std::fabs(std::sin(num(({ double t175662 = (num(t_74410) * 2.6); add(Value(t175662), get(e_74406, NM(80), SITE(110922))); })))); (t175663 * num(get(R6_74407, NM(1048), SITE(110923)))); }) : ({ double t175667 = ({ Value t175665 = get(e_74406, NM(140), SITE(110924)); (num(t175665) * (0.8 + (0.35 * num(({ const Value t175664[] = {get(e_74406, NM(80), SITE(110925)), Value(5.0), Value((num(t_74410) * 0.5))}; call(G.noise_269, undefined, t175664, uint32_t(3)); }))))); }); (t175667 + (0.5 * std::sin(num(({ double t175666 = (num(t_74410) * 1.4); add(Value(t175666), get(e_74406, NM(80), SITE(110926))); }))))); }));
if ((less(x_74411, Value((num(get(get(K2_74405, NM(488), SITE(110928)), NM(7), SITE(110929))) - (6.0 * m3_74409))), 0) || less(x_74411, add(get(K2_74405, NM(526), SITE(110930)), Value((6.0 * m3_74409))), 1))) {
return undefined;
}
Value y_74413 = ({ const Value t175668 = K2_74405; ({ const Value t175669[] = {add(({ const Value t175670 = self; ({ const Value t175671[] = {K2_74405, get(e_74406, NM(481), SITE(110931)), get(e_74406, NM(522), SITE(110932))}; invoke(t175670, NM(611), SITE(110933), t175671, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_74412))), get(e_74406, NM(522), SITE(110934))}; invoke(t175668, NM(524), SITE(110935), t175669, uint32_t(2)); }); }); Value P15_74414 = Value(function(w12064, "P15", 1, {K2_74405, e_74406, self}, 2)); Value ink2_74415 = get(K2_74405, NM(190), SITE(110936));
if (equal(get(e_74406, NM(152), SITE(110937)), TX(1002))) {
{
(void)({ const Value t175673 = ({ const Value t175672[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_74414, undefined, t175672, uint32_t(1)); }); set(c2_74408, NM(289), t175673, SITE(110938)); t175673; });
(void)({ const double t175674 = 1.5; set(c2_74408, NM(290), Value(t175674), SITE(110939)); t175674; });
(void)({ const Value t175675 = c2_74408; invoke(t175675, NM(119), SITE(110940), nullptr, uint32_t(0)); });
(void)({ const Value t175676 = K2_74405; ({ const Value t175677[] = {c2_74408, x_74411, y_74413, Value(Jmax(4.0, (0.7 * m3_74409))), Value((num(t_74410) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_74410) * 3.0)))), Value(1.0)}; invoke(t175676, NM(1612), SITE(110941), t175677, uint32_t(8)); }); });
(void)({ const Value t175678 = c2_74408; invoke(t175678, NM(291), SITE(110942), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_74406, NM(152), SITE(110943)), TX(909))) {
{
(void)({ const Value t175679 = c2_74408; invoke(t175679, NM(35), SITE(110944), nullptr, uint32_t(0)); });
(void)({ const Value t175680 = c2_74408; ({ const Value t175681[] = {x_74411, y_74413}; invoke(t175680, NM(187), SITE(110945), t175681, uint32_t(2)); }); });
(void)({ const Value t175682 = c2_74408; ({ const Value t175683[] = {Value(({ double t175685 = (0.22 * std::sin(num(({ double t175684 = (num(t_74410) * 0.7); add(Value(t175684), get(e_74406, NM(80), SITE(110946))); })))); (t175685 + (0.1 * std::sin((num(t_74410) * 1.9)))); }))}; invoke(t175682, NM(279), SITE(110947), t175683, uint32_t(1)); }); });
(void)({ const Value t175686 = K2_74405; ({ const Value t175687[] = {c2_74408, TX(909), Value(0.0), Value((1.0 * m3_74409)), Value(m3_74409), made(SHAPE(1861), {Value((-num(get(e_74406, NM(169), SITE(110948))))), Value((std::sin((num(t_74410) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_74410) * 7.5))))), ({ const Value t175688[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_74414, undefined, t175688, uint32_t(1)); }), ({ const Value t175689[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_74414, undefined, t175689, uint32_t(1)); }), ({ const Value t175690[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_74414, undefined, t175690, uint32_t(1)); }), ({ const Value t175691[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_74414, undefined, t175691, uint32_t(1)); }), ({ const Value t175692[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_74414, undefined, t175692, uint32_t(1)); }), ink2_74415, Value((num(t_74410) * 1.6)), Value(0.8)})}; invoke(t175686, NM(1613), SITE(110949), t175687, uint32_t(6)); }); });
(void)({ const Value t175693 = c2_74408; invoke(t175693, NM(40), SITE(110950), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t175694 = c2_74408; invoke(t175694, NM(35), SITE(110951), nullptr, uint32_t(0)); });
(void)({ const Value t175695 = c2_74408; ({ const Value t175696[] = {x_74411, y_74413}; invoke(t175695, NM(187), SITE(110952), t175696, uint32_t(2)); }); });
{
Value b_74417 = ({ const Value t175698 = ({ Value t175697 = G.BIG3_2404; element(t175697, get(e_74406, NM(152), SITE(110953))); }); truthy(t175698) ? t175698 : Value(1.0); }); double M7_74418 = (m3_74409 * num(b_74417));
(void)({ const Value t175699 = c2_74408; ({ const Value t175700[] = {Value(M7_74418), Value((-M7_74418))}; invoke(t175699, NM(188), SITE(110954), t175700, uint32_t(2)); }); });
(void)({ const double t175701 = (Jmin(1.0, (M7_74418 / 22.0)) / M7_74418); set(c2_74408, NM(290), Value(t175701), SITE(110955)); t175701; });
}
(void)({ const Value t175703 = ({ const Value t175702 = TX(225); set(c2_74408, NM(325), t175702, SITE(110956)); t175702; }); set(c2_74408, NM(303), t175703, SITE(110957)); t175703; });
(void)({ const Value t175704 = ink2_74415; set(c2_74408, NM(289), t175704, SITE(110958)); t175704; });
(void)({ const Value t175705 = self; const Value t175706 = element(t175705, get(e_74406, NM(152), SITE(110959))); ({ const Value t175707[] = {K2_74405, e_74406, c2_74408, P15_74414, t_74410, Value(m3_74409)}; call(t175706, t175705, t175707, uint32_t(6)); }); });
(void)({ const Value t175708 = c2_74408; invoke(t175708, NM(40), SITE(110960), nullptr, uint32_t(0)); });
if (truthy(({ const Value t175709 = get(R6_74407, NM(2992), SITE(110961)); !truthy(t175709) ? t175709 : Value(less(get(e_74406, NM(522), SITE(110962)), Value(37.0), 1)); }))) {
(void)({ const Value t175710 = K2_74405; ({ const Value t175711[] = {Value(({ Value t175714 = get(e_74406, NM(481), SITE(110963)); (num(t175714) - ({ double t175713 = Jsign(num(({ const Value t175712 = get(e_74406, NM(3226), SITE(110964)); truthy(t175712) ? t175712 : Value(1.0); }))); (t175713 * (2.2 + (0.7 * std::sin((num(t_74410) * 0.8))))); })); })), get(e_74406, NM(522), SITE(110965)), ({ Obj* t175715 = object(5); copyInto(t175715, ({ const Value t175716 = K2_74405; ({ const Value t175717[] = {get(e_74406, NM(80), SITE(110966))}; invoke(t175716, NM(578), SITE(110967), t175717, uint32_t(1)); }); })); t175715->put(NM(784), Value((num(t_74410) * 9.5))); t175715->put(NM(563), Value(true)); t175715->put(NM(370), Value(Jsign(num(({ const Value t175718 = get(e_74406, NM(3226), SITE(110968)); truthy(t175718) ? t175718 : Value(1.0); }))))); t175715->put(NM(214), Value(true)); Value{t175715}; })}; invoke(t175710, NM(579), SITE(110969), t175711, uint32_t(3)); }); });
}
return undefined;
}
// tube 77921
Value w12209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75725 = c[0]; Value s2_75726 = c[1]; Value w_75727 = c[2]; 
(void)({ const Value t178617 = self; ({ const Value t178618[] = {q2_75725, G.INK4_2423, add(w_75727, Value((1.6 / num(get(self, NM(152), SITE(113313))))))}; invoke(t178617, NM(117), SITE(113314), t178618, uint32_t(3)); }); });
(void)({ const Value t178619 = self; ({ const Value t178620[] = {q2_75725, s2_75726, w_75727}; invoke(t178619, NM(117), SITE(113315), t178620, uint32_t(3)); }); });
return undefined;
}
// mug 78381
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value p_75924 = c[0]; Value t179127 = c[1]; if (t179127.undef()) t179127 = Value(object()); Value s2_75925 = t179127; 
(void)({ const Value t179128 = p_75924; ({ const Value t179129[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t179130 = get(s2_75925, NM(186), SITE(113601)); truthy(t179130) ? t179130 : TX(4166); }), Value(1.0), Value(0.008)}; invoke(t179128, NM(61), SITE(113602), t179129, uint32_t(7)); }); });
if (!equal(get(s2_75925, NM(2492), SITE(113603)), Value(0.0))) {
(void)({ const Value t179131 = p_75924; ({ const Value t179132[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t179133 = get(s2_75925, NM(186), SITE(113604)); truthy(t179133) ? t179133 : TX(4166); }), Value(0.014)}; invoke(t179131, NM(275), SITE(113605), t179132, uint32_t(7)); }); });
}
if (truthy(get(s2_75925, NM(121), SITE(113606)))) {
{
(void)({ const Value t179134 = p_75924; ({ const Value t179135[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t179136 = get(s2_75925, NM(186), SITE(113607)); truthy(t179136) ? t179136 : TX(4166); }), Value(0.014)}; invoke(t179134, NM(275), SITE(113608), t179135, uint32_t(7)); }); });
for (Walk t179137(listed({Value(0.017), Value(0.08)})); t179137.next();) { Value y_75926 = t179137.now();
{
(void)({ const Value t179138 = p_75924; ({ const Value t179139[] = {listed({listed({Value((-0.043)), y_75926}), listed({Value(0.05), y_75926})}), TX(461), Value(0.011)}; invoke(t179138, NM(117), SITE(113609), t179139, uint32_t(3)); }); });
(void)({ const Value t179140 = p_75924; ({ const Value t179141[] = {listed({listed({Value((-0.042)), add(y_75926, Value(0.002))}), listed({Value(0.05), add(y_75926, Value(0.002))})}), TX(4069), Value(0.005)}; invoke(t179140, NM(117), SITE(113610), t179141, uint32_t(3)); }); });
(void)({ const Value t179142 = p_75924; ({ const Value t179143[] = {Value((-0.014)), Value((num(y_75926) - 0.008)), Value(0.028), Value(0.016), TX(1866), Value(0.8)}; invoke(t179142, NM(61), SITE(113611), t179143, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_75925, NM(2416), SITE(113612)))) {
(void)({ const Value t179144 = p_75924; ({ const Value t179145[] = {TX(12128), Value(0.0), Value(0.035), Value(0.03), G.RED8_2434}; invoke(t179144, NM(174), SITE(113613), t179145, uint32_t(5)); }); });
}
return undefined;
}
// function 78580
Value w12282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76010 = c.fn->held_()[0]; const Value f3_76011 = c.fn->held_()[1]; const Value d_76012 = c.fn->held_()[2]; const Value w_76013 = c.fn->held_()[3];  Value p2_76023 = c[0]; 
return ({ const Value t179466[] = {p2_76023, s2_76010, f3_76011, d_76012, w_76013}; call(G.head3_2478, undefined, t179466, uint32_t(5)); });
}
// function 78680
Value w12311(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76074 = c.fn->held_()[0]; const Value r4_76071 = c.fn->held_()[1];  Value p2_76075 = c[0]; 
if (equal(n3_76074, Value(0.0))) {
(void)({ const Value t179606 = p2_76075; ({ const Value t179607[] = {({ const Value t179608[] = {r4_76071}; call(G.hex4_2499, undefined, t179608, uint32_t(1)); }), TX(1866), G.INK5_2492, Value(0.003)}; invoke(t179606, NM(124), SITE(113870), t179607, uint32_t(4)); }); });
}
if (equal(n3_76074, Value(1.0))) {
{
(void)({ const Value t179609 = p2_76075; ({ const Value t179610[] = {Value(0.0), Value(0.0), r4_76071, TX(1841), G.INK5_2492, Value(0.003)}; invoke(t179609, NM(171), SITE(113871), t179610, uint32_t(6)); }); });
(void)({ const Value t179611 = p2_76075; ({ const Value t179612[] = {({ const Value t179613[] = {Value((num(r4_76071) * 0.48))}; call(G.hex4_2499, undefined, t179613, uint32_t(1)); }), TX(4655), Value(0.0)}; invoke(t179611, NM(124), SITE(113872), t179612, uint32_t(3)); }); });
}
}
if (equal(n3_76074, Value(2.0))) {
{
(void)({ const Value t179614 = p2_76075; ({ const Value t179615[] = {Value(0.0), Value(0.0), r4_76071, TX(1865), G.INK5_2492, Value(0.003)}; invoke(t179614, NM(171), SITE(113873), t179615, uint32_t(6)); }); });
(void)({ const Value t179616 = p2_76075; ({ const Value t179617[] = {listed({listed({Value(((-num(r4_76071)) * 0.7)), Value(((-num(r4_76071)) * 0.3))}), listed({Value((num(r4_76071) * 0.7)), Value((num(r4_76071) * 0.3))})}), TX(4658), Value((num(r4_76071) * 0.34))}; invoke(t179616, NM(117), SITE(113874), t179617, uint32_t(3)); }); });
}
}
if (equal(n3_76074, Value(3.0))) {
{
(void)({ const Value t179618 = p2_76075; ({ const Value t179619[] = {Value(0.0), Value(0.0), Value((num(r4_76071) * 0.6)), TX(4656), G.INK5_2492, Value(0.003)}; invoke(t179618, NM(171), SITE(113875), t179619, uint32_t(6)); }); });
for (Walk t179620(listed({Value((-1.0)), Value(1.0)})); t179620.next();) { Value d_76076 = t179620.now();
(void)({ const Value t179621 = p2_76075; ({ const Value t179622[] = {Value(((num(d_76076) * num(r4_76071)) * 1.12)), Value((num(r4_76071) * 0.3)), Value((num(r4_76071) * 0.7)), Value((num(r4_76071) * 0.45)), TX(4657), G.INK5_2492, Value(0.003)}; invoke(t179621, NM(472), SITE(113876), t179622, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 78844
Value w12320(const Call& c) { (void)c;   const Value G23_76091 = c.fn->held_()[0]; const Value p_76090 = c.fn->held_()[1]; const Value hx7_76095 = c.fn->held_()[2]; const Value hy2_76096 = c.fn->held_()[3]; const double a2_76097 = num(c.fn->held_()[4]);  Value p2_76101 = c[0]; 
return ({ const Value t179655 = p2_76101; ({ const Value t179656[] = {Value(0.0), Value(0.0), Value(function(w12321, "", 1, {G23_76091, p_76090, hx7_76095, hy2_76096, Value(a2_76097)}, 2))}; invoke(t179655, NM(638), SITE(113893), t179656, uint32_t(3)); }); });
}
// function 80733
Value w12454(const Call& c) { (void)c;     Value r4_76764 = c[0]; 
return element(r4_76764, 0.0);
}
// function 80734
Value w12455(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76765 = c[0]; 
Value o_76766 = Value(array());
{ double i_76767 = 1.0;
for (; ({ double t180872 = i_76767; less(Value(t180872), lengthOf(r4_76765, SITE(114625)), 0); }); (void)(i_76767 = (i_76767 + 3.0))) {
(void)({ const Value t180873 = o_76766; ({ const Value t180874[] = {element(r4_76765, i_76767), Value(({ Value t180876 = element(r4_76765, (i_76767 + 1.0)); (num(t180876) * std::cos(({ Value t180875 = element(r4_76765, (i_76767 + 2.0)); (num(t180875) * G.RAD7_2579); }))); })), Value(({ Value t180878 = element(r4_76765, (i_76767 + 1.0)); (num(t180878) * std::sin(({ Value t180877 = element(r4_76765, (i_76767 + 2.0)); (num(t180877) * G.RAD7_2579); }))); }))}; invoke(t180873, NM(2), SITE(114626), t180874, uint32_t(3)); }); });
} }
return o_76766;
}
// lean 81583
Value w12489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76880 = c[0]; Value z_76881 = c[1]; Value side8_76882 = c[2]; 
double k_76883 = ((num(({ const Value t181181[] = {Value(double(i32(num(get(b_76880, NM(103), SITE(114863)))) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t181181, uint32_t(2)); })) - 0.5) * 0.9); double bow4_76884 = ((less(z_76881, Value(56.0), 1) && !truthy(get(b_76880, NM(137), SITE(114866)))) ? ({ double t181185 = ({ double t181183 = Jmin(70.0, (num(get(b_76880, NM(85), SITE(114864))) * 0.3)); (t181183 * num(({ const Value t181182[] = {z_76881, Value(56.0), Value(170.0)}; call(G.ease_267, undefined, t181182, uint32_t(3)); }))); }); (t181185 * num(({ const Value t181184[] = {Value(double(i32(num(get(b_76880, NM(103), SITE(114865)))) | i32(0.0))), Value((less(side8_76882, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_76881) / 130.0))}; call(G.noise_269, undefined, t181184, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side8_76882) ? ({ double t181186 = ((-num(side8_76882)) * k_76883); (t181186 * num((less(z_76881, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_76881) - 30.0)) * 53.0) / 23.0)) : z_76881))); }) : (less(z_76881, Value((G.FAR5_2650 + 2.0)), 1) ? (num(z_76881) * k_76883) : 0.0)) + bow4_76884));
}
// across 87130
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77365 = c[0]; Value i_77366 = c[1]; Value T6_77367 = c[2]; Value t182152 = c[3]; if (t182152.undef()) t182152 = Value(14.0); Value off3_77368 = t182152; 
Value R6_77369 = ({ const Value t182153[] = {K2_77365}; call(G.river3_2715, undefined, t182153, uint32_t(1)); });
if (!truthy(R6_77369)) {
return null;
}
Value z_77370 = add(({ const Value t182154[] = {get(K2_77365, NM(515), SITE(115432)), get(i_77366, NM(103), SITE(115433))}; call(G.far3_1114, undefined, t182154, uint32_t(2)); }), off3_77368);
if (less(z_77370, Value(210.0), 0)) {
return null;
}
double m3_77371 = ({ Value t182155 = get(K2_77365, NM(116), SITE(115434)); (num(t182155) / num(add(z_77370, get(K2_77365, NM(517), SITE(115435))))); });
return made(SHAPE(1887), {R6_77369, z_77370, ({ Obj* t182156 = object(4); copyInto(t182156, T6_77367); t182156->put(NM(481), ({ const Value t182157 = K2_77365; ({ const Value t182158[] = {get(i_77366, NM(103), SITE(115436)), z_77370}; invoke(t182157, NM(523), SITE(115437), t182158, uint32_t(2)); }); })); t182156->put(NM(8), ({ const Value t182159 = K2_77365; ({ const Value t182160[] = {add(get(R6_77369, NM(677), SITE(115438)), Value(1.2)), z_77370}; invoke(t182159, NM(524), SITE(115439), t182160, uint32_t(2)); }); })); t182156->put(NM(302), Value(m3_77371)); Value{t182156}; })});
}
// isola 87353
Value w12584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77544 = c[0]; Value i_77545 = c[1]; Value T6_77546 = c[2]; 
Value R6_77547 = ({ const Value t182547[] = {K2_77544}; call(G.river3_2715, undefined, t182547, uint32_t(1)); });
if (!truthy(R6_77547)) {
return undefined;
}
Value B14_77548 = ({ const Value t182548[] = {get(K2_77544, NM(515), SITE(115643)), get(i_77545, NM(103), SITE(115644))}; call(G.far3_1114, undefined, t182548, uint32_t(2)); }); double z_77549 = Jmin(470.0, (num(B14_77548) * (0.5 + (0.14 * num(({ const Value t182549 = T6_77546; ({ const Value t182550[] = {Value(6.0)}; invoke(t182549, NM(61), SITE(115645), t182550, uint32_t(1)); }); }))))));
if ((less(B14_77548, Value(420.0), 0) || ({ Value t182553 = ({ const Value t182551 = get(K2_77544, NM(104), SITE(115646)); ({ const Value t182552[] = {get(i_77545, NM(103), SITE(115647)), Value(z_77549)}; invoke(t182551, NM(81), SITE(115648), t182552, uint32_t(2)); }); }); less(t182553, Value((num(get(R6_77547, NM(677), SITE(115649))) - 1.0)), 1); }))) {
return undefined;
}
double m3_77550 = ({ Value t182554 = get(K2_77544, NM(116), SITE(115650)); (num(t182554) / num(add(Value(z_77549), get(K2_77544, NM(517), SITE(115651))))); }); Value P15_77551 = ({ const Value t182555[] = {K2_77544, ({ Obj* t182556 = object(4); copyInto(t182556, T6_77546); t182556->put(NM(481), ({ const Value t182557 = K2_77544; ({ const Value t182558[] = {get(i_77545, NM(103), SITE(115652)), Value(z_77549)}; invoke(t182557, NM(523), SITE(115653), t182558, uint32_t(2)); }); })); t182556->put(NM(8), ({ const Value t182559 = K2_77544; ({ const Value t182560[] = {get(R6_77547, NM(677), SITE(115654)), Value(z_77549)}; invoke(t182559, NM(524), SITE(115655), t182560, uint32_t(2)); }); })); t182556->put(NM(302), Value(m3_77550)); Value{t182556}; }), made(SHAPE(1891), {Value((less(({ const Value t182561 = T6_77546; ({ const Value t182562[] = {Value(1.0)}; invoke(t182561, NM(61), SITE(115656), t182562, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2726, undefined, t182555, uint32_t(3)); });
(void)({ const Value t182563 = P15_77551; ({ const Value t182564[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2718}; invoke(t182563, NM(487), SITE(115657), t182564, uint32_t(2)); }); });
(void)({ const Value t182565 = P15_77551; ({ const Value t182566[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182565, NM(488), SITE(115658), t182566, uint32_t(5)); }); });
(void)({ const Value t182567 = P15_77551; ({ const Value t182568[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_77545, NM(516), SITE(115659))}; invoke(t182567, NM(495), SITE(115660), t182568, uint32_t(9)); }); });
(void)({ const Value t182569 = P15_77551; ({ const Value t182570[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t182571 = P15_77551; ({ const Value t182572[] = {G.TERRA_2717}; invoke(t182571, NM(491), SITE(115661), t182572, uint32_t(1)); }); })}; invoke(t182569, NM(487), SITE(115662), t182570, uint32_t(2)); }); });
(void)({ const Value t182573 = P15_77551; ({ const Value t182574[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182573, NM(488), SITE(115663), t182574, uint32_t(5)); }); });
(void)({ const Value t182575 = P15_77551; ({ const Value t182576[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t182577 = P15_77551; ({ const Value t182578[] = {G.TERRA_2717}; invoke(t182577, NM(491), SITE(115664), t182578, uint32_t(1)); }); })}; invoke(t182575, NM(487), SITE(115665), t182576, uint32_t(2)); }); });
{ double e_77552 = 0.0;
for (; (e_77552 < 5.0); (e_77552 = (e_77552 + 1.0))) {
(void)({ const Value t182580 = P15_77551; ({ const Value t182581[] = {Value((20.0 + (e_77552 * 8.0))), Value((3.0 + (e_77552 * 5.0))), Value((84.0 - (e_77552 * 16.0))), Value(5.0), (truthy(double(i32(e_77552) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t182580, NM(488), SITE(115666), t182581, uint32_t(5)); }); });
} }
{ double e_77553 = 0.0;
for (; (e_77553 < 9.0); (e_77553 = (e_77553 + 1.0))) {
if (!(e_77553 == 4.0)) {
(void)({ const Value t182583[] = {P15_77551, Value((24.0 + (e_77553 * 9.4))), Value((6.0 + (({ double t182584 = e_77553; Jmin(t182584, (8.0 - e_77553)); }) * 5.0))), Value(9.0), Value(e_77553)}; call(G.cypress_2724, undefined, t182583, uint32_t(5)); });
}
} }
(void)({ const Value t182585 = P15_77551; ({ const Value t182586[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t182585, NM(488), SITE(115667), t182586, uint32_t(5)); }); });
(void)({ const Value t182587 = P15_77551; ({ const Value t182588[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(225), Value(1.0)}; invoke(t182587, NM(500), SITE(115668), t182588, uint32_t(5)); }); });
(void)({ const Value t182589 = P15_77551; ({ const Value t182590[] = {Value(4.0), Value(3.0), Value(20.0), TX(225), Value(2.0)}; invoke(t182589, NM(500), SITE(115669), t182590, uint32_t(5)); }); });
(void)({ const Value t182591 = P15_77551; ({ const Value t182592[] = {Value(12.0), Value(3.0), Value(14.0), TX(225), Value(4.0)}; invoke(t182591, NM(500), SITE(115670), t182592, uint32_t(5)); }); });
(void)({ const Value t182593 = P15_77551; ({ const Value t182594[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t182593, NM(493), SITE(115671), t182594, uint32_t(3)); }); });
(void)({ const Value t182595[] = {K2_77544, P15_77551, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror3_1042, undefined, t182595, uint32_t(5)); });
return undefined;
}
// function 87657
Value w12607(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_77744 = c.fn->held_()[0]; const Value i_77739 = c.fn->held_()[1]; const Value ups_77743 = c.fn->held_()[2];  const Value t183172 = listOf(c[0]); Value a2_77746 = element(t183172, 0.0); Value b_77747 = element(t183172, 1.0); Value e_77748 = c[1]; 
(void)({ const Value t183173 = hill2_77744; ({ const Value t183174[] = {listed({a2_77746, add(b_77747, Value((6.0 * (num(({ const Value t183175[] = {get(i_77739, NM(516), SITE(116019)), add(Value(30.0), e_77748)}; call(G.hash_268, undefined, t183175, uint32_t(2)); })) - 0.5))))})}; invoke(t183173, NM(2), SITE(116020), t183174, uint32_t(1)); }); });
Value n3_77749 = element(ups_77743, add(e_77748, Value(1.0)));
if (truthy(n3_77749)) {
for (Walk t183176(listed({Value(0.33), Value(0.67)})); t183176.next();) { Value u_77750 = t183176.now();
(void)({ const Value t183177 = hill2_77744; ({ const Value t183178[] = {listed({({ const Value t183179[] = {a2_77746, element(n3_77749, 0.0), u_77750}; call(G.mix3_265, undefined, t183179, uint32_t(3)); }), ({ Value t183183 = ({ const Value t183180[] = {b_77747, element(n3_77749, 1.0), u_77750}; call(G.mix3_265, undefined, t183180, uint32_t(3)); }); add(t183183, Value(({ double t183182 = (less(e_77748, Value(3.0), 1) ? 16.0 : 5.0); (t183182 * (num(({ const Value t183181[] = {get(i_77739, NM(516), SITE(116021)), add(Value(50.0), e_77748), Value(double(i32((num(u_77750) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t183181, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t183177, NM(2), SITE(116022), t183178, uint32_t(1)); }); });
}
}
return undefined;
}
// function 89696
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value e_78790 = c[0]; 
return ({ const Value t185507 = ({ const Value t185506[] = {e_78790}; call(G.open4_2825, undefined, t185506, uint32_t(1)); }); !truthy(t185507) ? t185507 : Value(less(get(get(e_78790, NM(504), SITE(117494)), NM(42), SITE(117495)), Value(1450.0), 1)); });
}
// tortoise 91282
Value w12975(const Call& c) { (void)c;     Value K2_79552 = c[0]; Value q2_79553 = c[1]; Value T6_79554 = c[2]; 
Value X_79555 = ({ Value t187660 = get(q2_79553, NM(103), SITE(118797)); add(t187660, Value((2.4 * std::sin(({ double t187659 = (num(get(K2_79552, NM(507), SITE(118798))) * 0.02); (t187659 + (num(({ const Value t187657 = T6_79554; ({ const Value t187658[] = {Value(1.0)}; invoke(t187657, NM(61), SITE(118799), t187658, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t187661 = K2_79552; ({ const Value t187662[] = {TX(1477), X_79555, get(q2_79553, NM(522), SITE(118800)), made(SHAPE(1916), {Value(((std::cos(({ double t187665 = (num(get(K2_79552, NM(507), SITE(118801))) * 0.02); (t187665 + (num(({ const Value t187663 = T6_79554; ({ const Value t187664[] = {Value(1.0)}; invoke(t187663, NM(61), SITE(118802), t187664, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_79552, NM(507), SITE(118803))) * 1.4)), TX(12572)})}; invoke(t187661, NM(1161), SITE(118804), t187662, uint32_t(4)); }); });
return undefined;
}
// share 92170
Value w13063(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79963 = c.fn->held_()[0]; const Value sd_79972 = c.fn->held_()[1]; const Value n3_79964 = c.fn->held_()[2]; const Value z_79965 = c.fn->held_()[3];  Value X_79981 = c[0]; 
return Value(({ Value t188637 = ({ const Value t188633 = ({ const Value t188632[] = {K2_79963, TX(6766)}; call(G.share3_2915, undefined, t188632, uint32_t(2)); }); ({ const Value t188634[] = {X_79981}; call(t188633, undefined, t188634, uint32_t(1)); }); }); (num(t188637) * num(({ const Value t188635[] = {({ const Value t188636[] = {sd_79972, add(Value(1757.0), n3_79964), Value((num(X_79981) / (num(z_79965) * 0.5)))}; call(G.noise_269, undefined, t188636, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t188635, uint32_t(3)); }))); }));
}
// species 92816
Value w13109(const Call& c) { (void)c;     Value r4_80126 = c[0]; 
return (less(r4_80126, Value(0.8), 0) ? listed({TX(12811), Value(9.0), Value(16.0)}) : listed({TX(12812), Value(3.0), Value(6.0)}));
}
// fighter 93813
Value w13163(const Call& c) { (void)c;     Value P15_80333 = c[0]; Value a2_80334 = c[1]; Value b_80335 = c[2]; Value t189164 = c[3]; if (t189164.undef()) t189164 = Value(1.0); Value k_80336 = t189164; Value t189165 = c[4]; if (t189165.undef()) t189165 = Value(0.0); Value up6_80337 = t189165; 
Value R6_80338 = Value(function(w13164, "R6", 2, {a2_80334, up6_80337, k_80336, b_80335}, 2)); Value q2_80339 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t189166 = P15_80333; ({ const Value t189167[] = {({ const Value t189168 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t189169[] = {Value(function(w13165, "", 1, {R6_80338}, 2))}; invoke(t189168, NM(16), SITE(119718), t189169, uint32_t(1)); }); }), q2_80339}; invoke(t189166, NM(487), SITE(119719), t189167, uint32_t(2)); }); });
(void)({ const Value t189170 = P15_80333; ({ const Value t189171[] = {({ const Value t189172 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t189173[] = {Value(function(w13166, "", 1, {R6_80338}, 2))}; invoke(t189172, NM(16), SITE(119720), t189173, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t189170, NM(487), SITE(119721), t189171, uint32_t(2)); }); });
(void)({ const Value t189174 = P15_80333; ({ const Value t189175[] = {({ const Value t189176 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t189177[] = {Value(function(w13167, "", 1, {R6_80338}, 2))}; invoke(t189176, NM(16), SITE(119722), t189177, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t189174, NM(487), SITE(119723), t189175, uint32_t(2)); }); });
(void)({ const Value t189178 = P15_80333; ({ const Value t189179[] = {({ const Value t189180 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t189181[] = {Value(function(w13168, "", 1, {R6_80338}, 2))}; invoke(t189180, NM(16), SITE(119724), t189181, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t189178, NM(487), SITE(119725), t189179, uint32_t(3)); }); });
if (!truthy(up6_80337)) {
for (Walk t189182(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t189182.next();) { const Value t189183 = listOf(t189182.now()); Value x_80346 = element(t189183, 0.0); Value r4_80347 = element(t189183, 1.0);
{
(void)({ const Value t189184 = P15_80333; ({ const Value t189185[] = {listed({listed({({ const Value t189186[] = {x_80346, Value(1.4)}; call(R6_80338, undefined, t189186, uint32_t(2)); }), ({ const Value t189187[] = {x_80346, r4_80347}; call(R6_80338, undefined, t189187, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_80333, NM(302), SITE(119726)))) * num(k_80336))))}; invoke(t189184, NM(210), SITE(119727), t189185, uint32_t(3)); }); });
(void)({ const Value t189188 = P15_80333; ({ Arr* t189189 = array(4); spread(t189189, ({ const Value t189190[] = {x_80346, r4_80347}; call(R6_80338, undefined, t189190, uint32_t(2)); })); t189189->push(Value((num(r4_80347) * num(k_80336)))); t189189->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t189189->push(Value(false)); const Value t189189r = invoke(t189188, NM(349), SITE(119728), t189189->a, uint32_t(t189189->n)); keep(t189189); t189189r; }); });
}
}
}
return undefined;
}
// lakesail 94716
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80874 = c[0]; Value i_80875 = c[1]; Value T6_80876 = c[2]; 
if (less(get(({ const Value t190759 = get(K2_80874, NM(515), SITE(120679)); ({ const Value t190760[] = {get(i_80875, NM(103), SITE(120680)), Value(13.0)}; invoke(t190759, NM(81), SITE(120681), t190760, uint32_t(2)); }); }), NM(608), SITE(120682)), Value(5.0), 0)) {
return undefined;
}
Value o_80877 = ({ const Value t190761[] = {K2_80874, i_80875, T6_80876, Value(1.2), Value(420.0)}; call(G.afloat2_2722, undefined, t190761, uint32_t(5)); });
if (!truthy(o_80877)) {
return undefined;
}
Value P15_80878 = ({ const Value t190762[] = {K2_80874, get(o_80877, NM(807), SITE(120683)), made(SHAPE(1891), {get(o_80877, NM(370), SITE(120684)), Value(Jmax(1.0, (1.6 / num(get(o_80877, NM(302), SITE(120685))))))})}; call(G.kit3_3000, undefined, t190762, uint32_t(3)); });
for (Walk t190763(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t190763.next();) { const Value t190764 = listOf(t190763.now()); Value a2_80879 = element(t190764, 0.0); Value k_80880 = element(t190764, 1.0); Value q2_80881 = element(t190764, 2.0);
{
double e_80882 = (0.04 * std::sin(num(add(Value((num(get(K2_80874, NM(507), SITE(120686))) * 0.8)), a2_80879))));
(void)({ const Value t190765 = P15_80878; ({ const Value t190766[] = {listed({listed({Value((num(a2_80879) - (3.4 * num(k_80880)))), Value(0.0)}), listed({Value((num(a2_80879) - (3.7 * num(k_80880)))), Value((0.8 * num(k_80880)))}), listed({add(a2_80879, Value((3.6 * num(k_80880)))), Value((0.9 * num(k_80880)))}), listed({add(a2_80879, Value((2.8 * num(k_80880)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190765, NM(487), SITE(120687), t190766, uint32_t(2)); }); });
(void)({ const Value t190767 = P15_80878; ({ const Value t190768[] = {listed({listed({Value(({ double t190769 = (num(a2_80879) - 0.1); (t190769 + ((10.0 * num(k_80880)) * e_80882)); })), Value((10.4 * num(k_80880)))}), listed({Value((num(a2_80879) - 0.1)), Value((1.4 * num(k_80880)))}), listed({Value((num(a2_80879) - (3.2 * num(k_80880)))), Value((1.5 * num(k_80880)))})}), q2_80881}; invoke(t190767, NM(487), SITE(120688), t190768, uint32_t(2)); }); });
(void)({ const Value t190770 = P15_80878; ({ const Value t190771[] = {listed({listed({({ Value t190772 = add(a2_80879, Value(0.2)); add(t190772, Value(((9.0 * num(k_80880)) * e_80882))); }), Value((9.0 * num(k_80880)))}), listed({add(a2_80879, Value(0.2)), Value((1.5 * num(k_80880)))}), listed({add(a2_80879, Value((3.2 * num(k_80880)))), Value((1.3 * num(k_80880)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t190770, NM(487), SITE(120689), t190771, uint32_t(2)); }); });
(void)({ const Value t190773[] = {K2_80874, P15_80878, Value((num(a2_80879) - (3.0 * num(k_80880)))), add(a2_80879, Value((3.0 * num(k_80880)))), Value(1.1)}; call(G.mirror3_1042, undefined, t190773, uint32_t(5)); });
}
}
(void)({ const double t190774 = 1.0; set(get(K2_80874, NM(186), SITE(120690)), NM(30), Value(t190774), SITE(120691)); t190774; });
return undefined;
}
// tint 95249
Value w13306(const Call& c) { (void)c;   const Value K2_81213 = c.fn->held_()[0]; const Value z_81214 = c.fn->held_()[1];  Value q2_81220 = c[0]; 
return (equal(element(q2_81220, 0.0), TX(1790)) ? ({ const Value t191724 = K2_81213; ({ const Value t191725[] = {({ const Value t191726 = K2_81213; ({ const Value t191727[] = {({ const Value t191728 = K2_81213; ({ const Value t191729[] = {z_81214, ({ const Value t191730 = get(K2_81213, NM(207), SITE(121244)); ({ const Value t191731[] = {({ const Value t191732 = K2_81213; ({ const Value t191733[] = {q2_81220}; invoke(t191732, NM(1602), SITE(121245), t191733, uint32_t(1)); }); })}; invoke(t191730, NM(193), SITE(121246), t191731, uint32_t(1)); }); })}; invoke(t191728, NM(372), SITE(121247), t191729, uint32_t(2)); }); }), get(get(K2_81213, NM(207), SITE(121248)), NM(104), SITE(121249)), Value((0.3 * num(get(get(K2_81213, NM(207), SITE(121250)), NM(65), SITE(121251)))))}; invoke(t191726, NM(480), SITE(121252), t191727, uint32_t(3)); }); })}; invoke(t191724, NM(479), SITE(121253), t191725, uint32_t(1)); }); }) : q2_81220);
}
// condor 95554
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81450 = c[0]; Value q2_81451 = c[1]; Value T6_81452 = c[2]; 
Value P15_81453 = f419(K2_81450, T6_81452, undefined); Value t_81454 = ({ double t192210 = (num(get(K2_81450, NM(507), SITE(121579))) * 0.16); add(Value(t192210), get(q2_81451, NM(532), SITE(121580))); }); double x_81455 = (13.0 * std::cos(num(t_81454))); double b_81456 = (15.0 + (2.5 * std::sin((num(t_81454) * 0.7)))); double d_81457 = (((-std::sin(num(t_81454))) > 0.0) ? 1.0 : (-1.0)); double w_81458 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_81454))))));
(void)({ const Value t192211 = P15_81453; ({ const Value t192212[] = {listed({listed({Value((x_81455 - w_81458)), Value((b_81456 + 0.32))}), listed({Value((x_81455 - (w_81458 * 0.5))), Value((b_81456 + 0.4))}), listed({Value(x_81455), Value((b_81456 + 0.1))}), listed({Value((x_81455 + (w_81458 * 0.5))), Value((b_81456 + 0.4))}), listed({Value((x_81455 + w_81458)), Value((b_81456 + 0.32))}), listed({Value((x_81455 + (w_81458 * 0.5))), Value((b_81456 + 0.08))}), listed({Value(x_81455), Value((b_81456 - 0.16))}), listed({Value((x_81455 - (w_81458 * 0.5))), Value((b_81456 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t192211, NM(487), SITE(121581), t192212, uint32_t(2)); }); });
(void)({ const Value t192213 = P15_81453; ({ const Value t192214[] = {listed({listed({listed({Value((x_81455 - (w_81458 * 0.75))), Value((b_81456 + 0.27))}), listed({Value((x_81455 - (w_81458 * 0.2))), Value((b_81456 + 0.16))})}), listed({listed({Value((x_81455 + (w_81458 * 0.2))), Value((b_81456 + 0.16))}), listed({Value((x_81455 + (w_81458 * 0.75))), Value((b_81456 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81452, NM(302), SITE(121582))))))}; invoke(t192213, NM(210), SITE(121583), t192214, uint32_t(3)); }); });
(void)({ const Value t192215 = P15_81453; ({ const Value t192216[] = {Value((x_81455 + (0.22 * d_81457))), Value((b_81456 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t192215, NM(349), SITE(121584), t192216, uint32_t(5)); }); });
if (truthy(({ const Value t192217[] = {K2_81450}; call(G.out5_3023, undefined, t192217, uint32_t(1)); }))) {
{
(void)({ const Value t192218[] = {K2_81450, q2_81451, Value((-1.0)), made(SHAPE(299), {TX(1078), Value(1.0)})}; call(G.one7_3026, undefined, t192218, uint32_t(4)); });
(void)({ const Value t192219[] = {K2_81450, q2_81451, Value(0.6), made(SHAPE(124), {TX(1416), Value(1.0)}), Value(1.0)}; call(G.one7_3026, undefined, t192219, uint32_t(5)); });
}
}
return undefined;
}
// gardeners 95743
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81558 = c[0]; Value q2_81559 = c[1]; Value T6_81560 = c[2]; 
Value P15_81561 = f419(K2_81558, T6_81560, undefined);
(void)({ const Value t192466[] = {K2_81558, q2_81559, Value((-5.0)), TX(1737), Value(5.4), TX(11695)}; call(G.lying2_3031, undefined, t192466, uint32_t(6)); });
for (Walk t192467(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t192467.next();) { const Value t192468 = listOf(t192467.now()); Value a2_81562 = element(t192468, 0.0); Value h4_81563 = element(t192468, 1.0);
{ double e_81564 = 0.0;
for (; (e_81564 < 5.0); (e_81564 = (e_81564 + 1.0))) {
(void)({ const Value t192470 = P15_81561; ({ const Value t192471[] = {listed({listed({listed({a2_81562, Value(0.0)}), listed({add(a2_81562, Value(((e_81564 - 2.0) * 0.34))), Value((num(h4_81563) * (1.0 - (std::fabs((e_81564 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t192470, NM(210), SITE(121750), t192471, uint32_t(3)); }); });
} }
}
(void)({ const Value t192472[] = {K2_81558, q2_81559, Value(1.2), made(SHAPE(1987), {TX(1079), TX(1080), Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3026, undefined, t192472, uint32_t(4)); });
(void)({ const Value t192473[] = {K2_81558, q2_81559, Value(6.6), made(SHAPE(1577), {TX(1079), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3026, undefined, t192473, uint32_t(5)); });
return undefined;
}
// icecreamvan 95791
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81591 = c[0]; Value q2_81592 = c[1]; Value T6_81593 = c[2]; 
Value P15_81594 = f419(K2_81591, T6_81593, undefined);
(void)({ const Value t192552 = T6_81593; ({ const Value t192553[] = {get(T6_81593, NM(7), SITE(121791)), get(T6_81593, NM(8), SITE(121792)), Value(2.8)}; invoke(t192552, NM(239), SITE(121793), t192553, uint32_t(3)); }); });
(void)({ const Value t192554 = P15_81594; ({ const Value t192555[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t192554, NM(487), SITE(121794), t192555, uint32_t(2)); }); });
(void)({ const Value t192556 = P15_81594; ({ const Value t192557[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192556, NM(488), SITE(121795), t192557, uint32_t(5)); }); });
(void)({ const Value t192558 = P15_81594; ({ const Value t192559[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t192558, NM(487), SITE(121796), t192559, uint32_t(2)); }); });
(void)({ const Value t192560 = P15_81594; ({ const Value t192561[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192560, NM(487), SITE(121797), t192561, uint32_t(2)); }); });
(void)({ const Value t192562 = P15_81594; ({ const Value t192563[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_81594, NM(190), SITE(121798)), Value(0.7)}; invoke(t192562, NM(210), SITE(121799), t192563, uint32_t(3)); }); });
(void)({ const Value t192564 = P15_81594; ({ const Value t192565[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t192564, NM(133), SITE(121800), t192565, uint32_t(4)); }); });
(void)({ const Value t192566 = P15_81594; ({ const Value t192567[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t192566, NM(133), SITE(121801), t192567, uint32_t(4)); }); });
(void)({ const Value t192568 = P15_81594; ({ const Value t192569[] = {({ const Value t192570 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t192571[] = {Value(function(w13372, "", 1, {}, 2))}; invoke(t192570, NM(16), SITE(121802), t192571, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t192568, NM(487), SITE(121803), t192569, uint32_t(2)); }); });
(void)({ const Value t192572 = P15_81594; ({ const Value t192573[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t192572, NM(349), SITE(121804), t192573, uint32_t(4)); }); });
for (Walk t192574(listed({Value((-1.8)), Value(1.8)})); t192574.next();) { Value a2_81597 = t192574.now();
(void)({ const Value t192575 = P15_81594; ({ const Value t192576[] = {a2_81597, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192575, NM(349), SITE(121805), t192576, uint32_t(4)); }); });
}
if (!truthy(({ const Value t192577[] = {K2_81591}; call(G.out5_3023, undefined, t192577, uint32_t(1)); }))) {
return undefined;
}
{ double e_81598 = 0.0;
for (; (e_81598 < 4.0); (e_81598 = (e_81598 + 1.0))) {
(void)({ const Value t192579[] = {K2_81591, q2_81592, Value(({ double t192582 = ((-4.0) + (e_81598 * 0.75)); (t192582 + (0.3 * num(({ const Value t192580 = T6_81593; ({ const Value t192581[] = {Value((e_81598 + 4.0))}; invoke(t192580, NM(61), SITE(121806), t192581, uint32_t(1)); }); })))); })), made(SHAPE(1989), {Value(((e_81598 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t192583 = T6_81593; ({ const Value t192584[] = {Value((e_81598 + 9.0))}; invoke(t192583, NM(61), SITE(121807), t192584, uint32_t(1)); }); }))))), (truthy(e_81598) ? ({ 0.0; undefined; }) : TX(1001)), ({ Value t192585 = listed({TX(1412), TX(634), TX(636), TX(928)}); element(t192585, e_81598); })}), Value(e_81598)}; call(G.doer_3028, undefined, t192579, uint32_t(5)); });
} }
return undefined;
}
// lightball 96576
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82111 = c[0]; Value i_82112 = c[1]; Value T6_82113 = c[2]; 
Value P15_82114 = ({ const Value t193814[] = {K2_82111, T6_82113}; call(G.kit4_3042, undefined, t193814, uint32_t(2)); }); Value c2_82115 = get(K2_82111, NM(186), SITE(122576)); double R6_82116 = 78.0; double h4_82117 = 34.0; Value d_82118 = get(get(K2_82111, NM(207), SITE(122577)), NM(65), SITE(122578)); Value L5_82119 = get(K2_82111, NM(207), SITE(122579)); Value x_82120 = ({ const Value t193815 = P15_82114; ({ const Value t193816[] = {Value(0.0)}; invoke(t193815, NM(481), SITE(122580), t193816, uint32_t(1)); }); }); Value y_82121 = ({ const Value t193817 = P15_82114; ({ const Value t193818[] = {Value(h4_82117)}; invoke(t193817, NM(485), SITE(122581), t193818, uint32_t(1)); }); }); double r4_82122 = (R6_82116 * num(get(P15_82114, NM(302), SITE(122582)))); double lum2_82123 = (0.5 + (0.5 * num(d_82118))); double u_82124 = ({ double t193819 = (num(get(K2_82111, NM(507), SITE(122583))) / 14.0); (t193819 + Jmod(num(get(i_82112, NM(516), SITE(122584))), 5.0)); }); double e0_82125 = std::floor(u_82124); Value f3_82126 = ({ const Value t193820[] = {Value((u_82124 - e0_82125)), Value(0.78), Value(1.0)}; call(G.ease_267, undefined, t193820, uint32_t(3)); });
(void)({ const Value t193821 = P15_82114; ({ const Value t193822[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t193821, NM(488), SITE(122585), t193822, uint32_t(5)); }); });
(void)({ const Value t193823 = P15_82114; ({ const Value t193824[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_82112, NM(516), SITE(122586)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t193823, NM(495), SITE(122587), t193824, uint32_t(10)); }); });
if (less(d_82118, Value(0.02), 1)) {
(void)({ const Value t193825[] = {K2_82111, x_82120, Value((num(y_82121) - (r4_82122 * 0.1))), Value((r4_82122 * 1.9)), ({ const Value t193826[] = {K2_82111, Value(Jmod(num(get(i_82112, NM(516), SITE(122588))), 7.0)), Value(14.0)}; call(G.hue2_2934, undefined, t193826, uint32_t(3)); }), Value((0.3 * num(d_82118)))}; call(G.glow2_2848, undefined, t193825, uint32_t(6)); });
}
(void)({ const Value t193827 = c2_82115; invoke(t193827, NM(35), SITE(122589), nullptr, uint32_t(0)); });
(void)({ const Value t193828 = c2_82115; invoke(t193828, NM(119), SITE(122590), nullptr, uint32_t(0)); });
(void)({ const Value t193829 = c2_82115; ({ const Value t193830[] = {Value(((num(x_82120) - r4_82122) - 2.0)), Value(((num(y_82121) - r4_82122) - 2.0)), Value(((2.0 * r4_82122) + 4.0)), Value(((r4_82122 + 2.0) + (32.0 * num(get(P15_82114, NM(302), SITE(122591))))))}; invoke(t193829, NM(120), SITE(122592), t193830, uint32_t(4)); }); });
(void)({ const Value t193831 = c2_82115; invoke(t193831, NM(121), SITE(122593), nullptr, uint32_t(0)); });
(void)({ const Value t193832 = c2_82115; invoke(t193832, NM(119), SITE(122594), nullptr, uint32_t(0)); });
(void)({ const Value t193833 = c2_82115; ({ const Value t193834[] = {x_82120, y_82121, Value(r4_82122), Value(0.0), Value(G.TAU7_1029)}; invoke(t193833, NM(275), SITE(122595), t193834, uint32_t(5)); }); });
(void)({ const Value t193843 = ({ const Value t193835 = K2_82111; ({ const Value t193836[] = {({ const Value t193837 = K2_82111; ({ const Value t193838[] = {({ const Value t193839 = K2_82111; ({ const Value t193840[] = {get(i_82112, NM(522), SITE(122596)), ({ const Value t193841 = L5_82119; ({ const Value t193842[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t193841, NM(193), SITE(122597), t193842, uint32_t(1)); }); })}; invoke(t193839, NM(372), SITE(122598), t193840, uint32_t(2)); }); }), get(L5_82119, NM(506), SITE(122599)), Value(0.1)}; invoke(t193837, NM(480), SITE(122600), t193838, uint32_t(3)); }); })}; invoke(t193835, NM(479), SITE(122601), t193836, uint32_t(1)); }); }); set(c2_82115, NM(27), t193843, SITE(122602)); t193843; });
(void)({ const Value t193844 = c2_82115; invoke(t193844, NM(204), SITE(122603), nullptr, uint32_t(0)); });
(void)({ const Value t193845 = c2_82115; invoke(t193845, NM(121), SITE(122604), nullptr, uint32_t(0)); });
(void)({ const Value t193846 = TX(225); set(c2_82115, NM(303), t193846, SITE(122605)); t193846; });
for (Walk t193847((less(f3_82126, Value(0.0), 1) ? listed({listed({Value(e0_82125), Value(1.0)}), listed({Value((e0_82125 + 1.0)), f3_82126})}) : listed({listed({Value(e0_82125), Value(1.0)})}))); t193847.next();) { const Value t193848 = listOf(t193847.now()); Value k_82166 = element(t193848, 0.0); Value al_82167 = element(t193848, 1.0);
{
(void)({ const double t193849 = (num(al_82167) * lum2_82123); set(c2_82115, NM(30), Value(t193849), SITE(122606)); t193849; });
(void)f13467(Jmod((Jmod(num(k_82166), 6.0) + 6.0), 6.0), K2_82111, c2_82115, x_82120, r4_82122, y_82121, i_82112, L5_82119, d_82118);
}
}
(void)({ const double t193850 = 1.0; set(c2_82115, NM(30), Value(t193850), SITE(122607)); t193850; });
Value g_82128 = ({ const Value t193851 = c2_82115; ({ const Value t193852[] = {Value((num(x_82120) - (r4_82122 * 0.3))), Value((num(y_82121) - (r4_82122 * 0.35))), Value((r4_82122 * 0.2)), x_82120, y_82121, Value(r4_82122)}; invoke(t193851, NM(44), SITE(122608), t193852, uint32_t(6)); }); });
(void)({ const Value t193853 = g_82128; ({ const Value t193854[] = {Value(0.0), ({ const Value t193855 = K2_82111; ({ const Value t193856[] = {G.WHITE3_1030, Value((0.1 * num(get(L5_82119, NM(502), SITE(122609)))))}; invoke(t193855, NM(479), SITE(122610), t193856, uint32_t(2)); }); })}; invoke(t193853, NM(45), SITE(122611), t193854, uint32_t(2)); }); });
(void)({ const Value t193857 = g_82128; ({ const Value t193858[] = {Value(0.7), ({ const Value t193859 = K2_82111; ({ const Value t193860[] = {G.BLACK3_1032, Value(0.0)}; invoke(t193859, NM(479), SITE(122612), t193860, uint32_t(2)); }); })}; invoke(t193857, NM(45), SITE(122613), t193858, uint32_t(2)); }); });
(void)({ const Value t193861 = g_82128; ({ const Value t193862[] = {Value(1.0), ({ const Value t193863 = K2_82111; ({ const Value t193864[] = {G.BLACK3_1032, Value(0.42)}; invoke(t193863, NM(479), SITE(122614), t193864, uint32_t(2)); }); })}; invoke(t193861, NM(45), SITE(122615), t193862, uint32_t(2)); }); });
(void)({ const Value t193865 = g_82128; set(c2_82115, NM(27), t193865, SITE(122616)); t193865; });
(void)({ const Value t193866 = c2_82115; ({ const Value t193867[] = {Value((num(x_82120) - r4_82122)), Value((num(y_82121) - r4_82122)), Value((2.0 * r4_82122)), Value((2.0 * r4_82122))}; invoke(t193866, NM(46), SITE(122617), t193867, uint32_t(4)); }); });
if ((r4_82122 > 60.0)) {
{
(void)({ const Value t193870 = ({ const Value t193868 = K2_82111; ({ const Value t193869[] = {G.BLACK3_1032, Value(0.16)}; invoke(t193868, NM(479), SITE(122618), t193869, uint32_t(2)); }); }); set(c2_82115, NM(289), t193870, SITE(122619)); t193870; });
(void)({ const double t193871 = 0.7; set(c2_82115, NM(290), Value(t193871), SITE(122620)); t193871; });
(void)({ const Value t193872 = c2_82115; invoke(t193872, NM(119), SITE(122621), nullptr, uint32_t(0)); });
{ double e_82168 = 1.0;
for (; (e_82168 < 6.0); (e_82168 = (e_82168 + 1.0))) {
{
(void)({ const Value t193874 = c2_82115; ({ const Value t193875[] = {add(x_82120, Value((r4_82122 * std::cos((e_82168 * 0.52))))), y_82121}; invoke(t193874, NM(326), SITE(122622), t193875, uint32_t(2)); }); });
(void)({ const Value t193876 = c2_82115; ({ const Value t193877[] = {x_82120, y_82121, Value(std::fabs((r4_82122 * std::cos((e_82168 * 0.52))))), Value(r4_82122), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193876, NM(324), SITE(122623), t193877, uint32_t(7)); }); });
}
} }
{ double e_82169 = (-4.0);
for (; (e_82169 < 5.0); (e_82169 = (e_82169 + 1.0))) {
{
double q2_82170 = (std::sqrt((1.0 - Jpow((e_82169 / 5.0), 2.0))) * r4_82122);
(void)({ const Value t193879 = c2_82115; ({ const Value t193880[] = {Value((num(x_82120) - q2_82170)), Value((num(y_82121) - ((e_82169 / 5.0) * r4_82122)))}; invoke(t193879, NM(326), SITE(122624), t193880, uint32_t(2)); }); });
(void)({ const Value t193881 = c2_82115; ({ const Value t193882[] = {add(x_82120, Value(q2_82170)), Value((num(y_82121) - ((e_82169 / 5.0) * r4_82122)))}; invoke(t193881, NM(276), SITE(122625), t193882, uint32_t(2)); }); });
}
} }
(void)({ const Value t193883 = c2_82115; invoke(t193883, NM(291), SITE(122626), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193884 = c2_82115; invoke(t193884, NM(40), SITE(122627), nullptr, uint32_t(0)); });
(void)({ const Value t193885 = c2_82115; invoke(t193885, NM(119), SITE(122628), nullptr, uint32_t(0)); });
(void)({ const Value t193886 = c2_82115; ({ const Value t193887[] = {x_82120, y_82121, Value(r4_82122), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t193886, NM(275), SITE(122629), t193887, uint32_t(5)); }); });
(void)({ const Value t193892 = ({ const Value t193888 = K2_82111; ({ const Value t193889[] = {({ const Value t193890 = K2_82111; ({ const Value t193891[] = {get(L5_82119, NM(104), SITE(122630)), get(L5_82119, NM(506), SITE(122631)), Value(0.4)}; invoke(t193890, NM(480), SITE(122632), t193891, uint32_t(3)); }); }), Value(0.7)}; invoke(t193888, NM(479), SITE(122633), t193889, uint32_t(2)); }); }); set(c2_82115, NM(289), t193892, SITE(122634)); t193892; });
(void)({ const double t193893 = 1.0; set(c2_82115, NM(290), Value(t193893), SITE(122635)); t193893; });
(void)({ const Value t193894 = c2_82115; invoke(t193894, NM(291), SITE(122636), nullptr, uint32_t(0)); });
for (Walk t193895(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t193895.next();) { Value a2_82171 = t193895.now();
(void)({ const Value t193896[] = {P15_82114, a2_82171, Value(0.0), Value((11.0 + double(i32(num(a2_82171)) & i32(3.0)))), Value(double(i32(num(a2_82171)) & i32(15.0)))}; call(G.palm2_2725, undefined, t193896, uint32_t(5)); });
}
return undefined;
}
// LIGHTS 97255
Value w13512(const Call& c) { (void)c;      
return Value(function(w13513, "", 1, {}, 2));
}
// straight3 98273
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82853 = c[0]; Value q2_82854 = c[1]; Value T6_82855 = c[2]; 
return ({ const Value t195341[] = {K2_82853, get(T6_82855, NM(7), SITE(123348)), get(T6_82855, NM(8), SITE(123349)), get(T6_82855, NM(302), SITE(123350)), get(T6_82855, NM(190), SITE(123351))}; call(G.pen4_2847, undefined, t195341, uint32_t(5)); });
}
// school 99083
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83485 = c[0]; Value i_83486 = c[1]; Value T6_83487 = c[2]; 
if (!truthy(({ const Value t196921[] = {K2_83485, i_83486, Value((-40.0)), Value(40.0)}; call(G.wide2_3140, undefined, t196921, uint32_t(4)); }))) {
return undefined;
}
Value P15_83488 = ({ const Value t196922[] = {K2_83485, i_83486, T6_83487}; call(G.at9_3139, undefined, t196922, uint32_t(3)); }); Value wall6_83489 = element(G.STRONG_3110, 7.0); double lit8_83490 = (num(({ const Value t196923[] = {K2_83485}; call(G.lampOn2_3137, undefined, t196923, uint32_t(1)); })) * 0.3);
for (Walk t196924(listed({Value((-22.0)), Value(2.0)})); t196924.next();) { Value x_83491 = t196924.now();
{
(void)({ const Value t196925[] = {K2_83485, P15_83488, get(T6_83487, NM(484), SITE(124362)), add(get(i_83486, NM(516), SITE(124363)), x_83491), made(SHAPE(2056), {x_83491, Value(19.0), Value(3.0), wall6_83489, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit8_83490), Value(true)})}; call(G.tinhouse_7691, undefined, t196925, uint32_t(5)); });
(void)({ const Value t196926 = P15_83488; ({ const Value t196927[] = {x_83491, Value(0.0), Value(19.0), Value(0.9), ({ const Value t196928 = T6_83487; ({ const Value t196929[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t196928, NM(484), SITE(124364), t196929, uint32_t(1)); }); }), Value(false)}; invoke(t196926, NM(488), SITE(124365), t196927, uint32_t(6)); }); });
}
}
(void)({ const Value t196930 = P15_83488; ({ const Value t196931[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T6_83487, NM(49), SITE(124366)), Value(1.2)}; invoke(t196930, NM(210), SITE(124367), t196931, uint32_t(3)); }); });
{
double w_83492 = (num(get(K2_83485, NM(507), SITE(124368))) * 3.0); Value l_83493 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_83494 = 0.0;
for (; (e_83494 <= 6.0); (e_83494 = (e_83494 + 1.0))) {
(void)({ const Value t196933 = l_83493; ({ const Value t196934[] = {listed({Value((24.0 + (e_83494 * 0.45))), Value((7.8 + (0.16 * std::sin((w_83492 - e_83494)))))})}; invoke(t196933, NM(2), SITE(124369), t196934, uint32_t(1)); }); });
} }
{ double e_83495 = 6.0;
for (; (e_83495 >= 0.0); (e_83495 = (e_83495 - 1.0))) {
(void)({ const Value t196936 = l_83493; ({ const Value t196937[] = {listed({Value((24.0 + (e_83495 * 0.45))), Value((6.4 + (0.16 * std::sin((w_83492 - e_83495)))))})}; invoke(t196936, NM(2), SITE(124370), t196937, uint32_t(1)); }); });
} }
(void)({ const Value t196938 = P15_83488; ({ const Value t196939[] = {l_83493, ({ const Value t196940 = T6_83487; ({ const Value t196941[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t196940, NM(484), SITE(124371), t196941, uint32_t(1)); }); })}; invoke(t196938, NM(487), SITE(124372), t196939, uint32_t(2)); }); });
}
if (less(({ const Value t196942 = T6_83487; ({ const Value t196943[] = {Value(2.0)}; invoke(t196942, NM(61), SITE(124373), t196943, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196944 = P15_83488; ({ const Value t196945[] = {TX(13077), Value(11.5), Value(3.2), Value(1.05), ({ const Value t196946 = K2_83485; ({ const Value t196947[] = {G.WHITE12_3107, Value(0.85)}; invoke(t196946, NM(479), SITE(124374), t196947, uint32_t(2)); }); })}; invoke(t196944, NM(39), SITE(124375), t196945, uint32_t(5)); }); });
}
(void)f2995(K2_83485, P15_83488, get(T6_83487, NM(484), SITE(124376)), (-25.0), 0.8);
(void)({ double t196948 = (num(get(i_83486, NM(103), SITE(124377))) - 1.4); double t196949 = (num(get(i_83486, NM(522), SITE(124378))) - 3.0); Value t196950 = get(i_83486, NM(516), SITE(124379)); f3001(K2_83485, TX(2176), Value(t196948), Value(t196949), Value(7.0), t196950, get(T6_83487, NM(484), SITE(124380)), undefined, undefined); });
(void)({ const Value t196951[] = {K2_83485, ({ const Value t196952[] = {K2_83485, get(i_83486, NM(516), SITE(124381)), Value(1.4)}; call(G.day10_3102, undefined, t196952, uint32_t(3)); }), Value(function(w13744, "", 0, {K2_83485, i_83486}, 2))}; call(G.show_3104, undefined, t196951, uint32_t(3)); });
return undefined;
}
// r4 100040
Value f13806(double n3_83886, Value i_83876) { Globals& G = *now_; 
return ({ const Value t198388[] = {get(i_83876, NM(516), SITE(125366)), Value(n3_83886)}; call(G.hash_268, undefined, t198388, uint32_t(2)); });
}
// pane7 100868
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84256 = c[0]; Value h4_84257 = c[1]; Value t199427 = c[2]; if (t199427.undef()) t199427 = G.WARM15_3187; Value col_84258 = t199427; 
return ({ const Value t199428 = K2_84256; ({ const Value t199429[] = {({ const Value t199430 = K2_84256; ({ const Value t199431[] = {({ const Value t199432 = K2_84256; ({ const Value t199433[] = {({ const Value t199434 = get(K2_84256, NM(207), SITE(125997)); ({ const Value t199435[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t199434, NM(193), SITE(125998), t199435, uint32_t(1)); }); }), get(get(K2_84256, NM(207), SITE(125999)), NM(104), SITE(126000)), Value(0.3)}; invoke(t199432, NM(480), SITE(126001), t199433, uint32_t(3)); }); }), col_84258, Value((0.92 * num(({ const Value t199436 = get(K2_84256, NM(207), SITE(126002)); ({ const Value t199437[] = {h4_84257, Value(Jmod((num(h4_84257) * 7.31), 1.0))}; invoke(t199436, NM(154), SITE(126003), t199437, uint32_t(2)); }); }))))}; invoke(t199430, NM(480), SITE(126004), t199431, uint32_t(3)); }); })}; invoke(t199428, NM(479), SITE(126005), t199429, uint32_t(1)); }); });
}
// X 100870
Value f13921(Value a2_84268, Value x_84260, Value m3_84262, Value dir_84264) { 
return add(x_84260, Value(((num(a2_84268) * num(m3_84262)) * num(dir_84264))));
}
Value w13921(const Call& c) { (void)c; const Value x_84260 = c.fn->held_()[0]; const Value m3_84262 = c.fn->held_()[1]; const Value dir_84264 = c.fn->held_()[2]; return Value(f13921(c[0], x_84260, m3_84262, dir_84264)); }
// reed2 101173
Value w13961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84526 = c[0]; 
Value m3_84527 = Value(array());
{ double i_84528 = 0.0;
for (; (i_84528 < 11.0); (i_84528 = (i_84528 + 1.0))) {
{
double a2_84529 = ({ double t199848 = ((-0.62) + ((1.24 * i_84528) / 10.0)); (t199848 + (0.12 * (num(({ const Value t199847[] = {s2_84526, Value(i_84528)}; call(G.hash_268, undefined, t199847, uint32_t(2)); })) - 0.5))); }); double L5_84530 = (0.62 + (0.3 * num(({ const Value t199849[] = {s2_84526, Value(i_84528), Value(2.0)}; call(G.hash_268, undefined, t199849, uint32_t(3)); })))); double x_84531 = (std::sin(a2_84529) * L5_84530); double y_84532 = (std::cos(a2_84529) * L5_84530);
(void)({ const Value t199850 = m3_84527; ({ const Value t199851[] = {listed({listed({Value(((a2_84529 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_84531 * 0.55) - 0.008)), Value((y_84532 * 0.62))}), listed({Value((x_84531 * 1.12)), Value(y_84532)}), listed({Value(((x_84531 * 0.55) + 0.014)), Value((y_84532 * 0.6))}), listed({Value(((a2_84529 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t199850, NM(2), SITE(126165), t199851, uint32_t(1)); }); });
if ((Jmod(i_84528, 3.0) == 1.0)) {
(void)({ const Value t199852 = m3_84527; ({ const Value t199853[] = {({ const Value t199854[] = {add(s2_84526, Value(i_84528)), Value((x_84531 * 0.8)), Value(Jmin(0.97, (y_84532 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_3209, undefined, t199854, uint32_t(7)); }), ({ const Value t199855[] = {Value((a2_84529 * 0.08)), Value(0.0), Value((x_84531 * 0.8)), Value((y_84532 + 0.06)), Value(0.005)}; call(G.stick3_3206, undefined, t199855, uint32_t(5)); })}; invoke(t199852, NM(2), SITE(126166), t199853, uint32_t(2)); }); });
}
}
} }
return ({ const Value t199856[] = {m3_84527}; call(G.many3_3205, undefined, t199856, uint32_t(1)); });
}
// mirrorOf 101979
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84674 = c[0]; Value x_84675 = c[1]; Value y_84676 = c[2]; Value w_84677 = c[3]; Value h4_84678 = c[4]; Value t200118 = c[5]; if (t200118.undef()) t200118 = Value(0.3); Value a2_84679 = t200118; 
const Value t200119 = K2_84674; needObject(t200119); Value c2_84680 = get(t200119, NM(186), SITE(126309)); double r4_84681 = (num(w_84677) / 2.0);
(void)(h4_84678 = Value(Jmax(1.0, num(h4_84678))));
(void)({ const Value t200124 = ({ const Value t200120 = K2_84674; ({ const Value t200121[] = {({ const Value t200122 = K2_84674; ({ const Value t200123[] = {get(get(K2_84674, NM(207), SITE(126310)), NM(104), SITE(126311)), G.BLACK12_3188, Value(0.2)}; invoke(t200122, NM(480), SITE(126312), t200123, uint32_t(3)); }); }), a2_84679}; invoke(t200120, NM(479), SITE(126313), t200121, uint32_t(2)); }); }); set(c2_84680, NM(27), t200124, SITE(126314)); t200124; });
(void)({ const Value t200125 = c2_84680; invoke(t200125, NM(119), SITE(126315), nullptr, uint32_t(0)); });
(void)({ const Value t200126 = c2_84680; ({ const Value t200127[] = {Value((num(x_84675) - r4_84681)), y_84676}; invoke(t200126, NM(326), SITE(126316), t200127, uint32_t(2)); }); });
(void)({ const Value t200128 = c2_84680; ({ const Value t200129[] = {Value((num(x_84675) - (r4_84681 * 0.94))), add(y_84676, Value((num(h4_84678) * 0.9))), Value((num(x_84675) - (r4_84681 * 0.62))), add(y_84676, h4_84678)}; invoke(t200128, NM(327), SITE(126317), t200129, uint32_t(4)); }); });
(void)({ const Value t200130 = c2_84680; ({ const Value t200131[] = {add(x_84675, Value((r4_84681 * 0.62))), add(y_84676, h4_84678)}; invoke(t200130, NM(276), SITE(126318), t200131, uint32_t(2)); }); });
(void)({ const Value t200132 = c2_84680; ({ const Value t200133[] = {add(x_84675, Value((r4_84681 * 0.94))), add(y_84676, Value((num(h4_84678) * 0.9))), add(x_84675, Value(r4_84681)), y_84676}; invoke(t200132, NM(327), SITE(126319), t200133, uint32_t(4)); }); });
(void)({ const Value t200134 = c2_84680; invoke(t200134, NM(277), SITE(126320), nullptr, uint32_t(0)); });
(void)({ const Value t200135 = c2_84680; invoke(t200135, NM(204), SITE(126321), nullptr, uint32_t(0)); });
return undefined;
}
// express 102373
Value w14033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84964 = c[0]; Value i_84965 = c[1]; Value T6_84966 = c[2]; 
const Value t201045 = T6_84966; needObject(t201045); Value r4_84967 = get(t201045, NM(61), SITE(126902)); const Value t201046 = f532(i_84965, get(K2_84964, NM(507), SITE(126903))); needObject(t201046); Value X0_84968 = get(t201046, NM(7), SITE(126904)); Value dir_84969 = get(t201046, NM(370), SITE(126905)); Value n3_84970 = get(t201046, NM(126), SITE(126906)); Value span7_84971 = get(t201046, NM(604), SITE(126907)); Value z_84972 = get(i_84965, NM(522), SITE(126908)); double m3_84973 = ({ Value t201047 = get(K2_84964, NM(116), SITE(126909)); (num(t201047) / num(add(z_84972, get(K2_84964, NM(517), SITE(126910))))); }); double L1_84974 = 20.0; const Value t201048 = K2_84964; needObject(t201048); Value c2_84975 = get(t201048, NM(186), SITE(126911)); Value css12_84976 = get(t201048, NM(479), SITE(126912)); Value L5_84977 = get(t201048, NM(207), SITE(126913)); Value blue2_84978 = ({ const Value t201049 = T6_84966; ({ const Value t201050[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t201049, NM(484), SITE(126914), t201050, uint32_t(1)); }); }); Value red_84979 = ({ const Value t201051 = T6_84966; ({ const Value t201052[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t201051, NM(484), SITE(126915), t201052, uint32_t(1)); }); }); Value pale2_84980 = ({ const Value t201053 = T6_84966; ({ const Value t201054[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t201053, NM(484), SITE(126916), t201054, uint32_t(1)); }); }); Value dark5_84981 = ({ const Value t201055 = T6_84966; ({ const Value t201056[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t201055, NM(484), SITE(126917), t201056, uint32_t(1)); }); });
(void)({ const double t201057 = 0.8; set(c2_84975, NM(290), Value(t201057), SITE(126918)); t201057; });
{ double j_84982 = 0.0;
for (; less(Value(j_84982), n3_84970, 0); (j_84982 = (j_84982 + 1.0))) {
{
double wx_84983 = (num(X0_84968) - ((num(dir_84969) * j_84982) * (L1_84974 + 0.8))); Value x_84984 = ({ const Value t201059 = K2_84964; ({ const Value t201060[] = {Value(wx_84983), z_84972}; invoke(t201059, NM(523), SITE(126919), t201060, uint32_t(2)); }); }); double W9_84985 = (L1_84974 * m3_84973);
if (((less(x_84984, Value((num(get(get(K2_84964, NM(488), SITE(126920)), NM(7), SITE(126921))) - W9_84985)), 0) || less(x_84984, add(get(K2_84964, NM(526), SITE(126922)), Value(W9_84985)), 1)) || ({ double t201061 = std::fabs((wx_84983 - num(get(i_84965, NM(103), SITE(126923))))); (t201061 > ((num(span7_84971) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t201062 = get(K2_84964, NM(515), SITE(126924)); ({ const Value t201063[] = {Value(wx_84983), Value(function(w14034, "", 1, {}, 2))}; invoke(t201062, NM(267), SITE(126925), t201063, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t201065 = (1.0 - num(({ const Value t201064[] = {Value(std::fabs((wx_84983 - num(get(i_84965, NM(103), SITE(126926)))))), Value(((num(span7_84971) / 2.0) - 440.0)), Value(((num(span7_84971) / 2.0) - 40.0))}; call(G.ease_267, undefined, t201064, uint32_t(3)); }))); set(c2_84975, NM(30), Value(t201065), SITE(126927)); t201065; });
Value P15_84986 = ({ const Value t201066[] = {K2_84964, x_84984, Value((num(({ const Value t201067 = K2_84964; ({ const Value t201068[] = {({ const Value t201069 = get(K2_84964, NM(104), SITE(126928)); ({ const Value t201070[] = {Value(wx_84983), z_84972}; invoke(t201069, NM(81), SITE(126929), t201070, uint32_t(2)); }); }), z_84972}; invoke(t201067, NM(524), SITE(126930), t201068, uint32_t(2)); }); })) - (0.8 * m3_84973))), Value(m3_84973), get(T6_84966, NM(49), SITE(126931)), dir_84969}; call(G.pen5_3196, undefined, t201066, uint32_t(6)); }); double h4_84987 = (L1_84974 / 2.0);
(void)({ const Value t201071 = P15_84986; ({ const Value t201072[] = {Value(((-h4_84987) + 0.4)), Value(0.3), Value((L1_84974 - 0.8)), Value(0.7), dark5_84981, Value(false)}; invoke(t201071, NM(488), SITE(126932), t201072, uint32_t(6)); }); });
if (!truthy(j_84982)) {
{
(void)({ const Value t201073 = P15_84986; ({ const Value t201074[] = {listed({listed({Value((-h4_84987)), Value(1.0)}), listed({Value((-h4_84987)), Value(3.9)}), listed({Value((h4_84987 - 2.6)), Value(3.9)}), listed({Value((h4_84987 - 0.9)), Value(3.0)}), listed({Value(h4_84987), Value(2.4)}), listed({Value(h4_84987), Value(1.0)})}), red_84979}; invoke(t201073, NM(487), SITE(126933), t201074, uint32_t(2)); }); });
(void)({ const Value t201075 = P15_84986; ({ const Value t201076[] = {Value((-h4_84987)), Value(1.5), Value(L1_84974), Value(0.5), ({ const Value t201077 = T6_84966; ({ const Value t201078[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t201077, NM(484), SITE(126934), t201078, uint32_t(1)); }); }), Value(false)}; invoke(t201075, NM(488), SITE(126935), t201076, uint32_t(6)); }); });
(void)({ const Value t201079 = P15_84986; ({ const Value t201080[] = {Value((h4_84987 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t201081[] = {G.BLACK12_3188, Value(0.7)}; call(css12_84976, undefined, t201081, uint32_t(2)); }), Value(false)}; invoke(t201079, NM(488), SITE(126936), t201080, uint32_t(6)); }); });
(void)({ const Value t201083 = ({ const Value t201082[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_84977, NM(65), SITE(126937))))))}; call(css12_84976, undefined, t201082, uint32_t(2)); }); set(c2_84975, NM(27), t201083, SITE(126938)); t201083; });
(void)({ const Value t201084 = c2_84975; ({ const Value t201085[] = {Value((num(({ const Value t201086 = P15_84986; ({ const Value t201087[] = {Value((h4_84987 - 0.2))}; invoke(t201086, NM(481), SITE(126939), t201087, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t201088 = P15_84986; ({ const Value t201089[] = {Value(2.0)}; invoke(t201088, NM(485), SITE(126940), t201089, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t201084, NM(46), SITE(126941), t201085, uint32_t(4)); }); });
if (less(get(L5_84977, NM(65), SITE(126942)), Value(0.01), 1)) {
(void)({ const Value t201090[] = {K2_84964, ({ const Value t201091 = P15_84986; ({ const Value t201092[] = {Value(h4_84987)}; invoke(t201091, NM(481), SITE(126943), t201092, uint32_t(1)); }); }), ({ const Value t201093 = P15_84986; ({ const Value t201094[] = {Value(2.0)}; invoke(t201093, NM(485), SITE(126944), t201094, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_84977, NM(65), SITE(126945)))))}; call(G.glow3_3197, undefined, t201090, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t201095 = P15_84986; ({ const Value t201096[] = {Value((-h4_84987)), Value(1.0), Value(L1_84974), Value(2.7), blue2_84978}; invoke(t201095, NM(488), SITE(126946), t201096, uint32_t(5)); }); });
(void)({ const Value t201097 = P15_84986; ({ const Value t201098[] = {Value((-h4_84987)), Value(2.05), Value(L1_84974), Value(1.0), pale2_84980, Value(false)}; invoke(t201097, NM(488), SITE(126947), t201098, uint32_t(6)); }); });
(void)({ const Value t201099 = P15_84986; ({ const Value t201100[] = {Value((-h4_84987)), Value(1.2), Value(L1_84974), Value(0.22), red_84979, Value(false)}; invoke(t201099, NM(488), SITE(126948), t201100, uint32_t(6)); }); });
(void)({ const Value t201101 = P15_84986; ({ const Value t201102[] = {listed({listed({Value((-h4_84987)), Value(3.7)}), listed({Value(((-h4_84987) + 0.6)), Value(4.1)}), listed({Value((h4_84987 - 0.6)), Value(4.1)}), listed({Value(h4_84987), Value(3.7)})}), dark5_84981}; invoke(t201101, NM(487), SITE(126949), t201102, uint32_t(2)); }); });
Value win3_84988 = ({ const Value t201103[] = {({ const Value t201104 = K2_84964; ({ const Value t201105[] = {({ const Value t201106 = K2_84964; ({ const Value t201107[] = {({ const Value t201108 = L5_84977; ({ const Value t201109[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t201108, NM(193), SITE(126950), t201109, uint32_t(1)); }); }), get(L5_84977, NM(104), SITE(126951)), Value(0.3)}; invoke(t201106, NM(480), SITE(126952), t201107, uint32_t(3)); }); }), G.WARM15_3187, Value((0.9 * num(get(L5_84977, NM(65), SITE(126953)))))}; invoke(t201104, NM(480), SITE(126954), t201105, uint32_t(3)); }); })}; call(css12_84976, undefined, t201103, uint32_t(1)); });
{ double e_84990 = 0.0;
for (; (e_84990 < 8.0); (e_84990 = (e_84990 + 1.0))) {
(void)({ const Value t201111 = P15_84986; ({ const Value t201112[] = {Value((((-h4_84987) + 1.4) + (e_84990 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_84988, Value(false)}; invoke(t201111, NM(488), SITE(126955), t201112, uint32_t(6)); }); });
} }
if ((m3_84973 > 2.6)) {
{
{ double e_84991 = 0.0;
for (; (e_84991 < 8.0); (e_84991 = (e_84991 + 1.0))) {
if (less(({ const Value t201114[] = {Value(({ double t201115 = (40.0 + e_84991); (t201115 + (j_84982 * 8.0)); }))}; call(r4_84967, undefined, t201114, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t201116 = P15_84986; ({ const Value t201117[] = {Value((((-h4_84987) + 2.1) + (e_84991 * 2.24))), Value(2.4), Value(0.2), ({ const Value t201118 = T6_84966; ({ const Value t201119[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t201118, NM(484), SITE(126956), t201119, uint32_t(1)); }); }), Value(false)}; invoke(t201116, NM(349), SITE(126957), t201117, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t201120 = 1.0; set(c2_84975, NM(30), Value(t201120), SITE(126958)); t201120; });
return undefined;
}
// sail2 102439
Value f14037(double a2_85033, double h4_85034, double w_85035, Value P15_85031, Value T6_85020, double m3_85030, Value css12_85023) { Globals& G = *now_; 
(void)({ const Value t201235 = P15_85031; ({ const Value t201236[] = {listed({listed({Value((a2_85033 - (w_85035 * 0.5))), Value(4.0)}), listed({Value((a2_85033 - (w_85035 * 0.62))), Value((h4_85034 * 0.6)), Value((a2_85033 - (w_85035 * 0.3))), Value(h4_85034)}), listed({Value((a2_85033 + (w_85035 * 0.2))), Value((h4_85034 + 1.6))}), listed({Value((a2_85033 + (w_85035 * 0.72))), Value((h4_85034 * 0.55)), Value((a2_85033 + (w_85035 * 0.52))), Value(4.2)})}), ({ const Value t201237 = T6_85020; ({ const Value t201238[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t201237, NM(484), SITE(127028), t201238, uint32_t(1)); }); })}; invoke(t201235, NM(722), SITE(127029), t201236, uint32_t(2)); }); });
if ((m3_85030 > 0.8)) {
(void)({ const Value t201239 = P15_85031; ({ const Value t201240[] = {({ const Value t201241 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t201242[] = {Value(function(w14038, "", 1, {Value(a2_85033), Value(w_85035), Value(h4_85034)}, 2))}; invoke(t201241, NM(16), SITE(127030), t201242, uint32_t(1)); }); }), ({ const Value t201243[] = {G.BLACK12_3188, Value(0.3)}; call(css12_85023, undefined, t201243, uint32_t(2)); }), Value(0.7)}; invoke(t201239, NM(210), SITE(127031), t201240, uint32_t(3)); }); });
}
return undefined;
}
// underlorry 102860
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85326 = c[0]; Value q2_85327 = c[1]; Value T6_85328 = c[2]; 
const Value t202172 = T6_85328; needObject(t202172); Value r4_85329 = get(t202172, NM(61), SITE(127638)); Value m3_85330 = get(t202172, NM(302), SITE(127639)); Value P15_85331 = ({ const Value t202173[] = {K2_85326, get(T6_85328, NM(7), SITE(127640)), get(T6_85328, NM(8), SITE(127641)), m3_85330, get(T6_85328, NM(190), SITE(127642))}; call(G.pen5_3196, undefined, t202173, uint32_t(5)); }); Value f3_85332 = get(T6_85328, NM(204), SITE(127643)); Value H7_85333 = (less(get(q2_85327, NM(522), SITE(127646)), Value(52.0), 0) ? get(get(K2_85326, NM(515), SITE(127644)), NM(42), SITE(127645)) : Value(function(w14071, "", 1, {K2_85326, q2_85327}, 2)));
(void)({ const Value t202174 = K2_85326; ({ const Value t202175[] = {made(SHAPE(2080), {TX(2195), get(q2_85327, NM(532), SITE(127647)), get(q2_85327, NM(103), SITE(127648)), Value(1.0), Value(0.0), Value(8.3), ({ Value t202176 = listed({TX(13121), TX(13132), TX(13133), TX(13134)}); element(t202176, double(i32(num(get(q2_85327, NM(532), SITE(127649)))) & i32(3.0))); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_85327, NM(522), SITE(127650)), H7_85333}; invoke(t202174, NM(1604), SITE(127651), t202175, uint32_t(3)); }); });
double sw_85334 = (0.05 * std::sin((num(get(K2_85326, NM(507), SITE(127652))) * 0.8)));
(void)({ const Value t202177 = P15_85331; ({ const Value t202178[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_85334)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_85334)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t202179[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_85332, undefined, t202179, uint32_t(1)); })}; invoke(t202177, NM(722), SITE(127653), t202178, uint32_t(2)); }); });
(void)({ const Value t202180 = P15_85331; ({ const Value t202181[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_85334), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t202182[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_85332, undefined, t202182, uint32_t(1)); })}; invoke(t202180, NM(722), SITE(127654), t202181, uint32_t(3)); }); });
(void)({ const Value t202183 = P15_85331; ({ const Value t202184[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t202185[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85332, undefined, t202185, uint32_t(1)); })}; invoke(t202183, NM(349), SITE(127655), t202184, uint32_t(4)); }); });
(void)({ const Value t202186 = P15_85331; ({ const Value t202187[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t202188[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_85332, undefined, t202188, uint32_t(1)); })}; invoke(t202186, NM(487), SITE(127656), t202187, uint32_t(2)); }); });
if (less(({ const Value t202189[] = {Value(1.0)}; call(r4_85329, undefined, t202189, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202190 = K2_85326; ({ const Value t202191[] = {Value((num(get(q2_85327, NM(103), SITE(127657))) - 5.6)), get(q2_85327, NM(522), SITE(127658)), ({ Obj* t202192 = object(3); copyInto(t202192, ({ const Value t202193 = K2_85326; ({ const Value t202194[] = {get(q2_85327, NM(532), SITE(127659))}; invoke(t202193, NM(578), SITE(127660), t202194, uint32_t(1)); }); })); t202192->put(NM(361), TX(1323)); t202192->put(NM(818), TX(1500)); Value{t202192}; })}; invoke(t202190, NM(579), SITE(127661), t202191, uint32_t(3)); }); });
}
return undefined;
}
// function 103235
Value w14101(const Call& c) { (void)c;   const double hop2_85626 = num(c.fn->held_()[0]);  Value e_85631 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_85631) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_85631) * 0.55))), Value((1.55 + ((hop2_85626 * 0.2) * num(e_85631))))})});
}
// shop 103504
Value w14108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85650 = c[0]; Value i_85651 = c[1]; Value B14_85652 = c[2]; Value T6_85653 = c[3]; 
Value P15_85654 = ({ const Value t203052[] = {K2_85650, ({ const Value t203053 = B14_85652; ({ const Value t203054[] = {Value(0.0)}; invoke(t203053, NM(481), SITE(128304), t203054, uint32_t(1)); }); }), ({ const Value t203055 = B14_85652; ({ const Value t203056[] = {Value(0.0)}; invoke(t203055, NM(485), SITE(128305), t203056, uint32_t(1)); }); }), get(B14_85652, NM(302), SITE(128306)), get(T6_85653, NM(190), SITE(128307))}; call(G.pen5_3196, undefined, t203052, uint32_t(5)); }); Value r4_85655 = Value(function(w14109, "r4", 1, {i_85651}, 2)); Value mat5_85656 = Value(function(w14110, "mat5", 1, {K2_85650, T6_85653}, 2)); Value acc_85657 = ({ const Value t203057 = K2_85650; ({ const Value t203058[] = {({ const Value t203059 = T6_85653; ({ const Value t203060[] = {get(T6_85653, NM(1089), SITE(128308))}; invoke(t203059, NM(887), SITE(128309), t203060, uint32_t(1)); }); })}; invoke(t203057, NM(479), SITE(128310), t203058, uint32_t(1)); }); }); const Value t203061 = K2_85650; needObject(t203061); Value c2_85658 = get(t203061, NM(186), SITE(128311)); Value L5_85659 = get(t203061, NM(207), SITE(128312));
(void)({ const double t203062 = 1.0; set(c2_85658, NM(290), Value(t203062), SITE(128313)); t203062; });
(void)({ const Value t203063 = P15_85654; ({ const Value t203064[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f14110(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_85650, T6_85653)}; invoke(t203063, NM(488), SITE(128314), t203064, uint32_t(5)); }); });
(void)({ const Value t203065 = P15_85654; ({ const Value t203066[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f14110(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_85650, T6_85653)}; invoke(t203065, NM(487), SITE(128315), t203066, uint32_t(2)); }); });
(void)({ const Value t203067 = P15_85654; ({ const Value t203068[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_85657}; invoke(t203067, NM(488), SITE(128316), t203068, uint32_t(5)); }); });
(void)({ const Value t203069 = P15_85654; ({ const Value t203070[] = {({ const Value t203071 = get(i_85651, NM(91), SITE(128317)); truthy(t203071) ? t203071 : TX(13168); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t203072 = get(i_85651, NM(91), SITE(128318)); truthy(t203072) ? t203072 : TX(13168); }), SITE(128319)))))), ({ const Value t203073 = K2_85650; ({ const Value t203074[] = {G.WHITE14_3186, Value(0.95)}; invoke(t203073, NM(479), SITE(128320), t203074, uint32_t(2)); }); })}; invoke(t203069, NM(39), SITE(128321), t203070, uint32_t(5)); }); });
(void)({ const Value t203075 = T6_85653; ({ const Value t203076[] = {B14_85652}; invoke(t203075, NM(647), SITE(128322), t203076, uint32_t(1)); }); });
{ double e_85663 = 0.0;
for (; (e_85663 < 3.0); (e_85663 = (e_85663 + 1.0))) {
{ double q2_85664 = 0.0;
for (; ({ double t203079 = q2_85664; (t203079 < (4.0 - e_85663)); }); (q2_85664 = (q2_85664 + 1.0))) {
(void)({ const Value t203080 = P15_85654; ({ const Value t203081[] = {Value(({ double t203082 = ((-6.3) + (q2_85664 * 0.42)); (t203082 + (e_85663 * 0.21)); })), Value((e_85663 * 0.32)), Value(0.38), Value(0.3), f14110(({ Value t203084 = G.FRUIT3_3258; element(t203084, Jmod(({ double t203083 = q2_85664; (t203083 + e_85663); }), 5.0)); }), K2_85650, T6_85653), Value(true)}; invoke(t203080, NM(488), SITE(128323), t203081, uint32_t(6)); }); });
} }
} }
Value pot2_85660 = get(({ const Value t203085[] = {Value(3.0)}; call(G.areca_3212, undefined, t203085, uint32_t(1)); }), NM(51), SITE(128324));
for (Walk t203086(listed({Value((-8.6)), Value(9.2)})); t203086.next();) { Value a2_85665 = t203086.now();
{
(void)({ const Value t203087 = P15_85654; ({ const Value t203088[] = {Value((num(a2_85665) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f14110(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_85650, T6_85653)}; invoke(t203087, NM(488), SITE(128325), t203088, uint32_t(5)); }); });
for (Walk t203089(pot2_85660); t203089.next();) { Value g_85666 = t203089.now();
(void)({ const Value t203090 = P15_85654; ({ const Value t203091[] = {({ const Value t203092 = g_85666; ({ const Value t203093[] = {Value(function(w14111, "", 1, {a2_85665}, 2))}; invoke(t203092, NM(16), SITE(128326), t203093, uint32_t(1)); }); }), f14110(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_85650, T6_85653), Value(false)}; invoke(t203090, NM(487), SITE(128327), t203091, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t203094[] = {get(K2_85650, NM(515), SITE(128328)), get(i_85651, NM(103), SITE(128329))}; call(G.peopleAt_1189, undefined, t203094, uint32_t(2)); }), TX(1296))) {
(void)({ const Value t203095 = G.littles6_3264; ({ const Value t203096[] = {K2_85650, made(SHAPE(2091), {get(i_85651, NM(516), SITE(128330)), add(get(i_85651, NM(103), SITE(128331)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t203097 = P15_85654; ({ const Value t203098[] = {Value(11.4)}; invoke(t203097, NM(481), SITE(128332), t203098, uint32_t(1)); }); }), ({ const Value t203099 = P15_85654; ({ const Value t203100[] = {Value(0.0)}; invoke(t203099, NM(485), SITE(128333), t203100, uint32_t(1)); }); }), get(B14_85652, NM(302), SITE(128334)), get(T6_85653, NM(190), SITE(128335)), mat5_85656, Value(function(w14112, "shade", 0, {}, 0)), r4_85655})}; invoke(t203095, NM(3333), SITE(128336), t203096, uint32_t(3)); }); });
}
if (less(f14109(Value(4.0), i_85651), Value(0.8), 0)) {
{ double e_85669 = 0.0;
for (; (e_85669 < 3.0); (e_85669 = (e_85669 + 1.0))) {
(void)({ const Value t203102[] = {P15_85654, Value(((-3.0) + (e_85669 * 0.6))), f14110(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_85650, T6_85653)}; call(G.stool_3261, undefined, t203102, uint32_t(3)); });
} }
}
if (less(get(L5_85659, NM(65), SITE(128337)), Value(0.01), 1)) {
(void)({ const Value t203103[] = {K2_85650, P15_85654, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t203105 = G.NEON3_3191; element(t203105, ({ Value t203104 = listed({TX(57), TX(59), TX(2255)}); element(t203104, Jmod(num(get(i_85651, NM(516), SITE(128338))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3198, undefined, t203103, uint32_t(5)); });
}
return undefined;
}
// function 104763
Value w14181(const Call& c) { (void)c;     Value __86162 = c[0]; Value e_86163 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_86163) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_86163) * 1.54))), Value(4.0)})});
}
// villagemosque 104889
Value w14193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86255 = c[0]; Value i_86256 = c[1]; Value T6_86257 = c[2]; 
const Value t204826 = T6_86257; needObject(t204826); Value r4_86258 = get(t204826, NM(61), SITE(129319)); Value P15_86259 = ({ const Value t204827[] = {K2_86255, T6_86257, Value((less(({ const Value t204828[] = {Value(1.0)}; call(r4_86258, undefined, t204828, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3276, undefined, t204827, uint32_t(4)); }); Value wall6_86260 = ({ const Value t204829 = T6_86257; ({ const Value t204830[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t204829, NM(484), SITE(129320), t204830, uint32_t(1)); }); }); Value green5_86261 = ({ const Value t204831 = T6_86257; ({ const Value t204832[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t204831, NM(484), SITE(129321), t204832, uint32_t(1)); }); }); Value gold2_86262 = ({ const Value t204833 = T6_86257; ({ const Value t204834[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t204833, NM(484), SITE(129322), t204834, uint32_t(1)); }); }); bool old3_86263 = less(({ const Value t204835[] = {Value(2.0)}; call(r4_86258, undefined, t204835, uint32_t(1)); }), Value(0.5), 0); const Value t204836 = K2_86255; needObject(t204836); Value L5_86264 = get(t204836, NM(207), SITE(129323));
(void)({ const Value t204837 = P15_86259; ({ const Value t204838[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t204839 = T6_86257; ({ const Value t204840[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t204839, NM(484), SITE(129324), t204840, uint32_t(1)); }); })}; invoke(t204837, NM(488), SITE(129325), t204838, uint32_t(5)); }); });
(void)({ const Value t204841 = P15_86259; ({ const Value t204842[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_86260}; invoke(t204841, NM(488), SITE(129326), t204842, uint32_t(5)); }); });
{ double e_86266 = 0.0;
for (; (e_86266 < 5.0); (e_86266 = (e_86266 + 1.0))) {
{
double a3_86267 = ((-7.0) + (e_86266 * 3.5));
(void)({ const Value t204844 = P15_86259; ({ const Value t204845[] = {listed({listed({Value((a3_86267 - 1.0)), Value(0.6)}), listed({Value((a3_86267 - 1.0)), Value(2.6)}), listed({Value((a3_86267 - 0.9)), Value(3.6), Value(a3_86267), Value(4.0)}), listed({Value((a3_86267 + 0.9)), Value(3.6), Value((a3_86267 + 1.0)), Value(2.6)}), listed({Value((a3_86267 + 1.0)), Value(0.6)})}), ((e_86266 == 2.0) ? ({ const Value t204846 = T6_86257; ({ const Value t204847[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t204846, NM(484), SITE(129327), t204847, uint32_t(1)); }); }) : ({ const Value t204848[] = {K2_86255, Value((0.1 + (0.1 * e_86266)))}; call(G.pane7_3195, undefined, t204848, uint32_t(2)); }))}; invoke(t204844, NM(722), SITE(129328), t204845, uint32_t(2)); }); });
}
} }
(void)({ const Value t204849 = P15_86259; ({ const Value t204850[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green5_86261}; invoke(t204849, NM(488), SITE(129329), t204850, uint32_t(5)); }); });
if (old3_86263) {
for (Walk t204851(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t204851.next();) { const Value t204852 = listOf(t204851.now()); Value w_86268 = element(t204852, 0.0); Value y_86269 = element(t204852, 1.0); Value h4_86270 = element(t204852, 2.0);
{
(void)({ const Value t204853 = P15_86259; ({ const Value t204854[] = {listed({listed({Value((-num(w_86268))), y_86269}), listed({Value(((-num(w_86268)) * 0.4)), add(y_86269, h4_86270)}), listed({Value((num(w_86268) * 0.4)), add(y_86269, h4_86270)}), listed({w_86268, y_86269})}), green5_86261}; invoke(t204853, NM(487), SITE(129330), t204854, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t204855 = P15_86259; ({ const Value t204856[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_86260}; invoke(t204855, NM(488), SITE(129331), t204856, uint32_t(5)); }); });
(void)({ const Value t204857 = P15_86259; ({ const Value t204858[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_86262}; invoke(t204857, NM(722), SITE(129332), t204858, uint32_t(2)); }); });
}
}
(void)({ const Value t204859 = P15_86259; ({ const Value t204860[] = {listed({listed({listed({Value(0.0), Value((old3_86263 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_86263 ? 14.0 : 13.4))})})}), gold2_86262, Value(1.3)}; invoke(t204859, NM(210), SITE(129333), t204860, uint32_t(3)); }); });
double a2_86265 = 13.0;
(void)({ const Value t204861 = P15_86259; ({ const Value t204862[] = {Value((a2_86265 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_86260}; invoke(t204861, NM(488), SITE(129334), t204862, uint32_t(5)); }); });
(void)({ const Value t204863 = P15_86259; ({ const Value t204864[] = {Value((a2_86265 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green5_86261}; invoke(t204863, NM(488), SITE(129335), t204864, uint32_t(5)); }); });
(void)({ const Value t204865 = P15_86259; ({ const Value t204866[] = {Value((a2_86265 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_86260}; invoke(t204865, NM(488), SITE(129336), t204866, uint32_t(5)); }); });
(void)({ const Value t204867 = P15_86259; ({ const Value t204868[] = {listed({listed({Value((a2_86265 - 1.1)), Value(15.6)}), listed({Value((a2_86265 - 1.2)), Value(17.2), Value(a2_86265), Value(18.4)}), listed({Value((a2_86265 + 1.2)), Value(17.2), Value((a2_86265 + 1.1)), Value(15.6)})}), (old3_86263 ? green5_86261 : gold2_86262)}; invoke(t204867, NM(722), SITE(129337), t204868, uint32_t(2)); }); });
(void)({ const Value t204869[] = {K2_86255, P15_86259, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t204870 = T6_86257; ({ const Value t204871[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204870, NM(484), SITE(129338), t204871, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t204869, uint32_t(6)); });
if (less(get(L5_86264, NM(65), SITE(129339)), Value(0.01), 1)) {
{
(void)({ const Value t204872[] = {K2_86255, ({ const Value t204873 = P15_86259; ({ const Value t204874[] = {Value(0.0)}; invoke(t204873, NM(481), SITE(129340), t204874, uint32_t(1)); }); }), ({ const Value t204875 = P15_86259; ({ const Value t204876[] = {Value(5.0)}; invoke(t204875, NM(485), SITE(129341), t204876, uint32_t(1)); }); }), Value((14.0 * num(get(T6_86257, NM(302), SITE(129342))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_86264, NM(65), SITE(129343)))))}; call(G.glow3_3197, undefined, t204872, uint32_t(6)); });
(void)({ const Value t204877[] = {K2_86255, P15_86259, listed({listed({listed({Value((a2_86265 - 1.7)), Value(12.9)}), listed({Value((a2_86265 + 1.7)), Value(12.9)})})}), get(G.NEON3_3191, NM(97), SITE(129344)), Value(1.2)}; call(G.tube6_3198, undefined, t204877, uint32_t(5)); });
(void)({ const Value t204878[] = {K2_86255, P15_86259, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_3273, Value(1.0), Value(2.6)}; call(G.lampRow_3256, undefined, t204878, uint32_t(6)); });
}
}
return undefined;
}
// X 105886
Value f14257(double a2_86721, Value K2_86711, Value i_86712, Value d_86715) { 
return ({ const Value t205966 = K2_86711; ({ const Value t205967[] = {({ Value t205968 = get(i_86712, NM(103), SITE(130013)); add(t205968, Value((num(d_86715) * a2_86721))); }), get(i_86712, NM(522), SITE(130014))}; invoke(t205966, NM(523), SITE(130015), t205967, uint32_t(2)); }); });
}
// painttowers 106019
Value w14266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86800 = c[0]; Value i_86801 = c[1]; Value T6_86802 = c[2]; 
Value P15_86803 = ({ const Value t206225[] = {K2_86800, T6_86802, ({ const Value t206226[] = {T6_86802}; call(G.flip2_3315, undefined, t206226, uint32_t(1)); })}; call(G.P02_3312, undefined, t206225, uint32_t(3)); }); const Value t206227 = K2_86800; needObject(t206227); Value c2_86804 = get(t206227, NM(186), SITE(130174));
for (Walk t206228(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t206228.next();) { const Value t206229 = listOf(t206228.now()); Value a2_86805 = element(t206229, 0.0); Value s2_86806 = element(t206229, 1.0);
{
Value l_86809 = ({ Arr* t206230 = array(2); spread(t206230, f14268((-1.0), a2_86805)); spread(t206230, ({ const Value t206231 = f14268(1.0, a2_86805); invoke(t206231, NM(59), SITE(130175), nullptr, uint32_t(0)); })); Value{t206230}; });
(void)({ const Value t206232 = P15_86803; ({ const Value t206233[] = {l_86809, ({ const Value t206234 = T6_86802; ({ const Value t206235[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t206234, NM(484), SITE(130176), t206235, uint32_t(1)); }); })}; invoke(t206232, NM(487), SITE(130177), t206233, uint32_t(2)); }); });
(void)({ const Value t206236 = c2_86804; invoke(t206236, NM(35), SITE(130178), nullptr, uint32_t(0)); });
(void)({ const Value t206237 = c2_86804; invoke(t206237, NM(119), SITE(130179), nullptr, uint32_t(0)); });
for (Walk t206238(l_86809); t206238.next();) { const Value t206239 = listOf(t206238.now()); Value x_86814 = element(t206239, 0.0); Value y_86815 = element(t206239, 1.0);
(void)({ const Value t206240 = c2_86804; ({ const Value t206241[] = {({ const Value t206242 = P15_86803; ({ const Value t206243[] = {x_86814}; invoke(t206242, NM(481), SITE(130180), t206243, uint32_t(1)); }); }), ({ const Value t206244 = P15_86803; ({ const Value t206245[] = {y_86815}; invoke(t206244, NM(485), SITE(130181), t206245, uint32_t(1)); }); })}; invoke(t206240, NM(276), SITE(130182), t206241, uint32_t(2)); }); });
}
(void)({ const Value t206246 = c2_86804; invoke(t206246, NM(121), SITE(130183), nullptr, uint32_t(0)); });
(void)({ const Value t206247 = P15_86803; ({ const Value t206248[] = {Value((num(a2_86805) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t206249 = T6_86802; ({ const Value t206250[] = {element(G.STRONG_3110, s2_86806)}; invoke(t206249, NM(484), SITE(130184), t206250, uint32_t(1)); }); }), Value(false)}; invoke(t206247, NM(488), SITE(130185), t206248, uint32_t(6)); }); });
(void)({ const Value t206251 = P15_86803; ({ const Value t206252[] = {Value((num(a2_86805) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t206253 = T6_86802; ({ const Value t206254[] = {({ Value t206255 = G.STRONG_3110; element(t206255, add(s2_86806, Value(2.0))); })}; invoke(t206253, NM(484), SITE(130186), t206254, uint32_t(1)); }); }), Value(false)}; invoke(t206251, NM(488), SITE(130187), t206252, uint32_t(6)); }); });
(void)({ const Value t206256 = P15_86803; ({ const Value t206257[] = {Value((num(a2_86805) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t206258 = T6_86802; ({ const Value t206259[] = {({ Value t206260 = G.STRONG_3110; element(t206260, add(s2_86806, Value(1.0))); })}; invoke(t206258, NM(484), SITE(130188), t206259, uint32_t(1)); }); }), Value(false)}; invoke(t206256, NM(488), SITE(130189), t206257, uint32_t(6)); }); });
{ double e_86816 = 0.0;
for (; (e_86816 < 7.0); (e_86816 = (e_86816 + 1.0))) {
{
double x_86817 = ({ double t206262 = (num(a2_86805) - 21.0); (t206262 + (e_86816 * 7.0)); });
(void)({ const Value t206263 = P15_86803; ({ const Value t206264[] = {listed({listed({Value((x_86817 - 3.4)), Value(23.0)}), listed({Value(x_86817), Value(36.0)}), listed({Value((x_86817 + 3.4)), Value(23.0)})}), ({ const Value t206265 = T6_86802; ({ const Value t206266[] = {({ Value t206267 = G.STRONG_3110; element(t206267, Jmod(num(add(s2_86806, Value(e_86816))), 5.0)); })}; invoke(t206265, NM(484), SITE(130190), t206266, uint32_t(1)); }); }), Value(false)}; invoke(t206263, NM(487), SITE(130191), t206264, uint32_t(3)); }); });
(void)({ const Value t206268 = P15_86803; ({ const Value t206269[] = {Value(x_86817), Value((48.0 + (5.0 * double(i32(e_86816) & i32(1.0))))), Value(4.4), ({ const Value t206270 = T6_86802; ({ const Value t206271[] = {({ Value t206272 = G.STRONG_3110; element(t206272, Jmod(num(add(add(s2_86806, Value(e_86816)), Value(2.0))), 8.0)); })}; invoke(t206270, NM(484), SITE(130192), t206271, uint32_t(1)); }); }), Value(false)}; invoke(t206268, NM(349), SITE(130193), t206269, uint32_t(5)); }); });
(void)({ const Value t206273 = P15_86803; ({ const Value t206274[] = {listed({listed({Value((x_86817 - 3.4)), Value(74.0)}), listed({Value(x_86817), Value(63.0)}), listed({Value((x_86817 + 3.4)), Value(74.0)})}), ({ const Value t206275 = T6_86802; ({ const Value t206276[] = {({ Value t206277 = G.STRONG_3110; element(t206277, Jmod(num(add(add(s2_86806, Value(e_86816)), Value(1.0))), 6.0)); })}; invoke(t206275, NM(484), SITE(130194), t206276, uint32_t(1)); }); }), Value(false)}; invoke(t206273, NM(487), SITE(130195), t206274, uint32_t(3)); }); });
}
} }
(void)({ const Value t206278 = P15_86803; ({ const Value t206279[] = {listed({listed({add(a2_86805, Value(7.0)), Value(0.0)}), listed({add(a2_86805, Value(9.0)), Value(100.0)}), listed({add(a2_86805, Value(30.0)), Value(100.0)}), listed({add(a2_86805, Value(30.0)), Value(0.0)})}), ({ const Value t206280[] = {K2_86800, Value(0.15)}; call(G.shade8_3314, undefined, t206280, uint32_t(2)); }), Value(false)}; invoke(t206278, NM(487), SITE(130196), t206279, uint32_t(3)); }); });
(void)({ const Value t206281 = c2_86804; invoke(t206281, NM(40), SITE(130197), nullptr, uint32_t(0)); });
(void)({ const Value t206282 = P15_86803; ({ const Value t206283[] = {listed({({ Arr* t206284 = array(2); spread(t206284, l_86809); t206284->push(element(l_86809, 0.0)); Value{t206284}; })}), get(T6_86802, NM(49), SITE(130198)), Value(1.0)}; invoke(t206282, NM(210), SITE(130199), t206283, uint32_t(3)); }); });
}
}
(void)({ const Value t206285 = P15_86803; ({ const Value t206286[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T6_86802, NM(49), SITE(130200)), Value(1.0)}; invoke(t206285, NM(210), SITE(130201), t206286, uint32_t(3)); }); });
if (less(get(get(K2_86800, NM(207), SITE(130202)), NM(65), SITE(130203)), Value(0.01), 1)) {
(void)({ const Value t206287[] = {K2_86800, P15_86803, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED14_3310, Value(1.0), Value(5.0)}; call(G.lampRow_3256, undefined, t206287, uint32_t(6)); });
}
return undefined;
}
// nightfood 106473
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87147 = c[0]; Value i_87148 = c[1]; Value T6_87149 = c[2]; 
Value P15_87150 = ({ const Value t207363[] = {K2_87147, i_87148, T6_87149}; call(G.PT2_3313, undefined, t207363, uint32_t(3)); }); const Value t207364 = K2_87147; needObject(t207364); Value L5_87151 = get(t207364, NM(207), SITE(130819)); Value c2_87152 = get(t207364, NM(186), SITE(130820)); Value time_87153 = get(t207364, NM(507), SITE(130821)); double t_87155 = Jmod((Jmod(num(get(get(K2_87147, NM(268), SITE(130822)), NM(174), SITE(130823))), 24.0) + 24.0), 24.0); Value eve6_87156 = ({ Value t207367 = ({ const Value t207365[] = {Value(t_87155), Value(16.8), Value(18.6)}; call(G.ease_267, undefined, t207365, uint32_t(3)); }); add(t207367, Value(((t_87155 < 6.0) ? (1.0 - num(({ const Value t207366[] = {Value(t_87155), Value(0.0), Value(1.4)}; call(G.ease_267, undefined, t207366, uint32_t(3)); }))) : 0.0))); });
{ double e_87160 = 0.0;
for (; (e_87160 < 9.0); (e_87160 = (e_87160 + 1.0))) {
{
double a2_87161 = ((-22.0) + (e_87160 * 5.0));
(void)({ const Value t207369 = P15_87150; ({ const Value t207370[] = {listed({listed({listed({Value((a2_87161 + 1.9)), Value(0.8)}), listed({Value((a2_87161 + 1.9)), Value(2.7)})})}), ({ const Value t207371 = T6_87149; ({ const Value t207372[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t207371, NM(484), SITE(130824), t207372, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_87149, NM(302), SITE(130825))))))}; invoke(t207369, NM(210), SITE(130826), t207370, uint32_t(3)); }); });
(void)({ const Value t207373 = P15_87150; ({ const Value t207374[] = {listed({listed({Value((a2_87161 - 0.1)), Value(2.3)}), listed({Value((a2_87161 + 0.5)), Value(2.75)}), listed({Value((a2_87161 + 1.9)), Value(2.95)}), listed({Value((a2_87161 + 3.3)), Value(2.75)}), listed({Value((a2_87161 + 3.9)), Value(2.3)})}), ({ const Value t207375 = T6_87149; ({ const Value t207376[] = {({ Value t207377 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t207377, Jmod(e_87160, 4.0)); })}; invoke(t207375, NM(484), SITE(130827), t207376, uint32_t(1)); }); })}; invoke(t207373, NM(487), SITE(130828), t207374, uint32_t(2)); }); });
(void)({ const Value t207378 = P15_87150; ({ const Value t207379[] = {Value(a2_87161), Value(0.0), Value(3.8), Value(0.85), ({ const Value t207380 = T6_87149; ({ const Value t207381[] = {({ Value t207382 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t207382, Jmod(e_87160, 3.0)); })}; invoke(t207380, NM(484), SITE(130829), t207381, uint32_t(1)); }); })}; invoke(t207378, NM(488), SITE(130830), t207379, uint32_t(5)); }); });
if (less(eve6_87156, Value(0.3), 1)) {
{ double k_87162 = 0.0;
for (; (k_87162 < 8.0); (k_87162 = (k_87162 + 1.0))) {
(void)({ const Value t207384 = P15_87150; ({ const Value t207385[] = {Value(((a2_87161 + 0.3) + (k_87162 * 0.45))), Value(1.0), Value(0.16), ({ const Value t207386 = T6_87149; ({ const Value t207387[] = {({ Value t207389 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t207389, Jmod(({ double t207388 = e_87160; (t207388 + k_87162); }), 3.0)); })}; invoke(t207386, NM(484), SITE(130831), t207387, uint32_t(1)); }); }), Value(false)}; invoke(t207384, NM(349), SITE(130832), t207385, uint32_t(5)); }); });
} }
}
if (less(eve6_87156, Value(0.05), 1)) {
{
(void)({ const Value t207390 = P15_87150; ({ const Value t207391[] = {listed({listed({listed({Value((a2_87161 + 0.2)), Value(0.85)}), listed({Value((a2_87161 + 0.2)), Value(2.0)})})}), get(T6_87149, NM(49), SITE(130833)), Value(0.9)}; invoke(t207390, NM(210), SITE(130834), t207391, uint32_t(3)); }); });
(void)({ Value t207396 = add(add(get(i_87148, NM(103), SITE(130835)), Value(a2_87161)), Value(2.0)); Value t207397 = add(get(i_87148, NM(522), SITE(130836)), Value(0.5)); f14316(t207396, t207397, ({ Obj* t207392 = object(3); copyInto(t207392, ({ const Value t207393 = K2_87147; ({ const Value t207394[] = {({ Value t207395 = get(i_87148, NM(516), SITE(130837)); add(t207395, Value(e_87160)); })}; invoke(t207393, NM(578), SITE(130838), t207394, uint32_t(1)); }); })); t207392->put(NM(370), Value((truthy(double(i32(e_87160) & i32(1.0))) ? 1.0 : (-1.0)))); t207392->put(NM(588), TX(12930)); Value{t207392}; }), c2_87152, P15_87150, K2_87147); });
{ double q2_87163 = 0.0;
for (; (q2_87163 < 4.0); (q2_87163 = (q2_87163 + 1.0))) {
{
Value u_87164 = ({ double t207399 = q2_87163; f379(time_87153, 0.2, t207399, Value(4.0), Value((e_87160 * 0.13))); });
if ((Jmod(e_87160, 2.0) == 0.0)) {
(void)({ Value t207408 = ({ const Value t207400 = P15_87150; ({ const Value t207401[] = {add(Value((a2_87161 + 1.5)), u_87164)}; invoke(t207400, NM(481), SITE(130839), t207401, uint32_t(1)); }); }); Value t207409 = ({ const Value t207402 = P15_87150; ({ const Value t207403[] = {Value((1.2 + (4.6 * num(u_87164))))}; invoke(t207402, NM(485), SITE(130840), t207403, uint32_t(1)); }); }); double t207410 = ({ double t207404 = (0.3 + (1.3 * num(u_87164))); (t207404 * num(get(T6_87149, NM(302), SITE(130841)))); }); Value t207411 = ({ const Value t207405 = K2_87147; ({ const Value t207406[] = {get(L5_87151, NM(506), SITE(130842)), G.WARM17_3308, Value((0.4 * num(get(L5_87151, NM(65), SITE(130843)))))}; invoke(t207405, NM(480), SITE(130844), t207406, uint32_t(3)); }); }); double t207412 = ({ double t207407 = (0.36 * num(eve6_87156)); (t207407 * (1.0 - num(u_87164))); }); f417(c2_87152, t207408, t207409, t207410, t207411, Value(t207412), Value(q2_87163)); });
}
}
} }
}
}
}
} }
{ double e_87165 = 0.0;
for (; (e_87165 < 8.0); (e_87165 = (e_87165 + 1.0))) {
if ((less(eve6_87156, Value(0.3), 1) || (e_87165 < 2.0))) {
(void)({ double t207423 = ({ double t207416 = ({ double t207414 = (num(get(i_87148, NM(103), SITE(130845))) - 20.0); (t207414 + (e_87165 * 5.6)); }); (t207416 + (1.6 * std::sin(({ double t207415 = (num(time_87153) * 0.15); (t207415 + (e_87165 * 2.0)); })))); }); double t207424 = (num(get(i_87148, NM(522), SITE(130846))) - 1.8); f14316(Value(t207423), Value(t207424), ({ Obj* t207417 = object(3); copyInto(t207417, ({ const Value t207418 = K2_87147; ({ const Value t207419[] = {Value(({ double t207420 = Jmod(num(get(i_87148, NM(516), SITE(130847))), 50.0); (t207420 + e_87165); }))}; invoke(t207418, NM(578), SITE(130848), t207419, uint32_t(1)); }); })); t207417->put(NM(370), Value(((std::cos(({ double t207421 = (num(time_87153) * 0.15); (t207421 + (e_87165 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t207417->put(NM(784), (truthy(Jmod(e_87165, 3.0)) ? Value(({ double t207422 = (num(time_87153) * 2.4); (t207422 + e_87165); })) : ({ 0.0; undefined; }))); Value{t207417}; }), c2_87152, P15_87150, K2_87147); });
}
} }
for (Walk t207425(listed({Value((-26.0)), Value(25.0)})); t207425.next();) { Value a2_87166 = t207425.now();
(void)({ Value t207428 = add(get(i_87148, NM(103), SITE(130849)), a2_87166); Value t207429 = get(i_87148, NM(522), SITE(130850)); double t207430 = double(i32(num(a2_87166)) & i32(7.0)); Value t207431 = get(T6_87149, NM(484), SITE(130851)); Value t207432 = ({ 0.0; undefined; }); f3001(K2_87147, TX(2240), t207428, t207429, Value(10.0), Value(t207430), t207431, t207432, ({ const Value t207426 = P15_87150; ({ const Value t207427[] = {Value(0.0)}; invoke(t207426, NM(485), SITE(130852), t207427, uint32_t(1)); }); })); });
}
if (less(get(L5_87151, NM(65), SITE(130853)), Value(0.01), 1)) {
{
(void)({ const Value t207433[] = {K2_87147, P15_87150, ({ const Value t207434 = global(NM(122), SITE(130854)); ({ const Value t207435[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14317, "", 2, {}, 2))}; invoke(t207434, NM(123), SITE(130855), t207435, uint32_t(2)); }); }), G.OIL_3311, eve6_87156, Value(2.4)}; call(G.lampRow_3256, undefined, t207433, uint32_t(6)); });
(void)({ const Value t207436[] = {K2_87147, ({ const Value t207437 = P15_87150; ({ const Value t207438[] = {Value(0.0)}; invoke(t207437, NM(481), SITE(130856), t207438, uint32_t(1)); }); }), ({ const Value t207439 = P15_87150; ({ const Value t207440[] = {Value(2.0)}; invoke(t207439, NM(485), SITE(130857), t207440, uint32_t(1)); }); }), Value((25.0 * num(get(T6_87149, NM(302), SITE(130858))))), G.OIL_3311, Value(({ double t207441 = (0.3 * num(eve6_87156)); (t207441 * num(get(L5_87151, NM(65), SITE(130859)))); }))}; call(G.glow3_3197, undefined, t207436, uint32_t(6)); });
}
}
return undefined;
}
// f3 106582
Value f14325(Value q2_87214, Value K2_87209) { 
return ({ const Value t207623 = K2_87209; ({ const Value t207624[] = {({ const Value t207625 = K2_87209; ({ const Value t207626[] = {({ const Value t207627 = get(K2_87209, NM(207), SITE(130976)); ({ const Value t207628[] = {q2_87214}; invoke(t207627, NM(193), SITE(130977), t207628, uint32_t(1)); }); }), get(get(K2_87209, NM(207), SITE(130978)), NM(104), SITE(130979)), Value((0.3 * num(get(get(K2_87209, NM(207), SITE(130980)), NM(65), SITE(130981)))))}; invoke(t207625, NM(480), SITE(130982), t207626, uint32_t(3)); }); })}; invoke(t207623, NM(479), SITE(130983), t207624, uint32_t(1)); }); });
}
// function 108479
Value w14474(const Call& c) { (void)c;   const Value f3_87739 = c.fn->held_()[0];  Value S44_87740 = c[0]; 
(void)({ const bool t208768 = true; set(S44_87740, NM(3339), Value(t208768), SITE(131671)); t208768; });
(void)({ const Value t208769[] = {S44_87740}; call(f3_87739, undefined, t208769, uint32_t(1)); });
return undefined;
}
// park 109544
Value w14556(const Call& c) { (void)c;     Value K2_87999 = c[0]; Value o_88000 = c[1]; Value z_88001 = c[2]; Value H7_88002 = c[3]; 
return ({ const Value t209255 = K2_87999; ({ const Value t209256[] = {({ Obj* t209257 = object(2); copyInto(t209257, o_88000); t209257->put(NM(1518), Value(equal(Value(kindOf(get(o_88000, NM(152), SITE(131932)))), TX(1962)))); Value{t209257}; }), z_88001, H7_88002}; invoke(t209255, NM(1604), SITE(131933), t209256, uint32_t(3)); }); });
}
// palmetto 109646
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88071 = c[0]; 
Value m3_88072 = Value(array());
{ double i_88073 = 0.0;
for (; (i_88073 < 6.0); (i_88073 = (i_88073 + 1.0))) {
{
Value a2_88074 = ({ Value t209384 = ({ const Value t209382[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_88073 / 5.0))}; call(G.mix3_265, undefined, t209382, uint32_t(3)); }); add(t209384, Value((0.2 * (num(({ const Value t209383[] = {s2_88071, Value(i_88073)}; call(G.hash_268, undefined, t209383, uint32_t(2)); })) - 0.5)))); }); double L5_88075 = (0.5 + (0.24 * num(({ const Value t209385[] = {s2_88071, Value(i_88073), Value(2.0)}; call(G.hash_268, undefined, t209385, uint32_t(3)); })))); double x_88076 = ((std::cos(num(a2_88074)) * L5_88075) * 0.9); double y_88077 = (std::sin(num(a2_88074)) * L5_88075); Value fan2_88078 = listed({listed({Value((x_88076 * 0.9)), Value((y_88077 * 0.9))})});
(void)({ const Value t209386 = m3_88072; ({ const Value t209387[] = {({ const Value t209388[] = {Value(0.0), Value(0.0), Value(x_88076), Value(y_88077), Value(0.012), Value(0.008)}; call(G.stick3_3206, undefined, t209388, uint32_t(6)); })}; invoke(t209386, NM(2), SITE(131991), t209387, uint32_t(1)); }); });
{ double e_88079 = 0.0;
for (; (e_88079 <= 8.0); (e_88079 = (e_88079 + 1.0))) {
{
Value b_88080 = add(a2_88074, Value(((e_88079 - 4.0) * 0.32))); double r4_88081 = (truthy(double(i32(e_88079) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t209390 = fan2_88078; ({ const Value t209391[] = {listed({Value((x_88076 + (std::cos(num(b_88080)) * r4_88081))), Value(Jmax(0.01, (y_88077 + ((std::sin(num(b_88080)) * r4_88081) * 0.9))))})}; invoke(t209390, NM(2), SITE(131992), t209391, uint32_t(1)); }); });
}
} }
(void)({ const Value t209392 = m3_88072; ({ const Value t209393[] = {fan2_88078}; invoke(t209392, NM(2), SITE(131993), t209393, uint32_t(1)); }); });
}
} }
return ({ const Value t209394[] = {m3_88072}; call(G.many3_3205, undefined, t209394, uint32_t(1)); });
}
// liveoak 109680
Value w14575(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209425[] = {Value(5.0), ({ const Value t209426[] = {G.liveoak_3453}; call(G.mid3_3226, undefined, t209426, uint32_t(1)); })}; call(G.set7_3203, undefined, t209425, uint32_t(2)); });
}
// q2 110082
Value f14594(Value z_88165, Value x_88166, Value h4_88167, Value K2_88151, Value i_88152) { 
return listed({({ const Value t209631 = K2_88151; ({ const Value t209632[] = {add(get(i_88152, NM(103), SITE(132106)), x_88166), z_88165}; invoke(t209631, NM(523), SITE(132107), t209632, uint32_t(2)); }); }), ({ const Value t209633 = K2_88151; ({ const Value t209634[] = {h4_88167, z_88165}; invoke(t209633, NM(524), SITE(132108), t209634, uint32_t(2)); }); })});
}
// swimmer 110949
Value w14661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88742 = c[0]; Value X_88743 = c[1]; Value z_88744 = c[2]; Value seed2_88745 = c[3]; 
double m3_88746 = ({ Value t211562 = get(K2_88742, NM(116), SITE(133237)); (num(t211562) / num(add(z_88744, get(K2_88742, NM(517), SITE(133238))))); }); Value x_88747 = ({ const Value t211563 = K2_88742; ({ const Value t211564[] = {X_88743, z_88744}; invoke(t211563, NM(523), SITE(133239), t211564, uint32_t(2)); }); }); Value y_88748 = ({ const Value t211565 = K2_88742; ({ const Value t211566[] = {Value(0.0), z_88744}; invoke(t211565, NM(524), SITE(133240), t211566, uint32_t(2)); }); });
(void)({ Value t211574 = get(K2_88742, NM(186), SITE(133247)); ({ const Value t211573 = ({ const Value t211567 = K2_88742; ({ const Value t211568[] = {({ const Value t211569 = K2_88742; ({ const Value t211570[] = {({ const Value t211571 = get(K2_88742, NM(207), SITE(133241)); ({ const Value t211572[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t211571, NM(193), SITE(133242), t211572, uint32_t(1)); }); }), get(get(K2_88742, NM(207), SITE(133243)), NM(104), SITE(133244)), Value(0.25)}; invoke(t211569, NM(480), SITE(133245), t211570, uint32_t(3)); }); })}; invoke(t211567, NM(479), SITE(133246), t211568, uint32_t(1)); }); }); set(t211574, NM(27), t211573, SITE(133248)); t211573; }); });
(void)({ const Value t211575 = get(K2_88742, NM(186), SITE(133249)); invoke(t211575, NM(119), SITE(133250), nullptr, uint32_t(0)); });
(void)({ const Value t211576 = get(K2_88742, NM(186), SITE(133251)); ({ const Value t211577[] = {x_88747, Value((num(y_88748) - (0.2 * m3_88746))), Value(Jmax(1.0, (0.17 * m3_88746))), Value(0.0), Value(G.TAU44_3431)}; invoke(t211576, NM(275), SITE(133252), t211577, uint32_t(5)); }); });
(void)({ const Value t211578 = get(K2_88742, NM(186), SITE(133253)); invoke(t211578, NM(204), SITE(133254), nullptr, uint32_t(0)); });
(void)({ Value t211582 = get(K2_88742, NM(186), SITE(133258)); ({ const Value t211581 = ({ const Value t211579 = K2_88742; ({ const Value t211580[] = {G.WHITE17_3432, Value((0.3 + (0.3 * num(get(get(K2_88742, NM(207), SITE(133255)), NM(502), SITE(133256))))))}; invoke(t211579, NM(479), SITE(133257), t211580, uint32_t(2)); }); }); set(t211582, NM(27), t211581, SITE(133259)); t211581; }); });
(void)({ const Value t211583 = get(K2_88742, NM(186), SITE(133260)); ({ const Value t211584[] = {Value((num(x_88747) - (0.5 * m3_88746))), y_88748, Value(m3_88746), Value(1.0)}; invoke(t211583, NM(46), SITE(133261), t211584, uint32_t(4)); }); });
(void)({ seed2_88745; undefined; });
return undefined;
}
// bonfire 111134
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88900 = c[0]; Value q2_88901 = c[1]; Value T6_88902 = c[2]; 
Value P15_88903 = ({ const Value t211959[] = {K2_88900, T6_88902}; call(G.small6_3444, undefined, t211959, uint32_t(2)); }); Value t_88904 = get(K2_88900, NM(507), SITE(133504)); double f3_88905 = (0.8 + ({ double t211960 = (0.2 * std::sin((num(t_88904) * 9.0))); (t211960 * std::sin((num(t_88904) * 5.3))); }));
(void)({ const Value t211961[] = {K2_88900, ({ const Value t211962 = P15_88903; ({ const Value t211963[] = {Value(0.0)}; invoke(t211962, NM(481), SITE(133505), t211963, uint32_t(1)); }); }), ({ const Value t211964 = P15_88903; ({ const Value t211965[] = {Value(0.6)}; invoke(t211964, NM(485), SITE(133506), t211965, uint32_t(1)); }); }), Value((4.4 * num(get(T6_88902, NM(302), SITE(133507))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_88905) * num(get(get(K2_88900, NM(207), SITE(133508)), NM(65), SITE(133509)))))}; call(G.glow3_3197, undefined, t211961, uint32_t(6)); });
for (Walk t211966(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t211966.next();) { const Value t211967 = listOf(t211966.now()); Value a2_88906 = element(t211967, 0.0); Value h4_88907 = element(t211967, 1.0); Value col_88908 = element(t211967, 2.0);
(void)({ const Value t211968 = P15_88903; ({ const Value t211969[] = {listed({listed({Value((num(a2_88906) - 0.4)), Value(0.05)}), listed({Value((num(a2_88906) - 0.35)), Value((0.5 * num(h4_88907))), add(a2_88906, Value((0.1 * std::sin(({ double t211970 = (num(t_88904) * 7.0); (t211970 + (num(a2_88906) * 9.0)); }))))), Value(((1.3 * num(h4_88907)) * f3_88905))}), listed({add(a2_88906, Value(0.4)), Value((0.5 * num(h4_88907))), add(a2_88906, Value(0.4)), Value(0.05)})}), ({ const Value t211971 = K2_88900; ({ const Value t211972[] = {col_88908, Value(0.92)}; invoke(t211971, NM(479), SITE(133510), t211972, uint32_t(2)); }); }), Value(false)}; invoke(t211968, NM(722), SITE(133511), t211969, uint32_t(3)); }); });
}
(void)({ const Value t211973 = P15_88903; ({ const Value t211974[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t211975 = T6_88902; ({ const Value t211976[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t211975, NM(204), SITE(133512), t211976, uint32_t(1)); }); }), Value(2.0)}; invoke(t211973, NM(210), SITE(133513), t211974, uint32_t(3)); }); });
for (Walk t211977(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t211977.next();) { const Value t211978 = listOf(t211977.now()); Value a2_88909 = element(t211978, 0.0); Value d_88910 = element(t211978, 1.0);
(void)({ const Value t211979 = K2_88900; ({ const Value t211980[] = {add(get(q2_88901, NM(103), SITE(133514)), a2_88909), get(q2_88901, NM(522), SITE(133515)), ({ Obj* t211981 = object(4); copyInto(t211981, ({ const Value t211982 = K2_88900; ({ const Value t211983[] = {Value(({ double t211984 = (double(i32((num(a2_88909) * 7.0)) | i32(0.0)) + 50.0); (t211984 + double(i32(num(get(q2_88901, NM(532), SITE(133516)))) & i32(7.0))); }))}; invoke(t211982, NM(578), SITE(133517), t211983, uint32_t(1)); }); })); t211981->put(NM(361), TX(1323)); t211981->put(NM(818), TX(2172)); t211981->put(NM(370), d_88910); Value{t211981}; })}; invoke(t211979, NM(579), SITE(133518), t211980, uint32_t(3)); }); });
}
return undefined;
}
// fruitstand 111392
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89113 = c[0]; Value q2_89114 = c[1]; Value T6_89115 = c[2]; 
Value P15_89116 = ({ const Value t212579[] = {K2_89113, T6_89115}; call(G.small6_3444, undefined, t212579, uint32_t(2)); }); Value f3_89117 = get(T6_89115, NM(204), SITE(133940)); const Value t212580 = T6_89115; needObject(t212580); Value r4_89118 = get(t212580, NM(61), SITE(133941));
(void)({ const Value t212581 = T6_89115; ({ const Value t212582[] = {get(T6_89115, NM(7), SITE(133942)), get(T6_89115, NM(8), SITE(133943)), Value(3.0)}; invoke(t212581, NM(239), SITE(133944), t212582, uint32_t(3)); }); });
(void)({ const Value t212583 = P15_89116; ({ const Value t212584[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t212585[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_89117, undefined, t212585, uint32_t(1)); }), Value(1.6)}; invoke(t212583, NM(210), SITE(133945), t212584, uint32_t(3)); }); });
(void)({ const Value t212586 = P15_89116; ({ const Value t212587[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t212588[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_89117, undefined, t212588, uint32_t(1)); })}; invoke(t212586, NM(487), SITE(133946), t212587, uint32_t(2)); }); });
{ double e_89119 = 0.0;
for (; (e_89119 < 6.0); (e_89119 = (e_89119 + 1.0))) {
if (truthy(double(i32(e_89119) & i32(1.0)))) {
(void)({ const Value t212590 = P15_89116; ({ const Value t212591[] = {listed({listed({Value(((-2.9) + (e_89119 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_89119 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_89119 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_89119 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t212592[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_89117, undefined, t212592, uint32_t(1)); }), Value(false)}; invoke(t212590, NM(487), SITE(133947), t212591, uint32_t(3)); }); });
}
} }
(void)({ const Value t212593 = K2_89113; ({ const Value t212594[] = {add(get(q2_89114, NM(103), SITE(133948)), Value(0.4)), add(get(q2_89114, NM(522), SITE(133949)), Value(0.6)), ({ Obj* t212595 = object(3); copyInto(t212595, ({ const Value t212596 = K2_89113; ({ const Value t212597[] = {get(q2_89114, NM(532), SITE(133950))}; invoke(t212596, NM(578), SITE(133951), t212597, uint32_t(1)); }); })); t212595->put(NM(297), Value(2.0)); t212595->put(NM(597), TX(13434)); Value{t212595}; })}; invoke(t212593, NM(579), SITE(133952), t212594, uint32_t(3)); }); });
(void)({ const Value t212598 = P15_89116; ({ const Value t212599[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t212600[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_89117, undefined, t212600, uint32_t(1)); })}; invoke(t212598, NM(488), SITE(133953), t212599, uint32_t(5)); }); });
{ double e_89120 = 0.0;
for (; (e_89120 < 11.0); (e_89120 = (e_89120 + 1.0))) {
(void)({ const Value t212602 = P15_89116; ({ const Value t212603[] = {Value(((-2.05) + (e_89120 * 0.41))), Value((1.08 + (double(i32(e_89120) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t212604[] = {({ Value t212605 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t212605, Jmod(double(i32((e_89120 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_89117, undefined, t212604, uint32_t(1)); }), Value(false)}; invoke(t212602, NM(349), SITE(133954), t212603, uint32_t(5)); }); });
} }
(void)({ const Value t212606 = P15_89116; ({ const Value t212607[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t212608[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_89117, undefined, t212608, uint32_t(1)); })}; invoke(t212606, NM(488), SITE(133955), t212607, uint32_t(5)); }); });
(void)({ const Value t212609 = P15_89116; ({ const Value t212610[] = {({ Value t212612 = listed({TX(13435), TX(13436), TX(13437), TX(13438)}); element(t212612, double(i32((num(({ const Value t212611[] = {Value(1.0)}; call(r4_89118, undefined, t212611, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t212613 = K2_89113; ({ const Value t212614[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t212613, NM(479), SITE(133956), t212614, uint32_t(1)); }); })}; invoke(t212609, NM(39), SITE(133957), t212610, uint32_t(5)); }); });
(void)({ const Value t212615[] = {K2_89113, made(SHAPE(521), {TX(1737), Value((num(get(q2_89114, NM(103), SITE(133958))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t212616 = G.COATS5_3448; element(t212616, double(i32(num(get(q2_89114, NM(532), SITE(133959)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_89114, NM(522), SITE(133960))) - 0.4)), (less(get(q2_89114, NM(522), SITE(133963)), Value(52.0), 0) ? get(get(K2_89113, NM(515), SITE(133961)), NM(42), SITE(133962)) : Value(function(w14713, "", 1, {K2_89113, q2_89114}, 2)))}; call(G.park_3447, undefined, t212615, uint32_t(4)); });
return undefined;
}
// buoyqueue 111505
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89213 = c[0]; Value q2_89214 = c[1]; Value T6_89215 = c[2]; 
Value P15_89216 = ({ const Value t212887[] = {K2_89213, T6_89215}; call(G.small6_3444, undefined, t212887, uint32_t(2)); }); Value f3_89217 = get(T6_89215, NM(204), SITE(134145));
(void)({ const Value t212888 = P15_89216; ({ const Value t212889[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t212890[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_89217, undefined, t212890, uint32_t(1)); })}; invoke(t212888, NM(722), SITE(134146), t212889, uint32_t(2)); }); });
(void)({ const Value t212891 = P15_89216; ({ const Value t212892[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t212893[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89217, undefined, t212893, uint32_t(1)); }), Value(false)}; invoke(t212891, NM(488), SITE(134147), t212892, uint32_t(6)); }); });
(void)({ const Value t212894 = P15_89216; ({ const Value t212895[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t212896[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_89217, undefined, t212896, uint32_t(1)); }), Value(false)}; invoke(t212894, NM(488), SITE(134148), t212895, uint32_t(6)); }); });
(void)({ const Value t212897 = P15_89216; ({ const Value t212898[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t212899[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89217, undefined, t212899, uint32_t(1)); }), Value(false)}; invoke(t212897, NM(488), SITE(134149), t212898, uint32_t(6)); }); });
(void)({ const Value t212900 = P15_89216; ({ const Value t212901[] = {TX(13446), Value(0.0), Value(1.7), Value(0.32), ({ const Value t212902 = K2_89213; ({ const Value t212903[] = {G.BLACK15_3434}; invoke(t212902, NM(479), SITE(134150), t212903, uint32_t(1)); }); })}; invoke(t212900, NM(39), SITE(134151), t212901, uint32_t(5)); }); });
(void)({ const Value t212904 = P15_89216; ({ const Value t212905[] = {TX(13447), Value(0.0), Value(1.24), Value(0.36), ({ const Value t212906 = K2_89213; ({ const Value t212907[] = {G.BLACK15_3434}; invoke(t212906, NM(479), SITE(134152), t212907, uint32_t(1)); }); })}; invoke(t212904, NM(39), SITE(134153), t212905, uint32_t(5)); }); });
{ double j_89218 = 0.0;
for (; (j_89218 < 7.0); (j_89218 = (j_89218 + 1.0))) {
(void)({ const Value t212909 = K2_89213; ({ const Value t212910[] = {({ Value t212911 = add(get(q2_89214, NM(103), SITE(134154)), Value(2.6)); add(t212911, Value((j_89218 * 0.95))); }), add(get(q2_89214, NM(522), SITE(134155)), Value(0.3)), ({ Obj* t212912 = object(5); copyInto(t212912, ({ const Value t212913 = K2_89213; ({ const Value t212914[] = {({ Value t212915 = get(q2_89214, NM(532), SITE(134156)); add(t212915, Value((j_89218 * 5.0))); })}; invoke(t212913, NM(578), SITE(134157), t212914, uint32_t(1)); }); })); t212912->put(NM(152), Value(((j_89218 == 3.0) ? 0.66 : 1.0))); t212912->put(NM(370), Value((-1.0))); t212912->put(NM(361), ((j_89218 == 5.0) ? TX(635) : TX(509))); t212912->put(NM(84), ((j_89218 == 0.0) ? TX(1078) : TX(2))); Value{t212912}; })}; invoke(t212909, NM(579), SITE(134158), t212910, uint32_t(3)); }); });
} }
(void)({ const Value t212916 = K2_89213; ({ const Value t212917[] = {Value((num(get(q2_89214, NM(103), SITE(134159))) - 2.1)), get(q2_89214, NM(522), SITE(134160)), ({ Obj* t212918 = object(3); copyInto(t212918, ({ const Value t212919 = K2_89213; ({ const Value t212920[] = {add(get(q2_89214, NM(532), SITE(134161)), Value(60.0))}; invoke(t212919, NM(578), SITE(134162), t212920, uint32_t(1)); }); })); t212918->put(NM(361), TX(1416)); t212918->put(NM(507), Value((num(get(K2_89213, NM(507), SITE(134163))) * 0.4))); Value{t212918}; })}; invoke(t212916, NM(579), SITE(134164), t212917, uint32_t(3)); }); });
return undefined;
}
// at19 113126
Value w14824(const Call& c) { (void)c;   const Value K2_89811 = c.fn->held_()[0]; const Value X_89819 = c.fn->held_()[1]; const Value H7_89823 = c.fn->held_()[2];  Value a2_89835 = c[0]; Value z_89836 = c[1]; 
return listed({({ const Value t214756 = K2_89811; ({ const Value t214757[] = {add(X_89819, a2_89835), z_89836}; invoke(t214756, NM(523), SITE(135174), t214757, uint32_t(2)); }); }), add(({ const Value t214758 = K2_89811; ({ const Value t214759[] = {H7_89823, z_89836}; invoke(t214758, NM(524), SITE(135175), t214759, uint32_t(2)); }); }), Value(1.0))});
}
// function 113373
Value w14851(const Call& c) { (void)c;     Value __90018 = c[0]; Value e_90019 = c[1]; 
return listed({Value(((-66.0) + (num(e_90019) * 15.0))), Value((8.0 + (double(i32(num(e_90019)) & i32(1.0)) * 6.0)))});
}
// canoes 113732
Value w14889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90265 = c[0]; Value q2_90266 = c[1]; Value T6_90267 = c[2]; 
Value f3_90268 = get(T6_90267, NM(204), SITE(135902)); const Value t216137 = listOf(({ const Value t216136[] = {K2_90265, T6_90267, Value(1.1), Value(34.0)}; call(G.pace3_3549, undefined, t216136, uint32_t(4)); })); Value u_90269 = element(t216137, 0.0); Value a2_90270 = element(t216137, 1.0); double dir_90271 = (less(({ const Value t216138 = T6_90267; ({ const Value t216139[] = {Value(1.0)}; invoke(t216138, NM(61), SITE(135903), t216139, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t216140[] = {K2_90265, a2_90270, Value(function(w14890, "", 0, {q2_90266, Value(dir_90271), u_90269, K2_90265, T6_90267, f3_90268}, 2))}; call(G.faded2_3550, undefined, t216140, uint32_t(3)); });
return undefined;
}
// r4 114195
Value f14936(double n3_90547, Value K2_90538, Value i_90540) { Globals& G = *now_; 
return ({ const Value t216886[] = {get(get(K2_90538, NM(515), SITE(136325)), NM(516), SITE(136326)), Value((2720.0 + n3_90547)), i_90540}; call(G.hash_268, undefined, t216886, uint32_t(3)); });
}
// function 114283
Value w14947(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90574 = c.fn->held_()[0]; const Value sd_90575 = c.fn->held_()[1];  Value b_90577 = c[0]; Value X0_90578 = c[1]; 
if (truthy(({ const Value t216955 = ({ const Value t216953 = ({ const Value t216951 = ({ const Value t216949[] = {K2_90574, add(X0_90578, Value(72.0))}; call(G.isCity_3565, undefined, t216949, uint32_t(2)); }); !truthy(t216951) ? t216951 : ({ const Value t216950[] = {K2_90574, add(X0_90578, Value(72.0)), Value(150.0)}; call(G.inTown_3564, undefined, t216950, uint32_t(3)); }); }); !truthy(t216953) ? t216953 : Value(equal(({ const Value t216952[] = {sd_90575, b_90577}; call(G.kindOf6_3563, undefined, t216952, uint32_t(2)); }), TX(13492))); }); !truthy(t216955) ? t216955 : ({ const Value t216954[] = {K2_90574, add(X0_90578, Value(72.0)), Value(40.0)}; call(G.free_3567, undefined, t216954, uint32_t(3)); }); }))) {
(void)f3383(K2_90574, b_90577);
}
return undefined;
}
// day15 114403
Value w14959(const Call& c) { (void)c;     Value e_90626 = c[0]; 
return Value(less(get(e_90626, NM(65), SITE(136467)), Value(0.6), 0));
}
// frisbee 116762
Value w15189(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91540 = c[0]; 
if ((!truthy(get(E2_91540, NM(502), SITE(137409))) || less(get(E2_91540, NM(1141), SITE(137410)), Value(0.3), 0))) {
return undefined;
}
double T6_91541 = 3.4; Value b_91542 = ({ const Value t218846[] = {({ Value t218849 = get(E2_91540, NM(174), SITE(137411)); add(t218849, Value((4.0 * num(({ const Value t218847 = E2_91540; ({ const Value t218848[] = {Value(5.0)}; invoke(t218847, NM(61), SITE(137412), t218848, uint32_t(1)); }); }))))); }), Value(T6_91541)}; call(G.flight2_3688, undefined, t218846, uint32_t(2)); }); double l_91543 = double(i32(num(get(b_91542, NM(126), SITE(137413)))) & i32(1.0)); Value u_91544 = (truthy(l_91543) ? Value((1.0 - num(get(b_91542, NM(125), SITE(137414))))) : get(b_91542, NM(125), SITE(137415)));
(void)({ const Value t218850 = E2_91540; ({ const Value t218851[] = {Value(1.0), Value((-4.0)), made(SHAPE(2148), {(truthy(l_91543) ? TX(286) : TX(1393)), Value(1.0), Value(0.0)})}; invoke(t218850, NM(425), SITE(137416), t218851, uint32_t(3)); }); });
(void)({ const Value t218852 = E2_91540; ({ const Value t218853[] = {Value(2.0), Value(4.0), made(SHAPE(2148), {(truthy(l_91543) ? TX(1393) : TX(286)), Value((-1.0)), Value(0.0)})}; invoke(t218852, NM(425), SITE(137417), t218853, uint32_t(3)); }); });
Value x_91545 = ({ const Value t218854 = get(E2_91540, NM(887), SITE(137418)); ({ const Value t218855[] = {({ const Value t218856[] = {Value((-3.6)), Value(3.6), u_91544}; call(G.mix3_265, undefined, t218856, uint32_t(3)); })}; invoke(t218854, NM(481), SITE(137419), t218855, uint32_t(1)); }); }); Value y_91546 = ({ const Value t218857 = get(E2_91540, NM(887), SITE(137420)); ({ const Value t218858[] = {Value((1.3 + (num(get(b_91542, NM(140), SITE(137421))) * 0.34)))}; invoke(t218857, NM(485), SITE(137422), t218858, uint32_t(1)); }); }); Value c2_91547 = get(get(E2_91540, NM(1204), SITE(137423)), NM(186), SITE(137424));
(void)({ const Value t218859 = c2_91547; invoke(t218859, NM(119), SITE(137425), nullptr, uint32_t(0)); });
(void)({ const Value t218860 = c2_91547; ({ const Value t218861[] = {x_91545, y_91546, Value((0.2 * num(get(E2_91540, NM(302), SITE(137426))))), Value((0.06 * num(get(E2_91540, NM(302), SITE(137427))))), Value(0.12), Value(0.0), Value(G.TAU48_3664)}; invoke(t218860, NM(324), SITE(137428), t218861, uint32_t(7)); }); });
(void)({ const Value t218864 = ({ const Value t218862 = E2_91540; ({ const Value t218863[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t218862, NM(178), SITE(137429), t218863, uint32_t(1)); }); }); set(c2_91547, NM(27), t218864, SITE(137430)); t218864; });
(void)({ const Value t218865 = c2_91547; invoke(t218865, NM(204), SITE(137431), nullptr, uint32_t(0)); });
return undefined;
}
// roof 117103
Value w15228(const Call& c) { (void)c;   const Value h4_91681 = c.fn->held_()[0]; const Value w_91680 = c.fn->held_()[1];  Value X_91686 = c[0]; Value z_91687 = c[1]; 
return Value(f3416(h4_91681, X_91686, z_91687, get(w_91680, NM(516), SITE(137635))));
}
// choose 117116
Value w15238(const Call& c) { (void)c;     Value l_91700 = c[0]; Value r4_91701 = c[1]; 
double q2_91702 = (num(r4_91701) * num(({ const Value t219167 = l_91700; ({ const Value t219168[] = {Value(function(w15239, "", 2, {}, 2)), Value(0.0)}; invoke(t219167, NM(132), SITE(137654), t219168, uint32_t(2)); }); })));
for (Walk t219169(l_91700); t219169.next();) { Value e_91705 = t219169.now();
if (((q2_91702 = ({ double t219170 = q2_91702; (t219170 - num(element(e_91705, 1.0))); })) < 0.0)) {
return element(e_91705, 0.0);
}
}
return element(element(l_91700, 0.0), 0.0);
}
// function 118736
Value w15288(const Call& c) { (void)c;      
return Value(0.0);
}
// quad 119619
Value w15329(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91995 = c.fn->held_()[0]; const Value p_91998 = c.fn->held_()[1]; const Value X_91996 = c.fn->held_()[2]; const Value G23_91997 = c.fn->held_()[3];  Value a2_92002 = c[0]; Value b_92003 = c[1]; Value h0_92004 = c[2]; Value h1_92005 = c[3]; Value col_92006 = c[4]; Value t219814 = c[5]; if (t219814.undef()) t219814 = Value(0.0); Value d0_92007 = t219814; Value t219815 = c[6]; if (t219815.undef()) t219815 = d0_92007; Value d1_92008 = t219815; Value t219816 = c[7]; if (t219816.undef()) t219816 = Value(0.5); Value ink2_92009 = t219816; 
const Value t219817 = K2_91995; needObject(t219817); Value c2_92010 = get(t219817, NM(186), SITE(138024));
(void)({ const Value t219818 = c2_92010; invoke(t219818, NM(119), SITE(138025), nullptr, uint32_t(0)); });
(void)({ const Value t219819 = c2_92010; ({ Arr* t219820 = array(1); spread(t219820, f15328(a2_92002, h0_92004, d0_92007, K2_91995, X_91996, G23_91997)); const Value t219820r = invoke(t219819, NM(326), SITE(138026), t219820->a, uint32_t(t219820->n)); keep(t219820); t219820r; }); });
(void)({ const Value t219821 = c2_92010; ({ Arr* t219822 = array(1); spread(t219822, f15328(b_92003, h0_92004, d1_92008, K2_91995, X_91996, G23_91997)); const Value t219822r = invoke(t219821, NM(276), SITE(138027), t219822->a, uint32_t(t219822->n)); keep(t219822); t219822r; }); });
(void)({ const Value t219823 = c2_92010; ({ Arr* t219824 = array(1); spread(t219824, f15328(b_92003, h1_92005, d1_92008, K2_91995, X_91996, G23_91997)); const Value t219824r = invoke(t219823, NM(276), SITE(138028), t219824->a, uint32_t(t219824->n)); keep(t219824); t219824r; }); });
(void)({ const Value t219825 = c2_92010; ({ Arr* t219826 = array(1); spread(t219826, f15328(a2_92002, h1_92005, d0_92007, K2_91995, X_91996, G23_91997)); const Value t219826r = invoke(t219825, NM(276), SITE(138029), t219826->a, uint32_t(t219826->n)); keep(t219826); t219826r; }); });
(void)({ const Value t219827 = c2_92010; invoke(t219827, NM(277), SITE(138030), nullptr, uint32_t(0)); });
(void)({ const Value t219828 = col_92006; set(c2_92010, NM(27), t219828, SITE(138031)); t219828; });
(void)({ const Value t219829 = c2_92010; invoke(t219829, NM(204), SITE(138032), nullptr, uint32_t(0)); });
if (truthy(ink2_92009)) {
{
(void)({ const Value t219832 = ({ const Value t219830 = K2_91995; ({ const Value t219831[] = {G.BLACK18_3774, ink2_92009}; invoke(t219830, NM(479), SITE(138033), t219831, uint32_t(2)); }); }); set(c2_92010, NM(289), t219832, SITE(138034)); t219832; });
(void)({ const double t219833 = 0.8; set(c2_92010, NM(290), Value(t219833), SITE(138035)); t219833; });
(void)({ const Value t219834 = c2_92010; invoke(t219834, NM(291), SITE(138036), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 120018
Value w15357(const Call& c) { (void)c;     Value x_92115 = c[0]; 
return listed({listed({x_92115, Value(11.0)}), listed({add(x_92115, Value(3.0)), Value(9.8)})});
}
// function 120458
Value w15384(const Call& c) { (void)c;   const double v_92340 = num(c.fn->held_()[0]);  Value q2_92341 = c[0]; 
return Value((num(q2_92341) * v_92340));
}
// function 121480
Value w15458(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92765 = c.fn->held_()[0]; const Value sd_92764 = c.fn->held_()[1]; const Value k_92766 = c.fn->held_()[2];  Value __92767 = c[0]; Value e_92768 = c[1]; 
double a2_92769 = ({ double t221958 = (num(e_92768) / num(n3_92765)); (t221958 * G.TAU53_3848); }); double r4_92770 = (0.78 + (0.34 * num(({ const Value t221959[] = {sd_92764, e_92768, k_92766}; call(G.hash_268, undefined, t221959, uint32_t(3)); }))));
return listed({Value((std::cos(a2_92769) * r4_92770)), Value(((std::sin(a2_92769) * r4_92770) * 0.86))});
}
// crown2 122356
Value w15557(const Call& c) { (void)c;     Value n3_93261 = c[0]; Value wide4_93262 = c[1]; Value low9_93263 = c[2]; Value high4_93264 = c[3]; Value rx_93265 = c[4]; Value ry_93266 = c[5]; Value t222934 = c[6]; if (t222934.undef()) t222934 = Value(0.0); Value lay5_93267 = t222934; 
return Value(function(w15558, "", 1, {low9_93263, n3_93261, wide4_93262, lay5_93267, high4_93264, rx_93265, ry_93266}, 2));
}
// add11 122506
Value f15580(Value e_93400, Value c2_93392, Value at19_93395) { 
(void)({ const Value t223164 = e_93400; ({ const Value t223165[] = {Value(function(w15581, "", 2, {c2_93392, at19_93395}, 2))}; invoke(t223164, NM(21), SITE(139895), t223165, uint32_t(1)); }); });
(void)({ const Value t223166 = c2_93392; invoke(t223166, NM(277), SITE(139896), nullptr, uint32_t(0)); });
return undefined;
}
// whole 123010
Value w15596(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93475 = c[0]; Value f3_93476 = c[1]; Value K2_93477 = c[2]; Value P15_93478 = c[3]; Value a2_93479 = c[4]; Value w_93480 = c[5]; Value s2_93481 = c[6]; Value X_93482 = c[7]; Value o_93483 = restArgs(c, 8); 
return ({ const Value t223311[] = {K2_93477, glue({n3_93475, s2_93481, TX(115), Value(Jround(num(add(X_93482, a2_93479))))}), ({ const Value t223312 = P15_93478; ({ const Value t223313[] = {Value(0.0)}; invoke(t223312, NM(481), SITE(139973), t223313, uint32_t(1)); }); }), ({ const Value t223314 = P15_93478; ({ const Value t223315[] = {Value(0.0)}; invoke(t223314, NM(485), SITE(139974), t223315, uint32_t(1)); }); }), get(P15_93478, NM(302), SITE(139975)), listed({Value((num(a2_93479) - 5.0)), Value(90.0), add(add(a2_93479, w_93480), Value(5.0)), Value(2.0)}), Value(function(w15597, "", 2, {f3_93476, a2_93479, w_93480, s2_93481, X_93482, o_93483}, 2)), Value(function(w15598, "", 1, {P15_93478}, 2))}; call(G.kept8_2632, undefined, t223311, uint32_t(8)); });
}
// room 128724
Value w15983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_95747 = c[0]; Value after_95748 = c[1]; 
for (Walk t229067((truthy(get(self, NM(1754), SITE(143039))) ? listed({TX(11912), TX(4008), TX(11873), TX(13823), TX(304), TX(393), TX(13822), TX(1828)}) : listed({TX(11912), TX(4008), TX(11873), TX(13823)}))); t229067.next();) { Value k_95749 = t229067.now();
{
Value b_95750 = ({ const Value t229068[] = {add(add(lengthOf(element(self, k_95749), SITE(143040)), before2_95747), after_95748)}; construct(global(NM(213), SITE(143041)), t229068, uint32_t(1)); });
(void)({ const Value t229069 = b_95750; ({ const Value t229070[] = {element(self, k_95749), before2_95747}; invoke(t229069, NM(76), SITE(143042), t229070, uint32_t(2)); }); });
(void)({ const Value t229071 = b_95750; put(self, k_95749, t229071); t229071; });
}
}
(void)({ const Value t229072 = self; const Value t229074 = get(t229072, NM(171), SITE(143043)); const Value t229075 = add(t229074, before2_95747); set(t229072, NM(171), t229075, SITE(143044)); t229075; });
return undefined;
}
// at 130680
Value w16115(const Call& c) { (void)c;   const Value p_96280 = c.fn->held_()[0]; const Value v_96283 = c.fn->held_()[1]; const Value h4_96282 = c.fn->held_()[2]; const Value out10_96276 = c.fn->held_()[3];  Value a2_96284 = c[0]; Value y_96285 = c[1]; 
return listed({({ Value t229925 = ({ Value t229924 = get(p_96280, NM(7), SITE(143757)); add(t229924, element(v_96283, 0.0)); }); add(t229925, Value((num(get(p_96280, NM(126), SITE(143758))) * num(a2_96284)))); }), Value(({ Value t229926 = add(h4_96282, y_96285); (num(t229926) - num(get(out10_96276, NM(8), SITE(143759)))); })), Value(({ Value t229928 = ({ Value t229927 = get(p_96280, NM(522), SITE(143760)); add(t229927, element(v_96283, 1.0)); }); (num(t229928) - (num(get(p_96280, NM(186), SITE(143761))) * num(a2_96284))); }))});
}
// build 131783
Value w16205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_96847 = c[0]; Value P15_96848 = c[1]; Value at19_96849 = c[2]; Value step5_96850 = c[3]; Value fine2_96851 = c[4]; Value out10_96852 = c[5]; 
Value lines7_96853 = ({ const Value t230748 = self; ({ const Value t230749[] = {get(element(P15_96848, 0.0), NM(103), SITE(144177)), get(element(P15_96848, (num(lengthOf(P15_96848, SITE(144178))) - 1.0)), NM(103), SITE(144179))}; invoke(t230748, NM(450), SITE(144180), t230749, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_96853, SITE(144181)))) {
return undefined;
}
Value c2_96854 = get(self, NM(186), SITE(144182));
for (Walk t230750(lines7_96853); t230750.next();) { Value l_96855 = t230750.now();
{
Value w_96856 = get(l_96855, NM(62), SITE(144183)); Value o_96857 = get(l_96855, NM(651), SITE(144184));
{ double i_96866 = 0.0;
for (; ({ double t230752 = i_96866; (t230752 < (num(lengthOf(P15_96848, SITE(144185))) - 1.0)); }); (i_96866 = (i_96866 + 1.0))) {
{
Value a2_96867 = element(P15_96848, i_96866); Value b_96868 = element(P15_96848, (i_96866 + 1.0)); double ea_96869 = f16207(get(a2_96867, NM(103), SITE(144186)), l_96855); double eb_96870 = f16207(get(b_96868, NM(103), SITE(144187)), l_96855);
if ((Jmax(ea_96869, eb_96870) < (-78.0))) {
continue;
}
Value A3_96871 = ({ const Value t230753 = self; ({ const Value t230754[] = {l_96855, get(a2_96867, NM(103), SITE(144188))}; invoke(t230753, NM(81), SITE(144189), t230754, uint32_t(2)); }); }); Value B14_96872 = ({ const Value t230755 = self; ({ const Value t230756[] = {l_96855, get(b_96868, NM(103), SITE(144190))}; invoke(t230755, NM(81), SITE(144191), t230756, uint32_t(2)); }); }); Value ga_96873 = ({ const Value t230757 = self; ({ const Value t230758[] = {l_96855, get(a2_96867, NM(103), SITE(144192)), TX(2288)}; invoke(t230757, NM(81), SITE(144193), t230758, uint32_t(3)); }); }); Value gb_96874 = ({ const Value t230759 = self; ({ const Value t230760[] = {l_96855, get(b_96868, NM(103), SITE(144194)), TX(2288)}; invoke(t230759, NM(81), SITE(144195), t230760, uint32_t(3)); }); }); double da_96875 = (num(A3_96871) - num(ga_96873)); double db5_96876 = (num(B14_96872) - num(gb_96874));
if ((Jmin(ea_96869, eb_96870) > (-8.0))) {
{
if (truthy(({ const Value t230761 = get(l_96855, NM(258), SITE(144196)); truthy(t230761) ? t230761 : Value((Jmax(da_96875, db5_96876) > 6.5)); }))) {
{
double t_96888 = 1.7;
(void)({ Value t230762 = add(o_96857, w_96856); double t230763 = (num(A3_96871) - t_96888); Value t230764 = listed({add(o_96857, w_96856), A3_96871}); Value t230765 = add(o_96857, w_96856); double t230766 = (num(B14_96872) - t_96888); Value t230767 = listed({add(o_96857, w_96856), B14_96872}); f16211(t230762, Value(t230763), t230764, t230765, Value(t230766), t230767, get(l_96855, NM(568), SITE(144197)), MISSING, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
(void)({ Value t230768 = add(o_96857, w_96856); Value t230769 = listed({add(o_96857, w_96856), add(A3_96871, Value((truthy(get(l_96855, NM(258), SITE(144198))) ? 1.0 : 0.5)))}); Value t230770 = add(o_96857, w_96856); Value t230771 = listed({add(o_96857, w_96856), add(B14_96872, Value((truthy(get(l_96855, NM(258), SITE(144199))) ? 1.0 : 0.5)))}); f16211(t230768, A3_96871, t230769, t230770, B14_96872, t230771, f16208(get(l_96855, NM(568), SITE(144200)), 1.08), MISSING, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
(void)({ double t230772 = (num(o_96857) - num(w_96856)); double t230773 = (num(A3_96871) - t_96888); Value t230774 = listed({add(o_96857, w_96856), Value((num(A3_96871) - t_96888))}); double t230775 = (num(o_96857) - num(w_96856)); double t230776 = (num(B14_96872) - t_96888); Value t230777 = listed({add(o_96857, w_96856), Value((num(B14_96872) - t_96888))}); f16211(Value(t230772), Value(t230773), t230774, Value(t230775), Value(t230776), t230777, f16208(get(l_96855, NM(568), SITE(144201)), 0.48), MISSING, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
(void)({ Value t230778 = add(o_96857, w_96856); Value t230779 = listed({Value((num(o_96857) - num(w_96856))), A3_96871}); Value t230780 = add(o_96857, w_96856); Value t230781 = listed({Value((num(o_96857) - num(w_96856))), B14_96872}); f16211(t230778, A3_96871, t230779, t230780, B14_96872, t230781, f16206(G.STONE7_4328, c2_96854), 0.0, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
(void)({ double t230782 = (num(o_96857) - num(w_96856)); Value t230783 = listed({Value((num(o_96857) - num(w_96856))), add(A3_96871, Value((truthy(get(l_96855, NM(258), SITE(144202))) ? 1.0 : 0.5)))}); double t230784 = (num(o_96857) - num(w_96856)); Value t230785 = listed({Value((num(o_96857) - num(w_96856))), add(B14_96872, Value((truthy(get(l_96855, NM(258), SITE(144203))) ? 1.0 : 0.5)))}); f16211(Value(t230782), A3_96871, t230783, Value(t230784), B14_96872, t230785, f16208(get(l_96855, NM(568), SITE(144204)), 0.8), MISSING, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
if (((Jmod(Jround(num(get(a2_96867, NM(103), SITE(144205)))), 40.0) == 0.0) && ({ Value t230787 = get(a2_96867, NM(103), SITE(144206)); less(t230787, Value(({ Value t230786 = get(l_96855, NM(103), SITE(144207)); (num(t230786) - num(get(l_96855, NM(295), SITE(144208)))); })), 1); }))) {
{
double h4_96889 = (1.5 + (truthy(get(l_96855, NM(258), SITE(144209))) ? 0.0 : 0.5)); double f3_96890 = (Jmin(num(ga_96873), num(A3_96871)) - 2.0); Value g_96891 = ({ const Value t230788[] = {a2_96867, Value(0.0), Value(0.0)}; call(at19_96849, undefined, t230788, uint32_t(3)); }); Value dx_96892 = ({ double t230791 = (-num(element(({ const Value t230789[] = {a2_96867, Value(0.0), Value(0.0)}; call(at19_96849, undefined, t230789, uint32_t(3)); }), 0.0))); add(Value(t230791), element(({ const Value t230790[] = {b_96868, Value(0.0), Value(0.0)}; call(at19_96849, undefined, t230790, uint32_t(3)); }), 0.0)); }); Value dz_96893 = ({ double t230793 = (-num(element(g_96891, 2.0))); add(Value(t230793), element(({ const Value t230792[] = {b_96868, Value(0.0), Value(0.0)}; call(at19_96849, undefined, t230792, uint32_t(3)); }), 2.0)); }); double n3_96894 = ({ const double t230794 = Jhypot(num(dx_96892), num(dz_96893)); truthy(t230794) ? t230794 : 1.0; });
for (Walk t230795((truthy(get(l_96855, NM(258), SITE(144210))) ? listed({Value(((-num(w_96856)) + 1.6)), Value((num(w_96856) - 1.6))}) : listed({Value(0.0)}))); t230795.next();) { Value m3_96897 = t230795.now();
{
double r4_96898 = (truthy(get(l_96855, NM(258), SITE(144211))) ? (h4_96889 * 0.62) : (num(w_96856) * 0.86)); double x02_96899 = (num(add(o_96857, m3_96897)) - r4_96898); Value x12_96900 = add(add(o_96857, m3_96897), Value(r4_96898));
(void)({ const Value t230796 = L5_96847; ({ const Value t230797[] = {({ const Value t230798[] = {a2_96867, Value(x02_96899), Value(f3_96890)}; call(at19_96849, undefined, t230798, uint32_t(3)); }), ({ const Value t230799[] = {a2_96867, x12_96900, Value(f3_96890)}; call(at19_96849, undefined, t230799, uint32_t(3)); }), ({ const Value t230800[] = {a2_96867, x12_96900, Value((num(A3_96871) - t_96888))}; call(at19_96849, undefined, t230800, uint32_t(3)); }), ({ const Value t230801[] = {a2_96867, Value(x02_96899), Value((num(A3_96871) - t_96888))}; call(at19_96849, undefined, t230801, uint32_t(3)); }), f16208(get(l_96855, NM(568), SITE(144212)), 0.72), Value(3.0)}; invoke(t230796, NM(767), SITE(144213), t230797, uint32_t(6)); }); });
(void)({ const Value t230802 = L5_96847; ({ const Value t230803[] = {({ const Value t230804[] = {a2_96867, x12_96900, Value(f3_96890)}; call(at19_96849, undefined, t230804, uint32_t(3)); }), f16212(({ const Value t230805[] = {a2_96867, x12_96900, Value(f3_96890)}; call(at19_96849, undefined, t230805, uint32_t(3)); }), dx_96892, n3_96894, dz_96893), f16212(({ const Value t230806[] = {a2_96867, x12_96900, Value((num(A3_96871) - t_96888))}; call(at19_96849, undefined, t230806, uint32_t(3)); }), dx_96892, n3_96894, dz_96893), ({ const Value t230807[] = {a2_96867, x12_96900, Value((num(A3_96871) - t_96888))}; call(at19_96849, undefined, t230807, uint32_t(3)); }), f16208(get(l_96855, NM(568), SITE(144214)), 0.92), Value(3.0)}; invoke(t230802, NM(767), SITE(144215), t230803, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_96875, db5_96876) > (-0.6))) {
{
Value wa_96901 = add(w_96856, Value((Jmax(0.3, (da_96875 + 0.8)) * 1.5))); Value wb_96902 = add(w_96856, Value((Jmax(0.3, (db5_96876 + 0.8)) * 1.5))); Value C7_96903 = f16206(({ const Value t230808[] = {get(({ const Value t230809 = c2_96854; ({ const Value t230810[] = {get(a2_96867, NM(103), SITE(144216)), get(l_96855, NM(522), SITE(144217)), ga_96873, Value((-1.0))}; invoke(t230809, NM(1792), SITE(144218), t230810, uint32_t(4)); }); }), NM(186), SITE(144219)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_4339, undefined, t230808, uint32_t(3)); }), c2_96854);
(void)({ Value t230811 = add(o_96857, wa_96901); double t230812 = (num(ga_96873) - 0.8); Value t230813 = listed({add(o_96857, w_96856), A3_96871}); Value t230814 = add(o_96857, wb_96902); double t230815 = (num(gb_96874) - 0.8); Value t230816 = listed({add(o_96857, w_96856), B14_96872}); f16211(t230811, Value(t230812), t230813, t230814, Value(t230815), t230816, f16208(C7_96903, 0.94), 0.0, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
(void)({ Value t230817 = add(o_96857, w_96856); Value t230818 = listed({Value((num(o_96857) - num(w_96856))), A3_96871}); Value t230819 = add(o_96857, w_96856); Value t230820 = listed({Value((num(o_96857) - num(w_96856))), B14_96872}); f16211(t230817, A3_96871, t230818, t230819, B14_96872, t230820, f16206(G.STONE7_4328, c2_96854), 0.0, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
(void)({ double t230821 = (num(o_96857) - num(w_96856)); Value t230822 = listed({Value((num(o_96857) - num(wa_96901))), Value((num(ga_96873) - 0.8))}); double t230823 = (num(o_96857) - num(w_96856)); Value t230824 = listed({Value((num(o_96857) - num(wb_96902))), Value((num(gb_96874) - 0.8))}); f16211(Value(t230821), A3_96871, t230822, Value(t230823), B14_96872, t230824, f16208(C7_96903, 0.84), 0.0, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
}
}
}
if (truthy(({ const Value t230825 = fine2_96851; !truthy(t230825) ? t230825 : Value((Jmax(da_96875, db5_96876) > (-0.6))); }))) {
for (Walk t230826((less(w_96856, Value(4.0), 1) ? listed({Value(((-num(w_96856)) * 0.46)), Value((num(w_96856) * 0.46))}) : listed({Value(0.0)}))); t230826.next();) { Value m3_96904 = t230826.now();
for (Walk t230827(listed({Value((-0.72)), Value(0.72)})); t230827.next();) { Value e_96905 = t230827.now();
{
Value x_96906 = add(add(o_96857, m3_96904), e_96905);
(void)({ Value t230828 = add(x_96906, Value(0.07)); Value t230829 = add(A3_96871, Value(0.16)); Value t230830 = listed({Value((num(x_96906) - 0.07)), add(A3_96871, Value(0.16))}); Value t230831 = add(x_96906, Value(0.07)); Value t230832 = add(B14_96872, Value(0.16)); Value t230833 = listed({Value((num(x_96906) - 0.07)), add(B14_96872, Value(0.16))}); f16211(t230828, t230829, t230830, t230831, t230832, t230833, G.STEEL7_4327, MISSING, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
(void)({ Value t230834 = add(x_96906, Value(0.07)); Value t230835 = listed({add(x_96906, Value(0.07)), add(A3_96871, Value(0.16))}); Value t230836 = add(x_96906, Value(0.07)); Value t230837 = listed({add(x_96906, Value(0.07)), add(B14_96872, Value(0.16))}); f16211(t230834, A3_96871, t230835, t230836, B14_96872, t230837, f16208(G.STEEL7_4327, 0.7), MISSING, L5_96847, at19_96849, a2_96867, b_96868, o_96857); });
}
}
}
}
if (truthy(({ const Value t230839 = ({ const Value t230838 = get(l_96855, NM(345), SITE(144220)); !truthy(t230838) ? t230838 : fine2_96851; }); !truthy(t230839) ? t230839 : Value((Jmax(da_96875, db5_96876) > (-0.6))); }))) {
{
double x_96907 = ((num(o_96857) - num(w_96856)) + 0.5); double y_96908 = (truthy(get(l_96855, NM(258), SITE(144221))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_96867, NM(103), SITE(144222)))), 50.0) == 0.0)) {
{
(void)({ const Value t230840 = c2_96854; ({ const Value t230841[] = {L5_96847, ({ Obj* t230842 = object(2); copyInto(t230842, a2_96867); t230842->put(NM(552), A3_96871); Value{t230842}; }), at19_96849, Value(x_96907), Value(0.24), Value(y_96908), Value(0.2), G.POLE2_4331, Value(0.01)}; invoke(t230840, NM(766), SITE(144223), t230841, uint32_t(9)); }); });
(void)({ const Value t230843 = c2_96854; ({ const Value t230844[] = {L5_96847, ({ Obj* t230845 = object(2); copyInto(t230845, a2_96867); t230845->put(NM(552), A3_96871); Value{t230845}; }), at19_96849, Value((x_96907 + (num(w_96856) * 0.62))), Value((num(w_96856) * 1.24)), Value(0.12), Value(0.1), G.POLE2_4331, Value((y_96908 - 0.5))}; invoke(t230843, NM(766), SITE(144224), t230844, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_96869), std::fabs(eb_96870)) < 76.0)) {
{
double ra_96910 = f16213(ea_96869); double rb_96911 = f16213(eb_96870);
if (((ra_96910 + rb_96911) > 0.0)) {
{
double low9_96913 = (truthy(get(l_96855, NM(258), SITE(144225))) ? 24.0 : 13.0); double ha_96914 = Jmax(low9_96913, (da_96875 + 6.0)); double hb_96915 = Jmax(low9_96913, (db5_96876 + 6.0)); Value R6_96916 = add(w_96856, Value(24.0)); Value C7_96917 = ({ const Value t230846 = c2_96854; ({ const Value t230847[] = {get(a2_96867, NM(103), SITE(144226))}; invoke(t230846, NM(1542), SITE(144227), t230847, uint32_t(1)); }); });
{ double j_96924 = 0.0;
for (; (j_96924 < 6.0); (j_96924 = (j_96924 + 1.0))) {
{
const Value t230849 = listOf(f16214(ra_96910, ga_96873, j_96924, ha_96914, o_96857, R6_96916)); Value x02_96925 = element(t230849, 0.0); Value y02_96926 = element(t230849, 1.0); const Value t230850 = listOf(f16214(ra_96910, ga_96873, (j_96924 + 1.0), ha_96914, o_96857, R6_96916)); Value x12_96927 = element(t230850, 0.0); Value y12_96928 = element(t230850, 1.0); const Value t230851 = listOf(f16214(rb_96911, gb_96874, j_96924, hb_96915, o_96857, R6_96916)); Value u0_96929 = element(t230851, 0.0); Value v0_96930 = element(t230851, 1.0); const Value t230852 = listOf(f16214(rb_96911, gb_96874, (j_96924 + 1.0), hb_96915, o_96857, R6_96916)); Value u1_96931 = element(t230852, 0.0); Value v1_96932 = element(t230852, 1.0);
(void)({ const Value t230853 = L5_96847; ({ const Value t230854[] = {({ const Value t230855[] = {a2_96867, x02_96925, y02_96926}; call(at19_96849, undefined, t230855, uint32_t(3)); }), ({ const Value t230856[] = {b_96868, u0_96929, v0_96930}; call(at19_96849, undefined, t230856, uint32_t(3)); }), ({ const Value t230857[] = {b_96868, u1_96931, v1_96932}; call(at19_96849, undefined, t230857, uint32_t(3)); }), ({ const Value t230858[] = {a2_96867, x12_96927, y12_96928}; call(at19_96849, undefined, t230858, uint32_t(3)); }), f16206(f16208(C7_96917, (0.8 + (0.1 * j_96924))), c2_96854), Value(4.0), listed({Value(Jmod(num(get(a2_96867, NM(103), SITE(144228))), 4000.0)), Value((num(y02_96926) * 3.0))}), listed({Value(Jmod(num(get(b_96868, NM(103), SITE(144229))), 4000.0)), Value((num(v0_96930) * 3.0))}), listed({Value(Jmod(num(get(b_96868, NM(103), SITE(144230))), 4000.0)), Value((num(v1_96932) * 3.0))}), listed({Value(Jmod(num(get(a2_96867, NM(103), SITE(144231))), 4000.0)), Value((num(y12_96928) * 3.0))})}; invoke(t230853, NM(767), SITE(144232), t230854, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_96851)) {
{
Value h4_96933 = Value(array());
{ Value X_96934 = get(element(P15_96848, 0.0), NM(103), SITE(144233));
for (; ({ Value t230861 = X_96934; less(t230861, add(get(element(P15_96848, (num(lengthOf(P15_96848, SITE(144234))) - 1.0)), NM(103), SITE(144235)), Value(0.1)), 2); }); (void)(X_96934 = ({ Value t230859 = X_96934; add(t230859, Value(G.PACE3_4337)); }))) {
(void)({ const Value t230862 = h4_96933; ({ const Value t230863[] = {({ const Value t230864 = self; ({ const Value t230865[] = {l_96855, X_96934}; invoke(t230864, NM(81), SITE(144236), t230865, uint32_t(2)); }); })}; invoke(t230862, NM(2), SITE(144237), t230863, uint32_t(1)); }); });
} }
(void)({ const Value t230866 = get(out10_96852, NM(637), SITE(144238)); ({ const Value t230867[] = {made(SHAPE(732), {TX(2393), get(element(P15_96848, 0.0), NM(103), SITE(144239)), Value(true), Value(true), made(SHAPE(2249), {Value(true), get(l_96855, NM(103), SITE(144240)), get(l_96855, NM(522), SITE(144241)), get(l_96855, NM(516), SITE(144242)), get(l_96855, NM(603), SITE(144243)), get(l_96855, NM(651), SITE(144244)), get(l_96855, NM(295), SITE(144245)), get(l_96855, NM(62), SITE(144246)), h4_96933})})}; invoke(t230866, NM(2), SITE(144247), t230867, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 131788
Value w16209(const Call& c) { (void)c;   const double k_96864 = num(c.fn->held_()[0]);  Value v_96865 = c[0]; 
return Value((num(v_96865) * k_96864));
}
// nose2 131948
Value f16237(double g_97072, double N8_97073, double y02_97074, double y12_97075, double w2_97076, Value c3_97077, double h4_97018, Value L5_97012, double near14_97020, double back6_97021, Value m3_97017, Value U2_97015, Value V5_97016) { 
double a2_97078 = (g_97072 * (h4_97018 - N8_97073)); double z_97079 = (g_97072 * h4_97018); double q2_97080 = (g_97072 * (h4_97018 - (N8_97073 * 0.42))); double y2_97081 = (y12_97075 - ((y12_97075 - y02_97074) * 0.34));
for (Walk t231054(listed({listed({Value(a2_97078), Value(q2_97080), Value(y12_97075), Value(y2_97081)}), listed({Value(q2_97080), Value(z_97079), Value(y2_97081), Value((y02_97074 + 0.5))})})); t231054.next();) { const Value t231055 = listOf(t231054.now()); Value u0_97082 = element(t231055, 0.0); Value u1_97083 = element(t231055, 1.0); Value a1_97084 = element(t231055, 2.0); Value b1_97085 = element(t231055, 3.0);
{
double lo_97086 = 1.0;
(void)({ const Value t231056 = L5_97012; ({ const Value t231057[] = {f16229(u0_97082, Value(lo_97086), Value((near14_97020 * w2_97076)), m3_97017, U2_97015, V5_97016), f16229(u1_97083, Value(lo_97086), Value((near14_97020 * w2_97076)), m3_97017, U2_97015, V5_97016), f16229(u1_97083, b1_97085, Value(((near14_97020 * w2_97076) * 0.96)), m3_97017, U2_97015, V5_97016), f16229(u0_97082, a1_97084, Value((near14_97020 * w2_97076)), m3_97017, U2_97015, V5_97016), c3_97077, Value(3.0)}; invoke(t231056, NM(767), SITE(144378), t231057, uint32_t(6)); }); });
(void)({ const Value t231058 = L5_97012; ({ const Value t231059[] = {f16229(u0_97082, a1_97084, Value((-w2_97076)), m3_97017, U2_97015, V5_97016), f16229(u0_97082, a1_97084, Value(w2_97076), m3_97017, U2_97015, V5_97016), f16229(u1_97083, b1_97085, Value((w2_97076 * 0.96)), m3_97017, U2_97015, V5_97016), f16229(u1_97083, b1_97085, Value(((-w2_97076) * 0.96)), m3_97017, U2_97015, V5_97016), f16230(c3_97077, 1.04), Value(3.0)}; invoke(t231058, NM(767), SITE(144379), t231059, uint32_t(6)); }); });
}
}
if ((back6_97021 == g_97072)) {
(void)({ const Value t231060 = L5_97012; ({ const Value t231061[] = {f16229(Value(z_97079), Value(1.0), Value((-w2_97076)), m3_97017, U2_97015, V5_97016), f16229(Value(z_97079), Value(1.0), Value(w2_97076), m3_97017, U2_97015, V5_97016), f16229(Value(z_97079), Value((y02_97074 + 0.5)), Value((w2_97076 * 0.96)), m3_97017, U2_97015, V5_97016), f16229(Value(z_97079), Value((y02_97074 + 0.5)), Value(((-w2_97076) * 0.96)), m3_97017, U2_97015, V5_97016), f16230(c3_97077, 0.82), Value(3.0)}; invoke(t231060, NM(767), SITE(144380), t231061, uint32_t(6)); }); });
}
return undefined;
}
// side 132941
Value w16264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97196 = c[0]; Value d0_97197 = c[1]; Value d1_97198 = c[2]; Value y02_97199 = c[3]; Value y12_97200 = c[4]; Value c2_97201 = c[5]; Value t231147 = c[6]; if (t231147.undef()) t231147 = y12_97200; Value y2_97202 = t231147; 
(void)({ const Value t231148 = self; ({ const Value t231149[] = {listed({listed({X_97196, y02_97199, d0_97197}), listed({X_97196, y02_97199, d1_97198}), listed({X_97196, y2_97202, d1_97198}), listed({X_97196, y12_97200, d0_97197})}), c2_97201}; invoke(t231148, NM(169), SITE(144448), t231149, uint32_t(2)); }); });
return undefined;
}
// P15 133256
Value f16303(Value i_97477, Value y_97478, Value X_97468, Value r4_97472, Value d_97469) { 
return listed({add(X_97468, Value((std::cos((((num(i_97477) * M_PI) / 4.0) + 0.39)) * num(r4_97472)))), y_97478, add(d_97469, Value((std::sin((((num(i_97477) * M_PI) / 4.0) + 0.39)) * num(r4_97472))))});
}
// up 134032
Value w16379(const Call& c) { (void)c;     Value X_98026 = c[0]; 
return (less(X_98026, Value(60.0), 0) ? TX(13861) : TX(13862));
}
// function 134413
Value w16405(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98091 = c.fn->held_()[0];  Value a2_98155 = c[0]; 
(void)({ const Value t233576 = K2_98091; ({ const Value t233577[] = {add(a2_98155, Value(1.6)), Value(5.0)}; invoke(t233576, NM(81), SITE(145605), t233577, uint32_t(2)); }); });
(void)({ const Value t233578 = K2_98091; ({ const Value t233579[] = {add(a2_98155, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_4390, NM(3411), SITE(145606)), Value(0.75)}; invoke(t233578, NM(261), SITE(145607), t233579, uint32_t(6)); }); });
(void)({ const Value t233580 = K2_98091; ({ const Value t233581[] = {add(a2_98155, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t233582[] = {get(G.C2_4390, NM(3411), SITE(145608)), Value(1.05)}; call(G.dim10_4389, undefined, t233582, uint32_t(2)); }), Value(0.9)}; invoke(t233580, NM(261), SITE(145609), t233581, uint32_t(6)); }); });
return undefined;
}
// tar4 135488
Value w16440(const Call& c) { Globals& G = *now_; (void)c;     Value i_98334 = c[0]; Value s2_98335 = c[1]; 
double d_98336 = (num(s2_98335) - num(get(i_98334, NM(103), SITE(145879))));
return Value(({ double t233995 = (30.0 - num(({ const Value t233993[] = {Value(d_98336)}; call(G.verge_2033, undefined, t233993, uint32_t(1)); }))); (t233995 + (equal(get(i_98334, NM(83), SITE(145880)), TX(54)) ? (5.4 * num(({ const Value t233994[] = {Value(d_98336)}; call(G.bay3_4460, undefined, t233994, uint32_t(1)); }))) : 0.0)); }));
}
// alps 135825
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98388 = c[0]; 
return (truthy(get(R6_98388, NM(1636), SITE(145915))) ? ({ const Value t234046[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_4471, undefined, t234046, uint32_t(3)); }) : null);
}
// ro 136578
Value f16601(Value f3_99128) { 
return add(get(f3_99128, NM(770), SITE(146715)), Value(1.55));
}
Value w16601(const Call& c) { (void)c;  return Value(f16601(c[0])); }
// function 136724
Value w16636(const Call& c) { (void)c;   const Value side8_99334 = c.fn->held_()[0]; const Value stopNear_99329 = c.fn->held_()[1]; const Value q2_99346 = c.fn->held_()[2];  Value a2_99347 = c[0]; Value b_99348 = c[1]; 
return (truthy(({ const Value t235596 = ({ const bool t235595 = less(side8_99334, Value(0.0), 1); !t235595 ? Value(t235595) : ({ const Value t235594 = ({ const Value t235592[] = {get(a2_99347, NM(103), SITE(146838))}; call(stopNear_99329, undefined, t235592, uint32_t(1)); }); truthy(t235594) ? t235594 : ({ const Value t235593[] = {get(b_99348, NM(103), SITE(146839))}; call(stopNear_99329, undefined, t235593, uint32_t(1)); }); }); }); !truthy(t235596) ? t235596 : Value(false); })) ? null : q2_99346);
}
// function 136841
Value w16683(const Call& c) { (void)c;   const Value o_99512 = c.fn->held_()[0]; const Value e_99520 = c.fn->held_()[1];  Value f3_99524 = c[0]; 
return ({ Value t235852 = ({ const Value t235851[] = {f3_99524}; call(o_99512, undefined, t235851, uint32_t(1)); }); add(t235852, Value((num(e_99520) * 0.84))); });
}
// lanterns 136859
Value w16687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// drop 137044
Value w16727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(147261)))) {
(void)({ const Value t236126 = get(get(self, NM(1424), SITE(147262)), NM(537), SITE(147263)); ({ const Value t236127[] = {get(self, NM(174), SITE(147264))}; invoke(t236126, NM(1144), SITE(147265), t236127, uint32_t(1)); }); });
}
(void)({ const Value t236128 = null; set(self, NM(174), t236128, SITE(147266)); t236128; });
return undefined;
}
// constructor 141121
Value w16937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100520 = c[0]; Value world_100521 = c[1]; Value track3_100522 = c[2]; Value stamps_100523 = c[3]; Value s2_100524 = c[4]; 
(void)({ const Value t237657 = made(SHAPE(2311), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1734), t237657, SITE(148469)); t237657; });
(void)({ const Value t237658 = gl_100520; set(self, NM(537), t237658, SITE(148470)); t237658; });
(void)({ const Value t237659 = world_100521; set(self, NM(4), t237659, SITE(148471)); t237659; });
(void)({ const Value t237660 = track3_100522; set(self, NM(174), t237660, SITE(148472)); t237660; });
(void)({ const Value t237661 = stamps_100523; set(self, NM(268), t237661, SITE(148473)); t237661; });
(void)({ const Value t237662 = stamps_100523; ({ const Value t237663[] = {s2_100524, Value(function(w16938, "", 1, {stamps_100523}, 2))}; invoke(t237662, NM(1937), SITE(148474), t237663, uint32_t(2)); }); });
(void)({ const Value t237665 = ({ const Value t237664 = get(stamps_100523, NM(104), SITE(148475)); set(self, NM(3403), t237664, SITE(148476)); t237664; }); set(self, NM(104), t237665, SITE(148477)); t237665; });
(void)({ const Value t237666 = get(get(self, NM(104), SITE(148478)), NM(271), SITE(148479)); set(self, NM(271), t237666, SITE(148480)); t237666; });
(void)({ const Value t237668 = world_100521; Value t237667 = get(t237668, NM(518), SITE(148481)); if (!truthy(t237667)) { t237667 = get(self, NM(271), SITE(148483)); set(t237668, NM(518), t237667, SITE(148482)); } t237667; });
(void)({ const Value t237669 = get(world_100521, NM(576), SITE(148484)); set(self, NM(560), t237669, SITE(148485)); t237669; });
(void)({ const double t237670 = 9000000000.0; set(self, NM(440), Value(t237670), SITE(148486)); t237670; });
(void)({ const Value t237671 = construct(global(NM(653), SITE(148487)), nullptr, uint32_t(0)); set(self, NM(450), t237671, SITE(148488)); t237671; });
(void)({ const Value t237672 = construct(global(NM(653), SITE(148489)), nullptr, uint32_t(0)); set(self, NM(62), t237672, SITE(148490)); t237672; });
(void)({ const Value t237673 = construct(global(NM(653), SITE(148491)), nullptr, uint32_t(0)); set(self, NM(53), t237673, SITE(148492)); t237673; });
(void)({ const Value t237674 = Value(array()); set(self, NM(1912), t237674, SITE(148493)); t237674; });
(void)({ const double t237675 = 0.0; set(self, NM(559), Value(t237675), SITE(148494)); t237675; });
(void)({ const double t237676 = 0.0; set(self, NM(93), Value(t237676), SITE(148495)); t237676; });
(void)({ const Value t237677 = construct(global(NM(653), SITE(148496)), nullptr, uint32_t(0)); set(self, NM(696), t237677, SITE(148497)); t237677; });
(void)({ const Value t237680 = (truthy(({ const Value t237679 = get(world_100521, NM(457), SITE(148498)); truthy(t237679) ? t237679 : Value(equal(get(get(world_100521, NM(104), SITE(148499)), NM(80), SITE(148500)), TX(191))); })) ? null : ({ const Value t237678[] = {self}; construct(G.Rails_4338, t237678, uint32_t(1)); })); set(self, NM(342), t237680, SITE(148501)); t237680; });
(void)({ const Value t237684 = ({ const Value t237682 = stamps_100523; Value t237681 = get(t237682, NM(1059), SITE(148502)); if (!truthy(t237681)) { t237681 = ({ const Value t237683[] = {gl_100520, stamps_100523}; construct(G.Close2_4483, t237683, uint32_t(2)); }); set(t237682, NM(1059), t237681, SITE(148503)); } t237681; }); set(self, NM(1059), t237684, SITE(148504)); t237684; });
(void)({ const Value t237688 = ((equal(get(get(world_100521, NM(104), SITE(148507)), NM(80), SITE(148508)), TX(191)) && !truthy(get(world_100521, NM(457), SITE(148509)))) ? ({ const Value t237686 = stamps_100523; Value t237685 = get(t237686, NM(548), SITE(148505)); if (!truthy(t237685)) { t237685 = ({ const Value t237687[] = {gl_100520, world_100521, stamps_100523}; construct(G.Moon_4504, t237687, uint32_t(3)); }); set(t237686, NM(548), t237685, SITE(148506)); } t237685; }) : null); set(self, NM(548), t237688, SITE(148510)); t237688; });
if (truthy(({ const Value t237689 = get(world_100521, NM(457), SITE(148511)); truthy(t237689) ? t237689 : get(world_100521, NM(1933), SITE(148512)); }))) {
{
Value who3_100526 = ({ const Value t237694 = (truthy(get(world_100521, NM(457), SITE(148515))) ? ({ Value t237691; t237691 = ({ const Value t237692 = get(world_100521, NM(1903), SITE(148513)); if (t237692.none()) goto L237690; get(t237692, NM(579), SITE(148514)); }); L237690: t237691; }) : ({ const Value t237693[] = {world_100521}; call(G.folkOf_4659, undefined, t237693, uint32_t(1)); })); truthy(t237694) ? t237694 : null; });
if (truthy(({ const Value t237695 = get(stamps_100523, NM(3474), SITE(148516)); !truthy(t237695) ? t237695 : Value(!equal(get(stamps_100523, NM(3475), SITE(148517)), who3_100526)); }))) {
{
(void)({ const Value t237696 = gl_100520; ({ const Value t237697[] = {get(stamps_100523, NM(3474), SITE(148518))}; invoke(t237696, NM(1144), SITE(148519), t237697, uint32_t(1)); }); });
(void)({ const Value t237698 = null; set(stamps_100523, NM(3474), t237698, SITE(148520)); t237698; });
}
}
(void)({ const Value t237699 = who3_100526; set(stamps_100523, NM(3475), t237699, SITE(148521)); t237699; });
(void)({ const Value t237703 = ({ const Value t237701 = stamps_100523; Value t237700 = get(t237701, NM(3474), SITE(148522)); if (!truthy(t237700)) { t237700 = ({ const Value t237702 = Value(function(w16939, "", 0, {who3_100526, gl_100520}, 2)); call(t237702, undefined, nullptr, uint32_t(0)); }); set(t237701, NM(3474), t237700, SITE(148523)); } t237700; }); set(self, NM(3474), t237703, SITE(148524)); t237703; });
}
}
return self;
}
// dry 141202
Value w16944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100537 = c[0]; 
return (truthy(get(self, NM(548), SITE(148604))) ? q2_100537 : ({ const Value t237768[] = {q2_100537, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t237769[] = {get(self, NM(4), SITE(148602)), get(self, NM(560), SITE(148603))}; call(G.dryOf_4188, undefined, t237769, uint32_t(2)); })) * 0.3))}; call(G.mixc12_4709, undefined, t237768, uint32_t(3)); }));
}
// function 141813
Value w17036(const Call& c) { (void)c;     Value g_101125 = c[0]; 
return Value(less(get(g_101125, NM(522), SITE(149778)), Value(420.0), 2));
}
// function 142390
Value w17137(const Call& c) { (void)c;   const Value X_101597 = c.fn->held_()[0];  Value i_101604 = c[0]; 
return Value((less(X_101597, Value((num(get(i_101604, NM(103), SITE(150416))) - 5.0)), 1) && less(X_101597, add(get(i_101604, NM(101), SITE(150417)), Value(5.0)), 0)));
}
// S44 142468
Value f17160(double h0_101692, double h1_101693, Value col_101694, double off3_101695, double off1_101696, Value L5_101624, Value A3_101689, Value B14_101690, Value C7_101633, Value at19_101625, Value o_101666, Value side8_101645, Box* gb_101661, Value g_101659, Box* ga_101660, Value to2_101662) { if (missing(off3_101695)) off3_101695 = 0.0; if (missing(off1_101696)) off1_101696 = off3_101695; 
return ({ const Value t240160 = L5_101624; ({ const Value t240161[] = {f17157(A3_101689, off3_101695, Value(h0_101692), C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662), f17157(B14_101690, off3_101695, Value(h0_101692), C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662), f17157(B14_101690, off1_101696, Value(h1_101693), C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662), f17157(A3_101689, off1_101696, Value(h1_101693), C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662), col_101694, Value(3.0)}; invoke(t240160, NM(767), SITE(150591), t240161, uint32_t(6)); }); });
}
// at19 143114
Value w17239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_102230 = c.fn->held_()[0]; const Value c2_102228 = c.fn->held_()[1]; const Value i_102225 = c.fn->held_()[2]; const Value out10_102226 = c.fn->held_()[3]; const Value q2_102229 = c.fn->held_()[4]; const Value ground8_102227 = c.fn->held_()[5];  Value e_102234 = c[0]; 
double u_102235 = (num(e_102234) / num(n3_102230)); Value x_102236 = ({ const Value t241348[] = {get(c2_102228, NM(321), SITE(151956)), get(c2_102228, NM(322), SITE(151957)), Value(u_102235)}; call(G.mix3_265, undefined, t241348, uint32_t(3)); }); double X_102237 = ({ Value t241349 = get(i_102225, NM(481), SITE(151958)); (num(t241349) - (num(get(i_102225, NM(271), SITE(151959))) * num(x_102236))); }); Value p_102238 = ({ const Value t241350 = self; ({ const Value t241351[] = {Value(X_102237), out10_102226}; invoke(t241350, NM(178), SITE(151960), t241351, uint32_t(2)); }); }); double lat2_102239 = ({ Value t241353 = get(i_102225, NM(271), SITE(151961)); (num(t241353) * ({ double t241352 = std::fabs(num(get(i_102225, NM(651), SITE(151962)))); Jmax(t241352, num(add((less(get(i_102225, NM(271), SITE(151965)), Value(0.0), 0) ? get(p_102238, NM(768), SITE(151963)) : get(p_102238, NM(774), SITE(151964))), Value(12.0)))); })); }); Value o_102240 = ({ const Value t241354[] = {p_102238, Value(lat2_102239)}; call(G.lay3_4169, undefined, t241354, uint32_t(2)); }); Value s2_102241 = add(get(q2_102229, NM(103), SITE(151966)), x_102236);
return listed({({ Value t241355 = get(p_102238, NM(7), SITE(151967)); add(t241355, element(o_102240, 0.0)); }), add(Value(({ double t241363 = ({ Value t241358 = ({ const Value t241356 = self; ({ const Value t241357[] = {p_102238, get(i_102225, NM(271), SITE(151968)), Value(std::fabs(lat2_102239)), Value(X_102237)}; invoke(t241356, NM(775), SITE(151969), t241357, uint32_t(4)); }); }); (num(t241358) - num(get(out10_102226, NM(8), SITE(151970)))); }); (t241363 - num((truthy(get(i_102225, NM(212), SITE(151978))) ? add(ground8_102227, Value((equal(get(i_102225, NM(83), SITE(151971)), TX(4498)) ? 0.25 : 0.15))) : (less(get(q2_102229, NM(522), SITE(151977)), Value(53.0), 0) ? ({ const Value t241359 = get(self, NM(4), SITE(151972)); ({ const Value t241360[] = {s2_102241}; invoke(t241359, NM(42), SITE(151973), t241360, uint32_t(1)); }); }) : ({ const Value t241361 = get(self, NM(3403), SITE(151974)); ({ const Value t241362[] = {s2_102241, get(q2_102229, NM(522), SITE(151975))}; invoke(t241361, NM(81), SITE(151976), t241362, uint32_t(2)); }); }))))); })), ground8_102227), ({ Value t241364 = get(p_102238, NM(522), SITE(151979)); add(t241364, element(o_102240, 1.0)); }), Value(u_102235)});
}
// soft8 144086
Value w17354(const Call& c) { Globals& G = *now_; (void)c;     Value t_102949 = c[0]; 
(void)(t_102949 = ({ const Value t242941[] = {t_102949}; call(G.clamp4_264, undefined, t242941, uint32_t(1)); }));
return Value((1.0 - ({ double t242943 = ({ Value t242942 = t_102949; (num(t242942) * num(t_102949)); }); (t242943 * (3.0 - (2.0 * num(t_102949)))); })));
}
// function 145348
Value w17369(const Call& c) { (void)c;   const double cr_102994 = num(c.fn->held_()[0]); const Value y02_102998 = c.fn->held_()[1]; const double sr_102995 = num(c.fn->held_()[2]);  Value v_103001 = c[0]; Value i_103002 = c[1]; 
return Value(({ double t243006 = (num(v_103001) * cr_102994); (t243006 + (num(element(y02_102998, i_103002)) * sr_102995)); }));
}
// sheet 146251
Value w17506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_103446 = c[0]; 
Value i_103447 = ({ const Value t244069 = get(self, NM(710), SITE(154497)); ({ const Value t244070[] = {Value(function(w17507, "", 1, {size2_103446}, 2))}; invoke(t244069, NM(686), SITE(154498), t244070, uint32_t(1)); }); });
return (less(i_103447, Value(0.0), 0) ? ({ const Value t244071 = get(self, NM(537), SITE(154499)); ({ const Value t244072[] = {size2_103446, size2_103446}; invoke(t244071, NM(1442), SITE(154500), t244072, uint32_t(2)); }); }) : element(({ const Value t244073 = get(self, NM(710), SITE(154501)); ({ const Value t244074[] = {i_103447, Value(1.0)}; invoke(t244073, NM(540), SITE(154502), t244074, uint32_t(2)); }); }), 0.0));
}
// gates 146648
Value w17557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103736 = get(self, NM(1510), SITE(155007)); Value gl_103737 = get(self, NM(537), SITE(155008)); Value s2_103738 = get(A3_103736, NM(1313), SITE(155009)); Value w_103739 = get(self, NM(4), SITE(155010)); Value l_103740 = ({ const Value t244656 = ({ const Value t244654 = ({ const Value t244653[] = {w_103739, Value((num(s2_103738) - 40.0)), add(s2_103738, Value(1500.0))}; call(G.locksNear_3612, undefined, t244653, uint32_t(3)); }); ({ const Value t244655[] = {Value(function(w17558, "", 2, {}, 2))}; invoke(t244654, NM(78), SITE(155011), t244655, uint32_t(1)); }); }); set(self, NM(100), t244656, SITE(155012)); t244656; });
if (!truthy(lengthOf(l_103740, SITE(155013)))) {
return undefined;
}
Value t_103741 = ({ const Value t244657 = self; invoke(t244657, NM(775), SITE(155014), nullptr, uint32_t(0)); }); Value v_103742 = get(self, NM(1199), SITE(155015));
Box* n3_103743 = box(Value(0.0));

double paints_103745 = 0.0;
for (Walk t244658(l_103740); t244658.next();) { Value q2_103760 = t244658.now();
{
Value S44_103761 = ({ const Value t244659[] = {w_103739, q2_103760}; call(G.lockState_3619, undefined, t244659, uint32_t(2)); }); double jr_103762 = ((30.0 - num(({ const Value t244660[] = {({ const Value t244661 = w_103739; ({ const Value t244662[] = {get(q2_103760, NM(60), SITE(155016))}; invoke(t244661, NM(661), SITE(155017), t244662, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244660, uint32_t(1)); }))) + 0.7); double jl_103763 = (-7.7); double T6_103764 = 0.27; bool first4_103765 = equal(q2_103760, ({ const Value t244663 = l_103740; ({ const Value t244664[] = {Value((-1.0))}; invoke(t244663, NM(81), SITE(155018), t244664, uint32_t(1)); }); }));
if ((first4_103765 && ((num(get(q2_103760, NM(60), SITE(155019))) - num(s2_103738)) < 500.0))) {
{
if (({ Value t244665 = get(self, NM(267), SITE(155020)); !equal(t244665, get(q2_103760, NM(80), SITE(155021))); })) {
{
(void)({ const Value t244666 = get(q2_103760, NM(80), SITE(155022)); set(self, NM(267), t244666, SITE(155023)); t244666; });
(void)({ const Value t244667 = get(self, NM(477), SITE(155024)); invoke(t244667, NM(478), SITE(155025), nullptr, uint32_t(0)); });
}
}
Value all6_103766 = ({ const Value t244669 = self; Value t244668 = get(t244669, NM(1568), SITE(155026)); if (!truthy(t244668)) { t244668 = construct(global(NM(653), SITE(155028)), nullptr, uint32_t(0)); set(t244669, NM(1568), t244668, SITE(155027)); } t244668; });
Value list5_103767 = ({ const Value t244670 = all6_103766; ({ const Value t244671[] = {get(q2_103760, NM(80), SITE(155029))}; invoke(t244670, NM(75), SITE(155030), t244671, uint32_t(1)); }); });
if (!truthy(list5_103767)) {
{
(void)({ const Value t244672 = all6_103766; invoke(t244672, NM(478), SITE(155031), nullptr, uint32_t(0)); });
(void)({ const Value t244673 = all6_103766; ({ const Value t244674[] = {get(q2_103760, NM(80), SITE(155032)), (list5_103767 = ({ const Value t244675 = f3692(q2_103760); ({ const Value t244676[] = {Value(function(w17560, "", 1, {}, 2))}; invoke(t244675, NM(70), SITE(155033), t244676, uint32_t(1)); }); }))}; invoke(t244673, NM(76), SITE(155034), t244674, uint32_t(2)); }); });
}
}
for (Walk t244677(list5_103767); t244677.next();) { Value e_103769 = t244677.now();
{
if (({ Value t244678 = get(e_103769, NM(481), SITE(155035)); less(t244678, Value((num(s2_103738) - 30.0)), 0); })) {
continue;
}
double col_103770 = (equal(get(e_103769, NM(152), SITE(155036)), TX(2356)) ? 0.0 : 1.0); Value box11_103771 = ({ Value t244679 = G.BOARD3_3804; element(t244679, get(e_103769, NM(152), SITE(155037))); }); double W9_103772 = 512.0; double H7_103773 = 176.0; Value word5_103774 = ({ const Value t244680[] = {q2_103760, S44_103761, get(e_103769, NM(532), SITE(155038)), get(e_103769, NM(152), SITE(155039)), get(A3_103736, NM(1294), SITE(155040))}; call(G.boardWord_3805, undefined, t244680, uint32_t(5)); }); Value id_103775 = ({ Value t244681 = get(e_103769, NM(152), SITE(155041)); add(t244681, get(e_103769, NM(532), SITE(155042))); }); double d_103776 = std::fabs((num(get(e_103769, NM(481), SITE(155043))) - num(s2_103738)));
if ((!equal(({ const Value t244682 = get(self, NM(477), SITE(155044)); ({ const Value t244683[] = {id_103775}; invoke(t244682, NM(75), SITE(155045), t244683, uint32_t(1)); }); }), word5_103774) && (!truthy(({ const Value t244684 = get(self, NM(477), SITE(155046)); ({ const Value t244685[] = {id_103775}; invoke(t244684, NM(84), SITE(155047), t244685, uint32_t(1)); }); })) || (((paints_103745 < 2.0) && (d_103776 < 160.0)) && ({ double t244686 = Jmod(num(get(A3_103736, NM(126), SITE(155048))), 4.0); (t244686 == double(i32(num(get(e_103769, NM(532), SITE(155049)))) & i32(3.0))); }))))) {
{
(void)({ const Value t244687 = get(self, NM(477), SITE(155050)); ({ const Value t244688[] = {id_103775, word5_103774}; invoke(t244687, NM(76), SITE(155051), t244688, uint32_t(2)); }); });
(paints_103745 = (paints_103745 + 1.0));
Value c2_103786 = get(self, NM(186), SITE(155052));
(void)({ const double t244689 = W9_103772; set(get(c2_103786, NM(1626), SITE(155053)), NM(29), Value(t244689), SITE(155054)); t244689; });
(void)({ const double t244690 = H7_103773; set(get(c2_103786, NM(1626), SITE(155055)), NM(42), Value(t244690), SITE(155056)); t244690; });
(void)({ const Value t244691 = c2_103786; ({ const Value t244692[] = {Value((W9_103772 / ({ Value t244693 = element(box11_103771, 2.0); (num(t244693) - num(element(box11_103771, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H7_103773) / ({ Value t244694 = element(box11_103771, 3.0); (num(t244694) - num(element(box11_103771, 1.0))); }))), Value(({ double t244696 = ((-num(element(box11_103771, 0.0))) * W9_103772); (t244696 / ({ Value t244695 = element(box11_103771, 2.0); (num(t244695) - num(element(box11_103771, 0.0))); })); })), Value(({ double t244698 = (num(element(box11_103771, 3.0)) * H7_103773); (t244698 / ({ Value t244697 = element(box11_103771, 3.0); (num(t244697) - num(element(box11_103771, 1.0))); })); }))}; invoke(t244691, NM(118), SITE(155057), t244692, uint32_t(6)); }); });
(void)({ Value t244700 = ({ const Value t244699[] = {c2_103786, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3656, t244699, uint32_t(3)); }); Value t244701 = get(e_103769, NM(532), SITE(155058)); Value t244702 = get(e_103769, NM(152), SITE(155059)); f3699(t244700, w_103739, q2_103760, S44_103761, t244701, t244702, get(A3_103736, NM(1294), SITE(155060))); });
(void)({ const Value t244703 = gl_103737; ({ const Value t244704[] = {t_103741, get(c2_103786, NM(1626), SITE(155061)), Value((col_103770 * 512.0)), Value((num(get(e_103769, NM(532), SITE(155062))) * 184.0)), Value(false)}; invoke(t244703, NM(204), SITE(155063), t244704, uint32_t(5)); }); });
(void)({ const bool t244705 = true; set(self, NM(2580), Value(t244705), SITE(155064)); t244705; });
}
}
double u0_103777 = (((col_103770 * 512.0) + 1.0) / 1024.0); double u1_103778 = (((col_103770 * 512.0) + 511.0) / 1024.0); double v0_103779 = (((num(get(e_103769, NM(532), SITE(155065))) * 184.0) + 175.0) / 1024.0); double v1_103780 = (((num(get(e_103769, NM(532), SITE(155066))) * 184.0) + 1.0) / 1024.0); double k_103781 = (num(get(e_103769, NM(1008), SITE(155067))) / 12.0); Value a2_103782 = ({ Value t244706 = get(e_103769, NM(481), SITE(155068)); add(t244706, Value((num(element(box11_103771, 0.0)) * k_103781))); }); Value b_103783 = ({ Value t244707 = get(e_103769, NM(481), SITE(155069)); add(t244707, Value((num(element(box11_103771, 2.0)) * k_103781))); });
(void)({ Value t244716 = ({ const Value t244708 = self; ({ const Value t244709[] = {a2_103782, Value((jl_103763 - 0.46)), element(box11_103771, 1.0)}; invoke(t244708, NM(81), SITE(155070), t244709, uint32_t(3)); }); }); Value t244717 = ({ const Value t244710 = self; ({ const Value t244711[] = {b_103783, Value((jl_103763 - 0.46)), element(box11_103771, 1.0)}; invoke(t244710, NM(81), SITE(155071), t244711, uint32_t(3)); }); }); Value t244718 = ({ const Value t244712 = self; ({ const Value t244713[] = {b_103783, Value((jl_103763 - 0.46)), element(box11_103771, 3.0)}; invoke(t244712, NM(81), SITE(155072), t244713, uint32_t(3)); }); }); f17559(t244716, t244717, t244718, ({ const Value t244714 = self; ({ const Value t244715[] = {a2_103782, Value((jl_103763 - 0.46)), element(box11_103771, 3.0)}; invoke(t244714, NM(81), SITE(155073), t244715, uint32_t(3)); }); }), u0_103777, v0_103779, u1_103778, v1_103780, 0.96, n3_103743, v_103742); });
double a22_103784 = ({ Value t244719 = get(e_103769, NM(481), SITE(155074)); (num(t244719) - (num(element(box11_103771, 2.0)) * k_103781)); }); double b2_103785 = ({ Value t244720 = get(e_103769, NM(481), SITE(155075)); (num(t244720) - (num(element(box11_103771, 0.0)) * k_103781)); });
(void)({ Value t244729 = ({ const Value t244721 = self; ({ const Value t244722[] = {Value(b2_103785), Value((jr_103762 + 0.46)), element(box11_103771, 1.0)}; invoke(t244721, NM(81), SITE(155076), t244722, uint32_t(3)); }); }); Value t244730 = ({ const Value t244723 = self; ({ const Value t244724[] = {Value(a22_103784), Value((jr_103762 + 0.46)), element(box11_103771, 1.0)}; invoke(t244723, NM(81), SITE(155077), t244724, uint32_t(3)); }); }); Value t244731 = ({ const Value t244725 = self; ({ const Value t244726[] = {Value(a22_103784), Value((jr_103762 + 0.46)), element(box11_103771, 3.0)}; invoke(t244725, NM(81), SITE(155078), t244726, uint32_t(3)); }); }); f17559(t244729, t244730, t244731, ({ const Value t244727 = self; ({ const Value t244728[] = {Value(b2_103785), Value((jr_103762 + 0.46)), element(box11_103771, 3.0)}; invoke(t244727, NM(81), SITE(155079), t244728, uint32_t(3)); }); }), u0_103777, v0_103779, u1_103778, v1_103780, 0.96, n3_103743, v_103742); });
}
}
}
}
{ Value k_103787 = lengthOf(get(q2_103760, NM(1718), SITE(155080)), SITE(155081));
for (; truthy(({ const double t244733 = num(k_103787); k_103787 = Value((t244733 - 1.0)); t244733; })); ) {
{
Value g_103788 = ({ Value t244734 = get(q2_103760, NM(1718), SITE(155082)); element(t244734, k_103787); }); Value o_103789 = ({ Value t244735 = get(S44_103761, NM(171), SITE(155083)); element(t244735, k_103787); }); double up6_103790 = (2.8 * num(o_103789));
if ((less(o_103789, Value(0.999), 1) || less(g_103788, Value((num(s2_103738) - 30.0)), 0))) {
continue;
}
double inner_103791 = (truthy(({ const Value t244738 = get(q2_103760, NM(271), SITE(155084)); !truthy(t244738) ? t244738 : Value(equal(({ const Value t244736[] = {q2_103760, Value(({ double t244737 = (num(get(q2_103760, NM(1719), SITE(155085))) - 1.0); Jmin(t244737, num(k_103787)); }))}; call(G.role_3781, undefined, t244736, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_103792 = (((inner_103791 * 512.0) + 1.0) / 1024.0); double U1_103793 = (((inner_103791 * 512.0) + 511.0) / 1024.0);
for (Walk t244739((less(g_103788, s2_103738, 1) ? listed({Value(T6_103764), Value((-T6_103764))}) : listed({Value((-T6_103764)), Value(T6_103764)}))); t244739.next();) { Value d_103796 = t244739.now();
for (Walk t244740(listed({listed({Value(up6_103790), Value(2.8), Value((-up6_103790))}), listed({Value(2.8), Value((5.6 - up6_103790)), Value(up6_103790)})})); t244740.next();) { const Value t244741 = listOf(t244740.now()); Value y02_103797 = element(t244741, 0.0); Value y12_103798 = element(t244741, 1.0); Value dy_103799 = element(t244741, 2.0);
if (((num(y12_103798) - num(y02_103797)) > 0.01)) {
(void)({ Value t244750 = ({ const Value t244742 = self; ({ const Value t244743[] = {add(g_103788, d_103796), Value(jl_103763), add(y02_103797, dy_103799)}; invoke(t244742, NM(81), SITE(155086), t244743, uint32_t(3)); }); }); Value t244751 = ({ const Value t244744 = self; ({ const Value t244745[] = {add(g_103788, d_103796), Value(jr_103762), add(y02_103797, dy_103799)}; invoke(t244744, NM(81), SITE(155087), t244745, uint32_t(3)); }); }); Value t244752 = ({ const Value t244746 = self; ({ const Value t244747[] = {add(g_103788, d_103796), Value(jr_103762), add(y12_103798, dy_103799)}; invoke(t244746, NM(81), SITE(155088), t244747, uint32_t(3)); }); }); Value t244753 = ({ const Value t244748 = self; ({ const Value t244749[] = {add(g_103788, d_103796), Value(jl_103763), add(y12_103798, dy_103799)}; invoke(t244748, NM(81), SITE(155089), t244749, uint32_t(3)); }); }); double t244754 = f17561(y02_103797); double t244755 = f17561(y12_103798); f17559(t244750, t244751, t244752, t244753, U0_103792, t244754, U1_103793, t244755, (less(d_103796, Value(0.0), 0) ? 0.95 : 0.82), n3_103743, v_103742); });
}
}
}
for (Walk t244756(listed({Value((2.8 - up6_103790)), Value((2.8 + up6_103790))})); t244756.next();) { Value y_103800 = t244756.now();
if (less(o_103789, Value(0.004), 1)) {
(void)({ Value t244765 = ({ const Value t244757 = self; ({ const Value t244758[] = {Value((num(g_103788) - T6_103764)), Value(jl_103763), y_103800}; invoke(t244757, NM(81), SITE(155090), t244758, uint32_t(3)); }); }); Value t244766 = ({ const Value t244759 = self; ({ const Value t244760[] = {Value((num(g_103788) - T6_103764)), Value(jr_103762), y_103800}; invoke(t244759, NM(81), SITE(155091), t244760, uint32_t(3)); }); }); Value t244767 = ({ const Value t244761 = self; ({ const Value t244762[] = {add(g_103788, Value(T6_103764)), Value(jr_103762), y_103800}; invoke(t244761, NM(81), SITE(155092), t244762, uint32_t(3)); }); }); Value t244768 = ({ const Value t244763 = self; ({ const Value t244764[] = {add(g_103788, Value(T6_103764)), Value(jl_103763), y_103800}; invoke(t244763, NM(81), SITE(155093), t244764, uint32_t(3)); }); }); double t244769 = f17561(Value(2.72)); f17559(t244765, t244766, t244767, t244768, (U0_103792 + 0.01), t244769, (U0_103792 + 0.012), f17561(Value(2.7)), 0.9, n3_103743, v_103742); });
}
}
}
} }
}
}
if (truthy(({ const Value t244770 = get(self, NM(2580), SITE(155094)); !truthy(t244770) ? t244770 : Value((Jmod(num(get(A3_103736, NM(126), SITE(155095))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t244771 = gl_103737; ({ const Value t244772[] = {t_103741}; invoke(t244771, NM(3400), SITE(155096), t244772, uint32_t(1)); }); });
(void)({ const bool t244773 = false; set(self, NM(2580), Value(t244773), SITE(155097)); t244773; });
}
}
if (truthy(n3_103743->v)) {
{
(void)({ const Value t244774 = gl_103737; ({ const Value t244775[] = {t_103741}; invoke(t244774, NM(1137), SITE(155098), t244775, uint32_t(1)); }); });
(void)({ const Value t244776 = gl_103737; ({ const Value t244777[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244776, NM(76), SITE(155099), t244777, uint32_t(2)); }); });
(void)({ const Value t244778 = gl_103737; ({ const Value t244779[] = {TX(13615), v_103742, n3_103743->v}; invoke(t244778, NM(779), SITE(155100), t244779, uint32_t(3)); }); });
}
}
return undefined;
}
// mod3 148267
Value w17656(const Call& c) { (void)c;     Value a2_104462 = c[0]; Value b_104463 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_104462), num(b_104463))), b_104463)), num(b_104463)));
}
// constructor 148356
Value w17664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246808 = ({ const Value t246807[] = {Value(60000.0)}; construct(global(NM(205), SITE(156888)), t246807, uint32_t(1)); }); set(self, NM(60), t246808, SITE(156889)); t246808; });
(void)({ const double t246809 = 0.0; set(self, NM(126), Value(t246809), SITE(156890)); t246809; });
(void)({ const Value t246810 = construct(global(NM(653), SITE(156891)), nullptr, uint32_t(0)); set(self, NM(211), t246810, SITE(156892)); t246810; });
return self;
}
// function 149438
Value w17755(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104885 = c.fn->held_()[0]; const Value st6_104844 = c.fn->held_()[1]; const Value s2_104848 = c.fn->held_()[2];   
return ({ const Value t248364 = get(self, NM(1533), SITE(158218)); ({ const Value t248365[] = {self, K2_104885, st6_104844, s2_104848}; invoke(t248364, NM(100), SITE(158219), t248365, uint32_t(4)); }); });
}
// one11 149524
Value f17769(Value i_105034, Value gl_105026, Value lit8_105022) { 
(void)({ const Value t248427 = gl_105026; ({ const Value t248428[] = {get(i_105034, NM(174), SITE(158271))}; invoke(t248427, NM(1137), SITE(158272), t248428, uint32_t(1)); }); });
(void)({ const Value t248429 = gl_105026; ({ const Value t248430[] = {TX(3276), (truthy(({ const Value t248433 = get(i_105034, NM(66), SITE(158274)); !truthy(t248433) ? t248433 : Value(less(element(get(i_105034, NM(66), SITE(158275)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248431 = lit8_105022; ({ const Value t248432[] = {Value(function(w17770, "", 2, {i_105034}, 2))}; invoke(t248431, NM(16), SITE(158273), t248432, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248429, NM(76), SITE(158276), t248430, uint32_t(2)); }); });
(void)({ const Value t248434 = gl_105026; ({ const Value t248435[] = {get(i_105034, NM(688), SITE(158277))}; invoke(t248434, NM(451), SITE(158278), t248435, uint32_t(1)); }); });
return undefined;
}
// function 149998
Value w17812(const Call& c) { (void)c;   const Value po_105383 = c.fn->held_()[0]; const double k_105395 = num(c.fn->held_()[1]); const Value c2_105392 = c.fn->held_()[2];  const Value t249310 = listOf(c[0]); Value l_105423 = element(t249310, 1.0); Value w_105424 = element(t249310, 2.0); Value e_105425 = element(t249310, 3.0); Value i_105426 = c[1]; 
(void)({ const Value t249311 = po_105383; ({ const Value t249312[] = {listed({element(l_105423, 0.0), element(l_105423, 1.0), element(l_105423, 2.0), Value((num(w_105424) * k_105395))}), Value((4.0 + (num(i_105426) * 4.0)))}; invoke(t249311, NM(76), SITE(159042), t249312, uint32_t(2)); }); });
(void)({ double t249313 = (num(e_105425) * k_105395); f17811(t249313, element(l_105423, 4.0), c2_105392); });
return undefined;
}
// function 151039
Value w17903(const Call& c) { (void)c;   const Value L5_106043 = c.fn->held_()[0];  Value v_106074 = c[0]; 
return Value(Jmax(num(v_106074), (90.0 * num(({ const Value t250858 = get(L5_106043, NM(65), SITE(160431)); truthy(t250858) ? t250858 : Value(0.0); })))));
}
// scratch 151642
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value o_106268 = c[0]; Value u_106269 = c[1]; 
(void)({ const Value t251104[] = {o_106268, Value(G.STAND2_5046), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t251105[] = {u_106269}; call(G.ease10_5029, undefined, t251105, uint32_t(1)); }))))), TX(1212), TX(278)}; call(G.pose3_5062, undefined, t251104, uint32_t(6)); });
(void)({ const Value t251106 = o_106268; const Value t251107 = Value(11.0); const Value t251108 = element(t251106, t251107); const Value t251109 = add(t251108, Value(({ double t251111 = (0.025 * std::sin((num(u_106269) * 19.0))); (t251111 * num(({ const Value t251110[] = {Value(((num(u_106269) * 3.0) - 0.8))}; call(G.ease10_5029, undefined, t251110, uint32_t(1)); }))); }))); put(t251106, t251107, t251109); t251109; });
(void)({ const Value t251112 = o_106268; const Value t251113 = Value(12.0); const Value t251114 = element(t251112, t251113); const Value t251115 = add(t251114, Value((0.02 * std::cos((num(u_106269) * 19.0))))); put(t251112, t251113, t251115); t251115; });
return undefined;
}
// options 152358
Value w17996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106452 = c[0]; 
if (({ Value t251594 = get(o_106452, NM(677), SITE(160858)); !equal(t251594, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t251595 = get(o_106452, NM(677), SITE(160859)); set(self, NM(677), t251595, SITE(160860)); t251595; });
if (!truthy(get(self, NM(677), SITE(160861)))) {
(void)({ const Value t251596 = self; invoke(t251596, NM(1764), SITE(160862), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// body3 153699
Value f18076(Value x_107104, Value l_107118, Value r4_107119) { 
(void)({ const Value t253979 = x_107104; invoke(t253979, NM(119), SITE(162968), nullptr, uint32_t(0)); });
for (Walk t253980(l_107118); t253980.next();) { Value p_107126 = t253980.now();
(void)({ const Value t253981 = x_107104; ({ const Value t253982[] = {element(p_107126, 0.0), element(p_107126, 1.0)}; invoke(t253981, NM(276), SITE(162969), t253982, uint32_t(2)); }); });
}
{ Value i_107127 = lengthOf(r4_107119, SITE(162970));
for (; truthy(({ const double t253984 = num(i_107127); i_107127 = Value((t253984 - 1.0)); t253984; })); ) {
(void)({ const Value t253985 = x_107104; ({ const Value t253986[] = {element(element(r4_107119, i_107127), 0.0), element(element(r4_107119, i_107127), 1.0)}; invoke(t253985, NM(276), SITE(162971), t253986, uint32_t(2)); }); });
} }
(void)({ const Value t253987 = x_107104; invoke(t253987, NM(277), SITE(162972), nullptr, uint32_t(0)); });
return undefined;
}
// sparks 154590
Value w18138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107632 = c[0]; Value q2_107633 = c[1]; 
Value f3_107634 = get(self, NM(744), SITE(164099));
if (!truthy(({ Value t255258; t255258 = ({ const Value t255259 = f3_107634; if (t255259.none()) goto L255257; get(t255259, NM(1204), SITE(164100)); }); L255257: t255258; }))) {
return undefined;
}
Value l_107635 = get(A3_107632, NM(3637), SITE(164101)); Value e_107636 = get(A3_107632, NM(287), SITE(164102));
double n3_107637 = 0.0; double mx_107638 = 0.0; double my_107639 = 0.0; double mz_107640 = 0.0;
for (Walk t255260((truthy(({ const Value t255261 = get(self, NM(147), SITE(164107)); !truthy(t255261) ? t255261 : Value(!truthy(get(self, NM(459), SITE(164108)))); })) ? listed({get(f3_107634, NM(1204), SITE(164103)), get(get(self, NM(147), SITE(164104)), NM(1204), SITE(164105))}) : listed({get(f3_107634, NM(1204), SITE(164106))}))); t255260.next();) { Value K2_107641 = t255260.now();
{ double i_107642 = 0.0;
for (; ({ double t255263 = i_107642; less(Value(t255263), lengthOf(K2_107641, SITE(164109)), 0); }); (void)(i_107642 = (i_107642 + 6.0))) {
{
if (!less(element(K2_107641, (i_107642 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_107643 = ({ Value t255264 = element(K2_107641, (i_107642 + 4.0)); (num(t255264) / num(element(K2_107641, (i_107642 + 5.0)))); }); double s2_107644 = (i_107642 / 6.0); double age2_107645 = ({ Value t255265 = element(K2_107641, (i_107642 + 5.0)); (num(t255265) - num(element(K2_107641, (i_107642 + 4.0)))); }); double sv_107646 = ((num(({ const Value t255266[] = {Value((s2_107644 + 3.0))}; call(G.rand_5106, undefined, t255266, uint32_t(1)); })) - 0.5) * 5.0); Value z_107647 = ({ double t255271 = ((equal(get(self, NM(83), SITE(164119)), TX(2788)) ? (({ double t255268 = (num(({ const Value t255267[] = {Value(s2_107644)}; call(G.rand_5106, undefined, t255267, uint32_t(1)); })) - 0.5); (t255268 * num(get(get(self, NM(186), SITE(164110)), NM(4), SITE(164111)))); }) * 0.8) : (equal(get(self, NM(83), SITE(164118)), TX(11935)) ? (num(get(get(self, NM(186), SITE(164112)), NM(4), SITE(164113))) * 0.42) : (truthy(get(self, NM(1447), SITE(164117))) ? ({ Value t255269 = element(get(self, NM(1447), SITE(164114)), 1.0); (num(t255269) - num(get(get(self, NM(124), SITE(164115)), NM(271), SITE(164116)))); }) : ((num(({ const Value t255270[] = {Value(s2_107644)}; call(G.rand_5106, undefined, t255270, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_107646 * age2_107645) * 0.6)); add(Value(t255271), get(get(self, NM(124), SITE(164120)), NM(271), SITE(164121))); }); Value p_107648 = ({ const Value t255272 = self; ({ const Value t255273[] = {A3_107632, q2_107633, element(K2_107641, i_107642), z_107647, Value(Jmax(0.02, num(element(K2_107641, (i_107642 + 1.0)))))}; invoke(t255272, NM(81), SITE(164122), t255273, uint32_t(5)); }); }); Value at19_107649 = get(({ const Value t255274 = get(A3_107632, NM(1565), SITE(164123)); ({ const Value t255275[] = {({ Value t255276 = get(q2_107633, NM(81), SITE(164124)); add(t255276, element(K2_107641, i_107642)); }), Value(object())}; invoke(t255274, NM(81), SITE(164125), t255275, uint32_t(2)); }); }), NM(60), SITE(164126)); double x_107650 = ({ Value t255277 = element(p_107648, 0.0); (num(t255277) - num(element(e_107636, 0.0))); }); double y_107651 = ({ Value t255278 = element(p_107648, 1.0); (num(t255278) - num(element(e_107636, 1.0))); }); double w_107652 = ({ Value t255279 = element(p_107648, 2.0); (num(t255279) - num(element(e_107636, 2.0))); }); double deep4_107653 = ({ double t255280 = (x_107650 * num(element(get(A3_107632, NM(1823), SITE(164127)), 0.0))); (t255280 + (w_107652 * num(element(get(A3_107632, NM(1823), SITE(164128)), 2.0)))); });
(void)(n3_107637 = (n3_107637 + h4_107643));
(void)(mx_107638 = ({ double t255281 = mx_107638; (t255281 + (num(element(p_107648, 0.0)) * h4_107643)); }));
(void)(my_107639 = ({ double t255282 = my_107639; (t255282 + (num(z_107647) * h4_107643)); }));
(void)(mz_107640 = ({ double t255283 = mz_107640; (t255283 + (num(element(p_107648, 2.0)) * h4_107643)); }));
if (((deep4_107653 < 0.45) || ({ Value t255284 = add(get(A3_107632, NM(3641), SITE(164129)), Value(54.0)); less(t255284, lengthOf(l_107635, SITE(164130)), 1); }))) {
continue;
}
double len3_107654 = (0.014 + (0.01 * num(({ const Value t255285[] = {Value((s2_107644 + 9.0))}; call(G.rand_5106, undefined, t255285, uint32_t(1)); })))); double v_107655 = ({ Value t255288 = element(K2_107641, (i_107642 + 2.0)); (num(t255288) - (num(({ const Value t255287 = ({ const Value t255286 = get(f3_107634, NM(296), SITE(164131)); truthy(t255286) ? t255286 : get(self, NM(1119), SITE(164132)); }); truthy(t255287) ? t255287 : Value(0.0); })) * 0.7)); }); Value d_107656 = listed({Value(((-((std::sin(num(at19_107649)) * v_107655) + (std::cos(num(at19_107649)) * sv_107646))) * len3_107654)), Value(((-num(element(K2_107641, (i_107642 + 3.0)))) * len3_107654)), Value((((std::cos(num(at19_107649)) * v_107655) - (std::sin(num(at19_107649)) * sv_107646)) * len3_107654))}); Value c2_107657 = ((h4_107643 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_107643 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_107643 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_107658 = listed({Value((x_107650 + (num(element(d_107656, 0.0)) / 2.0))), Value((y_107651 + (num(element(d_107656, 1.0)) / 2.0))), Value((w_107652 + (num(element(d_107656, 2.0)) / 2.0)))});
Value X_107659 = listed({Value(({ double t255291 = ({ Value t255289 = element(d_107656, 1.0); (num(t255289) * num(element(m3_107658, 2.0))); }); (t255291 - ({ Value t255290 = element(d_107656, 2.0); (num(t255290) * num(element(m3_107658, 1.0))); })); })), Value(({ double t255294 = ({ Value t255292 = element(d_107656, 2.0); (num(t255292) * num(element(m3_107658, 0.0))); }); (t255294 - ({ Value t255293 = element(d_107656, 0.0); (num(t255293) * num(element(m3_107658, 2.0))); })); })), Value(({ double t255297 = ({ Value t255295 = element(d_107656, 0.0); (num(t255295) * num(element(m3_107658, 1.0))); }); (t255297 - ({ Value t255296 = element(d_107656, 1.0); (num(t255296) * num(element(m3_107658, 0.0))); })); }))});
double r4_107660 = ((0.007 + (deep4_107653 * 0.0016)) / Jmax(0.000001, num(({ const Value t255298 = global(NM(14), SITE(164133)); ({ Arr* t255299 = array(1); spread(t255299, X_107659); const Value t255299r = invoke(t255298, NM(1882), SITE(164134), t255299->a, uint32_t(t255299->n)); keep(t255299); t255299r; }); }))));
(void)(X_107659 = ({ const Value t255300 = X_107659; ({ const Value t255301[] = {Value(function(w18139, "", 1, {Value(r4_107660)}, 2))}; invoke(t255300, NM(16), SITE(164135), t255301, uint32_t(1)); }); }));
Value j_107661 = get(A3_107632, NM(3641), SITE(164136));
for (Walk t255302(G.CORN3_5109); t255302.next();) { const Value t255303 = listOf(t255302.now()); Value u_107663 = element(t255303, 0.0); Value t_107664 = element(t255303, 1.0);
{
double b_107665 = (less(t_107664, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255307 = ({ const double t255305 = num(j_107661); j_107661 = Value((t255305 + 1.0)); t255305; }); ({ const double t255306 = ({ double t255304 = (x_107650 + ((num(element(X_107659, 0.0)) * num(u_107663)) * 2.4)); (t255304 + (num(element(d_107656, 0.0)) * b_107665)); }); put(l_107635, Value(t255307), Value(t255306)); t255306; }); });
(void)({ double t255311 = ({ const double t255309 = num(j_107661); j_107661 = Value((t255309 + 1.0)); t255309; }); ({ const double t255310 = ({ double t255308 = (y_107651 + ((num(element(X_107659, 1.0)) * num(u_107663)) * 2.4)); (t255308 + (num(element(d_107656, 1.0)) * b_107665)); }); put(l_107635, Value(t255311), Value(t255310)); t255310; }); });
(void)({ double t255315 = ({ const double t255313 = num(j_107661); j_107661 = Value((t255313 + 1.0)); t255313; }); ({ const double t255314 = ({ double t255312 = (w_107652 + ((num(element(X_107659, 2.0)) * num(u_107663)) * 2.4)); (t255312 + (num(element(d_107656, 2.0)) * b_107665)); }); put(l_107635, Value(t255315), Value(t255314)); t255314; }); });
(void)({ const Value t255317 = u_107663; put(l_107635, Value(({ const double t255316 = num(j_107661); j_107661 = Value((t255316 + 1.0)); t255316; })), t255317); t255317; });
(void)({ const double t255319 = 0.0; put(l_107635, Value(({ const double t255318 = num(j_107661); j_107661 = Value((t255318 + 1.0)); t255318; })), Value(t255319)); t255319; });
(void)({ double t255322 = ({ const double t255320 = num(j_107661); j_107661 = Value((t255320 + 1.0)); t255320; }); ({ const Value t255321 = element(c2_107657, 0.0); put(l_107635, Value(t255322), t255321); t255321; }); });
(void)({ double t255325 = ({ const double t255323 = num(j_107661); j_107661 = Value((t255323 + 1.0)); t255323; }); ({ const Value t255324 = element(c2_107657, 1.0); put(l_107635, Value(t255325), t255324); t255324; }); });
(void)({ double t255328 = ({ const double t255326 = num(j_107661); j_107661 = Value((t255326 + 1.0)); t255326; }); ({ const Value t255327 = element(c2_107657, 2.0); put(l_107635, Value(t255328), t255327); t255327; }); });
(void)({ const double t255330 = (truthy(b_107665) ? 0.0 : 1.0); put(l_107635, Value(({ const double t255329 = num(j_107661); j_107661 = Value((t255329 + 1.0)); t255329; })), Value(t255330)); t255330; });
}
}
(void)({ const Value t255331 = j_107661; set(A3_107632, NM(3641), t255331, SITE(164137)); t255331; });
}
} }
}
if ((n3_107637 > 0.5)) {
(void)({ const Value t255332 = A3_107632; ({ const Value t255333[] = {listed({Value(({ double t255334 = mx_107638; (t255334 / n3_107637); })), add(get(({ const Value t255335 = get(A3_107632, NM(1565), SITE(164138)); ({ const Value t255336[] = {get(q2_107633, NM(81), SITE(164139)), Value(object())}; invoke(t255335, NM(81), SITE(164140), t255336, uint32_t(2)); }); }), NM(8), SITE(164141)), Value(0.05)), Value(({ double t255337 = mz_107640; (t255337 / n3_107637); }))}), Value(Jmin(3.2, (0.6 + (n3_107637 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_107637 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t255332, NM(1054), SITE(164142), t255333, uint32_t(5)); }); });
}
(void)({ my_107639; undefined; });
if (less(get(self, NM(1326), SITE(164143)), Value(0.03), 1)) {
{
Value p_107666 = ({ const Value t255338 = self; ({ const Value t255339[] = {A3_107632, q2_107633, ({ const Value t255340 = self; invoke(t255340, NM(2001), SITE(164144), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(164145)), NM(271), SITE(164146)), Value(0.05)}; invoke(t255338, NM(81), SITE(164147), t255339, uint32_t(5)); }); });
(void)({ const Value t255341 = A3_107632; ({ const Value t255342[] = {p_107666, Value((2.4 + (3.0 * num(get(self, NM(1326), SITE(164148)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t255343[] = {Value((num(get(self, NM(1326), SITE(164149))) * 3.0))}; call(G.clamp21_5100, undefined, t255343, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t255341, NM(1054), SITE(164150), t255342, uint32_t(5)); }); });
(void)({ const Value t255344 = A3_107632; ({ const Value t255345[] = {listed({element(p_107666, 0.0), add(element(p_107666, 1.0), Value(1.0)), element(p_107666, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1326), SITE(164151)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t255351 = (0.34 * num(({ const Value t255346[] = {Value((num(get(self, NM(1326), SITE(164152))) * 3.0))}; call(G.clamp21_5100, undefined, t255346, uint32_t(1)); }))); (t255351 * (0.25 + (0.75 * num(({ const Value t255347[] = {Value(((({ double t255350 = ({ Value t255348 = element(p_107666, 0.0); (num(t255348) - num(element(e_107636, 0.0))); }); Jhypot(t255350, ({ Value t255349 = element(p_107666, 2.0); (num(t255349) - num(element(e_107636, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp21_5100, undefined, t255347, uint32_t(1)); }))))); }))}; invoke(t255344, NM(1054), SITE(164153), t255345, uint32_t(4)); }); });
}
}
return undefined;
}
// chip2 156180
Value w18294(const Call& c) { (void)c;     Value p_108347 = c[0]; 
return glue({TX(14137), (truthy(get(p_108347, NM(13), SITE(166392))) ? glue({TX(14138), get(p_108347, NM(13), SITE(166389)), TX(14139), get(p_108347, NM(186), SITE(166390)), TX(14140)}) : get(p_108347, NM(186), SITE(166391))), TX(14141)});
}
// along2 156610
Value w18354(const Call& c) { (void)c;     Value a2_108516 = c[0]; Value k_108517 = c[1]; 
double n3_108518 = (num(lengthOf(a2_108516, SITE(166992))) - 1.0);
if (less(k_108517, Value(0.0), 2)) {
return element(a2_108516, 0.0);
}
if (less(k_108517, Value(n3_108518), 3)) {
return element(a2_108516, n3_108518);
}
double i_108519 = double(i32(num(k_108517)) | i32(0.0)); double f3_108520 = (num(k_108517) - i_108519); double d_108521 = ({ Value t258142 = element(a2_108516, (i_108519 + 1.0)); (num(t258142) - num(element(a2_108516, i_108519))); });
if ((d_108521 <= 0.0)) {
return add(element(a2_108516, i_108519), Value((d_108521 * f3_108520)));
}
double u_108523 = f18355(((i_108519 > 0.0) ? ({ Value t258143 = element(a2_108516, i_108519); (num(t258143) - num(element(a2_108516, (i_108519 - 1.0)))); }) : 0.0), d_108521); double v_108524 = f18355(d_108521, (((i_108519 + 2.0) <= n3_108518) ? ({ Value t258144 = element(a2_108516, (i_108519 + 2.0)); (num(t258144) - num(element(a2_108516, (i_108519 + 1.0)))); }) : d_108521));
return add(element(a2_108516, i_108519), Value((f3_108520 * (u_108523 + (f3_108520 * ((((3.0 * d_108521) - (2.0 * u_108523)) - v_108524) + (f3_108520 * ((u_108523 + v_108524) - (2.0 * d_108521)))))))));
}
// useCars 157756
Value w18429(const Call& c) { Globals& G = *now_; (void)c;     Value l_108818 = c[0]; 
(void)(G.CARS5_5269 = l_108818);
(void)({ const Value t259079 = G.KNOWN3_5273; invoke(t259079, NM(478), SITE(167792), nullptr, uint32_t(0)); });
return undefined;
}
// hour 158794
Value w18524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_109252 = get(get(self, NM(60), SITE(168982)), NM(3865), SITE(168983)); Value k_109253 = ({ const Value t260230 = listed({get(get(t_109252, NM(76), SITE(168984)), NM(633), SITE(168985)), get(get(t_109252, NM(76), SITE(168986)), NM(668), SITE(168987)), get(get(get(self, NM(60), SITE(168988)), NM(3864), SITE(168989)), NM(80), SITE(168990))}); invoke(t260230, NM(17), SITE(168991), nullptr, uint32_t(0)); });
if (!equal(({ Value t260232; t260232 = ({ const Value t260233 = get(self, NM(544), SITE(168992)); if (t260233.none()) goto L260231; get(t260233, NM(152), SITE(168993)); }); L260231: t260232; }), k_109253)) {
{
(void)({ const Value t260234 = t_109252; invoke(t260234, NM(137), SITE(168994), nullptr, uint32_t(0)); });
Value h4_109254 = ({ const Value t260236 = get(t_109252, NM(633), SITE(168995)); !t260236.none() ? t260236 : ({ const Value t260235 = t_109252; invoke(t260235, NM(1148), SITE(168996), nullptr, uint32_t(0)); }); });
(void)({ const Value t260238 = made(SHAPE(2556), {k_109253, Value((Jround((Jmod((Jmod(num(h4_109254), 24.0) + 24.0), 24.0) * 10.0)) / 10.0)), (({ Value t260237 = get(get(t_109252, NM(76), SITE(168999)), NM(668), SITE(169000)); equal(t260237, Value(G.LIVE2_2360)); }) ? Value(0.0) : get(get(t_109252, NM(76), SITE(168997)), NM(668), SITE(168998)))}); set(self, NM(544), t260238, SITE(169001)); t260238; });
}
}
return get(self, NM(544), SITE(169002));
}
// walking 159482
Value w18580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109437 = get(get(self, NM(3034), SITE(169906)), NM(4006), SITE(169907)); Value W9_109438 = get(self, NM(110), SITE(169908));
if (less(get(self, NM(2379), SITE(169909)), Value(0.0), 1)) {
return ({ const Value t261057 = self; invoke(t261057, NM(4025), SITE(169910), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261058 = get(get(self, NM(219), SITE(169911)), NM(1080), SITE(169912)); !truthy(t261058) ? t261058 : get(get(self, NM(219), SITE(169913)), NM(2074), SITE(169914)); }))) {
return (truthy(({ const Value t261065 = ({ const Value t261061 = get(self, NM(142), SITE(169916)); ({ const Value t261062[] = {Value(function(w18581, "", 1, {}, 2))}; invoke(t261061, NM(73), SITE(169917), t261062, uint32_t(1)); }); }); truthy(t261065) ? t261065 : ({ const Value t261063 = get(self, NM(1482), SITE(169918)); ({ const Value t261064[] = {Value(function(w18582, "", 1, {}, 2))}; invoke(t261063, NM(73), SITE(169919), t261064, uint32_t(1)); }); }); })) ? null : ({ const Value t261059 = self; ({ const Value t261060[] = {Value(0.7), Value(2.0), TX(1431), made(SHAPE(2570), {Value(0.35), Value(0.5)})}; invoke(t261059, NM(4015), SITE(169915), t261060, uint32_t(4)); }); }));
}
if (truthy(({ const Value t261066 = get(get(self, NM(219), SITE(169920)), NM(1326), SITE(169921)); truthy(t261066) ? t261066 : get(get(self, NM(219), SITE(169922)), NM(1169), SITE(169923)); }))) {
return ({ const Value t261067 = self; invoke(t261067, NM(4025), SITE(169924), nullptr, uint32_t(0)); });
}
(void)({ const Value t261068 = self; ({ const Value t261069[] = {Value(0.8), Value(1.0), TX(1182), made(SHAPE(2570), {Value(0.4), Value(0.6)})}; invoke(t261068, NM(4015), SITE(169925), t261069, uint32_t(4)); }); });
(void)({ const Value t261070 = self; ({ const Value t261071[] = {Value(0.7), Value(1.0), ((less(e_109437, Value(1.0), 1) && less(W9_109438, Value(0.4), 1)) ? listed({TX(14418), TX(1431)}) : TX(1431)), made(SHAPE(2570), {Value(0.4), Value(4.0)})}; invoke(t261070, NM(4015), SITE(169926), t261071, uint32_t(4)); }); });
(void)({ const Value t261072 = self; ({ const Value t261073[] = {Value((num(W9_109438) * 0.5)), Value(1.0), listed({TX(1675), TX(14408), TX(1402)}), made(SHAPE(2567), {Value((7.0 + (2.0 * num(({ const Value t261074 = self; invoke(t261074, NM(1391), SITE(169927), nullptr, uint32_t(0)); })))))})}; invoke(t261072, NM(4015), SITE(169928), t261073, uint32_t(4)); }); });
return undefined;
}
// function 159650
Value w18595(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_109490 = c.fn->held_()[0];  Value k_109508 = c[0]; 
return ({ const Value t261398 = self; ({ const Value t261399[] = {k_109508, pri_109490}; invoke(t261398, NM(1314), SITE(170206), t261399, uint32_t(2)); }); });
}
// function 159691
Value w18600(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109518 = c[0]; 
return Value(((num(get(self, NM(174), SITE(170230))) - num(t_109518)) < 60.0));
}
// ctxOk 159833
Value w18633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t261730; t261730 = ({ const Value t261731 = get(self, NM(140), SITE(170557)); if (t261731.none()) goto L261729; get(t261731, NM(2220), SITE(170558)); }); L261729: t261730; })) && !equal(get(get(get(self, NM(140), SITE(170559)), NM(2220), SITE(170560)), NM(754), SITE(170561)), TX(4862))));
}
// function 160091
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value e_109720 = c[0]; 
return Value((({ Value t262193 = ({ const double t262190 = ({ Value t262188 = get(e_109720, NM(1751), SITE(170962)); (num(t262188) * double(less(get(e_109720, NM(140), SITE(170963)), Value(1000.0), 0))); }); truthy(t262190) ? Value(t262190) : ({ const Value t262189[] = {e_109720, TX(2214), TX(2076), TX(14436)}; call(G.at16_5353, undefined, t262189, uint32_t(4)); }); }); (num(t262193) * num(({ Value t262192 = ({ Value t262191 = get(e_109720, NM(502), SITE(170964)); add(t262191, get(e_109720, NM(426), SITE(170965))); }); add(t262192, Value((0.3 * num(get(e_109720, NM(549), SITE(170966)))))); }))); }) * 0.7));
}
// function 160092
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value e_109721 = c[0]; 
return Value(({ double t262202 = ({ Value t262199 = ({ Value t262195 = ({ const Value t262194[] = {e_109721, TX(2214), TX(14437), TX(581)}; call(G.at16_5353, undefined, t262194, uint32_t(4)); }); add(t262195, Value((0.7 * num(get(e_109721, NM(1751), SITE(170967)))))); }); (num(t262199) * num(({ Value t262198 = ({ const Value t262196 = e_109721; ({ const Value t262197[] = {Value((-7.0)), Value(0.0)}; invoke(t262196, NM(624), SITE(170968), t262197, uint32_t(2)); }); }); add(t262198, Value((0.3 * num(get(e_109721, NM(549), SITE(170969)))))); }))); }); (t262202 * num(({ const Value t262200 = e_109721; ({ const Value t262201[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t262200, NM(652), SITE(170970), t262201, uint32_t(3)); }); }))); }));
}
// function 160230
Value w18803(const Call& c) { Globals& G = *now_; (void)c;     Value e_109849 = c[0]; 
return Value((({ double t263161 = ({ double t263159 = ({ double t263156 = ({ Value t263154 = ({ const Value t263150 = e_109849; ({ const Value t263151[] = {TX(265)}; invoke(t263150, NM(81), SITE(171415), t263151, uint32_t(1)); }); }); (num(t263154) * (truthy(({ const Value t263152 = e_109849; ({ const Value t263153[] = {TX(571)}; invoke(t263152, NM(81), SITE(171416), t263153, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t263156 * num(({ const Value t263155[] = {e_109849, Value(10.5), Value(21.8)}; call(G.hours_5354, undefined, t263155, uint32_t(3)); }))); }); (t263159 * num(({ const Value t263157 = e_109849; ({ const Value t263158[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t263157, NM(652), SITE(171417), t263158, uint32_t(3)); }); }))); }); (t263161 * num(({ const Value t263160[] = {get(e_109849, NM(608), SITE(171418)), Value(15.0), Value(20.0)}; call(G.up3_5351, undefined, t263160, uint32_t(3)); }))); }) * 0.6));
}
// function 160249
Value w18822(const Call& c) { Globals& G = *now_; (void)c;     Value e_109868 = c[0]; 
return Value((({ Value t263305 = ({ const Value t263304[] = {e_109868, TX(581), TX(14437), TX(11660), TX(14484), TX(1969), TX(2274), TX(14466), TX(14455)}; call(G.at16_5353, undefined, t263304, uint32_t(9)); }); (num(t263305) * (equal(get(e_109868, NM(623), SITE(171478)), TX(14455)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 160489
Value w18995(const Call& c) { (void)c;     Value e_110049 = c[0]; 
return Value((({ double t264321 = ({ Value t264318 = ({ Value t264315 = get(e_110049, NM(549), SITE(172018)); add(t264315, Value((0.6 * num(get(e_110049, NM(426), SITE(172019)))))); }); (num(t264318) * num(({ const Value t264316 = e_110049; ({ const Value t264317[] = {TX(2239), TX(14446)}; invoke(t264316, NM(81), SITE(172020), t264317, uint32_t(2)); }); }))); }); (t264321 * num(({ const Value t264319 = e_110049; ({ const Value t264320[] = {Value(70.0), Value(215.0)}; invoke(t264319, NM(652), SITE(172021), t264320, uint32_t(2)); }); }))); }) * 1.2));
}
// pump 161449
Value w19140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110524 = c[0]; Value filling_110525 = c[1]; Value litres2_110526 = c[2]; 
Value f3_110527 = get(self, NM(266), SITE(173727)); bool still13_110528 = less(get(self, NM(1992), SITE(173728)), Value(3.0), 0); bool moon3_110529 = equal(get(self, NM(104), SITE(173729)), TX(452)); bool old3_110530 = (equal(get(self, NM(104), SITE(173730)), TX(48)) || equal(get(self, NM(104), SITE(173731)), TX(47))); Value on14_110531 = ({ const Value t266239 = filling_110525; truthy(t266239) ? t266239 : Value(equal(state4_110524, TX(490))); }); Value C7_110532 = Value(function(w19141, "C7", 2, {self}, 2));
bool lane3_110533 = (equal(state4_110524, TX(40)) || equal(state4_110524, TX(3025)));
if ((((((old3_110530 && lane3_110533) && !equal(get(self, NM(1313), SITE(173732)), TX(40))) && less(get(self, NM(1992), SITE(173733)), Value(1.0), 1)) && less(get(self, NM(450), SITE(173734)), Value(0.55), 1)) && ({ Value t266241 = get(self, NM(174), SITE(173735)); less(t266241, ({ const Value t266240 = get(get(self, NM(698), SITE(173736)), NM(940), SITE(173737)); !t266240.none() ? t266240 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t266243 = get(self, NM(698), SITE(173739)); ({ const Value t266242 = add(get(self, NM(174), SITE(173738)), Value(20.0)); set(t266243, NM(940), t266242, SITE(173740)); t266242; }); });
(void)({ const Value t266244 = self; ({ const Value t266245[] = {TX(1130), Value(0.1), Value((-13.0)), made(SHAPE(2578), {Value(0.2), Value(0.2)})}; invoke(t266244, NM(4040), SITE(173741), t266245, uint32_t(4)); }); });
(void)({ const Value t266246 = TX(40); set(self, NM(1313), t266246, SITE(173742)); t266246; });
}
} else {
if (!lane3_110533) {
(void)({ const Value t266247 = state4_110524; set(self, NM(1313), t266247, SITE(173743)); t266247; });
}
}
if (truthy(({ const bool t266248 = !truthy(f3_110527); !t266248 ? Value(t266248) : on14_110531; }))) {
{
(void)({ const Value t266249 = made(SHAPE(2628), {Value(still13_110528), Value(false), Value(0.0), Value(0.0), get(self, NM(174), SITE(173744))}); set(self, NM(266), t266249, SITE(173745)); t266249; });
if (moon3_110529) {
(void)({ const Value t266250[] = {TX(1586), Value(0.2), Value((-14.0))}; call(C7_110532, undefined, t266250, uint32_t(3)); });
}
if (still13_110528) {
{
(void)({ const Value t266251[] = {TX(926), Value(0.05), Value((-11.0))}; call(C7_110532, undefined, t266251, uint32_t(3)); });
(void)({ const Value t266252[] = {TX(537), Value(0.6), Value((-9.0))}; call(C7_110532, undefined, t266252, uint32_t(3)); });
(void)({ const Value t266253[] = {TX(14531), Value(1.65), Value((-8.0))}; call(C7_110532, undefined, t266253, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_110527)) {
return undefined;
}
if (truthy(({ const Value t266254 = filling_110525; !truthy(t266254) ? t266254 : Value(!truthy(get(f3_110527, NM(220), SITE(173746)))); }))) {
{
(void)({ const bool t266255 = true; set(f3_110527, NM(220), Value(t266255), SITE(173747)); t266255; });
if (!truthy(get(f3_110527, NM(2377), SITE(173748)))) {
(void)({ const Value t266256[] = {TX(14532), Value(0.0), Value((-10.0))}; call(C7_110532, undefined, t266256, uint32_t(3)); });
}
(void)({ const bool t266257 = true; set(f3_110527, NM(2377), Value(t266257), SITE(173749)); t266257; });
(void)({ const Value t266258 = get(self, NM(174), SITE(173750)); set(f3_110527, NM(643), t266258, SITE(173751)); t266258; });
}
}
if (truthy(({ const Value t266260 = ({ const Value t266259 = filling_110525; !truthy(t266259) ? t266259 : Value(less(litres2_110526, Value(0.0), 1)); }); !truthy(t266260) ? t266260 : Value(less(litres2_110526, Value(5.0), 0)); }))) {
{
(void)({ const Value t266261 = f3_110527; const Value t266263 = get(t266261, NM(2269), SITE(173752)); const Value t266264 = add(t266263, litres2_110526); set(t266261, NM(2269), t266264, SITE(173753)); t266264; });
(void)({ const Value t266265 = f3_110527; const Value t266267 = get(t266265, NM(1021), SITE(173754)); const Value t266268 = add(t266267, litres2_110526); set(t266265, NM(1021), t266268, SITE(173755)); t266268; });
if (truthy(({ const Value t266271 = ({ const bool t266269 = old3_110530; !t266269 ? Value(t266269) : get(f3_110527, NM(757), SITE(173756)); }); !truthy(t266271) ? t266271 : Value(({ Value t266270 = get(f3_110527, NM(1021), SITE(173757)); less(t266270, Value(G.GALLON_5387), 3); })); }))) {
{
(void)({ const Value t266272 = f3_110527; const Value t266274 = get(t266272, NM(1021), SITE(173758)); const double t266275 = (num(t266274) - G.GALLON_5387); set(t266272, NM(1021), Value(t266275), SITE(173759)); t266275; });
(void)({ const Value t266276[] = {TX(14533), Value(0.0), Value((-17.0)), made(SHAPE(2629), {Value(0.1)})}; call(C7_110532, undefined, t266276, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t266277 = get(f3_110527, NM(220), SITE(173760)); !truthy(t266277) ? t266277 : Value(!truthy(filling_110525)); }))) {
{
(void)({ const bool t266278 = false; set(f3_110527, NM(220), Value(t266278), SITE(173761)); t266278; });
(void)({ const Value t266281 = ({ const Value t266279 = get(self, NM(142), SITE(173762)); ({ const Value t266280[] = {Value(function(w19142, "", 1, {}, 2))}; invoke(t266279, NM(70), SITE(173763), t266280, uint32_t(1)); }); }); set(self, NM(142), t266281, SITE(173764)); t266281; });
(void)({ const Value t266282[] = {TX(14534), Value(0.0), Value((-10.0))}; call(C7_110532, undefined, t266282, uint32_t(3)); });
(void)({ const Value t266283 = get(self, NM(174), SITE(173765)); set(f3_110527, NM(159), t266283, SITE(173766)); t266283; });
}
}
if (truthy(({ const bool t266284 = !still13_110528; !t266284 ? Value(t266284) : get(f3_110527, NM(757), SITE(173767)); }))) {
{
(void)({ const Value t266287 = ({ const Value t266285 = get(self, NM(142), SITE(173768)); ({ const Value t266286[] = {Value(function(w19143, "", 1, {}, 2))}; invoke(t266285, NM(70), SITE(173769), t266286, uint32_t(1)); }); }); set(self, NM(142), t266287, SITE(173770)); t266287; });
(void)({ const Value t266288 = null; set(self, NM(266), t266288, SITE(173771)); t266288; });
return undefined;
}
}
if ((!truthy(on14_110531) && !truthy(get(f3_110527, NM(629), SITE(173772))))) {
{
(void)({ const bool t266289 = true; set(f3_110527, NM(629), Value(t266289), SITE(173773)); t266289; });
(void)({ const Value t266292 = ({ const Value t266290 = get(self, NM(142), SITE(173774)); ({ const Value t266291[] = {Value(function(w19144, "", 1, {}, 2))}; invoke(t266290, NM(70), SITE(173775), t266291, uint32_t(1)); }); }); set(self, NM(142), t266292, SITE(173776)); t266292; });
if (truthy(get(f3_110527, NM(757), SITE(173777)))) {
{
if (truthy(({ const Value t266294 = ({ const Value t266293 = get(f3_110527, NM(2377), SITE(173778)); !truthy(t266293) ? t266293 : Value(less(get(f3_110527, NM(2269), SITE(173779)), Value(1.0), 1)); }); !truthy(t266294) ? t266294 : Value(!moon3_110529); }))) {
(void)({ const Value t266295[] = {TX(14535), Value(1.0), Value((-20.0))}; call(C7_110532, undefined, t266295, uint32_t(3)); });
}
if (truthy(({ const Value t266297 = get(f3_110527, NM(2377), SITE(173780)); truthy(t266297) ? t266297 : Value((({ Value t266296 = get(self, NM(174), SITE(173781)); (num(t266296) - num(get(f3_110527, NM(123), SITE(173782)))); }) > 1.6)); }))) {
{
(void)({ const Value t266298[] = {TX(3021), Value(1.5), Value((-9.0))}; call(C7_110532, undefined, t266298, uint32_t(3)); });
(void)({ const Value t266299[] = {TX(2300), Value(2.7), Value((-9.0))}; call(C7_110532, undefined, t266299, uint32_t(3)); });
(void)({ const Value t266300[] = {TX(267), Value(4.1), Value((-10.0))}; call(C7_110532, undefined, t266300, uint32_t(3)); });
}
}
if (moon3_110529) {
(void)({ const Value t266301[] = {TX(1586), Value(5.0), Value((-14.0))}; call(C7_110532, undefined, t266301, uint32_t(3)); });
}
}
}
(void)({ const Value t266303 = ({ Value t266302 = get(self, NM(174), SITE(173783)); add(t266302, Value((truthy(get(f3_110527, NM(757), SITE(173784))) ? 5.5 : 1.0))); }); set(f3_110527, NM(101), t266303, SITE(173785)); t266303; });
}
}
if (truthy(on14_110531)) {
(void)({ const bool t266304 = false; set(f3_110527, NM(629), Value(t266304), SITE(173786)); t266304; });
} else {
if (({ Value t266306 = get(self, NM(174), SITE(173787)); less(t266306, ({ const Value t266305 = get(f3_110527, NM(101), SITE(173788)); !t266305.none() ? t266305 : Value(0.0); }), 1); })) {
(void)({ const Value t266307 = null; set(self, NM(266), t266307, SITE(173789)); t266307; });
}
}
return undefined;
}
// stop 162133
Value w19204(const Call& c) { (void)c;   const Value S44_110783 = c.fn->held_()[0];  Value t_110791 = c[0]; 
return ({ const Value t267245 = S44_110783; ({ const Value t267246[] = {Value(function(w19205, "", 1, {t_110791}, 2))}; invoke(t267245, NM(21), SITE(174734), t267246, uint32_t(1)); }); });
}
// n3 162150
Value f19209(double k_110810, double p_110811, Value t_110801) { Globals& G = *now_; 
return ({ const Value t267298[] = {Value(83.0), Value(k_110810), Value((num(t_110801) / p_110811))}; call(G.noise_269, undefined, t267298, uint32_t(3)); });
}
// play 162421
static Sleeper g19240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110929 = c[0]; 
(void)({ const Value t267642 = self; invoke(t267642, NM(1159), SITE(175107), nullptr, uint32_t(0)); });
Value c2_110930 = get(get(self, NM(140), SITE(175108)), NM(2220), SITE(175109)); Value n3_110931 = ({ const Value t267643 = made(SHAPE(2650), {q2_110929, c2_110930}); set(self, NM(219), t267643, SITE(175110)); t267643; });
if (!equal(get(self, NM(2220), SITE(175111)), c2_110930)) {
(void)({ const Value t267644 = self; ({ const Value t267645[] = {c2_110930}; invoke(t267644, NM(692), SITE(175112), t267645, uint32_t(1)); }); });
}
{ bool t267648 = false; Value t267647; try {
Value r4_110932 = (co_await Wait{({ const Value t267649[] = {({ const Value t267650[] = {add(TX(14537), get(q2_110929, NM(4167), SITE(175114))), TX(13947)}; construct(global(NM(3575), SITE(175115)), t267650, uint32_t(2)); })}; call(global(NM(1329), SITE(175113)), undefined, t267649, uint32_t(1)); })}); Value b_110933 = (co_await Wait{({ const Value t267651 = r4_110932; invoke(t267651, NM(4048), SITE(175116), nullptr, uint32_t(0)); })}); Value buf2_110934 = (co_await Wait{({ const Value t267652[] = {Value(function(w19241, "", 2, {c2_110930, b_110933}, 2))}; construct(global(NM(3256), SITE(175117)), t267652, uint32_t(1)); })});
if (truthy(get(n3_110931, NM(2373), SITE(175118)))) {
co_return undefined;
}
Value a2_110935 = ({ const Value t267653 = self; invoke(t267653, NM(732), SITE(175119), nullptr, uint32_t(0)); });
if ((!equal(get(a2_110935, NM(780), SITE(175120)), q2_110929) || ({ Value t267654 = get(a2_110935, NM(81), SITE(175121)); less(t267654, Value((num(get(buf2_110934, NM(4070), SITE(175122))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line10_110936 = equal(get(q2_110929, NM(22), SITE(175123)), TX(968)); double from4_110937 = ((line10_110936 && ({ Value t267655 = get(a2_110935, NM(81), SITE(175125)); less(t267655, Value(G.LATE5_5405), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_110935, NM(81), SITE(175124)))));
Value s2_110938 = ({ const Value t267656 = c2_110930; invoke(t267656, NM(4066), SITE(175126), nullptr, uint32_t(0)); }); Value g_110939 = ({ const Value t267657 = c2_110930; invoke(t267657, NM(4061), SITE(175127), nullptr, uint32_t(0)); }); Value t_110940 = ({ Value t267658 = add(get(c2_110930, NM(4043), SITE(175128)), Value(0.03)); add(t267658, Value(Jmax(0.0, (-num(get(a2_110935, NM(81), SITE(175129))))))); });
(void)({ const Value t267659 = buf2_110934; set(s2_110938, NM(1788), t267659, SITE(175130)); t267659; });
(void)({ const Value t267660 = get(g_110939, NM(881), SITE(175131)); ({ const Value t267661[] = {Value(0.0), t_110940}; invoke(t267660, NM(4068), SITE(175132), t267661, uint32_t(2)); }); });
(void)({ const Value t267662 = get(g_110939, NM(881), SITE(175133)); ({ const Value t267663[] = {({ const Value t267664[] = {get(q2_110929, NM(1123), SITE(175134))}; call(G.db3_5406, undefined, t267664, uint32_t(1)); }), add(t_110940, Value((truthy(from4_110937) ? 0.4 : 0.02)))}; invoke(t267662, NM(4069), SITE(175135), t267663, uint32_t(2)); }); });
(void)({ const Value t267665 = s2_110938; ({ const Value t267666[] = {g_110939}; invoke(t267665, NM(4053), SITE(175136), t267666, uint32_t(1)); }); });
(void)({ const Value t267667 = g_110939; ({ const Value t267668[] = {get(self, NM(638), SITE(175137))}; invoke(t267667, NM(4053), SITE(175138), t267668, uint32_t(1)); }); });
(void)({ const Value t267669 = s2_110938; ({ const Value t267670[] = {t_110940, Value(from4_110937)}; invoke(t267669, NM(1148), SITE(175139), t267670, uint32_t(2)); }); });
(void)({ const Value t267671 = s2_110938; set(n3_110931, NM(1071), t267671, SITE(175140)); t267671; });
}
 catch (Thrown& t267646) { t267648 = true; t267647 = t267646.v; } if (t267648) { 
if (equal(get(self, NM(219), SITE(175141)), n3_110931)) {
(void)({ const Value t267672 = null; set(self, NM(219), t267672, SITE(175142)); t267672; });
}
(void)({ const Value t267674 = add(({ const Value t267673 = self; invoke(t267673, NM(2227), SITE(175143), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1691), t267674, SITE(175144)); t267674; });
} }
co_return undefined;
}
Value w19240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162753
Value w19301(const Call& c) { (void)c;   const Value lim9_111118 = c.fn->held_()[0];  Value c2_111136 = c[0]; 
return Value(({ Value t268234 = get(c2_111136, NM(110), SITE(175558)); less(t268234, add(lim9_111118, Value(0.001)), 2); }));
}
// function 162758
Value w19306(const Call& c) { (void)c;     Value a2_111142 = c[0]; Value b_111143 = c[1]; 
return Value((num(b_111143) - num(a2_111142)));
}
// function 162840
Value w19335(const Call& c) { (void)c;     Value c2_111203 = c[0]; 
return (equal(Value(kindOf(c2_111203)), TX(1962)) ? c2_111203 : get(c2_111203, NM(80), SITE(175715)));
}
// function 164130
Value w19432(const Call& c) { (void)c;     Value h4_111751 = c[0]; 
return ({ const Value t270128 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t270129[] = {Value(function(w19433, "", 1, {h4_111751}, 2))}; invoke(t270128, NM(16), SITE(177143), t270129, uint32_t(1)); }); });
}
// wander 164220
Value w19438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111780 = c[0]; Value dt_111781 = c[1]; Value t270287 = c[2]; if (t270287.undef()) t270287 = Value(object()); const Value t270288 = t270287; needObject(t270288); Value t270289 = get(t270288, NM(1853), SITE(177283)); if (t270289.undef()) t270289 = Value(200.0); Value finish2_111782 = t270289; Value t270290 = get(t270288, NM(779), SITE(177284)); if (t270290.undef()) t270290 = Value(true); Value live3_111783 = t270290; Value t270291 = get(t270288, NM(2539), SITE(177285)); if (t270291.undef()) t270291 = null; Value send2_111784 = t270291; 
Value c2_111785 = get(self, NM(234), SITE(177286));
if (!truthy(({ Value t270293; t270293 = ({ const Value t270294 = c2_111785; if (t270294.none()) goto L270292; get(t270294, NM(1915), SITE(177287)); }); L270292: t270293; }))) {
return Value(array());
}
(void)({ const Value t270295 = c2_111785; ({ const Value t270296[] = {dt_111781, made(SHAPE(2679), {({ const Value t270297 = get(t_111780, NM(1913), SITE(177288)); truthy(t270297) ? t270297 : Value(0.0); }), ({ const Value t270298 = get(t_111780, NM(1912), SITE(177289)); truthy(t270298) ? t270298 : Value(0.0); }), ({ const Value t270299 = get(t_111780, NM(1527), SITE(177290)); truthy(t270299) ? t270299 : Value(0.0); }), get(get(self, NM(3865), SITE(177291)), NM(633), SITE(177292)), finish2_111782, live3_111783})}; invoke(t270295, NM(655), SITE(177293), t270296, uint32_t(2)); }); });
Value S44_111786 = ({ const Value t270301 = self; Value t270300 = get(t270301, NM(2253), SITE(177294)); if (!truthy(t270300)) { t270300 = Value(object()); set(t270301, NM(2253), t270300, SITE(177295)); } t270300; }); double v_111787 = (truthy(get(c2_111785, NM(1141), SITE(177296))) ? 1.0 : 0.0);
if (truthy(({ const Value t270302 = send2_111784; !truthy(t270302) ? t270302 : Value(!equal(element(S44_111786, 125.0), Value(v_111787))); }))) {
{
(void)({ const double t270303 = v_111787; put(S44_111786, Value(125.0), Value(t270303)); t270303; });
(void)({ const Value t270304[] = {Value(125.0), Value(v_111787)}; call(send2_111784, undefined, t270304, uint32_t(2)); });
}
}
return ({ const Value t270305 = get(c2_111785, NM(1339), SITE(177297)); ({ const Value t270306[] = {Value(0.0)}; invoke(t270305, NM(540), SITE(177298), t270306, uint32_t(1)); }); });
}
// function 164775
Value w19524(const Call& c) { (void)c;   const Value far8_112234 = c.fn->held_()[0];  Value q2_112247 = c[0]; 
return Value((truthy(far8_112234) ? less(get(q2_112247, NM(171), SITE(178161)), Value((-7.15)), 0) : less(get(q2_112247, NM(171), SITE(178162)), Value((-7.15)), 3)));
}
// strike 167294
Value w19726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113266 = c[0]; Value side8_113267 = c[1]; const Value t274329 = c[2]; needObject(t274329); Value v_113268 = get(t274329, NM(296), SITE(181052)); Value t274330 = get(t274329, NM(2706), SITE(181053)); if (t274330.undef()) t274330 = Value(1.7); Value hz_113269 = t274330; Value t274331 = get(t274329, NM(435), SITE(181054)); if (t274331.undef()) t274331 = Value(2.6); Value wb_113270 = t274331; Value t274332 = get(t274329, NM(2907), SITE(181055)); if (t274332.undef()) t274332 = Value(true); Value felt_113271 = t274332; 
Value soft9_113272 = ({ const Value t274333[] = {hz_113269, Value(0.9), Value(5.0)}; call(G.clamp35_5547, undefined, t274333, uint32_t(3)); }); double g_113273 = (less(get(self, NM(2055), SITE(181056)), Value(1.0), 0) ? 0.5 : 1.0); double a2_113274 = (({ double t274338 = ({ double t274336 = ({ double t274334 = G.SINK2_5562; (t274334 * Jpow((1.7 / num(soft9_113272)), 0.45)); }); (t274336 * num(({ const Value t274335[] = {d_113266}; call(G.clamp35_5547, undefined, t274335, uint32_t(1)); }))); }); (t274338 * num(({ const Value t274337[] = {Value(std::fabs(num(v_113268)))}; call(G.force_5565, undefined, t274337, uint32_t(1)); }))); }) * g_113273);
(void)({ const double t274339 = 0.0; set(self, NM(2055), Value(t274339), SITE(181057)); t274339; });
(void)({ const Value t274341 = ({ const Value t274340[] = {Value(1.2), wb_113270}; call(G.max12_5553, undefined, t274340, uint32_t(2)); }); set(self, NM(435), t274341, SITE(181058)); t274341; });
(void)({ const double t274345 = ({ double t274344 = ({ double t274342 = ((2.0 * num(G.PI10_5557)) * 2.6); (t274342 * Jpow((num(soft9_113272) / 1.7), 0.55)); }); (t274344 * (1.0 + (0.8 * num(({ const Value t274343[] = {Value(std::fabs(num(v_113268))), Value(25.0), Value(41.7)}; call(G.ease16_5548, undefined, t274343, uint32_t(3)); }))))); }); set(self, NM(4), Value(t274345), SITE(181059)); t274345; });
(void)({ const Value t274346 = get(self, NM(113), SITE(181060)); ({ const Value t274347[] = {made(SHAPE(2729), {Value(0.0), Value(a2_113274), side8_113267, get(self, NM(116), SITE(181061)), Value((truthy(felt_113271) ? ((0.35 + (0.45 * num(({ const Value t274348[] = {d_113266}; call(G.clamp35_5547, undefined, t274348, uint32_t(1)); })))) * (0.6 + (0.4 * g_113273))) : 0.0))}), made(SHAPE(2729), {get(self, NM(435), SITE(181062)), Value((a2_113274 * 0.85)), side8_113267, get(self, NM(61), SITE(181063)), Value((truthy(felt_113271) ? (((0.35 + (0.45 * num(({ const Value t274349[] = {d_113266}; call(G.clamp35_5547, undefined, t274349, uint32_t(1)); })))) * (0.6 + (0.4 * g_113273))) * 0.75) : 0.0))})}; invoke(t274346, NM(2), SITE(181064), t274347, uint32_t(2)); }); });
if (less(lengthOf(get(self, NM(113), SITE(181065)), SITE(181066)), Value(24.0), 1)) {
(void)({ const Value t274350 = get(self, NM(113), SITE(181067)); ({ const Value t274351[] = {Value(0.0), Value(2.0)}; invoke(t274350, NM(540), SITE(181068), t274351, uint32_t(2)); }); });
}
return undefined;
}
// function 167538
Value w19745(const Call& c) { (void)c;   const Value s0_113352 = c.fn->held_()[0]; const Value type_113349 = c.fn->held_()[1];  Value i_113359 = c[0]; 
return Value((({ Value t274644 = get(i_113359, NM(103), SITE(181352)); less(t274644, Value((num(s0_113352) - 400.0)), 1); }) && ((equal(get(i_113359, NM(83), SITE(181353)), TX(778)) || equal(get(i_113359, NM(83), SITE(181354)), TX(486))) || (equal(type_113349, TX(951)) && equal(get(i_113359, NM(83), SITE(181355)), TX(61))))));
}
// watch 167708
Value w19761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113392 = c[0]; 
(void)({ const double t274884 = ({ const double t274883 = ({ const double t274882 = ({ const double t274881 = 0.0; set(self, NM(395), Value(t274881), SITE(181696)); t274881; }); set(self, NM(4223), Value(t274882), SITE(181697)); t274882; }); set(self, NM(256), Value(t274883), SITE(181698)); t274883; }); set(self, NM(1059), Value(t274884), SITE(181699)); t274884; });
Box* at19_113393 = box(null); Box* tap_113394 = box(Value(0.0));
(void)({ const Value t274885 = TX(305); set(get(el2_113392, NM(22), SITE(181700)), NM(4224), t274885, SITE(181701)); t274885; });
Value end2_113395 = Value(function(w19762, "end2", 1, {Value(reinterpret_cast<uint64_t>(at19_113393), 0), Value(reinterpret_cast<uint64_t>(tap_113394), 0), self}, 2));
Box* go4_113396 = box(null);
(void)({ const Value t274886 = el2_113392; ({ const Value t274887[] = {TX(5109), Value(function(w19763, "", 1, {Value(reinterpret_cast<uint64_t>(go4_113396), 0), Value(reinterpret_cast<uint64_t>(at19_113393), 0), el2_113392, self}, 2))}; invoke(t274886, NM(2572), SITE(181702), t274887, uint32_t(2)); }); });
(void)({ const Value t274888 = el2_113392; ({ const Value t274889[] = {TX(5110), Value(function(w19764, "", 1, {Value(reinterpret_cast<uint64_t>(go4_113396), 0), Value(reinterpret_cast<uint64_t>(at19_113393), 0), self}, 2))}; invoke(t274888, NM(2572), SITE(181703), t274889, uint32_t(2)); }); });
(void)({ const Value t274890 = el2_113392; ({ const Value t274891[] = {TX(5111), end2_113395}; invoke(t274890, NM(2572), SITE(181704), t274891, uint32_t(2)); }); });
(void)({ const Value t274892 = el2_113392; ({ const Value t274893[] = {TX(5112), end2_113395}; invoke(t274892, NM(2572), SITE(181705), t274893, uint32_t(2)); }); });
return undefined;
}
// arrow 168204
Value w19809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113554 = c[0]; Value w_113555 = c[1]; Value y_113556 = c[2]; 
if (!truthy(get(self, NM(203), SITE(182612)))) {
return undefined;
}
Value D11_113557 = get(self, NM(1107), SITE(182613)); Value f3_113558 = get(self, NM(685), SITE(182614)); Value on14_113559 = ({ const Value t275678 = ({ const Value t275677 = get(D11_113557, NM(610), SITE(182615)); !truthy(t275677) ? t275677 : Value(!truthy(get(D11_113557, NM(638), SITE(182616)))); }); !truthy(t275678) ? t275678 : get(f3_113558, NM(756), SITE(182617)); });
(void)({ const Value t275683 = ({ Value t275682 = ({ const Value t275679 = get(self, NM(4250), SITE(182618)); truthy(t275679) ? t275679 : Value(0.0); }); add(t275682, Value((({ double t275681 = (truthy(on14_113559) ? 1.0 : 0.0); (t275681 - num(({ const Value t275680 = get(self, NM(4250), SITE(182619)); truthy(t275680) ? t275680 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4250), t275683, SITE(182620)); t275683; });
if (less(get(self, NM(4250), SITE(182621)), Value(0.03), 0)) {
return undefined;
}
bool lit8_113560 = (Jmod((num(get(self, NM(507), SITE(182622))) * 1.45), 1.0) < 0.55); double X_113561 = Jround((num(w_113555) / 2.0)); double Y_113562 = Jround(num(y_113556)); double d_113563 = (equal(({ Value t275685; t275685 = get(({ const Value t275686 = get(self, NM(515), SITE(182623)); if (t275686.none()) goto L275684; get(t275686, NM(104), SITE(182624)); }), NM(271), SITE(182625)); L275684: t275685; }), TX(13)) ? (-1.0) : 1.0);
(void)({ const Value t275687 = x_113554; invoke(t275687, NM(35), SITE(182626), nullptr, uint32_t(0)); });
(void)({ const double t275688 = (num(get(self, NM(4250), SITE(182627))) * 0.6); set(x_113554, NM(30), Value(t275688), SITE(182628)); t275688; });
(void)({ const Value t275689 = TX(14709); set(x_113554, NM(27), t275689, SITE(182629)); t275689; });
(void)({ const Value t275690 = x_113554; invoke(t275690, NM(119), SITE(182630), nullptr, uint32_t(0)); });
(void)({ const Value t275691 = x_113554; ({ const Value t275692[] = {Value((X_113561 + 4.0)), Value(Y_113562), Value(14.0), Value(0.0), Value(7.0)}; invoke(t275691, NM(275), SITE(182631), t275692, uint32_t(5)); }); });
(void)({ const Value t275693 = x_113554; invoke(t275693, NM(204), SITE(182632), nullptr, uint32_t(0)); });
(void)({ const double t275694 = (num(get(self, NM(4250), SITE(182633))) * (lit8_113560 ? 1.0 : 0.25)); set(x_113554, NM(30), Value(t275694), SITE(182634)); t275694; });
(void)({ const Value t275695 = TX(14710); set(x_113554, NM(27), t275695, SITE(182635)); t275695; });
(void)({ const Value t275696 = x_113554; invoke(t275696, NM(119), SITE(182636), nullptr, uint32_t(0)); });
(void)({ const Value t275697 = listed({listed({Value(9.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(0.0), Value((-3.0))}), listed({Value((-9.0)), Value((-3.0))}), listed({Value((-9.0)), Value(3.0)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(7.0)})}); ({ const Value t275698[] = {Value(function(w19810, "", 2, {x_113554, Value(X_113561), Value(d_113563), Value(Y_113562)}, 2))}; invoke(t275697, NM(21), SITE(182637), t275698, uint32_t(1)); }); });
(void)({ const Value t275699 = x_113554; invoke(t275699, NM(277), SITE(182638), nullptr, uint32_t(0)); });
(void)({ const Value t275700 = x_113554; invoke(t275700, NM(204), SITE(182639), nullptr, uint32_t(0)); });
(void)({ const Value t275701 = x_113554; invoke(t275701, NM(40), SITE(182640), nullptr, uint32_t(0)); });
return undefined;
}
// close 169401
Value w19946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t277508 = c[0]; if (t277508.undef()) t277508 = null; Value level2_114190 = t277508; 
if (truthy(get(self, NM(159), SITE(184678)))) {
return undefined;
}
(void)({ const bool t277509 = true; set(self, NM(159), Value(t277509), SITE(184679)); t277509; });
for (Walk t277510(get(self, NM(1217), SITE(184680))); t277510.next();) { const Value t277511 = listOf(t277510.now()); Value k_114191 = element(t277511, 0.0); Value g_114192 = element(t277511, 1.0);
(void)({ const Value t277512 = get(self, NM(547), SITE(184681)); ({ const Value t277513[] = {k_114191, g_114192}; invoke(t277512, NM(4276), SITE(184682), t277513, uint32_t(2)); }); });
}
(void)({ const Value t277514 = get(self, NM(547), SITE(184683)); ({ const Value t277515[] = {TX(4714), get(self, NM(1159), SITE(184684)), Value(true)}; invoke(t277514, NM(4276), SITE(184685), t277515, uint32_t(3)); }); });
(void)({ const bool t277516 = true; set(get(self, NM(547), SITE(184686)), NM(1167), Value(t277516), SITE(184687)); t277516; });
(void)({ const Value t277517 = TX(2); set(get(self, NM(547), SITE(184688)), NM(108), t277517, SITE(184689)); t277517; });
(void)({ const Value t277518 = Value(object()); set(self, NM(4281), t277518, SITE(184690)); t277518; });
(void)({ const Value t277519 = Value(array()); set(self, NM(3393), t277519, SITE(184691)); t277519; });
(void)({ Value t277521; t277521 = ({ const Value t277522 = get(self, NM(171), SITE(184692)); const Value t277523 = get(t277522, NM(1082), SITE(184693)); if (t277523.none()) goto L277520; ({ const Value t277524[] = {level2_114190}; call(t277523, t277522, t277524, uint32_t(1)); }); }); L277520: t277521; });
return undefined;
}
// layout 169867
Value w19984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_114396 = ({ const Value t278051 = get(self, NM(80), SITE(185156)); truthy(t278051) ? t278051 : TX(2); });
return ({ const Value t278057 = ({ Value t278052 = G.NAMES11_5613; element(t278052, get(self, NM(632), SITE(185157))); }); truthy(t278057) ? t278057 : (truthy(({ const Value t278055 = regex(TX(14896), "i"); ({ const Value t278056[] = {id_114396}; invoke(t278055, NM(72), SITE(185162), t278056, uint32_t(1)); }); })) ? get(G.NAMES11_5613, NM(4296), SITE(185158)) : (truthy(({ const Value t278053 = regex(TX(14895), "i"); ({ const Value t278054[] = {id_114396}; invoke(t278053, NM(72), SITE(185161), t278054, uint32_t(1)); }); })) ? get(G.NAMES11_5613, NM(4297), SITE(185159)) : get(G.NAMES11_5613, NM(4296), SITE(185160)))); });
}
// function 170263
Value w20030(const Call& c) { (void)c;      
return undefined;
}
// act 172168
Value w20181(const Call& c) { (void)c;     Value x_114997 = c[0]; 
(void)({ const double t279933 = 1.0; set(get(x_114997, NM(116), SITE(187210)), NM(677), Value(t279933), SITE(187211)); t279933; });
return undefined;
}
// ask 172191
Value w20186(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(272), TX(15195), TX(15196)}), listed({TX(1112), TX(15197), TX(15198)})})});
}
// lines 172343
Value w20236(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3493), TX(15401), TX(3249)}), listed({TX(2), glue({({ const Value t279966[] = {G.FOOT4_5692}; call(G.cap2_5694, undefined, t279966, uint32_t(1)); }), TX(2884)})}), listed({TX(3493), TX(15402), TX(3249)}), listed({TX(2), TX(15403)}), listed({TX(3493), TX(15404), TX(3249)}), listed({TX(2), TX(15405)}), listed({TX(3493), TX(15406), TX(3249)}), listed({TX(3493), TX(15407), TX(3249)})});
}
// none 172601
Value w20305(const Call& c) { (void)c;     Value x_115114 = c[0]; Value D11_115115 = c[1]; 
(void)({ const Value t280024 = TX(2594); set(get(get(x_115114, NM(103), SITE(187344)), NM(2212), SITE(187345)), NM(101), t280024, SITE(187346)); t280024; });
(void)({ const double t280025 = 1.0; set(get(x_115114, NM(116), SITE(187347)), NM(2230), Value(t280025), SITE(187348)); t280025; });
(void)({ const Value t280026 = D11_115115; ({ const Value t280027[] = {get(x_115114, NM(103), SITE(187349))}; invoke(t280026, NM(2744), SITE(187350), t280027, uint32_t(1)); }); });
return TX(15676);
}
// none 172747
Value w20352(const Call& c) { (void)c;      
return TX(15868);
}
// tease 172753
Value w20353(const Call& c) { (void)c;      
return TX(15869);
}
// function 174264
Value w20590(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115554 = c[0]; 
return Value((less(get(get(c2_115554, NM(1845), SITE(187937)), NM(12), SITE(187938)), Value(40.0), 1) && equal(get(({ Value t280693 = G.CARS6_5749; element(t280693, get(c2_115554, NM(532), SITE(187939))); }), NM(83), SITE(187940)), TX(2744))));
}
// ok 174281
Value w20639(const Call& c) { (void)c;     Value s2_115581 = c[0]; 
return ({ const Value t280737 = get(s2_115581, NM(1516), SITE(187976)); ({ const Value t280738[] = {Value(function(w20640, "", 1, {s2_115581}, 2))}; invoke(t280737, NM(73), SITE(187977), t280738, uint32_t(1)); }); });
}
// function 174426
Value w20678(const Call& c) { (void)c;     Value x_115623 = c[0]; 
return get(x_115623, NM(116), SITE(188047));
}
// function 174440
Value w20684(const Call& c) { (void)c;   const Value id_115631 = c.fn->held_()[0];  Value x_115637 = c[0]; 
return Value(({ Value t280871 = get(x_115637, NM(80), SITE(188081)); equal(t280871, Value(num(id_115631))); }));
}
// between 175138
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115872 = c[0]; Value k_115873 = c[1]; 
Value e_115874 = get(s2_115872, NM(2255), SITE(188861));
Value c2_115875 = ({ const Value t281920[] = {s2_115872}; call(G.carOf2_5949, undefined, t281920, uint32_t(1)); }); Value p_115876 = ({ const Value t281921[] = {s2_115872, get(e_115874, NM(2347), SITE(188862))}; call(G.person5_5857, undefined, t281921, uint32_t(2)); }); bool ear_115877 = (equal(k_115873, TX(2583)) && less(({ const Value t281922 = get(c2_115875, NM(2201), SITE(188863)); truthy(t281922) ? t281922 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t281923[] = {({ const Value t281926 = ({ const Value t281925 = ({ const Value t281924 = e_115874; !truthy(t281924) ? t281924 : Value(equal(get(e_115874, NM(1913), SITE(188864)), TX(3638))); }); !truthy(t281925) ? t281925 : get(e_115874, NM(1445), SITE(188865)); }); !truthy(t281926) ? t281926 : Value(!truthy((ear_115877 ? get(e_115874, NM(2074), SITE(188866)) : get(e_115874, NM(2138), SITE(188867))))); }), TX(16201)}; call(G.need2_5925, undefined, t281923, uint32_t(2)); });
if (!ear_115877) {
(void)({ const Value t281927 = k_115873; set(e_115874, NM(2138), t281927, SITE(188868)); t281927; });
}
if (equal(k_115873, TX(16202))) {
(void)({ const bool t281928 = true; set(e_115874, NM(2355), Value(t281928), SITE(188869)); t281928; });
}
if (equal(k_115873, TX(2583))) {
{
for (Walk t281929(get(c2_115875, NM(2147), SITE(188870))); t281929.next();) { Value x_115878 = t281929.now();
{
(void)({ const bool t281930 = true; set(x_115878, NM(2131), Value(t281930), SITE(188871)); t281930; });
if (less(({ const Value t281931 = get(c2_115875, NM(2201), SITE(188872)); truthy(t281931) ? t281931 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t281932 = true; set(x_115878, NM(833), Value(t281932), SITE(188873)); t281932; });
}
}
}
(void)({ const bool t281933 = true; set(e_115874, NM(2074), Value(t281933), SITE(188874)); t281933; });
}
}
if (equal(k_115873, TX(5388))) {
(void)({ const bool t281934 = true; set(e_115874, NM(2065), Value(t281934), SITE(188875)); t281934; });
}
if (equal(k_115873, TX(14039))) {
(void)({ const Value t281940 = glue({({ const Value t281935[] = {s2_115872, get(e_115874, NM(2347), SITE(188876))}; call(G.nameOf2_5858, undefined, t281935, uint32_t(2)); }), TX(16203), ({ const Value t281936[] = {Value(({ Value t281939 = ({ Value t281938 = get(({ Value t281937 = G.T5_5754; element(t281937, get(p_115876, NM(532), SITE(188877))); }), NM(2022), SITE(188878)); element(t281938, get(e_115874, NM(1458), SITE(188879))); }); (num(t281939) * num(get(p_115876, NM(442), SITE(188880)))); }))}; call(G.sec5_5740, undefined, t281936, uint32_t(1)); }), TX(16204), (less(get(p_115876, NM(1600), SITE(188882)), Value(0.06), 0) ? TX(5099) : (less(get(p_115876, NM(1600), SITE(188881)), Value(0.1), 0) ? TX(16205) : TX(3557))), TX(2884)}); set(e_115874, NM(2356), t281940, SITE(188883)); t281940; });
}
return undefined;
}
// ran2 176340
Value w20842(const Call& c) { Globals& G = *now_; (void)c;     Value e_116043 = c[0]; 
Value l_116044 = ({ const Value t282270 = get(e_116043, NM(2104), SITE(189204)); ({ const Value t282271[] = {Value((-1.0))}; invoke(t282270, NM(81), SITE(189205), t282271, uint32_t(1)); }); });
return (truthy(l_116044) ? ({ Arr* t282272 = array(3); t282272->push(listed({TX(14388), (truthy(({ const Value t282274 = get(l_116044, NM(1600), SITE(189207)); truthy(t282274) ? t282274 : Value(!looseEqual(get(l_116044, NM(2105), SITE(189208)), null)); })) ? ({ const Value t282273[] = {get(l_116044, NM(1600), SITE(189206)), Value(3.0)}; call(G.sec5_5740, undefined, t282273, uint32_t(2)); }) : TX(2921))})); t282272->push(listed({TX(5451), (looseEqual(get(l_116044, NM(2105), SITE(189210)), null) ? TX(2921) : ({ const Value t282275[] = {get(l_116044, NM(2105), SITE(189209)), Value(3.0)}; call(G.sec5_5740, undefined, t282275, uint32_t(2)); }))})); spread(t282272, (truthy(get(l_116044, NM(2306), SITE(189212))) ? listed({listed({TX(16277), ({ const Value t282276[] = {get(l_116044, NM(2306), SITE(189211))}; call(G.sec5_5740, undefined, t282276, uint32_t(1)); })})}) : Value(array()))); Value{t282272}; }) : Value(array()));
}
// guard 176348
Value w20847(const Call& c) { (void)c;     Value s2_116053 = c[0]; Value c2_116054 = c[1]; 
if ((((!truthy(get(c2_116054, NM(442), SITE(189214))) && less(get(c2_116054, NM(718), SITE(189215)), Value(0.0), 1)) && !truthy(get(c2_116054, NM(2345), SITE(189216)))) && ({ Value t282283 = get(s2_116053, NM(2121), SITE(189217)); less(t282283, get(c2_116054, NM(718), SITE(189218)), 0); }))) {
(void)({ const Value t282284 = TX(3527); set(c2_116054, NM(442), t282284, SITE(189219)); t282284; });
}
if (((!truthy(get(c2_116054, NM(442), SITE(189220))) && less(get(c2_116054, NM(2188), SITE(189221)), Value(0.0), 1)) && ({ Value t282287 = get(s2_116053, NM(2188), SITE(189222)); less(t282287, Value(({ Value t282286 = get(c2_116054, NM(2188), SITE(189223)); Jmin(num(t282286), num(({ const Value t282285 = get(c2_116054, NM(177), SITE(189224)); truthy(t282285) ? t282285 : get(c2_116054, NM(2188), SITE(189225)); }))); })), 0); }))) {
(void)({ const Value t282288 = TX(3200); set(c2_116054, NM(442), t282288, SITE(189226)); t282288; });
}
return c2_116054;
}
// function 176384
Value w20872(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116095 = c[0]; 
return ({ const Value t282472[] = {get(c2_116095, NM(532), SITE(189435))}; call(G.roadable_5825, undefined, t282472, uint32_t(1)); });
}
// function 176470
Value w20911(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116192 = c[0]; 
return ({ const Value t282999[] = {c3_116192}; call(G.winterCar_5977, undefined, t282999, uint32_t(1)); });
}
// function 176537
Value w20957(const Call& c) { (void)c;   const Value c2_116268 = c.fn->held_()[0]; const Value now4_116269 = c.fn->held_()[1]; const Value s2_116266 = c.fn->held_()[2];  Value p_116273 = c[0]; Value n3_116274 = c[1]; 
return f20956(n3_116274, get(p_116273, NM(126), SITE(190372)), c2_116268, now4_116269, s2_116266);
}
// n 176618
Value w21011(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116364 = c[0]; 
return ({ const Value t283704 = G.TALE_6007; ({ const Value t283705[] = {s2_116364}; invoke(t283704, NM(126), SITE(190669), t283705, uint32_t(1)); }); });
}
// LIVE 178254
Value w21219(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_6127;
}
// function 178577
Value w21274(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116972 = c[0]; 
return ({ const Value t285358[] = {p2_116972}; call(G.star2_6109, undefined, t285358, uint32_t(1)); });
}
// weeks 179493
Value w21437(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_6208;
}
// DIM 179499
Value w21438(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_6157;
}
// function 180693
Value w21562(const Call& c) { (void)c;     Value c2_117616 = c[0]; 
return ({ const Value t287092 = c2_117616; ({ const Value t287093[] = {TX(1537), Value(function(w21563, "", 1, {c2_117616}, 2))}; invoke(t287092, NM(2445), SITE(193712), t287093, uint32_t(2)); }); });
}
// function 180944
Value w21609(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117735 = c[0]; 
const Value t287438 = c2_117735; needObject(t287438); Value P15_117736 = get(t287438, NM(887), SITE(193988)); Value x_117737 = add(get(get(get(P15_117736, NM(81), SITE(193989)), NM(1090), SITE(193990)), NM(7), SITE(193991)), Value(0.9)); Value w_117738 = ({ const Value t287439[] = {TX(3155), get(P15_117736, NM(690), SITE(193992)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t287439, uint32_t(3)); });
(void)({ const Value t287442 = ({ const Value t287440 = w_117738; ({ const Value t287441[] = {x_117737, Value(1.0)}; invoke(t287440, NM(1136), SITE(193993), t287441, uint32_t(2)); }); }); ({ const Value t287443[] = {Value(1.0)}; invoke(t287442, NM(169), SITE(193994), t287443, uint32_t(1)); }); });
Value t0_117739 = get(w_117738, NM(174), SITE(193995));
(void)({ const Value t287452 = ({ const Value t287450 = ({ const Value t287448 = ({ const Value t287446 = ({ const Value t287444 = w_117738; ({ const Value t287445[] = {TX(286), Value(3.2), made(SHAPE(2965), {TX(1230), made(SHAPE(1090), {listed({Value(0.12), Value(0.34)})})})}; invoke(t287444, NM(1140), SITE(193996), t287445, uint32_t(3)); }); }); ({ const Value t287447[] = {TX(509), Value(0.8)}; invoke(t287446, NM(1140), SITE(193997), t287447, uint32_t(2)); }); }); ({ const Value t287449[] = {TX(1212), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.3))})})}; invoke(t287448, NM(1140), SITE(193998), t287449, uint32_t(3)); }); }); ({ const Value t287451[] = {get(P15_117736, NM(690), SITE(193999)), Value(1.0)}; invoke(t287450, NM(1136), SITE(194000), t287451, uint32_t(2)); }); }); invoke(t287452, NM(101), SITE(194001), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117738, NM(174), SITE(194002)), Value(array()), Value(array()), Value(function(w21610, "at", 1, {w_117738}, 2))});
}
// function 181521
Value w21708(const Call& c) { (void)c;   const double top3_118005 = num(c.fn->held_()[0]);  Value q2_118015 = c[0]; 
return Value(less(element(q2_118015, 1.0), Value((top3_118005 - 0.06)), 1));
}
// function 183080
Value w21815(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118278 = c[0]; 
const Value t288700 = c2_118278; needObject(t288700); Value P15_118279 = get(t288700, NM(887), SITE(194749)); Value w_118280 = ({ const Value t288701[] = {TX(3159), get(P15_118279, NM(690), SITE(194750))}; construct(G.Way2_6065, t288701, uint32_t(2)); });
(void)({ const Value t288706 = ({ const Value t288704 = ({ const Value t288702 = w_118280; ({ const Value t288703[] = {Value(1.0)}; invoke(t288702, NM(169), SITE(194751), t288703, uint32_t(1)); }); }); ({ const Value t288705[] = {TX(1385), Value(1.4)}; invoke(t288704, NM(1140), SITE(194752), t288705, uint32_t(2)); }); }); ({ const Value t288707[] = {Value((num(get(P15_118279, NM(61), SITE(194753))) - 0.28))}; invoke(t288706, NM(1136), SITE(194754), t288707, uint32_t(1)); }); });
Value t1_118281 = get(w_118280, NM(174), SITE(194755));
(void)({ const Value t288712 = ({ const Value t288710 = ({ const Value t288708 = w_118280; ({ const Value t288709[] = {Value(1.0)}; invoke(t288708, NM(169), SITE(194756), t288709, uint32_t(1)); }); }); ({ const Value t288711[] = {TX(1212), Value(1.2)}; invoke(t288710, NM(1140), SITE(194757), t288711, uint32_t(2)); }); }); ({ const Value t288713[] = {TX(17236), Value(0.9)}; invoke(t288712, NM(1140), SITE(194758), t288713, uint32_t(2)); }); });
double hit3_118282 = (num(get(w_118280, NM(174), SITE(194759))) - 0.3);
(void)({ const Value t288720 = ({ const Value t288718 = ({ const Value t288716 = ({ const Value t288714 = w_118280; ({ const Value t288715[] = {TX(1212), Value(2.0)}; invoke(t288714, NM(1140), SITE(194760), t288715, uint32_t(2)); }); }); ({ const Value t288717[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(2942), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t288716, NM(1140), SITE(194761), t288717, uint32_t(3)); }); }); ({ const Value t288719[] = {get(P15_118279, NM(690), SITE(194762))}; invoke(t288718, NM(1136), SITE(194763), t288719, uint32_t(1)); }); }); invoke(t288720, NM(101), SITE(194764), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118280, NM(174), SITE(194765)), listed({listed({Value((num(t1_118281) - 0.6)), TX(3159), TX(17237)}), listed({Value((hit3_118282 + 0.8)), TX(3159), TX(17238)})}), listed({listed({Value(hit3_118282), TX(4247), Value((-3.0)), Value(0.8)}), listed({Value((hit3_118282 + 0.02)), TX(17239), Value(0.0), Value(0.8)})}), Value(function(w21816, "at", 1, {w_118280, Value(hit3_118282)}, 0))});
}
// function 183094
Value w21817(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118285 = c[0]; 
const Value t288725 = c2_118285; needObject(t288725); Value P15_118286 = get(t288725, NM(887), SITE(194769)); Value G23_118287 = get(t288725, NM(678), SITE(194770)); double a2_118288 = (({ Value t288726 = get(P15_118286, NM(186), SITE(194771)); (num(t288726) - (num(get(G23_118287, NM(85), SITE(194772))) / 2.0)); }) - 0.15); Value b_118289 = add(({ Value t288727 = get(P15_118286, NM(186), SITE(194773)); add(t288727, Value((num(get(G23_118287, NM(85), SITE(194774))) / 2.0))); }), Value(0.55)); Value w_118290 = ({ const Value t288728[] = {TX(3159), get(P15_118286, NM(690), SITE(194775))}; construct(G.Way2_6065, t288728, uint32_t(2)); });
(void)({ const Value t288733 = ({ const Value t288731 = ({ const Value t288729 = w_118290; ({ const Value t288730[] = {Value((a2_118288 - 0.3))}; invoke(t288729, NM(1136), SITE(194776), t288730, uint32_t(1)); }); }); ({ const Value t288732[] = {Value(1.0)}; invoke(t288731, NM(169), SITE(194777), t288732, uint32_t(1)); }); }); ({ const Value t288734[] = {TX(1238), Value(1.0)}; invoke(t288733, NM(1140), SITE(194778), t288734, uint32_t(2)); }); });
Value t0_118291 = get(w_118290, NM(174), SITE(194779)); double slide4_118292 = Jmax(2.6, ((num(b_118289) - a2_118288) / 1.45)); Value t1_118293 = add(t0_118291, Value(slide4_118292)); Value t2_118294 = add(t1_118293, Value(2.6)); Value t3_118295 = add(t2_118294, Value(slide4_118292));
return made(SHAPE(2984), {({ Value t288735 = add(t3_118295, Value(2.0)); add(t288735, Value((std::fabs(((a2_118288 - 0.3) - num(get(P15_118286, NM(690), SITE(194780))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_118293, Value(0.4)), TX(3159), TX(17240)})}), listed({listed({add(t0_118291, Value(0.1)), TX(4249), Value(0.0), Value(0.35), Value((num(t1_118293) - 0.1))}), listed({add(t2_118294, Value(0.1)), TX(4249), Value(0.0), Value(0.6), Value((num(t3_118295) - 0.1))})}), Value(function(w21818, "at", 1, {t0_118291, w_118290, Value(a2_118288), t2_118294, t1_118293, t3_118295, b_118289, P15_118286}, 0))});
}
// function 183246
Value w21866(const Call& c) { (void)c;     Value p2_118432 = c[0]; 
return ({ const Value t289076 = p2_118432; ({ const Value t289077[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289076, NM(239), SITE(195060), t289077, uint32_t(3)); }); });
}
// seeded 183422
Value w21932(const Call& c) { (void)c;     Value n3_118574 = c[0]; 
Box* s2_118575 = box(Value(({ const double t289404 = Jmod(((num(n3_118574) * 48271.0) + 11.0), 2147483647.0); truthy(t289404) ? t289404 : 1.0; })));
{ double i_118576 = 0.0;
for (; (i_118576 < 5.0); (i_118576 = (i_118576 + 1.0))) {
(void)(s2_118575->v = Value(Jmod((num(s2_118575->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21933, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118575), 0)}, 2));
}
// function 183900
Value w21982(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118682 = c.fn->held_()[0];  Value k_118709 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t289860[] = {I2_118682, k_118709}; call(G.takes_6345, undefined, t289860, uint32_t(2)); }), SITE(195730))));
}
// function 184009
Value w21996(const Call& c) { (void)c;   const Value v_118762 = c.fn->held_()[0]; const Value s2_118767 = c.fn->held_()[1]; const Value g_118765 = c.fn->held_()[2]; const Value p_118766 = c.fn->held_()[3];   
(void)({ const bool t290039 = true; set(v_118762, NM(1144), Value(t290039), SITE(195883)); t290039; });
for (Walk t290040(listed({s2_118767, g_118765, p_118766})); t290040.next();) { Value q2_118773 = t290040.now();
{ try {
(void)({ Value t290043; t290043 = ({ const Value t290044 = q2_118773; if (t290044.none()) goto L290042; invoke(t290044, NM(3903), SITE(195884), nullptr, uint32_t(0)); }); L290042: t290043; });
}
 catch (Thrown& t290041) { (void)t290041; 
} }
}
return undefined;
}
// function 184345
Value w22035(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118865 = c.fn->held_()[0];   
return ({ Value t290573 = get(s2_118865, NM(174), SITE(196436)); add(t290573, get(self, NM(4431), SITE(196437))); });
}
// function 184393
Value w22048(const Call& c) { (void)c;   const Value V5_118883 = c.fn->held_()[0];  Value q2_118891 = c[0]; 
return Value(((less(({ Value t290668 = get(q2_118891, NM(7), SITE(196548)); add(t290668, get(q2_118891, NM(4), SITE(196549))); }), Value(0.0), 1) && ({ Value t290669 = get(q2_118891, NM(7), SITE(196550)); less(t290669, get(V5_118883, NM(4), SITE(196551)), 0); })) && less(({ Value t290670 = get(q2_118891, NM(8), SITE(196552)); add(t290670, get(q2_118891, NM(140), SITE(196553))); }), Value(0.0), 1)));
}
// next 184413
Value w22053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t290698 = self; invoke(t290698, NM(1764), SITE(196579), nullptr, uint32_t(0)); }))) {
return TX(17289);
}
if (truthy(({ Value t290700; t290700 = ({ const Value t290701 = get(self, NM(2356), SITE(196580)); if (t290701.none()) goto L290699; get(t290701, NM(2205), SITE(196581)); }); L290699: t290700; }))) {
{
(void)({ const Value t290702 = null; set(self, NM(2356), t290702, SITE(196582)); t290702; });
return TX(17289);
}
}
Value l_118902 = ({ const Value t290704 = ({ const Value t290703 = self; invoke(t290703, NM(1485), SITE(196583), nullptr, uint32_t(0)); }); ({ const Value t290705[] = {Value(function(w22054, "", 2, {}, 2))}; invoke(t290704, NM(78), SITE(196584), t290705, uint32_t(1)); }); }); Value n3_118903 = ({ const Value t290707 = add(({ const Value t290706 = get(self, NM(81), SITE(196585)); !t290706.none() ? t290706 : Value((-1.0)); }), Value(1.0)); set(self, NM(81), t290707, SITE(196586)); t290707; });
if (less(n3_118903, lengthOf(l_118902, SITE(196587)), 3)) {
{
(void)({ const double t290708 = (-1.0); set(self, NM(81), Value(t290708), SITE(196588)); t290708; });
(void)({ const Value t290709 = self; invoke(t290709, NM(158), SITE(196589), nullptr, uint32_t(0)); });
return TX(272);
}
}
return ({ const Value t290710 = self; ({ const Value t290711[] = {element(l_118902, n3_118903), Value(9.0)}; invoke(t290710, NM(1100), SITE(196590), t290711, uint32_t(2)); }); });
}
// function 184585
Value w22084(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118969 = num(c.fn->held_()[0]); const Value G23_118961 = c.fn->held_()[1];  Value p3_119020 = c[0]; 
return ({ const Value t291193[] = {p3_119020, add(Value(up6_118969), get(G23_118961, NM(813), SITE(197045)))}; call(G.stand2_2440, undefined, t291193, uint32_t(2)); });
}
// put 184822
Value w22129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119150 = c[0]; Value id_119151 = c[1]; Value again4_119152 = c[2]; 
Value c2_119153 = ({ const Value t291496 = get(s2_119150, NM(1516), SITE(197360)); ({ const Value t291497[] = {Value(function(w22130, "", 1, {id_119151}, 2))}; invoke(t291496, NM(208), SITE(197361), t291497, uint32_t(1)); }); }); Value now4_119154 = ({ double t291499 = ({ double t291498 = (num(get(s2_119150, NM(652), SITE(197362))) - 1.0); (t291498 * G.WEEKS_5732); }); add(Value(t291499), get(s2_119150, NM(2136), SITE(197363))); });
if (truthy(({ const bool t291503 = !truthy(c2_119153); t291503 ? Value(t291503) : ({ const Value t291502 = ({ const Value t291501 = ({ const Value t291500 = get(c2_119153, NM(1952), SITE(197364)); !truthy(t291500) ? t291500 : Value(!truthy(get(c2_119153, NM(293), SITE(197365)))); }); !truthy(t291501) ? t291501 : Value(!truthy(get(c2_119153, NM(1628), SITE(197366)))); }); !truthy(t291502) ? t291502 : Value(less(get(c2_119153, NM(143), SITE(197367)), now4_119154, 1)); }); }))) {
return Value(false);
}
Value at19_119155 = ((less(get(c2_119153, NM(143), SITE(197369)), now4_119154, 1) && ({ Value t291507 = ({ Value t291505; t291505 = ({ const Value t291506 = get(c2_119153, NM(81), SITE(197370)); if (t291506.none()) goto L291504; element(t291506, 1.0); }); L291504: t291505; }); equal(t291507, get(c2_119153, NM(143), SITE(197371))); })) ? element(get(c2_119153, NM(81), SITE(197368)), 0.0) : TX(3161));
if (truthy(({ const bool t291509 = less(get(c2_119153, NM(143), SITE(197372)), now4_119154, 1); !t291509 ? Value(t291509) : ({ const Value t291508 = get(c2_119153, NM(2161), SITE(197373)); truthy(t291508) ? t291508 : Value(!truthy(element(G.ROOM17_6353, at19_119155))); }); }))) {
return Value(false);
}
(void)({ const Value t291510 = (less(get(c2_119153, NM(143), SITE(197374)), now4_119154, 1) ? at19_119155 : null); set(self, NM(1193), t291510, SITE(197375)); t291510; });
Value m3_119156 = get(get(self, NM(606), SITE(197376)), NM(2855), SITE(197377)); Value part3_119157 = (equal(({ Value t291519; t291519 = ({ const Value t291520 = get(c2_119153, NM(2148), SITE(197384)); if (t291520.none()) goto L291518; get(t291520, NM(603), SITE(197385)); }); L291518: t291519; }), TX(3020)) ? TX(3028) : ({ const Value t291517 = get(c2_119153, NM(2148), SITE(197378)); !truthy(t291517) ? t291517 : ({ Value t291512; t291512 = ({ const Value t291516 = ({ const Value t291515 = ({ Value t291513 = G.JOBS_5919; element(t291513, get(get(c2_119153, NM(2148), SITE(197379)), NM(603), SITE(197380))); }); truthy(t291515) ? t291515 : ({ Value t291514 = G.FAULTS_5771; element(t291514, get(get(c2_119153, NM(2148), SITE(197381)), NM(603), SITE(197382))); }); }); if (t291516.none()) goto L291511; get(t291516, NM(1946), SITE(197383)); }); L291511: t291512; }); }));
if ((!truthy(again4_119152) && !truthy(get(get(self, NM(606), SITE(197386)), NM(563), SITE(197387))))) {
(void)({ const Value t291521 = null; set(get(self, NM(606), SITE(197388)), NM(221), t291521, SITE(197389)); t291521; });
}
(void)({ Value t291528 = get(self, NM(606), SITE(197392)); ({ const Value t291527 = ({ const Value t291526 = ({ Value t291523; t291523 = ({ const Value t291524 = get(self, NM(3871), SITE(197390)); const Value t291525 = get(t291524, NM(2584), SITE(197391)); if (t291525.none()) goto L291522; call(t291525, t291524, nullptr, uint32_t(0)); }); L291522: t291523; }); !t291526.none() ? t291526 : Value(2.0); }); set(t291528, NM(2584), t291527, SITE(197393)); t291527; }); });
(void)({ Value t291530; t291530 = ({ const Value t291531 = get(self, NM(3871), SITE(197394)); const Value t291532 = get(t291531, NM(1482), SITE(197395)); if (t291532.none()) goto L291529; ({ const Value t291533[] = {({ const Value t291534 = get(self, NM(1193), SITE(197396)); truthy(t291534) ? t291534 : get(self, NM(647), SITE(197397)); })}; call(t291532, t291531, t291533, uint32_t(1)); }); }); L291529: t291530; });
(void)({ const Value t291535 = get(self, NM(606), SITE(197398)); ({ const Value t291536[] = {made(SHAPE(3039), {({ const Value t291537 = get(self, NM(1193), SITE(197399)); truthy(t291537) ? t291537 : get(self, NM(647), SITE(197400)); }), get(c2_119153, NM(80), SITE(197401)), get(c2_119153, NM(532), SITE(197402)), ({ const Value t291538[] = {c2_119153}; call(G.coatOf2_5828, undefined, t291538, uint32_t(1)); }), ({ const Value t291545 = ({ const Value t291539 = get(get(self, NM(3871), SITE(197403)), NM(1516), SITE(197404)); ({ const Value t291540[] = {Value(function(w22131, "", 1, {c2_119153}, 2))}; invoke(t291539, NM(208), SITE(197405), t291540, uint32_t(1)); }); }); truthy(t291545) ? t291545 : ({ Value t291542; t291542 = ({ const Value t291543 = get(get(self, NM(3871), SITE(197406)), NM(4448), SITE(197407)); if (t291543.none()) goto L291541; ({ const Value t291544[] = {Value(function(w22132, "", 1, {c2_119153}, 2))}; invoke(t291543, NM(208), SITE(197408), t291544, uint32_t(1)); }); }); L291541: t291542; }); }), get(s2_119150, NM(2136), SITE(197409)), now4_119154, Value(!!truthy(get(self, NM(1193), SITE(197410)))), part3_119157, ({ const Value t291546[] = {s2_119150}; call(G.homeOf_6185, undefined, t291546, uint32_t(1)); }), (truthy(get(c2_119153, NM(1952), SITE(197412))) ? null : ({ const Value t291547[] = {get(c2_119153, NM(532), SITE(197411))}; call(G.bodyOf_127, undefined, t291547, uint32_t(1)); })), ({ const Value t291548[] = {get(c2_119153, NM(532), SITE(197413))}; call(G.doomOf_133, undefined, t291548, uint32_t(1)); }), Value((less(get(c2_119153, NM(2008), SITE(197414)), Value(0.0), 2) || less(get(c2_119153, NM(2001), SITE(197415)), Value(0.0), 2))), get(m3_119156, NM(177), SITE(197416)), get(m3_119156, NM(1294), SITE(197417))})}; invoke(t291535, NM(1138), SITE(197418), t291536, uint32_t(1)); }); });
(void)({ const bool t291549 = true; set(self, NM(1398), Value(t291549), SITE(197419)); t291549; });
(void)({ const Value t291550 = self; invoke(t291550, NM(2184), SITE(197420), nullptr, uint32_t(0)); });
return Value(true);
}
// car 185620
Value w22262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119482 = c[0]; 
return ({ const Value t292321 = ({ const Value t292315 = get(get(self, NM(3871), SITE(198068)), NM(1516), SITE(198069)); ({ const Value t292316[] = {Value(function(w22263, "", 1, {q2_119482}, 2))}; invoke(t292315, NM(208), SITE(198070), t292316, uint32_t(1)); }); }); truthy(t292321) ? t292321 : ({ Value t292318; t292318 = ({ const Value t292319 = get(get(self, NM(3871), SITE(198071)), NM(4448), SITE(198072)); if (t292319.none()) goto L292317; ({ const Value t292320[] = {Value(function(w22264, "", 1, {q2_119482}, 2))}; invoke(t292319, NM(208), SITE(198073), t292320, uint32_t(1)); }); }); L292317: t292318; }); });
}
// function 187222
Value w22458(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120382 = c[0]; 
(void)({ const Value t294708 = p2_120382; ({ const Value t294709[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t294710 = p2_120382; ({ const Value t294711[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(6035)}), listed({Value(0.5), TX(17677)}), listed({Value(1.0), TX(1839)})}; invoke(t294710, NM(127), SITE(199888), t294711, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t294708, NM(124), SITE(199889), t294709, uint32_t(4)); }); });
{ double i_120383 = 0.0;
for (; (i_120383 < 5.0); (i_120383 = (i_120383 + 1.0))) {
(void)({ const Value t294713 = p2_120382; ({ const Value t294714[] = {listed({listed({Value((0.036 + (i_120383 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_120383 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_120383, 2.0))))}), listed({Value((0.041 + (i_120383 * 0.0075))), Value((-0.0048))})}), TX(12118), Value(0.0)}; invoke(t294713, NM(124), SITE(199890), t294714, uint32_t(3)); }); });
} }
(void)({ const Value t294715 = p2_120382; ({ const Value t294716[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1903), Value(0.0014)}; invoke(t294715, NM(117), SITE(199891), t294716, uint32_t(3)); }); });
(void)({ const Value t294717 = p2_120382; ({ const Value t294718[] = {TX(17678), TX(660)}; invoke(t294717, NM(473), SITE(199892), t294718, uint32_t(2)); }); });
(void)({ const Value t294719 = p2_120382; ({ const Value t294720[] = {Value(0.002), Value(0.0), Value(0.0042), TX(12118), G.INK18_6476, Value(0.001)}; invoke(t294719, NM(171), SITE(199893), t294720, uint32_t(6)); }); });
(void)({ const Value t294721 = p2_120382; ({ const Value t294722[] = {TX(17679), TX(6245), Value(0.0)}; invoke(t294721, NM(473), SITE(199894), t294722, uint32_t(3)); }); });
(void)({ const Value t294723 = p2_120382; ({ const Value t294724[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17680), Value(0.0014)}; invoke(t294723, NM(117), SITE(199895), t294724, uint32_t(3)); }); });
return undefined;
}
// wall 187557
Value w22517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120560 = c[0]; Value b_120561 = c[1]; Value d_120562 = c[2]; 
Value k_120563 = get(self, NM(152), SITE(200125));
(void)({ const Value t295072 = TX(17606); set(x_120560, NM(27), t295072, SITE(200126)); t295072; });
(void)({ const Value t295073 = x_120560; ({ const Value t295074[] = {Value(0.0), Value(0.0), get(b_120561, NM(29), SITE(200127)), get(b_120561, NM(42), SITE(200128))}; invoke(t295073, NM(46), SITE(200129), t295074, uint32_t(4)); }); });
{ double a2_120564 = 0.0;
for (; (a2_120564 < 1.0); (void)(a2_120564 = (a2_120564 + 0.06))) {
{
(void)({ const Value t295076 = TX(17718); set(x_120560, NM(27), t295076, SITE(200130)); t295076; });
(void)({ const Value t295077 = x_120560; ({ const Value t295078[] = {Value((a2_120564 * num(k_120563))), Value(0.0), Value((0.028 * num(k_120563))), get(b_120561, NM(42), SITE(200131))}; invoke(t295077, NM(46), SITE(200132), t295078, uint32_t(4)); }); });
}
} }
{ double i_120565 = 0.0;
for (; (i_120565 < 260.0); (i_120565 = (i_120565 + 1.0))) {
{
(void)({ const Value t295080 = (truthy(Jmod(i_120565, 2.0)) ? TX(17719) : TX(17720)); set(x_120560, NM(27), t295080, SITE(200133)); t295080; });
(void)({ const Value t295081 = x_120560; ({ const Value t295082[] = {Value(({ Value t295084 = ({ const Value t295083[] = {Value(1.0), Value(i_120565)}; call(G.hash_268, undefined, t295083, uint32_t(2)); }); (num(t295084) * num(get(b_120561, NM(29), SITE(200134)))); })), Value(({ Value t295086 = ({ const Value t295085[] = {Value(2.0), Value(i_120565)}; call(G.hash_268, undefined, t295085, uint32_t(2)); }); (num(t295086) * num(get(b_120561, NM(42), SITE(200135)))); })), Value(((2.0 + (4.0 * num(({ const Value t295087[] = {Value(3.0), Value(i_120565)}; call(G.hash_268, undefined, t295087, uint32_t(2)); })))) * num(d_120562))), Value((1.1 * num(d_120562)))}; invoke(t295081, NM(46), SITE(200136), t295082, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 187736
Value w22539(const Call& c) { (void)c;   const Value w_120650 = c.fn->held_()[0]; const Value h4_120651 = c.fn->held_()[1];  Value p2_120653 = c[0]; 
return ({ const Value t295363 = p2_120653; ({ const Value t295364[] = {Value(((-num(w_120650)) / 2.0)), Value((-num(h4_120651))), w_120650, h4_120651, TX(17758), Value(0.0)}; invoke(t295363, NM(61), SITE(200352), t295364, uint32_t(6)); }); });
}
// function 188081
Value w22587(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_120833 = c.fn->held_()[0];  Value p2_120861 = c[0]; 
for (Walk t295915(fire4_120833); t295915.next();) { const Value t295916 = listOf(t295915.now()); Value u_120862 = element(t295916, 0.0); Value q2_120863 = element(t295916, 1.0);
(void)({ const Value t295917 = self; ({ const Value t295918[] = {p2_120861, u_120862, q2_120863}; invoke(t295917, NM(2260), SITE(200691), t295918, uint32_t(3)); }); });
}
return undefined;
}
// function 188748
Value w22684(const Call& c) { (void)c;     Value p2_121236 = c[0]; 
{ double i_121237 = 0.0;
for (; (i_121237 < 4.0); (i_121237 = (i_121237 + 1.0))) {
(void)({ const Value t296752 = p2_121236; ({ const Value t296753[] = {Value(0.0), Value(0.0), Value(function(w22685, "", 1, {}, 2)), Value((0.5 - (i_121237 * 0.28)))}; invoke(t296752, NM(638), SITE(201072), t296753, uint32_t(4)); }); });
} }
return undefined;
}
// pjob 188794
Value w22693(const Call& c) { (void)c;     Value q2_121265 = c[0]; 
return made(SHAPE(3107), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17928), listed({listed({Value(1.2), TX(1142), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4714), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4714), Value((-5.0)), Value(0.6)})}), Value(function(w22694, "back", 1, {}, 2)), Value(function(w22697, "live", 2, {q2_121265}, 2))});
}
// function 189408
Value w22792(const Call& c) { (void)c;   const Value draw5_121503 = c.fn->held_()[0];  Value p3_121526 = c[0]; 
return ({ const Value t297630[] = {p3_121526}; call(draw5_121503, undefined, t297630, uint32_t(1)); });
}
// at19 189598
Value w22829(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_121619 = c.fn->held_()[0];  Value f3_121621 = c[0]; 
return ({ const Value t297877 = p_121619; ({ const Value t297878[] = {Value(0.0), get(self, NM(368), SITE(201591)), f3_121621}; invoke(t297877, NM(81), SITE(201592), t297878, uint32_t(3)); }); });
}
// hills4 189911
Value w22842(const Call& c) { (void)c;     Value p_121676 = c[0]; Value w_121677 = c[1]; Value y_121678 = c[2]; Value t297954 = c[3]; if (t297954.undef()) t297954 = TX(18104); Value c1_121679 = t297954; Value t297955 = c[4]; if (t297955.undef()) t297955 = TX(18105); Value c2_121680 = t297955; 

(void)f22843(9.0, 0.62, c1_121679, 3.0, y_121678, w_121677, p_121676);
(void)f22843(22.0, 0.3, c2_121680, 4.0, y_121678, w_121677, p_121676);
return undefined;
}
// magnet 190307
Value w22912(const Call& c) { Globals& G = *now_; (void)c;     Value p_121945 = c[0]; Value a2_121946 = c[1]; Value b_121947 = c[2]; Value c2_121948 = c[3]; 
(void)({ const Value t298555 = p_121945; ({ const Value t298556[] = {a2_121946, b_121947, Value(0.011), c2_121948, G.INK22_6604, Value(0.001)}; invoke(t298555, NM(171), SITE(201929), t298556, uint32_t(6)); }); });
(void)({ const Value t298557 = p_121945; ({ const Value t298558[] = {Value((num(a2_121946) - 0.003)), add(b_121947, Value(0.003)), Value(0.004), TX(6438), Value(0.0)}; invoke(t298557, NM(171), SITE(201930), t298558, uint32_t(5)); }); });
return undefined;
}
// live 190718
Value w22987(const Call& c) { Globals& G = *now_; (void)c;     Value p_122106 = c[0]; Value t_122107 = c[1]; Value q2_122108 = c[2]; 
(void)({ const Value t299159[] = {p_122106, Value(3.55), Value(1.0)}; call(G.bike2_6645, undefined, t299159, uint32_t(3)); });
(void)({ const Value t299160 = q2_122108; ({ const Value t299161[] = {p_122106, t_122107, TX(3235), Value(1.95), made(SHAPE(3158), {Value(1.0), TX(636)})}; invoke(t299160, NM(2205), SITE(202174), t299161, uint32_t(5)); }); });
(void)({ const Value t299162[] = {p_122106, t_122107, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops2_6626, undefined, t299162, uint32_t(5)); });
return undefined;
}
// function 191291
Value w23083(const Call& c) { (void)c;     Value p2_122377 = c[0]; 
(void)({ const Value t299877 = p2_122377; ({ const Value t299878[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t299877, NM(1146), SITE(202499), t299878, uint32_t(5)); }); });
(void)({ const Value t299879 = p2_122377; ({ const Value t299880[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t299879, NM(470), SITE(202500), t299880, uint32_t(5)); }); });
return undefined;
}
// live 191395
Value w23104(const Call& c) { Globals& G = *now_; (void)c;     Value p_122442 = c[0]; Value t_122443 = c[1]; Value q3_122444 = c[2]; 
double y_122445 = (num(get(q3_122444, NM(552), SITE(202577))) * 0.52); Value u_122446 = ({ const Value t300055[] = {q3_122444, t_122443, Value(0.5), Value(0.9)}; call(G.since_6653, undefined, t300055, uint32_t(4)); }); double x_122447 = (0.3 - (0.11 * (1.0 - num(u_122446))));
(void)({ const Value t300056 = p_122442; ({ const Value t300057[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_122444, NM(552), SITE(202578)), Value(function(w23105, "", 1, {Value(x_122447), Value(y_122445)}, 2))}; invoke(t300056, NM(121), SITE(202579), t300057, uint32_t(5)); }); });
{ double i_122449 = 0.0;
for (; (i_122449 < 9.0); (i_122449 = (i_122449 + 1.0))) {
{
double v_122450 = Jmod(num(({ double t300060 = (num(t_122443) * 0.55); add(Value(t300060), ({ const Value t300059[] = {Value(i_122449), Value(3.0)}; call(G.hash_268, undefined, t300059, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300061 = p_122442; ({ const Value t300062[] = {Value((0.45 + (0.05 * num(({ const Value t300063[] = {Value(i_122449), Value(1.0)}; call(G.hash_268, undefined, t300063, uint32_t(2)); }))))), Value(((y_122445 - 0.02) - ((y_122445 * v_122450) * v_122450))), Value(0.007), Value(0.006), glue({TX(18465), Value((1.0 - v_122450)), TX(22)}), Value(0.0)}; invoke(t300061, NM(61), SITE(202580), t300062, uint32_t(6)); }); });
}
} }
return undefined;
}
// sweet 191877
Value w23206(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122767 = c[0]; 
return ({ const Value t300848[] = {Value(0.8), Value(0.0), Value(function(w23207, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4709), Value((-4.0)), Value(0.5)})}), Value(function(w23208, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300848, uint32_t(4)); });
}
// function 191884
Value w23209(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122775 = c.fn->held_()[0];  Value p2_122776 = c[0]; 
if (less(u_122775, Value(1.0), 0)) {
(void)({ const Value t300863 = p2_122776; ({ const Value t300864[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18590), G.INK22_6604, Value(0.004), Value(0.002)}; invoke(t300863, NM(61), SITE(202948), t300864, uint32_t(8)); }); });
}
return undefined;
}
// what 191977
Value w23230(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122838 = c[0]; Value h4_122839 = c[1]; 
return ({ const Value t301000 = p2_122838; ({ const Value t301001[] = {add(element(h4_122839, 0.0), Value(0.06)), Value((num(element(h4_122839, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1866), G.INK22_6604, Value(0.008), Value(0.003)}; invoke(t301000, NM(61), SITE(203025), t301001, uint32_t(8)); }); });
}
// function 192183
Value w23265(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_122942 = c.fn->held_()[0]; const Value t_122944 = c.fn->held_()[1];  Value p2_122949 = c[0]; 
return ({ const Value t301294 = E2_122942; ({ const Value t301295[] = {p2_122949, t_122944, self}; invoke(t301294, NM(159), SITE(203270), t301295, uint32_t(3)); }); });
}
// base10 192863
Value w23384(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123362 = c[0]; Value W9_123363 = c[1]; Value o_123364 = c[2]; Value t302419 = c[3]; if (t302419.undef()) t302419 = Value(Jmax(1.0, (num(W9_123363) / 10.0))); Value z_123365 = t302419; 
return ({ Obj* t302420 = object(8); t302420->put(NM(4), W9_123363); t302420->put(NM(433), Value(0.5)); t302420->put(NM(1252), ({ const Value t302422 = ({ Value t302421 = G.AMB_6715; element(t302421, get(q2_123362, NM(633), SITE(204191))); }); truthy(t302422) ? t302422 : element(G.AMB_6715, 2.0); })); t302420->put(NM(197), (equal(get(q2_123362, NM(633), SITE(204192)), Value(6.0)) ? listed({listed({Value((num(W9_123363) * 0.5)), Value(0.9), Value((num(W9_123363) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t302420->put(NM(101), Value(7.0)); copyInto(t302420, o_123364); t302420->put(NM(158), Value(function(w23385, "back", 3, {q2_123362, z_123365, o_123364}, 2))); t302420->put(NM(779), Value(function(w23387, "live", 2, {q2_123362, z_123365, o_123364}, 2))); Value{t302420}; });
}
// function 192869
Value w23388(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123362 = c.fn->held_()[0]; const Value t_123371 = c.fn->held_()[1]; const Value o_123364 = c.fn->held_()[2];  Value p2_123372 = c[0]; 
return ({ const Value t302443 = ({ Value t302442 = G.LAND3_6725; element(t302442, get(q2_123362, NM(104), SITE(204201))); }); ({ const Value t302444[] = {p2_123372, t_123371, o_123364}; invoke(t302443, NM(779), SITE(204202), t302444, uint32_t(3)); }); });
}
// now 193240
Value w23457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123552 = get(get(self, NM(679), SITE(204388)), NM(101), SITE(204389)); Value u_123553 = ({ const Value t302868[] = {Value(((num(get(self, NM(174), SITE(204390))) - num(e_123552)) + 0.5))}; call(G.clamp65_6688, undefined, t302868, uint32_t(1)); });
return (({ Value t302870 = get(self, NM(174), SITE(204392)); less(t302870, Value((num(e_123552) - 0.5)), 0); }) ? get(self, NM(174), SITE(204391)) : Value(({ Value t302869 = add(Value((num(e_123552) - 0.5)), u_123553); (num(t302869) - ((num(u_123553) * num(u_123553)) / 2.0)); })));
}
// wall 193989
Value w23648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123950 = get(self, NM(103), SITE(206017)); Value o_123951 = get(s2_123950, NM(159), SITE(206018)); Value raced3_123952 = ({ const Value t304394 = ({ Arr* t304388 = array(1); spread(t304388, ({ const Value t304389[] = {({ const Value t304392 = ({ const Value t304390 = global(NM(50), SITE(206019)); ({ const Value t304391[] = {get(s2_123950, NM(2289), SITE(206020))}; invoke(t304390, NM(1419), SITE(206021), t304391, uint32_t(1)); }); }); ({ const Value t304393[] = {Value(function(w23649, "", 1, {}, 2))}; invoke(t304392, NM(206), SITE(206022), t304393, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206023)), t304389, uint32_t(1)); })); Value{t304388}; }); ({ const Value t304395[] = {Value(function(w23651, "", 2, {}, 2))}; invoke(t304394, NM(78), SITE(206024), t304395, uint32_t(1)); }); }); bool won_123953 = less(lengthOf(get(o_123951, NM(107), SITE(206025)), SITE(206026)), Value(0.0), 1);
(void)({ const Value t304396 = get(self, NM(101), SITE(206027)); ({ const Value t304397[] = {made(SHAPE(3273), {glue({get(s2_123950, NM(516), SITE(206028)), TX(67), get(o_123951, NM(652), SITE(206029)), TX(67), raced3_123952, TX(67), get(o_123951, NM(107), SITE(206030))}), raced3_123952, (won_123953 ? lengthOf(get(s2_123950, NM(2294), SITE(206031)), SITE(206032)) : Value(0.0)), glue({TX(19098), (truthy(lengthOf(raced3_123952, SITE(206034))) ? glue({TX(19099), lengthOf(raced3_123952, SITE(206033)), TX(19100)}) : TX(19101)), TX(19102), (won_123953 ? TX(19103) : TX(2))})})}; invoke(t304396, NM(691), SITE(206035), t304397, uint32_t(1)); }); });
return TX(19104);
}
// function 194024
Value w23675(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124002 = c[0]; 
return ({ const Value t304544 = self; ({ const Value t304545[] = {c2_124002}; invoke(t304544, NM(1502), SITE(206169), t304545, uint32_t(1)); }); });
}
// function 194421
Value w23733(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304915 = G.fresh4_6812; invoke(t304915, NM(751), SITE(206537), nullptr, uint32_t(0)); });
}
// lampUp 195463
Value w23836(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305722 = 0.0; set(G.lamps3_6930, NM(227), Value(t305722), SITE(207279)); t305722; });
return undefined;
}
// no3D 195740
Value w23898(const Call& c) { Globals& G = *now_; (void)c;     Value why_124277 = c[0]; Value out10_124278 = c[1]; 
if ((!truthy(call(G.early2_7135, undefined, nullptr, uint32_t(0))) && !truthy(out10_124278))) {
{
if ((({ Value t305973 = ({ const Value t305972 = global(NM(218), SITE(207515)); invoke(t305972, NM(219), SITE(207516), nullptr, uint32_t(0)); }); (num(t305973) - num(G.anewAt_6981)); }) > 2000.0)) {
{
(void)(G.anewAt_6981 = ({ const Value t305974 = global(NM(218), SITE(207517)); invoke(t305974, NM(219), SITE(207518), nullptr, uint32_t(0)); }));
(void)({ const Value t305975 = G.tour_7109; invoke(t305975, NM(2604), SITE(207519), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value words2_124279 = (equal(why_124277, G.CANNOT_255) ? TX(19264) : TX(19265));
(void)({ const Value t305976 = G.tour_7109; invoke(t305976, NM(2604), SITE(207520), nullptr, uint32_t(0)); });
if (truthy(({ Value t305978; t305978 = ({ const Value t305979 = get(G.S43_6792, NM(654), SITE(207521)); if (t305979.none()) goto L305977; get(t305979, NM(762), SITE(207522)); }); L305977: t305978; }))) {
{
(void)({ const Value t305980 = words2_124279; set(G.Runs_6017, NM(1642), t305980, SITE(207523)); t305980; });
(void)f6877(TX(5101), Value(true));
}
} else {
{
(void)f6891();
(void)({ const Value t305981 = TX(3356); set(G.pick6_7119, NM(603), t305981, SITE(207524)); t305981; });
(void)f6869(TX(3027), undefined);
(void)({ const Value t305982[] = {words2_124279, TX(5299), Value(6000.0)}; call(G.say4_8494, undefined, t305982, uint32_t(3)); });
}
}
return undefined;
}
// togDemo 195938
Value w23911(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S43_6792, NM(1230), SITE(207663)), TX(3063))) {
{
Value t_124300 = get(G.host4_6773, NM(219), SITE(207664));
if (truthy(({ Value t306101; t306101 = ({ const Value t306102 = get(G.tour_7109, NM(2658), SITE(207665)); if (t306102.none()) goto L306100; get(t306102, NM(1316), SITE(207666)); }); L306100: t306101; }))) {
return ({ const Value t306103 = get(G.tour_7109, NM(2658), SITE(207667)); invoke(t306103, NM(478), SITE(207668), nullptr, uint32_t(0)); });
}
Value no_124301 = (less(get(t_124300, NM(2621), SITE(207669)), Value(0.0), 1) ? TX(2) : ({ const Value t306104[] = {t_124300}; call(G.noCruise_6994, undefined, t306104, uint32_t(1)); }));
if (truthy(no_124301)) {
return ({ const Value t306105[] = {no_124301, TX(2), Value(2400.0)}; call(G.say4_8494, undefined, t306105, uint32_t(3)); });
}
return ({ const Value t306106 = G.host4_6773; ({ const Value t306107[] = {TX(5220), made(SHAPE(107), {Value((less(get(t_124300, NM(2621), SITE(207673)), Value(0.0), 1) ? 0.0 : ({ Value t306110 = ({ const Value t306108 = G.U_21; ({ const Value t306109[] = {get(t_124300, NM(1992), SITE(207670))}; invoke(t306108, NM(296), SITE(207671), t306109, uint32_t(1)); }); }); (num(t306110) / num(get(G.U_21, NM(152), SITE(207672)))); })))})}; invoke(t306106, NM(2539), SITE(207674), t306107, uint32_t(2)); }); });
}
}
(void)({ Value t306112 = G.S43_6792; ({ const bool t306111 = !truthy(get(G.S43_6792, NM(2545), SITE(207675))); set(t306112, NM(2545), Value(t306111), SITE(207676)); t306111; }); });
if (truthy(({ const Value t306113 = get(G.S43_6792, NM(2545), SITE(207677)); !truthy(t306113) ? t306113 : Value(!less(get(get(G.host4_6773, NM(219), SITE(207678)), NM(2543), SITE(207679)), Value(0.0), 1)); }))) {
(void)({ const Value t306114 = G.host4_6773; ({ const Value t306115[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t306114, NM(2539), SITE(207680), t306115, uint32_t(2)); }); });
}
(void)({ const Value t306116 = G.host4_6773; ({ const Value t306117[] = {TX(3010), made(SHAPE(1211), {Value(2.0), Value(num(get(G.S43_6792, NM(2545), SITE(207681))))})}; invoke(t306116, NM(2539), SITE(207682), t306117, uint32_t(2)); }); });
(void)f6873();
return undefined;
}
// function 196125
Value w23941(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124328 = c.fn->held_()[0]; const Value on14_124331 = c.fn->held_()[1];  const Value t306221 = listOf(c[0]); Value v_124342 = element(t306221, 0.0); Value t_124343 = element(t306221, 1.0); 
return glue({TX(19310), k_124328, TX(19302), v_124342, TX(5155), (truthy(({ const Value t306222[] = {v_124342, on14_124331}; call(G.isOn_7033, undefined, t306222, uint32_t(2)); })) ? TX(2613) : TX(2)), TX(2981), ({ const Value t306223[] = {v_124342, on14_124331}; call(G.isOn_7033, undefined, t306223, uint32_t(2)); }), TX(5098), t_124343, TX(5149)});
}
// evening 198706
Value w24338(const Call& c) { Globals& G = *now_; (void)c;      
return G.evening2_7028;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w51, "roadshape.js:64 function"},
{(const void*)f53, "roadshape.js:67 h4"},
{(const void*)w105, "traffic.js:56 function"},
{(const void*)f125, "traffic.js:376 stack"},
{(const void*)f177, "bodylight.js:24 Y"},
{(const void*)f258, "carart.js:1384 go4"},
{(const void*)w306, "carart.js:1515 function"},
{(const void*)w348, "carart.js:1605 function"},
{(const void*)w452, "germanykit.js:50 function"},
{(const void*)w620, "road.js:10 function"},
{(const void*)f623, "road.js:55 build9"}, {(const void*)w623, "road.js:55 build9"},
{(const void*)w671, "road.js:144 function"},
{(const void*)f743, "road.js:190 tops2"}, {(const void*)w743, "road.js:190 tops2"},
{(const void*)f771, "road.js:221 profile2"}, {(const void*)w771, "road.js:221 profile2"},
{(const void*)f821, "tunnelwall.js:21 put7"},
{(const void*)f911, "roaddrivers.js:69 manners"},
{(const void*)w985, "figure.js:200 function"},
{(const void*)w1056, "figure.js:213 harp"},
{(const void*)w1065, "figure.js:215 gongs"},
{(const void*)f1114, "fauna.js:213 at19"},
{(const void*)w1125, "fauna.js:278 function"},
{(const void*)f1268, "roadstop.js:52 P15"}, {(const void*)w1268, "roadstop.js:52 P15"},
{(const void*)w1299, "restplace.js:41 function"},
{(const void*)f1302, "restplace.js:41 warm16"}, {(const void*)w1302, "restplace.js:41 warm16"},
{(const void*)g1360, "stationlocal.js:60 function"}, {(const void*)w1360, "stationlocal.js:60 function"},
{(const void*)w1423, "stationlocal.js:98 function"},
{(const void*)w1491, "stationlocal.js:139 function"},
{(const void*)g1588, "stationwild.js:31 function"}, {(const void*)w1588, "stationwild.js:31 function"},
{(const void*)w1615, "stationwild.js:42 function"},
{(const void*)g1691, "stationrest.js:35 toilet"}, {(const void*)w1691, "stationrest.js:35 toilet"},
{(const void*)f1770, "stationmoonrest.js:12 moonRest"},
{(const void*)g1866, "stationmoon.js:23 function"}, {(const void*)w1866, "stationmoon.js:23 function"},
{(const void*)w1868, "stationmoon.js:25 function"},
{(const void*)g1872, "stationmoon.js:25 function"}, {(const void*)w1872, "stationmoon.js:25 function"},
{(const void*)w1928, "stationway.js:57 function"},
{(const void*)f2015, "clouds.js:265 one11"},
{(const void*)f2075, "crops.js:16 cropAt"},
{(const void*)f2114, "groundwork.js:11 grow3"},
{(const void*)f2118, "groundwork.js:16 Y"},
{(const void*)f2156, "roadpaint.js:47 dirt"},
{(const void*)f2166, "roadpaint.js:58 marks"},
{(const void*)w2188, "roadpaint.js:72 function"},
{(const void*)f2332, "roadview.js:410 across4"}, {(const void*)w2332, "roadview.js:410 across4"},
{(const void*)f2583, "roadview.js:895 low9"},
{(const void*)w2685, "roadview.js:694 function"},
{(const void*)f2720, "roadview.js:937 end2"},
{(const void*)f2721, "roadview.js:939 X"},
{(const void*)w2729, "roadview.js:949 function"},
{(const void*)w2732, "roadview.js:951 function"},
{(const void*)w3039, "africaview.js:110 function"},
{(const void*)w3281, "asiabazaar.js:47 function"},
{(const void*)f3291, "floridaview.js:85 out10"},
{(const void*)w3475, "mooncity.js:84 function"},
{(const void*)w3488, "mooncity.js:106 function"},
{(const void*)w3526, "mooncity.js:128 function"},
{(const void*)f3540, "mooncity.js:142 t"},
{(const void*)w3577, "mooncity.js:188 function"},
{(const void*)f3906, "japantokyo.js:201 traincar"},
{(const void*)f3960, "japantowns.js:45 bathhouse"},
{(const void*)f4007, "japanplaces.js:8 farm"},
{(const void*)w4103, "bridges.js:30 function"},
{(const void*)f4119, "bridges.js:49 W9"},
{(const void*)f4154, "earth.js:73 own9"},
{(const void*)w4221, "gorge.js:13 function"},
{(const void*)f4322, "terraces.js:6 W9"},
{(const void*)w4335, "shuto.js:6 function"},
{(const void*)w4375, "portal.js:33 at19"},
{(const void*)f4444, "fans.js:65 frameOf"},
{(const void*)w4492, "sites.js:350 function"},
{(const void*)f4500, "mend.js:14 on14"},
{(const void*)f4515, "mend.js:22 line10"},
{(const void*)w4558, "stop.js:38 function"},
{(const void*)f4604, "form3.js:84 go4"},
{(const void*)w4617, "form3.js:102 function"},
{(const void*)w4676, "form3.js:134 function"},
{(const void*)w4684, "form3.js:137 function"},
{(const void*)f4866, "meet.js:82 dim15"},
{(const void*)f4979, "wetland.js:9 wetland"},
{(const void*)w5010, "skin.js:11 function"},
{(const void*)w5013, "skin.js:13 rear"},
{(const void*)f5207, "solid.js:108 Q6"},
{(const void*)f5229, "solid.js:141 m4"}, {(const void*)w5229, "solid.js:141 m4"},
{(const void*)f5237, "solid.js:145 V32"}, {(const void*)w5237, "solid.js:145 V32"},
{(const void*)w5343, "rear.js:74 function"},
{(const void*)f5445, "body.js:47 part2"},
{(const void*)f5558, "builder.js:30 on14"},
{(const void*)w5561, "builder.js:31 function"},
{(const void*)w5647, "builder.js:56 dream"},
{(const void*)w5648, "builder.js:57 idle"},
{(const void*)w5757, "careerroad.js:68 function"},
{(const void*)w5891, "career.js:722 function"},
{(const void*)f5906, "career.js:746 go4"},
{(const void*)f5953, "career.js:891 winter2"},
{(const void*)w6249, "shopdrive.js:38 function"},
{(const void*)w6264, "shopdrive.js:48 function"},
{(const void*)w6299, "shophome.js:57 function"},
{(const void*)w6355, "shopshed.js:26 function"},
{(const void*)f6392, "shopshed.js:151 ribbonAt"},
{(const void*)w6399, "shopshed.js:166 function"},
{(const void*)w6416, "shopshed.js:193 function"},
{(const void*)w6438, "shopshed.js:219 fx"},
{(const void*)w6470, "shopshed.js:254 function"},
{(const void*)w6506, "shopshed.js:280 function"},
{(const void*)w6587, "shopacts.js:56 function"},
{(const void*)f6654, "shopacts.js:181 actFor"},
{(const void*)f6823, "main.js:61 applyCar"}, {(const void*)w6823, "main.js:61 applyCar"},
{(const void*)f6839, "main.js:111 newRun"},
{(const void*)w7021, "draw.js:177 nook"},
{(const void*)w7065, "draw.js:240 eights"},
{(const void*)f7165, "dials2.js:12 at19"},
{(const void*)w7173, "dials2.js:20 function"},
{(const void*)w7220, "dials2.js:151 back"},
{(const void*)w7248, "dials2.js:221 function"},
{(const void*)f7276, "dials2.js:295 tape2"},
{(const void*)w7283, "dials2.js:316 function"},
{(const void*)w7440, "dials.js:148 screw"},
{(const void*)w7492, "dials.js:276 top"},
{(const void*)w7676, "clocks.js:8 function"},
{(const void*)f7713, "clocks.js:115 a2"},
{(const void*)w7757, "clocks.js:238 units"},
{(const void*)w7878, "noise.js:3 hash"},
{(const void*)f7939, "motion.js:122 span7"},
{(const void*)f8085, "traffic.js:13 c2"},
{(const void*)w8169, "traffic.js:210 vents"},
{(const void*)w8191, "traffic.js:253 back"},
{(const void*)w8372, "traffic.js:560 front"},
{(const void*)w8380, "traffic.js:583 wire"},
{(const void*)w8396, "traffic.js:609 lid"},
{(const void*)w8443, "traffic.js:666 first"},
{(const void*)w8542, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8555, "bodylight.js:59 lamp"},
{(const void*)w8563, "bones.js:8 armTo"},
{(const void*)w8661, "carart.js:1474 function"},
{(const void*)w8860, "street.js:15 pane3"},
{(const void*)w8935, "icons.js:19 glassRound"},
{(const void*)w9212, "hoods.js:110 draw"},
{(const void*)w9262, "room.js:62 post"},
{(const void*)w9396, "mould.js:15 grown2"},
{(const void*)w9421, "form.js:39 bezierCurveTo"},
{(const void*)w9477, "germanyview.js:6 lines"},
{(const void*)w9542, "germanchurches.js:32 draw"},
{(const void*)w9589, "germanydom.js:58 function"},
{(const void*)w9605, "germanydom.js:93 oldmarket"},
{(const void*)w9613, "slabs.js:14 h"},
{(const void*)w9616, "peoples.js:10 peopleOf"},
{(const void*)w9641, "peoples.js:50 own2"},
{(const void*)w9662, "pumproofs.js:29 h"},
{(const void*)w9668, "pumproofs.js:37 larkOf"},
{(const void*)w9751, "trains.js:7 n"},
{(const void*)w9846, "alpsview.js:144 sledge"},
{(const void*)w9863, "alpsview.js:160 krampus"},
{(const void*)w9956, "germanysights.js:160 function"},
{(const void*)w9995, "germanyland.js:47 slew"},
{(const void*)w9999, "germanyland.js:51 wood"},
{(const void*)w10096, "germanylittles.js:38 cyclists"},
{(const void*)w10146, "germanylittles.js:122 bordertower"},
{(const void*)w10168, "bends.js:8 feelOf"},
{(const void*)w10250, "roadside.js:94 function"},
{(const void*)w10391, "roadfine.js:45 seats"},
{(const void*)w10516, "roadfast.js:75 hear"},
{(const void*)w10527, "roadfast.js:81 drop4"},
{(const void*)w10563, "roadclose.js:85 function"},
{(const void*)w10567, "roadknown.js:6 constructor"},
{(const void*)w10599, "roadroom.js:21 past"},
{(const void*)w10714, "roadpast.js:23 clear"},
{(const void*)w10733, "roadcount.js:19 at5"},
{(const void*)w10734, "roadcount.js:30 within2"},
{(const void*)w10746, "traffic.js:27 pick"},
{(const void*)w10812, "traffic.js:239 free"},
{(const void*)w10815, "traffic.js:252 function"},
{(const void*)w10956, "figure.js:15 hips"},
{(const void*)w10972, "figure.js:31 stretch"},
{(const void*)w11050, "figure.js:110 knees"},
{(const void*)w11268, "roadstop.js:48 r"},
{(const void*)w11275, "roadstop.js:92 function"},
{(const void*)w11305, "roadstop.js:134 function"},
{(const void*)w11356, "stationlocal.js:24 busker"},
{(const void*)w11401, "stationplays.js:15 breed"},
{(const void*)w11535, "stationlife.js:73 p"},
{(const void*)w11646, "stationlife.js:205 function"},
{(const void*)w11688, "stationlife.js:254 courier"},
{(const void*)w11763, "roadsky.js:75 helicopter"},
{(const void*)w11963, "clouds.js:126 begin"},
{(const void*)w12063, "wild.js:45 fly"},
{(const void*)w12209, "shopthings.js:27 tube"},
{(const void*)w12257, "shopthings.js:104 mug"},
{(const void*)w12282, "shopthings.js:127 function"},
{(const void*)w12311, "shopwrecks.js:8 function"},
{(const void*)w12320, "shopwrecks.js:67 function"},
{(const void*)w12454, "light.js:51 function"},
{(const void*)w12455, "light.js:51 function"},
{(const void*)w12489, "roadview.js:44 lean"},
{(const void*)w12564, "alpssights.js:6 across"},
{(const void*)w12584, "alpssights.js:37 isola"},
{(const void*)w12607, "alpssights.js:71 function"},
{(const void*)w12830, "alps.js:45 function"},
{(const void*)w12975, "nevadaview.js:277 tortoise"},
{(const void*)w13063, "nevadaland.js:77 share"},
{(const void*)w13109, "nevadaregions.js:27 species"},
{(const void*)w13163, "nevadasights.js:22 fighter"},
{(const void*)w13248, "nevadasights.js:115 lakesail"},
{(const void*)w13306, "nevadalittles.js:14 tint"},
{(const void*)w13348, "nevadalittles.js:70 condor"},
{(const void*)w13366, "nevadalittles.js:94 gardeners"},
{(const void*)w13371, "nevadalittles.js:100 icecreamvan"},
{(const void*)w13466, "nevadacity.js:30 lightball"},
{(const void*)w13512, "nevadacity.js:146 LIGHTS"},
{(const void*)w13611, "africalittles.js:4 straight3"},
{(const void*)w13743, "africaview.js:31 school"},
{(const void*)f13806, "africaview.js:152 r4"},
{(const void*)w13919, "asiaview.js:10 pane7"},
{(const void*)f13921, "asiaview.js:11 X"}, {(const void*)w13921, "asiaview.js:11 X"},
{(const void*)w13961, "asiaview.js:55 reed2"},
{(const void*)w14006, "asiaview.js:231 mirrorOf"},
{(const void*)w14033, "asiaview.js:302 express"},
{(const void*)f14037, "asiaview.js:314 sail2"},
{(const void*)w14070, "asiaview.js:362 underlorry"},
{(const void*)w14101, "asiaview.js:412 function"},
{(const void*)w14108, "asiaview.js:461 shop"},
{(const void*)w14181, "asiaplaces.js:197 function"},
{(const void*)w14193, "asiaplaces.js:208 villagemosque"},
{(const void*)f14257, "africaplaces.js:120 X"},
{(const void*)w14266, "africaplaces.js:134 painttowers"},
{(const void*)w14315, "africaplaces.js:184 nightfood"},
{(const void*)f14325, "africaplaces.js:198 f3"},
{(const void*)w14474, "asiabazaar.js:55 function"},
{(const void*)w14556, "floridaview.js:14 park"},
{(const void*)w14566, "floridaview.js:26 palmetto"},
{(const void*)w14575, "floridaview.js:30 liveoak"},
{(const void*)f14594, "floridaview.js:137 q2"},
{(const void*)w14661, "floridaview.js:223 swimmer"},
{(const void*)w14679, "floridaview.js:242 bonfire"},
{(const void*)w14712, "floridaview.js:278 fruitstand"},
{(const void*)w14728, "floridaview.js:295 buoyqueue"},
{(const void*)w14824, "floridaplaces.js:197 at19"},
{(const void*)w14851, "floridaplaces.js:218 function"},
{(const void*)w14889, "floridaplaces.js:256 canoes"},
{(const void*)f14936, "floridacity.js:23 r4"},
{(const void*)w14947, "floridacity.js:43 function"},
{(const void*)w14959, "florida.js:5 day15"},
{(const void*)w15189, "moontown.js:96 frisbee"},
{(const void*)w15228, "mooncity.js:15 roof"},
{(const void*)w15238, "mooncity.js:24 choose"},
{(const void*)w15288, "mooncity.js:244 function"},
{(const void*)w15329, "moonlockview.js:73 quad"},
{(const void*)w15357, "moonsights.js:16 function"},
{(const void*)w15384, "moonstation.js:37 function"},
{(const void*)w15458, "dreamview.js:130 function"},
{(const void*)w15557, "japankit.js:93 crown2"},
{(const void*)f15580, "japankit.js:116 add11"},
{(const void*)w15596, "japantokyo.js:18 whole"},
{(const void*)w15983, "track.js:31 room"},
{(const void*)w16115, "sown.js:5 at"},
{(const void*)w16205, "rails.js:25 build"},
{(const void*)w16209, "rails.js:28 function"},
{(const void*)f16237, "rails.js:80 nose2"},
{(const void*)w16264, "sites.js:26 side"},
{(const void*)f16303, "sites.js:76 P15"},
{(const void*)w16379, "sites.js:189 up"},
{(const void*)w16405, "sites.js:232 function"},
{(const void*)w16440, "stop.js:10 tar4"},
{(const void*)w16458, "backs.js:11 alps"},
{(const void*)f16601, "moon.js:115 ro"}, {(const void*)w16601, "moon.js:115 ro"},
{(const void*)w16636, "moon.js:139 function"},
{(const void*)w16683, "moon.js:158 function"},
{(const void*)w16687, "moon.js:160 lanterns"},
{(const void*)w16727, "moon.js:188 drop"},
{(const void*)w16937, "scene.js:45 constructor"},
{(const void*)w16944, "scene.js:49 dry"},
{(const void*)w17036, "scene.js:196 function"},
{(const void*)w17137, "scene.js:283 function"},
{(const void*)f17160, "scene.js:298 S44"},
{(const void*)w17239, "scene.js:407 at19"},
{(const void*)w17354, "skin.js:6 soft8"},
{(const void*)w17369, "solid.js:168 function"},
{(const void*)w17506, "herd.js:10 sheet"},
{(const void*)w17557, "moonview.js:71 gates"},
{(const void*)w17656, "fall.js:5 mod3"},
{(const void*)w17664, "fall.js:32 constructor"},
{(const void*)w17755, "view.js:82 function"},
{(const void*)f17769, "view.js:96 one11"},
{(const void*)w17812, "view.js:196 function"},
{(const void*)w17903, "glass.js:95 function"},
{(const void*)w17944, "scene.js:127 scratch"},
{(const void*)w17996, "scene.js:272 options"},
{(const void*)f18076, "scene.js:603 body3"},
{(const void*)w18138, "crash.js:102 sparks"},
{(const void*)w18294, "garage.js:16 chip2"},
{(const void*)w18354, "rival.js:5 along2"},
{(const void*)w18429, "pace.js:9 useCars"},
{(const void*)w18524, "evening.js:51 hour"},
{(const void*)w18580, "crowd.js:153 walking"},
{(const void*)w18595, "crowd.js:214 function"},
{(const void*)w18600, "crowd.js:227 function"},
{(const void*)w18633, "crowd.js:268 ctxOk"},
{(const void*)w18674, "surroundlife.js:24 function"},
{(const void*)w18675, "surroundlife.js:25 function"},
{(const void*)w18803, "surroundlife.js:160 function"},
{(const void*)w18822, "surroundlife.js:179 function"},
{(const void*)w18995, "surround.js:151 function"},
{(const void*)w19140, "station.js:92 pump"},
{(const void*)w19204, "station.js:213 stop"},
{(const void*)f19209, "station.js:218 n3"},
{(const void*)g19240, "radio.js:47 play"}, {(const void*)w19240, "radio.js:47 play"},
{(const void*)w19301, "announcer.js:79 function"},
{(const void*)w19306, "announcer.js:82 function"},
{(const void*)w19335, "announcer.js:104 function"},
{(const void*)w19432, "venue.js:7 function"},
{(const void*)w19438, "venue.js:27 wander"},
{(const void*)w19524, "venue.js:151 function"},
{(const void*)w19726, "jolt.js:18 strike"},
{(const void*)w19745, "tour.js:27 function"},
{(const void*)w19761, "tour.js:56 watch"},
{(const void*)w19809, "tour.js:162 arrow"},
{(const void*)w19946, "hello.js:44 close"},
{(const void*)w19984, "pad.js:33 layout"},
{(const void*)w20030, "rumble.js:41 function"},
{(const void*)w20181, "story.js:149 act"},
{(const void*)w20186, "story.js:160 ask"},
{(const void*)w20236, "story.js:253 lines"},
{(const void*)w20305, "story.js:363 none"},
{(const void*)w20352, "story.js:437 none"},
{(const void*)w20353, "story.js:440 tease"},
{(const void*)w20590, "career.js:487 function"},
{(const void*)w20639, "career.js:501 ok"},
{(const void*)w20678, "career.js:554 function"},
{(const void*)w20684, "career.js:556 function"},
{(const void*)w20758, "career.js:632 between"},
{(const void*)w20842, "career.js:955 ran2"},
{(const void*)w20847, "career.js:957 guard"},
{(const void*)w20872, "career.js:974 function"},
{(const void*)w20911, "career.js:1015 function"},
{(const void*)w20957, "career.js:1044 function"},
{(const void*)w21011, "career.js:1075 n"},
{(const void*)w21219, "shopollie.js:1 LIVE"},
{(const void*)w21274, "shopollie.js:36 function"},
{(const void*)w21437, "shophome.js:1 weeks"},
{(const void*)w21438, "shopdrive.js:1 DIM"},
{(const void*)w21562, "shophome.js:96 function"},
{(const void*)w21609, "shophome.js:137 function"},
{(const void*)w21708, "shopshed.js:101 function"},
{(const void*)w21815, "shoplife.js:22 function"},
{(const void*)w21817, "shoplife.js:23 function"},
{(const void*)w21866, "shoplife.js:36 function"},
{(const void*)w21932, "shoplife.js:70 seeded"},
{(const void*)w21982, "shopsound.js:33 function"},
{(const void*)w21996, "shopsound.js:51 function"},
{(const void*)w22035, "shop.js:48 function"},
{(const void*)w22048, "shop.js:57 function"},
{(const void*)w22053, "shop.js:61 next"},
{(const void*)w22084, "shop.js:92 function"},
{(const void*)w22129, "shopview.js:24 put"},
{(const void*)w22262, "shopfilm.js:43 car"},
{(const void*)w22458, "firstevening.js:169 function"},
{(const void*)w22517, "tin.js:55 wall"},
{(const void*)w22539, "tin.js:99 function"},
{(const void*)w22587, "lastweek.js:71 function"},
{(const void*)w22684, "weekcard.js:112 function"},
{(const void*)w22693, "weekcard.js:118 pjob"},
{(const void*)w22792, "weekcard.js:182 function"},
{(const void*)w22829, "weekcard.js:214 at19"},
{(const void*)w22842, "storyart.js:21 hills4"},
{(const void*)w22912, "storyart.js:86 magnet"},
{(const void*)w22987, "storyart.js:122 live"},
{(const void*)w23083, "storyart.js:176 function"},
{(const void*)w23104, "storyart.js:186 live"},
{(const void*)w23206, "storyart.js:220 sweet"},
{(const void*)w23209, "storyart.js:220 function"},
{(const void*)w23230, "storyart.js:229 what"},
{(const void*)w23265, "storyart.js:268 function"},
{(const void*)w23384, "roadcards.js:59 base10"},
{(const void*)w23388, "roadcards.js:59 function"},
{(const void*)w23457, "roadcards.js:113 now"},
{(const void*)w23648, "careerview.js:259 wall"},
{(const void*)w23675, "careerview.js:272 function"},
{(const void*)w23733, "main.js:88 function"},
{(const void*)w23836, "main.js:287 lampUp"},
{(const void*)w23898, "main.js:323 no3D"},
{(const void*)w23911, "main.js:348 togDemo"},
{(const void*)w23941, "main.js:390 function"},
{(const void*)w24338, "main.js:833 evening"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
