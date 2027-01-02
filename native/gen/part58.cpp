#include "game.hpp"
// lampsFor 10171
double f59(Value w_9109, Value s2_9110) { Globals& G = *now_; 
Value n3_9111 = null;
for (Walk t700(({ const Value t701 = w_9109; ({ const Value t702[] = {Value((num(s2_9110) - 40.0)), add(s2_9110, Value(420.0)), TX(61)}; invoke(t701, NM(100), SITE(347), t702, uint32_t(3)); }); })); t700.next();) { Value t_9113 = t700.now();
if ((!truthy(n3_9111) || ({ Value t703 = get(n3_9111, NM(101), SITE(348)); less(t703, Value((num(s2_9110) - 15.0)), 0); }))) {
(void)(n3_9111 = t_9113);
}
}
Value c2_9112 = (truthy(({ const Value t706 = ({ const Value t704 = n3_9111; !truthy(t704) ? t704 : Value(!truthy(get(n3_9111, NM(102), SITE(349)))); }); !truthy(t706) ? t706 : Value(!truthy(({ const Value t705[] = {n3_9111}; call(G.warm_348, undefined, t705, uint32_t(1)); }))); })) ? G.COOL_346 : G.WARM2_345);
{ double i_9114 = 0.0;
for (; (i_9114 < 3.0); (i_9114 = (i_9114 + 1.0))) {
(void)({ Value t709 = G.LAMPS_347; double t710 = i_9114; ({ const Value t708 = element(c2_9112, i_9114); put(t709, Value(t710), t708); t708; }); });
} }
return (equal(c2_9112, G.COOL_346) ? 1.0 : 0.0);
}
// V5 10813
double f73(Value y_9205) { 
return (((num(y_9205) / 26.0) + 1.0) / 2.0);
}
// screen2 12114
Value f115(Value P15_9426, Value v_9427, Value o_9428) { Globals& G = *now_; if (missing(o_9428)) o_9428 = Value(object()); 
Value d_9429 = ({ Arr* t1339 = array(1); spread(t1339, v_9427); const Value t1339r = call(G.pan_447, undefined, t1339->a, uint32_t(t1339->n)); keep(t1339); t1339r; });
(void)({ Value t1343 = element(v_9427, 0.0); Value t1344 = ({ Value t1341 = element(v_9427, 2.0); add(t1341, ({ const Value t1340 = element(v_9427, 6.0); truthy(t1340) ? t1340 : Value(0.0); })); }); f86(P15_9426, d_9429, t1343, t1344, ({ const Value t1342 = get(o_9428, NM(116), SITE(640)); !t1342.none() ? t1342 : Value(2.0); })); });
if (!equal(get(o_9428, NM(180), SITE(641)), Value(0.0))) {
(void)({ const Value t1345[] = {P15_9426, add(element(v_9427, 0.0), Value(1.6)), Value((num(element(v_9427, 1.0)) * 0.96))}; call(G.wipe_462, undefined, t1345, uint32_t(3)); });
}
return undefined;
}
// f3 23428
Value f240(double u_10407, double v_10408, Value x_10396, double c2_10403, double d_10404, Value y_10397) { 
return listed({Value((num(add(x_10396, Value((u_10407 * c2_10403)))) - (v_10408 * d_10404))), add(add(y_10397, Value((u_10407 * d_10404))), Value((v_10408 * c2_10403)))});
}
// f3 23626
Value f263(Value x_10589, Value y_10590, double c2_10586, double d_10587) { 
return listed({Value(({ double t3685 = (num(x_10589) * c2_10586); (t3685 - (num(y_10590) * d_10587)); })), Value(({ double t3686 = (num(x_10589) * d_10587); (t3686 + (num(y_10590) * c2_10586)); }))});
}
// glow4 24088
Value f307(Value l_10861, Value low9_10862, Value ctx_10778, Value topL_10809, Value footL_10810, Value lum2_10799, Value fill_10798, Value d_10785) { Globals& G = *now_; 
Value g_10863 = ({ const Value t4341 = ctx_10778; ({ const Value t4342[] = {Value(0.0), topL_10809, Value(0.0), footL_10810}; invoke(t4341, NM(301), SITE(2418), t4342, uint32_t(4)); }); }); double n3_10864 = (truthy(element(l_10861, 5.0)) ? 0.62 : (less(lum2_10799, Value(0.7), 1) ? 0.85 : (less(lum2_10799, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_10865 = ({ const Value t4343[] = {element(l_10861, 3.0), element(l_10861, 4.0), Value(n3_10864)}; call(G.mix4_712, undefined, t4343, uint32_t(3)); }); Value down5_10866 = ({ const Value t4344[] = {fill_10798, element(l_10861, 4.0), Value(n3_10864)}; call(G.mix4_712, undefined, t4344, uint32_t(3)); }); double Y_10867 = (equal(element(l_10861, 3.0), fill_10798) ? 0.0 : (1.0 - ({ double t4346 = (num(({ const Value t4345 = get(d_10785, NM(231), SITE(2419)); truthy(t4345) ? t4345 : Value((num(get(d_10785, NM(227), SITE(2420))) * 0.56)); })) - num(footL_10810)); (t4346 / (num(topL_10809) - num(footL_10810))); })));
for (Walk t4347(low9_10862); t4347.next();) { const Value t4348 = listOf(t4347.now()); Value t_10868 = element(t4348, 0.0); Value a3_10869 = element(t4348, 1.0);
(void)({ const Value t4349 = g_10863; ({ const Value t4350[] = {t_10868, glue({TX(218), ({ const Value t4353 = ({ const Value t4351 = (less(t_10868, Value(Y_10867), 0) ? up6_10865 : down5_10866); ({ const Value t4352[] = {regex(TX(310), "gi")}; invoke(t4351, NM(309), SITE(2421), t4352, uint32_t(1)); }); }); ({ const Value t4354[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4353, NM(16), SITE(2422), t4354, uint32_t(1)); }); }), TX(1), a3_10869, TX(22)})}; invoke(t4349, NM(45), SITE(2423), t4350, uint32_t(2)); }); });
}
return g_10863;
}
// function 24090
Value w308(const Call& c) { (void)c;     Value h4_10870 = c[0]; 
return ({ const Value t4355[] = {h4_10870, Value(16.0)}; call(global(NM(414), SITE(2424)), undefined, t4355, uint32_t(2)); });
}
// sweep2 24224
Value f320(Value q2_10927, double w_10928, double al_10929, double d2_10930, Value lit8_10813, Value ctx_10778, double u_10804, Value topL_10809, Value footL_10810, Value lum2_10799, Value fill_10798, Value d_10785, Value base11_10806) { 
for (Walk t4563(lit8_10813); t4563.next();) { Value l_10931 = t4563.now();
{
if (truthy(({ const Value t4564 = element(l_10931, 5.0); !truthy(t4564) ? t4564 : Value(less(element(l_10931, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t4565 = ctx_10778; invoke(t4565, NM(35), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4566 = ctx_10778; ({ const Value t4567[] = {Value(((num(element(l_10931, 0.0)) * d2_10930) / u_10804)), Value(((num(element(l_10931, 1.0)) * d2_10930) / u_10804))}; invoke(t4566, NM(187), SITE(2594), t4567, uint32_t(2)); }); });
(void)({ const Value t4568 = f307(l_10931, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_10778, topL_10809, footL_10810, lum2_10799, fill_10798, d_10785); set(ctx_10778, NM(289), t4568, SITE(2595)); t4568; });
(void)f303(Value(w_10928), Value(({ double t4569 = (al_10929 * num(element(l_10931, 2.0))); (t4569 * (truthy(element(l_10931, 5.0)) ? 0.55 : 1.0)); })), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4570 = ctx_10778; ({ const Value t4571[] = {q2_10927}; invoke(t4570, NM(291), SITE(2596), t4571, uint32_t(1)); }); });
(void)({ const Value t4572 = ctx_10778; invoke(t4572, NM(40), SITE(2597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ring7 24775
Value f340(Value a3_11072, Value b_11073, Value ctx_10778) { Globals& G = *now_; 
(void)({ const Value t5272 = ctx_10778; invoke(t5272, NM(119), SITE(3137), nullptr, uint32_t(0)); });
(void)({ const Value t5273 = ctx_10778; ({ const Value t5274[] = {Value(0.0), Value(0.0), a3_11072, Value(0.0), Value(G.TAU6_678)}; invoke(t5273, NM(275), SITE(3138), t5274, uint32_t(5)); }); });
(void)({ const Value t5275 = ctx_10778; ({ const Value t5276[] = {b_11073, Value(0.0)}; invoke(t5275, NM(326), SITE(3139), t5276, uint32_t(2)); }); });
(void)({ const Value t5277 = ctx_10778; ({ const Value t5278[] = {Value(0.0), Value(0.0), b_11073, Value(0.0), Value(G.TAU6_678)}; invoke(t5277, NM(275), SITE(3140), t5278, uint32_t(5)); }); });
return undefined;
}
// wheel6 24956
Value f351(Value w_11118, Value n3_11119, Value o_10783, Value ctx_10778, Value roll6_10805, Value dir_10787, Value p_10786, Value lv_10791, double W9_10803, double u_10804, Value base11_10806, Value P15_10795, Value rubber2_10818, Value ink2_10797, Value tone3_10796, double fin2_10793, Value a2_10784, bool bare6_10794, bool tiny_10802) { Globals& G = *now_; 
if (truthy(({ const bool t5419 = (less(n3_11119, Value(0.0), 1) && equal(n3_11119, get(o_10783, NM(441), SITE(3238)))); t5419 ? Value(t5419) : ({ Value t5416; t5416 = ({ const Value t5417 = get(o_10783, NM(442), SITE(3239)); if (t5417.none()) goto L5415; ({ const Value t5418[] = {n3_11119}; invoke(t5417, NM(443), SITE(3240), t5418, uint32_t(1)); }); }); L5415: t5416; }); }))) {
return undefined;
}
bool burst_11120 = equal(n3_11119, get(o_10783, NM(212), SITE(3241))); double low9_11121 = (burst_11120 ? (Jmax(0.0, (({ Value t5420 = get(w_11118, NM(61), SITE(3242)); (num(t5420) - num(get(w_11118, NM(68), SITE(3243)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t5421 = ctx_10778; invoke(t5421, NM(35), SITE(3244), nullptr, uint32_t(0)); });
(void)({ const Value t5422 = ctx_10778; ({ const Value t5423[] = {Value((num(get(w_11118, NM(7), SITE(3245))) * 100.0)), Value(((num(get(w_11118, NM(61), SITE(3246))) * 100.0) - low9_11121))}; invoke(t5422, NM(187), SITE(3247), t5423, uint32_t(2)); }); });
double R6_11122 = (num(get(w_11118, NM(61), SITE(3248))) * 100.0); double r4_11123 = (num(get(w_11118, NM(68), SITE(3249))) * 100.0);
(void)({ const Value t5424 = ctx_10778; invoke(t5424, NM(119), SITE(3250), nullptr, uint32_t(0)); });
if (burst_11120) {
{
double N8_11134 = 26.0; double q2_11135 = (num((truthy(n3_11119) ? ({ const Value t5425 = get(o_10783, NM(444), SITE(3251)); !t5425.none() ? t5425 : roll6_10805; }) : roll6_10805)) * num(dir_10787)); double floor9_11136 = (low9_11121 - R6_11122);
{ double m3_11140 = 0.0;
for (; (m3_11140 < N8_11134); (m3_11140 = (m3_11140 + 1.0))) {
{
double e_11141 = ((-q2_11135) + (({ double t5427 = m3_11140; (t5427 * G.TAU6_678); }) / N8_11134)); double l2_11142 = (r4_11123 + ((R6_11122 - r4_11123) * ((Jmod(m3_11140, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f352(m3_11140))))));
(void)({ const Value t5428 = ctx_10778; ({ const Value t5429[] = {Value((std::cos(e_11141) * l2_11142)), Value(Jmax(floor9_11136, (std::sin(e_11141) * l2_11142)))}; invoke(t5428, NM(276), SITE(3252), t5429, uint32_t(2)); }); });
}
} }
(void)({ const Value t5430 = ctx_10778; invoke(t5430, NM(277), SITE(3253), nullptr, uint32_t(0)); });
(void)({ const Value t5431 = ctx_10778; ({ const Value t5432[] = {Value(((-r4_11123) * 1.02)), Value(floor9_11136)}; invoke(t5431, NM(326), SITE(3254), t5432, uint32_t(2)); }); });
(void)({ const Value t5433 = ctx_10778; ({ const Value t5434[] = {Value(((-r4_11123) * 1.06)), Value((floor9_11136 + 5.5)), Value(((-r4_11123) * 0.7)), Value((floor9_11136 + 6.0))}; invoke(t5433, NM(327), SITE(3255), t5434, uint32_t(4)); }); });
(void)({ const Value t5435 = ctx_10778; ({ const Value t5436[] = {Value((r4_11123 * 0.7)), Value((floor9_11136 + 6.0))}; invoke(t5435, NM(276), SITE(3256), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = ctx_10778; ({ const Value t5438[] = {Value((r4_11123 * 1.06)), Value((floor9_11136 + 5.5)), Value((r4_11123 * 1.02)), Value(floor9_11136)}; invoke(t5437, NM(327), SITE(3257), t5438, uint32_t(4)); }); });
(void)({ const Value t5439 = ctx_10778; invoke(t5439, NM(277), SITE(3258), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t5441 = ({ const Value t5440 = get(element(get(p_10786, NM(367), SITE(3259)), n3_11119), NM(346), SITE(3260)); !truthy(t5440) ? t5440 : Value(equal(get(w_11118, NM(83), SITE(3261)), TX(442))); }); !truthy(t5441) ? t5441 : lv_10791; }))) {
{
(void)({ const Value t5442 = ctx_10778; invoke(t5442, NM(35), SITE(3262), nullptr, uint32_t(0)); });
(void)({ const Value t5443 = ctx_10778; ({ const Value t5444[] = {Value(((-num(roll6_10805)) * num(dir_10787)))}; invoke(t5443, NM(279), SITE(3263), t5444, uint32_t(1)); }); });
(void)({ const Value t5445[] = {ctx_10778, Value(R6_11122)}; call(G.knobs_705, undefined, t5445, uint32_t(2)); });
(void)({ const Value t5446 = ctx_10778; invoke(t5446, NM(40), SITE(3264), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5447 = ctx_10778; ({ const Value t5448[] = {Value(0.0), Value(0.0), Value(Jmax(r4_11123, (R6_11122 - ((W9_10803 / u_10804) / 2.0)))), Value(0.0), Value(G.TAU6_678)}; invoke(t5447, NM(275), SITE(3265), t5448, uint32_t(5)); }); });
}
}
Value see3_11124 = get(element(get(p_10786, NM(367), SITE(3266)), n3_11119), NM(346), SITE(3267));
if (truthy(see3_11124)) {
{
(void)({ const Value t5449 = ctx_10778; ({ const Value t5450[] = {Value((r4_11123 - 0.4)), Value(0.0)}; invoke(t5449, NM(326), SITE(3268), t5450, uint32_t(2)); }); });
(void)({ const Value t5451 = ctx_10778; ({ const Value t5452[] = {Value(0.0), Value(0.0), Value((r4_11123 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5451, NM(275), SITE(3269), t5452, uint32_t(5)); }); });
}
}
(void)({ const Value t5453 = G.TYRE_682; set(ctx_10778, NM(27), t5453, SITE(3270)); t5453; });
(void)({ const Value t5454 = base11_10806; set(ctx_10778, NM(30), t5454, SITE(3271)); t5454; });
(void)({ const Value t5455 = ctx_10778; ({ const Value t5456[] = {(truthy(see3_11124) ? TX(194) : TX(443))}; invoke(t5455, NM(204), SITE(3272), t5456, uint32_t(1)); }); });
(void)({ const Value t5458 = (truthy(P15_10795) ? ({ const Value t5457[] = {Value(R6_11122)}; call(rubber2_10818, undefined, t5457, uint32_t(1)); }) : ink2_10797); set(ctx_10778, NM(289), t5458, SITE(3273)); t5458; });
(void)f303(Value((W9_10803 * 0.85)), Value(0.8), u_10804, ctx_10778, base11_10806);
(void)({ const Value t5459 = ctx_10778; invoke(t5459, NM(291), SITE(3274), nullptr, uint32_t(0)); });
(void)({ const Value t5462 = (truthy(P15_10795) ? ({ const Value t5460[] = {({ const Value t5461[] = {get(P15_10795, NM(68), SITE(3275)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5461, uint32_t(3)); })}; call(tone3_10796, undefined, t5460, uint32_t(1)); }) : ink2_10797); set(ctx_10778, NM(289), t5462, SITE(3276)); t5462; });
if (truthy(({ const Value t5465 = ({ const Value t5464 = ({ const Value t5463 = P15_10795; !truthy(t5463) ? t5463 : lv_10791; }); !truthy(t5464) ? t5464 : Value(!burst_11120); }); !truthy(t5465) ? t5465 : Value(((R6_11122 - r4_11123) > 2.0)); }))) {
{
Value g_11143 = ({ const Value t5466 = ctx_10778; ({ const Value t5467[] = {Value(0.0), Value(0.0), Value(r4_11123), Value(0.0), Value(0.0), Value(R6_11122)}; invoke(t5466, NM(44), SITE(3277), t5467, uint32_t(6)); }); });
for (Walk t5468(listed({listed({Value(0.0), TX(444)}), listed({Value(0.12), TX(414)}), listed({Value(0.42), TX(445)}), listed({Value(0.66), TX(446)}), listed({Value(0.8), TX(447)}), listed({Value(0.9), TX(448)}), listed({Value(1.0), TX(404)})})); t5468.next();) { const Value t5469 = listOf(t5468.now()); Value t_11144 = element(t5469, 0.0); Value h4_11145 = element(t5469, 1.0);
(void)({ const Value t5470 = g_11143; ({ const Value t5471[] = {t_11144, ({ const Value t5472[] = {h4_11145}; call(tone3_10796, undefined, t5472, uint32_t(1)); })}; invoke(t5470, NM(45), SITE(3278), t5471, uint32_t(2)); }); });
}
(void)({ const Value t5473 = ctx_10778; invoke(t5473, NM(119), SITE(3279), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = ctx_10778; ({ const Value t5475[] = {Value(0.0), Value(0.0), Value((R6_11122 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5474, NM(275), SITE(3280), t5475, uint32_t(5)); }); });
(void)({ const Value t5476 = ctx_10778; ({ const Value t5477[] = {Value(r4_11123), Value(0.0)}; invoke(t5476, NM(326), SITE(3281), t5477, uint32_t(2)); }); });
(void)({ const Value t5478 = ctx_10778; ({ const Value t5479[] = {Value(0.0), Value(0.0), Value(r4_11123), Value(0.0), Value(G.TAU6_678)}; invoke(t5478, NM(275), SITE(3282), t5479, uint32_t(5)); }); });
(void)({ const double t5481 = ({ double t5480 = (num(base11_10806) * (equal(lv_10791, Value(2.0)) ? 1.0 : 0.8)); (t5480 * (truthy(see3_11124) ? 0.8 : 1.0)); }); set(ctx_10778, NM(30), Value(t5481), SITE(3283)); t5481; });
(void)({ const Value t5482 = g_11143; set(ctx_10778, NM(27), t5482, SITE(3284)); t5482; });
(void)({ const Value t5483 = ctx_10778; ({ const Value t5484[] = {TX(194)}; invoke(t5483, NM(204), SITE(3285), t5484, uint32_t(1)); }); });
if (equal(lv_10791, Value(2.0))) {
{
(void)({ const Value t5485 = ctx_10778; invoke(t5485, NM(119), SITE(3286), nullptr, uint32_t(0)); });
(void)({ const Value t5486 = ctx_10778; ({ const Value t5487[] = {Value(0.0), Value(0.0), Value((r4_11123 + ((R6_11122 - r4_11123) * 0.72))), Value(0.0), Value(G.TAU6_678)}; invoke(t5486, NM(275), SITE(3287), t5487, uint32_t(5)); }); });
(void)f303(Value(0.7), Value((0.3 * fin2_10793)), u_10804, ctx_10778, base11_10806);
(void)({ const Value t5489 = ({ const Value t5488[] = {TX(449)}; call(tone3_10796, undefined, t5488, uint32_t(1)); }); set(ctx_10778, NM(289), t5489, SITE(3288)); t5489; });
(void)({ const Value t5490 = ctx_10778; invoke(t5490, NM(291), SITE(3289), nullptr, uint32_t(0)); });
(void)({ const Value t5493 = ({ const Value t5491[] = {({ const Value t5492[] = {get(P15_10795, NM(68), SITE(3290)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5492, uint32_t(3)); })}; call(tone3_10796, undefined, t5491, uint32_t(1)); }); set(ctx_10778, NM(289), t5493, SITE(3291)); t5493; });
}
}
}
}
if (truthy(({ const Value t5495 = ({ const bool t5494 = equal(get(w_11118, NM(83), SITE(3292)), TX(92)); !t5494 ? Value(t5494) : P15_10795; }); !truthy(t5495) ? t5495 : Value(!burst_11120); }))) {
{
(void)({ const Value t5496 = ctx_10778; invoke(t5496, NM(119), SITE(3293), nullptr, uint32_t(0)); });
(void)({ const Value t5497 = ctx_10778; ({ const Value t5498[] = {Value(0.0), Value(0.0), Value((((R6_11122 * 0.86) + r4_11123) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5497, NM(275), SITE(3294), t5498, uint32_t(5)); }); });
(void)({ const double t5499 = ((R6_11122 * 0.86) - r4_11123); set(ctx_10778, NM(290), Value(t5499), SITE(3295)); t5499; });
(void)({ const Value t5500 = base11_10806; set(ctx_10778, NM(30), t5500, SITE(3296)); t5500; });
(void)({ const Value t5502 = ({ const Value t5501[] = {TX(450)}; call(tone3_10796, undefined, t5501, uint32_t(1)); }); set(ctx_10778, NM(289), t5502, SITE(3297)); t5502; });
(void)({ const Value t5503 = ctx_10778; invoke(t5503, NM(291), SITE(3298), nullptr, uint32_t(0)); });
(void)({ const Value t5506 = ({ const Value t5504[] = {({ const Value t5505[] = {get(P15_10795, NM(68), SITE(3299)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5505, uint32_t(3)); })}; call(tone3_10796, undefined, t5504, uint32_t(1)); }); set(ctx_10778, NM(289), t5506, SITE(3300)); t5506; });
}
} else {
if (truthy(({ const Value t5508 = ({ const bool t5507 = equal(get(w_11118, NM(83), SITE(3301)), TX(92)); !t5507 ? Value(t5507) : lv_10791; }); !truthy(t5508) ? t5508 : Value(!burst_11120); }))) {
{
(void)({ const Value t5509 = ctx_10778; invoke(t5509, NM(119), SITE(3302), nullptr, uint32_t(0)); });
(void)({ const Value t5510 = ctx_10778; ({ const Value t5511[] = {Value(0.0), Value(0.0), Value((((R6_11122 * 0.86) + r4_11123) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5510, NM(275), SITE(3303), t5511, uint32_t(5)); }); });
(void)({ const double t5512 = ((R6_11122 * 0.86) - r4_11123); set(ctx_10778, NM(290), Value(t5512), SITE(3304)); t5512; });
(void)({ const double t5513 = (num(base11_10806) * 0.2); set(ctx_10778, NM(30), Value(t5513), SITE(3305)); t5513; });
(void)({ const Value t5514 = ctx_10778; invoke(t5514, NM(291), SITE(3306), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t5517 = ({ const Value t5516 = ({ const bool t5515 = equal(get(w_11118, NM(83), SITE(3307)), TX(442)); !t5515 ? Value(t5515) : lv_10791; }); !truthy(t5516) ? t5516 : Value(!burst_11120); }); !truthy(t5517) ? t5517 : Value(!truthy(see3_11124)); }))) {
{
(void)({ const Value t5518 = ctx_10778; invoke(t5518, NM(35), SITE(3308), nullptr, uint32_t(0)); });
(void)({ const Value t5519 = ctx_10778; ({ const Value t5520[] = {Value(((-num(roll6_10805)) * num(dir_10787)))}; invoke(t5519, NM(279), SITE(3309), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = ctx_10778; invoke(t5521, NM(119), SITE(3310), nullptr, uint32_t(0)); });
(void)({ const Value t5522 = ctx_10778; ({ const Value t5523[] = {Value(0.0), Value(0.0), Value((R6_11122 - 1.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5522, NM(275), SITE(3311), t5523, uint32_t(5)); }); });
(void)({ const Value t5524 = ctx_10778; ({ const Value t5525[] = {listed({Value(2.2), Value(3.4)})}; invoke(t5524, NM(445), SITE(3312), t5525, uint32_t(1)); }); });
(void)({ const double t5526 = 2.6; set(ctx_10778, NM(290), Value(t5526), SITE(3313)); t5526; });
(void)({ const Value t5527 = TX(241); set(ctx_10778, NM(325), t5527, SITE(3314)); t5527; });
(void)({ const double t5528 = (num(base11_10806) * 0.45); set(ctx_10778, NM(30), Value(t5528), SITE(3315)); t5528; });
(void)({ const Value t5529 = ctx_10778; invoke(t5529, NM(291), SITE(3316), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = ctx_10778; invoke(t5530, NM(40), SITE(3317), nullptr, uint32_t(0)); });
}
}
bool lead_11125 = (less(n3_11119, Value(0.0), 1) && equal(n3_11119, Value((num(lengthOf(get(a2_10784, NM(236), SITE(3318)), SITE(3319))) - 1.0)))); Value angle_11126 = ((lead_11125 && ({ Value t5532 = get(o_10783, NM(444), SITE(3324)); !equal(t5532, ({ 0.0; undefined; })); })) ? get(o_10783, NM(444), SITE(3320)) : Value(({ double t5531 = (num(roll6_10805) * num(get(element(get(a2_10784, NM(236), SITE(3321)), 0.0), NM(61), SITE(3322)))); (t5531 / num(get(w_11118, NM(61), SITE(3323)))); })));
(void)({ Value t5534; t5534 = ({ const Value t5535 = G.drawCar_7350; const Value t5536 = get(t5535, NM(446), SITE(3325)); if (t5536.none()) goto L5533; ({ const Value t5537[] = {n3_11119, angle_11126, (lead_11125 ? ({ const Value t5538 = get(o_10783, NM(447), SITE(3326)); !t5538.none() ? t5538 : get(o_10783, NM(448), SITE(3327)); }) : get(o_10783, NM(448), SITE(3328)))}; call(t5536, t5535, t5537, uint32_t(3)); }); }); L5533: t5534; });
(void)({ const Value t5539 = ctx_10778; ({ const Value t5540[] = {Value(((-num(angle_11126)) * num(dir_10787)))}; invoke(t5539, NM(279), SITE(3329), t5540, uint32_t(1)); }); });
if (truthy(({ const Value t5541 = see3_11124; !truthy(t5541) ? t5541 : P15_10795; }))) {
{
(void)({ Value t5544 = element(get(p_10786, NM(367), SITE(3330)), n3_11119); Value t5545 = ({ const Value t5543 = (lead_11125 ? ({ const Value t5542 = get(o_10783, NM(447), SITE(3331)); !t5542.none() ? t5542 : get(o_10783, NM(448), SITE(3332)); }) : get(o_10783, NM(448), SITE(3333))); truthy(t5543) ? t5543 : Value(0.0); }); f338(t5544, r4_11123, t5545, (num(angle_11126) * num(dir_10787)), ctx_10778, tone3_10796, u_10804, base11_10806, lv_10791, fin2_10793, P15_10795); });
(void)({ const Value t5546 = ctx_10778; invoke(t5546, NM(40), SITE(3334), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5547 = ctx_10778; ({ const Value t5548[] = {Value(r4_11123), Value(r4_11123)}; invoke(t5547, NM(188), SITE(3335), t5548, uint32_t(2)); }); });
double l_11127 = (1.0 / (u_10804 * r4_11123)); Value metal_11128 = ({ const Value t5549 = P15_10795; !truthy(t5549) ? t5549 : (truthy(get(P15_10795, NM(110), SITE(3338))) ? get(P15_10795, NM(68), SITE(3336)) : get(P15_10795, NM(68), SITE(3337))); });
if (((r4_11123 * u_10804) > 1.6)) {
{
(void)({ const Value t5550 = ctx_10778; invoke(t5550, NM(119), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = ctx_10778; ({ const Value t5552[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5551, NM(275), SITE(3340), t5552, uint32_t(5)); }); });
(void)({ const double t5553 = ((equal(lv_10791, Value(2.0)) ? 0.9 : 0.8) * l_11127); set(ctx_10778, NM(290), Value(t5553), SITE(3341)); t5553; });
(void)({ const double t5554 = (num(base11_10806) * 0.7); set(ctx_10778, NM(30), Value(t5554), SITE(3342)); t5554; });
(void)({ const Value t5555 = ctx_10778; invoke(t5555, NM(291), SITE(3343), nullptr, uint32_t(0)); });
}
}
Value sp_11129 = element(get(p_10786, NM(367), SITE(3344)), n3_11119); bool fine2_11130 = (equal(lv_10791, Value(2.0)) || ((r4_11123 * u_10804) > G.NEAR_677));
if (truthy(({ const Value t5557 = ({ const Value t5556 = P15_10795; !truthy(t5556) ? t5556 : element(sp_11129, 2.0); }); !truthy(t5557) ? t5557 : Value(fine2_11130); }))) {
(void)f334(sp_11129, metal_11128, roll6_10805, dir_10787, base11_10806, ctx_10778, o_10783, tone3_10796, lv_10791, fin2_10793, P15_10795);
} else {
if (truthy(({ const Value t5559 = ({ const Value t5558 = P15_10795; !truthy(t5558) ? t5558 : Value(fine2_11130); }); !truthy(t5559) ? t5559 : get(sp_11129, NM(345), SITE(3345)); }))) {
(void)f331(sp_11129, metal_11128, l_11127, ({ const Value t5561 = (lead_11125 ? ({ const Value t5560 = get(o_10783, NM(447), SITE(3346)); !t5560.none() ? t5560 : get(o_10783, NM(448), SITE(3347)); }) : get(o_10783, NM(448), SITE(3348))); truthy(t5561) ? t5561 : Value(0.0); }), ctx_10778, tone3_10796, base11_10806, o_10783, roll6_10805, dir_10787);
} else {
if (truthy(({ const Value t5562 = P15_10795; !truthy(t5562) ? t5562 : Value(fine2_11130); }))) {
{
(void)({ const Value t5563 = ctx_10778; invoke(t5563, NM(119), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ctx_10778; ({ const Value t5565[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5564, NM(275), SITE(3350), t5565, uint32_t(5)); }); });
(void)({ const Value t5568 = ({ const Value t5566[] = {({ const Value t5567[] = {TX(451), metal_11128, Value(0.16)}; call(G.mix4_712, undefined, t5567, uint32_t(3)); })}; call(tone3_10796, undefined, t5566, uint32_t(1)); }); set(ctx_10778, NM(27), t5568, SITE(3351)); t5568; });
(void)({ const Value t5569 = base11_10806; set(ctx_10778, NM(30), t5569, SITE(3352)); t5569; });
(void)({ const Value t5570 = ctx_10778; invoke(t5570, NM(204), SITE(3353), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5572 = ({ const Value t5571 = P15_10795; !truthy(t5571) ? t5571 : element(sp_11129, 2.0); }); !truthy(t5572) ? t5572 : Value(fine2_11130); }))) {
} else {
if (truthy(({ const Value t5573 = element(sp_11129, 2.0); !truthy(t5573) ? t5573 : Value(fine2_11130); }))) {
{
(void)({ const Value t5574 = ctx_10778; invoke(t5574, NM(119), SITE(3354), nullptr, uint32_t(0)); });
(void)({ const Value t5575 = ctx_10778; ({ const Value t5576[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5575, NM(275), SITE(3355), t5576, uint32_t(5)); }); });
(void)({ const Value t5577 = base11_10806; set(ctx_10778, NM(30), t5577, SITE(3356)); t5577; });
(void)({ const Value t5578 = (bare6_10794 ? TX(308) : G.RIM_684); set(ctx_10778, NM(27), t5578, SITE(3357)); t5578; });
(void)({ const Value t5579 = ctx_10778; invoke(t5579, NM(204), SITE(3358), nullptr, uint32_t(0)); });
if ((!bare6_10794 && less(element(sp_11129, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t5580 = G.VOID_683; set(ctx_10778, NM(27), t5580, SITE(3359)); t5580; });
(void)({ const Value t5581 = ctx_10778; ({ const Value t5582[] = {element(sp_11129, 0.0)}; invoke(t5581, NM(204), SITE(3360), t5582, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t5586 = ({ const Value t5584 = ({ const Value t5583 = P15_10795; !truthy(t5583) ? t5583 : element(sp_11129, 2.0); }); !truthy(t5584) ? t5584 : Value(fine2_11130); }); !truthy(t5586) ? t5586 : Value(!truthy((lead_11125 ? ({ const Value t5585 = get(o_10783, NM(447), SITE(3361)); !t5585.none() ? t5585 : get(o_10783, NM(448), SITE(3362)); }) : get(o_10783, NM(448), SITE(3363))))); }))) {
(void)({ const Value t5587 = TX(397); set(ctx_10778, NM(289), t5587, SITE(3364)); t5587; });
}
(void)({ const double t5588 = ((equal(lv_10791, Value(2.0)) ? 0.8 : 0.75) * l_11127); set(ctx_10778, NM(290), Value(t5588), SITE(3365)); t5588; });
double strong_11131 = (num(base11_10806) * (truthy(lv_10791) ? (truthy(element(sp_11129, 2.0)) ? 0.8 : 0.7) : (tiny_10802 ? 0.4 : 0.55))); Value blur3_11132 = ({ const Value t5590 = (lead_11125 ? ({ const Value t5589 = get(o_10783, NM(447), SITE(3366)); !t5589.none() ? t5589 : get(o_10783, NM(448), SITE(3367)); }) : get(o_10783, NM(448), SITE(3368))); truthy(t5590) ? t5590 : Value(0.0); });
double small11_11133 = (truthy(({ const Value t5594 = ({ const Value t5593 = P15_10795; !truthy(t5593) ? t5593 : Value(!fine2_11130); }); !truthy(t5594) ? t5594 : Value(((r4_11123 * u_10804) > 1.6)); })) ? (truthy(({ const Value t5591 = regex(TX(453), ""); ({ const Value t5592[] = {get(w_11118, NM(83), SITE(3371))}; invoke(t5591, NM(72), SITE(3372), t5592, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_11118, NM(83), SITE(3370)), TX(452)) ? 2.0 : (truthy(get(sp_11129, NM(345), SITE(3369))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t5596 = ({ const Value t5595 = P15_10795; !truthy(t5595) ? t5595 : Value(fine2_11130); }); !truthy(t5596) ? t5596 : get(sp_11129, NM(345), SITE(3373)); }))) {
} else {
if (truthy(blur3_11132)) {
{
(void)({ const Value t5597 = ctx_10778; invoke(t5597, NM(119), SITE(3374), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = ctx_10778; ({ const Value t5599[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU6_678)}; invoke(t5598, NM(275), SITE(3375), t5599, uint32_t(5)); }); });
(void)({ const Value t5600 = ink2_10797; set(ctx_10778, NM(27), t5600, SITE(3376)); t5600; });
(void)({ const double t5601 = ((num(base11_10806) * 0.13) * num(blur3_11132)); set(ctx_10778, NM(30), Value(t5601), SITE(3377)); t5601; });
(void)({ const Value t5602 = ctx_10778; invoke(t5602, NM(204), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5603 = ctx_10778; invoke(t5603, NM(119), SITE(3379), nullptr, uint32_t(0)); });
for (Walk t5604(listed({Value(0.34), Value(0.66)})); t5604.next();) { Value q2_11146 = t5604.now();
{
(void)({ const Value t5605 = ctx_10778; ({ const Value t5606[] = {q2_11146, Value(0.0)}; invoke(t5605, NM(326), SITE(3380), t5606, uint32_t(2)); }); });
(void)({ const Value t5607 = ctx_10778; ({ const Value t5608[] = {Value(0.0), Value(0.0), q2_11146, Value(0.0), Value(G.TAU6_678)}; invoke(t5607, NM(275), SITE(3381), t5608, uint32_t(5)); }); });
}
}
(void)({ const double t5609 = ((strong_11131 * 0.34) * num(blur3_11132)); set(ctx_10778, NM(30), Value(t5609), SITE(3382)); t5609; });
(void)({ const Value t5610 = ctx_10778; invoke(t5610, NM(291), SITE(3383), nullptr, uint32_t(0)); });
if (less(blur3_11132, Value(0.99), 0)) {
for (Walk t5611(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t5611.next();) { const Value t5612 = listOf(t5611.now()); Value a3_11147 = element(t5612, 0.0); Value q2_11148 = element(t5612, 1.0);
{
(void)({ const Value t5613 = ctx_10778; invoke(t5613, NM(35), SITE(3384), nullptr, uint32_t(0)); });
(void)({ const Value t5614 = ctx_10778; ({ const Value t5615[] = {Value(((num(a3_11147) * num(dir_10787)) * num(blur3_11132)))}; invoke(t5614, NM(279), SITE(3385), t5615, uint32_t(1)); }); });
(void)({ const double t5617 = ({ double t5616 = (strong_11131 * (1.0 - num(blur3_11132))); (t5616 * num((truthy(a3_11147) ? q2_11148 : Value((1.0 - (0.4 * num(blur3_11132))))))); }); set(ctx_10778, NM(30), Value(t5617), SITE(3386)); t5617; });
(void)({ const Value t5618 = ctx_10778; ({ const Value t5619[] = {element(sp_11129, (fine2_11130 ? 0.0 : 1.0))}; invoke(t5618, NM(291), SITE(3387), t5619, uint32_t(1)); }); });
(void)({ const Value t5620 = ctx_10778; invoke(t5620, NM(40), SITE(3388), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t5623 = P15_10795; !truthy(t5623) ? t5623 : ({ const Value t5622 = ({ const Value t5621 = element(sp_11129, 4.0); !truthy(t5621) ? t5621 : Value(fine2_11130); }); truthy(t5622) ? t5622 : Value(small11_11133); }); }))) {
{
(void)({ const double t5624 = strong_11131; set(ctx_10778, NM(30), Value(t5624), SITE(3389)); t5624; });
(void)({ const Value t5625 = ctx_10778; ({ const Value t5626[] = {element(sp_11129, (fine2_11130 ? 0.0 : 1.0))}; invoke(t5625, NM(291), SITE(3390), t5626, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_11133)) {
{
bool L5_11149 = (small11_11133 == 1.0);
for (Walk t5627((L5_11149 ? listed({listed({Value(0.93), TX(454)}), listed({Value(0.62), TX(421)}), listed({Value(0.5), TX(455)}), listed({Value(0.2), TX(456)})}) : ((small11_11133 == 3.0) ? listed({listed({Value(0.98), TX(457)}), listed({Value(0.8), TX(421)}), listed({Value(0.2), TX(457)})}) : listed({listed({Value(0.95), TX(395)}), listed({Value(0.6), TX(454)})})))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value q2_11150 = element(t5628, 0.0); Value h4_11151 = element(t5628, 1.0);
{
(void)({ const Value t5629 = ctx_10778; invoke(t5629, NM(119), SITE(3391), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = ctx_10778; ({ const Value t5631[] = {Value(0.0), Value(0.0), q2_11150, Value(0.0), Value(G.TAU6_678)}; invoke(t5630, NM(275), SITE(3392), t5631, uint32_t(5)); }); });
(void)({ const Value t5633 = ({ const Value t5632[] = {h4_11151}; call(tone3_10796, undefined, t5632, uint32_t(1)); }); set(ctx_10778, NM(27), t5633, SITE(3393)); t5633; });
(void)({ const Value t5634 = base11_10806; set(ctx_10778, NM(30), t5634, SITE(3394)); t5634; });
(void)({ const Value t5635 = ctx_10778; invoke(t5635, NM(204), SITE(3395), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5639 = ({ const Value t5638 = ({ const Value t5636 = regex(TX(453), ""); ({ const Value t5637[] = {get(w_11118, NM(83), SITE(3396))}; invoke(t5636, NM(72), SITE(3397), t5637, uint32_t(1)); }); }); !truthy(t5638) ? t5638 : P15_10795; }); !truthy(t5639) ? t5639 : Value(fine2_11130); }))) {
(void)({ bool t5640 = equal(get(w_11118, NM(83), SITE(3398)), TX(458)); f346(t5640, l_11127, (num(angle_11126) * num(dir_10787)), blur3_11132, ctx_10778, tone3_10796, base11_10806); });
}
if (truthy(({ const Value t5642 = ({ const bool t5641 = equal(get(w_11118, NM(83), SITE(3399)), TX(452)); !t5641 ? Value(t5641) : P15_10795; }); !truthy(t5642) ? t5642 : Value(fine2_11130); }))) {
{
Value g_11152 = ({ const Value t5643 = ctx_10778; ({ const Value t5644[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t5643, NM(44), SITE(3400), t5644, uint32_t(6)); }); });
(void)({ const Value t5645 = g_11152; ({ const Value t5646[] = {Value(0.0), ({ const Value t5647[] = {TX(459)}; call(tone3_10796, undefined, t5647, uint32_t(1)); })}; invoke(t5645, NM(45), SITE(3401), t5646, uint32_t(2)); }); });
(void)({ const Value t5648 = g_11152; ({ const Value t5649[] = {Value(0.42), ({ const Value t5650[] = {TX(460)}; call(tone3_10796, undefined, t5650, uint32_t(1)); })}; invoke(t5648, NM(45), SITE(3402), t5649, uint32_t(2)); }); });
(void)({ const Value t5651 = g_11152; ({ const Value t5652[] = {Value(0.8), ({ const Value t5653[] = {TX(461)}; call(tone3_10796, undefined, t5653, uint32_t(1)); })}; invoke(t5651, NM(45), SITE(3403), t5652, uint32_t(2)); }); });
(void)({ const Value t5654 = g_11152; ({ const Value t5655[] = {Value(1.0), ({ const Value t5656[] = {TX(455)}; call(tone3_10796, undefined, t5656, uint32_t(1)); })}; invoke(t5654, NM(45), SITE(3404), t5655, uint32_t(2)); }); });
(void)({ const Value t5657 = base11_10806; set(ctx_10778, NM(30), t5657, SITE(3405)); t5657; });
(void)({ const Value t5658 = g_11152; set(ctx_10778, NM(27), t5658, SITE(3406)); t5658; });
(void)({ const Value t5659 = ctx_10778; invoke(t5659, NM(119), SITE(3407), nullptr, uint32_t(0)); });
(void)({ const Value t5660 = ctx_10778; ({ const Value t5661[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU6_678)}; invoke(t5660, NM(275), SITE(3408), t5661, uint32_t(5)); }); });
(void)({ const Value t5662 = ctx_10778; invoke(t5662, NM(204), SITE(3409), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = TX(430); set(ctx_10778, NM(289), t5663, SITE(3410)); t5663; });
(void)({ const double t5664 = (0.8 * l_11127); set(ctx_10778, NM(290), Value(t5664), SITE(3411)); t5664; });
(void)({ const Value t5665 = ctx_10778; invoke(t5665, NM(291), SITE(3412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5666 = ctx_10778; invoke(t5666, NM(40), SITE(3413), nullptr, uint32_t(0)); });
return undefined;
}
Value w351(const Call& c) { (void)c; const Value o_10783 = c.fn->held_()[0]; const Value ctx_10778 = c.fn->held_()[1]; const Value roll6_10805 = c.fn->held_()[2]; const Value dir_10787 = c.fn->held_()[3]; const Value p_10786 = c.fn->held_()[4]; const Value lv_10791 = c.fn->held_()[5]; const double W9_10803 = num(c.fn->held_()[6]); const double u_10804 = num(c.fn->held_()[7]); const Value base11_10806 = c.fn->held_()[8]; const Value P15_10795 = c.fn->held_()[9]; const Value rubber2_10818 = c.fn->held_()[10]; const Value ink2_10797 = c.fn->held_()[11]; const Value tone3_10796 = c.fn->held_()[12]; const double fin2_10793 = num(c.fn->held_()[13]); const Value a2_10784 = c.fn->held_()[14]; const bool bare6_10794 = truthy(c.fn->held_()[15]); const bool tiny_10802 = truthy(c.fn->held_()[16]); return Value(f351(c[0], c[1], o_10783, ctx_10778, roll6_10805, dir_10787, p_10786, lv_10791, W9_10803, u_10804, base11_10806, P15_10795, rubber2_10818, ink2_10797, tone3_10796, fin2_10793, a2_10784, bare6_10794, tiny_10802)); }
// ride 42489
Value f547(Value K2_12612, Value i_12613, Value T6_12614, double chair4_12615) { Globals& G = *now_; 
const Value t8341 = K2_12612; needObject(t8341); Value c2_12616 = get(t8341, NM(186), SITE(5109)); Value css12_12617 = get(t8341, NM(479), SITE(5110)); Value L5_12618 = get(t8341, NM(207), SITE(5111)); const Value t8342 = T6_12614; needObject(t8342); Value m3_12619 = get(t8342, NM(302), SITE(5112)); Value X_12620 = get(t8342, NM(481), SITE(5113)); Value y_12621 = get(t8342, NM(8), SITE(5114)); Value r4_12622 = get(t8342, NM(61), SITE(5115)); double d_12623 = (less(({ const Value t8343[] = {Value(1.0)}; call(r4_12622, undefined, t8343, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_12624 = 5.0; double W9_12625 = 430.0; double H7_12626 = (95.0 + (55.0 * num(({ const Value t8344[] = {Value(2.0)}; call(r4_12622, undefined, t8344, uint32_t(1)); })))); bool stop2_12628 = less(get(L5_12618, NM(577), SITE(5116)), Value((-4.0)), 0); Value ti_12629 = ({ const Value t8345 = K2_12612; ({ const Value t8346[] = {TX(537), Value((stop2_12628 ? 0.0 : 1.0))}; invoke(t8345, NM(610), SITE(5117), t8346, uint32_t(2)); }); });
Value base11_12632 = ({ const Value t8347 = K2_12612; ({ const Value t8348[] = {Value((num(({ const Value t8349 = get(K2_12612, NM(104), SITE(5118)); ({ const Value t8350[] = {get(i_12613, NM(103), SITE(5119)), get(i_12613, NM(522), SITE(5120))}; invoke(t8349, NM(81), SITE(5121), t8350, uint32_t(2)); }); })) - 14.0)), get(i_12613, NM(522), SITE(5122))}; invoke(t8347, NM(524), SITE(5123), t8348, uint32_t(2)); }); });
(void)({ const Value t8351 = c2_12616; invoke(t8351, NM(119), SITE(5124), nullptr, uint32_t(0)); });
(void)f550((-0.02), 2.5, Value(function(w551, "", 0, {}, 2)), c2_12616, X_12620, d_12623, W9_12625, m3_12619, y_12621, H7_12626, i_12613);
(void)({ const Value t8352 = c2_12616; ({ const Value t8353[] = {add(X_12620, Value((((d_12623 * W9_12625) * 2.5) * num(m3_12619)))), base11_12632}; invoke(t8352, NM(276), SITE(5125), t8353, uint32_t(2)); }); });
(void)({ const Value t8354 = c2_12616; ({ const Value t8355[] = {Value((num(X_12620) - (((d_12623 * W9_12625) * 0.02) * num(m3_12619)))), base11_12632}; invoke(t8354, NM(276), SITE(5126), t8355, uint32_t(2)); }); });
(void)({ const Value t8356 = c2_12616; invoke(t8356, NM(277), SITE(5127), nullptr, uint32_t(0)); });
(void)({ const Value t8360 = ({ const Value t8357[] = {({ const Value t8358 = K2_12612; ({ const Value t8359[] = {get(K2_12612, NM(611), SITE(5128)), get(L5_12618, NM(506), SITE(5129)), get(T6_12614, NM(612), SITE(5130))}; invoke(t8358, NM(480), SITE(5131), t8359, uint32_t(3)); }); })}; call(css12_12617, undefined, t8357, uint32_t(1)); }); set(c2_12616, NM(27), t8360, SITE(5132)); t8360; });
(void)({ const Value t8361 = c2_12616; invoke(t8361, NM(204), SITE(5133), nullptr, uint32_t(0)); });
(void)({ const Value t8362 = get(T6_12614, NM(49), SITE(5134)); set(c2_12616, NM(289), t8362, SITE(5135)); t8362; });
(void)({ const double t8363 = 0.7; set(c2_12616, NM(290), Value(t8363), SITE(5136)); t8363; });
(void)({ const Value t8364 = c2_12616; invoke(t8364, NM(291), SITE(5137), nullptr, uint32_t(0)); });
Value wood5_12633 = ({ const Value t8365 = T6_12614; ({ const Value t8366[] = {(less(get(K2_12612, NM(559), SITE(5138)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t8365, NM(484), SITE(5139), t8366, uint32_t(1)); }); });
(void)({ const Value t8367 = wood5_12633; set(c2_12616, NM(27), t8367, SITE(5140)); t8367; });
(void)({ const Value t8368 = c2_12616; invoke(t8368, NM(119), SITE(5141), nullptr, uint32_t(0)); });
{ double e_12644 = 0.0;
for (; (e_12644 < 70.0); (e_12644 = (e_12644 + 1.0))) {
{
double u_12645 = (0.1 + (2.1 * num(({ const Value t8370[] = {Value(31.0), Value(e_12644)}; call(r4_12622, undefined, t8370, uint32_t(2)); })))); double v_12646 = ((u_12645 < 1.04) ? (0.1 + (0.56 * num(({ const Value t8371[] = {Value(32.0), Value(e_12644)}; call(r4_12622, undefined, t8371, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t8372[] = {Value(32.0), Value(e_12644)}; call(r4_12622, undefined, t8372, uint32_t(2)); }))))); double hh_12647 = (11.0 + (8.0 * num(({ const Value t8373[] = {Value(33.0), Value(e_12644)}; call(r4_12622, undefined, t8373, uint32_t(2)); })))); Value x_12648 = add(X_12620, Value((((d_12623 * W9_12625) * u_12645) * num(m3_12619)))); double yy_12649 = (num(y_12621) - ((f549(u_12645, H7_12626, i_12613) * v_12646) * num(m3_12619)));
if ((((f549(u_12645, H7_12626, i_12613) * (1.0 - v_12646)) < 14.0) && (u_12645 < 1.05))) {
continue;
}
(void)({ const Value t8374 = c2_12616; ({ const Value t8375[] = {Value((num(x_12648) - ((hh_12647 * 0.2) * num(m3_12619)))), Value(yy_12649)}; invoke(t8374, NM(326), SITE(5142), t8375, uint32_t(2)); }); });
(void)({ const Value t8376 = c2_12616; ({ const Value t8377[] = {x_12648, Value((yy_12649 - (hh_12647 * num(m3_12619))))}; invoke(t8376, NM(276), SITE(5143), t8377, uint32_t(2)); }); });
(void)({ const Value t8378 = c2_12616; ({ const Value t8379[] = {add(x_12648, Value(((hh_12647 * 0.2) * num(m3_12619)))), Value(yy_12649)}; invoke(t8378, NM(276), SITE(5144), t8379, uint32_t(2)); }); });
}
} }
(void)({ const Value t8380 = c2_12616; invoke(t8380, NM(204), SITE(5145), nullptr, uint32_t(0)); });
(void)({ const Value t8381 = get(T6_12614, NM(49), SITE(5146)); set(c2_12616, NM(289), t8381, SITE(5147)); t8381; });
(void)({ const double t8382 = 0.7; set(c2_12616, NM(290), Value(t8382), SITE(5148)); t8382; });
(void)({ const Value t8383 = c2_12616; invoke(t8383, NM(119), SITE(5149), nullptr, uint32_t(0)); });
{ double e_12650 = 0.0;
for (; (e_12650 < n3_12624); (e_12650 = (e_12650 + 1.0))) {
{
Value a2_12651 = f548((e_12650 / n3_12624), X_12620, d_12623, W9_12625, m3_12619, y_12621, H7_12626); Value b_12652 = f548(((e_12650 + 1.0) / n3_12624), X_12620, d_12623, W9_12625, m3_12619, y_12621, H7_12626);
for (Walk t8385(listed({Value(0.0), Value((2.2 * num(m3_12619)))})); t8385.next();) { Value o_12653 = t8385.now();
{
(void)({ const Value t8386 = c2_12616; ({ const Value t8387[] = {element(a2_12651, 0.0), add(element(a2_12651, 1.0), o_12653)}; invoke(t8386, NM(326), SITE(5150), t8387, uint32_t(2)); }); });
(void)({ const Value t8388 = c2_12616; ({ const Value t8389[] = {Value((num(({ Value t8390 = element(a2_12651, 0.0); add(t8390, element(b_12652, 0.0)); })) / 2.0)), add(Value(({ double t8392 = (num(({ Value t8391 = element(a2_12651, 1.0); add(t8391, element(b_12652, 1.0)); })) / 2.0); (t8392 + (5.0 * num(m3_12619))); })), o_12653), element(b_12652, 0.0), add(element(b_12652, 1.0), o_12653)}; invoke(t8388, NM(327), SITE(5151), t8389, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t8393 = c2_12616; invoke(t8393, NM(291), SITE(5152), nullptr, uint32_t(0)); });
(void)({ const double t8394 = Jmax(1.0, (0.8 * num(m3_12619))); set(c2_12616, NM(290), Value(t8394), SITE(5153)); t8394; });
(void)({ const Value t8395 = c2_12616; invoke(t8395, NM(119), SITE(5154), nullptr, uint32_t(0)); });
{ double e_12654 = 1.0;
for (; (e_12654 <= n3_12624); (e_12654 = (e_12654 + 1.0))) {
{
Value a2_12655 = f548((e_12654 / n3_12624), X_12620, d_12623, W9_12625, m3_12619, y_12621, H7_12626);
(void)({ const Value t8397 = c2_12616; ({ const Value t8398[] = {element(a2_12655, 0.0), ({ Value t8399 = element(a2_12655, 1.0); add(t8399, Value((12.5 * num(m3_12619)))); })}; invoke(t8397, NM(326), SITE(5155), t8398, uint32_t(2)); }); });
(void)({ const Value t8400 = c2_12616; ({ const Value t8401[] = {element(a2_12655, 0.0), Value((num(element(a2_12655, 1.0)) - num(m3_12619)))}; invoke(t8400, NM(276), SITE(5156), t8401, uint32_t(2)); }); });
(void)({ const Value t8402 = c2_12616; ({ const Value t8403[] = {Value(({ Value t8404 = element(a2_12655, 0.0); (num(t8404) - (2.2 * num(m3_12619))); })), Value(({ Value t8405 = element(a2_12655, 1.0); (num(t8405) - (0.6 * num(m3_12619))); }))}; invoke(t8402, NM(326), SITE(5157), t8403, uint32_t(2)); }); });
(void)({ const Value t8406 = c2_12616; ({ const Value t8407[] = {({ Value t8408 = element(a2_12655, 0.0); add(t8408, Value((2.2 * num(m3_12619)))); }), Value(({ Value t8409 = element(a2_12655, 1.0); (num(t8409) - (0.6 * num(m3_12619))); }))}; invoke(t8406, NM(276), SITE(5158), t8407, uint32_t(2)); }); });
}
} }
(void)({ const Value t8410 = c2_12616; invoke(t8410, NM(291), SITE(5159), nullptr, uint32_t(0)); });
Value col_12634 = ({ const Value t8411 = T6_12614; ({ const Value t8412[] = {({ Value t8415 = ({ const Value t8413 = listed({TX(538), TX(539), TX(540), TX(541)}); ({ const Value t8414[] = {G.hex3_1289}; invoke(t8413, NM(16), SITE(5160), t8414, uint32_t(1)); }); }); element(t8415, Jmod(num(get(i_12613, NM(516), SITE(5161))), 4.0)); })}; invoke(t8411, NM(484), SITE(5162), t8412, uint32_t(1)); }); }); double N8_12635 = 11.0;
{ double j_12656 = 0.0;
for (; (j_12656 < (N8_12635 * 2.0)); (j_12656 = (j_12656 + 1.0))) {
{
bool back6_12657 = (j_12656 >= N8_12635); double t_12658 = Jmod(({ double t8417 = ((num(ti_12629) * 5.0) / W9_12625); (t8417 + (Jmod(j_12656, N8_12635) / N8_12635)); }), 1.0); double q2_12659 = (back6_12657 ? (1.0 - t_12658) : t_12658); double e_12660 = Jmin((n3_12624 - 1.0), double(i32((q2_12659 * n3_12624)) | i32(0.0))); double g_12661 = ((q2_12659 * n3_12624) - e_12660); Value a2_12662 = f548((e_12660 / n3_12624), X_12620, d_12623, W9_12625, m3_12619, y_12621, H7_12626); Value b_12663 = f548(((e_12660 + 1.0) / n3_12624), X_12620, d_12623, W9_12625, m3_12619, y_12621, H7_12626); double x_12664 = ({ double t8420 = ({ double t8419 = (Jpow((1.0 - g_12661), 2.0) * num(element(a2_12662, 0.0))); (t8419 + ((((2.0 * g_12661) * (1.0 - g_12661)) * num(({ Value t8418 = element(a2_12662, 0.0); add(t8418, element(b_12663, 0.0)); }))) / 2.0)); }); (t8420 + ((g_12661 * g_12661) * num(element(b_12663, 0.0)))); }); double yy_12665 = ({ double t8425 = ({ double t8424 = ({ double t8423 = (Jpow((1.0 - g_12661), 2.0) * num(element(a2_12662, 1.0))); (t8423 + (((2.0 * g_12661) * (1.0 - g_12661)) * ({ double t8422 = (num(({ Value t8421 = element(a2_12662, 1.0); add(t8421, element(b_12663, 1.0)); })) / 2.0); (t8422 + (5.0 * num(m3_12619))); }))); }); (t8424 + ((g_12661 * g_12661) * num(element(b_12663, 1.0)))); }); (t8425 + (back6_12657 ? (2.2 * num(m3_12619)) : 0.0)); }); double k_12666 = Jmax(num(m3_12619), 0.8);
if (((x_12664 < (num(get(get(K2_12612, NM(488), SITE(5163)), NM(7), SITE(5164))) - 5.0)) || less(Value(x_12664), add(get(K2_12612, NM(526), SITE(5165)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t8426 = 0.7; set(c2_12616, NM(290), Value(t8426), SITE(5166)); t8426; });
(void)({ const Value t8427 = get(T6_12614, NM(49), SITE(5167)); set(c2_12616, NM(289), t8427, SITE(5168)); t8427; });
(void)({ const Value t8428 = c2_12616; invoke(t8428, NM(119), SITE(5169), nullptr, uint32_t(0)); });
(void)({ const Value t8429 = c2_12616; ({ const Value t8430[] = {Value(x_12664), Value(yy_12665)}; invoke(t8429, NM(326), SITE(5170), t8430, uint32_t(2)); }); });
(void)({ const Value t8431 = c2_12616; ({ const Value t8432[] = {Value(x_12664), Value((yy_12665 + (1.6 * k_12666)))}; invoke(t8431, NM(276), SITE(5171), t8432, uint32_t(2)); }); });
(void)({ const Value t8433 = c2_12616; invoke(t8433, NM(291), SITE(5172), nullptr, uint32_t(0)); });
if (truthy(chair4_12615)) {
{
(void)({ const Value t8434 = c2_12616; invoke(t8434, NM(119), SITE(5173), nullptr, uint32_t(0)); });
(void)({ const Value t8435 = c2_12616; ({ const Value t8436[] = {Value((x_12664 - (1.2 * k_12666))), Value((yy_12665 + (1.6 * k_12666)))}; invoke(t8435, NM(326), SITE(5174), t8436, uint32_t(2)); }); });
(void)({ const Value t8437 = c2_12616; ({ const Value t8438[] = {Value((x_12664 - (1.2 * k_12666))), Value((yy_12665 + (2.9 * k_12666)))}; invoke(t8437, NM(276), SITE(5175), t8438, uint32_t(2)); }); });
(void)({ const Value t8439 = c2_12616; ({ const Value t8440[] = {Value((x_12664 + (1.0 * k_12666))), Value((yy_12665 + (2.9 * k_12666)))}; invoke(t8439, NM(276), SITE(5176), t8440, uint32_t(2)); }); });
(void)({ const Value t8441 = c2_12616; invoke(t8441, NM(291), SITE(5177), nullptr, uint32_t(0)); });
if (((!back6_12657 && less(get(K2_12612, NM(559), SITE(5178)), Value(0.3), 1)) || less(({ const Value t8442[] = {Value(5.0), Value(j_12656)}; call(r4_12622, undefined, t8442, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t8443 = col_12634; set(c2_12616, NM(27), t8443, SITE(5179)); t8443; });
(void)({ const Value t8444 = c2_12616; ({ const Value t8445[] = {Value((x_12664 - (0.8 * k_12666))), Value((yy_12665 + (1.7 * k_12666))), Value((1.3 * k_12666)), Value((1.2 * k_12666))}; invoke(t8444, NM(46), SITE(5180), t8445, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8446 = col_12634; set(c2_12616, NM(27), t8446, SITE(5181)); t8446; });
(void)({ const Value t8447 = c2_12616; invoke(t8447, NM(119), SITE(5182), nullptr, uint32_t(0)); });
(void)({ const Value t8448 = c2_12616; ({ const Value t8449[] = {Value((x_12664 - (1.1 * k_12666))), Value((yy_12665 + (1.6 * k_12666))), Value((2.2 * k_12666)), Value((2.1 * k_12666))}; invoke(t8448, NM(120), SITE(5183), t8449, uint32_t(4)); }); });
(void)({ const Value t8450 = c2_12616; invoke(t8450, NM(204), SITE(5184), nullptr, uint32_t(0)); });
(void)({ const Value t8451 = c2_12616; invoke(t8451, NM(291), SITE(5185), nullptr, uint32_t(0)); });
(void)({ const Value t8456 = ({ const Value t8452[] = {({ const Value t8453[] = {K2_12612, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t8454 = L5_12618; ({ const Value t8455[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8454, NM(220), SITE(5186), t8455, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t8453, uint32_t(3)); })}; call(css12_12617, undefined, t8452, uint32_t(1)); }); set(c2_12616, NM(27), t8456, SITE(5187)); t8456; });
(void)({ const Value t8457 = c2_12616; ({ const Value t8458[] = {Value((x_12664 - (0.8 * k_12666))), Value((yy_12665 + (1.9 * k_12666))), Value((1.6 * k_12666)), Value((0.8 * k_12666))}; invoke(t8457, NM(46), SITE(5188), t8458, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_12667 = f548(1.0, X_12620, d_12623, W9_12625, m3_12619, y_12621, H7_12626); Value at19_12668 = Value(function(w552, "at19", 2, {a2_12667, Value(d_12623), m3_12619}, 2));
(void)({ const Value t8459 = get(T6_12614, NM(49), SITE(5189)); set(c2_12616, NM(289), t8459, SITE(5190)); t8459; });
(void)({ const double t8460 = 0.8; set(c2_12616, NM(290), Value(t8460), SITE(5191)); t8460; });
(void)({ Value t8463 = listed({listed({Value((-3.0)), Value(f553((-3.0), a2_12667, y_12621, W9_12625, m3_12619, H7_12626, i_12613))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f553(19.0, a2_12667, y_12621, W9_12625, m3_12619, H7_12626, i_12613))}), listed({Value(8.0), Value(f553(8.0, a2_12667, y_12621, W9_12625, m3_12619, H7_12626, i_12613))})}); f554(t8463, ({ const Value t8461 = T6_12614; ({ const Value t8462[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8461, NM(484), SITE(5192), t8462, uint32_t(1)); }); }), c2_12616, at19_12668); });
(void)({ const Value t8464 = c2_12616; invoke(t8464, NM(291), SITE(5193), nullptr, uint32_t(0)); });
(void)({ Value t8467 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f554(t8467, ({ const Value t8465 = T6_12614; ({ const Value t8466[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t8465, NM(484), SITE(5194), t8466, uint32_t(1)); }); }), c2_12616, at19_12668); });
(void)({ Value t8470 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f554(t8470, ({ const Value t8468 = T6_12614; ({ const Value t8469[] = {(less(get(K2_12612, NM(559), SITE(5195)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t8468, NM(484), SITE(5196), t8469, uint32_t(1)); }); }), c2_12616, at19_12668); });
(void)({ const Value t8471 = c2_12616; invoke(t8471, NM(291), SITE(5197), nullptr, uint32_t(0)); });
(void)({ const Value t8476 = ({ const Value t8472[] = {({ const Value t8473[] = {K2_12612, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8474 = L5_12618; ({ const Value t8475[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8474, NM(220), SITE(5198), t8475, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t8473, uint32_t(3)); })}; call(css12_12617, undefined, t8472, uint32_t(1)); }); set(c2_12616, NM(27), t8476, SITE(5199)); t8476; });
{ double e_12677 = 0.0;
for (; (e_12677 < 4.0); (e_12677 = (e_12677 + 1.0))) {
{
Value p_12678 = ({ const Value t8478[] = {Value(((d_12623 > 0.0) ? (4.4 + (e_12677 * 3.5)) : (6.9 + (e_12677 * 3.5)))), Value((-1.0))}; call(at19_12668, undefined, t8478, uint32_t(2)); });
(void)({ const Value t8479 = c2_12616; ({ const Value t8480[] = {element(p_12678, 0.0), element(p_12678, 1.0), Value((2.5 * num(m3_12619))), Value((2.2 * num(m3_12619)))}; invoke(t8479, NM(46), SITE(5200), t8480, uint32_t(4)); }); });
}
} }
}
double w_12636 = 15.0;
(void)({ const Value t8481 = get(T6_12614, NM(49), SITE(5201)); set(c2_12616, NM(289), t8481, SITE(5202)); t8481; });
(void)({ const double t8482 = 0.8; set(c2_12616, NM(290), Value(t8482), SITE(5203)); t8482; });
(void)({ const Value t8483 = c2_12616; invoke(t8483, NM(119), SITE(5204), nullptr, uint32_t(0)); });
(void)({ const Value t8484 = c2_12616; ({ const Value t8485[] = {Value((num(X_12620) - ((d_12623 * w_12636) * num(m3_12619)))), add(y_12621, Value(1.0))}; invoke(t8484, NM(326), SITE(5205), t8485, uint32_t(2)); }); });
(void)({ const Value t8486 = c2_12616; ({ const Value t8487[] = {Value((num(X_12620) - ((d_12623 * w_12636) * num(m3_12619)))), Value((num(y_12621) - (7.0 * num(m3_12619))))}; invoke(t8486, NM(276), SITE(5206), t8487, uint32_t(2)); }); });
(void)({ const Value t8488 = c2_12616; ({ const Value t8489[] = {add(X_12620, Value(((d_12623 * 4.0) * num(m3_12619)))), Value((num(y_12621) - (12.0 * num(m3_12619))))}; invoke(t8488, NM(276), SITE(5207), t8489, uint32_t(2)); }); });
(void)({ const Value t8490 = c2_12616; ({ const Value t8491[] = {add(X_12620, Value(((d_12623 * 4.0) * num(m3_12619)))), add(y_12621, Value(1.0))}; invoke(t8490, NM(276), SITE(5208), t8491, uint32_t(2)); }); });
(void)({ const Value t8492 = c2_12616; invoke(t8492, NM(277), SITE(5209), nullptr, uint32_t(0)); });
(void)({ const Value t8495 = ({ const Value t8493 = T6_12614; ({ const Value t8494[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8493, NM(484), SITE(5210), t8494, uint32_t(1)); }); }); set(c2_12616, NM(27), t8495, SITE(5211)); t8495; });
(void)({ const Value t8496 = c2_12616; invoke(t8496, NM(204), SITE(5212), nullptr, uint32_t(0)); });
(void)({ const Value t8497 = c2_12616; invoke(t8497, NM(291), SITE(5213), nullptr, uint32_t(0)); });
(void)({ const Value t8502 = ({ const Value t8498[] = {({ const Value t8499[] = {K2_12612, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8500 = L5_12618; ({ const Value t8501[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8500, NM(220), SITE(5214), t8501, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t8499, uint32_t(3)); })}; call(css12_12617, undefined, t8498, uint32_t(1)); }); set(c2_12616, NM(27), t8502, SITE(5215)); t8502; });
(void)({ const Value t8503 = c2_12616; ({ const Value t8504[] = {Value(({ double t8505 = (num(X_12620) - ((d_12623 * (w_12636 - 2.0)) * num(m3_12619))); Jmin(t8505, (num(X_12620) - ((d_12623 * 2.0) * num(m3_12619)))); })), Value((num(y_12621) - (5.0 * num(m3_12619)))), Value(((w_12636 - 4.0) * num(m3_12619))), Value((2.6 * num(m3_12619)))}; invoke(t8503, NM(46), SITE(5216), t8504, uint32_t(4)); }); });
return undefined;
}
// ink2 43550
Value f563(Value q2_12793, double up6_12794, Value K2_12769, Value L5_12778, double on14_12780) { if (missing(up6_12794)) up6_12794 = 0.7; 
return ({ const Value t8799 = K2_12769; ({ const Value t8800[] = {({ const Value t8801 = K2_12769; ({ const Value t8802[] = {({ const Value t8803 = L5_12778; ({ const Value t8804[] = {({ const Value t8805 = q2_12793; ({ const Value t8806[] = {Value(function(w564, "", 2, {}, 2))}; invoke(t8805, NM(16), SITE(5381), t8806, uint32_t(1)); }); })}; invoke(t8803, NM(193), SITE(5382), t8804, uint32_t(1)); }); }), ({ const Value t8807 = q2_12793; ({ const Value t8808[] = {Value(function(w565, "", 2, {Value(up6_12794)}, 2))}; invoke(t8807, NM(16), SITE(5383), t8808, uint32_t(1)); }); }), Value(on14_12780)}; invoke(t8801, NM(480), SITE(5384), t8802, uint32_t(3)); }); })}; invoke(t8799, NM(479), SITE(5385), t8800, uint32_t(1)); }); });
}
// near14 47522
Value f612(double a2_13138, double b_13139, Value d_13093) { 
return ({ const Value t9454 = d_13093; ({ const Value t9455[] = {Value(a2_13138), Value(b_13139)}; invoke(t9454, NM(638), SITE(5771), t9455, uint32_t(2)); }); });
}
// function 47894
Value w659(const Call& c) { (void)c;   const Value c2_13222 = c.fn->held_()[0]; Box* owners_13180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_13454 = c[0]; 
return f733(c2_13222, element(q2_13454, 0.0), owners_13180, seed2_13153, REG_13156, journeys9_13163, JOURNEYS_13157);
}
// joint3 47639
Value f720(Value c2_13645, Box* levels_13164, Box* wished_13177, Box* REG_13156, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153) { 
return ({ Value t10380 = f715(get(c2_13645, NM(580), SITE(6387)), levels_13164, wished_13177, REG_13156, journeys9_13163, JOURNEYS_13157, seed2_13153); element(t10380, get(c2_13645, NM(532), SITE(6388))); });
}
// function 56590
Value w942(const Call& c) { Globals& G = *now_; (void)c;   const Value row9_15138 = c.fn->held_()[0]; const double SP_15142 = num(c.fn->held_()[1]); const Value c2_15145 = c.fn->held_()[2]; const Value S110_15173 = c.fn->held_()[3]; const Value K2_15135 = c.fn->held_()[4]; const double i0_15139 = num(c.fn->held_()[5]); const double g_15152 = num(c.fn->held_()[6]); const Value sd_15153 = c.fn->held_()[7]; const double n3_15136 = num(c.fn->held_()[8]); const Value css12_15146 = c.fn->held_()[9]; const Value dark5_15172 = c.fn->held_()[10]; const double hard_15171 = num(c.fn->held_()[11]); const Value z_15137 = c.fn->held_()[12]; const Value x02_15141 = c.fn->held_()[13]; const double N8_15140 = num(c.fn->held_()[14]); const Value Y_15143 = c.fn->held_()[15];  Value side8_15216 = c[0]; Value share9_15217 = c[1]; 

(void)({ const Value t13361 = c2_15145; invoke(t13361, NM(119), SITE(8744), nullptr, uint32_t(0)); });
for (Walk t13362(S110_15173); t13362.next();) { const Value t13363 = t13362.now(); needObject(t13363); Value e_15220 = get(t13363, NM(472), SITE(8745)); Value j_15221 = get(t13363, NM(580), SITE(8746)); Value p_15222 = get(t13363, NM(124), SITE(8747)); Value px3_15223 = get(t13363, NM(185), SITE(8748)); Value py2_15224 = get(t13363, NM(881), SITE(8749)); Value len3_15225 = get(t13363, NM(85), SITE(8750));
{
double w_15226 = f943(p_15222, side8_15216, row9_15138, SP_15142);
double end2_15227 = 1.0;
double reach9_15228 = Jmax(2.0, Jround(((w_15226 * 0.62) / SP_15142)));
(void)({ const Value t13364 = c2_15145; ({ const Value t13365[] = {px3_15223, py2_15224}; invoke(t13364, NM(326), SITE(8751), t13365, uint32_t(2)); }); });
while (((end2_15227 < reach9_15228) && ({ double t13366 = f944((end2_15227 + 1.0), K2_15135, row9_15138, i0_15139, j_15221, side8_15216, g_15152); (t13366 >= (f944(end2_15227, K2_15135, row9_15138, i0_15139, j_15221, side8_15216, g_15152) - 1.2)); }))) {
{
(void)({ const Value t13367 = c2_15145; ({ const Value t13368[] = {add(px3_15223, Value(((num(side8_15216) * end2_15227) * SP_15142))), Value(f944(end2_15227, K2_15135, row9_15138, i0_15139, j_15221, side8_15216, g_15152))}; invoke(t13367, NM(276), SITE(8752), t13368, uint32_t(2)); }); });
(end2_15227 = (end2_15227 + 1.0));
}
}
(void)({ const Value t13369 = c2_15145; ({ const Value t13370[] = {add(px3_15223, Value(((num(side8_15216) * end2_15227) * SP_15142))), Value(f944(end2_15227, K2_15135, row9_15138, i0_15139, j_15221, side8_15216, g_15152))}; invoke(t13369, NM(276), SITE(8753), t13370, uint32_t(2)); }); });
(void)({ const Value t13371 = c2_15145; ({ const Value t13372[] = {add(px3_15223, Value((((num(side8_15216) * end2_15227) * SP_15142) * 0.86))), Value(({ double t13373 = f944(end2_15227, K2_15135, row9_15138, i0_15139, j_15221, side8_15216, g_15152); (t13373 + (num(len3_15225) * 0.34)); }))}; invoke(t13371, NM(276), SITE(8754), t13372, uint32_t(2)); }); });
double lean6_15230 = (((num(({ const Value t13374[] = {sd_15153, Value((1420.0 + n3_15136)), e_15220}; call(G.hash_268, undefined, t13374, uint32_t(3)); })) - 0.5) * w_15226) * 0.34);
{ double q2_15232 = 5.0;
for (; (q2_15232 >= 1.0); (q2_15232 = (q2_15232 - 1.0))) {
{
double u_15233 = (q2_15232 / 5.0);
(void)({ const Value t13376 = c2_15145; ({ const Value t13377[] = {({ Value t13379 = ({ Value t13378 = add(px3_15223, Value((lean6_15230 * u_15233))); add(t13378, Value((((num(side8_15216) * (truthy(double(i32(q2_15232) & i32(1.0))) ? 0.05 : (-0.03))) * w_15226) * (1.2 - u_15233)))); }); add(t13379, Value((((num(side8_15216) * w_15226) * 0.1) * u_15233))); }), add(py2_15224, Value(({ double t13381 = (num(len3_15225) * u_15233); (t13381 * (0.93 + (0.1 * num(({ const Value t13380[] = {sd_15153, Value((1430.0 + q2_15232)), e_15220}; call(G.hash_268, undefined, t13380, uint32_t(3)); }))))); })))}; invoke(t13376, NM(276), SITE(8755), t13377, uint32_t(2)); }); });
}
} }
(void)({ const Value t13382 = c2_15145; invoke(t13382, NM(277), SITE(8756), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13384 = ({ const Value t13383[] = {dark5_15172, Value(((0.62 * hard_15171) * num(share9_15217)))}; call(css12_15146, undefined, t13383, uint32_t(2)); }); set(c2_15145, NM(27), t13384, SITE(8757)); t13384; });
(void)({ const Value t13385 = c2_15145; invoke(t13385, NM(204), SITE(8758), nullptr, uint32_t(0)); });
if (less(z_15137, Value(20000.0), 0)) {
{
(void)({ const Value t13386 = c2_15145; invoke(t13386, NM(119), SITE(8759), nullptr, uint32_t(0)); });
for (Walk t13387(S110_15173); t13387.next();) { const Value t13388 = t13387.now(); needObject(t13388); Value e_15234 = get(t13388, NM(472), SITE(8760)); Value p_15235 = get(t13388, NM(124), SITE(8761)); Value px3_15236 = get(t13388, NM(185), SITE(8762)); Value py2_15237 = get(t13388, NM(881), SITE(8763)); Value len3_15238 = get(t13388, NM(85), SITE(8764));
{
double w_15239 = f943(p_15235, side8_15216, row9_15138, SP_15142);
{ double q2_15240 = 0.0;
for (; (q2_15240 < 5.0); (q2_15240 = (q2_15240 + 1.0))) {
{
Value r4_15241 = ({ const Value t13390[] = {sd_15153, Value((1440.0 + q2_15240)), e_15234, Value(n3_15136)}; call(G.hash_268, undefined, t13390, uint32_t(4)); }); double o_15242 = ({ double t13391 = (((q2_15240 - 2.0) * w_15239) * 0.17); (t13391 + (((num(r4_15241) - 0.5) * w_15239) * 0.08)); }); double k_15243 = Jround(((num(add(px3_15236, Value(o_15242))) - num(x02_15141)) / SP_15142));
if ((((k_15243 < 1.0) || (k_15243 > (N8_15140 - 2.0))) || !truthy(q2_15240))) {
continue;
}
double Y0_15244 = ({ double t13392 = (Jmax(num(element(Y_15143, k_15243)), num(py2_15237)) + 1.0); (t13392 + (3.0 * num(r4_15241))); }); double l_15245 = (num(len3_15238) * (0.22 + (0.3 * num(r4_15241)))); double s1_15246 = ((Jsign((o_15242 + 0.01)) * 0.16) * l_15245);
(void)({ const Value t13393 = c2_15145; ({ const Value t13394[] = {add(px3_15236, Value(o_15242)), Value(Y0_15244)}; invoke(t13393, NM(326), SITE(8765), t13394, uint32_t(2)); }); });
(void)({ const Value t13395 = c2_15145; ({ const Value t13396[] = {({ Value t13397 = add(add(px3_15236, Value(o_15242)), Value(s1_15246)); add(t13397, Value(((l_15245 * 0.1) * num(side8_15216)))); }), Value((Y0_15244 + (l_15245 * 0.55)))}; invoke(t13395, NM(276), SITE(8766), t13396, uint32_t(2)); }); });
(void)({ const Value t13398 = c2_15145; ({ const Value t13399[] = {add(add(px3_15236, Value(o_15242)), Value((s1_15246 * 1.6))), Value((Y0_15244 + l_15245))}; invoke(t13398, NM(276), SITE(8767), t13399, uint32_t(2)); }); });
(void)({ const Value t13400 = c2_15145; ({ const Value t13401[] = {({ Value t13402 = add(add(px3_15236, Value(o_15242)), Value((s1_15246 * 1.1))); add(t13402, Value(((num(side8_15216) * l_15245) * 0.3))); }), Value((Y0_15244 + (l_15245 * 0.62)))}; invoke(t13400, NM(276), SITE(8768), t13401, uint32_t(2)); }); });
(void)({ const Value t13403 = c2_15145; invoke(t13403, NM(277), SITE(8769), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13405 = ({ const Value t13404[] = {dark5_15172, Value(((0.42 * hard_15171) * num(share9_15217)))}; call(css12_15146, undefined, t13404, uint32_t(2)); }); set(c2_15145, NM(27), t13405, SITE(8770)); t13405; });
(void)({ const Value t13406 = c2_15145; invoke(t13406, NM(204), SITE(8771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// jack 58424
Value w1051(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14512 = listed({listed({x_15594, y_15595}), listed({add(x_15594, Value(0.3)), Value(0.1)})}); f992(t14512, 0.03, ({ const Value t14511[] = {TX(863)}; call(tint4_15586, undefined, t14511, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// basket 58441
Value w1058(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value disc2_15590 = c.fn->held_()[4];   
(void)({ const Value t14533[] = {listed({listed({Value((num(x_15594) - 0.16)), add(y_15595, Value(0.04))}), listed({add(x_15594, Value(0.2)), add(y_15595, Value(0.04))}), listed({add(x_15594, Value(0.14)), Value((num(y_15595) - 0.14))}), listed({Value((num(x_15594) - 0.1)), Value((num(y_15595) - 0.14))})}), ({ const Value t14534[] = {TX(866)}; call(tint4_15586, undefined, t14534, uint32_t(1)); })}; call(area6_15589, undefined, t14533, uint32_t(2)); });
for (Walk t14535(listed({listed({Value((-0.08)), TX(867)}), listed({Value(0.02), TX(868)}), listed({Value(0.12), TX(869)})})); t14535.next();) { const Value t14536 = listOf(t14535.now()); Value a2_15644 = element(t14536, 0.0); Value q2_15645 = element(t14536, 1.0);
(void)({ const Value t14537[] = {add(x_15594, a2_15644), add(y_15595, Value(0.07)), Value(0.055), ({ const Value t14538[] = {q2_15645}; call(tint4_15586, undefined, t14538, uint32_t(1)); }), Value(false)}; call(disc2_15590, undefined, t14537, uint32_t(5)); });
}
return undefined;
}
// skis 58536
Value w1082(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value it_15596 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
for (Walk t14668(listed({Value(0.0), Value(0.075)})); t14668.next();) { Value q2_15654 = t14668.now();
(void)({ Value t14670 = listed({listed({Value((num(x_15594) - 0.74)), add(add(y_15595, Value(0.02)), q2_15654)}), listed({add(x_15594, Value(0.8)), add(add(y_15595, Value(0.1)), q2_15654)}), listed({add(x_15594, Value(0.9)), add(add(y_15595, Value(0.16)), q2_15654)})}); f992(t14670, 0.035, (truthy(q2_15654) ? it_15596 : ({ const Value t14669[] = {TX(894)}; call(tint4_15586, undefined, t14669, uint32_t(1)); })), line10_15587, c2_15583, w_15584); });
}
(void)({ Value t14672 = listed({listed({Value((num(x_15594) - 0.5)), Value((num(y_15595) - 0.02))}), listed({add(x_15594, Value(0.66)), add(y_15595, Value(0.02))})}); f992(t14672, 0.016, ({ const Value t14671[] = {TX(895)}; call(tint4_15586, undefined, t14671, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// function 59322
Value w1115(const Call& c) { (void)c;   const Value face7_15749 = c.fn->held_()[0]; Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15681 = c.fn->held_()[2];   
if (!truthy(face7_15749)) {
(void)({ const Value t15636 = c2_15675->v; ({ const Value t15637[] = {get(q2_15681, NM(552), SITE(9962))}; invoke(t15636, NM(291), SITE(9963), t15637, uint32_t(1)); }); });
}
return undefined;
}
// function 63685
Value w1300(const Call& c) { (void)c;   const Value draw5_17287 = c.fn->held_()[0];  Value K3_17292 = c[0]; Value B15_17293 = c[1]; 
return ({ const Value t19870[] = {K3_17292, B15_17293}; call(draw5_17287, undefined, t19870, uint32_t(2)); });
}
// tree 63763
Value f1323(Value K2_17352, Value B14_17353, Value name_17354, Value x_17355, Value h4_17356, Value n3_17357) { Globals& G = *now_; 
const Value t19996 = K2_17352; needObject(t19996); Value c2_17358 = get(t19996, NM(186), SITE(12714)); Value css12_17359 = get(t19996, NM(479), SITE(12715)); Value mixc18_17360 = get(t19996, NM(480), SITE(12716)); Value L5_17361 = get(t19996, NM(207), SITE(12717)); Value land3_17362 = get(t19996, NM(104), SITE(12718)); double T6_17363 = (num(h4_17356) * num(get(B14_17353, NM(302), SITE(12719)))); Value l_17364 = ({ const Value t19999 = ({ const bool t19998 = (T6_17363 > 40.0); !t19998 ? Value(t19998) : ({ Value t19997 = get(K2_17352, NM(508), SITE(12720)); element(t19997, add(name_17354, TX(498))); }); }); truthy(t19999) ? t19999 : element(get(K2_17352, NM(508), SITE(12721)), name_17354); }); Value g_17365 = element(l_17364, Jmod(num(n3_17357), num(lengthOf(l_17364, SITE(12722))))); Value X_17366 = ({ const Value t20000 = B14_17353; ({ const Value t20001[] = {x_17355}; invoke(t20000, NM(481), SITE(12723), t20001, uint32_t(1)); }); }); Value Y_17367 = ({ const Value t20002 = B14_17353; ({ const Value t20003[] = {Value(0.0), x_17355}; invoke(t20002, NM(485), SITE(12724), t20003, uint32_t(2)); }); }); Value gold2_17368 = ({ Value t20005; t20005 = ({ const Value t20006 = get(land3_17362, NM(1116), SITE(12725)); if (t20006.none()) goto L20004; element(t20006, name_17354); }); L20004: t20005; }); Value stem2_17371 = ({ const Value t20014 = ({ const Value t20013 = ({ Value t20008; t20008 = ({ const Value t20009 = get(get(get(K2_17352, NM(515), SITE(12726)), NM(104), SITE(12727)), NM(1117), SITE(12728)); if (t20009.none()) goto L20007; element(t20009, name_17354); }); L20007: t20008; }); truthy(t20013) ? t20013 : ({ Value t20011; t20011 = ({ const Value t20012 = get(get(get(K2_17352, NM(515), SITE(12729)), NM(104), SITE(12730)), NM(1118), SITE(12731)); if (t20012.none()) goto L20010; element(t20012, name_17354); }); L20010: t20011; }); }); truthy(t20014) ? t20014 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t20015 = gold2_17368; !truthy(t20015) ? t20015 : Value(less(get(K2_17352, NM(294), SITE(12732)), Value(0.5), 1)); }))) {
{
Value wood5_17382 = f1325(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_17359, L5_17361, mixc18_17360); Value q2_17383 = ({ Value t20016 = get(get(K2_17352, NM(508), SITE(12733)), NM(294), SITE(12734)); element(t20016, Jmod(num(n3_17357), num(lengthOf(get(get(K2_17352, NM(508), SITE(12735)), NM(294), SITE(12736)), SITE(12737))))); });
for (Walk t20017(listed({Value(0.0), Value(1.0)})); t20017.next();) { Value pass2_17384 = t20017.now();
{
(void)({ const Value t20018 = c2_17358; invoke(t20018, NM(119), SITE(12738), nullptr, uint32_t(0)); });
for (Walk t20019(q2_17383); t20019.next();) { const Value t20020 = listOf(t20019.now()); Value a2_17385 = element(t20020, 0.0); Value b_17386 = element(t20020, 1.0); Value e_17387 = element(t20020, 2.0); Value f3_17388 = element(t20020, 3.0); Value deep4_17389 = element(t20020, 4.0);
{
if (!equal(Value((less(deep4_17389, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17384)) {
continue;
}
(void)({ const Value t20021 = c2_17358; ({ const Value t20022[] = {add(X_17366, Value((num(a2_17385) * T6_17363))), Value((num(Y_17367) - (num(b_17386) * T6_17363)))}; invoke(t20021, NM(326), SITE(12739), t20022, uint32_t(2)); }); });
(void)({ const Value t20023 = c2_17358; ({ const Value t20024[] = {add(X_17366, Value((num(e_17387) * T6_17363))), Value((num(Y_17367) - (num(f3_17388) * T6_17363)))}; invoke(t20023, NM(276), SITE(12740), t20024, uint32_t(2)); }); });
}
}
(void)({ const Value t20025 = TX(225); set(c2_17358, NM(325), t20025, SITE(12741)); t20025; });
(void)({ const Value t20026 = wood5_17382; set(c2_17358, NM(289), t20026, SITE(12742)); t20026; });
(void)({ const Value t20029 = (truthy(pass2_17384) ? ({ const Value t20027[] = {Value((T6_17363 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_264, undefined, t20027, uint32_t(3)); }) : ({ const Value t20028[] = {Value((T6_17363 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_264, undefined, t20028, uint32_t(3)); })); set(c2_17358, NM(290), t20029, SITE(12743)); t20029; });
(void)({ const Value t20030 = c2_17358; invoke(t20030, NM(291), SITE(12744), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t20031 = c2_17358; invoke(t20031, NM(119), SITE(12745), nullptr, uint32_t(0)); });
(void)({ const Value t20032 = q2_17383; ({ const Value t20033[] = {Value(function(w1326, "", 2, {c2_17358, X_17366, Value(T6_17363), Y_17367}, 2))}; invoke(t20032, NM(21), SITE(12746), t20033, uint32_t(1)); }); });
(void)({ const Value t20035 = ({ const Value t20034[] = {Value((T6_17363 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t20034, uint32_t(3)); }); set(c2_17358, NM(290), t20035, SITE(12747)); t20035; });
(void)({ const Value t20036 = c2_17358; invoke(t20036, NM(291), SITE(12748), nullptr, uint32_t(0)); });
(void)({ const Value t20037 = TX(241); set(c2_17358, NM(325), t20037, SITE(12749)); t20037; });
return undefined;
}
}
Value leaf4_17372 = ({ const Value t20039 = ({ const Value t20038 = element(get(land3_17362, NM(1082), SITE(12750)), name_17354); truthy(t20038) ? t20038 : get(get(land3_17362, NM(1082), SITE(12751)), NM(15), SITE(12752)); }); truthy(t20039) ? t20039 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_17368)) {
(void)(leaf4_17372 = ({ const Value t20040[] = {leaf4_17372, gold2_17368, Value((0.5 * num(get(K2_17352, NM(511), SITE(12753)))))}; call(mixc18_17360, undefined, t20040, uint32_t(3)); }));
}
Value paint4_17373 = f1324(({ const Value t20041 = K2_17352; ({ const Value t20042[] = {({ const Value t20043 = L5_17361; ({ const Value t20044[] = {leaf4_17372}; invoke(t20043, NM(193), SITE(12754), t20044, uint32_t(1)); }); }), Value(0.45)}; invoke(t20041, NM(512), SITE(12755), t20042, uint32_t(2)); }); }), mixc18_17360, L5_17361);
(void)f1327(listed({g_17365}), paint4_17373, MISSING, c2_17358, K2_17352, X_17366, Y_17367, T6_17363, css12_17359);
if (truthy(({ const bool t20045 = less(get(K2_17352, NM(559), SITE(12756)), Value(0.2), 1); !t20045 ? Value(t20045) : get(g_17365, NM(486), SITE(12757)); }))) {
(void)({ Value t20048 = get(g_17365, NM(486), SITE(12758)); Value t20049 = ({ const Value t20046[] = {get(L5_17361, NM(104), SITE(12759)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t20047 = (0.2 + (0.16 * num(get(L5_17361, NM(548), SITE(12760))))); (t20047 + (0.64 * num(get(L5_17361, NM(502), SITE(12761))))); }))}; call(mixc18_17360, undefined, t20046, uint32_t(3)); }); f1327(t20048, t20049, (0.85 * num(get(K2_17352, NM(559), SITE(12762)))), c2_17358, K2_17352, X_17366, Y_17367, T6_17363, css12_17359); });
}
(void)({ Value t20056 = ({ const Value t20053 = get(g_17365, NM(53), SITE(12763)); truthy(t20053) ? t20053 : (truthy(get(g_17365, NM(52), SITE(12765))) ? listed({get(g_17365, NM(52), SITE(12764))}) : (less(({ const Value t20052[] = {g_17365}; call(G.low2_2144, undefined, t20052, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t20050[] = {g_17365}; call(G.low2_2144, undefined, t20050, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t20051[] = {g_17365}; call(G.low2_2144, undefined, t20051, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1327(t20056, f1324(({ const Value t20054 = L5_17361; ({ const Value t20055[] = {stem2_17371}; invoke(t20054, NM(193), SITE(12766), t20055, uint32_t(1)); }); }), mixc18_17360, L5_17361), MISSING, c2_17358, K2_17352, X_17366, Y_17367, T6_17363, css12_17359); });
(void)({ const Value t20057 = c2_17358; invoke(t20057, NM(119), SITE(12767), nullptr, uint32_t(0)); });
(void)({ const Value t20058 = K2_17352; ({ const Value t20059[] = {c2_17358, g_17365, X_17366, Y_17367, Value(T6_17363)}; invoke(t20058, NM(509), SITE(12768), t20059, uint32_t(5)); }); });
(void)({ const Value t20060 = get(K2_17352, NM(190), SITE(12769)); set(c2_17358, NM(289), t20060, SITE(12770)); t20060; });
(void)({ const double t20061 = 0.7; set(c2_17358, NM(290), Value(t20061), SITE(12771)); t20061; });
(void)({ const Value t20062 = c2_17358; invoke(t20062, NM(35), SITE(12772), nullptr, uint32_t(0)); });
(void)({ const Value t20063 = c2_17358; const Value t20065 = get(t20063, NM(30), SITE(12773)); const double t20066 = (num(t20065) * 0.35); set(t20063, NM(30), Value(t20066), SITE(12774)); t20066; });
(void)({ const Value t20067 = c2_17358; invoke(t20067, NM(291), SITE(12775), nullptr, uint32_t(0)); });
(void)({ const Value t20068 = c2_17358; invoke(t20068, NM(40), SITE(12776), nullptr, uint32_t(0)); });
Value w_17375 = ({ const Value t20069[] = {name_17354, g_17365}; call(G.workOf_284, undefined, t20069, uint32_t(2)); });
if (!truthy(w_17375)) {
return undefined;
}
double day17_17376 = (0.28 + (0.72 * num(get(L5_17361, NM(502), SITE(12777))))); Value sun_17377 = ({ const Value t20070[] = {Value((0.45 + (0.55 * ({ Value t20072 = get(L5_17361, NM(501), SITE(12778)); Jmax(num(t20072), ({ const double t20071 = (0.7 * num(get(L5_17361, NM(513), SITE(12779)))); truthy(t20071) ? t20071 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t20070, uint32_t(1)); }); Value BLACK23_17378 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_17379 = ({ const Value t20073[] = {paint4_17373, ({ const Value t20074[] = {({ const Value t20075 = L5_17361; ({ const Value t20076[] = {leaf4_17372}; invoke(t20075, NM(66), SITE(12780), t20076, uint32_t(1)); }); }), get(L5_17361, NM(349), SITE(12781)), Value(0.22)}; call(mixc18_17360, undefined, t20074, uint32_t(3)); }), Value(0.62)}; call(mixc18_17360, undefined, t20073, uint32_t(3)); });
(void)f1327(get(w_17375, NM(68), SITE(12782)), paint4_17373, MISSING, c2_17358, K2_17352, X_17366, Y_17367, T6_17363, css12_17359);
(void)({ Value t20078 = get(w_17375, NM(65), SITE(12783)); f1327(t20078, ({ const Value t20077[] = {paint4_17373, BLACK23_17378, Value(0.36)}; call(mixc18_17360, undefined, t20077, uint32_t(3)); }), (0.6 * day17_17376), c2_17358, K2_17352, X_17366, Y_17367, T6_17363, css12_17359); });
(void)({ const Value t20079[] = {({ const Value t20080[] = {({ const Value t20081 = get(L5_17361, NM(271), SITE(12784)); truthy(t20081) ? t20081 : Value(0.0); })}; call(G.sunLean_1026, undefined, t20080, uint32_t(1)); }), Value(function(w1328, "", 2, {w_17375, light5_17379, Value(day17_17376), sun_17377, c2_17358, K2_17352, X_17366, Y_17367, Value(T6_17363), css12_17359}, 2))}; call(G.halves_1028, undefined, t20079, uint32_t(2)); });
(void)({ Value t20083 = get(w_17375, NM(69), SITE(12785)); f1327(t20083, ({ const Value t20082[] = {paint4_17373, BLACK23_17378, Value(0.72)}; call(mixc18_17360, undefined, t20082, uint32_t(3)); }), (0.6 * day17_17376), c2_17358, K2_17352, X_17366, Y_17367, T6_17363, css12_17359); });
return undefined;
}
// table2 63882
Value f1332(Value B14_17429, Value look7_17430, Value P15_17431, Value x_17432, Value r4_17433) { 
Value w_17434 = ({ const Value t20181[] = {get(look7_17430, NM(53), SITE(12845))}; call(P15_17431, undefined, t20181, uint32_t(1)); }); Value leg3_17435 = ({ const Value t20182[] = {({ const Value t20183 = get(look7_17430, NM(53), SITE(12846)); ({ const Value t20184[] = {Value(function(w1333, "", 1, {}, 2))}; invoke(t20183, NM(16), SITE(12847), t20184, uint32_t(1)); }); })}; call(P15_17431, undefined, t20182, uint32_t(1)); });
for (Walk t20185(listed({Value((-1.0)), Value(1.0)})); t20185.next();) { Value q2_17437 = t20185.now();
{
(void)({ const Value t20186 = B14_17429; ({ const Value t20187[] = {Value((num(add(x_17432, Value((num(q2_17437) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_17434}; invoke(t20186, NM(120), SITE(12848), t20187, uint32_t(5)); }); });
(void)({ const Value t20188 = B14_17429; ({ const Value t20189[] = {Value((num(add(x_17432, Value((num(q2_17437) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_17435, Value(false)}; invoke(t20188, NM(120), SITE(12849), t20189, uint32_t(6)); }); });
(void)({ const Value t20190 = B14_17429; ({ const Value t20191[] = {add(add(x_17432, Value((num(q2_17437) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_17435, Value(false)}; invoke(t20190, NM(120), SITE(12850), t20191, uint32_t(6)); }); });
}
}
(void)({ const Value t20192 = B14_17429; ({ const Value t20193[] = {Value((num(x_17432) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_17434}; invoke(t20192, NM(120), SITE(12851), t20193, uint32_t(5)); }); });
(void)({ const Value t20194 = B14_17429; ({ const Value t20195[] = {Value((num(x_17432) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_17435, Value(false)}; invoke(t20194, NM(120), SITE(12852), t20195, uint32_t(6)); }); });
(void)({ const Value t20196 = B14_17429; ({ const Value t20197[] = {add(x_17432, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_17435, Value(false)}; invoke(t20196, NM(120), SITE(12853), t20197, uint32_t(6)); }); });
(void)({ r4_17433; undefined; });
return undefined;
}
// function 64323
Value w1362(const Call& c) { (void)c;   const Value S44_17538 = c.fn->held_()[0];  Value a2_17540 = c[0]; Value i_17541 = c[1]; 
return ({ const Value t20860 = a2_17540; ({ const Value t20861[] = {add(Value((num(get(S44_17538, NM(7), SITE(13163))) - 1.5)), i_17541), get(S44_17538, NM(522), SITE(13164))}; invoke(t20860, NM(1136), SITE(13165), t20861, uint32_t(2)); }); });
}
// n 64390
Value w1376(const Call& c) { (void)c;     Value S44_17570 = c[0]; 
return ({ const Value t20968 = S44_17570; ({ const Value t20969[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t20968, NM(1137), SITE(13241), t20969, uint32_t(3)); }); });
}
// stop 64808
Value w1445(const Call& c) { (void)c;   const Value S44_17705 = c.fn->held_()[0];   
return Value(less(get(S44_17705, NM(174), SITE(13854)), Value(200.0), 1));
}
// function 64925
Value w1474(const Call& c) { (void)c;   const Value S44_17759 = c.fn->held_()[0]; const Value s2_17760 = c.fn->held_()[1];  Value c2_17764 = c[0]; Value i_17765 = c[1]; 
return ({ const Value t22135 = c2_17764; ({ const Value t22136[] = {Value(({ Value t22137 = get(S44_17759, NM(7), SITE(14048)); (num(t22137) - ((num(s2_17760) * num(i_17765)) * 0.3)); })), get(c2_17764, NM(522), SITE(14049)), made(SHAPE(271), {Value(0.6)})}; invoke(t22135, NM(1136), SITE(14050), t22136, uint32_t(3)); }); });
}
// function 65098
static Sleeper g1503(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17824 = c[0]; 
Value l_17825 = ({ const Value t22488[] = {S44_17824, Value(function(w1504, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2157, undefined, t22488, uint32_t(3)); });
(void)({ const Value t22489 = l_17825; ({ const Value t22490[] = {Value(function(w1505, "", 1, {}, 2))}; invoke(t22489, NM(21), SITE(14310), t22490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22491 = S44_17824; ({ Arr* t22492 = array(1); spread(t22492, ({ const Value t22493 = l_17825; ({ const Value t22494[] = {Value(function(w1506, "", 2, {S44_17824}, 2))}; invoke(t22493, NM(16), SITE(14311), t22494, uint32_t(1)); }); })); const Value t22492r = invoke(t22491, NM(292), SITE(14312), t22492->a, uint32_t(t22492->n)); keep(t22492); t22492r; }); })});
(void)(co_await Each{({ const Value t22495 = S44_17824; ({ const Value t22496[] = {({ const Value t22497 = element(l_17825, 0.0); ({ const Value t22498[] = {TX(1418), Value(5.0), made(SHAPE(182), {TX(1418)})}; invoke(t22497, NM(1140), SITE(14313), t22498, uint32_t(3)); }); }), ({ const Value t22499 = element(l_17825, 1.0); ({ const Value t22500[] = {TX(1075), Value(5.0), made(SHAPE(182), {TX(1079)})}; invoke(t22499, NM(1140), SITE(14314), t22500, uint32_t(3)); }); }), ({ const Value t22501 = element(l_17825, 2.0); ({ const Value t22502[] = {TX(1246), Value(5.0), made(SHAPE(182), {TX(88)})}; invoke(t22501, NM(1140), SITE(14315), t22502, uint32_t(3)); }); })}; invoke(t22495, NM(292), SITE(14316), t22496, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22503 = element(l_17825, 0.0); ({ const Value t22504[] = {TX(929), Value(2.0)}; invoke(t22503, NM(1140), SITE(14317), t22504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22505 = S44_17824; ({ const Value t22506[] = {({ const Value t22507 = element(l_17825, 0.0); ({ const Value t22508[] = {TX(929), Value(3.0)}; invoke(t22507, NM(1140), SITE(14318), t22508, uint32_t(2)); }); }), ({ const Value t22509 = element(l_17825, 1.0); ({ const Value t22510[] = {TX(1075), Value(3.0), made(SHAPE(299), {TX(1079), get(element(l_17825, 0.0), NM(370), SITE(14319))})}; invoke(t22509, NM(1140), SITE(14320), t22510, uint32_t(3)); }); }), ({ const Value t22511 = element(l_17825, 2.0); ({ const Value t22512[] = {TX(1241), Value(3.0)}; invoke(t22511, NM(1140), SITE(14321), t22512, uint32_t(2)); }); })}; invoke(t22505, NM(292), SITE(14322), t22506, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22513 = S44_17824; ({ Arr* t22514 = array(1); spread(t22514, ({ const Value t22515 = l_17825; ({ const Value t22516[] = {Value(function(w1507, "", 1, {}, 2))}; invoke(t22515, NM(16), SITE(14323), t22516, uint32_t(1)); }); })); const Value t22514r = invoke(t22513, NM(292), SITE(14324), t22514->a, uint32_t(t22514->n)); keep(t22514); t22514r; }); })});
(void)(co_await Each{({ const Value t22517 = S44_17824; ({ Arr* t22518 = array(1); spread(t22518, ({ const Value t22519 = l_17825; ({ const Value t22520[] = {Value(function(w1508, "", 1, {}, 2))}; invoke(t22519, NM(16), SITE(14325), t22520, uint32_t(1)); }); })); const Value t22518r = invoke(t22517, NM(292), SITE(14326), t22518->a, uint32_t(t22518->n)); keep(t22518); t22518r; }); })});
co_return undefined;
}
Value w1503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65354
static Sleeper g1545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17912 = c.fn->held_()[0]; const Value v_17914 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23061 = c2_17912; ({ const Value t23062[] = {Value((num(get(v_17914, NM(7), SITE(14667))) - 1.2)), get(v_17914, NM(271), SITE(14668)), made(SHAPE(271), {Value(1.1)})}; invoke(t23061, NM(1136), SITE(14669), t23062, uint32_t(3)); }); })});
co_return undefined;
}
Value w1545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65480
static Sleeper g1568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17957 = c.fn->held_()[0]; const Value o_17958 = c.fn->held_()[1]; const Value x_17961 = c.fn->held_()[2]; Box* i_17960 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t23451 = S44_17957; ({ const Value t23452[] = {Value(0.4)}; invoke(t23451, NM(859), SITE(14897), t23452, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23453 = o_17958; ({ const Value t23454[] = {add(x_17961, Value((truthy(double(i32(num(i_17960->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S44_17957, NM(522), SITE(14898)), made(SHAPE(282), {Value(true)})}; invoke(t23453, NM(1136), SITE(14899), t23454, uint32_t(3)); }); })});
co_return undefined;
}
Value w1568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66499
static Sleeper g1674(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18202 = c.fn->held_()[0]; const Value S44_18201 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25524 = b_18202; ({ const Value t25525[] = {add(element(get(S44_18201, NM(545), SITE(16373)), 1.0), Value(4.0)), get(S44_18201, NM(522), SITE(16374)), made(SHAPE(271), {Value(1.1)})}; invoke(t25524, NM(1136), SITE(16375), t25525, uint32_t(3)); }); })});
(void)({ const bool t25526 = true; set(b_18202, NM(1144), Value(t25526), SITE(16376)); t25526; });
co_return undefined;
}
Value w1674(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1674(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66543
Value w1684(const Call& c) { (void)c;     Value a2_18227 = c[0]; 
return ({ const Value t25659 = a2_18227; ({ const Value t25660[] = {TX(117), Value(3.0)}; invoke(t25659, NM(1140), SITE(16455), t25660, uint32_t(2)); }); });
}
// function 66796
Value w1708(const Call& c) { (void)c;   const Value a2_18297 = c.fn->held_()[0];  Value q2_18301 = c[0]; 
return Value((({ Value t26059 = get(q2_18301, NM(7), SITE(16683)); less(t26059, get(a2_18297, NM(7), SITE(16684)), 1); }) && !truthy(get(q2_18301, NM(862), SITE(16685)))));
}
// function 67187
Value w1753(const Call& c) { (void)c;   const Value S44_18427 = c.fn->held_()[0];  Value __18431 = c[0]; Value i_18432 = c[1]; 
Value a2_18433 = ({ const Value t26954 = S44_18427; ({ const Value t26955[] = {({ const Value t26956 = S44_18427; ({ const Value t26957[] = {TX(53), TX(1122), TX(1346), TX(1123)}; invoke(t26956, NM(1137), SITE(17273), t26957, uint32_t(4)); }); }), TX(13)}; invoke(t26954, NM(1138), SITE(17274), t26955, uint32_t(2)); }); });
(void)({ const Value t26958 = a2_18433; const Value t26960 = get(t26958, NM(7), SITE(17275)); const double t26961 = (num(t26960) - (num(i_18432) * 0.8)); set(t26958, NM(7), Value(t26961), SITE(17276)); t26961; });
(void)({ const Value t26962 = TX(1687); set(a2_18433, NM(588), t26962, SITE(17277)); t26962; });
(void)({ const double t26964 = ({ double t26963 = (num(get(S44_18427, NM(7), SITE(17278))) - 1.8); (t26963 + (num(i_18432) * 0.85)); }); set(a2_18433, NM(428), Value(t26964), SITE(17279)); t26964; });
return a2_18433;
}
// function 67200
Value w1755(const Call& c) { (void)c;     Value a2_18435 = c[0]; Value i_18436 = c[1]; 
(void)({ const double t26967 = 1.0; set(a2_18435, NM(370), Value(t26967), SITE(17283)); t26967; });
(void)({ const Value t26969 = ({ const Value t26968 = (equal(i_18436, Value(2.0)) ? TX(1199) : TX(1188)); set(a2_18435, NM(361), t26968, SITE(17284)); t26968; }); set(a2_18435, NM(698), t26969, SITE(17285)); t26969; });
return undefined;
}
// function 67507
static Sleeper g1787(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18547 = c[0]; 
Value a2_18548 = ({ const Value t27587 = S44_18547; ({ const Value t27588[] = {({ const Value t27589 = S44_18547; ({ const Value t27590[] = {TX(1123), TX(1346), TX(1130), TX(1169)}; invoke(t27589, NM(1137), SITE(17675), t27590, uint32_t(4)); }); }), ({ const Value t27591 = S44_18547; ({ const Value t27592[] = {TX(13), TX(9)}; invoke(t27591, NM(1137), SITE(17676), t27592, uint32_t(2)); }); })}; invoke(t27587, NM(1138), SITE(17677), t27588, uint32_t(2)); }); }); Value k_18549 = (truthy(({ const Value t27595 = S44_18547; ({ const Value t27596[] = {Value(0.4)}; invoke(t27595, NM(124), SITE(17679), t27596, uint32_t(1)); }); })) ? ({ const Value t27593 = S44_18547; ({ const Value t27594[] = {TX(1403), TX(13)}; invoke(t27593, NM(1138), SITE(17678), t27594, uint32_t(2)); }); }) : null);
(void)({ const Value t27597 = ({ 0.0; undefined; }); set(a2_18548, NM(84), t27597, SITE(17680)); t27597; });
if (truthy(k_18549)) {
{
(void)({ const Value t27598 = ({ 0.0; undefined; }); set(k_18549, NM(84), t27598, SITE(17681)); t27598; });
(void)({ const Value t27599 = S44_18547; ({ const Value t27600[] = {({ const Value t27601 = k_18549; ({ const Value t27602[] = {add(get(G.WC_2131, NM(129), SITE(17682)), Value(2.2)), Value(23.9), G.slow2_2169}; invoke(t27601, NM(1136), SITE(17683), t27602, uint32_t(3)); }); })}; invoke(t27599, NM(453), SITE(17684), t27600, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27603 = a2_18548; ({ const Value t27604[] = {add(get(G.WC_2131, NM(129), SITE(17685)), Value(1.25)), Value(24.2), G.slow2_2169}; invoke(t27603, NM(1136), SITE(17686), t27604, uint32_t(3)); }); })});
(void)({ const double t27605 = (-1.0); set(a2_18548, NM(370), Value(t27605), SITE(17687)); t27605; });
(void)(co_await Each{({ const Value t27606 = a2_18548; ({ const Value t27607[] = {TX(117), Value(2.0)}; invoke(t27606, NM(1140), SITE(17688), t27607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27608 = a2_18548; ({ const Value t27609[] = {TX(1379), ({ const Value t27610 = S44_18547; ({ const Value t27611[] = {Value(6.0), Value(10.0)}; invoke(t27610, NM(126), SITE(17689), t27611, uint32_t(2)); }); })}; invoke(t27608, NM(1140), SITE(17690), t27609, uint32_t(2)); }); })});
(void)({ const Value t27612 = S44_18547; ({ const Value t27613[] = {TX(1587), Value((-22.0)), a2_18548}; invoke(t27612, NM(1122), SITE(17691), t27613, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27614 = a2_18548; ({ const Value t27615[] = {TX(1265), Value(1.4)}; invoke(t27614, NM(1140), SITE(17692), t27615, uint32_t(2)); }); })});
if (truthy(k_18549)) {
{
(void)(co_await Each{({ const Value t27616 = k_18549; ({ const Value t27617[] = {add(get(G.WC_2131, NM(129), SITE(17693)), Value(1.6)), Value(24.1), G.slow2_2169}; invoke(t27616, NM(1136), SITE(17694), t27617, uint32_t(3)); }); })});
(void)({ const double t27618 = (-1.0); set(k_18549, NM(370), Value(t27618), SITE(17695)); t27618; });
(void)(co_await Each{({ const Value t27619 = S44_18547; ({ const Value t27620[] = {({ const Value t27621 = a2_18548; ({ const Value t27622[] = {TX(1238), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27621, NM(1140), SITE(17696), t27622, uint32_t(3)); }); }), ({ const Value t27623 = k_18549; ({ const Value t27624[] = {TX(637), Value(5.0)}; invoke(t27623, NM(1140), SITE(17697), t27624, uint32_t(2)); }); })}; invoke(t27619, NM(292), SITE(17698), t27620, uint32_t(2)); }); })});
(void)({ const Value t27625 = S44_18547; ({ const Value t27626[] = {TX(1587), Value((-22.0)), k_18549}; invoke(t27625, NM(1122), SITE(17699), t27626, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27627 = k_18549; ({ const Value t27628[] = {TX(1408), Value(1.4)}; invoke(t27627, NM(1140), SITE(17700), t27628, uint32_t(2)); }); })});
(void)({ const Value t27629 = S44_18547; ({ const Value t27630[] = {({ const Value t27631 = k_18549; ({ const Value t27632[] = {Value(1.0), G.slow2_2169}; invoke(t27631, NM(143), SITE(17701), t27632, uint32_t(2)); }); })}; invoke(t27629, NM(453), SITE(17702), t27630, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27633 = a2_18548; ({ const Value t27634[] = {Value(1.0), G.slow2_2169}; invoke(t27633, NM(143), SITE(17703), t27634, uint32_t(2)); }); })});
co_return undefined;
}
Value w1787(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1787(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 67816
static Sleeper g1823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18645 = c[0]; Value a2_18646 = c[1]; Value secs2_18647 = c[2]; 
if (equal(({ Value t28228; t28228 = ({ const Value t28230 = ({ const Value t28229 = get(S44_18645, NM(1093), SITE(18088)); if (t28229.none()) goto L28227; get(t28229, NM(219), SITE(18089)); }); if (t28230.none()) goto L28227; get(t28230, NM(104), SITE(18090)); }); L28227: t28228; }), TX(191))) {
{
(void)(co_await Each{({ const Value t28231 = a2_18646; ({ const Value t28232[] = {TX(1125), secs2_18647, made(SHAPE(182), {TX(1078)})}; invoke(t28231, NM(1140), SITE(18091), t28232, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t28233 = S44_18645; ({ const Value t28234[] = {TX(751), Value((-28.0)), a2_18646}; invoke(t28233, NM(1122), SITE(18092), t28234, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28235 = a2_18646; ({ const Value t28236[] = {TX(1214), secs2_18647, made(SHAPE(182), {TX(1215)})}; invoke(t28235, NM(1140), SITE(18093), t28236, uint32_t(3)); }); })});
if (truthy(({ const Value t28237 = S44_18645; ({ const Value t28238[] = {Value(0.25)}; invoke(t28237, NM(124), SITE(18094), t28238, uint32_t(1)); }); }))) {
{
(void)({ const Value t28239 = S44_18645; ({ const Value t28240[] = {TX(1159), Value((-20.0)), a2_18646}; invoke(t28239, NM(1122), SITE(18095), t28240, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28241 = a2_18646; ({ const Value t28242[] = {TX(1159), Value(1.6)}; invoke(t28241, NM(1140), SITE(18096), t28242, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28243 = a2_18646; ({ const Value t28244[] = {TX(1216), Value(0.9)}; invoke(t28243, NM(1140), SITE(18097), t28244, uint32_t(2)); }); })});
co_return undefined;
}
Value w1823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 69123
Value f1836(Value P15_18728) { Globals& G = *now_; 
Value MO_18729 = listed({TX(191)});
(void)({ Value t28745 = made(SHAPE(349), {TX(638), Value(3.0)}); f1837(TX(1750), 0.0, t28745, Value(function(w1840, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28746 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(3.0)}); f1837(TX(1751), 0.0, t28746, Value(function(w1841, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28747 = made(SHAPE(349), {listed({TX(1120), TX(1129)}), Value(6.0)}); f1837(TX(1752), 0.0, t28747, Value(function(w1842, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28748 = made(SHAPE(349), {listed({TX(1129), TX(1120), TX(638)}), Value(5.0)}); f1837(TX(1753), 0.0, t28748, Value(function(w1843, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28749 = made(SHAPE(349), {listed({TX(1129), TX(1120)}), Value(7.0)}); f1837(TX(1754), 0.0, t28749, Value(function(w1849, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28750 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(4.0)}); f1837(TX(1755), 2.0, t28750, Value(function(w1854, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28751 = made(SHAPE(349), {listed({TX(1129), TX(638)}), Value(4.0)}); f1837(TX(1756), 1.0, t28751, Value(function(w1855, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28752 = made(SHAPE(363), {listed({TX(638), TX(1129)}), Value(6.0), TX(1721)}); f1837(TX(1757), 2.0, t28752, Value(function(w1858, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28753 = made(SHAPE(363), {listed({TX(1129), TX(638)}), Value(6.0), TX(1721)}); f1837(TX(1758), 3.0, t28753, Value(function(w1863, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28754 = made(SHAPE(364), {TX(1120), Value(1.0), TX(1721), Value(true)}); f1837(TX(1759), 3.0, t28754, Value(function(w1866, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28755 = made(SHAPE(349), {listed({TX(1120), TX(1129)}), Value(5.0)}); f1838(TX(1760), 0.0, t28755, Value(function(w1867, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28756 = made(SHAPE(349), {listed({TX(638), TX(1129), TX(1120)}), Value(3.4)}); f1838(TX(1761), 0.0, t28756, Value(function(w1874, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28757 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(3.0)}); f1839(TX(1762), 0.0, t28757, Value(function(w1875, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28758 = made(SHAPE(352), {TX(638), Value(1.0), TX(1706)}); f1839(TX(1763), 0.0, t28758, Value(function(w1876, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28759 = made(SHAPE(349), {listed({TX(1129), TX(1120)}), Value(5.0)}); f1838(TX(1764), 1.0, t28759, Value(function(w1877, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28760 = made(SHAPE(349), {listed({TX(638), TX(1129), TX(1120)}), Value(6.0)}); f1838(TX(1765), 1.0, t28760, Value(function(w1878, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28761 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(6.0)}); f1838(TX(1766), 1.0, t28761, Value(function(w1885, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28762 = made(SHAPE(349), {listed({TX(1129), TX(1120)}), Value(5.0)}); f1838(TX(1767), 1.0, t28762, Value(function(w1892, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28763 = made(SHAPE(363), {TX(638), Value(6.0), TX(1721)}); f1838(TX(1768), 2.0, t28763, Value(function(w1893, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28764 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(4.0)}); f1838(TX(1769), 2.0, t28764, Value(function(w1899, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ Value t28765 = made(SHAPE(363), {listed({TX(638), TX(1129)}), Value(6.0), TX(1721)}); f1838(TX(1770), 3.0, t28765, Value(function(w1902, "", 1, {}, 0)), P15_18728, MO_18729); });
(void)({ G.idle_7561; undefined; });
return undefined;
}
// function 69460
Value w1897(const Call& c) { (void)c;   const Value S44_18874 = c.fn->held_()[0];  Value a2_18882 = c[0]; 
return ({ const Value t29627 = a2_18882; ({ const Value t29628[] = {({ const Value t29629 = S44_18874; ({ const Value t29630[] = {TX(1137), TX(1183), TX(1182)}; invoke(t29629, NM(1137), SITE(19006), t29630, uint32_t(3)); }); }), Value(2.6)}; invoke(t29627, NM(1140), SITE(19007), t29628, uint32_t(2)); }); });
}
// loose3 80351
Value f2180(Value q2_21421, Value S44_21333) { 
return ({ const Value t34632 = ({ const Value t34630 = get(S44_21333, NM(97), SITE(22303)); !truthy(t34630) ? t34630 : Value(less(get(q2_21421, NM(58), SITE(22304)), Value(0.3), 0)); }); !truthy(t34632) ? t34632 : Value(less(({ Value t34631 = get(q2_21421, NM(126), SITE(22305)); add(t34631, get(q2_21421, NM(302), SITE(22306))); }), Value(2.1), 0)); });
}
Value w2180(const Call& c) { (void)c; const Value S44_21333 = c.fn->held_()[0]; return Value(f2180(c[0], S44_21333)); }
// function 80359
Value w2190(const Call& c) { (void)c;   Box* l_21430 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21431 = c[0]; 
return Value(({ Value t34638 = get(q2_21431, NM(126), SITE(22314)); less(t34638, add(l_21430->v, Value(0.55)), 1); }));
}
// cone 81441
Value f2272(Value K2_22112, Value x_22113, double y02_22114, double y12_22115, double w0_22116, double w1_22117, Value col_22118, double a2_22119) { 
if ((a2_22119 < 0.008)) {
return undefined;
}
const Value t35840 = K2_22112; needObject(t35840); Value c2_22120 = get(t35840, NM(186), SITE(22840)); Value css12_22121 = get(t35840, NM(479), SITE(22841)); Value g_22122 = ({ const Value t35841 = c2_22120; ({ const Value t35842[] = {Value(0.0), Value(y02_22114), Value(0.0), Value(y12_22115)}; invoke(t35841, NM(301), SITE(22842), t35842, uint32_t(4)); }); });
double q2_22123 = ((a2_22119 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t35843 = g_22122; ({ const Value t35844[] = {Value(0.0), ({ const Value t35845[] = {col_22118, Value(((a2_22119 * 0.42) * q2_22123))}; call(css12_22121, undefined, t35845, uint32_t(2)); })}; invoke(t35843, NM(45), SITE(22843), t35844, uint32_t(2)); }); });
(void)({ const Value t35846 = g_22122; ({ const Value t35847[] = {Value(0.45), ({ const Value t35848[] = {col_22118, Value(((a2_22119 * 0.26) * q2_22123))}; call(css12_22121, undefined, t35848, uint32_t(2)); })}; invoke(t35846, NM(45), SITE(22844), t35847, uint32_t(2)); }); });
(void)({ const Value t35849 = g_22122; ({ const Value t35850[] = {Value(1.0), ({ const Value t35851[] = {col_22118, Value(((a2_22119 * 0.14) * q2_22123))}; call(css12_22121, undefined, t35851, uint32_t(2)); })}; invoke(t35849, NM(45), SITE(22845), t35850, uint32_t(2)); }); });
(void)({ const Value t35852 = g_22122; set(c2_22120, NM(27), t35852, SITE(22846)); t35852; });
double n3_22124 = ((a2_22119 > 0.04) ? 7.0 : 3.0);
{ double i_22125 = 1.0;
for (; (i_22125 <= n3_22124); (i_22125 = (i_22125 + 1.0))) {
{
double e_22126 = (i_22125 / n3_22124);
(void)({ const Value t35854 = c2_22120; invoke(t35854, NM(119), SITE(22847), nullptr, uint32_t(0)); });
(void)({ const Value t35855 = c2_22120; ({ const Value t35856[] = {Value((num(x_22113) - w0_22116)), Value(y02_22114)}; invoke(t35855, NM(326), SITE(22848), t35856, uint32_t(2)); }); });
(void)({ const Value t35857 = c2_22120; ({ const Value t35858[] = {add(x_22113, Value(w0_22116)), Value(y02_22114)}; invoke(t35857, NM(276), SITE(22849), t35858, uint32_t(2)); }); });
(void)({ const Value t35859 = c2_22120; ({ const Value t35860[] = {add(x_22113, Value((w1_22117 * e_22126))), Value(y12_22115)}; invoke(t35859, NM(276), SITE(22850), t35860, uint32_t(2)); }); });
(void)({ const Value t35861 = c2_22120; ({ const Value t35862[] = {Value((num(x_22113) - (w1_22117 * e_22126))), Value(y12_22115)}; invoke(t35861, NM(276), SITE(22851), t35862, uint32_t(2)); }); });
(void)({ const Value t35863 = c2_22120; invoke(t35863, NM(204), SITE(22852), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// show4 83227
Value f2304(Value q2_22682, Box* f3_22208, Box* dz_22200, Box* PX_22223, Box* PY_22224, Value world_22189, Box* airy2_22286, Box* tone3_22288, Box* L5_22245, Value MATS_22275, Value line__22285, Box* win3_22267, Box* c2_22187, Box* time_22202, Box* bot_22221, Box* big4_22292, Box* here3_22215, Box* land3_22205, Box* turn8_22204, Value box11_22188, Box* right3_22222, Box* hour_22263, Box* k_22207, Box* rests_22191, Box* carX_22218, Box* s2_22210, Value st6_22190, Box* yh_22220, Box* H0_22217, Box* ground9_22281, Box* gone__22203, Box* keep4_22299, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* v_22197, Box* vel_22196, Box* X0_22323, Box* X1_22324, Box* line10_22284, Box* pale2_22283, Box* white2_22239, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* frost_22278, Box* dry6_22279, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295, Box* SOFT11_22248, Box* LEAFS2_22273, Box* WX_22246, Box* note2_22293, Box* snowy7_22277, Box* mo_22194, Box* need3_22253, Box* LIT6_22330, Box* facing_22232, Box* w_22192) { 
if (truthy(get(q2_22682, NM(451), SITE(24300)))) { (void)({ const Value t37866 = q2_22682; invoke(t37866, NM(451), SITE(24301), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22682, NM(603), SITE(24302)))) { (void)f2435(q2_22682, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, airy2_22286, tone3_22288, L5_22245, MATS_22275, line__22285, win3_22267, c2_22187, time_22202, bot_22221, big4_22292, here3_22215, land3_22205, turn8_22204, box11_22188, right3_22222, hour_22263, k_22207, carX_22218, s2_22210, st6_22190, yh_22220, H0_22217, ground9_22281, gone__22203, keep4_22299, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, X0_22323, X1_22324, line10_22284, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295);
 } else { (void)f2457(q2_22682, rests_22191, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, land3_22205, line10_22284, airy2_22286, tone3_22288, L5_22245, c2_22187, SOFT11_22248, herd_22416, time_22202, here3_22215, dust2_22417, veh_22460, turn8_22204, white2_22239, blinkOn_22418, folk4_22412, looks_22411, RG_22201, v_22197, s2_22210, frost_22278, LEAFS2_22273, stroll2_22413, st6_22190, carX_22218, yh_22220, H0_22217, keep4_22299, big4_22292, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, lives_22408, animal_22414, headlamp_22462, near14_22339, clearOf_22346, kit__22295, WX_22246, note2_22293, gone__22203, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
 }
 }
return undefined;
}
// function 83477
Value w2331(const Call& c) { (void)c;   const double lit8_22820 = num(c.fn->held_()[0]);  Value v2_22905 = c[0]; 
return Value(((num(v2_22905) * lit8_22820) * 0.72));
}
// function 83801
Value w2360(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38811 = c2_22187->v; invoke(t38811, NM(204), SITE(24717), nullptr, uint32_t(0)); });
}
// see3 84417
Value f2417(Value T7_23552) { Globals& G = *now_; 
return ({ const Value t39826[] = {Value(((num(T7_23552) - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t39826, uint32_t(1)); });
}
// winter3 84486
Value f2428(Value l_23599, Value name_23600, Value z_23601, double blur3_23602, Box* tone3_22288, Box* L5_22245, Box* c2_22187, Box* WX_22246, Box* frost_22278, Box* ground9_22281, Box* snowy7_22277, Box* white2_22239, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
Value list5_23603 = ({ Value t39862 = G.SHAPES2_2685; element(t39862, (equal(name_23600, TX(1982)) ? TX(32) : (equal(name_23600, TX(1985)) ? TX(1002) : TX(1952)))); }); Value wood5_23604 = ({ const Value t39863[] = {f2613(z_23601, ({ const Value t39864 = L5_22245->v; ({ const Value t39865[] = {(equal(name_23600, TX(1985)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t39864, NM(193), SITE(25345), t39865, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(25346)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(25347))))))}; call(G.mixc3_2579, undefined, t39863, uint32_t(3)); }); double soft9_23605 = (1.0 / (1.0 + (blur3_23602 / 10.0)));
for (Walk t39866(listed({Value(0.0), Value(1.0)})); t39866.next();) { Value pass2_23606 = t39866.now();
{
(void)({ const Value t39867 = c2_22187->v; invoke(t39867, NM(119), SITE(25348), nullptr, uint32_t(0)); });
double W9_23607 = 0.0;
{ double i_23608 = 0.0;
for (; ({ double t39869 = i_23608; less(Value(t39869), lengthOf(l_23599, SITE(25349)), 0); }); (void)(i_23608 = (i_23608 + 5.0))) {
{
Value X_23609 = element(l_23599, (i_23608 + 1.0)); Value Y2_23610 = element(l_23599, (i_23608 + 2.0)); Value T7_23611 = element(l_23599, (i_23608 + 3.0)); Value q2_23612 = element(list5_23603, ({ Value t39872 = ({ double t39871 = ({ Value t39870 = element(l_23599, (i_23608 + 4.0)); Jmod(num(t39870), num(lengthOf(list5_23603, SITE(25350)))); }); add(Value(t39871), lengthOf(list5_23603, SITE(25351))); }); Jmod(num(t39872), num(lengthOf(list5_23603, SITE(25352)))); })); double turn9_23613 = (truthy(double(i32(num(element(l_23599, (i_23608 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_23614 = (less(T7_23611, Value(34.0), 0) ? 1.0 : 0.0); double lean6_23615 = (truthy(WX_22246->v) ? (num(({ const Value t39873 = WX_22246->v; ({ const Value t39874[] = {X_23609, element(l_23599, (i_23608 + 4.0)), name_23600}; invoke(t39873, NM(683), SITE(25353), t39874, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_23607 = Jmax(W9_23607, num(T7_23611)));
for (Walk t39875(q2_23612); t39875.next();) { const Value t39876 = listOf(t39875.now()); Value a2_23616 = element(t39876, 0.0); Value b_23617 = element(t39876, 1.0); Value e_23618 = element(t39876, 2.0); Value g_23619 = element(t39876, 3.0); Value deep5_23620 = element(t39876, 4.0);
{
if ((!equal(Value((less(deep5_23620, Value(2.0), 1) ? 0.0 : 1.0)), pass2_23606) || less(deep5_23620, Value(cut3_23614), 0))) {
continue;
}
(void)({ const Value t39877 = c2_22187->v; ({ const Value t39878[] = {add(X_23609, Value((({ double t39879 = (num(a2_23616) * turn9_23613); (t39879 + ((lean6_23615 * num(b_23617)) * num(b_23617))); }) * num(T7_23611)))), Value((num(Y2_23610) - (num(b_23617) * num(T7_23611))))}; invoke(t39877, NM(326), SITE(25354), t39878, uint32_t(2)); }); });
(void)({ const Value t39880 = c2_22187->v; ({ const Value t39881[] = {add(X_23609, Value((({ double t39882 = (num(e_23618) * turn9_23613); (t39882 + ((lean6_23615 * num(g_23619)) * num(g_23619))); }) * num(T7_23611)))), Value((num(Y2_23610) - (num(g_23619) * num(T7_23611))))}; invoke(t39880, NM(276), SITE(25355), t39881, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t39883 = TX(225); set(c2_22187->v, NM(325), t39883, SITE(25356)); t39883; });
(void)({ Value t39886 = c2_22187->v; ({ const Value t39885 = ({ const Value t39884[] = {(truthy(pass2_23606) ? f2609(wood5_23604, Value(0.18), snowy7_22277, white2_22239) : wood5_23604), Value(((truthy(pass2_23606) ? 0.66 : 0.95) * soft9_23605))}; call(G.css2_2578, undefined, t39884, uint32_t(2)); }); set(t39886, NM(289), t39885, SITE(25357)); t39885; }); });
(void)({ Value t39891 = c2_22187->v; ({ const Value t39890 = (truthy(pass2_23606) ? ({ const Value t39887[] = {Value((W9_23607 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t39887, uint32_t(3)); }) : (equal(name_23600, TX(1985)) ? ({ const Value t39888[] = {Value((W9_23607 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_264, undefined, t39888, uint32_t(3)); }) : ({ const Value t39889[] = {Value((W9_23607 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_264, undefined, t39889, uint32_t(3)); }))); set(t39891, NM(290), t39890, SITE(25358)); t39890; }); });
(void)({ const Value t39892 = c2_22187->v; invoke(t39892, NM(291), SITE(25359), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39893 = TX(241); set(c2_22187->v, NM(325), t39893, SITE(25360)); t39893; });
return undefined;
}
// dry6 82297
Value f2610(Value q2_24847, Value world_22189, Box* bare6_22236, Box* doy_22234, Box* here3_22215) { Globals& G = *now_; 
return (truthy(get(get(world_22189, NM(104), SITE(27360)), NM(1079), SITE(27361))) ? q2_24847 : ({ const Value t43301[] = {get(get(world_22189, NM(104), SITE(27357)), NM(80), SITE(27358)), ({ const Value t43302[] = {q2_24847, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_22236->v) * 0.3))}; call(G.mixc3_2579, undefined, t43302, uint32_t(3)); }), doy_22234->v, get(here3_22215->v, NM(42), SITE(27359))}; call(G.straw2_1600, undefined, t43301, uint32_t(4)); }));
}
Value w2610(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2610(c[0], world_22189, bare6_22236, doy_22234, here3_22215)); }
// tone3 82299
Value f2613(Value z_24850, Value q2_24851, Box* ground9_22281, Box* L5_22245, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; if (missing(q2_24851)) q2_24851 = ground9_22281->v; 
return ({ const Value t43308[] = {q2_24851, get(L5_22245->v, NM(57), SITE(27365)), Value(f2612(z_24850, airy2_22286, L5_22245, st6_22190, here3_22215))}; call(G.mixc3_2579, undefined, t43308, uint32_t(3)); });
}
Value w2613(const Call& c) { (void)c; Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_22190 = c.fn->held_()[3]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2613(c[0], c[1], ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215)); }
// get 82336
Value w2624(const Call& c) { (void)c;   const Value q2_24877 = c.fn->held_()[0]; const Value v2_24878 = c.fn->held_()[1];   
Value w2_24879 = ({ const Value t43344 = ({ const Value t43342 = ({ const Value t43340 = ({ const Value t43338 = get(construct(global(NM(1619), SITE(27378)), nullptr, uint32_t(0)), NM(1620), SITE(27379)); ({ const Value t43339[] = {TX(2066)}; invoke(t43338, NM(20), SITE(27380), t43339, uint32_t(1)); }); }); ({ const Value t43341[] = {Value(2.0), Value(4.0)}; invoke(t43340, NM(74), SITE(27381), t43341, uint32_t(2)); }); }); ({ const Value t43343[] = {Value(function(w2625, "", 1, {}, 2))}; invoke(t43342, NM(16), SITE(27382), t43343, uint32_t(1)); }); }); ({ const Value t43345[] = {TX(2067)}; invoke(t43344, NM(17), SITE(27383), t43345, uint32_t(1)); }); });
(void)({ Value t43349 = global(NM(1617), SITE(27385)); Value t43350 = add(add(q2_24877, TX(67)), w2_24879); ({ const Value t43348 = add(({ const Value t43347 = ({ Value t43346 = global(NM(1617), SITE(27384)); element(t43346, add(add(q2_24877, TX(67)), w2_24879)); }); truthy(t43347) ? t43347 : Value(0.0); }), Value(1.0)); put(t43349, t43350, t43348); t43348; }); });
return v2_24878;
}
// function 83064
Value w2677(const Call& c) { (void)c;   const Value R6_25068 = c.fn->held_()[0]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25065 = num(c.fn->held_()[4]); const double u2_25103 = num(c.fn->held_()[5]); const double q2_25104 = num(c.fn->held_()[6]);  Value k2_25118 = c[0]; Value way4_25119 = c[1]; 
return (truthy(f2672(k2_25118, R6_25068, land3_22205, n3_25062, f3_22208, i0_25065)) ? Value(1.0) : f2675(k2_25118, way4_25119, u2_25103, q2_25104));
}
// r4 92090
Value f2864(double q2_26302, Value sd_26284, Box* g_26293, Value n3_26274) { Globals& G = *now_; 
return ({ const Value t45914[] = {sd_26284, Value((1800.0 + q2_26302)), g_26293->v, n3_26274}; call(G.hash_268, undefined, t45914, uint32_t(4)); });
}
// function 92685
Value w2927(const Call& c) { (void)c;   const double X_26670 = num(c.fn->held_()[0]); const double G23_26664 = num(c.fn->held_()[1]);  Value t_26673 = c[0]; 
return Value(((equal(get(t_26673, NM(83), SITE(29572)), TX(486)) && less(Value(X_26670), add(get(t_26673, NM(103), SITE(29573)), Value(60.0)), 1)) && ((X_26670 + G23_26664) < (num(get(t_26673, NM(101), SITE(29574))) - 60.0))));
}
// function 97341
Value w2972(const Call& c) { (void)c;   const double W9_27045 = num(c.fn->held_()[0]); const double H7_27047 = num(c.fn->held_()[1]); const Value r4_27043 = c.fn->held_()[2]; Box* g_27042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_27020 = c.fn->held_()[4]; const Value sd_27023 = c.fn->held_()[5];  Value K3_27053 = c[0]; Value P15_27054 = c[1]; 
return ({ Value t47561 = ({ Value t47560 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t47560, double(i32((num(f2970(Value(4.0), sd_27023, zr_27020, g_27042)) * 5.0)) | i32(0.0))); }); f2882(K3_27053, P15_27054, Value(W9_27045), Value(H7_27047), t47561, double(i32(num(add(Value((num(g_27042->v) * 7.0)), zr_27020))) & i32(1023.0)), undefined); });
}
// out10 101393
Value f3110(Value c2_27975, Value l_27983) { 
(void)({ const Value t49537 = c2_27975; invoke(t49537, NM(119), SITE(31283), nullptr, uint32_t(0)); });
(void)({ const Value t49538 = l_27983; ({ const Value t49539[] = {Value(function(w3111, "", 2, {c2_27975}, 2))}; invoke(t49538, NM(21), SITE(31284), t49539, uint32_t(1)); }); });
(void)({ const Value t49540 = c2_27975; invoke(t49540, NM(277), SITE(31285), nullptr, uint32_t(0)); });
return undefined;
}
// function 101508
Value w3121(const Call& c) { (void)c;     Value o_28107 = c[0]; 
return ({ const Value t49825 = get(o_28107, NM(1688), SITE(31428)); truthy(t49825) ? t49825 : Value(0.0); });
}
// stupas 103790
Value f3182(Value K2_28678, Value z_28679, Value i0_28680, Value N8_28681, Value x02_28682, Value dx_28683, Value SP_28684, Value Y_28685) { Globals& G = *now_; 
const Value t51028 = listOf(element(G.FIELD3_3292, z_28679)); Value G23_28686 = element(t51028, 0.0); Value p_28687 = element(t51028, 1.0); Value lo_28688 = element(t51028, 2.0); Value hi_28689 = element(t51028, 3.0); Value pw_28690 = element(t51028, 4.0); Value sd_28691 = get(get(K2_28678, NM(515), SITE(32128)), NM(516), SITE(32129)); double m3_28692 = ({ Value t51029 = get(K2_28678, NM(116), SITE(32130)); (num(t51029) / num(add(z_28679, get(K2_28678, NM(517), SITE(32131))))); }); const Value t51030 = K2_28678; needObject(t51030); Value c2_28693 = get(t51030, NM(186), SITE(32132)); Value L5_28694 = get(t51030, NM(207), SITE(32133)); Value tone3_28695 = get(t51030, NM(372), SITE(32134)); Value mixc18_28696 = get(t51030, NM(480), SITE(32135)); Value css12_28697 = get(t51030, NM(479), SITE(32136)); Value air_28698 = ({ const Value t51031 = K2_28678; ({ const Value t51032[] = {z_28679}; invoke(t51031, NM(519), SITE(32137), t51032, uint32_t(1)); }); }); Value mat5_28699 = Value(function(w3183, "mat5", 1, {css12_28697, mixc18_28696, tone3_28695, z_28679, L5_28694}, 2)); Value block8_28700 = ({ const Value t51033 = get(K2_28678, NM(450), SITE(32138)); ({ const Value t51034[] = {Value(function(w3184, "", 1, {z_28679}, 2))}; invoke(t51033, NM(70), SITE(32139), t51034, uint32_t(1)); }); });
{ Box* i_28703 = box(Value((std::floor(((num(i0_28680) * num(dx_28683)) / num(G23_28686))) - 1.0)));
for (bool t51035 = false;; t51035 = true) { if (t51035) { i_28703 = box(i_28703->v); (i_28703->v = Value((num(i_28703->v) + 1.0)));
 } if (!({ Value t51036 = i_28703->v; less(t51036, Value((std::ceil(((num(add(i0_28680, N8_28681)) * num(dx_28683)) / num(G23_28686))) + 1.0)), 2); })) break;
{
Value r4_28704 = Value(function(w3185, "r4", 1, {sd_28691, z_28679, Value(reinterpret_cast<uint64_t>(i_28703), 0)}, 2)); double X_28705 = (num(({ Value t51037 = add(i_28703->v, Value(0.15)); add(t51037, Value((0.7 * num(f3185(Value(1.0), sd_28691, z_28679, i_28703))))); })) * num(G23_28686)); Value on14_28706 = ({ const Value t51038 = get(K2_28678, NM(515), SITE(32140)); ({ const Value t51039[] = {Value(X_28705), Value(function(w3186, "", 1, {}, 2))}; invoke(t51038, NM(267), SITE(32141), t51039, uint32_t(2)); }); });
if (({ Value t51043 = f3185(Value(0.0), sd_28691, z_28679, i_28703); less(t51043, Value(({ double t51042 = (num(p_28687) * num(on14_28706)); (t51042 * (0.45 + (1.1 * num(({ const Value t51040[] = {({ const Value t51041[] = {sd_28691, Value(2311.0), Value((X_28705 / 1500.0))}; call(G.noise_269, undefined, t51041, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_267, undefined, t51040, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_28707 = ({ const Value t51044[] = {lo_28688, hi_28689, Value(Jpow(num(f3185(Value(2.0), sd_28691, z_28679, i_28703)), num(pw_28690)))}; call(G.mix3_265, undefined, t51044, uint32_t(3)); }); Value x_28708 = ({ const Value t51045 = K2_28678; ({ const Value t51046[] = {Value(X_28705), z_28679}; invoke(t51045, NM(523), SITE(32142), t51046, uint32_t(2)); }); }); double big4_28709 = (num(h4_28707) * m3_28692);
if (truthy(({ const Value t51055 = ({ const Value t51052 = ({ const bool t51049 = (less(x_28708, Value((num(get(get(K2_28678, NM(488), SITE(32143)), NM(7), SITE(32144))) - big4_28709)), 0) || less(x_28708, add(get(K2_28678, NM(526), SITE(32145)), Value(big4_28709)), 1)); t51049 ? Value(t51049) : ({ const Value t51047 = block8_28700; ({ const Value t51048[] = {Value(function(w3187, "", 1, {Value(X_28705), z_28679}, 2))}; invoke(t51047, NM(73), SITE(32146), t51048, uint32_t(1)); }); }); }); truthy(t51052) ? t51052 : Value(!truthy(({ const Value t51050 = K2_28678; ({ const Value t51051[] = {Value(X_28705), Value((less(z_28679, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t51050, NM(530), SITE(32147), t51051, uint32_t(2)); }); }))); }); truthy(t51055) ? t51055 : Value(less(({ const Value t51053 = get(K2_28678, NM(104), SITE(32148)); ({ const Value t51054[] = {Value(X_28705), z_28679}; invoke(t51053, NM(531), SITE(32149), t51054, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_28710 = (less(h4_28707, Value((num(hi_28689) * 0.55)), 1) ? (less(f3185(Value(3.0), sd_28691, z_28679, i_28703), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3185(Value(3.0), sd_28691, z_28679, i_28703), Value(0.34), 0) ? 0.0 : (less(f3185(Value(3.0), sd_28691, z_28679, i_28703), Value(0.62), 0) ? 1.0 : (less(f3185(Value(3.0), sd_28691, z_28679, i_28703), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_28711 = ({ const Value t51056[] = {K2_28678, x_28708, add(element(Y_28685, ({ const Value t51057[] = {Value(Jround(((num(x_28708) - num(x02_28682)) / num(SP_28684)))), Value(0.0), Value((num(N8_28681) - 1.0))}; call(G.clamp4_264, undefined, t51057, uint32_t(3)); })), Value(1.0)), Value(m3_28692), ({ const Value t51058[] = {get(K2_28678, NM(49), SITE(32150)), Value((0.62 * (1.0 - num(air_28698))))}; call(css12_28697, undefined, t51058, uint32_t(2)); }), Value((less(f3185(Value(4.0), sd_28691, z_28679, i_28703), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t51056, uint32_t(6)); });
(void)({ const double t51059 = 0.8; set(c2_28693, NM(290), Value(t51059), SITE(32151)); t51059; });
(void)f3178(K2_28678, P15_28711, 0.0, h4_28707, Value(kind3_28710), mat5_28699, r4_28704, 10.0, (big4_28709 > 17.0));
if ((less(get(L5_28694, NM(65), SITE(32152)), Value(0.05), 1) && ((kind3_28710 == 3.0) || less(f3185(Value(5.0), sd_28691, z_28679, i_28703), Value(0.12), 0)))) {
(void)({ const Value t51060[] = {K2_28678, x_28708, ({ const Value t51061 = P15_28711; ({ const Value t51062[] = {Value((num(h4_28707) * 0.4))}; invoke(t51061, NM(485), SITE(32153), t51062, uint32_t(1)); }); }), Value(((big4_28709 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t51063 = (0.42 * num(get(L5_28694, NM(65), SITE(32154)))); (t51063 * (1.0 - num(air_28698))); }))}; call(G.glow3_3199, undefined, t51060, uint32_t(6)); });
}
}
} }
return undefined;
}
// r4 103793
Value f3185(Value e_28712, Value sd_28691, Value z_28679, Box* i_28703) { Globals& G = *now_; 
return ({ const Value t51071[] = {sd_28691, add(add(Value(2310.0), z_28679), e_28712), i_28703->v}; call(G.hash_268, undefined, t51071, uint32_t(3)); });
}
Value w3185(const Call& c) { (void)c; const Value sd_28691 = c.fn->held_()[0]; const Value z_28679 = c.fn->held_()[1]; Box* i_28703 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3185(c[0], sd_28691, z_28679, i_28703)); }
// q2 108429
Value f3281(double n3_29562, Value sd_29544, double b_29546) { Globals& G = *now_; 
return ({ const Value t52992[] = {sd_29544, Value((3300.0 + n3_29562)), Value(b_29546)}; call(G.hash_268, undefined, t52992, uint32_t(3)); });
}
// ring7 112064
Value f3342(double k_30146, Value c2_30128, Box* i_30142, Value PX_30133, Value q2_30143, Value PY_30134, Value H7_30144) { Globals& G = *now_; 
(void)({ const Value t54079 = c2_30128; invoke(t54079, NM(119), SITE(33832), nullptr, uint32_t(0)); });
{ double e_30147 = 0.0;
for (; (e_30147 <= 40.0); (e_30147 = (e_30147 + 1.0))) {
{
double g_30148 = ({ double t54081 = (e_30147 / 40.0); (t54081 * G.TAU45_3499); }); double w_30149 = ({ double t54082 = (1.0 + (0.1 * std::sin(num(add(Value((g_30148 * 3.0)), i_30142->v))))); (t54082 + (0.06 * std::sin(((g_30148 * 5.0) + (num(i_30142->v) * 2.0))))); }); Value z_30150 = ({ const Value t54083[] = {Value((63.2 + (((6.2 * k_30146) * w_30149) * std::sin(g_30148)))), Value(57.0), Value(71.0)}; call(G.clamp4_264, undefined, t54083, uint32_t(3)); });
(void)({ const Value t54084 = c2_30128; const Value t54085 = element(t54084, (truthy(e_30147) ? TX(257) : TX(258))); ({ const Value t54086[] = {({ const Value t54087[] = {({ Value t54088 = element(q2_30143, 0.0); add(t54088, Value((((num(element(q2_30143, 1.0)) * k_30146) * w_30149) * std::cos(g_30148)))); }), z_30150}; call(PX_30133, undefined, t54087, uint32_t(2)); }), ({ const Value t54089[] = {H7_30144, z_30150}; call(PY_30134, undefined, t54089, uint32_t(2)); })}; call(t54085, t54084, t54086, uint32_t(2)); }); });
}
} }
(void)({ const Value t54090 = c2_30128; invoke(t54090, NM(277), SITE(33833), nullptr, uint32_t(0)); });
return undefined;
}
// over16 112286
Value f3358(Value K2_30338, Value n3_30339, Value z_30340, Value i0_30341, Value N8_30342, Value x02_30343, Value dx_30344, Value SP_30345, Value Y_30346) { Globals& G = *now_; 
(void)({ const Value t54393 = G.view6_3494; ({ const Value t54394[] = {K2_30338, n3_30339, z_30340, i0_30341, N8_30342, x02_30343, dx_30344, SP_30345, Y_30346}; invoke(t54393, NM(159), SITE(34020), t54394, uint32_t(9)); }); });
Value A3_30347 = ({ Value t54395 = get(K2_30338, NM(619), SITE(34021)); element(t54395, get(K2_30338, NM(620), SITE(34022))); }); Value B14_30348 = ({ Value t54396 = get(K2_30338, NM(619), SITE(34023)); element(t54396, get(K2_30338, NM(622), SITE(34024))); });
if (truthy(({ const bool t54397 = (equal(z_30340, Value(95.0)) || equal(z_30340, Value(68.0))); !t54397 ? Value(t54397) : f3359(TX(2254), A3_30347, B14_30348); }))) {
(void)f3144(K2_30338, z_30340, i0_30341, N8_30342, x02_30343, dx_30344, SP_30345, Y_30346, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t54398 = element(G.WET2_3539, z_30340); !truthy(t54398) ? t54398 : f3359(TX(2250), A3_30347, B14_30348); }))) {
(void)f3343(K2_30338, n3_30339, z_30340, i0_30341, N8_30342, dx_30344);
}
if (truthy(({ const bool t54399 = equal(z_30340, Value(68.0)); !t54399 ? Value(t54399) : f3359(TX(2251), A3_30347, B14_30348); }))) {
(void)f3346(K2_30338);
}
if (truthy(({ const Value t54400 = element(G.CANE_3540, z_30340); !truthy(t54400) ? t54400 : f3359(TX(2252), A3_30347, B14_30348); }))) {
(void)f3350(K2_30338, n3_30339, z_30340, i0_30341, N8_30342, x02_30343, dx_30344, SP_30345, Y_30346);
}
if (truthy(({ const bool t54401 = ((equal(z_30340, Value(68.0)) || equal(z_30340, Value(150.0))) || equal(z_30340, Value(260.0))); !t54401 ? Value(t54401) : f3359(TX(2253), A3_30347, B14_30348); }))) {
(void)f3356(K2_30338, n3_30339, z_30340, i0_30341, N8_30342, x02_30343, dx_30344, SP_30345, Y_30346);
}
if (truthy(({ const bool t54402 = (((equal(z_30340, Value(1800.0)) || equal(z_30340, Value(900.0))) || equal(z_30340, Value(480.0))) || equal(z_30340, Value(260.0))); !t54402 ? Value(t54402) : f3359(TX(1994), A3_30347, B14_30348); }))) {
(void)({ const Value t54403[] = {K2_30338, z_30340, i0_30341, N8_30342, x02_30343, dx_30344, SP_30345, Y_30346}; call(G.skyline3_7762, undefined, t54403, uint32_t(8)); });
}
return undefined;
}
Value w3358(const Call& c) { (void)c;  return Value(f3358(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 112390
Value w3366(const Call& c) { (void)c;   const double x_30432 = num(c.fn->held_()[0]);  Value __30433 = c[0]; Value e_30434 = c[1]; 
return listed({listed({Value(((x_30432 - 0.7) + (num(e_30434) * 0.35))), Value(0.1)}), listed({Value(((x_30432 - 0.7) + (num(e_30434) * 0.35))), Value(2.7)})});
}
// fig 117023
Value w3427(const Call& c) { (void)c;   const Value K2_30893 = c.fn->held_()[0]; const double z_30898 = num(c.fn->held_()[1]); const Value Q6_30894 = c.fn->held_()[2]; const Value i_30900 = c.fn->held_()[3];  Value k_30917 = c[0]; Value x_30918 = c[1]; Value y_30919 = c[2]; Value t55950 = c[3]; if (t55950.undef()) t55950 = Value(object()); Value o_30920 = t55950; 
return f3465(K2_30893, null, Value(z_30898), ({ Obj* t55951 = object(4); copyInto(t55951, f3462(Value(f3423(k_30917, Q6_30894, i_30900)))); copyInto(t55951, o_30920); t55951->put(NM(80), Value(Jmod(f3423(k_30917, Q6_30894, i_30900), 97.0))); t55951->put(NM(81), listed({x_30918, y_30919})); Value{t55951}; }), MISSING);
}
// sunLamps 117278
Value f3455(Value K2_31111, Value Q6_31112, double z_31113, double cell3_31114, Value day17_31115, double len3_31116) { Globals& G = *now_; if (missing(len3_31116)) len3_31116 = 0.56; 
if (truthy(get(K2_31111, NM(1728), SITE(35176)))) {
return undefined;
}
const Value t56346 = listOf(({ const Value t56345[] = {K2_31111, Value(z_31113), Value(cell3_31114)}; call(G.span3_3705, undefined, t56345, uint32_t(3)); })); Value x02_31117 = element(t56346, 0.0); Value x12_31118 = element(t56346, 1.0); const Value t56347 = K2_31111; needObject(t56347); Value c2_31119 = get(t56347, NM(186), SITE(35177)); Value col_31120 = ({ const Value t56348 = K2_31111; ({ const Value t56349[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31115}; invoke(t56348, NM(480), SITE(35178), t56349, uint32_t(3)); }); }); double a2_31121 = (0.25 + (0.75 * num(day17_31115)));
{ double i_31122 = std::floor((num(x02_31117) / cell3_31114));
for (; ({ double t56351 = i_31122; (t56351 <= std::ceil((num(x12_31118) / cell3_31114))); }); (i_31122 = (i_31122 + 1.0))) {
{
double X_31123 = (i_31122 * cell3_31114); double R6_31124 = (({ Value t56358 = ({ const Value t56352 = Q6_31112; ({ const Value t56353[] = {Value(X_31123), Value(z_31113)}; invoke(t56352, NM(491), SITE(35179), t56353, uint32_t(2)); }); }); Value t56359 = ({ const Value t56354 = Q6_31112; ({ const Value t56355[] = {Value((X_31123 + (cell3_31114 * len3_31116))), Value(z_31113)}; invoke(t56354, NM(491), SITE(35180), t56355, uint32_t(2)); }); }); Jmin(Jmin(num(t56358), num(t56359)), num(({ const Value t56356 = Q6_31112; ({ const Value t56357[] = {Value((X_31123 + ((cell3_31114 * len3_31116) / 2.0))), Value(z_31113)}; invoke(t56356, NM(491), SITE(35181), t56357, uint32_t(2)); }); }))); }) - 5.0);
if ((R6_31124 < 30.0)) {
continue;
}
Value xa_31125 = ({ const Value t56360 = K2_31111; ({ const Value t56361[] = {Value(X_31123), Value(z_31113)}; invoke(t56360, NM(523), SITE(35182), t56361, uint32_t(2)); }); }); Value xb_31126 = ({ const Value t56362 = K2_31111; ({ const Value t56363[] = {Value((X_31123 + (cell3_31114 * len3_31116))), Value(z_31113)}; invoke(t56362, NM(523), SITE(35183), t56363, uint32_t(2)); }); }); Value y_31127 = ({ const Value t56364 = K2_31111; ({ const Value t56365[] = {add(({ const Value t56366 = Q6_31112; ({ const Value t56367[] = {Value(X_31123)}; invoke(t56366, NM(611), SITE(35184), t56367, uint32_t(1)); }); }), Value(R6_31124)), Value(z_31113)}; invoke(t56364, NM(524), SITE(35185), t56365, uint32_t(2)); }); }); double h4_31128 = Jmax(1.4, ({ double t56368 = (3.0 * num(get(K2_31111, NM(116), SITE(35186)))); (t56368 / num(add(Value(z_31113), get(K2_31111, NM(517), SITE(35187))))); }));
if (less(y_31127, Value((num(get(get(K2_31111, NM(488), SITE(35188)), NM(8), SITE(35189))) - 60.0)), 0)) {
continue;
}
double r4_31129 = (26.0 + (9000.0 / (z_31113 + 90.0))); Value g_31130 = ({ const Value t56369 = c2_31119; ({ const Value t56370[] = {Value(0.0), Value((num(y_31127) - (r4_31129 * 0.3))), Value(0.0), add(y_31127, Value(r4_31129))}; invoke(t56369, NM(301), SITE(35190), t56370, uint32_t(4)); }); });
(void)({ const Value t56371 = g_31130; ({ const Value t56372[] = {Value(0.0), ({ const Value t56373 = K2_31111; ({ const Value t56374[] = {col_31120, Value(0.0)}; invoke(t56373, NM(479), SITE(35191), t56374, uint32_t(2)); }); })}; invoke(t56371, NM(45), SITE(35192), t56372, uint32_t(2)); }); });
(void)({ const Value t56375 = g_31130; ({ const Value t56376[] = {Value(0.24), ({ const Value t56377 = K2_31111; ({ const Value t56378[] = {col_31120, Value((0.34 * a2_31121))}; invoke(t56377, NM(479), SITE(35193), t56378, uint32_t(2)); }); })}; invoke(t56375, NM(45), SITE(35194), t56376, uint32_t(2)); }); });
(void)({ const Value t56379 = g_31130; ({ const Value t56380[] = {Value(1.0), ({ const Value t56381 = K2_31111; ({ const Value t56382[] = {col_31120, Value(0.0)}; invoke(t56381, NM(479), SITE(35195), t56382, uint32_t(2)); }); })}; invoke(t56379, NM(45), SITE(35196), t56380, uint32_t(2)); }); });
(void)({ const Value t56383 = g_31130; set(c2_31119, NM(27), t56383, SITE(35197)); t56383; });
(void)({ const Value t56384 = c2_31119; invoke(t56384, NM(119), SITE(35198), nullptr, uint32_t(0)); });
(void)({ const Value t56385 = c2_31119; ({ const Value t56386[] = {xa_31125, Value((num(y_31127) - (r4_31129 * 0.3)))}; invoke(t56385, NM(326), SITE(35199), t56386, uint32_t(2)); }); });
(void)({ const Value t56387 = c2_31119; ({ const Value t56388[] = {xb_31126, Value((num(y_31127) - (r4_31129 * 0.3)))}; invoke(t56387, NM(276), SITE(35200), t56388, uint32_t(2)); }); });
(void)({ const Value t56389 = c2_31119; ({ const Value t56390[] = {add(xb_31126, Value((r4_31129 * 0.5))), add(y_31127, Value(r4_31129))}; invoke(t56389, NM(276), SITE(35201), t56390, uint32_t(2)); }); });
(void)({ const Value t56391 = c2_31119; ({ const Value t56392[] = {Value((num(xa_31125) - (r4_31129 * 0.5))), add(y_31127, Value(r4_31129))}; invoke(t56391, NM(276), SITE(35202), t56392, uint32_t(2)); }); });
(void)({ const Value t56393 = c2_31119; invoke(t56393, NM(204), SITE(35203), nullptr, uint32_t(0)); });
(void)({ const Value t56398 = ({ const Value t56394 = K2_31111; ({ const Value t56395[] = {({ const Value t56396 = K2_31111; ({ const Value t56397[] = {col_31120, G.WHITE20_3702, Value(0.5)}; invoke(t56396, NM(480), SITE(35204), t56397, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_31115))))}; invoke(t56394, NM(479), SITE(35205), t56395, uint32_t(2)); }); }); set(c2_31119, NM(27), t56398, SITE(35206)); t56398; });
(void)({ const Value t56399 = c2_31119; ({ const Value t56400[] = {xa_31125, Value((num(y_31127) - (h4_31128 / 2.0))), Value((num(xb_31126) - num(xa_31125))), Value(h4_31128)}; invoke(t56399, NM(46), SITE(35207), t56400, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 117700
Value w3494(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; const Value U2_31331 = c.fn->held_()[2]; const Value it_31411 = c.fn->held_()[3]; const double C7_31409 = num(c.fn->held_()[4]); const double z_31406 = num(c.fn->held_()[5]); const Value r4_31403 = c.fn->held_()[6]; const Value i_31402 = c.fn->held_()[7];   
return f3422(K2_31316, Q6_31317, U2_31331, it_31411, C7_31409, z_31406, r4_31403, i_31402, G.KIOSK_3729);
}
// paint 118770
Value w3626(const Call& c) { (void)c;     Value q2_32158 = c[0]; 
return q2_32158;
}
// lightOn 118883
Value f3643(Value E2_32234, double az_32235, double el2_32236, Value body3_32237) { Globals& G = *now_; 
Value s2_32238 = ({ const Value t59054 = body3_32237; truthy(t59054) ? t59054 : get(get(E2_32234, NM(544), SITE(36864)), NM(501), SITE(36865)); }); double da_32239 = (num(get(s2_32238, NM(550), SITE(36866))) - az_32235); double x_32240 = (std::cos(num(get(s2_32238, NM(547), SITE(36867)))) * std::sin(da_32239)); double z_32241 = (std::cos(num(get(s2_32238, NM(547), SITE(36868)))) * std::cos(da_32239)); double y_32242 = std::sin(num(get(s2_32238, NM(547), SITE(36869)))); double up6_32243 = ((y_32242 * std::cos(el2_32236)) - (z_32241 * std::sin(el2_32236))); double to2_32244 = ((y_32242 * std::sin(el2_32236)) + (z_32241 * std::cos(el2_32236)));
return listed({Value(({ double t59055 = (Jround(((std::atan2((-up6_32243), x_32240) / G.TAU50_3750) * 40.0)) / 40.0); (t59055 * G.TAU50_3750); })), Value((Jround((num(({ const Value t59056[] = {Value(((1.0 - to2_32244) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_264, undefined, t59056, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// flash2 119220
Value f3658(Value K2_32445) { Globals& G = *now_; 
const Value t59418 = K2_32445; needObject(t59418); Value w_32446 = get(t59418, NM(515), SITE(37088)); Value time_32447 = get(t59418, NM(507), SITE(37089)); Value s2_32448 = get(t59418, NM(103), SITE(37090)); Value c2_32449 = get(t59418, NM(186), SITE(37091)); Value L5_32450 = get(t59418, NM(207), SITE(37092)); Value f3_32451 = get(t59418, NM(116), SITE(37093)); Value dz_32452 = get(t59418, NM(517), SITE(37094)); Value e_32453 = f3638(get(w_32446, NM(516), SITE(37095)), TX(2355), time_32447);
if (!truthy(e_32453)) {
return undefined;
}
Value m3_32454 = ({ const Value t59419 = G.kept10_3767; ({ const Value t59420[] = {w_32446}; invoke(t59419, NM(75), SITE(37096), t59420, uint32_t(1)); }); });
if (!truthy(m3_32454)) {
(void)({ const Value t59421 = G.kept10_3767; ({ const Value t59422[] = {w_32446, (m3_32454 = Value(object()))}; invoke(t59421, NM(76), SITE(37097), t59422, uint32_t(2)); }); });
}
if (({ Value t59426 = ({ Value t59424; t59424 = ({ const Value t59425 = get(m3_32454, NM(399), SITE(37098)); if (t59425.none()) goto L59423; get(t59425, NM(126), SITE(37099)); }); L59423: t59424; }); !equal(t59426, get(e_32453, NM(126), SITE(37100))); })) {
(void)({ Value t59430 = m3_32454; ({ const Value t59429 = made(SHAPE(588), {get(e_32453, NM(126), SITE(37101)), add(s2_32448, Value(((num(({ const Value t59427 = e_32453; ({ const Value t59428[] = {Value(4.0)}; invoke(t59427, NM(61), SITE(37102), t59428, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t59430, NM(399), t59429, SITE(37103)); t59429; }); });
}
Value X_32455 = get(get(m3_32454, NM(399), SITE(37104)), NM(481), SITE(37105)); double z_32456 = 3300.0; Value x_32457 = ({ const Value t59431 = K2_32445; ({ const Value t59432[] = {X_32455, Value(z_32456)}; invoke(t59431, NM(523), SITE(37106), t59432, uint32_t(2)); }); }); Value y_32458 = ({ const Value t59433 = K2_32445; ({ const Value t59434[] = {({ const Value t59435 = get(K2_32445, NM(104), SITE(37107)); ({ const Value t59436[] = {X_32455, Value(z_32456)}; invoke(t59435, NM(81), SITE(37108), t59436, uint32_t(2)); }); }), Value(z_32456)}; invoke(t59433, NM(524), SITE(37109), t59434, uint32_t(2)); }); }); double k_32459 = (num(f3_32451) / num(add(Value(z_32456), dz_32452))); Value t_32460 = get(e_32453, NM(174), SITE(37110));
if ((std::fabs((num(X_32455) - num(s2_32448))) > 5000.0)) {
return undefined;
}
if (less(t_32460, Value(0.5), 0)) {
{
double a2_32464 = (less(t_32460, Value(0.06), 0) ? (num(t_32460) / 0.06) : std::exp(((-(num(t_32460) - 0.06)) * 8.0)));
(void)({ const Value t59437[] = {c2_32449, x_32457, Value((num(y_32458) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_32464)}; call(G.lamp6_3769, undefined, t59437, uint32_t(6)); });
(void)({ const Value t59438[] = {c2_32449, x_32457, Value((num(y_32458) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32464)}; call(G.dot2_3770, undefined, t59438, uint32_t(6)); });
}
}
Value col_32461 = ({ const Value t59439[] = {({ const Value t59440 = L5_32450; ({ const Value t59441[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t59440, NM(193), SITE(37111), t59441, uint32_t(1)); }); }), get(L5_32450, NM(104), SITE(37112)), Value(0.1)}; call(G.mixc3_2579, undefined, t59439, uint32_t(3)); }); double V5_32462 = (34.0 + (16.0 * num(({ const Value t59442 = e_32453; ({ const Value t59443[] = {Value(5.0)}; invoke(t59442, NM(61), SITE(37113), t59443, uint32_t(1)); }); })))); double g_32463 = 1.62;
{ Box* i_32465 = box(Value(0.0));
for (bool t59444 = false;; t59444 = true) { if (t59444) { i_32465 = box(i_32465->v); (i_32465->v = Value((num(i_32465->v) + 1.0)));
 } if (!less(i_32465->v, Value(60.0), 0)) break;
{
double v_32467 = (V5_32462 * (0.35 + (0.65 * num(f3659(1.0, w_32446, e_32453, i_32465))))); double a2_32468 = (0.72 + (0.24 * (num(f3659(2.0, w_32446, e_32453, i_32465)) - 0.5))); double d_32469 = (truthy(double(i32(num(i_32465->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_32470 = ({ double t59445 = ((v_32467 * std::sin(a2_32468)) * num(t_32460)); (t59445 - (((g_32463 / 2.0) * num(t_32460)) * num(t_32460))); });
if ((h4_32470 < 0.0)) {
continue;
}
double o_32471 = ({ double t59446 = (((v_32467 * std::cos(a2_32468)) * num(t_32460)) * d_32469); (t59446 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3659(3.0, w_32446, e_32453, i_32465)), 2.0)))))); });
(void)({ const Value t59448 = ({ const Value t59447[] = {col_32461, Value((0.5 * (1.0 - ((0.5 * num(t_32460)) / 60.0))))}; call(G.css2_2578, undefined, t59447, uint32_t(2)); }); set(c2_32449, NM(27), t59448, SITE(37114)); t59448; });
double q2_32472 = (1.1 + (num(t_32460) * 0.03));
(void)({ const Value t59449 = c2_32449; ({ const Value t59450[] = {Value((num(add(x_32457, Value((o_32471 * k_32459)))) - (q2_32472 / 2.0))), Value(((num(y_32458) - (h4_32470 * k_32459)) - (q2_32472 / 2.0))), Value(q2_32472), Value(q2_32472)}; invoke(t59449, NM(46), SITE(37115), t59450, uint32_t(4)); }); });
}
} }
return undefined;
}
// sill2 119741
Value f3679(Value K2_32645, Value q2_32646, Value X_32647) { Globals& G = *now_; 
const Value t59902 = ({ const Value t59901[] = {K2_32645, X_32647}; call(G.quadOf_3799, undefined, t59901, uint32_t(2)); }); needObject(t59902); Value quad2_32648 = get(t59902, NM(767), SITE(37350));
(void)({ const Value t59903[] = {G.Z0_3771, Value((num(G.Z1_3772) - 0.3)), Value(0.0), Value(0.0), TX(308), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32648, undefined, t59903, uint32_t(8)); });
const Value t59904 = K2_32645; needObject(t59904); Value c2_32649 = get(t59904, NM(186), SITE(37351)); const Value t59906 = ({ const Value t59905[] = {K2_32645, X_32647}; call(G.quadOf_3799, undefined, t59905, uint32_t(2)); }); needObject(t59906); Value p_32650 = get(t59906, NM(124), SITE(37352));
(void)({ double t59909 = (num(G.Z0_3771) - 0.1); Value t59910 = G.Z1_3772; f3680(Value(t59909), t59910, (-0.9), 0.9, ({ const Value t59907[] = {K2_32645, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t59908[] = {K2_32645}; call(G.soft5_3780, undefined, t59908, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59907, uint32_t(3)); }), c2_32649, p_32650); });
(void)({ double t59912 = (num(G.Z0_3771) - 0.1); Value t59913 = G.Z1_3772; double t59914 = ((-G.T2_3800) - 0.06); double t59915 = (G.T2_3800 + 0.06); f3680(Value(t59912), t59913, t59914, t59915, ({ const Value t59911[] = {K2_32645, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59911, uint32_t(3)); }), c2_32649, p_32650); });
{ Value z_32657 = G.Z0_3771;
for (; ({ Value t59917 = z_32657; less(t59917, Value((num(G.Z1_3772) - 0.6)), 0); }); (void)(z_32657 = add(z_32657, Value(1.2)))) {
{
(void)({ Value t59920 = z_32657; Value t59921 = add(z_32657, Value(0.6)); f3680(t59920, t59921, (-0.9), (-0.5), ({ const Value t59918[] = {K2_32645, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59919[] = {K2_32645}; call(G.soft5_3780, undefined, t59919, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59918, uint32_t(3)); }), c2_32649, p_32650); });
(void)({ Value t59925 = add(z_32657, Value(0.6)); double t59926 = ({ Value t59922 = G.Z1_3772; Jmin(num(t59922), num(add(z_32657, Value(1.2)))); }); f3680(t59925, Value(t59926), 0.5, 0.9, ({ const Value t59923[] = {K2_32645, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59924[] = {K2_32645}; call(G.soft5_3780, undefined, t59924, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59923, uint32_t(3)); }), c2_32649, p_32650); });
}
} }
(void)({ q2_32646; undefined; });
return undefined;
}
// function 119932
Value w3698(const Call& c) { (void)c;     Value v_32790 = c[0]; 
return Value((num(v_32790) * 0.8));
}
// function 120370
Value w3704(const Call& c) { (void)c;   const Value K2_32805 = c.fn->held_()[0]; const double a2_32815 = num(c.fn->held_()[1]); const double m3_32812 = num(c.fn->held_()[2]);  Value cc_32816 = c[0]; 
(void)({ const Value t60275 = ({ const Value t60273 = K2_32805; ({ const Value t60274[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_32815)))}; invoke(t60273, NM(479), SITE(37559), t60274, uint32_t(2)); }); }); set(cc_32816, NM(289), t60275, SITE(37560)); t60275; });
(void)({ const double t60276 = Jmax(0.05, (1.4 / m3_32812)); set(cc_32816, NM(290), Value(t60276), SITE(37561)); t60276; });
(void)({ const Value t60277 = cc_32816; invoke(t60277, NM(119), SITE(37562), nullptr, uint32_t(0)); });
(void)({ const Value t60278 = cc_32816; ({ const Value t60279[] = {Value((-2.1)), Value(0.6)}; invoke(t60278, NM(326), SITE(37563), t60279, uint32_t(2)); }); });
(void)({ const Value t60280 = cc_32816; ({ const Value t60281[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t60280, NM(327), SITE(37564), t60281, uint32_t(4)); }); });
(void)({ const Value t60282 = cc_32816; invoke(t60282, NM(291), SITE(37565), nullptr, uint32_t(0)); });
return undefined;
}
// function 121179
Value w3744(const Call& c) { (void)c;   const Value x_33127 = c.fn->held_()[0]; const Value u_33148 = c.fn->held_()[1]; const Value R6_33128 = c.fn->held_()[2]; const Value h4_33134 = c.fn->held_()[3];  Value __33149 = c[0]; Value i_33150 = c[1]; 
double a2_33151 = (((num(i_33150) / 8.0) * M_PI) / 2.0);
return listed({add(x_33127, Value(((num(u_33148) * num(R6_33128)) * std::cos(a2_33151)))), Value(((std::sin(a2_33151) * num(R6_33128)) * num(h4_33134)))});
}
// lattice 121206
Value f3747(Value P15_33169, Value x_33170, double w0_33171, double w1_33172, Value h4_33173, double n3_33174) { 
Value l_33175 = listed({listed({listed({Value((num(x_33170) - w0_33171)), Value(0.0)}), listed({Value((num(x_33170) - w1_33172)), h4_33173})}), listed({listed({add(x_33170, Value(w0_33171)), Value(0.0)}), listed({add(x_33170, Value(w1_33172)), h4_33173})})});
{ double i_33176 = 0.0;
for (; (i_33176 < n3_33174); (i_33176 = (i_33176 + 1.0))) {
{
double a2_33177 = ((num(h4_33173) * i_33176) / n3_33174); double b_33178 = ((num(h4_33173) * (i_33176 + 1.0)) / n3_33174);
(void)({ const Value t61055 = l_33175; ({ const Value t61056[] = {listed({listed({Value((num(x_33170) - num(f3748(a2_33177, w0_33171, w1_33172, h4_33173)))), Value(a2_33177)}), listed({add(x_33170, f3748(b_33178, w0_33171, w1_33172, h4_33173)), Value(b_33178)})}), listed({listed({add(x_33170, f3748(a2_33177, w0_33171, w1_33172, h4_33173)), Value(a2_33177)}), listed({Value((num(x_33170) - num(f3748(b_33178, w0_33171, w1_33172, h4_33173)))), Value(b_33178)})}), listed({listed({Value((num(x_33170) - num(f3748(b_33178, w0_33171, w1_33172, h4_33173)))), Value(b_33178)}), listed({add(x_33170, f3748(b_33178, w0_33171, w1_33172, h4_33173)), Value(b_33178)})})}; invoke(t61055, NM(2), SITE(38063), t61056, uint32_t(3)); }); });
}
} }
return l_33175;
}
// at19 122703
Value f3782(double a2_33411, double v_33412, Value l1_33396, Value r12_33397, Value l2_33398, Value r22_33399, Value ya_33400, Value yb_33401, Value yc_33402, Value yd_33403) { Globals& G = *now_; 
return listed({({ const Value t61569[] = {({ const Value t61570[] = {l1_33396, r12_33397, Value(a2_33411)}; call(G.mix3_265, undefined, t61570, uint32_t(3)); }), ({ const Value t61571[] = {l2_33398, r22_33399, Value(a2_33411)}; call(G.mix3_265, undefined, t61571, uint32_t(3)); }), Value(v_33412)}; call(G.mix3_265, undefined, t61569, uint32_t(3)); }), ({ const Value t61572[] = {({ const Value t61573[] = {ya_33400, yb_33401, Value(a2_33411)}; call(G.mix3_265, undefined, t61573, uint32_t(3)); }), ({ const Value t61574[] = {yc_33402, yd_33403, Value(a2_33411)}; call(G.mix3_265, undefined, t61574, uint32_t(3)); }), Value(v_33412)}; call(G.mix3_265, undefined, t61572, uint32_t(3)); })});
}
// function 122863
Value w3798(const Call& c) { (void)c;   const Value z_33509 = c.fn->held_()[0]; const Value world_33520 = c.fn->held_()[1];  Value q2_33560 = c[0]; 
return Value(((((equal(get(q2_33560, NM(83), SITE(38563)), TX(587)) && ({ Value t61932 = get(q2_33560, NM(522), SITE(38564)); less(t61932, Value((num(z_33509) * 0.8)), 3); })) && less(get(q2_33560, NM(522), SITE(38565)), Value(2000.0), 0)) && !truthy(({ const Value t61933 = get(get(world_33520, NM(104), SITE(38566)), NM(1560), SITE(38567)); ({ const Value t61934[] = {get(q2_33560, NM(603), SITE(38568))}; invoke(t61933, NM(84), SITE(38569), t61934, uint32_t(1)); }); }))) && !equal(get(q2_33560, NM(603), SITE(38570)), TX(2391))));
}
// r4 122986
Value f3808(double e_33652, Value sd_33639, Value n3_33624, Box* i_33642) { Globals& G = *now_; 
return ({ const Value t62023[] = {sd_33639, Value(((3560.0 + (num(n3_33624) * 10.0)) + e_33652)), i_33642->v}; call(G.hash_268, undefined, t62023, uint32_t(3)); });
}
// function 124034
Value w3910(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34367 = c.fn->held_()[0]; const Value P15_34368 = c.fn->held_()[1]; const Value G23_34371 = c.fn->held_()[2]; const double n3_34374 = num(c.fn->held_()[3]); const Value X_34372 = c.fn->held_()[4]; const Value r4_34369 = c.fn->held_()[5];   
return ({ const Value t63878[] = {K2_34367, P15_34368, Value(0.0), Value((num(G23_34371) * 0.44)), Value(n3_34374), X_34372, Value((4.0 + double(i32((num(({ const Value t63879[] = {Value(3.0)}; call(r4_34369, undefined, t63879, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_4008, undefined, t63878, uint32_t(7)); });
}
// arcadegate 124720
Value f3969(Value K2_34769, Value i_34770, Value T6_34771) { Globals& G = *now_; 
Value P15_34772 = ({ const Value t64917[] = {K2_34769, T6_34771}; call(G.at10_4036, undefined, t64917, uint32_t(2)); }); Value f3_34773 = ({ const Value t64918[] = {K2_34769}; call(G.near6_3195, undefined, t64918, uint32_t(1)); }); const Value t64919 = K2_34769; needObject(t64919); Value L5_34774 = get(t64919, NM(207), SITE(40033)); Value c2_34775 = get(t64919, NM(186), SITE(40034)); Value s2_34776 = get(i_34770, NM(516), SITE(40035)); Value n3_34777 = ({ const Value t64920[] = {K2_34769}; call(G.eve3_3928, undefined, t64920, uint32_t(1)); }); Value name_34778 = ({ Value t64922 = listed({TX(2485), TX(2486), TX(2487), TX(2488)}); element(t64922, ({ const Value t64921[] = {s2_34776, Value(4.0)}; call(G.mod2_3982, undefined, t64921, uint32_t(2)); })); });
Value signs_34779 = Value(array());
{ Box* q2_34781 = box(Value(0.0));
for (bool t64923 = false;; t64923 = true) { if (t64923) { q2_34781 = box(q2_34781->v); (q2_34781->v = Value((num(q2_34781->v) + 1.0)));
 } if (!less(q2_34781->v, Value(5.0), 2)) break;
{
double k_34782 = (1.0 - (num(q2_34781->v) * 0.13)); double y_34783 = (1.6 * (1.0 - k_34782));
(void)({ const Value t64924 = P15_34772; ({ const Value t64925[] = {listed({listed({Value(((-5.6) * k_34782)), Value(y_34783)}), listed({Value(((-5.6) * k_34782)), Value(((6.0 * k_34782) + y_34783))}), listed({Value(((-5.4) * k_34782)), Value(((9.0 * k_34782) + y_34783)), Value(0.0), Value(((9.2 * k_34782) + y_34783))}), listed({Value((5.4 * k_34782)), Value(((9.0 * k_34782) + y_34783)), Value((5.6 * k_34782)), Value(((6.0 * k_34782) + y_34783))}), listed({Value((5.6 * k_34782)), Value(y_34783)})}), ({ const Value t64926 = K2_34769; ({ const Value t64927[] = {({ const Value t64928 = K2_34769; ({ const Value t64929[] = {({ const Value t64930 = K2_34769; ({ const Value t64931[] = {({ const Value t64932 = L5_34774; ({ const Value t64933[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t64932, NM(193), SITE(40036), t64933, uint32_t(1)); }); }), G.BLACK21_3911, Value((0.1 * num(q2_34781->v)))}; invoke(t64930, NM(480), SITE(40037), t64931, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_34777))))}; invoke(t64928, NM(480), SITE(40038), t64929, uint32_t(3)); }); })}; invoke(t64926, NM(479), SITE(40039), t64927, uint32_t(1)); }); })}; invoke(t64924, NM(722), SITE(40040), t64925, uint32_t(2)); }); });
for (Walk t64934(listed({Value((-1.0)), Value(1.0)})); t64934.next();) { Value d_34784 = t64934.now();
(void)({ const Value t64935 = signs_34779; ({ const Value t64936[] = {Value(function(w3970, "", 0, {Value(reinterpret_cast<uint64_t>(q2_34781), 0), K2_34769, P15_34772, d_34784, Value(k_34782), Value(y_34783), s2_34776}, 2))}; invoke(t64935, NM(1190), SITE(40041), t64936, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64937 = P15_34772; ({ const Value t64938[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t64939 = K2_34769; ({ const Value t64940[] = {({ const Value t64941 = K2_34769; ({ const Value t64942[] = {({ const Value t64943 = L5_34774; ({ const Value t64944[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t64943, NM(193), SITE(40042), t64944, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_34777))))}; invoke(t64941, NM(480), SITE(40043), t64942, uint32_t(3)); }); })}; invoke(t64939, NM(479), SITE(40044), t64940, uint32_t(1)); }); }), Value(false)}; invoke(t64937, NM(487), SITE(40045), t64938, uint32_t(3)); }); });
for (Walk t64945(listed({Value((-1.0)), Value(1.0)})); t64945.next();) { Value d_34786 = t64945.now();
{ double q2_34787 = 0.0;
for (; (q2_34787 < 5.0); (q2_34787 = (q2_34787 + 1.0))) {
{
double k_34788 = (1.0 - (q2_34787 * 0.13)); double k2_34789 = (k_34788 - 0.115); double y_34790 = (1.6 * (1.0 - k_34788)); double y2_34791 = (1.6 * (1.0 - k2_34789));
(void)({ const Value t64947 = P15_34772; ({ const Value t64948[] = {listed({listed({Value(((num(d_34786) * 5.55) * k_34788)), Value(y_34790)}), listed({Value(((num(d_34786) * 5.55) * k2_34789)), Value(y2_34791)}), listed({Value(((num(d_34786) * 5.55) * k2_34789)), Value((y2_34791 + (2.5 * k2_34789)))}), listed({Value(((num(d_34786) * 5.55) * k_34788)), Value((y_34790 + (2.5 * k_34788)))})}), ({ const Value t64949 = K2_34769; ({ const Value t64950[] = {({ const Value t64951 = K2_34769; ({ const Value t64952[] = {({ const Value t64953 = K2_34769; ({ const Value t64954[] = {({ const Value t64955 = L5_34774; ({ const Value t64956[] = {({ Value t64958 = G.BAND_3915; element(t64958, ({ const Value t64957[] = {add(add(s2_34776, Value((q2_34787 * 3.0))), d_34786), Value(8.0)}; call(G.mod2_3982, undefined, t64957, uint32_t(2)); })); })}; invoke(t64955, NM(193), SITE(40046), t64956, uint32_t(1)); }); }), ({ const Value t64959 = K2_34769; ({ const Value t64960[] = {G.WARM25_3909, get(L5_34774, NM(104), SITE(40047)), Value(0.4)}; invoke(t64959, NM(480), SITE(40048), t64960, uint32_t(3)); }); }), Value(0.55)}; invoke(t64953, NM(480), SITE(40049), t64954, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_34777)))}; invoke(t64951, NM(480), SITE(40050), t64952, uint32_t(3)); }); })}; invoke(t64949, NM(479), SITE(40051), t64950, uint32_t(1)); }); }), Value(false)}; invoke(t64947, NM(487), SITE(40052), t64948, uint32_t(3)); }); });
}
} }
}
for (Walk t64961(signs_34779); t64961.next();) { Value g_34792 = t64961.now();
(void)call(g_34792, undefined, nullptr, uint32_t(0));
}
{ double e_34793 = 0.0;
for (; (e_34793 < 5.0); (e_34793 = (e_34793 + 1.0))) {
(void)({ const Value t64963[] = {K2_34769, get(i_34770, NM(103), SITE(40053)), add(get(i_34770, NM(522), SITE(40054)), Value(0.1)), Value(({ double t64964 = (num(s2_34776) * 9.0); (t64964 + e_34793); })), Value(9.0), Value((0.9 + (0.1 * e_34793))), made(SHAPE(230), {Value(0.86)})}; call(G.goes_4040, undefined, t64963, uint32_t(7)); });
} }
for (Walk t64965(listed({Value((-1.0)), Value(1.0)})); t64965.next();) { Value d_34794 = t64965.now();
(void)({ const Value t64966 = P15_34772; ({ const Value t64967[] = {Value(((num(d_34794) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t64968[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_34773, undefined, t64968, uint32_t(1)); })}; invoke(t64966, NM(488), SITE(40055), t64967, uint32_t(5)); }); });
}
(void)({ const Value t64969 = P15_34772; ({ const Value t64970[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t64971[] = {K2_34769, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3930, undefined, t64971, uint32_t(3)); })}; invoke(t64969, NM(722), SITE(40056), t64970, uint32_t(2)); }); });
(void)({ const Value t64972[] = {K2_34769, P15_34772, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_34778, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate5_3934, undefined, t64972, uint32_t(9)); });
Value l_34780 = Value(array());
{ double e_34795 = 0.0;
for (; (e_34795 <= 22.0); (e_34795 = (e_34795 + 1.0))) {
{
double a2_34796 = ((M_PI * e_34795) / 22.0);
(void)({ const Value t64974 = l_34780; ({ const Value t64975[] = {listed({Value(((-std::cos(a2_34796)) * 6.7)), Value((6.0 + (std::sin(a2_34796) * 5.0)))})}; invoke(t64974, NM(2), SITE(40057), t64975, uint32_t(1)); }); });
}
} }
(void)({ const Value t64976[] = {K2_34769, P15_34772, l_34780, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_34777))), Value(1.2)}; call(G.lampRow_3258, undefined, t64976, uint32_t(6)); });
return undefined;
}
Value w3969(const Call& c) { (void)c;  return Value(f3969(c[0], c[1], c[2])); }
// trails 126340
Value f4028(Value K2_35310) { Globals& G = *now_; 
const Value t66473 = K2_35310; needObject(t66473); Value c2_35311 = get(t66473, NM(186), SITE(40824)); Value L5_35312 = get(t66473, NM(207), SITE(40825)); Value css12_35313 = get(t66473, NM(479), SITE(40826)); Value PX_35314 = get(t66473, NM(523), SITE(40827)); Value PY_35315 = get(t66473, NM(524), SITE(40828)); Value world_35316 = get(t66473, NM(515), SITE(40829)); Value f3_35317 = get(t66473, NM(116), SITE(40830)); Value dz_35318 = get(t66473, NM(517), SITE(40831)); double n3_35319 = ({ Value t66476 = ({ const Value t66474[] = {K2_35310}; call(G.eve3_3928, undefined, t66474, uint32_t(1)); }); (num(t66476) * num(({ const Value t66475[] = {get(K2_35310, NM(618), SITE(40832)), Value(0.55), Value(1.7)}; call(G.ease_267, undefined, t66475, uint32_t(3)); }))); });
if (truthy(({ const bool t66477 = (n3_35319 < 0.02); t66477 ? Value(t66477) : get(get(K2_35310, NM(504), SITE(40833)), NM(695), SITE(40834)); }))) {
return undefined;
}
Value t_35320 = ({ const Value t66478 = world_35316; ({ const Value t66479[] = {get(K2_35310, NM(103), SITE(40835)), Value(function(w4029, "", 1, {}, 2))}; invoke(t66478, NM(267), SITE(40836), t66479, uint32_t(2)); }); });
if (less(t_35320, Value(0.1), 0)) {
return undefined;
}
double len3_35322 = (5.0 + (16.0 * num(({ const Value t66480[] = {Value((num(get(K2_35310, NM(618), SITE(40837))) / 2.0))}; call(G.clamp4_264, undefined, t66480, uint32_t(1)); }))));
(void)({ const Value t66481 = c2_35311; invoke(t66481, NM(35), SITE(40838), nullptr, uint32_t(0)); });
(void)({ const Value t66482 = TX(751); set(c2_35311, NM(468), t66482, SITE(40839)); t66482; });
(void)({ const Value t66486 = ({ const Value t66484 = ({ const Value t66483 = get(K2_35310, NM(1772), SITE(40840)); truthy(t66483) ? t66483 : Value(array()); }); ({ const Value t66485[] = {Value(0.0), Value(24.0)}; invoke(t66484, NM(74), SITE(40841), t66485, uint32_t(2)); }); }); ({ const Value t66487[] = {Value(function(w4032, "", 2, {Value(n3_35319), t_35320, PX_35314, Value(len3_35322), K2_35310, PY_35315, c2_35311, css12_35313, f3_35317, dz_35318, world_35316}, 2))}; invoke(t66486, NM(21), SITE(40842), t66487, uint32_t(1)); }); });
{ double i_35341 = std::floor(((num(get(K2_35310, NM(613), SITE(40843))) - 40.0) / 27.0));
for (; ({ double t66489 = i_35341; (t66489 <= (num(add(get(K2_35310, NM(614), SITE(40844)), Value(40.0))) / 27.0)); }); (i_35341 = (i_35341 + 1.0))) {
{
Value u_35342 = ({ const Value t66490[] = {get(world_35316, NM(516), SITE(40845)), Value(4821.0), Value(i_35341)}; call(G.hash_268, undefined, t66490, uint32_t(3)); });
if (less(u_35342, Value(0.62), 1)) {
continue;
}
double X_35343 = (num(({ double t66492 = i_35341; add(Value(t66492), ({ const Value t66491[] = {get(world_35316, NM(516), SITE(40846)), Value(4822.0), Value(i_35341)}; call(G.hash_268, undefined, t66491, uint32_t(3)); })); })) * 27.0);
(void)({ Value t66493 = (less(u_35342, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f4031(Value(X_35343), 34.4, 0.68, 0.1, t66493, ((0.5 * n3_35319) * num(t_35320)), PX_35314, len3_35322, K2_35310, PY_35315, c2_35311, css12_35313, f3_35317, dz_35318, world_35316); });
if (less(u_35342, Value(0.3), 0)) {
(void)({ Value t66494 = G.RED17_3912; f4031(Value((X_35343 + 9.0)), 33.9, 0.8, 0.09, t66494, ((0.5 * n3_35319) * num(t_35320)), PX_35314, len3_35322, K2_35310, PY_35315, c2_35311, css12_35313, f3_35317, dz_35318, world_35316); });
}
}
} }
(void)({ const Value t66495 = c2_35311; invoke(t66495, NM(40), SITE(40847), nullptr, uint32_t(0)); });
return undefined;
}
// farms 129631
Value f4083(Value sc_35764, Value L5_35765, Value out10_35766, double S03_35767, Value len3_35768, Value free4_35769) { Globals& G = *now_; 
Value w_35770 = get(sc_35764, NM(4), SITE(41259)); Value F6_35771 = ({ Value t67232 = G.FORM3_4199; element(t67232, get(get(w_35770, NM(104), SITE(41260)), NM(80), SITE(41261))); }); Value sd_35772 = get(w_35770, NM(516), SITE(41262));
if (truthy(({ const bool t67233 = !truthy(F6_35771); t67233 ? Value(t67233) : get(w_35770, NM(457), SITE(41263)); }))) {
return undefined;
}
Value snow2_35775 = (less(get(sc_35764, NM(559), SITE(41264)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t67234(listed({Value((-1.0)), Value(1.0)})); t67234.next();) { Value side8_35780 = t67234.now();
{ double n3_35781 = 5.0;
for (; (n3_35781 <= 7.0); (n3_35781 = (n3_35781 + 1.0))) {
{
Value z_35782 = ({ Value t67236 = G.Z4_4184; element(t67236, n3_35781); }); Value G23_35783 = ({ const Value t67237[] = {z_35782, Value(1.0)}; call(G.HOME4_4198, undefined, t67237, uint32_t(2)); });
{ double i_35784 = std::ceil((S03_35767 / num(G23_35783)));
for (; ({ double t67239 = (i_35784 * num(G23_35783)); less(Value(t67239), add(Value(S03_35767), len3_35768), 0); }); (i_35784 = (i_35784 + 1.0))) {
{
double X_35785 = (i_35784 * num(G23_35783)); double k_35786 = ({ double t67240 = i_35784; (t67240 + (less(side8_35780, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); }); Value r4_35787 = ({ const Value t67241[] = {sd_35772, Value((760.0 + n3_35781)), Value(k_35786)}; call(G.hash_268, undefined, t67241, uint32_t(3)); }); double p_35788 = (num(({ const Value t67242 = w_35770; ({ const Value t67243[] = {Value(X_35785), Value(function(w4086, "", 1, {}, 2))}; invoke(t67242, NM(267), SITE(41265), t67243, uint32_t(2)); }); })) * 0.8);
if (((((less(r4_35787, Value(0.85), 1) || less(r4_35787, Value(p_35788), 1)) || ({ Value t67244 = f814(w_35770, Value(X_35785), side8_35780); less(t67244, Value((num(z_35782) - 20.0)), 0); })) || !truthy(({ const Value t67245[] = {Value(X_35785), Value(30.0)}; call(free4_35769, undefined, t67245, uint32_t(2)); }))) || !truthy(({ const Value t67246 = get(sc_35764, NM(104), SITE(41266)); ({ const Value t67247[] = {Value(X_35785), z_35782, side8_35780}; invoke(t67246, NM(1544), SITE(41267), t67247, uint32_t(3)); }); })))) {
continue;
}
Value q0_35789 = ({ const Value t67248 = sc_35764; ({ const Value t67249[] = {Value(X_35785), out10_35766}; invoke(t67248, NM(178), SITE(41268), t67249, uint32_t(2)); }); }); double o_35790 = (num(side8_35780) * (less(side8_35780, Value(0.0), 0) ? (num(z_35782) - 30.0) : (num(add(get(q0_35789, NM(774), SITE(41269)), z_35782)) - 47.5))); Value q2_35791 = ({ const Value t67250[] = {q0_35789, Value(o_35790)}; call(G.square_4173, undefined, t67250, uint32_t(2)); });
if ((less(side8_35780, Value(0.0), 0) && !equal(({ const Value t67251 = sc_35764; ({ const Value t67252[] = {Value(X_35785), z_35782, ({ const Value t67253 = sc_35764; ({ const Value t67254[] = {q2_35791, side8_35780, Value(std::fabs(o_35790)), Value(X_35785)}; invoke(t67253, NM(775), SITE(41270), t67254, uint32_t(4)); }); })}; invoke(t67251, NM(777), SITE(41271), t67252, uint32_t(3)); }); }), null))) {
continue;
}
const Value t67255 = listOf(F6_35771); Value walls2_35793 = element(t67255, 0.0); Value roofs_35794 = element(t67255, 1.0); Value H7_35795 = element(t67255, 2.0); Value R6_35796 = element(t67255, 3.0); Value w0_35797 = element(t67255, 4.0); Value w1_35798 = element(t67255, 5.0); Value eaves_35799 = element(t67255, 6.0); Value wood5_35800 = element(t67255, 7.0); bool big4_35801 = less(r4_35787, Value((p_35788 * 0.5)), 0);
Value v_35802 = ({ const Value t67256[] = {q2_35791, Value(o_35790)}; call(G.bow2_4175, undefined, t67256, uint32_t(2)); });
Box* y02_35804 = box(Value(0.0));
{
double lo_35818 = 1000000000.0; double hi_35819 = (-1000000000.0);
for (Walk t67257(listed({Value((-8.0)), add(w0_35797, Value(6.0)), Value(((2.0 * num(w0_35797)) + 12.0))})); t67257.next();) { Value a2_35820 = t67257.now();
for (Walk t67258(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t67258.next();) { Value b_35821 = t67258.now();
{
Value g_35822 = f4088(a2_35820, b_35821, sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785);
(void)(lo_35818 = Jmin(lo_35818, num(g_35822)));
(void)(hi_35819 = Jmax(hi_35819, num(g_35822)));
}
}
}
if (({ double t67260 = ({ double t67259 = hi_35819; (t67259 - lo_35818); }); (t67260 > (equal(get(get(w_35770, NM(104), SITE(41272)), NM(80), SITE(41273)), TX(56)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_35808 = add(w0_35797, Value((num(w1_35798) * num(f4087(0.0, sd_35772, k_35786))))); Value u_35809 = f4087(1.0, sd_35772, k_35786); Value wall6_35810 = f4084(walls2_35793, u_35809); Value roof6_35811 = f4084(roofs_35794, f4087(2.0, sd_35772, k_35786)); double deep4_35812 = (truthy(eaves_35799) ? 8.0 : 11.0);
(void)f4091(Value(0.0), W9_35808, 0.0, deep4_35812, H7_35795, R6_35796, wall6_35810, roof6_35811, eaves_35799, snow2_35775, y02_35804, out10_35766, L5_35765, wood5_35800, sc_35764, q2_35791, v_35802, side8_35780, X_35785);
Value lamp8_35813 = f4089(Value((num(W9_35808) * 0.3)), (-0.3), Value(1.7), q2_35791, v_35802, side8_35780, y02_35804, out10_35766);
if ((big4_35801 && !equal(get(get(w_35770, NM(104), SITE(41274)), NM(80), SITE(41275)), TX(487)))) {
(void)({ Value t67262 = add(W9_35808, Value(3.0)); Value t67263 = ({ Value t67261 = add(W9_35808, Value(3.0)); add(t67261, Value((num(W9_35808) * 1.1))); }); double t67264 = (num(H7_35795) * 0.8); f4091(t67262, t67263, 2.0, 11.0, Value(t67264), Value(2.2), ((equal(get(get(w_35770, NM(104), SITE(41276)), NM(80), SITE(41277)), TX(49)) && less(u_35809, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f4085(wall6_35810, 0.86)), roof6_35811, Value(1.0), snow2_35775, y02_35804, out10_35766, L5_35765, wood5_35800, sc_35764, q2_35791, v_35802, side8_35780, X_35785); });
} else {
if (big4_35801) {
(void)({ Value t67265 = add(W9_35808, Value(3.0)); Value t67266 = add(W9_35808, Value(7.5)); f4091(t67265, t67266, 1.0, 6.0, Value(2.5), Value(2.0), f4085(wall6_35810, 0.96), roof6_35811, eaves_35799, snow2_35775, y02_35804, out10_35766, L5_35765, wood5_35800, sc_35764, q2_35791, v_35802, side8_35780, X_35785); });
}
}
if (less(({ const Value t67267[] = {sd_35772, Value(761.0), Value(k_35786), Value(n3_35781)}; call(G.hash_268, undefined, t67267, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t67268 = get(out10_35766, NM(197), SITE(41278)); ({ const Value t67269[] = {made(SHAPE(660), {lamp8_35813, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t67268, NM(2), SITE(41279), t67269, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 129866
Value w4117(const Call& c) { (void)c;     Value t_36055 = c[0]; 
return get(t_36055, NM(140), SITE(41460));
}
// function 129975
Value w4130(const Call& c) { (void)c;     Value b_36144 = c[0]; 
return Value((!truthy(get(b_36144, NM(137), SITE(41765))) && less(get(b_36144, NM(693), SITE(41766)), Value(7.0), 1)));
}
// r4 130586
Value f4251(Value e_36921, Value sd_36904, Box* s2_36907, Value side8_36906) { Globals& G = *now_; 
return ({ const Value t69121[] = {sd_36904, add(Value(1790.0), e_36921), s2_36907->v, side8_36906}; call(G.hash_268, undefined, t69121, uint32_t(4)); });
}
// function 130677
Value w4275(const Call& c) { (void)c;   const double X_37052 = num(c.fn->held_()[0]);  Value q3_37064 = c[0]; 
return Value(((X_37052 > (num(get(q3_37064, NM(103), SITE(42835))) - 10.0)) && less(Value(X_37052), add(get(q3_37064, NM(101), SITE(42836)), Value(10.0)), 0)));
}
// function 130987
Value w4330(const Call& c) { (void)c;     Value q2_37472 = c[0]; 
return Value((truthy(get(q2_37472, NM(462), SITE(43326))) ? 1.0 : 0.0));
}
// pumps2 131384
bool f4352(Value T6_37618, Value L5_37619, Value k_37620, Value dock_37621, double n3_37622) { Globals& G = *now_; 
const Value t70249 = T6_37618; needObject(t70249); Value box11_37623 = get(t70249, NM(488), SITE(43445)); Value a2_37624 = get(t70249, NM(60), SITE(43446)); Value q2_37625 = element(G.OLDPUMP_1178, k_37620);
if (equal(k_37620, TX(1109))) {
{
for (Walk t70250(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t70250.next();) { const Value t70251 = listOf(t70250.now()); Value u_37634 = element(t70251, 0.0); Value e_37635 = element(t70251, 1.0);
{
Value s2_37636 = add(dock_37621, u_37634); double h4_37637 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t70252[] = {Value(n3_37622), e_37635, Value(7.0)}; call(G.hash_268, undefined, t70252, uint32_t(3)); }))))));
(void)({ double t70253 = G.P13_4294; f4350(L5_37619, a2_37624, s2_37636, t70253, 0.33, 0.15, 1.06, element(G.DRUMS_1179, e_37635), 3.0, Value(1.0), MISSING); });
(void)({ double t70254 = G.P13_4294; Value t70255 = (truthy(e_37635) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4350(L5_37619, a2_37624, s2_37636, t70254, 0.15, 1.06, h4_37637, t70255, G.UNDER3_4297, undefined, MISSING); });
(void)({ double t70256 = G.P13_4294; f4350(L5_37619, a2_37624, s2_37636, t70256, 0.15, h4_37637, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t70257 = G.P13_4294; f4350(L5_37619, a2_37624, s2_37636, t70257, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_37625)) {
return false;
}
const Value t70258 = listOf(q2_37625); Value b_37626 = element(t70258, 0.0); Value c2_37627 = element(t70258, 1.0); double x02_37628 = (num(dock_37621) - 0.36); Value x12_37629 = add(dock_37621, Value(0.36)); double u0_37630 = (num(dock_37621) - 0.2); Value u1_37631 = add(dock_37621, Value(0.2)); double o0_37632 = (G.P13_4294 - 0.25); double o1_37633 = (G.P13_4294 + 0.25);
(void)({ const Value t70259[] = {Value(x02_37628), x12_37629, Value(o0_37632), Value(o1_37633), Value(0.15), Value(1.4), b_37626}; call(box11_37623, undefined, t70259, uint32_t(7)); });
(void)({ const Value t70260[] = {Value((num(dock_37621) - 0.375)), add(dock_37621, Value(0.375)), Value((G.P13_4294 - 0.265)), Value((G.P13_4294 + 0.265)), Value(0.5), Value(0.8), c2_37627}; call(box11_37623, undefined, t70260, uint32_t(7)); });
(void)({ const Value t70261 = L5_37619; ({ const Value t70262[] = {({ const Value t70263[] = {Value(x02_37628), Value(o0_37632), Value(1.4)}; call(a2_37624, undefined, t70263, uint32_t(3)); }), ({ const Value t70264[] = {Value(x02_37628), Value(o1_37633), Value(1.4)}; call(a2_37624, undefined, t70264, uint32_t(3)); }), ({ const Value t70265[] = {Value(u0_37630), Value((G.P13_4294 + 0.16)), Value(1.68)}; call(a2_37624, undefined, t70265, uint32_t(3)); }), ({ const Value t70266[] = {Value(u0_37630), Value((G.P13_4294 - 0.16)), Value(1.68)}; call(a2_37624, undefined, t70266, uint32_t(3)); }), ({ const Value t70267[] = {b_37626, Value(0.92)}; call(G.dim7_4295, undefined, t70267, uint32_t(2)); }), Value(3.0)}; invoke(t70261, NM(767), SITE(43447), t70262, uint32_t(6)); }); });
(void)({ const Value t70268 = L5_37619; ({ const Value t70269[] = {({ const Value t70270[] = {x12_37629, Value(o1_37633), Value(1.4)}; call(a2_37624, undefined, t70270, uint32_t(3)); }), ({ const Value t70271[] = {x12_37629, Value(o0_37632), Value(1.4)}; call(a2_37624, undefined, t70271, uint32_t(3)); }), ({ const Value t70272[] = {u1_37631, Value((G.P13_4294 - 0.16)), Value(1.68)}; call(a2_37624, undefined, t70272, uint32_t(3)); }), ({ const Value t70273[] = {u1_37631, Value((G.P13_4294 + 0.16)), Value(1.68)}; call(a2_37624, undefined, t70273, uint32_t(3)); }), ({ const Value t70274[] = {b_37626, Value(0.75)}; call(G.dim7_4295, undefined, t70274, uint32_t(2)); }), Value(3.0)}; invoke(t70268, NM(767), SITE(43448), t70269, uint32_t(6)); }); });
(void)({ const Value t70275 = L5_37619; ({ const Value t70276[] = {({ const Value t70277[] = {x12_37629, Value(o0_37632), Value(1.4)}; call(a2_37624, undefined, t70277, uint32_t(3)); }), ({ const Value t70278[] = {Value(x02_37628), Value(o0_37632), Value(1.4)}; call(a2_37624, undefined, t70278, uint32_t(3)); }), ({ const Value t70279[] = {Value(u0_37630), Value((G.P13_4294 - 0.16)), Value(1.68)}; call(a2_37624, undefined, t70279, uint32_t(3)); }), ({ const Value t70280[] = {u1_37631, Value((G.P13_4294 - 0.16)), Value(1.68)}; call(a2_37624, undefined, t70280, uint32_t(3)); }), ({ const Value t70281[] = {b_37626, Value(0.85)}; call(G.dim7_4295, undefined, t70281, uint32_t(2)); }), Value(3.0)}; invoke(t70275, NM(767), SITE(43449), t70276, uint32_t(6)); }); });
(void)({ const Value t70282 = L5_37619; ({ const Value t70283[] = {({ const Value t70284[] = {Value(x02_37628), Value(o1_37633), Value(1.4)}; call(a2_37624, undefined, t70284, uint32_t(3)); }), ({ const Value t70285[] = {x12_37629, Value(o1_37633), Value(1.4)}; call(a2_37624, undefined, t70285, uint32_t(3)); }), ({ const Value t70286[] = {u1_37631, Value((G.P13_4294 + 0.16)), Value(1.68)}; call(a2_37624, undefined, t70286, uint32_t(3)); }), ({ const Value t70287[] = {Value(u0_37630), Value((G.P13_4294 + 0.16)), Value(1.68)}; call(a2_37624, undefined, t70287, uint32_t(3)); }), ({ const Value t70288[] = {b_37626, Value(0.95)}; call(G.dim7_4295, undefined, t70288, uint32_t(2)); }), Value(3.0)}; invoke(t70282, NM(767), SITE(43450), t70283, uint32_t(6)); }); });
for (Walk t70289(listed({Value((-1.0)), Value(1.0)})); t70289.next();) { Value e_37638 = t70289.now();
{

(void)f4355((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_37638, a2_37624, dock_37621, L5_37619);
(void)f4355((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_37638, a2_37624, dock_37621, L5_37619);
(void)f4355(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_37638, a2_37624, dock_37621, L5_37619);
(void)f4355(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_37638, a2_37624, dock_37621, L5_37619);
Value H7_37641 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_37655 = 1.0;
for (; ({ double t70291 = n4_37655; less(Value(t70291), lengthOf(H7_37641, SITE(43451)), 0); }); (n4_37655 = (n4_37655 + 1.0))) {
{
const Value t70292 = listOf(element(H7_37641, (n4_37655 - 1.0))); Value p_37656 = element(t70292, 0.0); Value r4_37657 = element(t70292, 1.0); const Value t70293 = listOf(element(H7_37641, n4_37655)); Value t_37658 = element(t70293, 0.0); Value w_37659 = element(t70293, 1.0); double g_37660 = ({ double t70294 = (num(t_37658) - num(p_37656)); Jhypot(t70294, (num(w_37659) - num(r4_37657))); }); double u_37661 = (((num(w_37659) - num(r4_37657)) / g_37660) * 0.02); double v_37662 = (((-(num(t_37658) - num(p_37656))) / g_37660) * 0.02);
(void)({ Value t70295 = listed({listed({Value((num(p_37656) - u_37661)), Value((num(r4_37657) - v_37662))}), listed({add(p_37656, Value(u_37661)), add(r4_37657, Value(v_37662))}), listed({add(t_37658, Value(u_37661)), add(w_37659, Value(v_37662))}), listed({Value((num(t_37658) - u_37661)), Value((num(w_37659) - v_37662))})}); f4353(t70295, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37638, a2_37624, dock_37621, L5_37619); });
(void)({ Value t70296 = listed({listed({add(p_37656, Value(u_37661)), add(r4_37657, Value(v_37662))}), listed({Value((num(p_37656) - u_37661)), Value((num(r4_37657) - v_37662))}), listed({Value((num(t_37658) - u_37661)), Value((num(w_37659) - v_37662))}), listed({add(t_37658, Value(u_37661)), add(w_37659, Value(v_37662))})}); f4353(t70296, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37638, a2_37624, dock_37621, L5_37619); });
}
} }
}
}
(void)({ double t70297 = G.P13_4294; Value t70298 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4350(L5_37619, a2_37624, dock_37621, t70297, 0.11, 1.68, 1.86, t70298, G.UNDER3_4297, Value(0.0), 0.23); });
(void)({ double t70299 = G.P13_4294; Value t70300 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4350(L5_37619, a2_37624, dock_37621, t70299, 0.23, 1.86, 2.08, t70300, G.UNDER3_4297, Value(1.0), 0.1); });
return true;
}
// back6 132218
Value f4384(double k_37916, double m4_37907, double am_37873, double side__37875, double SPRING_37874, Value B14_37856) { 
double u_37917 = (-std::cos(((M_PI * k_37916) / m4_37907)));
return listed({Value((am_37873 + (side__37875 * u_37917))), Value((SPRING_37874 + ((2.95 + (num(get(B14_37856, NM(1830), SITE(43746))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_37917 * u_37917)))))))});
}
// function 135401
Value w4534(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_39070 = num(c.fn->held_()[0]); const Value light5_39074 = c.fn->held_()[1]; const double tone3_39081 = num(c.fn->held_()[2]); const Value air_39076 = c.fn->held_()[3]; const Value more8_39071 = c.fn->held_()[4];  Value u_39083 = c[0]; Value i_39084 = c[1]; 
return ({ const Value t72520[] = {Value((((num(u_39083) * lit8_39070) * num(light5_39074)) * tone3_39081)), element(G.AIR7_4441, i_39084), Value(Jmin(0.92, num(add(air_39076, more8_39071))))}; call(G.mix3_265, undefined, t72520, uint32_t(3)); });
}
// function 137839
Value w4609(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39714 = c.fn->held_()[0]; const Value b_39715 = c.fn->held_()[1]; const Value c2_39716 = c.fn->held_()[2];  Value q2_39718 = c[0]; 
return ({ const bool t73880 = ((!equal(q2_39718, a2_39714) && !equal(q2_39718, b_39715)) && !equal(q2_39718, c2_39716)); !t73880 ? Value(t73880) : ({ const Value t73879[] = {listed({a2_39714, b_39715, c2_39716}), element(q2_39718, 0.0), element(q2_39718, 1.0)}; call(G.inside10_4513, undefined, t73879, uint32_t(3)); }); });
}
// function 138325
Value w4712(const Call& c) { (void)c;     Value s2_40220 = c[0]; 
return get(s2_40220, NM(129), SITE(46220));
}
// stand6 139427
Value f4798(Value K2_40804, Value l_40805) { Globals& G = *now_; 
if (less(get(K2_40804, NM(103), SITE(47009)), Value(0.0), 1)) {
{
if (equal(get(K2_40804, NM(126), SITE(47010)), Value((-1.0)))) {
(void)({ Value t75571 = get(K2_40804, NM(116), SITE(47013)); ({ const double t75570 = ({ const double t75569 = 0.0; set(get(K2_40804, NM(579), SITE(47011)), NM(82), Value(t75569), SITE(47012)); t75569; }); set(t75571, NM(82), Value(t75570), SITE(47014)); t75570; }); });
}
return undefined;
}
}
for (Walk t75572(l_40805); t75572.next();) { Value q2_40806 = t75572.now();
if (({ double t75574 = std::floor(({ Value t75573 = add(get(q2_40806, NM(481), SITE(47015)), Value(5.0)); (num(t75573) / G.G13_4390); })); equal(Value(t75574), get(K2_40804, NM(126), SITE(47016))); })) {
{
Value i0_40807 = lengthOf(get(K2_40804, NM(116), SITE(47017)), SITE(47018));
(void)({ const Value t75575 = q2_40806; ({ const Value t75576[] = {K2_40804, q2_40806}; invoke(t75575, NM(691), SITE(47019), t75576, uint32_t(2)); }); });
if (truthy(get(q2_40806, NM(610), SITE(47020)))) {
(void)({ Value t75577 = get(q2_40806, NM(481), SITE(47021)); f4799(K2_40804, i0_40807, t75577, get(q2_40806, NM(473), SITE(47022)), (-0.95)); });
}
}
}
}
return undefined;
}
// sky 139842
Value w4826(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40951 = c.fn->held_()[0]; const Value a0_40956 = c.fn->held_()[1];  Value t_40962 = c[0]; 
return ({ const Value t75946[] = {({ const Value t75947 = w_40951; ({ const Value t75948[] = {t_40962}; invoke(t75947, NM(544), SITE(47306), t75948, uint32_t(1)); }); }), Value((num(a0_40956) - (M_PI / 2.0)))}; call(G.swing_2629, undefined, t75946, uint32_t(2)); });
}
// X 140610
double f4926(Value v_41656, double x02_41647, double u_41648) { 
return (x02_41647 + ((num(v_41656) * u_41648) * 0.52));
}
// r4 140988
Value f5000(double e_42113, Value sd_42001, bool swamp2_42105, Value n3_42104, double j_42107) { Globals& G = *now_; 
return ({ const Value t77745[] = {sd_42001, Value((((swamp2_42105 ? 1750.0 : 1730.0) + e_42113) + (num(n3_42104) * 7.0))), Value(j_42107)}; call(G.hash_268, undefined, t77745, uint32_t(3)); });
}
// draw 144408
Value w5069(const Call& c) { (void)c;   const Value o_42443 = c.fn->held_()[0]; const Value sits2_42453 = c.fn->held_()[1]; const Value riders_42454 = c.fn->held_()[2]; const Value wear5_42450 = c.fn->held_()[3]; const Value p_42449 = c.fn->held_()[4]; const Value K2_42444 = c.fn->held_()[5];  Value c2_42485 = c[0]; Value k_42486 = c[1]; 
return ({ Value t78225 = ({ Obj* t78220 = object(24); copyInto(t78220, get(o_42443, NM(171), SITE(48642))); copyInto(t78220, (truthy(({ const Value t78221 = sits2_42453; truthy(t78221) ? t78221 : riders_42454; })) ? made(SHAPE(10), {Value(true)}) : Value(object()))); t78220->put(NM(785), wear5_42450); t78220->put(NM(152), get(o_42443, NM(83), SITE(48643))); t78220->put(NM(148), get(o_42443, NM(148), SITE(48644))); t78220->put(NM(103), Value(0.0)); t78220->put(NM(370), Value(1.0)); t78220->put(NM(1507), Value(1.0)); t78220->put(NM(372), Value(function(w5070, "tone", 1, {}, 2))); t78220->put(NM(49), f5065(p_42449, 0.5)); t78220->put(NM(824), TX(432)); t78220->put(NM(191), f5065(p_42449, 0.3)); t78220->put(NM(204), ({ const Value t78223 = ({ const bool t78222 = equal(get(o_42443, NM(83), SITE(48645)), TX(2166)); !t78222 ? Value(t78222) : get(o_42443, NM(1950), SITE(48646)); }); truthy(t78223) ? t78223 : p_42449; })); t78220->put(NM(826), ({ const Value t78224 = get(o_42443, NM(1950), SITE(48647)); truthy(t78224) ? t78224 : p_42449; })); t78220->put(NM(65), TX(2724)); t78220->put(NM(4), Value(1.1)); t78220->put(NM(489), Value(false)); t78220->put(NM(392), Value(false)); t78220->put(NM(399), Value(false)); t78220->put(NM(836), Value(false)); t78220->put(NM(412), Value(0.0)); t78220->put(NM(507), Value(0.0)); t78220->put(NM(549), Value(0.0)); t78220->put(NM(458), Value(true)); Value{t78220}; }); Value t78226 = Value(function(w5071, "", 1, {K2_42444, k_42486}, 2)); Value t78227 = Value(function(w5072, "", 1, {k_42486}, 2)); double t78228 = (100.0 * num(k_42486)); f893(c2_42485, t78225, t78226, t78227, t78228, Value(function(w5073, "", 0, {}, 2))); });
}
// U2 145024
Value f5193(Value p_43114, Value r4_43102, double tw_42574, double kE_42576, double S44_42564, double sideY_42573, double th2_42575, double TT_42566) { 
return ({ Value t79737 = (truthy(r4_43102) ? Value((-num(element(p_43114, 0.0)))) : element(p_43114, 0.0)); f5118(t79737, element(p_43114, 1.0), r4_43102, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); });
}
// h4 146616
Value f5299(double i_43756, Value w_43720, double e_43738, Box* f3_43736, Box* j_43740) { Globals& G = *now_; 
return ({ const Value t80184[] = {get(w_43720, NM(516), SITE(49710)), Value(((7850.0 + i_43756) + e_43738)), f3_43736->v, j_43740->v}; call(G.hash_268, undefined, t80184, uint32_t(4)); });
}
// Y 165447
double f5509(Value s2_45424, double base11_45409, double lo_45410, double span7_45413, double T6_45412, Value c2_45403, double n3_45405, Value L5_45404) { 
return ((base11_45409 - 2.0) - (((num(f5508(s2_45424, c2_45403, n3_45405, L5_45404)) - lo_45410) / span7_45413) * T6_45412));
}
// function 165643
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_45470 = c.fn->held_()[0];  Value q2_45476 = c[0]; 
return glue({TX(2966), (truthy(get(q2_45476, NM(1077), SITE(52284))) ? TX(2967) : TX(2)), TX(2968), (truthy(get(q2_45476, NM(143), SITE(52286))) ? TX(2921) : get(q2_45476, NM(1145), SITE(52285))), TX(2969), ({ const Value t83690[] = {get(q2_45476, NM(91), SITE(52287))}; call(G.esc2_5497, undefined, t83690, uint32_t(1)); }), f5516(q2_45476), TX(2970), (truthy(get(q2_45476, NM(143), SITE(52295))) ? TX(2920) : (equal(q2_45476, win3_45470) ? (truthy(get(q2_45476, NM(2089), SITE(52291))) ? glue({TX(2971), ({ const Value t83692 = ({ const Value t83691[] = {Value(Jround(num(get(q2_45476, NM(507), SITE(52288)))))}; call(G.clock3_5498, undefined, t83691, uint32_t(1)); }); ({ const Value t83693[] = {regex(TX(2972), ""), TX(2)}; invoke(t83692, NM(1662), SITE(52289), t83693, uint32_t(2)); }); })}) : ({ const Value t83694[] = {get(q2_45476, NM(507), SITE(52290))}; call(G.clock3_5498, undefined, t83694, uint32_t(1)); })) : (truthy(get(q2_45476, NM(2089), SITE(52294))) ? glue({TX(2973), Value(Jround(num(get(q2_45476, NM(359), SITE(52292)))))}) : add(TX(2974), ({ const Value t83695[] = {get(q2_45476, NM(359), SITE(52293))}; call(G.clock3_5498, undefined, t83695, uint32_t(1)); }))))), TX(2975), (truthy(get(q2_45476, NM(13), SITE(52298))) ? ({ const Value t83696 = G.U_21; ({ const Value t83697[] = {get(q2_45476, NM(13), SITE(52296))}; invoke(t83696, NM(296), SITE(52297), t83697, uint32_t(1)); }); }) : TX(2921)), TX(2856), Value(std::ceil(num(({ const Value t83698[] = {({ const Value t83699 = get(q2_45476, NM(2034), SITE(52299)); !t83699.none() ? t83699 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp30_5469, undefined, t83698, uint32_t(3)); })))), TX(2857)});
}
// P15 165689
Value f5526(Value l_45530) { 
return ({ const Value t83794 = ({ const Value t83792 = l_45530; ({ const Value t83793[] = {Value(function(w5527, "", 1, {}, 2))}; invoke(t83792, NM(16), SITE(52384), t83793, uint32_t(1)); }); }); ({ const Value t83795[] = {TX(67)}; invoke(t83794, NM(17), SITE(52385), t83795, uint32_t(1)); }); });
}
// function 173156
Value w5699(const Call& c) { (void)c;     Value a2_46187 = c[0]; Value b_46188 = c[1]; 
return Value(({ Value t85271 = element(a2_46187, 1.0); (num(t85271) - num(element(b_46188, 1.0))); }));
}
// function 174188
Value w5802(const Call& c) { (void)c;   const Value i2_46568 = c.fn->held_()[0];  Value c2_46569 = c[0]; 
return Value(equal(get(c2_46569, NM(532), SITE(54725)), i2_46568));
}
// function 174311
Value w5824(const Call& c) { (void)c;   const Value j_46592 = c.fn->held_()[0];  Value x_46636 = c[0]; 
return Value(!equal(x_46636, j_46592));
}
// function 175651
Value w5884(const Call& c) { (void)c;     Value x_46847 = c[0]; 
return element(x_46847, 1.0);
}
// winter2 176436
Value f5955(Value s2_47135, Value k_47136) { Globals& G = *now_; 
Value w_47137 = element(made(SHAPE(979), {Value(function(w5956, "work", 0, {s2_47135}, 2)), Value(function(w5957, "build", 0, {s2_47135}, 2)), Value(function(w5960, "south", 0, {s2_47135}, 2))}), k_47136);
(void)({ const Value t88599[] = {w_47137, TX(3910)}; call(G.need2_5943, undefined, t88599, uint32_t(2)); });
(void)call(w_47137, undefined, nullptr, uint32_t(0));
(void)({ const Value t88600 = null; set(s2_47135, NM(159), t88600, SITE(57109)); t88600; });
({ const Value t88601 = s2_47135; const Value t88603 = get(t88601, NM(652), SITE(57110)); const double t88604 = (num(t88603) + 1.0); set(t88601, NM(652), Value(t88604), SITE(57111)); t88604; });
(void)({ const double t88605 = 1.0; set(s2_47135, NM(2136), Value(t88605), SITE(57112)); t88605; });
(void)({ const Value t88606 = Value(object()); set(s2_47135, NM(2179), t88606, SITE(57113)); t88606; });
(void)({ const Value t88609 = ({ const Value t88607 = global(NM(50), SITE(57114)); ({ const Value t88608[] = {G.CLASSES_5803}; invoke(t88607, NM(112), SITE(57115), t88608, uint32_t(1)); }); }); ({ const Value t88610[] = {Value(function(w5962, "", 1, {s2_47135}, 2))}; invoke(t88609, NM(21), SITE(57116), t88610, uint32_t(1)); }); });
for (Keys t88611(get(s2_47135, NM(2181), SITE(57117))); t88611.next();) { Value id_47151 = t88611.now();
{
Value m3_47152 = element(get(s2_47135, NM(2181), SITE(57118)), id_47151);
(void)({ const Value t88612 = get(element(G.RIVALS_5820, id_47151), NM(2248), SITE(57119)); set(m3_47152, NM(2248), t88612, SITE(57120)); t88612; });
(void)({ const double t88613 = 0.0; set(m3_47152, NM(143), Value(t88613), SITE(57121)); t88613; });
(void)({ const double t88614 = 0.0; set(m3_47152, NM(2299), Value(t88614), SITE(57122)); t88614; });
(void)({ const double t88615 = 0.0; set(m3_47152, NM(2389), Value(t88615), SITE(57123)); t88615; });
(void)({ const double t88616 = Jmax(0.0, (num(get(m3_47152, NM(2297), SITE(57124))) - 1.0)); set(m3_47152, NM(2297), Value(t88616), SITE(57125)); t88616; });
}
}
(void)({ const double t88617 = Jmax(0.0, (num(get(s2_47135, NM(2286), SITE(57126))) - 1.0)); set(s2_47135, NM(2286), Value(t88617), SITE(57127)); t88617; });
(void)({ const double t88618 = 0.0; set(s2_47135, NM(2287), Value(t88618), SITE(57128)); t88618; });
(void)({ const Value t88619 = Value(array()); set(s2_47135, NM(2160), t88619, SITE(57129)); t88619; });
(void)({ const Value t88620 = Value(array()); set(s2_47135, NM(2159), t88620, SITE(57130)); t88620; });
(void)({ const double t88621 = 0.0; set(s2_47135, NM(2292), Value(t88621), SITE(57131)); t88621; });
for (Walk t88622(get(s2_47135, NM(1516), SITE(57132))); t88622.next();) { Value c2_47153 = t88622.now();
{
(void)({ const double t88623 = 0.0; set(c2_47153, NM(143), Value(t88623), SITE(57133)); t88623; });
(void)({ const Value t88624 = null; set(c2_47153, NM(2113), t88624, SITE(57134)); t88624; });
(void)eraseName(c2_47153, NM(2334));
if (truthy(({ const Value t88625 = get(c2_47153, NM(2148), SITE(57135)); !truthy(t88625) ? t88625 : Value(!equal(get(get(c2_47153, NM(2148), SITE(57136)), NM(603), SITE(57137)), TX(3020))); }))) {
(void)({ Value t88627 = get(c2_47153, NM(2148), SITE(57140)); ({ const double t88626 = Jmax(1.0, num(get(get(c2_47153, NM(2148), SITE(57138)), NM(12), SITE(57139)))); set(t88627, NM(12), Value(t88626), SITE(57141)); t88626; }); });
}
}
}
for (Walk t88628(({ const Value t88629 = global(NM(50), SITE(57142)); ({ const Value t88630[] = {get(s2_47135, NM(2158), SITE(57143))}; invoke(t88629, NM(112), SITE(57144), t88630, uint32_t(1)); }); })); t88628.next();) { Value x_47154 = t88628.now();
if (truthy(({ const Value t88633 = ({ const Value t88631 = x_47154; ({ const Value t88632[] = {TX(3059)}; invoke(t88631, NM(201), SITE(57145), t88632, uint32_t(1)); }); }); !truthy(t88633) ? t88633 : Value(!equal(x_47154, TX(3911))); }))) {
(void)eraseAt(get(s2_47135, NM(2158), SITE(57146)), x_47154);
}
}
(void)f5835(s2_47135);
(void)({ const Value t88634[] = {s2_47135, glue({TX(3912), get(s2_47135, NM(652), SITE(57147)), TX(3039), ({ const Value t88635[] = {s2_47135, TX(2865), listed({TX(3913), TX(3914), TX(3915)})}; call(G.say3_5765, undefined, t88635, uint32_t(3)); })})}; call(G.note_5833, undefined, t88634, uint32_t(2)); });
return undefined;
}
// row9 176587
Value f5987(Value r4_47212, Value s2_47170) { Globals& G = *now_; 
return ({ const Value t88963[] = {get(get(r4_47212, NM(779), SITE(57415)), NM(91), SITE(57416)), listed({TX(3933), get(get(r4_47212, NM(779), SITE(57417)), NM(221), SITE(57418))}), made(SHAPE(984), {({ const Value t88964[] = {get(r4_47212, NM(779), SITE(57419)), s2_47170}; call(G.shortly_6004, undefined, t88964, uint32_t(2)); }), get(r4_47212, NM(2344), SITE(57420)), get(r4_47212, NM(442), SITE(57421))})}; call(G.go_6014, undefined, t88963, uint32_t(3)); });
}
Value w5987(const Call& c) { (void)c; const Value s2_47170 = c.fn->held_()[0]; return Value(f5987(c[0], s2_47170)); }
// function 176595
Value w5995(const Call& c) { (void)c;     Value g_47220 = c[0]; 
return Value(equal(get(g_47220, NM(107), SITE(57432)), TX(3125)));
}
// P15 177346
Value f6020(Value x_47290, double y_47291, double at19_47278, double S44_47267, double g_47279) { 
return listed({Value((at19_47278 + (num(x_47290) * S44_47267))), Value((g_47279 + (y_47291 * S44_47267)))});
}
// function 177697
Value w6047(const Call& c) { (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47462 = c[0]; 
return ({ const Value t89554 = p2_47462; ({ const Value t89555[] = {Value(0.21), Value(0.62), Value(function(w6048, "", 1, {s2_47420}, 2)), Value((-0.035))}; invoke(t89554, NM(638), SITE(57829), t89555, uint32_t(4)); }); });
}
// function 177805
Value w6088(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47535 = c[0]; 
return ({ const Value t89726[] = {p2_47535, Value(0.14), TX(1867)}; call(G.spanner_2463, undefined, t89726, uint32_t(3)); });
}
// function 178320
Value w6115(const Call& c) { (void)c;   const Value u_47646 = c.fn->held_()[0];  Value p2_47648 = c[0]; 
(void)({ const Value t89966 = p2_47648; ({ const Value t89967[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t89968 = p2_47648; ({ const Value t89969[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1843)}), listed({Value(1.0), TX(1839)})}; invoke(t89968, NM(127), SITE(58118), t89969, uint32_t(6)); }); })}; invoke(t89966, NM(61), SITE(58119), t89967, uint32_t(5)); }); });
{ double n3_47649 = 0.0;
for (; (n3_47649 < 6.0); (n3_47649 = (n3_47649 + 1.0))) {
{
(void)({ const Value t89971 = p2_47648; ({ const Value t89972[] = {Value(((-0.27) + (n3_47649 * 0.105))), Value(0.1), Value(0.016), TX(1843), Value(0.0)}; invoke(t89971, NM(171), SITE(58120), t89972, uint32_t(5)); }); });
if (less(u_47646, Value(0.3), 0)) {
(void)({ const Value t89973 = p2_47648; ({ const Value t89974[] = {Value(((-0.31) + (n3_47649 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(376), Value(0.0)}; invoke(t89973, NM(61), SITE(58121), t89974, uint32_t(6)); }); });
}
}
} }
if (less(u_47646, Value(0.15), 1)) {
(void)({ const Value t89975 = p2_47648; ({ const Value t89976[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1836)}; invoke(t89975, NM(124), SITE(58122), t89976, uint32_t(2)); }); });
}
if (less(u_47646, Value(0.3), 1)) {
(void)({ const Value t89977 = p2_47648; ({ const Value t89978[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1867)}; invoke(t89977, NM(61), SITE(58123), t89978, uint32_t(5)); }); });
}
if (less(u_47646, Value(0.45), 1)) {
{ double n3_47650 = 0.0;
for (; (n3_47650 < 6.0); (n3_47650 = (n3_47650 + 1.0))) {
(void)({ const Value t89980 = p2_47648; ({ const Value t89981[] = {glue({TX(89), Value(((-0.28) + (n3_47650 * 0.105))), TX(4225), Value(((-0.27) + (n3_47650 * 0.105))), TX(1853), Value(((-0.2) + (n3_47650 * 0.08))), TX(4226)}), Value(0.0), TX(4227), Value(0.03)}; invoke(t89980, NM(473), SITE(58124), t89981, uint32_t(4)); }); });
} }
}
if (less(u_47646, Value(0.6), 1)) {
(void)({ const Value t89982 = p2_47648; ({ const Value t89983[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4219), Value(1.0), Value(0.025)}; invoke(t89982, NM(61), SITE(58125), t89983, uint32_t(7)); }); });
}
if (less(u_47646, Value(0.72), 1)) {
{ double n3_47651 = 0.0;
for (; (n3_47651 < 6.0); (n3_47651 = (n3_47651 + 1.0))) {
(void)({ const Value t89985 = p2_47648; ({ const Value t89986[] = {Value(((-0.27) + (n3_47651 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(376), Value(0.0)}; invoke(t89985, NM(61), SITE(58126), t89986, uint32_t(6)); }); });
} }
}
if (less(u_47646, Value(0.85), 1)) {
{
(void)({ const Value t89987 = p2_47648; ({ const Value t89988[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1843)}; invoke(t89987, NM(171), SITE(58127), t89988, uint32_t(4)); }); });
(void)({ const Value t89989 = p2_47648; ({ const Value t89990[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1843)}; invoke(t89989, NM(171), SITE(58128), t89990, uint32_t(4)); }); });
(void)({ const Value t89991 = p2_47648; ({ const Value t89992[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1844), Value(0.014)}; invoke(t89991, NM(117), SITE(58129), t89992, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178642
Value w6130(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47712 = c.fn->held_()[0];  Value p2_47721 = c[0]; 
return ({ const Value t90099[] = {p2_47721, made(SHAPE(1007), {get(G23_47712, NM(661), SITE(58198)), Value(1.0)})}; call(G.gearbox_2450, undefined, t90099, uint32_t(2)); });
}
// function 179933
Value w6247(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0]; const Value D11_48105 = c.fn->held_()[1];  Value p2_48159 = c[0]; 
(void)({ const Value t91144 = p2_48159; ({ const Value t91145[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t91146[] = {get(D11_48105, NM(328), SITE(58768))}; call(dim15_48107, undefined, t91146, uint32_t(1)); })}; invoke(t91144, NM(61), SITE(58769), t91145, uint32_t(5)); }); });
(void)({ const Value t91147 = p2_48159; ({ const Value t91148[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t91149[] = {get(D11_48105, NM(328), SITE(58770))}; call(dim15_48107, undefined, t91149, uint32_t(1)); })}; invoke(t91147, NM(61), SITE(58771), t91148, uint32_t(5)); }); });
return undefined;
}
// function 180709
Value w6294(const Call& c) { (void)c;   const Value s2_48256 = c.fn->held_()[0];  Value p3_48313 = c[0]; 
(void)({ Value t91800 = ({ const Value t91799 = get(s2_48256, NM(2412), SITE(59083)); !t91799.none() ? t91799 : Value(0.0); }); f6015(p3_48313, t91800, made(SHAPE(1039), {get(s2_48256, NM(2458), SITE(59084))})); });
return undefined;
}
// function 180835
Value w6324(const Call& c) { (void)c;   const Value e_48356 = c.fn->held_()[0];  Value p3_48361 = c[0]; 
return f2053(p3_48361, e_48356, made(SHAPE(1040), {Value(0.0), Value(1.0)}));
}
// silence 182111
Value f6428(Value c2_48665, Value d_48666) { 
const Value t92739 = c2_48665; needObject(t92739); Value P15_48667 = get(t92739, NM(892), SITE(59604)); Value G23_48668 = get(t92739, NM(678), SITE(59605)); bool v_48669 = equal(get(d_48666, NM(152), SITE(59606)), TX(4686)); Value X_48670 = ({ Value t92740 = get(G23_48668, NM(166), SITE(59607)); add(t92740, Value((equal(get(d_48666, NM(152), SITE(59608)), TX(2748)) ? 0.95 : 0.45))); }); bool hall5_48671 = equal(get(c2_48665, NM(647), SITE(59609)), TX(3161)); double len3_48672 = 7.5; bool mute_48673 = (v_48669 || equal(get(d_48666, NM(152), SITE(59610)), TX(2748)));
return made(SHAPE(1064), {Value(len3_48672), Value((mute_48673 ? 0.0 : (len3_48672 - 0.1))), (mute_48673 ? null : listed({Value(0.62)})), (equal(get(d_48666, NM(152), SITE(59614)), TX(4700)) ? listed({Value((num(add(add(Value((num(get(G23_48668, NM(394), SITE(59611))) - 1.1)), X_48670), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_48671 ? listed({Value((num(add(add(get(G23_48668, NM(394), SITE(59612)), X_48670), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G23_48668, NM(394), SITE(59613)), X_48670), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6429, "at", 1, {X_48670, Value(v_48669), d_48666, G23_48668}, 2))});
}
// at 182188
Value w6459(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48755 = c.fn->held_()[0]; const Value P15_48754 = c.fn->held_()[1]; const double t0_48757 = num(c.fn->held_()[2]); const Value d_48753 = c.fn->held_()[3]; const double x02_48758 = num(c.fn->held_()[4]);  Value t_48765 = c[0]; 
double dx_48766 = f6456(t_48765); Value m3_48767 = ({ Value t92857 = listed({listed({Value(0.0), get(G23_48755, NM(186), SITE(59683)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G23_48755, NM(186), SITE(59684))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G23_48755, NM(394), SITE(59685))) - 0.3)), TX(1386), made(SHAPE(1075), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G23_48755, NM(394), SITE(59686))) - 0.3)), TX(1446), made(SHAPE(1075), {Value(1.0), Value((-1.0))})})}); f6117(t_48765, TX(3155), t92857, Value(object())); }); Value h4_48768 = ({ Value t92858 = listed({listed({Value(0.0), add(get(P15_48754, NM(526), SITE(59687)), Value(0.5)), TX(509)}), listed({Value(4.6), add(get(P15_48754, NM(526), SITE(59688)), Value(0.5)), TX(509)}), listed({Value(7.6), add(get(G23_48755, NM(166), SITE(59689)), Value(0.5)), TX(1213)})}); f6117(t_48765, TX(4645), t92858, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1076), {made(SHAPE(1077), {Value(dx_48766), Value(less(t_48765, Value(5.0), 0)), Value((dx_48766 / num(get(get(G23_48755, NM(149), SITE(59690)), NM(61), SITE(59691))))), Value((dx_48766 / num(get(get(G23_48755, NM(149), SITE(59692)), NM(61), SITE(59693))))), Value(0.0), Value(true), ({ const Value t92859[] = {Value(0.035), Value(G.UP_6266), ({ const Value t92860[] = {t_48765, Value(t0_48757), Value((t0_48757 + 0.25))}; call(G.S37_6242, undefined, t92860, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92859, uint32_t(3)); }), Value((less(t_48765, Value(t0_48757), 0) ? (0.012 * std::sin((num(t_48765) * 40.0))) : 0.0))}), ({ const Value t92861 = listed({(truthy(get(m3_48767, NM(1144), SITE(59694))) ? null : m3_48767), h4_48768}); ({ const Value t92862[] = {global(NM(332), SITE(59695))}; invoke(t92861, NM(70), SITE(59696), t92862, uint32_t(1)); }); }), (less(t_48765, Value(t0_48757), 0) ? listed({({ const Value t92863[] = {d_48753, G23_48755, Value(0.035), Value(dx_48766), Value(0.0), made(SHAPE(1073), {Value(1.0), t_48765})}; call(G.ghost_6267, undefined, t92863, uint32_t(6)); })}) : listed({({ const Value t92864[] = {d_48753, G23_48755, Value(G.UP_6266), Value(dx_48766), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6267, undefined, t92864, uint32_t(6)); })})), (less(t_48765, Value(t0_48757), 0) ? Value(array()) : listed({Value(function(w6460, "", 1, {t_48765, Value(t0_48757), Value(x02_48758), G23_48755}, 2))})), Value(function(w6462, "fx", 2, {t_48765, Value(t0_48757), Value(x02_48758), G23_48755}, 2))});
}
// function 182281
Value w6495(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48847 = c.fn->held_()[0]; const Value t_48857 = c.fn->held_()[1]; const double hit3_48849 = num(c.fn->held_()[2]);  Value p_48865 = c[0]; 
return ({ const Value t93050[] = {p_48865, get(P15_48847, NM(568), SITE(59842)), f6491(t_48857, hit3_48849), Value(0.0)}; call(G.mesh2_2514, undefined, t93050, uint32_t(4)); });
}
// function 182317
Value w6504(const Call& c) { (void)c;   const Value X_48878 = c.fn->held_()[0]; const bool second4_48887 = truthy(c.fn->held_()[1]); const double s2_48888 = num(c.fn->held_()[2]); const Value t_48886 = c.fn->held_()[3];  Value p_48899 = c[0]; 
return ({ const Value t93095 = p_48899; ({ const Value t93096[] = {X_48878, Value((-0.14)), Value(function(w6505, "", 1, {Value(second4_48887), Value(s2_48888), t_48886}, 2))}; invoke(t93095, NM(638), SITE(59867), t93096, uint32_t(3)); }); });
}
// at 182811
Value w6607(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49305 = c.fn->held_()[0]; const Value c2_49304 = c.fn->held_()[1]; const Value mx_49307 = c.fn->held_()[2]; const Value d_49306 = c.fn->held_()[3]; const double gx_49308 = num(c.fn->held_()[4]);  Value t_49309 = c[0]; 
Value out10_49310 = ({ const Value t93868[] = {t_49309, Value(0.75), Value(1.2)}; call(G.S39_6300, undefined, t93868, uint32_t(3)); }); Value away3_49311 = ({ const Value t93869[] = {t_49309, Value(2.0), Value(2.35)}; call(G.S39_6300, undefined, t93869, uint32_t(3)); }); Value put7_49312 = ({ const Value t93870[] = {t_49309, Value(2.75), Value(3.15)}; call(G.S39_6300, undefined, t93870, uint32_t(3)); }); Value y_49313 = get(G23_49305, NM(2419), SITE(60337)); Value m3_49314 = ({ Value t93871 = get(c2_49304, NM(425), SITE(60338)); Value t93872 = listed({listed({Value(0.0), mx_49307, TX(1567)}), listed({Value(0.7), mx_49307, TX(4392)}), listed({Value(2.35), mx_49307, TX(4392)}), listed({Value(3.15), mx_49307, TX(1567)}), listed({Value(4.0), mx_49307, TX(4670)})}); f6117(t_49309, t93871, t93872, made(SHAPE(273), {Value((-num(d_49306)))})); }); Value hy2_49315 = (less(t_49309, Value(2.35), 0) ? ({ const Value t93873[] = {Value((num(y_49313) - 0.1)), Value(1.36), out10_49310}; call(G.mix26_6296, undefined, t93873, uint32_t(3)); }) : ({ const Value t93874[] = {Value(1.36), Value((num(y_49313) - 0.1)), put7_49312}; call(G.mix26_6296, undefined, t93874, uint32_t(3)); })); Value hx7_49316 = ({ const Value t93875[] = {Value((gx_49308 - (num(d_49306) * 0.06))), Value((num(mx_49307) - (num(d_49306) * 0.44))), (less(t_49309, Value(2.35), 0) ? out10_49310 : Value((1.0 - num(put7_49312))))}; call(G.mix26_6296, undefined, t93875, uint32_t(3)); });
if ((less(t_49309, Value(0.7), 1) && less(t_49309, Value(3.15), 0))) {
(void)({ Value t93876 = add(hx7_49316, Value((num(d_49306) * 0.03))); Value t93877 = add(hy2_49315, Value(0.02)); f6118(m3_49314, t93876, t93877, made(SHAPE(1013), {Value(1.0)})); });
} else {
{
(void)({ const Value t93878 = made(SHAPE(1137), {Value(0.6)}); set(m3_49314, NM(892), t93878, SITE(60339)); t93878; });
(void)f6118(m3_49314, Value(gx_49308), add(y_49313, Value((less(t_49309, Value(4.0), 0) ? (0.035 * num(({ const Value t93879[] = {t_49309, Value((less(t_49309, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_6077, undefined, t93879, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t93880 = TX(4242); set(m3_49314, NM(84), t93880, SITE(60340)); t93880; });
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93883 = ({ const Value t93881[] = {t_49309, Value(0.08), Value(0.38)}; call(G.S39_6300, undefined, t93881, uint32_t(3)); }); (num(t93883) * (less(t_49309, Value(4.1), 1) ? (1.0 - num(({ const Value t93882[] = {t_49309, Value(4.1), Value(4.45)}; call(G.S39_6300, undefined, t93882, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_49314}), listed({Value(function(w6608, "", 1, {t_49309, hx7_49316, hy2_49315}, 2))})});
}
// visit2 183718
Value f6661(Value mem_49506, Value room9_49507, Value q2_49508) { Globals& G = *now_; 
Value n3_49509 = ({ Value t94219 = ({ const Value t94217 = mem_49506; Value t94216 = get(t94217, NM(2494), SITE(60531)); if (!truthy(t94216)) { t94216 = Value(object()); set(t94217, NM(2494), t94216, SITE(60532)); } t94216; }); ({ const Value t94218 = add(({ const Value t94215 = element(get(mem_49506, NM(2494), SITE(60530)), room9_49507); truthy(t94215) ? t94215 : Value(0.0); }), Value(1.0)); put(t94219, room9_49507, t94218); t94218; }); }); Value R6_49510 = ({ const Value t94220[] = {({ Value t94225 = ({ double t94222 = (num(n3_49509) * 7.0); add(Value(t94222), ({ const Value t94221 = element(made(SHAPE(1156), {Value(3.0), Value(5.0), Value(11.0)}), room9_49507); truthy(t94221) ? t94221 : Value(0.0); })); }); add(t94225, Value((num(({ const Value t94224 = mem_49506; Value t94223 = get(t94224, NM(516), SITE(60533)); if (!truthy(t94223)) { t94223 = Value(1.0); set(t94224, NM(516), t94223, SITE(60534)); } t94223; })) * 101.0))); })}; call(G.seeded_6337, undefined, t94220, uint32_t(1)); }); Value told6_49511 = ({ const Value t94227 = mem_49506; Value t94226 = get(t94227, NM(2212), SITE(60535)); if (!truthy(t94226)) { t94226 = Value(object()); set(t94227, NM(2212), t94226, SITE(60536)); } t94226; }); Value rare4_49512 = ({ const Value t94229 = mem_49506; Value t94228 = get(t94229, NM(1563), SITE(60537)); if (!truthy(t94228)) { t94228 = Value(object()); set(t94229, NM(1563), t94228, SITE(60538)); } t94228; }); Value said2_49513 = ({ const Value t94231 = mem_49506; Value t94230 = get(t94231, NM(2253), SITE(60539)); if (!truthy(t94230)) { t94230 = Value(object()); set(t94231, NM(2253), t94230, SITE(60540)); } t94230; }); Value may_49514 = ({ const Value t94232 = element(G.ROOMS3_6332, room9_49507); ({ const Value t94233[] = {Value(function(w6662, "", 1, {n3_49509, told6_49511, q2_49508}, 2))}; invoke(t94232, NM(70), SITE(60541), t94233, uint32_t(1)); }); }); Value stories_49515 = Value(array());
while (truthy(({ const bool t94234 = less(lengthOf(stories_49515, SITE(60542)), Value(2.0), 0); !t94234 ? Value(t94234) : lengthOf(may_49514, SITE(60543)); }))) {
(void)({ const Value t94235 = stories_49515; ({ Arr* t94236 = array(1); spread(t94236, ({ const Value t94237 = may_49514; ({ const Value t94238[] = {Value(double(i32(({ Value t94239 = call(R6_49510, undefined, nullptr, uint32_t(0)); (num(t94239) * num(lengthOf(may_49514, SITE(60544)))); })) | i32(0.0))), Value(1.0)}; invoke(t94237, NM(540), SITE(60545), t94238, uint32_t(2)); }); })); const Value t94236r = invoke(t94235, NM(2), SITE(60546), t94236->a, uint32_t(t94236->n)); keep(t94236); t94236r; }); });
}
for (Walk t94240(stories_49515); t94240.next();) { Value k_49519 = t94240.now();
(void)({ const Value t94241 = n3_49509; put(told6_49511, k_49519, t94241); t94241; });
}
Value found2_49516 = null;
Value at19_49517 = ({ const Value t94244 = ({ const Value t94242 = global(NM(50), SITE(60547)); ({ const Value t94243[] = {G.RARE5_6333}; invoke(t94242, NM(112), SITE(60548), t94243, uint32_t(1)); }); }); ({ const Value t94245[] = {Value(function(w6663, "", 1, {room9_49507}, 2))}; invoke(t94244, NM(70), SITE(60549), t94245, uint32_t(1)); }); });
for (Walk t94246(at19_49517); t94246.next();) { Value k_49521 = t94246.now();
{
Value p_49522 = call(R6_49510, undefined, nullptr, uint32_t(0));
double long4_49523 = (num(n3_49509) - num(({ const Value t94247 = element(rare4_49512, k_49521); !t94247.none() ? t94247 : Value(0.0); })));
if (truthy(({ const bool t94252 = ((!truthy(found2_49516) && less(p_49522, Value((num(element(element(G.RARE5_6333, k_49521), 1.0)) * (1.0 + (Jmax(0.0, (long4_49523 - 90.0)) / 45.0)))), 0)) && ((num(n3_49509) - num(({ const Value t94248 = element(rare4_49512, k_49521); !t94248.none() ? t94248 : Value((-99.0)); }))) >= 40.0)); !t94252 ? Value(t94252) : ({ const Value t94249 = element(G.RARE5_6333, k_49521); const Value t94250 = element(t94249, Value(2.0)); ({ const Value t94251[] = {q2_49508}; call(t94250, t94249, t94251, uint32_t(1)); }); }); }))) {
{
(void)(found2_49516 = k_49521);
(void)({ const Value t94253 = n3_49509; put(rare4_49512, k_49521, t94253); t94253; });
}
}
}
}
return made(SHAPE(1157), {n3_49509, room9_49507, stories_49515, found2_49516, f6657(said2_49513, ({ const Value t94257 = ({ Value t94255; t94255 = ({ const Value t94256 = element(G.OWN9_6281, room9_49507); if (t94256.none()) goto L94254; get(t94256, NM(1481), SITE(60550)); }); L94254: t94255; }); truthy(t94257) ? t94257 : room9_49507; }), TX(4845), n3_49509, R6_49510), R6_49510, Value((truthy(get(q2_49508, NM(2458), SITE(60555))) ? (equal(({ const Value t94258 = get(q2_49508, NM(2458), SITE(60551)); invoke(t94258, NM(2497), SITE(60552), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t94259 = get(q2_49508, NM(2458), SITE(60553)); invoke(t94259, NM(2498), SITE(60554), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t94260 = listed({TX(3637), TX(4735), TX(4730)}); element(t94260, Jmod(num(n3_49509), 3.0)); })});
}
// function 185461
Value w6695(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49687 = c.fn->held_()[0]; const Value t_49699 = c.fn->held_()[1]; const Value in__49697 = c.fn->held_()[2]; const Value d_49686 = c.fn->held_()[3];  Value p_49708 = c[0]; 
return ({ const Value t94586[] = {p_49708, Value(({ double t94588 = (num(get(P15_49687, NM(186), SITE(60823))) - 0.1); (t94588 + (0.3 * num(({ const Value t94587[] = {t_49699, add(in__49697, Value(3.0)), add(in__49697, Value(3.6))}; call(G.S41_6386, undefined, t94587, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t94590 = ({ Value t94589 = listed({listed({TX(4869), TX(4870)}), listed({TX(4871), TX(4872)}), listed({TX(4873), TX(4874)})}); element(t94589, get(d_49686, NM(123), SITE(60824))); }); truthy(t94590) ? t94590 : listed({TX(4873), TX(4874)}); }), Value((-0.12))}; call(G.card3_6392, undefined, t94586, uint32_t(6)); });
}
// at 185614
Value w6732(const Call& c) { (void)c;   const Value G23_49824 = c.fn->held_()[0]; const Value small11_49830 = c.fn->held_()[1]; const Value who3_49831 = c.fn->held_()[2]; const Value a2_49826 = c.fn->held_()[3]; const Value d_49822 = c.fn->held_()[4]; const bool first4_49825 = truthy(c.fn->held_()[5]); const double stop2_49827 = num(c.fn->held_()[6]);  Value t_49834 = c[0]; 
double g_49835 = f6730(t_49834, stop2_49827); Value y_49836 = (less(t_49834, Value(5.0), 1) ? made(SHAPE(1174), {TX(3155), ({ Value t94816 = get(G23_49824, NM(186), SITE(61015)); add(t94816, Value((truthy(small11_49830) ? 0.1 : 0.0))); }), Value(1.0), TX(1240), TX(4899), Value((num(t_49834) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1175), {made(SHAPE(1176), {Value(g_49835), Value((g_49835 / num(get(get(G23_49824, NM(149), SITE(61016)), NM(61), SITE(61017))))), Value((g_49835 / num(get(get(G23_49824, NM(149), SITE(61018)), NM(61), SITE(61019))))), Value(0.0), Value(true), Value((less(t_49834, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_49834, Value(4.1), 0) ? (0.003 * std::sin((num(t_49834) * 90.0))) : 0.0))}), ({ Arr* t94817 = array(2); spread(t94817, (truthy(y_49836) ? listed({y_49836}) : Value(array()))); spread(t94817, ({ const Value t94818 = who3_49831; ({ const Value t94819[] = {Value(function(w6733, "", 2, {a2_49826, t_49834}, 2))}; invoke(t94818, NM(16), SITE(61020), t94819, uint32_t(1)); }); })); Value{t94817}; }), made(SHAPE(1177), {get(d_49822, NM(2105), SITE(61021)), Value((first4_49825 ? 0.06 : (less(t_49834, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// view 185647
Value w6746(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49896 = num(c.fn->held_()[0]); const double B14_49897 = num(c.fn->held_()[1]); const Value P15_49892 = c.fn->held_()[2]; const Value view10_49898 = c.fn->held_()[3];  Value t_49899 = c[0]; 
return (truthy(({ const Value t94876[] = {t_49899, Value(A3_49896), Value(B14_49897)}; call(G.on12_6413, undefined, t94876, uint32_t(3)); })) ? listed({get(P15_49892, NM(186), SITE(61045)), Value(1.3), Value((({ Value t94875 = get(P15_49892, NM(526), SITE(61046)); (num(t94875) - num(get(P15_49892, NM(12), SITE(61047)))); }) / 1.7))}) : view10_49898);
}
// T6 190115
Value f6789(Value q2_50110, double W9_50111, double w_50106, Value p_50097, Value k_50104) { if (missing(W9_50111)) W9_50111 = w_50106; 
return ({ const Value t95374 = p_50097; ({ const Value t95375[] = {q2_50110, k_50104, Value(W9_50111)}; invoke(t95374, NM(496), SITE(61468), t95375, uint32_t(3)); }); });
}
// thirsty 750
Value w7042(const Call& c) { (void)c;     Value t_50855 = c[0]; Value car3_50856 = c[1]; 
return Value(!!truthy(({ const Value t98728 = get(t_50855, NM(2712), SITE(65013)); !t98728.none() ? t98728 : Value(({ Value t98727 = get(t_50855, NM(2596), SITE(65014)); less(t98727, Value(Jmax(0.4, (num(({ const Value t98726 = ({ Value t98724; t98724 = ({ const Value t98725 = get(car3_50856, NM(752), SITE(65015)); if (t98725.none()) goto L98723; get(t98725, NM(130), SITE(65016)); }); L98723: t98724; }); truthy(t98726) ? t98726 : Value(60.0); })) * 0.04))), 0); })); })));
}
// group 782
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value w_50878 = c[0]; Value h4_50879 = c[1]; Value plate6_50880 = c[2]; 
if (truthy(get(G.upright_67, NM(2579), SITE(65060)))) {
{
(void)(h4_50879 = Value(Jmax(num(h4_50879), 60.0)));
double d2_50884 = Jmax(40.0, (truthy(plate6_50880) ? Jmax(112.0, (num(w_50878) * 0.32)) : Jmin(104.0, (num(w_50878) * 0.32)))); double side8_50885 = (((num(w_50878) / 2.0) - (d2_50884 / 2.0)) - 8.0);
return made(SHAPE(1265), {Value(1.0), Value(d2_50884), Value((num(h4_50879) - 16.0)), Value((num(w_50878) / 2.0)), Value(({ double t98790 = (num(h4_50879) - 2.0); (t98790 - ((num(h4_50879) - 16.0) / 2.0)); })), Value(side8_50885), Value((((num(w_50878) / 2.0) + (d2_50884 / 2.0)) + 10.0))});
}
}
Value room9_50881 = (less(get(G.HUD_71, NM(647), SITE(65062)), Value(0.0), 1) ? Value(Jmin(num(w_50878), num(get(G.HUD_71, NM(647), SITE(65061))))) : w_50878); bool tight2_50882 = less(room9_50881, Value(200.0), 0); Value d_50883 = (tight2_50882 ? ({ const Value t98791[] = {Value((num(room9_50881) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t98791, uint32_t(3)); }) : (truthy(plate6_50880) ? ({ const Value t98792[] = {Value((num(room9_50881) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t98792, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1266), {Value(0.0), Value(tight2_50882), d_50883, Value(Jmin(num(d_50883), 96.0)), Value(((num(d_50883) / 2.0) + 1.0)), Value(((num(h4_50879) - 17.0) - (Jmin(num(d_50883), 96.0) / 2.0))), add(d_50883, Value(9.0)), room9_50881});
}
// X 1379
Value w7145(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_51335 = c.fn->held_()[0];  Value r4_51344 = c[0]; 
return Value(((num(r4_51344) / num(get(self, NM(2720), SITE(65954)))) * num(w_51335)));
}
// pick7 1536
Value f7171(Value e_51495, Value t_51496, double n3_51481, Value skip_51477, Value from4_51480) { 
Value l2_51497 = Value(array());
{ double i_51498 = 0.0;
for (; (i_51498 <= n3_51481); (i_51498 = (i_51498 + 1.0))) {
if (((!truthy(({ const Value t99960 = skip_51477; !truthy(t99960) ? t99960 : Value((i_51498 == n3_51481)); })) && less(Value((i_51498 * 10.0)), from4_51480, 3)) && (less(Value((i_51498 * 10.0)), t_51496, 2) ? (Jmod(((i_51498 * 10.0) - num(from4_51480)), num(e_51495)) == 0.0) : (({ double t99961 = ((i_51498 * 10.0) - num(t_51496)); Jmod(t99961, (2.0 * num(e_51495))); }) == 0.0)))) {
(void)({ const Value t99962 = l2_51497; ({ const Value t99963[] = {Value(i_51498)}; invoke(t99962, NM(2), SITE(66094), t99963, uint32_t(1)); }); });
}
} }
return l2_51497;
}
// live 1596
Value w7177(const Call& c) { (void)c;   const Value fuel2_51416 = c.fn->held_()[0]; const Value oilP2_51413 = c.fn->held_()[1]; const Value water5_51415 = c.fn->held_()[2]; const Value num22_51419 = c.fn->held_()[3]; const Value clk2_51410 = c.fn->held_()[4]; const Value SOFT11_51428 = c.fn->held_()[5]; const Value TOP17_51432 = c.fn->held_()[6]; const Value bodyOf3_51422 = c.fn->held_()[7]; const Value clamp67_51412 = c.fn->held_()[8]; const Value U2_51421 = c.fn->held_()[9];  Value p_51538 = c[0]; Value S44_51539 = c[1]; Value D11_51540 = c[2]; Value v_51541 = c[3]; 
Value t_51542 = get(v_51541, NM(174), SITE(66128));
(void)({ const Value t100020 = listed({({ const Value t100017[] = {t_51542, D11_51540}; call(fuel2_51416, undefined, t100017, uint32_t(2)); }), ({ const Value t100018[] = {t_51542}; call(oilP2_51413, undefined, t100018, uint32_t(1)); }), ({ const Value t100019[] = {t_51542}; call(water5_51415, undefined, t100019, uint32_t(1)); })}); ({ const Value t100021[] = {Value(function(w7178, "", 2, {p_51538}, 2))}; invoke(t100020, NM(21), SITE(66129), t100021, uint32_t(1)); }); });
(void)({ const Value t100022[] = {p_51538, get(v_51541, NM(1119), SITE(66130)), Value(69.0), Value(63.0), Value(18.0), TX(5528), Value(40.0)}; call(num22_51419, undefined, t100022, uint32_t(7)); });
(void)({ Value t100025 = get(v_51541, NM(38), SITE(66131)); f7162(p_51538, t100025, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t100023 = v_51541; ({ const Value t100024[] = {TX(5528), TX(5536)}; invoke(t100023, NM(190), SITE(66132), t100024, uint32_t(2)); }); }), undefined, SOFT11_51428); });
(void)({ const Value t100026 = p_51538; ({ const Value t100027[] = {Value(69.0), Value(27.0), ({ const Value t100028[] = {Value(((-130.0) + (260.0 * num(f7167(v_51541, f7163(D11_51540, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t100028, uint32_t(1)); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t100026, NM(1520), SITE(66133), t100027, uint32_t(8)); }); });
(void)({ const Value t100029 = p_51538; ({ const Value t100030[] = {Value(69.0), Value(27.0), Value(9.0), TX(5539)}; invoke(t100029, NM(349), SITE(66134), t100030, uint32_t(4)); }); });
(void)({ const Value t100031 = p_51538; ({ const Value t100032[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t100031, NM(48), SITE(66135), t100032, uint32_t(5)); }); });
(void)({ const Value t100033 = p_51538; ({ const Value t100034[] = {Value((-69.0)), Value(27.0), ({ const Value t100035 = p_51538; ({ const Value t100036[] = {S44_51539, get(v_51541, NM(0), SITE(66136))}; invoke(t100035, NM(1510), SITE(66137), t100036, uint32_t(2)); }); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t100033, NM(1520), SITE(66138), t100034, uint32_t(8)); }); });
(void)({ const Value t100037 = p_51538; ({ const Value t100038[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5539)}; invoke(t100037, NM(349), SITE(66139), t100038, uint32_t(4)); }); });
(void)({ const Value t100039 = p_51538; ({ const Value t100040[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t100039, NM(48), SITE(66140), t100040, uint32_t(5)); }); });
return undefined;
}
// back 3009
Value w7287(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_52303 = c[0]; Value S44_52304 = c[1]; Value D11_52305 = c[2]; 
Value W9_52306 = TX(5772); Value st6_52307 = made(SHAPE(1271), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102143 = p_52303; ({ const Value t102144[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t102145 = p_52303; ({ const Value t102146[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(6009), TX(6010), TX(6011)}; invoke(t102145, NM(335), SITE(67370), t102146, uint32_t(7)); }); }), TX(6012), Value(1.4)}; invoke(t102143, NM(509), SITE(67371), t102144, uint32_t(5)); }); });
{ double i_52308 = 0.0;
for (; (i_52308 < 60.0); (i_52308 = (i_52308 + 1.0))) {
(void)({ const Value t102148 = p_52303; ({ const Value t102149[] = {TX(6013), Value(0.7), Value(((-180.0) + Jmod((i_52308 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_52308 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_52308 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_52308 * 37.0), 14.0)))}; invoke(t102148, NM(49), SITE(67372), t102149, uint32_t(6)); }); });
} }
(void)({ const Value t102150 = p_52303; ({ const Value t102151[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5544), TX(6014), Value(1.0)}; invoke(t102150, NM(509), SITE(67373), t102151, uint32_t(5)); }); });
for (Walk t102152(({ Arr* t102154 = array(3); t102154->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t102154->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t102154, ({ const Value t102155 = get(self, NM(1262), SITE(67374)); ({ const Value t102156[] = {Value(function(w7288, "", 1, {}, 2))}; invoke(t102155, NM(16), SITE(67375), t102156, uint32_t(1)); }); })); Value{t102154}; })); t102152.next();) { const Value t102153 = listOf(t102152.now()); Value x_52310 = element(t102153, 0.0); Value y_52311 = element(t102153, 1.0); Value r4_52312 = element(t102153, 2.0);
{
(void)({ const Value t102157 = p_52303; ({ const Value t102158[] = {x_52310, y_52311, r4_52312, Value(1.4), TX(6015)}; invoke(t102157, NM(48), SITE(67376), t102158, uint32_t(5)); }); });
(void)({ const Value t102159 = p_52303; ({ const Value t102160[] = {x_52310, y_52311, Value((num(r4_52312) - 1.0)), TX(5685)}; invoke(t102159, NM(349), SITE(67377), t102160, uint32_t(4)); }); });
}
}
(void)({ const Value t102161 = p_52303; ({ const Value t102162[] = {S44_52304, get(S44_52304, NM(24), SITE(67378)), get(S44_52304, NM(130), SITE(67379)), Value(52.4), Value(4.0), TX(5951)}; invoke(t102161, NM(1121), SITE(67380), t102162, uint32_t(6)); }); });
(void)({ const Value t102163 = p_52303; ({ const Value t102164[] = {S44_52304, Value(55.0), made(SHAPE(1326), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52306, W9_52306, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t102163, NM(2748), SITE(67381), t102164, uint32_t(3)); }); });
(void)({ const Value t102165 = p_52303; ({ const Value t102166[] = {S44_52304, Value(40.0), Value(10.6), W9_52306, made(SHAPE(1298), {st6_52307, TX(5795)})}; invoke(t102165, NM(2749), SITE(67382), t102166, uint32_t(5)); }); });
(void)({ const Value t102167 = p_52303; ({ const Value t102168[] = {add(add(TX(5534), get(S44_52304, NM(2750), SITE(67383))), TX(5953)), Value(58.0), Value(22.0), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t102167, NM(440), SITE(67384), t102168, uint32_t(6)); }); });
(void)({ const Value t102169[] = {p_52303, Value((-58.0)), Value(4.0), Value(55.0), f7163(D11_52305, TOP17_51432, bodyOf3_51422), made(SHAPE(1325), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st6_52307, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_51440, undefined, t102169, uint32_t(6)); });
(void)({ const Value t102170 = p_52303; ({ const Value t102171[] = {get(U2_51421, NM(126), SITE(67385)), Value((-58.0)), Value(22.0), Value(6.4), TX(5950)}; invoke(t102170, NM(440), SITE(67386), t102171, uint32_t(5)); }); });
for (Walk t102172(({ const Value t102175 = get(self, NM(1262), SITE(67387)); invoke(t102175, NM(71), SITE(67388), nullptr, uint32_t(0)); })); t102172.next();) { const Value t102173 = listOf(t102172.now()); Value i_52313 = element(t102173, 0.0); const Value t102174 = listOf(element(t102173, 1.0)); Value X_52314 = element(t102174, 0.0); Value y_52315 = element(t102174, 1.0); Value n3_52316 = element(t102174, 2.0); Value a2_52317 = element(t102174, 3.0); Value b_52318 = element(t102174, 4.0); Value r4_52319 = element(t102174, 5.0);
{
double f3_52320 = (num(r4_52319) / 26.0);
{ double k_52321 = 0.0;
for (; (k_52321 <= 8.0); (k_52321 = (k_52321 + 1.0))) {
{
Value w_52322 = ({ const Value t102177[] = {Value(((-120.0) + (30.0 * k_52321)))}; call(clk2_51410, undefined, t102177, uint32_t(1)); }); double c2_52323 = std::cos(num(w_52322)); double s2_52324 = std::sin(num(w_52322)); bool q2_52325 = (Jmod(k_52321, 4.0) == 0.0);
(void)({ const Value t102178 = p_52303; ({ const Value t102179[] = {((less(i_52313, Value(2.0), 0) ? (k_52321 == 8.0) : (equal(i_52313, Value(4.0)) && (k_52321 == 0.0))) ? TX(5954) : W9_52306), Value((q2_52325 ? 1.9 : 1.0)), add(X_52314, Value((c2_52323 * num(r4_52319)))), add(y_52315, Value((s2_52324 * num(r4_52319)))), add(X_52314, Value(((c2_52323 * (q2_52325 ? 20.0 : 22.6)) * f3_52320))), add(y_52315, Value(((s2_52324 * (q2_52325 ? 20.0 : 22.6)) * f3_52320)))}; invoke(t102178, NM(49), SITE(67389), t102179, uint32_t(6)); }); });
}
} }
if (truthy(n3_52316)) {
{
(void)({ const Value t102180 = p_52303; ({ const Value t102181[] = {a2_52317, Value((num(X_52314) - (14.0 * f3_52320))), add(y_52315, Value((14.0 * f3_52320))), Value(6.0), W9_52306, ({ Obj* t102182 = object(2); copyInto(t102182, st6_52307); t102182->put(NM(1961), Value((16.0 * f3_52320))); Value{t102182}; })}; invoke(t102180, NM(2747), SITE(67390), t102181, uint32_t(6)); }); });
(void)({ const Value t102183 = p_52303; ({ const Value t102184[] = {b_52318, add(X_52314, Value((14.0 * f3_52320))), add(y_52315, Value((14.0 * f3_52320))), Value(6.0), W9_52306, ({ Obj* t102185 = object(2); copyInto(t102185, st6_52307); t102185->put(NM(1961), Value((16.0 * f3_52320))); Value{t102185}; })}; invoke(t102183, NM(2747), SITE(67391), t102184, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t102186 = p_52303; ({ const Value t102187[] = {a2_52317, Value((num(X_52314) - 10.0)), add(y_52315, Value(8.0)), Value(6.4), W9_52306, made(SHAPE(186), {Value(5.0)})}; invoke(t102186, NM(440), SITE(67392), t102187, uint32_t(6)); }); });
(void)({ const Value t102188 = p_52303; ({ const Value t102189[] = {b_52318, add(X_52314, Value(10.0)), add(y_52315, Value(8.0)), Value(6.4), W9_52306, made(SHAPE(186), {Value(5.0)})}; invoke(t102188, NM(440), SITE(67393), t102189, uint32_t(6)); }); });
}
}
(void)({ const Value t102190 = p_52303; ({ const Value t102191[] = {({ const Value t102192 = n3_52316; truthy(t102192) ? t102192 : TX(5491); }), X_52314, add(y_52315, Value((21.5 * f3_52320))), Value(5.0), TX(5950), made(SHAPE(1316), {Value(22.0), Value(4.0)})}; invoke(t102190, NM(440), SITE(67394), t102191, uint32_t(6)); }); });
}
}
return undefined;
}
// max 3363
Value w7321(const Call& c) { (void)c;     Value r4_52540 = c[0]; 
return Value((std::ceil(((num(r4_52540) * 1.05) / 1000.0)) * 1000.0));
}
// function 4545
Value w7382(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52940 = c.fn->held_()[1]; const Value py2_52941 = c.fn->held_()[2]; const Value h4_52942 = c.fn->held_()[3]; const Value on14_52943 = c.fn->held_()[4]; const Value o_52945 = c.fn->held_()[5];   
return ({ const Value t103549 = self; ({ const Value t103550[] = {s2_52939->v, px3_52940, py2_52941, h4_52942, on14_52943, null, o_52945}; invoke(t103549, NM(343), SITE(68207), t103550, uint32_t(7)); }); });
}
// ring 4945
Value w7433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53248 = c[0]; Value py2_53249 = c[1]; Value r4_53250 = c[2]; Value w_53251 = c[3]; Value c2_53252 = c[4]; Value t104052 = c[5]; if (t104052.undef()) t104052 = Value(0.0); Value a2_53253 = t104052; Value t104053 = c[6]; if (t104053.undef()) t104053 = Value(G.TAU2_135); Value b_53254 = t104053; 
if ((equal(Value(kindOf(c2_53252)), TX(495)) && (less(get(({ const Value t104054[] = {c2_53252}; call(G.hue_149, undefined, t104054, uint32_t(1)); }), NM(103), SITE(68552)), Value(0.4), 1) || (((num(b_53254) - num(a2_53253)) < 6.2) && less(get(({ const Value t104055[] = {c2_53252}; call(G.hue_149, undefined, t104055, uint32_t(1)); }), NM(117), SITE(68553)), Value(0.4), 1))))) {
(void)({ const Value t104056[] = {px3_53248, py2_53249, r4_53250, w_53251, c2_53252, a2_53253, b_53254}; call(superGet(HOMECLASS, NM(48), false, self), self, t104056, uint32_t(7)); });
}
return undefined;
}
// live 5223
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value p_53384 = c[0]; Value S44_53385 = c[1]; Value D11_53386 = c[2]; Value v_53387 = c[3]; 
Value t_53388 = get(v_53387, NM(174), SITE(68818));
(void)({ const Value t104466 = p_53384; ({ const Value t104467[] = {get(v_53387, NM(38), SITE(68819)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t104468 = v_53387; ({ const Value t104469[] = {TX(6237), TX(6240)}; invoke(t104468, NM(190), SITE(68820), t104469, uint32_t(2)); }); }), ({ Obj* t104470 = object(2); copyInto(t104470, G.SQUARE_169); t104470->put(NM(1961), Value(29.0)); Value{t104470}; })}; invoke(t104466, NM(2747), SITE(68821), t104467, uint32_t(6)); }); });
(void)({ const Value t104471 = p_53384; ({ const Value t104472[] = {Value(0.0), Value(0.0), ({ const Value t104473 = p_53384; ({ const Value t104474[] = {S44_53385, get(v_53387, NM(0), SITE(68822))}; invoke(t104473, NM(1510), SITE(68823), t104474, uint32_t(2)); }); }), TX(5537), Value(81.0), Value(6.4), TX(309), Value(20.0)}; invoke(t104471, NM(1520), SITE(68824), t104472, uint32_t(8)); }); });
(void)({ const Value t104475 = p_53384; ({ const Value t104476[] = {Value(0.0), Value(0.0), Value(13.0), TX(5527)}; invoke(t104475, NM(349), SITE(68825), t104476, uint32_t(4)); }); });
(void)({ const Value t104477 = p_53384; ({ const Value t104478[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5656)}; invoke(t104477, NM(48), SITE(68826), t104478, uint32_t(5)); }); });
(void)({ const Value t104479[] = {p_53384, get(v_53387, NM(1119), SITE(68827)), Value(118.0), Value(2.0), Value(24.0), TX(6241), Value(28.0)}; call(G.num2_173, undefined, t104479, uint32_t(7)); });
(void)({ const Value t104480 = p_53384; ({ const Value t104481[] = {get(v_53387, NM(2755), SITE(68828)), Value(118.0), Value(19.0), Value(8.0), TX(6239)}; invoke(t104480, NM(39), SITE(68829), t104481, uint32_t(5)); }); });
for (Walk t104482(listed({listed({Value((-18.0)), ({ const Value t104484[] = {t_53388}; call(G.oilT_155, undefined, t104484, uint32_t(1)); }), Value(less(get(t_53388, NM(2544), SITE(68830)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t104485[] = {t_53388}; call(G.water_156, undefined, t104485, uint32_t(1)); }), Value(less(get(t_53388, NM(2710), SITE(68831)), Value(108.0), 1))})})); t104482.next();) { const Value t104483 = listOf(t104482.now()); Value y_53389 = element(t104483, 0.0); Value f3_53390 = element(t104483, 1.0); Value hot3_53391 = element(t104483, 2.0);
{ double i_53392 = 0.0;
for (; (i_53392 < 7.0); (i_53392 = (i_53392 + 1.0))) {
(void)({ const Value t104487 = p_53384; ({ const Value t104488[] = {Value(((-133.0) + (i_53392 * 4.6))), Value((num(y_53389) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_53392 / 7.0)), f3_53390, 0) ? (truthy(hot3_53391) ? TX(5497) : TX(6242)) : TX(6243))}; invoke(t104487, NM(120), SITE(68832), t104488, uint32_t(5)); }); });
} }
}
return undefined;
}
// top 5622
Value w7494(const Call& c) { (void)c;     Value f3_53534 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_53534) * 1.9))), 1.7))));
}
// function 7231
Value w7651(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_54313 = c.fn->held_()[0]; const Value c2_54318 = c.fn->held_()[1]; const Value s2_54316 = c.fn->held_()[2]; const Value face7_54315 = c.fn->held_()[3]; const Value D11_54310 = c.fn->held_()[4]; const Value S44_54311 = c.fn->held_()[5];  Value k_54319 = c[0]; 
(void)({ const Value t107446 = add(({ const Value t107445 = n3_54313; truthy(t107445) ? t107445 : TX(6691); }), TX(6692)); set(c2_54318, NM(37), t107446, SITE(70989)); t107446; });
(void)({ const double t107448 = ({ double t107447 = Jmax(2.0, (5.0 * num(k_54319))); (t107447 * num(get(s2_54316, NM(473), SITE(70990)))); }); set(c2_54318, NM(25), Value(t107448), SITE(70991)); t107448; });
Value p_54320 = ({ const Value t107449[] = {c2_54318, k_54319, n3_54313, face7_54315}; construct(G.Glow_153, t107449, uint32_t(4)); });
(void)({ const Value t107450 = get(self, NM(219), SITE(70992)); set(p_54320, NM(382), t107450, SITE(70993)); t107450; });
(void)({ const Value t107451 = get(self, NM(2595), SITE(70994)); set(p_54320, NM(2349), t107451, SITE(70995)); t107451; });
(void)({ const Value t107452 = get(D11_54310, NM(158), SITE(70996)); ({ const Value t107453[] = {D11_54310, p_54320, S44_54311, self}; invoke(t107452, NM(467), SITE(70997), t107453, uint32_t(4)); }); });
return undefined;
}
// on 7586
Value w7701(const Call& c) { Globals& G = *now_; (void)c;     Value p_54553 = c[0]; Value v_54554 = c[1]; 
(void)({ const Value t107857 = p_54553; ({ const Value t107858[] = {TX(622), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_54554, NM(685), SITE(71392)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107857, NM(1630), SITE(71393), t107858, uint32_t(5)); }); });
(void)({ const Value t107859 = p_54553; ({ const Value t107860[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6720)}; invoke(t107859, NM(120), SITE(71394), t107860, uint32_t(5)); }); });
(void)({ const Value t107861 = p_54553; ({ const Value t107862[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t107863[] = {get(v_54554, NM(685), SITE(71395))}; call(G.clamp3_188, undefined, t107863, uint32_t(1)); })))), Value(0.84), (less(get(v_54554, NM(685), SITE(71396)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107861, NM(120), SITE(71397), t107862, uint32_t(5)); }); });
return undefined;
}
// a2 7863
Value f7723(double f3_54657) { Globals& G = *now_; 
return ({ const Value t108053[] = {({ const Value t108054[] = {Value((-140.0)), Value(140.0), ({ const Value t108055[] = {Value(f3_54657)}; call(G.clamp3_188, undefined, t108055, uint32_t(1)); })}; call(G.mix2_189, undefined, t108054, uint32_t(3)); })}; call(G.rad_190, undefined, t108053, uint32_t(1)); });
}
// push 8691
Value w7831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55117 = c[0]; 
(void)({ const Value t109231 = get(self, NM(871), SITE(72705)); ({ const Value t109232[] = {({ Obj* t109233 = object(3); t109233->put(NM(532), Value(({ const Value t109234 = self; const Value t109236 = get(t109234, NM(126), SITE(72706)); const double t109237 = (num(t109236) + 1.0); set(t109234, NM(126), Value(t109237), SITE(72707)); t109237; }))); t109233->put(NM(174), ({ const Value t109238 = global(NM(745), SITE(72708)); invoke(t109238, NM(219), SITE(72709), nullptr, uint32_t(0)); })); copyInto(t109233, o_55117); Value{t109233}; })}; invoke(t109231, NM(2), SITE(72710), t109232, uint32_t(1)); }); });
if (({ Value t109239 = lengthOf(get(self, NM(871), SITE(72711)), SITE(72712)); less(t109239, Value(G.MOST_241), 1); })) {
(void)({ const Value t109240 = get(self, NM(871), SITE(72713)); ({ const Value t109241[] = {Value(0.0), Value(({ Value t109242 = lengthOf(get(self, NM(871), SITE(72714)), SITE(72715)); (num(t109242) - G.MOST_241); }))}; invoke(t109240, NM(540), SITE(72716), t109241, uint32_t(2)); }); });
}
return undefined;
}
// draw 10510
Value w7976(const Call& c) { (void)c;     Value x_55915 = c[0]; Value w_55916 = c[1]; Value h4_55917 = c[2]; 
Value g_55918 = ({ const Value t110886 = x_55915; ({ const Value t110887[] = {Value(0.0), Value(0.0), Value(0.0), h4_55917}; invoke(t110886, NM(301), SITE(73985), t110887, uint32_t(4)); }); });
(void)({ const Value t110888 = listed({listed({TX(6878), Value(0.0)}), listed({TX(6879), Value(0.34)}), listed({TX(6880), Value(0.47)}), listed({TX(6881), Value(0.53)}), listed({TX(6882), Value(0.75)}), listed({TX(6883), Value(1.0)})}); ({ const Value t110889[] = {Value(function(w7977, "", 1, {g_55918}, 2))}; invoke(t110888, NM(21), SITE(73986), t110889, uint32_t(1)); }); });
(void)({ const Value t110890 = g_55918; set(x_55915, NM(27), t110890, SITE(73987)); t110890; });
(void)({ const Value t110891 = x_55915; ({ const Value t110892[] = {Value(0.0), Value(0.0), w_55916, h4_55917}; invoke(t110891, NM(46), SITE(73988), t110892, uint32_t(4)); }); });
return undefined;
}
// function 11196
Value w8064(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56255 = c.fn->held_()[0];  Value s2_56270 = c[0]; 
return ({ const Value t111485[] = {K2_56255, Value((-92.0)), Value(21.0), Value((num(s2_56270) * 53.0)), Value(10.0), TX(6928)}; call(G.roll_435, undefined, t111485, uint32_t(6)); });
}
// function 19338
Value w8554(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57882 = c.fn->held_()[0];  Value x_57883 = c[0]; 
double i_57884 = 0.0;
while ((({ double t121328 = i_57884; (t121328 < (num(lengthOf(P15_57882, SITE(77438))) - 2.0)); }) && less(x_57883, element(element(P15_57882, (i_57884 + 1.0)), 0.0), 1))) {
(i_57884 = (i_57884 + 1.0));
}
const Value t121329 = listOf(element(P15_57882, i_57884)); Value a2_57885 = element(t121329, 0.0); Value p_57886 = element(t121329, 1.0); const Value t121330 = listOf(element(P15_57882, (i_57884 + 1.0))); Value b_57887 = element(t121330, 0.0); Value q2_57888 = element(t121330, 1.0); Value t_57889 = ({ const Value t121331[] = {Value(({ double t121332 = (num(x_57883) - num(a2_57885)); (t121332 / (num(b_57887) - num(a2_57885))); }))}; call(G.clamp5_610, undefined, t121331, uint32_t(1)); });
return add(p_57886, Value(({ double t121333 = (((num(q2_57888) - num(p_57886)) * num(t_57889)) * num(t_57889)); (t121333 * (3.0 - (2.0 * num(t_57889)))); })));
}
// function 19993
Value w8600(const Call& c) { (void)c;   const Value g_58025 = c.fn->held_()[0];  Value v_58027 = c[0]; 
return listed({element(v_58027, 0.0), element(v_58027, 1.0), Value(0.0), add(element(v_58027, 3.0), g_58025), Value(0.0)});
}
// function 23759
Value w8643(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_58158 = c.fn->held_()[0];  Value s2_58159 = c[0]; 
bool beside8_58160 = equal(element(s2_58159, 0.0), TX(252));
if (beside8_58160) {
(void)(s2_58159 = ({ const Value t121885 = s2_58159; ({ const Value t121886[] = {Value(1.0)}; invoke(t121885, NM(74), SITE(77753), t121886, uint32_t(1)); }); }));
}
Value m3_58161 = ({ const Value t121887 = s2_58159; ({ const Value t121888[] = {regex(TX(8165), "")}; invoke(t121887, NM(309), SITE(77754), t121888, uint32_t(1)); }); });
if (!truthy(m3_58161)) {
throw Thrown{({ const Value t121889[] = {add(TX(8166), ({ const Value t121890 = s2_58159; ({ const Value t121891[] = {Value(0.0), Value(60.0)}; invoke(t121890, NM(74), SITE(77756), t121891, uint32_t(2)); }); }))}; call(global(NM(1619), SITE(77755)), undefined, t121889, uint32_t(1)); })};
}
Value p_58162 = construct(global(NM(274), SITE(77757)), nullptr, uint32_t(0)); double n3_58163 = ({ const double t121892 = num(element(m3_58161, 6.0)); truthy(t121892) ? t121892 : 1.0; }); Value B14_58164 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_58165 = Value(array());
Box* ox_58166 = box(Value(0.0)); Box* oy_58167 = box(Value(0.0));
Value q2_58169 = made(SHAPE(36), {Value(function(w8645, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58166), 0), Value(reinterpret_cast<uint64_t>(oy_58167), 0), p_58162, B14_58164, P15_58165}, 0)), Value(function(w8646, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58166), 0), Value(reinterpret_cast<uint64_t>(oy_58167), 0), p_58162, B14_58164, P15_58165}, 0)), Value(function(w8647, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_58166), 0), Value(reinterpret_cast<uint64_t>(oy_58167), 0), p_58162, B14_58164, P15_58165}, 0)), Value(function(w8648, "closePath", 0, {p_58162}, 0)), Value(function(w8649, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_58166), 0), Value(reinterpret_cast<uint64_t>(oy_58167), 0), p_58162, B14_58164, P15_58165}, 0))});
{ double i_58201 = 0.0;
for (; (i_58201 < n3_58163); (i_58201 = (i_58201 + 1.0))) {
{
(void)(ox_58166->v = Value(({ double t121895 = i_58201; (t121895 * ({ const double t121894 = num(element(m3_58161, 7.0)); truthy(t121894) ? t121894 : 0.0; })); })));
(void)(oy_58167->v = Value(({ double t121897 = i_58201; (t121897 * ({ const double t121896 = num(element(m3_58161, 8.0)); truthy(t121896) ? t121896 : 0.0; })); })));
(void)f239(q2_58169, element(m3_58161, 9.0), ax2_58158, undefined);
}
} }
double w_58170 = ({ const double t121898 = num(element(m3_58161, 4.0)); truthy(t121898) ? t121898 : 0.0; }); double t_58171 = (({ double t121900 = ({ const double t121899 = num(element(m3_58161, 3.0)); truthy(t121899) ? t121899 : 0.0; }); (t121900 * G.TAU6_678); }) / 360.0); Value U2_58172 = listed({Value((-std::sin(t_58171))), Value(std::cos(t_58171))}); Value H7_58173 = ({ const Value t121901 = P15_58165; ({ const Value t121902[] = {Value(function(w8650, "", 1, {U2_58172}, 2))}; invoke(t121901, NM(16), SITE(77758), t121902, uint32_t(1)); }); }); double h0_58174 = num(({ const Value t121903 = global(NM(14), SITE(77759)); ({ Arr* t121904 = array(1); spread(t121904, H7_58173); const Value t121904r = invoke(t121903, NM(134), SITE(77760), t121904->a, uint32_t(t121904->n)); keep(t121904); t121904r; }); })); double h1_58175 = num(({ const Value t121905 = global(NM(14), SITE(77761)); ({ Arr* t121906 = array(1); spread(t121906, H7_58173); const Value t121906r = invoke(t121905, NM(130), SITE(77762), t121906->a, uint32_t(t121906->n)); keep(t121906); t121906r; }); })); Value a2_58176 = element(P15_58165, 0.0); Value b_58177 = element(P15_58165, ({ double t121907 = (num(lengthOf(P15_58165, SITE(77763))) - 1.0); Jmin(t121907, Jmax(1.0, (Jround((num(lengthOf(P15_58165, SITE(77764))) / n3_58163)) - 1.0))); })); double l_58178 = ({ const double t121911 = ({ double t121910 = ({ Value t121908 = element(b_58177, 0.0); (num(t121908) - num(element(a2_58176, 0.0))); }); Jhypot(t121910, ({ Value t121909 = element(b_58177, 1.0); (num(t121909) - num(element(a2_58176, 1.0))); })); }); truthy(t121911) ? t121911 : 1.0; });
double nx_58179 = ((-({ Value t121912 = element(b_58177, 1.0); (num(t121912) - num(element(a2_58176, 1.0))); })) / l_58178); double ny_58180 = (({ Value t121913 = element(b_58177, 0.0); (num(t121913) - num(element(a2_58176, 0.0))); }) / l_58178);
if (((ny_58180 < (-0.05)) || ((std::fabs(ny_58180) <= 0.05) && (nx_58179 > 0.0)))) {
{
(void)(nx_58179 = (-nx_58179));
(void)(ny_58180 = (-ny_58180));
}
}
return made(SHAPE(1453), {p_58162, Value(w_58170), Value(equal(element(m3_58161, 5.0), TX(246))), Value((equal(element(m3_58161, 1.0), TX(2)) ? 1.0 : num(element(m3_58161, 1.0)))), element(m3_58161, 2.0), (truthy(t_58171) ? listed({Value((num(element(U2_58172, 0.0)) * h1_58175)), Value((num(element(U2_58172, 1.0)) * h1_58175))}) : listed({Value(0.0), element(B14_58164, 3.0)})), (truthy(t_58171) ? listed({Value((num(element(U2_58172, 0.0)) * h0_58174)), Value((num(element(U2_58172, 1.0)) * h0_58174))}) : listed({Value(0.0), element(B14_58164, 1.0)})), listed({Value(nx_58179), Value(ny_58180)}), P15_58165, B14_58164, Value(beside8_58160)});
}
// moveTo 23773
Value w8645(const Call& c) { (void)c;   Box* ox_58166 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58162 = c.fn->held_()[2]; const Value B14_58164 = c.fn->held_()[3]; const Value P15_58165 = c.fn->held_()[4];  Value x_58183 = c[0]; Value y_58184 = c[1]; 
(void)({ Value t121920 = add(x_58183, ox_58166->v); f8644(t121920, add(y_58184, oy_58167->v), B14_58164, P15_58165); });
(void)({ const Value t121921 = p_58162; ({ const Value t121922[] = {add(x_58183, ox_58166->v), add(y_58184, oy_58167->v)}; invoke(t121921, NM(326), SITE(77767), t121922, uint32_t(2)); }); });
return undefined;
}
// front 26018
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58558 = c[0]; 
Value wood5_58559 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58560 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123503 = P15_58558; invoke(t123503, NM(200), SITE(78369), nullptr, uint32_t(0)); });
(void)({ const Value t123504 = P15_58558; ({ const Value t123505[] = {({ const Value t123506[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_741, undefined, t123506, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t123504, NM(116), SITE(78370), t123505, uint32_t(2)); }); });
(void)({ const Value t123507 = P15_58558; ({ const Value t123508[] = {({ const Value t123509[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123509, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t123507, NM(116), SITE(78371), t123508, uint32_t(2)); }); });
(void)({ const Value t123510 = P15_58558; ({ const Value t123511[] = {({ const Value t123512[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123512, uint32_t(4)); }), wood5_58559, Value(0.0)}; invoke(t123510, NM(116), SITE(78372), t123511, uint32_t(3)); }); });
(void)({ const Value t123513 = P15_58558; ({ const Value t123514[] = {TX(8382), Value(2.6), steel_58560, Value(1.0)}; invoke(t123513, NM(128), SITE(78373), t123514, uint32_t(4)); }); });
(void)({ const Value t123515 = P15_58558; ({ const Value t123516[] = {({ const Value t123517[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box4_742, undefined, t123517, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t123515, NM(135), SITE(78374), t123516, uint32_t(4)); }); });
(void)({ const Value t123518 = P15_58558; ({ const Value t123519[] = {({ const Value t123520[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123520, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58559})})}; invoke(t123518, NM(135), SITE(78375), t123519, uint32_t(4)); }); });
(void)({ const Value t123521 = P15_58558; ({ const Value t123522[] = {({ const Value t123523[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t123523, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t123521, NM(135), SITE(78376), t123522, uint32_t(4)); }); });
for (Walk t123524(listed({Value((-1.0)), Value(1.0)})); t123524.next();) { Value s2_58561 = t123524.now();
{
(void)({ const Value t123525 = P15_58558; ({ const Value t123526[] = {({ const Value t123527[] = {Value(((num(s2_58561) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box4_742, undefined, t123527, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123525, NM(135), SITE(78377), t123526, uint32_t(4)); }); });
(void)({ const Value t123528 = P15_58558; ({ const Value t123529[] = {({ const Value t123530[] = {Value((num(s2_58561) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_741, undefined, t123530, uint32_t(3)); }), steel_58560}; invoke(t123528, NM(116), SITE(78378), t123529, uint32_t(2)); }); });
}
}
return undefined;
}
// corner 27351
Value w8806(const Call& c) { (void)c;     Value t_58774 = c[0]; 
return (truthy(({ const Value t126188 = t_58774; ({ const Value t126189[] = {TX(253)}; invoke(t126188, NM(202), SITE(79268), t126189, uint32_t(1)); }); })) ? t_58774 : add(t_58774, TX(253)));
}
// front 29005
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59176 = c[0]; 
Value D11_59177 = ({ const Value t128177[] = {G.F24_822}; call(G.sym_803, undefined, t128177, uint32_t(1)); });
(void)({ const Value t128178 = P15_59176; ({ const Value t128179[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t128178, NM(150), SITE(80051), t128179, uint32_t(3)); }); });
(void)({ const Value t128180[] = {P15_59176, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128180, uint32_t(4)); });
(void)({ const Value t128181 = P15_59176; ({ const Value t128182[] = {D11_59177}; invoke(t128181, NM(116), SITE(80052), t128182, uint32_t(1)); }); });
(void)({ const Value t128183[] = {P15_59176, D11_59177, Value(89.0), Value(35.0), Value(131.4)}; call(G.round6_807, undefined, t128183, uint32_t(5)); });
Value W9_59178 = TX(9262);
(void)({ const Value t128184[] = {P15_59176, W9_59178, TX(9263), Value(93.0), Value(125.0)}; call(G.pane3_810, undefined, t128184, uint32_t(5)); });
(void)({ const Value t128185 = P15_59176; ({ const Value t128186[] = {W9_59178, Value(1.0), TX(152), Value(0.95)}; invoke(t128185, NM(117), SITE(80053), t128186, uint32_t(4)); }); });
(void)({ const Value t128187 = P15_59176; ({ const Value t128188[] = {W9_59178, Value(0.3), TX(123), Value(0.4)}; invoke(t128187, NM(117), SITE(80054), t128188, uint32_t(4)); }); });
(void)({ const Value t128189 = P15_59176; ({ const Value t128190[] = {TX(9264), Value(0.8), TX(152), Value(0.9)}; invoke(t128189, NM(117), SITE(80055), t128190, uint32_t(4)); }); });
(void)({ const Value t128191 = P15_59176; ({ const Value t128192[] = {TX(9265), Value(0.8), TX(152), Value(0.9)}; invoke(t128191, NM(117), SITE(80056), t128192, uint32_t(4)); }); });
Value N8_59179 = TX(9266);
(void)({ const Value t128193 = P15_59176; ({ const Value t128194[] = {N8_59179, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t128193, NM(127), SITE(80057), t128194, uint32_t(4)); }); });
(void)({ const Value t128195 = P15_59176; ({ const Value t128196[] = {TX(9267), Value(0.5), TX(123), Value(0.85)}; invoke(t128195, NM(128), SITE(80058), t128196, uint32_t(4)); }); });
(void)({ const Value t128197 = P15_59176; ({ const Value t128198[] = {TX(9268), Value(0.6), TX(281), Value(0.4)}; invoke(t128197, NM(117), SITE(80059), t128198, uint32_t(4)); }); });
(void)({ const Value t128199 = P15_59176; ({ const Value t128200[] = {TX(9269), Value(1.4), TX(281), Value(0.22)}; invoke(t128199, NM(128), SITE(80060), t128200, uint32_t(4)); }); });

(void)({ const Value t128201 = P15_59176; ({ const Value t128202[] = {f8891((-0.2)), TX(116)}; invoke(t128201, NM(116), SITE(80061), t128202, uint32_t(2)); }); });
(void)({ const Value t128203 = P15_59176; ({ const Value t128204[] = {f8891((-0.3)), Value(0.4), TX(123), Value(0.8)}; invoke(t128203, NM(117), SITE(80062), t128204, uint32_t(4)); }); });
(void)({ const Value t128205 = P15_59176; ({ const Value t128206[] = {f8891(1.3), TX(120)}; invoke(t128205, NM(116), SITE(80063), t128206, uint32_t(2)); }); });
(void)({ const Value t128207 = P15_59176; ({ const Value t128208[] = {f8891(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t128207, NM(127), SITE(80064), t128208, uint32_t(4)); }); });
Value q2_59181 = ({ const Value t128209[] = {TX(9270)}; call(G.sym_803, undefined, t128209, uint32_t(1)); });
(void)({ const Value t128210 = P15_59176; ({ const Value t128211[] = {q2_59181, TX(70)}; invoke(t128210, NM(116), SITE(80065), t128211, uint32_t(2)); }); });
(void)({ const Value t128212 = P15_59176; ({ const Value t128213[] = {q2_59181, Value(0.5), TX(129), Value(0.8)}; invoke(t128212, NM(117), SITE(80066), t128213, uint32_t(4)); }); });
{ double x_59185 = 1.6;
for (; (x_59185 < 56.0); (void)(x_59185 = (x_59185 + 2.4))) {
(void)({ const Value t128215 = P15_59176; ({ const Value t128216[] = {glue({TX(89), Value(x_59185), TX(1), Value(((x_59185 > 47.0) ? (59.4 + ((x_59185 - 47.0) * 0.45)) : 58.9)), TX(69), Value(x_59185), TX(1), Value((76.6 - (x_59185 * 0.035)))}), Value(0.28), TX(129), Value(0.5)}; invoke(t128215, NM(128), SITE(80067), t128216, uint32_t(4)); }); });
} }
{ double y_59186 = 60.4;
for (; (y_59186 < 75.0); (void)(y_59186 = (y_59186 + 2.1))) {
(void)({ const Value t128218 = P15_59176; ({ const Value t128219[] = {glue({TX(89), Value((-(51.0 + ((y_59186 - 60.0) * 0.5)))), TX(1), Value(y_59186), TX(69), Value((51.0 + ((y_59186 - 60.0) * 0.5))), TX(1), Value(y_59186)}), Value(0.28), TX(129), Value(0.5)}; invoke(t128218, NM(117), SITE(80068), t128219, uint32_t(4)); }); });
} }
(void)({ const Value t128220 = P15_59176; ({ const Value t128221[] = {TX(9271), TX(152)}; invoke(t128220, NM(129), SITE(80069), t128221, uint32_t(2)); }); });
Value C7_59182 = ({ const Value t128222[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box5_806, undefined, t128222, uint32_t(5)); });
(void)({ const Value t128223 = P15_59176; ({ const Value t128224[] = {C7_59182, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t128223, NM(116), SITE(80070), t128224, uint32_t(2)); }); });
(void)({ const Value t128225 = P15_59176; ({ const Value t128226[] = {C7_59182, Value(0.8), TX(116), Value(0.95)}; invoke(t128225, NM(117), SITE(80071), t128226, uint32_t(4)); }); });
(void)({ const Value t128227 = P15_59176; ({ const Value t128228[] = {({ const Value t128229[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t128229, uint32_t(5)); }), TX(70)}; invoke(t128227, NM(116), SITE(80072), t128228, uint32_t(2)); }); });
(void)({ const Value t128230 = P15_59176; ({ const Value t128231[] = {({ const Value t128232[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t128232, uint32_t(5)); }), Value(0.4), TX(152), Value(0.8)}; invoke(t128230, NM(117), SITE(80073), t128231, uint32_t(4)); }); });
(void)({ const Value t128233 = P15_59176; ({ const Value t128234[] = {({ const Value t128235[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_805, undefined, t128235, uint32_t(3)); }), TX(70)}; invoke(t128233, NM(129), SITE(80074), t128234, uint32_t(2)); }); });
(void)({ const Value t128236 = P15_59176; ({ const Value t128237[] = {({ const Value t128238[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_805, undefined, t128238, uint32_t(3)); }), TX(116)}; invoke(t128236, NM(129), SITE(80075), t128237, uint32_t(2)); }); });
(void)({ const Value t128239 = P15_59176; ({ const Value t128240[] = {TX(7020), ({ const Value t128241[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_805, undefined, t128241, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t128239, NM(133), SITE(80076), t128240, uint32_t(3)); }); });
{ double x_59187 = 43.0;
for (; (x_59187 < 52.0); (void)(x_59187 = (x_59187 + 1.6))) {
(void)({ const Value t128243 = P15_59176; ({ const Value t128244[] = {glue({TX(89), Value(x_59187), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_59187 - 47.0), 2.0))))), TX(69), Value(x_59187), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_59187 - 47.0), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128243, NM(128), SITE(80077), t128244, uint32_t(4)); }); });
} }
(void)({ const Value t128245 = P15_59176; ({ const Value t128246[] = {({ const Value t128247[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_805, undefined, t128247, uint32_t(4)); }), TX(281), Value(0.6)}; invoke(t128245, NM(129), SITE(80078), t128246, uint32_t(3)); }); });
(void)({ const Value t128248 = P15_59176; ({ const Value t128249[] = {({ const Value t128250[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_805, undefined, t128250, uint32_t(4)); }), TX(70), Value(0.85)}; invoke(t128248, NM(129), SITE(80079), t128249, uint32_t(3)); }); });
(void)({ const Value t128251 = P15_59176; ({ const Value t128252[] = {({ const Value t128253[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t128253, uint32_t(3)); }), TX(116)}; invoke(t128251, NM(129), SITE(80080), t128252, uint32_t(2)); }); });
(void)({ const Value t128254 = P15_59176; ({ const Value t128255[] = {({ const Value t128256[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t128256, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128254, NM(128), SITE(80081), t128255, uint32_t(4)); }); });
(void)({ const Value t128257 = P15_59176; ({ const Value t128258[] = {({ const Value t128259[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_805, undefined, t128259, uint32_t(3)); }), TX(129)}; invoke(t128257, NM(129), SITE(80082), t128258, uint32_t(2)); }); });
(void)({ const Value t128260 = P15_59176; ({ const Value t128261[] = {TX(117), ({ const Value t128262[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_805, undefined, t128262, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t128260, NM(133), SITE(80083), t128261, uint32_t(3)); }); });
{ double x_59188 = 70.6;
for (; (x_59188 < 83.0); (void)(x_59188 = (x_59188 + 2.0))) {
(void)({ const Value t128264 = P15_59176; ({ const Value t128265[] = {glue({TX(89), Value(x_59188), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_59188 - 76.2), 2.0))))), TX(69), Value(x_59188), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_59188 - 76.2), 2.0)))))}), Value(0.25), TX(129), Value(0.55)}; invoke(t128264, NM(128), SITE(80084), t128265, uint32_t(4)); }); });
} }
(void)({ const Value t128266 = P15_59176; ({ const Value t128267[] = {TX(9272), Value(0.5), TX(281), Value(0.5)}; invoke(t128266, NM(128), SITE(80085), t128267, uint32_t(4)); }); });
(void)({ const Value t128268 = P15_59176; ({ const Value t128269[] = {({ const Value t128270[] = {TX(9273)}; call(G.sym_803, undefined, t128270, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t128268, NM(127), SITE(80086), t128269, uint32_t(4)); }); });
(void)({ const Value t128271 = P15_59176; ({ const Value t128272[] = {({ const Value t128273[] = {TX(9274)}; call(G.sym_803, undefined, t128273, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t128271, NM(116), SITE(80087), t128272, uint32_t(3)); }); });
(void)({ const Value t128274 = P15_59176; ({ const Value t128275[] = {({ const Value t128276[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_805, undefined, t128276, uint32_t(4)); }), TX(70)}; invoke(t128274, NM(129), SITE(80088), t128275, uint32_t(2)); }); });
(void)({ const Value t128277 = P15_59176; ({ const Value t128278[] = {TX(143), ({ const Value t128279[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_805, undefined, t128279, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t128277, NM(133), SITE(80089), t128278, uint32_t(3)); }); });
(void)({ const Value t128280 = P15_59176; ({ const Value t128281[] = {TX(9275), TX(119)}; invoke(t128280, NM(129), SITE(80090), t128281, uint32_t(2)); }); });
(void)({ const Value t128282 = P15_59176; ({ const Value t128283[] = {TX(9276), Value(0.5), TX(129), Value(0.8)}; invoke(t128282, NM(128), SITE(80091), t128283, uint32_t(4)); }); });
Value M7_59183 = ({ const Value t128284[] = {TX(9277)}; call(G.sym_803, undefined, t128284, uint32_t(1)); });
(void)({ const Value t128285 = P15_59176; ({ const Value t128286[] = {M7_59183, TX(116)}; invoke(t128285, NM(116), SITE(80092), t128286, uint32_t(2)); }); });
(void)({ const Value t128287 = P15_59176; ({ const Value t128288[] = {M7_59183, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.14), TX(129), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.4)}), listed({Value(0.42), TX(123), Value(0.35)}), listed({Value(0.52), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t128287, NM(127), SITE(80093), t128288, uint32_t(4)); }); });
(void)({ const Value t128289 = P15_59176; ({ const Value t128290[] = {M7_59183, Value(0.4), TX(123), Value(0.8)}; invoke(t128289, NM(117), SITE(80094), t128290, uint32_t(4)); }); });
(void)({ const Value t128291 = P15_59176; ({ const Value t128292[] = {TX(9278), Value(0.4), TX(92), Value(0.8)}; invoke(t128291, NM(128), SITE(80095), t128292, uint32_t(4)); }); });
return undefined;
}
// rr 29771
Value w8928(const Call& c) { (void)c;     Value x_59391 = c[0]; Value y_59392 = c[1]; Value w_59393 = c[2]; Value h4_59394 = c[3]; Value t129488 = c[4]; if (t129488.undef()) t129488 = Value(1.0); Value r4_59395 = t129488; 
return glue({TX(89), add(x_59391, r4_59395), TX(1), y_59392, TX(69), Value((num(add(x_59391, w_59393)) - num(r4_59395))), TX(1), y_59392, TX(90), add(x_59391, w_59393), TX(1), y_59392, TX(67), add(x_59391, w_59393), TX(1), add(y_59392, r4_59395), TX(69), add(x_59391, w_59393), TX(1), Value((num(add(y_59392, h4_59394)) - num(r4_59395))), TX(90), add(x_59391, w_59393), TX(1), add(y_59392, h4_59394), TX(67), Value((num(add(x_59391, w_59393)) - num(r4_59395))), TX(1), add(y_59392, h4_59394), TX(69), add(x_59391, r4_59395), TX(1), add(y_59392, h4_59394), TX(90), x_59391, TX(1), add(y_59392, h4_59394), TX(67), x_59391, TX(1), Value((num(add(y_59392, h4_59394)) - num(r4_59395))), TX(69), x_59391, TX(1), add(y_59392, r4_59395), TX(90), x_59391, TX(1), y_59392, TX(67), add(x_59391, r4_59395), TX(1), y_59392, TX(91)});
}
// front 31389
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59789 = c[0]; 
(void)({ const Value t132307 = P15_59789; ({ const Value t132308[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t132307, NM(150), SITE(81668), t132308, uint32_t(3)); }); });
(void)({ const Value t132309 = P15_59789; ({ const Value t132310[] = {TX(10078), TX(70)}; invoke(t132309, NM(116), SITE(81669), t132310, uint32_t(2)); }); });
Value O2_59790 = ({ const Value t132311[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull2_835, undefined, t132311, uint32_t(1)); });
(void)({ const Value t132312[] = {P15_59789, O2_59790, Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.45), Value(0.3)})}; call(G.shell2_839, undefined, t132312, uint32_t(5)); });
(void)({ const Value t132313[] = {P15_59789, ({ const Value t132314[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull2_835, undefined, t132314, uint32_t(1)); }), ({ const Value t132315[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132315, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane4_840, undefined, t132313, uint32_t(5)); });
(void)({ const Value t132316 = P15_59789; ({ const Value t132317[] = {TX(10079), Value(1.0), TX(70)}; invoke(t132316, NM(117), SITE(81670), t132317, uint32_t(3)); }); });
(void)({ const Value t132318 = P15_59789; ({ const Value t132319[] = {TX(10080), Value(1.0), TX(70)}; invoke(t132318, NM(117), SITE(81671), t132319, uint32_t(3)); }); });
(void)({ const Value t132320 = P15_59789; ({ const Value t132321[] = {({ const Value t132322[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t132322, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.45), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t132320, NM(127), SITE(81672), t132321, uint32_t(4)); }); });
(void)({ const Value t132323[] = {P15_59789, TX(10081), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.35)})})}; call(G.side3_843, undefined, t132323, uint32_t(5)); });
for (Walk t132324(listed({Value(1.0)})); t132324.next();) { Value x_59796 = t132324.now();
(void)({ const Value t132325 = P15_59789; ({ const Value t132326[] = {TX(10082), Value(0.5), TX(281), Value(0.7)}; invoke(t132325, NM(128), SITE(81673), t132326, uint32_t(4)); }); });
}
(void)({ const Value t132327 = P15_59789; ({ const Value t132328[] = {TX(10083), Value(0.95), TX(70), Value(0.85)}; invoke(t132327, NM(117), SITE(81674), t132328, uint32_t(4)); }); });
(void)({ const Value t132329 = P15_59789; ({ const Value t132330[] = {TX(10084), Value(0.6), TX(70), Value(0.75)}; invoke(t132329, NM(128), SITE(81675), t132330, uint32_t(4)); }); });
(void)({ const Value t132331 = P15_59789; ({ const Value t132332[] = {TX(10085), Value(0.4), TX(123), Value(0.55)}; invoke(t132331, NM(128), SITE(81676), t132332, uint32_t(4)); }); });
(void)({ const Value t132333[] = {P15_59789, TX(10086), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.4)})})}; call(G.side3_843, undefined, t132333, uint32_t(5)); });
Value L5_59791 = TX(10087);
(void)({ const Value t132334 = P15_59789; ({ const Value t132335[] = {TX(10088), TX(113), Value(0.45)}; invoke(t132334, NM(129), SITE(81677), t132335, uint32_t(3)); }); });
(void)({ const Value t132336 = P15_59789; ({ const Value t132337[] = {TX(10089), Value(0.4), TX(281), Value(0.5)}; invoke(t132336, NM(128), SITE(81678), t132337, uint32_t(4)); }); });
(void)({ const Value t132338 = P15_59789; ({ const Value t132339[] = {L5_59791, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t132338, NM(129), SITE(81679), t132339, uint32_t(2)); }); });
Value i_59792 = TX(10090);
(void)({ const Value t132340 = P15_59789; ({ const Value t132341[] = {i_59792, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t132340, NM(129), SITE(81680), t132341, uint32_t(2)); }); });
(void)({ const Value t132342 = P15_59789; ({ const Value t132343[] = {i_59792, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t132342, NM(135), SITE(81681), t132343, uint32_t(4)); }); });
(void)({ const Value t132344 = P15_59789; ({ const Value t132345[] = {TX(10091), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t132344, NM(129), SITE(81682), t132345, uint32_t(2)); }); });
(void)({ const Value t132346 = P15_59789; ({ const Value t132347[] = {({ const Value t132348[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132348, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t132346, NM(129), SITE(81683), t132347, uint32_t(2)); }); });
(void)({ const Value t132349 = P15_59789; ({ const Value t132350[] = {({ const Value t132351[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132351, uint32_t(5)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t132349, NM(128), SITE(81684), t132350, uint32_t(4)); }); });
(void)({ const Value t132352 = P15_59789; ({ const Value t132353[] = {({ const Value t132354[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_838, undefined, t132354, uint32_t(3)); }), TX(70)}; invoke(t132352, NM(129), SITE(81685), t132353, uint32_t(2)); }); });
(void)({ const Value t132355 = P15_59789; ({ const Value t132356[] = {TX(117), ({ const Value t132357[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_838, undefined, t132357, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t132355, NM(133), SITE(81686), t132356, uint32_t(3)); }); });
if (!truthy(({ const Value t132358[] = {P15_59789, TX(117)}; call(G.on_841, undefined, t132358, uint32_t(2)); }))) {
(void)({ const Value t132359 = P15_59789; ({ const Value t132360[] = {({ const Value t132361[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_838, undefined, t132361, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132359, NM(129), SITE(81687), t132360, uint32_t(3)); }); });
}
(void)({ const Value t132362 = P15_59789; ({ const Value t132363[] = {TX(7020), ({ const Value t132364[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_838, undefined, t132364, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t132362, NM(133), SITE(81688), t132363, uint32_t(3)); }); });
(void)({ const Value t132365 = P15_59789; ({ const Value t132366[] = {({ const Value t132367[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_838, undefined, t132367, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t132365, NM(129), SITE(81689), t132366, uint32_t(3)); }); });
(void)({ const Value t132368 = P15_59789; ({ const Value t132369[] = {TX(143), TX(10092), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t132368, NM(133), SITE(81690), t132369, uint32_t(3)); }); });
for (Walk t132370(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t132370.next();) { Value x_59797 = t132370.now();
(void)({ const Value t132371 = P15_59789; ({ const Value t132372[] = {glue({TX(89), x_59797, TX(9018), add(x_59797, Value(0.6)), TX(10093)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t132371, NM(128), SITE(81691), t132372, uint32_t(4)); }); });
}
(void)({ const Value t132373 = P15_59789; ({ const Value t132374[] = {TX(10094), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t132373, NM(128), SITE(81692), t132374, uint32_t(4)); }); });
(void)({ const Value t132375 = P15_59789; ({ const Value t132376[] = {TX(10095), TX(92), Value(0.22)}; invoke(t132375, NM(129), SITE(81693), t132376, uint32_t(3)); }); });
(void)({ const Value t132377 = P15_59789; ({ const Value t132378[] = {L5_59791, Value(0.5), TX(70), Value(0.85)}; invoke(t132377, NM(128), SITE(81694), t132378, uint32_t(4)); }); });
(void)({ const Value t132379 = P15_59789; ({ const Value t132380[] = {({ const Value t132381[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull2_835, undefined, t132381, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.45), TX(113), Value(0.25)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132379, NM(127), SITE(81695), t132380, uint32_t(4)); }); });
(void)({ const Value t132382 = P15_59789; ({ const Value t132383[] = {TX(10096), TX(281), Value(0.55)}; invoke(t132382, NM(129), SITE(81696), t132383, uint32_t(3)); }); });
(void)({ const Value t132384 = P15_59789; ({ const Value t132385[] = {TX(10096), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.3)})})}; invoke(t132384, NM(135), SITE(81697), t132385, uint32_t(4)); }); });
(void)({ const Value t132386 = P15_59789; ({ const Value t132387[] = {TX(10097), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t132386, NM(128), SITE(81698), t132387, uint32_t(4)); }); });
Value e_59793 = TX(10098);
(void)({ const Value t132388 = P15_59789; ({ const Value t132389[] = {e_59793, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t132388, NM(127), SITE(81699), t132389, uint32_t(4)); }); });
(void)({ const Value t132390 = P15_59789; ({ const Value t132391[] = {TX(10099), Value(0.4), TX(123), Value(0.5)}; invoke(t132390, NM(128), SITE(81700), t132391, uint32_t(4)); }); });
Value m3_59794 = TX(10100);
(void)({ const Value t132392 = P15_59789; ({ const Value t132393[] = {m3_59794, TX(70)}; invoke(t132392, NM(116), SITE(81701), t132393, uint32_t(2)); }); });
for (Walk t132394(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t132394.next();) { const Value t132395 = listOf(t132394.now()); Value y_59798 = element(t132395, 0.0); Value x_59799 = element(t132395, 1.0);
(void)({ const Value t132396 = P15_59789; ({ const Value t132397[] = {glue({TX(89), Value((-num(x_59799))), TX(1), add(y_59798, Value(0.4)), TX(10101), Value((num(y_59798) - 0.4)), TX(7112), Value((num(y_59798) - 0.4)), TX(67), x_59799, TX(1), add(y_59798, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t132396, NM(117), SITE(81702), t132397, uint32_t(4)); }); });
}
(void)({ const Value t132398 = P15_59789; ({ const Value t132399[] = {TX(10102), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132398, NM(128), SITE(81703), t132399, uint32_t(4)); }); });
(void)({ const Value t132400 = P15_59789; ({ const Value t132401[] = {TX(10103), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132400, NM(128), SITE(81704), t132401, uint32_t(4)); }); });
(void)({ const Value t132402 = P15_59789; ({ const Value t132403[] = {m3_59794, Value(0.5), TX(70), Value(0.8)}; invoke(t132402, NM(117), SITE(81705), t132403, uint32_t(4)); }); });
Value b_59795 = TX(10104);
(void)({ const Value t132404 = P15_59789; ({ const Value t132405[] = {b_59795, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132404, NM(127), SITE(81706), t132405, uint32_t(4)); }); });
(void)({ const Value t132406 = P15_59789; ({ const Value t132407[] = {TX(10105), Value(0.35), TX(123), Value(0.4)}; invoke(t132406, NM(117), SITE(81707), t132407, uint32_t(4)); }); });
(void)({ const Value t132408 = P15_59789; ({ const Value t132409[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t132408, NM(136), SITE(81708), t132409, uint32_t(4)); }); });
return undefined;
}
// dark 31515
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59826 = c[0]; Value list5_59827 = c[1]; 
for (Walk t132511(list5_59827); t132511.next();) { const Value t132512 = listOf(t132511.now()); Value x_59828 = element(t132512, 1.0); Value y_59829 = element(t132512, 2.0); Value w_59830 = element(t132512, 3.0); Value h4_59831 = element(t132512, 4.0); Value c2_59832 = element(t132512, 5.0);
{
Value d_59833 = ({ const Value t132513[] = {x_59828, y_59829, w_59830, h4_59831}; call(G.form_867, undefined, t132513, uint32_t(4)); });
(void)({ const Value t132514 = P15_59826; ({ const Value t132515[] = {d_59833, element(G.GLASS2_865, c2_59832)}; invoke(t132514, NM(116), SITE(81751), t132515, uint32_t(2)); }); });
(void)({ const Value t132516 = P15_59826; ({ const Value t132517[] = {d_59833, Value((num(y_59829) - (num(h4_59831) / 2.0))), add(y_59829, Value((num(h4_59831) / 2.0))), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t132516, NM(127), SITE(81752), t132517, uint32_t(4)); }); });
(void)({ const Value t132518 = P15_59826; ({ const Value t132519[] = {d_59833, Value(0.16), TX(70), Value(0.9)}; invoke(t132518, NM(117), SITE(81753), t132519, uint32_t(4)); }); });
}
}
return undefined;
}
// p 32920
Value f9057(double r4_60255, double t_60256, double c2_60251, double s2_60252) { 
return glue({({ const Value t134926 = Value(((r4_60255 * c2_60251) - (t_60256 * s2_60252))); ({ const Value t134927[] = {Value(2.0)}; invoke(t134926, NM(437), SITE(82703), t134927, uint32_t(1)); }); }), TX(1), ({ const Value t134928 = Value(((r4_60255 * s2_60252) + (t_60256 * c2_60251))); ({ const Value t134929[] = {Value(2.0)}; invoke(t134928, NM(437), SITE(82704), t134929, uint32_t(1)); }); })});
}
// draw 35239
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60927 = c[0]; Value L5_60928 = c[1]; Value X_60929 = c[2]; 
(void)({ const Value t139259 = P15_60927; ({ const Value t139260[] = {glue({TX(11325), ({ const Value t139261[] = {Value((num(L5_60928) - 4.0))}; call(G.N3_922, undefined, t139261, uint32_t(1)); })}), Value(1.4), TX(70), Value(0.7)}; invoke(t139259, NM(117), SITE(84199), t139260, uint32_t(4)); }); });
Value q2_60930 = ({ const Value t139262[] = {Value((num(L5_60928) * 0.5))}; call(X_60929, undefined, t139262, uint32_t(1)); });
(void)({ const Value t139263[] = {P15_60927, glue({TX(89), ({ const Value t139264[] = {Value((num(q2_60930) * 0.62))}; call(G.N3_922, undefined, t139264, uint32_t(1)); }), TX(6916), ({ const Value t139265[] = {Value((num(q2_60930) * 0.62))}; call(G.N3_922, undefined, t139265, uint32_t(1)); }), TX(1), ({ const Value t139266[] = {Value((num(L5_60928) - 8.0))}; call(G.N3_922, undefined, t139266, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_928, undefined, t139263, uint32_t(4)); });
(void)({ const Value t139267[] = {P15_60927, glue({TX(89), ({ const Value t139268[] = {Value((num(q2_60930) * 0.12))}; call(G.N3_922, undefined, t139268, uint32_t(1)); }), TX(11265), ({ const Value t139269[] = {Value((num(q2_60930) * 0.12))}; call(G.N3_922, undefined, t139269, uint32_t(1)); }), TX(1), ({ const Value t139270[] = {Value((num(L5_60928) - 10.0))}; call(G.N3_922, undefined, t139270, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139267, uint32_t(4)); });
(void)({ const Value t139271[] = {P15_60927, Value((num(q2_60930) * 0.62)), Value((num(q2_60930) * 0.62)), Value(0.0), add(L5_60928, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_923, undefined, t139271, uint32_t(7)); });
(void)({ const Value t139272 = P15_60927; ({ const Value t139273[] = {glue({TX(89), ({ const Value t139274[] = {Value(((-num(({ const Value t139275[] = {L5_60928}; call(X_60929, undefined, t139275, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139274, uint32_t(1)); }), TX(1), ({ const Value t139276[] = {Value((num(L5_60928) - 24.0))}; call(G.N3_922, undefined, t139276, uint32_t(1)); }), TX(69), ({ const Value t139277[] = {add(({ const Value t139278[] = {L5_60928}; call(X_60929, undefined, t139278, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139277, uint32_t(1)); }), TX(1), ({ const Value t139279[] = {Value((num(L5_60928) - 24.0))}; call(G.N3_922, undefined, t139279, uint32_t(1)); }), TX(69), ({ const Value t139280[] = {add(({ const Value t139281[] = {L5_60928}; call(X_60929, undefined, t139281, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139280, uint32_t(1)); }), TX(1), ({ const Value t139282[] = {add(L5_60928, Value(6.0))}; call(G.N3_922, undefined, t139282, uint32_t(1)); }), TX(69), ({ const Value t139283[] = {Value(((-num(({ const Value t139284[] = {L5_60928}; call(X_60929, undefined, t139284, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139283, uint32_t(1)); }), TX(1), ({ const Value t139285[] = {add(L5_60928, Value(6.0))}; call(G.N3_922, undefined, t139285, uint32_t(1)); }), TX(91)}), TX(116), Value(0.9)}; invoke(t139272, NM(116), SITE(84200), t139273, uint32_t(3)); }); });
(void)({ const Value t139286 = P15_60927; ({ const Value t139287[] = {glue({TX(89), ({ const Value t139288[] = {Value(((-num(({ const Value t139289[] = {L5_60928}; call(X_60929, undefined, t139289, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139288, uint32_t(1)); }), TX(1), ({ const Value t139290[] = {Value((num(L5_60928) - 24.6))}; call(G.N3_922, undefined, t139290, uint32_t(1)); }), TX(69), ({ const Value t139291[] = {add(({ const Value t139292[] = {L5_60928}; call(X_60929, undefined, t139292, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139291, uint32_t(1)); }), TX(1), ({ const Value t139293[] = {Value((num(L5_60928) - 24.6))}; call(G.N3_922, undefined, t139293, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139286, NM(117), SITE(84201), t139287, uint32_t(4)); }); });
for (Walk t139294(listed({Value(0.12), Value(0.88)})); t139294.next();) { Value y_60931 = t139294.now();
{ double i_60932 = 0.0;
for (; (i_60932 < 5.0); (i_60932 = (i_60932 + 1.0))) {
(void)({ const Value t139296 = P15_60927; ({ const Value t139297[] = {({ const Value t139298[] = {Value(((num(q2_60930) * (0.2 + (i_60932 * 0.16))) - 0.8)), Value(((num(L5_60928) * num(y_60931)) - 0.8)), Value(((num(q2_60930) * (0.2 + (i_60932 * 0.16))) + 0.8)), Value(((num(L5_60928) * num(y_60931)) + 0.8)), Value(0.79)}; call(G.box6_932, undefined, t139298, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t139296, NM(129), SITE(84202), t139297, uint32_t(3)); }); });
} }
}
return undefined;
}
// mirror 35799
Value w9265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61419 = c[0]; 
const Value t140272 = self; needObject(t140272); Value P15_61420 = get(t140272, NM(892), SITE(84489)); Value O2_61421 = get(t140272, NM(2900), SITE(84490)); Value s2_61422 = get(t140272, NM(103), SITE(84491)); const Value t140273 = listOf(get(q2_61419, NM(81), SITE(84492))); Value u_61423 = element(t140273, 0.0); Value v_61424 = element(t140273, 1.0); const Value t140274 = listOf(get(q2_61419, NM(111), SITE(84493))); Value w_61425 = element(t140274, 0.0); Value h4_61426 = element(t140274, 1.0); Value col_61427 = ({ const Value t140275 = get(q2_61419, NM(178), SITE(84494)); truthy(t140275) ? t140275 : TX(120); }); Value k_61428 = ({ const Value t140276 = get(q2_61419, NM(68), SITE(84495)); truthy(t140276) ? t140276 : Value(0.86); }); double e_61429 = (({ double t140277 = (1.0 - num(k_61428)); (t140277 * num(add(w_61425, h4_61426))); }) / 4.0); Value a2_61430 = ({ Value t140280 = ({ const Value t140278 = get(q2_61419, NM(628), SITE(84496)); truthy(t140278) ? t140278 : TX(178); }); f365(t140280, w_61425, h4_61426, ({ const Value t140279 = get(q2_61419, NM(610), SITE(84497)); truthy(t140279) ? t140279 : Value(0.0); })); }); Value S44_61431 = Value(function(w9266, "S44", 1, {a2_61430, u_61423, v_61424, self}, 2));
if (truthy(get(q2_61419, NM(191), SITE(84498)))) {
{
Value t_61443 = ({ const Value t140281[] = {get(q2_61419, NM(191), SITE(84499))}; call(G.list2_948, undefined, t140281, uint32_t(1)); }); double low9_61444 = num(add(({ const Value t140282 = global(NM(14), SITE(84500)); ({ Arr* t140283 = array(1); spread(t140283, ({ const Value t140284 = t_61443; ({ const Value t140285[] = {Value(function(w9268, "", 1, {}, 2))}; invoke(t140284, NM(16), SITE(84501), t140285, uint32_t(1)); }); })); const Value t140283r = invoke(t140282, NM(134), SITE(84502), t140283->a, uint32_t(t140283->n)); keep(t140283); t140283r; }); }), Value(2.3))); Value us_61445 = ({ const Value t140288 = ({ const Value t140286 = t_61443; ({ const Value t140287[] = {Value(function(w9269, "", 1, {Value(low9_61444)}, 2))}; invoke(t140286, NM(70), SITE(84503), t140287, uint32_t(1)); }); }); ({ const Value t140289[] = {Value(function(w9270, "", 1, {}, 2))}; invoke(t140288, NM(16), SITE(84504), t140289, uint32_t(1)); }); }); double b0_61446 = num(({ const Value t140290 = global(NM(14), SITE(84505)); ({ Arr* t140291 = array(1); spread(t140291, us_61445); const Value t140291r = invoke(t140290, NM(134), SITE(84506), t140291->a, uint32_t(t140291->n)); keep(t140291); t140291r; }); })); double b1_61447 = num(({ const Value t140292 = global(NM(14), SITE(84507)); ({ Arr* t140293 = array(1); spread(t140293, us_61445); const Value t140293r = invoke(t140292, NM(130), SITE(84508), t140293->a, uint32_t(t140293->n)); keep(t140293); t140293r; }); })); double n3_61448 = ((b1_61447 - b0_61446) * 0.36); Value m3_61449 = add(u_61423, Value((num(({ const Value t140294[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t140296 = ({ double t140295 = (b0_61446 - num(u_61423)); (t140295 + (num(w_61425) * 0.7)); }); (t140296 / (num(w_61425) * 0.7)); }))))}; call(G.mix5_947, undefined, t140294, uint32_t(3)); })) * num(w_61425)))); double y_61450 = (num(v_61424) - (num(h4_61426) * 0.2)); Value g_61451 = ({ const Value t140297 = self; ({ const Value t140298[] = {Value(((b0_61446 + b1_61447) / 2.0))}; invoke(t140297, NM(13), SITE(84509), t140298, uint32_t(1)); }); });
Value sink_61452 = Value(function(w9271, "sink", 1, {self}, 2)); Value f3_61453 = ({ const Value t140299 = self; ({ const Value t140300[] = {listed({listed({Value(b0_61446), ({ const Value t140301[] = {Value(b0_61446)}; call(sink_61452, undefined, t140301, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_61449) - n3_61448)), Value(y_61450), Value(true)}), listed({add(m3_61449, Value(n3_61448)), Value(y_61450), Value(true)}), listed({Value(b1_61447), ({ const Value t140302[] = {Value(b1_61447)}; call(sink_61452, undefined, t140302, uint32_t(1)); }), Value(true)})})}; invoke(t140299, NM(124), SITE(84510), t140300, uint32_t(1)); }); });
(void)({ const Value t140303 = O2_61421; ({ const Value t140304[] = {f3_61453, ({ const Value t140305 = get(q2_61419, NM(270), SITE(84511)); truthy(t140305) ? t140305 : col_61427; })}; invoke(t140303, NM(116), SITE(84512), t140304, uint32_t(2)); }); });
(void)({ const Value t140306 = O2_61421; ({ const Value t140307[] = {f3_61453, Value((num(g_61451) - 1.0)), Value(y_61450), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t140306, NM(127), SITE(84513), t140307, uint32_t(4)); }); });
(void)({ const Value t140308 = O2_61421; ({ const Value t140309[] = {f3_61453, Value(0.35), TX(70), Value(0.7)}; invoke(t140308, NM(117), SITE(84514), t140309, uint32_t(4)); }); });
}
}
Value shell5_61432 = ({ const Value t140310[] = {Value(0.0)}; call(S44_61431, undefined, t140310, uint32_t(1)); });
(void)({ const Value t140311 = O2_61421; ({ const Value t140312[] = {shell5_61432, col_61427}; invoke(t140311, NM(116), SITE(84515), t140312, uint32_t(2)); }); });
(void)({ const Value t140313 = O2_61421; ({ const Value t140314[] = {shell5_61432, Value((num(v_61424) - (num(h4_61426) / 2.0))), add(v_61424, Value((num(h4_61426) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t140313, NM(127), SITE(84516), t140314, uint32_t(4)); }); });
(void)({ const Value t140315 = O2_61421; ({ const Value t140316[] = {shell5_61432, Value(0.35), TX(70), Value(0.8)}; invoke(t140315, NM(117), SITE(84517), t140316, uint32_t(4)); }); });
Value glass3_61433 = ({ const Value t140317[] = {Value(e_61429)}; call(S44_61431, undefined, t140317, uint32_t(1)); }); double lo_61434 = ((num(v_61424) - (num(h4_61426) / 2.0)) + e_61429); double hi_61435 = (num(add(v_61424, Value((num(h4_61426) / 2.0)))) - e_61429);
(void)({ const Value t140318 = O2_61421; ({ const Value t140319[] = {({ const Value t140320[] = {Value((e_61429 - 0.4))}; call(S44_61431, undefined, t140320, uint32_t(1)); }), TX(70)}; invoke(t140318, NM(116), SITE(84518), t140319, uint32_t(2)); }); });
(void)({ const Value t140321 = O2_61421; ({ const Value t140322[] = {glass3_61433, Value(lo_61434), Value(hi_61435)}; invoke(t140321, NM(148), SITE(84519), t140322, uint32_t(3)); }); });
Value B14_61436 = get(get(O2_61421, NM(171), SITE(84520)), NM(1507), SITE(84521)); Value flank4_61437 = ({ const Value t140323 = self; ({ const Value t140324[] = {listed({listed({Value((num(u_61423) - (num(w_61425) * 0.6))), Value((lo_61434 - 1.0)), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.6))), add(v_61424, Value((num(h4_61426) * 0.6))), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.46))), add(v_61424, Value((num(h4_61426) * 0.6))), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.3))), Value((num(v_61424) - (num(h4_61426) * 0.04))), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.24))), Value((lo_61434 - 1.0)), Value(true)})})}; invoke(t140323, NM(124), SITE(84522), t140324, uint32_t(1)); }); });
(void)({ Value t140326; t140326 = ({ const Value t140327 = get(get(O2_61421, NM(171), SITE(84523)), NM(2517), SITE(84524)); if (t140327.none()) goto L140325; ({ const Value t140328[] = {made(SHAPE(1503), {glass3_61433, flank4_61437, Value((num(add(u_61423, Value((num(w_61425) * 0.1)))) * num(s2_61422))), Value((num(v_61424) - (num(h4_61426) * 0.04))), w_61425, s2_61422})}; invoke(t140327, NM(2), SITE(84525), t140328, uint32_t(1)); }); }); L140325: t140326; });
Value c2_61438 = get(O2_61421, NM(186), SITE(84526));
(void)({ const Value t140329 = c2_61438; invoke(t140329, NM(35), SITE(84527), nullptr, uint32_t(0)); });
(void)({ const Value t140330 = c2_61438; ({ const Value t140331[] = {({ const Value t140332[] = {glass3_61433}; construct(global(NM(274), SITE(84528)), t140332, uint32_t(1)); })}; invoke(t140330, NM(121), SITE(84529), t140331, uint32_t(1)); }); });
Value way4_61439 = ({ const Value t140333 = self; ({ const Value t140334[] = {listed({listed({add(u_61423, Value((num(w_61425) * 0.02))), Value((lo_61434 - 1.0)), Value(true)}), listed({add(u_61423, Value((num(w_61425) * 0.17))), Value((num(v_61424) - (num(h4_61426) * 0.03))), Value(true)}), listed({add(u_61423, Value((num(w_61425) * 0.21))), Value((num(v_61424) - (num(h4_61426) * 0.03))), Value(true)}), listed({add(u_61423, Value((num(w_61425) * 0.6))), Value((lo_61434 - 1.0)), Value(true)})})}; invoke(t140333, NM(124), SITE(84530), t140334, uint32_t(1)); }); });
if (truthy(({ Value t140336; t140336 = ({ const Value t140337 = B14_61436; if (t140337.none()) goto L140335; get(t140337, NM(780), SITE(84531)); }); L140335: t140336; }))) {
{
}
} else {
if (truthy(({ const Value t140338 = B14_61436; !truthy(t140338) ? t140338 : Value(!truthy(get(B14_61436, NM(638), SITE(84532)))); }))) {
{
(void)({ const Value t140341 = glue({TX(470), ({ const Value t140339 = get(B14_61436, NM(670), SITE(84533)); ({ const Value t140340[] = {Value(function(w9272, "", 1, {}, 2))}; invoke(t140339, NM(16), SITE(84534), t140340, uint32_t(1)); }); }), TX(22)}); set(c2_61438, NM(27), t140341, SITE(84535)); t140341; });
(void)({ const Value t140342 = c2_61438; ({ const Value t140343[] = {({ const Value t140344[] = {way4_61439}; construct(global(NM(274), SITE(84536)), t140344, uint32_t(1)); })}; invoke(t140342, NM(204), SITE(84537), t140343, uint32_t(1)); }); });
}
} else {
(void)({ const Value t140345 = O2_61421; ({ const Value t140346[] = {way4_61439, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t140345, NM(116), SITE(84538), t140346, uint32_t(3)); }); });
}
}
if (truthy(({ Value t140348; t140348 = ({ const Value t140349 = B14_61436; if (t140349.none()) goto L140347; get(t140349, NM(638), SITE(84539)); }); L140347: t140348; }))) {
for (Walk t140350(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t140350.next();) { const Value t140351 = listOf(t140350.now()); Value t_61459 = element(t140351, 0.0); Value r4_61460 = element(t140351, 1.0);
{
Value x_61461 = add(u_61423, Value((num(w_61425) * (0.19 + (0.13 * num(t_61459)))))); Value y_61462 = add(v_61424, Value((num(h4_61426) * (0.02 + (0.5 * num(t_61459)))))); double a3_61463 = ((num(w_61425) * num(r4_61460)) * 1.5); double b_61464 = ((num(w_61425) * num(r4_61460)) * 0.6);
(void)({ const Value t140352 = O2_61421; ({ const Value t140353[] = {({ const Value t140354 = self; ({ const Value t140355[] = {listed({listed({Value((num(x_61461) - a3_61463)), Value((num(y_61462) - b_61464)), Value(true)}), listed({add(x_61461, Value(a3_61463)), Value((num(y_61462) - b_61464)), Value(true)}), listed({add(x_61461, Value(a3_61463)), add(y_61462, Value(b_61464)), Value(true)}), listed({Value((num(x_61461) - a3_61463)), add(y_61462, Value(b_61464)), Value(true)})})}; invoke(t140354, NM(124), SITE(84540), t140355, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t140352, NM(116), SITE(84541), t140353, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140356 = O2_61421; ({ const Value t140357[] = {({ const Value t140358 = self; ({ const Value t140359[] = {listed({listed({Value((num(u_61423) - (num(w_61425) * 0.6))), Value((lo_61434 - 1.0)), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.6))), add(v_61424, Value((num(h4_61426) * 0.24))), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.3))), Value((num(v_61424) - (num(h4_61426) * 0.04))), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.24))), Value((lo_61434 - 1.0)), Value(true)})})}; invoke(t140358, NM(124), SITE(84542), t140359, uint32_t(1)); }); }), ({ const Value t140360 = get(q2_61419, NM(2061), SITE(84543)); truthy(t140360) ? t140360 : TX(120); })}; invoke(t140356, NM(116), SITE(84544), t140357, uint32_t(2)); }); });
(void)({ const Value t140361 = O2_61421; ({ const Value t140362[] = {({ const Value t140363 = self; ({ const Value t140364[] = {listed({listed({Value((num(u_61423) - (num(w_61425) * 0.6))), add(v_61424, Value((num(h4_61426) * 0.24))), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.6))), add(v_61424, Value((num(h4_61426) * 0.6))), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.46))), add(v_61424, Value((num(h4_61426) * 0.6))), Value(true)}), listed({Value((num(u_61423) - (num(w_61425) * 0.3))), Value((num(v_61424) - (num(h4_61426) * 0.04))), Value(true)})})}; invoke(t140363, NM(124), SITE(84545), t140364, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t140361, NM(116), SITE(84546), t140362, uint32_t(2)); }); });
(void)({ const Value t140365 = c2_61438; invoke(t140365, NM(40), SITE(84547), nullptr, uint32_t(0)); });
(void)({ P15_61420; undefined; });
(void)({ s2_61422; undefined; });
return undefined;
}
// door 36415
Value w9304(const Call& c) { (void)c;     Value D11_61563 = c[0]; 
(void)({ const Value t141045 = D11_61563; ({ const Value t141046[] = {TX(11438), Value(0.4), TX(70), Value(0.7)}; invoke(t141045, NM(117), SITE(84865), t141046, uint32_t(4)); }); });
(void)({ const Value t141047 = D11_61563; ({ const Value t141048[] = {TX(11439), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t141047, NM(116), SITE(84866), t141048, uint32_t(2)); }); });
(void)({ const Value t141049 = D11_61563; ({ const Value t141050[] = {TX(11439), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t141049, NM(127), SITE(84867), t141050, uint32_t(2)); }); });
(void)({ const Value t141051 = D11_61563; ({ const Value t141052[] = {TX(11439), Value(0.4), TX(70), Value(0.75)}; invoke(t141051, NM(48), SITE(84868), t141052, uint32_t(4)); }); });
(void)({ const Value t141053 = D11_61563; ({ const Value t141054[] = {TX(11440), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t141053, NM(116), SITE(84869), t141054, uint32_t(4)); }); });
(void)({ const Value t141055 = D11_61563; ({ const Value t141056[] = {TX(11441), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t141055, NM(116), SITE(84870), t141056, uint32_t(4)); }); });
(void)({ const Value t141057 = D11_61563; ({ const Value t141058[] = {TX(11442), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t141057, NM(117), SITE(84871), t141058, uint32_t(5)); }); });
(void)({ const Value t141059 = D11_61563; ({ const Value t141060[] = {TX(11443), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t141059, NM(117), SITE(84872), t141060, uint32_t(5)); }); });
(void)({ const Value t141061 = D11_61563; ({ const Value t141062[] = {({ const Value t141063 = D11_61563; ({ const Value t141064[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t141063, NM(15), SITE(84873), t141064, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t141061, NM(116), SITE(84874), t141062, uint32_t(2)); }); });
for (Walk t141065(listed({Value(2.0), Value(3.6)})); t141065.next();) { Value r4_61564 = t141065.now();
(void)({ const Value t141066 = D11_61563; ({ const Value t141067[] = {({ const Value t141068 = D11_61563; ({ const Value t141069[] = {Value(15.0), Value(24.6), r4_61564}; invoke(t141068, NM(15), SITE(84875), t141069, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t141066, NM(48), SITE(84876), t141067, uint32_t(4)); }); });
}
(void)({ const Value t141070 = D11_61563; ({ const Value t141071[] = {TX(11444), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141070, NM(116), SITE(84877), t141071, uint32_t(2)); }); });
(void)({ const Value t141072 = D11_61563; ({ const Value t141073[] = {TX(11444), Value(0.35), TX(70), Value(0.8)}; invoke(t141072, NM(48), SITE(84878), t141073, uint32_t(4)); }); });
return undefined;
}
// sight 38950
Value w9455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62132 = c[0]; 
double k_62133 = (-Jround(num(get(i_62132, NM(103), SITE(85907)))));
Value b_62134 = ({ const Value t142799 = get(self, NM(1743), SITE(85908)); ({ const Value t142800[] = {Value((k_62133 + 0.5))}; invoke(t142799, NM(75), SITE(85909), t142800, uint32_t(1)); }); });
if (({ Value t142801 = b_62134; equal(t142801, ({ 0.0; undefined; })); })) {
{
(void)(b_62134 = ({ const Value t142802 = self; ({ const Value t142803[] = {made(SHAPE(1512), {get(i_62132, NM(103), SITE(85910)), TX(587), ({ Obj* t142804 = object(2); copyInto(t142804, ({ Value t142805 = G.KIND4_1081; element(t142805, (equal(get(get(get(self, NM(4), SITE(85911)), NM(104), SITE(85912)), NM(80), SITE(85913)), TX(56)) ? TX(11592) : TX(11593))); })); t142804->put(NM(571), Value(1.0)); Value{t142804}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(85914)), NM(104), SITE(85915)), NM(80), SITE(85916)), TX(56)) ? 172.0 : 136.0)), Value(620.0), Value(k_62133), TX(2)}), Value(0.85)}; invoke(t142802, NM(677), SITE(85917), t142803, uint32_t(2)); }); }));
(void)({ const Value t142806 = get(self, NM(1743), SITE(85918)); ({ const Value t142807[] = {Value((k_62133 + 0.5)), b_62134}; invoke(t142806, NM(76), SITE(85919), t142807, uint32_t(2)); }); });
}
}
return b_62134;
}
// roof 41465
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63443 = c[0]; Value i_63444 = c[1]; Value B14_63445 = c[2]; Value T6_63446 = c[3]; Value box11_63447 = c[4]; 
Value W9_63448 = G.FAMILY_1229; Value P15_63449 = get(T6_63446, NM(892), SITE(88008)); Value N8_63450 = ({ const Value t146101[] = {add(get(W9_63448, NM(1095), SITE(88009)), Value(6.4))}; call(box11_63447, undefined, t146101, uint32_t(1)); }); Value F6_63451 = ({ const Value t146102[] = {add(get(W9_63448, NM(1096), SITE(88010)), Value(6.4))}; call(box11_63447, undefined, t146102, uint32_t(1)); }); Value y_63452 = ({ const Value t146103 = W9_63448; ({ const Value t146104[] = {get(W9_63448, NM(1095), SITE(88011))}; invoke(t146103, NM(140), SITE(88012), t146104, uint32_t(1)); }); }); Value v_63453 = ({ const Value t146105 = W9_63448; ({ const Value t146106[] = {get(W9_63448, NM(1096), SITE(88013))}; invoke(t146105, NM(140), SITE(88014), t146106, uint32_t(1)); }); }); const Value t146107 = K2_63443; needObject(t146107); Value c2_63454 = get(t146107, NM(186), SITE(88015));
(void)f9728(y_63452, v_63453, ({ const Value t146108[] = {K2_63443, P15_63449, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below2_1271, undefined, t146108, uint32_t(3)); }), c2_63454, N8_63450, W9_63448, F6_63451);
if (({ Value t146113 = ({ const Value t146109 = N8_63450; ({ const Value t146110[] = {add(y_63452, get(W9_63448, NM(174), SITE(88016)))}; invoke(t146109, NM(485), SITE(88017), t146110, uint32_t(1)); }); }); less(t146113, ({ const Value t146111 = F6_63451; ({ const Value t146112[] = {add(v_63453, get(W9_63448, NM(174), SITE(88018)))}; invoke(t146111, NM(485), SITE(88019), t146112, uint32_t(1)); }); }), 1); })) {
(void)({ Value t146117 = add(y_63452, get(W9_63448, NM(174), SITE(88020))); Value t146118 = add(v_63453, get(W9_63448, NM(174), SITE(88021))); f9728(t146117, t146118, ({ const Value t146114 = K2_63443; ({ const Value t146115[] = {({ const Value t146116[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_63449, undefined, t146116, uint32_t(1)); })}; invoke(t146114, NM(479), SITE(88022), t146115, uint32_t(1)); }); }), c2_63454, N8_63450, W9_63448, F6_63451); });
}
(void)({ const Value t146119 = N8_63450; ({ const Value t146120[] = {get(W9_63448, NM(60), SITE(88023)), y_63452, Value(({ Value t146121 = get(W9_63448, NM(129), SITE(88024)); (num(t146121) - num(get(W9_63448, NM(60), SITE(88025)))); })), get(W9_63448, NM(174), SITE(88026)), ({ const Value t146122[] = {get(T6_63446, NM(1089), SITE(88027))}; call(P15_63449, undefined, t146122, uint32_t(1)); })}; invoke(t146119, NM(120), SITE(88028), t146120, uint32_t(5)); }); });
(void)({ const Value t146123[] = {K2_63443, N8_63450, T6_63446, add(get(W9_63448, NM(60), SITE(88029)), Value(0.3)), Value((num(y_63452) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_1270, undefined, t146123, uint32_t(7)); });
(void)({ const Value t146124 = N8_63450; ({ const Value t146125[] = {TX(523), add(get(W9_63448, NM(60), SITE(88030)), Value(2.15)), add(y_63452, Value(0.01)), ({ const Value t146126[] = {TX(523), Value(3.4), Value(0.34)}; call(G.fitOf_1205, undefined, t146126, uint32_t(3)); }), ({ const Value t146127 = K2_63443; ({ const Value t146128[] = {(less(get(get(K2_63443, NM(207), SITE(88033)), NM(65), SITE(88034)), Value(0.3), 1) ? get(T6_63446, NM(1089), SITE(88031)) : ({ const Value t146129[] = {get(T6_63446, NM(1089), SITE(88032))}; call(P15_63449, undefined, t146129, uint32_t(1)); }))}; invoke(t146127, NM(479), SITE(88035), t146128, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146124, NM(39), SITE(88036), t146125, uint32_t(7)); }); });
return undefined;
}
// shop 41537
Value w9741(const Call& c) { (void)c;     Value K2_63500 = c[0]; Value i_63501 = c[1]; Value B14_63502 = c[2]; Value T6_63503 = c[3]; 
Value P15_63504 = get(T6_63503, NM(892), SITE(88133)); const Value t146296 = K2_63500; needObject(t146296); Value L5_63505 = get(t146296, NM(207), SITE(88134));
(void)({ const Value t146297 = B14_63502; ({ const Value t146298[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t146299[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_63504, undefined, t146299, uint32_t(1)); })}; invoke(t146297, NM(120), SITE(88135), t146298, uint32_t(5)); }); });
(void)({ const Value t146300 = B14_63502; ({ const Value t146301[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t146302 = K2_63500; ({ const Value t146303[] = {({ const Value t146304 = K2_63500; ({ const Value t146305[] = {({ const Value t146306[] = {get(T6_63503, NM(1089), SITE(88136))}; call(P15_63504, undefined, t146306, uint32_t(1)); }), get(T6_63503, NM(1089), SITE(88137)), Value((0.6 * num(get(L5_63505, NM(65), SITE(88138)))))}; invoke(t146304, NM(480), SITE(88139), t146305, uint32_t(3)); }); })}; invoke(t146302, NM(479), SITE(88140), t146303, uint32_t(1)); }); })}; invoke(t146300, NM(120), SITE(88141), t146301, uint32_t(5)); }); });
(void)({ const Value t146307 = T6_63503; ({ const Value t146308[] = {B14_63502}; invoke(t146307, NM(647), SITE(88142), t146308, uint32_t(1)); }); });
(void)({ const Value t146309 = B14_63502; ({ const Value t146310[] = {TX(519), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t146311 = K2_63500; ({ const Value t146312[] = {(less(get(L5_63505, NM(65), SITE(88143)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t146313[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_63504, undefined, t146313, uint32_t(1)); }))}; invoke(t146311, NM(479), SITE(88144), t146312, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146309, NM(39), SITE(88145), t146310, uint32_t(7)); }); });
return undefined;
}
// on14 41558
Value f9746(Value q2_63528, Value K2_63506, Value L5_63510) { 
return ({ const Value t146397 = K2_63506; ({ const Value t146398[] = {({ const Value t146399 = K2_63506; ({ const Value t146400[] = {({ const Value t146401 = L5_63510; ({ const Value t146402[] = {q2_63528}; invoke(t146401, NM(193), SITE(88194), t146402, uint32_t(1)); }); }), q2_63528, Value((0.9 * num(get(L5_63510, NM(65), SITE(88195)))))}; invoke(t146399, NM(480), SITE(88196), t146400, uint32_t(3)); }); })}; invoke(t146397, NM(479), SITE(88197), t146398, uint32_t(1)); }); });
}
// tanks 45194
Value w9994(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65336 = c[0]; Value r4_65337 = c[1]; Value s2_65338 = c[2]; 
double n3_65339 = (3.0 + double(i32((num(({ const Value t151690[] = {Value(2.0)}; call(r4_65337, undefined, t151690, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65340 = 0.0;
for (; (e_65340 < n3_65339); (e_65340 = (e_65340 + 1.0))) {
{
double w_65341 = (15.0 + (7.0 * num(({ const Value t151692[] = {s2_65338, Value(e_65340)}; call(G.hash_268, undefined, t151692, uint32_t(2)); })))); double a2_65342 = ((e_65340 - (n3_65339 / 2.0)) * 23.0); double h4_65343 = (11.0 + (5.0 * num(({ const Value t151693[] = {s2_65338, Value(e_65340), Value(1.0)}; call(G.hash_268, undefined, t151693, uint32_t(3)); }))));
(void)({ const Value t151694 = P15_65336; ({ const Value t151695[] = {Value(a2_65342), Value((-1.0)), Value(w_65341), Value((h4_65343 + 1.0)), ({ Value t151697 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t151697, double(i32((num(({ const Value t151696[] = {s2_65338, Value(e_65340), Value(2.0)}; call(G.hash_268, undefined, t151696, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t151694, NM(496), SITE(91712), t151695, uint32_t(5)); }); });
(void)({ const Value t151698 = P15_65336; ({ const Value t151699[] = {listed({listed({listed({Value(a2_65342), Value(h4_65343)}), listed({Value((a2_65342 + w_65341)), Value(h4_65343)})}), listed({listed({Value((a2_65342 + (w_65341 * 0.2))), Value(0.0)}), listed({Value((a2_65342 + (w_65341 * 0.7))), Value(h4_65343)})})}), get(P15_65336, NM(190), SITE(91713)), Value(0.7)}; invoke(t151698, NM(210), SITE(91714), t151699, uint32_t(3)); }); });
}
} }
(void)({ const Value t151700 = P15_65336; ({ const Value t151701[] = {listed({listed({listed({Value(((-n3_65339) * 11.5)), Value(2.0)}), listed({Value((n3_65339 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t151700, NM(210), SITE(91715), t151701, uint32_t(3)); }); });
return undefined;
}
// stacks 45203
Value w9995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65344 = c[0]; Value r4_65345 = c[1]; Value s2_65346 = c[2]; 
{ double e_65349 = 0.0;
for (; (e_65349 < 7.0); (e_65349 = (e_65349 + 1.0))) {
{
double a3_65350 = ((-46.0) + (e_65349 * 13.0)); double n3_65351 = (1.0 + double(i32((num(({ const Value t151703[] = {s2_65346, Value(e_65349)}; call(G.hash_268, undefined, t151703, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_65352 = 0.0;
for (; (u_65352 < n3_65351); (u_65352 = (u_65352 + 1.0))) {
(void)({ const Value t151705 = P15_65344; ({ const Value t151706[] = {Value(a3_65350), Value(((u_65352 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t151708 = G.BOXES_1339; element(t151708, double(i32((num(({ const Value t151707[] = {s2_65346, Value(e_65349), Value((u_65352 + 1.0))}; call(G.hash_268, undefined, t151707, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t151705, NM(488), SITE(91716), t151706, uint32_t(5)); }); });
} }
}
} }
Value q2_65347 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_65348 = ((-20.0) + (40.0 * num(({ const Value t151709[] = {Value(2.0)}; call(r4_65345, undefined, t151709, uint32_t(1)); }))));
(void)({ const Value t151710 = P15_65344; ({ const Value t151711[] = {listed({listed({listed({Value(a2_65348), Value(0.0)}), listed({Value(a2_65348), Value(21.0)})}), listed({listed({Value((a2_65348 + 27.0)), Value(0.0)}), listed({Value((a2_65348 + 27.0)), Value(21.0)})})}), q2_65347, Value(Jmax(1.2, (1.4 * num(get(P15_65344, NM(302), SITE(91717))))))}; invoke(t151710, NM(210), SITE(91718), t151711, uint32_t(3)); }); });
(void)({ Value t151713; t151713 = ({ const Value t151714 = P15_65344; const Value t151715 = get(t151714, NM(489), SITE(91719)); if (t151715.none()) goto L151712; ({ const Value t151716[] = {Value((a2_65348 - 3.0)), Value(22.0), Value((a2_65348 + 30.0)), Value(22.0), Value(2.4), q2_65347}; call(t151715, t151714, t151716, uint32_t(6)); }); }); L151712: t151713; });
(void)({ const Value t151717 = P15_65344; ({ const Value t151718[] = {Value((a2_65348 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t151717, NM(488), SITE(91720), t151718, uint32_t(5)); }); });
(void)({ const Value t151719 = P15_65344; ({ const Value t151720[] = {Value((a2_65348 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t151719, NM(133), SITE(91721), t151720, uint32_t(4)); }); });
return undefined;
}
// species 46114
Value w10071(const Call& c) { (void)c;     Value r4_65620 = c[0]; 
return (less(r4_65620, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_65620, Value(0.72), 0) ? listed({TX(501), Value(11.0), Value(19.0)}) : (less(r4_65620, Value(0.86), 0) ? listed({TX(11728), Value(9.0), Value(15.0)}) : listed({TX(24), Value(1.5), Value(3.5)}))));
}
// function 47087
Value w10151(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66108 = c.fn->held_()[0]; const Value late3_66105 = c.fn->held_()[1]; const Value b_66107 = c.fn->held_()[2]; const double on14_66104 = num(c.fn->held_()[3]);  Value v_66109 = c[0]; Value q2_66110 = c[1]; 
return ({ const Value t153565[] = {({ const Value t153566[] = {v_66109, element(g_66108, q2_66110), Value((0.6 * num(late3_66105)))}; call(G.mix3_265, undefined, t153566, uint32_t(3)); }), element(b_66107, q2_66110), Value(on14_66104)}; call(G.mix3_265, undefined, t153565, uint32_t(3)); });
}
// area2 47556
Value w10172(const Call& c) { (void)c;     Value t_66171 = c[0]; 
return Value(({ double t153643 = ((num(t_66171) * num(t_66171)) * num(t_66171)); (t153643 * (1.0 - (num(t_66171) / 2.0))); }));
}
// function 48831
Value w10224(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_66323 = c.fn->held_()[0]; const Value side8_66324 = c.fn->held_()[1];  Value z_66339 = c[0]; 
return ({ const Value t153909 = self; ({ const Value t153910[] = {X_66323, side8_66324, z_66339}; invoke(t153909, NM(729), SITE(93151), t153910, uint32_t(3)); }); });
}
// function 49086
Value w10271(const Call& c) { (void)c;   const Value s2_66529 = c.fn->held_()[0];  Value X_66544 = c[0]; 
return Value((std::fabs((num(X_66544) - num(s2_66529))) < 7.0));
}
// niche 49277
Value w10287(const Call& c) { (void)c;     Value q2_66675 = c[0]; 
return (equal(get(q2_66675, NM(603), SITE(93589)), TX(632)) ? made(SHAPE(1606), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_66675, NM(603), SITE(93588)), TX(633)) ? made(SHAPE(1606), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// function 51663
Value w10477(const Call& c) { (void)c;     Value q2_67426 = c[0]; 
(void)({ const double t155977 = 0.9; set(q2_67426, NM(66), Value(t155977), SITE(94599)); t155977; });
return undefined;
}
// warm4 51754
Value w10479(const Call& c) { (void)c;     Value n3_67428 = c[0]; 
return Value(!truthy(get(n3_67428, NM(559), SITE(94605))));
}
// bell 51834
Value w10480(const Call& c) { (void)c;     Value r4_67429 = c[0]; 
Value q2_67430 = Value(0.0);
{ double i_67431 = 0.0;
for (; (i_67431 < 4.0); (i_67431 = (i_67431 + 1.0))) {
(void)(q2_67430 = ({ Value t155985 = q2_67430; add(t155985, call(r4_67429, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_67430) - 2.0) * 1.732));
}
// m3 53518
Value w10664(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r4_68301 = c.fn->held_()[0]; const Value o_68291 = c.fn->held_()[1]; const Value h4_68303 = c.fn->held_()[2];  Value k_68310 = c[0]; 
return made(SHAPE(1659), {Value(({ double t158134 = (num(get(r4_68301, NM(522), SITE(96785))) - num(k_68310)); Jmin(t158134, (num(({ const Value t158132 = self; ({ const Value t158133[] = {o_68291}; invoke(t158132, NM(522), SITE(96786), t158133, uint32_t(1)); }); })) - num(h4_68303))); })), Value(({ Value t158137 = add(get(r4_68301, NM(522), SITE(96787)), k_68310); Jmax(num(t158137), num(add(({ const Value t158135 = self; ({ const Value t158136[] = {o_68291}; invoke(t158135, NM(522), SITE(96788), t158136, uint32_t(1)); }); }), h4_68303))); }))});
}
// end 53682
Value w10680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68392 = c[0]; Value far8_68393 = c[1]; Value t158326 = c[2]; if (t158326.undef()) t158326 = get(get(self, NM(807), SITE(96956)), NM(143), SITE(96957)); Value out10_68394 = t158326; 
Value T6_68395 = get(self, NM(807), SITE(96958)); Value q2_68396 = get(T6_68395, NM(707), SITE(96959));
if ((!truthy(q2_68396) || !less(out10_68394, Value((num(({ Value t158327 = get(q2_68396, NM(126), SITE(96960)); add(t158327, get(q2_68396, NM(302), SITE(96961))); })) - 0.9)), 1))) {
return null;
}
Value nose2_68397 = add(s2_68392, Value((num(get(T6_68395, NM(85), SITE(96962))) / 2.0))); Value w_68398 = ({ const Value t158328[] = {T6_68395}; call(G.halfOf_1802, undefined, t158328, uint32_t(1)); });
{ double X_68399 = std::floor(num(nose2_68397)); Value e_68400 = add(nose2_68397, far8_68393);
for (; less(Value(X_68399), e_68400, 2); (X_68399 = (X_68399 + 1.0))) {
{
Value B14_68401 = ({ const Value t158330 = self; ({ const Value t158331[] = {Value(X_68399)}; invoke(t158330, NM(1851), SITE(96963), t158331, uint32_t(1)); }); });
if (!truthy(B14_68401)) {
continue;
}
double deep4_68402 = ({ Value t158336 = add(({ double t158335 = G.OURS_289; add(Value(t158335), ({ const Value t158332[] = {({ const Value t158333 = get(T6_68395, NM(4), SITE(96964)); ({ const Value t158334[] = {Value(X_68399)}; invoke(t158333, NM(661), SITE(96965), t158334, uint32_t(1)); }); }), out10_68394}; call(G.oursAt_297, undefined, t158332, uint32_t(2)); })); }), w_68398); (num(t158336) - num(get(B14_68401, NM(522), SITE(96966)))); });
if ((deep4_68402 > 0.05)) {
return (({ double t158337 = X_68399; (t158337 < (num(nose2_68397) - 1.2)); }) ? null : made(SHAPE(1663), {Value(Jmax(0.0, (X_68399 - num(nose2_68397)))), get(B14_68401, NM(603), SITE(96967)), Value(deep4_68402)}));
}
}
} }
return null;
}
// react 54308
Value w10726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68706 = c[0]; Value s2_68707 = c[1]; Value v_68708 = c[2]; Value N8_68709 = c[3]; Value t159256 = c[4]; if (t159256.undef()) t159256 = ({ const Value t159257 = self; ({ const Value t159258[] = {get(self, NM(753), SITE(97922))}; invoke(t159257, NM(8), SITE(97923), t159258, uint32_t(1)); }); }); Value goal_68710 = t159256; 
Value T6_68711 = get(self, NM(807), SITE(97924)); Value me_68712 = ({ const Value t159259 = self; ({ const Value t159260[] = {get(T6_68711, NM(143), SITE(97925))}; invoke(t159259, NM(8), SITE(97926), t159260, uint32_t(1)); }); });
(void)({ const double t159261 = Jmax(0.0, (num(get(self, NM(2450), SITE(97927))) - num(dt_68706))); set(self, NM(2450), Value(t159261), SITE(97928)); t159261; });
for (Walk t159262(get(T6_68711, NM(117), SITE(97929))); t159262.next();) { Value o_68715 = t159262.now();
if (((less(get(o_68715, NM(3041), SITE(97930)), Value(0.0), 1) && less(get(o_68715, NM(370), SITE(97931)), Value(0.0), 1)) && !truthy(get(o_68715, NM(757), SITE(97932))))) {
{
for (Walk t159263(get(T6_68711, NM(117), SITE(97933))); t159263.next();) { Value q2_68716 = t159263.now();
if (((((((!equal(q2_68716, o_68715) && less(get(q2_68716, NM(370), SITE(97934)), Value(0.0), 1)) && !truthy(get(q2_68716, NM(757), SITE(97935)))) && ({ Value t159264 = get(q2_68716, NM(103), SITE(97936)); less(t159264, get(o_68715, NM(103), SITE(97937)), 1); })) && (std::fabs(({ Value t159265 = get(q2_68716, NM(81), SITE(97938)); (num(t159265) - num(get(o_68715, NM(81), SITE(97939)))); })) < 0.58)) && ({ double t159270 = ({ double t159268 = ({ Value t159266 = get(q2_68716, NM(103), SITE(97940)); (num(t159266) - num(get(o_68715, NM(103), SITE(97941)))); }); (t159268 - (num(({ Value t159267 = get(q2_68716, NM(85), SITE(97942)); add(t159267, get(o_68715, NM(85), SITE(97943))); })) / 2.0)); }); (t159270 < (5.0 + (Jmax(0.0, ({ Value t159269 = get(o_68715, NM(296), SITE(97944)); (num(t159269) - num(get(q2_68716, NM(296), SITE(97945)))); })) * 2.4))); })) && !less(get(q2_68716, NM(3041), SITE(97946)), Value(0.3), 1))) {
(void)({ const Value t159271 = add(get(o_68715, NM(3041), SITE(97947)), Value(0.4)); set(q2_68716, NM(3041), t159271, SITE(97948)); t159271; });
}
}
}
}
}
bool shut3_68713 = (equal(N8_68709, Value(1.0)) && !truthy(({ const Value t159272 = self; ({ const Value t159273[] = {add(s2_68707, Value((num(v_68708) * 1.5)))}; invoke(t159272, NM(211), SITE(97949), t159273, uint32_t(1)); }); })));
bool shoved_68714 = false;
for (Walk t159274(get(T6_68711, NM(117), SITE(97950))); t159274.next();) { Value o_68717 = t159274.now();
{
if (truthy(({ const Value t159276 = get(o_68717, NM(757), SITE(97951)); truthy(t159276) ? t159276 : ({ const Value t159275 = get(o_68717, NM(838), SITE(97952)); !truthy(t159275) ? t159275 : Value(less(get(o_68717, NM(370), SITE(97953)), Value(0.0), 1)); }); }))) {
continue;
}
double d_68718 = (num(get(o_68717, NM(103), SITE(97954))) - num(s2_68707)); double half6_68719 = (num(({ Value t159277 = get(o_68717, NM(85), SITE(97955)); add(t159277, get(T6_68711, NM(85), SITE(97956))); })) / 2.0); double g_68720 = (std::fabs(d_68718) - half6_68719);
if ((g_68720 > 700.0)) {
continue;
}
Value NEAR8_68721 = ({ const Value t159278 = self; ({ const Value t159279[] = {o_68717}; invoke(t159278, NM(450), SITE(97957), t159279, uint32_t(1)); }); });
if (less(get(o_68717, NM(370), SITE(97958)), Value(0.0), 1)) {
{
double lat2_68722 = std::fabs((num(get(o_68717, NM(81), SITE(97959))) - num(me_68712))); bool path4_68723 = less(Value(Jmin(lat2_68722, std::fabs((num(get(o_68717, NM(81), SITE(97960))) - num(goal_68710))))), NEAR8_68721, 0); double rel_68724 = (num(v_68708) - num(get(o_68717, NM(296), SITE(97961))));
if (!path4_68723) {
{
(void)({ const double t159280 = 0.0; set(o_68717, NM(3041), Value(t159280), SITE(97962)); t159280; });
if (({ Value t159281 = get(o_68717, NM(3032), SITE(97963)); !equal(t159281, ({ 0.0; undefined; })); })) {
{
Value low9_68728 = ((less(get(o_68717, NM(753), SITE(97968)), Value(0.0), 1) && (d_68718 > 0.0)) ? Value(({ Value t159283 = get(o_68717, NM(3032), SITE(97964)); Jmax(num(t159283), ({ Value t159282 = get(o_68717, NM(2537), SITE(97965)); Jmin(num(t159282), num(get(o_68717, NM(296), SITE(97966)))); })); })) : get(o_68717, NM(3032), SITE(97967)));
(void)({ const double t159285 = Jmax(num(low9_68728), ({ Value t159284 = get(o_68717, NM(296), SITE(97969)); (num(t159284) - (((d_68718 < 0.0) ? 22.0 : 10.0) * num(dt_68706))); })); set(o_68717, NM(296), Value(t159285), SITE(97970)); t159285; });
if (less(get(o_68717, NM(296), SITE(97971)), low9_68728, 2)) {
(void)({ const Value t159286 = ({ 0.0; undefined; }); set(o_68717, NM(3032), t159286, SITE(97972)); t159286; });
}
}
}
}
}
if (((((({ Value t159287 = get(o_68717, NM(3010), SITE(97973)); !equal(t159287, ({ 0.0; undefined; })); }) && (d_68718 > 0.0)) && less(Value(lat2_68722), add(NEAR8_68721, Value(0.1)), 0)) && less(get(o_68717, NM(296), SITE(97974)), Value(9.0), 0)) && (rel_68724 > 3.0))) {
(void)({ const Value t159288 = o_68717; const Value t159290 = get(t159288, NM(296), SITE(97975)); const Value t159291 = add(t159290, Value(((((g_68720 > 14.0) || (lat2_68722 > 0.3)) ? 6.0 : 4.0) * num(dt_68706)))); set(t159288, NM(296), t159291, SITE(97976)); t159291; });
}
double t0_68725 = ((g_68720 < 0.0) ? 0.0 : ((rel_68724 > 0.3) ? (g_68720 / rel_68724) : 99.0));
if (less(get(o_68717, NM(3041), SITE(97977)), Value(0.0), 1)) {
{
(void)({ const Value t159292 = o_68717; const Value t159294 = get(t159292, NM(3041), SITE(97978)); const double t159295 = (num(t159294) - num(dt_68706)); set(t159292, NM(3041), Value(t159295), SITE(97979)); t159295; });
if ((({ Value t159296 = get(o_68717, NM(296), SITE(97980)); less(t159296, add(v_68708, Value(3.0)), 0); }) && !equal(get(o_68717, NM(152), SITE(97981)), TX(2166)))) {
(void)({ const Value t159297 = o_68717; const Value t159299 = get(t159297, NM(296), SITE(97982)); const Value t159300 = add(t159299, Value(((truthy(({ const Value t159303 = get(o_68717, NM(3067), SITE(97987)); !truthy(t159303) ? t159303 : Value((t0_68725 > 1.0)); })) ? (2.4 + (less(get(o_68717, NM(60), SITE(97984)), Value(0.0), 0) ? (-num(get(o_68717, NM(60), SITE(97983)))) : 0.0)) : (truthy(({ const Value t159301 = G.TRACTOR_1805; ({ const Value t159302[] = {get(o_68717, NM(152), SITE(97985))}; invoke(t159301, NM(84), SITE(97986), t159302, uint32_t(1)); }); })) ? 1.5 : (shut3_68713 ? 11.0 : 6.5))) * num(dt_68706)))); set(t159297, NM(296), t159300, SITE(97988)); t159300; });
}
}
} else {
(void)({ const bool t159304 = false; set(o_68717, NM(3067), Value(t159304), SITE(97989)); t159304; });
}
double t_68726 = ((g_68720 < 0.0) ? 0.0 : ((rel_68724 > 0.3) ? (g_68720 / rel_68724) : 99.0)); double far8_68727 = Jmin(1.5, ((2.0 * half6_68719) / Jmax(1.0, rel_68724)));
if (((({ Value t159305 = get(o_68717, NM(3010), SITE(97990)); !equal(t159305, ({ 0.0; undefined; })); }) && (d_68718 > (-half6_68719))) && (t_68726 < 2.8))) {
{
Value B14_68729 = ({ const Value t159306 = self; ({ const Value t159307[] = {Value(t_68726), Value((t_68726 + far8_68727)), o_68717}; invoke(t159306, NM(1274), SITE(97991), t159307, uint32_t(3)); }); }); Value z_68730 = ({ const Value t159308 = get(T6_68711, NM(4), SITE(97992)); ({ const Value t159309[] = {get(o_68717, NM(103), SITE(97993)), get(o_68717, NM(3010), SITE(97994)), Value(1.0)}; invoke(t159308, NM(522), SITE(97995), t159309, uint32_t(3)); }); });
if (truthy(({ const Value t159313 = ({ const Value t159310 = self; ({ const Value t159311[] = {o_68717, B14_68729, z_68730, Value(0.05)}; invoke(t159310, NM(1985), SITE(97996), t159311, uint32_t(4)); }); }); !truthy(t159313) ? t159313 : Value(!({ Value t159312 = get(o_68717, NM(1763), SITE(97997)); less(t159312, get(T6_68711, NM(507), SITE(97998)), 1); })); }))) {
{
Value r4_68731 = ({ const Value t159314 = self; ({ const Value t159315[] = {o_68717, Value(t_68726), B14_68729, Value(Jmin(9.0, ((t_68726 + far8_68727) + 1.5)))}; invoke(t159314, NM(762), SITE(97999), t159315, uint32_t(4)); }); });
if (truthy(r4_68731)) {
{
(void)({ const Value t159316 = add(get(T6_68711, NM(507), SITE(98000)), Value(0.25)); set(o_68717, NM(1763), t159316, SITE(98001)); t159316; });
(void)({ const Value t159317 = self; ({ const Value t159318[] = {o_68717, r4_68731, Value(t_68726), (truthy(get(r4_68731, NM(442), SITE(98002))) ? TX(11856) : TX(1408))}; invoke(t159317, NM(3062), SITE(98003), t159318, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t159319 = get(o_68717, NM(3010), SITE(98004)); !equal(t159319, ({ 0.0; undefined; })); }) && ({ Value t159320 = get(o_68717, NM(3010), SITE(98005)); less(t159320, Value((num(get(get(T6_68711, NM(707), SITE(98006)), NM(126), SITE(98007))) - 0.7)), 1); }))) {
(void)({ const Value t159321 = self; ({ const Value t159322[] = {o_68717, me_68712}; invoke(t159321, NM(681), SITE(98008), t159322, uint32_t(2)); }); });
}
if (({ Value t159323 = get(o_68717, NM(3010), SITE(98009)); !equal(t159323, ({ 0.0; undefined; })); })) {
{
if (((((g_68720 > 1.0) && ({ Value t159324 = get(o_68717, NM(3011), SITE(98010)); less(t159324, get(T6_68711, NM(507), SITE(98011)), 1); })) && equal(({ Value t159326; t159326 = ({ const Value t159327 = get(get(T6_68711, NM(1064), SITE(98012)), NM(1850), SITE(98013)); if (t159327.none()) goto L159325; get(t159327, NM(1424), SITE(98014)); }); L159325: t159326; }), o_68717)) && ({ Value t159328 = get(o_68717, NM(81), SITE(98015)); less(t159328, add(get(get(T6_68711, NM(707), SITE(98016)), NM(126), SITE(98017)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_68718 > ((-half6_68719) - 1.0)) && (((d_68718 < (half6_68719 + 5.0)) || ((rel_68724 > 0.0) && (t_68726 < 2.6))) || ({ Value t159329 = get(o_68717, NM(3068), SITE(98018)); less(t159329, get(T6_68711, NM(507), SITE(98019)), 1); }))) || (less(v_68708, Value((-0.3)), 0) && (d_68718 < (half6_68719 + 2.0))))) {
(void)({ const Value t159330 = get(T6_68711, NM(1064), SITE(98020)); ({ const Value t159331[] = {o_68717, get(o_68717, NM(3010), SITE(98021)), Value(0.7), Value(true)}; invoke(t159330, NM(2222), SITE(98022), t159331, uint32_t(4)); }); });
} else {
(void)({ const Value t159332 = self; ({ const Value t159333[] = {o_68717}; invoke(t159332, NM(690), SITE(98023), t159333, uint32_t(1)); }); });
}
}
}
if (((((d_68718 < 0.0) && path4_68723) && less(v_68708, Value((-0.3)), 0)) && ({ Value t159334 = get(o_68717, NM(3010), SITE(98024)); equal(t159334, ({ 0.0; undefined; })); }))) {
{
double u_68732 = (num(get(o_68717, NM(296), SITE(98025))) - num(v_68708)); double tb_68733 = (g_68720 / Jmax(0.5, u_68732));
if (less(Value(tb_68733), add(Value(4.0), ({ const Value t159335[] = {o_68717}; call(G.tailOf_1792, undefined, t159335, uint32_t(1)); })), 0)) {
(void)({ const Value t159336 = self; ({ const Value t159337[] = {o_68717, Value(tb_68733), ({ const Value t159338 = self; ({ const Value t159339[] = {Value(Jmin(tb_68733, 4.0)), Value((tb_68733 + ((2.0 * half6_68719) / Jmax(1.0, u_68732)))), o_68717}; invoke(t159338, NM(1274), SITE(98026), t159339, uint32_t(3)); }); }), Value(g_68720), Value(u_68732)}; invoke(t159336, NM(3069), SITE(98027), t159337, uint32_t(5)); }); });
}
}
}
if (((((((((d_68718 > 0.0) && path4_68723) && less(v_68708, Value(3.0), 1)) && less(v_68708, Value(24.0), 0)) && ({ Value t159340 = get(o_68717, NM(3010), SITE(98028)); equal(t159340, ({ 0.0; undefined; })); })) && !equal(get(o_68717, NM(152), SITE(98029)), TX(2166))) && (g_68720 < ((num(v_68708) * 2.3) + 3.0))) && (rel_68724 > (-1.5)))) {
{
(void)({ const Value t159343 = ({ Value t159342 = ({ const Value t159341 = get(o_68717, NM(3070), SITE(98030)); truthy(t159341) ? t159341 : Value(0.0); }); add(t159342, Value((num(dt_68706) * ((g_68720 < ((num(v_68708) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_68717, NM(3070), t159343, SITE(98031)); t159343; });
if (((({ Value t159347 = get(o_68717, NM(3070), SITE(98032)); less(t159347, ({ const Value t159345 = o_68717; Value t159344 = get(t159345, NM(3071), SITE(98033)); if (t159344.none()) { t159344 = Value((3.5 + (3.0 * num(({ const Value t159346 = T6_68711; invoke(t159346, NM(1391), SITE(98035), nullptr, uint32_t(0)); }))))); set(t159345, NM(3071), t159344, SITE(98034)); } t159344; }), 1); }) && !({ Value t159348 = get(o_68717, NM(3061), SITE(98036)); less(t159348, get(T6_68711, NM(507), SITE(98037)), 1); })) && ({ Value t159353 = get(({ const Value t159349 = T6_68711; ({ const Value t159350[] = {o_68717, get(o_68717, NM(81), SITE(98038)), ({ const Value t159352 = self; Value t159351 = get(t159352, NM(61), SITE(98039)); if (!truthy(t159351)) { t159351 = Value(object()); set(t159352, NM(61), t159351, SITE(98040)); } t159351; })}; invoke(t159349, NM(256), SITE(98041), t159350, uint32_t(3)); }); }), NM(149), SITE(98042)); less(t159353, Value((25.0 + (2.0 * num(get(o_68717, NM(296), SITE(98043)))))), 1); }))) {
{
(void)({ const Value t159354 = add(get(T6_68711, NM(507), SITE(98044)), Value(0.7)); set(o_68717, NM(3061), t159354, SITE(98045)); t159354; });
Value B14_68734 = ({ const Value t159355 = self; ({ const Value t159356[] = {Value(1.0), Value(4.0), o_68717}; invoke(t159355, NM(1274), SITE(98046), t159356, uint32_t(3)); }); });
(void)({ const double t159357 = 1.0; set(get(self, NM(863), SITE(98047)), NM(1005), Value(t159357), SITE(98048)); t159357; });
Value r4_68735 = ({ const Value t159358 = self; ({ const Value t159359[] = {o_68717, Value(2.4), B14_68734, Value(7.0)}; invoke(t159358, NM(762), SITE(98049), t159359, uint32_t(4)); }); });
(void)({ const double t159360 = 0.0; set(get(self, NM(863), SITE(98050)), NM(1005), Value(t159360), SITE(98051)); t159360; });
if (truthy(({ const Value t159362 = ({ const Value t159361 = r4_68735; !truthy(t159361) ? t159361 : Value(!less(get(r4_68735, NM(859), SITE(98052)), Value(0.0), 1)); }); !truthy(t159362) ? t159362 : Value(!truthy(get(r4_68735, NM(3039), SITE(98053)))); }))) {
{
(void)({ const double t159363 = 0.0; set(o_68717, NM(3070), Value(t159363), SITE(98054)); t159363; });
(void)({ const double t159364 = 0.0; set(o_68717, NM(3041), Value(t159364), SITE(98055)); t159364; });
(void)({ const Value t159365 = add(get(T6_68711, NM(507), SITE(98056)), Value(7.0)); set(o_68717, NM(3068), t159365, SITE(98057)); t159365; });
(void)({ const double t159366 = 7.0; set(o_68717, NM(2981), Value(t159366), SITE(98058)); t159366; });
(void)({ const Value t159367 = self; ({ const Value t159368[] = {o_68717, r4_68735, Value(2.4), (truthy(get(r4_68735, NM(442), SITE(98059))) ? TX(11856) : TX(1408))}; invoke(t159367, NM(3062), SITE(98060), t159368, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_68717, NM(3070), SITE(98061)), Value(0.0), 1)) {
(void)({ const Value t159369 = o_68717; const Value t159371 = get(t159369, NM(3070), SITE(98062)); const double t159372 = (num(t159371) - num(dt_68706)); set(t159369, NM(3070), Value(t159372), SITE(98063)); t159372; });
}
}
if ((((d_68718 > 0.0) && path4_68723) && less(v_68708, Value(2.0), 1))) {
{
if ((t_68726 < 2.2)) {
(void)({ const bool t159373 = true; set(T6_68711, NM(1164), Value(t159373), SITE(98064)); t159373; });
}
if ((((less(N8_68709, Value(1.0), 1) && less(get(o_68717, NM(753), SITE(98065)), Value(0.0), 1)) && less(Value(t_68726), ({ const Value t159374 = self; ({ const Value t159375[] = {o_68717}; invoke(t159374, NM(1771), SITE(98066), t159375, uint32_t(1)); }); }), 0)) && ({ Value t159376 = get(o_68717, NM(3072), SITE(98067)); equal(t159376, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t159378 = less(({ const Value t159377 = T6_68711; invoke(t159377, NM(1391), SITE(98068), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_68717, NM(3072), Value(t159378), SITE(98069)); t159378; });
if (truthy(get(o_68717, NM(3072), SITE(98070)))) {
{
(void)({ const double t159379 = 4.0; set(o_68717, NM(2981), Value(t159379), SITE(98071)); t159379; });
(void)({ const double t159380 = 0.0; set(o_68717, NM(2982), Value(t159380), SITE(98072)); t159380; });
}
}
}
}
if ((((less(Value(t_68726), ({ Value t159384 = ({ double t159383 = (3.7 + (1.7 * num(({ const Value t159381 = self; invoke(t159381, NM(1322), SITE(98073), nullptr, uint32_t(0)); })))); add(Value(t159383), ({ const Value t159382[] = {o_68717}; call(G.tailOf_1792, undefined, t159382, uint32_t(1)); })); }); add(t159384, Value((less(get(o_68717, NM(85), SITE(98074)), Value(7.0), 1) ? G.SOONER_1815 : 0.0))); }), 0) || ((g_68720 < 1.6) && (rel_68724 > (-0.4)))) && ({ Value t159385 = get(o_68717, NM(3010), SITE(98075)); equal(t159385, ({ 0.0; undefined; })); })) && !(less(get(o_68717, NM(3041), SITE(98076)), Value(0.0), 1) && (rel_68724 < 9.0)))) {
{
Value B14_68736 = ({ const Value t159386 = self; ({ const Value t159387[] = {Value(Jmin(t_68726, 4.0)), Value((t_68726 + far8_68727)), o_68717}; invoke(t159386, NM(1274), SITE(98077), t159387, uint32_t(3)); }); });
if (truthy(({ const Value t159391 = ({ const Value t159388 = self; ({ const Value t159389[] = {o_68717, B14_68736}; invoke(t159388, NM(1985), SITE(98078), t159389, uint32_t(2)); }); }); !truthy(t159391) ? t159391 : Value(!truthy(({ const Value t159390 = get(T6_68711, NM(2218), SITE(98079)); !truthy(t159390) ? t159390 : Value((rel_68724 < 9.0)); }))); }))) {
(void)({ const Value t159392 = self; ({ const Value t159393[] = {o_68717, v_68708, N8_68709, Value(t_68726), B14_68736, Value(rel_68724)}; invoke(t159392, NM(2268), SITE(98080), t159393, uint32_t(6)); }); });
}
}
}
if ((((lat2_68722 < (num(NEAR8_68721) - 0.06)) && (rel_68724 < 12.0)) && (({ Value t159394 = get(o_68717, NM(3010), SITE(98081)); equal(t159394, ({ 0.0; undefined; })); }) || (g_68720 < 4.0)))) {
{
double g0_68737 = (1.2 + (0.22 * Jmin(num(v_68708), 14.0))); double b_68738 = ((rel_68724 > 0.0) ? ((rel_68724 * rel_68724) / (2.0 * Jmax(0.4, (g_68720 - g0_68737)))) : 0.0); double a2_68739 = Jmax(((b_68738 > 1.6) ? (b_68738 * 1.15) : 0.0), ((g_68720 < g0_68737) ? ((g0_68737 - g_68720) * 2.5) : 0.0));
if ((a2_68739 > 0.0)) {
{
(void)({ const Value t159396 = o_68717; Value t159395 = get(t159396, NM(3032), SITE(98082)); if (t159395.none()) { t159395 = get(o_68717, NM(296), SITE(98084)); set(t159396, NM(3032), t159395, SITE(98083)); } t159395; });
(void)({ const double t159401 = ({ Value t159400 = get(o_68717, NM(296), SITE(98085)); Jmax(num(t159400), ({ Value t159399 = add(v_68708, Value(1.5)); Jmin(num(t159399), num(({ Value t159398 = get(o_68717, NM(296), SITE(98086)); add(t159398, Value(((Jmin(6.0, a2_68739) + Jmax(0.0, (-num(({ const Value t159397 = get(o_68717, NM(60), SITE(98087)); truthy(t159397) ? t159397 : Value(0.0); }))))) * num(dt_68706)))); }))); })); }); set(o_68717, NM(296), Value(t159401), SITE(98088)); t159401; });
(void)(shoved_68714 = true);
}
}
}
}
if (((lat2_68722 < (num(NEAR8_68721) - 0.06)) && (g_68720 < ((rel_68724 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t159403 = o_68717; Value t159402 = get(t159403, NM(3032), SITE(98089)); if (t159402.none()) { t159402 = get(o_68717, NM(296), SITE(98091)); set(t159403, NM(3032), t159402, SITE(98090)); } t159402; });
(void)({ const double t159405 = ({ Value t159404 = get(o_68717, NM(296), SITE(98092)); Jmax(num(t159404), num(add(v_68708, Value(1.2)))); }); set(o_68717, NM(296), Value(t159405), SITE(98093)); t159405; });
(void)({ const double t159409 = ({ Value t159408 = get(o_68717, NM(103), SITE(98094)); Jmax(num(t159408), ({ Value t159407 = add(add(s2_68707, Value(half6_68719)), Value(0.9)); Jmin(num(t159407), num(({ Value t159406 = get(o_68717, NM(103), SITE(98095)); add(t159406, Value((9.0 * num(dt_68706)))); }))); })); }); set(o_68717, NM(103), Value(t159409), SITE(98096)); t159409; });
(void)(shoved_68714 = true);
}
}
}
} else {
if ((((((d_68718 < 0.0) && less(Value(lat2_68722), NEAR8_68721, 0)) && ({ Value t159410 = get(o_68717, NM(296), SITE(98097)); less(t159410, add(v_68708, Value(4.0)), 1); })) && ((g_68720 / (num(get(o_68717, NM(296), SITE(98098))) - num(v_68708))) < 1.1)) && !({ Value t159411 = get(o_68717, NM(707), SITE(98099)); less(t159411, get(T6_68711, NM(507), SITE(98100)), 1); }))) {
{
(void)({ const Value t159412 = add(get(T6_68711, NM(507), SITE(98101)), Value(5.0)); set(o_68717, NM(707), t159412, SITE(98102)); t159412; });
({ const Value t159413 = get(self, NM(1973), SITE(98103)); const Value t159415 = get(t159413, NM(460), SITE(98104)); const double t159416 = (num(t159415) + 1.0); set(t159413, NM(460), Value(t159416), SITE(98105)); t159416; });
(void)({ const Value t159417 = self; ({ const Value t159418[] = {o_68717, Value(((rel_68724 < (-8.0)) ? G.LONG3_1710 : G.DOUBLE_1711)), TX(11858)}; invoke(t159417, NM(2356), SITE(98106), t159418, uint32_t(3)); }); });
}
}
}
if (((((((((g_68720 < 0.6) && !truthy(({ const Value t159419 = self; ({ const Value t159420[] = {Value(d_68718), Value(half6_68719), Value(rel_68724)}; invoke(t159419, NM(1144), SITE(98107), t159420, uint32_t(3)); }); }))) && (lat2_68722 > 0.02)) && (lat2_68722 < 1.3)) && less(Value(std::fabs((num(goal_68710) - num(get(o_68717, NM(81), SITE(98108)))))), NEAR8_68721, 0)) && (std::fabs((num(goal_68710) - num(me_68712))) > 0.06)) && ({ double t159421 = Jsign((num(goal_68710) - num(me_68712))); (t159421 == Jsign((num(get(o_68717, NM(81), SITE(98109))) - num(me_68712)))); })) && !({ Value t159422 = get(o_68717, NM(3061), SITE(98110)); less(t159422, get(T6_68711, NM(507), SITE(98111)), 1); }))) {
{
(void)({ const Value t159423 = add(get(T6_68711, NM(507), SITE(98112)), Value(2.0)); set(o_68717, NM(3061), t159423, SITE(98113)); t159423; });
({ const Value t159424 = get(self, NM(1973), SITE(98114)); const Value t159426 = get(t159424, NM(3042), SITE(98115)); const double t159427 = (num(t159426) + 1.0); set(t159424, NM(3042), Value(t159427), SITE(98116)); t159427; });
(void)({ const double t159428 = 1.0; set(self, NM(2450), Value(t159428), SITE(98117)); t159428; });
(void)({ const Value t159429 = TX(1199); set(self, NM(1294), t159429, SITE(98118)); t159429; });
(void)({ const Value t159430 = self; ({ const Value t159431[] = {o_68717, Value(G.LONG3_1710), TX(11853), Value(0.05), Value(true)}; invoke(t159430, NM(2356), SITE(98119), t159431, uint32_t(5)); }); });
double up6_68740 = (less(goal_68710, me_68712, 1) ? 1.0 : (-1.0)); Value h4_68741 = ({ const Value t159432[] = {T6_68711}; call(G.halfOf_1802, undefined, t159432, uint32_t(1)); }); double z0_68742 = ({ double t159433 = G.OURS_289; (t159433 + (G.LANE_288 * num(goal_68710))); });
(void)({ const Value t159434 = o_68717; set(get(self, NM(863), SITE(98120)), NM(382), t159434, SITE(98121)); t159434; });
Value r4_68743 = ({ const Value t159435 = get(self, NM(863), SITE(98122)); ({ const Value t159436[] = {o_68717, Value(0.35), made(SHAPE(1659), {Value((z0_68742 - num(h4_68741))), add(Value(z0_68742), h4_68741)}), Value(2.5)}; invoke(t159435, NM(208), SITE(98123), t159436, uint32_t(4)); }); });
(void)({ const Value t159437 = null; set(get(self, NM(863), SITE(98124)), NM(382), t159437, SITE(98125)); t159437; });
if (truthy(({ const Value t159441 = r4_68743; !truthy(t159441) ? t159441 : Value(((({ Value t159440 = get(r4_68743, NM(522), SITE(98126)); (num(t159440) - num(({ const Value t159438 = get(self, NM(863), SITE(98127)); ({ const Value t159439[] = {o_68717}; invoke(t159438, NM(522), SITE(98128), t159439, uint32_t(1)); }); }))); }) * up6_68740) > 0.0)); }))) {
(void)({ const Value t159442 = self; ({ const Value t159443[] = {o_68717, r4_68743, Value(0.35), TX(1408)}; invoke(t159442, NM(3062), SITE(98129), t159443, uint32_t(4)); }); });
} else {
(void)({ const double t159444 = ((d_68718 > 0.0) ? 1.0 : (-1.0)); set(o_68717, NM(3073), Value(t159444), SITE(98130)); t159444; });
}
}
}
if (truthy(get(o_68717, NM(3073), SITE(98131)))) {
{
if (((g_68720 > 1.6) || ((lat2_68722 > 1.3) && (std::fabs((num(goal_68710) - num(get(o_68717, NM(81), SITE(98132))))) > 1.0)))) {
(void)({ const double t159445 = 0.0; set(o_68717, NM(3073), Value(t159445), SITE(98133)); t159445; });
} else {
if (less(get(o_68717, NM(3073), SITE(98134)), Value(0.0), 1)) {
(void)({ const Value t159446 = o_68717; const Value t159448 = get(t159446, NM(296), SITE(98135)); const Value t159449 = add(t159448, Value((Jmax(0.0, ({ double t159451 = (less(get(o_68717, NM(296), SITE(98136)), Value(6.0), 0) ? 4.5 : 8.0); (t159451 - Jmax(0.0, num(({ const Value t159450 = get(o_68717, NM(60), SITE(98137)); truthy(t159450) ? t159450 : Value(0.0); })))); })) * num(dt_68706)))); set(t159446, NM(296), t159449, SITE(98138)); t159449; });
} else {
(void)({ const double t159455 = Jmax(0.0, ({ Value t159454 = get(o_68717, NM(296), SITE(98139)); (num(t159454) - (num(({ const Value t159452[] = {Value((9.2 + Jmin(0.0, num(({ const Value t159453 = get(o_68717, NM(60), SITE(98140)); truthy(t159453) ? t159453 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t159452, uint32_t(3)); })) * num(dt_68706))); })); set(o_68717, NM(296), Value(t159455), SITE(98141)); t159455; });
}
}
}
}
}
} else {
(void)({ const Value t159456 = self; ({ const Value t159457[] = {o_68717, dt_68706, s2_68707, v_68708, Value(d_68718), Value(half6_68719)}; invoke(t159456, NM(3074), SITE(98142), t159457, uint32_t(6)); }); });
}
}
}
if (shoved_68714) {
{
Value l_68744 = ({ const Value t159460 = ({ const Value t159458 = get(T6_68711, NM(117), SITE(98143)); ({ const Value t159459[] = {Value(function(w10727, "", 1, {s2_68707, me_68712}, 2))}; invoke(t159458, NM(70), SITE(98144), t159459, uint32_t(1)); }); }); ({ const Value t159461[] = {Value(function(w10728, "", 2, {}, 2))}; invoke(t159460, NM(78), SITE(98145), t159461, uint32_t(1)); }); });
{ double i_68748 = 1.0;
for (; ({ double t159463 = i_68748; less(Value(t159463), lengthOf(l_68744, SITE(98146)), 0); }); (i_68748 = (i_68748 + 1.0))) {
{
Value p_68749 = element(l_68744, (i_68748 - 1.0)); Value q2_68750 = element(l_68744, i_68748); Value need3_68751 = add(({ Value t159465 = get(p_68749, NM(103), SITE(98147)); add(t159465, Value((num(({ Value t159464 = get(p_68749, NM(85), SITE(98148)); add(t159464, get(q2_68750, NM(85), SITE(98149))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_68750, NM(103), SITE(98150)), need3_68751, 0)) {
{
(void)({ const double t159467 = Jmin(num(need3_68751), num(({ Value t159466 = get(q2_68750, NM(103), SITE(98151)); add(t159466, Value((9.0 * num(dt_68706)))); }))); set(q2_68750, NM(103), Value(t159467), SITE(98152)); t159467; });
(void)({ const Value t159469 = q2_68750; Value t159468 = get(t159469, NM(3032), SITE(98153)); if (t159468.none()) { t159468 = get(q2_68750, NM(296), SITE(98155)); set(t159469, NM(3032), t159468, SITE(98154)); } t159468; });
(void)({ const double t159471 = ({ Value t159470 = get(q2_68750, NM(296), SITE(98156)); Jmax(num(t159470), num(get(p_68749, NM(296), SITE(98157)))); }); set(q2_68750, NM(296), Value(t159471), SITE(98158)); t159471; });
(void)({ const double t159473 = Jmax(num(({ const Value t159472 = get(q2_68750, NM(3041), SITE(98159)); truthy(t159472) ? t159472 : Value(0.0); })), 1.0); set(q2_68750, NM(3041), Value(t159473), SITE(98160)); t159473; });
}
}
}
} }
}
}
return undefined;
}
// nose 54919
Value w10764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68961 = c[0]; 
double r4_68962 = 99.0;
if ((less(get(o_68961, NM(81), SITE(98917)), Value(0.1), 0) && !(equal(get(o_68961, NM(3009), SITE(98918)), Value(2.0)) && less(get(o_68961, NM(1145), SITE(98919)), Value(0.1), 1)))) {
return Value(r4_68962);
}
for (Walk t160186(get(get(self, NM(807), SITE(98920)), NM(117), SITE(98921))); t160186.next();) { Value x_68963 = t160186.now();
if (((((less(get(x_68963, NM(370), SITE(98922)), Value(0.0), 0) && !equal(x_68963, o_68961)) && ({ Value t160187 = get(x_68963, NM(103), SITE(98923)); less(t160187, Value((num(get(o_68961, NM(103), SITE(98924))) - 1.0)), 1); })) && (({ Value t160188 = get(x_68963, NM(103), SITE(98925)); (num(t160188) - num(get(o_68961, NM(103), SITE(98926)))); }) < 90.0)) && !truthy(({ const Value t160189 = self; ({ const Value t160190[] = {o_68961, Value((({ Value t160192 = get(o_68961, NM(81), SITE(98927)); Jmax(num(t160192), num((equal(get(o_68961, NM(3009), SITE(98929)), Value(2.0)) ? ({ const Value t160191 = get(o_68961, NM(1145), SITE(98928)); truthy(t160191) ? t160191 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_68963}; invoke(t160189, NM(1850), SITE(98930), t160190, uint32_t(3)); }); })))) {
{
double g_68964 = ({ double t160197 = (({ double t160195 = ({ Value t160193 = get(x_68963, NM(103), SITE(98931)); (num(t160193) - num(get(o_68961, NM(103), SITE(98932)))); }); (t160195 - (num(({ Value t160194 = get(x_68963, NM(85), SITE(98933)); add(t160194, get(o_68961, NM(85), SITE(98934))); })) / 2.0)); }) - 1.0); (t160197 - (truthy(get(x_68963, NM(757), SITE(98937))) ? 0.0 : (({ Value t160196 = get(x_68963, NM(296), SITE(98935)); (num(t160196) * num(get(x_68963, NM(296), SITE(98936)))); }) / 7.0))); });
if (((g_68964 > (-num(get(o_68961, NM(85), SITE(98938))))) && (g_68964 < r4_68962))) {
(void)(r4_68962 = g_68964);
}
}
}
}
return Value(r4_68962);
}
// look 55261
Value w10801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69101 = c[0]; Value at19_69102 = c[1]; Value r4_69103 = c[2]; 
(void)({ const double t160626 = ({ const double t160625 = G.FAR2_1860; set(r4_69103, NM(158), Value(t160625), SITE(99334)); t160625; }); set(r4_69103, NM(149), Value(t160626), SITE(99335)); t160626; });
(void)({ const double t160628 = ({ const double t160627 = 0.0; set(r4_69103, NM(3096), Value(t160627), SITE(99336)); t160627; }); set(r4_69103, NM(3090), Value(t160628), SITE(99337)); t160628; });
(void)({ const double t160629 = G.FAR2_1860; set(r4_69103, NM(1077), Value(t160629), SITE(99338)); t160629; });
(void)({ const Value t160630 = null; set(r4_69103, NM(425), t160630, SITE(99339)); t160630; });
for (Walk t160631(get(self, NM(117), SITE(99340))); t160631.next();) { Value q2_69104 = t160631.now();
{
if (truthy(({ const Value t160644 = ({ const Value t160635 = ({ const bool t160633 = (equal(q2_69104, o_69101) || ({ Value t160632 = get(q2_69104, NM(370), SITE(99341)); !equal(t160632, get(o_69101, NM(370), SITE(99342))); })); t160633 ? Value(t160633) : get(q2_69104, NM(757), SITE(99343)); }); truthy(t160635) ? t160635 : ({ const Value t160634 = get(o_69101, NM(15), SITE(99344)); !truthy(t160634) ? t160634 : Value(equal(get(q2_69104, NM(152), SITE(99345)), TX(2166))); }); }); truthy(t160644) ? t160644 : Value(((({ double t160642 = std::fabs((num(((less(get(q2_69104, NM(370), SITE(99347)), Value(0.0), 1) && less(get(q2_69104, NM(81), SITE(99348)), Value(0.0), 0)) ? Value(0.0) : get(q2_69104, NM(81), SITE(99346)))) - num(at19_69102))); (t160642 > (truthy(get(o_69101, NM(1015), SITE(99350))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t160641 = (num(add(({ Value t160638 = ({ const Value t160636[] = {o_69101}; call(G.halfOf_1802, undefined, t160636, uint32_t(1)); }); add(t160638, ({ const Value t160637[] = {q2_69104}; call(G.halfOf_1802, undefined, t160637, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t160641), ({ const Value t160639 = self; ({ const Value t160640[] = {q2_69104}; invoke(t160639, NM(2449), SITE(99349), t160640, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_69104, NM(370), SITE(99352)), Value(0.0), 1) && less(get(q2_69104, NM(428), SITE(99353)), Value(0.0), 0)) ? Value(0.0) : get(q2_69104, NM(428), SITE(99351)))) - num(at19_69102))) > 0.3)) && !(((less(at19_69102, Value((-0.6)), 0) && ({ Value t160643 = get(o_69101, NM(3010), SITE(99354)); !equal(t160643, ({ 0.0; undefined; })); })) && less(get(q2_69104, NM(370), SITE(99355)), Value(0.0), 1)) && (std::fabs((num(get(q2_69104, NM(81), SITE(99356))) - num(at19_69102))) < 0.55)))); }))) {
continue;
}
double d_69105 = ({ double t160646 = ({ Value t160645 = get(q2_69104, NM(103), SITE(99357)); (num(t160645) - num(get(o_69101, NM(103), SITE(99358)))); }); (t160646 * num(get(o_69101, NM(370), SITE(99359)))); }); double g_69106 = (std::fabs(d_69105) - (num(({ Value t160647 = get(q2_69104, NM(85), SITE(99360)); add(t160647, get(o_69101, NM(85), SITE(99361))); })) / 2.0));
if (((d_69105 > 0.0) || ((d_69105 == 0.0) && ({ Value t160648 = get(q2_69104, NM(80), SITE(99362)); less(t160648, get(o_69101, NM(80), SITE(99363)), 1); })))) {
{
if (less(Value(g_69106), get(r4_69103, NM(149), SITE(99364)), 0)) {
{
(void)({ const double t160649 = g_69106; set(r4_69103, NM(149), Value(t160649), SITE(99365)); t160649; });
(void)({ const Value t160650 = get(q2_69104, NM(296), SITE(99366)); set(r4_69103, NM(3090), t160650, SITE(99367)); t160650; });
(void)({ const Value t160651 = q2_69104; set(r4_69103, NM(425), t160651, SITE(99368)); t160651; });
}
}
}
} else {
if (less(Value(g_69106), get(r4_69103, NM(158), SITE(99369)), 0)) {
{
(void)({ const double t160652 = g_69106; set(r4_69103, NM(158), Value(t160652), SITE(99370)); t160652; });
(void)({ const Value t160653 = get(q2_69104, NM(296), SITE(99371)); set(r4_69103, NM(3096), t160653, SITE(99372)); t160653; });
}
}
}
}
}
if ((less(get(o_69101, NM(370), SITE(99373)), Value(0.0), 1) && (!equal(get(self, NM(3046), SITE(99374)), null) || less(get(get(self, NM(3036), SITE(99375)), NM(12), SITE(99376)), Value((-50.0)), 1)))) {
{
double d_69107 = ({ Value t160654 = get(self, NM(103), SITE(99377)); (num(t160654) - num(get(o_69101, NM(103), SITE(99378)))); }); double g_69108 = (std::fabs(d_69107) - (num(({ Value t160655 = get(self, NM(85), SITE(99379)); add(t160655, get(o_69101, NM(85), SITE(99380))); })) / 2.0));
if (truthy(({ const bool t160657 = (d_69107 > 0.0); !t160657 ? Value(t160657) : ({ const Value t160656 = get(get(self, NM(3036), SITE(99381)), NM(1163), SITE(99382)); truthy(t160656) ? t160656 : get(o_69101, NM(3009), SITE(99383)); }); }))) {
{
if ((((((g_69108 > (-1.0)) || (std::fabs((num(at19_69102) - num(get(o_69101, NM(81), SITE(99384))))) > 0.5)) && less(get(get(self, NM(3036), SITE(99385)), NM(12), SITE(99386)), Value((-50.0)), 1)) && (!truthy(({ const Value t160658 = get(self, NM(3036), SITE(99387)); ({ const Value t160659[] = {o_69101, at19_69102, Value(g_69108)}; invoke(t160658, NM(478), SITE(99388), t160659, uint32_t(3)); }); })) || ((less(get(self, NM(143), SITE(99389)), Value(0.3), 1) && less(get(self, NM(809), SITE(99390)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t160660 = self; ({ const Value t160661[] = {get(self, NM(809), SITE(99391))}; invoke(t160660, NM(159), SITE(99392), t160661, uint32_t(1)); }); })) - num(at19_69102))) < 0.3)))) && less(Value(g_69108), get(r4_69103, NM(149), SITE(99393)), 0))) {
{
(void)({ const double t160662 = g_69108; set(r4_69103, NM(149), Value(t160662), SITE(99394)); t160662; });
(void)({ const double t160663 = Jmax(0.0, num(get(self, NM(296), SITE(99395)))); set(r4_69103, NM(3090), Value(t160663), SITE(99396)); t160663; });
(void)({ const Value t160664 = self; set(r4_69103, NM(425), t160664, SITE(99397)); t160664; });
}
}
return r4_69103;
}
}
if (equal(get(self, NM(3046), SITE(99398)), null)) {
return r4_69103;
}
if (truthy(({ const Value t160667 = get(self, NM(1721), SITE(99399)); !truthy(t160667) ? t160667 : Value(((g_69108 < 3.0) || (((d_69107 > 0.0) && ({ Value t160665 = get(o_69101, NM(296), SITE(99400)); less(t160665, get(self, NM(296), SITE(99401)), 1); })) && ((g_69108 / ({ Value t160666 = get(o_69101, NM(296), SITE(99402)); (num(t160666) - num(get(self, NM(296), SITE(99403)))); })) < 3.0)))); }))) {
return r4_69103;
}
double me_69109 = Jmax(0.0, num(({ const Value t160668 = self; ({ const Value t160669[] = {get(self, NM(143), SITE(99404))}; invoke(t160668, NM(159), SITE(99405), t160669, uint32_t(1)); }); })));
bool here3_69110 = (({ double t160673 = std::fabs((me_69109 - num(at19_69102))); less(Value(t160673), ((less(get(self, NM(296), SITE(99408)), Value((-0.3)), 0) && ({ Value t160672 = get(o_69101, NM(3010), SITE(99409)); !equal(t160672, ({ 0.0; undefined; })); })) ? ({ const Value t160670 = self; ({ const Value t160671[] = {o_69101}; invoke(t160670, NM(1447), SITE(99406), t160671, uint32_t(1)); }); }) : Value((truthy(get(o_69101, NM(1015), SITE(99407))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t160674 = self; ({ const Value t160675[] = {get(self, NM(809), SITE(99410))}; invoke(t160674, NM(159), SITE(99411), t160675, uint32_t(1)); }); })) - num(at19_69102))) < 0.3));
if ((((!here3_69110 && less(at19_69102, Value(0.5), 1)) && less(get(self, NM(1322), SITE(99412)), Value(9.0), 0)) && (d_69107 > 0.0))) {
{
double t_69111 = (({ Value t160679 = get(o_69101, NM(296), SITE(99417)); less(t160679, add(get(self, NM(296), SITE(99418)), Value(0.3)), 1); }) ? ({ double t160678 = ((d_69107 + (num(({ Value t160676 = get(self, NM(85), SITE(99413)); add(t160676, get(o_69101, NM(85), SITE(99414))); })) / 2.0)) + 6.0); (t160678 / ({ Value t160677 = get(o_69101, NM(296), SITE(99415)); (num(t160677) - num(get(self, NM(296), SITE(99416)))); })); }) : 99.0);
(void)(here3_69110 = (t_69111 > (num(get(self, NM(1322), SITE(99419))) - 0.8)));
}
}
if (here3_69110) {
{
if ((d_69107 > 0.0)) {
{
if (less(Value(g_69108), get(r4_69103, NM(149), SITE(99420)), 0)) {
{
(void)({ const double t160680 = g_69108; set(r4_69103, NM(149), Value(t160680), SITE(99421)); t160680; });
(void)({ const double t160681 = Jmax(0.0, num(get(self, NM(296), SITE(99422)))); set(r4_69103, NM(3090), Value(t160681), SITE(99423)); t160681; });
(void)({ const Value t160682 = self; set(r4_69103, NM(425), t160682, SITE(99424)); t160682; });
}
}
}
} else {
{
(void)({ const double t160683 = g_69108; set(r4_69103, NM(1077), Value(t160683), SITE(99425)); t160683; });
if (less(Value(g_69108), get(r4_69103, NM(158), SITE(99426)), 0)) {
{
(void)({ const double t160684 = g_69108; set(r4_69103, NM(158), Value(t160684), SITE(99427)); t160684; });
(void)({ const double t160685 = Jmax(0.0, num(get(self, NM(296), SITE(99428)))); set(r4_69103, NM(3096), Value(t160685), SITE(99429)); t160685; });
}
}
}
}
}
}
}
}
return r4_69103;
}
// bake 56802
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value key7_69601 = c[0]; Value w_69602 = c[1]; Value h4_69603 = c[2]; Value at19_69604 = c[3]; 
Value q2_69605 = ({ const Value t162396 = G.have2_1896; ({ const Value t162397[] = {key7_69601}; invoke(t162396, NM(75), SITE(101650), t162397, uint32_t(1)); }); });
if (truthy(q2_69605)) {
return q2_69605;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value cv_69606 = ({ const Value t162398 = global(NM(5), SITE(101651)); ({ const Value t162399[] = {TX(19)}; invoke(t162398, NM(41), SITE(101652), t162399, uint32_t(1)); }); });
(void)({ const Value t162400 = w_69602; set(cv_69606, NM(29), t162400, SITE(101653)); t162400; });
(void)({ const Value t162401 = h4_69603; set(cv_69606, NM(42), t162401, SITE(101654)); t162401; });
Value x_69607 = ({ const Value t162402 = cv_69606; ({ const Value t162403[] = {TX(20)}; invoke(t162402, NM(43), SITE(101655), t162403, uint32_t(1)); }); }); Value im_69608 = ({ Value t162405; t162405 = ({ const Value t162406 = x_69607; const Value t162407 = get(t162406, NM(887), SITE(101656)); if (t162407.none()) goto L162404; ({ const Value t162408[] = {w_69602, h4_69603}; call(t162407, t162406, t162408, uint32_t(2)); }); }); L162404: t162405; });
if (!truthy(({ Value t162410; t162410 = ({ const Value t162411 = im_69608; if (t162411.none()) goto L162409; get(t162411, NM(235), SITE(101657)); }); L162409: t162410; }))) {
return null;
}
{ double j_69609 = 0.0; double o_69610 = 0.0;
for (; less(Value(j_69609), h4_69603, 0); (j_69609 = (j_69609 + 1.0))) {
{ double i_69611 = 0.0;
for (; less(Value(i_69611), w_69602, 0); (i_69611 = (i_69611 + 1.0)), (void)(o_69610 = (o_69610 + 4.0))) {
{
Value l_69612 = ({ const Value t162414[] = {Value(i_69611), Value(j_69609)}; call(at19_69604, undefined, t162414, uint32_t(2)); });
{ double n3_69613 = 0.0;
for (; (n3_69613 < 3.0); (n3_69613 = (n3_69613 + 1.0))) {
(void)({ Value t162420 = get(im_69608, NM(235), SITE(101658)); double t162421 = ({ double t162418 = o_69610; (t162418 + n3_69613); }); ({ const double t162419 = (255.0 * num(({ const Value t162416[] = {Value((num(l_69612) * num(({ Value t162417 = G.l__1898; element(t162417, n3_69613); }))))}; call(G.clamp4_264, undefined, t162416, uint32_t(1)); }))); put(t162420, Value(t162421), Value(t162419)); t162419; }); });
} }
(void)({ Value t162423 = get(im_69608, NM(235), SITE(101659)); ({ const double t162422 = 255.0; put(t162423, Value((o_69610 + 3.0)), Value(t162422)); t162422; }); });
}
} }
} }
(void)({ const Value t162424 = x_69607; ({ const Value t162425[] = {im_69608, Value(0.0), Value(0.0)}; invoke(t162424, NM(243), SITE(101660), t162425, uint32_t(3)); }); });
(void)({ const Value t162426 = G.have2_1896; ({ const Value t162427[] = {key7_69601, cv_69606}; invoke(t162426, NM(76), SITE(101661), t162427, uint32_t(2)); }); });
if (({ Value t162428 = get(G.have2_1896, NM(111), SITE(101662)); less(t162428, Value(G.KEEP5_1890), 1); })) {
(void)({ const Value t162429 = G.have2_1896; ({ const Value t162430[] = {get(({ const Value t162432 = ({ const Value t162431 = G.have2_1896; invoke(t162431, NM(112), SITE(101663), nullptr, uint32_t(0)); }); invoke(t162432, NM(113), SITE(101664), nullptr, uint32_t(0)); }), NM(114), SITE(101665))}; invoke(t162429, NM(115), SITE(101666), t162430, uint32_t(1)); }); });
}
return cv_69606;
}
// key_ 56823
Value w10868(const Call& c) { (void)c;     Value l_69617 = restArgs(c, 0); 
return ({ const Value t162437 = ({ const Value t162435 = l_69617; ({ const Value t162436[] = {Value(function(w10869, "", 1, {}, 2))}; invoke(t162435, NM(16), SITE(101668), t162436, uint32_t(1)); }); }); invoke(t162437, NM(17), SITE(101669), nullptr, uint32_t(0)); });
}
// function 57080
Value w10923(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_69803 = c.fn->held_()[0]; const Value j_69748 = c.fn->held_()[1]; Box* i_69807 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_69808 = c[0]; 
return ({ const Value t162850[] = {get(self, NM(516), SITE(101927)), add(Value(({ double t162851 = (G.SALT_1908 + 100.0); (t162851 + (num(e_69803) * 12.0)); })), q2_69808), j_69748, i_69807->v}; call(G.hash_268, undefined, t162850, uint32_t(4)); });
}
// function 57150
Value w10936(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69752 = num(c.fn->held_()[0]); const Value on14_69778 = c.fn->held_()[1]; const Value w_69750 = c.fn->held_()[2]; const Value near14_69761 = c.fn->held_()[3]; const Value far8_69762 = c.fn->held_()[4]; const Value area6_69758 = c.fn->held_()[5]; const Value free4_69760 = c.fn->held_()[6]; const Value N8_69753 = c.fn->held_()[7]; const bool fresh5_69773 = truthy(c.fn->held_()[8]); const Value D11_69775 = c.fn->held_()[9]; const Value out10_69749 = c.fn->held_()[10];  Value h4_69884 = c[0]; 
double l_69885 = (0.55 + (0.7 * num(({ const Value t162944[] = {Value(0.0)}; call(h4_69884, undefined, t162944, uint32_t(1)); })))); double X_69886 = (S03_69752 + ({ Value t162946 = ({ const Value t162945[] = {Value(1.0)}; call(h4_69884, undefined, t162945, uint32_t(1)); }); (num(t162946) * G.CELL8_1903); }));
if (!truthy(f10932(Value((X_69886 - 3.0)), Value(((X_69886 + l_69885) + 3.0)), free4_69760, N8_69753))) {
return undefined;
}
Value Q6_69887 = ({ const Value t162947 = w_69750; ({ const Value t162948[] = {Value(X_69886)}; invoke(t162947, NM(661), SITE(101946), t162948, uint32_t(1)); }); }); bool all6_69888 = less(get(Q6_69887, NM(740), SITE(101947)), Value(0.5), 0); double n3_69889 = f10918(Value(X_69886), w_69750); double e_69890 = (all6_69888 ? (less(({ const Value t162950[] = {Value(2.0)}; call(h4_69884, undefined, t162950, uint32_t(1)); }), Value(0.3), 0) ? ({ double t162949 = G.LANE_288; (t162949 * (num(get(Q6_69887, NM(126), SITE(101948))) - 0.5)); }) : f10919(Value(X_69886), w_69750)) : ({ double t162951 = G.LANE_288; (t162951 * (num(get(Q6_69887, NM(126), SITE(101949))) - 0.5)); })); double k_69891 = ((num(({ const Value t162952[] = {Value(3.0)}; call(h4_69884, undefined, t162952, uint32_t(1)); })) - 0.5) * 1.4); Value f3_69892 = f10931(({ const Value t162953[] = {Value(4.0)}; call(h4_69884, undefined, t162953, uint32_t(1)); }), fresh5_69773, D11_69775);
(void)({ Value t162954 = listed({listed({Value(X_69886), Value(n3_69889)}), listed({Value((X_69886 + l_69885)), Value(n3_69889)}), listed({Value(((X_69886 + l_69885) + k_69891)), Value(e_69890)}), listed({Value((X_69886 + k_69891)), Value(e_69890)})}); f10915(t162954, f3_69892, made(SHAPE(1697), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_69749); });
return undefined;
}
// function 57378
Value w10976(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_70135 = c.fn->held_()[0]; const double g3_70136 = num(c.fn->held_()[1]);  Value v_70139 = c[0]; Value i_70140 = c[1]; 
return ({ const Value t163388[] = {Value((((num(element(m3_70135, i_70140)) * 0.72) + (g3_70136 * 0.26)) / num(v_70139))), Value(0.4), Value(1.4)}; call(G.clamp4_264, undefined, t163388, uint32_t(3)); });
}
// work 57457
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value t_70207 = c[0]; 
return made(SHAPE(1706), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t163507[] = {Value((num(t_70207) * 4.0))}; call(G.sin4_1932, undefined, t163507, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t163508[] = {Value(((num(t_70207) * 4.0) + 0.5))}; call(G.sin4_1932, undefined, t163508, uint32_t(1)); })))))}), Value(0.3)});
}
// sitguitar 57539
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value t_70257 = c[0]; 
return made(SHAPE(1717), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t163590[] = {Value((num(t_70257) * 9.0))}; call(G.sin4_1932, undefined, t163590, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t163591[] = {Value((num(t_70257) * 2.0))}; call(G.sin4_1932, undefined, t163591, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t163592[] = {Value(0.0), ({ const Value t163593[] = {Value((num(t_70257) * 9.0))}; call(G.sin4_1932, undefined, t163593, uint32_t(1)); })}; call(G.max4_1935, undefined, t163592, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t163594[] = {Value((num(t_70257) * 4.5))}; call(G.sin4_1932, undefined, t163594, uint32_t(1)); })))))});
}
// shiver 57622
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value t_70317 = c[0]; 
return made(SHAPE(1742), {listed({Value((0.18 + (0.012 * num(({ const Value t163693[] = {Value((num(t_70317) * 40.0))}; call(G.sin4_1932, undefined, t163693, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t163694[] = {Value((num(t_70317) * 37.0))}; call(G.sin4_1932, undefined, t163694, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t163695[] = {Value((num(t_70317) * 43.0))}; call(G.sin4_1932, undefined, t163695, uint32_t(1)); })))), Value((0.025 * num(({ const Value t163696[] = {({ const Value t163697[] = {Value((num(t_70317) * 5.0))}; call(G.sin4_1932, undefined, t163697, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163696, uint32_t(1)); })))), Value(0.14)});
}
// pray 57635
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value t_70326 = c[0]; 
return made(SHAPE(1746), {Value(0.3), Value((0.9 * num(({ const Value t163714[] = {t_70326, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1943, undefined, t163714, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// weld 57643
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value t_70333 = c[0]; 
return made(SHAPE(1716), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t163721[] = {Value((num(t_70333) * 21.0))}; call(G.sin4_1932, undefined, t163721, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 68086
static Sleeper g11411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71529 = c[0]; 
Value a2_71530 = ({ const Value t167430 = S44_71529; ({ const Value t167431[] = {TX(1135), ({ const Value t167432 = S44_71529; ({ const Value t167433[] = {TX(13), TX(9)}; invoke(t167432, NM(1137), SITE(104766), t167433, uint32_t(2)); }); })}; invoke(t167430, NM(1138), SITE(104767), t167431, uint32_t(2)); }); });
if (truthy(({ const Value t167434 = S44_71529; ({ const Value t167435[] = {Value(0.5)}; invoke(t167434, NM(124), SITE(104768), t167435, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167436 = a2_71530; ({ const Value t167437[] = {get(S44_71529, NM(7), SITE(104769))}; invoke(t167436, NM(1136), SITE(104770), t167437, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167438[] = {S44_71529, a2_71530, ({ const Value t167439 = S44_71529; ({ const Value t167440[] = {Value(3.0), Value(9.0)}; invoke(t167439, NM(126), SITE(104771), t167440, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t167438, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t167441 = a2_71530; ({ const Value t167442[] = {Value((equal(get(a2_71530, NM(123), SITE(104772)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167441, NM(143), SITE(104773), t167442, uint32_t(1)); }); })});
co_return undefined;
}
Value w11411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68573
Value w11447(const Call& c) { (void)c;     Value a2_71645 = c[0]; 
return ({ const Value t168379 = a2_71645; ({ const Value t168380[] = {Value(1.0)}; invoke(t168379, NM(143), SITE(105446), t168380, uint32_t(1)); }); });
}
// function 69766
Value w11514(const Call& c) { (void)c;   const Value s2_71836 = c.fn->held_()[0];  Value i_71837 = c[0]; 
return ({ const Value t169500[] = {({ const Value t169501 = s2_71836; ({ const Value t169502[] = {i_71837, add(i_71837, Value(2.0))}; invoke(t169501, NM(74), SITE(106235), t169502, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(106234)), undefined, t169500, uint32_t(2)); });
}
// spot 72520
Value w11783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_73101 = c[0]; 
Value q2_73102 = ({ const Value t172654 = get(self, NM(1037), SITE(108725)); ({ const Value t172655[] = {n3_73101}; invoke(t172654, NM(75), SITE(108726), t172655, uint32_t(1)); }); });
if (({ Value t172656 = q2_73102; !equal(t172656, ({ 0.0; undefined; })); })) {
return q2_73102;
}
(void)(q2_73102 = null);
Value w_73103 = get(self, NM(4), SITE(108727)); Value H7_73104 = get(get(w_73103, NM(104), SITE(108728)), NM(3008), SITE(108729));
if (truthy(({ const Value t172657 = H7_73104; !truthy(t172657) ? t172657 : Value(less(n3_73101, Value(0.0), 1)); }))) {
{ double i_73108 = 0.0;
for (; ((i_73108 < 5.0) && !truthy(q2_73102)); (i_73108 = (i_73108 + 1.0))) {
{
double s2_73109 = ({ Value t172660 = ({ Value t172659 = add(n3_73101, Value(0.08)); add(t172659, Value((0.84 * num(f11784(1.0, i_73108, w_73103, n3_73101))))); }); (num(t172660) * G.CELL9_2261); }); Value c2_73110 = ({ const Value t172661 = w_73103; ({ const Value t172662[] = {Value(s2_73109)}; invoke(t172661, NM(455), SITE(108730), t172662, uint32_t(1)); }); }); Value R6_73111 = ({ Value t172663 = get(get(w_73103, NM(104), SITE(108731)), NM(649), SITE(108732)); element(t172663, get(c2_73110, NM(199), SITE(108733))); });
if (truthy(({ const bool t172666 = (({ Value t172665 = f11784(2.0, MISSING, w_73103, n3_73101); less(t172665, ({ const Value t172664 = get(R6_73111, NM(707), SITE(108734)); truthy(t172664) ? t172664 : Value(0.0); }), 1); }) || !truthy(element(H7_73104, get(c2_73110, NM(199), SITE(108735))))); t172666 ? Value(t172666) : get(R6_73111, NM(681), SITE(108736)); }))) {
break;
}
if (truthy(({ const Value t172684 = ({ const Value t172679 = ({ const Value t172674 = ({ const Value t172667 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t172668[] = {Value(function(w11785, "", 1, {w_73103, Value(s2_73109)}, 2))}; invoke(t172667, NM(529), SITE(108737), t172668, uint32_t(1)); }); }); !truthy(t172674) ? t172674 : Value(!truthy(({ Value t172670; t172670 = ({ const Value t172671 = self; const Value t172672 = get(t172671, NM(568), SITE(108738)); if (t172672.none()) goto L172669; ({ const Value t172673[] = {Value((s2_73109 - 45.0)), Value((s2_73109 + 45.0))}; call(t172672, t172671, t172673, uint32_t(2)); }); }); L172669: t172670; }))); }); !truthy(t172679) ? t172679 : Value(!truthy(({ const Value t172677 = ({ const Value t172675 = w_73103; ({ const Value t172676[] = {Value((s2_73109 - 420.0)), Value((s2_73109 + 420.0))}; invoke(t172675, NM(100), SITE(108739), t172676, uint32_t(2)); }); }); ({ const Value t172678[] = {Value(function(w11786, "", 1, {Value(s2_73109)}, 2))}; invoke(t172677, NM(73), SITE(108740), t172678, uint32_t(1)); }); }))); }); !truthy(t172684) ? t172684 : Value(!truthy(({ const Value t172682 = ({ const Value t172680 = w_73103; ({ const Value t172681[] = {Value((s2_73109 - 9000.0)), Value((s2_73109 + 60.0))}; invoke(t172680, NM(100), SITE(108741), t172681, uint32_t(2)); }); }); ({ const Value t172683[] = {Value(function(w11787, "", 1, {Value(s2_73109)}, 2))}; invoke(t172682, NM(73), SITE(108742), t172683, uint32_t(1)); }); }))); }))) {
(void)(q2_73102 = made(SHAPE(1817), {Value(s2_73109), n3_73101, get(c2_73110, NM(199), SITE(108743))}));
}
}
} }
}
if (less(get(get(self, NM(1037), SITE(108744)), NM(111), SITE(108745)), Value(400.0), 1)) {
(void)({ const Value t172685 = get(self, NM(1037), SITE(108746)); invoke(t172685, NM(478), SITE(108747), nullptr, uint32_t(0)); });
}
(void)({ const Value t172686 = get(self, NM(1037), SITE(108748)); ({ const Value t172687[] = {n3_73101, q2_73102}; invoke(t172686, NM(76), SITE(108749), t172687, uint32_t(2)); }); });
return q2_73102;
}
// step 72560
Value w11793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t172727 = c[0]; needObject(t172727); Value s2_73142 = get(t172727, NM(103), SITE(108792)); Value v_73143 = get(t172727, NM(296), SITE(108793)); Value time_73144 = get(t172727, NM(507), SITE(108794)); Value t172728 = get(t172727, NM(85), SITE(108795)); if (t172728.undef()) t172728 = Value(4.6); Value len3_73145 = t172728; Value t172729 = get(t172727, NM(65), SITE(108796)); if (t172729.undef()) t172729 = Value(0.0); Value dark5_73146 = t172729; Value here3_73147 = get(t172727, NM(504), SITE(108797)); Value doy_73148 = get(t172727, NM(560), SITE(108798)); Value t172730 = get(t172727, NM(1516), SITE(108799)); if (t172730.undef()) t172730 = Value(array()); Value cars6_73149 = t172730; Value t172731 = get(t172727, NM(1455), SITE(108800)); if (t172731.undef()) t172731 = Value((-99.0)); Value alarm_73150 = t172731; Value t172732 = get(t172727, NM(159), SITE(108801)); if (t172732.undef()) t172732 = Value(false); Value over25_73151 = t172732; 
(void)({ const Value t172733 = over25_73151; set(self, NM(159), t172733, SITE(108802)); t172733; });
Value dt_73152 = (looseEqual(get(self, NM(174), SITE(108804)), null) ? Value(0.0) : ({ const Value t172734[] = {Value((num(time_73144) - num(get(self, NM(174), SITE(108803))))), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t172734, uint32_t(3)); })); bool jump_73153 = (looseEqual(get(self, NM(174), SITE(108805)), null) || (std::fabs((num(s2_73142) - num(get(self, NM(103), SITE(108806))))) > 400.0));
(void)({ const Value t172735 = time_73144; set(self, NM(174), t172735, SITE(108807)); t172735; });
(void)({ const Value t172736 = s2_73142; set(self, NM(103), t172736, SITE(108808)); t172736; });
(void)({ const Value t172737 = v_73143; set(self, NM(296), t172737, SITE(108809)); t172737; });
(void)({ const Value t172738 = dark5_73146; set(self, NM(65), t172738, SITE(108810)); t172738; });
(void)({ const Value t172739 = here3_73147; set(self, NM(504), t172739, SITE(108811)); t172739; });
(void)({ const Value t172740 = doy_73148; set(self, NM(560), t172740, SITE(108812)); t172740; });
if (!truthy(get(get(get(self, NM(4), SITE(108813)), NM(104), SITE(108814)), NM(3008), SITE(108815)))) {
return undefined;
}
Value R6_73154 = get(self, NM(214), SITE(108816)); double a2_73155 = std::floor(({ double t172741 = (num(s2_73142) - 900.0); (t172741 / G.CELL9_2261); })); double b_73156 = std::floor(({ Value t172742 = add(s2_73142, R6_73154); (num(t172742) / G.CELL9_2261); }));
{ double n3_73157 = a2_73155;
for (; (n3_73157 <= b_73156); (n3_73157 = (n3_73157 + 1.0))) {
{
Value p_73158 = ({ const Value t172744 = self; ({ const Value t172745[] = {Value(n3_73157)}; invoke(t172744, NM(1059), SITE(108817), t172745, uint32_t(1)); }); });
if (truthy(({ const Value t172751 = ({ const bool t172748 = !truthy(p_73158); t172748 ? Value(t172748) : ({ const Value t172746 = get(self, NM(780), SITE(108818)); ({ const Value t172747[] = {Value(n3_73157)}; invoke(t172746, NM(84), SITE(108819), t172747, uint32_t(1)); }); }); }); truthy(t172751) ? t172751 : ({ const Value t172749 = get(self, NM(862), SITE(108820)); ({ const Value t172750[] = {Value(n3_73157)}; invoke(t172749, NM(84), SITE(108821), t172750, uint32_t(1)); }); }); }))) {
continue;
}
double d_73159 = (num(get(p_73158, NM(103), SITE(108822))) - num(s2_73142));
if ((less(Value(d_73159), R6_73154, 1) || ((d_73159 < (-60.0)) && !jump_73153))) {
continue;
}
if ((d_73159 < Jmin(400.0, (num(R6_73154) * 0.6)))) {
{
(void)({ const Value t172752 = get(self, NM(862), SITE(108823)); ({ const Value t172753[] = {Value(n3_73157), Value(1.0)}; invoke(t172752, NM(76), SITE(108824), t172753, uint32_t(2)); }); });
continue;
}
}
Value g_73160 = ({ const Value t172754 = self; ({ const Value t172755[] = {p_73158}; invoke(t172754, NM(1293), SITE(108825), t172755, uint32_t(1)); }); });
if (truthy(g_73160)) {
(void)({ const Value t172756 = get(self, NM(780), SITE(108826)); ({ const Value t172757[] = {Value(n3_73157), g_73160}; invoke(t172756, NM(76), SITE(108827), t172757, uint32_t(2)); }); });
} else {
(void)({ const Value t172758 = get(self, NM(862), SITE(108828)); ({ const Value t172759[] = {Value(n3_73157), Value(1.0)}; invoke(t172758, NM(76), SITE(108829), t172759, uint32_t(2)); }); });
}
}
} }
for (Walk t172760(({ const Value t172761 = get(self, NM(862), SITE(108830)); invoke(t172761, NM(112), SITE(108831), nullptr, uint32_t(0)); })); t172760.next();) { Value n3_73161 = t172760.now();
if (({ double t172763 = std::fabs((({ Value t172762 = add(n3_73161, Value(0.5)); (num(t172762) * G.CELL9_2261); }) - num(s2_73142))); (t172763 > (G.CELL9_2261 * 1.5)); })) {
(void)({ const Value t172764 = get(self, NM(862), SITE(108832)); ({ const Value t172765[] = {n3_73161}; invoke(t172764, NM(115), SITE(108833), t172765, uint32_t(1)); }); });
}
}
for (Walk t172766(get(self, NM(780), SITE(108834))); t172766.next();) { const Value t172767 = listOf(t172766.now()); Value n3_73162 = element(t172767, 0.0); Value g_73163 = element(t172767, 1.0);
{
if (({ double t172768 = std::fabs((num(get(g_73163, NM(103), SITE(108835))) - num(s2_73142))); less(Value(t172768), add(R6_73154, Value(900.0)), 1); })) {
{
(void)({ const Value t172769 = get(self, NM(780), SITE(108836)); ({ const Value t172770[] = {n3_73162}; invoke(t172769, NM(115), SITE(108837), t172770, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t172771 = self; ({ const Value t172772[] = {g_73163, dt_73152, s2_73142, v_73143, len3_73145, cars6_73149, Value(((num(time_73144) - num(alarm_73150)) < 4.0))}; invoke(t172771, NM(1579), SITE(108838), t172772, uint32_t(7)); }); });
}
}
return undefined;
}
// skin2 73192
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     const Value t172991 = c[0]; needObject(t172991); Value S44_73299 = get(t172991, NM(863), SITE(109053)); Value Z7_73300 = get(t172991, NM(883), SITE(109054)); Value C7_73301 = get(t172991, NM(811), SITE(109055)); Value seed2_73302 = c[1]; Value ph_73303 = c[2]; const Value t172992 = c[3]; needObject(t172992); Value t172993 = get(t172992, NM(191), SITE(109056)); if (t172993.undef()) t172993 = Value(0.06); Value foot8_73304 = t172993; Value t172994 = get(t172992, NM(1406), SITE(109057)); if (t172994.undef()) t172994 = Value(1.0); Value crisp_73305 = t172994; Value t172995 = get(t172992, NM(2053), SITE(109058)); if (t172995.undef()) t172995 = Value(0.0); Value torn_73306 = t172995; Value t172996 = get(t172992, NM(65), SITE(109059)); if (t172996.undef()) t172996 = Value(0.5); Value dark5_73307 = t172996; Value t172997 = get(t172992, NM(227), SITE(109060)); if (t172997.undef()) t172997 = Value(0.5); Value high4_73308 = t172997; Value t172998 = get(t172992, NM(456), SITE(109061)); if (t172998.undef()) t172998 = Value(0.024); Value base11_73309 = t172998; Value t172999 = get(t172992, NM(731), SITE(109062)); if (t172999.undef()) t172999 = Value(0.0); Value hazy2_73310 = t172999; Value t173000 = get(t172992, NM(519), SITE(109063)); if (t173000.undef()) t173000 = Value(0.0); Value airy2_73311 = t173000; 
Value ox_73312 = ({ const Value t173001[] = {seed2_73302, Value(1.0)}; call(G.hash_268, undefined, t173001, uint32_t(2)); }); Value oy_73313 = ({ Value t173003 = ({ const Value t173002[] = {seed2_73302, Value(2.0)}; call(G.hash_268, undefined, t173002, uint32_t(2)); }); add(t173003, Value((num(ph_73303) * 0.012))); });
return Value(function(w11896, "", 3, {S44_73299, ox_73312, oy_73313, foot8_73304, torn_73306, crisp_73305, base11_73309, hazy2_73310, airy2_73311, Z7_73300, dark5_73307, high4_73308, C7_73301}, 2));
}
// kh 73457
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73549 = c[0]; Value seed2_73550 = c[1]; Value ph_73551 = c[2]; 
Value r4_73552 = ({ const Value t173443[] = {seed2_73550, Value(17.0)}; call(G.dice3_2294, undefined, t173443, uint32_t(2)); }); Value P15_73553 = ({ const Value t173444[] = {Value(0.72), Value(0.92)}; call(r4_73552, undefined, t173444, uint32_t(2)); }); Value s2_73554 = ({ const Value t173445[] = {seed2_73550, Value(4.0)}; call(G.hash_268, undefined, t173445, uint32_t(2)); }); Value C7_73555 = Value(array()); double turn8_73556 = (2.7 + (0.2 * std::sin((num(ph_73551) * 0.7))));
{ double i_73557 = (-1.0);
for (; ({ double t173447 = i_73557; (t173447 < ((num(W9_73549) / num(P15_73553)) + 1.0)); }); (i_73557 = (i_73557 + 1.0))) {
(void)({ const Value t173448 = C7_73555; ({ const Value t173449[] = {listed({Value((num(({ double t173451 = (i_73557 + 0.5); add(Value(t173451), ({ const Value t173450[] = {Value((-0.13)), Value(0.13)}; call(r4_73552, undefined, t173450, uint32_t(2)); })); })) * num(P15_73553))), add(Value(0.56), ({ const Value t173452[] = {Value((-0.03)), Value(0.05)}; call(r4_73552, undefined, t173452, uint32_t(2)); })), ({ const Value t173453[] = {Value(0.75), Value(1.12)}; call(r4_73552, undefined, t173453, uint32_t(2)); })})}; invoke(t173448, NM(2), SITE(109080), t173449, uint32_t(1)); }); });
} }
return Value(function(w11917, "", 2, {s2_73554, ph_73551, C7_73555, P15_73553, Value(turn8_73556), W9_73549}, 2));
}
// function 73588
Value w11935(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73752 = num(c.fn->held_()[0]); const double sa_73753 = num(c.fn->held_()[1]); const Value s0_73754 = c.fn->held_()[2]; const Value s1_73755 = c.fn->held_()[3]; const Value ph_73749 = c.fn->held_()[4];  Value U2_73756 = c[0]; Value Z7_73757 = c[1]; Value lod_73758 = c[2]; 
double x_73759 = ({ double t173665 = (num(U2_73756) * ca_73752); (t173665 + (num(Z7_73757) * sa_73753)); }); double y_73760 = ({ double t173666 = ((-num(U2_73756)) * sa_73753); (t173666 + (num(Z7_73757) * ca_73752)); }); Value m3_73761 = ({ const Value t173667[] = {add(Value((x_73759 * 0.07)), s0_73754), ({ Value t173668 = add(Value((y_73760 * 0.16)), s1_73755); add(t173668, Value((num(ph_73749) * 0.004))); })}; call(G.fb_2288, undefined, t173667, uint32_t(2)); }); Value n3_73762 = ({ const Value t173669[] = {add(Value((x_73759 * 0.22)), s1_73755), Value(((y_73760 * 0.55) + (0.2 * num(m3_73761))))}; call(G.fb_2288, undefined, t173669, uint32_t(2)); }); Value f3_73763 = ({ const Value t173670[] = {Value((x_73759 * 0.8)), add(Value((y_73760 * 2.2)), s0_73754)}; call(G.fb_2288, undefined, t173670, uint32_t(2)); });
(void)(G.A_2290 = ({ const Value t173671[] = {Value(({ double t173672 = (0.8 + (0.38 * num(m3_73761))); (t173672 + ((0.22 * num(n3_73762)) * num(lod_73758))); }))}; call(G.clamp4_264, undefined, t173671, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = ({ const Value t173673[] = {Value(({ double t173675 = ({ double t173674 = (0.4 + (0.6 * num(m3_73761))); (t173674 + ((0.42 * num(n3_73762)) * num(lod_73758))); }); (t173675 + ((0.12 * num(f3_73763)) * num(lod_73758))); }))}; call(G.clamp4_264, undefined, t173673, uint32_t(1)); }));
return undefined;
}
// umbrella 76047
Value w12070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74470 = c[0]; Value e_74471 = c[1]; Value c2_74472 = c[2]; Value P15_74473 = c[3]; Value t_74474 = c[4]; 
Value g_74475 = ({ const Value t175800[] = {({ Value t175801 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t175801, double(i32((num(get(e_74471, NM(1206), SITE(111036))) * 4.0)) | i32(0.0))); })}; call(P15_74473, undefined, t175800, uint32_t(1)); });
(void)({ const Value t175802 = c2_74472; ({ const Value t175803[] = {Value(({ double t175804 = ((num(t_74474) * num(get(e_74471, NM(412), SITE(111037)))) * 0.7); (t175804 + (0.6 * std::sin((num(t_74474) * 3.0)))); }))}; invoke(t175802, NM(279), SITE(111038), t175803, uint32_t(1)); }); });
(void)({ const Value t175805 = self; ({ const Value t175806[] = {c2_74472, g_74475, Value(0.0)}; invoke(t175805, NM(705), SITE(111039), t175806, uint32_t(3)); }); });
return undefined;
}
// road 77179
Value w12159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75029 = c[0]; Value R6_75030 = c[1]; 
const Value t177431 = K2_75029; needObject(t177431); Value c2_75031 = get(t177431, NM(186), SITE(112328)); Value box11_75032 = get(t177431, NM(488), SITE(112329)); Value right3_75033 = get(t177431, NM(526), SITE(112330)); Value css12_75034 = get(t177431, NM(479), SITE(112331)); Value mixc18_75035 = get(t177431, NM(480), SITE(112332)); Value L5_75036 = get(t177431, NM(207), SITE(112333)); Value here3_75037 = get(t177431, NM(504), SITE(112334)); Value PX_75038 = get(t177431, NM(523), SITE(112335)); Value PY_75039 = get(t177431, NM(524), SITE(112336)); Value world_75040 = get(t177431, NM(515), SITE(112337)); Value WHITE36_75041 = get(t177431, NM(1234), SITE(112338)); Value smear_75042 = get(t177431, NM(618), SITE(112339)); Value W9_75043 = get(self, NM(1013), SITE(112340)); Value g_75044 = get(W9_75043, NM(611), SITE(112341));
if (truthy(get(here3_75037, NM(695), SITE(112342)))) {
return undefined;
}
Value wet7_75045 = get(here3_75037, NM(729), SITE(112343)); Value sky3_75046 = ({ const Value t177432[] = {get(L5_75036, NM(506), SITE(112344)), WHITE36_75041, Value((0.18 * num(get(L5_75036, NM(502), SITE(112345)))))}; call(mixc18_75035, undefined, t177432, uint32_t(3)); }); Value hh_75047 = ({ const Value t177433[] = {get(here3_75037, NM(42), SITE(112346)), get(R6_75030, NM(1601), SITE(112347))}; call(PY_75039, undefined, t177433, uint32_t(2)); }); Value hn_75048 = ({ const Value t177434[] = {get(here3_75037, NM(42), SITE(112348)), Value(28.1)}; call(PY_75039, undefined, t177434, uint32_t(2)); });
(void)({ const Value t177435 = TX(241); set(c2_75031, NM(325), t177435, SITE(112349)); t177435; });

if (less(wet7_75045, Value(0.05), 1)) {
{
Value d_75057 = ({ const Value t177436 = c2_75031; ({ const Value t177437[] = {Value(0.0), Value((num(hh_75047) - 3.0)), Value(0.0), add(hn_75048, Value(3.0))}; invoke(t177436, NM(301), SITE(112350), t177437, uint32_t(4)); }); });
double mud_75058 = (1.0 - ({ double t177440 = (0.85 * num(({ const Value t177438 = get(R6_75030, NM(86), SITE(112351)); ({ const Value t177439[] = {Value(function(w12164, "", 2, {}, 2)), Value(0.0)}; invoke(t177438, NM(132), SITE(112352), t177439, uint32_t(2)); }); }))); (t177440 / num(lengthOf(get(R6_75030, NM(86), SITE(112353)), SITE(112354)))); }));
(void)({ const Value t177441 = d_75057; ({ const Value t177442[] = {Value(0.0), ({ const Value t177443[] = {sky3_75046, Value(((0.34 * num(wet7_75045)) * mud_75058))}; call(css12_75034, undefined, t177443, uint32_t(2)); })}; invoke(t177441, NM(45), SITE(112355), t177442, uint32_t(2)); }); });
(void)({ const Value t177444 = d_75057; ({ const Value t177445[] = {Value(1.0), ({ const Value t177446[] = {({ const Value t177447[] = {get(L5_75036, NM(13), SITE(112356)), get(L5_75036, NM(104), SITE(112357)), Value(0.5)}; call(mixc18_75035, undefined, t177447, uint32_t(3)); }), Value(((0.34 * num(wet7_75045)) * mud_75058))}; call(css12_75034, undefined, t177446, uint32_t(2)); })}; invoke(t177444, NM(45), SITE(112358), t177445, uint32_t(2)); }); });
(void)({ Value t177448 = get(R6_75030, NM(1510), SITE(112359)); f12163(t177448, get(R6_75030, NM(1511), SITE(112360)), c2_75031, R6_75030); });
(void)({ const Value t177449 = d_75057; set(c2_75031, NM(27), t177449, SITE(112361)); t177449; });
(void)({ const Value t177450 = c2_75031; invoke(t177450, NM(204), SITE(112362), nullptr, uint32_t(0)); });
double line10_75059 = ((less(get(here3_75037, NM(542), SITE(112365)), Value(0.04), 0) && less(get(here3_75037, NM(1393), SITE(112366)), Value(0.1), 0)) ? ({ Value t177453 = ({ const Value t177451[] = {Value((0.24 - num(get(g_75044, NM(744), SITE(112363))))), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t177451, uint32_t(3)); }); (num(t177453) * num(({ const Value t177452[] = {get(g_75044, NM(744), SITE(112364)), Value(0.002), Value(0.05)}; call(G.ease_267, undefined, t177452, uint32_t(3)); }))); }) : 0.0);
if (((line10_75059 > 0.03) && less(smear_75042, Value(9.0), 0))) {
{
(void)({ const Value t177456 = ({ const Value t177454[] = {({ const Value t177455[] = {get(R6_75030, NM(1428), SITE(112367)), WHITE36_75041, Value(0.08)}; call(mixc18_75035, undefined, t177455, uint32_t(3)); }), Value((0.7 * line10_75059))}; call(css12_75034, undefined, t177454, uint32_t(2)); }); set(c2_75031, NM(27), t177456, SITE(112368)); t177456; });
for (Walk t177457(({ const Value t177458 = R6_75030; invoke(t177458, NM(1623), SITE(112369), nullptr, uint32_t(0)); })); t177457.next();) { Value z_75062 = t177457.now();
{
(void)f12160(z_75062, 0.3, c2_75031, R6_75030);
(void)({ const Value t177459 = c2_75031; invoke(t177459, NM(204), SITE(112370), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_75044, NM(3191), SITE(112371)), Value(0.05), 1) || less(get(here3_75037, NM(3189), SITE(112372)), Value(0.03), 1))) {
{
(void)({ Value t177460 = get(R6_75030, NM(1510), SITE(112373)); f12163(t177460, get(R6_75030, NM(1511), SITE(112374)), c2_75031, R6_75030); });
(void)({ const Value t177464 = ({ const Value t177461[] = {({ const Value t177462[] = {get(L5_75036, NM(506), SITE(112375)), WHITE36_75041, Value(0.5)}; call(mixc18_75035, undefined, t177462, uint32_t(3)); }), Value(({ double t177463 = (0.16 * num(get(g_75044, NM(3191), SITE(112376)))); (t177463 + (0.22 * num(get(here3_75037, NM(3189), SITE(112377))))); }))}; call(css12_75034, undefined, t177461, uint32_t(2)); }); set(c2_75031, NM(27), t177464, SITE(112378)); t177464; });
(void)({ const Value t177465 = c2_75031; invoke(t177465, NM(204), SITE(112379), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_75037, NM(1393), SITE(112380)), Value(0.02), 1)) {
{
Value q2_75063 = ({ const Value t177466[] = {get(here3_75037, NM(1393), SITE(112381)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t177466, uint32_t(3)); }); Value snow2_75064 = ({ const Value t177467[] = {get(L5_75036, NM(104), SITE(112382)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t177468 = (0.22 + (0.16 * num(get(L5_75036, NM(548), SITE(112383))))); (t177468 + (0.62 * num(get(L5_75036, NM(502), SITE(112384))))); }))}; call(mixc18_75035, undefined, t177467, uint32_t(3)); });
(void)({ Value t177469 = get(R6_75030, NM(1510), SITE(112385)); f12163(t177469, get(R6_75030, NM(1511), SITE(112386)), c2_75031, R6_75030); });
(void)({ const Value t177471 = ({ const Value t177470[] = {snow2_75064, Value((0.9 * num(q2_75063)))}; call(css12_75034, undefined, t177470, uint32_t(2)); }); set(c2_75031, NM(27), t177471, SITE(112387)); t177471; });
(void)({ const Value t177472 = c2_75031; invoke(t177472, NM(204), SITE(112388), nullptr, uint32_t(0)); });
Value slush_75065 = ({ const Value t177473[] = {snow2_75064, get(R6_75030, NM(1428), SITE(112389)), Value((0.95 - (0.25 * num(({ const Value t177474[] = {get(here3_75037, NM(1393), SITE(112390)), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t177474, uint32_t(3)); })))))}; call(mixc18_75035, undefined, t177473, uint32_t(3)); });
(void)({ const Value t177477 = ({ const Value t177475[] = {slush_75065, Value((0.9 * (1.0 - (0.35 * num(({ const Value t177476[] = {get(here3_75037, NM(1393), SITE(112391)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t177476, uint32_t(3)); }))))))}; call(css12_75034, undefined, t177475, uint32_t(2)); }); set(c2_75031, NM(27), t177477, SITE(112392)); t177477; });
for (Walk t177478(({ const Value t177479 = R6_75030; invoke(t177479, NM(1623), SITE(112393), nullptr, uint32_t(0)); })); t177478.next();) { Value z_75066 = t177478.now();
{
(void)f12160(z_75066, 0.24, c2_75031, R6_75030);
(void)({ const Value t177480 = c2_75031; invoke(t177480, NM(204), SITE(112394), nullptr, uint32_t(0)); });
}
}
{
Value grit_75067 = ({ const Value t177481[] = {snow2_75064, ({ const Value t177482 = L5_75036; ({ const Value t177483[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t177482, NM(193), SITE(112395), t177483, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_75035, undefined, t177481, uint32_t(3)); }); Value n3_75068 = get(R6_75030, NM(1424), SITE(112396)); Value dX_75069 = get(R6_75030, NM(1422), SITE(112397));
(void)({ const Value t177485 = ({ const Value t177484[] = {grit_75067, Value((0.34 * num(q2_75063)))}; call(css12_75034, undefined, t177484, uint32_t(2)); }); set(c2_75031, NM(27), t177485, SITE(112398)); t177485; });
(void)({ Value t177486 = Value(function(w12166, "", 1, {R6_75030}, 2)); Value t177487 = Value(function(w12167, "", 1, {R6_75030}, 2)); f12165(t177486, t177487, G.sanded_1927, c2_75031, K2_75029, dX_75069, n3_75068, PX_75038, PY_75039, world_75040); });
(void)({ const Value t177489 = ({ const Value t177488[] = {grit_75067, Value((0.42 * num(q2_75063)))}; call(css12_75034, undefined, t177488, uint32_t(2)); }); set(c2_75031, NM(27), t177489, SITE(112399)); t177489; });
Value some2_75071 = Value(function(w12168, "some2", 1, {world_75040}, 2));
(void)({ Value t177490 = Value(function(w12169, "", 1, {R6_75030}, 2)); f12165(t177490, Value(function(w12170, "", 1, {R6_75030}, 2)), some2_75071, c2_75031, K2_75029, dX_75069, n3_75068, PX_75038, PY_75039, world_75040); });
(void)({ Value t177491 = Value(function(w12171, "", 1, {R6_75030}, 2)); f12165(t177491, Value(function(w12172, "", 1, {R6_75030}, 2)), some2_75071, c2_75031, K2_75029, dX_75069, n3_75068, PX_75038, PY_75039, world_75040); });
}
(void)({ const Value t177494 = ({ const Value t177492[] = {({ const Value t177493[] = {snow2_75064, get(L5_75036, NM(13), SITE(112400)), Value(0.25)}; call(mixc18_75035, undefined, t177493, uint32_t(3)); }), Value((0.5 * num(q2_75063)))}; call(css12_75034, undefined, t177492, uint32_t(2)); }); set(c2_75031, NM(27), t177494, SITE(112401)); t177494; });
(void)({ const Value t177495 = c2_75031; invoke(t177495, NM(119), SITE(112402), nullptr, uint32_t(0)); });
for (Walk t177496(({ Arr* t177498 = array(2); spread(t177498, (truthy(get(K2_75029, NM(366), SITE(112403))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t177498->push(listed({Value(28.4), Value(0.16)})); Value{t177498}; })); t177496.next();) { const Value t177497 = listOf(t177496.now()); Value z_75089 = element(t177497, 0.0); Value up6_75090 = element(t177497, 1.0);
{
double m3_75091 = ({ Value t177499 = get(K2_75029, NM(116), SITE(112404)); (num(t177499) / num(add(z_75089, get(K2_75029, NM(517), SITE(112405))))); });
{ double X_75092 = (std::floor((num(get(K2_75029, NM(613), SITE(112406))) / 2.6)) * 2.6);
for (; ({ double t177501 = X_75092; less(Value(t177501), get(K2_75029, NM(614), SITE(112407)), 0); }); (void)(X_75092 = (X_75092 + 2.6))) {
{
Value h4_75093 = ({ const Value t177502[] = {get(world_75040, NM(516), SITE(112408)), Value((2110.0 + double(i32(num(z_75089)) | i32(0.0)))), Value(Jround((X_75092 / 2.6)))}; call(G.hash_268, undefined, t177502, uint32_t(3)); });
(void)({ const Value t177503 = c2_75031; ({ const Value t177504[] = {({ const Value t177505[] = {Value(({ double t177507 = X_75092; (t177507 + (2.6 * num(({ const Value t177506[] = {get(world_75040, NM(516), SITE(112409)), Value((2112.0 + double(i32(num(z_75089)) | i32(0.0)))), Value(Jround((X_75092 / 2.6)))}; call(G.hash_268, undefined, t177506, uint32_t(3)); })))); })), z_75089}; call(PX_75038, undefined, t177505, uint32_t(2)); }), ({ const Value t177508[] = {({ Value t177511 = ({ const Value t177509 = world_75040; ({ const Value t177510[] = {Value(X_75092)}; invoke(t177509, NM(42), SITE(112410), t177510, uint32_t(1)); }); }); add(t177511, Value((num(up6_75090) * num(h4_75093)))); }), z_75089}; call(PY_75039, undefined, t177508, uint32_t(2)); }), Value(({ double t177512 = ((0.7 + (1.6 * num(h4_75093))) * m3_75091); (t177512 + ((num(smear_75042) * m3_75091) * 0.3)); })), Value(Jmax(0.8, ((num(up6_75090) * num(h4_75093)) * m3_75091)))}; invoke(t177503, NM(120), SITE(112411), t177504, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177513 = c2_75031; invoke(t177513, NM(204), SITE(112412), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_75037, NM(915), SITE(112413)), Value(0.03), 1)) {
{
Value sand3_75094 = ({ const Value t177514 = L5_75036; ({ const Value t177515[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t177514, NM(193), SITE(112414), t177515, uint32_t(1)); }); }); Value z0_75095 = element(get(R6_75030, NM(1511), SITE(112415)), 0.0); double dz__75096 = (num(get(R6_75030, NM(1601), SITE(112416))) - 28.0); double cell3_75097 = 9.0;
(void)({ const Value t177516 = c2_75031; invoke(t177516, NM(119), SITE(112417), nullptr, uint32_t(0)); });
{ double e_75098 = 0.0;
for (; (e_75098 < 7.0); (e_75098 = (e_75098 + 1.0))) {
{
Value z_75099 = add(z0_75095, Value(((dz__75096 * (e_75098 + 0.5)) / 7.0))); double m3_75100 = ({ Value t177518 = get(K2_75029, NM(116), SITE(112418)); (num(t177518) / num(add(z_75099, get(K2_75029, NM(517), SITE(112419))))); }); double run9_75101 = ({ double t177520 = (num(get(self, NM(1308), SITE(112420))) * 0.22); (t177520 * (0.8 + (0.4 * num(({ const Value t177519[] = {Value(2.0), Value(e_75098)}; call(G.hash_268, undefined, t177519, uint32_t(2)); }))))); });
{ double i_75102 = std::floor((num(add(get(K2_75029, NM(613), SITE(112421)), Value(run9_75101))) / cell3_75097));
for (; ({ double t177522 = i_75102; (t177522 <= (num(add(get(K2_75029, NM(614), SITE(112422)), Value(run9_75101))) / cell3_75097)); }); (i_75102 = (i_75102 + 1.0))) {
{
double q2_75103 = ({ double t177524 = (num(({ const Value t177523[] = {get(world_75040, NM(516), SITE(112423)), Value((2120.0 + e_75098)), Value(i_75102)}; call(G.hash_268, undefined, t177523, uint32_t(3)); })) - 1.0); (t177524 + (0.85 * num(get(here3_75037, NM(915), SITE(112424))))); });
if ((q2_75103 < 0.0)) {
continue;
}
double X_75104 = ({ double t177526 = ((i_75102 * cell3_75097) - run9_75101); (t177526 + (cell3_75097 * num(({ const Value t177525[] = {get(world_75040, NM(516), SITE(112425)), Value((2131.0 + (7.0 * e_75098))), Value(i_75102)}; call(G.hash_268, undefined, t177525, uint32_t(3)); })))); }); double l_75105 = ((2.0 + (9.0 * q2_75103)) * (1.0 + (num(smear_75042) * 0.3))); Value x_75106 = ({ const Value t177527[] = {Value(X_75104), z_75099}; call(PX_75038, undefined, t177527, uint32_t(2)); }); Value y_75107 = ({ const Value t177528[] = {({ const Value t177529 = world_75040; ({ const Value t177530[] = {Value(X_75104)}; invoke(t177529, NM(42), SITE(112426), t177530, uint32_t(1)); }); }), z_75099}; call(PY_75039, undefined, t177528, uint32_t(2)); }); double t_75108 = Jmax(0.7, (((0.1 + (0.22 * q2_75103)) * m3_75100) * 0.5));
(void)({ const Value t177531 = c2_75031; ({ const Value t177532[] = {Value((num(x_75106) - (l_75105 * m3_75100))), y_75107}; invoke(t177531, NM(326), SITE(112427), t177532, uint32_t(2)); }); });
(void)({ const Value t177533 = c2_75031; ({ const Value t177534[] = {x_75106, Value((num(y_75107) - t_75108)), add(x_75106, Value(((l_75105 * m3_75100) * 0.6))), y_75107}; invoke(t177533, NM(327), SITE(112428), t177534, uint32_t(4)); }); });
(void)({ const Value t177535 = c2_75031; ({ const Value t177536[] = {x_75106, add(y_75107, Value((t_75108 * 0.8))), Value((num(x_75106) - (l_75105 * m3_75100))), y_75107}; invoke(t177535, NM(327), SITE(112429), t177536, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t177538 = ({ const Value t177537[] = {sand3_75094, Value((0.34 + (0.3 * num(get(here3_75037, NM(915), SITE(112430))))))}; call(css12_75034, undefined, t177537, uint32_t(2)); }); set(c2_75031, NM(27), t177538, SITE(112431)); t177538; });
(void)({ const Value t177539 = c2_75031; invoke(t177539, NM(204), SITE(112432), nullptr, uint32_t(0)); });
{ double i_75109 = 0.0;
for (; (i_75109 < 5.0); (i_75109 = (i_75109 + 1.0))) {
{
double G23_75110 = (50.0 + (35.0 * num(({ const Value t177541[] = {Value(43.0), Value(i_75109)}; call(G.hash_268, undefined, t177541, uint32_t(2)); })))); const Value t177545 = listOf(({ const Value t177542[] = {({ const Value t177543[] = {Value(42.0), Value(i_75109)}; call(G.hash_268, undefined, t177543, uint32_t(2)); }), Value(G23_75110), ({ Value t177544 = get(self, NM(103), SITE(112433)); add(t177544, get(self, NM(1308), SITE(112434))); })}; call(G.pass_2410, undefined, t177542, uint32_t(3)); })); Value d_75111 = element(t177545, 0.0); Value j_75112 = element(t177545, 1.0); double X_75113 = (num(d_75111) - (G23_75110 * 0.35)); Value z_75114 = add(z0_75095, Value((dz__75096 * num(({ const Value t177546[] = {Value(41.0), Value(i_75109), j_75112}; call(G.hash_268, undefined, t177546, uint32_t(3)); }))))); double m3_75115 = ({ Value t177547 = get(K2_75029, NM(116), SITE(112435)); (num(t177547) / num(add(z_75114, get(K2_75029, NM(517), SITE(112436))))); }); Value q2_75116 = ({ const Value t177548[] = {Value(44.0), Value(i_75109), j_75112}; call(G.hash_268, undefined, t177548, uint32_t(3)); });
(void)({ Value t177553 = ({ const Value t177549[] = {add(get(self, NM(103), SITE(112437)), Value(X_75113)), z_75114}; call(PX_75038, undefined, t177549, uint32_t(2)); }); Value t177554 = ({ const Value t177550[] = {({ Value t177551 = add(get(here3_75037, NM(42), SITE(112438)), Value(0.15)); add(t177551, Value((0.2 * num(q2_75116)))); }), z_75114}; call(PY_75039, undefined, t177550, uint32_t(2)); }); double t177555 = ((5.0 + (10.0 * num(q2_75116))) * m3_75115); double t177556 = ((0.3 + (0.4 * num(({ const Value t177552[] = {Value(45.0), Value(i_75109), j_75112}; call(G.hash_268, undefined, t177552, uint32_t(3)); })))) * m3_75115); f2046(c2_75031, t177553, t177554, Value(t177555), Value(t177556), sand3_75094, Value((0.42 * num(get(here3_75037, NM(915), SITE(112439)))))); });
}
} }
}
}
(void)({ const Value t177557 = self; ({ const Value t177558[] = {K2_75029, R6_75030}; invoke(t177557, NM(1980), SITE(112440), t177558, uint32_t(2)); }); });
(void)({ const Value t177559 = self; ({ const Value t177560[] = {K2_75029, R6_75030}; invoke(t177559, NM(493), SITE(112441), t177560, uint32_t(2)); }); });
return undefined;
}
// function 78509
Value w12272(const Call& c) { (void)c;     Value p3_76016 = c[0]; 
return ({ const Value t179375 = p3_76016; ({ const Value t179376[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(12165), Value(0.0)}; invoke(t179375, NM(472), SITE(113762), t179376, uint32_t(6)); }); });
}
// extras 78699
Value w12310(const Call& c) { (void)c;      
return undefined;
}
// function 82134
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77357 = c[0]; 
return ({ const Value t182050[] = {add(s2_77357, Value(20.0))}; call(G.firBig_2668, undefined, t182050, uint32_t(1)); });
}
// function 87481
Value w12595(const Call& c) { (void)c;   const double l_77644 = num(c.fn->held_()[0]);  Value __77649 = c[0]; Value e_77650 = c[1]; 
return listed({listed({Value(((-l_77644) + (num(e_77650) * 4.0))), Value(3.6)}), listed({Value(((-l_77644) + (num(e_77650) * 4.0))), Value(5.4)})});
}
// single 88471
Value w12705(const Call& c) { (void)c;     Value f3_78298 = c[0]; 
return Value(function(w12706, "", 3, {f3_78298}, 2));
}
// function 88542
Value w12718(const Call& c) { (void)c;     Value R6_78373 = c[0]; 
return Value((truthy(get(R6_78373, NM(1986), SITE(116991))) ? 1.0 : 0.0));
}
// solar 90880
Value w12928(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79303 = c[0]; Value i_79304 = c[1]; Value T6_79305 = c[2]; 
const Value t186693 = K2_79303; needObject(t186693); Value c2_79306 = get(t186693, NM(186), SITE(118153)); Value css12_79307 = get(t186693, NM(479), SITE(118154)); Value L5_79308 = get(t186693, NM(207), SITE(118155)); Value sun_79309 = get(L5_79308, NM(501), SITE(118156));
(void)({ const double t186694 = 0.8; set(get(K2_79303, NM(186), SITE(118157)), NM(290), Value(t186694), SITE(118158)); t186694; });
{ double j_79310 = 0.0;
for (; (j_79310 < 3.0); (j_79310 = (j_79310 + 1.0))) {
{
Value x_79311 = ({ const Value t186696 = K2_79303; ({ const Value t186697[] = {({ Value t186701 = ({ Value t186698 = get(i_79304, NM(103), SITE(118159)); add(t186698, Value(((j_79310 - 1.0) * 900.0))); }); add(t186701, Value((200.0 * num(({ const Value t186699 = T6_79305; ({ const Value t186700[] = {Value(j_79310)}; invoke(t186699, NM(61), SITE(118160), t186700, uint32_t(1)); }); }))))); }), get(i_79304, NM(522), SITE(118161))}; invoke(t186696, NM(523), SITE(118162), t186697, uint32_t(2)); }); }); Value P15_79312 = ({ const Value t186702[] = {K2_79303, x_79311, get(T6_79305, NM(8), SITE(118163)), Value((num(get(T6_79305, NM(302), SITE(118164))) * 1.5)), get(T6_79305, NM(49), SITE(118165))}; call(G.pen4_2849, undefined, t186702, uint32_t(5)); });
(void)({ const Value t186706 = ({ const Value t186703[] = {({ const Value t186704 = K2_79303; ({ const Value t186705[] = {get(L5_79308, NM(506), SITE(118166)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_79308, NM(502), SITE(118167)))))}; invoke(t186704, NM(480), SITE(118168), t186705, uint32_t(3)); }); }), Value(0.7)}; call(css12_79307, undefined, t186703, uint32_t(2)); }); set(c2_79306, NM(27), t186706, SITE(118169)); t186706; });
{ double e_79313 = 0.0;
for (; (e_79313 < 26.0); (e_79313 = (e_79313 + 1.0))) {
{
double a2_79314 = ((e_79313 - 12.5) * 22.0);
(void)({ const Value t186708 = c2_79306; ({ const Value t186709[] = {({ const Value t186710 = P15_79312; ({ const Value t186711[] = {Value(a2_79314)}; invoke(t186710, NM(481), SITE(118170), t186711, uint32_t(1)); }); }), ({ const Value t186712 = P15_79312; ({ const Value t186713[] = {Value(((-1.0) - (6.0 * num(({ const Value t186714[] = {Value(e_79313), Value(3.0)}; call(G.hash_268, undefined, t186714, uint32_t(2)); })))))}; invoke(t186712, NM(485), SITE(118171), t186713, uint32_t(1)); }); }), Value((15.0 * num(get(P15_79312, NM(302), SITE(118172))))), Value(1.1)}; invoke(t186708, NM(46), SITE(118173), t186709, uint32_t(4)); }); });
}
} }
(void)({ const Value t186715 = P15_79312; ({ const Value t186716[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t186717 = T6_79305; ({ const Value t186718[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t186717, NM(484), SITE(118174), t186718, uint32_t(1)); }); })}; invoke(t186715, NM(487), SITE(118175), t186716, uint32_t(2)); }); });
(void)({ const Value t186719 = P15_79312; ({ const Value t186720[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_79309, Value(0.2), 1) ? ({ const Value t186721[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_79309))))}; call(css12_79307, undefined, t186721, uint32_t(2)); }) : ({ const Value t186722 = T6_79305; ({ const Value t186723[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t186722, NM(484), SITE(118176), t186723, uint32_t(1)); }); }))}; invoke(t186719, NM(488), SITE(118177), t186720, uint32_t(5)); }); });
if (less(sun_79309, Value(0.2), 1)) {
(void)({ const Value t186724[] = {K2_79303, x_79311, ({ const Value t186725 = P15_79312; ({ const Value t186726[] = {Value(131.0)}; invoke(t186725, NM(485), SITE(118178), t186726, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_79309)))}; call(G.glow2_2850, undefined, t186724, uint32_t(6)); });
}
(void)({ const Value t186727 = T6_79305; ({ const Value t186728[] = {Value(({ double t186731 = ((j_79310 - 1.0) * 900.0); (t186731 + (200.0 * num(({ const Value t186729 = T6_79305; ({ const Value t186730[] = {Value(j_79310)}; invoke(t186729, NM(61), SITE(118179), t186730, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t186727, NM(24), SITE(118180), t186728, uint32_t(2)); }); });
}
} }
return undefined;
}
// shop 91762
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79830 = c[0]; Value i_79831 = c[1]; Value B14_79832 = c[2]; Value T6_79833 = c[3]; 
if (equal(({ const Value t188383[] = {TX(48), i_79831}; call(G.kindOf2_1242, undefined, t188383, uint32_t(2)); }), TX(530))) {
{
(void)({ const Value t188384[] = {K2_79830, i_79831, B14_79832, T6_79833}; call(G.sweptShop_2904, undefined, t188384, uint32_t(4)); });
return undefined;
}
}
Value P15_79834 = ({ const Value t188385[] = {K2_79830, ({ const Value t188386 = B14_79832; ({ const Value t188387[] = {Value(0.0)}; invoke(t188386, NM(481), SITE(119298), t188387, uint32_t(1)); }); }), ({ const Value t188388 = B14_79832; ({ const Value t188389[] = {Value(0.0)}; invoke(t188388, NM(485), SITE(119299), t188389, uint32_t(1)); }); }), get(B14_79832, NM(302), SITE(119300)), get(T6_79833, NM(190), SITE(119301))}; call(G.pen4_2849, undefined, t188385, uint32_t(5)); }); Value acc_79837 = ({ const Value t188390 = K2_79830; ({ const Value t188391[] = {({ const Value t188392 = T6_79833; ({ const Value t188393[] = {get(T6_79833, NM(1089), SITE(119302))}; invoke(t188392, NM(892), SITE(119303), t188393, uint32_t(1)); }); })}; invoke(t188390, NM(479), SITE(119304), t188391, uint32_t(1)); }); }); const Value t188394 = K2_79830; needObject(t188394); Value c2_79838 = get(t188394, NM(186), SITE(119305)); Value L5_79839 = get(t188394, NM(207), SITE(119306));
(void)({ const double t188395 = 1.0; set(c2_79838, NM(290), Value(t188395), SITE(119307)); t188395; });
(void)({ const Value t188396 = P15_79834; ({ const Value t188397[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f13021(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_79830, T6_79833)}; invoke(t188396, NM(488), SITE(119308), t188397, uint32_t(5)); }); });
(void)({ const Value t188398 = P15_79834; ({ const Value t188399[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f13021(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_79830, T6_79833)}; invoke(t188398, NM(488), SITE(119309), t188399, uint32_t(5)); }); });
(void)({ const Value t188400 = P15_79834; ({ const Value t188401[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f13021(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_79830, T6_79833)}; invoke(t188400, NM(488), SITE(119310), t188401, uint32_t(5)); }); });
(void)({ const Value t188402[] = {K2_79830, P15_79834, ({ const Value t188403 = get(i_79831, NM(91), SITE(119311)); truthy(t188403) ? t188403 : TX(5468); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t188404 = get(i_79831, NM(91), SITE(119312)); truthy(t188404) ? t188404 : TX(5468); }), SITE(119313)))))), get(G.NEON2_2846, NM(1116), SITE(119314)), ({ const Value t188405[] = {K2_79830, get(i_79831, NM(516), SITE(119315))}; call(G.flick2_2853, undefined, t188405, uint32_t(2)); })}; call(G.neonText_2852, undefined, t188402, uint32_t(8)); });
(void)({ const Value t188406 = T6_79833; ({ const Value t188407[] = {B14_79832}; invoke(t188406, NM(647), SITE(119316), t188407, uint32_t(1)); }); });
(void)({ const Value t188408 = P15_79834; ({ const Value t188409[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f13021(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_79830, T6_79833)}; invoke(t188408, NM(487), SITE(119317), t188409, uint32_t(2)); }); });
(void)({ const Value t188410 = P15_79834; ({ const Value t188411[] = {({ const Value t188412 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t188413[] = {Value(function(w13022, "", 1, {}, 2))}; invoke(t188412, NM(16), SITE(119318), t188413, uint32_t(1)); }); }), f13021(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_79830, T6_79833), Value(Jmax(1.5, (0.14 * num(get(B14_79832, NM(302), SITE(119319))))))}; invoke(t188410, NM(210), SITE(119320), t188411, uint32_t(3)); }); });
(void)({ const Value t188414 = P15_79834; ({ const Value t188415[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f13021(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_79830, T6_79833)}; invoke(t188414, NM(488), SITE(119321), t188415, uint32_t(5)); }); });
(void)({ const Value t188416 = P15_79834; ({ const Value t188417[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f13021(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79830, T6_79833)}; invoke(t188416, NM(488), SITE(119322), t188417, uint32_t(5)); }); });
(void)({ const Value t188418 = P15_79834; ({ const Value t188419[] = {TX(11894), Value(7.15), Value(0.8), Value(0.56), ({ const Value t188420 = K2_79830; ({ const Value t188421[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188420, NM(479), SITE(119323), t188421, uint32_t(2)); }); })}; invoke(t188418, NM(39), SITE(119324), t188419, uint32_t(5)); }); });
(void)({ const Value t188422 = P15_79834; ({ const Value t188423[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f13021(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79830, T6_79833)}; invoke(t188422, NM(488), SITE(119325), t188423, uint32_t(5)); }); });
(void)({ const Value t188424 = P15_79834; ({ const Value t188425[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188426 = K2_79830; ({ const Value t188427[] = {G.WHITE11_2842, Value(0.9)}; invoke(t188426, NM(479), SITE(119326), t188427, uint32_t(2)); }); })}; invoke(t188424, NM(39), SITE(119327), t188425, uint32_t(5)); }); });
Value Q6_79840 = ({ Obj* t188428 = object(2); copyInto(t188428, P15_79834); t188428->put(NM(485), Value(function(w13023, "Y", 1, {P15_79834}, 2))); Value{t188428}; });
if (less(f13020(3.0, i_79831), Value(0.75), 0)) {
(void)({ const Value t188429[] = {K2_79830, ({ Obj* t188430 = object(3); copyInto(t188430, Q6_79840); t188430->put(NM(210), get(P15_79834, NM(210), SITE(119328))); t188430->put(NM(487), get(P15_79834, NM(487), SITE(119329))); Value{t188430}; }), Value((-6.2)), Value(double(i32(num(get(i_79831, NM(516), SITE(119330)))) & i32(63.0)))}; call(G.sleeper_2892, undefined, t188429, uint32_t(4)); });
}
(void)({ const Value t188431[] = {K2_79830, P15_79834, Value(1.9), get(i_79831, NM(516), SITE(119331))}; call(G.lyingDog_2893, undefined, t188431, uint32_t(4)); });
(void)({ const Value t188432 = P15_79834; ({ const Value t188433[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f13021(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_79830, T6_79833), Value(Jmax(2.4, (0.3 * num(get(B14_79832, NM(302), SITE(119332))))))}; invoke(t188432, NM(210), SITE(119333), t188433, uint32_t(3)); }); });
if (less(get(L5_79839, NM(65), SITE(119334)), Value(0.01), 1)) {
{
(void)({ const Value t188436 = ({ const Value t188434 = K2_79830; ({ const Value t188435[] = {G.WARM12_2843, Value((0.12 * num(get(L5_79839, NM(65), SITE(119335)))))}; invoke(t188434, NM(479), SITE(119336), t188435, uint32_t(2)); }); }); set(c2_79838, NM(27), t188436, SITE(119337)); t188436; });
(void)({ const Value t188437 = c2_79838; ({ const Value t188438[] = {({ const Value t188439 = P15_79834; ({ const Value t188440[] = {Value((-8.0))}; invoke(t188439, NM(481), SITE(119338), t188440, uint32_t(1)); }); }), ({ const Value t188441 = P15_79834; ({ const Value t188442[] = {Value(2.7)}; invoke(t188441, NM(485), SITE(119339), t188442, uint32_t(1)); }); }), Value((17.0 * num(get(B14_79832, NM(302), SITE(119340))))), Value((2.7 * num(get(B14_79832, NM(302), SITE(119341)))))}; invoke(t188437, NM(46), SITE(119342), t188438, uint32_t(4)); }); });
}
}
return undefined;
}
// function 91833
Value w13034(const Call& c) { Globals& G = *now_; (void)c;   const Value near__79885 = c.fn->held_()[0]; const Value far_2_79886 = c.fn->held_()[1]; const Value w_79887 = c.fn->held_()[2];  Value X_79888 = c[0]; Value z_79889 = c[1]; Value base11_79890 = c[2]; Value k_79891 = c[3]; Value sd_79892 = c[4]; 
Value top3_79893 = (less(z_79889, Value(9000.0), 0) ? near__79885 : (less(z_79889, Value(20000.0), 0) ? far_2_79886 : Value((num(far_2_79886) * 1.6)))); double u_79894 = ({ double t188551 = (num(w_79887) * 0.34); (t188551 + (num(z_79889) * 0.06)); }); double a2_79895 = (1.0 - std::fabs(num(({ const Value t188552[] = {sd_79892, add(k_79891, Value(100.0)), Value((num(X_79888) / u_79894))}; call(G.noise_269, undefined, t188552, uint32_t(3)); })))); double b_79896 = (1.0 - std::fabs(num(({ const Value t188553[] = {sd_79892, add(k_79891, Value(120.0)), Value((num(X_79888) / (u_79894 * 0.36)))}; call(G.noise_269, undefined, t188553, uint32_t(3)); })))); double d_79897 = (1.0 - std::fabs(num(({ const Value t188554[] = {sd_79892, add(k_79891, Value(140.0)), Value((num(X_79888) / (u_79894 * 0.13)))}; call(G.noise_269, undefined, t188554, uint32_t(3)); })))); Value on14_79898 = ({ const Value t188555[] = {({ const Value t188556[] = {sd_79892, add(k_79891, Value(160.0)), Value((num(X_79888) / (num(w_79887) * 1.4)))}; call(G.noise_269, undefined, t188556, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t188555, uint32_t(3)); });
return add(base11_79890, Value(((num(top3_79893) * num(on14_79898)) * (((0.16 + (0.58 * Jpow(a2_79895, 3.0))) + (((0.3 * b_79896) * b_79896) * a2_79895)) + ((0.13 * d_79897) * b_79896)))));
}
// night 92703
Value w13100(const Call& c) { (void)c;     Value e_80156 = c[0]; 
return Value(less(get(e_80156, NM(65), SITE(119592)), Value(0.75), 1));
}
// rim 93232
Value w13130(const Call& c) { Globals& G = *now_; (void)c;     Value X_80206 = c[0]; Value z_80207 = c[1]; Value base11_80208 = c[2]; Value k_80209 = c[3]; Value sd_80210 = c[4]; 
if (less(z_80207, Value(55.0), 0)) {
return base11_80208;
}
Value e_80211 = ({ const Value t188984[] = {sd_80210, X_80206}; call(G.edge5_2980, undefined, t188984, uint32_t(2)); }); Value top3_80212 = (less(z_80207, Value(300.0), 0) ? base11_80208 : Value((num(base11_80208) - 3.0))); double low9_80213 = (G.RIM2_2973 - num(top3_80212));
if (less(z_80207, e_80211, 0)) {
return Value(({ Value t188989 = add(base11_80208, Value(({ double t188986 = (0.4 + (0.012 * (num(z_80207) - 53.0))); (t188986 * num(({ const Value t188985[] = {sd_80210, k_80209, Value((num(X_80206) / 60.0))}; call(G.noise_269, undefined, t188985, uint32_t(3)); }))); }))); (num(t188989) - ({ double t188988 = (num(z_80207) * 0.055); (t188988 * num(({ const Value t188987[] = {Value((num(z_80207) - num(e_80211))), Value((-34.0)), Value(0.0)}; call(G.ease_267, undefined, t188987, uint32_t(3)); }))); })); }));
}
if (less(z_80207, Value(5000.0), 0)) {
{
double at19_80214 = (less(z_80207, Value(100.0), 0) ? 0.0 : (less(z_80207, Value(1000.0), 0) ? 1.0 : 2.0)); double w_80215 = ((num(z_80207) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at19_80214))) + 220.0); double q2_80216 = ({ double t188994 = ({ double t188992 = (Jpow(num(({ const Value t188990[] = {sd_80210, add(Value(1964.0), k_80209), Value((num(X_80206) / w_80215))}; call(G.ridge3_2978, undefined, t188990, uint32_t(3)); })), 1.5) * 0.8); (t188992 + (0.24 * num(({ const Value t188991[] = {sd_80210, add(Value(1970.0), k_80209), Value((num(X_80206) / (w_80215 * 0.3)))}; call(G.ridge3_2978, undefined, t188991, uint32_t(3)); })))); }); (t188994 + (0.05 * num(({ const Value t188993[] = {sd_80210, add(Value(1975.0), k_80209), Value((num(X_80206) / (w_80215 * 0.08)))}; call(G.noise_269, undefined, t188993, uint32_t(3)); })))); }); double u_80217 = (less(z_80207, Value(100.0), 0) ? (-0.4) : (less(z_80207, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_80216)) : (less(z_80207, Value(2000.0), 0) ? (0.1 + (0.95 * q2_80216)) : (0.28 + (0.72 * q2_80216)))));
return Value(((num(({ const Value t188995[] = {Value(u_80217)}; call(G.strat_2977, undefined, t188995, uint32_t(1)); })) - low9_80213) - ((u_80217 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_80207, Value(9000.0), 0)) {
{
double q2_80218 = ({ double t189000 = ({ double t188998 = (Jpow(num(({ const Value t188996[] = {sd_80210, Value(1980.0), Value((num(X_80206) / 3300.0))}; call(G.ridge3_2978, undefined, t188996, uint32_t(3)); })), 1.4) * 0.62); (t188998 + (0.34 * num(({ const Value t188997[] = {sd_80210, Value(1981.0), Value((num(X_80206) / 1250.0))}; call(G.ridge3_2978, undefined, t188997, uint32_t(3)); })))); }); (t189000 + (0.1 * num(({ const Value t188999[] = {sd_80210, Value(1982.0), Value((num(X_80206) / 420.0))}; call(G.ridge3_2978, undefined, t188999, uint32_t(3)); })))); });
return ({ const Value t189001[] = {Value((0.12 + (0.82 * q2_80218)))}; call(G.strat_2977, undefined, t189001, uint32_t(1)); });
}
}
if (less(z_80207, Value(20000.0), 0)) {
{
double q2_80219 = (0.5 + (0.5 * num(({ const Value t189002[] = {sd_80210, Value(1983.0), Value((num(X_80206) / 5200.0))}; call(G.noise_269, undefined, t189002, uint32_t(3)); })))); double g_80220 = ({ double t189005 = (num(({ const Value t189003[] = {sd_80210, Value(1984.0), Value((num(X_80206) / 1700.0))}; call(G.ridge3_2978, undefined, t189003, uint32_t(3)); })) * 0.5); (t189005 + (0.5 * num(({ const Value t189004[] = {sd_80210, Value(1985.0), Value((num(X_80206) / 620.0))}; call(G.ridge3_2978, undefined, t189004, uint32_t(3)); })))); });
return ({ Value t189008 = ({ const Value t189006[] = {Value(((0.74 + (0.42 * q2_80219)) - (0.3 * (1.0 - g_80220))))}; call(G.strat_2977, undefined, t189006, uint32_t(1)); }); add(t189008, ({ const Value t189007[] = {z_80207}; call(G.dip_2979, undefined, t189007, uint32_t(1)); })); });
}
}
return Value(({ double t189012 = ({ double t189010 = (G.RIM2_2973 + 262.0); (t189010 + (40.0 * num(({ const Value t189009[] = {sd_80210, Value(1986.0), Value((num(X_80206) / 16000.0))}; call(G.noise_269, undefined, t189009, uint32_t(3)); })))); }); (t189012 + (12.0 * num(({ const Value t189011[] = {sd_80210, Value(1987.0), Value((num(X_80206) / 3000.0))}; call(G.noise_269, undefined, t189011, uint32_t(3)); })))); }));
}
// smelter 94933
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81047 = c[0]; Value i_81048 = c[1]; Value T6_81049 = c[2]; 
Value g_81050 = ({ const Value t191154 = K2_81047; ({ const Value t191155[] = {Value(0.62), get(T6_81049, NM(302), SITE(120916))}; invoke(t191154, NM(34), SITE(120917), t191155, uint32_t(2)); }); }); Value P15_81051 = ({ const Value t191156[] = {K2_81047, T6_81049, made(SHAPE(1560), {g_81050, Value((less(({ const Value t191157 = T6_81049; ({ const Value t191158[] = {Value(1.0)}; invoke(t191157, NM(61), SITE(120918), t191158, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191156, uint32_t(3)); });
(void)({ const Value t191159 = P15_81051; ({ const Value t191160[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t191159, NM(487), SITE(120919), t191160, uint32_t(2)); }); });
(void)({ const Value t191161 = P15_81051; ({ const Value t191162[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t191161, NM(496), SITE(120920), t191162, uint32_t(6)); }); });
for (Walk t191163(listed({Value(104.0), Value(122.0), Value(138.0)})); t191163.next();) { Value b_81052 = t191163.now();
(void)({ const Value t191164 = P15_81051; ({ const Value t191165[] = {listed({listed({listed({Value((45.4 + ((num(b_81052) - 104.0) * 0.02))), b_81052}), listed({Value(55.0), b_81052})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_81051, NM(302), SITE(120921))))))}; invoke(t191164, NM(210), SITE(120922), t191165, uint32_t(3)); }); });
}
(void)({ const Value t191166 = P15_81051; ({ const Value t191167[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191166, NM(133), SITE(120923), t191167, uint32_t(4)); }); });
(void)({ const Value t191168 = P15_81051; ({ const Value t191169[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191168, NM(133), SITE(120924), t191169, uint32_t(4)); }); });
(void)({ const Value t191170 = P15_81051; ({ const Value t191171[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t191170, NM(499), SITE(120925), t191171, uint32_t(7)); }); });
for (Walk t191172(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_3006}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_3007}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_3006})})); t191172.next();) { const Value t191173 = listOf(t191172.now()); Value a2_81053 = element(t191173, 0.0); Value w_81054 = element(t191173, 1.0); Value h4_81055 = element(t191173, 2.0); Value q2_81056 = element(t191173, 3.0);
{
(void)({ const Value t191174 = P15_81051; ({ const Value t191175[] = {a2_81053, Value((-10.0)), w_81054, add(h4_81055, Value(10.0)), q2_81056}; invoke(t191174, NM(488), SITE(120926), t191175, uint32_t(5)); }); });
(void)({ const Value t191176 = P15_81051; ({ const Value t191177[] = {listed({listed({Value((num(a2_81053) - 1.0)), h4_81055}), listed({add(a2_81053, Value((num(w_81054) / 2.0))), add(h4_81055, Value((num(w_81054) * 0.16)))}), listed({add(add(a2_81053, w_81054), Value(1.0)), h4_81055})}), ({ const Value t191178 = q2_81056; ({ const Value t191179[] = {Value(function(w13272, "", 1, {}, 2))}; invoke(t191178, NM(16), SITE(120927), t191179, uint32_t(1)); }); })}; invoke(t191176, NM(487), SITE(120928), t191177, uint32_t(2)); }); });
(void)({ const Value t191180 = P15_81051; ({ const Value t191181[] = {add(a2_81053, Value((num(w_81054) * 0.7))), Value(0.0), Value((num(w_81054) * 0.3)), h4_81055, Value(0.14)}; invoke(t191180, NM(492), SITE(120929), t191181, uint32_t(5)); }); });
(void)({ const Value t191182 = P15_81051; ({ const Value t191183[] = {add(a2_81053, Value(2.0)), Value((num(h4_81055) * 0.4)), Value(double(i32((num(w_81054) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_81055) * 0.24)), Value(2.6), Value(2.4), add(get(i_81048, NM(516), SITE(120930)), a2_81053), made(SHAPE(519), {Value(0.9)})}; invoke(t191182, NM(495), SITE(120931), t191183, uint32_t(10)); }); });
}
}
(void)({ const Value t191184 = P15_81051; ({ const Value t191185[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t191184, NM(497), SITE(120932), t191185, uint32_t(5)); }); });
{ double e_81058 = 0.0;
for (; (e_81058 < 7.0); (e_81058 = (e_81058 + 1.0))) {
(void)({ const Value t191187 = P15_81051; ({ const Value t191188[] = {Value(((-34.0) + (e_81058 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t191187, NM(133), SITE(120933), t191188, uint32_t(4)); }); });
} }
(void)({ const Value t191189 = P15_81051; ({ const Value t191190[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t191189, NM(498), SITE(120934), t191190, uint32_t(5)); }); });
return undefined;
}
// guitar 95511
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81454 = c[0]; Value q2_81455 = c[1]; Value T6_81456 = c[2]; 
Value P15_81457 = f419(K2_81454, T6_81456, undefined);
(void)({ const Value t192196[] = {P15_81457, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_81455, NM(532), SITE(121586))}; call(G.rockOf_3039, undefined, t192196, uint32_t(6)); });
(void)({ const Value t192197[] = {K2_81454, q2_81455, Value(0.0), made(SHAPE(1968), {Value(1.0), TX(1205), TX(1204), Value(1.0), Value(2.0), TX(12887)})}; call(G.doer_3030, undefined, t192197, uint32_t(4)); });
(void)({ const Value t192198[] = {K2_81454, q2_81455, Value(2.6), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192198, uint32_t(5)); });
if (less(get(get(K2_81454, NM(207), SITE(121587)), NM(65), SITE(121588)), Value(0.5), 1)) {
(void)({ const Value t192199[] = {K2_81454, P15_81457, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_3040, undefined, t192199, uint32_t(5)); });
}
return undefined;
}
// weaver 95537
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81470 = c[0]; Value q2_81471 = c[1]; Value T6_81472 = c[2]; 
Value P15_81473 = f419(K2_81470, T6_81472, undefined);
(void)({ const Value t192217 = P15_81473; ({ const Value t192218[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t192217, NM(210), SITE(121594), t192218, uint32_t(3)); }); });
(void)({ const Value t192219 = P15_81473; ({ const Value t192220[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t192219, NM(487), SITE(121595), t192220, uint32_t(2)); }); });
(void)({ const Value t192221 = P15_81473; ({ const Value t192222[] = {({ const Value t192223 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t192224[] = {Value(function(w13346, "", 1, {}, 2))}; invoke(t192223, NM(16), SITE(121596), t192224, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t192221, NM(210), SITE(121597), t192222, uint32_t(3)); }); });
(void)({ const Value t192225 = P15_81473; ({ const Value t192226[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t192225, NM(488), SITE(121598), t192226, uint32_t(5)); }); });
(void)({ const Value t192227 = P15_81473; ({ const Value t192228[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t192227, NM(487), SITE(121599), t192228, uint32_t(3)); }); });
(void)({ const Value t192229 = P15_81473; ({ const Value t192230[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t192229, NM(487), SITE(121600), t192230, uint32_t(3)); }); });
if (truthy(({ const Value t192231[] = {K2_81470}; call(G.out5_3025, undefined, t192231, uint32_t(1)); }))) {
{
(void)({ const Value t192232[] = {K2_81470, q2_81471, Value(1.9), made(SHAPE(1970), {TX(1324), Value((-1.0)), TX(12888), TX(1428), TX(12889)})}; call(G.one7_3028, undefined, t192232, uint32_t(4)); });
(void)({ const Value t192233[] = {K2_81470, q2_81471, Value((-4.4)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192233, uint32_t(5)); });
(void)({ const Value t192234[] = {K2_81470, q2_81471, Value((-5.4)), made(SHAPE(277), {Value(1.0), TX(1079)}), Value(2.0)}; call(G.one7_3028, undefined, t192234, uint32_t(5)); });
}
}
return undefined;
}
// function 96031
Value w13400(const Call& c) { (void)c;     Value a2_81769 = c[0]; 
return listed({listed({a2_81769, Value(0.0)}), listed({a2_81769, Value(0.96)})});
}
// cattleherd 96344
Value w13437(const Call& c) { (void)c;     Value K2_81972 = c[0]; Value q2_81973 = c[1]; 
(void)({ const Value t193450 = K2_81972; ({ const Value t193451[] = {q2_81973, TX(11680), made(SHAPE(1516), {Value(10.0), Value(26.0), listed({listed({TX(1437)}), listed({TX(12964)}), listed({TX(12965), TX(12540)}), listed({TX(12917)})})})}; invoke(t193450, NM(1579), SITE(122339), t193451, uint32_t(3)); }); });
return undefined;
}
// javelinas 96464
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82044 = c[0]; Value q2_82045 = c[1]; Value T6_82046 = c[2]; 
(void)({ const Value t193685[] = {K2_82044, q2_82045, TX(81), Value((4.0 + double(i32((num(({ const Value t193686 = T6_82046; ({ const Value t193687[] = {Value(1.0)}; invoke(t193686, NM(61), SITE(122503), t193687, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(2013), {listed({TX(12968), TX(12969)}), Value(0.72), TX(12970)})}; call(G.flock_3038, undefined, t193685, uint32_t(6)); });
return undefined;
}
// mopane 97963
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82745 = c[0]; 
Value L5_82747 = Value(array()); Value W9_82748 = Value(array());
{ double i_82750 = 0.0;
for (; (i_82750 < 5.0); (i_82750 = (i_82750 + 1.0))) {
{
double a2_82751 = ((-0.7) + ((1.4 * i_82750) / 4.0)); double x_82752 = (std::sin(a2_82751) * 0.6); double y_82753 = (0.5 + ((0.34 * std::cos(a2_82751)) * num(f13565((3.0 + i_82750), s2_82745))));
(void)({ const Value t195178 = W9_82748; ({ const Value t195179[] = {({ const Value t195180[] = {Value(0.0), Value(0.0), Value((x_82752 * 0.8)), Value(y_82753), Value(0.016), Value(0.008)}; call(G.stick2_3079, undefined, t195180, uint32_t(6)); })}; invoke(t195178, NM(2), SITE(123331), t195179, uint32_t(1)); }); });
(void)({ const Value t195181 = L5_82747; ({ const Value t195182[] = {({ const Value t195183[] = {Value(({ double t195184 = (num(s2_82745) * 5.0); (t195184 + i_82750); })), Value(x_82752), Value((y_82753 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f13565((9.0 + i_82750), s2_82745))))), Value(12.0), Value(0.2)}; call(G.lobe_3080, undefined, t195183, uint32_t(7)); })}; invoke(t195181, NM(2), SITE(123332), t195182, uint32_t(1)); }); });
}
} }
return ({ const Value t195185[] = {({ const Value t195186[] = {L5_82747, W9_82748}; call(G.many2_3078, undefined, t195186, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195185, uint32_t(2)); });
}
// camel 98037
Value w13578(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195256[] = {Value(6.0), G.camel_3088}; call(G.set6_3077, undefined, t195256, uint32_t(2)); });
}
// springboks 98501
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83089 = c[0]; Value q2_83090 = c[1]; Value T6_83091 = c[2]; 
Value n3_83092 = ({ const Value t195680[] = {T6_83091, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_3122, undefined, t195680, uint32_t(4)); });
(void)f3004(K2_83089, q2_83090, T6_83091, TX(13043), n3_83092, 28.0, undefined);
double t_83093 = Jmod(num(({ double t195683 = (num(get(K2_83089, NM(507), SITE(123574))) * 0.045); add(Value(t195683), ({ const Value t195681 = T6_83091; ({ const Value t195682[] = {Value(3.0)}; invoke(t195681, NM(61), SITE(123575), t195682, uint32_t(1)); }); })); })), 1.0);
if ((t_83093 < 0.3)) {
{ double j_83094 = 0.0;
for (; (j_83094 < 3.0); (j_83094 = (j_83094 + 1.0))) {
{
double d_83095 = (less(({ const Value t195685 = T6_83091; ({ const Value t195686[] = {Value(4.0)}; invoke(t195685, NM(61), SITE(123576), t195686, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_83096 = (((t_83093 / 0.3) * 60.0) + (j_83094 * (-3.6))); double h4_83097 = std::fabs(std::sin(({ double t195687 = (num(get(K2_83089, NM(507), SITE(123577))) * 3.6); (t195687 + j_83094); })));
if (((a2_83096 > 0.0) && (a2_83096 < 52.0))) {
(void)({ const Value t195688 = K2_83089; ({ const Value t195689[] = {TX(13043), add(get(q2_83090, NM(103), SITE(123578)), Value((d_83095 * (a2_83096 - 26.0)))), Value((num(get(q2_83090, NM(522), SITE(123579))) - 1.0)), made(SHAPE(2041), {Value(d_83095), Value((1.5 * h4_83097)), ({ 0.0; undefined; })})}; invoke(t195688, NM(1161), SITE(123580), t195689, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 100229
Value w13834(const Call& c) { (void)c;   const Value K2_84014 = c.fn->held_()[0]; const Value i_84015 = c.fn->held_()[1];  Value o_84040 = c[0]; Value z_84041 = c[1]; Value H7_84042 = c[2]; 
return ({ const Value t198679 = K2_84014; ({ const Value t198680[] = {o_84040, z_84041, (less(z_84041, Value(52.0), 0) ? H7_84042 : Value(function(w13835, "", 0, {K2_84014, i_84015}, 2)))}; invoke(t198679, NM(1604), SITE(125574), t198680, uint32_t(3)); }); });
}
// function 100467
Value w13869(const Call& c) { (void)c;     Value v_84134 = c[0]; 
return Value((num(v_84134) * 0.88));
}
// curve 100932
Value w13930(const Call& c) { (void)c;   const Value c2_84318 = c.fn->held_()[0]; const Value X_84319 = c.fn->held_()[1]; const Value Y_84320 = c.fn->held_()[2]; const Value ink2_84316 = c.fn->held_()[3]; const Value x_84313 = c.fn->held_()[4]; const Value m3_84315 = c.fn->held_()[5]; const Value dir_84317 = c.fn->held_()[6]; const Value y_84314 = c.fn->held_()[7];  Value l_84333 = c[0]; Value f3_84334 = c[1]; Value t199548 = c[2]; if (t199548.undef()) t199548 = Value(true); Value s2_84335 = t199548; 
(void)({ const Value t199549 = c2_84318; invoke(t199549, NM(119), SITE(126085), nullptr, uint32_t(0)); });
(void)({ const Value t199550 = c2_84318; ({ const Value t199551[] = {f13926(element(element(l_84333, 0.0), 0.0), x_84313, m3_84315, dir_84317), Value(f13927(element(element(l_84333, 0.0), 1.0), y_84314, m3_84315))}; invoke(t199550, NM(326), SITE(126086), t199551, uint32_t(2)); }); });
{ double i_84336 = 1.0;
for (; ({ double t199553 = i_84336; less(Value(t199553), lengthOf(l_84333, SITE(126087)), 0); }); (i_84336 = (i_84336 + 1.0))) {
{
Value q2_84337 = element(l_84333, i_84336);
if (less(lengthOf(q2_84337, SITE(126088)), Value(2.0), 1)) { (void)({ const Value t199554 = c2_84318; ({ const Value t199555[] = {f13926(element(q2_84337, 0.0), x_84313, m3_84315, dir_84317), Value(f13927(element(q2_84337, 1.0), y_84314, m3_84315)), f13926(element(q2_84337, 2.0), x_84313, m3_84315, dir_84317), Value(f13927(element(q2_84337, 3.0), y_84314, m3_84315))}; invoke(t199554, NM(327), SITE(126089), t199555, uint32_t(4)); }); });
 } else { (void)({ const Value t199556 = c2_84318; ({ const Value t199557[] = {f13926(element(q2_84337, 0.0), x_84313, m3_84315, dir_84317), Value(f13927(element(q2_84337, 1.0), y_84314, m3_84315))}; invoke(t199556, NM(276), SITE(126090), t199557, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_84334)) {
{
(void)({ const Value t199558 = c2_84318; invoke(t199558, NM(277), SITE(126091), nullptr, uint32_t(0)); });
(void)({ const Value t199559 = f3_84334; set(c2_84318, NM(27), t199559, SITE(126092)); t199559; });
(void)({ const Value t199560 = c2_84318; invoke(t199560, NM(204), SITE(126093), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84335)) {
{
(void)({ const Value t199561 = (equal(s2_84335, Value(true)) ? ink2_84316 : s2_84335); set(c2_84318, NM(289), t199561, SITE(126094)); t199561; });
(void)({ const Value t199562 = c2_84318; invoke(t199562, NM(291), SITE(126095), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// groves2 103718
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value X_85810 = c[0]; Value z_85811 = c[1]; Value base11_85812 = c[2]; Value k_85813 = c[3]; Value sd_85814 = c[4]; 
double n3_85815 = ({ double t203358 = (num(({ const Value t203356[] = {sd_85814, k_85813, Value((num(X_85810) / ((num(z_85811) * 0.42) + 200.0)))}; call(G.noise_269, undefined, t203356, uint32_t(3)); })) * 0.65); (t203358 + (num(({ const Value t203357[] = {sd_85814, add(k_85813, Value(40.0)), Value((num(X_85810) / ((num(z_85811) * 0.15) + 60.0)))}; call(G.noise_269, undefined, t203357, uint32_t(3)); })) * 0.35)); }); double off3_85816 = Jmax(0.0, (num(z_85811) - 46.0)); double r4_85817 = (1.06 - Jhypot(num(({ const Value t203359[] = {sd_85814, add(k_85813, Value(100.0)), Value((num(X_85810) / ((num(z_85811) * 0.3) + 420.0)))}; call(G.noise_269, undefined, t203359, uint32_t(3)); })), 0.18));
return Value(({ double t203360 = ((num(base11_85812) - 0.6) + ((Jmin(off3_85816, 1500.0) * 0.045) * (0.3 + n3_85815))); (t203360 + (less(z_85811, Value(2500.0), 0) ? 0.0 : ((((less(z_85811, Value(9000.0), 0) ? 130.0 : 460.0) * r4_85817) * r4_85817) + (60.0 * n3_85815)))); }));
}
// jeeps 104555
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86018 = c[0]; Value i_86019 = c[1]; Value T6_86020 = c[2]; 
const Value t204044 = T6_86020; needObject(t204044); Value r4_86021 = get(t204044, NM(61), SITE(128887)); Value H7_86022 = Value(function(w14164, "H7", 1, {K2_86018, i_86019}, 2)); double n3_86023 = (5.0 + double(i32((num(({ const Value t204045[] = {Value(1.0)}; call(r4_86021, undefined, t204045, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_86024 = ({ const Value t204046[] = {K2_86018, T6_86020}; call(G.P0_3278, undefined, t204046, uint32_t(2)); });
{ double e_86026 = 0.0;
for (; (e_86026 < n3_86023); (e_86026 = (e_86026 + 1.0))) {
(void)({ const Value t204048 = K2_86018; ({ const Value t204049[] = {made(SHAPE(521), {TX(186), Value(({ double t204050 = (num(get(i_86019, NM(103), SITE(128888))) - 13.0); (t204050 + (e_86026 * 5.6)); })), Value((less(({ const Value t204051[] = {Value(2.0)}; call(r4_86021, undefined, t204051, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t204053 = listed({TX(13170), TX(13171), TX(13172), TX(13173), TX(13174), TX(13175), TX(11762)}); element(t204053, Jmod(num(({ double t204052 = e_86026; add(Value(t204052), get(i_86019, NM(516), SITE(128889))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_86019, NM(522), SITE(128890)), H7_86022}; invoke(t204048, NM(1604), SITE(128891), t204049, uint32_t(3)); }); });
} }
(void)({ const Value t204054 = P15_86024; ({ const Value t204055[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t204056 = T6_86020; ({ const Value t204057[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t204056, NM(484), SITE(128892), t204057, uint32_t(1)); }); })}; invoke(t204054, NM(487), SITE(128893), t204055, uint32_t(2)); }); });
(void)({ const Value t204058 = P15_86024; ({ const Value t204059[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t204060 = T6_86020; ({ const Value t204061[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t204060, NM(484), SITE(128894), t204061, uint32_t(1)); }); })}; invoke(t204058, NM(488), SITE(128895), t204059, uint32_t(5)); }); });
(void)({ const Value t204062 = K2_86018; ({ const Value t204063[] = {Value((num(get(i_86019, NM(103), SITE(128896))) - 19.0)), Value((num(get(i_86019, NM(522), SITE(128897))) - 0.6)), ({ Obj* t204064 = object(3); copyInto(t204064, ({ const Value t204065 = K2_86018; ({ const Value t204066[] = {get(i_86019, NM(516), SITE(128898))}; invoke(t204065, NM(578), SITE(128899), t204066, uint32_t(1)); }); })); t204064->put(NM(84), TX(1078)); t204064->put(NM(370), Value((-1.0))); Value{t204064}; })}; invoke(t204062, NM(579), SITE(128900), t204063, uint32_t(3)); }); });
{ double e_86027 = 0.0;
for (; (e_86027 < 2.0); (e_86027 = (e_86027 + 1.0))) {
(void)({ const Value t204068 = K2_86018; ({ const Value t204069[] = {Value(({ double t204070 = (num(get(i_86019, NM(103), SITE(128901))) - 15.5); (t204070 + (e_86027 * 1.2)); })), Value((num(get(i_86019, NM(522), SITE(128902))) - 1.4)), ({ Obj* t204071 = object(3); copyInto(t204071, ({ const Value t204072 = K2_86018; ({ const Value t204073[] = {({ Value t204074 = add(get(i_86019, NM(516), SITE(128903)), Value(2.0)); add(t204074, Value(e_86027)); })}; invoke(t204072, NM(578), SITE(128904), t204073, uint32_t(1)); }); })); t204071->put(NM(361), (truthy(e_86027) ? TX(1417) : TX(509))); t204071->put(NM(370), Value(1.0)); Value{t204071}; })}; invoke(t204068, NM(579), SITE(128905), t204069, uint32_t(3)); }); });
} }
if (less(get(get(K2_86018, NM(207), SITE(128906)), NM(65), SITE(128907)), Value(0.01), 1)) {
(void)({ const Value t204075[] = {K2_86018, P15_86024, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM16_3275, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204075, uint32_t(6)); });
}
return undefined;
}
// toddyman 105201
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86502 = c[0]; Value q2_86503 = c[1]; Value T6_86504 = c[2]; 
Value P15_86505 = ({ const Value t205478[] = {K2_86502, get(T6_86504, NM(7), SITE(129734)), get(T6_86504, NM(8), SITE(129735)), get(T6_86504, NM(302), SITE(129736)), get(T6_86504, NM(190), SITE(129737))}; call(G.pen5_3198, undefined, t205478, uint32_t(5)); }); Value f3_86506 = get(T6_86504, NM(204), SITE(129738)); const Value t205479 = K2_86502; needObject(t205479); Value c2_86507 = get(t205479, NM(186), SITE(129739)); double H7_86508 = 13.0; double u_86509 = (0.5 + (0.42 * std::sin(({ double t205482 = (num(get(K2_86502, NM(507), SITE(129740))) * 0.07); (t205482 + (num(({ const Value t205480 = T6_86504; ({ const Value t205481[] = {Value(1.0)}; invoke(t205480, NM(61), SITE(129741), t205481, uint32_t(1)); }); })) * 6.0)); })))); double s2_86510 = (0.1 * std::sin((num(get(K2_86502, NM(507), SITE(129742))) * 1.4))); double y_86511 = ((H7_86508 * 0.84) * u_86509);
(void)({ const Value t205483 = c2_86507; invoke(t205483, NM(119), SITE(129743), nullptr, uint32_t(0)); });
(void)({ const Value t205484 = K2_86502; ({ const Value t205485[] = {c2_86507, element(get(get(K2_86502, NM(508), SITE(129744)), NM(3335), SITE(129745)), 1.0), get(T6_86504, NM(7), SITE(129746)), get(T6_86504, NM(8), SITE(129747)), Value((H7_86508 * num(get(T6_86504, NM(302), SITE(129748)))))}; invoke(t205484, NM(509), SITE(129749), t205485, uint32_t(5)); }); });
(void)({ const Value t205487 = ({ const Value t205486[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_86506, undefined, t205486, uint32_t(1)); }); set(c2_86507, NM(27), t205487, SITE(129750)); t205487; });
(void)({ const Value t205488 = c2_86507; invoke(t205488, NM(204), SITE(129751), nullptr, uint32_t(0)); });
(void)({ const Value t205491 = ({ const Value t205489 = K2_86502; ({ const Value t205490[] = {get(K2_86502, NM(49), SITE(129752)), Value(0.5)}; invoke(t205489, NM(479), SITE(129753), t205490, uint32_t(2)); }); }); set(c2_86507, NM(289), t205491, SITE(129754)); t205491; });
(void)({ const Value t205492 = c2_86507; invoke(t205492, NM(291), SITE(129755), nullptr, uint32_t(0)); });
(void)({ const Value t205493 = c2_86507; invoke(t205493, NM(119), SITE(129756), nullptr, uint32_t(0)); });
(void)({ const Value t205494 = K2_86502; ({ const Value t205495[] = {c2_86507, get(element(get(get(K2_86502, NM(508), SITE(129757)), NM(3335), SITE(129758)), 1.0), NM(52), SITE(129759)), get(T6_86504, NM(7), SITE(129760)), get(T6_86504, NM(8), SITE(129761)), Value((H7_86508 * num(get(T6_86504, NM(302), SITE(129762)))))}; invoke(t205494, NM(509), SITE(129763), t205495, uint32_t(5)); }); });
(void)({ const Value t205497 = ({ const Value t205496[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_86506, undefined, t205496, uint32_t(1)); }); set(c2_86507, NM(27), t205497, SITE(129764)); t205497; });
(void)({ const Value t205498 = c2_86507; invoke(t205498, NM(204), SITE(129765), nullptr, uint32_t(0)); });
(void)({ const Value t205499 = P15_86505; ({ const Value t205500[] = {({ Arr* t205501 = array(2); t205501->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H7_86508 * 0.82))})})); spread(t205501, ({ const Value t205502 = global(NM(122), SITE(129766)); ({ const Value t205503[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w14218, "", 2, {}, 2))}; invoke(t205502, NM(123), SITE(129767), t205503, uint32_t(2)); }); })); Value{t205501}; }), ({ const Value t205504[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_86506, undefined, t205504, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_86504, NM(302), SITE(129768))))))}; invoke(t205499, NM(210), SITE(129769), t205500, uint32_t(3)); }); });
(void)({ const Value t205505 = P15_86505; ({ const Value t205506[] = {listed({listed({listed({Value(0.34), Value((y_86511 + 0.8))}), listed({Value(0.52), Value(((y_86511 + 0.4) + s2_86510))}), listed({Value(0.36), Value((y_86511 + s2_86510))})}), listed({listed({Value(0.34), Value((y_86511 + 0.8))}), listed({Value(0.5), Value(((y_86511 + 0.3) - s2_86510))}), listed({Value(0.34), Value(((y_86511 - 0.1) - s2_86510))})}), listed({listed({Value(0.42), Value((y_86511 + 1.3))}), listed({Value(0.3), Value(((y_86511 + 1.6) + s2_86510))})})}), ({ const Value t205507[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_86506, undefined, t205507, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_86504, NM(302), SITE(129770))))))}; invoke(t205505, NM(210), SITE(129771), t205506, uint32_t(3)); }); });
(void)({ const Value t205508 = P15_86505; ({ const Value t205509[] = {listed({listed({Value(0.3), Value((y_86511 + 0.8))}), listed({Value(0.34), Value((y_86511 + 1.4))}), listed({Value(0.6), Value((y_86511 + 1.4))}), listed({Value(0.56), Value((y_86511 + 0.8))})}), ({ const Value t205510[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_86506, undefined, t205510, uint32_t(1)); })}; invoke(t205508, NM(487), SITE(129772), t205509, uint32_t(2)); }); });
(void)({ const Value t205511 = P15_86505; ({ const Value t205512[] = {Value(0.42), Value((y_86511 + 1.58)), Value(0.12), ({ const Value t205513[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_86506, undefined, t205513, uint32_t(1)); })}; invoke(t205511, NM(349), SITE(129773), t205512, uint32_t(4)); }); });
(void)({ const Value t205514 = P15_86505; ({ const Value t205515[] = {Value(0.7), Value((y_86511 + 0.74)), Value(0.16), ({ const Value t205516[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_86506, undefined, t205516, uint32_t(1)); })}; invoke(t205514, NM(349), SITE(129774), t205515, uint32_t(4)); }); });
{ double e_86514 = 0.0;
for (; (e_86514 < 4.0); (e_86514 = (e_86514 + 1.0))) {
(void)({ const Value t205518 = P15_86505; ({ const Value t205519[] = {Value(((-1.8) + (e_86514 * 0.36))), Value(0.17), Value(0.17), ({ const Value t205520[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_86506, undefined, t205520, uint32_t(1)); })}; invoke(t205518, NM(349), SITE(129775), t205519, uint32_t(4)); }); });
} }
(void)({ const Value t205521 = K2_86502; ({ const Value t205522[] = {Value((num(get(q2_86503, NM(103), SITE(129776))) - 2.8)), get(q2_86503, NM(522), SITE(129777)), ({ Obj* t205523 = object(3); copyInto(t205523, ({ const Value t205524 = K2_86502; ({ const Value t205525[] = {get(q2_86503, NM(532), SITE(129778))}; invoke(t205524, NM(578), SITE(129779), t205525, uint32_t(1)); }); })); t205523->put(NM(361), TX(1324)); t205523->put(NM(370), Value(1.0)); Value{t205523}; })}; invoke(t205521, NM(579), SITE(129780), t205522, uint32_t(3)); }); });
return undefined;
}
// S14 105368
Value w14234(const Call& c) { (void)c;     Value w_86635 = c[0]; Value d_86636 = c[1]; Value h4_86637 = c[2]; Value at19_86638 = c[3]; Value m3_86639 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_86635, d_86636, h4_86637}), at19_86638, m3_86639});
}
// function 106315
Value w14300(const Call& c) { (void)c;     Value __87066 = c[0]; Value e_87067 = c[1]; 
return listed({Value(((-20.5) + (num(e_87067) * 6.6))), Value(2.2)});
}
// species 107400
Value w14403(const Call& c) { (void)c;     Value r4_87609 = c[0]; 
return (less(r4_87609, Value(0.4), 0) ? listed({TX(2230), Value(4.0), Value(7.0)}) : (less(r4_87609, Value(0.64), 0) ? listed({TX(2178), Value(5.0), Value(9.0)}) : (less(r4_87609, Value(0.84), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : listed({TX(2017), Value(0.8), Value(1.8)}))));
}
// species 107441
Value w14404(const Call& c) { (void)c;     Value r4_87610 = c[0]; 
return (less(r4_87610, Value(0.34), 0) ? listed({TX(2178), Value(5.0), Value(9.0)}) : (less(r4_87610, Value(0.62), 0) ? listed({TX(2177), Value(6.0), Value(10.0)}) : (less(r4_87610, Value(0.8), 0) ? listed({TX(13092), Value(6.0), Value(11.0)}) : listed({TX(2230), Value(3.0), Value(5.0)}))));
}
// pier 110113
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88204 = c[0]; Value i_88205 = c[1]; Value T6_88206 = c[2]; 
const Value t209594 = K2_88204; needObject(t209594); Value c2_88207 = get(t209594, NM(186), SITE(132101)); Value css12_88208 = get(t209594, NM(479), SITE(132102)); Value L5_88209 = get(t209594, NM(207), SITE(132103)); Value ink2_88211 = get(T6_88206, NM(49), SITE(132104));
(void)({ const double t209595 = 0.9; set(c2_88207, NM(290), Value(t209595), SITE(132105)); t209595; });
(void)({ const Value t209596 = ink2_88211; set(c2_88207, NM(289), t209596, SITE(132106)); t209596; });
Value Z7_88213 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D11_88214 = 5.2;
{ double e_88222 = (num(lengthOf(Z7_88213, SITE(132107))) - 1.0);
for (; (e_88222 >= 0.0); (e_88222 = (e_88222 - 1.0))) {
{
Value z_88223 = element(Z7_88213, e_88222); double m3_88224 = ({ Value t209598 = get(K2_88204, NM(116), SITE(132108)); (num(t209598) / num(add(z_88223, get(K2_88204, NM(517), SITE(132109))))); });
(void)({ const Value t209599 = c2_88207; invoke(t209599, NM(119), SITE(132110), nullptr, uint32_t(0)); });
for (Walk t209600(listed({Value((-2.6)), Value(2.6)})); t209600.next();) { Value x_88225 = t209600.now();
{
const Value t209601 = listOf(f14599(z_88223, x_88225, Value(D11_88214), K2_88204, i_88205)); Value px3_88226 = element(t209601, 0.0); Value py2_88227 = element(t209601, 1.0); const Value t209602 = listOf(f14599(z_88223, x_88225, Value((less(z_88223, Value(112.0), 0) ? 0.8 : 0.0)), K2_88204, i_88205)); Value y02_88228 = element(t209602, 1.0);
(void)({ const Value t209603 = c2_88207; ({ const Value t209604[] = {Value((num(px3_88226) - (0.22 * m3_88224))), py2_88227, Value((0.44 * m3_88224)), Value((num(y02_88228) - num(py2_88227)))}; invoke(t209603, NM(120), SITE(132111), t209604, uint32_t(4)); }); });
}
}
(void)({ const Value t209605 = f14600(z_88223, css12_88208, K2_88204, L5_88209); set(c2_88207, NM(27), t209605, SITE(132112)); t209605; });
(void)({ const Value t209606 = c2_88207; invoke(t209606, NM(204), SITE(132113), nullptr, uint32_t(0)); });
(void)({ const Value t209607 = c2_88207; invoke(t209607, NM(291), SITE(132114), nullptr, uint32_t(0)); });
(void)({ const Value t209608 = c2_88207; invoke(t209608, NM(119), SITE(132115), nullptr, uint32_t(0)); });
for (Walk t209609(listed({Value((-1.0)), Value(1.0)})); t209609.next();) { Value d_88229 = t209609.now();
{
(void)({ const Value t209610 = c2_88207; ({ Arr* t209611 = array(1); spread(t209611, f14599(z_88223, Value(((-2.6) * num(d_88229))), Value(1.6), K2_88204, i_88205)); const Value t209611r = invoke(t209610, NM(326), SITE(132116), t209611->a, uint32_t(t209611->n)); keep(t209611); t209611r; }); });
(void)({ const Value t209612 = c2_88207; ({ Arr* t209613 = array(1); spread(t209613, f14599(z_88223, Value((2.6 * num(d_88229))), Value((D11_88214 - 0.8)), K2_88204, i_88205)); const Value t209613r = invoke(t209612, NM(276), SITE(132117), t209613->a, uint32_t(t209613->n)); keep(t209613); t209613r; }); });
}
}
(void)({ const Value t209614 = c2_88207; invoke(t209614, NM(291), SITE(132118), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t209615 = c2_88207; invoke(t209615, NM(119), SITE(132119), nullptr, uint32_t(0)); });
(void)({ const Value t209616 = c2_88207; ({ Arr* t209617 = array(1); spread(t209617, f14599(element(Z7_88213, 0.0), Value((-3.0)), Value(D11_88214), K2_88204, i_88205)); const Value t209617r = invoke(t209616, NM(326), SITE(132120), t209617->a, uint32_t(t209617->n)); keep(t209617); t209617r; }); });
(void)({ const Value t209618 = c2_88207; ({ Arr* t209619 = array(1); spread(t209619, f14599(Value(330.0), Value((-3.0)), Value(D11_88214), K2_88204, i_88205)); const Value t209619r = invoke(t209618, NM(276), SITE(132121), t209619->a, uint32_t(t209619->n)); keep(t209619); t209619r; }); });
(void)({ const Value t209620 = c2_88207; ({ Arr* t209621 = array(1); spread(t209621, f14599(Value(330.0), Value(3.0), Value(D11_88214), K2_88204, i_88205)); const Value t209621r = invoke(t209620, NM(276), SITE(132122), t209621->a, uint32_t(t209621->n)); keep(t209621); t209621r; }); });
(void)({ const Value t209622 = c2_88207; ({ Arr* t209623 = array(1); spread(t209623, f14599(element(Z7_88213, 0.0), Value(3.0), Value(D11_88214), K2_88204, i_88205)); const Value t209623r = invoke(t209622, NM(276), SITE(132123), t209623->a, uint32_t(t209623->n)); keep(t209623); t209623r; }); });
(void)({ const Value t209624 = c2_88207; invoke(t209624, NM(277), SITE(132124), nullptr, uint32_t(0)); });
(void)({ const Value t209625 = f14600(Value(110.0), css12_88208, K2_88204, L5_88209); set(c2_88207, NM(27), t209625, SITE(132125)); t209625; });
(void)({ const Value t209626 = c2_88207; invoke(t209626, NM(204), SITE(132126), nullptr, uint32_t(0)); });
(void)({ const Value t209627 = c2_88207; invoke(t209627, NM(291), SITE(132127), nullptr, uint32_t(0)); });
(void)({ const Value t209628 = c2_88207; invoke(t209628, NM(119), SITE(132128), nullptr, uint32_t(0)); });
for (Walk t209629(listed({Value((-3.0)), Value(3.0)})); t209629.next();) { Value x_88230 = t209629.now();
for (Walk t209630(listed({Value(0.55), Value(1.1)})); t209630.next();) { Value h4_88231 = t209630.now();
{
(void)({ const Value t209631 = c2_88207; ({ Arr* t209632 = array(1); spread(t209632, ({ Value t209633 = element(Z7_88213, 0.0); f14599(t209633, x_88230, add(Value(D11_88214), h4_88231), K2_88204, i_88205); })); const Value t209632r = invoke(t209631, NM(326), SITE(132129), t209632->a, uint32_t(t209632->n)); keep(t209632); t209632r; }); });
(void)({ const Value t209634 = c2_88207; ({ Arr* t209635 = array(1); spread(t209635, f14599(Value(330.0), x_88230, add(Value(D11_88214), h4_88231), K2_88204, i_88205)); const Value t209635r = invoke(t209634, NM(276), SITE(132130), t209635->a, uint32_t(t209635->n)); keep(t209635); t209635r; }); });
}
}
}
for (Walk t209636(Z7_88213); t209636.next();) { Value z_88232 = t209636.now();
for (Walk t209637(listed({Value((-3.0)), Value(3.0)})); t209637.next();) { Value x_88233 = t209637.now();
{
(void)({ const Value t209638 = c2_88207; ({ Arr* t209639 = array(1); spread(t209639, f14599(z_88232, x_88233, Value(D11_88214), K2_88204, i_88205)); const Value t209639r = invoke(t209638, NM(326), SITE(132131), t209639->a, uint32_t(t209639->n)); keep(t209639); t209639r; }); });
(void)({ const Value t209640 = c2_88207; ({ Arr* t209641 = array(1); spread(t209641, f14599(z_88232, x_88233, Value((D11_88214 + 1.1)), K2_88204, i_88205)); const Value t209641r = invoke(t209640, NM(276), SITE(132132), t209641->a, uint32_t(t209641->n)); keep(t209641); t209641r; }); });
}
}
}
(void)({ const Value t209642 = c2_88207; invoke(t209642, NM(291), SITE(132133), nullptr, uint32_t(0)); });
Value E2_88215 = ({ const Value t209643[] = {K2_88204, ({ const Value t209644 = K2_88204; ({ const Value t209645[] = {get(i_88205, NM(103), SITE(132134)), Value(330.0)}; invoke(t209644, NM(523), SITE(132135), t209645, uint32_t(2)); }); }), ({ const Value t209646 = K2_88204; ({ const Value t209647[] = {Value(D11_88214), Value(330.0)}; invoke(t209646, NM(524), SITE(132136), t209647, uint32_t(2)); }); }), Value(({ Value t209648 = get(K2_88204, NM(116), SITE(132137)); (num(t209648) / num(add(Value(330.0), get(K2_88204, NM(517), SITE(132138))))); })), ink2_88211}; call(G.pen5_3198, undefined, t209643, uint32_t(5)); }); Value mat5_88216 = get(T6_88206, NM(484), SITE(132139));
(void)({ const Value t209649 = E2_88215; ({ const Value t209650[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t209651[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88216, undefined, t209651, uint32_t(1)); })}; invoke(t209649, NM(488), SITE(132140), t209650, uint32_t(5)); }); });
(void)({ const Value t209652 = E2_88215; ({ const Value t209653[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t209654[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_88216, undefined, t209654, uint32_t(1)); })}; invoke(t209652, NM(488), SITE(132141), t209653, uint32_t(5)); }); });
(void)({ const Value t209655 = E2_88215; ({ const Value t209656[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t209657[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_88216, undefined, t209657, uint32_t(1)); })}; invoke(t209655, NM(487), SITE(132142), t209656, uint32_t(2)); }); });
(void)({ const Value t209658 = E2_88215; ({ const Value t209659[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209660[] = {K2_88204, ({ const Value t209661 = T6_88206; ({ const Value t209662[] = {Value(2.0)}; invoke(t209661, NM(61), SITE(132143), t209662, uint32_t(1)); }); })}; call(G.pane7_3197, undefined, t209660, uint32_t(2)); })}; invoke(t209658, NM(488), SITE(132144), t209659, uint32_t(5)); }); });
(void)({ const Value t209663 = E2_88215; ({ const Value t209664[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209665[] = {K2_88204, ({ const Value t209666 = T6_88206; ({ const Value t209667[] = {Value(3.0)}; invoke(t209666, NM(61), SITE(132145), t209667, uint32_t(1)); }); })}; call(G.pane7_3197, undefined, t209665, uint32_t(2)); })}; invoke(t209663, NM(488), SITE(132146), t209664, uint32_t(5)); }); });
{ double e_88234 = 3.0;
for (; (e_88234 >= 0.0); (e_88234 = (e_88234 - 1.0))) {
{
double z_88235 = (104.0 + (40.0 * e_88234)); double m3_88236 = ({ Value t209669 = get(K2_88204, NM(116), SITE(132147)); (num(t209669) / num(add(Value(z_88235), get(K2_88204, NM(517), SITE(132148))))); }); const Value t209670 = listOf(f14599(Value(z_88235), Value(2.3), Value(D11_88214), K2_88204, i_88205)); Value x_88237 = element(t209670, 0.0); Value y_88238 = element(t209670, 1.0);
if ((less(({ const Value t209671 = T6_88206; ({ const Value t209672[] = {Value((20.0 + e_88234))}; invoke(t209671, NM(61), SITE(132149), t209672, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_88209, NM(65), SITE(132150)), Value(0.9), 0))) {
{
Value Q6_88239 = ({ const Value t209673[] = {K2_88204, x_88237, y_88238, Value(m3_88236), ink2_88211}; call(G.pen5_3198, undefined, t209673, uint32_t(5)); });
(void)({ const Value t209674 = Q6_88239; ({ const Value t209675[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t209676[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_88216, undefined, t209676, uint32_t(1)); }), Value(false)}; invoke(t209674, NM(488), SITE(132151), t209675, uint32_t(6)); }); });
(void)({ const Value t209677 = Q6_88239; ({ const Value t209678[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t209679[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_88216, undefined, t209679, uint32_t(1)); }), Value(false)}; invoke(t209677, NM(349), SITE(132152), t209678, uint32_t(5)); }); });
(void)({ const Value t209680 = Q6_88239; ({ const Value t209681[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t209682[] = {({ Value t209684 = G.SHADE_3441; element(t209684, Jmod(num(({ Value t209683 = get(i_88205, NM(516), SITE(132153)); add(t209683, Value(e_88234)); })), 6.0)); })}; call(mat5_88216, undefined, t209682, uint32_t(1)); }), Value(false)}; invoke(t209680, NM(488), SITE(132154), t209681, uint32_t(6)); }); });
(void)({ const Value t209685 = Q6_88239; ({ const Value t209686[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D11_88214))})})}), ({ const Value t209687[] = {get(K2_88204, NM(49), SITE(132155)), Value(0.5)}; call(css12_88208, undefined, t209687, uint32_t(2)); }), Value(0.7)}; invoke(t209685, NM(210), SITE(132156), t209686, uint32_t(3)); }); });
}
}
}
} }
Value F6_88217 = ({ const Value t209688[] = {K2_88204, ({ const Value t209689 = K2_88204; ({ const Value t209690[] = {get(i_88205, NM(103), SITE(132157)), Value(96.0)}; invoke(t209689, NM(523), SITE(132158), t209690, uint32_t(2)); }); }), ({ const Value t209691 = K2_88204; ({ const Value t209692[] = {Value(D11_88214), Value(96.0)}; invoke(t209691, NM(524), SITE(132159), t209692, uint32_t(2)); }); }), Value(({ Value t209693 = get(K2_88204, NM(116), SITE(132160)); (num(t209693) / num(add(Value(96.0), get(K2_88204, NM(517), SITE(132161))))); })), ink2_88211}; call(G.pen5_3198, undefined, t209688, uint32_t(5)); });
(void)({ const Value t209694 = F6_88217; ({ const Value t209695[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t209696[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_88216, undefined, t209696, uint32_t(1)); })}; invoke(t209694, NM(488), SITE(132162), t209695, uint32_t(5)); }); });
(void)({ const Value t209697 = F6_88217; ({ const Value t209698[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t209699[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_88216, undefined, t209699, uint32_t(1)); }), Value(1.6)}; invoke(t209697, NM(210), SITE(132163), t209698, uint32_t(3)); }); });
(void)({ const Value t209700 = F6_88217; ({ const Value t209701[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t209702[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_88216, undefined, t209702, uint32_t(1)); })}; invoke(t209700, NM(488), SITE(132164), t209701, uint32_t(5)); }); });
(void)({ const Value t209703 = F6_88217; ({ const Value t209704[] = {({ Value t209705 = listed({TX(13340), TX(13341), TX(13342)}); element(t209705, Jmod(num(get(i_88205, NM(516), SITE(132165))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t209706[] = {G.WHITE17_3434, Value(0.95)}; call(css12_88208, undefined, t209706, uint32_t(2)); })}; invoke(t209703, NM(39), SITE(132166), t209704, uint32_t(5)); }); });
(void)({ const Value t209707[] = {K2_88204, F6_88217, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t209707, uint32_t(4)); });
{ double e_88240 = 1.0;
for (; ({ double t209709 = e_88240; less(Value(t209709), lengthOf(Z7_88213, SITE(132167)), 0); }); (void)(e_88240 = (e_88240 + 2.0))) {
{
double m3_88241 = ({ Value t209711 = get(K2_88204, NM(116), SITE(132168)); (num(t209711) / num(({ Value t209710 = element(Z7_88213, e_88240); add(t209710, get(K2_88204, NM(517), SITE(132169))); }))); }); const Value t209712 = listOf(f14599(element(Z7_88213, e_88240), Value((-3.0)), Value((D11_88214 + 3.0)), K2_88204, i_88205)); Value x_88242 = element(t209712, 0.0); Value y_88243 = element(t209712, 1.0);
(void)({ const Value t209713[] = {K2_88204, made(SHAPE(2117), {Value(m3_88241), Value(function(w14601, "X", 0, {x_88242}, 2)), Value(function(w14602, "Y", 0, {y_88243}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t209713, uint32_t(4)); });
}
} }
return undefined;
}
// marina 110436
Value w14623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88458 = c[0]; Value i_88459 = c[1]; Value T6_88460 = c[2]; 
const Value t210332 = T6_88460; needObject(t210332); Value r4_88461 = get(t210332, NM(61), SITE(132543)); const Value t210333 = K2_88458; needObject(t210333); Value c2_88462 = get(t210333, NM(186), SITE(132544)); Value L5_88463 = get(t210333, NM(207), SITE(132545)); Value time_88464 = get(t210333, NM(507), SITE(132546)); Value P15_88465 = ({ const Value t210334[] = {K2_88458, i_88459, T6_88460}; call(G.float_3447, undefined, t210334, uint32_t(3)); }); Value mat5_88466 = ({ const Value t210335[] = {K2_88458}; call(G.near6_3195, undefined, t210335, uint32_t(1)); });
{ double e_88467 = 8.0;
for (; (e_88467 >= 0.0); (e_88467 = (e_88467 - 1.0))) {
{
Value x_88468 = ({ double t210338 = ((-21.0) + (e_88467 * 5.4)); add(Value(t210338), ({ const Value t210337[] = {Value(e_88467)}; call(r4_88461, undefined, t210337, uint32_t(1)); })); }); double b_88469 = (0.12 * std::sin(({ double t210339 = (num(time_88464) * 0.9); (t210339 + e_88467); }))); bool sail2_88470 = less(({ const Value t210340[] = {Value((20.0 + e_88467))}; call(r4_88461, undefined, t210340, uint32_t(1)); }), Value(0.4), 0); Value col_88471 = ({ const Value t210341[] = {(truthy(Jmod(e_88467, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t210342 = G.TRIM_3439; element(t210342, Jmod(e_88467, 5.0)); }))}; call(mat5_88466, undefined, t210341, uint32_t(1)); });
Value B_2_88472 = ({ const Value t210343[] = {K2_88458, ({ const Value t210344 = P15_88465; ({ const Value t210345[] = {Value(0.0)}; invoke(t210344, NM(481), SITE(132547), t210345, uint32_t(1)); }); }), ({ const Value t210346 = P15_88465; ({ const Value t210347[] = {Value(b_88469)}; invoke(t210346, NM(485), SITE(132548), t210347, uint32_t(1)); }); }), get(P15_88465, NM(302), SITE(132549)), get(P15_88465, NM(190), SITE(132550))}; call(G.pen5_3198, undefined, t210343, uint32_t(5)); });
(void)({ const Value t210348[] = {K2_88458, B_2_88472, x_88468, Value(6.4), col_88471, made(SHAPE(575), {Value(1.0)})}; call(G.boat2_3432, undefined, t210348, uint32_t(6)); });
if (sail2_88470) {
(void)({ const Value t210349 = B_2_88472; ({ const Value t210350[] = {listed({listed({listed({x_88468, Value(1.2)}), listed({x_88468, Value((11.0 + (3.0 * num(({ const Value t210351[] = {Value((30.0 + e_88467))}; call(r4_88461, undefined, t210351, uint32_t(1)); })))))})}), listed({listed({x_88468, Value(2.3)}), listed({Value((num(x_88468) - 2.6)), Value(2.4)})})}), ({ const Value t210352 = K2_88458; ({ const Value t210353[] = {({ const Value t210354 = K2_88458; ({ const Value t210355[] = {({ const Value t210356 = get(K2_88458, NM(207), SITE(132551)); ({ const Value t210357[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t210356, NM(193), SITE(132552), t210357, uint32_t(1)); }); }), get(K2_88458, NM(49), SITE(132553)), Value(0.3)}; invoke(t210354, NM(480), SITE(132554), t210355, uint32_t(3)); }); })}; invoke(t210352, NM(479), SITE(132555), t210353, uint32_t(1)); }); }), Value(1.0)}; invoke(t210349, NM(210), SITE(132556), t210350, uint32_t(3)); }); });
} else {
{
(void)({ const Value t210358 = B_2_88472; ({ const Value t210359[] = {listed({listed({Value((num(x_88468) - 1.4)), Value(1.2)}), listed({Value((num(x_88468) - 1.1)), Value(2.7)}), listed({add(x_88468, Value(0.8)), Value(2.7)}), listed({add(x_88468, Value(1.5)), Value(1.2)})}), ({ const Value t210360[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_88466, undefined, t210360, uint32_t(1)); })}; invoke(t210358, NM(487), SITE(132557), t210359, uint32_t(2)); }); });
(void)({ const Value t210361 = B_2_88472; ({ const Value t210362[] = {listed({listed({Value((num(x_88468) - 0.9)), Value(1.7)}), listed({Value((num(x_88468) - 0.8)), Value(2.4)}), listed({add(x_88468, Value(0.7)), Value(2.4)}), listed({add(x_88468, Value(1.0)), Value(1.7)})}), ({ const Value t210363 = K2_88458; ({ const Value t210364[] = {({ const Value t210365 = K2_88458; ({ const Value t210366[] = {({ const Value t210367 = L5_88463; ({ const Value t210368[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t210367, NM(193), SITE(132558), t210368, uint32_t(1)); }); }), G.WARM18_3435, Value((0.5 * num(get(L5_88463, NM(65), SITE(132559)))))}; invoke(t210365, NM(480), SITE(132560), t210366, uint32_t(3)); }); })}; invoke(t210363, NM(479), SITE(132561), t210364, uint32_t(1)); }); }), Value(false)}; invoke(t210361, NM(487), SITE(132562), t210362, uint32_t(3)); }); });
if (truthy(double(i32(e_88467) & i32(1.0)))) {
(void)({ const Value t210369 = B_2_88472; ({ const Value t210370[] = {listed({listed({listed({Value((num(x_88468) - 0.8)), Value(2.7)}), listed({Value((num(x_88468) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_88468) - 0.2)), Value(2.7)}), listed({Value((num(x_88468) - 2.0)), Value(6.4)})})}), ({ const Value t210371 = K2_88458; ({ const Value t210372[] = {get(K2_88458, NM(49), SITE(132563)), Value(0.7)}; invoke(t210371, NM(479), SITE(132564), t210372, uint32_t(2)); }); }), Value(0.8)}; invoke(t210369, NM(210), SITE(132565), t210370, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t210373 = P15_88465; ({ const Value t210374[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t210375[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_88466, undefined, t210375, uint32_t(1)); })}; invoke(t210373, NM(488), SITE(132566), t210374, uint32_t(5)); }); });
(void)({ const Value t210376 = P15_88465; ({ const Value t210377[] = {({ const Value t210378 = global(NM(122), SITE(132567)); ({ const Value t210379[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14624, "", 2, {}, 2))}; invoke(t210378, NM(123), SITE(132568), t210379, uint32_t(2)); }); }), ({ const Value t210380[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_88466, undefined, t210380, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_88465, NM(302), SITE(132569))))))}; invoke(t210376, NM(210), SITE(132570), t210377, uint32_t(3)); }); });
(void)({ const Value t210381 = P15_88465; ({ const Value t210382[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t210383[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_88466, undefined, t210383, uint32_t(1)); })}; invoke(t210381, NM(488), SITE(132571), t210382, uint32_t(5)); }); });
(void)({ const Value t210384 = P15_88465; ({ const Value t210385[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t210386[] = {element(G.TIN4_3443, 0.0)}; call(mat5_88466, undefined, t210386, uint32_t(1)); })}; invoke(t210384, NM(487), SITE(132572), t210385, uint32_t(2)); }); });
(void)({ const Value t210387 = P15_88465; ({ const Value t210388[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t210389[] = {K2_88458, ({ const Value t210390[] = {Value(3.0)}; call(r4_88461, undefined, t210390, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210389, uint32_t(2)); })}; invoke(t210387, NM(488), SITE(132573), t210388, uint32_t(5)); }); });
(void)({ const Value t210391 = P15_88465; ({ const Value t210392[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t210393[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_88466, undefined, t210393, uint32_t(1)); })}; invoke(t210391, NM(488), SITE(132574), t210392, uint32_t(5)); }); });
(void)({ const Value t210394 = P15_88465; ({ const Value t210395[] = {TX(13353), Value(20.0), Value(2.92), Value(0.5), ({ const Value t210396 = K2_88458; ({ const Value t210397[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t210396, NM(479), SITE(132575), t210397, uint32_t(1)); }); })}; invoke(t210394, NM(39), SITE(132576), t210395, uint32_t(5)); }); });
(void)({ const Value t210398[] = {K2_88458, P15_88465, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_3193, NM(1663), SITE(132577)), Value(1.2)}; call(G.tube6_3200, undefined, t210398, uint32_t(5)); });
{ double e_88475 = 0.0;
for (; (e_88475 < 3.0); (e_88475 = (e_88475 + 1.0))) {
if (less(({ const Value t210400[] = {Value((50.0 + e_88475))}; call(r4_88461, undefined, t210400, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t210401 = K2_88458; ({ const Value t210402[] = {TX(1251), Value(({ double t210403 = (num(get(i_88459, NM(103), SITE(132578))) - 20.0); (t210403 + (e_88475 * 12.0)); })), get(i_88459, NM(522), SITE(132579)), made(SHAPE(2118), {({ const Value t210404 = P15_88465; ({ const Value t210405[] = {Value(1.7)}; invoke(t210404, NM(485), SITE(132580), t210405, uint32_t(1)); }); }), Value((less(({ const Value t210406[] = {Value((54.0 + e_88475))}; call(r4_88461, undefined, t210406, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13354)})}; invoke(t210401, NM(1161), SITE(132581), t210402, uint32_t(4)); }); });
}
} }
(void)({ const Value t210407[] = {K2_88458, P15_88465, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210407, uint32_t(4)); });
return undefined;
}
// edge8 113158
Value f14830(double k_89890, double e_89891, Value sd_89875, Value i_89865, double zn_89874, double zf_89873) { Globals& G = *now_; 
double g2_89892 = ((e_89891 / 48.0) * G.TAU45_3499); double q2_89893 = (k_89890 * (1.0 + (0.12 * num(({ const Value t214843[] = {sd_89875, Value((1780.0 + double(i32(num(get(i_89865, NM(516), SITE(135240)))) & i32(63.0)))), Value((((std::cos(g2_89892) * 1.6) + 5.0) + std::sin(g2_89892)))}; call(G.noise_269, undefined, t214843, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_89892) * 46.0) * q2_89893)), ({ const Value t214844[] = {Value(zn_89874), Value(zf_89873), ({ const Value t214845[] = {Value((0.5 + ((0.5 * std::sin(g2_89892)) * q2_89893))), Value((-0.03)), Value(1.05)}; call(G.clamp4_264, undefined, t214845, uint32_t(3)); })}; call(G.mix3_265, undefined, t214844, uint32_t(3)); })});
}
// function 115697
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90884 = c[0]; const Value t217441 = c[1]; needObject(t217441); Value put7_90885 = get(t217441, NM(691), SITE(136740)); Value seed2_90886 = get(t217441, NM(516), SITE(136741)); 
Value q2_90887 = ({ const Value t217442[] = {seed2_90886, Value(7004.0), get(c2_90884, NM(80), SITE(136742))}; call(G.hash_268, undefined, t217442, uint32_t(3)); }); Value what_90888 = (less(q2_90887, get(G.RARE2_3628, NM(2210), SITE(136745)), 0) ? TX(13564) : (less(q2_90887, ({ Value t217443 = get(G.RARE2_3628, NM(2210), SITE(136743)); add(t217443, get(G.RARE2_3628, NM(3349), SITE(136744))); }), 0) ? TX(658) : TX(2)));
if (truthy(({ const Value t217444 = what_90888; !truthy(t217444) ? t217444 : Value(less(get(c2_90884, NM(207), SITE(136746)), Value(6000.0), 1)); }))) {
(void)({ const Value t217445[] = {TX(587), Value(({ Value t217448 = get(c2_90884, NM(207), SITE(136747)); (num(t217448) * num(({ const Value t217446[] = {Value(0.34), Value(0.66), ({ const Value t217447[] = {seed2_90886, Value(7005.0), get(c2_90884, NM(80), SITE(136748))}; call(G.hash_268, undefined, t217447, uint32_t(3)); })}; call(G.mix3_265, undefined, t217446, uint32_t(3)); }))); })), made(SHAPE(2144), {what_90888, Value(Jround(num((equal(what_90888, TX(13564)) ? ({ const Value t217449[] = {Value(300.0), Value(400.0), ({ const Value t217450[] = {seed2_90886, Value(7006.0), get(c2_90884, NM(80), SITE(136749))}; call(G.hash_268, undefined, t217450, uint32_t(3)); })}; call(G.mix3_265, undefined, t217449, uint32_t(3)); }) : ({ const Value t217451[] = {Value(900.0), Value(1300.0), ({ const Value t217452[] = {seed2_90886, Value(7006.0), get(c2_90884, NM(80), SITE(136750))}; call(G.hash_268, undefined, t217452, uint32_t(3)); })}; call(G.mix3_265, undefined, t217451, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t217453[] = {seed2_90886, Value(7007.0), get(c2_90884, NM(80), SITE(136751))}; call(G.hash_268, undefined, t217453, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90885, undefined, t217445, uint32_t(3)); });
}
if ((equal(what_90888, TX(658)) && less(({ const Value t217454[] = {seed2_90886, Value(7008.0), get(c2_90884, NM(80), SITE(136752))}; call(G.hash_268, undefined, t217454, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t217455[] = {TX(587), ({ Value t217459 = add(get(({ const Value t217456 = get(c2_90884, NM(637), SITE(136753)); ({ const Value t217457[] = {Value((-1.0))}; invoke(t217456, NM(81), SITE(136754), t217457, uint32_t(1)); }); }), NM(7), SITE(136755)), Value(150.0)); add(t217459, Value((200.0 * num(({ const Value t217458[] = {seed2_90886, Value(7009.0), get(c2_90884, NM(80), SITE(136756))}; call(G.hash_268, undefined, t217458, uint32_t(3)); }))))); }), made(SHAPE(2144), {TX(13565), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t217460[] = {seed2_90886, Value(7007.0), get(c2_90884, NM(80), SITE(136757))}; call(G.hash_268, undefined, t217460, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90885, undefined, t217455, uint32_t(3)); });
}
return undefined;
}
// function 115714
Value w15059(const Call& c) { (void)c;   const Value s2_90899 = c.fn->held_()[0];  Value h4_90900 = c[0]; 
return Value((less(s2_90899, get(h4_90900, NM(60), SITE(136767)), 3) && less(s2_90899, get(h4_90900, NM(129), SITE(136768)), 2)));
}
// out10 115740
Value f15067(Value R6_90934, Value cool_90926, double day17_90925) { Globals& G = *now_; 
return (equal(R6_90934, TX(13566)) ? ({ const Value t217525[] = {Value(((-168.0) - (24.0 * num(cool_90926)))), Value((-42.0)), Value(day17_90925)}; call(G.mix3_265, undefined, t217525, uint32_t(3)); }) : ({ const Value t217526[] = {Value(((-96.0) - (60.0 * num(cool_90926)))), Value(118.0), Value(day17_90925)}; call(G.mix3_265, undefined, t217526, uint32_t(3)); }));
}
// dim4 116273
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91279 = c[0]; Value q2_91280 = c[1]; Value t218146 = c[2]; if (t218146.undef()) t218146 = Value(0.6); Value k_91281 = t218146; 
return (truthy(get(B14_91279, NM(126), SITE(137095))) ? ({ const Value t218147[] = {({ const Value t218148 = q2_91280; ({ const Value t218149[] = {Value(function(w15129, "", 1, {k_91281}, 2))}; invoke(t218148, NM(16), SITE(137094), t218149, uint32_t(1)); }); })}; call(G.css4_3673, undefined, t218147, uint32_t(1)); }) : q2_91280);
}
// old 116341
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91337 = c[0]; Value w_91338 = c[1]; Value h4_91339 = c[2]; Value sd_91340 = c[3]; Value n3_91341 = c[4]; 
for (Walk t218245(listed({Value(0.0), Value(1.0)})); t218245.next();) { Value s2_91342 = t218245.now();
{
double W9_91344 = 7.0; double x_91345 = ((-7.1) + (num(s2_91342) * 7.15)); double H7_91346 = ({ double t218246 = (num(h4_91339) - 2.6); (t218246 - (num(f15139(1.0, sd_91340, s2_91342)) * 1.4)); }); Value wall6_91347 = ({ Value t218247 = G.PLASTER3_3678; element(t218247, std::floor((6.0 * num(f15139(2.0, sd_91340, s2_91342))))); }); Value roof6_91348 = ({ Value t218248 = G.ROOFS4_3679; element(t218248, std::floor((4.0 * num(f15139(3.0, sd_91340, s2_91342))))); }); bool timber2_91349 = less(f15139(4.0, sd_91340, s2_91342), Value(0.45), 0);
if (less(f15139(5.0, sd_91340, s2_91342), Value(0.55), 0)) {
(void)({ const Value t218249[] = {B14_91337, listed({listed({Value((x_91345 - 0.2)), Value(H7_91346)}), listed({Value((x_91345 + (W9_91344 / 2.0))), Value((H7_91346 + 3.6))}), listed({Value(((x_91345 + W9_91344) + 0.2)), Value(H7_91346)})}), roof6_91348}; call(G.tiles2_3677, undefined, t218249, uint32_t(3)); });
} else {
{
(void)({ const Value t218250 = B14_91337; ({ const Value t218251[] = {listed({listed({Value(x_91345), Value(H7_91346)}), listed({Value(x_91345), Value((H7_91346 + 1.0))}), listed({Value((x_91345 + 1.1)), Value((H7_91346 + 1.0))}), listed({Value((x_91345 + 1.1)), Value((H7_91346 + 2.0))}), listed({Value((x_91345 + 2.2)), Value((H7_91346 + 2.0))}), listed({Value((x_91345 + 2.2)), Value((H7_91346 + 3.0))}), listed({Value(((x_91345 + W9_91344) - 2.2)), Value((H7_91346 + 3.0))}), listed({Value(((x_91345 + W9_91344) - 2.2)), Value((H7_91346 + 2.0))}), listed({Value(((x_91345 + W9_91344) - 1.1)), Value((H7_91346 + 2.0))}), listed({Value(((x_91345 + W9_91344) - 1.1)), Value((H7_91346 + 1.0))}), listed({Value((x_91345 + W9_91344)), Value((H7_91346 + 1.0))}), listed({Value((x_91345 + W9_91344)), Value(H7_91346)})}), wall6_91347}; invoke(t218250, NM(487), SITE(137138), t218251, uint32_t(2)); }); });
}
}
(void)({ const Value t218252 = B14_91337; ({ const Value t218253[] = {Value(x_91345), Value(0.0), Value(W9_91344), Value(H7_91346), wall6_91347}; invoke(t218252, NM(488), SITE(137139), t218253, uint32_t(5)); }); });
(void)({ const Value t218254[] = {B14_91337, Value(((x_91345 + (W9_91344 / 2.0)) - 0.55)), Value((H7_91346 + 0.6)), Value(1.1), Value(1.2), G.WARM21_3648, Value(less(f15139(6.0, sd_91340, s2_91342), Value(0.5), 0))}; call(G.win2_3675, undefined, t218254, uint32_t(7)); });
double f3_91350 = Jmax(1.0, Jround(((H7_91346 - 3.6) / 2.9))); double hh_91351 = ((H7_91346 - 3.6) / f3_91350);
{ double i_91353 = 0.0;
for (; (i_91353 < f3_91350); (i_91353 = (i_91353 + 1.0))) {
{ double e_91354 = 0.0;
for (; (e_91354 < 3.0); (e_91354 = (e_91354 + 1.0))) {
{
double X_91355 = ((x_91345 + 0.75) + (e_91354 * 2.1)); double Y_91356 = (4.3 + (i_91353 * hh_91351));
(void)({ const Value t218257[] = {B14_91337, Value(X_91355), Value(Y_91356), Value(1.25), Value(1.5), G.WARM21_3648, Value(less(f15139(({ double t218258 = (20.0 + (i_91353 * 3.0)); (t218258 + e_91354); }), sd_91340, s2_91342), Value(0.62), 0))}; call(G.win2_3675, undefined, t218257, uint32_t(7)); });
if (!timber2_91349) {
for (Walk t218259(listed({Value((-0.55)), Value(1.32)})); t218259.next();) { Value q2_91357 = t218259.now();
(void)({ const Value t218260 = B14_91337; ({ const Value t218261[] = {add(Value(X_91355), q2_91357), Value((Y_91356 - 0.05)), Value(0.42), Value(1.6), ({ Value t218262 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t218262, std::floor((3.0 * num(f15139(7.0, sd_91340, s2_91342))))); }), Value(0.4)}; invoke(t218260, NM(488), SITE(137140), t218261, uint32_t(6)); }); });
}
}
if (less(f15139(({ double t218263 = (40.0 + (i_91353 * 3.0)); (t218263 + e_91354); }), sd_91340, s2_91342), Value(0.4), 0)) {
(void)({ const Value t218264 = B14_91337; ({ const Value t218265[] = {Value((X_91355 - 0.1)), Value((Y_91356 - 0.4)), Value(1.5), Value(0.45), add(sd_91340, Value(e_91354)), Value(1.3)}; invoke(t218264, NM(97), SITE(137141), t218265, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_91349) {
{
{ double i_91358 = 0.0;
for (; (i_91358 <= f3_91350); (i_91358 = (i_91358 + 1.0))) {
(void)({ const Value t218267 = B14_91337; ({ const Value t218268[] = {Value(x_91345), Value(((3.6 + (i_91358 * hh_91351)) - 0.1)), Value(W9_91344), Value(0.22), G.TIMBER_3680, Value(0.3)}; invoke(t218267, NM(488), SITE(137142), t218268, uint32_t(6)); }); });
} }
{ double e_91359 = 0.0;
for (; (e_91359 < 4.0); (e_91359 = (e_91359 + 1.0))) {
(void)({ const Value t218270 = B14_91337; ({ const Value t218271[] = {Value((x_91345 + (e_91359 * 2.27))), Value(3.6), Value(0.2), Value((H7_91346 - 3.6)), G.TIMBER_3680, Value(0.3)}; invoke(t218270, NM(488), SITE(137143), t218271, uint32_t(6)); }); });
} }
(void)({ const Value t218272 = B14_91337; ({ const Value t218273[] = {listed({listed({Value((x_91345 + 0.2)), Value(3.7)}), listed({Value((x_91345 + 2.0)), Value((3.6 + hh_91351))})}), G.TIMBER_3680, Value(0.18)}; invoke(t218272, NM(49), SITE(137144), t218273, uint32_t(3)); }); });
(void)({ const Value t218274 = B14_91337; ({ const Value t218275[] = {listed({listed({Value(((x_91345 + W9_91344) - 0.2)), Value(3.7)}), listed({Value(((x_91345 + W9_91344) - 2.0)), Value((3.6 + hh_91351))})}), G.TIMBER_3680, Value(0.18)}; invoke(t218274, NM(49), SITE(137145), t218275, uint32_t(3)); }); });
}
}
if (less(f15139(8.0, sd_91340, s2_91342), Value(0.5), 0)) {
{
(void)({ const Value t218276 = B14_91337; ({ const Value t218277[] = {Value(x_91345), Value(0.0), Value(W9_91344), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t218276, NM(488), SITE(137146), t218277, uint32_t(6)); }); });
{ double e_91360 = 0.0;
for (; (e_91360 < 3.0); (e_91360 = (e_91360 + 1.0))) {
{
double X_91361 = ((x_91345 + 0.5) + (e_91360 * 2.15));
(void)({ const Value t218279 = B14_91337; ({ const Value t218280[] = {listed({listed({Value(X_91361), Value(0.0)}), listed({Value(X_91361), Value(2.0)}), listed({Value(X_91361), Value(3.1), Value((X_91361 + 0.85)), Value(3.1)}), listed({Value((X_91361 + 1.7)), Value(3.1), Value((X_91361 + 1.7)), Value(2.0)}), listed({Value((X_91361 + 1.7)), Value(0.0)})}), ({ const Value t218281 = B14_91337; ({ const Value t218282[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t218281, NM(220), SITE(137147), t218282, uint32_t(3)); }); }), Value(0.6)}; invoke(t218279, NM(487), SITE(137148), t218280, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t218283 = B14_91337; ({ const Value t218284[] = {Value((x_91345 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t218285 = B14_91337; ({ const Value t218286[] = {G.WARM21_3648, Value(0.95), Value(0.45)}; invoke(t218285, NM(220), SITE(137149), t218286, uint32_t(3)); }); }), Value(0.7)}; invoke(t218283, NM(488), SITE(137150), t218284, uint32_t(6)); }); });
{ double e_91362 = 0.0;
for (; (e_91362 < 7.0); (e_91362 = (e_91362 + 1.0))) {
(void)({ const Value t218288 = B14_91337; ({ const Value t218289[] = {Value(((x_91345 + 0.7) + (e_91362 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f15139((60.0 + e_91362), sd_91340, s2_91342))))), ({ const Value t218290[] = {B14_91337, ({ Value t218291 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t218291, Jmod(e_91362, 4.0)); })}; call(G.dim4_3674, undefined, t218290, uint32_t(2)); }), Value(0.0)}; invoke(t218288, NM(488), SITE(137151), t218289, uint32_t(6)); }); });
} }
(void)({ const Value t218292[] = {B14_91337, Value((x_91345 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3680}; call(G.door2_3676, undefined, t218292, uint32_t(5)); });
(void)({ const Value t218293 = B14_91337; ({ const Value t218294[] = {listed({listed({Value((x_91345 + 0.3)), Value(3.1)}), listed({Value((x_91345 + 0.1)), Value(2.6)}), listed({Value((x_91345 + 4.7)), Value(2.6)}), listed({Value((x_91345 + 4.5)), Value(3.1)})}), ({ Value t218295 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t218295, std::floor((3.0 * num(f15139(9.0, sd_91340, s2_91342))))); })}; invoke(t218293, NM(487), SITE(137152), t218294, uint32_t(2)); }); });
(void)({ const Value t218296 = B14_91337; ({ const Value t218297[] = {({ const Value t218298[] = {G.OLD2_3682, add(Value((num(n3_91341) * 2.0)), s2_91342)}; call(G.nameAt_3681, undefined, t218298, uint32_t(2)); }), Value((x_91345 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B14_91337, NM(126), SITE(137153))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t218296, NM(39), SITE(137154), t218297, uint32_t(5)); }); });
}
}
(void)({ const Value t218299 = B14_91337; ({ const Value t218300[] = {listed({listed({Value((x_91345 + 6.7)), Value(3.0)}), listed({Value((x_91345 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t218299, NM(49), SITE(137155), t218300, uint32_t(3)); }); });
(void)({ const Value t218301 = B14_91337; ({ const Value t218302[] = {Value((x_91345 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t218303 = B14_91337; ({ const Value t218304[] = {G.WARM21_3648, Value(1.0), Value(0.7)}; invoke(t218303, NM(220), SITE(137156), t218304, uint32_t(3)); }); }), Value(0.5)}; invoke(t218301, NM(488), SITE(137157), t218302, uint32_t(6)); }); });
if (truthy(get(B14_91337, NM(126), SITE(137158)))) {
(void)({ const Value t218305 = B14_91337; ({ const Value t218306[] = {Value((x_91345 + 6.7)), Value(2.7), Value(2.0), G.WARM21_3648, Value(0.5)}; invoke(t218305, NM(470), SITE(137159), t218306, uint32_t(5)); }); });
}
}
}
return undefined;
}
// hives 116526
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91446 = c[0]; 
for (Walk t218521(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t218521.next();) { const Value t218522 = listOf(t218521.now()); Value x_91447 = element(t218522, 0.0); Value q2_91448 = element(t218522, 1.0);
{
for (Walk t218523(listed({Value((-0.3)), Value(0.3)})); t218523.next();) { Value e_91449 = t218523.now();
(void)({ const Value t218524 = B14_91446; ({ const Value t218525[] = {Value((num(add(x_91447, e_91449)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3688}; invoke(t218524, NM(488), SITE(137241), t218525, uint32_t(5)); }); });
}
{ double i_91450 = 0.0;
for (; (i_91450 < 3.0); (i_91450 = (i_91450 + 1.0))) {
(void)({ const Value t218527 = B14_91446; ({ const Value t218528[] = {Value((num(x_91447) - 0.42)), Value((0.3 + (i_91450 * 0.32))), Value(0.84), Value(0.3), q2_91448}; invoke(t218527, NM(488), SITE(137242), t218528, uint32_t(5)); }); });
} }
(void)({ const Value t218529 = B14_91446; ({ const Value t218530[] = {Value((num(x_91447) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t218529, NM(488), SITE(137243), t218530, uint32_t(5)); }); });
(void)({ const Value t218531 = B14_91446; ({ const Value t218532[] = {Value((num(x_91447) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t218531, NM(488), SITE(137244), t218532, uint32_t(6)); }); });
}
}
return undefined;
}
// shed 116639
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91502 = c[0]; Value w_91503 = c[1]; Value h4_91504 = c[2]; Value sd_91505 = c[3]; 
Value q2_91506 = ({ Value t218691 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t218691, Jmod(num(sd_91505), 3.0)); });
(void)({ const Value t218692 = B14_91502; ({ const Value t218693[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_91506}; invoke(t218692, NM(488), SITE(137309), t218693, uint32_t(5)); }); });
{ double x_91507 = (-3.0);
for (; (x_91507 < 3.0); (void)(x_91507 = (x_91507 + 0.4))) {
(void)({ const Value t218695 = B14_91502; ({ const Value t218696[] = {listed({listed({Value(x_91507), Value(0.0)}), listed({Value(x_91507), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t218695, NM(49), SITE(137310), t218696, uint32_t(4)); }); });
} }
(void)({ const Value t218697[] = {B14_91502, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3677, undefined, t218697, uint32_t(3)); });
(void)({ const Value t218698 = B14_91502; ({ const Value t218699[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t218698, NM(488), SITE(137311), t218699, uint32_t(6)); }); });
(void)({ const Value t218700 = B14_91502; ({ const Value t218701[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t218702[] = {B14_91502, ({ const Value t218703 = q2_91506; ({ const Value t218704[] = {Value(function(w15172, "", 1, {}, 2))}; invoke(t218703, NM(16), SITE(137312), t218704, uint32_t(1)); }); })}; call(G.dim4_3674, undefined, t218702, uint32_t(2)); })}; invoke(t218700, NM(488), SITE(137313), t218701, uint32_t(5)); }); });
(void)({ const Value t218705[] = {B14_91502, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3675, undefined, t218705, uint32_t(5)); });
(void)({ const Value t218706 = B14_91502; ({ const Value t218707[] = {({ Value t218708 = listed({TX(13593), TX(13594), TX(13595)}); element(t218708, Jmod(num(sd_91505), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE19_3668}; invoke(t218706, NM(39), SITE(137314), t218707, uint32_t(5)); }); });
return undefined;
}
// crates 116828
Value w15198(const Call& c) { (void)c;     Value E2_91610 = c[0]; 
(void)({ const Value t218980 = E2_91610; ({ const Value t218981[] = {TX(2328), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_91610, NM(532), SITE(137515)))) & i32(3.0)))}; invoke(t218980, NM(691), SITE(137516), t218981, uint32_t(6)); }); });
if (less(get(E2_91610, NM(1141), SITE(137517)), Value(0.3), 1)) {
(void)({ const Value t218982 = E2_91610; ({ const Value t218983[] = {Value(1.0), Value(1.9), made(SHAPE(2160), {TX(1379), TX(1388), Value((-1.0)), TX(11718), Value(0.0)})}; invoke(t218982, NM(425), SITE(137518), t218983, uint32_t(3)); }); });
}
return undefined;
}
// landmark 116987
Value w15213(const Call& c) { Globals& G = *now_; (void)c;     Value sq_91675 = c[0]; Value seed2_91676 = c[1]; Value i_91677 = c[2]; 
double b_91678 = std::floor((num(i_91677) / 40.0)); double k_91679 = (num(i_91677) - (b_91678 * 40.0));
return ({ const Value t219163 = G.ONCE_3697; ({ const Value t219164[] = {Value(function(w15214, "", 2, {sq_91675, Value(k_91679), seed2_91676, Value(b_91678)}, 2))}; invoke(t219163, NM(208), SITE(137651), t219164, uint32_t(1)); }); });
}
// function 120200
Value w15368(const Call& c) { (void)c;   const Value K2_92214 = c.fn->held_()[0]; const Value i_92215 = c.fn->held_()[1];  Value q2_92242 = c[0]; 
return ({ const Value t220464 = get(K2_92214, NM(104), SITE(138432)); ({ const Value t220465[] = {q2_92242, Value((num(get(i_92215, NM(522), SITE(138433))) - 6.0))}; invoke(t220464, NM(81), SITE(138434), t220465, uint32_t(2)); }); });
}
// rope 122326
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93245 = c[0]; Value P15_93246 = c[1]; Value a2_93247 = c[2]; Value b_93248 = c[3]; Value y_93249 = c[4]; Value sag_93250 = c[5]; Value t222894 = c[6]; if (t222894.undef()) t222894 = y_93249; Value y2_93251 = t222894; 
Value f3_93252 = ({ const Value t222895[] = {K2_93245}; call(G.near6_3195, undefined, t222895, uint32_t(1)); });
(void)({ const Value t222896 = P15_93246; ({ const Value t222897[] = {listed({listed({a2_93247, y_93249}), listed({Value((num(add(a2_93247, b_93248)) / 2.0)), Value(({ double t222898 = (num(add(y_93249, y2_93251)) / 2.0); (t222898 - (num(sag_93250) * 2.0)); })), b_93248, y2_93251})}), null, ({ const Value t222899[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_93252, undefined, t222899, uint32_t(1)); })}; invoke(t222896, NM(722), SITE(139845), t222897, uint32_t(3)); }); });
Value l_93253 = Value(array());
{ double i_93254 = 1.0;
for (; (i_93254 < 4.0); (i_93254 = (i_93254 + 1.0))) {
{
double u_93255 = (i_93254 / 4.0); Value x_93256 = ({ const Value t222901[] = {a2_93247, b_93248, Value(u_93255)}; call(G.mix3_265, undefined, t222901, uint32_t(3)); }); double t_93257 = ({ Value t222903 = ({ const Value t222902[] = {y_93249, y2_93251, Value(u_93255)}; call(G.mix3_265, undefined, t222902, uint32_t(3)); }); (num(t222903) - (((num(sag_93250) * 4.0) * u_93255) * (1.0 - u_93255))); }); double k_93258 = Jmin(0.5, ((num(b_93248) - num(a2_93247)) * 0.07));
(void)({ const Value t222904 = l_93253; ({ const Value t222905[] = {listed({listed({x_93256, Value(t_93257)}), listed({add(x_93256, Value((k_93258 * 0.4))), Value((t_93257 - (k_93258 * 0.5)))}), listed({Value((num(x_93256) - (k_93258 * 0.1))), Value((t_93257 - (k_93258 * 0.6)))}), listed({add(x_93256, Value((k_93258 * 0.4))), Value((t_93257 - (k_93258 * 1.2)))})})}; invoke(t222904, NM(2), SITE(139846), t222905, uint32_t(1)); }); });
}
} }
(void)({ const Value t222906 = P15_93246; ({ const Value t222907[] = {l_93253, ({ const Value t222908[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_93252, undefined, t222908, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93246, NM(302), SITE(139847))))))}; invoke(t222906, NM(210), SITE(139848), t222907, uint32_t(3)); }); });
return undefined;
}
// ajisai 122442
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93365 = c[0]; 
return ({ const Value t223081[] = {({ Arr* t223082 = array(2); t223082->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t223082, ({ const Value t223086 = ({ Arr* t223083 = array(1); spread(t223083, ({ const Value t223085 = ({ const Value t223084[] = {Value(6.0)}; call(global(NM(122), SITE(139908)), undefined, t223084, uint32_t(1)); }); invoke(t223085, NM(112), SITE(139909), nullptr, uint32_t(0)); })); Value{t223083}; }); ({ const Value t223087[] = {Value(function(w15569, "", 1, {s2_93365}, 2))}; invoke(t223086, NM(16), SITE(139910), t223087, uint32_t(1)); }); })); Value{t223082}; })}; call(G.many3_3207, undefined, t223081, uint32_t(1)); });
}
// oldshop 123608
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value l_93665 = restArgs(c, 0); 
return ({ Arr* t223580 = array(3); t223580->push(TX(13675)); t223580->push(G.oldshop__7962); spread(t223580, l_93665); const Value t223580r = call(G.whole_3986, undefined, t223580->a, uint32_t(t223580->n)); keep(t223580); t223580r; });
}
// kannon 125439
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94079 = c[0]; Value i_94080 = c[1]; Value T6_94081 = c[2]; 
(void)({ const double t224451 = 0.9; set(get(K2_94079, NM(186), SITE(140576)), NM(290), Value(t224451), SITE(140577)); t224451; });
Value P15_94082 = ({ const Value t224452[] = {K2_94079, get(T6_94081, NM(481), SITE(140578)), add(get(T6_94081, NM(8), SITE(140579)), Value(1.0)), Value((num(get(T6_94081, NM(302), SITE(140580))) * 0.46)), get(T6_94081, NM(49), SITE(140581))}; call(G.pen6_3919, undefined, t224452, uint32_t(5)); }); Value q2_94083 = ({ const Value t224453 = T6_94081; ({ const Value t224454[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t224453, NM(484), SITE(140582), t224454, uint32_t(1)); }); }); Value dk_94084 = ({ const Value t224455 = T6_94081; ({ const Value t224456[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t224455, NM(484), SITE(140583), t224456, uint32_t(1)); }); }); double k_94085 = 0.62;

(void)({ const Value t224457 = P15_94082; ({ const Value t224458[] = {Value(f15696((-14.0), k_94085)), Value(0.0), Value(f15696(28.0, k_94085)), Value(6.0), ({ const Value t224459 = T6_94081; ({ const Value t224460[] = {G.CONC2_4052}; invoke(t224459, NM(484), SITE(140584), t224460, uint32_t(1)); }); })}; invoke(t224457, NM(488), SITE(140585), t224458, uint32_t(5)); }); });
(void)({ const Value t224461 = P15_94082; ({ const Value t224462[] = {listed({listed({Value(f15696((-11.0), k_94085)), Value(6.0)}), listed({Value(f15696((-13.0), k_94085)), Value(34.0), Value(f15696((-10.0), k_94085)), Value(52.0)}), listed({Value(f15696((-12.0), k_94085)), Value(66.0), Value(f15696((-7.0), k_94085)), Value(72.0)}), listed({Value(f15696((-5.0), k_94085)), Value(74.0), Value(f15696((-4.0), k_94085)), Value(76.0)}), listed({Value(f15696((-6.4), k_94085)), Value(82.0), Value(f15696((-4.0), k_94085)), Value(90.0)}), listed({Value(f15696(0.0, k_94085)), Value(97.0), Value(f15696(4.0, k_94085)), Value(90.0)}), listed({Value(f15696(6.4, k_94085)), Value(82.0), Value(f15696(4.0, k_94085)), Value(76.0)}), listed({Value(f15696(5.0, k_94085)), Value(74.0), Value(f15696(7.0, k_94085)), Value(72.0)}), listed({Value(f15696(12.0, k_94085)), Value(66.0), Value(f15696(10.0, k_94085)), Value(52.0)}), listed({Value(f15696(13.0, k_94085)), Value(34.0), Value(f15696(11.0, k_94085)), Value(6.0)})}), q2_94083}; invoke(t224461, NM(722), SITE(140586), t224462, uint32_t(2)); }); });
(void)({ const Value t224463 = P15_94082; ({ const Value t224464[] = {listed({listed({listed({Value(f15696((-7.0), k_94085)), Value(60.0)}), listed({Value(f15696((-3.0), k_94085)), Value(40.0)}), listed({Value(f15696((-4.0), k_94085)), Value(8.0)})}), listed({listed({Value(f15696(7.0, k_94085)), Value(60.0)}), listed({Value(f15696(3.0, k_94085)), Value(40.0)}), listed({Value(f15696(5.0, k_94085)), Value(8.0)})}), listed({listed({Value(f15696((-6.0), k_94085)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f15696(6.0, k_94085)), Value(66.0)})}), listed({listed({Value(f15696((-3.0), k_94085)), Value(82.0)}), listed({Value(f15696(3.0, k_94085)), Value(82.0)})})}), dk_94084, Value(1.0)}; invoke(t224463, NM(210), SITE(140587), t224464, uint32_t(3)); }); });
(void)({ const Value t224465 = P15_94082; ({ const Value t224466[] = {listed({listed({Value(f15696((-3.6), k_94085)), Value(85.0)}), listed({Value(f15696((-3.4), k_94085)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f15696(3.4, k_94085)), Value(79.4), Value(f15696(3.6, k_94085)), Value(85.0)}), listed({Value(f15696(2.6, k_94085)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f15696((-2.6), k_94085)), Value(89.6), Value(f15696((-3.6), k_94085)), Value(85.0)})}), ({ const Value t224467 = T6_94081; ({ const Value t224468[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t224467, NM(484), SITE(140588), t224468, uint32_t(1)); }); }), Value(false)}; invoke(t224465, NM(722), SITE(140589), t224466, uint32_t(3)); }); });
if (less(get(P15_94082, NM(302), SITE(140590)), Value(0.5), 1)) {
{
for (Walk t224469(listed({Value((-1.0)), Value(1.0)})); t224469.next();) { Value d_94088 = t224469.now();
(void)({ const Value t224470 = P15_94082; ({ const Value t224471[] = {listed({listed({Value((num(d_94088) * f15696(0.8, k_94085))), Value(85.2)}), listed({Value((num(d_94088) * f15696(1.7, k_94085))), Value(84.7), Value((num(d_94088) * f15696(2.6, k_94085))), Value(85.2)})}), null, dk_94084}; invoke(t224470, NM(722), SITE(140591), t224471, uint32_t(3)); }); });
}
(void)({ const Value t224472 = P15_94082; ({ const Value t224473[] = {listed({listed({Value(f15696((-0.9), k_94085)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f15696(0.9, k_94085)), Value(81.4)})}), null, dk_94084}; invoke(t224472, NM(722), SITE(140592), t224473, uint32_t(3)); }); });
(void)({ const Value t224474 = P15_94082; ({ const Value t224475[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f15696(0.3, k_94085)), Value(83.0)}), listed({Value(f15696((-0.3), k_94085)), Value(82.8)})})}), dk_94084, Value(0.8)}; invoke(t224474, NM(210), SITE(140593), t224475, uint32_t(3)); }); });
}
}
(void)({ const Value t224476 = P15_94082; ({ const Value t224477[] = {listed({listed({Value(f15696((-3.2), k_94085)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f15696(3.2, k_94085)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f15696((-3.2), k_94085)), Value(89.6)})}), dk_94084, Value(false)}; invoke(t224476, NM(722), SITE(140594), t224477, uint32_t(3)); }); });
(void)({ const Value t224478 = P15_94082; ({ const Value t224479[] = {listed({listed({Value(f15696((-3.0), k_94085)), Value(60.0)}), listed({Value(f15696((-1.4), k_94085)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f15696(1.4, k_94085)), Value(63.6), Value(f15696(3.0, k_94085)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f15696((-3.0), k_94085)), Value(60.0)})}), q2_94083}; invoke(t224478, NM(722), SITE(140595), t224479, uint32_t(2)); }); });
if (less(({ const Value t224480[] = {K2_94079}; call(G.eve3_3928, undefined, t224480, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224481[] = {K2_94079, P15_94082, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3933, undefined, t224481, uint32_t(8)); });
}
return undefined;
}
// function 127084
Value w15855(const Call& c) { (void)c;   const Value K2_95175 = c.fn->held_()[0]; const Value q2_95176 = c.fn->held_()[1];  Value X_95178 = c[0]; Value d_95179 = c[1]; Value u_95180 = c[2]; 
return ({ const Value t227677 = K2_95175; ({ const Value t227678[] = {X_95178, get(q2_95176, NM(522), SITE(142327)), ({ Obj* t227679 = object(6); copyInto(t227679, ({ const Value t227680 = K2_95175; ({ const Value t227681[] = {get(q2_95176, NM(532), SITE(142328))}; invoke(t227680, NM(578), SITE(142329), t227681, uint32_t(1)); }); })); t227679->put(NM(563), Value(1.0)); t227679->put(NM(258), TX(12471)); t227679->put(NM(588), ({ Value t227682 = listed({TX(13787), TX(13788), TX(13789)}); element(t227682, double(i32(Jmod(num(get(q2_95176, NM(532), SITE(142330))), 3.0)) | i32(0.0))); })); t227679->put(NM(370), d_95179); t227679->put(NM(784), Value(((num(u_95180) / 1.1) * M_PI))); Value{t227679}; })}; invoke(t227677, NM(579), SITE(142331), t227678, uint32_t(3)); }); });
}
// teapickers 127344
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95369 = c[0]; Value q2_95370 = c[1]; Value T6_95371 = c[2]; 
double n3_95372 = (3.0 + double(i32((num(({ const Value t228228 = T6_95371; ({ const Value t228229[] = {Value(1.0)}; invoke(t228228, NM(61), SITE(142629), t228229, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95373 = ({ const Value t228230[] = {K2_95369, T6_95371}; call(G.at11_4075, undefined, t228230, uint32_t(2)); }); Value f3_95374 = ({ const Value t228231[] = {K2_95369}; call(G.near6_3195, undefined, t228231, uint32_t(1)); });
{ double j_95375 = 0.0;
for (; (j_95375 < n3_95372); (j_95375 = (j_95375 + 1.0))) {
{
double a2_95376 = ((j_95375 - (n3_95372 / 2.0)) * 1.8);
(void)({ const Value t228233 = K2_95369; ({ const Value t228234[] = {add(get(q2_95370, NM(103), SITE(142630)), Value(a2_95376)), get(q2_95370, NM(522), SITE(142631)), ({ Obj* t228235 = object(8); copyInto(t228235, ({ const Value t228236 = K2_95369; ({ const Value t228237[] = {({ Value t228238 = get(q2_95370, NM(532), SITE(142632)); add(t228238, Value(j_95375)); })}; invoke(t228236, NM(578), SITE(142633), t228237, uint32_t(1)); }); })); t228235->put(NM(588), TX(13750)); t228235->put(NM(258), TX(13750)); t228235->put(NM(297), Value(2.0)); t228235->put(NM(597), TX(12896)); t228235->put(NM(361), TX(1080)); t228235->put(NM(507), Value(({ double t228239 = (num(get(K2_95369, NM(507), SITE(142634))) * 0.5); (t228239 + j_95375); }))); t228235->put(NM(370), Value((truthy(double(i32(j_95375) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t228235}; })}; invoke(t228233, NM(579), SITE(142635), t228234, uint32_t(3)); }); });
(void)({ const Value t228240 = P15_95373; ({ const Value t228241[] = {listed({listed({listed({Value((a2_95376 - 0.16)), Value(1.3)}), listed({Value((a2_95376 + 0.16)), Value(1.0)})})}), ({ const Value t228242[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_95374, undefined, t228242, uint32_t(1)); }), Value(1.4)}; invoke(t228240, NM(210), SITE(142636), t228241, uint32_t(3)); }); });
(void)({ const Value t228243 = P15_95373; ({ const Value t228244[] = {listed({listed({Value((a2_95376 + (truthy(double(i32(j_95375) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_95376 + (truthy(double(i32(j_95375) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_95376 + (truthy(double(i32(j_95375) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_95376 + (truthy(double(i32(j_95375) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t228245[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_95374, undefined, t228245, uint32_t(1)); })}; invoke(t228243, NM(487), SITE(142637), t228244, uint32_t(2)); }); });
}
} }
return undefined;
}
// night8 127893
Value w15930(const Call& c) { (void)c;     Value e_95597 = c[0]; 
return Value(less(get(e_95597, NM(65), SITE(142936)), Value(0.6), 1));
}
// function 129003
Value w16020(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_95958 = c[0]; 
(void)({ const Value t229433 = ({ const Value t229432[] = {get(self, NM(4), SITE(143319))}; call(G.heavenOf_2359, undefined, t229432, uint32_t(1)); }); ({ const Value t229434[] = {K2_95958}; invoke(t229433, NM(1293), SITE(143320), t229434, uint32_t(1)); }); });
return Value(1.0);
}
// see3 129229
Value f16051(Value q2_96113, Box* w_96110, Box* h4_96111) { 
if (!truthy(q2_96113)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_96113, 0.0))), TX(1963))) {
{
(void)(w_96110->v = Value(({ Value t229683 = w_96110->v; double t229684 = std::fabs(num(element(q2_96113, 0.0))); Jmax(Jmax(num(t229683), t229684), (less(lengthOf(q2_96113, SITE(143544)), Value(2.0), 1) ? std::fabs(num(element(q2_96113, 2.0))) : 0.0)); })));
(void)(h4_96111->v = Value(({ Value t229685 = h4_96111->v; Value t229686 = element(q2_96113, 1.0); Jmax(Jmax(num(t229685), num(t229686)), num((less(lengthOf(q2_96113, SITE(143545)), Value(3.0), 1) ? element(q2_96113, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t229687 = global(NM(122), SITE(143546)); ({ const Value t229688[] = {q2_96113}; invoke(t229687, NM(773), SITE(143547), t229688, uint32_t(1)); }); }))) {
for (Walk t229689(q2_96113); t229689.next();) { Value p_96114 = t229689.now();
(void)f16051(p_96114, w_96110, h4_96111);
}
}
(void)f16051(get(q2_96113, NM(51), SITE(143548)), w_96110, h4_96111);
(void)f16051(get(q2_96113, NM(53), SITE(143549)), w_96110, h4_96111);
(void)f16051(get(q2_96113, NM(52), SITE(143550)), w_96110, h4_96111);
(void)f16051(get(q2_96113, NM(58), SITE(143551)), w_96110, h4_96111);
(void)f16051(get(q2_96113, NM(57), SITE(143552)), w_96110, h4_96111);
return undefined;
}
// function 129419
Value w16071(const Call& c) { (void)c;   const Value a2_96175 = c.fn->held_()[0]; const Value b_96176 = c.fn->held_()[1];  Value q2_96180 = c[0]; 
return Value((less(get(q2_96180, NM(103), SITE(143659)), a2_96175, 3) && less(get(q2_96180, NM(103), SITE(143660)), b_96176, 0)));
}
// lead 131301
Value f16166(Value x_96693, Value W9_96683) { Globals& G = *now_; 
return ({ const Value t230577[] = {Value(6.8), Value(9.2), Value(({ double t230579 = (num(x_96693) - num(get(W9_96683, NM(6), SITE(144095)))); (t230579 / ({ Value t230578 = get(W9_96683, NM(390), SITE(144096)); (num(t230578) - num(get(W9_96683, NM(6), SITE(144097)))); })); }))}; call(G.mix3_265, undefined, t230577, uint32_t(3)); });
}
// shrine 133387
Value w16315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97611 = c[0]; Value d_97612 = c[1]; Value t231891 = c[2]; if (t231891.undef()) t231891 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_97613 = t231891; 
(void)({ const Value t231892 = self; ({ const Value t231893[] = {X_97611, d_97612}; invoke(t231892, NM(81), SITE(144833), t231893, uint32_t(2)); }); });
double w_97614 = 2.2; Value t_97615 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t231894 = self; ({ const Value t231895[] = {Value(((num(X_97611) - w_97614) - 0.5)), add(add(X_97611, Value(w_97614)), Value(0.5)), Value(((num(d_97612) - w_97614) - 0.5)), add(add(d_97612, Value(w_97614)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t231896[] = {get(G.C2_4392, NM(3410), SITE(144834)), Value(0.92)}; call(G.dim10_4391, undefined, t231896, uint32_t(2)); })}; invoke(t231894, NM(488), SITE(144835), t231895, uint32_t(7)); }); });
(void)({ const Value t231897 = self; ({ const Value t231898[] = {Value((num(X_97611) - w_97614)), add(X_97611, Value(w_97614)), Value((num(d_97612) - w_97614)), add(d_97612, Value(w_97614)), Value(0.5), Value(3.0), c2_97613}; invoke(t231897, NM(488), SITE(144836), t231898, uint32_t(7)); }); });
(void)({ const Value t231899 = self; ({ const Value t231900[] = {Value((num(X_97611) - 0.6)), add(X_97611, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_97612) - w_97614) - 0.02)), t_97615}; invoke(t231899, NM(568), SITE(144837), t231900, uint32_t(6)); }); });
(void)({ const Value t231901 = self; ({ const Value t231902[] = {Value((num(X_97611) - 0.45)), add(X_97611, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_97612) - w_97614) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t231901, NM(568), SITE(144838), t231902, uint32_t(6)); }); });
(void)({ const Value t231903 = self; ({ const Value t231904[] = {Value(((num(X_97611) - w_97614) - 0.02)), Value((num(d_97612) - 0.6)), add(d_97612, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t231905[] = {t_97615, Value(0.85)}; call(G.dim10_4391, undefined, t231905, uint32_t(2)); })}; invoke(t231903, NM(271), SITE(144839), t231904, uint32_t(6)); }); });
(void)({ const Value t231906 = self; ({ const Value t231907[] = {Value(((num(X_97611) - w_97614) - 0.25)), add(add(X_97611, Value(w_97614)), Value(0.25)), Value(((num(d_97612) - w_97614) - 0.25)), add(add(d_97612, Value(w_97614)), Value(0.25)), Value(3.0), Value(3.25), t_97615}; invoke(t231906, NM(488), SITE(144840), t231907, uint32_t(7)); }); });
{ double i_97616 = 0.0;
for (; (i_97616 < 7.0); (i_97616 = (i_97616 + 1.0))) {
{
double u_97617 = (i_97616 / 7.0); double q2_97618 = ((w_97614 * 0.82) * (1.0 - Jpow(u_97617, 1.7))); double y_97619 = (3.25 + (i_97616 * 0.62));
(void)({ const Value t231909 = self; ({ const Value t231910[] = {Value((num(X_97611) - q2_97618)), add(X_97611, Value(q2_97618)), Value((num(d_97612) - q2_97618)), add(d_97612, Value(q2_97618)), Value(y_97619), Value((y_97619 + 0.54)), ({ const Value t231911[] = {c2_97613, Value((truthy(double(i32(i_97616) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim10_4391, undefined, t231911, uint32_t(2)); })}; invoke(t231909, NM(488), SITE(144841), t231910, uint32_t(7)); }); });
(void)({ const Value t231912 = self; ({ const Value t231913[] = {Value(((num(X_97611) - q2_97618) - 0.08)), add(add(X_97611, Value(q2_97618)), Value(0.08)), Value(((num(d_97612) - q2_97618) - 0.08)), add(add(d_97612, Value(q2_97618)), Value(0.08)), Value((y_97619 + 0.54)), Value((y_97619 + 0.62)), ({ const Value t231914[] = {t_97615, Value(0.96)}; call(G.dim10_4391, undefined, t231914, uint32_t(2)); })}; invoke(t231912, NM(488), SITE(144842), t231913, uint32_t(7)); }); });
}
} }
(void)({ const Value t231915 = self; ({ const Value t231916[] = {X_97611, Value(7.9), d_97612, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t231915, NM(261), SITE(144843), t231916, uint32_t(6)); }); });
(void)({ const Value t231917 = self; ({ const Value t231918[] = {X_97611, d_97612, Value(8.0), Value(10.0), Value(0.06), get(G.C2_4392, NM(53), SITE(144844))}; invoke(t231917, NM(700), SITE(144845), t231918, uint32_t(6)); }); });
(void)({ const Value t231919 = self; ({ const Value t231920[] = {listed({listed({X_97611, Value(9.2), d_97612}), listed({add(X_97611, Value(1.1)), Value(9.5), d_97612}), listed({add(X_97611, Value(1.1)), Value(9.5), d_97612}), listed({X_97611, Value(9.95), d_97612})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231919, NM(169), SITE(144846), t231920, uint32_t(2)); }); });
for (Walk t231921(listed({Value((-1.0)), Value(1.0)})); t231921.next();) { Value e_97620 = t231921.now();
(void)({ const Value t231922 = self; ({ const Value t231923[] = {Value((num(add(X_97611, Value((num(e_97620) * 1.5)))) - 0.16)), add(add(X_97611, Value((num(e_97620) * 1.5))), Value(0.16)), Value(((num(d_97612) - w_97614) - 1.9)), Value(((num(d_97612) - w_97614) - 1.6)), Value(0.0), Value(2.4), ({ const Value t231924[] = {c2_97613, Value(0.95)}; call(G.dim10_4391, undefined, t231924, uint32_t(2)); })}; invoke(t231922, NM(488), SITE(144847), t231923, uint32_t(7)); }); });
}
(void)({ const Value t231925 = self; ({ const Value t231926[] = {Value((num(X_97611) - 1.8)), add(X_97611, Value(1.8)), Value(((num(d_97612) - w_97614) - 1.95)), Value(((num(d_97612) - w_97614) - 1.55)), Value(2.4), Value(2.7), t_97615}; invoke(t231925, NM(488), SITE(144848), t231926, uint32_t(7)); }); });
return undefined;
}
// function 134405
Value w16402(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98144 = c.fn->held_()[0]; const Value PAINTS2_98154 = c.fn->held_()[1];  Value q2_98194 = c[0]; 
(void)({ const Value t233594 = K2_98144; ({ const Value t233595[] = {add(q2_98194, Value(1.0)), Value(3.0)}; invoke(t233594, NM(81), SITE(145638), t233595, uint32_t(2)); }); });
(void)({ const Value t233596 = K2_98144; ({ const Value t233597[] = {q2_98194, add(q2_98194, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t233598[] = {element(PAINTS2_98154, 1.0), Value(0.9)}; call(G.dim10_4391, undefined, t233598, uint32_t(2)); })}; invoke(t233596, NM(488), SITE(145639), t233597, uint32_t(7)); }); });
for (Walk t233599(listed({Value(0.2), Value(2.0)})); t233599.next();) { Value e_98195 = t233599.now();
(void)({ const Value t233600 = K2_98144; ({ const Value t233601[] = {Value((num(add(q2_98194, e_98195)) - 0.12)), add(add(q2_98194, e_98195), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t233600, NM(488), SITE(145640), t233601, uint32_t(7)); }); });
}
(void)({ const Value t233602 = K2_98144; ({ const Value t233603[] = {add(q2_98194, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t233602, NM(1785), SITE(145641), t233603, uint32_t(5)); }); });
(void)({ const Value t233604 = K2_98144; ({ const Value t233605[] = {add(q2_98194, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t233604, NM(1785), SITE(145642), t233605, uint32_t(5)); }); });
return undefined;
}
// shine4 135450
Value w16443(const Call& c) { (void)c;     Value c2_98385 = c[0]; 
return ({ const Value t234073 = c2_98385; !truthy(t234073) ? t234073 : listed({Value(Jmin(1.0, (num(element(c2_98385, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_98385, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_98385, 2.0)) / 262.0)))}); });
}
// stone 135950
Value w16475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98483 = c[0]; 
return ({ const Value t234232 = self; ({ const Value t234233[] = {TX(25), pick7_98483, Value(function(w16476, "", 2, {}, 2)), Value(2.7)}; invoke(t234232, NM(1734), SITE(146046), t234233, uint32_t(4)); }); });
}
// function 136220
Value w16515(const Call& c) { (void)c;   const Value s2_98690 = c.fn->held_()[0];  Value q2_98694 = c[0]; 
return Value(((!truthy(get(q2_98694, NM(102), SITE(146376))) && less(s2_98690, get(q2_98694, NM(103), SITE(146377)), 1)) && less(s2_98690, get(q2_98694, NM(101), SITE(146378)), 0)));
}
// band7 136303
Value f16530(Value l_98777, Value oa_98778, Value ua_98779, Value ob_98780, Value ub_98781, Value col_98782, Value k_98783, Value F6_98759, Value L5_98750, Value pt_98761, Value W9_98762, Value cache2_98758, Value sc_98749, Value out10_98751, Value S03_98756) { 
{ double i_98784 = 0.0;
for (; ({ double t234813 = (i_98784 + 1.0); less(Value(t234813), lengthOf(l_98777, SITE(146520)), 0); }); (i_98784 = (i_98784 + 1.0))) {
{
Value a2_98785 = f16527(element(l_98777, i_98784), cache2_98758, sc_98749, out10_98751); Value b_98786 = f16527(element(l_98777, (i_98784 + 1.0)), cache2_98758, sc_98749, out10_98751); Value c2_98788 = (equal(Value(kindOf(col_98782)), TX(505)) ? ({ const Value t234814[] = {a2_98785, b_98786}; call(col_98782, undefined, t234814, uint32_t(2)); }) : col_98782);
if (!truthy(c2_98788)) {
continue;
}
Value va_98789 = ({ Value t234815 = f16531(oa_98778, a2_98785); add(t234815, Value((num(f16531(ua_98779, a2_98785)) * 0.7))); }); Value vb_98790 = ({ Value t234816 = f16531(ob_98780, a2_98785); add(t234816, Value((num(f16531(ub_98781, a2_98785)) * 0.7))); });
(void)({ const Value t234817 = L5_98750; ({ Arr* t234818 = array(7); t234818->push(({ Value t234819 = f16531(oa_98778, a2_98785); f16528(a2_98785, t234819, f16531(ua_98779, a2_98785), out10_98751); })); t234818->push(({ Value t234820 = f16531(oa_98778, b_98786); f16528(b_98786, t234820, f16531(ua_98779, b_98786), out10_98751); })); t234818->push(({ Value t234821 = f16531(ob_98780, b_98786); f16528(b_98786, t234821, f16531(ub_98781, b_98786), out10_98751); })); t234818->push(({ Value t234822 = f16531(ob_98780, a2_98785); f16528(a2_98785, t234822, f16531(ub_98781, a2_98785), out10_98751); })); t234818->push(c2_98788); t234818->push(k_98783); spread(t234818, (equal(k_98783, Value(18.0)) ? Value(array()) : listed({f16529(a2_98785, va_98789, S03_98756), f16529(b_98786, va_98789, S03_98756), f16529(b_98786, vb_98790, S03_98756), f16529(a2_98785, vb_98790, S03_98756)}))); const Value t234818r = invoke(t234817, NM(767), SITE(146521), t234818->a, uint32_t(t234818->n)); keep(t234818); t234818r; }); });
}
} }
return undefined;
}
Value w16530(const Call& c) { (void)c; const Value F6_98759 = c.fn->held_()[0]; const Value L5_98750 = c.fn->held_()[1]; const Value pt_98761 = c.fn->held_()[2]; const Value W9_98762 = c.fn->held_()[3]; const Value cache2_98758 = c.fn->held_()[4]; const Value sc_98749 = c.fn->held_()[5]; const Value out10_98751 = c.fn->held_()[6]; const Value S03_98756 = c.fn->held_()[7]; return Value(f16530(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_98759, L5_98750, pt_98761, W9_98762, cache2_98758, sc_98749, out10_98751, S03_98756)); }
// function 136518
Value w16583(const Call& c) { (void)c;     Value p_99052 = c[0]; 
return element(p_99052, 0.0);
}
// repaint 137155
Value w16741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236312 = self; ({ const Value t236313[] = {({ const Value t236314 = get(self, NM(1763), SITE(147467)); invoke(t236314, NM(79), SITE(147468), nullptr, uint32_t(0)); })}; invoke(t236312, NM(691), SITE(147469), t236313, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1763), SITE(147470)), SITE(147471)))) {
(void)({ const Value t236315 = get(get(self, NM(1424), SITE(147472)), NM(537), SITE(147473)); ({ const Value t236316[] = {get(self, NM(174), SITE(147474))}; invoke(t236315, NM(3401), SITE(147475), t236316, uint32_t(1)); }); });
}
return undefined;
}
// barrier 138810
Value w16833(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_8166;
}
// over 139671
Value w16887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100423 = c[0]; 
return Value(({ Value t237430 = ({ const Value t237429 = get(q2_100423, NM(302), SITE(148290)); truthy(t237429) ? t237429 : Value(0.0); }); Jmin(num(t237430), G.WAY4_4608); }));
}
// wander 141297
Value w16962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100630 = c[0]; Value o_100631 = c[1]; 
Value u_100632 = ({ const Value t237957[] = {o_100631, Value(120.0), Value(900.0)}; call(G.ease_267, undefined, t237957, uint32_t(3)); }); Value sd_100633 = get(get(self, NM(4), SITE(148743)), NM(516), SITE(148744));
return Value((less(u_100632, Value(0.0), 1) ? (num(u_100632) * ({ double t237962 = ({ double t237960 = (760.0 * num(({ const Value t237958[] = {sd_100633, Value(625.0), Value((num(o_100631) / 640.0)), Value((num(s2_100630) / 1900.0))}; call(G.noise2_270, undefined, t237958, uint32_t(4)); }))); (t237960 + (330.0 * num(({ const Value t237959[] = {sd_100633, Value(626.0), Value((num(o_100631) / 230.0)), Value((num(s2_100630) / 520.0))}; call(G.noise2_270, undefined, t237959, uint32_t(4)); })))); }); (t237962 + (90.0 * num(({ const Value t237961[] = {sd_100633, Value(627.0), Value((num(o_100631) / 90.0)), Value((num(s2_100630) / 200.0))}; call(G.noise2_270, undefined, t237961, uint32_t(4)); })))); })) : 0.0));
}
// marks 141473
Value w16981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_100793 = c[0]; Value len3_100794 = c[1]; Value fine2_100795 = c[2]; 
Value w_100796 = get(self, NM(4), SITE(148919)); Value M7_100797 = ({ Value t238231; t238231 = ({ const Value t238232 = get(self, NM(548), SITE(148920)); if (t238232.none()) goto L238230; ({ const Value t238233[] = {S03_100793, add(S03_100793, len3_100794)}; invoke(t238232, NM(450), SITE(148921), t238233, uint32_t(2)); }); }); L238230: t238231; }); Value more8_100798 = (truthy(M7_100797) ? ({ const Value t238236 = ({ const Value t238234 = w_100796; ({ const Value t238235[] = {Value((num(S03_100793) - 5.0)), add(add(S03_100793, len3_100794), Value(5.0)), TX(61)}; invoke(t238234, NM(100), SITE(148922), t238235, uint32_t(3)); }); }); ({ const Value t238237[] = {Value(function(w16982, "", 1, {}, 2))}; invoke(t238236, NM(206), SITE(148923), t238237, uint32_t(1)); }); }) : f4372(w_100796, S03_100793, add(S03_100793, len3_100794)));
(void)({ const Value t238238 = more8_100798; ({ Arr* t238239 = array(1); spread(t238239, ({ Value t238240 = get(self, NM(104), SITE(148924)); f4094(w_100796, t238240, S03_100793, add(S03_100793, len3_100794), fine2_100795); })); const Value t238239r = invoke(t238238, NM(2), SITE(148925), t238239->a, uint32_t(t238239->n)); keep(t238239); t238239r; }); });
if (truthy(({ const Value t238242 = ({ const Value t238241 = fine2_100795; !truthy(t238241) ? t238241 : Value(!truthy(M7_100797)); }); !truthy(t238242) ? t238242 : Value(!truthy(get(w_100796, NM(457), SITE(148926)))); }))) {
for (Walk t238243(({ const Value t238244 = get(self, NM(104), SITE(148927)); ({ const Value t238245[] = {Value((num(S03_100793) - 30.0)), add(add(S03_100793, len3_100794), Value(30.0))}; invoke(t238244, NM(1480), SITE(148928), t238245, uint32_t(2)); }); })); t238243.next();) { Value q2_100800 = t238243.now();
for (Walk t238246(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t238246.next();) { Value e_100801 = t238246.now();
(void)({ const Value t238247 = more8_100798; ({ const Value t238248[] = {add(get(q2_100800, NM(60), SITE(148929)), e_100801), Value((num(get(q2_100800, NM(129), SITE(148930))) - num(e_100801)))}; invoke(t238247, NM(2), SITE(148931), t238248, uint32_t(2)); }); });
}
}
}
return more8_100798;
}
// W 141940
Value w17051(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_101183 = c.fn->held_()[0];  Value e_101253 = c[0]; 
return listed({({ Value t239454 = ({ const Value t239453[] = {get(e_101253, NM(103), SITE(149988))}; call(G.toFro3_4732, undefined, t239453, uint32_t(1)); }); add(t239454, Value((0.6 * num(get(e_101253, NM(140), SITE(149989)))))); }), Value(({ double t239456 = (num(side8_101183) * num(({ const Value t239455 = get(e_101253, NM(563), SITE(149990)); !t239455.none() ? t239455 : get(e_101253, NM(522), SITE(149991)); }))); (t239456 + (0.8 * num(get(e_101253, NM(140), SITE(149992))))); }))});
}
// function 141984
Value w17061(const Call& c) { (void)c;   const Value col_101185 = c.fn->held_()[0]; const Value side8_101183 = c.fn->held_()[1];  Value p_101292 = c[0]; Value i_101293 = c[1]; 
(void)({ Value t239475 = (less(side8_101183, Value(0.0), 0) ? TX(13919) : TX(13920)); ({ const Value t239474 = element(element(col_101185, i_101293), 0.0); put(p_101292, t239475, t239474); t239474; }); });
return undefined;
}
// mixc13 143944
Value w17326(const Call& c) { (void)c;     Value a2_102868 = c[0]; Value b_102869 = c[1]; Value t_102870 = c[2]; 
return ({ const Value t242761 = a2_102868; ({ const Value t242762[] = {Value(function(w17327, "", 2, {b_102869, t_102870}, 2))}; invoke(t242761, NM(16), SITE(153404), t242762, uint32_t(1)); }); });
}
// gb 144022
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102926 = c[0]; Value y02_102927 = c[1]; Value y12_102928 = c[2]; Value stops2_102929 = c[3]; 
(void)({ const Value t242887 = self; ({ const Value t242888[] = {element(({ const Value t242889[] = {d_102926}; call(G.path3_4750, undefined, t242889, uint32_t(1)); }), 1.0), ({ const Value t242890 = get(self, NM(186), SITE(153495)); ({ const Value t242891[] = {Value(0.0), y02_102927, Value(0.0), y12_102928}; invoke(t242890, NM(301), SITE(153496), t242891, uint32_t(4)); }); }), stops2_102929}; invoke(t242887, NM(3564), SITE(153497), t242888, uint32_t(3)); }); });
return undefined;
}
// function 145435
Value w17390(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_103098 = c.fn->held_()[0];  Value q2_103101 = c[0]; 
return Value(less(({ const Value t243183[] = {q2_103101, n3_103098}; call(G.dot3_4772, undefined, t243183, uint32_t(2)); }), Value(0.98), 0));
}
// blown 145548
Value w17425(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103253 = c[0]; const Value t243391 = c[1]; needObject(t243391); Value top3_103254 = get(t243391, NM(13), SITE(153783)); Value tail4_103255 = c[2]; 
(void)({ top3_103254; undefined; });
double y_103256 = 38.0;
(void)f17427((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13931), s2_103253, y_103256);
(void)f17427((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(568), s2_103253, y_103256);
for (Walk t243392(listed({Value((-1.0)), Value(1.0)})); t243392.next();) { Value d_103271 = t243392.now();
{
double C7_103272 = std::cos((M_PI / 4.0));
(void)({ const Value t243393 = s2_103253; ({ const Value t243394[] = {listed({f17429((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_103271, C7_103272, y_103256), f17429((-9.0), 9.0, (-12.0), 7.0, 0.28, d_103271, C7_103272, y_103256)}), TX(128)}; invoke(t243393, NM(3567), SITE(153784), t243394, uint32_t(2)); }); });
(void)({ const Value t243395 = s2_103253; ({ const Value t243396[] = {listed({f17429((-7.0), 7.0, 7.0, 14.0, (-0.31), d_103271, C7_103272, y_103256), f17429((-7.0), 7.0, 7.0, 14.0, 0.26, d_103271, C7_103272, y_103256)}), TX(152)}; invoke(t243395, NM(3567), SITE(153785), t243396, uint32_t(2)); }); });
{ double q3_103283 = 0.0;
for (; (q3_103283 < 4.0); (q3_103283 = (q3_103283 + 1.0))) {
{
double u_103284 = ((-0.24) + (q3_103283 * 0.13));
(void)({ const Value t243398 = s2_103253; ({ const Value t243399[] = {listed({listed({Value((num(d_103271) * 30.0)), Value((y_103256 + 30.0)), Value(f17426(Value(u_103284)))}), listed({Value((num(d_103271) * 40.0)), Value((y_103256 + 24.0)), Value(f17426(Value((u_103284 + 0.03))))}), listed({Value((num(d_103271) * 48.0)), Value((y_103256 + 28.0)), Value(f17426(Value((u_103284 + 0.08))))}), listed({Value((num(d_103271) * 53.0)), Value((y_103256 + 46.0)), Value(f17426(Value((u_103284 + 0.13))))})}), Value(2.5), TX(152), made(SHAPE(2367), {TX(281)})}; invoke(t243398, NM(961), SITE(153786), t243399, uint32_t(4)); }); });
}
} }
}
}
(void)f17427((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(568), s2_103253, y_103256);
(void)f17427((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(152), s2_103253, y_103256);
{ double e_103285 = 0.0;
for (; (e_103285 < 8.0); (e_103285 = (e_103285 + 1.0))) {
for (Walk t243401(listed({Value((-1.0)), Value(1.0)})); t243401.next();) { Value d_103286 = t243401.now();
(void)({ double t243402 = ((num(d_103286) * 15.6) - 0.7); double t243403 = ((num(d_103286) * 15.6) + 0.7); double t243404 = ((-0.27) + (e_103285 * 0.062)); f17427(t243402, t243403, 52.0, 68.0, t243404, ((-0.25) + (e_103285 * 0.062)), TX(13931), s2_103253, y_103256); });
}
} }
(void)f17427((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13931), s2_103253, y_103256);
(void)({ const Value t243405 = s2_103253; ({ const Value t243406[] = {({ const Value t243407 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t243408[] = {Value(function(w17430, "", 1, {Value(y_103256)}, 2))}; invoke(t243407, NM(16), SITE(153787), t243408, uint32_t(1)); }); }), TX(59)}; invoke(t243405, NM(3567), SITE(153788), t243406, uint32_t(2)); }); });
for (Walk t243409(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t243409.next();) { Value x_103288 = t243409.now();
(void)({ const Value t243410 = s2_103253; ({ const Value t243411[] = {listed({listed({x_103288, Value((y_103256 + 85.0)), Value(f17426(Value(0.19)))}), listed({x_103288, Value((y_103256 + 85.0)), Value(f17426(Value(0.215)))})}), Value(3.6), TX(281), made(SHAPE(1117), {Value(10.0)})}; invoke(t243410, NM(961), SITE(153789), t243411, uint32_t(4)); }); });
}
for (Walk t243412(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t243412.next();) { const Value t243413 = listOf(t243412.now()); Value h4_103289 = element(t243413, 0.0); Value r4_103290 = element(t243413, 1.0);
(void)({ const Value t243414 = s2_103253; ({ const Value t243415[] = {listed({listed({Value(0.0), add(Value(y_103256), h4_103289), Value(f17426(Value(0.3)))}), listed({Value(0.0), add(Value(y_103256), h4_103289), Value(f17426(Value(0.42)))})}), r4_103290, TX(152), made(SHAPE(1117), {Value(14.0)})}; invoke(t243414, NM(961), SITE(153790), t243415, uint32_t(4)); }); });
}
for (Walk t243416(listed({Value((-1.0)), Value(1.0)})); t243416.next();) { Value d_103291 = t243416.now();
(void)({ const Value t243417 = s2_103253; ({ const Value t243418[] = {Value(((num(d_103291) * 6.8) - 0.6)), Value(((num(d_103291) * 6.8) + 0.6)), Value((y_103256 + 17.0)), Value((y_103256 + 60.0)), Value(f17426(Value(0.41))), Value(f17426(Value(0.345))), TX(70)}; invoke(t243417, NM(488), SITE(153791), t243418, uint32_t(7)); }); });
}
(void)({ const Value t243419 = s2_103253; ({ const Value t243420[] = {listed({listed({Value((-14.0)), Value((y_103256 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_103256 + 22.0)), Value(f17426(Value((-0.36))))})}), Value(9.0), TX(568), made(SHAPE(1117), {Value(10.0)})}; invoke(t243419, NM(961), SITE(153792), t243420, uint32_t(4)); }); });
Value a2_103259 = listed({Value(2.0), Value(118.0)}); Value b_103260 = listed({Value((-50.0)), Value(152.0)}); Value N8_103261 = ({ const Value t243421[] = {listed({Value(0.0), Value(({ Value t243422 = element(a2_103259, 0.0); (num(t243422) - num(element(b_103260, 0.0))); })), Value(({ Value t243423 = element(b_103260, 1.0); (num(t243423) - num(element(a2_103259, 1.0))); }))})}; call(G.unit3_4774, undefined, t243421, uint32_t(1)); });
(void)({ const Value t243424 = s2_103253; ({ const Value t243425[] = {listed({listed({f17431((-50.0), a2_103259, 0.0, N8_103261), f17431(50.0, a2_103259, 0.0, N8_103261), f17431(50.0, a2_103259, 3.4, N8_103261), f17431((-50.0), a2_103259, 3.4, N8_103261)}), listed({f17431((-47.0), b_103260, 0.0, N8_103261), f17431(47.0, b_103260, 0.0, N8_103261), f17431(47.0, b_103260, 3.4, N8_103261), f17431((-47.0), b_103260, 3.4, N8_103261)})}), TX(120)}; invoke(t243424, NM(3567), SITE(153793), t243425, uint32_t(2)); }); });
return undefined;
}
// zz 145550
double f17426(Value u_103263) { 
return ((-20.0) - (num(u_103263) * 100.0));
}
// fill 145694
Value w17445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103317 = c[0]; Value canvas2_103318 = c[1]; Value t243493 = c[2]; if (t243493.undef()) t243493 = Value(0.0); Value x_103319 = t243493; Value t243494 = c[3]; if (t243494.undef()) t243494 = Value(0.0); Value y_103320 = t243494; Value t243495 = c[4]; if (t243495.undef()) t243495 = Value(true); Value mips_103321 = t243495; 
Value w_103322 = get(canvas2_103318, NM(29), SITE(153847)); Value h4_103323 = get(canvas2_103318, NM(42), SITE(153848)); Value c2_103324 = ({ const Value t243496 = canvas2_103318; ({ const Value t243497[] = {TX(20)}; invoke(t243496, NM(43), SITE(153849), t243497, uint32_t(1)); }); }); double row9_103325 = Jmax(1.0, std::floor((262144.0 / num(w_103322))));
{ double a2_103326 = 0.0;
for (; less(Value(a2_103326), h4_103323, 0); (void)(a2_103326 = (a2_103326 + row9_103325))) {
{
double n3_103327 = Jmin(row9_103325, (num(h4_103323) - a2_103326)); Value d_103328 = get(({ const Value t243499 = c2_103324; ({ const Value t243500[] = {Value(0.0), Value(a2_103326), w_103322, Value(n3_103327)}; invoke(t243499, NM(242), SITE(153850), t243500, uint32_t(4)); }); }), NM(235), SITE(153851)); Value u_103329 = ({ const Value t243501[] = {get(d_103328, NM(1788), SITE(153852))}; construct(global(NM(1789), SITE(153853)), t243501, uint32_t(1)); });
{ double i_103330 = 0.0; double j_103331 = 3.0;
for (; ({ double t243503 = i_103330; less(Value(t243503), lengthOf(u_103329, SITE(153854)), 0); }); (i_103330 = (i_103330 + 1.0)), (void)(j_103331 = (j_103331 + 4.0))) {
{
Value k_103332 = element(d_103328, j_103331);
if (equal(k_103332, Value(255.0))) {
continue;
}
if (equal(k_103332, Value(0.0))) {
{
(void)({ const double t243504 = 0.0; put(u_103329, Value(i_103330), Value(t243504)); t243504; });
continue;
}
}
(void)({ double t243506 = (j_103331 - 3.0); ({ const double t243505 = ((num(element(d_103328, (j_103331 - 3.0))) * num(k_103332)) / 255.0); put(d_103328, Value(t243506), Value(t243505)); t243505; }); });
(void)({ double t243508 = (j_103331 - 2.0); ({ const double t243507 = ((num(element(d_103328, (j_103331 - 2.0))) * num(k_103332)) / 255.0); put(d_103328, Value(t243508), Value(t243507)); t243507; }); });
(void)({ double t243510 = (j_103331 - 1.0); ({ const double t243509 = ((num(element(d_103328, (j_103331 - 1.0))) * num(k_103332)) / 255.0); put(d_103328, Value(t243510), Value(t243509)); t243509; }); });
}
} }
(void)({ const Value t243511 = self; ({ const Value t243512[] = {TX(490), get(t_103317, NM(80), SITE(153855)), ({ const Value t243513[] = {get(d_103328, NM(1788), SITE(153856))}; construct(global(NM(77), SITE(153857)), t243513, uint32_t(1)); }), w_103322, Value(n3_103327), x_103319, add(y_103320, Value(a2_103326))}; invoke(t243511, NM(1182), SITE(153858), t243512, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t243514 = get(t_103317, NM(3401), SITE(153859)); !truthy(t243514) ? t243514 : mips_103321; }))) {
(void)({ const Value t243515 = self; ({ const Value t243516[] = {TX(13936), get(t_103317, NM(80), SITE(153860))}; invoke(t243515, NM(1182), SITE(153861), t243516, uint32_t(2)); }); });
}
return undefined;
}
// id 145838
Value f17459(Value m3_103371) { 
return ({ const Value t243721 = ({ Value t243719; t243719 = ({ const Value t243720 = m3_103371; if (t243720.none()) goto L243718; get(t243720, NM(80), SITE(154137)); }); L243718: t243719; }); truthy(t243721) ? t243721 : Value(0.0); });
}
// function 145951
Value w17473(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103403 = c[0]; 
(void)({ const Value t243818 = global(NM(2510), SITE(154262)); ({ const Value t243819[] = {TX(13949), get(e_103403, NM(2831), SITE(154263))}; invoke(t243818, NM(32), SITE(154264), t243819, uint32_t(2)); }); });
(void)({ const Value t243820 = self; invoke(t243820, NM(690), SITE(154265), nullptr, uint32_t(0)); });
return undefined;
}
// n3 148159
double f17646(double q2_104404, Value time_104380) { 
return ({ double t246412 = (std::sin((num(time_104380) * q2_104404)) * 0.6); (t246412 + (std::sin((((num(time_104380) * q2_104404) * 1.73) + 1.1)) * 0.4)); });
}
// function 149020
Value w17704(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4964;
}
// function 150028
Value w17819(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_105415 = c.fn->held_()[0]; const double go4_105430 = num(c.fn->held_()[1]);  const Value t249387 = listOf(c[0]); Value q2_105443 = element(t249387, 1.0); Value lit8_105444 = element(t249387, 2.0); Value i_105445 = c[1]; 
(void)({ Value t249397 = get(q2_105443, NM(171), SITE(159174)); ({ const Value t249396 = ({ Value t249395 = ({ const Value t249388 = get(get(q2_105443, NM(171), SITE(159166)), NM(3629), SITE(159167)); !t249388.none() ? t249388 : (truthy(get(st6_105415, NM(757), SITE(159168))) ? lit8_105444 : Value(0.0)); }); add(t249395, Value(({ double t249394 = ({ double t249393 = (less(i_105445, Value(3.0), 0) ? ({ double t249391 = (num(lit8_105444) * (1.0 - num(({ const Value t249389[] = {get(q2_105443, NM(473), SITE(159169)), Value(150.0), Value(250.0)}; call(G.ease_267, undefined, t249389, uint32_t(3)); })))); (t249391 * (1.0 - num(({ const Value t249390[] = {Value((-num(get(q2_105443, NM(473), SITE(159170))))), Value(30.0), Value(95.0)}; call(G.ease_267, undefined, t249390, uint32_t(3)); })))); }) : 0.0); (t249393 - num(({ const Value t249392 = get(get(q2_105443, NM(171), SITE(159171)), NM(3629), SITE(159172)); !t249392.none() ? t249392 : Value(0.0); }))); }); (t249394 * (truthy(get(st6_105415, NM(757), SITE(159173))) ? 1.0 : go4_105430)); }))); }); set(t249397, NM(3629), t249396, SITE(159175)); t249396; }); });
return undefined;
}
// skin 150348
Value w17864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105671 = c[0]; Value D11_105672 = c[1]; Value mid6_105673 = c[2]; Value box11_105674 = c[3]; 
Value key7_105675 = ({ const Value t249756 = listed({get(q2_105671, NM(1146), SITE(159412)), get(q2_105671, NM(152), SITE(159413)), mid6_105673, get(q2_105671, NM(868), SITE(159414)), get(box11_105674, NM(7), SITE(159415)), get(box11_105674, NM(8), SITE(159416)), get(box11_105674, NM(4), SITE(159417)), get(box11_105674, NM(140), SITE(159418))}); invoke(t249756, NM(17), SITE(159419), nullptr, uint32_t(0)); });
if (!equal(get(self, NM(3726), SITE(159420)), key7_105675)) {
{
(void)({ const Value t249757 = key7_105675; set(self, NM(3726), t249757, SITE(159421)); t249757; });
Value p_105676 = ({ const Value t249758 = construct(global(NM(274), SITE(159422)), nullptr, uint32_t(0)); set(self, NM(3727), t249758, SITE(159423)); t249758; }); Value X_105677 = add(get(box11_105674, NM(7), SITE(159424)), mid6_105673); Value Y_105678 = ({ Value t249759 = get(box11_105674, NM(8), SITE(159425)); add(t249759, get(q2_105671, NM(868), SITE(159426))); }); Value k_105679 = get(q2_105671, NM(152), SITE(159427));
(void)({ const Value t249760 = p_105676; ({ const Value t249761[] = {get(box11_105674, NM(7), SITE(159428)), get(box11_105674, NM(8), SITE(159429)), get(box11_105674, NM(4), SITE(159430)), get(box11_105674, NM(140), SITE(159431))}; invoke(t249760, NM(120), SITE(159432), t249761, uint32_t(4)); }); });
for (Walk t249762(get(get(self, NM(2371), SITE(159433)), NM(207), SITE(159434))); t249762.next();) { Value c2_105680 = t249762.now();
{
if (truthy(get(c2_105680, NM(150), SITE(159435)))) {
continue;
}
if (truthy(get(c2_105680, NM(4), SITE(159436)))) {
{
(void)({ const Value t249763 = p_105676; ({ const Value t249764[] = {add(X_105677, Value((({ Value t249765 = get(c2_105680, NM(7), SITE(159437)); (num(t249765) - (num(get(c2_105680, NM(4), SITE(159438))) / 2.0)); }) * num(k_105679)))), add(Y_105678, Value((({ Value t249766 = get(c2_105680, NM(485), SITE(159439)); (num(t249766) - (num(get(c2_105680, NM(140), SITE(159440))) / 2.0)); }) * num(k_105679)))), Value((num(get(c2_105680, NM(4), SITE(159441))) * num(k_105679))), Value((num(get(c2_105680, NM(140), SITE(159442))) * num(k_105679)))}; invoke(t249763, NM(120), SITE(159443), t249764, uint32_t(4)); }); });
continue;
}
}
double r4_105681 = ((num(({ const Value t249767 = get(c2_105680, NM(61), SITE(159444)); truthy(t249767) ? t249767 : Value(1.0); })) * 1.04) * num(k_105679));
(void)({ const Value t249768 = p_105676; ({ const Value t249769[] = {add(add(X_105677, Value((num(get(c2_105680, NM(7), SITE(159445))) * num(k_105679)))), Value(r4_105681)), add(Y_105678, Value((num(get(c2_105680, NM(485), SITE(159446))) * num(k_105679))))}; invoke(t249768, NM(326), SITE(159447), t249769, uint32_t(2)); }); });
(void)({ const Value t249770 = p_105676; ({ const Value t249771[] = {add(X_105677, Value((num(get(c2_105680, NM(7), SITE(159448))) * num(k_105679)))), add(Y_105678, Value((num(get(c2_105680, NM(485), SITE(159449))) * num(k_105679)))), Value(r4_105681), Value(0.0), Value(7.0)}; invoke(t249770, NM(275), SITE(159450), t249771, uint32_t(5)); }); });
}
}
}
}
return get(self, NM(3727), SITE(159451));
}
// out10 150368
Value f17866(Value v_105709, Value L5_105688) { 
return ({ const Value t249855 = L5_105688; ({ const Value t249856[] = {v_105709}; invoke(t249855, NM(193), SITE(159520), t249856, uint32_t(1)); }); });
}
Value w17866(const Call& c) { (void)c; const Value L5_105688 = c.fn->held_()[0]; return Value(f17866(c[0], L5_105688)); }
// dial 150447
Value w17871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105736 = c[0]; Value K2_105737 = c[1]; Value cx_105738 = c[2]; Value cy_105739 = c[3]; Value r4_105740 = c[4]; Value over25_105741 = c[5]; 
(void)({ const Value t249905 = x_105736; invoke(t249905, NM(35), SITE(159569), nullptr, uint32_t(0)); });
if (truthy(get(K2_105737, NM(15), SITE(159570)))) {
{
(void)({ const Value t249906 = x_105736; invoke(t249906, NM(119), SITE(159571), nullptr, uint32_t(0)); });
(void)({ const Value t249907 = x_105736; ({ const Value t249908[] = {cx_105738, cy_105739, r4_105740, Value(0.0), Value(7.0)}; invoke(t249907, NM(275), SITE(159572), t249908, uint32_t(5)); }); });
(void)({ const Value t249909 = TX(14026); set(x_105736, NM(27), t249909, SITE(159573)); t249909; });
(void)({ const Value t249910 = x_105736; invoke(t249910, NM(204), SITE(159574), nullptr, uint32_t(0)); });
Value n3_105742 = ({ Value t249912 = G.CLEAN_180; element(t249912, ({ const Value t249911[] = {get(get(K2_105737, NM(1146), SITE(159575)), NM(532), SITE(159576))}; call(G.bodyOf_127, undefined, t249911, uint32_t(1)); })); });
if (truthy(n3_105742)) {
{
(void)({ const Value t249913 = x_105736; invoke(t249913, NM(119), SITE(159577), nullptr, uint32_t(0)); });
(void)({ const Value t249914 = x_105736; ({ const Value t249915[] = {cx_105738, cy_105739, Value((num(r4_105740) * num(n3_105742))), Value(0.0), Value(7.0)}; invoke(t249914, NM(275), SITE(159578), t249915, uint32_t(5)); }); });
}
}
(void)({ const Value t249916 = x_105736; invoke(t249916, NM(121), SITE(159579), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249917 = x_105736; ({ const Value t249918[] = {get(get(K2_105737, NM(103), SITE(159580)), NM(547), SITE(159581)), Value((num(cx_105738) - (num(r4_105740) * num(over25_105741)))), Value((num(cy_105739) - (num(r4_105740) * num(over25_105741)))), Value(((2.0 * num(r4_105740)) * num(over25_105741))), Value(((2.0 * num(r4_105740)) * num(over25_105741)))}; invoke(t249917, NM(47), SITE(159582), t249918, uint32_t(5)); }); });
(void)({ const Value t249919 = x_105736; invoke(t249919, NM(40), SITE(159583), nullptr, uint32_t(0)); });
return undefined;
}
// function 150907
Value w17902(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  Box* _Glass_105835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_105970 = c.fn->held_()[1]; const Value turned3_105968 = c.fn->held_()[2]; const Value rain2_105969 = c.fn->held_()[3];  Value A3_105972 = c[0]; Value k_105973 = c[1]; 
Value a2_105974 = ({ Value t250663 = get(A3_105972, NM(2745), SITE(160284)); add(t250663, Value(({ double t250662 = ({ Value t250661 = get(A3_105972, NM(2746), SITE(160285)); (num(t250661) - num(get(A3_105972, NM(2745), SITE(160286)))); }); (t250662 * num(get(self, NM(1313), SITE(160287)))); }))); }); Value b_105975 = ({ Value t250666 = get(A3_105972, NM(2745), SITE(160288)); add(t250666, Value(({ double t250665 = ({ Value t250664 = get(A3_105972, NM(2746), SITE(160289)); (num(t250664) - num(get(A3_105972, NM(2745), SITE(160290)))); }); (t250665 * num(get(self, NM(81), SITE(160291)))); }))); }); double ca_105976 = std::cos(num(a2_105974)); double sa_105977 = std::sin(num(a2_105974)); double cb_105978 = std::cos(num(b_105975)); double sb_105979 = std::sin(num(b_105975)); Value f3_105980 = ({ const Value t250667 = _Glass_105835->v; ({ const Value t250668[] = {A3_105972, b_105975}; invoke(t250667, NM(57), SITE(160292), t250668, uint32_t(2)); }); }); double r0_105981 = (num(get(A3_105972, NM(1683), SITE(160293))) * num(f3_105980)); double r12_105982 = (num(get(A3_105972, NM(1684), SITE(160294))) * num(f3_105980)); double way4_105983 = ({ double t250671 = Jsign(({ Value t250669 = get(A3_105972, NM(2746), SITE(160295)); (num(t250669) - num(get(A3_105972, NM(2745), SITE(160296)))); })); (t250671 * (({ Value t250670 = get(self, NM(81), SITE(160297)); less(t250670, get(self, NM(1313), SITE(160298)), 1); }) ? 1.0 : (-1.0))); });
double took_105984 = 0.0; double mush_105985 = 0.0;
{ double i_105988 = (num(get(self, NM(126), SITE(160299))) - 1.0);
for (; (i_105988 >= 0.0); (i_105988 = (i_105988 - 1.0))) {
{
double o_105989 = ({ double t250673 = i_105988; (t250673 * G.S21_5010); }); Value r4_105990 = element(D11_105970, (o_105989 + 2.0));
if (less(r4_105990, Value(0.0), 2)) {
continue;
}
double x_105991 = ({ Value t250674 = element(D11_105970, o_105989); (num(t250674) - num(get(A3_105972, NM(125), SITE(160300)))); }); double y_105992 = ({ Value t250675 = element(D11_105970, (o_105989 + 1.0)); (num(t250675) - num(get(A3_105972, NM(4), SITE(160301)))); }); double d2_105993 = ((x_105991 * x_105991) + (y_105992 * y_105992));
if (((d2_105993 < (r0_105981 * r0_105981)) || (d2_105993 > (r12_105982 * r12_105982)))) {
continue;
}
double s0_105994 = (((ca_105976 * y_105992) - (sa_105977 * x_105991)) * way4_105983); double s1_105995 = (((cb_105978 * y_105992) - (sb_105979 * x_105991)) * way4_105983);
if ((((s0_105994 < (-0.5)) || less(Value(s1_105995), r4_105990, 1)) || (((cb_105978 * x_105991) + (sb_105979 * y_105992)) <= 0.0))) {
continue;
}
if ((equal(element(D11_105970, (o_105989 + 7.0)), Value(2.0)) && less(({ const Value t250676 = self; invoke(t250676, NM(1134), SITE(160302), nullptr, uint32_t(0)); }), Value(0.22), 1))) {
continue;
}
(void)({ const double t250677 = 0.0; put(D11_105970, Value((o_105989 + 2.0)), Value(t250677)); t250677; });
if (equal(element(D11_105970, (o_105989 + 7.0)), Value(1.0))) {
(void)(mush_105985 = ({ double t250678 = mush_105985; (t250678 + (num(r4_105990) * num(r4_105990))); }));
} else {
if (!truthy(element(D11_105970, (o_105989 + 7.0)))) {
(void)(took_105984 = ({ double t250679 = took_105984; (t250679 + ((num(r4_105990) * num(r4_105990)) * num(r4_105990))); }));
}
}
}
} }
(void)({ Value t250682 = get(self, NM(834), SITE(160304)); ({ const double t250681 = Jmin(1.5, num(({ Value t250680 = element(get(self, NM(834), SITE(160303)), k_105973); add(t250680, Value(took_105984)); }))); put(t250682, k_105973, Value(t250681)); t250681; }); });
(void)({ Value t250685 = get(self, NM(3738), SITE(160306)); ({ const double t250684 = Jmin(9.0, num(({ Value t250683 = element(get(self, NM(3738), SITE(160305)), k_105973); add(t250683, Value(mush_105985)); }))); put(t250685, k_105973, Value(t250684)); t250684; }); });
double step5_105986 = std::fabs((num(b_105975) - num(a2_105974)));
if ((less(element(get(self, NM(834), SITE(160307)), k_105973), Value(0.003), 1) && less(({ const Value t250686 = self; invoke(t250686, NM(1134), SITE(160308), nullptr, uint32_t(0)); }), Value(((step5_105986 * r12_105982) * 0.9)), 0))) {
{
double m3_105997 = (0.17 + (0.15 * num(({ const Value t250687 = self; invoke(t250687, NM(1134), SITE(160309), nullptr, uint32_t(0)); })))); const Value t250689 = listOf(f17903(((r12_105982 + 0.25) + (0.45 * num(({ const Value t250688 = self; invoke(t250688, NM(1134), SITE(160310), nullptr, uint32_t(0)); })))), A3_105972, cb_105978, sb_105979)); Value u_105998 = element(t250689, 0.0); Value w_105999 = element(t250689, 1.0);
if ((less(({ const Value t250690 = get(self, NM(124), SITE(160311)); ({ const Value t250691[] = {u_105998, w_105999}; invoke(t250690, NM(647), SITE(160312), t250691, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105999, get(get(self, NM(124), SITE(160313)), NM(678), SITE(160314)), 0))) {
{
(void)({ const Value t250692 = self; ({ const Value t250693[] = {u_105998, w_105999, Value(m3_105997)}; invoke(t250692, NM(104), SITE(160315), t250693, uint32_t(3)); }); });
(void)({ Value t250695 = get(self, NM(834), SITE(160317)); ({ const double t250694 = Jmax(0.0, (num(element(get(self, NM(834), SITE(160316)), k_105973)) - ((m3_105997 * m3_105997) * m3_105997))); put(t250695, k_105973, Value(t250694)); t250694; }); });
}
}
}
}
if (less(element(get(self, NM(3738), SITE(160318)), k_105973), Value(0.02), 1)) {
{
Value S03_106000 = element(get(self, NM(3738), SITE(160319)), k_105973); Value lump2_106001 = Value(function(w17904, "lump2", 2, {A3_105972, Value(cb_105978), Value(sb_105979), self}, 2)); double d_106002 = Jsign(({ Value t250696 = get(A3_105972, NM(2746), SITE(160320)); (num(t250696) - num(get(A3_105972, NM(2745), SITE(160321)))); }));
if (less(({ const Value t250697 = self; invoke(t250697, NM(1134), SITE(160322), nullptr, uint32_t(0)); }), Value(((step5_105986 * r12_105982) * 0.8)), 0)) {
{
(void)({ const Value t250698[] = {Value(((r12_105982 + 0.5) + (0.8 * num(({ const Value t250699 = self; invoke(t250699, NM(1134), SITE(160323), nullptr, uint32_t(0)); }))))), Value(0.0)}; call(lump2_106001, undefined, t250698, uint32_t(2)); });
(void)({ const Value t250700 = get(self, NM(3738), SITE(160324)); const Value t250701 = k_105973; const Value t250702 = element(t250700, t250701); const double t250703 = (num(t250702) * 0.97); put(t250700, t250701, Value(t250703)); t250703; });
}
}
if (truthy(({ const Value t250704 = turned3_105968; truthy(t250704) ? t250704 : Value((less(get(self, NM(81), SITE(160325)), Value(0.02), 0) && less(get(self, NM(1313), SITE(160326)), Value(0.02), 3))); }))) {
{
double n3_106007 = Jmin(26.0, Jround((num(S03_106000) * 5.0)));
{ double j_106008 = 0.0;
for (; (j_106008 < n3_106007); (j_106008 = (j_106008 + 1.0))) {
(void)({ const Value t250706[] = {Value((r0_105981 + (((r12_105982 - r0_105981) * num(({ double t250708 = j_106008; add(Value(t250708), ({ const Value t250707 = self; invoke(t250707, NM(1134), SITE(160327), nullptr, uint32_t(0)); })); }))) / n3_106007))), Value(({ double t250710 = ((truthy(turned3_105968) ? 1.0 : (-1.0)) * d_106002); (t250710 * (0.9 + (1.1 * num(({ const Value t250709 = self; invoke(t250709, NM(1134), SITE(160328), nullptr, uint32_t(0)); }))))); }))}; call(lump2_106001, undefined, t250706, uint32_t(2)); });
} }
(void)({ const double t250711 = 0.0; put(get(self, NM(3738), SITE(160329)), k_105973, Value(t250711)); t250711; });
}
}
}
}
if (less(rain2_105969, Value(0.03), 1)) {
{ double j_106009 = 0.0;
for (; (j_106009 < 4.0); (j_106009 = (j_106009 + 1.0))) {
{
Value at19_106010 = ((j_106009 == 3.0) ? Value((0.2 + (0.7 * num(({ const Value t250713 = self; invoke(t250713, NM(1134), SITE(160330), nullptr, uint32_t(0)); }))))) : ({ Value t250716 = ({ Value t250714 = listed({Value(0.28), Value(0.57), Value(0.83)}); element(t250714, j_106009); }); add(t250716, Value((0.1 * std::sin(({ Value t250715 = get(A3_105972, NM(516), SITE(160331)); (num(t250715) * (j_106009 + 1.3)); }))))); })); double r4_106011 = (r0_105981 + ((r12_105982 - r0_105981) * num(at19_106010))); const Value t250717 = listOf(f17903(r4_106011, A3_105972, cb_105978, sb_105979)); Value u_106012 = element(t250717, 0.0); Value w_106013 = element(t250717, 1.0); double half6_106014 = ((step5_105986 * r4_106011) * 0.55);
if (((half6_106014 > 0.05) && less(({ const Value t250718 = get(self, NM(124), SITE(160332)); ({ const Value t250719[] = {u_106012, w_106013}; invoke(t250718, NM(647), SITE(160333), t250719, uint32_t(2)); }); }), Value(0.0), 1))) {
(void)({ const Value t250720 = self; ({ const Value t250721[] = {u_106012, w_106013, Value(((j_106009 == 3.0) ? 0.7 : 0.045)), Value(3.0), Value(((j_106009 == 3.0) ? 0.16 : (0.35 + (0.5 * num(({ const Value t250722 = self; invoke(t250722, NM(1134), SITE(160334), nullptr, uint32_t(0)); })))))), Value(((-sb_105979) * half6_106014)), Value((cb_105978 * half6_106014))}; invoke(t250720, NM(307), SITE(160335), t250721, uint32_t(7)); }); });
}
}
} }
}
if (truthy(turned3_105968)) {
{
Value m3_106015 = element(get(self, NM(834), SITE(160336)), k_105973); double n3_106016 = Jround(num(({ const Value t250723[] = {Value((num(m3_106015) / 0.005)), Value(0.0), Value(22.0)}; call(G.clamp18_5006, undefined, t250723, uint32_t(3)); })));
{ double j_106017 = 0.0;
for (; (j_106017 < n3_106016); (j_106017 = (j_106017 + 1.0))) {
{
double r4_106018 = (r0_105981 + (((r12_105982 - r0_105981) * num(({ double t250726 = j_106017; add(Value(t250726), ({ const Value t250725 = self; invoke(t250725, NM(1134), SITE(160337), nullptr, uint32_t(0)); })); }))) / n3_106016)); double off3_106019 = ({ double t250729 = (0.5 + (0.7 * num(({ const Value t250727 = self; invoke(t250727, NM(1134), SITE(160338), nullptr, uint32_t(0)); })))); (t250729 * Jsign(({ Value t250728 = get(A3_105972, NM(2746), SITE(160339)); (num(t250728) - num(get(A3_105972, NM(2745), SITE(160340)))); }))); }); double u_106020 = (num(add(get(A3_105972, NM(125), SITE(160341)), Value((cb_105978 * r4_106018)))) - (sb_105979 * off3_106019)); Value w_106021 = add(add(get(A3_105972, NM(4), SITE(160342)), Value((sb_105979 * r4_106018))), Value((cb_105978 * off3_106019)));
if (less(({ const Value t250730 = get(self, NM(124), SITE(160343)); ({ const Value t250731[] = {Value(u_106020), w_106021}; invoke(t250730, NM(647), SITE(160344), t250731, uint32_t(2)); }); }), Value(0.0), 1)) {
(void)({ const Value t250732 = self; ({ const Value t250733[] = {Value(u_106020), w_106021, Value(({ Value t250736 = ({ const Value t250734[] = {Value(Jcbrt((num(m3_106015) / n3_106016))), Value(0.15), Value(0.32)}; call(G.clamp18_5006, undefined, t250734, uint32_t(3)); }); (num(t250736) * (0.7 + (0.5 * num(({ const Value t250735 = self; invoke(t250735, NM(1134), SITE(160345), nullptr, uint32_t(0)); }))))); }))}; invoke(t250732, NM(104), SITE(160346), t250733, uint32_t(3)); }); });
}
}
} }
(void)({ const double t250737 = 0.0; put(get(self, NM(834), SITE(160347)), k_105973, Value(t250737)); t250737; });
}
} else {
if (less(get(self, NM(81), SITE(160348)), Value(0.02), 0)) {
(void)({ const double t250738 = 0.0; put(get(self, NM(834), SITE(160349)), k_105973, Value(t250738)); t250738; });
}
}
return undefined;
}
// sip 151835
Value w17972(const Call& c) { Globals& G = *now_; (void)c;     Value o_106414 = c[0]; Value u_106415 = c[1]; 
double s2_106416 = ({ Value t251425 = ({ const Value t251423[] = {Value(((Jmod(num(u_106415), 6.0) - 2.0) * 2.0))}; call(G.ease10_5039, undefined, t251423, uint32_t(1)); }); (num(t251425) * (1.0 - num(({ const Value t251424[] = {Value(((Jmod(num(u_106415), 6.0) - 3.6) * 2.0))}; call(G.ease10_5039, undefined, t251424, uint32_t(1)); })))); });
(void)({ const Value t251426[] = {o_106414, Value(G.STAND2_5056), Value((2.0 - (4.0 * s2_106416))), Value((4.0 - (16.0 * s2_106416))), TX(1213), TX(2301)}; call(G.pose3_5072, undefined, t251426, uint32_t(6)); });
(void)({ const Value t251428 = ({ const Value t251427[] = {Value(0.24), Value(0.13), Value(s2_106416)}; call(G.mix12_5038, undefined, t251427, uint32_t(3)); }); put(o_106414, Value(11.0), t251428); t251428; });
(void)({ const Value t251430 = ({ const Value t251429[] = {Value((-0.3)), Value(0.06), Value(s2_106416)}; call(G.mix12_5038, undefined, t251429, uint32_t(3)); }); put(o_106414, Value(12.0), t251430); t251430; });
return undefined;
}
// one 153941
Value w18106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107300 = c[0]; Value v_107301 = c[1]; Value a2_107302 = c[2]; 
Value T6_107303 = get(self, NM(372), SITE(163269)); Value B14_107304 = get(a2_107302, NM(456), SITE(163270));
(void)({ const Value t254306 = (truthy(({ const Value t254305 = T6_107303; truthy(t254305) ? t254305 : get(self, NM(2783), SITE(163276)); })) ? ({ Obj* t254299 = object(3); copyInto(t254299, B14_107304); t254299->put(NM(49), ({ const Value t254300 = get(self, NM(2783), SITE(163271)); truthy(t254300) ? t254300 : get(B14_107304, NM(49), SITE(163272)); })); copyInto(t254299, (truthy(T6_107303) ? ({ const Value t254301 = global(NM(50), SITE(163273)); ({ const Value t254302[] = {({ const Value t254303 = listed({TX(490), TX(2689), TX(88), TX(14066), TX(208), TX(209)}); ({ const Value t254304[] = {Value(function(w18107, "", 1, {T6_107303, B14_107304}, 2))}; invoke(t254303, NM(16), SITE(163274), t254304, uint32_t(1)); }); })}; invoke(t254301, NM(1388), SITE(163275), t254302, uint32_t(1)); }); }) : Value(0.0))); Value{t254299}; }) : B14_107304); set(a2_107302, NM(256), t254306, SITE(163277)); t254306; });
Value X_107305 = ({ const Value t254307 = v_107301; ({ const Value t254308[] = {get(a2_107302, NM(7), SITE(163278))}; invoke(t254307, NM(481), SITE(163279), t254308, uint32_t(1)); }); }); Value k_107306 = get(v_107301, NM(152), SITE(163280)); double late3_107307 = ({ Value t254310 = get(a2_107302, NM(1245), SITE(163281)); (num(t254310) - num(({ const Value t254309 = get(a2_107302, NM(859), SITE(163282)); truthy(t254309) ? t254309 : Value(0.0); }))); });
if (((less(X_107305, Value((-40.0)), 0) || less(X_107305, add(get(v_107301, NM(4), SITE(163283)), Value(40.0)), 1)) || (late3_107307 < 0.0))) {
return undefined;
}
if (truthy(get(a2_107302, NM(3755), SITE(163284)))) {
(void)({ const Value t254312 = ({ const Value t254311[] = {Value((late3_107307 / num(get(a2_107302, NM(3755), SITE(163285)))))}; call(G.clamp21_5037, undefined, t254311, uint32_t(1)); }); set(a2_107302, NM(375), t254312, SITE(163286)); t254312; });
}
if (truthy(({ const Value t254315 = ({ const Value t254314 = get(a2_107302, NM(1197), SITE(163287)); !truthy(t254314) ? t254314 : Value(({ Value t254313 = get(a2_107302, NM(1245), SITE(163288)); less(t254313, get(a2_107302, NM(1197), SITE(163289)), 0); })); }); !truthy(t254315) ? t254315 : Value(!truthy(get(a2_107302, NM(1964), SITE(163290)))); }))) {
return undefined;
}
(void)({ const Value t254316 = x_107300; invoke(t254316, NM(35), SITE(163291), nullptr, uint32_t(0)); });
if (truthy(({ const Value t254318 = get(a2_107302, NM(1197), SITE(163292)); !truthy(t254318) ? t254318 : Value(({ Value t254317 = get(a2_107302, NM(1245), SITE(163293)); less(t254317, get(a2_107302, NM(1197), SITE(163294)), 0); })); }))) {
{
Value d_107309 = get(self, NM(1083), SITE(163295)); Value ox_107310 = ({ const Value t254319 = v_107301; ({ const Value t254320[] = {get(self, NM(321), SITE(163296))}; invoke(t254319, NM(481), SITE(163297), t254320, uint32_t(1)); }); });
(void)({ const Value t254321 = x_107300; invoke(t254321, NM(119), SITE(163298), nullptr, uint32_t(0)); });
if (truthy(({ const Value t254322 = get(self, NM(1082), SITE(163299)); !truthy(t254322) ? t254322 : get(a2_107302, NM(1964), SITE(163300)); }))) {
{
(void)({ const Value t254323 = self; ({ const Value t254324[] = {x_107300, ox_107310, get(v_107301, NM(8), SITE(163301)), k_107306}; invoke(t254323, NM(360), SITE(163302), t254324, uint32_t(4)); }); });
if (({ Value t254325 = get(a2_107302, NM(1245), SITE(163303)); less(t254325, Value((num(get(a2_107302, NM(1197), SITE(163304))) * 0.7)), 1); })) {
(void)({ const Value t254326 = x_107300; ({ const Value t254327[] = {add(ox_107310, Value((num(element(d_107309, 0.0)) * num(k_107306)))), Value(({ Value t254328 = get(v_107301, NM(8), SITE(163305)); (num(t254328) - (num(add(element(d_107309, 2.0), Value(0.02))) * num(k_107306))); })), Value((({ Value t254329 = element(d_107309, 1.0); (num(t254329) - num(element(d_107309, 0.0))); }) * num(k_107306))), Value((num(element(d_107309, 2.0)) * num(k_107306)))}; invoke(t254326, NM(120), SITE(163306), t254327, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t254330 = x_107300; ({ const Value t254331[] = {add(ox_107310, Value((num(element(d_107309, 0.0)) * num(k_107306)))), Value(({ Value t254332 = get(v_107301, NM(8), SITE(163307)); (num(t254332) - (num(element(d_107309, 3.0)) * num(k_107306))); })), Value((({ Value t254333 = element(d_107309, 1.0); (num(t254333) - num(element(d_107309, 0.0))); }) * num(k_107306))), Value((({ Value t254335 = element(d_107309, 3.0); (num(t254335) - num((({ Value t254334 = get(a2_107302, NM(1245), SITE(163308)); less(t254334, Value((num(get(a2_107302, NM(1197), SITE(163309))) * 0.75)), 1); }) ? Value(0.0) : element(d_107309, 2.0)))); }) * num(k_107306)))}; invoke(t254330, NM(120), SITE(163310), t254331, uint32_t(4)); }); });
}
(void)({ const Value t254336 = x_107300; invoke(t254336, NM(121), SITE(163311), nullptr, uint32_t(0)); });
}
}
(void)f5367(x_107300, X_107305, get(v_107301, NM(8), SITE(163312)), k_107306, a2_107302);
(void)({ const Value t254337 = x_107300; invoke(t254337, NM(40), SITE(163313), nullptr, uint32_t(0)); });
return undefined;
}
// step 154415
Value w18138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107479 = c[0]; 
if (((!truthy(get(self, NM(459), SITE(163849))) || less(get(self, NM(174), SITE(163850)), Value(0.0), 0)) || !less(dt_107479, Value(0.0), 1))) {
return get(self, NM(124), SITE(163851));
}
Value p_107480 = get(self, NM(124), SITE(163852)); Value C7_107481 = get(self, NM(186), SITE(163853)); Value L5_107482 = get(self, NM(459), SITE(163854)); Value k_107483 = get(self, NM(83), SITE(163855)); Value m3_107484 = get(self, NM(302), SITE(163856)); double n3_107485 = Jmax(1.0, std::ceil((num(dt_107479) / 0.004))); double h4_107486 = (num(dt_107479) / n3_107485);
(void)({ const Value t254946 = self; const Value t254948 = get(t254946, NM(174), SITE(163857)); const Value t254949 = add(t254948, dt_107479); set(t254946, NM(174), t254949, SITE(163858)); t254949; });
Value u_107487 = get(self, NM(174), SITE(163859));
(void)({ const Value t254950 = global(NM(50), SITE(163860)); ({ const Value t254951[] = {p_107480, G.REST4_5118}; invoke(t254950, NM(55), SITE(163861), t254951, uint32_t(2)); }); });
if (equal(k_107483, TX(2788))) {
{
Value c2_107488 = ({ const Value t254952[] = {get(self, NM(196), SITE(163862)), u_107487}; call(G.travel_4592, undefined, t254952, uint32_t(2)); });
(void)({ const Value t254953 = get(c2_107488, NM(482), SITE(163863)); set(L5_107482, NM(482), t254953, SITE(163864)); t254953; });
(void)({ const Value t254955 = ({ Value t254954 = get(c2_107488, NM(482), SITE(163865)); add(t254954, get(C7_107481, NM(148), SITE(163866))); }); set(L5_107482, NM(321), t254955, SITE(163867)); t254955; });
if ((!truthy(get(self, NM(3837), SITE(163868))) && less(u_107487, Value((num(get(c2_107488, NM(807), SITE(163869))) * 0.3)), 1))) {
{
(void)({ const bool t254956 = true; set(self, NM(3837), Value(t254956), SITE(163870)); t254956; });
(void)({ const double t254959 = (truthy(({ const Value t254957 = L5_107482; ({ const Value t254958[] = {c2_107488}; invoke(t254957, NM(1155), SITE(163872), t254958, uint32_t(1)); }); })) ? (less(element(get(self, NM(516), SITE(163871)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t254959), SITE(163873)); t254959; });
}
}
(void)({ const Value t254960 = get(c2_107488, NM(482), SITE(163874)); set(p_107480, NM(615), t254960, SITE(163875)); t254960; });
(void)({ const Value t254961 = get(c2_107488, NM(116), SITE(163876)); set(p_107480, NM(1991), t254961, SITE(163877)); t254961; });
(void)({ const Value t254962 = self; ({ const Value t254963[] = {p_107480, u_107487, get(c2_107488, NM(203), SITE(163878)), Value((-num(({ const Value t254964[] = {c2_107488, u_107487, get(C7_107481, NM(83), SITE(163879)), Value(({ Value t254965 = get(C7_107481, NM(149), SITE(163880)); (num(t254965) - num(get(C7_107481, NM(148), SITE(163881)))); }))}; call(G.tail2_4593, undefined, t254964, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t254962, NM(891), SITE(163882), t254963, uint32_t(6)); }); });
if ((less(get(c2_107488, NM(203), SITE(163883)), Value(0.25), 1) && less(u_107487, Value(0.5), 1))) {
{ Value i_107489 = ({ const Value t254967 = L5_107482; ({ const Value t254968[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_107487) - 0.5)) * 0.25)))), dt_107479}; invoke(t254967, NM(643), SITE(163884), t254968, uint32_t(3)); }); });
for (; truthy(({ const double t254969 = num(i_107489); i_107489 = Value((t254969 - 1.0)); t254969; })); ) {
(void)({ const Value t254970 = L5_107482; ({ const Value t254971[] = {Value(1.0), Value(({ Value t254973 = ({ Value t254972 = get(c2_107488, NM(482), SITE(163885)); add(t254972, get(C7_107481, NM(2149), SITE(163886))); }); (num(t254973) - (num(get(c2_107488, NM(116), SITE(163887))) * 0.5)); })), Value((num(get(C7_107481, NM(140), SITE(163888))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t254974[] = {({ double t254975 = (num(u_107487) * 90.0); add(Value(t254975), i_107489); })}; call(G.rand_5116, undefined, t254974, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t254970, NM(1033), SITE(163889), t254971, uint32_t(7)); }); });
} }
}
(void)({ const bool t254976 = less(u_107487, Value(2.1), 1); set(self, NM(159), Value(t254976), SITE(163890)); t254976; });
}
} else {
if (equal(k_107483, TX(14078))) {
{
{ double i_107490 = 0.0;
for (; (i_107490 < n3_107485); (i_107490 = (i_107490 + 1.0))) {
(void)({ const Value t254978 = self; ({ const Value t254979[] = {Value(h4_107486), L5_107482}; invoke(t254978, NM(3840), SITE(163891), t254979, uint32_t(2)); }); });
} }
(void)({ const Value t254980 = get(m3_107484, NM(7), SITE(163892)); set(p_107480, NM(615), t254980, SITE(163893)); t254980; });
(void)({ const Value t254981 = get(m3_107484, NM(804), SITE(163894)); set(p_107480, NM(380), t254981, SITE(163895)); t254981; });
(void)({ const Value t254982 = get(self, NM(898), SITE(163896)); set(p_107480, NM(145), t254982, SITE(163897)); t254982; });
if (truthy(get(self, NM(1009), SITE(163898)))) {
{
{ Value i_107491 = ({ const Value t254984 = L5_107482; ({ const Value t254985[] = {Value(1.0), Value((num(({ const Value t254986[] = {Value((num(get(m3_107484, NM(2877), SITE(163899))) / 12.0))}; call(G.clamp22_5110, undefined, t254986, uint32_t(1)); })) * 90.0)), dt_107479}; invoke(t254984, NM(643), SITE(163900), t254985, uint32_t(3)); }); });
for (; truthy(({ const double t254987 = num(i_107491); i_107491 = Value((t254987 - 1.0)); t254987; })); ) {
(void)({ const Value t254988 = L5_107482; ({ const Value t254989[] = {({ Value t254993 = get(m3_107484, NM(7), SITE(163901)); add(t254993, Value((({ double t254992 = (num(({ const Value t254990[] = {({ double t254991 = (num(u_107487) * 77.0); add(Value(t254991), i_107491); })}; call(G.rand_5116, undefined, t254990, uint32_t(1)); })) - 0.5); (t254992 * num(get(C7_107481, NM(85), SITE(163902)))); }) * 0.6))); }), Value(0.03), Value(({ Value t254995 = get(m3_107484, NM(2877), SITE(163903)); (num(t254995) * (0.4 + (0.5 * num(({ const Value t254994[] = {add(i_107491, u_107487)}; call(G.rand_5116, undefined, t254994, uint32_t(1)); }))))); })), Value((num(({ const Value t254996[] = {({ double t254997 = (num(u_107487) * 31.0); add(Value(t254997), i_107491); })}; call(G.rand_5116, undefined, t254996, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t254998[] = {i_107491}; call(G.rand_5116, undefined, t254998, uint32_t(1)); })))))}; invoke(t254988, NM(3469), SITE(163904), t254989, uint32_t(5)); }); });
} }
{ Value i_107492 = ({ const Value t255000 = L5_107482; ({ const Value t255001[] = {Value(2.0), Value((num(({ const Value t255002[] = {Value((num(get(m3_107484, NM(2877), SITE(163905))) / 10.0))}; call(G.clamp22_5110, undefined, t255002, uint32_t(1)); })) * 20.0)), dt_107479}; invoke(t255000, NM(643), SITE(163906), t255001, uint32_t(3)); }); });
for (; truthy(({ const double t255003 = num(i_107492); i_107492 = Value((t255003 - 1.0)); t255003; })); ) {
(void)({ const Value t255004 = L5_107482; ({ const Value t255005[] = {Value(5.0), get(m3_107484, NM(7), SITE(163907)), Value(0.1), Value((num(get(m3_107484, NM(2877), SITE(163908))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t255004, NM(1033), SITE(163909), t255005, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t255009 = ({ const Value t255008 = ({ const Value t255007 = ({ const Value t255006 = get(self, NM(1009), SITE(163910)); !truthy(t255006) ? t255006 : Value(less(get(m3_107484, NM(2877), SITE(163911)), Value(0.2), 0)); }); !truthy(t255007) ? t255007 : Value((std::fabs(num(get(m3_107484, NM(3839), SITE(163912)))) < 0.1)); }); !truthy(t255008) ? t255008 : Value(less(u_107487, Value(1.5), 1)); }); set(self, NM(159), t255009, SITE(163913)); t255009; });
}
} else {
{
if (!truthy(get(self, NM(3091), SITE(163914)))) {
{ double i_107493 = 0.0;
for (; (i_107493 < n3_107485); (i_107493 = (i_107493 + 1.0))) {
(void)({ const Value t255011 = self; ({ const Value t255012[] = {Value(h4_107486), L5_107482, k_107483}; invoke(t255011, NM(1184), SITE(163915), t255012, uint32_t(3)); }); });
} }
}
(void)({ const Value t255013 = global(NM(50), SITE(163916)); ({ const Value t255014[] = {p_107480, made(SHAPE(2484), {(truthy(get(self, NM(3091), SITE(163918))) ? Value(0.0) : get(m3_107484, NM(7), SITE(163917))), get(m3_107484, NM(522), SITE(163919)), get(m3_107484, NM(60), SITE(163920)), get(m3_107484, NM(1991), SITE(163921)), ({ const Value t255015[] = {Value(((-num(get(self, NM(651), SITE(163922)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp22_5110, undefined, t255015, uint32_t(3)); })})}; invoke(t255013, NM(55), SITE(163923), t255014, uint32_t(2)); }); });
(void)({ const Value t255016 = self; ({ const Value t255017[] = {dt_107479, L5_107482, k_107483, u_107487}; invoke(t255016, NM(611), SITE(163924), t255017, uint32_t(4)); }); });
(void)({ const bool t255018 = (less(get(self, NM(1119), SITE(163925)), Value(0.2), 0) && less(u_107487, Value(1.0), 1)); set(self, NM(159), Value(t255018), SITE(163926)); t255018; });
}
}
}
(void)({ const double t255019 = 0.0; set(L5_107482, NM(166), Value(t255019), SITE(163927)); t255019; });
(void)({ const Value t255021 = ({ double t255020 = (num(get(C7_107481, NM(85), SITE(163928))) / 2.0); add(Value(t255020), (equal(k_107483, TX(2788)) ? Value(0.0) : get(m3_107484, NM(7), SITE(163929)))); }); set(L5_107482, NM(166), t255021, SITE(163930)); t255021; });
(void)({ const Value t255023 = ({ Value t255022 = (equal(k_107483, TX(2788)) ? get(L5_107482, NM(482), SITE(163931)) : get(m3_107484, NM(7), SITE(163932))); add(t255022, get(C7_107481, NM(148), SITE(163933))); }); set(L5_107482, NM(321), t255023, SITE(163934)); t255023; });
(void)({ const Value t255024 = L5_107482; ({ const Value t255025[] = {dt_107479}; invoke(t255024, NM(2744), SITE(163935), t255025, uint32_t(1)); }); });
return p_107480;
}
// function 157309
Value w18413(const Call& c) { (void)c;   const Value a2_108743 = c.fn->held_()[0];  Value q2_108755 = c[0]; 
return Value(({ Value t258698 = get(q2_108755, NM(1291), SITE(167483)); equal(t258698, element(a2_108743, 3.0)); }));
}
// clamp27 157692
Value w18431(const Call& c) { (void)c;     Value x_108837 = c[0]; Value t258986 = c[1]; if (t258986.undef()) t258986 = Value(0.0); Value a2_108838 = t258986; Value t258987 = c[2]; if (t258987.undef()) t258987 = Value(1.0); Value b_108839 = t258987; 
return (less(x_108837, a2_108838, 0) ? a2_108838 : (less(x_108837, b_108839, 1) ? b_108839 : x_108837));
}
// function 160232
Value w18687(const Call& c) { (void)c;     Value e_109838 = c[0]; 
return Value(({ double t262385 = ({ double t262384 = ({ Value t262381 = ({ const Value t262377 = e_109838; ({ const Value t262378[] = {TX(2057)}; invoke(t262377, NM(81), SITE(171175), t262378, uint32_t(1)); }); }); (num(t262381) * num(({ const Value t262379 = e_109838; ({ const Value t262380[] = {Value((-1.0)), Value(4.0)}; invoke(t262379, NM(624), SITE(171176), t262380, uint32_t(2)); }); }))); }); (t262384 * (0.15 + (0.6 * num(({ const Value t262382 = e_109838; ({ const Value t262383[] = {Value(25.0), Value(150.0)}; invoke(t262382, NM(652), SITE(171177), t262383, uint32_t(2)); }); }))))); }); (t262385 * double(less(get(e_109838, NM(140), SITE(171178)), Value(1900.0), 0))); }));
}
// function 160270
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value e_109875 = c[0]; 
return Value(({ double t262702 = (({ Value t262699 = ({ const Value t262696[] = {e_109875, TX(2109), TX(1259), TX(14454)}; call(G.at16_5367, undefined, t262696, uint32_t(4)); }); (num(t262699) * num(({ Value t262698 = ({ double t262697 = (0.7 * num(get(e_109875, NM(502), SITE(171335)))); add(Value(t262697), get(e_109875, NM(426), SITE(171336))); }); add(t262698, Value((0.25 * num(get(e_109875, NM(549), SITE(171337)))))); }))); }) * 0.7); (t262702 * num(add(({ const Value t262700 = e_109875; ({ const Value t262701[] = {Value(50.0), Value(310.0)}; invoke(t262700, NM(652), SITE(171338), t262701, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 160291
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value e_109894 = c[0]; 
return Value((({ double t262832 = ({ Value t262829 = ({ const Value t262825[] = {e_109894, TX(14461), TX(14459)}; call(G.at16_5367, undefined, t262825, uint32_t(3)); }); (num(t262829) * num(({ Value t262828 = ({ Value t262827 = ({ Value t262826 = get(e_109894, NM(4086), SITE(171396)); add(t262826, get(e_109894, NM(426), SITE(171397))); }); add(t262827, Value((0.15 * num(get(e_109894, NM(502), SITE(171398)))))); }); add(t262828, Value((0.1 * num(get(e_109894, NM(549), SITE(171399)))))); }))); }); (t262832 * num(({ const Value t262830 = e_109894; ({ const Value t262831[] = {Value(40.0), Value(215.0)}; invoke(t262830, NM(652), SITE(171400), t262831, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160337
Value w18786(const Call& c) { (void)c;     Value e_109937 = c[0]; 
return Value(({ Value t263085 = ({ const Value t263081 = e_109937; ({ const Value t263082[] = {TX(34)}; invoke(t263081, NM(81), SITE(171519), t263082, uint32_t(1)); }); }); (num(t263085) * ({ double t263084 = ({ double t263083 = (num(get(e_109937, NM(4086), SITE(171520))) * 1.6); (t263083 + (0.2 * num(get(e_109937, NM(502), SITE(171521))))); }); (t263084 + (0.4 * num(get(e_109937, NM(426), SITE(171522))))); })); }));
}
// function 160558
Value w18942(const Call& c) { (void)c;     Value e_110101 = c[0]; 
return Value(({ double t264100 = ({ double t264099 = ({ Value t264096 = ({ const Value t264092 = e_110101; ({ const Value t264093[] = {TX(14451), TX(486), TX(608), TX(26), TX(2240)}; invoke(t264092, NM(81), SITE(171998), t264093, uint32_t(5)); }); }); (num(t264096) * num(({ const Value t264094 = e_110101; ({ const Value t264095[] = {Value((-3.0)), Value(2.0)}; invoke(t264094, NM(624), SITE(171999), t264095, uint32_t(2)); }); }))); }); (t264099 * num(add(Value(0.3), ({ const Value t264097 = e_110101; ({ const Value t264098[] = {Value(60.0), Value(240.0)}; invoke(t264097, NM(652), SITE(172000), t264098, uint32_t(2)); }); })))); }); (t264100 * (truthy(get(e_110101, NM(1886), SITE(172001))) ? 0.5 : 1.0)); }));
}
// function 160586
Value w18968(const Call& c) { (void)c;     Value e_110127 = c[0]; 
return Value((({ Value t264266 = ({ Value t264262 = ({ Value t264261 = get(e_110127, NM(549), SITE(172085)); add(t264261, Value((0.9 * num(get(e_110127, NM(426), SITE(172086)))))); }); add(t264262, Value((0.5 * num(get(e_110127, NM(4086), SITE(172087)))))); }); (num(t264266) * num(({ const Value t264265 = ({ const Value t264263 = e_110127; ({ const Value t264264[] = {TX(24), TX(1955), TX(13078), TX(618)}; invoke(t264263, NM(81), SITE(172088), t264264, uint32_t(4)); }); }); truthy(t264265) ? t264265 : Value(0.2); }))); }) * 1.2));
}
// function 160594
Value w18976(const Call& c) { (void)c;     Value e_110135 = c[0]; 
return Value(({ Value t264315 = ({ double t264311 = (0.25 * num(({ const Value t264307 = e_110135; ({ const Value t264308[] = {TX(600), TX(179), TX(486)}; invoke(t264307, NM(81), SITE(172114), t264308, uint32_t(3)); }); }))); add(Value(t264311), ({ const Value t264309 = e_110135; ({ const Value t264310[] = {Value(1500.0)}; invoke(t264309, NM(450), SITE(172115), t264310, uint32_t(1)); }); })); }); (num(t264315) * ({ double t264314 = ({ double t264312 = (num(get(e_110135, NM(4086), SITE(172116))) * 1.8); (t264312 + (0.35 * num(get(e_110135, NM(502), SITE(172117))))); }); (t264314 + ({ double t264313 = (equal(get(e_110135, NM(104), SITE(172118)), TX(2601)) ? 0.4 : 0.12); (t264313 * num(get(e_110135, NM(549), SITE(172119)))); })); })); }));
}
// function 161413
Value w19142(const Call& c) { (void)c;     Value r4_110558 = c[0]; 
return ({ const Value t266131 = r4_110558; invoke(t266131, NM(1337), SITE(173648), nullptr, uint32_t(0)); });
}
// call 161486
Value w19150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110600 = c[0]; 
if ((less(get(self, NM(515), SITE(173796)), Value(0.004), 0) || !truthy(({ Value t266308 = get(self, NM(4001), SITE(173797)); element(t266308, get(q2_110600, NM(152), SITE(173798))); })))) {
return null;
}
double from4_110601 = ({ double t266311 = ({ Value t266309 = get(q2_110600, NM(7), SITE(173799)); (num(t266309) - num(get(get(self, NM(4128), SITE(173800)), NM(1912), SITE(173801)))); }); Value t266312 = get(q2_110600, NM(522), SITE(173802)); Jhypot({t266311, num(t266312), num(({ const Value t266310 = get(q2_110600, NM(140), SITE(173803)); truthy(t266310) ? t266310 : Value(0.0); }))}); });
return ({ const Value t266313 = self; ({ const Value t266314[] = {made(SHAPE(2625), {get(q2_110600, NM(152), SITE(173804)), get(q2_110600, NM(296), SITE(173805)), made(SHAPE(662), {get(q2_110600, NM(7), SITE(173806)), get(q2_110600, NM(522), SITE(173807)), ({ const Value t266315 = get(q2_110600, NM(140), SITE(173808)); truthy(t266315) ? t266315 : Value(0.0); })}), ({ const Value t266316 = get(q2_110600, NM(2877), SITE(173809)); truthy(t266316) ? t266316 : Value(0.0); }), get(q2_110600, NM(4110), SITE(173810)), Value(Jmax(5.0, from4_110601)), Value(((-18.0) + (0.7 * (({ Value t266317 = get(q2_110600, NM(4110), SITE(173811)); Jmin(num(t266317), (46.0 + (0.5 * (num(get(q2_110600, NM(4110), SITE(173812))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t266318 = get(q2_110600, NM(1723), SITE(173813)); truthy(t266318) ? t266318 : Value(1.0); }), TX(1971), ({ const Value t266319 = get(q2_110600, NM(4032), SITE(173814)); truthy(t266319) ? t266319 : Value(1.0); }), ({ const Value t266320 = get(q2_110600, NM(707), SITE(173815)); truthy(t266320) ? t266320 : Value(0.0); }), Value((num(({ const Value t266321 = self; invoke(t266321, NM(1391), SITE(173816), nullptr, uint32_t(0)); })) * 99.0)), get(q2_110600, NM(123), SITE(173817))})}; invoke(t266313, NM(1148), SITE(173818), t266314, uint32_t(1)); }); });
}
// whereabouts 162037
Value w19211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110807 = c[0]; 
Value p_110808 = get(v_110807, NM(124), SITE(174607)); Value e_110809 = ({ const Value t267103 = get(get(self, NM(4128), SITE(174608)), NM(472), SITE(174609)); truthy(t267103) ? t267103 : made(SHAPE(2641), {Value(15.0), TX(49), TX(265)}); }); double dx_110810 = ({ Value t267104 = get(get(p_110808, NM(81), SITE(174610)), NM(7), SITE(174611)); (num(t267104) - num(get(get(self, NM(4128), SITE(174612)), NM(1912), SITE(174613)))); }); double d_110811 = Jmax(5.0, ({ Value t267105 = get(get(p_110808, NM(81), SITE(174614)), NM(522), SITE(174615)); Jhypot({dx_110810, num(t267105), num(get(get(p_110808, NM(81), SITE(174616)), NM(140), SITE(174617)))}); })); Value t_110812 = get(self, NM(174), SITE(174618)); double sway2_110813 = (Jmin(3.2, (d_110811 / 260.0)) * ({ double t267110 = ({ double t267108 = (std::sin(num(({ double t267106 = (num(t_110812) * 0.83); add(Value(t267106), get(p_110808, NM(516), SITE(174619))); }))) * 0.5); (t267108 + (std::sin(({ double t267107 = (num(t_110812) * 2.1); (t267107 + (num(get(p_110808, NM(516), SITE(174620))) * 3.0)); })) * 0.3)); }); (t267110 + (std::sin(({ double t267109 = (num(t_110812) * 0.31); (t267109 + (num(get(p_110808, NM(516), SITE(174621))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2642), {Value(d_110811), ({ const Value t267111[] = {Value(({ double t267117 = (num(({ const Value t267112 = self; ({ const Value t267113[] = {Value(dx_110810), get(get(p_110808, NM(81), SITE(174622)), NM(522), SITE(174623)), get(p_110808, NM(123), SITE(174624))}; invoke(t267112, NM(4156), SITE(174625), t267113, uint32_t(3)); }); })) * 0.85); (t267117 * (1.0 - ({ Value t267116 = ({ const Value t267114 = get(p_110808, NM(62), SITE(174626)); truthy(t267114) ? t267114 : Value(0.0); }); (num(t267116) / num(add(add(Value(d_110811), ({ const Value t267115 = get(p_110808, NM(62), SITE(174627)); truthy(t267115) ? t267115 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5399, undefined, t267111, uint32_t(3)); }), Value(({ double t267119 = (({ Value t267118 = get(p_110808, NM(1123), SITE(174628)); (num(t267118) - (14.0 * std::log10((d_110811 / num(get(p_110808, NM(536), SITE(174629))))))); }) + (sway2_110813 * 0.8)); (t267119 + (8.0 * num(get(get(self, NM(4128), SITE(174630)), NM(144), SITE(174631))))); })), Value(({ double t267126 = ({ Value t267123 = get(e_110809, NM(608), SITE(174632)); f5462(Value(d_110811), t267123, ({ Value t267122 = ({ Value t267120 = G.HUMID_5410; element(t267120, get(self, NM(104), SITE(174633))); }); add(t267122, Value((20.0 * num(({ const Value t267121[] = {Value((num(get(self, NM(542), SITE(174634))) * 2.0))}; call(G.lim5_5399, undefined, t267121, uint32_t(1)); }))))); })); }); (t267126 * num(({ const Value t267124 = self; ({ const Value t267125[] = {Value(d_110811), get(p_110808, NM(516), SITE(174635))}; invoke(t267124, NM(4157), SITE(174636), t267125, uint32_t(2)); }); }))); })), ({ const Value t267127 = self; ({ const Value t267128[] = {Value(d_110811), get(get(p_110808, NM(81), SITE(174637)), NM(140), SITE(174638))}; invoke(t267127, NM(611), SITE(174639), t267128, uint32_t(2)); }); }), Value(({ Value t267130 = add(get(({ Value t267129 = G.ECHO_5391; element(t267129, get(e_110809, NM(4098), SITE(174640))); }), NM(729), SITE(174641)), Value((7.0 * std::log10((d_110811 / 300.0))))); (num(t267130) - (truthy(get(e_110809, NM(4097), SITE(174642))) ? 9.0 : 0.0)); })), (truthy(get(p_110808, NM(2877), SITE(174646))) ? Value(({ double t267133 = ({ Value t267131 = get(p_110808, NM(1723), SITE(174643)); (num(t267131) * G.SOUND_5402); }); (t267133 / ({ double t267132 = G.SOUND_5402; (t267132 + ((dx_110810 * num(get(p_110808, NM(2877), SITE(174644)))) / d_110811)); })); })) : get(p_110808, NM(1723), SITE(174645)))});
}
// function 162859
Value w19310(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_111215 = c.fn->held_()[0]; const Value lim9_111210 = c.fn->held_()[1];  Value a2_111216 = c[0]; const Value t268387 = listOf(c[1]); Value id_111217 = element(t268387, 0.0); Value c2_111218 = element(t268387, 1.0); 
Value p_111219 = ({ Value t268393 = get(self, NM(3036), SITE(175746)); element(t268393, ({ Value t268392 = element(q2_111215, 0.0); add(t268392, ({ const Value t268388 = id_111217; ({ const Value t268389[] = {Value(0.0), ({ const Value t268390 = id_111217; ({ const Value t268391[] = {TX(2884)}; invoke(t268390, NM(230), SITE(175747), t268391, uint32_t(1)); }); })}; invoke(t268388, NM(74), SITE(175748), t268389, uint32_t(2)); }); })); })); }); Value n3_111220 = (truthy(p_111219) ? ({ const Value t268394 = p_111219; ({ const Value t268395[] = {add(add(element(q2_111215, 0.0), TX(115)), id_111217)}; invoke(t268394, NM(229), SITE(175749), t268395, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_111216, Value((less(({ const Value t268396 = element(c2_111218, 4.0); !t268396.none() ? t268396 : Value(0.2); }), lim9_111210, 1) ? 0.0 : (less(n3_111220, Value(0.0), 0) ? 1.0 : (num(n3_111220) / num(add(lengthOf(p_111219, SITE(175750)), Value(1.0))))))));
}
// pick 162886
Value w19318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_111239 = c[0]; Box* g_111240 = box(c[1]); 
if (truthy(({ Value t268415; t268415 = ({ const Value t268416 = get(self, NM(892), SITE(175758)); if (t268416.none()) goto L268414; get(t268416, NM(459), SITE(175759)); }); L268414: t268415; }))) {
return ({ const Value t268426 = ({ const Value t268417 = self; ({ const Value t268418[] = {g_111240->v}; invoke(t268417, NM(3579), SITE(175760), t268418, uint32_t(1)); }); }); truthy(t268426) ? t268426 : (truthy(({ const Value t268425 = ({ Value t268422 = G.ELSE_5433; element(t268422, g_111240->v); }); !truthy(t268425) ? t268425 : Value(!truthy(({ const Value t268423 = G.NOELSE_5439; ({ const Value t268424[] = {g_111240->v}; invoke(t268423, NM(84), SITE(175762), t268424, uint32_t(1)); }); }))); })) ? ({ const Value t268419 = self; ({ const Value t268420[] = {({ Value t268421 = G.ELSE_5433; element(t268421, g_111240->v); })}; invoke(t268419, NM(3579), SITE(175761), t268420, uint32_t(1)); }); }) : null); });
}
Value V5_111241 = element(get(self, NM(296), SITE(175763)), who3_111239);
if (!truthy(V5_111241)) {
return null;
}
if (truthy(({ const Value t268427 = g_111240->v; ({ const Value t268428[] = {TX(2884)}; invoke(t268427, NM(443), SITE(175764), t268428, uint32_t(1)); }); }))) {
{
const Value t268431 = listOf(({ const Value t268429 = g_111240->v; ({ const Value t268430[] = {TX(2884)}; invoke(t268429, NM(20), SITE(175765), t268430, uint32_t(1)); }); })); Value grp_111256 = element(t268431, 0.0); Value c2_111257 = ({ Value t268433; t268433 = ({ const Value t268434 = element(V5_111241, grp_111256); if (t268434.none()) goto L268432; ({ const Value t268435[] = {Value(function(w19319, "", 1, {Value(reinterpret_cast<uint64_t>(g_111240), 0)}, 2))}; invoke(t268434, NM(208), SITE(175766), t268435, uint32_t(1)); }); }); L268432: t268433; });
if (truthy(c2_111257)) {
return c2_111257;
}
(void)(g_111240->v = grp_111256);
}
}
Value l_111242 = element(V5_111241, g_111240->v);
if (!truthy(l_111242)) {
return (truthy(({ Value t268439 = G.ELSE_5433; element(t268439, g_111240->v); })) ? ({ const Value t268436 = self; ({ const Value t268437[] = {who3_111239, ({ Value t268438 = G.ELSE_5433; element(t268438, g_111240->v); })}; invoke(t268436, NM(1137), SITE(175767), t268437, uint32_t(2)); }); }) : null);
}
{
Value q2_111259 = ({ const Value t268440 = l_111242; ({ const Value t268441[] = {Value(function(w19320, "", 1, {who3_111239, self}, 2))}; invoke(t268440, NM(70), SITE(175768), t268441, uint32_t(1)); }); });
if (truthy(lengthOf(q2_111259, SITE(175769)))) {
(void)(l_111242 = q2_111259);
}
}
Value lim9_111243 = ({ Value t268442 = G.LIMIT_5432; element(t268442, get(get(self, NM(76), SITE(175770)), NM(110), SITE(175771))); }); Value tame2_111244 = ({ const Value t268443 = l_111242; ({ const Value t268444[] = {Value(function(w19321, "", 1, {lim9_111243}, 2))}; invoke(t268443, NM(70), SITE(175772), t268444, uint32_t(1)); }); }); double low9_111245 = num(({ const Value t268445 = global(NM(14), SITE(175773)); ({ Arr* t268446 = array(1); spread(t268446, ({ const Value t268447 = l_111242; ({ const Value t268448[] = {Value(function(w19322, "", 1, {}, 2))}; invoke(t268447, NM(16), SITE(175774), t268448, uint32_t(1)); }); })); const Value t268446r = invoke(t268445, NM(134), SITE(175775), t268446->a, uint32_t(t268446->n)); keep(t268446); t268446r; }); }));
(void)(l_111242 = (truthy(lengthOf(tame2_111244, SITE(175777))) ? tame2_111244 : ({ const Value t268449 = l_111242; ({ const Value t268450[] = {Value(function(w19323, "", 1, {Value(low9_111245)}, 2))}; invoke(t268449, NM(70), SITE(175776), t268450, uint32_t(1)); }); })));
Value past_111246 = ({ const Value t268452 = get(self, NM(3036), SITE(175778)); const Value t268453 = add(who3_111239, g_111240->v); Value t268451 = element(t268452, t268453); if (!truthy(t268451)) { t268451 = Value(array()); put(t268452, t268453, t268451); } t268451; }); double rare4_111247 = Jmin(1.0, ({ Value t268460 = lengthOf(l_111242, SITE(175779)); (num(t268460) / num(({ const Value t268459 = ({ Value t268455; t268455 = lengthOf(({ const Value t268457 = ({ const Value t268456 = get(self, NM(292), SITE(175780)); if (t268456.none()) goto L268454; element(t268456, add(who3_111239, g_111240->v)); }); if (t268457.none()) goto L268454; ({ const Value t268458[] = {Value(function(w19324, "", 1, {lim9_111243}, 2))}; invoke(t268457, NM(70), SITE(175781), t268458, uint32_t(1)); }); }), SITE(175782)); L268454: t268455; }); truthy(t268459) ? t268459 : Value(1.0); }))); })); Value ago_111248 = Value(function(w19325, "ago", 1, {past_111246, Value(rare4_111247)}, 2)); Value old3_111249 = ({ Value t268465 = ({ const Value t268463 = ({ const Value t268461 = l_111242; ({ const Value t268462[] = {ago_111248}; invoke(t268461, NM(16), SITE(175783), t268462, uint32_t(1)); }); }); ({ const Value t268464[] = {Value(function(w19326, "", 2, {}, 2))}; invoke(t268463, NM(78), SITE(175784), t268464, uint32_t(1)); }); }); element(t268465, Jmax(0.0, (std::ceil((num(lengthOf(l_111242, SITE(175785))) * 0.3)) - 1.0))); }); Value pool4_111250 = ({ const Value t268466 = l_111242; ({ const Value t268467[] = {Value(function(w19327, "", 1, {ago_111248, old3_111249, past_111246, Value(rare4_111247)}, 2))}; invoke(t268466, NM(70), SITE(175786), t268467, uint32_t(1)); }); }); Value w_111251 = ({ const Value t268468 = pool4_111250; ({ const Value t268469[] = {Value(function(w19328, "", 1, {self}, 2))}; invoke(t268468, NM(16), SITE(175787), t268469, uint32_t(1)); }); });
double r4_111252 = ({ Value t268473 = ({ const Value t268470 = self; invoke(t268470, NM(1391), SITE(175788), nullptr, uint32_t(0)); }); (num(t268473) * num(({ const Value t268471 = w_111251; ({ const Value t268472[] = {Value(function(w19329, "", 2, {}, 2)), Value(0.0)}; invoke(t268471, NM(132), SITE(175789), t268472, uint32_t(2)); }); }))); }); double k_111253 = 0.0;
while ((({ double t268474 = k_111253; (t268474 < (num(lengthOf(pool4_111250, SITE(175790))) - 1.0)); }) && ((r4_111252 = ({ double t268475 = r4_111252; (t268475 - num(element(w_111251, k_111253))); })) > 0.0))) {
(k_111253 = (k_111253 + 1.0));
}
Value id_111254 = get(element(pool4_111250, k_111253), NM(80), SITE(175791)); Value n3_111255 = ({ const Value t268476 = past_111246; ({ const Value t268477[] = {id_111254}; invoke(t268476, NM(229), SITE(175792), t268477, uint32_t(1)); }); });
if (less(n3_111255, Value(0.0), 3)) {
(void)({ const Value t268478 = past_111246; ({ const Value t268479[] = {n3_111255, Value(1.0)}; invoke(t268478, NM(540), SITE(175793), t268479, uint32_t(2)); }); });
}
(void)({ const Value t268480 = past_111246; ({ const Value t268481[] = {id_111254}; invoke(t268480, NM(1190), SITE(175794), t268481, uint32_t(1)); }); });
(void)({ const double t268482 = Jmin(num(lengthOf(past_111246, SITE(175795))), 40.0); set(past_111246, NM(82), Value(t268482), SITE(175796)); t268482; });
(void)({ const Value t268483 = self; invoke(t268483, NM(400), SITE(175797), nullptr, uint32_t(0)); });
return element(pool4_111250, k_111253);
}
// function 162901
Value w19321(const Call& c) { (void)c;   const Value lim9_111243 = c.fn->held_()[0];  Value c2_111261 = c[0]; 
return Value(({ Value t268488 = get(c2_111261, NM(110), SITE(175801)); less(t268488, add(lim9_111243, Value(0.001)), 2); }));
}
// function 162975
Value w19349(const Call& c) { (void)c;     Value a2_111320 = c[0]; Value c2_111321 = c[1]; 
return add(a2_111320, get(c2_111321, NM(85), SITE(175952)));
}
// box11 163416
Value f19411(Value a2_111542, Value b_111543, Value c2_111544, Value d_111545, Value f3_111546, Value s3_111547, Value lw_111548, Value r4_111549, Value x_111520) { Globals& G = *now_; if (missing(s3_111547)) s3_111547 = G.INK8_5445; if (missing(lw_111548)) lw_111548 = Value(1.0); if (missing(r4_111549)) r4_111549 = Value(1.5); 
(void)({ const Value t269551 = x_111520; invoke(t269551, NM(119), SITE(176719), nullptr, uint32_t(0)); });
if (truthy(get(x_111520, NM(1634), SITE(176720)))) { (void)({ const Value t269552 = x_111520; ({ const Value t269553[] = {a2_111542, b_111543, c2_111544, d_111545, r4_111549}; invoke(t269552, NM(1634), SITE(176721), t269553, uint32_t(5)); }); });
 } else { (void)({ const Value t269554 = x_111520; ({ const Value t269555[] = {a2_111542, b_111543, c2_111544, d_111545}; invoke(t269554, NM(120), SITE(176722), t269555, uint32_t(4)); }); });
 }
if (truthy(f3_111546)) {
{
(void)({ const Value t269556 = f3_111546; set(x_111520, NM(27), t269556, SITE(176723)); t269556; });
(void)({ const Value t269557 = x_111520; invoke(t269557, NM(204), SITE(176724), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_111547)) {
{
(void)({ const Value t269558 = s3_111547; set(x_111520, NM(289), t269558, SITE(176725)); t269558; });
(void)({ const Value t269559 = lw_111548; set(x_111520, NM(290), t269559, SITE(176726)); t269559; });
(void)({ const Value t269560 = x_111520; invoke(t269560, NM(291), SITE(176727), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w19411(const Call& c) { (void)c; const Value x_111520 = c.fn->held_()[0]; return Value(f19411(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_111520)); }
// function 164800
Value w19534(const Call& c) { (void)c;     Value q2_112262 = c[0]; 
return lengthOf(get(q2_112262, NM(579), SITE(178291)), SITE(178292));
}
// leave 166593
Value w19682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
{ double n3_113046 = 0.0;
for (; ({ double t273364 = n3_113046; (t273364 < G.MOST23_5541); }); (n3_113046 = (n3_113046 + 1.0))) {
(void)({ const Value t273365 = self; ({ const Value t273366[] = {Value(n3_113046), Value(false)}; invoke(t273365, NM(764), SITE(180147), t273366, uint32_t(2)); }); });
} }
return undefined;
}
// put7 167069
Value f19723(double s0_113240, Value s1_113241, Value o_113242, Value half6_113243, Value a2_113235, Value b_113236, Value l_113237) { 
if ((less(s1_113241, a2_113235, 1) && less(Value(s0_113240), b_113236, 0))) {
(void)({ const Value t273926 = l_113237; ({ const Value t273927[] = {listed({Value(s0_113240), s1_113241, Value(((-num(o_113242)) - num(half6_113243))), add(Value((-num(o_113242))), half6_113243), Value(0.0)})}; invoke(t273926, NM(2), SITE(180728), t273927, uint32_t(1)); }); });
}
return undefined;
}
// function 167945
Value w19787(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_113574 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113571 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_113570 = c.fn->held_()[2];  Value e_113577 = c[0]; 
if (!truthy(get(self, NM(1594), SITE(182060)))) {
{
(void)(go4_113574->v = made(SHAPE(2749), {get(e_113577, NM(2575), SITE(182061)), get(e_113577, NM(2570), SITE(182062)), get(e_113577, NM(2571), SITE(182063))}));
return undefined;
}
}
if (truthy(at19_113571->v)) {
return undefined;
}
(void)(at19_113571->v = made(SHAPE(2750), {get(e_113577, NM(2575), SITE(182064)), get(e_113577, NM(2570), SITE(182065)), get(self, NM(4233), SITE(182066)), ({ const Value t275279[] = {e_113577}; call(G.fingerTime_51, undefined, t275279, uint32_t(1)); })}));
{ try {
(void)({ const Value t275281 = el2_113570; ({ const Value t275282[] = {get(e_113577, NM(2575), SITE(182067))}; invoke(t275281, NM(2576), SITE(182068), t275282, uint32_t(1)); }); });
}
 catch (Thrown& t275280) { (void)t275280; 
} }
return undefined;
}
// giveUp 167992
Value w19791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_113582 = c[0]; 
(void)({ const Value t275300 = global(NM(2510), SITE(182100)); ({ const Value t275301[] = {TX(14692), why_113582}; invoke(t275300, NM(32), SITE(182101), t275301, uint32_t(2)); }); });
(void)({ const bool t275302 = true; set(self, NM(1771), Value(t275302), SITE(182102)); t275302; });
(void)({ const Value t275303 = TX(2); set(self, NM(2604), t275303, SITE(182103)); t275303; });
(void)({ Value t275305; t275305 = ({ const Value t275306 = get(self, NM(1603), SITE(182104)); if (t275306.none()) goto L275304; ({ const Value t275307[] = {Value(0.0)}; invoke(t275306, NM(698), SITE(182105), t275307, uint32_t(1)); }); }); L275304: t275305; });
return undefined;
}
// drink 168174
Value w19820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113632 = c[0]; Value dt_113633 = c[1]; Value i_113634 = c[2]; 
double v_113635 = ({ const double t275533 = std::fabs(num(({ const Value t275532 = get(t_113632, NM(1527), SITE(182343)); !t275532.none() ? t275532 : Value((num(get(t_113632, NM(1992), SITE(182344))) / 3.6)); }))); truthy(t275533) ? t275533 : 0.0; }); Value f3_113636 = get(t_113632, NM(4238), SITE(182345));
if (!truthy(({ const Value t275534 = global(NM(305), SITE(182346)); ({ const Value t275535[] = {f3_113636}; invoke(t275534, NM(1343), SITE(182347), t275535, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_113637 = get(self, NM(4239), SITE(182348));
if ((!truthy(q2_113637) || !equal(get(q2_113637, NM(532), SITE(182349)), i_113634))) {
(void)(q2_113637 = ({ const Value t275536 = made(SHAPE(2751), {i_113634, f3_113636, Value(v_113635), f3_113636, Value(v_113635), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_113636, get(t_113632, NM(174), SITE(182350)), f3_113636}); set(self, NM(4239), t275536, SITE(182351)); t275536; }));
}
bool on14_113638 = less(get(t_113632, NM(2543), SITE(182352)), Value(0.0), 1); bool way4_113639 = (truthy(get(q2_113637, NM(762), SITE(182353))) ? ((v_113635 * 3.6) > 6.0) : ((v_113635 * 3.6) > 12.0)); double gone2_113640 = ({ Value t275537 = get(t_113632, NM(174), SITE(182354)); (num(t275537) - num(get(q2_113637, NM(81), SITE(182355)))); });
if (!((gone2_113640 >= 0.0) && (gone2_113640 < 1.0))) {
{
(void)({ Value t275539 = q2_113637; ({ const Value t275538 = get(t_113632, NM(174), SITE(182356)); set(t275539, NM(81), t275538, SITE(182357)); t275538; }); });
(void)({ Value t275542 = q2_113637; ({ const Value t275541 = ({ const Value t275540 = f3_113636; set(q2_113637, NM(219), t275540, SITE(182358)); t275540; }); set(t275542, NM(116), t275541, SITE(182359)); t275541; }); });
}
} else {
if ((gone2_113640 > 0.04)) {
{
(void)({ Value t275544 = q2_113637; ({ const double t275543 = Jmax(0.0, num(add(f3_113636, Value((((num(f3_113636) - num(get(q2_113637, NM(116), SITE(182360)))) / gone2_113640) * 5.0))))); set(t275544, NM(219), Value(t275543), SITE(182361)); t275543; }); });
(void)({ Value t275546 = q2_113637; ({ const Value t275545 = get(t_113632, NM(174), SITE(182362)); set(t275546, NM(81), t275545, SITE(182363)); t275545; }); });
(void)({ const Value t275547 = f3_113636; set(q2_113637, NM(116), t275547, SITE(182364)); t275547; });
}
}
}
if (truthy(({ const Value t275549 = ({ const bool t275548 = !way4_113639; !t275548 ? Value(t275548) : get(q2_113637, NM(762), SITE(182365)); }); truthy(t275549) ? t275549 : Value((on14_113638 && !truthy(get(q2_113637, NM(220), SITE(182366))))); }))) {
{
(void)({ const double t275550 = 0.0; set(q2_113637, NM(2055), Value(t275550), SITE(182367)); t275550; });
(void)({ const double t275551 = 1.0; set(q2_113637, NM(113), Value(t275551), SITE(182368)); t275551; });
}
}
(void)({ const bool t275552 = on14_113638; set(q2_113637, NM(220), Value(t275552), SITE(182369)); t275552; });
(void)({ const Value t275553 = q2_113637; const Value t275555 = get(t275553, NM(2055), SITE(182370)); const Value t275556 = add(t275555, dt_113633); set(t275553, NM(2055), t275556, SITE(182371)); t275556; });
Value l_113641 = (way4_113639 ? f3_113636 : get(q2_113637, NM(219), SITE(182372))); double k_113642 = (1.0 - std::exp(({ double t275557 = (-num(dt_113633)); (t275557 / (way4_113639 ? 3.2 : (less(get(q2_113637, NM(2055), SITE(182373)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t275558 = q2_113637; const Value t275560 = get(t275558, NM(117), SITE(182374)); const Value t275561 = add(t275560, Value(((num(l_113641) - num(get(q2_113637, NM(117), SITE(182375)))) * k_113642))); set(t275558, NM(117), t275561, SITE(182376)); t275561; });
(void)({ const Value t275562 = q2_113637; const Value t275564 = get(t275562, NM(296), SITE(182377)); const Value t275565 = add(t275564, Value(((v_113635 - num(get(q2_113637, NM(296), SITE(182378)))) * k_113642))); set(t275562, NM(296), t275565, SITE(182379)); t275565; });
(void)({ const Value t275566 = q2_113637; const Value t275568 = get(t275566, NM(302), SITE(182380)); const Value t275569 = add(t275568, Value((({ Value t275570 = get(q2_113637, NM(117), SITE(182381)); (num(t275570) - num(get(q2_113637, NM(302), SITE(182382)))); }) * k_113642))); set(t275566, NM(302), t275569, SITE(182383)); t275569; });
(void)({ const Value t275571 = q2_113637; const Value t275573 = get(t275571, NM(4), SITE(182384)); const Value t275574 = add(t275573, Value((({ Value t275575 = get(q2_113637, NM(296), SITE(182385)); (num(t275575) - num(get(q2_113637, NM(4), SITE(182386)))); }) * k_113642))); set(t275571, NM(4), t275574, SITE(182387)); t275574; });
if (!equal(Value(way4_113639), get(q2_113637, NM(762), SITE(182388)))) {
{
(void)({ const bool t275576 = way4_113639; set(q2_113637, NM(762), Value(t275576), SITE(182389)); t275576; });
if (way4_113639) {
(void)({ const double t275577 = 0.0; set(q2_113637, NM(113), Value(t275577), SITE(182390)); t275577; });
}
}
}
if ((({ const Value t275578 = q2_113637; const Value t275580 = get(t275578, NM(113), SITE(182391)); const double t275581 = (num(t275580) - num(dt_113633)); set(t275578, NM(113), Value(t275581), SITE(182392)); t275581; }) > 0.0)) {
return undefined;
}
(void)({ const double t275582 = 1.0; set(q2_113637, NM(113), Value(t275582), SITE(182393)); t275582; });
(void)({ Value t275589 = q2_113637; ({ const Value t275588 = (way4_113639 ? ({ const Value t275583 = G.U_21; ({ const Value t275584[] = {Value(Jmin(999.0, (less(get(q2_113637, NM(302), SITE(182396)), Value(0.02), 0) ? 0.0 : (({ Value t275585 = get(q2_113637, NM(302), SITE(182394)); (num(t275585) / Jmax(1.5, (num(get(q2_113637, NM(4), SITE(182395))) * 3.6))); }) * 100.0))))}; invoke(t275583, NM(685), SITE(182397), t275584, uint32_t(1)); }); }) : (less(get(t_113632, NM(2543), SITE(182400)), Value(0.0), 1) ? glue({({ const Value t275586 = G.U_21; ({ const Value t275587[] = {TX(5324), get(q2_113637, NM(302), SITE(182398)), Value(1.0)}; invoke(t275586, NM(103), SITE(182399), t275587, uint32_t(3)); }); }), TX(14693)}) : TX(2))); set(t275589, NM(39), t275588, SITE(182401)); t275588; }); });
return undefined;
}
// function 169032
Value w19902(const Call& c) { (void)c;   const Value x02_114085 = c.fn->held_()[0]; const double e_113910 = num(c.fn->held_()[1]); const double y_113905 = num(c.fn->held_()[2]); const Value soft9_113908 = c.fn->held_()[3]; const Value x_113883 = c.fn->held_()[4]; Box* pour_113925 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_113926 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_113928 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_114109 = c[0]; Value k_114110 = c[1]; 
return f19895(x02_114085, e_113910, (y_113905 + (num(k_114110) * 18.0)), L5_114109, soft9_113908, x_113883, pour_113925, fuel2_113926, level2_113928);
}
// function 170250
Value w20036(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114635 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_114639 = c[0]; Value i_114640 = c[1]; 
if ((!truthy(hit3_114635->v) && (std::fabs((num(v_114639) - num(element(get(get(self, NM(456), SITE(185854)), NM(60), SITE(185855)), i_114640)))) > 0.6))) {
(void)(hit3_114635->v = ({ Value t278780 = add(TX(72), i_114640); add(t278780, (less(v_114639, element(get(get(self, NM(456), SITE(185856)), NM(60), SITE(185857)), i_114640), 1) ? TX(2974) : TX(114))); }));
}
return undefined;
}
// app 170413
Value w20049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t278897; t278897 = ({ const Value t278899 = ({ const Value t278898 = get(global(NM(421), SITE(185963)), NM(2812), SITE(185964)); if (t278898.none()) goto L278896; get(t278898, NM(2813), SITE(185965)); }); if (t278899.none()) goto L278896; get(t278899, NM(4323), SITE(185966)); }); L278896: t278897; });
}
// reckon 171641
Value w20128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_115092 = c[0]; 
Value W9_115093 = get(self, NM(219), SITE(187554)); Value X_115094 = get(self, NM(1565), SITE(187555)); Value T6_115095 = get(self, NM(1588), SITE(187556)); Value k_115096 = ({ const Value t280339[] = {Value((num(x_115092) / G.MARK3_5686)), Value(0.0), Value((num(lengthOf(T6_115095, SITE(187557))) - 1.0))}; call(G.clamp4_264, undefined, t280339, uint32_t(3)); }); double i_115097 = ({ double t280340 = (num(lengthOf(T6_115095, SITE(187558))) - 2.0); Jmin(t280340, double(i32(num(k_115096)) | i32(0.0))); });
return (({ Value t280348 = get(self, NM(1002), SITE(187564)); less(t280348, lengthOf(T6_115095, SITE(187565)), 0); }) ? ({ Value t280342 = get(W9_115093, NM(174), SITE(187559)); add(t280342, Value(({ double t280341 = (num(get(X_115094, NM(85), SITE(187560))) - num(x_115092)); (t280341 / Jmax(5.0, (num(x_115092) / Jmax(1.0, num(get(W9_115093, NM(174), SITE(187561))))))); }))); }) : ({ Value t280347 = element(T6_115095, (num(lengthOf(T6_115095, SITE(187562))) - 1.0)); add(t280347, Value(Jmax(0.0, ({ Value t280346 = get(W9_115093, NM(174), SITE(187563)); (num(t280346) - num(({ Value t280345 = element(T6_115095, i_115097); add(t280345, Value(({ double t280344 = ({ Value t280343 = element(T6_115095, (i_115097 + 1.0)); (num(t280343) - num(element(T6_115095, i_115097))); }); (t280344 * (num(k_115096) - i_115097)); }))); }))); })))); }));
}
// log 172388
Value w20192(const Call& c) { (void)c;     Value x_115174 = c[0]; Value k_115175 = c[1]; 
return glue({TX(15113), (equal(k_115175, TX(15103)) ? TX(15114) : TX(15115))});
}
// ask 172507
Value w20227(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2681), TX(15243), TX(15244)}), listed({TX(13598), TX(15245), TX(15246)}), listed({TX(52), TX(15247), TX(15248)})})});
}
// with 172742
Value w20307(const Call& c) { (void)c;      
return made(SHAPE(2809), {TX(15549)});
}
// function 174384
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115704 = c[0]; 
return ({ const Value t281107 = ({ const Value t281106[] = {q2_115704}; call(G.q4_5921, undefined, t281106, uint32_t(1)); }); !truthy(t281107) ? t281107 : get(q2_115704, NM(174), SITE(188359)); });
}
// sellsFor 174388
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value i_115710 = c[0]; Value l_115711 = c[1]; 
Value c2_115712 = element(G.CARS6_5767, i_115710); Value b_115713 = ({ const Value t281120[] = {i_115710}; call(G.bodyOf_127, undefined, t281120, uint32_t(1)); });
return ({ const bool t281124 = !truthy(element(l_115711, 2.0)); t281124 ? Value(t281124) : ({ const Value t281121 = l_115711; const Value t281122 = element(t281121, Value(2.0)); ({ const Value t281123[] = {made(SHAPE(2828), {b_115713, get(c2_115712, NM(83), SITE(188368)), get(c2_115712, NM(652), SITE(188369)), Value(less(get(c2_115712, NM(2151), SITE(188370)), Value(0.0), 1))})}; call(t281122, t281121, t281123, uint32_t(1)); }); }); });
}
// show 174489
Value w20611(const Call& c) { (void)c;     Value s2_115729 = c[0]; Value t281148 = c[1]; if (t281148.undef()) t281148 = Value(4.0); Value n3_115730 = t281148; 
return made(SHAPE(2831), {TX(771), n3_115730, glue({TX(15973), n3_115730, TX(15974)}), Value(true)});
}
// text 174567
Value w20657(const Call& c) { (void)c;      
return TX(16005);
}
// function 174717
Value w20712(const Call& c) { (void)c;     Value x_115820 = c[0]; 
return get(x_115820, NM(116), SITE(188536));
}
// function 174748
Value w20721(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115839 = c.fn->held_()[0];  Value f3_115846 = c[0]; 
return Value((({ Value t281406 = get(element(G.FAULTS_5789, f3_115846), NM(758), SITE(188606)); (num(t281406) * num(({ const Value t281405 = element(b_115839, get(element(G.FAULTS_5789, f3_115846), NM(1946), SITE(188607))); truthy(t281405) ? t281405 : Value(0.0); }))); }) * 0.5));
}
// hopeOf 176574
Value w20870(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116227 = c[0]; Value c2_116228 = c[1]; Value dist_116229 = c[2]; 
Value m3_116230 = ({ const Value t282743[] = {s2_116227, get(c2_116228, NM(532), SITE(189660)), dist_116229}; call(G.markOf_6005, undefined, t282743, uint32_t(3)); }); Value e_116231 = ({ const Value t282744[] = {c2_116228, dist_116229}; call(G.expected_5864, undefined, t282744, uint32_t(2)); });
return glue({TX(16289), ({ const Value t282745[] = {m3_116230}; call(G.sec5_5758, undefined, t282745, uint32_t(1)); }), TX(3794), (less(e_116231, m3_116230, 2) ? TX(16290) : (less(e_116231, Value((num(m3_116230) * 1.008)), 2) ? TX(16291) : glue({TX(16292), ({ const Value t282746[] = {Value((num(e_116231) - num(m3_116230)))}; call(G.sec5_5758, undefined, t282746, uint32_t(1)); }), TX(16293)}))), TX(67)});
}
// function 176757
Value w20936(const Call& c) { Globals& G = *now_; (void)c;     const Value t283446 = listOf(c[0]); Value k_116374 = element(t283446, 0.0); Value v_116375 = element(t283446, 1.0); 
return listed({({ const Value t283447[] = {k_116374}; call(G.cap3_5830, undefined, t283447, uint32_t(1)); }), ({ const Value t283448[] = {v_116375}; call(G.plus_5835, undefined, t283448, uint32_t(1)); })});
}
// function 176831
Value w20995(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116475 = c.fn->held_()[0];  Value k_116478 = c[0]; 
return ({ const Value t283940 = ({ const Value t283937[] = {k_116478}; call(G.forNew_5849, undefined, t283937, uint32_t(1)); }); !truthy(t283940) ? t283940 : Value(({ Value t283939 = get(element(G.CARS6_5767, k_116478), NM(2178), SITE(190873)); less(t283939, ({ const Value t283938[] = {s2_116475}; call(G.tier_5926, undefined, t283938, uint32_t(1)); }), 2); })); });
}
// function 176856
Value w21020(const Call& c) { (void)c;   const Value s2_116514 = c.fn->held_()[0];  Value v_116520 = c[0]; 
return Value((less(v_116520, add(get(get(s2_116514, NM(2190), SITE(191108)), NM(12), SITE(191109)), Value(1.0)), 2) && less(v_116520, Value(0.0), 1)));
}
// constructor 176925
Value w21054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_116574 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_116575 = c[0]; 
(void)({ const Value t284213 = app_116575; set(self, NM(3876), t284213, SITE(191170)); t284213; });
(void)({ const Value t284214 = self; set(_Runs_116574->v, NM(219), t284214, SITE(191171)); t284214; });
(void)({ const Value t284215[] = {Value(function(w21055, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2559), SITE(191172)), undefined, t284215, uint32_t(2)); });
return self;
}
// function 176950
Value w21059(const Call& c) { (void)c;   const Value S44_116584 = c.fn->held_()[0];  Value k_116588 = c[0]; 
return listed({k_116588, element(get(S44_116584, NM(2548), SITE(191238)), k_116588)});
}
// row9 177266
Value f21107(Value n3_116750, Value a2_116751, Value b_116752, Value th2_116743) { 
return glue({TX(2855), n3_116750, TX(2856), a2_116751, TX(16781), (truthy(th2_116743) ? glue({TX(16782), b_116752, TX(16781)}) : TX(2)), TX(16777)});
}
// function 177920
Value w21161(const Call& c) { (void)c;   const double e_116829 = num(c.fn->held_()[0]); const double u_116828 = num(c.fn->held_()[1]); const double q2_116827 = num(c.fn->held_()[2]); Box* n3_116826 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_116823 = c.fn->held_()[4];  Value p2_116830 = c[0]; 
return ({ const Value t284985 = p2_116830; ({ const Value t284986[] = {Value((0.04 + e_116829)), Value((0.02 + ((0.24 * u_116828) * (0.4 + (0.6 * q2_116827))))), Value((0.006 + (0.012 * Jmod((num(n3_116826->v) * 0.23), 1.0)))), get(get(c2_116823, NM(103), SITE(192183)), NM(159), SITE(192184)), Value(0.0)}; invoke(t284985, NM(171), SITE(192185), t284986, uint32_t(5)); }); });
}
// function 177937
Value w21165(const Call& c) { (void)c;     Value c2_116839 = c[0]; 
const Value t285008 = listOf(({ const Value t285007 = get(get(c2_116839, NM(103), SITE(192213)), NM(4391), SITE(192214)); truthy(t285007) ? t285007 : listed({get(get(c2_116839, NM(892), SITE(192215)), NM(1672), SITE(192216)), Value(2.0)}); })); Value a2_116840 = element(t285008, 0.0); Value b_116841 = element(t285008, 1.0); double u_116842 = (num(get(c2_116839, NM(174), SITE(192217))) * 2.1); Value X_116843 = add(add(a2_116840, Value((std::cos(u_116842) * 0.22))), Value((0.05 * std::sin((u_116842 * 3.7))))); Value Y_116844 = add(b_116841, Value((std::sin((u_116842 * 1.31)) * 0.15)));
(void)({ const Value t285009 = get(c2_116839, NM(124), SITE(192218)); ({ const Value t285010[] = {({ const Value t285011 = c2_116839; ({ const Value t285012[] = {X_116843}; invoke(t285011, NM(481), SITE(192219), t285012, uint32_t(1)); }); }), Value(({ Value t285013 = get(get(c2_116839, NM(806), SITE(192220)), NM(456), SITE(192221)); (num(t285013) - (num(Y_116844) * num(get(get(c2_116839, NM(806), SITE(192222)), NM(152), SITE(192223))))); })), Value(function(w21166, "", 1, {c2_116839}, 2))}; invoke(t285009, NM(81), SITE(192224), t285010, uint32_t(3)); }); });
return undefined;
}
// lathe 178560
Value w21268(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_6124;
}
// posts2 179181
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value p_117217 = c[0]; Value R6_117218 = c[1]; Value deck4_117219 = c[2]; Value near14_117220 = c[3]; Value t285987 = c[4]; if (t285987.undef()) t285987 = Value(0.0); Value t_117221 = t285987; 
for (Walk t285988(listed({Value((-1.0)), Value(1.0)})); t285988.next();) { Value d_117222 = t285988.now();
{
double a2_117223 = (num(d_117222) * num(add(R6_117218, Value(0.13))));
(void)({ const Value t285989 = p_117217; ({ const Value t285990[] = {Value(a2_117223), Value(0.16), Value(0.4)}; invoke(t285989, NM(239), SITE(193001), t285990, uint32_t(3)); }); });
(void)({ const Value t285991 = p_117217; ({ const Value t285992[] = {Value((a2_117223 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near14_117220) ? TX(16910) : TX(16911))}; invoke(t285991, NM(61), SITE(193002), t285992, uint32_t(5)); }); });
(void)({ const Value t285993 = p_117217; ({ const Value t285994[] = {Value((a2_117223 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near14_117220) ? ({ const Value t285995 = p_117217; ({ const Value t285996[] = {Value((a2_117223 - 0.08)), Value(0.0), Value((a2_117223 + 0.08)), Value(0.0), listed({Value(0.0), TX(16912)}), listed({Value(0.4), TX(16913)}), listed({Value(1.0), TX(16914)})}; invoke(t285995, NM(127), SITE(193003), t285996, uint32_t(7)); }); }) : TX(16915))}; invoke(t285993, NM(61), SITE(193004), t285994, uint32_t(5)); }); });
if (truthy(near14_117220)) {
{
(void)({ const Value t285997 = p_117217; ({ const Value t285998[] = {Value((a2_117223 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16916), Value(0.0)}; invoke(t285997, NM(61), SITE(193005), t285998, uint32_t(6)); }); });
{ double n3_117224 = 0.0;
for (; (n3_117224 < 26.0); (n3_117224 = (n3_117224 + 1.0))) {
{
double y_117225 = (0.12 + Jmod(({ double t286000 = (n3_117224 * 0.08); (t286000 + (num(deck4_117219) * 1.7)); }), 2.04));
(void)({ const Value t286001 = p_117217; ({ const Value t286002[] = {listed({listed({Value((a2_117223 - 0.02)), Value(y_117225)}), listed({Value((a2_117223 + 0.02)), Value((y_117225 + 0.03))})}), TX(16841), Value(0.01)}; invoke(t286001, NM(117), SITE(193006), t286002, uint32_t(3)); }); });
}
} }
(void)({ const Value t286003 = p_117217; ({ const Value t286004[] = {Value((a2_117223 - 0.1)), Value((num(deck4_117219) - 0.15)), Value(0.2), Value(0.17), TX(16901), Value(1.0), Value(0.015)}; invoke(t286003, NM(61), SITE(193007), t286004, uint32_t(7)); }); });
(void)({ const Value t286005 = p_117217; ({ const Value t286006[] = {Value(a2_117223), Value(2.24), Value(0.02), G.BRASS_6116}; invoke(t286005, NM(171), SITE(193008), t286006, uint32_t(4)); }); });
}
}
}
}
if (truthy(near14_117220)) {
{
(void)({ const Value t286007 = p_117217; ({ const Value t286008[] = {Value((num(add(R6_117218, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(12179)}; invoke(t286007, NM(61), SITE(193009), t286008, uint32_t(5)); }); });
(void)({ const Value t286009 = p_117217; ({ const Value t286010[] = {TX(16917), add(R6_117218, Value(0.13)), Value(1.555), Value(0.034), TX(4135)}; invoke(t286009, NM(174), SITE(193010), t286010, uint32_t(5)); }); });
(void)({ const Value t286011 = p_117217; ({ const Value t286012[] = {TX(13865), add(R6_117218, Value(0.13)), Value(1.515), Value(0.034), TX(4378)}; invoke(t286011, NM(174), SITE(193011), t286012, uint32_t(5)); }); });
(void)({ const Value t286013 = p_117217; ({ const Value t286014[] = {Value((((-num(R6_117218)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5789)}; invoke(t286013, NM(61), SITE(193012), t286014, uint32_t(5)); }); });
(void)({ const Value t286015 = p_117217; ({ const Value t286016[] = {Value(((-num(R6_117218)) - 0.13)), Value(1.365), Value(0.014), TX(4566), Value(0.0)}; invoke(t286015, NM(171), SITE(193013), t286016, uint32_t(5)); }); });
(void)({ const Value t286017 = p_117217; ({ const Value t286018[] = {Value(((-num(R6_117218)) - 0.13)), Value(1.315), Value(0.014), TX(4206), Value(0.0)}; invoke(t286017, NM(171), SITE(193014), t286018, uint32_t(5)); }); });
}
}
return undefined;
}
// bl 179359
Value f21358(Value q2_117308, double a2_117302, double R6_117303, Value p_117305) { Globals& G = *now_; 
double u_117309 = std::cos(num(add(Value(a2_117302), q2_117308))); double v_117310 = std::sin(num(add(Value(a2_117302), q2_117308))); double y_117311 = (v_117310 * 0.05); double e_117312 = (u_117309 * R6_117303); double th2_117313 = (0.035 + (0.03 * std::fabs(v_117310)));
(void)({ const Value t286217 = p_117305; ({ const Value t286218[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_117312 * 0.3)), Value(((y_117311 * 0.3) + (th2_117313 * 1.25)))}), listed({Value((e_117312 * 0.8)), Value(((y_117311 * 0.8) + th2_117313))}), listed({Value(e_117312), Value((y_117311 + (th2_117313 * 0.4)))}), listed({Value(e_117312), Value((y_117311 - (th2_117313 * 0.4)))}), listed({Value((e_117312 * 0.8)), Value(((y_117311 * 0.8) - th2_117313))}), listed({Value((e_117312 * 0.3)), Value(((y_117311 * 0.3) - (th2_117313 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_117310 > 0.0) ? TX(16934) : TX(16935))}; invoke(t286217, NM(124), SITE(193177), t286218, uint32_t(2)); }); });
(void)({ const Value t286219 = p_117305; ({ const Value t286220[] = {listed({listed({Value((e_117312 * 0.12)), Value((y_117311 * 0.1))}), listed({Value((e_117312 * 0.78)), Value((y_117311 * 0.78))})}), TX(16936), Value(0.008)}; invoke(t286219, NM(117), SITE(193178), t286220, uint32_t(3)); }); });
(void)({ const Value t286221 = p_117305; ({ const Value t286222[] = {listed({listed({Value((e_117312 * 0.86)), Value(((y_117311 * 0.86) + (th2_117313 * 0.8)))}), listed({Value(e_117312), Value((y_117311 + (th2_117313 * 0.4)))}), listed({Value(e_117312), Value((y_117311 - (th2_117313 * 0.4)))}), listed({Value((e_117312 * 0.86)), Value(((y_117311 * 0.86) - (th2_117313 * 0.8)))})}), G.BRASS_6116}; invoke(t286221, NM(124), SITE(193179), t286222, uint32_t(2)); }); });
return undefined;
}
// function 179812
Value w21490(const Call& c) { Globals& G = *now_; (void)c;   const Value b_117533 = c.fn->held_()[0]; const Value u_117534 = c.fn->held_()[1];  Value q2_117535 = c[0]; Value i_117536 = c[1]; 
return Value(double(i32(num(({ const Value t286777[] = {q2_117535, element(b_117533, i_117536), u_117534}; call(G.mix22_6170, undefined, t286777, uint32_t(3)); }))) | i32(0.0)));
}
// function 180169
Value w21500(const Call& c) { (void)c;     Value c2_117553 = c[0]; 
double u_117554 = (Jmod(num(get(c2_117553, NM(174), SITE(193618))), 27.0) / 5.0); const Value t286805 = c2_117553; needObject(t286805); Value P15_117555 = get(t286805, NM(892), SITE(193619)); Value V5_117556 = get(t286805, NM(806), SITE(193620)); Value X_117557 = get(t286805, NM(481), SITE(193621));
if (((u_117554 < 1.0) && !truthy(({ const Value t286806 = listed({TX(628), TX(3638)}); ({ const Value t286807[] = {get(P15_117555, NM(1145), SITE(193622))}; invoke(t286806, NM(443), SITE(193623), t286807, uint32_t(1)); }); })))) {
{
double L5_117558 = ({ Value t286808 = get(P15_117555, NM(526), SITE(193624)); (num(t286808) - num(get(P15_117555, NM(12), SITE(193625)))); });
(void)({ const Value t286809 = get(c2_117553, NM(7), SITE(193626)); invoke(t286809, NM(35), SITE(193627), nullptr, uint32_t(0)); });
(void)({ const Value t286810 = get(c2_117553, NM(7), SITE(193628)); invoke(t286810, NM(119), SITE(193629), nullptr, uint32_t(0)); });
Value z0_117559 = ({ const Value t286811[] = {Value(({ Value t286812 = element(get(P15_117555, NM(688), SITE(193630)), 0.0); (num(t286812) - (equal(get(P15_117555, NM(1145), SITE(193631)), TX(179)) ? 0.6 : 0.4)); }))}; call(X_117557, undefined, t286811, uint32_t(1)); }); Value bin_117560 = ({ const Value t286814 = get(get(P15_117555, NM(81), SITE(193632)), NM(3569), SITE(193633)); !truthy(t286814) ? t286814 : Value(Jmin(num(z0_117559), num(({ const Value t286813[] = {Value((num(get(get(get(P15_117555, NM(81), SITE(193634)), NM(3569), SITE(193635)), NM(7), SITE(193636))) - 0.04))}; call(X_117557, undefined, t286813, uint32_t(1)); })))); });
(void)({ const Value t286815 = get(c2_117553, NM(7), SITE(193637)); ({ const Value t286816[] = {Value(0.0), Value(0.0), ({ const Value t286817 = bin_117560; !t286817.none() ? t286817 : z0_117559; }), get(V5_117556, NM(456), SITE(193638))}; invoke(t286815, NM(120), SITE(193639), t286816, uint32_t(4)); }); });
if (truthy(({ const Value t286818 = bin_117560; !truthy(t286818) ? t286818 : Value(less(z0_117559, bin_117560, 1)); }))) {
(void)({ const Value t286819 = get(c2_117553, NM(7), SITE(193640)); ({ const Value t286820[] = {bin_117560, Value(0.0), Value((num(z0_117559) - num(bin_117560))), Value(({ Value t286821 = get(V5_117556, NM(456), SITE(193641)); (num(t286821) - (1.1 * num(get(V5_117556, NM(152), SITE(193642))))); }))}; invoke(t286819, NM(120), SITE(193643), t286820, uint32_t(4)); }); });
}
if (truthy(({ const Value t286822 = get(P15_117555, NM(2343), SITE(193644)); !truthy(t286822) ? t286822 : Value(!equal(get(P15_117555, NM(1145), SITE(193645)), TX(179))); }))) {
(void)({ const Value t286823 = get(c2_117553, NM(7), SITE(193646)); ({ const Value t286824[] = {({ const Value t286825[] = {add(element(get(P15_117555, NM(688), SITE(193647)), 1.0), Value(0.4))}; call(X_117557, undefined, t286825, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t286828 = ({ const Value t286826[] = {Value((num(get(P15_117555, NM(2343), SITE(193648))) - 0.12))}; call(X_117557, undefined, t286826, uint32_t(1)); }); (num(t286828) - num(({ const Value t286827[] = {add(element(get(P15_117555, NM(688), SITE(193649)), 1.0), Value(0.4))}; call(X_117557, undefined, t286827, uint32_t(1)); }))); }))), get(V5_117556, NM(456), SITE(193650))}; invoke(t286823, NM(120), SITE(193651), t286824, uint32_t(4)); }); });
}
(void)({ const Value t286829 = get(c2_117553, NM(7), SITE(193652)); invoke(t286829, NM(121), SITE(193653), nullptr, uint32_t(0)); });
(void)({ const Value t286830 = get(c2_117553, NM(124), SITE(193654)); ({ const Value t286831[] = {({ const Value t286832[] = {Value(0.0)}; call(X_117557, undefined, t286832, uint32_t(1)); }), Value(({ Value t286833 = get(V5_117556, NM(456), SITE(193655)); (num(t286833) - (0.55 * num(get(V5_117556, NM(152), SITE(193656))))); })), Value(function(w21501, "", 1, {c2_117553, P15_117555, Value(L5_117558), Value(u_117554)}, 2))}; invoke(t286830, NM(81), SITE(193657), t286831, uint32_t(3)); }); });
(void)({ const Value t286834 = TX(308); set(get(c2_117553, NM(7), SITE(193658)), NM(27), t286834, SITE(193659)); t286834; });
(void)({ const Value t286835 = get(c2_117553, NM(7), SITE(193660)); invoke(t286835, NM(40), SITE(193661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// homeOf 180336
Value w21533(const Call& c) { (void)c;     Value s2_117655 = c[0]; 
return made(SHAPE(2958), {Value(Jround(num(({ const Value t287051 = get(s2_117655, NM(260), SITE(193871)); !t287051.none() ? t287051 : Value(25.0); })))), ({ Obj* t287052 = object(1); copyInto(t287052, get(s2_117655, NM(38), SITE(193872))); Value{t287052}; }), lengthOf(({ const Value t287053 = get(s2_117655, NM(2294), SITE(193873)); truthy(t287053) ? t287053 : Value(array()); }), SITE(193874)), lengthOf(({ const Value t287054 = global(NM(50), SITE(193875)); ({ const Value t287055[] = {({ const Value t287056 = get(s2_117655, NM(1224), SITE(193876)); truthy(t287056) ? t287056 : Value(object()); })}; invoke(t287054, NM(112), SITE(193877), t287055, uint32_t(1)); }); }), SITE(193878)), ({ const Value t287061 = ({ const Value t287060 = ({ Value t287058; t287058 = ({ const Value t287059 = get(s2_117655, NM(364), SITE(193879)); if (t287059.none()) goto L287057; get(t287059, NM(2199), SITE(193880)); }); L287057: t287058; }); truthy(t287060) ? t287060 : Value(array()); }); ({ const Value t287062[] = {Value(function(w21534, "", 1, {}, 2))}; invoke(t287061, NM(16), SITE(193881), t287062, uint32_t(1)); }); }), ({ const Value t287067 = ({ const Value t287066 = ({ Value t287064; t287064 = ({ const Value t287065 = get(s2_117655, NM(364), SITE(193882)); if (t287065.none()) goto L287063; get(t287065, NM(1485), SITE(193883)); }); L287063: t287064; }); truthy(t287066) ? t287066 : Value(array()); }); ({ const Value t287068[] = {Value(function(w21535, "", 1, {}, 2))}; invoke(t287067, NM(16), SITE(193884), t287068, uint32_t(1)); }); }), ({ const Value t287073 = ({ Value t287070; t287070 = lengthOf(({ const Value t287071 = get(s2_117655, NM(1516), SITE(193885)); if (t287071.none()) goto L287069; ({ const Value t287072[] = {Value(function(w21536, "", 1, {}, 2))}; invoke(t287071, NM(70), SITE(193886), t287072, uint32_t(1)); }); }), SITE(193887)); L287069: t287070; }); truthy(t287073) ? t287073 : Value(0.0); })});
}
// function 181160
Value w21621(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117871 = c.fn->held_()[0]; const Value run9_117873 = c.fn->held_()[1];  Value p2_117876 = c[0]; 
(void)({ const Value t287758[] = {p2_117876, t_117871, run9_117873}; call(G.mowed_6220, undefined, t287758, uint32_t(3)); });
if (truthy(run9_117873)) {
{ double n3_117877 = 0.0;
for (; (n3_117877 < 3.0); (n3_117877 = (n3_117877 + 1.0))) {
{
Value u_117878 = f379(t_117871, 1.2, n3_117877, Value(3.0), undefined);
(void)({ const Value t287760 = p2_117876; ({ const Value t287761[] = {Value((0.2 + (num(u_117878) * 0.3))), Value((0.4 + (num(u_117878) * 0.4))), Value((0.05 + (num(u_117878) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_117878))))}; invoke(t287760, NM(470), SITE(194363), t287761, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 182460
Value w21804(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_118361 = c.fn->held_()[0]; const Value col_118364 = c.fn->held_()[1]; const Value to2_118362 = c.fn->held_()[2]; const Value y_118363 = c.fn->held_()[3];  Value p_118365 = c[0]; 
double hx7_118366 = (num(({ Value t289030 = get(m3_118361, NM(7), SITE(195111)); add(t289030, Value(({ Value t289029 = ({ Value t289027 = element(get(get(m3_118361, NM(892), SITE(195112)), NM(329), SITE(195113)), 0.0); add(t289027, Value((std::sin(((num(get(get(m3_118361, NM(892), SITE(195114)), NM(245), SITE(195115))) * 0.6) + 0.04)) * 0.52))); }); (num(t289029) * num(({ const Value t289028 = get(m3_118361, NM(152), SITE(195116)); truthy(t289028) ? t289028 : Value(1.0); }))); }))); })) - 0.02); double hy2_118367 = (num(({ double t289033 = ({ double t289032 = (num(({ const Value t289031 = get(m3_118361, NM(893), SITE(195117)); truthy(t289031) ? t289031 : Value(0.9); })) - 0.02); (t289032 + (std::cos(((num(get(get(m3_118361, NM(892), SITE(195118)), NM(245), SITE(195119))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t289033), element(get(get(m3_118361, NM(892), SITE(195120)), NM(329), SITE(195121)), 1.0)); })) - 0.09); Value X_118368 = get(p_118365, NM(7), SITE(195122));
for (Walk t289034(listed({listed({G.INK4_2425, Value(0.028)}), listed({col_118364, Value(0.016)})})); t289034.next();) { const Value t289035 = listOf(t289034.now()); Value c2_118369 = element(t289035, 0.0); Value w_118370 = element(t289035, 1.0);
{
(void)({ const Value t289036 = c2_118369; set(X_118368, NM(289), t289036, SITE(195123)); t289036; });
(void)({ const Value t289039 = ({ const Value t289037 = p_118365; ({ const Value t289038[] = {w_118370}; invoke(t289037, NM(4), SITE(195124), t289038, uint32_t(1)); }); }); set(X_118368, NM(290), t289039, SITE(195125)); t289039; });
(void)({ const Value t289040 = X_118368; invoke(t289040, NM(119), SITE(195126), nullptr, uint32_t(0)); });
(void)({ const Value t289041 = X_118368; ({ const Value t289042[] = {Value(hx7_118366), Value(hy2_118367)}; invoke(t289041, NM(326), SITE(195127), t289042, uint32_t(2)); }); });
(void)({ const Value t289043 = X_118368; ({ const Value t289044[] = {Value((hx7_118366 - 0.1)), Value(0.25), Value((num(get(m3_118361, NM(7), SITE(195128))) - 0.15)), Value(0.02), Value((num(get(m3_118361, NM(7), SITE(195129))) - 0.7)), Value(0.012)}; invoke(t289043, NM(338), SITE(195130), t289044, uint32_t(6)); }); });
(void)({ const Value t289045 = X_118368; ({ const Value t289046[] = {Value((num(get(m3_118361, NM(7), SITE(195131))) - 1.4)), Value(0.0), add(to2_118362, Value(0.5)), Value(0.02), to2_118362, y_118363}; invoke(t289045, NM(338), SITE(195132), t289046, uint32_t(6)); }); });
(void)({ const Value t289047 = X_118368; invoke(t289047, NM(291), SITE(195133), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clutch 182994
Value w21826(const Call& c) { (void)c;     Value c2_118432 = c[0]; 
return f6599(c2_118432, TX(3007));
}
// at 183364
Value w21846(const Call& c) { (void)c;   const Value w_118468 = c.fn->held_()[0]; const double way4_118467 = num(c.fn->held_()[1]); const Value t1_118469 = c.fn->held_()[2]; const Value P15_118466 = c.fn->held_()[3]; const Value c2_118465 = c.fn->held_()[4];  Value t_118470 = c[0]; 
Value m3_118471 = ({ const Value t289179 = w_118468; ({ const Value t289180[] = {t_118470}; invoke(t289179, NM(81), SITE(195227), t289180, uint32_t(1)); }); }); bool got_118472 = ((way4_118467 == 0.0) ? less(t_118470, add(t1_118469, Value(4.4)), 1) : ((way4_118467 == 1.0) ? less(t_118470, ({ Value t289182 = add(t1_118469, Value(5.4)); add(t289182, Value((({ Value t289181 = add(get(P15_118466, NM(61), SITE(195228)), Value(0.52)); (num(t289181) - num(get(P15_118466, NM(690), SITE(195229)))); }) / 1.15))); }), 1) : less(t_118470, ({ Value t289184 = add(t1_118469, Value(4.0)); add(t289184, Value((({ double t289183 = (num(get(P15_118466, NM(186), SITE(195230))) - 0.4); (t289183 - num(get(P15_118466, NM(690), SITE(195231)))); }) / 1.15))); }), 1)));
if (got_118472) {
(void)({ const Value t289185 = TX(1583); set(m3_118471, NM(84), t289185, SITE(195232)); t289185; });
}
return made(SHAPE(2943), {m3_118471, ({ Obj* t289186 = object(3); t289186->put(NM(4388), Value(((way4_118467 == 1.0) && less(t_118470, Value(5.0), 1)))); t289186->put(NM(4390), Value((((way4_118467 == 1.0) && less(t_118470, add(t1_118469, Value(5.0)), 1)) && less(t_118470, add(t1_118469, Value(12.0)), 0)))); copyInto(t289186, (((way4_118467 == 1.0) && !got_118472) ? made(SHAPE(996), {TX(970)}) : Value(0.0))); Value{t289186}; }), (((way4_118467 == 2.0) && !got_118472) ? listed({Value(function(w21847, "", 1, {P15_118466, c2_118465}, 2))}) : Value(array()))});
}
// function 183407
Value w21864(const Call& c) { (void)c;   const Value x_118515 = c.fn->held_()[0]; const Value t_118512 = c.fn->held_()[1]; const bool sit2_118516 = truthy(c.fn->held_()[2]); const Value u_118514 = c.fn->held_()[3]; const bool back6_118513 = truthy(c.fn->held_()[4]);  Value p_118517 = c[0]; 
return ({ const Value t289272 = p_118517; ({ const Value t289273[] = {x_118515, Value(0.0), Value(function(w21865, "", 1, {t_118512, Value(sit2_118516), u_118514}, 2)), Value(0.0), Value((back6_118513 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t289272, NM(638), SITE(195304), t289273, uint32_t(6)); }); });
}
// at 183569
Value w21913(const Call& c) { (void)c;   const Value h4_118657 = c.fn->held_()[0]; const Value k_118656 = c.fn->held_()[1];  Value t_118660 = c[0]; 
return made(SHAPE(2953), {({ const Value t289645 = h4_118657; ({ const Value t289646[] = {t_118660}; invoke(t289645, NM(81), SITE(195607), t289646, uint32_t(1)); }); }), listed({({ const Value t289647 = k_118656; ({ const Value t289648[] = {t_118660}; invoke(t289647, NM(81), SITE(195608), t289648, uint32_t(1)); }); })})});
}
// function 183691
Value w21956(const Call& c) { (void)c;      
return Value(1.0);
}
// constructor 184443
Value w22044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_119006 = c[0]; Value t290678 = c[1]; if (t290678.undef()) t290678 = Value(object()); Value host5_119007 = t290678; 
(void)({ const Value t290680 = (truthy(el2_119006) ? ({ const Value t290679[] = {el2_119006}; construct(G.Surface_53, t290679, uint32_t(1)); }) : null); set(self, NM(103), t290680, SITE(196531)); t290680; });
(void)({ const Value t290681 = host5_119007; set(self, NM(2428), t290681, SITE(196532)); t290681; });
(void)({ const Value t290687 = ({ const Value t290686 = ({ Value t290683; t290683 = ({ const Value t290684 = host5_119007; const Value t290685 = get(t290684, NM(834), SITE(196533)); if (t290685.none()) goto L290682; call(t290685, t290684, nullptr, uint32_t(0)); }); L290682: t290683; }); truthy(t290686) ? t290686 : Value(object()); }); set(self, NM(2855), t290687, SITE(196534)); t290687; });
(void)({ const double t290688 = 0.0; set(self, NM(174), Value(t290688), SITE(196535)); t290688; });
(void)({ const Value t290689 = made(SHAPE(3019), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t290689, SITE(196536)); t290689; });
(void)({ const Value t290690 = null; set(self, NM(428), t290690, SITE(196537)); t290690; });
(void)({ const Value t290691 = construct(G.ShopCar_6061, nullptr, uint32_t(0)); set(self, NM(1146), t290691, SITE(196538)); t290691; });
(void)({ const Value t290692 = construct(G.Hall_6068, nullptr, uint32_t(0)); set(self, NM(1717), t290692, SITE(196539)); t290692; });
(void)({ const Value t290693 = Value(object()); set(self, NM(1447), t290693, SITE(196540)); t290693; });
(void)({ const Value t290694 = null; set(self, NM(2253), t290694, SITE(196541)); t290694; });
(void)({ const Value t290695 = null; set(self, NM(647), t290695, SITE(196542)); t290695; });
(void)({ const double t290696 = 2.0; set(self, NM(2584), Value(t290696), SITE(196543)); t290696; });
(void)({ const Value t290697 = Value(object()); set(self, NM(4293), t290697, SITE(196544)); t290697; });
(void)({ const double t290698 = 0.0; set(self, NM(4013), Value(t290698), SITE(196545)); t290698; });
return self;
}
// smoke 184996
Value w22133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119284 = c[0]; Value V5_119285 = c[1]; Value q2_119286 = c[2]; 
Value k_119287 = get(V5_119285, NM(152), SITE(197700)); Value G23_119288 = get(self, NM(678), SITE(197701)); Value all6_119289 = ({ const Value t291809[] = {get(get(self, NM(779), SITE(197702)), NM(532), SITE(197703))}; call(G.pipesOf2_2522, undefined, t291809, uint32_t(1)); }); Value up6_119290 = ({ const Value t291810[] = {get(get(self, NM(779), SITE(197704)), NM(532), SITE(197705))}; call(G.stubs_2523, undefined, t291810, uint32_t(1)); });
{ double n3_119291 = 0.0;
for (; ({ double t291812 = n3_119291; (t291812 < (truthy(up6_119290) ? 18.0 : 9.0)); }); (n3_119291 = (n3_119291 + 1.0))) {
{
Value E2_119292 = (truthy(up6_119290) ? element(all6_119289, ({ double t291813 = n3_119291; Jmod(t291813, num(lengthOf(all6_119289, SITE(197706)))); })) : ({ Value t291815; t291815 = ({ const Value t291816 = all6_119289; if (t291816.none()) goto L291814; element(t291816, 0.0); }); L291814: t291815; })); Value ex_119293 = (truthy(E2_119292) ? get(E2_119292, NM(7), SITE(197707)) : get(G23_119288, NM(394), SITE(197708))); Value ey_119294 = (truthy(E2_119292) ? get(E2_119292, NM(8), SITE(197709)) : Value(0.3));
double f3_119295 = ({ double t291817 = (num(get(q2_119286, NM(174), SITE(197710))) * 0.55); (t291817 - ((truthy(up6_119290) ? double(i32(n3_119291) >> (u32(1.0) & 31)) : n3_119291) * 0.09)); });
if (((f3_119295 < 0.0) || (f3_119295 > 1.4))) {
continue;
}
(void)({ double t291822 = ({ Value t291820 = ({ const Value t291818 = V5_119285; ({ const Value t291819[] = {ex_119293}; invoke(t291818, NM(481), SITE(197711), t291819, uint32_t(1)); }); }); (num(t291820) - ((0.15 + (f3_119295 * 1.1)) * num(k_119287))); }); double t291823 = ({ Value t291821 = get(V5_119285, NM(8), SITE(197712)); (num(t291821) - (num(add(ey_119294, Value((f3_119295 * 0.55)))) * num(k_119287))); }); double t291824 = ((0.1 + (f3_119295 * 0.42)) * num(k_119287)); Value t291825 = listed({Value(190.0), Value(192.0), Value(190.0)}); f417(x_119284, Value(t291822), Value(t291823), t291824, t291825, Value((0.5 * (1.0 - (f3_119295 / 1.4)))), Value(n3_119291)); });
}
} }
return undefined;
}
// function 185020
Value w22138(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119313 = c[0]; 
(void)({ const Value t291876[] = {p2_119313}; call(G.brick_2490, undefined, t291876, uint32_t(1)); });
(void)({ const Value t291877 = p2_119313; ({ const Value t291878[] = {Value(0.04), Value(0.065), Value(function(w22139, "", 1, {}, 2))}; invoke(t291877, NM(638), SITE(197770), t291878, uint32_t(3)); }); });
return undefined;
}
// function 185022
Value w22139(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119314 = c[0]; 
return ({ const Value t291879[] = {p3_119314, TX(17337)}; call(G.brick_2490, undefined, t291879, uint32_t(2)); });
}
// function 185467
Value w22236(const Call& c) { (void)c;     Value p2_119542 = c[0]; 
{ double n3_119543 = 0.0;
for (; (n3_119543 < 3.0); (n3_119543 = (n3_119543 + 1.0))) {
(void)({ const Value t292438 = p2_119542; ({ const Value t292439[] = {Value(0.0), Value((n3_119543 * 0.012)), Value(function(w22237, "", 1, {}, 2)), Value((0.1 * (n3_119543 - 1.0)))}; invoke(t292438, NM(638), SITE(198278), t292439, uint32_t(4)); }); });
} }
(void)({ const Value t292440 = p2_119542; ({ const Value t292441[] = {Value(0.0), Value(0.05), Value(0.016), TX(17390), Value(0.0)}; invoke(t292440, NM(171), SITE(198279), t292441, uint32_t(5)); }); });
return undefined;
}
// lid5 185574
Value w22251(const Call& c) { Globals& G = *now_; (void)c;     Value p_119570 = c[0]; Value h4_119571 = c[1]; 
(void)({ const Value t292471 = p_119570; ({ const Value t292472[] = {glue({TX(89), Value(((-0.17) * num(h4_119571))), TX(17398), Value((0.2 * num(h4_119571))), TX(67), Value((0.17 * num(h4_119571))), TX(11870)}), TX(17399), G.INK16_6411, Value(0.006)}; invoke(t292471, NM(473), SITE(198305), t292472, uint32_t(4)); }); });
(void)({ const Value t292473 = p_119570; ({ const Value t292474[] = {Value(0.0), Value((0.14 * num(h4_119571))), Value((0.03 * num(h4_119571))), TX(17052), G.INK16_6411, Value(0.005)}; invoke(t292473, NM(171), SITE(198306), t292474, uint32_t(6)); }); });
return undefined;
}
// ends 185858
Value w22285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292693 = get(self, NM(563), SITE(198476)); invoke(t292693, NM(1136), SITE(198477), nullptr, uint32_t(0)); });
return undefined;
}
// wake 186845
Value w22429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120206 = c[0]; 
(void)({ const Value t294140 = self; invoke(t294140, NM(2349), SITE(199353), nullptr, uint32_t(0)); });
(void)({ const Value t294142 = ({ const Value t294141 = id_120206; set(self, NM(1294), t294141, SITE(199354)); t294141; }); set(self, NM(220), t294142, SITE(199355)); t294142; });
(void)({ const Value t294148 = (truthy(get(self, NM(757), SITE(199358))) ? element(G.END_6504, id_120206) : (equal(({ const Value t294147 = ({ Value t294144; t294144 = ({ const Value t294145 = get(self, NM(3876), SITE(199356)); const Value t294146 = get(t294145, NM(2584), SITE(199357)); if (t294146.none()) goto L294143; call(t294146, t294145, nullptr, uint32_t(0)); }); L294143: t294144; }); !t294147.none() ? t294147 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6505, id_120206) : Value(0.0))); set(self, NM(174), t294148, SITE(199359)); t294148; });
(void)({ const Value t294151 = ({ const Value t294149 = element(G.CUES_6509, id_120206); ({ const Value t294150[] = {Value(function(w22430, "", 1, {self}, 2))}; invoke(t294149, NM(686), SITE(199360), t294150, uint32_t(1)); }); }); set(self, NM(4045), t294151, SITE(199361)); t294151; });
if (less(get(self, NM(4045), SITE(199362)), Value(0.0), 0)) {
(void)({ const double t294152 = 99.0; set(self, NM(4045), Value(t294152), SITE(199363)); t294152; });
}
(void)({ const Value t294154 = ({ const Value t294153 = get(self, NM(757), SITE(199364)); !truthy(t294153) ? t294153 : Value(equal(id_120206, TX(3346))); }); set(self, NM(563), t294154, SITE(199365)); t294154; });
(void)({ const Value t294155 = (truthy(get(self, NM(563), SITE(199366))) ? Value((G.START5_6466 + 0.4)) : null); set(self, NM(4464), t294155, SITE(199367)); t294155; });
(void)({ const double t294156 = (truthy(get(self, NM(563), SITE(199368))) ? 9.0 : 0.0); set(self, NM(2377), Value(t294156), SITE(199369)); t294156; });
(void)({ const double t294157 = 0.0; set(self, NM(1576), Value(t294157), SITE(199370)); t294157; });
(void)({ const bool t294158 = true; set(self, NM(1398), Value(t294158), SITE(199371)); t294158; });
if (equal(id_120206, TX(3346))) {
{
(void)({ const Value t294163 = (truthy(({ Value t294160; t294160 = ({ const Value t294161 = get(get(self, NM(3876), SITE(199372)), NM(1148), SITE(199373)); if (t294161.none()) goto L294159; ({ const Value t294162[] = {get(get(get(self, NM(473), SITE(199374)), NM(2282), SITE(199375)), NM(2511), SITE(199376))}; invoke(t294161, NM(137), SITE(199377), t294162, uint32_t(1)); }); }); L294159: t294160; })) ? made(SHAPE(613), {Value(false)}) : null); set(self, NM(2149), t294163, SITE(199378)); t294163; });
}
}
(void)({ const Value t294164 = self; ({ const Value t294165[] = {id_120206}; invoke(t294164, NM(233), SITE(199379), t294165, uint32_t(1)); }); });
(void)({ const Value t294166 = self; invoke(t294166, NM(2184), SITE(199380), nullptr, uint32_t(0)); });
return undefined;
}
// function 187278
Value w22463(const Call& c) { (void)c;   const Value q2_120384 = c.fn->held_()[0]; const Value c2_120387 = c.fn->held_()[1];  Value p2_120401 = c[0]; 
return ({ const Value t294862 = q2_120384; ({ const Value t294863[] = {p2_120401, c2_120387}; invoke(t294862, NM(780), SITE(200118), t294863, uint32_t(2)); }); });
}
// function 187415
Value w22477(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_120513 = num(c.fn->held_()[1]); const double b_120514 = num(c.fn->held_()[2]);  Value v_120517 = c[0]; 
Value e_120518 = ({ double t295048 = (1.1 + (num(v_120517) * 6.9)); add(Value(t295048), ({ const Value t295047[] = {Value(2.0), i_120511->v}; call(G.hash_268, undefined, t295047, uint32_t(2)); })); });
return listed({Value((a2_120513 + (std::cos(num(e_120518)) * ({ double t295050 = (0.088 + (0.008 * num(({ const Value t295049[] = {Value(3.0), i_120511->v}; call(G.hash_268, undefined, t295049, uint32_t(2)); })))); (t295050 - (0.01 * num(v_120517))); })))), Value(({ double t295053 = (b_120514 + (std::sin(num(e_120518)) * ({ double t295052 = (0.078 + (0.01 * num(({ const Value t295051[] = {Value(4.0), i_120511->v}; call(G.hash_268, undefined, t295051, uint32_t(2)); })))); (t295052 - (0.007 * num(v_120517))); }))); (t295053 + (0.008 * (num(v_120517) - 0.5))); }))});
}
// things 187496
Value w22486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t295170 = self; invoke(t295170, NM(221), SITE(200356), nullptr, uint32_t(0)); });
(void)({ const Value t295171 = self; invoke(t295171, NM(1884), SITE(200357), nullptr, uint32_t(0)); });
(void)({ const Value t295172 = self; invoke(t295172, NM(947), SITE(200358), nullptr, uint32_t(0)); });
return undefined;
}
// slips 188021
Value w22571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120834 = c[0]; 
Value l_120835 = (truthy(lengthOf(get(get(self, NM(892), SITE(200829)), NM(2222), SITE(200830)), SITE(200831))) ? get(get(self, NM(892), SITE(200823)), NM(2222), SITE(200824)) : (truthy(get(get(self, NM(473), SITE(200827)), NM(4255), SITE(200828))) ? listed({listed({Value((-9.0)), TX(17781), Value((-num(get(get(self, NM(473), SITE(200825)), NM(4255), SITE(200826)))))})}) : Value(array()))); Value n3_120836 = lengthOf(l_120835, SITE(200832)); double gap3_120837 = Jmin(0.185, ((G.WIDE16_6526 - 0.03) / Jmax(1.0, num(n3_120836)))); Value size2_120838 = ({ const Value t295837[] = {Value(({ double t295839 = (14.0 * Jmin(2.0, num(({ const Value t295838 = get(self, NM(2825), SITE(200833)); truthy(t295838) ? t295838 : Value(1.0); })))); (t295839 / num(get(self, NM(152), SITE(200834)))); })), Value(0.03), Value(0.042)}; call(G.clamp62_6521, undefined, t295837, uint32_t(3)); });
(void)({ const Value t295840 = l_120835; ({ const Value t295841[] = {Value(function(w22572, "", 2, {n3_120836, Value(gap3_120837), p_120834, size2_120838, self}, 2))}; invoke(t295840, NM(21), SITE(200835), t295841, uint32_t(1)); }); });
return undefined;
}
// function 188116
Value w22591(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120905 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_120906 = c[0]; 
return ({ const Value t296021 = self; ({ const Value t296022[] = {p2_120906, i_120905->v}; invoke(t296021, NM(1052), SITE(200948), t296022, uint32_t(2)); }); });
}
// bands 188414
Value w22625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_121089 = c[0]; Value a2_121090 = c[1]; Value b_121091 = c[2]; Value sway2_121092 = c[3]; 
double n3_121093 = Jmin(10.0, num(lengthOf(get(get(self, NM(473), SITE(201185)), NM(2506), SITE(201186)), SITE(201187))));
(void)({ const Value t296429 = p_121089; ({ const Value t296430[] = {a2_121090, b_121091, Value(function(w22626, "", 1, {Value(n3_121093)}, 2)), sway2_121092}; invoke(t296429, NM(638), SITE(201188), t296430, uint32_t(4)); }); });
return undefined;
}
// sheeted 188679
Value w22664(const Call& c) { Globals& G = *now_; (void)c;     Value me_121286 = c[0]; Value q2_121287 = c[1]; Value k_121288 = c[2]; 
Value key7_121289 = add(add(TX(17890), get(q2_121287, NM(532), SITE(201380))), k_121288);
if (truthy(element(me_121286, key7_121289))) {
return element(me_121286, key7_121289);
}
double w_121290 = std::ceil((num(add(({ const Value t296821[] = {q2_121287}; call(G.long3_6579, undefined, t296821, uint32_t(1)); }), Value(0.6))) * num(k_121288))); double h4_121291 = std::ceil((2.4 * num(k_121288))); Value c2_121292 = ({ const Value t296822 = global(NM(50), SITE(201381)); ({ const Value t296823[] = {({ const Value t296824 = global(NM(5), SITE(201382)); ({ const Value t296825[] = {TX(19)}; invoke(t296824, NM(41), SITE(201383), t296825, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_121290), Value(h4_121291)})}; invoke(t296822, NM(55), SITE(201384), t296823, uint32_t(2)); }); }); Value x_121293 = ({ const Value t296826 = c2_121292; ({ const Value t296827[] = {TX(20)}; invoke(t296826, NM(43), SITE(201385), t296827, uint32_t(1)); }); }); Value p_121294 = ({ const Value t296828[] = {x_121293, k_121288}; construct(G.Pen8_6565, t296828, uint32_t(2)); });

(void)f22665(p_121294, w_121290, h4_121291, k_121288, q2_121287);
(void)({ const Value t296829 = TX(8167); set(x_121293, NM(468), t296829, SITE(201386)); t296829; });
(void)({ const Value t296830 = TX(17891); set(x_121293, NM(27), t296830, SITE(201387)); t296830; });
(void)({ const Value t296831 = x_121293; ({ const Value t296832[] = {Value(0.0), Value(0.0), Value(w_121290), Value(h4_121291)}; invoke(t296831, NM(46), SITE(201388), t296832, uint32_t(4)); }); });
(void)({ const Value t296833 = TX(494); set(x_121293, NM(468), t296833, SITE(201389)); t296833; });
Value g_121296 = ({ const Value t296834 = x_121293; ({ const Value t296835[] = {Value(0.0), Value((h4_121291 * 0.2)), Value(0.0), Value(h4_121291)}; invoke(t296834, NM(301), SITE(201390), t296835, uint32_t(4)); }); });
(void)({ const Value t296836 = g_121296; ({ const Value t296837[] = {Value(0.0), TX(17892)}; invoke(t296836, NM(45), SITE(201391), t296837, uint32_t(2)); }); });
(void)({ const Value t296838 = g_121296; ({ const Value t296839[] = {Value(0.5), TX(17893)}; invoke(t296838, NM(45), SITE(201392), t296839, uint32_t(2)); }); });
(void)({ const Value t296840 = g_121296; ({ const Value t296841[] = {Value(1.0), TX(17894)}; invoke(t296840, NM(45), SITE(201393), t296841, uint32_t(2)); }); });
(void)({ const Value t296842 = g_121296; set(x_121293, NM(27), t296842, SITE(201394)); t296842; });
(void)({ const Value t296843 = x_121293; ({ const Value t296844[] = {Value(0.0), Value(0.0), Value(w_121290), Value(h4_121291)}; invoke(t296843, NM(46), SITE(201395), t296844, uint32_t(4)); }); });
(void)({ const Value t296845 = p_121294; ({ const Value t296846[] = {Value(0.0), Value(h4_121291), Value(function(w22667, "", 1, {Value(w_121290), k_121288}, 2))}; invoke(t296845, NM(81), SITE(201396), t296846, uint32_t(3)); }); });
(void)({ const Value t296847 = TX(493); set(x_121293, NM(468), t296847, SITE(201397)); t296847; });
Value o_121297 = ({ const Value t296848 = global(NM(50), SITE(201398)); ({ const Value t296849[] = {({ const Value t296850 = global(NM(5), SITE(201399)); ({ const Value t296851[] = {TX(19)}; invoke(t296850, NM(41), SITE(201400), t296851, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_121290), Value(h4_121291)})}; invoke(t296848, NM(55), SITE(201401), t296849, uint32_t(2)); }); }); Value y_121298 = ({ const Value t296852 = o_121297; ({ const Value t296853[] = {TX(20)}; invoke(t296852, NM(43), SITE(201402), t296853, uint32_t(1)); }); });
{ double i_121305 = 0.0;
for (; (i_121305 < 12.0); (i_121305 = (i_121305 + 1.0))) {
(void)({ const Value t296855 = y_121298; ({ const Value t296856[] = {c2_121292, Value((std::cos((({ double t296857 = i_121305; (t296857 * num(G.TAU87_6566)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t296858 = i_121305; (t296858 * num(G.TAU87_6566)); }) / 12.0)) * 1.7))}; invoke(t296855, NM(47), SITE(201403), t296856, uint32_t(3)); }); });
} }
(void)({ const Value t296859 = TX(8167); set(y_121298, NM(468), t296859, SITE(201404)); t296859; });
(void)({ const Value t296860 = G.INK21_6567; set(y_121298, NM(27), t296860, SITE(201405)); t296860; });
(void)({ const Value t296861 = y_121298; ({ const Value t296862[] = {Value(0.0), Value(0.0), Value(w_121290), Value(h4_121291)}; invoke(t296861, NM(46), SITE(201406), t296862, uint32_t(4)); }); });
(void)({ const Value t296863 = TX(493); set(y_121298, NM(468), t296863, SITE(201407)); t296863; });
(void)({ const Value t296864 = y_121298; ({ const Value t296865[] = {c2_121292, Value(0.0), Value(0.0)}; invoke(t296864, NM(47), SITE(201408), t296865, uint32_t(3)); }); });
return ({ const Value t296866 = o_121297; put(me_121286, key7_121289, t296866); t296866; });
}
// live 189023
Value w22715(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121419 = c.fn->held_()[0];  Value p_121423 = c[0]; Value t_121424 = c[1]; 
double h4_121425 = (num(({ const Value t297229[] = {get(q2_121419, NM(1077), SITE(201555))}; call(G.long3_6579, undefined, t297229, uint32_t(1)); })) / 2.0); double a2_121426 = (3.3 + h4_121425); double l_121427 = ((a2_121426 - h4_121425) - 0.55); double r4_121428 = ((a2_121426 + h4_121425) + 0.5); bool back6_121429 = (less(t_121424, Value(2.7), 1) && less(t_121424, Value(4.9), 0));

if (less(t_121424, Value(2.7), 0)) {
{
(void)({ const Value t297230[] = {p_121423, get(q2_121419, NM(1077), SITE(201556)), Value(a2_121426)}; call(G.auto_6581, undefined, t297230, uint32_t(3)); });
(void)f22716(back6_121429, p_121423, t_121424, r4_121428, l_121427);
}
} else {
if (back6_121429) {
{
(void)f22716(back6_121429, p_121423, t_121424, r4_121428, l_121427);
(void)({ const Value t297231[] = {p_121423, get(q2_121419, NM(1077), SITE(201557)), Value(a2_121426)}; call(G.auto_6581, undefined, t297231, uint32_t(3)); });
}
} else {
{
(void)({ const Value t297232[] = {p_121423, get(q2_121419, NM(1077), SITE(201558)), Value(a2_121426)}; call(G.auto_6581, undefined, t297232, uint32_t(3)); });
Value u_121432 = ({ const Value t297233[] = {t_121424, Value(6.2), Value(7.0)}; call(G.st5_6524, undefined, t297233, uint32_t(3)); });
(void)({ const Value t297234[] = {p_121423, Value(l_121427), TX(4880), ({ Obj* t297235 = object(4); t297235->put(NM(174), t_121424); t297235->put(NM(370), Value(1.0)); t297235->put(NM(361), TX(1213)); copyInto(t297235, (truthy(u_121432) ? made(SHAPE(1041), {made(SHAPE(1733), {listed({Value((0.1 + (0.24 * num(u_121432)))), Value(((-0.42) + (0.24 * num(u_121432))))}), listed({Value((0.2 * num(u_121432))), Value(((-0.42) + (0.16 * num(u_121432))))}), Value((less(u_121432, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t297235}; })}; call(G.man2_6577, undefined, t297234, uint32_t(4)); });
if (less(u_121432, Value(0.3), 1)) {
(void)({ const Value t297236 = p_121423; ({ const Value t297237[] = {Value(((l_121427 + 0.1) + (0.24 * num(u_121432)))), Value(((1.42 - 0.42) + (0.24 * num(u_121432)))), Value(function(w22718, "", 1, {}, 2))}; invoke(t297236, NM(638), SITE(201559), t297237, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t297238[] = {p_121423, Value(Jmin(9.7, (r4_121428 + 1.1))), TX(3155), made(SHAPE(3101), {add(t_121424, Value(3.0)), Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t297238, uint32_t(4)); });
return undefined;
}
// live 190633
Value w22954(const Call& c) { Globals& G = *now_; (void)c;     Value p_122154 = c[0]; Value t_122155 = c[1]; Value q2_122156 = c[2]; 
if (equal(get(q2_122156, NM(1137), SITE(202436)), TX(1113))) {
(void)({ const Value t299094[] = {p_122154, Value(0.56), Value(0.03), TX(4383), Value(0.9)}; call(G.MUG_6683, undefined, t299094, uint32_t(5)); });
}
if (equal(get(q2_122156, NM(1137), SITE(202437)), TX(272))) {
{
(void)({ const Value t299095 = p_122154; ({ const Value t299096[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18177), G.INK22_6622, Value(0.003), Value(0.001)}; invoke(t299095, NM(61), SITE(202438), t299096, uint32_t(8)); }); });
(void)({ const Value t299097 = p_122154; ({ const Value t299098[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4786), Value(0.0)}; invoke(t299097, NM(61), SITE(202439), t299098, uint32_t(6)); }); });
}
}
return undefined;
}
// function 190676
Value w22962(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122172 = c[0]; 
(void)({ const Value t299176 = p2_122172; ({ const Value t299177[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4383), G.INK22_6622, Value(0.004), Value(0.001)}; invoke(t299176, NM(61), SITE(202473), t299177, uint32_t(8)); }); });
(void)({ const Value t299178 = p2_122172; ({ const Value t299179[] = {TX(18243), Value(0.1), Value(0.025), Value(0.03), TX(18170)}; invoke(t299178, NM(174), SITE(202474), t299179, uint32_t(5)); }); });
return undefined;
}
// function 190694
Value w22966(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122182 = c[0]; 
(void)({ const Value t299221 = p2_122182; ({ const Value t299222[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t299223 = p2_122182; ({ const Value t299224[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18249)}), listed({Value(0.5), TX(18250)}), listed({Value(1.0), TX(18251)})}; invoke(t299223, NM(127), SITE(202489), t299224, uint32_t(7)); }); }), G.INK22_6622, Value(0.002), Value(0.003)}; invoke(t299221, NM(61), SITE(202490), t299222, uint32_t(8)); }); });
{ double i_122183 = 0.0;
for (; (i_122183 < 210.0); (i_122183 = (i_122183 + 1.0))) {
(void)({ const Value t299226 = p2_122182; ({ const Value t299227[] = {listed({listed({Value((i_122183 * 0.01)), Value(0.05)}), listed({Value((i_122183 * 0.01)), Value((truthy(Jmod(i_122183, 10.0)) ? 0.042 : 0.032))})}), TX(5700), Value(0.001)}; invoke(t299226, NM(117), SITE(202491), t299227, uint32_t(3)); }); });
} }
{ double i_122184 = 0.0;
for (; (i_122184 < 83.0); (i_122184 = (i_122184 + 1.0))) {
(void)({ const Value t299229 = p2_122182; ({ const Value t299230[] = {listed({listed({Value((i_122184 * 0.0254)), Value(0.0)}), listed({Value((i_122184 * 0.0254)), Value((truthy(Jmod(i_122184, 12.0)) ? 0.008 : 0.018))})}), TX(4133), Value(0.001)}; invoke(t299229, NM(117), SITE(202492), t299230, uint32_t(3)); }); });
} }
{ double i_122185 = 0.0;
for (; (i_122185 < 20.0); (i_122185 = (i_122185 + 1.0))) {
(void)({ const Value t299232 = p2_122182; ({ const Value t299233[] = {Value(toStr(Value((60.0 + (i_122185 * 10.0))))), Value(((i_122185 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5700)}; invoke(t299232, NM(174), SITE(202493), t299233, uint32_t(5)); }); });
} }
(void)({ const Value t299234 = p2_122182; ({ const Value t299235[] = {TX(249), Value(0.73), Value(0.026), Value(0.02), TX(5700)}; invoke(t299234, NM(174), SITE(202494), t299235, uint32_t(5)); }); });
(void)({ const Value t299236 = p2_122182; ({ const Value t299237[] = {TX(2996), Value(1.15), Value(0.004), Value(0.016), TX(4133)}; invoke(t299236, NM(174), SITE(202495), t299237, uint32_t(5)); }); });
return undefined;
}
// live 190923
Value w23006(const Call& c) { Globals& G = *now_; (void)c;     Value p_122264 = c[0]; Value t_122265 = c[1]; Value q2_122266 = c[2]; 
(void)({ const Value t299531 = q2_122266; ({ const Value t299532[] = {p_122264, t_122265, TX(15144), Value(0.72), made(SHAPE(3156), {Value(1.0), TX(1467), TX(1078)}), Value((-0.02))}; invoke(t299531, NM(2205), SITE(202614), t299532, uint32_t(6)); }); });
(void)({ const Value t299533 = q2_122266; ({ const Value t299534[] = {p_122264, t_122265, TX(15140), Value(2.68), made(SHAPE(3157), {Value((-1.0)), Value(1.0), TX(1324)})}; invoke(t299533, NM(2205), SITE(202615), t299534, uint32_t(5)); }); });
(void)({ const Value t299535[] = {p_122264, t_122265, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6585, undefined, t299535, uint32_t(5)); });
(void)({ const Value t299536[] = {p_122264, t_122265, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6585, undefined, t299536, uint32_t(5)); });
return undefined;
}
// outside 191043
Value w23029(const Call& c) { (void)c;     Value q2_122317 = c[0]; 
return made(SHAPE(3153), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4898), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1584), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18343), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w23030, "back", 3, {}, 2)), Value(function(w23031, "live", 3, {}, 2))});
}
// function 191383
Value w23083(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122459 = c[0]; 
(void)({ const Value t300161 = p2_122459; ({ const Value t300162[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4378), G.INK22_6622, Value(0.04)}; invoke(t300161, NM(61), SITE(202879), t300162, uint32_t(7)); }); });
(void)({ const Value t300163 = p2_122459; ({ const Value t300164[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18417)}; invoke(t300163, NM(472), SITE(202880), t300164, uint32_t(5)); }); });
return undefined;
}
// function 191735
Value w23147(const Call& c) { (void)c;     Value p2_122676 = c[0]; Value h4_122677 = c[1]; 
return ({ const Value t300646 = p2_122676; ({ const Value t300647[] = {add(element(h4_122677, 0.0), Value(0.11)), Value((num(element(h4_122677, 1.0)) - 0.02)), Value(function(w23148, "", 1, {}, 2)), Value((-0.25))}; invoke(t300646, NM(638), SITE(203110), t300647, uint32_t(4)); }); });
}
// function 192262
Value w23261(const Call& c) { Globals& G = *now_; (void)c;     Value p_123024 = c[0]; Value w_123025 = c[1]; Value h4_123026 = c[2]; 
(void)({ const Value t301465[] = {p_123024, w_123025, h4_123026, made(SHAPE(3217), {Value(0.42), listed({TX(18387), TX(18388)}), listed({TX(18389), TX(18390)}), TX(18391), TX(18392), TX(18393)})}; call(G.FAR15_6674, undefined, t301465, uint32_t(4)); });
(void)({ const Value t301466 = p_123024; ({ const Value t301467[] = {Value(1.42), Value(((num(h4_123026) * 0.42) - 0.02)), Value(function(w23262, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t301466, NM(638), SITE(203498), t301467, uint32_t(5)); }); });
for (Walk t301468(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t301468.next();) { const Value t301469 = listOf(t301468.now()); Value a2_123028 = element(t301469, 0.0); Value b_123029 = element(t301469, 1.0);
(void)({ const Value t301470 = p_123024; ({ const Value t301471[] = {a2_123028, Value((num(h4_123026) * num(b_123029))), Value(0.03), TX(18141), Value(0.0)}; invoke(t301470, NM(171), SITE(203499), t301471, uint32_t(5)); }); });
}
return undefined;
}
// busy 192340
Value w23279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(473), SITE(203552))) && !truthy(get(self, NM(778), SITE(203553)))) && !truthy(get(self, NM(757), SITE(203554)))) && less(get(self, NM(2025), SITE(203555)), Value(45.0), 0)));
}
// constructor 193516
Value w23486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_123741 = c[0]; 
(void)({ const Value t303331[] = {app_123741, TX(18884), Value(array())}; superCall(self, c.fn, t303331, uint32_t(3), fresh); });
(void)({ const Value t303332 = get(self, NM(488), SITE(204855)); ({ const Value t303333[] = {TX(17619), TX(17816)}; invoke(t303332, NM(106), SITE(204856), t303333, uint32_t(2)); }); });
(void)({ const Value t303334 = self; invoke(t303334, NM(1973), SITE(204857), nullptr, uint32_t(0)); });
return self;
}
// row 194103
Value w23599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123951 = c[0]; 
double n3_123952 = (num(({ const Value t304261 = get(self, NM(100), SITE(205873)); ({ const Value t304262[] = {c2_123951}; invoke(t304261, NM(2), SITE(205874), t304262, uint32_t(1)); }); })) - 1.0); Value sure3_123953 = ({ const Value t304266 = get(c2_123951, NM(1140), SITE(205875)); !truthy(t304266) ? t304266 : Value(({ Value t304265 = get(self, NM(527), SITE(205876)); equal(t304265, ({ const Value t304263 = global(NM(2616), SITE(205877)); ({ const Value t304264[] = {get(c2_123951, NM(1140), SITE(205878))}; invoke(t304263, NM(2617), SITE(205879), t304264, uint32_t(1)); }); })); })); }); Value t_123954 = ({ const Value t304268 = listed({({ const Value t304267[] = {c2_123951}; call(G.sum4_6772, undefined, t304267, uint32_t(1)); }), (truthy(get(c2_123951, NM(2188), SITE(205882))) ? glue({get(c2_123951, NM(2188), SITE(205880)), TX(3223), (less(get(c2_123951, NM(2188), SITE(205881)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(2))}); ({ const Value t304269[] = {global(NM(332), SITE(205883))}; invoke(t304268, NM(70), SITE(205884), t304269, uint32_t(1)); }); });
if (!looseEqual(get(c2_123951, NM(1028), SITE(205885)), null)) {
return glue({TX(18953), ({ const Value t304270 = self; ({ const Value t304271[] = {({ Obj* t304272 = object(2); copyInto(t304272, c2_123951); t304272->put(NM(1028), null); Value{t304272}; })}; invoke(t304270, NM(1502), SITE(205886), t304271, uint32_t(1)); }); }), TX(18954), get(c2_123951, NM(1028), SITE(205887)), TX(18955)});
}
return glue({TX(18956), (truthy(sure3_123953) ? TX(15065) : TX(2)), TX(18957), Value(n3_123952), TX(14238), (truthy(get(c2_123951, NM(442), SITE(205888))) ? TX(2958) : TX(2)), TX(18958), (truthy(sure3_123953) ? TX(18959) : ({ const Value t304273[] = {get(c2_123951, NM(2184), SITE(205889))}; call(G.h3_6769, undefined, t304273, uint32_t(1)); })), TX(17621), (truthy(element(t_123954, 0.0)) ? ({ const Value t304274[] = {element(t_123954, 0.0)}; call(G.h3_6769, undefined, t304274, uint32_t(1)); }) : TX(2)), (truthy(element(t_123954, 1.0)) ? glue({TX(2949), element(t_123954, 1.0), TX(18960)}) : TX(2)), (truthy(get(c2_123951, NM(428), SITE(205890))) ? TX(18961) : TX(2)), TX(17622), (truthy(({ const Value t304277 = get(c2_123951, NM(442), SITE(205893)); truthy(t304277) ? t304277 : get(c2_123951, NM(717), SITE(205894)); })) ? glue({TX(2964), ({ const Value t304275[] = {({ const Value t304276 = get(c2_123951, NM(442), SITE(205891)); truthy(t304276) ? t304276 : get(c2_123951, NM(717), SITE(205892)); })}; call(G.h3_6769, undefined, t304275, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// function 194177
Value w23635(const Call& c) { (void)c;     Value c2_124035 = c[0]; 
return get(c2_124035, NM(2191), SITE(206181));
}
// function 194201
Value w23649(const Call& c) { (void)c;     Value c2_124058 = c[0]; 
return Value(equal(({ Value t304691; t304691 = ({ const Value t304692 = get(c2_124058, NM(1140), SITE(206291)); if (t304692.none()) goto L304690; element(t304692, 0.0); }); L304690: t304691; }), TX(3336)));
}
// box11 194252
Value w23667(const Call& c) { (void)c;   const Value on14_124107 = c.fn->held_()[0];  Value x_124111 = c[0]; const Value t304782 = listOf(c[1]); Value y_124112 = element(t304782, 0.0); Value hh_124113 = element(t304782, 1.0); Value id_124114 = c[2]; Value t_124115 = c[3]; 
return glue({TX(3000), x_124111, TX(2988), y_124112, TX(19087), hh_124113, TX(19088), (truthy(({ const Value t304790 = on14_124107; ({ const Value t304791[] = {id_124114}; invoke(t304790, NM(443), SITE(206382), t304791, uint32_t(1)); }); })) ? TX(2613) : (truthy(({ const Value t304789 = ({ const Value t304785 = ({ const Value t304783 = on14_124107; ({ const Value t304784[] = {TX(2687)}; invoke(t304783, NM(443), SITE(206380), t304784, uint32_t(1)); }); }); !truthy(t304785) ? t304785 : Value(equal(id_124114, TX(74))); }); truthy(t304789) ? t304789 : ({ const Value t304788 = ({ const Value t304786 = on14_124107; ({ const Value t304787[] = {TX(6148)}; invoke(t304786, NM(443), SITE(206381), t304787, uint32_t(1)); }); }); !truthy(t304788) ? t304788 : Value(equal(id_124114, TX(2585))); }); })) ? TX(3561) : TX(2))), TX(3002), (truthy(t_124115) ? glue({TX(19089), add(x_124111, Value(15.0)), TX(2988), add(add(y_124112, Value((num(hh_124113) / 2.0))), Value(3.0)), TX(5155), (truthy(({ const Value t304792 = on14_124107; ({ const Value t304793[] = {id_124114}; invoke(t304792, NM(443), SITE(206383), t304793, uint32_t(1)); }); })) ? TX(2613) : TX(2)), TX(5098), t_124115, TX(19090)}) : TX(2))});
}
// function 194295
Value w23699(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124172 = c[0]; 
return glue({TX(18749), (truthy(element(r4_124172, 3.0)) ? TX(1087) : TX(2)), TX(18750), element(r4_124172, 0.0), TX(2856), ({ const Value t304959[] = {element(r4_124172, 1.0)}; call(G.h3_6769, undefined, t304959, uint32_t(1)); }), TX(2856), element(r4_124172, 2.0), TX(2857)});
}
// dress8 194582
Value w23756(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_124283 = ({ const Value t305352 = G.store4_5170; ({ const Value t305353[] = {TX(528), Value(object())}; invoke(t305352, NM(75), SITE(206957), t305353, uint32_t(2)); }); });
for (Walk t305354(({ Arr* t305355 = array(2); spread(t305355, G.cars5_6788); spread(t305355, G.swaps_6787); Value{t305355}; })); t305354.next();) { Value c2_124284 = t305354.now();
(void)({ const Value t305356[] = {get(c2_124284, NM(532), SITE(206958)), (({ Value t305369 = ({ Value t305367; t305367 = get(({ const Value t305368 = get(G.S43_6810, NM(654), SITE(206967)); if (t305368.none()) goto L305366; get(t305368, NM(1146), SITE(206968)); }), NM(532), SITE(206969)); L305366: t305367; }); equal(t305369, get(c2_124284, NM(532), SITE(206970))); }) ? ({ const Value t305357 = get(get(get(G.S43_6810, NM(654), SITE(206959)), NM(1146), SITE(206960)), NM(1232), SITE(206961)); !t305357.none() ? t305357 : Value(0.0); }) : ({ const Value t305365 = ({ const Value t305363 = element(own9_124283, get(c2_124284, NM(532), SITE(206962))); !t305363.none() ? t305363 : (less(get(c2_124284, NM(532), SITE(206965)), Value(0.0), 0) ? ({ Value t305359; t305359 = ({ const Value t305362 = ({ const Value t305360 = call(G.built2_6789, undefined, nullptr, uint32_t(0)); ({ const Value t305361[] = {Value(function(w23757, "", 1, {c2_124284}, 2))}; invoke(t305360, NM(208), SITE(206963), t305361, uint32_t(1)); }); }); if (t305362.none()) goto L305358; get(t305362, NM(1232), SITE(206964)); }); L305358: t305359; }) : null); }); !t305365.none() ? t305365 : ({ const Value t305364[] = {get(c2_124284, NM(532), SITE(206966))}; call(G.first_380, undefined, t305364, uint32_t(1)); }); }))}; call(G.wear2_382, undefined, t305356, uint32_t(2)); });
}
return undefined;
}
// function 195983
Value w23917(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306405 = get(G.body2_6784, NM(18), SITE(207956)); ({ const Value t306406[] = {TX(5354)}; invoke(t306405, NM(2593), SITE(207957), t306406, uint32_t(1)); }); });
}
// function 196023
Value w23930(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124472 = c.fn->held_()[0]; const Value s2_124470 = c.fn->held_()[1];   
return ({ const bool t306461 = equal(get(e_124472, NM(109), SITE(208001)), s2_124470); !t306461 ? Value(t306461) : ({ const Value t306460[] = {e_124472}; call(G.atLine_6997, undefined, t306460, uint32_t(1)); }); });
}
// toward2 197588
Value w24224(const Call& c) { (void)c;     Value v_124853 = c[0]; 
return (equal(v_124853, TX(3356)) ? f6871(TX(3027), undefined) : f6879(v_124853, undefined));
}
// function 197838
Value w24289(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_7016, undefined, nullptr, uint32_t(0));
}
// function 197859
Value w24298(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_7009, undefined, nullptr, uint32_t(0));
}
// function 197861
Value w24301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308467 = ({ const Value t308465 = ({ const Value t308462[] = {Value((-1.0))}; call(G.across3_7196, undefined, t308462, uint32_t(1)); }); truthy(t308465) ? t308465 : ({ const Value t308464 = call(G.still12_7195, undefined, nullptr, uint32_t(0)); !truthy(t308464) ? t308464 : ({ const Value t308463[] = {Value((-1.0))}; call(G.turn7_7197, undefined, t308463, uint32_t(1)); }); }); }); truthy(t308467) ? t308467 : ({ const bool t308466 = !equal(get(G.S43_6810, NM(1230), SITE(209702)), TX(52)); !t308466 ? Value(t308466) : call(G.cycBox_7015, undefined, nullptr, uint32_t(0)); }); });
}
// function 197861
Value w24302(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308468 = G.tour_7129; ({ const Value t308469[] = {TX(1400), Value(0.0)}; invoke(t308468, NM(737), SITE(209703), t308469, uint32_t(2)); }); });
}
// idleRev 198190
Value w24325(const Call& c) { Globals& G = *now_; (void)c;     Value t_124959 = c[0]; 
Value now5_124960 = ({ const Value t308669 = global(NM(218), SITE(209841)); invoke(t308669, NM(219), SITE(209842), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S43_6810, NM(1230), SITE(209843)), TX(3063)) && !G.shut2_6825) && less(get(t_124959, NM(2543), SITE(209844)), Value(0.0), 1)) && equal(get(t_124959, NM(38), SITE(209845)), Value(0.0))) && !truthy(get(t_124959, NM(2608), SITE(209846)))) && less(get(G.S43_6810, NM(2027), SITE(209847)), Value(0.15), 1)) && (std::fabs(num(get(t_124959, NM(1992), SITE(209848)))) < 2.0)) && !truthy(get(get(G.S43_6810, NM(1146), SITE(209849)), NM(411), SITE(209850))))) {
(void)(G.revAt_7219 = now5_124960);
}
return Value(((num(now5_124960) - num(G.revAt_7219)) > 1000.0));
}
// safely 198597
Value w24333(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124981 = c[0]; 
{ try {
(void)call(f3_124981, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t308745) { (void)t308745; Value e_124982 = t308745.v;
(void)({ const Value t308746 = G.report_247; ({ const Value t308747[] = {TX(19855), ({ const Value t308748 = get(e_124982, NM(1620), SITE(209953)); truthy(t308748) ? t308748 : e_124982; })}; invoke(t308746, NM(2832), SITE(209954), t308747, uint32_t(2)); }); });
if (!truthy(({ const Value t308749 = G.told5_7240; ({ const Value t308750[] = {get(e_124982, NM(2831), SITE(209955))}; invoke(t308749, NM(84), SITE(209956), t308750, uint32_t(1)); }); }))) {
{
(void)({ const Value t308751 = G.told5_7240; ({ const Value t308752[] = {get(e_124982, NM(2831), SITE(209957))}; invoke(t308751, NM(307), SITE(209958), t308752, uint32_t(1)); }); });
(void)({ const Value t308753 = global(NM(2510), SITE(209959)); ({ const Value t308754[] = {({ const Value t308755 = get(e_124982, NM(1620), SITE(209960)); truthy(t308755) ? t308755 : e_124982; })}; invoke(t308753, NM(2833), SITE(209961), t308754, uint32_t(1)); }); });
}
}
for (Walk t308756(listed({G.tour_7129, G.strip5_6802, G.stage_6803})); t308756.next();) { Value q2_124983 = t308756.now();
{ double i_124984 = 0.0;
for (; (i_124984 < 40.0); (i_124984 = (i_124984 + 1.0))) {
(void)({ Value t308759; t308759 = ({ const Value t308761 = ({ const Value t308760 = get(q2_124983, NM(103), SITE(209962)); if (t308760.none()) goto L308758; get(t308760, NM(7), SITE(209963)); }); if (t308761.none()) goto L308758; const Value t308762 = get(t308761, NM(40), SITE(209964)); if (t308762.none()) goto L308758; call(t308762, t308761, nullptr, uint32_t(0)); }); L308758: t308759; });
} }
}
} }
return undefined;
}
// show 198990
Value w24363(const Call& c) { Globals& G = *now_; (void)c;     Value v_125012 = c[0]; 
(void)({ const Value t308870 = v_125012; set(G.pick6_7139, NM(603), t308870, SITE(210102)); t308870; });
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f59, "shelter.js:9 lampsFor"},
{(const void*)f73, "loads.js:46 V5"},
{(const void*)f115, "traffic.js:156 screen2"},
{(const void*)f240, "carart.js:1342 f3"},
{(const void*)f263, "carart.js:1396 f3"},
{(const void*)f307, "carart.js:1518 glow4"},
{(const void*)w308, "carart.js:1518 function"},
{(const void*)f320, "carart.js:1543 sweep2"},
{(const void*)f340, "carart.js:1596 ring7"},
{(const void*)f351, "carart.js:1609 wheel6"}, {(const void*)w351, "carart.js:1609 wheel6"},
{(const void*)f547, "alpsview.js:112 ride"},
{(const void*)f563, "window.js:9 ink2"},
{(const void*)f612, "bends.js:18 near14"},
{(const void*)w659, "road.js:143 function"},
{(const void*)f720, "road.js:46 joint3"},
{(const void*)w942, "massif.js:34 function"},
{(const void*)w1051, "figure.js:212 jack"},
{(const void*)w1058, "figure.js:212 basket"},
{(const void*)w1082, "figure.js:215 skis"},
{(const void*)w1115, "fauna.js:195 function"},
{(const void*)w1300, "restplace.js:41 function"},
{(const void*)f1323, "restplace.js:63 tree"},
{(const void*)f1332, "restplace.js:82 table2"},
{(const void*)w1362, "stationlocal.js:61 function"},
{(const void*)w1376, "stationlocal.js:69 n"},
{(const void*)w1445, "stationlocal.js:114 stop"},
{(const void*)w1474, "stationlocal.js:128 function"},
{(const void*)g1503, "stationlocal.js:149 function"}, {(const void*)w1503, "stationlocal.js:149 function"},
{(const void*)g1545, "stationwild.js:12 function"}, {(const void*)w1545, "stationwild.js:12 function"},
{(const void*)g1568, "stationwild.js:21 function"}, {(const void*)w1568, "stationwild.js:21 function"},
{(const void*)g1674, "stationwild.js:63 function"}, {(const void*)w1674, "stationwild.js:63 function"},
{(const void*)w1684, "stationwild.js:65 function"},
{(const void*)w1708, "stationrest.js:51 function"},
{(const void*)w1753, "stationrest.js:71 function"},
{(const void*)w1755, "stationrest.js:71 function"},
{(const void*)g1787, "stationmoonrest.js:31 function"}, {(const void*)w1787, "stationmoonrest.js:31 function"},
{(const void*)g1823, "stationplays.js:27 smoker"}, {(const void*)w1823, "stationplays.js:27 smoker"},
{(const void*)f1836, "stationmoon.js:10 moon"},
{(const void*)w1897, "stationmoon.js:33 function"},
{(const void*)f2180, "roadpaint.js:68 loose3"}, {(const void*)w2180, "roadpaint.js:68 loose3"},
{(const void*)w2190, "roadpaint.js:72 function"},
{(const void*)f2272, "lightview.js:28 cone"},
{(const void*)f2304, "roadview.js:370 show4"},
{(const void*)w2331, "roadview.js:407 function"},
{(const void*)w2360, "roadview.js:467 function"},
{(const void*)f2417, "roadview.js:569 see3"},
{(const void*)f2428, "roadview.js:573 winter3"},
{(const void*)f2610, "roadview.js:206 dry6"}, {(const void*)w2610, "roadview.js:206 dry6"},
{(const void*)f2613, "roadview.js:208 tone3"}, {(const void*)w2613, "roadview.js:208 tone3"},
{(const void*)w2624, "roadview.js:218 get"},
{(const void*)w2677, "roadview.js:344 function"},
{(const void*)f2864, "nevadaland.js:62 r4"},
{(const void*)w2927, "nevadaland.js:180 function"},
{(const void*)w2972, "nevadacity.js:154 function"},
{(const void*)f3110, "asiaview.js:116 out10"},
{(const void*)w3121, "asiaview.js:139 function"},
{(const void*)f3182, "asiaplaces.js:48 stupas"},
{(const void*)f3185, "asiaplaces.js:50 r4"}, {(const void*)w3185, "asiaplaces.js:50 r4"},
{(const void*)f3281, "asiabazaar.js:44 q2"},
{(const void*)f3342, "floridaplaces.js:50 ring7"},
{(const void*)f3358, "floridaplaces.js:82 over16"}, {(const void*)w3358, "floridaplaces.js:82 over16"},
{(const void*)w3366, "floridaplaces.js:104 function"},
{(const void*)w3427, "moontown.js:142 fig"},
{(const void*)f3455, "mooncity.js:48 sunLamps"},
{(const void*)w3494, "mooncity.js:107 function"},
{(const void*)w3626, "mooncity.js:247 paint"},
{(const void*)f3643, "moonsky.js:35 lightOn"},
{(const void*)f3658, "moonsky.js:85 flash2"},
{(const void*)f3679, "moonlockview.js:93 sill2"},
{(const void*)w3698, "moonlockview.js:127 function"},
{(const void*)w3704, "mooncars.js:29 function"},
{(const void*)w3744, "dreamview.js:92 function"},
{(const void*)f3747, "dreamview.js:98 lattice"},
{(const void*)f3782, "japankit.js:144 at19"},
{(const void*)w3798, "japankit.js:170 function"},
{(const void*)f3808, "japankit.js:184 r4"},
{(const void*)w3910, "japantokyo.js:204 function"},
{(const void*)f3969, "japansights.js:38 arcadegate"}, {(const void*)w3969, "japansights.js:38 arcadegate"},
{(const void*)f4028, "japanroad.js:33 trails"},
{(const void*)f4083, "coarse.js:88 farms"},
{(const void*)w4117, "bridges.js:48 function"},
{(const void*)w4130, "earth.js:39 function"},
{(const void*)f4251, "gorge.js:73 r4"},
{(const void*)w4275, "stand.js:29 function"},
{(const void*)w4330, "craters.js:9 function"},
{(const void*)f4352, "roofs.js:100 pumps2"},
{(const void*)f4384, "portal.js:40 back6"},
{(const void*)w4534, "canyon.js:28 function"},
{(const void*)w4609, "form3.js:89 function"},
{(const void*)w4712, "form3.js:190 function"},
{(const void*)f4798, "storypeople.js:12 stand6"},
{(const void*)w4826, "meet.js:10 sky"},
{(const void*)f4926, "lines.js:7 X"},
{(const void*)f5000, "wetland.js:20 r4"},
{(const void*)w5069, "solid.js:13 draw"},
{(const void*)f5193, "solid.js:92 U2"},
{(const void*)f5299, "moonview.js:30 h4"},
{(const void*)f5509, "board.js:79 Y"},
{(const void*)w5518, "board.js:124 function"},
{(const void*)f5526, "board.js:140 P15"},
{(const void*)w5699, "story.js:532 function"},
{(const void*)w5802, "career.js:353 function"},
{(const void*)w5824, "career.js:388 function"},
{(const void*)w5884, "career.js:704 function"},
{(const void*)f5955, "career.js:891 winter2"},
{(const void*)f5987, "career.js:930 row9"}, {(const void*)w5987, "career.js:930 row9"},
{(const void*)w5995, "career.js:935 function"},
{(const void*)f6020, "shopcal.js:10 P15"},
{(const void*)w6047, "shoprudy.js:31 function"},
{(const void*)w6088, "shoprudy.js:50 function"},
{(const void*)w6115, "shopmarta.js:27 function"},
{(const void*)w6130, "shopunder.js:28 function"},
{(const void*)w6247, "shopdrive.js:37 function"},
{(const void*)w6294, "shophome.js:55 function"},
{(const void*)w6324, "shophome.js:67 function"},
{(const void*)f6428, "shopshed.js:206 silence"},
{(const void*)w6459, "shopshed.js:238 at"},
{(const void*)w6495, "shopshed.js:272 function"},
{(const void*)w6504, "shopshed.js:280 function"},
{(const void*)w6607, "shopacts.js:82 at"},
{(const void*)f6661, "shoplife.js:71 visit2"},
{(const void*)w6695, "shopdeal.js:77 function"},
{(const void*)w6732, "shopbig.js:24 at"},
{(const void*)w6746, "shopbig.js:41 view"},
{(const void*)f6789, "storynear.js:89 T6"},
{(const void*)w7042, "draw.js:199 thirsty"},
{(const void*)w7047, "draw.js:205 group"},
{(const void*)w7145, "draw.js:357 X"},
{(const void*)f7171, "dials2.js:16 pick7"},
{(const void*)w7177, "dials2.js:29 live"},
{(const void*)w7287, "dials2.js:321 back"},
{(const void*)w7321, "dials2.js:392 max"},
{(const void*)w7382, "dials.js:66 function"},
{(const void*)w7433, "dials.js:140 ring"},
{(const void*)w7471, "dials.js:201 live"},
{(const void*)w7494, "dials.js:276 top"},
{(const void*)w7651, "dials.js:562 function"},
{(const void*)w7701, "clocks.js:53 on"},
{(const void*)f7723, "clocks.js:155 a2"},
{(const void*)w7831, "report.js:25 push"},
{(const void*)w7976, "paint.js:85 draw"},
{(const void*)w8064, "threewheel.js:49 function"},
{(const void*)w8554, "bodylight.js:6 function"},
{(const void*)w8600, "dusk.js:19 function"},
{(const void*)w8643, "carart.js:1426 function"},
{(const void*)w8645, "carart.js:1429 moveTo"},
{(const void*)w8749, "young.js:211 front"},
{(const void*)w8806, "bikes.js:11 corner"},
{(const void*)w8890, "street.js:286 front"},
{(const void*)w8928, "icons.js:6 rr"},
{(const void*)w8997, "icons.js:685 front"},
{(const void*)w9007, "tells.js:7 dark"},
{(const void*)f9057, "cars3.js:398 p"},
{(const void*)w9167, "hoods.js:53 draw"},
{(const void*)w9265, "room.js:64 mirror"},
{(const void*)w9304, "eight.js:30 door"},
{(const void*)w9455, "water.js:59 sight"},
{(const void*)w9727, "germanystation.js:67 roof"},
{(const void*)w9741, "germanystation.js:86 shop"},
{(const void*)f9746, "germanystation.js:97 on14"},
{(const void*)w9994, "germanyland.js:44 tanks"},
{(const void*)w9995, "germanyland.js:45 stacks"},
{(const void*)w10071, "germanyregions.js:43 species"},
{(const void*)w10151, "europe.js:14 function"},
{(const void*)w10172, "road.js:5 area2"},
{(const void*)w10224, "roadside.js:46 function"},
{(const void*)w10271, "roadside.js:129 function"},
{(const void*)w10287, "tunnelwall.js:24 niche"},
{(const void*)w10477, "roadhorn.js:68 function"},
{(const void*)w10479, "roaddrivers.js:17 warm4"},
{(const void*)w10480, "roaddrivers.js:70 bell"},
{(const void*)w10664, "roadroom.js:68 m3"},
{(const void*)w10680, "roadhand.js:40 end"},
{(const void*)w10726, "roadhand.js:155 react"},
{(const void*)w10764, "roadpast.js:70 nose"},
{(const void*)w10801, "traffic.js:55 look"},
{(const void*)w10865, "townlight.js:14 bake"},
{(const void*)w10868, "townlight.js:17 key_"},
{(const void*)w10923, "roadage.js:91 function"},
{(const void*)w10936, "roadage.js:114 function"},
{(const void*)w10976, "roadage.js:170 function"},
{(const void*)w11006, "figure.js:26 work"},
{(const void*)w11039, "figure.js:60 sitguitar"},
{(const void*)w11095, "figure.js:116 shiver"},
{(const void*)w11102, "figure.js:123 pray"},
{(const void*)w11109, "figure.js:131 weld"},
{(const void*)g11411, "stationplays.js:74 function"}, {(const void*)w11411, "stationplays.js:74 function"},
{(const void*)w11447, "stationplays.js:98 function"},
{(const void*)w11514, "stationlife.js:17 function"},
{(const void*)w11783, "roadherd.js:17 spot"},
{(const void*)w11793, "roadherd.js:29 step"},
{(const void*)w11895, "cloudpaint.js:63 skin2"},
{(const void*)w11916, "cloudpaint.js:150 kh"},
{(const void*)w11935, "cloudpaint.js:186 function"},
{(const void*)w12070, "wild.js:52 umbrella"},
{(const void*)w12159, "weatherview.js:81 road"},
{(const void*)w12272, "shopthings.js:114 function"},
{(const void*)w12310, "shopwrecks.js:4 extras"},
{(const void*)w12553, "roadview.js:159 function"},
{(const void*)w12595, "alpssights.js:44 function"},
{(const void*)w12705, "alpsland.js:23 single"},
{(const void*)w12718, "alpsland.js:34 function"},
{(const void*)w12928, "nevadaview.js:204 solar"},
{(const void*)w13019, "nevadaview.js:350 shop"},
{(const void*)w13034, "nevadaland.js:8 function"},
{(const void*)w13100, "nevadaregions.js:6 night"},
{(const void*)w13130, "nevadacanyon.js:14 rim"},
{(const void*)w13271, "nevadasights.js:135 smelter"},
{(const void*)w13342, "nevadalittles.js:55 guitar"},
{(const void*)w13345, "nevadalittles.js:62 weaver"},
{(const void*)w13400, "nevadalittles.js:127 function"},
{(const void*)w13437, "nevadalittles.js:169 cattleherd"},
{(const void*)w13450, "nevadalittles.js:187 javelinas"},
{(const void*)w13564, "africaplants.js:26 mopane"},
{(const void*)w13578, "africaplants.js:35 camel"},
{(const void*)w13665, "africalittles.js:51 springboks"},
{(const void*)w13834, "stalls.js:18 function"},
{(const void*)w13869, "africamarket.js:19 function"},
{(const void*)w13930, "asiaview.js:14 curve"},
{(const void*)w14138, "asiaplaces.js:28 groves2"},
{(const void*)w14163, "asiaplaces.js:172 jeeps"},
{(const void*)w14217, "asiaplaces.js:235 toddyman"},
{(const void*)w14234, "asiaplaces.js:258 S14"},
{(const void*)w14300, "africaplaces.js:162 function"},
{(const void*)w14403, "africa.js:92 species"},
{(const void*)w14404, "africa.js:97 species"},
{(const void*)w14598, "floridaview.js:136 pier"},
{(const void*)w14623, "floridaview.js:170 marina"},
{(const void*)f14830, "floridaplaces.js:197 edge8"},
{(const void*)w15054, "moonplace.js:24 function"},
{(const void*)w15059, "moonplace.js:28 function"},
{(const void*)f15067, "moonplace.js:42 out10"},
{(const void*)w15128, "moontown.js:13 dim4"},
{(const void*)w15138, "moontown.js:30 old"},
{(const void*)w15155, "moontown.js:52 hives"},
{(const void*)w15171, "moontown.js:67 shed"},
{(const void*)w15198, "moontown.js:101 crates"},
{(const void*)w15213, "moontown.js:134 landmark"},
{(const void*)w15368, "moonsights.js:34 function"},
{(const void*)w15552, "japankit.js:80 rope"},
{(const void*)w15568, "japankit.js:98 ajisai"},
{(const void*)w15623, "japantokyo.js:141 oldshop"},
{(const void*)w15695, "japanplaces.js:35 kannon"},
{(const void*)w15855, "japanlittles.js:107 function"},
{(const void*)w15884, "japanlittles.js:138 teapickers"},
{(const void*)w15930, "japan.js:4 night8"},
{(const void*)w16020, "stamps.js:15 function"},
{(const void*)f16051, "stamps.js:49 see3"},
{(const void*)w16071, "stamps.js:79 function"},
{(const void*)f16166, "roofs.js:74 lead"},
{(const void*)w16315, "sites.js:90 shrine"},
{(const void*)w16402, "sites.js:228 function"},
{(const void*)w16443, "stakes.js:3 shine4"},
{(const void*)w16475, "close.js:17 stone"},
{(const void*)w16515, "moon.js:26 function"},
{(const void*)f16530, "moon.js:48 band7"}, {(const void*)w16530, "moon.js:48 band7"},
{(const void*)w16583, "moon.js:96 function"},
{(const void*)w16741, "moon.js:204 repaint"},
{(const void*)w16833, "meet.js:1 barrier"},
{(const void*)w16887, "cast.js:30 over"},
{(const void*)w16962, "scene.js:67 wander"},
{(const void*)w16981, "scene.js:108 marks"},
{(const void*)w17051, "scene.js:204 W"},
{(const void*)w17061, "scene.js:209 function"},
{(const void*)w17326, "pen.js:14 mixc13"},
{(const void*)w17342, "pen.js:32 gb"},
{(const void*)w17390, "out.js:17 function"},
{(const void*)w17425, "out.js:59 blown"},
{(const void*)f17426, "out.js:60 zz"},
{(const void*)w17445, "maker.js:8 fill"},
{(const void*)f17459, "maker.js:31 id"},
{(const void*)w17473, "mirror.js:12 function"},
{(const void*)f17646, "others.js:34 n3"},
{(const void*)w17704, "hall.js:9 function"},
{(const void*)w17819, "view.js:177 function"},
{(const void*)w17864, "cab.js:49 skin"},
{(const void*)f17866, "cab.js:51 out10"}, {(const void*)w17866, "cab.js:51 out10"},
{(const void*)w17871, "cab.js:64 dial"},
{(const void*)w17902, "glass.js:54 function"},
{(const void*)w17972, "scene.js:139 sip"},
{(const void*)w18106, "scene.js:620 one"},
{(const void*)w18138, "crash.js:44 step"},
{(const void*)w18413, "link.js:43 function"},
{(const void*)w18431, "wheel.js:9 clamp27"},
{(const void*)w18687, "surroundlife.js:17 function"},
{(const void*)w18724, "surroundlife.js:55 function"},
{(const void*)w18743, "surroundlife.js:75 function"},
{(const void*)w18786, "surroundlife.js:120 function"},
{(const void*)w18942, "surround.js:74 function"},
{(const void*)w18968, "surround.js:101 function"},
{(const void*)w18976, "surround.js:109 function"},
{(const void*)w19142, "station.js:44 function"},
{(const void*)w19150, "station.js:70 call"},
{(const void*)w19211, "station.js:178 whereabouts"},
{(const void*)w19310, "announcer.js:69 function"},
{(const void*)w19318, "announcer.js:76 pick"},
{(const void*)w19321, "announcer.js:79 function"},
{(const void*)w19349, "announcer.js:103 function"},
{(const void*)f19411, "stage.js:83 box11"}, {(const void*)w19411, "stage.js:83 box11"},
{(const void*)w19534, "venue.js:128 function"},
{(const void*)w19682, "heard.js:14 leave"},
{(const void*)f19723, "reins.js:68 put7"},
{(const void*)w19787, "tour.js:58 function"},
{(const void*)w19791, "tour.js:68 giveUp"},
{(const void*)w19820, "tour.js:110 drink"},
{(const void*)w19902, "tour.js:303 function"},
{(const void*)w20036, "pad.js:59 function"},
{(const void*)w20049, "rumble.js:8 app"},
{(const void*)w20128, "heat.js:94 reckon"},
{(const void*)w20192, "story.js:109 log"},
{(const void*)w20227, "story.js:174 ask"},
{(const void*)w20307, "story.js:312 with"},
{(const void*)w20597, "career.js:409 function"},
{(const void*)w20603, "career.js:413 sellsFor"},
{(const void*)w20611, "career.js:461 show"},
{(const void*)w20657, "career.js:496 text"},
{(const void*)w20712, "career.js:554 function"},
{(const void*)w20721, "career.js:557 function"},
{(const void*)w20870, "career.js:922 hopeOf"},
{(const void*)w20936, "career.js:1014 function"},
{(const void*)w20995, "career.js:1047 function"},
{(const void*)w21020, "career.js:1056 function"},
{(const void*)w21054, "careerrun.js:18 constructor"},
{(const void*)w21059, "careerrun.js:26 function"},
{(const void*)f21107, "careerrun.js:119 row9"},
{(const void*)w21161, "shoprudy.js:71 function"},
{(const void*)w21165, "shoprudy.js:73 function"},
{(const void*)w21268, "shopollie.js:1 lathe"},
{(const void*)w21324, "shopollie.js:82 posts2"},
{(const void*)f21358, "shopollie.js:108 bl"},
{(const void*)w21490, "shopdrive.js:6 function"},
{(const void*)w21500, "shopdrive.js:59 function"},
{(const void*)w21533, "shophome.js:8 homeOf"},
{(const void*)w21621, "shophome.js:130 function"},
{(const void*)w21804, "shoppaint.js:23 function"},
{(const void*)w21826, "shopacts.js:170 clutch"},
{(const void*)w21846, "shoplife.js:21 at"},
{(const void*)w21864, "shoplife.js:25 function"},
{(const void*)w21913, "shoplife.js:39 at"},
{(const void*)w21956, "shoplife.js:57 function"},
{(const void*)w22044, "shop.js:17 constructor"},
{(const void*)w22133, "shop.js:108 smoke"},
{(const void*)w22138, "shop.js:112 function"},
{(const void*)w22139, "shop.js:112 function"},
{(const void*)w22236, "shopdeal.js:83 function"},
{(const void*)w22251, "shopbig.js:7 lid5"},
{(const void*)w22285, "shopfilm.js:30 ends"},
{(const void*)w22429, "firstevening.js:47 wake"},
{(const void*)w22463, "firstevening.js:128 function"},
{(const void*)w22477, "firstevening.js:151 function"},
{(const void*)w22486, "firstevening.js:165 things"},
{(const void*)w22571, "tin.js:95 slips"},
{(const void*)w22591, "tin.js:115 function"},
{(const void*)w22625, "lastweek.js:79 bands"},
{(const void*)w22664, "weekcard.js:58 sheeted"},
{(const void*)w22715, "weekcard.js:111 live"},
{(const void*)w22954, "storyart.js:91 live"},
{(const void*)w22962, "storyart.js:94 function"},
{(const void*)w22966, "storyart.js:95 function"},
{(const void*)w23006, "storyart.js:117 live"},
{(const void*)w23029, "storyart.js:126 outside"},
{(const void*)w23083, "storyart.js:149 function"},
{(const void*)w23147, "storyart.js:189 function"},
{(const void*)w23261, "storyart.js:229 function"},
{(const void*)w23279, "storyart.js:245 busy"},
{(const void*)w23486, "roadcards.js:110 constructor"},
{(const void*)w23599, "careerview.js:163 row"},
{(const void*)w23635, "careerview.js:206 function"},
{(const void*)w23649, "careerview.js:212 function"},
{(const void*)w23667, "careerview.js:241 box11"},
{(const void*)w23699, "careerview.js:265 function"},
{(const void*)w23756, "main.js:57 dress8"},
{(const void*)w23917, "main.js:315 function"},
{(const void*)w23930, "main.js:320 function"},
{(const void*)w24224, "main.js:590 toward2"},
{(const void*)w24289, "main.js:634 function"},
{(const void*)w24298, "main.js:636 function"},
{(const void*)w24301, "main.js:636 function"},
{(const void*)w24302, "main.js:636 function"},
{(const void*)w24325, "main.js:684 idleRev"},
{(const void*)w24333, "main.js:776 safely"},
{(const void*)w24363, "main.js:831 show"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
