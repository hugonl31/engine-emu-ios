#include "game.hpp"
// h4 9644
Value f53(double e_9028, Value seed2_9001, Value id_9002, Box* k_9021) { Globals& G = *now_; 
return ({ const Value t678[] = {seed2_9001, Value((990.0 + e_9028)), id_9002, k_9021->v}; call(G.hash_268, undefined, t678, uint32_t(4)); });
}
// windows 23549
Value f250(Value p_10415, Value q2_10416, Value spec2_10417, Value bare6_10418) { Globals& G = *now_; 
const Value t3462 = listOf(({ const Value t3460 = spec2_10417; ({ const Value t3461[] = {TX(254)}; invoke(t3460, NM(20), SITE(1790), t3461, uint32_t(1)); }); })); Value a2_10419 = element(t3462, 0.0); Value b_10420 = element(t3462, 1.0); const Value t3467 = listOf(({ const Value t3465 = ({ const Value t3463 = a2_10419; ({ const Value t3464[] = {TX(243)}; invoke(t3463, NM(20), SITE(1791), t3464, uint32_t(1)); }); }); ({ const Value t3466[] = {Value(function(w251, "", 1, {}, 2))}; invoke(t3465, NM(16), SITE(1792), t3466, uint32_t(1)); }); })); Value head6_10421 = element(t3467, 0.0); Value sp_10422 = tail(t3467, 1); const Value t3472 = listOf(({ const Value t3470 = ({ const Value t3468 = head6_10421; ({ const Value t3469[] = {regex(TX(244), "")}; invoke(t3468, NM(20), SITE(1793), t3469, uint32_t(1)); }); }); ({ const Value t3471[] = {global(NM(305), SITE(1794))}; invoke(t3470, NM(16), SITE(1795), t3471, uint32_t(1)); }); })); Value n3_10423 = element(t3472, 0.0); Value r0_10424 = element(t3472, 1.0); Value r12_10425 = element(t3472, 2.0); Value t3473 = element(t3472, 3.0); if (t3473.undef()) t3473 = Value(0.0); Value turn8_10426 = t3473; Value S44_10427 = ({ const Value t3474 = sp_10422; ({ const Value t3475[] = {Value(function(w252, "", 1, {}, 2))}; invoke(t3474, NM(16), SITE(1796), t3475, uint32_t(1)); }); }); Value L5_10428 = Value(array());
{ double i_10444 = 0.0;
for (; less(Value(i_10444), n3_10423, 0); (i_10444 = (i_10444 + 1.0))) {
for (Walk t3477(S44_10427); t3477.next();) { Value s2_10445 = t3477.now();
(void)({ const Value t3478 = L5_10428; ({ const Value t3479[] = {({ Obj* t3480 = object(2); copyInto(t3480, s2_10445); t3480->put(NM(174), Value(({ double t3483 = (({ Value t3482 = ({ double t3481 = i_10444; add(Value(t3481), get(s2_10445, NM(81), SITE(1797))); }); (num(t3482) * G.TAU6_678); }) / num(n3_10423)); (t3483 + ((num(turn8_10426) * G.TAU6_678) / 360.0)); }))); Value{t3480}; })}; invoke(t3478, NM(2), SITE(1798), t3479, uint32_t(1)); }); });
}
} }


(void)({ const Value t3484 = L5_10428; ({ const Value t3485[] = {Value(function(w257, "", 2, {L5_10428, r12_10425, p_10415, q2_10416, r0_10424}, 2))}; invoke(t3484, NM(21), SITE(1799), t3485, uint32_t(1)); }); });
if (truthy(bare6_10418)) {
return undefined;
}
(void)({ const Value t3486 = p_10415; ({ const Value t3487[] = {Value(0.11), Value(0.0)}; invoke(t3486, NM(326), SITE(1800), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = p_10415; ({ const Value t3489[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU6_678)}; invoke(t3488, NM(275), SITE(1801), t3489, uint32_t(5)); }); });
Value o_10433 = ({ const Value t3496 = ({ const Value t3494 = ({ const Value t3492 = ({ const Value t3491 = ({ const Value t3490 = b_10420; truthy(t3490) ? t3490 : TX(2); }); invoke(t3491, NM(328), SITE(1802), nullptr, uint32_t(0)); }); ({ const Value t3493[] = {regex(TX(244), "")}; invoke(t3492, NM(20), SITE(1803), t3493, uint32_t(1)); }); }); ({ const Value t3495[] = {global(NM(332), SITE(1804))}; invoke(t3494, NM(70), SITE(1805), t3495, uint32_t(1)); }); }); ({ const Value t3497[] = {global(NM(305), SITE(1806))}; invoke(t3496, NM(16), SITE(1807), t3497, uint32_t(1)); }); });
{ double i_10496 = 0.0;
for (; ({ double t3499 = i_10496; less(Value(t3499), lengthOf(o_10433, SITE(1808)), 0); }); (void)(i_10496 = (i_10496 + 3.0))) {
{ double j_10497 = 0.0;
for (; ({ double t3501 = j_10497; less(Value(t3501), element(o_10433, i_10496), 0); }); (j_10497 = (j_10497 + 1.0))) {
{
double t_10498 = ({ double t3504 = ({ double t3503 = ({ double t3502 = (j_10497 + 0.5); (t3502 * G.TAU6_678); }); (t3503 / num(element(o_10433, i_10496))); }); (t3504 + ((num(turn8_10426) * G.TAU6_678) / 360.0)); }); double x_10499 = (num(element(o_10433, (i_10496 + 1.0))) * std::cos(t_10498)); double y_10500 = (num(element(o_10433, (i_10496 + 1.0))) * std::sin(t_10498));
(void)({ const Value t3505 = p_10415; ({ const Value t3506[] = {add(Value(x_10499), element(o_10433, (i_10496 + 2.0))), Value(y_10500)}; invoke(t3505, NM(326), SITE(1809), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = p_10415; ({ const Value t3508[] = {Value(x_10499), Value(y_10500), element(o_10433, (i_10496 + 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t3507, NM(275), SITE(1810), t3508, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// wheel6 24960
Value f351(Value w_11052, Value n3_11053, Value o_10717, Value ctx_10712, Value roll5_10739, Value dir_10721, Value p_10720, Value lv_10725, double W9_10737, double u_10738, Value base11_10740, Value P15_10729, Value rubber2_10752, Value ink2_10731, Value tone3_10730, double fin2_10727, Value a2_10718, bool bare6_10728, bool tiny_10736) { Globals& G = *now_; 
if (truthy(({ const bool t5419 = (less(n3_11053, Value(0.0), 1) && equal(n3_11053, get(o_10717, NM(441), SITE(3238)))); t5419 ? Value(t5419) : ({ Value t5416; t5416 = ({ const Value t5417 = get(o_10717, NM(442), SITE(3239)); if (t5417.none()) goto L5415; ({ const Value t5418[] = {n3_11053}; invoke(t5417, NM(443), SITE(3240), t5418, uint32_t(1)); }); }); L5415: t5416; }); }))) {
return undefined;
}
bool burst_11054 = equal(n3_11053, get(o_10717, NM(212), SITE(3241))); double low9_11055 = (burst_11054 ? (Jmax(0.0, (({ Value t5420 = get(w_11052, NM(61), SITE(3242)); (num(t5420) - num(get(w_11052, NM(68), SITE(3243)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t5421 = ctx_10712; invoke(t5421, NM(35), SITE(3244), nullptr, uint32_t(0)); });
(void)({ const Value t5422 = ctx_10712; ({ const Value t5423[] = {Value((num(get(w_11052, NM(7), SITE(3245))) * 100.0)), Value(((num(get(w_11052, NM(61), SITE(3246))) * 100.0) - low9_11055))}; invoke(t5422, NM(187), SITE(3247), t5423, uint32_t(2)); }); });
double R6_11056 = (num(get(w_11052, NM(61), SITE(3248))) * 100.0); double r4_11057 = (num(get(w_11052, NM(68), SITE(3249))) * 100.0);
(void)({ const Value t5424 = ctx_10712; invoke(t5424, NM(119), SITE(3250), nullptr, uint32_t(0)); });
if (burst_11054) {
{
double N8_11068 = 26.0; double q2_11069 = (num((truthy(n3_11053) ? ({ const Value t5425 = get(o_10717, NM(444), SITE(3251)); !t5425.none() ? t5425 : roll5_10739; }) : roll5_10739)) * num(dir_10721)); double floor9_11070 = (low9_11055 - R6_11056);
{ double m3_11074 = 0.0;
for (; (m3_11074 < N8_11068); (m3_11074 = (m3_11074 + 1.0))) {
{
double e_11075 = ((-q2_11069) + (({ double t5427 = m3_11074; (t5427 * G.TAU6_678); }) / N8_11068)); double l2_11076 = (r4_11057 + ((R6_11056 - r4_11057) * ((Jmod(m3_11074, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f352(m3_11074))))));
(void)({ const Value t5428 = ctx_10712; ({ const Value t5429[] = {Value((std::cos(e_11075) * l2_11076)), Value(Jmax(floor9_11070, (std::sin(e_11075) * l2_11076)))}; invoke(t5428, NM(276), SITE(3252), t5429, uint32_t(2)); }); });
}
} }
(void)({ const Value t5430 = ctx_10712; invoke(t5430, NM(277), SITE(3253), nullptr, uint32_t(0)); });
(void)({ const Value t5431 = ctx_10712; ({ const Value t5432[] = {Value(((-r4_11057) * 1.02)), Value(floor9_11070)}; invoke(t5431, NM(326), SITE(3254), t5432, uint32_t(2)); }); });
(void)({ const Value t5433 = ctx_10712; ({ const Value t5434[] = {Value(((-r4_11057) * 1.06)), Value((floor9_11070 + 5.5)), Value(((-r4_11057) * 0.7)), Value((floor9_11070 + 6.0))}; invoke(t5433, NM(327), SITE(3255), t5434, uint32_t(4)); }); });
(void)({ const Value t5435 = ctx_10712; ({ const Value t5436[] = {Value((r4_11057 * 0.7)), Value((floor9_11070 + 6.0))}; invoke(t5435, NM(276), SITE(3256), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = ctx_10712; ({ const Value t5438[] = {Value((r4_11057 * 1.06)), Value((floor9_11070 + 5.5)), Value((r4_11057 * 1.02)), Value(floor9_11070)}; invoke(t5437, NM(327), SITE(3257), t5438, uint32_t(4)); }); });
(void)({ const Value t5439 = ctx_10712; invoke(t5439, NM(277), SITE(3258), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t5441 = ({ const Value t5440 = get(element(get(p_10720, NM(367), SITE(3259)), n3_11053), NM(346), SITE(3260)); !truthy(t5440) ? t5440 : Value(equal(get(w_11052, NM(83), SITE(3261)), TX(442))); }); !truthy(t5441) ? t5441 : lv_10725; }))) {
{
(void)({ const Value t5442 = ctx_10712; invoke(t5442, NM(35), SITE(3262), nullptr, uint32_t(0)); });
(void)({ const Value t5443 = ctx_10712; ({ const Value t5444[] = {Value(((-num(roll5_10739)) * num(dir_10721)))}; invoke(t5443, NM(279), SITE(3263), t5444, uint32_t(1)); }); });
(void)({ const Value t5445[] = {ctx_10712, Value(R6_11056)}; call(G.knobs_705, undefined, t5445, uint32_t(2)); });
(void)({ const Value t5446 = ctx_10712; invoke(t5446, NM(40), SITE(3264), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5447 = ctx_10712; ({ const Value t5448[] = {Value(0.0), Value(0.0), Value(Jmax(r4_11057, (R6_11056 - ((W9_10737 / u_10738) / 2.0)))), Value(0.0), Value(G.TAU6_678)}; invoke(t5447, NM(275), SITE(3265), t5448, uint32_t(5)); }); });
}
}
Value see3_11058 = get(element(get(p_10720, NM(367), SITE(3266)), n3_11053), NM(346), SITE(3267));
if (truthy(see3_11058)) {
{
(void)({ const Value t5449 = ctx_10712; ({ const Value t5450[] = {Value((r4_11057 - 0.4)), Value(0.0)}; invoke(t5449, NM(326), SITE(3268), t5450, uint32_t(2)); }); });
(void)({ const Value t5451 = ctx_10712; ({ const Value t5452[] = {Value(0.0), Value(0.0), Value((r4_11057 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5451, NM(275), SITE(3269), t5452, uint32_t(5)); }); });
}
}
(void)({ const Value t5453 = G.TYRE_682; set(ctx_10712, NM(27), t5453, SITE(3270)); t5453; });
(void)({ const Value t5454 = base11_10740; set(ctx_10712, NM(30), t5454, SITE(3271)); t5454; });
(void)({ const Value t5455 = ctx_10712; ({ const Value t5456[] = {(truthy(see3_11058) ? TX(194) : TX(443))}; invoke(t5455, NM(204), SITE(3272), t5456, uint32_t(1)); }); });
(void)({ const Value t5458 = (truthy(P15_10729) ? ({ const Value t5457[] = {Value(R6_11056)}; call(rubber2_10752, undefined, t5457, uint32_t(1)); }) : ink2_10731); set(ctx_10712, NM(289), t5458, SITE(3273)); t5458; });
(void)f303(Value((W9_10737 * 0.85)), Value(0.8), u_10738, ctx_10712, base11_10740);
(void)({ const Value t5459 = ctx_10712; invoke(t5459, NM(291), SITE(3274), nullptr, uint32_t(0)); });
(void)({ const Value t5462 = (truthy(P15_10729) ? ({ const Value t5460[] = {({ const Value t5461[] = {get(P15_10729, NM(68), SITE(3275)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5461, uint32_t(3)); })}; call(tone3_10730, undefined, t5460, uint32_t(1)); }) : ink2_10731); set(ctx_10712, NM(289), t5462, SITE(3276)); t5462; });
if (truthy(({ const Value t5465 = ({ const Value t5464 = ({ const Value t5463 = P15_10729; !truthy(t5463) ? t5463 : lv_10725; }); !truthy(t5464) ? t5464 : Value(!burst_11054); }); !truthy(t5465) ? t5465 : Value(((R6_11056 - r4_11057) > 2.0)); }))) {
{
Value g_11077 = ({ const Value t5466 = ctx_10712; ({ const Value t5467[] = {Value(0.0), Value(0.0), Value(r4_11057), Value(0.0), Value(0.0), Value(R6_11056)}; invoke(t5466, NM(44), SITE(3277), t5467, uint32_t(6)); }); });
for (Walk t5468(listed({listed({Value(0.0), TX(444)}), listed({Value(0.12), TX(414)}), listed({Value(0.42), TX(445)}), listed({Value(0.66), TX(446)}), listed({Value(0.8), TX(447)}), listed({Value(0.9), TX(448)}), listed({Value(1.0), TX(404)})})); t5468.next();) { const Value t5469 = listOf(t5468.now()); Value t_11078 = element(t5469, 0.0); Value h4_11079 = element(t5469, 1.0);
(void)({ const Value t5470 = g_11077; ({ const Value t5471[] = {t_11078, ({ const Value t5472[] = {h4_11079}; call(tone3_10730, undefined, t5472, uint32_t(1)); })}; invoke(t5470, NM(45), SITE(3278), t5471, uint32_t(2)); }); });
}
(void)({ const Value t5473 = ctx_10712; invoke(t5473, NM(119), SITE(3279), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = ctx_10712; ({ const Value t5475[] = {Value(0.0), Value(0.0), Value((R6_11056 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5474, NM(275), SITE(3280), t5475, uint32_t(5)); }); });
(void)({ const Value t5476 = ctx_10712; ({ const Value t5477[] = {Value(r4_11057), Value(0.0)}; invoke(t5476, NM(326), SITE(3281), t5477, uint32_t(2)); }); });
(void)({ const Value t5478 = ctx_10712; ({ const Value t5479[] = {Value(0.0), Value(0.0), Value(r4_11057), Value(0.0), Value(G.TAU6_678)}; invoke(t5478, NM(275), SITE(3282), t5479, uint32_t(5)); }); });
(void)({ const double t5481 = ({ double t5480 = (num(base11_10740) * (equal(lv_10725, Value(2.0)) ? 1.0 : 0.8)); (t5480 * (truthy(see3_11058) ? 0.8 : 1.0)); }); set(ctx_10712, NM(30), Value(t5481), SITE(3283)); t5481; });
(void)({ const Value t5482 = g_11077; set(ctx_10712, NM(27), t5482, SITE(3284)); t5482; });
(void)({ const Value t5483 = ctx_10712; ({ const Value t5484[] = {TX(194)}; invoke(t5483, NM(204), SITE(3285), t5484, uint32_t(1)); }); });
if (equal(lv_10725, Value(2.0))) {
{
(void)({ const Value t5485 = ctx_10712; invoke(t5485, NM(119), SITE(3286), nullptr, uint32_t(0)); });
(void)({ const Value t5486 = ctx_10712; ({ const Value t5487[] = {Value(0.0), Value(0.0), Value((r4_11057 + ((R6_11056 - r4_11057) * 0.72))), Value(0.0), Value(G.TAU6_678)}; invoke(t5486, NM(275), SITE(3287), t5487, uint32_t(5)); }); });
(void)f303(Value(0.7), Value((0.3 * fin2_10727)), u_10738, ctx_10712, base11_10740);
(void)({ const Value t5489 = ({ const Value t5488[] = {TX(449)}; call(tone3_10730, undefined, t5488, uint32_t(1)); }); set(ctx_10712, NM(289), t5489, SITE(3288)); t5489; });
(void)({ const Value t5490 = ctx_10712; invoke(t5490, NM(291), SITE(3289), nullptr, uint32_t(0)); });
(void)({ const Value t5493 = ({ const Value t5491[] = {({ const Value t5492[] = {get(P15_10729, NM(68), SITE(3290)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5492, uint32_t(3)); })}; call(tone3_10730, undefined, t5491, uint32_t(1)); }); set(ctx_10712, NM(289), t5493, SITE(3291)); t5493; });
}
}
}
}
if (truthy(({ const Value t5495 = ({ const bool t5494 = equal(get(w_11052, NM(83), SITE(3292)), TX(92)); !t5494 ? Value(t5494) : P15_10729; }); !truthy(t5495) ? t5495 : Value(!burst_11054); }))) {
{
(void)({ const Value t5496 = ctx_10712; invoke(t5496, NM(119), SITE(3293), nullptr, uint32_t(0)); });
(void)({ const Value t5497 = ctx_10712; ({ const Value t5498[] = {Value(0.0), Value(0.0), Value((((R6_11056 * 0.86) + r4_11057) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5497, NM(275), SITE(3294), t5498, uint32_t(5)); }); });
(void)({ const double t5499 = ((R6_11056 * 0.86) - r4_11057); set(ctx_10712, NM(290), Value(t5499), SITE(3295)); t5499; });
(void)({ const Value t5500 = base11_10740; set(ctx_10712, NM(30), t5500, SITE(3296)); t5500; });
(void)({ const Value t5502 = ({ const Value t5501[] = {TX(450)}; call(tone3_10730, undefined, t5501, uint32_t(1)); }); set(ctx_10712, NM(289), t5502, SITE(3297)); t5502; });
(void)({ const Value t5503 = ctx_10712; invoke(t5503, NM(291), SITE(3298), nullptr, uint32_t(0)); });
(void)({ const Value t5506 = ({ const Value t5504[] = {({ const Value t5505[] = {get(P15_10729, NM(68), SITE(3299)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5505, uint32_t(3)); })}; call(tone3_10730, undefined, t5504, uint32_t(1)); }); set(ctx_10712, NM(289), t5506, SITE(3300)); t5506; });
}
} else {
if (truthy(({ const Value t5508 = ({ const bool t5507 = equal(get(w_11052, NM(83), SITE(3301)), TX(92)); !t5507 ? Value(t5507) : lv_10725; }); !truthy(t5508) ? t5508 : Value(!burst_11054); }))) {
{
(void)({ const Value t5509 = ctx_10712; invoke(t5509, NM(119), SITE(3302), nullptr, uint32_t(0)); });
(void)({ const Value t5510 = ctx_10712; ({ const Value t5511[] = {Value(0.0), Value(0.0), Value((((R6_11056 * 0.86) + r4_11057) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5510, NM(275), SITE(3303), t5511, uint32_t(5)); }); });
(void)({ const double t5512 = ((R6_11056 * 0.86) - r4_11057); set(ctx_10712, NM(290), Value(t5512), SITE(3304)); t5512; });
(void)({ const double t5513 = (num(base11_10740) * 0.2); set(ctx_10712, NM(30), Value(t5513), SITE(3305)); t5513; });
(void)({ const Value t5514 = ctx_10712; invoke(t5514, NM(291), SITE(3306), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t5517 = ({ const Value t5516 = ({ const bool t5515 = equal(get(w_11052, NM(83), SITE(3307)), TX(442)); !t5515 ? Value(t5515) : lv_10725; }); !truthy(t5516) ? t5516 : Value(!burst_11054); }); !truthy(t5517) ? t5517 : Value(!truthy(see3_11058)); }))) {
{
(void)({ const Value t5518 = ctx_10712; invoke(t5518, NM(35), SITE(3308), nullptr, uint32_t(0)); });
(void)({ const Value t5519 = ctx_10712; ({ const Value t5520[] = {Value(((-num(roll5_10739)) * num(dir_10721)))}; invoke(t5519, NM(279), SITE(3309), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = ctx_10712; invoke(t5521, NM(119), SITE(3310), nullptr, uint32_t(0)); });
(void)({ const Value t5522 = ctx_10712; ({ const Value t5523[] = {Value(0.0), Value(0.0), Value((R6_11056 - 1.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5522, NM(275), SITE(3311), t5523, uint32_t(5)); }); });
(void)({ const Value t5524 = ctx_10712; ({ const Value t5525[] = {listed({Value(2.2), Value(3.4)})}; invoke(t5524, NM(445), SITE(3312), t5525, uint32_t(1)); }); });
(void)({ const double t5526 = 2.6; set(ctx_10712, NM(290), Value(t5526), SITE(3313)); t5526; });
(void)({ const Value t5527 = TX(241); set(ctx_10712, NM(325), t5527, SITE(3314)); t5527; });
(void)({ const double t5528 = (num(base11_10740) * 0.45); set(ctx_10712, NM(30), Value(t5528), SITE(3315)); t5528; });
(void)({ const Value t5529 = ctx_10712; invoke(t5529, NM(291), SITE(3316), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = ctx_10712; invoke(t5530, NM(40), SITE(3317), nullptr, uint32_t(0)); });
}
}
bool lead_11059 = (less(n3_11053, Value(0.0), 1) && equal(n3_11053, Value((num(lengthOf(get(a2_10718, NM(236), SITE(3318)), SITE(3319))) - 1.0)))); Value angle_11060 = ((lead_11059 && ({ Value t5532 = get(o_10717, NM(444), SITE(3324)); !equal(t5532, ({ 0.0; undefined; })); })) ? get(o_10717, NM(444), SITE(3320)) : Value(({ double t5531 = (num(roll5_10739) * num(get(element(get(a2_10718, NM(236), SITE(3321)), 0.0), NM(61), SITE(3322)))); (t5531 / num(get(w_11052, NM(61), SITE(3323)))); })));
(void)({ Value t5534; t5534 = ({ const Value t5535 = G.drawCar_7290; const Value t5536 = get(t5535, NM(446), SITE(3325)); if (t5536.none()) goto L5533; ({ const Value t5537[] = {n3_11053, angle_11060, (lead_11059 ? ({ const Value t5538 = get(o_10717, NM(447), SITE(3326)); !t5538.none() ? t5538 : get(o_10717, NM(448), SITE(3327)); }) : get(o_10717, NM(448), SITE(3328)))}; call(t5536, t5535, t5537, uint32_t(3)); }); }); L5533: t5534; });
(void)({ const Value t5539 = ctx_10712; ({ const Value t5540[] = {Value(((-num(angle_11060)) * num(dir_10721)))}; invoke(t5539, NM(279), SITE(3329), t5540, uint32_t(1)); }); });
if (truthy(({ const Value t5541 = see3_11058; !truthy(t5541) ? t5541 : P15_10729; }))) {
{
(void)({ Value t5544 = element(get(p_10720, NM(367), SITE(3330)), n3_11053); Value t5545 = ({ const Value t5543 = (lead_11059 ? ({ const Value t5542 = get(o_10717, NM(447), SITE(3331)); !t5542.none() ? t5542 : get(o_10717, NM(448), SITE(3332)); }) : get(o_10717, NM(448), SITE(3333))); truthy(t5543) ? t5543 : Value(0.0); }); f338(t5544, r4_11057, t5545, (num(angle_11060) * num(dir_10721)), ctx_10712, tone3_10730, u_10738, base11_10740, lv_10725, fin2_10727, P15_10729); });
(void)({ const Value t5546 = ctx_10712; invoke(t5546, NM(40), SITE(3334), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5547 = ctx_10712; ({ const Value t5548[] = {Value(r4_11057), Value(r4_11057)}; invoke(t5547, NM(188), SITE(3335), t5548, uint32_t(2)); }); });
double l_11061 = (1.0 / (u_10738 * r4_11057)); Value metal_11062 = ({ const Value t5549 = P15_10729; !truthy(t5549) ? t5549 : (truthy(get(P15_10729, NM(110), SITE(3338))) ? get(P15_10729, NM(68), SITE(3336)) : get(P15_10729, NM(68), SITE(3337))); });
if (((r4_11057 * u_10738) > 1.6)) {
{
(void)({ const Value t5550 = ctx_10712; invoke(t5550, NM(119), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = ctx_10712; ({ const Value t5552[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5551, NM(275), SITE(3340), t5552, uint32_t(5)); }); });
(void)({ const double t5553 = ((equal(lv_10725, Value(2.0)) ? 0.9 : 0.8) * l_11061); set(ctx_10712, NM(290), Value(t5553), SITE(3341)); t5553; });
(void)({ const double t5554 = (num(base11_10740) * 0.7); set(ctx_10712, NM(30), Value(t5554), SITE(3342)); t5554; });
(void)({ const Value t5555 = ctx_10712; invoke(t5555, NM(291), SITE(3343), nullptr, uint32_t(0)); });
}
}
Value sp_11063 = element(get(p_10720, NM(367), SITE(3344)), n3_11053); bool fine2_11064 = (equal(lv_10725, Value(2.0)) || ((r4_11057 * u_10738) > G.NEAR_677));
if (truthy(({ const Value t5557 = ({ const Value t5556 = P15_10729; !truthy(t5556) ? t5556 : element(sp_11063, 2.0); }); !truthy(t5557) ? t5557 : Value(fine2_11064); }))) {
(void)f334(sp_11063, metal_11062, roll5_10739, dir_10721, base11_10740, ctx_10712, o_10717, tone3_10730, lv_10725, fin2_10727, P15_10729);
} else {
if (truthy(({ const Value t5559 = ({ const Value t5558 = P15_10729; !truthy(t5558) ? t5558 : Value(fine2_11064); }); !truthy(t5559) ? t5559 : get(sp_11063, NM(345), SITE(3345)); }))) {
(void)f331(sp_11063, metal_11062, l_11061, ({ const Value t5561 = (lead_11059 ? ({ const Value t5560 = get(o_10717, NM(447), SITE(3346)); !t5560.none() ? t5560 : get(o_10717, NM(448), SITE(3347)); }) : get(o_10717, NM(448), SITE(3348))); truthy(t5561) ? t5561 : Value(0.0); }), ctx_10712, tone3_10730, base11_10740, o_10717, roll5_10739, dir_10721);
} else {
if (truthy(({ const Value t5562 = P15_10729; !truthy(t5562) ? t5562 : Value(fine2_11064); }))) {
{
(void)({ const Value t5563 = ctx_10712; invoke(t5563, NM(119), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ctx_10712; ({ const Value t5565[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5564, NM(275), SITE(3350), t5565, uint32_t(5)); }); });
(void)({ const Value t5568 = ({ const Value t5566[] = {({ const Value t5567[] = {TX(451), metal_11062, Value(0.16)}; call(G.mix4_712, undefined, t5567, uint32_t(3)); })}; call(tone3_10730, undefined, t5566, uint32_t(1)); }); set(ctx_10712, NM(27), t5568, SITE(3351)); t5568; });
(void)({ const Value t5569 = base11_10740; set(ctx_10712, NM(30), t5569, SITE(3352)); t5569; });
(void)({ const Value t5570 = ctx_10712; invoke(t5570, NM(204), SITE(3353), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5572 = ({ const Value t5571 = P15_10729; !truthy(t5571) ? t5571 : element(sp_11063, 2.0); }); !truthy(t5572) ? t5572 : Value(fine2_11064); }))) {
} else {
if (truthy(({ const Value t5573 = element(sp_11063, 2.0); !truthy(t5573) ? t5573 : Value(fine2_11064); }))) {
{
(void)({ const Value t5574 = ctx_10712; invoke(t5574, NM(119), SITE(3354), nullptr, uint32_t(0)); });
(void)({ const Value t5575 = ctx_10712; ({ const Value t5576[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5575, NM(275), SITE(3355), t5576, uint32_t(5)); }); });
(void)({ const Value t5577 = base11_10740; set(ctx_10712, NM(30), t5577, SITE(3356)); t5577; });
(void)({ const Value t5578 = (bare6_10728 ? TX(308) : G.RIM_684); set(ctx_10712, NM(27), t5578, SITE(3357)); t5578; });
(void)({ const Value t5579 = ctx_10712; invoke(t5579, NM(204), SITE(3358), nullptr, uint32_t(0)); });
if ((!bare6_10728 && less(element(sp_11063, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t5580 = G.VOID_683; set(ctx_10712, NM(27), t5580, SITE(3359)); t5580; });
(void)({ const Value t5581 = ctx_10712; ({ const Value t5582[] = {element(sp_11063, 0.0)}; invoke(t5581, NM(204), SITE(3360), t5582, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t5586 = ({ const Value t5584 = ({ const Value t5583 = P15_10729; !truthy(t5583) ? t5583 : element(sp_11063, 2.0); }); !truthy(t5584) ? t5584 : Value(fine2_11064); }); !truthy(t5586) ? t5586 : Value(!truthy((lead_11059 ? ({ const Value t5585 = get(o_10717, NM(447), SITE(3361)); !t5585.none() ? t5585 : get(o_10717, NM(448), SITE(3362)); }) : get(o_10717, NM(448), SITE(3363))))); }))) {
(void)({ const Value t5587 = TX(397); set(ctx_10712, NM(289), t5587, SITE(3364)); t5587; });
}
(void)({ const double t5588 = ((equal(lv_10725, Value(2.0)) ? 0.8 : 0.75) * l_11061); set(ctx_10712, NM(290), Value(t5588), SITE(3365)); t5588; });
double strong_11065 = (num(base11_10740) * (truthy(lv_10725) ? (truthy(element(sp_11063, 2.0)) ? 0.8 : 0.7) : (tiny_10736 ? 0.4 : 0.55))); Value blur3_11066 = ({ const Value t5590 = (lead_11059 ? ({ const Value t5589 = get(o_10717, NM(447), SITE(3366)); !t5589.none() ? t5589 : get(o_10717, NM(448), SITE(3367)); }) : get(o_10717, NM(448), SITE(3368))); truthy(t5590) ? t5590 : Value(0.0); });
double small11_11067 = (truthy(({ const Value t5594 = ({ const Value t5593 = P15_10729; !truthy(t5593) ? t5593 : Value(!fine2_11064); }); !truthy(t5594) ? t5594 : Value(((r4_11057 * u_10738) > 1.6)); })) ? (truthy(({ const Value t5591 = regex(TX(453), ""); ({ const Value t5592[] = {get(w_11052, NM(83), SITE(3371))}; invoke(t5591, NM(72), SITE(3372), t5592, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_11052, NM(83), SITE(3370)), TX(452)) ? 2.0 : (truthy(get(sp_11063, NM(345), SITE(3369))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t5596 = ({ const Value t5595 = P15_10729; !truthy(t5595) ? t5595 : Value(fine2_11064); }); !truthy(t5596) ? t5596 : get(sp_11063, NM(345), SITE(3373)); }))) {
} else {
if (truthy(blur3_11066)) {
{
(void)({ const Value t5597 = ctx_10712; invoke(t5597, NM(119), SITE(3374), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = ctx_10712; ({ const Value t5599[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU6_678)}; invoke(t5598, NM(275), SITE(3375), t5599, uint32_t(5)); }); });
(void)({ const Value t5600 = ink2_10731; set(ctx_10712, NM(27), t5600, SITE(3376)); t5600; });
(void)({ const double t5601 = ((num(base11_10740) * 0.13) * num(blur3_11066)); set(ctx_10712, NM(30), Value(t5601), SITE(3377)); t5601; });
(void)({ const Value t5602 = ctx_10712; invoke(t5602, NM(204), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5603 = ctx_10712; invoke(t5603, NM(119), SITE(3379), nullptr, uint32_t(0)); });
for (Walk t5604(listed({Value(0.34), Value(0.66)})); t5604.next();) { Value q2_11080 = t5604.now();
{
(void)({ const Value t5605 = ctx_10712; ({ const Value t5606[] = {q2_11080, Value(0.0)}; invoke(t5605, NM(326), SITE(3380), t5606, uint32_t(2)); }); });
(void)({ const Value t5607 = ctx_10712; ({ const Value t5608[] = {Value(0.0), Value(0.0), q2_11080, Value(0.0), Value(G.TAU6_678)}; invoke(t5607, NM(275), SITE(3381), t5608, uint32_t(5)); }); });
}
}
(void)({ const double t5609 = ((strong_11065 * 0.34) * num(blur3_11066)); set(ctx_10712, NM(30), Value(t5609), SITE(3382)); t5609; });
(void)({ const Value t5610 = ctx_10712; invoke(t5610, NM(291), SITE(3383), nullptr, uint32_t(0)); });
if (less(blur3_11066, Value(0.99), 0)) {
for (Walk t5611(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t5611.next();) { const Value t5612 = listOf(t5611.now()); Value a3_11081 = element(t5612, 0.0); Value q2_11082 = element(t5612, 1.0);
{
(void)({ const Value t5613 = ctx_10712; invoke(t5613, NM(35), SITE(3384), nullptr, uint32_t(0)); });
(void)({ const Value t5614 = ctx_10712; ({ const Value t5615[] = {Value(((num(a3_11081) * num(dir_10721)) * num(blur3_11066)))}; invoke(t5614, NM(279), SITE(3385), t5615, uint32_t(1)); }); });
(void)({ const double t5617 = ({ double t5616 = (strong_11065 * (1.0 - num(blur3_11066))); (t5616 * num((truthy(a3_11081) ? q2_11082 : Value((1.0 - (0.4 * num(blur3_11066))))))); }); set(ctx_10712, NM(30), Value(t5617), SITE(3386)); t5617; });
(void)({ const Value t5618 = ctx_10712; ({ const Value t5619[] = {element(sp_11063, (fine2_11064 ? 0.0 : 1.0))}; invoke(t5618, NM(291), SITE(3387), t5619, uint32_t(1)); }); });
(void)({ const Value t5620 = ctx_10712; invoke(t5620, NM(40), SITE(3388), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t5623 = P15_10729; !truthy(t5623) ? t5623 : ({ const Value t5622 = ({ const Value t5621 = element(sp_11063, 4.0); !truthy(t5621) ? t5621 : Value(fine2_11064); }); truthy(t5622) ? t5622 : Value(small11_11067); }); }))) {
{
(void)({ const double t5624 = strong_11065; set(ctx_10712, NM(30), Value(t5624), SITE(3389)); t5624; });
(void)({ const Value t5625 = ctx_10712; ({ const Value t5626[] = {element(sp_11063, (fine2_11064 ? 0.0 : 1.0))}; invoke(t5625, NM(291), SITE(3390), t5626, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_11067)) {
{
bool L5_11083 = (small11_11067 == 1.0);
for (Walk t5627((L5_11083 ? listed({listed({Value(0.93), TX(454)}), listed({Value(0.62), TX(421)}), listed({Value(0.5), TX(455)}), listed({Value(0.2), TX(456)})}) : ((small11_11067 == 3.0) ? listed({listed({Value(0.98), TX(457)}), listed({Value(0.8), TX(421)}), listed({Value(0.2), TX(457)})}) : listed({listed({Value(0.95), TX(395)}), listed({Value(0.6), TX(454)})})))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value q2_11084 = element(t5628, 0.0); Value h4_11085 = element(t5628, 1.0);
{
(void)({ const Value t5629 = ctx_10712; invoke(t5629, NM(119), SITE(3391), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = ctx_10712; ({ const Value t5631[] = {Value(0.0), Value(0.0), q2_11084, Value(0.0), Value(G.TAU6_678)}; invoke(t5630, NM(275), SITE(3392), t5631, uint32_t(5)); }); });
(void)({ const Value t5633 = ({ const Value t5632[] = {h4_11085}; call(tone3_10730, undefined, t5632, uint32_t(1)); }); set(ctx_10712, NM(27), t5633, SITE(3393)); t5633; });
(void)({ const Value t5634 = base11_10740; set(ctx_10712, NM(30), t5634, SITE(3394)); t5634; });
(void)({ const Value t5635 = ctx_10712; invoke(t5635, NM(204), SITE(3395), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5639 = ({ const Value t5638 = ({ const Value t5636 = regex(TX(453), ""); ({ const Value t5637[] = {get(w_11052, NM(83), SITE(3396))}; invoke(t5636, NM(72), SITE(3397), t5637, uint32_t(1)); }); }); !truthy(t5638) ? t5638 : P15_10729; }); !truthy(t5639) ? t5639 : Value(fine2_11064); }))) {
(void)({ bool t5640 = equal(get(w_11052, NM(83), SITE(3398)), TX(458)); f346(t5640, l_11061, (num(angle_11060) * num(dir_10721)), blur3_11066, ctx_10712, tone3_10730, base11_10740); });
}
if (truthy(({ const Value t5642 = ({ const bool t5641 = equal(get(w_11052, NM(83), SITE(3399)), TX(452)); !t5641 ? Value(t5641) : P15_10729; }); !truthy(t5642) ? t5642 : Value(fine2_11064); }))) {
{
Value g_11086 = ({ const Value t5643 = ctx_10712; ({ const Value t5644[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t5643, NM(44), SITE(3400), t5644, uint32_t(6)); }); });
(void)({ const Value t5645 = g_11086; ({ const Value t5646[] = {Value(0.0), ({ const Value t5647[] = {TX(459)}; call(tone3_10730, undefined, t5647, uint32_t(1)); })}; invoke(t5645, NM(45), SITE(3401), t5646, uint32_t(2)); }); });
(void)({ const Value t5648 = g_11086; ({ const Value t5649[] = {Value(0.42), ({ const Value t5650[] = {TX(460)}; call(tone3_10730, undefined, t5650, uint32_t(1)); })}; invoke(t5648, NM(45), SITE(3402), t5649, uint32_t(2)); }); });
(void)({ const Value t5651 = g_11086; ({ const Value t5652[] = {Value(0.8), ({ const Value t5653[] = {TX(461)}; call(tone3_10730, undefined, t5653, uint32_t(1)); })}; invoke(t5651, NM(45), SITE(3403), t5652, uint32_t(2)); }); });
(void)({ const Value t5654 = g_11086; ({ const Value t5655[] = {Value(1.0), ({ const Value t5656[] = {TX(455)}; call(tone3_10730, undefined, t5656, uint32_t(1)); })}; invoke(t5654, NM(45), SITE(3404), t5655, uint32_t(2)); }); });
(void)({ const Value t5657 = base11_10740; set(ctx_10712, NM(30), t5657, SITE(3405)); t5657; });
(void)({ const Value t5658 = g_11086; set(ctx_10712, NM(27), t5658, SITE(3406)); t5658; });
(void)({ const Value t5659 = ctx_10712; invoke(t5659, NM(119), SITE(3407), nullptr, uint32_t(0)); });
(void)({ const Value t5660 = ctx_10712; ({ const Value t5661[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU6_678)}; invoke(t5660, NM(275), SITE(3408), t5661, uint32_t(5)); }); });
(void)({ const Value t5662 = ctx_10712; invoke(t5662, NM(204), SITE(3409), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = TX(430); set(ctx_10712, NM(289), t5663, SITE(3410)); t5663; });
(void)({ const double t5664 = (0.8 * l_11061); set(ctx_10712, NM(290), Value(t5664), SITE(3411)); t5664; });
(void)({ const Value t5665 = ctx_10712; invoke(t5665, NM(291), SITE(3412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5666 = ctx_10712; invoke(t5666, NM(40), SITE(3413), nullptr, uint32_t(0)); });
return undefined;
}
Value w351(const Call& c) { (void)c; const Value o_10717 = c.fn->held_()[0]; const Value ctx_10712 = c.fn->held_()[1]; const Value roll5_10739 = c.fn->held_()[2]; const Value dir_10721 = c.fn->held_()[3]; const Value p_10720 = c.fn->held_()[4]; const Value lv_10725 = c.fn->held_()[5]; const double W9_10737 = num(c.fn->held_()[6]); const double u_10738 = num(c.fn->held_()[7]); const Value base11_10740 = c.fn->held_()[8]; const Value P15_10729 = c.fn->held_()[9]; const Value rubber2_10752 = c.fn->held_()[10]; const Value ink2_10731 = c.fn->held_()[11]; const Value tone3_10730 = c.fn->held_()[12]; const double fin2_10727 = num(c.fn->held_()[13]); const Value a2_10718 = c.fn->held_()[14]; const bool bare6_10728 = truthy(c.fn->held_()[15]); const bool tiny_10736 = truthy(c.fn->held_()[16]); return Value(f351(c[0], c[1], o_10717, ctx_10712, roll5_10739, dir_10721, p_10720, lv_10725, W9_10737, u_10738, base11_10740, P15_10729, rubber2_10752, ink2_10731, tone3_10730, fin2_10727, a2_10718, bare6_10728, tiny_10736)); }
// V5 37329
Value f376(Value a2_11231, Value b_11232, double s2_11228, double y_11229) { 
return glue({TX(89), Value((num(a2_11231) * s2_11228)), TX(1), Value((y_11229 + 2.4)), TX(481), Value(((less(b_11232, a2_11231, 1) ? 2.4 : (-2.4)) * s2_11228)), TX(482), Value(((num(b_11232) - (less(b_11232, a2_11231, 1) ? 2.4 : (-2.4))) * s2_11228)), TX(1), Value(y_11229), TX(483), Value(((less(b_11232, a2_11231, 1) ? 2.4 : (-2.4)) * s2_11228)), TX(484), Value(((less(b_11232, a2_11231, 1) ? 2.4 : (-2.4)) * s2_11228)), TX(485), Value(((num(b_11232) - 1.0) * s2_11228)), TX(1), Value((y_11229 + 14.0)), TX(69), Value((num(add(a2_11231, Value(1.0))) * s2_11228)), TX(1), Value((y_11229 + 14.0)), TX(91)});
}
// function 37970
Value w399(const Call& c) { (void)c;   const double X_11384 = num(c.fn->held_()[0]);  Value q2_11394 = c[0]; 
return Value((std::fabs((num(get(q2_11394, NM(103), SITE(3732))) - X_11384)) < 200.0));
}
// r 39987
Value w515(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_12172 = c.fn->held_()[0]; Box* g_12175 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_12190 = c[0]; 
return ({ const Value t7314[] = {sd_12172, add(Value(1651.0), q2_12190), g_12175->v}; call(G.hash_268, undefined, t7314, uint32_t(3)); });
}
// driftOf 40234
Value f520(Value K2_12214) { Globals& G = *now_; 
if (!truthy(get(K2_12214, NM(500), SITE(4586)))) {
return Value(0.0);
}
Value d_12215 = ({ const Value t7349 = G.DRIFT_1184; ({ const Value t7350[] = {get(K2_12214, NM(500), SITE(4587))}; invoke(t7349, NM(75), SITE(4588), t7350, uint32_t(1)); }); });
if (!truthy(d_12215)) {
(void)({ const Value t7351 = G.DRIFT_1184; ({ const Value t7352[] = {get(K2_12214, NM(500), SITE(4589)), (d_12215 = made(SHAPE(77), {get(K2_12214, NM(502), SITE(4590)), Value(0.0)}))}; invoke(t7351, NM(76), SITE(4591), t7352, uint32_t(2)); }); });
}
if (({ Value t7353 = get(K2_12214, NM(502), SITE(4592)); !equal(t7353, get(d_12215, NM(174), SITE(4593))); })) {
{
(void)({ const Value t7354 = d_12215; const Value t7356 = get(t7354, NM(7), SITE(4594)); const double t7357 = (num(t7356) - ({ double t7361 = (num(({ const Value t7358 = get(get(K2_12214, NM(501), SITE(4595)), NM(578), SITE(4596)); truthy(t7358) ? t7358 : Value(0.0); })) * 0.22); (t7361 * num(({ const Value t7359[] = {Value(({ Value t7360 = get(K2_12214, NM(502), SITE(4597)); (num(t7360) - num(get(d_12215, NM(174), SITE(4598)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t7359, uint32_t(3)); }))); })); set(t7354, NM(7), Value(t7357), SITE(4599)); t7357; });
(void)({ Value t7363 = d_12215; ({ const Value t7362 = get(K2_12214, NM(502), SITE(4600)); set(t7363, NM(174), t7362, SITE(4601)); t7362; }); });
}
}
return get(d_12215, NM(7), SITE(4602));
}
// function 40386
Value w534(const Call& c) { Globals& G = *now_; (void)c;   const Value u_12402 = c.fn->held_()[0]; const Value b_12323 = c.fn->held_()[1]; const Value c2_12324 = c.fn->held_()[2];  Value p_12403 = c[0]; Value i_12404 = c[1]; 
Value y_12405 = ({ Value t7724 = ({ const Value t7721[] = {element(p_12403, 3.0), element(p_12403, 1.0), u_12402}; call(G.mix3_265, undefined, t7721, uint32_t(3)); }); add(t7724, Value((1.2 * num(({ const Value t7722[] = {get(b_12323, NM(495), SITE(4859)), Value(3110.0), Value(({ Value t7723 = element(p_12403, 4.0); (num(t7723) / (num(get(b_12323, NM(450), SITE(4860))) * 0.3)); }))}; call(G.noise_269, undefined, t7722, uint32_t(3)); }))))); }); Value x_12406 = ({ const Value t7725[] = {element(p_12403, 2.0), element(p_12403, 0.0), u_12402}; call(G.mix3_265, undefined, t7725, uint32_t(3)); });
(void)({ const Value t7726 = c2_12324; const Value t7727 = element(t7726, (truthy(i_12404) ? TX(257) : TX(258))); ({ const Value t7728[] = {x_12406, y_12405}; call(t7727, t7726, t7728, uint32_t(2)); }); });
return undefined;
}
// function 48958
Value w727(const Call& c) { (void)c;   const Value c2_13492 = c.fn->held_()[0]; const Value put7_13538 = c.fn->held_()[1]; const Value items_13535 = c.fn->held_()[2]; Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_13785 = c[0]; Value i_13786 = c[1]; 
if (truthy(({ const Value t10636 = i_13786; truthy(t10636) ? t10636 : Value(({ Value t10635 = get(f754(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423), NM(199), SITE(6596)); !equal(t10635, get(c2_13492, NM(199), SITE(6597))); })); }))) {
(void)({ Value t10638 = ({ Value t10637 = get(l_13785, NM(7), SITE(6598)); add(t10637, Value((truthy(i_13786) ? 0.0 : 20.0))); }); f689(TX(642), t10638, made(SHAPE(119), {get(l_13785, NM(296), SITE(6599))}), c2_13492, items_13535); });
}
return undefined;
}
// chapter2 48989
Value f782(double id_13940, Box* chapters_13435, Box* build9_13459) { 
return f741(chapters_13435->v, Value(id_13940), build9_13459->v, 40.0);
}
// trip 49546
Value f838(Value o_14267, double m3_14268, Value acc_14269, double top3_14270) { 
Value k_14271 = get(o_14267, NM(793), SITE(7150));
if (truthy(({ const Value t11302 = ({ const Value t11301 = ({ const Value t11300 = ({ const Value t11299 = ({ const Value t11297 = ({ const Value t11295 = k_14271; !truthy(t11295) ? t11295 : Value(({ Value t11294 = get(k_14271, NM(7), SITE(7151)); equal(t11294, get(o_14267, NM(81), SITE(7152))); })); }); !truthy(t11297) ? t11297 : Value(({ Value t11296 = get(k_14271, NM(789), SITE(7153)); equal(t11296, get(o_14267, NM(786), SITE(7154))); })); }); !truthy(t11299) ? t11299 : Value(({ Value t11298 = get(k_14271, NM(116), SITE(7155)); equal(t11298, get(o_14267, NM(787), SITE(7156))); })); }); !truthy(t11300) ? t11300 : Value(equal(get(k_14271, NM(302), SITE(7157)), Value(m3_14268))); }); !truthy(t11301) ? t11301 : Value(equal(get(k_14271, NM(60), SITE(7158)), acc_14269)); }); !truthy(t11302) ? t11302 : Value(equal(get(k_14271, NM(13), SITE(7159)), Value(top3_14270))); }))) {
return get(k_14271, NM(794), SITE(7160));
}
Value C7_14272 = f835((({ Value t11303 = get(o_14267, NM(787), SITE(7163)); equal(t11303, ({ 0.0; undefined; })); }) ? made(SHAPE(130), {get(o_14267, NM(152), SITE(7161)), get(o_14267, NM(786), SITE(7162)), Value(0.0), Value(0.0)}) : o_14267), m3_14268, acc_14269, top3_14270, Value(2.0));
(void)({ const Value t11304 = made(SHAPE(131), {get(o_14267, NM(81), SITE(7164)), get(o_14267, NM(786), SITE(7165)), get(o_14267, NM(787), SITE(7166)), Value(m3_14268), acc_14269, Value(top3_14270), C7_14272}); set(o_14267, NM(793), t11304, SITE(7167)); t11304; });
return C7_14272;
}
// spraygun 57590
Value w1038(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3]; const Value it_15330 = c.fn->held_()[4]; const Value line10_15321 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7];   
(void)({ Value t14197 = listed({listed({Value((num(x_15328) - 0.02)), Value((num(y_15329) - 0.09))}), listed({add(x_15328, Value(0.015)), add(y_15329, Value(0.015))})}); f964(t14197, 0.034, ({ const Value t14196[] = {TX(854)}; call(tint4_15320, undefined, t14196, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ double t14199 = (num(x_15328) - 0.035); Value t14200 = add(y_15329, Value(0.005)); f963(Value(t14199), t14200, 0.125, 0.034, ({ const Value t14198[] = {TX(852)}; call(tint4_15320, undefined, t14198, uint32_t(1)); }), undefined, area6_15323); });
(void)({ Value t14202 = listed({listed({add(x_15328, Value(0.09)), add(y_15329, Value(0.022))}), listed({add(x_15328, Value(0.115)), add(y_15329, Value(0.022))})}); f964(t14202, 0.046, ({ const Value t14201[] = {TX(875)}; call(tint4_15320, undefined, t14201, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14204 = listed({listed({add(x_15328, Value(0.045)), add(y_15329, Value(0.035))}), listed({add(x_15328, Value(0.045)), add(y_15329, Value(0.06))})}); f964(t14204, 0.022, ({ const Value t14203[] = {TX(854)}; call(tint4_15320, undefined, t14203, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14205[] = {listed({listed({add(x_15328, Value(0.02)), add(y_15329, Value(0.058))}), listed({add(x_15328, Value(0.07)), add(y_15329, Value(0.058))}), listed({add(x_15328, Value(0.095)), add(y_15329, Value(0.1))}), listed({add(x_15328, Value(0.095)), add(y_15329, Value(0.17))}), listed({Value((num(x_15328) - 0.005)), add(y_15329, Value(0.17))}), listed({Value((num(x_15328) - 0.005)), add(y_15329, Value(0.1))})}), it_15330}; call(area6_15323, undefined, t14205, uint32_t(2)); });
(void)({ double t14207 = (num(x_15328) - 0.01); Value t14208 = add(y_15329, Value(0.165)); f963(Value(t14207), t14208, 0.11, 0.016, ({ const Value t14206[] = {TX(514)}; call(tint4_15320, undefined, t14206, uint32_t(1)); }), Value(false), area6_15323); });
return undefined;
}
// function 63548
Value w1319(const Call& c) { (void)c;     Value v_17284 = c[0]; 
return Value((num(v_17284) * 0.75));
}
// function 64019
Value w1354(const Call& c) { (void)c;     Value a2_17399 = c[0]; 
return Value(({ const double t20784 = (-1.0); set(a2_17399, NM(370), Value(t20784), SITE(13125)); t20784; }));
}
// function 64401
static Sleeper g1423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17531 = c[0]; 
Value a2_17532 = ({ const Value t21562 = S44_17531; ({ const Value t21563[] = {TX(1342), TX(13)}; invoke(t21562, NM(1129), SITE(13652), t21563, uint32_t(2)); }); }); Value b_17533 = ({ const Value t21564 = S44_17531; ({ const Value t21565[] = {({ const Value t21566 = S44_17531; ({ const Value t21567[] = {TX(1399), TX(1168), TX(1119)}; invoke(t21566, NM(1128), SITE(13653), t21567, uint32_t(3)); }); }), TX(13)}; invoke(t21564, NM(1129), SITE(13654), t21565, uint32_t(2)); }); });
(void)({ const Value t21568 = b_17533; const Value t21570 = get(t21568, NM(7), SITE(13655)); const double t21571 = (num(t21570) - 0.8); set(t21568, NM(7), Value(t21571), SITE(13656)); t21571; });
(void)(co_await Each{({ const Value t21572 = S44_17531; ({ const Value t21573[] = {({ const Value t21574 = a2_17532; ({ const Value t21575[] = {Value((num(get(S44_17531, NM(7), SITE(13657))) - 0.4)), get(S44_17531, NM(493), SITE(13658))}; invoke(t21574, NM(1127), SITE(13659), t21575, uint32_t(2)); }); }), ({ const Value t21576 = b_17533; ({ const Value t21577[] = {add(get(S44_17531, NM(7), SITE(13660)), Value(0.3)), get(S44_17531, NM(493), SITE(13661))}; invoke(t21576, NM(1127), SITE(13662), t21577, uint32_t(2)); }); })}; invoke(t21572, NM(292), SITE(13663), t21573, uint32_t(2)); }); })});
(void)({ const double t21578 = 1.0; set(a2_17532, NM(370), Value(t21578), SITE(13664)); t21578; });
(void)({ const double t21579 = 1.0; set(b_17533, NM(370), Value(t21579), SITE(13665)); t21579; });
(void)(co_await Each{({ const Value t21580 = S44_17531; ({ const Value t21581[] = {({ const Value t21582 = a2_17532; ({ const Value t21583[] = {TX(1138), Value(6.0)}; invoke(t21582, NM(1131), SITE(13666), t21583, uint32_t(2)); }); }), ({ const Value t21584 = b_17533; ({ const Value t21585[] = {TX(1237), Value(6.0)}; invoke(t21584, NM(1131), SITE(13667), t21585, uint32_t(2)); }); })}; invoke(t21580, NM(292), SITE(13668), t21581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21586 = S44_17531; ({ const Value t21587[] = {({ const Value t21588 = b_17533; ({ const Value t21589[] = {TX(1470), Value(2.0)}; invoke(t21588, NM(1131), SITE(13669), t21589, uint32_t(2)); }); }), ({ const Value t21590 = a2_17532; ({ const Value t21591[] = {TX(1179), Value(2.0)}; invoke(t21590, NM(1131), SITE(13670), t21591, uint32_t(2)); }); })}; invoke(t21586, NM(292), SITE(13671), t21587, uint32_t(2)); }); })});
(void)({ const Value t21592 = S44_17531; ({ const Value t21593[] = {TX(1470), Value((-18.0)), b_17533}; invoke(t21592, NM(1113), SITE(13672), t21593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21594 = S44_17531; ({ const Value t21595[] = {({ const Value t21596 = a2_17532; ({ const Value t21597[] = {Value(1.0)}; invoke(t21596, NM(143), SITE(13673), t21597, uint32_t(1)); }); }), ({ const Value t21598 = b_17533; ({ const Value t21599[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t21598, NM(143), SITE(13674), t21599, uint32_t(2)); }); })}; invoke(t21594, NM(292), SITE(13675), t21595, uint32_t(2)); }); })});
co_return undefined;
}
Value w1423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64633
Value w1466(const Call& c) { (void)c;   const Value S44_17614 = c.fn->held_()[0];  Value d_17620 = c[0]; 
return ({ const Value t22089 = Value(function(w1467, "", 0, {d_17620, S44_17614}, 0)); call(t22089, undefined, nullptr, uint32_t(0)); });
}
// function 64633
static Sleeper g1467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17620 = c.fn->held_()[0]; const Value S44_17614 = c.fn->held_()[1];  
(void)({ const double t22090 = 1.0; set(d_17620, NM(990), Value(t22090), SITE(14035)); t22090; });
(void)(co_await Each{({ const Value t22091 = S44_17614; ({ const Value t22092[] = {({ const Value t22093 = S44_17614; ({ const Value t22094[] = {Value(3.0), Value(5.0)}; invoke(t22093, NM(126), SITE(14036), t22094, uint32_t(2)); }); })}; invoke(t22091, NM(1069), SITE(14037), t22092, uint32_t(1)); }); })});
(void)({ const double t22095 = 0.0; set(d_17620, NM(990), Value(t22095), SITE(14038)); t22095; });
co_return undefined;
}
Value w1467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65041
Value w1531(const Call& c) { (void)c;     Value a2_17759 = c[0]; 
return Value(({ const Value t23040 = a2_17759; const Value t23042 = get(t23040, NM(7), SITE(14633)); const double t23043 = (num(t23042) - 1.6); set(t23040, NM(7), Value(t23043), SITE(14634)); t23043; }));
}
// function 65443
Value w1584(const Call& c) { (void)c;     Value a2_17889 = c[0]; Value i_17890 = c[1]; 
return ({ const Value t24067 = a2_17889; ({ const Value t24068[] = {(truthy(i_17890) ? TX(1396) : TX(499)), Value(2.0), made(SHAPE(272), {Value((truthy(i_17890) ? (-1.0) : 1.0))})}; invoke(t24067, NM(1131), SITE(15331), t24068, uint32_t(3)); }); });
}
// function 65680
static Sleeper g1606(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17933 = c[0]; 
Value a2_17934 = ({ const Value t24347 = S44_17933; ({ const Value t24348[] = {TX(1165), TX(13)}; invoke(t24347, NM(1129), SITE(15545), t24348, uint32_t(2)); }); }); Value D11_17935 = ({ const Value t24349[] = {S44_17933}; call(G.door_2135, undefined, t24349, uint32_t(1)); });
(void)(co_await Each{({ const Value t24350 = a2_17934; ({ const Value t24351[] = {Value(16.0), made(SHAPE(328), {Value(false)})}; invoke(t24350, NM(636), SITE(15546), t24351, uint32_t(2)); }); })});
(void)({ const double t24352 = 1.0; set(a2_17934, NM(508), Value(t24352), SITE(15547)); t24352; });
(void)(co_await Each{({ const Value t24353 = a2_17934; ({ const Value t24354[] = {D11_17935, get(G.Z_2151, NM(496), SITE(15548)), made(SHAPE(281), {Value(true)})}; invoke(t24353, NM(1127), SITE(15549), t24354, uint32_t(3)); }); })});
(void)({ const Value t24355 = S44_17933; ({ const Value t24356[] = {TX(1592), Value((-20.0)), a2_17934}; invoke(t24355, NM(1113), SITE(15550), t24356, uint32_t(3)); }); });
Value b_17936 = ({ const Value t24357 = S44_17933; ({ const Value t24358[] = {TX(1363), TX(78)}; invoke(t24357, NM(1129), SITE(15551), t24358, uint32_t(2)); }); });
(void)({ const Value t24359 = TX(1077); set(b_17936, NM(84), t24359, SITE(15552)); t24359; });
(void)({ const Value t24360 = S44_17933; ({ const Value t24361[] = {TX(1506), Value((-8.0)), b_17936}; invoke(t24360, NM(1113), SITE(15553), t24361, uint32_t(3)); }); });
{ Box* i_17937 = box(Value(0.0));
for (bool t24362 = false;; t24362 = true) { if (t24362) { i_17937 = box(i_17937->v); (i_17937->v = Value((num(i_17937->v) + 1.0)));
 } if (!less(i_17937->v, Value(3.0), 0)) break;
{
Value x_17938 = add(D11_17935, Value((truthy(double(i32(num(i_17937->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t24363 = S44_17933; ({ const Value t24364[] = {({ const Value t24365 = a2_17934; ({ const Value t24366[] = {x_17938, get(G.Z_2151, NM(496), SITE(15554)), made(SHAPE(281), {Value(true)})}; invoke(t24365, NM(1127), SITE(15555), t24366, uint32_t(3)); }); }), ({ const Value t24367 = Value(function(w1607, "", 0, {S44_17933, b_17936, x_17938, Value(reinterpret_cast<uint64_t>(i_17937), 0)}, 0)); call(t24367, undefined, nullptr, uint32_t(0)); })}; invoke(t24363, NM(292), SITE(15556), t24364, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t24368 = S44_17933; ({ const Value t24369[] = {Value(0.5)}; invoke(t24368, NM(124), SITE(15557), t24369, uint32_t(1)); }); }))) {
{
(void)({ const Value t24370 = S44_17933; ({ const Value t24371[] = {TX(1421), Value((-12.0)), a2_17934}; invoke(t24370, NM(1113), SITE(15558), t24371, uint32_t(3)); }); });
(void)({ const double t24372 = 0.0; set(a2_17934, NM(508), Value(t24372), SITE(15559)); t24372; });
(void)({ const Value t24373 = S44_17933; ({ const Value t24374[] = {TX(1140), add(get(a2_17934, NM(7), SITE(15560)), Value(0.4)), get(G.Z_2151, NM(496), SITE(15561)), Value(60.0)}; invoke(t24373, NM(1140), SITE(15562), t24374, uint32_t(4)); }); });
(void)({ const Value t24375 = S44_17933; ({ const Value t24376[] = {TX(1140), add(get(a2_17934, NM(7), SITE(15563)), Value(0.7)), get(G.Z_2151, NM(496), SITE(15564)), Value(60.0)}; invoke(t24375, NM(1140), SITE(15565), t24376, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24377 = a2_17934; ({ const Value t24378[] = {TX(1459), Value(1.6)}; invoke(t24377, NM(1131), SITE(15566), t24378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24379 = S44_17933; ({ const Value t24380[] = {({ const Value t24381 = a2_17934; ({ const Value t24382[] = {TX(286), Value(3.0)}; invoke(t24381, NM(1131), SITE(15567), t24382, uint32_t(2)); }); }), ({ const Value t24383 = b_17936; ({ const Value t24384[] = {TX(1209), Value(3.0)}; invoke(t24383, NM(1131), SITE(15568), t24384, uint32_t(2)); }); })}; invoke(t24379, NM(292), SITE(15569), t24380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24385 = a2_17934; ({ const Value t24386[] = {TX(1512), Value(3.0)}; invoke(t24385, NM(1131), SITE(15570), t24386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24387 = b_17936; ({ const Value t24388[] = {TX(925), Value(1.6)}; invoke(t24387, NM(1131), SITE(15571), t24388, uint32_t(2)); }); })});
(void)({ const Value t24389 = S44_17933; ({ const Value t24390[] = {({ const Value t24391 = a2_17934; invoke(t24391, NM(715), SITE(15572), nullptr, uint32_t(0)); })}; invoke(t24389, NM(453), SITE(15573), t24390, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24392 = b_17936; invoke(t24392, NM(715), SITE(15574), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t24393 = a2_17934; ({ const Value t24394[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24393, NM(143), SITE(15575), t24394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24395 = b_17936; ({ const Value t24396[] = {TX(1494), Value(3.0)}; invoke(t24395, NM(1131), SITE(15576), t24396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24397 = b_17936; ({ const Value t24398[] = {TX(1379), Value(2.4)}; invoke(t24397, NM(1131), SITE(15577), t24398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24399 = b_17936; invoke(t24399, NM(715), SITE(15578), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1606(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1606(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66724
static Sleeper g1729(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18231 = c.fn->held_()[0]; const Value o_18235 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26535 = S44_18231; ({ const Value t26536[] = {Value(9.0)}; invoke(t26535, NM(1069), SITE(16994), t26536, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26537 = o_18235; ({ const Value t26538[] = {Value((num(get(S44_18231, NM(7), SITE(16995))) - 1.2)), get(S44_18231, NM(493), SITE(16996))}; invoke(t26537, NM(1127), SITE(16997), t26538, uint32_t(2)); }); })});
(void)({ const double t26539 = 1.0; set(o_18235, NM(370), Value(t26539), SITE(16998)); t26539; });
(void)(co_await Each{({ const Value t26540 = o_18235; ({ const Value t26541[] = {TX(1209), Value(5.0)}; invoke(t26540, NM(1131), SITE(16999), t26541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26542 = o_18235; ({ const Value t26543[] = {TX(1261), Value(2.0)}; invoke(t26542, NM(1131), SITE(17000), t26543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26544 = o_18235; ({ const Value t26545[] = {Value((-1.0))}; invoke(t26544, NM(143), SITE(17001), t26545, uint32_t(1)); }); })});
co_return undefined;
}
Value w1729(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1729(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67133
static Sleeper g1764(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18372 = c[0]; 
Value a2_18373 = ({ const Value t27363 = S44_18372; ({ const Value t27364[] = {TX(1131), ({ const Value t27365 = S44_18372; ({ const Value t27366[] = {TX(13), TX(9)}; invoke(t27365, NM(1128), SITE(17539), t27366, uint32_t(2)); }); })}; invoke(t27363, NM(1129), SITE(17540), t27364, uint32_t(2)); }); });
(void)({ const Value t27367 = ({ 0.0; undefined; }); set(a2_18373, NM(84), t27367, SITE(17541)); t27367; });
(void)(co_await Each{({ const Value t27368 = a2_18373; ({ const Value t27369[] = {({ Value t27372 = get(G.WC_2107, NM(1073), SITE(17542)); add(t27372, Value((num(({ const Value t27370 = S44_18372; ({ const Value t27371[] = {Value((-1.0)), Value(1.0)}; invoke(t27370, NM(1128), SITE(17543), t27371, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_2145}; invoke(t27368, NM(1127), SITE(17544), t27369, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27373[] = {S44_18372, a2_18373}; call(G.toilet_7485, undefined, t27373, uint32_t(2)); })});
if (truthy(({ const Value t27374 = S44_18372; ({ const Value t27375[] = {Value(0.4)}; invoke(t27374, NM(124), SITE(17545), t27375, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27376 = a2_18373; ({ const Value t27377[] = {TX(1178), Value(3.0)}; invoke(t27376, NM(1131), SITE(17546), t27377, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27378 = a2_18373; ({ const Value t27379[] = {Value(0.0), G.slow2_2145}; invoke(t27378, NM(143), SITE(17547), t27379, uint32_t(2)); }); })});
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68961
static Sleeper g1856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18649 = c[0]; 
Value a2_18650 = ({ const Value t29085 = S44_18649; ({ const Value t29086[] = {TX(1363), TX(13)}; invoke(t29085, NM(1129), SITE(18647), t29086, uint32_t(2)); }); }); Value b_18651 = ({ const Value t29087 = S44_18649; ({ const Value t29088[] = {TX(1566), add(get(S44_18649, NM(7), SITE(18648)), Value(0.5)), get(S44_18649, NM(493), SITE(18649)), made(SHAPE(279), {({ const Value t29089 = S44_18649; ({ const Value t29090[] = {TX(1772), TX(1283), TX(1773)}; invoke(t29089, NM(1128), SITE(18650), t29090, uint32_t(3)); }); })})}; invoke(t29087, NM(411), SITE(18651), t29088, uint32_t(4)); }); }); Value k_18652 = ({ const Value t29091 = S44_18649; ({ const Value t29092[] = {TX(1436), Value((num(get(S44_18649, NM(7), SITE(18652))) - 0.5)), add(get(S44_18649, NM(493), SITE(18653)), Value(0.03))}; invoke(t29091, NM(411), SITE(18654), t29092, uint32_t(3)); }); });
(void)({ const Value t29093 = TX(1774); set(a2_18650, NM(891), t29093, SITE(18655)); t29093; });
(void)(co_await Each{({ const Value t29094 = a2_18650; ({ const Value t29095[] = {get(S44_18649, NM(7), SITE(18656)), get(S44_18649, NM(493), SITE(18657))}; invoke(t29094, NM(1127), SITE(18658), t29095, uint32_t(2)); }); })});
(void)({ const double t29096 = 1.0; set(a2_18650, NM(370), Value(t29096), SITE(18659)); t29096; });
(void)(co_await Each{({ const Value t29097 = a2_18650; ({ const Value t29098[] = {TX(804), ({ const Value t29099 = S44_18649; ({ const Value t29100[] = {Value(4.0), Value(7.0)}; invoke(t29099, NM(126), SITE(18660), t29100, uint32_t(2)); }); })}; invoke(t29097, NM(1131), SITE(18661), t29098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29101 = a2_18650; ({ const Value t29102[] = {TX(1235), ({ const Value t29103 = S44_18649; ({ const Value t29104[] = {Value(5.0), Value(9.0)}; invoke(t29103, NM(126), SITE(18662), t29104, uint32_t(2)); }); })}; invoke(t29101, NM(1131), SITE(18663), t29102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29105 = a2_18650; ({ const Value t29106[] = {TX(117), ({ const Value t29107 = S44_18649; ({ const Value t29108[] = {Value(3.0), Value(6.0)}; invoke(t29107, NM(126), SITE(18664), t29108, uint32_t(2)); }); })}; invoke(t29105, NM(1131), SITE(18665), t29106, uint32_t(2)); }); })});
if (truthy(({ const Value t29109 = S44_18649; ({ const Value t29110[] = {Value(0.6)}; invoke(t29109, NM(124), SITE(18666), t29110, uint32_t(1)); }); }))) {
{
Value c2_18653 = ({ const Value t29111 = S44_18649; ({ const Value t29112[] = {TX(1399), TX(9)}; invoke(t29111, NM(1129), SITE(18667), t29112, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29113 = c2_18653; ({ const Value t29114[] = {add(get(S44_18649, NM(7), SITE(18668)), Value(1.3)), get(S44_18649, NM(493), SITE(18669))}; invoke(t29113, NM(1127), SITE(18670), t29114, uint32_t(2)); }); })});
(void)({ const double t29115 = (-1.0); set(c2_18653, NM(370), Value(t29115), SITE(18671)); t29115; });
(void)(co_await Each{({ const Value t29116 = S44_18649; ({ const Value t29117[] = {({ const Value t29118 = c2_18653; ({ const Value t29119[] = {TX(925), Value(2.0)}; invoke(t29118, NM(1131), SITE(18672), t29119, uint32_t(2)); }); }), ({ const Value t29120 = a2_18650; ({ const Value t29121[] = {TX(497), Value(3.0)}; invoke(t29120, NM(1131), SITE(18673), t29121, uint32_t(2)); }); })}; invoke(t29116, NM(292), SITE(18674), t29117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29122 = S44_18649; ({ const Value t29123[] = {({ const Value t29124 = c2_18653; ({ const Value t29125[] = {TX(117), Value(4.0)}; invoke(t29124, NM(1131), SITE(18675), t29125, uint32_t(2)); }); }), ({ const Value t29126 = a2_18650; ({ const Value t29127[] = {TX(1209), Value(4.0)}; invoke(t29126, NM(1131), SITE(18676), t29127, uint32_t(2)); }); })}; invoke(t29122, NM(292), SITE(18677), t29123, uint32_t(2)); }); })});
(void)({ const Value t29128 = S44_18649; ({ const Value t29129[] = {({ const Value t29130 = c2_18653; ({ const Value t29131[] = {Value(1.0)}; invoke(t29130, NM(143), SITE(18678), t29131, uint32_t(1)); }); })}; invoke(t29128, NM(453), SITE(18679), t29129, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t29132 = a2_18650; ({ const Value t29133[] = {TX(1129), Value(2.0)}; invoke(t29132, NM(1131), SITE(18680), t29133, uint32_t(2)); }); })});
(void)({ const bool t29134 = true; set(k_18652, NM(1135), Value(t29134), SITE(18681)); t29134; });
(void)({ const double t29135 = 1.0; set(b_18651, NM(1142), Value(t29135), SITE(18682)); t29135; });
(void)({ const bool t29136 = true; set(b_18651, NM(1135), Value(t29136), SITE(18683)); t29136; });
(void)(co_await Each{({ const Value t29137 = a2_18650; ({ const Value t29138[] = {Value((-1.0))}; invoke(t29137, NM(143), SITE(18684), t29138, uint32_t(1)); }); })});
co_return undefined;
}
Value w1856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear2 69359
bool f1908(Value px3_18868, Value pz_18869, double t_18870, Value near15_18845, Value a2_18831) { Globals& G = *now_; 
for (Walk t29800(near15_18845); t29800.next();) { Value n3_18871 = t29800.now();
{
if (truthy(element(n3_18871, 6.0))) {
{
double ex_18875 = ({ Value t29802 = ({ const Value t29801[] = {Value((num(px3_18868) - num(element(n3_18871, 0.0))))}; call(G.abs7_2170, undefined, t29801, uint32_t(1)); }); (num(t29802) - num(element(n3_18871, 2.0))); }); double ez_18876 = ({ Value t29804 = ({ const Value t29803[] = {Value((num(pz_18869) - num(element(n3_18871, 1.0))))}; call(G.abs7_2170, undefined, t29803, uint32_t(1)); }); (num(t29804) - num(element(n3_18871, 3.0))); });
if (((ex_18875 < 0.0) && (ez_18876 < 0.0))) {
{
if ((equal(element(n3_18871, 6.0), Value(2.0)) && ({ Value t29813 = ({ const Value t29805[] = {Value(ex_18875), Value(ez_18876)}; call(G.max8_2172, undefined, t29805, uint32_t(2)); }); less(t29813, Value((num(({ const Value t29806[] = {Value(({ Value t29809 = ({ const Value t29807[] = {Value(({ Value t29808 = get(a2_18831, NM(7), SITE(19159)); (num(t29808) - num(element(n3_18871, 0.0))); }))}; call(G.abs7_2170, undefined, t29807, uint32_t(1)); }); (num(t29809) - num(element(n3_18871, 2.0))); })), Value(({ Value t29812 = ({ const Value t29810[] = {Value(({ Value t29811 = get(a2_18831, NM(493), SITE(19160)); (num(t29811) - num(element(n3_18871, 1.0))); }))}; call(G.abs7_2170, undefined, t29810, uint32_t(1)); }); (num(t29812) - num(element(n3_18871, 3.0))); }))}; call(G.max8_2172, undefined, t29806, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_18872 = ({ Value t29816 = element(n3_18871, 0.0); add(t29816, Value((truthy(element(n3_18871, 5.0)) ? ({ Value t29815 = element(element(n3_18871, 5.0), 0.0); (num(t29815) * num(({ const Value t29814[] = {Value(t_18870), Value(0.8)}; call(G.min8_2171, undefined, t29814, uint32_t(2)); }))); }) : 0.0))); }); Value oz_18873 = ({ Value t29819 = element(n3_18871, 1.0); add(t29819, Value((truthy(element(n3_18871, 5.0)) ? ({ Value t29818 = element(element(n3_18871, 5.0), 1.0); (num(t29818) * num(({ const Value t29817[] = {Value(t_18870), Value(0.8)}; call(G.min8_2171, undefined, t29817, uint32_t(2)); }))); }) : 0.0))); }); Value q2_18874 = ({ const Value t29820[] = {px3_18868, pz_18869, null, ox_18872, oz_18873, element(n3_18871, 2.0), element(n3_18871, 3.0)}; call(G.deep_2183, undefined, t29820, uint32_t(7)); });
if ((less(q2_18874, Value(1.0), 0) && !(less(element(n3_18871, 4.0), Value(1.0), 0) && less(q2_18874, Value((num(element(n3_18871, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// shadow 70482
Value f1914(Value K2_18894, Value x_18895, Value y_18896, double w_18897) { Globals& G = *now_; 
if ((less(get(get(K2_18894, NM(207), SITE(19167)), NM(575), SITE(19168)), Value(0.05), 1) && !truthy(get(K2_18894, NM(1082), SITE(19169))))) {
(void)({ Value t29832 = get(K2_18894, NM(186), SITE(19170)); Value t29833 = ({ const Value t29831[] = {Value(1.1), Value((w_18897 * 0.09))}; call(G.max9_2189, undefined, t29831, uint32_t(2)); }); Value t29834 = Value(function(w1915, "", 1, {K2_18894}, 2)); f430(t29832, x_18895, y_18896, w_18897, t29833, t29834, (0.28 * num(get(get(K2_18894, NM(207), SITE(19171)), NM(575), SITE(19172))))); });
}
return undefined;
}
// function 70483
Value w1915(const Call& c) { (void)c;   const Value K2_18894 = c.fn->held_()[0];  Value a2_18898 = c[0]; 
return ({ const Value t29835 = K2_18894; ({ const Value t29836[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_18898}; invoke(t29835, NM(555), SITE(19173), t29836, uint32_t(2)); }); });
}
// h4 73844
double f1980(double a2_19831, Value b_19832, Value seed2_19817, Value r4_19818, double i_19819, Box* n3_19824) { Globals& G = *now_; 
return (a2_19831 + ({ double t31914 = (num(b_19832) - a2_19831); (t31914 * num(({ const Value t31913[] = {seed2_19817, add(Value(3260.0), get(r4_19818, NM(1283), SITE(20473))), Value(i_19819), (n3_19824->v = Value((num(n3_19824->v) + 1.0)))}; call(G.hash_268, undefined, t31913, uint32_t(4)); }))); }));
}
// function 78405
Value w2040(const Call& c) { (void)c;     const Value t32926 = listOf(c[0]); Value a2_20407 = element(t32926, 0.0); Value b_20408 = element(t32926, 1.0); 
return listed({Value((num(a2_20407) * 1.04)), Value((num(b_20408) * 1.04))});
}
// function 79824
Value w2134(const Call& c) { (void)c;   const Value z_21046 = c.fn->held_()[0]; const Value e_21045 = c.fn->held_()[1];  Value X_21047 = c[0]; 
return Value((num(add(({ const Value t34108[] = {X_21047}; call(z_21046, undefined, t34108, uint32_t(1)); }), e_21045)) - 0.3));
}
// function 83097
Value w2308(const Call& c) { (void)c;   const double lit8_22643 = num(c.fn->held_()[0]);  Value v2_22716 = c[0]; 
return Value((num(v2_22716) * lit8_22643));
}
// at_ 83535
Value f2350(Value u_23043, Value n3_22989, Value E2_22998, Box* land2_22030, Value b_22994, double turn9_23002, Box* f3_22033, Box* dz_22025, Box* WX_22071, Value FRONT4_22162) { 
return (less(u_23043, Value(0.0), 0) ? ({ double t38779 = (num(n3_22989) - 1.0); f2348(Value(t38779), add(Value(1.0), u_23043), E2_22998, n3_22989, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162); }) : (less(u_23043, Value(1.0), 1) ? ({ Value t38780 = add(n3_22989, Value(1.0)); f2348(t38780, Value((num(u_23043) - 1.0)), E2_22998, n3_22989, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162); }) : f2348(n3_22989, u_23043, E2_22998, n3_22989, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162)));
}
Value w2350(const Call& c) { (void)c; const Value n3_22989 = c.fn->held_()[0]; const Value E2_22998 = c.fn->held_()[1]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_22994 = c.fn->held_()[3]; const double turn9_23002 = num(c.fn->held_()[4]); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT4_22162 = c.fn->held_()[8]; return Value(f2350(c[0], n3_22989, E2_22998, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162)); }
// function 86004
Value w2534(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24336 = num(c.fn->held_()[0]); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24332 = c.fn->held_()[2]; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24331 = c.fn->held_()[4]; const double lit__24337 = num(c.fn->held_()[5]); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22015 = c.fn->held_()[8]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24356 = c[0]; 
return ({ const Value t42457[] = {f2531(h5_24356, kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t42457, uint32_t(1)); });
}
// lamped 82490
Value f2619(Value p_24802, Value q2_24803, double k2_24804) { Globals& G = *now_; 
return (truthy(k2_24804) ? ({ const Value t43339[] = {p_24802, ({ const Value t43340[] = {({ const Value t43341[] = {q2_24803}; call(G.hex5_2553, undefined, t43341, uint32_t(1)); }), Value(0.95)}; call(G.lampOn_2081, undefined, t43340, uint32_t(2)); }), Value((0.7 * k2_24804))}; call(G.mixc3_2555, undefined, t43339, uint32_t(3)); }) : p_24802);
}
// draw 82546
Value w2639(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_22094 = c.fn->held_()[0]; const Value st6_22015 = c.fn->held_()[1]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22013 = c.fn->held_()[10]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22014 = c.fn->held_()[12]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t43390[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), rill_22094, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still4_1187, undefined, t43390, uint32_t(4)); });
}
// low9 85139
Value f2665(Value i_24999, Value V5_22152, Value N__22154, Value A3_22153, Box* PX_22048, Box* X0_22148, double dX_22147, Box* PY_22049, Value P15_22151, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { 
Value z_25000 = (less(element(V5_22152, i_24999), Value(1.0), 1) ? element(N__22154, i_24999) : Value((num(element(A3_22153, i_24999)) - 1.0)));
return listed({f2571(add(X0_22148->v, Value((num(i_24999) * dX_22147))), z_25000, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(Value(({ Value t43490 = element(P15_22151, i_24999); (num(t43490) - num((less(element(V5_22152, i_24999), Value(1.0), 1) ? element(V5_22152, i_24999) : Value(0.0)))); })), z_25000, yh_22045, H0_22042, f3_22033, dz_22025))});
}
// T6 99490
Value f3020(double i_27313, Value T_2_27309) { 
return element(T_2_27309, i_27313);
}
// function 99917
Value w3045(const Call& c) { (void)c;     Value q2_27535 = c[0]; 
return add(q2_27535, Value(((250.0 - num(q2_27535)) * 0.35)));
}
// crop 100602
Value f3072(Value d_27688, Value high4_27689) { if (missing(high4_27689)) high4_27689 = Value(0.0); 
(void)(d_27688 = Value(Jmod((Jmod(num(d_27688), 365.0) + 365.0), 365.0)));
Value l_27690 = (truthy(high4_27689) ? listed({listed({Value(142.0), Value(172.0), TX(496)}), listed({Value(172.0), Value(192.0), TX(50)}), listed({Value(192.0), Value(248.0), TX(57)}), listed({Value(248.0), Value(282.0), TX(2180)})}) : listed({listed({Value(12.0), Value(28.0), TX(496)}), listed({Value(28.0), Value(48.0), TX(50)}), listed({Value(48.0), Value(108.0), TX(57)}), listed({Value(108.0), Value(138.0), TX(2180)}), listed({Value(152.0), Value(166.0), TX(496)}), listed({Value(166.0), Value(186.0), TX(50)}), listed({Value(186.0), Value(246.0), TX(57)}), listed({Value(246.0), Value(278.0), TX(2180)}), listed({Value(318.0), Value(365.0), TX(496)})}));
for (Walk t49075(l_27690); t49075.next();) { const Value t49076 = listOf(t49075.now()); Value a2_27691 = element(t49076, 0.0); Value b_27692 = element(t49076, 1.0); Value k_27693 = element(t49076, 2.0);
if ((less(d_27688, a2_27691, 3) && less(d_27688, b_27692, 0))) {
return listed({k_27693, Value(({ double t49077 = (num(d_27688) - num(a2_27691)); (t49077 / (num(b_27692) - num(a2_27691))); }))});
}
}
return listed({TX(2181), Value(0.5)});
}
Value w3072(const Call& c) { (void)c;  return Value(f3072(c[0], c[1])); }
// function 101036
Value w3088(const Call& c) { (void)c;   const Value c2_27771 = c.fn->held_()[0]; const Value x_27766 = c.fn->held_()[1]; const double w_27768 = num(c.fn->held_()[2]); const Value y_27767 = c.fn->held_()[3]; const Value h4_27769 = c.fn->held_()[4]; const Value css12_27773 = c.fn->held_()[5]; const Value mixc18_27774 = c.fn->held_()[6]; const Value L5_27772 = c.fn->held_()[7]; const double hard_27786 = num(c.fn->held_()[8]); const double air_27776 = num(c.fn->held_()[9]);  Value d_27804 = c[0]; Value share9_27805 = c[1]; 
(void)({ const Value t49303 = c2_27771; invoke(t49303, NM(119), SITE(31130), nullptr, uint32_t(0)); });
(void)({ const Value t49304 = c2_27771; ({ const Value t49305[] = {Value((num(x_27766) - ((num(d_27804) * w_27768) * 0.02))), Value((num(y_27767) - (num(h4_27769) * 1.1)))}; invoke(t49304, NM(326), SITE(31131), t49305, uint32_t(2)); }); });
(void)({ const Value t49306 = c2_27771; ({ const Value t49307[] = {Value((num(x_27766) - ((num(d_27804) * w_27768) * 0.1))), Value((num(y_27767) - (num(h4_27769) * 0.6)))}; invoke(t49306, NM(276), SITE(31132), t49307, uint32_t(2)); }); });
(void)({ const Value t49308 = c2_27771; ({ const Value t49309[] = {Value((num(x_27766) - ((num(d_27804) * w_27768) * 0.04))), Value((num(y_27767) - (num(h4_27769) * 0.3)))}; invoke(t49308, NM(276), SITE(31133), t49309, uint32_t(2)); }); });
(void)({ const Value t49310 = c2_27771; ({ const Value t49311[] = {Value((num(x_27766) - ((num(d_27804) * w_27768) * 0.12))), add(y_27767, Value(2.0))}; invoke(t49310, NM(276), SITE(31134), t49311, uint32_t(2)); }); });
(void)({ const Value t49312 = c2_27771; ({ const Value t49313[] = {Value((num(x_27766) - (num(d_27804) * w_27768))), add(y_27767, Value(2.0))}; invoke(t49312, NM(276), SITE(31135), t49313, uint32_t(2)); }); });
(void)({ const Value t49314 = c2_27771; ({ const Value t49315[] = {Value((num(x_27766) - (num(d_27804) * w_27768))), Value((num(y_27767) - (num(h4_27769) * 1.1)))}; invoke(t49314, NM(276), SITE(31136), t49315, uint32_t(2)); }); });
(void)({ const Value t49316 = c2_27771; invoke(t49316, NM(277), SITE(31137), nullptr, uint32_t(0)); });
(void)({ const Value t49319 = ({ const Value t49317[] = {({ const Value t49318[] = {f3085(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc18_27774, L5_27772, air_27776), get(L5_27772, NM(104), SITE(31138)), Value(0.2)}; call(mixc18_27774, undefined, t49318, uint32_t(3)); }), Value((hard_27786 * num(share9_27805)))}; call(css12_27773, undefined, t49317, uint32_t(2)); }); set(c2_27771, NM(27), t49319, SITE(31139)); t49319; });
(void)({ const Value t49320 = c2_27771; invoke(t49320, NM(204), SITE(31140), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 103085
Value f3151(double X_28400, Value K2_28384) { Globals& G = *now_; 
return ({ const Value t50681 = ({ const Value t50678[] = {K2_28384, Value(X_28400)}; call(G.homeAt_1029, undefined, t50678, uint32_t(2)); }); !truthy(t50681) ? t50681 : ({ const Value t50679 = K2_28384; ({ const Value t50680[] = {Value(X_28400), Value(14.0)}; invoke(t50679, NM(598), SITE(31904), t50680, uint32_t(2)); }); }); });
}
// function 111347
Value w3314(const Call& c) { (void)c;   const double a2_29892 = num(c.fn->held_()[0]); const double w_29893 = num(c.fn->held_()[1]); const double y_29912 = num(c.fn->held_()[2]);  Value __29914 = c[0]; Value v_29915 = c[1]; 
return listed({listed({Value(((a2_29892 - 0.5) + ((num(v_29915) * (w_29893 + 1.0)) / 16.0))), Value((y_29912 + 0.1))}), listed({Value(((a2_29892 - 0.5) + ((num(v_29915) * (w_29893 + 1.0)) / 16.0))), Value((y_29912 + 0.95))})});
}
// y 116813
Value f3426(double X_30875, Value K2_30862, Value Q6_30863, double drop4_30866, Value z_30864) { 
return ({ const Value t56038 = K2_30862; ({ const Value t56039[] = {Value((num(({ const Value t56040 = Q6_30863; ({ const Value t56041[] = {Value(X_30875)}; invoke(t56040, NM(640), SITE(34973), t56041, uint32_t(1)); }); })) - drop4_30866)), z_30864}; invoke(t56038, NM(593), SITE(34974), t56039, uint32_t(2)); }); });
}
// function 117349
Value w3484(const Call& c) { (void)c;   const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; Box* e_31223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_31119 = c.fn->held_()[3];   
return ({ double t56869 = (40.0 + (num(e_31223->v) * 0.7)); double t56870 = (3.0 + (num(e_31223->v) * 0.35)); double t56871 = (0.7 * num(busy3_31119)); Value t56872 = add(Value(10.0), e_31223->v); f3447(K2_31112, Q6_31113, t56869, t56870, 34.0, t56871, num(t56872), made(SHAPE(561), {Value(true), Value(0.4), Value(0.0), Value(function(w3485, "look", 1, {}, 2))})); });
}
// function 117454
Value w3504(const Call& c) { (void)c;   const Value K2_31291 = c.fn->held_()[0]; const Value Q6_31292 = c.fn->held_()[1]; const Value U2_31293 = c.fn->held_()[2]; const double X_31298 = num(c.fn->held_()[3]); const Value i_31296 = c.fn->held_()[4];   
return f3510(K2_31291, Q6_31292, U2_31293, Value(X_31298), i_31296);
}
// r4 117810
Value f3537(double n3_31546, Value Q6_31530, Value z_31531, Box* i_31537) { Globals& G = *now_; 
return ({ const Value t57717[] = {get(Q6_31530, NM(492), SITE(35946)), Value((7620.0 + n3_31546)), Value(double(i32(num(z_31531)) | i32(0.0))), i_31537->v}; call(G.hash_268, undefined, t57717, uint32_t(4)); });
}
// door5 121345
Value f3741(double x_33065, double y_33066, Value P15_33041, Value dark5_33052, Value warm16_33054, Value L5_33047, Value K2_33040) { Globals& G = *now_; if (missing(y_33066)) y_33066 = 0.0; 
(void)({ const Value t61033 = P15_33041; ({ const Value t61034[] = {Value((x_33065 - 1.2)), Value(y_33066), Value(2.4), Value(2.9), dark5_33052}; invoke(t61033, NM(476), SITE(38022), t61034, uint32_t(5)); }); });
(void)({ const Value t61035 = P15_33041; ({ const Value t61036[] = {Value((x_33065 - 0.8)), Value((y_33066 + 0.1)), Value(1.6), Value(2.4), warm16_33054}; invoke(t61035, NM(476), SITE(38023), t61036, uint32_t(5)); }); });
if (less(get(L5_33047, NM(65), SITE(38024)), Value(0.02), 1)) {
(void)({ const Value t61037[] = {K2_33040, ({ const Value t61038 = P15_33041; ({ const Value t61039[] = {Value(x_33065)}; invoke(t61038, NM(477), SITE(38025), t61039, uint32_t(1)); }); }), ({ const Value t61040 = P15_33041; ({ const Value t61041[] = {Value((y_33066 + 1.6))}; invoke(t61040, NM(560), SITE(38026), t61041, uint32_t(1)); }); }), Value((3.4 * num(get(P15_33041, NM(302), SITE(38027))))), G.WARM24_3827, Value((0.5 * num(get(L5_33047, NM(65), SITE(38028)))))}; call(G.glow3_3175, undefined, t61037, uint32_t(6)); });
}
return undefined;
}
// hides2 122473
Value f3779(double X_33372, Value PY_33318, Value R22_33342, Value land2_33317, Value n22_33341, Value K2_33303, double dx2_33340, Value z2_33339, Value z_33305, Value p0_33343) { 
return add(({ const Value t61704[] = {({ Value t61707 = get(R22_33342, NM(140), SITE(38424)); element(t61707, ({ const Value t61705 = land2_33317; ({ const Value t61706[] = {n22_33341, get(K2_33303, NM(116), SITE(38425)), Value(Jround((num(f3778(X_33372, K2_33303, z_33305, p0_33343, z2_33339)) / dx2_33340)))}; invoke(t61705, NM(1494), SITE(38426), t61706, uint32_t(3)); }); })); }), z2_33339}; call(PY_33318, undefined, t61704, uint32_t(2)); }), Value(2.0));
}
// put7 122550
Value f3782(double dx__33414, double dy_33415, Value c2_33312, Value l_33394, Value S44_33395, Value K2_33303, Value z_33305) { 
(void)({ const Value t61727 = c2_33312; invoke(t61727, NM(119), SITE(38428), nullptr, uint32_t(0)); });
{ double e_33416 = 0.0;
for (; ({ double t61729 = e_33416; less(Value(t61729), lengthOf(l_33394, SITE(38429)), 0); }); (void)(e_33416 = (e_33416 + 6.0))) {
{
Value sh4_33417 = element(S44_33395, double(i32(({ Value t61730 = element(l_33394, (e_33416 + 3.0)); (num(t61730) * num(lengthOf(S44_33395, SITE(38430)))); })) | i32(0.0))); Value T6_33418 = element(l_33394, (e_33416 + 2.0));
(void)({ const Value t61731 = K2_33303; ({ const Value t61732[] = {c2_33312, (less(z_33305, Value(200.0), 1) ? ({ const Value t61734 = sh4_33417; Value t61733 = get(t61734, NM(92), SITE(38431)); if (!truthy(t61733)) { t61733 = f35(sh4_33417, Value(true)); set(t61734, NM(92), t61733, SITE(38432)); } t61733; }) : ({ const Value t61736 = sh4_33417; Value t61735 = get(t61736, NM(424), SITE(38433)); if (!truthy(t61735)) { t61735 = f35(sh4_33417, undefined); set(t61736, NM(424), t61735, SITE(38434)); } t61735; })), ({ Value t61737 = element(l_33394, e_33416); add(t61737, Value((dx__33414 * num(T6_33418)))); }), ({ Value t61738 = element(l_33394, (e_33416 + 1.0)); add(t61738, Value((dy_33415 * num(T6_33418)))); }), T6_33418}; invoke(t61731, NM(562), SITE(38435), t61732, uint32_t(5)); }); });
}
} }
(void)({ const Value t61739 = c2_33312; invoke(t61739, NM(204), SITE(38436), nullptr, uint32_t(0)); });
return undefined;
}
// function 122631
Value w3789(const Call& c) { (void)c;   const double G22_33453 = num(c.fn->held_()[0]); const Value s2_33464 = c.fn->held_()[1];  Value p_33477 = c[0]; Value q2_33478 = c[1]; 
return Value(({ double t61823 = std::fabs(((num(add(q2_33478, Value(0.5))) * G22_33453) - num(s2_33464))); (t61823 - std::fabs(((num(add(p_33477, Value(0.5))) * G22_33453) - num(s2_33464)))); }));
}
// wetlight 123744
Value f3900(Value K2_34272) { Globals& G = *now_; 
Value l_34273 = get(K2_34272, NM(1765), SITE(39486)); const Value t63833 = K2_34272; needObject(t63833); Value c2_34274 = get(t63833, NM(186), SITE(39487)); Value L5_34275 = get(t63833, NM(207), SITE(39488)); Value PX_34276 = get(t63833, NM(592), SITE(39489)); Value PY_34277 = get(t63833, NM(593), SITE(39490)); Value world_34278 = get(t63833, NM(500), SITE(39491)); Value f3_34279 = get(t63833, NM(116), SITE(39492)); Value dz_34280 = get(t63833, NM(587), SITE(39493));
if ((!truthy(l_34273) || less(({ const Value t63834[] = {K2_34272}; call(G.eve3_3904, undefined, t63834, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_34281 = ({ const Value t63835[] = {Value((num(get(get(K2_34272, NM(501), SITE(39494)), NM(754), SITE(39495))) * 1.3))}; call(G.clamp4_264, undefined, t63835, uint32_t(1)); }); Value sm_34282 = ({ const Value t63836[] = {get(K2_34272, NM(645), SITE(39496)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t63836, uint32_t(3)); });
(void)({ const Value t63837 = c2_34274; invoke(t63837, NM(35), SITE(39497), nullptr, uint32_t(0)); });
(void)({ const Value t63838 = TX(742); set(c2_34274, NM(517), t63838, SITE(39498)); t63838; });
Value seen4_34284 = ({ const Value t63841 = ({ const Value t63839 = l_34273; ({ const Value t63840[] = {Value(function(w3902, "", 1, {PX_34276, K2_34272}, 2))}; invoke(t63839, NM(70), SITE(39499), t63840, uint32_t(1)); }); }); ({ const Value t63842[] = {Value(0.0), Value(26.0)}; invoke(t63841, NM(74), SITE(39500), t63842, uint32_t(2)); }); });
for (Walk t63843(seen4_34284); t63843.next();) { const Value t63844 = listOf(t63843.now()); Value X_34288 = element(t63844, 0.0); Value q2_34289 = element(t63844, 1.0); Value k_34290 = element(t63844, 2.0);
{
double z_34291 = 40.5; double m3_34292 = (num(f3_34279) / num(add(Value(z_34291), dz_34280))); Value x_34293 = ({ const Value t63845[] = {X_34288, Value(z_34291)}; call(PX_34276, undefined, t63845, uint32_t(2)); }); Value y_34294 = ({ const Value t63846[] = {f3901(X_34288, world_34278), Value(z_34291)}; call(PY_34277, undefined, t63846, uint32_t(2)); }); double R6_34295 = (5.4 * m3_34292);
(void)({ const Value t63847 = c2_34274; invoke(t63847, NM(35), SITE(39501), nullptr, uint32_t(0)); });
(void)({ const Value t63848 = c2_34274; ({ const Value t63849[] = {x_34293, y_34294}; invoke(t63848, NM(187), SITE(39502), t63849, uint32_t(2)); }); });
(void)({ const Value t63850 = c2_34274; ({ const Value t63851[] = {Value((1.0 + (0.5 * num(sm_34282)))), Value(0.2)}; invoke(t63850, NM(188), SITE(39503), t63851, uint32_t(2)); }); });
(void)({ const Value t63852[] = {K2_34272, Value(0.0), Value(0.0), Value(R6_34295), q2_34289, Value(({ double t63854 = (0.3 * num(k_34290)); (t63854 * num(({ const Value t63853[] = {K2_34272}; call(G.eve3_3904, undefined, t63853, uint32_t(1)); }))); }))}; call(G.glow3_3175, undefined, t63852, uint32_t(6)); });
(void)({ const Value t63855 = c2_34274; invoke(t63855, NM(40), SITE(39504), nullptr, uint32_t(0)); });
if (less(wet7_34281, Value(0.08), 1)) {
{
Value y02_34296 = ({ const Value t63856[] = {f3901(X_34288, world_34278), Value(45.0)}; call(PY_34277, undefined, t63856, uint32_t(2)); }); Value y12_34297 = ({ const Value t63857[] = {f3901(X_34288, world_34278), Value(27.6)}; call(PY_34277, undefined, t63857, uint32_t(2)); }); double w_34298 = ({ double t63858 = ((1.5 * m3_34292) * (1.0 + (0.4 * num(sm_34282)))); (t63858 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_34272, NM(502), SITE(39505))) * 1.3)), X_34288)))))); }); Value xx_34299 = ({ const Value t63859[] = {X_34288, Value(34.0)}; call(PX_34276, undefined, t63859, uint32_t(2)); }); Value g_34300 = ({ const Value t63860 = c2_34274; ({ const Value t63861[] = {Value(0.0), y02_34296, Value(0.0), y12_34297}; invoke(t63860, NM(301), SITE(39506), t63861, uint32_t(4)); }); }); double a2_34301 = ({ double t63863 = ((0.5 * num(k_34290)) * num(wet7_34281)); (t63863 * num(({ const Value t63862[] = {K2_34272}; call(G.eve3_3904, undefined, t63862, uint32_t(1)); }))); });
(void)({ const Value t63864 = g_34300; ({ const Value t63865[] = {Value(0.0), ({ const Value t63866 = K2_34272; ({ const Value t63867[] = {q2_34289, Value(a2_34301)}; invoke(t63866, NM(555), SITE(39507), t63867, uint32_t(2)); }); })}; invoke(t63864, NM(45), SITE(39508), t63865, uint32_t(2)); }); });
(void)({ const Value t63868 = g_34300; ({ const Value t63869[] = {Value(0.5), ({ const Value t63870 = K2_34272; ({ const Value t63871[] = {q2_34289, Value((a2_34301 * 0.55))}; invoke(t63870, NM(555), SITE(39509), t63871, uint32_t(2)); }); })}; invoke(t63868, NM(45), SITE(39510), t63869, uint32_t(2)); }); });
(void)({ const Value t63872 = g_34300; ({ const Value t63873[] = {Value(1.0), ({ const Value t63874 = K2_34272; ({ const Value t63875[] = {q2_34289, Value(0.0)}; invoke(t63874, NM(555), SITE(39511), t63875, uint32_t(2)); }); })}; invoke(t63872, NM(45), SITE(39512), t63873, uint32_t(2)); }); });
(void)({ const Value t63876 = g_34300; set(c2_34274, NM(27), t63876, SITE(39513)); t63876; });
(void)({ const Value t63877 = c2_34274; invoke(t63877, NM(119), SITE(39514), nullptr, uint32_t(0)); });
(void)({ const Value t63878 = c2_34274; ({ const Value t63879[] = {Value((num(xx_34299) - (w_34298 * 0.5))), y02_34296}; invoke(t63878, NM(326), SITE(39515), t63879, uint32_t(2)); }); });
double n3_34302 = 7.0;
{ double e_34303 = 1.0;
for (; (e_34303 <= n3_34302); (e_34303 = (e_34303 + 1.0))) {
(void)({ const Value t63881 = c2_34274; ({ const Value t63882[] = {add(xx_34299, Value((w_34298 * (0.5 + (0.22 * std::sin(num(({ Value t63883 = add(Value((e_34303 * 2.3)), X_34288); add(t63883, Value((num(get(K2_34272, NM(502), SITE(39516))) * 0.9))); })))))))), ({ const Value t63884[] = {y02_34296, y12_34297, Value((e_34303 / n3_34302))}; call(G.mix3_265, undefined, t63884, uint32_t(3)); })}; invoke(t63881, NM(276), SITE(39517), t63882, uint32_t(2)); }); });
} }
{ double e_34304 = n3_34302;
for (; (e_34304 >= 0.0); (e_34304 = (e_34304 - 1.0))) {
(void)({ const Value t63886 = c2_34274; ({ const Value t63887[] = {Value((num(xx_34299) - (w_34298 * (0.5 + (0.22 * std::sin(({ double t63889 = ({ double t63888 = (e_34304 * 1.9); (t63888 + (num(X_34288) * 2.0)); }); (t63889 + (num(get(K2_34272, NM(502), SITE(39518))) * 0.8)); }))))))), ({ const Value t63890[] = {y02_34296, y12_34297, Value((e_34304 / n3_34302))}; call(G.mix3_265, undefined, t63890, uint32_t(3)); })}; invoke(t63886, NM(276), SITE(39519), t63887, uint32_t(2)); }); });
} }
(void)({ const Value t63891 = c2_34274; invoke(t63891, NM(277), SITE(39520), nullptr, uint32_t(0)); });
(void)({ const Value t63892 = c2_34274; invoke(t63892, NM(204), SITE(39521), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t63893 = c2_34274; invoke(t63893, NM(40), SITE(39522), nullptr, uint32_t(0)); });
return undefined;
}
// function 124569
Value w3967(const Call& c) { (void)c;     Value a2_34778 = c[0]; 
return listed({listed({a2_34778, Value(0.0)}), listed({a2_34778, Value(6.6)})});
}
// function 125957
Value w4008(const Call& c) { (void)c;   const double n3_35115 = num(c.fn->held_()[0]); const Value t_35116 = c.fn->held_()[1]; const Value PX_35110 = c.fn->held_()[2]; const double len3_35118 = num(c.fn->held_()[3]); const Value K2_35106 = c.fn->held_()[4]; const Value PY_35111 = c.fn->held_()[5]; const Value c2_35107 = c.fn->held_()[6]; const Value css12_35109 = c.fn->held_()[7]; const Value f3_35113 = c.fn->held_()[8]; const Value dz_35114 = c.fn->held_()[9]; const Value world_35112 = c.fn->held_()[10];  const Value t66282 = listOf(c[0]); Value X_35133 = element(t66282, 0.0); Value q2_35134 = element(t66282, 1.0); Value k_35135 = element(t66282, 2.0); Value e_35136 = c[1]; 
(void)({ double t66283 = (3.3 + (Jmod(num(e_35136), 3.0) * 1.6)); f4007(X_35133, 60.0, t66283, 0.34, q2_35134, (((0.34 * n3_35115) * num(k_35135)) * num(t_35116)), PX_35110, len3_35118, K2_35106, PY_35111, c2_35107, css12_35109, f3_35113, dz_35114, world_35112); });
(void)f4007(X_35133, 40.2, 0.06, 0.3, q2_35134, (((0.3 * n3_35115) * num(k_35135)) * num(t_35116)), PX_35110, len3_35118, K2_35106, PY_35111, c2_35107, css12_35109, f3_35113, dz_35114, world_35112);
return undefined;
}
// beds2 129812
Value f4167(Value sc_36172, Value L5_36173, Value l_36174, Value o_36175, Value W9_36176, Value own9_36177) { Globals& G = *now_; 
Value Q6_36178 = (truthy(get(sc_36172, NM(606), SITE(41916))) ? null : ({ const Value t68047[] = {sc_36172, get(element(l_36174, 0.0), NM(103), SITE(41915))}; call(G.steep2_4220, undefined, t68047, uint32_t(2)); }));
(void)({ double t68050 = (truthy(({ const Value t68048 = Q6_36178; !truthy(t68048) ? t68048 : Value(equal(get(Q6_36178, NM(152), SITE(41924)), Value(21.0))); })) ? (truthy(get(Q6_36178, NM(1185), SITE(41923))) ? (equal(get(get(get(sc_36172, NM(4), SITE(41917)), NM(104), SITE(41918)), NM(80), SITE(41919)), TX(48)) ? 27.0 : 25.0) : (equal(get(get(get(sc_36172, NM(4), SITE(41920)), NM(104), SITE(41921)), NM(80), SITE(41922)), TX(48)) ? 26.0 : 24.0)) : 0.0); Value t68051 = ({ const Value t68049 = own9_36177; truthy(t68049) ? t68049 : Value(function(w4168, "", 1, {sc_36172}, 2)); }); Value t68052 = Value(function(w4169, "", 1, {sc_36172}, 2)); f4120(L5_36173, l_36174, t68050, t68051, W9_36176, t68052, Value(function(w4170, "", 1, {}, 2))); });
return undefined;
}
// under7 129816
Value f4171(Value sc_36182, Value L5_36183, Value l_36184, Value o_36185) { 
Value W9_36186 = Value(function(w4172, "W9", 1, {o_36185}, 2));
if ((({ Value t68055 = get(get(element(l_36184, 0.0), NM(1195), SITE(41929)), NM(700), SITE(41930)); Value t68056 = get(get(element(l_36184, 1.0), NM(1195), SITE(41931)), NM(700), SITE(41932)); Value t68057 = get(get(element(l_36184, 2.0), NM(1195), SITE(41933)), NM(700), SITE(41934)); Jmax(Jmax(Jmax(num(t68055), num(t68056)), num(t68057)), num(get(get(element(l_36184, 3.0), NM(1195), SITE(41935)), NM(700), SITE(41936)))); }) > 0.8)) {
(void)f4167(sc_36182, L5_36183, l_36184, o_36185, W9_36186, undefined);
} else {
(void)({ Value t68058 = Value(function(w4173, "", 1, {sc_36182}, 2)); Value t68059 = Value(function(w4174, "", 1, {sc_36182}, 2)); f4120(L5_36183, l_36184, 0.0, t68058, W9_36186, t68059, Value(function(w4175, "", 1, {}, 2))); });
}
return undefined;
}
// function 130267
Value w4253(const Call& c) { (void)c;   const double X_36848 = num(c.fn->held_()[0]);  Value q3_36862 = c[0]; 
return Value((std::fabs((X_36848 - num(get(q3_36862, NM(103), SITE(42683))))) < 170.0));
}
// bar4 130998
Value f4331(double x_37445, double y_37446, double w_37447, double h4_37448, double d_37449, Value c3_37450, Value e_37434, Value a2_37420, Value dock_37417, Value L5_37415) { 
return f4329(listed({listed({Value(x_37445), Value(y_37446)}), listed({Value((x_37445 + w_37447)), Value(y_37446)}), listed({Value((x_37445 + w_37447)), Value((y_37446 + h4_37448))}), listed({Value(x_37445), Value((y_37446 + h4_37448))})}), d_37449, c3_37450, e_37434, a2_37420, dock_37417, L5_37415);
}
// wordMesh 131130
Value f4338(Value sc_37499, Value i_37500, Value out10_37501) { Globals& G = *now_; 
Value c2_37502 = get(i_37500, NM(1820), SITE(43379)); Value V5_37503 = Value(array()); Value k_37504 = ({ const Value t70161[] = {get(get(get(sc_37499, NM(4), SITE(43380)), NM(104), SITE(43381)), NM(80), SITE(43382)), get(i_37500, NM(495), SITE(43383))}; call(G.kindOf2_1303, undefined, t70161, uint32_t(2)); });
Value S44_37506 = element(G.SLABS_1268, k_37504); Value own9_37507 = ({ const Value t70163 = S44_37506; !truthy(t70163) ? t70163 : ({ const Value t70162 = Value(function(w4340, "", 0, {S44_37506}, 2)); call(t70162, undefined, nullptr, uint32_t(0)); }); });
for (Walk t70164(({ const Value t70169 = ({ const Value t70168 = ({ const Value t70166 = own9_37507; truthy(t70166) ? t70166 : element(G.HANG_4297, k_37504); }); truthy(t70168) ? t70168 : ({ Value t70167 = G.HANG_4297; element(t70167, get(get(get(sc_37499, NM(4), SITE(43384)), NM(104), SITE(43385)), NM(80), SITE(43386))); }); }); truthy(t70169) ? t70169 : G.FLAT_4298; })); t70164.next();) { const Value t70165 = listOf(t70164.now()); Value road7_37516 = element(t70165, 0.0); Value x_37517 = element(t70165, 1.0); Value o_37518 = element(t70165, 2.0); Value h4_37519 = element(t70165, 3.0); Value z_37520 = element(t70165, 4.0);
{
Value p_37522 = ({ Value t70170 = get(c2_37502, NM(321), SITE(43387)); f4341(t70170, get(c2_37502, NM(368), SITE(43388)), road7_37516, i_37500, x_37517, z_37520, o_37518, h4_37519, sc_37499, out10_37501); }); Value q2_37523 = ({ Value t70171 = get(c2_37502, NM(322), SITE(43389)); f4341(t70171, get(c2_37502, NM(368), SITE(43390)), road7_37516, i_37500, x_37517, z_37520, o_37518, h4_37519, sc_37499, out10_37501); }); Value r4_37524 = ({ Value t70172 = get(c2_37502, NM(322), SITE(43391)); f4341(t70172, get(c2_37502, NM(369), SITE(43392)), road7_37516, i_37500, x_37517, z_37520, o_37518, h4_37519, sc_37499, out10_37501); }); Value t_37525 = ({ Value t70173 = get(c2_37502, NM(321), SITE(43393)); f4341(t70173, get(c2_37502, NM(369), SITE(43394)), road7_37516, i_37500, x_37517, z_37520, o_37518, h4_37519, sc_37499, out10_37501); });
for (Walk t70174(listed({listed({p_37522, Value(0.0), Value(1.0)}), listed({q2_37523, Value(1.0), Value(1.0)}), listed({r4_37524, Value(1.0), Value(0.0)}), listed({p_37522, Value(0.0), Value(1.0)}), listed({r4_37524, Value(1.0), Value(0.0)}), listed({t_37525, Value(0.0), Value(0.0)})})); t70174.next();) { const Value t70175 = listOf(t70174.now()); Value v_37528 = element(t70175, 0.0); Value u_37529 = element(t70175, 1.0); Value w_37530 = element(t70175, 2.0);
(void)({ const Value t70176 = V5_37503; ({ Arr* t70177 = array(3); spread(t70177, v_37528); t70177->push(u_37529); t70177->push(w_37530); const Value t70177r = invoke(t70176, NM(2), SITE(43395), t70177->a, uint32_t(t70177->n)); keep(t70177); t70177r; }); });
}
}
}
return ({ const Value t70178[] = {V5_37503}; construct(global(NM(205), SITE(43396)), t70178, uint32_t(1)); });
}
// run9 131146
Value f4343(double x02_37543, double x12_37544, Value m3_37539, Value tar5_37534, Value i_37533, Value up6_37538, Value L5_37532, Value a2_37537, double H7_37540, Value c2_37541) { Globals& G = *now_; 
double N8_37545 = Jmax(1.0, Jround(((x12_37544 - x02_37543) / 13.0)));
{ double n3_37546 = 0.0;
for (; (n3_37546 < N8_37545); (n3_37546 = (n3_37546 + 1.0))) {
{
Value p_37547 = ({ const Value t70200[] = {Value(x02_37543), Value(x12_37544), Value((n3_37546 / N8_37545))}; call(G.mix3_265, undefined, t70200, uint32_t(3)); }); Value q2_37548 = ({ const Value t70201[] = {Value(x02_37543), Value(x12_37544), Value(((n3_37546 + 1.0) / N8_37545))}; call(G.mix3_265, undefined, t70201, uint32_t(3)); }); Value s2_37549 = add(m3_37539, p_37547); Value t_37550 = add(m3_37539, q2_37548); Value o_37551 = add(({ const Value t70202[] = {i_37533, s2_37549}; call(tar5_37534, undefined, t70202, uint32_t(2)); }), Value(2.05)); Value r4_37552 = add(({ const Value t70203[] = {i_37533, t_37550}; call(tar5_37534, undefined, t70203, uint32_t(2)); }), Value(2.05)); double k_37553 = (truthy(double(i32(n3_37546) & i32(1.0))) ? 1.0 : 0.965); double f3_37554 = (({ Value t70206 = ({ const Value t70204[] = {s2_37549, add(o_37551, Value(0.2))}; call(up6_37538, undefined, t70204, uint32_t(2)); }); Jmin(Jmin(num(t70206), num(({ const Value t70205[] = {t_37550, add(r4_37552, Value(0.2))}; call(up6_37538, undefined, t70205, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t70207 = L5_37532; ({ const Value t70208[] = {({ const Value t70209[] = {s2_37549, o_37551, Value((-0.02))}; call(a2_37537, undefined, t70209, uint32_t(3)); }), ({ const Value t70210[] = {t_37550, r4_37552, Value((-0.02))}; call(a2_37537, undefined, t70210, uint32_t(3)); }), ({ const Value t70211[] = {t_37550, r4_37552, Value(H7_37540)}; call(a2_37537, undefined, t70211, uint32_t(3)); }), ({ const Value t70212[] = {s2_37549, o_37551, Value(H7_37540)}; call(a2_37537, undefined, t70212, uint32_t(3)); }), ({ const Value t70213[] = {c2_37541, Value((0.9 * k_37553))}; call(G.dim6_4271, undefined, t70213, uint32_t(2)); }), Value(3.0)}; invoke(t70207, NM(1749), SITE(43423), t70208, uint32_t(6)); }); });
(void)({ const Value t70214 = L5_37532; ({ const Value t70215[] = {({ const Value t70216[] = {t_37550, add(r4_37552, Value(0.18)), Value(f3_37554)}; call(a2_37537, undefined, t70216, uint32_t(3)); }), ({ const Value t70217[] = {s2_37549, add(o_37551, Value(0.18)), Value(f3_37554)}; call(a2_37537, undefined, t70217, uint32_t(3)); }), ({ const Value t70218[] = {s2_37549, add(o_37551, Value(0.18)), Value(H7_37540)}; call(a2_37537, undefined, t70218, uint32_t(3)); }), ({ const Value t70219[] = {t_37550, add(r4_37552, Value(0.18)), Value(H7_37540)}; call(a2_37537, undefined, t70219, uint32_t(3)); }), ({ const Value t70220[] = {c2_37541, Value((0.8 * k_37553))}; call(G.dim6_4271, undefined, t70220, uint32_t(2)); }), Value(3.0)}; invoke(t70214, NM(1749), SITE(43424), t70215, uint32_t(6)); }); });
(void)({ const Value t70221 = L5_37532; ({ const Value t70222[] = {({ const Value t70223[] = {s2_37549, Value((num(o_37551) - 0.04)), Value(H7_37540)}; call(a2_37537, undefined, t70223, uint32_t(3)); }), ({ const Value t70224[] = {t_37550, Value((num(r4_37552) - 0.04)), Value(H7_37540)}; call(a2_37537, undefined, t70224, uint32_t(3)); }), ({ const Value t70225[] = {t_37550, add(r4_37552, Value(0.22)), Value(H7_37540)}; call(a2_37537, undefined, t70225, uint32_t(3)); }), ({ const Value t70226[] = {s2_37549, add(o_37551, Value(0.22)), Value(H7_37540)}; call(a2_37537, undefined, t70226, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t70221, NM(1749), SITE(43425), t70222, uint32_t(6)); }); });
if (!truthy(n3_37546)) {
(void)({ const Value t70227 = L5_37532; ({ const Value t70228[] = {({ const Value t70229[] = {s2_37549, o_37551, Value(f3_37554)}; call(a2_37537, undefined, t70229, uint32_t(3)); }), ({ const Value t70230[] = {s2_37549, add(o_37551, Value(0.18)), Value(f3_37554)}; call(a2_37537, undefined, t70230, uint32_t(3)); }), ({ const Value t70231[] = {s2_37549, add(o_37551, Value(0.18)), Value(H7_37540)}; call(a2_37537, undefined, t70231, uint32_t(3)); }), ({ const Value t70232[] = {s2_37549, o_37551, Value(H7_37540)}; call(a2_37537, undefined, t70232, uint32_t(3)); }), c2_37541, Value(3.0)}; invoke(t70227, NM(1749), SITE(43426), t70228, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 132178
Value w4411(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38112 = c.fn->held_()[0]; const Value s2_38111 = c.fn->held_()[1];  Value h4_38113 = c[0]; 
return Value((equal(get(h4_38113, NM(271), SITE(43925)), e_38112) && ({ double t71296 = std::fabs((num(get(h4_38113, NM(477), SITE(43926))) - num(s2_38111))); less(Value(t71296), add(get(({ const Value t71295[] = {h4_38113}; call(G.niche_1019, undefined, t71295, uint32_t(1)); }), NM(295), SITE(43927)), Value(0.2)), 0); })));
}
// Y 132243
double f4419(Value v_38192, double h4_38162, double high4_38163, double k_38168) { 
return ((h4_38162 + (high4_38163 * 0.2)) + (num(v_38192) * k_38168));
}
// verge5 135222
Value f4544(double s2_39152, Value i_39123, Value sc_39121, Value out10_39125) { Globals& G = *now_; 
double d_39153 = (s2_39152 - num(get(i_39123, NM(103), SITE(44534)))); Value a3_39154 = add(f4541(Value(s2_39152), sc_39121, out10_39125), Value(0.55)); double b_39155 = (({ Value t72670 = ({ const Value t72669[] = {Value(d_39153)}; call(G.slip_1485, undefined, t72669, uint32_t(1)); }); (num(t72670) * num(get(G.YARD_2000, NM(794), SITE(44535)))); }) - 1.75);
return listed({a3_39154, Value(Jmax(num(a3_39154), b_39155))});
}
// parkedAt 135488
Value f4562(Value w_39393, Value i_39394) { Globals& G = *now_; 
Value l_39395 = ({ const Value t73035 = G.kept12_4458; ({ const Value t73036[] = {i_39394}; invoke(t73035, NM(75), SITE(44660), t73036, uint32_t(1)); }); });
if (truthy(l_39395)) {
return l_39395;
}
(void)({ const Value t73037 = G.kept12_4458; ({ const Value t73038[] = {i_39394, (l_39395 = Value(array()))}; invoke(t73037, NM(76), SITE(44661), t73038, uint32_t(2)); }); });
if (!equal(get(i_39394, NM(83), SITE(44662)), TX(54))) {
return l_39395;
}
Value land2_39396 = get(get(w_39393, NM(104), SITE(44663)), NM(827), SITE(44664)); Value kinds4_39397 = ({ const Value t73047 = ({ const Value t73046 = ({ const Value t73045 = ({ const Value t73044 = ({ Value t73040; t73040 = ({ const Value t73041 = get(w_39393, NM(104), SITE(44665)); const Value t73042 = get(t73041, NM(634), SITE(44666)); if (t73042.none()) goto L73039; ({ const Value t73043[] = {w_39393, get(i_39394, NM(103), SITE(44667))}; call(t73042, t73041, t73043, uint32_t(2)); }); }); L73039: t73040; }); !truthy(t73044) ? t73044 : get(land2_39396, NM(1862), SITE(44668)); }); truthy(t73045) ? t73045 : get(land2_39396, NM(1516), SITE(44669)); }); truthy(t73046) ? t73046 : listed({listed({TX(138), Value(2.0)}), listed({TX(137), Value(2.0)}), listed({TX(187), Value(2.0)}), listed({TX(139), Value(1.4)}), listed({TX(186), Value(1.6)})}); }); ({ const Value t73048[] = {Value(function(w4563, "", 1, {}, 2))}; invoke(t73047, NM(70), SITE(44670), t73048, uint32_t(1)); }); });
double n3_39399 = 0.0; Value last4_39400 = TX(2);
for (Walk t73049(G.BAYS_4446); t73049.next();) { const Value t73050 = listOf(t73049.now()); Value b0_39403 = element(t73050, 0.0); Value b1_39404 = element(t73050, 1.0);
{ Value q2_39405 = b0_39403; double e_39406 = 0.0;
for (; ({ Value t73054 = ({ Value t73053 = q2_39405; add(t73053, Value(G.BAY3_4443)); }); less(t73054, add(b1_39404, Value(0.1)), 2); }); (void)(q2_39405 = ({ Value t73051 = q2_39405; add(t73051, Value(G.BAY3_4443)); })), (e_39406 = (e_39406 + 1.0))) {
{
if ((less(f4564(({ double t73055 = e_39406; (t73055 + (less(b0_39403, Value(0.0), 1) ? 40.0 : 0.0)); }), w_39393, i_39394), Value(0.3), 1) || (n3_39399 > 5.0))) {
continue;
}
Value k_39407 = element(({ const Value t73056[] = {kinds4_39397, f4564(({ double t73057 = (100.0 + e_39406); (t73057 + (n3_39399 * 7.0)); }), w_39393, i_39394)}; call(G.pick2_1608, undefined, t73056, uint32_t(2)); }), 0.0); Value paint4_39408 = ({ Value t73060 = get(land2_39396, NM(193), SITE(44671)); element(t73060, double(i32(({ Value t73059 = f4564(({ double t73058 = (200.0 + e_39406); (t73058 + (n3_39399 * 5.0)); }), w_39393, i_39394); (num(t73059) * num(lengthOf(get(land2_39396, NM(193), SITE(44672)), SITE(44673)))); })) | i32(0.0))); });
if (({ Value t73061 = add(k_39407, paint4_39408); equal(t73061, last4_39400); })) {
continue;
}
(void)(last4_39400 = add(k_39407, paint4_39408));
(n3_39399 = (n3_39399 + 1.0));
(void)({ const Value t73062 = l_39395; ({ const Value t73063[] = {made(SHAPE(701), {k_39407, TX(2), Value(1.0), ({ Value t73065 = ({ Value t73064 = get(i_39394, NM(103), SITE(44674)); add(t73064, q2_39405); }); add(t73065, Value((G.BAY3_4443 / 2.0))); }), Value(21.7), Value((less(f4564((300.0 + n3_39399), w_39393, i_39394), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_39408, TX(2610), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_39399))})}; invoke(t73062, NM(2), SITE(44675), t73063, uint32_t(1)); }); });
}
} }
}
return l_39395;
}
// topAt2 137136
Value f4572(double x_39453, Value l_39427) { Globals& G = *now_; 
Value y_39454 = Value(0.0); Value s2_39455 = null;
for (Walk t73384(l_39427); t73384.next();) { Value q2_39456 = t73384.now();
{
if (((x_39453 < (num(get(q2_39456, NM(321), SITE(45080))) - 0.05)) || less(Value(x_39453), add(get(q2_39456, NM(322), SITE(45081)), Value(0.05)), 1))) {
continue;
}
Value a2_39457 = ({ const Value t73385[] = {get(q2_39456, NM(124), SITE(45082)), Value(0.0)}; call(G.span5_4498, undefined, t73385, uint32_t(2)); }); Value t_39458 = (truthy(({ const Value t73387 = ({ const Value t73386 = get(q2_39456, NM(565), SITE(45086)); !truthy(t73386) ? t73386 : Value(less(Value(x_39453), get(get(q2_39456, NM(565), SITE(45087)), NM(321), SITE(45088)), 1)); }); !truthy(t73387) ? t73387 : Value(less(Value(x_39453), get(get(q2_39456, NM(565), SITE(45089)), NM(322), SITE(45090)), 0)); })) ? get(get(q2_39456, NM(565), SITE(45083)), NM(369), SITE(45084)) : get(q2_39456, NM(369), SITE(45085)));
(void)({ a2_39457; undefined; });
if (less(t_39458, y_39454, 1)) {
{
(void)(y_39454 = t_39458);
(void)(s2_39455 = q2_39456);
}
}
}
}
return listed({y_39454, s2_39455});
}
// function 137469
Value w4599(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39582 = c.fn->held_()[0];  Value q2_39584 = c[0]; 
return Value(({ Value t73712 = ({ const Value t73711[] = {get(q2_39584, NM(321), SITE(45520)), get(q2_39584, NM(322), SITE(45521)), get(s2_39582, NM(321), SITE(45522)), get(s2_39582, NM(322), SITE(45523))}; call(G.cross4_4505, undefined, t73711, uint32_t(4)); }); less(t73712, Value((0.6 * num(get(s2_39582, NM(4), SITE(45524))))), 1); }));
}
// function 137918
Value w4699(const Call& c) { (void)c;     Value q2_40057 = c[0]; 
return Value(!truthy(get(q2_40057, NM(1328), SITE(46110))));
}
// function 137934
Value w4703(const Call& c) { (void)c;   const Value p_40068 = c.fn->held_()[0];  const Value t74452 = listOf(c[0]); Value q2_40069 = element(t74452, 0.0); Value close3_40070 = element(t74452, 2.0); 
return ({ const Value t74454 = ({ const Value t74453 = close3_40070; !truthy(t74453) ? t74453 : get(q2_40069, NM(1328), SITE(46115)); }); !truthy(t74454) ? t74454 : Value((f4698(p_40068, q2_40069) < 0.7)); });
}
// ds 138220
double f4728(Value x_40284, Value b_40285, Value sg_40243, double cs2_40252, double sn_40253) { 
return ({ double t74781 = (less(sg_40243, Value(0.0), 0) ? (num(x_40284) * cs2_40252) : ((-num(x_40284)) * cs2_40252)); (t74781 + (num(b_40285) * sn_40253)); });
}
// lamps2 138506
double f4774(Value x_40548, double X_40549, Value Y_40550, Value H7_40551, Value q2_40552) { Globals& G = *now_; 
double W9_40553 = Jround((num(H7_40551) * 0.37)); double s2_40554 = (num(H7_40551) / 7.3); double r4_40555 = (s2_40554 * 0.36); Value a2_40556 = ({ const Value t75077 = get(q2_40552, NM(396), SITE(46679)); truthy(t75077) ? t75077 : Value(0.0); }); double cx_40558 = (X_40549 + (W9_40553 / 2.0)); double d_40559 = (W9_40553 * 0.235); Value on14_40560 = TX(2618); Value M7_40561 = get(q2_40552, NM(1891), SITE(46680)); Value T6_40562 = get(q2_40552, NM(1892), SITE(46681));
(void)({ const Value t75078 = TX(2619); set(x_40548, NM(27), t75078, SITE(46682)); t75078; });
(void)({ const Value t75079 = TX(2620); set(x_40548, NM(289), t75079, SITE(46683)); t75079; });
(void)({ const double t75080 = 1.0; set(x_40548, NM(290), Value(t75080), SITE(46684)); t75080; });
(void)({ const Value t75081 = x_40548; invoke(t75081, NM(119), SITE(46685), nullptr, uint32_t(0)); });
(void)({ const Value t75082 = x_40548; ({ const Value t75083[] = {Value((X_40549 + 0.5)), add(Y_40550, Value(0.5)), Value(W9_40553), H7_40551, Value(5.0)}; invoke(t75082, NM(1626), SITE(46686), t75083, uint32_t(5)); }); });
(void)({ const Value t75084 = x_40548; invoke(t75084, NM(204), SITE(46687), nullptr, uint32_t(0)); });
(void)({ const Value t75085 = x_40548; invoke(t75085, NM(291), SITE(46688), nullptr, uint32_t(0)); });
(void)({ const Value t75086 = TX(2621); set(x_40548, NM(27), t75086, SITE(46689)); t75086; });
(void)({ const Value t75087 = x_40548; ({ const Value t75088[] = {Value((cx_40558 - 0.5)), add(Y_40550, Value(6.0)), Value(1.0), Value((num(H7_40551) - 12.0))}; invoke(t75087, NM(46), SITE(46690), t75088, uint32_t(4)); }); });

for (Walk t75089(listed({listed({Value((-d_40559)), T6_40562}), listed({Value(d_40559), M7_40561})})); t75089.next();) { const Value t75090 = listOf(t75089.now()); Value e_40571 = element(t75090, 0.0); Value l_40572 = element(t75090, 1.0);
{
(void)({ const double t75093 = (truthy(({ const Value t75092 = ({ const Value t75091 = get(q2_40552, NM(145), SITE(46691)); !truthy(t75091) ? t75091 : T6_40562; }); !truthy(t75092) ? t75092 : Value(less(e_40571, Value(0.0), 0)); })) ? 0.35 : 1.0); set(x_40548, NM(30), Value(t75093), SITE(46692)); t75093; });
(void)({ Value t75097 = add(Value(cx_40558), e_40571); Value t75098 = f4775(Value(0.0), Y_40550, s2_40554); f4776(t75097, t75098, Value(!!truthy(({ Value t75095; t75095 = ({ const Value t75096 = l_40572; if (t75096.none()) goto L75094; get(t75096, NM(1893), SITE(46693)); }); L75094: t75095; }))), on14_40560, 0.86, x_40548, r4_40555); });
(void)({ Value t75102 = add(Value(cx_40558), e_40571); Value t75103 = f4775(Value(1.0), Y_40550, s2_40554); f4776(t75102, t75103, Value(!!truthy(({ Value t75100; t75100 = ({ const Value t75101 = l_40572; if (t75101.none()) goto L75099; get(t75101, NM(1613), SITE(46694)); }); L75099: t75100; }))), on14_40560, 0.86, x_40548, r4_40555); });
{ double i_40573 = 0.0;
for (; (i_40573 < 3.0); (i_40573 = (i_40573 + 1.0))) {
(void)({ Value t75107 = add(Value(cx_40558), e_40571); Value t75108 = f4775(Value((i_40573 + 2.0)), Y_40550, s2_40554); Value t75109 = ({ const Value t75106 = ({ const bool t75105 = less(e_40571, Value(0.0), 1); t75105 ? Value(t75105) : T6_40562; }); !truthy(t75106) ? t75106 : Value((truthy(get(q2_40552, NM(1894), SITE(46695))) ? equal(a2_40556, Value(3.0)) : equal(a2_40556, Value((i_40573 + 1.0))))); }); f4776(t75107, t75108, t75109, get(G.C_30, NM(32), SITE(46696)), MISSING, x_40548, r4_40555); });
} }
(void)({ Value t75110 = add(Value(cx_40558), e_40571); Value t75111 = f4775(Value(5.0), Y_40550, s2_40554); f4776(t75110, t75111, Value((less(a2_40556, Value(4.0), 3) && (less(e_40571, Value(0.0), 0) ? !!truthy(T6_40562) : !truthy(get(M7_40561, NM(159), SITE(46697)))))), TX(2622), MISSING, x_40548, r4_40555); });
(void)({ Value t75115 = add(Value(cx_40558), e_40571); Value t75116 = f4775(Value(6.0), Y_40550, s2_40554); bool t75117 = !!truthy(({ Value t75113; t75113 = ({ const Value t75114 = l_40572; if (t75114.none()) goto L75112; get(t75114, NM(159), SITE(46698)); }); L75112: t75113; })); f4776(t75115, t75116, Value(t75117), get(G.C_30, NM(24), SITE(46699)), MISSING, x_40548, r4_40555); });
}
}
(void)({ const double t75118 = 1.0; set(x_40548, NM(30), Value(t75118), SITE(46700)); t75118; });
if (truthy(({ const Value t75119 = get(q2_40552, NM(145), SITE(46701)); !truthy(t75119) ? t75119 : T6_40562; }))) {
{
double g_40574 = Jmin(4.0, (r4_40555 * 0.6));
(void)({ const Value t75120 = TX(200); set(x_40548, NM(289), t75120, SITE(46702)); t75120; });
(void)({ const double t75121 = 1.5; set(x_40548, NM(290), Value(t75121), SITE(46703)); t75121; });
(void)({ const Value t75122 = x_40548; invoke(t75122, NM(119), SITE(46704), nullptr, uint32_t(0)); });
(void)({ const Value t75123 = x_40548; ({ const Value t75124[] = {Value((((cx_40558 + d_40559) - r4_40555) - g_40574)), Value(((num(f4775(Value(0.0), Y_40550, s2_40554)) - r4_40555) - g_40574)), Value((2.0 * (r4_40555 + g_40574))), Value((s2_40554 + (2.0 * (r4_40555 + g_40574)))), Value(5.0)}; invoke(t75123, NM(1626), SITE(46705), t75124, uint32_t(5)); }); });
(void)({ const Value t75125 = x_40548; invoke(t75125, NM(291), SITE(46706), nullptr, uint32_t(0)); });
if (less(get(q2_40552, NM(145), SITE(46707)), Value(1.0), 1)) {
{
(void)({ const Value t75127 = ({ const Value t75126[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t75126, uint32_t(2)); }); set(x_40548, NM(26), t75127, SITE(46708)); t75127; });
(void)({ const Value t75128 = TX(11); set(x_40548, NM(31), t75128, SITE(46709)); t75128; });
(void)({ const double t75129 = 3.0; set(x_40548, NM(290), Value(t75129), SITE(46710)); t75129; });
(void)({ const Value t75130 = TX(225); set(x_40548, NM(303), t75130, SITE(46711)); t75130; });
(void)({ const Value t75131 = TX(2623); set(x_40548, NM(289), t75131, SITE(46712)); t75131; });
(void)({ const Value t75132 = x_40548; ({ const Value t75133[] = {TX(2624), Value((cx_40558 + d_40559)), Value((num(Y_40550) - 4.0))}; invoke(t75132, NM(1895), SITE(46713), t75133, uint32_t(3)); }); });
(void)({ const Value t75134 = get(G.C_30, NM(39), SITE(46714)); set(x_40548, NM(27), t75134, SITE(46715)); t75134; });
(void)({ const Value t75135 = x_40548; ({ const Value t75136[] = {TX(2624), Value((cx_40558 + d_40559)), Value((num(Y_40550) - 4.0))}; invoke(t75135, NM(33), SITE(46716), t75136, uint32_t(3)); }); });
(void)({ const Value t75137 = TX(13); set(x_40548, NM(31), t75137, SITE(46717)); t75137; });
}
}
}
}
if (truthy(get(q2_40552, NM(659), SITE(46718)))) {
{
(void)({ const Value t75138 = TX(9); set(x_40548, NM(31), t75138, SITE(46719)); t75138; });
(void)({ const Value t75139 = TX(2625); set(x_40548, NM(1896), t75139, SITE(46720)); t75139; });

(void)({ const Value t75141 = ({ const Value t75140[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75140, uint32_t(2)); }); set(x_40548, NM(26), t75141, SITE(46721)); t75141; });
(void)f4777(0.0, 2.0, get(({ const Value t75142 = x_40548; ({ const Value t75143[] = {TX(2626)}; invoke(t75142, NM(28), SITE(46722), t75143, uint32_t(1)); }); }), NM(29), SITE(46723)), x_40548, X_40549, s2_40554, Y_40550);
if (truthy(get(M7_40561, NM(159), SITE(46724)))) {
(void)f4777(6.0, 1.0, get(({ const Value t75144 = x_40548; ({ const Value t75145[] = {TX(2627)}; invoke(t75144, NM(28), SITE(46725), t75145, uint32_t(1)); }); }), NM(29), SITE(46726)), x_40548, X_40549, s2_40554, Y_40550);
}
for (Walk t75146(({ Arr* t75148 = array(3); t75148->push(listed({Value(0.0), TX(2626), get(M7_40561, NM(1893), SITE(46727))})); t75148->push(listed({Value(1.0), TX(2628), get(M7_40561, NM(1613), SITE(46728))})); spread(t75148, (truthy(get(M7_40561, NM(159), SITE(46729))) ? listed({listed({Value(6.0), TX(2627), Value(1.0)})}) : Value(array()))); Value{t75148}; })); t75146.next();) { const Value t75147 = listOf(t75146.now()); Value i_40579 = element(t75147, 0.0); Value s22_40580 = element(t75147, 1.0); Value lit8_40581 = element(t75147, 2.0);
{
(void)({ const Value t75150 = ({ const Value t75149[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75149, uint32_t(2)); }); set(x_40548, NM(26), t75150, SITE(46730)); t75150; });
(void)({ const double t75151 = 3.0; set(x_40548, NM(290), Value(t75151), SITE(46731)); t75151; });
(void)({ const Value t75152 = TX(225); set(x_40548, NM(303), t75152, SITE(46732)); t75152; });
(void)({ const Value t75153 = TX(2623); set(x_40548, NM(289), t75153, SITE(46733)); t75153; });
(void)({ const Value t75154 = x_40548; ({ const Value t75155[] = {s22_40580, Value((X_40549 - 7.0)), f4775(i_40579, Y_40550, s2_40554)}; invoke(t75154, NM(1895), SITE(46734), t75155, uint32_t(3)); }); });
(void)({ const Value t75156 = (equal(i_40579, Value(6.0)) ? get(G.C_30, NM(24), SITE(46735)) : (truthy(lit8_40581) ? TX(2618) : get(G.C_30, NM(211), SITE(46736)))); set(x_40548, NM(27), t75156, SITE(46737)); t75156; });
(void)({ const Value t75157 = x_40548; ({ const Value t75158[] = {s22_40580, Value((X_40549 - 7.0)), f4775(i_40579, Y_40550, s2_40554)}; invoke(t75157, NM(33), SITE(46738), t75158, uint32_t(3)); }); });
}
}
(void)({ const Value t75159 = TX(13); set(x_40548, NM(31), t75159, SITE(46739)); t75159; });
(void)({ const Value t75160 = TX(2629); set(x_40548, NM(1896), t75160, SITE(46740)); t75160; });
}
}
return W9_40553;
}
// list 139508
Value w4826(const Call& c) { (void)c;   const Value w_40827 = c.fn->held_()[0];  Value a2_40842 = c[0]; Value b_40843 = c[1]; Value kind3_40844 = c[2]; 
return (truthy(({ const Value t75815 = kind3_40844; !truthy(t75815) ? t75815 : Value(!equal(kind3_40844, TX(616))); })) ? Value(array()) : ({ const Value t75813 = w_40827; ({ const Value t75814[] = {a2_40842, b_40843, TX(616)}; invoke(t75813, NM(100), SITE(47203), t75814, uint32_t(3)); }); }));
}
// places2 139599
Value f4829(Value S44_40866, Value E2_40864, double a2_40853, Value b_40854, Value L5_40849, Value F6_40865, bool home2_40867, Value m3_40851, Value sc_40848, Value S03_40852, Value seats3_40868, Value out10_40850, Value cache2_40855) { Globals& G = *now_; 
if (truthy(get(S44_40866, NM(565), SITE(47257)))) {
(void)f4830(S44_40866, E2_40864, a2_40853, b_40854, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852);
}
Value wide4_40873 = ({ const Value t76063 = get(S44_40866, NM(62), SITE(47258)); truthy(t76063) ? t76063 : Value(12.1); });
{ double X_40889 = a2_40853;
for (; less(Value(X_40889), b_40854, 0); (void)(X_40889 = (X_40889 + 20.0))) {
if ((({ double t76065 = X_40889; less(Value(t76065), add(E2_40864, Value(40.0)), 0); }) && ({ double t76066 = X_40889; (t76066 > ((-G.BACK4_4605) - 20.0)); }))) {
for (Walk t76067(listed({Value((-1.0)), Value(1.0)})); t76067.next();) { Value s2_40890 = t76067.now();
{
double o_40891 = (less(s2_40890, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601);
(void)({ double t76068 = X_40889; double t76069 = (X_40889 + 20.0); double t76070 = (o_40891 + (num(s2_40890) * (truthy(get(S44_40866, NM(565), SITE(47259))) ? 17.2 : 12.2))); f4852(Value(t76068), Value(t76069), o_40891, Value(t76070), Value((-0.005)), f4831(X_40889, S44_40866, sc_40848), 0.0, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
}
}
} }
(void)({ wide4_40873; undefined; });
for (Walk t76071(listed({Value((-1.0)), Value(1.0)})); t76071.next();) { Value s2_40892 = t76071.now();
{ Box* n3_40893 = box(Value(std::floor(((a2_40853 - 45.0) / G.G15_4608))));
for (bool t76072 = false;; t76072 = true) { if (t76072) { n3_40893 = box(n3_40893->v); (n3_40893->v = Value((num(n3_40893->v) + 1.0)));
 } if (!less(Value((({ Value t76073 = n3_40893->v; (num(t76073) * G.G15_4608); }) - 10.0)), b_40854, 0)) break;
{
Value K2_40894 = f4445(S44_40866, n3_40893->v, s2_40892, F6_40865, 1.0);
if (truthy(({ const bool t76074 = home2_40867; !t76074 ? Value(t76074) : get(m3_40851, NM(425), SITE(47260)); }))) {
{
if ((less(s2_40892, Value(0.0), 0) && equal(n3_40893->v, Value(1.0)))) {
{
(void)({ const Value t76077 = ({ const Value t76075 = get(K2_40894, NM(116), SITE(47261)); ({ const Value t76076[] = {Value(function(w4832, "", 1, {}, 2))}; invoke(t76075, NM(70), SITE(47262), t76076, uint32_t(1)); }); }); set(K2_40894, NM(116), t76077, SITE(47263)); t76077; });
(void)({ const double t76078 = 0.0; set(get(K2_40894, NM(505), SITE(47264)), NM(82), Value(t76078), SITE(47265)); t76078; });
}
}
(void)f4790(K2_40894, f4789(m3_40851, get(m3_40851, NM(425), SITE(47266))));
}
}
Value low9_40896 = construct(global(NM(679), SITE(47267)), nullptr, uint32_t(0));
for (Walk t76079(get(K2_40894, NM(116), SITE(47268))); t76079.next();) { Value f3_40905 = t76079.now();
{
double X_40906 = (num(({ Value t76080 = element(element(get(f3_40905, NM(124), SITE(47269)), 0.0), 0.0); add(t76080, element(element(get(f3_40905, NM(124), SITE(47270)), 2.0), 0.0)); })) / 2.0);
if (!f4849(Value(X_40906), a2_40853, b_40854)) {
continue;
}
Value y_40907 = f4834(get(f3_40905, NM(127), SITE(47271)), S44_40866, low9_40896, a2_40853, b_40854, sc_40848, s2_40892, S03_40852, cache2_40855, out10_40850); Value q2_40908 = ({ const Value t76081 = get(f3_40905, NM(124), SITE(47272)); ({ const Value t76082[] = {Value(function(w4835, "", 1, {y_40907, s2_40892, out10_40850, cache2_40855, sc_40848, S03_40852}, 2))}; invoke(t76081, NM(16), SITE(47273), t76082, uint32_t(1)); }); });
(void)({ const Value t76083 = L5_40849; ({ const Value t76084[] = {element(q2_40908, 0.0), element(q2_40908, 1.0), element(q2_40908, 2.0), element(q2_40908, 3.0), (truthy(get(f3_40905, NM(174), SITE(47282))) ? f4850(get(f3_40905, NM(186), SITE(47274)), sc_40848) : (((equal(get(f3_40905, NM(152), SITE(47277)), Value(2.0)) && (std::fabs(({ Value t76087 = element(element(get(f3_40905, NM(124), SITE(47278)), 1.0), 0.0); (num(t76087) - num(element(element(get(f3_40905, NM(124), SITE(47279)), 0.0), 0.0))); })) > 0.5)) && (({ Value t76088 = element(element(get(f3_40905, NM(124), SITE(47280)), 2.0), 1.0); (num(t76088) - num(element(element(get(f3_40905, NM(124), SITE(47281)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t76085 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t76086[] = {Value(function(w4836, "", 1, {f3_40905}, 2))}; invoke(t76085, NM(16), SITE(47275), t76086, uint32_t(1)); }); }) : get(f3_40905, NM(186), SITE(47276)))), get(f3_40905, NM(152), SITE(47283))}; invoke(t76083, NM(1749), SITE(47284), t76084, uint32_t(6)); }); });
}
}
(void)({ const Value t76089 = get(K2_40894, NM(505), SITE(47285)); ({ const Value t76090[] = {Value(function(w4837, "", 1, {seats3_40868, Value(a2_40853), b_40854, s2_40892, S44_40866, low9_40896, sc_40848, S03_40852, cache2_40855, out10_40850}, 2))}; invoke(t76089, NM(21), SITE(47286), t76090, uint32_t(1)); }); });
(void)({ const Value t76091 = get(K2_40894, NM(197), SITE(47287)); ({ const Value t76092[] = {Value(function(w4838, "", 2, {S44_40866, out10_40850, Value(reinterpret_cast<uint64_t>(n3_40893), 0), s2_40892, Value(a2_40853), b_40854, cache2_40855, sc_40848, S03_40852}, 2))}; invoke(t76091, NM(21), SITE(47288), t76092, uint32_t(1)); }); });
}
} }
}
{
double n3_40920 = 0.0;
for (Walk t76093(f4446(S44_40866, Value(a2_40853), Value(Jmin(num(b_40854), num(E2_40864))), F6_40865)); t76093.next();) { Value q2_40921 = t76093.now();
if (truthy(({ const Value t76096 = ({ const Value t76094 = get(q2_40921, NM(186), SITE(47289)); !truthy(t76094) ? t76094 : Value(f4849(element(element(get(q2_40921, NM(124), SITE(47290)), 0.0), 0.0), a2_40853, b_40854)); }); !truthy(t76096) ? t76096 : Value(({ Value t76095 = element(element(get(q2_40921, NM(124), SITE(47291)), 1.0), 0.0); less(t76095, Value((-G.BACK4_4605)), 1); })); }))) {
{
double h4_40922 = (truthy(get(q2_40921, NM(493), SITE(47293))) ? (0.01 + (0.004 * num(get(q2_40921, NM(493), SITE(47292))))) : (0.008 + (0.004 * Jmod(({ const double t76097 = n3_40920; n3_40920 = (t76097 + 1.0); t76097; }), 3.0))));
(void)({ const Value t76098 = L5_40849; ({ Arr* t76099 = array(3); spread(t76099, ({ const Value t76100 = get(q2_40921, NM(124), SITE(47294)); ({ const Value t76101[] = {Value(function(w4839, "", 2, {Value(h4_40922), q2_40921, out10_40850, cache2_40855, sc_40848, S03_40852}, 2))}; invoke(t76100, NM(16), SITE(47295), t76101, uint32_t(1)); }); })); t76099->push(f4850(get(q2_40921, NM(186), SITE(47296)), sc_40848)); t76099->push(Value(0.0)); const Value t76099r = invoke(t76098, NM(1749), SITE(47297), t76099->a, uint32_t(t76099->n)); keep(t76099); t76099r; }); });
}
}
}
}
if (equal(get(S44_40866, NM(93), SITE(47298)), Value(1.0))) {
{
Value lime_40926 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t76102(listed({Value((G.EL2_4600 + 0.2)), Value((G.ER2_4601 - 0.2)), Value(G.MID3_4606)})); t76102.next();) { Value o_40927 = t76102.now();
{ double X_40928 = (std::ceil((a2_40853 / 5.0)) * 5.0);
for (; less(Value(X_40928), b_40854, 0); (void)(X_40928 = (X_40928 + 5.0))) {
if ((({ double t76104 = X_40928; (t76104 > (-G.BACK4_4605)); }) && less(Value(X_40928), E2_40864, 0))) {
(void)({ double t76106 = X_40928; double t76107 = ({ double t76105 = X_40928; (t76105 + (equal(o_40927, Value(G.MID3_4606)) ? 2.4 : 5.0)); }); double t76108 = (num(o_40927) - 0.05); f4852(Value(t76106), Value(t76107), t76108, add(o_40927, Value(0.05)), Value(0.012), lime_40926, 3.0, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
} }
}
if (f4849(Value(0.0), a2_40853, b_40854)) {
{
(void)({ double t76109 = (G.EL2_4600 + 0.2); f4852(Value((-0.1)), Value(0.1), t76109, Value((G.ER2_4601 - 0.2)), Value(0.014), lime_40926, 3.0, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t76110 = (G.EL2_4600 + 0.2); f4852(Value((-0.4)), Value((-0.34)), t76110, Value((G.ER2_4601 - 0.2)), Value(0.014), lime_40926, 3.0, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
}
if (f4849(F6_40865, a2_40853, b_40854)) {
{ double i_40929 = 0.0;
for (; (i_40929 < 16.0); (i_40929 = (i_40929 + 1.0))) {
for (Walk t76112(listed({Value(0.0), Value(1.0)})); t76112.next();) { Value j_40930 = t76112.now();
(void)({ Value t76115 = add(F6_40865, Value((num(j_40930) * 0.6))); Value t76116 = add(add(F6_40865, Value((num(j_40930) * 0.6))), Value(0.6)); double t76117 = ({ double t76113 = (G.EL2_4600 + 0.2); (t76113 + (i_40929 * 0.62)); }); double t76118 = (({ double t76114 = (G.EL2_4600 + 0.2); (t76114 + (i_40929 * 0.62)); }) + 0.62); f4852(t76115, t76116, t76117, Value(t76118), Value(0.014), (truthy(double(i32(num(add(Value(i_40929), j_40930))) & i32(1.0))) ? lime_40926 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
} }
}
}
}
return undefined;
}
// clocks 139932
Value f4875(Value A3_41221, Value st6_41222) { Globals& G = *now_; 
Value m3_41223 = get(get(A3_41221, NM(4), SITE(47555)), NM(482), SITE(47556)); Value s2_41224 = ({ Value t76532 = get(m3_41223, NM(103), SITE(47557)); add(t76532, get(G.TOWER3_4398, NM(477), SITE(47558))); });
if ((((!truthy(get(({ const Value t76533[] = {get(A3_41221, NM(4), SITE(47559))}; call(G.siteOf_4402, undefined, t76533, uint32_t(1)); }), NM(1850), SITE(47560))) || ({ Value t76534 = get(st6_41222, NM(174), SITE(47561)); equal(t76534, ({ 0.0; undefined; })); })) || ((num(s2_41224) - num(get(st6_41222, NM(103), SITE(47562)))) > 420.0)) || ({ Value t76535 = add(s2_41224, Value(8.0)); less(t76535, get(st6_41222, NM(103), SITE(47563)), 0); }))) {
return undefined;
}
Value H7_41225 = ({ const Value t76537 = A3_41221; Value t76536 = get(t76537, NM(1921), SITE(47564)); if (!truthy(t76536)) { t76536 = ({ const Value t76538[] = {Value(8.0)}; construct(G.Heap_4714, t76538, uint32_t(1)); }); set(t76537, NM(1921), t76536, SITE(47565)); } t76536; }); Value e_41226 = get(A3_41221, NM(287), SITE(47566)); double o0_41227 = ({ double t76539 = (G.EL2_4600 - 0.15); (t76539 - num(get(G.TOWER3_4398, NM(550), SITE(47567)))); });
(void)({ const double t76540 = 0.0; set(H7_41225, NM(126), Value(t76540), SITE(47568)); t76540; });
(void)({ const Value t76542 = ({ const Value t76541[] = {get(st6_41222, NM(174), SITE(47569))}; call(G.hands_4399, undefined, t76541, uint32_t(1)); }); ({ const Value t76543[] = {Value(function(w4877, "", 2, {H7_41225, Value(o0_41227), A3_41221, m3_41223, e_41226}, 2))}; invoke(t76542, NM(21), SITE(47570), t76543, uint32_t(1)); }); });
(void)({ const Value t76544 = get(A3_41221, NM(522), SITE(47571)); ({ const Value t76545[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76544, NM(76), SITE(47572), t76545, uint32_t(2)); }); });
(void)({ const Value t76546 = get(A3_41221, NM(522), SITE(47573)); ({ const Value t76547[] = {TX(1968), get(H7_41225, NM(116), SITE(47574)), Value((num(get(H7_41225, NM(126), SITE(47575))) * 7.0))}; invoke(t76546, NM(1015), SITE(47576), t76547, uint32_t(3)); }); });
return undefined;
}
Value w4875(const Call& c) { (void)c;  return Value(f4875(c[0], c[1])); }
// function 144152
Value w5079(const Call& c) { (void)c;     Value v_42482 = c[0]; 
return Value((num(v_42482) * 0.3));
}
// X 144503
Value f5140(Value a2_42810, Value b_42811, Value W9_42672, Value E2_42415, Value len3_42430) { Globals& G = *now_; 
return f5118(({ Value t79414 = f5111(a2_42810, E2_42415); (num(t79414) * num(({ const Value t79412[] = {get(E2_42415, NM(142), SITE(49286)), ({ const Value t79413[] = {Value((num(b_42811) / num(len3_42430)))}; call(G.clamp4_264, undefined, t79413, uint32_t(1)); })}; call(G.line6_4752, undefined, t79412, uint32_t(2)); }))); }), a2_42810, b_42811, E2_42415);
}
// function 144830
Value w5207(const Call& c) { (void)c;   const Value a2_43214 = c.fn->held_()[0];  Value v_43222 = c[0]; Value i_43223 = c[1]; 
return Value((num(v_43222) - num(element(a2_43214, i_43223))));
}
// lamps4 144982
Value f5252(Value l_43460, double dir_43461, Value V5_42471, Value len3_42430, Value E2_42415) { 
return ({ const Value t79811 = l_43460; ({ const Value t79812[] = {Value(function(w5253, "", 1, {Value(dir_43461), V5_42471, len3_42430, E2_42415}, 2))}; invoke(t79811, NM(16), SITE(49453), t79812, uint32_t(1)); }); });
}
// studio 155694
Value f5400(Value x_44533, Value i_44534, double X_44535, double Y_44536, double k_44537, Value w_44538, double d_44539, Value opt_44540, Value floor9_44541) { Globals& G = *now_; 
Value a2_44542 = element(G.ART2_708, i_44534); double m3_44543 = (X_44535 + ((num(({ Value t82016 = get(a2_44542, NM(166), SITE(50998)); add(t82016, get(a2_44542, NM(394), SITE(50999))); })) / 2.0) * k_44537)); double L5_44544 = (num(lengthOf(a2_44542, SITE(51000))) * k_44537); double H7_44545 = (num(get(a2_44542, NM(42), SITE(51001))) * k_44537);
(void)({ const Value t82017 = x_44533; invoke(t82017, NM(35), SITE(51002), nullptr, uint32_t(0)); });
(void)({ const Value t82018 = x_44533; invoke(t82018, NM(119), SITE(51003), nullptr, uint32_t(0)); });
(void)({ const Value t82019 = x_44533; ({ const Value t82020[] = {Value(0.0), Value(0.0), w_44538, Value((Y_44536 - 5.0))}; invoke(t82019, NM(120), SITE(51004), t82020, uint32_t(4)); }); });
(void)({ const Value t82021 = x_44533; invoke(t82021, NM(121), SITE(51005), nullptr, uint32_t(0)); });
(void)f5401(m3_44543, (Y_44536 - (H7_44545 * 0.62)), (L5_44544 * 0.74), (H7_44545 * 1.25), listed({listed({Value(0.0), TX(2866)}), listed({Value(0.45), TX(2867)}), listed({Value(1.0), TX(2868)})}), x_44533);
(void)({ const Value t82022 = x_44533; invoke(t82022, NM(40), SITE(51006), nullptr, uint32_t(0)); });
(void)({ const Value t82023 = x_44533; invoke(t82023, NM(35), SITE(51007), nullptr, uint32_t(0)); });
(void)({ const Value t82024 = x_44533; invoke(t82024, NM(119), SITE(51008), nullptr, uint32_t(0)); });
(void)({ const Value t82025 = x_44533; ({ const Value t82026[] = {Value(0.0), Value((Y_44536 - 5.0)), w_44538, add(floor9_44541, Value(5.0))}; invoke(t82025, NM(120), SITE(51009), t82026, uint32_t(4)); }); });
(void)({ const Value t82027 = x_44533; invoke(t82027, NM(121), SITE(51010), nullptr, uint32_t(0)); });
(void)({ double t82028 = (num(floor9_44541) * 1.05); f5401(m3_44543, (Y_44536 - 5.0), (L5_44544 * 0.72), t82028, listed({listed({Value(0.0), TX(2869)}), listed({Value(0.5), TX(2870)}), listed({Value(1.0), TX(2868)})}), x_44533); });
(void)({ const Value t82029 = x_44533; invoke(t82029, NM(40), SITE(51011), nullptr, uint32_t(0)); });
Value c2_44547 = ({ const Value t82030 = global(NM(5), SITE(51012)); ({ const Value t82031[] = {TX(19)}; invoke(t82030, NM(41), SITE(51013), t82031, uint32_t(1)); }); });
(void)({ const double t82032 = Jround((num(w_44538) * d_44539)); set(c2_44547, NM(29), Value(t82032), SITE(51014)); t82032; });
(void)({ const double t82033 = Jround((num(floor9_44541) * d_44539)); set(c2_44547, NM(42), Value(t82033), SITE(51015)); t82033; });
Value r4_44548 = ({ const Value t82034 = c2_44547; ({ const Value t82035[] = {TX(20)}; invoke(t82034, NM(43), SITE(51016), t82035, uint32_t(1)); }); });
(void)({ const Value t82036 = r4_44548; ({ const Value t82037[] = {Value(d_44539), Value(d_44539)}; invoke(t82036, NM(188), SITE(51017), t82037, uint32_t(2)); }); });
(void)({ const Value t82038 = r4_44548; invoke(t82038, NM(35), SITE(51018), nullptr, uint32_t(0)); });
(void)({ const Value t82039 = r4_44548; ({ const Value t82040[] = {Value(1.0), Value((-1.0))}; invoke(t82039, NM(188), SITE(51019), t82040, uint32_t(2)); }); });
(void)f301(r4_44548, i_44534, Value(X_44535), Value(0.0), Value(k_44537), opt_44540);
(void)({ const Value t82041 = r4_44548; invoke(t82041, NM(40), SITE(51020), nullptr, uint32_t(0)); });
(void)({ const Value t82042 = TX(2068); set(r4_44548, NM(517), t82042, SITE(51021)); t82042; });
Value g_44549 = ({ const Value t82043 = r4_44548; ({ const Value t82044[] = {Value(0.0), Value(0.0), Value(0.0), floor9_44541}; invoke(t82043, NM(301), SITE(51022), t82044, uint32_t(4)); }); });
(void)({ const Value t82045 = g_44549; ({ const Value t82046[] = {Value(0.0), TX(2871)}; invoke(t82045, NM(45), SITE(51023), t82046, uint32_t(2)); }); });
(void)({ const Value t82047 = g_44549; ({ const Value t82048[] = {Value(0.45), TX(2872)}; invoke(t82047, NM(45), SITE(51024), t82048, uint32_t(2)); }); });
(void)({ const Value t82049 = g_44549; ({ const Value t82050[] = {Value(0.85), TX(308)}; invoke(t82049, NM(45), SITE(51025), t82050, uint32_t(2)); }); });
(void)({ const Value t82051 = g_44549; set(r4_44548, NM(27), t82051, SITE(51026)); t82051; });
(void)({ const Value t82052 = r4_44548; ({ const Value t82053[] = {Value(0.0), Value(0.0), w_44538, floor9_44541}; invoke(t82052, NM(46), SITE(51027), t82053, uint32_t(4)); }); });
(void)({ const Value t82054 = x_44533; ({ const Value t82055[] = {c2_44547, Value(0.0), Value(Y_44536), w_44538, floor9_44541}; invoke(t82054, NM(47), SITE(51028), t82055, uint32_t(5)); }); });
(void)f5401(m3_44543, (Y_44536 + 0.5), (L5_44544 * 0.52), Jmax(3.0, (k_44537 * 0.1)), listed({listed({Value(0.0), TX(2873)}), listed({Value(0.75), TX(370)}), listed({Value(1.0), TX(308)})}), x_44533);
for (Walk t82056(get(a2_44542, NM(236), SITE(51029))); t82056.next();) { Value q2_44558 = t82056.now();
(void)({ double t82057 = (X_44535 + (num(get(q2_44558, NM(7), SITE(51030))) * k_44537)); double t82058 = ((num(get(q2_44558, NM(61), SITE(51031))) * k_44537) * 0.7); f5401(t82057, (Y_44536 + 0.5), t82058, 2.6, listed({listed({Value(0.0), TX(2874)}), listed({Value(1.0), TX(308)})}), x_44533); });
}
return undefined;
}
// function 156140
Value w5408(const Call& c) { (void)c;   const double top3_44587 = num(c.fn->held_()[0]);  Value own9_44600 = c[0]; 
return Value(function(w5409, "", 2, {own9_44600, Value(top3_44587)}, 2));
}
// putBack 170530
Value f5538(Value c2_45516, Value kept17_45517, Box* FAULTS2_45431, Box* OWNED2_45488, Box* bodily_45489) { 
Value o_45518 = get(c2_45516, NM(456), SITE(52343)); Value box11_45519 = get(c2_45516, NM(2007), SITE(52344)); Value whine_45520 = ({ const Value t83673 = get(c2_45516, NM(2131), SITE(52345)); ({ const Value t83674[] = {Value(function(w5539, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0), o_45518, c2_45516}, 2))}; invoke(t83673, NM(70), SITE(52346), t83674, uint32_t(1)); }); });
for (Walk t83675(OWNED2_45488->v); t83675.next();) { Value f3_45523 = t83675.now();
if (({ Value t83676 = element(o_45518, f3_45523); !equal(t83676, ({ 0.0; undefined; })); })) {
(void)({ const Value t83677 = element(o_45518, f3_45523); put(c2_45516, f3_45523, t83677); t83677; });
} else {
(void)eraseAt(c2_45516, f3_45523);
}
}
(void)({ const Value t83684 = ({ Arr* t83678 = array(2); spread(t83678, ({ const Value t83679 = get(c2_45516, NM(2131), SITE(52347)); ({ const Value t83680[] = {bodily_45489->v}; invoke(t83679, NM(70), SITE(52348), t83680, uint32_t(1)); }); })); spread(t83678, (truthy(kept17_45517) ? ({ Arr* t83681 = array(2); spread(t83681, ({ const Value t83682 = get(o_45518, NM(2131), SITE(52349)); ({ const Value t83683[] = {Value(function(w5541, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0)}, 2))}; invoke(t83682, NM(70), SITE(52350), t83683, uint32_t(1)); }); })); spread(t83681, whine_45520); Value{t83681}; }) : get(o_45518, NM(2131), SITE(52351)))); Value{t83678}; }); set(c2_45516, NM(2131), t83684, SITE(52352)); t83684; });
if (truthy(kept17_45517)) {
(void)({ const Value t83685 = box11_45519; set(c2_45516, NM(2007), t83685, SITE(52353)); t83685; });
}
(void)({ const Value t83686 = get(o_45518, NM(2088), SITE(52354)); set(c2_45516, NM(2088), t83686, SITE(52355)); t83686; });
(void)eraseName(get(c2_45516, NM(798), SITE(52356)), NM(2054));
if (truthy(get(get(o_45518, NM(798), SITE(52357)), NM(2054), SITE(52358)))) {
(void)({ Value t83688 = get(c2_45516, NM(798), SITE(52361)); ({ const Value t83687 = get(get(o_45518, NM(798), SITE(52359)), NM(2054), SITE(52360)); set(t83688, NM(2054), t83687, SITE(52362)); t83687; }); });
}
(void)eraseName(c2_45516, NM(456));
(void)eraseName(c2_45516, NM(717));
(void)eraseName(c2_45516, NM(81));
(void)({ const Value t83689 = null; set(c2_45516, NM(2132), t83689, SITE(52363)); t83689; });
return undefined;
}
// dreamFor 170519
Value f5601(Value s2_45699, Value c2_45700, Box* die2_45447) { 
Value k_45701 = ({ const Value t84203 = f5598(s2_45699, die2_45447); ({ const Value t84204[] = {Value(function(w5602, "", 1, {c2_45700}, 2))}; invoke(t84203, NM(208), SITE(52958), t84204, uint32_t(1)); }); });
return (truthy(({ const Value t84207 = k_45701; !truthy(t84207) ? t84207 : Value(!truthy(({ const Value t84206 = get(get(s2_45699, NM(2142), SITE(52959)), NM(2145), SITE(52960)); !truthy(t84206) ? t84206 : Value(({ Value t84205 = get(get(get(s2_45699, NM(2142), SITE(52961)), NM(2145), SITE(52962)), NM(80), SITE(52963)); !equal(t84205, get(c2_45700, NM(80), SITE(52964))); })); }))); })) ? k_45701 : TX(2));
}
// function 171927
Value w5665(const Call& c) { (void)c;     Value q2_45879 = c[0]; 
return (equal(q2_45879, TX(3245)) ? listed({TX(3245), TX(769)}) : listed({q2_45879}));
}
// card 172321
Value w5736(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46015 = c.fn->held_()[0]; const Value speedOf_46012 = c.fn->held_()[1]; const Value cap5_46009 = c.fn->held_()[2]; const Value day17_46020 = c.fn->held_()[3]; const Value D11_45989 = c.fn->held_()[4]; const Value terms_46018 = c.fn->held_()[5]; const Value stamp3_45992 = c.fn->held_()[6]; const Value round53_45999 = c.fn->held_()[7]; const Value wrecks_46016 = c.fn->held_()[8]; const Value worth3_46000 = c.fn->held_()[9]; const Value ready7_46002 = c.fn->held_()[10];  Value s2_46138 = c[0]; 
Value q2_46139 = ({ Value t85234; t85234 = ({ const Value t85235 = get(s2_46138, NM(2074), SITE(53947)); if (t85235.none()) goto L85233; get(t85235, NM(219), SITE(53948)); }); L85233: t85234; });
if (!truthy(q2_46139)) {
return null;
}
Value C7_46140 = ({ Value t85236 = G.CIRCLES_5682; element(t85236, get(q2_46139, NM(104), SITE(53949))); }); Value c2_46141 = element(({ const Value t85239 = ({ const Value t85237 = get(s2_46138, NM(1508), SITE(53950)); ({ const Value t85238[] = {Value(function(w5737, "", 1, {may_46015, s2_46138, D11_45989, stamp3_45992, ready7_46002}, 2))}; invoke(t85237, NM(70), SITE(53951), t85238, uint32_t(1)); }); }); ({ const Value t85240[] = {Value(function(w5738, "", 2, {speedOf_46012, D11_45989}, 2))}; invoke(t85239, NM(78), SITE(53952), t85240, uint32_t(1)); }); }), 0.0);
return made(SHAPE(896), {get(q2_46139, NM(80), SITE(53953)), get(q2_46139, NM(104), SITE(53954)), C7_46140, (truthy(get(q2_46139, NM(1756), SITE(53956))) ? TX(3323) : glue({({ const Value t85241[] = {get(C7_46140, NM(91), SITE(53955))}; call(cap5_46009, undefined, t85241, uint32_t(1)); }), TX(3324)})), (truthy(get(q2_46139, NM(1756), SITE(53961))) ? TX(3325) : ({ Value t85243 = get(C7_46140, NM(2256), SITE(53957)); element(t85243, ({ Value t85242 = get(q2_46139, NM(4), SITE(53958)); Jmod(num(t85242), num(lengthOf(get(C7_46140, NM(2256), SITE(53959)), SITE(53960)))); })); })), get(({ const Value t85244[] = {get(q2_46139, NM(80), SITE(53962))}; call(G.courseIn_5697, undefined, t85244, uint32_t(1)); }), NM(91), SITE(53963)), f5716(s2_46138, stamp3_45992), (truthy(c2_46141) ? ({ const Value t85245 = D11_45989; ({ const Value t85246[] = {s2_46138, element(get(f5712(s2_46138, c2_46141, undefined, round53_45999, speedOf_46012, D11_45989, wrecks_46016, worth3_46000), NM(2232), SITE(53964)), 0.0)}; invoke(t85245, NM(2257), SITE(53965), t85246, uint32_t(2)); }); }) : Value(0.0))});
}
// function 172944
Value w5787(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46320 = c.fn->held_()[0];  Value i2_46329 = c[0]; 
return Value((((equal(get(element(G.CARS6_5716, i2_46329), NM(83), SITE(54407)), TX(2743)) && less(get(element(G.CARS6_5716, i2_46329), NM(2245), SITE(54408)), Value(15000.0), 1)) && ({ Value t85810 = get(element(G.CARS6_5716, i2_46329), NM(2162), SITE(54409)); less(t85810, add(({ const Value t85809[] = {s2_46320}; call(G.tier_5875, undefined, t85809, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t85811 = get(s2_46320, NM(1508), SITE(54410)); ({ const Value t85812[] = {Value(function(w5788, "", 1, {i2_46329}, 2))}; invoke(t85811, NM(73), SITE(54411), t85812, uint32_t(1)); }); }))));
}
// mk 173265
Value f5840(Value by3_46490, Value g_46491, double base11_46492, Value s2_46482, double k_46483) { Globals& G = *now_; 
Value o_46493 = ({ const Value t86380 = G.GOALS_5880; const Value t86381 = element(t86380, g_46491); ({ const Value t86382[] = {s2_46482}; call(t86381, t86380, t86382, uint32_t(1)); }); });
return ({ Obj* t86383 = object(6); t86383->put(NM(1625), by3_46490); copyInto(t86383, o_46493); t86383->put(NM(219), Value(0.0)); t86383->put(NM(1075), ({ const Value t86384[] = {Value((base11_46492 * k_46483))}; call(G.round52_5706, undefined, t86384, uint32_t(1)); })); t86383->put(NM(145), ({ const Value t86385[] = {Value(((base11_46492 * k_46483) * 0.2))}; call(G.round52_5706, undefined, t86385, uint32_t(1)); })); t86383->put(NM(1081), Value(({ double t86387 = G.LAST_RACE_5762; Jmin(t86387, num(({ Value t86386 = get(s2_46482, NM(2120), SITE(54925)); add(t86386, Value((equal(g_46491, TX(767)) ? 9.0 : 8.0))); }))); }))); Value{t86383}; });
}
// function 175340
Value w5967(const Call& c) { (void)c;     Value x_46961 = c[0]; 
return get(x_46961, NM(442), SITE(57092));
}
// hang3 176447
Value f6030(Value id_47217, Value f3_47218, Value o_47219, Value p_47188, Value X_47183, Value B14_47187, Value k_47182, Value P15_47180) { if (missing(o_47219)) o_47219 = Value(object()); 
Value q2_47220 = f6029(id_47217, P15_47180);
if (truthy(q2_47220)) {
(void)({ const Value t89114 = p_47188; ({ const Value t89115[] = {({ const Value t89116[] = {get(q2_47220, NM(7), SITE(57512))}; call(X_47183, undefined, t89116, uint32_t(1)); }), Value((num(B14_47187) - (num(get(q2_47220, NM(8), SITE(57513))) * num(k_47182)))), f3_47218, o_47219}; invoke(t89114, NM(81), SITE(57514), t89115, uint32_t(4)); }); });
}
return undefined;
}
// function 177372
Value w6111(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47458 = truthy(c.fn->held_()[0]); const Value t_47460 = c.fn->held_()[1];  Value p2_47470 = c[0]; 
return (clu_47458 ? ({ const Value t89639[] = {p2_47470, made(SHAPE(1006), {Value(less(t_47460, Value(2.6), 1))})}; call(G.clutch_2427, undefined, t89639, uint32_t(2)); }) : ({ const Value t89640[] = {p2_47470}; call(G.gears_2464, undefined, t89640, uint32_t(1)); }));
}
// function 177415
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47497 = c.fn->held_()[0];  Value p2_47503 = c[0]; 
return ({ const Value t89697[] = {p2_47503, made(SHAPE(1013), {Value(less(t_47497, Value(1.0), 1))})}; call(G.pan2_2462, undefined, t89697, uint32_t(2)); });
}
// function 178270
Value w6202(const Call& c) { (void)c;   const Value t_47744 = c.fn->held_()[0];  Value p3_47761 = c[0]; 
(void)({ const Value t90324 = p3_47761; ({ const Value t90325[] = {Value(0.0), Value(0.0), Value(function(w6203, "", 1, {t_47744}, 2)), Value(0.0), Value(1.1)}; invoke(t90324, NM(664), SITE(58234), t90325, uint32_t(5)); }); });
(void)({ const Value t90326 = p3_47761; ({ const Value t90327[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t90326, NM(524), SITE(58235), t90327, uint32_t(5)); }); });
return undefined;
}
// hang3 178646
Value f6227(Value id_47899, Value f3_47900, Value p_47864, Value X_47859, Value B14_47863, Value k_47858, Value P15_47856) { 
Value q2_47901 = f6226(id_47899, P15_47856);
if (truthy(q2_47901)) {
(void)({ const Value t90627 = p_47864; ({ const Value t90628[] = {({ const Value t90629[] = {get(q2_47901, NM(7), SITE(58404))}; call(X_47859, undefined, t90629, uint32_t(1)); }), Value((num(B14_47863) - (num(get(q2_47901, NM(8), SITE(58405))) * num(k_47858)))), f3_47900}; invoke(t90627, NM(81), SITE(58406), t90628, uint32_t(3)); }); });
}
return undefined;
}
// function 181252
Value w6527(const Call& c) { Globals& G = *now_; (void)c;     Value v_48793 = c[0]; 
return Value(double(i32(num(({ const Value t92928[] = {v_48793, Value(255.0), Value(0.55)}; call(G.mix25_6233, undefined, t92928, uint32_t(3)); }))) | i32(0.0)));
}
// hoisting 181514
Value f6578(Value c2_49008, Value G22_49009, Value y_49010, double dx_49011, double pump_49012) { Globals& G = *now_; 
const Value t93349 = ({ const Value t93348[] = {G22_49009}; call(G.arch3_6258, undefined, t93348, uint32_t(1)); }); needObject(t93349); Value d_49013 = get(t93349, NM(550), SITE(59969)); Value post2_49014 = get(t93349, NM(1097), SITE(59970)); Value out10_49015 = get(t93349, NM(143), SITE(59971)); Value hook_49016 = add(add(y_49010, get(G22_49009, NM(542), SITE(59972))), Value(0.2)); double arm3_49017 = std::asin(num(({ const Value t93350[] = {Value(((num(add(hook_49016, Value(0.1))) - 1.42) / Jmax(num(out10_49015), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp51_6246, undefined, t93350, uint32_t(3)); }))); double L5_49018 = ((num(out10_49015) / std::cos(arm3_49017)) - 0.2); Value X_49019 = add(post2_49014, Value((num(d_49013) * dx_49011)));
return made(SHAPE(1130), {X_49019, d_49013, Value(function(w6579, "draw", 2, {X_49019, Value(arm3_49017), Value(L5_49018), Value(pump_49012), y_49010, G22_49009, d_49013, out10_49015}, 2)), Value((num(X_49019) - (num(d_49013) * num(out10_49015))))});
}
// blower 181565
Value f6592(Value c2_49065) { Globals& G = *now_; 
const Value t93425 = c2_49065; needObject(t93425); Value G22_49066 = get(t93425, NM(703), SITE(60022)); Value d_49067 = ({ const Value t93426[] = {G22_49066}; call(G.side7_6256, undefined, t93426, uint32_t(1)); }); Value mx_49068 = ({ Value t93428 = ({ const Value t93427[] = {G22_49066}; call(G.lean5_6257, undefined, t93427, uint32_t(1)); }); add(t93428, Value((num(d_49067) * 0.1))); }); double gx_49069 = (num(mx_49068) - (num(d_49067) * 0.5));
return made(SHAPE(1003), {TX(2875), listed({Value((num(mx_49068) - (num(d_49067) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_49065, NM(425), SITE(60023)), TX(2875)})}), ({ Arr* t93429 = array(4); t93429->push(listed({Value(0.08), TX(4815)})); t93429->push(listed({Value(0.38), TX(4240)})); spread(t93429, ({ const Value t93430[] = {({ const Value t93431[] = {Value(3.25), Value(4.0)}; call(G.backs2_6027, undefined, t93431, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t93430, uint32_t(2)); })); t93429->push(listed({Value(4.43), TX(4810)})); Value{t93429}; }), Value(function(w6593, "at", 1, {G22_49066, c2_49065, mx_49068, d_49067, Value(gx_49069)}, 0))});
}
Value w6592(const Call& c) { (void)c;  return Value(f6592(c[0])); }
// function 181654
Value w6616(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49141 = c.fn->held_()[0]; const double y_49142 = num(c.fn->held_()[1]); const Value t_49144 = c.fn->held_()[2]; const bool w_49147 = truthy(c.fn->held_()[3]); const Value a2_49146 = c.fn->held_()[4];  Value p_49148 = c[0]; 
(void)({ const Value t93562 = p_49148; ({ const Value t93563[] = {X_49141, Value(y_49142), Value(0.17), Value(0.1), glue({TX(4824), Value((0.85 * (1.0 - num(({ const Value t93564[] = {t_49144, Value(1.0), Value(3.2)}; call(G.S39_6249, undefined, t93564, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t93562, NM(549), SITE(60094), t93563, uint32_t(6)); }); });
if (w_49147) {
(void)({ const Value t93565 = p_49148; ({ const Value t93566[] = {Value((num(a2_49146) - 0.07)), Value((y_49142 - 0.035)), Value(0.14), Value(0.07), TX(4825), Value(1.0), Value(0.01)}; invoke(t93565, NM(61), SITE(60095), t93566, uint32_t(7)); }); });
}
if (w_49147) {
{ double n3_49149 = 0.0;
for (; (n3_49149 < 6.0); (n3_49149 = (n3_49149 + 1.0))) {
{
Value f3_49150 = f417(t_49144, 1.7, n3_49149, Value(6.0), undefined);
(void)({ const Value t93568 = p_49148; ({ const Value t93569[] = {add(X_49141, Value((0.2 * std::sin((n3_49149 * 7.0))))), Value((y_49142 - (num(f3_49150) * (y_49142 - 0.02)))), Value(0.007), glue({TX(4826), Value((0.8 * (1.0 - num(f3_49150)))), TX(22)}), Value(0.0)}; invoke(t93568, NM(171), SITE(60096), t93569, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// view 184193
Value w6674(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_49433 = c.fn->held_()[0]; const Value B14_49434 = c.fn->held_()[1]; const Value f3_49427 = c.fn->held_()[2]; const Value G22_49424 = c.fn->held_()[3]; const Value C7_49435 = c.fn->held_()[4]; const double sill3_49438 = num(c.fn->held_()[5]); const Value D11_49436 = c.fn->held_()[6]; const Value e_49428 = c.fn->held_()[7]; const Value P15_49423 = c.fn->held_()[8];  Value t_49439 = c[0]; 
return (truthy(({ const Value t94088[] = {t_49439, A3_49433, B14_49434}; call(G.on11_6336, undefined, t94088, uint32_t(3)); })) ? listed({({ const Value t94079[] = {add(get(f3_49427, NM(7), SITE(60449)), Value(0.28)), Value((num(get(G22_49424, NM(2133), SITE(60450))) - 0.1)), ({ const Value t94080[] = {t_49439, add(A3_49433, Value(0.6)), Value((num(B14_49434) - 0.3))}; call(G.S41_6335, undefined, t94080, uint32_t(3)); })}; call(G.mix29_6332, undefined, t94079, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t94087[] = {t_49439, B14_49434, C7_49435}; call(G.on11_6336, undefined, t94087, uint32_t(3)); })) ? listed({({ const Value t94081[] = {add(get(G22_49424, NM(186), SITE(60451)), Value(0.5)), Value((num(get(G22_49424, NM(186), SITE(60452))) - 0.45)), ({ const Value t94082[] = {t_49439, B14_49434, C7_49435}; call(G.S41_6335, undefined, t94082, uint32_t(3)); })}; call(G.mix29_6332, undefined, t94081, uint32_t(3)); }), Value(sill3_49438), Value(2.7)}) : (truthy(({ const Value t94086[] = {t_49439, C7_49435, D11_49436}; call(G.on11_6336, undefined, t94086, uint32_t(3)); })) ? listed({({ const Value t94083[] = {add(get(e_49428, NM(7), SITE(60453)), Value(0.5)), add(get(e_49428, NM(7), SITE(60454)), Value(0.12)), ({ const Value t94084[] = {t_49439, C7_49435, add(C7_49435, Value(1.6))}; call(G.S41_6335, undefined, t94084, uint32_t(3)); })}; call(G.mix29_6332, undefined, t94083, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t94085[] = {P15_49423, G22_49424}; call(G.look5_6346, undefined, t94085, uint32_t(2)); }))));
}
// function 184465
Value w6745(const Call& c) { (void)c;   const Value t_49680 = c.fn->held_()[0];  Value p3_49702 = c[0]; 
{ double n3_49703 = 0.0;
for (; (n3_49703 < 3.0); (n3_49703 = (n3_49703 + 1.0))) {
{
Value f3_49704 = f417(t_49680, 0.5, n3_49703, Value(3.0), undefined);
(void)({ const Value t94504 = p3_49702; ({ const Value t94505[] = {Value((0.03 * std::sin(({ double t94506 = (num(f3_49704) * 7.0); (t94506 + n3_49703); })))), Value((0.95 + (num(f3_49704) * 0.3))), Value((0.02 + (0.03 * num(f3_49704)))), glue({TX(4919), Value((0.3 * (1.0 - num(f3_49704)))), TX(22)}), Value(0.0)}; invoke(t94504, NM(171), SITE(60771), t94505, uint32_t(5)); }); });
}
} }
return undefined;
}
// hand4 188870
Value f6774(Value p_49858, Value kind3_49859, Value a2_49860, Value b_49861, Value rot_49862, double s2_49863, Value o_49864) { if (missing(o_49864)) o_49864 = Value(object()); 
Value k_49865 = ({ const Value t94934 = get(o_49864, NM(284), SITE(61152)); truthy(t94934) ? t94934 : TX(4448); }); Value dir_49866 = ({ const Value t94935 = get(o_49864, NM(370), SITE(61153)); truthy(t94935) ? t94935 : Value(1.0); }); double w_49867 = 0.0225;
(void)({ const Value t94936 = p_49858; ({ const Value t94937[] = {a2_49860, b_49861, Value(function(w6778, "", 1, {kind3_49859, k_49865, o_49864, Value(w_49867), p_49858}, 2)), rot_49862, Value((s2_49863 * num(dir_49866))), Value(s2_49863)}; invoke(t94936, NM(664), SITE(61154), t94937, uint32_t(6)); }); });
return undefined;
}
// back 190167
Value w6780(const Call& c) { Globals& G = *now_; (void)c;   const double held6_49890 = num(c.fn->held_()[0]);  Value p_49891 = c[0]; Value w_49892 = c[1]; Value h4_49893 = c[2]; 
(void)({ const Value t94975[] = {p_49891, w_49892, h4_49893, ({ Obj* t94976 = object(4); copyInto(t94976, G.NIGHTFIELD_6613); t94976->put(NM(2512), Value(1.0)); t94976->put(NM(2513), Value(0.8)); t94976->put(NM(2514), Value(0.22)); Value{t94976}; })}; call(G.strip3_6608, undefined, t94975, uint32_t(4)); });
if (truthy(held6_49890)) {
{
(void)({ const Value t94977[] = {p_49891, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_6584, undefined, t94977, uint32_t(4)); });
(void)({ const Value t94978[] = {p_49891, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_6584, undefined, t94978, uint32_t(4)); });
(void)({ const Value t94979 = p_49891; ({ const Value t94980[] = {TX(5021), ({ const Value t94981 = p_49891; ({ const Value t94982[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(5022)}), listed({Value(0.45), TX(5023)}), listed({Value(1.0), TX(1829)})}; invoke(t94981, NM(127), SITE(61169), t94982, uint32_t(7)); }); })}; invoke(t94979, NM(550), SITE(61170), t94980, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t94983[] = {p_49891, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6584, undefined, t94983, uint32_t(5)); });
(void)({ const Value t94984[] = {p_49891, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6584, undefined, t94984, uint32_t(5)); });
(void)({ const Value t94985 = p_49891; ({ const Value t94986[] = {Value(1.7), Value(0.62), Value(function(w6781, "", 1, {}, 2)), Value((-0.55))}; invoke(t94985, NM(664), SITE(61171), t94986, uint32_t(4)); }); });
(void)({ const Value t94987 = p_49891; ({ const Value t94988[] = {Value(4.1), Value(0.62), Value(function(w6782, "", 1, {}, 2)), Value(0.5)}; invoke(t94987, NM(664), SITE(61172), t94988, uint32_t(4)); }); });
}
}
(void)({ const Value t94989[] = {p_49891, w_49892, Value(0.08), TX(5024), TX(5025), Value(80.0)}; call(G.grass2_6579, undefined, t94989, uint32_t(6)); });
return undefined;
}
// function 193411
Value w6815(const Call& c) { Globals& G = *now_; (void)c;     const Value t95275 = listOf(c[0]); Value k_49988 = element(t95275, 0.0); Value v_49989 = element(t95275, 1.0); 
return ({ const Value t95276 = G.host4_6740; ({ const Value t95277[] = {TX(3008), made(SHAPE(1209), {k_49988, v_49989})}; invoke(t95276, NM(2527), SITE(61440), t95277, uint32_t(2)); }); });
}
// word5 197532
Value f6910(Value c2_50349) { Globals& G = *now_; 
return ({ const Value t97488 = G.pad2_7148; ({ const Value t97489[] = {element(({ const Value t97490[] = {c2_50349}; call(G.codes_5582, undefined, t97490, uint32_t(1)); }), 0.0)}; invoke(t97488, NM(91), SITE(63905), t97489, uint32_t(1)); }); });
}
// tell 277
Value w6962(const Call& c) { Globals& G = *now_; (void)c;     Value y_50418 = c[0]; Value t97752 = c[1]; if (t97752.undef()) t97752 = Value(8.0); Value r4_50419 = t97752; Value t97753 = c[2]; if (t97753.undef()) t97753 = Value(8.0); Value l_50420 = t97753; 
(void)(l_50420 = Value(Jround(num(l_50420))));
if ((std::fabs(({ Value t97754 = l_50420; (num(t97754) - num(G.from_45)); })) >= 4.0)) {
{
(void)(G.from_45 = l_50420);
(void)({ const Value t97755 = get(get(global(NM(5), SITE(64164)), NM(6), SITE(64165)), NM(22), SITE(64166)); ({ const Value t97756[] = {TX(5375), add(l_50420, TX(8))}; invoke(t97755, NM(23), SITE(64167), t97756, uint32_t(2)); }); });
}
}
double n3_50421 = Jround((num(global(NM(10), SITE(64168))) - num(y_50418))); double q2_50422 = Jround(num(r4_50419));
if ((std::fabs((n3_50421 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_50421);
(void)({ const Value t97757 = get(get(global(NM(5), SITE(64169)), NM(6), SITE(64170)), NM(22), SITE(64171)); ({ const Value t97758[] = {TX(5376), add(Value(n3_50421), TX(8))}; invoke(t97757, NM(23), SITE(64172), t97758, uint32_t(2)); }); });
}
}
if (!(q2_50422 == G.edge_44)) {
{
(void)(G.edge_44 = q2_50422);
(void)({ const Value t97759 = get(get(global(NM(5), SITE(64173)), NM(6), SITE(64174)), NM(22), SITE(64175)); ({ const Value t97760[] = {TX(5377), add(Value(q2_50422), TX(8))}; invoke(t97759, NM(23), SITE(64176), t97760, uint32_t(2)); }); });
}
}
return undefined;
}
// firm 428
Value w6976(const Call& c) { Globals& G = *now_; (void)c;     Value x_50458 = c[0]; 
return ((less(get(G.EYE_113, NM(36), SITE(64399)), Value(0.4), 1) && less(get(x_50458, NM(25), SITE(64400)), Value(0.0), 1)) ? ({ const Value t97949[] = {Value(((num(get(G.EYE_113, NM(36), SITE(64398))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t97949, uint32_t(1)); }) : Value(0.0));
}
// function 792
Value w7036(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50651 = c.fn->held_()[0]; const Value calm2_50652 = c.fn->held_()[1];  Value c2_50656 = c[0]; 
return ({ const Value t98357[] = {c2_50656, t_50651, calm2_50652}; call(G.value_106, undefined, t98357, uint32_t(3)); });
}
// paper2 2114
Value f7200(double x_51530, double y_51531, double r4_51532, double k_51533, Value p_51524) { 
(void)({ const Value t100388 = p_51524; ({ const Value t100389[] = {Value(x_51530), Value(y_51531), Value((r4_51532 + 1.6)), TX(5540)}; invoke(t100388, NM(349), SITE(66283), t100389, uint32_t(4)); }); });
(void)({ const Value t100390 = p_51524; ({ const Value t100391[] = {Value((x_51530 + k_51533)), Value((y_51531 - (k_51533 * 0.6))), Value(r4_51532), ({ const Value t100392 = p_51524; ({ const Value t100393[] = {Value((x_51530 - r4_51532)), Value((y_51531 - r4_51532)), Value((x_51530 + r4_51532)), Value((y_51531 + r4_51532)), TX(5761), TX(5762)}; invoke(t100392, NM(335), SITE(66284), t100393, uint32_t(6)); }); })}; invoke(t100390, NM(349), SITE(66285), t100391, uint32_t(4)); }); });
(void)({ const Value t100394 = p_51524; ({ const Value t100395[] = {Value((x_51530 + k_51533)), Value((y_51531 - (k_51533 * 0.6))), Value((r4_51532 - 1.4)), Value(0.8), TX(5755)}; invoke(t100394, NM(48), SITE(66286), t100395, uint32_t(5)); }); });
return undefined;
}
// function 2495
Value w7229(const Call& c) { (void)c;   const Value p_51731 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value W9_51737 = c.fn->held_()[2];  const Value t100925 = listOf(c[0]); Value X_51741 = element(t100925, 0.0); Value f3_51742 = element(t100925, 1.0); Value q2_51743 = element(t100925, 2.0); Value d_51744 = element(t100925, 3.0); 
return ({ const Value t100926 = p_51731; ({ const Value t100927[] = {Value((num(X_51741) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t100928[] = {f3_51742}; call(clamp64_51170, undefined, t100928, uint32_t(1)); })))), Value(5.0), ((less(d_51744, Value(0.0), 0) ? less(f3_51742, q2_51743, 0) : less(f3_51742, q2_51743, 1)) ? TX(5852) : W9_51737)}; invoke(t100926, NM(120), SITE(66614), t100927, uint32_t(5)); }); });
}
// back 3474
Value w7318(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value TOP17_51190 = c.fn->held_()[2]; const Value bodyOf3_51180 = c.fn->held_()[3]; const Value U2_51179 = c.fn->held_()[4];  Value p_52367 = c[0]; Value S44_52368 = c[1]; Value D11_52369 = c[2]; 
Value W9_52370 = TX(6088); Value R6_52371 = TX(6089); Value Y_52372 = TX(6090); Value st6_52373 = made(SHAPE(1269), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t102418 = p_52367; ({ const Value t102419[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t102420 = p_52367; ({ const Value t102421[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(6091), TX(6092), TX(5721)}; invoke(t102420, NM(335), SITE(67471), t102421, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t102418, NM(476), SITE(67472), t102419, uint32_t(8)); }); });
(void)({ const Value t102422 = p_52367; ({ const Value t102423[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5695), TX(5513), Value(1.2)}; invoke(t102422, NM(476), SITE(67473), t102423, uint32_t(8)); }); });
for (Walk t102424(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t102424.next();) { const Value t102425 = listOf(t102424.now()); Value l_52375 = element(t102425, 0.0); Value w_52376 = element(t102425, 1.0);
(void)({ const Value t102426 = p_52367; ({ const Value t102427[] = {l_52375, Value((-75.0)), w_52376, Value(150.0), Value(2.0), (equal(l_52375, Value((-5.0))) ? TX(5593) : ({ const Value t102428 = p_52367; ({ const Value t102429[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(6093), TX(5901)}; invoke(t102428, NM(335), SITE(67474), t102429, uint32_t(6)); }); })), TX(1913), Value(0.8)}; invoke(t102426, NM(476), SITE(67475), t102427, uint32_t(8)); }); });
}
(void)({ const Value t102430 = p_52367; ({ const Value t102431[] = {S44_52368, Value(58.0), made(SHAPE(1298), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_52370, W9_52370, W9_52370})})}; invoke(t102430, NM(2732), SITE(67476), t102431, uint32_t(3)); }); });

(void)({ double t102432 = (num(get(S44_52368, NM(24), SITE(67477))) - 1000.0); f7319(Value(t102432), get(S44_52368, NM(24), SITE(67478)), Y_52372, p_52367, S44_52368); });
(void)({ Value t102433 = get(S44_52368, NM(24), SITE(67479)); f7319(t102433, get(S44_52368, NM(130), SITE(67480)), R6_52371, p_52367, S44_52368); });
(void)({ const Value t102434 = p_52367; ({ const Value t102435[] = {S44_52368, Value(42.5), Value(10.0), W9_52370, made(SHAPE(1311), {st6_52373})}; invoke(t102434, NM(2733), SITE(67481), t102435, uint32_t(5)); }); });
(void)({ const Value t102436 = p_52367; ({ const Value t102437[] = {TX(5528), Value((-67.0)), Value((-15.0)), Value(6.8), W9_52370}; invoke(t102436, NM(440), SITE(67482), t102437, uint32_t(5)); }); });
(void)({ const Value t102438 = p_52367; ({ const Value t102439[] = {add(TX(5530), get(S44_52368, NM(2734), SITE(67483))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_52370}; invoke(t102438, NM(440), SITE(67484), t102439, uint32_t(5)); }); });
(void)({ const Value t102440 = p_52367; ({ const Value t102441[] = {TX(6094), Value((-67.0)), Value(56.0), Value(5.4), W9_52370, made(SHAPE(1314), {Value(62.0), Value(5.0)})}; invoke(t102440, NM(440), SITE(67485), t102441, uint32_t(6)); }); });
(void)({ const Value t102442[] = {p_52367, Value(67.0), Value(6.0), Value(58.0), f7148(D11_52369, TOP17_51190, bodyOf3_51180), made(SHAPE(1322), {Value((-118.0)), Value(118.0), Value(8.8), st6_52373, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_51198, undefined, t102442, uint32_t(6)); });
if (f7150(U2_51179)) {
{
Value a2_52381 = ({ const Value t102443[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f7151(f7148(D11_52369, TOP17_51190, bodyOf3_51180), U2_51179)))))}; call(clk2_51168, undefined, t102443, uint32_t(1)); }); double c2_52382 = std::cos(num(a2_52381)); double s2_52383 = std::sin(num(a2_52381));
(void)({ const Value t102444 = p_52367; ({ const Value t102445[] = {R6_52371, Value(3.0), Value((67.0 + (c2_52382 * 58.0))), Value((6.0 + (s2_52383 * 58.0))), Value((67.0 + (c2_52382 * 50.0))), Value((6.0 + (s2_52383 * 50.0)))}; invoke(t102444, NM(49), SITE(67486), t102445, uint32_t(6)); }); });
}
}
(void)({ const Value t102446 = p_52367; ({ const Value t102447[] = {(f7150(U2_51179) ? TX(6095) : TX(6096)), Value(67.0), Value(29.0), Value(6.8), W9_52370}; invoke(t102446, NM(440), SITE(67487), t102447, uint32_t(5)); }); });
for (Walk t102448(get(self, NM(1253), SITE(67488))); t102448.next();) { const Value t102449 = listOf(t102448.now()); Value X_52384 = element(t102449, 0.0); Value y_52385 = element(t102449, 1.0); Value d_52386 = element(t102449, 2.0); Value hi_52387 = element(t102449, 3.0); Value lo_52388 = element(t102449, 4.0); Value n3_52389 = element(t102449, 5.0);
{
{ double k_52390 = 0.0;
for (; (k_52390 <= 8.0); (k_52390 = (k_52390 + 1.0))) {
{
Value w_52391 = ({ const Value t102451[] = {Value((num(d_52386) * (46.0 + (11.0 * k_52390))))}; call(clk2_51168, undefined, t102451, uint32_t(1)); }); double c2_52392 = std::cos(num(w_52391)); double s2_52393 = std::sin(num(w_52391)); bool e_52394 = ((k_52390 == 0.0) || (k_52390 == 8.0)); bool hot3_52395 = (equal(n3_52389, TX(1826)) ? ((k_52390 == 8.0) || (k_52390 == 0.0)) : (equal(n3_52389, TX(5510)) ? (k_52390 == 0.0) : (k_52390 == 8.0)));
(void)({ const Value t102452 = p_52367; ({ const Value t102453[] = {(hot3_52395 ? R6_52371 : W9_52370), Value((e_52394 ? 2.4 : 1.2)), add(X_52384, Value((c2_52392 * 33.0))), add(y_52385, Value((s2_52393 * 33.0))), add(X_52384, Value((c2_52392 * (e_52394 ? 27.5 : (truthy(Jmod(k_52390, 4.0)) ? 30.5 : 28.5))))), add(y_52385, Value((s2_52393 * (e_52394 ? 27.5 : (truthy(Jmod(k_52390, 4.0)) ? 30.5 : 28.5)))))}; invoke(t102452, NM(49), SITE(67489), t102453, uint32_t(6)); }); });
}
} }
(void)({ const Value t102454 = p_52367; ({ const Value t102455[] = {hi_52387, add(X_52384, Value((num(d_52386) * 32.0))), Value((num(y_52385) - 29.0)), Value(5.2), W9_52370, st6_52373}; invoke(t102454, NM(2731), SITE(67490), t102455, uint32_t(6)); }); });
(void)({ const Value t102456 = p_52367; ({ const Value t102457[] = {lo_52388, add(X_52384, Value((num(d_52386) * 32.0))), add(y_52385, Value(29.0)), Value(5.2), W9_52370, st6_52373}; invoke(t102456, NM(2731), SITE(67491), t102457, uint32_t(6)); }); });
(void)({ const Value t102458 = p_52367; ({ const Value t102459[] = {n3_52389, add(X_52384, Value((num(d_52386) * 40.0))), add(y_52385, Value(2.0)), Value(5.2), TX(6097), made(SHAPE(1314), {Value(12.0), Value(5.0)})}; invoke(t102458, NM(440), SITE(67492), t102459, uint32_t(6)); }); });
}
}
return undefined;
}
// cap 4443
Value w7358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52606 = c[0]; Value px3_52607 = c[1]; Value py2_52608 = c[2]; Value size2_52609 = c[3]; Value color_52610 = c[4]; Value t102933 = c[5]; if (t102933.undef()) t102933 = Value(object()); Value o_52611 = t102933; 
if (({ double t102935 = (num(size2_52609) * num(get(self, NM(152), SITE(67791)))); less(Value(t102935), ({ const Value t102934 = get(o_52611, NM(123), SITE(67792)); truthy(t102934) ? t102934 : Value(7.4); }), 1); })) {
(void)({ const Value t102936 = self; ({ const Value t102937[] = {s2_52606, px3_52607, py2_52608, size2_52609, color_52610, ({ Obj* t102938 = object(2); t102938->put(NM(4), Value(500.0)); copyInto(t102938, o_52611); Value{t102938}; })}; invoke(t102936, NM(39), SITE(67793), t102937, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t102939 = element(G.SIGN_146, s2_52606); !truthy(t102939) ? t102939 : Value(!equal(get(o_52611, NM(653), SITE(67794)), Value(0.0))); }))) {
{
double h4_52612 = ({ double t102940 = (num(size2_52609) * 1.35); Jmax(t102940, (8.6 / num(get(self, NM(152), SITE(67795))))); });
(void)({ const Value t102941 = self; ({ const Value t102942[] = {element(G.SIGN_146, s2_52606), add(px3_52607, Value((equal(get(o_52611, NM(265), SITE(67796)), TX(13)) ? (h4_52612 / 2.0) : 0.0))), py2_52608, Value(h4_52612), color_52610}; invoke(t102941, NM(653), SITE(67797), t102942, uint32_t(5)); }); });
}
}
}
return undefined;
}
// steel 4705
Value w7384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52807 = c[0]; Value py2_52808 = c[1]; Value r4_52809 = c[2]; 
if (truthy(get(self, NM(607), SITE(68002)))) {
return TX(5794);
}
Value g_52810 = ({ const Value t103249 = get(self, NM(7), SITE(68003)); ({ const Value t103250[] = {px3_52807, Value((num(py2_52808) - num(r4_52809))), px3_52807, add(py2_52808, r4_52809)}; invoke(t103249, NM(301), SITE(68004), t103250, uint32_t(4)); }); });
(void)({ const Value t103251 = listed({listed({Value(0.0), TX(5736)}), listed({Value(0.5), TX(659)}), listed({Value(1.0), TX(4416)})}); ({ const Value t103252[] = {Value(function(w7385, "", 1, {g_52810}, 2))}; invoke(t103251, NM(21), SITE(68005), t103252, uint32_t(1)); }); });
return g_52810;
}
// cell 6471
Value w7559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53686 = c[0]; Value m3_53687 = c[1]; Value f3_53688 = c[2]; Value c2_53689 = c[3]; Value t105899 = c[4]; if (t105899.undef()) t105899 = Value(26.0); Value n3_53690 = t105899; 
const Value t105902 = listOf(({ const Value t105900 = self; ({ const Value t105901[] = {m3_53687, f3_53688}; invoke(t105900, NM(876), SITE(69701), t105901, uint32_t(2)); }); })); Value x_53691 = element(t105902, 0.0); Value y_53692 = element(t105902, 1.0); Value w_53693 = ({ const Value t105903[] = {Value(20.0), Value(9.0), f3_53688}; call(G.mix_138, undefined, t105903, uint32_t(3)); }); double h4_53694 = ((100.0 / num(n3_53690)) * 0.74);
(void)({ const Value t105904 = p_53686; ({ const Value t105905[] = {listed({Value((num(x_53691) - ({ double t105906 = (num(w_53693) / 2.0); (t105906 * (less(m3_53687, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_53692, Value((h4_53694 / 2.0))), add(x_53691, Value((num(w_53693) / 2.0))), add(y_53692, Value((h4_53694 / 2.0))), Value(({ Value t105907 = add(x_53691, Value((num(w_53693) / 2.0))); (num(t105907) - ((num(m3_53687) * h4_53694) * 0.6)); })), Value((num(y_53692) - (h4_53694 / 2.0))), Value(({ double t105908 = (num(x_53691) - (num(w_53693) / 2.0)); (t105908 - ((num(m3_53687) * h4_53694) * 0.6)); })), Value((num(y_53692) - (h4_53694 / 2.0)))})}; invoke(t105904, NM(314), SITE(69702), t105905, uint32_t(1)); }); });
(void)({ const Value t105909 = c2_53689; set(get(p_53686, NM(7), SITE(69703)), NM(27), t105909, SITE(69704)); t105909; });
(void)({ const Value t105910 = get(p_53686, NM(7), SITE(69705)); invoke(t105910, NM(204), SITE(69706), nullptr, uint32_t(0)); });
return undefined;
}
// back 6755
Value w7596(const Call& c) { (void)c;     Value p_53827 = c[0]; Value S44_53828 = c[1]; Value D11_53829 = c[2]; 
(void)({ const Value t106297 = p_53827; ({ const Value t106298[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6649), TX(6650), Value(21.0)}; invoke(t106297, NM(53), SITE(69972), t106298, uint32_t(8)); }); });
(void)({ const Value t106299 = p_53827; ({ const Value t106300[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6651), Value(1.2)}; invoke(t106299, NM(476), SITE(69973), t106300, uint32_t(8)); }); });
for (Walk t106301(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t106301.next();) { const Value t106302 = listOf(t106301.now()); Value l_53832 = element(t106302, 0.0); Value w_53833 = element(t106302, 1.0);
{
(void)({ const Value t106303 = p_53827; ({ const Value t106304[] = {l_53832, Value((-72.0)), w_53833, Value(144.0), Value(9.0), TX(6652), TX(6653), Value(1.4)}; invoke(t106303, NM(476), SITE(69974), t106304, uint32_t(8)); }); });
(void)({ const Value t106305 = p_53827; ({ const Value t106306[] = {add(l_53832, Value(5.0)), Value((-67.0)), Value((num(w_53833) - 10.0)), Value(134.0), Value(14.0), ({ const Value t106307 = p_53827; ({ const Value t106308[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6654), TX(6655), TX(6654)}; invoke(t106307, NM(335), SITE(69975), t106308, uint32_t(7)); }); }), TX(6656)}; invoke(t106305, NM(476), SITE(69976), t106306, uint32_t(7)); }); });
(void)({ const Value t106309 = get(p_53827, NM(7), SITE(69977)); invoke(t106309, NM(35), SITE(69978), nullptr, uint32_t(0)); });
(void)({ const Value t106310 = get(p_53827, NM(7), SITE(69979)); invoke(t106310, NM(121), SITE(69980), nullptr, uint32_t(0)); });
(void)({ const double t106311 = 0.35; set(get(p_53827, NM(7), SITE(69981)), NM(30), Value(t106311), SITE(69982)); t106311; });
{ double y_53834 = (-66.0);
for (; (y_53834 < 67.0); (void)(y_53834 = (y_53834 + 2.4))) {
(void)({ const Value t106313 = p_53827; ({ const Value t106314[] = {l_53832, Value(y_53834), w_53833, Value(0.8), TX(15)}; invoke(t106313, NM(120), SITE(69983), t106314, uint32_t(5)); }); });
} }
(void)({ const Value t106315 = get(p_53827, NM(7), SITE(69984)); invoke(t106315, NM(40), SITE(69985), nullptr, uint32_t(0)); });
}
}
double n3_53830 = ({ Value t106316 = get(S44_53828, NM(130), SITE(69986)); (num(t106316) / num(get(S44_53828, NM(2754), SITE(69987)))); }); double e_53831 = ((((108.0 / n3_53830) * num(get(p_53827, NM(152), SITE(69988)))) < 9.6) ? 2.0 : 1.0);
{ double i_53835 = 0.0;
for (; (i_53835 <= n3_53830); (void)(i_53835 = (i_53835 + e_53831))) {
(void)({ const Value t106318 = p_53827; ({ const Value t106319[] = {Value(toStr(Value(({ double t106321 = ({ double t106320 = i_53835; (t106320 * num(get(S44_53828, NM(2754), SITE(69989)))); }); (t106321 / num(get(S44_53828, NM(2734), SITE(69990)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_53835) / n3_53830))), Value(8.4), (({ double t106323 = ({ double t106322 = i_53835; (t106322 * num(get(S44_53828, NM(2754), SITE(69991)))); }); less(Value(t106323), get(S44_53828, NM(24), SITE(69992)), 3); }) ? TX(6657) : TX(6658)), made(SHAPE(1373), {TX(5975), Value(700.0), TX(9)})}; invoke(t106318, NM(39), SITE(69993), t106319, uint32_t(6)); }); });
} }
(void)({ const Value t106324 = TX(6659); set(get(p_53827, NM(7), SITE(69994)), NM(289), t106324, SITE(69995)); t106324; });
(void)({ const double t106325 = 1.0; set(get(p_53827, NM(7), SITE(69996)), NM(290), Value(t106325), SITE(69997)); t106325; });
(void)({ const Value t106326 = get(p_53827, NM(7), SITE(69998)); ({ const Value t106327[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t106326, NM(637), SITE(69999), t106327, uint32_t(4)); }); });
(void)({ const Value t106328 = p_53827; ({ const Value t106329[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t106330 = get(S44_53828, NM(24), SITE(70000)); (num(t106330) / num(get(S44_53828, NM(130), SITE(70001)))); })))), TX(6657)}; invoke(t106328, NM(120), SITE(70002), t106329, uint32_t(5)); }); });
return undefined;
}
// function 7080
Value w7626(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_54029 = c.fn->held_()[0]; const Value quiet4_53999 = c.fn->held_()[1]; const Value none2_54001 = c.fn->held_()[2]; const Value D11_53991 = c.fn->held_()[3]; const Value S44_53992 = c.fn->held_()[4];  Value k_54030 = c[0]; 
Value p_54031 = ({ const Value t106938[] = {b_54029, k_54030}; construct(G.Pen_147, t106938, uint32_t(2)); });
(void)({ const Value t106939 = get(self, NM(219), SITE(70601)); set(p_54031, NM(382), t106939, SITE(70602)); t106939; });
(void)({ const Value t106940 = quiet4_53999; set(p_54031, NM(2334), t106940, SITE(70603)); t106940; });
(void)({ const Value t106941 = none2_54001; set(p_54031, NM(1890), t106941, SITE(70604)); t106941; });
(void)({ const Value t106942 = get(D11_53991, NM(158), SITE(70605)); ({ const Value t106943[] = {D11_53991, p_54031, S44_53992, self}; invoke(t106942, NM(516), SITE(70606), t106943, uint32_t(4)); }); });
return undefined;
}
// v 7504
Value w7665(const Call& c) { (void)c;     Value t_54236 = c[0]; 
return ({ const Value t107339 = get(t_54236, NM(2693), SITE(71027)); !t107339.none() ? t107339 : Value(20.0); });
}
// on 7710
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value p_54343 = c[0]; Value v_54344 = c[1]; Value t_54345 = c[2]; Value c2_54346 = c[3]; Value D11_54347 = c[4]; 
double n3_54348 = 40.0; double L5_54351 = (({ Value t107495 = get(v_54344, NM(0), SITE(71154)); (num(t107495) / num(get(v_54344, NM(130), SITE(71155)))); }) * n3_54348); double R6_54352 = (({ Value t107496 = get(v_54344, NM(24), SITE(71156)); (num(t107496) / num(get(v_54344, NM(130), SITE(71157)))); }) * n3_54348);
{ double i_54356 = 0.0;
for (; (i_54356 < n3_54348); (i_54356 = (i_54356 + 1.0))) {
{
Value h4_54357 = f7696((i_54356 + 0.5));
(void)({ const Value t107498 = p_54343; ({ const Value t107499[] = {Value(f7695(i_54356, n3_54348)), Value(((-3.6) - num(h4_54357))), Value(((26.4 / n3_54348) * 0.8)), h4_54357, ((i_54356 < L5_54351) ? ((i_54356 >= R6_54352) ? TX(5857) : TX(6727)) : ((i_54356 >= R6_54352) ? TX(6728) : TX(6729)))}; invoke(t107498, NM(120), SITE(71158), t107499, uint32_t(5)); }); });
}
} }
double s2_54353 = std::ceil((num(get(v_54344, NM(130), SITE(71159))) / 8000.0));
{ double i_54358 = 0.0;
for (; ({ double t107501 = i_54358; (t107501 <= (num(get(v_54344, NM(130), SITE(71160))) / 1000.0)); }); (void)(i_54358 = (i_54358 + s2_54353))) {
(void)({ const Value t107502 = p_54343; ({ const Value t107503[] = {Value(i_54358), Value(f7695((({ double t107504 = i_54358; (t107504 / (num(get(v_54344, NM(130), SITE(71161))) / 1000.0)); }) * n3_54348), n3_54348)), Value((-2.4)), Value(1.1), (({ double t107505 = (i_54358 * 1000.0); less(Value(t107505), get(v_54344, NM(24), SITE(71162)), 3); }) ? TX(6730) : TX(6731)), G.LEAN_203}; invoke(t107502, NM(2664), SITE(71163), t107503, uint32_t(6)); }); });
} }
(void)({ const Value t107506 = p_54343; ({ const Value t107507[] = {get(v_54344, NM(1110), SITE(71164)), Value((-2.6)), Value(2.4), Value(5.0), TX(309), G.LEAN_203}; invoke(t107506, NM(2664), SITE(71165), t107507, uint32_t(6)); }); });
(void)({ const Value t107508 = p_54343; ({ const Value t107509[] = {get(G.U_21, NM(126), SITE(71166)), Value((-2.6)), Value(6.2), Value(1.2), TX(6732)}; invoke(t107508, NM(2776), SITE(71167), t107509, uint32_t(5)); }); });
(void)({ const Value t107510 = p_54343; ({ const Value t107511[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_54344, NM(38), SITE(71168)), TX(18)) ? TX(6733) : TX(6734))}; invoke(t107510, NM(476), SITE(71169), t107511, uint32_t(6)); }); });
(void)({ const Value t107512 = p_54343; ({ const Value t107513[] = {get(v_54344, NM(38), SITE(71170)), Value(10.2), Value(2.7), Value(4.4), TX(309), made(SHAPE(1269), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t107512, NM(2664), SITE(71171), t107513, uint32_t(6)); }); });
(void)({ const Value t107514 = p_54343; ({ const Value t107515[] = {TX(5972), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_54344, NM(1592), SITE(71172)), Value(112.0), 1) ? TX(6713) : TX(6732))}; invoke(t107514, NM(1622), SITE(71173), t107515, uint32_t(5)); }); });
(void)({ const Value t107516 = p_54343; ({ const Value t107517[] = {Value(Jround(num(({ const Value t107518 = G.U_21; ({ const Value t107519[] = {TX(5297), get(v_54344, NM(1592), SITE(71174))}; invoke(t107518, NM(267), SITE(71175), t107519, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6735)}; invoke(t107516, NM(2664), SITE(71176), t107517, uint32_t(5)); }); });
(void)({ const Value t107520 = p_54343; ({ const Value t107521[] = {TX(650), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_54344, NM(710), SITE(71177)), Value(0.12), 0) ? TX(6714) : TX(6732))}; invoke(t107520, NM(1622), SITE(71178), t107521, uint32_t(5)); }); });
(void)({ const Value t107522[] = {p_54343, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_54344, NM(710), SITE(71179)), TX(6735)}; call(G.bar_214, undefined, t107522, uint32_t(7)); });
return undefined;
}
// send 8809
Value w7830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_54925 = c[0]; 
(void)({ const bool t108987 = false; set(self, NM(1314), Value(t108987), SITE(72607)); t108987; });
Value w_54926 = get(self, NM(474), SITE(72608));
if (truthy(({ const Value t108991 = ({ const bool t108989 = (!truthy(get(self, NM(220), SITE(72609))) || !truthy(lengthOf(get(self, NM(855), SITE(72610)), SITE(72611)))); t108989 ? Value(t108989) : ({ const Value t108988 = get(self, NM(1132), SITE(72612)); !truthy(t108988) ? t108988 : Value(!truthy(last4_54925)); }); }); truthy(t108991) ? t108991 : Value(({ Value t108990 = call(G.now_242, undefined, nullptr, uint32_t(0)); less(t108990, get(self, NM(1069), SITE(72613)), 0); })); }))) {
return undefined;
}
Value rows6_54927 = ({ const Value t108992 = get(self, NM(855), SITE(72614)); ({ const Value t108993[] = {Value(0.0)}; invoke(t108992, NM(526), SITE(72615), t108993, uint32_t(1)); }); }); Value text2_54928 = add(({ const Value t108996 = ({ const Value t108994 = rows6_54927; ({ const Value t108995[] = {Value(function(w7831, "", 1, {}, 2))}; invoke(t108994, NM(16), SITE(72616), t108995, uint32_t(1)); }); }); ({ const Value t108997[] = {TX(2063)}; invoke(t108996, NM(17), SITE(72617), t108997, uint32_t(1)); }); }), TX(2063));
if (equal(w_54926, TX(6794))) {
{
{ try {
(void)({ const Value t108999 = get(self, NM(288), SITE(72618)); ({ const Value t109000[] = {made(SHAPE(1403), {G.sid_243, text2_54928})}; invoke(t108999, NM(2804), SITE(72619), t109000, uint32_t(1)); }); });
}
 catch (Thrown& t108998) { (void)t108998; 
} }
return undefined;
}
}
(void)({ const bool t109001 = true; set(self, NM(1132), Value(t109001), SITE(72620)); t109001; });
(void)({ const Value t109009 = ({ const Value t109007 = ({ const Value t109005 = ({ const Value t109002[] = {({ const Value t109003 = get(global(NM(421), SITE(72622)), NM(2799), SITE(72623)); truthy(t109003) ? t109003 : TX(2171); }), made(SHAPE(1404), {TX(6817), made(SHAPE(1405), {TX(6818), G.sid_243}), text2_54928, ({ const Value t109004 = last4_54925; !truthy(t109004) ? t109004 : Value(less(lengthOf(text2_54928, SITE(72624)), Value(60000.0), 0)); }), TX(6819)})}; call(global(NM(1321), SITE(72621)), undefined, t109002, uint32_t(2)); }); ({ const Value t109006[] = {Value(function(w7832, "", 1, {self}, 2))}; invoke(t109005, NM(1332), SITE(72625), t109006, uint32_t(1)); }); }); ({ const Value t109008[] = {Value(function(w7833, "", 1, {rows6_54927, self}, 2))}; invoke(t109007, NM(2815), SITE(72626), t109008, uint32_t(1)); }); }); ({ const Value t109010[] = {Value(function(w7834, "", 0, {self}, 2))}; invoke(t109009, NM(2849), SITE(72627), t109010, uint32_t(1)); }); });
return undefined;
}
// kindOf 9072
Value w7869(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55059 = c[0]; 
return element(G.KIND2_273, n3_55059);
}
// base 9539
Value w7881(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55121 = c[0]; 
return ({ double t109386 = ({ double t109385 = G.OURS_289; (t109385 + ({ double t109384 = G.LANE_288; (t109384 * num(get(q2_55121, NM(126), SITE(72864)))); })); }); add(Value(t109386), get(q2_55121, NM(1422), SITE(72865))); });
}
// den 10196
Value w7935(const Call& c) { (void)c;     Value k_55545 = c[0]; Value v_55546 = c[1]; Value c2_55547 = c[2]; 
return (less(k_55545, Value(0.0), 1) ? ({ const Value t110196 = v_55546; ({ const Value t110197[] = {Value(function(w7936, "", 2, {c2_55547, k_55545}, 2))}; invoke(t110196, NM(16), SITE(73515), t110197, uint32_t(1)); }); }) : v_55546);
}
// coats 10330
Value w7946(const Call& c) { (void)c;     Value l_55568 = c[0]; 
return ({ const Value t110295 = l_55568; ({ const Value t110296[] = {Value(function(w7947, "", 1, {}, 2))}; invoke(t110295, NM(16), SITE(73608), t110296, uint32_t(1)); }); });
}
// draw 10416
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     Value x_55595 = c[0]; Value w_55596 = c[1]; Value h4_55597 = c[2]; Value r4_55598 = c[3]; 
(void)({ const Value t110324 = TX(6836); set(x_55595, NM(27), t110324, SITE(73621)); t110324; });
(void)({ const Value t110325 = x_55595; ({ const Value t110326[] = {Value(0.0), Value(0.0), w_55596, h4_55597}; invoke(t110325, NM(46), SITE(73622), t110326, uint32_t(4)); }); });
(void)({ const Value t110327[] = {x_55595, w_55596, h4_55597, r4_55598, listed({TX(6837), TX(6838), TX(6839), TX(6840)}), Value(26.0), Value(0.35)}; call(G.cloudy_373, undefined, t110327, uint32_t(7)); });
{ double i_55599 = 0.0;
for (; (i_55599 < 150.0); (i_55599 = (i_55599 + 1.0))) {
{
Value t_55600 = call(r4_55598, undefined, nullptr, uint32_t(0)); double X_55601 = (num(w_55596) * num(t_55600)); double Y_55602 = ({ double t110331 = (num(h4_55597) * (0.62 - (0.3 * num(t_55600)))); (t110331 + ({ double t110330 = ({ double t110329 = (num(h4_55597) * 0.3); (t110329 * (num(call(r4_55598, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t110330 * num(call(r4_55598, undefined, nullptr, uint32_t(0)))); })); }); double R6_55603 = (num(h4_55597) * (0.05 + (0.16 * num(call(r4_55598, undefined, nullptr, uint32_t(0)))))); Value g_55604 = ({ const Value t110332 = x_55595; ({ const Value t110333[] = {Value(X_55601), Value(Y_55602), Value(0.0), Value(X_55601), Value(Y_55602), Value(R6_55603)}; invoke(t110332, NM(44), SITE(73623), t110333, uint32_t(6)); }); });
(void)({ const Value t110334 = g_55604; ({ const Value t110335[] = {Value(0.0), TX(6841)}; invoke(t110334, NM(45), SITE(73624), t110335, uint32_t(2)); }); });
(void)({ const Value t110336 = g_55604; ({ const Value t110337[] = {Value(1.0), TX(6842)}; invoke(t110336, NM(45), SITE(73625), t110337, uint32_t(2)); }); });
(void)({ const Value t110338 = g_55604; set(x_55595, NM(27), t110338, SITE(73626)); t110338; });
(void)({ const Value t110339 = x_55595; ({ const Value t110340[] = {Value((X_55601 - R6_55603)), Value((Y_55602 - R6_55603)), Value((2.0 * R6_55603)), Value((2.0 * R6_55603))}; invoke(t110339, NM(46), SITE(73627), t110340, uint32_t(4)); }); });
}
} }
{ double i_55605 = 0.0;
for (; (i_55605 < 520.0); (i_55605 = (i_55605 + 1.0))) {
{
(void)({ const double t110342 = (0.3 + (0.7 * num(call(r4_55598, undefined, nullptr, uint32_t(0))))); set(x_55595, NM(30), Value(t110342), SITE(73628)); t110342; });
(void)({ const Value t110344 = ({ Value t110343 = listed({TX(309), TX(6843), TX(6844)}); element(t110343, Jmod(i_55605, 3.0)); }); set(x_55595, NM(27), t110344, SITE(73629)); t110344; });
double s2_55606 = ((Jpow(num(call(r4_55598, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t110345 = x_55595; invoke(t110345, NM(119), SITE(73630), nullptr, uint32_t(0)); });
(void)({ const Value t110346 = x_55595; ({ const Value t110347[] = {Value((num(call(r4_55598, undefined, nullptr, uint32_t(0))) * num(w_55596))), Value((num(call(r4_55598, undefined, nullptr, uint32_t(0))) * num(h4_55597))), Value(s2_55606), Value(0.0), Value(7.0)}; invoke(t110346, NM(275), SITE(73631), t110347, uint32_t(5)); }); });
(void)({ const Value t110348 = x_55595; invoke(t110348, NM(204), SITE(73632), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110349 = 1.0; set(x_55595, NM(30), Value(t110349), SITE(73633)); t110349; });
return undefined;
}
// function 10488
Value w7957(const Call& c) { (void)c;   const Value g_55653 = c.fn->held_()[0];  const Value t110423 = listOf(c[0]); Value c2_55654 = element(t110423, 0.0); Value p_55655 = element(t110423, 1.0); 
return ({ const Value t110424 = g_55653; ({ const Value t110425[] = {p_55655, c2_55654}; invoke(t110424, NM(45), SITE(73670), t110425, uint32_t(2)); }); });
}
// first 10596
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value i_55716 = c[0]; 
return ({ const Value t110553 = element(G.FIRST_379, i_55716); !t110553.none() ? t110553 : Value(0.0); });
}
// n1 10863
Value w8010(const Call& c) { (void)c;     Value v_55843 = c[0]; 
double g_55844 = num(({ const Value t110754 = ({ const Value t110752 = global(NM(14), SITE(73798)); ({ Arr* t110753 = array(1); spread(t110753, v_55843); const Value t110753r = invoke(t110752, NM(1881), SITE(73799), t110753->a, uint32_t(t110753->n)); keep(t110753); t110753r; }); }); truthy(t110754) ? t110754 : Value(1.0); }));
return ({ const Value t110755 = v_55843; ({ const Value t110756[] = {Value(function(w8011, "", 1, {Value(g_55844)}, 2))}; invoke(t110755, NM(16), SITE(73800), t110756, uint32_t(1)); }); });
}
// function 11196
Value w8048(const Call& c) { (void)c;     const Value t111047 = listOf(c[0]); Value z_56026 = element(t111047, 0.0); Value y_56027 = element(t111047, 1.0); 
return listed({Value((-num(z_56026))), y_56027});
}
// back 12521
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56346 = c[0]; 
(void)({ const Value t112274 = P15_56346; ({ const Value t112275[] = {({ const Value t112276[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_445, undefined, t112276, uint32_t(4)); }), TX(70), Value(0.35)}; invoke(t112274, NM(116), SITE(74240), t112275, uint32_t(3)); }); });
(void)({ const Value t112277[] = {P15_56346, ({ const Value t112278[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_447, undefined, t112278, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one_488, undefined, t112277, uint32_t(5)); });
(void)({ const Value t112279 = P15_56346; ({ const Value t112280[] = {({ const Value t112281[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_447, undefined, t112281, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t112279, NM(116), SITE(74241), t112280, uint32_t(3)); }); });
(void)({ const Value t112282[] = {P15_56346, ({ const Value t112283[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_445, undefined, t112283, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one_488, undefined, t112282, uint32_t(5)); });
(void)({ const Value t112284[] = {P15_56346, ({ const Value t112285[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_445, undefined, t112285, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one_488, undefined, t112284, uint32_t(5)); });
(void)({ const Value t112286 = P15_56346; ({ const Value t112287[] = {({ const Value t112288[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_445, undefined, t112288, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112286, NM(117), SITE(74242), t112287, uint32_t(4)); }); });
(void)({ const Value t112289 = P15_56346; ({ const Value t112290[] = {({ const Value t112291[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_445, undefined, t112291, uint32_t(5)); }), TX(119)}; invoke(t112289, NM(116), SITE(74243), t112290, uint32_t(2)); }); });
(void)({ const Value t112292[] = {P15_56346, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(7010), Value(true), Value(1.4)}; call(G.lam_7223, undefined, t112292, uint32_t(5)); });
(void)({ const Value t112293[] = {P15_56346, Value(34.0), Value(47.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7226, undefined, t112293, uint32_t(6)); });
(void)({ const Value t112294 = P15_56346; ({ const Value t112295[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t112294, NM(136), SITE(74244), t112295, uint32_t(4)); }); });
(void)({ const Value t112296 = P15_56346; ({ const Value t112297[] = {({ const Value t112298[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_445, undefined, t112298, uint32_t(5)); }), G.KEI_464}; invoke(t112296, NM(116), SITE(74245), t112297, uint32_t(2)); }); });
(void)({ const Value t112299 = P15_56346; ({ const Value t112300[] = {TX(287), ({ const Value t112301[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_445, undefined, t112301, uint32_t(5)); })}; invoke(t112299, NM(133), SITE(74246), t112300, uint32_t(2)); }); });
return undefined;
}
// back 13165
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56443 = c[0]; 
Value g_56444 = ({ const Value t113081[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t113081, uint32_t(7)); });
(void)({ const Value t113082[] = {P15_56443, g_56444, Value(130.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t113082, uint32_t(5)); });
(void)({ const Value t113083[] = {P15_56443, g_56444, Value(function(w8209, "", 0, {P15_56443}, 2))}; call(G.inside3_452, undefined, t113083, uint32_t(3)); });
(void)({ const Value t113084 = P15_56443; ({ const Value t113085[] = {TX(60), ({ const Value t113086[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t113086, uint32_t(5)); })}; invoke(t113084, NM(133), SITE(74471), t113085, uint32_t(2)); }); });
(void)({ const Value t113087 = P15_56443; ({ const Value t113088[] = {TX(143), ({ const Value t113089[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113089, uint32_t(5)); })}; invoke(t113087, NM(133), SITE(74472), t113088, uint32_t(2)); }); });
(void)({ const Value t113090 = P15_56443; ({ const Value t113091[] = {TX(144), ({ const Value t113092[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113092, uint32_t(5)); })}; invoke(t113090, NM(133), SITE(74473), t113091, uint32_t(2)); }); });
(void)({ const Value t113093 = P15_56443; ({ const Value t113094[] = {TX(287), ({ const Value t113095[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx3_445, undefined, t113095, uint32_t(5)); })}; invoke(t113093, NM(133), SITE(74474), t113094, uint32_t(2)); }); });
(void)({ const Value t113096 = P15_56443; ({ const Value t113097[] = {TX(7055), Value(0.6), TX(123), Value(0.5)}; invoke(t113096, NM(117), SITE(74475), t113097, uint32_t(4)); }); });
(void)({ const Value t113098[] = {P15_56443, ({ const Value t113099[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t113099, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113098, uint32_t(4)); });
return undefined;
}
// draw 18124
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57508 = c[0]; 
(void)({ const Value t120213 = P15_57508; ({ const Value t120214[] = {({ const Value t120215[] = {TX(8039)}; call(G.s_576, undefined, t120215, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t120213, NM(116), SITE(76888), t120214, uint32_t(2)); }); });
(void)({ const Value t120216 = P15_57508; ({ const Value t120217[] = {({ const Value t120218[] = {TX(8039)}; call(G.s_576, undefined, t120218, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t120216, NM(127), SITE(76889), t120217, uint32_t(4)); }); });
(void)({ const Value t120219 = P15_57508; ({ const Value t120220[] = {({ const Value t120221[] = {TX(8040)}; call(G.s_576, undefined, t120221, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t120219, NM(117), SITE(76890), t120220, uint32_t(4)); }); });
(void)({ const Value t120222 = P15_57508; ({ const Value t120223[] = {TX(8041), Value(0.4), TX(70), Value(0.7)}; invoke(t120222, NM(128), SITE(76891), t120223, uint32_t(4)); }); });
(void)({ const Value t120224 = P15_57508; ({ const Value t120225[] = {TX(8042), Value(0.4), TX(70), Value(0.7)}; invoke(t120224, NM(117), SITE(76892), t120225, uint32_t(4)); }); });
(void)({ const Value t120226 = P15_57508; ({ const Value t120227[] = {({ const Value t120228[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t120228, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120226, NM(116), SITE(76893), t120227, uint32_t(2)); }); });
(void)({ const Value t120229 = P15_57508; ({ const Value t120230[] = {({ const Value t120231[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring_579, undefined, t120231, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t120229, NM(117), SITE(76894), t120230, uint32_t(4)); }); });
(void)({ const Value t120232 = P15_57508; ({ const Value t120233[] = {({ const Value t120234[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring_579, undefined, t120234, uint32_t(3)); }), TX(70)}; invoke(t120232, NM(116), SITE(76895), t120233, uint32_t(2)); }); });
(void)({ const Value t120235 = P15_57508; ({ const Value t120236[] = {({ const Value t120237[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring_579, undefined, t120237, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t120235, NM(127), SITE(76896), t120236, uint32_t(4)); }); });
{ double q2_57510 = 0.0;
for (; (q2_57510 < 6.0); (q2_57510 = (q2_57510 + 1.0))) {
{
double a2_57511 = ((((q2_57510 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t120239 = P15_57508; ({ const Value t120240[] = {({ const Value t120241[] = {Value((std::cos(a2_57511) * 4.5)), Value((std::sin(a2_57511) * 4.5)), Value(0.36)}; call(G.ring_579, undefined, t120241, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t120239, NM(116), SITE(76897), t120240, uint32_t(3)); }); });
}
} }
Value R6_57509 = ({ const Value t120242[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t120242, uint32_t(3)); });
(void)({ const Value t120243 = P15_57508; ({ const Value t120244[] = {R6_57509, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t120243, NM(117), SITE(76898), t120244, uint32_t(4)); }); });
(void)({ const Value t120245 = P15_57508; ({ const Value t120246[] = {({ const Value t120247[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring_579, undefined, t120247, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t120245, NM(117), SITE(76899), t120246, uint32_t(4)); }); });
(void)({ const Value t120248 = P15_57508; ({ const Value t120249[] = {({ const Value t120250[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t120250, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t120248, NM(117), SITE(76900), t120249, uint32_t(4)); }); });
return undefined;
}
// function 20217
Value w8617(const Call& c) { (void)c;     Value q2_57873 = c[0]; 
return ({ const Value t121354 = q2_57873; ({ const Value t121355[] = {TX(243)}; invoke(t121354, NM(20), SITE(77408), t121355, uint32_t(1)); }); });
}
// arc 23792
Value w8634(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57924 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57920 = c.fn->held_()[2]; const Value B14_57922 = c.fn->held_()[3]; const Value P15_57923 = c.fn->held_()[4];  Value x_57951 = c[0]; Value y_57952 = c[1]; Value r4_57953 = c[2]; Value a3_57954 = c[3]; Value b2_57955 = c[4]; Value cc_57956 = c[5]; 
double d_57957 = (num(b2_57955) - num(a3_57954));
if (truthy(({ const Value t121493 = cc_57956; !truthy(t121493) ? t121493 : Value((d_57957 > 0.0)); }))) {
(void)(d_57957 = ({ double t121494 = d_57957; (t121494 - G.TAU6_678); }));
}
if ((!truthy(cc_57956) && (d_57957 < 0.0))) {
(void)(d_57957 = ({ double t121495 = d_57957; (t121495 + G.TAU6_678); }));
}
{ double i_57958 = 0.0;
for (; (i_57958 <= 8.0); (i_57958 = (i_57958 + 1.0))) {
(void)({ Value t121501 = ({ Value t121498 = add(x_57951, ox_57924->v); add(t121498, Value((num(r4_57953) * std::cos(num(add(a3_57954, Value((({ double t121497 = d_57957; (t121497 * i_57958); }) / 8.0)))))))); }); f8629(t121501, ({ Value t121500 = add(y_57952, oy_57925->v); add(t121500, Value((num(r4_57953) * std::sin(num(add(a3_57954, Value((({ double t121499 = d_57957; (t121499 * i_57958); }) / 8.0)))))))); }), B14_57922, P15_57923); });
} }
(void)({ const Value t121502 = p_57920; ({ const Value t121503[] = {add(x_57951, ox_57924->v), add(y_57952, oy_57925->v), r4_57953, a3_57954, b2_57955, cc_57956}; invoke(t121502, NM(275), SITE(77469), t121503, uint32_t(6)); }); });
return undefined;
}
// function 26668
Value w8758(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58404 = c.fn->held_()[0];   
(void)({ const Value t124489[] = {P15_58404, ({ const Value t124490[] = {G.U60f_773}; call(G.half_737, undefined, t124490, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124489, uint32_t(6)); });
(void)({ const Value t124491[] = {P15_58404, ({ const Value t124492[] = {TX(8681)}; call(G.half_737, undefined, t124492, uint32_t(1)); }), ({ const Value t124493[] = {TX(8682)}; call(G.half_737, undefined, t124493, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane2_746, undefined, t124491, uint32_t(5)); });
(void)({ const Value t124494 = P15_58404; ({ const Value t124495[] = {({ const Value t124496[] = {TX(8683)}; call(G.run2_740, undefined, t124496, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124494, NM(117), SITE(78538), t124495, uint32_t(4)); }); });
(void)({ const Value t124497 = P15_58404; ({ const Value t124498[] = {({ const Value t124499[] = {TX(8684)}; call(G.run2_740, undefined, t124499, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124497, NM(117), SITE(78539), t124498, uint32_t(4)); }); });
(void)({ const Value t124500 = P15_58404; ({ const Value t124501[] = {({ const Value t124502[] = {TX(8685)}; call(G.half_737, undefined, t124502, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t124500, NM(127), SITE(78540), t124501, uint32_t(4)); }); });
(void)({ const Value t124503 = P15_58404; ({ const Value t124504[] = {({ const Value t124505[] = {TX(8686)}; call(G.run2_740, undefined, t124505, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124503, NM(128), SITE(78541), t124504, uint32_t(4)); }); });
(void)({ const Value t124506 = P15_58404; ({ const Value t124507[] = {({ const Value t124508[] = {TX(8687)}; call(G.run2_740, undefined, t124508, uint32_t(1)); }), Value(0.45), TX(123), Value(0.42)}; invoke(t124506, NM(128), SITE(78542), t124507, uint32_t(4)); }); });
(void)({ const Value t124509 = P15_58404; ({ const Value t124510[] = {({ const Value t124511[] = {TX(8688)}; call(G.shut_739, undefined, t124511, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124509, NM(135), SITE(78543), t124510, uint32_t(4)); }); });
(void)({ const Value t124512 = P15_58404; ({ const Value t124513[] = {({ const Value t124514[] = {TX(8689)}; call(G.shut_739, undefined, t124514, uint32_t(1)); }), TX(70)}; invoke(t124512, NM(129), SITE(78544), t124513, uint32_t(2)); }); });
(void)({ const Value t124515 = P15_58404; ({ const Value t124516[] = {({ const Value t124517[] = {TX(8690)}; call(G.half_737, undefined, t124517, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124515, NM(116), SITE(78545), t124516, uint32_t(2)); }); });
for (Walk t124518(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t124518.next();) { Value y_58405 = t124518.now();
(void)({ const Value t124519 = P15_58404; ({ const Value t124520[] = {glue({TX(8691), y_58405, TX(8692)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t124519, NM(117), SITE(78546), t124520, uint32_t(4)); }); });
}
(void)({ const Value t124521 = P15_58404; ({ const Value t124522[] = {TX(117), ({ const Value t124523[] = {TX(8693)}; call(G.shut_739, undefined, t124523, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t124521, NM(133), SITE(78547), t124522, uint32_t(3)); }); });
(void)({ const Value t124524 = P15_58404; ({ const Value t124525[] = {TX(143), ({ const Value t124526[] = {TX(8694)}; call(G.shut_739, undefined, t124526, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124524, NM(133), SITE(78548), t124525, uint32_t(3)); }); });
for (Walk t124527(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t124527.next();) { const Value t124528 = listOf(t124527.now()); Value x_58406 = element(t124528, 0.0); Value r4_58407 = element(t124528, 1.0);
{
(void)({ const Value t124529 = P15_58404; ({ const Value t124530[] = {({ const Value t124531[] = {x_58406, Value(61.0), r4_58407}; call(G.ov4_741, undefined, t124531, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t124529, NM(129), SITE(78549), t124530, uint32_t(2)); }); });
(void)({ const Value t124532 = P15_58404; ({ const Value t124533[] = {({ const Value t124534[] = {x_58406, Value(61.0), Value((num(r4_58407) * 0.6))}; call(G.ov4_741, undefined, t124534, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t124532, NM(129), SITE(78550), t124533, uint32_t(3)); }); });
(void)({ const Value t124535 = P15_58404; ({ const Value t124536[] = {({ const Value t124537[] = {x_58406, Value(61.0), r4_58407}; call(G.ov4_741, undefined, t124537, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124535, NM(128), SITE(78551), t124536, uint32_t(4)); }); });
}
}
(void)({ const Value t124538 = P15_58404; ({ const Value t124539[] = {({ const Value t124540[] = {TX(8695)}; call(G.shut_739, undefined, t124540, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124538, NM(135), SITE(78552), t124539, uint32_t(4)); }); });
(void)({ const Value t124541 = P15_58404; ({ const Value t124542[] = {({ const Value t124543[] = {TX(8696)}; call(G.half_737, undefined, t124543, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124541, NM(127), SITE(78553), t124542, uint32_t(4)); }); });
(void)({ const Value t124544 = P15_58404; ({ const Value t124545[] = {({ const Value t124546[] = {TX(8697)}; call(G.arch_738, undefined, t124546, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124544, NM(117), SITE(78554), t124545, uint32_t(4)); }); });
(void)({ const Value t124547 = P15_58404; ({ const Value t124548[] = {({ const Value t124549[] = {TX(8698)}; call(G.arch_738, undefined, t124549, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124547, NM(117), SITE(78555), t124548, uint32_t(4)); }); });
return undefined;
}
// function 26710
Value w8760(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58410 = c.fn->held_()[0];   
Value b_58411 = ({ const Value t124551[] = {TX(8699)}; call(G.shut_739, undefined, t124551, uint32_t(1)); });
(void)({ const Value t124552 = P15_58410; ({ const Value t124553[] = {b_58411, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124552, NM(127), SITE(78558), t124553, uint32_t(4)); }); });
(void)({ const Value t124554 = P15_58410; ({ const Value t124555[] = {({ const Value t124556[] = {TX(8700)}; call(G.run2_740, undefined, t124556, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124554, NM(117), SITE(78559), t124555, uint32_t(4)); }); });
(void)({ const Value t124557 = P15_58410; ({ const Value t124558[] = {({ const Value t124559[] = {TX(8701)}; call(G.run2_740, undefined, t124559, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124557, NM(117), SITE(78560), t124558, uint32_t(4)); }); });
(void)({ const Value t124560 = P15_58410; ({ const Value t124561[] = {({ const Value t124562[] = {TX(8702)}; call(G.run2_740, undefined, t124562, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124560, NM(117), SITE(78561), t124561, uint32_t(4)); }); });
(void)({ const Value t124563 = P15_58410; ({ const Value t124564[] = {({ const Value t124565[] = {TX(8703)}; call(G.run2_740, undefined, t124565, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124563, NM(117), SITE(78562), t124564, uint32_t(4)); }); });
return undefined;
}
// function 27534
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value t_58631 = c[0]; 
Value w_58632 = ({ const Value t125962 = ({ const Value t125961 = t_58631; invoke(t125961, NM(328), SITE(79073), nullptr, uint32_t(0)); }); ({ const Value t125963[] = {regex(TX(8889), "")}; invoke(t125962, NM(20), SITE(79074), t125963, uint32_t(1)); }); }); bool one11_58633 = equal(element(w_58632, 0.0), TX(2593));
if (one11_58633) {
(void)({ const Value t125964 = w_58632; invoke(t125964, NM(224), SITE(79075), nullptr, uint32_t(0)); });
}
if (equal(element(w_58632, 0.0), TX(273))) {
return made(SHAPE(1465), {({ const Value t125965[] = {element(w_58632, 1.0)}; call(G.three_798, undefined, t125965, uint32_t(1)); }), ({ const Value t125966[] = {element(w_58632, 2.0)}; call(G.three_798, undefined, t125966, uint32_t(1)); }), element(w_58632, 3.0)});
}
if (equal(element(w_58632, 0.0), TX(1781))) {
return made(SHAPE(1466), {({ const Value t125967[] = {element(w_58632, 1.0)}; call(G.three_798, undefined, t125967, uint32_t(1)); }), ({ const Value t125968[] = {element(w_58632, 2.0)}; call(G.three_798, undefined, t125968, uint32_t(1)); }), Value(num(element(w_58632, 3.0))), element(w_58632, 4.0)});
}
return made(SHAPE(1467), {Value(one11_58633), (equal(element(w_58632, 0.0), TX(4714)) ? TX(8890) : element(w_58632, 0.0)), Value(num(element(w_58632, 1.0))), ({ const Value t125971 = ({ const Value t125969 = w_58632; ({ const Value t125970[] = {Value(2.0)}; invoke(t125969, NM(74), SITE(79076), t125970, uint32_t(1)); }); }); ({ const Value t125972[] = {G.three_798}; invoke(t125971, NM(16), SITE(79077), t125972, uint32_t(1)); }); })});
}
// rear 27755
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58674 = c[0]; 
(void)({ const Value t126098[] = {P15_58674, glue({TX(8911)})}; call(G.draw_786, undefined, t126098, uint32_t(2)); });
(void)({ const Value t126099[] = {P15_58674, Value((-8.2)), Value(24.0), Value(44.0)}; call(G.chain_792, undefined, t126099, uint32_t(4)); });
(void)({ const Value t126100[] = {P15_58674, Value(33.9), Value(10.4), Value(3.0)}; call(G.tyre2_788, undefined, t126100, uint32_t(4)); });
(void)({ const Value t126101[] = {P15_58674, glue({TX(8912)})}; call(G.draw_786, undefined, t126101, uint32_t(2)); });
(void)({ const Value t126102 = P15_58674; ({ const Value t126103[] = {TX(8913), Value(0.35), TX(70), Value(0.6)}; invoke(t126102, NM(117), SITE(79131), t126103, uint32_t(4)); }); });
return undefined;
}
// bonnet 28011
Value w8827(const Call& c) { (void)c;      
return undefined;
}
// dash 32856
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59975 = c[0]; 
Value T6_59976 = TX(10577);
(void)({ const Value t134346 = P15_59975; ({ const Value t134347[] = {T6_59976, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t134346, NM(116), SITE(82348), t134347, uint32_t(2)); }); });
(void)({ const Value t134348 = P15_59975; ({ const Value t134349[] = {TX(10578), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t134348, NM(127), SITE(82349), t134349, uint32_t(4)); }); });
for (Walk t134350(listed({Value((-1.0)), Value(1.0)})); t134350.next();) { Value s2_59978 = t134350.now();
{
Value A3_59980 = f9039(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_59978);
(void)({ const Value t134351 = P15_59975; ({ const Value t134352[] = {glue({TX(89), ({ const Value t134353 = A3_59980; ({ const Value t134354[] = {TX(69)}; invoke(t134353, NM(17), SITE(82350), t134354, uint32_t(1)); }); }), TX(91)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134351, NM(116), SITE(82351), t134352, uint32_t(2)); }); });
(void)({ const Value t134355 = P15_59975; ({ const Value t134356[] = {glue({TX(89), element(A3_59980, 0.0), TX(69), element(A3_59980, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t134355, NM(117), SITE(82352), t134356, uint32_t(4)); }); });
}
}
for (Walk t134357(listed({Value((-1.0)), Value(1.0)})); t134357.next();) { Value s2_59984 = t134357.now();
{
Value d_59985 = glue({TX(89), Value((num(s2_59984) * 29.0)), TX(10579), Value((num(s2_59984) * 41.0)), TX(10354), Value((num(s2_59984) * 53.0)), TX(10580), Value((num(s2_59984) * 33.0)), TX(10581)});
(void)({ const Value t134358 = P15_59975; ({ const Value t134359[] = {d_59985, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t134358, NM(116), SITE(82353), t134359, uint32_t(2)); }); });
{
Value c2_59986 = get(P15_59975, NM(186), SITE(82354));
(void)({ const Value t134360 = c2_59986; invoke(t134360, NM(35), SITE(82355), nullptr, uint32_t(0)); });
(void)({ const Value t134361 = c2_59986; ({ const Value t134362[] = {({ const Value t134363[] = {d_59985}; construct(global(NM(274), SITE(82356)), t134363, uint32_t(1)); })}; invoke(t134361, NM(121), SITE(82357), t134362, uint32_t(1)); }); });
{ double y_59987 = (-62.0); double i_59988 = 0.0;
for (; (y_59987 < (-30.0)); (void)(y_59987 = (y_59987 + 1.1)), (i_59988 = (i_59988 + 1.0))) {
{ double x_59989 = (26.0 + (Jmod(i_59988, 2.0) * 0.8));
for (; (x_59989 < 55.0); (void)(x_59989 = (x_59989 + 1.6))) {
(void)({ const Value t134366 = P15_59975; ({ const Value t134367[] = {glue({TX(89), Value((num(s2_59984) * x_59989)), TX(1), Value(y_59987), TX(69), Value((num(s2_59984) * (x_59989 + 0.8))), TX(1), Value((y_59987 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t134366, NM(117), SITE(82358), t134367, uint32_t(4)); }); });
} }
} }
(void)({ const Value t134368 = c2_59986; invoke(t134368, NM(40), SITE(82359), nullptr, uint32_t(0)); });
}
(void)({ const Value t134369 = P15_59975; ({ const Value t134370[] = {d_59985, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t134369, NM(117), SITE(82360), t134370, uint32_t(4)); }); });
{ double r4_59990 = 0.0;
for (; (r4_59990 < 4.0); (r4_59990 = (r4_59990 + 1.0))) {
{ double k_59991 = 0.0;
for (; (k_59991 < 2.0); (k_59991 = (k_59991 + 1.0))) {
{
double x_59992 = (num(s2_59984) * ({ double t134373 = (33.4 + (r4_59990 * 1.5)); (t134373 + (k_59991 * 5.4)); })); double y_59993 = ((-35.4) - (r4_59990 * 4.2));
(void)({ const Value t134374 = P15_59975; ({ const Value t134375[] = {({ const Value t134376[] = {Value(x_59992), Value(y_59993), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134376, uint32_t(5)); }), TX(70)}; invoke(t134374, NM(116), SITE(82361), t134375, uint32_t(2)); }); });
(void)({ const Value t134377 = P15_59975; ({ const Value t134378[] = {({ const Value t134379[] = {Value(x_59992), Value(y_59993), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134379, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t134377, NM(117), SITE(82362), t134378, uint32_t(4)); }); });
(void)({ const Value t134380 = P15_59975; ({ const Value t134381[] = {({ const Value t134382[] = {Value(x_59992), Value((y_59993 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box5_806, undefined, t134382, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t134380, NM(116), SITE(82363), t134381, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t134383 = P15_59975; ({ const Value t134384[] = {({ const Value t134385[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134385, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t134383, NM(116), SITE(82364), t134384, uint32_t(2)); }); });
(void)({ const Value t134386 = P15_59975; ({ const Value t134387[] = {({ const Value t134388[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134388, uint32_t(5)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t134386, NM(117), SITE(82365), t134387, uint32_t(4)); }); });
(void)({ const Value t134389 = P15_59975; ({ const Value t134390[] = {({ const Value t134391[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134391, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134389, NM(127), SITE(82366), t134390, uint32_t(4)); }); });
for (Walk t134392(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t134392.next();) { const Value t134393 = listOf(t134392.now()); Value x_59994 = element(t134393, 0.0); Value y_59995 = element(t134393, 1.0);
{
(void)({ const Value t134394 = P15_59975; ({ const Value t134395[] = {({ const Value t134396[] = {x_59994, y_59995, Value(2.3)}; call(G.ell_805, undefined, t134396, uint32_t(3)); }), TX(70)}; invoke(t134394, NM(116), SITE(82367), t134395, uint32_t(2)); }); });
(void)({ const Value t134397 = P15_59975; ({ const Value t134398[] = {({ const Value t134399[] = {x_59994, y_59995, Value(2.2)}; call(G.ell_805, undefined, t134399, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t134397, NM(117), SITE(82368), t134398, uint32_t(4)); }); });
(void)({ const Value t134400 = P15_59975; ({ const Value t134401[] = {glue({TX(89), x_59994, TX(1), add(y_59995, Value(0.4)), TX(69), add(x_59994, Value(0.8)), TX(1), add(y_59995, Value(2.0))}), Value(0.4), TX(92), Value(0.9)}; invoke(t134400, NM(117), SITE(82369), t134401, uint32_t(4)); }); });
}
}
(void)({ const Value t134402 = P15_59975; ({ const Value t134403[] = {TX(10582), TX(152)}; invoke(t134402, NM(116), SITE(82370), t134403, uint32_t(2)); }); });
(void)({ const Value t134404 = P15_59975; ({ const Value t134405[] = {({ const Value t134406[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134406, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134404, NM(116), SITE(82371), t134405, uint32_t(2)); }); });
(void)({ const Value t134407 = P15_59975; ({ const Value t134408[] = {({ const Value t134409[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134409, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t134407, NM(127), SITE(82372), t134408, uint32_t(4)); }); });
Value H7_59977 = TX(10583);
(void)({ const Value t134410 = P15_59975; ({ const Value t134411[] = {H7_59977, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t134410, NM(116), SITE(82373), t134411, uint32_t(2)); }); });
(void)({ const Value t134412 = P15_59975; ({ const Value t134413[] = {H7_59977, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t134412, NM(127), SITE(82374), t134413, uint32_t(4)); }); });
(void)({ const Value t134414 = P15_59975; ({ const Value t134415[] = {TX(10584), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134414, NM(116), SITE(82375), t134415, uint32_t(2)); }); });
for (Walk t134416(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t134416.next();) { const Value t134417 = listOf(t134416.now()); Value x_59996 = element(t134417, 0.0); Value y_59997 = element(t134417, 1.0); Value r4_59998 = element(t134417, 2.0);
{
(void)({ const Value t134418 = P15_59975; ({ const Value t134419[] = {({ const Value t134420[] = {x_59996, y_59997, add(r4_59998, Value(0.7))}; call(G.ell_805, undefined, t134420, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t134418, NM(116), SITE(82376), t134419, uint32_t(2)); }); });
(void)({ const Value t134421 = P15_59975; ({ const Value t134422[] = {({ const Value t134423[] = {x_59996, y_59997, add(r4_59998, Value(0.2))}; call(G.ell_805, undefined, t134423, uint32_t(3)); }), TX(70)}; invoke(t134421, NM(116), SITE(82377), t134422, uint32_t(2)); }); });
}
}
for (Walk t134424(listed({Value((-1.0)), Value(1.0)})); t134424.next();) { Value s2_59999 = t134424.now();
{ double i_60000 = 0.0;
for (; (i_60000 < 3.0); (i_60000 = (i_60000 + 1.0))) {
{
double x_60001 = (num(s2_59999) * 31.8); double y_60002 = ((-23.8) - (i_60000 * 2.9));
(void)({ const Value t134426 = P15_59975; ({ const Value t134427[] = {({ const Value t134428[] = {Value(x_60001), Value(y_60002), Value(1.1)}; call(G.ell_805, undefined, t134428, uint32_t(3)); }), TX(152)}; invoke(t134426, NM(116), SITE(82378), t134427, uint32_t(2)); }); });
(void)({ const Value t134429 = P15_59975; ({ const Value t134430[] = {({ const Value t134431[] = {Value(x_60001), Value(y_60002), Value(1.1)}; call(G.ell_805, undefined, t134431, uint32_t(3)); }), Value(0.25), TX(70), Value(0.8)}; invoke(t134429, NM(117), SITE(82379), t134430, uint32_t(4)); }); });
(void)({ const Value t134432 = P15_59975; ({ const Value t134433[] = {glue({TX(89), Value(x_60001), TX(1), Value(y_60002), TX(69), Value((x_60001 + (num(s2_59999) * 0.5))), TX(1), Value((y_60002 + 1.7))}), Value(0.7), TX(116), Value(1.0)}; invoke(t134432, NM(117), SITE(82380), t134433, uint32_t(4)); }); });
}
} }
}
for (Walk t134434(listed({Value((-1.0)), Value(1.0)})); t134434.next();) { Value s2_60003 = t134434.now();
{
(void)({ const Value t134435 = P15_59975; ({ const Value t134436[] = {({ const Value t134437[] = {Value((num(s2_60003) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_805, undefined, t134437, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t134435, NM(116), SITE(82381), t134436, uint32_t(2)); }); });
(void)({ const Value t134438 = P15_59975; ({ const Value t134439[] = {({ const Value t134440[] = {Value((num(s2_60003) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_805, undefined, t134440, uint32_t(4)); }), TX(70)}; invoke(t134438, NM(116), SITE(82382), t134439, uint32_t(2)); }); });
{ double k_60004 = (-1.0);
for (; (k_60004 < 2.0); (k_60004 = (k_60004 + 1.0))) {
(void)({ const Value t134442 = P15_59975; ({ const Value t134443[] = {glue({TX(89), Value(((num(s2_60003) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_60004 * 1.1))), TX(69), Value(((num(s2_60003) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_60004 * 1.1)))}), Value(0.35), TX(129), Value(0.7)}; invoke(t134442, NM(117), SITE(82383), t134443, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 33122
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60058 = c[0]; 
for (Walk t134797(listed({Value((-1.0)), Value(1.0)})); t134797.next();) { Value s2_60061 = t134797.now();
{
Value d_60062 = glue({TX(89), Value((num(s2_60061) * 9.6)), TX(10657), Value((num(s2_60061) * 13.4)), TX(10658), Value((num(s2_60061) * 14.4)), TX(10659), Value((num(s2_60061) * 11.6)), TX(10660)});
(void)({ const Value t134798 = P15_60058; ({ const Value t134799[] = {d_60062, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t134798, NM(116), SITE(82526), t134799, uint32_t(2)); }); });
(void)({ const Value t134800 = P15_60058; ({ const Value t134801[] = {d_60062, Value(0.3), TX(123), Value(0.8)}; invoke(t134800, NM(117), SITE(82527), t134801, uint32_t(4)); }); });
}
}
Value R6_60059 = TX(10661);
(void)({ const Value t134802 = P15_60058; ({ const Value t134803[] = {R6_60059, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t134802, NM(117), SITE(82528), t134803, uint32_t(4)); }); });
{
Value c2_60063 = get(P15_60058, NM(186), SITE(82529));
(void)({ const Value t134804 = c2_60063; invoke(t134804, NM(35), SITE(82530), nullptr, uint32_t(0)); });
(void)({ Value t134806; t134806 = ({ const Value t134807 = c2_60063; const Value t134808 = get(t134807, NM(445), SITE(82531)); if (t134808.none()) goto L134805; ({ const Value t134809[] = {listed({Value(0.55), Value(0.55)})}; call(t134808, t134807, t134809, uint32_t(1)); }); }); L134805: t134806; });
(void)({ const Value t134810 = P15_60058; ({ const Value t134811[] = {R6_60059, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t134810, NM(117), SITE(82532), t134811, uint32_t(4)); }); });
(void)({ const Value t134812 = c2_60063; invoke(t134812, NM(40), SITE(82533), nullptr, uint32_t(0)); });
}
(void)({ const Value t134813 = P15_60058; ({ const Value t134814[] = {TX(10662), Value(0.5), TX(92), Value(0.5)}; invoke(t134813, NM(117), SITE(82534), t134814, uint32_t(4)); }); });
for (Walk t134815(listed({Value((-1.0)), Value(1.0)})); t134815.next();) { Value s2_60064 = t134815.now();
{
Value G22_60066 = glue({TX(89), f9048(listed({listed({Value(11.0), Value(11.0)})}), s2_60064), TX(124), f9048(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_60064), TX(124), f9048(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_60064), TX(69), f9048(listed({listed({Value(12.6), Value((-7.4))})}), s2_60064), TX(124), f9048(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_60064), TX(124), f9048(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_60064), TX(124), f9048(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_60064), TX(91)});
(void)({ const Value t134816 = P15_60058; ({ const Value t134817[] = {G22_60066, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t134816, NM(116), SITE(82535), t134817, uint32_t(2)); }); });
(void)({ const Value t134818 = P15_60058; ({ const Value t134819[] = {G22_60066, Value(({ double t134820 = (num(s2_60064) * 8.0); Jmin(t134820, (num(s2_60064) * 18.5)); })), Value(({ double t134821 = (num(s2_60064) * 8.0); Jmax(t134821, (num(s2_60064) * 18.5)); })), (less(s2_60064, Value(0.0), 1) ? listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.4)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.4), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.3)})}))}; invoke(t134818, NM(131), SITE(82536), t134819, uint32_t(4)); }); });
(void)({ const Value t134822 = P15_60058; ({ const Value t134823[] = {G22_60066, Value(0.3), TX(70), Value(0.7)}; invoke(t134822, NM(117), SITE(82537), t134823, uint32_t(4)); }); });
}
}
Value F6_60060 = TX(10663);
(void)({ const Value t134824 = P15_60058; ({ const Value t134825[] = {F6_60060, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t134824, NM(127), SITE(82538), t134825, uint32_t(4)); }); });
(void)({ const Value t134826 = P15_60058; ({ const Value t134827[] = {F6_60060, Value(0.3), TX(123), Value(0.7)}; invoke(t134826, NM(117), SITE(82539), t134827, uint32_t(4)); }); });
(void)({ const Value t134828 = P15_60058; ({ const Value t134829[] = {({ const Value t134830[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134830, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t134828, NM(116), SITE(82540), t134829, uint32_t(2)); }); });
(void)({ const Value t134831 = P15_60058; ({ const Value t134832[] = {({ const Value t134833[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_805, undefined, t134833, uint32_t(3)); }), TX(70)}; invoke(t134831, NM(116), SITE(82541), t134832, uint32_t(2)); }); });
(void)({ const Value t134834 = P15_60058; ({ const Value t134835[] = {({ const Value t134836[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t134836, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t134834, NM(116), SITE(82542), t134835, uint32_t(2)); }); });
(void)({ const Value t134837 = P15_60058; ({ const Value t134838[] = {({ const Value t134839[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t134839, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t134837, NM(127), SITE(82543), t134838, uint32_t(4)); }); });
(void)({ const Value t134840 = P15_60058; ({ const Value t134841[] = {({ const Value t134842[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_805, undefined, t134842, uint32_t(4)); }), TX(116)}; invoke(t134840, NM(116), SITE(82544), t134841, uint32_t(2)); }); });
(void)({ const Value t134843 = P15_60058; ({ const Value t134844[] = {({ const Value t134845[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_805, undefined, t134845, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t134843, NM(116), SITE(82545), t134844, uint32_t(2)); }); });
for (Walk t134846(listed({Value((-8.9)), Value(8.9)})); t134846.next();) { Value x_60070 = t134846.now();
{
(void)({ const Value t134847 = P15_60058; ({ const Value t134848[] = {({ const Value t134849[] = {x_60070, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t134849, uint32_t(3)); }), TX(70)}; invoke(t134847, NM(116), SITE(82546), t134848, uint32_t(2)); }); });
(void)({ const Value t134850 = P15_60058; ({ const Value t134851[] = {({ const Value t134852[] = {x_60070, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t134852, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t134850, NM(117), SITE(82547), t134851, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 33190
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60075 = c[0]; 
(void)({ const Value t134860 = P15_60075; ({ const Value t134861[] = {({ const Value t134862[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t134862, uint32_t(4)); }), TX(70)}; invoke(t134860, NM(116), SITE(82551), t134861, uint32_t(2)); }); });
(void)({ const Value t134863 = P15_60075; ({ const Value t134864[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t134863, NM(150), SITE(82552), t134864, uint32_t(3)); }); });
(void)({ const Value t134865[] = {P15_60075, ({ const Value t134866[] = {G.E45r_894}; call(G.half_737, undefined, t134866, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint_744, undefined, t134865, uint32_t(6)); });
Value T6_60076 = ({ const Value t134867[] = {TX(10664)}; call(G.half_737, undefined, t134867, uint32_t(1)); });
(void)({ const Value t134868 = P15_60075; ({ const Value t134869[] = {T6_60076, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134868, NM(116), SITE(82553), t134869, uint32_t(2)); }); });
(void)({ const Value t134870 = P15_60075; ({ const Value t134871[] = {T6_60076, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t134870, NM(127), SITE(82554), t134871, uint32_t(4)); }); });
(void)({ const Value t134872 = P15_60075; ({ const Value t134873[] = {({ const Value t134874[] = {TX(10665)}; call(G.shut_739, undefined, t134874, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134872, NM(135), SITE(82555), t134873, uint32_t(4)); }); });
(void)({ const Value t134875 = P15_60075; ({ const Value t134876[] = {({ const Value t134877[] = {TX(10666)}; call(G.shut_739, undefined, t134877, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t134875, NM(135), SITE(82556), t134876, uint32_t(4)); }); });
(void)({ const Value t134878 = P15_60075; ({ const Value t134879[] = {({ const Value t134880[] = {TX(10667)}; call(G.run2_740, undefined, t134880, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t134878, NM(128), SITE(82557), t134879, uint32_t(4)); }); });
(void)({ const Value t134881 = P15_60075; ({ const Value t134882[] = {({ const Value t134883[] = {TX(10668)}; call(G.half_737, undefined, t134883, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t134881, NM(116), SITE(82558), t134882, uint32_t(2)); }); });
(void)({ const Value t134884 = P15_60075; ({ const Value t134885[] = {({ const Value t134886[] = {TX(10669)}; call(G.half_737, undefined, t134886, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t134884, NM(127), SITE(82559), t134885, uint32_t(4)); }); });
Value l_60077 = ({ const Value t134887[] = {TX(10670)}; call(G.half_737, undefined, t134887, uint32_t(1)); });
(void)({ const Value t134888 = P15_60075; ({ const Value t134889[] = {l_60077, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t134888, NM(127), SITE(82560), t134889, uint32_t(4)); }); });
(void)({ const Value t134890 = P15_60075; ({ const Value t134891[] = {({ const Value t134892[] = {TX(10671)}; call(G.run2_740, undefined, t134892, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t134890, NM(117), SITE(82561), t134891, uint32_t(4)); }); });
(void)({ const Value t134893 = P15_60075; ({ const Value t134894[] = {({ const Value t134895[] = {TX(10672)}; call(G.shut_739, undefined, t134895, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t134893, NM(129), SITE(82562), t134894, uint32_t(2)); }); });
for (Walk t134896(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t134896.next();) { Value y_60082 = t134896.now();
(void)({ const Value t134897 = P15_60075; ({ const Value t134898[] = {glue({TX(10673), y_60082, TX(10674)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t134897, NM(128), SITE(82563), t134898, uint32_t(4)); }); });
}
Value lip_60078 = ({ const Value t134899[] = {TX(10675)}; call(G.half_737, undefined, t134899, uint32_t(1)); });
(void)({ const Value t134900 = P15_60075; ({ const Value t134901[] = {lip_60078}; invoke(t134900, NM(116), SITE(82564), t134901, uint32_t(1)); }); });
(void)({ const Value t134902 = P15_60075; ({ const Value t134903[] = {lip_60078, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t134902, NM(127), SITE(82565), t134903, uint32_t(4)); }); });
(void)({ const Value t134904 = P15_60075; ({ const Value t134905[] = {({ const Value t134906[] = {TX(10676)}; call(G.arch_738, undefined, t134906, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t134904, NM(117), SITE(82566), t134905, uint32_t(4)); }); });
(void)({ const Value t134907 = P15_60075; ({ const Value t134908[] = {({ const Value t134909[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box4_742, undefined, t134909, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t134907, NM(129), SITE(82567), t134908, uint32_t(3)); }); });
(void)({ const Value t134910 = P15_60075; ({ const Value t134911[] = {TX(287), ({ const Value t134912[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box4_742, undefined, t134912, uint32_t(5)); }), TX(6943)}; invoke(t134910, NM(133), SITE(82568), t134911, uint32_t(3)); }); });
Value h4_60079 = ({ const Value t134913[] = {TX(10677)}; call(G.half_737, undefined, t134913, uint32_t(1)); });
(void)({ const Value t134914 = P15_60075; ({ const Value t134915[] = {h4_60079, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t134914, NM(127), SITE(82569), t134915, uint32_t(4)); }); });
(void)({ const Value t134916 = P15_60075; ({ const Value t134917[] = {({ const Value t134918[] = {TX(10678)}; call(G.arch_738, undefined, t134918, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t134916, NM(117), SITE(82570), t134917, uint32_t(4)); }); });
for (Walk t134919(listed({listed({Value(55.6), Value(71.6), TX(60)}), listed({Value(40.0), Value(72.6), TX(143)})})); t134919.next();) { const Value t134920 = listOf(t134919.now()); Value x_60083 = element(t134920, 0.0); Value y_60084 = element(t134920, 1.0); Value k_60085 = element(t134920, 2.0);
{
(void)({ const Value t134921 = P15_60075; ({ const Value t134922[] = {({ const Value t134923[] = {x_60083, y_60084, Value(7.0)}; call(G.ov4_741, undefined, t134923, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t134921, NM(129), SITE(82571), t134922, uint32_t(2)); }); });
(void)({ const Value t134924 = P15_60075; ({ const Value t134925[] = {TX(279), ({ const Value t134926[] = {x_60083, y_60084, Value(5.9)}; call(G.ov4_741, undefined, t134926, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t134924, NM(133), SITE(82572), t134925, uint32_t(3)); }); });
if (equal(k_60085, TX(60))) {
(void)({ const Value t134927 = P15_60075; ({ const Value t134928[] = {TX(5215), ({ const Value t134929[] = {x_60083, y_60084, Value(3.5)}; call(G.ov4_741, undefined, t134929, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t134927, NM(133), SITE(82573), t134928, uint32_t(3)); }); });
} else {
(void)({ const Value t134930 = P15_60075; ({ const Value t134931[] = {TX(143), ({ const Value t134932[] = {x_60083, y_60084, Value(3.2)}; call(G.ov4_741, undefined, t134932, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t134930, NM(133), SITE(82574), t134931, uint32_t(3)); }); });
}
(void)({ const Value t134933 = P15_60075; ({ const Value t134934[] = {({ const Value t134935[] = {x_60083, y_60084, Value(4.2)}; call(G.ov4_741, undefined, t134935, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t134933, NM(128), SITE(82575), t134934, uint32_t(4)); }); });
(void)({ const Value t134936 = P15_60075; ({ const Value t134937[] = {({ const Value t134938[] = {x_60083, y_60084, Value(5.9)}; call(G.ov4_741, undefined, t134938, uint32_t(3)); }), Value((num(y_60084) - 6.0)), add(y_60084, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t134936, NM(135), SITE(82576), t134937, uint32_t(4)); }); });
(void)({ const Value t134939 = P15_60075; ({ const Value t134940[] = {({ const Value t134941[] = {Value((num(x_60083) - 1.8)), add(y_60084, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov4_741, undefined, t134941, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t134939, NM(129), SITE(82577), t134940, uint32_t(3)); }); });
}
}
(void)({ const Value t134942 = P15_60075; ({ const Value t134943[] = {({ const Value t134944[] = {TX(10679)}; call(G.run2_740, undefined, t134944, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t134942, NM(117), SITE(82578), t134943, uint32_t(4)); }); });
(void)({ const Value t134945 = P15_60075; ({ const Value t134946[] = {({ const Value t134947[] = {TX(10680)}; call(G.run2_740, undefined, t134947, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t134945, NM(117), SITE(82579), t134946, uint32_t(4)); }); });
Value M7_60080 = ({ const Value t134948[] = {TX(10681)}; call(G.half_737, undefined, t134948, uint32_t(1)); });
(void)({ const Value t134949 = P15_60075; ({ const Value t134950[] = {M7_60080, TX(70)}; invoke(t134949, NM(116), SITE(82580), t134950, uint32_t(2)); }); });
(void)({ const Value t134951 = P15_60075; ({ const Value t134952[] = {M7_60080, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t134951, NM(127), SITE(82581), t134952, uint32_t(4)); }); });
(void)({ const Value t134953 = P15_60075; ({ const Value t134954[] = {({ const Value t134955[] = {TX(10682)}; call(G.arch_738, undefined, t134955, uint32_t(1)); }), Value(0.8), TX(113), Value(0.3)}; invoke(t134953, NM(117), SITE(82582), t134954, uint32_t(4)); }); });
(void)({ const Value t134956 = P15_60075; ({ const Value t134957[] = {({ const Value t134958[] = {TX(10683)}; call(G.arch_738, undefined, t134958, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t134956, NM(117), SITE(82583), t134957, uint32_t(4)); }); });
{ double y_60086 = 31.0;
for (; (y_60086 < 53.0); (void)(y_60086 = (y_60086 + 1.7))) {
{
double w_60087 = ((y_60086 < 42.0) ? (60.0 - ((y_60086 - 31.0) * 0.42)) : (55.0 - ((y_60086 - 42.0) * 2.1)));
if ((w_60087 > 27.0)) {
(void)({ const Value t134960 = P15_60075; ({ const Value t134961[] = {glue({TX(10684), Value(y_60086), TX(7337), Value(Jround(w_60087))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t134960, NM(128), SITE(82584), t134961, uint32_t(4)); }); });
}
}
} }
{ double x_60088 = 29.0;
for (; (x_60088 < 58.0); (void)(x_60088 = (x_60088 + 2.2))) {
(void)({ const Value t134963 = P15_60075; ({ const Value t134964[] = {glue({TX(89), Value(x_60088), TX(10685), Value(Jround(((x_60088 < 44.0) ? 51.0 : (50.0 - ((x_60088 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t134963, NM(128), SITE(82585), t134964, uint32_t(4)); }); });
} }
(void)({ const Value t134965 = P15_60075; ({ const Value t134966[] = {TX(10686), ({ const Value t134967[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t134967, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t134965, NM(133), SITE(82586), t134966, uint32_t(3)); }); });
(void)({ const Value t134968 = P15_60075; ({ const Value t134969[] = {TX(10686), ({ const Value t134970[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t134970, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t134968, NM(133), SITE(82587), t134969, uint32_t(3)); }); });
(void)({ const Value t134971 = P15_60075; ({ const Value t134972[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t134971, NM(136), SITE(82588), t134972, uint32_t(4)); }); });
Value D11_60081 = ({ const Value t134973[] = {TX(10687)}; call(G.half_737, undefined, t134973, uint32_t(1)); });
(void)({ const Value t134974 = P15_60075; ({ const Value t134975[] = {D11_60081, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t134974, NM(127), SITE(82589), t134975, uint32_t(4)); }); });
(void)({ const Value t134976 = P15_60075; ({ const Value t134977[] = {({ const Value t134978[] = {TX(10687)}; call(G.half_737, undefined, t134978, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t134976, NM(117), SITE(82590), t134977, uint32_t(4)); }); });
for (Walk t134979(listed({Value(18.0), Value(32.0), Value(46.0)})); t134979.next();) { Value x_60089 = t134979.now();
(void)({ const Value t134980 = P15_60075; ({ const Value t134981[] = {glue({TX(89), x_60089, TX(10688), Value((num(x_60089) - 0.6)), TX(1), Value((less(x_60089, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t134980, NM(128), SITE(82591), t134981, uint32_t(4)); }); });
}
(void)({ const Value t134982 = P15_60075; ({ const Value t134983[] = {({ const Value t134984[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box4_742, undefined, t134984, uint32_t(5)); }), TX(70)}; invoke(t134982, NM(116), SITE(82592), t134983, uint32_t(2)); }); });
(void)({ const Value t134985 = P15_60075; ({ const Value t134986[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t134985, NM(153), SITE(82593), t134986, uint32_t(5)); }); });
(void)({ const Value t134987 = P15_60075; ({ const Value t134988[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t134987, NM(153), SITE(82594), t134988, uint32_t(5)); }); });
(void)({ const Value t134989 = P15_60075; ({ const Value t134990[] = {({ const Value t134991[] = {TX(10689)}; call(G.half_737, undefined, t134991, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t134989, NM(116), SITE(82595), t134990, uint32_t(3)); }); });
(void)({ const Value t134992 = P15_60075; ({ const Value t134993[] = {({ const Value t134994[] = {TX(10690)}; call(G.run2_740, undefined, t134994, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t134992, NM(128), SITE(82596), t134993, uint32_t(4)); }); });
return undefined;
}
// S44 35804
Value w9251(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_61188 = c.fn->held_()[0]; const Value u_61181 = c.fn->held_()[1]; const Value v_61182 = c.fn->held_()[2];  Value m3_61198 = c[0]; 
return ({ const Value t139929 = self; ({ const Value t139930[] = {({ const Value t139931 = f366(a2_61188, m3_61198); ({ const Value t139932[] = {Value(function(w9252, "", 1, {u_61181, v_61182}, 2))}; invoke(t139931, NM(16), SITE(84246), t139932, uint32_t(1)); }); })}; invoke(t139929, NM(124), SITE(84247), t139930, uint32_t(1)); }); });
}
// door 35884
Value w9260(const Call& c) { (void)c;     Value D11_61234 = c[0]; 
(void)({ const Value t139971 = D11_61234; ({ const Value t139972[] = {TX(11335), Value(0.4), TX(70), Value(0.7)}; invoke(t139971, NM(117), SITE(84266), t139972, uint32_t(4)); }); });
Value I2_61235 = TX(11336);
(void)({ const Value t139973 = D11_61234; ({ const Value t139974[] = {I2_61235, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t139973, NM(116), SITE(84267), t139974, uint32_t(2)); }); });
(void)({ const Value t139975 = D11_61234; ({ const Value t139976[] = {I2_61235, listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t139975, NM(127), SITE(84268), t139976, uint32_t(2)); }); });
{ double b_61236 = 8.0;
for (; (b_61236 < 60.0); (void)(b_61236 = (b_61236 + 2.6))) {
(void)({ const Value t139978 = D11_61234; ({ const Value t139979[] = {listed({listed({Value(b_61236), Value(8.0)}), listed({Value((b_61236 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t139978, NM(117), SITE(84269), t139979, uint32_t(4)); }); });
} }
(void)({ const Value t139980 = D11_61234; ({ const Value t139981[] = {I2_61235, Value(0.4), TX(70), Value(0.8)}; invoke(t139980, NM(48), SITE(84270), t139981, uint32_t(4)); }); });
(void)({ const Value t139982 = D11_61234; ({ const Value t139983[] = {({ const Value t139984 = D11_61234; ({ const Value t139985[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t139984, NM(476), SITE(84271), t139985, uint32_t(5)); }); }), TX(70)}; invoke(t139982, NM(116), SITE(84272), t139983, uint32_t(2)); }); });
(void)({ const Value t139986 = D11_61234; ({ const Value t139987[] = {({ const Value t139988 = D11_61234; ({ const Value t139989[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t139988, NM(476), SITE(84273), t139989, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t139986, NM(116), SITE(84274), t139987, uint32_t(4)); }); });
(void)({ const Value t139990 = D11_61234; ({ const Value t139991[] = {TX(11337), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t139990, NM(117), SITE(84275), t139991, uint32_t(5)); }); });
(void)({ const Value t139992 = D11_61234; ({ const Value t139993[] = {TX(11338), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t139992, NM(117), SITE(84276), t139993, uint32_t(5)); }); });
for (Walk t139994(listed({Value(27.0), Value(45.0)})); t139994.next();) { Value b_61237 = t139994.now();
(void)({ const Value t139995 = D11_61234; ({ const Value t139996[] = {({ const Value t139997 = D11_61234; ({ const Value t139998[] = {b_61237, Value(12.8), Value(0.9)}; invoke(t139997, NM(15), SITE(84277), t139998, uint32_t(3)); }); }), TX(152), Value(1.0), Value(3.0)}; invoke(t139995, NM(116), SITE(84278), t139996, uint32_t(4)); }); });
}
(void)({ const Value t139999 = D11_61234; ({ const Value t140000[] = {TX(11339), Value(0.4), TX(70), Value(0.7)}; invoke(t139999, NM(48), SITE(84279), t140000, uint32_t(4)); }); });
return undefined;
}
// door 37208
Value w9337(const Call& c) { (void)c;     Value D11_61476 = c[0]; 
(void)({ const Value t141597 = D11_61476; ({ const Value t141598[] = {TX(11419), Value(0.4), TX(70), Value(0.8)}; invoke(t141597, NM(117), SITE(85035), t141598, uint32_t(4)); }); });
{ double b_61477 = 4.0;
for (; (b_61477 < 60.0); (void)(b_61477 = (b_61477 + 7.0))) {
(void)({ const Value t141600 = D11_61476; ({ const Value t141601[] = {({ const Value t141602 = D11_61476; ({ const Value t141603[] = {Value(b_61477), Value(1.7), Value(0.5)}; invoke(t141602, NM(15), SITE(85036), t141603, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t141600, NM(116), SITE(85037), t141601, uint32_t(2)); }); });
} }
(void)({ const Value t141604 = D11_61476; ({ const Value t141605[] = {({ const Value t141606 = D11_61476; ({ const Value t141607[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t141606, NM(476), SITE(85038), t141607, uint32_t(5)); }); }), TX(70)}; invoke(t141604, NM(116), SITE(85039), t141605, uint32_t(2)); }); });
(void)({ const Value t141608 = D11_61476; ({ const Value t141609[] = {TX(11577), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t141608, NM(117), SITE(85040), t141609, uint32_t(5)); }); });
(void)({ const Value t141610 = D11_61476; ({ const Value t141611[] = {TX(11578), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141610, NM(48), SITE(85041), t141611, uint32_t(4)); }); });
(void)({ const Value t141612 = D11_61476; ({ const Value t141613[] = {({ const Value t141614 = D11_61476; ({ const Value t141615[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141614, NM(476), SITE(85042), t141615, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141612, NM(116), SITE(85043), t141613, uint32_t(2)); }); });
(void)({ const Value t141616 = D11_61476; ({ const Value t141617[] = {({ const Value t141618 = D11_61476; ({ const Value t141619[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141618, NM(476), SITE(85044), t141619, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t141616, NM(48), SITE(85045), t141617, uint32_t(4)); }); });
return undefined;
}
// put7 38609
Value f9463(Value k_61892, Value X_61893, double d_61894, double w_61895, double high4_61896, Value e_61897, Value l_61889, Value h4_61870) { Globals& G = *now_; 
return ({ const Value t142442 = l_61889; ({ const Value t142443[] = {made(SHAPE(1511), {k_61892, X_61893, Value(d_61894), Value(w_61895), Value(Jmin(high4_61896, (G.HIGH2_1092 * d_61894))), e_61897, ({ const Value t142444[] = {Value(1.0), lengthOf(l_61889, SITE(85590))}; call(h4_61870, undefined, t142444, uint32_t(2)); })})}; invoke(t142442, NM(2), SITE(85591), t142443, uint32_t(1)); }); });
}
// n 38943
Value w9507(const Call& c) { (void)c;     Value r4_62160 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t142824[] = {Value(4.0)}; call(r4_62160, undefined, t142824, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// still4 40311
Value w9575(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62449 = c[0]; Value H7_62450 = c[1]; Value far8_62451 = c[2]; Value own9_62452 = c[3]; 
return ({ Value t143280 = ({ const Value t143275 = K2_62449; ({ const Value t143276[] = {H7_62450, far8_62451}; invoke(t143275, NM(593), SITE(86294), t143276, uint32_t(2)); }); }); double t143281 = (0.58 - (0.5 * num(({ const Value t143277[] = {K2_62449}; call(G.roughOf_1183, undefined, t143277, uint32_t(1)); })))); f525(K2_62449, H7_62450, far8_62451, t143280, t143281, ({ const Value t143278 = get(K2_62449, NM(207), SITE(86295)); ({ const Value t143279[] = {own9_62452}; invoke(t143278, NM(193), SITE(86296), t143279, uint32_t(1)); }); }), Value(90.0)); });
}
// sun 40459
Value w9578(const Call& c) { (void)c;   const Value K2_62453 = c.fn->held_()[0];  Value q2_62455 = c[0]; 
return ({ const Value t143290 = K2_62453; ({ const Value t143291[] = {({ const Value t143292 = K2_62453; ({ const Value t143293[] = {({ const Value t143294 = get(K2_62453, NM(207), SITE(86305)); ({ const Value t143295[] = {q2_62455}; invoke(t143294, NM(651), SITE(86306), t143295, uint32_t(1)); }); }), get(get(K2_62453, NM(207), SITE(86307)), NM(104), SITE(86308)), Value(0.14)}; invoke(t143292, NM(556), SITE(86309), t143293, uint32_t(3)); }); })}; invoke(t143290, NM(555), SITE(86310), t143291, uint32_t(1)); }); });
}
// schnucken 41048
Value w9628(const Call& c) { (void)c;     Value K2_62817 = c[0]; Value q2_62818 = c[1]; Value T6_62819 = c[2]; 
(void)({ const Value t144192 = K2_62817; ({ const Value t144193[] = {q2_62818, TX(1685), made(SHAPE(1522), {Value((11.0 + double(i32((num(({ const Value t144194 = T6_62819; ({ const Value t144195[] = {Value(2.0)}; invoke(t144194, NM(61), SITE(86915), t144195, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(11599), TX(11600)}), listed({TX(11601), TX(11602)}), listed({TX(11603), TX(11600)})})})}; invoke(t144192, NM(1570), SITE(86916), t144193, uint32_t(3)); }); });
if (less(get(get(K2_62817, NM(207), SITE(86917)), NM(630), SITE(86918)), Value((-3.0)), 1)) {
{
Value X_62820 = ({ Value t144198 = add(get(T6_62819, NM(477), SITE(86919)), Value(21.0)); add(t144198, Value((4.0 * num(({ const Value t144196 = T6_62819; ({ const Value t144197[] = {Value(3.0)}; invoke(t144196, NM(61), SITE(86920), t144197, uint32_t(1)); }); }))))); });
(void)({ const Value t144199 = K2_62817; ({ const Value t144200[] = {X_62820, get(T6_62819, NM(493), SITE(86921)), made(SHAPE(1523), {TX(11604), TX(11605), TX(1190), TX(374), Value(2.0), TX(11606), TX(1389), TX(500), Value((-1.0))})}; invoke(t144199, NM(505), SITE(86922), t144200, uint32_t(3)); }); });
(void)({ const Value t144201 = K2_62817; ({ const Value t144202[] = {TX(966), Value(({ double t144204 = (num(X_62820) - 3.0); (t144204 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t144203 = (num(get(K2_62817, NM(502), SITE(86923))) * 0.07); add(Value(t144203), get(q2_62818, NM(495), SITE(86924))); }))))))); })), get(T6_62819, NM(493), SITE(86925)), made(SHAPE(1524), {TX(11607), Value((num(get(K2_62817, NM(502), SITE(86926))) * 3.0))})}; invoke(t144201, NM(1152), SITE(86927), t144202, uint32_t(4)); }); });
}
}
return undefined;
}
// function 42310
Value w9785(const Call& c) { (void)c;     Value __63537 = c[0]; Value e_63538 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_63538) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63538) * 0.4))), Value(0.42)})});
}
// farm 42935
Value w9843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63813 = c[0]; Value i_63814 = c[1]; Value T6_63815 = c[2]; 
const Value t146789 = T6_63815; needObject(t146789); Value m3_63816 = get(t146789, NM(302), SITE(88505)); Value r4_63817 = get(t146789, NM(61), SITE(88506));
(void)({ Value t146791 = get(T6_63815, NM(477), SITE(88507)); Value t146792 = add(get(T6_63815, NM(8), SITE(88508)), Value(1.0)); f583(K2_63813, t146791, t146792, m3_63816, made(SHAPE(1541), {Value((14.0 + (4.0 * num(({ const Value t146790[] = {Value(1.0)}; call(r4_63817, undefined, t146790, uint32_t(1)); }))))), Value(2.0), get(i_63814, NM(492), SITE(88509)), Value(true), get(T6_63815, NM(559), SITE(88510)), get(T6_63815, NM(49), SITE(88511))})); });
(void)({ const Value t146793[] = {K2_63813, ({ Value t146794 = get(T6_63815, NM(477), SITE(88512)); add(t146794, Value((24.0 * num(m3_63816)))); }), add(get(T6_63815, NM(8), SITE(88513)), Value(1.0)), Value((num(m3_63816) * 1.5)), add(get(i_63814, NM(492), SITE(88514)), Value(1.0)), get(T6_63815, NM(559), SITE(88515))}; call(G.hut_1350, undefined, t146793, uint32_t(6)); });
if (less(({ const Value t146795[] = {Value(2.0)}; call(r4_63817, undefined, t146795, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t146796 = K2_63813; needObject(t146796); Value c2_63818 = get(t146796, NM(186), SITE(88516));
(void)({ const Value t146799 = ({ const Value t146797 = T6_63815; ({ const Value t146798[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t146797, NM(559), SITE(88517), t146798, uint32_t(1)); }); }); set(c2_63818, NM(27), t146799, SITE(88518)); t146799; });
(void)({ const Value t146800 = get(T6_63815, NM(49), SITE(88519)); set(c2_63818, NM(289), t146800, SITE(88520)); t146800; });
(void)({ const Value t146801 = c2_63818; invoke(t146801, NM(119), SITE(88521), nullptr, uint32_t(0)); });
(void)({ const Value t146802 = c2_63818; ({ const Value t146803[] = {Value(({ Value t146804 = get(T6_63815, NM(477), SITE(88522)); (num(t146804) - (6.0 * num(m3_63816))); })), Value(({ Value t146805 = get(T6_63815, NM(8), SITE(88523)); (num(t146805) - (9.0 * num(m3_63816))); })), Value((3.6 * num(m3_63816))), Value((9.4 * num(m3_63816)))}; invoke(t146802, NM(120), SITE(88524), t146803, uint32_t(4)); }); });
(void)({ const Value t146806 = c2_63818; ({ const Value t146807[] = {Value(({ Value t146808 = get(T6_63815, NM(477), SITE(88525)); (num(t146808) - (4.2 * num(m3_63816))); })), Value(({ Value t146809 = get(T6_63815, NM(8), SITE(88526)); (num(t146809) - (9.0 * num(m3_63816))); })), Value((1.8 * num(m3_63816))), Value(M_PI), Value(0.0)}; invoke(t146806, NM(275), SITE(88527), t146807, uint32_t(5)); }); });
(void)({ const Value t146810 = c2_63818; invoke(t146810, NM(204), SITE(88528), nullptr, uint32_t(0)); });
(void)({ const Value t146811 = c2_63818; invoke(t146811, NM(291), SITE(88529), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowman 43861
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64297 = c[0]; Value q2_64298 = c[1]; Value T6_64299 = c[2]; 
const Value t148195 = K2_64297; needObject(t148195); Value c2_64300 = get(t148195, NM(186), SITE(89530)); Value css12_64301 = get(t148195, NM(555), SITE(89531)); Value L5_64302 = get(t148195, NM(207), SITE(89532)); const Value t148196 = T6_64299; needObject(t148196); Value x_64303 = get(t148196, NM(7), SITE(89533)); Value y_64304 = get(t148196, NM(8), SITE(89534)); Value m3_64305 = get(t148196, NM(302), SITE(89535));
(void)({ const Value t148197 = T6_64299; ({ const Value t148198[] = {x_64303, y_64304, Value(0.7)}; invoke(t148197, NM(239), SITE(89536), t148198, uint32_t(3)); }); });
(void)({ const Value t148202 = ({ const Value t148199[] = {({ const Value t148200 = K2_64297; ({ const Value t148201[] = {get(L5_64302, NM(104), SITE(89537)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_64302, NM(576), SITE(89538))))))}; invoke(t148200, NM(556), SITE(89539), t148201, uint32_t(3)); }); })}; call(css12_64301, undefined, t148199, uint32_t(1)); }); set(c2_64300, NM(27), t148202, SITE(89540)); t148202; });
(void)({ const Value t148203 = get(T6_64299, NM(190), SITE(89541)); set(c2_64300, NM(289), t148203, SITE(89542)); t148203; });
(void)({ const double t148204 = 0.9; set(c2_64300, NM(290), Value(t148204), SITE(89543)); t148204; });
for (Walk t148205(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t148205.next();) { const Value t148206 = listOf(t148205.now()); Value b_64306 = element(t148206, 0.0); Value r4_64307 = element(t148206, 1.0);
{
(void)({ const Value t148207 = c2_64300; invoke(t148207, NM(119), SITE(89544), nullptr, uint32_t(0)); });
(void)({ const Value t148208 = c2_64300; ({ const Value t148209[] = {x_64303, Value((num(y_64304) - (num(b_64306) * num(m3_64305)))), Value((num(r4_64307) * num(m3_64305))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148208, NM(275), SITE(89545), t148209, uint32_t(5)); }); });
(void)({ const Value t148210 = c2_64300; invoke(t148210, NM(204), SITE(89546), nullptr, uint32_t(0)); });
(void)({ const Value t148211 = c2_64300; invoke(t148211, NM(291), SITE(89547), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148214 = ({ const Value t148212 = T6_64299; ({ const Value t148213[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t148212, NM(204), SITE(89548), t148213, uint32_t(1)); }); }); set(c2_64300, NM(27), t148214, SITE(89549)); t148214; });
(void)({ const Value t148215 = c2_64300; invoke(t148215, NM(119), SITE(89550), nullptr, uint32_t(0)); });
(void)({ const Value t148216 = c2_64300; ({ const Value t148217[] = {x_64303, Value((num(y_64304) - (1.86 * num(m3_64305))))}; invoke(t148216, NM(326), SITE(89551), t148217, uint32_t(2)); }); });
(void)({ const Value t148218 = c2_64300; ({ const Value t148219[] = {add(x_64303, Value((0.38 * num(m3_64305)))), Value((num(y_64304) - (1.8 * num(m3_64305))))}; invoke(t148218, NM(276), SITE(89552), t148219, uint32_t(2)); }); });
(void)({ const Value t148220 = c2_64300; ({ const Value t148221[] = {x_64303, Value((num(y_64304) - (1.77 * num(m3_64305))))}; invoke(t148220, NM(276), SITE(89553), t148221, uint32_t(2)); }); });
(void)({ const Value t148222 = c2_64300; invoke(t148222, NM(204), SITE(89554), nullptr, uint32_t(0)); });
(void)({ const Value t148223 = TX(719); set(c2_64300, NM(27), t148223, SITE(89555)); t148223; });
(void)({ const Value t148224 = c2_64300; ({ const Value t148225[] = {Value((num(x_64303) - (0.28 * num(m3_64305)))), Value((num(y_64304) - (2.14 * num(m3_64305)))), Value((0.56 * num(m3_64305))), Value((0.08 * num(m3_64305)))}; invoke(t148224, NM(46), SITE(89556), t148225, uint32_t(4)); }); });
(void)({ const Value t148226 = c2_64300; ({ const Value t148227[] = {Value((num(x_64303) - (0.2 * num(m3_64305)))), Value((num(y_64304) - (2.5 * num(m3_64305)))), Value((0.4 * num(m3_64305))), Value((0.38 * num(m3_64305)))}; invoke(t148226, NM(46), SITE(89557), t148227, uint32_t(4)); }); });
for (Walk t148228(listed({Value(1.15), Value(1.38)})); t148228.next();) { Value b_64308 = t148228.now();
(void)({ const Value t148229 = c2_64300; ({ const Value t148230[] = {add(x_64303, Value((0.02 * num(m3_64305)))), Value((num(y_64304) - (num(b_64308) * num(m3_64305)))), Value(1.5), Value(1.5)}; invoke(t148229, NM(46), SITE(89558), t148230, uint32_t(4)); }); });
}
if (less(get(get(K2_64297, NM(207), SITE(89559)), NM(630), SITE(89560)), Value((-2.0)), 1)) {
{
(void)({ const Value t148231 = K2_64297; ({ const Value t148232[] = {add(get(q2_64298, NM(103), SITE(89561)), Value(1.6)), get(q2_64298, NM(493), SITE(89562)), ({ const Value t148233[] = {K2_64297, get(q2_64298, NM(495), SITE(89563)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.kid_1356, undefined, t148233, uint32_t(3)); })}; invoke(t148231, NM(505), SITE(89564), t148232, uint32_t(3)); }); });
(void)({ const Value t148234 = K2_64297; ({ const Value t148235[] = {Value((num(get(q2_64298, NM(103), SITE(89565))) - 1.5)), get(q2_64298, NM(493), SITE(89566)), ({ const Value t148236[] = {K2_64297, add(get(q2_64298, NM(495), SITE(89567)), Value(1.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.kid_1356, undefined, t148236, uint32_t(3)); })}; invoke(t148234, NM(505), SITE(89568), t148235, uint32_t(3)); }); });
}
}
return undefined;
}
// cairn 44225
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64459 = c[0]; Value q2_64460 = c[1]; Value T6_64461 = c[2]; 
const Value t148860 = K2_64459; needObject(t148860); Value c2_64462 = get(t148860, NM(186), SITE(90041)); const Value t148861 = T6_64461; needObject(t148861); Value x_64463 = get(t148861, NM(7), SITE(90042)); Value y_64464 = get(t148861, NM(8), SITE(90043)); Value m3_64465 = get(t148861, NM(302), SITE(90044));
(void)({ const Value t148862 = T6_64461; ({ const Value t148863[] = {x_64463, y_64464, Value(0.6)}; invoke(t148862, NM(239), SITE(90045), t148863, uint32_t(3)); }); });
(void)({ const Value t148864 = get(T6_64461, NM(190), SITE(90046)); set(c2_64462, NM(289), t148864, SITE(90047)); t148864; });
(void)({ const double t148865 = 0.8; set(c2_64462, NM(290), Value(t148865), SITE(90048)); t148865; });
{ double e_64466 = 0.0;
for (; (e_64466 < 5.0); (e_64466 = (e_64466 + 1.0))) {
{
(void)({ const Value t148869 = ({ const Value t148867 = T6_64461; ({ const Value t148868[] = {listed({Value((124.0 + (e_64466 * 6.0))), Value((122.0 + (e_64466 * 5.0))), Value(118.0)})}; invoke(t148867, NM(204), SITE(90049), t148868, uint32_t(1)); }); }); set(c2_64462, NM(27), t148869, SITE(90050)); t148869; });
(void)({ const Value t148870 = c2_64462; invoke(t148870, NM(119), SITE(90051), nullptr, uint32_t(0)); });
(void)({ const Value t148871 = c2_64462; ({ const Value t148872[] = {add(x_64463, Value((((num(({ const Value t148873 = T6_64461; ({ const Value t148874[] = {Value(e_64466)}; invoke(t148873, NM(61), SITE(90052), t148874, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_64465)))), Value((num(y_64464) - ((0.16 + (e_64466 * 0.27)) * num(m3_64465)))), Value(((0.62 - (e_64466 * 0.1)) * num(m3_64465))), Value((0.16 * num(m3_64465))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148871, NM(324), SITE(90053), t148872, uint32_t(7)); }); });
(void)({ const Value t148875 = c2_64462; invoke(t148875, NM(204), SITE(90054), nullptr, uint32_t(0)); });
(void)({ const Value t148876 = c2_64462; invoke(t148876, NM(291), SITE(90055), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 45029
Value w9975(const Call& c) { (void)c;     Value e_64815 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_64815) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_64815) * 0.7))), Value(2.2)})});
}
// marshchurch 45060
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64831 = c[0]; Value i_64832 = c[1]; Value T6_64833 = c[2]; 
Value P15_64834 = f477(K2_64831, T6_64833, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t149893 = T6_64833; ({ const Value t149894[] = {Value(1.0)}; invoke(t149893, NM(61), SITE(90718), t149894, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_64835 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t149895 = P15_64834; ({ const Value t149896[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.0)}; invoke(t149895, NM(282), SITE(90719), t149896, uint32_t(8)); }); });
(void)({ const Value t149897 = P15_64834; ({ const Value t149898[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_64832, NM(492), SITE(90720)), made(SHAPE(1562), {Value(1.0), white2_64835})}; invoke(t149897, NM(569), SITE(90721), t149898, uint32_t(10)); }); });
(void)({ const Value t149899 = P15_64834; ({ const Value t149900[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t149899, NM(476), SITE(90722), t149900, uint32_t(5)); }); });
Value l_64836 = Value(array());
{ double e_64837 = 1.0;
for (; (e_64837 < 8.0); (e_64837 = (e_64837 + 1.0))) {
(void)({ const Value t149902 = l_64836; ({ const Value t149903[] = {listed({listed({Value(((-13.0) + e_64837)), Value(0.0)}), listed({Value(((-13.0) + e_64837)), Value(11.0)})})}; invoke(t149902, NM(2), SITE(90723), t149903, uint32_t(1)); }); });
} }
(void)({ const Value t149904 = P15_64834; ({ const Value t149905[] = {l_64836, get(P15_64834, NM(190), SITE(90724)), Value(0.5)}; invoke(t149904, NM(210), SITE(90725), t149905, uint32_t(3)); }); });
(void)({ const Value t149906 = P15_64834; ({ const Value t149907[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t149908 = P15_64834; ({ const Value t149909[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t149908, NM(565), SITE(90726), t149909, uint32_t(1)); }); })}; invoke(t149906, NM(562), SITE(90727), t149907, uint32_t(2)); }); });
(void)({ const Value t149910 = P15_64834; ({ const Value t149911[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_64834, NM(190), SITE(90728)), Value(0.9)}; invoke(t149910, NM(210), SITE(90729), t149911, uint32_t(3)); }); });
(void)({ const Value t149912 = P15_64834; ({ const Value t149913[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_64835, Value(false)}; invoke(t149912, NM(349), SITE(90730), t149913, uint32_t(5)); }); });
(void)({ const Value t149914 = P15_64834; ({ const Value t149915[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t149914, NM(567), SITE(90731), t149915, uint32_t(3)); }); });
(void)({ const Value t149916 = P15_64834; ({ const Value t149917[] = {Value(30.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t149916, NM(574), SITE(90732), t149917, uint32_t(5)); }); });
(void)({ const Value t149918 = P15_64834; ({ const Value t149919[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t149918, NM(574), SITE(90733), t149919, uint32_t(5)); }); });
return undefined;
}
// onionchurch 45076
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64838 = c[0]; Value i_64839 = c[1]; Value T6_64840 = c[2]; 
(void)({ Value t149920 = get(T6_64840, NM(477), SITE(90734)); Value t149921 = add(get(T6_64840, NM(8), SITE(90735)), Value(1.0)); double t149922 = (num(get(T6_64840, NM(302), SITE(90736))) * 1.16); f589(K2_64838, t149920, t149921, Value(t149922), made(SHAPE(1563), {get(i_64839, NM(492), SITE(90737)), Value(true), get(T6_64840, NM(559), SITE(90738)), get(T6_64840, NM(49), SITE(90739))})); });
Value P15_64841 = f477(K2_64838, T6_64840, made(SHAPE(1529), {Value(1.0)}));
(void)({ const Value t149923 = P15_64841; ({ const Value t149924[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_1161, Value(1.5)}; invoke(t149923, NM(282), SITE(90740), t149924, uint32_t(8)); }); });
(void)({ const Value t149925 = P15_64841; ({ const Value t149926[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_64839, NM(492), SITE(90741))}; invoke(t149925, NM(569), SITE(90742), t149926, uint32_t(9)); }); });
(void)({ const Value t149927 = P15_64841; ({ const Value t149928[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t149927, NM(476), SITE(90743), t149928, uint32_t(5)); }); });
(void)({ const Value t149929 = P15_64841; ({ const Value t149930[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(225), Value(Jmod(num(get(i_64839, NM(492), SITE(90744))), 5.0))}; invoke(t149929, NM(574), SITE(90745), t149930, uint32_t(5)); }); });
(void)({ const Value t149931 = P15_64841; ({ const Value t149932[] = {Value(46.0), Value(0.0), Value(13.0), TX(225), Value(2.0)}; invoke(t149931, NM(574), SITE(90746), t149932, uint32_t(5)); }); });
return undefined;
}
// species 46950
Value w10134(const Call& c) { (void)c;     Value r4_65790 = c[0]; 
return (less(r4_65790, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : (less(r4_65790, Value(0.85), 0) ? listed({TX(537), Value(12.0), Value(21.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 47235
Value w10143(const Call& c) { (void)c;     Value e_65799 = c[0]; 
return Value((less(get(e_65799, NM(614), SITE(92281)), Value(250.0), 1) && less(get(e_65799, NM(614), SITE(92282)), Value(285.0), 0)));
}
// function 47539
Value w10175(const Call& c) { (void)c;     Value b_65990 = c[0]; 
return listed({listed({Value((-8.0)), b_65990}), listed({Value((-2.6)), b_65990})});
}
// breakdown 47969
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66245 = c[0]; Value q2_66246 = c[1]; Value T6_66247 = c[2]; 
(void)({ const Value t153687 = K2_66245; ({ const Value t153688[] = {made(SHAPE(520), {({ Value t153689 = listed({TX(187), TX(137), TX(138), TX(11707)}); element(t153689, Jmod(std::fabs(num(get(q2_66246, NM(495), SITE(93062)))), 4.0)); }), get(q2_66246, NM(103), SITE(93063)), Value(1.0), Value(0.0), Value(4.3), ({ Value t153690 = listed({TX(11782), TX(680), TX(11783), TX(11784)}); element(t153690, Jmod(std::fabs(num(get(q2_66246, NM(495), SITE(93064)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66246, NM(493), SITE(93065)), get(T6_66247, NM(1558), SITE(93066))}; invoke(t153687, NM(1596), SITE(93067), t153688, uint32_t(3)); }); });
Value P15_66248 = f477(K2_66245, T6_66247, undefined);
{
Value d_66249 = ({ Value t153692 = made(SHAPE(1597), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t153692, ({ Value t153691 = listed({TX(187), TX(137), TX(138), TX(11707)}); element(t153691, Jmod(std::fabs(num(get(q2_66246, NM(495), SITE(93068)))), 4.0)); })); });
(void)({ const Value t153693 = P15_66248; ({ const Value t153694[] = {listed({listed({d_66249, Value(1.02)}), listed({add(d_66249, Value(0.72)), Value(1.82)}), listed({add(d_66249, Value(0.8)), Value(1.76)}), listed({add(d_66249, Value(0.1)), Value(0.96)})}), ({ const Value t153698 = ({ const Value t153696 = ({ Value t153695 = listed({TX(11782), TX(680), TX(11783), TX(11784)}); element(t153695, Jmod(std::fabs(num(get(q2_66246, NM(495), SITE(93069)))), 4.0)); }); ({ const Value t153697[] = {regex(TX(11785), "g")}; invoke(t153696, NM(309), SITE(93070), t153697, uint32_t(1)); }); }); ({ const Value t153699[] = {Value(function(w10211, "", 1, {}, 2))}; invoke(t153698, NM(16), SITE(93071), t153699, uint32_t(1)); }); })}; invoke(t153693, NM(562), SITE(93072), t153694, uint32_t(2)); }); });
(void)({ const Value t153700 = P15_66248; ({ const Value t153701[] = {listed({listed({listed({add(d_66249, Value(0.62)), Value(1.68)}), listed({add(d_66249, Value(0.85)), Value(0.92)})})}), get(P15_66248, NM(190), SITE(93073)), Value(0.8)}; invoke(t153700, NM(210), SITE(93074), t153701, uint32_t(3)); }); });
}
(void)({ const Value t153702 = P15_66248; ({ const Value t153703[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t153702, NM(562), SITE(93075), t153703, uint32_t(2)); }); });
(void)({ const Value t153704 = P15_66248; ({ const Value t153705[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t153704, NM(573), SITE(93076), t153705, uint32_t(7)); }); });
(void)({ const Value t153706[] = {K2_66245, q2_66246, Value(3.0), made(SHAPE(1598), {TX(498), Value((-1.0)), TX(11767)})}; call(G.one5_1445, undefined, t153706, uint32_t(4)); });
if (less(({ const Value t153707 = T6_66247; ({ const Value t153708[] = {Value(3.0)}; invoke(t153707, NM(61), SITE(93077), t153708, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153709[] = {K2_66245, q2_66246, Value((-3.2)), made(SHAPE(1598), {TX(500), Value(1.0), TX(11767)}), Value(1.0)}; call(G.one5_1445, undefined, t153709, uint32_t(5)); });
}
if ((std::sin((num(get(K2_66245, NM(502), SITE(93078))) * 5.0)) > 0.0)) {
{
(void)({ const Value t153710 = P15_66248; ({ const Value t153711[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153710, NM(133), SITE(93079), t153711, uint32_t(6)); }); });
(void)({ const Value t153712 = P15_66248; ({ const Value t153713[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153712, NM(133), SITE(93080), t153713, uint32_t(6)); }); });
}
}
return undefined;
}
// farm 49989
Value w10324(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2939), SITE(93293)), get(G.TOW_1593, NM(2940), SITE(93294))});
}
// quick 50662
Value w10352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_66651 = c[0]; 
return ((equal(how_66651, Value(G.LONG2_1620)) && !truthy(({ Value t154373 = get(get(self, NM(1253), SITE(93401)), NM(2074), SITE(93402)); element(t154373, G.LONG2_1620); }))) ? Value((less(({ const Value t154372 = self; invoke(t154372, NM(1383), SITE(93400), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1621 : G.SHORT4_1619)) : how_66651);
}
// function 51464
Value w10405(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_66869 = c.fn->held_()[0];  Value o_66898 = c[0]; 
(void)({ const Value t155072 = self; ({ const Value t155073[] = {o_66898}; invoke(t155072, NM(893), SITE(94123), t155073, uint32_t(1)); }); });
(void)({ const Value t155074 = TX(755); set(o_66898, NM(845), t155074, SITE(94124)); t155074; });
(void)({ const bool t155075 = true; set(o_66898, NM(822), Value(t155075), SITE(94125)); t155075; });
(void)({ const Value t155076 = get(P15_66869, NM(822), SITE(94126)); set(o_66898, NM(1113), t155076, SITE(94127)); t155076; });
return undefined;
}
// function 53310
Value w10580(const Call& c) { (void)c;   const Value o_67864 = c.fn->held_()[0]; const Value a2_67869 = c.fn->held_()[1]; const Value z_67870 = c.fn->held_()[2]; const Value h4_67868 = c.fn->held_()[3];  Value e2_67877 = c[0]; 
return Value(((({ Value t157534 = get(get(e2_67877, NM(806), SITE(96653)), NM(370), SITE(96654)); !equal(t157534, get(o_67864, NM(370), SITE(96655))); }) && !(({ double t157535 = (Jmin(num(a2_67869), num(z_67870)) - num(h4_67868)); less(Value(t157535), add(get(e2_67877, NM(129), SITE(96656)), Value(0.05)), 1); }) || ({ Value t157536 = add(Value(Jmax(num(a2_67869), num(z_67870))), h4_67868); less(t157536, Value((num(get(e2_67877, NM(60), SITE(96657))) - 0.05)), 0); }))) && !(({ double t157537 = (num(a2_67869) - num(h4_67868)); less(Value(t157537), get(e2_67877, NM(129), SITE(96658)), 1); }) || ({ Value t157538 = add(a2_67869, h4_67868); less(t157538, get(e2_67877, NM(60), SITE(96659)), 0); }))));
}
// side 53655
Value w10599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68017 = c[0]; Value c2_68018 = c[1]; 
return ({ const Value t158035[] = {({ Value t158042 = ({ const Value t158036 = self; ({ const Value t158037[] = {c2_68018}; invoke(t158036, NM(81), SITE(97204), t158037, uint32_t(1)); }); }); add(t158042, Value((num(({ Value t158041 = ({ Value t158040 = ({ const Value t158038[] = {c2_68018}; call(G.halfOf_1700, undefined, t158038, uint32_t(1)); }); add(t158040, ({ const Value t158039[] = {o_68017}; call(G.halfOf_1700, undefined, t158039, uint32_t(1)); })); }); add(t158041, Value((truthy(get(o_68017, NM(834), SITE(97205))) ? G.NEARER_1719 : G.BESIDE_1718))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_264, undefined, t158035, uint32_t(3)); });
}
// pick 54258
Value w10648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68251 = c[0]; 
Value e_68252 = ({ const Value t158801 = self; ({ const Value t158802[] = {p_68251}; invoke(t158801, NM(3069), SITE(98013), t158802, uint32_t(1)); }); });
if (truthy(({ const bool t158803 = equal(element(e_68252, 0.0), TX(757)); !t158803 ? Value(t158803) : get(get(self, NM(790), SITE(98014)), NM(830), SITE(98015)); }))) {
(void)(e_68252 = ({ Arr* t158804 = array(2); t158804->push(element(({ const Value t158805[] = {({ const Value t158806 = get(get(get(self, NM(790), SITE(98016)), NM(830), SITE(98017)), NM(1508), SITE(98018)); ({ const Value t158807[] = {Value(function(w10649, "", 1, {self}, 2))}; invoke(t158806, NM(70), SITE(98019), t158807, uint32_t(1)); }); }), ({ const Value t158808 = self; invoke(t158808, NM(1383), SITE(98020), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t158805, uint32_t(2)); }), 0.0)); spread(t158804, ({ const Value t158809 = e_68252; ({ const Value t158810[] = {Value(1.0)}; invoke(t158809, NM(74), SITE(98021), t158810, uint32_t(1)); }); })); Value{t158804}; }));
}
return (truthy(({ const bool t158817 = equal(Value(kindOf(element(e_68252, 0.0))), TX(1960)); t158817 ? Value(t158817) : ({ const Value t158816[] = {element(e_68252, 0.0)}; call(G.isCar_1596, undefined, t158816, uint32_t(1)); }); })) ? e_68252 : ({ Arr* t158811 = array(2); t158811->push(({ const Value t158813 = ({ Value t158812 = G.STAND_1632; element(t158812, element(e_68252, 0.0)); }); truthy(t158813) ? t158813 : TX(139); })); spread(t158811, ({ const Value t158814 = e_68252; ({ const Value t158815[] = {Value(1.0)}; invoke(t158814, NM(74), SITE(98022), t158815, uint32_t(1)); }); })); Value{t158811}; }));
}
// function 54556
Value w10685(const Call& c) { (void)c;   const Value near15_68418 = c.fn->held_()[0]; const Value to2_68416 = c.fn->held_()[1]; const Value o_68407 = c.fn->held_()[2];  Value x_68426 = c[0]; 
return ({ const Value t159303 = ({ const bool t159299 = less(get(x_68426, NM(370), SITE(98530)), Value(0.0), 1); !t159299 ? Value(t159299) : ({ const Value t159298[] = {x_68426, to2_68416, Value(0.62)}; call(near15_68418, undefined, t159298, uint32_t(3)); }); }); !truthy(t159303) ? t159303 : Value(({ double t159302 = f10683(x_68426, o_68407); (t159302 < (({ Value t159301 = get(x_68426, NM(103), SITE(98533)); less(t159301, get(o_68407, NM(103), SITE(98534)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t159300 = get(x_68426, NM(296), SITE(98531)); (num(t159300) - num(get(o_68407, NM(296), SITE(98532)))); })))))); })); });
}
// lanes 55360
Value w10713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68714 = c[0]; Value dt_68715 = c[1]; Value s2_68716 = c[2]; Value v_68717 = c[3]; const Value t160472 = c[4]; needObject(t160472); Value want_68718 = get(t160472, NM(2525), SITE(100113)); Value lead_68719 = get(t160472, NM(1134), SITE(100114)); Value lv_68720 = get(t160472, NM(429), SITE(100115)); Value odd3_68721 = get(t160472, NM(2946), SITE(100116)); Value gap3_68722 = get(t160472, NM(359), SITE(100117)); Value idler_68723 = get(t160472, NM(2947), SITE(100118)); Value inLane2_68724 = get(t160472, NM(3096), SITE(100119)); Value hold4_68725 = get(t160472, NM(761), SITE(100120)); Value m3_68726 = get(t160472, NM(302), SITE(100121)); Value me_68727 = get(t160472, NM(1062), SITE(100122)); Value q2_68728 = get(t160472, NM(806), SITE(100123)); Value N8_68729 = get(t160472, NM(529), SITE(100124)); Value whoLead_68730 = get(t160472, NM(3097), SITE(100125)); 
if (truthy(get(o_68714, NM(2993), SITE(100126)))) {
{
if (({ Value t160473 = get(o_68714, NM(2206), SITE(100127)); !equal(t160473, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S44_68733 = ({ const Value t160474 = self; ({ const Value t160475[] = {o_68714, Value((-num(get(q2_68728, NM(302), SITE(100128))))), G.F25_1766}; invoke(t160474, NM(256), SITE(100129), t160475, uint32_t(3)); }); });
if ((less(get(S44_68733, NM(149), SITE(100130)), Value(45.0), 1) && less(get(S44_68733, NM(158), SITE(100131)), Value(4.0), 1))) {
{
(void)({ const double t160476 = 0.0; set(o_68714, NM(2993), Value(t160476), SITE(100132)); t160476; });
(void)({ const double t160477 = 0.0; set(o_68714, NM(776), Value(t160477), SITE(100133)); t160477; });
(void)({ const Value t160478 = ({ 0.0; undefined; }); set(o_68714, NM(2992), t160478, SITE(100134)); t160478; });
}
}
return undefined;
}
}
if ((less(get(o_68714, NM(370), SITE(100135)), Value(0.0), 0) && !truthy(m3_68726))) {
{
(void)({ const double t160479 = 0.0; set(o_68714, NM(776), Value(t160479), SITE(100136)); t160479; });
return undefined;
}
}
if (!equal(get(o_68714, NM(3004), SITE(100137)), N8_68729)) {
{
(void)({ const Value t160480 = N8_68729; set(o_68714, NM(3004), t160480, SITE(100138)); t160480; });
if (({ Value t160481 = get(o_68714, NM(776), SITE(100139)); less(t160481, Value((num(N8_68729) - 1.0)), 1); })) {
{
(void)({ const double t160482 = Jmax(0.0, (num(N8_68729) - 1.0)); set(o_68714, NM(776), Value(t160482), SITE(100140)); t160482; });
(void)({ const double t160483 = 0.0; set(o_68714, NM(2516), Value(t160483), SITE(100141)); t160483; });
}
}
}
}
if (truthy(get(o_68714, NM(225), SITE(100142)))) {
{
if (((({ Value t160484 = get(o_68714, NM(776), SITE(100143)); less(t160484, get(o_68714, NM(1286), SITE(100144)), 1); }) && ({ Value t160490 = get(({ const Value t160485 = self; ({ const Value t160486[] = {o_68714, ({ const Value t160487 = self; ({ const Value t160488[] = {o_68714, Value((num(get(o_68714, NM(776), SITE(100145))) - 1.0)), q2_68728}; invoke(t160487, NM(715), SITE(100146), t160488, uint32_t(3)); }); }), G.F25_1766}; invoke(t160485, NM(256), SITE(100147), t160486, uint32_t(3)); }); }), NM(149), SITE(100148)); less(t160490, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t160489 = get(o_68714, NM(296), SITE(100149)); (num(t160489) - num(get(G.F25_1766, NM(3068), SITE(100150)))); })), 2.0) / 5.0))), 1); })) && ({ Value t160492 = get(G.F25_1766, NM(158), SITE(100151)); less(t160492, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t160491 = get(G.F25_1766, NM(3073), SITE(100152)); (num(t160491) - num(get(o_68714, NM(296), SITE(100153)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t160493 = o_68714; const Value t160495 = get(t160493, NM(776), SITE(100154)); const double t160496 = (num(t160495) - 1.0); set(t160493, NM(776), Value(t160496), SITE(100155)); t160496; });
(void)({ const double t160497 = 0.0; set(o_68714, NM(2516), Value(t160497), SITE(100156)); t160497; });
}
}
if (({ Value t160498 = get(o_68714, NM(776), SITE(100157)); less(t160498, get(o_68714, NM(1286), SITE(100158)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const Value t160501 = ({ const bool t160500 = ({ Value t160499 = get(o_68714, NM(2986), SITE(100159)); !equal(t160499, ({ 0.0; undefined; })); }); t160500 ? Value(t160500) : get(o_68714, NM(15), SITE(100160)); }); truthy(t160501) ? t160501 : Value(less(get(o_68714, NM(2985), SITE(100161)), Value(1.0), 1)); }))) {
return undefined;
}
double dv3_68731 = (num(get(o_68714, NM(296), SITE(100162))) - num(lv_68720)); bool ours3_68732 = less(get(o_68714, NM(370), SITE(100163)), Value(0.0), 1);
if (truthy(({ const Value t160509 = ({ const Value t160507 = ({ const Value t160506 = ({ const bool t160502 = !ours3_68732; !t160502 ? Value(t160502) : m3_68726; }); !truthy(t160506) ? t160506 : Value(({ Value t160505 = ({ const Value t160503 = self; ({ const Value t160504[] = {get(self, NM(143), SITE(100164))}; invoke(t160503, NM(159), SITE(100165), t160504, uint32_t(1)); }); }); less(t160505, Value((num(get(q2_68728, NM(126), SITE(100166))) - 0.6)), 1); })); }); !truthy(t160507) ? t160507 : Value(less(get(o_68714, NM(103), SITE(100167)), s2_68716, 1)); }); !truthy(t160509) ? t160509 : Value(({ double t160508 = (num(get(o_68714, NM(103), SITE(100168))) - num(s2_68716)); (t160508 < (60.0 + (num(add(get(o_68714, NM(296), SITE(100169)), Value(Jmax(0.0, num(v_68717))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const bool t160511 = ((ours3_68732 && !truthy(m3_68726)) && equal(get(o_68714, NM(776), SITE(100170)), Value(0.0))); !t160511 ? Value(t160511) : ({ const Value t160510 = get(o_68714, NM(2985), SITE(100171)); truthy(t160510) ? t160510 : Value(equal(whoLead_68730, self)); }); }))) {
return undefined;
}
(void)({ const Value t160514 = ((((((ours3_68732 && equal(whoLead_68730, self)) && (std::fabs(num(v_68717)) < 12.0)) && ({ Value t160513 = get(o_68714, NM(296), SITE(100173)); less(t160513, Value(Jmax(3.0, num(add(v_68717, Value(1.5))))), 0); })) && less(want_68718, add(v_68717, Value(2.0)), 1)) && less(lead_68719, Value((14.0 + (num(v_68717) * 2.0))), 0)) ? add(({ const Value t160512 = get(o_68714, NM(3076), SITE(100172)); truthy(t160512) ? t160512 : Value(0.0); }), dt_68715) : Value(0.0)); set(o_68714, NM(3076), t160514, SITE(100174)); t160514; });
if (less(get(o_68714, NM(3076), SITE(100175)), Value(3.0), 1)) {
(void)({ const Value t160515 = get(self, NM(502), SITE(100176)); set(self, NM(3094), t160515, SITE(100177)); t160515; });
}
if (((({ Value t160516 = get(o_68714, NM(776), SITE(100178)); less(t160516, Value((num(N8_68729) - 1.0)), 0); }) && (equal(get(o_68714, NM(776), SITE(100179)), Value(0.0)) || (((equal(get(o_68714, NM(776), SITE(100180)), Value(1.0)) && !truthy(get(o_68714, NM(834), SITE(100181)))) && less(get(o_68714, NM(2516), SITE(100182)), Value(2.0), 1)) && (std::fabs(({ Value t160519 = get(o_68714, NM(81), SITE(100183)); (num(t160519) - num(({ const Value t160517 = self; ({ const Value t160518[] = {o_68714, Value(1.0), q2_68728}; invoke(t160517, NM(715), SITE(100184), t160518, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_68726) && equal(get(o_68714, NM(776), SITE(100185)), Value(0.0))))) {
{
Value L5_68734 = add(get(o_68714, NM(776), SITE(100186)), Value(1.0));
if (truthy(({ const Value t160522 = lengthOf(get(self, NM(2984), SITE(100187)), SITE(100188)); !truthy(t160522) ? t160522 : ({ const Value t160520 = get(self, NM(2984), SITE(100189)); ({ const Value t160521[] = {Value(function(w10714, "", 1, {m3_68726, o_68714}, 2))}; invoke(t160520, NM(73), SITE(100190), t160521, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t160529 = ({ const Value t160528 = ({ const bool t160527 = (!truthy(({ const bool t160523 = less(want_68718, add(lv_68720, Value(1.5)), 1); t160523 ? Value(t160523) : odd3_68721; })) || less(lead_68719, Value(((24.0 + (({ Value t160524 = get(o_68714, NM(296), SITE(100191)); (num(t160524) * num(get(o_68714, NM(359), SITE(100192)))); }) * 1.35)) + (Jmax(0.0, dv3_68731) * 7.0))), 1)); t160527 ? Value(t160527) : ({ const Value t160526 = ({ const Value t160525 = hold4_68725; !truthy(t160525) ? t160525 : Value(!truthy(odd3_68721)); }); !truthy(t160526) ? t160526 : Value(!truthy(get(o_68714, NM(2975), SITE(100193)))); }); }); truthy(t160528) ? t160528 : Value(less(get(o_68714, NM(2516), SITE(100194)), Value(1.5), 0)); }); truthy(t160529) ? t160529 : Value((less(get(o_68714, NM(2957), SITE(100195)), Value(0.0), 1) && !truthy(odd3_68721))); }))) {
{
if (less(L5_68734, Value(1.0), 1)) {
(void)({ const Value t160530 = self; ({ const Value t160531[] = {o_68714, dt_68715, s2_68716, v_68717, made(SHAPE(1672), {want_68718, odd3_68721, idler_68723, inLane2_68724, m3_68726, me_68727, q2_68728})}; invoke(t160530, NM(993), SITE(100196), t160531, uint32_t(5)); }); });
}
return undefined;
}
}
Value B14_68735 = ({ const Value t160532 = self; ({ const Value t160533[] = {o_68714, (truthy(m3_68726) ? ({ const Value t160534 = self; ({ const Value t160535[] = {o_68714, L5_68734, q2_68728}; invoke(t160534, NM(715), SITE(100197), t160535, uint32_t(3)); }); }) : Value(1.0)), G.F25_1766}; invoke(t160532, NM(256), SITE(100198), t160533, uint32_t(3)); }); }); double dl_68736 = Jmax(1.5, (num(want_68718) - num(lv_68720))); double td_68737 = ((num(add(add(Value(Jmin(num(lead_68719), 60.0)), get(o_68714, NM(85), SITE(100199))), Value(25.0))) / dl_68736) + 3.0);
if (truthy(({ const Value t160537 = ({ const bool t160536 = ours3_68732; !t160536 ? Value(t160536) : inLane2_68724; }); !truthy(t160537) ? t160537 : Value(!truthy(odd3_68721)); }))) {
{
double ds_68739 = ({ double t160538 = ((num(get(o_68714, NM(103), SITE(100200))) - num(s2_68716)) - num(me_68727)); (t160538 - (num(get(o_68714, NM(85), SITE(100201))) / 2.0)); });
if ((((ds_68739 > (-2.0)) && less(v_68717, add(get(o_68714, NM(296), SITE(100202)), Value(0.5)), 1)) && ((ds_68739 / (num(v_68717) - num(get(o_68714, NM(296), SITE(100203))))) < (td_68737 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_68726)) {
{
if (truthy(({ const bool t160543 = ((!ours3_68732 && less(get(q2_68728, NM(126), SITE(100204)), Value(2.0), 0)) && less(({ const Value t160539 = self; ({ const Value t160540[] = {o_68714, L5_68734, q2_68728}; invoke(t160539, NM(715), SITE(100205), t160540, uint32_t(3)); }); }), Value((-1.5)), 1)); !t160543 ? Value(t160543) : ({ const Value t160541 = get(self, NM(117), SITE(100206)); ({ const Value t160542[] = {Value(function(w10715, "", 1, {o_68714}, 2))}; invoke(t160541, NM(73), SITE(100207), t160542, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t160546 = get(B14_68735, NM(149), SITE(100208)); less(t160546, Value(({ double t160545 = (6.0 + (0.3 * num(get(o_68714, NM(296), SITE(100209))))); (t160545 + (Jmax(0.0, ({ Value t160544 = get(o_68714, NM(296), SITE(100210)); (num(t160544) - num(get(B14_68735, NM(3068), SITE(100211)))); })) * 5.0)); })), 0); }) || (({ Value t160547 = get(B14_68735, NM(3068), SITE(100212)); less(t160547, add(lv_68720, Value(0.8)), 0); }) && ({ Value t160548 = get(B14_68735, NM(149), SITE(100213)); less(t160548, add(lead_68719, Value(60.0)), 0); }))) || ({ Value t160558 = get(B14_68735, NM(158), SITE(100214)); less(t160558, Value(((less(get(o_68714, NM(3076), SITE(100227)), Value(3.0), 1) && less(get(B14_68735, NM(3073), SITE(100228)), Value(15.0), 0)) ? ({ double t160552 = ({ double t160550 = (3.5 + (num(get(o_68714, NM(296), SITE(100215))) * 0.15)); (t160550 + (Jmax(0.0, ({ Value t160549 = get(B14_68735, NM(3073), SITE(100216)); (num(t160549) - num(get(o_68714, NM(296), SITE(100217)))); })) * 0.4)); }); (t160552 + (Jpow(Jmax(0.0, ({ Value t160551 = get(B14_68735, NM(3073), SITE(100218)); (num(t160551) - num(get(o_68714, NM(296), SITE(100219)))); })), 2.0) / 6.0)); }) : ({ double t160557 = (5.0 + (0.25 * num(get(o_68714, NM(296), SITE(100220))))); (t160557 + (({ Value t160556 = get(B14_68735, NM(3073), SITE(100225)); less(t160556, get(o_68714, NM(296), SITE(100226)), 1); }) ? ({ double t160555 = (({ Value t160553 = get(B14_68735, NM(3073), SITE(100221)); (num(t160553) - num(get(o_68714, NM(296), SITE(100222)))); }) * 1.4); (t160555 + (Jpow(({ Value t160554 = get(B14_68735, NM(3073), SITE(100223)); (num(t160554) - num(get(o_68714, NM(296), SITE(100224)))); }), 2.0) / 3.6)); }) : 0.0)); }))), 0); }))) {
{
if (less(L5_68734, Value(1.0), 1)) {
(void)({ const Value t160559 = self; ({ const Value t160560[] = {o_68714, dt_68715, s2_68716, v_68717, made(SHAPE(1672), {want_68718, odd3_68721, idler_68723, inLane2_68724, m3_68726, me_68727, q2_68728})}; invoke(t160559, NM(993), SITE(100229), t160560, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t160562 = (!ours3_68732 || less(get(self, NM(143), SITE(100230)), Value(0.3), 1)); t160562 ? Value(t160562) : ({ const Value t160561 = get(get(self, NM(845), SITE(100231)), NM(2972), SITE(100232)); !truthy(t160561) ? t160561 : Value(!truthy(get(o_68714, NM(2975), SITE(100233)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t160566 = ({ const Value t160563 = odd3_68721; !truthy(t160563) ? t160563 : Value(less(v_68717, Value((-0.3)), 1)); }); !truthy(t160566) ? t160566 : ({ const Value t160564 = get(self, NM(117), SITE(100234)); ({ const Value t160565[] = {Value(function(w10716, "", 1, {o_68714, s2_68716, me_68727}, 2))}; invoke(t160564, NM(73), SITE(100235), t160565, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_68741 = (truthy(odd3_68721) ? (({ double t160569 = ({ double t160567 = Jmax(0.0, (num(gap3_68722) - 40.0)); (t160567 / Jmax(3.0, (num(get(o_68714, NM(296), SITE(100236))) - num(v_68717)))); }); (t160569 + (num(add(({ Value t160568 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_68722)))), get(self, NM(85), SITE(100237))); add(t160568, get(o_68714, NM(85), SITE(100238))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_68717))))); }) + 1.0) : 0.0); Value need3_68742 = (truthy(odd3_68721) ? ({ Value t160570 = add(Value((30.0 + Jmax(0.0, num(gap3_68722)))), get(self, NM(85), SITE(100239))); add(t160570, get(o_68714, NM(85), SITE(100240))); }) : Value(({ double t160571 = (num(add(add(get(o_68714, NM(296), SITE(100241)), Value(dl_68736)), Value(25.0))) * Jmin(12.0, td_68737)); (t160571 + (truthy(get(o_68714, NM(2975), SITE(100242))) ? 0.0 : 40.0)); })));
const Value t160575 = listOf(({ const Value t160572 = self; ({ const Value t160573[] = {o_68714, add(({ Value t160574 = add(Value(Jmin(num(lead_68719), 60.0)), get(o_68714, NM(85), SITE(100243))); add(t160574, get(self, NM(85), SITE(100244))); }), Value(12.0)), Value(dl_68736), Value(dv3_68731)}; invoke(t160572, NM(3101), SITE(100245), t160573, uint32_t(4)); }); })); Value T_2_68743 = element(t160575, 0.0); Value S_3_68744 = element(t160575, 1.0); double L__68745 = ((num(({ const Value t160578 = get(({ const Value t160576 = get(self, NM(474), SITE(100246)); ({ const Value t160577[] = {add(get(o_68714, NM(103), SITE(100247)), Value(150.0))}; invoke(t160576, NM(81), SITE(100248), t160577, uint32_t(1)); }); }), NM(733), SITE(100249)); truthy(t160578) ? t160578 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_68721) && !truthy(get(o_68714, NM(2975), SITE(100250)))) && ({ double t160581 = ({ Value t160579 = add(T_2_68743, S_3_68744); (num(t160579) * num(add(add(Value(L__68745), lv_68720), Value(dl_68736)))); }); (t160581 > (({ Value t160580 = get(self, NM(57), SITE(100251)); (num(t160580) - (num(get(o_68714, NM(103), SITE(100252))) - num(s2_68716))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t160585 = ({ const Value t160582 = odd3_68721; !truthy(t160582) ? t160582 : Value(less(v_68717, Value((-0.3)), 1)); }); !truthy(t160585) ? t160585 : Value(({ Value t160584 = add(Value((past_68741 * L__68745)), need3_68742); less(t160584, Value(({ Value t160583 = get(self, NM(57), SITE(100253)); (num(t160583) - (num(get(o_68714, NM(103), SITE(100254))) - num(s2_68716))); })), 1); })); }))) {
return undefined;
}
for (Walk t160586(get(self, NM(117), SITE(100255))); t160586.next();) { Value q3_68748 = t160586.now();
if (((!equal(q3_68748, o_68714) && !truthy(get(q3_68748, NM(780), SITE(100256)))) && (less(get(q3_68748, NM(370), SITE(100269)), Value(0.0), 0) ? (({ Value t160587 = get(q3_68748, NM(103), SITE(100257)); less(t160587, Value((num(get(o_68714, NM(103), SITE(100258))) - 8.0)), 1); }) && ({ double t160596 = ({ Value t160588 = get(q3_68748, NM(103), SITE(100259)); (num(t160588) - num(get(o_68714, NM(103), SITE(100260)))); }); less(Value(t160596), add(need3_68742, Value(({ double t160595 = Jmax(past_68741, num((truthy(({ const Value t160594 = ({ const Value t160593 = odd3_68721; !truthy(t160593) ? t160593 : Value(less(v_68717, Value((-0.3)), 1)); }); !truthy(t160594) ? t160594 : Value(less(gap3_68722, Value(25.0), 0)); })) ? ({ const Value t160589 = self; ({ const Value t160590[] = {o_68714, Value(Jmax(0.0, num(gap3_68722))), ({ const Value t160591 = self; ({ const Value t160592[] = {o_68714}; invoke(t160591, NM(2453), SITE(100261), t160592, uint32_t(1)); }); })}; invoke(t160589, NM(3079), SITE(100262), t160590, uint32_t(3)); }); }) : Value(0.0)))); (t160595 * Jmax(8.0, num(get(q3_68748, NM(296), SITE(100263))))); }))), 0); })) : ((less(get(q3_68748, NM(81), SITE(100264)), Value(0.3), 1) && (std::fabs(({ Value t160597 = get(q3_68748, NM(103), SITE(100265)); (num(t160597) - num(get(o_68714, NM(103), SITE(100266)))); })) < 40.0)) && !truthy(({ const Value t160598 = get(o_68714, NM(2975), SITE(100267)); !truthy(t160598) ? t160598 : get(q3_68748, NM(2975), SITE(100268)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_68721) && less(get(o_68714, NM(103), SITE(100270)), s2_68716, 0)) && ((num(s2_68716) - num(get(o_68714, NM(103), SITE(100271)))) > (60.0 + (dv3_68731 * 9.0))))) {
return undefined;
}
Value c2_68746 = ({ const Value t160599 = get(self, NM(474), SITE(100272)); ({ const Value t160600[] = {add(get(o_68714, NM(103), SITE(100273)), Value(120.0))}; invoke(t160599, NM(81), SITE(100274), t160600, uint32_t(1)); }); });
if (truthy(({ const bool t160605 = (!truthy(odd3_68721) && !truthy(get(o_68714, NM(2975), SITE(100275)))); !t160605 ? Value(t160605) : ({ const Value t160604 = ({ const Value t160603 = ({ const Value t160602 = ({ const bool t160601 = less(get(c2_68746, NM(747), SITE(100276)), Value((1.0 / 350.0)), 1); t160601 ? Value(t160601) : get(c2_68746, NM(687), SITE(100277)); }); truthy(t160602) ? t160602 : get(c2_68746, NM(720), SITE(100278)); }); truthy(t160603) ? t160603 : get(c2_68746, NM(487), SITE(100279)); }); truthy(t160604) ? t160604 : Value(less(get(c2_68746, NM(2017), SITE(100280)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t160606 = L5_68734; set(o_68714, NM(776), t160606, SITE(100281)); t160606; });
(void)({ const double t160607 = 0.0; set(o_68714, NM(2516), Value(t160607), SITE(100282)); t160607; });
(void)({ const double t160613 = (truthy(({ const Value t160612 = ({ const Value t160610 = ({ const Value t160609 = m3_68726; !truthy(t160609) ? t160609 : Value(!truthy(get(o_68714, NM(834), SITE(100284)))); }); !truthy(t160610) ? t160610 : Value(!truthy(get(o_68714, NM(845), SITE(100285)))); }); !truthy(t160612) ? t160612 : Value(less(({ const Value t160611 = self; invoke(t160611, NM(1383), SITE(100286), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t160608 = self; invoke(t160608, NM(1383), SITE(100283), nullptr, uint32_t(0)); })))) : 0.0); set(o_68714, NM(2958), Value(t160613), SITE(100287)); t160613; });
}
} else {
if (truthy(get(o_68714, NM(776), SITE(100288)))) {
(void)({ const Value t160614 = self; ({ const Value t160615[] = {o_68714, dt_68715, s2_68716, v_68717, made(SHAPE(1672), {want_68718, odd3_68721, idler_68723, inLane2_68724, m3_68726, me_68727, q2_68728})}; invoke(t160614, NM(993), SITE(100289), t160615, uint32_t(5)); }); });
}
}
return undefined;
}
// function 56331
Value w10814(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_68975 = num(c.fn->held_()[0]); const Value on14_69001 = c.fn->held_()[1]; const double dry6_69169 = num(c.fn->held_()[2]); const Value free4_68983 = c.fn->held_()[3]; const Value N8_68976 = c.fn->held_()[4]; const Value near15_68984 = c.fn->held_()[5]; const Value far8_68985 = c.fn->held_()[6]; const Value pit3_68990 = c.fn->held_()[7];  Value h4_69170 = c[0]; 
double X_69171 = (S03_68975 + ({ Value t161506 = ({ const Value t161505[] = {Value(0.0)}; call(h4_69170, undefined, t161505, uint32_t(1)); }); (num(t161506) * G.CELL6_1813); })); double l_69172 = (6.0 + (20.0 * Jpow(num(({ const Value t161507[] = {Value(1.0)}; call(h4_69170, undefined, t161507, uint32_t(1)); })), 1.4))); double side8_69173 = (less(({ const Value t161508[] = {Value(2.0)}; call(h4_69170, undefined, t161508, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t161511 = f10800(Value(X_69171), Value((X_69171 + l_69172)), free4_68983, N8_68976); !truthy(t161511) ? t161511 : Value(!truthy(({ const Value t161509 = self; ({ const Value t161510[] = {Value(X_69171), Value((X_69171 + l_69172)), Value(side8_69173)}; invoke(t161509, NM(474), SITE(100847), t161510, uint32_t(3)); }); }))); }))) {
(void)({ double t161514 = (0.4 + (0.9 * num(({ const Value t161512[] = {Value(3.0)}; call(h4_69170, undefined, t161512, uint32_t(1)); })))); f10798(4.0, X_69171, l_69172, t161514, side8_69173, h4_69170, made(SHAPE(1489), {Value((0.75 + ((0.25 * num(({ const Value t161513[] = {Value(5.0)}; call(h4_69170, undefined, t161513, uint32_t(1)); }))) * dry6_69169)))}), near15_68984, far8_68985, pit3_68990); });
}
return undefined;
}
// yawn 56584
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value t_69438 = c[0]; 
double a2_69439 = ({ Value t161938 = ({ const Value t161936[] = {t_69438, Value(0.2), Value(0.9)}; call(G.ease3_1852, undefined, t161936, uint32_t(3)); }); (num(t161938) * (1.0 - num(({ const Value t161937[] = {t_69438, Value(2.4), Value(3.2)}; call(G.ease3_1852, undefined, t161937, uint32_t(3)); })))); });
return made(SHAPE(1694), {Value(((-0.1) * a2_69439)), ({ const Value t161939[] = {G.D4_1855, listed({Value(0.13), Value(0.08)}), Value(a2_69439)}; call(G.mid2_1854, undefined, t161939, uint32_t(3)); }), ({ const Value t161940[] = {G.E_1856, listed({Value((-0.22)), Value(0.4)}), Value(a2_69439)}; call(G.mid2_1854, undefined, t161940, uint32_t(3)); }), Value(((-0.35) * a2_69439))});
}
// lie 56628
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value t_69465 = c[0]; 
return made(SHAPE(1706), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t161976[] = {Value((num(t_69465) * 1.1))}; call(G.sin3_1842, undefined, t161976, uint32_t(1)); }))))});
}
// trumpet 56659
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value t_69484 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t162020[] = {Value((num(t_69484) * 12.0))}; call(G.sin3_1842, undefined, t162020, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// pushup 56719
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value t_69529 = c[0]; 
double u_69530 = (0.5 + (0.5 * num(({ const Value t162086[] = {Value((num(t_69529) * 3.4))}; call(G.sin3_1842, undefined, t162086, uint32_t(1)); }))));
return made(SHAPE(1704), {({ const Value t162087[] = {Value(0.22), Value(0.36), Value(u_69530)}; call(G.mix6_1851, undefined, t162087, uint32_t(3)); }), ({ const Value t162088[] = {Value(1.5), Value(1.32), Value(u_69530)}; call(G.mix6_1851, undefined, t162088, uint32_t(3)); }), listed({Value(0.04), ({ const Value t162089[] = {Value((-0.2)), Value((-0.45)), Value(u_69530)}; call(G.mix6_1851, undefined, t162089, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t162090[] = {Value((-0.2)), Value((-0.45)), Value(u_69530)}; call(G.mix6_1851, undefined, t162090, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// leads 60963
Value w11080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_70004 = c[0]; 
return ({ const Value t162923 = ({ const Value t162921 = G.TRACKS_1986; ({ const Value t162922[] = {name_70004}; invoke(t162921, NM(84), SITE(101448), t162922, uint32_t(1)); }); }); !truthy(t162923) ? t162923 : Value(!(equal(name_70004, TX(11869)) && !equal(get(get(get(self, NM(4), SITE(101449)), NM(104), SITE(101450)), NM(80), SITE(101451)), TX(493)))); });
}
// keep 61536
static Sleeper g11170(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70274 = c[0]; Value k_70275 = c[1]; 
Value p_70276 = get(self, NM(124), SITE(102024));
{ for (; ; ) {
{
if (truthy(get(self, NM(3117), SITE(102025)))) {
{
(void)({ const double t163626 = (-num(get(p_70276, NM(103), SITE(102026)))); set(k_70275, NM(370), Value(t163626), SITE(102027)); t163626; });
(void)({ const Value t163628 = ({ const Value t163627 = TX(286); set(k_70275, NM(723), t163627, SITE(102028)); t163627; }); set(k_70275, NM(361), t163628, SITE(102029)); t163628; });
(void)(co_await Each{({ const Value t163629 = S44_70274; ({ const Value t163630[] = {Value(function(w11171, "", 0, {self}, 2)), Value(60.0)}; invoke(t163629, NM(1142), SITE(102030), t163630, uint32_t(2)); }); })});
(void)({ const double t163631 = 0.0; set(k_70275, NM(723), Value(t163631), SITE(102031)); t163631; });
(void)(co_await Each{({ const Value t163632 = k_70275; ({ const Value t163633[] = {TX(1382), Value(2.4)}; invoke(t163632, NM(1131), SITE(102032), t163633, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163634 = k_70275; ({ const Value t163635[] = {TX(1183), Value(8.0), made(SHAPE(181), {TX(498)})}; invoke(t163634, NM(1131), SITE(102033), t163635, uint32_t(3)); }); })});
continue;
}
}
Value a2_70277 = element(get(self, NM(806), SITE(102034)), 0.0);
if (truthy(({ const Value t163641 = ({ const Value t163639 = ({ const Value t163636 = a2_70277; !truthy(t163636) ? t163636 : get(a2_70277, NM(664), SITE(102035)); }); !truthy(t163639) ? t163639 : Value(less(({ const Value t163637[] = {Value(({ Value t163638 = get(a2_70277, NM(7), SITE(102036)); (num(t163638) - num(get(p_70276, NM(1075), SITE(102037)))); }))}; call(G.abs6_2049, undefined, t163637, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t163641) ? t163641 : Value(({ Value t163640 = get(a2_70277, NM(496), SITE(102038)); equal(t163640, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t163642 = (-num(get(p_70276, NM(103), SITE(102039)))); set(k_70275, NM(370), Value(t163642), SITE(102040)); t163642; });
(void)(co_await Each{({ const Value t163643 = k_70275; ({ const Value t163644[] = {(truthy(get(self, NM(3116), SITE(102042))) ? ({ const Value t163645 = S44_70274; ({ const Value t163646[] = {TX(117), TX(497)}; invoke(t163645, NM(1128), SITE(102041), t163646, uint32_t(2)); }); }) : TX(499)), ({ const Value t163647 = S44_70274; ({ const Value t163648[] = {Value(0.8), Value(1.8)}; invoke(t163647, NM(126), SITE(102043), t163648, uint32_t(2)); }); })}; invoke(t163643, NM(1131), SITE(102044), t163644, uint32_t(2)); }); })});
if (truthy(({ const bool t163651 = !truthy(get(self, NM(3116), SITE(102045))); !t163651 ? Value(t163651) : ({ const Value t163649 = S44_70274; ({ const Value t163650[] = {Value(0.5)}; invoke(t163649, NM(124), SITE(102046), t163650, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t163652 = k_70275; ({ const Value t163653[] = {TX(1413), Value(1.0)}; invoke(t163652, NM(1131), SITE(102047), t163653, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_70278 = Value(function(w11172, "busy3", 0, {self}, 2)); Value r4_70279 = ({ const Value t163654 = S44_70274; invoke(t163654, NM(61), SITE(102048), nullptr, uint32_t(0)); });
if (less(r4_70279, Value(0.22), 0)) {
{
(void)({ const Value t163655 = get(p_70276, NM(103), SITE(102049)); set(k_70275, NM(370), t163655, SITE(102050)); t163655; });
(void)(co_await Each{({ const Value t163656 = k_70275; ({ const Value t163657[] = {TX(925), ({ const Value t163658 = S44_70274; ({ const Value t163659[] = {Value(1.0), Value(3.0)}; invoke(t163658, NM(126), SITE(102051), t163659, uint32_t(2)); }); })}; invoke(t163656, NM(1131), SITE(102052), t163657, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163660 = k_70275; ({ const Value t163661[] = {TX(117), ({ const Value t163662 = S44_70274; ({ const Value t163663[] = {Value(1.0), Value(4.0)}; invoke(t163662, NM(126), SITE(102053), t163663, uint32_t(2)); }); }), made(SHAPE(272), {get(p_70276, NM(103), SITE(102054))})}; invoke(t163660, NM(1131), SITE(102055), t163661, uint32_t(3)); }); })});
(void)({ const double t163664 = (-num(get(p_70276, NM(103), SITE(102056)))); set(k_70275, NM(370), Value(t163664), SITE(102057)); t163664; });
}
} else {
if (less(r4_70279, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t163665 = k_70275; ({ const Value t163666[] = {TX(1669), Value(3.4)}; invoke(t163665, NM(1131), SITE(102058), t163666, uint32_t(2)); }); })});
}
} else {
{
Value T6_70280 = ({ Value t163669 = get(S44_70274, NM(174), SITE(102059)); add(t163669, ({ const Value t163667 = S44_70274; ({ const Value t163668[] = {Value(3.0), Value(9.0)}; invoke(t163667, NM(126), SITE(102060), t163668, uint32_t(2)); }); })); }); Value o_70281 = ({ const Value t163670 = S44_70274; ({ const Value t163671[] = {TX(499), TX(1396), TX(498), TX(1138), TX(117), TX(499), TX(1209), TX(1381)}; invoke(t163670, NM(1128), SITE(102061), t163671, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t163672 = k_70275; ({ const Value t163673[] = {o_70281, Value(function(w11173, "", 0, {busy3_70278, S44_70274, T6_70280}, 2)), made(SHAPE(181), {(equal(o_70281, TX(498)) ? TX(498) : (equal(o_70281, TX(1381)) ? TX(1139) : (equal(o_70281, TX(1138)) ? TX(1227) : ({ 0.0; undefined; }))))})}; invoke(t163672, NM(1131), SITE(102062), t163673, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w11170(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11170(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bikeRow 61927
Value w11182(const Call& c) { (void)c;     Value B14_70322 = c[0]; Value T6_70323 = c[1]; Value x_70324 = c[2]; Value n3_70325 = c[3]; 
{ double e_70326 = 0.0;
for (; less(Value(e_70326), n3_70325, 0); (e_70326 = (e_70326 + 1.0))) {
{
Value u_70327 = add(x_70324, Value((e_70326 * 1.05))); Value q2_70328 = ({ Value t163836 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t163836, Jmod(e_70326, 3.0)); });
for (Walk t163837(listed({Value(0.0), Value(0.82)})); t163837.next();) { Value v_70329 = t163837.now();
(void)({ const Value t163838 = B14_70322; ({ const Value t163839[] = {add(u_70327, v_70329), Value(0.3), Value(0.3), ({ const Value t163840 = T6_70323; ({ const Value t163841[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t163840, NM(876), SITE(102175), t163841, uint32_t(1)); }); })}; invoke(t163838, NM(349), SITE(102176), t163839, uint32_t(4)); }); });
}
(void)({ const Value t163842 = B14_70322; ({ const Value t163843[] = {listed({listed({add(u_70327, Value(0.1)), Value(0.5)}), listed({add(u_70327, Value(0.2)), Value(0.85)}), listed({add(u_70327, Value(0.62)), Value(0.8)}), listed({add(u_70327, Value(0.78)), Value(0.5)})}), ({ const Value t163844 = T6_70323; ({ const Value t163845[] = {q2_70328}; invoke(t163844, NM(876), SITE(102177), t163845, uint32_t(1)); }); })}; invoke(t163842, NM(581), SITE(102178), t163843, uint32_t(2)); }); });
(void)({ const Value t163846 = B14_70322; ({ const Value t163847[] = {listed({listed({listed({add(u_70327, Value(0.7)), Value(0.4)}), listed({add(u_70327, Value(0.5)), Value(1.12)}), listed({add(u_70327, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t163846, NM(210), SITE(102179), t163847, uint32_t(4)); }); });
}
} }
return undefined;
}
// shop 62802
Value w11239(const Call& c) { (void)c;     Value K2_70661 = c[0]; Value i_70662 = c[1]; Value B14_70663 = c[2]; Value T6_70664 = c[3]; 
(void)({ const Value t164905 = B14_70663; ({ const Value t164906[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t164907 = T6_70664; ({ const Value t164908[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t164907, NM(876), SITE(102668), t164908, uint32_t(1)); }); })}; invoke(t164905, NM(120), SITE(102669), t164906, uint32_t(5)); }); });
(void)({ const Value t164909 = B14_70663; ({ const Value t164910[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t164911 = T6_70664; ({ const Value t164912[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t164911, NM(876), SITE(102670), t164912, uint32_t(1)); }); })}; invoke(t164909, NM(120), SITE(102671), t164910, uint32_t(5)); }); });
(void)({ const Value t164913 = T6_70664; ({ const Value t164914[] = {B14_70663}; invoke(t164913, NM(673), SITE(102672), t164914, uint32_t(1)); }); });
(void)({ const Value t164915 = B14_70663; ({ const Value t164916[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t164917 = T6_70664; ({ const Value t164918[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t164917, NM(876), SITE(102673), t164918, uint32_t(1)); }); })}; invoke(t164915, NM(581), SITE(102674), t164916, uint32_t(2)); }); });
for (Walk t164919(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t164919.next();) { Value x_70665 = t164919.now();
(void)({ const Value t164920 = B14_70663; ({ const Value t164921[] = {Value((num(x_70665) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t164922 = T6_70664; ({ const Value t164923[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t164922, NM(876), SITE(102675), t164923, uint32_t(1)); }); })}; invoke(t164920, NM(120), SITE(102676), t164921, uint32_t(5)); }); });
}
(void)({ const Value t164924 = B14_70663; ({ const Value t164925[] = {TX(11906), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t164926 = K2_70661; ({ const Value t164927[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t164926, NM(555), SITE(102677), t164927, uint32_t(2)); }); }), Value(700.0)}; invoke(t164924, NM(39), SITE(102678), t164925, uint32_t(6)); }); });
(void)({ const Value t164928 = B14_70663; ({ const Value t164929[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t164930 = T6_70664; ({ const Value t164931[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t164930, NM(876), SITE(102679), t164931, uint32_t(1)); }); })}; invoke(t164928, NM(120), SITE(102680), t164929, uint32_t(5)); }); });
return undefined;
}
// function 63053
Value w11274(const Call& c) { (void)c;   const Value q2_70813 = c.fn->held_()[0];  Value e_70815 = c[0]; 
return Value(!equal(e_70815, q2_70813));
}
// function 67871
static Sleeper g11375(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71118 = c[0]; 
Value o_71119 = ({ const Value t166791 = S44_71118; ({ const Value t166792[] = {TX(1131), ({ const Value t166793 = S44_71118; ({ const Value t166794[] = {TX(13), TX(9)}; invoke(t166793, NM(1128), SITE(104341), t166794, uint32_t(2)); }); })}; invoke(t166791, NM(1129), SITE(104342), t166792, uint32_t(2)); }); }); Value d_71120 = ({ const Value t166795 = S44_71118; ({ const Value t166796[] = {({ const Value t166797[] = {S44_71118}; call(G.breed_2154, undefined, t166797, uint32_t(1)); }), o_71119}; invoke(t166795, NM(1130), SITE(104343), t166796, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166798 = o_71119; ({ const Value t166799[] = {Value(({ Value t166800 = get(S44_71118, NM(7), SITE(104344)); (num(t166800) - num(get(o_71119, NM(370), SITE(104345)))); })), get(S44_71118, NM(493), SITE(104346))}; invoke(t166798, NM(1127), SITE(104347), t166799, uint32_t(2)); }); })});
(void)({ const Value t166803 = ({ const Value t166801 = S44_71118; ({ const Value t166802[] = {TX(498), TX(499), TX(1209)}; invoke(t166801, NM(1128), SITE(104348), t166802, uint32_t(3)); }); }); set(o_71119, NM(361), t166803, SITE(104349)); t166803; });
(void)({ const Value t166804 = (equal(get(o_71119, NM(361), SITE(104350)), TX(498)) ? TX(498) : ({ 0.0; undefined; })); set(o_71119, NM(84), t166804, SITE(104351)); t166804; });
(void)(co_await Each{({ const Value t166805[] = {S44_71118, d_71120, ({ const Value t166806 = S44_71118; ({ const Value t166807[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t166806, NM(1128), SITE(104352), t166807, uint32_t(3)); }); })}; call(G.sniff_7492, undefined, t166805, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166808[] = {S44_71118, d_71120}; call(G.pee_7493, undefined, t166808, uint32_t(2)); })});
if (truthy(({ const Value t166809 = S44_71118; ({ const Value t166810[] = {Value(0.3)}; invoke(t166809, NM(124), SITE(104353), t166810, uint32_t(1)); }); }))) {
{
(void)({ const bool t166811 = true; set(d_71120, NM(1132), Value(t166811), SITE(104354)); t166811; });
(void)(co_await Each{({ const Value t166812 = d_71120; ({ const Value t166813[] = {TX(500), Value(0.5)}; invoke(t166812, NM(1131), SITE(104355), t166813, uint32_t(2)); }); })});
(void)({ const double t166814 = (-num(get(d_71120, NM(370), SITE(104356)))); set(d_71120, NM(370), Value(t166814), SITE(104357)); t166814; });
(void)({ const Value t166815 = S44_71118; ({ const Value t166816[] = {TX(1821), get(d_71120, NM(7), SITE(104358)), get(d_71120, NM(493), SITE(104359)), made(SHAPE(1104), {Value(1.0)})}; invoke(t166815, NM(411), SITE(104360), t166816, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t166817 = S44_71118; ({ const Value t166818[] = {Value(1.2)}; invoke(t166817, NM(1069), SITE(104361), t166818, uint32_t(1)); }); })});
(void)({ const bool t166819 = false; set(d_71120, NM(1132), Value(t166819), SITE(104362)); t166819; });
}
}
(void)({ const Value t166820 = TX(500); set(o_71119, NM(361), t166820, SITE(104363)); t166820; });
(void)({ const Value t166821 = ({ 0.0; undefined; }); set(o_71119, NM(84), t166821, SITE(104364)); t166821; });
(void)(co_await Each{({ const Value t166822 = o_71119; ({ const Value t166823[] = {Value((equal(get(o_71119, NM(123), SITE(104365)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166822, NM(143), SITE(104366), t166823, uint32_t(1)); }); })});
co_return undefined;
}
Value w11375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68357
Value w11412(const Call& c) { (void)c;   const Value S44_71230 = c.fn->held_()[0];  Value a2_71235 = c[0]; Value i_71236 = c[1]; 
return ({ const Value t167807 = a2_71235; ({ const Value t167808[] = {Value(({ Value t167809 = get(S44_71230, NM(7), SITE(105057)); (num(t167809) - (num(i_71236) * 0.5)); })), get(S44_71230, NM(493), SITE(105058))}; invoke(t167807, NM(1127), SITE(105059), t167808, uint32_t(2)); }); });
}
// function 68520
static Sleeper g11435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71291 = c[0]; 
Value a2_71292 = ({ const Value t168113 = S44_71291; ({ const Value t168114[] = {TX(1399), TX(13)}; invoke(t168113, NM(1129), SITE(105277), t168114, uint32_t(2)); }); }); Value b_71293 = ({ const Value t168115 = S44_71291; ({ const Value t168116[] = {({ const Value t168117 = S44_71291; ({ const Value t168118[] = {TX(1168), TX(1119), TX(1165)}; invoke(t168117, NM(1128), SITE(105278), t168118, uint32_t(3)); }); }), TX(9)}; invoke(t168115, NM(1129), SITE(105279), t168116, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168119 = S44_71291; ({ const Value t168120[] = {({ const Value t168121 = a2_71292; ({ const Value t168122[] = {Value((num(get(S44_71291, NM(7), SITE(105280))) - 2.0)), get(S44_71291, NM(493), SITE(105281))}; invoke(t168121, NM(1127), SITE(105282), t168122, uint32_t(2)); }); }), ({ const Value t168123 = b_71293; ({ const Value t168124[] = {add(get(S44_71291, NM(7), SITE(105283)), Value(2.0)), get(S44_71291, NM(493), SITE(105284))}; invoke(t168123, NM(1127), SITE(105285), t168124, uint32_t(2)); }); })}; invoke(t168119, NM(292), SITE(105286), t168120, uint32_t(2)); }); })});
{ double i_71294 = 0.0;
for (; (i_71294 < 5.0); (i_71294 = (i_71294 + 1.0))) {
{
const Value t168126 = listOf((truthy(double(i32(i_71294) & i32(1.0))) ? listed({b_71293, a2_71292}) : listed({a2_71292, b_71293}))); Value p_71295 = element(t168126, 0.0); Value q2_71296 = element(t168126, 1.0);
(void)(co_await Each{({ const Value t168127 = p_71295; ({ const Value t168128[] = {TX(1234), Value(1.0), made(SHAPE(272), {Value((equal(p_71295, a2_71292) ? 1.0 : (-1.0)))})}; invoke(t168127, NM(1131), SITE(105287), t168128, uint32_t(3)); }); })});
Value s2_71297 = ({ const Value t168129 = S44_71291; ({ const Value t168130[] = {TX(1400), get(p_71295, NM(7), SITE(105288)), get(S44_71291, NM(493), SITE(105289)), made(SHAPE(358), {Value(true)})}; invoke(t168129, NM(411), SITE(105290), t168130, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168131 = p_71295; ({ const Value t168132[] = {TX(1390), Value(1.0)}; invoke(t168131, NM(1131), SITE(105291), t168132, uint32_t(2)); }); })});
(void)({ const bool t168133 = false; set(s2_71297, NM(1158), Value(t168133), SITE(105292)); t168133; });
double t_71298 = 0.0;
while ((t_71298 < 1.0)) {
{
(void)(t_71298 = ({ double t168134 = t_71298; (t168134 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t168138 = ({ Value t168137 = get(p_71295, NM(7), SITE(105293)); add(t168137, Value(({ double t168136 = ({ Value t168135 = get(q2_71296, NM(7), SITE(105294)); (num(t168135) - num(get(p_71295, NM(7), SITE(105295)))); }); (t168136 * t_71298); }))); }); set(s2_71297, NM(7), t168138, SITE(105296)); t168138; });
(void)({ const double t168141 = ({ double t168140 = (1.2 + ({ double t168139 = (1.4 * t_71298); (t168139 * (1.0 - t_71298)); })); (t168140 - (0.3 * t_71298)); }); set(s2_71297, NM(145), Value(t168141), SITE(105297)); t168141; });
}
}
(void)({ const bool t168142 = true; set(s2_71297, NM(1135), Value(t168142), SITE(105298)); t168142; });
if (truthy(({ const Value t168143 = S44_71291; ({ const Value t168144[] = {Value(0.6)}; invoke(t168143, NM(124), SITE(105299), t168144, uint32_t(1)); }); }))) {
{
(void)({ const Value t168145 = S44_71291; ({ const Value t168146[] = {TX(1412), Value((-18.0)), p_71295}; invoke(t168145, NM(1113), SITE(105300), t168146, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168147 = q2_71296; ({ const Value t168148[] = {(truthy(({ const Value t168149 = S44_71291; ({ const Value t168150[] = {Value(0.3)}; invoke(t168149, NM(124), SITE(105301), t168150, uint32_t(1)); }); })) ? TX(1459) : TX(1133)), Value(1.8)}; invoke(t168147, NM(1131), SITE(105302), t168148, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t168151 = S44_71291; ({ const Value t168152[] = {({ const Value t168153 = a2_71292; ({ const Value t168154[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t168153, NM(143), SITE(105303), t168154, uint32_t(2)); }); }), ({ const Value t168155 = b_71293; ({ const Value t168156[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168155, NM(143), SITE(105304), t168156, uint32_t(2)); }); })}; invoke(t168151, NM(292), SITE(105305), t168152, uint32_t(2)); }); })});
co_return undefined;
}
Value w11435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit3 70355
Value f11597(Value g_71825, Value u_71826, Value w_71827, Value P15_71823) { Globals& G = *now_; 
return ({ const Value t170062[] = {g_71825, add(u_71826, P15_71823), w_71827, Value(((num(({ const Value t170063[] = {g_71825}; call(G.width_2015, undefined, t170063, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_71825, NM(1068), SITE(107003)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_2206, undefined, t170062, uint32_t(5)); });
}
// function 70413
Value w11605(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71851 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_71850 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t170187 = listOf(c[0]); Value zb_71870 = element(t170187, 0.0); Value a3_71871 = element(t170187, 1.0); Value b_71872 = element(t170187, 2.0); 
return Value(((less(({ const Value t170188[] = {Value((num(zb_71870) - num(z0_71851->v)))}; call(G.abs8_2190, undefined, t170188, uint32_t(1)); }), Value(1.0), 0) && less(x02_71850->v, a3_71871, 1)) && less(x02_71850->v, b_71872, 0)));
}
// flash 70903
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72389 = c[0]; Value a2_72390 = c[1]; Value x_72391 = c[2]; Value y_72392 = c[3]; Value m3_72393 = c[4]; 
double u_72394 = ({ Value t170948 = get(a2_72390, NM(174), SITE(107512)); Jmod(num(t170948), num(({ const Value t170947 = get(a2_72390, NM(597), SITE(107513)); truthy(t170947) ? t170947 : Value(1.1); }))); });
if ((u_72394 < 0.09)) {
{
Value P15_72395 = ({ const Value t170949[] = {K2_72389, a2_72390, x_72391, y_72392, m3_72393}; call(G.pen2_2212, undefined, t170949, uint32_t(5)); });
(void)({ const Value t170950 = P15_72395; ({ const Value t170951[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t170952 = K2_72389; ({ const Value t170953[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t170952, NM(555), SITE(107514), t170953, uint32_t(2)); }); }), Value(false)}; invoke(t170950, NM(349), SITE(107515), t170951, uint32_t(5)); }); });
}
}
return undefined;
}
// biplane 71268
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72564 = c[0]; Value x_72565 = c[1]; Value y_72566 = c[2]; Value m3_72567 = c[3]; Value d_72568 = c[4]; Value o_72569 = c[5]; 
double k_72570 = Jmax(num(m3_72567), 0.8);
(void)({ const Value t171455 = c2_72564; invoke(t171455, NM(35), SITE(107914), nullptr, uint32_t(0)); });
(void)({ const Value t171456 = c2_72564; ({ const Value t171457[] = {x_72565, y_72566}; invoke(t171456, NM(187), SITE(107915), t171457, uint32_t(2)); }); });
(void)({ const Value t171458 = c2_72564; ({ const Value t171459[] = {Value((num(d_72568) * k_72570)), Value(k_72570)}; invoke(t171458, NM(188), SITE(107916), t171459, uint32_t(2)); }); });
(void)({ const Value t171460 = get(o_72569, NM(190), SITE(107917)); set(c2_72564, NM(289), t171460, SITE(107918)); t171460; });
(void)({ const double t171461 = (0.7 / k_72570); set(c2_72564, NM(290), Value(t171461), SITE(107919)); t171461; });
(void)({ const Value t171462 = get(o_72569, NM(190), SITE(107920)); set(c2_72564, NM(27), t171462, SITE(107921)); t171462; });
(void)({ const Value t171463 = c2_72564; invoke(t171463, NM(119), SITE(107922), nullptr, uint32_t(0)); });
(void)({ const Value t171464 = c2_72564; ({ const Value t171465[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_2218)}; invoke(t171464, NM(275), SITE(107923), t171465, uint32_t(5)); }); });
(void)({ const Value t171466 = c2_72564; invoke(t171466, NM(204), SITE(107924), nullptr, uint32_t(0)); });
(void)({ const Value t171467 = c2_72564; invoke(t171467, NM(119), SITE(107925), nullptr, uint32_t(0)); });
(void)({ const Value t171468 = c2_72564; ({ const Value t171469[] = {Value(1.9), Value(0.5)}; invoke(t171468, NM(326), SITE(107926), t171469, uint32_t(2)); }); });
(void)({ const Value t171470 = c2_72564; ({ const Value t171471[] = {Value(1.5), Value(1.5)}; invoke(t171470, NM(276), SITE(107927), t171471, uint32_t(2)); }); });
(void)({ const Value t171472 = c2_72564; ({ const Value t171473[] = {Value(1.0), Value(0.5)}; invoke(t171472, NM(276), SITE(107928), t171473, uint32_t(2)); }); });
(void)({ const Value t171474 = c2_72564; invoke(t171474, NM(291), SITE(107929), nullptr, uint32_t(0)); });
(void)({ const Value t171477 = ({ const Value t171475 = o_72569; ({ const Value t171476[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t171475, NM(178), SITE(107930), t171476, uint32_t(1)); }); }); set(c2_72564, NM(27), t171477, SITE(107931)); t171477; });
(void)({ const Value t171478 = c2_72564; invoke(t171478, NM(119), SITE(107932), nullptr, uint32_t(0)); });
(void)({ const Value t171479 = c2_72564; ({ const Value t171480[] = {Value(2.9), Value((-0.5))}; invoke(t171479, NM(326), SITE(107933), t171480, uint32_t(2)); }); });
(void)({ const Value t171481 = c2_72564; ({ const Value t171482[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t171481, NM(327), SITE(107934), t171482, uint32_t(4)); }); });
(void)({ const Value t171483 = c2_72564; ({ const Value t171484[] = {Value(0.5), Value(0.6)}; invoke(t171483, NM(276), SITE(107935), t171484, uint32_t(2)); }); });
(void)({ const Value t171485 = c2_72564; ({ const Value t171486[] = {Value((-3.5)), Value(0.1)}; invoke(t171485, NM(276), SITE(107936), t171486, uint32_t(2)); }); });
(void)({ const Value t171487 = c2_72564; ({ const Value t171488[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t171487, NM(327), SITE(107937), t171488, uint32_t(4)); }); });
(void)({ const Value t171489 = c2_72564; ({ const Value t171490[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t171489, NM(327), SITE(107938), t171490, uint32_t(4)); }); });
(void)({ const Value t171491 = c2_72564; ({ const Value t171492[] = {Value((-0.7)), Value((-0.5))}; invoke(t171491, NM(276), SITE(107939), t171492, uint32_t(2)); }); });
(void)({ const Value t171493 = c2_72564; ({ const Value t171494[] = {Value((-0.4)), Value((-0.35))}; invoke(t171493, NM(276), SITE(107940), t171494, uint32_t(2)); }); });
(void)({ const Value t171495 = c2_72564; ({ const Value t171496[] = {Value(0.1), Value((-0.5))}; invoke(t171495, NM(276), SITE(107941), t171496, uint32_t(2)); }); });
(void)({ const Value t171497 = c2_72564; invoke(t171497, NM(277), SITE(107942), nullptr, uint32_t(0)); });
(void)({ const Value t171498 = c2_72564; invoke(t171498, NM(204), SITE(107943), nullptr, uint32_t(0)); });
(void)({ const Value t171499 = c2_72564; invoke(t171499, NM(291), SITE(107944), nullptr, uint32_t(0)); });
(void)({ const Value t171500 = c2_72564; invoke(t171500, NM(119), SITE(107945), nullptr, uint32_t(0)); });
(void)({ const Value t171501 = c2_72564; ({ const Value t171502[] = {Value(0.9), Value((-1.6))}; invoke(t171501, NM(326), SITE(107946), t171502, uint32_t(2)); }); });
(void)({ const Value t171503 = c2_72564; ({ const Value t171504[] = {Value(0.8), Value(0.5)}; invoke(t171503, NM(276), SITE(107947), t171504, uint32_t(2)); }); });
(void)({ const Value t171505 = c2_72564; ({ const Value t171506[] = {Value(2.0), Value((-1.6))}; invoke(t171505, NM(326), SITE(107948), t171506, uint32_t(2)); }); });
(void)({ const Value t171507 = c2_72564; ({ const Value t171508[] = {Value(1.7), Value(0.5)}; invoke(t171507, NM(276), SITE(107949), t171508, uint32_t(2)); }); });
(void)({ const Value t171509 = c2_72564; ({ const Value t171510[] = {Value(2.0), Value((-1.6))}; invoke(t171509, NM(326), SITE(107950), t171510, uint32_t(2)); }); });
(void)({ const Value t171511 = c2_72564; ({ const Value t171512[] = {Value(0.8), Value(0.5)}; invoke(t171511, NM(276), SITE(107951), t171512, uint32_t(2)); }); });
(void)({ const Value t171513 = c2_72564; invoke(t171513, NM(291), SITE(107952), nullptr, uint32_t(0)); });
(void)({ const Value t171514 = c2_72564; ({ const Value t171515[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t171514, NM(46), SITE(107953), t171515, uint32_t(4)); }); });
(void)({ const Value t171516 = c2_72564; ({ const Value t171517[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t171516, NM(46), SITE(107954), t171517, uint32_t(4)); }); });
(void)({ const Value t171518 = get(o_72569, NM(190), SITE(107955)); set(c2_72564, NM(27), t171518, SITE(107956)); t171518; });
(void)({ const Value t171519 = c2_72564; invoke(t171519, NM(119), SITE(107957), nullptr, uint32_t(0)); });
(void)({ const Value t171520 = c2_72564; ({ const Value t171521[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_2218)}; invoke(t171520, NM(275), SITE(107958), t171521, uint32_t(5)); }); });
(void)({ const Value t171522 = c2_72564; invoke(t171522, NM(204), SITE(107959), nullptr, uint32_t(0)); });
(void)({ const double t171523 = 0.5; set(c2_72564, NM(30), Value(t171523), SITE(107960)); t171523; });
(void)({ const Value t171524 = c2_72564; invoke(t171524, NM(119), SITE(107961), nullptr, uint32_t(0)); });
(void)({ const Value t171525 = c2_72564; ({ const Value t171526[] = {Value(3.15), Value((-1.1))}; invoke(t171525, NM(326), SITE(107962), t171526, uint32_t(2)); }); });
(void)({ const Value t171527 = c2_72564; ({ const Value t171528[] = {Value(3.15), Value(1.1)}; invoke(t171527, NM(276), SITE(107963), t171528, uint32_t(2)); }); });
(void)({ const Value t171529 = c2_72564; invoke(t171529, NM(291), SITE(107964), nullptr, uint32_t(0)); });
(void)({ const double t171530 = 1.0; set(c2_72564, NM(30), Value(t171530), SITE(107965)); t171530; });
(void)({ const Value t171531 = c2_72564; invoke(t171531, NM(40), SITE(107966), nullptr, uint32_t(0)); });
return undefined;
}
// function 72190
Value w11744(const Call& c) { (void)c;     Value a2_72686 = c[0]; Value q2_72687 = c[1]; 
return add(a2_72686, element(q2_72687, 1.0));
}
// packed 72554
Value w11767(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_2491;
}
// ENGINES 72567
Value w11775(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_2421;
}
// INK 72569
Value w11777(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_2401;
}
// pegboard 72610
Value w11818(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_2440;
}
// function 73289
Value w11895(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73387 = c.fn->held_()[0]; const double ca_73385 = num(c.fn->held_()[1]); const double sa_73386 = num(c.fn->held_()[2]); const Value s1_73388 = c.fn->held_()[3]; const Value ph_73382 = c.fn->held_()[4];  Value U2_73389 = c[0]; Value Z7_73390 = c[1]; Value lod_73391 = c[2]; 
double b_73392 = (0.5 * num(({ const Value t172870[] = {add(Value((num(U2_73389) * 0.05)), s0_73387), Value((num(Z7_73390) * 0.05))}; call(G.fb_2264, undefined, t172870, uint32_t(2)); }))); double x_73393 = ({ double t172871 = (num(U2_73389) * ca_73385); (t172871 + (num(Z7_73390) * sa_73386)); }); double y_73394 = (({ double t172872 = ((-num(U2_73389)) * sa_73386); (t172872 + (num(Z7_73390) * ca_73385)); }) + b_73392); Value m3_73395 = ({ const Value t172873[] = {add(Value((x_73393 * 0.05)), s0_73387), ({ Value t172874 = add(Value((y_73394 * 0.15)), s1_73388); add(t172874, Value((num(ph_73382) * 0.003))); })}; call(G.fb_2264, undefined, t172873, uint32_t(2)); }); Value n3_73396 = ({ const Value t172875[] = {add(Value((x_73393 * 0.07)), s1_73388), Value((y_73394 * 0.62))}; call(G.fb_2264, undefined, t172875, uint32_t(2)); }); Value f3_73397 = ({ const Value t172876[] = {Value((x_73393 * 0.16)), add(Value((y_73394 * 1.9)), s0_73387)}; call(G.fb_2264, undefined, t172876, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172877[] = {Value(({ double t172879 = (0.46 + (0.75 * num(m3_73395))); (t172879 + (({ double t172878 = (0.42 * num(n3_73396)); (t172878 + (0.26 * num(f3_73397))); }) * num(lod_73391))); }))}; call(G.clamp4_264, undefined, t172877, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.25 * (1.0 - num(G.A_2266)))));
return undefined;
}
// function 74955
Value w11967(const Call& c) { (void)c;     Value e_73727 = c[0]; 
return Value(less(element(e_73727, 1.0), Value(0.0), 1));
}
// step 75620
Value w12017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73978 = c[0]; Value dt_73979 = c[1]; 
(void)({ const Value t174771 = K2_73978; set(self, NM(3207), t174771, SITE(110280)); t174771; });
Value o_73980 = get(K2_73978, NM(501), SITE(110281)); Value q2_73981 = ({ const Value t174774 = ({ const Value t174772 = self; ({ const Value t174773[] = {o_73980}; invoke(t174772, NM(777), SITE(110282), t174773, uint32_t(1)); }); }); set(self, NM(806), t174774, SITE(110283)); t174774; }); Value r4_73982 = get(self, NM(1383), SITE(110284));
if (less(dt_73979, Value(0.0), 1)) {
for (Keys t174775(G.RATES2_2381); t174775.next();) { Value k_73983 = t174775.now();
{
Value R6_73984 = element(G.RATES2_2381, k_73983); Value on14_73985 = (truthy(get(o_73980, NM(720), SITE(110286))) ? Value(0.0) : ({ const Value t174776 = R6_73984; ({ const Value t174777[] = {q2_73981}; invoke(t174776, NM(1117), SITE(110285), t174777, uint32_t(1)); }); }));
if (({ Value t174778 = element(get(self, NM(2966), SITE(110287)), k_73983); equal(t174778, ({ 0.0; undefined; })); })) {
(void)({ Value t174782 = get(self, NM(2966), SITE(110292)); ({ const Value t174781 = (truthy(get(R6_73984, NM(177), SITE(110291))) ? ({ const Value t174779[] = {element(get(R6_73984, NM(177), SITE(110288)), 0.0), element(get(R6_73984, NM(177), SITE(110289)), 1.0), call(r4_73982, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174779, uint32_t(3)); }) : Value((({ double t174780 = ((-std::log((1.0 - (0.999 * num(call(r4_73982, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t174780 / num(get(R6_73984, NM(140), SITE(110290)))); }) * 0.7))); put(t174782, k_73983, t174781); t174781; }); });
}
if (less(on14_73985, Value(0.02), 0)) {
continue;
}
(void)({ const Value t174783 = get(self, NM(2966), SITE(110293)); const Value t174784 = k_73983; const Value t174785 = element(t174783, t174784); const double t174786 = (num(t174785) - (num(dt_73979) * num(on14_73985))); put(t174783, t174784, Value(t174786)); t174786; });
if (less(element(get(self, NM(2966), SITE(110294)), k_73983), Value(0.0), 2)) {
{
(void)({ Value t174791 = get(self, NM(2966), SITE(110298)); ({ const double t174790 = ({ Value t174789 = get(R6_73984, NM(1666), SITE(110295)); (num(t174789) - ({ double t174788 = std::log((1.0 - (0.999 * num(call(r4_73982, undefined, nullptr, uint32_t(0)))))); (t174788 * Jmax(10.0, ({ double t174787 = (3600.0 / num(get(R6_73984, NM(140), SITE(110296)))); (t174787 - num(get(R6_73984, NM(1666), SITE(110297)))); }))); })); }); put(t174791, k_73983, Value(t174790)); t174790; }); });
if (less(lengthOf(get(self, NM(117), SITE(110299)), SITE(110300)), Value(9.0), 0)) {
(void)({ const Value t174792 = self; ({ const Value t174793[] = {K2_73978, k_73983}; invoke(t174792, NM(2551), SITE(110301), t174793, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_73986 = lengthOf(get(self, NM(117), SITE(110302)), SITE(110303));
for (; truthy(({ const double t174795 = num(i_73986); i_73986 = Value((t174795 - 1.0)); t174795; })); ) {
{
Value e_73987 = ({ Value t174796 = get(self, NM(117), SITE(110304)); element(t174796, i_73986); });
(void)({ const Value t174797 = e_73987; const Value t174799 = get(t174797, NM(174), SITE(110305)); const Value t174800 = add(t174799, dt_73979); set(t174797, NM(174), t174800, SITE(110306)); t174800; });
(void)({ const Value t174801 = e_73987; const Value t174803 = get(t174801, NM(477), SITE(110307)); const Value t174804 = add(t174803, Value((num(({ Value t174807 = get(e_73987, NM(3208), SITE(110308)); add(t174807, Value(({ double t174806 = (0.16 * num(get(e_73987, NM(3209), SITE(110309)))); (t174806 * num(({ const Value t174805[] = {get(e_73987, NM(80), SITE(110310)), Value(3.0), Value((num(get(e_73987, NM(174), SITE(110311))) * 0.9))}; call(G.noise_269, undefined, t174805, uint32_t(3)); }))); }))); })) * num(dt_73979)))); set(t174801, NM(477), t174804, SITE(110312)); t174804; });
Value x_73988 = ({ const Value t174808 = K2_73978; ({ const Value t174809[] = {get(e_73987, NM(477), SITE(110313)), get(e_73987, NM(493), SITE(110314))}; invoke(t174808, NM(592), SITE(110315), t174809, uint32_t(2)); }); }); double pad3_73989 = ({ double t174811 = (5.0 * num(get(K2_73978, NM(116), SITE(110316)))); (t174811 / num(({ Value t174810 = get(e_73987, NM(493), SITE(110317)); add(t174810, get(K2_73978, NM(587), SITE(110318))); }))); });
if (((less(get(e_73987, NM(174), SITE(110319)), Value(45.0), 1) || (less(get(e_73987, NM(370), SITE(110323)), Value(0.0), 0) ? less(x_73988, Value((num(get(get(K2_73978, NM(476), SITE(110320)), NM(7), SITE(110321))) - pad3_73989)), 0) : less(x_73988, add(get(K2_73978, NM(595), SITE(110322)), Value(pad3_73989)), 1))) || (less(get(e_73987, NM(370), SITE(110327)), Value(0.0), 0) ? less(x_73988, add(get(K2_73978, NM(595), SITE(110324)), Value(900.0)), 1) : less(x_73988, Value((num(get(get(K2_73978, NM(476), SITE(110325)), NM(7), SITE(110326))) - 900.0)), 0)))) {
(void)({ const Value t174812 = get(self, NM(117), SITE(110328)); ({ const Value t174813[] = {i_73986, Value(1.0)}; invoke(t174812, NM(526), SITE(110329), t174813, uint32_t(2)); }); });
} else {
if (((equal(get(e_73987, NM(152), SITE(110330)), TX(906)) && !truthy(get(e_73987, NM(2237), SITE(110331)))) && (std::fabs((num(x_73988) - (num(({ Value t174814 = get(get(K2_73978, NM(476), SITE(110332)), NM(7), SITE(110333)); add(t174814, get(K2_73978, NM(595), SITE(110334))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t174815 = true; set(e_73987, NM(2237), Value(t174815), SITE(110335)); t174815; });
(void)({ const Value t174816 = get(self, NM(1449), SITE(110336)); ({ const Value t174817[] = {made(SHAPE(422), {TX(12056), Value((num(get(e_73987, NM(493), SITE(110337))) * 0.6)), Value(0.0)})}; invoke(t174816, NM(2), SITE(110338), t174817, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// seen 77173
Value w12138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_74914 = c[0]; 
return add(own9_74914, ({ const Value t177177 = get(self, NM(1134), SITE(112262)); truthy(t177177) ? t177177 : Value(0.0); }));
}
// clip 77685
Value w12179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75402 = c[0]; Value b_75403 = c[1]; Value w_75404 = c[2]; Value h4_75405 = c[3]; Value f3_75406 = c[4]; Value t177895 = c[5]; if (t177895.undef()) t177895 = Value(0.0); Value r4_75407 = t177895; 
Value x_75408 = get(self, NM(7), SITE(112839));
(void)({ const Value t177896 = x_75408; invoke(t177896, NM(35), SITE(112840), nullptr, uint32_t(0)); });
(void)({ const Value t177897 = x_75408; invoke(t177897, NM(119), SITE(112841), nullptr, uint32_t(0)); });
if (truthy(r4_75407)) { (void)({ const Value t177898 = x_75408; ({ const Value t177899[] = {a2_75402, b_75403, w_75404, h4_75405, r4_75407}; invoke(t177898, NM(1626), SITE(112842), t177899, uint32_t(5)); }); });
 } else { (void)({ const Value t177900 = x_75408; ({ const Value t177901[] = {a2_75402, b_75403, w_75404, h4_75405}; invoke(t177900, NM(120), SITE(112843), t177901, uint32_t(4)); }); });
 }
(void)({ const Value t177902 = x_75408; invoke(t177902, NM(121), SITE(112844), nullptr, uint32_t(0)); });
(void)({ const Value t177903[] = {self}; call(f3_75406, undefined, t177903, uint32_t(1)); });
(void)({ const Value t177904 = x_75408; invoke(t177904, NM(40), SITE(112845), nullptr, uint32_t(0)); });
return undefined;
}
// function 77923
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75472 = c[0]; 
{ double n3_75473 = 0.0;
for (; (n3_75473 < 6.0); (n3_75473 = (n3_75473 + 1.0))) {
(void)({ const Value t178101 = p2_75472; ({ const Value t178102[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178103 = n3_75473; (t178103 * G.TAU29_2397); }) / 6.0)) * 0.04)), Value((std::sin((({ double t178104 = n3_75473; (t178104 * G.TAU29_2397); }) / 6.0)) * 0.04))})}), TX(4067), Value(0.008)}; invoke(t178101, NM(117), SITE(112955), t178102, uint32_t(3)); }); });
} }
return undefined;
}
// function 78074
Value w12217(const Call& c) { (void)c;     Value p2_75536 = c[0]; 
return ({ const Value t178354 = p2_75536; ({ const Value t178355[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(12129), TX(12130)}; invoke(t178354, NM(61), SITE(113084), t178355, uint32_t(6)); }); });
}
// hopbine 78891
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75907 = c[0]; 
return made(SHAPE(3), {({ const Value t179221[] = {s2_75907, Value(0.0), Value(1.0)}; call(G.climber_2512, undefined, t179221, uint32_t(3)); })});
}
// edgeOf 81889
Value w12515(const Call& c) { Globals& G = *now_; (void)c;     Value col_76954 = c[0]; Value line10_76955 = c[1]; 
return ({ const Value t181285[] = {({ const Value t181286[] = {col_76954, line10_76955, Value(0.34)}; call(G.mixc3_2555, undefined, t181286, uint32_t(3)); }), ({ const Value t181287[] = {col_76954, G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t181287, uint32_t(3)); }), ({ const Value t181288[] = {Value(({ double t181290 = ({ double t181289 = (num(element(col_76954, 0.0)) * 0.3); (t181289 + (num(element(col_76954, 1.0)) * 0.59)); }); (t181290 + (num(element(col_76954, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_267, undefined, t181288, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t181285, uint32_t(3)); });
}
// function 87246
Value w12561(const Call& c) { Globals& G = *now_; (void)c;   const Value d_77298 = c.fn->held_()[0]; const Value i_77283 = c.fn->held_()[1]; const double deep4_77303 = num(c.fn->held_()[2]); const double h4_77292 = num(c.fn->held_()[3]);  const Value t182278 = listOf(c[0]); Value x_77315 = element(t182278, 0.0); Value y_77316 = element(t182278, 1.0); Value e_77317 = c[1]; 
return listed({add(x_77315, Value(({ double t182280 = (num(d_77298) * 4.0); (t182280 * (num(({ const Value t182279[] = {get(i_77283, NM(492), SITE(115426)), e_77317, add(d_77298, Value(11.0))}; call(G.hash_268, undefined, t182279, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_77316) - ((deep4_77303 * (0.25 + (0.9 * num(({ const Value t182281[] = {get(i_77283, NM(492), SITE(115427)), e_77317, add(d_77298, Value(12.0))}; call(G.hash_268, undefined, t182281, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_77316))) / h4_77292)))), Jmin(num(y_77316), (-20.0))))});
}
// p 87894
Value f12628(double u_77708, Value K2_77695, Value i_77696, double d_77698) { 
return listed({({ const Value t183401 = K2_77695; ({ const Value t183402[] = {f12626(u_77708, i_77696, d_77698), Value(f12625(u_77708))}; invoke(t183401, NM(592), SITE(116151), t183402, uint32_t(2)); }); }), ({ const Value t183403 = K2_77695; ({ const Value t183404[] = {f12627(u_77708, K2_77695, i_77696, d_77698), Value(f12625(u_77708))}; invoke(t183403, NM(593), SITE(116152), t183404, uint32_t(2)); }); })});
}
// mat5 88084
Value f12655(Value q2_77844, Value a2_77845, Value css12_77839, Value mixc18_77840, Value K2_77837, Value z_77838, Value L5_77841, double dark5_77842) { if (missing(a2_77845)) a2_77845 = Value(1.0); 
return ({ const Value t183604[] = {({ const Value t183605[] = {({ const Value t183606 = K2_77837; ({ const Value t183607[] = {z_77838, ({ const Value t183608 = L5_77841; ({ const Value t183609[] = {q2_77844}; invoke(t183608, NM(193), SITE(116248), t183609, uint32_t(1)); }); })}; invoke(t183606, NM(372), SITE(116249), t183607, uint32_t(2)); }); }), get(L5_77841, NM(104), SITE(116250)), Value(dark5_77842)}; call(mixc18_77840, undefined, t183605, uint32_t(3)); }), a2_77845}; call(css12_77839, undefined, t183604, uint32_t(2)); });
}
Value w12655(const Call& c) { (void)c; const Value css12_77839 = c.fn->held_()[0]; const Value mixc18_77840 = c.fn->held_()[1]; const Value K2_77837 = c.fn->held_()[2]; const Value z_77838 = c.fn->held_()[3]; const Value L5_77841 = c.fn->held_()[4]; const double dark5_77842 = num(c.fn->held_()[5]); return Value(f12655(c[0], c[1], css12_77839, mixc18_77840, K2_77837, z_77838, L5_77841, dark5_77842)); }
// has 88175
Value w12671(const Call& c) { (void)c;     Value R6_77928 = c[0]; 
return get(R6_77928, NM(1985), SITE(116384));
}
// ashore 88398
Value w12690(const Call& c) { (void)c;     Value f3_78012 = c[0]; 
return ({ const Value t183942 = global(NM(50), SITE(116481)); ({ const Value t183943[] = {Value(function(w12691, "", 3, {f3_78012}, 2)), made(SHAPE(1000), {f3_78012})}; invoke(t183942, NM(55), SITE(116482), t183943, uint32_t(2)); }); });
}
// function 88644
Value w12717(const Call& c) { (void)c;     Value e_78062 = c[0]; 
return Value(less(get(get(e_78062, NM(501), SITE(116542)), NM(42), SITE(116543)), Value(1700.0), 0));
}
// cypress 89436
Value w12792(const Call& c) { (void)c;     Value set8_78399 = c[0]; Value h4_78400 = c[1]; Value S44_78401 = c[2]; 
return ({ const Value t184689[] = {Value(4.0), Value(function(w12793, "", 1, {h4_78400}, 2))}; call(set8_78399, undefined, t184689, uint32_t(2)); });
}
// room 89472
Value w12798(const Call& c) { (void)c;      
return made(SHAPE(1920), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(28)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// function 89687
Value w12827(const Call& c) { (void)c;   const Value f3_78541 = c.fn->held_()[0];  Value __78542 = c[0]; Value i_78543 = c[1]; 
return ({ const Value t185046[] = {add(i_78543, Value(1.0))}; call(f3_78541, undefined, t185046, uint32_t(1)); });
}
// creosote 89804
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78649 = c[0]; 
Value m3_78650 = Value(array());
{ double i_78651 = 0.0;
for (; (i_78651 < 13.0); (i_78651 = (i_78651 + 1.0))) {
{
double a2_78652 = ({ double t185165 = ((-1.02) + ((2.04 * i_78651) / 12.0)); (t185165 + (0.16 * (num(({ const Value t185164[] = {s2_78649, Value(i_78651)}; call(G.hash_268, undefined, t185164, uint32_t(2)); })) - 0.5))); }); double L5_78653 = (0.66 + (0.34 * num(({ const Value t185166[] = {s2_78649, Value(i_78651), Value(2.0)}; call(G.hash_268, undefined, t185166, uint32_t(3)); })))); double b_78654 = (a2_78652 + (0.24 * (num(({ const Value t185167[] = {s2_78649, Value(i_78651), Value(4.0)}; call(G.hash_268, undefined, t185167, uint32_t(3)); })) - 0.5)));
(void)({ const Value t185168 = m3_78650; ({ const Value t185169[] = {({ const Value t185170[] = {Value(0.0), Value(0.0), Value(((std::sin(a2_78652) * L5_78653) * 0.5)), Value(((std::cos(a2_78652) * L5_78653) * 0.5)), Value(0.009), Value(0.006)}; call(G.stick_2833, undefined, t185170, uint32_t(6)); }), ({ const Value t185171[] = {Value(((std::sin(a2_78652) * L5_78653) * 0.5)), Value(((std::cos(a2_78652) * L5_78653) * 0.5)), Value((std::sin(b_78654) * L5_78653)), Value((std::cos(b_78654) * L5_78653)), Value(0.006), Value(0.003)}; call(G.stick_2833, undefined, t185171, uint32_t(6)); })}; invoke(t185168, NM(2), SITE(117206), t185169, uint32_t(2)); }); });
{ double e_78655 = 0.0;
for (; (e_78655 < 13.0); (e_78655 = (e_78655 + 1.0))) {
{
double u_78656 = (0.4 + (0.05 * e_78655)); double k_78657 = ((u_78656 < 0.55) ? a2_78652 : b_78654); double d_78658 = (truthy(double(i32(e_78655) & i32(1.0))) ? 1.0 : (-1.0)); double x_78659 = (((std::sin(k_78657) * L5_78653) * u_78656) + (d_78658 * (0.018 + (0.05 * num(({ const Value t185173[] = {s2_78649, Value(i_78651), Value((10.0 + e_78655))}; call(G.hash_268, undefined, t185173, uint32_t(3)); })))))); double y_78660 = (((std::cos(k_78657) * L5_78653) * u_78656) + (0.03 * (num(({ const Value t185174[] = {s2_78649, Value(i_78651), Value((20.0 + e_78655))}; call(G.hash_268, undefined, t185174, uint32_t(3)); })) - 0.5))); double w_78661 = (0.021 + (0.012 * num(({ const Value t185175[] = {s2_78649, Value(i_78651), Value((30.0 + e_78655))}; call(G.hash_268, undefined, t185175, uint32_t(3)); }))));
(void)({ const Value t185176 = m3_78650; ({ const Value t185177[] = {listed({listed({Value((x_78659 - w_78661)), Value((y_78660 - (w_78661 * 0.5)))}), listed({Value((x_78659 - (w_78661 * 0.6))), Value((y_78660 + (w_78661 * 0.7)))}), listed({Value((x_78659 + (w_78661 * 0.5))), Value((y_78660 + (w_78661 * 0.9)))}), listed({Value((x_78659 + w_78661)), Value((y_78660 + (w_78661 * 0.1)))}), listed({Value((x_78659 + (w_78661 * 0.2))), Value((y_78660 - (w_78661 * 0.8)))})})}; invoke(t185176, NM(2), SITE(117207), t185177, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t185178[] = {({ const Value t185179[] = {m3_78650}; call(G.many_2831, undefined, t185179, uint32_t(1)); }), Value(0.8)}; call(G.low3_2832, undefined, t185178, uint32_t(2)); });
}
// function 90664
Value w12891(const Call& c) { (void)c;   const Value K2_78924 = c.fn->held_()[0]; const Value i_78925 = c.fn->held_()[1];  Value X_78946 = c[0]; 
return ({ const Value t186197 = get(K2_78924, NM(104), SITE(117790)); ({ const Value t186198[] = {X_78946, Value((num(get(i_78925, NM(493), SITE(117791))) - 9.0))}; invoke(t186197, NM(81), SITE(117792), t186198, uint32_t(2)); }); });
}
// duel 91159
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79337 = c[0]; Value q2_79338 = c[1]; Value T6_79339 = c[2]; 
double t_79340 = Jmod(num(get(K2_79337, NM(502), SITE(118627))), 24.0); bool down5_79341 = ((t_79340 > 15.0) && (t_79340 < 21.0)); bool shot2_79342 = ((t_79340 > 14.7) && (t_79340 < 15.0));
for (Walk t187385(listed({Value((-1.0)), Value(1.0)})); t187385.next();) { Value d_79343 = t187385.now();
{
Value X_79344 = ({ Value t187386 = get(q2_79338, NM(103), SITE(118628)); add(t187386, Value((num(d_79343) * 6.5))); }); bool fall3_79345 = (less(d_79343, Value(0.0), 1) && down5_79341);
if (!fall3_79345) {
(void)({ const Value t187387 = K2_79337; ({ const Value t187388[] = {X_79344, get(q2_79338, NM(493), SITE(118629)), made(SHAPE(1934), {(less(d_79343, Value(0.0), 0) ? TX(12594) : TX(12595)), TX(12467), TX(12592), Value(2.0), (less(d_79343, Value(0.0), 0) ? TX(12596) : TX(12597)), (((t_79340 > 14.4) && (t_79340 < 21.0)) ? TX(530) : TX(500)), Value((-num(d_79343)))})}; invoke(t187387, NM(505), SITE(118630), t187388, uint32_t(3)); }); });
} else {
{
Value P15_79346 = ({ const Value t187389[] = {K2_79337, ({ const Value t187390 = K2_79337; ({ const Value t187391[] = {X_79344, get(q2_79338, NM(493), SITE(118631))}; invoke(t187390, NM(592), SITE(118632), t187391, uint32_t(2)); }); }), get(T6_79339, NM(8), SITE(118633)), get(T6_79339, NM(302), SITE(118634)), get(T6_79339, NM(190), SITE(118635))}; call(G.pen4_2825, undefined, t187389, uint32_t(5)); });
(void)({ const Value t187392 = P15_79346; ({ const Value t187393[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t187394 = T6_79339; ({ const Value t187395[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t187394, NM(204), SITE(118636), t187395, uint32_t(1)); }); })}; invoke(t187392, NM(562), SITE(118637), t187393, uint32_t(2)); }); });
(void)({ const Value t187396 = P15_79346; ({ const Value t187397[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t187398 = T6_79339; ({ const Value t187399[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t187398, NM(204), SITE(118638), t187399, uint32_t(1)); }); }), Value(true)}; invoke(t187396, NM(349), SITE(118639), t187397, uint32_t(5)); }); });
(void)({ const Value t187400 = P15_79346; ({ const Value t187401[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t187402 = T6_79339; ({ const Value t187403[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t187402, NM(204), SITE(118640), t187403, uint32_t(1)); }); })}; invoke(t187400, NM(562), SITE(118641), t187401, uint32_t(2)); }); });
}
}
if (shot2_79342) {
{
Value P15_79347 = ({ const Value t187404[] = {K2_79337, ({ const Value t187405 = K2_79337; ({ const Value t187406[] = {X_79344, get(q2_79338, NM(493), SITE(118642))}; invoke(t187405, NM(592), SITE(118643), t187406, uint32_t(2)); }); }), get(T6_79339, NM(8), SITE(118644)), get(T6_79339, NM(302), SITE(118645)), get(T6_79339, NM(190), SITE(118646)), Value((-num(d_79343)))}; call(G.pen4_2825, undefined, t187404, uint32_t(6)); });
(void)({ const Value t187407[] = {K2_79337, ({ const Value t187408 = P15_79347; ({ const Value t187409[] = {Value(0.8)}; invoke(t187408, NM(477), SITE(118647), t187409, uint32_t(1)); }); }), ({ const Value t187410 = P15_79347; ({ const Value t187411[] = {Value(1.15)}; invoke(t187410, NM(560), SITE(118648), t187411, uint32_t(1)); }); }), Value((1.2 * num(get(T6_79339, NM(302), SITE(118649))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2826, undefined, t187407, uint32_t(6)); });
}
}
}
}
{ double j_79348 = 0.0;
for (; (j_79348 < 6.0); (j_79348 = (j_79348 + 1.0))) {
(void)({ const Value t187413 = K2_79337; ({ const Value t187414[] = {Value(({ double t187415 = (num(get(q2_79338, NM(103), SITE(118650))) - 5.0); (t187415 + (j_79348 * 1.9)); })), add(get(q2_79338, NM(493), SITE(118651)), Value(2.4)), ({ Obj* t187416 = object(6); copyInto(t187416, ({ const Value t187417 = K2_79337; ({ const Value t187418[] = {({ Value t187419 = get(q2_79338, NM(495), SITE(118652)); add(t187419, Value(j_79348)); })}; invoke(t187417, NM(631), SITE(118653), t187418, uint32_t(1)); }); })); t187416->put(NM(297), Value(double(i32(j_79348) & i32(1.0)))); t187416->put(NM(469), TX(12598)); t187416->put(NM(361), (truthy(({ const bool t187420 = down5_79341; !t187420 ? Value(t187420) : Value(Jmod(j_79348, 2.0)); })) ? TX(1413) : TX(500))); t187416->put(NM(84), ((j_79348 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t187416->put(NM(370), Value(((j_79348 < 3.0) ? 1.0 : (-1.0)))); Value{t187416}; })}; invoke(t187413, NM(505), SITE(118654), t187414, uint32_t(3)); }); });
} }
return undefined;
}
// share 91813
Value w13018(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79574 = c.fn->held_()[0]; const Value K2_79565 = c.fn->held_()[1];  Value X_79575 = c[0]; Value zz_79576 = c[1]; 
return Value(({ Value t187808 = ({ const Value t187804[] = {sd_79574, X_79575, zz_79576}; call(G.mesa2_2888, undefined, t187804, uint32_t(3)); }); (num(t187808) * num(({ const Value t187806 = ({ const Value t187805[] = {K2_79565, TX(12351)}; call(G.share3_2893, undefined, t187805, uint32_t(2)); }); ({ const Value t187807[] = {X_79575}; call(t187806, undefined, t187807, uint32_t(1)); }); }))); }));
}
// typeOf 92106
Value w13038(const Call& c) { (void)c;     Value K2_79662 = c[0]; Value t_79663 = c[1]; 
return get(({ const Value t187951 = get(K2_79662, NM(500), SITE(118928)); ({ const Value t187952[] = {Value((num(({ Value t187953 = get(t_79663, NM(103), SITE(118929)); add(t187953, get(t_79663, NM(101), SITE(118930))); })) / 2.0))}; invoke(t187951, NM(480), SITE(118931), t187952, uint32_t(1)); }); }), NM(199), SITE(118932));
}
// function 92886
Value w13086(const Call& c) { (void)c;   const Value K2_79784 = c.fn->held_()[0]; const Value k_79785 = c.fn->held_()[1];  Value X_79786 = c[0]; 
return ({ const Value t188130 = get(K2_79784, NM(500), SITE(119031)); ({ const Value t188131[] = {X_79786, Value(function(w13087, "", 1, {k_79785}, 2))}; invoke(t188130, NM(267), SITE(119032), t188131, uint32_t(2)); }); });
}
// sail 93331
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79815 = c[0]; Value t_79816 = c[1]; Value v_79817 = c[2]; Value half6_79818 = c[3]; Value R6_79819 = c[4]; Value t188152 = c[5]; if (t188152.undef()) t188152 = Value(0.0); Value x_79820 = t188152; 
return (truthy(({ Value t188155; t188155 = ({ const Value t188156 = get(K2_79815, NM(268), SITE(119050)); if (t188156.none()) goto L188154; get(t188156, NM(1455), SITE(119051)); }); L188154: t188155; })) ? listed({x_79820, Value(0.0), Value(1.0)}) : ({ const Value t188153[] = {t_79816, v_79817, half6_79818, R6_79819}; call(G.lap_2972, undefined, t188153, uint32_t(4)); }));
}
// function 93359
Value w13108(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79846 = c.fn->held_()[0]; const Value i_79847 = c.fn->held_()[1]; const Value z_79848 = c.fn->held_()[2];  const Value t188175 = listOf(c[0]); Value d_79850 = element(t188175, 0.0); Value o_79851 = element(t188175, 1.0); Value e_79852 = c[1]; 
if (equal(get(o_79851, NM(361), SITE(119065)), TX(1320))) {
(void)({ const Value t188176[] = {K2_79846, add(get(i_79847, NM(103), SITE(119066)), d_79850), z_79848, ({ const Value t188177 = get(o_79851, NM(370), SITE(119067)); truthy(t188177) ? t188177 : Value(1.0); }), add(get(i_79847, NM(492), SITE(119068)), e_79852)}; call(G.chair_2998, undefined, t188176, uint32_t(5)); });
}
(void)({ const Value t188178 = K2_79846; ({ const Value t188179[] = {add(get(i_79847, NM(103), SITE(119069)), d_79850), z_79848, ({ Obj* t188180 = object(2); copyInto(t188180, ({ const Value t188181 = K2_79846; ({ const Value t188182[] = {({ Value t188183 = get(i_79847, NM(492), SITE(119070)); add(t188183, Value((num(e_79852) * 7.0))); })}; invoke(t188181, NM(631), SITE(119071), t188182, uint32_t(1)); }); })); copyInto(t188180, o_79851); Value{t188180}; })}; invoke(t188178, NM(505), SITE(119072), t188179, uint32_t(3)); }); });
return undefined;
}
// function 93404
Value w13117(const Call& c) { (void)c;     Value p_79910 = c[0]; 
return element(p_79910, 1.0);
}
// function 93443
Value w13122(const Call& c) { (void)c;   const Value R6_79940 = c.fn->held_()[0];  Value p_79944 = c[0]; 
return ({ Arr* t188370 = array(1); spread(t188370, p_79944); const Value t188370r = call(R6_79940, undefined, t188370->a, uint32_t(t188370->n)); keep(t188370); t188370r; });
}
// function 93497
Value w13130(const Call& c) { (void)c;   const double x_79975 = num(c.fn->held_()[0]); const double d_79974 = num(c.fn->held_()[1]);  const Value t188477 = listOf(c[0]); Value a2_79983 = element(t188477, 0.0); Value b_79984 = element(t188477, 1.0); 
return listed({Value((x_79975 + (num(a2_79983) * d_79974))), Value((num(b_79984) - 0.4))});
}
// rockdome 93565
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80030 = c[0]; Value i_80031 = c[1]; Value T6_80032 = c[2]; 
Value P15_80033 = ({ const Value t188568[] = {K2_80030, T6_80032, made(SHAPE(1565), {({ const Value t188569 = K2_80030; ({ const Value t188570[] = {Value(0.62), get(T6_80032, NM(302), SITE(119273))}; invoke(t188569, NM(34), SITE(119274), t188570, uint32_t(2)); }); }), Value((less(({ const Value t188571 = T6_80032; ({ const Value t188572[] = {Value(1.0)}; invoke(t188571, NM(61), SITE(119275), t188572, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188568, uint32_t(3)); }); Value s2_80034 = get(i_80031, NM(492), SITE(119276)); Value l_80035 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_80037 = 0.0;
for (; (e_80037 <= 18.0); (e_80037 = (e_80037 + 1.0))) {
{
double u_80038 = (e_80037 / 18.0);
(void)({ const Value t188574 = l_80035; ({ const Value t188575[] = {listed({Value(((-74.0) + (150.0 * u_80038))), Value(({ double t188578 = ((52.0 * Jpow(std::sin((M_PI * ((u_80038 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t188576[] = {s2_80034, Value(double(i32(e_80037) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t188576, uint32_t(2)); }))))); (t188578 + (2.0 * num(({ const Value t188577[] = {s2_80034, Value(e_80037), Value(3.0)}; call(G.hash_268, undefined, t188577, uint32_t(3)); })))); }))})}; invoke(t188574, NM(2), SITE(119277), t188575, uint32_t(1)); }); });
}
} }
(void)({ const Value t188579 = l_80035; ({ const Value t188580[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t188579, NM(2), SITE(119278), t188580, uint32_t(2)); }); });
(void)({ const Value t188581 = P15_80033; ({ const Value t188582[] = {l_80035, ({ const Value t188583 = K2_80030; ({ const Value t188584[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t188583, NM(584), SITE(119279), t188584, uint32_t(2)); }); })}; invoke(t188581, NM(562), SITE(119280), t188582, uint32_t(2)); }); });
(void)({ const Value t188585[] = {K2_80030, P15_80033, l_80035, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade5_2991, undefined, t188585, uint32_t(5)); });
Value c2_80036 = Value(array());
{ double e_80039 = 0.0;
for (; (e_80039 < 7.0); (e_80039 = (e_80039 + 1.0))) {
{
double a2_80040 = ({ double t188588 = ((-56.0) + (e_80039 * 18.0)); (t188588 + (8.0 * num(({ const Value t188587[] = {s2_80034, Value(e_80039), Value(5.0)}; call(G.hash_268, undefined, t188587, uint32_t(3)); })))); }); double top3_80041 = (44.0 * std::cos((a2_80040 / 60.0)));
(void)({ const Value t188589 = c2_80036; ({ const Value t188590[] = {listed({listed({Value(a2_80040), Value(top3_80041)}), listed({Value((a2_80040 + (3.0 * (num(({ const Value t188591[] = {s2_80034, Value(e_80039), Value(6.0)}; call(G.hash_268, undefined, t188591, uint32_t(3)); })) - 0.5)))), Value((top3_80041 * 0.55))}), listed({Value((a2_80040 + (6.0 * (num(({ const Value t188592[] = {s2_80034, Value(e_80039), Value(7.0)}; call(G.hash_268, undefined, t188592, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t188589, NM(2), SITE(119281), t188590, uint32_t(1)); }); });
}
} }
(void)({ const Value t188593 = P15_80033; ({ const Value t188594[] = {c2_80036, ({ const Value t188595 = K2_80030; ({ const Value t188596[] = {get(get(K2_80030, NM(207), SITE(119282)), NM(104), SITE(119283)), Value(0.36)}; invoke(t188595, NM(555), SITE(119284), t188596, uint32_t(2)); }); }), Value(1.0)}; invoke(t188593, NM(210), SITE(119285), t188594, uint32_t(3)); }); });
(void)({ const Value t188597 = P15_80033; ({ const Value t188598[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t188599 = K2_80030; ({ const Value t188600[] = {get(get(K2_80030, NM(207), SITE(119286)), NM(104), SITE(119287)), Value(0.22)}; invoke(t188599, NM(555), SITE(119288), t188600, uint32_t(2)); }); }), Value(0.9)}; invoke(t188597, NM(210), SITE(119289), t188598, uint32_t(3)); }); });
{ double e_80042 = 0.0;
for (; (e_80042 < 9.0); (e_80042 = (e_80042 + 1.0))) {
(void)({ const Value t188602[] = {K2_80030, P15_80033, Value(({ double t188604 = ((-78.0) + (e_80042 * 19.0)); (t188604 + (6.0 * num(({ const Value t188603[] = {s2_80034, Value(e_80042), Value(9.0)}; call(G.hash_268, undefined, t188603, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t188605[] = {s2_80034, Value(e_80042), Value(10.0)}; call(G.hash_268, undefined, t188605, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t188606[] = {s2_80034, Value(e_80042), Value(11.0)}; call(G.hash_268, undefined, t188606, uint32_t(3)); }))))), add(s2_80034, Value((e_80042 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2989, undefined, t188602, uint32_t(8)); });
} }
if (truthy(({ const Value t188608 = ({ const Value t188607[] = {K2_80030}; call(G.day6_2979, undefined, t188607, uint32_t(1)); }); !truthy(t188608) ? t188608 : Value(less(get(P15_80033, NM(302), SITE(119290)), Value(0.55), 1)); }))) {
{ double e_80043 = 0.0;
for (; (e_80043 < 2.0); (e_80043 = (e_80043 + 1.0))) {
{
double b_80044 = ({ double t188611 = (14.0 + (e_80043 * 13.0)); (t188611 + (3.0 * std::sin(({ double t188610 = (num(get(K2_80030, NM(502), SITE(119291))) * 0.05); (t188610 + e_80043); })))); }); double a2_80045 = ((-20.0) + (e_80043 * 2.0));
(void)({ const Value t188612 = P15_80033; ({ const Value t188613[] = {listed({listed({listed({Value(a2_80045), Value(b_80044)}), listed({Value((a2_80045 + 0.3)), Value((b_80044 + 1.5))})})}), (truthy(e_80043) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t188612, NM(210), SITE(119292), t188613, uint32_t(3)); }); });
(void)({ const Value t188614 = P15_80033; ({ const Value t188615[] = {listed({listed({listed({Value(a2_80045), Value((b_80044 + 1.4))}), listed({Value((a2_80045 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t188614, NM(210), SITE(119293), t188615, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// speedboats 94110
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80348 = c[0]; Value i_80349 = c[1]; Value T6_80350 = c[2]; 
Value o_80351 = ({ const Value t189530[] = {K2_80348, i_80349, T6_80350, Value(11.0), Value(760.0)}; call(G.afloat2_2700, undefined, t189530, uint32_t(5)); });
if (!truthy(o_80351)) {
return undefined;
}
Value P15_80352 = ({ const Value t189531[] = {K2_80348, get(o_80351, NM(790), SITE(119866)), made(SHAPE(1889), {get(o_80351, NM(370), SITE(119867)), Value(Jmax(1.0, (2.0 / num(get(o_80351, NM(302), SITE(119868))))))})}; call(G.kit3_2978, undefined, t189531, uint32_t(3)); });
(void)({ const Value t189532 = P15_80352; ({ const Value t189533[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t189534 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t189534, Jmod(num(get(i_80349, NM(492), SITE(119869))), 3.0)); })}; invoke(t189532, NM(562), SITE(119870), t189533, uint32_t(2)); }); });
(void)({ const Value t189535 = P15_80352; ({ const Value t189536[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t189535, NM(562), SITE(119871), t189536, uint32_t(2)); }); });
if (truthy(({ const Value t189537[] = {K2_80348}; call(G.day6_2979, undefined, t189537, uint32_t(1)); }))) {
{
(void)({ const Value t189538 = P15_80352; ({ const Value t189539[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t189538, NM(562), SITE(119872), t189539, uint32_t(2)); }); });
(void)({ const Value t189540 = P15_80352; ({ const Value t189541[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_80352, NM(302), SITE(119873))))))}; invoke(t189540, NM(210), SITE(119874), t189541, uint32_t(3)); }); });
(void)({ const Value t189542 = P15_80352; ({ const Value t189543[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t189542, NM(349), SITE(119875), t189543, uint32_t(4)); }); });
(void)({ const Value t189544 = P15_80352; ({ const Value t189545[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t189544, NM(562), SITE(119876), t189545, uint32_t(3)); }); });
(void)({ const Value t189546 = P15_80352; ({ const Value t189547[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t189546, NM(210), SITE(119877), t189547, uint32_t(3)); }); });
(void)({ const Value t189548 = P15_80352; ({ const Value t189549[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_80352, NM(302), SITE(119878))))))}; invoke(t189548, NM(210), SITE(119879), t189549, uint32_t(3)); }); });
(void)({ const Value t189550 = P15_80352; ({ const Value t189551[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t189550, NM(349), SITE(119880), t189551, uint32_t(5)); }); });
}
}
(void)({ const Value t189552 = P15_80352; ({ const Value t189553[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t189554 = K2_80348; ({ const Value t189555[] = {({ const Value t189556 = K2_80348; ({ const Value t189557[] = {get(get(K2_80348, NM(207), SITE(119881)), NM(104), SITE(119882)), G.WHITE3_1156, Value((0.3 + (0.5 * num(get(get(K2_80348, NM(207), SITE(119883)), NM(576), SITE(119884))))))}; invoke(t189556, NM(556), SITE(119885), t189557, uint32_t(3)); }); }), Value(0.6)}; invoke(t189554, NM(555), SITE(119886), t189555, uint32_t(2)); }); }), Value(1.6)}; invoke(t189552, NM(210), SITE(119887), t189553, uint32_t(3)); }); });
(void)({ const double t189558 = 1.0; set(get(K2_80348, NM(186), SITE(119888)), NM(30), Value(t189558), SITE(119889)); t189558; });
return undefined;
}
// controltower 94452
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80548 = c[0]; Value i_80549 = c[1]; Value T6_80550 = c[2]; 
(void)({ const Value t190128[] = {K2_80548, i_80549, Value(function(w13214, "", 0, {K2_80548, T6_80550, i_80549}, 2))}; call(G.rooted_2987, undefined, t190128, uint32_t(3)); });
(void)({ const Value t190129[] = {K2_80548, i_80549, Value(Jmax(53.0, (num(get(i_80549, NM(493), SITE(120236))) - 5.0))), listed({listed({Value((-22.0)), TX(1735), TX(11719)}), listed({Value(4.0), TX(768), TX(12865)})})}; call(G.cars2_2985, undefined, t190129, uint32_t(4)); });
return undefined;
}
// minetown 94548
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80608 = c[0]; Value i_80609 = c[1]; Value T6_80610 = c[2]; 
Value g_80611 = ({ const Value t190285 = K2_80608; ({ const Value t190286[] = {Value(1.0), get(T6_80610, NM(302), SITE(120327))}; invoke(t190285, NM(34), SITE(120328), t190286, uint32_t(2)); }); }); Value P15_80612 = ({ const Value t190287[] = {K2_80608, T6_80610, made(SHAPE(1565), {g_80611, Value((less(({ const Value t190288 = T6_80610; ({ const Value t190289[] = {Value(1.0)}; invoke(t190288, NM(61), SITE(120329), t190289, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190287, uint32_t(3)); }); Value s2_80613 = get(i_80609, NM(492), SITE(120330));
(void)({ const Value t190290 = P15_80612; ({ const Value t190291[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t190292 = K2_80608; ({ const Value t190293[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t190292, NM(584), SITE(120331), t190293, uint32_t(2)); }); })}; invoke(t190290, NM(562), SITE(120332), t190291, uint32_t(2)); }); });

{ double q2_80616 = 3.0;
for (; (q2_80616 >= 0.0); (q2_80616 = (q2_80616 - 1.0))) {
{ double e_80617 = 0.0;
for (; ({ double t190296 = e_80617; (t190296 < (8.0 - q2_80616)); }); (e_80617 = (e_80617 + 1.0))) {
{
double a2_80618 = ({ double t190299 = ({ double t190297 = ((-56.0) + (e_80617 * 14.0)); (t190297 + (q2_80616 * 7.0)); }); (t190299 + (5.0 * num(({ const Value t190298[] = {s2_80613, Value(e_80617), Value(q2_80616)}; call(G.hash_268, undefined, t190298, uint32_t(3)); })))); }); double b_80619 = ((({ double t190301 = ({ Value t190300 = f13226(a2_80618); Jmin(num(t190300), num(f13226((a2_80618 + 8.0)))); }); (t190301 * (q2_80616 + 0.2)); }) / 3.6) - 1.0); double w_80620 = (7.0 + (2.4 * num(({ const Value t190302[] = {s2_80613, Value(e_80617), Value((q2_80616 + 5.0))}; call(G.hash_268, undefined, t190302, uint32_t(3)); })))); Value c2_80621 = ({ Value t190304 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t190304, double(i32((num(({ const Value t190303[] = {s2_80613, Value(e_80617), Value((q2_80616 + 9.0))}; call(G.hash_268, undefined, t190303, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t190305 = P15_80612; ({ const Value t190306[] = {Value(a2_80618), Value((b_80619 - 2.0)), Value(w_80620), Value(5.6), Value(2.2), c2_80621, ({ Value t190308 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t190308, double(i32((num(({ const Value t190307[] = {s2_80613, Value(e_80617), Value((q2_80616 + 11.0))}; call(G.hash_268, undefined, t190307, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t190305, NM(568), SITE(120333), t190306, uint32_t(8)); }); });
(void)({ const Value t190309 = P15_80612; ({ const Value t190310[] = {Value((a2_80618 + 1.0)), Value((b_80619 + 0.8)), Value(2.0), Value(1.0), Value((w_80620 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t190311 = add(s2_80613, Value(e_80617)); add(t190311, Value((q2_80616 * 9.0))); })}; invoke(t190309, NM(569), SITE(120334), t190310, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t190312 = P15_80612; ({ const Value t190313[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t190312, NM(210), SITE(120335), t190313, uint32_t(3)); }); });
(void)({ const Value t190314 = P15_80612; ({ const Value t190315[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t190314, NM(476), SITE(120336), t190315, uint32_t(5)); }); });
(void)({ const Value t190316 = P15_80612; ({ const Value t190317[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t190316, NM(476), SITE(120337), t190317, uint32_t(5)); }); });
(void)({ const Value t190318 = P15_80612; ({ const Value t190319[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_80613, Value(object())}; invoke(t190318, NM(569), SITE(120338), t190319, uint32_t(10)); }); });
(void)({ const Value t190320 = P15_80612; ({ const Value t190321[] = {TX(11674), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t190320, NM(39), SITE(120339), t190321, uint32_t(5)); }); });
(void)({ const Value t190322 = P15_80612; ({ const Value t190323[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190322, NM(476), SITE(120340), t190323, uint32_t(5)); }); });
(void)({ const Value t190324 = P15_80612; ({ const Value t190325[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190324, NM(476), SITE(120341), t190325, uint32_t(5)); }); });
(void)({ const Value t190326 = P15_80612; ({ const Value t190327[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t190326, NM(562), SITE(120342), t190327, uint32_t(2)); }); });
return undefined;
}
// camel 97633
Value w13530(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194350[] = {Value(6.0), G.camel_3064}; call(G.set6_3053, undefined, t194350, uint32_t(2)); });
}
// function 98134
Value w13624(const Call& c) { (void)c;   const Value c2_82673 = c.fn->held_()[0];  const Value t194862 = listOf(c[0]); Value x_82682 = element(t194862, 0.0); Value y_82683 = element(t194862, 1.0); Value j_82684 = c[1]; 
return ({ const Value t194863 = c2_82673; const Value t194864 = element(t194863, (truthy(j_82684) ? TX(257) : TX(258))); ({ const Value t194865[] = {x_82682, y_82683}; call(t194864, t194863, t194865, uint32_t(2)); }); });
}
// pupils 98173
Value w13630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82714 = c[0]; Value q2_82715 = c[1]; Value T6_82716 = c[2]; 
const Value t194940 = listOf(({ const Value t194939[] = {K2_82714, q2_82715, T6_82716, Value(40.0), Value(1.1)}; call(G.walkOf_3105, undefined, t194939, uint32_t(5)); })); Value X_82717 = element(t194940, 0.0); Value dir_82718 = element(t194940, 1.0); Value walk6_82719 = element(t194940, 2.0); Value col_82720 = ({ Value t194943 = listed({listed({TX(13042), TX(13043)}), listed({TX(13044), TX(13045)}), listed({TX(1008), TX(13046)})}); element(t194943, double(i32((num(({ const Value t194941 = T6_82716; ({ const Value t194942[] = {Value(3.0)}; invoke(t194941, NM(61), SITE(123068), t194942, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_82721 = ({ const Value t194944[] = {T6_82716, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t194944, uint32_t(4)); });
{ double j_82722 = 0.0;
for (; less(Value(j_82722), n3_82721, 0); (j_82722 = (j_82722 + 1.0))) {
(void)({ const Value t194946 = K2_82714; ({ const Value t194947[] = {Value((num(X_82717) - (num(dir_82718) * ({ double t194949 = (j_82722 * 0.95); (t194949 + (({ double t194948 = j_82722; (t194948 == (num(n3_82721) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K2_82714, NM(502), SITE(123069))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t194950 = get(q2_82715, NM(493), SITE(123070)); add(t194950, Value((0.5 * Jmod(j_82722, 3.0)))); })) - 0.4)), ({ Obj* t194951 = object(8); copyInto(t194951, ({ const Value t194952 = K2_82714; ({ const Value t194953[] = {({ Value t194954 = get(q2_82715, NM(495), SITE(123071)); add(t194954, Value(j_82722)); })}; invoke(t194952, NM(631), SITE(123072), t194953, uint32_t(1)); }); })); t194951->put(NM(460), element(col_82720, 0.0)); t194951->put(NM(258), element(col_82720, 1.0)); t194951->put(NM(152), Value((0.66 + (0.18 * num(({ const Value t194955 = T6_82716; ({ const Value t194956[] = {Value((10.0 + j_82722))}; invoke(t194955, NM(61), SITE(123073), t194956, uint32_t(1)); }); })))))); t194951->put(NM(370), dir_82718); t194951->put(NM(496), Value(({ double t194957 = (num(walk6_82719) * 1.35); (t194957 + (j_82722 * 2.0)); }))); t194951->put(NM(84), (truthy(double(i32(j_82722) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))); t194951->put(NM(510), TX(13047)); Value{t194951}; })}; invoke(t194946, NM(505), SITE(123074), t194947, uint32_t(3)); }); });
} }
return undefined;
}
// function 98944
Value w13726(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83232 = c.fn->held_()[0]; const Value i_83233 = c.fn->held_()[1]; const Value T6_83234 = c.fn->held_()[2];   
return ({ const Value t196650 = G.things5_3125; ({ const Value t196651[] = {K2_83232, i_83233, T6_83234}; invoke(t196650, NM(3310), SITE(124216), t196651, uint32_t(3)); }); });
}
// function 101087
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value o_84208 = c[0]; Value k_84209 = c[1]; 
return ({ ({ const Value t199191 = ({ const Value t199190[] = {Value(G.ST_3214)}; construct(global(NM(205), SITE(125691)), t199190, uint32_t(1)); }); put(o_84208, k_84209, t199191); t199191; }); (o_84208); });
}
// shopAt 101528
Value w13952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84210 = c[0]; Value X_84211 = c[1]; Value i_84212 = c[2]; 
return ({ const Value t199192[] = {({ const Value t199194 = ({ const Value t199193[] = {get(K2_84210, NM(500), SITE(125692)), X_84211, TX(2173)}; call(G.wordAt_998, undefined, t199193, uint32_t(3)); }); truthy(t199194) ? t199194 : listed({TX(13112)}); }), i_84212}; call(G.pickOf_1000, undefined, t199192, uint32_t(2)); });
}
// ledboards 102272
Value w14011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84777 = c[0]; Value i_84778 = c[1]; Value T6_84779 = c[2]; 
const Value t200882 = T6_84779; needObject(t200882); Value r4_84780 = get(t200882, NM(61), SITE(126784)); Value P15_84781 = ({ const Value t200883[] = {K2_84777, get(T6_84779, NM(477), SITE(126785)), add(get(T6_84779, NM(8), SITE(126786)), Value(1.0)), get(T6_84779, NM(302), SITE(126787)), get(T6_84779, NM(49), SITE(126788))}; call(G.pen5_3174, undefined, t200883, uint32_t(5)); }); Value mat5_84782 = ({ const Value t200884[] = {K2_84777}; call(G.near6_3171, undefined, t200884, uint32_t(1)); }); const Value t200885 = K2_84777; needObject(t200885); Value c2_84783 = get(t200885, NM(186), SITE(126789)); Value css12_84784 = get(t200885, NM(555), SITE(126790)); Value L5_84785 = get(t200885, NM(207), SITE(126791)); Value time_84786 = get(t200885, NM(502), SITE(126792)); Value q2_84787 = ({ Value t200887 = G.NEON3_3169; element(t200887, ({ Value t200886 = G.COLS3_3170; element(t200886, Jmod(num(get(i_84778, NM(492), SITE(126793))), 7.0)); })); }); Value q22_84788 = ({ Value t200889 = G.NEON3_3169; element(t200889, ({ Value t200888 = G.COLS3_3170; element(t200888, Jmod(num(add(get(i_84778, NM(492), SITE(126794)), Value(3.0))), 7.0)); })); }); double H7_84789 = 9.0; double W9_84790 = 15.0; double on14_84791 = (0.45 + (0.55 * num(get(L5_84785, NM(65), SITE(126795)))));
(void)({ const double t200890 = 1.0; set(c2_84783, NM(290), Value(t200890), SITE(126796)); t200890; });
(void)({ const Value t200891 = P15_84781; ({ const Value t200892[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H7_84789), ({ const Value t200893[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_84782, undefined, t200893, uint32_t(1)); })}; invoke(t200891, NM(476), SITE(126797), t200892, uint32_t(5)); }); });
(void)({ const Value t200894 = P15_84781; ({ const Value t200895[] = {Value((((-W9_84790) / 2.0) - 0.3)), Value((H7_84789 - 0.3)), Value((W9_84790 + 0.6)), Value(7.6), ({ const Value t200896[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_84782, undefined, t200896, uint32_t(1)); })}; invoke(t200894, NM(476), SITE(126798), t200895, uint32_t(5)); }); });
(void)({ const Value t200897[] = {K2_84777, ({ const Value t200898 = P15_84781; ({ const Value t200899[] = {Value(0.0)}; invoke(t200898, NM(477), SITE(126799), t200899, uint32_t(1)); }); }), ({ const Value t200900 = P15_84781; ({ const Value t200901[] = {Value((H7_84789 + 3.5))}; invoke(t200900, NM(560), SITE(126800), t200901, uint32_t(1)); }); }), Value((17.0 * num(get(T6_84779, NM(302), SITE(126801))))), q2_84787, Value((0.3 * num(get(L5_84785, NM(65), SITE(126802)))))}; call(G.glow3_3175, undefined, t200897, uint32_t(6)); });
(void)({ const Value t200902 = c2_84783; invoke(t200902, NM(35), SITE(126803), nullptr, uint32_t(0)); });
(void)({ const Value t200903 = c2_84783; invoke(t200903, NM(119), SITE(126804), nullptr, uint32_t(0)); });
(void)({ const Value t200904 = c2_84783; ({ const Value t200905[] = {({ const Value t200906 = P15_84781; ({ const Value t200907[] = {Value(((-W9_84790) / 2.0))}; invoke(t200906, NM(477), SITE(126805), t200907, uint32_t(1)); }); }), ({ const Value t200908 = P15_84781; ({ const Value t200909[] = {Value((H7_84789 + 7.0))}; invoke(t200908, NM(560), SITE(126806), t200909, uint32_t(1)); }); }), Value((W9_84790 * num(get(T6_84779, NM(302), SITE(126807))))), Value((7.0 * num(get(T6_84779, NM(302), SITE(126808)))))}; invoke(t200904, NM(120), SITE(126809), t200905, uint32_t(4)); }); });
(void)({ const Value t200910 = c2_84783; invoke(t200910, NM(121), SITE(126810), nullptr, uint32_t(0)); });
(void)({ const Value t200914 = ({ const Value t200911[] = {({ const Value t200912 = K2_84777; ({ const Value t200913[] = {G.BLACK12_3166, q2_84787, Value((0.16 * on14_84791))}; invoke(t200912, NM(556), SITE(126811), t200913, uint32_t(3)); }); })}; call(css12_84784, undefined, t200911, uint32_t(1)); }); set(c2_84783, NM(27), t200914, SITE(126812)); t200914; });
(void)({ const Value t200915 = c2_84783; ({ const Value t200916[] = {({ const Value t200917 = P15_84781; ({ const Value t200918[] = {Value(((-W9_84790) / 2.0))}; invoke(t200917, NM(477), SITE(126813), t200918, uint32_t(1)); }); }), ({ const Value t200919 = P15_84781; ({ const Value t200920[] = {Value((H7_84789 + 7.0))}; invoke(t200919, NM(560), SITE(126814), t200920, uint32_t(1)); }); }), Value((W9_84790 * num(get(T6_84779, NM(302), SITE(126815))))), Value((7.0 * num(get(T6_84779, NM(302), SITE(126816)))))}; invoke(t200915, NM(46), SITE(126817), t200916, uint32_t(4)); }); });
double k_84792 = Jmod(std::floor(num(({ double t200921 = (num(time_84786) / 7.0); add(Value(t200921), get(i_84778, NM(492), SITE(126818))); }))), 3.0); double u_84793 = Jmod((num(time_84786) / 7.0), 1.0);
if ((k_84792 == 0.0)) {
{
Value x_84794 = ({ const Value t200922[] = {Value((-10.0)), Value(10.0), Value(u_84793)}; call(G.mix3_265, undefined, t200922, uint32_t(3)); });
(void)({ const Value t200923 = P15_84781; ({ const Value t200924[] = {listed({listed({Value((num(x_84794) - 3.0)), Value((H7_84789 + 3.5))}), listed({Value((num(x_84794) - 1.0)), Value((H7_84789 + 6.2)), add(x_84794, Value(2.4)), Value((H7_84789 + 3.6))}), listed({Value((num(x_84794) - 1.0)), Value((H7_84789 + 1.0)), Value((num(x_84794) - 3.0)), Value((H7_84789 + 3.5))})}), ({ const Value t200925[] = {q22_84788, Value(on14_84791)}; call(css12_84784, undefined, t200925, uint32_t(2)); }), Value(false)}; invoke(t200923, NM(747), SITE(126819), t200924, uint32_t(3)); }); });
(void)({ const Value t200926 = P15_84781; ({ const Value t200927[] = {listed({listed({Value((num(x_84794) - 2.6)), Value((H7_84789 + 3.5))}), listed({Value((num(x_84794) - 4.6)), Value((H7_84789 + 5.2))}), listed({Value((num(x_84794) - 4.2)), Value((H7_84789 + 3.5))}), listed({Value((num(x_84794) - 4.6)), Value((H7_84789 + 1.9))})}), ({ const Value t200928[] = {q22_84788, Value(on14_84791)}; call(css12_84784, undefined, t200928, uint32_t(2)); }), Value(false)}; invoke(t200926, NM(562), SITE(126820), t200927, uint32_t(3)); }); });
(void)({ const Value t200929 = P15_84781; ({ const Value t200930[] = {add(x_84794, Value(1.2)), Value((H7_84789 + 4.0)), Value(0.3), ({ const Value t200931[] = {G.BLACK12_3166, Value(0.9)}; call(css12_84784, undefined, t200931, uint32_t(2)); })}; invoke(t200929, NM(349), SITE(126821), t200930, uint32_t(4)); }); });
{ double e_84795 = 0.0;
for (; (e_84795 < 6.0); (e_84795 = (e_84795 + 1.0))) {
{
const Value t200933 = listOf(f418(time_84786, Value(0.13), Value(e_84795), Value(53.0))); Value u2_84796 = element(t200933, 0.0); Value r5_84797 = element(t200933, 1.0);
(void)({ const Value t200934 = P15_84781; ({ const Value t200935[] = {Value(((-7.0) + (14.0 * num(({ const Value t200936[] = {Value(1.0)}; call(r5_84797, undefined, t200936, uint32_t(1)); }))))), Value((H7_84789 + (7.0 * num(u2_84796)))), Value((0.14 + (0.14 * num(({ const Value t200937[] = {Value(2.0)}; call(r5_84797, undefined, t200937, uint32_t(1)); }))))), ({ const Value t200938[] = {G.WHITE14_3164, Value((0.5 * on14_84791))}; call(css12_84784, undefined, t200938, uint32_t(2)); })}; invoke(t200934, NM(349), SITE(126822), t200935, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_84792 == 1.0)) {
{
double o_84798 = std::sin((u_84793 * M_PI));
{ double e_84799 = 0.0;
for (; (e_84799 < 8.0); (e_84799 = (e_84799 + 1.0))) {
{
double a2_84800 = ({ double t200941 = (({ double t200940 = e_84799; (t200940 * G.TAU41_3163); }) / 8.0); (t200941 + (num(time_84786) * 0.2)); });
(void)({ const Value t200942 = P15_84781; ({ const Value t200943[] = {listed({listed({Value(0.0), Value((H7_84789 + 3.5))}), listed({Value(((std::cos((a2_84800 - 0.3)) * 3.0) * o_84798)), Value(((H7_84789 + 3.5) + ((std::sin((a2_84800 - 0.3)) * 3.0) * o_84798))), Value(((std::cos(a2_84800) * 3.4) * o_84798)), Value(((H7_84789 + 3.5) + ((std::sin(a2_84800) * 3.4) * o_84798)))}), listed({Value(((std::cos((a2_84800 + 0.3)) * 3.0) * o_84798)), Value(((H7_84789 + 3.5) + ((std::sin((a2_84800 + 0.3)) * 3.0) * o_84798))), Value(0.0), Value((H7_84789 + 3.5))})}), ({ const Value t200944[] = {(truthy(double(i32(e_84799) & i32(1.0))) ? q2_84787 : q22_84788), Value(on14_84791)}; call(css12_84784, undefined, t200944, uint32_t(2)); }), Value(false)}; invoke(t200942, NM(747), SITE(126823), t200943, uint32_t(3)); }); });
}
} }
(void)({ const Value t200945 = P15_84781; ({ const Value t200946[] = {Value(0.0), Value((H7_84789 + 3.5)), Value(0.8), ({ const Value t200947[] = {get(G.NEON3_3169, NM(1107), SITE(126824)), Value(on14_84791)}; call(css12_84784, undefined, t200947, uint32_t(2)); })}; invoke(t200945, NM(349), SITE(126825), t200946, uint32_t(4)); }); });
}
} else {
{
Value t_84801 = ({ const Value t200948[] = {K2_84777, get(i_84778, NM(103), SITE(126826)), get(i_84778, NM(492), SITE(126827))}; call(G.shopAt_3218, undefined, t200948, uint32_t(3)); });
(void)({ const Value t200949 = P15_84781; ({ const Value t200950[] = {t_84801, ({ const Value t200951[] = {Value(12.0), Value((-12.0)), Value(u_84793)}; call(G.mix3_265, undefined, t200951, uint32_t(3)); }), Value((H7_84789 + 2.2)), Value(3.4), ({ const Value t200952[] = {({ const Value t200953 = K2_84777; ({ const Value t200954[] = {q2_84787, G.WHITE14_3164, Value(0.4)}; invoke(t200953, NM(556), SITE(126828), t200954, uint32_t(3)); }); }), Value(on14_84791)}; call(css12_84784, undefined, t200952, uint32_t(2)); })}; invoke(t200949, NM(39), SITE(126829), t200950, uint32_t(5)); }); });
(void)({ const Value t200955 = P15_84781; ({ const Value t200956[] = {Value(((-W9_84790) / 2.0)), Value((H7_84789 + 1.0)), Value((W9_84790 * u_84793)), Value(0.4), ({ const Value t200957[] = {q22_84788, Value(on14_84791)}; call(css12_84784, undefined, t200957, uint32_t(2)); }), Value(false)}; invoke(t200955, NM(476), SITE(126830), t200956, uint32_t(6)); }); });
}
}
}
if (less(get(T6_84779, NM(302), SITE(126831)), Value(4.0), 1)) {
{
(void)({ const Value t200958 = c2_84783; invoke(t200958, NM(119), SITE(126832), nullptr, uint32_t(0)); });
{ double e_84802 = 1.0;
for (; (e_84802 < 30.0); (e_84802 = (e_84802 + 1.0))) {
{
(void)({ const Value t200960 = c2_84783; ({ const Value t200961[] = {({ const Value t200962 = P15_84781; ({ const Value t200963[] = {Value((((-W9_84790) / 2.0) + (e_84802 * 0.5)))}; invoke(t200962, NM(477), SITE(126833), t200963, uint32_t(1)); }); }), ({ const Value t200964 = P15_84781; ({ const Value t200965[] = {Value(H7_84789)}; invoke(t200964, NM(560), SITE(126834), t200965, uint32_t(1)); }); })}; invoke(t200960, NM(326), SITE(126835), t200961, uint32_t(2)); }); });
(void)({ const Value t200966 = c2_84783; ({ const Value t200967[] = {({ const Value t200968 = P15_84781; ({ const Value t200969[] = {Value((((-W9_84790) / 2.0) + (e_84802 * 0.5)))}; invoke(t200968, NM(477), SITE(126836), t200969, uint32_t(1)); }); }), ({ const Value t200970 = P15_84781; ({ const Value t200971[] = {Value((H7_84789 + 7.0))}; invoke(t200970, NM(560), SITE(126837), t200971, uint32_t(1)); }); })}; invoke(t200966, NM(276), SITE(126838), t200967, uint32_t(2)); }); });
}
} }
(void)({ const Value t200973 = ({ const Value t200972[] = {G.BLACK12_3166, Value(0.28)}; call(css12_84784, undefined, t200972, uint32_t(2)); }); set(c2_84783, NM(289), t200973, SITE(126839)); t200973; });
(void)({ const double t200974 = 0.6; set(c2_84783, NM(290), Value(t200974), SITE(126840)); t200974; });
(void)({ const Value t200975 = c2_84783; invoke(t200975, NM(291), SITE(126841), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t200976 = c2_84783; invoke(t200976, NM(40), SITE(126842), nullptr, uint32_t(0)); });
(void)({ r4_84780; undefined; });
return undefined;
}
// PT 103260
Value w14076(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85303 = c[0]; Value i_85304 = c[1]; Value T6_85305 = c[2]; 
(void)({ const double t202378 = 0.9; set(get(K2_85303, NM(186), SITE(127855)), NM(290), Value(t202378), SITE(127856)); t202378; });
return ({ const Value t202379[] = {K2_85303, get(T6_85305, NM(477), SITE(127857)), add(({ const Value t202380 = K2_85303; ({ const Value t202381[] = {({ const Value t202382 = get(K2_85303, NM(500), SITE(127858)); ({ const Value t202383[] = {get(i_85304, NM(103), SITE(127859))}; invoke(t202382, NM(42), SITE(127860), t202383, uint32_t(1)); }); }), get(i_85304, NM(493), SITE(127861))}; invoke(t202380, NM(593), SITE(127862), t202381, uint32_t(2)); }); }), Value(2.0)), get(T6_85305, NM(302), SITE(127863)), get(T6_85305, NM(49), SITE(127864))}; call(G.pen5_3174, undefined, t202379, uint32_t(5)); });
}
// louvre 103577
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85385 = c[0]; Value P15_85386 = c[1]; Value a2_85387 = c[2]; Value b_85388 = c[3]; Value w_85389 = c[4]; Value h4_85390 = c[5]; Value col_85391 = c[6]; Value k_85392 = c[7]; Value big4_85393 = c[8]; 
(void)({ const Value t202493 = P15_85386; ({ const Value t202494[] = {a2_85387, b_85388, w_85389, h4_85390, (less(k_85392, Value(0.5), 0) ? ({ const Value t202495[] = {K2_85385, Value((num(k_85392) * 2.0))}; call(G.pane7_3173, undefined, t202495, uint32_t(2)); }) : col_85391)}; invoke(t202493, NM(476), SITE(127902), t202494, uint32_t(5)); }); });
if (less(k_85392, Value(0.5), 0)) {
{
(void)({ const Value t202496 = P15_85386; ({ const Value t202497[] = {Value((num(a2_85387) - (num(w_85389) * 0.42))), b_85388, Value((num(w_85389) * 0.42)), h4_85390, col_85391}; invoke(t202496, NM(476), SITE(127903), t202497, uint32_t(5)); }); });
(void)({ const Value t202498 = P15_85386; ({ const Value t202499[] = {add(a2_85387, w_85389), b_85388, Value((num(w_85389) * 0.42)), h4_85390, col_85391}; invoke(t202498, NM(476), SITE(127904), t202499, uint32_t(5)); }); });
}
}
if (truthy(big4_85393)) {
{
Value l_85394 = Value(array());
{ double e_85395 = 1.0;
for (; (e_85395 < 6.0); (e_85395 = (e_85395 + 1.0))) {
(void)({ const Value t202501 = l_85394; ({ const Value t202502[] = {listed({listed({add(a2_85387, Value((less(k_85392, Value(0.5), 0) ? ((-num(w_85389)) * 0.42) : 0.0))), add(b_85388, Value(((num(h4_85390) * e_85395) / 6.0)))}), listed({add(a2_85387, (less(k_85392, Value(0.5), 0) ? Value(0.0) : w_85389)), add(b_85388, Value(((num(h4_85390) * e_85395) / 6.0)))})})}; invoke(t202501, NM(2), SITE(127905), t202502, uint32_t(1)); }); });
} }
if (less(k_85392, Value(0.5), 0)) {
{ double e_85396 = 1.0;
for (; (e_85396 < 6.0); (e_85396 = (e_85396 + 1.0))) {
(void)({ const Value t202504 = l_85394; ({ const Value t202505[] = {listed({listed({add(a2_85387, w_85389), add(b_85388, Value(((num(h4_85390) * e_85396) / 6.0)))}), listed({add(a2_85387, Value((num(w_85389) * 1.42))), add(b_85388, Value(((num(h4_85390) * e_85396) / 6.0)))})})}; invoke(t202504, NM(2), SITE(127906), t202505, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t202506 = l_85394; ({ const Value t202507[] = {listed({listed({add(a2_85387, Value((num(w_85389) / 2.0))), b_85388}), listed({add(a2_85387, Value((num(w_85389) / 2.0))), add(b_85388, h4_85390)})})}; invoke(t202506, NM(2), SITE(127907), t202507, uint32_t(1)); }); });
}
(void)({ const Value t202508 = P15_85386; ({ const Value t202509[] = {l_85394, ({ const Value t202510[] = {K2_85385, Value(0.26)}; call(G.shade7_3255, undefined, t202510, uint32_t(2)); }), Value(0.6)}; invoke(t202508, NM(210), SITE(127908), t202509, uint32_t(3)); }); });
}
}
return undefined;
}
// fronts8 103902
Value w14094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85397 = c[0]; 
Value t_85398 = ({ const Value t202511 = get(K2_85397, NM(450), SITE(127909)); ({ const Value t202512[] = {Value(function(w14095, "", 1, {K2_85397}, 2))}; invoke(t202511, NM(208), SITE(127910), t202512, uint32_t(1)); }); }); Value look7_85399 = ({ const Value t202515 = t_85398; !truthy(t202515) ? t202515 : get(({ const Value t202513[] = {K2_85397, Value((num(({ Value t202514 = get(t_85398, NM(103), SITE(127911)); add(t202514, get(t_85398, NM(101), SITE(127912))); })) / 2.0))}; call(G.region_3257, undefined, t202513, uint32_t(2)); }), NM(256), SITE(127913)); });
if (equal(look7_85399, TX(53))) {
(void)f3184(K2_85397);
} else {
if (equal(look7_85399, TX(601))) {
(void)f3202(K2_85397);
} else {
(void)({ const Value t202516 = G.view5_3244; ({ const Value t202517[] = {K2_85397}; invoke(t202516, NM(1483), SITE(127914), t202517, uint32_t(1)); }); });
}
}
return undefined;
}
// berg 105079
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value X_86280 = c[0]; Value z_86281 = c[1]; Value base11_86282 = c[2]; Value k_86283 = c[3]; Value sd_86284 = c[4]; 
Value n3_86285 = ({ const Value t205079[] = {sd_86284, k_86283, X_86280, z_86281}; call(G.roll2_3297, undefined, t205079, uint32_t(4)); }); double off3_86286 = Jmax(0.0, (num(z_86281) - 45.0)); Value a2_86287 = ({ const Value t205080[] = {sd_86284, k_86283, Value((num(X_86280) / ((num(z_86281) * 0.3) + 420.0)))}; call(G.ridge4_3298, undefined, t205080, uint32_t(3)); }); Value low9_86288 = ({ Value t205082 = add(base11_86282, Value(((num(({ const Value t205081[] = {Value(off3_86286), Value(10.0), Value(260.0)}; call(G.ease_267, undefined, t205081, uint32_t(3)); })) * 9.0) * num(n3_86285)))); add(t205082, Value(((Jmin(off3_86286, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_86287)))), n3_86285))))); });
if (less(z_86281, Value(2600.0), 0)) {
return low9_86288;
}
Value cut3_86289 = ({ const Value t205083[] = {sd_86284, add(k_86283, Value(300.0)), Value((num(X_86280) / ((num(z_86281) * 0.07) + 260.0)))}; call(G.noise_269, undefined, t205083, uint32_t(3)); }); double top3_86290 = (less(z_86281, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_86288, ({ const Value t205084[] = {Value((150.0 * num(a2_86287))), Value((top3_86290 * ({ double t205089 = ({ double t205087 = (0.8 + (0.16 * num(({ const Value t205085[] = {cut3_86289, Value((-0.2)), Value(0.1)}; call(G.ease_267, undefined, t205085, uint32_t(3)); })))); (t205087 + (0.12 * num(({ const Value t205086[] = {cut3_86289, Value(0.24), Value(0.38)}; call(G.ease_267, undefined, t205086, uint32_t(3)); })))); }); (t205089 - (0.3 * num(({ const Value t205088[] = {Value((-num(cut3_86289))), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t205088, uint32_t(3)); })))); }))), ({ const Value t205090[] = {Value(std::log(num(z_86281))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_267, undefined, t205090, uint32_t(3)); })}; call(G.mix3_265, undefined, t205084, uint32_t(3)); }));
}
// X 105514
Value f14214(double a2_86323, Value K2_86313, Value i_86314, Value d_86317) { 
return ({ const Value t205143 = K2_86313; ({ const Value t205144[] = {({ Value t205145 = get(i_86314, NM(103), SITE(129469)); add(t205145, Value((num(d_86317) * a2_86323))); }), get(i_86314, NM(493), SITE(129470))}; invoke(t205143, NM(592), SITE(129471), t205144, uint32_t(2)); }); });
}
// function 105518
Value w14215(const Call& c) { (void)c;   const Value r4_86316 = c.fn->held_()[0];  Value a2_86325 = c[0]; 
return ({ const Value t205146[] = {add(a2_86325, Value(20.0))}; call(r4_86316, undefined, t205146, uint32_t(1)); });
}
// dhows 105976
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86657 = c[0]; Value i_86658 = c[1]; Value T6_86659 = c[2]; 
const Value t206240 = K2_86657; needObject(t206240); Value c2_86660 = get(t206240, NM(186), SITE(130089));
{ double j_86661 = 0.0;
for (; (j_86661 < 2.0); (j_86661 = (j_86661 + 1.0))) {
{
double v_86662 = (2.6 - (j_86661 * 0.6)); const Value t206247 = listOf(({ const Value t206242[] = {K2_86657, ({ Value t206246 = ({ Value t206245 = get(K2_86657, NM(502), SITE(130090)); add(t206245, Value((130.0 * num(({ const Value t206243 = T6_86659; ({ const Value t206244[] = {Value(91.0)}; invoke(t206243, NM(61), SITE(130091), t206244, uint32_t(1)); }); }))))); }); add(t206246, Value((j_86661 * 60.0))); }), Value(v_86662), Value(160.0), Value(14.0), Value(((j_86661 * 24.0) - 12.0))}; call(G.sail_2973, undefined, t206242, uint32_t(6)); })); Value u_86663 = element(t206247, 0.0); Value off3_86664 = element(t206247, 1.0); Value h4_86665 = element(t206247, 2.0); Value z_86666 = add(Value(({ Value t206251 = get(i_86658, NM(493), SITE(130092)); (num(t206251) * (truthy(({ Value t206249; t206249 = ({ const Value t206250 = get(K2_86657, NM(268), SITE(130093)); if (t206250.none()) goto L206248; get(t206250, NM(1455), SITE(130094)); }); L206248: t206249; })) ? 1.0 : (1.0 + (0.3 * j_86661)))); })), off3_86664); Value dir_86667 = ({ const Value t206252[] = {h4_86665, Value(0.3)}; call(G.broad_2974, undefined, t206252, uint32_t(2)); }); double m3_86668 = ({ Value t206253 = get(K2_86657, NM(116), SITE(130095)); (num(t206253) / num(add(z_86666, get(K2_86657, NM(587), SITE(130096))))); }); Value x_86669 = ({ const Value t206254 = K2_86657; ({ const Value t206255[] = {add(get(i_86658, NM(103), SITE(130097)), u_86663), z_86666}; invoke(t206254, NM(592), SITE(130098), t206255, uint32_t(2)); }); }); Value y_86670 = ({ const Value t206256 = K2_86657; ({ const Value t206257[] = {Value(0.0), z_86666}; invoke(t206256, NM(593), SITE(130099), t206257, uint32_t(2)); }); }); Value P15_86671 = ({ const Value t206258[] = {K2_86657, x_86669, y_86670, Value(m3_86668), get(T6_86659, NM(49), SITE(130100)), dir_86667}; call(G.pen5_3174, undefined, t206258, uint32_t(6)); }); Value g_86672 = get(c2_86660, NM(30), SITE(130101));
if ((less(x_86669, Value((num(get(get(K2_86657, NM(476), SITE(130102)), NM(7), SITE(130103))) - (20.0 * m3_86668))), 0) || less(x_86669, add(get(K2_86657, NM(595), SITE(130104)), Value((20.0 * m3_86668))), 1))) {
continue;
}
(void)({ const double t206259 = 0.9; set(c2_86660, NM(290), Value(t206259), SITE(130105)); t206259; });
(void)({ const Value t206260[] = {K2_86657, x_86669, y_86670, Value((16.0 * m3_86668)), Value((2.0 * m3_86668)), Value(0.24)}; call(G.mirrorOf_3231, undefined, t206260, uint32_t(6)); });
(void)({ const Value t206261 = P15_86671; ({ const Value t206262[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t206263 = T6_86659; ({ const Value t206264[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t206263, NM(559), SITE(130106), t206264, uint32_t(1)); }); })}; invoke(t206261, NM(747), SITE(130107), t206262, uint32_t(2)); }); });
(void)({ const Value t206265 = P15_86671; ({ const Value t206266[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t206267 = T6_86659; ({ const Value t206268[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t206267, NM(559), SITE(130108), t206268, uint32_t(1)); }); }), Value(1.0)}; invoke(t206265, NM(210), SITE(130109), t206266, uint32_t(3)); }); });
(void)({ const Value t206269 = P15_86671; ({ const Value t206270[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t206271 = T6_86659; ({ const Value t206272[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t206271, NM(559), SITE(130110), t206272, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_86668)))}; invoke(t206269, NM(210), SITE(130111), t206270, uint32_t(3)); }); });
(void)({ const Value t206273 = P15_86671; ({ const Value t206274[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t206275 = T6_86659; ({ const Value t206276[] = {(truthy(j_86661) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t206275, NM(559), SITE(130112), t206276, uint32_t(1)); }); })}; invoke(t206273, NM(747), SITE(130113), t206274, uint32_t(2)); }); });
{ double e_86673 = 0.0;
for (; (e_86673 < 3.0); (e_86673 = (e_86673 + 1.0))) {
(void)({ const Value t206278 = P15_86671; ({ const Value t206279[] = {Value(((-4.0) + (e_86673 * 2.6))), Value(2.3), Value(0.28), ({ const Value t206280 = T6_86659; ({ const Value t206281[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t206280, NM(559), SITE(130114), t206281, uint32_t(1)); }); }), Value(false)}; invoke(t206278, NM(349), SITE(130115), t206279, uint32_t(5)); }); });
} }
if (less(get(get(K2_86657, NM(207), SITE(130116)), NM(65), SITE(130117)), Value(0.01), 1)) {
(void)({ const Value t206282[] = {K2_86657, P15_86671, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_3289, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t206282, uint32_t(6)); });
}
(void)({ const Value t206283 = g_86672; set(c2_86660, NM(30), t206283, SITE(130118)); t206283; });
}
} }
return undefined;
}
// dhowyard 105993
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86674 = c[0]; Value i_86675 = c[1]; Value T6_86676 = c[2]; 
Value P15_86677 = ({ const Value t206284[] = {K2_86674, T6_86676, ({ const Value t206285[] = {T6_86676}; call(G.flip2_3293, undefined, t206285, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206284, uint32_t(4)); }); Value wood5_86678 = ({ const Value t206286 = T6_86676; ({ const Value t206287[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t206286, NM(559), SITE(130119), t206287, uint32_t(1)); }); }); Value rib_86679 = ({ const Value t206288 = T6_86676; ({ const Value t206289[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t206288, NM(559), SITE(130120), t206289, uint32_t(1)); }); });
(void)({ const Value t206290 = P15_86677; ({ const Value t206291[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_86678}; invoke(t206290, NM(747), SITE(130121), t206291, uint32_t(2)); }); });
(void)({ const Value t206292 = P15_86677; ({ const Value t206293[] = {({ const Value t206294 = global(NM(122), SITE(130122)); ({ const Value t206295[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14261, "", 2, {}, 2))}; invoke(t206294, NM(123), SITE(130123), t206295, uint32_t(2)); }); }), rib_86679, Value(Jmax(1.2, (0.2 * num(get(T6_86676, NM(302), SITE(130124))))))}; invoke(t206292, NM(210), SITE(130125), t206293, uint32_t(3)); }); });
(void)({ const Value t206296 = P15_86677; ({ const Value t206297[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t206298[] = {K2_86674, Value(0.24)}; call(G.shade8_3292, undefined, t206298, uint32_t(2)); }), Value(0.8)}; invoke(t206296, NM(210), SITE(130126), t206297, uint32_t(3)); }); });
(void)({ const Value t206299 = P15_86677; ({ const Value t206300[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t206301 = T6_86676; ({ const Value t206302[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t206301, NM(559), SITE(130127), t206302, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_86676, NM(302), SITE(130128))))))}; invoke(t206299, NM(210), SITE(130129), t206300, uint32_t(3)); }); });
(void)({ const Value t206303[] = {K2_86674, ({ const Value t206304[] = {K2_86674, get(i_86675, NM(492), SITE(130130))}; call(G.day10_3080, undefined, t206304, uint32_t(2)); }), Value(function(w14262, "", 0, {K2_86674, i_86675}, 2))}; call(G.show_3082, undefined, t206303, uint32_t(3)); });
(void)({ Value t206305 = add(get(i_86675, NM(103), SITE(130131)), Value(17.0)); Value t206306 = add(get(i_86675, NM(493), SITE(130132)), Value(1.0)); f2979(K2_86674, TX(2239), t206305, t206306, Value(11.0), Value(2.0), get(T6_86676, NM(559), SITE(130133)), undefined, undefined); });
(void)({ double t206307 = (num(get(i_86675, NM(103), SITE(130134))) - 15.0); Value t206308 = add(get(i_86675, NM(493), SITE(130135)), Value(1.0)); f2979(K2_86674, TX(2239), Value(t206307), t206308, Value(9.0), Value(4.0), get(T6_86676, NM(559), SITE(130136)), undefined, undefined); });
(void)({ const Value t206309 = P15_86677; ({ const Value t206310[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_86679, Value(Jmax(1.4, (0.3 * num(get(T6_86676, NM(302), SITE(130137))))))}; invoke(t206309, NM(210), SITE(130138), t206310, uint32_t(3)); }); });
return undefined;
}
// function 107893
Value w14397(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87242 = c.fn->held_()[0]; const Value K2_87244 = c.fn->held_()[1]; const Value S44_87241 = c.fn->held_()[2]; const Value mat5_87243 = c.fn->held_()[3];   
(void)({ const Value t207663 = P15_87242; ({ const Value t207664[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t207665 = K2_87244; ({ const Value t207666[] = {({ const Value t207667 = K2_87244; ({ const Value t207668[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t207669 = (num(get(K2_87244, NM(502), SITE(130944))) * 5.0); add(Value(t207669), get(S44_87241, NM(495), SITE(130945))); }))))))}; invoke(t207667, NM(556), SITE(130946), t207668, uint32_t(3)); }); }), Value(0.9)}; invoke(t207665, NM(555), SITE(130947), t207666, uint32_t(2)); }); }), Value(false)}; invoke(t207663, NM(476), SITE(130948), t207664, uint32_t(6)); }); });
{ double e_87245 = 0.0;
for (; (e_87245 < 7.0); (e_87245 = (e_87245 + 1.0))) {
(void)({ const Value t207671 = P15_87242; ({ const Value t207672[] = {listed({listed({listed({Value(((-0.7) + (e_87245 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_87245 * 0.22))), Value(1.5)})})}), ({ const Value t207673[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_87243, undefined, t207673, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S44_87241, NM(302), SITE(130949))))))}; invoke(t207671, NM(210), SITE(130950), t207672, uint32_t(3)); }); });
} }
(void)({ const Value t207674 = S44_87241; ({ const Value t207675[] = {Value(1.6), made(SHAPE(2070), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t207674, NM(505), SITE(130951), t207675, uint32_t(2)); }); });
(void)({ const Value t207676[] = {S44_87241, Value((-1.9)), Value(3.0), made(SHAPE(272), {Value(1.0)})}; call(G.sit_3357, undefined, t207676, uint32_t(4)); });
return undefined;
}
// species 108685
Value w14489(const Call& c) { (void)c;     Value r4_87545 = c[0]; 
return (less(r4_87545, Value(0.5), 0) ? listed({TX(12606), Value(7.0), Value(12.0)}) : (less(r4_87545, Value(0.7), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// ground 108720
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value d_87546 = c[0]; 
return ({ const Value t208348[] = {d_87546}; call(G.rice_3180, undefined, t208348, uint32_t(1)); });
}
// species 109009
Value w14497(const Call& c) { (void)c;     Value r4_87553 = c[0]; 
return (less(r4_87553, Value(0.4), 0) ? listed({TX(13317), Value(8.0), Value(12.0)}) : (less(r4_87553, Value(0.6), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87553, Value(0.8), 0) ? listed({TX(12606), Value(8.0), Value(14.0)}) : listed({TX(34), Value(9.0), Value(15.0)}))));
}
// seaoats 109295
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87691 = c[0]; 
Value m3_87692 = Value(array());
{ double i_87693 = 0.0;
for (; (i_87693 < 9.0); (i_87693 = (i_87693 + 1.0))) {
{
double a2_87694 = ({ double t208581 = ((-0.6) + ((1.2 * i_87693) / 8.0)); (t208581 + (0.1 * (num(({ const Value t208580[] = {s2_87691, Value(i_87693)}; call(G.hash_268, undefined, t208580, uint32_t(2)); })) - 0.5))); }); double L5_87695 = (0.5 + (0.2 * num(({ const Value t208582[] = {s2_87691, Value(i_87693), Value(2.0)}; call(G.hash_268, undefined, t208582, uint32_t(3)); })))); double x_87696 = (std::sin(a2_87694) * L5_87695); double y_87697 = (std::cos(a2_87694) * L5_87695);
(void)({ const Value t208583 = m3_87692; ({ const Value t208584[] = {listed({listed({Value(((a2_87694 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_87696 * 0.55) - 0.006)), Value((y_87697 * 0.7))}), listed({Value((x_87696 * 1.3)), Value((y_87697 * 0.86))}), listed({Value(((x_87696 * 0.55) + 0.01)), Value((y_87697 * 0.68))}), listed({Value(((a2_87694 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t208583, NM(2), SITE(131451), t208584, uint32_t(1)); }); });
if (truthy(Jmod(i_87693, 2.0))) {
{
double h4_87698 = (0.78 + (0.2 * num(({ const Value t208585[] = {s2_87691, Value(i_87693), Value(4.0)}; call(G.hash_268, undefined, t208585, uint32_t(3)); })))); double q2_87699 = (a2_87694 * 0.5);
(void)({ const Value t208586 = m3_87692; ({ const Value t208587[] = {({ const Value t208588[] = {Value((a2_87694 * 0.05)), Value(0.0), Value((q2_87699 * 0.9)), Value(h4_87698), Value(0.004)}; call(G.stick3_3184, undefined, t208588, uint32_t(5)); }), ({ const Value t208589[] = {Value(({ double t208590 = (num(s2_87691) * 3.0); (t208590 + i_87693); })), Value(((q2_87699 * 0.9) + 0.05)), Value((h4_87698 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t208589, uint32_t(7)); })}; invoke(t208586, NM(2), SITE(131452), t208587, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t208591[] = {m3_87692}; call(G.many3_3183, undefined, t208591, uint32_t(1)); });
}
// dolphins 110709
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88452 = c[0]; Value q2_88453 = c[1]; Value T6_88454 = c[2]; 
{ double j_88455 = 0.0;
for (; (j_88455 < 4.0); (j_88455 = (j_88455 + 1.0))) {
{
Value t0_88456 = ({ Value t211048 = ({ double t211047 = (num(get(K2_88452, NM(502), SITE(132881))) * 0.3); add(Value(t211047), ({ const Value t211045 = T6_88454; ({ const Value t211046[] = {Value(j_88455)}; invoke(t211045, NM(61), SITE(132882), t211046, uint32_t(1)); }); })); }); add(t211048, Value((j_88455 * 0.11))); }); double t_88457 = Jmod(num(t0_88456), 1.0); Value X_88458 = ({ Value t211051 = ({ Value t211050 = get(q2_88453, NM(103), SITE(132883)); add(t211050, element(({ const Value t211049[] = {Value((std::floor(num(t0_88456)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_3453, undefined, t211049, uint32_t(3)); }), 0.0)); }); add(t211051, Value((j_88455 * 4.0))); }); Value z_88459 = ({ Value t211052 = get(q2_88453, NM(493), SITE(132884)); add(t211052, Value((j_88455 * 3.0))); }); double m3_88460 = ({ Value t211053 = get(K2_88452, NM(116), SITE(132885)); (num(t211053) / num(add(z_88459, get(K2_88452, NM(587), SITE(132886))))); }); double u_88461 = (t_88457 / 0.34);
if ((u_88461 > 1.0)) {
{
continue;
}
}
double h4_88462 = ((std::sin((M_PI * u_88461)) * 1.5) - 0.4); double a2_88463 = (std::cos((M_PI * u_88461)) * 0.7); const Value t211054 = K2_88452; needObject(t211054); Value c2_88464 = get(t211054, NM(186), SITE(132887));
Value x_88465 = ({ const Value t211055 = K2_88452; ({ const Value t211056[] = {add(X_88458, Value((u_88461 * 4.0))), z_88459}; invoke(t211055, NM(592), SITE(132888), t211056, uint32_t(2)); }); }); Value y02_88466 = ({ const Value t211057 = K2_88452; ({ const Value t211058[] = {Value(0.0), z_88459}; invoke(t211057, NM(593), SITE(132889), t211058, uint32_t(2)); }); });
(void)({ const Value t211059 = c2_88464; invoke(t211059, NM(35), SITE(132890), nullptr, uint32_t(0)); });
(void)({ const Value t211060 = c2_88464; invoke(t211060, NM(119), SITE(132891), nullptr, uint32_t(0)); });
(void)({ const Value t211061 = c2_88464; ({ const Value t211062[] = {Value((num(x_88465) - (5.0 * m3_88460))), Value((num(y02_88466) - (5.0 * m3_88460))), Value((10.0 * m3_88460)), Value((5.0 * m3_88460))}; invoke(t211061, NM(120), SITE(132892), t211062, uint32_t(4)); }); });
(void)({ const Value t211063 = c2_88464; invoke(t211063, NM(121), SITE(132893), nullptr, uint32_t(0)); });
(void)({ const Value t211064 = c2_88464; ({ const Value t211065[] = {x_88465, Value((num(y02_88466) - (h4_88462 * m3_88460)))}; invoke(t211064, NM(187), SITE(132894), t211065, uint32_t(2)); }); });
(void)({ const Value t211066 = c2_88464; ({ const Value t211067[] = {Value((-a2_88463))}; invoke(t211066, NM(279), SITE(132895), t211067, uint32_t(1)); }); });
Value P15_88467 = ({ const Value t211068[] = {K2_88452, Value(0.0), Value(0.0), Value((m3_88460 * 1.15)), get(T6_88454, NM(190), SITE(132896))}; call(G.pen5_3174, undefined, t211068, uint32_t(5)); });
(void)({ const double t211069 = 0.8; set(c2_88464, NM(290), Value(t211069), SITE(132897)); t211069; });
(void)({ const Value t211070 = P15_88467; ({ const Value t211071[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t211072 = T6_88454; ({ const Value t211073[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t211072, NM(204), SITE(132898), t211073, uint32_t(1)); }); })}; invoke(t211070, NM(747), SITE(132899), t211071, uint32_t(2)); }); });
(void)({ const Value t211074 = c2_88464; invoke(t211074, NM(40), SITE(132900), nullptr, uint32_t(0)); });
(void)({ Value t211078 = get(K2_88452, NM(186), SITE(132904)); ({ const Value t211077 = ({ const Value t211075 = K2_88452; ({ const Value t211076[] = {G.WHITE17_3410, Value(((0.5 * num(get(get(K2_88452, NM(207), SITE(132901)), NM(576), SITE(132902)))) * (1.0 - (std::fabs((u_88461 - 0.5)) * 1.4))))}; invoke(t211075, NM(555), SITE(132903), t211076, uint32_t(2)); }); }); set(t211078, NM(27), t211077, SITE(132905)); t211077; }); });
(void)({ const Value t211079 = get(K2_88452, NM(186), SITE(132906)); ({ const Value t211080[] = {Value((num(x_88465) - (1.2 * m3_88460))), Value((num(y02_88466) - 1.0)), Value((2.4 * m3_88460)), Value(1.4)}; invoke(t211079, NM(46), SITE(132907), t211080, uint32_t(4)); }); });
}
} }
return undefined;
}
// tortoise 111037
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88730 = c[0]; Value q2_88731 = c[1]; Value T6_88732 = c[2]; 
const Value t211815 = listOf(({ const Value t211814[] = {get(K2_88730, NM(502), SITE(133432)), Value(0.06), Value(3.0)}; call(G.turn_3453, undefined, t211814, uint32_t(3)); })); Value at19_88733 = element(t211815, 0.0); Value dir_88734 = element(t211815, 1.0);
(void)({ const Value t211816 = K2_88730; ({ const Value t211817[] = {TX(1473), add(get(q2_88731, NM(103), SITE(133433)), at19_88733), get(q2_88731, NM(493), SITE(133434)), made(SHAPE(2124), {dir_88734, TX(749), Value(1.7)})}; invoke(t211816, NM(1152), SITE(133435), t211817, uint32_t(4)); }); });
return undefined;
}
// cranes 111062
Value w14676(const Call& c) { (void)c;     Value K2_88751 = c[0]; Value q2_88752 = c[1]; Value T6_88753 = c[2]; 
double n3_88754 = (2.0 + double(i32((num(({ const Value t211879 = T6_88753; ({ const Value t211880[] = {Value(1.0)}; invoke(t211879, NM(61), SITE(133469), t211880, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_88755 = 0.0;
for (; (j_88755 < n3_88754); (j_88755 = (j_88755 + 1.0))) {
(void)({ const Value t211882 = K2_88751; ({ const Value t211883[] = {TX(13439), ({ Value t211886 = ({ Value t211884 = get(q2_88752, NM(103), SITE(133470)); add(t211884, Value((j_88755 * 1.7))); }); add(t211886, Value((0.4 * std::sin(({ double t211885 = (num(get(K2_88751, NM(502), SITE(133471))) * 0.25); (t211885 + j_88755); }))))); }), ({ Value t211887 = get(q2_88752, NM(493), SITE(133472)); add(t211887, Value((0.6 * j_88755))); }), made(SHAPE(1931), {Value((less(({ const Value t211888 = T6_88753; ({ const Value t211889[] = {Value(2.0)}; invoke(t211888, NM(61), SITE(133473), t211889, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13440)})}; invoke(t211882, NM(1152), SITE(133474), t211883, uint32_t(4)); }); });
} }
if (less(({ const Value t211890 = T6_88753; ({ const Value t211891[] = {Value(5.0)}; invoke(t211890, NM(61), SITE(133475), t211891, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t211892 = K2_88751; ({ const Value t211893[] = {TX(1015), add(get(q2_88752, NM(103), SITE(133476)), Value(0.8)), Value((num(get(q2_88752, NM(493), SITE(133477))) - 0.3)), made(SHAPE(2124), {Value(1.0), TX(1620), Value(0.5)})}; invoke(t211892, NM(1152), SITE(133478), t211893, uint32_t(4)); }); });
}
return undefined;
}
// teatro 112415
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89201 = c[0]; Value i_89202 = c[1]; Value T6_89203 = c[2]; 
Value P15_89204 = ({ const Value t213066[] = {K2_89201, i_89202, T6_89203}; call(G.PT3_3485, undefined, t213066, uint32_t(3)); }); Value mat5_89205 = ({ const Value t213067[] = {K2_89201}; call(G.near6_3171, undefined, t213067, uint32_t(1)); }); const Value t213068 = K2_89201; needObject(t213068); Value L5_89206 = get(t213068, NM(207), SITE(134182)); Value q2_89207 = ({ Value t213072 = listed({({ const Value t213069[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_89205, undefined, t213069, uint32_t(1)); }), ({ const Value t213070[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_89205, undefined, t213070, uint32_t(1)); }), ({ const Value t213071[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_89205, undefined, t213071, uint32_t(1)); })}); element(t213072, Jmod(num(get(i_89202, NM(492), SITE(134183))), 3.0)); }); Value pale2_89208 = ({ const Value t213073[] = {G.CREAM5_3483}; call(mat5_89205, undefined, t213073, uint32_t(1)); }); Value on14_89209 = ({ const Value t213074[] = {get(L5_89206, NM(65), SITE(134184)), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t213074, uint32_t(3)); });
(void)({ const Value t213075 = P15_89204; ({ const Value t213076[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_89207}; invoke(t213075, NM(476), SITE(134185), t213076, uint32_t(5)); }); });
(void)({ const Value t213077 = P15_89204; ({ const Value t213078[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_89207}; invoke(t213077, NM(562), SITE(134186), t213078, uint32_t(2)); }); });
{ double e_89210 = 0.0;
for (; (e_89210 < 5.0); (e_89210 = (e_89210 + 1.0))) {
(void)({ const Value t213080 = P15_89204; ({ const Value t213081[] = {Value(((-11.4) + (e_89210 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89208, Value(false)}; invoke(t213080, NM(476), SITE(134187), t213081, uint32_t(6)); }); });
} }
{ double e_89211 = 0.0;
for (; (e_89211 < 5.0); (e_89211 = (e_89211 + 1.0))) {
(void)({ const Value t213083 = P15_89204; ({ const Value t213084[] = {Value((4.6 + (e_89211 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89208, Value(false)}; invoke(t213083, NM(476), SITE(134188), t213084, uint32_t(6)); }); });
} }
(void)({ const Value t213085 = P15_89204; ({ const Value t213086[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t213087 = K2_89201; ({ const Value t213088[] = {({ const Value t213089 = K2_89201; ({ const Value t213090[] = {({ const Value t213091 = L5_89206; ({ const Value t213092[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t213091, NM(193), SITE(134189), t213092, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_89206, NM(65), SITE(134190)))))}; invoke(t213089, NM(556), SITE(134191), t213090, uint32_t(3)); }); })}; invoke(t213087, NM(555), SITE(134192), t213088, uint32_t(1)); }); })}; invoke(t213085, NM(476), SITE(134193), t213086, uint32_t(5)); }); });
(void)({ const Value t213093 = P15_89204; ({ const Value t213094[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t213095[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_89205, undefined, t213095, uint32_t(1)); })}; invoke(t213093, NM(476), SITE(134194), t213094, uint32_t(5)); }); });
(void)({ const Value t213096 = P15_89204; ({ const Value t213097[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t213098 = K2_89201; ({ const Value t213099[] = {({ const Value t213100 = K2_89201; ({ const Value t213101[] = {({ const Value t213102 = L5_89206; ({ const Value t213103[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t213102, NM(193), SITE(134195), t213103, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on14_89209}; invoke(t213100, NM(556), SITE(134196), t213101, uint32_t(3)); }); })}; invoke(t213098, NM(555), SITE(134197), t213099, uint32_t(1)); }); })}; invoke(t213096, NM(562), SITE(134198), t213097, uint32_t(2)); }); });
(void)({ const Value t213104 = P15_89204; ({ const Value t213105[] = {({ Value t213106 = listed({TX(13457), TX(13458), TX(13459)}); element(t213106, Jmod(num(get(i_89202, NM(492), SITE(134199))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t213107[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_89205, undefined, t213107, uint32_t(1)); })}; invoke(t213104, NM(39), SITE(134200), t213105, uint32_t(5)); }); });
(void)({ const Value t213108 = P15_89204; ({ const Value t213109[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t213110[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_89205, undefined, t213110, uint32_t(1)); })}; invoke(t213108, NM(476), SITE(134201), t213109, uint32_t(5)); }); });
(void)({ const Value t213113 = ({ const Value t213111 = TX(13460); ({ const Value t213112[] = {TX(2)}; invoke(t213111, NM(20), SITE(134202), t213112, uint32_t(1)); }); }); ({ const Value t213114[] = {Value(function(w14754, "", 2, {K2_89201, P15_89204}, 2))}; invoke(t213113, NM(21), SITE(134203), t213114, uint32_t(1)); }); });
(void)({ const Value t213115[] = {K2_89201, P15_89204, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_3169, NM(1107), SITE(134204)), Value(1.4)}; call(G.tube6_3176, undefined, t213115, uint32_t(5)); });
(void)({ const Value t213116[] = {K2_89201, P15_89204, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_3169, NM(1655), SITE(134205)), Value(1.3)}; call(G.tube6_3176, undefined, t213116, uint32_t(5)); });
if (less(get(L5_89206, NM(65), SITE(134206)), Value(0.01), 1)) {
{
(void)({ const Value t213117[] = {K2_89201, ({ const Value t213118 = P15_89204; ({ const Value t213119[] = {Value(0.0)}; invoke(t213118, NM(477), SITE(134207), t213119, uint32_t(1)); }); }), ({ const Value t213120 = P15_89204; ({ const Value t213121[] = {Value(12.0)}; invoke(t213120, NM(560), SITE(134208), t213121, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89204, NM(302), SITE(134209))))), get(G.NEON3_3169, NM(1027), SITE(134210)), Value((0.3 * num(get(L5_89206, NM(65), SITE(134211)))))}; call(G.glow3_3175, undefined, t213117, uint32_t(6)); });
(void)({ const Value t213122[] = {K2_89201, P15_89204, ({ const Value t213123 = global(NM(122), SITE(134212)); ({ const Value t213124[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14755, "", 2, {}, 2))}; invoke(t213123, NM(123), SITE(134213), t213124, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(0.8)}; call(G.lampRow_3234, undefined, t213122, uint32_t(6)); });
}
}
{ double e_89216 = 0.0;
for (; (e_89216 < 4.0); (e_89216 = (e_89216 + 1.0))) {
(void)({ const Value t213126[] = {K2_89201, P15_89204, Value(({ double t213127 = (num(get(i_89202, NM(103), SITE(134214))) - 7.0); (t213127 + (e_89216 * 1.1)); })), Value(59.4), ({ Obj* t213128 = object(2); copyInto(t213128, ({ const Value t213129 = K2_89201; ({ const Value t213130[] = {({ Value t213131 = get(i_89202, NM(492), SITE(134215)); add(t213131, Value(e_89216)); })}; invoke(t213129, NM(631), SITE(134216), t213130, uint32_t(1)); }); })); t213128->put(NM(370), Value(1.0)); Value{t213128}; })}; call(G.folkAt_3491, undefined, t213126, uint32_t(5)); });
} }
return undefined;
}
// back3 113820
Value w14891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90140 = c[0]; Value z_90141 = c[1]; 
if (!equal(z_90141, Value(95.0))) {
return undefined;
}
(void)({ const Value t216041[] = {K2_90140, Value(88.0), Value(36.0), Value(function(w14892, "", 3, {K2_90140}, 2))}; call(G.each3_3546, undefined, t216041, uint32_t(4)); });
return undefined;
}
// massifAt 115355
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value w_90496 = c[0]; Value X_90497 = c[1]; 
double q2_90498 = 0.0;
for (Walk t216635(listed({X_90497, Value((num(X_90497) - 1500.0)), add(X_90497, Value(1500.0))})); t216635.next();) { Value s2_90499 = t216635.now();
{
Value t_90500 = get(({ const Value t216636[] = {w_90496, s2_90499}; call(G.chapter_3605, undefined, t216636, uint32_t(2)); }), NM(176), SITE(136206));
if (truthy(t_90500)) {
(void)(q2_90498 = ({ double t216640 = q2_90498; Jmax(t216640, ({ Value t216639 = ({ const Value t216637[] = {X_90497, Value((num(get(t_90500, NM(103), SITE(136207))) - 1500.0)), add(get(t_90500, NM(103), SITE(136208)), Value(60.0))}; call(G.ease_267, undefined, t216637, uint32_t(3)); }); (num(t216639) * num(({ const Value t216638[] = {Value((num(add(get(t_90500, NM(101), SITE(136209)), Value(1500.0))) - num(X_90497))), Value(0.0), Value(1560.0)}; call(G.ease_267, undefined, t216638, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_90498);
}
// dim3 115869
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90828 = c[0]; Value q2_90829 = c[1]; Value t217240 = c[2]; if (t217240.undef()) t217240 = Value(0.6); Value k_90830 = t217240; 
return (truthy(get(B14_90828, NM(126), SITE(136487))) ? ({ const Value t217241[] = {({ const Value t217242 = q2_90829; ({ const Value t217243[] = {Value(function(w15081, "", 1, {k_90830}, 2))}; invoke(t217242, NM(16), SITE(136486), t217243, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217241, uint32_t(1)); }) : q2_90829);
}
// tramsAt 116702
Value w15177(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91254 = c[0]; Value z_91255 = c[1]; Value time_91256 = c[2]; 
Value a2_91257 = ({ const Value t218291 = Q6_91254; ({ const Value t218292[] = {z_91255}; invoke(t218291, NM(60), SITE(137064), t218292, uint32_t(1)); }); }); Value b_91258 = ({ const Value t218293 = Q6_91254; ({ const Value t218294[] = {z_91255}; invoke(t218293, NM(129), SITE(137065), t218294, uint32_t(1)); }); }); double T6_91259 = Jmax(900.0, ((num(b_91258) - num(a2_91257)) + 80.0)); double n3_91260 = Jmax(1.0, Jround((T6_91259 / 700.0))); Value l_91261 = Value(array());
{ double j_91262 = 0.0;
for (; (j_91262 < 2.0); (j_91262 = (j_91262 + 1.0))) {
{ double i_91263 = 0.0;
for (; (i_91263 < n3_91260); (i_91263 = (i_91263 + 1.0))) {
{
double u_91264 = (num(({ const Value t218297[] = {({ Value t218299 = ({ Value t218298 = add(time_91256, Value(((j_91262 * T6_91259) / 21.0))); add(t218298, Value(Jmod(num(get(Q6_91254, NM(492), SITE(137066))), 60.0))); }); add(t218299, Value((((i_91263 * T6_91259) / n3_91260) / 10.5))); }), Value(10.5), Value(T6_91259)}; call(G.flow_3683, undefined, t218297, uint32_t(3)); })) - 40.0);
(void)({ const Value t218300 = l_91261; ({ const Value t218301[] = {made(SHAPE(2171), {(truthy(j_91262) ? Value((num(b_91258) - u_91264)) : add(a2_91257, Value(u_91264))), Value((truthy(j_91262) ? (-1.0) : 1.0)), Value(j_91262)})}; invoke(t218300, NM(2), SITE(137067), t218301, uint32_t(1)); }); });
}
} }
} }
return l_91261;
}
// mixc 119491
Value w15292(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91625 = c[0]; Value b_91626 = c[1]; Value t_91627 = c[2]; 
return listed({({ const Value t219019[] = {element(a2_91625, 0.0), element(b_91626, 0.0), t_91627}; call(G.mix3_265, undefined, t219019, uint32_t(3)); }), ({ const Value t219020[] = {element(a2_91625, 1.0), element(b_91626, 1.0), t_91627}; call(G.mix3_265, undefined, t219020, uint32_t(3)); }), ({ const Value t219021[] = {element(a2_91625, 2.0), element(b_91626, 2.0), t_91627}; call(G.mix3_265, undefined, t219021, uint32_t(3)); })});
}
// function 119611
Value w15310(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91657 = c.fn->held_()[0]; const Value L5_91661 = c.fn->held_()[1]; const Value c2_91660 = c.fn->held_()[2]; const Value X_91663 = c.fn->held_()[3]; const double R6_91665 = num(c.fn->held_()[4]); const Value y_91667 = c.fn->held_()[5]; const double H7_91666 = num(c.fn->held_()[6]);  Value d_91692 = c[0]; Value share9_91693 = c[1]; 
(void)({ const Value t219144 = ({ const Value t219142 = K2_91657; ({ const Value t219143[] = {G.WHITE22_3785, Value(((0.7 * num(get(L5_91661, NM(585), SITE(137570)))) * num(share9_91693)))}; invoke(t219142, NM(555), SITE(137571), t219143, uint32_t(2)); }); }); set(c2_91660, NM(289), t219144, SITE(137572)); t219144; });
(void)({ const double t219145 = 2.0; set(c2_91660, NM(290), Value(t219145), SITE(137573)); t219145; });
(void)({ const Value t219146 = c2_91660; invoke(t219146, NM(119), SITE(137574), nullptr, uint32_t(0)); });
double a0_91694 = (less(d_91692, Value(0.0), 1) ? 0.5 : 2.2);
{ double e_91695 = 0.0;
for (; (e_91695 <= 8.0); (e_91695 = (e_91695 + 1.0))) {
{
double u_91696 = (a0_91694 + ((e_91695 / 8.0) * 0.45));
(void)({ const Value t219148 = c2_91660; ({ const Value t219149[] = {add(X_91663, Value(((std::cos(u_91696) * R6_91665) * 0.93))), Value((num(y_91667) - ((Jpow(std::sin(u_91696), 0.86) * H7_91666) * 0.93)))}; invoke(t219148, NM(276), SITE(137575), t219149, uint32_t(2)); }); });
}
} }
(void)({ const Value t219150 = c2_91660; invoke(t219150, NM(291), SITE(137576), nullptr, uint32_t(0)); });
return undefined;
}
// function 120293
Value w15362(const Call& c) { (void)c;   const Value up6_92069 = c.fn->held_()[0]; const Value u_92074 = c.fn->held_()[1];  const Value t220432 = listOf(c[0]); Value x_92075 = element(t220432, 0.0); Value y_92076 = element(t220432, 1.0); Value i_92077 = c[1]; 
return listed({x_92075, add(y_92076, Value(((num(element(element(up6_92069, i_92077), 1.0)) - num(y_92076)) * num(u_92074))))});
}
// function 120885
Value w15394(const Call& c) { (void)c;   const double x_92198 = num(c.fn->held_()[0]); const double w_92200 = num(c.fn->held_()[1]); const double y_92199 = num(c.fn->held_()[2]); const double h4_92201 = num(c.fn->held_()[3]); const double k_92202 = num(c.fn->held_()[4]);  Value u_92203 = c[0]; 
return listed({listed({Value((x_92198 + (num(u_92203) * w_92200))), Value(((y_92199 - h4_92201) - ((num(u_92203) * k_92202) * 0.5)))}), listed({Value((x_92198 + (num(u_92203) * w_92200))), Value(((y_92199 + h4_92201) - ((num(u_92203) * k_92202) * 0.5)))})});
}
// bouldertrack 121268
Value w15429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92472 = c[0]; Value q2_92473 = c[1]; Value T6_92474 = c[2]; 
const Value t221404 = K2_92472; needObject(t221404); Value c2_92475 = get(t221404, NM(186), SITE(138938)); Value z_92476 = get(q2_92473, NM(493), SITE(138939));
(void)({ const Value t221405 = c2_92475; invoke(t221405, NM(119), SITE(138940), nullptr, uint32_t(0)); });
{ double e_92477 = 0.0;
for (; (e_92477 <= 15.0); (e_92477 = (e_92477 + 1.0))) {
{
double u_92478 = (e_92477 / 15.0); double X_92479 = (num(get(q2_92473, NM(103), SITE(138941))) - (26.0 * u_92478)); Value zz_92480 = add(z_92476, Value((50.0 * Jpow(u_92478, 1.3)))); Value x_92481 = ({ const Value t221407 = K2_92472; ({ const Value t221408[] = {Value(X_92479), zz_92480}; invoke(t221407, NM(592), SITE(138942), t221408, uint32_t(2)); }); }); Value y_92482 = ({ const Value t221409 = K2_92472; ({ const Value t221410[] = {({ const Value t221411 = get(K2_92472, NM(104), SITE(138943)); ({ const Value t221412[] = {Value(X_92479), zz_92480}; invoke(t221411, NM(81), SITE(138944), t221412, uint32_t(2)); }); }), zz_92480}; invoke(t221409, NM(593), SITE(138945), t221410, uint32_t(2)); }); });
(void)({ const Value t221413 = c2_92475; const Value t221414 = element(t221413, (truthy(e_92477) ? TX(257) : TX(258))); ({ const Value t221415[] = {x_92481, add(y_92482, Value(double(i32(e_92477) & i32(1.0))))}; call(t221414, t221413, t221415, uint32_t(2)); }); });
}
} }
(void)({ const Value t221418 = ({ const Value t221416 = K2_92472; ({ const Value t221417[] = {G.BLACK20_3829, Value((0.34 + (0.2 * num(get(get(K2_92472, NM(207), SITE(138946)), NM(576), SITE(138947))))))}; invoke(t221416, NM(555), SITE(138948), t221417, uint32_t(2)); }); }); set(c2_92475, NM(289), t221418, SITE(138949)); t221418; });
(void)({ const double t221419 = Jmax(1.4, (0.5 * num(get(T6_92474, NM(302), SITE(138950))))); set(c2_92475, NM(290), Value(t221419), SITE(138951)); t221419; });
(void)({ Value t221421; t221421 = ({ const Value t221422 = c2_92475; const Value t221423 = get(t221422, NM(445), SITE(138952)); if (t221423.none()) goto L221420; ({ const Value t221424[] = {listed({Value(3.0), Value(1.6)})}; call(t221423, t221422, t221424, uint32_t(1)); }); }); L221420: t221421; });
(void)({ const Value t221425 = c2_92475; invoke(t221425, NM(291), SITE(138953), nullptr, uint32_t(0)); });
(void)({ Value t221427; t221427 = ({ const Value t221428 = c2_92475; const Value t221429 = get(t221428, NM(445), SITE(138954)); if (t221429.none()) goto L221426; ({ const Value t221430[] = {Value(array())}; call(t221429, t221428, t221430, uint32_t(1)); }); }); L221426: t221427; });
(void)({ const Value t221431 = T6_92474; ({ const Value t221432[] = {get(T6_92474, NM(7), SITE(138955)), get(T6_92474, NM(8), SITE(138956)), Value(2.6)}; invoke(t221431, NM(239), SITE(138957), t221432, uint32_t(3)); }); });
(void)({ Value t221438 = get(T6_92474, NM(7), SITE(138958)); double t221439 = ({ Value t221433 = get(T6_92474, NM(8), SITE(138959)); (num(t221433) - (1.7 * num(get(T6_92474, NM(302), SITE(138960))))); }); double t221440 = (2.2 * num(get(T6_92474, NM(302), SITE(138961)))); Value t221441 = get(q2_92473, NM(495), SITE(138962)); Value t221442 = ({ const Value t221434 = K2_92472; ({ const Value t221435[] = {({ const Value t221436 = get(K2_92472, NM(207), SITE(138963)); ({ const Value t221437[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t221436, NM(193), SITE(138964), t221437, uint32_t(1)); }); }), get(get(K2_92472, NM(207), SITE(138965)), NM(104), SITE(138966)), Value(0.2)}; invoke(t221434, NM(556), SITE(138967), t221435, uint32_t(3)); }); }); f3726(K2_92472, t221438, t221439, t221440, t221441, 0.0, t221442, get(T6_92474, NM(190), SITE(138968))); });
return undefined;
}
// JF 121714
Value w15458(const Call& c) { (void)c;     Value px3_92587 = c[0]; Value t221627 = c[1]; if (t221627.undef()) t221627 = Value(700.0); Value w_92588 = t221627; 
return glue({w_92588, TX(67), Value(Jmax(1.0, (Jround((num(px3_92587) * 2.0)) / 2.0))), TX(13654)});
}
// matsu 121968
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92848 = c[0]; 
double b_92849 = ((num(({ const Value t222086[] = {s2_92848, Value(1.0)}; call(G.hash_268, undefined, t222086, uint32_t(2)); })) - 0.5) * 0.5); Value m3_92851 = Value(array()); Value bark2_92852 = Value(array());
{ double i_92856 = 0.0;
for (; (i_92856 <= 8.0); (i_92856 = (i_92856 + 1.0))) {
(void)({ const Value t222088 = bark2_92852; ({ const Value t222089[] = {listed({Value(({ double t222090 = f15513(((i_92856 / 8.0) * 0.86), b_92849, s2_92848); (t222090 - (0.03 * (1.0 - (i_92856 / 11.0)))); })), Value(((i_92856 / 8.0) * 0.86))})}; invoke(t222088, NM(2), SITE(139278), t222089, uint32_t(1)); }); });
} }
{ double i_92857 = 8.0;
for (; (i_92857 >= 0.0); (i_92857 = (i_92857 - 1.0))) {
(void)({ const Value t222092 = bark2_92852; ({ const Value t222093[] = {listed({Value(({ double t222094 = f15513(((i_92857 / 8.0) * 0.86), b_92849, s2_92848); (t222094 + (0.03 * (1.0 - (i_92857 / 11.0)))); })), Value(((i_92857 / 8.0) * 0.86))})}; invoke(t222092, NM(2), SITE(139279), t222093, uint32_t(1)); }); });
} }
(void)({ const Value t222095 = m3_92851; ({ const Value t222096[] = {bark2_92852}; invoke(t222095, NM(2), SITE(139280), t222096, uint32_t(1)); }); });
double n3_92853 = 6.0;
{ double i_92858 = 0.0;
for (; (i_92858 < n3_92853); (i_92858 = (i_92858 + 1.0))) {
{
double u_92859 = (0.4 + ((0.56 * i_92858) / (n3_92853 - 1.0))); double d_92860 = (truthy(double(i32(i_92858) & i32(1.0))) ? 1.0 : (-1.0)); double w_92861 = ((0.27 * (1.15 - u_92859)) + 0.1); double x_92862 = ({ double t222098 = f15513((u_92859 * 0.86), b_92849, s2_92848); (t222098 + (((d_92860 * w_92861) * 0.72) * ((i_92858 == (n3_92853 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t222099 = m3_92851; ({ const Value t222100[] = {({ const Value t222101[] = {Value(f15513((u_92859 * 0.8), b_92849, s2_92848)), Value((u_92859 * 0.8)), Value(x_92862), Value((u_92859 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_3184, undefined, t222101, uint32_t(6)); }), ({ const Value t222102[] = {Value(({ double t222103 = (num(s2_92848) * 11.0); (t222103 + i_92858); })), Value(x_92862), Value((u_92859 * 0.97)), Value(w_92861), Value((0.05 + (0.016 * num(({ const Value t222104[] = {s2_92848, Value(i_92858)}; call(G.hash_268, undefined, t222104, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_3187, undefined, t222102, uint32_t(7)); }), ({ const Value t222105[] = {Value(({ double t222106 = (num(s2_92848) * 5.0); (t222106 + i_92858); })), Value((x_92862 + ((d_92860 * w_92861) * 0.2))), Value(((u_92859 * 0.97) + 0.035)), Value((w_92861 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_3187, undefined, t222105, uint32_t(7)); })}; invoke(t222099, NM(2), SITE(139281), t222100, uint32_t(3)); }); });
}
} }
Value g_92854 = ({ const Value t222107[] = {m3_92851}; call(G.many3_3183, undefined, t222107, uint32_t(1)); });
(void)({ const Value t222108 = bark2_92852; set(g_92854, NM(52), t222108, SITE(139282)); t222108; });
(void)({ const double t222109 = 20.0; set(g_92854, NM(56), Value(t222109), SITE(139283)); t222109; });
(void)({ const Value t222110 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f15513(0.3, b_92849, s2_92848) - 0.02)), Value(0.3)}), listed({Value((f15513(0.4, b_92849, s2_92848) - 0.34)), Value(0.42)}), listed({Value((f15513(0.6, b_92849, s2_92848) - 0.1)), Value(0.56)}), listed({Value((f15513(0.6, b_92849, s2_92848) - 0.26)), Value(0.68)}), listed({Value((f15513(0.8, b_92849, s2_92848) - 0.2)), Value(0.88)}), listed({Value(f15513(0.86, b_92849, s2_92848)), Value(1.0)}), listed({Value((f15513(0.8, b_92849, s2_92848) + 0.22)), Value(0.86)}), listed({Value((f15513(0.7, b_92849, s2_92848) + 0.06)), Value(0.72)}), listed({Value((f15513(0.6, b_92849, s2_92848) + 0.32)), Value(0.6)}), listed({Value((f15513(0.4, b_92849, s2_92848) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_92854, NM(57), t222110, SITE(139284)); t222110; });
return g_92854;
}
// at19 122134
Value w15536(const Call& c) { (void)c;   const Value P15_92986 = c.fn->held_()[0]; const Value a2_92987 = c.fn->held_()[1]; const Value h4_92988 = c.fn->held_()[2]; const Value w_92993 = c.fn->held_()[3]; const Value y02_92992 = c.fn->held_()[4];  const Value t222336 = listOf(c[0]); Value x_93000 = element(t222336, 0.0); Value y_93001 = element(t222336, 1.0); 
return listed({({ const Value t222337 = P15_92986; ({ const Value t222338[] = {add(a2_92987, Value(((num(x_93000) * num(h4_92988)) * num(w_92993))))}; invoke(t222337, NM(477), SITE(139349), t222338, uint32_t(1)); }); }), ({ const Value t222339 = P15_92986; ({ const Value t222340[] = {add(y02_92992, Value((num(y_93001) * num(h4_92988))))}; invoke(t222339, NM(560), SITE(139350), t222340, uint32_t(1)); }); })});
}
// turnOf2 122619
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value l_93067 = c[0]; Value s2_93068 = c[1]; 
return element(l_93067, ({ const Value t222484[] = {Value((std::floor(num(s2_93068)) + std::floor((num(s2_93068) / 4.0)))), lengthOf(l_93067, SITE(139425))}; call(G.mod2_3958, undefined, t222484, uint32_t(2)); }));
}
// function 123299
Value w15582(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93231 = c.fn->held_()[0]; const Value P15_93232 = c.fn->held_()[1]; const Value G22_93235 = c.fn->held_()[2]; const double n3_93237 = num(c.fn->held_()[3]); const Value X_93236 = c.fn->held_()[4]; const Value r4_93233 = c.fn->held_()[5];   
return ({ const Value t222690[] = {K2_93231, P15_93232, Value(0.0), Value((num(G22_93235) * 0.48)), Value((n3_93237 + 1.0)), X_93236, made(SHAPE(2207), {Value((7.0 + double(i32((num(({ const Value t222691[] = {Value(3.0)}; call(r4_93233, undefined, t222691, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3982, undefined, t222690, uint32_t(7)); });
}
// walkers 126453
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94556 = c[0]; Value q2_94557 = c[1]; Value T6_94558 = c[2]; 
double n3_94559 = (2.0 + double(i32((num(({ const Value t226224 = T6_94558; ({ const Value t226225[] = {Value(3.0)}; invoke(t226224, NM(61), SITE(141392), t226225, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94560 = 0.0;
for (; (j_94560 < n3_94559); (j_94560 = (j_94560 + 1.0))) {
{
double s2_94561 = ({ double t226227 = (num(get(q2_94557, NM(495), SITE(141393))) * 5.0); (t226227 + j_94560); }); double dir_94562 = (less(({ const Value t226228[] = {Value(s2_94561), Value(1.0)}; call(G.hash_268, undefined, t226228, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226232 = listOf(({ const Value t226229[] = {get(K2_94556, NM(502), SITE(141394)), Value((0.95 + (0.35 * num(({ const Value t226230[] = {Value(s2_94561), Value(2.0)}; call(G.hash_268, undefined, t226230, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t226231[] = {Value(s2_94561), Value(3.0)}; call(G.hash_268, undefined, t226231, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3955, undefined, t226229, uint32_t(5)); })); Value u_94563 = element(t226232, 0.0); Value a2_94564 = element(t226232, 1.0); Value g_94565 = get(get(K2_94556, NM(186), SITE(141395)), NM(30), SITE(141396));
if (less(a2_94564, Value(0.02), 0)) {
continue;
}
(void)({ Value t226234 = get(K2_94556, NM(186), SITE(141397)); ({ const double t226233 = (num(g_94565) * num(a2_94564)); set(t226234, NM(30), Value(t226233), SITE(141398)); t226233; }); });
(void)({ const Value t226235 = K2_94556; ({ const Value t226236[] = {({ Value t226237 = get(q2_94557, NM(103), SITE(141399)); add(t226237, Value((dir_94562 * num(u_94563)))); }), Value((num(({ Value t226239 = get(q2_94557, NM(493), SITE(141400)); add(t226239, Value((0.5 * num(({ const Value t226238[] = {Value(s2_94561), Value(4.0)}; call(G.hash_268, undefined, t226238, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t226240 = object(4); copyInto(t226240, ({ const Value t226241 = K2_94556; ({ const Value t226242[] = {Value(s2_94561)}; invoke(t226241, NM(631), SITE(141401), t226242, uint32_t(1)); }); })); t226240->put(NM(370), Value(dir_94562)); t226240->put(NM(496), ({ const Value t226243[] = {u_94563}; call(G.step3_4056, undefined, t226243, uint32_t(1)); })); t226240->put(NM(84), element(listed({({ 0.0; undefined; }), TX(511), ({ 0.0; undefined; }), TX(1074)}), double(i32(s2_94561) & i32(3.0)))); Value{t226240}; })}; invoke(t226235, NM(505), SITE(141402), t226236, uint32_t(3)); }); });
(void)({ const Value t226244 = g_94565; set(get(K2_94556, NM(186), SITE(141403)), NM(30), t226244, SITE(141404)); t226244; });
}
} }
return undefined;
}
// aside 128521
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value p_95455 = c[0]; Value o_95456 = c[1]; 
return (truthy(get(p_95455, NM(1855), SITE(142652))) ? ({ const Value t228459[] = {p_95455, o_95456}; call(G.lay3_4147, undefined, t228459, uint32_t(2)); }) : listed({Value((num(get(p_95455, NM(186), SITE(142650))) * num(o_95456))), Value((num(get(p_95455, NM(126), SITE(142651))) * num(o_95456)))}));
}
// tools 128605
Value w15973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95508 = c[0]; Value f3_95509 = c[1]; Value t228529 = c[2]; if (t228529.undef()) t228529 = Value(900.0); Value w_95510 = t228529; Value t228530 = c[3]; if (t228530.undef()) t228530 = Value(3.0); Value scale_95511 = t228530; 
(void)({ const Value t228531 = get(self, NM(256), SITE(142713)); invoke(t228531, NM(35), SITE(142714), nullptr, uint32_t(0)); });
{ Finally fin_228532([&] {
(void)({ const Value t228533 = get(self, NM(256), SITE(142715)); invoke(t228533, NM(40), SITE(142716), nullptr, uint32_t(0)); });
});
{
return ({ const Value t228534 = self; ({ const Value t228535[] = {get(self, NM(256), SITE(142717)), w_95510, Value(300.0), made(SHAPE(2234), {s2_95508, scale_95511}), f3_95509}; invoke(t228534, NM(2040), SITE(142718), t228535, uint32_t(5)); }); });
}
}
}
// function 128870
Value w16008(const Call& c) { (void)c;   const Value id_95681 = c.fn->held_()[0]; const Value v_95682 = c.fn->held_()[1];   
return made(SHAPE(410), {id_95681, v_95682});
}
// dim5 129509
Value w16038(const Call& c) { (void)c;     Value c2_95764 = c[0]; Value k_95765 = c[1]; 
return listed({Value((num(element(c2_95764, 0.0)) * num(k_95765))), Value((num(element(c2_95764, 1.0)) * num(k_95765))), Value((num(element(c2_95764, 2.0)) * num(k_95765)))});
}
// front5 131807
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value w_96748 = c[0]; Value X_96749 = c[1]; 
for (Walk t230266(({ const Value t230267[] = {w_96748, X_96749}; call(G.near10_4342, undefined, t230267, uint32_t(2)); })); t230266.next();) { Value t_96750 = t230266.now();
{
double e_96751 = ({ double t230268 = (num(X_96749) - num(get(t_96750, NM(103), SITE(143856)))); Jmin(t230268, (num(get(t_96750, NM(101), SITE(143857))) - num(X_96749))); });
if (((e_96751 < 0.0) && (e_96751 >= ((-G.RUN3_4334) - 0.01)))) {
return Value(e_96751);
}
}
}
return null;
}
// sock 132866
Value w16249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96988 = c[0]; Value d_96989 = c[1]; 
(void)({ const Value t230700 = self; ({ const Value t230701[] = {X_96988, d_96989}; invoke(t230700, NM(81), SITE(144106), t230701, uint32_t(2)); }); });
(void)({ const Value t230702 = self; ({ const Value t230703[] = {X_96988, d_96989, Value(0.0), Value(6.0), Value(0.1), get(G.C2_4379, NM(613), SITE(144107))}; invoke(t230702, NM(725), SITE(144108), t230703, uint32_t(6)); }); });
{ double i_96990 = 0.0;
for (; (i_96990 < 5.0); (i_96990 = (i_96990 + 1.0))) {
{
Value a2_96991 = add(X_96988, Value((i_96990 * 0.62))); Value b_96992 = add(a2_96991, Value(0.62)); double r0_96993 = (0.42 - (i_96990 * 0.05)); double r12_96994 = (r0_96993 - 0.05); double y_96995 = (5.75 - (i_96990 * 0.1));
(void)({ const Value t230705 = self; ({ const Value t230706[] = {listed({listed({a2_96991, Value((y_96995 - r0_96993)), d_96989}), listed({b_96992, Value(((y_96995 - 0.1) - r12_96994)), d_96989}), listed({b_96992, Value(((y_96995 - 0.1) + r12_96994)), d_96989}), listed({a2_96991, Value((y_96995 + r0_96993)), d_96989})}), (truthy(double(i32(i_96990) & i32(1.0))) ? get(G.C2_4379, NM(613), SITE(144109)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t230705, NM(169), SITE(144110), t230706, uint32_t(2)); }); });
}
} }
return undefined;
}
// P15 133089
Value f16273(double t_97191, double q2_97192, Value y_97193, Value X_97178, Value d_97179) { 
return listed({add(X_97178, Value((std::cos(t_97191) * q2_97192))), y_97193, add(d_97179, Value((std::sin(t_97191) * q2_97192)))});
}
// florida 135511
Value w16415(const Call& c) { Globals& G = *now_; (void)c;     Value R6_97983 = c[0]; 
return ({ Arr* t233206 = array(2); spread(t233206, (truthy(get(R6_97983, NM(3329), SITE(145351))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t233206, (truthy(get(R6_97983, NM(1695), SITE(145352))) ? G.FARS_4459 : Value(array()))); Value{t233206}; });
}
// function 136071
Value w16519(const Call& c) { (void)c;   const Value fine2_98421 = c.fn->held_()[0];  Value f3_98461 = c[0]; 
return f16506(f3_98461, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98421);
}
// function 136247
Value w16556(const Call& c) { (void)c;     Value f3_98705 = c[0]; 
return add(get(f3_98705, NM(1788), SITE(146160)), Value(0.5));
}
// v 137035
Value w16733(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99598 = c.fn->held_()[0];  Value h4_99609 = c[0]; 
return Value(({ Value t235690 = ({ Value t235689 = get(d_99598, NM(8), SITE(147125)); add(t235689, Value(({ double t235688 = (num(element(get(d_99598, NM(476), SITE(147126)), 3.0)) - num(h4_99609)); (t235688 * num(get(d_99598, NM(806), SITE(147127)))); }))); }); (num(t235690) / num(get(self, NM(3437), SITE(147128)))); }));
}
// stands5 139337
Value w16846(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_99977 = c[0]; Value side8_99978 = c[1]; Value t236542 = c[2]; if (t236542.undef()) t236542 = Value(object()); Value o_99979 = t236542; 
return ({ Obj* t236543 = object(6); copyInto(t236543, q2_99977); t236543->put(NM(477), ({ Value t236544 = get(self, NM(81), SITE(147693)); add(t236544, element(get(q2_99977, NM(103), SITE(147694)), 0.0)); })); t236543->put(NM(171), (less(side8_99978, Value(0.0), 1) ? ({ double t236545 = G.ER_4587; add(Value(t236545), element(get(q2_99977, NM(103), SITE(147695)), 1.0)); }) : Value(({ double t236546 = G.EL_4586; (t236546 - num(element(get(q2_99977, NM(103), SITE(147696)), 1.0))); })))); t236543->put(NM(1127), Value((-num(side8_99978)))); copyInto(t236543, o_99979); t236543->put(NM(80), ({ const Value t236547 = get(q2_99977, NM(80), SITE(147697)); !t236547.none() ? t236547 : get(o_99979, NM(80), SITE(147698)); })); Value{t236543}; });
}
// function 139339
Value w16847(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_99975 = c.fn->held_()[0]; const Value l_99973 = c.fn->held_()[1];  Value q2_99980 = c[0]; Value i_99981 = c[1]; 
Value m3_99982 = ({ const Value t236548 = self; ({ const Value t236549[] = {q2_99980}; invoke(t236548, NM(159), SITE(147699), t236549, uint32_t(1)); }); }); bool moves_99983 = (less(m3_99982, Value(0.0), 1) && less(m3_99982, Value(G.WAY4_4595), 0));
double u_99984 = (1.0 - ({ Value t236553 = ({ const Value t236550[] = {m3_99982, Value(0.2), Value((G.OUT4_4589 - 0.5))}; call(G.ease_267, undefined, t236550, uint32_t(3)); }); (num(t236553) * (1.0 - num(({ const Value t236551[] = {m3_99982, Value((({ double t236552 = G.WAY4_4595; (t236552 - G.OUT4_4589); }) + 0.5)), Value((G.WAY4_4595 - 0.2))}; call(G.ease_267, undefined, t236551, uint32_t(3)); })))); })); Value sd_99985 = (less(m3_99982, Value((G.WAY4_4595 / 2.0)), 0) ? get(A3_99975, NM(123), SITE(147700)) : Value((-num(get(A3_99975, NM(123), SITE(147701)))))); Value so_99986 = (less(sd_99985, Value(0.0), 1) ? ({ double t236554 = G.ER_4587; add(Value(t236554), element(get(q2_99980, NM(103), SITE(147702)), 1.0)); }) : Value(({ double t236555 = G.EL_4586; (t236555 - num(element(get(q2_99980, NM(103), SITE(147703)), 1.0))); })));
(void)({ const Value t236556 = l_99973; ({ const Value t236557[] = {({ Obj* t236558 = object(8); copyInto(t236558, q2_99980); t236558->put(NM(80), ({ const Value t236559 = get(q2_99980, NM(80), SITE(147704)); !t236559.none() ? t236559 : i_99981; })); t236558->put(NM(477), ({ const Value t236560[] = {Value(({ double t236564 = ({ Value t236563 = ({ Value t236562 = get(self, NM(81), SITE(147705)); add(t236562, ({ const Value t236561 = get(q2_99980, NM(557), SITE(147706)); truthy(t236561) ? t236561 : Value(0.0); })); }); (num(t236563) - (num(i_99981) * 0.5)); }); (t236564 + (num(m3_99982) * 0.06)); })), ({ Value t236565 = get(self, NM(81), SITE(147707)); add(t236565, element(get(q2_99980, NM(103), SITE(147708)), 0.0)); }), Value(u_99984)}; call(G.mix3_265, undefined, t236560, uint32_t(3)); })); t236558->put(NM(171), ({ const Value t236566[] = {({ const Value t236567 = self; ({ const Value t236568[] = {q2_99980}; invoke(t236567, NM(2221), SITE(147709), t236568, uint32_t(1)); }); }), so_99986, Value(u_99984)}; call(G.mix3_265, undefined, t236566, uint32_t(3)); })); t236558->put(NM(1127), Value((-num(get(A3_99975, NM(123), SITE(147710)))))); t236558->put(NM(496), (moves_99983 ? Value((({ double t236570 = (num(m3_99982) * 2.0); (t236570 / num(({ const Value t236569[] = {get(q2_99980, NM(152), SITE(147711))}; call(G.stride_4596, undefined, t236569, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t236558->put(NM(617), Value((({ Value t236571 = get(q2_99980, NM(296), SITE(147712)); (num(t236571) * (1.0 + (0.35 * num(get(A3_99975, NM(1224), SITE(147713)))))); }) > 2.4))); t236558->put(NM(96), get(q2_99980, NM(3453), SITE(147714))); Value{t236558}; })}; invoke(t236556, NM(2), SITE(147715), t236557, uint32_t(1)); }); });
return undefined;
}
// boards10 139774
Value w16852(const Call& c) { (void)c;     Value m3_99995 = c[0]; Value a2_99996 = c[1]; Value b_99997 = c[2]; 
Value l_99998 = Value(array());
{ double X_99999 = 100.0;
for (; ({ double t236587 = X_99999; (t236587 < (num(get(m3_99995, NM(1852), SITE(147734))) - 20.0)); }); (void)(X_99999 = (X_99999 + 100.0))) {
(void)({ const Value t236588 = l_99998; ({ const Value t236589[] = {listed({Value(X_99999), add(Value(X_99999), TX(1964)), Value(0.0)})}; invoke(t236588, NM(2), SITE(147735), t236589, uint32_t(1)); }); });
} }
for (Walk t236590(listed({Value(100.0), Value(50.0)})); t236590.next();) { Value q2_100000 = t236590.now();
if (({ double t236591 = (num(get(m3_99995, NM(101), SITE(147736))) - num(q2_100000)); less(Value(t236591), add(get(m3_99995, NM(1852), SITE(147737)), Value(20.0)), 1); })) {
(void)({ const Value t236592 = l_99998; ({ const Value t236593[] = {listed({Value((num(get(m3_99995, NM(101), SITE(147738))) - num(q2_100000))), add(q2_100000, TX(1964)), Value(1.0)})}; invoke(t236592, NM(2), SITE(147739), t236593, uint32_t(1)); }); });
}
}
return ({ const Value t236594 = l_99998; ({ const Value t236595[] = {Value(function(w16853, "", 1, {m3_99995, a2_99996, b_99997}, 2))}; invoke(t236594, NM(70), SITE(147740), t236595, uint32_t(1)); }); });
}
// calm 141054
Value w16930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100265 = c[0]; Value side8_100266 = c[1]; Value o_100267 = c[2]; Value z_100268 = c[3]; 
return ({ const Value t237202 = self; ({ const Value t237203[] = {p_100265, side8_100266, o_100267, z_100268}; invoke(t237202, NM(1520), SITE(148231), t237203, uint32_t(4)); }); });
}
// linesOf 141148
Value w16943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100356 = c[0]; 
Value L5_100357 = ({ const Value t237356 = self; Value t237355 = get(t237356, NM(3474), SITE(148348)); if (t237355.none()) { t237355 = construct(global(NM(679), SITE(148350)), nullptr, uint32_t(0)); set(t237356, NM(3474), t237355, SITE(148349)); } t237355; });
Value q2_100358 = ({ const Value t237357 = L5_100357; ({ const Value t237358[] = {k_100356}; invoke(t237357, NM(75), SITE(148351), t237358, uint32_t(1)); }); });
if (truthy(q2_100358)) {
return q2_100358;
}
if (less(get(L5_100357, NM(111), SITE(148352)), Value(160.0), 1)) {
(void)({ const Value t237359 = L5_100357; invoke(t237359, NM(530), SITE(148353), nullptr, uint32_t(0)); });
}
double S03_100359 = (num(k_100356) * G.PIECE_4679); Value l_100360 = Value(array());
for (Walk t237360(({ const Value t237361 = self; ({ const Value t237362[] = {k_100356}; invoke(t237361, NM(1472), SITE(148354), t237362, uint32_t(1)); }); })); t237360.next();) { Value u_100364 = t237360.now();
(void)({ const Value t237363 = l_100360; ({ const Value t237364[] = {add(Value(S03_100359), u_100364)}; invoke(t237363, NM(2), SITE(148355), t237364, uint32_t(1)); }); });
}
for (Walk t237365(({ const Value t237366 = self; ({ const Value t237367[] = {Value(S03_100359), Value(G.PIECE_4679), Value(true)}; invoke(t237366, NM(1215), SITE(148356), t237367, uint32_t(3)); }); })); t237365.next();) { Value s2_100365 = t237365.now();
if ((less(s2_100365, Value((S03_100359 + 0.005)), 1) && less(s2_100365, Value(((S03_100359 + G.PIECE_4679) - 0.005)), 0))) {
(void)({ const Value t237368 = l_100360; ({ const Value t237369[] = {s2_100365}; invoke(t237368, NM(2), SITE(148357), t237369, uint32_t(1)); }); });
}
}
(void)({ const Value t237370 = l_100360; ({ const Value t237371[] = {Value(function(w16944, "", 2, {}, 2))}; invoke(t237370, NM(78), SITE(148358), t237371, uint32_t(1)); }); });
{ double i_100368 = (num(lengthOf(l_100360, SITE(148359))) - 2.0);
for (; (i_100368 > 0.0); (i_100368 = (i_100368 - 1.0))) {
if ((({ Value t237373 = element(l_100360, (i_100368 + 1.0)); (num(t237373) - num(element(l_100360, i_100368))); }) < 0.000001)) {
(void)({ const Value t237374 = l_100360; ({ const Value t237375[] = {Value(i_100368), Value(1.0)}; invoke(t237374, NM(526), SITE(148360), t237375, uint32_t(2)); }); });
}
} }
Value out10_100361 = made(SHAPE(2311), {({ const Value t237376 = get(self, NM(4), SITE(148361)); ({ const Value t237377[] = {Value((S03_100359 - 700.0)), Value(((S03_100359 + G.PIECE_4679) + 700.0))}; invoke(t237376, NM(100), SITE(148362), t237377, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D11_100362 = ({ const Value t237378 = self; ({ const Value t237379[] = {k_100356}; invoke(t237378, NM(3475), SITE(148363), t237379, uint32_t(1)); }); }); double n3_100363 = (num(lengthOf(l_100360, SITE(148364))) - 1.0);
(void)({ const Value t237380 = L5_100357; ({ const Value t237381[] = {k_100356, (q2_100358 = ({ const Value t237382 = l_100360; ({ const Value t237383[] = {Value(function(w16945, "", 2, {out10_100361, D11_100362, k_100356, Value(n3_100363), self}, 2))}; invoke(t237382, NM(16), SITE(148365), t237383, uint32_t(1)); }); }))}; invoke(t237380, NM(76), SITE(148366), t237381, uint32_t(2)); }); });
if (truthy(({ const Value t237384 = self; invoke(t237384, NM(3000), SITE(148367), nullptr, uint32_t(0)); }))) {
{
Value far8_100371 = ({ const Value t237385[] = {D11_100362}; call(G.outer_4689, undefined, t237385, uint32_t(1)); });
Value lo_100372 = element(q2_100358, 0.0);
{ double i_100373 = 1.0;
for (; (i_100373 <= n3_100363); (i_100373 = (i_100373 + 1.0))) {
if (truthy(({ const Value t237387[] = {Value((num(get(({ Value t237388 = q2_100358; element(t237388, i_100373); }), NM(103), SITE(148368))) - S03_100359))}; call(G.onGrid_4690, undefined, t237387, uint32_t(1)); }))) {
{
for (Walk t237389(q2_100358); t237389.next();) { Value e_100374 = t237389.now();
if ((({ Value t237390 = get(e_100374, NM(103), SITE(148369)); less(t237390, get(lo_100372, NM(103), SITE(148370)), 1); }) && ({ Value t237392 = get(e_100374, NM(103), SITE(148371)); less(t237392, get(({ Value t237391 = q2_100358; element(t237391, i_100373); }), NM(103), SITE(148372)), 0); }))) {
{
(void)({ const Value t237393 = lo_100372; set(e_100374, NM(319), t237393, SITE(148373)); t237393; });
(void)({ const Value t237395 = ({ Value t237394 = q2_100358; element(t237394, i_100373); }); set(e_100374, NM(320), t237395, SITE(148374)); t237395; });
(void)({ const double t237400 = ({ double t237399 = ({ Value t237396 = get(e_100374, NM(103), SITE(148375)); (num(t237396) - num(get(lo_100372, NM(103), SITE(148376)))); }); (t237399 / ({ Value t237398 = get(({ Value t237397 = q2_100358; element(t237397, i_100373); }), NM(103), SITE(148377)); (num(t237398) - num(get(lo_100372, NM(103), SITE(148378)))); })); }); set(e_100374, NM(125), Value(t237400), SITE(148379)); t237400; });
(void)({ const Value t237401 = far8_100371; set(e_100374, NM(57), t237401, SITE(148380)); t237401; });
}
}
}
(void)(lo_100372 = ({ Value t237402 = q2_100358; element(t237402, i_100373); }));
}
}
} }
}
}
return q2_100358;
}
// function 142295
Value w17145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value S03_101467 = c.fn->held_()[0]; const Value S110_101468 = c.fn->held_()[1]; const Value side8_101475 = c.fn->held_()[2]; const Value sd_101473 = c.fn->held_()[3]; const Value tun_101469 = c.fn->held_()[4]; const Value out10_101466 = c.fn->held_()[5]; const bool jp_101474 = truthy(c.fn->held_()[6]); const Value w_101471 = c.fn->held_()[7]; const Value st6_101472 = c.fn->held_()[8]; const Value all6_101470 = c.fn->held_()[9];  Value z0_101476 = c[0]; Value e_101477 = c[1]; 
double G22_101478 = (9.0 + (num(e_101477) * 1.5));
{ double i_101479 = std::ceil((num(S03_101467) / G22_101478));
for (; less(Value((i_101479 * G22_101478)), S110_101468, 0); (i_101479 = (i_101479 + 1.0))) {
{
Value j_101480 = ({ Value t239551 = add(Value((i_101479 * 9.0)), e_101477); add(t239551, Value((less(side8_101475, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_101481 = ({ double t239554 = (num(S110_101468) - 0.01); Jmin(t239554, (({ double t239553 = i_101479; (t239553 + (0.8 * num(({ const Value t239552[] = {sd_101473, Value(86.0), j_101480}; call(G.hash_268, undefined, t239552, uint32_t(3)); })))); }) * G22_101478)); });
if (truthy(({ const Value t239558 = ({ const Value t239555 = tun_101469; ({ const Value t239556[] = {Value(function(w17146, "", 1, {Value(X_101481)}, 2))}; invoke(t239555, NM(73), SITE(150250), t239556, uint32_t(1)); }); }); truthy(t239558) ? t239558 : Value(less(({ const Value t239557 = get(out10_101466, NM(1806), SITE(150251)); truthy(t239557) ? t239557 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_101482 = (num(z0_101476) * (1.0 + (0.12 * num(({ const Value t239559[] = {sd_101473, Value(87.0), j_101480}; call(G.hash_268, undefined, t239559, uint32_t(3)); }))))); Value p_101483 = ({ const Value t239560 = self; ({ const Value t239561[] = {Value(X_101481), out10_101466}; invoke(t239560, NM(178), SITE(150252), t239561, uint32_t(2)); }); }); double lat2_101484 = (less(side8_101475, Value(0.0), 0) ? (30.0 - z_101482) : (num(add(get(p_101483, NM(1785), SITE(150253)), Value(z_101482))) - 47.5)); Value h4_101485 = ({ const Value t239562 = self; ({ const Value t239563[] = {p_101483, side8_101475, Value(std::fabs(lat2_101484)), Value(X_101481)}; invoke(t239562, NM(1809), SITE(150254), t239563, uint32_t(4)); }); });
if (((((equal(h4_101485, null) || ((jp_101474 ? f4033(self, Value(X_101481), Value(z_101482), h4_101485, side8_101475) : ({ Value t239568 = ({ const Value t239564 = self; ({ const Value t239565[] = {Value(X_101481), Value(z_101482), h4_101485, side8_101475}; invoke(t239564, NM(1109), SITE(150255), t239565, uint32_t(4)); }); }); (num(t239568) * num((less(side8_101475, Value(0.0), 0) ? ({ const Value t239566 = get(self, NM(104), SITE(150256)); ({ const Value t239567[] = {Value(X_101481), Value(z_101482)}; invoke(t239566, NM(137), SITE(150257), t239567, uint32_t(2)); }); }) : Value(1.0)))); })) < 0.5)) || (!jp_101474 && less(({ const Value t239569 = get(self, NM(104), SITE(150258)); ({ const Value t239570[] = {Value(X_101481), Value(z_101482), side8_101475}; invoke(t239569, NM(599), SITE(150259), t239570, uint32_t(3)); }); }), Value(1.0), 1))) || ((z_101482 < 132.0) && less(f833(w_101471, Value(X_101481), side8_101475), Value((z_101482 - 50.0)), 0))) || (less(side8_101475, Value(0.0), 0) && !equal(({ const Value t239571 = self; ({ const Value t239572[] = {Value(X_101481), Value(z_101482), h4_101485}; invoke(t239571, NM(1592), SITE(150260), t239572, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_101486 = ({ const Value t239573[] = {Value(z_101482)}; call(G.rowOf2_4165, undefined, t239573, uint32_t(1)); }); double x__101487 = (X_101481 + (less(side8_101475, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_101488 = less(({ Value t239578 = ({ Value t239576 = ({ const Value t239574[] = {sd_101473, add(Value(3585.0), n3_101486), Value((x__101487 / 130.0))}; call(G.noise_269, undefined, t239574, uint32_t(3)); }); add(t239576, Value((0.3 * num(({ const Value t239575[] = {sd_101473, add(Value(3586.0), n3_101486), Value((x__101487 / 40.0))}; call(G.noise_269, undefined, t239575, uint32_t(3)); }))))); }); add(t239578, Value((0.4 * (num(({ const Value t239577[] = {sd_101473, Value(88.0), j_101480}; call(G.hash_268, undefined, t239577, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_101489 = ({ const Value t239579[] = {sd_101473, Value(89.0), j_101480}; call(G.hash_268, undefined, t239579, uint32_t(3)); }); Value wild3_101490 = (jp_101474 ? null : ({ const Value t239580 = self; ({ const Value t239581[] = {Value(X_101481), Value(z_101482), h4_101485, k_101489, ({ const Value t239582[] = {sd_101473, Value(88.0), j_101480}; call(G.hash_268, undefined, t239582, uint32_t(3)); })}; invoke(t239580, NM(226), SITE(150261), t239581, uint32_t(5)); }); }));
if ((!jp_101474 && !truthy(wild3_101490))) {
continue;
}
Value q2_101491 = ({ const Value t239583 = st6_101472; ({ const Value t239584[] = {(truthy(wild3_101490) ? element(wild3_101490, 0.0) : (leafy_101488 ? (less(k_101489, Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387))), Value(std::floor((num(k_101489) * 4.0))), Value(double(i32(i_101479) & i32(1.0))), ({ Value t239586 = (less(get(self, NM(613), SITE(150262)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239586, ({ const Value t239585 = get(st6_101472, NM(1460), SITE(150263)); truthy(t239585) ? t239585 : TX(2); })); })}; invoke(t239583, NM(574), SITE(150264), t239584, uint32_t(4)); }); }); double T6_101492 = ({ Value t239588 = (truthy(wild3_101490) ? ({ const Value t239587[] = {element(wild3_101490, 1.0), element(wild3_101490, 2.0), Value((0.3 + (0.7 * num(k_101489))))}; call(G.mix3_265, undefined, t239587, uint32_t(3)); }) : Value((leafy_101488 ? (11.0 + (6.0 * num(k_101489))) : (17.0 + (9.0 * num(k_101489)))))); (num(t239588) * (1.0 + (0.05 * num(e_101477)))); }); double half6_101493 = ((T6_101492 * 0.5) / num(get(q2_101491, NM(111), SITE(150265)))); Value lb_101494 = ({ const Value t239589[] = {p_101483, Value(lat2_101484)}; call(G.lay3_4147, undefined, t239589, uint32_t(2)); }); Value x_101495 = ({ Value t239590 = get(p_101483, NM(7), SITE(150266)); add(t239590, element(lb_101494, 0.0)); }); Value zq_101496 = ({ Value t239591 = get(p_101483, NM(493), SITE(150267)); add(t239591, element(lb_101494, 1.0)); }); double y02_101497 = (({ double t239592 = (num(h4_101485) - num(get(out10_101466, NM(8), SITE(150268)))); (t239592 - ((T6_101492 * 0.06) / num(get(q2_101491, NM(111), SITE(150269))))); }) - 0.3); double y12_101498 = (y02_101497 + (T6_101492 / num(get(q2_101491, NM(111), SITE(150270))))); Value a2_101499 = listed({Value((num(x_101495) - (num(get(p_101483, NM(186), SITE(150271))) * half6_101493))), Value(y02_101497), Value((num(zq_101496) - (num(get(p_101483, NM(126), SITE(150272))) * half6_101493)))}); Value b_101500 = listed({add(x_101495, Value((num(get(p_101483, NM(186), SITE(150273))) * half6_101493))), Value(y02_101497), add(zq_101496, Value((num(get(p_101483, NM(126), SITE(150274))) * half6_101493)))}); Value u0_101501 = add(get(q2_101491, NM(125), SITE(150275)), Value(0.001)); Value u1_101502 = add(get(q2_101491, NM(125), SITE(150276)), Value(0.124)); Value v0_101503 = add(get(q2_101491, NM(296), SITE(150277)), Value(0.124)); Value v1_101504 = add(get(q2_101491, NM(296), SITE(150278)), Value(0.001));
(void)({ const Value t239594 = add(({ const Value t239593 = get(out10_101466, NM(1806), SITE(150279)); truthy(t239593) ? t239593 : Value(0.0); }), Value(1.0)); set(out10_101466, NM(1806), t239594, SITE(150280)); t239594; });
(void)({ const Value t239595 = all6_101470; ({ const Value t239596[] = {listed({Value(X_101481), ({ Arr* t239597 = array(24); spread(t239597, a2_101499); t239597->push(u0_101501); t239597->push(v0_101503); spread(t239597, b_101500); t239597->push(u1_101502); t239597->push(v0_101503); t239597->push(element(b_101500, 0.0)); t239597->push(Value(y12_101498)); t239597->push(element(b_101500, 2.0)); t239597->push(u1_101502); t239597->push(v1_101504); spread(t239597, a2_101499); t239597->push(u0_101501); t239597->push(v0_101503); t239597->push(element(b_101500, 0.0)); t239597->push(Value(y12_101498)); t239597->push(element(b_101500, 2.0)); t239597->push(u1_101502); t239597->push(v1_101504); t239597->push(element(a2_101499, 0.0)); t239597->push(Value(y12_101498)); t239597->push(element(a2_101499, 2.0)); t239597->push(u0_101501); t239597->push(v1_101504); Value{t239597}; })})}; invoke(t239595, NM(2), SITE(150281), t239596, uint32_t(1)); }); });
}
} }
return undefined;
}
// lifeOf 143139
Value w17247(const Call& c) { Globals& G = *now_; (void)c;     Value p_102225 = c[0]; 
return Value(({ Value t241172 = ({ const Value t241170[] = {Value((num(p_102225) / 0.16))}; call(G.soft7_4730, undefined, t241170, uint32_t(1)); }); (num(t241172) * num(({ const Value t241171[] = {Value(((1.0 - num(p_102225)) / 0.2))}; call(G.soft7_4730, undefined, t241171, uint32_t(1)); }))); }));
}
// function 145079
Value w17352(const Call& c) { (void)c;     Value v_102662 = c[0]; 
return Value((num(v_102662) / 2.0));
}
// function 145575
Value w17427(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_102935 = c[0]; 
(void)({ const Value t242849 = global(NM(2497), SITE(153581)); ({ const Value t242850[] = {TX(13945), get(e_102935, NM(2816), SITE(153582))}; invoke(t242849, NM(32), SITE(153583), t242850, uint32_t(2)); }); });
(void)({ const Value t242851 = self; invoke(t242851, NM(715), SITE(153584), nullptr, uint32_t(0)); });
return undefined;
}
// r 147798
Value w17599(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103947 = c.fn->held_()[0]; const Value v_103951 = c.fn->held_()[1];  Value n3_103953 = c[0]; 
return ({ const Value t245598[] = {get(w_103947, NM(492), SITE(155941)), add(Value(964.0), n3_103953), get(v_103951, NM(495), SITE(155942))}; call(G.hash_268, undefined, t245598, uint32_t(3)); });
}
// pair 147880
Value w17610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104029 = c[0]; Value P15_104030 = c[1]; Value l_104031 = c[2]; Value z_104032 = c[3]; Value r4_104033 = c[4]; Value c2_104034 = c[5]; Value a2_104035 = c[6]; Value run9_104036 = c[7]; 
for (Walk t245737(((std::fabs(num(get(l_104031, NM(7), SITE(156123)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_104031, NM(7), SITE(156121)), Value((-num(get(l_104031, NM(7), SITE(156122)))))}))); t245737.next();) { Value x_104037 = t245737.now();
{
Value p_104038 = ({ const Value t245738[] = {x_104037, get(l_104031, NM(8), SITE(156124)), z_104032}; call(P15_104030, undefined, t245738, uint32_t(3)); });
(void)({ const Value t245739 = A3_104029; ({ const Value t245740[] = {p_104038, r4_104033, c2_104034, a2_104035}; invoke(t245739, NM(1044), SITE(156125), t245740, uint32_t(4)); }); });
if (truthy(run9_104036)) {
(void)({ const Value t245741 = A3_104029; ({ const Value t245742[] = {p_104038, Value(Jmin(0.16, (num(r4_104033) * 0.26))), c2_104034, Value((num(a2_104035) * 0.8)), run9_104036}; invoke(t245741, NM(1579), SITE(156126), t245742, uint32_t(5)); }); });
}
}
}
return undefined;
}
// stamp 148597
Value w17659(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_104276 = c[0]; 
(void)({ const Value t246295 = ({ const Value t246294[] = {get(self, NM(4), SITE(156546))}; call(G.heavenOf_2335, undefined, t246294, uint32_t(1)); }); ({ const Value t246296[] = {K2_104276}; invoke(t246295, NM(1285), SITE(156547), t246296, uint32_t(1)); }); });
return K2_104276;
}
// facing 149422
Value w17745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104808 = c[0]; Value turn8_104809 = c[1]; Value who3_104810 = c[2]; Value crew3_104811 = c[3]; 
double c2_104812 = ({ double t247992 = std::fabs(({ double t247987 = ({ Value t247985 = element(turn8_104809, 8.0); (num(t247985) * num(element(at19_104808, 0.0))); }); (t247987 + ({ Value t247986 = element(turn8_104809, 10.0); (num(t247986) * num(element(at19_104808, 2.0))); })); })); (t247992 / ({ const double t247991 = ({ double t247990 = ({ Value t247988 = element(turn8_104809, 8.0); Jhypot(num(t247988), num(element(turn8_104809, 10.0))); }); (t247990 * ({ Value t247989 = element(at19_104808, 0.0); Jhypot(num(t247989), num(element(at19_104808, 2.0))); })); }); truthy(t247991) ? t247991 : 1.0; })); });
if (!truthy(who3_104810)) {
return Value(((c2_104812 > (truthy(crew3_104811) ? 0.94 : 0.79)) ? 1.0 : 0.0));
}
Value t_104813 = ({ const Value t247993 = get(get(self, NM(1186), SITE(158054)), NM(502), SITE(158055)); truthy(t247993) ? t247993 : Value(0.0); }); Value w_104814 = ({ const Value t247995 = who3_104810; Value t247994 = get(t247995, NM(3614), SITE(158056)); if (!truthy(t247994)) { t247994 = made(SHAPE(2432), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t247995, NM(3614), t247994, SITE(158057)); } t247994; }); double d_104815 = (num(t_104813) - num(get(w_104814, NM(174), SITE(158058))));
if (((d_104815 < 0.0) || (d_104815 > 0.6))) {
{
(void)({ const double t247996 = ((c2_104812 > (truthy(crew3_104811) ? 0.94 : 0.79)) ? 1.0 : 0.0); set(w_104814, NM(428), Value(t247996), SITE(158059)); t247996; });
(void)({ const double t247997 = (-9.0); set(w_104814, NM(81), Value(t247997), SITE(158060)); t247997; });
}
} else {
if (truthy(d_104815)) {
{
Value to2_104816 = ((c2_104812 > (truthy(crew3_104811) ? 0.96 : 0.87)) ? Value(1.0) : ((c2_104812 < (truthy(crew3_104811) ? 0.92 : 0.7)) ? Value(0.0) : get(w_104814, NM(428), SITE(158061))));
if ((!equal(to2_104816, get(w_104814, NM(428), SITE(158062))) && (((((num(t_104813) - num(get(w_104814, NM(81), SITE(158063)))) > 1.2) || less(t_104813, get(w_104814, NM(81), SITE(158064)), 0)) || (c2_104812 > 0.96)) || (c2_104812 < 0.3)))) {
{
(void)({ const Value t247998 = to2_104816; set(w_104814, NM(428), t247998, SITE(158065)); t247998; });
(void)({ const Value t247999 = t_104813; set(w_104814, NM(81), t247999, SITE(158066)); t247999; });
}
}
}
}
}
(void)({ const Value t248000 = t_104813; set(w_104814, NM(174), t248000, SITE(158067)); t248000; });
return get(w_104814, NM(428), SITE(158068));
}
// function 149497
Value w17756(const Call& c) { (void)c;     Value a2_104879 = c[0]; Value b_104880 = c[1]; 
return Value(({ Value t248182 = get(get(element(b_104880, 1.0), NM(171), SITE(158263)), NM(3608), SITE(158264)); (num(t248182) - num(get(get(element(a2_104879, 1.0), NM(171), SITE(158265)), NM(3608), SITE(158266)))); }));
}
// aside5 149678
Value w17774(const Call& c) { Globals& G = *now_; (void)c;     Value i_105028 = c[0]; Value box11_105029 = c[1]; Value k_105030 = c[2]; 
Value E2_105031 = element(G.ENDS_940, i_105028); Value C7_105032 = ({ Value t248437; t248437 = ({ const Value t248438 = E2_105031; if (t248438.none()) goto L248436; get(t248438, NM(1573), SITE(158424)); }); L248436: t248437; });
if (truthy(({ const Value t248440 = ({ const bool t248439 = !truthy(C7_105032); t248439 ? Value(t248439) : get(E2_105031, NM(212), SITE(158425)); }); truthy(t248440) ? t248440 : Value(equal(get(C7_105032, NM(271), SITE(158426)), TX(287))); }))) {
return Value(0.0);
}
double s2_105033 = (equal(get(C7_105032, NM(271), SITE(158427)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t248441[] = {box11_105029}; call(G.upright3_4964, undefined, t248441, uint32_t(1)); }))) {
{
Value q2_105039 = element(G.SIDES_971, i_105028); Value f3_105040 = ({ Value t248443; t248443 = ({ const Value t248446 = ({ const Value t248445 = ({ const Value t248444 = q2_105039; if (t248444.none()) goto L248442; get(t248444, NM(57), SITE(158428)); }); if (t248445.none()) goto L248442; get(t248445, NM(191), SITE(158429)); }); if (t248446.none()) goto L248442; element(t248446, 0.0); }); L248442: t248443; });
return Value(((-s2_105033) * ({ Value t248448 = element(G.LEAN3_4966, 1.0); Jmin(num(t248448), ({ Value t248447 = element(G.LEAN3_4966, 0.0); Jmax(num(t248447), (truthy(f3_105040) ? ((((num(get(box11_105029, NM(4), SITE(158430))) / 2.0) / num(k_105030)) + 1.5) - num(f3_105040)) : 0.0)); })); })));
}
}
Value u_105034 = ({ Value t248450; t248450 = ({ const Value t248453 = ({ const Value t248452 = ({ const Value t248451 = element(G.SIDES_971, i_105028); if (t248451.none()) goto L248449; get(t248451, NM(450), SITE(158431)); }); if (t248452.none()) goto L248449; get(t248452, NM(191), SITE(158432)); }); if (t248453.none()) goto L248449; element(t248453, 0.0); }); L248449: t248450; }); double half6_105035 = (((num(get(box11_105029, NM(4), SITE(158433))) / 2.0) / num(k_105030)) - 0.8); const Value t248455 = listOf(({ const Value t248454[] = {i_105028, C7_105032, Value((half6_105035 * 2.0))}; call(G.core_229, undefined, t248454, uint32_t(3)); })); Value l_105036 = element(t248455, 0.0); Value r4_105037 = element(t248455, 1.0); double m3_105038 = (truthy(u_105034) ? (s2_105033 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_105029, NM(4), SITE(158434))) / 2.0) / num(k_105030)) + 1.0) - num(u_105034))))) : 0.0);
return ({ const Value t248456[] = {i_105028, C7_105032, ({ const Value t248457[] = {Value(m3_105038), Value((num(r4_105037) - half6_105035)), Value(({ double t248458 = (num(r4_105037) - half6_105035); Jmax(t248458, num(add(l_105036, Value(half6_105035)))); }))}; call(G.clamp15_4959, undefined, t248457, uint32_t(3)); }), Value(half6_105035), Value((num(r4_105037) - half6_105035)), Value(({ double t248459 = (num(r4_105037) - half6_105035); Jmax(t248459, num(add(l_105036, Value(half6_105035)))); })), (truthy(u_105034) ? Value((s2_105033 * ((((num(get(box11_105029, NM(4), SITE(158435))) / 2.0) / num(k_105030)) + 1.0) - num(u_105034)))) : null), Value(s2_105033)}; call(G.whole2_4969, undefined, t248456, uint32_t(8)); });
}
// over 150585
Value w17850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105268 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105582 = c[0]; Value q2_105583 = c[1]; 
Value p_105584 = get(self, NM(124), SITE(159592)); Value s2_105585 = get(self, NM(806), SITE(159593));
if ((!truthy(p_105584) || !truthy(s2_105585))) {
return undefined;
}
Value W9_105586 = get(s2_105585, NM(2638), SITE(159594)); Value k_105587 = get(q2_105583, NM(152), SITE(159595)); Value L5_105588 = get(q2_105583, NM(189), SITE(159596)); Value arms_105589 = get(p_105584, NM(257), SITE(159597)); Value F6_105590 = get(self, NM(149), SITE(159598));
(void)({ const Value t249728 = x_105582; invoke(t249728, NM(35), SITE(159599), nullptr, uint32_t(0)); });
(void)({ const Value t249729 = x_105582; ({ const Value t249730[] = {get(q2_105583, NM(477), SITE(159600)), get(q2_105583, NM(560), SITE(159601))}; invoke(t249729, NM(187), SITE(159602), t249730, uint32_t(2)); }); });
(void)({ const Value t249731 = x_105582; ({ const Value t249732[] = {k_105587, Value((-num(k_105587)))}; invoke(t249731, NM(188), SITE(159603), t249732, uint32_t(2)); }); });
if (!truthy(get(self, NM(49), SITE(159604)))) {
{
Value l_105598 = ({ const Value t249733 = construct(global(NM(274), SITE(159605)), nullptr, uint32_t(0)); set(self, NM(49), t249733, SITE(159606)); t249733; });
(void)({ const Value t249734 = get(p_105584, NM(192), SITE(159607)); ({ const Value t249735[] = {Value(function(w17851, "", 2, {l_105598}, 2))}; invoke(t249734, NM(21), SITE(159608), t249735, uint32_t(1)); }); });
(void)({ const Value t249736 = l_105598; invoke(t249736, NM(277), SITE(159609), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249737 = x_105582; ({ const Value t249738[] = {get(self, NM(49), SITE(159610))}; invoke(t249737, NM(121), SITE(159611), t249738, uint32_t(1)); }); });
if (less(get(self, NM(899), SITE(159612)), Value(0.06), 1)) {
{
if (!truthy(get(self, NM(54), SITE(159613)))) {
{
Value f3_105602 = ({ const Value t249739 = construct(global(NM(274), SITE(159614)), nullptr, uint32_t(0)); set(self, NM(54), t249739, SITE(159615)); t249739; });
(void)({ const Value t249740 = f3_105602; ({ const Value t249741[] = {get(self, NM(49), SITE(159616))}; invoke(t249740, NM(379), SITE(159617), t249741, uint32_t(1)); }); });
for (Walk t249742(arms_105589); t249742.next();) { Value A3_105603 = t249742.now();
{
double N8_105604 = 24.0;
{ double j_105608 = 0.0;
for (; (j_105608 <= ((2.0 * N8_105604) + 1.0)); (j_105608 = (j_105608 + 1.0))) {
{
bool up6_105609 = (j_105608 <= N8_105604); Value a2_105610 = ({ Value t249746 = get(A3_105603, NM(2729), SITE(159618)); add(t249746, Value((({ double t249745 = ({ Value t249744 = get(A3_105603, NM(2730), SITE(159619)); (num(t249744) - num(get(A3_105603, NM(2729), SITE(159620)))); }); (t249745 * (up6_105609 ? j_105608 : (((2.0 * N8_105604) + 1.0) - j_105608))); }) / N8_105604))); }); const Value t249750 = listOf(f17852(a2_105610, ({ Value t249749 = (up6_105609 ? get(A3_105603, NM(1676), SITE(159621)) : get(A3_105603, NM(1675), SITE(159622))); (num(t249749) * num(({ const Value t249747 = _Glass_105268->v; ({ const Value t249748[] = {A3_105603, a2_105610}; invoke(t249747, NM(57), SITE(159623), t249748, uint32_t(2)); }); }))); }), p_105584, A3_105603)); Value e_105611 = element(t249750, 0.0); Value h4_105612 = element(t249750, 1.0);
if (truthy(j_105608)) { (void)({ const Value t249751 = f3_105602; ({ const Value t249752[] = {e_105611, h4_105612}; invoke(t249751, NM(276), SITE(159624), t249752, uint32_t(2)); }); });
 } else { (void)({ const Value t249753 = f3_105602; ({ const Value t249754[] = {e_105611, h4_105612}; invoke(t249753, NM(326), SITE(159625), t249754, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t249755 = f3_105602; invoke(t249755, NM(277), SITE(159626), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t249759 = ({ const Value t249756[] = {({ const Value t249757 = L5_105588; ({ const Value t249758[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t249757, NM(193), SITE(159627), t249758, uint32_t(1)); }); }), Value((0.15 * num(get(self, NM(899), SITE(159628)))))}; call(G.css7_4984, undefined, t249756, uint32_t(2)); }); set(x_105582, NM(27), t249759, SITE(159629)); t249759; });
(void)({ const Value t249760 = x_105582; ({ const Value t249761[] = {get(self, NM(54), SITE(159630)), TX(194)}; invoke(t249760, NM(204), SITE(159631), t249761, uint32_t(2)); }); });
(void)({ const Value t249765 = ({ const Value t249762[] = {({ const Value t249763 = L5_105588; ({ const Value t249764[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t249763, NM(193), SITE(159632), t249764, uint32_t(1)); }); }), Value((0.05 * num(get(self, NM(899), SITE(159633)))))}; call(G.css7_4984, undefined, t249762, uint32_t(2)); }); set(x_105582, NM(27), t249765, SITE(159634)); t249765; });
(void)({ const Value t249766 = x_105582; ({ const Value t249767[] = {get(self, NM(49), SITE(159635))}; invoke(t249766, NM(204), SITE(159636), t249767, uint32_t(1)); }); });
}
}
if (less(get(self, NM(584), SITE(159637)), Value(0.02), 1)) {
{
if (!truthy(get(self, NM(3170), SITE(159638)))) {
(void)({ const Value t249770 = ({ const Value t249768 = _Glass_105268->v; ({ const Value t249769[] = {p_105584}; invoke(t249768, NM(3719), SITE(159639), t249769, uint32_t(1)); }); }); set(self, NM(3170), t249770, SITE(159640)); t249770; });
}
Value white2_105614 = f17853(44.0, L5_105588); Value f3_105615 = get(self, NM(584), SITE(159641));
(void)({ const Value t249771 = TX(225); set(x_105582, NM(303), t249771, SITE(159642)); t249771; });
(void)({ const Value t249773 = ({ const Value t249772[] = {white2_105614, Value((0.085 * num(f3_105615)))}; call(G.css7_4984, undefined, t249772, uint32_t(2)); }); set(x_105582, NM(289), t249773, SITE(159643)); t249773; });
{ double j_105618 = 1.0;
for (; (j_105618 < 11.0); (j_105618 = (j_105618 + 1.0))) {
{
(void)({ const double t249776 = ({ double t249775 = (3.1 * j_105618); (t249775 * (0.35 + (0.65 * num(f3_105615)))); }); set(x_105582, NM(290), Value(t249776), SITE(159644)); t249776; });
(void)({ const Value t249777 = x_105582; ({ const Value t249778[] = {get(self, NM(49), SITE(159645))}; invoke(t249777, NM(291), SITE(159646), t249778, uint32_t(1)); }); });
}
} }
(void)({ const Value t249780 = ({ const Value t249779[] = {f17853(165.0, L5_105588), Value((0.3 * num(f3_105615)))}; call(G.css7_4984, undefined, t249779, uint32_t(2)); }); set(x_105582, NM(289), t249780, SITE(159647)); t249780; });
(void)({ const double t249781 = 0.11; set(x_105582, NM(290), Value(t249781), SITE(159648)); t249781; });
(void)({ const Value t249782 = x_105582; ({ const Value t249783[] = {get(self, NM(3170), SITE(159649))}; invoke(t249782, NM(291), SITE(159650), t249783, uint32_t(1)); }); });
}
}
Value hue3_105591 = (truthy(({ const bool t249788 = less(get(self, NM(3715), SITE(159654)), Value(0.08), 1); t249788 ? Value(t249788) : lengthOf(F6_105590, SITE(159655)); })) ? listed({({ const Value t249784 = L5_105588; ({ const Value t249785[] = {listed({Value(40.0), Value(45.0), Value(45.0)})}; invoke(t249784, NM(193), SITE(159651), t249785, uint32_t(1)); }); }), ({ const Value t249786 = get(L5_105588, NM(579), SITE(159652)); ({ const Value t249787[] = {Value(function(w17855, "", 1, {L5_105588}, 2))}; invoke(t249786, NM(16), SITE(159653), t249787, uint32_t(1)); }); })}) : null); Value tint4_105592 = ({ const Value t249793 = hue3_105591; !truthy(t249793) ? t249793 : ({ const Value t249792 = ({ const Value t249790 = ({ const Value t249789 = hue3_105591; invoke(t249789, NM(212), SITE(159656), nullptr, uint32_t(0)); }); ({ const Value t249791[] = {Value(function(w17856, "", 1, {}, 2))}; invoke(t249790, NM(16), SITE(159657), t249791, uint32_t(1)); }); }); invoke(t249792, NM(17), SITE(159658), nullptr, uint32_t(0)); }); });
if (less(get(self, NM(3715), SITE(159659)), Value(0.08), 1)) {
{
Value key7_105621 = glue({get(self, NM(1137), SITE(159660)), TX(67), k_105587, TX(67), tint4_105592});
if (!equal(get(self, NM(3720), SITE(159661)), key7_105621)) {
{
(void)({ const Value t249794 = key7_105621; set(self, NM(3720), t249794, SITE(159662)); t249794; });
(void)({ const Value t249801 = ({ const Value t249795 = _Glass_105268->v; ({ const Value t249796[] = {({ const Value t249798 = self; Value t249797 = get(t249798, NM(193), SITE(159663)); if (!truthy(t249797)) { t249797 = ({ const Value t249799 = _Glass_105268->v; ({ const Value t249800[] = {p_105584}; invoke(t249799, NM(3721), SITE(159665), t249800, uint32_t(1)); }); }); set(t249798, NM(193), t249797, SITE(159664)); } t249797; }), p_105584, Value((num(k_105587) * 1.5)), hue3_105591}; invoke(t249795, NM(3722), SITE(159666), t249796, uint32_t(4)); }); }); set(self, NM(1264), t249801, SITE(159667)); t249801; });
}
}
Value c2_105622 = get(self, NM(1264), SITE(159668));
(void)({ const double t249802 = Jmin(1.0, (num(get(self, NM(3715), SITE(159669))) * 1.6)); set(x_105582, NM(30), Value(t249802), SITE(159670)); t249802; });
(void)({ const Value t249803 = x_105582; ({ const Value t249804[] = {get(c2_105622, NM(186), SITE(159671)), get(c2_105622, NM(7), SITE(159672)), get(c2_105622, NM(8), SITE(159673)), get(c2_105622, NM(4), SITE(159674)), get(c2_105622, NM(140), SITE(159675))}; invoke(t249803, NM(47), SITE(159676), t249804, uint32_t(5)); }); });
(void)({ const double t249805 = 1.0; set(x_105582, NM(30), Value(t249805), SITE(159677)); t249805; });
}
}
if (truthy(lengthOf(F6_105590, SITE(159678)))) {
{
if (!equal(get(self, NM(1524), SITE(159679)), tint4_105592)) {
{
(void)({ const Value t249806 = tint4_105592; set(self, NM(1524), t249806, SITE(159680)); t249806; });
(void)({ const Value t249809 = ({ const Value t249807 = _Glass_105268->v; ({ const Value t249808[] = {hue3_105591, get(self, NM(3723), SITE(159681))}; invoke(t249807, NM(3723), SITE(159682), t249808, uint32_t(2)); }); }); set(self, NM(3723), t249809, SITE(159683)); t249809; });
}
}
Value c2_105623 = get(self, NM(3723), SITE(159684));
{ double i_105624 = 0.0;
for (; ({ double t249811 = i_105624; less(Value(t249811), lengthOf(F6_105590, SITE(159685)), 0); }); (void)(i_105624 = (i_105624 + 4.0))) {
(void)({ const Value t249812 = x_105582; ({ const Value t249813[] = {c2_105623, Value(({ Value t249814 = element(F6_105590, i_105624); (num(t249814) - num(element(F6_105590, (i_105624 + 2.0)))); })), Value(({ Value t249815 = element(F6_105590, (i_105624 + 1.0)); (num(t249815) - num(element(F6_105590, (i_105624 + 3.0)))); })), Value((2.0 * num(element(F6_105590, (i_105624 + 2.0))))), Value((2.0 * num(element(F6_105590, (i_105624 + 3.0)))))}; invoke(t249812, NM(47), SITE(159686), t249813, uint32_t(5)); }); });
} }
}
}
Value at19_105593 = (truthy(W9_105586) ? get(W9_105586, NM(81), SITE(159687)) : Value(0.0)); Value rub3_105594 = ({ const Value t249816[] = {({ const Value t249817 = L5_105588; ({ const Value t249818[] = {listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t249817, NM(193), SITE(159688), t249818, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4984, undefined, t249816, uint32_t(2)); }); Value shine5_105595 = ({ const Value t249819[] = {({ const Value t249820 = L5_105588; ({ const Value t249821[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t249820, NM(193), SITE(159689), t249821, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_4984, undefined, t249819, uint32_t(2)); });
(void)({ const Value t249822 = TX(225); set(x_105582, NM(325), t249822, SITE(159690)); t249822; });
(void)({ const Value t249823 = TX(225); set(x_105582, NM(303), t249823, SITE(159691)); t249823; });
Value line10_105597 = Value(function(w17858, "line10", 0, {x_105582}, 2));
for (Walk t249824(arms_105589); t249824.next();) { Value A3_105633 = t249824.now();
{
Value a2_105634 = ({ Value t249826 = get(A3_105633, NM(2729), SITE(159692)); add(t249826, Value((({ Value t249825 = get(A3_105633, NM(2730), SITE(159693)); (num(t249825) - num(get(A3_105633, NM(2729), SITE(159694)))); }) * num(at19_105593)))); }); Value f3_105635 = ({ const Value t249827 = _Glass_105268->v; ({ const Value t249828[] = {A3_105633, a2_105634}; invoke(t249827, NM(57), SITE(159695), t249828, uint32_t(2)); }); }); double r0_105636 = (num(get(A3_105633, NM(1675), SITE(159696))) * num(f3_105635)); double r12_105637 = (num(get(A3_105633, NM(1676), SITE(159697))) * num(f3_105635)); double mid6_105638 = ((r0_105636 + r12_105637) / 2.0); double d_105639 = Jsign(({ Value t249829 = get(A3_105633, NM(2730), SITE(159698)); (num(t249829) - num(get(A3_105633, NM(2729), SITE(159699)))); })); Value arm3_105640 = ({ const Value t249830[] = {({ const Value t249831 = L5_105588; ({ const Value t249832[] = {(truthy(get(A3_105633, NM(1847), SITE(159700))) ? listed({Value(150.0), Value(155.0), Value(158.0)}) : listed({Value(24.0), Value(26.0), Value(27.0)}))}; invoke(t249831, NM(193), SITE(159701), t249832, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4984, undefined, t249830, uint32_t(2)); }); Value body3_105641 = get(p_105584, NM(2897), SITE(159702));
for (Walk t249833((truthy(get(A3_105633, NM(2898), SITE(159703))) ? listed({Value((-1.1)), Value(2.6)}) : listed({Value(0.0)}))); t249833.next();) { Value o_105642 = t249833.now();
{
double h4_105643 = (truthy(get(A3_105633, NM(2898), SITE(159704))) ? 0.42 : 0.62); double n3_105644 = (truthy(get(A3_105633, NM(1847), SITE(159705))) ? 0.8 : 1.0); double c2_105645 = (num(o_105642) - (0.9 * d_105639));
(void)({ const Value t249834 = x_105582; invoke(t249834, NM(119), SITE(159706), nullptr, uint32_t(0)); });
(void)({ const Value t249835 = listed({f17857(A3_105633, 0.0, a2_105634, Value((num(o_105642) - (h4_105643 * n3_105644))), p_105584), f17857(A3_105633, (mid6_105638 * 0.3), a2_105634, Value((c2_105645 - ((h4_105643 * 0.9) * n3_105644))), p_105584), f17857(A3_105633, mid6_105638, a2_105634, Value((((num(o_105642) * 0.5) - (0.45 * d_105639)) - 0.24)), p_105584), f17857(A3_105633, mid6_105638, a2_105634, Value((((num(o_105642) * 0.5) - (0.45 * d_105639)) + 0.24)), p_105584), f17857(A3_105633, (mid6_105638 * 0.3), a2_105634, Value((c2_105645 + ((h4_105643 * 0.9) * n3_105644))), p_105584), f17857(A3_105633, 0.0, a2_105634, add(o_105642, Value((h4_105643 * n3_105644))), p_105584)}); ({ const Value t249836[] = {Value(function(w17860, "", 2, {x_105582}, 2))}; invoke(t249835, NM(21), SITE(159707), t249836, uint32_t(1)); }); });
(void)({ const Value t249837 = x_105582; invoke(t249837, NM(277), SITE(159708), nullptr, uint32_t(0)); });
(void)({ const Value t249838 = arm3_105640; set(x_105582, NM(27), t249838, SITE(159709)); t249838; });
(void)({ const Value t249839 = x_105582; invoke(t249839, NM(204), SITE(159710), nullptr, uint32_t(0)); });
(void)({ const Value t249840[] = {f17857(A3_105633, 2.0, a2_105634, add(o_105642, Value(0.2)), p_105584), f17857(A3_105633, (mid6_105638 * 0.3), a2_105634, Value((c2_105645 + 0.2)), p_105584), f17857(A3_105633, (mid6_105638 * 0.9), a2_105634, Value((((num(o_105642) * 0.5) - (0.45 * d_105639)) + 0.1)), p_105584)}; call(line10_105597, undefined, t249840, uint32_t(3)); });
(void)({ const Value t249841 = shine5_105595; set(x_105582, NM(289), t249841, SITE(159711)); t249841; });
(void)({ const double t249842 = (0.13 * num(body3_105641)); set(x_105582, NM(290), Value(t249842), SITE(159712)); t249842; });
(void)({ const Value t249843 = x_105582; invoke(t249843, NM(291), SITE(159713), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249844[] = {f17857(A3_105633, (r0_105636 + 1.5), a2_105634, Value(((-0.16) * d_105639)), p_105584), f17857(A3_105633, ((r0_105636 + mid6_105638) / 2.0), a2_105634, Value(((-0.34) * d_105639)), p_105584), f17857(A3_105633, mid6_105638, a2_105634, Value(((-0.5) * d_105639)), p_105584), f17857(A3_105633, ((r12_105637 + mid6_105638) / 2.0), a2_105634, Value(((-0.34) * d_105639)), p_105584), f17857(A3_105633, (r12_105637 - 1.5), a2_105634, Value(((-0.16) * d_105639)), p_105584)}; call(line10_105597, undefined, t249844, uint32_t(5)); });
(void)({ const Value t249845 = arm3_105640; set(x_105582, NM(289), t249845, SITE(159714)); t249845; });
(void)({ const double t249846 = 0.3; set(x_105582, NM(290), Value(t249846), SITE(159715)); t249846; });
(void)({ const Value t249847 = x_105582; invoke(t249847, NM(291), SITE(159716), nullptr, uint32_t(0)); });
(void)({ const Value t249848[] = {f17857(A3_105633, r0_105636, a2_105634, Value(0.0), p_105584), f17857(A3_105633, r12_105637, a2_105634, Value(0.0), p_105584)}; call(line10_105597, undefined, t249848, uint32_t(2)); });
(void)({ const Value t249849 = rub3_105594; set(x_105582, NM(289), t249849, SITE(159717)); t249849; });
(void)({ const double t249850 = 0.4; set(x_105582, NM(290), Value(t249850), SITE(159718)); t249850; });
(void)({ const Value t249851 = x_105582; invoke(t249851, NM(291), SITE(159719), nullptr, uint32_t(0)); });
(void)({ const Value t249852[] = {f17857(A3_105633, (mid6_105638 - 1.5), a2_105634, Value(((-0.4) * d_105639)), p_105584), f17857(A3_105633, (mid6_105638 + 1.5), a2_105634, Value(((-0.4) * d_105639)), p_105584)}; call(line10_105597, undefined, t249852, uint32_t(2)); });
(void)({ const double t249853 = (truthy(get(A3_105633, NM(1847), SITE(159720))) ? 0.6 : 0.85); set(x_105582, NM(290), Value(t249853), SITE(159721)); t249853; });
(void)({ const Value t249854 = x_105582; invoke(t249854, NM(291), SITE(159722), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249855 = x_105582; invoke(t249855, NM(40), SITE(159723), nullptr, uint32_t(0)); });
return undefined;
}
// has6 151884
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value w_105969 = c[0]; 
return ({ const Value t250549[] = {Value(function(w17942, "", 1, {w_105969}, 2))}; call(G.call2_5068, undefined, t250549, uint32_t(1)); });
}
// flatDrop 151914
Value w17946(const Call& c) { Globals& G = *now_; (void)c;     Value i_105994 = c[0]; Value at19_105995 = c[1]; 
Value w_105996 = ({ Value t250578 = get(element(G.ART2_708, i_105994), NM(236), SITE(160132)); element(t250578, (truthy(at19_105995) ? (num(lengthOf(get(element(G.ART2_708, i_105994), NM(236), SITE(160133)), SITE(160134))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t250579 = get(w_105996, NM(61), SITE(160135)); (num(t250579) - num(get(w_105996, NM(68), SITE(160136)))); }) - 0.045)));
}
// leaves 152231
Value w17972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106104 = c[0]; Value t_106105 = c[1]; 
if (!truthy(get(self, NM(702), SITE(160639)))) {
return undefined;
}
Value g_106106 = get(self, NM(3447), SITE(160640)); Value X_106107 = get(self, NM(321), SITE(160641)); Value c2_106108 = get(self, NM(2194), SITE(160642)); Value hot3_106109 = ({ const Value t251068 = ({ const Value t251066 = self; ({ const Value t251067[] = {t_106105}; invoke(t251066, NM(3771), SITE(160643), t251067, uint32_t(1)); }); }); truthy(t251068) ? t251068 : Value(less(get(t_106105, NM(1318), SITE(160644)), Value(0.02), 1)); }); double w_106110 = (truthy(hot3_106109) ? 1.35 : (truthy(({ const Value t251069 = c2_106108; !truthy(t251069) ? t251069 : Value(equal(get(c2_106108, NM(2162), SITE(160645)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_106112 = get(self, NM(1073), SITE(160646)); bool wing4_106113 = equal(get(get(self, NM(186), SITE(160647)), NM(143), SITE(160648)), TX(280)); const Value t251072 = listOf((wing4_106113 ? ({ const Value t251070 = self; ({ const Value t251071[] = {element(get(self, NM(801), SITE(160649)), 0.0), element(get(self, NM(801), SITE(160650)), 1.0)}; invoke(t251070, NM(245), SITE(160651), t251071, uint32_t(2)); }); }) : get(self, NM(801), SITE(160652)))); Value sx_106114 = element(t251072, 0.0); Value sy_106115 = element(t251072, 1.0); Value how_106116 = (truthy(({ const Value t251078 = ({ const Value t251077 = ({ const Value t251076 = ({ const bool t251075 = equal(get(get(self, NM(186), SITE(160655)), NM(143), SITE(160656)), TX(2688)); !t251075 ? Value(t251075) : ({ const Value t251073 = G.LOOSE2_5025; ({ const Value t251074[] = {get(self, NM(495), SITE(160657))}; invoke(t251073, NM(84), SITE(160658), t251074, uint32_t(1)); }); }); }); !truthy(t251076) ? t251076 : Value(less(get(self, NM(702), SITE(160659)), Value(1.0), 1)); }); !truthy(t251077) ? t251077 : Value(!truthy(c2_106108)); }); !truthy(t251078) ? t251078 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(78) : get(get(self, NM(186), SITE(160653)), NM(143), SITE(160654))); Value q2_106117 = Value(array()); Value F6_106118 = listed({Value(0.0), Value(G.AN_5028), Value(0.0)}); Value loose3_106119 = ({ const Value t251085 = ({ const Value t251084 = ({ const Value t251083 = ({ const Value t251082 = ({ const Value t251081 = ({ const Value t251079 = G.LOOSE2_5025; ({ const Value t251080[] = {get(self, NM(495), SITE(160660))}; invoke(t251079, NM(84), SITE(160661), t251080, uint32_t(1)); }); }); !truthy(t251081) ? t251081 : Value(less(get(self, NM(702), SITE(160662)), Value(1.0), 1)); }); !truthy(t251082) ? t251082 : Value(!truthy(c2_106108)); }); !truthy(t251083) ? t251083 : Value(!truthy(hot3_106109)); }); !truthy(t251084) ? t251084 : Value(!equal(how_106116, TX(2688))); }); !truthy(t251085) ? t251085 : Value(!!truthy(get(self, NM(1067), SITE(160663)))); }); bool jam_106120 = (equal(how_106116, TX(137)) || (((!!truthy(c2_106108) && equal(get(c2_106108, NM(2162), SITE(160664)), Value(2.0))) && (equal(how_106116, TX(2688)) || equal(how_106116, TX(78)))) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_106121 = (equal(how_106116, TX(2688)) && !jam_106120);
Value a2_106122 = ({ const Value t251086 = self; ({ const Value t251087[] = {add(X_106107, sx_106114), Value((((equal(how_106116, TX(13991)) || equal(how_106116, TX(280))) || far8_106121) ? 0.0 : 1.0))}; invoke(t251086, NM(362), SITE(160665), t251087, uint32_t(2)); }); });
(void)({ const bool t251088 = false; set(get(self, NM(2039), SITE(160666)), NM(362), Value(t251088), SITE(160667)); t251088; });
double floor9_106123 = Jmax(0.1, (num(sy_106115) - 0.34));
if (equal(how_106116, TX(4196))) {
(void)({ const Value t251089 = q2_106117; ({ const Value t251090[] = {({ const Value t251091[] = {X_106107, listed({({ const Value t251092[] = {Value(0.0), sx_106114, sy_106115, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_106115) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_106115) - 0.06)), Value(20.0)}), TX(13068), TX(13068), Value(0.0)}; call(G.key3_5054, undefined, t251092, uint32_t(10)); }), ({ const Value t251093[] = {Value(f17973(0.5, w_106110)), add(sx_106114, Value(0.05)), add(sy_106115, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14025), TX(14025), Value(0.0)}; call(G.key3_5054, undefined, t251093, uint32_t(10)); }), ({ const Value t251094[] = {Value(f17973(1.1, w_106110)), add(sx_106114, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14023), TX(14023), Value(20.0)}; call(G.key3_5054, undefined, t251094, uint32_t(10)); }), ({ const Value t251095[] = {Value(f17973(1.7, w_106110)), add(sx_106114, Value(0.1)), Value((G.STAND2_5032 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2299), TX(2299), Value(60.0)}; call(G.key3_5054, undefined, t251095, uint32_t(10)); }), ({ const Value t251096[] = {Value(f17973(2.05, w_106110)), add(sx_106114, Value(0.04)), Value((G.STAND2_5032 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(3019), TX(3019), Value(90.0)}; call(G.key3_5054, undefined, t251096, uint32_t(10)); }), ({ const Value t251097[] = {Value(f17973(2.4, w_106110)), sx_106114, Value(G.STAND2_5032), Value(0.0), Value(5.0), F6_106118, F6_106118, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5054, undefined, t251097, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251091, uint32_t(3)); })}; invoke(t251089, NM(2), SITE(160668), t251090, uint32_t(1)); }); });
} else {
if (equal(how_106116, TX(13991))) {
{
double fl_106125 = Jmax(0.08, (num(sy_106115) - 0.22)); Value e_106126 = get(get(self, NM(186), SITE(160669)), NM(13), SITE(160670)); Value st6_106127 = add(sx_106114, Value(0.3));
(void)({ const Value t251098 = q2_106117; ({ const Value t251099[] = {({ const Value t251100[] = {X_106107, listed({({ const Value t251101[] = {Value(0.0), sx_106114, sy_106115, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_106125 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_106125 + 0.14)), Value(20.0)}), TX(13068), TX(13068), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251101, uint32_t(11)); }), ({ const Value t251102[] = {Value(f17973(0.8, w_106110)), add(sx_106114, Value(0.08)), add(sy_106115, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_106125 + G.AN_5028)), Value(0.0)}), listed({Value(0.36), Value((fl_106125 + G.AN_5028)), Value(0.0)}), TX(14025), TX(14025), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251102, uint32_t(11)); }), ({ const Value t251103[] = {Value(f17973(1.5, w_106110)), add(sx_106114, Value(0.25)), Value((fl_106125 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_106125 + G.AN_5028)), Value(0.0)}), listed({Value(0.08), Value((fl_106125 + G.AN_5028)), Value(0.0)}), TX(14023), TX(14023), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251103, uint32_t(11)); }), ({ const Value t251104[] = {Value(f17973(2.0, w_106110)), add(sx_106114, Value(0.29)), Value((fl_106125 + G.STAND2_5032)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_106125 + G.AN_5028)), Value(0.0)}), listed({Value(0.0), Value((fl_106125 + G.AN_5028)), Value(0.0)}), TX(2299), TX(2299), Value(20.0), Value(0.0)}; call(G.key3_5054, undefined, t251104, uint32_t(11)); }), ({ const Value t251105[] = {Value(f17973(2.6, w_106110)), add(sx_106114, Value(0.26)), add(e_106126, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_106126) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_106126) - 0.2)), Value(0.0)}), TX(14025), TX(14025), Value(88.0)}; call(G.key3_5054, undefined, t251105, uint32_t(10)); }), ({ const Value t251106[] = {Value(f17973(3.1, w_106110)), st6_106127, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_5028), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(272), TX(272), Value(90.0)}; call(G.key3_5054, undefined, t251106, uint32_t(10)); }), ({ const Value t251107[] = {Value(f17973(3.7, w_106110)), st6_106127, Value(G.STAND2_5032), Value(0.0), Value(4.0), F6_106118, F6_106118, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5054, undefined, t251107, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251100, uint32_t(3)); })}; invoke(t251098, NM(2), SITE(160671), t251099, uint32_t(1)); }); });
}
} else {
if ((equal(how_106116, TX(177)) || equal(how_106116, TX(280)))) {
{
const Value t251111 = listOf((wing4_106113 ? ({ const Value t251108 = self; ({ const Value t251109[] = {Value((num(element(d_106112, 0.0)) - 0.35)), element(d_106112, 2.0)}; invoke(t251108, NM(245), SITE(160672), t251109, uint32_t(2)); }); }) : listed({Value((num(({ Value t251110 = element(d_106112, 0.0); add(t251110, element(d_106112, 1.0)); })) / 2.0)), element(d_106112, 2.0)}))); Value wx_106128 = element(t251111, 0.0); Value wy_106129 = element(t251111, 1.0); Value f3_106130 = wy_106129; double n3_106131 = Jmax(1.0, Jround(((num(f3_106130) - 0.1) / 0.4))); Value x_106132 = wx_106128; Value k0_106133 = (equal(how_106116, TX(280)) ? listed({({ const Value t251112[] = {Value(0.0), sx_106114, add(sy_106115, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_106130, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106130, Value(0.1)), Value(0.0)}), TX(13068), TX(13068), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251112, uint32_t(11)); }), ({ const Value t251113[] = {Value(f17973(0.7, w_106110)), sx_106114, add(sy_106115, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_106130, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106130, Value(0.1)), Value(0.0)}), TX(2392), TX(2392), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251113, uint32_t(11)); }), ({ const Value t251114[] = {Value(f17973(1.5, w_106110)), Value((num(sx_106114) - 0.05)), add(add(f3_106130, Value(G.STAND2_5032)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_106130, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_106130, Value(0.19)), Value(0.0)}), TX(14023), TX(14023), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251114, uint32_t(11)); }), ({ const Value t251115[] = {Value(f17973(2.1, w_106110)), Value((num(sx_106114) - 0.1)), add(add(f3_106130, Value(G.STAND2_5032)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_106130, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_106130, Value(0.32)), Value(0.0)}), TX(2299), TX(2299), Value(60.0), Value(0.0)}; call(G.key3_5054, undefined, t251115, uint32_t(11)); }), ({ const Value t251116[] = {Value(f17973(2.7, w_106110)), Value((num(sx_106114) - 0.12)), Value((num(add(f3_106130, Value(G.STAND2_5032))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.05), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), TX(3019), TX(3019), Value(90.0), Value(1.0)}; call(G.key3_5054, undefined, t251116, uint32_t(11)); }), ({ const Value t251117[] = {Value(f17973(3.4, w_106110)), x_106132, Value((num(add(f3_106130, Value(G.STAND2_5032))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.0), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), TX(3019), TX(3019), Value(180.0), Value(1.0)}; call(G.key3_5054, undefined, t251117, uint32_t(11)); }), ({ const Value t251118[] = {Value(f17973(3.9, w_106110)), x_106132, Value((num(add(f3_106130, Value(G.STAND2_5032))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.0), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), TX(3019), TX(3019), Value(268.0), Value(1.0)}; call(G.key3_5054, undefined, t251118, uint32_t(11)); })}) : listed({({ const Value t251119[] = {Value(0.0), sx_106114, sy_106115, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_106130, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_106130, Value(0.1)), Value(0.0)}), TX(13068), TX(13068), Value(0.0)}; call(G.key3_5054, undefined, t251119, uint32_t(10)); }), ({ const Value t251120[] = {Value(f17973(0.8, w_106110)), add(sx_106114, Value(0.05)), sy_106115, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_106130, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106130, Value(0.1)), Value(0.0)}), TX(78), TX(78), Value(45.0)}; call(G.key3_5054, undefined, t251120, uint32_t(10)); }), ({ const Value t251121[] = {Value(f17973(1.5, w_106110)), x_106132, add(f3_106130, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.06), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), TX(2392), TX(3019), Value(180.0)}; call(G.key3_5054, undefined, t251121, uint32_t(10)); }), ({ const Value t251122[] = {Value(f17973(2.0, w_106110)), x_106132, Value((num(add(f3_106130, Value(G.STAND2_5032))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.0), add(f3_106130, Value(G.AN_5028)), Value(0.0)}), TX(2392), TX(2392), Value(268.0)}; call(G.key3_5054, undefined, t251122, uint32_t(10)); })}));
double tt_106134 = (equal(how_106116, TX(280)) ? 3.9 : 2.0);
{ double i_106135 = 1.0;
for (; (i_106135 <= n3_106131); (i_106135 = (i_106135 + 1.0))) {
{
double y_106136 = (num(f3_106130) * (1.0 - (i_106135 / n3_106131))); double yy_106137 = (num(f3_106130) * (1.0 - ((i_106135 - 1.0) / n3_106131))); Value dn_106138 = listed({Value(0.0), Value((y_106136 + G.AN_5028)), Value((-8.0))}); Value st6_106139 = listed({Value(0.12), Value((yy_106137 + G.AN_5028)), Value((-8.0))}); double o_106140 = Jmod(i_106135, 2.0);
(void)(tt_106134 = (tt_106134 + 0.42));
(void)({ const Value t251124 = k0_106133; ({ const Value t251125[] = {({ const Value t251126[] = {Value(f17973(tt_106134, w_106110)), x_106132, Value(((y_106136 + G.STAND2_5032) - 0.1)), Value(9.0), Value(18.0), (truthy(o_106140) ? dn_106138 : st6_106139), (truthy(o_106140) ? st6_106139 : dn_106138), (truthy(o_106140) ? TX(2392) : TX(278)), (truthy(o_106140) ? TX(278) : TX(2392)), Value(270.0)}; call(G.key3_5054, undefined, t251126, uint32_t(10)); })}; invoke(t251124, NM(2), SITE(160673), t251125, uint32_t(1)); }); });
(void)(tt_106134 = (tt_106134 + 0.32));
(void)({ const Value t251127 = k0_106133; ({ const Value t251128[] = {({ const Value t251129[] = {Value(f17973(tt_106134, w_106110)), x_106132, Value(((y_106136 + G.STAND2_5032) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_106136 + G.AN_5028)), Value(0.0)}), listed({Value(0.0), Value((y_106136 + G.AN_5028)), Value(0.0)}), TX(2392), TX(2392), Value(270.0)}; call(G.key3_5054, undefined, t251129, uint32_t(10)); })}; invoke(t251127, NM(2), SITE(160674), t251128, uint32_t(1)); }); });
}
} }
(void)({ const Value t251130 = k0_106133; ({ const Value t251131[] = {({ const Value t251132[] = {Value(f17973((tt_106134 + 0.5), w_106110)), x_106132, Value(G.STAND2_5032), Value(0.0), Value(4.0), F6_106118, F6_106118, TX(2299), TX(2299), Value(270.0)}; call(G.key3_5054, undefined, t251132, uint32_t(10)); })}; invoke(t251130, NM(2), SITE(160675), t251131, uint32_t(1)); }); });
(void)({ const Value t251133 = q2_106117; ({ const Value t251134[] = {({ const Value t251135[] = {X_106107, k0_106133, Value(true)}; call(G.clip_5069, undefined, t251135, uint32_t(3)); }), ({ const Value t251136[] = {Value(180.0), Value(0.5)}; call(G.turn5_5066, undefined, t251136, uint32_t(2)); })}; invoke(t251133, NM(2), SITE(160676), t251134, uint32_t(2)); }); });
if (equal(how_106116, TX(177))) {
(void)({ const double t251137 = 1.0; set(self, NM(3745), Value(t251137), SITE(160677)); t251137; });
} else {
(void)({ const bool t251138 = true; set(self, NM(137), Value(t251138), SITE(160678)); t251138; });
}
(void)({ const double t251139 = 0.25; set(a2_106122, NM(3730), Value(t251139), SITE(160679)); t251139; });
}
} else {
if (equal(how_106116, TX(772))) {
{
Value S44_106141 = sy_106115; Value x_106142 = sx_106114; Value l_106143 = get(get(self, NM(186), SITE(160680)), NM(245), SITE(160681)); Value W9_106144 = get(get(self, NM(186), SITE(160682)), NM(214), SITE(160683));
(void)({ const Value t251140 = q2_106117; ({ const Value t251141[] = {({ const Value t251142[] = {X_106107, listed({({ const Value t251143[] = {Value(0.0), x_106142, S44_106141, l_106143, Value(((-num(l_106143)) * 0.4)), listed({Value(0.2), Value((num(S44_106141) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106141) - 0.53)), Value((-10.0))}), W9_106144, W9_106144, Value(0.0)}; call(G.key3_5054, undefined, t251143, uint32_t(10)); }), ({ const Value t251144[] = {Value(0.6), add(x_106142, Value(0.06)), S44_106141, Value((num(l_106143) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_5028), Value((-10.0))}), listed({Value(0.08), Value(G.AN_5028), Value((-10.0))}), TX(13068), TX(13068), Value(0.0)}; call(G.key3_5054, undefined, t251144, uint32_t(10)); }), ({ const Value t251145[] = {Value(1.2), add(x_106142, Value(0.1)), Value(({ double t251146 = G.STAND2_5032; Jmax(t251146, num(add(S44_106141, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_5028 + 0.1)), Value((-30.0))}), TX(13068), TX(14025), Value(0.0)}; call(G.key3_5054, undefined, t251145, uint32_t(10)); }), ({ const Value t251147[] = {Value(1.75), add(x_106142, Value(0.08)), Value((G.STAND2_5032 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(13068), TX(14025), Value(0.0)}; call(G.key3_5054, undefined, t251147, uint32_t(10)); }), ({ const Value t251148[] = {Value(2.25), add(x_106142, Value(0.04)), Value((G.STAND2_5032 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(13068), TX(2299), Value(0.0)}; call(G.key3_5054, undefined, t251148, uint32_t(10)); }), ({ const Value t251149[] = {Value(2.7), add(x_106142, Value(0.02)), Value(G.STAND2_5032), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_5028), Value(0.0)}), F6_106118, TX(2299), TX(2299), Value(0.0)}; call(G.key3_5054, undefined, t251149, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251142, uint32_t(3)); })}; invoke(t251140, NM(2), SITE(160684), t251141, uint32_t(1)); }); });
}
} else {
if (jam_106120) {
{
double y_106145 = ({ Value t251150 = element(d_106112, 3.0); (num(t251150) - (equal(how_106116, TX(137)) ? 0.18 : 0.3)); }); double m3_106146 = ((num(({ Value t251151 = element(d_106112, 0.0); add(t251151, element(d_106112, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t251152 = q2_106117; ({ const Value t251153[] = {({ const Value t251154[] = {TX(500), Value(0.7)}; call(G.act_5067, undefined, t251154, uint32_t(2)); }), ({ const Value t251155[] = {X_106107, listed({({ const Value t251156[] = {Value(0.0), Value(m3_106146), Value(y_106145), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_106145 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_106145 + 0.04)), Value(60.0)}), TX(14025), TX(14025), Value(90.0)}; call(G.key3_5054, undefined, t251156, uint32_t(10)); }), ({ const Value t251157[] = {Value(f17973(0.6, w_106110)), Value(m3_106146), Value((y_106145 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_106145 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_106145 - 0.18)), Value(20.0)}), TX(14025), TX(14025), Value(90.0)}; call(G.key3_5054, undefined, t251157, uint32_t(10)); }), ({ const Value t251158[] = {Value(f17973(1.3, w_106110)), Value(m3_106146), Value((y_106145 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_106145 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_106145 - 0.48))), Value(0.0)}), TX(14025), TX(14025), Value(90.0)}; call(G.key3_5054, undefined, t251158, uint32_t(10)); }), ({ const Value t251159[] = {Value(f17973(1.75, w_106110)), Value(m3_106146), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_5028), Value(0.0)}), listed({Value(0.02), Value(G.AN_5028), Value(0.0)}), TX(3019), TX(3019), Value(90.0)}; call(G.key3_5054, undefined, t251159, uint32_t(10)); }), ({ const Value t251160[] = {Value(f17973(2.4, w_106110)), Value(m3_106146), Value(G.STAND2_5032), Value(0.0), Value(4.0), F6_106118, F6_106118, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5054, undefined, t251160, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251155, uint32_t(3)); })}; invoke(t251152, NM(2), SITE(160685), t251153, uint32_t(2)); }); });
(void)({ const double t251161 = 0.7; set(a2_106122, NM(1069), Value(t251161), SITE(160686)); t251161; });
(void)({ const double t251162 = 0.35; set(a2_106122, NM(3730), Value(t251162), SITE(160687)); t251162; });
}
} else {
{
double f3_106147 = (far8_106121 ? (-90.0) : 90.0); double L5_106148 = (far8_106121 ? 0.0 : 1.0); Value x_106149 = add(element(d_106112, 0.0), Value(0.42)); Value fe_106150 = listed({Value(0.62), Value(floor9_106123), Value(20.0)}); Value fr_106151 = listed({Value(0.56), Value(floor9_106123), Value(20.0)});
(void)({ const Value t251163 = q2_106117; ({ const Value t251164[] = {({ const Value t251165[] = {X_106107, listed({({ const Value t251166[] = {Value(0.0), sx_106114, sy_106115, Value((-16.0)), Value(6.0), fe_106150, fr_106151, TX(13068), TX(13068), Value(0.0), Value(L5_106148)}; call(G.key3_5054, undefined, t251166, uint32_t(11)); }), ({ const Value t251167[] = {Value(f17973(0.6, w_106110)), sx_106114, sy_106115, Value((-10.0)), Value(4.0), fe_106150, fr_106151, TX(13068), TX(78), Value((f3_106147 * 0.17)), Value(L5_106148)}; call(G.key3_5054, undefined, t251167, uint32_t(11)); }), ({ const Value t251168[] = {Value(f17973(1.3, w_106110)), add(sx_106114, Value(0.04)), sy_106115, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_5028 + 0.02)), Value(0.0)}), TX(78), TX(78), Value((f3_106147 * 0.9)), Value(L5_106148)}; call(G.key3_5054, undefined, t251168, uint32_t(11)); }), ({ const Value t251169[] = {Value(f17973(1.9, w_106110)), ({ const Value t251170[] = {sx_106114, x_106149, Value(0.4)}; call(G.mix12_5014, undefined, t251170, uint32_t(3)); }), add(sy_106115, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_5028), Value(0.0)}), listed({Value(0.32), Value(G.AN_5028), Value(0.0)}), TX(14022), TX(14025), Value(f3_106147), Value(L5_106148)}; call(G.key3_5054, undefined, t251169, uint32_t(11)); }), ({ const Value t251171[] = {Value(f17973(2.45, w_106110)), x_106149, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_5028), Value(0.0)}), listed({Value(0.1), Value(G.AN_5028), Value(0.0)}), TX(14022), TX(3019), Value(f3_106147), Value(L5_106148)}; call(G.key3_5054, undefined, t251171, uint32_t(11)); }), ({ const Value t251172[] = {Value(f17973(3.0, w_106110)), x_106149, Value(G.STAND2_5032), Value(0.0), Value(4.0), F6_106118, F6_106118, TX(2299), TX(2299), Value(f3_106147), Value(L5_106148)}; call(G.key3_5054, undefined, t251172, uint32_t(11)); })}), Value(true)}; call(G.clip_5069, undefined, t251165, uint32_t(3)); })}; invoke(t251163, NM(2), SITE(160688), t251164, uint32_t(1)); }); });
(void)({ const double t251173 = f17973(1.25, w_106110); set(a2_106122, NM(1188), Value(t251173), SITE(160689)); t251173; });
if (!far8_106121) {
(void)({ const double t251174 = 1.0; set(self, NM(3745), Value(t251174), SITE(160690)); t251174; });
} else {
{
Value end2_106152 = (truthy(({ const Value t251175 = c2_106108; truthy(t251175) ? t251175 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_106106, NM(394), SITE(160691))) - 0.55)) : add(get(g_106106, NM(166), SITE(160692)), Value(0.55)));
(void)({ const Value t251176 = q2_106117; ({ const Value t251177[] = {({ const Value t251178[] = {Value(function(w17974, "", 1, {}, 2))}; call(G.call2_5068, undefined, t251178, uint32_t(1)); }), (truthy(hot3_106109) ? ({ const Value t251179[] = {add(X_106107, end2_106152), Value(3.2)}; call(G.run5_5065, undefined, t251179, uint32_t(2)); }) : ({ const Value t251180[] = {add(X_106107, end2_106152)}; call(G.walk3_5063, undefined, t251180, uint32_t(1)); })), ({ const Value t251181[] = {Value(function(w17975, "", 1, {}, 2))}; call(G.call2_5068, undefined, t251181, uint32_t(1)); })}; invoke(t251176, NM(2), SITE(160693), t251177, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_106119)) {
{
(void)({ const bool t251182 = true; set(self, NM(1530), Value(t251182), SITE(160694)); t251182; });
(void)({ const Value t251183 = q2_106117; ({ const Value t251184[] = {({ const Value t251185[] = {TX(500), Value(0.5)}; call(G.act_5067, undefined, t251185, uint32_t(2)); }), ({ const Value t251186[] = {TX(625), Value(1.3)}; call(G.act_5067, undefined, t251186, uint32_t(2)); }), ({ const Value t251187[] = {(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14030) : TX(1442)), Value(1.5)}; call(G.act_5067, undefined, t251187, uint32_t(2)); })}; invoke(t251183, NM(2), SITE(160695), t251184, uint32_t(3)); }); });
}
}
(void)({ const Value t251188 = a2_106122; ({ const Value t251189[] = {({ Arr* t251190 = array(2); spread(t251190, q2_106117); spread(t251190, ({ const Value t251191 = self; ({ const Value t251192[] = {why_106104, t_106105, hot3_106109}; invoke(t251191, NM(1441), SITE(160696), t251192, uint32_t(3)); }); })); Value{t251190}; })}; invoke(t251188, NM(3773), SITE(160697), t251189, uint32_t(1)); }); });
if (truthy(hot3_106109)) {
(void)({ const Value t251193 = self; ({ const Value t251194[] = {X_106107}; invoke(t251193, NM(3774), SITE(160698), t251194, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t251196 = ({ const Value t251195 = c2_106108; !truthy(t251195) ? t251195 : Value(equal(get(c2_106108, NM(2162), SITE(160699)), Value(2.0))); }); !truthy(t251196) ? t251196 : Value(less(get(self, NM(702), SITE(160700)), Value(1.0), 1)); }))) {
(void)({ const Value t251197 = self; ({ const Value t251198[] = {X_106107, Value(true)}; invoke(t251197, NM(3774), SITE(160701), t251198, uint32_t(2)); }); });
}
}
return undefined;
}
// set 155606
Value w18222(const Call& c) { Globals& G = *now_; (void)c;     Value k_107850 = c[0]; Value v_107851 = c[1]; 
return ({ const Value t256419[] = {add(({ const Value t256420[] = {get(G.D8_5143, NM(219), SITE(165547))}; call(G.pre_5139, undefined, t256420, uint32_t(1)); }), k_107850), v_107851}; call(G.write_5137, undefined, t256419, uint32_t(2)); });
}
// swipe 155804
Value w18249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_107893 = box(null); Box* x02_107894 = box(Value(0.0)); Box* y02_107895 = box(Value(0.0)); Box* dx_107896 = box(Value(0.0)); Box* vx_107897 = box(Value(0.0)); Box* last4_107898 = box(Value(0.0)); Box* on14_107899 = box(Value(false)); Box* W9_107900 = box(Value(1.0)); Box* way4_107901 = box(Value(0.0)); Box* land2_107902 = box(null);
Value at19_107903 = Value(function(w18250, "at19", 0, {self}, 2)); Value side8_107904 = Value(object());
Value beside8_107905 = Value(function(w18251, "beside8", 1, {self}, 2));
Value show4_107906 = Value(function(w18252, "show4", 1, {side8_107904, at19_107903, beside8_107905, self}, 2));

Value settle5_107909 = Value(function(w18255, "settle5", 0, {Value(reinterpret_cast<uint64_t>(land2_107902), 0)}, 2));
Value end2_107910 = Value(function(w18256, "end2", 1, {Value(reinterpret_cast<uint64_t>(id_107893), 0), Value(reinterpret_cast<uint64_t>(on14_107899), 0), Value(reinterpret_cast<uint64_t>(way4_107901), 0), Value(reinterpret_cast<uint64_t>(dx_107896), 0), Value(reinterpret_cast<uint64_t>(W9_107900), 0), Value(reinterpret_cast<uint64_t>(vx_107897), 0), beside8_107905, settle5_107909, Value(reinterpret_cast<uint64_t>(land2_107902), 0), at19_107903, side8_107904, self}, 2));
(void)({ const Value t256591 = get(self, NM(476), SITE(165732)); ({ const Value t256592[] = {TX(5106), Value(function(w18258, "", 1, {Value(reinterpret_cast<uint64_t>(id_107893), 0), settle5_107909, Value(reinterpret_cast<uint64_t>(x02_107894), 0), Value(reinterpret_cast<uint64_t>(y02_107895), 0), Value(reinterpret_cast<uint64_t>(way4_107901), 0), Value(reinterpret_cast<uint64_t>(vx_107897), 0), Value(reinterpret_cast<uint64_t>(dx_107896), 0), Value(reinterpret_cast<uint64_t>(on14_107899), 0), Value(reinterpret_cast<uint64_t>(last4_107898), 0), at19_107903, Value(reinterpret_cast<uint64_t>(W9_107900), 0), Value(reinterpret_cast<uint64_t>(land2_107902), 0)}, 2))}; invoke(t256591, NM(2560), SITE(165733), t256592, uint32_t(2)); }); });
(void)({ const Value t256593[] = {TX(5107), Value(function(w18259, "", 1, {Value(reinterpret_cast<uint64_t>(id_107893), 0), Value(reinterpret_cast<uint64_t>(x02_107894), 0), Value(reinterpret_cast<uint64_t>(on14_107899), 0), Value(reinterpret_cast<uint64_t>(y02_107895), 0), at19_107903, Value(reinterpret_cast<uint64_t>(last4_107898), 0), Value(reinterpret_cast<uint64_t>(dx_107896), 0), Value(reinterpret_cast<uint64_t>(vx_107897), 0), Value(reinterpret_cast<uint64_t>(W9_107900), 0), Value(reinterpret_cast<uint64_t>(way4_107901), 0), show4_107906}, 2))}; call(global(NM(2560), SITE(165734)), undefined, t256593, uint32_t(2)); });
(void)({ const Value t256594[] = {TX(5108), Value(function(w18260, "", 1, {Value(reinterpret_cast<uint64_t>(id_107893), 0), Value(reinterpret_cast<uint64_t>(last4_107898), 0), Value(reinterpret_cast<uint64_t>(vx_107897), 0), end2_107910}, 2))}; call(global(NM(2560), SITE(165735)), undefined, t256594, uint32_t(2)); });
(void)({ const Value t256595[] = {TX(5109), Value(function(w18261, "", 1, {Value(reinterpret_cast<uint64_t>(id_107893), 0), end2_107910}, 2))}; call(global(NM(2560), SITE(165736)), undefined, t256595, uint32_t(2)); });
return undefined;
}
// tick 157032
Value w18365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108261 = c[0]; const Value t257760 = c[1]; needObject(t257760); Value v_108262 = get(t257760, NM(296), SITE(166854)); Value t257761 = get(t257760, NM(774), SITE(166855)); if (t257761.undef()) t257761 = Value(0.0); Value ask2_108263 = t257761; Value t257762 = get(t257760, NM(747), SITE(166856)); if (t257762.undef()) t257762 = Value(0.0); Value curve9_108264 = t257762; Value t257763 = get(t257760, NM(2019), SITE(166857)); if (t257763.undef()) t257763 = Value(0.9); Value mu_108265 = t257763; Value t257764 = get(t257760, NM(818), SITE(166858)); if (t257764.undef()) t257764 = Value(1.0); Value load_108266 = t257764; Value t257765 = get(t257760, NM(673), SITE(166859)); if (t257765.undef()) t257765 = listed({Value((-1.0)), Value(1.0)}); Value room9_108267 = t257765; Value t257766 = get(t257760, NM(621), SITE(166860)); if (t257766.undef()) t257766 = null; Value wall6_108268 = t257766; Value t257767 = get(t257760, NM(1530), SITE(166861)); if (t257767.undef()) t257767 = Value(0.5); Value loose3_108269 = t257767; Value t257768 = get(t257760, NM(642), SITE(166862)); if (t257768.undef()) t257768 = Value(0.0); Value along4_108270 = t257768; Value t257769 = get(t257760, NM(2026), SITE(166863)); if (t257769.undef()) t257769 = Value(0.0); Value gas_108271 = t257769; Value t257770 = get(t257760, NM(392), SITE(166864)); if (t257770.undef()) t257770 = Value(0.0); Value brake_108272 = t257770; Value t257771 = get(t257760, NM(110), SITE(166865)); if (t257771.undef()) t257771 = Value(false); Value wild3_108273 = t257771; Value t257772 = get(t257760, NM(620), SITE(166866)); if (t257772.undef()) t257772 = Value(0.0); Value bank7_108274 = t257772; Value t257773 = get(t257760, NM(203), SITE(166867)); if (t257773.undef()) t257773 = null; Value hard_108275 = t257773; 
double a2_108276 = std::fabs(num(v_108262)); double beyond_108277 = ({ double t257776 = ({ Value t257774 = element(room9_108267, 0.0); (num(t257774) - num(get(self, NM(8), SITE(166868)))); }); Jmax(Jmax(t257776, ({ Value t257775 = get(self, NM(8), SITE(166869)); (num(t257775) - num(element(room9_108267, 1.0))); })), 0.0); }); Value off3_108278 = ({ const Value t257778 = ({ const Value t257777[] = {Value((beyond_108277 / 1.6))}; call(G.clamp24_5223, undefined, t257777, uint32_t(1)); }); set(self, NM(442), t257778, SITE(166870)); t257778; }); double A3_108279 = (({ double t257780 = ({ double t257779 = (num(mu_108265) * num(load_108266)); (t257779 * G.G19_5222); }); (t257780 * (1.0 - (num(off3_108278) * (1.0 - num(loose3_108269))))); }) + 0.000001);
double out10_108280 = ({ double t257781 = ((num(v_108262) * num(v_108262)) * num(curve9_108264)); (t257781 - (G.G19_5222 * std::sin(num(bank7_108274)))); });
{
double o_108295 = ((a2_108276 > 8.0) ? (std::sqrt(({ double t257783 = std::fabs(out10_108280); (t257783 / ({ double t257782 = (num(mu_108265) * num(load_108266)); (t257782 * G.G19_5222); })); })) - 1.0) : 0.0);
if (less(Value(o_108295), get(self, NM(3914), SITE(166871)), 1)) {
{
(void)({ const double t257784 = o_108295; set(self, NM(3914), Value(t257784), SITE(166872)); t257784; });
(void)({ const double t257785 = std::fabs(num(curve9_108264)); set(self, NM(2696), Value(t257785), SITE(166873)); t257785; });
}
} else {
if ((o_108295 < 0.01)) {
(void)({ const Value t257786 = self; const Value t257788 = get(t257786, NM(3914), SITE(166874)); const double t257789 = (num(t257788) * std::exp(((-num(h4_108261)) / 1.2))); set(t257786, NM(3914), Value(t257789), SITE(166875)); t257789; });
}
}
}
if (truthy(({ const Value t257791 = get(self, NM(761), SITE(166876)); !truthy(t257791) ? t257791 : ({ const bool t257790 = less(Value(a2_108276), get(self, NM(1154), SITE(166877)), 2); t257790 ? Value(t257790) : get(self, NM(639), SITE(166878)); }); }))) {
(void)({ const bool t257792 = false; set(self, NM(761), Value(t257792), SITE(166879)); t257792; });
}
Value held6_108281 = get(self, NM(761), SITE(166880));
if (truthy(get(self, NM(2062), SITE(166881)))) {
{
if (((a2_108276 < 2.0) || (!truthy(held6_108281) && ((less(get(self, NM(2062), SITE(166884)), Value(0.0), 1) ? ({ Value t257793 = element(room9_108267, 1.0); (num(t257793) - num(get(self, NM(8), SITE(166882)))); }) : ({ Value t257794 = get(self, NM(8), SITE(166883)); (num(t257794) - num(element(room9_108267, 0.0))); })) > 0.4)))) {
(void)({ const double t257795 = 0.0; set(self, NM(2062), Value(t257795), SITE(166885)); t257795; });
} else {
{
(void)(ask2_108263 = Value((truthy(held6_108281) ? 0.0 : ((-0.7) * num(get(self, NM(2062), SITE(166886)))))));
(void)(out10_108280 = 0.0);
if (truthy(held6_108281)) {
(void)({ const double t257796 = Jmax(num(off3_108278), 0.7); set(self, NM(442), Value(t257796), SITE(166887)); t257796; });
}
}
}
}
} else {
if (truthy(held6_108281)) {
(void)(out10_108280 = (out10_108280 * 0.3));
}
}
Value lon_108282 = ({ const Value t257797[] = {Value((std::fabs(num(along4_108270)) / (A3_108279 * 1.1)))}; call(G.clamp24_5223, undefined, t257797, uint32_t(1)); }); double have3_108283 = (A3_108279 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108282) * num(lon_108282))))));
if (truthy(get(self, NM(639), SITE(166888)))) {
return ({ const Value t257798 = self; ({ const Value t257799[] = {h4_108261, Value(a2_108276), Value(A3_108279), Value(out10_108280), wall6_108268}; invoke(t257798, NM(15), SITE(166889), t257799, uint32_t(5)); }); });
}
(void)({ const Value t257800 = self; const Value t257802 = get(t257800, NM(125), SITE(166890)); const Value t257803 = add(t257802, Value(({ double t257807 = ({ Value t257805 = ({ const Value t257804[] = {ask2_108263, Value((-1.0)), Value(1.0)}; call(G.clamp24_5223, undefined, t257804, uint32_t(3)); }); (num(t257805) - num(get(self, NM(125), SITE(166891)))); }); (t257807 * (1.0 - std::exp(({ double t257806 = (-num(h4_108261)); (t257806 / num(get(self, NM(1512), SITE(166892)))); })))); }))); set(t257800, NM(125), t257803, SITE(166893)); t257803; });
double top3_108284 = Jmin((0.26 * a2_108276), (5.4 * std::sqrt(Jmin(1.2, (A3_108279 / G.G19_5222))))); double firm2_108285 = (0.6 * have3_108283); Value want_108286 = ({ const Value t257808[] = {Value(({ double t257810 = ({ double t257809 = (num(get(self, NM(125), SITE(166894))) * top3_108284); (t257809 - num(get(self, NM(850), SITE(166895)))); }); (t257810 / num(get(self, NM(1238), SITE(166896)))); })), Value((-firm2_108285)), Value(firm2_108285)}; call(G.clamp24_5223, undefined, t257808, uint32_t(3)); });
(void)({ const Value t257811 = self; const Value t257813 = get(t257811, NM(268), SITE(166897)); const Value t257814 = add(t257813, Value(({ double t257816 = (num(want_108286) - num(get(self, NM(268), SITE(166898)))); (t257816 * (1.0 - std::exp(({ double t257815 = (-num(h4_108261)); (t257815 / num(get(self, NM(2063), SITE(166899)))); })))); }))); set(t257811, NM(268), t257814, SITE(166900)); t257814; });
double need3_108287 = ({ Value t257817 = get(self, NM(268), SITE(166901)); (num(t257817) - out10_108280); }); double use_108288 = ({ const double t257818 = (std::fabs(need3_108287) / have3_108283); set(self, NM(839), Value(t257818), SITE(166902)); t257818; }); Value over25_108289 = ({ const Value t257819[] = {Value(use_108288), Value(1.0), Value(1.5)}; call(G.ease13_5224, undefined, t257819, uint32_t(3)); }); double all6_108290 = (A3_108279 * (1.0 - (0.07 * num(over25_108289)))); double scrub3_108291 = ((a2_108276 < 1.0) ? 0.0 : Jmin((0.45 * A3_108279), ({ double t257822 = (((have3_108283 * 0.12) * Jpow(Jmin(1.0, use_108288), 2.0)) + ((0.24 * A3_108279) * num(over25_108289))); (t257822 + ({ double t257821 = (num(off3_108278) * 1.2); (t257821 * num(({ const Value t257820[] = {Value(a2_108276), Value(1.0), Value(9.0)}; call(G.ease13_5224, undefined, t257820, uint32_t(3)); }))); })); }))); double got_108292 = ({ const double t257824 = (Jsign(need3_108287) * Jmin((have3_108283 * num(({ const Value t257823[] = {Value(use_108288)}; call(G.give_5234, undefined, t257823, uint32_t(1)); }))), std::sqrt(((all6_108290 * all6_108290) - (scrub3_108291 * scrub3_108291))))); set(self, NM(851), Value(t257824), SITE(166903)); t257824; });
(void)({ const double t257825 = scrub3_108291; set(self, NM(1538), Value(t257825), SITE(166904)); t257825; });
(void)({ const double t257826 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108292 / A3_108279), 2.0))))); set(self, NM(3381), Value(t257826), SITE(166905)); t257826; });
(void)({ const Value t257827 = self; const Value t257829 = get(t257827, NM(850), SITE(166906)); const Value t257830 = add(t257829, Value(((got_108292 + out10_108280) * num(h4_108261)))); set(t257827, NM(850), t257830, SITE(166907)); t257830; });
double most2_108293 = (0.5 * a2_108276);
if ((std::fabs(num(get(self, NM(850), SITE(166908)))) > most2_108293)) {
(void)({ const double t257831 = (Jsign(num(get(self, NM(850), SITE(166909)))) * most2_108293); set(self, NM(850), Value(t257831), SITE(166910)); t257831; });
}
(void)({ const Value t257832 = self; const Value t257834 = get(t257832, NM(8), SITE(166911)); const Value t257835 = add(t257834, Value((num(get(self, NM(850), SITE(166912))) * num(h4_108261)))); set(t257832, NM(8), t257835, SITE(166913)); t257835; });
(void)({ const Value t257840 = ((a2_108276 < 4.0) ? Value(0.0) : ({ const Value t257836[] = {Value(({ double t257839 = (0.38 * num(({ const Value t257837[] = {Value(use_108288), Value(0.7), Value(1.06)}; call(G.ease13_5224, undefined, t257837, uint32_t(3)); }))); (t257839 + (0.62 * num(({ const Value t257838[] = {Value((std::fabs(out10_108280) / have3_108283)), Value(0.95), Value(1.4)}; call(G.ease13_5224, undefined, t257838, uint32_t(3)); })))); }))}; call(G.clamp24_5223, undefined, t257836, uint32_t(1)); })); set(self, NM(219), t257840, SITE(166914)); t257840; });
(void)({ const Value t257841 = self; const Value t257843 = get(t257841, NM(394), SITE(166915)); const Value t257844 = add(t257843, Value(({ double t257849 = ({ double t257848 = (truthy(get(self, NM(760), SITE(166916))) ? 0.0 : ({ double t257847 = (((-Jsign(got_108292)) * 0.07) * num(({ const Value t257845[] = {Value(use_108288), Value(0.6), Value(1.3)}; call(G.ease13_5224, undefined, t257845, uint32_t(3)); }))); (t257847 * num(({ const Value t257846[] = {Value(a2_108276), Value(5.0), Value(14.0)}; call(G.ease13_5224, undefined, t257846, uint32_t(3)); }))); })); (t257848 - num(get(self, NM(394), SITE(166917)))); }); (t257849 * (1.0 - std::exp(((-num(h4_108261)) / 0.16)))); }))); set(t257841, NM(394), t257844, SITE(166918)); t257844; });
(void)({ const Value t257851 = ({ double t257850 = ((a2_108276 > 0.5) ? (-std::atan2(num(get(self, NM(850), SITE(166919))), Jmax(4.0, a2_108276))) : 0.0); add(Value(t257850), get(self, NM(394), SITE(166920))); }); set(self, NM(847), t257851, SITE(166921)); t257851; });
Value bad_108294 = ({ const Value t257858 = ({ const Value t257857 = ({ const Value t257853 = ({ const Value t257852 = wild3_108273; !truthy(t257852) ? t257852 : Value(!truthy(get(self, NM(760), SITE(166922)))); }); !truthy(t257853) ? t257853 : Value((a2_108276 > 14.0)); }); !truthy(t257857) ? t257857 : Value(({ double t257856 = std::fabs(out10_108280); (t257856 > ({ double t257855 = ({ double t257854 = ((1.3 * num(mu_108265)) * num(load_108266)); (t257854 * G.G19_5222); }); (t257855 * (1.0 - (0.3 * num(off3_108278)))); })); })); }); !truthy(t257858) ? t257858 : Value((less(gas_108271, Value(0.85), 1) || less(brake_108272, Value(0.9), 1))); });
(void)({ const Value t257860 = (truthy(bad_108294) ? add(get(self, NM(2001), SITE(166923)), h4_108261) : Value(Jmax(0.0, ({ Value t257859 = get(self, NM(2001), SITE(166924)); (num(t257859) - (2.0 * num(h4_108261))); })))); set(self, NM(2001), t257860, SITE(166925)); t257860; });
if (less(get(self, NM(2001), SITE(166926)), Value(0.7), 1)) {
{
(void)({ const double t257861 = 0.0; set(self, NM(2001), Value(t257861), SITE(166927)); t257861; });
(void)({ const Value t257864 = made(SHAPE(2535), {Value(0.0), ({ const Value t257862[] = {Value((a2_108276 / (0.6 * A3_108279))), Value(1.4), Value(7.0)}; call(G.clamp24_5223, undefined, t257862, uint32_t(3)); }), Value(({ const double t257863 = Jsign(num(curve9_108264)); truthy(t257863) ? t257863 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108276 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(639), t257864, SITE(166928)); t257864; });
}
}
if (truthy(held6_108281)) {
{
(void)({ const double t257865 = Jmax(num(get(self, NM(1538), SITE(166929))), (0.8 * A3_108279)); set(self, NM(1538), Value(t257865), SITE(166930)); t257865; });
(void)({ const double t257866 = Jmax(num(get(self, NM(3381), SITE(166931))), 0.85); set(self, NM(3381), Value(t257866), SITE(166932)); t257866; });
(void)({ const double t257867 = Jmax(num(get(self, NM(219), SITE(166933))), 0.5); set(self, NM(219), Value(t257867), SITE(166934)); t257867; });
}
}
(void)({ const Value t257868 = self; ({ const Value t257869[] = {wall6_108268, h4_108261, hard_108275, Value((got_108292 + out10_108280)), Value(A3_108279)}; invoke(t257868, NM(1150), SITE(166935), t257869, uint32_t(5)); }); });
return undefined;
}
// btn 158223
Value f18468(Value v_108767, Value t_108768, Value main_108769) { 
return glue({TX(14327), (truthy(main_108769) ? TX(14328) : TX(2)), TX(14329), v_108767, TX(5095), t_108768, TX(5147)});
}
// function 158691
Value w18507(const Call& c) { (void)c;     Value q2_108896 = c[0]; 
return Value(equal(get(q2_108896, NM(4007), SITE(168890)), Value(0.0)));
}
// verdict 158722
Value w18510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259714 = c[0]; needObject(t259714); Value t259715 = get(t259714, NM(2292), SITE(168916)); if (t259715.undef()) t259715 = null; Value margin_108903 = t259715; Value t259716 = get(t259714, NM(2556), SITE(168917)); if (t259716.undef()) t259716 = Value(false); Value record_108904 = t259716; Value t259717 = get(t259714, NM(2070), SITE(168918)); if (t259717.undef()) t259717 = null; Value best2_108905 = t259717; Value t259718 = get(t259714, NM(2089), SITE(168919)); if (t259718.undef()) t259718 = get(get(self, NM(219), SITE(168920)), NM(2089), SITE(168921)); Value et_108906 = t259718; Value t259719 = get(t259714, NM(1910), SITE(168922)); if (t259719.undef()) t259719 = Value(false); Value foul_108907 = t259719; 
Value n3_108908 = get(self, NM(219), SITE(168923)); Value p_108909 = get(self, NM(3014), SITE(168924)); Value L5_108910 = get(self, NM(3993), SITE(168925)); Value W9_108911 = get(self, NM(110), SITE(168926)); Value I2_108912 = get(self, NM(3977), SITE(168927));
if (truthy(get(n3_108908, NM(4008), SITE(168928)))) {
return undefined;
}
(void)({ const bool t259720 = true; set(n3_108908, NM(4008), Value(t259720), SITE(168929)); t259720; });
(void)({ const double t259721 = 0.0; set(p_108909, NM(1667), Value(t259721), SITE(168930)); t259721; });
(void)({ const double t259722 = 0.0; set(self, NM(3982), Value(t259722), SITE(168931)); t259722; });
if (truthy(foul_108907)) {
{
(void)({ const Value t259723 = self; ({ const Value t259724[] = {Value(0.5), Value(1.0), listed({TX(14408), TX(14409), TX(1428)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259723, NM(3995), SITE(168932), t259724, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t259725 = 0.0; set(p_108909, NM(3984), Value(t259725), SITE(168933)); t259725; });
(void)({ const double t259726 = 0.0; set(p_108909, NM(3986), Value(t259726), SITE(168934)); t259726; });
bool close3_108913 = (!looseEqual(margin_108903, null) && (std::fabs(num(margin_108903)) < 0.12)); bool won_108914 = (!looseEqual(margin_108903, null) && less(margin_108903, Value(0.0), 1));
if (!looseEqual(margin_108903, null)) {
(void)({ const Value t259727 = (won_108914 ? add(get(p_108909, NM(2279), SITE(168935)), Value(1.0)) : Value(0.0)); set(p_108909, NM(2279), t259727, SITE(168936)); t259727; });
}
Value big4_108915 = ({ const Value t259728[] = {Value(({ double t259733 = ({ double t259732 = ({ double t259729 = (((truthy(record_108904) ? 0.55 : 0.0) + (close3_108913 ? 0.4 : 0.0)) + (won_108914 ? 0.25 : 0.0)); (t259729 + (num(L5_108910) * 0.3)); }); (t259732 + (truthy(({ const Value t259731 = ({ const Value t259730 = best2_108905; !truthy(t259730) ? t259730 : et_108906; }); !truthy(t259731) ? t259731 : Value(less(et_108906, Value((num(best2_108905) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t259733 + (num(get(n3_108908, NM(1506), SITE(168937))) * 0.1)); }))}; call(G.lim2_5314, undefined, t259728, uint32_t(1)); });
if (truthy(get(n3_108908, NM(1318), SITE(168938)))) {
return undefined;
}
if (truthy(get(n3_108908, NM(1160), SITE(168939)))) {
{
(void)({ const Value t259734 = self; ({ const Value t259735[] = {Value(0.6), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.3), Value(1.5)})}; invoke(t259734, NM(3995), SITE(168940), t259735, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_108908, NM(1535), SITE(168941)))) {
{
bool kept17_108916 = false;
for (Walk t259736(({ Arr* t259737 = array(1); spread(t259737, get(self, NM(1474), SITE(168942))); Value{t259737}; })); t259736.next();) { Value v_108917 = t259736.now();
if (equal(get(v_108917, NM(2327), SITE(168943)), TX(1236))) {
{
(void)({ const Value t259738 = self; ({ const Value t259739[] = {v_108917, Value((kept17_108916 ? 0.5 : 0.95))}; invoke(t259738, NM(1122), SITE(168944), t259739, uint32_t(2)); }); });
(void)(kept17_108916 = true);
}
}
}
}
} else {
(void)({ const Value t259740 = self; ({ const Value t259741[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t259740, NM(2334), SITE(168945), t259741, uint32_t(3)); }); });
}
if (truthy(({ const Value t259742 = get(n3_108908, NM(2146), SITE(168946)); !truthy(t259742) ? t259742 : Value(!truthy(record_108904)); }))) {
{
(void)({ const Value t259743 = self; ({ const Value t259744[] = {Value(2.0), listed({TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.5)})}; invoke(t259743, NM(3033), SITE(168947), t259744, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_108915, Value(0.75), 1)) {
{
(void)({ const double t259745 = 1.0; set(self, NM(3981), Value(t259745), SITE(168948)); t259745; });
(void)({ const Value t259746 = self; ({ const Value t259747[] = {Value(2.0), TX(1236), made(SHAPE(2567), {big4_108915, Value((truthy(get(n3_108908, NM(1535), SITE(168949))) ? 0.0 : 1.0))})}; invoke(t259746, NM(3033), SITE(168950), t259747, uint32_t(3)); }); });
(void)({ const Value t259748 = self; ({ const Value t259749[] = {Value(0.75), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2566), {big4_108915, Value((1.6 + (num(({ const Value t259750 = self; invoke(t259750, NM(1383), SITE(168951), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t259748, NM(3995), SITE(168952), t259749, uint32_t(4)); }); });
(void)({ const Value t259751 = self; ({ const Value t259752[] = {Value(0.7), Value(2.0), TX(14415), made(SHAPE(2563), {Value((2.6 + (1.6 * num(({ const Value t259753 = self; invoke(t259753, NM(1383), SITE(168953), nullptr, uint32_t(0)); })))))})}; invoke(t259751, NM(3995), SITE(168954), t259752, uint32_t(4)); }); });
(void)({ const Value t259754 = self; ({ const Value t259755[] = {Value((truthy(({ const Value t259756 = record_108904; truthy(t259756) ? t259756 : Value(close3_108913); })) ? 0.9 : 0.3)), Value(2.0), TX(14406), made(SHAPE(2563), {Value((7.0 + (2.5 * num(({ const Value t259757 = self; invoke(t259757, NM(1383), SITE(168955), nullptr, uint32_t(0)); })))))})}; invoke(t259754, NM(3995), SITE(168956), t259755, uint32_t(4)); }); });
(void)({ const Value t259758 = self; ({ const Value t259759[] = {Value((0.3 + (num(W9_108911) * 0.6))), Value(2.0), listed({TX(774), TX(1672), TX(14404), TX(14416)}), made(SHAPE(2563), {add(Value(1.2), ({ const Value t259760 = self; invoke(t259760, NM(1383), SITE(168957), nullptr, uint32_t(0)); }))})}; invoke(t259758, NM(3995), SITE(168958), t259759, uint32_t(4)); }); });
if (truthy(record_108904)) {
{
(void)({ const Value t259761 = self; ({ const Value t259762[] = {Value((num(W9_108911) * 0.8)), Value(2.0), listed({TX(774), TX(14416), TX(1672)}), made(SHAPE(2563), {Value((3.6 + (num(({ const Value t259763 = self; invoke(t259763, NM(1383), SITE(168959), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t259761, NM(3995), SITE(168960), t259762, uint32_t(4)); }); });
if ((({ Value t259764 = get(self, NM(617), SITE(168961)); (num(t259764) - num(get(p_108909, NM(3987), SITE(168962)))); }) > 4.0)) {
{
(void)({ const Value t259765 = get(self, NM(617), SITE(168963)); set(p_108909, NM(3987), t259765, SITE(168964)); t259765; });
(void)({ const Value t259766 = self; ({ const Value t259767[] = {Value((num(W9_108911) * 0.5)), Value(2.0), TX(14414), made(SHAPE(2565), {Value(7.0), Value(0.7)})}; invoke(t259766, NM(3995), SITE(168965), t259767, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_108915, Value(0.35), 1)) {
{
(void)({ const double t259768 = Jmax(num(get(self, NM(3981), SITE(168966))), 0.75); set(self, NM(3981), Value(t259768), SITE(168967)); t259768; });
(void)({ const Value t259769 = self; ({ const Value t259770[] = {Value(2.0), ((close3_108913 && !won_108914) ? listed({TX(1236), TX(14405)}) : listed({TX(1236), TX(1236), TX(1428)})), made(SHAPE(2561), {big4_108915})}; invoke(t259769, NM(3033), SITE(168968), t259770, uint32_t(3)); }); });
(void)({ const Value t259771 = self; ({ const Value t259772[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2566), {Value((num(big4_108915) * 0.8)), Value(2.4)})}; invoke(t259771, NM(3995), SITE(168969), t259772, uint32_t(4)); }); });
if ((won_108914 || looseEqual(margin_108903, null))) {
(void)({ const Value t259773 = self; ({ const Value t259774[] = {Value(0.2), Value(2.0), TX(14415), made(SHAPE(2563), {Value((2.6 + (1.6 * num(({ const Value t259775 = self; invoke(t259775, NM(1383), SITE(168970), nullptr, uint32_t(0)); })))))})}; invoke(t259773, NM(3995), SITE(168971), t259774, uint32_t(4)); }); });
} else {
(void)({ const Value t259776 = self; ({ const Value t259777[] = {Value((close3_108913 ? 0.4 : 0.15)), Value(2.0), TX(14412), made(SHAPE(2563), {Value((2.6 + (1.4 * num(({ const Value t259778 = self; invoke(t259778, NM(1383), SITE(168972), nullptr, uint32_t(0)); })))))})}; invoke(t259776, NM(3995), SITE(168973), t259777, uint32_t(4)); }); });
}
(void)({ const Value t259779 = self; ({ const Value t259780[] = {Value((num(W9_108911) * 0.4)), Value(2.0), listed({TX(1672), TX(14404), TX(774)}), made(SHAPE(2563), {Value((1.0 + (num(({ const Value t259781 = self; invoke(t259781, NM(1383), SITE(168974), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t259779, NM(3995), SITE(168975), t259780, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t259782 = get(self, NM(3998), SITE(168976)); !truthy(t259782) ? t259782 : Value(less(I2_108912, Value(0.2), 1)); }))) {
{
(void)({ const Value t259783 = self; ({ const Value t259784[] = {Value(2.0), listed({TX(1179), TX(1236), TX(1428)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259783, NM(3033), SITE(168977), t259784, uint32_t(3)); }); });
(void)({ const Value t259785 = self; ({ const Value t259786[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.2), Value(2.0)})}; invoke(t259785, NM(3995), SITE(168978), t259786, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_108903, null) && less(margin_108903, Value((-0.8)), 0))) {
{
(void)({ const Value t259787 = self; ({ const Value t259788[] = {Value(0.6), Value(1.0), listed({TX(1428), TX(14409), TX(1428)}), made(SHAPE(2561), {Value(0.15)})}; invoke(t259787, NM(3995), SITE(168979), t259788, uint32_t(4)); }); });
(void)({ const Value t259789 = self; ({ const Value t259790[] = {Value(0.12), Value(1.0), TX(14412), made(SHAPE(2563), {Value(1.2)})}; invoke(t259789, NM(3995), SITE(168980), t259790, uint32_t(4)); }); });
}
} else {
if (won_108914) {
(void)({ const Value t259791 = self; ({ const Value t259792[] = {Value(2.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259791, NM(3033), SITE(168981), t259792, uint32_t(3)); }); });
} else {
(void)({ const Value t259793 = self; ({ const Value t259794[] = {Value(0.7), Value(1.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259793, NM(3995), SITE(168982), t259794, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// start 159113
Value w18550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109050 = c[0]; 
if (((less(get(self, NM(3982), SITE(169514)), Value(0.5), 1) && !truthy(get(p_109050, NM(3996), SITE(169515)))) && less(get(p_109050, NM(4007), SITE(169516)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2365), SITE(169517)), Value(0.5), 1) && less(get(p_109050, NM(4007), SITE(169518)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t260380 = equal(get(p_109050, NM(4007), SITE(169519)), Value(0.0)); !t260380 ? Value(t260380) : lengthOf(get(self, NM(1474), SITE(169520)), SITE(169521)); }))) {
return undefined;
}
if (truthy(({ const Value t260387 = ({ const Value t260384 = ({ const Value t260381 = get(get(self, NM(219), SITE(169522)), NM(1318), SITE(169523)); !truthy(t260381) ? t260381 : Value(!truthy(get(get(self, NM(219), SITE(169524)), NM(2059), SITE(169525)))); }); !truthy(t260384) ? t260384 : Value(!truthy(({ const Value t260382 = G.SAD_5308; ({ const Value t260383[] = {get(get(p_109050, NM(186), SITE(169526)), NM(2327), SITE(169527))}; invoke(t260382, NM(84), SITE(169528), t260383, uint32_t(1)); }); }))); }); !truthy(t260387) ? t260387 : Value(!truthy(({ const Value t260385 = listed({TX(14405), TX(14407)}); ({ const Value t260386[] = {get(get(p_109050, NM(186), SITE(169529)), NM(2327), SITE(169530))}; invoke(t260385, NM(443), SITE(169531), t260386, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t260391 = ({ const Value t260388 = get(get(p_109050, NM(186), SITE(169532)), NM(425), SITE(169533)); !truthy(t260388) ? t260388 : Value(less(get(p_109050, NM(4007), SITE(169534)), Value(3.0), 0)); }); !truthy(t260391) ? t260391 : ({ const Value t260389 = self; ({ const Value t260390[] = {get(p_109050, NM(186), SITE(169535))}; invoke(t260389, NM(4021), SITE(169536), t260390, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t260395 = ({ const Value t260393 = ({ const Value t260392 = get(self, NM(4022), SITE(169537)); truthy(t260392) ? t260392 : Value(array()); }); ({ const Value t260394[] = {Value(function(w18551, "", 1, {self}, 2))}; invoke(t260393, NM(70), SITE(169538), t260394, uint32_t(1)); }); }); set(self, NM(4022), t260395, SITE(169539)); t260395; });
if ((less(get(p_109050, NM(4007), SITE(169540)), Value(2.0), 0) && ({ Value t260397 = lengthOf(get(self, NM(4022), SITE(169541)), SITE(169542)); less(t260397, ({ Value t260396 = listed({Value(9.0), Value(13.0)}); element(t260396, get(p_109050, NM(4007), SITE(169543))); }), 3); }))) {
return undefined;
}
Value many4_109051 = element(({ Value t260398 = G.KIND14_5306; element(t260398, get(get(p_109050, NM(186), SITE(169544)), NM(2327), SITE(169545))); }), 3.0); Value out10_109052 = Value(array()); bool shock_109053 = less(get(p_109050, NM(4007), SITE(169546)), Value(2.0), 1); Value young2_109054 = Value(function(w18552, "young2", 1, {Value(shock_109053), self}, 2)); Value same_109055 = ({ const Value t260401 = ({ const Value t260399 = get(self, NM(1474), SITE(169547)); ({ const Value t260400[] = {Value(function(w18553, "", 1, {many4_109051}, 2))}; invoke(t260399, NM(70), SITE(169548), t260400, uint32_t(1)); }); }); ({ const Value t260402[] = {Value(function(w18554, "", 2, {}, 2))}; invoke(t260401, NM(78), SITE(169549), t260402, uint32_t(1)); }); });
if (truthy(many4_109051)) {
for (Walk t260403(same_109055); t260403.next();) { Value v2_109062 = t260403.now();
{
if (({ Value t260408 = ({ const Value t260404 = G.SAD_5308; ({ const Value t260405[] = {get(v2_109062, NM(2327), SITE(169550))}; invoke(t260404, NM(84), SITE(169551), t260405, uint32_t(1)); }); }); !equal(t260408, ({ const Value t260406 = G.SAD_5308; ({ const Value t260407[] = {get(get(p_109050, NM(186), SITE(169552)), NM(2327), SITE(169553))}; invoke(t260406, NM(84), SITE(169554), t260407, uint32_t(1)); }); })); })) {
(void)({ const Value t260409 = out10_109052; ({ const Value t260410[] = {listed({v2_109062, Value(0.6)})}; invoke(t260409, NM(2), SITE(169555), t260410, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_109050, NM(1963), SITE(169556))) && ({ Value t260411 = get(v2_109062, NM(4007), SITE(169557)); less(t260411, get(p_109050, NM(4007), SITE(169558)), 0); }))) {
(void)({ const Value t260412 = out10_109052; ({ const Value t260413[] = {listed({v2_109062, Value((({ Value t260414 = get(v2_109062, NM(2327), SITE(169559)); equal(t260414, get(get(p_109050, NM(186), SITE(169560)), NM(2327), SITE(169561))); }) ? 0.95 : 0.7))})}; invoke(t260412, NM(2), SITE(169562), t260413, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t260416 = ({ Value t260415 = lengthOf(same_109055, SITE(169563)); (num(t260415) - num(lengthOf(out10_109052, SITE(169564)))); }); (t260416 >= (truthy(many4_109051) ? 3.0 : 2.0)); })) {
{
Value v2_109063 = ({ const Value t260417 = same_109055; ({ const Value t260418[] = {Value(function(w18555, "", 1, {out10_109052}, 2))}; invoke(t260417, NM(208), SITE(169565), t260418, uint32_t(1)); }); });
if (({ Value t260419 = get(v2_109063, NM(4007), SITE(169566)); less(t260419, get(p_109050, NM(4007), SITE(169567)), 1); })) {
return undefined;
}
(void)({ const Value t260420 = out10_109052; ({ const Value t260421[] = {listed({v2_109063, Value(0.5)})}; invoke(t260420, NM(2), SITE(169568), t260421, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t260422 = out10_109052; ({ const Value t260423[] = {Value(function(w18557, "", 1, {young2_109054}, 2))}; invoke(t260422, NM(73), SITE(169569), t260423, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t260426 = get(p_109050, NM(1963), SITE(169570)); truthy(t260426) ? t260426 : Value(less(({ const Value t260425 = add(({ const Value t260424 = get(p_109050, NM(1764), SITE(169571)); truthy(t260424) ? t260424 : Value(0.0); }), Value(1.0)); set(p_109050, NM(1764), t260425, SITE(169572)); t260425; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t260427 = add(get(self, NM(174), SITE(169573)), Value(0.7)); set(p_109050, NM(81), t260427, SITE(169574)); t260427; });
(void)({ const Value t260428 = get(self, NM(142), SITE(169575)); ({ const Value t260429[] = {p_109050}; invoke(t260428, NM(2), SITE(169576), t260429, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t260430(out10_109052); t260430.next();) { const Value t260431 = listOf(t260430.now()); Value v2_109067 = element(t260431, 0.0); Value f3_109068 = element(t260431, 1.0);
(void)({ const Value t260432 = self; ({ const Value t260433[] = {v2_109067, f3_109068}; invoke(t260432, NM(1122), SITE(169577), t260433, uint32_t(2)); }); });
}
Value v_109056 = made(SHAPE(2576), {get(get(p_109050, NM(186), SITE(169578)), NM(80), SITE(169579)), get(get(p_109050, NM(186), SITE(169580)), NM(2327), SITE(169581)), get(p_109050, NM(4007), SITE(169582)), many4_109051, get(self, NM(174), SITE(169583)), ({ Value t260436 = get(self, NM(174), SITE(169584)); add(t260436, Value(({ double t260435 = ({ Value t260434 = get(get(p_109050, NM(186), SITE(169585)), NM(85), SITE(169586)); (num(t260434) / num(get(p_109050, NM(1715), SITE(169587)))); }); Jmin(t260435, num(get(p_109050, NM(1123), SITE(169588)))); }))); }), p_109050});
(void)({ const Value t260437 = get(self, NM(1474), SITE(169589)); ({ const Value t260438[] = {v_109056}; invoke(t260437, NM(2), SITE(169590), t260438, uint32_t(1)); }); });
(void)({ const Value t260439 = get(self, NM(4022), SITE(169591)); ({ const Value t260440[] = {get(self, NM(174), SITE(169592))}; invoke(t260439, NM(2), SITE(169593), t260440, uint32_t(1)); }); });
(void)({ Value t260442 = get(self, NM(3979), SITE(169595)); Value t260443 = get(v_109056, NM(80), SITE(169596)); ({ const Value t260441 = get(self, NM(174), SITE(169594)); put(t260442, t260443, t260441); t260441; }); });
if (truthy(get(get(p_109050, NM(186), SITE(169597)), NM(425), SITE(169598)))) {
{
(void)({ const Value t260444 = get(self, NM(3980), SITE(169599)); ({ const Value t260445[] = {get(self, NM(174), SITE(169600))}; invoke(t260444, NM(2), SITE(169601), t260445, uint32_t(1)); }); });
(void)({ Value t260447 = get(self, NM(2237), SITE(169603)); Value t260448 = get(get(p_109050, NM(186), SITE(169604)), NM(1173), SITE(169605)); ({ const Value t260446 = get(self, NM(174), SITE(169602)); put(t260447, t260448, t260446); t260446; }); });
}
}
(void)({ Value t260450; t260450 = ({ const Value t260451 = self; const Value t260452 = get(t260451, NM(2088), SITE(169606)); if (t260452.none()) goto L260449; ({ const Value t260453[] = {made(SHAPE(2577), {get(self, NM(174), SITE(169607)), get(self, NM(617), SITE(169608)), get(v_109056, NM(80), SITE(169609)), get(v_109056, NM(2327), SITE(169610)), get(v_109056, NM(4007), SITE(169611)), get(get(p_109050, NM(186), SITE(169612)), NM(111), SITE(169613)), get(get(p_109050, NM(186), SITE(169614)), NM(110), SITE(169615)), Value(({ Value t260454 = get(v_109056, NM(428), SITE(169616)); (num(t260454) - num(get(v_109056, NM(123), SITE(169617)))); })), get(p_109050, NM(1114), SITE(169618)), get(self, NM(2860), SITE(169619)), get(self, NM(3982), SITE(169620)), get(self, NM(2365), SITE(169621)), get(p_109050, NM(1963), SITE(169622)), get(get(p_109050, NM(186), SITE(169623)), NM(425), SITE(169624)), get(get(p_109050, NM(186), SITE(169625)), NM(1173), SITE(169626)), get(p_109050, NM(971), SITE(169627)), get(p_109050, NM(57), SITE(169628))})}; call(t260452, t260451, t260453, uint32_t(1)); }); }); L260449: t260450; });
(void)({ const Value t260455 = self; ({ const Value t260456[] = {v_109056}; invoke(t260455, NM(2344), SITE(169629), t260456, uint32_t(1)); }); });
return undefined;
}
// function 159298
Value w18579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109130 = c[0]; 
return ({ const Value t260687 = b_109130; !truthy(t260687) ? t260687 : ({ const Value t260686[] = {Value(function(w18580, "", 2, {b_109130, self}, 2))}; construct(global(NM(3238), SITE(169860)), t260686, uint32_t(1)); }); });
}
// function 159301
Value w18581(const Call& c) { (void)c;      
return null;
}
// function 159557
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value e_109281 = c[0]; 
return Value((({ double t261543 = ({ Value t261540 = ({ const Value t261537[] = {e_109281, TX(14447), TX(14448)}; call(G.at16_5322, undefined, t261537, uint32_t(3)); }); (num(t261540) * num(({ const Value t261538 = e_109281; ({ const Value t261539[] = {Value((-1.0)), Value(4.0)}; invoke(t261538, NM(651), SITE(170411), t261539, uint32_t(2)); }); }))); }); (t261543 * num((equal(get(e_109281, NM(650), SITE(170413)), TX(14448)) ? Value(0.7) : ({ const Value t261541 = e_109281; ({ const Value t261542[] = {Value(270.0), Value(110.0)}; invoke(t261541, NM(678), SITE(170412), t261542, uint32_t(2)); }); })))); }) * 0.9));
}
// function 159580
Value w18699(const Call& c) { (void)c;     Value e_109302 = c[0]; 
return Value((({ Value t261667 = ({ const Value t261664 = e_109302; ({ const Value t261665[] = {TX(34), TX(628), TX(3652), TX(2054)}; invoke(t261664, NM(81), SITE(170473), t261665, uint32_t(4)); }); }); (num(t261667) * num(({ Value t261666 = get(e_109302, NM(607), SITE(170474)); add(t261666, Value((0.3 * num(get(e_109302, NM(426), SITE(170475)))))); }))); }) * 0.8));
}
// function 159645
Value w18760(const Call& c) { Globals& G = *now_; (void)c;     Value e_109363 = c[0]; 
return Value((({ Value t262174 = ({ const Value t262171[] = {e_109363, TX(13537), TX(12450)}; call(G.at16_5322, undefined, t262171, uint32_t(3)); }); (num(t262174) * num(({ const Value t262172 = e_109363; ({ const Value t262173[] = {Value(6.0), Value(14.0)}; invoke(t262172, NM(651), SITE(170690), t262173, uint32_t(2)); }); }))); }) * 0.4));
}
// function 159646
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value e_109364 = c[0]; 
return Value((num(({ const Value t262175[] = {e_109364, TX(610), TX(14480), TX(2273)}; call(G.at16_5322, undefined, t262175, uint32_t(4)); })) * 0.7));
}
// function 159675
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value e_109392 = c[0]; 
return Value((({ double t262353 = ({ Value t262352 = ({ const Value t262350 = get(e_109392, NM(1743), SITE(170784)); truthy(t262350) ? t262350 : ({ const Value t262349[] = {e_109392, TX(2213)}; call(G.at16_5322, undefined, t262349, uint32_t(2)); }); }); (num(t262352) * num(({ const Value t262351[] = {get(e_109392, NM(578), SITE(170785)), Value(1.0), Value(4.0)}; call(G.up3_5320, undefined, t262351, uint32_t(3)); }))); }); (t262353 * double(less(get(e_109392, NM(490), SITE(170786)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159781
Value w18836(const Call& c) { (void)c;     Value e_109447 = c[0]; 
return Value((({ double t262517 = ({ Value t262514 = ({ const Value t262510 = e_109447; ({ const Value t262511[] = {TX(265), TX(179), TX(2054)}; invoke(t262510, NM(81), SITE(170856), t262511, uint32_t(3)); }); }); (num(t262514) * num(({ const Value t262512 = e_109447; ({ const Value t262513[] = {Value(8.0), Value(18.0)}; invoke(t262512, NM(651), SITE(170857), t262513, uint32_t(2)); }); }))); }); (t262517 * num(({ const Value t262515 = e_109447; ({ const Value t262516[] = {Value(50.0), Value(270.0)}; invoke(t262515, NM(678), SITE(170858), t262516, uint32_t(2)); }); }))); }) * 0.45));
}
// function 159898
Value w18950(const Call& c) { Globals& G = *now_; (void)c;     Value e_109561 = c[0]; 
return Value(({ double t263322 = ({ double t263319 = ({ Value t263316 = ({ const Value t263313[] = {get(e_109561, NM(490), SITE(171301)), Value(25.0), Value(31.0)}; call(G.up4_5342, undefined, t263313, uint32_t(3)); }); (num(t263316) * num(({ const Value t263314 = e_109561; ({ const Value t263315[] = {Value(15.0), Value(28.0)}; invoke(t263314, NM(651), SITE(171302), t263315, uint32_t(2)); }); }))); }); (t263319 * num(({ const Value t263317 = e_109561; ({ const Value t263318[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t263317, NM(678), SITE(171303), t263318, uint32_t(3)); }); }))); }); (t263322 * num(({ const Value t263320 = e_109561; ({ const Value t263321[] = {TX(24), TX(2100), TX(2054)}; invoke(t263320, NM(81), SITE(171304), t263321, uint32_t(3)); }); }))); }));
}
// function 159898
Value w18953(const Call& c) { (void)c;     Value e_109564 = c[0]; 
return ({ const Value t263336 = e_109564; ({ const Value t263337[] = {TX(646)}; invoke(t263336, NM(81), SITE(171313), t263337, uint32_t(1)); }); });
}
// function 160634
Value w19053(const Call& c) { (void)c;     Value v_109911 = c[0]; 
return ({ const Value t264690 = get(get(v_109911, NM(124), SITE(172562)), NM(81), SITE(172563)); !truthy(t264690) ? t264690 : Value(!truthy(({ Value t264687; t264687 = ({ const Value t264688 = get(get(v_109911, NM(124), SITE(172564)), NM(296), SITE(172565)); if (t264688.none()) goto L264686; ({ const Value t264689[] = {TX(252)}; invoke(t264688, NM(202), SITE(172566), t264689, uint32_t(1)); }); }); L264686: t264687; }))); });
}
// C8 160919
Value w19086(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_110046 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_110048 = c[0]; Value w_110049 = c[1]; Value d_110050 = c[2]; 
if (truthy(({ const bool t265251 = !equal(get(self, NM(104), SITE(173068)), TX(452)); t265251 ? Value(t265251) : ({ const Value t265249 = k_110048; ({ const Value t265250[] = {TX(78)}; invoke(t265249, NM(201), SITE(173069), t265250, uint32_t(1)); }); }); }))) {
(void)({ const Value t265252 = self; ({ const Value t265253[] = {k_110048, w_110049, Value((num(d_110050) - 3.0)), made(SHAPE(2574), {get(q2_110046->v, NM(271), SITE(173070)), Value(0.3)})}; invoke(t265252, NM(4020), SITE(173071), t265253, uint32_t(4)); }); });
}
return undefined;
}
// sound 161291
static Sleeper g19132(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_110186 = c[0]; 
if (!truthy(({ const Value t265752 = self; invoke(t265752, NM(1015), SITE(173617), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t265753 = self; invoke(t265753, NM(3767), SITE(173618), nullptr, uint32_t(0)); });
Value c2_110187 = get(self, NM(2204), SITE(173619)); Value p_110188 = get(v_110186, NM(124), SITE(173620)); Value t0_110189 = get(self, NM(174), SITE(173621)); Value buf2_110190 = (co_await Wait{({ const Value t265754 = self; ({ const Value t265755[] = {get(v_110186, NM(152), SITE(173622))}; invoke(t265754, NM(4045), SITE(173623), t265755, uint32_t(1)); }); })});
if (truthy(({ const Value t265759 = ({ const Value t265757 = ({ const bool t265756 = (!truthy(buf2_110190) || !equal(c2_110187, get(self, NM(2204), SITE(173624)))); t265756 ? Value(t265756) : get(v_110186, NM(2359), SITE(173625)); }); truthy(t265757) ? t265757 : Value(((num(get(self, NM(174), SITE(173626))) - num(t0_110189)) > 0.8)); }); truthy(t265759) ? t265759 : Value(!truthy(({ const Value t265758 = self; invoke(t265758, NM(1015), SITE(173627), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_110191 = ({ const Value t265760 = c2_110187; invoke(t265760, NM(4046), SITE(173628), nullptr, uint32_t(0)); }); Value f3_110192 = ({ const Value t265761 = c2_110187; invoke(t265761, NM(4042), SITE(173629), nullptr, uint32_t(0)); }); Value g_110193 = ({ const Value t265762 = c2_110187; invoke(t265762, NM(4041), SITE(173630), nullptr, uint32_t(0)); }); Value a2_110194 = add(get(c2_110187, NM(4023), SITE(173631)), Value(0.005));
(void)({ const Value t265763 = buf2_110190; set(s2_110191, NM(1781), t265763, SITE(173632)); t265763; });
(void)({ const Value t265764 = TX(14426); set(f3_110192, NM(199), t265764, SITE(173633)); t265764; });
(void)({ const Value t265765 = s2_110191; ({ const Value t265766[] = {f3_110192}; invoke(t265765, NM(4033), SITE(173634), t265766, uint32_t(1)); }); });
(void)({ const Value t265767 = s2_110191; set(v_110186, NM(1061), t265767, SITE(173635)); t265767; });
(void)({ const Value t265768 = g_110193; set(v_110186, NM(870), t265768, SITE(173636)); t265768; });
Value last4_110195 = f3_110192; Box* extra2_110196 = box(Value(array()));
if (truthy(get(p_110188, NM(81), SITE(173637)))) {
{
Value w_110197 = ({ const Value t265769 = self; ({ const Value t265770[] = {v_110186}; invoke(t265769, NM(4133), SITE(173638), t265770, uint32_t(1)); }); }); Value f22_110198 = ({ const Value t265771 = c2_110187; invoke(t265771, NM(4042), SITE(173639), nullptr, uint32_t(0)); }); Value n3_110199 = ({ Value t265773; t265773 = ({ const Value t265774 = c2_110187; const Value t265775 = get(t265774, NM(4051), SITE(173640)); if (t265775.none()) goto L265772; call(t265775, t265774, nullptr, uint32_t(0)); }); L265772: t265773; }); Value e_110200 = ({ const Value t265776 = c2_110187; invoke(t265776, NM(4041), SITE(173641), nullptr, uint32_t(0)); }); Value i_110201 = ({ const Value t265777 = get(p_110188, NM(732), SITE(173642)); truthy(t265777) ? t265777 : Value(0.004); }); Value gr_110202 = ({ const Value t265778 = c2_110187; invoke(t265778, NM(4042), SITE(173643), nullptr, uint32_t(0)); });
(void)({ const Value t265779 = TX(14426); set(f22_110198, NM(199), t265779, SITE(173644)); t265779; });
(void)({ const Value t265780 = TX(14534); set(gr_110202, NM(199), t265780, SITE(173645)); t265780; });
(void)({ Value t265785 = get(gr_110202, NM(4043), SITE(173649)); ({ const double t265784 = (truthy(({ Value t265782; t265782 = ({ const Value t265783 = get(get(self, NM(4103), SITE(173646)), NM(549), SITE(173647)); if (t265783.none()) goto L265781; get(t265783, NM(4072), SITE(173648)); }); L265781: t265782; })) ? 260.0 : 420.0); set(t265785, NM(114), Value(t265784), SITE(173650)); t265784; }); });
(void)({ const double t265786 = 0.8; set(get(gr_110202, NM(1253), SITE(173651)), NM(114), Value(t265786), SITE(173652)); t265786; });
(void)({ Value t265788 = get(gr_110202, NM(870), SITE(173654)); ({ const Value t265787 = get(w_110197, NM(4130), SITE(173653)); set(t265788, NM(114), t265787, SITE(173655)); t265787; }); });
(void)({ Value t265791 = get(f3_110192, NM(1253), SITE(173658)); ({ const double t265790 = ({ const double t265789 = (-6.02); set(get(f22_110198, NM(1253), SITE(173656)), NM(114), Value(t265789), SITE(173657)); t265789; }); set(t265791, NM(114), Value(t265790), SITE(173659)); t265790; }); });
(void)({ Value t265795 = get(f3_110192, NM(4043), SITE(173663)); ({ const Value t265794 = ({ Value t265793 = get(f22_110198, NM(4043), SITE(173661)); ({ const Value t265792 = get(w_110197, NM(116), SITE(173660)); set(t265793, NM(114), t265792, SITE(173662)); t265792; }); }); set(t265795, NM(114), t265794, SITE(173664)); t265794; }); });
(void)({ const Value t265796 = f3_110192; ({ const Value t265797[] = {f22_110198}; invoke(t265796, NM(4033), SITE(173665), t265797, uint32_t(1)); }); });
(void)({ const Value t265798 = f22_110198; ({ const Value t265799[] = {gr_110202}; invoke(t265798, NM(4033), SITE(173666), t265799, uint32_t(1)); }); });
(void)({ const Value t265800 = gr_110202; ({ const Value t265801[] = {g_110193}; invoke(t265800, NM(4033), SITE(173667), t265801, uint32_t(1)); }); });
(void)({ Value t265803 = get(s2_110191, NM(4047), SITE(173669)); ({ const Value t265802 = get(w_110197, NM(1715), SITE(173668)); set(t265803, NM(114), t265802, SITE(173670)); t265802; }); });
(void)({ const Value t265804 = get(g_110193, NM(870), SITE(173671)); ({ const Value t265805[] = {Value(0.0), a2_110194}; invoke(t265804, NM(4048), SITE(173672), t265805, uint32_t(2)); }); });
(void)({ const Value t265806 = get(g_110193, NM(870), SITE(173673)); ({ const Value t265807[] = {({ const Value t265808[] = {get(w_110197, NM(1114), SITE(173674))}; call(G.db2_5355, undefined, t265808, uint32_t(1)); }), add(a2_110194, i_110201)}; invoke(t265806, NM(4049), SITE(173675), t265807, uint32_t(2)); }); });
if (truthy(get(p_110188, NM(732), SITE(173676)))) {
{
Value end2_110203 = add(a2_110194, Value(({ Value t265809 = get(buf2_110190, NM(4050), SITE(173677)); (num(t265809) / num(get(w_110197, NM(1715), SITE(173678)))); })));
(void)({ const Value t265810 = get(g_110193, NM(870), SITE(173679)); ({ const Value t265811[] = {Value(0.0), Value((num(end2_110203) - num(i_110201))), Value((num(i_110201) / 3.0))}; invoke(t265810, NM(4025), SITE(173680), t265811, uint32_t(3)); }); });
(void)({ const double t265812 = (num(end2_110203) - num(i_110201)); set(v_110186, NM(4134), Value(t265812), SITE(173681)); t265812; });
}
}
if (truthy(n3_110199)) {
(void)({ Value t265814 = get(n3_110199, NM(971), SITE(173683)); ({ const Value t265813 = get(w_110197, NM(971), SITE(173682)); set(t265814, NM(114), t265813, SITE(173684)); t265813; }); });
}
(void)({ Value t265817 = get(e_110200, NM(870), SITE(173686)); ({ const Value t265816 = ({ const Value t265815[] = {get(w_110197, NM(754), SITE(173685))}; call(G.db2_5355, undefined, t265815, uint32_t(1)); }); set(t265817, NM(114), t265816, SITE(173687)); t265816; }); });
if (truthy(n3_110199)) {
(void)({ const Value t265818 = g_110193; ({ const Value t265819[] = {n3_110199}; invoke(t265818, NM(4033), SITE(173688), t265819, uint32_t(1)); }); });
}
(void)({ const Value t265821 = ({ const Value t265820 = n3_110199; truthy(t265820) ? t265820 : g_110193; }); ({ const Value t265822[] = {get(self, NM(2379), SITE(173689))}; invoke(t265821, NM(4033), SITE(173690), t265822, uint32_t(1)); }); });
(void)({ const Value t265823 = g_110193; ({ const Value t265824[] = {e_110200}; invoke(t265823, NM(4033), SITE(173691), t265824, uint32_t(1)); }); });
(void)({ const Value t265825 = e_110200; ({ const Value t265826[] = {({ const Value t265827 = self; invoke(t265827, NM(1709), SITE(173692), nullptr, uint32_t(0)); })}; invoke(t265825, NM(4033), SITE(173693), t265826, uint32_t(1)); }); });
(void)({ const Value t265828 = made(SHAPE(2638), {f3_110192, f22_110198, n3_110199, e_110200}); set(v_110186, NM(4136), t265828, SITE(173694)); t265828; });
(void)({ const Value t265829 = add(add(get(self, NM(174), SITE(173695)), i_110201), Value(0.05)); set(v_110186, NM(2097), t265829, SITE(173696)); t265829; });
(void)(extra2_110196->v = listed({f22_110198, gr_110202, n3_110199, e_110200}));
}
} else {
{
(void)({ Value t265831 = get(s2_110191, NM(4047), SITE(173698)); ({ const Value t265830 = get(p_110188, NM(1715), SITE(173697)); set(t265831, NM(114), t265830, SITE(173699)); t265830; }); });
if (truthy(get(p_110188, NM(708), SITE(173700)))) {
{
(void)({ const Value t265832 = get(s2_110191, NM(4047), SITE(173701)); ({ const Value t265833[] = {Value((num(get(p_110188, NM(1715), SITE(173702))) * 1.12)), a2_110194}; invoke(t265832, NM(4048), SITE(173703), t265833, uint32_t(2)); }); });
(void)({ const Value t265834 = get(s2_110191, NM(4047), SITE(173704)); ({ const Value t265835[] = {Value((num(get(p_110188, NM(1715), SITE(173705))) * 0.84)), add(a2_110194, Value((num(get(buf2_110190, NM(4050), SITE(173706))) * 0.8)))}; invoke(t265834, NM(4049), SITE(173707), t265835, uint32_t(2)); }); });
}
}
(void)({ Value t265838 = get(f3_110192, NM(4043), SITE(173714)); ({ const double t265837 = (truthy(get(self, NM(1126), SITE(173713))) ? (truthy(({ const Value t265836 = get(p_110188, NM(2541), SITE(173708)); truthy(t265836) ? t265836 : Value(equal(get(p_110188, NM(152), SITE(173709)), TX(1583))); })) ? 2700.0 : 420.0) : (truthy(get(p_110188, NM(550), SITE(173712))) ? f5448(get(p_110188, NM(550), SITE(173710)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_110188, NM(57), SITE(173711)))), 1.7)) + 900.0))); set(t265838, NM(114), Value(t265837), SITE(173715)); t265837; }); });
(void)({ const Value t265839 = get(g_110193, NM(870), SITE(173716)); ({ const Value t265840[] = {Value(0.0), a2_110194}; invoke(t265839, NM(4048), SITE(173717), t265840, uint32_t(2)); }); });
(void)({ const Value t265841 = get(g_110193, NM(870), SITE(173718)); ({ const Value t265842[] = {({ const Value t265843[] = {get(p_110188, NM(1114), SITE(173719))}; call(G.db2_5355, undefined, t265843, uint32_t(1)); }), add(a2_110194, Value(0.004))}; invoke(t265841, NM(4049), SITE(173720), t265842, uint32_t(2)); }); });
(void)({ const Value t265844 = f3_110192; ({ const Value t265845[] = {g_110193}; invoke(t265844, NM(4033), SITE(173721), t265845, uint32_t(1)); }); });
Value end2_110204 = g_110193;
if (truthy(({ const Value t265846 = get(c2_110187, NM(4051), SITE(173722)); !truthy(t265846) ? t265846 : Value((std::fabs(num(get(p_110188, NM(971), SITE(173723)))) > 0.04)); }))) {
{
(void)(end2_110204 = ({ const Value t265847 = c2_110187; invoke(t265847, NM(4051), SITE(173724), nullptr, uint32_t(0)); }));
(void)({ Value t265849 = get(end2_110204, NM(971), SITE(173726)); ({ const Value t265848 = get(p_110188, NM(971), SITE(173725)); set(t265849, NM(114), t265848, SITE(173727)); t265848; }); });
(void)({ const Value t265850 = g_110193; ({ const Value t265851[] = {end2_110204}; invoke(t265850, NM(4033), SITE(173728), t265851, uint32_t(1)); }); });
(void)(extra2_110196->v = listed({end2_110204}));
}
}
(void)({ const Value t265852 = end2_110204; ({ const Value t265853[] = {get(self, NM(2379), SITE(173729))}; invoke(t265852, NM(4033), SITE(173730), t265853, uint32_t(1)); }); });
Value hall5_110205 = ({ const Value t265854 = regex(TX(14536), ""); ({ const Value t265855[] = {({ Value t265857; t265857 = ({ const Value t265858 = get(get(self, NM(4103), SITE(173731)), NM(549), SITE(173732)); if (t265858.none()) goto L265856; get(t265858, NM(4073), SITE(173733)); }); L265856: t265857; })}; invoke(t265854, NM(72), SITE(173734), t265855, uint32_t(1)); }); });
if (truthy(({ const Value t265860 = ({ const bool t265859 = less(get(p_110188, NM(550), SITE(173735)), Value(40.0), 1); t265859 ? Value(t265859) : hall5_110205; }); !truthy(t265860) ? t265860 : Value(!truthy(get(self, NM(1126), SITE(173736)))); }))) {
{
Value e_110206 = ({ const Value t265861 = c2_110187; invoke(t265861, NM(4041), SITE(173737), nullptr, uint32_t(0)); });
(void)({ Value t265871 = get(e_110206, NM(870), SITE(173743)); ({ const Value t265870 = ({ const Value t265862[] = {({ Value t265869 = get(({ Value t265867 = G.ECHO_5346; element(t265867, ({ const Value t265866 = ({ Value t265864; t265864 = ({ const Value t265865 = get(get(self, NM(4103), SITE(173738)), NM(549), SITE(173739)); if (t265865.none()) goto L265863; get(t265865, NM(4073), SITE(173740)); }); L265863: t265864; }); truthy(t265866) ? t265866 : TX(265); })); }), NM(754), SITE(173741)); add(t265869, Value((7.0 * std::log10((({ double t265868 = (truthy(hall5_110205) ? 14.0 : 1.0); Jmax(t265868, num(get(p_110188, NM(550), SITE(173742)))); }) / 300.0))))); })}; call(G.db2_5355, undefined, t265862, uint32_t(1)); }); set(t265871, NM(114), t265870, SITE(173744)); t265870; }); });
(void)({ const Value t265872 = g_110193; ({ const Value t265873[] = {e_110206}; invoke(t265872, NM(4033), SITE(173745), t265873, uint32_t(1)); }); });
(void)({ const Value t265874 = e_110206; ({ const Value t265875[] = {({ const Value t265876 = self; invoke(t265876, NM(1709), SITE(173746), nullptr, uint32_t(0)); })}; invoke(t265874, NM(4033), SITE(173747), t265875, uint32_t(1)); }); });
(void)({ const Value t265877 = extra2_110196->v; ({ const Value t265878[] = {e_110206}; invoke(t265877, NM(2), SITE(173748), t265878, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t265879 = Value(function(w19133, "", 0, {s2_110191, f3_110192, g_110193, Value(reinterpret_cast<uint64_t>(extra2_110196), 0)}, 2)); set(s2_110191, NM(4053), t265879, SITE(173749)); t265879; });
(void)({ const Value t265880 = s2_110191; ({ const Value t265881[] = {a2_110194}; invoke(t265880, NM(1139), SITE(173750), t265881, uint32_t(1)); }); });
co_return undefined;
}
Value w19132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// busy 162169
Value w19252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t267115 = ({ const Value t267114 = global(NM(218), SITE(174784)); invoke(t267114, NM(219), SITE(174785), nullptr, uint32_t(0)); }); less(t267115, get(self, NM(1142), SITE(174786)), 0); }));
}
// X 162397
Value w19303(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_110771 = c[0]; 
return ({ Value t267488 = get(self, NM(331), SITE(175067)); add(t267488, Value((num(m3_110771) * num(get(get(self, NM(296), SITE(175068)), NM(152), SITE(175069)))))); });
}
// seen 163684
Value w19393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269260 = ({ Value t269258; t269258 = ({ const Value t269259 = get(self, NM(500), SITE(176579)); if (t269259.none()) goto L269257; get(t269259, NM(1188), SITE(176580)); }); L269257: t269258; }); truthy(t269260) ? t269260 : get(self, NM(500), SITE(176581)); });
}
// function 164877
Value w19531(const Call& c) { (void)c;     Value c2_112057 = c[0]; 
return glue({TX(14132), ({ const Value t270777 = c2_112057; ({ const Value t270778[] = {Value(0.0)}; invoke(t270777, NM(513), SITE(177898), t270778, uint32_t(1)); }); }), TX(243)});
}
// watch 166779
Value w19684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112751 = c[0]; 
(void)({ const double t273328 = ({ const double t273327 = ({ const double t273326 = ({ const double t273325 = 0.0; set(self, NM(395), Value(t273325), SITE(180488)); t273325; }); set(self, NM(4196), Value(t273326), SITE(180489)); t273326; }); set(self, NM(256), Value(t273327), SITE(180490)); t273327; }); set(self, NM(1049), Value(t273328), SITE(180491)); t273328; });
Box* at19_112752 = box(null); Box* tap_112753 = box(Value(0.0));
(void)({ const Value t273329 = TX(305); set(get(el2_112751, NM(22), SITE(180492)), NM(4197), t273329, SITE(180493)); t273329; });
Value end2_112754 = Value(function(w19685, "end2", 1, {Value(reinterpret_cast<uint64_t>(at19_112752), 0), Value(reinterpret_cast<uint64_t>(tap_112753), 0), self}, 2));
Box* go4_112755 = box(null);
(void)({ const Value t273330 = el2_112751; ({ const Value t273331[] = {TX(5106), Value(function(w19686, "", 1, {Value(reinterpret_cast<uint64_t>(go4_112755), 0), Value(reinterpret_cast<uint64_t>(at19_112752), 0), el2_112751, self}, 2))}; invoke(t273330, NM(2560), SITE(180494), t273331, uint32_t(2)); }); });
(void)({ const Value t273332 = el2_112751; ({ const Value t273333[] = {TX(5107), Value(function(w19687, "", 1, {Value(reinterpret_cast<uint64_t>(go4_112755), 0), Value(reinterpret_cast<uint64_t>(at19_112752), 0), self}, 2))}; invoke(t273332, NM(2560), SITE(180495), t273333, uint32_t(2)); }); });
(void)({ const Value t273334 = el2_112751; ({ const Value t273335[] = {TX(5108), end2_112754}; invoke(t273334, NM(2560), SITE(180496), t273335, uint32_t(2)); }); });
(void)({ const Value t273336 = el2_112751; ({ const Value t273337[] = {TX(5109), end2_112754}; invoke(t273336, NM(2560), SITE(180497), t273337, uint32_t(2)); }); });
return undefined;
}
// function 167856
Value w19800(const Call& c) { (void)c;   const Value x_113044 = c.fn->held_()[0];  Value s2_113294 = c[0]; Value q2_113295 = c[1]; 
return add(s2_113294, f19796(q2_113295, x_113044));
}
// take 168190
Value w19823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113382 = c[0]; 
if (!truthy(k_113382)) {
return Value(0.0);
}
if (less(get(self, NM(126), SITE(183124)), k_113382, 0)) {
(void)({ const Value t275577 = self; invoke(t275577, NM(147), SITE(183125), nullptr, uint32_t(0)); });
}
(void)({ const Value t275578 = self; const Value t275580 = get(t275578, NM(126), SITE(183126)); const double t275581 = (num(t275580) - num(k_113382)); set(t275578, NM(126), Value(t275581), SITE(183127)); t275581; });
double v_113383 = ({ double t275583 = ({ Value t275582 = get(self, NM(3240), SITE(183128)); double(i32(num(t275582)) >> (u32(num(get(self, NM(126), SITE(183129)))) & 31)); }); double(i32(t275583) & i32((double(int32_t(u32(1.0) << (u32(num(k_113382)) & 31))) - 1.0))); });
return Value(((v_113383 < double(int32_t(u32(1.0) << (u32((num(k_113382) - 1.0)) & 31)))) ? ((v_113383 - double(int32_t(u32(1.0) << (u32(num(k_113382)) & 31)))) + 1.0) : v_113383));
}
// name 168922
Value w19903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_113741 = c[0]; 
if (!truthy(code_113741)) {
return TX(2);
}
if (truthy(({ const Value t276432 = code_113741; ({ const Value t276433[] = {TX(1)}; invoke(t276432, NM(443), SITE(183858), t276433, uint32_t(1)); }); }))) {
return ({ const Value t276437 = ({ const Value t276435 = ({ const Value t276434[] = {code_113741}; call(G.codes_5582, undefined, t276434, uint32_t(1)); }); ({ const Value t276436[] = {Value(function(w19904, "", 1, {self}, 2))}; invoke(t276435, NM(16), SITE(183859), t276436, uint32_t(1)); }); }); ({ const Value t276438[] = {TX(14889)}; invoke(t276437, NM(17), SITE(183860), t276438, uint32_t(1)); }); });
}
if (equal(element(code_113741, 0.0), TX(74))) {
{
Value n4_113745 = ({ const Value t276439[] = {({ const Value t276440 = code_113741; ({ const Value t276441[] = {Value(1.0)}; invoke(t276440, NM(74), SITE(183862), t276441, uint32_t(1)); }); })}; call(global(NM(414), SITE(183861)), undefined, t276439, uint32_t(1)); }); Value w_113746 = ({ const Value t276443 = element(({ const Value t276442 = self; invoke(t276442, NM(4270), SITE(183863), nullptr, uint32_t(0)); }), n4_113745); truthy(t276443) ? t276443 : glue({TX(14890), add(n4_113745, Value(1.0))}); });
return (truthy(({ const Value t276444 = code_113741; ({ const Value t276445[] = {TX(975)}; invoke(t276444, NM(202), SITE(183864), t276445, uint32_t(1)); }); })) ? add(TX(14891), w_113746) : w_113746);
}
}
double n3_113742 = num(element(code_113741, 1.0)); Value d_113743 = element(code_113741, 2.0);
return (truthy(element(listed({TX(14894), TX(14894), TX(14895), TX(14895)}), n3_113742)) ? glue({((n3_113742 < 2.0) ? TX(14664) : TX(14663)), TX(14892), (truthy(Jmod(n3_113742, 2.0)) ? (equal(d_113743, TX(114)) ? TX(286) : TX(3001)) : (equal(d_113743, TX(114)) ? TX(13) : TX(9)))}) : glue({TX(14893), Value((n3_113742 + 1.0)), d_113743}));
}
// lean 168933
Value w19905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113747 = ({ const Value t276449 = get(self, NM(220), SITE(183866)); !truthy(t276449) ? t276449 : ({ const Value t276448 = self; invoke(t276448, NM(208), SITE(183867), nullptr, uint32_t(0)); }); });
if (!truthy(p_113747)) {
return Value(0.0);
}
double a2_113748 = ({ Value t276454 = ({ const Value t276450 = self; ({ const Value t276451[] = {p_113747, get(get(self, NM(16), SITE(183868)), NM(595), SITE(183869))}; invoke(t276450, NM(1750), SITE(183870), t276451, uint32_t(2)); }); }); (num(t276454) - num(({ const Value t276452 = self; ({ const Value t276453[] = {p_113747, get(get(self, NM(16), SITE(183871)), NM(12), SITE(183872))}; invoke(t276452, NM(1750), SITE(183873), t276453, uint32_t(2)); }); }))); }); double b_113749 = std::fabs(a2_113748);
return Value(((b_113749 < 0.1) ? 0.0 : (Jsign(a2_113748) * Jpow(num(({ const Value t276455[] = {Value(((b_113749 - 0.1) / 0.85))}; call(G.clamp37_5594, undefined, t276455, uint32_t(1)); })), 1.5))));
}
// can 169183
Value w19935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3849), SITE(184177)))) {
return ({ const Value t276785 = ({ Value t276783; t276783 = ({ const Value t276784 = get(global(NM(421), SITE(184178)), NM(4284), SITE(184179)); if (t276784.none()) goto L276782; get(t276784, NM(4283), SITE(184180)); }); L276782: t276783; }); !t276785.none() ? t276785 : null; });
}
Value p_113835 = ({ const Value t276786 = get(self, NM(969), SITE(184181)); invoke(t276786, NM(208), SITE(184182), nullptr, uint32_t(0)); });
return (truthy(p_113835) ? Value(!!truthy(({ Value t276788; t276788 = ({ const Value t276789 = get(p_113835, NM(4279), SITE(184183)); if (t276789.none()) goto L276787; get(t276789, NM(4280), SITE(184184)); }); L276787: t276788; }))) : null);
}
// log 171071
Value w20052(const Call& c) { (void)c;     Value x_114303 = c[0]; Value k_114304 = c[1]; 
return glue({TX(14997), (equal(k_114304, TX(14986)) ? TX(14998) : TX(14999))});
}
// tease 171078
Value w20054(const Call& c) { (void)c;      
return TX(15001);
}
// only 171411
Value w20158(const Call& c) { Globals& G = *now_; (void)c;     Value x_114395 = c[0]; 
return ({ const Value t278350 = ({ const Value t278347[] = {x_114395}; call(G.know_5665, undefined, t278347, uint32_t(1)); }); !truthy(t278350) ? t278350 : Value(!truthy(({ const Value t278348 = listed({TX(2651), TX(2649), TX(3491)}); ({ const Value t278349[] = {get(get(x_114395, NM(550), SITE(185963)), NM(4300), SITE(185964))}; invoke(t278348, NM(443), SITE(185965), t278349, uint32_t(1)); }); }))); });
}
// atHome 172741
Value w20400(const Call& c) { (void)c;     Value e_114712 = c[0]; 
return Value((!truthy(e_114712) || (!truthy(get(e_114712, NM(1571), SITE(186383))) && !equal(get(e_114712, NM(83), SITE(186384)), TX(3579)))));
}
// function 173139
Value w20473(const Call& c) { (void)c;     Value q2_114845 = c[0]; 
return Value(equal(get(q2_114845, NM(152), SITE(186560)), TX(3354)));
}
// ok 173315
Value w20518(const Call& c) { (void)c;     Value s2_114903 = c[0]; 
return lengthOf(get(s2_114903, NM(1508), SITE(186644)), SITE(186645));
}
// function 173322
Value w20534(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114913 = c.fn->held_()[0];  Value c2_114914 = c[0]; 
return ({ const Value t279098 = ({ const Value t279097 = ({ const Value t279096 = ({ const Value t279094[] = {s2_114913, c2_114914}; call(G.fit2_5884, undefined, t279094, uint32_t(2)); }); !truthy(t279096) ? t279096 : Value(!equal(get(({ Value t279095 = G.CARS6_5716; element(t279095, get(c2_114914, NM(495), SITE(186657))); }), NM(83), SITE(186658)), TX(1613))); }); !truthy(t279097) ? t279097 : Value(less(get(get(c2_114914, NM(1844), SITE(186659)), NM(12), SITE(186660)), Value(35.0), 1)); }); !truthy(t279098) ? t279098 : Value(less(get(c2_114914, NM(2136), SITE(186661)), Value(30.0), 1)); });
}
// spray 173540
Value w20611(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115006 = c[0]; Value id_115007 = c[1]; Value v_115008 = c[2]; 
(void)({ const Value t279325[] = {s2_115006}; call(G.free2_5893, undefined, t279325, uint32_t(1)); });
Value c2_115009 = ({ const Value t279326[] = {s2_115006, id_115007}; call(G.own8_5820, undefined, t279326, uint32_t(2)); });
(void)({ const Value t279327[] = {({ const Value t279331 = ({ const Value t279328 = c2_115009; !truthy(t279328) ? t279328 : Value(!truthy(get(c2_115009, NM(2132), SITE(186853)))); }); !truthy(t279331) ? t279331 : Value(({ Value t279330 = get(c2_115009, NM(143), SITE(186854)); less(t279330, ({ const Value t279329[] = {s2_115006}; call(G.stamp2_5819, undefined, t279329, uint32_t(1)); }), 2); })); }), TX(3084)}; call(G.need2_5892, undefined, t279327, uint32_t(2)); });
(void)({ const Value t279332[] = {(equal(Value(kindOf(v_115008)), TX(1960)) ? element(({ Value t279333 = G.PAINTS_371; element(t279333, get(c2_115009, NM(495), SITE(186855))); }), v_115008) : (truthy(({ const Value t279339 = v_115008; ({ const Value t279340[] = {TX(4766)}; invoke(t279339, NM(201), SITE(186858), t279340, uint32_t(1)); }); })) ? ({ Value t279336 = G.WILD_374; element(t279336, ({ const Value t279334 = v_115008; ({ const Value t279335[] = {Value(2.0)}; invoke(t279334, NM(74), SITE(186856), t279335, uint32_t(1)); }); })); }) : ({ const Value t279337 = G.PLAIN2_376; ({ const Value t279338[] = {Value(function(w20612, "", 1, {v_115008}, 2))}; invoke(t279337, NM(73), SITE(186857), t279338, uint32_t(1)); }); }))), TX(16015)}; call(G.need2_5892, undefined, t279332, uint32_t(2)); });
(void)({ const Value t279341[] = {Value(!equal(v_115008, ({ const Value t279342[] = {c2_115009}; call(G.coatOf2_5795, undefined, t279342, uint32_t(1)); }))), TX(16016)}; call(G.need2_5892, undefined, t279341, uint32_t(2)); });
Value p_115010 = ({ const Value t279343[] = {get(c2_115009, NM(495), SITE(186859)), v_115008}; call(G.sprayPrice_5796, undefined, t279343, uint32_t(2)); }); Value n3_115011 = get(({ const Value t279344[] = {get(c2_115009, NM(495), SITE(186860)), v_115008}; call(G.paintOf_378, undefined, t279344, uint32_t(2)); }), NM(126), SITE(186861));
(void)({ const Value t279345[] = {s2_115006, p_115010}; call(G.cash_5895, undefined, t279345, uint32_t(2)); });
(void)f5762(s2_115006, Value((-num(p_115010))), TX(557));
(void)({ const Value t279346 = v_115008; set(c2_115009, NM(1223), t279346, SITE(186862)); t279346; });
(void)({ const Value t279347[] = {s2_115006, TX(16017), get(c2_115009, NM(495), SITE(186863)), n3_115011, listed({TX(557), TX(3243)}), Value(6.0), Value(false)}; call(G.show3_5889, undefined, t279347, uint32_t(7)); });
(void)({ const Value t279348[] = {s2_115006, (truthy(({ const bool t279355 = equal(Value(kindOf(v_115008)), TX(523)); !t279355 ? Value(t279355) : ({ const Value t279353 = v_115008; ({ const Value t279354[] = {TX(4766)}; invoke(t279353, NM(201), SITE(186867), t279354, uint32_t(1)); }); }); })) ? glue({({ const Value t279349[] = {get(c2_115009, NM(495), SITE(186864))}; call(G.The_5727, undefined, t279349, uint32_t(1)); }), TX(16018), n3_115011, TX(16019)}) : glue({({ const Value t279350[] = {get(c2_115009, NM(495), SITE(186865))}; call(G.The_5727, undefined, t279350, uint32_t(1)); }), TX(16020), ({ const Value t279351 = n3_115011; invoke(t279351, NM(2192), SITE(186866), nullptr, uint32_t(0)); }), TX(16021), ({ const Value t279352[] = {p_115010}; call(G.money_5705, undefined, t279352, uint32_t(1)); }), TX(16022)}))}; call(G.note_5782, undefined, t279348, uint32_t(2)); });
return undefined;
}
// runin 173813
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115120 = c[0]; Value id_115121 = c[1]; 
(void)({ const Value t279797[] = {s2_115120}; call(G.free2_5893, undefined, t279797, uint32_t(1)); });
Value c2_115122 = ({ const Value t279798[] = {s2_115120, id_115121}; call(G.own8_5820, undefined, t279798, uint32_t(2)); });
(void)({ const Value t279799[] = {Value(!truthy(({ Value t279801; t279801 = ({ const Value t279802 = c2_115122; if (t279802.none()) goto L279800; get(t279802, NM(2145), SITE(187158)); }); L279800: t279801; }))), TX(16083)}; call(G.need2_5892, undefined, t279799, uint32_t(2)); });
(void)({ const Value t279803[] = {({ const Value t279806 = ({ const Value t279805 = c2_115122; !truthy(t279805) ? t279805 : ({ const Value t279804[] = {s2_115120, c2_115122}; call(G.ready6_5817, undefined, t279804, uint32_t(2)); }); }); !truthy(t279806) ? t279806 : Value(less(get(c2_115122, NM(1620), SITE(187159)), Value(800.0), 0)); }), TX(16083)}; call(G.need2_5892, undefined, t279803, uint32_t(2)); });
(void)({ const Value t279807[] = {s2_115120, Value(G.RUNIN_5768)}; call(G.cash_5895, undefined, t279807, uint32_t(2)); });
(void)({ const Value t279808[] = {s2_115120}; call(G.evening_5894, undefined, t279808, uint32_t(1)); });
(void)({ const Value t279809 = c2_115122; const Value t279811 = get(t279809, NM(1620), SITE(187160)); const Value t279812 = add(t279811, Value(270.0)); set(t279809, NM(1620), t279812, SITE(187161)); t279812; });
if (truthy(get(c2_115122, NM(2148), SITE(187162)))) {
(void)({ const Value t279813 = c2_115122; const Value t279815 = get(t279813, NM(2148), SITE(187163)); const Value t279816 = add(t279815, Value(270.0)); set(t279813, NM(2148), t279816, SITE(187164)); t279816; });
}
(void)({ const Value t279817[] = {c2_115122, Value(0.05)}; call(G.learn_5838, undefined, t279817, uint32_t(2)); });
(void)f5762(s2_115120, Value((-G.RUNIN_5768)), TX(54));
if (less(get(c2_115122, NM(1620), SITE(187165)), Value(800.0), 3)) {
{
(void)({ const double t279818 = 9999.0; set(c2_115122, NM(1620), Value(t279818), SITE(187166)); t279818; });
(void)({ const Value t279819[] = {s2_115120, glue({({ const Value t279820[] = {get(c2_115122, NM(495), SITE(187167))}; call(G.The_5727, undefined, t279820, uint32_t(1)); }), TX(16084), ({ const Value t279821[] = {s2_115120, TX(4767), listed({TX(16085), TX(16086), TX(16087)})}; call(G.say3_5714, undefined, t279821, uint32_t(3)); })}), TX(3060)}; call(G.note_5782, undefined, t279819, uint32_t(3)); });
}
}
return undefined;
}
// drove 173830
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115123 = c[0]; Value id_115124 = c[1]; Value t279822 = c[2]; if (t279822.undef()) t279822 = Value(object()); Value trip4_115125 = t279822; 
(void)({ const Value t279823[] = {s2_115123}; call(G.free2_5893, undefined, t279823, uint32_t(1)); });
(void)f5803(s2_115123, id_115124, trip4_115125);
return undefined;
}
// way 174221
Value w20677(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115227 = c[0]; Value id_115228 = c[1]; 
(void)({ const Value t280339 = G.WAY6_5972; ({ const Value t280340[] = {s2_115227, id_115228}; invoke(t280339, NM(1129), SITE(187601), t280340, uint32_t(2)); }); });
return undefined;
}
// waydrop 174224
Value w20678(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115229 = c[0]; 
(void)({ const Value t280341 = G.WAY6_5972; ({ const Value t280342[] = {s2_115229}; invoke(t280341, NM(1122), SITE(187602), t280342, uint32_t(1)); }); });
return undefined;
}
// noRoof 174415
Value w20717(const Call& c) { Globals& G = *now_; (void)c;     Value i_115296 = c[0]; 
return ({ const Value t280474 = ({ const Value t280472 = ({ const Value t280466 = listed({TX(3354), TX(766)}); ({ const Value t280467[] = {({ Value t280469; t280469 = ({ const Value t280470 = element(G.CARS6_5716, i_115296); if (t280470.none()) goto L280468; get(t280470, NM(83), SITE(187711)); }); L280468: t280469; })}; invoke(t280466, NM(443), SITE(187712), t280467, uint32_t(1)); }); }); truthy(t280472) ? t280472 : Value(equal(({ const Value t280471[] = {i_115296}; call(G.bodyOf_127, undefined, t280471, uint32_t(1)); }), Value(15.0))); }); truthy(t280474) ? t280474 : Value(equal(({ const Value t280473[] = {i_115296}; call(G.bodyOf_127, undefined, t280473, uint32_t(1)); }), Value(22.0))); });
}
// function 175530
Value w20837(const Call& c) { (void)c;     Value x_115559 = c[0]; 
return get(x_115559, NM(817), SITE(188911));
}
// function 175779
Value w20954(const Call& c) { (void)c;     Value l_115769 = c[0]; 
return get(l_115769, NM(80), SITE(189603));
}
// hit3 175890
Value w20968(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_115807 = c.fn->held_()[0];  Value k_115822 = c[0]; 
if (truthy(({ const Value t282488 = get(r4_115807, NM(2122), SITE(189884)); ({ const Value t282489[] = {k_115822}; invoke(t282488, NM(84), SITE(189885), t282489, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t282490 = get(r4_115807, NM(2122), SITE(189886)); ({ const Value t282491[] = {k_115822}; invoke(t282490, NM(307), SITE(189887), t282491, uint32_t(1)); }); });
Value x_115823 = ({ Value t282493; t282493 = ({ const Value t282494 = get(get(r4_115807, NM(147), SITE(189888)), NM(2155), SITE(189889)); if (t282494.none()) goto L282492; ({ const Value t282495[] = {Value(function(w20969, "", 1, {k_115822}, 2))}; invoke(t282494, NM(208), SITE(189890), t282495, uint32_t(1)); }); }); L282492: t282493; });
if (truthy(x_115823)) {
{
(void)({ const bool t282496 = true; set(x_115823, NM(2235), Value(t282496), SITE(189891)); t282496; });
(void)({ const Value t282497 = get(self, NM(3849), SITE(189892)); ({ const Value t282498[] = {get(x_115823, NM(174), SITE(189893)), TX(5299), Value(6000.0)}; invoke(t282497, NM(1173), SITE(189894), t282498, uint32_t(3)); }); });
}
}
return undefined;
}
// set 176735
Value w21060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116002 = c[0]; Value coat3_116003 = c[1]; Value t282922 = c[2]; if (t282922.undef()) t282922 = Value(object()); Value info_116004 = t282922; 
(void)({ const Value t282923 = i_116002; set(self, NM(495), t282923, SITE(190461)); t282923; });
(void)({ const Value t282924 = coat3_116003; set(self, NM(1223), t282924, SITE(190462)); t282924; });
(void)({ const Value t282925 = get(self, NM(1245), SITE(190463)); ({ const Value t282926[] = {i_116002, ({ Obj* t282927 = object(2); copyInto(t282927, info_116004); t282927->put(NM(1556), null); Value{t282927}; })}; invoke(t282925, NM(2526), SITE(190464), t282926, uint32_t(2)); }); });
(void)({ const double t282928 = 0.0; set(get(self, NM(1245), SITE(190465)), NM(702), Value(t282928), SITE(190466)); t282928; });
(void)({ const Value t282929 = f6079(i_116002, get(self, NM(1245), SITE(190467))); set(self, NM(127), t282929, SITE(190468)); t282929; });
return self;
}
// function 176919
Value w21077(const Call& c) { (void)c;     Value p_116104 = c[0]; 
return element(p_116104, 0.0);
}
// plan 177318
Value w21152(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_8328;
}
// function 178142
Value w21247(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116466 = c.fn->held_()[0];  Value p2_116472 = c[0]; 
(void)({ const Value t284150[] = {p2_116472, made(SHAPE(927), {get(c2_116466, NM(174), SITE(191432))})}; call(G.mouse_2457, undefined, t284150, uint32_t(2)); });
(void)({ const Value t284151 = p2_116472; ({ const Value t284152[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4567), TX(4295), Value(0.003)}; invoke(t284151, NM(61), SITE(191433), t284152, uint32_t(7)); }); });
return undefined;
}
// function 179042
Value w21405(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116778 = c[0]; 
const Value t284901 = c2_116778; needObject(t284901); Value x_116779 = get(t284901, NM(7), SITE(192048)); Value V5_116780 = get(t284901, NM(789), SITE(192049)); Value s2_116781 = get(t284901, NM(103), SITE(192050)); Value t_116782 = get(t284901, NM(174), SITE(192051)); const Value t284902 = V5_116780; needObject(t284902); Value w_116783 = get(t284902, NM(4), SITE(192052)); Value y_116784 = get(t284902, NM(8), SITE(192053));
if (equal(get(s2_116781, NM(754), SITE(192054)), Value(1.0))) {
{
(void)({ const Value t284903 = TX(16972); set(x_116779, NM(289), t284903, SITE(192055)); t284903; });
(void)({ const double t284904 = 1.0; set(x_116779, NM(290), Value(t284904), SITE(192056)); t284904; });
(void)({ const Value t284905 = x_116779; invoke(t284905, NM(119), SITE(192057), nullptr, uint32_t(0)); });
{ double n3_116786 = 0.0;
for (; (n3_116786 < 60.0); (n3_116786 = (n3_116786 + 1.0))) {
{
double a2_116787 = ({ double t284907 = ((Jmod((n3_116786 * 61.0), 100.0) / 100.0) * num(w_116783)); (t284907 + (Jmod(n3_116786, 7.0) * 3.0)); }); double b_116788 = Jmod(({ double t284909 = ((Jmod((n3_116786 * 37.0), 100.0) / 100.0) * num(y_116784)); (t284909 + ({ double t284908 = (num(t_116782) * 6.0); (t284908 * num(get(V5_116780, NM(152), SITE(192058)))); })); }), num(y_116784));
(void)({ const Value t284910 = x_116779; ({ const Value t284911[] = {Value(a2_116787), Value(b_116788)}; invoke(t284910, NM(326), SITE(192059), t284911, uint32_t(2)); }); });
(void)({ const Value t284912 = x_116779; ({ const Value t284913[] = {Value((a2_116787 - 2.0)), Value((b_116788 + (0.16 * num(get(V5_116780, NM(152), SITE(192060))))))}; invoke(t284912, NM(276), SITE(192061), t284913, uint32_t(2)); }); });
}
} }
(void)({ const Value t284914 = x_116779; invoke(t284914, NM(291), SITE(192062), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_116781, NM(754), SITE(192063)), Value(2.0))) {
{
(void)({ const Value t284915 = TX(4085); set(x_116779, NM(27), t284915, SITE(192064)); t284915; });
{ double n3_116789 = 0.0;
for (; (n3_116789 < 50.0); (n3_116789 = (n3_116789 + 1.0))) {
{
double a2_116790 = Jmod(num(add(Value(({ double t284918 = ((Jmod((n3_116789 * 61.0), 100.0) / 100.0) * num(w_116783)); (t284918 + (9.0 * std::sin(({ double t284917 = (num(t_116782) * 0.8); (t284917 + n3_116789); })))); })), w_116783)), num(w_116783)); double b_116791 = Jmod(({ double t284921 = ((Jmod((n3_116789 * 37.0), 100.0) / 100.0) * num(y_116784)); (t284921 + ({ double t284920 = ({ double t284919 = (num(t_116782) * 0.7); (t284919 * num(get(V5_116780, NM(152), SITE(192065)))); }); (t284920 * (1.0 + (Jmod(n3_116789, 3.0) * 0.25))); })); }), num(y_116784));
(void)({ const Value t284922 = x_116779; ({ const Value t284923[] = {Value(a2_116790), Value(b_116791), Value(2.0), Value(2.0)}; invoke(t284922, NM(46), SITE(192066), t284923, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_116781, NM(754), SITE(192067)), Value(3.0))) {
{
(void)({ const Value t284924 = TX(16973); set(x_116779, NM(27), t284924, SITE(192068)); t284924; });
(void)({ const Value t284925 = x_116779; ({ const Value t284926[] = {Value(0.0), Value(0.0), w_116783, get(V5_116780, NM(140), SITE(192069))}; invoke(t284925, NM(46), SITE(192070), t284926, uint32_t(4)); }); });
}
}
Value d_116785 = ({ const Value t284927[] = {({ const Value t284928 = get(s2_116781, NM(488), SITE(192071)); !t284928.none() ? t284928 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t284927, uint32_t(1)); });
if (less(d_116785, Value(0.5), 0)) {
{
(void)({ const Value t284930 = glue({TX(16974), Value(({ double t284929 = (equal(get(get(c2_116778, NM(876), SITE(192072)), NM(1136), SITE(192073)), TX(3636)) ? 0.06 : 0.34); (t284929 * (1.0 - (num(d_116785) * 2.0))); })), TX(22)}); set(x_116779, NM(27), t284930, SITE(192074)); t284930; });
(void)({ const Value t284931 = x_116779; ({ const Value t284932[] = {Value(0.0), Value(0.0), w_116783, y_116784}; invoke(t284931, NM(46), SITE(192075), t284932, uint32_t(4)); }); });
}
}
return undefined;
}
// function 179712
Value w21465(const Call& c) { (void)c;   const Value t_116937 = c.fn->held_()[0];  Value p_116941 = c[0]; 
double f3_116942 = (0.5 + (0.5 * std::sin((num(t_116937) * 40.0))));
(void)({ const Value t285424 = p_116941; ({ const Value t285425[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_116942) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(17062), Value(0.0)}; invoke(t285424, NM(124), SITE(192365), t285425, uint32_t(3)); }); });
(void)({ const Value t285426 = p_116941; ({ const Value t285427[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_116942) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(17062), Value(0.0)}; invoke(t285426, NM(124), SITE(192366), t285427, uint32_t(3)); }); });
return undefined;
}
// things19 179786
Value w21490(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116992 = c[0]; 
Value V5_116993 = get(shop2_116992, NM(789), SITE(192513)); Value P15_116994 = get(shop2_116992, NM(142), SITE(192514));
if (truthy(get(P15_116994, NM(143), SITE(192515)))) {
return Value(array());
}
return listed({(truthy(({ const Value t285574[] = {get(P15_116994, NM(542), SITE(192528)), TX(4501)}; call(G.has9_6155, undefined, t285574, uint32_t(2)); })) ? made(SHAPE(2929), {TX(1781), ({ const Value t285566 = V5_116993; ({ const Value t285567[] = {Value((num(get(P15_116994, NM(186), SITE(192516))) - 1.78))}; invoke(t285566, NM(477), SITE(192517), t285567, uint32_t(1)); }); }), Value(({ Value t285569 = get(V5_116993, NM(481), SITE(192518)); (num(t285569) - ({ double t285568 = (G.HIGH10_6147 - 0.0); (t285568 * num(get(V5_116993, NM(152), SITE(192519)))); })); })), Value((1.26 * num(get(V5_116993, NM(152), SITE(192520))))), Value((0.2 * num(get(V5_116993, NM(152), SITE(192521)))))}) : made(SHAPE(2929), {TX(1781), ({ const Value t285570 = V5_116993; ({ const Value t285571[] = {Value((num(get(P15_116994, NM(133), SITE(192522))) - 0.12))}; invoke(t285570, NM(477), SITE(192523), t285571, uint32_t(1)); }); }), Value(({ Value t285573 = get(V5_116993, NM(481), SITE(192524)); (num(t285573) - ({ double t285572 = G.HIGH10_6147; (t285572 * num(get(V5_116993, NM(152), SITE(192525)))); })); })), Value((0.28 * num(get(V5_116993, NM(152), SITE(192526))))), Value((0.6 * num(get(V5_116993, NM(152), SITE(192527)))))})), made(SHAPE(2929), {TX(1079), ({ const Value t285575 = V5_116993; ({ const Value t285576[] = {Value((num(get(P15_116994, NM(186), SITE(192529))) - 1.55))}; invoke(t285575, NM(477), SITE(192530), t285576, uint32_t(1)); }); }), ({ Value t285577 = get(V5_116993, NM(8), SITE(192531)); add(t285577, Value((0.14 * num(get(V5_116993, NM(152), SITE(192532)))))); }), Value((0.9 * num(get(V5_116993, NM(152), SITE(192533))))), Value((0.34 * num(get(V5_116993, NM(152), SITE(192534)))))})});
}
// at 179885
Value w21496(const Call& c) { (void)c;   const Value a2_116999 = c.fn->held_()[0];  Value t_117003 = c[0]; 
Value q2_117004 = ({ const Value t285590 = a2_116999; ({ const Value t285591[] = {t_117003}; invoke(t285590, NM(81), SITE(192538), t285591, uint32_t(1)); }); });
for (Walk t285592(({ const Value t285593 = get(q2_117004, NM(2412), SITE(192539)); truthy(t285593) ? t285593 : Value(array()); })); t285592.next();) { Value m3_117005 = t285592.now();
{
if ((equal(get(m3_117005, NM(425), SITE(192540)), TX(3635)) || equal(get(m3_117005, NM(425), SITE(192541)), TX(1399)))) {
(void)({ const Value t285594 = TX(4643); set(m3_117005, NM(425), t285594, SITE(192542)); t285594; });
}
}
}
return q2_117004;
}
// function 180254
Value w21568(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117181 = c[0]; 
for (Walk t286159(listed({Value(0.0), Value(0.42)})); t286159.next();) { Value a2_117182 = t286159.now();
{
(void)({ const Value t286160 = p3_117181; ({ const Value t286161[] = {a2_117182, Value((0.62 - (num(a2_117182) * 0.5))), Value(0.33), Value(0.0), TX(1840), Value(0.02)}; invoke(t286160, NM(171), SITE(192879), t286161, uint32_t(6)); }); });
{ double n3_117183 = 0.0;
for (; (n3_117183 < 9.0); (n3_117183 = (n3_117183 + 1.0))) {
(void)({ const Value t286163 = p3_117181; ({ const Value t286164[] = {listed({listed({a2_117182, Value((0.62 - (num(a2_117182) * 0.5)))}), listed({add(a2_117182, Value((std::cos((({ double t286165 = n3_117183; (t286165 * num(G.TAU76_6189)); }) / 9.0)) * 0.33))), Value(({ double t286167 = (0.62 - (num(a2_117182) * 0.5)); (t286167 + (std::sin((({ double t286166 = n3_117183; (t286166 * num(G.TAU76_6189)); }) / 9.0)) * 0.33)); }))})}), TX(17132), Value(0.005)}; invoke(t286163, NM(117), SITE(192880), t286164, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 180566
Value w21619(const Call& c) { (void)c;     Value m3_117353 = c[0]; 
return listed({Value((num(element(m3_117353, 1.0)) / 100.0)), Value((num(element(m3_117353, 2.0)) / 100.0))});
}
// amends 180598
Value w21647(const Call& c) { (void)c;     Value d_117399 = c[0]; 
return made(SHAPE(2962), {TX(17203), listed({({ Obj* t286730 = object(8); copyInto(t286730, d_117399); t286730->put(NM(673), TX(2385)); t286730->put(NM(1136), TX(3334)); t286730->put(NM(495), Value(19.0)); t286730->put(NM(1223), TX(3033)); t286730->put(NM(488), Value(9.2)); t286730->put(NM(754), Value(0.0)); t286730->put(NM(1103), Value(function(w21648, "play", 1, {d_117399}, 2))); Value{t286730}; })})});
}
// function 180789
Value w21666(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117441 = c[0]; 
(void)({ const Value t286817 = p2_117441; ({ const Value t286818[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17213), G.INK14_6190, Value(0.08)}; invoke(t286817, NM(61), SITE(193272), t286818, uint32_t(7)); }); });
{ double a2_117442 = (-0.76);
for (; (a2_117442 < 0.8); (void)(a2_117442 = (a2_117442 + 0.09))) {
(void)({ const Value t286820 = p2_117441; ({ const Value t286821[] = {listed({listed({Value(a2_117442), Value((-0.38))}), listed({Value(a2_117442), Value(0.32)})}), TX(17214), Value(0.02)}; invoke(t286820, NM(117), SITE(193273), t286821, uint32_t(3)); }); });
} }
(void)({ const Value t286822 = p2_117441; ({ const Value t286823[] = {Value((-0.02)), Value((-0.02)), Value(function(w21667, "", 1, {}, 2)), Value(0.06)}; invoke(t286822, NM(664), SITE(193274), t286823, uint32_t(4)); }); });
(void)({ const Value t286824 = p2_117441; ({ const Value t286825[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4747), G.INK14_6190, Value(0.02)}; invoke(t286824, NM(61), SITE(193275), t286825, uint32_t(7)); }); });
return undefined;
}
// S38 181173
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value t_117480 = c[0]; Value a2_117481 = c[1]; Value b_117482 = c[2]; 
return ({ const Value t286875[] = {Value(({ double t286876 = (num(t_117480) - num(a2_117481)); (t286876 / (num(b_117482) - num(a2_117481))); }))}; call(G.ease5_2400, undefined, t286875, uint32_t(1)); });
}
// function 182270
Value w21777(const Call& c) { (void)c;   const Value P15_117744 = c.fn->held_()[0];  Value __117756 = c[0]; Value i_117757 = c[1]; 
return listed({({ Value t287395 = add(get(P15_117744, NM(12), SITE(193719)), Value(0.1)); add(t287395, Value((num(i_117757) * 0.42))); }), Value(1.0), Value(double(i32(num(i_117757)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_117757))))});
}
// HOST 183172
Value w21920(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118135 = c[0]; 
return (truthy(element(G.OWN9_6230, room9_118135)) ? get(element(G.OWN9_6230, room9_118135), NM(2414), SITE(194715)) : room9_118135);
}
// ends 183297
Value w21937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_118179 = c[0]; 
Value r4_118180 = get(self, NM(617), SITE(194923)); Value w_118181 = ({ const Value t288730[] = {get(self, NM(673), SITE(194924))}; call(G.HOST_6322, undefined, t288730, uint32_t(1)); });
if (truthy(get(r4_118180, NM(1139), SITE(194925)))) {
(void)({ Value t288732; t288732 = ({ const Value t288733 = get(r4_118180, NM(171), SITE(194926)); const Value t288734 = get(t288733, NM(2000), SITE(194927)); if (t288734.none()) goto L288731; ({ const Value t288735[] = {Value(false)}; call(t288734, t288733, t288735, uint32_t(1)); }); }); L288731: t288732; });
}
if (truthy(({ const Value t288736 = get(r4_118180, NM(12), SITE(194928)); !truthy(t288736) ? t288736 : get(self, NM(2572), SITE(194929)); }))) {
{
(void)({ const Value t288737 = null; set(self, NM(617), t288737, SITE(194930)); t288737; });
(void)({ const Value t288742 = made(SHAPE(3011), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3157), ({ const Value t288741 = ({ Value t288740 = ({ const Value t288739 = get(self, NM(2840), SITE(194933)); Value t288738 = get(t288739, NM(2237), SITE(194931)); if (!truthy(t288738)) { t288738 = Value(object()); set(t288739, NM(2237), t288738, SITE(194932)); } t288738; }); f6643(t288740, TX(3157), TX(13), get(get(self, NM(296), SITE(194934)), NM(126), SITE(194935)), undefined); }); truthy(t288741) ? t288741 : TX(17279); })})}), Value(array()), Value(function(w21938, "view", 0, {self}, 2)), Value(function(w21939, "at", 1, {self}, 2))}); set(self, NM(2342), t288742, SITE(194936)); t288742; });
}
} else {
{
(void)({ const Value t288743 = null; set(self, NM(2342), t288743, SITE(194937)); t288743; });
Value l_118185 = (truthy(({ const Value t288747 = get(r4_118180, NM(34), SITE(194943)); truthy(t288747) ? t288747 : get(get(r4_118180, NM(171), SITE(194944)), NM(3088), SITE(194945)); })) ? null : ({ Value t288746 = ({ const Value t288745 = get(self, NM(2840), SITE(194940)); Value t288744 = get(t288745, NM(2237), SITE(194938)); if (!truthy(t288744)) { t288744 = Value(object()); set(t288745, NM(2237), t288744, SITE(194939)); } t288744; }); f6643(t288746, w_118181, TX(2895), get(get(self, NM(296), SITE(194941)), NM(126), SITE(194942)), undefined); }));
if (truthy(({ const Value t288748 = l_118185; !truthy(t288748) ? t288748 : Value(!truthy(cut3_118179)); }))) {
(void)({ const Value t288749 = self; ({ const Value t288750[] = {w_118181, l_118185, Value(0.3)}; invoke(t288749, NM(4369), SITE(194946), t288750, uint32_t(3)); }); });
}
}
}
(void)({ const Value t288751 = get(self, NM(174), SITE(194947)); set(self, NM(3988), t288751, SITE(194948)); t288751; });
(void)({ const Value t288752 = self; invoke(t288752, NM(35), SITE(194949), nullptr, uint32_t(0)); });
(void)({ const Value t288753 = r4_118180; invoke(t288753, NM(1127), SITE(194950), nullptr, uint32_t(0)); });
return undefined;
}
// function 183634
Value w22001(const Call& c) { (void)c;   const Value G22_118305 = c.fn->held_()[0]; const double up6_118313 = num(c.fn->held_()[1]);  Value p2_118365 = c[0]; 
return f6082(p2_118365, G22_118305, Value(up6_118313), Value(true));
}
// done 183923
Value w22064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t290021 = true; set(self, NM(1390), Value(t290021), SITE(196218)); t290021; });
(void)({ const Value t290022 = self; invoke(t290022, NM(2168), SITE(196219), nullptr, uint32_t(0)); });
return undefined;
}
// card3 184090
Value w22083(const Call& c) { (void)c;     Value p_118597 = c[0]; Value x_118598 = c[1]; Value y_118599 = c[2]; Value w_118600 = c[3]; Value l_118601 = c[4]; Value t290191 = c[5]; if (t290191.undef()) t290191 = Value(0.0); Value tilt2_118602 = t290191; 
return ({ const Value t290192 = p_118597; ({ const Value t290193[] = {x_118598, y_118599, Value(function(w22084, "", 1, {w_118600, l_118601}, 2)), tilt2_118602}; invoke(t290192, NM(664), SITE(196389), t290193, uint32_t(4)); }); });
}
// page2 184414
Value w22139(const Call& c) { (void)c;     Value p_118732 = c[0]; Value x_118733 = c[1]; Value y_118734 = c[2]; Value d_118735 = c[3]; Value u_118736 = c[4]; 
(void)({ const Value t290389 = p_118732; ({ const Value t290390[] = {Value((num(x_118733) - 3.0)), Value((num(y_118734) - 1.3)), Value(6.0), Value(4.0), TX(17370), Value(0.0)}; invoke(t290389, NM(61), SITE(196534), t290390, uint32_t(6)); }); });
(void)({ const Value t290391 = p_118732; ({ const Value t290392[] = {x_118733, y_118734, Value(function(w22140, "", 1, {d_118735, u_118736}, 2)), Value((-0.03))}; invoke(t290391, NM(664), SITE(196535), t290392, uint32_t(4)); }); });
return undefined;
}
// cloth3 184887
Value w22217(const Call& c) { Globals& G = *now_; (void)c;     Value p_118953 = c[0]; Value u_118954 = c[1]; Value T6_118955 = c[2]; 
Value C7_118956 = TX(17439); Value xe_118957 = ({ const Value t290974[] = {Value(3.46), Value((-0.86)), u_118954}; call(G.mix31_6389, undefined, t290974, uint32_t(3)); }); double n3_118958 = 22.0; Value L5_118959 = Value(array());
if (less(u_118954, Value(0.985), 0)) {
{
double a0_118962 = (-0.8);
{ double i_118965 = 0.0;
for (; (i_118965 <= n3_118958); (i_118965 = (i_118965 + 1.0))) {
{
Value a2_118966 = ({ const Value t290976[] = {Value(a0_118962), xe_118957, Value((i_118965 / n3_118958))}; call(G.mix31_6389, undefined, t290976, uint32_t(3)); });
(void)({ const Value t290977 = L5_118959; ({ const Value t290978[] = {listed({a2_118966, ({ Value t290981 = add(({ const Value t290979[] = {({ const Value t290980[] = {a2_118966, Value((-0.72)), Value(3.36)}; call(G.clamp57_6388, undefined, t290980, uint32_t(3)); })}; call(G.topAt_6410, undefined, t290979, uint32_t(1)); }), Value(0.045)); add(t290981, Value(((i_118965 == n3_118958) ? (-0.03) : (0.012 * std::sin((num(a2_118966) * 7.0)))))); })})}; invoke(t290977, NM(2), SITE(196938), t290978, uint32_t(1)); }); });
}
} }
Value hand7_118963 = (less(u_118954, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_118954)))), Value(1.02)}) : null); Value low9_118964 = Value(array());
{ double i_118967 = n3_118958;
for (; (i_118967 >= 0.0); (i_118967 = (i_118967 - 1.0))) {
{
Value a2_118968 = ({ const Value t290983[] = {Value((a0_118962 - 0.04)), add(xe_118957, Value((0.07 * (1.0 - num(u_118954))))), Value((i_118967 / n3_118958))}; call(G.mix31_6389, undefined, t290983, uint32_t(3)); });
(void)({ const Value t290984 = low9_118964; ({ const Value t290985[] = {listed({a2_118968, Value(({ double t290986 = f22218(a2_118968, u_118954); (t290986 + ((less(u_118954, Value(0.0), 1) && (i_118967 > (n3_118958 - 3.0))) ? ((0.1 * ((i_118967 - n3_118958) + 3.0)) * num(u_118954)) : 0.0)); }))})}; invoke(t290984, NM(2), SITE(196939), t290985, uint32_t(1)); }); });
}
} }
(void)({ const Value t290987 = p_118953; ({ const Value t290988[] = {({ Arr* t290989 = array(3); spread(t290989, L5_118959); spread(t290989, low9_118964); spread(t290989, (truthy(hand7_118963) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_118963, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t290989}; }), ({ const Value t290990 = p_118953; ({ const Value t290991[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17440)}), listed({Value(0.45), C7_118956}), listed({Value(1.0), TX(17441)})}; invoke(t290990, NM(127), SITE(196940), t290991, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t290987, NM(124), SITE(196941), t290988, uint32_t(4)); }); });
{ double i_118969 = 1.0;
for (; (i_118969 < 13.0); (i_118969 = (i_118969 + 1.0))) {
{
Value a2_118970 = ({ const Value t290993[] = {Value(a0_118962), xe_118957, Value((i_118969 / 13.0))}; call(G.mix31_6389, undefined, t290993, uint32_t(3)); }); Value y_118971 = ({ const Value t290994[] = {({ const Value t290995[] = {a2_118970, Value((-0.72)), Value(3.36)}; call(G.clamp57_6388, undefined, t290995, uint32_t(3)); })}; call(G.topAt_6410, undefined, t290994, uint32_t(1)); }); double w_118972 = (0.05 * std::sin((i_118969 * 2.7))); double e_118973 = (0.5 + (0.5 * std::sin((i_118969 * 4.1))));
(void)({ const Value t290996 = p_118953; ({ const Value t290997[] = {listed({listed({a2_118970, add(y_118971, Value(0.02))}), listed({add(a2_118970, Value(w_118972)), ({ const Value t290998[] = {y_118971, Value(0.2), Value(0.5)}; call(G.mix31_6389, undefined, t290998, uint32_t(3)); })}), listed({add(a2_118970, Value((w_118972 * 1.7))), Value((f22218(a2_118970, u_118954) + 0.02))})}), glue({TX(17442), Value((0.16 + (0.16 * e_118973))), TX(22)}), Value((0.018 + (0.014 * e_118973)))}; invoke(t290996, NM(117), SITE(196942), t290997, uint32_t(3)); }); });
(void)({ const Value t290999 = p_118953; ({ const Value t291000[] = {listed({listed({add(a2_118970, Value(0.05)), Value((num(y_118971) - 0.02))}), listed({add(add(a2_118970, Value(0.05)), Value(w_118972)), ({ const Value t291001[] = {y_118971, Value(0.2), Value(0.45)}; call(G.mix31_6389, undefined, t291001, uint32_t(3)); })})}), TX(17443), Value(0.02)}; invoke(t290999, NM(117), SITE(196943), t291000, uint32_t(3)); }); });
}
} }
(void)({ const Value t291002 = p_118953; ({ const Value t291003[] = {({ const Value t291004[] = {Value(a0_118962), xe_118957, Value(0.42)}; call(G.mix31_6389, undefined, t291004, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_118957) - a0_118962)) * 0.2))), Value(0.3), TX(17444), TX(17445), Value(0.0), Value(0.008)}; invoke(t291002, NM(61), SITE(196944), t291003, uint32_t(8)); }); });
if (truthy(hand7_118963)) {
for (Walk t291005(listed({Value(0.3), Value(0.6)})); t291005.next();) { Value q2_118974 = t291005.now();
(void)({ const Value t291006 = p_118953; ({ const Value t291007[] = {listed({listed({({ const Value t291008[] = {Value((-0.8)), element(hand7_118963, 0.0), q2_118974}; call(G.mix31_6389, undefined, t291008, uint32_t(3)); }), ({ const Value t291009[] = {Value(1.05), element(hand7_118963, 1.0), q2_118974}; call(G.mix31_6389, undefined, t291009, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_118974)))), Value(0.3)})}), TX(17446), Value(0.014)}; invoke(t291006, NM(117), SITE(196945), t291007, uint32_t(3)); }); });
}
}
}
}
if (less(u_118954, Value(0.03), 1)) {
{
double w_118975 = (0.16 + (0.36 * num(u_118954))); double h4_118976 = (0.1 + (0.3 * num(u_118954))); double x_118977 = (-0.93);
(void)({ const Value t291010 = get(p_118953, NM(7), SITE(196946)); invoke(t291010, NM(119), SITE(196947), nullptr, uint32_t(0)); });
(void)({ const Value t291011 = get(p_118953, NM(7), SITE(196948)); ({ const Value t291012[] = {Value((x_118977 - w_118975)), Value((-0.05))}; invoke(t291011, NM(326), SITE(196949), t291012, uint32_t(2)); }); });
{ double i_118978 = 0.0;
for (; (i_118978 <= 12.0); (i_118978 = (i_118978 + 1.0))) {
{
double e_118979 = (i_118978 / 12.0);
(void)({ const Value t291014 = get(p_118953, NM(7), SITE(196950)); ({ const Value t291015[] = {Value(((x_118977 - w_118975) + ((2.0 * w_118975) * e_118979))), Value(((-0.05) + ((Jpow(std::sin((e_118979 * M_PI)), 0.7) * h4_118976) * (1.0 + (0.16 * std::sin(((i_118978 * 2.3) + 1.0)))))))}; invoke(t291014, NM(276), SITE(196951), t291015, uint32_t(2)); }); });
}
} }
(void)({ const Value t291016 = get(p_118953, NM(7), SITE(196952)); invoke(t291016, NM(277), SITE(196953), nullptr, uint32_t(0)); });
(void)({ Value t291020 = get(p_118953, NM(7), SITE(196955)); ({ const Value t291019 = ({ const Value t291017 = p_118953; ({ const Value t291018[] = {Value(0.0), Value(h4_118976), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17440)}), listed({Value(1.0), TX(17447)})}; invoke(t291017, NM(127), SITE(196954), t291018, uint32_t(6)); }); }); set(t291020, NM(27), t291019, SITE(196956)); t291019; }); });
(void)({ const Value t291021 = get(p_118953, NM(7), SITE(196957)); invoke(t291021, NM(204), SITE(196958), nullptr, uint32_t(0)); });
(void)({ const Value t291022 = p_118953; ({ const Value t291023[] = {Value(1.0), Value(0.012)}; invoke(t291022, NM(190), SITE(196959), t291023, uint32_t(2)); }); });
{ double i_118980 = 0.0;
for (; (i_118980 < 6.0); (i_118980 = (i_118980 + 1.0))) {
(void)({ const Value t291025 = p_118953; ({ const Value t291026[] = {listed({listed({Value(((x_118977 - (w_118975 * 0.8)) + ((i_118980 * w_118975) * 0.3))), Value(0.0)}), listed({Value(((x_118977 - (w_118975 * 0.6)) + ((i_118980 * w_118975) * 0.26))), Value((h4_118976 * (0.35 + (0.35 * Jpow(std::sin((i_118980 * 1.9)), 2.0)))))}), listed({Value(((x_118977 - (w_118975 * 0.3)) + ((i_118980 * w_118975) * 0.2))), Value((h4_118976 * 0.3))})}), TX(17448), Value(0.014)}; invoke(t291025, NM(117), SITE(196960), t291026, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// lit8 185108
double f22237(double a2_119091, Value y_119092) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_119091 - 0.7), 2.0) / 14.0) + (Jpow((num(y_119092) - 1.4), 2.0) / 7.0))))));
}
// veil 186015
Value w22343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_119522 = c[0]; Value V5_119523 = c[1]; 
double a2_119524 = (1.0 - std::fabs(((num(m3_119522) * 2.0) - 1.0)));
(void)({ Value t292642 = get(self, NM(7), SITE(198213)); ({ const Value t292641 = glue({TX(17624), ({ const Value t292639 = Value(a2_119524); ({ const Value t292640[] = {Value(3.0)}; invoke(t292639, NM(437), SITE(198212), t292640, uint32_t(1)); }); }), TX(22)}); set(t292642, NM(27), t292641, SITE(198214)); t292641; }); });
(void)({ const Value t292643 = get(self, NM(7), SITE(198215)); ({ const Value t292644[] = {get(V5_119523, NM(7), SITE(198216)), get(V5_119523, NM(8), SITE(198217)), get(V5_119523, NM(4), SITE(198218)), get(V5_119523, NM(140), SITE(198219))}; invoke(t292643, NM(46), SITE(198220), t292644, uint32_t(4)); }); });
return undefined;
}
// function 186430
Value w22416(const Call& c) { (void)c;   const Value keep4_119864 = c.fn->held_()[0];  Value q2_119870 = c[0]; 
return Value(!truthy(({ const Value t293331 = keep4_119864; ({ const Value t293332[] = {q2_119870}; invoke(t293331, NM(84), SITE(198697), t293332, uint32_t(1)); }); })));
}
// function 186828
Value w22469(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120035 = num(c.fn->held_()[0]); const double H7_120036 = num(c.fn->held_()[1]); const double r4_120037 = num(c.fn->held_()[2]); const Value q2_120027 = c.fn->held_()[3]; const Value tip2_120034 = c.fn->held_()[4]; const Value arm3_120028 = c.fn->held_()[5];  Value p4_120042 = c[0]; 
return ({ const Value t293844 = p4_120042; ({ const Value t293845[] = {Value((-W9_120035)), Value(0.0), Value(function(w22470, "", 1, {Value(H7_120036), Value(W9_120035), Value(r4_120037), q2_120027, tip2_120034, arm3_120028, self}, 2))}; invoke(t293844, NM(664), SITE(199101), t293845, uint32_t(3)); }); });
}
// count 186967
Value w22480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t293949 = get(self, NM(476), SITE(199195)); ({ const bool t293948 = !truthy(get(self, NM(1132), SITE(199194))); set(t293949, NM(2600), Value(t293948), SITE(199196)); t293948; }); });
return undefined;
}
// draw 187189
Value w22510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(199418)))) {
(void)({ const Value t294337 = self; invoke(t294337, NM(4433), SITE(199419), nullptr, uint32_t(0)); });
}
const Value t294338 = self; needObject(t294338); Value x_120247 = get(t294338, NM(7), SITE(199420)); Value k_120248 = get(t294338, NM(152), SITE(199421)); Value P15_120249 = get(t294338, NM(876), SITE(199422)); Value t_120250 = get(t294338, NM(174), SITE(199423)); Value p_120251 = ({ const Value t294339[] = {x_120247, k_120248}; construct(G.Pen7_6492, t294339, uint32_t(2)); }); Value live3_120252 = get(self, NM(1132), SITE(199424)); Value arm3_120253 = (truthy(live3_120252) ? ({ const Value t294340 = self; invoke(t294340, NM(270), SITE(199425), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t294341 = true; set(p_120251, NM(285), Value(t294341), SITE(199426)); t294341; });
(void)({ const Value t294342 = x_120247; ({ const Value t294343[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294342, NM(118), SITE(199427), t294343, uint32_t(6)); }); });
(void)({ const Value t294344 = TX(524); set(x_120247, NM(517), t294344, SITE(199428)); t294344; });
(void)({ const Value t294345 = self; ({ const Value t294346[] = {x_120247}; invoke(t294345, NM(1394), SITE(199429), t294346, uint32_t(1)); }); });
(void)({ const Value t294347 = x_120247; ({ const Value t294348[] = {get(self, NM(481), SITE(199430)), Value(0.0), Value(0.0)}; invoke(t294347, NM(47), SITE(199431), t294348, uint32_t(3)); }); });
(void)({ const Value t294349 = p_120251; ({ const Value t294350[] = {Value(0.0), get(self, NM(368), SITE(199432)), Value(function(w22511, "", 1, {P15_120249, live3_120252, t_120250, arm3_120253, self}, 2))}; invoke(t294349, NM(81), SITE(199433), t294350, uint32_t(3)); }); });
(void)({ const Value t294351 = TX(2067); set(x_120247, NM(517), t294351, SITE(199434)); t294351; });
(void)({ const Value t294352 = x_120247; ({ const Value t294353[] = {get(self, NM(189), SITE(199435)), Value(0.0), Value(0.0)}; invoke(t294352, NM(47), SITE(199436), t294353, uint32_t(3)); }); });
(void)({ const Value t294354 = TX(524); set(x_120247, NM(517), t294354, SITE(199437)); t294354; });
return undefined;
}
// live 187779
Value w22597(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120566 = c.fn->held_()[0];  Value p_120570 = c[0]; Value t_120571 = c[1]; 
double h4_120572 = (num(({ const Value t295115[] = {get(q2_120566, NM(1062), SITE(199765))}; call(G.long3_6528, undefined, t295115, uint32_t(1)); })) / 2.0); double a2_120573 = (3.3 + h4_120572); double l_120574 = ((a2_120573 - h4_120572) - 0.55); double r4_120575 = ((a2_120573 + h4_120572) + 0.5); bool back6_120576 = (less(t_120571, Value(2.7), 1) && less(t_120571, Value(4.9), 0));

if (less(t_120571, Value(2.7), 0)) {
{
(void)({ const Value t295116[] = {p_120570, get(q2_120566, NM(1062), SITE(199766)), Value(a2_120573)}; call(G.auto_6530, undefined, t295116, uint32_t(3)); });
(void)f22598(back6_120576, p_120570, t_120571, r4_120575, l_120574);
}
} else {
if (back6_120576) {
{
(void)f22598(back6_120576, p_120570, t_120571, r4_120575, l_120574);
(void)({ const Value t295117[] = {p_120570, get(q2_120566, NM(1062), SITE(199767)), Value(a2_120573)}; call(G.auto_6530, undefined, t295117, uint32_t(3)); });
}
} else {
{
(void)({ const Value t295118[] = {p_120570, get(q2_120566, NM(1062), SITE(199768)), Value(a2_120573)}; call(G.auto_6530, undefined, t295118, uint32_t(3)); });
Value u_120579 = ({ const Value t295119[] = {t_120571, Value(6.2), Value(7.0)}; call(G.st5_6473, undefined, t295119, uint32_t(3)); });
(void)({ const Value t295120[] = {p_120570, Value(l_120574), TX(4878), ({ Obj* t295121 = object(4); t295121->put(NM(174), t_120571); t295121->put(NM(370), Value(1.0)); t295121->put(NM(361), TX(1209)); copyInto(t295121, (truthy(u_120579) ? made(SHAPE(1039), {made(SHAPE(1721), {listed({Value((0.1 + (0.24 * num(u_120579)))), Value(((-0.42) + (0.24 * num(u_120579))))}), listed({Value((0.2 * num(u_120579))), Value(((-0.42) + (0.16 * num(u_120579))))}), Value((less(u_120579, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t295121}; })}; call(G.man2_6526, undefined, t295120, uint32_t(4)); });
if (less(u_120579, Value(0.3), 1)) {
(void)({ const Value t295122 = p_120570; ({ const Value t295123[] = {Value(((l_120574 + 0.1) + (0.24 * num(u_120579)))), Value(((1.42 - 0.42) + (0.24 * num(u_120579)))), Value(function(w22600, "", 1, {}, 2))}; invoke(t295122, NM(664), SITE(199769), t295123, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t295124[] = {p_120570, Value(Jmin(9.7, (r4_120575 + 1.1))), TX(3153), made(SHAPE(3089), {add(t_120571, Value(3.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6526, undefined, t295124, uint32_t(4)); });
return undefined;
}
// function 189226
Value w22808(const Call& c) { (void)c;   const Value p_121225 = c.fn->held_()[0]; const Value a2_121231 = c.fn->held_()[1]; const Value y_121232 = c.fn->held_()[2]; const Value q2_121228 = c.fn->held_()[3]; const Value i_121230 = c.fn->held_()[4]; const Value s2_121233 = c.fn->held_()[5];   
return ({ const Value t296785 = p_121225; ({ const Value t296786[] = {a2_121231, y_121232, Value(function(w22809, "", 1, {q2_121228, i_121230}, 2)), Value(0.0), s2_121233}; invoke(t296785, NM(664), SITE(200537), t296786, uint32_t(5)); }); });
}
// function 189345
Value w22827(const Call& c) { (void)c;   const Value size2_121284 = c.fn->held_()[0]; const Value c2_121285 = c.fn->held_()[1]; const Value s2_121281 = c.fn->held_()[2];  Value p2_121287 = c[0]; 
Value x_121288 = get(p2_121287, NM(7), SITE(200621));
(void)({ const Value t296925 = x_121288; invoke(t296925, NM(35), SITE(200622), nullptr, uint32_t(0)); });
(void)({ const Value t296926 = x_121288; ({ const Value t296927[] = {Value((num(size2_121284) / 20.0)), Value(((-num(size2_121284)) / 20.0))}; invoke(t296926, NM(188), SITE(200623), t296927, uint32_t(2)); }); });
(void)({ const Value t296928 = TX(18189); set(x_121288, NM(26), t296928, SITE(200624)); t296928; });
(void)({ const Value t296929 = c2_121285; set(x_121288, NM(27), t296929, SITE(200625)); t296929; });
(void)({ const Value t296930 = x_121288; ({ const Value t296931[] = {s2_121281, Value(0.0), Value(0.0)}; invoke(t296930, NM(33), SITE(200626), t296931, uint32_t(3)); }); });
(void)({ const Value t296932 = x_121288; invoke(t296932, NM(40), SITE(200627), nullptr, uint32_t(0)); });
return undefined;
}
// function 189419
Value w22841(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121315 = c[0]; 
(void)({ const Value t297034 = p2_121315; ({ const Value t297035[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18209), G.INK22_6571, Value(0.002), Value(0.0015)}; invoke(t297034, NM(61), SITE(200671), t297035, uint32_t(8)); }); });
{ double i_121316 = 0.0;
for (; (i_121316 < 11.0); (i_121316 = (i_121316 + 1.0))) {
(void)({ const Value t297037 = p2_121315; ({ const Value t297038[] = {Value((0.2 + (Jmod(i_121316, 4.0) * 0.031))), Value((0.112 - (double(i32((i_121316 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t297039 = listed({TX(17408), TX(18119), TX(18147), TX(17823)}); element(t297039, Jmod(i_121316, 4.0)); }), TX(18140), Value(0.0), Value(0.002)}; invoke(t297037, NM(61), SITE(200672), t297038, uint32_t(8)); }); });
} }
(void)({ const Value t297040 = p2_121315; ({ const Value t297041[] = {TX(18210), Value(0.1), Value(0.05), Value(0.024), TX(4131)}; invoke(t297040, NM(174), SITE(200673), t297041, uint32_t(5)); }); });
(void)({ const Value t297042[] = {p2_121315, Value(0.17), Value(0.14), TX(18118)}; call(G.magnet_6616, undefined, t297042, uint32_t(4)); });
return undefined;
}
// bolt 190277
Value w22978(const Call& c) { Globals& G = *now_; (void)c;     Value p_121654 = c[0]; Value a2_121655 = c[1]; Value b_121656 = c[2]; Value r4_121657 = c[3]; Value t298137 = c[4]; if (t298137.undef()) t298137 = TX(1864); Value c2_121658 = t298137; 
(void)({ const Value t298138 = p_121654; ({ const Value t298139[] = {a2_121655, b_121656, Value((num(r4_121657) * 1.5)), TX(18393), G.INK22_6571, Value(0.0016)}; invoke(t298138, NM(171), SITE(201144), t298139, uint32_t(6)); }); });
(void)({ const Value t298140 = p_121654; ({ const Value t298141[] = {({ const Value t298142 = global(NM(122), SITE(201145)); ({ const Value t298143[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w22979, "", 2, {a2_121655, r4_121657, b_121656}, 2))}; invoke(t298142, NM(123), SITE(201146), t298143, uint32_t(2)); }); }), c2_121658, G.INK22_6571, Value(0.002)}; invoke(t298140, NM(124), SITE(201147), t298141, uint32_t(4)); }); });
(void)({ const Value t298144 = p_121654; ({ const Value t298145[] = {({ const Value t298146 = global(NM(122), SITE(201148)); ({ const Value t298147[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w22980, "", 2, {a2_121655, r4_121657, b_121656}, 2))}; invoke(t298146, NM(123), SITE(201149), t298147, uint32_t(2)); }); }), TX(1852), Value(0.0)}; invoke(t298144, NM(124), SITE(201150), t298145, uint32_t(3)); }); });
return undefined;
}
// live 190538
Value w23039(const Call& c) { Globals& G = *now_; (void)c;     Value p_121851 = c[0]; Value t_121852 = c[1]; Value q3_121853 = c[2]; 
(void)({ const Value t298619[] = {p_121851, Value(1.22), Value(((num(get(q3_121853, NM(542), SITE(201361))) * 0.14) + 0.03)), TX(17823), Value(1.5)}; call(G.MUG_6632, undefined, t298619, uint32_t(5)); });
(void)({ const Value t298620[] = {p_121851, t_121852, Value(1.22), Value(((num(get(q3_121853, NM(542), SITE(201362))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6534, undefined, t298620, uint32_t(5)); });
(void)({ double t298624 = (num(({ const Value t298621[] = {q3_121853, Value(1.25)}; call(G.pit2_6619, undefined, t298621, uint32_t(2)); })) - 0.04); f6766(p_121851, TX(15108), 0.56, Value(t298624), 1.25, made(SHAPE(3188), {t_121852, TX(1375), listed({Value(0.26), Value((-0.3))}), TX(4983), Value(function(w23040, "what", 2, {}, 2)), ({ const Value t298622 = q3_121853; ({ const Value t298623[] = {TX(15108), t_121852}; invoke(t298622, NM(2502), SITE(201363), t298623, uint32_t(2)); }); }), (equal(get(q3_121853, NM(1128), SITE(201364)), TX(13068)) ? TX(2) : ((Jmod(num(t_121852), 8.0) > 4.0) ? TX(3001) : TX(2))), TX(4955)})); });
return undefined;
}
// function 190687
Value w23074(const Call& c) { Globals& G = *now_; (void)c;     Value p_121957 = c[0]; Value w_121958 = c[1]; Value h4_121959 = c[2]; 
(void)({ const Value t298848[] = {p_121957, Value((-0.1)), add(w_121958, Value(0.2)), add(h4_121959, Value(0.2)), TX(18177), Value(0.16)}; call(G.planks3_6547, undefined, t298848, uint32_t(6)); });
(void)({ const Value t298849 = p_121957; ({ const Value t298850[] = {Value(1.02), Value((num(h4_121959) * 0.4)), Value(0.9), Value((num(h4_121959) * 0.5)), ({ const Value t298851 = p_121957; ({ const Value t298852[] = {Value(0.0), Value((num(h4_121959) * 0.4)), Value(0.0), Value((num(h4_121959) * 0.9)), listed({Value(0.0), TX(18178)}), listed({Value(1.0), TX(18307)})}; invoke(t298851, NM(127), SITE(201475), t298852, uint32_t(6)); }); }), TX(18129), Value(0.0), Value(0.05)}; invoke(t298849, NM(61), SITE(201476), t298850, uint32_t(8)); }); });
{ double i_121960 = 0.0;
for (; (i_121960 < 6.0); (i_121960 = (i_121960 + 1.0))) {
(void)({ const Value t298854 = p_121957; ({ const Value t298855[] = {Value((1.1 + (i_121960 * 0.13))), Value(({ double t298857 = (num(h4_121959) * 0.56); (t298857 + (0.015 * num(({ const Value t298856[] = {Value(i_121960)}; call(G.sin12_6574, undefined, t298856, uint32_t(1)); })))); })), Value(0.011), TX(4425), Value(0.0)}; invoke(t298854, NM(171), SITE(201477), t298855, uint32_t(5)); }); });
} }
(void)({ const Value t298858 = p_121957; ({ const Value t298859[] = {Value((-0.1)), Value((-0.1)), add(w_121958, Value(0.2)), Value(((num(h4_121959) * 0.22) + 0.1)), ({ const Value t298860 = p_121957; ({ const Value t298861[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_121959) * 0.22)), listed({Value(0.0), TX(17716)}), listed({Value(1.0), TX(18524)})}; invoke(t298860, NM(127), SITE(201478), t298861, uint32_t(6)); }); }), G.INK22_6571, Value(0.0), Value(0.004)}; invoke(t298858, NM(61), SITE(201479), t298859, uint32_t(8)); }); });
return undefined;
}
// function 191067
Value w23158(const Call& c) { Globals& G = *now_; (void)c;     Value p_122212 = c[0]; Value w_122213 = c[1]; Value h4_122214 = c[2]; Value q3_122215 = c[3]; 
if (truthy(({ const Value t299431 = q3_122215; ({ const Value t299432[] = {TX(15852), TX(18603)}; invoke(t299431, NM(4441), SITE(201750), t299432, uint32_t(2)); }); }))) {
{
(void)({ const Value t299433 = p_122212; ({ const Value t299434[] = {Value((-0.1)), Value((-0.1)), add(w_122213, Value(0.2)), add(h4_122214, Value(0.2)), TX(18604), Value(0.0)}; invoke(t299433, NM(61), SITE(201751), t299434, uint32_t(6)); }); });
{ double y_122216 = ((num(h4_122214) * 0.45) - 0.1);
for (; (y_122216 > (-0.1)); (void)(y_122216 = (y_122216 - 0.1))) {
(void)({ const Value t299436 = p_122212; ({ const Value t299437[] = {listed({listed({Value((-0.1)), Value(y_122216)}), listed({add(w_122213, Value(0.1)), Value(y_122216)})}), TX(18605), Value(0.005)}; invoke(t299436, NM(117), SITE(201752), t299437, uint32_t(3)); }); });
} }
{ double x_122217 = 0.0;
for (; less(Value(x_122217), w_122213, 0); (void)(x_122217 = (x_122217 + 0.2))) {
(void)({ const Value t299439 = p_122212; ({ const Value t299440[] = {listed({listed({Value(x_122217), Value((-0.1))}), listed({Value(x_122217), Value((num(h4_122214) * 0.45))})}), TX(18606), Value(0.005)}; invoke(t299439, NM(117), SITE(201753), t299440, uint32_t(3)); }); });
} }
(void)({ const Value t299441 = p_122212; ({ const Value t299442[] = {Value((-0.1)), Value((num(h4_122214) * 0.45)), add(w_122213, Value(0.2)), Value(0.035), TX(18259), Value(0.0)}; invoke(t299441, NM(61), SITE(201754), t299442, uint32_t(6)); }); });
}
} else {
(void)({ const Value t299443[] = {p_122212, Value((-0.1)), add(w_122213, Value(0.2)), add(h4_122214, Value(0.2)), TX(18607), Value(0.16)}; call(G.planks3_6547, undefined, t299443, uint32_t(6)); });
}
(void)({ const Value t299444 = p_122212; ({ const Value t299445[] = {listed({listed({Value(0.9), add(h4_122214, Value(0.1))}), listed({Value(1.6), add(h4_122214, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18608), Value(0.0)}; invoke(t299444, NM(124), SITE(201755), t299445, uint32_t(3)); }); });
return undefined;
}
// at19 191215
Value w23179(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_122289 = c.fn->held_()[0];  Value f3_122291 = c[0]; 
return ({ const Value t299663 = p_122289; ({ const Value t299664[] = {Value(0.0), get(self, NM(368), SITE(201958)), f3_122291}; invoke(t299663, NM(81), SITE(201959), t299664, uint32_t(3)); }); });
}
// back 191960
Value w23313(const Call& c) { Globals& G = *now_; (void)c;   const double X_122741 = num(c.fn->held_()[0]); const double W9_122740 = num(c.fn->held_()[1]);  Value p_122742 = c[0]; 
(void)({ const Value t300867[] = {p_122742, Value((X_122741 + 0.1))}; call(G.line8_6696, undefined, t300867, uint32_t(2)); });
(void)({ const Value t300868[] = {p_122742, Value((X_122741 - 0.25)), Value((W9_122740 - 0.2)), Value(2.75), TX(18826)}; call(G.gantry_6698, undefined, t300868, uint32_t(5)); });
return undefined;
}
// shake 191966
double f23315(Value k_122749, Value t_122744) { Globals& G = *now_; 
return (0.005 * num(({ const Value t300881[] = {Value(({ double t300882 = (num(t_122744) * 31.0); (t300882 + (num(k_122749) * 2.0)); }))}; call(G.sin13_6657, undefined, t300881, uint32_t(1)); })));
}
// function 192390
Value w23397(const Call& c) { (void)c;     Value r4_122943 = c[0]; 
return (truthy(get(r4_122943, NM(1328), SITE(203229))) ? ({ const Value t301404 = r4_122943; invoke(t301404, NM(1329), SITE(203228), nullptr, uint32_t(0)); }) : null);
}
// do 192521
Value w23420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_122969 = c[0]; 
Value next3_122970 = undefined;
{ try {
(void)(next3_122970 = ({ Arr* t301531 = array(2); t301531->push(get(self, NM(103), SITE(203363))); spread(t301531, a2_122969); const Value t301531r = call(G.act2_8266, undefined, t301531->a, uint32_t(t301531->n)); keep(t301531); t301531r; }));
}
 catch (Thrown& t301530) { (void)t301530; Value e_122975 = t301530.v;
(void)({ const Value t301532 = get(e_122975, NM(2816), SITE(203364)); set(self, NM(1634), t301532, SITE(203365)); t301532; });
return ({ const Value t301533 = self; ({ const Value t301534[] = {Value(true)}; invoke(t301533, NM(451), SITE(203366), t301534, uint32_t(1)); }); });
} }
Value was_122971 = get(self, NM(103), SITE(203367));
(void)({ const Value t301535 = next3_122970; set(self, NM(103), t301535, SITE(203368)); t301535; });
(void)({ const Value t301536 = self; invoke(t301536, NM(35), SITE(203369), nullptr, uint32_t(0)); });
(void)({ const Value t301537 = self; ({ const Value t301538[] = {was_122971}; invoke(t301537, NM(2342), SITE(203370), t301538, uint32_t(1)); }); });
Value show4_122972 = ({ const Value t301539 = get(self, NM(636), SITE(203371)); ({ const Value t301540[] = {a2_122969, was_122971, next3_122970}; invoke(t301539, NM(2132), SITE(203372), t301540, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t301541 = self; ({ const Value t301542[] = {element(a2_122969, 0.0), was_122971, next3_122970, show4_122972}; invoke(t301541, NM(446), SITE(203373), t301542, uint32_t(4)); }); }), SITE(203374)))) {
(void)(show4_122972 = null);
}
(void)({ const Value t301543 = null; set(self, NM(1634), t301543, SITE(203375)); t301543; });
(void)({ const Value t301544 = null; set(self, NM(596), t301544, SITE(203376)); t301544; });
(void)({ const Value t301545 = null; set(self, NM(4461), t301545, SITE(203377)); t301545; });
Value n3_122973 = element(a2_122969, 0.0); double id_122974 = num(element(a2_122969, 1.0));
if (truthy(({ const Value t301546 = listed({TX(4889), TX(4890)}); ({ const Value t301547[] = {n3_122973}; invoke(t301546, NM(443), SITE(203378), t301547, uint32_t(1)); }); }))) {
return ({ const Value t301548 = self; ({ const Value t301549[] = {TX(3165)}; invoke(t301548, NM(4456), SITE(203379), t301549, uint32_t(1)); }); });
}
if (truthy(({ const bool t301551 = equal(n3_122973, TX(3655)); !t301551 ? Value(t301551) : ({ const Value t301550 = self; invoke(t301550, NM(817), SITE(203380), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t301552 = self; invoke(t301552, NM(680), SITE(203381), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t301556 = (equal(n3_122973, TX(3165)) && !truthy(get(next3_122970, NM(159), SITE(203382)))); !t301556 ? Value(t301556) : ({ Value t301554; t301554 = ({ const Value t301555 = get(next3_122970, NM(2238), SITE(203383)); if (t301555.none()) goto L301553; lengthOf(t301555, SITE(203384)); }); L301553: t301554; }); }))) {
(void)({ const Value t301557 = made(SHAPE(3242), {glue({TX(3964), get(next3_122970, NM(678), SITE(203385)), TX(67), get(next3_122970, NM(2120), SITE(203386)), TX(67), get(next3_122970, NM(492), SITE(203387))}), get(next3_122970, NM(2238), SITE(203388)), get(next3_122970, NM(2120), SITE(203389))}); set(self, NM(4461), t301557, SITE(203390)); t301557; });
}
if (truthy(({ const Value t301558 = listed({TX(3296), TX(3329), TX(4891), TX(3165), TX(16309), TX(3334), TX(2612), TX(4370), TX(3613), TX(3057), TX(3232), TX(16598)}); ({ const Value t301559[] = {n3_122973}; invoke(t301558, NM(443), SITE(203391), t301559, uint32_t(1)); }); }))) {
return ({ const Value t301560 = self; ({ const Value t301561[] = {TX(3165)}; invoke(t301560, NM(4456), SITE(203392), t301561, uint32_t(1)); }); });
}
if ((equal(n3_122973, TX(4887)) && !truthy(({ const Value t301562 = get(next3_122970, NM(1310), SITE(203393)); ({ const Value t301563[] = {Value(function(w23421, "", 1, {Value(id_122974)}, 2))}; invoke(t301562, NM(73), SITE(203394), t301563, uint32_t(1)); }); })))) {
{
(void)({ const Value t301564 = self; ({ const Value t301565[] = {TX(3944)}; invoke(t301564, NM(4456), SITE(203395), t301565, uint32_t(1)); }); });
(void)({ const Value t301568 = get(({ const Value t301566 = get(next3_122970, NM(2277), SITE(203396)); ({ const Value t301567[] = {Value((-1.0))}; invoke(t301566, NM(81), SITE(203397), t301567, uint32_t(1)); }); }), NM(174), SITE(203398)); set(self, NM(1634), t301568, SITE(203399)); t301568; });
return ({ const Value t301569 = self; ({ const Value t301570[] = {Value(true)}; invoke(t301569, NM(451), SITE(203400), t301570, uint32_t(1)); }); });
}
}
if (equal(n3_122973, TX(4887))) {
{
double x_122977 = ({ Value t301575 = get(({ const Value t301571 = get(was_122971, NM(1310), SITE(203401)); ({ const Value t301572[] = {Value(function(w23422, "", 1, {Value(id_122974)}, 2))}; invoke(t301571, NM(208), SITE(203402), t301572, uint32_t(1)); }); }), NM(774), SITE(203403)); (num(t301575) - num(get(({ const Value t301573 = get(next3_122970, NM(1310), SITE(203404)); ({ const Value t301574[] = {Value(function(w23423, "", 1, {Value(id_122974)}, 2))}; invoke(t301573, NM(208), SITE(203405), t301574, uint32_t(1)); }); }), NM(774), SITE(203406)))); });
(void)({ const Value t301577 = ((x_122977 > 0.0) ? glue({({ const Value t301576[] = {Value(x_122977)}; call(G.__2_6719, undefined, t301576, uint32_t(1)); }), TX(18886)}) : TX(18887)); set(self, NM(1634), t301577, SITE(203407)); t301577; });
}
}
if ((equal(n3_122973, TX(14822)) && ({ Value t301578 = lengthOf(get(next3_122970, NM(2150), SITE(203408)), SITE(203409)); less(t301578, lengthOf(get(was_122971, NM(2150), SITE(203410)), SITE(203411)), 0); }))) {
{
(void)({ const Value t301579 = self; ({ const Value t301580[] = {TX(3165)}; invoke(t301579, NM(4456), SITE(203412), t301580, uint32_t(1)); }); });
(void)({ const Value t301583 = get(({ const Value t301581 = get(next3_122970, NM(2277), SITE(203413)); ({ const Value t301582[] = {Value((-1.0))}; invoke(t301581, NM(81), SITE(203414), t301582, uint32_t(1)); }); }), NM(174), SITE(203415)); set(self, NM(1634), t301583, SITE(203416)); t301583; });
return ({ const Value t301584 = self; ({ const Value t301585[] = {Value(true)}; invoke(t301584, NM(451), SITE(203417), t301585, uint32_t(1)); }); });
}
}
if ((((equal(n3_122973, TX(3128)) || equal(n3_122973, TX(3095))) || equal(n3_122973, TX(604))) || equal(n3_122973, TX(55)))) {
(void)({ const Value t301586 = listed({TX(1563), Value(toStr(Value(id_122974)))}); set(self, NM(81), t301586, SITE(203418)); t301586; });
}
if (equal(n3_122973, TX(1563))) {
(void)({ const Value t301587 = listed({TX(1563), glue({Value(id_122974), TX(115), element(a2_122969, 2.0)})}); set(self, NM(81), t301587, SITE(203419)); t301587; });
}
if (truthy(({ const bool t301588 = equal(n3_122973, TX(1320)); !t301588 ? Value(t301588) : get(next3_122970, NM(244), SITE(203420)); }))) {
{
(void)({ const Value t301589 = listed({TX(3165)}); set(self, NM(81), t301589, SITE(203421)); t301589; });
}
}
if (truthy(({ const Value t301600 = ({ const Value t301598 = ({ const Value t301590 = listed({TX(625), TX(2582), TX(3009), TX(1076), TX(3138), TX(1213), TX(3110), TX(1563), TX(3128), TX(604), TX(55), TX(3095), TX(3227), TX(191), TX(3177)}); ({ const Value t301591[] = {n3_122973}; invoke(t301590, NM(443), SITE(203422), t301591, uint32_t(1)); }); }); truthy(t301598) ? t301598 : ({ const bool t301597 = (equal(n3_122973, TX(1320)) && !truthy(get(next3_122970, NM(244), SITE(203423)))); !t301597 ? Value(t301597) : ({ const Value t301592 = regex(TX(18888), ""); ({ const Value t301593[] = {({ Value t301595; t301595 = ({ const Value t301596 = get(was_122971, NM(244), SITE(203424)); if (t301596.none()) goto L301594; get(t301596, NM(152), SITE(203425)); }); L301594: t301595; })}; invoke(t301592, NM(72), SITE(203426), t301593, uint32_t(1)); }); }); }); }); !truthy(t301600) ? t301600 : Value(({ Value t301599 = lengthOf(get(next3_122970, NM(2277), SITE(203427)), SITE(203428)); less(t301599, lengthOf(get(was_122971, NM(2277), SITE(203429)), SITE(203430)), 1); })); }))) {
(void)({ const Value t301603 = get(({ const Value t301601 = get(next3_122970, NM(2277), SITE(203431)); ({ const Value t301602[] = {Value((-1.0))}; invoke(t301601, NM(81), SITE(203432), t301602, uint32_t(1)); }); }), NM(174), SITE(203433)); set(self, NM(1634), t301603, SITE(203434)); t301603; });
} else {
if (equal(n3_122973, TX(625))) {
(void)({ const Value t301604 = TX(18889); set(self, NM(1634), t301604, SITE(203435)); t301604; });
}
}
if ((equal(n3_122973, TX(1320)) && equal(({ Value t301606; t301606 = ({ const Value t301607 = get(was_122971, NM(244), SITE(203436)); if (t301607.none()) goto L301605; get(t301607, NM(152), SITE(203437)); }); L301605: t301606; }), TX(3056)))) {
(void)({ const Value t301614 = ({ const Value t301612 = ({ const Value t301610 = ({ const Value t301608 = get(next3_122970, NM(2277), SITE(203438)); ({ const Value t301609[] = {lengthOf(get(was_122971, NM(2277), SITE(203439)), SITE(203440))}; invoke(t301608, NM(74), SITE(203441), t301609, uint32_t(1)); }); }); ({ const Value t301611[] = {Value(function(w23424, "", 1, {}, 2))}; invoke(t301610, NM(16), SITE(203442), t301611, uint32_t(1)); }); }); ({ const Value t301613[] = {TX(67)}; invoke(t301612, NM(17), SITE(203443), t301613, uint32_t(1)); }); }); set(self, NM(1634), t301614, SITE(203444)); t301614; });
}
if (equal(n3_122973, TX(16631))) {
(void)({ const Value t301615 = TX(18890); set(self, NM(1634), t301615, SITE(203445)); t301615; });
}
if (equal(n3_122973, TX(1213))) {
(void)({ const Value t301616 = listed({TX(637), Value(toStr(Value(id_122974)))}); set(self, NM(81), t301616, SITE(203446)); t301616; });
}
(void)({ const Value t301617 = self; ({ const Value t301618[] = {Value(!equal(n3_122973, TX(1213)))}; invoke(t301617, NM(451), SITE(203447), t301618, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(636), SITE(203448)), NM(476), SITE(203449)), NM(2016), SITE(203450)))) {
(void)({ Value t301620; t301620 = ({ const Value t301621 = show4_122972; if (t301621.none()) goto L301619; call(t301621, undefined, nullptr, uint32_t(0)); }); L301619: t301620; });
}
return undefined;
}
// box 192864
Value w23482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123102 = c[0]; Value t302164 = c[1]; if (t302164.undef()) t302164 = get(g_123102, NM(2167), SITE(204105)); Value rows6_123103 = t302164; 
if (equal(get(g_123102, NM(83), SITE(204106)), TX(3222))) {
return ({ const Value t302165 = self; ({ const Value t302166[] = {g_123102}; invoke(t302165, NM(1679), SITE(204107), t302166, uint32_t(1)); }); });
}
return glue({TX(18934), (truthy(get(g_123102, NM(1451), SITE(204108))) ? TX(18935) : TX(2)), TX(5095), (truthy(get(g_123102, NM(107), SITE(204110))) ? glue({TX(18936), ({ const Value t302167[] = {get(g_123102, NM(107), SITE(204109))}; call(G.h3_6718, undefined, t302167, uint32_t(1)); }), TX(18937)}) : TX(2)), (truthy(get(g_123102, NM(39), SITE(204112))) ? glue({TX(2861), ({ const Value t302168[] = {get(g_123102, NM(39), SITE(204111))}; call(G.h3_6718, undefined, t302168, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t302171 = ({ const Value t302169 = rows6_123103; ({ const Value t302170[] = {Value(function(w23483, "", 1, {self}, 2))}; invoke(t302169, NM(16), SITE(204113), t302170, uint32_t(1)); }); }); ({ const Value t302172[] = {TX(2)}; invoke(t302171, NM(17), SITE(204114), t302172, uint32_t(1)); }); }), TX(2848)});
}
// function 192953
Value w23527(const Call& c) { (void)c;     Value c2_123201 = c[0]; 
return get(c2_123201, NM(2175), SITE(204495));
}
// function 192972
Value w23537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123215 = c[0]; 
return ({ const Value t302589 = self; ({ const Value t302590[] = {c2_123215}; invoke(t302589, NM(1494), SITE(204513), t302590, uint32_t(1)); }); });
}
// side 193136
Value w23608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123370 = c[0]; 
double h4_123371 = 5.0;
for (Walk t303088(who3_123370); t303088.next();) { Value c2_123372 = t303088.now();
(void)(h4_123371 = double(u32(num(({ double t303091 = (h4_123371 * 31.0); add(Value(t303091), ({ const Value t303089 = c2_123372; ({ const Value t303090[] = {Value(0.0)}; invoke(t303089, NM(513), SITE(205021), t303090, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_123371, 7.0) - 3.0) / 9.0));
}
// function 193313
Value w23634(const Call& c) { (void)c;      
return Value(1.0);
}
// buzz 193648
Value w23667(const Call& c) { Globals& G = *now_; (void)c;     Value ms_123458 = c[0]; 
if (truthy(get(get(G.S43_6759, NM(2565), SITE(205299)), NM(3605), SITE(205300)))) {
{
Box* at19_123459 = box(Value(0.0));
if (truthy(({ const Value t303351 = global(NM(122), SITE(205301)); ({ const Value t303352[] = {ms_123458}; invoke(t303351, NM(785), SITE(205302), t303352, uint32_t(1)); }); }))) {
(void)({ const Value t303353 = ms_123458; ({ const Value t303354[] = {Value(function(w23668, "", 2, {Value(reinterpret_cast<uint64_t>(at19_123459), 0)}, 2))}; invoke(t303353, NM(21), SITE(205303), t303354, uint32_t(1)); }); });
} else {
if (less(ms_123458, Value(30.0), 3)) {
(void)({ const Value t303355 = G.rum_7147; ({ const Value t303356[] = {Value(Jmax(60.0, num(ms_123458))), Value((less(ms_123458, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_123458, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t303355, NM(1070), SITE(205304), t303356, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t303360 = get(get(G.S43_6759, NM(2565), SITE(205305)), NM(3605), SITE(205306)); !truthy(t303360) ? t303360 : ({ Value t303358; t303358 = ({ const Value t303359 = get(global(NM(2650), SITE(205307)), NM(4479), SITE(205308)); if (t303359.none()) goto L303357; get(t303359, NM(4480), SITE(205309)); }); L303357: t303358; }); }))) {
{ try {
(void)({ Value t303363; t303363 = ({ const Value t303364 = global(NM(2650), SITE(205310)); const Value t303365 = get(t303364, NM(4481), SITE(205311)); if (t303365.none()) goto L303362; ({ const Value t303366[] = {ms_123458}; call(t303365, t303364, t303366, uint32_t(1)); }); }); L303362: t303363; });
}
 catch (Thrown& t303361) { (void)t303361; 
} }
}
return undefined;
}
// isOn 195150
Value w23846(const Call& c) { (void)c;     Value v_123657 = c[0]; Value on14_123658 = c[1]; 
return Value(({ Value t304553 = Value(toStr(v_123657)); equal(t304553, Value(toStr(on14_123658))); }));
}
// drop3 195190
Value w23879(const Call& c) { Globals& G = *now_; (void)c;     Value y_123725 = c[0]; 
Value d_123726 = ({ const Value t304667 = G.shEl_6985; ({ const Value t304668[] = {TX(5132)}; invoke(t304667, NM(2574), SITE(206488), t304668, uint32_t(1)); }); }); Value me_123727 = ({ const Value t304669 = G.shEl_6985; ({ const Value t304670[] = {TX(5150)}; invoke(t304669, NM(2574), SITE(206489), t304670, uint32_t(1)); }); });
if ((!truthy(d_123726) || !truthy(me_123727))) {
return undefined;
}
Value b_123728 = ({ const Value t304671 = G.shEl_6985; invoke(t304671, NM(11), SITE(206490), nullptr, uint32_t(0)); }); Value r4_123729 = ({ const Value t304672 = me_123727; invoke(t304672, NM(11), SITE(206491), nullptr, uint32_t(0)); }); double floor9_123730 = (num(global(NM(10), SITE(206492))) - 22.0); bool two11_123731 = less(get(b_123728, NM(29), SITE(206493)), Value(620.0), 1);
Value h4_123732 = add(get(d_123726, NM(4448), SITE(206494)), Value(2.0)); Value top3_123733 = undefined; Value most2_123734 = undefined;
if (two11_123731) {
{
bool left_123736 = ({ Value t304674 = get(r4_123729, NM(12), SITE(206495)); less(t304674, ({ Value t304673 = get(b_123728, NM(12), SITE(206496)); add(t304673, Value((num(get(b_123728, NM(29), SITE(206497))) / 2.0))); }), 0); });
(void)({ Value t304676 = get(d_123726, NM(22), SITE(206499)); ({ const Value t304675 = add(Value(Jround(((num(get(b_123728, NM(29), SITE(206498))) / 2.0) - 32.0))), TX(8)); set(t304676, NM(29), t304675, SITE(206500)); t304675; }); });
(void)({ const Value t304677 = TX(307); set(get(d_123726, NM(22), SITE(206501)), NM(595), t304677, SITE(206502)); t304677; });
(void)({ Value t304679 = get(d_123726, NM(22), SITE(206504)); ({ const Value t304678 = add(Value((left_123736 ? Jround(((num(get(b_123728, NM(29), SITE(206503))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t304679, NM(12), t304678, SITE(206505)); t304678; }); });
(void)(h4_123732 = add(get(d_123726, NM(4448), SITE(206506)), Value(2.0)));
(void)(most2_123734 = Value(((floor9_123730 - num(get(b_123728, NM(13), SITE(206507)))) - 6.0)));
(void)(top3_123733 = Value(Jmax(6.0, ({ double t304683 = ({ Value t304680 = get(r4_123729, NM(13), SITE(206508)); (num(t304680) - num(get(b_123728, NM(13), SITE(206509)))); }); Jmin(t304683, ({ double t304682 = (floor9_123730 - num(get(b_123728, NM(13), SITE(206510)))); (t304682 - ({ Value t304681 = h4_123732; Jmin(num(t304681), num(most2_123734)); })); })); }))));
}
} else {
{
double under13_123737 = ((floor9_123730 - num(get(r4_123729, NM(2080), SITE(206511)))) - 2.0); double over25_123738 = (({ Value t304684 = get(r4_123729, NM(13), SITE(206512)); (num(t304684) - Jmin(num(get(b_123728, NM(13), SITE(206513))), 110.0)); }) - 6.0);
if ((less(h4_123732, Value(under13_123737), 2) || (under13_123737 >= over25_123738))) {
{
(void)(most2_123734 = Value(under13_123737));
(void)(top3_123733 = Value((({ Value t304685 = get(r4_123729, NM(2080), SITE(206514)); (num(t304685) - num(get(b_123728, NM(13), SITE(206515)))); }) + 1.0)));
}
} else {
{
(void)(most2_123734 = Value(over25_123738));
(void)(top3_123733 = Value((({ double t304687 = ({ Value t304686 = get(r4_123729, NM(13), SITE(206516)); (num(t304686) - num(get(b_123728, NM(13), SITE(206517)))); }); (t304687 - Jmin(num(h4_123732), over25_123738)); }) - 3.0)));
}
}
}
}
(void)({ Value t304689 = get(d_123726, NM(22), SITE(206518)); ({ const Value t304688 = add(Value(Jround(num(top3_123733))), TX(8)); set(t304689, NM(13), t304688, SITE(206519)); t304688; }); });
(void)({ Value t304691 = get(d_123726, NM(22), SITE(206520)); ({ const Value t304690 = add(Value(Jround(num(most2_123734))), TX(8)); set(t304691, NM(4490), t304690, SITE(206521)); t304690; }); });
Value on14_123735 = ({ const Value t304692 = d_123726; ({ const Value t304693[] = {TX(19324)}; invoke(t304692, NM(2574), SITE(206522), t304693, uint32_t(1)); }); });
if (!looseEqual(y_123725, null)) {
(void)({ const Value t304694 = y_123725; set(d_123726, NM(2575), t304694, SITE(206523)); t304694; });
} else {
if (truthy(({ const Value t304696 = on14_123735; !truthy(t304696) ? t304696 : Value(({ Value t304695 = h4_123732; less(t304695, most2_123734, 1); })); }))) {
(void)({ const double t304701 = Jmax(0.0, ({ double t304700 = ({ Value t304699 = get(({ const Value t304697 = on14_123735; invoke(t304697, NM(11), SITE(206524), nullptr, uint32_t(0)); }), NM(13), SITE(206525)); (num(t304699) - num(get(({ const Value t304698 = d_123726; invoke(t304698, NM(11), SITE(206526), nullptr, uint32_t(0)); }), NM(13), SITE(206527)))); }); (t304700 - (num(most2_123734) / 2.0)); })); set(d_123726, NM(2575), Value(t304701), SITE(206528)); t304701; });
}
}
return undefined;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f53, "roadshape.js:67 h4"},
{(const void*)f250, "carart.js:1377 windows"},
{(const void*)f351, "carart.js:1609 wheel6"}, {(const void*)w351, "carart.js:1609 wheel6"},
{(const void*)f376, "sides.js:15 V5"},
{(const void*)w399, "townfolk.js:50 function"},
{(const void*)w515, "germanykit.js:65 r"},
{(const void*)f520, "waterface.js:10 driftOf"},
{(const void*)w534, "waterface.js:43 function"},
{(const void*)w727, "road.js:163 function"},
{(const void*)f782, "road.js:173 chapter2"},
{(const void*)f838, "roadlean.js:36 trip"},
{(const void*)w1038, "figure.js:214 spraygun"},
{(const void*)w1319, "restplace.js:84 function"},
{(const void*)w1354, "stationlocal.js:65 function"},
{(const void*)g1423, "stationlocal.js:112 function"}, {(const void*)w1423, "stationlocal.js:112 function"},
{(const void*)w1466, "stationlocal.js:134 function"},
{(const void*)g1467, "stationlocal.js:134 function"}, {(const void*)w1467, "stationlocal.js:134 function"},
{(const void*)w1531, "stationwild.js:17 function"},
{(const void*)w1584, "stationwild.js:39 function"},
{(const void*)g1606, "stationwild.js:50 function"}, {(const void*)w1606, "stationwild.js:50 function"},
{(const void*)g1729, "stationrest.js:66 function"}, {(const void*)w1729, "stationrest.js:66 function"},
{(const void*)g1764, "stationmoonrest.js:29 function"}, {(const void*)w1764, "stationmoonrest.js:29 function"},
{(const void*)g1856, "stationmoon.js:26 function"}, {(const void*)w1856, "stationmoon.js:26 function"},
{(const void*)f1908, "stationway.js:56 clear2"},
{(const void*)f1914, "stationlife.js:234 shadow"},
{(const void*)w1915, "stationlife.js:234 function"},
{(const void*)f1980, "clouds.js:105 h4"},
{(const void*)w2040, "shopwrecks.js:26 function"},
{(const void*)w2134, "roadpaint.js:38 function"},
{(const void*)w2308, "roadview.js:406 function"},
{(const void*)f2350, "roadview.js:485 at_"}, {(const void*)w2350, "roadview.js:485 at_"},
{(const void*)w2534, "roadview.js:827 function"},
{(const void*)f2619, "roadview.js:308 lamped"},
{(const void*)w2639, "roadview.js:320 draw"},
{(const void*)f2665, "roadview.js:694 low9"},
{(const void*)f3020, "africaview.js:126 T6"},
{(const void*)w3045, "stalls.js:40 function"},
{(const void*)f3072, "asiaview.js:28 crop"}, {(const void*)w3072, "asiaview.js:28 crop"},
{(const void*)w3088, "asiaview.js:119 function"},
{(const void*)f3151, "asiaview.js:453 ok2"},
{(const void*)w3314, "floridaview.js:345 function"},
{(const void*)f3426, "mooncity.js:42 y"},
{(const void*)w3484, "mooncity.js:111 function"},
{(const void*)w3504, "mooncity.js:128 function"},
{(const void*)f3537, "mooncity.js:177 r4"},
{(const void*)f3741, "dreamview.js:175 door5"},
{(const void*)f3779, "japankit.js:174 hides2"},
{(const void*)f3782, "japankit.js:179 put7"},
{(const void*)w3789, "japantokyo.js:15 function"},
{(const void*)f3900, "japantokyo.js:225 wetlight"},
{(const void*)w3967, "japansights.js:72 function"},
{(const void*)w4008, "japanroad.js:35 function"},
{(const void*)f4167, "earth.js:90 beds2"},
{(const void*)f4171, "earth.js:92 under7"},
{(const void*)w4253, "stand.js:29 function"},
{(const void*)f4331, "roofs.js:106 bar4"},
{(const void*)f4338, "roofs.js:152 wordMesh"},
{(const void*)f4343, "roofs.js:157 run9"},
{(const void*)w4411, "borewall.js:47 function"},
{(const void*)f4419, "borewall.js:57 Y"},
{(const void*)f4544, "stop.js:20 verge5"},
{(const void*)f4562, "stop.js:86 parkedAt"},
{(const void*)f4572, "form3.js:22 topAt2"},
{(const void*)w4599, "form3.js:84 function"},
{(const void*)w4699, "form3.js:178 function"},
{(const void*)w4703, "form3.js:179 function"},
{(const void*)f4728, "houses.js:16 ds"},
{(const void*)f4774, "lineup.js:10 lamps2"},
{(const void*)w4826, "meet.js:10 list"},
{(const void*)f4829, "meet.js:38 places2"},
{(const void*)f4875, "meet.js:109 clocks"}, {(const void*)w4875, "meet.js:109 clocks"},
{(const void*)w5079, "solid.js:37 function"},
{(const void*)f5140, "solid.js:74 X"},
{(const void*)w5207, "solid.js:134 function"},
{(const void*)f5252, "solid.js:160 lamps4"},
{(const void*)f5400, "garage.js:4 studio"},
{(const void*)w5408, "ground.js:29 function"},
{(const void*)f5538, "builder.js:22 putBack"},
{(const void*)f5601, "builder.js:16 dreamFor"},
{(const void*)w5665, "story.js:542 function"},
{(const void*)w5736, "careerroad.js:64 card"},
{(const void*)w5787, "career.js:353 function"},
{(const void*)f5840, "career.js:469 mk"},
{(const void*)w5967, "career.js:929 function"},
{(const void*)f6030, "shoprudy.js:30 hang3"},
{(const void*)w6111, "shopunder.js:19 function"},
{(const void*)w6123, "shopunder.js:33 function"},
{(const void*)w6202, "shopollie.js:132 function"},
{(const void*)f6227, "shopdrive.js:34 hang3"},
{(const void*)w6527, "shoppaint.js:35 function"},
{(const void*)f6578, "shopacts.js:61 hoisting"},
{(const void*)f6592, "shopacts.js:80 blower"}, {(const void*)w6592, "shopacts.js:80 blower"},
{(const void*)w6616, "shopacts.js:123 function"},
{(const void*)w6674, "shopdeal.js:66 view"},
{(const void*)w6745, "shopbig.js:54 function"},
{(const void*)f6774, "storynear.js:88 hand4"},
{(const void*)w6780, "storyart.js:153 back"},
{(const void*)w6815, "main.js:77 function"},
{(const void*)f6910, "main.js:814 word5"},
{(const void*)w6962, "draw.js:35 tell"},
{(const void*)w6976, "draw.js:74 firm"},
{(const void*)w7036, "draw.js:210 function"},
{(const void*)f7200, "dials2.js:129 paper2"},
{(const void*)w7229, "dials2.js:208 function"},
{(const void*)w7318, "dials2.js:418 back"},
{(const void*)w7358, "dials.js:43 cap"},
{(const void*)w7384, "dials.js:87 steel"},
{(const void*)w7559, "dials.js:413 cell"},
{(const void*)w7596, "dials.js:448 back"},
{(const void*)w7626, "dials.js:533 function"},
{(const void*)w7665, "clocks.js:17 v"},
{(const void*)w7694, "clocks.js:94 on"},
{(const void*)w7830, "report.js:45 send"},
{(const void*)w7869, "leafwork.js:9 kindOf"},
{(const void*)w7881, "roadshape.js:17 base"},
{(const void*)w7935, "shelter.js:18 den"},
{(const void*)w7946, "paint.js:6 coats"},
{(const void*)w7950, "paint.js:78 draw"},
{(const void*)w7957, "paint.js:82 function"},
{(const void*)w7971, "paint.js:99 first"},
{(const void*)w8010, "loads.js:54 n1"},
{(const void*)w8048, "threewheel.js:48 function"},
{(const void*)w8162, "traffic.js:222 back"},
{(const void*)w8208, "traffic.js:289 back"},
{(const void*)w8513, "eight.js:650 draw"},
{(const void*)w8617, "carpipes.js:18 function"},
{(const void*)w8634, "carart.js:1430 arc"},
{(const void*)w8758, "young.js:465 function"},
{(const void*)w8760, "young.js:481 function"},
{(const void*)w8809, "bikes.js:95 function"},
{(const void*)w8821, "bikes.js:253 rear"},
{(const void*)w8827, "bikes.js:477 bonnet"},
{(const void*)w9038, "cars3.js:379 dash"},
{(const void*)w9047, "cars3.js:456 draw"},
{(const void*)w9051, "cars2.js:16 rear"},
{(const void*)w9251, "room.js:65 S44"},
{(const void*)w9260, "young.js:9 door"},
{(const void*)w9337, "cars2.js:47 door"},
{(const void*)f9463, "townside.js:42 put7"},
{(const void*)w9507, "trains.js:6 n"},
{(const void*)w9575, "waterface.js:29 still4"},
{(const void*)w9578, "germanyview.js:5 sun"},
{(const void*)w9628, "germanyview.js:126 schnucken"},
{(const void*)w9785, "germanystation.js:26 function"},
{(const void*)w9843, "alpsview.js:39 farm"},
{(const void*)w9917, "alpsview.js:145 snowman"},
{(const void*)w9936, "alpsview.js:163 cairn"},
{(const void*)w9975, "germanysights.js:69 function"},
{(const void*)w9977, "germanysights.js:73 marshchurch"},
{(const void*)w9978, "germanysights.js:75 onionchurch"},
{(const void*)w10134, "germanyregions.js:28 species"},
{(const void*)w10143, "germanyregions.js:75 function"},
{(const void*)w10175, "germanylittles.js:54 function"},
{(const void*)w10210, "germanylittles.js:111 breakdown"},
{(const void*)w10324, "roadcars.js:68 farm"},
{(const void*)w10352, "roadhorn.js:20 quick"},
{(const void*)w10405, "roadfast.js:50 function"},
{(const void*)w10580, "roadhand.js:128 function"},
{(const void*)w10599, "roadround.js:10 side"},
{(const void*)w10648, "traffic.js:27 pick"},
{(const void*)w10685, "traffic.js:105 function"},
{(const void*)w10713, "traffic.js:237 lanes"},
{(const void*)w10814, "roadage.js:130 function"},
{(const void*)w10878, "figure.js:30 yawn"},
{(const void*)w10897, "figure.js:50 lie"},
{(const void*)w10910, "figure.js:63 trumpet"},
{(const void*)w10955, "figure.js:108 pushup"},
{(const void*)w11080, "roadside.js:78 leads"},
{(const void*)g11170, "stationroom.js:50 keep"}, {(const void*)w11170, "stationroom.js:50 keep"},
{(const void*)w11182, "stationkinds.js:23 bikeRow"},
{(const void*)w11239, "roadstop.js:99 shop"},
{(const void*)w11274, "roadstop.js:165 function"},
{(const void*)g11375, "stationplays.js:84 function"}, {(const void*)w11375, "stationplays.js:84 function"},
{(const void*)w11412, "stationplays.js:107 function"},
{(const void*)g11435, "stationplays.js:118 function"}, {(const void*)w11435, "stationplays.js:118 function"},
{(const void*)f11597, "stationlife.js:201 hit3"},
{(const void*)w11605, "stationlife.js:210 function"},
{(const void*)w11691, "stationlife.js:267 flash"},
{(const void*)w11719, "roadsky.js:74 biplane"},
{(const void*)w11744, "roadherd.js:22 function"},
{(const void*)w11767, "shopwrecks.js:1 packed"},
{(const void*)w11775, "shopthings.js:1 ENGINES"},
{(const void*)w11777, "shopthings.js:1 INK"},
{(const void*)w11818, "shopthings.js:1 pegboard"},
{(const void*)w11895, "cloudpaint.js:197 function"},
{(const void*)w11967, "weather.js:90 function"},
{(const void*)w12017, "wild.js:33 step"},
{(const void*)w12138, "weatherview.js:136 seen"},
{(const void*)w12179, "shopthings.js:38 clip"},
{(const void*)w12198, "shopthings.js:86 function"},
{(const void*)w12217, "shopthings.js:106 function"},
{(const void*)w12336, "cropforms.js:13 hopbine"},
{(const void*)w12515, "roadview.js:184 edgeOf"},
{(const void*)w12561, "alpssights.js:65 function"},
{(const void*)f12628, "alpsvillage.js:67 p"},
{(const void*)f12655, "alpsland.js:22 mat5"}, {(const void*)w12655, "alpsland.js:22 mat5"},
{(const void*)w12671, "alpsland.js:36 has"},
{(const void*)w12690, "alpsland.js:94 ashore"},
{(const void*)w12717, "alpsregions.js:41 function"},
{(const void*)w12792, "alps.js:65 cypress"},
{(const void*)w12798, "alps.js:79 room"},
{(const void*)w12827, "nevadaview.js:25 function"},
{(const void*)w12843, "nevadaview.js:43 creosote"},
{(const void*)w12891, "nevadaview.js:224 function"},
{(const void*)w12961, "nevadaview.js:304 duel"},
{(const void*)w13018, "nevadaland.js:75 share"},
{(const void*)w13038, "nevadaland.js:143 typeOf"},
{(const void*)w13086, "nevadacanyon.js:29 function"},
{(const void*)w13099, "lap.js:9 sail"},
{(const void*)w13108, "nevadasights.js:7 function"},
{(const void*)w13117, "nevadasights.js:17 function"},
{(const void*)w13122, "nevadasights.js:22 function"},
{(const void*)w13130, "nevadasights.js:29 function"},
{(const void*)w13136, "nevadasights.js:38 rockdome"},
{(const void*)w13185, "nevadasights.js:92 speedboats"},
{(const void*)w13213, "nevadasights.js:128 controltower"},
{(const void*)w13225, "nevadasights.js:137 minetown"},
{(const void*)w13530, "africaplants.js:35 camel"},
{(const void*)w13624, "africalittles.js:56 function"},
{(const void*)w13630, "africalittles.js:62 pupils"},
{(const void*)w13726, "africaview.js:55 function"},
{(const void*)w13951, "asiaview.js:133 function"},
{(const void*)w13952, "asiaview.js:211 shopAt"},
{(const void*)w14011, "asiaview.js:335 ledboards"},
{(const void*)w14076, "asiaplaces.js:8 PT"},
{(const void*)w14093, "asiaplaces.js:83 louvre"},
{(const void*)w14094, "asiaplaces.js:140 fronts8"},
{(const void*)w14208, "africaplaces.js:30 berg"},
{(const void*)f14214, "africaplaces.js:120 X"},
{(const void*)w14215, "africaplaces.js:120 function"},
{(const void*)w14259, "africaplaces.js:170 dhows"},
{(const void*)w14260, "africaplaces.js:172 dhowyard"},
{(const void*)w14397, "asiabazaar.js:21 function"},
{(const void*)w14489, "asia.js:74 species"},
{(const void*)w14490, "asia.js:78 ground"},
{(const void*)w14497, "asia.js:109 species"},
{(const void*)w14525, "floridaview.js:28 seaoats"},
{(const void*)w14630, "floridaview.js:236 dolphins"},
{(const void*)w14672, "floridaview.js:280 tortoise"},
{(const void*)w14676, "floridaview.js:283 cranes"},
{(const void*)w14753, "floridaplaces.js:165 teatro"},
{(const void*)w14891, "floridacity.js:23 back3"},
{(const void*)w15022, "moonplace.js:48 massifAt"},
{(const void*)w15080, "moontown.js:13 dim3"},
{(const void*)w15177, "mooncity.js:10 tramsAt"},
{(const void*)w15292, "moonlockview.js:118 mixc"},
{(const void*)w15310, "moonsights.js:12 function"},
{(const void*)w15362, "moonrest.js:9 function"},
{(const void*)w15394, "dreamview.js:109 function"},
{(const void*)w15429, "dreamview.js:159 bouldertrack"},
{(const void*)w15458, "japankit.js:9 JF"},
{(const void*)w15512, "japankit.js:91 matsu"},
{(const void*)w15536, "japankit.js:116 at19"},
{(const void*)w15548, "japantokyo.js:5 turnOf2"},
{(const void*)w15582, "japantokyo.js:154 function"},
{(const void*)w15781, "japanlittles.js:83 walkers"},
{(const void*)w15958, "track.js:66 aside"},
{(const void*)w15973, "stamps.js:17 tools"},
{(const void*)w16008, "stamps.js:57 function"},
{(const void*)w16038, "earth.js:8 dim5"},
{(const void*)w16204, "portal.js:9 front5"},
{(const void*)w16249, "sites.js:60 sock"},
{(const void*)f16273, "sites.js:92 P15"},
{(const void*)w16415, "backs.js:7 florida"},
{(const void*)w16519, "moon.js:74 function"},
{(const void*)w16556, "moon.js:112 function"},
{(const void*)w16733, "moon.js:244 v"},
{(const void*)w16846, "cast.js:33 stands5"},
{(const void*)w16847, "cast.js:34 function"},
{(const void*)w16852, "meet.js:76 boards10"},
{(const void*)w16930, "scene.js:84 calm"},
{(const void*)w16943, "scene.js:110 linesOf"},
{(const void*)w17145, "scene.js:330 function"},
{(const void*)w17247, "sky.js:8 lifeOf"},
{(const void*)w17352, "out.js:22 function"},
{(const void*)w17427, "mirror.js:12 function"},
{(const void*)w17599, "others.js:55 r"},
{(const void*)w17610, "others.js:72 pair"},
{(const void*)w17659, "view.js:9 stamp"},
{(const void*)w17745, "view.js:150 facing"},
{(const void*)w17756, "view.js:169 function"},
{(const void*)w17774, "cab.js:11 aside5"},
{(const void*)w17850, "glass.js:91 over"},
{(const void*)w17941, "scene.js:250 has6"},
{(const void*)w17946, "scene.js:261 flatDrop"},
{(const void*)w17972, "scene.js:358 leaves"},
{(const void*)w18222, "profile.js:8 set"},
{(const void*)w18249, "garage.js:30 swipe"},
{(const void*)w18365, "wheel.js:36 tick"},
{(const void*)f18468, "evening.js:57 btn"},
{(const void*)w18507, "crowd.js:99 function"},
{(const void*)w18510, "crowd.js:111 verdict"},
{(const void*)w18550, "crowd.js:238 start"},
{(const void*)w18579, "crowd.js:278 function"},
{(const void*)w18581, "crowd.js:278 function"},
{(const void*)w18678, "surroundlife.js:91 function"},
{(const void*)w18699, "surroundlife.js:113 function"},
{(const void*)w18760, "surroundlife.js:177 function"},
{(const void*)w18761, "surroundlife.js:178 function"},
{(const void*)w18789, "surroundlife.js:202 function"},
{(const void*)w18836, "surround.js:47 function"},
{(const void*)w18950, "surround.js:163 function"},
{(const void*)w18953, "surround.js:163 function"},
{(const void*)w19053, "station.js:37 function"},
{(const void*)w19086, "station.js:107 C8"},
{(const void*)g19132, "station.js:182 sound"}, {(const void*)w19132, "station.js:182 sound"},
{(const void*)w19252, "announcer.js:86 busy"},
{(const void*)w19303, "stage.js:22 X"},
{(const void*)w19393, "venue.js:50 seen"},
{(const void*)w19531, "board.js:116 function"},
{(const void*)w19684, "tour.js:55 watch"},
{(const void*)w19800, "tour.js:304 function"},
{(const void*)w19823, "jpg.js:33 take"},
{(const void*)w19903, "pad.js:36 name"},
{(const void*)w19905, "pad.js:38 lean"},
{(const void*)w19935, "rumble.js:10 can"},
{(const void*)w20052, "story.js:69 log"},
{(const void*)w20054, "story.js:74 tease"},
{(const void*)w20158, "story.js:264 only"},
{(const void*)w20400, "career.js:239 atHome"},
{(const void*)w20473, "career.js:408 function"},
{(const void*)w20518, "career.js:491 ok"},
{(const void*)w20534, "career.js:495 function"},
{(const void*)w20611, "career.js:561 spray"},
{(const void*)w20637, "career.js:586 runin"},
{(const void*)w20638, "career.js:588 drove"},
{(const void*)w20677, "career.js:636 way"},
{(const void*)w20678, "career.js:637 waydrop"},
{(const void*)w20717, "career.js:706 noRoof"},
{(const void*)w20837, "career.js:1019 function"},
{(const void*)w20954, "careerrun.js:49 function"},
{(const void*)w20968, "careerrun.js:76 hit3"},
{(const void*)w21060, "shopcar.js:6 set"},
{(const void*)w21077, "shopcar.js:40 function"},
{(const void*)w21152, "shopollie.js:1 plan"},
{(const void*)w21247, "shopollie.js:110 function"},
{(const void*)w21405, "shopdrive.js:68 function"},
{(const void*)w21465, "shophome.js:90 function"},
{(const void*)w21490, "shophome.js:104 things19"},
{(const void*)w21496, "shophome.js:122 at"},
{(const void*)w21568, "shopshed.js:51 function"},
{(const void*)w21619, "shopshed.js:101 function"},
{(const void*)w21647, "shopshed.js:116 amends"},
{(const void*)w21666, "shopshed.js:178 function"},
{(const void*)w21677, "shoppaint.js:5 S38"},
{(const void*)w21777, "shoplife.js:35 function"},
{(const void*)w21920, "shop.js:9 HOST"},
{(const void*)w21937, "shop.js:33 ends"},
{(const void*)w22001, "shop.js:92 function"},
{(const void*)w22064, "shopview.js:40 done"},
{(const void*)w22083, "shopdeal.js:38 card3"},
{(const void*)w22139, "shopbig.js:47 page2"},
{(const void*)w22217, "firstplaces.js:47 cloth3"},
{(const void*)f22237, "firstplaces.js:91 lit8"},
{(const void*)w22343, "firstevening.js:125 veil"},
{(const void*)w22416, "tin.js:16 function"},
{(const void*)w22469, "tin.js:110 function"},
{(const void*)w22480, "lastweek.js:26 count"},
{(const void*)w22510, "lastweek.js:80 draw"},
{(const void*)w22597, "weekcard.js:111 live"},
{(const void*)w22808, "storyart.js:68 function"},
{(const void*)w22827, "storyart.js:85 function"},
{(const void*)w22841, "storyart.js:93 function"},
{(const void*)w22978, "storyart.js:166 bolt"},
{(const void*)w23039, "storyart.js:191 live"},
{(const void*)w23074, "storyart.js:205 function"},
{(const void*)w23158, "storyart.js:232 function"},
{(const void*)w23179, "storyart.js:268 at19"},
{(const void*)w23313, "roadcards.js:68 back"},
{(const void*)f23315, "roadcards.js:70 shake"},
{(const void*)w23397, "careerview.js:70 function"},
{(const void*)w23420, "careerview.js:87 do"},
{(const void*)w23482, "careerview.js:168 box"},
{(const void*)w23527, "careerview.js:211 function"},
{(const void*)w23537, "careerview.js:216 function"},
{(const void*)w23608, "storyvoice.js:19 side"},
{(const void*)w23634, "main.js:43 function"},
{(const void*)w23667, "main.js:127 buzz"},
{(const void*)w23846, "main.js:383 isOn"},
{(const void*)w23879, "main.js:404 drop3"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
